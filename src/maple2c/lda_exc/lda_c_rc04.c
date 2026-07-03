/*
  Generated from python/lda_exc/lda_c_rc04.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_rc04
*/

#ifndef _LDA_C_RC04_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void phi(const xc_func_type *p, double z, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);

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

GPU_DEVICE_FUNCTION static inline void f_rc04(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[5];
  phi(p, zeta, _hc0);
  const double _t1 = (0.1e1 / (rs));
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = 3.1770369999999999*rs + 4.8882700000000003;
  const double _t4 = 0.89788900000000005 - 0.65586800000000001*atan(_t3);
  const double _t5 = _t2*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = ((_hc0[0]) * (_hc0[0]));
  const double _t7 = _hc0[1]*_t6;
  const double _t8 = _t1*_t4;
  const double _t9 = 0.3e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = 0.6e1*_t4;
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  const double _t12 = _hc0[0]*_t11;
  const double _t13 = _t1*_t12;
  const double _t14 = _t6*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t16 = _t1*_t15;
  const double _t17 = _hc0[0]*_t8;
  const double _t18 = 0.18e2*_t17;
  const double _t19 = _hc0[1]*_hc0[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = (0.1e1 / (rs * rs));
  const double _t21 = (_t3 * _t3) + 0.1e1;
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = _t2*_t22;
  const double _t24 = 2.0837169031160001*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _t20*_t7;
  const double _t26 = 0.3e1*_t4;
  const double _t27 = _t1*_t7;
  const double _t28 = 6.2511507093479999*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = _t10*_t20;
  const double _t30 = _hc0[2]*_t6;
  const double _t31 = _t20*_t26;
  const double _t32 = 12.502301418696*_t22;
  const double _t33 = _t1*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t34 = 0.18e2*_t4;
  const double _t35 = _hc0[0]*_t19;
  const double _t36 = _hc0[3]*_t6;
  const double _t37 = 37.506904256087999*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = (0.1e1 / (rs * rs * rs));
  const double _t39 = -20.187128198737998*rs - 31.060429311980002;
  const double _t40 = (0.1e1 / (_t21 * _t21));
  const double _t41 = _t2*_t40;
  const double _t42 = _t39*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = _t10*_t38;
  const double _t44 = 6.2511507093479999*_t39;
  const double _t45 = (0.1e1 / (rs * rs * rs * rs));
  const double _t46 = -40.374256397475996*rs - 62.120858623960004;
  const double _t47 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t48 = _t2*_t39;
  const double _t49 = _t47*_t48;
  const double _t50 = _t46*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = _t46*_t47;
  const double _t52 = 84.128520506160044*_t1;
#endif

  const double f = _t1*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = _t7*_t9;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = _hc0[2]*_t14 + _t10*_t13;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = _hc0[3]*_t14 + _t10*_t16 + _t18*_t19;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzeta4 = 0.24e2*_hc0[1]*_hc0[3]*_t17 + ((_hc0[2]) * (_hc0[2]))*_t18 + 0.36e2*_hc0[2]*_t11*_t8 + _hc0[4]*_t14;
  out[4] = d4f_dzeta4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t20*_t5 - _t23*_t24;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = -_t25*_t26 - _t27*_t28;
  out[6] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dzeta2 = -_t12*_t29 - _t13*_t32 - _t30*_t31 - _t30*_t33;
  out[7] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dzeta3 = -_t1*_t35*_t37 - _t15*_t29 - _t16*_t32 - _t20*_t34*_t35 - _t31*_t36 - _t33*_t36;
  out[8] = d4f_drs_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 4.1674338062320002*_t20*_t23 - _t24*_t42 + 0.2e1*_t38*_t5;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dzeta = _t25*_t32 - _t27*_t40*_t44 + _t43*_t7;
  out[10] = d3f_drs2_dzeta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dzeta2 = -_t1*_t30*_t40*_t44 + 25.004602837392*_t12*_t20*_t22 + 0.12e2*_t12*_t38*_t4 - 12.502301418696*_t13*_t39*_t40 + _t20*_t30*_t32 + _t30*_t43;
  out[11] = d4f_drs2_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 42.064260253080022*_t1*_t2*_t40 + 6.2511507093479999*_t2*_t20*_t39*_t40 - 12.502301418696*_t23*_t38 - _t24*_t50 - 0.6e1*_t45*_t5;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dzeta = 126.19278075924007*_hc0[1]*_t1*_t40*_t6 + 18.753452128044*_hc0[1]*_t20*_t39*_t40*_t6 - _t27*_t44*_t51 - _t34*_t45*_t7 - _t37*_t38*_t7;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = _t2*_t51*_t52 - 168.25704101232009*_t20*_t41 + 8.3348676124640004*_t20*_t50 + 50.009205674783999*_t23*_t45 - 25.004602837392*_t38*_t42 + _t49*_t52 + 0.24e2*_t5/pow(rs, 0.5e1) - _t24*_t46*_t48*(-60.561384596213998*rs - 93.181287935940006)/(_t21 * _t21 * _t21 * _t21);
  out[14] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _LDA_C_RC04_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "lda_c_rc04.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "lda_c_rc04.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "lda_c_rc04.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "lda_c_rc04.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "lda_c_rc04.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "lda_c_rc04.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "lda_c_rc04.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "lda_c_rc04.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "lda_c_rc04.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "lda_c_rc04.c"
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
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (_t2));
  const double _t5 = _t3*_t4;
  const double _t6 = 4.8882700000000003 + 1.5885184999999999*_t5/_t1;
  const double _t7 = ((xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1) * (xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1) * (xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1));
  const double _t8 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t9 = _t7*_t8;
  const double _t10 = _t2*_t9*(0.89788900000000005 - 0.65586800000000001*atan(_t6));
  const double _t11 = _t1*_t10;
  const double zk = (0.1e1 / 0.3e1)*_t11;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t12 = (_t6 * _t6);
  const double _t13 = _t12 + 0.1e1;
  const double _t14 = _t7/_t13;
  const double dF_dna = (0.4e1 / 0.9e1)*_t11 + 0.69457230103866663*_t14;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
#endif
#if _KMAX >= 2
  const double _t15 = (0.1e1 / (_t13 * _t13));
  const double _t16 = _t15*_t5*_t6*_t7;
  const double d2F_dna2 = (0.4e1 / 0.27e2)*_t10/(POW_1_3(na) * POW_1_3(na)) + 0.92609640138488891*_t14/na + 0.73556063319166065*_t16/(na * POW_1_3(na));
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
#endif
#if _KMAX >= 3
  const double _t17 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t18 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t19 = _t18*_t9;
  const double _t20 = _t15*_t19;
  const double _t21 = (0.1e1 / (_t13 * _t13 * _t13));
  const double d3F_dna3 = -0.8e1 / 0.81e2*_t10/(na * POW_1_3(na) * POW_1_3(na)) + 1.5579355649288891*_t12*_t17*_t18*_t21*_t7*_t8 - 0.61739760092325935*_t14/(na * na) + 2.2204460492503131e-16*_t15*_t3*_t4*_t6*_t7/(na * na * POW_1_3(na)) - 0.38948389123222227*_t17*_t20;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
#endif
#if _KMAX >= 4
  const double _t22 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t23 = _t7/(M_PI*(na * na * na * na));
  const double d4F_dna4 = (0.40e2 / 0.243e3)*_t10*_t17 - 4.1544948398103694*_t12*_t19*_t21*_t22 + 1.0289960015387656*_t14/(na * na * na) - 0.65383167394814357*_t16/(na * na * na * POW_1_3(na)) + 1.0386237099525923*_t20*_t22 - 14.848856800184945*_t21*_t23*_t6 + 29.697713600369891*_t23*(_t6 * _t6 * _t6)/(_t13 * _t13 * _t13 * _t13);
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = _t3*(-_t4 + 0.2e1*na);
  const double _t6 = _t5 <= 0;
  const double _t7 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t8 = _t5 > 0;
  const double _t9 = na - nb;
  const double _t10 = _t3*_t9;
  const double _t11 = p->zeta_threshold - 0.1e1;
  const double _t12 = my_piecewise3(_t8, _t10, _t11);
  const double _t13 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t12));
  const double _t14 = _t3*(-_t4 + 0.2e1*nb);
  const double _t15 = _t14 <= 0;
  const double _t16 = _t14 > 0;
  const double _t17 = my_piecewise3(_t16, -_t10, _t11);
  const double _t18 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t17));
  const double _t19 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, _t7, _t18) + (0.1e1 / 0.2e1)*my_piecewise3(_t6, _t7, _t13) + 0.1e1;
  const double _t20 = (_t19 * _t19 * _t19);
  const double _t21 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t22 = _t20*_t21;
  const double _t23 = M_CBRTPI;
  const double _t24 = POW_1_3(0.6e1)/_t23;
  const double _t25 = 4.8882700000000003 + 1.5885184999999999*_t24/_t2;
  const double _t26 = _t23*(0.89788900000000005 - 0.65586800000000001*atan(_t25));
  const double _t27 = _t22*_t26;
  const double _t28 = _t2*_t27;
  const double zk = (0.1e1 / 0.3e1)*_t28;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t29 = (0.1e1 / (_t1 * _t1));
  const double _t30 = _t29*_t9;
  const double _t31 = -_t3 + _t30;
  const double _t32 = my_piecewise3(_t8, -_t31, 0);
  const double _t33 = _t12 + 0.1e1;
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = _t13 + 0.1e1;
  const double _t36 = (0.2e1 / 0.3e1)*_t35;
  const double _t37 = _t34*_t36;
  const double _t38 = my_piecewise3(_t6, 0, _t32*_t37);
  const double _t39 = my_piecewise3(_t16, _t31, 0);
  const double _t40 = _t17 + 0.1e1;
  const double _t41 = (0.1e1 / (_t40));
  const double _t42 = _t18 + 0.1e1;
  const double _t43 = (0.2e1 / 0.3e1)*_t42;
  const double _t44 = _t41*_t43;
  const double _t45 = my_piecewise3(_t15, 0, _t39*_t44);
  const double _t46 = (0.3e1 / 0.2e1)*_t38 + (0.3e1 / 0.2e1)*_t45;
  const double _t47 = (_t19 * _t19);
  const double _t48 = _t21*_t47;
  const double _t49 = _t26*_t48;
  const double _t50 = _t46*_t49;
  const double _t51 = (_t1 * POW_1_3(_t1));
  const double _t52 = (0.1e1 / 0.3e1)*_t51;
  const double _t53 = (_t25 * _t25);
  const double _t54 = _t53 + 0.1e1;
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = _t20*_t55;
  const double _t57 = (0.4e1 / 0.9e1)*_t28 + 0.69457230103866663*_t56;
  const double _t58 = _t3 + _t30;
  const double _t59 = my_piecewise3(_t16, _t58, 0);
  const double _t60 = my_piecewise3(_t15, 0, _t44*_t59);
  const double _t61 = my_piecewise3(_t8, -_t58, 0);
  const double _t62 = my_piecewise3(_t6, 0, _t37*_t61);
  const double _t63 = (0.3e1 / 0.2e1)*_t60 + (0.3e1 / 0.2e1)*_t62;
  const double _t64 = _t49*_t52;
  const double dF_dna = _t50*_t52 + _t57;
  const double dF_dnb = _t57 + _t63*_t64;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
#endif
#if _KMAX >= 2
  const double _t65 = _t47*_t55;
  const double _t66 = _t46*_t65;
  const double _t67 = (_t32 * _t32);
  const double _t68 = (0.1e1 / (_t33 * _t33));
  const double _t69 = _t35*_t68;
  const double _t70 = (0.2e1 / 0.9e1)*_t69;
  const double _t71 = 0.2e1*_t29;
  const double _t72 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t73 = 0.2e1*_t72;
  const double _t74 = _t73*_t9;
  const double _t75 = -_t71 + _t74;
  const double _t76 = my_piecewise3(_t8, _t75, 0);
  const double _t77 = my_piecewise3(_t6, 0, _t37*_t76 - _t67*_t70);
  const double _t78 = my_piecewise3(_t16, -_t75, 0);
  const double _t79 = (_t39 * _t39);
  const double _t80 = (0.1e1 / (_t40 * _t40));
  const double _t81 = _t42*_t80;
  const double _t82 = (0.2e1 / 0.9e1)*_t81;
  const double _t83 = my_piecewise3(_t15, 0, _t44*_t78 - _t79*_t82);
  const double _t84 = (0.3e1 / 0.2e1)*_t77 + (0.3e1 / 0.2e1)*_t83;
  const double _t85 = _t2*_t50;
  const double _t86 = _t38 + _t45;
  const double _t87 = _t46*_t86;
  const double _t88 = _t21*_t26;
  const double _t89 = _t19*_t88;
  const double _t90 = _t52*_t89;
  const double _t91 = 0.92609640138488891*_t3;
  const double _t92 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t93 = (0.4e1 / 0.27e2)*_t92;
  const double _t94 = (0.1e1 / (_t54 * _t54));
  const double _t95 = _t24*_t25*_t94;
  const double _t96 = _t20*_t95;
  const double _t97 = (0.1e1 / (_t51));
  const double _t98 = 0.73556063319166065*_t97;
  const double _t99 = _t27*_t93 + _t56*_t91 + _t96*_t98;
  const double _t100 = _t63*_t65;
  const double _t101 = my_piecewise3(_t8, _t74, 0);
  const double _t102 = _t61*_t70;
  const double _t103 = my_piecewise3(_t6, 0, _t101*_t37 - _t102*_t32);
  const double _t104 = my_piecewise3(_t16, -_t74, 0);
  const double _t105 = _t59*_t82;
  const double _t106 = my_piecewise3(_t15, 0, _t104*_t44 - _t105*_t39);
  const double _t107 = (0.3e1 / 0.2e1)*_t103 + (0.3e1 / 0.2e1)*_t106;
  const double _t108 = _t2*_t49;
  const double _t109 = _t108*_t63;
  const double _t110 = _t60 + _t62;
  const double _t111 = _t46*_t90;
  const double _t112 = _t71 + _t74;
  const double _t113 = my_piecewise3(_t8, _t112, 0);
  const double _t114 = (_t61 * _t61);
  const double _t115 = my_piecewise3(_t6, 0, _t113*_t37 - _t114*_t70);
  const double _t116 = (_t59 * _t59);
  const double _t117 = my_piecewise3(_t16, -_t112, 0);
  const double _t118 = my_piecewise3(_t15, 0, -_t116*_t82 + _t117*_t44);
  const double _t119 = (0.3e1 / 0.2e1)*_t115 + (0.3e1 / 0.2e1)*_t118;
  const double _t120 = _t110*_t63;
  const double d2F_dna2 = _t64*_t84 + 1.3891446020773333*_t66 + (0.8e1 / 0.9e1)*_t85 + _t87*_t90 + _t99;
  const double d2F_dna_dnb = 0.69457230103866663*_t100 + _t107*_t64 + (0.4e1 / 0.9e1)*_t109 + _t110*_t111 + 0.69457230103866663*_t66 + (0.4e1 / 0.9e1)*_t85 + _t99;
  const double d2F_dnb2 = 1.3891446020773333*_t100 + (0.8e1 / 0.9e1)*_t109 + _t119*_t64 + _t120*_t90 + _t99;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
#endif
#if _KMAX >= 3
  const double _t121 = _t65*_t84;
  const double _t122 = _t19*_t55;
  const double _t123 = 2.0837169031159997*_t122;
  const double _t124 = _t3*_t66;
  const double _t125 = (_t32 * _t32 * _t32);
  const double _t126 = (0.1e1 / (_t33 * _t33 * _t33));
  const double _t127 = (0.8e1 / 0.27e2)*_t126*_t35;
  const double _t128 = 0.6e1*_t72;
  const double _t129 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t130 = 0.6e1*_t129*_t9;
  const double _t131 = -_t128 + _t130;
  const double _t132 = my_piecewise3(_t8, -_t131, 0);
  const double _t133 = _t36*_t68;
  const double _t134 = _t133*_t76;
  const double _t135 = my_piecewise3(_t6, 0, _t125*_t127 + _t132*_t37 - _t134*_t32);
  const double _t136 = my_piecewise3(_t16, _t131, 0);
  const double _t137 = (_t39 * _t39 * _t39);
  const double _t138 = (0.1e1 / (_t40 * _t40 * _t40));
  const double _t139 = (0.8e1 / 0.27e2)*_t138*_t42;
  const double _t140 = _t43*_t80;
  const double _t141 = _t140*_t78;
  const double _t142 = my_piecewise3(_t15, 0, _t136*_t44 + _t137*_t139 - _t141*_t39);
  const double _t143 = (0.3e1 / 0.2e1)*_t135 + (0.3e1 / 0.2e1)*_t142;
  const double _t144 = _t108*_t84;
  const double _t145 = _t50*_t92;
  const double _t146 = (0.1e1 / 0.2e1)*_t38 + (0.1e1 / 0.2e1)*_t45;
  const double _t147 = _t52*_t88;
  const double _t148 = _t147*_t87;
  const double _t149 = _t77 + _t83;
  const double _t150 = _t149*_t46;
  const double _t151 = _t51*_t88;
  const double _t152 = _t151*_t84;
  const double _t153 = _t152*_t86;
  const double _t154 = (0.2e1 / 0.3e1)*_t153;
  const double _t155 = _t2*_t89;
  const double _t156 = _t155*_t87;
  const double _t157 = _t47*_t95;
  const double _t158 = _t157*_t46;
  const double _t159 = 2.2066818995749822*_t97;
  const double _t160 = 0.61739760092325935*_t29;
  const double _t161 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t162 = (0.8e1 / 0.81e2)*_t161;
  const double _t163 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t164 = _t163*_t22;
  const double _t165 = _t164*_t94;
  const double _t166 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t167 = 0.38948389123222227*_t166;
  const double _t168 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t169 = 2.2204460492503131e-16*_t168;
  const double _t170 = (0.1e1 / (_t54 * _t54 * _t54));
  const double _t171 = _t164*_t170*_t53;
  const double _t172 = 1.5579355649288891*_t166;
  const double _t173 = -_t160*_t56 - _t162*_t27 - _t165*_t167 + _t169*_t96 + _t171*_t172;
  const double _t174 = 0.69457230103866663*_t122;
  const double _t175 = _t130 - _t73;
  const double _t176 = my_piecewise3(_t8, -_t175, 0);
  const double _t177 = (0.4e1 / 0.9e1)*_t69;
  const double _t178 = _t101*_t177;
  const double _t179 = my_piecewise3(_t6, 0, -_t102*_t76 + _t127*_t61*_t67 + _t176*_t37 - _t178*_t32);
  const double _t180 = my_piecewise3(_t16, _t175, 0);
  const double _t181 = (0.4e1 / 0.9e1)*_t81;
  const double _t182 = _t104*_t181;
  const double _t183 = my_piecewise3(_t15, 0, -_t105*_t78 + _t139*_t59*_t79 + _t180*_t44 - _t182*_t39);
  const double _t184 = (0.3e1 / 0.2e1)*_t179 + (0.3e1 / 0.2e1)*_t183;
  const double _t185 = _t49*_t63;
  const double _t186 = (0.1e1 / 0.2e1)*_t60 + (0.1e1 / 0.2e1)*_t62;
  const double _t187 = _t103 + _t106;
  const double _t188 = _t110*_t84;
  const double _t189 = _t107*_t86;
  const double _t190 = _t157*_t63;
  const double _t191 = 1.4711212663833213*_t97;
  const double _t192 = 1.3891446020773333*_t65;
  const double _t193 = _t122*_t46;
  const double _t194 = 1.3891446020773333*_t110;
  const double _t195 = (0.8e1 / 0.9e1)*_t108;
  const double _t196 = _t155*_t46;
  const double _t197 = (0.8e1 / 0.9e1)*_t196;
  const double _t198 = _t107*_t192 + _t107*_t195 + _t110*_t197 + _t173 + _t193*_t194;
  const double _t199 = _t119*_t65;
  const double _t200 = _t100*_t3;
  const double _t201 = _t130 + _t73;
  const double _t202 = my_piecewise3(_t8, -_t201, 0);
  const double _t203 = _t113*_t70;
  const double _t204 = my_piecewise3(_t6, 0, _t114*_t127*_t32 - _t178*_t61 + _t202*_t37 - _t203*_t32);
  const double _t205 = my_piecewise3(_t16, _t201, 0);
  const double _t206 = _t117*_t82;
  const double _t207 = my_piecewise3(_t15, 0, _t116*_t139*_t39 - _t182*_t59 + _t205*_t44 - _t206*_t39);
  const double _t208 = (0.3e1 / 0.2e1)*_t204 + (0.3e1 / 0.2e1)*_t207;
  const double _t209 = _t108*_t119;
  const double _t210 = _t185*_t92;
  const double _t211 = _t110*_t186;
  const double _t212 = _t147*_t46;
  const double _t213 = _t115 + _t118;
  const double _t214 = _t151*_t19;
  const double _t215 = _t110*_t214;
  const double _t216 = (0.2e1 / 0.3e1)*_t215;
  const double _t217 = _t120*_t155;
  const double _t218 = _t128 + _t130;
  const double _t219 = my_piecewise3(_t8, -_t218, 0);
  const double _t220 = (_t61 * _t61 * _t61);
  const double _t221 = _t113*_t133;
  const double _t222 = my_piecewise3(_t6, 0, _t127*_t220 + _t219*_t37 - _t221*_t61);
  const double _t223 = (_t59 * _t59 * _t59);
  const double _t224 = my_piecewise3(_t16, _t218, 0);
  const double _t225 = _t117*_t140;
  const double _t226 = my_piecewise3(_t15, 0, _t139*_t223 + _t224*_t44 - _t225*_t59);
  const double _t227 = (0.3e1 / 0.2e1)*_t222 + (0.3e1 / 0.2e1)*_t226;
  const double _t228 = _t147*_t186;
  const double _t229 = _t213*_t63;
  const double d3F_dna3 = 2.0837169031159997*_t121 + _t123*_t87 + 2.7782892041546665*_t124 + _t143*_t64 + (0.4e1 / 0.3e1)*_t144 + (0.4e1 / 0.9e1)*_t145 + _t146*_t148 + _t150*_t90 + _t154*_t19 + (0.4e1 / 0.3e1)*_t156 + _t158*_t159 + _t173;
  const double d3F_dna2_dnb = _t100*_t91 + _t111*_t187 + 0.69457230103866663*_t121 + 1.8521928027697778*_t124 + (0.4e1 / 0.9e1)*_t144 + (0.8e1 / 0.27e2)*_t145 + _t148*_t186 + (0.4e1 / 0.9e1)*_t156 + _t158*_t191 + _t174*_t87 + _t184*_t64 + _t185*_t93 + _t188*_t90 + _t189*_t90 + _t190*_t98 + _t198;
  const double d3F_dna_dnb2 = _t107*_t216 + _t111*_t213 + _t120*_t174 + _t158*_t98 + _t190*_t191 + _t198 + 0.69457230103866663*_t199 + 1.8521928027697778*_t200 + _t208*_t64 + (0.4e1 / 0.9e1)*_t209 + (0.8e1 / 0.27e2)*_t210 + _t211*_t212 + (0.4e1 / 0.9e1)*_t217 + _t50*_t93 + _t66*_t91;
  const double d3F_dnb3 = _t119*_t216 + _t120*_t123 + _t120*_t228 + _t159*_t190 + _t173 + 2.0837169031159997*_t199 + 2.7782892041546665*_t200 + (0.4e1 / 0.3e1)*_t209 + (0.4e1 / 0.9e1)*_t210 + (0.4e1 / 0.3e1)*_t217 + _t227*_t64 + _t229*_t90;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
#endif
#if _KMAX >= 4
  const double _t230 = _t143*_t65;
  const double _t231 = _t55*_t87;
  const double _t232 = _t146*_t231;
  const double _t233 = 2.7782892041546665*_t193;
  const double _t234 = _t121*_t3;
  const double _t235 = _t122*_t84;
  const double _t236 = _t235*_t86;
  const double _t237 = _t29*_t66;
  const double _t238 = _t3*_t87;
  const double _t239 = 5.556578408309333*_t122;
  const double _t240 = _t161*_t50;
  const double _t241 = (0.56e2 / 0.81e2)*_t35/(_t33 * _t33 * _t33 * _t33);
  const double _t242 = 0.24e2*_t129;
  const double _t243 = 0.24e2*_t9/pow(_t1, 0.5e1);
  const double _t244 = -_t242 + _t243;
  const double _t245 = (0.8e1 / 0.9e1)*_t69;
  const double _t246 = (0.56e2 / 0.81e2)*_t42/(_t40 * _t40 * _t40 * _t40);
  const double _t247 = (0.8e1 / 0.9e1)*_t81;
  const double _t248 = _t49*_t92;
  const double _t249 = (0.8e1 / 0.9e1)*_t84;
  const double _t250 = _t108*_t143;
  const double _t251 = _t163*_t48;
  const double _t252 = _t251*_t94;
  const double _t253 = _t166*_t252;
  const double _t254 = _t253*_t46;
  const double _t255 = _t149*_t19;
  const double _t256 = _t214*_t86;
  const double _t257 = (0.2e1 / 0.3e1)*_t151;
  const double _t258 = _t89*_t92;
  const double _t259 = (0.8e1 / 0.9e1)*_t87;
  const double _t260 = _t2*_t88;
  const double _t261 = _t260*_t87;
  const double _t262 = _t146*_t261;
  const double _t263 = _t150*_t155;
  const double _t264 = _t155*_t86;
  const double _t265 = _t157*_t84;
  const double _t266 = 4.4133637991499644*_t97;
  const double _t267 = _t170*_t251*_t53;
  const double _t268 = _t166*_t267;
  const double _t269 = _t268*_t46;
  const double _t270 = _t19*_t95;
  const double _t271 = _t270*_t87;
  const double _t272 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t273 = _t129*_t20/M_PI;
  const double _t274 = 1.0386237099525923*_t165*_t272 + (0.40e2 / 0.243e3)*_t166*_t27 - 14.848856800184945*_t170*_t25*_t273 - 4.1544948398103694*_t171*_t272 + 29.697713600369891*(_t25 * _t25 * _t25)*_t273/(_t54 * _t54 * _t54 * _t54) + 1.0289960015387656*_t56*_t72 - 0.65383167394814357*_t96/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t275 = 2.0837169031159997*_t65;
  const double _t276 = _t186*_t231;
  const double _t277 = _t123*_t46;
  const double _t278 = 2.7782892041546665*_t122;
  const double _t279 = 0.12e2*_t129;
  const double _t280 = _t243 - _t279;
  const double _t281 = (0.4e1 / 0.3e1)*_t108;
  const double _t282 = (0.4e1 / 0.9e1)*_t248;
  const double _t283 = _t167*_t252;
  const double _t284 = (0.2e1 / 0.3e1)*_t187;
  const double _t285 = (0.4e1 / 0.3e1)*_t196;
  const double _t286 = (0.4e1 / 0.3e1)*_t155;
  const double _t287 = (0.4e1 / 0.9e1)*_t258;
  const double _t288 = _t172*_t267;
  const double _t289 = 2.2066818995749817*_t97;
  const double _t290 = 2.7782892041546665*_t107;
  const double _t291 = _t3*_t65;
  const double _t292 = _t110*_t3;
  const double _t293 = _t110*_t46;
  const double _t294 = _t107*_t157;
  const double _t295 = _t270*_t293;
  const double _t296 = _t107*_t282 + _t159*_t294 + _t159*_t295 + _t233*_t292 + _t274 + _t287*_t293 + _t290*_t291;
  const double _t297 = _t186*_t55;
  const double _t298 = _t297*_t46;
  const double _t299 = 1.3891446020773333*_t193;
  const double _t300 = _t110*_t122;
  const double _t301 = _t100*_t29;
  const double _t302 = _t122*_t91;
  const double _t303 = _t161*_t185;
  const double _t304 = _t49*_t93;
  const double _t305 = _t253*_t63;
  const double _t306 = (0.1e1 / 0.2e1)*_t115 + (0.1e1 / 0.2e1)*_t118;
  const double _t307 = _t186*_t257;
  const double _t308 = _t307*_t46;
  const double _t309 = _t89*_t93;
  const double _t310 = _t186*_t260;
  const double _t311 = _t211*_t260*_t46;
  const double _t312 = (0.8e1 / 0.9e1)*_t155;
  const double _t313 = _t110*_t155;
  const double _t314 = _t107*_t313;
  const double _t315 = 4.4408920985006262e-16*_t168;
  const double _t316 = _t268*_t63;
  const double _t317 = _t119*_t157;
  const double _t318 = 2.9422425327666426*_t97;
  const double _t319 = _t120*_t270;
  const double _t320 = _t227*_t65;
  const double _t321 = _t120*_t297;
  const double _t322 = _t199*_t3;
  const double _t323 = _t120*_t3;
  const double _t324 = _t243 + _t279;
  const double _t325 = _t108*_t227;
  const double _t326 = _t151*_t211;
  const double _t327 = _t213*_t214;
  const double _t328 = _t222 + _t226;
  const double _t329 = _t120*_t310;
  const double _t330 = _t155*_t229;
  const double _t331 = (0.8e1 / 0.9e1)*_t119;
  const double _t332 = _t242 + _t243;
  const double d4F_dna4 = _t111*(_t135 + _t142) + _t143*_t256 + _t146*_t150*_t257 + _t146*_t153 + _t148*((0.1e1 / 0.2e1)*_t77 + (0.1e1 / 0.2e1)*_t83) + _t149*_t233 + _t152*_t255 + 2.7782892041546665*_t230 + 2.7782892041546665*_t232 + 5.556578408309333*_t234 + 5.556578408309333*_t236 - 2.4695904036930365*_t237 + _t238*_t239 - 0.32e2 / 0.81e2*_t240 + _t248*_t249 + (0.16e2 / 0.9e1)*_t250 - 1.5579355649288893*_t254 + _t258*_t259 + (0.16e2 / 0.9e1)*_t262 + (0.16e2 / 0.9e1)*_t263 + (0.32e2 / 0.9e1)*_t264*_t84 + _t265*_t266 + _t266*_t271 + 6.2317422597155572*_t269 + _t274 + _t64*((0.3e1 / 0.2e1)*my_piecewise3(_t15, 0, -_t136*_t247*_t39 + (0.16e2 / 0.9e1)*_t138*_t42*_t78*_t79 - _t140*(_t78 * _t78) - _t246*(_t39 * _t39 * _t39 * _t39) + (0.2e1 / 0.3e1)*_t41*_t42*my_piecewise3(_t16, -_t244, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t6, 0, (0.16e2 / 0.9e1)*_t126*_t35*_t67*_t76 - _t132*_t245*_t32 - _t133*(_t76 * _t76) - _t241*(_t32 * _t32 * _t32 * _t32) + (0.2e1 / 0.3e1)*_t34*_t35*my_piecewise3(_t8, _t244, 0)));
  const double d4F_dna3_dnb = -_t100*_t160 + _t107*_t147*_t255 + _t110*_t143*_t90 + _t111*(_t179 + _t183) + _t123*_t188 + _t123*_t189 + _t146*_t147*_t189 + _t146*_t187*_t212 + _t148*((0.1e1 / 0.2e1)*_t103 + (0.1e1 / 0.2e1)*_t106) + _t150*_t174 + _t150*_t228 + _t152*_t19*_t284 + _t154*_t186 - _t162*_t185 + _t169*_t190 + (0.2e1 / 0.3e1)*_t184*_t256 + _t184*_t275 + _t184*_t281 + (0.4e1 / 0.3e1)*_t186*_t261 + _t187*_t277 + _t187*_t285 + _t188*_t286 + _t189*_t286 + 0.69457230103866663*_t230 + 0.69457230103866663*_t232 + 2.7782892041546665*_t234 + 1.3891446020773333*_t236 - 1.8521928027697776*_t237 + _t238*_t278 - 0.8e1 / 0.27e2*_t240 + _t249*_t264 + (0.4e1 / 0.9e1)*_t250 - 1.168451673696667*_t254 + (0.4e1 / 0.9e1)*_t262 + (0.4e1 / 0.9e1)*_t263 + _t265*_t289 + 4.6738066947866681*_t269 + _t271*_t289 + 2.0837169031159997*_t276 + _t282*_t84 - _t283*_t63 + _t287*_t87 + _t288*_t63 + _t296 + _t64*((0.3e1 / 0.2e1)*my_piecewise3(_t15, 0, (0.8e1 / 0.9e1)*_t104*_t138*_t42*_t79 - _t104*_t141 - _t105*_t136 - _t137*_t246*_t59 + (0.8e1 / 0.9e1)*_t138*_t39*_t42*_t59*_t78 - _t140*_t180*_t39 + (0.2e1 / 0.3e1)*_t41*_t42*my_piecewise3(_t16, -_t280, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t6, 0, (0.8e1 / 0.9e1)*_t101*_t126*_t35*_t67 - _t101*_t134 - _t102*_t132 - _t125*_t241*_t61 + (0.8e1 / 0.9e1)*_t126*_t32*_t35*_t61*_t76 - _t133*_t176*_t32 + (0.2e1 / 0.3e1)*_t34*_t35*my_piecewise3(_t8, _t280, 0)));
  const double d4F_dna2_dnb2 = _t107*_t214*_t284 + (0.16e2 / 0.27e2)*_t107*_t248 + 3.7043856055395556*_t107*_t291 + _t111*(_t204 + _t207) + _t119*_t304 + _t120*_t302 + _t120*_t309 + _t121*_t91 + 1.3891446020773333*_t122*_t189 + _t148*_t306 + _t158*_t315 + _t184*_t192 + _t184*_t195 + _t184*_t216 + _t187*_t197 + _t187*_t299 + _t187*_t308 + _t188*_t228 + _t188*_t312 + _t189*_t307 + _t189*_t312 + _t190*_t315 + _t192*_t208 + 3.7043856055395556*_t193*_t292 + _t194*_t235 + _t194*_t298 + _t195*_t208 + _t197*_t213 + _t199*_t91 + _t208*_t86*_t90 + _t213*_t299 + _t213*_t84*_t90 - 1.2347952018465187*_t237 - 0.16e2 / 0.81e2*_t240 - 0.77896778246444454*_t254 + (0.16e2 / 0.27e2)*_t258*_t293 + _t259*_t310 + _t265*_t98 + 3.1158711298577781*_t269 + _t271*_t98 + _t274 + 1.3891446020773333*_t276 + _t290*_t300 + _t294*_t318 + _t295*_t318 - 1.2347952018465187*_t301 + _t302*_t87 - 0.16e2 / 0.81e2*_t303 + _t304*_t84 - 0.77896778246444454*_t305 + _t309*_t87 + (0.8e1 / 0.9e1)*_t311 + (0.16e2 / 0.9e1)*_t314 + 3.1158711298577781*_t316 + _t317*_t98 + _t319*_t98 + _t64*((0.3e1 / 0.2e1)*my_piecewise3(_t15, 0, -(_t104 * _t104)*_t181 + (0.32e2 / 0.27e2)*_t104*_t138*_t39*_t42*_t59 + (0.8e1 / 0.27e2)*_t116*_t138*_t42*_t78 - _t116*_t246*_t79 + (0.8e1 / 0.27e2)*_t117*_t138*_t42*_t79 - _t180*_t181*_t59 - _t181*_t205*_t39 - _t206*_t78 + (0.2e1 / 0.3e1)*_t41*_t42*my_piecewise3(_t16, -_t243, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t6, 0, -(_t101 * _t101)*_t177 + (0.32e2 / 0.27e2)*_t101*_t126*_t32*_t35*_t61 + (0.8e1 / 0.27e2)*_t113*_t126*_t35*_t67 + (0.8e1 / 0.27e2)*_t114*_t126*_t35*_t76 - _t114*_t241*_t67 - _t176*_t177*_t61 - _t177*_t202*_t32 - _t203*_t76 + (0.2e1 / 0.3e1)*_t34*_t35*my_piecewise3(_t8, _t243, 0)));
  const double d4F_dna_dnb3 = 4.1674338062319993*_t107*_t300 + _t107*_t326 + _t107*_t327 + _t110*_t212*_t306 + 2.0837169031159997*_t110*_t298 + _t111*_t328 + _t119*_t122*_t194 + _t119*_t282 + _t120*_t287 + _t158*_t169 + _t159*_t317 + _t159*_t319 - _t160*_t66 - _t162*_t50 + 6.6613381477509392e-16*_t168*_t190 + _t174*_t229 + _t208*_t215 + _t208*_t275 + _t208*_t281 + _t213*_t277 + _t213*_t285 + _t213*_t308 + _t278*_t323 - _t283*_t46 + _t288*_t46 + _t296 - 1.8521928027697783*_t301 - 0.8e1 / 0.27e2*_t303 - 1.1684516736966668*_t305 + (0.4e1 / 0.3e1)*_t311 + _t313*_t331 + (0.8e1 / 0.3e1)*_t314 + 4.6738066947866672*_t316 + 0.69457230103866663*_t320 + 0.69457230103866663*_t321 + 2.7782892041546665*_t322 + (0.4e1 / 0.9e1)*_t325 + (0.4e1 / 0.9e1)*_t329 + (0.4e1 / 0.9e1)*_t330 + _t64*((0.3e1 / 0.2e1)*my_piecewise3(_t15, 0, (0.8e1 / 0.9e1)*_t104*_t116*_t138*_t42 - _t104*_t225 + (0.8e1 / 0.9e1)*_t117*_t138*_t39*_t42*_t59 - _t140*_t205*_t59 - _t223*_t246*_t39 - _t224*_t39*_t82 + (0.2e1 / 0.3e1)*_t41*_t42*my_piecewise3(_t16, -_t324, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t6, 0, (0.8e1 / 0.9e1)*_t101*_t114*_t126*_t35 - _t101*_t221 + (0.8e1 / 0.9e1)*_t113*_t126*_t32*_t35*_t61 - _t133*_t202*_t61 - _t219*_t32*_t70 - _t220*_t241*_t32 + (0.2e1 / 0.3e1)*_t34*_t35*my_piecewise3(_t8, _t324, 0)));
  const double d4F_dnb4 = 5.556578408309333*_t119*_t300 + (0.32e2 / 0.9e1)*_t119*_t313 + _t119*_t326 + _t119*_t327 + _t120*_t147*_t306 + (0.8e1 / 0.9e1)*_t120*_t258 + _t215*_t227 + _t229*_t278 + _t229*_t307 + _t239*_t323 + _t248*_t331 + _t266*_t317 + _t266*_t319 + _t274 - 2.4695904036930365*_t301 - 0.32e2 / 0.81e2*_t303 - 1.5579355649288893*_t305 + 6.2317422597155572*_t316 + 2.7782892041546665*_t320 + 2.7782892041546665*_t321 + 5.556578408309333*_t322 + (0.16e2 / 0.9e1)*_t325 + _t328*_t63*_t90 + (0.16e2 / 0.9e1)*_t329 + (0.16e2 / 0.9e1)*_t330 + _t64*((0.3e1 / 0.2e1)*my_piecewise3(_t15, 0, (0.16e2 / 0.9e1)*_t116*_t117*_t138*_t42 - (_t117 * _t117)*_t140 - _t224*_t247*_t59 - _t246*(_t59 * _t59 * _t59 * _t59) + (0.2e1 / 0.3e1)*_t41*_t42*my_piecewise3(_t16, -_t332, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t6, 0, -(_t113 * _t113)*_t133 + (0.16e2 / 0.9e1)*_t113*_t114*_t126*_t35 - _t219*_t245*_t61 - _t241*(_t61 * _t61 * _t61 * _t61) + (0.2e1 / 0.3e1)*_t34*_t35*my_piecewise3(_t8, _t332, 0)));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
#endif
#endif
}
#endif