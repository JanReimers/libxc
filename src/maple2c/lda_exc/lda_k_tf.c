/*
  Generated from python/lda_exc/lda_k_tf.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_k_tf
*/

#ifndef _LDA_K_TF_KERNEL_BODY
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

#define _LDA_K_TF_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "lda_k_tf.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "lda_k_tf.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "lda_k_tf.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "lda_k_tf.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "lda_k_tf.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "lda_k_tf.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "lda_k_tf.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "lda_k_tf.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "lda_k_tf.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "lda_k_tf.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_k_tf_params *params = (const lda_k_tf_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*params->ax*(xc_expm1((0.5e1 / 0.3e1)*xc_log1p(0)) + 0.1e1);
  const double _t2 = _t1*(POW_1_3(na) * POW_1_3(na));
  const double zk = (0.2e1 / 0.3e1)*_t2;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = (0.10e2 / 0.9e1)*_t2;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = (0.20e2 / 0.27e2)*_t1/POW_1_3(na);
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = -0.20e2 / 0.81e2*_t1/(na * POW_1_3(na));
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = (0.80e2 / 0.243e3)*_t1/(na * na * POW_1_3(na));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*params->ax;
  const double _t2 = (0.2e1 / 0.3e1)*_t1;
  const double _t3 = na + nb;
  const double _t4 = (POW_1_3(_t3) * POW_1_3(_t3));
  const double _t5 = (0.1e1 / (_t3));
  const double _t6 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t7 = _t5*(-_t6 + 0.2e1*na);
  const double _t8 = _t7 <= 0;
  const double _t9 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t10 = _t7 > 0;
  const double _t11 = na - nb;
  const double _t12 = _t11*_t5;
  const double _t13 = p->zeta_threshold - 0.1e1;
  const double _t14 = my_piecewise3(_t10, _t12, _t13);
  const double _t15 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t14));
  const double _t16 = _t5*(-_t6 + 0.2e1*nb);
  const double _t17 = _t16 <= 0;
  const double _t18 = _t16 > 0;
  const double _t19 = my_piecewise3(_t18, -_t12, _t13);
  const double _t20 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t19));
  const double _t21 = (0.1e1 / 0.2e1)*my_piecewise3(_t17, _t9, _t20) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, _t9, _t15) + 0.1e1;
  const double _t22 = _t21*_t4;
  const double zk = _t2*_t22;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t23 = (0.10e2 / 0.9e1)*_t1;
  const double _t24 = _t22*_t23;
  const double _t25 = _t15 + 0.1e1;
  const double _t26 = (0.1e1 / (_t3 * _t3));
  const double _t27 = _t11*_t26;
  const double _t28 = _t27 - _t5;
  const double _t29 = my_piecewise3(_t10, -_t28, 0);
  const double _t30 = _t25*_t29;
  const double _t31 = _t14 + 0.1e1;
  const double _t32 = (0.5e1 / 0.3e1)/_t31;
  const double _t33 = _t20 + 0.1e1;
  const double _t34 = my_piecewise3(_t18, _t28, 0);
  const double _t35 = _t33*_t34;
  const double _t36 = _t19 + 0.1e1;
  const double _t37 = (0.5e1 / 0.3e1)/_t36;
  const double _t38 = (0.1e1 / 0.2e1)*my_piecewise3(_t17, 0, _t35*_t37) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t30*_t32);
  const double _t39 = _t2*(_t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t40 = _t27 + _t5;
  const double _t41 = my_piecewise3(_t18, _t40, 0);
  const double _t42 = _t33*_t37;
  const double _t43 = my_piecewise3(_t10, -_t40, 0);
  const double _t44 = _t25*_t32;
  const double _t45 = (0.1e1 / 0.2e1)*my_piecewise3(_t17, 0, _t41*_t42) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t43*_t44);
  const double dF_dna = _t24 + _t38*_t39;
  const double dF_dnb = _t24 + _t39*_t45;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
#endif
#if _KMAX >= 2
  const double _t46 = _t1*_t21;
  const double _t47 = (0.1e1 / (POW_1_3(_t3)));
  const double _t48 = (0.20e2 / 0.27e2)*_t47;
  const double _t49 = _t46*_t48;
  const double _t50 = _t38*_t4;
  const double _t51 = (0.20e2 / 0.9e1)*_t1;
  const double _t52 = (_t29 * _t29);
  const double _t53 = (0.1e1 / (_t31 * _t31));
  const double _t54 = _t25*_t53;
  const double _t55 = (0.10e2 / 0.9e1)*_t54;
  const double _t56 = 0.2e1*_t26;
  const double _t57 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t58 = 0.2e1*_t57;
  const double _t59 = _t11*_t58;
  const double _t60 = -_t56 + _t59;
  const double _t61 = my_piecewise3(_t10, _t60, 0);
  const double _t62 = my_piecewise3(_t18, -_t60, 0);
  const double _t63 = (_t34 * _t34);
  const double _t64 = (0.1e1 / (_t36 * _t36));
  const double _t65 = _t33*_t64;
  const double _t66 = (0.10e2 / 0.9e1)*_t65;
  const double _t67 = (0.1e1 / 0.2e1)*my_piecewise3(_t17, 0, _t42*_t62 + _t63*_t66) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t44*_t61 + _t52*_t55);
  const double _t68 = _t4*_t45;
  const double _t69 = my_piecewise3(_t10, _t59, 0);
  const double _t70 = _t30*_t53;
  const double _t71 = (0.10e2 / 0.9e1)*_t70;
  const double _t72 = my_piecewise3(_t18, -_t59, 0);
  const double _t73 = _t35*_t64;
  const double _t74 = (0.10e2 / 0.9e1)*_t73;
  const double _t75 = (0.1e1 / 0.2e1)*my_piecewise3(_t17, 0, _t41*_t74 + _t42*_t72) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t43*_t71 + _t44*_t69);
  const double _t76 = _t56 + _t59;
  const double _t77 = my_piecewise3(_t10, _t76, 0);
  const double _t78 = (_t43 * _t43);
  const double _t79 = (_t41 * _t41);
  const double _t80 = my_piecewise3(_t18, -_t76, 0);
  const double _t81 = (0.1e1 / 0.2e1)*my_piecewise3(_t17, 0, _t42*_t80 + _t66*_t79) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t44*_t77 + _t55*_t78);
  const double d2F_dna2 = _t39*_t67 + _t49 + _t50*_t51;
  const double d2F_dna_dnb = _t23*_t50 + _t23*_t68 + _t39*_t75 + _t49;
  const double d2F_dnb2 = _t39*_t81 + _t49 + _t51*_t68;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
#endif
#if _KMAX >= 3
  const double _t82 = (0.1e1 / (_t3 * POW_1_3(_t3)));
  const double _t83 = (0.20e2 / 0.81e2)*_t82;
  const double _t84 = -_t46*_t83;
  const double _t85 = _t38*_t47;
  const double _t86 = _t4*_t67;
  const double _t87 = (0.10e2 / 0.3e1)*_t1;
  const double _t88 = (0.1e1 / (_t31 * _t31 * _t31));
  const double _t89 = (0.10e2 / 0.27e2)*_t88;
  const double _t90 = _t25*(_t29 * _t29 * _t29);
  const double _t91 = 0.6e1*_t57;
  const double _t92 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t93 = 0.6e1*_t11*_t92;
  const double _t94 = -_t91 + _t93;
  const double _t95 = my_piecewise3(_t10, -_t94, 0);
  const double _t96 = (0.10e2 / 0.3e1)*_t70;
  const double _t97 = my_piecewise3(_t18, _t94, 0);
  const double _t98 = (0.1e1 / (_t36 * _t36 * _t36));
  const double _t99 = (0.10e2 / 0.27e2)*_t98;
  const double _t100 = _t33*(_t34 * _t34 * _t34);
  const double _t101 = (0.10e2 / 0.3e1)*_t73;
  const double _t102 = (0.1e1 / 0.2e1)*my_piecewise3(_t17, 0, -_t100*_t99 + _t101*_t62 + _t42*_t97) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t44*_t95 + _t61*_t96 - _t89*_t90);
  const double _t103 = -_t58 + _t93;
  const double _t104 = my_piecewise3(_t10, -_t103, 0);
  const double _t105 = (0.20e2 / 0.9e1)*_t70;
  const double _t106 = _t25*_t89;
  const double _t107 = _t106*_t52;
  const double _t108 = _t43*_t55;
  const double _t109 = my_piecewise3(_t18, _t103, 0);
  const double _t110 = (0.20e2 / 0.9e1)*_t73;
  const double _t111 = _t41*_t66;
  const double _t112 = _t33*_t99;
  const double _t113 = _t112*_t63;
  const double _t114 = (0.1e1 / 0.2e1)*my_piecewise3(_t17, 0, _t109*_t42 + _t110*_t72 + _t111*_t62 - _t113*_t41) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t104*_t44 + _t105*_t69 - _t107*_t43 + _t108*_t61);
  const double _t115 = _t1*_t48;
  const double _t116 = (0.40e2 / 0.27e2)*_t1;
  const double _t117 = _t51*_t75;
  const double _t118 = _t117*_t4 + _t84;
  const double _t119 = _t58 + _t93;
  const double _t120 = my_piecewise3(_t10, -_t119, 0);
  const double _t121 = (0.20e2 / 0.9e1)*_t54;
  const double _t122 = _t121*_t43;
  const double _t123 = my_piecewise3(_t18, _t119, 0);
  const double _t124 = (0.20e2 / 0.9e1)*_t65;
  const double _t125 = _t124*_t41;
  const double _t126 = (0.1e1 / 0.2e1)*my_piecewise3(_t17, 0, _t123*_t42 + _t125*_t72 - _t35*_t79*_t99 + _t74*_t80) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t120*_t44 + _t122*_t69 - _t30*_t78*_t89 + _t71*_t77);
  const double _t127 = _t4*_t81;
  const double _t128 = _t45*_t47;
  const double _t129 = _t91 + _t93;
  const double _t130 = my_piecewise3(_t10, -_t129, 0);
  const double _t131 = (_t43 * _t43 * _t43);
  const double _t132 = (0.10e2 / 0.3e1)*_t54;
  const double _t133 = _t132*_t77;
  const double _t134 = (_t41 * _t41 * _t41);
  const double _t135 = my_piecewise3(_t18, _t129, 0);
  const double _t136 = (0.10e2 / 0.3e1)*_t65;
  const double _t137 = _t136*_t80;
  const double _t138 = (0.1e1 / 0.2e1)*my_piecewise3(_t17, 0, -_t112*_t134 + _t135*_t42 + _t137*_t41) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, -_t106*_t131 + _t130*_t44 + _t133*_t43);
  const double d3F_dna3 = _t102*_t39 + _t51*_t85 + _t84 + _t86*_t87;
  const double d3F_dna2_dnb = _t114*_t39 + _t115*_t45 + _t116*_t85 + _t118 + _t23*_t86;
  const double d3F_dna_dnb2 = _t115*_t38 + _t116*_t128 + _t118 + _t126*_t39 + _t127*_t23;
  const double d3F_dnb3 = _t127*_t87 + _t128*_t51 + _t138*_t39 + _t84;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
#endif
#if _KMAX >= 4
  const double _t139 = (0.80e2 / 0.243e3)*_t46/(_t3 * _t3 * POW_1_3(_t3));
  const double _t140 = _t1*_t82;
  const double _t141 = _t140*_t38;
  const double _t142 = (0.40e2 / 0.9e1)*_t1;
  const double _t143 = _t47*_t67;
  const double _t144 = _t102*_t4;
  const double _t145 = (0.40e2 / 0.81e2)/(_t31 * _t31 * _t31 * _t31);
  const double _t146 = _t145*_t25;
  const double _t147 = 0.24e2*_t92;
  const double _t148 = 0.24e2*_t11/pow(_t3, 0.5e1);
  const double _t149 = -_t147 + _t148;
  const double _t150 = _t25*_t88;
  const double _t151 = _t150*_t52;
  const double _t152 = (0.40e2 / 0.81e2)/(_t36 * _t36 * _t36 * _t36);
  const double _t153 = _t152*_t33;
  const double _t154 = _t33*_t98;
  const double _t155 = _t154*_t63;
  const double _t156 = _t1*_t83;
  const double _t157 = 0.12e2*_t92;
  const double _t158 = _t148 - _t157;
  const double _t159 = (0.10e2 / 0.9e1)*_t69;
  const double _t160 = _t30*_t43*_t88;
  const double _t161 = (0.10e2 / 0.9e1)*_t160;
  const double _t162 = (0.10e2 / 0.9e1)*_t72;
  const double _t163 = _t35*_t41*_t98;
  const double _t164 = (0.10e2 / 0.9e1)*_t163;
  const double _t165 = _t114*_t4;
  const double _t166 = _t117*_t47 + _t139;
  const double _t167 = _t140*_t45;
  const double _t168 = _t126*_t4;
  const double _t169 = _t148 + _t157;
  const double _t170 = _t150*_t78;
  const double _t171 = _t154*_t79;
  const double _t172 = _t138*_t4;
  const double _t173 = _t47*_t81;
  const double _t174 = _t147 + _t148;
  const double d4F_dna4 = _t139 - 0.80e2 / 0.81e2*_t141 + _t142*_t143 + _t142*_t144 + _t39*((0.1e1 / 0.2e1)*my_piecewise3(_t17, 0, _t136*(_t62 * _t62) + _t153*(_t34 * _t34 * _t34 * _t34) - 0.20e2 / 0.9e1*_t155*_t62 + _t42*my_piecewise3(_t18, -_t149, 0) + (0.40e2 / 0.9e1)*_t73*_t97) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t132*(_t61 * _t61) + _t146*(_t29 * _t29 * _t29 * _t29) - 0.20e2 / 0.9e1*_t151*_t61 + _t44*my_piecewise3(_t10, _t149, 0) + (0.40e2 / 0.9e1)*_t70*_t95));
  const double d4F_dna3_dnb = -0.20e2 / 0.27e2*_t141 + _t143*_t51 + _t144*_t23 - _t156*_t45 + _t165*_t87 + _t166 + _t39*((0.1e1 / 0.2e1)*my_piecewise3(_t17, 0, _t100*_t152*_t41 + _t101*_t109 + _t111*_t97 + _t136*_t62*_t72 - _t155*_t162 - _t164*_t62 + _t42*my_piecewise3(_t18, -_t158, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t104*_t96 + _t108*_t95 + _t132*_t61*_t69 + _t145*_t43*_t90 - _t151*_t159 - _t161*_t61 + _t44*my_piecewise3(_t10, _t158, 0)));
  const double d4F_dna2_dnb2 = (0.80e2 / 0.27e2)*_t1*_t47*_t75 + _t115*_t67 + _t115*_t81 + _t139 - 0.40e2 / 0.81e2*_t141 + _t165*_t51 - 0.40e2 / 0.81e2*_t167 + _t168*_t51 + _t39*((0.1e1 / 0.2e1)*my_piecewise3(_t17, 0, _t109*_t125 + _t110*_t123 - _t112*_t62*_t79 - _t113*_t80 + _t124*(_t72 * _t72) + _t153*_t63*_t79 - 0.40e2 / 0.27e2*_t163*_t72 + _t42*my_piecewise3(_t18, -_t148, 0) + _t62*_t66*_t80) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t104*_t122 + _t105*_t120 - _t106*_t61*_t78 - _t107*_t77 + _t121*(_t69 * _t69) + _t146*_t52*_t78 - 0.40e2 / 0.27e2*_t160*_t69 + _t44*my_piecewise3(_t10, _t148, 0) + _t55*_t61*_t77));
  const double d4F_dna_dnb3 = -_t156*_t38 + _t166 - 0.20e2 / 0.27e2*_t167 + _t168*_t87 + _t172*_t23 + _t173*_t51 + _t39*((0.1e1 / 0.2e1)*my_piecewise3(_t17, 0, _t123*_t136*_t41 + _t134*_t152*_t35 + _t135*_t74 + _t137*_t72 - _t162*_t171 - _t164*_t80 + _t42*my_piecewise3(_t18, -_t169, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t120*_t132*_t43 + _t130*_t71 + _t131*_t145*_t30 + _t133*_t69 - _t159*_t170 - _t161*_t77 + _t44*my_piecewise3(_t10, _t169, 0)));
  const double d4F_dnb4 = _t139 + _t142*_t172 + _t142*_t173 - 0.80e2 / 0.81e2*_t167 + _t39*((0.1e1 / 0.2e1)*my_piecewise3(_t17, 0, (0.40e2 / 0.9e1)*_t135*_t41*_t65 + _t136*(_t80 * _t80) + _t153*(_t41 * _t41 * _t41 * _t41) - 0.20e2 / 0.9e1*_t171*_t80 + _t42*my_piecewise3(_t18, -_t174, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, (0.40e2 / 0.9e1)*_t130*_t43*_t54 + _t132*(_t77 * _t77) + _t146*(_t43 * _t43 * _t43 * _t43) - 0.20e2 / 0.9e1*_t170*_t77 + _t44*my_piecewise3(_t10, _t174, 0)));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
#endif
#endif
}
#endif