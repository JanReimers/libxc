/*
  Generated from python/lda_exc/lda_x_2d.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_x_2d
*/

#ifndef _LDA_X_2D_KERNEL_BODY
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

/* ---- top-level dispatch ---- */

#define _LDA_X_2D_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "lda_x_2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "lda_x_2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "lda_x_2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "lda_x_2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "lda_x_2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "lda_x_2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "lda_x_2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "lda_x_2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "lda_x_2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "lda_x_2d.c"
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

  const double _t1 = sqrt(na);
  const double _t2 = M_SQRT2*(xc_expm1((0.3e1 / 0.2e1)*xc_log1p(0)) + 0.1e1)/sqrt(M_PI);
  const double _t3 = _t1*_t2;
  const double zk = -0.4e1 / 0.3e1*_t3;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = -0.2e1*_t3;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = -_t2/_t1;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = (0.1e1 / 0.2e1)*_t2/pow(na, 0.3e1 / 0.2e1);
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = -0.3e1 / 0.4e1*_t2/pow(na, 0.5e1 / 0.2e1);
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = M_SQRT2;
  const double _t2 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t3 = _t1*_t2;
  const double _t4 = (0.4e1 / 0.3e1)*_t3;
  const double _t5 = na + nb;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = _t6*(-_t7 + 0.2e1*na);
  const double _t9 = _t8 <= 0;
  const double _t10 = pow(p->zeta_threshold, 0.3e1 / 0.2e1) - 0.1e1;
  const double _t11 = _t8 > 0;
  const double _t12 = na - nb;
  const double _t13 = _t12*_t6;
  const double _t14 = p->zeta_threshold - 0.1e1;
  const double _t15 = my_piecewise3(_t11, _t13, _t14);
  const double _t16 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t15));
  const double _t17 = _t6*(-_t7 + 0.2e1*nb);
  const double _t18 = _t17 <= 0;
  const double _t19 = _t17 > 0;
  const double _t20 = my_piecewise3(_t19, -_t13, _t14);
  const double _t21 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t20));
  const double _t22 = (0.1e1 / 0.2e1)*my_piecewise3(_t18, _t10, _t21) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, _t10, _t16) + 0.1e1;
  const double _t23 = sqrt(_t5);
  const double _t24 = _t22*_t23;
  const double zk = -_t24*_t4;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t25 = 0.2e1*_t3;
  const double _t26 = _t24*_t25;
  const double _t27 = (0.1e1 / (_t5 * _t5));
  const double _t28 = _t12*_t27;
  const double _t29 = _t28 - _t6;
  const double _t30 = my_piecewise3(_t11, -_t29, 0);
  const double _t31 = _t15 + 0.1e1;
  const double _t32 = _t16 + 0.1e1;
  const double _t33 = (0.3e1 / 0.2e1)*_t32;
  const double _t34 = _t33/_t31;
  const double _t35 = my_piecewise3(_t19, _t29, 0);
  const double _t36 = _t20 + 0.1e1;
  const double _t37 = _t21 + 0.1e1;
  const double _t38 = (0.3e1 / 0.2e1)*_t37;
  const double _t39 = _t38/_t36;
  const double _t40 = (0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, _t35*_t39) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, _t30*_t34);
  const double _t41 = pow(_t5, 0.3e1 / 0.2e1);
  const double _t42 = _t4*_t41;
  const double _t43 = _t28 + _t6;
  const double _t44 = my_piecewise3(_t19, _t43, 0);
  const double _t45 = my_piecewise3(_t11, -_t43, 0);
  const double _t46 = (0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, _t39*_t44) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, _t34*_t45);
  const double dF_dna = -_t26 - _t40*_t42;
  const double dF_dnb = -_t26 - _t42*_t46;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
#endif
#if _KMAX >= 2
  const double _t47 = _t3/_t23;
  const double _t48 = _t22*_t47;
  const double _t49 = _t23*_t40;
  const double _t50 = 0.4e1*_t3;
  const double _t51 = (_t30 * _t30);
  const double _t52 = (0.1e1 / (_t31 * _t31));
  const double _t53 = _t32*_t52;
  const double _t54 = (0.3e1 / 0.4e1)*_t53;
  const double _t55 = 0.2e1*_t27;
  const double _t56 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t57 = 0.2e1*_t56;
  const double _t58 = _t12*_t57;
  const double _t59 = -_t55 + _t58;
  const double _t60 = my_piecewise3(_t11, _t59, 0);
  const double _t61 = my_piecewise3(_t19, -_t59, 0);
  const double _t62 = (_t35 * _t35);
  const double _t63 = (0.1e1 / (_t36 * _t36));
  const double _t64 = _t37*_t63;
  const double _t65 = (0.3e1 / 0.4e1)*_t64;
  const double _t66 = (0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, _t39*_t61 + _t62*_t65) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, _t34*_t60 + _t51*_t54);
  const double _t67 = _t23*_t46;
  const double _t68 = my_piecewise3(_t11, _t58, 0);
  const double _t69 = _t45*_t54;
  const double _t70 = my_piecewise3(_t19, -_t58, 0);
  const double _t71 = _t44*_t65;
  const double _t72 = (0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, _t35*_t71 + _t39*_t70) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, _t30*_t69 + _t34*_t68);
  const double _t73 = _t55 + _t58;
  const double _t74 = my_piecewise3(_t11, _t73, 0);
  const double _t75 = (_t45 * _t45);
  const double _t76 = (_t44 * _t44);
  const double _t77 = my_piecewise3(_t19, -_t73, 0);
  const double _t78 = (0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, _t39*_t77 + _t65*_t76) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, _t34*_t74 + _t54*_t75);
  const double d2F_dna2 = -_t42*_t66 - _t48 - _t49*_t50;
  const double d2F_dna_dnb = -_t25*_t49 - _t25*_t67 - _t42*_t72 - _t48;
  const double d2F_dnb2 = -_t42*_t78 - _t48 - _t50*_t67;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
#endif
#if _KMAX >= 3
  const double _t79 = (0.1e1 / (_t41));
  const double _t80 = -0.1e1 / 0.2e1*_t1*_t2*_t22*_t79;
  const double _t81 = _t40*_t47;
  const double _t82 = _t23*_t66;
  const double _t83 = 0.6e1*_t3;
  const double _t84 = (_t30 * _t30 * _t30);
  const double _t85 = (0.1e1 / (_t31 * _t31 * _t31));
  const double _t86 = _t32*_t85;
  const double _t87 = (0.3e1 / 0.8e1)*_t86;
  const double _t88 = 0.6e1*_t56;
  const double _t89 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t90 = 0.6e1*_t12*_t89;
  const double _t91 = -_t88 + _t90;
  const double _t92 = my_piecewise3(_t11, -_t91, 0);
  const double _t93 = (0.9e1 / 0.4e1)*_t53;
  const double _t94 = _t60*_t93;
  const double _t95 = my_piecewise3(_t19, _t91, 0);
  const double _t96 = (_t35 * _t35 * _t35);
  const double _t97 = (0.1e1 / (_t36 * _t36 * _t36));
  const double _t98 = _t37*_t97;
  const double _t99 = (0.3e1 / 0.8e1)*_t98;
  const double _t100 = (0.9e1 / 0.4e1)*_t64;
  const double _t101 = _t100*_t61;
  const double _t102 = (0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, _t101*_t35 + _t39*_t95 - _t96*_t99) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, _t30*_t94 + _t34*_t92 - _t84*_t87);
  const double _t103 = _t46*_t47;
  const double _t104 = -_t57 + _t90;
  const double _t105 = my_piecewise3(_t11, -_t104, 0);
  const double _t106 = _t33*_t52;
  const double _t107 = _t106*_t68;
  const double _t108 = _t51*_t87;
  const double _t109 = my_piecewise3(_t19, _t104, 0);
  const double _t110 = _t38*_t63;
  const double _t111 = _t110*_t70;
  const double _t112 = _t62*_t99;
  const double _t113 = (0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, _t109*_t39 + _t111*_t35 - _t112*_t44 + _t61*_t71) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, _t105*_t34 + _t107*_t30 - _t108*_t45 + _t60*_t69);
  const double _t114 = _t23*_t50;
  const double _t115 = _t114*_t72 + _t80;
  const double _t116 = _t23*_t78;
  const double _t117 = _t57 + _t90;
  const double _t118 = my_piecewise3(_t11, -_t117, 0);
  const double _t119 = _t54*_t74;
  const double _t120 = _t75*_t87;
  const double _t121 = my_piecewise3(_t19, _t117, 0);
  const double _t122 = _t76*_t99;
  const double _t123 = _t65*_t77;
  const double _t124 = (0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, _t111*_t44 + _t121*_t39 - _t122*_t35 + _t123*_t35) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, _t107*_t45 + _t118*_t34 + _t119*_t30 - _t120*_t30);
  const double _t125 = _t88 + _t90;
  const double _t126 = my_piecewise3(_t11, -_t125, 0);
  const double _t127 = (_t45 * _t45 * _t45);
  const double _t128 = _t74*_t93;
  const double _t129 = (_t44 * _t44 * _t44);
  const double _t130 = my_piecewise3(_t19, _t125, 0);
  const double _t131 = _t100*_t77;
  const double _t132 = (0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, -_t129*_t99 + _t130*_t39 + _t131*_t44) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, _t126*_t34 - _t127*_t87 + _t128*_t45);
  const double d3F_dna3 = -_t102*_t42 - _t80 - 0.3e1*_t81 - _t82*_t83;
  const double d3F_dna2_dnb = -_t103 - _t113*_t42 - _t115 - _t25*_t82 - 0.2e1*_t81;
  const double d3F_dna_dnb2 = -0.2e1*_t103 - _t115 - _t116*_t25 - _t124*_t42 - _t81;
  const double d3F_dnb3 = -0.3e1*_t103 - _t116*_t83 - _t132*_t42 - _t80;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
#endif
#if _KMAX >= 4
  const double _t133 = (0.3e1 / 0.4e1)*_t22*_t3/pow(_t5, 0.5e1 / 0.2e1);
  const double _t134 = _t47*_t66;
  const double _t135 = _t102*_t23;
  const double _t136 = 0.8e1*_t3;
  const double _t137 = (0.9e1 / 0.16e2)*_t32/(_t31 * _t31 * _t31 * _t31);
  const double _t138 = 0.24e2*_t89;
  const double _t139 = 0.24e2*_t12/pow(_t5, 0.5e1);
  const double _t140 = -_t138 + _t139;
  const double _t141 = 0.3e1*_t53;
  const double _t142 = _t51*_t86;
  const double _t143 = (0.9e1 / 0.16e2)*_t37/(_t36 * _t36 * _t36 * _t36);
  const double _t144 = 0.3e1*_t64;
  const double _t145 = _t62*_t98;
  const double _t146 = _t23*_t83;
  const double _t147 = 0.12e2*_t89;
  const double _t148 = _t139 - _t147;
  const double _t149 = (0.9e1 / 0.8e1)*_t68;
  const double _t150 = _t30*_t45;
  const double _t151 = (0.9e1 / 0.8e1)*_t150*_t86;
  const double _t152 = (0.9e1 / 0.8e1)*_t70;
  const double _t153 = _t35*_t44;
  const double _t154 = (0.9e1 / 0.8e1)*_t153*_t98;
  const double _t155 = _t47*_t72;
  const double _t156 = _t133 + 0.3e1*_t155;
  const double _t157 = _t47*_t78;
  const double _t158 = _t132*_t23;
  const double _t159 = _t139 + _t147;
  const double _t160 = _t75*_t86;
  const double _t161 = _t76*_t98;
  const double _t162 = _t138 + _t139;
  const double d4F_dna4 = 0.2e1*_t1*_t2*_t40*_t79 - _t133 - 0.6e1*_t134 - _t135*_t136 - _t42*((0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, _t100*(_t61 * _t61) + _t143*(_t35 * _t35 * _t35 * _t35) + _t144*_t35*_t95 - 0.9e1 / 0.4e1*_t145*_t61 + _t39*my_piecewise3(_t19, -_t140, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, _t137*(_t30 * _t30 * _t30 * _t30) + _t141*_t30*_t92 - 0.9e1 / 0.4e1*_t142*_t60 + _t34*my_piecewise3(_t11, _t140, 0) + (_t60 * _t60)*_t93));
  const double d4F_dna3_dnb = (0.3e1 / 0.2e1)*_t1*_t2*_t40*_t79 + (0.1e1 / 0.2e1)*_t1*_t2*_t46*_t79 - _t113*_t146 - 0.3e1*_t134 - _t135*_t25 - _t156 - _t42*((0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, _t100*_t109*_t35 + _t101*_t70 + _t143*_t44*_t96 - _t145*_t152 - _t154*_t61 + _t39*my_piecewise3(_t19, -_t148, 0) + _t71*_t95) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, _t105*_t30*_t93 + _t137*_t45*_t84 - _t142*_t149 - _t151*_t60 + _t34*my_piecewise3(_t11, _t148, 0) + _t68*_t94 + _t69*_t92));
  const double d4F_dna2_dnb2 = _t1*_t2*_t40*_t79 + _t1*_t2*_t46*_t79 - _t113*_t114 - _t114*_t124 - _t133 - _t134 - 0.4e1*_t155 - _t157 - _t42*((0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, _t109*_t110*_t44 + _t110*_t121*_t35 + _t110*(_t70 * _t70) - _t112*_t77 - _t122*_t61 + _t123*_t61 + _t143*_t62*_t76 - _t153*_t38*_t70*_t97 + _t39*my_piecewise3(_t19, -_t139, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, _t105*_t106*_t45 + _t106*_t118*_t30 + _t106*(_t68 * _t68) - _t108*_t74 + _t119*_t60 - _t120*_t60 + _t137*_t51*_t75 - _t150*_t33*_t68*_t85 + _t34*my_piecewise3(_t11, _t139, 0)));
  const double d4F_dna_dnb3 = (0.1e1 / 0.2e1)*_t1*_t2*_t40*_t79 + (0.3e1 / 0.2e1)*_t1*_t2*_t46*_t79 - _t124*_t146 - _t156 - 0.3e1*_t157 - _t158*_t25 - _t42*((0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, _t100*_t121*_t44 + _t129*_t143*_t35 + _t130*_t35*_t65 + _t131*_t70 - _t152*_t161 - _t154*_t77 + _t39*my_piecewise3(_t19, -_t159, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, _t118*_t45*_t93 + _t126*_t30*_t54 + _t127*_t137*_t30 + _t128*_t68 - _t149*_t160 - _t151*_t74 + _t34*my_piecewise3(_t11, _t159, 0)));
  const double d4F_dnb4 = 0.2e1*_t1*_t2*_t46*_t79 - _t133 - _t136*_t158 - 0.6e1*_t157 - _t42*((0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, _t100*(_t77 * _t77) + _t130*_t144*_t44 + _t143*(_t44 * _t44 * _t44 * _t44) - 0.9e1 / 0.4e1*_t161*_t77 + _t39*my_piecewise3(_t19, -_t162, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, _t126*_t141*_t45 + _t137*(_t45 * _t45 * _t45 * _t45) - 0.9e1 / 0.4e1*_t160*_t74 + _t34*my_piecewise3(_t11, _t162, 0) + (_t74 * _t74)*_t93));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
#endif
#endif
}
#endif