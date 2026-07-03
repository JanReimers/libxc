/*
  Generated from python/lda_exc/lda_k_zlp.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_k_zlp
*/

#ifndef _LDA_K_ZLP_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void opz_pow_n_m1(const xc_func_type *p, double z, double n, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = pow(p->zeta_threshold, n);
  const double _t3 = p->zeta_threshold - 0.1e1;
  const double _t4 = z > _t3;
  const double _t5 = my_piecewise3(_t4, z, _t3);
  const double _t6 = xc_log1p(_t5);
  const double _t7 = _t6*n;
  const double _t8 = xc_expm1(_t7);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = log(p->zeta_threshold);
  const double _t10 = _t8 + 0.1e1;
  const double _t11 = _t10*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t10*(_t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = _t10*(_t6 * _t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _t5 + 0.1e1;
  const double _t15 = my_piecewise3(_t4, 0.1e1, 0);
  const double _t16 = _t15/_t14;
  const double _t17 = _t10*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = 0.2e1*_t11;
  const double _t19 = _t12*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = (_t15 * _t15)/(_t14 * _t14);
  const double _t21 = _t10*_t20;
  const double _t22 = _t21*n;
  const double _t23 = (n * n);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _t21*_t7;
  const double _t25 = _t20*_t23;
  const double _t26 = (_t15 * _t15 * _t15)/(_t14 * _t14 * _t14);
  const double _t27 = _t10*_t26;
  const double _t28 = 0.2e1*_t27;
  const double _t29 = (n * n * n);
  const double _t30 = _t10*_t29;
  const double _t31 = 0.3e1*_t23;
  const double _t32 = _t27*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = 0.6e1*n;
  const double _t34 = _t11*_t26;
  const double _t35 = (_t15 * _t15 * _t15 * _t15)/(_t14 * _t14 * _t14 * _t14);
  const double _t36 = _t10*_t35;
#endif

  const double f = my_piecewise3(_t1, _t2 - 0.1e1, _t8);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t1, _t2*_t9, _t11);
  out[1] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn2 = my_piecewise3(_t1, _t2*(_t9 * _t9), _t12);
  out[2] = d2f_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn3 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9), _t13);
  out[3] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn4 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9 * _t9), _t10*(_t6 * _t6 * _t6 * _t6));
  out[4] = d4f_dn4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, 0, _t17*n);
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t1, 0, _t17*_t7 + _t17);
  out[6] = d2f_dz_dn;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dn2 = my_piecewise3(_t1, 0, _t16*_t18 + _t19*n);
  out[7] = d3f_dz_dn2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dn3 = my_piecewise3(_t1, 0, _t13*_t16*n + 0.3e1*_t19);
  out[8] = d4f_dz_dn3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t1, 0, _t21*_t23 - _t22);
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dn = my_piecewise3(_t1, 0, _t11*_t25 - _t21 + 0.2e1*_t22 - _t24);
  out[10] = d3f_dz2_dn;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dn2 = my_piecewise3(_t1, 0, -_t12*_t20*n + _t12*_t25 - _t18*_t20 + 0.2e1*_t21 + 0.4e1*_t24);
  out[11] = d4f_dz2_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t1, 0, _t26*_t30 + _t28*n - _t32);
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dn = my_piecewise3(_t1, 0, -_t27*_t33 + _t28*_t7 + _t28 + _t29*_t34 - _t31*_t34 + _t32);
  out[13] = d4f_dz3_dn;
  const double d4f_dz4 = my_piecewise3(_t1, 0, 0.11e2*_t23*_t36 - 0.6e1*_t30*_t35 - _t33*_t36 + _t36*(n * n * n * n));
  out[14] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_zeta_k(const xc_func_type *p, double z, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.5e1 / 0.3e1, _hc1);

  const double f = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9];
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.1e1 / 0.2e1)*_hc0[12] - 0.1e1 / 0.2e1*_hc1[12];
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.1e1 / 0.2e1)*_hc0[14] + (0.1e1 / 0.2e1)*_hc1[14];
  out[4] = d4f_dz4;
#endif
}

/* ---- top-level dispatch ---- */

#define _LDA_K_ZLP_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "lda_k_zlp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "lda_k_zlp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "lda_k_zlp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "lda_k_zlp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "lda_k_zlp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "lda_k_zlp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "lda_k_zlp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "lda_k_zlp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "lda_k_zlp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "lda_k_zlp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = 510.20408163265301/_t1;
  const double _t3 = xc_x_minus_log1p(_t2);
  const double _t4 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t5 = M_CBRTPI;
  const double _t6 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
  const double _t7 = _t4*_t5*_t6;
  const double zk = 0.0021149706666666662*_t3*_t7*na;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t8 = _t2 + 0.1e1;
  const double _t9 = _t7/_t8;
  const double dF_dna = -183.51473922902485*_t1*_t9 + 0.0042299413333333324*_t3*_t4*_t5*_t6*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
#endif
#if _KMAX >= 2
  const double _t10 = _t7/(_t8 * _t8);
  const double d2F_dna2 = -31209.989664800141*_t10/na + 0.0042299413333333324*_t3*_t4*_t5*_t6 - 428.201058201058*_t9/(POW_1_3(na) * POW_1_3(na));
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
#endif
#if _KMAX >= 3
  const double _t11 = 10615642.743129298*_t7/(_t8 * _t8 * _t8);
  const double d3F_dna3 = -41613.31955306686*_t10/(na * na) - _t11/(na * na * POW_1_3(na)) - 81.56210632401104*_t9/(na * POW_1_3(na) * POW_1_3(na));
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = 69355.532588444767*_t10/(na * na * na) + _t11/(na * na * na * POW_1_3(na)) - 5416144256.6986208*_t7/((_t8 * _t8 * _t8 * _t8)*(na * na * na * POW_1_3(na) * POW_1_3(na))) + 135.93684387335173*_t9/(na * na * POW_1_3(na) * POW_1_3(na));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t2*(-_t3 + 0.2e1*na);
  const double _t5 = _t4 <= 0;
  const double _t6 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t7 = _t4 > 0;
  const double _t8 = na - nb;
  const double _t9 = _t2*_t8;
  const double _t10 = p->zeta_threshold - 0.1e1;
  const double _t11 = my_piecewise3(_t7, _t9, _t10);
  const double _t12 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t11));
  const double _t13 = _t2*(-_t3 + 0.2e1*nb);
  const double _t14 = _t13 <= 0;
  const double _t15 = _t13 > 0;
  const double _t16 = my_piecewise3(_t15, -_t9, _t10);
  const double _t17 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t16));
  const double _t18 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, _t6, _t17) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t6, _t12) + 0.1e1;
  const double _t19 = POW_1_3(_t1);
  const double _t20 = 510.20408163265301/_t19;
  const double _t21 = xc_x_minus_log1p(_t20);
  const double _t22 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t23 = M_CBRTPI;
  const double _t24 = _t22*_t23;
  const double _t25 = _t21*_t24;
  const double _t26 = 0.0021149706666666662*_t18*_t25;
  const double zk = _t1*_t26;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t27 = _t12 + 0.1e1;
  const double _t28 = (_t1 * _t1);
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = _t29*_t8;
  const double _t31 = -_t2 + _t30;
  const double _t32 = my_piecewise3(_t7, -_t31, 0);
  const double _t33 = _t27*_t32;
  const double _t34 = _t11 + 0.1e1;
  const double _t35 = (0.5e1 / 0.3e1)/_t34;
  const double _t36 = _t17 + 0.1e1;
  const double _t37 = my_piecewise3(_t15, _t31, 0);
  const double _t38 = _t36*_t37;
  const double _t39 = _t16 + 0.1e1;
  const double _t40 = (0.5e1 / 0.3e1)/_t39;
  const double _t41 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, _t38*_t40) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, _t33*_t35);
  const double _t42 = 0.0021149706666666662*_t28;
  const double _t43 = 0.2e1*na + 0.2e1*nb;
  const double _t44 = _t20 + 0.1e1;
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = _t18*_t24;
  const double _t47 = _t45*_t46;
  const double _t48 = 183.51473922902485*_t19;
  const double _t49 = _t26*_t43 - _t47*_t48;
  const double _t50 = _t2 + _t30;
  const double _t51 = my_piecewise3(_t15, _t50, 0);
  const double _t52 = _t36*_t40;
  const double _t53 = my_piecewise3(_t7, -_t50, 0);
  const double _t54 = _t27*_t35;
  const double _t55 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, _t51*_t52) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, _t53*_t54);
  const double dF_dna = _t25*_t41*_t42 + _t49;
  const double dF_dnb = _t25*_t42*_t55 + _t49;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
#endif
#if _KMAX >= 2
  const double _t56 = _t24*_t45;
  const double _t57 = _t41*_t56;
  const double _t58 = 367.02947845804971*_t19;
  const double _t59 = (_t32 * _t32);
  const double _t60 = (0.1e1 / (_t34 * _t34));
  const double _t61 = _t27*_t60;
  const double _t62 = (0.10e2 / 0.9e1)*_t61;
  const double _t63 = 0.2e1*_t29;
  const double _t64 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t65 = 0.2e1*_t64;
  const double _t66 = _t65*_t8;
  const double _t67 = -_t63 + _t66;
  const double _t68 = my_piecewise3(_t7, _t67, 0);
  const double _t69 = my_piecewise3(_t15, -_t67, 0);
  const double _t70 = (_t37 * _t37);
  const double _t71 = (0.1e1 / (_t39 * _t39));
  const double _t72 = _t36*_t71;
  const double _t73 = (0.10e2 / 0.9e1)*_t72;
  const double _t74 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, _t52*_t69 + _t70*_t73) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, _t54*_t68 + _t59*_t62);
  const double _t75 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t76 = 61.17157974300828*_t75;
  const double _t77 = (0.1e1 / (_t44 * _t44));
  const double _t78 = _t46*_t77;
  const double _t79 = 31209.989664800141*_t2;
  const double _t80 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t81 = 183.51473922902485*_t43;
  const double _t82 = _t80*_t81;
  const double _t83 = -0.0042299413333333324*_t18*_t21*_t22*_t23 + _t47*_t76 + _t47*_t82 + _t78*_t79;
  const double _t84 = _t55*_t56;
  const double _t85 = my_piecewise3(_t7, _t66, 0);
  const double _t86 = _t33*_t60;
  const double _t87 = (0.10e2 / 0.9e1)*_t86;
  const double _t88 = my_piecewise3(_t15, -_t66, 0);
  const double _t89 = _t38*_t71;
  const double _t90 = (0.10e2 / 0.9e1)*_t89;
  const double _t91 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, _t51*_t90 + _t52*_t88) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, _t53*_t87 + _t54*_t85);
  const double _t92 = _t63 + _t66;
  const double _t93 = my_piecewise3(_t7, _t92, 0);
  const double _t94 = (_t53 * _t53);
  const double _t95 = (_t51 * _t51);
  const double _t96 = my_piecewise3(_t15, -_t92, 0);
  const double _t97 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, _t52*_t96 + _t73*_t95) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, _t54*_t93 + _t62*_t94);
  const double d2F_dna2 = 0.0021149706666666662*_t21*_t22*_t23*_t28*_t74 + 0.0042299413333333324*_t21*_t22*_t23*_t41*_t43 - _t57*_t58 - _t83;
  const double d2F_dna_dnb = 0.0021149706666666662*_t21*_t22*_t23*_t28*_t91 + 0.0021149706666666662*_t21*_t22*_t23*_t41*_t43 + 0.0021149706666666662*_t21*_t22*_t23*_t43*_t55 - _t48*_t57 - _t48*_t84 - _t83;
  const double d2F_dnb2 = 0.0021149706666666662*_t21*_t22*_t23*_t28*_t97 + 0.0042299413333333324*_t21*_t22*_t23*_t43*_t55 - _t58*_t84 - _t83;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
#endif
#if _KMAX >= 3
  const double _t98 = _t57*_t75;
  const double _t99 = _t56*_t74;
  const double _t100 = 550.54421768707459*_t19;
  const double _t101 = _t24*_t77;
  const double _t102 = _t101*_t41;
  const double _t103 = _t102*_t2;
  const double _t104 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t105 = (0.10e2 / 0.27e2)*_t104;
  const double _t106 = _t27*(_t32 * _t32 * _t32);
  const double _t107 = 0.6e1*_t64;
  const double _t108 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t109 = 0.6e1*_t108*_t8;
  const double _t110 = -_t107 + _t109;
  const double _t111 = my_piecewise3(_t7, -_t110, 0);
  const double _t112 = (0.10e2 / 0.3e1)*_t86;
  const double _t113 = my_piecewise3(_t15, _t110, 0);
  const double _t114 = (0.1e1 / (_t39 * _t39 * _t39));
  const double _t115 = (0.10e2 / 0.27e2)*_t114;
  const double _t116 = _t36*(_t37 * _t37 * _t37);
  const double _t117 = (0.10e2 / 0.3e1)*_t89;
  const double _t118 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, _t113*_t52 - _t115*_t116 + _t117*_t69) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -_t105*_t106 + _t111*_t54 + _t112*_t68);
  const double _t119 = _t57*_t80;
  const double _t120 = _t119*_t43;
  const double _t121 = (0.1e1 / (_t44 * _t44 * _t44));
  const double _t122 = _t121*_t46;
  const double _t123 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t124 = 10615642.743129298*_t123;
  const double _t125 = 693.27790375409381*_t80;
  const double _t126 = _t64*_t78;
  const double _t127 = 31209.989664800141*_t43;
  const double _t128 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t129 = _t122*_t124 + _t125*_t47 + _t126*_t127 - 305.85789871504142*_t128*_t18*_t22*_t23*_t43*_t45 - 20806.65977653343*_t18*_t22*_t23*_t29*_t77;
  const double _t130 = _t101*_t55;
  const double _t131 = _t109 - _t65;
  const double _t132 = my_piecewise3(_t7, -_t131, 0);
  const double _t133 = (0.20e2 / 0.9e1)*_t86;
  const double _t134 = _t105*_t27;
  const double _t135 = _t134*_t59;
  const double _t136 = _t53*_t62;
  const double _t137 = my_piecewise3(_t15, _t131, 0);
  const double _t138 = (0.20e2 / 0.9e1)*_t89;
  const double _t139 = _t51*_t73;
  const double _t140 = _t115*_t36;
  const double _t141 = _t140*_t70;
  const double _t142 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, _t137*_t52 + _t138*_t88 + _t139*_t69 - _t141*_t51) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, _t132*_t54 + _t133*_t85 - _t135*_t53 + _t136*_t68);
  const double _t143 = _t80*_t84;
  const double _t144 = _t56*_t91;
  const double _t145 = _t129 + _t144*_t58 - 0.0042299413333333324*_t21*_t22*_t23*_t43*_t91;
  const double _t146 = _t75*_t84;
  const double _t147 = _t56*_t97;
  const double _t148 = _t130*_t2;
  const double _t149 = _t109 + _t65;
  const double _t150 = my_piecewise3(_t7, -_t149, 0);
  const double _t151 = (0.20e2 / 0.9e1)*_t61;
  const double _t152 = _t151*_t53;
  const double _t153 = my_piecewise3(_t15, _t149, 0);
  const double _t154 = (0.20e2 / 0.9e1)*_t72;
  const double _t155 = _t154*_t51;
  const double _t156 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, -_t115*_t38*_t95 + _t153*_t52 + _t155*_t88 + _t90*_t96) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -_t105*_t33*_t94 + _t150*_t54 + _t152*_t85 + _t87*_t93);
  const double _t157 = _t143*_t43;
  const double _t158 = _t107 + _t109;
  const double _t159 = my_piecewise3(_t7, -_t158, 0);
  const double _t160 = (_t53 * _t53 * _t53);
  const double _t161 = (0.10e2 / 0.3e1)*_t61;
  const double _t162 = _t161*_t93;
  const double _t163 = (_t51 * _t51 * _t51);
  const double _t164 = my_piecewise3(_t15, _t158, 0);
  const double _t165 = (0.10e2 / 0.3e1)*_t72;
  const double _t166 = _t165*_t96;
  const double _t167 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, -_t140*_t163 + _t164*_t52 + _t166*_t51) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -_t134*_t160 + _t159*_t54 + _t162*_t53);
  const double d3F_dna3 = -_t100*_t99 - 93629.96899440042*_t103 + 0.0021149706666666662*_t118*_t21*_t22*_t23*_t28 - 550.54421768707459*_t120 - _t129 + 0.012689823999999997*_t21*_t22*_t23*_t41 + 0.0063449119999999986*_t21*_t22*_t23*_t43*_t74 - 183.51473922902483*_t98;
  const double d3F_dna2_dnb = -62419.979329600283*_t103 - 367.02947845804971*_t120 - _t130*_t79 + 0.0021149706666666662*_t142*_t21*_t22*_t23*_t28 - _t143*_t81 - _t145 + 0.0084598826666666647*_t21*_t22*_t23*_t41 + 0.0021149706666666662*_t21*_t22*_t23*_t43*_t74 + 0.0042299413333333324*_t21*_t22*_t23*_t55 - _t48*_t99 - _t76*_t84 - 122.34315948601656*_t98;
  const double d3F_dna_dnb2 = -_t102*_t79 - _t119*_t81 - _t145 - 122.34315948601656*_t146 - _t147*_t48 - 62419.979329600283*_t148 + 0.0021149706666666662*_t156*_t21*_t22*_t23*_t28 - 367.02947845804971*_t157 + 0.0042299413333333324*_t21*_t22*_t23*_t41 + 0.0021149706666666662*_t21*_t22*_t23*_t43*_t97 + 0.0084598826666666647*_t21*_t22*_t23*_t55 - _t57*_t76;
  const double d3F_dnb3 = -_t100*_t147 - _t129 - 183.51473922902483*_t146 - 93629.96899440042*_t148 - 550.54421768707459*_t157 + 0.0021149706666666662*_t167*_t21*_t22*_t23*_t28 + 0.0063449119999999986*_t21*_t22*_t23*_t43*_t97 + 0.012689823999999997*_t21*_t22*_t23*_t55;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
#endif
#if _KMAX >= 4
  const double _t168 = _t121*_t24;
  const double _t169 = _t123*_t168;
  const double _t170 = _t169*_t41;
  const double _t171 = _t75*_t99;
  const double _t172 = _t101*_t2;
  const double _t173 = _t172*_t74;
  const double _t174 = _t118*_t56;
  const double _t175 = 734.05895691609942*_t19;
  const double _t176 = (0.40e2 / 0.81e2)/(_t34 * _t34 * _t34 * _t34);
  const double _t177 = _t176*_t27;
  const double _t178 = 0.24e2*_t108;
  const double _t179 = 0.24e2*_t8/pow(_t1, 0.5e1);
  const double _t180 = -_t178 + _t179;
  const double _t181 = _t104*_t27;
  const double _t182 = _t181*_t59;
  const double _t183 = (0.40e2 / 0.81e2)/(_t39 * _t39 * _t39 * _t39);
  const double _t184 = _t183*_t36;
  const double _t185 = _t114*_t36;
  const double _t186 = _t185*_t70;
  const double _t187 = _t43*_t64;
  const double _t188 = _t102*_t187;
  const double _t189 = _t43*_t80;
  const double _t190 = _t189*_t99;
  const double _t191 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t192 = -145646.61843573398*_t108*_t18*_t22*_t23*_t43*_t77 + 221937.70428302322*_t126 - 1767.1789703535726*_t128*_t18*_t22*_t23*_t45 + 815.6210632401104*_t191*_t43*_t47 + 5416144256.6986208*_t191*_t46/(_t44 * _t44 * _t44 * _t44) - 31846928.229387898*_t121*_t18*_t22*_t23/(_t1 * _t1 * _t1 * POW_1_3(_t1)) + 10615642.743129298*_t122*_t43/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t193 = _t124*_t168;
  const double _t194 = _t142*_t56;
  const double _t195 = 0.12e2*_t108;
  const double _t196 = _t179 - _t195;
  const double _t197 = (0.10e2 / 0.9e1)*_t85;
  const double _t198 = _t104*_t33*_t53;
  const double _t199 = (0.10e2 / 0.9e1)*_t198;
  const double _t200 = (0.10e2 / 0.9e1)*_t88;
  const double _t201 = _t114*_t38*_t51;
  const double _t202 = (0.10e2 / 0.9e1)*_t201;
  const double _t203 = _t127*_t64;
  const double _t204 = _t144*_t75;
  const double _t205 = _t172*_t91;
  const double _t206 = _t144*_t189;
  const double _t207 = _t192 + 183.51473922902483*_t204 + 93629.96899440042*_t205 + 550.54421768707459*_t206 - 0.012689823999999997*_t21*_t22*_t23*_t91;
  const double _t208 = _t169*_t55;
  const double _t209 = _t156*_t56;
  const double _t210 = _t101*_t79;
  const double _t211 = _t130*_t187;
  const double _t212 = _t147*_t75;
  const double _t213 = _t172*_t97;
  const double _t214 = _t167*_t56;
  const double _t215 = _t179 + _t195;
  const double _t216 = _t181*_t94;
  const double _t217 = _t185*_t95;
  const double _t218 = _t147*_t189;
  const double _t219 = _t178 + _t179;
  const double d4F_dna4 = 0.0084598826666666647*_t118*_t21*_t22*_t23*_t43 - 2773.1116150163753*_t119 + 1223.4315948601657*_t128*_t22*_t23*_t41*_t43*_t45 - 42462570.972517192*_t170 - 367.02947845804965*_t171 - 187259.93798880087*_t173 - _t174*_t175 - 124839.95865920058*_t188 - 1101.0884353741492*_t190 - _t192 + 0.0021149706666666662*_t21*_t22*_t23*_t28*((0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, (0.40e2 / 0.9e1)*_t113*_t89 + _t165*(_t69 * _t69) + _t184*(_t37 * _t37 * _t37 * _t37) - 0.20e2 / 0.9e1*_t186*_t69 + _t52*my_piecewise3(_t15, -_t180, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, (0.40e2 / 0.9e1)*_t111*_t86 + _t161*(_t68 * _t68) + _t177*(_t32 * _t32 * _t32 * _t32) - 0.20e2 / 0.9e1*_t182*_t68 + _t54*my_piecewise3(_t7, _t180, 0))) + 0.025379647999999994*_t21*_t22*_t23*_t74 + 83226.63910613372*_t22*_t23*_t29*_t41*_t77;
  const double d4F_dna3_dnb = -_t100*_t194 + 0.0021149706666666662*_t118*_t21*_t22*_t23*_t43 - 2079.8337112622817*_t119 - _t125*_t84 + 917.57369614512436*_t128*_t22*_t23*_t41*_t43*_t45 + 305.85789871504142*_t128*_t22*_t23*_t43*_t45*_t55 - _t130*_t203 + 0.0063449119999999986*_t142*_t21*_t22*_t23*_t43 - 31846928.229387894*_t170 - 183.51473922902485*_t171 - 93629.968994400435*_t173 - _t174*_t48 - 93629.968994400435*_t188 - 550.54421768707459*_t190 - _t193*_t55 - _t207 + 0.0021149706666666662*_t21*_t22*_t23*_t28*((0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, _t113*_t139 + _t116*_t183*_t51 + _t117*_t137 + _t165*_t69*_t88 - _t186*_t200 - _t202*_t69 + _t52*my_piecewise3(_t15, -_t196, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, _t106*_t176*_t53 + _t111*_t136 + _t112*_t132 + _t161*_t68*_t85 - _t182*_t197 - _t199*_t68 + _t54*my_piecewise3(_t7, _t196, 0))) + 0.012689823999999997*_t21*_t22*_t23*_t74 + 62419.979329600283*_t22*_t23*_t29*_t41*_t77 + 20806.65977653343*_t22*_t23*_t29*_t55*_t77;
  const double d4F_dna2_dnb2 = -1386.5558075081876*_t119 + 611.71579743008283*_t128*_t22*_t23*_t41*_t43*_t45 + 611.71579743008283*_t128*_t22*_t23*_t43*_t45*_t55 + 0.0042299413333333324*_t142*_t21*_t22*_t23*_t43 - 1386.5558075081876*_t143 - _t147*_t76 - _t147*_t82 + 0.0042299413333333324*_t156*_t21*_t22*_t23*_t43 - 21231285.486258596*_t170 - 62419.979329600283*_t188 - _t192 - _t194*_t58 - 244.68631897203312*_t204 - 124839.95865920057*_t205 - 734.05895691609942*_t206 - 21231285.486258596*_t208 - _t209*_t58 + 0.0021149706666666662*_t21*_t22*_t23*_t28*((0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, _t137*_t155 + _t138*_t153 - _t140*_t69*_t95 - _t141*_t96 + _t154*(_t88 * _t88) + _t184*_t70*_t95 - 0.40e2 / 0.27e2*_t201*_t88 + _t52*my_piecewise3(_t15, -_t179, 0) + _t69*_t73*_t96) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, _t132*_t152 + _t133*_t150 - _t134*_t68*_t94 - _t135*_t93 + _t151*(_t85 * _t85) + _t177*_t59*_t94 - 0.40e2 / 0.27e2*_t198*_t85 + _t54*my_piecewise3(_t7, _t179, 0) + _t62*_t68*_t93)) + 0.0042299413333333324*_t21*_t22*_t23*_t74 + 0.016919765333333329*_t21*_t22*_t23*_t91 + 0.0042299413333333324*_t21*_t22*_t23*_t97 - _t210*_t74 - _t210*_t97 - 62419.979329600283*_t211 + 41613.31955306686*_t22*_t23*_t29*_t41*_t77 + 41613.31955306686*_t22*_t23*_t29*_t55*_t77 - _t76*_t99 - _t82*_t99;
  const double d4F_dna_dnb3 = -_t100*_t209 - _t102*_t203 - _t125*_t57 + 305.85789871504142*_t128*_t22*_t23*_t41*_t43*_t45 + 917.57369614512425*_t128*_t22*_t23*_t43*_t45*_t55 - 2079.8337112622817*_t143 + 0.0063449119999999986*_t156*_t21*_t22*_t23*_t43 + 0.0021149706666666662*_t167*_t21*_t22*_t23*_t43 - _t193*_t41 - _t207 - 31846928.229387894*_t208 + 0.0021149706666666662*_t21*_t22*_t23*_t28*((0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, _t153*_t165*_t51 + _t163*_t183*_t38 + _t164*_t90 + _t166*_t88 - _t200*_t217 - _t202*_t96 + _t52*my_piecewise3(_t15, -_t215, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, _t150*_t161*_t53 + _t159*_t87 + _t160*_t176*_t33 + _t162*_t85 - _t197*_t216 - _t199*_t93 + _t54*my_piecewise3(_t7, _t215, 0))) + 0.012689823999999997*_t21*_t22*_t23*_t97 - 93629.96899440042*_t211 - 183.51473922902483*_t212 - 93629.96899440042*_t213 - _t214*_t48 - 550.54421768707459*_t218 + 20806.65977653343*_t22*_t23*_t29*_t41*_t77 + 62419.97932960029*_t22*_t23*_t29*_t55*_t77;
  const double d4F_dnb4 = 1223.4315948601657*_t128*_t22*_t23*_t43*_t45*_t55 - 2773.1116150163753*_t143 + 0.0084598826666666647*_t167*_t21*_t22*_t23*_t43 - _t175*_t214 - _t192 - 42462570.972517192*_t208 + 0.0021149706666666662*_t21*_t22*_t23*_t28*((0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, (0.40e2 / 0.9e1)*_t164*_t51*_t72 + _t165*(_t96 * _t96) + _t184*(_t51 * _t51 * _t51 * _t51) - 0.20e2 / 0.9e1*_t217*_t96 + _t52*my_piecewise3(_t15, -_t219, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, (0.40e2 / 0.9e1)*_t159*_t53*_t61 + _t161*(_t93 * _t93) + _t177*(_t53 * _t53 * _t53 * _t53) - 0.20e2 / 0.9e1*_t216*_t93 + _t54*my_piecewise3(_t7, _t219, 0))) + 0.025379647999999994*_t21*_t22*_t23*_t97 - 124839.95865920058*_t211 - 367.02947845804965*_t212 - 187259.93798880087*_t213 - 1101.0884353741492*_t218 + 83226.63910613372*_t22*_t23*_t29*_t55*_t77;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
#endif
#endif
}
#endif