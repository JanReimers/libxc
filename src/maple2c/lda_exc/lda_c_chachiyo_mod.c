/*
  Generated from python/lda_exc/lda_c_chachiyo_mod.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_chachiyo_mod
*/

#ifndef _LDA_C_CHACHIYO_MOD_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void e0(const xc_func_type *p, double rs, double *out) {
  const lda_c_chachiyo_mod_params *params = (const lda_c_chachiyo_mod_params *)(p->params);

  const double _t1 = (0.1e1 / (rs * rs));
  const double _t2 = _t1*params->cp + params->bp/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t1*params->bp;
  const double _t4 = (0.1e1 / (rs * rs * rs));
  const double _t5 = 0.2e1*_t4;
  const double _t6 = _t3 + _t5*params->cp;
  const double _t7 = -_t6;
  const double _t8 = _t2 + 0.1e1;
  const double _t9 = params->ap/_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = (0.1e1 / (rs * rs * rs * rs));
  const double _t11 = 0.6e1*_t10;
  const double _t12 = _t11*params->cp + _t5*params->bp;
  const double _t13 = params->ap/(_t8 * _t8);
  const double _t14 = _t13*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = 0.24e2/pow(rs, 0.5e1);
  const double _t16 = _t11*params->bp + _t15*params->cp;
  const double _t17 = -_t16;
  const double _t18 = -_t12;
  const double _t19 = _t13*_t6;
  const double _t20 = 0.4e1*_t4;
  const double _t21 = _t20*params->cp + 0.2e1*_t3;
  const double _t22 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t23 = _t22*_t6*_t7*params->ap;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t24 = 0.3e1*_t12;
  const double _t25 = _t21*_t22*params->ap;
#endif

  const double f = params->ap*xc_log1p(_t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t7*_t9;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t12*_t9 + _t14*_t6;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.2e1*_t12*_t19 + _t14*_t18 + _t17*_t9 + _t21*_t23;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t13*_t18*_t24 + _t14*_t16 + 0.3e1*_t17*_t19 + 0.2e1*_t18*_t25*_t7 + _t21*_t6*_t7*params->ap*(0.3e1*_t3 + 0.6e1*_t4*params->cp)/(_t8 * _t8 * _t8 * _t8) + _t23*(-0.12e2*_t10*params->cp - _t20*params->bp) + _t24*_t25*_t6 + _t9*(_t15*params->bp + 0.120e3*params->cp/pow(rs, 0.6e1));
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void e1(const xc_func_type *p, double rs, double *out) {
  const lda_c_chachiyo_mod_params *params = (const lda_c_chachiyo_mod_params *)(p->params);

  const double _t1 = (0.1e1 / (rs * rs));
  const double _t2 = _t1*params->cf + params->bf/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t1*params->bf;
  const double _t4 = (0.1e1 / (rs * rs * rs));
  const double _t5 = 0.2e1*_t4;
  const double _t6 = _t3 + _t5*params->cf;
  const double _t7 = -_t6;
  const double _t8 = _t2 + 0.1e1;
  const double _t9 = params->af/_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = (0.1e1 / (rs * rs * rs * rs));
  const double _t11 = 0.6e1*_t10;
  const double _t12 = _t11*params->cf + _t5*params->bf;
  const double _t13 = params->af/(_t8 * _t8);
  const double _t14 = _t13*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = 0.24e2/pow(rs, 0.5e1);
  const double _t16 = _t11*params->bf + _t15*params->cf;
  const double _t17 = -_t16;
  const double _t18 = -_t12;
  const double _t19 = _t13*_t6;
  const double _t20 = 0.4e1*_t4;
  const double _t21 = _t20*params->cf + 0.2e1*_t3;
  const double _t22 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t23 = _t22*_t6*_t7*params->af;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t24 = 0.3e1*_t12;
  const double _t25 = _t21*_t22*params->af;
#endif

  const double f = params->af*xc_log1p(_t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t7*_t9;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t12*_t9 + _t14*_t6;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.2e1*_t12*_t19 + _t14*_t18 + _t17*_t9 + _t21*_t23;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t13*_t18*_t24 + _t14*_t16 + 0.3e1*_t17*_t19 + 0.2e1*_t18*_t25*_t7 + _t21*_t6*_t7*params->af*(0.3e1*_t3 + 0.6e1*_t4*params->cf)/(_t8 * _t8 * _t8 * _t8) + _t23*(-0.12e2*_t10*params->cf - _t20*params->bf) + _t24*_t25*_t6 + _t9*(_t15*params->bf + 0.120e3*params->cf/pow(rs, 0.6e1));
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void g(const xc_func_type *p, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void g_zeta(const xc_func_type *p, double zeta, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, zeta, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -zeta, 0.2e1 / 0.3e1, _hc1);
  double _hc2[5];
  g(p, zeta, _hc2);
  const double _t1 = ((_hc2[0]) * (_hc2[0])) + _hc2[0] + 0.1e1;
  const double _t2 = -_hc0[0] - _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = -_hc0[5] + _hc1[5];
  const double _t4 = 0.2e1*_hc2[0];
  const double _t5 = _hc2[1]*_t4 + _hc2[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = -_hc0[9] - _hc1[9];
  const double _t7 = 0.2e1*((_hc2[1]) * (_hc2[1])) + _hc2[2]*_t4 + _hc2[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = -_hc0[12] + _hc1[12];
  const double _t9 = 0.6e1*_hc2[1]*_hc2[2] + _hc2[3]*_t4 + _hc2[3];
#endif

  const double f = _t1*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = _t1*_t3 + _t2*_t5;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = _t1*_t6 + _t2*_t7 + 0.2e1*_t3*_t5;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = _t1*_t8 + _t2*_t9 + 0.3e1*_t3*_t7 + 0.3e1*_t5*_t6;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzeta4 = _t1*(-_hc0[14] - _hc1[14]) + _t2*(0.8e1*_hc2[1]*_hc2[3] + 0.6e1*((_hc2[2]) * (_hc2[2])) + _hc2[4]*_t4 + _hc2[4]) + 0.4e1*_t3*_t9 + 0.4e1*_t5*_t8 + 0.6e1*_t6*_t7;
  out[4] = d4f_dzeta4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_chachiyo(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[5];
  e0(p, rs, _hc0);
  double _hc1[5];
  e1(p, rs, _hc1);
  double _hc2[5];
  g_zeta(p, zeta, _hc2);
  const double _t1 = -_hc0[0] + _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = -_hc0[1] + _hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = -_hc0[2] + _hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = -_hc0[3] + _hc1[3];
#endif

  const double f = _hc0[0] + _hc2[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = _hc2[1]*_t1;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = _hc2[2]*_t1;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = _hc2[3]*_t1;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzeta4 = _hc2[4]*_t1;
  out[4] = d4f_dzeta4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1] + _hc2[0]*_t2;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = _hc2[1]*_t2;
  out[6] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dzeta2 = _hc2[2]*_t2;
  out[7] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dzeta3 = _hc2[3]*_t2;
  out[8] = d4f_drs_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2] + _hc2[0]*_t3;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dzeta = _hc2[1]*_t3;
  out[10] = d3f_drs2_dzeta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dzeta2 = _hc2[2]*_t3;
  out[11] = d4f_drs2_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3] + _hc2[0]*_t4;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dzeta = _hc2[1]*_t4;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = _hc0[4] + _hc2[0]*(-_hc0[4] + _hc1[4]);
  out[14] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _LDA_C_CHACHIYO_MOD_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "lda_c_chachiyo_mod.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "lda_c_chachiyo_mod.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "lda_c_chachiyo_mod.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "lda_c_chachiyo_mod.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "lda_c_chachiyo_mod.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "lda_c_chachiyo_mod.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "lda_c_chachiyo_mod.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "lda_c_chachiyo_mod.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "lda_c_chachiyo_mod.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "lda_c_chachiyo_mod.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_c_chachiyo_mod_params *params = (const lda_c_chachiyo_mod_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0));
  const double _t6 = _t5*(_t5 + ((_t5 + 0.1e1) * (_t5 + 0.1e1)) + 0.2e1);
  const double _t7 = 0.2e1*_t6;
  double _hc0[5];
  e0(p, _t4, _hc0);
  double _hc1[5];
  e1(p, _t4, _hc1);
  const double _t8 = _hc0[0] - _t7*(-_hc0[0] + _hc1[0]);
  const double zk = _t8;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = (0.1e1 / 0.6e1)*_t9;
  const double _t11 = _hc0[1]*_t3;
  const double _t12 = _t10*_t11;
  const double _t13 = _hc1[1]*_t3;
  const double _t14 = -_t10*_t13 + _t12;
  const double dF_dna = _t8 + na*(-_t12 - _t14*_t7);
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
#endif
#if _KMAX >= 2
  const double _t15 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t16 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t17 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t19 = _t16*_t17;
  const double _t20 = _hc0[2]*_t19;
  const double _t21 = (0.2e1 / 0.9e1)*_t11*_t15 + (0.1e1 / 0.36e2)*_t18*_t20;
  const double _t22 = (0.2e1 / 0.9e1)*_hc1[1]*_t1*_t15*_t2 + (0.1e1 / 0.36e2)*_hc1[2]*_t16*_t17*_t18 - _t21;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t11*_t9 - 0.4e1*_t14*_t6 + na*(_t21 - _t22*_t7);
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
#endif
#if _KMAX >= 3
  const double _t23 = (0.1e1 / (M_PI));
  const double _t24 = (0.1e1 / (na * na * na * na));
  const double _t25 = (0.1e1 / 0.36e2)*_t24;
  const double _t26 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t27 = (0.14e2 / 0.27e2)*_t26;
  const double _t28 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = (0.1e1 / 0.9e1)*_t28;
  const double _t30 = _hc0[3]*_t23;
  const double _t31 = _t11*_t27 + _t20*_t29 + _t25*_t30;
  const double _t32 = -_hc1[2]*_t19*_t29 - _hc1[3]*_t23*_t25 - _t13*_t27 + _t31;
  const double d3F_dna3 = (0.2e1 / 0.3e1)*_t11*_t15 + (0.1e1 / 0.12e2)*_t18*_t20 - 0.6e1*_t22*_t6 + na*(-_t31 - _t32*_t7);
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
#endif
#if _KMAX >= 4
  const double _t33 = pow(na, -0.5e1);
  const double _t34 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t35 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t36 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t37 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t38 = (0.1e1 / 0.216e3)*_hc0[4]*_t1*_t36*_t37 + (0.140e3 / 0.81e2)*_t11*_t34 + (0.40e2 / 0.81e2)*_t20*_t35 + (0.2e1 / 0.9e1)*_t30*_t33;
  const double d4F_dna4 = -0.56e2 / 0.27e2*_t11*_t26 - 0.4e1 / 0.9e1*_t20*_t28 - 0.1e1 / 0.9e1*_t24*_t30 - 0.8e1*_t32*_t6 + na*(_t38 - _t7*((0.140e3 / 0.81e2)*_hc1[1]*_t1*_t2*_t34 + (0.40e2 / 0.81e2)*_hc1[2]*_t16*_t17*_t35 + (0.2e1 / 0.9e1)*_hc1[3]*_t23*_t33 + (0.1e1 / 0.216e3)*_hc1[4]*_t1*_t36*_t37 - _t38));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(_t1);
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = _t6*(-_t7 + 0.2e1*na);
  const double _t9 = _t8 <= 0;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t11 = _t8 > 0;
  const double _t12 = na - nb;
  const double _t13 = _t12*_t6;
  const double _t14 = p->zeta_threshold - 0.1e1;
  const double _t15 = my_piecewise3(_t11, _t13, _t14);
  const double _t16 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t15));
  const double _t17 = my_piecewise3(_t9, _t10, _t16);
  const double _t18 = _t6*(-_t7 + 0.2e1*nb);
  const double _t19 = _t18 <= 0;
  const double _t20 = _t18 > 0;
  const double _t21 = my_piecewise3(_t20, -_t13, _t14);
  const double _t22 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t21));
  const double _t23 = my_piecewise3(_t19, _t10, _t22);
  const double _t24 = -_t17 - _t23;
  const double _t26 = (0.1e1 / 0.2e1)*_t17 + (0.1e1 / 0.2e1)*_t23;
  const double _t27 = _t26 + 0.1e1;
  const double _t28 = _t26 + (_t27 * _t27) + 0.2e1;
  double _hc0[5];
  e0(p, _t5, _hc0);
  double _hc1[5];
  e1(p, _t5, _hc1);
  const double _t25 = -_hc0[0] + _hc1[0];
  const double _t29 = _t25*_t28;
  const double _t30 = _hc0[0] + _t24*_t29;
  const double zk = _t30;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t31 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t32 = (0.1e1 / 0.6e1)*_t31;
  const double _t37 = _t24*_t28;
  const double _t40 = (0.1e1 / (_t1 * _t1));
  const double _t41 = _t12*_t40;
  const double _t42 = _t41 - _t6;
  const double _t43 = my_piecewise3(_t11, -_t42, 0);
  const double _t44 = _t15 + 0.1e1;
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = _t16 + 0.1e1;
  const double _t47 = (0.2e1 / 0.3e1)*_t46;
  const double _t48 = _t45*_t47;
  const double _t49 = my_piecewise3(_t9, 0, _t43*_t48);
  const double _t50 = my_piecewise3(_t20, _t42, 0);
  const double _t51 = _t21 + 0.1e1;
  const double _t52 = (0.1e1 / (_t51));
  const double _t53 = _t22 + 0.1e1;
  const double _t54 = (0.2e1 / 0.3e1)*_t53;
  const double _t55 = _t52*_t54;
  const double _t56 = my_piecewise3(_t19, 0, _t50*_t55);
  const double _t57 = _t49 + _t56;
  const double _t58 = -_t57;
  const double _t60 = (0.1e1 / 0.2e1)*_t49 + (0.1e1 / 0.2e1)*_t56;
  const double _t61 = _t27*_t57 + _t60;
  const double _t65 = _t41 + _t6;
  const double _t66 = my_piecewise3(_t20, _t65, 0);
  const double _t67 = my_piecewise3(_t19, 0, _t55*_t66);
  const double _t68 = my_piecewise3(_t11, -_t65, 0);
  const double _t69 = my_piecewise3(_t9, 0, _t48*_t68);
  const double _t70 = _t67 + _t69;
  const double _t71 = -_t70;
  const double _t73 = (0.1e1 / 0.2e1)*_t67 + (0.1e1 / 0.2e1)*_t69;
  const double _t74 = _t27*_t70 + _t73;
  const double _t33 = _hc0[1]*_t4;
  const double _t34 = _t32*_t33;
  const double _t35 = _hc1[1]*_t4;
  const double _t36 = -_t32*_t35 + _t34;
  const double _t38 = _t36*_t37;
  const double _t39 = -_t34 + _t38;
  const double _t59 = _t29*_t58;
  const double _t62 = _t24*_t25;
  const double _t63 = _t61*_t62;
  const double _t64 = _t59 + _t63;
  const double _t72 = _t29*_t71;
  const double _t75 = _t62*_t74;
  const double _t76 = _t72 + _t75;
  const double dF_dna = _t1*(_t39 + _t64) + _t30;
  const double dF_dnb = _t1*(_t39 + _t76) + _t30;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
#endif
#if _KMAX >= 2
  const double _t77 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t78 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t79 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t80 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t81 = _t78*_t79;
  const double _t92 = (_t43 * _t43);
  const double _t93 = (0.1e1 / (_t44 * _t44));
  const double _t94 = _t46*_t93;
  const double _t95 = (0.2e1 / 0.9e1)*_t94;
  const double _t96 = 0.2e1*_t40;
  const double _t97 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t98 = 0.2e1*_t97;
  const double _t99 = _t12*_t98;
  const double _t100 = -_t96 + _t99;
  const double _t101 = my_piecewise3(_t11, _t100, 0);
  const double _t102 = my_piecewise3(_t9, 0, _t101*_t48 - _t92*_t95);
  const double _t103 = my_piecewise3(_t20, -_t100, 0);
  const double _t104 = (_t50 * _t50);
  const double _t105 = (0.1e1 / (_t51 * _t51));
  const double _t106 = _t105*_t53;
  const double _t107 = (0.2e1 / 0.9e1)*_t106;
  const double _t108 = my_piecewise3(_t19, 0, _t103*_t55 - _t104*_t107);
  const double _t109 = _t102 + _t108;
  const double _t110 = -_t109;
  const double _t112 = (0.1e1 / 0.2e1)*_t102 + (0.1e1 / 0.2e1)*_t108;
  const double _t113 = _t109*_t27 + _t112 + _t57*_t60;
  const double _t123 = my_piecewise3(_t11, _t99, 0);
  const double _t124 = _t68*_t95;
  const double _t125 = my_piecewise3(_t9, 0, _t123*_t48 - _t124*_t43);
  const double _t126 = my_piecewise3(_t20, -_t99, 0);
  const double _t127 = _t107*_t66;
  const double _t128 = my_piecewise3(_t19, 0, _t126*_t55 - _t127*_t50);
  const double _t129 = _t125 + _t128;
  const double _t130 = -_t129;
  const double _t132 = (0.1e1 / 0.2e1)*_t125 + (0.1e1 / 0.2e1)*_t128;
  const double _t133 = _t129*_t27 + _t132 + _t57*_t73;
  const double _t138 = _t96 + _t99;
  const double _t139 = my_piecewise3(_t11, _t138, 0);
  const double _t140 = (_t68 * _t68);
  const double _t141 = my_piecewise3(_t9, 0, _t139*_t48 - _t140*_t95);
  const double _t142 = (_t66 * _t66);
  const double _t143 = my_piecewise3(_t20, -_t138, 0);
  const double _t144 = my_piecewise3(_t19, 0, -_t107*_t142 + _t143*_t55);
  const double _t145 = _t141 + _t144;
  const double _t146 = -_t145;
  const double _t148 = (0.1e1 / 0.2e1)*_t141 + (0.1e1 / 0.2e1)*_t144;
  const double _t149 = _t145*_t27 + _t148 + _t70*_t73;
  const double _t151 = 0.2e1*_t71;
  const double _t82 = _hc0[2]*_t81;
  const double _t83 = (0.2e1 / 0.9e1)*_t33*_t77 + (0.1e1 / 0.36e2)*_t80*_t82;
  const double _t84 = (0.2e1 / 0.9e1)*_hc1[1]*_t2*_t3*_t77 + (0.1e1 / 0.36e2)*_hc1[2]*_t78*_t79*_t80 - _t83;
  const double _t85 = _t37*_t84;
  const double _t86 = _t83 + _t85;
  const double _t87 = _t28*_t36;
  const double _t88 = _t58*_t87;
  const double _t89 = _t24*_t36;
  const double _t90 = _t61*_t89;
  const double _t91 = 0.2e1*_t88 + 0.2e1*_t90;
  const double _t111 = _t110*_t29;
  const double _t114 = _t113*_t62;
  const double _t115 = _t25*_t58;
  const double _t116 = _t115*_t61;
  const double _t117 = _t111 + _t114 + 0.2e1*_t116;
  const double _t118 = -0.1e1 / 0.3e1*_t31*_t33 + 0.2e1*_t38;
  const double _t119 = _t25*_t74;
  const double _t120 = _t119*_t58;
  const double _t121 = _t25*_t71;
  const double _t122 = _t121*_t61;
  const double _t131 = _t130*_t29;
  const double _t134 = _t133*_t62;
  const double _t135 = _t71*_t87;
  const double _t136 = _t74*_t89;
  const double _t137 = 0.2e1*_t135 + 0.2e1*_t136;
  const double _t147 = _t146*_t29;
  const double _t150 = _t149*_t62;
  const double _t152 = _t119*_t151 + _t147 + _t150;
  const double d2F_dna2 = _t1*(_t117 + _t86 + _t91) + _t118 + 0.2e1*_t59 + 0.2e1*_t63;
  const double d2F_dna_dnb = _t1*(_t120 + _t122 + _t131 + _t134 + _t135 + _t136 + _t86 + _t88 + _t90) + _t118 + _t64 + _t76;
  const double d2F_dnb2 = _t1*(_t137 + _t152 + _t86) + _t118 + 0.2e1*_t72 + 0.2e1*_t75;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
#endif
#if _KMAX >= 3
  const double _t162 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t163 = (0.1e1 / 0.36e2)*_t162;
  const double _t164 = (0.1e1 / (M_PI));
  const double _t167 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t168 = (0.14e2 / 0.27e2)*_t167;
  const double _t170 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t171 = (0.1e1 / 0.9e1)*_t170;
  const double _t176 = (_t43 * _t43 * _t43);
  const double _t177 = (0.1e1 / (_t44 * _t44 * _t44));
  const double _t178 = (0.8e1 / 0.27e2)*_t177*_t46;
  const double _t179 = 0.6e1*_t97;
  const double _t180 = 0.6e1*_t12*_t162;
  const double _t181 = -_t179 + _t180;
  const double _t182 = my_piecewise3(_t11, -_t181, 0);
  const double _t183 = _t47*_t93;
  const double _t184 = _t101*_t183;
  const double _t185 = my_piecewise3(_t9, 0, _t176*_t178 + _t182*_t48 - _t184*_t43);
  const double _t186 = my_piecewise3(_t20, _t181, 0);
  const double _t187 = (_t50 * _t50 * _t50);
  const double _t188 = (0.1e1 / (_t51 * _t51 * _t51));
  const double _t189 = (0.8e1 / 0.27e2)*_t188*_t53;
  const double _t190 = _t105*_t54;
  const double _t191 = _t103*_t190;
  const double _t192 = my_piecewise3(_t19, 0, _t186*_t55 + _t187*_t189 - _t191*_t50);
  const double _t193 = _t185 + _t192;
  const double _t194 = -_t193;
  const double _t196 = 0.2e1*_t60;
  const double _t197 = (0.1e1 / 0.2e1)*_t185 + (0.1e1 / 0.2e1)*_t192;
  const double _t198 = _t109*_t196 + _t112*_t57 + _t193*_t27 + _t197;
  const double _t207 = _t180 - _t98;
  const double _t208 = my_piecewise3(_t11, -_t207, 0);
  const double _t209 = (0.4e1 / 0.9e1)*_t94;
  const double _t210 = _t123*_t209;
  const double _t211 = my_piecewise3(_t9, 0, -_t101*_t124 + _t178*_t68*_t92 + _t208*_t48 - _t210*_t43);
  const double _t212 = my_piecewise3(_t20, _t207, 0);
  const double _t213 = (0.4e1 / 0.9e1)*_t106;
  const double _t214 = _t126*_t213;
  const double _t215 = my_piecewise3(_t19, 0, -_t103*_t127 + _t104*_t189*_t66 + _t212*_t55 - _t214*_t50);
  const double _t216 = _t211 + _t215;
  const double _t217 = -_t216;
  const double _t219 = (0.1e1 / 0.2e1)*_t211 + (0.1e1 / 0.2e1)*_t215;
  const double _t220 = _t109*_t73 + _t129*_t60 + _t132*_t57 + _t216*_t27 + _t219;
  const double _t224 = 0.2e1*_t133;
  const double _t225 = 0.2e1*_t130;
  const double _t234 = _t180 + _t98;
  const double _t235 = my_piecewise3(_t11, -_t234, 0);
  const double _t236 = _t139*_t95;
  const double _t237 = my_piecewise3(_t9, 0, _t140*_t178*_t43 - _t210*_t68 + _t235*_t48 - _t236*_t43);
  const double _t238 = my_piecewise3(_t20, _t234, 0);
  const double _t239 = _t107*_t143;
  const double _t240 = my_piecewise3(_t19, 0, _t142*_t189*_t50 - _t214*_t66 + _t238*_t55 - _t239*_t50);
  const double _t241 = _t237 + _t240;
  const double _t242 = -_t241;
  const double _t244 = 0.2e1*_t73;
  const double _t245 = (0.1e1 / 0.2e1)*_t237 + (0.1e1 / 0.2e1)*_t240;
  const double _t246 = _t129*_t244 + _t148*_t57 + _t241*_t27 + _t245;
  const double _t250 = 0.6e1*_t71;
  const double _t253 = _t179 + _t180;
  const double _t254 = my_piecewise3(_t11, -_t253, 0);
  const double _t255 = (_t68 * _t68 * _t68);
  const double _t256 = _t139*_t183;
  const double _t257 = my_piecewise3(_t9, 0, _t178*_t255 + _t254*_t48 - _t256*_t68);
  const double _t258 = (_t66 * _t66 * _t66);
  const double _t259 = my_piecewise3(_t20, _t253, 0);
  const double _t260 = _t143*_t190;
  const double _t261 = my_piecewise3(_t19, 0, _t189*_t258 + _t259*_t55 - _t260*_t66);
  const double _t262 = _t257 + _t261;
  const double _t263 = -_t262;
  const double _t265 = (0.1e1 / 0.2e1)*_t257 + (0.1e1 / 0.2e1)*_t261;
  const double _t266 = _t145*_t244 + _t148*_t70 + _t262*_t27 + _t265;
  const double _t153 = _t110*_t87;
  const double _t154 = _t113*_t89;
  const double _t155 = _t36*_t58;
  const double _t156 = _t155*_t61;
  const double _t157 = _t28*_t84;
  const double _t158 = _t157*_t58;
  const double _t159 = _t24*_t84;
  const double _t160 = _t159*_t61;
  const double _t161 = 0.3e1*_t158 + 0.3e1*_t160;
  const double _t165 = _hc0[3]*_t164;
  const double _t166 = _t163*_t165;
  const double _t169 = _t168*_t33;
  const double _t172 = _t171*_t82;
  const double _t173 = -_hc1[2]*_t171*_t81 - _hc1[3]*_t163*_t164 + _t166 - _t168*_t35 + _t169 + _t172;
  const double _t174 = _t173*_t37;
  const double _t175 = -_t166 - _t169 - _t172 + _t174;
  const double _t195 = _t194*_t29;
  const double _t199 = _t198*_t62;
  const double _t200 = _t113*_t115;
  const double _t201 = _t25*_t61;
  const double _t202 = _t110*_t201;
  const double _t203 = _t195 + _t199 + 0.3e1*_t200 + 0.3e1*_t202;
  const double _t204 = (0.2e1 / 0.3e1)*_t33*_t77 + (0.1e1 / 0.12e2)*_t80*_t82 + 0.3e1*_t85;
  const double _t205 = _t113*_t121;
  const double _t206 = _t110*_t119;
  const double _t218 = _t217*_t29;
  const double _t221 = _t220*_t62;
  const double _t222 = _t157*_t71;
  const double _t223 = _t159*_t74;
  const double _t226 = _t155*_t74;
  const double _t227 = _t151*_t36;
  const double _t228 = _t175 + _t224*_t89 + _t225*_t87 + 0.2e1*_t226 + _t227*_t61;
  const double _t229 = 0.2e1*_t120 + 0.2e1*_t122 + 0.2e1*_t131 + 0.2e1*_t134 + _t204;
  const double _t230 = _t149*_t25;
  const double _t231 = _t230*_t58;
  const double _t232 = _t146*_t25;
  const double _t233 = _t232*_t61;
  const double _t243 = _t242*_t29;
  const double _t247 = _t246*_t62;
  const double _t248 = _t146*_t87;
  const double _t249 = _t149*_t89;
  const double _t251 = _t36*_t74;
  const double _t252 = 0.3e1*_t222 + 0.3e1*_t223;
  const double _t264 = _t263*_t29;
  const double _t267 = _t266*_t62;
  const double _t268 = 0.3e1*_t121;
  const double _t269 = 0.3e1*_t119;
  const double _t270 = _t146*_t269 + _t149*_t268 + _t264 + _t267;
  const double d3F_dna3 = _t1*(0.3e1*_t153 + 0.3e1*_t154 + 0.6e1*_t156 + _t161 + _t175 + _t203) + 0.3e1*_t111 + 0.3e1*_t114 + 0.6e1*_t116 + _t204 + 0.6e1*_t88 + 0.6e1*_t90;
  const double d3F_dna2_dnb = _t1*(_t115*_t224 + _t153 + _t154 + 0.2e1*_t156 + 0.2e1*_t158 + 0.2e1*_t160 + _t201*_t225 + _t205 + _t206 + _t218 + _t221 + _t222 + _t223 + _t228) + _t117 + _t137 + _t229 + 0.4e1*_t88 + 0.4e1*_t90;
  const double d3F_dna_dnb2 = _t1*(_t119*_t225 + _t121*_t224 + _t158 + _t160 + 0.2e1*_t222 + 0.2e1*_t223 + _t227*_t74 + _t228 + _t231 + _t233 + _t243 + _t247 + _t248 + _t249) + 0.4e1*_t135 + 0.4e1*_t136 + _t152 + _t229 + _t91;
  const double d3F_dnb3 = _t1*(_t175 + 0.3e1*_t248 + 0.3e1*_t249 + _t250*_t251 + _t252 + _t270) + _t119*_t250 + 0.6e1*_t135 + 0.6e1*_t136 + 0.3e1*_t147 + 0.3e1*_t150 + _t204;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
#endif
#if _KMAX >= 4
  const double _t271 = (0.56e2 / 0.81e2)*_t46/(_t44 * _t44 * _t44 * _t44);
  const double _t272 = 0.24e2*_t162;
  const double _t273 = pow(_t1, -0.5e1);
  const double _t274 = 0.24e2*_t12*_t273;
  const double _t275 = -_t272 + _t274;
  const double _t276 = (0.8e1 / 0.9e1)*_t94;
  const double _t277 = my_piecewise3(_t9, 0, -(_t101 * _t101)*_t183 + (0.16e2 / 0.9e1)*_t101*_t177*_t46*_t92 - _t182*_t276*_t43 - _t271*(_t43 * _t43 * _t43 * _t43) + (0.2e1 / 0.3e1)*_t45*_t46*my_piecewise3(_t11, _t275, 0));
  const double _t278 = (0.56e2 / 0.81e2)*_t53/(_t51 * _t51 * _t51 * _t51);
  const double _t279 = (0.8e1 / 0.9e1)*_t106;
  const double _t280 = my_piecewise3(_t19, 0, -(_t103 * _t103)*_t190 + (0.16e2 / 0.9e1)*_t103*_t104*_t188*_t53 - _t186*_t279*_t50 - _t278*(_t50 * _t50 * _t50 * _t50) + (0.2e1 / 0.3e1)*_t52*_t53*my_piecewise3(_t20, -_t275, 0));
  const double _t281 = _t277 + _t280;
  const double _t294 = 0.12e2*_t61;
  const double _t297 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t298 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t299 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t300 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t304 = 0.12e2*_t162;
  const double _t305 = _t274 - _t304;
  const double _t306 = my_piecewise3(_t9, 0, (0.8e1 / 0.9e1)*_t101*_t177*_t43*_t46*_t68 + (0.8e1 / 0.9e1)*_t123*_t177*_t46*_t92 - _t123*_t184 - _t124*_t182 - _t176*_t271*_t68 - _t183*_t208*_t43 + (0.2e1 / 0.3e1)*_t45*_t46*my_piecewise3(_t11, _t305, 0));
  const double _t307 = my_piecewise3(_t19, 0, (0.8e1 / 0.9e1)*_t103*_t188*_t50*_t53*_t66 + (0.8e1 / 0.9e1)*_t104*_t126*_t188*_t53 - _t126*_t191 - _t127*_t186 - _t187*_t278*_t66 - _t190*_t212*_t50 + (0.2e1 / 0.3e1)*_t52*_t53*my_piecewise3(_t20, -_t305, 0));
  const double _t308 = _t306 + _t307;
  const double _t309 = 0.2e1*_t132;
  const double _t312 = 0.3e1*_t220;
  const double _t313 = 0.3e1*_t133;
  const double _t314 = 0.3e1*_t113;
  const double _t316 = 0.3e1*_t217;
  const double _t318 = 0.3e1*_t61;
  const double _t320 = 0.6e1*_t133;
  const double _t321 = 0.6e1*_t61;
  const double _t327 = 0.6e1*_t130;
  const double _t330 = my_piecewise3(_t9, 0, (0.8e1 / 0.27e2)*_t101*_t140*_t177*_t46 - _t101*_t236 - (_t123 * _t123)*_t209 + (0.32e2 / 0.27e2)*_t123*_t177*_t43*_t46*_t68 + (0.8e1 / 0.27e2)*_t139*_t177*_t46*_t92 - _t140*_t271*_t92 - _t208*_t209*_t68 - _t209*_t235*_t43 + (0.2e1 / 0.3e1)*_t45*_t46*my_piecewise3(_t11, _t274, 0));
  const double _t331 = my_piecewise3(_t19, 0, (0.8e1 / 0.27e2)*_t103*_t142*_t188*_t53 - _t103*_t239 - _t104*_t142*_t278 + (0.8e1 / 0.27e2)*_t104*_t143*_t188*_t53 - (_t126 * _t126)*_t213 + (0.32e2 / 0.27e2)*_t126*_t188*_t50*_t53*_t66 - _t212*_t213*_t66 - _t213*_t238*_t50 + (0.2e1 / 0.3e1)*_t52*_t53*my_piecewise3(_t20, -_t274, 0));
  const double _t332 = _t330 + _t331;
  const double _t335 = 0.2e1*_t246;
  const double _t336 = 0.2e1*_t220;
  const double _t337 = 0.2e1*_t242;
  const double _t338 = 0.2e1*_t217;
  const double _t341 = 0.4e1*_t133;
  const double _t342 = 0.4e1*_t61;
  const double _t343 = 0.4e1*_t130;
  const double _t345 = _t274 + _t304;
  const double _t346 = my_piecewise3(_t9, 0, (0.8e1 / 0.9e1)*_t123*_t140*_t177*_t46 - _t123*_t256 + (0.8e1 / 0.9e1)*_t139*_t177*_t43*_t46*_t68 - _t183*_t235*_t68 - _t254*_t43*_t95 - _t255*_t271*_t43 + (0.2e1 / 0.3e1)*_t45*_t46*my_piecewise3(_t11, _t345, 0));
  const double _t347 = my_piecewise3(_t19, 0, -_t107*_t259*_t50 + (0.8e1 / 0.9e1)*_t126*_t142*_t188*_t53 - _t126*_t260 + (0.8e1 / 0.9e1)*_t143*_t188*_t50*_t53*_t66 - _t190*_t238*_t66 - _t258*_t278*_t50 + (0.2e1 / 0.3e1)*_t52*_t53*my_piecewise3(_t20, -_t345, 0));
  const double _t348 = _t346 + _t347;
  const double _t349 = 0.3e1*_t148;
  const double _t350 = 0.3e1*_t73;
  const double _t355 = _t272 + _t274;
  const double _t356 = my_piecewise3(_t9, 0, -(_t139 * _t139)*_t183 + (0.16e2 / 0.9e1)*_t139*_t140*_t177*_t46 - _t254*_t276*_t68 - _t271*(_t68 * _t68 * _t68 * _t68) + (0.2e1 / 0.3e1)*_t45*_t46*my_piecewise3(_t11, _t355, 0));
  const double _t357 = my_piecewise3(_t19, 0, (0.16e2 / 0.9e1)*_t142*_t143*_t188*_t53 - (_t143 * _t143)*_t190 - _t259*_t279*_t66 - _t278*(_t66 * _t66 * _t66 * _t66) + (0.2e1 / 0.3e1)*_t52*_t53*my_piecewise3(_t20, -_t355, 0));
  const double _t358 = _t356 + _t357;
  const double _t282 = 0.4e1*_t115;
  const double _t283 = 0.4e1*_t201;
  const double _t284 = _t173*_t28;
  const double _t285 = _t284*_t58;
  const double _t286 = _t194*_t87;
  const double _t287 = _t198*_t89;
  const double _t288 = _t173*_t24;
  const double _t289 = _t288*_t61;
  const double _t290 = _t110*_t25;
  const double _t291 = _t110*_t157;
  const double _t292 = _t113*_t159;
  const double _t293 = _t113*_t155;
  const double _t295 = _t58*_t84;
  const double _t296 = _t110*_t36;
  const double _t301 = (0.1e1 / 0.216e3)*_hc0[4]*_t2*_t299*_t300 + (0.2e1 / 0.9e1)*_t165*_t273 + (0.140e3 / 0.81e2)*_t297*_t33 + (0.40e2 / 0.81e2)*_t298*_t82;
  const double _t302 = _t301 + _t37*((0.140e3 / 0.81e2)*_hc1[1]*_t2*_t297*_t3 + (0.40e2 / 0.81e2)*_hc1[2]*_t298*_t78*_t79 + (0.2e1 / 0.9e1)*_hc1[3]*_t164*_t273 + (0.1e1 / 0.216e3)*_hc1[4]*_t2*_t299*_t300 - _t301);
  const double _t303 = -0.1e1 / 0.9e1*_t162*_t165 - 0.56e2 / 0.27e2*_t167*_t33 - 0.4e1 / 0.9e1*_t170*_t82 + 0.4e1*_t174;
  const double _t310 = _t284*_t71;
  const double _t311 = _t288*_t74;
  const double _t315 = _t130*_t25;
  const double _t317 = _t36*_t71;
  const double _t319 = _t110*_t251;
  const double _t322 = _t130*_t36;
  const double _t323 = _t295*_t74;
  const double _t324 = _t71*_t84;
  const double _t325 = _t130*_t157;
  const double _t326 = _t159*_t313 + _t302 + _t318*_t324 + 0.3e1*_t323 + 0.3e1*_t325;
  const double _t328 = _t36*_t61;
  const double _t329 = 0.6e1*_t226 + _t250*_t328 + _t303 + _t320*_t89 + _t327*_t87;
  const double _t333 = _t146*_t157;
  const double _t334 = _t149*_t159;
  const double _t339 = _t149*_t155;
  const double _t340 = _t74*_t84;
  const double _t344 = _t251*_t71;
  const double _t351 = _t263*_t87;
  const double _t352 = _t266*_t89;
  const double _t353 = _t149*_t317;
  const double _t354 = _t146*_t251;
  const double d4F_dna4 = _t1*(0.6e1*_t113*_t290 + _t194*_t283 + _t198*_t282 - _t281*_t29 + 0.4e1*_t285 + 0.4e1*_t286 + 0.4e1*_t287 + 0.4e1*_t289 + 0.6e1*_t291 + 0.6e1*_t292 + 0.12e2*_t293 + _t294*_t295 + _t294*_t296 + _t302 + _t62*(0.3e1*_t109*_t112 + 0.3e1*_t193*_t60 + _t197*_t57 + _t27*_t281 + (0.1e1 / 0.2e1)*_t277 + (0.1e1 / 0.2e1)*_t280)) + 0.12e2*_t153 + 0.12e2*_t154 + 0.24e2*_t156 + 0.12e2*_t158 + 0.12e2*_t160 + 0.4e1*_t195 + 0.4e1*_t199 + 0.12e2*_t200 + 0.12e2*_t202 + _t303;
  const double d4F_dna3_dnb = _t1*(_t115*_t312 + _t119*_t194 + _t121*_t198 + _t155*_t320 + _t201*_t316 + 0.3e1*_t285 + _t286 + _t287 + 0.3e1*_t289 - _t29*_t308 + _t290*_t313 + 0.3e1*_t291 + 0.3e1*_t292 + 0.3e1*_t293 + _t295*_t321 + _t296*_t318 + _t310 + _t311 + _t312*_t89 + _t314*_t315 + _t314*_t317 + _t316*_t87 + 0.3e1*_t319 + _t321*_t322 + _t326 + _t62*(_t109*_t309 + _t112*_t129 + _t193*_t73 + _t196*_t216 + _t219*_t57 + _t27*_t308 + (0.1e1 / 0.2e1)*_t306 + (0.1e1 / 0.2e1)*_t307)) + _t115*_t320 + 0.6e1*_t153 + 0.6e1*_t154 + 0.12e2*_t156 + 0.9e1*_t158 + 0.9e1*_t160 + _t201*_t327 + _t203 + 0.3e1*_t205 + 0.3e1*_t206 + 0.3e1*_t218 + 0.3e1*_t221 + _t252 + _t329;
  const double d4F_dna2_dnb2 = _t1*(_t110*_t230 + _t113*_t227 + _t113*_t232 + _t115*_t335 + _t119*_t338 + _t121*_t336 + 0.2e1*_t146*_t328 + _t151*_t340 + _t155*_t341 + _t159*_t341 + _t201*_t337 + _t251*_t343 + 0.2e1*_t285 + 0.2e1*_t289 - _t29*_t332 + _t291 + _t292 + 0.2e1*_t295*_t61 + _t302 + 0.2e1*_t310 + 0.2e1*_t311 + _t315*_t341 + _t317*_t341 + 0.2e1*_t319 + _t322*_t342 + 0.4e1*_t323 + _t324*_t342 + 0.4e1*_t325 + _t333 + _t334 + _t335*_t89 + _t336*_t89 + _t337*_t87 + _t338*_t87 + 0.2e1*_t339 + _t62*(_t109*_t148 + _t129*_t309 + _t216*_t244 + _t241*_t60 + _t245*_t57 + _t27*_t332 + (0.1e1 / 0.2e1)*_t330 + (0.1e1 / 0.2e1)*_t331)) + _t119*_t343 + _t121*_t341 + _t130*_t283 + 0.8e1*_t130*_t87 + _t133*_t282 + 0.8e1*_t133*_t89 + 0.2e1*_t153 + 0.2e1*_t154 + 0.4e1*_t156 + 0.6e1*_t158 + 0.6e1*_t160 + 0.2e1*_t205 + 0.2e1*_t206 + 0.2e1*_t218 + 0.2e1*_t221 + 0.6e1*_t222 + 0.6e1*_t223 + 0.8e1*_t226 + 0.2e1*_t231 + 0.2e1*_t233 + 0.2e1*_t243 + 0.2e1*_t247 + 0.2e1*_t248 + 0.2e1*_t249 + _t303 + 0.8e1*_t317*_t61 + 0.4e1*_t344;
  const double d4F_dna_dnb3 = _t1*(_t115*_t266 + 0.3e1*_t130*_t230 + _t133*_t250*_t36 + _t146*_t318*_t36 + _t201*_t263 + _t232*_t313 + _t242*_t269 + 0.3e1*_t242*_t87 + _t246*_t268 + 0.3e1*_t246*_t89 + _t250*_t340 + _t251*_t327 + _t285 + _t289 - _t29*_t348 + 0.3e1*_t310 + 0.3e1*_t311 + _t326 + 0.3e1*_t333 + 0.3e1*_t334 + 0.3e1*_t339 + _t351 + _t352 + 0.3e1*_t353 + 0.3e1*_t354 + _t62*(_t129*_t349 + _t241*_t350 + _t265*_t57 + _t27*_t348 + (0.1e1 / 0.2e1)*_t346 + (0.1e1 / 0.2e1)*_t347)) + _t119*_t327 + _t121*_t320 + _t161 + 0.9e1*_t222 + 0.9e1*_t223 + 0.3e1*_t231 + 0.3e1*_t233 + 0.3e1*_t243 + 0.3e1*_t247 + 0.6e1*_t248 + 0.6e1*_t249 + _t270 + _t329 + 0.12e2*_t344;
  const double d4F_dnb4 = _t1*(0.4e1*_t119*_t263 + 0.4e1*_t121*_t266 + 0.6e1*_t146*_t230 - _t29*_t358 + _t302 + 0.4e1*_t310 + 0.4e1*_t311 + 0.12e2*_t324*_t74 + 0.6e1*_t333 + 0.6e1*_t334 + 0.4e1*_t351 + 0.4e1*_t352 + 0.12e2*_t353 + 0.12e2*_t354 + _t62*(_t145*_t349 + _t262*_t350 + _t265*_t70 + _t27*_t358 + (0.1e1 / 0.2e1)*_t356 + (0.1e1 / 0.2e1)*_t357)) + 0.12e2*_t119*_t146 + 0.12e2*_t121*_t149 + 0.12e2*_t222 + 0.12e2*_t223 + 0.12e2*_t248 + 0.12e2*_t249 + 0.4e1*_t264 + 0.4e1*_t267 + _t303 + 0.24e2*_t344;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
#endif
#endif
}
#endif