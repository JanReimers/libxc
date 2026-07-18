/*
  Generated from python/gga_exc/gga_x_2d_pbe.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_2d_pbe
*/

#ifndef _GGA_X_2D_PBE_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void opz_pow_n_m1_n3_2(const xc_func_type *p, double z, double *out) {

  const double _t1 = z - p->zeta_threshold + 0.1e1;
  const double _t2 = _t1 <= 0;
  const double _t3 = _t1 > 0;
  const double _t4 = my_piecewise3(_t3, z, p->zeta_threshold - 0.1e1);
  const double _t5 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = my_piecewise3(_t3, 0.1e1, 0);
  const double _t7 = _t4 + 0.1e1;
  const double _t8 = _t5 + 0.1e1;
#endif

  const double f = my_piecewise3(_t2, pow(p->zeta_threshold, 0.3e1 / 0.2e1) - 0.1e1, _t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, (0.3e1 / 0.2e1)*_t6*_t8/_t7);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.3e1 / 0.4e1)*(_t6 * _t6)*_t8/(_t7 * _t7));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, -0.3e1 / 0.8e1*(_t6 * _t6 * _t6)*_t8/(_t7 * _t7 * _t7));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.9e1 / 0.16e2)*(_t6 * _t6 * _t6 * _t6)*_t8/(_t7 * _t7 * _t7 * _t7));
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double *out) {

  double _hc0[5];
  opz_pow_n_m1_n3_2(p, 0.1e1 - p->zeta_threshold, _hc0);
  const double _t1 = -p->dens_threshold + n_s <= 0;
  const double _t2 = sqrt(n_s);
  const double _t3 = (0.2e1 / 0.3e1)*_t2;
  const double _t4 = (0.1e1 / (M_PI));
  const double _t5 = _t4/(n_s * n_s * n_s);
  const double _t6 = _t5*sigma_ss;
  const double _t7 = 0.022159179687499999*_t6 + 0.46039999999999998;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = 0.010202086328124998*_t8;
  const double _t10 = _t6*_t9 + 0.1e1;
  const double _t11 = M_SQRT2;
  const double _t12 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t13 = _hc0[0] + 0.1e1;
  const double _t14 = _t11*_t12*_t13;
  const double _t15 = _t10*_t14;
  const double _t16 = my_piecewise3(_t1, 0, -_t15*_t3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = pow(n_s, -0.6e1);
  const double _t18 = (0.1e1 / (M_PI * M_PI));
  const double _t19 = (0.1e1 / (_t7 * _t7));
  const double _t20 = _t18*_t19;
  const double _t21 = _t17*_t20;
  const double _t22 = -0.00022606986413230891*_t21*sigma_ss + _t5*_t9;
  const double _t23 = _t14*_t3;
  const double _t24 = my_piecewise3(_t1, 0, -_t22*_t23);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = (0.1e1 / (M_PI * M_PI * M_PI));
  const double _t26 = pow(n_s, -0.9e1);
  const double _t27 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t28 = -0.00045213972826461783*_t21 + 1.0019045482473089e-5*_t25*_t26*_t27*sigma_ss;
  const double _t29 = my_piecewise3(_t1, 0, -_t23*_t28);
  const double _t30 = _t25*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = pow(n_s, -0.12e2);
  const double _t32 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t33 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t34 = _t32*_t33;
  const double _t35 = _t31*_t34;
  const double _t36 = 3.0057136447419268e-5*_t26*_t30 - 6.660414874300689e-7*_t35*sigma_ss;
  const double _t37 = my_piecewise3(_t1, 0, -_t23*_t36);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t38 = pow(M_PI, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = pow(n_s, -0.15e2);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t40 = pow(_t7, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t41 = _t14/_t2;
  const double _t42 = (0.1e1 / 0.3e1)*_t41;
  const double _t43 = _t4*_t8;
  const double _t44 = 0.030606258984374995*_t43/(n_s * n_s * n_s * n_s);
  const double _t45 = pow(n_s, -0.7e1);
  const double _t46 = (sigma_ss * sigma_ss);
  const double _t47 = 0.00067820959239692669*_t18*_t19*_t45*_t46 - _t44*sigma_ss;
  const double _t48 = _t14*_t47;
  const double _t49 = my_piecewise3(_t1, 0, -_t10*_t42 - _t3*_t48);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t50 = pow(n_s, -0.10e2);
  const double _t51 = _t30*_t50;
  const double _t52 = 0.0020346287771907802*_t18*_t19*_t45*sigma_ss - _t44 - 3.0057136447419265e-5*_t46*_t51;
  const double _t53 = my_piecewise3(_t1, 0, -_t22*_t42 - _t23*_t52);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = pow(n_s, -0.13e2);
  const double _t55 = 0.0027128383695877072*_t20*_t45 + 1.9981244622902066e-6*_t34*_t46*_t54 - 0.00015028568223709633*_t51*sigma_ss;
  const double _t56 = my_piecewise3(_t1, 0, -_t23*_t55 - _t28*_t42);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = pow(n_s, -0.16e2);
  const double _t58 = _t38*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = pow(n_s, -0.3e1 / 0.2e1);
  const double _t60 = (0.2e1 / 0.3e1)*_t41;
  const double _t61 = 0.12242503593749998*_t43/pow(n_s, 0.5e1);
  const double _t62 = (sigma_ss * sigma_ss * sigma_ss);
  const double _t63 = pow(n_s, -0.11e2);
  const double _t64 = _t30*_t63;
  const double _t65 = _t20/pow(n_s, 0.8e1);
  const double _t66 = -0.0067820959239692676*_t46*_t65 + _t61*sigma_ss + 9.0171409342257791e-5*_t62*_t64;
  const double _t67 = my_piecewise3(_t1, 0, (0.1e1 / 0.6e1)*_t10*_t11*_t12*_t13*_t59 - _t14*_t3*_t66 - _t47*_t60);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _t34/pow(n_s, 0.14e2);
  const double _t69 = 0.00057108559250096608*_t46*_t64 + _t61 - 5.994373386870619e-6*_t62*_t68 - 0.016277030217526241*_t65*sigma_ss;
  const double _t70 = my_piecewise3(_t1, 0, (0.1e1 / 0.6e1)*_t11*_t12*_t13*_t22*_t59 - _t23*_t69 - _t52*_t60);
  const double _t71 = pow(n_s, -0.5e1 / 0.2e1);
  const double _t72 = (0.1e1 / 0.4e1)*_t71;
  const double _t73 = 0.61212517968749991*_t17*_t43;
  const double _t74 = (sigma_ss * sigma_ss * sigma_ss * sigma_ss);
  const double _t75 = _t30*_t31;
  const double _t76 = 0.062395282500517263*_t18*_t19*_t26*_t46 + 1.7983120160611859e-5*_t32*_t33*_t39*_t74 - 0.0018935995961874136*_t62*_t75 - _t73*sigma_ss;
  const double _t77 = my_piecewise3(_t1, 0, (0.1e1 / 0.2e1)*_t11*_t12*_t13*_t47*_t59 - _t15*_t72 - _t23*_t76 - _t41*_t66);
#endif

  const double f = my_piecewise3(_t1, 0, _t16*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t1, 0, _t24*n_s);
  out[1] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t1, 0, _t29*n_s);
  out[2] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t1, 0, _t37*n_s);
  out[3] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss4 = my_piecewise3(_t1, 0, n_s*my_piecewise3(_t1, 0, -_t23*(-2.6641659497202756e-6*_t35 + 5.9035731997170672e-8*_t38*_t39*_t40*sigma_ss)));
  out[4] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t1, 0, _t16 + _t49*n_s);
  out[5] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t1, 0, _t24 + _t53*n_s);
  out[6] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t1, 0, _t29 + _t56*n_s);
  out[7] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t1, 0, _t37 + n_s*my_piecewise3(_t1, 0, -_t23*(1.3986871236031445e-5*_t32*_t33*_t54*sigma_ss - 1.7710719599151201e-7*_t46*_t57*_t58 - 0.00027051422802677337*_t51) - _t36*_t42));
  out[8] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t1, 0, 0.2e1*_t49 + _t67*n_s);
  out[9] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t1, 0, 0.2e1*_t53 + _t70*n_s);
  out[10] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t1, 0, 0.2e1*_t56 + n_s*my_piecewise3(_t1, 0, (0.1e1 / 0.6e1)*_t11*_t12*_t13*_t28*_t59 - _t23*(0.0018635424597399945*_t25*_t27*_t63*sigma_ss + 5.3132158797453593e-7*_t38*_t40*_t62/pow(n_s, 0.17e2) - 5.5947484944125782e-5*_t46*_t68 - 0.018989868587113948*_t65) - _t55*_t60));
  out[11] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t1, 0, 0.3e1*_t67 + _t77*n_s);
  out[12] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t1, 0, 0.3e1*_t70 + n_s*my_piecewise3(_t1, 0, (0.1e1 / 0.2e1)*_t11*_t12*_t13*_t52*_t59 - _t14*_t22*_t72 - _t23*(0.13835475684897305*_t18*_t19*_t26*sigma_ss + 0.00019781432176673043*_t32*_t33*_t39*_t62 - 0.0084460553417248126*_t46*_t75 - 1.593964763923608e-6*_t58*_t74/pow(n_s, 0.18e2) - _t73) - _t41*_t69));
  out[13] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t1, 0, 0.4e1*_t77 + n_s*my_piecewise3(_t1, 0, (0.5e1 / 0.8e1)*_t10*_t11*_t12*_t13/pow(n_s, 0.7e1 / 0.2e1) + _t11*_t12*_t13*_t59*_t66 - _t23*(-0.60225011804847095*_t20*_t46*_t50 + 0.031018964813736678*_t30*_t54*_t62 - 0.0006473923257820269*_t34*_t57*_t74 + 3.6727510781249997*_t43*_t45*sigma_ss + 4.7818942917708242e-6*_t58*pow(sigma_ss, 0.5e1)/pow(n_s, 0.19e2)) - 0.4e1 / 0.3e1*_t41*_t76 - _t48*_t71));
  out[14] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_X_2D_PBE_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_x_2d_pbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_x_2d_pbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_x_2d_pbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_x_2d_pbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_x_2d_pbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_x_2d_pbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_x_2d_pbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_x_2d_pbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_x_2d_pbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_x_2d_pbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, _hc0);
  const double zk = 0.2e1*_hc0[0]/na;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[5];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[9];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[6];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[12];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[10];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[7];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[3];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc0[14];
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc0[13];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc0[11];
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[8];
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[4];
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  double _hc0[15];
  xchan(p, na, gaa, _hc0);
  double _hc1[15];
  xchan(p, nb, gbb, _hc1);
  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[5];
  const double dF_dnb = _hc1[5];
  const double dF_dgaa = _hc0[1];
  const double dF_dgbb = _hc1[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = _hc0[9];
  const double d2F_dnb2 = _hc1[9];
  const double d2F_dna_dgaa = _hc0[6];
  const double d2F_dnb_dgbb = _hc1[6];
  const double d2F_dgaa2 = _hc0[2];
  const double d2F_dgbb2 = _hc1[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = _hc0[12];
  const double d3F_dnb3 = _hc1[12];
  const double d3F_dna2_dgaa = _hc0[10];
  const double d3F_dnb2_dgbb = _hc1[10];
  const double d3F_dna_dgaa2 = _hc0[7];
  const double d3F_dnb_dgbb2 = _hc1[7];
  const double d3F_dgaa3 = _hc0[3];
  const double d3F_dgbb3 = _hc1[3];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = _hc0[14];
  const double d4F_dnb4 = _hc1[14];
  const double d4F_dna3_dgaa = _hc0[13];
  const double d4F_dnb3_dgbb = _hc1[13];
  const double d4F_dna2_dgaa2 = _hc0[11];
  const double d4F_dnb2_dgbb2 = _hc1[11];
  const double d4F_dna_dgaa3 = _hc0[8];
  const double d4F_dnb_dgbb3 = _hc1[8];
  const double d4F_dgaa4 = _hc0[4];
  const double d4F_dgbb4 = _hc1[4];
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
#endif
#endif
}
#endif