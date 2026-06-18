(*
 Copyright (C) 2017 M.A.L. Marques
               2020 Susi Lehtola

 This Source Code Form is subject to the terms of the Mozilla Public
 License, v. 2.0. If a copy of the MPL was not distributed with this
 file, You can obtain one at http://mozilla.org/MPL/2.0/.
*)

(* type: gga_exc *)

pbepow_kappa := KAPPA_PBE:
pbepow_mu    := 0.2195149727645171:

(* pbepow_m has to be written in float format otherwise the code is converted to C
   in a numerically unstable way *)
pbepow_m     := 100.0:

(* The geometrical series 1 + pbepow_kappa/pbepow_m * add(pbepow_yy(X2S*s)^i, i=1..pbepow_m)
   is summed analytically and simplified. The bracket R^pbepow_m - 1, with
   R = m*mu*s^2/(m*mu*s^2 + kappa), is split at s = pbepow_s_cut: for small s the
   direct form (smooth derivatives at s -> 0; the s^(2m) it expands to overflows
   only at large s, never reached here); for large s the cancellation- and
   overflow-free expm1(-m*log1p(kappa/(m*mu*s^2))) (its 1/s derivative terms are
   bounded for s > s_cut). The lone direct form overflows at large s (Inf*0 = NaN);
   the lone expm1 form has a removable 0/0 derivative singularity at s = 0. *)
pbepow_s_cut := 1.0:
pbepow_f0 := s -> 1 - pbepow_mu*s^2 * my_piecewise3(s <= pbepow_s_cut,
   ((pbepow_m * pbepow_mu * s^2) / (pbepow_m * pbepow_mu * s^2 + pbepow_kappa))^pbepow_m - 1,
   xc_expm1(-pbepow_m * xc_log1p(pbepow_kappa/(pbepow_m * pbepow_mu * s^2)))):

pbepow_f  := x -> pbepow_f0(gga_s(x)):

f := (rs, z, xt, xs0, xs1) -> gga_exchange(pbepow_f, rs, z, xs0, xs1):
