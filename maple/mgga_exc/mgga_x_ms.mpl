(*
 Copyright (C) 2017 M.A.L. Marques
 Copyright (C) 2018 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
*)

(* type: mgga_exc *)
(* prefix:
  mgga_x_ms_params *params;

  assert(p->params != NULL);
  params = (mgga_x_ms_params * ) (p->params);
*)

ms_fa := a -> one_minus_z_pow_n(a, 2)^3 / (1 + a^3 + params_a_b*a^6):
(* KEEP IN SYNC: ms_f0 and ms_f0_delta share the same kappa/MU_GE
   structure.  Algebraic identity (with A = MU_GE*p):
     f0(p, c) - f0(p, 0)
       = kappa*[(A + c)/(kappa + A + c) - A/(kappa + A)]
       = kappa^2*c / [(kappa + A + c)*(kappa + A)];
   the direct difference cancels at large p where both f0 values
   saturate to 1 + kappa.  If either piece is retuned, update both. *)
ms_f0       := (p, c) -> 1 + params_a_kappa*((MU_GE*p + c)/(params_a_kappa + MU_GE*p + c)):
ms_f0_delta := (p, c) -> params_a_kappa^2*c
                      / ((params_a_kappa + MU_GE*p + c)*(params_a_kappa + MU_GE*p)):

ms_alpha := (t,x) -> (t - x^2/8)/K_FACTOR_C:

ms_f := (x, u, t) -> ms_f0(X2S^2*x^2, 0) + \
  ms_fa(ms_alpha(t,x))*ms_f0_delta(X2S^2*x^2, params_a_c):

f := (rs, z, xt, xs0, xs1, u0, u1, t0, t1) ->
  mgga_exchange(ms_f, rs, z, xs0, xs1, u0, u1, t0, t1):
