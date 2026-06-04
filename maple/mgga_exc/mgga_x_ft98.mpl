(*
 Copyright (C) 2021 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
*)

(* type: mgga_exc *)

(* prefix:
  mgga_x_ft98_params *params;

  assert(p->params != NULL);
  params = (mgga_x_ft98_params * ) (p->params);
*)

(* eq. 23 *)
ft98_f1 := xi -> (1 + params_a_a1*xi)^(1/2) / (1 + params_a_b1*xi)^(3/4):

(* eq. 24a *)
ft98_f2 := (xi, chi) -> (1 + params_a_a2*ft98_q1(xi, chi)) * (1 + ft98_q2(xi, chi)) / (1 + (2^(1/3) - 1) * ft98_q2(xi, chi))^3:
(* eq. 24b *)
ft98_q1 := (xi, chi) -> (xi-chi)^2 / (1 + xi)^2:

(* eq. 24c.  1/(q3 + sqrt(1+q3^2)) cancels at q3 -> -infty (the two
   terms in the denominator approach each other from opposite signs).
   Conjugate rationalization: 1/(q3 + sqrt(1+q3^2)) = sqrt(1+q3^2) -
   q3, which is cancellation-free for q3 < 0 (both terms are
   positive there).  Use the original form for q3 >= 0 (where it is
   already cancellation-free) and the conjugate for q3 < 0; together
   they cover all finite q3 at full precision.  Both branches yield
   identical values and identical derivatives at q3 = 0 (they are
   the same function written two ways), so no smallq Taylor branch
   is needed for smoothness at the seam. *)
ft98_q20 := q3 -> my_piecewise3(q3 >= 0,
  1/(q3 + (1 + q3^2)^(1/2)),
  (1 + q3^2)^(1/2) - q3):
(* sqrt(b2^2 + 1) - b2 = 1/(sqrt(b2^2 + 1) + b2);  conjugate
   rationalization, cancellation-free at large b2 where the direct
   form computes close-to-b2 minus b2. *)
ft98_q2 := (xi, chi) -> 1/((params_a_b2^2+1)^(1/2) + params_a_b2)*ft98_q20(ft98_q3(xi, chi)):

(* eq. 24d *)
ft98_q3 := (xi, chi) -> xi^2 - chi^2 - params_a_b2:

(* eq. 12 *)
ft98_f0 := (xi, chi) ->
  sqrt((1 + params_a_a*ft98_f1(xi)*xi + params_a_b*ft98_f2(xi, chi)*(xi-chi)^2)/(1 + 36*LDA_X_FACTOR^2*params_a_b*xi)):

(*
   eq. 4: the xi variable is simply libxc's x^2
   eq. 5: the chi variable is libxc's u variable
*)
ft98_f := (x, u, t) -> ft98_f0(x^2, u):

f := (rs, z, xt, xs0, xs1, u0, u1, t0, t1) ->
  mgga_exchange(ft98_f, rs, z, xs0, xs1, u0, u1, t0, t1):
