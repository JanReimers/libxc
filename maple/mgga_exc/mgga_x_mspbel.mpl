(*
 Copyright (C) 2017 M.A.L. Marques
 Copyright (C) 2018 Susi Lehtola
 Copyright (C) 2024 Dogukan Yilmaz

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
*)

(* type: mgga_exc *)
(* prefix:
  mgga_x_mspbel_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mspbel_params * ) (p->params);
*)

(* Equation (3) in the 2019 paper by Smeets et al. is missing the third power in the numerator *)
mspbel_fa := a -> one_minus_z_pow_n(a, 2)^3 / (1 + a^3 + params_a_b*a^6):
(* KEEP IN SYNC: mspbel_f0 and mspbel_f0_delta share the same
   kappa/MU_GE structure.  Note
     (A+B)/(1+(A+B)/kappa) = kappa*(A+B)/(kappa+A+B),
   so the algebraic identity is identical to ms_f0_delta (with
   A = MU_GE*p):
     f0(p, c) - f0(p, 0)
       = kappa^2*c / [(kappa + A + c)*(kappa + A)];
   cancellation-free at large p where both f0 -> 1 + kappa. *)
mspbel_f0       := (p, c) -> 1 + (MU_GE*p + c)/(1 + (MU_GE*p + c)/params_a_kappa):
mspbel_f0_delta := (p, c) -> params_a_kappa^2*c
                          / ((params_a_kappa + MU_GE*p + c)*(params_a_kappa + MU_GE*p)):

mspbel_alpha := (t,x) -> (t - x^2/8)/(K_FACTOR_C + params_a_eta*x^2/8):

mspbel_f := (x, u, t) -> mspbel_f0(X2S^2*x^2, 0) + \
  mspbel_fa(mspbel_alpha(t,x))*mspbel_f0_delta(X2S^2*x^2, params_a_c):

f := (rs, z, xt, xs0, xs1, u0, u1, t0, t1) ->
  mgga_exchange(mspbel_f, rs, z, xs0, xs1, u0, u1, t0, t1):
