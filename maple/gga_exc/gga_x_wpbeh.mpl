(*
 Copyright (C) 2017 M.A.L. Marques
               2024 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
*)

(* type: gga_exc *)

$include "scaling.mpl"

(* parameters, found below eqn 19 in Ernzerhof and Perdew 1998 *)
wpbeh_A :=  1.0161144:
wpbeh_B := -0.37170836:
wpbeh_C := -0.077215461:
wpbeh_D :=  0.57786348:
wpbeh_E := -0.051955731:

(*
 Note that kF has a 6 and not a 3 as it should in principle
 be. This is because the HSE formula, if one would take the papers
 seriously, does not fulfill the spin sum-rule. This is probably
 an oversight from them. So, we have to choose, either a 6 or a 3.

 Nwchem seems to have the factor of 6, but VASP and espresso have
 a 3. This would amount to rescaling omega by a factor of
 cbrt(2). We follow the quantum chemistry community and put the 6.
*)

(* Cutoff criterion below which to use polynomial expansion *)
EGsmin     := 0.08: (* this is likely from a reference implementation *)
EGsmax     := 100.0: (* this gives an agreement better than machine epsilon *)
wcutoff    := 14:

(* first let us calculate H(s): Ernzerhof and Perdew 1998, eqn A5 *)
wpbeh_Ha1 := 0.00979681:
wpbeh_Ha2 := 0.0410834:
wpbeh_Ha3 := 0.187440:
wpbeh_Ha4 := 0.00120824:
wpbeh_Ha5 := 0.0347188:
wpbeh_H := s ->
  + (wpbeh_Ha1*s^2 + wpbeh_Ha2*s^4)
  / (1 + wpbeh_Ha3*s^4 + wpbeh_Ha4*s^5 + wpbeh_Ha5*s^6):

(* Now we calculate F(s). We use the parameters that were in the
   original code, but these constants are:

   wpbeh_Fc1 := 4*wpbeh_A^2/(9*wpbeh_C) + (wpbeh_B - wpbeh_A*wpbeh_D)/wpbeh_C:
   wpbeh_Fc2 := -4/(3*36*wpbeh_C):

   Ernzerhof and Perdew, 1998 give the coefficients as
   F(s) = 56.475 H(s) + 0.4797 in their eq (25).
*)
wpbeh_Fc1 := 6.4753871:
wpbeh_Fc2 := 0.47965830:
wpbeh_F := s ->
  wpbeh_Fc1*wpbeh_H(s) + wpbeh_Fc2:

(* The parameter EG in eqn (28) is according to eqn (A1) of Ernzerhof and Perdew 1998 given by  *)
wpbeh_EGs := s -> -(3*Pi/4 + Ga(s))/Gb(s):

(* ... where Ga(s) is given by eqn (A2) as *)
Ga := s ->
  + sqrt(Pi)*(
    + 15*wpbeh_E
    + 6*wpbeh_C*(1 + wpbeh_F(s)*s^2)*wpbeh_aux1(s)
    + 4*wpbeh_B*wpbeh_aux1(s)^2
    + 8*wpbeh_A*wpbeh_aux1(s)^3)
  / (16*wpbeh_aux1(s)^(7/2))
  - (3*Pi/4)*sqrt(wpbeh_A)*exp(wpbeh_aux2(s))*(1 - erf(sqrt(wpbeh_aux2(s)))):

(* ... and Gb(s) is given by eqn (A3) as *)
Gb := s ->
  15*sqrt(Pi)*s^2/(16*wpbeh_aux1(s)^(7/2)):

(* ... and where we've introduced the first two wpbeh_auxiliary functions for convenience *)
wpbeh_aux1 := s -> wpbeh_D + s^2*wpbeh_H(s):
wpbeh_aux2 := s -> 9*wpbeh_H(s)*s^2/(4*wpbeh_A):

(* For numerical stability, the function is replaced by a series
   expansion at small s, and the O(1/s^2) term is thrown out(!)

   The old implementation read

   wpbeh_EGa1 := -0.02628417880:
   wpbeh_EGa2 := -0.07117647788: wpbeh_EGa3 := 0.08534541323:
   wpbeh_EGs_polynom := s-> wpbeh_EGa1 + wpbeh_EGa2*s^2 + wpbeh_EGa3*s^4:

   and this is reproduced by the polynomial expansion below but with
   more decimals. However, since the 1/s^2 term has been discarded,
   the fit is not continuous in function value or derivative!!

*)
wpbeh_EGs_smalls_series := s -> select(t -> abs(degree(t,{s}))<=4, convert( eval( series(wpbeh_EGs(s),s=0,12), csgn(s^2)=1), polynom)):
wpbeh_EGs_smalls_taylor := s -> eval( select(t -> degree(t,{r}) >= 0, wpbeh_EGs_smalls_series(r)), r=s):

(* We also replace the large-s part with a series expansion, since the
function has a smooth series expansion at infinity. *)
wpbeh_EGs_larges_taylor := s -> eval( convert( series(wpbeh_EGs(r),r=infinity,12), polynom), r=s):

(* Glue the pieces together *)
wpbeh_EG := s -> my_piecewise5(s < EGsmin, wpbeh_EGs_smalls_taylor(m_min(s, EGsmin)),
                               s > EGsmax, wpbeh_EGs_larges_taylor(m_max(s, EGsmax)),
                               wpbeh_EGs(m_min(m_max(s, EGsmin), EGsmax))):
wpbeh_EG := s -> wpbeh_EGs(s):

(* Define more auxiliary variables *)
wpbeh_aux3 := (w, s) -> wpbeh_aux1(s) + w^2:
wpbeh_aux4 := (w, s) -> s^2*wpbeh_H(s) + eb1(w)*w^2:
wpbeh_aux5 := (w, s) -> 9*wpbeh_aux4(w, s)/(4*wpbeh_A):
wpbeh_aux6 := (w, s) -> wpbeh_D + wpbeh_aux4(w, s):

(* Use simple gaussian approximation for first term at large w *)
term1_orig := (w, s) ->  t1(w, s) + t2t9(w, s) + t10(w, s):
term1_largew := (w, s) ->
  -1/2*wpbeh_A*(-xc_E1_scaled(wpbeh_aux5(w, s)) + log(wpbeh_aux6(w, s)) - log(wpbeh_aux4(w, s))):
term1 := (w, s) -> my_piecewise3(
  w > wcutoff, term1_largew(w, s), term1_orig(m_min(w, wcutoff), s)
):

term2 := s-> (
  + wpbeh_aux1(s)^2*wpbeh_B
  + wpbeh_aux1(s)*wpbeh_C
  + 2*wpbeh_E
  + wpbeh_aux1(s)*s^2*wpbeh_C*wpbeh_F(s)
  + 2*s^2*wpbeh_EG(s)
)/(2*wpbeh_aux1(s)^3):

term3 := (w, s) -> -w*(
  + 4*wpbeh_aux3(w, s)^2*wpbeh_B
  + 6*wpbeh_aux3(w, s)*wpbeh_C
  + 15*wpbeh_E
  + 6*wpbeh_aux3(w, s)*s^2*wpbeh_C*wpbeh_F(s)
  + 15*s^2*wpbeh_EG(s)
)/(8*wpbeh_aux1(s)*wpbeh_aux3(w, s)^(5/2)):

term4 := (w, s) -> -w^3*(
  + wpbeh_aux3(w, s)*wpbeh_C
  + 5*wpbeh_E
  + wpbeh_aux3(w, s)*s^2*wpbeh_C*wpbeh_F(s)
  + 5*s^2*wpbeh_EG(s)
)/(2*wpbeh_aux1(s)^2*wpbeh_aux3(w, s)^(5/2)):

term5 := (w, s) -> -w^5*(
  + wpbeh_E
  + s^2*wpbeh_EG(s)
)/(wpbeh_aux1(s)^3*wpbeh_aux3(w, s)^(5/2)):

t10 := (w, s) ->
  1/2*wpbeh_A*log(wpbeh_aux4(w, s)/wpbeh_aux6(w, s)):

(* The expansion for erfc(x) from eqn 12 of Heyd and Scuseria 2004:

   erfc(x) = (1 + a1 x + a2 x^2 + ... + a8 x^8) exp(-b x^2)

   with the parameters given in the text between eqn 12 and 13
*)
ea1 := -1.128223946706117:
ea2 :=  1.452736265762971:
ea3 := -1.243162299390327:
ea4 :=  0.971824836115601:
ea5 := -0.568861079687373:
ea6 :=  0.246880514820192:
ea7 := -0.065032363850763:
ea8 :=  0.008401793031216:

(* This implements eqs 12 and 13 in Heyd and Scuseria 2004 *)
eb1  := w -> my_piecewise3(w < wcutoff, 1.455915450052607, 2):

(* This function appears in the expressions below *)
xc_erfcx_orig := x -> exp(x^2)*erfc(x):
xc_erfcx_small := x -> eval( convert( series(xc_erfcx_orig(y), y=0, 12), polynom), y=x):
xc_erfcx_big := x -> eval( convert( series(xc_erfcx_orig(y), y=infinity, 12), polynom), y=x):
(* This yields an accuracy of better than 1e-20 *)
xc_erfcx_xmin := 0.01:
xc_erfcx_xmax := 100.0:
xc_erfcx := x -> my_piecewise5(x < xc_erfcx_xmin, xc_erfcx_small(m_min(x, xc_erfcx_xmin)),
                               x > xc_erfcx_xmax, xc_erfcx_big(m_max(x, xc_erfcx_xmax)),
                               xc_erfcx_orig(m_min(m_max(x, xc_erfcx_xmin), xc_erfcx_xmax))):

(* These expressions probably originate from Heyd's reference implementation *)
np1 := w ->
  - 1.5*ea1*sqrt(wpbeh_A)*w
  + 27*ea3*w^3/(8*sqrt(wpbeh_A))
  - 243*ea5*w^5/(32*(wpbeh_A)^(3/2))
  + 2187*ea7*w^7/(128*(wpbeh_A)^(5/2)):

np2 := w ->
  - wpbeh_A
  + 9*ea2*w^2/4.0
  - 81*ea4*w^4/(16*wpbeh_A)
  + 729*ea6*w^6/(64*wpbeh_A^2)
  - 6561*ea8*w^8/(256*wpbeh_A^3):

t1 := (w, s) ->
  1/2*(np1(w)*Pi*xc_erfcx(sqrt(wpbeh_aux5(w, s))) - np2(w)*xc_E1_scaled(wpbeh_aux5(w, s))):

f2 := (w, s) ->
  1/2*ea1*sqrt(Pi)*wpbeh_A/sqrt(wpbeh_aux6(w, s)):
f3 := (w, s) ->
  1/2*ea2*wpbeh_A/wpbeh_aux6(w, s):
f4 := (w, s) ->
  ea3*sqrt(Pi)*(-9/(8*sqrt(wpbeh_aux4(w, s))) + 0.25*wpbeh_A/wpbeh_aux6(w, s)^(3/2)):
f5 := (w, s) ->
  (ea4/128)*(-144/wpbeh_aux4(w, s) + 64*wpbeh_A/wpbeh_aux6(w, s)^2):
f6 := (w, s) ->
  ea5*(3*sqrt(Pi)*(3*wpbeh_aux6(w, s)^(5/2)*(9*wpbeh_aux4(w, s) - 2*wpbeh_A)
    + 4*wpbeh_aux4(w, s)^(3/2)*wpbeh_A^2))/(32*wpbeh_aux6(w, s)^(5/2)*wpbeh_aux4(w, s)^(3/2)*wpbeh_A):
f7 := (w, s) ->
  ea6*((32*wpbeh_A/wpbeh_aux6(w, s)^3 + (-36 + 81*s^2*wpbeh_H(s)/wpbeh_A)/wpbeh_aux4(w, s)^2))/32:
f8 := (w, s) ->
  ea7*(-3*sqrt(Pi)*(-40*wpbeh_aux4(w, s)^(5/2)*wpbeh_A^3
    + 9*wpbeh_aux6(w, s)^(7/2)*(27*wpbeh_aux4(w, s)^2 - 6*wpbeh_aux4(w, s)*wpbeh_A + 4*wpbeh_A^2)))
  /(128*wpbeh_aux6(w, s)^(7/2)*wpbeh_aux4(w, s)^(5/2)*wpbeh_A^2):
f9 := (w, s) -> (
  + 324*ea6*eb1(w)*wpbeh_aux6(w, s)^4*wpbeh_aux4(w, s)*wpbeh_A
  + ea8*(384*wpbeh_aux4(w, s)^3*wpbeh_A^3
    + wpbeh_aux6(w, s)^4*(-729*wpbeh_aux4(w, s)^2 + 324*wpbeh_aux4(w, s)*wpbeh_A - 288*wpbeh_A^2))
  )/(128*wpbeh_aux6(w, s)^4*wpbeh_aux4(w, s)^3*wpbeh_A^2):

t2t9 := (w, s) ->
  + f2(w, s)*w + f3(w, s)*w^2 + f4(w, s)*w^3 + f5(w, s)*w^4
  + f6(w, s)*w^5 + f7(w, s)*w^6 + f8(w, s)*w^7 + f9(w, s)*w^8:


f_wpbeh0 := (w, s) -> - 8/9 *(
  term1(w, s) + term2(s) + term3(w, s) + term4(w, s) + term5(w, s)
):

f_wpbeh := (rs, z, x) ->
  f_wpbeh0(nu(rs, z), m_max(1e-15, s_scaling_2(X2S*x))):

f  := (rs, z, xt, xs0, xs1) ->
  gga_exchange_nsp(f_wpbeh, rs, z, xs0, xs1):
