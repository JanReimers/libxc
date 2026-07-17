/*
  Generated from python/mgga_exc/hyb_mgga_xc_gas22.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_mgga_xc_gas22
*/

#ifndef _HYB_MGGA_XC_GAS22_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);
#endif

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t4;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t4;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t4;
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_zeta(const xc_func_type *p, double z, double *out) {

  const double _t1 = (0.1e1 / ((-0.2e1 + 0.2e1*M_CBRT2)));
  const double _t2 = z + 0.1e1 <= p->zeta_threshold;
  const double _t3 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t4 = p->zeta_threshold - 0.1e1;
  const double _t5 = z > _t4;
  const double _t6 = my_piecewise3(_t5, z, _t4);
  const double _t7 = xc_expm1((0.4e1 / 0.3e1)*xc_log1p(_t6));
  const double _t8 = 0.1e1 - z <= p->zeta_threshold;
  const double _t9 = -z;
  const double _t10 = _t9 > _t4;
  const double _t11 = my_piecewise3(_t10, _t9, _t4);
  const double _t12 = xc_expm1((0.4e1 / 0.3e1)*xc_log1p(_t11));
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = my_piecewise3(_t5, 0.1e1, 0);
  const double _t14 = _t6 + 0.1e1;
  const double _t15 = _t7 + 0.1e1;
  const double _t16 = my_piecewise3(_t10, -0.1e1, 0);
  const double _t17 = _t11 + 0.1e1;
  const double _t18 = _t12 + 0.1e1;
#endif

  const double f = _t1*(my_piecewise3(_t2, _t3, _t7) + my_piecewise3(_t8, _t3, _t12));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t1*(my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*_t13*_t15/_t14) + my_piecewise3(_t8, 0, (0.4e1 / 0.3e1)*_t16*_t18/_t17));
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t1*(my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)*(_t13 * _t13)*_t15/(_t14 * _t14)) + my_piecewise3(_t8, 0, (0.4e1 / 0.9e1)*(_t16 * _t16)*_t18/(_t17 * _t17)));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t1*(my_piecewise3(_t2, 0, -0.8e1 / 0.27e2*(_t13 * _t13 * _t13)*_t15/(_t14 * _t14 * _t14)) + my_piecewise3(_t8, 0, -0.8e1 / 0.27e2*(_t16 * _t16 * _t16)*_t18/(_t17 * _t17 * _t17)));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t1*(my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)*(_t13 * _t13 * _t13 * _t13)*_t15/(_t14 * _t14 * _t14 * _t14)) + my_piecewise3(_t8, 0, (0.40e2 / 0.81e2)*(_t16 * _t16 * _t16 * _t16)*_t18/(_t17 * _t17 * _t17 * _t17)));
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97_u(const xc_func_type *p, double mgamma, double x2, double *out) {

  const double _t1 = mgamma*x2;
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (_t2 * _t2));
  const double _t5 = (mgamma * mgamma);
  const double _t6 = _t4*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t8 = 0.2e1*_t7;
  const double _t9 = (mgamma * mgamma * mgamma);
  const double _t10 = _t9*x2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = (mgamma * mgamma * mgamma * mgamma);
  const double _t12 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t13 = 0.6e1*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = 0.24e2*_t12;
  const double _t15 = 0.24e2/pow(_t2, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (x2 * x2);
  const double _t17 = _t16*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = _t16*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = 0.4e1*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t20 = 0.18e2*_t7;
  const double _t21 = 0.42e2*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = (x2 * x2 * x2);
  const double _t23 = _t22*mgamma;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = (x2 * x2 * x2 * x2);
#endif

  const double f = _t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = _t3*mgamma - _t6*x2;
  out[1] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = _t10*_t8 - 0.2e1*_t6;
  out[2] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = -_t11*_t13*x2 + 0.6e1*_t7*_t9;
  out[3] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx24 = -_t11*_t14 + _t15*pow(mgamma, 0.5e1)*x2;
  out[4] = d4f_dx24;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmgamma = -_t17*mgamma + _t3*x2;
  out[5] = df_dmgamma;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmgamma_dx2 = -0.3e1*_t1*_t4 + _t18*_t8 + _t3;
  out[6] = d2f_dmgamma_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma_dx22 = -_t13*_t16*_t9 - _t19*mgamma + 0.10e2*_t5*_t7*x2;
  out[7] = d3f_dmgamma_dx22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma_dx23 = -_t10*_t21 + _t11*_t15*_t16 + _t20*_t5;
  out[8] = d4f_dmgamma_dx23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmgamma2 = -0.2e1*_t17 + _t23*_t8;
  out[9] = d2f_dmgamma2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma2_dx2 = -_t13*_t22*_t5 + 0.10e2*_t16*_t7*mgamma - _t19*x2;
  out[10] = d3f_dmgamma2_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma2_dx22 = 0.28e2*_t1*_t7 - 0.48e2*_t12*_t18 + _t15*_t22*_t9 - _t19;
  out[11] = d4f_dmgamma2_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma3 = -_t13*_t24*mgamma + 0.6e1*_t22*_t7;
  out[12] = d3f_dmgamma3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma3_dx2 = _t15*_t24*_t5 + _t16*_t20 - _t21*_t23;
  out[13] = d4f_dmgamma3_dx2;
  const double d4f_dmgamma4 = -_t14*_t24 + _t15*mgamma*pow(x2, 0.5e1);
  out[14] = d4f_dmgamma4;
#endif
}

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

GPU_DEVICE_FUNCTION static inline void att_erf_aux1(const xc_func_type *p, double a, double *out) {

#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = (0.1e1 / (a * a));
  const double _t2 = exp(-0.1e1 / 0.4e1*_t1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _t2/pow(a, 0.5e1);
#endif

  const double f = sqrt(M_PI)*erf((0.1e1 / 0.2e1)/a);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t1*_t2;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = 0.2e1*_t2/(a * a * a) - 0.1e1 / 0.2e1*_t3;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -0.6e1*_t2/(a * a * a * a) + (0.7e1 / 0.2e1)*_t2/pow(a, 0.6e1) - 0.1e1 / 0.4e1*_t2/pow(a, 0.8e1);
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -0.24e2*_t2/pow(a, 0.7e1) + (0.15e2 / 0.4e1)*_t2/pow(a, 0.9e1) - 0.1e1 / 0.8e1*_t2/pow(a, 0.11e2) + 0.24e2*_t3;
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void att_erf_aux2(const xc_func_type *p, double a, double *out) {

  const double _t1 = xc_expm1(-(0.1e1 / 0.4e1)/(a * a));
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _t1 + 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = pow(a, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = (0.9e1 / 0.4e1)*_t2;
#endif

  const double f = _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = (0.1e1 / 0.2e1)*_t2/(a * a * a);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = (0.1e1 / 0.4e1)*_t2*_t3 - 0.3e1 / 0.2e1*_t2/(a * a * a * a);
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = 0.6e1*_t2/pow(a, 0.5e1) + (0.1e1 / 0.8e1)*_t2/pow(a, 0.9e1) - _t4/pow(a, 0.7e1);
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -0.30e2*_t2*_t3 + (0.75e2 / 0.4e1)*_t2/pow(a, 0.8e1) + (0.1e1 / 0.16e2)*_t2/pow(a, 0.12e2) - _t4/pow(a, 0.10e2);
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void att_erf_aux3(const xc_func_type *p, double a, double *out) {

  double _hc0[5];
  att_erf_aux2(p, a, _hc0);
  const double _t1 = 0.2e1*(a * a);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = 0.4e1*_hc0[0];
#endif

  const double f = _hc0[0]*_t1 + 0.1e1 / 0.2e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _hc0[1]*_t1 + _t2*a;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = 0.8e1*_hc0[1]*a + _hc0[2]*_t1 + _t2;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = 0.12e2*_hc0[1] + 0.12e2*_hc0[2]*a + _hc0[3]*_t1;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = 0.24e2*_hc0[2] + 0.16e2*_hc0[3]*a + _hc0[4]*_t1;
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void attenuation_erf0(const xc_func_type *p, double a, double *out) {

  double _hc0[5];
  att_erf_aux3(p, a, _hc0);
  double _hc1[5];
  att_erf_aux2(p, a, _hc1);
  double _hc2[5];
  att_erf_aux1(p, a, _hc2);
  const double _t1 = a*(-_hc0[0] + _hc1[0]);
  const double _t2 = (0.8e1 / 0.3e1)*a;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = a*(-_hc0[1] + _hc1[1]);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = a*(-_hc0[2] + _hc1[2]);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = a*(-_hc0[3] + _hc1[3]);
#endif

  const double f = -_t2*(_hc2[0] + 0.2e1*_t1) + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -0.8e1 / 0.3e1*_hc2[0] - 0.16e2 / 0.3e1*_t1 - _t2*(-0.2e1*_hc0[0] + 0.2e1*_hc1[0] + _hc2[1] + 0.2e1*_t3);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = (0.32e2 / 0.3e1)*_hc0[0] - 0.32e2 / 0.3e1*_hc1[0] - 0.16e2 / 0.3e1*_hc2[1] - _t2*(-0.4e1*_hc0[1] + 0.4e1*_hc1[1] + _hc2[2] + 0.2e1*_t4) - 0.32e2 / 0.3e1*_t3;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = 0.32e2*_hc0[1] - 0.32e2*_hc1[1] - 0.8e1*_hc2[2] - _t2*(-0.6e1*_hc0[2] + 0.6e1*_hc1[2] + _hc2[3] + 0.2e1*_t5) - 0.16e2*_t4;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = 0.64e2*_hc0[2] - 0.64e2*_hc1[2] - 0.32e2 / 0.3e1*_hc2[3] - _t2*(-0.8e1*_hc0[3] + 0.8e1*_hc1[3] + _hc2[4] + 0.2e1*a*(-_hc0[4] + _hc1[4])) - 0.64e2 / 0.3e1*_t5;
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void attenuation_erf(const xc_func_type *p, double a, double *out) {

  const double _t1 = a > 1.3500000000000001;
  const double _t2 = a >= 1.3500000000000001;
  const double _t3 = my_piecewise3(_t1, a, 1.3500000000000001);
  const double _t4 = pow(_t3, -0.14e2);
  const double _t5 = pow(_t3, -0.12e2);
  const double _t6 = pow(_t3, -0.10e2);
  const double _t7 = pow(_t3, -0.8e1);
  const double _t8 = pow(_t3, -0.6e1);
  const double _t9 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t11 = pow(_t3, -0.15e2);
  const double _t12 = pow(_t3, -0.13e2);
  const double _t13 = pow(_t3, -0.11e2);
  const double _t14 = pow(_t3, -0.9e1);
  const double _t15 = pow(_t3, -0.7e1);
  const double _t16 = pow(_t3, -0.5e1);
  const double _t17 = my_piecewise3(_t1, 0, 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = pow(_t3, -0.16e2);
  const double _t19 = (_t10 * _t10);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = (_t10 * _t10 * _t10);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = (_t10 * _t10 * _t10 * _t10);
#endif
  double _hc0[5];
  attenuation_erf0(p, my_piecewise3(_t1, 1.3500000000000001, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.44590694400e11)*_t4 - 0.1e1 / 0.1073479680e10*_t5 + (0.1e1 / 0.28385280e8)*_t6 - 0.1e1 / 0.829440e6*_t7 + (0.1e1 / 0.26880e5)*_t8 - 0.1e1 / 0.960e3*_t9 + (0.1e1 / 0.36e2)/(_t3 * _t3), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, -0.1e1 / 0.3185049600e10*_t10*_t11 + (0.1e1 / 0.89456640e8)*_t10*_t12 - 0.1e1 / 0.2838528e7*_t10*_t13 + (0.1e1 / 0.103680e6)*_t10*_t14 - 0.1e1 / 0.4480e4*_t10*_t15 + (0.1e1 / 0.240e3)*_t10*_t16 - 0.1e1 / 0.18e2*_t10/(_t3 * _t3 * _t3), _hc0[1]*_t17);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t2, (0.1e1 / 0.212336640e9)*_t18*_t19 - 0.1e1 / 0.6881280e7*_t19*_t4 + (0.1e1 / 0.258048e6)*_t19*_t5 - 0.1e1 / 0.11520e5*_t19*_t6 + (0.1e1 / 0.640e3)*_t19*_t7 - 0.1e1 / 0.48e2*_t19*_t8 + (0.1e1 / 0.6e1)*_t19*_t9, _hc0[2]*(_t17 * _t17));
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t2, (0.1e1 / 0.491520e6)*_t11*_t20 - 0.1e1 / 0.21504e5*_t12*_t20 + (0.1e1 / 0.1152e4)*_t13*_t20 - 0.1e1 / 0.80e2*_t14*_t20 + (0.1e1 / 0.8e1)*_t15*_t20 - 0.2e1 / 0.3e1*_t16*_t20 - 0.1e1 / 0.13271040e8*_t20/pow(_t3, 0.17e2), _hc0[3]*(_t17 * _t17 * _t17));
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t2, -0.1e1 / 0.32768e5*_t18*_t21 + (0.13e2 / 0.21504e5)*_t21*_t4 - 0.11e2 / 0.1152e4*_t21*_t5 + (0.9e1 / 0.80e2)*_t21*_t6 - 0.7e1 / 0.8e1*_t21*_t7 + (0.10e2 / 0.3e1)*_t21*_t8 + (0.17e2 / 0.13271040e8)*_t21/pow(_t3, 0.18e2), _hc0[4]*(_t17 * _t17 * _t17 * _t17));
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_x_erf_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.1e1 / 0.3e1, _hc0);
  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = _hc0[0] + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*p->cam_omega;
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t6 = _t5*rs;
  const double _t7 = (0.1e1 / (rs));
  const double _t8 = (0.1e1 / (M_CBRTPI));
  const double _t9 = M_CBRT3*_t8;
  const double _t12 = POW_1_3(0.6e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = (0.1e1 / (_t2 * _t2));
  const double _t19 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t20 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = ((_hc0[5]) * (_hc0[5]));
  const double _t27 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t28 = _t26*_t27;
  const double _t29 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t30 = _t26*_t29;
  const double _t31 = (0.1e1 / (M_PI));
  const double _t32 = ((p->cam_omega) * (p->cam_omega));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t47 = (0.3e1 / 0.32e2)*_t30;
  const double _t48 = pow(_t2, -0.5e1);
  const double _t49 = _t44*_t48;
  const double _t50 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t51 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t54 = (rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = pow(_t2, -0.6e1);
  const double _t56 = _t44*_t55;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = _hc0[5]*_t27;
  const double _t58 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t59 = ((_hc0[9]) * (_hc0[9]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = (rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t63 = pow(_t2, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t64 = (0.1e1 / (_t54));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = (0.1e1 / 0.32e2)*rs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t81 = (0.3e1 / 0.8e1)/_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = (0.1e1 / (rs * rs * rs * rs));
  const double _t86 = (0.9e1 / 0.8e1)*_t85;
#endif
  double _hc1[5];
  attenuation_erf(p, (0.1e1 / 0.6e1)*M_CBRT3*_t1*_t4*_t6, _hc1);
  double _hc2[5];
  opz_pow_n_4_3(p, z, _hc2);
  const double _t10 = _hc2[0]*_t9;
  const double _t11 = _t10*_t7;
  const double _t13 = _hc1[0]*_t1*_t12;
  const double _t14 = (0.3e1 / 0.16e2)*_t13;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _t14*_t9;
  const double _t16 = _t15*_t7;
  const double _t17 = _hc0[5]*_t10;
  const double _t21 = _hc1[1]*_t19*_t20;
  const double _t22 = _t21*p->cam_omega;
  const double _t23 = _t18*_t22;
  const double _t24 = (0.1e1 / 0.16e2)*_t23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _t10*_t22;
  const double _t33 = _hc1[2]*_t31*_t32;
  const double _t34 = _t33*_t6;
  const double _t35 = _t10*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _hc2[2]*_t9;
  const double _t37 = (0.3e1 / 0.16e2)*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _hc2[1]*_t9;
  const double _t39 = _t17*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _t22*_t39;
  const double _t41 = _t22*_t28;
  const double _t42 = (0.3e1 / 0.8e1)*_t38;
  const double _t43 = (0.3e1 / 0.8e1)*_t25;
  const double _t45 = _t17*_t29;
  const double _t46 = _hc0[9]*_t45;
  const double _t52 = _hc1[3]*_t12*_t50*_t51;
  const double _t53 = (0.1e1 / 0.96e2)*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t61 = (0.1e1 / 0.288e3)*_hc1[4]*_t19*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t62 = _t10*_t58;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t65 = _t10*_t64;
  const double _t66 = _t21*_t4;
  const double _t67 = (0.1e1 / 0.16e2)*_t66;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t68 = _t15*_t64;
  const double _t69 = _t33*_t5;
  const double _t70 = (0.1e1 / 0.32e2)*_t69;
  const double _t71 = _t67*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = _t10*_t69;
  const double _t73 = _t10*_t26;
  const double _t74 = _t48*_t73;
  const double _t75 = (0.3e1 / 0.32e2)*_t69;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = _t38*_t69;
  const double _t77 = (0.3e1 / 0.32e2)*_t76;
  const double _t78 = _t17*_t48;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t80 = _t10*_t13;
  const double _t82 = _t18*_t70;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = _t13*_t81;
  const double _t84 = _t7*_t82;
  const double _t87 = _t66*_t81;
  const double _t88 = _t27*_t53;
#endif

  const double f = -_t11*_t14;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc2[1]*_t16 + _t17*_t24;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.8e1)*M_CBRT3*_hc0[5]*_hc1[1]*_hc2[1]*_t18*_t19*_t20*_t8*p->cam_omega + (0.1e1 / 0.16e2)*M_CBRT3*_hc0[9]*_hc1[1]*_hc2[0]*_t18*_t19*_t20*_t8*p->cam_omega - _hc2[2]*_t16 - 0.1e1 / 0.8e1*_t25*_t28 - 0.1e1 / 0.32e2*_t30*_t35;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_t10*_t24 + _hc0[5]*_t23*_t37 + (0.3e1 / 0.16e2)*_hc0[9]*_t23*_t38 - 0.3e1 / 0.8e1*_hc0[9]*_t40 - _hc2[3]*_t16 + _t10*_t53*_t54*_t56 + _t29*_t43*_t44 - _t34*_t38*_t47 - 0.3e1 / 0.32e2*_t34*_t46 + (0.3e1 / 0.16e2)*_t35*_t49 - _t41*_t42;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.1e1 / 0.4e1)*M_CBRT3*_hc0[12]*_hc1[1]*_hc2[1]*_t18*_t19*_t20*_t8*p->cam_omega + (0.1e1 / 0.16e2)*M_CBRT3*_hc0[14]*_hc1[1]*_hc2[0]*_t18*_t19*_t20*_t8*p->cam_omega + (0.1e1 / 0.4e1)*M_CBRT3*_hc0[5]*_hc1[1]*_hc2[3]*_t18*_t19*_t20*_t8*p->cam_omega + (0.9e1 / 0.4e1)*M_CBRT3*_hc0[9]*_hc1[1]*_hc2[0]*_t19*_t20*_t26*_t29*_t8*p->cam_omega + (0.3e1 / 0.8e1)*M_CBRT3*_hc0[9]*_hc1[1]*_hc2[2]*_t18*_t19*_t20*_t8*p->cam_omega + (0.9e1 / 0.8e1)*M_CBRT3*_hc0[9]*_hc1[2]*_hc2[0]*_t26*_t31*_t32*_t48*_t5*_t8*rs + (0.1e1 / 0.16e2)*M_CBRT3*_hc0[9]*_hc1[3]*_hc2[0]*_t12*_t26*_t50*_t51*_t54*_t55*_t8 + (0.3e1 / 0.2e1)*M_CBRT3*_hc1[1]*_hc2[1]*_t19*_t20*_t29*_t44*_t8*p->cam_omega + (0.3e1 / 0.4e1)*M_CBRT3*_hc1[2]*_hc2[1]*_t31*_t32*_t44*_t48*_t5*_t8*rs + (0.1e1 / 0.24e2)*M_CBRT3*_hc1[3]*_hc2[1]*_t12*_t44*_t50*_t51*_t54*_t55*_t8 - 0.1e1 / 0.8e1*_hc0[12]*_t34*_t45 - 0.1e1 / 0.2e1*_hc0[12]*_t40 - _hc0[5]*_hc0[9]*_t29*_t34*_t42 - 0.3e1 / 0.2e1*_hc0[9]*_t22*_t38*_t57 - _hc2[4]*_t16 - 0.3e1 / 0.2e1*_t25*_t48*_t58 - _t27*_t43*_t59 - 0.3e1 / 0.32e2*_t29*_t35*_t59 - _t30*_t34*_t37 - 0.9e1 / 0.8e1*_t35*_t55*_t58 - 0.3e1 / 0.4e1*_t36*_t41 - 0.1e1 / 0.8e1*_t52*_t54*_t62*_t63 - _t60*_t61*_t62/pow(_t2, 0.8e1);
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t11*_t67 + _t14*_t65;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[1]*_t68 - _t38*_t71 + _t39*_t70;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = (0.1e1 / 0.16e2)*M_CBRT3*_hc0[5]*_hc1[2]*_hc2[1]*_t27*_t31*_t32*_t5*_t8 + (0.1e1 / 0.32e2)*M_CBRT3*_hc0[9]*_hc1[2]*_hc2[0]*_t27*_t31*_t32*_t5*_t8 + (0.3e1 / 0.16e2)*M_CBRT3*_hc1[0]*_hc2[2]*_t1*_t12*_t64*_t8 - _t36*_t71 - _t47*_t72 - _t53*_t74*rs;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[12]*_t10*_t27*_t70 + _hc0[9]*_t27*_t77 - _hc0[9]*_t52*_t78*_t79 + _hc2[3]*_t68 - _hc2[3]*_t71*_t9 + _t10*_t44*_t54*_t61*_t63 + (0.1e1 / 0.12e2)*_t10*_t52*_t56*rs - _t26*_t38*_t48*_t52*_t79 - 0.9e1 / 0.32e2*_t30*_t76 + _t36*_t57*_t75 - 0.9e1 / 0.32e2*_t46*_t69 + (0.3e1 / 0.8e1)*_t49*_t72;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.1e1 / 0.8e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t19*_t20*_t3*_t64*_t8*p->cam_omega - _t11*_t82 - _t80*_t81;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = (0.1e1 / 0.8e1)*_t38*_t64*_t66 - _t38*_t83 - _t38*_t84 + _t45*_t53;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = (0.1e1 / 0.48e2)*M_CBRT3*_hc0[5]*_hc1[3]*_hc2[1]*_t12*_t29*_t50*_t51*_t8 + (0.1e1 / 0.96e2)*M_CBRT3*_hc0[9]*_hc1[3]*_hc2[0]*_t12*_t29*_t50*_t51*_t8 + (0.1e1 / 0.8e1)*M_CBRT3*_hc1[1]*_hc2[2]*_t19*_t20*_t3*_t64*_t8*p->cam_omega - _t36*_t83 - _t36*_t84 - 0.1e1 / 0.24e2*_t52*_t74 - _t55*_t61*_t73*rs;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t10*_t87 - _t11*_t88 + _t18*_t65*_t75 + _t80*_t86;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _t13*_t38*_t86 + _t18*_t64*_t77 - _t38*_t7*_t88 - _t38*_t87 + _t61*_t78;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = (0.3e1 / 0.2e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t19*_t20*_t3*_t8*_t85*p->cam_omega + (0.1e1 / 0.24e2)*M_CBRT3*_hc1[3]*_hc2[0]*_t12*_t27*_t50*_t51*_t64*_t8 - _t11*_t29*_t61 - _t18*_t72*_t81 - 0.9e1 / 0.2e1*_t80/pow(rs, 0.5e1);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[5];
  f_zeta(p, zeta, _hc0);
  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = -_t1;
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = (rs * rs);
  const double _t6 = 0.10186556948*_t3 + 0.47231125997999995*_t4 + 0.030651699315999998*_t5 + 0.22308199064000001*rs;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = xc_log1p(_t7);
  const double _t9 = _t2*_t8;
  const double _t10 = 0.029729725187999999*_t3 + 0.3497952466*_t4 + 0.016775784198*_t5 + 0.12236585478000001*rs;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = xc_log1p(_t11);
  const double _t13 = -0.00375733525*rs - 0.0337738;
  const double _t14 = 0.58482236226346462*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = (zeta * zeta * zeta * zeta);
  const double _t17 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t18 = -_t17;
  const double _t19 = 0.10465751433999999*_t3 + 0.43896648423000001*_t4 + 0.019436972918999998*_t5 + 0.19269083139000001*rs;
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = xc_log1p(_t20);
  const double _t22 = _t15 + _t18*_t21 - _t9;
  const double _t23 = _t16*_t22;
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _hc0[0]*_t22;
  const double _t25 = (zeta * zeta * zeta);
  const double _t26 = 0.4e1*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = (zeta * zeta);
  const double _t28 = 0.12e2*_t27;
  const double _t29 = _t22*_t25;
  const double _t30 = 0.8e1*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = 0.24e2*_t24;
  const double _t32 = _t22*_t27;
  const double _t33 = 0.36e2*_hc0[1];
  const double _t34 = 0.12e2*_hc0[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t35 = 0.0021973736767207854*_t12;
  const double _t36 = sqrt(rs);
  const double _t37 = (0.1e1 / (_t4));
  const double _t38 = -0.15698627151*_t36 - 0.219483242115*_t37 - 0.038873945837999996*rs - 0.19269083139000001;
  const double _t39 = (0.1e1 / (_t19 * _t19));
  const double _t40 = _t20 + 0.1e1;
  const double _t41 = (0.1e1 / (_t40));
  const double _t42 = -0.044594587781999998*_t36 - 0.1748976233*_t37 - 0.033551568396000001*rs - 0.12236585478000001;
  const double _t43 = (0.1e1 / (_t10 * _t10));
  const double _t44 = _t11 + 0.1e1;
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = _t7 + 0.1e1;
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = _t47/(_t6 * _t6);
  const double _t49 = -0.15279835421999999*_t36 - 0.23615562998999998*_t37 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t50 = _t2*_t49;
  const double _t51 = _t48*_t50 - 0.01328816518*_t8;
  const double _t52 = 0.58482236226346462*_t13*_t42*_t43*_t45 + _t18*_t38*_t39*_t41 - 0.0063885170359999997*_t21 - _t35 - _t51;
  const double _t53 = _t16*_t52;
  const double _t54 = _t43*_t45;
  const double _t55 = _t42*_t54;
  const double _t56 = _t14*_t55;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = _hc0[0]*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _t25*_t52;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = 0.026576330360000001*_t48*_t49;
  const double _t60 = 0.0043947473534415708*_t55;
  const double _t61 = (0.1e1 / (_t36));
  const double _t62 = pow(rs, -0.3e1 / 0.2e1);
  const double _t63 = -0.076399177109999994*_t61 + 0.11807781499499999*_t62 - 0.061303398631999996;
  const double _t64 = _t48*_t63;
  const double _t65 = _t2*_t64;
  const double _t66 = -0.022297293890999999*_t61 + 0.08744881165*_t62 - 0.033551568396000001;
  const double _t67 = _t54*_t66;
  const double _t68 = _t14*_t67;
  const double _t69 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t70 = (0.1e1 / (_t46 * _t46));
  const double _t71 = (_t49 * _t49);
  const double _t72 = _t70*_t71;
  const double _t73 = _t69*_t72;
  const double _t74 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t75 = (0.1e1 / (_t44 * _t44));
  const double _t76 = (_t42 * _t42);
  const double _t77 = _t75*_t76;
  const double _t78 = _t74*_t77;
  const double _t79 = _t14*_t78;
  const double _t80 = _t47/(_t6 * _t6 * _t6);
  const double _t81 = -0.30559670843999998*_t36 - 0.47231125997999995*_t37 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t82 = _t50*_t81;
  const double _t83 = _t80*_t82;
  const double _t84 = _t45/(_t10 * _t10 * _t10);
  const double _t85 = -0.089189175563999995*_t36 - 0.3497952466*_t37 - 0.067103136792000001*rs - 0.24473170956000001;
  const double _t86 = _t42*_t85;
  const double _t87 = _t84*_t86;
  const double _t88 = _t14*_t87;
  const double _t89 = _t39*_t41;
  const double _t90 = -0.078493135754999999*_t61 + 0.1097416210575*_t62 - 0.038873945837999996;
  const double _t91 = _t89*_t90;
  const double _t92 = 0.0021973736767207854*rs + 0.019751673498613801;
  const double _t93 = (0.1e1 / (_t19 * _t19 * _t19 * _t19));
  const double _t94 = (0.1e1 / (_t40 * _t40));
  const double _t95 = (_t38 * _t38);
  const double _t96 = _t94*_t95;
  const double _t97 = _t93*_t96;
  const double _t98 = _t2*_t69;
  const double _t99 = _t41/(_t19 * _t19 * _t19);
  const double _t100 = -0.31397254301999999*_t36 - 0.43896648423000001*_t37 - 0.077747891675999992*rs - 0.38538166278000002;
  const double _t101 = _t18*_t38;
  const double _t102 = _t100*_t101;
  const double _t103 = _t102*_t99 + _t17*_t97 + _t18*_t91 - 0.012777034071999999*_t38*_t89 + _t59 - _t60 - _t65 + _t68 + _t72*_t98 + _t78*_t92 - _t83 + _t88;
  const double _t104 = _t103*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _hc0[0]*_t103;
  const double _t106 = 0.039864495540000003*_t64;
  const double _t107 = 0.0065921210301623562*_t67;
  const double _t108 = (0.1e1 / (_t3));
  const double _t109 = pow(rs, -0.5e1 / 0.2e1);
  const double _t110 = 0.038199588554999997*_t108 - 0.17711672249249999*_t109;
  const double _t111 = _t110*_t48;
  const double _t112 = _t111*_t2;
  const double _t113 = 0.039864495540000003*_t73;
  const double _t114 = 0.011148646945499999*_t108 - 0.13117321747499999*_t109;
  const double _t115 = _t114*_t54;
  const double _t116 = _t115*_t14;
  const double _t117 = 0.0065921210301623562*_t78;
  const double _t118 = 0.026576330360000001*rs + 0.1243628;
  const double _t119 = (_t49 * _t49 * _t49);
  const double _t120 = (0.1e1 / (_t46 * _t46 * _t46));
  const double _t121 = pow(_t6, -0.6e1);
  const double _t122 = _t120*_t121;
  const double _t123 = _t119*_t122;
  const double _t124 = (_t42 * _t42 * _t42);
  const double _t125 = (0.1e1 / (_t44 * _t44 * _t44));
  const double _t126 = pow(_t10, -0.6e1);
  const double _t127 = _t125*_t126;
  const double _t128 = _t124*_t127;
  const double _t129 = 1.1696447245269292*_t13;
  const double _t130 = _t128*_t129;
  const double _t131 = _t49*_t80;
  const double _t132 = 0.039864495540000003*_t131*_t81;
  const double _t133 = 0.0065921210301623562*_t87;
  const double _t134 = -0.15279835421999999*_t61 + 0.23615562998999998*_t62 - 0.12260679726399999;
  const double _t135 = _t50*_t80;
  const double _t136 = _t134*_t135;
  const double _t137 = _t69*_t70;
  const double _t138 = _t137*_t50;
  const double _t139 = _t134*_t138;
  const double _t140 = _t138*_t63;
  const double _t141 = _t80*_t81;
  const double _t142 = _t141*_t63;
  const double _t143 = 0.2e1*_t2;
  const double _t144 = _t142*_t143;
  const double _t145 = -0.044594587781999998*_t61 + 0.1748976233*_t62 - 0.067103136792000001;
  const double _t146 = _t74*_t75;
  const double _t147 = _t14*_t42;
  const double _t148 = _t146*_t147;
  const double _t149 = _t145*_t148;
  const double _t150 = _t146*_t66;
  const double _t151 = _t147*_t150;
  const double _t152 = _t145*_t84;
  const double _t153 = _t147*_t152;
  const double _t154 = _t84*_t85;
  const double _t155 = _t154*_t66;
  const double _t156 = _t129*_t155;
  const double _t157 = -0.61119341687999995*_t36 - 0.94462251995999991*_t37 - 0.24521359452799998*rs - 0.89232796256000002;
  const double _t158 = pow(_t6, -0.5e1);
  const double _t159 = _t158*_t72;
  const double _t160 = _t159*_t2;
  const double _t161 = _t157*_t160;
  const double _t162 = _t160*_t81;
  const double _t163 = -0.17837835112799999*_t36 - 0.6995904932*_t37 - 0.134206273584*rs - 0.48946341912000002;
  const double _t164 = pow(_t10, -0.5e1);
  const double _t165 = _t164*_t77;
  const double _t166 = _t14*_t165;
  const double _t167 = _t163*_t166;
  const double _t168 = _t166*_t85;
  const double _t169 = -0.45839506265999996*_t36 - 0.70846688996999996*_t37 - 0.18391019589599999*rs - 0.66924597192000002;
  const double _t170 = _t169*_t47;
  const double _t171 = _t170*_t69;
  const double _t172 = _t171*_t82;
  const double _t173 = -0.13378376334600001*_t36 - 0.52469286989999997*_t37 - 0.100654705188*rs - 0.36709756434000002;
  const double _t174 = _t173*_t45*_t74;
  const double _t175 = _t174*_t86;
  const double _t176 = _hc0[0]*_t14;
  const double _t177 = 0.039246567877499999*_t108 - 0.16461243158625*_t109;
  const double _t178 = _t177*_t89;
  const double _t179 = (_t38 * _t38 * _t38);
  const double _t180 = (0.1e1 / (_t40 * _t40 * _t40));
  const double _t181 = pow(_t19, -0.6e1);
  const double _t182 = _t180*_t181;
  const double _t183 = _t179*_t182;
  const double _t184 = _t38*_t99;
  const double _t185 = -0.15698627151*_t61 + 0.219483242115*_t62 - 0.077747891675999992;
  const double _t186 = _t101*_t185;
  const double _t187 = _t93*_t94;
  const double _t188 = _t187*_t90;
  const double _t189 = _t100*_t99;
  const double _t190 = _t189*_t90;
  const double _t191 = 0.2e1*_t18;
  const double _t192 = -0.62794508603999999*_t36 - 0.87793296846000002*_t37 - 0.15549578335199998*rs - 0.77076332556000005;
  const double _t193 = pow(_t19, -0.5e1);
  const double _t194 = _t193*_t96;
  const double _t195 = _t18*_t194;
  const double _t196 = -0.47095881452999999*_t36 - 0.65844972634499999*_t37 - 0.11662183751399999*rs - 0.57807249417000006;
  const double _t197 = _t196*_t41*_t93;
  const double _t198 = _t14*_t175;
  const double _t199 = -0.019165551108000001*_t100*_t184 - _t100*_t195 - _t101*_t188 + _t102*_t197 + _t106 - _t107 - _t112 - _t113 + _t116 + _t117 + _t118*_t123 + _t128*(-0.0043947473534415708*rs - 0.039503346997227602) + _t132 - _t133 - _t136 + _t139 + _t140 - _t144 - _t149 - _t151 + _t153 + _t156 + _t161 + _t162 - _t167 - _t168 - _t172 + _t178*_t18 + _t183*(-0.012777034071999999*rs - 0.062181399999999998) - _t186*_t187 + _t186*_t99 + _t190*_t191 - _t192*_t195 + _t198 - 0.019165551108000001*_t91 + 0.019165551108000001*_t97;
  const double _t200 = _t16*_t199;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t201 = 0.053152660720000001*_t111;
  const double _t202 = 0.0087894947068831416*_t115;
  const double _t203 = pow(rs, -2.5);
  const double _t204 = pow(rs, -0.7e1 / 0.2e1);
  const double _t205 = _t2*_t48*(-0.057299382832499995*_t203 + 0.44279180623124997*_t204);
  const double _t206 = 0.10630532144*_t123;
  const double _t207 = _t14*_t54*(-0.016722970418250001*_t203 + 0.32793304368749998*_t204);
  const double _t208 = 0.017578989413766283*_t128;
  const double _t209 = (_t63 * _t63)*_t70;
  const double _t210 = _t146*(_t66 * _t66);
  const double _t211 = 0.079728991080000006*rs + 0.37308839999999999;
  const double _t212 = (_t49 * _t49 * _t49 * _t49)/((_t46 * _t46 * _t46 * _t46)*pow(_t6, 0.8e1));
  const double _t213 = (_t42 * _t42 * _t42 * _t42)/(pow(_t10, 0.8e1)*(_t44 * _t44 * _t44 * _t44));
  const double _t214 = 0.053152660720000001*_t134;
  const double _t215 = _t137*_t49;
  const double _t216 = _t214*_t215;
  const double _t217 = 0.053152660720000001*_t215*_t63;
  const double _t218 = _t131*_t214;
  const double _t219 = 0.10630532144*_t142;
  const double _t220 = 0.0087894947068831416*_t42;
  const double _t221 = _t145*_t220;
  const double _t222 = _t146*_t221;
  const double _t223 = _t150*_t220;
  const double _t224 = _t221*_t84;
  const double _t225 = 0.017578989413766283*_t155;
  const double _t226 = _t134*_t63;
  const double _t227 = _t226*_t70*_t98;
  const double _t228 = 0.3e1*_t2;
  const double _t229 = _t226*_t228*_t80;
  const double _t230 = _t14*_t145;
  const double _t231 = _t150*_t230;
  const double _t232 = 1.7544670867903939*_t13;
  const double _t233 = _t232*_t66;
  const double _t234 = _t152*_t233;
  const double _t235 = 0.076399177109999994*_t108 - 0.35423344498499998*_t109;
  const double _t236 = _t135*_t235;
  const double _t237 = 0.032486556321720157*_t36 + 0.050209200311905303*_t37 + 0.013033754993878433*rs + 0.047429605444920545;
  const double _t238 = 0.016243278160860079*_t36 + 0.025104600155952651*_t37 + 0.0065168774969392163*rs + 0.023714802722460272;
  const double _t239 = 0.2e1*_t110*_t138;
  const double _t240 = _t138*_t235;
  const double _t241 = _t110*_t141*_t228;
  const double _t242 = _t114*_t129*_t146*_t42;
  const double _t243 = 0.022297293890999999*_t108 - 0.26234643494999998*_t109;
  const double _t244 = _t148*_t243;
  const double _t245 = _t114*_t154*_t232;
  const double _t246 = _t147*_t243*_t84;
  const double _t247 = 0.0087894947068831416*_t165;
  const double _t248 = _hc0[0]*_t163;
  const double _t249 = _hc0[0]*_t85;
  const double _t250 = -0.22919753132999998*_t61 + 0.35423344498499998*_t62 - 0.18391019589599999;
  const double _t251 = _t122*_t143*_t71;
  const double _t252 = _t250*_t251;
  const double _t253 = _t134*_t251;
  const double _t254 = _t251*_t63;
  const double _t255 = _t160*(-0.30559670843999998*_t61 + 0.47231125997999995*_t62 - 0.24521359452799998);
  const double _t256 = 0.2e1*_t134;
  const double _t257 = _t160*_t256;
  const double _t258 = -0.066891881673000003*_t61 + 0.26234643494999998*_t62 - 0.100654705188;
  const double _t259 = _t127*_t76;
  const double _t260 = _t129*_t259;
  const double _t261 = _t258*_t260;
  const double _t262 = _t145*_t260;
  const double _t263 = _t129*_t66;
  const double _t264 = _t259*_t263;
  const double _t265 = _t166*(-0.089189175563999995*_t61 + 0.3497952466*_t62 - 0.134206273584);
  const double _t266 = _t129*_t145;
  const double _t267 = _t165*_t266;
  const double _t268 = _t119*_t120*_t143/pow(_t6, 0.7e1);
  const double _t269 = _t268*(-0.91679012531999993*_t36 - 1.4169337799399999*_t37 - 0.36782039179199999*rs - 1.33849194384);
  const double _t270 = _t157*_t268;
  const double _t271 = _t268*_t81;
  const double _t272 = _t124*_t125*_t129/pow(_t10, 0.7e1);
  const double _t273 = _t272*(-0.26756752669200001*_t36 - 1.0493857397999999*_t37 - 0.201309410376*rs - 0.73419512868000003);
  const double _t274 = _t163*_t272;
  const double _t275 = _t272*_t85;
  const double _t276 = 0.053152660720000001*_t171*_t49*_t81;
  const double _t277 = 0.0087894947068831416*_t175;
  const double _t278 = _t250*_t47*_t69*_t82;
  const double _t279 = _t158*_t70;
  const double _t280 = _t157*_t50;
  const double _t281 = _t256*_t279*_t280;
  const double _t282 = _t134*_t279*_t82;
  const double _t283 = _t279*_t63;
  const double _t284 = _t280*_t283;
  const double _t285 = 0.2e1*_t283*_t82;
  const double _t286 = _t171*_t256*_t50;
  const double _t287 = 0.3e1*_t170*_t63*_t81*_t98;
  const double _t288 = _t266*_t42;
  const double _t289 = _t164*_t75;
  const double _t290 = _t248*_t289;
  const double _t291 = _t289*_t86;
  const double _t292 = _t230*_t291;
  const double _t293 = _t147*_t66;
  const double _t294 = _t263*_t291;
  const double _t295 = _t258*_t74;
  const double _t296 = _t45*_t86;
  const double _t297 = _t176*_t296;
  const double _t298 = _t174*_t288;
  const double _t299 = _t174*_t233;
  const double _t300 = -0.76399177109999994*_t36 - 1.1807781499499999*_t37 - 0.30651699315999997*rs - 1.1154099531999999;
  const double _t301 = _t121*_t157*_t2*_t300*_t72;
  const double _t302 = _t121*_t2*_t72*_t81;
  const double _t303 = _t300*_t302;
  const double _t304 = _t169*_t302;
  const double _t305 = -0.22297293890999997*_t36 - 0.87448811650000002*_t37 - 0.16775784197999999*rs - 0.61182927389999997;
  const double _t306 = _t126*_t163*_t305*_t77;
  const double _t307 = _t126*_t77*_t85;
  const double _t308 = _t176*_t307;
  const double _t309 = _t157*_t158*_t170*_t82;
  const double _t310 = _t163*_t164*_t173;
  const double _t311 = 0.025554068143999999*_t38;
  const double _t312 = _t18*_t185;
  const double _t313 = _t101*(0.078493135754999999*_t108 - 0.32922486317249999*_t109);
  const double _t314 = 0.3e1*_t18;
  const double _t315 = -0.235479407265*_t61 + 0.32922486317249999*_t62 - 0.11662183751399999;
  const double _t316 = _t182*_t95;
  const double _t317 = _t191*_t316;
  const double _t318 = _t179*_t180*_t191/pow(_t19, 0.7e1);
  const double _t319 = _t100*_t197;
  const double _t320 = _t102*_t41;
  const double _t321 = _t163*_t289;
  const double _t322 = _t14*_t296;
  const double _t323 = _t193*_t94;
  const double _t324 = 0.2e1*_t186;
  const double _t325 = _t323*_t90;
  const double _t326 = _t14*_t307;
  const double _t327 = -0.78493135754999999*_t36 - 1.0974162105750001*_t37 - 0.19436972918999998*rs - 0.96345415695000003;
  const double _t328 = _t18*_t181*_t96;
  const double _t329 = _t100*_t328;
#endif

  const double f = -_hc0[0]*_t15 + _hc0[0]*_t23 + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_hc0[1]*_t15 + _hc0[1]*_t23 + _t24*_t26;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = -_hc0[2]*_t15 + _hc0[2]*_t23 + _t24*_t28 + _t29*_t30;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = -_hc0[3]*_t15 + _hc0[3]*_t23 + _t29*_t34 + _t31*zeta + _t32*_t33;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzeta4 = 0.96e2*_hc0[1]*_t22*zeta + 0.72e2*_hc0[2]*_t32 + 0.16e2*_hc0[3]*_t29 - _hc0[4]*_t15 + _hc0[4]*_t23 + _t31;
  out[4] = d4f_dzeta4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t35 + _hc0[0]*_t53 - _hc0[0]*_t56 + _t51;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = _hc0[1]*_t35 + _hc0[1]*_t53 - _hc0[1]*_t56 + _t26*_t57;
  out[6] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dzeta2 = _hc0[2]*_t35 + _hc0[2]*_t53 - _hc0[2]*_t56 + _t28*_t57 + _t30*_t58;
  out[7] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dzeta3 = _hc0[3]*_t35 + _hc0[3]*_t53 - _hc0[3]*_t56 + _t27*_t33*_t52 + _t34*_t58 + 0.24e2*_t57*zeta;
  out[8] = d4f_drs_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[0]*_t104 + _hc0[0]*_t60 - _hc0[0]*_t68 + _hc0[0]*_t79 - _hc0[0]*_t88 + _t1*_t73 - _t59 + _t65 + _t83;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dzeta = _hc0[1]*_t104 + _hc0[1]*_t60 - _hc0[1]*_t68 + _hc0[1]*_t79 - _hc0[1]*_t88 + _t105*_t26;
  out[10] = d3f_drs2_dzeta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dzeta2 = _hc0[2]*_t104 + _hc0[2]*_t60 - _hc0[2]*_t68 + _hc0[2]*_t79 - _hc0[2]*_t88 + _t103*_t25*_t30 + _t105*_t28;
  out[11] = d4f_drs2_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[0]*_t107 - _hc0[0]*_t116 - _hc0[0]*_t117 - _hc0[0]*_t130 + _hc0[0]*_t133 + _hc0[0]*_t149 + _hc0[0]*_t151 - _hc0[0]*_t153 - _hc0[0]*_t156 + _hc0[0]*_t167 + _hc0[0]*_t168 + _hc0[0]*_t200 - _t106 + _t112 + _t113 - _t118*_t123 - _t132 + _t136 - _t139 - _t140 + _t144 - _t161 - _t162 + _t172 - _t175*_t176;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dzeta = _hc0[0]*_t199*_t26 + _hc0[1]*_t107 - _hc0[1]*_t116 - _hc0[1]*_t117 - _hc0[1]*_t130 + _hc0[1]*_t133 + _hc0[1]*_t149 + _hc0[1]*_t151 - _hc0[1]*_t153 - _hc0[1]*_t156 + _hc0[1]*_t167 + _hc0[1]*_t168 - _hc0[1]*_t198 + _hc0[1]*_t200;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = 3.5089341735807877*_hc0[0]*_t13*_t213 + _hc0[0]*_t16*(_t100*_t318 - 0.2e1*_t101*_t177*_t187 - _t101*_t192*_t325 - _t102*_t185*_t323 - 0.2e1*_t102*_t325 - _t14*_t306 + _t159*_t237 + _t159*_t238 + _t165*(-0.0015678555730620984*_t36 - 0.0061490469369671664*_t37 - 0.0011796053312970788*rs - 0.0043021361315681648) + _t165*(-0.00078392778653104919*_t36 - 0.0030745234684835832*_t37 - 0.0005898026656485394*rs - 0.0021510680657840824) + _t17*_t187*(_t90 * _t90) - _t173*_t326 + _t177*_t189*_t314 - 0.025554068143999999*_t178 + _t18*_t89*(-0.058869851816249999*_t203 + 0.41153107896562502*_t204) - 0.051108136287999997*_t183 - 0.025554068143999999*_t184*_t185 + _t185*_t187*_t311 - 0.2e1*_t185*_t195 - _t187*_t313 + _t188*_t311 - _t188*_t312 - 0.051108136287999997*_t190 + _t192*_t193*_t196*_t320 + _t192*_t318 - _t192*_t323*_t324 - _t192*_t327*_t328 + _t194*(-0.016046551519356102*_t36 - 0.022434758901891044*_t37 - 0.0039735498438816684*rs - 0.019696138544256298) + _t194*(-0.0080232757596780512*_t36 - 0.011217379450945522*_t37 - 0.0019867749219408342*rs - 0.0098480692721281491) - _t195*(-0.31397254301999999*_t61 + 0.43896648423000001*_t62 - 0.15549578335199998) - _t196*_t329 + _t197*_t324 + _t201 - _t202 - _t205 + _t206 + _t207 - _t208 + _t209*_t98 + _t210*_t92 - _t211*_t212 + _t213*(0.013184242060324712*rs + 0.11851004099168281) - _t216 - _t217 + _t218 + _t219 + _t222 + _t223 - _t224 - _t225 + _t227 - _t229 - _t231 + _t234 - _t236 + _t239 + _t240 - _t241 - _t242 - _t244 + _t245 + _t246 - _t252 - _t253 - _t254 + _t255 + _t257 + _t261 + _t262 + _t264 - _t265 - _t267 - _t269 - _t270 - _t271 + _t273 + _t274 + _t275 + _t276 - _t277 - _t278 + _t281 + _t282 + _t284 + _t285 - _t286 - _t287 - _t288*_t321 - _t292 - _t293*_t321 - _t294 + _t295*_t322 + _t298 + _t299*_t85 + _t301 + _t303 + _t304 - _t305*_t326 - _t309 + _t310*_t322 - _t311*_t319 + 0.2e1*_t312*_t316 + 0.3e1*_t312*_t90*_t99 + _t313*_t99 + _t314*_t319*_t90 + _t315*_t317 + _t315*_t320*_t93 + _t317*_t90 + _t318*(-0.94191762905999998*_t36 - 1.31689945269*_t37 - 0.23324367502799997*rs - 1.1561449883400001) - _t327*_t329 + (_t38 * _t38 * _t38 * _t38)*(0.038331102216000001*rs + 0.18654419999999999)/(pow(_t19, 0.8e1)*(_t40 * _t40 * _t40 * _t40))) + _hc0[0]*_t202 - _hc0[0]*_t207 + _hc0[0]*_t208 - _hc0[0]*_t222 - _hc0[0]*_t223 + _hc0[0]*_t224 + _hc0[0]*_t225 + _hc0[0]*_t231 - _hc0[0]*_t234 + _hc0[0]*_t242 + _hc0[0]*_t244 - _hc0[0]*_t245 - _hc0[0]*_t246 - _hc0[0]*_t261 - _hc0[0]*_t262 - _hc0[0]*_t264 + _hc0[0]*_t265 + _hc0[0]*_t267 - _hc0[0]*_t273 - _hc0[0]*_t274 - _hc0[0]*_t275 + _hc0[0]*_t277 + _hc0[0]*_t292 + _hc0[0]*_t294 - _hc0[0]*_t298 + _t1*_t209*_t69 - _t159*_t237 - _t159*_t238 + _t173*_t308 + _t176*_t210 + _t176*_t306 - _t201 + _t205 - _t206 + _t211*_t212 + _t216 + _t217 - _t218 - _t219 - _t227 + _t229 + _t236 - _t239 - _t240 + _t241 - _t247*_t248 - _t247*_t249 - _t249*_t299 + _t252 + _t253 + _t254 - _t255 - _t257 + _t269 + _t270 + _t271 - _t276 + _t278 - _t281 - _t282 - _t284 - _t285 + _t286 + _t287 + _t288*_t290 + _t290*_t293 - _t295*_t297 - _t297*_t310 - _t301 - _t303 - _t304 + _t305*_t308 + _t309;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97mv_ux_ss(const xc_func_type *p, double mgamma, double x, double *out) {

  const double _t1 = (x * x);
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = 0.4e1*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = 0.8e1*(x * x * x);
#endif
  double _hc0[15];
  b97_u(p, mgamma, _t1, _hc0);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = 0.2e1*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = 0.12e2*_hc0[2];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = 0.2e1*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = 0.2e1*_hc0[10];
#endif

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t2*x;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[2]*_t3 + _t2;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[3]*_t5 + _t4*x;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0.48e2*_hc0[3]*_t1 + 0.16e2*_hc0[4]*(x * x * x * x) + _t4;
  out[4] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmgamma = _hc0[5];
  out[5] = df_dmgamma;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmgamma_dx = _t6*x;
  out[6] = d2f_dmgamma_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma_dx2 = _hc0[7]*_t3 + _t6;
  out[7] = d3f_dmgamma_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma_dx3 = 0.12e2*_hc0[7]*x + _hc0[8]*_t5;
  out[8] = d4f_dmgamma_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmgamma2 = _hc0[9];
  out[9] = d2f_dmgamma2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma2_dx = _t7*x;
  out[10] = d3f_dmgamma2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma2_dx2 = _hc0[11]*_t3 + _t7;
  out[11] = d4f_dmgamma2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma3 = _hc0[12];
  out[12] = d3f_dmgamma3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma3_dx = 0.2e1*_hc0[13]*x;
  out[13] = d4f_dmgamma3_dx;
  const double d4f_dmgamma4 = _hc0[14];
  out[14] = d4f_dmgamma4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97mv_ux_os(const xc_func_type *p, double mgamma, double x, double *out) {


  const double f = x;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.1e1;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0;
  out[4] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmgamma = 0;
  out[5] = df_dmgamma;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmgamma_dx = 0;
  out[6] = d2f_dmgamma_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma_dx2 = 0;
  out[7] = d3f_dmgamma_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma_dx3 = 0;
  out[8] = d4f_dmgamma_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmgamma2 = 0;
  out[9] = d2f_dmgamma2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma2_dx = 0;
  out[10] = d3f_dmgamma2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma2_dx2 = 0;
  out[11] = d4f_dmgamma2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma3 = 0;
  out[12] = d3f_dmgamma3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma3_dx = 0;
  out[13] = d4f_dmgamma3_dx;
  const double d4f_dmgamma4 = 0;
  out[14] = d4f_dmgamma4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97mv_p(const xc_func_type *p, double t, double *out) {

  const double _t1 = t + (0.3e1 / 0.10e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t2 = (0.1e1 / (_t1));
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / (_t1 * _t1));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.1e1 / (_t1 * _t1 * _t1));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
#endif

  const double f = _t2*t;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t2 - _t3*t;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -0.2e1*_t3 + 0.2e1*_t4*t;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.6e1*_t4 - 0.6e1*_t5*t;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -0.24e2*_t5 + 0.24e2*t/pow(_t1, 0.5e1);
  out[4] = d4f_dt4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97mv_ww(const xc_func_type *p, double t, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = (M_PI * M_CBRTPI);
  const double _t3 = (0.3e1 / 0.10e2)*_t1*_t2 - t;
  const double _t4 = (0.3e1 / 0.10e2)*_t1*_t2 + t;
  const double _t5 = (0.1e1 / (_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / (_t4 * _t4));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (0.1e1 / (_t4 * _t4 * _t4));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
#endif

  const double f = _t3*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t3*_t6 - _t5;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0.2e1*_t3*_t7 + 0.2e1*_t6;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -0.6e1*_t3*_t8 - 0.6e1*_t7;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.24e2*_t3/pow(_t4, 0.5e1) + 0.24e2*_t8;
  out[4] = d4f_dt4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97mv_wx_ss(const xc_func_type *p, double t, double dummy, double *out) {

  double _hc0[5];
  b97mv_ww(p, t, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ddummy = 0;
  out[1] = df_ddummy;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ddummy2 = 0;
  out[2] = d2f_ddummy2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ddummy3 = 0;
  out[3] = d3f_ddummy3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ddummy4 = 0;
  out[4] = d4f_ddummy4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1];
  out[5] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt_ddummy = 0;
  out[6] = d2f_dt_ddummy;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt_ddummy2 = 0;
  out[7] = d3f_dt_ddummy2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt_ddummy3 = 0;
  out[8] = d4f_dt_ddummy3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2];
  out[9] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt2_ddummy = 0;
  out[10] = d3f_dt2_ddummy;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt2_ddummy2 = 0;
  out[11] = d4f_dt2_ddummy2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc0[3];
  out[12] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt3_ddummy = 0;
  out[13] = d4f_dt3_ddummy;
  const double d4f_dt4 = _hc0[4];
  out[14] = d4f_dt4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97mv_wx_os(const xc_func_type *p, double ts0, double ts1, double *out) {

  double _hc0[5];
  b97mv_p(p, ts0, _hc0);
  double _hc1[5];
  b97mv_p(p, ts1, _hc1);
  double _hc2[5];
  b97mv_ww(p, ts1, _hc2);
  double _hc3[5];
  b97mv_ww(p, ts0, _hc3);
  const double _t1 = _hc0[0] + _hc1[0];
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _hc0[0]*_hc2[0] + _hc1[0]*_hc3[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _hc0[0]*_hc2[1] + _hc1[1]*_hc3[0];
  const double _t5 = (0.1e1 / (_t1 * _t1));
  const double _t6 = _t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = _hc0[0]*_hc2[2] + _hc1[2]*_hc3[0];
  const double _t8 = _t4*_t5;
  const double _t9 = 0.2e1*_hc1[1];
  const double _t10 = ((_hc1[1]) * (_hc1[1]));
  const double _t11 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t12 = _t10*_t11;
  const double _t13 = 0.2e1*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _hc0[0]*_hc2[3] + _hc1[3]*_hc3[0];
  const double _t15 = _hc1[1]*_t5;
  const double _t16 = 0.3e1*_t15;
  const double _t17 = 0.3e1*_hc1[2];
  const double _t18 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t19 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t20 = _t18*_t19;
  const double _t21 = 0.6e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t22 = 0.6e1*_t7;
  const double _t23 = 0.24e2*_t4;
  const double _t24 = _hc1[1]*_hc1[2];
  const double _t25 = _t11*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = _t11*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = _hc1[3]*_t26;
  const double _t28 = 0.8e1*_hc1[1];
  const double _t29 = 0.24e2*_t3/pow(_t1, 0.5e1);
  const double _t30 = _t11*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = _t10*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = _hc1[2]*_t3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = _hc0[1]*_hc2[0] + _hc1[0]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = _hc0[1]*_hc2[1] + _hc1[1]*_hc3[1];
  const double _t35 = _hc0[1]*_t5;
  const double _t36 = _t33*_t5;
  const double _t37 = _t26*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _hc0[1]*_hc2[2] + _hc1[2]*_hc3[1];
  const double _t39 = 0.2e1*_t34;
  const double _t40 = _hc0[1]*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = _hc0[1]*_t11;
  const double _t42 = _hc1[1]*_t41;
  const double _t43 = 0.6e1*_t4;
  const double _t44 = _hc1[2]*_t41;
  const double _t45 = 0.6e1*_t33;
  const double _t46 = 0.18e2*_t19*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t47 = _hc0[2]*_hc2[0] + _hc1[0]*_hc3[2];
  const double _t48 = 0.2e1*_t35;
  const double _t49 = ((_hc0[1]) * (_hc0[1]));
  const double _t50 = _t11*_t49;
  const double _t51 = 0.2e1*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = _hc0[2]*_hc2[1] + _hc1[1]*_hc3[2];
  const double _t53 = _hc0[2]*_t5;
  const double _t54 = _t47*_t5;
  const double _t55 = _t19*_t49;
  const double _t56 = _hc1[1]*_t55;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = _hc0[2]*_t11;
  const double _t58 = _hc1[1]*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = _hc0[3]*_hc2[0] + _hc1[0]*_hc3[3];
  const double _t60 = 0.3e1*_t35;
  const double _t61 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t62 = _t19*_t61;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t63 = _hc0[2]*_t41;
  const double _t64 = 0.6e1*_t47;
  const double _t65 = 0.24e2*_t33;
#endif

  const double f = _t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = -_hc1[1]*_t6 + _t2*_t4;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = -_hc1[2]*_t6 + _t13*_t3 + _t2*_t7 - _t8*_t9;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = 0.6e1*_hc1[1]*_hc1[2]*_t11*_t3 - _hc1[3]*_t6 + 0.6e1*_t10*_t11*_t4 + _t14*_t2 - _t16*_t7 - _t17*_t8 - _t20*_t21;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts14 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t29 + ((_hc1[2]) * (_hc1[2]))*_t30 - _hc1[2]*_t22*_t5 - 0.4e1*_hc1[3]*_t8 - _hc1[4]*_t6 + 0.12e2*_t12*_t7 - 0.4e1*_t14*_t15 + _t2*(_hc0[0]*_hc2[4] + _hc1[4]*_hc3[0]) - _t20*_t23 + _t23*_t25 + _t27*_t28 - 0.36e2*_t31*_t32;
  out[4] = d4f_dts14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = -_hc0[1]*_t6 + _t2*_t33;
  out[5] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _hc0[1]*_t37 - _hc1[1]*_t36 + _t2*_t34 - _t35*_t4;
  out[6] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = 0.4e1*_hc0[1]*_hc1[1]*_t11*_t4 + 0.2e1*_hc0[1]*_hc1[2]*_t11*_t3 - _hc1[2]*_t36 + 0.2e1*_t10*_t11*_t33 - _t15*_t39 + _t2*_t38 - _t21*_t40 - _t35*_t7;
  out[7] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts0_dts13 = _hc0[1]*_t18*_t29 - _hc0[1]*_t24*_t46 + 0.2e1*_hc0[1]*_t27 - _hc1[3]*_t36 + 0.6e1*_t12*_t34 - _t14*_t35 - _t16*_t38 - _t17*_t34*_t5 + _t2*(_hc0[1]*_hc2[3] + _hc1[3]*_hc3[1]) - _t20*_t45 + _t22*_t42 + _t25*_t45 - 0.18e2*_t4*_t40 + _t43*_t44;
  out[8] = d4f_dts0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = -_hc0[2]*_t6 + _t2*_t47 + _t3*_t51 - _t33*_t48;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = 0.4e1*_hc0[1]*_hc1[1]*_t11*_t33 + 0.2e1*_hc0[2]*_hc1[1]*_t11*_t3 - _hc1[1]*_t54 + 0.2e1*_t11*_t4*_t49 + _t2*_t52 - _t21*_t56 - _t35*_t39 - _t4*_t53;
  out[10] = d3f_dts02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts02_dts12 = -_hc0[2]*_t21*_t31 - _hc1[2]*_t21*_t55 - _hc1[2]*_t54 + _t10*_t29*_t49 + _t13*_t47 - 0.2e1*_t15*_t52 + _t2*(_hc0[2]*_hc2[2] + _hc1[2]*_hc3[2]) + _t28*_t34*_t41 + 0.2e1*_t32*_t57 - 0.12e2*_t33*_t40 + 0.4e1*_t33*_t44 - _t38*_t48 - 0.12e2*_t4*_t56 + 0.4e1*_t4*_t58 + _t51*_t7 - _t53*_t7;
  out[11] = d4f_dts02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts03 = 0.6e1*_hc0[1]*_hc0[2]*_t11*_t3 - 0.3e1*_hc0[2]*_t36 - _hc0[3]*_t6 + 0.6e1*_t11*_t33*_t49 + _t2*_t59 - _t21*_t62 - _t47*_t60;
  out[12] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts03_dts1 = -_hc0[1]*_hc0[2]*_hc1[1]*_t46 + _hc0[3]*_t37 - _hc0[3]*_t8 + _hc1[1]*_t29*_t61 - _t15*_t59 + _t2*(_hc0[3]*_hc2[1] + _hc1[1]*_hc3[3]) - 0.18e2*_t33*_t56 + 0.6e1*_t34*_t50 - 0.3e1*_t34*_t53 + _t42*_t64 - _t43*_t62 + _t43*_t63 + _t45*_t58 - _t52*_t60;
  out[13] = d4f_dts03_dts1;
  const double d4f_dts04 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t29 + 0.8e1*_hc0[1]*_hc0[3]*_t26 + ((_hc0[2]) * (_hc0[2]))*_t30 - 0.36e2*_hc0[2]*_t3*_t55 - 0.4e1*_hc0[3]*_t36 - _hc0[4]*_t6 + _t2*(_hc0[4]*_hc2[0] + _hc1[0]*_hc3[4]) - 0.4e1*_t35*_t59 + 0.12e2*_t47*_t50 - _t53*_t64 - _t62*_t65 + _t63*_t65;
  out[14] = d4f_dts04;
#endif
}

GPU_DEVICE_FUNCTION static inline void wb97mv_fx(const xc_func_type *p, double xs, double u, double ts, double *out) {
  const hyb_mgga_xc_gas22_params *params = (const hyb_mgga_xc_gas22_params *)(p->params);

  double _hc0[15];
  b97mv_ux_ss(p, 0.003840616724010807, xs, _hc0);
  double _hc1[15];
  b97mv_wx_ss(p, ts, 0, _hc1);

  const double f = _hc0[0]*params->c_x[1] + _hc1[0]*params->c_x[2] + params->c_x[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts = _hc1[5]*params->c_x[2];
  out[1] = df_dts;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts2 = _hc1[9]*params->c_x[2];
  out[2] = d2f_dts2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts3 = _hc1[12]*params->c_x[2];
  out[3] = d3f_dts3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts4 = _hc1[14]*params->c_x[2];
  out[4] = d4f_dts4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[5] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dts = 0;
  out[6] = d2f_du_dts;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du_dts2 = 0;
  out[7] = d3f_du_dts2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du_dts3 = 0;
  out[8] = d4f_du_dts3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = 0;
  out[9] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du2_dts = 0;
  out[10] = d3f_du2_dts;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du2_dts2 = 0;
  out[11] = d4f_du2_dts2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[12] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du3_dts = 0;
  out[13] = d4f_du3_dts;
  const double d4f_du4 = 0;
  out[14] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = _hc0[1]*params->c_x[1];
  out[15] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs_dts = 0;
  out[16] = d2f_dxs_dts;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs_dts2 = 0;
  out[17] = d3f_dxs_dts2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs_dts3 = 0;
  out[18] = d4f_dxs_dts3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs_du = 0;
  out[19] = d2f_dxs_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs_du_dts = 0;
  out[20] = d3f_dxs_du_dts;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs_du_dts2 = 0;
  out[21] = d4f_dxs_du_dts2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs_du2 = 0;
  out[22] = d3f_dxs_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs_du2_dts = 0;
  out[23] = d4f_dxs_du2_dts;
  const double d4f_dxs_du3 = 0;
  out[24] = d4f_dxs_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs2 = _hc0[2]*params->c_x[1];
  out[25] = d2f_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs2_dts = 0;
  out[26] = d3f_dxs2_dts;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs2_dts2 = 0;
  out[27] = d4f_dxs2_dts2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs2_du = 0;
  out[28] = d3f_dxs2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs2_du_dts = 0;
  out[29] = d4f_dxs2_du_dts;
  const double d4f_dxs2_du2 = 0;
  out[30] = d4f_dxs2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs3 = _hc0[3]*params->c_x[1];
  out[31] = d3f_dxs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs3_dts = 0;
  out[32] = d4f_dxs3_dts;
  const double d4f_dxs3_du = 0;
  out[33] = d4f_dxs3_du;
  const double d4f_dxs4 = _hc0[4]*params->c_x[1];
  out[34] = d4f_dxs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97_u_mgamma0p003840616724010807(const xc_func_type *p, double x2, double *out) {

  const double _t1 = 0.003840616724010807*x2;
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (_t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = (0.1e1 / (_t2 * _t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
#endif

  const double f = _t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = 0.003840616724010807*_t3 - 1.4750336820751504e-5*_t4*x2;
  out[1] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = -2.9500673641503007e-5*_t4 + 1.1330078055714124e-7*_t5*x2;
  out[2] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = 3.3990234167142374e-7*_t5 - 1.3054346179537054e-9*_t6*x2;
  out[3] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx24 = -5.2217384718148218e-9*_t6 + 2.0054696103262638e-11*x2/pow(_t2, 0.5e1);
  out[4] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97mv_ux_ss_mgamma0p003840616724010807(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  double _hc0[5];
  b97_u_mgamma0p003840616724010807(p, _t1, _hc0);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = 0.2e1*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t3 = 0.12e2*_hc0[2];
#endif

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t2*x;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0.4e1*_hc0[2]*_t1 + _t2;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0.8e1*_hc0[3]*(x * x * x) + _t3*x;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0.48e2*_hc0[3]*_t1 + 0.16e2*_hc0[4]*(x * x * x * x) + _t3;
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97mv_wx_ss_dummy0(const xc_func_type *p, double t, double *out) {

  double _hc0[5];
  b97mv_ww(p, t, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2];
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc0[3];
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc0[4];
  out[4] = d4f_dt4;
#endif
}

GPU_DEVICE_FUNCTION static inline void wb97mv_fx_u0(const xc_func_type *p, double xs, double ts, double *out) {
  const hyb_mgga_xc_gas22_params *params = (const hyb_mgga_xc_gas22_params *)(p->params);

  double _hc0[5];
  b97mv_ux_ss_mgamma0p003840616724010807(p, xs, _hc0);
  double _hc1[5];
  b97mv_wx_ss_dummy0(p, ts, _hc1);

  const double f = _hc0[0]*params->c_x[1] + _hc1[0]*params->c_x[2] + params->c_x[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts = _hc1[1]*params->c_x[2];
  out[1] = df_dts;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts2 = _hc1[2]*params->c_x[2];
  out[2] = d2f_dts2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts3 = _hc1[3]*params->c_x[2];
  out[3] = d3f_dts3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts4 = _hc1[4]*params->c_x[2];
  out[4] = d4f_dts4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = _hc0[1]*params->c_x[1];
  out[5] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs_dts = 0;
  out[6] = d2f_dxs_dts;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs_dts2 = 0;
  out[7] = d3f_dxs_dts2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs_dts3 = 0;
  out[8] = d4f_dxs_dts3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs2 = _hc0[2]*params->c_x[1];
  out[9] = d2f_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs2_dts = 0;
  out[10] = d3f_dxs2_dts;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs2_dts2 = 0;
  out[11] = d4f_dxs2_dts2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs3 = _hc0[3]*params->c_x[1];
  out[12] = d3f_dxs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs3_dts = 0;
  out[13] = d4f_dxs3_dts;
  const double d4f_dxs4 = _hc0[4]*params->c_x[1];
  out[14] = d4f_dxs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void wb97mv_f_z1(const xc_func_type *p, double rs, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[15];
  lda_x_erf_spin(p, rs, 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[15];
  wb97mv_fx_u0(p, xs0, ts0, _hc1);
  const double _t1 = -p->dens_threshold + (0.3e1 / 0.4e1)/(M_PI*(rs * rs * rs)) <= 0;

  const double f = my_piecewise3(_t1, 0, _hc0[0]*_hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = 0;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = 0;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = 0;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts14 = 0;
  out[4] = d4f_dts14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[1]);
  out[5] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = 0;
  out[6] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = 0;
  out[7] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts0_dts13 = 0;
  out[8] = d4f_dts0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[2]);
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = 0;
  out[10] = d3f_dts02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts02_dts12 = 0;
  out[11] = d4f_dts02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts03 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[3]);
  out[12] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts03_dts1 = 0;
  out[13] = d4f_dts03_dts1;
  const double d4f_dts04 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[4]);
  out[14] = d4f_dts04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[15] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = 0;
  out[16] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = 0;
  out[17] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts13 = 0;
  out[18] = d4f_dxs1_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = 0;
  out[19] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = 0;
  out[20] = d3f_dxs1_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts0_dts12 = 0;
  out[21] = d4f_dxs1_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts02 = 0;
  out[22] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts02_dts1 = 0;
  out[23] = d4f_dxs1_dts02_dts1;
  const double d4f_dxs1_dts03 = 0;
  out[24] = d4f_dxs1_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = 0;
  out[25] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = 0;
  out[26] = d3f_dxs12_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dts12 = 0;
  out[27] = d4f_dxs12_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts0 = 0;
  out[28] = d3f_dxs12_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dts0_dts1 = 0;
  out[29] = d4f_dxs12_dts0_dts1;
  const double d4f_dxs12_dts02 = 0;
  out[30] = d4f_dxs12_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[31] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs13_dts1 = 0;
  out[32] = d4f_dxs13_dts1;
  const double d4f_dxs13_dts0 = 0;
  out[33] = d4f_dxs13_dts0;
  const double d4f_dxs14 = 0;
  out[34] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[5]);
  out[35] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = 0;
  out[36] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = 0;
  out[37] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts13 = 0;
  out[38] = d4f_dxs0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = 0;
  out[39] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = 0;
  out[40] = d3f_dxs0_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts0_dts12 = 0;
  out[41] = d4f_dxs0_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts02 = 0;
  out[42] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts02_dts1 = 0;
  out[43] = d4f_dxs0_dts02_dts1;
  const double d4f_dxs0_dts03 = 0;
  out[44] = d4f_dxs0_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[45] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = 0;
  out[46] = d3f_dxs0_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dts12 = 0;
  out[47] = d4f_dxs0_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts0 = 0;
  out[48] = d3f_dxs0_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dts0_dts1 = 0;
  out[49] = d4f_dxs0_dxs1_dts0_dts1;
  const double d4f_dxs0_dxs1_dts02 = 0;
  out[50] = d4f_dxs0_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[51] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs12_dts1 = 0;
  out[52] = d4f_dxs0_dxs12_dts1;
  const double d4f_dxs0_dxs12_dts0 = 0;
  out[53] = d4f_dxs0_dxs12_dts0;
  const double d4f_dxs0_dxs13 = 0;
  out[54] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[9]);
  out[55] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = 0;
  out[56] = d3f_dxs02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dts12 = 0;
  out[57] = d4f_dxs02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts0 = 0;
  out[58] = d3f_dxs02_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dts0_dts1 = 0;
  out[59] = d4f_dxs02_dts0_dts1;
  const double d4f_dxs02_dts02 = 0;
  out[60] = d4f_dxs02_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[61] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs1_dts1 = 0;
  out[62] = d4f_dxs02_dxs1_dts1;
  const double d4f_dxs02_dxs1_dts0 = 0;
  out[63] = d4f_dxs02_dxs1_dts0;
  const double d4f_dxs02_dxs12 = 0;
  out[64] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[12]);
  out[65] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dts1 = 0;
  out[66] = d4f_dxs03_dts1;
  const double d4f_dxs03_dts0 = 0;
  out[67] = d4f_dxs03_dts0;
  const double d4f_dxs03_dxs1 = 0;
  out[68] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[14]);
  out[69] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t1, 0, _hc0[5]*_hc1[0]);
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = 0;
  out[71] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = 0;
  out[72] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts13 = 0;
  out[73] = d4f_drs_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = my_piecewise3(_t1, 0, _hc0[5]*_hc1[1]);
  out[74] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = 0;
  out[75] = d3f_drs_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts0_dts12 = 0;
  out[76] = d4f_drs_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts02 = my_piecewise3(_t1, 0, _hc0[5]*_hc1[2]);
  out[77] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts02_dts1 = 0;
  out[78] = d4f_drs_dts02_dts1;
  const double d4f_drs_dts03 = my_piecewise3(_t1, 0, _hc0[5]*_hc1[3]);
  out[79] = d4f_drs_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[80] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = 0;
  out[81] = d3f_drs_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dts12 = 0;
  out[82] = d4f_drs_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts0 = 0;
  out[83] = d3f_drs_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dts0_dts1 = 0;
  out[84] = d4f_drs_dxs1_dts0_dts1;
  const double d4f_drs_dxs1_dts02 = 0;
  out[85] = d4f_drs_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[86] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs12_dts1 = 0;
  out[87] = d4f_drs_dxs12_dts1;
  const double d4f_drs_dxs12_dts0 = 0;
  out[88] = d4f_drs_dxs12_dts0;
  const double d4f_drs_dxs13 = 0;
  out[89] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = my_piecewise3(_t1, 0, _hc0[5]*_hc1[5]);
  out[90] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = 0;
  out[91] = d3f_drs_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dts12 = 0;
  out[92] = d4f_drs_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts0 = 0;
  out[93] = d3f_drs_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dts0_dts1 = 0;
  out[94] = d4f_drs_dxs0_dts0_dts1;
  const double d4f_drs_dxs0_dts02 = 0;
  out[95] = d4f_drs_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[96] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs1_dts1 = 0;
  out[97] = d4f_drs_dxs0_dxs1_dts1;
  const double d4f_drs_dxs0_dxs1_dts0 = 0;
  out[98] = d4f_drs_dxs0_dxs1_dts0;
  const double d4f_drs_dxs0_dxs12 = 0;
  out[99] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = my_piecewise3(_t1, 0, _hc0[5]*_hc1[9]);
  out[100] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dts1 = 0;
  out[101] = d4f_drs_dxs02_dts1;
  const double d4f_drs_dxs02_dts0 = 0;
  out[102] = d4f_drs_dxs02_dts0;
  const double d4f_drs_dxs02_dxs1 = 0;
  out[103] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = my_piecewise3(_t1, 0, _hc0[5]*_hc1[12]);
  out[104] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = my_piecewise3(_t1, 0, _hc0[9]*_hc1[0]);
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = 0;
  out[106] = d3f_drs2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts12 = 0;
  out[107] = d4f_drs2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts0 = my_piecewise3(_t1, 0, _hc0[9]*_hc1[1]);
  out[108] = d3f_drs2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts0_dts1 = 0;
  out[109] = d4f_drs2_dts0_dts1;
  const double d4f_drs2_dts02 = my_piecewise3(_t1, 0, _hc0[9]*_hc1[2]);
  out[110] = d4f_drs2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[111] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs1_dts1 = 0;
  out[112] = d4f_drs2_dxs1_dts1;
  const double d4f_drs2_dxs1_dts0 = 0;
  out[113] = d4f_drs2_dxs1_dts0;
  const double d4f_drs2_dxs12 = 0;
  out[114] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = my_piecewise3(_t1, 0, _hc0[9]*_hc1[5]);
  out[115] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dts1 = 0;
  out[116] = d4f_drs2_dxs0_dts1;
  const double d4f_drs2_dxs0_dts0 = 0;
  out[117] = d4f_drs2_dxs0_dts0;
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[118] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = my_piecewise3(_t1, 0, _hc0[9]*_hc1[9]);
  out[119] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = my_piecewise3(_t1, 0, _hc0[12]*_hc1[0]);
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dts1 = 0;
  out[121] = d4f_drs3_dts1;
  const double d4f_drs3_dts0 = my_piecewise3(_t1, 0, _hc0[12]*_hc1[1]);
  out[122] = d4f_drs3_dts0;
  const double d4f_drs3_dxs1 = 0;
  out[123] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = my_piecewise3(_t1, 0, _hc0[12]*_hc1[5]);
  out[124] = d4f_drs3_dxs0;
  const double d4f_drs4 = my_piecewise3(_t1, 0, _hc0[14]*_hc1[0]);
  out[125] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const hyb_mgga_xc_gas22_params *params = (const hyb_mgga_xc_gas22_params *)(p->params);

  const double _t1 = (0.1e1 / 0.2e1)/POW_1_3(n_s);
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t6 = sqrt(sigma_ss);
  const double _t7 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t8 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = (0.1e1 / (n_s * n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = (0.1e1 / (_t6));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = (0.1e1 / 0.2e1)*_t12;
  const double _t16 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = pow(sigma_ss, -0.3e1 / 0.2e1);
  const double _t20 = (0.1e1 / 0.4e1)*_t19;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = (0.1e1 / (sigma_ss));
  const double _t25 = (0.1e1 / (n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = _t20*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t31 = pow(n_s, -0.6e1);
  const double _t32 = pow(sigma_ss, -0.5e1 / 0.2e1);
  const double _t33 = (0.3e1 / 0.8e1)*_t32;
  const double _t35 = (0.1e1 / (sigma_ss * sigma_ss));
  const double _t36 = (0.1e1 / 0.4e1)*_t35;
  const double _t37 = _t20*_t5;
  const double _t39 = _t14*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = _t33*_t5;
  const double _t45 = _t23*_t36;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t48 = (0.5e1 / 0.3e1)*_t23;
  const double _t50 = (0.4e1 / 0.3e1)*_t6;
  const double _t52 = (0.1e1 / 0.6e1)*_t4;
  const double _t53 = _t5*_t52;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = (0.5e1 / 0.3e1)*tau_s;
  const double _t57 = _t25*_t52;
  const double _t58 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = (0.10e2 / 0.3e1)*_t28;
  const double _t63 = _t29*_t52;
  const double _t64 = pow(n_s, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t66 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t68 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = (0.1e1 / 0.2e1)*_t5;
  const double _t70 = (0.2e1 / 0.3e1)*_t16;
  const double _t72 = (0.2e1 / 0.3e1)*_t9;
  const double _t74 = (0.5e1 / 0.6e1)*tau_s;
  const double _t75 = _t12*_t4;
  const double _t76 = (0.1e1 / 0.12e2)*_t75;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = (0.2e1 / 0.3e1)*_t18;
  const double _t80 = (0.3e1 / 0.2e1)*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t83 = pow(n_s, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t84 = _t12*_t74;
  const double _t87 = (0.1e1 / 0.4e1)*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t90 = _t50*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t91 = _t23*_t87;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t93 = _t28*_t87;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = _t48*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = _t12*_t9;
  const double _t96 = 0.2e1*_t95;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t99 = (0.10e2 / 0.3e1)*_t23;
  const double _t101 = (0.8e1 / 0.3e1)*_t6;
  const double _t103 = (0.1e1 / 0.3e1)*_t5;
  const double _t104 = (0.40e2 / 0.9e1)*_t16;
  const double _t106 = (0.28e2 / 0.9e1)*_t6;
  const double _t108 = (0.2e1 / 0.9e1)*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t118 = (0.40e2 / 0.9e1)*tau_s;
  const double _t120 = (0.2e1 / 0.9e1)*_t10;
  const double _t121 = _t28*_t55;
  const double _t122 = _t10*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t130 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t132 = _t31*_t55;
  const double _t133 = _t11*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t135 = _t12*_t52;
  const double _t136 = (0.14e2 / 0.9e1)*_t29;
  const double _t137 = (0.14e2 / 0.9e1)*_t58;
  const double _t139 = (0.20e2 / 0.9e1)*tau_s;
  const double _t140 = (0.1e1 / 0.9e1)*_t16*_t75;
  const double _t141 = _t12*_t72;
  const double _t143 = _t10*_t84;
  const double _t147 = _t23*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t151 = _t10*_t80;
  const double _t152 = _t11*tau_s;
  const double _t153 = (0.5e1 / 0.6e1)*_t12*_t152;
  const double _t154 = _t28*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t156 = (0.40e2 / 0.3e1)*_t16;
  const double _t158 = (0.28e2 / 0.3e1)*_t6;
  const double _t159 = 0.5e1*_t23;
  const double _t162 = 0.4e1*_t9;
  const double _t164 = (0.440e3 / 0.27e2)*_t29;
  const double _t166 = (0.280e3 / 0.27e2)*_t6;
  const double _t167 = _t166*_t28;
  const double _t168 = (0.14e2 / 0.27e2)*_t58;
  const double _t170 = _t106*_t58;
  const double _t181 = _t108*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t197 = _t118*_t18;
  const double _t198 = _t106*_t64;
  const double _t199 = _t120*_t4;
  const double _t202 = _t12*_t137;
  const double _t203 = _t12*_t139;
  const double _t206 = _t203*_t64;
  const double _t208 = _t29*tau_s;
  const double _t212 = _t104*tau_s;
  const double _t220 = _t164*tau_s;
  const double _t221 = _t168*_t4;
#endif
  double _hc0[126];
  wb97mv_f_z1(p, _t1*_t4, _t5*_t6, 0, _t7*tau_s, 0, _hc0);
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _hc0[35]*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = _hc0[39]*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = _hc0[42]*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc0[35]*_t5;
  const double _t22 = _t20*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _hc0[39]*_t26;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = _hc0[42]*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _hc0[55]*_t23;
  const double _t38 = -_hc0[55]*_t37 + (0.1e1 / 0.4e1)*_hc0[65]*_t23*_t24;
  const double _t40 = _t21*_t33 - _t34*_t36 + _t38*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = _hc0[39]*_t33;
  const double _t42 = _hc0[58]*_t36;
  const double _t43 = -_hc0[58]*_t26 + (0.1e1 / 0.4e1)*_hc0[67]*_t24*_t28;
  const double _t46 = -_hc0[65]*_t37 + (0.1e1 / 0.4e1)*_hc0[69]*_t23*_t24;
  const double _t47 = _hc0[55]*_t44 - _hc0[65]*_t45 + _t39*_t46;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t49 = _hc0[5]*_t48;
  const double _t51 = _hc0[35]*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = _hc0[9]*_t28;
  const double _t56 = _hc0[39]*_t10;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = _hc0[9]*_t59;
  const double _t61 = _hc0[12]*_t31;
  const double _t62 = _hc0[42]*_t11;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = _hc0[14]*_t55;
  const double _t67 = _hc0[44]*_t50;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t71 = _hc0[55]*_t70;
  const double _t73 = _t12*_t56;
  const double _t77 = _hc0[90]*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = _hc0[58]*_t78;
  const double _t81 = _t12*_t62;
  const double _t82 = _hc0[93]*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = _hc0[44]*_t84;
  const double _t86 = _hc0[95]*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t88 = -_hc0[39]*_t37 + (0.1e1 / 0.4e1)*_hc0[58]*_t23*_t24;
  const double _t89 = _t48*_t88;
  const double _t92 = _hc0[100]*_t91 - _hc0[90]*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t97 = -_hc0[58]*_t37 + (0.1e1 / 0.4e1)*_hc0[67]*_t23*_t24;
  const double _t98 = -_hc0[100]*_t37 + (0.1e1 / 0.4e1)*_hc0[104]*_t23*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t100 = _hc0[5]*_t99;
  const double _t102 = _hc0[70]*_t4;
  const double _t105 = _hc0[5]*_t104;
  const double _t107 = _hc0[35]*_t58;
  const double _t109 = _hc0[9]*_t48;
  const double _t110 = -_hc0[39]*_t90 - _hc0[74]*_t53 - _t109*tau_s;
  const double _t111 = _t110*_t48;
  const double _t112 = _hc0[39]*_t48;
  const double _t113 = -_hc0[55]*_t90 - _hc0[90]*_t53 - _t112*tau_s;
  const double _t114 = _hc0[74]*_t48;
  const double _t115 = -_hc0[105]*_t53 - _hc0[90]*_t90 - _t114*tau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = _hc0[74]*_t4;
  const double _t117 = _hc0[9]*_t18;
  const double _t119 = _hc0[39]*_t64;
  const double _t123 = -_hc0[12]*_t121 - _hc0[42]*_t122 - _hc0[77]*_t57 - _t109;
  const double _t124 = (0.4e1 / 0.3e1)*_hc0[58];
  const double _t125 = _t124*_t6;
  const double _t126 = -_hc0[42]*_t121 - _hc0[93]*_t57 - _t10*_t125 - _t112;
  const double _t127 = -_hc0[108]*_t57 - _hc0[77]*_t121 - _hc0[93]*_t122 - _t114;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t128 = _hc0[77]*_t4;
  const double _t129 = _hc0[12]*_t118;
  const double _t131 = _hc0[42]*_t106;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t134 = (0.4e1 / 0.3e1)*_hc0[55]*_t16;
  const double _t138 = _t119*_t12;
  const double _t142 = _hc0[58]*_t70;
  const double _t144 = -_hc0[39]*_t141 - _hc0[42]*_t143 - _t142 - _t23*_t82;
  const double _t145 = _t144*_t48;
  const double _t146 = _hc0[65]*_t70;
  const double _t148 = -_hc0[100]*_t147 - _hc0[55]*_t141 - _hc0[58]*_t143 - _t146;
  const double _t149 = _hc0[100]*_t70;
  const double _t150 = -_hc0[115]*_t147 - _hc0[90]*_t141 - _hc0[93]*_t143 - _t149;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t155 = _hc0[102]*_t91 - _hc0[93]*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t157 = _hc0[5]*_t156;
  const double _t160 = _t110*_t159;
  const double _t161 = _t113*_t6;
  const double _t163 = _t115*_t4;
  const double _t165 = _hc0[5]*_t164;
  const double _t169 = _hc0[9]*_t104;
  const double _t171 = _hc0[12]*_t48;
  const double _t172 = -_hc0[42]*_t90 - _hc0[77]*_t53 - _t171*tau_s;
  const double _t173 = _t172*_t48;
  const double _t174 = _hc0[42]*_t48;
  const double _t175 = -_hc0[93]*_t53 - _t125*_t9 - _t174*tau_s;
  const double _t176 = _hc0[77]*_t48;
  const double _t177 = -_hc0[108]*_t53 - _hc0[93]*_t90 - _t176*tau_s;
  const double _t178 = _hc0[39]*_t170 + _t108*_t116 + _t169*tau_s - _t173*tau_s - _t175*_t90 - _t177*_t53;
  const double _t179 = _t178*_t48;
  const double _t180 = _hc0[39]*_t104;
  const double _t182 = _t175*_t48;
  const double _t183 = _hc0[58]*_t48;
  const double _t184 = -_hc0[100]*_t53 - _hc0[65]*_t90 - _t183*tau_s;
  const double _t185 = _hc0[93]*_t48;
  const double _t186 = -_hc0[100]*_t90 - _hc0[115]*_t53 - _t185*tau_s;
  const double _t187 = _hc0[55]*_t170 + _hc0[90]*_t181 + _t180*tau_s - _t182*tau_s - _t184*_t90 - _t186*_t53;
  const double _t188 = _hc0[74]*_t104;
  const double _t189 = _t177*_t48;
  const double _t190 = _hc0[108]*_t48;
  const double _t191 = -_hc0[115]*_t90 - _hc0[120]*_t53 - _t190*tau_s;
  const double _t192 = _hc0[105]*_t181 + _hc0[90]*_t170 - _t186*_t90 + _t188*tau_s - _t189*tau_s - _t191*_t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t193 = _hc0[9]*tau_s;
  const double _t194 = _hc0[39]*_t31;
  const double _t195 = -_hc0[44]*_t121 - _hc0[60]*_t122 - _hc0[95]*_t57 - _t174;
  const double _t196 = -_hc0[110]*_t57 - _hc0[79]*_t121 - _hc0[95]*_t122 - _t176;
  const double _t200 = -_hc0[102]*_t122 - _hc0[117]*_t57 - _hc0[95]*_t121 - _t185;
  const double _t201 = _hc0[90]*_t75;
  const double _t204 = -_hc0[102]*_t147 - _hc0[58]*_t141 - _hc0[60]*_t143 - _hc0[67]*_t70;
  const double _t205 = -_hc0[102]*_t70 - _hc0[117]*_t147 - _hc0[93]*_t141 - _hc0[95]*_t143;
  const double _t207 = -_hc0[100]*_t141 - _hc0[102]*_t143 - _hc0[104]*_t70 - _hc0[119]*_t147;
  const double _t209 = _hc0[35]*_t6;
  const double _t210 = _t178*tau_s;
  const double _t211 = _t192*_t4;
  const double _t213 = -_hc0[44]*_t94 - _hc0[60]*_t90 - _hc0[95]*_t53;
  const double _t214 = -_hc0[110]*_t53 - _hc0[79]*_t94 - _hc0[95]*_t90;
  const double _t215 = -_hc0[102]*_t53 - _hc0[60]*_t94 - _hc0[67]*_t90;
  const double _t216 = -_hc0[102]*_t90 - _hc0[117]*_t53 - _hc0[95]*_t94;
  const double _t217 = _hc0[42]*_t212 + _hc0[58]*_t170 + _hc0[93]*_t181 - _t213*_t94 - _t215*_t90 - _t216*_t53;
  const double _t218 = -_hc0[110]*_t94 - _hc0[117]*_t90 - _hc0[122]*_t53;
  const double _t219 = _hc0[108]*_t181 + _hc0[77]*_t212 + _hc0[93]*_t170 - _t214*_t94 - _t216*_t90 - _t218*_t53;
  const double _t222 = -_hc0[102]*_t94 - _hc0[104]*_t90 - _hc0[119]*_t53;
  const double _t223 = -_hc0[117]*_t94 - _hc0[119]*_t90 - _hc0[124]*_t53;
  const double _t224 = _hc0[100]*_t170 + _hc0[115]*_t181 + _hc0[93]*_t212 - _t216*_t94 - _t222*_t90 - _t223*_t53;
#endif

  const double f = my_piecewise3(_t8, 0, _hc0[0]*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t8, 0, _hc0[5]/(POW_1_3(n_s) * POW_1_3(n_s)));
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t8, 0, _hc0[9]*_t9);
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = my_piecewise3(_t8, 0, _hc0[12]*_t10);
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = my_piecewise3(_t8, 0, _hc0[14]*_t11);
  out[4] = d4f_dtau_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dlapl_s = 0;
  out[5] = df_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s_dtau_s = 0;
  out[6] = d2f_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s_dtau_s2 = 0;
  out[7] = d3f_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s_dtau_s3 = 0;
  out[8] = d4f_dlapl_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s2 = 0;
  out[9] = d2f_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s2_dtau_s = 0;
  out[10] = d3f_dlapl_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s2_dtau_s2 = 0;
  out[11] = d4f_dlapl_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s3 = 0;
  out[12] = d3f_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s3_dtau_s = 0;
  out[13] = d4f_dlapl_s3_dtau_s;
  const double d4f_dlapl_s4 = 0;
  out[14] = d4f_dlapl_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t8, 0, _t1*_t13);
  out[15] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = my_piecewise3(_t8, 0, _t15/(n_s * n_s));
  out[16] = d2f_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dtau_s2 = my_piecewise3(_t8, 0, _t16*_t17);
  out[17] = d3f_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dtau_s3 = my_piecewise3(_t8, 0, _hc0[44]*_t14*_t18);
  out[18] = d4f_dsigma_ss_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dlapl_s = 0;
  out[19] = d2f_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s_dtau_s = 0;
  out[20] = d3f_dsigma_ss_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s_dtau_s2 = 0;
  out[21] = d4f_dsigma_ss_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s2 = 0;
  out[22] = d3f_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s2_dtau_s = 0;
  out[23] = d4f_dsigma_ss_dlapl_s2_dtau_s;
  const double d4f_dsigma_ss_dlapl_s3 = 0;
  out[24] = d4f_dsigma_ss_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t8, 0, n_s*((0.1e1 / 0.4e1)*_hc0[55]*_t23*_t24 - _t22));
  out[25] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dtau_s = my_piecewise3(_t8, 0, n_s*((0.1e1 / 0.4e1)*_hc0[58]*_t24*_t28 - _t27));
  out[26] = d3f_dsigma_ss2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dtau_s2 = my_piecewise3(_t8, 0, n_s*((0.1e1 / 0.4e1)*_hc0[60]*_t24*_t31 - _t29*_t30));
  out[27] = d4f_dsigma_ss2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dlapl_s = 0;
  out[28] = d3f_dsigma_ss2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dlapl_s_dtau_s = 0;
  out[29] = d4f_dsigma_ss2_dlapl_s_dtau_s;
  const double d4f_dsigma_ss2_dlapl_s2 = 0;
  out[30] = d4f_dsigma_ss2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t8, 0, _t40*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = my_piecewise3(_t8, 0, n_s*(_t25*_t41 - _t28*_t42 + _t39*_t43));
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = 0;
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t8, 0, n_s*((0.9e1 / 0.16e2)*_hc0[55]*_t23/(sigma_ss * sigma_ss * sigma_ss) + (0.1e1 / 0.2e1)*_t12*_t47*_t5 - 0.3e1 / 0.4e1*_t19*_t38*_t5 - 0.15e2 / 0.16e2*_t21/pow(sigma_ss, 0.7e1 / 0.2e1)));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t8, 0, _hc0[0] + n_s*(-_hc0[70]*_t53 - _t49*tau_s - _t50*_t51));
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t8, 0, _hc0[5]*_t7 + n_s*(-_hc0[74]*_t57 - _t49 - _t50*_t56 - _t54*_t55));
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = my_piecewise3(_t8, 0, _hc0[9]*_t58 + n_s*(-_hc0[77]*_t63 - _t50*_t62 - _t55*_t61 - _t60));
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = my_piecewise3(_t8, 0, _hc0[12]*_t64 + n_s*(-_hc0[79]*_t52*_t68 - 0.5e1*_t61 - _t65/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) - _t66*_t67));
  out[38] = d4f_dn_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dlapl_s = 0;
  out[39] = d2f_dn_s_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s_dtau_s = 0;
  out[40] = d3f_dn_s_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s_dtau_s2 = 0;
  out[41] = d4f_dn_s_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s2 = 0;
  out[42] = d3f_dn_s_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s2_dtau_s = 0;
  out[43] = d4f_dn_s_dlapl_s2_dtau_s;
  const double d4f_dn_s_dlapl_s3 = 0;
  out[44] = d4f_dn_s_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t8, 0, _t13*_t69 + n_s*(-_t13*_t72 - _t71 - _t73*_t74 - _t76*_t77));
  out[45] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dtau_s = my_piecewise3(_t8, 0, _t15*_t25 + n_s*(-_t28*_t82 - _t56*_t80 - _t74*_t81 - _t79));
  out[46] = d3f_dn_s_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dtau_s2 = my_piecewise3(_t8, 0, _t17*_t29 + n_s*(-0.2e1 / 0.3e1*_hc0[60]*_t83 - _t31*_t86 - _t66*_t85 - 0.7e1 / 0.3e1*_t81));
  out[47] = d4f_dn_s_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dlapl_s = 0;
  out[48] = d3f_dn_s_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dlapl_s_dtau_s = 0;
  out[49] = d4f_dn_s_dsigma_ss_dlapl_s_dtau_s;
  const double d4f_dn_s_dsigma_ss_dlapl_s2 = 0;
  out[50] = d4f_dn_s_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t8, 0, -_t22 + _t34*_t87 + n_s*((0.1e1 / 0.3e1)*_hc0[35]*_t19*_t9 - _t24*_t71 - _t38*_t90 - _t53*_t92 - _t89*tau_s));
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = my_piecewise3(_t8, 0, _hc0[58]*_t93 - _t27 + n_s*((0.1e1 / 0.3e1)*_hc0[39]*_t10*_t19 - _t24*_t79 - _t43*_t90 - _t53*(_hc0[102]*_t93 - _hc0[93]*_t26) - _t89 - _t94*(-_hc0[42]*_t26 + (0.1e1 / 0.4e1)*_hc0[60]*_t24*_t28)));
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = 0;
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t8, 0, _t40 + n_s*((0.1e1 / 0.2e1)*_hc0[55]*_t16*_t35 - 0.1e1 / 0.2e1*_t32*_t51 - _t38*_t96 - _t47*_t90 - _t53*(-_hc0[100]*_t45 + _hc0[90]*_t44 + _t39*_t98) - _t94*(-_t23*_t42 + _t39*_t97 + _t41*_t5)));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t8, 0, -_t100*tau_s - _t101*_t51 - _t102*_t103 + n_s*(_t102*_t108 + _t105*tau_s + _t106*_t107 - _t111*tau_s - _t113*_t90 - _t115*_t53));
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = my_piecewise3(_t8, 0, -_t100 - _t101*_t56 - 0.1e1 / 0.3e1*_t116*_t25 - _t60*tau_s + n_s*(_t105 + _t106*_t119 - _t111 + _t116*_t120 + _t117*_t118 - _t123*_t94 - _t126*_t90 - _t127*_t53));
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = my_piecewise3(_t8, 0, -_t101*_t62 - 0.1e1 / 0.3e1*_t128*_t29 - 0.20e2 / 0.3e1*_t54 - 0.10e2 / 0.3e1*_t61*tau_s + n_s*((0.2e1 / 0.9e1)*_t11*_t128 + (0.80e2 / 0.9e1)*_t117 - _t123*_t99 + _t129*_t83 + _t130*_t131 - _t53*(-_hc0[110]*_t63 - _hc0[77]*_t59 - _hc0[79]*_t132 - _hc0[95]*_t133) - _t90*(-_hc0[42]*_t59 - _hc0[44]*_t132 - _hc0[60]*_t133 - _hc0[95]*_t63) - _t94*(-_hc0[12]*_t59 - _hc0[79]*_t63 - _t11*_t67 - _t31*_t65)));
  out[57] = d4f_dn_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dlapl_s = 0;
  out[58] = d3f_dn_s2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dlapl_s_dtau_s = 0;
  out[59] = d4f_dn_s2_dlapl_s_dtau_s;
  const double d4f_dn_s2_dlapl_s2 = 0;
  out[60] = d4f_dn_s2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t8, 0, -0.4e1 / 0.3e1*_t13*_t9 - _t134 - _t135*_t77 - _t55*_t73 + n_s*(_hc0[55]*_t136 + _hc0[90]*_t140 - _t113*_t141 + _t13*_t137 + _t138*_t139 - _t145*tau_s - _t148*_t90 - _t150*_t53));
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = my_piecewise3(_t8, 0, -_hc0[93]*_t135*_t28 - _t124*_t18 - _t55*_t81 - 0.3e1*_t73 + n_s*((0.34e2 / 0.9e1)*_hc0[39]*_t12*_t64 + (0.20e2 / 0.9e1)*_hc0[42]*_t12*_t130*tau_s + (0.14e2 / 0.9e1)*_hc0[58]*_t68 + (0.1e1 / 0.9e1)*_hc0[93]*_t12*_t18*_t2*_t3 - _t126*_t141 - _t145 - _t53*(-_hc0[102]*_t78 - _hc0[117]*_t154 - _hc0[93]*_t151 - _hc0[95]*_t153) - _t90*(-_hc0[102]*_t154 - _hc0[58]*_t151 - _hc0[60]*_t153 - _hc0[67]*_t78) - _t94*(-_hc0[42]*_t151 - _hc0[44]*_t153 - _hc0[60]*_t78 - _t28*_t86)));
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = 0;
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t8, 0, (0.2e1 / 0.3e1)*_hc0[35]*_t19*_t9 - _t101*_t38*_t9 - _t103*_t4*_t92 - _t134*_t24 - _t88*_t99*tau_s + n_s*((0.14e2 / 0.9e1)*_hc0[55]*_t24*_t29 - 0.7e1 / 0.9e1*_t107*_t19 + (0.1e1 / 0.3e1)*_t113*_t19*_t9 - 0.4e1 / 0.3e1*_t148*_t95 + (0.40e2 / 0.9e1)*_t16*_t88*tau_s + (0.2e1 / 0.9e1)*_t2*_t3*_t9*_t92 + (0.28e2 / 0.9e1)*_t38*_t58*_t6 - _t53*((0.1e1 / 0.3e1)*_hc0[90]*_t19*_t9 - _t149*_t24 - _t155*_t94 - _t53*(-_hc0[115]*_t37 + (0.1e1 / 0.4e1)*_hc0[119]*_t23*_t24) - _t90*_t98) - _t90*((0.1e1 / 0.3e1)*_hc0[55]*_t19*_t9 - _t146*_t24 - _t46*_t90 - _t53*_t98 - _t94*_t97) - _t94*((0.1e1 / 0.3e1)*_hc0[39]*_t19*_t9 - _t142*_t24 - _t155*_t53 - _t90*_t97 - _t94*((0.1e1 / 0.4e1)*_hc0[60]*_t23*_t24 - _t30*_t5))));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t8, 0, _t102*_t72 + _t107*_t158 + _t157*tau_s - _t160*tau_s - _t161*_t162 - _t163*_t69 + n_s*(-_hc0[35]*_t167 - _t102*_t168 + (0.80e2 / 0.9e1)*_t110*_t16*tau_s + (0.56e2 / 0.9e1)*_t113*_t58*_t6 + (0.4e1 / 0.9e1)*_t115*_t2*_t3*_t9 - _t165*tau_s - _t179*tau_s - _t187*_t90 - _t192*_t53));
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = my_piecewise3(_t8, 0, (0.2e1 / 0.3e1)*_t10*_t116 + (0.40e2 / 0.3e1)*_t117*tau_s + _t119*_t158 - _t123*_t159*tau_s - _t126*_t162*_t6 - _t127*_t4*_t69 + _t157 - _t160 + n_s*((0.80e2 / 0.9e1)*_t110*_t16 - 0.14e2 / 0.27e2*_t116*_t64 + (0.80e2 / 0.9e1)*_t123*_t16*tau_s + (0.56e2 / 0.9e1)*_t126*_t58*_t6 + (0.4e1 / 0.9e1)*_t127*_t2*_t3*_t9 - _t165 - _t166*_t194 - _t179 - 0.440e3 / 0.27e2*_t193*_t68 - _t53*(_hc0[108]*_t199 + _hc0[77]*_t197 + _hc0[93]*_t198 + _t188 - _t189 - _t196*_t94 - _t200*_t90 - _t53*(-_hc0[110]*_t121 - _hc0[117]*_t122 - _hc0[122]*_t57 - _t190)) - _t90*(_hc0[42]*_t197 + _hc0[58]*_t198 + _hc0[93]*_t199 + _t180 - _t182 - _t195*_t94 - _t200*_t53 - _t90*(-_hc0[102]*_t57 - _hc0[60]*_t121 - _hc0[67]*_t122 - _t183)) - _t94*(_t120*_t128 + _t129*_t18 + _t131*_t64 + _t169 - _t173 - _t195*_t90 - _t196*_t53 - _t94*(-_hc0[79]*_t57 - _t10*_t67 - _t171 - _t28*_t65))));
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = 0;
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t8, 0, (0.14e2 / 0.3e1)*_hc0[55]*_t29 - _t113*_t96 + (0.14e2 / 0.3e1)*_t13*_t58 + (0.20e2 / 0.3e1)*_t138*tau_s - _t144*_t159*tau_s - _t148*_t162*_t6 - _t150*_t4*_t69 + (0.1e1 / 0.3e1)*_t16*_t201 + n_s*(-0.140e3 / 0.27e2*_hc0[55]*_t11 + (0.28e2 / 0.9e1)*_t113*_t12*_t58 - 0.220e3 / 0.27e2*_t12*_t194*tau_s - 0.140e3 / 0.27e2*_t13*_t28 - _t141*_t187 + (0.80e2 / 0.9e1)*_t144*_t16*tau_s + (0.56e2 / 0.9e1)*_t148*_t58*_t6 + (0.4e1 / 0.9e1)*_t150*_t2*_t3*_t9 - 0.7e1 / 0.27e2*_t201*_t29 - _t53*(_hc0[100]*_t136 + _hc0[115]*_t140 + _hc0[90]*_t202 + _hc0[93]*_t206 - _t141*_t186 - _t205*_t94 - _t207*_t90 - _t53*(-_hc0[115]*_t141 - _hc0[117]*_t143 - _hc0[119]*_t70 - _hc0[124]*_t147)) - _t90*(_hc0[100]*_t140 + _hc0[55]*_t202 + _hc0[58]*_t206 + _hc0[65]*_t136 - _t141*_t184 - _t204*_t94 - _t207*_t53 - _t90*(-_hc0[104]*_t147 - _hc0[65]*_t141 - _hc0[67]*_t143 - _hc0[69]*_t70)) - _t94*(_hc0[39]*_t202 + _hc0[42]*_t203*_t64 + _hc0[58]*_t136 + _hc0[93]*_t140 - _t141*_t175 - _t204*_t90 - _t205*_t53 - _t94*(-_hc0[42]*_t141 - _hc0[60]*_t70 - _t10*_t85 - _t23*_t86))));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t8, 0, -0.1760e4 / 0.27e2*_hc0[5]*_t208 - 0.56e2 / 0.27e2*_t102*_t58 + (0.320e3 / 0.9e1)*_t110*_t16*tau_s + (0.224e3 / 0.9e1)*_t113*_t58*_t6 + (0.16e2 / 0.9e1)*_t115*_t2*_t3*_t9 - 0.16e2 / 0.3e1*_t187*_t6*_t9 - 0.1120e4 / 0.27e2*_t209*_t28 - 0.20e2 / 0.3e1*_t210*_t23 - 0.2e1 / 0.3e1*_t211*_t5 + n_s*((0.6160e4 / 0.81e2)*_hc0[5]*_t152 + (0.140e3 / 0.81e2)*_t102*_t28 - 0.440e3 / 0.9e1*_t110*_t208 - _t137*_t163 + _t156*_t210 + _t158*_t187*_t58 - 0.280e3 / 0.9e1*_t161*_t28 + (0.3640e4 / 0.81e2)*_t18*_t209 + _t211*_t72 - _t53*(-_hc0[105]*_t221 - _hc0[74]*_t220 - _hc0[90]*_t167 + (0.80e2 / 0.9e1)*_t16*_t177*tau_s + (0.56e2 / 0.9e1)*_t186*_t58*_t6 + (0.4e1 / 0.9e1)*_t191*_t2*_t3*_t9 - _t219*_t94 - _t224*_t90 - _t53*(_hc0[108]*_t212 + _hc0[115]*_t170 + _hc0[120]*_t181 - _t218*_t94 - _t223*_t90 - _t53*(-_hc0[122]*_t94 - _hc0[124]*_t90 - _hc0[125]*_t53))) - _t90*(-_hc0[39]*_t220 - _hc0[55]*_t167 - _hc0[90]*_t221 + (0.80e2 / 0.9e1)*_t16*_t175*tau_s + (0.56e2 / 0.9e1)*_t184*_t58*_t6 + (0.4e1 / 0.9e1)*_t186*_t2*_t3*_t9 - _t217*_t94 - _t224*_t53 - _t90*(_hc0[100]*_t181 + _hc0[58]*_t212 + _hc0[65]*_t170 - _t215*_t94 - _t222*_t53 - _t90*(-_hc0[104]*_t53 - _hc0[67]*_t94 - _hc0[69]*_t90))) - _t94*(-_hc0[39]*_t167 - _t116*_t168 + (0.80e2 / 0.9e1)*_t16*_t172*tau_s - _t164*_t193 + (0.56e2 / 0.9e1)*_t175*_t58*_t6 + (0.4e1 / 0.9e1)*_t177*_t2*_t3*_t9 - _t217*_t90 - _t219*_t53 - _t94*(_hc0[12]*_t212 + _t108*_t128 + _t131*_t58 - _t213*_t90 - _t214*_t53 - _t94*(-_hc0[14]*_t94 - _hc0[79]*_t53 - _t67*_t9)))));
  out[69] = d4f_dn_s4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw_zeta1(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = -_t1;
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = (rs * rs);
  const double _t6 = 0.10186556948*_t3 + 0.47231125997999995*_t4 + 0.030651699315999998*_t5 + 0.22308199064000001*rs;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = xc_log1p(_t7);
  const double _t9 = _t2*_t8;
  const double _t10 = 0.029729725187999999*_t3 + 0.3497952466*_t4 + 0.016775784198*_t5 + 0.12236585478000001*rs;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = xc_log1p(_t11);
  const double _t13 = -0.00375733525*rs - 0.0337738;
  const double _t14 = 0.58482236226346462*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = (0.1e1 / ((-0.2e1 + 0.2e1*M_CBRT2)));
  const double _t17 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t18 = xc_expm1((0.4e1 / 0.3e1)*xc_log1p(0.1e1));
  const double _t19 = _t16*(_t17 + _t18 - 0.1e1);
  const double _t20 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t21 = -_t20;
  const double _t22 = 0.10465751433999999*_t3 + 0.43896648423000001*_t4 + 0.019436972918999998*_t5 + 0.19269083139000001*rs;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = xc_log1p(_t23);
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = 0.0021973736767207854*_t12;
  const double _t26 = sqrt(rs);
  const double _t27 = (0.1e1 / (_t4));
  const double _t28 = -0.15698627151*_t26 - 0.219483242115*_t27 - 0.038873945837999996*rs - 0.19269083139000001;
  const double _t29 = (0.1e1 / (_t22 * _t22));
  const double _t30 = _t23 + 0.1e1;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = -0.044594587781999998*_t26 - 0.1748976233*_t27 - 0.033551568396000001*rs - 0.12236585478000001;
  const double _t33 = (0.1e1 / (_t10 * _t10));
  const double _t34 = _t11 + 0.1e1;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = -0.15279835421999999*_t26 - 0.23615562998999998*_t27 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t37 = _t7 + 0.1e1;
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = _t38/(_t6 * _t6);
  const double _t40 = _t2*_t39;
  const double _t41 = _t36*_t40 - 0.01328816518*_t8;
  const double _t42 = _t33*_t35;
  const double _t43 = _t14*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = (0.1e1 / (_t26));
  const double _t45 = pow(rs, -0.3e1 / 0.2e1);
  const double _t46 = -0.076399177109999994*_t44 + 0.11807781499499999*_t45 - 0.061303398631999996;
  const double _t47 = _t40*_t46;
  const double _t48 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t49 = (0.1e1 / (_t37 * _t37));
  const double _t50 = (_t36 * _t36);
  const double _t51 = _t49*_t50;
  const double _t52 = _t48*_t51;
  const double _t53 = -0.30559670843999998*_t26 - 0.47231125997999995*_t27 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t54 = _t2*_t53;
  const double _t55 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t56 = _t36*_t38;
  const double _t57 = _t55*_t56;
  const double _t58 = _t54*_t57;
  const double _t59 = _t19*_t42;
  const double _t60 = -0.022297293890999999*_t44 + 0.08744881165*_t45 - 0.033551568396000001;
  const double _t61 = _t43*_t60;
  const double _t62 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t63 = (0.1e1 / (_t34 * _t34));
  const double _t64 = (_t32 * _t32);
  const double _t65 = _t63*_t64;
  const double _t66 = _t62*_t65;
  const double _t67 = _t14*_t19;
  const double _t68 = _t35/(_t10 * _t10 * _t10);
  const double _t69 = -0.089189175563999995*_t26 - 0.3497952466*_t27 - 0.067103136792000001*rs - 0.24473170956000001;
  const double _t70 = _t32*_t69;
  const double _t71 = _t68*_t70;
  const double _t72 = _t14*_t71;
  const double _t73 = _t29*_t31;
  const double _t74 = -0.078493135754999999*_t44 + 0.1097416210575*_t45 - 0.038873945837999996;
  const double _t75 = _t21*_t73;
  const double _t76 = 0.0021973736767207854*rs + 0.019751673498613801;
  const double _t77 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t78 = (0.1e1 / (_t30 * _t30));
  const double _t79 = (_t28 * _t28);
  const double _t80 = _t78*_t79;
  const double _t81 = _t77*_t80;
  const double _t82 = _t2*_t48;
  const double _t83 = -0.31397254301999999*_t26 - 0.43896648423000001*_t27 - 0.077747891675999992*rs - 0.38538166278000002;
  const double _t84 = _t21*_t83;
  const double _t85 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t86 = _t28*_t31*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = (0.1e1 / (_t3));
  const double _t88 = pow(rs, -0.5e1 / 0.2e1);
  const double _t89 = 0.038199588554999997*_t87 - 0.17711672249249999*_t88;
  const double _t90 = _t40*_t89;
  const double _t91 = 0.039864495540000003*_t52;
  const double _t92 = 0.026576330360000001*rs + 0.1243628;
  const double _t93 = (_t36 * _t36 * _t36);
  const double _t94 = (0.1e1 / (_t37 * _t37 * _t37));
  const double _t95 = pow(_t6, -0.6e1);
  const double _t96 = _t94*_t95;
  const double _t97 = _t93*_t96;
  const double _t98 = 0.039864495540000003*_t53*_t57;
  const double _t99 = -0.15279835421999999*_t44 + 0.23615562998999998*_t45 - 0.12260679726399999;
  const double _t100 = _t57*_t99;
  const double _t101 = _t100*_t2;
  const double _t102 = _t36*_t49;
  const double _t103 = _t102*_t99;
  const double _t104 = _t103*_t82;
  const double _t105 = _t46*_t82;
  const double _t106 = _t102*_t105;
  const double _t107 = _t38*_t55;
  const double _t108 = _t107*_t46;
  const double _t109 = 0.2e1*_t54;
  const double _t110 = _t108*_t109;
  const double _t111 = -0.61119341687999995*_t26 - 0.94462251995999991*_t27 - 0.24521359452799998*rs - 0.89232796256000002;
  const double _t112 = pow(_t6, -0.5e1);
  const double _t113 = _t112*_t51;
  const double _t114 = _t113*_t2;
  const double _t115 = _t111*_t114;
  const double _t116 = _t113*_t54;
  const double _t117 = 0.011148646945499999*_t87 - 0.13117321747499999*_t88;
  const double _t118 = _t117*_t43;
  const double _t119 = (_t32 * _t32 * _t32);
  const double _t120 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t121 = pow(_t10, -0.6e1);
  const double _t122 = _t120*_t121;
  const double _t123 = _t119*_t122;
  const double _t124 = 1.1696447245269292*_t13;
  const double _t125 = -0.45839506265999996*_t26 - 0.70846688996999996*_t27 - 0.18391019589599999*rs - 0.66924597192000002;
  const double _t126 = _t125*_t53;
  const double _t127 = _t126*_t56;
  const double _t128 = _t127*_t82;
  const double _t129 = 0.0065921210301623562*_t71;
  const double _t130 = -0.044594587781999998*_t44 + 0.1748976233*_t45 - 0.067103136792000001;
  const double _t131 = _t62*_t63;
  const double _t132 = _t14*_t32;
  const double _t133 = _t131*_t132;
  const double _t134 = _t130*_t133;
  const double _t135 = _t131*_t60;
  const double _t136 = _t132*_t135;
  const double _t137 = _t130*_t68;
  const double _t138 = _t132*_t137;
  const double _t139 = _t68*_t69;
  const double _t140 = _t139*_t60;
  const double _t141 = _t124*_t140;
  const double _t142 = -0.17837835112799999*_t26 - 0.6995904932*_t27 - 0.134206273584*rs - 0.48946341912000002;
  const double _t143 = pow(_t10, -0.5e1);
  const double _t144 = _t143*_t65;
  const double _t145 = _t14*_t144;
  const double _t146 = _t142*_t145;
  const double _t147 = _t145*_t69;
  const double _t148 = -0.13378376334600001*_t26 - 0.52469286989999997*_t27 - 0.100654705188*rs - 0.36709756434000002;
  const double _t149 = _t148*_t35*_t62;
  const double _t150 = _t149*_t70;
  const double _t151 = 0.039246567877499999*_t87 - 0.16461243158625*_t88;
  const double _t152 = (_t28 * _t28 * _t28);
  const double _t153 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t154 = pow(_t22, -0.6e1);
  const double _t155 = _t153*_t154;
  const double _t156 = _t152*_t155;
  const double _t157 = -0.15698627151*_t44 + 0.219483242115*_t45 - 0.077747891675999992;
  const double _t158 = _t157*_t21;
  const double _t159 = _t77*_t78;
  const double _t160 = _t159*_t28;
  const double _t161 = _t21*_t74;
  const double _t162 = _t31*_t85;
  const double _t163 = _t162*_t74;
  const double _t164 = 0.2e1*_t84;
  const double _t165 = -0.62794508603999999*_t26 - 0.87793296846000002*_t27 - 0.15549578335199998*rs - 0.77076332556000005;
  const double _t166 = pow(_t22, -0.5e1);
  const double _t167 = _t166*_t80;
  const double _t168 = _t167*_t21;
  const double _t169 = -0.47095881452999999*_t26 - 0.65844972634499999*_t27 - 0.11662183751399999*rs - 0.57807249417000006;
  const double _t170 = _t169*_t84;
  const double _t171 = _t28*_t31*_t77;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t172 = pow(rs, -2.5);
  const double _t173 = pow(rs, -0.7e1 / 0.2e1);
  const double _t174 = _t40*(-0.057299382832499995*_t172 + 0.44279180623124997*_t173);
  const double _t175 = 0.10630532144*_t97;
  const double _t176 = (_t46 * _t46)*_t49;
  const double _t177 = 0.079728991080000006*rs + 0.37308839999999999;
  const double _t178 = (_t36 * _t36 * _t36 * _t36)/((_t37 * _t37 * _t37 * _t37)*pow(_t6, 0.8e1));
  const double _t179 = 0.053152660720000001*_t48;
  const double _t180 = _t103*_t179;
  const double _t181 = _t102*_t46;
  const double _t182 = _t179*_t181;
  const double _t183 = 0.053152660720000001*_t100;
  const double _t184 = 0.10630532144*_t108*_t53;
  const double _t185 = _t105*_t49*_t99;
  const double _t186 = _t2*_t99;
  const double _t187 = 0.3e1*_t108*_t186;
  const double _t188 = 0.076399177109999994*_t87 - 0.35423344498499998*_t88;
  const double _t189 = _t188*_t2*_t57;
  const double _t190 = 0.032486556321720157*_t26 + 0.050209200311905303*_t27 + 0.013033754993878433*rs + 0.047429605444920545;
  const double _t191 = 0.016243278160860079*_t26 + 0.025104600155952651*_t27 + 0.0065168774969392163*rs + 0.023714802722460272;
  const double _t192 = _t102*_t82;
  const double _t193 = 0.2e1*_t192*_t89;
  const double _t194 = _t188*_t192;
  const double _t195 = 0.3e1*_t107*_t54*_t89;
  const double _t196 = -0.22919753132999998*_t44 + 0.35423344498499998*_t45 - 0.18391019589599999;
  const double _t197 = 0.2e1*_t2;
  const double _t198 = _t50*_t96;
  const double _t199 = _t197*_t198;
  const double _t200 = _t196*_t199;
  const double _t201 = 0.2e1*_t186*_t198;
  const double _t202 = _t199*_t46;
  const double _t203 = _t114*(-0.30559670843999998*_t44 + 0.47231125997999995*_t45 - 0.24521359452799998);
  const double _t204 = 0.2e1*_t99;
  const double _t205 = _t114*_t204;
  const double _t206 = _t93*_t94/pow(_t6, 0.7e1);
  const double _t207 = _t197*_t206;
  const double _t208 = _t207*(-0.91679012531999993*_t26 - 1.4169337799399999*_t27 - 0.36782039179199999*rs - 1.33849194384);
  const double _t209 = _t111*_t207;
  const double _t210 = _t109*_t206;
  const double _t211 = _t43*(-0.016722970418250001*_t172 + 0.32793304368749998*_t173);
  const double _t212 = _t131*(_t60 * _t60);
  const double _t213 = _t127*_t179;
  const double _t214 = (_t32 * _t32 * _t32 * _t32)/(pow(_t10, 0.8e1)*(_t34 * _t34 * _t34 * _t34));
  const double _t215 = _t56*_t82;
  const double _t216 = _t196*_t215*_t53;
  const double _t217 = _t103*_t112;
  const double _t218 = _t111*_t197*_t217;
  const double _t219 = _t217*_t54;
  const double _t220 = _t111*_t2;
  const double _t221 = _t112*_t181;
  const double _t222 = _t220*_t221;
  const double _t223 = _t109*_t221;
  const double _t224 = _t125*_t204*_t215;
  const double _t225 = 0.3e1*_t105*_t126*_t38;
  const double _t226 = 0.0087894947068831416*_t32;
  const double _t227 = _t130*_t226;
  const double _t228 = _t131*_t227;
  const double _t229 = _t135*_t226;
  const double _t230 = _t227*_t68;
  const double _t231 = 0.017578989413766283*_t140;
  const double _t232 = _t130*_t14;
  const double _t233 = _t135*_t232;
  const double _t234 = 1.7544670867903939*_t13;
  const double _t235 = _t234*_t60;
  const double _t236 = _t137*_t235;
  const double _t237 = -0.76399177109999994*_t26 - 1.1807781499499999*_t27 - 0.30651699315999997*rs - 1.1154099531999999;
  const double _t238 = _t220*_t237*_t51*_t95;
  const double _t239 = _t51*_t54*_t95;
  const double _t240 = _t237*_t239;
  const double _t241 = _t125*_t239;
  const double _t242 = _t117*_t124*_t131*_t32;
  const double _t243 = 0.022297293890999999*_t87 - 0.26234643494999998*_t88;
  const double _t244 = _t133*_t243;
  const double _t245 = _t117*_t139*_t234;
  const double _t246 = _t132*_t243*_t68;
  const double _t247 = 0.0087894947068831416*_t144*_t19;
  const double _t248 = -0.066891881673000003*_t44 + 0.26234643494999998*_t45 - 0.100654705188;
  const double _t249 = _t122*_t64;
  const double _t250 = _t124*_t249;
  const double _t251 = _t248*_t250;
  const double _t252 = _t130*_t250;
  const double _t253 = _t124*_t60;
  const double _t254 = _t249*_t253;
  const double _t255 = _t145*(-0.089189175563999995*_t44 + 0.3497952466*_t45 - 0.134206273584);
  const double _t256 = _t124*_t130;
  const double _t257 = _t144*_t256;
  const double _t258 = _t119*_t120*_t124/pow(_t10, 0.7e1);
  const double _t259 = _t258*(-0.26756752669200001*_t26 - 1.0493857397999999*_t27 - 0.201309410376*rs - 0.73419512868000003);
  const double _t260 = _t142*_t258;
  const double _t261 = _t258*_t69;
  const double _t262 = _t111*_t112*_t125*_t54*_t56;
  const double _t263 = 0.0087894947068831416*_t150;
  const double _t264 = _t256*_t32;
  const double _t265 = _t143*_t63;
  const double _t266 = _t142*_t265;
  const double _t267 = _t264*_t266;
  const double _t268 = _t265*_t70;
  const double _t269 = _t232*_t268;
  const double _t270 = _t132*_t266*_t60;
  const double _t271 = _t253*_t268;
  const double _t272 = _t248*_t62;
  const double _t273 = _t35*_t70;
  const double _t274 = _t273*_t67;
  const double _t275 = _t149*_t264;
  const double _t276 = _t149*_t235*_t69;
  const double _t277 = -0.22297293890999997*_t26 - 0.87448811650000002*_t27 - 0.16775784197999999*rs - 0.61182927389999997;
  const double _t278 = _t121*_t142*_t277*_t65;
  const double _t279 = _t121*_t65*_t69;
  const double _t280 = _t279*_t67;
  const double _t281 = _t142*_t143*_t148;
  const double _t282 = 0.025554068143999999*_t160;
  const double _t283 = _t21*(0.078493135754999999*_t87 - 0.32922486317249999*_t88);
  const double _t284 = 0.2e1*_t21;
  const double _t285 = -0.235479407265*_t44 + 0.32922486317249999*_t45 - 0.11662183751399999;
  const double _t286 = _t155*_t79;
  const double _t287 = 0.2e1*_t158;
  const double _t288 = _t152*_t153/pow(_t22, 0.7e1);
  const double _t289 = _t284*_t288;
  const double _t290 = _t169*_t171;
  const double _t291 = _t14*_t273;
  const double _t292 = _t166*_t28*_t78;
  const double _t293 = _t165*_t292;
  const double _t294 = _t170*_t31;
  const double _t295 = _t14*_t279;
  const double _t296 = _t154*_t80;
  const double _t297 = _t296*(-0.78493135754999999*_t26 - 1.0974162105750001*_t27 - 0.19436972918999998*rs - 0.96345415695000003);
#endif

  const double f = -_t15*_t19 + _t19*(_t15 + _t21*_t24 - _t9) + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t19*_t25 - _t19*_t32*_t43 + _t19*(0.58482236226346462*_t13*_t32*_t33*_t35 + _t21*_t28*_t29*_t31 - 0.0063885170359999997*_t24 - _t25 - _t41) + _t41;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t52 - _t19*_t61 - _t19*_t72 + _t19*(_t20*_t81 + _t39*(-0.0040608195402150197*_t26 - 0.0062761500389881628*_t27 - 0.0016292193742348041*rs - 0.0059287006806150681) + _t42*(0.0001959819466327623*_t26 + 0.0007686308671208958*_t27 + 0.00014745066641213485*rs + 0.00053776701644602061) - _t47 + _t51*_t82 - _t58 + _t61 + _t66*_t76 + _t72 + _t73*(0.0020058189399195128*_t26 + 0.0028043448627363804*_t27 + 0.00049669373048520855*rs + 0.0024620173180320373) + _t74*_t75 + _t84*_t86) + 0.0043947473534415708*_t32*_t59 - 0.026576330360000001*_t36*_t39 + _t47 + _t58 + _t66*_t67;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t101 - _t104 - _t106 + _t110 - _t115 - _t116 - _t118*_t19 - _t123*_t124*_t19 + _t128 + _t129*_t19 + _t134*_t19 + _t136*_t19 - _t138*_t19 - _t141*_t19 + _t146*_t19 + _t147*_t19 - _t150*_t67 + _t16*_t66*(-0.0065921210301623562*_t17 - 0.0065921210301623562*_t18 + 0.0065921210301623562) + _t19*(-_t101 + _t104 + _t106 - _t110 + _t115 + _t116 + _t118 + _t123*(-0.0043947473534415708*rs - 0.039503346997227602) - _t128 - _t129 - _t134 - _t136 + _t138 + _t14*_t150 + _t141 - _t146 - _t147 + _t151*_t75 + _t156*(-0.012777034071999999*rs - 0.062181399999999998) - _t158*_t160 + _t158*_t86 - _t160*_t161 + _t163*_t164 - _t165*_t168 - _t167*_t84 + _t170*_t171 + _t39*(-0.003045614655161265*_t44 + 0.0047071125292411226*_t45 - 0.0024438290613522061) + _t42*(0.00014698645997457172*_t44 - 0.00057647315034067185*_t45 + 0.00022117599961820228) + 0.0065921210301623562*_t66 + _t73*(0.0015043642049396347*_t44 - 0.0021032586470522852*_t45 + 0.00074504059572781287) + 0.019165551108000001*_t81 - 0.019165551108000001*_t83*_t86 - _t90 - _t91 + _t92*_t97 + _t98) - 0.039864495540000003*_t39*_t46 + 0.0065921210301623562*_t59*_t60 + _t90 + _t91 - _t92*_t97 - _t98;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t1*_t176*_t48 - _t113*_t190 - _t113*_t191 + 0.0087894947068831416*_t117*_t59 + _t123*_t16*(0.017578989413766283*_t17 + 0.017578989413766283*_t18 - 0.017578989413766283) + 3.5089341735807877*_t13*_t19*_t214 - _t142*_t247 + _t148*_t280 + _t174 - _t175 + _t177*_t178 + _t180 + _t182 - _t183 - _t184 - _t185 + _t187 + _t189 - _t19*_t211 - _t19*_t228 - _t19*_t229 + _t19*_t230 + _t19*_t231 + _t19*_t233 - _t19*_t236 + _t19*_t242 + _t19*_t244 - _t19*_t245 - _t19*_t246 - _t19*_t251 - _t19*_t252 - _t19*_t254 + _t19*_t255 + _t19*_t257 - _t19*_t259 - _t19*_t260 - _t19*_t261 + _t19*_t263 + _t19*_t267 + _t19*_t269 + _t19*_t270 + _t19*_t271 - _t19*_t275 - _t19*_t276 + _t19*(_t113*_t190 + _t113*_t191 - 0.017578989413766283*_t123 - _t14*_t278 + _t144*(-0.0015678555730620984*_t26 - 0.0061490469369671664*_t27 - 0.0011796053312970788*rs - 0.0043021361315681648) + _t144*(-0.00078392778653104919*_t26 - 0.0030745234684835832*_t27 - 0.0005898026656485394*rs - 0.0021510680657840824) - _t148*_t295 - _t151*_t160*_t284 + 0.3e1*_t151*_t162*_t84 - 0.051108136287999997*_t156 + _t157*_t282 - _t157*_t292*_t84 - 0.025554068143999999*_t157*_t86 - _t158*_t159*_t74 + 0.3e1*_t158*_t163 + _t159*_t20*(_t74 * _t74) - _t160*_t283 + 0.2e1*_t161*_t286 - _t161*_t293 - 0.051108136287999997*_t163*_t83 + _t164*_t288 - _t164*_t292*_t74 + _t165*_t166*_t28*_t294 - _t165*_t21*_t297 + _t165*_t289 - _t167*_t287 + _t167*(-0.016046551519356102*_t26 - 0.022434758901891044*_t27 - 0.0039735498438816684*rs - 0.019696138544256298) + _t167*(-0.0080232757596780512*_t26 - 0.011217379450945522*_t27 - 0.0019867749219408342*rs - 0.0098480692721281491) - _t168*(-0.31397254301999999*_t44 + 0.43896648423000001*_t45 - 0.15549578335199998) - _t170*_t296 + _t171*_t285*_t84 - _t174 + _t175 + _t176*_t82 - _t177*_t178 - _t180 - _t182 + _t183 + _t184 + _t185 - _t187 - _t189 + _t193 + _t194 - _t195 - _t200 - _t201 - _t202 + _t203 + _t205 - _t208 - _t209 - _t210 + _t211 + _t212*_t76 + _t213 + _t214*(0.013184242060324712*rs + 0.11851004099168281) - _t216 + _t218 + _t219 + _t222 + _t223 - _t224 - _t225 + _t228 + _t229 - _t230 - _t231 - _t233 + _t236 + _t238 + _t240 + _t241 - _t242 - _t244 + _t245 + _t246 + _t251 + _t252 + _t254 - _t255 - _t257 + _t259 + _t260 + _t261 - _t262 - _t263 - _t267 - _t269 - _t270 - _t271 + _t272*_t291 + _t275 + _t276 - _t277*_t295 + _t281*_t291 + _t282*_t74 + _t283*_t86 + _t284*_t285*_t286 + _t286*_t287 + _t287*_t290 - _t287*_t293 + _t289*(-0.94191762905999998*_t26 - 1.31689945269*_t27 - 0.23324367502799997*rs - 1.1561449883400001) - 0.025554068143999999*_t290*_t83 + 0.3e1*_t294*_t74*_t77 - _t297*_t84 + _t39*(0.0020304097701075098*_t87 - 0.0094142250584822451*_t88) + _t42*(-9.7990973316381148e-5*_t87 + 0.0011529463006813436*_t88) + _t73*(-0.0010029094699597564*_t87 + 0.0042065172941045705*_t88) + _t75*(-0.058869851816249999*_t172 + 0.41153107896562502*_t173) + (_t28 * _t28 * _t28 * _t28)*(0.038331102216000001*rs + 0.18654419999999999)/(pow(_t22, 0.8e1)*(_t30 * _t30 * _t30 * _t30))) - _t193 - _t194 + _t195 + _t200 + _t201 + _t202 - _t203 - _t205 + _t208 + _t209 + _t210 + _t212*_t67 - _t213 + _t216 - _t218 - _t219 - _t222 - _t223 + _t224 + _t225 - _t238 - _t240 - _t241 - _t247*_t69 + _t262 - _t272*_t274 - _t274*_t281 + _t277*_t280 + _t278*_t67 - 0.053152660720000001*_t39*_t89;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = -_t1;
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = 0.10186556948*_t3 + 0.47231125997999995*_t4 + 0.030651699315999998*(rs * rs) + 0.22308199064000001*rs;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = xc_log1p(_t6);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = sqrt(rs);
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = -0.15279835421999999*_t8 - 0.23615562998999998*_t9 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t11 = (0.1e1 / (_t5 * _t5));
  const double _t12 = _t6 + 0.1e1;
  const double _t13 = (0.1e1 / (_t12));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _t11*_t13;
  const double _t15 = (0.1e1 / (_t8));
  const double _t16 = pow(rs, -0.3e1 / 0.2e1);
  const double _t17 = -0.076399177109999994*_t15 + 0.11807781499499999*_t16 - 0.061303398631999996;
  const double _t18 = _t14*_t17;
  const double _t19 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t20 = (0.1e1 / (_t12 * _t12));
  const double _t21 = (_t10 * _t10);
  const double _t22 = _t20*_t21;
  const double _t23 = _t19*_t22;
  const double _t24 = _t13/(_t5 * _t5 * _t5);
  const double _t25 = -0.30559670843999998*_t8 - 0.47231125997999995*_t9 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t26 = _t10*_t2;
  const double _t27 = _t25*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = (0.1e1 / (_t3));
  const double _t29 = pow(rs, -0.5e1 / 0.2e1);
  const double _t30 = 0.038199588554999997*_t28 - 0.17711672249249999*_t29;
  const double _t31 = _t14*_t30;
  const double _t32 = (_t10 * _t10 * _t10);
  const double _t33 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t34 = pow(_t5, -0.6e1);
  const double _t35 = _t33*_t34;
  const double _t36 = _t32*_t35;
  const double _t37 = _t10*_t24;
  const double _t38 = -0.15279835421999999*_t15 + 0.23615562998999998*_t16 - 0.12260679726399999;
  const double _t39 = _t26*_t38;
  const double _t40 = _t19*_t20;
  const double _t41 = _t17*_t40;
  const double _t42 = _t24*_t25;
  const double _t43 = _t17*_t42;
  const double _t44 = 0.2e1*_t2;
  const double _t45 = -0.61119341687999995*_t8 - 0.94462251995999991*_t9 - 0.24521359452799998*rs - 0.89232796256000002;
  const double _t46 = pow(_t5, -0.5e1);
  const double _t47 = _t22*_t46;
  const double _t48 = _t2*_t47;
  const double _t49 = -0.45839506265999996*_t8 - 0.70846688996999996*_t9 - 0.18391019589599999*rs - 0.66924597192000002;
  const double _t50 = _t13*_t19*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = 0.053152660720000001*_t10;
  const double _t52 = _t2*_t38;
  const double _t53 = _t26*(0.076399177109999994*_t28 - 0.35423344498499998*_t29);
  const double _t54 = 0.3e1*_t2;
  const double _t55 = -0.22919753132999998*_t15 + 0.35423344498499998*_t16 - 0.18391019589599999;
  const double _t56 = _t21*_t35;
  const double _t57 = _t44*_t56;
  const double _t58 = _t32*_t33*_t44/pow(_t5, 0.7e1);
  const double _t59 = _t25*_t50;
  const double _t60 = _t13*_t27;
  const double _t61 = _t20*_t46;
  const double _t62 = 0.2e1*_t39;
  const double _t63 = _t17*_t61;
  const double _t64 = -0.76399177109999994*_t8 - 1.1807781499499999*_t9 - 0.30651699315999997*rs - 1.1154099531999999;
  const double _t65 = _t2*_t22*_t25*_t34;
#endif

  const double f = _t2*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t10*_t11*_t13*_t2 - 0.01328816518*_t7;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t23 - 0.026576330360000001*_t10*_t14 + _t18*_t2 + _t24*_t27;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.039864495540000003*_t18 + _t2*_t31 + 0.039864495540000003*_t23 + _t24*_t39 - 0.039864495540000003*_t25*_t37 - _t25*_t48 - _t26*_t41 + _t27*_t50 + _t36*(-0.026576330360000001*rs - 0.1243628) - _t39*_t40 + _t43*_t44 - _t45*_t48;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t1*(_t17 * _t17)*_t40 + (_t10 * _t10 * _t10 * _t10)*(0.079728991080000006*rs + 0.37308839999999999)/((_t12 * _t12 * _t12 * _t12)*pow(_t5, 0.8e1)) + _t14*_t2*(-0.057299382832499995*pow(rs, -2.5) + 0.44279180623124997/pow(rs, 0.7e1 / 0.2e1)) + 0.3e1*_t17*_t24*_t52 + _t17*_t54*_t59 + _t17*_t57 + _t19*_t55*_t60 - _t2*_t22*_t34*_t45*_t64 + _t24*_t53 + _t25*_t58 - 0.2e1*_t26*_t30*_t40 - _t26*_t45*_t63 - _t27*_t38*_t61 - 0.2e1*_t27*_t63 + _t30*_t42*_t54 - 0.053152660720000001*_t31 - 0.10630532144*_t36 - 0.053152660720000001*_t37*_t38 + _t38*_t40*_t51 - 0.2e1*_t38*_t48 - _t40*_t53 + _t41*_t51 - _t41*_t52 - 0.10630532144*_t43 + _t45*_t46*_t49*_t60 + _t45*_t58 - _t45*_t61*_t62 + _t47*(-0.032486556321720157*_t8 - 0.050209200311905303*_t9 - 0.013033754993878433*rs - 0.047429605444920545) + _t47*(-0.016243278160860079*_t8 - 0.025104600155952651*_t9 - 0.0065168774969392163*rs - 0.023714802722460272) - _t48*(-0.30559670843999998*_t15 + 0.47231125997999995*_t16 - 0.24521359452799998) - _t49*_t65 + _t50*_t62 - _t51*_t59 + 0.2e1*_t52*_t56 + _t55*_t57 + _t58*(-0.91679012531999993*_t8 - 1.4169337799399999*_t9 - 0.36782039179199999*rs - 1.33849194384) - _t64*_t65;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97mv_ux_os_mgamma0p00600000000000000(const xc_func_type *p, double x, double *out) {


  const double f = x;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.1e1;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0;
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97_u_mgamma0p46914023462026644(const xc_func_type *p, double x2, double *out) {

  const double _t1 = 0.46914023462026644*x2;
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (_t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = (0.1e1 / (_t2 * _t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
#endif

  const double f = _t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = 0.46914023462026644*_t3 - 0.22009255973955864*_t4*x2;
  out[1] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = -0.44018511947911728*_t4 + 0.2065085502287831*_t5*x2;
  out[2] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = 0.61952565068634929*_t5 - 0.29064440911626714*_t6*x2;
  out[3] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx24 = -1.1625776364650686*_t6 + 0.54541194513549708*x2/pow(_t2, 0.5e1);
  out[4] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97mv_ux_ss_mgamma0p46914023462026644(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  double _hc0[5];
  b97_u_mgamma0p46914023462026644(p, _t1, _hc0);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = 0.2e1*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t3 = 0.12e2*_hc0[2];
#endif

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t2*x;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0.4e1*_hc0[2]*_t1 + _t2;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0.8e1*_hc0[3]*(x * x * x) + _t3*x;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0.48e2*_hc0[3]*_t1 + 0.16e2*_hc0[4]*(x * x * x * x) + _t3;
  out[4] = d4f_dx4;
#endif
}

/* ---- top-level dispatch ---- */

#define _HYB_MGGA_XC_GAS22_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "hyb_mgga_xc_gas22.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "hyb_mgga_xc_gas22.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "hyb_mgga_xc_gas22.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "hyb_mgga_xc_gas22.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "hyb_mgga_xc_gas22.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "hyb_mgga_xc_gas22.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "hyb_mgga_xc_gas22.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "hyb_mgga_xc_gas22.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "hyb_mgga_xc_gas22.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "hyb_mgga_xc_gas22.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const hyb_mgga_xc_gas22_params *params = (const hyb_mgga_xc_gas22_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.4e1)*gaa;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  const double _t4 = POW_1_3(0.12e2);
  const double _t5 = (0.1e1 / (M_CBRTPI));
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t8 = POW_1_3(0.6e1);
  const double _t9 = _t5*_t8;
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10/(na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = _t11*ta;
  const double _t13 = M_SQRT2;
  const double _t14 = (0.1e1 / (na * POW_1_3(na)));
  const double _t15 = M_CBRT2;
  const double _t16 = sqrt(gaa);
  const double _t17 = _t15*_t16;
  const double _t18 = _t14*_t17;
  const double _t19 = hypot(_t18, _t18);
  const double _t25 = 0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold;
  double _hc0[70];
  xchan(p, _t1, _t2, 0, _t3, _hc0);
  double _hc1[5];
  f_pw_zeta1(p, _t6*_t7, _hc1);
  double _hc2[5];
  f_pw_zeta0(p, _t7*_t9, _hc2);
  double _hc3[15];
  b97mv_wx_os(p, _t12, _t12, _hc3);
  double _hc4[5];
  b97mv_ux_os_mgamma0p00600000000000000(p, (0.1e1 / 0.2e1)*_t13*_t19, _hc4);
  double _hc5[5];
  b97mv_ux_ss_mgamma0p46914023462026644(p, _t18, _hc5);
  double _hc6[5];
  b97mv_wx_ss_dummy0(p, _t12, _hc6);
  const double _t20 = pow(_hc5[0], 0.6e1);
  const double _t21 = ((_hc6[0]) * (_hc6[0]));
  const double _t22 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t23 = _t20*params->c_ss[4];
  const double _t24 = _hc5[0]*params->c_ss[0] + _hc6[0]*params->c_ss[1] + _t20*params->c_ss[3] + _t21*params->c_ss[2] + _t22*_t23;
  const double _t26 = my_piecewise3(_t25, 0, (0.1e1 / 0.2e1)*_hc1[0]);
  const double _t27 = 0.2e1*_t26;
  const double _t28 = _hc2[0] - _t27;
  const double _t29 = ((_hc3[0]) * (_hc3[0]));
  const double _t30 = pow(_hc3[0], 0.6e1);
  const double _t31 = (POW_1_3(_hc4[0]) * POW_1_3(_hc4[0]));
  const double _t32 = _t31*params->c_os[4];
  const double _t33 = _t31*params->c_os[3];
  const double _t34 = _t29*_t32 + _t29*params->c_os[1] + _t30*_t33 + _t30*params->c_os[2] + params->c_os[0];
  const double _t35 = _t24*_t27 + _t28*_t34;
  const double zk = (0.2e1*_hc0[0] + _t35*na)/na;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t43 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t44 = _t10*_t43;
  const double _t45 = (0.5e1 / 0.3e1)*_t44;
  const double _t47 = (0.10e2 / 0.3e1)*_t44;
  const double _t48 = _t47*ta;
  const double _t51 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t53 = _t17*params->c_ss[0];
  const double _t54 = _t17*params->c_ss[3];
  const double _t58 = (0.20e2 / 0.3e1)*_t44;
  const double _t59 = _t58*ta;
  const double _t70 = 0.10e2*_t44;
  const double _t80 = (0.1e1 / (_t19));
  const double _t81 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t86 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t87 = (0.16e2 / 0.9e1)*gaa;
  const double _t88 = _t86*_t87;
  const double _t95 = (0.1e1 / (_t16));
  const double _t96 = _t15*params->c_ss[0];
  const double _t97 = _t95*_t96;
  const double _t99 = _t15*params->c_ss[3];
  const double _t100 = _t95*_t99;
  const double _t110 = 0.2e1*_t11;
  double _hc7[5];
  b97mv_ux_os_mgamma0p00600000000000000(p, 0, _hc7);
  double _hc8[70];
  xchan(p, _t1, _t2, 0, 0, _hc8);
  double _hc9[70];
  xchan(p, _t1, 0, 0, _t3, _hc9);
  const double _t36 = _hc1[1]*_t6;
  const double _t37 = my_piecewise3(_t25, 0, -0.1e1 / 0.12e2*_t14*_t36);
  const double _t38 = 0.2e1*_t37;
  const double _t39 = _hc2[1]*_t9;
  const double _t40 = -0.1e1 / 0.6e1*_t14*_t39 - _t38;
  const double _t41 = _t34*_t40;
  const double _t42 = _hc6[1]*params->c_ss[1];
  const double _t46 = _t42*_t45;
  const double _t49 = _hc6[0]*params->c_ss[2];
  const double _t50 = _hc6[1]*_t49;
  const double _t52 = _hc5[1]*_t51;
  const double _t55 = pow(_hc5[0], 0.5e1);
  const double _t56 = _t52*_t55;
  const double _t57 = 0.8e1*_t56;
  const double _t60 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t61 = _t23*_t60;
  const double _t62 = _hc6[1]*_t61;
  const double _t63 = _t22*params->c_ss[4];
  const double _t64 = _t17*_t63;
  const double _t65 = -_t46*ta - _t48*_t50 - 0.4e1 / 0.3e1*_t52*_t53 - _t54*_t57 - _t57*_t64 - _t59*_t62;
  const double _t66 = _hc3[1]*_t47;
  const double _t67 = _hc3[5]*_t47;
  const double _t68 = -_t66*ta - _t67*ta;
  const double _t69 = _hc3[0]*params->c_os[1];
  const double _t71 = _hc3[1]*_t70;
  const double _t72 = _hc3[5]*_t70;
  const double _t73 = -_t71*ta - _t72*ta;
  const double _t74 = pow(_hc3[0], 0.5e1);
  const double _t75 = _t74*params->c_os[2];
  const double _t76 = _hc3[0]*_t32;
  const double _t77 = _t33*_t74;
  const double _t78 = (0.1e1 / (POW_1_3(_hc4[0])));
  const double _t79 = _hc7[1]*_t78;
  const double _t82 = _t29*params->c_os[4];
  const double _t83 = _t81*_t82;
  const double _t84 = _t80*_t83;
  const double _t85 = _t79*_t84;
  const double _t89 = _t30*params->c_os[3];
  const double _t90 = _t81*_t89;
  const double _t91 = _t80*_t90;
  const double _t92 = _t79*_t91;
  const double _t93 = _t68*_t69 + _t68*_t76 + _t73*_t75 + _t73*_t77 - _t85*_t88 - _t88*_t92;
  const double _t94 = _t28*_t93;
  const double _t98 = _hc5[1]*_t14;
  const double _t101 = _t55*_t98;
  const double _t102 = 0.3e1*_t101;
  const double _t103 = _t15*_t63;
  const double _t104 = _t103*_t95;
  const double _t105 = _t100*_t102 + _t102*_t104 + (0.1e1 / 0.2e1)*_t97*_t98;
  const double _t106 = (0.2e1 / 0.3e1)*_t79;
  const double _t107 = _t106*_t43;
  const double _t108 = _t107*_t84 + _t107*_t91;
  const double _t109 = _t105*_t27 + _t108*_t28;
  const double _t111 = _t11*_t42 + 0.4e1*_t11*_t62 + _t110*_t50;
  const double _t112 = _hc3[1]*_t11;
  const double _t113 = _hc3[5]*_t11;
  const double _t114 = 0.2e1*_t112 + 0.2e1*_t113;
  const double _t115 = 0.6e1*_t112 + 0.6e1*_t113;
  const double _t116 = _t114*_t69 + _t114*_t76 + _t115*_t75 + _t115*_t77;
  const double _t117 = _t111*_t27 + _t116*_t28;
  const double dF_dna = _hc0[35] + _t35 + na*(_t24*_t38 + _t27*_t65 + _t41 + _t94);
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc8[15] + _t109*na;
  const double dF_dta = _hc9[1] + _t117*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t120 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t121 = (0.1e1 / 0.36e2)*_t120*_t43;
  const double _t129 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t130 = _t10*_t129;
  const double _t133 = _t10*_t86;
  const double _t134 = (0.40e2 / 0.9e1)*_t133;
  const double _t136 = (0.80e2 / 0.9e1)*_t133;
  const double _t137 = _t136*ta;
  const double _t138 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t140 = (ta * ta);
  const double _t142 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t143 = _t142*_t15;
  const double _t145 = (0.100e3 / 0.9e1)*_t140;
  const double _t149 = _t130*params->c_ss[3];
  const double _t151 = (0.32e2 / 0.3e1)*gaa;
  const double _t157 = (0.56e2 / 0.3e1)*_t138;
  const double _t162 = (0.160e3 / 0.3e1)*gaa;
  const double _t164 = (0.160e3 / 0.9e1)*_t133;
  const double _t166 = pow(na, -0.5e1);
  const double _t171 = (0.640e3 / 0.3e1)*ta;
  const double _t179 = (0.200e3 / 0.3e1)*_t140;
  const double _t181 = (0.176e3 / 0.27e2)*_t129;
  const double _t184 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t185 = (0.128e3 / 0.27e2)*_t184;
  const double _t186 = (gaa * gaa);
  const double _t187 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t188 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t189 = _t187*_t188;
  const double _t200 = _t15*_t184;
  const double _t201 = (0.128e3 / 0.81e2)*_t200;
  const double _t202 = (0.1e1 / (_t19 * _t19));
  const double _t213 = (0.25e2 / 0.3e1)*_t44;
  const double _t222 = _t80*_t81;
  const double _t241 = (0.80e2 / 0.3e1)*_t133;
  const double _t251 = _t133*params->c_ss[3];
  const double _t256 = 0.40e2*ta;
  const double _t257 = (0.1e1 / (na * na * na * na));
  const double _t263 = (0.16e2 / 0.9e1)*_t86;
  const double _t264 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t265 = _t264*_t87;
  const double _t266 = _t15*_t264;
  const double _t267 = (0.16e2 / 0.27e2)*_t266;
  const double _t275 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t276 = _t15*_t275;
  const double _t278 = (0.20e2 / 0.3e1)*ta;
  const double _t281 = (0.40e2 / 0.3e1)*ta;
  const double _t298 = _t70*ta;
  const double _t302 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t303 = (0.1e1 / (_t302));
  const double _t304 = (0.1e1 / 0.4e1)*_t303;
  const double _t306 = (0.1e1 / (gaa));
  const double _t309 = _t44*params->c_ss[3];
  const double _t317 = (0.2e1 / 0.9e1)*_t143;
  const double _t326 = _t138*_t15;
  const double _t327 = 0.4e1*_t326;
  const double _t118 = 0.4e1*_t37;
  const double _t119 = 0.4e1*_t26;
  const double _t122 = POW_1_3(0.18e2)*_hc1[2];
  const double _t123 = my_piecewise3(_t25, 0, _t121*_t122 + (0.1e1 / 0.9e1)*_t36*_t51);
  const double _t124 = 0.2e1*_t123;
  const double _t125 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[2];
  const double _t126 = _t121*_t125 - _t124 + (0.2e1 / 0.9e1)*_t39*_t51;
  const double _t127 = _t126*_t34;
  const double _t128 = _t40*_t93;
  const double _t131 = _hc5[2]*params->c_ss[0];
  const double _t132 = _t130*_t131;
  const double _t135 = _t134*_t42;
  const double _t139 = _hc5[1]*_t53;
  const double _t141 = _hc6[2]*params->c_ss[1];
  const double _t144 = _t141*_t143;
  const double _t146 = _hc6[2]*_t49;
  const double _t147 = _t143*_t146;
  const double _t148 = _hc5[2]*_t55;
  const double _t150 = _t148*_t149;
  const double _t152 = ((_hc6[1]) * (_hc6[1]));
  const double _t153 = _t152*params->c_ss[2];
  const double _t154 = _t143*_t153;
  const double _t155 = _hc5[1]*_t55;
  const double _t156 = _t155*_t54;
  const double _t158 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t159 = ((_hc5[1]) * (_hc5[1]));
  const double _t160 = _t158*_t159;
  const double _t161 = _t149*_t160;
  const double _t163 = _t130*_t63;
  const double _t165 = _t155*_t16;
  const double _t167 = _t60*params->c_ss[4];
  const double _t168 = _hc6[1]*_t167;
  const double _t169 = _t166*_t168;
  const double _t170 = _t165*_t169;
  const double _t172 = _t155*_t64;
  const double _t173 = _hc6[2]*_t61;
  const double _t174 = _t143*_t173;
  const double _t175 = _t160*_t163;
  const double _t176 = _t152*_t21;
  const double _t177 = _t176*_t23;
  const double _t178 = _t143*_t177;
  const double _t180 = _t132*_t87 + _t135*ta + _t137*_t50 + (0.28e2 / 0.9e1)*_t138*_t139 + (0.50e2 / 0.9e1)*_t140*_t144 + (0.200e3 / 0.9e1)*_t140*_t174 + _t145*_t147 + _t145*_t154 + _t148*_t151*_t163 + _t150*_t151 + _t156*_t157 + _t157*_t172 + _t161*_t162 + _t162*_t175 + _t164*_t62*ta + _t170*_t171 + _t178*_t179;
  const double _t182 = _t181*_t85;
  const double _t183 = _t181*_t92;
  const double _t190 = _t189*_t82;
  const double _t191 = _t190*_t79;
  const double _t192 = _t186*_t191;
  const double _t193 = _t189*_t89;
  const double _t194 = _t193*_t79;
  const double _t195 = _t186*_t194;
  const double _t196 = _hc3[1]*_t45;
  const double _t197 = _hc3[5]*_t45;
  const double _t198 = -_t196*ta - _t197*ta;
  const double _t199 = _t68*params->c_os[1];
  const double _t203 = (0.1e1 / ((_hc4[0]) * POW_1_3(_hc4[0])));
  const double _t204 = ((_hc7[1]) * (_hc7[1]));
  const double _t205 = _t203*_t204;
  const double _t206 = _t202*_t205;
  const double _t207 = _t206*_t82;
  const double _t208 = _t186*_t207;
  const double _t209 = _t206*_t89;
  const double _t210 = _t186*_t209;
  const double _t211 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t212 = _t211*params->c_os[2];
  const double _t214 = _hc3[1]*_t213;
  const double _t215 = _hc3[5]*_t213;
  const double _t216 = -_t214*ta - _t215*ta;
  const double _t217 = _t216*_t73;
  const double _t218 = _t32*_t68;
  const double _t219 = _t211*_t33;
  const double _t220 = _hc3[0]*params->c_os[4];
  const double _t221 = _t220*_t68;
  const double _t223 = _t222*_t79;
  const double _t224 = _t223*_t86;
  const double _t225 = (0.32e2 / 0.9e1)*_t224;
  const double _t226 = _t221*_t225;
  const double _t227 = _t74*params->c_os[3];
  const double _t228 = _t227*_t73;
  const double _t229 = _t225*_t228;
  const double _t230 = _hc3[1]*_t136;
  const double _t231 = _hc3[5]*_t136;
  const double _t232 = _hc3[2]*_t45;
  const double _t233 = _hc3[6]*_t45;
  const double _t234 = _t233*ta;
  const double _t235 = -_t232*ta - _t234;
  const double _t236 = _t235*_t47;
  const double _t237 = _hc3[9]*_t45;
  const double _t238 = -_t234 - _t237*ta;
  const double _t239 = _t238*_t47;
  const double _t240 = _t230*ta + _t231*ta - _t236*ta - _t239*ta;
  const double _t242 = _hc3[1]*_t241;
  const double _t243 = _hc3[5]*_t241;
  const double _t244 = _t235*_t70;
  const double _t245 = _t238*_t70;
  const double _t246 = _t242*ta + _t243*ta - _t244*ta - _t245*ta;
  const double _t247 = _t182*gaa + _t183*gaa - _t185*_t192 - _t185*_t195 + _t198*_t199 + _t198*_t218 - _t201*_t208 - _t201*_t210 + _t212*_t217 + _t217*_t219 - _t226*gaa - _t229*gaa + _t240*_t69 + _t240*_t76 + _t246*_t75 + _t246*_t77;
  const double _t248 = _t247*_t28;
  const double _t249 = _t108*_t40;
  const double _t250 = _t131*_t133;
  const double _t252 = 0.4e1*_t148;
  const double _t253 = 0.20e2*_t160;
  const double _t254 = 0.4e1*_t56;
  const double _t255 = _t133*_t63;
  const double _t258 = _t168*_t257;
  const double _t259 = _hc5[1]*_t95;
  const double _t260 = _t259*_t55;
  const double _t261 = _t258*_t260;
  const double _t262 = -_t100*_t254 - _t104*_t254 - 0.2e1 / 0.3e1*_t250 - _t251*_t252 - _t251*_t253 - _t252*_t255 - _t253*_t255 - _t256*_t261 - 0.2e1 / 0.3e1*_t52*_t97;
  const double _t268 = _t207*gaa;
  const double _t269 = _t209*gaa;
  const double _t270 = _t107*_t222;
  const double _t271 = _t227*_t270;
  const double _t272 = _t191*_t265 + _t194*_t265 + _t221*_t270 - _t263*_t85 - _t263*_t92 + _t267*_t268 + _t267*_t269 + _t271*_t73;
  const double _t273 = _t272*_t28;
  const double _t274 = _t116*_t40;
  const double _t277 = _t141*_t276;
  const double _t279 = _t146*_t276;
  const double _t280 = _t153*_t276;
  const double _t282 = _t173*_t276;
  const double _t283 = _t177*_t276;
  const double _t284 = -0.64e2*_t165*_t258 - _t256*_t283 - 0.10e2 / 0.3e1*_t277*ta - _t278*_t279 - _t278*_t280 - _t281*_t282 - _t46 - _t47*_t50 - _t58*_t62;
  const double _t285 = _t112 + _t113;
  const double _t286 = 0.5e1*_t112 + 0.5e1*_t113;
  const double _t287 = _t212*_t286;
  const double _t288 = _t219*_t286;
  const double _t289 = _t114*_t220;
  const double _t290 = _t223*_t88;
  const double _t291 = _t115*_t227;
  const double _t292 = _hc3[6]*_t11;
  const double _t293 = _hc3[2]*_t11 + _t292;
  const double _t294 = _t293*_t47;
  const double _t295 = _hc3[9]*_t11 + _t292;
  const double _t296 = _t295*_t47;
  const double _t297 = -_t294*ta - _t296*ta - _t66 - _t67;
  const double _t299 = -_t293*_t298 - _t295*_t298 - _t71 - _t72;
  const double _t300 = _t199*_t285 + _t218*_t285 + _t287*_t73 + _t288*_t73 - _t289*_t290 - _t290*_t291 + _t297*_t69 + _t297*_t76 + _t299*_t75 + _t299*_t77;
  const double _t301 = _t28*_t300;
  const double _t305 = _t96*_t98;
  const double _t307 = _t131*_t44;
  const double _t308 = (0.3e1 / 0.2e1)*_t101;
  const double _t310 = _t148*_t306;
  const double _t311 = (0.3e1 / 0.2e1)*_t310;
  const double _t312 = _t160*_t306;
  const double _t313 = (0.15e2 / 0.2e1)*_t312;
  const double _t314 = _t44*_t63;
  const double _t315 = -_t103*_t303*_t308 - _t303*_t308*_t99 - _t304*_t305 + (0.1e1 / 0.4e1)*_t306*_t307 + _t309*_t311 + _t309*_t313 + _t311*_t314 + _t313*_t314;
  const double _t316 = _t106*_t142;
  const double _t318 = -_t190*_t316 - _t193*_t316 - _t207*_t317 - _t209*_t317;
  const double _t319 = _t27*_t315 + _t28*_t318;
  const double _t320 = _t168/(na * na * na);
  const double _t321 = _t260*_t320;
  const double _t322 = 0.48e2*_t321;
  const double _t323 = _t220*_t270;
  const double _t324 = _t114*_t323 + _t115*_t271;
  const double _t325 = _t26*_t322 + _t28*_t324;
  const double _t328 = 0.2e1*_t141*_t326 + _t146*_t327 + _t153*_t327 + 0.8e1*_t173*_t326 + 0.24e2*_t177*_t326;
  const double _t329 = _t285*params->c_os[1];
  const double _t330 = _t285*_t32;
  const double _t331 = _t11*_t293;
  const double _t332 = _t11*_t295;
  const double _t333 = 0.2e1*_t331 + 0.2e1*_t332;
  const double _t334 = 0.6e1*_t331 + 0.6e1*_t332;
  const double _t335 = _t114*_t329 + _t114*_t330 + _t115*_t287 + _t115*_t288 + _t333*_t69 + _t333*_t76 + _t334*_t75 + _t334*_t77;
  const double _t336 = _t27*_t328 + _t28*_t335;
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[55] + _t118*_t24 + _t119*_t65 + 0.2e1*_t41 + 0.2e1*_t94 + na*(_t118*_t65 + _t124*_t24 + _t127 + 0.2e1*_t128 + _t180*_t27 + _t248);
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45] + _t109 + na*(_t105*_t38 + _t249 + _t262*_t27 + _t273);
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36] + _t117 + na*(_t111*_t38 + _t27*_t284 + _t274 + _t301);
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc8[25] + _t319*na;
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc8[16] + _t325*na;
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc9[2] + _t336*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t340 = (0.1e1 / (M_PI));
  const double _t342 = (0.1e1 / 0.36e2)*_t257;
  const double _t344 = (0.1e1 / 0.9e1)*_t86;
  const double _t353 = pow(na, -0.7e1);
  const double _t354 = _t302*_t353;
  const double _t355 = pow(na, -0.8e1);
  const double _t356 = (ta * ta * ta);
  const double _t359 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t360 = _t10*_t359;
  const double _t362 = _t130*ta;
  const double _t363 = (0.440e3 / 0.27e2)*_t362;
  const double _t366 = _t355*_t356;
  const double _t367 = (0.1000e4 / 0.9e1)*_t356;
  const double _t371 = (0.880e3 / 0.27e2)*_t130;
  const double _t372 = _t371*ta;
  const double _t373 = _t140*_t15;
  const double _t374 = _t264*_t373;
  const double _t375 = _t354*params->c_ss[3];
  const double _t378 = (0.800e3 / 0.9e1)*_t374;
  const double _t379 = _t360*params->c_ss[3];
  const double _t381 = (0.224e3 / 0.3e1)*gaa;
  const double _t388 = (0.560e3 / 0.9e1)*_t275;
  const double _t390 = (0.1120e4 / 0.3e1)*gaa;
  const double _t399 = pow(na, -0.6e1);
  const double _t400 = _t16*_t399;
  const double _t404 = (0.1280e4 / 0.3e1)*gaa;
  const double _t406 = _t200*ta;
  const double _t413 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t414 = _t10*_t413;
  const double _t415 = _t140*_t414;
  const double _t421 = (0.2464e4 / 0.81e2)*_t359;
  const double _t424 = pow(na, -0.11e2);
  const double _t425 = (0.2048e4 / 0.81e2)*_t424;
  const double _t426 = (gaa * gaa * gaa);
  const double _t427 = (0.1e1 / (_t19 * _t19 * _t19 * _t19));
  const double _t433 = _t424*_t426;
  const double _t434 = (0.2048e4 / 0.27e2)*_t433;
  const double _t435 = pow(_t19, -0.5e1);
  const double _t441 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t442 = (0.1408e4 / 0.27e2)*_t441;
  const double _t443 = _t15*_t441;
  const double _t444 = (0.1408e4 / 0.81e2)*_t443;
  const double _t450 = (0.4096e4 / 0.729e3)*_t433;
  const double _t453 = (0.176e3 / 0.9e1)*_t129;
  const double _t459 = _t184*_t186;
  const double _t460 = (0.128e3 / 0.9e1)*_t459;
  const double _t462 = _t186*_t200;
  const double _t463 = (0.128e3 / 0.27e2)*_t462;
  const double _t487 = (0.200e3 / 0.9e1)*_t133;
  const double _t528 = (0.880e3 / 0.9e1)*_t130;
  const double _t541 = (0.32e2 / 0.3e1)*_t400;
  const double _t543 = 0.160e3*_t400;
  const double _t545 = (0.640e3 / 0.3e1)*_t400;
  const double _t548 = (0.28e2 / 0.3e1)*_t326;
  const double _t552 = _t266*ta;
  const double _t553 = (0.320e3 / 0.3e1)*_t552;
  const double _t557 = (0.1600e4 / 0.3e1)*_t552;
  const double _t558 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t559 = _t10*_t558;
  const double _t565 = _t184*gaa;
  const double _t566 = 0.16e2*_t565;
  const double _t567 = pow(na, -0.10e2);
  const double _t568 = (0.256e3 / 0.27e2)*_t567;
  const double _t571 = (0.16e2 / 0.3e1)*_t200;
  const double _t572 = _t186*_t567;
  const double _t573 = (0.256e3 / 0.9e1)*_t572;
  const double _t574 = (0.512e3 / 0.243e3)*_t572;
  const double _t575 = (0.32e2 / 0.9e1)*_t264;
  const double _t576 = _t575*gaa;
  const double _t577 = (0.32e2 / 0.27e2)*_t266;
  const double _t578 = _t577*gaa;
  const double _t586 = _t140*_t353;
  const double _t588 = 0.80e2*ta;
  const double _t590 = 0.240e3*ta;
  const double _t612 = _t45*ta;
  const double _t615 = _t213*ta;
  const double _t633 = _t241*ta;
  const double _t639 = (0.1e1 / 0.3e1)*_t306;
  const double _t640 = 0.4e1*_t166;
  const double _t643 = 0.60e2*_t166;
  const double _t645 = 0.80e2*_t166;
  const double _t654 = pow(na, -0.9e1);
  const double _t655 = (0.32e2 / 0.9e1)*_t654;
  const double _t658 = _t654*gaa;
  const double _t659 = (0.64e2 / 0.81e2)*_t658;
  const double _t667 = _t360*ta;
  const double _t679 = _t399*params->c_ss[2];
  const double _t683 = 0.160e3*ta;
  const double _t685 = (0.80e2 / 0.3e1)*ta;
  const double _t710 = 0.20e2*_t44;
  const double _t717 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t718 = (0.1e1 / (_t186));
  const double _t719 = _t257*_t303;
  const double _t720 = (0.3e1 / 0.2e1)*_t719;
  const double _t721 = (0.45e2 / 0.2e1)*_t719;
  const double _t722 = 0.30e2*_t719;
  const double _t723 = _t717*_t99;
  const double _t725 = _t309*_t718;
  const double _t755 = _t166*params->c_ss[2];
  const double _t337 = 0.6e1*_t123;
  const double _t338 = 0.12e2*_t37;
  const double _t339 = 0.6e1*_t180;
  const double _t341 = _hc1[3]*_t340;
  const double _t343 = _t120*_t122;
  const double _t345 = my_piecewise3(_t25, 0, -0.7e1 / 0.27e2*_t138*_t36 - _t341*_t342 - _t343*_t344);
  const double _t346 = 0.2e1*_t345;
  const double _t347 = _hc2[3]*_t340;
  const double _t348 = _t120*_t125;
  const double _t349 = -0.14e2 / 0.27e2*_t138*_t39 - _t342*_t347 - _t344*_t348 - _t346;
  const double _t350 = _t34*_t349;
  const double _t351 = _t126*_t93;
  const double _t352 = _hc5[3]*params->c_ss[0];
  const double _t357 = _hc6[3]*params->c_ss[1];
  const double _t358 = _t356*_t357;
  const double _t361 = _t131*_t360;
  const double _t364 = _hc6[0]*_hc6[3];
  const double _t365 = _t364*params->c_ss[2];
  const double _t368 = _hc6[1]*_hc6[2];
  const double _t369 = _t368*params->c_ss[2];
  const double _t370 = _t355*_t369;
  const double _t376 = _hc5[3]*_t55;
  const double _t377 = (0.256e3 / 0.9e1)*_t376;
  const double _t380 = _t148*_t379;
  const double _t382 = _hc5[2]*_t158;
  const double _t383 = _hc5[1]*_t382;
  const double _t384 = (0.1280e4 / 0.3e1)*_t383;
  const double _t385 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t386 = ((_hc5[1]) * (_hc5[1]) * (_hc5[1]))*_t385;
  const double _t387 = (0.5120e4 / 0.9e1)*_t386;
  const double _t389 = _t160*_t379;
  const double _t391 = _t354*_t63;
  const double _t392 = _hc6[0]*((_hc6[1]) * (_hc6[1]) * (_hc6[1]));
  const double _t393 = _t23*_t366;
  const double _t394 = _hc6[3]*_t60;
  const double _t395 = _t360*_t63;
  const double _t396 = _t148*_t395;
  const double _t397 = (0.1760e4 / 0.27e2)*_t62;
  const double _t398 = _t21*_t368;
  const double _t401 = _t155*_t168;
  const double _t402 = _t400*_t401;
  const double _t403 = _t160*_t395;
  const double _t405 = _t148*_t168;
  const double _t407 = _t405*_t406;
  const double _t408 = _t160*_t168;
  const double _t409 = _t406*_t408;
  const double _t410 = _hc6[2]*_t60;
  const double _t411 = _t410*params->c_ss[4];
  const double _t412 = (0.1600e4 / 0.3e1)*_t411;
  const double _t416 = _t165*_t415;
  const double _t417 = _t176*params->c_ss[4];
  const double _t418 = 0.1600e4*_t417;
  const double _t419 = -0.280e3 / 0.27e2*_t139*_t275 - 0.400e3 / 0.9e1*_t141*_t374 - _t146*_t378 - _t153*_t378 - _t156*_t388 - _t172*_t388 - 0.1600e4 / 0.9e1*_t173*_t374 - 0.1600e4 / 0.3e1*_t177*_t374 - 0.128e3 / 0.27e2*_t352*_t354 - 0.500e3 / 0.27e2*_t355*_t358 - 0.112e3 / 0.9e1*_t361*gaa - _t362*_t397 - _t363*_t42 - 0.1000e4 / 0.27e2*_t365*_t366 - _t367*_t370 - _t372*_t50 - _t375*_t377 - _t375*_t384 - _t375*_t387 - _t377*_t391 - _t380*_t381 - _t381*_t396 - _t384*_t391 - _t387*_t391 - _t389*_t390 - _t390*_t403 - 0.4000e4 / 0.9e1*_t392*_t393 - 0.2000e4 / 0.27e2*_t393*_t394 - 0.2000e4 / 0.3e1*_t393*_t398 - 0.1600e4*_t402*ta - _t404*_t407 - 0.6400e4 / 0.3e1*_t409*gaa - _t412*_t416 - _t416*_t418;
  const double _t420 = _t247*_t40;
  const double _t422 = _t421*_t85;
  const double _t423 = _t421*_t92;
  const double _t428 = _t205*_t427;
  const double _t429 = _t428*_t82;
  const double _t430 = _t426*_t429;
  const double _t431 = _t428*_t89;
  const double _t432 = _t426*_t431;
  const double _t436 = _t435*_t79;
  const double _t437 = _t13*_t82;
  const double _t438 = _t436*_t437;
  const double _t439 = _t13*_t89;
  const double _t440 = _t436*_t439;
  const double _t445 = (0.1e1 / ((_hc4[0]) * (_hc4[0]) * POW_1_3(_hc4[0])));
  const double _t446 = ((_hc7[1]) * (_hc7[1]) * (_hc7[1]));
  const double _t447 = _t445*_t446;
  const double _t448 = _t188*_t447;
  const double _t449 = _t437*_t448;
  const double _t451 = _t439*_t448;
  const double _t452 = _t221*_t223;
  const double _t454 = _t452*_t453;
  const double _t455 = _t223*_t228;
  const double _t456 = _t453*_t455;
  const double _t457 = _t189*_t79;
  const double _t458 = _t221*_t457;
  const double _t461 = _t206*_t221;
  const double _t464 = _t228*_t457;
  const double _t465 = _t206*_t228;
  const double _t466 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t467 = _t466*params->c_os[2];
  const double _t468 = _hc3[1]*_t58;
  const double _t469 = _hc3[5]*_t58;
  const double _t470 = -_t468*ta - _t469*ta;
  const double _t471 = _t217*_t470;
  const double _t472 = _t33*_t466;
  const double _t473 = (0.16e2 / 0.3e1)*_t224;
  const double _t474 = _t198*params->c_os[4];
  const double _t475 = _t474*_t68;
  const double _t476 = _t473*_t475;
  const double _t477 = _t211*params->c_os[3];
  const double _t478 = _t217*_t477;
  const double _t479 = _t473*_t478;
  const double _t480 = _hc3[1]*_t134;
  const double _t481 = _hc3[5]*_t134;
  const double _t482 = _t235*_t45;
  const double _t483 = _t238*_t45;
  const double _t484 = _t480*ta + _t481*ta - _t482*ta - _t483*ta;
  const double _t485 = _t198*params->c_os[1];
  const double _t486 = 0.2e1*_t485;
  const double _t488 = _hc3[1]*_t487;
  const double _t489 = _hc3[5]*_t487;
  const double _t490 = _t213*_t235;
  const double _t491 = _t213*_t238;
  const double _t492 = _t488*ta + _t489*ta - _t490*ta - _t491*ta;
  const double _t493 = _t212*_t73;
  const double _t494 = _t212*_t216;
  const double _t495 = 0.2e1*_t494;
  const double _t496 = _t198*_t32;
  const double _t497 = 0.2e1*_t496;
  const double _t498 = _t219*_t73;
  const double _t499 = _t216*_t219;
  const double _t500 = 0.2e1*_t246;
  const double _t501 = _t220*_t240;
  const double _t502 = _t473*_t501;
  const double _t503 = _t227*_t246;
  const double _t504 = _t473*_t503;
  const double _t505 = _hc3[1]*_t371;
  const double _t506 = _hc3[5]*_t371;
  const double _t507 = _hc3[3]*_t45;
  const double _t508 = _hc3[7]*_t45;
  const double _t509 = _t508*ta;
  const double _t510 = -_t507*ta - _t509;
  const double _t511 = _t45*_t510;
  const double _t512 = _hc3[2]*_t134;
  const double _t513 = _hc3[10]*_t45;
  const double _t514 = _t513*ta;
  const double _t515 = -_t509 - _t514;
  const double _t516 = _t45*_t515;
  const double _t517 = _hc3[6]*_t134;
  const double _t518 = -_t516*ta + _t517*ta;
  const double _t519 = -_t511*ta + _t512*ta + _t518;
  const double _t520 = _t47*_t519;
  const double _t521 = _hc3[12]*_t45;
  const double _t522 = -_t514 - _t521*ta;
  const double _t523 = _t45*_t522;
  const double _t524 = _hc3[9]*_t134;
  const double _t525 = _t518 - _t523*ta + _t524*ta;
  const double _t526 = _t47*_t525;
  const double _t527 = (0.160e3 / 0.9e1)*_t10*_t235*_t86*ta + (0.160e3 / 0.9e1)*_t10*_t238*_t86*ta - _t505*ta - _t506*ta - _t520*ta - _t526*ta;
  const double _t529 = _hc3[1]*_t528;
  const double _t530 = _hc3[5]*_t528;
  const double _t531 = _t519*_t70;
  const double _t532 = _t525*_t70;
  const double _t533 = (0.160e3 / 0.3e1)*_t10*_t235*_t86*ta + (0.160e3 / 0.3e1)*_t10*_t238*_t86*ta - _t529*ta - _t530*ta - _t531*ta - _t532*ta;
  const double _t534 = _t192*_t442 + _t195*_t442 + _t199*_t484 + _t208*_t444 + _t210*_t444 + _t218*_t484 + _t240*_t486 + _t240*_t497 + _t246*_t495 - _t422*gaa - _t423*gaa - _t425*_t430 - _t425*_t432 - _t434*_t438 - _t434*_t440 - _t449*_t450 - _t450*_t451 + _t454*gaa + _t456*gaa - _t458*_t460 - _t460*_t464 - _t461*_t463 - _t463*_t465 + _t467*_t471 + _t471*_t472 - _t476*gaa - _t479*gaa + _t492*_t493 + _t492*_t498 + _t499*_t500 - _t502*gaa - _t504*gaa + _t527*_t69 + _t527*_t76 + _t533*_t75 + _t533*_t77;
  const double _t535 = _t28*_t534;
  const double _t536 = _t108*_t126;
  const double _t537 = _t16*_t352;
  const double _t538 = _t259*params->c_ss[0];
  const double _t539 = 0.20e2*_t148;
  const double _t540 = _t376*params->c_ss[3];
  const double _t542 = _t383*params->c_ss[3];
  const double _t544 = _t386*params->c_ss[3];
  const double _t546 = _t259*params->c_ss[3];
  const double _t547 = _t546*_t55;
  const double _t549 = _t376*_t63;
  const double _t550 = _t383*_t63;
  const double _t551 = _t386*_t63;
  const double _t554 = _t169*_t260;
  const double _t555 = _t259*_t63;
  const double _t556 = _t55*_t555;
  const double _t560 = _t260*_t559;
  const double _t561 = _t411*_t560;
  const double _t562 = _t140*_t417;
  const double _t563 = (0.10e2 / 0.3e1)*_t132 + _t149*_t539 + 0.100e3*_t161 + _t163*_t539 + _t171*_t554 + 0.100e3*_t175 + _t179*_t561 + (0.14e2 / 0.9e1)*_t326*_t538 + (0.16e2 / 0.9e1)*_t399*_t537 + _t405*_t553 + _t408*_t557 + _t540*_t541 + _t541*_t549 + _t542*_t543 + _t543*_t550 + _t544*_t545 + _t545*_t551 + _t547*_t548 + _t548*_t556 + 0.200e3*_t560*_t562;
  const double _t564 = 0.2e1*_t40;
  const double _t569 = _t186*_t429;
  const double _t570 = _t186*_t431;
  const double _t579 = _t270*params->c_os[4];
  const double _t580 = _t579*_t68;
  const double _t581 = _t270*_t477;
  const double _t582 = _t182 + _t183 - _t191*_t566 - _t194*_t566 + _t198*_t580 + _t217*_t581 - _t226 - _t229 + _t240*_t323 + _t246*_t271 - _t268*_t571 - _t269*_t571 + _t438*_t573 + _t440*_t573 + _t449*_t574 + _t451*_t574 + _t458*_t576 + _t461*_t578 + _t464*_t576 + _t465*_t578 + _t568*_t569 + _t568*_t570;
  const double _t583 = _t28*_t582;
  const double _t584 = _t116*_t126;
  const double _t585 = _t140*_t357;
  const double _t587 = _t23*_t586;
  const double _t589 = _t266*_t405;
  const double _t591 = _t266*_t408;
  const double _t592 = _t165*_t559;
  const double _t593 = _t411*_t592;
  const double _t594 = _t417*_t592;
  const double _t595 = _t135 + _t136*_t50 + 0.20e2*_t144*ta + _t147*_t256 + _t154*_t256 + _t164*_t62 + (0.1088e4 / 0.3e1)*_t170 + _t171*_t593 + _t174*_t588 + _t178*_t590 + (0.100e3 / 0.9e1)*_t353*_t585 + (0.200e3 / 0.9e1)*_t365*_t586 + (0.200e3 / 0.3e1)*_t369*_t586 + (0.800e3 / 0.3e1)*_t392*_t587 + (0.400e3 / 0.9e1)*_t394*_t587 + 0.400e3*_t398*_t587 + _t404*_t591 + (0.256e3 / 0.3e1)*_t589*gaa + 0.640e3*_t594*ta;
  const double _t596 = _t181*_t223;
  const double _t597 = _t289*_t596;
  const double _t598 = _t291*_t596;
  const double _t599 = _t186*_t289;
  const double _t600 = _t185*_t457;
  const double _t601 = _t201*_t206;
  const double _t602 = _t186*_t291;
  const double _t603 = 0.4e1*_t112 + 0.4e1*_t113;
  const double _t604 = _t467*_t603;
  const double _t605 = _t472*_t603;
  const double _t606 = _t285*params->c_os[4];
  const double _t607 = _t606*_t68;
  const double _t608 = _t225*_t607;
  const double _t609 = _t286*_t73;
  const double _t610 = _t477*_t609;
  const double _t611 = _t225*_t610;
  const double _t613 = -_t196 - _t197 - _t293*_t612 - _t295*_t612;
  const double _t614 = _t297*params->c_os[1];
  const double _t616 = -_t214 - _t215 - _t293*_t615 - _t295*_t615;
  const double _t617 = _t212*_t299;
  const double _t618 = _t297*_t32;
  const double _t619 = _t216*_t299;
  const double _t620 = _t220*_t297;
  const double _t621 = _t225*_t620;
  const double _t622 = _t227*_t299;
  const double _t623 = _t225*_t622;
  const double _t624 = _hc3[7]*_t11;
  const double _t625 = _hc3[3]*_t11 + _t624;
  const double _t626 = _hc3[10]*_t11;
  const double _t627 = _t624 + _t626;
  const double _t628 = _t233 + _t612*_t627;
  const double _t629 = -_t232 - _t612*_t625 - _t628;
  const double _t630 = _hc3[12]*_t11 + _t626;
  const double _t631 = -_t237 - _t612*_t630 - _t628;
  const double _t632 = _t137*_t293 + _t137*_t295 + _t230 + _t231 - _t236 - _t239 - _t48*_t629 - _t48*_t631;
  const double _t634 = _t242 + _t243 - _t244 - _t245 + _t293*_t633 + _t295*_t633 - _t298*_t629 - _t298*_t631;
  const double _t635 = _t198*_t614 + _t198*_t618 + _t199*_t613 + _t216*_t617 + _t217*_t604 + _t217*_t605 + _t218*_t613 + _t219*_t619 + _t240*_t329 + _t240*_t330 + _t246*_t287 + _t246*_t288 + _t493*_t616 + _t498*_t616 + _t597*gaa + _t598*gaa - _t599*_t600 - _t599*_t601 - _t600*_t602 - _t601*_t602 - _t608*gaa - _t611*gaa - _t621*gaa - _t623*gaa + _t632*_t69 + _t632*_t76 + _t634*_t75 + _t634*_t77;
  const double _t636 = _t28*_t635;
  const double _t637 = _t318*_t40;
  const double _t638 = _t352*_t95;
  const double _t641 = _t540*_t95;
  const double _t642 = _t382*_t546;
  const double _t644 = _t544*_t95;
  const double _t646 = 0.2e1*_t310;
  const double _t647 = _t549*_t95;
  const double _t648 = _t382*_t555;
  const double _t649 = 0.10e2*_t312;
  const double _t650 = _t551*_t95;
  const double _t651 = _t168*ta;
  const double _t652 = _t143*_t651;
  const double _t653 = 0.20e2*_hc5[1]*_hc6[1]*_t257*_t303*_t55*_t60*params->c_ss[4]*ta + 0.2e1*_hc5[1]*_t15*_t22*_t303*_t51*_t55*params->c_ss[4] + 0.2e1*_hc5[1]*_t15*_t303*_t51*_t55*params->c_ss[3] + (0.1e1 / 0.3e1)*_hc5[1]*_t15*_t303*_t51*params->c_ss[0] - 0.2e1 / 0.3e1*_t166*_t638 - _t250*_t639 - _t251*_t646 - _t251*_t649 - _t255*_t646 - _t255*_t649 - _t306*_t539*_t652 - 0.100e3*_t312*_t652 - _t640*_t641 - _t640*_t647 - _t642*_t643 - _t643*_t648 - _t644*_t645 - _t645*_t650;
  const double _t656 = _t436*_t654;
  const double _t657 = _t151*_t656;
  const double _t660 = _t189*_t316;
  const double _t661 = _t206*_t317;
  const double _t662 = (0.32e2 / 0.9e1)*_hc7[1]*_t187*_t188*_t264*_t29*_t78*params->c_os[4] + (0.32e2 / 0.9e1)*_hc7[1]*_t187*_t188*_t264*_t30*_t78*params->c_os[3] + (0.32e2 / 0.27e2)*_t15*_t202*_t203*_t204*_t264*_t29*params->c_os[4] + (0.32e2 / 0.27e2)*_t15*_t202*_t203*_t204*_t264*_t30*params->c_os[3] - _t221*_t660 - _t221*_t661 - _t228*_t660 - _t228*_t661 - _t429*_t655*gaa - _t431*_t655*gaa - _t437*_t657 - _t439*_t657 - _t449*_t659 - _t451*_t659;
  const double _t663 = _t28*_t662;
  const double _t664 = 0.32e2*_hc6[1];
  const double _t665 = _t260*_t360;
  const double _t666 = _t411*_t665;
  const double _t668 = 0.120e3*_t417;
  const double _t669 = -_t143*_t148*_t167*_t664 - 0.160e3*_t143*_t408 - _t256*_t666 - _t260*_t667*_t668 - 0.72e2*_t261;
  const double _t670 = _t324*_t40;
  const double _t671 = _t223*_t263;
  const double _t672 = _t265*_t457;
  const double _t673 = _t289*gaa;
  const double _t674 = _t206*_t267;
  const double _t675 = _t291*gaa;
  const double _t676 = _t271*_t299 + _t285*_t580 - _t289*_t671 + _t289*_t672 - _t291*_t671 + _t291*_t672 + _t297*_t323 + _t581*_t609 + _t673*_t674 + _t674*_t675;
  const double _t677 = _t28*_t676;
  const double _t678 = _t357*_t399;
  const double _t680 = _t364*_t679;
  const double _t681 = _t368*_t679;
  const double _t682 = _t23*_t399;
  const double _t684 = _t394*_t682;
  const double _t686 = _t398*_t682;
  const double _t687 = 0.64e2*_t410;
  const double _t688 = _t165*_t360*params->c_ss[4];
  const double _t689 = 0.192e3*_t176;
  const double _t690 = -_t256*_t681 - 0.20e2 / 0.3e1*_t277 - _t278*_t678 - 0.40e2 / 0.3e1*_t279 - 0.40e2 / 0.3e1*_t280 - _t281*_t680 - 0.80e2 / 0.3e1*_t282 - 0.80e2*_t283 - _t392*_t682*_t683 - _t590*_t686 - _t684*_t685 - _t687*_t688 - _t688*_t689;
  const double _t691 = _t335*_t40;
  const double _t692 = _t286*_t604;
  const double _t693 = _t331 + _t332;
  const double _t694 = _t114*_t606;
  const double _t695 = 0.5e1*_t331 + 0.5e1*_t332;
  const double _t696 = _t115*_t286;
  const double _t697 = _t477*_t696;
  const double _t698 = _t220*_t333;
  const double _t699 = 0.2e1*_t329;
  const double _t700 = _t227*_t334;
  const double _t701 = 0.2e1*_t330;
  const double _t702 = 0.2e1*_t287;
  const double _t703 = 0.2e1*_t288;
  const double _t704 = _t293*_t58;
  const double _t705 = _t295*_t58;
  const double _t706 = _t11*_t627;
  const double _t707 = _t11*_t630 + _t706;
  const double _t708 = _t11*_t625 + _t706;
  const double _t709 = -_t48*_t707 - _t48*_t708 - _t704 - _t705;
  const double _t711 = _t70*_t707;
  const double _t712 = _t70*_t708;
  const double _t713 = -_t293*_t710 - _t295*_t710 - _t711*ta - _t712*ta;
  const double _t714 = _t199*_t693 + _t218*_t693 - _t290*_t694 - _t290*_t697 - _t290*_t698 - _t290*_t700 + _t297*_t699 + _t297*_t701 + _t299*_t702 + _t299*_t703 + _t493*_t695 + _t498*_t695 + _t605*_t609 + _t69*_t709 + _t692*_t73 + _t709*_t76 + _t713*_t75 + _t713*_t77;
  const double _t715 = _t28*_t714;
  const double _t716 = _t257*_t352;
  const double _t724 = (0.9e1 / 0.4e1)*_t101;
  const double _t726 = (0.9e1 / 0.4e1)*_t148;
  const double _t727 = (0.45e2 / 0.4e1)*_t160;
  const double _t728 = _t103*_t717;
  const double _t729 = _t314*_t718;
  const double _t730 = _t304*_t716 + (0.3e1 / 0.8e1)*_t305*_t717 - 0.3e1 / 0.8e1*_t307*_t718 + _t540*_t720 + _t542*_t721 + _t544*_t722 + _t549*_t720 + _t550*_t721 + _t551*_t722 + _t723*_t724 + _t724*_t728 - _t725*_t726 - _t725*_t727 - _t726*_t729 - _t727*_t729;
  const double _t731 = (0.4e1 / 0.3e1)*_t428;
  const double _t732 = _t355*_t731;
  const double _t733 = _t355*_t89;
  const double _t734 = 0.4e1*_t436;
  const double _t735 = _t355*_t437;
  const double _t736 = _t13*_t733;
  const double _t737 = (0.8e1 / 0.27e2)*_t448;
  const double _t738 = _t731*_t733 + _t732*_t82 + _t734*_t735 + _t734*_t736 + _t735*_t737 + _t736*_t737;
  const double _t739 = _t27*_t730 + _t28*_t738;
  const double _t740 = _hc5[1]*_t303;
  const double _t741 = _t55*_t740;
  const double _t742 = 0.12e2*_t741;
  const double _t743 = _t168*_t276;
  const double _t744 = 0.12e2*_t310*_t743 + 0.60e2*_t312*_t743 - _t320*_t742;
  const double _t745 = -_t289*_t660 - _t289*_t661 - _t291*_t660 - _t291*_t661;
  const double _t746 = _t27*_t744 + _t28*_t745;
  const double _t747 = _t26*_t260;
  const double _t748 = _t130*_t411;
  const double _t749 = 0.48e2*_t748;
  const double _t750 = _t130*_t417;
  const double _t751 = 0.144e3*_t750;
  const double _t752 = _t285*_t579;
  const double _t753 = _t114*_t752 + _t271*_t334 + _t323*_t333 + _t581*_t696;
  const double _t754 = _t28*_t753 + _t747*_t749 + _t747*_t751;
  const double _t756 = _t166*_t23;
  const double _t757 = 0.16e2*_t60;
  const double _t758 = _hc6[3]*_t756*_t757 + _t357*_t640 + 0.8e1*_t364*_t755 + 0.24e2*_t368*_t755 + 0.96e2*_t392*_t756 + 0.144e3*_t398*_t756;
  const double _t759 = _t693*params->c_os[1];
  const double _t760 = _t32*_t693;
  const double _t761 = _t212*_t695;
  const double _t762 = _t219*_t695;
  const double _t763 = _t11*_t707;
  const double _t764 = _t11*_t708;
  const double _t765 = 0.2e1*_t763 + 0.2e1*_t764;
  const double _t766 = 0.6e1*_t763 + 0.6e1*_t764;
  const double _t767 = _t114*_t759 + _t114*_t760 + _t115*_t692 + _t115*_t761 + _t115*_t762 + _t333*_t699 + _t333*_t701 + _t334*_t702 + _t334*_t703 + _t605*_t696 + _t69*_t765 + _t75*_t766 + _t76*_t765 + _t766*_t77;
  const double _t768 = _t27*_t758 + _t28*_t767;
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[65] + 0.3e1*_t127 + 0.6e1*_t128 + _t24*_t337 + 0.3e1*_t248 + _t26*_t339 + _t338*_t65 + na*(_t24*_t346 + _t27*_t419 + _t337*_t65 + _t339*_t37 + _t350 + 0.3e1*_t351 + 0.3e1*_t420 + _t535);
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[61] + _t105*_t118 + _t119*_t262 + 0.2e1*_t249 + 0.2e1*_t273 + na*(_t105*_t124 + _t118*_t262 + _t27*_t563 + _t272*_t564 + _t536 + _t583);
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc0[56] + _t111*_t118 + _t119*_t284 + 0.2e1*_t274 + 0.2e1*_t301 + na*(_t111*_t124 + _t118*_t284 + _t27*_t595 + _t300*_t564 + _t584 + _t636);
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[51] + _t319 + na*(_t27*_t653 + _t315*_t38 + _t637 + _t663);
  const double d3F_dna_dgaa_dta = (0.1e1 / 0.8e1)*_hc0[46] + _t325 + na*(_t27*_t669 + _t322*_t37 + _t670 + _t677);
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37] + _t336 + na*(_t27*_t690 + _t328*_t38 + _t691 + _t715);
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc8[31] + _t739*na;
  const double d3F_dgaa2_dta = (0.1e1 / 0.16e2)*_hc8[26] + _t746*na;
  const double d3F_dgaa_dta2 = (0.1e1 / 0.8e1)*_hc8[17] + _t754*na;
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc9[3] + _t768*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
#endif
#if _KMAX >= 4
  const double _t771 = (0.2e1 / 0.9e1)*_t166;
  const double _t772 = (0.1e1 / 0.216e3)*_t142/(M_PI * M_CBRTPI);
  const double _t773 = (0.40e2 / 0.81e2)*_t129;
  const double _t775 = _t302*_t355;
  const double _t776 = _t559*gaa;
  const double _t777 = _t356*_t654;
  const double _t778 = (0.12320e5 / 0.81e2)*_t360;
  const double _t780 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t781 = _t186*_t780;
  const double _t782 = _t184*_t373;
  const double _t785 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t786 = _t785*(ta * ta * ta * ta);
  const double _t787 = (0.3584e4 / 0.9e1)*_t775;
  const double _t788 = (0.54400e5 / 0.81e2)*_t782;
  const double _t789 = _t776*params->c_ss[3];
  const double _t792 = _t10*_t786;
  const double _t795 = (0.17920e5 / 0.3e1)*_t775;
  const double _t799 = (0.71680e5 / 0.9e1)*_t775;
  const double _t800 = (0.7280e4 / 0.27e2)*_t142;
  const double _t801 = _t781*_t99;
  const double _t814 = _t353*ta;
  const double _t816 = _t140*_t567*gaa;
  const double _t821 = _t441*gaa;
  const double _t822 = _t15*_t821*ta;
  const double _t831 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t832 = _t10*_t302;
  const double _t833 = _t831*_t832;
  const double _t843 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t844 = _t140*_t843;
  const double _t845 = _t10*_t844;
  const double _t849 = (0.41888e5 / 0.243e3)*_t558*gaa;
  const double _t850 = pow(na, -0.12e2);
  const double _t851 = (0.45056e5 / 0.81e2)*_t850;
  const double _t854 = (gaa * gaa * gaa * gaa)/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t857 = _t426*_t850;
  const double _t858 = (0.45056e5 / 0.27e2)*_t857;
  const double _t859 = (0.125312e6 / 0.243e3)*_t781;
  const double _t862 = (0.125312e6 / 0.729e3)*_t781;
  const double _t865 = (0.90112e5 / 0.729e3)*_t857;
  const double _t866 = (0.229376e6 / 0.6561e4)*_t854;
  const double _t870 = (0.81920e5 / 0.243e3)*_t854;
  const double _t876 = (0.9856e4 / 0.81e2)*_t359*gaa;
  const double _t878 = (0.8192e4 / 0.81e2)*_t433;
  const double _t879 = _t13*_t433;
  const double _t882 = (0.5632e4 / 0.27e2)*_t186*_t441;
  const double _t884 = (0.5632e4 / 0.81e2)*_t186*_t443;
  const double _t889 = (0.256e3 / 0.9e1)*_t459;
  const double _t891 = (0.256e3 / 0.27e2)*_t462;
  const double _t894 = 0.5e1*_t44;
  const double _t927 = (0.2200e4 / 0.27e2)*_t362;
  const double _t930 = _t528*ta;
  const double _t932 = _t134*ta;
  const double _t941 = (0.12320e5 / 0.27e2)*_t360;
  const double _t942 = (0.880e3 / 0.3e1)*_t362;
  const double _t943 = 0.80e2*_t133*ta;
  const double _t948 = _t16*_t353;
  const double _t949 = (0.352e3 / 0.3e1)*_t948;
  const double _t950 = _t821*_t99;
  const double _t952 = 0.1760e4*_t948;
  const double _t953 = (0.7040e4 / 0.3e1)*_t948;
  const double _t957 = (0.280e3 / 0.9e1)*_t276;
  const double _t960 = _t140*_t654;
  const double _t963 = _t10*_t16*_t843;
  const double _t967 = (0.10912e5 / 0.81e2)*_t821;
  const double _t968 = (0.4864e4 / 0.27e2)*_t424;
  const double _t969 = _t426/(na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t973 = (0.10912e5 / 0.243e3)*_t821;
  const double _t974 = _t186*_t424;
  const double _t975 = (0.4864e4 / 0.9e1)*_t974;
  const double _t977 = (0.9728e4 / 0.243e3)*_t974;
  const double _t978 = (0.28672e5 / 0.2187e4)*_t969;
  const double _t979 = (0.10240e5 / 0.81e2)*_t969;
  const double _t980 = 0.48e2*_t565;
  const double _t981 = _t200*gaa;
  const double _t982 = 0.16e2*_t981;
  const double _t983 = _t13*_t572;
  const double _t988 = (0.16e2 / 0.3e1)*_t264*gaa;
  const double _t990 = _t266*_t87;
  const double _t996 = _t140*_t355;
  const double _t997 = (0.6560e4 / 0.27e2)*_t552;
  const double _t998 = _t356*_t831;
  const double _t999 = _t10*_t998;
  const double _t1001 = _t658*ta;
  const double _t1002 = _t832*_t843;
  const double _t1005 = _t414*ta;
  const double _t1009 = _t140*_t780;
  const double _t1014 = _t425*_t426;
  const double _t1037 = _t487*ta;
  const double _t1053 = _t184*_t99;
  const double _t1056 = (0.76e2 / 0.3e1)*_t399;
  const double _t1058 = 0.380e3*_t399;
  const double _t1061 = (0.1520e4 / 0.3e1)*_t399;
  const double _t1066 = (0.160e3 / 0.3e1)*_t1005;
  const double _t1071 = (0.608e3 / 0.27e2)*_t184;
  const double _t1072 = (0.608e3 / 0.81e2)*_t200;
  const double _t1074 = _t186/(na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t1078 = (0.3584e4 / 0.729e3)*_t1074;
  const double _t1079 = (0.1280e4 / 0.27e2)*_t1074;
  const double _t1080 = (0.64e2 / 0.9e1)*_t658;
  const double _t1085 = _t355*ta;
  const double _t1086 = _t16*_t414;
  const double _t1089 = _t186*_t568;
  const double _t1097 = _t355*gaa;
  const double _t1099 = _t441*ta;
  const double _t1115 = (0.50e2 / 0.3e1)*_t44;
  const double _t1128 = _t266*_t306;
  const double _t1129 = _t1128*params->c_ss[3];
  const double _t1133 = 0.120e3*_t1128;
  const double _t1135 = _t257*_t717;
  const double _t1139 = _t303*_t559;
  const double _t1140 = (0.32e2 / 0.3e1)*_t654;
  const double _t1142 = gaa/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t1146 = (0.64e2 / 0.27e2)*_t654;
  const double _t1148 = (0.448e3 / 0.243e3)*_t1142;
  const double _t1149 = (0.160e3 / 0.9e1)*_t1142;
  const double _t1151 = _t13*_t355;
  const double _t1157 = _t559*_t95;
  const double _t1159 = _t655*gaa;
  const double _t1162 = _t353*params->c_ss[4];
  const double _t1189 = 0.30e2*_t44;
  const double _t1196 = _t10*_t785;
  const double _t1200 = pow(gaa, -0.7e1 / 0.2e1);
  const double _t1201 = (0.1e1 / (_t426));
  const double _t1202 = (0.9e1 / 0.2e1)*_t1135;
  const double _t1203 = (0.135e3 / 0.2e1)*_t1135;
  const double _t1204 = 0.90e2*_t1135;
  const double _t1206 = _t143*_t718;
  const double _t1207 = _t1206*params->c_ss[3];
  const double _t1209 = _t1201*_t309;
  const double _t1212 = 0.45e2*_t1206;
  const double _t1218 = _t276*_t718;
  const double _t1219 = _t303*_t360;
  const double _t1229 = 0.6e1*_t11;
  const double _t769 = 0.8e1*_t345;
  const double _t770 = 0.8e1*_t419;
  const double _t774 = 0.2e1*my_piecewise3(_t25, 0, _hc1[4]*_t4*_t772 + (0.70e2 / 0.81e2)*_t275*_t36 + _t341*_t771 + _t343*_t773);
  const double _t779 = _hc5[4]*_t96;
  const double _t783 = _hc6[4]*params->c_ss[1];
  const double _t784 = _t10*_t783;
  const double _t790 = (0.13664e5 / 0.27e2)*_t148;
  const double _t791 = _hc6[4]*_t49;
  const double _t793 = _hc6[3]*params->c_ss[2];
  const double _t794 = _hc6[1]*_t793;
  const double _t796 = ((_hc6[2]) * (_hc6[2]));
  const double _t797 = _t796*params->c_ss[2];
  const double _t798 = _t10*_t797;
  const double _t802 = _hc5[4]*_t55;
  const double _t803 = (0.1024e4 / 0.27e2)*_t802;
  const double _t804 = (0.68320e5 / 0.27e2)*_t160;
  const double _t805 = _t23*_t777;
  const double _t806 = _hc5[1]*_hc5[3]*_t158;
  const double _t807 = (0.20480e5 / 0.27e2)*_t806;
  const double _t808 = _t63*_t776;
  const double _t809 = ((_hc5[0]) * (_hc5[0]))*((_hc5[1]) * (_hc5[1]) * (_hc5[1]) * (_hc5[1]));
  const double _t810 = (0.20480e5 / 0.9e1)*_t809;
  const double _t811 = ((_hc5[2]) * (_hc5[2]))*_t158;
  const double _t812 = (0.5120e4 / 0.9e1)*_t811;
  const double _t813 = ((_hc6[1]) * (_hc6[1]) * (_hc6[1]) * (_hc6[1]))*_t23;
  const double _t815 = _t148*_t411;
  const double _t817 = _hc5[2]*_t159*_t385;
  const double _t818 = (0.40960e5 / 0.9e1)*_t817;
  const double _t819 = _t103*_t781;
  const double _t820 = _hc6[4]*_t61;
  const double _t823 = _hc6[0]*_hc6[2]*_t152;
  const double _t824 = _t23*_t792;
  const double _t825 = _hc6[1]*_hc6[3]*_t21;
  const double _t826 = _t160*_t411;
  const double _t827 = _t148*_t417;
  const double _t828 = _t21*_t796;
  const double _t829 = _t23*_t828;
  const double _t830 = _t376*_t651;
  const double _t834 = _t160*_t417;
  const double _t835 = _t383*_t651;
  const double _t836 = _t155*_t17;
  const double _t837 = _t836/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t838 = _t392*params->c_ss[4];
  const double _t839 = _t356*_t838;
  const double _t840 = _t394*params->c_ss[4];
  const double _t841 = _t356*_t840;
  const double _t842 = _t386*_t651;
  const double _t846 = _t165*_t845;
  const double _t847 = _t398*params->c_ss[4];
  const double _t848 = _t356*_t847;
  const double _t852 = _t79/pow(_t19, 0.7e1);
  const double _t853 = (0.163840e6 / 0.81e2)*_t852;
  const double _t855 = _t83*_t854;
  const double _t856 = _t854*_t90;
  const double _t860 = _t435*_t447;
  const double _t861 = (0.131072e6 / 0.729e3)*_t860;
  const double _t863 = _t15*_t207;
  const double _t864 = _t15*_t209;
  const double _t867 = ((_hc7[1]) * (_hc7[1]) * (_hc7[1]) * (_hc7[1]))*_t427/((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * POW_1_3(_hc4[0]));
  const double _t868 = _t10*_t82;
  const double _t869 = _t867*_t868;
  const double _t871 = _t205/pow(_t19, 0.6e1);
  const double _t872 = _t868*_t871;
  const double _t873 = _t10*_t89;
  const double _t874 = _t867*_t873;
  const double _t875 = _t871*_t873;
  const double _t877 = _t221*_t428;
  const double _t880 = _t221*_t879;
  const double _t881 = (0.8192e4 / 0.27e2)*_t436;
  const double _t883 = _t228*_t428;
  const double _t885 = (0.16384e5 / 0.729e3)*_t448;
  const double _t886 = _t228*_t879;
  const double _t887 = _t223*gaa;
  const double _t888 = (0.352e3 / 0.9e1)*_t129*_t887;
  const double _t890 = _t457*_t889;
  const double _t892 = _t206*_t891;
  const double _t893 = _hc3[1]*ta;
  const double _t895 = _hc3[5]*ta;
  const double _t896 = -_t893*_t894 - _t894*_t895;
  const double _t897 = _t29*params->c_os[2];
  const double _t898 = _t471*_t897;
  const double _t899 = _t29*_t33;
  const double _t900 = _t471*_t899;
  const double _t901 = _t224*gaa;
  const double _t902 = (0.64e2 / 0.9e1)*_t901;
  const double _t903 = _t466*params->c_os[3];
  const double _t904 = _t457*_t501;
  const double _t905 = _t206*_t501;
  const double _t906 = _t164*_t893 + _t164*_t895 - _t235*_t59 - _t238*_t59;
  const double _t907 = _t217*_t467;
  const double _t908 = _t467*_t470;
  const double _t909 = _t492*_t73;
  const double _t910 = 0.2e1*_t909;
  const double _t911 = _t216*_t246;
  const double _t912 = 0.3e1*_t911;
  const double _t913 = _t217*_t472;
  const double _t914 = _t470*_t472;
  const double _t915 = _t68*params->c_os[4];
  const double _t916 = _t240*_t474;
  const double _t917 = (0.128e3 / 0.9e1)*_t901;
  const double _t918 = _t477*_t902;
  const double _t919 = _t240*params->c_os[1];
  const double _t920 = 0.3e1*_t484;
  const double _t921 = _t212*_t246;
  const double _t922 = 0.3e1*_t492;
  const double _t923 = _t240*_t32;
  const double _t924 = _t219*_t246;
  const double _t925 = -_hc3[1]*_t363 - _hc3[5]*_t363 + (0.80e2 / 0.9e1)*_t10*_t235*_t86*ta + (0.80e2 / 0.9e1)*_t10*_t238*_t86*ta - _t519*_t612 - _t525*_t612;
  const double _t926 = 0.3e1*_t527;
  const double _t928 = -_hc3[1]*_t927 - _hc3[5]*_t927 + (0.400e3 / 0.9e1)*_t10*_t235*_t86*ta + (0.400e3 / 0.9e1)*_t10*_t238*_t86*ta - _t519*_t615 - _t525*_t615;
  const double _t929 = 0.3e1*_t533;
  const double _t931 = _hc3[8]*_t612;
  const double _t933 = _hc3[11]*_t612;
  const double _t934 = _hc3[7]*_t932 - _t612*(-_t931 - _t933);
  const double _t935 = _hc3[13]*_t612;
  const double _t936 = _hc3[10]*_t932 - _t612*(-_t933 - _t935);
  const double _t937 = _hc3[6]*_t363 - 0.80e2 / 0.9e1*_t10*_t515*_t86*ta + _t612*(_t934 + _t936);
  const double _t938 = -_hc3[2]*_t363 + (0.80e2 / 0.9e1)*_t10*_t510*_t86*ta - _t612*(_hc3[3]*_t932 - _t612*(-_hc3[4]*_t612 - _t931) + _t934) - _t937;
  const double _t939 = -_hc3[9]*_t363 + (0.80e2 / 0.9e1)*_t10*_t522*_t86*ta - _t612*(_hc3[12]*_t932 - _t612*(-_hc3[14]*_t612 - _t935) + _t936) - _t937;
  const double _t940 = -_t235*_t930 - _t238*_t930 - _t48*_t938 - _t48*_t939 + _t519*_t633 + _t525*_t633 + _t778*_t893 + _t778*_t895;
  const double _t944 = -_t235*_t942 - _t238*_t942 - _t298*_t938 - _t298*_t939 + _t519*_t943 + _t525*_t943 + _t893*_t941 + _t895*_t941;
  const double _t945 = 0.6e1*_t563;
  const double _t946 = 0.6e1*_t40;
  const double _t947 = 0.3e1*_t126;
  const double _t951 = (0.128e3 / 0.9e1)*_t802;
  const double _t954 = (0.2560e4 / 0.9e1)*_t806;
  const double _t955 = (0.2560e4 / 0.3e1)*_t809;
  const double _t956 = (0.640e3 / 0.3e1)*_t811;
  const double _t958 = (0.5120e4 / 0.3e1)*_t817;
  const double _t959 = _t103*_t821;
  const double _t961 = _t148*_t960;
  const double _t962 = _t168*_t376;
  const double _t964 = _t15*_t260*_t780;
  const double _t965 = _t260*_t415;
  const double _t966 = 0.3e1*_t40;
  const double _t970 = _t83*_t969;
  const double _t971 = (0.20480e5 / 0.27e2)*_t852;
  const double _t972 = _t90*_t969;
  const double _t976 = (0.16384e5 / 0.243e3)*_t860;
  const double _t984 = _t221*_t983;
  const double _t985 = (0.256e3 / 0.3e1)*_t436;
  const double _t986 = (0.512e3 / 0.81e2)*_t448;
  const double _t987 = _t228*_t983;
  const double _t989 = _t457*_t988;
  const double _t991 = _t206*_t990;
  const double _t992 = _t270*_t903;
  const double _t993 = (0.4e1 / 0.3e1)*_t223*_t43;
  const double _t994 = _t477*_t993;
  const double _t995 = 0.6e1*_t595;
  const double _t1000 = _t23*_t996;
  const double _t1003 = _t23*_t999;
  const double _t1004 = _t168*_t383;
  const double _t1006 = _t1005*_t165;
  const double _t1007 = _t168*_t386;
  const double _t1008 = _t836*_t838;
  const double _t1010 = _t836*_t840;
  const double _t1011 = _t836*_t847;
  const double _t1012 = _t223*_t421;
  const double _t1013 = _t289*_t428;
  const double _t1015 = _t13*_t289;
  const double _t1016 = _t434*_t436;
  const double _t1017 = _t442*_t457;
  const double _t1018 = _t291*_t428;
  const double _t1019 = _t206*_t444;
  const double _t1020 = _t448*_t450;
  const double _t1021 = _t13*_t291;
  const double _t1022 = _t453*_t887;
  const double _t1023 = _t457*_t460;
  const double _t1024 = _t206*_t463;
  const double _t1025 = 0.3e1*_t112 + 0.3e1*_t113;
  const double _t1026 = _t473*gaa;
  const double _t1027 = _t603*_t903;
  const double _t1028 = -_t468 - _t469 - _t704*ta - _t705*ta;
  const double _t1029 = _t616*_t73;
  const double _t1030 = _t216*_t500;
  const double _t1031 = _t1026*_t477;
  const double _t1032 = _t246*_t286;
  const double _t1033 = 0.2e1*_t613;
  const double _t1034 = 0.2e1*_t616;
  const double _t1035 = _t219*_t299;
  const double _t1036 = _t293*_t932 + _t295*_t932 + _t480 + _t481 - _t482 - _t483 - _t612*_t629 - _t612*_t631;
  const double _t1038 = _t1037*_t293 + _t1037*_t295 + _t488 + _t489 - _t490 - _t491 - _t615*_t629 - _t615*_t631;
  const double _t1039 = _hc3[8]*_t11;
  const double _t1040 = _hc3[4]*_t11 + _t1039;
  const double _t1041 = _hc3[11]*_t11;
  const double _t1042 = _t1039 + _t1041;
  const double _t1043 = _t1042*_t612 + _t508;
  const double _t1044 = _hc3[13]*_t11;
  const double _t1045 = _t1041 + _t1044;
  const double _t1046 = _t1045*_t612 + _t513;
  const double _t1047 = -_t516 + _t517 - _t612*(-_t1043 - _t1046) + _t627*_t932;
  const double _t1048 = _t1047 - _t511 + _t512 - _t612*(-_t1040*_t612 - _t1043 - _t507) + _t625*_t932;
  const double _t1049 = _hc3[14]*_t11 + _t1044;
  const double _t1050 = _t1047 - _t523 + _t524 - _t612*(-_t1046 - _t1049*_t612 - _t521) + _t630*_t932;
  const double _t1051 = (0.160e3 / 0.9e1)*_t10*_t235*_t86 + (0.160e3 / 0.9e1)*_t10*_t238*_t86 + (0.160e3 / 0.9e1)*_t10*_t629*_t86*ta + (0.160e3 / 0.9e1)*_t10*_t631*_t86*ta - _t1048*_t48 - _t1050*_t48 - _t293*_t372 - _t295*_t372 - _t505 - _t506 - _t520 - _t526;
  const double _t1052 = (0.160e3 / 0.3e1)*_t10*_t235*_t86 + (0.160e3 / 0.3e1)*_t10*_t238*_t86 + (0.160e3 / 0.3e1)*_t10*_t629*_t86*ta + (0.160e3 / 0.3e1)*_t10*_t631*_t86*ta - _t1048*_t298 - _t1050*_t298 - _t293*_t930 - _t295*_t930 - _t529 - _t530 - _t531 - _t532;
  const double _t1054 = (0.16e2 / 0.3e1)*_t802;
  const double _t1055 = _t326*_t740;
  const double _t1057 = (0.320e3 / 0.3e1)*_t806;
  const double _t1059 = 0.320e3*_t809;
  const double _t1060 = 0.80e2*_t811;
  const double _t1062 = 0.640e3*_t817;
  const double _t1063 = (0.14e2 / 0.3e1)*_t1055*_t55;
  const double _t1064 = _t103*_t184;
  const double _t1065 = _t411*_t996;
  const double _t1067 = _t417*_t996;
  const double _t1068 = _t168*_t382;
  const double _t1069 = _t1068*_t259;
  const double _t1070 = _t559*_t741;
  const double _t1073 = (0.2560e4 / 0.9e1)*_t852;
  const double _t1075 = _t1074*_t83;
  const double _t1076 = _t1074*_t90;
  const double _t1077 = (0.2048e4 / 0.81e2)*_t860;
  const double _t1081 = _t13*_t221;
  const double _t1082 = (0.64e2 / 0.3e1)*_t656*gaa;
  const double _t1083 = (0.128e3 / 0.81e2)*_t448*_t658;
  const double _t1084 = _t13*_t228;
  const double _t1087 = _t260*_t373*_t441;
  const double _t1088 = _t457*_t566;
  const double _t1090 = _t206*_t571;
  const double _t1091 = _t436*_t573;
  const double _t1092 = _t448*_t574;
  const double _t1093 = _t457*_t575*gaa;
  const double _t1094 = _t206*_t577*gaa;
  const double _t1095 = _t603*_t992;
  const double _t1096 = _t23*_t814;
  const double _t1098 = _t23*_t845;
  const double _t1100 = _t596*gaa;
  const double _t1101 = _t186*_t600;
  const double _t1102 = _t186*_t601;
  const double _t1103 = _t1025*_t603;
  const double _t1104 = _t1103*_t897;
  const double _t1105 = _t1103*_t899;
  const double _t1106 = 0.4e1*_t331 + 0.4e1*_t332;
  const double _t1107 = _t225*gaa;
  const double _t1108 = _t695*_t73;
  const double _t1109 = _t1107*_t477;
  const double _t1110 = _t604*_t73;
  const double _t1111 = 0.2e1*_t604;
  const double _t1112 = _t605*_t73;
  const double _t1113 = _t286*_t605;
  const double _t1114 = -_t294 - _t296 - _t612*_t707 - _t612*_t708;
  const double _t1116 = -_t1115*_t293 - _t1115*_t295 - _t615*_t707 - _t615*_t708;
  const double _t1117 = _t1045*_t11;
  const double _t1118 = _t1049*_t11 + _t1117;
  const double _t1119 = _t1042*_t11;
  const double _t1120 = _t1117 + _t1119;
  const double _t1121 = _t1120*_t612 + _t47*_t627;
  const double _t1122 = -_t1118*_t612 - _t1121 - _t47*_t630;
  const double _t1123 = _t1040*_t11 + _t1119;
  const double _t1124 = -_t1121 - _t1123*_t612 - _t47*_t625;
  const double _t1125 = (0.160e3 / 0.9e1)*_t10*_t293*_t86 + (0.160e3 / 0.9e1)*_t10*_t295*_t86 + (0.80e2 / 0.9e1)*_t10*_t707*_t86*ta + (0.80e2 / 0.9e1)*_t10*_t708*_t86*ta - _t1122*_t48 - _t1124*_t48 - _t58*_t629 - _t58*_t631;
  const double _t1126 = (0.160e3 / 0.3e1)*_t10*_t293*_t86 + (0.160e3 / 0.3e1)*_t10*_t295*_t86 + (0.80e2 / 0.3e1)*_t10*_t707*_t86*ta + (0.80e2 / 0.3e1)*_t10*_t708*_t86*ta - _t1122*_t298 - _t1124*_t298 - _t629*_t710 - _t631*_t710;
  const double _t1127 = 0.3e1*_t56;
  const double _t1130 = 0.2e1*_t802;
  const double _t1131 = 0.40e2*_t806;
  const double _t1132 = _t809*params->c_ss[3];
  const double _t1134 = 0.30e2*_t811;
  const double _t1136 = 0.240e3*_t817;
  const double _t1137 = _t1128*_t63;
  const double _t1138 = _t63*_t809;
  const double _t1141 = 0.32e2*_t656;
  const double _t1143 = _t1142*_t83;
  const double _t1144 = (0.320e3 / 0.3e1)*_t852;
  const double _t1145 = _t1142*_t90;
  const double _t1147 = (0.256e3 / 0.27e2)*_t860;
  const double _t1150 = _t220*_t732;
  const double _t1152 = _t1151*_t734;
  const double _t1153 = _t227*_t732;
  const double _t1154 = _t1151*_t737;
  const double _t1155 = _t310*_t814;
  const double _t1156 = _t143*_t168;
  const double _t1158 = _t312*_t814;
  const double _t1160 = _t448*_t659;
  const double _t1161 = _t260*_t37;
  const double _t1163 = _t1162*_t148;
  const double _t1164 = _t1162*_t160;
  const double _t1165 = 0.480e3*_t392;
  const double _t1166 = _t260*_t406*params->c_ss[4];
  const double _t1167 = _t674*gaa;
  const double _t1168 = _t606*_t993;
  const double _t1169 = _t286*_t994;
  const double _t1170 = _t1005*_t23;
  const double _t1171 = _t184*_t836;
  const double _t1172 = _t1106*_t467;
  const double _t1173 = 0.2e1*_t695;
  const double _t1174 = _t1106*_t472;
  const double _t1175 = _t114*_t693;
  const double _t1176 = _t115*_t695;
  const double _t1177 = 0.3e1*_t299;
  const double _t1178 = 0.3e1*_t693;
  const double _t1179 = _t763 + _t764;
  const double _t1180 = 0.5e1*_t763 + 0.5e1*_t764;
  const double _t1181 = 0.3e1*_t329;
  const double _t1182 = 0.3e1*_t330;
  const double _t1183 = 0.3e1*_t287;
  const double _t1184 = 0.3e1*_t288;
  const double _t1185 = _t11*_t1120;
  const double _t1186 = _t11*_t1118 + _t1185;
  const double _t1187 = _t11*_t1123 + _t1185;
  const double _t1188 = -_t1186*_t48 - _t1187*_t48 - _t711 - _t712;
  const double _t1190 = -_t1186*_t298 - _t1187*_t298 - _t1189*_t707 - _t1189*_t708;
  const double _t1191 = 0.40e2*_t852;
  const double _t1192 = _t785*_t83;
  const double _t1193 = _t785*_t90;
  const double _t1194 = (0.32e2 / 0.9e1)*_t860;
  const double _t1195 = (0.56e2 / 0.81e2)*_t867;
  const double _t1197 = _t1196*_t82;
  const double _t1198 = (0.20e2 / 0.3e1)*_t871;
  const double _t1199 = _t1196*_t89;
  const double _t1205 = (0.45e2 / 0.8e1)*_t101*_t1200;
  const double _t1208 = (0.3e1 / 0.4e1)*_t802;
  const double _t1210 = (0.45e2 / 0.8e1)*_t148;
  const double _t1211 = 0.15e2*_t806;
  const double _t1213 = (0.45e2 / 0.4e1)*_t811;
  const double _t1214 = (0.225e3 / 0.8e1)*_t160;
  const double _t1215 = 0.90e2*_t817;
  const double _t1216 = _t1206*_t63;
  const double _t1217 = _t1201*_t314;
  const double _t1220 = _t310*_t399;
  const double _t1221 = _t312*_t399;
  const double _t1222 = _t266*_t747;
  const double _t1223 = _t23*_t559;
  const double _t1224 = 0.3e1*_t334;
  const double _t1225 = 0.3e1*_t333;
  const double _t1226 = _t114*_t1179;
  const double _t1227 = _t115*_t1180;
  const double _t1228 = _t110*_t1186 + _t110*_t1187;
  const double _t1230 = _t1186*_t1229 + _t1187*_t1229;
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc0[69] + 0.24e2*_t123*_t65 + 0.24e2*_t180*_t37 + _t24*_t769 + _t26*_t770 + 0.4e1*_t350 + 0.12e2*_t351 + 0.12e2*_t420 + 0.4e1*_t535 + na*(0.12e2*_t123*_t180 + 0.6e1*_t126*_t247 + _t24*_t774 + _t27*((0.6832e4 / 0.81e2)*_t131*_t776 + (0.3640e4 / 0.81e2)*_t139*_t142 + (0.27200e5 / 0.81e2)*_t141*_t782 + _t146*_t788 + _t153*_t788 + _t156*_t800 + (0.309760e6 / 0.27e2)*_t165*_t168*_t814 + _t172*_t800 + (0.108800e6 / 0.81e2)*_t173*_t782 + (0.108800e6 / 0.27e2)*_t177*_t782 + (0.1792e4 / 0.27e2)*_t352*_t775 + (0.8000e4 / 0.27e2)*_t358*_t654 + (0.16000e5 / 0.27e2)*_t365*_t777 + (0.16000e5 / 0.9e1)*_t369*_t777 + (0.64000e5 / 0.9e1)*_t392*_t805 + (0.32000e5 / 0.27e2)*_t394*_t805 + (0.32000e5 / 0.3e1)*_t398*_t805 + (0.56320e5 / 0.9e1)*_t405*_t822 + (0.281600e6 / 0.9e1)*_t408*_t822 + (0.73600e5 / 0.9e1)*_t411*_t846 + (0.73600e5 / 0.3e1)*_t417*_t846 + (0.6160e4 / 0.81e2)*_t42*_t667 + _t50*_t778*ta + _t540*_t787 + _t542*_t795 + _t544*_t799 + _t549*_t787 + _t550*_t795 + _t551*_t799 + (0.24640e5 / 0.81e2)*_t62*_t667 + (0.512e3 / 0.81e2)*_t779*_t781 + (0.2500e4 / 0.81e2)*_t784*_t786 + (0.5000e4 / 0.27e2)*_t786*_t798 + _t789*_t790 + _t789*_t804 + _t790*_t808 + (0.5000e4 / 0.81e2)*_t791*_t792 + (0.20000e5 / 0.81e2)*_t792*_t794 + (0.20000e5 / 0.27e2)*_t792*_t813 + (0.10000e5 / 0.81e2)*_t792*_t820 + (0.10000e5 / 0.9e1)*_t792*_t829 + _t801*_t803 + _t801*_t807 + _t801*_t810 + _t801*_t812 + _t801*_t818 + _t803*_t819 + _t804*_t808 + _t807*_t819 + _t810*_t819 + _t812*_t819 + (0.25600e5 / 0.9e1)*_t815*_t816 + (0.128000e6 / 0.9e1)*_t816*_t826 + (0.25600e5 / 0.3e1)*_t816*_t827 + (0.128000e6 / 0.3e1)*_t816*_t834 + _t818*_t819 + (0.40000e5 / 0.9e1)*_t823*_t824 + (0.40000e5 / 0.27e2)*_t824*_t825 + (0.20480e5 / 0.27e2)*_t830*_t833 + (0.102400e6 / 0.9e1)*_t833*_t835 + (0.409600e6 / 0.27e2)*_t833*_t842 + (0.128000e6 / 0.9e1)*_t837*_t839 + (0.64000e5 / 0.27e2)*_t837*_t841 + (0.64000e5 / 0.3e1)*_t837*_t848) + _t28*(-_t191*_t859 - _t194*_t859 + _t199*_t925 + _t218*_t925 - _t220*_t527*_t902 - _t227*_t533*_t902 + _t430*_t851 + _t432*_t851 + _t438*_t858 + _t440*_t858 + _t449*_t865 + _t451*_t865 - _t452*_t876 - _t455*_t876 + _t458*_t882 + _t461*_t884 + _t464*_t882 + _t465*_t884 - _t471*_t902*_t903 + _t475*_t888 - _t475*_t890 - _t475*_t892 - _t477*_t911*_t917 + _t478*_t888 - _t478*_t890 - _t478*_t892 - _t484*_t902*_t915 + _t485*_t926 + _t493*_t928 + _t494*_t929 + _t496*_t926 + _t498*_t928 + _t499*_t929 + _t501*_t888 + _t503*_t888 - _t503*_t890 - _t503*_t892 + _t69*_t940 + _t75*_t944 + _t76*_t940 + _t77*_t944 + _t849*_t85 + _t849*_t92 - _t853*_t855 - _t853*_t856 - _t855*_t861 - _t856*_t861 - _t862*_t863 - _t862*_t864 - _t866*_t869 - _t866*_t874 - _t870*_t872 - _t870*_t875 - _t877*_t878 - _t878*_t883 - _t880*_t881 - _t880*_t885 - _t881*_t886 - _t885*_t886 - _t889*_t904 - _t891*_t905 + _t896*_t898 + _t896*_t900 + _t906*_t907 + _t906*_t913 + _t908*_t910 + _t908*_t912 - _t909*_t918 + _t910*_t914 + _t912*_t914 - _t916*_t917 + _t919*_t920 + _t920*_t923 + _t921*_t922 + _t922*_t924) + _t34*(_hc2[4]*_t772*_t8 + (0.140e3 / 0.81e2)*_t275*_t39 + _t347*_t771 + _t348*_t773 - _t774) + 0.4e1*_t349*_t93 + _t37*_t770 + 0.4e1*_t40*_t534 + _t65*_t769);
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc0[68] + _t105*_t337 + _t26*_t945 + _t262*_t338 + _t272*_t946 + 0.3e1*_t536 + 0.3e1*_t583 + na*(_t105*_t346 + _t108*_t349 + _t262*_t337 + _t27*(-_t171*_t962*_t963 - 0.10720e5 / 0.9e1*_t260*_t399*_t651 - 0.140e3 / 0.27e2*_t276*_t538 - 0.176e3 / 0.9e1*_t353*_t537 - 0.476e3 / 0.27e2*_t361 - 0.952e3 / 0.9e1*_t380 - 0.4760e4 / 0.9e1*_t389 - 0.952e3 / 0.9e1*_t396 - 0.4760e4 / 0.9e1*_t403 - 0.3680e4 / 0.3e1*_t407 - 0.18400e5 / 0.3e1*_t409 - 0.800e3*_t411*_t965 - _t412*_t961 - 0.2400e4*_t417*_t965 - _t418*_t961 - _t540*_t949 - _t542*_t952 - _t544*_t953 - _t547*_t957 - _t549*_t949 - _t550*_t952 - _t551*_t953 - _t556*_t957 - 0.64e2 / 0.27e2*_t779*_t821 - 0.8000e4 / 0.3e1*_t826*_t960 - 0.8000e4*_t834*_t960 - 0.3200e4*_t835*_t963 - 0.4000e4 / 0.3e1*_t839*_t964 - 0.2000e4 / 0.9e1*_t841*_t964 - 0.12800e5 / 0.3e1*_t842*_t963 - 0.2000e4*_t848*_t964 - _t950*_t951 - _t950*_t954 - _t950*_t955 - _t950*_t956 - _t950*_t958 - _t951*_t959 - _t954*_t959 - _t955*_t959 - _t956*_t959 - _t958*_t959) + _t272*_t947 + _t28*(_t191*_t967 + _t194*_t967 + _t271*_t533 + _t323*_t527 - _t422 - _t423 - _t438*_t975 - _t440*_t975 - _t449*_t977 - _t451*_t977 + _t454 + _t456 - _t458*_t980 - _t461*_t982 - _t464*_t980 - _t465*_t982 + _t471*_t992 + _t475*_t989 + _t475*_t991 - _t476 + _t478*_t989 + _t478*_t991 - _t479 + _t484*_t580 - _t502 + _t503*_t989 + _t503*_t991 - _t504 - _t569*_t968 - _t570*_t968 + _t573*_t877 + _t573*_t883 + _t581*_t909 + _t863*_t973 + _t864*_t973 + _t869*_t978 + _t872*_t979 + _t874*_t978 + _t875*_t979 + _t904*_t988 + _t905*_t990 + _t911*_t994 + _t916*_t993 + _t970*_t971 + _t970*_t976 + _t971*_t972 + _t972*_t976 + _t984*_t985 + _t984*_t986 + _t985*_t987 + _t986*_t987) + _t37*_t945 + _t582*_t966);
  const double d4F_dna3_dta = (0.1e1 / 0.8e1)*_hc0[66] + _t111*_t337 + _t26*_t995 + _t284*_t338 + _t300*_t946 + 0.3e1*_t584 + 0.3e1*_t636 + na*(_t111*_t346 + _t116*_t349 + _t27*(-0.10400e5 / 0.3e1*_t1000*_t392 - 0.5200e4 / 0.9e1*_t1000*_t394 - 0.5200e4*_t1000*_t398 - 0.2560e4 / 0.3e1*_t1001*_t815 - 0.12800e5 / 0.3e1*_t1001*_t826 - 0.2560e4*_t1001*_t827 - 0.12800e5*_t1001*_t834 - 0.5120e4 / 0.3e1*_t1002*_t1004 - 0.20480e5 / 0.9e1*_t1002*_t1007 - 0.1024e4 / 0.9e1*_t1002*_t962 - 0.8000e4 / 0.3e1*_t1003*_t823 - 0.8000e4 / 0.9e1*_t1003*_t825 - 0.8000e4 / 0.3e1*_t1006*_t411 - 0.8000e4*_t1006*_t417 - 0.6400e4*_t1008*_t1009 - 0.3200e4 / 0.3e1*_t1009*_t1010 - 0.9600e4*_t1009*_t1011 - _t130*_t397 - 0.440e3 / 0.27e2*_t130*_t42 - 0.2600e4 / 0.3e1*_t140*_t370 - 0.3280e4 / 0.27e2*_t141*_t552 - _t146*_t997 - _t153*_t997 - 0.13120e5 / 0.27e2*_t173*_t552 - 0.13120e5 / 0.9e1*_t177*_t552 - 0.1300e4 / 0.9e1*_t355*_t585 - 0.2600e4 / 0.9e1*_t365*_t996 - _t367*_t798*_t831 - _t371*_t50 - 0.18880e5 / 0.9e1*_t402 - 0.1024e4*_t405*_t981 - 0.5120e4*_t408*_t981 - 0.500e3 / 0.27e2*_t784*_t998 - 0.1000e4 / 0.27e2*_t791*_t999 - 0.4000e4 / 0.27e2*_t794*_t999 - 0.4000e4 / 0.9e1*_t813*_t999 - 0.2000e4 / 0.27e2*_t820*_t999 - 0.2000e4 / 0.3e1*_t829*_t999) + _t28*(-_t1012*_t673 - _t1012*_t675 - _t1013*_t1014 - _t1014*_t1018 - _t1015*_t1016 - _t1015*_t1020 - _t1016*_t1021 + _t1017*_t599 + _t1017*_t602 + _t1019*_t599 + _t1019*_t602 - _t1020*_t1021 + _t1022*_t607 + _t1022*_t610 + _t1022*_t620 + _t1022*_t622 - _t1023*_t607 - _t1023*_t610 - _t1023*_t620 - _t1023*_t622 - _t1024*_t607 - _t1024*_t610 - _t1024*_t620 - _t1024*_t622 + _t1025*_t898 + _t1025*_t900 - _t1026*_t1027*_t217 - _t1026*_t220*_t632 - _t1026*_t227*_t634 - _t1026*_t240*_t606 - _t1026*_t297*_t474 - _t1026*_t613*_t915 + _t1028*_t907 + _t1028*_t913 - _t1029*_t1031 + _t1029*_t908 + _t1029*_t914 + _t1030*_t604 + _t1030*_t605 - _t1031*_t1032 - _t1031*_t619 + _t1033*_t919 + _t1033*_t923 + _t1034*_t921 + _t1034*_t924 + _t1035*_t492 + _t1036*_t199 + _t1036*_t218 + _t1038*_t493 + _t1038*_t498 + _t1051*_t69 + _t1051*_t76 + _t1052*_t75 + _t1052*_t77 + _t287*_t533 + _t288*_t533 + _t329*_t527 + _t330*_t527 + _t484*_t614 + _t484*_t618 + _t486*_t632 + _t492*_t617 + _t495*_t634 + _t497*_t632 + 0.2e1*_t499*_t634 + _t604*_t909 + _t605*_t909 + _t619*_t908 + _t619*_t914) + _t284*_t337 + _t300*_t947 + _t37*_t995 + _t635*_t966);
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc0[64] + _t118*_t315 + _t119*_t653 + 0.2e1*_t637 + 0.2e1*_t663 + na*(_t118*_t653 + _t124*_t315 + _t126*_t318 + _t27*((0.3200e4 / 0.3e1)*_t1005*_t1007*_t95 + 0.800e3*_t1005*_t1069 + _t1053*_t1054 + _t1053*_t1057 + _t1053*_t1059 + _t1053*_t1060 + _t1053*_t1062 + _t1054*_t1064 - 0.7e1 / 0.9e1*_t1055*params->c_ss[0] + _t1056*_t641 + _t1056*_t647 + _t1057*_t1064 + _t1058*_t642 + _t1058*_t648 + _t1059*_t1064 + _t1060*_t1064 + _t1061*_t644 + _t1061*_t650 + _t1062*_t1064 - _t1063*_t63 - _t1063*params->c_ss[3] + (0.200e3 / 0.3e1)*_t1065*_t310 + (0.1000e4 / 0.3e1)*_t1065*_t312 + _t1066*_t95*_t962 + 0.200e3*_t1067*_t310 + 0.1000e4*_t1067*_t312 - 0.100e3 / 0.3e1*_t1070*_t140*_t411 - 0.100e3*_t1070*_t562 + (0.7e1 / 0.9e1)*_t132*_t306 + (0.14e2 / 0.3e1)*_t150*_t306 + (0.70e2 / 0.3e1)*_t161*_t306 + (0.14e2 / 0.3e1)*_t163*_t310 + (0.70e2 / 0.3e1)*_t163*_t312 + _t168*_t310*_t553 + _t168*_t312*_t557 - 0.320e3 / 0.3e1*_t169*_t741*ta + (0.8e1 / 0.9e1)*_t184*_t779 + (0.38e2 / 0.9e1)*_t399*_t638) + _t28*((0.64e2 / 0.9e1)*_hc3[0]*_hc7[1]*_t187*_t188*_t264*_t68*_t78*params->c_os[4] + (0.64e2 / 0.27e2)*_hc3[0]*_t15*_t202*_t203*_t204*_t264*_t68*params->c_os[4] + (0.1376e4 / 0.9e1)*_hc7[1]*_t13*_t29*_t435*_t567*_t78*gaa*params->c_os[4] + (0.1376e4 / 0.9e1)*_hc7[1]*_t13*_t30*_t435*_t567*_t78*gaa*params->c_os[3] + (0.64e2 / 0.9e1)*_hc7[1]*_t187*_t188*_t264*_t73*_t74*_t78*params->c_os[3] - _t1071*_t191 - _t1071*_t194 - _t1072*_t207 - _t1072*_t209 - _t1073*_t1075 - _t1073*_t1076 - _t1075*_t1077 - _t1076*_t1077 - _t1078*_t869 - _t1078*_t874 - _t1079*_t872 - _t1079*_t875 - _t1080*_t877 - _t1080*_t883 - _t1081*_t1082 - _t1081*_t1083 - _t1082*_t1084 - _t1083*_t1084 + (0.2752e4 / 0.243e3)*_t13*_t188*_t29*_t445*_t446*_t567*gaa*params->c_os[4] + (0.2752e4 / 0.243e3)*_t13*_t188*_t30*_t445*_t446*_t567*gaa*params->c_os[3] + (0.64e2 / 0.27e2)*_t15*_t202*_t203*_t204*_t264*_t73*_t74*params->c_os[3] + (0.1376e4 / 0.27e2)*_t203*_t204*_t29*_t427*_t567*gaa*params->c_os[4] + (0.1376e4 / 0.27e2)*_t203*_t204*_t30*_t427*_t567*gaa*params->c_os[3] - _t475*_t660 - _t475*_t661 - _t478*_t660 - _t478*_t661 - _t501*_t660 - _t501*_t661 - _t503*_t660 - _t503*_t661) + _t564*_t662);
  const double d4F_dna2_dgaa_dta = (0.1e1 / 0.16e2)*_hc0[62] + _t119*_t669 + 0.96e2*_t321*_t37 + 0.2e1*_t670 + 0.2e1*_t677 + na*(_t118*_t669 + _t123*_t322 + _t126*_t324 + _t27*(0.640e3*_t1004*_t1086 + (0.2560e4 / 0.3e1)*_t1007*_t1086 + (0.640e3 / 0.3e1)*_t1085*_t815 + (0.3200e4 / 0.3e1)*_t1085*_t826 + 0.640e3*_t1085*_t827 + 0.3200e4*_t1085*_t834 + (0.128e3 / 0.3e1)*_t1086*_t962 + 0.800e3*_t1087*_t838 + (0.400e3 / 0.3e1)*_t1087*_t840 + 0.1200e4*_t1087*_t847 + 0.1040e4*_t417*_t560*ta + 0.288e3*_t554 + (0.1040e4 / 0.3e1)*_t561*ta + (0.800e3 / 0.3e1)*_t589 + (0.4000e4 / 0.3e1)*_t591) + _t28*(_t1013*_t1089 + _t1015*_t1091 + _t1015*_t1092 + _t1018*_t1089 + _t1021*_t1091 + _t1021*_t1092 + _t1029*_t581 + _t1032*_t581 - _t1088*_t289 - _t1088*_t291 - _t1090*_t673 - _t1090*_t675 + _t1093*_t607 + _t1093*_t610 + _t1093*_t620 + _t1093*_t622 + _t1094*_t607 + _t1094*_t610 + _t1094*_t620 + _t1094*_t622 + _t1095*_t217 + _t198*_t297*_t579 + _t240*_t752 + _t271*_t634 + _t323*_t632 + _t580*_t613 + _t581*_t619 + _t597 + _t598 - _t608 - _t611 - _t621 - _t623) + _t564*_t676);
  const double d4F_dna2_dta2 = (0.1e1 / 0.8e1)*_hc0[57] + _t118*_t328 + _t119*_t690 + 0.2e1*_t691 + 0.2e1*_t715 + na*(_t118*_t690 + _t124*_t328 + _t126*_t335 + _t27*(0.2560e4*_t1008*_t1099 + (0.1280e4 / 0.3e1)*_t1010*_t1099 + 0.3840e4*_t1011*_t1099 + (0.4480e4 / 0.3e1)*_t1096*_t392 + (0.2240e4 / 0.9e1)*_t1096*_t394 + 0.2240e4*_t1096*_t398 + (0.512e3 / 0.3e1)*_t1097*_t815 + (0.2560e4 / 0.3e1)*_t1097*_t826 + 0.512e3*_t1097*_t827 + 0.2560e4*_t1097*_t834 + 0.1600e4*_t1098*_t823 + (0.1600e4 / 0.3e1)*_t1098*_t825 + (0.260e3 / 0.9e1)*_t144 + _t145*_t784*_t843 + (0.520e3 / 0.9e1)*_t147 + (0.520e3 / 0.9e1)*_t154 + (0.1040e4 / 0.9e1)*_t174 + (0.1040e4 / 0.3e1)*_t178 + (0.560e3 / 0.9e1)*_t357*_t814 + (0.1120e4 / 0.9e1)*_t365*_t814 + (0.1120e4 / 0.3e1)*_t369*_t814 + 0.576e3*_t593 + 0.1728e4*_t594 + (0.200e3 / 0.9e1)*_t791*_t845 + (0.800e3 / 0.9e1)*_t794*_t845 + (0.200e3 / 0.3e1)*_t798*_t844 + (0.800e3 / 0.3e1)*_t813*_t845 + (0.400e3 / 0.9e1)*_t820*_t845 + 0.400e3*_t829*_t845) + _t28*(-_t1027*_t1107*_t609 + _t1033*_t614 + _t1033*_t618 + _t1034*_t1035 + _t1034*_t1110 + _t1034*_t1112 + _t1034*_t617 + _t1100*_t694 + _t1100*_t697 + _t1100*_t698 + _t1100*_t700 - _t1101*_t694 - _t1101*_t697 - _t1101*_t698 - _t1101*_t700 - _t1102*_t694 - _t1102*_t697 - _t1102*_t698 - _t1102*_t700 + _t1104*_t217 + _t1105*_t217 + _t1106*_t907 + _t1106*_t913 - _t1107*_t220*_t709 - _t1107*_t227*_t713 - _t1107*_t693*_t915 - _t1108*_t1109 + _t1111*_t619 + _t1113*_t246 + _t1114*_t199 + _t1114*_t218 + _t1116*_t493 + _t1116*_t498 + _t1125*_t69 + _t1125*_t76 + _t1126*_t75 + _t1126*_t77 + _t240*_t759 + _t240*_t760 + _t246*_t692 + _t246*_t761 + _t246*_t762 - _t286*_t299*_t918 - _t297*_t606*_t902 + _t485*_t709 + _t494*_t713 + _t496*_t709 + _t499*_t713 + 0.2e1*_t605*_t619 + _t632*_t699 + _t632*_t701 + _t634*_t702 + _t634*_t703) + _t564*_t714);
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[54] + _t739 + na*(_t27*(0.30e2*_hc5[2]*_hc6[1]*_t142*_t15*_t55*_t60*_t718*params->c_ss[4]*ta + 0.3e1*_hc5[2]*_t10*_t22*_t55*_t718*_t86*params->c_ss[4] + 0.3e1*_hc5[2]*_t10*_t55*_t718*_t86*params->c_ss[3] + (0.1e1 / 0.2e1)*_hc5[2]*_t10*_t718*_t86*params->c_ss[0] + 0.150e3*_hc6[1]*_t142*_t15*_t158*_t159*_t60*_t718*params->c_ss[4]*ta + 0.15e2*_t10*_t158*_t159*_t22*_t718*_t86*params->c_ss[4] + 0.15e2*_t10*_t158*_t159*_t718*_t86*params->c_ss[3] - _t1127*_t723 - _t1127*_t728 - _t1129*_t1130 - _t1129*_t1131 - _t1129*_t1134 - _t1129*_t1136 - _t1130*_t1137 - _t1131*_t1137 - _t1132*_t1133 - _t1133*_t1138 - _t1134*_t1137 - 0.30e2*_t1135*_t401*ta - _t1136*_t1137 - 0.10e2*_t1139*_t830 - 0.200e3*_t1139*_t842 - _t264*_t639*_t779 - 0.150e3*_t382*_t559*_t651*_t740 - 0.1e1 / 0.2e1*_t52*_t717*_t96) + _t28*(-_t1140*_t429 - _t1140*_t431 - _t1141*_t437 - _t1141*_t439 + _t1143*_t1144 + _t1143*_t1147 + _t1144*_t1145 + _t1145*_t1147 - _t1146*_t449 - _t1146*_t451 + _t1148*_t869 + _t1148*_t874 + _t1149*_t872 + _t1149*_t875 + _t1150*_t68 + _t1152*_t221 + _t1152*_t228 + _t1153*_t73 + _t1154*_t221 + _t1154*_t228) + _t38*_t730 + _t40*_t738);
  const double d4F_dna_dgaa2_dta = (0.1e1 / 0.32e2)*_hc0[52] + _t746 + na*(_t27*(0.36e2*_hc5[1]*_hc6[1]*_t257*_t303*_t55*_t60*params->c_ss[4] + 0.20e2*_hc5[1]*_hc6[2]*_t10*_t303*_t359*_t55*_t60*params->c_ss[4]*ta + 0.60e2*_hc5[1]*_t10*_t152*_t21*_t303*_t359*_t55*params->c_ss[4]*ta - _hc6[1]*_t1157*_t376*_t757*params->c_ss[4] - 0.320e3*_t1007*_t1157 - 0.240e3*_t1069*_t559 - 0.40e2*_t1155*_t411 - _t1155*_t668 - 0.36e2*_t1156*_t310 - 0.180e3*_t1156*_t312 - 0.200e3*_t1158*_t411 - 0.600e3*_t1158*_t417) + _t28*((0.32e2 / 0.9e1)*_hc3[0]*_hc7[1]*_t114*_t187*_t188*_t264*_t78*params->c_os[4] + (0.32e2 / 0.27e2)*_hc3[0]*_t114*_t15*_t202*_t203*_t204*_t264*params->c_os[4] + (0.32e2 / 0.9e1)*_hc7[1]*_t115*_t187*_t188*_t264*_t74*_t78*params->c_os[3] - _t1013*_t1159 - _t1015*_t1160 - _t1015*_t657 - _t1018*_t1159 - _t1021*_t1160 - _t1021*_t657 + (0.32e2 / 0.27e2)*_t115*_t15*_t202*_t203*_t204*_t264*_t74*params->c_os[3] - _t607*_t660 - _t607*_t661 - _t610*_t660 - _t610*_t661 - _t620*_t660 - _t620*_t661 - _t622*_t660 - _t622*_t661) + _t38*_t744 + _t40*_t745);
  const double d4F_dna_dgaa_dta2 = (0.1e1 / 0.16e2)*_hc0[47] + _t754 + na*(_t1161*_t749 + _t1161*_t751 + _t27*(-_t1163*_t687 - _t1163*_t689 - 0.960e3*_t1164*_t176 - 0.320e3*_t1164*_t410 - _t1165*_t1166 - 0.720e3*_t1166*_t398 - _t200*_t260*_t588*_t840 - 0.336e3*_t417*_t665 - 0.112e3*_t666) + _t28*(_t1095*_t609 + _t1108*_t581 + _t1167*_t694 + _t1167*_t697 + _t1167*_t698 + _t1167*_t700 + _t1168*_t297 + _t1169*_t299 + _t271*_t713 + _t323*_t709 + _t580*_t693 - _t671*_t694 - _t671*_t697 - _t671*_t698 - _t671*_t700 + _t672*_t694 + _t672*_t697 + _t672*_t698 + _t672*_t700) + _t40*_t753);
  const double d4F_dna_dta3 = (0.1e1 / 0.8e1)*_hc0[38] + _t768 + na*(_t27*(-0.240e3*_t1005*_t829 - _t1066*_t794 - _t1165*_t682 - 0.960e3*_t1170*_t823 - 0.320e3*_t1170*_t825 - 0.768e3*_t1171*_t838 - 0.128e3*_t1171*_t840 - 0.1152e4*_t1171*_t847 - _t256*_t413*_t798 - _t278*_t413*_t784 - _t281*_t414*_t791 - _t414*_t683*_t813 - _t414*_t685*_t820 - 0.20e2*_t678 - 0.40e2*_t680 - 0.120e3*_t681 - 0.80e2*_t684 - 0.720e3*_t686) + _t28*(-_t1027*_t290*_t696 + _t1104*_t609 + _t1105*_t609 - _t1107*_t333*_t606 - _t1109*_t286*_t334 + _t1110*_t1173 + _t1112*_t1173 + _t1113*_t1177 + _t1172*_t609 + _t1174*_t609 - _t1175*_t290*params->c_os[4] - _t1176*_t290*_t477 + _t1177*_t692 + _t1177*_t762 + _t1178*_t614 + _t1178*_t618 + _t1179*_t199 + _t1179*_t218 + _t1180*_t493 + _t1180*_t498 + _t1181*_t709 + _t1182*_t709 + _t1183*_t713 + _t1184*_t713 + _t1188*_t69 + _t1188*_t76 + _t1190*_t75 + _t1190*_t77 - _t220*_t290*_t765 - _t227*_t290*_t766 + 0.3e1*_t617*_t695) + _t38*_t758 + _t40*_t767);
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc8[34] + na*(_t27*(-_t103*_t1205 + _t1132*_t1212 + _t1138*_t1212 - 0.15e2 / 0.16e2*_t1200*_t305 + (0.15e2 / 0.16e2)*_t1201*_t307 - _t1202*_t540 - _t1202*_t549 - _t1203*_t542 - _t1203*_t550 - _t1204*_t544 - _t1204*_t551 - _t1205*_t99 + _t1207*_t1208 + _t1207*_t1211 + _t1207*_t1213 + _t1207*_t1215 + _t1208*_t1216 + _t1209*_t1210 + _t1209*_t1214 + _t1210*_t1217 + _t1211*_t1216 + _t1213*_t1216 + _t1214*_t1217 + _t1215*_t1216 + (0.1e1 / 0.8e1)*_t142*_t718*_t779 - 0.3e1 / 0.4e1*_t716*_t717) + _t28*(-_t1191*_t1192 - _t1191*_t1193 - _t1192*_t1194 - _t1193*_t1194 - _t1195*_t1197 - _t1195*_t1199 - _t1197*_t1198 - _t1198*_t1199));
  const double d4F_dgaa3_dta = (0.1e1 / 0.64e2)*_hc8[32] + na*(_t27*(0.120e3*_t1007*_t1219 + 0.90e2*_t1068*_t360*_t740 - 0.18e2*_t1218*_t405 - 0.90e2*_t1218*_t408 + 0.6e1*_t1219*_t962 + 0.18e2*_t155*_t320*_t717) + _t28*(_t114*_t1150 + _t115*_t1153 + _t1152*_t289 + _t1152*_t291 + _t1154*_t289 + _t1154*_t291));
  const double d4F_dgaa2_dta2 = (0.1e1 / 0.32e2)*_hc8[27] + na*(_t27*(0.24e2*_t1220*_t411 + 0.72e2*_t1220*_t417 + 0.120e3*_t1221*_t411 + 0.360e3*_t1221*_t417 - 0.36e2*_t741*_t750 - _t742*_t748) + _t28*(-_t660*_t694 - _t660*_t697 - _t660*_t698 - _t660*_t700 - _t661*_t694 - _t661*_t697 - _t661*_t698 - _t661*_t700));
  const double d4F_dgaa_dta3 = (0.1e1 / 0.16e2)*_hc8[18] + na*(0.576e3*_t1222*_t838 + 0.96e2*_t1222*_t840 + 0.864e3*_t1222*_t847 + _t28*(_t1095*_t696 + _t1168*_t333 + _t1169*_t334 + _t1175*_t579 + _t1176*_t581 + _t271*_t766 + _t323*_t765));
  const double d4F_dta4 = (0.1e1 / 0.8e1)*_hc9[4] + na*(_t27*(_hc6[4]*_t1223*_t757 + 0.576e3*_t1223*_t823 + 0.192e3*_t1223*_t825 + 0.144e3*_t1223*_t828 + _t559*_t664*_t793 + 0.4e1*_t559*_t783 + 0.8e1*_t559*_t791 + 0.24e2*_t559*_t797 + 0.96e2*_t559*_t813) + _t28*(_t1104*_t696 + _t1105*_t696 + _t1111*_t1176 + _t1113*_t1224 + _t115*_t1173*_t605 + _t1172*_t696 + _t1174*_t696 + _t1181*_t765 + _t1182*_t765 + _t1183*_t766 + _t1184*_t766 + _t1224*_t692 + _t1224*_t761 + _t1224*_t762 + _t1225*_t759 + _t1225*_t760 + _t1226*_t32 + _t1226*params->c_os[1] + _t1227*_t212 + _t1227*_t219 + _t1228*_t69 + _t1228*_t76 + _t1230*_t75 + _t1230*_t77));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t6 = (0.1e1 / (POW_1_3(_t2)));
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = (0.1e1 / (M_CBRTPI));
  const double _t9 = POW_1_3(0.12e2);
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t7;
  const double _t12 = -_t4;
  const double _t14 = POW_1_3(0.6e1);
  const double _t15 = _t14*_t8;
  const double _t16 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t17 = _t16*ta;
  const double _t18 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t19 = _t18*tb;
  const double _t20 = sqrt(gaa);
  const double _t21 = (0.1e1 / (na * POW_1_3(na)));
  const double _t22 = _t20*_t21;
  const double _t23 = sqrt(gbb);
  const double _t24 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t25 = _t23*_t24;
  const double _t26 = hypot(_t22, _t25);
  const double _t27 = M_SQRT2;
  const double _t28 = (0.1e1 / 0.2e1)*_t27;
  const double _t29 = 0.2e1*na;
  const double _t30 = na <= p->dens_threshold || _t29*_t3 <= p->zeta_threshold;
  const double _t38 = 0.2e1*nb;
  const double _t39 = nb <= p->dens_threshold || _t3*_t38 <= p->zeta_threshold;
  double _hc0[15];
  opz_pow_n_m1(p, _t4, 0.1e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, _t4, -0.1e1 / 0.3e1, _hc1);
  const double _t5 = _hc1[0] + 0.1e1;
  const double _t31 = (0.1e1 / 0.2e1)*_hc0[0] + 0.1e1 / 0.2e1;
  double _hc2[15];
  f_pw(p, _t11*_t5, 0.1e1, _hc2);
  double _hc3[15];
  opz_pow_n_m1(p, _t12, 0.1e1, _hc3);
  double _hc4[15];
  opz_pow_n_m1(p, _t12, -0.1e1 / 0.3e1, _hc4);
  const double _t13 = _hc4[0] + 0.1e1;
  const double _t32 = my_piecewise3(_t30, 0, _hc2[0]*_t31);
  const double _t40 = (0.1e1 / 0.2e1)*_hc3[0] + 0.1e1 / 0.2e1;
  double _hc5[15];
  f_pw(p, _t11*_t13, 0.1e1, _hc5);
  double _hc6[15];
  f_pw(p, _t15*_t7, _t4, _hc6);
  double _hc7[15];
  b97mv_wx_os(p, _t17, _t19, _hc7);
  double _hc8[15];
  b97mv_ux_os(p, 0, _t26*_t28, _hc8);
  double _hc9[15];
  b97mv_ux_ss(p, 0.46914023462026644, _t22, _hc9);
  double _hc10[15];
  b97mv_wx_ss(p, _t17, 0, _hc10);
  double _hc11[15];
  b97mv_ux_ss(p, 0.46914023462026644, _t25, _hc11);
  double _hc12[15];
  b97mv_wx_ss(p, _t19, 0, _hc12);
  double _hc13[70];
  xchan(p, na, gaa, 0, ta, _hc13);
  double _hc14[70];
  xchan(p, nb, gbb, 0, tb, _hc14);
  const double _t33 = ((_hc10[0]) * (_hc10[0]));
  const double _t34 = pow(_hc9[0], 0.6e1);
  const double _t35 = ((_hc10[0]) * (_hc10[0]) * (_hc10[0]) * (_hc10[0]));
  const double _t36 = _t34*params->c_ss[4];
  const double _t37 = _hc10[0]*params->c_ss[1] + _hc9[0]*params->c_ss[0] + _t33*params->c_ss[2] + _t34*params->c_ss[3] + _t35*_t36;
  const double _t41 = my_piecewise3(_t39, 0, _hc5[0]*_t40);
  const double _t42 = pow(_hc11[0], 0.6e1);
  const double _t43 = ((_hc12[0]) * (_hc12[0]));
  const double _t44 = ((_hc12[0]) * (_hc12[0]) * (_hc12[0]) * (_hc12[0]));
  const double _t45 = _t42*params->c_ss[4];
  const double _t46 = _hc11[0]*params->c_ss[0] + _hc12[0]*params->c_ss[1] + _t42*params->c_ss[3] + _t43*params->c_ss[2] + _t44*_t45;
  const double _t47 = ((_hc7[0]) * (_hc7[0]));
  const double _t48 = pow(_hc7[0], 0.6e1);
  const double _t49 = (POW_1_3(_hc8[0]) * POW_1_3(_hc8[0]));
  const double _t50 = _t49*params->c_os[4];
  const double _t51 = _t49*params->c_os[3];
  const double _t52 = _t47*_t50 + _t47*params->c_os[1] + _t48*_t51 + _t48*params->c_os[2] + params->c_os[0];
  const double _t53 = _hc6[0] - _t32 - _t41;
  const double _t54 = _t32*_t37 + _t41*_t46 + _t52*_t53;
  const double zk = _t3*(_hc13[0] + _hc14[0] + _t2*_t54);
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t56 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t57 = (0.5e1 / 0.3e1)*_t56;
  const double _t60 = (0.10e2 / 0.3e1)*params->c_ss[2];
  const double _t63 = (0.4e1 / 0.3e1)*params->c_ss[0];
  const double _t64 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t78 = -_t3;
  const double _t79 = (0.1e1 / (_t2 * _t2));
  const double _t80 = _t1*_t79;
  const double _t81 = _t78 + _t80;
  const double _t82 = -_t81;
  const double _t85 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t86 = _t10*_t85;
  const double _t87 = (0.1e1 / 0.6e1)*_t86;
  const double _t113 = 0.10e2*ta;
  const double _t116 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t118 = (0.1e1 / (_t26));
  const double _t132 = (0.1e1 / 0.6e1)*_t85;
  const double _t138 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t139 = (0.5e1 / 0.3e1)*_t138;
  const double _t143 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t152 = (0.20e2 / 0.3e1)*_t138;
  const double _t158 = _t3 + _t80;
  const double _t162 = -_t158;
  const double _t170 = 0.10e2*tb;
  const double _t172 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t181 = (0.1e1 / 0.2e1)*params->c_ss[0];
  const double _t182 = (0.1e1 / (_t20));
  const double _t193 = (0.1e1 / (_t23));
  const double _t203 = 0.2e1*params->c_ss[2];
  const double _t88 = -_t5*_t87;
  const double _t89 = _hc1[5]*_t11;
  const double _t90 = _t82*_t89 + _t88;
  const double _t163 = _t162*_t89 + _t88;
  const double _t83 = _hc0[5]*_hc2[0];
  const double _t84 = (0.1e1 / 0.2e1)*_t83;
  const double _t91 = _hc2[5]*_t31;
  const double _t92 = my_piecewise3(_t30, 0, _t82*_t84 + _t90*_t91);
  const double _t96 = -_t13*_t87;
  const double _t97 = _hc4[5]*_t11;
  const double _t98 = _t81*_t97 + _t96;
  const double _t159 = _t158*_t97 + _t96;
  const double _t164 = my_piecewise3(_t30, 0, _t162*_t84 + _t163*_t91);
  double _hc15[15];
  b97mv_ux_os(p, 0, 0, _hc15);
  double _hc16[70];
  xchan(p, na, gaa, 0, 0, _hc16);
  double _hc17[70];
  xchan(p, nb, gbb, 0, 0, _hc17);
  double _hc18[70];
  xchan(p, na, 0, 0, ta, _hc18);
  double _hc19[70];
  xchan(p, nb, 0, 0, tb, _hc19);
  const double _t55 = _hc10[5]*params->c_ss[1];
  const double _t58 = _t55*_t57;
  const double _t59 = _hc10[5]*_t56;
  const double _t61 = _hc10[0]*_t60;
  const double _t62 = _t59*_t61;
  const double _t65 = _hc9[1]*_t64;
  const double _t66 = _t20*_t65;
  const double _t67 = pow(_hc9[0], 0.5e1);
  const double _t68 = _t67*params->c_ss[3];
  const double _t69 = 0.8e1*_t66;
  const double _t70 = ((_hc10[0]) * (_hc10[0]) * (_hc10[0]));
  const double _t71 = _t36*_t70;
  const double _t72 = (0.20e2 / 0.3e1)*_t71;
  const double _t73 = _t59*_t72;
  const double _t74 = _t35*params->c_ss[4];
  const double _t75 = _t67*_t74;
  const double _t76 = -_t58*ta - _t62*ta - _t63*_t66 - _t68*_t69 - _t69*_t75 - _t73*ta;
  const double _t77 = _t32*_t76;
  const double _t93 = _t37*_t92;
  const double _t94 = _hc3[5]*_hc5[0];
  const double _t95 = (0.1e1 / 0.2e1)*_t94;
  const double _t99 = _hc5[5]*_t40;
  const double _t100 = my_piecewise3(_t39, 0, _t81*_t95 + _t98*_t99);
  const double _t101 = _t100*_t46;
  const double _t102 = _hc7[5]*_t56;
  const double _t103 = _hc7[0]*params->c_os[1];
  const double _t104 = (0.10e2 / 0.3e1)*_t103;
  const double _t105 = _t102*_t104;
  const double _t106 = pow(_hc7[0], 0.5e1);
  const double _t107 = _t106*params->c_os[2];
  const double _t108 = 0.10e2*_t107;
  const double _t109 = _t102*_t108;
  const double _t110 = _hc7[0]*_t50;
  const double _t111 = (0.10e2 / 0.3e1)*_t110;
  const double _t112 = _t102*_t111;
  const double _t114 = _t106*_t51;
  const double _t115 = _t113*_t114;
  const double _t117 = _t47*params->c_os[4];
  const double _t119 = (0.1e1 / (POW_1_3(_hc8[0])));
  const double _t120 = _hc15[1]*_t119;
  const double _t121 = _t120*_t27;
  const double _t122 = _t118*_t121;
  const double _t123 = (0.4e1 / 0.9e1)*_t122;
  const double _t124 = _t117*_t123;
  const double _t125 = _t116*_t124;
  const double _t126 = _t48*params->c_os[3];
  const double _t127 = _t116*_t126;
  const double _t128 = _t123*_t127;
  const double _t129 = -_t102*_t115 - _t105*ta - _t109*ta - _t112*ta - _t125*gaa - _t128*gaa;
  const double _t130 = _t129*_t53;
  const double _t131 = _hc6[5]*_t15;
  const double _t133 = _t131*_t132;
  const double _t134 = _hc6[1]*_t82 - _t100 - _t133 - _t92;
  const double _t135 = _t134*_t52;
  const double _t136 = _t101 + _t130 + _t135 + _t77 + _t93;
  const double _t137 = _hc12[5]*params->c_ss[1];
  const double _t140 = _t137*_t139;
  const double _t141 = _hc12[0]*_hc12[5];
  const double _t142 = _t138*_t141*_t60;
  const double _t144 = _hc11[1]*_t23;
  const double _t145 = _t143*_t144;
  const double _t146 = pow(_hc11[0], 0.5e1);
  const double _t147 = _t146*params->c_ss[3];
  const double _t148 = 0.8e1*_t145;
  const double _t149 = ((_hc12[0]) * (_hc12[0]) * (_hc12[0]));
  const double _t150 = _t149*_t45;
  const double _t151 = _hc12[5]*_t150;
  const double _t153 = _t151*_t152;
  const double _t154 = _t44*params->c_ss[4];
  const double _t155 = _t146*_t154;
  const double _t156 = -_t140*tb - _t142*tb - _t145*_t63 - _t147*_t148 - _t148*_t155 - _t153*tb;
  const double _t157 = _t156*_t41;
  const double _t160 = my_piecewise3(_t39, 0, _t158*_t95 + _t159*_t99);
  const double _t161 = _t160*_t46;
  const double _t165 = _t164*_t37;
  const double _t166 = _hc7[1]*_t138;
  const double _t167 = _t104*_t166;
  const double _t168 = _t108*_t166;
  const double _t169 = _t111*_t166;
  const double _t171 = _t114*_t170;
  const double _t173 = _t124*_t172;
  const double _t174 = _t126*_t172;
  const double _t175 = _t123*_t174;
  const double _t176 = -_t166*_t171 - _t167*tb - _t168*tb - _t169*tb - _t173*gbb - _t175*gbb;
  const double _t177 = _t176*_t53;
  const double _t178 = _hc6[1]*_t162 - _t133 - _t160 - _t164;
  const double _t179 = _t178*_t52;
  const double _t180 = _t157 + _t161 + _t165 + _t177 + _t179;
  const double _t183 = _hc9[1]*_t21;
  const double _t184 = _t182*_t183;
  const double _t185 = 0.3e1*_t68;
  const double _t186 = 0.3e1*_t75;
  const double _t187 = _t181*_t184 + _t184*_t185 + _t184*_t186;
  const double _t188 = (0.1e1 / 0.6e1)*_t122;
  const double _t189 = _t117*_t188;
  const double _t190 = _t126*_t56;
  const double _t191 = _t188*_t190 + _t189*_t56;
  const double _t192 = _t187*_t32 + _t191*_t53;
  const double _t194 = _hc11[1]*_t193;
  const double _t195 = _t194*_t24;
  const double _t196 = 0.3e1*_t147;
  const double _t197 = 0.3e1*_t155;
  const double _t198 = _t181*_t195 + _t195*_t196 + _t195*_t197;
  const double _t199 = _t126*_t138;
  const double _t200 = _t138*_t189 + _t188*_t199;
  const double _t201 = _t198*_t41 + _t200*_t53;
  const double _t202 = _hc10[5]*_t16;
  const double _t204 = _hc10[0]*_t203;
  const double _t205 = 0.4e1*_t71;
  const double _t206 = _t16*_t55 + _t202*_t204 + _t202*_t205;
  const double _t207 = _hc7[5]*_t16;
  const double _t208 = 0.2e1*_t103;
  const double _t209 = 0.6e1*_t107;
  const double _t210 = 0.2e1*_t207;
  const double _t211 = 0.6e1*_t114;
  const double _t212 = _t110*_t210 + _t207*_t208 + _t207*_t209 + _t207*_t211;
  const double _t213 = _t206*_t32 + _t212*_t53;
  const double _t214 = _t137*_t18 + _t141*_t18*_t203 + 0.4e1*_t151*_t18;
  const double _t215 = _hc7[1]*_t18;
  const double _t216 = 0.2e1*_t110;
  const double _t217 = _t208*_t215 + _t209*_t215 + _t211*_t215 + _t215*_t216;
  const double _t218 = _t214*_t41 + _t217*_t53;
  const double dF_dna = _hc13[35] + _t136*_t2 + _t54;
  const double dF_dnb = _hc14[35] + _t180*_t2 + _t54;
  const double dF_dgaa = _hc16[15] + _t192*_t2;
  const double dF_dgbb = _hc17[15] + _t2*_t201;
  const double dF_dta = _hc18[1] + _t2*_t213;
  const double dF_dtb = _hc19[1] + _t2*_t218;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t220 = (0.40e2 / 0.9e1)*_t116;
  const double _t222 = (0.16e2 / 0.9e1)*params->c_ss[0];
  const double _t223 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t228 = (0.80e2 / 0.9e1)*_t116;
  const double _t230 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t233 = (ta * ta);
  const double _t234 = (0.25e2 / 0.9e1)*_t233;
  const double _t235 = (0.28e2 / 0.9e1)*params->c_ss[0];
  const double _t236 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t240 = (0.50e2 / 0.9e1)*_t230;
  const double _t241 = _t233*_t240;
  const double _t246 = (0.160e3 / 0.3e1)*params->c_ss[3];
  const double _t254 = (0.160e3 / 0.9e1)*_t116;
  const double _t258 = (0.100e3 / 0.9e1)*_t233;
  const double _t262 = (0.100e3 / 0.3e1)*_t233;
  const double _t263 = pow(na, -0.5e1);
  const double _t268 = (0.320e3 / 0.3e1)*params->c_ss[4];
  const double _t269 = _t268*ta;
  const double _t272 = 0.2e1*_t79;
  const double _t273 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t274 = 0.2e1*_t273;
  const double _t275 = _t1*_t274;
  const double _t276 = -_t272 + _t275;
  const double _t278 = (_t82 * _t82);
  const double _t284 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t285 = _t10*_t284;
  const double _t286 = (0.2e1 / 0.9e1)*_t285;
  const double _t298 = -_t276;
  const double _t300 = (_t81 * _t81);
  const double _t325 = (0.50e2 / 0.3e1)*_t233;
  const double _t345 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t346 = _t345*ta;
  const double _t351 = (0.80e2 / 0.27e2)*gaa;
  const double _t352 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t353 = (gaa * gaa);
  const double _t354 = _t352*_t353;
  const double _t355 = (0.1e1 / (_t26 * _t26));
  const double _t364 = (0.1e1 / (_t26 * _t26 * _t26));
  const double _t371 = (0.80e2 / 0.9e1)*gaa;
  const double _t372 = _t346*_t371;
  const double _t375 = (0.2e1 / 0.9e1)*_t284;
  const double _t377 = _t132*_t15;
  const double _t415 = ta*tb;
  const double _t417 = _t116*_t172;
  const double _t422 = _t116*gaa;
  const double _t439 = (0.40e2 / 0.9e1)*_t172;
  const double _t452 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t453 = _t10*_t452;
  const double _t481 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t486 = (0.80e2 / 0.9e1)*_t172;
  const double _t488 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t490 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t493 = (tb * tb);
  const double _t494 = (0.25e2 / 0.9e1)*_t493;
  const double _t498 = (0.50e2 / 0.9e1)*_t490;
  const double _t499 = _t493*_t498;
  const double _t509 = (0.160e3 / 0.9e1)*_t172;
  const double _t512 = _t490*_t493;
  const double _t513 = (0.100e3 / 0.9e1)*_t512;
  const double _t516 = pow(nb, -0.5e1);
  const double _t521 = _t268*tb;
  const double _t524 = (_t158 * _t158);
  const double _t525 = _t272 + _t275;
  const double _t526 = -_t525;
  const double _t534 = (_t162 * _t162);
  const double _t550 = (0.50e2 / 0.3e1)*_t493;
  const double _t564 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t565 = _t564*tb;
  const double _t568 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t569 = (gbb * gbb);
  const double _t570 = _t568*_t569;
  const double _t573 = (0.80e2 / 0.9e1)*gbb;
  const double _t580 = (0.2e1 / 0.3e1)*params->c_ss[0];
  const double _t582 = 0.4e1*params->c_ss[3];
  const double _t585 = 0.20e2*params->c_ss[3];
  const double _t590 = (0.1e1 / (na * na * na * na));
  const double _t595 = 0.20e2*ta;
  const double _t596 = _t595*params->c_ss[4];
  const double _t600 = _t345*gaa;
  const double _t603 = _t230*ta;
  const double _t604 = (0.5e1 / 0.9e1)*_t603;
  const double _t608 = (0.5e1 / 0.3e1)*ta;
  const double _t615 = _t116*_t138;
  const double _t630 = _t172*_t56;
  const double _t647 = (0.1e1 / (nb * nb * nb * nb));
  const double _t651 = 0.20e2*tb;
  const double _t652 = _t651*params->c_ss[4];
  const double _t656 = _t564*gbb;
  const double _t657 = _t490*tb;
  const double _t659 = (0.5e1 / 0.3e1)*tb;
  const double _t666 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t667 = _t608*_t666;
  const double _t668 = (0.10e2 / 0.3e1)*_t666;
  const double _t669 = _t668*ta;
  const double _t670 = (0.20e2 / 0.3e1)*_t666;
  const double _t671 = _t670*ta;
  const double _t673 = 0.32e2*params->c_ss[4];
  const double _t684 = (0.8e1 / 0.9e1)*gaa;
  const double _t685 = (0.8e1 / 0.3e1)*gaa;
  const double _t734 = (0.8e1 / 0.3e1)*gbb;
  const double _t742 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t743 = _t659*_t742;
  const double _t744 = (0.10e2 / 0.3e1)*_t742;
  const double _t745 = _t744*tb;
  const double _t746 = (0.20e2 / 0.3e1)*_t742;
  const double _t747 = _t746*tb;
  const double _t755 = (0.8e1 / 0.9e1)*gbb;
  const double _t760 = (0.1e1 / 0.4e1)*params->c_ss[0];
  const double _t761 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t762 = (0.1e1 / (_t761));
  const double _t764 = (0.1e1 / (gaa));
  const double _t768 = (0.15e2 / 0.2e1)*params->c_ss[3];
  const double _t774 = (0.1e1 / 0.36e2)*_t230;
  const double _t781 = (0.1e1 / 0.36e2)*_t56;
  const double _t786 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t787 = (0.1e1 / (_t786));
  const double _t790 = (0.1e1 / (gbb));
  const double _t799 = (0.1e1 / 0.36e2)*_t490;
  const double _t803 = 0.12e2*params->c_ss[4];
  const double _t805 = (0.1e1 / (na * na * na));
  const double _t821 = (0.1e1 / (nb * nb * nb));
  const double _t828 = 0.2e1*_t236;
  const double _t829 = 0.4e1*_t236;
  const double _t844 = 0.2e1*_t488;
  const double _t845 = 0.4e1*_t488;
  const double _t279 = _hc0[9]*_t278;
  const double _t280 = (_t90 * _t90);
  const double _t283 = _t82*_t90;
  const double _t287 = _t286*_t5;
  const double _t288 = _hc1[5]*_t86;
  const double _t289 = _t288*_t82;
  const double _t290 = -0.1e1 / 0.3e1*_t289;
  const double _t291 = _hc1[5]*_t276;
  const double _t292 = _hc1[9]*_t11;
  const double _t293 = _t278*_t292;
  const double _t294 = _t11*_t291 + _t287 + _t290 + _t293;
  const double _t468 = _hc1[5]*_t453;
  const double _t469 = _t1*_t468;
  const double _t470 = _hc1[5]*_t87;
  const double _t471 = _t292*_t82;
  const double _t472 = -_t162*_t470 + _t162*_t471 + _t287 + _t469 - _t470*_t82;
  const double _t535 = (_t163 * _t163);
  const double _t536 = _t162*_t288;
  const double _t537 = -0.1e1 / 0.3e1*_t536;
  const double _t538 = _t292*_t534;
  const double _t539 = _t287 + _t525*_t89 + _t537 + _t538;
  const double _t277 = (0.1e1 / 0.2e1)*_hc2[0];
  const double _t281 = _hc2[9]*_t31;
  const double _t282 = _hc0[5]*_hc2[5];
  const double _t295 = my_piecewise3(_t30, 0, _t276*_t84 + _t277*_t279 + _t280*_t281 + _t282*_t283 + _t294*_t91);
  const double _t301 = _hc3[9]*_t300;
  const double _t302 = (_t98 * _t98);
  const double _t305 = _t81*_t98;
  const double _t306 = _t13*_t286;
  const double _t307 = _hc4[5]*_t86;
  const double _t308 = _t307*_t81;
  const double _t309 = (0.1e1 / 0.3e1)*_t308;
  const double _t310 = _hc4[9]*_t11;
  const double _t311 = _t298*_t97 + _t300*_t310 + _t306 - _t309;
  const double _t448 = (0.1e1 / 0.2e1)*_t159;
  const double _t454 = _hc4[5]*_t453;
  const double _t455 = _t1*_t454;
  const double _t456 = _hc4[5]*_t87;
  const double _t457 = (0.1e1 / 0.2e1)*_hc4[9]*_t158*_t6*_t8*_t81*_t9 + (0.2e1 / 0.9e1)*_t13*_t284*_t8*_t9 - _t158*_t456 - _t455 - _t456*_t81;
  const double _t460 = _t273*_t83;
  const double _t461 = _hc0[9]*_t277;
  const double _t462 = _t461*_t82;
  const double _t463 = _t162*_t282;
  const double _t464 = (0.1e1 / 0.2e1)*_t463;
  const double _t465 = _t282*_t82;
  const double _t466 = (0.1e1 / 0.2e1)*_t465;
  const double _t467 = _t281*_t90;
  const double _t473 = my_piecewise3(_t30, 0, _t1*_t460 + _t162*_t462 + _t163*_t466 + _t163*_t467 + _t464*_t90 + _t472*_t91);
  const double _t527 = (_t159 * _t159);
  const double _t528 = _t158*_t307;
  const double _t529 = (0.1e1 / 0.3e1)*_t528;
  const double _t530 = _t306 + _t310*_t524 + _t526*_t97 - _t529;
  const double _t540 = my_piecewise3(_t30, 0, _t163*_t463 + _t281*_t535 + _t461*_t534 + _t525*_t84 + _t539*_t91);
  const double _t804 = _t32*_t803;
  const double _t219 = _t76*_t92;
  const double _t221 = _t220*_t55;
  const double _t224 = _hc9[2]*_t223;
  const double _t225 = _t224*gaa;
  const double _t226 = _hc10[0]*params->c_ss[2];
  const double _t227 = _hc10[5]*_t226;
  const double _t229 = _t227*_t228;
  const double _t231 = _hc10[9]*params->c_ss[1];
  const double _t232 = _t230*_t231;
  const double _t237 = _hc9[1]*_t20;
  const double _t238 = _t236*_t237;
  const double _t239 = _hc10[9]*_t226;
  const double _t242 = (0.32e2 / 0.3e1)*_t225;
  const double _t243 = ((_hc10[5]) * (_hc10[5]));
  const double _t244 = _t243*params->c_ss[2];
  const double _t245 = _t233*_t244;
  const double _t247 = ((_hc9[0]) * (_hc9[0]) * (_hc9[0]) * (_hc9[0]));
  const double _t248 = ((_hc9[1]) * (_hc9[1]));
  const double _t249 = _t247*_t248;
  const double _t250 = _t223*_t249;
  const double _t251 = _t250*gaa;
  const double _t252 = (0.56e2 / 0.3e1)*_t238;
  const double _t253 = _hc10[5]*_t71;
  const double _t255 = _t253*_t254;
  const double _t256 = _hc10[9]*_t71;
  const double _t257 = _t230*_t256;
  const double _t259 = _t33*_t36;
  const double _t260 = _t243*_t259;
  const double _t261 = _t230*_t260;
  const double _t264 = _hc10[5]*_t70;
  const double _t265 = _t237*_t67;
  const double _t266 = _t264*_t265;
  const double _t267 = _t263*_t266;
  const double _t270 = _t221*ta + _t222*_t225 + _t229*ta + _t232*_t234 + _t235*_t238 + _t239*_t241 + _t240*_t245 + _t242*_t68 + _t242*_t75 + _t246*_t251 + (0.160e3 / 0.3e1)*_t251*_t74 + _t252*_t68 + _t252*_t75 + _t255*ta + _t257*_t258 + _t261*_t262 + _t267*_t269;
  const double _t271 = _t270*_t32;
  const double _t296 = _t295*_t37;
  const double _t297 = _t129*_t134;
  const double _t299 = (0.1e1 / 0.2e1)*_hc5[0];
  const double _t303 = _hc5[9]*_t40;
  const double _t304 = _hc3[5]*_hc5[5];
  const double _t312 = my_piecewise3(_t39, 0, _t298*_t95 + _t299*_t301 + _t302*_t303 + _t304*_t305 + _t311*_t99);
  const double _t313 = _t312*_t46;
  const double _t314 = _hc7[5]*_t116;
  const double _t315 = (0.80e2 / 0.9e1)*_t103;
  const double _t316 = _t314*_t315;
  const double _t317 = _hc7[9]*_t103;
  const double _t318 = (0.80e2 / 0.3e1)*_t107;
  const double _t319 = _t314*_t318;
  const double _t320 = ((_hc7[5]) * (_hc7[5]));
  const double _t321 = _t320*params->c_os[1];
  const double _t322 = _t233*_t321;
  const double _t323 = (0.80e2 / 0.9e1)*_t110;
  const double _t324 = _t314*_t323;
  const double _t326 = _hc7[9]*_t230;
  const double _t327 = _t107*_t326;
  const double _t328 = _hc7[9]*_t110;
  const double _t329 = (0.80e2 / 0.3e1)*_t114;
  const double _t330 = _t314*_t329;
  const double _t331 = ((_hc7[0]) * (_hc7[0]) * (_hc7[0]) * (_hc7[0]));
  const double _t332 = _t331*params->c_os[2];
  const double _t333 = (0.250e3 / 0.3e1)*_t332;
  const double _t334 = _t230*_t320;
  const double _t335 = _t233*_t334;
  const double _t336 = _t320*_t50;
  const double _t337 = _t114*_t326;
  const double _t338 = _t331*_t51;
  const double _t339 = (0.250e3 / 0.3e1)*_t338;
  const double _t340 = (0.44e2 / 0.27e2)*_t122;
  const double _t341 = _t117*_t340;
  const double _t342 = _t223*_t341;
  const double _t343 = _t126*_t223;
  const double _t344 = _t340*_t343;
  const double _t347 = _hc7[5]*_t122;
  const double _t348 = _hc7[0]*params->c_os[4];
  const double _t349 = _t347*_t348;
  const double _t350 = _t346*_t349;
  const double _t356 = ((_hc15[1]) * (_hc15[1]));
  const double _t357 = (0.1e1 / ((_hc8[0]) * POW_1_3(_hc8[0])));
  const double _t358 = _t356*_t357;
  const double _t359 = _t355*_t358;
  const double _t360 = _t117*_t359;
  const double _t361 = (0.16e2 / 0.81e2)*_t360;
  const double _t362 = _t126*_t359;
  const double _t363 = (0.16e2 / 0.81e2)*_t362;
  const double _t365 = _t121*_t364;
  const double _t366 = (0.16e2 / 0.27e2)*_t365;
  const double _t367 = _t117*_t366;
  const double _t368 = _t126*_t354;
  const double _t369 = _t106*params->c_os[3];
  const double _t370 = _t347*_t369;
  const double _t373 = _t240*_t322 + _t241*_t317 + _t241*_t328 + _t241*_t336 + _t316*ta + _t319*ta + _t324*ta + _t325*_t327 + _t325*_t337 + _t330*ta + _t333*_t335 + _t335*_t339 + _t342*gaa + _t344*gaa + _t350*_t351 - _t354*_t361 - _t354*_t363 - _t354*_t367 - _t366*_t368 + _t370*_t372;
  const double _t374 = _t373*_t53;
  const double _t376 = _t131*_t375;
  const double _t378 = -_hc6[9]*_t377;
  const double _t379 = _hc6[6]*_t82 + _t378;
  const double _t380 = -_hc6[6]*_t377;
  const double _t381 = _hc6[2]*_t82 + _t380;
  const double _t382 = _hc6[1]*_t276 - _t295 - _t312 + _t376 - _t377*_t379 + _t381*_t82;
  const double _t383 = _t382*_t52;
  const double _t384 = 0.2e1*_t219 + _t271 + _t296 + 0.2e1*_t297 + _t313 + _t374 + _t383;
  const double _t385 = _t100*_t156;
  const double _t386 = _t164*_t76;
  const double _t387 = _t134*_t176;
  const double _t388 = _t129*_t178;
  const double _t389 = _hc7[6]*_t56;
  const double _t390 = _t103*_t138;
  const double _t391 = (0.50e2 / 0.9e1)*_t390;
  const double _t392 = _t389*_t391;
  const double _t393 = _t392*tb;
  const double _t394 = _t166*params->c_os[1];
  const double _t395 = (0.50e2 / 0.9e1)*_t102;
  const double _t396 = _t394*_t395;
  const double _t397 = _t396*tb;
  const double _t398 = _t107*_t138;
  const double _t399 = (0.50e2 / 0.3e1)*_t398;
  const double _t400 = _t389*_t399;
  const double _t401 = _t400*tb;
  const double _t402 = _t138*_t389;
  const double _t403 = (0.50e2 / 0.9e1)*_t110;
  const double _t404 = _t402*_t403;
  const double _t405 = _t404*tb;
  const double _t406 = _t102*_t166;
  const double _t407 = _t333*_t406;
  const double _t408 = _t407*tb;
  const double _t409 = _t166*_t50;
  const double _t410 = _t395*_t409;
  const double _t411 = _t410*tb;
  const double _t412 = (0.50e2 / 0.3e1)*_t114;
  const double _t413 = _t402*_t412;
  const double _t414 = _t413*tb;
  const double _t416 = _t339*_t406;
  const double _t418 = _t361*_t417;
  const double _t419 = _t418*gbb;
  const double _t420 = _t363*_t417;
  const double _t421 = _t420*gbb;
  const double _t423 = _t122*_t422;
  const double _t424 = _t166*tb;
  const double _t425 = (0.40e2 / 0.27e2)*_t348;
  const double _t426 = _t424*_t425;
  const double _t427 = _t122*_t172;
  const double _t428 = _t102*ta;
  const double _t429 = _t425*_t428;
  const double _t430 = _t427*_t429;
  const double _t431 = _t117*gbb;
  const double _t432 = _t366*_t417;
  const double _t433 = _t431*_t432;
  const double _t434 = _t127*_t172*_t366;
  const double _t435 = _t434*gbb;
  const double _t436 = _t122*_t369;
  const double _t437 = _t424*_t436;
  const double _t438 = _t220*_t437;
  const double _t440 = _t436*_t439;
  const double _t441 = _t428*_t440;
  const double _t442 = _t393*ta + _t397*ta + _t401*ta + _t405*ta + _t408*ta + _t411*ta + _t414*ta + _t415*_t416 - _t419*gaa - _t421*gaa + _t423*_t426 + _t430*gbb - _t433*gaa - _t435*gaa + _t438*gaa + _t441*gbb;
  const double _t443 = _t442*_t53;
  const double _t444 = _t273*_t94;
  const double _t445 = _hc3[9]*_t299;
  const double _t446 = _t445*_t81;
  const double _t447 = _t304*_t81;
  const double _t449 = _t158*_t304;
  const double _t450 = (0.1e1 / 0.2e1)*_t449;
  const double _t451 = _t303*_t98;
  const double _t458 = my_piecewise3(_t39, 0, -_t1*_t444 + _t158*_t446 + _t159*_t451 + _t447*_t448 + _t450*_t98 + _t457*_t99);
  const double _t459 = _t458*_t46;
  const double _t474 = _t37*_t473;
  const double _t475 = _hc6[2]*_t162 + _t380;
  const double _t476 = _hc6[6]*_t162 + _t378;
  const double _t477 = _t376 - _t377*_t476;
  const double _t478 = _hc6[1]*_t275 - _t458 - _t473 + _t475*_t82 + _t477;
  const double _t479 = _t478*_t52;
  const double _t480 = 0.2e1*_t156;
  const double _t482 = _hc11[2]*_t481;
  const double _t483 = _t482*gbb;
  const double _t484 = _t137*_t439;
  const double _t485 = _t141*params->c_ss[2];
  const double _t487 = _t485*_t486;
  const double _t489 = _t144*_t488;
  const double _t491 = _hc12[9]*params->c_ss[1];
  const double _t492 = _t490*_t491;
  const double _t495 = (0.32e2 / 0.3e1)*_t483;
  const double _t496 = _hc12[9]*params->c_ss[2];
  const double _t497 = _hc12[0]*_t496;
  const double _t500 = ((_hc12[5]) * (_hc12[5]));
  const double _t501 = _t500*params->c_ss[2];
  const double _t502 = _t493*_t501;
  const double _t503 = ((_hc11[0]) * (_hc11[0]) * (_hc11[0]) * (_hc11[0]));
  const double _t504 = ((_hc11[1]) * (_hc11[1]));
  const double _t505 = _t503*_t504;
  const double _t506 = _t481*_t505;
  const double _t507 = _t506*gbb;
  const double _t508 = (0.56e2 / 0.3e1)*_t489;
  const double _t510 = _t151*_t509;
  const double _t511 = _hc12[9]*_t150;
  const double _t514 = _t43*_t45;
  const double _t515 = _t500*_t514;
  const double _t517 = _hc12[5]*_t149;
  const double _t518 = _t144*_t146;
  const double _t519 = _t517*_t518;
  const double _t520 = _t516*_t519;
  const double _t522 = _t147*_t495 + _t147*_t508 + (0.160e3 / 0.3e1)*_t154*_t507 + _t155*_t495 + _t155*_t508 + _t222*_t483 + _t235*_t489 + _t246*_t507 + _t484*tb + _t487*tb + _t492*_t494 + _t497*_t499 + _t498*_t502 + _t510*tb + _t511*_t513 + (0.100e3 / 0.3e1)*_t512*_t515 + _t520*_t521;
  const double _t523 = _t41*_t522;
  const double _t531 = my_piecewise3(_t39, 0, _t159*_t449 + _t303*_t527 + _t445*_t524 + _t526*_t95 + _t530*_t99);
  const double _t532 = _t46*_t531;
  const double _t533 = 0.2e1*_t178;
  const double _t541 = _t37*_t540;
  const double _t542 = _hc7[1]*_t172;
  const double _t543 = _t315*_t542;
  const double _t544 = _hc7[2]*_t103;
  const double _t545 = _t318*_t542;
  const double _t546 = ((_hc7[1]) * (_hc7[1]));
  const double _t547 = _t546*params->c_os[1];
  const double _t548 = _t493*_t547;
  const double _t549 = _t323*_t542;
  const double _t551 = _hc7[2]*_t490;
  const double _t552 = _t107*_t551;
  const double _t553 = _hc7[2]*_t110;
  const double _t554 = _t329*_t542;
  const double _t555 = _t490*_t546;
  const double _t556 = _t493*_t555;
  const double _t557 = _t50*_t546;
  const double _t558 = _t114*_t551;
  const double _t559 = _t341*_t481;
  const double _t560 = _t126*_t481;
  const double _t561 = _t340*_t560;
  const double _t562 = _hc7[1]*_t348;
  const double _t563 = _t562*gbb;
  const double _t566 = _t122*_t565;
  const double _t567 = (0.80e2 / 0.27e2)*_t566;
  const double _t571 = _hc7[1]*_t369;
  const double _t572 = _t566*_t571;
  const double _t574 = -_t126*_t366*_t570 + _t333*_t556 + _t339*_t556 - _t361*_t570 - _t363*_t570 - _t367*_t570 + _t498*_t548 + _t499*_t544 + _t499*_t553 + _t499*_t557 + _t543*tb + _t545*tb + _t549*tb + _t550*_t552 + _t550*_t558 + _t554*tb + _t559*gbb + _t561*gbb + _t563*_t567 + _t572*_t573;
  const double _t575 = _t53*_t574;
  const double _t576 = _hc6[1]*_t525 + _t162*_t475 + _t477 - _t531 - _t540;
  const double _t577 = _t52*_t576;
  const double _t578 = _t160*_t480 + _t176*_t533 + _t523 + _t532 + _t541 + _t575 + _t577;
  const double _t579 = _t187*_t92;
  const double _t581 = _hc9[2]*_t116;
  const double _t583 = _t581*_t67;
  const double _t584 = _t182*_t65;
  const double _t586 = _t116*_t249;
  const double _t587 = 0.4e1*_t74;
  const double _t588 = _t584*_t67;
  const double _t589 = 0.20e2*_t74;
  const double _t591 = _hc9[1]*_t182;
  const double _t592 = _t264*_t67;
  const double _t593 = _t591*_t592;
  const double _t594 = _t590*_t593;
  const double _t597 = -_t580*_t581 - _t580*_t584 - _t582*_t583 - _t582*_t588 - _t583*_t587 - _t585*_t586 - _t586*_t589 - _t587*_t588 - _t594*_t596;
  const double _t598 = _t32*_t597;
  const double _t599 = _t134*_t191;
  const double _t601 = (0.2e1 / 0.27e2)*_t360;
  const double _t602 = (0.2e1 / 0.27e2)*_t362;
  const double _t605 = (0.2e1 / 0.9e1)*_t365;
  const double _t606 = _t117*_t605;
  const double _t607 = _t126*_t600;
  const double _t609 = _t230*_t347;
  const double _t610 = _t369*_t609;
  const double _t611 = -_t125 - _t128 - _t349*_t604 + _t600*_t601 + _t600*_t602 + _t600*_t606 + _t605*_t607 - _t608*_t610;
  const double _t612 = _t53*_t611;
  const double _t613 = _t579 + _t598 + _t599 + _t612;
  const double _t614 = _t100*_t198;
  const double _t616 = _t601*_t615;
  const double _t617 = _t602*_t615;
  const double _t618 = (0.5e1 / 0.9e1)*_t122;
  const double _t619 = _t138*_t618;
  const double _t620 = _t348*_t428;
  const double _t621 = _t117*gaa;
  const double _t622 = _t116*_t199*_t605;
  const double _t623 = _t138*_t370;
  const double _t624 = _t57*_t623;
  const double _t625 = _t605*_t615*_t621 + _t616*gaa + _t617*gaa - _t619*_t620 + _t622*gaa - _t624*ta;
  const double _t626 = _t53*_t625;
  const double _t627 = _t134*_t200;
  const double _t628 = _t614 + _t626 + _t627;
  const double _t629 = _t164*_t187;
  const double _t631 = _t601*_t630;
  const double _t632 = _t602*_t630;
  const double _t633 = _t56*_t618;
  const double _t634 = _t348*_t424;
  const double _t635 = _t172*_t190*_t605;
  const double _t636 = _t431*_t605*_t630 - _t437*_t57 + _t631*gbb + _t632*gbb - _t633*_t634 + _t635*gbb;
  const double _t637 = _t53*_t636;
  const double _t638 = _t178*_t191;
  const double _t639 = _t629 + _t637 + _t638;
  const double _t640 = _t160*_t198;
  const double _t641 = _hc11[2]*_t172;
  const double _t642 = _t146*_t582;
  const double _t643 = _t143*_t194;
  const double _t644 = _t172*_t505;
  const double _t645 = 0.4e1*_t155;
  const double _t646 = 0.20e2*_t154;
  const double _t648 = _t146*_t517;
  const double _t649 = _t194*_t648;
  const double _t650 = _t647*_t649;
  const double _t653 = -_t580*_t641 - _t580*_t643 - _t585*_t644 - _t641*_t642 - _t641*_t645 - _t642*_t643 - _t643*_t645 - _t644*_t646 - _t650*_t652;
  const double _t654 = _t41*_t653;
  const double _t655 = _t178*_t200;
  const double _t658 = _t562*_t657;
  const double _t660 = _t122*_t490;
  const double _t661 = _t571*_t660;
  const double _t662 = _t126*_t605*_t656 - _t173 - _t175 + _t601*_t656 + _t602*_t656 + _t606*_t656 - _t618*_t658 - _t659*_t661;
  const double _t663 = _t53*_t662;
  const double _t664 = _t640 + _t654 + _t655 + _t663;
  const double _t665 = _t206*_t92;
  const double _t672 = _t260*_t666;
  const double _t674 = -_t231*_t667 - _t239*_t669 - _t244*_t669 - _t256*_t671 - _t266*_t590*_t673 - _t58 - _t595*_t672 - _t62 - _t73;
  const double _t675 = _t32*_t674;
  const double _t676 = _hc7[9]*_t666;
  const double _t677 = _t108*ta;
  const double _t678 = 0.50e2*_t332;
  const double _t679 = _t320*_t666;
  const double _t680 = _t679*ta;
  const double _t681 = 0.10e2*_t114;
  const double _t682 = 0.50e2*_t338;
  const double _t683 = _t348*_t609;
  const double _t686 = -_t102*_t681 - _t105 - _t109 - _t112 - _t115*_t676 - _t317*_t669 - _t321*_t669 - _t328*_t669 - _t336*_t669 - _t610*_t685 - _t676*_t677 - _t678*_t680 - _t680*_t682 - _t683*_t684;
  const double _t687 = _t53*_t686;
  const double _t688 = _t134*_t212;
  const double _t689 = _t665 + _t675 + _t687 + _t688;
  const double _t690 = _t100*_t214;
  const double _t691 = _t104*ta;
  const double _t692 = _hc7[6]*_t18;
  const double _t693 = _t56*_t692;
  const double _t694 = _t215*params->c_os[1];
  const double _t695 = (0.10e2 / 0.3e1)*_t102;
  const double _t696 = _t694*_t695;
  const double _t697 = _t111*_t693;
  const double _t698 = _t102*_t678;
  const double _t699 = _t215*_t698;
  const double _t700 = _t215*_t50;
  const double _t701 = _t695*_t700;
  const double _t702 = _t215*ta;
  const double _t703 = _t102*_t682;
  const double _t704 = (0.8e1 / 0.9e1)*_t122;
  const double _t705 = _t116*_t704;
  const double _t706 = _t215*_t348;
  const double _t707 = _t705*_t706;
  const double _t708 = (0.8e1 / 0.3e1)*_t436;
  const double _t709 = _t422*_t708;
  const double _t710 = -_t115*_t693 - _t215*_t709 - _t677*_t693 - _t691*_t693 - _t696*ta - _t697*ta - _t699*ta - _t701*ta - _t702*_t703 - _t707*gaa;
  const double _t711 = _t53*_t710;
  const double _t712 = _t134*_t217;
  const double _t713 = _t690 + _t711 + _t712;
  const double _t714 = _t164*_t206;
  const double _t715 = _hc7[6]*_t16;
  const double _t716 = _t104*_t138;
  const double _t717 = _t715*_t716;
  const double _t718 = _t207*params->c_os[1];
  const double _t719 = (0.10e2 / 0.3e1)*_t166;
  const double _t720 = _t718*_t719;
  const double _t721 = _t108*tb;
  const double _t722 = _t138*_t721;
  const double _t723 = _t138*_t715;
  const double _t724 = _t111*_t723;
  const double _t725 = _t166*_t678;
  const double _t726 = _t207*_t725;
  const double _t727 = _t207*_t50;
  const double _t728 = _t719*_t727;
  const double _t729 = _t207*tb;
  const double _t730 = _t166*_t682;
  const double _t731 = _t207*_t348;
  const double _t732 = _t704*gbb;
  const double _t733 = _t172*_t732;
  const double _t735 = _t436*_t734;
  const double _t736 = _t172*_t735;
  const double _t737 = -_t171*_t723 - _t207*_t736 - _t715*_t722 - _t717*tb - _t720*tb - _t724*tb - _t726*tb - _t728*tb - _t729*_t730 - _t731*_t733;
  const double _t738 = _t53*_t737;
  const double _t739 = _t178*_t212;
  const double _t740 = _t714 + _t738 + _t739;
  const double _t741 = _t160*_t214;
  const double _t748 = _t515*_t742;
  const double _t749 = -_t140 - _t142 - _t153 - _t491*_t743 - _t497*_t745 - _t501*_t745 - _t511*_t747 - _t519*_t647*_t673 - _t651*_t748;
  const double _t750 = _t41*_t749;
  const double _t751 = _hc7[2]*_t742;
  const double _t752 = _t546*_t742;
  const double _t753 = _t752*tb;
  const double _t754 = _t562*_t660;
  const double _t756 = -_t166*_t681 - _t167 - _t168 - _t169 - _t171*_t751 - _t544*_t745 - _t547*_t745 - _t553*_t745 - _t557*_t745 - _t661*_t734 - _t678*_t753 - _t682*_t753 - _t721*_t751 - _t754*_t755;
  const double _t757 = _t53*_t756;
  const double _t758 = _t178*_t217;
  const double _t759 = _t741 + _t750 + _t757 + _t758;
  const double _t763 = _t183*_t762;
  const double _t765 = _hc9[2]*_t56;
  const double _t766 = _t764*_t765;
  const double _t767 = (0.3e1 / 0.2e1)*_t68;
  const double _t769 = _t249*_t56;
  const double _t770 = _t764*_t769;
  const double _t771 = (0.3e1 / 0.2e1)*_t75;
  const double _t772 = (0.15e2 / 0.2e1)*_t74;
  const double _t773 = -_t760*_t763 + _t760*_t766 - _t763*_t767 - _t763*_t771 + _t766*_t767 + _t766*_t771 + _t768*_t770 + _t770*_t772;
  const double _t775 = _t126*_t774;
  const double _t776 = (0.1e1 / 0.12e2)*_t365;
  const double _t777 = _t117*_t776;
  const double _t778 = _t126*_t230;
  const double _t779 = -_t230*_t777 - _t359*_t775 - _t360*_t774 - _t776*_t778;
  const double _t780 = _t32*_t773 + _t53*_t779;
  const double _t782 = _t138*_t360;
  const double _t783 = _t138*_t362;
  const double _t784 = -_t138*_t190*_t776 - _t138*_t56*_t777 - _t781*_t782 - _t781*_t783;
  const double _t785 = _t53*_t784;
  const double _t788 = _hc11[1]*_t787;
  const double _t789 = _t24*_t788;
  const double _t791 = _hc11[2]*_t138;
  const double _t792 = _t790*_t791;
  const double _t793 = (0.3e1 / 0.2e1)*_t147;
  const double _t794 = _t138*_t505;
  const double _t795 = _t790*_t794;
  const double _t796 = (0.3e1 / 0.2e1)*_t155;
  const double _t797 = (0.15e2 / 0.2e1)*_t154;
  const double _t798 = -_t760*_t789 + _t760*_t792 + _t768*_t795 - _t789*_t793 - _t789*_t796 + _t792*_t793 + _t792*_t796 + _t795*_t797;
  const double _t800 = _t126*_t490;
  const double _t801 = -_t360*_t799 - _t362*_t799 - _t490*_t777 - _t776*_t800;
  const double _t802 = _t41*_t798 + _t53*_t801;
  const double _t806 = _t593*_t805;
  const double _t807 = _t347*_t666;
  const double _t808 = (0.1e1 / 0.3e1)*_t348;
  const double _t809 = _t369*_t807 + _t807*_t808;
  const double _t810 = _t53*_t809 + _t804*_t806;
  const double _t811 = _t122*_t56;
  const double _t812 = _t808*_t811;
  const double _t813 = _t436*_t56;
  const double _t814 = _t215*_t812 + _t215*_t813;
  const double _t815 = _t53*_t814;
  const double _t816 = _t122*_t138;
  const double _t817 = _t808*_t816;
  const double _t818 = _t138*_t436;
  const double _t819 = _t207*_t817 + _t207*_t818;
  const double _t820 = _t53*_t819;
  const double _t822 = _t649*_t821;
  const double _t823 = _t41*_t803;
  const double _t824 = _t122*_t742;
  const double _t825 = (0.1e1 / 0.3e1)*_t824;
  const double _t826 = _t562*_t825 + _t571*_t824;
  const double _t827 = _t53*_t826 + _t822*_t823;
  const double _t830 = _t231*_t236 + 0.12e2*_t236*_t260 + _t239*_t828 + _t244*_t828 + _t256*_t829;
  const double _t831 = _hc7[9]*_t236;
  const double _t832 = _t236*_t320;
  const double _t833 = 0.30e2*_t332;
  const double _t834 = 0.30e2*_t338;
  const double _t835 = _t209*_t831 + _t211*_t831 + _t317*_t828 + _t321*_t828 + _t328*_t828 + _t336*_t828 + _t832*_t833 + _t832*_t834;
  const double _t836 = _t32*_t830 + _t53*_t835;
  const double _t837 = _t16*_t208;
  const double _t838 = _t16*_t209;
  const double _t839 = _t16*_t692;
  const double _t840 = _t215*_t833;
  const double _t841 = _t215*_t834;
  const double _t842 = _t207*_t840 + _t207*_t841 + _t210*_t694 + _t210*_t700 + _t211*_t839 + _t216*_t839 + _t692*_t837 + _t692*_t838;
  const double _t843 = _t53*_t842;
  const double _t846 = _t488*_t491 + 0.12e2*_t488*_t515 + _t497*_t844 + _t501*_t844 + _t511*_t845;
  const double _t847 = _hc7[2]*_t488;
  const double _t848 = _t488*_t546;
  const double _t849 = _t209*_t847 + _t211*_t847 + _t544*_t844 + _t547*_t844 + _t553*_t844 + _t557*_t844 + _t833*_t848 + _t834*_t848;
  const double _t850 = _t41*_t846 + _t53*_t849;
  const double d2F_dna2 = _hc13[55] + 0.2e1*_t101 + 0.2e1*_t130 + 0.2e1*_t135 + _t2*_t384 + 0.2e1*_t77 + 0.2e1*_t93;
  const double d2F_dna_dnb = _t136 + _t180 + _t2*(_t385 + _t386 + _t387 + _t388 + _t443 + _t459 + _t474 + _t479);
  const double d2F_dnb2 = _hc14[55] + 0.2e1*_t157 + 0.2e1*_t161 + 0.2e1*_t165 + 0.2e1*_t177 + 0.2e1*_t179 + _t2*_t578;
  const double d2F_dna_dgaa = _hc13[45] + _t192 + _t2*_t613;
  const double d2F_dna_dgbb = _t2*_t628 + _t201;
  const double d2F_dnb_dgaa = _t192 + _t2*_t639;
  const double d2F_dnb_dgbb = _hc14[45] + _t2*_t664 + _t201;
  const double d2F_dna_dta = _hc13[36] + _t2*_t689 + _t213;
  const double d2F_dna_dtb = _t2*_t713 + _t218;
  const double d2F_dnb_dta = _t2*_t740 + _t213;
  const double d2F_dnb_dtb = _hc14[36] + _t2*_t759 + _t218;
  const double d2F_dgaa2 = _hc16[25] + _t2*_t780;
  const double d2F_dgaa_dgbb = _t2*_t785;
  const double d2F_dgbb2 = _hc17[25] + _t2*_t802;
  const double d2F_dgaa_dta = _hc16[16] + _t2*_t810;
  const double d2F_dgaa_dtb = _t2*_t815;
  const double d2F_dgbb_dta = _t2*_t820;
  const double d2F_dgbb_dtb = _hc17[16] + _t2*_t827;
  const double d2F_dta2 = _hc18[2] + _t2*_t836;
  const double d2F_dta_dtb = _t2*_t843;
  const double d2F_dtb2 = _hc19[2] + _t2*_t850;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
#endif
#if _KMAX >= 3
  const double _t853 = (0.440e3 / 0.27e2)*_t223;
  const double _t855 = (0.112e3 / 0.9e1)*params->c_ss[0];
  const double _t856 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t859 = (0.880e3 / 0.27e2)*_t223;
  const double _t861 = (ta * ta * ta);
  const double _t864 = pow(na, -0.8e1);
  const double _t865 = (0.125e3 / 0.27e2)*_t864;
  const double _t867 = (0.200e3 / 0.9e1)*_t345;
  const double _t868 = (0.280e3 / 0.27e2)*params->c_ss[0];
  const double _t870 = (0.64e2 / 0.27e2)*params->c_ss[0];
  const double _t871 = pow(na, -0.7e1);
  const double _t872 = _t761*_t871;
  const double _t875 = _t861*_t864;
  const double _t876 = (0.250e3 / 0.27e2)*_t875;
  const double _t877 = (0.400e3 / 0.9e1)*_t345;
  const double _t878 = _t233*_t877;
  const double _t881 = (0.250e3 / 0.9e1)*_t875;
  const double _t883 = (0.1120e4 / 0.3e1)*params->c_ss[3];
  const double _t889 = (0.640e3 / 0.3e1)*params->c_ss[3];
  const double _t893 = (0.2560e4 / 0.9e1)*params->c_ss[3];
  const double _t900 = _t233*_t345;
  const double _t901 = (0.800e3 / 0.9e1)*_t900;
  const double _t904 = _t352*gaa;
  const double _t905 = _t904*params->c_ss[4];
  const double _t907 = (0.640e3 / 0.3e1)*ta;
  const double _t913 = (0.3200e4 / 0.3e1)*ta;
  const double _t914 = pow(na, -0.6e1);
  const double _t918 = (0.800e3 / 0.3e1)*params->c_ss[4];
  const double _t921 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t922 = _t233*_t921;
  const double _t923 = 0.800e3*params->c_ss[4];
  const double _t968 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t969 = (0.1e1 / (_t26 * _t26 * _t26 * _t26));
  const double _t973 = (gaa * gaa * gaa);
  const double _t974 = pow(na, -0.11e2);
  const double _t975 = _t973*_t974;
  const double _t978 = pow(na, -0.10e2);
  const double _t980 = pow(_t26, -0.5e1);
  const double _t984 = pow(na, -0.9e1);
  const double _t985 = _t233*_t984;
  const double _t1002 = (0.200e3 / 0.9e1)*gaa;
  const double _t1010 = (_t82 * _t82 * _t82);
  const double _t1012 = 0.6e1*_t273;
  const double _t1013 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t1014 = 0.6e1*_t1013;
  const double _t1015 = _t1*_t1014;
  const double _t1016 = -_t1012 + _t1015;
  const double _t1017 = -_t1016;
  const double _t1018 = 0.4e1*_t79;
  const double _t1019 = 0.4e1*_t1*_t273;
  const double _t1020 = -_t1018 + _t1019;
  const double _t1024 = (0.3e1 / 0.2e1)*_t276;
  const double _t1025 = (0.3e1 / 0.2e1)*_t82;
  const double _t1030 = -_t1*_t79;
  const double _t1031 = _t1030 + _t3;
  const double _t1035 = (0.4e1 / 0.9e1)*_t285;
  const double _t1037 = _t10*_t6;
  const double _t1042 = (0.14e2 / 0.27e2)*_t453;
  const double _t1045 = (0.2e1 / 0.3e1)*_t285;
  const double _t1054 = (_t81 * _t81 * _t81);
  const double _t1056 = -_t1020;
  const double _t1061 = (0.3e1 / 0.2e1)*_t81;
  const double _t1082 = (0.14e2 / 0.27e2)*_t452;
  const double _t1086 = (0.4e1 / 0.9e1)*_t284;
  const double _t1087 = 0.2e1*_t276;
  const double _t1088 = _t15*_t375;
  const double _t1109 = (0.400e3 / 0.27e2)*tb;
  const double _t1115 = _t230*_t233;
  const double _t1119 = (0.400e3 / 0.9e1)*tb;
  const double _t1125 = (0.500e3 / 0.27e2)*_t1115;
  const double _t1163 = _t223*tb;
  const double _t1178 = _t346*gaa;
  const double _t1179 = (0.400e3 / 0.81e2)*_t1178;
  const double _t1180 = _t172*_t354;
  const double _t1189 = _t172*gbb;
  const double _t1197 = (0.2000e4 / 0.27e2)*tb;
  const double _t1206 = _t1015 - 0.2e1*_t273;
  const double _t1214 = (0.1e1 / 0.2e1)*_t158;
  const double _t1222 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t1223 = _t10*_t1222;
  const double _t1224 = (0.2e1 / 0.3e1)*_t1223;
  const double _t1228 = _t158*_t300;
  const double _t1229 = _t158*_t298;
  const double _t1230 = 0.2e1*_t81;
  const double _t1231 = _t1*_t453;
  const double _t1239 = -_t1206;
  const double _t1242 = _t1030 + _t78;
  const double _t1247 = (0.1e1 / 0.2e1)*_t162;
  const double _t1260 = 0.2e1*_t82;
  const double _t1265 = _t1242*_t278;
  const double _t1266 = _t162*_t276;
  const double _t1292 = (0.250e3 / 0.27e2)*_t512;
  const double _t1298 = (0.500e3 / 0.27e2)*_t512;
  const double _t1309 = (0.250e3 / 0.9e1)*_t512;
  const double _t1335 = _t481*gbb;
  const double _t1343 = _t116*_t570;
  const double _t1351 = (0.440e3 / 0.27e2)*_t481;
  const double _t1357 = (0.400e3 / 0.27e2)*ta;
  const double _t1358 = _t565*gbb;
  const double _t1368 = _t1*_t1013;
  const double _t1369 = 0.3e1*_t1368;
  const double _t1373 = (0.1e1 / 0.2e1)*_t81;
  const double _t1383 = (0.11e2 / 0.3e1)*_t1223;
  const double _t1385 = _t524*_t81;
  const double _t1386 = 0.2e1*_t158;
  const double _t1392 = (0.1e1 / 0.2e1)*_t525;
  const double _t1394 = (0.1e1 / 0.2e1)*_t82;
  const double _t1414 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1418 = (0.880e3 / 0.27e2)*_t481;
  const double _t1421 = pow(nb, -0.7e1);
  const double _t1424 = (tb * tb * tb);
  const double _t1427 = pow(nb, -0.8e1);
  const double _t1428 = (0.125e3 / 0.27e2)*_t1427;
  const double _t1430 = (0.200e3 / 0.9e1)*_t564;
  const double _t1434 = _t1424*_t1427;
  const double _t1435 = (0.250e3 / 0.27e2)*_t1434;
  const double _t1436 = (0.400e3 / 0.9e1)*_t564;
  const double _t1437 = _t1436*_t493;
  const double _t1439 = (0.250e3 / 0.9e1)*_t1434;
  const double _t1444 = _t1421*_t786;
  const double _t1455 = _t493*_t564;
  const double _t1456 = (0.800e3 / 0.9e1)*_t1455;
  const double _t1459 = _t568*gbb;
  const double _t1460 = _t1459*params->c_ss[4];
  const double _t1462 = (0.640e3 / 0.3e1)*tb;
  const double _t1468 = (0.3200e4 / 0.3e1)*tb;
  const double _t1469 = pow(nb, -0.6e1);
  const double _t1473 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1474 = _t1473*_t493;
  const double _t1505 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1506 = (gbb * gbb * gbb);
  const double _t1507 = pow(nb, -0.11e2);
  const double _t1508 = _t1506*_t1507;
  const double _t1510 = pow(nb, -0.10e2);
  const double _t1513 = pow(nb, -0.9e1);
  const double _t1514 = _t1513*_t493;
  const double _t1523 = (0.200e3 / 0.9e1)*gbb;
  const double _t1529 = (_t158 * _t158 * _t158);
  const double _t1530 = _t1012 + _t1015;
  const double _t1531 = _t1018 + _t1019;
  const double _t1532 = -_t1531;
  const double _t1540 = (0.1e1 / 0.2e1)*_t526;
  const double _t1545 = -_t1530;
  const double _t1546 = (_t162 * _t162 * _t162);
  const double _t1548 = (0.3e1 / 0.2e1)*_t525;
  const double _t1555 = (0.1e1 / 0.2e1)*_t534;
  const double _t1560 = _t1086*_t15;
  const double _t1566 = (0.10e2 / 0.3e1)*params->c_ss[0];
  const double _t1568 = (0.14e2 / 0.9e1)*params->c_ss[0];
  const double _t1570 = (0.8e1 / 0.9e1)*params->c_ss[0];
  const double _t1571 = _t20*_t914;
  const double _t1573 = 0.100e3*params->c_ss[3];
  const double _t1576 = 0.80e2*params->c_ss[3];
  const double _t1580 = (0.320e3 / 0.3e1)*params->c_ss[3];
  const double _t1583 = (0.160e3 / 0.3e1)*params->c_ss[4];
  const double _t1592 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1593 = _t1592*params->c_ss[4];
  const double _t1597 = _t1593*_t233;
  const double _t1604 = _t984*ta;
  const double _t1614 = _t353*_t978;
  const double _t1618 = _t233*_t864;
  const double _t1620 = (0.40e2 / 0.3e1)*_t346;
  const double _t1628 = (0.40e2 / 0.9e1)*gaa;
  const double _t1629 = _t234*_t864;
  const double _t1638 = (0.22e2 / 0.81e2)*_t223;
  const double _t1642 = _t138*_t346;
  const double _t1675 = _t172*_t600;
  const double _t1682 = _t138*_t230;
  const double _t1693 = (0.20e2 / 0.27e2)*_t603;
  const double _t1708 = _t116*_t656;
  const double _t1721 = (0.22e2 / 0.81e2)*_t56;
  const double _t1728 = _t56*_t565;
  const double _t1767 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1768 = _t493*params->c_ss[4];
  const double _t1769 = _t1767*_t1768;
  const double _t1772 = 0.100e3*_t1767;
  const double _t1781 = _t1510*_t569;
  const double _t1783 = _t1427*_t493;
  const double _t1788 = _t1427*_t494;
  const double _t1794 = 0.20e2*_t230;
  const double _t1795 = _t1794*ta;
  const double _t1798 = _t233*_t871;
  const double _t1799 = (0.50e2 / 0.9e1)*_t1798;
  const double _t1800 = _t325*_t871;
  const double _t1801 = 0.40e2*ta;
  const double _t1803 = gaa*params->c_ss[4];
  const double _t1806 = 0.120e3*ta;
  const double _t1808 = (0.640e3 / 0.3e1)*_t1803;
  const double _t1809 = (0.544e3 / 0.3e1)*params->c_ss[4];
  const double _t1812 = 0.320e3*params->c_ss[4];
  const double _t1817 = 0.60e2*ta;
  const double _t1827 = (0.56e2 / 0.9e1)*_t600;
  const double _t1829 = _t353*_t984;
  const double _t1831 = _t864*ta;
  const double _t1835 = (0.56e2 / 0.3e1)*_t600;
  const double _t1841 = (0.400e3 / 0.9e1)*ta;
  const double _t1842 = _t864*gaa;
  const double _t1858 = _t230*_t258;
  const double _t1882 = _t223*gaa;
  const double _t1889 = _t346*_t351;
  const double _t1899 = _t877*gaa;
  const double _t1908 = _t666*ta;
  const double _t1912 = (0.50e2 / 0.9e1)*ta;
  const double _t1914 = (0.100e3 / 0.9e1)*tb;
  const double _t1915 = _t1908*_t1914;
  const double _t1933 = _t230*gaa;
  const double _t1941 = (0.40e2 / 0.27e2)*gaa;
  const double _t1946 = _t1189*gaa;
  const double _t1958 = _t742*tb;
  const double _t1959 = (0.50e2 / 0.9e1)*_t1958;
  const double _t1961 = (0.100e3 / 0.9e1)*_t1958;
  const double _t1963 = params->c_os[1]*tb;
  const double _t1966 = (0.50e2 / 0.3e1)*_t1958;
  const double _t1985 = (0.40e2 / 0.27e2)*gbb;
  const double _t1988 = _t490*gbb;
  const double _t2046 = _t1436*gbb;
  const double _t2051 = 0.20e2*_t490;
  const double _t2052 = _t2051*tb;
  const double _t2055 = _t1421*_t493;
  const double _t2056 = (0.50e2 / 0.9e1)*_t2055;
  const double _t2057 = _t1421*_t550;
  const double _t2059 = 0.40e2*tb;
  const double _t2061 = gbb*params->c_ss[4];
  const double _t2065 = 0.120e3*tb;
  const double _t2067 = (0.640e3 / 0.3e1)*_t2061;
  const double _t2075 = 0.60e2*tb;
  const double _t2083 = _t1427*tb;
  const double _t2090 = _t1427*gbb;
  const double _t2098 = (0.1e1 / 0.3e1)*params->c_ss[0];
  const double _t2101 = _t764*params->c_ss[3];
  const double _t2103 = 0.30e2*params->c_ss[3];
  const double _t2106 = 0.40e2*params->c_ss[3];
  const double _t2115 = 0.50e2*params->c_ss[4];
  const double _t2119 = (0.4e1 / 0.27e2)*_t345;
  const double _t2131 = (0.1e1 / 0.3e1)*gaa;
  const double _t2140 = (0.2e1 / 0.81e2)*gaa;
  const double _t2145 = _t1682*ta;
  const double _t2174 = (0.1e1 / 0.3e1)*gbb;
  const double _t2182 = _t490*_t56;
  const double _t2188 = _t2182*tb;
  const double _t2203 = _t790*params->c_ss[3];
  const double _t2214 = (0.4e1 / 0.27e2)*_t564;
  const double _t2225 = 0.16e2*params->c_ss[4];
  const double _t2227 = 0.80e2*params->c_ss[4];
  const double _t2229 = 0.36e2*params->c_ss[4];
  const double _t2230 = _t856*ta;
  const double _t2231 = 0.20e2*params->c_ss[4];
  const double _t2232 = 0.60e2*params->c_ss[4];
  const double _t2237 = _t871*ta;
  const double _t2249 = (0.5e1 / 0.9e1)*params->c_os[4];
  const double _t2267 = _t116*_t742;
  const double _t2272 = _t742*ta;
  const double _t2289 = _t172*_t666;
  const double _t2292 = _t666*tb;
  const double _t2294 = _t2249*_t2292;
  const double _t2321 = _t1414*tb;
  const double _t2327 = _t1421*tb;
  const double _t2339 = _t113*_t914;
  const double _t2340 = (0.40e2 / 0.3e1)*_t666;
  const double _t2344 = 0.96e2*params->c_ss[4];
  const double _t2367 = (0.40e2 / 0.3e1)*gaa;
  const double _t2443 = (0.40e2 / 0.3e1)*gbb;
  const double _t2468 = _t60*tb;
  const double _t2469 = _t1469*_t170;
  const double _t2470 = (0.40e2 / 0.3e1)*_t742;
  const double _t2473 = (0.20e2 / 0.3e1)*tb;
  const double _t2492 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t2493 = (0.3e1 / 0.8e1)*params->c_ss[0];
  const double _t2494 = _t2492*_t2493;
  const double _t2495 = (0.1e1 / (_t353));
  const double _t2497 = (0.1e1 / 0.8e1)*params->c_ss[0];
  const double _t2503 = (0.45e2 / 0.4e1)*params->c_ss[3];
  const double _t2506 = 0.15e2*params->c_ss[3];
  const double _t2532 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t2535 = (0.1e1 / (_t569));
  const double _t2554 = 0.6e1*params->c_ss[4];
  const double _t2556 = _t666*_t764;
  const double _t2557 = 0.30e2*params->c_ss[4];
  const double _t2577 = _t138*_t666;
  const double _t2582 = _t56*_t742;
  const double _t2592 = _t742*_t790;
  const double _t2627 = 0.6e1*_t263;
  const double _t2660 = 0.6e1*_t516;
  const double _t1021 = (_t90 * _t90 * _t90);
  const double _t1029 = _t86*(-0.1e1 / 0.6e1*_hc1[0] - 0.1e1 / 0.6e1);
  const double _t1032 = _t1029 + _t1031*_t89;
  const double _t1033 = (0.3e1 / 0.2e1)*_t1032;
  const double _t1036 = _t1035*_t5;
  const double _t1038 = _t1037*_t291;
  const double _t1039 = _hc1[9]*_t1037;
  const double _t1040 = _t1039*_t278;
  const double _t1041 = _t1036 + _t1038 + _t1040 - 0.2e1 / 0.3e1*_t289;
  const double _t1043 = _t1042*_t5;
  const double _t1044 = -_t1043;
  const double _t1046 = _hc1[5]*_t82;
  const double _t1047 = _hc1[12]*_t11;
  const double _t1048 = _t291*_t86;
  const double _t1049 = _hc1[9]*_t86;
  const double _t1050 = _t1049*_t278;
  const double _t1051 = _t1010*_t1047 + _t1017*_t89 + _t1020*_t471 + _t1044 + _t1045*_t1046 - 0.1e1 / 0.2e1*_t1048 - 0.1e1 / 0.2e1*_t1050 + _t276*_t471;
  const double _t1248 = _t1029 + _t1242*_t89;
  const double _t1249 = (0.1e1 / 0.2e1)*_t1248;
  const double _t1255 = _t1039*_t82;
  const double _t1256 = _t1036 + _t1255*_t162 + _t290 + 0.2e1*_t469 + _t537;
  const double _t1257 = _hc1[5]*_t1224;
  const double _t1258 = _hc1[5]*_t162;
  const double _t1259 = _hc1[9]*_t87;
  const double _t1261 = _hc1[9]*_t1231;
  const double _t1262 = _t1049*_t82;
  const double _t1263 = _t1262*_t162;
  const double _t1264 = (0.1e1 / 0.3e1)*_t1263;
  const double _t1267 = -_t1*_t1257 + _t1035*_t1046 + _t1044 + _t1047*_t1265 + _t1239*_t89 + _t1258*_t286 - _t1259*_t278 + _t1260*_t1261 - _t1264 + _t1266*_t292 - _t291*_t87;
  const double _t1396 = (0.1e1 / 0.2e1)*_t1032;
  const double _t1399 = _t162*_t90;
  const double _t1401 = _hc1[5]*_t1;
  const double _t1402 = (0.1e1 / 0.2e1)*_hc1[12]*_t1031*_t534*_t6*_t8*_t9 + (0.4e1 / 0.9e1)*_hc1[5]*_t162*_t284*_t8*_t9 + (0.2e1 / 0.9e1)*_hc1[5]*_t284*_t8*_t82*_t9 + 0.2e1*_hc1[9]*_t1*_t162*_t452*_t8*_t9 + (0.1e1 / 0.2e1)*_hc1[9]*_t525*_t6*_t8*_t82*_t9 - _t1043 - _t1259*_t534 - _t1264 - _t1383*_t1401 - _t468 - _t470*_t525;
  const double _t1547 = (_t163 * _t163 * _t163);
  const double _t1551 = _hc1[5]*_t1037;
  const double _t1552 = _t1551*_t525;
  const double _t1553 = _t1039*_t534;
  const double _t1554 = _t1036 + _t1552 + _t1553 - 0.2e1 / 0.3e1*_t536;
  const double _t1556 = _t162*_t292;
  const double _t1557 = _t1044 + _t1045*_t1258 + _t1047*_t1546 - _t1049*_t1555 - _t1392*_t288 + _t1531*_t1556 + _t1545*_t89 + _t1556*_t525;
  const double _t1011 = _hc0[12]*_t277;
  const double _t1022 = _hc2[12]*_t31;
  const double _t1023 = _t282*_t90;
  const double _t1026 = _hc0[5]*_hc2[9];
  const double _t1027 = _t1026*_t280;
  const double _t1028 = _hc2[5]*_t279;
  const double _t1034 = (0.3e1 / 0.2e1)*_t465;
  const double _t1052 = my_piecewise3(_t30, 0, _t1010*_t1011 + _t1017*_t84 + _t1020*_t462 + _t1021*_t1022 + _t1023*_t1024 + _t1025*_t1027 + _t1028*_t1033 + _t1034*_t294 + _t1041*_t467 + _t1051*_t91 + _t276*_t462 + _t294*_t467);
  const double _t1057 = (_t98 * _t98 * _t98);
  const double _t1059 = (0.3e1 / 0.2e1)*_t98;
  const double _t1066 = _t1035*_t13;
  const double _t1067 = _hc4[5]*_t1037;
  const double _t1068 = _t1067*_t298;
  const double _t1069 = _hc4[9]*_t1037;
  const double _t1070 = _t1069*_t300;
  const double _t1071 = _t1066 + _t1068 + _t1070 - 0.2e1 / 0.3e1*_t308;
  const double _t1072 = -_t1042*_t13;
  const double _t1073 = _hc4[5]*_t81;
  const double _t1074 = _t298*_t307;
  const double _t1075 = _hc4[12]*_t11;
  const double _t1076 = _hc4[9]*_t86;
  const double _t1077 = _t1076*_t300;
  const double _t1078 = _t310*_t81;
  const double _t1079 = _t1016*_t97 + _t1045*_t1073 + _t1054*_t1075 + _t1056*_t1078 + _t1072 - 0.1e1 / 0.2e1*_t1074 - 0.1e1 / 0.2e1*_t1077 + _t1078*_t298;
  const double _t1220 = _hc4[9]*_t158*_t6*_t8*_t81*_t9 + (0.4e1 / 0.9e1)*_t13*_t284*_t8*_t9 - _t309 - 0.2e1*_t455 - _t529;
  const double _t1221 = _hc4[9]*_t87;
  const double _t1225 = _hc4[5]*_t1224;
  const double _t1226 = _hc4[5]*_t158;
  const double _t1227 = _t1035*_t1073;
  const double _t1232 = _hc4[9]*_t1231;
  const double _t1233 = _t1076*_t81;
  const double _t1234 = _t1233*_t158;
  const double _t1235 = _t1072 - 0.1e1 / 0.3e1*_t1234;
  const double _t1236 = _t1*_t1225 + _t1075*_t1228 + _t1206*_t97 - _t1221*_t300 + _t1226*_t286 + _t1227 + _t1229*_t310 - _t1230*_t1232 + _t1235 - _t298*_t456;
  const double _t1240 = _hc0[9]*_hc2[0];
  const double _t1241 = _t1240*_t82;
  const double _t1243 = _t1011*_t278;
  const double _t1244 = _t162*_t461;
  const double _t1245 = _t163*_t282;
  const double _t1246 = (0.1e1 / 0.2e1)*_t1245;
  const double _t1250 = _hc0[9]*_hc2[5];
  const double _t1251 = _t1250*_t162;
  const double _t1252 = _t1022*_t280;
  const double _t1253 = _t1026*_t163;
  const double _t1254 = _t163*_t281;
  const double _t1268 = my_piecewise3(_t30, 0, _t1023*_t275 + _t1027*_t1247 + _t1028*_t1249 + _t1239*_t84 + _t1241*_t275 + _t1242*_t1243 + _t1244*_t276 + _t1246*_t276 + _t1251*_t283 + _t1252*_t163 + _t1253*_t283 + _t1254*_t294 + _t1256*_t467 + _t1267*_t91 + _t294*_t464 + _t465*_t472);
  const double _t1374 = (0.1e1 / 0.2e1)*_t98;
  const double _t1380 = (0.1e1 / 0.2e1)*_t530;
  const double _t1382 = _t1035*_t1226;
  const double _t1384 = _hc4[5]*_t1;
  const double _t1387 = _t1073*_t286 + _t1075*_t1385 + _t1078*_t526 - _t1221*_t524 - _t1232*_t1386 + _t1235 + _t1382 + _t1383*_t1384 + _t454 - _t456*_t526;
  const double _t1390 = _t1240*_t162;
  const double _t1391 = _t1011*_t534;
  const double _t1393 = _t1026*_t535;
  const double _t1395 = _t1250*_t534;
  const double _t1397 = _t1251*_t163;
  const double _t1398 = _t1022*_t535;
  const double _t1400 = 0.2e1*_t1254;
  const double _t1403 = my_piecewise3(_t30, 0, _t1023*_t1392 + _t1031*_t1391 + _t1245*_t275 + _t1253*_t1399 - _t1369*_t83 + _t1390*_t275 + _t1393*_t1394 + _t1395*_t1396 + _t1397*_t82 + _t1398*_t90 + _t1400*_t472 + _t1402*_t91 - _t460 + _t462*_t525 + _t463*_t472 + _t466*_t539 + _t467*_t539);
  const double _t1533 = (_t159 * _t159 * _t159);
  const double _t1536 = _t1069*_t524;
  const double _t1537 = _t1067*_t526;
  const double _t1538 = _t1066 + _t1536 + _t1537 - 0.2e1 / 0.3e1*_t528;
  const double _t1539 = _t1076*_t524;
  const double _t1541 = _t158*_t310;
  const double _t1542 = _t1045*_t1226 + _t1072 + _t1075*_t1529 + _t1530*_t97 + _t1532*_t1541 - 0.1e1 / 0.2e1*_t1539 - _t1540*_t307 + _t1541*_t526;
  const double _t1549 = (0.3e1 / 0.2e1)*_t1395;
  const double _t1550 = (0.3e1 / 0.2e1)*_t463;
  const double _t1558 = my_piecewise3(_t30, 0, _t1011*_t1546 + _t1022*_t1547 + _t1244*_t1531 + _t1244*_t525 + _t1245*_t1548 + _t1248*_t1549 + _t1254*_t1554 + _t1254*_t539 + (0.3e1 / 0.2e1)*_t1393*_t162 + _t1545*_t84 + _t1550*_t539 + _t1557*_t91);
  const double _t1565 = 0.2e1*_t92;
  const double _t851 = _t270*_t92;
  const double _t852 = _t295*_t76;
  const double _t854 = _t55*_t853;
  const double _t857 = _hc9[2]*_t856;
  const double _t858 = _t857*gaa;
  const double _t860 = _t227*_t859;
  const double _t862 = _hc10[12]*params->c_ss[1];
  const double _t863 = _t861*_t862;
  const double _t866 = _t231*_t233;
  const double _t869 = _t237*_t666;
  const double _t873 = _hc9[3]*_t872;
  const double _t874 = _hc10[12]*_t226;
  const double _t879 = _hc10[5]*params->c_ss[2];
  const double _t880 = _hc10[9]*_t879;
  const double _t882 = (0.224e3 / 0.3e1)*_t858;
  const double _t884 = _t249*_t856;
  const double _t885 = _t884*gaa;
  const double _t886 = (0.560e3 / 0.9e1)*_t869;
  const double _t887 = (0.128e3 / 0.9e1)*_t873;
  const double _t888 = (0.1760e4 / 0.27e2)*_t223*_t253;
  const double _t890 = _hc9[1]*_t247;
  const double _t891 = _hc9[2]*_t890;
  const double _t892 = _t872*_t891;
  const double _t894 = ((_hc9[0]) * (_hc9[0]) * (_hc9[0]));
  const double _t895 = ((_hc9[1]) * (_hc9[1]) * (_hc9[1]))*_t894;
  const double _t896 = _t872*_t895;
  const double _t897 = _hc10[0]*((_hc10[5]) * (_hc10[5]) * (_hc10[5]));
  const double _t898 = _t36*_t897;
  const double _t899 = _hc10[12]*_t71;
  const double _t902 = _hc9[2]*_t67;
  const double _t903 = _t264*_t902;
  const double _t906 = _t903*_t905;
  const double _t908 = _hc10[5]*_hc10[9];
  const double _t909 = _t259*_t908;
  const double _t910 = (0.2560e4 / 0.9e1)*_t74;
  const double _t911 = _t249*_t264;
  const double _t912 = _t905*_t911;
  const double _t915 = _t237*_t914;
  const double _t916 = _t592*params->c_ss[4];
  const double _t917 = _t915*_t916;
  const double _t919 = _hc10[9]*_t70;
  const double _t920 = _t265*_t919;
  const double _t924 = _t243*_t33;
  const double _t925 = _t265*_t924;
  const double _t926 = -_t239*_t878 - _t245*_t877 - _t256*_t901 - 0.800e3 / 0.3e1*_t260*_t900 - _t68*_t882 - _t68*_t886 - _t68*_t887 - 0.1120e4 / 0.3e1*_t74*_t885 - 0.640e3 / 0.3e1*_t74*_t892 - _t75*_t882 - _t75*_t886 - _t75*_t887 - _t854*ta - _t855*_t858 - _t860*ta - _t863*_t865 - _t866*_t867 - _t868*_t869 - _t870*_t873 - _t874*_t876 - 0.1000e4 / 0.9e1*_t875*_t898 - 0.500e3 / 0.27e2*_t875*_t899 - 0.500e3 / 0.3e1*_t875*_t909 - _t880*_t881 - _t883*_t885 - _t888*ta - _t889*_t892 - _t893*_t896 - _t896*_t910 - _t906*_t907 - _t912*_t913 - 0.800e3*_t917*ta - _t918*_t920*_t922 - _t922*_t923*_t925;
  const double _t927 = _t32*_t926;
  const double _t928 = _t134*_t373;
  const double _t929 = _t129*_t382;
  const double _t930 = _hc7[5]*_t223;
  const double _t931 = (0.880e3 / 0.27e2)*_t103;
  const double _t932 = _t930*_t931;
  const double _t933 = _hc7[12]*_t103;
  const double _t934 = (0.880e3 / 0.9e1)*_t107;
  const double _t935 = _t930*_t934;
  const double _t936 = _hc7[5]*params->c_os[1];
  const double _t937 = _hc7[9]*_t936;
  const double _t938 = (0.880e3 / 0.27e2)*_t110;
  const double _t939 = _t930*_t938;
  const double _t940 = _hc7[12]*_t107;
  const double _t941 = (0.400e3 / 0.3e1)*_t107;
  const double _t942 = _hc7[9]*_t900;
  const double _t943 = _hc7[12]*_t110;
  const double _t944 = (0.1250e4 / 0.3e1)*_t332;
  const double _t945 = _hc7[5]*_hc7[9];
  const double _t946 = _t875*_t945;
  const double _t947 = (0.880e3 / 0.9e1)*_t114;
  const double _t948 = _t930*_t947;
  const double _t949 = _t50*_t945;
  const double _t950 = ((_hc7[0]) * (_hc7[0]) * (_hc7[0]));
  const double _t951 = _t950*params->c_os[2];
  const double _t952 = (0.5000e4 / 0.9e1)*_t951;
  const double _t953 = ((_hc7[5]) * (_hc7[5]) * (_hc7[5]));
  const double _t954 = _t875*_t953;
  const double _t955 = (0.2000e4 / 0.3e1)*_t332;
  const double _t956 = _t320*_t900;
  const double _t957 = _hc7[12]*_t114;
  const double _t958 = (0.400e3 / 0.3e1)*_t114;
  const double _t959 = (0.1250e4 / 0.3e1)*_t338;
  const double _t960 = _t51*_t950;
  const double _t961 = (0.5000e4 / 0.9e1)*_t960;
  const double _t962 = (0.2000e4 / 0.3e1)*_t338;
  const double _t963 = (0.616e3 / 0.81e2)*_t122;
  const double _t964 = _t856*_t963;
  const double _t965 = _t117*_t964;
  const double _t966 = _t126*_t964;
  const double _t967 = _t349*_t904;
  const double _t970 = _t358*_t969;
  const double _t971 = (0.64e2 / 0.81e2)*_t970;
  const double _t972 = _t117*_t971;
  const double _t976 = _t126*_t973;
  const double _t977 = _t974*_t976;
  const double _t979 = _t117*_t975;
  const double _t981 = _t121*_t980;
  const double _t982 = (0.64e2 / 0.27e2)*_t981;
  const double _t983 = (0.200e3 / 0.27e2)*_t122;
  const double _t986 = _hc7[9]*_t348;
  const double _t987 = _t986*gaa;
  const double _t988 = _t985*_t987;
  const double _t989 = _t370*_t904;
  const double _t990 = _t320*params->c_os[4];
  const double _t991 = _t990*gaa;
  const double _t992 = _t985*_t991;
  const double _t993 = ((_hc15[1]) * (_hc15[1]) * (_hc15[1]));
  const double _t994 = (0.1e1 / ((_hc8[0]) * (_hc8[0]) * POW_1_3(_hc8[0])));
  const double _t995 = _t993*_t994;
  const double _t996 = _t364*_t995;
  const double _t997 = _t27*_t996;
  const double _t998 = (0.128e3 / 0.729e3)*_t997;
  const double _t999 = _hc7[9]*_t369;
  const double _t1000 = _t122*_t999;
  const double _t1001 = _t1000*_t985;
  const double _t1003 = _t331*params->c_os[3];
  const double _t1004 = _t1003*_t320;
  const double _t1005 = _t1004*_t985;
  const double _t1006 = (0.1000e4 / 0.9e1)*_t122;
  const double _t1007 = _t1006*gaa;
  const double _t1008 = (0.160e3 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[5]*_t119*_t27*_t353*_t364*_t978*params->c_os[4]*ta + (0.160e3 / 0.9e1)*_hc15[1]*_hc7[5]*_t106*_t119*_t27*_t353*_t364*_t978*params->c_os[3]*ta + (0.176e3 / 0.27e2)*_hc15[1]*_t119*_t27*_t353*_t364*_t47*_t968*params->c_os[4] + (0.176e3 / 0.27e2)*_hc15[1]*_t119*_t27*_t353*_t364*_t48*_t968*params->c_os[3] + (0.160e3 / 0.81e2)*_hc7[0]*_hc7[5]*_t353*_t355*_t356*_t357*_t978*params->c_os[4]*ta + (0.160e3 / 0.27e2)*_hc7[5]*_t106*_t353*_t355*_t356*_t357*_t978*params->c_os[3]*ta - _t1001*_t1002 - _t1005*_t1007 - _t317*_t878 - _t322*_t877 - _t328*_t878 - _t336*_t878 + (0.176e3 / 0.81e2)*_t353*_t355*_t356*_t357*_t47*_t968*params->c_os[4] + (0.176e3 / 0.81e2)*_t353*_t355*_t356*_t357*_t48*_t968*params->c_os[3] - _t876*_t933 - _t876*_t943 - _t881*_t937 - _t881*_t940 - _t881*_t949 - _t881*_t957 - _t932*ta - _t935*ta - _t939*ta - _t941*_t942 - _t942*_t958 - _t944*_t946 - _t946*_t959 - _t948*ta - _t952*_t954 - _t954*_t961 - _t955*_t956 - _t956*_t962 - _t965*gaa - _t966*gaa - 0.760e3 / 0.27e2*_t967*ta - _t971*_t977 - _t972*_t975 - _t977*_t982 - _t977*_t998 - _t979*_t982 - _t979*_t998 - _t983*_t988 - _t983*_t992 - 0.760e3 / 0.9e1*_t989*ta;
  const double _t1009 = _t1008*_t53;
  const double _t1053 = _t1052*_t37;
  const double _t1055 = _hc3[12]*_t299;
  const double _t1058 = _hc5[12]*_t40;
  const double _t1060 = _t298*_t304;
  const double _t1062 = _hc3[5]*_hc5[9];
  const double _t1063 = _t1062*_t302;
  const double _t1064 = _hc5[5]*_t301;
  const double _t1065 = (0.3e1 / 0.2e1)*_t447;
  const double _t1080 = my_piecewise3(_t39, 0, _t1016*_t95 + _t1054*_t1055 + _t1056*_t446 + _t1057*_t1058 + _t1059*_t1060 + _t1059*_t1064 + _t1061*_t1063 + _t1065*_t311 + _t1071*_t451 + _t1079*_t99 + _t298*_t446 + _t311*_t451);
  const double _t1081 = _t1080*_t46;
  const double _t1083 = _t1082*_t131;
  const double _t1084 = -_t1083;
  const double _t1085 = _t15*_t379;
  const double _t1089 = _hc6[9]*_t1088;
  const double _t1090 = -_hc6[12]*_t377;
  const double _t1091 = _hc6[10]*_t82 + _t1090;
  const double _t1092 = _hc6[10]*_t377;
  const double _t1093 = _hc6[7]*_t82 - _t1092;
  const double _t1094 = _hc6[6]*_t276 + _t1089 - _t1091*_t377 + _t1093*_t82;
  const double _t1095 = _hc6[6]*_t1088;
  const double _t1096 = -_hc6[7]*_t377;
  const double _t1097 = _hc6[3]*_t82 + _t1096;
  const double _t1098 = _hc6[2]*_t276 - _t1093*_t377 + _t1095 + _t1097*_t82;
  const double _t1099 = _hc6[1]*_t1017 - _t1052 - _t1080 + _t1084 + _t1085*_t1086 + _t1087*_t381 - _t1094*_t377 + _t1098*_t82;
  const double _t1100 = _t1099*_t52;
  const double _t1101 = _t1009 + _t1053 + _t1081 + _t1100 + 0.3e1*_t851 + 0.3e1*_t852 + _t927 + 0.3e1*_t928 + 0.3e1*_t929;
  const double _t1102 = _t164*_t270;
  const double _t1103 = _t156*_t312;
  const double _t1104 = _t473*_t76;
  const double _t1105 = 0.2e1*_t134;
  const double _t1106 = _t178*_t373;
  const double _t1107 = _t176*_t382;
  const double _t1108 = 0.2e1*_t478;
  const double _t1110 = _hc7[6]*_t116;
  const double _t1111 = _t1110*_t390;
  const double _t1112 = _t1109*_t1111;
  const double _t1113 = _t314*_t394;
  const double _t1114 = _t1109*_t1113;
  const double _t1116 = _hc7[10]*_t1115;
  const double _t1117 = (0.250e3 / 0.27e2)*_t390;
  const double _t1118 = _t1116*_t1117;
  const double _t1120 = _t1110*_t398;
  const double _t1121 = _t1119*_t1120;
  const double _t1122 = _t233*_t326;
  const double _t1123 = (0.250e3 / 0.27e2)*_t394;
  const double _t1124 = _t1122*_t1123;
  const double _t1126 = _hc7[6]*_t936;
  const double _t1127 = _t1126*_t138;
  const double _t1128 = _t1125*_t1127;
  const double _t1129 = _t1110*ta;
  const double _t1130 = _t110*_t138;
  const double _t1131 = _t314*ta;
  const double _t1132 = (0.2000e4 / 0.9e1)*_t332;
  const double _t1133 = _t1132*_t424;
  const double _t1134 = _t1109*_t1131;
  const double _t1135 = (0.250e3 / 0.9e1)*_t398;
  const double _t1136 = _t1116*_t1135;
  const double _t1137 = _t1116*_t138;
  const double _t1138 = (0.250e3 / 0.27e2)*_t110;
  const double _t1139 = _t1137*_t1138;
  const double _t1140 = (0.1250e4 / 0.9e1)*_t332;
  const double _t1141 = _t1122*_t1140;
  const double _t1142 = _t1115*_t332;
  const double _t1143 = (0.2500e4 / 0.9e1)*_t1142;
  const double _t1144 = _hc7[6]*_t138;
  const double _t1145 = _hc7[5]*_t1144;
  const double _t1146 = _t1143*_t1145;
  const double _t1147 = _t1119*_t114;
  const double _t1148 = (0.250e3 / 0.27e2)*_t1122;
  const double _t1149 = _t1148*_t409;
  const double _t1150 = _t1145*_t50;
  const double _t1151 = _t1125*_t1150;
  const double _t1152 = (0.2000e4 / 0.9e1)*_t338;
  const double _t1153 = _t1152*_t424;
  const double _t1154 = _t335*_t952;
  const double _t1155 = (0.250e3 / 0.9e1)*_t114;
  const double _t1156 = _t1137*_t1155;
  const double _t1157 = (0.1250e4 / 0.9e1)*_t338;
  const double _t1158 = _t1122*_t1157;
  const double _t1159 = _t1115*_t338;
  const double _t1160 = (0.2500e4 / 0.9e1)*_t1159;
  const double _t1161 = _t1145*_t1160;
  const double _t1162 = _t335*_t961;
  const double _t1164 = _t1163*_t166;
  const double _t1165 = (0.440e3 / 0.81e2)*_t122;
  const double _t1166 = _t1165*_t348;
  const double _t1167 = _t1164*_t1166;
  const double _t1168 = _t427*gbb;
  const double _t1169 = _t1131*_t348;
  const double _t1170 = (0.320e3 / 0.81e2)*_t1169;
  const double _t1171 = _t1144*tb;
  const double _t1172 = _t1171*_t346;
  const double _t1173 = _t348*gaa;
  const double _t1174 = _t1173*_t122;
  const double _t1175 = (0.400e3 / 0.81e2)*_t1174;
  const double _t1176 = _t347*params->c_os[4];
  const double _t1177 = _t1176*_t424;
  const double _t1181 = _t1180*_t972;
  const double _t1182 = _t174*_t354;
  const double _t1183 = _t1182*_t971;
  const double _t1184 = (0.200e3 / 0.81e2)*_t427;
  const double _t1185 = _t1122*_t348;
  const double _t1186 = _t1184*_t1185;
  const double _t1187 = _t437*_t853;
  const double _t1188 = (0.320e3 / 0.27e2)*_t1131;
  const double _t1190 = _t1189*_t436;
  const double _t1191 = _t1180*_t431;
  const double _t1192 = _t1182*_t982;
  const double _t1193 = _t335*params->c_os[4];
  const double _t1194 = _t1184*_t1193;
  const double _t1195 = _t1144*_t1178;
  const double _t1196 = (0.200e3 / 0.27e2)*_t1122;
  const double _t1198 = _t166*_t347;
  const double _t1199 = _t1003*_t1178;
  const double _t1200 = _t1198*_t1199;
  const double _t1201 = _t1182*_t998;
  const double _t1202 = (0.1000e4 / 0.27e2)*_t1003;
  const double _t1203 = _t1202*_t335;
  const double _t1204 = (0.160e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[1]*_t119*_t138*_t27*_t352*_t353*_t364*params->c_os[4]*tb + (0.320e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[5]*_t119*_t172*_t27*_t345*_t364*gaa*gbb*params->c_os[4]*ta + (0.160e3 / 0.27e2)*_hc15[1]*_hc7[1]*_t106*_t119*_t138*_t27*_t352*_t353*_t364*params->c_os[3]*tb + (0.320e3 / 0.27e2)*_hc15[1]*_hc7[5]*_t106*_t119*_t172*_t27*_t345*_t364*gaa*gbb*params->c_os[3]*ta + (0.176e3 / 0.81e2)*_hc15[1]*_t119*_t172*_t223*_t27*_t364*_t47*gaa*gbb*params->c_os[4] + (0.176e3 / 0.81e2)*_hc15[1]*_t119*_t172*_t223*_t27*_t364*_t48*gaa*gbb*params->c_os[3] + (0.160e3 / 0.243e3)*_hc7[0]*_hc7[1]*_t138*_t352*_t353*_t355*_t356*_t357*params->c_os[4]*tb + (0.320e3 / 0.243e3)*_hc7[0]*_hc7[5]*_t172*_t345*_t355*_t356*_t357*gaa*gbb*params->c_os[4]*ta + (0.160e3 / 0.81e2)*_hc7[1]*_t106*_t138*_t352*_t353*_t355*_t356*_t357*params->c_os[3]*tb + (0.320e3 / 0.81e2)*_hc7[5]*_t106*_t172*_t345*_t355*_t356*_t357*gaa*gbb*params->c_os[3]*ta - _t1109*_t1129*_t1130 - _t1109*_t1195*_t436 - _t1112*ta - _t1114*ta - _t1118*tb - _t1121*ta - _t1124*tb - _t1128*tb - _t1129*_t1147*_t138 - _t1131*_t1133 - _t1131*_t1153 - _t1134*_t409 - _t1136*tb - _t1139*tb - _t1141*_t424 - _t1146*tb - _t1149*tb - _t1151*tb - _t1154*_t424 - _t1156*tb - _t1158*_t424 - _t1161*tb - _t1162*_t424 - _t1167*gaa - _t1168*_t1170 - _t1168*_t1203 - _t1172*_t1175 - _t1177*_t1179 - _t1181*gbb - _t1183*gbb - _t1186*gbb - _t1187*gaa - _t1188*_t1190 - _t1190*_t1196 - _t1191*_t982 - _t1191*_t998 - _t1192*gbb - _t1194*gbb - _t1197*_t1200 - _t1201*gbb + (0.176e3 / 0.243e3)*_t172*_t223*_t355*_t356*_t357*_t47*gaa*gbb*params->c_os[4] + (0.176e3 / 0.243e3)*_t172*_t223*_t355*_t356*_t357*_t48*gaa*gbb*params->c_os[3];
  const double _t1205 = _t1204*_t53;
  const double _t1207 = _hc3[9]*_hc5[0];
  const double _t1208 = _t1207*_t81;
  const double _t1209 = _t158*_t445;
  const double _t1210 = _t1055*_t300;
  const double _t1211 = _t304*_t98;
  const double _t1212 = _t159*_t304;
  const double _t1213 = (0.1e1 / 0.2e1)*_t1212;
  const double _t1215 = _hc3[9]*_hc5[5];
  const double _t1216 = _t1215*_t158;
  const double _t1217 = _t1058*_t302;
  const double _t1218 = _t1062*_t159;
  const double _t1219 = _t159*_t303;
  const double _t1237 = my_piecewise3(_t39, 0, _t1063*_t1214 + _t1064*_t448 + _t1206*_t95 - _t1208*_t275 + _t1209*_t298 + _t1210*_t158 - _t1211*_t275 + _t1213*_t298 + _t1216*_t305 + _t1217*_t159 + _t1218*_t305 + _t1219*_t311 + _t1220*_t451 + _t1236*_t99 + _t311*_t450 + _t447*_t457);
  const double _t1238 = _t1237*_t46;
  const double _t1269 = _t1268*_t37;
  const double _t1270 = _hc6[7]*_t162 - _t1092;
  const double _t1271 = _hc6[10]*_t162 + _t1090;
  const double _t1272 = _t1089 - _t1271*_t377;
  const double _t1273 = _hc6[6]*_t275 + _t1270*_t82 + _t1272;
  const double _t1274 = _hc6[3]*_t162 + _t1096;
  const double _t1275 = _t1095 - _t1270*_t377;
  const double _t1276 = _hc6[2]*_t275 + _t1274*_t82 + _t1275;
  const double _t1277 = _hc6[1]*_t1239 + _t1084 + _t1088*_t379 + _t1088*_t476 - _t1237 - _t1268 - _t1273*_t377 + _t1276*_t82 + _t275*_t381 + _t276*_t475;
  const double _t1278 = _t1277*_t52;
  const double _t1279 = 0.2e1*_t385 + 0.2e1*_t386 + 0.2e1*_t387 + 0.2e1*_t388 + 0.2e1*_t443 + 0.2e1*_t459 + 0.2e1*_t474 + 0.2e1*_t479;
  const double _t1280 = _t100*_t522;
  const double _t1281 = _t540*_t76;
  const double _t1282 = _t134*_t574;
  const double _t1283 = _t129*_t576;
  const double _t1284 = _t172*_t389;
  const double _t1285 = _t103*_t1284;
  const double _t1286 = _t1109*_t1285;
  const double _t1287 = _t102*params->c_os[1];
  const double _t1288 = _t1109*_t542;
  const double _t1289 = _t1287*_t1288;
  const double _t1290 = _hc7[7]*_t56;
  const double _t1291 = _t103*_t1290;
  const double _t1293 = _t1291*_t1292;
  const double _t1294 = _t107*_t1119;
  const double _t1295 = _t1284*_t1294;
  const double _t1296 = _hc7[1]*params->c_os[1];
  const double _t1297 = _t1296*_t389;
  const double _t1299 = _t1297*_t1298;
  const double _t1300 = _t493*_t551;
  const double _t1301 = (0.250e3 / 0.27e2)*_t1287;
  const double _t1302 = _t1300*_t1301;
  const double _t1303 = _t110*_t1284;
  const double _t1304 = _t1109*_t1303;
  const double _t1305 = _t1132*_t542;
  const double _t1306 = _t102*_t415;
  const double _t1307 = _t102*_t50;
  const double _t1308 = _t1288*_t1307;
  const double _t1310 = _t107*_t1290;
  const double _t1311 = _t1309*_t1310;
  const double _t1312 = _t110*_t1290;
  const double _t1313 = _t1292*_t1312;
  const double _t1314 = (0.2500e4 / 0.9e1)*_t332;
  const double _t1315 = _t1314*_t512;
  const double _t1316 = _t389*ta;
  const double _t1317 = _hc7[1]*_t1316;
  const double _t1318 = _t102*_t1300;
  const double _t1319 = _t1140*_t1318;
  const double _t1320 = _t1147*_t1284;
  const double _t1321 = _t1317*_t50;
  const double _t1322 = (0.250e3 / 0.27e2)*_t50;
  const double _t1323 = _t1318*_t1322;
  const double _t1324 = _t1152*_t542;
  const double _t1325 = _t102*_t556;
  const double _t1326 = _t1325*_t952;
  const double _t1327 = _t114*_t1290;
  const double _t1328 = _t1309*_t1327;
  const double _t1329 = (0.2500e4 / 0.9e1)*_t338;
  const double _t1330 = _t1329*_t512;
  const double _t1331 = _t1157*_t1318;
  const double _t1332 = _t1325*_t961;
  const double _t1333 = _t542*tb;
  const double _t1334 = (0.320e3 / 0.81e2)*_t1333*_t348;
  const double _t1336 = _t1165*_t620;
  const double _t1337 = _t348*gbb;
  const double _t1338 = _t1337*_t566;
  const double _t1339 = _hc7[1]*params->c_os[4];
  const double _t1340 = _t1339*_t428;
  const double _t1341 = _t566*gbb;
  const double _t1342 = (0.400e3 / 0.81e2)*_t1341;
  const double _t1344 = _t1343*_t972;
  const double _t1345 = _t127*_t570;
  const double _t1346 = _t1345*_t971;
  const double _t1347 = (0.200e3 / 0.81e2)*_t423;
  const double _t1348 = _t1300*_t348;
  const double _t1349 = (0.320e3 / 0.27e2)*_t1333;
  const double _t1350 = _t422*_t436;
  const double _t1352 = _t1351*_t436;
  const double _t1353 = _t1352*_t428;
  const double _t1354 = _t1343*_t621;
  const double _t1355 = _t1345*_t982;
  const double _t1356 = _t556*params->c_os[4];
  const double _t1359 = _t1358*_t389;
  const double _t1360 = (0.200e3 / 0.27e2)*_t1300;
  const double _t1361 = _hc7[1]*_t1003;
  const double _t1362 = _t1361*_t428;
  const double _t1363 = (0.2000e4 / 0.27e2)*_t1341;
  const double _t1364 = _t1345*_t998;
  const double _t1365 = _t1202*_t556;
  const double _t1366 = (0.320e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[1]*_t116*_t119*_t27*_t364*_t564*gaa*gbb*params->c_os[4]*tb + (0.160e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[5]*_t119*_t27*_t364*_t56*_t568*_t569*params->c_os[4]*ta + (0.320e3 / 0.27e2)*_hc15[1]*_hc7[1]*_t106*_t116*_t119*_t27*_t364*_t564*gaa*gbb*params->c_os[3]*tb + (0.160e3 / 0.27e2)*_hc15[1]*_hc7[5]*_t106*_t119*_t27*_t364*_t56*_t568*_t569*params->c_os[3]*ta + (0.176e3 / 0.81e2)*_hc15[1]*_t116*_t119*_t27*_t364*_t47*_t481*gaa*gbb*params->c_os[4] + (0.176e3 / 0.81e2)*_hc15[1]*_t116*_t119*_t27*_t364*_t48*_t481*gaa*gbb*params->c_os[3] + (0.320e3 / 0.243e3)*_hc7[0]*_hc7[1]*_t116*_t355*_t356*_t357*_t564*gaa*gbb*params->c_os[4]*tb + (0.160e3 / 0.243e3)*_hc7[0]*_hc7[5]*_t355*_t356*_t357*_t56*_t568*_t569*params->c_os[4]*ta + (0.320e3 / 0.81e2)*_hc7[1]*_t106*_t116*_t355*_t356*_t357*_t564*gaa*gbb*params->c_os[3]*tb + (0.160e3 / 0.81e2)*_hc7[5]*_t106*_t355*_t356*_t357*_t56*_t568*_t569*params->c_os[3]*ta + (0.176e3 / 0.243e3)*_t116*_t355*_t356*_t357*_t47*_t481*gaa*gbb*params->c_os[4] + (0.176e3 / 0.243e3)*_t116*_t355*_t356*_t357*_t48*_t481*gaa*gbb*params->c_os[3] - _t1286*ta - _t1289*ta - _t1293*ta - _t1295*ta - _t1298*_t1321 - _t1299*ta - _t1302*ta - _t1304*ta - _t1305*_t1306 - _t1306*_t1324 - _t1308*ta - _t1311*ta - _t1313*ta - _t1315*_t1317 - 0.400e3 / 0.81e2*_t1316*_t1338 - _t1317*_t1330 - _t1319*ta - _t1320*ta - _t1323*ta - _t1326*ta - _t1328*ta - _t1331*ta - _t1332*ta - _t1334*_t423 - _t1335*_t1336 - _t1340*_t1342 - _t1344*gaa - _t1346*gaa - _t1347*_t1348 - _t1347*_t1356 - _t1349*_t1350 - _t1350*_t1360 - _t1353*gbb - _t1354*_t982 - _t1354*_t998 - _t1355*gaa - _t1357*_t1359*_t436 - _t1362*_t1363 - _t1364*gaa - _t1365*_t423;
  const double _t1367 = _t1366*_t53;
  const double _t1370 = _t1207*_t158;
  const double _t1371 = _t1055*_t524;
  const double _t1372 = _t1062*_t527;
  const double _t1375 = _t1215*_t524;
  const double _t1376 = _t304*_t526;
  const double _t1377 = _t1216*_t159;
  const double _t1378 = _t1058*_t527;
  const double _t1379 = _t1218*_t158;
  const double _t1381 = 0.2e1*_t1219;
  const double _t1388 = my_piecewise3(_t39, 0, -_t1212*_t275 + _t1369*_t94 - _t1370*_t275 + _t1371*_t81 + _t1372*_t1373 + _t1374*_t1375 + _t1374*_t1376 + _t1377*_t81 + _t1378*_t98 + _t1379*_t98 + _t1380*_t447 + _t1381*_t457 + _t1387*_t99 + _t444 + _t446*_t526 + _t449*_t457 + _t451*_t530);
  const double _t1389 = _t1388*_t46;
  const double _t1404 = _t1403*_t37;
  const double _t1405 = _hc6[6]*_t525 + _t1270*_t162 + _t1272;
  const double _t1406 = _t1405*_t377;
  const double _t1407 = _hc6[2]*_t525 + _t1274*_t162 + _t1275;
  const double _t1408 = -_hc6[1]*_t1015 - _hc6[1]*_t274 + 0.4e1*_t1*_t273*_t475 - _t1083 - _t1388 + (0.4e1 / 0.9e1)*_t14*_t284*_t476*_t8 - _t1403 - _t1406 + _t1407*_t82;
  const double _t1409 = _t1408*_t52;
  const double _t1410 = 0.6e1*_t156;
  const double _t1411 = 0.6e1*_t178;
  const double _t1412 = 0.3e1*_t522;
  const double _t1413 = 0.3e1*_t156;
  const double _t1415 = _hc11[2]*_t1414;
  const double _t1416 = _t1415*gbb;
  const double _t1417 = _t1351*_t137;
  const double _t1419 = _t1418*_t485;
  const double _t1420 = _t144*_t742;
  const double _t1422 = _hc11[3]*_t786;
  const double _t1423 = _t1421*_t1422;
  const double _t1425 = _hc12[12]*params->c_ss[1];
  const double _t1426 = _t1424*_t1425;
  const double _t1429 = _t491*_t493;
  const double _t1431 = (0.224e3 / 0.3e1)*_t1416;
  const double _t1432 = _hc12[0]*_hc12[12];
  const double _t1433 = _t1432*params->c_ss[2];
  const double _t1438 = _hc12[5]*_t496;
  const double _t1440 = _t1414*_t505;
  const double _t1441 = _t1440*gbb;
  const double _t1442 = (0.560e3 / 0.9e1)*_t1420;
  const double _t1443 = (0.128e3 / 0.9e1)*_t1423;
  const double _t1445 = _hc11[1]*_t503;
  const double _t1446 = _hc11[2]*_t1445;
  const double _t1447 = _t1444*_t1446;
  const double _t1448 = (0.1760e4 / 0.27e2)*_t151*_t481;
  const double _t1449 = ((_hc11[0]) * (_hc11[0]) * (_hc11[0]));
  const double _t1450 = ((_hc11[1]) * (_hc11[1]) * (_hc11[1]))*_t1449;
  const double _t1451 = _t1444*_t1450;
  const double _t1452 = _hc12[0]*((_hc12[5]) * (_hc12[5]) * (_hc12[5]));
  const double _t1453 = _t1452*_t45;
  const double _t1454 = _hc12[12]*_t150;
  const double _t1457 = _hc11[2]*_t146;
  const double _t1458 = _t1457*_t517;
  const double _t1461 = _t1458*_t1460;
  const double _t1463 = _hc12[5]*_hc12[9];
  const double _t1464 = _t1463*_t514;
  const double _t1465 = (0.2560e4 / 0.9e1)*_t154;
  const double _t1466 = _t505*_t517;
  const double _t1467 = _t1460*_t1466;
  const double _t1470 = _t144*_t1469;
  const double _t1471 = _t648*params->c_ss[4];
  const double _t1472 = _t1470*_t1471;
  const double _t1475 = _hc12[9]*_t149;
  const double _t1476 = _t1475*_t518;
  const double _t1477 = _t43*_t500;
  const double _t1478 = _t1477*_t518;
  const double _t1479 = -_t1416*_t855 - _t1417*tb - _t1419*tb - _t1420*_t868 - _t1423*_t870 - _t1426*_t1428 - _t1429*_t1430 - _t1431*_t147 - _t1431*_t155 - _t1433*_t1435 - 0.1000e4 / 0.9e1*_t1434*_t1453 - 0.500e3 / 0.27e2*_t1434*_t1454 - 0.500e3 / 0.3e1*_t1434*_t1464 - _t1436*_t502 - _t1437*_t497 - _t1438*_t1439 - 0.1120e4 / 0.3e1*_t1441*_t154 - _t1441*_t883 - _t1442*_t147 - _t1442*_t155 - _t1443*_t147 - _t1443*_t155 - 0.640e3 / 0.3e1*_t1447*_t154 - _t1447*_t889 - _t1448*tb - _t1451*_t1465 - _t1451*_t893 - 0.800e3 / 0.3e1*_t1455*_t515 - _t1456*_t511 - _t1461*_t1462 - _t1467*_t1468 - 0.800e3*_t1472*tb - _t1474*_t1476*_t918 - _t1474*_t1478*_t923;
  const double _t1480 = _t1479*_t41;
  const double _t1481 = 0.3e1*_t178;
  const double _t1482 = 0.3e1*_t576;
  const double _t1483 = _hc7[1]*_t481;
  const double _t1484 = _t1483*_t931;
  const double _t1485 = _hc7[3]*_t103;
  const double _t1486 = _t1483*_t934;
  const double _t1487 = _hc7[2]*_t1296;
  const double _t1488 = _t1483*_t938;
  const double _t1489 = _hc7[2]*_t1455;
  const double _t1490 = _hc7[3]*_t107;
  const double _t1491 = _hc7[3]*_t110;
  const double _t1492 = _hc7[1]*_hc7[2];
  const double _t1493 = _t1434*_t1492;
  const double _t1494 = _t1483*_t947;
  const double _t1495 = _t1492*_t50;
  const double _t1496 = ((_hc7[1]) * (_hc7[1]) * (_hc7[1]));
  const double _t1497 = _t1434*_t1496;
  const double _t1498 = _t1455*_t546;
  const double _t1499 = _hc7[3]*_t114;
  const double _t1500 = _t1414*_t963;
  const double _t1501 = _t126*gbb;
  const double _t1502 = _t562*tb;
  const double _t1503 = _t122*_t1459;
  const double _t1504 = (0.760e3 / 0.27e2)*_t1503;
  const double _t1509 = _t126*_t1508;
  const double _t1511 = _t117*_t1508;
  const double _t1512 = _t983*gbb;
  const double _t1515 = _hc7[2]*_t348;
  const double _t1516 = _t1514*_t1515;
  const double _t1517 = _t571*tb;
  const double _t1518 = _t546*params->c_os[4];
  const double _t1519 = _t1514*_t1518;
  const double _t1520 = _hc7[2]*_t369;
  const double _t1521 = _t122*_t1520;
  const double _t1522 = _t1514*_t1521;
  const double _t1524 = _t1003*_t546;
  const double _t1525 = _t1514*_t1524;
  const double _t1526 = _t1006*gbb;
  const double _t1527 = (0.160e3 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[1]*_t119*_t1510*_t27*_t364*_t569*params->c_os[4]*tb + (0.160e3 / 0.9e1)*_hc15[1]*_hc7[1]*_t106*_t119*_t1510*_t27*_t364*_t569*params->c_os[3]*tb + (0.176e3 / 0.27e2)*_hc15[1]*_t119*_t1505*_t27*_t364*_t47*_t569*params->c_os[4] + (0.176e3 / 0.27e2)*_hc15[1]*_t119*_t1505*_t27*_t364*_t48*_t569*params->c_os[3] + (0.160e3 / 0.81e2)*_hc7[0]*_hc7[1]*_t1510*_t355*_t356*_t357*_t569*params->c_os[4]*tb + (0.160e3 / 0.27e2)*_hc7[1]*_t106*_t1510*_t355*_t356*_t357*_t569*params->c_os[3]*tb - _t1435*_t1485 - _t1435*_t1491 - _t1436*_t548 - _t1437*_t544 - _t1437*_t553 - _t1437*_t557 - _t1439*_t1487 - _t1439*_t1490 - _t1439*_t1495 - _t1439*_t1499 - _t1484*tb - _t1486*tb - _t1488*tb - _t1489*_t941 - _t1489*_t958 - _t1493*_t944 - _t1493*_t959 - _t1494*tb - _t1497*_t952 - _t1497*_t961 - _t1498*_t955 - _t1498*_t962 - _t1500*_t1501 - _t1500*_t431 - _t1502*_t1504 - 0.760e3 / 0.9e1*_t1503*_t1517 + (0.176e3 / 0.81e2)*_t1505*_t355*_t356*_t357*_t47*_t569*params->c_os[4] + (0.176e3 / 0.81e2)*_t1505*_t355*_t356*_t357*_t48*_t569*params->c_os[3] - _t1508*_t972 - _t1509*_t971 - _t1509*_t982 - _t1509*_t998 - _t1511*_t982 - _t1511*_t998 - _t1512*_t1516 - _t1512*_t1519 - _t1522*_t1523 - _t1525*_t1526;
  const double _t1528 = _t1527*_t53;
  const double _t1534 = (0.3e1 / 0.2e1)*_t1375;
  const double _t1535 = (0.3e1 / 0.2e1)*_t449;
  const double _t1543 = my_piecewise3(_t39, 0, _t1055*_t1529 + _t1058*_t1533 + _t1209*_t1532 + _t1209*_t526 + (0.3e1 / 0.2e1)*_t1212*_t526 + _t1219*_t1538 + _t1219*_t530 + (0.3e1 / 0.2e1)*_t1372*_t158 + _t1530*_t95 + _t1534*_t159 + _t1535*_t530 + _t1542*_t99);
  const double _t1544 = _t1543*_t46;
  const double _t1559 = _t1558*_t37;
  const double _t1561 = 0.2e1*_t475;
  const double _t1562 = _hc6[1]*_t1545 + _t1084 - _t1406 + _t1407*_t162 - _t1543 - _t1558 + _t1560*_t476 + _t1561*_t525;
  const double _t1563 = _t1562*_t52;
  const double _t1564 = _t1412*_t160 + _t1413*_t531 + _t1480 + _t1481*_t574 + _t1482*_t176 + _t1528 + _t1544 + _t1559 + _t1563;
  const double _t1567 = _t224*_t67;
  const double _t1569 = _t236*_t591;
  const double _t1572 = _hc9[3]*_t1571;
  const double _t1574 = (0.28e2 / 0.3e1)*_t1569;
  const double _t1575 = (0.16e2 / 0.3e1)*_t1572;
  const double _t1577 = _hc9[2]*_t247;
  const double _t1578 = _t1577*_t915;
  const double _t1579 = _t250*_t74;
  const double _t1581 = _t1571*_t895;
  const double _t1582 = _t264*_t346;
  const double _t1584 = _t1583*_t902;
  const double _t1585 = _t1582*_t1584;
  const double _t1586 = _t249*_t918;
  const double _t1587 = _t1582*_t1586;
  const double _t1588 = (0.320e3 / 0.3e1)*_t74;
  const double _t1589 = _t263*_t593;
  const double _t1590 = _t67*_t919;
  const double _t1591 = _t1590*_t591;
  const double _t1594 = _t1591*_t1593;
  const double _t1595 = _t67*_t924;
  const double _t1596 = _t1595*_t591;
  const double _t1598 = _t1566*_t224 + _t1567*_t585 + _t1567*_t589 + _t1568*_t1569 + _t1570*_t1572 + _t1573*_t250 + _t1574*_t68 + _t1574*_t75 + _t1575*_t68 + _t1575*_t75 + _t1576*_t1578 + 0.80e2*_t1578*_t74 + 0.100e3*_t1579 + _t1580*_t1581 + _t1581*_t1588 + _t1585 + _t1587 + _t1589*_t269 + _t1594*_t262 + 0.100e3*_t1596*_t1597;
  const double _t1599 = _t1598*_t32;
  const double _t1600 = _t187*_t295;
  const double _t1601 = (0.2e1 / 0.3e1)*_t360;
  const double _t1602 = (0.2e1 / 0.3e1)*_t362;
  const double _t1603 = _hc7[5]*_t348;
  const double _t1605 = _t1603*_t1604;
  const double _t1606 = _t359*gaa;
  const double _t1607 = (0.40e2 / 0.81e2)*_t1606;
  const double _t1608 = 0.2e1*_t365;
  const double _t1609 = _t1608*_t904;
  const double _t1610 = _t365*gaa;
  const double _t1611 = (0.40e2 / 0.27e2)*_t1610;
  const double _t1612 = (0.8e1 / 0.27e2)*_t970;
  const double _t1613 = _t117*_t1612;
  const double _t1615 = _t126*_t353;
  const double _t1616 = _t1615*_t978;
  const double _t1617 = (0.25e2 / 0.27e2)*_t122;
  const double _t1619 = _t1618*_t986;
  const double _t1621 = _hc7[5]*_t369;
  const double _t1622 = _t1604*_t1621;
  const double _t1623 = (0.40e2 / 0.27e2)*_t1606;
  const double _t1624 = (0.8e1 / 0.9e1)*_t981;
  const double _t1625 = _t117*_t1614;
  const double _t1626 = _t1618*_t990;
  const double _t1627 = _t1622*_t365;
  const double _t1630 = (0.16e2 / 0.243e3)*_t997;
  const double _t1631 = (0.125e3 / 0.9e1)*_t122;
  const double _t1632 = _t1004*_t1618;
  const double _t1633 = _t1000*_t1629 - _t117*_t1609 - _t126*_t1609 - _t1601*_t904 - _t1602*_t904 - _t1605*_t1607 - _t1605*_t1611 + _t1612*_t1616 + _t1613*_t1614 + _t1616*_t1624 + _t1616*_t1630 + _t1617*_t1619 + _t1617*_t1626 + _t1620*_t370 - _t1622*_t1623 + _t1624*_t1625 + _t1625*_t1630 - _t1627*_t1628 + _t1631*_t1632 + _t342 + _t344 + (0.40e2 / 0.9e1)*_t350;
  const double _t1634 = _t1633*_t53;
  const double _t1635 = _t191*_t382;
  const double _t1636 = _t1105*_t611 + _t1565*_t597 + _t1599 + _t1600 + _t1634 + _t1635;
  const double _t1637 = _t198*_t312;
  const double _t1639 = _t1638*_t782;
  const double _t1640 = _t1638*_t783;
  const double _t1641 = _t425*_t816;
  const double _t1643 = _t1603*_t1642;
  const double _t1644 = (0.22e2 / 0.27e2)*_t365;
  const double _t1645 = _t1644*_t223;
  const double _t1646 = _t138*_t621;
  const double _t1647 = _t1645*_t199;
  const double _t1648 = _t199*_t354;
  const double _t1649 = _t1617*_t348;
  const double _t1650 = _t138*_t1649;
  const double _t1651 = _t220*_t623;
  const double _t1652 = _t1621*_t1642;
  const double _t1653 = _t117*_t138;
  const double _t1654 = _t1653*_t354;
  const double _t1655 = _t1617*params->c_os[4];
  const double _t1656 = (0.40e2 / 0.9e1)*_t1610;
  const double _t1657 = _t326*_t818;
  const double _t1658 = (0.125e3 / 0.9e1)*_t1003;
  const double _t1659 = _t1122*_t1650 + _t1131*_t1641 + _t138*_t1613*_t354 + _t138*_t1655*_t335 - _t1607*_t1643 - _t1611*_t1643 + _t1612*_t1648 - _t1623*_t1652 + _t1624*_t1648 + _t1624*_t1654 + _t1630*_t1648 + _t1630*_t1654 - _t1639*gaa - _t1640*gaa - _t1645*_t1646 - _t1647*gaa + _t1651*ta - _t1652*_t1656 + _t1657*_t234 + _t1658*_t335*_t816;
  const double _t1660 = _t1659*_t53;
  const double _t1661 = _t200*_t382;
  const double _t1662 = _t1105*_t625 + _t1637 + _t1660 + _t1661;
  const double _t1663 = _t164*_t597;
  const double _t1664 = _t134*_t636;
  const double _t1665 = _t178*_t611;
  const double _t1666 = _t187*_t473;
  const double _t1667 = _t116*_t122;
  const double _t1668 = (0.20e2 / 0.81e2)*_t359;
  const double _t1669 = _t1668*_t348;
  const double _t1670 = _t1669*_t600;
  const double _t1671 = _t359*gbb;
  const double _t1672 = _t1671*_t172;
  const double _t1673 = (0.20e2 / 0.81e2)*_t1672;
  const double _t1674 = _t1603*_t603;
  const double _t1676 = _t174*_t600;
  const double _t1677 = (0.20e2 / 0.27e2)*_t365;
  const double _t1678 = _t1677*_t600;
  const double _t1679 = (0.20e2 / 0.27e2)*_t1603;
  const double _t1680 = _t1189*_t365;
  const double _t1681 = _t1680*_t603;
  const double _t1683 = _hc7[6]*ta;
  const double _t1684 = _t1683*tb;
  const double _t1685 = _t1682*_t1684;
  const double _t1686 = _t166*_t415;
  const double _t1687 = _t609*params->c_os[4];
  const double _t1688 = _t1675*_t431;
  const double _t1689 = _t359*_t369;
  const double _t1690 = (0.20e2 / 0.27e2)*_t1689;
  const double _t1691 = _t1690*_t600;
  const double _t1692 = _t1621*_t1672;
  const double _t1694 = _t369*_t424;
  const double _t1695 = (0.20e2 / 0.9e1)*_t365;
  const double _t1696 = (0.20e2 / 0.9e1)*_t1621;
  const double _t1697 = (0.25e2 / 0.9e1)*_t436;
  const double _t1698 = _t1612*_t1676*gbb + _t1613*_t1675*gbb + _t1624*_t1676*gbb + _t1624*_t1688 + _t1630*_t1676*gbb + _t1630*_t1688 + _t1649*_t1685 + _t1658*_t1686*_t609 + _t1667*_t426 - _t1670*_t424 - _t1673*_t1674 - _t1678*_t634 - _t1679*_t1681 - _t1681*_t1696 + _t1685*_t1697 + (0.25e2 / 0.27e2)*_t1686*_t1687 - _t1691*_t424 - _t1692*_t1693 - _t1694*_t1695*_t600 - _t419 - _t421 - _t433 - _t435 + _t438;
  const double _t1699 = _t1698*_t53;
  const double _t1700 = _t191*_t478;
  const double _t1701 = _t100*_t653;
  const double _t1702 = _t178*_t625;
  const double _t1703 = _t134*_t662;
  const double _t1704 = _t198*_t458;
  const double _t1705 = _t116*_t1606;
  const double _t1706 = (0.20e2 / 0.81e2)*_t1705;
  const double _t1707 = _t1669*_t656;
  const double _t1709 = _t127*_t656;
  const double _t1710 = _t1677*_t422;
  const double _t1711 = _t1677*_t656;
  const double _t1712 = _hc7[1]*_t1306;
  const double _t1713 = _t1708*_t621;
  const double _t1714 = _t571*_t657;
  const double _t1715 = _t1690*_t656;
  const double _t1716 = _t369*_t428;
  const double _t1717 = _t1316*_t1649*_t657 + _t1316*_t1697*_t657 + _t1612*_t1709*gaa + _t1613*_t1708*gaa + _t1624*_t1709*gaa + _t1624*_t1713 + _t1630*_t1709*gaa + _t1630*_t1713 + _t1655*_t1712*_t490 + _t1658*_t1712*_t660 - _t1695*_t1714*_t422 - _t1695*_t1716*_t656 - 0.20e2 / 0.27e2*_t1705*_t1714 - _t1706*_t658 - _t1707*_t428 - _t1710*_t658 - _t1711*_t620 - _t1715*_t428 - _t418*gaa - _t420*gaa + _t430 - _t432*_t621 - _t434*gaa + _t441;
  const double _t1718 = _t1717*_t53;
  const double _t1719 = _t200*_t478;
  const double _t1720 = _t187*_t540;
  const double _t1722 = _t360*_t481;
  const double _t1723 = _t1721*_t1722;
  const double _t1724 = _t362*_t481;
  const double _t1725 = _t1721*_t1724;
  const double _t1726 = _t425*_t811;
  const double _t1727 = (0.40e2 / 0.81e2)*_t1671;
  const double _t1729 = _t1728*_t562;
  const double _t1730 = _t1644*_t481;
  const double _t1731 = _t1730*_t190;
  const double _t1732 = _t190*_t570;
  const double _t1733 = _t1649*_t56;
  const double _t1734 = _t439*_t811;
  const double _t1735 = (0.40e2 / 0.27e2)*_t1671;
  const double _t1736 = _t1728*_t571;
  const double _t1737 = _t117*_t56;
  const double _t1738 = _t1737*_t570;
  const double _t1739 = _t365*gbb;
  const double _t1740 = (0.40e2 / 0.9e1)*_t1739;
  const double _t1741 = _t551*_t813;
  const double _t1742 = _t1300*_t1733 + _t1333*_t1726 + _t1517*_t1734 + _t1612*_t1732 + _t1613*_t56*_t570 + _t1624*_t1732 + _t1624*_t1738 + _t1630*_t1732 + _t1630*_t1738 + _t1655*_t556*_t56 + _t1658*_t556*_t811 - _t1723*gbb - _t1725*gbb - _t1727*_t1729 - 0.40e2 / 0.27e2*_t1728*_t365*_t563 - _t1730*_t431*_t56 - _t1731*gbb - _t1735*_t1736 - _t1736*_t1740 + _t1741*_t494;
  const double _t1743 = _t1742*_t53;
  const double _t1744 = _t191*_t576;
  const double _t1745 = _t1720 + _t1743 + _t1744 + _t533*_t636;
  const double _t1746 = 0.2e1*_t160;
  const double _t1747 = _t146*_t482;
  const double _t1748 = _t194*_t488;
  const double _t1749 = _hc11[3]*_t23;
  const double _t1750 = _t1469*_t1749;
  const double _t1751 = (0.28e2 / 0.3e1)*_t1748;
  const double _t1752 = (0.16e2 / 0.3e1)*_t1750;
  const double _t1753 = _hc11[2]*_t503;
  const double _t1754 = _t1470*_t1753;
  const double _t1755 = _t1450*_t23;
  const double _t1756 = _t1469*_t1755;
  const double _t1757 = _t154*_t506;
  const double _t1758 = _t517*_t565;
  const double _t1759 = _t1457*_t1583;
  const double _t1760 = _t1758*_t1759;
  const double _t1761 = _t505*_t918;
  const double _t1762 = _t1758*_t1761;
  const double _t1763 = (0.320e3 / 0.3e1)*_t154;
  const double _t1764 = _t516*_t649;
  const double _t1765 = _t146*_t1475;
  const double _t1766 = _t1765*_t194;
  const double _t1770 = _t146*_t1477;
  const double _t1771 = _t1770*_t194;
  const double _t1773 = _t147*_t1751 + _t147*_t1752 + 0.80e2*_t154*_t1754 + _t155*_t1751 + _t155*_t1752 + _t1566*_t482 + _t1568*_t1748 + _t1570*_t1750 + _t1573*_t506 + _t1576*_t1754 + _t1580*_t1756 + _t1747*_t585 + _t1747*_t646 + _t1756*_t1763 + 0.100e3*_t1757 + _t1760 + _t1762 + _t1764*_t521 + (0.100e3 / 0.3e1)*_t1766*_t1769 + _t1768*_t1771*_t1772;
  const double _t1774 = _t1773*_t41;
  const double _t1775 = _t198*_t531;
  const double _t1776 = (0.40e2 / 0.9e1)*_t566;
  const double _t1777 = _t1513*_t562;
  const double _t1778 = _t1777*tb;
  const double _t1779 = _t1459*_t1608;
  const double _t1780 = (0.40e2 / 0.27e2)*_t1739;
  const double _t1782 = _t126*_t1781;
  const double _t1784 = _t1617*_t1783;
  const double _t1785 = _t1513*_t571;
  const double _t1786 = _t1785*tb;
  const double _t1787 = _t117*_t1781;
  const double _t1789 = _t1524*_t1783;
  const double _t1790 = -_t117*_t1779 - _t126*_t1779 - _t1459*_t1601 - _t1459*_t1602 + _t1515*_t1784 + _t1518*_t1784 + _t1521*_t1788 + _t1612*_t1782 + _t1613*_t1781 + _t1624*_t1782 + _t1624*_t1787 + _t1630*_t1782 + _t1630*_t1787 + _t1631*_t1789 - _t1727*_t1778 - _t1735*_t1786 - _t1740*_t1786 + _t1776*_t562 - _t1778*_t1780 + _t559 + _t561 + (0.40e2 / 0.3e1)*_t572;
  const double _t1791 = _t1790*_t53;
  const double _t1792 = _t200*_t576;
  const double _t1793 = _t1746*_t653 + _t1774 + _t1775 + _t1791 + _t1792 + _t533*_t662;
  const double _t1796 = _t862*_t871;
  const double _t1797 = _t244*ta;
  const double _t1802 = _t264*_t345;
  const double _t1804 = _t1803*_t902;
  const double _t1805 = (0.128e3 / 0.3e1)*_t1804;
  const double _t1807 = _t1802*_t249;
  const double _t1810 = _t1592*_t920;
  const double _t1811 = _t1592*_t925;
  const double _t1813 = _t113*_t232 + _t1794*_t1797 + _t1795*_t239 + _t1796*_t234 + (0.200e3 / 0.3e1)*_t1798*_t898 + (0.100e3 / 0.9e1)*_t1798*_t899 + 0.100e3*_t1798*_t909 + _t1799*_t874 + _t1800*_t880 + _t1801*_t257 + _t1802*_t1805 + _t1806*_t261 + _t1807*_t1808 + _t1809*_t267 + _t1810*_t269 + _t1811*_t1812*ta + _t221 + _t229 + _t255;
  const double _t1814 = _t1813*_t32;
  const double _t1815 = _t206*_t295;
  const double _t1816 = _t321*ta;
  const double _t1818 = 0.300e3*_t332;
  const double _t1819 = _t334*ta;
  const double _t1820 = 0.250e3*_t332;
  const double _t1821 = _t1798*_t945;
  const double _t1822 = (0.1000e4 / 0.3e1)*_t951;
  const double _t1823 = _t1798*_t953;
  const double _t1824 = 0.300e3*_t338;
  const double _t1825 = 0.250e3*_t338;
  const double _t1826 = (0.1000e4 / 0.3e1)*_t960;
  const double _t1828 = (0.32e2 / 0.81e2)*_t359;
  const double _t1830 = _t1603*_t1829;
  const double _t1832 = (0.80e2 / 0.27e2)*_t122;
  const double _t1833 = _t1831*_t1832;
  const double _t1834 = (0.32e2 / 0.27e2)*_t365;
  const double _t1836 = _t1831*_t991;
  const double _t1837 = (0.32e2 / 0.27e2)*_t359;
  const double _t1838 = _t1621*_t1829;
  const double _t1839 = _t1000*_t1831;
  const double _t1840 = (0.32e2 / 0.9e1)*_t365;
  const double _t1843 = _t1004*_t1842;
  const double _t1844 = _t122*_t1841*_t1843 + _t1794*_t1816 + _t1795*_t317 + _t1795*_t328 + _t1795*_t336 + _t1799*_t933 + _t1799*_t943 + _t1800*_t937 + _t1800*_t940 + _t1800*_t949 + _t1800*_t957 + _t1817*_t327 + _t1817*_t337 + _t1818*_t1819 + _t1819*_t1824 + _t1820*_t1821 + _t1821*_t1825 + _t1822*_t1823 + _t1823*_t1826 + _t1827*_t349 - _t1828*_t1830 - _t1830*_t1834 + _t1832*_t1836 + _t1833*_t987 + _t1835*_t370 - _t1837*_t1838 - _t1838*_t1840 + _t1839*_t371 + _t316 + _t319 + _t324 + _t330;
  const double _t1845 = _t1844*_t53;
  const double _t1846 = _t212*_t382;
  const double _t1847 = _t1105*_t686 + _t1565*_t674 + _t1814 + _t1815 + _t1845 + _t1846;
  const double _t1848 = _t214*_t312;
  const double _t1849 = _t116*_t692;
  const double _t1850 = _t1849*_t315;
  const double _t1851 = (0.80e2 / 0.9e1)*_t314;
  const double _t1852 = _t1851*_t694;
  const double _t1853 = _hc7[10]*_t18;
  const double _t1854 = _t103*_t1853;
  const double _t1855 = _t1849*_t318;
  const double _t1856 = _hc7[9]*_t694;
  const double _t1857 = _t692*_t936;
  const double _t1859 = _t692*ta;
  const double _t1860 = _t110*_t228;
  const double _t1861 = (0.400e3 / 0.3e1)*_t332;
  const double _t1862 = _t1861*_t314;
  const double _t1863 = _t1851*_t700;
  const double _t1864 = _t107*_t230;
  const double _t1865 = _t1853*_t1864;
  const double _t1866 = _t110*_t1853;
  const double _t1867 = _t215*_t333;
  const double _t1868 = _hc7[5]*_t692;
  const double _t1869 = (0.500e3 / 0.3e1)*_t332;
  const double _t1870 = _t1115*_t1869;
  const double _t1871 = _t1849*_t329;
  const double _t1872 = _hc7[9]*_t700;
  const double _t1873 = _t1868*_t50;
  const double _t1874 = (0.400e3 / 0.3e1)*_t338;
  const double _t1875 = _t1874*_t314;
  const double _t1876 = _t1822*_t335;
  const double _t1877 = _t114*_t230;
  const double _t1878 = _t1853*_t1877;
  const double _t1879 = (0.500e3 / 0.3e1)*_t338;
  const double _t1880 = _t1115*_t1879;
  const double _t1881 = _t1826*_t335;
  const double _t1883 = (0.88e2 / 0.27e2)*_t122;
  const double _t1884 = _t1883*_t706;
  const double _t1885 = _t1828*_t354;
  const double _t1886 = _t348*_t692;
  const double _t1887 = _t215*params->c_os[4];
  const double _t1888 = _t1887*_t347;
  const double _t1890 = _t1834*_t354;
  const double _t1891 = (0.88e2 / 0.9e1)*_t436;
  const double _t1892 = _t1891*_t215;
  const double _t1893 = _t215*_t369;
  const double _t1894 = _t1837*_t354;
  const double _t1895 = _t436*_t692;
  const double _t1896 = _t1840*_t354;
  const double _t1897 = _t1003*_t347;
  const double _t1898 = _t1897*_t702;
  const double _t1900 = _t1122*_t1867 + _t1122*_t215*_t339 + _t1178*_t1832*_t1886 + _t1850*ta + _t1852*ta + _t1854*_t241 + _t1855*ta + _t1856*_t241 + _t1857*_t1858 + _t1858*_t1873 + _t1859*_t1860 + _t1862*_t702 + _t1863*ta + _t1865*_t325 + _t1866*_t241 + _t1868*_t1870 + _t1868*_t1880 + _t1871*ta + _t1872*_t241 + _t1875*_t702 + _t1876*_t215 + _t1878*_t325 + _t1881*_t215 + _t1882*_t1884 + _t1882*_t1892 - _t1885*_t706 + _t1888*_t1889 - _t1890*_t706 - _t1893*_t1894 - _t1893*_t1896 + _t1895*_t372 + _t1898*_t1899;
  const double _t1901 = _t1900*_t53;
  const double _t1902 = _t217*_t382;
  const double _t1903 = _t1105*_t710 + _t1848 + _t1901 + _t1902;
  const double _t1904 = _t164*_t674;
  const double _t1905 = _t134*_t737;
  const double _t1906 = _t178*_t686;
  const double _t1907 = _t206*_t473;
  const double _t1909 = _hc7[10]*_t1908;
  const double _t1910 = _t1909*_t391;
  const double _t1911 = _t394*_t676;
  const double _t1913 = _t1911*_t1912;
  const double _t1916 = _t1909*_t399;
  const double _t1917 = _t138*_t1909;
  const double _t1918 = _t1917*_t403;
  const double _t1919 = _t166*_t333;
  const double _t1920 = _t415*_t676;
  const double _t1921 = _t1869*_t1908;
  const double _t1922 = _t1145*_t1921;
  const double _t1923 = _t409*_t676;
  const double _t1924 = _t1912*_t1923;
  const double _t1925 = _t1822*_t680;
  const double _t1926 = _t1917*_t412;
  const double _t1927 = _t166*_t339;
  const double _t1928 = _t1879*_t1908;
  const double _t1929 = _t1145*_t1928;
  const double _t1930 = _t1826*_t680;
  const double _t1931 = _t102*_t348;
  const double _t1932 = (0.40e2 / 0.27e2)*_t427;
  const double _t1934 = _t1828*_t1933;
  const double _t1935 = _t1189*_t1603;
  const double _t1936 = _t1603*_t1933;
  const double _t1937 = _t122*_t425;
  const double _t1938 = _t1171*_t1933;
  const double _t1939 = _t676*ta;
  const double _t1940 = _t1168*_t425;
  const double _t1942 = _t680*params->c_os[4];
  const double _t1943 = _t1621*_t230;
  const double _t1944 = _t1837*gaa;
  const double _t1945 = _t1943*_t1944;
  const double _t1947 = _t1840*_t1943;
  const double _t1948 = (0.40e2 / 0.9e1)*_t436;
  const double _t1949 = _t1003*_t424;
  const double _t1950 = _t1003*_t680;
  const double _t1951 = _t1002*_t1949*_t609 + _t102*_t440*gbb + _t1127*_t1915 + _t1150*_t1915 - _t1189*_t1834*_t1936 - _t1189*_t1945 + _t1523*_t1950*_t427 + _t1687*_t1941*_t424 + _t1910*tb + _t1913*tb + _t1916*tb + _t1918*tb + _t1919*_t1920 + _t1920*_t1927 + _t1922*tb + _t1924*tb + _t1925*_t424 + _t1926*tb + _t1929*tb + _t1930*_t424 + _t1931*_t1932*gbb + _t1932*_t1942*gbb - _t1934*_t1935 + _t1937*_t1938 + _t1938*_t1948 + _t1939*_t1940 + _t1939*_t440*gbb - _t1946*_t1947 + _t393 + _t397 + _t401 + _t405 + _t408 + _t411 + _t414 + _t416*tb;
  const double _t1952 = _t1951*_t53;
  const double _t1953 = _t212*_t478;
  const double _t1954 = _t100*_t749;
  const double _t1955 = _t178*_t710;
  const double _t1956 = _t134*_t756;
  const double _t1957 = _t214*_t458;
  const double _t1960 = _t1291*_t1959;
  const double _t1962 = _t1297*_t1961;
  const double _t1964 = _t1963*_t751;
  const double _t1965 = _t1964*_t395;
  const double _t1967 = _t1310*_t1966;
  const double _t1968 = _t1290*_t1958;
  const double _t1969 = _t1968*_t403;
  const double _t1970 = _t1869*_t1958;
  const double _t1971 = _t333*_t751;
  const double _t1972 = _t395*_t751;
  const double _t1973 = _t1822*_t753;
  const double _t1974 = _t1968*_t412;
  const double _t1975 = _t1879*_t1958;
  const double _t1976 = _t339*_t751;
  const double _t1977 = _t1826*_t753;
  const double _t1978 = _t166*_t348;
  const double _t1979 = (0.40e2 / 0.27e2)*_t423;
  const double _t1980 = _t490*_t563;
  const double _t1981 = _t1828*_t1980;
  const double _t1982 = _t1834*_t1980;
  const double _t1983 = _t751*tb;
  const double _t1984 = _t425*gbb;
  const double _t1986 = _t166*_t436;
  const double _t1987 = _t753*params->c_os[4];
  const double _t1989 = _t1837*_t1988;
  const double _t1990 = _t422*_t571;
  const double _t1991 = _t1840*_t1988;
  const double _t1992 = _t1983*_t436;
  const double _t1993 = _t1948*_t1988;
  const double _t1994 = _t1003*_t660;
  const double _t1995 = _hc7[1]*_t428;
  const double _t1996 = _t1003*_t753;
  const double _t1997 = _t1306*_t1971 + _t1306*_t1976 + _t1316*_t1984*_t660 + _t1316*_t1993 + _t1317*_t1970 + _t1317*_t1975 + _t1321*_t1961 + _t1340*_t1985*_t660 + _t1523*_t1994*_t1995 + _t1960*ta + _t1962*ta + _t1965*ta + _t1967*ta + _t1969*ta + _t1972*_t415*_t50 + _t1973*_t428 + _t1974*ta + _t1977*_t428 + _t1978*_t1979 + _t1979*_t1987 - _t1981*_t422 - _t1982*_t422 + _t1983*_t423*_t425 + _t1986*_t220*gaa - _t1989*_t1990 - _t1990*_t1991 + _t1992*_t220*gaa + (0.200e3 / 0.9e1)*_t1996*_t423 + _t392*ta + _t396*ta + _t400*ta + _t404*ta + _t407*ta + _t410*ta + _t413*ta + _t416*ta;
  const double _t1998 = _t1997*_t53;
  const double _t1999 = _t217*_t478;
  const double _t2000 = _t206*_t540;
  const double _t2001 = _t172*_t715;
  const double _t2002 = _t2001*_t315;
  const double _t2003 = (0.80e2 / 0.9e1)*_t542;
  const double _t2004 = _t2003*_t718;
  const double _t2005 = _hc7[7]*_t16;
  const double _t2006 = _t103*_t2005;
  const double _t2007 = _t2001*_t318;
  const double _t2008 = _t1296*_t715;
  const double _t2009 = _hc7[2]*_t718;
  const double _t2010 = _t715*tb;
  const double _t2011 = _t110*_t486;
  const double _t2012 = _t1861*_t542;
  const double _t2013 = _t2003*tb;
  const double _t2014 = _t107*_t490;
  const double _t2015 = _t2014*_t550;
  const double _t2016 = _t110*_t2005;
  const double _t2017 = _hc7[1]*_t715;
  const double _t2018 = _t1869*_t512;
  const double _t2019 = _t1300*_t333;
  const double _t2020 = _t2001*_t329;
  const double _t2021 = _t2017*_t50;
  const double _t2022 = _hc7[2]*_t727;
  const double _t2023 = _t1874*_t542;
  const double _t2024 = _t1822*_t556;
  const double _t2025 = _t114*_t490;
  const double _t2026 = _t2025*_t550;
  const double _t2027 = _t1879*_t512;
  const double _t2028 = _t1300*_t339;
  const double _t2029 = _t1826*_t556;
  const double _t2030 = _t1883*_t481;
  const double _t2031 = _t2030*_t731;
  const double _t2032 = _t1828*_t570;
  const double _t2033 = _t348*_t715;
  const double _t2034 = _t567*gbb;
  const double _t2035 = _t1339*_t207;
  const double _t2036 = _t1834*_t570;
  const double _t2037 = _t1891*_t481;
  const double _t2038 = _t2037*_t207;
  const double _t2039 = _t207*_t369;
  const double _t2040 = _t1837*_t570;
  const double _t2041 = _t436*_t715;
  const double _t2042 = _t2041*_t565;
  const double _t2043 = _t1840*_t570;
  const double _t2044 = _t1003*_t122;
  const double _t2045 = _hc7[1]*_t729;
  const double _t2047 = _t2002*tb + _t2004*tb + _t2005*_t2015 + _t2005*_t2026 + _t2006*_t499 + _t2007*tb + _t2008*_t513 + _t2009*_t499 + _t2010*_t2011 + _t2012*_t729 + _t2013*_t727 + _t2016*_t499 + _t2017*_t2018 + _t2017*_t2027 + _t2019*_t207 + _t2020*tb + _t2021*_t513 + _t2022*_t499 + _t2023*_t729 + _t2024*_t207 + _t2028*_t207 + _t2029*_t207 + _t2031*gbb - _t2032*_t731 + _t2033*_t2034 + _t2034*_t2035 - _t2036*_t731 + _t2038*gbb - _t2039*_t2040 - _t2039*_t2043 + _t2042*_t573 + _t2044*_t2045*_t2046;
  const double _t2048 = _t2047*_t53;
  const double _t2049 = _t212*_t576;
  const double _t2050 = _t2000 + _t2048 + _t2049 + _t533*_t737;
  const double _t2053 = _t1421*_t1425;
  const double _t2054 = _t501*tb;
  const double _t2058 = _t490*_t511;
  const double _t2060 = _t517*_t564;
  const double _t2062 = _t1457*_t2061;
  const double _t2063 = (0.128e3 / 0.3e1)*_t2062;
  const double _t2064 = _t490*_t515;
  const double _t2066 = _t2060*_t505;
  const double _t2068 = _t1767*_t518;
  const double _t2069 = _t1475*_t2068;
  const double _t2070 = _t1477*_t2068;
  const double _t2071 = _t1433*_t2056 + _t1438*_t2057 + (0.200e3 / 0.3e1)*_t1453*_t2055 + (0.100e3 / 0.9e1)*_t1454*_t2055 + 0.100e3*_t1464*_t2055 + _t170*_t492 + _t1809*_t520 + _t1812*_t2070*tb + _t2051*_t2054 + _t2052*_t497 + _t2053*_t494 + _t2058*_t2059 + _t2060*_t2063 + _t2064*_t2065 + _t2066*_t2067 + _t2069*_t521 + _t484 + _t487 + _t510;
  const double _t2072 = _t2071*_t41;
  const double _t2073 = _t214*_t531;
  const double _t2074 = _t547*tb;
  const double _t2076 = _t555*tb;
  const double _t2077 = _t1492*_t2055;
  const double _t2078 = _t1496*_t2055;
  const double _t2079 = _t122*_t656;
  const double _t2080 = (0.56e2 / 0.9e1)*_t2079;
  const double _t2081 = _t1828*_t569;
  const double _t2082 = _t1832*gbb;
  const double _t2084 = _t1515*_t2083;
  const double _t2085 = _t1834*_t569;
  const double _t2086 = _t1518*_t2083;
  const double _t2087 = _t1837*_t569;
  const double _t2088 = _t1521*_t2083;
  const double _t2089 = _t1785*_t569;
  const double _t2091 = _t1524*_t2090;
  const double _t2092 = _t1119*_t122;
  const double _t2093 = _t1485*_t2056 + _t1487*_t2057 + _t1490*_t2057 + _t1491*_t2056 + _t1495*_t2057 + _t1499*_t2057 - _t1777*_t2081 - _t1777*_t2085 - _t1785*_t2087 + _t1818*_t2076 + _t1820*_t2077 + _t1822*_t2078 + _t1824*_t2076 + _t1825*_t2077 + _t1826*_t2078 - _t1840*_t2089 + _t2051*_t2074 + _t2052*_t544 + _t2052*_t553 + _t2052*_t557 + _t2075*_t552 + _t2075*_t558 + (0.56e2 / 0.3e1)*_t2079*_t571 + _t2080*_t562 + _t2082*_t2084 + _t2082*_t2086 + _t2088*_t573 + _t2091*_t2092 + _t543 + _t545 + _t549 + _t554;
  const double _t2094 = _t2093*_t53;
  const double _t2095 = _t217*_t576;
  const double _t2096 = _t1746*_t749 + _t2072 + _t2073 + _t2094 + _t2095 + _t533*_t756;
  const double _t2097 = _t773*_t92;
  const double _t2099 = _hc9[3]*_t182;
  const double _t2100 = _t2099*_t263;
  const double _t2102 = 0.2e1*_t583;
  const double _t2104 = _t1577*_t591;
  const double _t2105 = _t2104*_t263;
  const double _t2107 = _t182*_t895;
  const double _t2108 = _t2107*_t263;
  const double _t2109 = 0.10e2*_t586;
  const double _t2110 = _t74*_t764;
  const double _t2111 = _t230*_t264;
  const double _t2112 = _t2111*_t764;
  const double _t2113 = _t2112*_t902;
  const double _t2114 = _t2112*_t249;
  const double _t2116 = 0.10e2*_hc10[5]*_hc9[1]*_t590*_t67*_t70*_t762*params->c_ss[4]*ta + 0.2e1*_hc9[1]*_t35*_t64*_t67*_t762*params->c_ss[4] + 0.2e1*_hc9[1]*_t64*_t67*_t762*params->c_ss[3] + (0.1e1 / 0.3e1)*_hc9[1]*_t64*_t762*params->c_ss[0] - _t113*_t2113*params->c_ss[4] - _t2098*_t2100 - _t2098*_t581*_t764 - 0.2e1*_t2100*_t68 - 0.2e1*_t2100*_t75 - _t2101*_t2102 - _t2101*_t2109 - _t2102*_t2110 - _t2103*_t2105 - 0.30e2*_t2105*_t74 - _t2106*_t2108 - 0.40e2*_t2108*_t74 - _t2109*_t2110 - _t2114*_t2115*ta;
  const double _t2117 = _t2116*_t32;
  const double _t2118 = _t134*_t779;
  const double _t2120 = (0.5e1 / 0.54e2)*_t359;
  const double _t2121 = _t1603*_t1831;
  const double _t2122 = (0.4e1 / 0.9e1)*_t365;
  const double _t2123 = _t2122*_t345;
  const double _t2124 = (0.1e1 / 0.9e1)*_t970;
  const double _t2125 = _t117*_t984;
  const double _t2126 = _t2125*gaa;
  const double _t2127 = _t126*_t984;
  const double _t2128 = _t2127*gaa;
  const double _t2129 = (0.5e1 / 0.18e2)*_t365;
  const double _t2130 = _t2125*_t981;
  const double _t2132 = _t2127*_t27;
  const double _t2133 = _t2132*_t980;
  const double _t2134 = _t120*_t2133;
  const double _t2135 = (0.5e1 / 0.18e2)*_t359;
  const double _t2136 = _t1621*_t1831;
  const double _t2137 = (0.5e1 / 0.6e1)*_t365;
  const double _t2138 = (0.2e1 / 0.81e2)*_t997;
  const double _t2139 = _t2132*_t996;
  const double _t2141 = _t117*_t2123 + _t126*_t2123 + _t2119*_t360 + _t2119*_t362 + _t2120*_t2121 + _t2121*_t2129 - _t2124*_t2126 - _t2124*_t2128 - _t2126*_t2138 - _t2130*_t2131 - _t2131*_t2134 + _t2135*_t2136 + _t2136*_t2137 - _t2139*_t2140;
  const double _t2142 = _t2141*_t53;
  const double _t2143 = _t2097 + _t2117 + _t2118 + _t2142;
  const double _t2144 = _t134*_t784;
  const double _t2146 = _t1603*_t2145;
  const double _t2147 = _t2124*_t600;
  const double _t2148 = (0.1e1 / 0.3e1)*_t981;
  const double _t2149 = _t2148*_t600;
  const double _t2150 = _t1621*_t2145;
  const double _t2151 = _t2138*_t600;
  const double _t2152 = -_t1653*_t2147 - _t1653*_t2149 - _t1653*_t2151 - _t199*_t2147 - _t199*_t2149 - _t199*_t2151 + _t2120*_t2146 + _t2129*_t2146 + _t2135*_t2150 + _t2137*_t2150 + _t606*_t615 + _t616 + _t617 + _t622;
  const double _t2153 = _t2152*_t53;
  const double _t2154 = _t2144 + _t2153;
  const double _t2155 = _t100*_t798;
  const double _t2156 = _t134*_t801;
  const double _t2157 = _t2124*_t490;
  const double _t2158 = _t116*_t2157;
  const double _t2159 = _t127*_t2157;
  const double _t2160 = _t2148*_t490;
  const double _t2161 = _t116*_t621;
  const double _t2162 = _t127*_t490;
  const double _t2163 = _t2138*_t490;
  const double _t2164 = (0.5e1 / 0.18e2)*_hc15[1]*_hc7[0]*_hc7[5]*_t119*_t27*_t364*_t490*_t56*params->c_os[4]*ta + (0.5e1 / 0.6e1)*_hc15[1]*_hc7[5]*_t106*_t119*_t27*_t364*_t490*_t56*params->c_os[3]*ta + (0.5e1 / 0.54e2)*_hc7[0]*_hc7[5]*_t355*_t356*_t357*_t490*_t56*params->c_os[4]*ta + (0.5e1 / 0.18e2)*_hc7[5]*_t106*_t355*_t356*_t357*_t490*_t56*params->c_os[3]*ta - _t2131*_t2162*_t981 - _t2140*_t2162*_t997 - _t2158*_t621 - _t2159*gaa - _t2160*_t2161 - _t2161*_t2163;
  const double _t2165 = _t2164*_t53;
  const double _t2166 = _t2155 + _t2156 + _t2165;
  const double _t2167 = _t164*_t773;
  const double _t2168 = _t178*_t779;
  const double _t2169 = _t2124*_t230;
  const double _t2170 = _t172*_t2169;
  const double _t2171 = _t174*_t2169;
  const double _t2172 = _t172*_t431;
  const double _t2173 = _t2172*_t230;
  const double _t2175 = _t174*_t230;
  const double _t2176 = _t2138*_t2175;
  const double _t2177 = (0.5e1 / 0.18e2)*_hc15[1]*_hc7[0]*_hc7[1]*_t119*_t138*_t230*_t27*_t364*params->c_os[4]*tb + (0.5e1 / 0.6e1)*_hc15[1]*_hc7[1]*_t106*_t119*_t138*_t230*_t27*_t364*params->c_os[3]*tb + (0.5e1 / 0.54e2)*_hc7[0]*_hc7[1]*_t138*_t230*_t355*_t356*_t357*params->c_os[4]*tb + (0.5e1 / 0.18e2)*_hc7[1]*_t106*_t138*_t230*_t355*_t356*_t357*params->c_os[3]*tb - _t2138*_t2173 - _t2148*_t2173 - _t2170*_t431 - _t2171*gbb - _t2174*_t2175*_t981 - _t2176*gbb;
  const double _t2178 = _t2177*_t53;
  const double _t2179 = _t2167 + _t2168 + _t2178;
  const double _t2180 = _t178*_t784;
  const double _t2181 = _t2120*tb;
  const double _t2183 = _t2182*_t562;
  const double _t2184 = _t2124*_t656;
  const double _t2185 = _t2129*tb;
  const double _t2186 = _t2148*_t656;
  const double _t2187 = _t2135*_t571;
  const double _t2189 = _t2137*_t571;
  const double _t2190 = _t2138*_t656;
  const double _t2191 = -_t1737*_t2184 - _t1737*_t2186 - _t1737*_t2190 - _t190*_t2184 - _t190*_t2186 - _t190*_t2190 + _t2181*_t2183 + _t2183*_t2185 + _t2187*_t2188 + _t2188*_t2189 + _t606*_t630 + _t631 + _t632 + _t635;
  const double _t2192 = _t2191*_t53;
  const double _t2193 = _t2180 + _t2192;
  const double _t2194 = _t160*_t798;
  const double _t2195 = _t641*_t790;
  const double _t2196 = _hc11[3]*_t193;
  const double _t2197 = _t2196*_t516;
  const double _t2198 = 0.2e1*_t147;
  const double _t2199 = _t1753*_t194;
  const double _t2200 = _t2199*_t516;
  const double _t2201 = _t1450*_t193;
  const double _t2202 = _t2201*_t516;
  const double _t2204 = 0.10e2*_t644;
  const double _t2205 = 0.2e1*_t155;
  const double _t2206 = _t154*_t790;
  const double _t2207 = _t490*_t517;
  const double _t2208 = _t2207*_t790;
  const double _t2209 = _t1457*_t2208;
  const double _t2210 = _t2208*_t505;
  const double _t2211 = 0.10e2*_hc11[1]*_hc12[5]*_t146*_t149*_t647*_t787*params->c_ss[4]*tb + 0.2e1*_hc11[1]*_t143*_t146*_t44*_t787*params->c_ss[4] + 0.2e1*_hc11[1]*_t143*_t146*_t787*params->c_ss[3] + (0.1e1 / 0.3e1)*_hc11[1]*_t143*_t787*params->c_ss[0] - 0.30e2*_t154*_t2200 - 0.40e2*_t154*_t2202 - _t170*_t2209*params->c_ss[4] - _t2098*_t2195 - _t2098*_t2197 - _t2103*_t2200 - _t2106*_t2202 - _t2115*_t2210*tb - _t2195*_t2198 - _t2195*_t2205 - _t2197*_t2198 - _t2197*_t2205 - _t2203*_t2204 - _t2204*_t2206;
  const double _t2212 = _t2211*_t41;
  const double _t2213 = _t178*_t801;
  const double _t2215 = _t2083*_t562;
  const double _t2216 = _t2122*_t564;
  const double _t2217 = _t1513*_t2124;
  const double _t2218 = _t1513*_t981;
  const double _t2219 = _t117*_t2218;
  const double _t2220 = _t126*_t2218;
  const double _t2221 = _t1513*_t2138;
  const double _t2222 = _t117*_t2216 + _t126*_t2216 - _t1501*_t2217 - _t1501*_t2221 + _t2083*_t2187 + _t2083*_t2189 + _t2120*_t2215 + _t2129*_t2215 - _t2174*_t2219 - _t2174*_t2220 + _t2214*_t360 + _t2214*_t362 - _t2217*_t431 - _t2221*_t431;
  const double _t2223 = _t2222*_t53;
  const double _t2224 = _t2194 + _t2212 + _t2213 + _t2223;
  const double _t2226 = _t2225*_t902;
  const double _t2228 = _t2227*_t249;
  const double _t2233 = -_t1591*_t2230*_t2231 - _t1596*_t2230*_t2232 - _t2111*_t2226 - _t2111*_t2228 - _t2229*_t594;
  const double _t2234 = _t2233*_t32;
  const double _t2235 = _t803*_t806;
  const double _t2236 = _t134*_t809;
  const double _t2238 = _t2237*_t986;
  const double _t2239 = _t2237*_t990;
  const double _t2240 = _t122*_t871;
  const double _t2241 = _t2240*_t999;
  const double _t2242 = (0.25e2 / 0.3e1)*_t122;
  const double _t2243 = _t1004*_t2237;
  const double _t2244 = (0.4e1 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[5]*_t119*_t27*_t364*_t864*gaa*params->c_os[4] + (0.4e1 / 0.3e1)*_hc15[1]*_hc7[5]*_t106*_t119*_t27*_t364*_t864*gaa*params->c_os[3] + (0.4e1 / 0.27e2)*_hc7[0]*_hc7[5]*_t355*_t356*_t357*_t864*gaa*params->c_os[4] + (0.4e1 / 0.9e1)*_hc7[5]*_t106*_t355*_t356*_t357*_t864*gaa*params->c_os[3] - _t2238*_t618 - _t2239*_t618 - _t2241*_t608 - _t2242*_t2243 - 0.13e2 / 0.3e1*_t610 - 0.13e2 / 0.9e1*_t683;
  const double _t2245 = _t2244*_t53;
  const double _t2246 = _t2234 + _t2235*_t92 + _t2236 + _t2245;
  const double _t2247 = _t134*_t814;
  const double _t2248 = _t348*_t618;
  const double _t2250 = _t609*_t702;
  const double _t2251 = _t116*_t708;
  const double _t2252 = _t230*_t692;
  const double _t2253 = _t2252*_t436;
  const double _t2254 = (0.25e2 / 0.3e1)*_t1003;
  const double _t2255 = (0.4e1 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[1]*_t119*_t18*_t27*_t345*_t364*gaa*params->c_os[4] + (0.4e1 / 0.3e1)*_hc15[1]*_hc7[1]*_t106*_t119*_t18*_t27*_t345*_t364*gaa*params->c_os[3] + (0.4e1 / 0.27e2)*_hc7[0]*_hc7[1]*_t18*_t345*_t355*_t356*_t357*gaa*params->c_os[4] + (0.4e1 / 0.9e1)*_hc7[1]*_t106*_t18*_t345*_t355*_t356*_t357*gaa*params->c_os[3] - _t1859*_t2248*_t230 - _t215*_t2251 - _t2249*_t2250 - _t2250*_t2254 - _t2253*_t608 - _t707;
  const double _t2256 = _t2255*_t53;
  const double _t2257 = _t2247 + _t2256;
  const double _t2258 = _t134*_t819;
  const double _t2259 = _t1939*_t348;
  const double _t2260 = _t139*_t436;
  const double _t2261 = (0.4e1 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[5]*_t119*_t138*_t230*_t27*_t364*gaa*params->c_os[4] + (0.4e1 / 0.3e1)*_hc15[1]*_hc7[5]*_t106*_t119*_t138*_t230*_t27*_t364*gaa*params->c_os[3] + (0.4e1 / 0.27e2)*_hc7[0]*_hc7[5]*_t138*_t230*_t355*_t356*_t357*gaa*params->c_os[4] + (0.4e1 / 0.9e1)*_hc7[5]*_t106*_t138*_t230*_t355*_t356*_t357*gaa*params->c_os[3] - _t1931*_t619 - _t1939*_t2260 - _t1942*_t619 - _t2254*_t680*_t816 - _t2259*_t619 - _t624;
  const double _t2262 = _t2261*_t53;
  const double _t2263 = _t2258 + _t2262;
  const double _t2264 = _t803*_t822;
  const double _t2265 = _t134*_t826;
  const double _t2266 = (0.4e1 / 0.27e2)*_t359;
  const double _t2268 = _t2267*_t562;
  const double _t2269 = _t2266*_t2268;
  const double _t2270 = _t2122*_t2268;
  const double _t2271 = _t348*_t389;
  const double _t2273 = _t2272*_t618;
  const double _t2274 = _t102*_t1339;
  const double _t2275 = (0.4e1 / 0.9e1)*_t359;
  const double _t2276 = _t2267*_t571;
  const double _t2277 = _t2275*_t2276;
  const double _t2278 = (0.4e1 / 0.3e1)*_t365;
  const double _t2279 = _t2276*_t2278;
  const double _t2280 = _t369*_t824;
  const double _t2281 = _t2280*_t57;
  const double _t2282 = _t102*_t1361;
  const double _t2283 = _t2242*_t2272;
  const double _t2284 = -_t1683*_t2281 + _t2269*gaa + _t2270*gaa - _t2271*_t2273 - _t2273*_t2274 + _t2277*gaa + _t2279*gaa - _t2282*_t2283;
  const double _t2285 = _t2284*_t53;
  const double _t2286 = _t100*_t2264 + _t2265 + _t2285;
  const double _t2287 = _t178*_t809;
  const double _t2288 = _t2266*gbb;
  const double _t2290 = _t1603*_t2289;
  const double _t2291 = _t2122*gbb;
  const double _t2293 = _t1144*_t618;
  const double _t2295 = _t2275*gbb;
  const double _t2296 = _t1621*_t2289;
  const double _t2297 = _t2278*gbb;
  const double _t2298 = _hc7[6]*_t139;
  const double _t2299 = _t2254*_t2292;
  const double _t2300 = -_t1198*_t2294 - _t1198*_t2299 + _t2288*_t2290 + _t2290*_t2291 - _t2292*_t2293*_t348 - _t2292*_t2298*_t436 + _t2295*_t2296 + _t2296*_t2297;
  const double _t2301 = _t2300*_t53;
  const double _t2302 = _t164*_t2235 + _t2287 + _t2301;
  const double _t2303 = _t178*_t814;
  const double _t2304 = _t1983*_t348;
  const double _t2305 = (0.4e1 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[1]*_t119*_t27*_t364*_t490*_t56*gbb*params->c_os[4] + (0.4e1 / 0.3e1)*_hc15[1]*_hc7[1]*_t106*_t119*_t27*_t364*_t490*_t56*gbb*params->c_os[3] + (0.4e1 / 0.27e2)*_hc7[0]*_hc7[1]*_t355*_t356*_t357*_t490*_t56*gbb*params->c_os[4] + (0.4e1 / 0.9e1)*_hc7[1]*_t106*_t355*_t356*_t357*_t490*_t56*gbb*params->c_os[3] - _t1978*_t633 - _t1986*_t57 - _t1987*_t633 - _t1992*_t57 - _t2254*_t753*_t811 - _t2304*_t633;
  const double _t2306 = _t2305*_t53;
  const double _t2307 = _t2303 + _t2306;
  const double _t2308 = _t178*_t819;
  const double _t2309 = _t172*_t704;
  const double _t2310 = _t2248*_t490;
  const double _t2311 = _t1339*_t490*_t618;
  const double _t2312 = _t172*_t708;
  const double _t2313 = _t490*_t715;
  const double _t2314 = _t436*_t659;
  const double _t2315 = _t2254*_t660;
  const double _t2316 = (0.4e1 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[5]*_t119*_t16*_t27*_t364*_t564*gbb*params->c_os[4] + (0.4e1 / 0.3e1)*_hc15[1]*_hc7[5]*_t106*_t119*_t16*_t27*_t364*_t564*gbb*params->c_os[3] + (0.4e1 / 0.27e2)*_hc7[0]*_hc7[5]*_t16*_t355*_t356*_t357*_t564*gbb*params->c_os[4] + (0.4e1 / 0.9e1)*_hc7[5]*_t106*_t16*_t355*_t356*_t357*_t564*gbb*params->c_os[3] - _t2010*_t2310 - _t2045*_t2315 - _t207*_t2312 - _t2309*_t731 - _t2311*_t729 - _t2313*_t2314;
  const double _t2317 = _t2316*_t53;
  const double _t2318 = _t2308 + _t2317;
  const double _t2319 = _t1457*_t2225;
  const double _t2320 = _t2227*_t505;
  const double _t2322 = -_t1766*_t2231*_t2321 - _t1771*_t2232*_t2321 - _t2207*_t2319 - _t2207*_t2320 - _t2229*_t650;
  const double _t2323 = _t2322*_t41;
  const double _t2324 = 0.12e2*_t160;
  const double _t2325 = _t822*params->c_ss[4];
  const double _t2326 = _t178*_t826;
  const double _t2328 = _t2327*_t618;
  const double _t2329 = _t122*_t1421;
  const double _t2330 = _t1520*_t2329;
  const double _t2331 = _t1524*_t2327;
  const double _t2332 = (0.4e1 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[1]*_t119*_t1427*_t27*_t364*gbb*params->c_os[4] + (0.4e1 / 0.3e1)*_hc15[1]*_hc7[1]*_t106*_t119*_t1427*_t27*_t364*gbb*params->c_os[3] + (0.4e1 / 0.27e2)*_hc7[0]*_hc7[1]*_t1427*_t355*_t356*_t357*gbb*params->c_os[4] + (0.4e1 / 0.9e1)*_hc7[1]*_t106*_t1427*_t355*_t356*_t357*gbb*params->c_os[3] - _t1515*_t2328 - _t1518*_t2328 - _t2242*_t2331 - _t2330*_t659 - 0.13e2 / 0.3e1*_t661 - 0.13e2 / 0.9e1*_t754;
  const double _t2333 = _t2332*_t53;
  const double _t2334 = _t2323 + _t2324*_t2325 + _t2326 + _t2333;
  const double _t2335 = _t830*_t92;
  const double _t2336 = _t862*_t914;
  const double _t2337 = _hc10[12]*_t914;
  const double _t2338 = _t61*ta;
  const double _t2341 = _t898*_t914;
  const double _t2342 = _t909*_t914;
  const double _t2343 = _t265*_t856;
  const double _t2345 = -_t1801*_t2341 - _t1817*_t2342 - _t231*_t668 - _t2336*_t608 - _t2337*_t2338 - _t2337*_t72*ta - _t2339*_t880 - _t2340*_t256 - _t2343*_t2344*_t924 - _t2343*_t673*_t919 - _t239*_t670 - _t244*_t670 - 0.40e2*_t672;
  const double _t2346 = _t2345*_t32;
  const double _t2347 = _t134*_t835;
  const double _t2348 = _hc7[12]*_t914;
  const double _t2349 = 0.20e2*_t107;
  const double _t2350 = 0.100e3*_t332;
  const double _t2351 = _t2348*ta;
  const double _t2352 = 0.150e3*_t332;
  const double _t2353 = _t914*_t945;
  const double _t2354 = _t2353*ta;
  const double _t2355 = 0.200e3*_t951;
  const double _t2356 = _t914*_t953;
  const double _t2357 = _t2356*ta;
  const double _t2358 = 0.20e2*_t114;
  const double _t2359 = 0.100e3*_t338;
  const double _t2360 = 0.150e3*_t338;
  const double _t2361 = 0.200e3*_t960;
  const double _t2362 = _t871*_t986;
  const double _t2363 = _t2362*gaa;
  const double _t2364 = _t871*_t990;
  const double _t2365 = _t2364*gaa;
  const double _t2366 = _t1004*_t2240;
  const double _t2368 = -_t111*_t2351 - _t115*_t2348 - _t2241*_t685 - _t2339*_t937 - _t2339*_t949 - _t2348*_t677 - _t2348*_t691 - _t2349*_t676 - _t2350*_t679 - _t2352*_t2354 - _t2354*_t2360 - _t2355*_t2357 - _t2357*_t2361 - _t2358*_t676 - _t2359*_t679 - _t2363*_t704 - _t2365*_t704 - _t2366*_t2367 - _t317*_t670 - _t321*_t670 - _t328*_t670 - _t336*_t670;
  const double _t2369 = _t2368*_t53;
  const double _t2370 = _t2335 + _t2346 + _t2347 + _t2369;
  const double _t2371 = _t134*_t842;
  const double _t2372 = _t1853*_t666;
  const double _t2373 = _t676*_t678;
  const double _t2374 = _t1908*_t2350;
  const double _t2375 = _t2355*_t680;
  const double _t2376 = _t1908*_t2359;
  const double _t2377 = _t2361*_t680;
  const double _t2378 = _t1933*_t704;
  const double _t2379 = _t1887*_t609;
  const double _t2380 = _t1003*_t215;
  const double _t2381 = _t2380*_t609;
  const double _t2382 = -_t104*_t693 - _t108*_t693 - _t115*_t2372 - _t1854*_t669 - _t1856*_t669 - _t1857*_t671 - _t1866*_t669 - _t1868*_t2374 - _t1868*_t2376 - _t1872*_t669 - _t1873*_t671 - _t1886*_t2378 - _t215*_t2375 - _t215*_t2377 - _t215*_t703 - _t2253*_t685 - _t2367*_t2381 - _t2372*_t677 - _t2373*_t702 - _t2379*_t684 - _t676*_t682*_t702 - _t681*_t693 - _t696 - _t697 - _t699 - _t701;
  const double _t2383 = _t2382*_t53;
  const double _t2384 = _t2371 + _t2383;
  const double _t2385 = _t100*_t846;
  const double _t2386 = _t134*_t849;
  const double _t2387 = _hc7[7]*_t488;
  const double _t2388 = _t2387*_t56;
  const double _t2389 = _t1296*_t488;
  const double _t2390 = (0.20e2 / 0.3e1)*_t389;
  const double _t2391 = _t2389*_t2390;
  const double _t2392 = _t847*params->c_os[1];
  const double _t2393 = _t2392*_t695;
  const double _t2394 = _t111*_t2388;
  const double _t2395 = _hc7[1]*_t488;
  const double _t2396 = _t2350*_t2395;
  const double _t2397 = _t2396*_t389;
  const double _t2398 = _t698*_t847;
  const double _t2399 = _t2395*_t50;
  const double _t2400 = _t2390*_t2399;
  const double _t2401 = _t50*_t847;
  const double _t2402 = _t2401*_t695;
  const double _t2403 = _t102*_t848;
  const double _t2404 = _t2355*_t2403;
  const double _t2405 = _t2359*_t2395;
  const double _t2406 = _t847*ta;
  const double _t2407 = _t2361*_t2403;
  const double _t2408 = _t348*_t847;
  const double _t2409 = _t2408*_t705;
  const double _t2410 = _t848*params->c_os[4];
  const double _t2411 = _t2410*_t705;
  const double _t2412 = _t1003*_t848;
  const double _t2413 = (0.40e2 / 0.3e1)*_t2412;
  const double _t2414 = -_t115*_t2388 - _t1316*_t2405 - _t2388*_t677 - _t2388*_t691 - _t2391*ta - _t2393*ta - _t2394*ta - _t2397*ta - _t2398*ta - _t2400*ta - _t2402*ta - _t2404*ta - _t2406*_t703 - _t2407*ta - _t2409*gaa - _t2411*gaa - _t2413*_t423 - _t709*_t847;
  const double _t2415 = _t2414*_t53;
  const double _t2416 = _t2385 + _t2386 + _t2415;
  const double _t2417 = _t164*_t830;
  const double _t2418 = _t178*_t835;
  const double _t2419 = _hc7[10]*_t236;
  const double _t2420 = _t2419*_t716;
  const double _t2421 = _t831*params->c_os[1];
  const double _t2422 = _t2421*_t719;
  const double _t2423 = _t1126*_t236;
  const double _t2424 = _t152*_t2423;
  const double _t2425 = _t2419*tb;
  const double _t2426 = _t725*_t831;
  const double _t2427 = _hc7[5]*_t236;
  const double _t2428 = _t2350*_t2427;
  const double _t2429 = _t1144*_t2428;
  const double _t2430 = _t50*_t831;
  const double _t2431 = _t2430*_t719;
  const double _t2432 = _hc7[6]*_t2427;
  const double _t2433 = _t2432*_t50;
  const double _t2434 = _t152*_t2433;
  const double _t2435 = _t166*_t832;
  const double _t2436 = _t2355*_t2435;
  const double _t2437 = _t138*_t2419;
  const double _t2438 = _t831*tb;
  const double _t2439 = _t1144*_t2359*_t2427;
  const double _t2440 = _t2361*_t2435;
  const double _t2441 = _t348*_t831;
  const double _t2442 = _t832*params->c_os[4];
  const double _t2444 = _t1003*_t832;
  const double _t2445 = _t2444*_t427;
  const double _t2446 = -_t111*_t138*_t2425 - _t171*_t2437 - _t2419*_t722 - _t2420*tb - _t2422*tb - _t2424*tb - _t2426*tb - _t2429*tb - _t2431*tb - _t2434*tb - _t2436*tb - _t2438*_t730 - _t2439*tb - _t2440*tb - _t2441*_t733 - _t2442*_t733 - _t2443*_t2445 - _t736*_t831;
  const double _t2447 = _t2446*_t53;
  const double _t2448 = _t2417 + _t2418 + _t2447;
  const double _t2449 = _t178*_t842;
  const double _t2450 = _t108*_t138;
  const double _t2451 = _t2005*_t742;
  const double _t2452 = _t1958*_t2350;
  const double _t2453 = _t678*_t751;
  const double _t2454 = _t2355*_t753;
  const double _t2455 = _t1958*_t2359;
  const double _t2456 = _t682*_t751;
  const double _t2457 = _t2361*_t753;
  const double _t2458 = _t660*_t715;
  const double _t2459 = _t348*_t755;
  const double _t2460 = _t2035*_t660;
  const double _t2461 = _hc7[1]*_t207;
  const double _t2462 = _t1994*_t2461;
  const double _t2463 = -_t171*_t2451 - _t2006*_t745 - _t2008*_t747 - _t2009*_t745 - _t2016*_t745 - _t2017*_t2452 - _t2017*_t2455 - _t2021*_t747 - _t2022*_t745 - _t207*_t2454 - _t207*_t2457 - _t207*_t730 - _t2313*_t735 - _t2443*_t2462 - _t2450*_t715 - _t2451*_t721 - _t2453*_t729 - _t2456*_t729 - _t2458*_t2459 - _t2460*_t755 - _t681*_t723 - _t717 - _t720 - _t724 - _t726 - _t728;
  const double _t2464 = _t2463*_t53;
  const double _t2465 = _t2449 + _t2464;
  const double _t2466 = _t160*_t846;
  const double _t2467 = _t1425*_t1469;
  const double _t2471 = _t1453*_t1469;
  const double _t2472 = _t1454*_t1469;
  const double _t2474 = _t1464*_t1469;
  const double _t2475 = _t1414*_t518;
  const double _t2476 = -_t1432*_t1469*_t2468 - _t1438*_t2469 - _t1475*_t2475*_t673 - _t1477*_t2344*_t2475 - _t2059*_t2471 - _t2075*_t2474 - _t2467*_t659 - _t2470*_t511 - _t2472*_t2473 - _t491*_t744 - _t497*_t746 - _t501*_t746 - 0.40e2*_t748;
  const double _t2477 = _t2476*_t41;
  const double _t2478 = _t178*_t849;
  const double _t2479 = _hc7[3]*_t1469;
  const double _t2480 = _t104*tb;
  const double _t2481 = _t2479*tb;
  const double _t2482 = _t1469*_t1492;
  const double _t2483 = _t2482*tb;
  const double _t2484 = _t1469*_t1496;
  const double _t2485 = _t2484*tb;
  const double _t2486 = _t1421*_t1515;
  const double _t2487 = _t1421*_t1518;
  const double _t2488 = _t1524*_t2329;
  const double _t2489 = -_t111*_t2481 - _t1487*_t2469 - _t1495*_t2469 - _t1499*_t2469 - _t2330*_t734 - _t2349*_t751 - _t2350*_t752 - _t2352*_t2483 - _t2355*_t2485 - _t2358*_t751 - _t2359*_t752 - _t2360*_t2483 - _t2361*_t2485 - _t2443*_t2488 - _t2479*_t2480 - _t2479*_t721 - _t2486*_t732 - _t2487*_t732 - _t544*_t746 - _t547*_t746 - _t553*_t746 - _t557*_t746;
  const double _t2490 = _t2489*_t53;
  const double _t2491 = _t2466 + _t2477 + _t2478 + _t2490;
  const double _t2496 = _t2495*_t765;
  const double _t2498 = _hc9[3]*_t590;
  const double _t2499 = _t2498*_t762;
  const double _t2500 = (0.9e1 / 0.4e1)*_t68;
  const double _t2501 = _t2492*_t2500;
  const double _t2502 = (0.3e1 / 0.4e1)*_t2499;
  const double _t2504 = _hc9[1]*_t762;
  const double _t2505 = _t1577*_t2504*_t590;
  const double _t2507 = _t590*_t895;
  const double _t2508 = _t2507*_t762;
  const double _t2509 = _t2495*_t769;
  const double _t2510 = (0.9e1 / 0.4e1)*_t75;
  const double _t2511 = _t2492*_t2510;
  const double _t2512 = (0.45e2 / 0.4e1)*_t74;
  const double _t2513 = 0.15e2*_t74;
  const double _t2514 = _t183*_t2494 + _t183*_t2501 + _t183*_t2511 - _t2493*_t2496 - _t2496*_t2500 - _t2496*_t2510 + _t2497*_t2499 + _t2502*_t68 + _t2502*_t75 + _t2503*_t2505 - _t2503*_t2509 + _t2505*_t2512 + _t2506*_t2508 + _t2508*_t2513 - _t2509*_t2512;
  const double _t2515 = (0.1e1 / 0.24e2)*_t970;
  const double _t2516 = _t117*_t2515;
  const double _t2517 = _t126*_t864;
  const double _t2518 = (0.1e1 / 0.8e1)*_t981;
  const double _t2519 = _t117*_t864;
  const double _t2520 = (0.1e1 / 0.108e3)*_t997;
  const double _t2521 = _t2515*_t2517 + _t2516*_t864 + _t2517*_t2518 + _t2517*_t2520 + _t2518*_t2519 + _t2519*_t2520;
  const double _t2522 = _t2514*_t32 + _t2521*_t53;
  const double _t2523 = _t126*_t2515;
  const double _t2524 = _t117*_t1682;
  const double _t2525 = _t199*_t230;
  const double _t2526 = _t1682*_t2516 + _t1682*_t2523 + _t2518*_t2524 + _t2518*_t2525 + _t2520*_t2524 + _t2520*_t2525;
  const double _t2527 = _t2526*_t53;
  const double _t2528 = _t117*_t2182;
  const double _t2529 = _t190*_t490;
  const double _t2530 = _t2182*_t2516 + _t2182*_t2523 + _t2518*_t2528 + _t2518*_t2529 + _t2520*_t2528 + _t2520*_t2529;
  const double _t2531 = _t2530*_t53;
  const double _t2533 = _hc11[1]*_t2532;
  const double _t2534 = _t24*_t2533;
  const double _t2536 = _t2535*_t791;
  const double _t2537 = _hc11[3]*_t647;
  const double _t2538 = _t2537*_t787;
  const double _t2539 = (0.9e1 / 0.4e1)*_t147;
  const double _t2540 = (0.3e1 / 0.4e1)*_t2538;
  const double _t2541 = _t1753*_t647;
  const double _t2542 = _t2541*_t788;
  const double _t2543 = _t1450*_t647;
  const double _t2544 = _t2543*_t787;
  const double _t2545 = _t2535*_t794;
  const double _t2546 = (0.9e1 / 0.4e1)*_t155;
  const double _t2547 = (0.45e2 / 0.4e1)*_t154;
  const double _t2548 = 0.15e2*_t154;
  const double _t2549 = _t147*_t2540 + _t155*_t2540 + _t2493*_t2534 - _t2493*_t2536 + _t2497*_t2538 + _t2503*_t2542 - _t2503*_t2545 + _t2506*_t2544 + _t2534*_t2539 + _t2534*_t2546 - _t2536*_t2539 - _t2536*_t2546 + _t2542*_t2547 + _t2544*_t2548 - _t2545*_t2547;
  const double _t2550 = _t1427*_t2518;
  const double _t2551 = _t1427*_t2520;
  const double _t2552 = _t117*_t2550 + _t117*_t2551 + _t126*_t2550 + _t126*_t2551 + _t1427*_t2516 + _t1427*_t2523;
  const double _t2553 = _t2549*_t41 + _t2552*_t53;
  const double _t2555 = _t2504*_t592;
  const double _t2558 = -_t2554*_t2555*_t805 + _t2554*_t2556*_t903 + _t2556*_t2557*_t911;
  const double _t2559 = _hc7[5]*_t871;
  const double _t2560 = (0.1e1 / 0.18e2)*_t359;
  const double _t2561 = _t2560*_t348;
  const double _t2562 = (0.1e1 / 0.6e1)*_t365;
  const double _t2563 = _t2559*_t348;
  const double _t2564 = (0.1e1 / 0.6e1)*_t359;
  const double _t2565 = _t2564*_t369;
  const double _t2566 = _t2559*_t369;
  const double _t2567 = _t120*_t28*_t364;
  const double _t2568 = -_t2559*_t2561 - _t2559*_t2565 - _t2562*_t2563 - _t2566*_t2567;
  const double _t2569 = _t2558*_t32 + _t2568*_t53;
  const double _t2570 = _t215*_t230;
  const double _t2571 = _t2562*_t348;
  const double _t2572 = _t2567*_t369;
  const double _t2573 = -_t2561*_t2570 - _t2565*_t2570 - _t2570*_t2571 - _t2570*_t2572;
  const double _t2574 = _t2573*_t53;
  const double _t2575 = _hc7[5]*_t138;
  const double _t2576 = _t2561*_t666;
  const double _t2578 = _t2565*_t666;
  const double _t2579 = -_t1603*_t2562*_t2577 - _t1621*_t2567*_t2577 - _t2575*_t2576 - _t2575*_t2578;
  const double _t2580 = _t2579*_t53;
  const double _t2581 = _hc7[1]*_t2561;
  const double _t2583 = _t2562*_t562;
  const double _t2584 = _t2564*_t571;
  const double _t2585 = _t2567*_t571;
  const double _t2586 = -_t2581*_t2582 - _t2582*_t2583 - _t2582*_t2584 - _t2582*_t2585;
  const double _t2587 = _t2586*_t53;
  const double _t2588 = _t207*_t490;
  const double _t2589 = -_t2561*_t2588 - _t2565*_t2588 - _t2571*_t2588 - _t2572*_t2588;
  const double _t2590 = _t2589*_t53;
  const double _t2591 = _t648*_t788;
  const double _t2593 = _t1458*_t2554*_t2592 + _t1466*_t2557*_t2592 - _t2554*_t2591*_t821;
  const double _t2594 = -_t1421*_t2581 - _t1421*_t2583 - _t1421*_t2584 - _t1421*_t2585;
  const double _t2595 = _t2593*_t41 + _t2594*_t53;
  const double _t2596 = _t1591*_t223;
  const double _t2597 = _t1596*_t2229*_t223;
  const double _t2598 = _t122*_t914;
  const double _t2599 = (0.1e1 / 0.3e1)*_t2598;
  const double _t2600 = 0.5e1*_t1003;
  const double _t2601 = _t2598*_t320;
  const double _t2602 = _t2598*_t999 + _t2599*_t986 + _t2599*_t990 + _t2600*_t2601;
  const double _t2603 = _t2596*_t804 + _t2597*_t32 + _t2602*_t53;
  const double _t2604 = _t122*_t692;
  const double _t2605 = _t666*_t808;
  const double _t2606 = (0.1e1 / 0.3e1)*_t807;
  const double _t2607 = _t436*_t666;
  const double _t2608 = _t215*_t2600;
  const double _t2609 = _t1887*_t2606 + _t2604*_t2605 + _t2607*_t692 + _t2608*_t807;
  const double _t2610 = _t2609*_t53;
  const double _t2611 = (0.1e1 / 0.3e1)*_t2410*_t811 + _t2600*_t811*_t848 + _t812*_t847 + _t813*_t847;
  const double _t2612 = _t2611*_t53;
  const double _t2613 = (0.1e1 / 0.3e1)*_t2442*_t816 + _t2600*_t816*_t832 + _t817*_t831 + _t818*_t831;
  const double _t2614 = _t2613*_t53;
  const double _t2615 = _t808*_t824;
  const double _t2616 = _t2600*_t824;
  const double _t2617 = _t2035*_t825 + _t2280*_t715 + _t2461*_t2616 + _t2615*_t715;
  const double _t2618 = _t2617*_t53;
  const double _t2619 = _t1766*_t481;
  const double _t2620 = _t1771*_t2229*_t481;
  const double _t2621 = _t122*_t1469;
  const double _t2622 = (0.1e1 / 0.3e1)*_t2621;
  const double _t2623 = _t2600*_t2621;
  const double _t2624 = _t1515*_t2622 + _t1518*_t2622 + _t1520*_t2621 + _t2623*_t546;
  const double _t2625 = _t2619*_t823 + _t2620*_t41 + _t2624*_t53;
  const double _t2626 = _hc10[12]*_t263;
  const double _t2628 = 0.24e2*_t36;
  const double _t2629 = 0.36e2*_t259;
  const double _t2630 = _t204*_t2626 + _t205*_t2626 + _t2627*_t880 + _t2628*_t263*_t897 + _t2629*_t263*_t908 + _t263*_t862;
  const double _t2631 = _hc7[12]*_t263;
  const double _t2632 = 0.90e2*_t332;
  const double _t2633 = _t263*_t945;
  const double _t2634 = _t263*_t953;
  const double _t2635 = 0.120e3*_t951;
  const double _t2636 = 0.90e2*_t338;
  const double _t2637 = 0.120e3*_t960;
  const double _t2638 = _t208*_t2631 + _t209*_t2631 + _t211*_t2631 + _t216*_t2631 + _t2627*_t937 + _t2627*_t949 + _t2632*_t2633 + _t2633*_t2636 + _t2634*_t2635 + _t2634*_t2637;
  const double _t2639 = _t2630*_t32 + _t2638*_t53;
  const double _t2640 = _t103*_t828;
  const double _t2641 = _t209*_t236;
  const double _t2642 = 0.60e2*_t332;
  const double _t2643 = _t236*_t2642;
  const double _t2644 = _hc7[9]*_t828;
  const double _t2645 = _t50*_t829;
  const double _t2646 = _t2635*_t832;
  const double _t2647 = _t211*_t236;
  const double _t2648 = 0.60e2*_t338;
  const double _t2649 = _t236*_t2648;
  const double _t2650 = _t2637*_t832;
  const double _t2651 = _t1853*_t2640 + _t1853*_t2641 + _t1853*_t2647 + _t1856*_t828 + _t1857*_t829 + _t1866*_t828 + _t1868*_t2643 + _t1868*_t2645 + _t1868*_t2649 + _t215*_t2646 + _t215*_t2650 + _t2644*_t700 + _t831*_t840 + _t831*_t841;
  const double _t2652 = _t2651*_t53;
  const double _t2653 = _t2642*_t488;
  const double _t2654 = _t833*_t847;
  const double _t2655 = _t2635*_t848;
  const double _t2656 = _t834*_t847;
  const double _t2657 = _t2637*_t848;
  const double _t2658 = _t2005*_t211*_t488 + _t2006*_t844 + _t2008*_t845 + _t2009*_t844 + _t2016*_t844 + _t2017*_t2648*_t488 + _t2017*_t2653 + _t2021*_t845 + _t2022*_t844 + _t207*_t2654 + _t207*_t2655 + _t207*_t2656 + _t207*_t2657 + _t2387*_t838;
  const double _t2659 = _t2658*_t53;
  const double _t2661 = 0.24e2*_t45;
  const double _t2662 = 0.36e2*_t514;
  const double _t2663 = _t1425*_t516 + _t1432*_t203*_t516 + _t1438*_t2660 + _t1452*_t2661*_t516 + 0.4e1*_t1454*_t516 + _t1463*_t2662*_t516;
  const double _t2664 = _hc7[3]*_t516;
  const double _t2665 = _t1492*_t516;
  const double _t2666 = _t1496*_t516;
  const double _t2667 = _t1487*_t2660 + _t1495*_t2660 + _t208*_t2664 + _t209*_t2664 + _t211*_t2664 + _t216*_t2664 + _t2632*_t2665 + _t2635*_t2666 + _t2636*_t2665 + _t2637*_t2666;
  const double _t2668 = _t2663*_t41 + _t2667*_t53;
  const double d3F_dna3 = _hc13[65] + _t1101*_t2 + 0.6e1*_t219 + 0.3e1*_t271 + 0.3e1*_t296 + 0.6e1*_t297 + 0.3e1*_t313 + 0.3e1*_t374 + 0.3e1*_t383;
  const double d3F_dna2_dnb = _t1279 + _t2*(_t1102 + _t1103 + 0.2e1*_t1104 + _t1105*_t442 + _t1106 + _t1107 + _t1108*_t129 + _t1205 + _t1238 + _t1269 + _t1278) + _t384;
  const double d3F_dna_dnb2 = _t1279 + _t2*(_t1108*_t176 + _t1280 + _t1281 + _t1282 + _t1283 + _t1367 + _t1389 + _t1404 + _t1409 + _t442*_t533 + _t458*_t480) + _t578;
  const double d3F_dnb3 = _hc14[65] + _t1410*_t160 + _t1411*_t176 + _t1564*_t2 + 0.3e1*_t523 + 0.3e1*_t532 + 0.3e1*_t541 + 0.3e1*_t575 + 0.3e1*_t577;
  const double d3F_dna2_dgaa = _hc13[61] + _t1636*_t2 + 0.2e1*_t579 + 0.2e1*_t598 + 0.2e1*_t599 + 0.2e1*_t612;
  const double d3F_dna2_dgbb = _t1662*_t2 + 0.2e1*_t614 + 0.2e1*_t626 + 0.2e1*_t627;
  const double d3F_dna_dnb_dgaa = _t2*(_t1663 + _t1664 + _t1665 + _t1666 + _t1699 + _t1700) + _t613 + _t639;
  const double d3F_dna_dnb_dgbb = _t2*(_t1701 + _t1702 + _t1703 + _t1704 + _t1718 + _t1719) + _t628 + _t664;
  const double d3F_dnb2_dgaa = _t1745*_t2 + 0.2e1*_t629 + 0.2e1*_t637 + 0.2e1*_t638;
  const double d3F_dnb2_dgbb = _hc14[61] + _t1793*_t2 + 0.2e1*_t640 + 0.2e1*_t654 + 0.2e1*_t655 + 0.2e1*_t663;
  const double d3F_dna2_dta = _hc13[56] + _t1847*_t2 + 0.2e1*_t665 + 0.2e1*_t675 + 0.2e1*_t687 + 0.2e1*_t688;
  const double d3F_dna2_dtb = _t1903*_t2 + 0.2e1*_t690 + 0.2e1*_t711 + 0.2e1*_t712;
  const double d3F_dna_dnb_dta = _t2*(_t1904 + _t1905 + _t1906 + _t1907 + _t1952 + _t1953) + _t689 + _t740;
  const double d3F_dna_dnb_dtb = _t2*(_t1954 + _t1955 + _t1956 + _t1957 + _t1998 + _t1999) + _t713 + _t759;
  const double d3F_dnb2_dta = _t2*_t2050 + 0.2e1*_t714 + 0.2e1*_t738 + 0.2e1*_t739;
  const double d3F_dnb2_dtb = _hc14[56] + _t2*_t2096 + 0.2e1*_t741 + 0.2e1*_t750 + 0.2e1*_t757 + 0.2e1*_t758;
  const double d3F_dna_dgaa2 = _hc13[51] + _t2*_t2143 + _t780;
  const double d3F_dna_dgaa_dgbb = _t2*_t2154 + _t785;
  const double d3F_dna_dgbb2 = _t2*_t2166 + _t802;
  const double d3F_dnb_dgaa2 = _t2*_t2179 + _t780;
  const double d3F_dnb_dgaa_dgbb = _t2*_t2193 + _t785;
  const double d3F_dnb_dgbb2 = _hc14[51] + _t2*_t2224 + _t802;
  const double d3F_dna_dgaa_dta = _hc13[46] + _t2*_t2246 + _t810;
  const double d3F_dna_dgaa_dtb = _t2*_t2257 + _t815;
  const double d3F_dna_dgbb_dta = _t2*_t2263 + _t820;
  const double d3F_dna_dgbb_dtb = _t2*_t2286 + _t827;
  const double d3F_dnb_dgaa_dta = _t2*_t2302 + _t810;
  const double d3F_dnb_dgaa_dtb = _t2*_t2307 + _t815;
  const double d3F_dnb_dgbb_dta = _t2*_t2318 + _t820;
  const double d3F_dnb_dgbb_dtb = _hc14[46] + _t2*_t2334 + _t827;
  const double d3F_dna_dta2 = _hc13[37] + _t2*_t2370 + _t836;
  const double d3F_dna_dta_dtb = _t2*_t2384 + _t843;
  const double d3F_dna_dtb2 = _t2*_t2416 + _t850;
  const double d3F_dnb_dta2 = _t2*_t2448 + _t836;
  const double d3F_dnb_dta_dtb = _t2*_t2465 + _t843;
  const double d3F_dnb_dtb2 = _hc14[37] + _t2*_t2491 + _t850;
  const double d3F_dgaa3 = _hc16[31] + _t2*_t2522;
  const double d3F_dgaa2_dgbb = _t2*_t2527;
  const double d3F_dgaa_dgbb2 = _t2*_t2531;
  const double d3F_dgbb3 = _hc17[31] + _t2*_t2553;
  const double d3F_dgaa2_dta = _hc16[26] + _t2*_t2569;
  const double d3F_dgaa2_dtb = _t2*_t2574;
  const double d3F_dgaa_dgbb_dta = _t2*_t2580;
  const double d3F_dgaa_dgbb_dtb = _t2*_t2587;
  const double d3F_dgbb2_dta = _t2*_t2590;
  const double d3F_dgbb2_dtb = _hc17[26] + _t2*_t2595;
  const double d3F_dgaa_dta2 = _hc16[17] + _t2*_t2603;
  const double d3F_dgaa_dta_dtb = _t2*_t2610;
  const double d3F_dgaa_dtb2 = _t2*_t2612;
  const double d3F_dgbb_dta2 = _t2*_t2614;
  const double d3F_dgbb_dta_dtb = _t2*_t2618;
  const double d3F_dgbb_dtb2 = _hc17[17] + _t2*_t2625;
  const double d3F_dta3 = _hc18[3] + _t2*_t2639;
  const double d3F_dta2_dtb = _t2*_t2652;
  const double d3F_dta_dtb2 = _t2*_t2659;
  const double d3F_dtb3 = _hc19[3] + _t2*_t2668;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 1] += d3F_dna_dgaa_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 4] += d3F_dna_dgbb_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 7] += d3F_dnb_dgaa_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 10] += d3F_dnb_dgbb_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 1] += d3F_dna_dta_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 4] += d3F_dnb_dta_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 1] += d3F_dgaa2_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 4] += d3F_dgaa_dgbb_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 5] += d3F_dgaa_dgbb_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 10] += d3F_dgbb2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 1] += d3F_dgaa_dta_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 2] += d3F_dgaa_dtb2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 6] += d3F_dgbb_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 7] += d3F_dgbb_dta_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 1] += d3F_dta2_dtb;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 2] += d3F_dta_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
#endif
#if _KMAX >= 4
  const double _t2669 = (0.6832e4 / 0.81e2)*params->c_ss[0];
  const double _t2670 = _t1592*gaa;
  const double _t2673 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2674 = _t2673*(ta * ta * ta * ta);
  const double _t2675 = (0.3640e4 / 0.81e2)*params->c_ss[0];
  const double _t2677 = (0.896e3 / 0.27e2)*params->c_ss[0];
  const double _t2678 = _t761*_t864;
  const double _t2680 = (0.256e3 / 0.81e2)*params->c_ss[0];
  const double _t2681 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t2682 = _t2681*_t353;
  const double _t2684 = _t861*_t984;
  const double _t2685 = (0.4000e4 / 0.27e2)*_t2684;
  const double _t2686 = (0.1250e4 / 0.81e2)*_t2674;
  const double _t2688 = (0.27200e5 / 0.81e2)*_t352;
  const double _t2689 = _t233*_t2688;
  const double _t2691 = (0.5000e4 / 0.81e2)*_t2674;
  const double _t2692 = (0.4000e4 / 0.9e1)*_t2684;
  const double _t2696 = (0.1250e4 / 0.27e2)*_t2674;
  const double _t2697 = (0.68320e5 / 0.27e2)*params->c_ss[3];
  const double _t2702 = (0.8960e4 / 0.3e1)*params->c_ss[3];
  const double _t2704 = _t2682*params->c_ss[3];
  const double _t2709 = (0.10240e5 / 0.9e1)*params->c_ss[3];
  const double _t2712 = (0.35840e5 / 0.9e1)*params->c_ss[3];
  const double _t2717 = _t233*_t352;
  const double _t2721 = (0.28160e5 / 0.9e1)*params->c_ss[4];
  const double _t2722 = _t968*gaa;
  const double _t2723 = _t2722*ta;
  const double _t2728 = (0.140800e6 / 0.9e1)*params->c_ss[4];
  const double _t2729 = (0.154880e6 / 0.27e2)*params->c_ss[4];
  const double _t2731 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2732 = _t2731*ta;
  const double _t2733 = _t2732*_t761;
  const double _t2734 = _t233*_t978;
  const double _t2737 = (0.51200e5 / 0.9e1)*params->c_ss[4];
  const double _t2738 = _t861/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t2739 = (0.32000e5 / 0.9e1)*params->c_ss[4];
  const double _t2742 = (0.16000e5 / 0.27e2)*params->c_ss[4];
  const double _t2746 = (0.204800e6 / 0.27e2)*params->c_ss[4];
  const double _t2749 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2750 = _t233*_t2749;
  const double _t2751 = _t2750*params->c_ss[4];
  const double _t2752 = (0.16000e5 / 0.3e1)*params->c_ss[4];
  const double _t2803 = (0.15664e5 / 0.729e3)*_t2682;
  const double _t2806 = pow(na, -0.12e2);
  const double _t2807 = _t2806*_t973;
  const double _t2808 = (gaa * gaa * gaa * gaa)/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t2810 = pow(_t26, -0.6e1);
  const double _t2820 = _t353*_t974;
  const double _t2823 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2824 = _t2823*_t973;
  const double _t2830 = pow(_t26, -0.7e1);
  const double _t2834 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2835 = _t2834*_t861*gaa;
  const double _t2843 = (0.4000e4 / 0.81e2)*_t2835;
  const double _t2845 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2846 = _t2845*_t353;
  const double _t2847 = _t233*_t2846;
  const double _t2859 = _t2734*gaa;
  const double _t2869 = (_t82 * _t82 * _t82 * _t82);
  const double _t2871 = 0.24e2*_t1013;
  const double _t2872 = _t1/pow(_t2, 0.5e1);
  const double _t2873 = 0.24e2*_t2872;
  const double _t2874 = -_t2871 + _t2873;
  const double _t2875 = (_t276 * _t276);
  const double _t2876 = _t1017*_t82;
  const double _t2877 = 0.12e2*_t273;
  const double _t2878 = 0.12e2*_t1013;
  const double _t2879 = _t1*_t2878;
  const double _t2880 = -_t2877 + _t2879;
  const double _t2881 = -_t2880;
  const double _t2883 = 0.6e1*_t79;
  const double _t2884 = 0.6e1*na - 0.6e1*nb;
  const double _t2885 = _t273*_t2884 - _t2883;
  const double _t2886 = 0.4e1*na - 0.4e1*nb;
  const double _t2887 = -_t1018 + _t273*_t2886;
  const double _t2888 = _t29 - _t38;
  const double _t2889 = -_t272 + _t273*_t2888;
  const double _t2895 = 0.3e1*_t276;
  const double _t2907 = (0.28e2 / 0.27e2)*_t453;
  const double _t2910 = (0.4e1 / 0.3e1)*_t285;
  const double _t2912 = (0.140e3 / 0.81e2)*_t1222;
  const double _t2913 = _t10*_t2912;
  const double _t2916 = (0.2e1 / 0.3e1)*_t86;
  const double _t2925 = -_t2874;
  const double _t2926 = (_t81 * _t81 * _t81 * _t81);
  const double _t2928 = (_t298 * _t298);
  const double _t2929 = _t1016*_t81;
  const double _t2931 = _t1*_t1012;
  const double _t2932 = _t2883 - _t2931;
  const double _t2965 = (0.2e1 / 0.3e1)*_t15*_t284;
  const double _t2966 = _t1082*_t15;
  const double _t2986 = (0.4400e4 / 0.81e2)*ta;
  const double _t2987 = _t900*tb;
  const double _t2990 = _t875*tb;
  const double _t2991 = (0.1250e4 / 0.81e2)*_t2990;
  const double _t2996 = (0.1250e4 / 0.27e2)*_t2990;
  const double _t2999 = (0.4000e4 / 0.27e2)*_t2987;
  const double _t3036 = _t856*gaa;
  const double _t3037 = _t172*_t3036;
  const double _t3048 = _t353*_t968;
  const double _t3054 = (0.3800e4 / 0.81e2)*_t904;
  const double _t3056 = (0.704e3 / 0.81e2)*_t3048;
  const double _t3070 = (0.800e3 / 0.243e3)*params->c_os[4];
  const double _t3079 = _t985*gaa;
  const double _t3080 = (0.1000e4 / 0.81e2)*_t3079;
  const double _t3082 = _t138*_t1614;
  const double _t3116 = _t2873 - _t2878;
  const double _t3117 = -_t3116;
  const double _t3118 = _t1*_t273;
  const double _t3120 = 0.3e1*_t3118;
  const double _t3123 = -0.4e1*_t273 + _t2879;
  const double _t3144 = (0.8e1 / 0.9e1)*_t285;
  const double _t3148 = _t10/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t3151 = 0.3e1*_t1231;
  const double _t3157 = -_t3123;
  const double _t3158 = _t1010*_t1242;
  const double _t3166 = _t1025*_t162;
  const double _t3179 = 0.4e1*_t82;
  const double _t3182 = _t1*_t1223;
  const double _t3205 = _t172*tb;
  const double _t3212 = _t116*ta;
  const double _t3217 = (0.4000e4 / 0.81e2)*_t512;
  const double _t3222 = (0.4000e4 / 0.81e2)*_t1115;
  const double _t3230 = _t1197*_t172;
  const double _t3231 = (0.2000e4 / 0.27e2)*_t512;
  const double _t3233 = (0.2500e4 / 0.81e2)*_t1115;
  const double _t3234 = _t3233*_t512;
  const double _t3244 = (0.20000e5 / 0.27e2)*_t512;
  const double _t3260 = (0.12500e5 / 0.27e2)*_t512;
  const double _t3286 = _t1882*gbb;
  const double _t3287 = (0.1936e4 / 0.729e3)*_t3286;
  const double _t3289 = (0.3520e4 / 0.243e3)*_t1335;
  const double _t3293 = (0.1936e4 / 0.243e3)*_t481;
  const double _t3308 = (0.704e3 / 0.243e3)*_t570;
  const double _t3311 = (0.704e3 / 0.243e3)*_t354;
  const double _t3321 = _t354*_t565;
  const double _t3352 = _t354*_t570;
  const double _t3389 = 0.12e2*_t2872;
  const double _t3391 = 0.4e1*(_t1 * _t1);
  const double _t3392 = _t3391/pow(_t2, 0.6e1);
  const double _t3393 = _t300*_t524;
  const double _t3394 = _t1019*_t81;
  const double _t3404 = (0.22e2 / 0.3e1)*_t1223;
  const double _t3405 = (0.142e3 / 0.9e1)*_t3148;
  const double _t3406 = _t10*_t3391/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t3410 = _t1*_t3404;
  const double _t3417 = _t272 + _t273*_t2888;
  const double _t3418 = _t278*_t534;
  const double _t3419 = _t1019*_t82;
  const double _t3420 = (0.1e1 / 0.2e1)*_t276;
  const double _t3421 = _t1031*_t534;
  const double _t3446 = _t481*tb;
  const double _t3447 = _t2986*_t3446;
  const double _t3449 = _t1455*ta;
  const double _t3450 = (0.2000e4 / 0.27e2)*_t3449;
  const double _t3451 = _t1434*ta;
  const double _t3455 = (0.4000e4 / 0.27e2)*_t3449;
  const double _t3457 = (0.1250e4 / 0.27e2)*_t3451;
  const double _t3466 = (0.2000e4 / 0.9e1)*_t3449;
  const double _t3485 = _t1414*_t422;
  const double _t3488 = _t1414*gbb;
  const double _t3492 = _t1505*_t569;
  const double _t3500 = (0.704e3 / 0.81e2)*_t3492;
  const double _t3505 = _t422*params->c_os[4];
  const double _t3522 = _t1514*gbb;
  const double _t3528 = _t422*gbb;
  const double _t3529 = _t1514*_t3528;
  const double _t3532 = _t1781*_t422;
  const double _t3540 = 0.3e1*_t273;
  const double _t3541 = 0.9e1*_t1368;
  const double _t3542 = 0.3e1*_t526;
  const double _t3550 = 0.7e1*_t1223;
  const double _t3552 = (0.49e2 / 0.3e1)*_t3148;
  const double _t3556 = 0.3e1*_t525;
  const double _t3557 = 0.3e1*_t534;
  const double _t3558 = _t1031*_t1546;
  const double _t3566 = _t162*_t525;
  const double _t3567 = _t1531*_t162;
  const double _t3569 = 0.2e1*_t525;
  const double _t3573 = _t1767*gbb;
  const double _t3577 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t3578 = _t3577*_t569;
  const double _t3581 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t3582 = _t3581*(tb * tb * tb * tb);
  const double _t3584 = _t1424*_t1513;
  const double _t3585 = (0.4000e4 / 0.27e2)*_t3584;
  const double _t3586 = (0.1250e4 / 0.81e2)*_t3582;
  const double _t3589 = (0.27200e5 / 0.81e2)*_t568;
  const double _t3590 = _t3589*_t493;
  const double _t3593 = (0.5000e4 / 0.81e2)*_t3582;
  const double _t3594 = (0.4000e4 / 0.9e1)*_t3584;
  const double _t3597 = (0.1250e4 / 0.27e2)*_t3582;
  const double _t3602 = _t1427*_t786;
  const double _t3604 = _t3578*params->c_ss[3];
  const double _t3618 = _t493*_t568;
  const double _t3619 = _t1505*gbb;
  const double _t3620 = _t3619*tb;
  const double _t3625 = _t1510*_t493;
  const double _t3628 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t3629 = _t3628*tb;
  const double _t3639 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t3640 = _t3639*_t493;
  const double _t3641 = _t3640*params->c_ss[4];
  const double _t3670 = (0.15664e5 / 0.729e3)*_t3578;
  const double _t3671 = _t1506/pow(nb, 0.12e2);
  const double _t3672 = (gbb * gbb * gbb * gbb)/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t3676 = _t1507*_t569;
  const double _t3677 = _t3676*tb;
  const double _t3679 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t3680 = _t1506*_t3679;
  const double _t3686 = _t3625*gbb;
  const double _t3688 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t3689 = _t1424*_t3688*gbb;
  const double _t3692 = (0.4000e4 / 0.81e2)*_t3689;
  const double _t3694 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t3695 = _t3694*_t569;
  const double _t3696 = _t3695*_t493;
  const double _t3704 = (_t158 * _t158 * _t158 * _t158);
  const double _t3705 = _t2871 + _t2873;
  const double _t3706 = -_t3705;
  const double _t3707 = (_t526 * _t526);
  const double _t3708 = _t2877 + _t2879;
  const double _t3709 = -_t2883 - _t2931;
  const double _t3710 = _t1532*_t526;
  const double _t3713 = (0.2e1 / 0.3e1)*_t158;
  const double _t3715 = (_t162 * _t162 * _t162 * _t162);
  const double _t3716 = (_t525 * _t525);
  const double _t3717 = -_t3708;
  const double _t3718 = _t1531*_t525;
  const double _t3719 = _t1018 + _t273*_t2886;
  const double _t3720 = _t273*_t2884 + _t2883;
  const double _t3727 = (0.476e3 / 0.27e2)*params->c_ss[0];
  const double _t3728 = (0.32e2 / 0.27e2)*params->c_ss[0];
  const double _t3730 = (0.952e3 / 0.9e1)*params->c_ss[3];
  const double _t3732 = (0.140e3 / 0.27e2)*params->c_ss[0];
  const double _t3734 = (0.88e2 / 0.9e1)*params->c_ss[0];
  const double _t3735 = _t20*_t871;
  const double _t3738 = (0.4760e4 / 0.9e1)*params->c_ss[3];
  const double _t3739 = _t2722*params->c_ss[3];
  const double _t3741 = (0.1280e4 / 0.3e1)*params->c_ss[3];
  const double _t3747 = 0.880e3*params->c_ss[3];
  const double _t3750 = (0.3520e4 / 0.3e1)*params->c_ss[3];
  const double _t3752 = _t352*ta;
  const double _t3753 = (0.1840e4 / 0.3e1)*params->c_ss[4];
  const double _t3755 = (0.9200e4 / 0.3e1)*params->c_ss[4];
  const double _t3756 = (0.400e3 / 0.3e1)*params->c_ss[4];
  const double _t3759 = params->c_ss[4]*ta;
  const double _t3760 = _t20*_t2749;
  const double _t3762 = 0.400e3*params->c_ss[4];
  const double _t3764 = (0.2000e4 / 0.3e1)*params->c_ss[4];
  const double _t3765 = (0.1000e4 / 0.3e1)*params->c_ss[4];
  const double _t3768 = _t2681*_t861;
  const double _t3769 = (0.500e3 / 0.9e1)*params->c_ss[4];
  const double _t3771 = 0.2000e4*params->c_ss[4];
  const double _t3772 = 0.500e3*params->c_ss[4];
  const double _t3774 = 0.1200e4*params->c_ss[4];
  const double _t3778 = _t2673*_t861;
  const double _t3783 = (0.125e3 / 0.27e2)*_t3778;
  const double _t3799 = (0.308e3 / 0.243e3)*_t3036;
  const double _t3809 = _t138*_t975;
  const double _t3814 = _t861*_t865;
  const double _t3837 = _t172*_t223;
  const double _t3838 = (0.176e3 / 0.243e3)*_t3837*gbb;
  const double _t3843 = (0.160e3 / 0.27e2)*_t346;
  const double _t3872 = (0.88e2 / 0.81e2)*_t656;
  const double _t3894 = (0.88e2 / 0.81e2)*_t600;
  const double _t3903 = (0.160e3 / 0.27e2)*_t600;
  const double _t3917 = (0.176e3 / 0.243e3)*_t116*gaa;
  const double _t3925 = _t1513*tb;
  const double _t3932 = _t3925*gbb;
  const double _t3943 = _t1783*_t422;
  const double _t3946 = _t1414*_t56;
  const double _t3947 = (0.308e3 / 0.243e3)*_t3946;
  const double _t3953 = _t1508*_t56;
  const double _t3955 = _t1424*_t1428;
  const double _t3958 = _t1781*_t56;
  const double _t3972 = _t1514*_t56;
  const double _t3987 = _t3619*params->c_ss[3];
  const double _t3998 = _t568*tb;
  const double _t4001 = _t1469*tb;
  const double _t4003 = _t3639*tb;
  const double _t4005 = _t4003*params->c_ss[4];
  const double _t4011 = _t1424*_t3581;
  const double _t4013 = (0.125e3 / 0.27e2)*_t4011;
  const double _t4018 = (0.3280e4 / 0.27e2)*_t345;
  const double _t4019 = _t4018*ta;
  const double _t4020 = _t2731*_t861;
  const double _t4021 = (0.650e3 / 0.9e1)*_t1618;
  const double _t4022 = (0.250e3 / 0.27e2)*_t4020;
  const double _t4023 = (0.1000e4 / 0.27e2)*_t4020;
  const double _t4024 = (0.650e3 / 0.3e1)*_t1618;
  const double _t4025 = (0.250e3 / 0.9e1)*_t4020;
  const double _t4026 = _t2749*_t761;
  const double _t4027 = (0.2560e4 / 0.3e1)*params->c_ss[4];
  const double _t4028 = _t921*ta;
  const double _t4029 = _t4028*params->c_ss[4];
  const double _t4030 = (0.10240e5 / 0.9e1)*params->c_ss[4];
  const double _t4031 = _t233*_t2681;
  const double _t4032 = _t4031*params->c_ss[4];
  const double _t4056 = _t2845*_t973;
  const double _t4063 = _t233*_t2673;
  const double _t4064 = _t4063*gaa;
  const double _t4065 = _t1604*gaa;
  const double _t4066 = _t1002*_t4063;
  const double _t4108 = (0.760e3 / 0.27e2)*_t904;
  const double _t4125 = (0.100e3 / 0.3e1)*_t415;
  const double _t4127 = (0.200e3 / 0.3e1)*_t415;
  const double _t4128 = _t1798*tb;
  const double _t4132 = 0.100e3*_t415;
  const double _t4135 = (0.250e3 / 0.9e1)*_t4128;
  const double _t4153 = _t486*gbb;
  const double _t4157 = (0.400e3 / 0.81e2)*_t415;
  const double _t4163 = _t1831*gaa;
  const double _t4172 = (0.800e3 / 0.27e2)*_t1958;
  const double _t4178 = _t1125*_t1958;
  const double _t4181 = (0.4000e4 / 0.9e1)*_t1958;
  const double _t4198 = _t853*gaa;
  const double _t4199 = _t354*_t490;
  const double _t4206 = _t4199*gbb;
  const double _t4217 = (0.800e3 / 0.27e2)*_t1908;
  const double _t4221 = _t1298*_t1908;
  const double _t4240 = _t230*_t570;
  const double _t4241 = _t4240*gaa;
  const double _t4253 = _t4125*_t490;
  const double _t4254 = (0.100e3 / 0.3e1)*tb;
  const double _t4256 = _t2055*ta;
  const double _t4259 = (0.250e3 / 0.9e1)*_t4256;
  const double _t4273 = _t228*gaa;
  const double _t4278 = _t2083*gbb;
  const double _t4315 = gbb*params->c_os[4];
  const double _t4323 = (0.3280e4 / 0.27e2)*_t564;
  const double _t4324 = _t4323*tb;
  const double _t4325 = _t1424*_t3628;
  const double _t4326 = (0.650e3 / 0.9e1)*_t1783;
  const double _t4327 = (0.250e3 / 0.27e2)*_t4325;
  const double _t4328 = (0.1000e4 / 0.27e2)*_t4325;
  const double _t4329 = (0.650e3 / 0.3e1)*_t1783;
  const double _t4330 = (0.250e3 / 0.9e1)*_t4325;
  const double _t4331 = _t1473*tb;
  const double _t4332 = _t4331*params->c_ss[4];
  const double _t4343 = _t1506*_t3694;
  const double _t4346 = _t3581*_t493;
  const double _t4347 = _t1523*_t4346;
  const double _t4351 = (0.4e1 / 0.9e1)*params->c_ss[0];
  const double _t4353 = (0.8e1 / 0.3e1)*params->c_ss[3];
  const double _t4355 = (0.7e1 / 0.9e1)*params->c_ss[0];
  const double _t4357 = (0.19e2 / 0.9e1)*params->c_ss[0];
  const double _t4359 = _t352*params->c_ss[3];
  const double _t4369 = 0.190e3*params->c_ss[3];
  const double _t4371 = (0.760e3 / 0.3e1)*params->c_ss[3];
  const double _t4377 = _t764*params->c_ss[4];
  const double _t4378 = _t1618*_t4377;
  const double _t4380 = (0.76e2 / 0.81e2)*_t352;
  const double _t4437 = _t172*_t603;
  const double _t4439 = _t230*_t490;
  const double _t4441 = _t415*_t4439;
  const double _t4443 = _t600*_t656;
  const double _t4469 = _t1783*_t56;
  const double _t4481 = _t568*params->c_ss[3];
  const double _t4496 = _t1767*params->c_ss[4];
  const double _t4498 = _t790*params->c_ss[4];
  const double _t4499 = _t1783*_t4498;
  const double _t4501 = (0.76e2 / 0.81e2)*_t568;
  const double _t4511 = 0.160e3*params->c_ss[4];
  const double _t4512 = 0.144e3*params->c_ss[4];
  const double _t4513 = _t20*_t921;
  const double _t4515 = (0.1280e4 / 0.3e1)*params->c_ss[4];
  const double _t4516 = _t968*params->c_ss[4];
  const double _t4517 = _t233*_t4516;
  const double _t4518 = _t1593*ta;
  const double _t4522 = _t2673*ta;
  const double _t4524 = _t2834*_t353;
  const double _t4528 = _t233*_t2731;
  const double _t4531 = _t234*_t2731;
  const double _t4544 = (0.40e2 / 0.9e1)*_t346;
  const double _t4560 = _t138*_t1831;
  const double _t4564 = _t234*_t871;
  const double _t4584 = (0.200e3 / 0.9e1)*_t2272;
  const double _t4591 = (0.20e2 / 0.81e2)*gaa;
  const double _t4602 = _t490*_t603;
  const double _t4613 = _t230*_t657;
  const double _t4624 = _t2327*_t422;
  const double _t4640 = (0.200e3 / 0.9e1)*_t2292;
  const double _t4651 = _t1421*_t494;
  const double _t4653 = _t2083*_t56;
  const double _t4654 = (0.200e3 / 0.27e2)*gbb;
  const double _t4664 = _t4496*tb;
  const double _t4670 = _t3688*_t569;
  const double _t4674 = _t3628*_t493;
  const double _t4675 = _t3628*_t494;
  const double _t4676 = _t3581*tb;
  const double _t4680 = (0.260e3 / 0.9e1)*_t230;
  const double _t4681 = (0.280e3 / 0.9e1)*_t2237;
  const double _t4682 = (0.280e3 / 0.3e1)*_t2237;
  const double _t4683 = (0.50e2 / 0.9e1)*_t2750;
  const double _t4684 = (0.200e3 / 0.9e1)*_t2750;
  const double _t4685 = _t2749*_t325;
  const double _t4687 = 0.288e3*params->c_ss[4];
  const double _t4688 = _t3759*_t968;
  const double _t4689 = 0.864e3*params->c_ss[4];
  const double _t4710 = _t2673*_t353;
  const double _t4712 = _t2732*gaa;
  const double _t4713 = _t2732*_t371;
  const double _t4719 = _t1801*_t230;
  const double _t4772 = (0.4000e4 / 0.3e1)*_t1115;
  const double _t4791 = _t415*_t914;
  const double _t4794 = (0.50e2 / 0.3e1)*_t4791;
  const double _t4795 = _t138*_t914;
  const double _t4822 = (0.100e3 / 0.9e1)*_t1908;
  const double _t4824 = _t1908*_t1961;
  const double _t4837 = _t1988*_t230;
  const double _t4839 = (0.100e3 / 0.9e1)*_t2272;
  const double _t4841 = _t1469*_t415;
  const double _t4842 = (0.50e2 / 0.3e1)*_t4841;
  const double _t4844 = (0.100e3 / 0.3e1)*_t2272;
  const double _t4860 = _t220*gaa;
  const double _t4861 = _t1421*_t3528;
  const double _t4866 = _t509*tb;
  const double _t4871 = _t236*_t513;
  const double _t4892 = _t2059*_t490;
  const double _t4913 = (0.260e3 / 0.9e1)*_t490;
  const double _t4914 = (0.280e3 / 0.9e1)*_t2327;
  const double _t4915 = (0.280e3 / 0.3e1)*_t2327;
  const double _t4916 = (0.50e2 / 0.9e1)*_t3640;
  const double _t4917 = (0.200e3 / 0.9e1)*_t3640;
  const double _t4918 = _t3639*_t550;
  const double _t4921 = params->c_ss[4]*tb;
  const double _t4930 = _t3629*_t573;
  const double _t4932 = (0.1e1 / 0.6e1)*params->c_ss[0];
  const double _t4933 = _t345*_t764;
  const double _t4936 = 0.60e2*params->c_ss[3];
  const double _t4939 = 0.120e3*params->c_ss[3];
  const double _t4941 = _t2492*_t590;
  const double _t4997 = _t564*_t790;
  const double _t5009 = 0.18e2*params->c_ss[4];
  const double _t5010 = 0.8e1*_t1592;
  const double _t5012 = 0.90e2*params->c_ss[4];
  const double _t5049 = _t138*_t2237;
  const double _t5053 = _t230*_t742;
  const double _t5084 = _t2292*_t490;
  const double _t5089 = _t2327*_t56;
  const double _t5102 = 0.8e1*_t1767;
  const double _t5109 = 0.48e2*params->c_ss[4];
  const double _t5110 = 0.56e2*params->c_ss[4];
  const double _t5111 = 0.240e3*params->c_ss[4];
  const double _t5113 = 0.168e3*params->c_ss[4];
  const double _t5114 = 0.180e3*params->c_ss[4];
  const double _t5116 = _t2749*ta;
  const double _t5117 = _t2749*_t608;
  const double _t5121 = (0.10e2 / 0.9e1)*params->c_os[4];
  const double _t5138 = _t1469*_t422;
  const double _t5146 = _t172*_t914;
  const double _t5166 = _t3639*_t659;
  const double _t5168 = 0.10e2*_t914;
  const double _t5169 = 0.30e2*_t914;
  const double _t5170 = (0.40e2 / 0.3e1)*_t4028;
  const double _t5171 = _t113*_t921;
  const double _t5173 = 0.192e3*params->c_ss[4];
  const double _t5187 = _t2749*gaa;
  const double _t5188 = _t2749*_t685;
  const double _t5211 = (0.16e2 / 0.9e1)*params->c_os[4];
  const double _t5216 = 0.800e3*_t1908;
  const double _t5223 = _t113*_t516;
  const double _t5241 = _t138*_t263;
  const double _t5242 = _t170*_t5241;
  const double _t5243 = _t5241*tb;
  const double _t5249 = _t236*_t747;
  const double _t5254 = (0.16e2 / 0.9e1)*gbb*params->c_os[4];
  const double _t5256 = (0.160e3 / 0.3e1)*gbb;
  const double _t5270 = 0.10e2*_t1469;
  const double _t5271 = 0.30e2*_t1469;
  const double _t5272 = (0.40e2 / 0.3e1)*_t4331;
  const double _t5273 = _t1473*_t170;
  const double _t5280 = _t3639*_t734;
  const double _t5287 = (0.15e2 / 0.16e2)*params->c_ss[0];
  const double _t5289 = (0.1e1 / (_t973));
  const double _t5291 = (0.1e1 / 0.16e2)*params->c_ss[0];
  const double _t5292 = _t230*_t2495;
  const double _t5296 = (0.135e3 / 0.4e1)*params->c_ss[3];
  const double _t5299 = _t5292*params->c_ss[3];
  const double _t5301 = 0.45e2*params->c_ss[3];
  const double _t5303 = (0.225e3 / 0.8e1)*params->c_ss[3];
  const double _t5326 = (0.1e1 / (_t1506));
  const double _t5329 = _t2535*_t490;
  const double _t5335 = _t5329*params->c_ss[3];
  const double _t5344 = _t2495*_t666;
  const double _t5345 = 0.9e1*params->c_ss[4];
  const double _t5346 = _t762*_t856;
  const double _t5347 = 0.45e2*params->c_ss[4];
  const double _t5372 = _t1421*_t56;
  const double _t5378 = _t2535*_t742;
  const double _t5379 = _t1414*_t787;
  const double _t5384 = _t764*_t914;
  const double _t5408 = _t1469*_t56;
  const double _t5416 = _t1469*_t790;
  const double _t5420 = 0.108e3*params->c_ss[4];
  const double _t5425 = (0.2e1 / 0.3e1)*params->c_os[4];
  const double _t5434 = 0.6e1*_t1592;
  const double _t5465 = 0.6e1*_t1767;
  const double _t2899 = _t285*((0.2e1 / 0.9e1)*_hc1[0] + 0.2e1 / 0.9e1);
  const double _t2900 = (0.1e1 / 0.3e1)*_t288;
  const double _t2901 = -_t1031*_t2900 + _t2889*_t89 + _t2899 + _t293;
  const double _t2902 = _t1045*_t5;
  const double _t2906 = 0.2e1*_t1051;
  const double _t2908 = _t2907*_t5;
  const double _t2909 = -_t2908;
  const double _t2911 = _hc1[12]*_t1037;
  const double _t2914 = _t2913*_t5;
  const double _t2915 = _t468*_t82;
  const double _t2917 = _hc1[12]*_t1010;
  const double _t2918 = _hc1[14]*_t11;
  const double _t2919 = (0.2e1 / 0.3e1)*_t288;
  const double _t2920 = _hc1[9]*_t278;
  const double _t2921 = (0.2e1 / 0.3e1)*_t1262;
  const double _t2922 = _t276*_t292;
  const double _t2923 = _t1047*_t278;
  const double _t3161 = _t1024*_t90;
  const double _t3167 = _t163*_t280;
  const double _t3168 = _t1033*_t1248;
  const double _t3170 = _t1031*_t1242*_t292 - _t1031*_t470 - _t1242*_t470 + _t2899 + _t469;
  const double _t3173 = _t294*_t90;
  const double _t3178 = (0.4e1 / 0.3e1)*_t1401;
  const double _t3180 = (0.2e1 / 0.3e1)*_t1263;
  const double _t3181 = _t162*_t468;
  const double _t3183 = _hc1[9]*_t3182;
  const double _t3184 = _hc1[12]*_t86;
  const double _t3185 = _t1265*_t3184;
  const double _t3186 = _t1259*_t82;
  const double _t3187 = _t1047*_t82;
  const double _t3188 = _hc1[9]*_t82;
  const double _t3189 = _t162*_t3188;
  const double _t3190 = _t1045*_t3189 + _t2914;
  const double _t3427 = -_t1242*_t2900 + _t2899 + _t3417*_t89 + _t538;
  const double _t3428 = _t1260*_t472;
  const double _t3430 = _t288*_t525;
  const double _t3431 = _t1049*_t534;
  const double _t3432 = _hc1[9]*_t453;
  const double _t3433 = _hc1[5]*_t525;
  const double _t3434 = _hc1[9]*_t534;
  const double _t3435 = _t162*_t3183;
  const double _t3436 = _t1039*_t162;
  const double _t3437 = _t1047*_t534;
  const double _t3438 = _hc1[12]*_t1231;
  const double _t3562 = 0.3e1*_t472;
  const double _t3564 = _hc1[12]*_t1546;
  const double _t3565 = _t1259*_t162;
  const double _t3722 = (0.2e1 / 0.3e1)*_t1049;
  const double _t2870 = _hc0[14]*_t277;
  const double _t2882 = _t276*_t461;
  const double _t2890 = _hc2[14]*_t31;
  const double _t2891 = _hc0[12]*_hc2[5];
  const double _t2892 = _t1010*_t2891;
  const double _t2893 = _hc0[5]*_hc2[12];
  const double _t2894 = _t1021*_t2893;
  const double _t2896 = _hc2[9]*_t279;
  const double _t2897 = _t1250*_t283;
  const double _t2898 = _t282*_t294;
  const double _t2903 = _t1026*_t283;
  const double _t2904 = 0.2e1*_t2903;
  const double _t2905 = _t281*_t294;
  const double _t2924 = my_piecewise3(_t30, 0, 0.2e1*_t1017*_t1023 + _t1020*_t2882 + 0.2e1*_t1020*_t2897 + _t1027*_t2895 + 0.3e1*_t1028*_t2901 + 0.2e1*_t1032*_t2892 + _t1041*_t1252 + _t1041*_t2904 + _t1041*_t2905 + _t1087*_t2897 + _t1240*_t2876 + _t1243*_t2885 + _t1243*_t2887 + _t1243*_t2889 + _t1252*_t294 + _t1252*((0.3e1 / 0.2e1)*_t1038 + (0.3e1 / 0.2e1)*_t1040 - _t289 + _t2902) + _t1260*_t2894 + 0.3e1*_t280*_t2896 + _t281*(_t294 * _t294) + _t2869*_t2870 + _t2874*_t84 + _t2875*_t461 + _t2881*_t462 + _t2890*(_t90 * _t90 * _t90 * _t90) + _t2895*_t2898 + _t2904*_t294 + _t2906*_t465 + _t2906*_t467 + _t467*(_t1010*_t2911 + _t1017*_t1551 + _t1020*_t1255 + _t1046*_t2910 - _t1048 - _t1050 + _t1255*_t276 + _t2909) + _t91*(-_t1017*_t2919 - _t1020*_t2921 + _t1020*_t2922 + _t1039*_t2876 - _t276*_t2921 + _t2869*_t2918 + _t2874*_t89 + _t2875*_t292 + _t2881*_t471 + _t2885*_t2923 + _t2887*_t2923 + _t2889*_t2923 + _t291*_t2910 + _t2910*_t2920 + _t2914 - 0.56e2 / 0.27e2*_t2915 - _t2916*_t2917));
  const double _t2934 = 0.2e1*_t98;
  const double _t2943 = 0.3e1*_t311;
  const double _t2944 = _t1045*_t13;
  const double _t2948 = 0.2e1*_t1079;
  const double _t2949 = -_t13*_t2907;
  const double _t2950 = _hc4[12]*_t1037;
  const double _t2951 = _t1069*_t81;
  const double _t2952 = _t13*_t2913;
  const double _t2953 = _t454*_t81;
  const double _t2954 = _hc4[5]*_t298;
  const double _t2955 = (0.2e1 / 0.3e1)*_t307;
  const double _t2956 = _hc4[12]*_t1054;
  const double _t2957 = _hc4[14]*_t11;
  const double _t2958 = _hc4[9]*_t300;
  const double _t2959 = (0.2e1 / 0.3e1)*_t1233;
  const double _t2960 = _t298*_t310;
  const double _t2961 = _t1075*_t300;
  const double _t3126 = _t448*_t81;
  const double _t3128 = _t1059*_t298;
  const double _t3130 = _t1059*_t158;
  const double _t3131 = _hc3[9]*_t1061*_t158;
  const double _t3133 = _t1061*_t159;
  const double _t3136 = _t1061*_t311;
  const double _t3137 = (0.3e1 / 0.2e1)*_t457;
  const double _t3139 = _t311*_t98;
  const double _t3143 = (0.4e1 / 0.3e1)*_t1384;
  const double _t3145 = 0.4e1*_t1232;
  const double _t3146 = -0.2e1 / 0.3e1*_t1234 + _t2949;
  const double _t3147 = _t1206*_t307;
  const double _t3149 = _t158*_t454;
  const double _t3150 = _hc4[12]*_t300;
  const double _t3152 = _t1221*_t81;
  const double _t3153 = -0.2e1 / 0.3e1*_hc4[9]*_t158*_t284*_t8*_t81*_t9 - 0.140e3 / 0.81e2*_t1222*_t13*_t8*_t9;
  const double _t3155 = _t1240*_t3118;
  const double _t3156 = _hc0[12]*_hc2[0];
  const double _t3159 = _t1011*_t82;
  const double _t3160 = _t162*_t3159;
  const double _t3162 = _t1250*_t163;
  const double _t3163 = _t1394*_t3162;
  const double _t3164 = _hc0[9]*_hc2[9];
  const double _t3165 = _t280*_t3164;
  const double _t3169 = _t1025*_t1251;
  const double _t3171 = _t282*_t472;
  const double _t3172 = _t1026*_t1247;
  const double _t3174 = _t1253*_t294;
  const double _t3175 = _t1022*_t163;
  const double _t3176 = _t3175*_t90;
  const double _t3177 = _t281*_t472;
  const double _t3191 = my_piecewise3(_t30, 0, _t1017*_t1244 + _t1017*_t1246 + _t1020*_t3155 + _t1020*_t3160 + _t1020*_t3163 + _t1021*_t163*_t2890 + (0.3e1 / 0.2e1)*_t1023*_t1239 + _t1024*_t3171 + _t1025*_t2893*_t3167 + _t1025*_t3174 + _t1027*_t3120 + (0.3e1 / 0.2e1)*_t1028*_t3170 + _t1033*_t1265*_t2891 + _t1034*_t1267 + _t1041*_t3172*_t90 + _t1041*_t3176 + _t1041*_t3177 + _t1051*_t1254 + _t1051*_t464 + _t1239*_t462 + _t1247*_t2894 + _t1249*_t2892 + _t1251*_t3161 + _t1252*(_t1039*_t3166 - _t1247*_t288 - _t1394*_t288 + _t2902 + 0.3e1*_t469) + _t1253*_t3161 + (0.3e1 / 0.2e1)*_t1256*_t2903 + _t1266*_t3159 + _t1267*_t467 + _t276*_t3155 + _t276*_t3163 + _t278*_t3120*_t3156 + _t2870*_t3158 + _t2896*_t3168 + _t2897*_t2931 + _t2898*_t3120 + _t2905*_t472 + _t294*_t3169 + _t3116*_t84 + _t3157*_t462 + _t3165*_t3166 + _t3172*_t3173 + _t3173*_t3175 + _t467*(_t1035*_t1258 + _t1039*_t1266 + _t1046*_t3144 - 0.1e1 / 0.3e1*_t1048 - 0.1e1 / 0.3e1*_t1050 - _t1223*_t3178 + _t1239*_t1551 + _t1261*_t3179 + _t1265*_t2911 + _t2909 - _t3180) + _t91*(_hc1[12]*_t278*_t3151 + _t1017*_t1556 - _t1017*_t470 + _t1020*_t1261 + _t1020*_t162*_t3187 - _t1020*_t3186 + _t1045*_t291 + _t1045*_t2920 - _t1049*_t1247*_t276 - 0.1e1 / 0.2e1*_t1239*_t288 + _t1239*_t471 - _t1260*_t3183 + _t1261*_t276 + _t1266*_t3187 - _t276*_t3186 - 0.14e2 / 0.9e1*_t2915 - _t2917*_t87 + _t2918*_t3158 + _t3116*_t89 + _t3148*_t3178 + _t3157*_t471 - 0.14e2 / 0.27e2*_t3181 - 0.1e1 / 0.2e1*_t3185 + _t3190));
  const double _t3396 = _hc3[9]*_t524;
  const double _t3397 = _t1019*_t98;
  const double _t3398 = _t158*_t159;
  const double _t3401 = (0.1e1 / 0.2e1)*_t311;
  const double _t3402 = _t1230*_t457;
  const double _t3403 = _t307*_t526;
  const double _t3407 = _hc4[9]*_t524;
  const double _t3408 = _hc4[5]*_t526;
  const double _t3409 = _hc4[9]*_t81;
  const double _t3411 = _t1069*_t158;
  const double _t3412 = _hc4[12]*_t86;
  const double _t3413 = (0.1e1 / 0.3e1)*_t3412;
  const double _t3414 = _t1075*_t524;
  const double _t3416 = _t3389*_t83;
  const double _t3422 = _t1248*_t2891;
  const double _t3423 = _t1253*_t90;
  const double _t3424 = _t2893*_t535;
  const double _t3425 = _t162*_t2893;
  const double _t3426 = _t282*_t539;
  const double _t3429 = _t1026*_t1399;
  const double _t3439 = my_piecewise3(_t30, 0, -_t1015*_t1023 - _t1015*_t1241 + _t1019*_t1251*_t90 + _t1019*_t3171 + _t1019*_t3423 - _t1023*_t274 + _t1027*_t1392 + (0.1e1 / 0.2e1)*_t1028*_t3427 + _t1032*_t2891*_t3421 + _t1239*_t1245 + _t1239*_t1390 + _t1240*_t3392 - _t1241*_t274 + _t1243*_t3417 + _t1251*_t3428 + _t1252*_t539 + _t1253*_t3428 + 0.2e1*_t1256*_t3176 + _t1256*_t3177 + _t1256*_t3429 + _t1265*_t3422 + _t1267*_t1400 + _t1267*_t463 + _t1391*_t2889 + _t1392*_t2898 + _t1393*_t3420 + (0.1e1 / 0.2e1)*_t1395*_t2901 + _t1397*_t276 + _t1398*_t294 + _t1402*_t465 + _t1555*_t3165 + 0.2e1*_t162*_t163*_t283*_t3164 + _t162*_t3156*_t3419 + _t162*_t3174 + _t280*_t2890*_t535 + _t283*_t3424 + _t2870*_t3418 + _t2882*_t525 + (0.1e1 / 0.2e1)*_t2896*_t535 + _t2897*_t525 + _t2903*_t539 + _t2905*_t539 + _t3162*_t3419 + _t3167*_t3425 + _t3416 + _t3420*_t3426 + _t467*(_hc1[12]*_t1031*_t534*_t6*_t8*_t9 + (0.8e1 / 0.9e1)*_hc1[5]*_t162*_t284*_t8*_t9 + (0.4e1 / 0.9e1)*_hc1[5]*_t284*_t8*_t82*_t9 + 0.4e1*_hc1[9]*_t1*_t162*_t452*_t8*_t9 + _hc1[9]*_t525*_t6*_t8*_t82*_t9 - _t1401*_t3404 - _t2908 - _t3180 - 0.1e1 / 0.3e1*_t3430 - 0.1e1 / 0.3e1*_t3431 - 0.2e1*_t468) + _t91*(_hc1[9]*_t3406 - 0.1e1 / 0.3e1*_t1049*_t1266 - _t1239*_t2900 + _t1239*_t3436 + _t1257 - _t1260*_t3432 - 0.1e1 / 0.3e1*_t1262*_t525 + _t1401*_t3405 + _t162*_t3179*_t3438 + _t286*_t291 + _t286*_t2920 + _t286*_t3433 + _t286*_t3434 + _t2889*_t3437 + _t2914 - 0.28e2 / 0.27e2*_t2915 + _t2918*_t3418 + _t2922*_t525 + _t2923*_t3417 + _t3144*_t3189 - 0.28e2 / 0.27e2*_t3181 - 0.1e1 / 0.3e1*_t3184*_t3421 - 0.1e1 / 0.3e1*_t3185 - _t3188*_t3410 - 0.4e1 / 0.3e1*_t3435));
  const double _t3547 = 0.3e1*_t530;
  const double _t3549 = 0.3e1*_t457;
  const double _t3551 = _hc4[12]*_t1529;
  const double _t3553 = _t1076*_t526;
  const double _t3554 = _t1221*_t158;
  const double _t3559 = _t1247*_t1250*_t90;
  const double _t3560 = _t3164*_t535;
  const double _t3561 = _t1253*_t1394;
  const double _t3563 = _t1253*_t162;
  const double _t3568 = my_piecewise3(_t30, 0, _t1014*_t83 + (0.1e1 / 0.2e1)*_t1023*_t1545 + _t1025*_t3162*_t525 - _t1245*_t3540 - _t1245*_t3541 + 0.3e1*_t1254*_t1402 - _t1390*_t3540 - _t1390*_t3541 + _t1393*_t3120 + _t1394*_t1547*_t2893 + _t1396*_t1546*_t2891 + _t1397*_t2931 + _t1398*_t3562 + (0.3e1 / 0.2e1)*_t1399*_t3424 + _t1402*_t1550 + _t1531*_t3160 + _t1531*_t3559 + _t1545*_t462 + _t1547*_t2890*_t90 + _t1548*_t3171 + _t1548*_t3423 + _t1549*_t3170 + _t1554*_t3176 + _t1554*_t3561 + _t1557*_t466 + _t1557*_t467 + _t2870*_t3558 + _t3118*_t3156*_t3557 + _t3120*_t3426 + _t3155*_t3556 + _t3160*_t525 + _t3164*_t3168*_t534 + _t3166*_t3560 + _t3169*_t539 + _t3176*_t539 + 0.3e1*_t3177*_t539 + _t3416 + (0.3e1 / 0.2e1)*_t3421*_t3422 + (0.3e1 / 0.2e1)*_t3429*_t539 + _t3559*_t525 + _t3561*_t539 + _t3562*_t3563 + _t91*(_hc1[5]*_t3550 - _t1031*_t1555*_t3184 + _t1045*_t3433 + _t1045*_t3434 + _t1261*_t3556 - _t1262*_t1392 + _t1401*_t3552 - _t1531*_t3565 - _t1545*_t470 + _t1545*_t471 - 0.3e1*_t162*_t3432 - 0.14e2 / 0.27e2*_t2915 + _t2918*_t3558 - 0.14e2 / 0.9e1*_t3181 + _t3187*_t3566 + _t3187*_t3567 + _t3190 - 0.11e2*_t3435 + _t3438*_t3557 - _t3564*_t87 - _t3565*_t525));
  const double _t3721 = 0.2e1*_t3563;
  const double _t3723 = my_piecewise3(_t30, 0, _t1244*_t3717 + 0.2e1*_t1245*_t1545 + _t1254*(_t1258*_t2910 + _t1531*_t3436 + _t1545*_t1551 + _t1546*_t2911 + _t2909 - _t3430 - _t3431 + _t3436*_t525) + _t1390*_t1545 + _t1391*_t3417 + _t1391*_t3719 + _t1391*_t3720 + _t1393*_t3556 + 0.3e1*_t1395*_t3427 + 0.2e1*_t1397*_t1531 + _t1397*_t3569 + _t1398*_t1554 + _t1398*_t539 + _t1398*((0.3e1 / 0.2e1)*_t1552 + (0.3e1 / 0.2e1)*_t1553 + _t2902 - _t536) + _t1400*_t1557 + 0.2e1*_t1546*_t3422 + 0.2e1*_t1547*_t3425 + _t1554*_t281*_t539 + _t1554*_t3721 + 0.2e1*_t1557*_t463 + (_t163 * _t163 * _t163 * _t163)*_t2890 + _t281*(_t539 * _t539) + _t2870*_t3715 + _t3426*_t3556 + _t3557*_t3560 + _t3705*_t84 + _t3716*_t461 + _t3718*_t461 + _t3721*_t539 + _t91*(-_t1545*_t2919 + _t1545*_t3436 + _t1556*_t3717 + _t2910*_t3433 + _t2910*_t3434 + _t2914 - _t2916*_t3564 + _t2918*_t3715 + _t292*_t3716 + _t292*_t3718 - 0.56e2 / 0.27e2*_t3181 + _t3417*_t3437 + _t3437*_t3719 + _t3437*_t3720 - _t3566*_t3722 - _t3567*_t3722 + _t3705*_t89));
  const double _t3724 = 0.6e1*_t92;
  const double _t3725 = 0.3e1*_t92;
  const double _t3726 = 0.3e1*_t295;
  const double _t3836 = 0.2e1*_t473;
  const double _t5419 = _t32*_t345;
  const double _t2671 = _hc9[2]*_t2670;
  const double _t2672 = _hc10[14]*params->c_ss[1];
  const double _t2676 = _t230*_t237;
  const double _t2679 = _hc9[3]*_t2678;
  const double _t2683 = _hc9[4]*_t2682;
  const double _t2687 = _hc10[14]*_t226;
  const double _t2690 = _hc10[12]*_t879;
  const double _t2693 = (0.13664e5 / 0.27e2)*_t2671;
  const double _t2694 = ((_hc10[9]) * (_hc10[9]));
  const double _t2695 = _t2694*params->c_ss[2];
  const double _t2698 = _t249*_t2670;
  const double _t2699 = (0.7280e4 / 0.27e2)*_t2676;
  const double _t2700 = (0.1792e4 / 0.9e1)*_t2679;
  const double _t2701 = (0.512e3 / 0.27e2)*_t2683;
  const double _t2703 = _t2678*_t891;
  const double _t2705 = _hc9[3]*_t890;
  const double _t2706 = (0.10240e5 / 0.27e2)*_t2705;
  const double _t2707 = ((_hc10[5]) * (_hc10[5]) * (_hc10[5]) * (_hc10[5]));
  const double _t2708 = _t2707*_t36;
  const double _t2710 = ((_hc9[0]) * (_hc9[0]))*((_hc9[1]) * (_hc9[1]) * (_hc9[1]) * (_hc9[1]));
  const double _t2711 = _t2682*_t2710;
  const double _t2713 = _t2678*_t895;
  const double _t2714 = ((_hc9[2]) * (_hc9[2]))*_t247;
  const double _t2715 = _t2682*_t2714;
  const double _t2716 = _hc10[14]*_t71;
  const double _t2718 = _t248*_t894;
  const double _t2719 = _hc9[2]*_t2718;
  const double _t2720 = (0.20480e5 / 0.9e1)*_t2719;
  const double _t2724 = _hc10[0]*_hc10[9]*_t243*_t36;
  const double _t2725 = _hc10[12]*_hc10[5]*_t259;
  const double _t2726 = _t2682*_t74;
  const double _t2727 = _t259*_t2694;
  const double _t2730 = _hc9[3]*_t916;
  const double _t2735 = _t1804*_t919;
  const double _t2736 = _t264*_t891;
  const double _t2740 = _t265*_t897;
  const double _t2741 = _t1804*_t924;
  const double _t2743 = _hc10[12]*_t70;
  const double _t2744 = _t265*_t2743;
  const double _t2745 = _t264*_t895;
  const double _t2747 = _t249*_t919;
  const double _t2748 = _t1803*_t2747;
  const double _t2753 = _t33*_t908;
  const double _t2754 = _t265*_t2753;
  const double _t2755 = _t249*_t924;
  const double _t2756 = _t1803*_t2755;
  const double _t2757 = 0.4e1*_t134;
  const double _t2758 = _hc7[5]*_t2230;
  const double _t2759 = (0.12320e5 / 0.81e2)*_t103;
  const double _t2760 = _hc7[14]*_t103;
  const double _t2761 = (0.12320e5 / 0.27e2)*_t107;
  const double _t2762 = _hc7[12]*_t936;
  const double _t2763 = ((_hc7[9]) * (_hc7[9]));
  const double _t2764 = _t2763*params->c_os[1];
  const double _t2765 = (0.12320e5 / 0.81e2)*_t110;
  const double _t2766 = _hc7[14]*_t107;
  const double _t2767 = (0.27200e5 / 0.27e2)*_t107;
  const double _t2768 = _hc7[9]*_t2717;
  const double _t2769 = _hc7[14]*_t110;
  const double _t2770 = (0.25000e5 / 0.27e2)*_t332;
  const double _t2771 = _hc7[12]*_hc7[5];
  const double _t2772 = _t2674*_t2771;
  const double _t2773 = (0.20000e5 / 0.3e1)*_t332;
  const double _t2774 = _t2684*_t945;
  const double _t2775 = (0.12320e5 / 0.27e2)*_t114;
  const double _t2776 = _t2771*_t50;
  const double _t2777 = _t47*params->c_os[2];
  const double _t2778 = (0.25000e5 / 0.9e1)*_t2777;
  const double _t2779 = ((_hc7[5]) * (_hc7[5]) * (_hc7[5]) * (_hc7[5]));
  const double _t2780 = _t2674*_t2779;
  const double _t2781 = (0.80000e5 / 0.9e1)*_t951;
  const double _t2782 = _t2684*_t953;
  const double _t2783 = (0.136000e6 / 0.27e2)*_t332;
  const double _t2784 = _t2717*_t320;
  const double _t2785 = (0.6250e4 / 0.9e1)*_t332;
  const double _t2786 = _t2674*_t2763;
  const double _t2787 = _t2763*_t50;
  const double _t2788 = (0.50000e5 / 0.9e1)*_t951;
  const double _t2789 = _hc7[9]*_t320;
  const double _t2790 = _t2674*_t2789;
  const double _t2791 = _hc7[14]*_t114;
  const double _t2792 = (0.27200e5 / 0.27e2)*_t114;
  const double _t2793 = (0.25000e5 / 0.27e2)*_t338;
  const double _t2794 = (0.20000e5 / 0.3e1)*_t338;
  const double _t2795 = _t47*_t51;
  const double _t2796 = (0.25000e5 / 0.9e1)*_t2795;
  const double _t2797 = (0.80000e5 / 0.9e1)*_t960;
  const double _t2798 = (0.136000e6 / 0.27e2)*_t338;
  const double _t2799 = (0.6250e4 / 0.9e1)*_t338;
  const double _t2800 = (0.50000e5 / 0.9e1)*_t960;
  const double _t2801 = (0.10472e5 / 0.243e3)*_t122;
  const double _t2802 = _t2670*_t2801;
  const double _t2804 = (0.1408e4 / 0.81e2)*_t970;
  const double _t2805 = _t117*_t2804;
  const double _t2809 = _t117*_t2808;
  const double _t2811 = _t2810*_t358;
  const double _t2812 = (0.1280e4 / 0.243e3)*_t2811;
  const double _t2813 = _t2806*_t976;
  const double _t2814 = _t126*_t2808;
  const double _t2815 = ((_hc15[1]) * (_hc15[1]) * (_hc15[1]) * (_hc15[1]));
  const double _t2816 = (0.1e1 / ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * POW_1_3(_hc8[0])));
  const double _t2817 = _t2815*_t2816*_t969;
  const double _t2818 = (0.3584e4 / 0.6561e4)*_t2817;
  const double _t2819 = (0.3200e4 / 0.81e2)*_t359;
  const double _t2821 = _t1603*ta;
  const double _t2822 = _t2820*_t2821;
  const double _t2825 = _t2824*_t970;
  const double _t2826 = (0.15664e5 / 0.243e3)*_t365;
  const double _t2827 = _t2682*_t2826;
  const double _t2828 = (0.1408e4 / 0.27e2)*_t981;
  const double _t2829 = _t117*_t2807;
  const double _t2831 = _t121*_t2830;
  const double _t2832 = (0.1280e4 / 0.81e2)*_t2831;
  const double _t2833 = _hc7[12]*_t348;
  const double _t2836 = (0.4000e4 / 0.243e3)*_t122;
  const double _t2837 = (0.3200e4 / 0.27e2)*_t365;
  const double _t2838 = _t2824*_t981;
  const double _t2839 = (0.400e3 / 0.3e1)*_t122;
  const double _t2840 = _t2734*_t2839;
  const double _t2841 = _t945*params->c_os[4];
  const double _t2842 = _t122*_t2841;
  const double _t2844 = (0.1600e4 / 0.243e3)*_t359;
  const double _t2848 = _t2847*_t986;
  const double _t2849 = (0.3200e4 / 0.27e2)*_t359;
  const double _t2850 = _t1621*ta;
  const double _t2851 = _t2820*_t2850;
  const double _t2852 = (0.2816e4 / 0.729e3)*_t997;
  const double _t2853 = _t27*_t980*_t995;
  const double _t2854 = (0.1024e4 / 0.729e3)*_t2853;
  const double _t2855 = _t2847*_t990;
  const double _t2856 = (0.1600e4 / 0.81e2)*_t365;
  const double _t2857 = _hc7[12]*_t436;
  const double _t2858 = (0.3200e4 / 0.9e1)*_t365;
  const double _t2860 = _t2824*_t997;
  const double _t2861 = (0.20000e5 / 0.27e2)*_t2044;
  const double _t2862 = _t950*params->c_os[3];
  const double _t2863 = _t122*_t2862;
  const double _t2864 = _t2863*_t953;
  const double _t2865 = 0.2000e4*_t122;
  const double _t2866 = _t2847*_t365;
  const double _t2867 = _t320*_t359;
  const double _t2868 = 0.4e1*_t129;
  const double _t2927 = _hc3[14]*_t299;
  const double _t2930 = _t298*_t445;
  const double _t2933 = _hc5[14]*_t40;
  const double _t2935 = _hc3[12]*_hc5[5];
  const double _t2936 = _t1054*_t2935;
  const double _t2937 = _hc3[5]*_hc5[12];
  const double _t2938 = _t1057*_t2937;
  const double _t2939 = 0.3e1*_t1063;
  const double _t2940 = _hc5[9]*_t302;
  const double _t2941 = _t1215*_t305;
  const double _t2942 = 0.2e1*_t2941;
  const double _t2945 = _t1062*_t305;
  const double _t2946 = 0.2e1*_t2945;
  const double _t2947 = _t303*_t311;
  const double _t2962 = my_piecewise3(_t39, 0, _t1016*_t2934*_t304 + _t1056*_t1210 + _t1056*_t2930 + _t1056*_t2942 + _t1060*_t2943 + _t1064*_t2943 + _t1071*_t1217 + _t1071*_t2946 + _t1071*_t2947 + _t1207*_t2929 + _t1210*_t2932 + _t1210*_t298 + _t1217*_t311 + _t1217*((0.3e1 / 0.2e1)*_t1068 + (0.3e1 / 0.2e1)*_t1070 + _t2944 - _t308) + _t1230*_t2938 + _t2880*_t446 + _t2925*_t95 + _t2926*_t2927 + _t2928*_t445 + _t2933*(_t98 * _t98 * _t98 * _t98) + _t2934*_t2936 + _t2939*_t298 + 0.3e1*_t2940*_t301 + _t2942*_t298 + _t2946*_t311 + _t2948*_t447 + _t2948*_t451 + _t303*(_t311 * _t311) + _t451*(_t1016*_t1067 + _t1054*_t2950 + _t1056*_t2951 + _t1073*_t2910 - _t1074 - _t1077 + _t2949 + _t2951*_t298) + _t99*(-_t1016*_t2955 - _t1056*_t2959 + _t1056*_t2960 + _t1056*_t2961 + _t1069*_t2929 + _t1078*_t2880 + _t2910*_t2954 + _t2910*_t2958 - _t2916*_t2956 + _t2925*_t97 + _t2926*_t2957 + _t2928*_t310 + _t2932*_t2961 + _t2952 - 0.56e2 / 0.27e2*_t2953 - _t2959*_t298 + _t2961*_t298));
  const double _t2963 = _t131*_t2912;
  const double _t2964 = _t1085*_t452;
  const double _t2967 = _hc6[9]*_t2966;
  const double _t2968 = -_t2967;
  const double _t2969 = _hc6[12]*_t1088;
  const double _t2970 = -_hc6[14]*_t377;
  const double _t2971 = -_hc6[13]*_t377;
  const double _t2972 = _hc6[11]*_t82 + _t2971;
  const double _t2973 = _hc6[10]*_t1088;
  const double _t2974 = _hc6[11]*_t377;
  const double _t2975 = _hc6[8]*_t82 - _t2974;
  const double _t2976 = _hc6[7]*_t276 - _t2972*_t377 + _t2973 + _t2975*_t82;
  const double _t2977 = _hc6[6]*_t2966;
  const double _t2978 = -_t2977;
  const double _t2979 = _hc6[7]*_t1088;
  const double _t2980 = -_hc6[8]*_t377;
  const double _t2981 = 0.3e1*_t382;
  const double _t2982 = 0.3e1*_t478;
  const double _t2983 = 0.3e1*_t134;
  const double _t2984 = _t1163*_t1683;
  const double _t2985 = (0.4400e4 / 0.81e2)*_t2984;
  const double _t2988 = _hc7[10]*_t2987;
  const double _t2989 = (0.2000e4 / 0.27e2)*_t2988;
  const double _t2992 = _hc7[13]*_t2991;
  const double _t2993 = (0.4400e4 / 0.27e2)*_t2984;
  const double _t2994 = _hc7[12]*_t2991;
  const double _t2995 = _t1197*_t942;
  const double _t2997 = _hc7[10]*_t936;
  const double _t2998 = _t138*_t2997;
  const double _t3000 = _hc7[9]*params->c_os[1];
  const double _t3001 = _hc7[6]*_t3000;
  const double _t3002 = _t138*_t3001;
  const double _t3003 = _t332*_t424;
  const double _t3004 = _t930*ta;
  const double _t3005 = (0.22000e5 / 0.27e2)*_t3004;
  const double _t3006 = (0.2000e4 / 0.9e1)*_t2988;
  const double _t3007 = _hc7[13]*_t2996;
  const double _t3008 = (0.6250e4 / 0.27e2)*_t332;
  const double _t3009 = _hc7[12]*_t166*_t2990;
  const double _t3010 = (0.10000e5 / 0.9e1)*_t942;
  const double _t3011 = _t2785*_t2990;
  const double _t3012 = _hc7[10]*_hc7[5];
  const double _t3013 = _t138*_t3012;
  const double _t3014 = (0.20000e5 / 0.9e1)*_t332;
  const double _t3015 = _t1145*_t2987;
  const double _t3016 = _hc7[9]*_t1144;
  const double _t3017 = _t114*_t138;
  const double _t3018 = _hc7[5]*_t50;
  const double _t3019 = _hc7[10]*_t3018;
  const double _t3020 = _t138*_t3019;
  const double _t3021 = _hc7[9]*_t50;
  const double _t3022 = _t1144*_t3021;
  const double _t3023 = (0.25000e5 / 0.9e1)*_t951;
  const double _t3024 = _t424*_t946;
  const double _t3025 = _t338*_t424;
  const double _t3026 = _t424*_t954;
  const double _t3027 = (0.40000e5 / 0.9e1)*_t951;
  const double _t3028 = _t424*_t956;
  const double _t3029 = _t1144*_t320;
  const double _t3030 = _t2990*_t3029;
  const double _t3031 = (0.6250e4 / 0.27e2)*_t338;
  const double _t3032 = _t2799*_t2990;
  const double _t3033 = (0.20000e5 / 0.9e1)*_t338;
  const double _t3034 = (0.25000e5 / 0.9e1)*_t960;
  const double _t3035 = (0.40000e5 / 0.9e1)*_t960;
  const double _t3038 = _t360*gbb;
  const double _t3039 = (0.2464e4 / 0.729e3)*_t3038;
  const double _t3040 = _t362*gbb;
  const double _t3041 = (0.2464e4 / 0.729e3)*_t3040;
  const double _t3042 = (0.6160e4 / 0.243e3)*_t122;
  const double _t3043 = _t1168*_t348;
  const double _t3044 = _t1672*_t904;
  const double _t3045 = (0.2464e4 / 0.243e3)*_t365;
  const double _t3046 = _t3036*_t3045;
  const double _t3047 = _t174*gbb;
  const double _t3049 = _t3048*_t359;
  const double _t3050 = _t970*_t975;
  const double _t3051 = _t365*_t904;
  const double _t3052 = _t1189*_t3051;
  const double _t3053 = _t348*_t816;
  const double _t3055 = _t431*_t970;
  const double _t3057 = _t2812*_t975;
  const double _t3058 = _t970*gbb;
  const double _t3059 = _t2818*_t975;
  const double _t3060 = _t3048*_t365;
  const double _t3061 = _t975*_t981;
  const double _t3062 = _t1168*params->c_os[4];
  const double _t3063 = _t172*_t3058;
  const double _t3064 = _t1603*_t1614*ta;
  const double _t3065 = _t1614*_t359;
  const double _t3066 = _t138*_t1684;
  const double _t3067 = (0.800e3 / 0.243e3)*_t348;
  const double _t3068 = _t1189*_t1606;
  const double _t3069 = _t3068*_t985;
  const double _t3071 = _hc7[5]*_t1686;
  const double _t3072 = _t3065*_t3071;
  const double _t3073 = (0.704e3 / 0.27e2)*_t981;
  const double _t3074 = _t2172*_t3048;
  const double _t3075 = _t2832*_t975;
  const double _t3076 = _t3047*_t3048;
  const double _t3077 = _hc7[10]*tb;
  const double _t3078 = _t3053*_t3077;
  const double _t3081 = _t1189*_t981;
  const double _t3083 = _t1684*_t3082;
  const double _t3084 = _t348*_t365;
  const double _t3085 = (0.800e3 / 0.81e2)*_t3084;
  const double _t3086 = _t1189*_t1610;
  const double _t3087 = _t3086*_t985;
  const double _t3088 = _t1684*_t818;
  const double _t3089 = _hc7[5]*params->c_os[4];
  const double _t3090 = _t1686*_t3089;
  const double _t3091 = (0.800e3 / 0.81e2)*_t365;
  const double _t3092 = _t122*params->c_os[4];
  const double _t3093 = _t3092*_t424;
  const double _t3094 = _t1171*_t1176;
  const double _t3095 = _t975*_t997;
  const double _t3096 = _t1614*_t2850;
  const double _t3097 = _t3066*_t369;
  const double _t3098 = (0.1408e4 / 0.729e3)*_t997;
  const double _t3099 = _t2854*_t975;
  const double _t3100 = (0.5000e4 / 0.27e2)*_t1003;
  const double _t3101 = _t3077*_t818;
  const double _t3102 = _t365*_t369;
  const double _t3103 = (0.800e3 / 0.27e2)*_t3102;
  const double _t3104 = _t1189*_t997;
  const double _t3105 = (0.4000e4 / 0.81e2)*_t1003;
  const double _t3106 = (0.20000e5 / 0.81e2)*_t2863;
  const double _t3107 = (0.8000e4 / 0.27e2)*_t1003;
  const double _t3108 = _t1004*_t1606;
  const double _t3109 = (0.4000e4 / 0.27e2)*_t1003*_t365;
  const double _t3110 = _hc7[9]*_t424;
  const double _t3111 = (0.5000e4 / 0.27e2)*_t2044;
  const double _t3112 = _t1003*tb;
  const double _t3113 = _t1144*_t3112*_t347;
  const double _t3114 = _t320*_t424;
  const double _t3115 = (0.20000e5 / 0.27e2)*_t2863;
  const double _t3119 = _t1207*_t3118;
  const double _t3121 = _hc3[12]*_hc5[0];
  const double _t3122 = _t3120*_t3121;
  const double _t3124 = _t1055*_t81;
  const double _t3125 = _t158*_t3124;
  const double _t3127 = _t1215*_t3126;
  const double _t3129 = _t2935*_t300;
  const double _t3132 = _t2937*_t302;
  const double _t3134 = _hc5[9]*_t1059*_t159;
  const double _t3135 = _t304*_t3118;
  const double _t3138 = _t1062*_t98;
  const double _t3140 = _t1058*_t159;
  const double _t3141 = _t3140*_t98;
  const double _t3142 = _t303*_t457;
  const double _t3154 = my_piecewise3(_t39, 0, _t1016*_t1209 + _t1016*_t1213 + _t1054*_t158*_t2927 - _t1056*_t3119 + _t1056*_t3125 + _t1056*_t3127 + _t1057*_t159*_t2933 + _t1059*_t1206*_t304 + _t1060*_t3137 + _t1062*_t1214*_t3139 + _t1064*_t3137 + _t1065*_t1236 + _t1071*_t1214*_t3138 + _t1071*_t3141 + _t1071*_t3142 + _t1079*_t1219 + _t1079*_t450 + _t1206*_t446 + _t1214*_t2938 + _t1216*_t3128 + _t1216*_t3136 + _t1217*((0.3e1 / 0.2e1)*_hc4[9]*_t158*_t6*_t8*_t81*_t9 - _t1214*_t307 + (0.2e1 / 0.3e1)*_t13*_t284*_t8*_t9 - _t1373*_t307 - 0.3e1*_t455) + _t1218*_t3128 + _t1218*_t3136 + (0.3e1 / 0.2e1)*_t1220*_t2945 + _t1229*_t3124 + _t1236*_t451 - _t2931*_t2941 + _t2936*_t448 - _t2939*_t3118 + _t2940*_t3131 - _t2943*_t3135 + _t2947*_t457 - _t298*_t3119 + _t298*_t3127 - _t300*_t3122 + _t301*_t3134 + _t3117*_t95 + _t3123*_t446 + _t3129*_t3130 + _t3132*_t3133 + _t3139*_t3140 + _t451*(_t1067*_t1206 + _t1069*_t1229 + _t1073*_t3144 - 0.1e1 / 0.3e1*_t1074 - 0.1e1 / 0.3e1*_t1077 + _t1223*_t3143 + _t1228*_t2950 + _t1382 - _t3145*_t81 + _t3146) + _t99*((0.1e1 / 0.2e1)*_hc4[12]*_t1056*_t158*_t6*_t8*_t81*_t9 + (0.1e1 / 0.2e1)*_hc4[12]*_t158*_t298*_t6*_t8*_t81*_t9 + (0.1e1 / 0.2e1)*_hc4[14]*_t1054*_t158*_t6*_t8*_t9 + (0.2e1 / 0.3e1)*_hc4[5]*_t284*_t298*_t8*_t9 + (0.1e1 / 0.2e1)*_hc4[5]*_t3117*_t6*_t8*_t9 + 0.2e1*_hc4[9]*_t1*_t1222*_t8*_t81*_t9 + (0.1e1 / 0.2e1)*_hc4[9]*_t1016*_t158*_t6*_t8*_t9 + (0.1e1 / 0.2e1)*_hc4[9]*_t1206*_t6*_t8*_t81*_t9 + (0.2e1 / 0.3e1)*_hc4[9]*_t284*_t300*_t8*_t9 + (0.1e1 / 0.2e1)*_hc4[9]*_t3123*_t6*_t8*_t81*_t9 - _t1016*_t456 - _t1056*_t1232 - _t1056*_t3152 - _t1076*_t1214*_t298 - _t1214*_t3150*_t86 - _t1232*_t298 - 0.14e2 / 0.9e1*_t2953 - _t2956*_t87 - _t298*_t3152 - _t3143*_t3148 - 0.1e1 / 0.2e1*_t3147 - 0.14e2 / 0.27e2*_t3149 - _t3150*_t3151 - _t3153));
  const double _t3192 = _hc6[8]*_t162 - _t2974;
  const double _t3193 = _hc6[11]*_t162 + _t2971;
  const double _t3194 = _t2973 - _t3193*_t377;
  const double _t3195 = _hc6[7]*_t275 + _t3192*_t82 + _t3194;
  const double _t3196 = _hc6[4]*_t162 + _t2980;
  const double _t3197 = _t2979 - _t3192*_t377;
  const double _t3198 = _t2969 - _t377*(_hc6[13]*_t162 + _t2970);
  const double _t3199 = _t1273*_t1560 + _t2963;
  const double _t3200 = 0.6e1*_t134;
  const double _t3201 = 0.6e1*_t478;
  const double _t3202 = 0.4e1*_t156;
  const double _t3203 = 0.4e1*_t442;
  const double _t3204 = 0.4e1*_t176;
  const double _t3206 = _t1129*_t3205;
  const double _t3207 = (0.3200e4 / 0.81e2)*_t3206;
  const double _t3208 = _t1963*_t542;
  const double _t3209 = (0.3200e4 / 0.81e2)*_t1131;
  const double _t3210 = (0.2000e4 / 0.81e2)*_t103;
  const double _t3211 = _t1116*_t3205;
  const double _t3213 = _hc7[7]*_t3212;
  const double _t3214 = _t3213*_t512;
  const double _t3215 = (0.3200e4 / 0.27e2)*_t3206;
  const double _t3216 = _t1129*_t1296;
  const double _t3218 = (0.2000e4 / 0.81e2)*_t1122;
  const double _t3219 = _t1300*params->c_os[1];
  const double _t3220 = (0.2000e4 / 0.81e2)*_t1131;
  const double _t3221 = _t1126*_t3205;
  const double _t3223 = (0.16000e5 / 0.27e2)*_t1131*_t1333;
  const double _t3224 = _t50*tb;
  const double _t3225 = _t3224*_t542;
  const double _t3226 = (0.1250e4 / 0.81e2)*_t103;
  const double _t3227 = _hc7[11]*_t512;
  const double _t3228 = _t1115*_t3227;
  const double _t3229 = _t1864*_t233;
  const double _t3232 = _t3213*_t3231;
  const double _t3235 = _hc7[10]*_t1296;
  const double _t3236 = (0.1250e4 / 0.81e2)*_t1122;
  const double _t3237 = _hc7[7]*_t936;
  const double _t3238 = ((_hc7[6]) * (_hc7[6]));
  const double _t3239 = _t3238*params->c_os[1];
  const double _t3240 = _t3239*_t512;
  const double _t3241 = (0.2000e4 / 0.81e2)*_t110;
  const double _t3242 = _hc7[1]*_t332;
  const double _t3243 = _t1129*_t3242;
  const double _t3245 = (0.10000e5 / 0.27e2)*_t332;
  const double _t3246 = _t1122*_t1333;
  const double _t3247 = _t1131*_t1300;
  const double _t3248 = _hc7[6]*_t3205;
  const double _t3249 = _hc7[5]*_t3248;
  const double _t3250 = (0.20000e5 / 0.27e2)*_t3249;
  const double _t3251 = _hc7[1]*_t50;
  const double _t3252 = _t1129*_t3251;
  const double _t3253 = _t1300*_t50;
  const double _t3254 = _t3018*_t3248;
  const double _t3255 = (0.1250e4 / 0.27e2)*_t3227;
  const double _t3256 = (0.1250e4 / 0.81e2)*_t110;
  const double _t3257 = (0.40000e5 / 0.27e2)*_t951;
  const double _t3258 = _t1333*_t335;
  const double _t3259 = _t1131*_t556;
  const double _t3261 = _t1116*_t3260;
  const double _t3262 = _t1122*_t1300;
  const double _t3263 = (0.12500e5 / 0.27e2)*_t1142;
  const double _t3264 = _hc7[5]*_hc7[7];
  const double _t3265 = _t3264*_t512;
  const double _t3266 = _hc7[10]*_t3251;
  const double _t3267 = _hc7[7]*_t3018;
  const double _t3268 = _t3238*_t512;
  const double _t3269 = _t3238*_t50;
  const double _t3270 = _hc7[5]*_hc7[6];
  const double _t3271 = _t3270*_t951;
  const double _t3272 = _t1115*_t3271;
  const double _t3273 = _hc7[1]*_t512;
  const double _t3274 = (0.100000e6 / 0.27e2)*_t3273;
  const double _t3275 = _hc7[1]*_t338;
  const double _t3276 = _t1129*_t3275;
  const double _t3277 = (0.10000e5 / 0.27e2)*_t338;
  const double _t3278 = (0.25000e5 / 0.27e2)*_t951;
  const double _t3279 = _t1122*_t556;
  const double _t3280 = _t1300*_t335;
  const double _t3281 = (0.40000e5 / 0.27e2)*_t960;
  const double _t3282 = _t335*_t556;
  const double _t3283 = _t3270*_t960;
  const double _t3284 = _t1115*_t3283;
  const double _t3285 = (0.25000e5 / 0.27e2)*_t960;
  const double _t3288 = _t1163*_t542;
  const double _t3290 = _t1606*_t223;
  const double _t3291 = _t563*_t565;
  const double _t3292 = _t1606*_t346;
  const double _t3294 = _t1882*_t365;
  const double _t3295 = _t1610*gbb;
  const double _t3296 = _t1333*_t354;
  const double _t3297 = _t348*_t359;
  const double _t3298 = (0.1280e4 / 0.729e3)*_t3297;
  const double _t3299 = _t1131*_t570;
  const double _t3300 = _t3295*_t481;
  const double _t3301 = _t1603*_t346;
  const double _t3302 = _t1174*_t346;
  const double _t3303 = _t1178*_t1333;
  const double _t3304 = _t1131*_t1339;
  const double _t3305 = _hc7[6]*_t565;
  const double _t3306 = _t3292*_t3305;
  const double _t3307 = _hc7[5]*_t1339;
  const double _t3309 = _t621*_t970;
  const double _t3310 = _t223*_t3309;
  const double _t3312 = _t3055*_t481;
  const double _t3313 = _t970*gaa;
  const double _t3314 = _t3313*_t343;
  const double _t3315 = _t3058*_t560;
  const double _t3316 = (0.1280e4 / 0.243e3)*_t3084;
  const double _t3317 = (0.2200e4 / 0.243e3)*_t122;
  const double _t3318 = _t1882*_t3317;
  const double _t3319 = _t1335*_t3317;
  const double _t3320 = (0.3520e4 / 0.81e2)*_t436;
  const double _t3322 = _t1603*_t3313*_t346;
  const double _t3323 = _t565*_t571;
  const double _t3324 = _t3323*gbb;
  const double _t3325 = (0.3200e4 / 0.243e3)*_t3295;
  const double _t3326 = _t3307*_t346;
  const double _t3327 = _t223*_t621;
  const double _t3328 = (0.704e3 / 0.81e2)*_t981;
  const double _t3329 = _t3328*_t570;
  const double _t3330 = _t3328*_t354;
  const double _t3331 = _t431*_t481;
  const double _t3332 = _t343*gaa;
  const double _t3333 = _t560*gbb;
  const double _t3334 = _t1300*_t354;
  const double _t3335 = (0.800e3 / 0.729e3)*_t3297;
  const double _t3336 = _t1122*_t570;
  const double _t3337 = (0.1280e4 / 0.243e3)*_t1689;
  const double _t3338 = _t354*_t981;
  const double _t3339 = _t1116*_t348;
  const double _t3340 = (0.2000e4 / 0.243e3)*_t1341;
  const double _t3341 = _t570*_t981;
  const double _t3342 = _hc7[7]*_t512;
  const double _t3343 = _t1621*_t346;
  const double _t3344 = (0.3200e4 / 0.81e2)*_t436;
  const double _t3345 = _hc7[6]*params->c_os[4];
  const double _t3346 = _t1178*_t3273;
  const double _t3347 = _t1122*_t1339;
  const double _t3348 = _t1176*_t1300;
  const double _t3349 = _t1115*_t1176;
  const double _t3350 = _t3305*gbb;
  const double _t3351 = _t369*gbb;
  const double _t3353 = _t117*_t3352;
  const double _t3354 = _t368*_t570;
  const double _t3355 = _t354*_t556;
  const double _t3356 = (0.800e3 / 0.729e3)*_t359*params->c_os[4];
  const double _t3357 = _t335*_t570;
  const double _t3358 = _t126*_t2818;
  const double _t3359 = _t3067*_t365;
  const double _t3360 = (0.1280e4 / 0.81e2)*_t3102;
  const double _t3361 = (0.2200e4 / 0.81e2)*_t436;
  const double _t3362 = _t3058*_t571;
  const double _t3363 = _t3343*_t570;
  const double _t3364 = _t1341*_t1361;
  const double _t3365 = _hc7[1]*_hc7[5];
  const double _t3366 = _t3292*_t3365;
  const double _t3367 = _t3355*_t365;
  const double _t3368 = _t3357*_t365;
  const double _t3369 = (0.1408e4 / 0.2187e4)*_t997;
  const double _t3370 = _t3369*_t570;
  const double _t3371 = _t3369*_t354;
  const double _t3372 = (0.800e3 / 0.243e3)*_t1689;
  const double _t3373 = (0.2000e4 / 0.81e2)*_t436;
  const double _t3374 = _t981*gaa;
  const double _t3375 = _t354*_t997;
  const double _t3376 = _t997*gaa;
  const double _t3377 = _t3301*_t3376;
  const double _t3378 = _t1003*_t3365;
  const double _t3379 = (0.11000e5 / 0.81e2)*_t2044;
  const double _t3380 = (0.800e3 / 0.81e2)*_t3102;
  const double _t3381 = _t1300*_t1897;
  const double _t3382 = _t1115*_t1897;
  const double _t3383 = (0.4000e4 / 0.243e3)*_t1003*_t359;
  const double _t3384 = _t997*gbb;
  const double _t3385 = _t3323*_t3384;
  const double _t3386 = _hc7[1]*_t1341;
  const double _t3387 = (0.40000e5 / 0.81e2)*_t2862;
  const double _t3388 = _t1178*_t347;
  const double _t3390 = -_t3389*_t94;
  const double _t3395 = _hc5[9]*_t527;
  const double _t3399 = _t2935*_t524;
  const double _t3400 = _t2937*_t527;
  const double _t3415 = my_piecewise3(_t39, 0, 0.2e1*_hc3[9]*_hc5[9]*_t305*_t3398 + _t1015*_t1208 + _t1015*_t1211 - _t1019*_t304*_t457 + _t1060*_t1380 + _t1063*_t1540 + _t1064*_t1380 + _t1206*_t1212 + _t1206*_t1370 + _t1207*_t3392 + _t1208*_t274 + _t1210*_t526 + _t1211*_t274 - _t1215*_t159*_t3394 - _t1216*_t3397 + _t1216*_t3402 + _t1217*_t530 - _t1218*_t3397 + _t1218*_t3402 + _t1220*_t158*_t3138 + _t1220*_t2934*_t3140 + _t1220*_t3142 + _t1236*_t1381 + _t1236*_t449 + _t1371*_t298 + (0.1e1 / 0.2e1)*_t1372*_t298 + _t1375*_t3401 + _t1376*_t3401 + _t1377*_t298 + _t1378*_t311 + _t1379*_t311 + _t1387*_t447 - _t158*_t3121*_t3394 + _t2927*_t3393 + _t2930*_t526 + _t2933*_t302*_t527 + (0.1e1 / 0.2e1)*_t2940*_t3396 + _t2941*_t526 + _t2945*_t530 + _t2947*_t530 + (0.1e1 / 0.2e1)*_t301*_t3395 + _t305*_t3399 + _t305*_t3400 + _t3129*_t3398 + _t3132*_t3398 + _t3390 + _t451*(_t1226*_t3144 + _t1227 + _t1384*_t3404 + _t1385*_t2950 - 0.1e1 / 0.3e1*_t1539 - _t158*_t3145 + _t2951*_t526 + _t3146 - 0.1e1 / 0.3e1*_t3403 + 0.2e1*_t454) + _t99*(-0.4e1*_hc4[12]*_t1231*_t158*_t81 + _hc4[9]*_t1230*_t453 + (0.4e1 / 0.3e1)*_hc4[9]*_t158*_t3182 + _hc4[9]*_t3406 - 0.1e1 / 0.3e1*_t1076*_t1229 + _t1206*_t3411 - _t1225 - _t1228*_t3413 - 0.1e1 / 0.3e1*_t1233*_t526 - _t1384*_t3405 - _t1385*_t3413 + _t158*_t3144*_t3409 + _t286*_t2954 + _t286*_t2958 + _t286*_t3407 + _t286*_t3408 + _t2952 - 0.28e2 / 0.27e2*_t2953 + _t2957*_t3393 + _t2960*_t526 + _t2961*_t526 + _t298*_t3414 - 0.1e1 / 0.3e1*_t3147 - 0.28e2 / 0.27e2*_t3149 + _t3409*_t3410));
  const double _t3440 = _hc6[1]*_t2873;
  const double _t3441 = _hc6[7]*_t525 + _t162*_t3192 + _t3194;
  const double _t3442 = _t3441*_t377;
  const double _t3443 = _hc6[3]*_t525 + _t162*_t3196 + _t3197;
  const double _t3444 = _t15*_t452*_t476;
  const double _t3445 = _t377*(_hc6[10]*_t525 + _t162*_t3193 + _t3198);
  const double _t3448 = _t3447*_t389;
  const double _t3452 = _hc7[8]*_t56;
  const double _t3453 = _t3451*_t3452;
  const double _t3454 = (0.4400e4 / 0.27e2)*_t1316*_t3446;
  const double _t3456 = _t1290*_t1296;
  const double _t3458 = _t1287*ta;
  const double _t3459 = (0.2000e4 / 0.27e2)*_t1489;
  const double _t3460 = _hc7[2]*params->c_os[1];
  const double _t3461 = _t3460*_t389;
  const double _t3462 = _hc7[3]*_t1434;
  const double _t3463 = _t1306*_t332;
  const double _t3464 = (0.22000e5 / 0.27e2)*_t1483;
  const double _t3465 = _t102*tb;
  const double _t3467 = _t107*_t3452;
  const double _t3468 = _hc7[1]*_t389;
  const double _t3469 = _t3449*_t3468;
  const double _t3470 = _hc7[1]*_t1290;
  const double _t3471 = _t2785*_t3451;
  const double _t3472 = (0.10000e5 / 0.9e1)*_t1489*_t428;
  const double _t3473 = _hc7[2]*_t389;
  const double _t3474 = _hc7[3]*_t3451;
  const double _t3475 = _t102*_t3474;
  const double _t3476 = _t3468*_t50;
  const double _t3477 = _t3457*_t50;
  const double _t3478 = _t1307*ta;
  const double _t3479 = _t1493*_t428;
  const double _t3480 = _t1306*_t338;
  const double _t3481 = _t1497*_t428;
  const double _t3482 = _t1498*_t428;
  const double _t3483 = _t3451*_t389*_t546;
  const double _t3484 = _t2799*_t3451;
  const double _t3486 = _t1483*tb;
  const double _t3487 = _t348*_t423;
  const double _t3489 = _t1459*_t1705;
  const double _t3490 = _t127*gaa;
  const double _t3491 = _t3490*gbb;
  const double _t3493 = _t3492*_t359;
  const double _t3494 = _t1508*_t970;
  const double _t3495 = _t1459*_t365;
  const double _t3496 = _t3495*_t422;
  const double _t3497 = _t1316*tb;
  const double _t3498 = (0.3800e4 / 0.81e2)*_t1503;
  const double _t3499 = _t1306*_t1339;
  const double _t3501 = _t1508*_t2812;
  const double _t3502 = _t1508*_t2818;
  const double _t3503 = _t3492*_t365;
  const double _t3504 = _t1508*_t981;
  const double _t3506 = _t122*_t3505;
  const double _t3507 = _t116*_t3313;
  const double _t3508 = _t1781*_t562*tb;
  const double _t3509 = (0.800e3 / 0.243e3)*_t1705*gbb;
  const double _t3510 = _t1781*_t359;
  const double _t3511 = _t3497*_t3510;
  const double _t3512 = _t3073*_t3492;
  const double _t3513 = _t1508*_t2832;
  const double _t3514 = _t3508*_t422;
  const double _t3515 = _t1739*_t422;
  const double _t3516 = (0.800e3 / 0.81e2)*_t3515;
  const double _t3517 = _t1781*_t3497;
  const double _t3518 = _t122*_t348;
  const double _t3519 = _t1290*ta;
  const double _t3520 = _t3519*gbb;
  const double _t3521 = _t3497*_t436;
  const double _t3523 = _t1317*_t3092;
  const double _t3524 = _hc7[2]*params->c_os[4];
  const double _t3525 = _t3524*_t428;
  const double _t3526 = _t1508*_t997;
  const double _t3527 = _t1520*_t359;
  const double _t3530 = _t3098*_t3492;
  const double _t3531 = _t1508*_t2854;
  const double _t3533 = _t1517*_t3532;
  const double _t3534 = _t3519*_t436;
  const double _t3535 = _t359*_t546;
  const double _t3536 = _t1003*_t3535;
  const double _t3537 = _t1317*_t2044;
  const double _t3538 = _hc7[2]*_t428;
  const double _t3539 = _t428*_t546;
  const double _t3543 = 0.3e1*_t1372;
  const double _t3544 = _t1529*_t2935;
  const double _t3545 = _t1533*_t2937;
  const double _t3546 = _t1214*_t1215*_t98;
  const double _t3548 = _t1062*_t3126;
  const double _t3555 = my_piecewise3(_t39, 0, -_t1014*_t94 + _t1059*_t1218*_t526 + _t1061*_t1216*_t530 + _t1062*_t3130*_t530 + _t1212*_t3540 + _t1212*_t3541 + _t1215*_t3133*_t526 + 0.3e1*_t1219*_t1387 + _t1370*_t3540 + _t1370*_t3541 + _t1373*_t3545 + _t1374*_t1530*_t304 + _t1374*_t3544 + _t1376*_t3137 - _t1377*_t2931 + _t1378*_t3549 + _t1379*_t3549 + _t1387*_t1535 + _t1529*_t2927*_t81 + _t1530*_t446 + _t1532*_t3125 + _t1532*_t3546 + _t1533*_t2933*_t98 + _t1534*_t457 + _t1538*_t3141 + _t1538*_t3548 + (0.1e1 / 0.2e1)*_t1542*_t447 + _t1542*_t451 - _t3118*_t3543 - _t3119*_t3542 - _t3122*_t524 + _t3125*_t526 + _t3130*_t3400 + _t3131*_t3395 + _t3133*_t3399 + _t3134*_t3396 - _t3135*_t3547 + _t3141*_t530 + _t3142*_t3547 + _t3390 + _t3546*_t526 + _t3548*_t530 + _t99*((0.1e1 / 0.2e1)*_hc4[12]*_t1532*_t158*_t6*_t8*_t81*_t9 + (0.1e1 / 0.2e1)*_hc4[12]*_t158*_t526*_t6*_t8*_t81*_t9 - _hc4[12]*_t3151*_t524 + (0.1e1 / 0.2e1)*_hc4[14]*_t1529*_t6*_t8*_t81*_t9 + (0.2e1 / 0.3e1)*_hc4[5]*_t284*_t526*_t8*_t9 - _hc4[5]*_t3550 + 0.11e2*_hc4[9]*_t1*_t1222*_t158*_t8*_t9 + (0.1e1 / 0.2e1)*_hc4[9]*_t1530*_t6*_t8*_t81*_t9 + 0.3e1*_hc4[9]*_t158*_t452*_t8*_t9 + (0.2e1 / 0.3e1)*_hc4[9]*_t284*_t524*_t8*_t9 - _t1232*_t3542 - _t1373*_t3412*_t524 - _t1373*_t3553 - _t1384*_t3552 - _t1530*_t456 - _t1532*_t3554 - 0.14e2 / 0.27e2*_t2953 - 0.14e2 / 0.9e1*_t3149 - _t3153 - _t3551*_t87 - _t3554*_t526));
  const double _t3570 = _hc6[2]*_t1545 + _t1270*_t1560 + _t1274*_t3569 + _t162*_t3443 + _t2978 - _t3442;
  const double _t3571 = _t1405*_t2965 + _t2963 - 0.14e2 / 0.9e1*_t3444 - _t377*(_hc6[6]*_t1545 + _t1270*_t3569 + _t1271*_t1560 + _t162*_t3441 + _t2968 - _t3445);
  const double _t3572 = 0.12e2*_t531;
  const double _t3574 = _hc11[2]*_t3573;
  const double _t3575 = _t144*_t490;
  const double _t3576 = _t1422*_t1427;
  const double _t3579 = _hc11[4]*_t3578;
  const double _t3580 = _hc12[14]*params->c_ss[1];
  const double _t3583 = (0.13664e5 / 0.27e2)*_t3574;
  const double _t3587 = _hc12[0]*_hc12[14];
  const double _t3588 = _t3587*params->c_ss[2];
  const double _t3591 = _hc12[12]*_hc12[5];
  const double _t3592 = _t3591*params->c_ss[2];
  const double _t3595 = ((_hc12[9]) * (_hc12[9]));
  const double _t3596 = _t3595*params->c_ss[2];
  const double _t3598 = _t3573*_t505;
  const double _t3599 = (0.7280e4 / 0.27e2)*_t3575;
  const double _t3600 = (0.1792e4 / 0.9e1)*_t3576;
  const double _t3601 = (0.512e3 / 0.27e2)*_t3579;
  const double _t3603 = _t1446*_t3602;
  const double _t3605 = _hc11[3]*_t1445;
  const double _t3606 = (0.10240e5 / 0.27e2)*_t3605;
  const double _t3607 = ((_hc11[0]) * (_hc11[0]))*((_hc11[1]) * (_hc11[1]) * (_hc11[1]) * (_hc11[1]));
  const double _t3608 = _t3578*_t3607;
  const double _t3609 = _t1450*_t3602;
  const double _t3610 = ((_hc11[2]) * (_hc11[2]))*_t503;
  const double _t3611 = _t3578*_t3610;
  const double _t3612 = ((_hc12[5]) * (_hc12[5]) * (_hc12[5]) * (_hc12[5]));
  const double _t3613 = _t3612*_t45;
  const double _t3614 = _t1449*_t504;
  const double _t3615 = _hc11[2]*_t3614;
  const double _t3616 = (0.20480e5 / 0.9e1)*_t3615;
  const double _t3617 = _hc12[14]*_t150;
  const double _t3621 = _t154*_t3578;
  const double _t3622 = _hc12[0]*_hc12[9]*_t45*_t500;
  const double _t3623 = _t3591*_t514;
  const double _t3624 = _t3595*_t514;
  const double _t3626 = _t1475*_t2062;
  const double _t3627 = _t1422*_t1471;
  const double _t3630 = _t1446*_t517*_t786;
  const double _t3631 = _t1450*_t517;
  const double _t3632 = _t3631*_t786;
  const double _t3633 = _t1475*_t505;
  const double _t3634 = _t2061*_t3633;
  const double _t3635 = _t518/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t3636 = _t1424*_t1452;
  const double _t3637 = _hc12[12]*_t149;
  const double _t3638 = _t1424*_t3637;
  const double _t3642 = _t1477*_t2062;
  const double _t3643 = _t1463*_t43;
  const double _t3644 = _t1424*_t3643;
  const double _t3645 = _t1477*_t505;
  const double _t3646 = _t2061*_t3645;
  const double _t3647 = _hc7[1]*_t2321;
  const double _t3648 = _hc7[4]*_t103;
  const double _t3649 = _hc7[3]*_t1296;
  const double _t3650 = ((_hc7[2]) * (_hc7[2]));
  const double _t3651 = _t3650*params->c_os[1];
  const double _t3652 = _hc7[2]*_t3618;
  const double _t3653 = _hc7[4]*_t107;
  const double _t3654 = _hc7[4]*_t110;
  const double _t3655 = _t1492*_t3584;
  const double _t3656 = _hc7[1]*_hc7[3];
  const double _t3657 = _t3582*_t3656;
  const double _t3658 = _t3656*_t50;
  const double _t3659 = ((_hc7[1]) * (_hc7[1]) * (_hc7[1]) * (_hc7[1]));
  const double _t3660 = _t3582*_t3659;
  const double _t3661 = _t1496*_t3584;
  const double _t3662 = _t3618*_t546;
  const double _t3663 = _t3582*_t3650;
  const double _t3664 = _t3650*_t50;
  const double _t3665 = _hc7[2]*_t546;
  const double _t3666 = _t3582*_t3665;
  const double _t3667 = _hc7[4]*_t114;
  const double _t3668 = _t2801*_t3573;
  const double _t3669 = _t122*_t3620;
  const double _t3673 = _t117*_t3672;
  const double _t3674 = _t126*_t3671;
  const double _t3675 = _t126*_t3672;
  const double _t3678 = _t3677*_t562;
  const double _t3681 = _t970*tb;
  const double _t3682 = _t3680*_t3681;
  const double _t3683 = _t2826*_t3578;
  const double _t3684 = _t117*_t3671;
  const double _t3685 = _t3680*_t981;
  const double _t3687 = _hc7[3]*_t348;
  const double _t3690 = _t1492*params->c_os[4];
  const double _t3691 = _t122*_t3690;
  const double _t3693 = _t1518*_t493;
  const double _t3697 = _t1515*_t3696;
  const double _t3698 = _t3677*_t571;
  const double _t3699 = _t3693*_t3695;
  const double _t3700 = _hc7[3]*_t436;
  const double _t3701 = _t3680*_t997;
  const double _t3702 = _t1496*_t2863;
  const double _t3703 = _t365*_t3696;
  const double _t3711 = 0.2e1*_t1377;
  const double _t3712 = 0.2e1*_t1379;
  const double _t3714 = my_piecewise3(_t39, 0, _t1209*_t3708 + 0.2e1*_t1212*_t1530 + _t1219*(_t1067*_t1530 + _t1226*_t2910 + _t1529*_t2950 + _t1532*_t3411 - _t1539 + _t2949 - _t3403 + _t3411*_t526) + _t1370*_t1530 + _t1371*_t1532 + _t1371*_t3709 + _t1371*_t526 + _t1375*_t3547 + _t1376*_t3547 + _t1378*_t1538 + _t1378*_t530 + _t1378*((0.3e1 / 0.2e1)*_t1536 + (0.3e1 / 0.2e1)*_t1537 + _t2944 - _t528) + _t1381*_t1542 + _t1386*_t3545 + _t1532*_t3711 + _t1538*_t303*_t530 + _t1538*_t3712 + 0.2e1*_t1542*_t449 + (_t159 * _t159 * _t159 * _t159)*_t2933 + 0.2e1*_t159*_t3544 + _t2927*_t3704 + _t303*(_t530 * _t530) + 0.3e1*_t3395*_t3396 + _t3543*_t526 + _t3706*_t95 + _t3707*_t445 + _t3710*_t445 + _t3711*_t526 + _t3712*_t530 + _t99*(-_t1076*_t1532*_t3713 - _t1530*_t2955 + _t1530*_t3411 + _t1532*_t3414 + _t1541*_t3708 + _t2910*_t3407 + _t2910*_t3408 - _t2916*_t3551 + _t2952 + _t2957*_t3704 + _t310*_t3707 + _t310*_t3710 - 0.56e2 / 0.27e2*_t3149 + _t3414*_t3709 + _t3414*_t526 - _t3553*_t3713 + _t3706*_t97));
  const double _t3729 = _hc9[4]*_t2722;
  const double _t3731 = _t67*_t857;
  const double _t3733 = _t591*_t666;
  const double _t3736 = _hc9[3]*_t3735;
  const double _t3737 = (0.64e2 / 0.9e1)*_t3729;
  const double _t3740 = (0.1280e4 / 0.9e1)*_t2705;
  const double _t3742 = _t2710*_t2722;
  const double _t3743 = _t2714*_t2722;
  const double _t3744 = (0.280e3 / 0.9e1)*_t3733;
  const double _t3745 = (0.176e3 / 0.3e1)*_t3736;
  const double _t3746 = (0.2560e4 / 0.3e1)*_t2719;
  const double _t3748 = _t1577*_t237;
  const double _t3749 = _t3748*_t871;
  const double _t3751 = _t3735*_t895;
  const double _t3754 = _t2722*_t74;
  const double _t3757 = _t3756*_t902;
  const double _t3758 = _t919*_t985;
  const double _t3761 = _t2730*ta;
  const double _t3763 = _t902*_t924;
  const double _t3766 = _t591*_t67;
  const double _t3767 = _t3766*_t897;
  const double _t3770 = _t2743*_t3766;
  const double _t3773 = _t2753*_t3766;
  const double _t3775 = (0.152e3 / 0.27e2)*_t970;
  const double _t3776 = _t117*_t3775;
  const double _t3777 = _t1615*_t974;
  const double _t3779 = _t122*_t3778;
  const double _t3780 = (0.125e3 / 0.81e2)*_t2833;
  const double _t3781 = (0.400e3 / 0.27e2)*_t122;
  const double _t3782 = _t3781*_t985;
  const double _t3784 = _t2846*_t970;
  const double _t3785 = (0.80e2 / 0.27e2)*_t2821;
  const double _t3786 = _t117*_t2820;
  const double _t3787 = (0.152e3 / 0.9e1)*_t981;
  const double _t3788 = _t2846*_t981;
  const double _t3789 = (0.80e2 / 0.9e1)*_t2821;
  const double _t3790 = (0.80e2 / 0.9e1)*_t2850;
  const double _t3791 = (0.304e3 / 0.243e3)*_t997;
  const double _t3792 = (0.625e3 / 0.9e1)*_t1003;
  const double _t3793 = (0.80e2 / 0.3e1)*_t2850;
  const double _t3794 = _t2846*_t997;
  const double _t3795 = (0.160e3 / 0.243e3)*_t2821;
  const double _t3796 = (0.2500e4 / 0.27e2)*_t2863;
  const double _t3797 = (0.2000e4 / 0.9e1)*_t122;
  const double _t3798 = (0.160e3 / 0.81e2)*_t2850;
  const double _t3800 = _t138*_t359;
  const double _t3801 = _t3800*_t904;
  const double _t3802 = (0.308e3 / 0.81e2)*_t365;
  const double _t3803 = _t138*_t365;
  const double _t3804 = _t3803*_t904;
  const double _t3805 = (0.88e2 / 0.27e2)*_t970;
  const double _t3806 = _t1653*_t3048;
  const double _t3807 = (0.160e3 / 0.81e2)*_t2811;
  const double _t3808 = _t117*_t3807;
  const double _t3810 = _t199*_t3048;
  const double _t3811 = _t199*_t975;
  const double _t3812 = (0.448e3 / 0.2187e4)*_t2817;
  const double _t3813 = _t117*_t3812;
  const double _t3815 = _t2841*_t816;
  const double _t3816 = _t3082*_t970;
  const double _t3817 = (0.100e3 / 0.81e2)*_t359;
  const double _t3818 = _t138*_t988;
  const double _t3819 = (0.88e2 / 0.9e1)*_t981;
  const double _t3820 = (0.160e3 / 0.27e2)*_t2831;
  const double _t3821 = _t1653*_t975;
  const double _t3822 = _t816*params->c_os[4];
  const double _t3823 = _t138*_t992;
  const double _t3824 = _t3082*_t981;
  const double _t3825 = (0.100e3 / 0.27e2)*_t365;
  const double _t3826 = _hc7[12]*_t818;
  const double _t3827 = _t816*_t999;
  const double _t3828 = (0.100e3 / 0.27e2)*_t359;
  const double _t3829 = (0.176e3 / 0.243e3)*_t997;
  const double _t3830 = (0.128e3 / 0.243e3)*_t2853;
  const double _t3831 = _t1610*_t984;
  const double _t3832 = _t3082*_t997;
  const double _t3833 = (0.2500e4 / 0.27e2)*_t2862;
  const double _t3834 = (0.1000e4 / 0.9e1)*_t1003;
  const double _t3835 = _t138*_t1610;
  const double _t3839 = (0.20e2 / 0.9e1)*_t359;
  const double _t3840 = (0.160e3 / 0.81e2)*_t359;
  const double _t3841 = (0.176e3 / 0.81e2)*_t365;
  const double _t3842 = _t904*_t970;
  const double _t3844 = _t348*_t983;
  const double _t3845 = _t1189*_t3313;
  const double _t3846 = _t1606*_t984;
  const double _t3847 = (0.200e3 / 0.243e3)*_t3846;
  const double _t3848 = _t3066*_t348;
  const double _t3849 = 0.8e1*_t981;
  const double _t3850 = _t2172*_t904;
  const double _t3851 = _t3047*_t904;
  const double _t3852 = _t1614*_t970;
  const double _t3853 = (0.100e3 / 0.243e3)*_t1672;
  const double _t3854 = _t166*_t904;
  const double _t3855 = (0.200e3 / 0.81e2)*_t3831;
  const double _t3856 = _t1614*_t3807;
  const double _t3857 = _t1614*_t3812;
  const double _t3858 = _t1614*_t981;
  const double _t3859 = (0.100e3 / 0.81e2)*_t365;
  const double _t3860 = _t1189*_t3859;
  const double _t3861 = _hc7[9]*_t1618;
  const double _t3862 = _t1614*_t3820;
  const double _t3863 = (0.16e2 / 0.27e2)*_t997;
  const double _t3864 = _t3817*gbb;
  const double _t3865 = _t1618*_t999;
  const double _t3866 = _t1946*_t997;
  const double _t3867 = (0.1000e4 / 0.81e2)*_t1003;
  const double _t3868 = _t1614*_t997;
  const double _t3869 = _t1614*_t3830;
  const double _t3870 = (0.625e3 / 0.27e2)*_t2044;
  const double _t3871 = 0.2e1*_t1663 + 0.2e1*_t1664 + 0.2e1*_t1665 + 0.2e1*_t1666 + 0.2e1*_t1699 + 0.2e1*_t1700;
  const double _t3873 = _t1129*_t657;
  const double _t3874 = (0.200e3 / 0.81e2)*_t122;
  const double _t3875 = _t348*_t3874;
  const double _t3876 = _t3327*_t656;
  const double _t3877 = (0.88e2 / 0.27e2)*_t981;
  const double _t3878 = _t172*_t436;
  const double _t3879 = _t3332*_t656;
  const double _t3880 = _t354*_t970;
  const double _t3881 = _t117*_t1180;
  const double _t3882 = (0.125e3 / 0.81e2)*_t122;
  const double _t3883 = _t3882*_t657;
  const double _t3884 = (0.200e3 / 0.27e2)*_t436;
  const double _t3885 = _hc7[6]*_t657;
  const double _t3886 = _t1621*_t656;
  const double _t3887 = (0.176e3 / 0.729e3)*_t997;
  const double _t3888 = _hc7[1]*_t657;
  const double _t3889 = (0.160e3 / 0.9e1)*_t981;
  const double _t3890 = (0.80e2 / 0.9e1)*_t571;
  const double _t3891 = (0.125e3 / 0.27e2)*_t436;
  const double _t3892 = _hc7[1]*_t2044;
  const double _t3893 = 0.2e1*_t1701 + 0.2e1*_t1702 + 0.2e1*_t1703 + 0.2e1*_t1704 + 0.2e1*_t1718 + 0.2e1*_t1719;
  const double _t3895 = _t1683*_t230;
  const double _t3896 = _t3205*_t3895;
  const double _t3897 = (0.200e3 / 0.81e2)*_t1687;
  const double _t3898 = _t415*_t542;
  const double _t3899 = (0.200e3 / 0.81e2)*_t1667;
  const double _t3900 = _t3877*_t600;
  const double _t3901 = _t116*_t436;
  const double _t3902 = _t570*_t970;
  const double _t3904 = _t117*_t1343;
  const double _t3905 = _t3342*_t603;
  const double _t3906 = _t348*_t3882;
  const double _t3907 = (0.250e3 / 0.81e2)*_t3092;
  const double _t3908 = _t3273*_t3895;
  const double _t3909 = _t3887*_t600;
  const double _t3910 = _t1621*_t603;
  const double _t3911 = _t1202*_t609;
  const double _t3912 = (0.320e3 / 0.729e3)*_t997;
  const double _t3913 = _t570*_t997;
  const double _t3914 = (0.1250e4 / 0.27e2)*_t2044;
  const double _t3915 = _t347*_t603;
  const double _t3916 = 0.2e1*_t458;
  const double _t3918 = _t422*_t562;
  const double _t3919 = _t3918*_t565;
  const double _t3920 = _t1459*_t620;
  const double _t3921 = _t3841*_t481;
  const double _t3922 = (0.8e1 / 0.3e1)*_t1459*_t970;
  const double _t3923 = (0.20e2 / 0.3e1)*_t365;
  const double _t3924 = _t3507*gbb;
  const double _t3926 = _t1316*_t1671*_t3925;
  const double _t3927 = _t1513*_t1671;
  const double _t3928 = _t1459*_t3849;
  const double _t3929 = (0.100e3 / 0.243e3)*_t1705;
  const double _t3930 = _t1515*_t1783;
  const double _t3931 = _t1781*_t970;
  const double _t3933 = _t1316*_t3932;
  const double _t3934 = _t1513*_t1739;
  const double _t3935 = _t1781*_t3490;
  const double _t3936 = _t1518*_t1783;
  const double _t3937 = _t3859*_t422;
  const double _t3938 = _t1781*_t981;
  const double _t3939 = _t102*_t365*_t369;
  const double _t3940 = _t1317*_t1783;
  const double _t3941 = _t1781*_t2161;
  const double _t3942 = _t1459*_t3863;
  const double _t3944 = _t1520*_t3943;
  const double _t3945 = _t1781*_t997;
  const double _t3948 = _t348*_t811;
  const double _t3949 = _t1459*_t359;
  const double _t3950 = _t3949*_t56;
  const double _t3951 = _t3495*_t56;
  const double _t3952 = _t3492*_t3805;
  const double _t3954 = _t1508*_t190;
  const double _t3956 = _t3690*_t811;
  const double _t3957 = (0.80e2 / 0.27e2)*_t562;
  const double _t3959 = _t3681*_t3958;
  const double _t3960 = _t1516*_t56;
  const double _t3961 = _t3492*_t3819;
  const double _t3962 = _t1508*_t1737;
  const double _t3963 = _t811*params->c_os[4];
  const double _t3964 = _t1518*_t56;
  const double _t3965 = _t1514*_t3964;
  const double _t3966 = (0.80e2 / 0.9e1)*_t1502;
  const double _t3967 = _t3958*_t981;
  const double _t3968 = _t3825*gbb;
  const double _t3969 = _t1520*_t811;
  const double _t3970 = _hc7[3]*_t813;
  const double _t3971 = _t3828*gbb;
  const double _t3973 = _t3492*_t3829;
  const double _t3974 = (0.80e2 / 0.3e1)*_t1517;
  const double _t3975 = (0.160e3 / 0.243e3)*_t1502;
  const double _t3976 = _t3958*_t997;
  const double _t3977 = _t1739*_t56;
  const double _t3978 = (0.160e3 / 0.81e2)*_t1517;
  const double _t3979 = 0.6e1*_t160;
  const double _t3980 = 0.3e1*_t160;
  const double _t3981 = 0.3e1*_t531;
  const double _t3982 = _hc11[4]*_t3619;
  const double _t3983 = _t1415*_t146;
  const double _t3984 = _t194*_t742;
  const double _t3985 = _t1421*_t1749;
  const double _t3986 = (0.64e2 / 0.9e1)*_t3982;
  const double _t3988 = (0.1280e4 / 0.9e1)*_t3605;
  const double _t3989 = _t3607*_t3619;
  const double _t3990 = _t3610*_t3619;
  const double _t3991 = (0.280e3 / 0.9e1)*_t3984;
  const double _t3992 = (0.176e3 / 0.3e1)*_t3985;
  const double _t3993 = (0.2560e4 / 0.3e1)*_t3615;
  const double _t3994 = _t144*_t1753;
  const double _t3995 = _t1421*_t3994;
  const double _t3996 = _t1421*_t1755;
  const double _t3997 = _t154*_t3619;
  const double _t3999 = _t1457*_t3756;
  const double _t4000 = _t1475*_t1514;
  const double _t4002 = _t1471*_t1749;
  const double _t4004 = _t1457*_t1477;
  const double _t4006 = _t1755*_t517;
  const double _t4007 = _t146*_t194;
  const double _t4008 = _t3577*_t4007;
  const double _t4009 = _t122*_t3998;
  const double _t4010 = _t126*_t3676;
  const double _t4012 = _t122*_t4011;
  const double _t4014 = _t3681*_t3695;
  const double _t4015 = _t117*_t3676;
  const double _t4016 = _t3695*_t981;
  const double _t4017 = _t3695*_t997;
  const double _t4033 = (0.3280e4 / 0.9e1)*_t107;
  const double _t4034 = _hc7[9]*_t346;
  const double _t4035 = (0.16400e5 / 0.9e1)*_t332;
  const double _t4036 = _t320*_t346;
  const double _t4037 = (0.5000e4 / 0.9e1)*_t332;
  const double _t4038 = _t2771*_t4020;
  const double _t4039 = 0.3250e4*_t332;
  const double _t4040 = _t1618*_t945;
  const double _t4041 = (0.3280e4 / 0.9e1)*_t114;
  const double _t4042 = (0.5000e4 / 0.3e1)*_t2777;
  const double _t4043 = _t2779*_t4020;
  const double _t4044 = (0.13000e5 / 0.3e1)*_t951;
  const double _t4045 = _t1618*_t953;
  const double _t4046 = _t2763*_t4020;
  const double _t4047 = (0.10000e5 / 0.3e1)*_t951;
  const double _t4048 = _t2789*_t4020;
  const double _t4049 = (0.16400e5 / 0.9e1)*_t338;
  const double _t4050 = (0.5000e4 / 0.9e1)*_t338;
  const double _t4051 = 0.3250e4*_t338;
  const double _t4052 = (0.5000e4 / 0.3e1)*_t2795;
  const double _t4053 = (0.13000e5 / 0.3e1)*_t960;
  const double _t4054 = (0.10000e5 / 0.3e1)*_t960;
  const double _t4055 = (0.128e3 / 0.81e2)*_t970;
  const double _t4057 = _t1603*_t4056;
  const double _t4058 = (0.1160e4 / 0.27e2)*_t122;
  const double _t4059 = _t1604*_t4058;
  const double _t4060 = (0.128e3 / 0.27e2)*_t981;
  const double _t4061 = (0.128e3 / 0.27e2)*_t970;
  const double _t4062 = _t1621*_t4056;
  const double _t4067 = (0.128e3 / 0.9e1)*_t981;
  const double _t4068 = (0.256e3 / 0.729e3)*_t997;
  const double _t4069 = (0.5800e4 / 0.9e1)*_t122;
  const double _t4070 = (0.256e3 / 0.243e3)*_t997;
  const double _t4071 = (0.1000e4 / 0.3e1)*_t2044;
  const double _t4072 = _t1859*_t223;
  const double _t4073 = _hc7[13]*_t18;
  const double _t4074 = _t103*_t4073;
  const double _t4075 = _hc7[12]*_t694;
  const double _t4076 = _t1853*_t936;
  const double _t4077 = _t3000*_t692;
  const double _t4078 = (0.4400e4 / 0.9e1)*_t332;
  const double _t4079 = _t702*_t930;
  const double _t4080 = _t1853*_t900;
  const double _t4081 = _t107*_t4073;
  const double _t4082 = _t110*_t4073;
  const double _t4083 = _hc7[12]*_t215;
  const double _t4084 = _t4083*_t875;
  const double _t4085 = _t215*_t942;
  const double _t4086 = _hc7[5]*_t1853;
  const double _t4087 = _t875*_t944;
  const double _t4088 = (0.4000e4 / 0.3e1)*_t332;
  const double _t4089 = _t1868*_t900;
  const double _t4090 = _hc7[9]*_t692;
  const double _t4091 = _hc7[12]*_t700;
  const double _t4092 = _t50*_t881;
  const double _t4093 = (0.5000e4 / 0.3e1)*_t951;
  const double _t4094 = _t215*_t946;
  const double _t4095 = (0.4400e4 / 0.9e1)*_t338;
  const double _t4096 = _t215*_t954;
  const double _t4097 = (0.8000e4 / 0.3e1)*_t951;
  const double _t4098 = _t215*_t956;
  const double _t4099 = _t320*_t692;
  const double _t4100 = _t4099*_t875;
  const double _t4101 = _t114*_t4073;
  const double _t4102 = _t875*_t959;
  const double _t4103 = (0.4000e4 / 0.3e1)*_t338;
  const double _t4104 = (0.5000e4 / 0.3e1)*_t960;
  const double _t4105 = (0.8000e4 / 0.3e1)*_t960;
  const double _t4106 = (0.1232e4 / 0.81e2)*_t122;
  const double _t4107 = _t706*_t975;
  const double _t4109 = (0.1232e4 / 0.27e2)*_t436;
  const double _t4110 = _t1893*_t975;
  const double _t4111 = _t1853*_t348;
  const double _t4112 = _t4111*gaa;
  const double _t4113 = _t983*_t985;
  const double _t4114 = (0.760e3 / 0.9e1)*_t436;
  const double _t4115 = _hc7[9]*_t1887;
  const double _t4116 = _t4115*gaa;
  const double _t4117 = _t1868*gaa;
  const double _t4118 = _t1853*_t436;
  const double _t4119 = _hc7[9]*_t2380;
  const double _t4120 = _t1003*_t3797;
  const double _t4121 = _t215*_t320;
  const double _t4122 = _t4121*gaa;
  const double _t4123 = (0.4000e4 / 0.9e1)*_t2863;
  const double _t4124 = _hc7[10]*_t230;
  const double _t4126 = _t326*_t4125;
  const double _t4129 = _hc7[13]*_t4128;
  const double _t4130 = _t1110*_t138;
  const double _t4131 = _t110*_t4130;
  const double _t4133 = _hc7[12]*_t4128;
  const double _t4134 = _t314*_t409;
  const double _t4136 = 0.500e3*_t1686*_t326;
  const double _t4137 = 0.1000e4*_t332;
  const double _t4138 = _hc7[5]*_t1685;
  const double _t4139 = 0.2000e4*_t951;
  const double _t4140 = _t1819*_t424;
  const double _t4141 = _hc7[12]*_t1798;
  const double _t4142 = _t4141*_t424;
  const double _t4143 = _t4128*_t944;
  const double _t4144 = _hc7[10]*_t138;
  const double _t4145 = _t1821*_t424;
  const double _t4146 = 0.1000e4*_t338;
  const double _t4147 = _t1823*_t424;
  const double _t4148 = _t3029*_t4128;
  const double _t4149 = 0.2000e4*_t960;
  const double _t4150 = _t4128*_t959;
  const double _t4151 = (0.320e3 / 0.81e2)*_t348;
  const double _t4152 = _t1171*_t600;
  const double _t4154 = _t326*ta;
  const double _t4155 = (0.320e3 / 0.27e2)*_t436;
  const double _t4156 = _t1189*_t1830;
  const double _t4158 = (0.400e3 / 0.81e2)*_t3092;
  const double _t4159 = _hc7[9]*_t1842;
  const double _t4160 = _t1842*_t3066;
  const double _t4161 = (0.280e3 / 0.9e1)*_t436;
  const double _t4162 = _t1189*_t1838;
  const double _t4164 = _t1003*_t2839;
  const double _t4165 = _t1197*_t2044;
  const double _t4166 = (0.4000e4 / 0.27e2)*_t2863;
  const double _t4167 = _t1842*_t320;
  const double _t4168 = (0.8000e4 / 0.27e2)*_t2863;
  const double _t4169 = 0.2e1*_t1904 + 0.2e1*_t1905 + 0.2e1*_t1906 + 0.2e1*_t1907 + 0.2e1*_t1952 + 0.2e1*_t1953;
  const double _t4170 = _t3213*_t742;
  const double _t4171 = _t103*_t1109;
  const double _t4173 = _t1134*_t751;
  const double _t4174 = (0.250e3 / 0.27e2)*_t103;
  const double _t4175 = _hc7[11]*_t1958;
  const double _t4176 = _t1115*_t4175;
  const double _t4177 = _t1131*_t166;
  const double _t4179 = _t1958*_t3239;
  const double _t4180 = _t110*_t1109;
  const double _t4182 = _t1131*_t1983;
  const double _t4183 = (0.8000e4 / 0.9e1)*_t951;
  const double _t4184 = _t1131*_t753;
  const double _t4185 = _hc7[1]*_t1958;
  const double _t4186 = _t1116*_t4185;
  const double _t4187 = _hc7[7]*_t1958;
  const double _t4188 = _hc7[5]*_t4187;
  const double _t4189 = _t3224*_t751;
  const double _t4190 = _t1958*_t3238;
  const double _t4191 = (0.20000e5 / 0.9e1)*_t4185;
  const double _t4192 = _t1122*_t753;
  const double _t4193 = (0.8000e4 / 0.9e1)*_t960;
  const double _t4194 = _t335*_t753;
  const double _t4195 = _t1165*_t1882;
  const double _t4196 = _t1175*_t346;
  const double _t4197 = _t660*gbb;
  const double _t4200 = _t4199*_t563;
  const double _t4201 = _hc7[6]*_t1178*_t4185;
  const double _t4202 = (0.200e3 / 0.81e2)*_t4197;
  const double _t4203 = (0.400e3 / 0.27e2)*_t436;
  const double _t4204 = _hc7[6]*_t1988;
  const double _t4205 = _t4061*_t571;
  const double _t4207 = _hc7[1]*_t1994;
  const double _t4208 = (0.2200e4 / 0.27e2)*_t2044;
  const double _t4209 = _t4206*_t571;
  const double _t4210 = _t347*_t751;
  const double _t4211 = _hc7[1]*_t4197;
  const double _t4212 = (0.8000e4 / 0.27e2)*_t2862;
  const double _t4213 = (0.4000e4 / 0.27e2)*_t2862;
  const double _t4214 = 0.2e1*_t1954 + 0.2e1*_t1955 + 0.2e1*_t1956 + 0.2e1*_t1957 + 0.2e1*_t1998 + 0.2e1*_t1999;
  const double _t4215 = _t172*_t1909;
  const double _t4216 = _t1288*_t1939;
  const double _t4218 = _hc7[11]*_t1908;
  const double _t4219 = _t103*_t4218;
  const double _t4220 = _t1296*_t1909;
  const double _t4222 = (0.4000e4 / 0.9e1)*_t1908*_t3249;
  const double _t4223 = _t107*_t4218;
  const double _t4224 = _t1333*_t680;
  const double _t4225 = _hc7[1]*_t1909;
  const double _t4226 = _t1300*_t1939;
  const double _t4227 = _t1908*_t3264;
  const double _t4228 = _t1909*_t3251;
  const double _t4229 = _t1908*_t3268;
  const double _t4230 = _t1908*_t3271;
  const double _t4231 = (0.20000e5 / 0.9e1)*_t3273;
  const double _t4232 = _t1939*_t556;
  const double _t4233 = _t1300*_t680;
  const double _t4234 = _t556*_t680;
  const double _t4235 = _t1908*_t3283;
  const double _t4236 = _t1165*_t1335;
  const double _t4237 = _t1933*_t3248;
  const double _t4238 = _t1333*gaa;
  const double _t4239 = _t1352*gbb;
  const double _t4242 = _t1603*_t4241;
  const double _t4243 = _t1909*_t348;
  const double _t4244 = _t1339*_t1939;
  const double _t4245 = _t1176*_t1908;
  const double _t4246 = _t1933*_t3342;
  const double _t4247 = _hc7[6]*_t1933;
  const double _t4248 = _t1300*gaa;
  const double _t4249 = _t1621*_t4241;
  const double _t4250 = _t1003*_t609;
  const double _t4251 = _t609*gaa;
  const double _t4252 = _t1357*_t542;
  const double _t4255 = _t1284*_t1841;
  const double _t4257 = _t3452*_t4256;
  const double _t4258 = _t1290*_t4132;
  const double _t4260 = _hc7[3]*_t4256;
  const double _t4261 = _t1317*_t657;
  const double _t4262 = 0.500e3*_t551;
  const double _t4263 = _t2076*_t428;
  const double _t4264 = _t3470*_t4256;
  const double _t4265 = _t1316*_t2055;
  const double _t4266 = _hc7[2]*_t4265;
  const double _t4267 = _hc7[3]*_t2055;
  const double _t4268 = _t4267*_t428;
  const double _t4269 = _t3470*_t50;
  const double _t4270 = _t2077*_t428;
  const double _t4271 = _t2078*_t428;
  const double _t4272 = _t4265*_t546;
  const double _t4274 = _t551*tb;
  const double _t4275 = (0.280e3 / 0.27e2)*_t2079;
  const double _t4276 = _t1777*_t569;
  const double _t4277 = _t422*_t4276;
  const double _t4279 = _t2090*_t3524;
  const double _t4280 = _t2218*_t569;
  const double _t4281 = _t2089*_t422;
  const double _t4282 = _t2090*_t546;
  const double _t4283 = _t2010*_t481;
  const double _t4284 = _hc7[8]*_t16;
  const double _t4285 = _t103*_t4284;
  const double _t4286 = _t1296*_t2005;
  const double _t4287 = _t3460*_t715;
  const double _t4288 = _hc7[3]*_t718;
  const double _t4289 = _t1483*_t729;
  const double _t4290 = _t1455*_t2005;
  const double _t4291 = _t107*_t4284;
  const double _t4292 = _t110*_t4284;
  const double _t4293 = _t1455*_t2017;
  const double _t4294 = _hc7[1]*_t2005;
  const double _t4295 = _t1434*_t944;
  const double _t4296 = _t1489*_t207;
  const double _t4297 = _hc7[2]*_t715;
  const double _t4298 = _t207*_t3462;
  const double _t4299 = _t1439*_t50;
  const double _t4300 = _hc7[3]*_t727;
  const double _t4301 = _t1493*_t207;
  const double _t4302 = _t1497*_t207;
  const double _t4303 = _t1498*_t207;
  const double _t4304 = _t546*_t715;
  const double _t4305 = _t1434*_t4304;
  const double _t4306 = _t114*_t4284;
  const double _t4307 = _t1434*_t959;
  const double _t4308 = _t731*gbb;
  const double _t4309 = _t1508*_t731;
  const double _t4310 = _t2010*_t348;
  const double _t4311 = _t1339*_t729;
  const double _t4312 = _t1508*_t2039;
  const double _t4313 = _t2005*_t348;
  const double _t4314 = _t1512*_t1514;
  const double _t4316 = _t1514*_t2017;
  const double _t4317 = _t207*_t3524;
  const double _t4318 = _t1003*_t2045;
  const double _t4319 = _t2005*_t436;
  const double _t4320 = _hc7[2]*_t207;
  const double _t4321 = _t1003*_t4320;
  const double _t4322 = _t207*_t546;
  const double _t4333 = _t3577*_t518;
  const double _t4334 = _t1452*_t1768;
  const double _t4335 = _hc7[2]*_t565;
  const double _t4336 = _t546*_t565;
  const double _t4337 = _t1492*_t1783;
  const double _t4338 = _t3656*_t4325;
  const double _t4339 = _t3659*_t4325;
  const double _t4340 = _t1496*_t1783;
  const double _t4341 = _t3650*_t4325;
  const double _t4342 = _t3665*_t4325;
  const double _t4344 = _t4343*_t562;
  const double _t4345 = _t3932*_t4058;
  const double _t4348 = _t4343*_t571;
  const double _t4349 = _t1492*gbb;
  const double _t4350 = _t3702*gbb;
  const double _t4352 = _hc9[4]*_t352;
  const double _t4354 = _t4352*_t67;
  const double _t4356 = _t236*_t2504;
  const double _t4358 = _t2099*_t914;
  const double _t4360 = (0.160e3 / 0.3e1)*_t2705;
  const double _t4361 = 0.160e3*_t2710;
  const double _t4362 = 0.40e2*_t2714;
  const double _t4363 = 0.320e3*_hc9[2];
  const double _t4364 = _t2718*_t4363;
  const double _t4365 = (0.14e2 / 0.3e1)*_t4356;
  const double _t4366 = (0.14e2 / 0.3e1)*_t1567;
  const double _t4367 = (0.38e2 / 0.3e1)*_t4358;
  const double _t4368 = _t352*_t74;
  const double _t4370 = _t2104*_t914;
  const double _t4372 = _t2107*_t914;
  const double _t4373 = _t2099*_t916;
  const double _t4374 = _t2104*_t264;
  const double _t4375 = _t2107*_t264;
  const double _t4376 = _t902*_t919;
  const double _t4379 = _t2747*_t4377;
  const double _t4381 = (0.76e2 / 0.27e2)*_t365;
  const double _t4382 = _t352*_t4381;
  const double _t4383 = (0.25e2 / 0.162e3)*_t359;
  const double _t4384 = _t4063*_t986;
  const double _t4385 = (0.20e2 / 0.27e2)*_t2811;
  const double _t4386 = _t117*_t4385;
  const double _t4387 = _t1615*_t2845;
  const double _t4388 = _t2673*_t990;
  const double _t4389 = _t233*_t4388;
  const double _t4390 = (0.56e2 / 0.729e3)*_t2817;
  const double _t4391 = _t117*_t4390;
  const double _t4392 = (0.25e2 / 0.54e2)*_t365;
  const double _t4393 = (0.20e2 / 0.9e1)*_t2831;
  const double _t4394 = _t117*_t2846;
  const double _t4395 = _t359*_t4063;
  const double _t4396 = (0.25e2 / 0.54e2)*_t999;
  const double _t4397 = _t365*_t4063;
  const double _t4398 = (0.25e2 / 0.18e2)*_t999;
  const double _t4399 = (0.16e2 / 0.81e2)*_t2853;
  const double _t4400 = (0.125e3 / 0.54e2)*_t1003;
  const double _t4401 = _t320*_t4400;
  const double _t4402 = _t346*_t3800;
  const double _t4403 = _t138*_t1619;
  const double _t4404 = _t1614*_t199;
  const double _t4405 = _t138*_t1626;
  const double _t4406 = _t1614*_t1653;
  const double _t4407 = _t1618*_t3800;
  const double _t4408 = _t1131*_t490;
  const double _t4409 = _t348*_t4408;
  const double _t4410 = _t1122*_t490;
  const double _t4411 = _t348*_t4383;
  const double _t4412 = _t354*_t800;
  const double _t4413 = _t4383*params->c_os[4];
  const double _t4414 = _t335*_t490;
  const double _t4415 = _t348*_t4392;
  const double _t4416 = _t1695*_t369;
  const double _t4417 = _t117*_t4199;
  const double _t4418 = _t4392*params->c_os[4];
  const double _t4419 = (0.25e2 / 0.54e2)*_t1689;
  const double _t4420 = (0.25e2 / 0.18e2)*_t3102;
  const double _t4421 = _t359*_t4400;
  const double _t4422 = (0.125e3 / 0.18e2)*_t365;
  const double _t4423 = _t1003*_t4422;
  const double _t4424 = _t345*_t359;
  const double _t4425 = _t424*_t4424;
  const double _t4426 = (0.40e2 / 0.81e2)*_t348;
  const double _t4427 = _t345*_t365;
  const double _t4428 = _t3066*_t864;
  const double _t4429 = _t3071*_t864;
  const double _t4430 = _t1189*_t4385;
  const double _t4431 = (0.40e2 / 0.27e2)*_t369;
  const double _t4432 = _t1189*_t4390;
  const double _t4433 = _t1189*_t2126;
  const double _t4434 = _t359*_t864;
  const double _t4435 = _t369*_t864;
  const double _t4436 = _t116*_t658;
  const double _t4438 = _t365*_t4437;
  const double _t4440 = _t1684*_t4439;
  const double _t4442 = _t3365*_t4441;
  const double _t4444 = (0.20e2 / 0.27e2)*_t359;
  const double _t4445 = _t116*_t571;
  const double _t4446 = _t4445*_t657;
  const double _t4447 = _t607*_t656;
  const double _t4448 = _t126*_t4390;
  const double _t4449 = _t117*_t4443;
  const double _t4450 = _t359*_t564;
  const double _t4451 = _t428*_t4450;
  const double _t4452 = _t365*_t564;
  const double _t4453 = _t1316*_t2083;
  const double _t4454 = _t1427*_t1712;
  const double _t4455 = _t422*_t431;
  const double _t4456 = _t1513*_t4385;
  const double _t4457 = _t1513*_t4390;
  const double _t4458 = _t1513*_t4393;
  const double _t4459 = _t1427*_t359;
  const double _t4460 = _t1513*_t4399;
  const double _t4461 = _t1333*_t230;
  const double _t4462 = _t1677*_t348;
  const double _t4463 = _t1300*_t230;
  const double _t4464 = _t570*_t778;
  const double _t4465 = _t230*_t556;
  const double _t4466 = _t117*_t230;
  const double _t4467 = _t4466*_t570;
  const double _t4468 = _t1515*_t4383;
  const double _t4470 = _t1781*_t190;
  const double _t4471 = _t1783*_t3964;
  const double _t4472 = _t1515*_t4392;
  const double _t4473 = _t1737*_t1781;
  const double _t4474 = (0.25e2 / 0.54e2)*_t3527;
  const double _t4475 = (0.25e2 / 0.18e2)*_t1520;
  const double _t4476 = _t3535*_t4400;
  const double _t4477 = _hc11[4]*_t568;
  const double _t4478 = _t146*_t4477;
  const double _t4479 = _t488*_t788;
  const double _t4480 = _t1469*_t2196;
  const double _t4482 = (0.160e3 / 0.3e1)*_t3605;
  const double _t4483 = 0.160e3*_t3607;
  const double _t4484 = 0.40e2*_t3610;
  const double _t4485 = 0.320e3*_hc11[2];
  const double _t4486 = _t3614*_t4485;
  const double _t4487 = (0.14e2 / 0.3e1)*_t4479;
  const double _t4488 = (0.14e2 / 0.3e1)*_t1747;
  const double _t4489 = (0.38e2 / 0.3e1)*_t4480;
  const double _t4490 = _t1469*_t2199;
  const double _t4491 = _t154*_t568;
  const double _t4492 = _t1469*_t2201;
  const double _t4493 = _t1471*_t2196;
  const double _t4494 = _t2199*_t517;
  const double _t4495 = _t2201*_t517;
  const double _t4497 = _t1457*_t1475;
  const double _t4500 = _t3633*_t4498;
  const double _t4502 = _t4381*_t568;
  const double _t4503 = _t126*_t3695;
  const double _t4504 = _t1518*_t3581;
  const double _t4505 = _t4504*_t493;
  const double _t4506 = _t1785*_t365;
  const double _t4507 = _t117*_t3695;
  const double _t4508 = _t365*_t4346;
  const double _t4509 = 0.24e2*_t806*params->c_ss[4];
  const double _t4510 = _t1831*_t919;
  const double _t4514 = _t247*_t264;
  const double _t4519 = _t345*_t347;
  const double _t4520 = (0.170e3 / 0.27e2)*_t122;
  const double _t4521 = _t1831*_t4520;
  const double _t4523 = _t4522*_t986;
  const double _t4525 = _t4524*_t970;
  const double _t4526 = (0.16e2 / 0.27e2)*_t1603;
  const double _t4527 = _t4388*ta;
  const double _t4529 = (0.16e2 / 0.9e1)*_t981;
  const double _t4530 = _t1603*_t4524;
  const double _t4532 = _t4522*_t999;
  const double _t4533 = (0.16e2 / 0.9e1)*_t1621;
  const double _t4534 = (0.850e3 / 0.9e1)*_t122;
  const double _t4535 = _t1004*_t1831;
  const double _t4536 = _t1621*_t4524;
  const double _t4537 = (0.16e2 / 0.3e1)*_t981;
  const double _t4538 = (0.32e2 / 0.243e3)*_t997;
  const double _t4539 = (0.200e3 / 0.27e2)*_t3108;
  const double _t4540 = (0.125e3 / 0.3e1)*_t2044;
  const double _t4541 = (0.500e3 / 0.9e1)*_t2863;
  const double _t4542 = (0.32e2 / 0.81e2)*_t997;
  const double _t4543 = _t359*_t904;
  const double _t4545 = _t2604*_t348;
  const double _t4546 = _t1859*_t3846;
  const double _t4547 = _t3089*_t702;
  const double _t4548 = _t1614*_t706;
  const double _t4549 = _t215*_t3861;
  const double _t4550 = (0.50e2 / 0.27e2)*_t3092;
  const double _t4551 = _t1618*_t1868;
  const double _t4552 = _t2380*_t347;
  const double _t4553 = _hc7[5]*_t702;
  const double _t4554 = (0.200e3 / 0.27e2)*_t1003;
  const double _t4555 = _t1614*_t1893;
  const double _t4556 = _t1003*_t1631;
  const double _t4557 = (0.250e3 / 0.9e1)*_t2044;
  const double _t4558 = _t3800*_t600;
  const double _t4559 = _t3803*_t600;
  const double _t4561 = _t4560*_t986;
  const double _t4562 = _t138*_t970;
  const double _t4563 = _t138*_t1830;
  const double _t4565 = _t4560*_t999;
  const double _t4566 = 0.50e2*_t1003;
  const double _t4567 = _t138*_t1838;
  const double _t4568 = (0.125e3 / 0.3e1)*_t1003;
  const double _t4569 = (0.500e3 / 0.9e1)*_t2862;
  const double _t4570 = 0.24e2*_t2325;
  const double _t4571 = _t562*_t742;
  const double _t4572 = _t122*_t2272;
  const double _t4573 = _hc7[6]*_t742;
  const double _t4574 = _t346*_t4573;
  const double _t4575 = _t348*_t4574;
  const double _t4576 = _t3326*_t742;
  const double _t4577 = (0.16e2 / 0.27e2)*_t562;
  const double _t4578 = _t3880*_t742;
  const double _t4579 = _t571*_t742;
  const double _t4580 = _t354*_t4571;
  const double _t4581 = (0.25e2 / 0.27e2)*_t824;
  const double _t4582 = _t369*_t4574;
  const double _t4583 = (0.16e2 / 0.9e1)*_t571;
  const double _t4585 = _t354*_t4579;
  const double _t4586 = _t2272*_t3365;
  const double _t4587 = _hc7[1]*_t824;
  const double _t4588 = _t1672*_t230;
  const double _t4589 = (0.52e2 / 0.27e2)*_t365;
  const double _t4590 = _t1171*_t4434;
  const double _t4592 = _t1171*_t1610;
  const double _t4593 = _t1189*_t1677;
  const double _t4594 = _t424*_t864;
  const double _t4595 = (0.20e2 / 0.27e2)*_t1610;
  const double _t4596 = (0.52e2 / 0.9e1)*_t365;
  const double _t4597 = _t2237*_t999;
  const double _t4598 = _hc7[5]*_t4434;
  const double _t4599 = _t1668*_t600;
  const double _t4600 = _t1671*_t1683*_t4439;
  const double _t4601 = (0.20e2 / 0.81e2)*_t348;
  const double _t4603 = (0.20e2 / 0.81e2)*_t3307;
  const double _t4604 = _t1988*_t3895;
  const double _t4605 = _t1988*_t3307;
  const double _t4606 = _t4416*_t600;
  const double _t4607 = (0.20e2 / 0.27e2)*_t369;
  const double _t4608 = _t1996*_t600;
  const double _t4609 = (0.100e3 / 0.9e1)*_t365;
  const double _t4610 = _t1603*_t172;
  const double _t4611 = _t1668*_t656;
  const double _t4612 = _t1834*_t1933;
  const double _t4614 = _t1606*_t4613;
  const double _t4615 = _hc7[6]*_t4614;
  const double _t4616 = _hc7[6]*_t348;
  const double _t4617 = _t4595*_t4613;
  const double _t4618 = _t1950*_t656;
  const double _t4619 = _t1610*_t3378;
  const double _t4620 = _t1705*_t490;
  const double _t4621 = _t1316*_t4459;
  const double _t4622 = _t4459*gbb;
  const double _t4623 = _t1518*_t2327;
  const double _t4625 = _t1316*_t2090;
  const double _t4626 = _t1671*_t481;
  const double _t4627 = _t1603*_t666;
  const double _t4628 = _t1739*_t481;
  const double _t4629 = _hc7[6]*_t2292;
  const double _t4630 = _t348*_t666;
  const double _t4631 = _hc7[5]*_t666;
  const double _t4632 = _t1339*_t4631*_t565;
  const double _t4633 = _t666*_t970;
  const double _t4634 = _t4633*_t570;
  const double _t4635 = _t1621*_t666;
  const double _t4636 = _hc7[6]*_t666;
  const double _t4637 = _t4627*_t570;
  const double _t4638 = _t1300*_t807;
  const double _t4639 = _t3305*_t369*_t666;
  const double _t4641 = _t4635*_t570;
  const double _t4642 = _hc7[7]*_t2607;
  const double _t4643 = _t3892*_t4636;
  const double _t4644 = _t359*_t656;
  const double _t4645 = _t56*_t562;
  const double _t4646 = _t365*_t656;
  const double _t4647 = _t2084*_t56;
  const double _t4648 = _t56*_t970;
  const double _t4649 = _t56*_t571;
  const double _t4650 = _t2083*_t3964;
  const double _t4652 = _t1985*_t3527;
  const double _t4655 = _t1524*_t2083;
  const double _t4656 = _t1513*_t1727;
  const double _t4657 = _t1781*_t731;
  const double _t4658 = _t1783*_t2017;
  const double _t4659 = _t1513*_t2010*_t369;
  const double _t4660 = _t1003*_t2461;
  const double _t4661 = _t1781*_t2039;
  const double _t4662 = _t1475*_t2083;
  const double _t4663 = _t503*_t517;
  const double _t4665 = _t1505*_t4007;
  const double _t4666 = _t1768*_t4665;
  const double _t4667 = _t122*_t564;
  const double _t4668 = _t1515*_t3581;
  const double _t4669 = _t4668*tb;
  const double _t4671 = _t4670*_t970;
  const double _t4672 = _t4504*tb;
  const double _t4673 = _t4670*_t562;
  const double _t4677 = _t1520*_t3581;
  const double _t4678 = _t4670*_t571;
  const double _t4679 = _t3535*_t3581;
  const double _t4686 = _t864*_t919;
  const double _t4690 = (0.260e3 / 0.3e1)*_t107;
  const double _t4691 = (0.1300e4 / 0.3e1)*_t332;
  const double _t4692 = 0.1400e4*_t332;
  const double _t4693 = _t2237*_t945;
  const double _t4694 = (0.5600e4 / 0.3e1)*_t951;
  const double _t4695 = _t2237*_t953;
  const double _t4696 = (0.260e3 / 0.3e1)*_t114;
  const double _t4697 = (0.1000e4 / 0.3e1)*_t332;
  const double _t4698 = _t2750*_t2771;
  const double _t4699 = 0.1000e4*_t2777;
  const double _t4700 = _t2750*_t2779;
  const double _t4701 = (0.1300e4 / 0.3e1)*_t338;
  const double _t4702 = _t2750*_t2763;
  const double _t4703 = 0.1400e4*_t338;
  const double _t4704 = _t2750*_t2789;
  const double _t4705 = (0.5600e4 / 0.3e1)*_t960;
  const double _t4706 = (0.1000e4 / 0.3e1)*_t338;
  const double _t4707 = 0.1000e4*_t2795;
  const double _t4708 = (0.248e3 / 0.27e2)*_t122;
  const double _t4709 = _t4708*_t864;
  const double _t4711 = _t4710*_t986;
  const double _t4714 = _t353*_t4388;
  const double _t4715 = _t4710*_t999;
  const double _t4716 = (0.1240e4 / 0.9e1)*_t122;
  const double _t4717 = (0.160e3 / 0.27e2)*_t1003;
  const double _t4718 = (0.160e3 / 0.9e1)*_t365;
  const double _t4720 = _t326*_t702;
  const double _t4721 = 0.600e3*_t332;
  const double _t4722 = _t1868*_t603;
  const double _t4723 = 0.1200e4*_t951;
  const double _t4724 = _t1819*_t215;
  const double _t4725 = _t1798*_t1820;
  const double _t4726 = _t1800*_t50;
  const double _t4727 = 0.1000e4*_t951;
  const double _t4728 = _t1821*_t215;
  const double _t4729 = 0.600e3*_t338;
  const double _t4730 = _t1823*_t215;
  const double _t4731 = _t1798*_t4099;
  const double _t4732 = 0.1200e4*_t960;
  const double _t4733 = _t1798*_t1825;
  const double _t4734 = 0.1000e4*_t960;
  const double _t4735 = _t1829*_t692;
  const double _t4736 = _t348*_t4735;
  const double _t4737 = _hc7[5]*_t1829*_t1887;
  const double _t4738 = _t1832*params->c_os[4];
  const double _t4739 = _t4159*_t702;
  const double _t4740 = (0.160e3 / 0.27e2)*_t3092;
  const double _t4741 = _t1831*_t4117;
  const double _t4742 = _t369*_t4735;
  const double _t4743 = _t359*_t4717;
  const double _t4744 = _hc7[5]*_t1829*_t215;
  const double _t4745 = _t1003*_t4718;
  const double _t4746 = (0.1600e4 / 0.9e1)*_t2863;
  const double _t4747 = _t2387*_t3212;
  const double _t4748 = _t1683*_t254;
  const double _t4749 = _t1851*ta;
  const double _t4750 = _hc7[11]*_t488;
  const double _t4751 = _t103*_t4750;
  const double _t4752 = _hc7[10]*_t2389;
  const double _t4753 = _hc7[9]*_t2392;
  const double _t4754 = _t2387*_t936;
  const double _t4755 = _t3239*_t488;
  const double _t4756 = (0.800e3 / 0.3e1)*_t332;
  const double _t4757 = _t1129*_t2395;
  const double _t4758 = _t325*_t4750;
  const double _t4759 = _t110*_t4750;
  const double _t4760 = (0.1600e4 / 0.3e1)*_t951;
  const double _t4761 = _t1131*_t848;
  const double _t4762 = _t1116*_t2395;
  const double _t4763 = _t1122*_t847;
  const double _t4764 = _hc7[5]*_t2387;
  const double _t4765 = _hc7[10]*_t2399;
  const double _t4766 = _hc7[9]*_t2401;
  const double _t4767 = _t4764*_t50;
  const double _t4768 = _t3238*_t488;
  const double _t4769 = _t4768*_t50;
  const double _t4770 = _t2395*_t951;
  const double _t4771 = _t3270*_t4770;
  const double _t4773 = (0.800e3 / 0.3e1)*_t338;
  const double _t4774 = _t1122*_t848;
  const double _t4775 = (0.1600e4 / 0.3e1)*_t960;
  const double _t4776 = _t335*_t848;
  const double _t4777 = _t2395*_t960;
  const double _t4778 = _t3270*_t4777;
  const double _t4779 = _t1882*_t1883;
  const double _t4780 = _t1832*_t348;
  const double _t4781 = _t122*_t2395;
  const double _t4782 = _t847*params->c_os[4];
  const double _t4783 = _t347*_t4782;
  const double _t4784 = _t369*_t847;
  const double _t4785 = _t2387*_t436;
  const double _t4786 = (0.440e3 / 0.9e1)*_t122;
  const double _t4787 = _t354*_t848;
  const double _t4788 = (0.1600e4 / 0.9e1)*_t2862;
  const double _t4789 = _hc7[10]*_t2292;
  const double _t4790 = (0.100e3 / 0.9e1)*_t4789;
  const double _t4792 = _hc7[13]*_t4791;
  const double _t4793 = (0.50e2 / 0.9e1)*_t2351*tb;
  const double _t4796 = _t1684*_t4795;
  const double _t4797 = (0.50e2 / 0.3e1)*_t4796;
  const double _t4798 = (0.100e3 / 0.3e1)*_t4789;
  const double _t4799 = _t424*_t676;
  const double _t4800 = _t1145*_t2292;
  const double _t4801 = _t138*_t4792;
  const double _t4802 = _t2351*_t424;
  const double _t4803 = _t3013*_t4791;
  const double _t4804 = _hc7[9]*_t4796;
  const double _t4805 = (0.2000e4 / 0.3e1)*_t951;
  const double _t4806 = _t424*_t679;
  const double _t4807 = _t2354*_t424;
  const double _t4808 = _t2357*_t424;
  const double _t4809 = _t320*_t4796;
  const double _t4810 = (0.2000e4 / 0.3e1)*_t960;
  const double _t4811 = _t172*_t2082;
  const double _t4812 = _t1189*_t2363;
  const double _t4813 = _t1189*_t2365;
  const double _t4814 = _t1144*_t871;
  const double _t4815 = _t4814*tb;
  const double _t4816 = _t2354*_t3092;
  const double _t4817 = _t871*_t999;
  const double _t4818 = (0.400e3 / 0.9e1)*_t1003;
  const double _t4819 = (0.200e3 / 0.3e1)*_t1003;
  const double _t4820 = (0.800e3 / 0.9e1)*_t2863;
  const double _t4821 = (0.800e3 / 0.9e1)*_t2862;
  const double _t4823 = _t1912*_t676;
  const double _t4825 = _t1908*_t4175;
  const double _t4826 = (0.4000e4 / 0.3e1)*_t4185;
  const double _t4827 = _t680*_t753;
  const double _t4828 = _t1144*_t1933;
  const double _t4829 = _t1984*_t660;
  const double _t4830 = _t1687*_t1941;
  const double _t4831 = _t1985*_t660;
  const double _t4832 = _t1934*_t1988;
  const double _t4833 = _t1933*_t4187;
  const double _t4834 = _t369*_t4247;
  const double _t4835 = _t1002*_t4250;
  const double _t4836 = _t1523*_t4207;
  const double _t4838 = _t1003*_t1841;
  const double _t4840 = (0.100e3 / 0.9e1)*_t751;
  const double _t4843 = _t2481*_t395*ta;
  const double _t4845 = _t2272*_t3468;
  const double _t4846 = _t428*_t751;
  const double _t4847 = _t3452*_t4841;
  const double _t4848 = _t3470*_t4841;
  const double _t4849 = _t1316*_t4001;
  const double _t4850 = _hc7[2]*_t4849;
  const double _t4851 = _t2481*_t428;
  const double _t4852 = _hc7[2]*_t1469;
  const double _t4853 = _t428*_t752;
  const double _t4854 = _t2483*_t428;
  const double _t4855 = _t2485*_t428;
  const double _t4856 = _t4849*_t546;
  const double _t4857 = _t2486*_t3528;
  const double _t4858 = _t2487*_t3528;
  const double _t4859 = _t2483*_t3092;
  const double _t4862 = _t1520*_t4861;
  const double _t4863 = _t2481*_t436;
  const double _t4864 = _t2329*_t2862;
  const double _t4865 = _t172*_t2425;
  const double _t4867 = _hc7[11]*_t236;
  const double _t4868 = _t103*_t4867;
  const double _t4869 = _t1296*_t2419;
  const double _t4870 = _hc7[2]*_t2421;
  const double _t4872 = _t236*_t3239;
  const double _t4873 = _t2432*_t3205;
  const double _t4874 = _t110*_t4867;
  const double _t4875 = _t832*tb;
  const double _t4876 = _t4875*_t542;
  const double _t4877 = _hc7[1]*_t2419;
  const double _t4878 = _hc7[7]*_t2427;
  const double _t4879 = _t4877*_t50;
  const double _t4880 = _hc7[2]*_t2430;
  const double _t4881 = _t236*_t3238;
  const double _t4882 = _t2432*_t951;
  const double _t4883 = (0.4000e4 / 0.3e1)*_t3273;
  const double _t4884 = _t1300*_t832;
  const double _t4885 = _t556*_t832;
  const double _t4886 = _t2432*_t960;
  const double _t4887 = _t2030*gbb;
  const double _t4888 = _t1339*_t831;
  const double _t4889 = _t1341*_t2432;
  const double _t4890 = _t369*_t831;
  const double _t4891 = _t570*_t832;
  const double _t4893 = _t2005*_t2075;
  const double _t4894 = _t2017*_t657;
  const double _t4895 = _t551*_t729;
  const double _t4896 = _t207*_t2076;
  const double _t4897 = _t1820*_t2055;
  const double _t4898 = _t207*_t4267;
  const double _t4899 = _t2057*_t50;
  const double _t4900 = _t207*_t2077;
  const double _t4901 = _t207*_t2078;
  const double _t4902 = _t2055*_t4304;
  const double _t4903 = _t1825*_t2055;
  const double _t4904 = _t1513*_t715;
  const double _t4905 = _t348*_t4904;
  const double _t4906 = _t1513*_t2035;
  const double _t4907 = _t369*_t4904;
  const double _t4908 = _t1840*_t569;
  const double _t4909 = _t4717*_t569;
  const double _t4910 = _t1513*_t2461;
  const double _t4911 = _t2017*_t2044;
  const double _t4912 = _t4718*_t569;
  const double _t4919 = _t1427*_t1475;
  const double _t4920 = _t1505*_t518;
  const double _t4922 = _t4920*_t4921;
  const double _t4923 = _t1492*_t2327;
  const double _t4924 = _t1496*_t2327;
  const double _t4925 = _t3640*_t3656;
  const double _t4926 = _t3640*_t3659;
  const double _t4927 = _t3640*_t3650;
  const double _t4928 = _t3640*_t3665;
  const double _t4929 = _t2090*_t4708;
  const double _t4931 = _t2492*_t65;
  const double _t4934 = _hc9[4]*_t4933;
  const double _t4935 = _t2705*_t4933;
  const double _t4937 = _t2710*_t4933;
  const double _t4938 = _t2714*_t4933;
  const double _t4940 = _t2719*_t4933;
  const double _t4942 = _hc9[1]*_t916;
  const double _t4943 = (0.1e1 / 0.3e1)*_t970;
  const double _t4944 = (0.5e1 / 0.36e2)*_t970;
  const double _t4945 = _t1603*_t2673;
  const double _t4946 = _t4945*ta;
  const double _t4947 = (0.5e1 / 0.12e2)*_t981;
  const double _t4948 = (0.5e1 / 0.12e2)*_t970;
  const double _t4949 = _t1621*_t2673;
  const double _t4950 = _t4949*ta;
  const double _t4951 = (0.2e1 / 0.27e2)*_t997;
  const double _t4952 = (0.5e1 / 0.4e1)*_t981;
  const double _t4953 = (0.5e1 / 0.162e3)*_t997;
  const double _t4954 = (0.5e1 / 0.54e2)*_t997;
  const double _t4955 = (0.2e1 / 0.9e1)*_t970;
  const double _t4956 = _t1653*_t345;
  const double _t4957 = _t199*_t345;
  const double _t4958 = _t138*_t2121;
  const double _t4959 = (0.2e1 / 0.3e1)*_t981;
  const double _t4960 = _t138*_t2136;
  const double _t4961 = (0.4e1 / 0.81e2)*_t997;
  const double _t4962 = _t1603*_t4602;
  const double _t4963 = _t116*_t117;
  const double _t4964 = _t1621*_t4602;
  const double _t4965 = _t1427*_t428;
  const double _t4966 = _t348*_t4944;
  const double _t4967 = (0.5e1 / 0.18e2)*_t2811;
  const double _t4968 = _t1427*_t4967;
  const double _t4969 = (0.7e1 / 0.243e3)*_t2817;
  const double _t4970 = _t1427*_t4969;
  const double _t4971 = _t348*_t4965;
  const double _t4972 = (0.5e1 / 0.6e1)*_t2831;
  const double _t4973 = _t1427*_t4972;
  const double _t4974 = _t369*_t4948;
  const double _t4975 = _t369*_t4965;
  const double _t4976 = (0.2e1 / 0.27e2)*_t2853;
  const double _t4977 = _t1427*_t4976;
  const double _t4978 = _t172*_t4967;
  const double _t4979 = _t431*_t864;
  const double _t4980 = _t2517*gbb;
  const double _t4981 = _t172*_t4969;
  const double _t4982 = _t348*_t4594;
  const double _t4983 = _t172*_t4972;
  const double _t4984 = _t369*_t4594;
  const double _t4985 = _t172*_t4976;
  const double _t4986 = _t4944*_t562;
  const double _t4987 = _t172*_t4466;
  const double _t4988 = _t230*_t658;
  const double _t4989 = _t4948*_t571;
  const double _t4990 = _t4613*_t571;
  const double _t4991 = _t4955*_t564;
  const double _t4992 = _t2215*_t56;
  const double _t4993 = _t4959*_t564;
  const double _t4994 = _t4961*_t564;
  const double _t4995 = _t2083*_t4649;
  const double _t4996 = _t143*_t2533;
  const double _t4998 = _hc11[4]*_t4997;
  const double _t4999 = _t3605*_t4997;
  const double _t5000 = _t3607*_t4997;
  const double _t5001 = _t3610*_t4997;
  const double _t5002 = _t3615*_t4997;
  const double _t5003 = _t1471*_t2533;
  const double _t5004 = _hc11[3]*_t1471;
  const double _t5005 = _t1513*_t4943;
  const double _t5006 = _t4676*_t562;
  const double _t5007 = _t1513*_t4951;
  const double _t5008 = _t4676*_t571;
  const double _t5011 = _t871*_t919;
  const double _t5013 = (0.7e1 / 0.6e1)*_t365;
  const double _t5014 = _t1603*_t864;
  const double _t5015 = _t4945*gaa;
  const double _t5016 = _t2732*_t986;
  const double _t5017 = (0.7e1 / 0.6e1)*_t359;
  const double _t5018 = _t1621*_t864;
  const double _t5019 = _t2732*_t990;
  const double _t5020 = (0.7e1 / 0.2e1)*_t365;
  const double _t5021 = (0.2e1 / 0.3e1)*_t3313;
  const double _t5022 = _t2732*_t999;
  const double _t5023 = 0.2e1*_t981;
  const double _t5024 = _t5023*gaa;
  const double _t5025 = (0.25e2 / 0.18e2)*_t1003;
  const double _t5026 = _t2867*_t5025;
  const double _t5027 = (0.25e2 / 0.6e1)*_t365;
  const double _t5028 = (0.4e1 / 0.27e2)*_t997*gaa;
  const double _t5029 = (0.8e1 / 0.27e2)*_t348;
  const double _t5030 = _t706*_t984*gaa;
  const double _t5031 = _t2120*_t348;
  const double _t5032 = _t1859*_t864;
  const double _t5033 = _t2120*params->c_os[4];
  const double _t5034 = _hc7[5]*_t5033;
  const double _t5035 = _t702*_t864;
  const double _t5036 = _t2129*_t348;
  const double _t5037 = _t2129*params->c_os[4];
  const double _t5038 = _hc7[5]*_t5035;
  const double _t5039 = _t1893*_t984;
  const double _t5040 = (0.5e1 / 0.18e2)*_t369;
  const double _t5041 = _t2137*_t369;
  const double _t5042 = _t1003*_t5027;
  const double _t5043 = _t1682*_t359;
  const double _t5044 = _t1682*_t365;
  const double _t5045 = _t138*_t5014*gaa;
  const double _t5046 = _t138*_t2238;
  const double _t5047 = _t138*_t2239;
  const double _t5048 = _t5018*gaa;
  const double _t5050 = _t5049*_t999;
  const double _t5051 = _t138*_t5048;
  const double _t5052 = _t4571*_t600;
  const double _t5054 = _t1683*_t5053;
  const double _t5055 = _t230*_t5033;
  const double _t5056 = _t2129*_t230;
  const double _t5057 = _t2135*_t369;
  const double _t5058 = _t359*_t5025;
  const double _t5059 = _t230*_t5058;
  const double _t5060 = _t102*_t490;
  const double _t5061 = _t1936*_t490;
  const double _t5062 = _t1939*_t490;
  const double _t5063 = _t490*_t680;
  const double _t5064 = _t1943*_t490;
  const double _t5065 = _t1421*_t3918;
  const double _t5066 = _t1316*_t1421;
  const double _t5067 = _hc7[1]*_t5033;
  const double _t5068 = _t1421*_t428;
  const double _t5069 = _t1339*_t2129;
  const double _t5070 = _t1421*_t4445;
  const double _t5071 = _hc7[1]*_t5068;
  const double _t5072 = _t1189*_t2563;
  const double _t5073 = _t2181*_t348;
  const double _t5074 = _t2559*_t424;
  const double _t5075 = (0.2e1 / 0.3e1)*_t3058;
  const double _t5076 = _t172*_t2566;
  const double _t5077 = (0.4e1 / 0.27e2)*_t997*gbb;
  const double _t5078 = _t166*_t230;
  const double _t5079 = _t4955*_t563;
  const double _t5080 = _t1980*_t230;
  const double _t5081 = _t1983*_t230;
  const double _t5082 = (0.2e1 / 0.3e1)*_t3362;
  const double _t5083 = _t4627*_t656;
  const double _t5085 = _hc7[6]*_t5084;
  const double _t5086 = _t3365*_t5084;
  const double _t5087 = _t2182*_t359;
  const double _t5088 = _t2090*_t56*_t562;
  const double _t5090 = _t1515*_t5089;
  const double _t5091 = _t2327*_t3964;
  const double _t5092 = _t1427*_t571;
  const double _t5093 = _t5092*_t56;
  const double _t5094 = _t1520*_t2135;
  const double _t5095 = _t5023*gbb;
  const double _t5096 = _t1520*_t2137;
  const double _t5097 = _t3535*_t5025;
  const double _t5098 = _t1513*_t4308;
  const double _t5099 = _t1427*_t2010;
  const double _t5100 = _t1427*_t729;
  const double _t5101 = _t1513*_t2039;
  const double _t5103 = _t1421*_t1475;
  const double _t5104 = _t1518*_t3628;
  const double _t5105 = _t3581*_t563;
  const double _t5106 = _t3581*_t571;
  const double _t5107 = _t2596*_t803;
  const double _t5108 = _t871*_t924;
  const double _t5112 = _t3767*params->c_ss[4];
  const double _t5115 = 0.2e1*_t122;
  const double _t5118 = 0.25e2*_t2044;
  const double _t5119 = (0.13e2 / 0.9e1)*_t348;
  const double _t5120 = _t2237*_t618;
  const double _t5122 = _t122*_t5121;
  const double _t5123 = _t1868*_t2237;
  const double _t5124 = (0.13e2 / 0.3e1)*_t436;
  const double _t5125 = _t4118*_t871;
  const double _t5126 = (0.50e2 / 0.3e1)*_t1003;
  const double _t5127 = _t122*_t5126;
  const double _t5128 = (0.100e3 / 0.3e1)*_t2863;
  const double _t5129 = _t3895*_t4781;
  const double _t5130 = _t230*_t4785;
  const double _t5131 = (0.100e3 / 0.3e1)*_t2862;
  const double _t5132 = (0.10e2 / 0.9e1)*_t348;
  const double _t5133 = _t679*_t816;
  const double _t5134 = 0.25e2*_t1003;
  const double _t5135 = (0.5e1 / 0.9e1)*_t824;
  const double _t5136 = _t347*_t5121;
  const double _t5137 = _t1908*_t4573;
  const double _t5139 = _t1515*_t5138;
  const double _t5140 = _t1518*_t5138;
  const double _t5141 = (0.5e1 / 0.9e1)*_t348;
  const double _t5142 = _t1317*_t2621;
  const double _t5143 = _t2621*_t3538;
  const double _t5144 = _t1520*_t5138;
  const double _t5145 = _t2621*_t369;
  const double _t5147 = _t5146*_t986;
  const double _t5148 = _t5146*_t990;
  const double _t5149 = _hc7[9]*_t2598;
  const double _t5150 = _t424*_t5149;
  const double _t5151 = _t5146*_t999;
  const double _t5152 = _t2598*_t369;
  const double _t5153 = _t1004*_t5146;
  const double _t5154 = _t166*_t807;
  const double _t5155 = _t752*_t811;
  const double _t5156 = _t2432*_t657;
  const double _t5157 = _t2419*_t490;
  const double _t5158 = _t490*_t832;
  const double _t5159 = _hc7[1]*_t2863*_t5158;
  const double _t5160 = _t2017*_t2327;
  const double _t5161 = _t1421*_t2005;
  const double _t5162 = _t1421*_t1477;
  const double _t5163 = _t1414*_t194;
  const double _t5164 = _t4007*_t568;
  const double _t5165 = _t1452*params->c_ss[4];
  const double _t5167 = _t3639*_t3702;
  const double _t5172 = _t265*_t352;
  const double _t5174 = _hc7[14]*_t921;
  const double _t5175 = 0.450e3*_t332;
  const double _t5176 = 0.600e3*_t951;
  const double _t5177 = 0.200e3*_t332;
  const double _t5178 = _t2771*_t4028;
  const double _t5179 = 0.600e3*_t2777;
  const double _t5180 = _t2779*_t4028;
  const double _t5181 = _t2763*_t4028;
  const double _t5182 = _t2789*_t4028;
  const double _t5183 = 0.450e3*_t338;
  const double _t5184 = 0.600e3*_t960;
  const double _t5185 = 0.200e3*_t338;
  const double _t5186 = 0.600e3*_t2795;
  const double _t5189 = 0.40e2*_t2044;
  const double _t5190 = _t4073*_t914;
  const double _t5191 = (0.10e2 / 0.3e1)*_t2351;
  const double _t5192 = _t215*_t676;
  const double _t5193 = _t1868*_t666;
  const double _t5194 = _t111*ta;
  const double _t5195 = _t215*_t2351;
  const double _t5196 = _t2352*ta;
  const double _t5197 = _t4086*_t914;
  const double _t5198 = _t1859*_t914;
  const double _t5199 = _hc7[9]*_t2352;
  const double _t5200 = _t2339*_t50;
  const double _t5201 = 0.400e3*_t951;
  const double _t5202 = _t215*_t679;
  const double _t5203 = _t215*_t2354;
  const double _t5204 = _t215*_t2357;
  const double _t5205 = _t320*_t5176;
  const double _t5206 = _t2360*ta;
  const double _t5207 = _hc7[9]*_t2360;
  const double _t5208 = 0.400e3*_t960;
  const double _t5209 = _t320*_t5184;
  const double _t5210 = _t704*_t871;
  const double _t5212 = _t2240*_t4117;
  const double _t5213 = (0.80e2 / 0.3e1)*_t1003;
  const double _t5214 = (0.160e3 / 0.3e1)*_t2862;
  const double _t5215 = _t4750*_t666;
  const double _t5217 = _t1939*_t848;
  const double _t5218 = _t680*_t848;
  const double _t5219 = _t4247*_t4781;
  const double _t5220 = _t230*_t848;
  const double _t5221 = _hc7[8]*_t516;
  const double _t5222 = _t5221*_t56;
  const double _t5224 = _t2664*params->c_os[1];
  const double _t5225 = _t695*ta;
  const double _t5226 = _t3470*_t516;
  const double _t5227 = _t1316*_t516;
  const double _t5228 = _hc7[2]*_t2352;
  const double _t5229 = _t2664*ta;
  const double _t5230 = _t50*_t5223;
  const double _t5231 = _t2664*_t50;
  const double _t5232 = _t2665*_t428;
  const double _t5233 = _t2666*_t428;
  const double _t5234 = _t5176*_t546;
  const double _t5235 = _hc7[2]*_t2360;
  const double _t5236 = _t5184*_t546;
  const double _t5237 = 0.40e2*_t1003;
  const double _t5238 = (0.160e3 / 0.3e1)*_t2863;
  const double _t5239 = _hc7[13]*_t263;
  const double _t5240 = _t2631*_t719;
  const double _t5244 = _t2631*tb;
  const double _t5245 = _t3012*_t5243;
  const double _t5246 = _hc7[6]*_t5243;
  const double _t5247 = _t2633*_t424;
  const double _t5248 = _t2634*_t424;
  const double _t5250 = _t4867*_t742;
  const double _t5251 = 0.800e3*_t4185;
  const double _t5252 = _t4875*_t751;
  const double _t5253 = _t753*_t832;
  const double _t5255 = _hc7[1]*_t831;
  const double _t5257 = _t1469*_t4284;
  const double _t5258 = (0.10e2 / 0.3e1)*_t2481;
  const double _t5259 = _t2017*_t742;
  const double _t5260 = _t207*_t751;
  const double _t5261 = _t4001*_t4294;
  const double _t5262 = _t1469*_t2010;
  const double _t5263 = _t207*_t2481;
  const double _t5264 = _t2469*_t50;
  const double _t5265 = _t207*_t752;
  const double _t5266 = _t207*_t2483;
  const double _t5267 = _t207*_t2485;
  const double _t5268 = _t2017*_t2329;
  const double _t5269 = _t1421*_t207;
  const double _t5274 = _t518*_t568;
  const double _t5275 = _hc7[4]*_t1473;
  const double _t5276 = _t3656*_t4331;
  const double _t5277 = _t3659*_t4331;
  const double _t5278 = _t3650*_t4331;
  const double _t5279 = _t3665*_t4331;
  const double _t5281 = _t117*_t2673;
  const double _t5282 = (0.5e1 / 0.48e2)*_t2811;
  const double _t5283 = _t126*_t2673;
  const double _t5284 = (0.7e1 / 0.648e3)*_t2817;
  const double _t5285 = (0.5e1 / 0.16e2)*_t2831;
  const double _t5286 = (0.1e1 / 0.36e2)*_t2853;
  const double _t5288 = _t183/pow(gaa, 0.7e1 / 0.2e1);
  const double _t5290 = _t5289*_t765;
  const double _t5293 = _hc9[4]*_t5292;
  const double _t5294 = (0.45e2 / 0.8e1)*_t68;
  const double _t5295 = (0.3e1 / 0.8e1)*_t5293;
  const double _t5297 = _t4941*_t891;
  const double _t5298 = _t2705*_t5292;
  const double _t5300 = (0.45e2 / 0.2e1)*_t2710;
  const double _t5302 = _t2492*_t2507;
  const double _t5304 = _t5289*_t769;
  const double _t5305 = (0.45e2 / 0.8e1)*_t2714;
  const double _t5306 = (0.45e2 / 0.8e1)*_t75;
  const double _t5307 = _t2719*_t5292;
  const double _t5308 = _t5292*_t74;
  const double _t5309 = 0.45e2*_t74;
  const double _t5310 = _t138*_t5282;
  const double _t5311 = _t138*_t5284;
  const double _t5312 = _t138*_t5285;
  const double _t5313 = _t138*_t5286;
  const double _t5314 = _t2*_t53;
  const double _t5315 = _t490*_t5282;
  const double _t5316 = _t490*_t5284;
  const double _t5317 = _t490*_t5285;
  const double _t5318 = _t1427*_t5282;
  const double _t5319 = _t1427*_t5284;
  const double _t5320 = _t1427*_t5285;
  const double _t5321 = _t3581*_t5282;
  const double _t5322 = _t3581*_t5284;
  const double _t5323 = _t3581*_t5285;
  const double _t5324 = _t3581*_t5286;
  const double _t5325 = _hc11[1]*_t24/pow(gbb, 0.7e1 / 0.2e1);
  const double _t5327 = _t5326*_t791;
  const double _t5328 = _t2532*_t2537;
  const double _t5330 = _hc11[4]*_t5329;
  const double _t5331 = (0.45e2 / 0.8e1)*_t147;
  const double _t5332 = (0.3e1 / 0.8e1)*_t5330;
  const double _t5333 = _t2533*_t2541;
  const double _t5334 = _t3605*_t5329;
  const double _t5336 = (0.45e2 / 0.2e1)*_t3607;
  const double _t5337 = _t2532*_t2543;
  const double _t5338 = _t5326*_t794;
  const double _t5339 = (0.45e2 / 0.8e1)*_t3610;
  const double _t5340 = _t3615*_t5329;
  const double _t5341 = (0.45e2 / 0.8e1)*_t155;
  const double _t5342 = _t154*_t5329;
  const double _t5343 = 0.45e2*_t154;
  const double _t5348 = _t2731*_t970;
  const double _t5349 = (0.1e1 / 0.12e2)*_t1603;
  const double _t5350 = _t1603*_t2731;
  const double _t5351 = (0.1e1 / 0.4e1)*_t981;
  const double _t5352 = (0.1e1 / 0.4e1)*_t1621;
  const double _t5353 = _t1621*_t2731;
  const double _t5354 = (0.3e1 / 0.4e1)*_t981;
  const double _t5355 = (0.1e1 / 0.54e2)*_t997;
  const double _t5356 = (0.1e1 / 0.18e2)*_t997;
  const double _t5357 = _t864*_t970;
  const double _t5358 = (0.1e1 / 0.12e2)*_t348;
  const double _t5359 = _t706*_t864;
  const double _t5360 = _t1893*_t864;
  const double _t5361 = _t138*_t2563;
  const double _t5362 = _t138*_t2566;
  const double _t5363 = (0.1e1 / 0.12e2)*_t562;
  const double _t5364 = _t5363*_t970;
  const double _t5365 = _t5053*_t562;
  const double _t5366 = (0.1e1 / 0.4e1)*_t571;
  const double _t5367 = _t5366*_t970;
  const double _t5368 = _t5053*_t571;
  const double _t5369 = _t4633*_t490;
  const double _t5370 = _t4627*_t490;
  const double _t5371 = _t4635*_t490;
  const double _t5373 = _t5372*_t562;
  const double _t5374 = _t5372*_t571;
  const double _t5375 = _t1427*_t970;
  const double _t5376 = _t1427*_t731;
  const double _t5377 = _t1427*_t2039;
  const double _t5380 = _t3628*_t970;
  const double _t5381 = _t3628*_t562;
  const double _t5382 = _t3628*_t571;
  const double _t5383 = _t223*_t2504;
  const double _t5385 = _t2749*_t359;
  const double _t5386 = (0.1e1 / 0.18e2)*_t5385;
  const double _t5387 = _t2562*_t2749;
  const double _t5388 = _t2567*_t999;
  const double _t5389 = (0.5e1 / 0.6e1)*_t1003;
  const double _t5390 = _t320*_t5389;
  const double _t5391 = (0.5e1 / 0.2e1)*_t365;
  const double _t5392 = _t1004*_t5391;
  const double _t5393 = _t692*_t871;
  const double _t5394 = _t2560*params->c_os[4];
  const double _t5395 = _t215*_t2559;
  const double _t5396 = _t2562*params->c_os[4];
  const double _t5397 = _t359*_t5389;
  const double _t5398 = _t1003*_t5391;
  const double _t5399 = _t230*_t847;
  const double _t5400 = _hc7[9]*_t4795;
  const double _t5401 = _t4795*_t990;
  const double _t5402 = _hc7[1]*_t5394;
  const double _t5403 = _t4631*_t742;
  const double _t5404 = _t4573*_t666;
  const double _t5405 = _hc7[1]*_t5403;
  const double _t5406 = _t4852*_t56;
  const double _t5407 = _t1469*_t3964;
  const double _t5409 = _t1520*_t2567;
  const double _t5410 = _t3535*_t5389;
  const double _t5411 = _t1524*_t5391;
  const double _t5412 = _t490*_t831;
  const double _t5413 = _t1421*_t715;
  const double _t5414 = _hc7[1]*_t5269;
  const double _t5415 = _t481*_t788;
  const double _t5417 = _hc7[2]*_t3639;
  const double _t5418 = _t1518*_t3639;
  const double _t5421 = _t122*_t921;
  const double _t5422 = _hc7[12]*_t5421;
  const double _t5423 = 0.15e2*_t1003;
  const double _t5424 = 0.20e2*_t2862;
  const double _t5426 = _t4636*_t4781;
  const double _t5427 = 0.10e2*_t1003;
  const double _t5428 = _t2432*_t824;
  const double _t5429 = _t4007*_t564;
  const double _t5430 = _t41*_t5429;
  const double _t5431 = _t122*_t1473;
  const double _t5432 = _hc7[3]*_t5431;
  const double _t5433 = _hc10[14]*_t1592;
  const double _t5435 = _hc7[14]*_t1592;
  const double _t5436 = 0.120e3*_t332;
  const double _t5437 = _t1592*_t2771;
  const double _t5438 = 0.360e3*_t2777;
  const double _t5439 = _t1592*_t2779;
  const double _t5440 = _t1592*_t2763;
  const double _t5441 = 0.720e3*_t951;
  const double _t5442 = _t1592*_t2789;
  const double _t5443 = 0.120e3*_t338;
  const double _t5444 = 0.360e3*_t2795;
  const double _t5445 = 0.720e3*_t960;
  const double _t5446 = _t263*_t4073;
  const double _t5447 = 0.2e1*_t2631;
  const double _t5448 = _t263*_t2632;
  const double _t5449 = _t2627*_t50;
  const double _t5450 = 0.360e3*_t951;
  const double _t5451 = _t215*_t2633;
  const double _t5452 = _t215*_t2634;
  const double _t5453 = _t263*_t4099;
  const double _t5454 = _t263*_t2636;
  const double _t5455 = 0.360e3*_t960;
  const double _t5456 = 0.480e3*_t2432;
  const double _t5457 = _t832*_t848;
  const double _t5458 = _t2632*_t516;
  const double _t5459 = _t207*_t2664;
  const double _t5460 = _t2660*_t50;
  const double _t5461 = _t207*_t2665;
  const double _t5462 = _t207*_t2666;
  const double _t5463 = _t4304*_t516;
  const double _t5464 = _t2636*_t516;
  const double _t5466 = _hc7[4]*_t1767;
  const double _t5467 = _t1767*_t3656;
  const double _t5468 = _t1767*_t3659;
  const double _t5469 = _t1767*_t3650;
  const double _t5470 = _t1767*_t3665;
  const double d4F_dna4 = _hc13[69] + 0.4e1*_t1009 + 0.4e1*_t1053 + 0.4e1*_t1081 + 0.4e1*_t1100 + _t2*(_t1008*_t2757 + 0.4e1*_t1052*_t76 + _t1099*_t2868 + 0.6e1*_t270*_t295 + _t2924*_t37 + _t2962*_t46 + _t32*((0.12320e5 / 0.81e2)*_t2230*_t227 + (0.24640e5 / 0.81e2)*_t2230*_t253 + (0.6160e4 / 0.81e2)*_t2230*_t55 + _t2237*_t266*_t2729 + _t239*_t2689 + _t245*_t2688 + (0.54400e5 / 0.81e2)*_t256*_t2717 + (0.54400e5 / 0.27e2)*_t260*_t2717 + _t2669*_t2671 + (0.625e3 / 0.81e2)*_t2672*_t2674 + (0.5000e4 / 0.27e2)*_t2674*_t2708 + (0.2500e4 / 0.81e2)*_t2674*_t2716 + (0.10000e5 / 0.9e1)*_t2674*_t2724 + (0.10000e5 / 0.27e2)*_t2674*_t2725 + (0.2500e4 / 0.9e1)*_t2674*_t2727 + _t2675*_t2676 + _t2677*_t2679 + _t2680*_t2683 + (0.16000e5 / 0.9e1)*_t2684*_t898 + (0.8000e4 / 0.27e2)*_t2684*_t899 + (0.8000e4 / 0.3e1)*_t2684*_t909 + _t2685*_t874 + _t2686*_t2687 + _t2690*_t2691 + _t2692*_t880 + _t2693*_t68 + _t2693*_t75 + _t2695*_t2696 + _t2697*_t2698 + (0.68320e5 / 0.27e2)*_t2698*_t74 + _t2699*_t68 + _t2699*_t75 + _t2700*_t68 + _t2700*_t75 + _t2701*_t68 + _t2701*_t75 + _t2702*_t2703 + (0.8960e4 / 0.3e1)*_t2703*_t74 + _t2704*_t2706 + _t2704*_t2720 + _t2706*_t2726 + _t2709*_t2711 + (0.10240e5 / 0.9e1)*_t2711*_t74 + _t2712*_t2713 + (0.35840e5 / 0.9e1)*_t2713*_t74 + _t2715*_t893 + _t2715*_t910 + _t2720*_t2726 + _t2721*_t2723*_t903 + _t2723*_t2728*_t911 + (0.10240e5 / 0.27e2)*_t2730*_t2733 + _t2733*_t2736*_t2737 + _t2733*_t2745*_t2746 + (0.6400e4 / 0.9e1)*_t2734*_t2735 + (0.6400e4 / 0.3e1)*_t2734*_t2741 + (0.32000e5 / 0.9e1)*_t2734*_t2748 + (0.32000e5 / 0.3e1)*_t2734*_t2756 + _t2738*_t2739*_t2740 + _t2738*_t2742*_t2744 + _t2738*_t2752*_t2754 + (0.36800e5 / 0.9e1)*_t2751*_t920 + (0.36800e5 / 0.3e1)*_t2751*_t925 + (0.13600e5 / 0.81e2)*_t352*_t866 + (0.2000e4 / 0.27e2)*_t863*_t984) + 0.6e1*_t373*_t382 + _t52*(_hc6[1]*_t2874 + 0.3e1*_t1017*_t381 + _t1094*_t2965 + _t1098*_t2895 - _t2924 - _t2962 + _t2963 - 0.14e2 / 0.9e1*_t2964 - _t377*(_hc6[6]*_t1017 + _t1087*_t1093 + _t1091*_t1560 + _t2968 + _t2976*_t82 - _t377*(_hc6[10]*_t276 + _t2969 + _t2972*_t82 - _t377*(_hc6[13]*_t82 + _t2970))) + _t82*(_hc6[2]*_t1017 + _t1087*_t1097 + _t1093*_t1560 - _t2976*_t377 + _t2978 + _t82*(_hc6[3]*_t276 - _t2975*_t377 + _t2979 + _t82*(_hc6[4]*_t82 + _t2980)))) + _t53*(0.400e3*_t1000*_t2859 - 0.8000e4 / 0.81e2*_t1003*_t2847*_t2867 + _t1004*_t2859*_t2865 - 0.8000e4 / 0.27e2*_t1004*_t2866 + _t117*_t2802 - _t117*_t2827 + _t126*_t2802 - _t126*_t2827 + _t2685*_t933 + _t2685*_t943 + _t2686*_t2760 + _t2686*_t2769 + _t2688*_t322 + _t2689*_t317 + _t2689*_t328 + _t2689*_t336 + _t2691*_t2762 + _t2691*_t2776 + _t2692*_t937 + _t2692*_t940 + _t2692*_t949 + _t2692*_t957 + _t2696*_t2764 + _t2696*_t2766 + _t2696*_t2787 + _t2696*_t2791 + (0.59840e5 / 0.243e3)*_t2723*_t349 + (0.59840e5 / 0.81e2)*_t2723*_t370 + _t2758*_t2759 + _t2758*_t2761 + _t2758*_t2765 + _t2758*_t2775 + _t2767*_t2768 + _t2768*_t2792 + _t2770*_t2772 + _t2772*_t2793 + _t2773*_t2774 + _t2774*_t2794 + _t2778*_t2780 + _t2780*_t2796 + _t2781*_t2782 + _t2782*_t2797 + _t2783*_t2784 + _t2784*_t2798 + _t2785*_t2786 + _t2786*_t2799 + _t2788*_t2790 + _t2790*_t2800 - _t2803*_t360 - _t2803*_t362 + _t2804*_t2813 + _t2805*_t2807 - _t2809*_t2812 - _t2809*_t2818 - _t2809*_t2832 - _t2809*_t2854 - _t2812*_t2814 + _t2813*_t2828 + _t2813*_t2852 - _t2814*_t2818 - _t2814*_t2832 - _t2814*_t2854 - _t2819*_t2822 + (0.2560e4 / 0.243e3)*_t2821*_t2825 + (0.2560e4 / 0.81e2)*_t2821*_t2838 + (0.5120e4 / 0.2187e4)*_t2821*_t2860 - _t2822*_t2837 + (0.2560e4 / 0.81e2)*_t2825*_t2850 + _t2828*_t2829 + _t2829*_t2852 + _t2833*_t2835*_t2836 + _t2835*_t2861*_t945 + (0.80000e5 / 0.81e2)*_t2835*_t2864 + (0.2560e4 / 0.27e2)*_t2838*_t2850 + _t2840*_t987 + _t2840*_t991 + _t2842*_t2843 + _t2843*_t2857 - _t2844*_t2848 - _t2844*_t2855 - 0.1600e4 / 0.81e2*_t2847*_t359*_t999 - _t2848*_t2856 - _t2849*_t2851 + (0.5120e4 / 0.729e3)*_t2850*_t2860 - _t2851*_t2858 - _t2855*_t2856 - 0.1600e4 / 0.27e2*_t2866*_t999) + 0.4e1*_t92*_t926) + 0.12e2*_t851 + 0.12e2*_t852 + 0.4e1*_t927 + 0.12e2*_t928 + 0.12e2*_t929;
  const double d4F_dna3_dnb = _t1101 + 0.3e1*_t1102 + 0.3e1*_t1103 + 0.6e1*_t1104 + 0.3e1*_t1106 + 0.3e1*_t1107 + 0.3e1*_t1205 + 0.3e1*_t1238 + 0.3e1*_t1269 + 0.3e1*_t1278 + _t129*_t3201 + _t2*(_t1008*_t178 + _t1080*_t156 + _t1099*_t176 + _t1204*_t2983 + 0.3e1*_t1268*_t76 + 0.3e1*_t1277*_t129 + _t164*_t926 + 0.3e1*_t270*_t473 + _t2981*_t442 + _t2982*_t373 + _t3154*_t46 + _t3191*_t37 + _t52*(_hc6[1]*_t3116 + _t1017*_t475 + _t1087*_t1276 + _t1088*_t1094 + _t1098*_t275 + 0.2e1*_t1239*_t381 - 0.28e2 / 0.27e2*_t2964 - _t2966*_t476 - _t3154 - _t3191 + _t3199 - _t377*(_hc6[6]*_t1239 + _t1088*_t1091 + _t1088*_t1271 + _t1093*_t275 + _t1270*_t276 + _t2968 + _t3195*_t82 - _t377*(_hc6[10]*_t275 + _t3193*_t82 + _t3198)) + _t82*(_hc6[2]*_t1239 + _t1088*_t1093 + _t1088*_t1270 + _t1097*_t275 + _t1274*_t276 + _t2978 - _t3195*_t377 + _t82*(_hc6[3]*_t275 + _t3196*_t82 + _t3197))) + _t53*(_hc7[9]*_t3080*_t3093 - 0.4000e4 / 0.27e2*_t1005*_t3086 + _t1127*_t2999 + _t1130*_t2985 + _t1130*_t2989 + _t1130*_t2992 + _t1150*_t2999 + _t1164*_t2986*_t936 + (0.1000e4 / 0.243e3)*_t1168*_t2833*_t875 + _t1168*_t3100*_t946 + _t1168*_t3107*_t956 + _t1176*_t1686*_t3054 + (0.1000e4 / 0.81e2)*_t1189*_t2857*_t875 + _t1189*_t3106*_t954 - 0.4000e4 / 0.81e2*_t1189*_t3108*_t985 + (0.3520e4 / 0.81e2)*_t1190*_t3004 + (0.1600e4 / 0.27e2)*_t1190*_t942 - _t1614*_t3071*_t3109 - _t1614*_t3090*_t3091 - 0.800e3 / 0.243e3*_t1672*_t992 - 0.800e3 / 0.81e2*_t1680*_t992 + _t1684*_t3053*_t3054 + (0.19000e5 / 0.27e2)*_t1686*_t1897*_t904 - 0.1760e4 / 0.81e2*_t1694*_t3049 + (0.640e3 / 0.81e2)*_t1694*_t3050 - 0.1760e4 / 0.27e2*_t1694*_t3060 + (0.640e3 / 0.27e2)*_t1694*_t3061 + (0.1280e4 / 0.729e3)*_t1694*_t3095 + _t172*_t3055*_t3056 + _t174*_t3056*_t3058 - _t2172*_t3046 - _t2172*_t3057 - _t2172*_t3059 - _t2172*_t3075 - _t2172*_t3099 + _t2778*_t3026 + _t2796*_t3026 - 0.3040e4 / 0.243e3*_t2821*_t3044 - 0.3040e4 / 0.81e2*_t2821*_t3052 - 0.3040e4 / 0.81e2*_t2850*_t3044 - 0.3040e4 / 0.27e2*_t2850*_t3052 + _t2985*_t390 + _t2986*_t409*_t930*tb + _t2989*_t390 + _t2992*_t390 + _t2993*_t3017 + _t2993*_t398 + _t2994*_t394 + _t2994*_t409 + _t2995*_t394 + _t2995*_t409 + _t2996*_t2998 + _t2996*_t3002 + _t2996*_t3020 + _t2996*_t3022 + _t3003*_t3005 + _t3003*_t3010 + (0.3520e4 / 0.243e3)*_t3004*_t3043 + _t3005*_t3025 + _t3006*_t3017 + _t3006*_t398 + _t3007*_t3017 + _t3007*_t398 + _t3008*_t3009 + _t3009*_t3031 + _t3010*_t3025 + _t3011*_t3013 + _t3011*_t3016 + _t3013*_t3032 + _t3014*_t3015 + _t3015*_t3033 + _t3016*_t3032 + _t3023*_t3024 + _t3023*_t3030 + _t3024*_t3034 + _t3027*_t3028 + _t3028*_t3035 + _t3030*_t3034 + _t3036*_t3042*_t634 + (0.6160e4 / 0.81e2)*_t3036*_t437 - _t3037*_t3039 - _t3037*_t3041 + (0.1600e4 / 0.81e2)*_t3043*_t942 - _t3046*_t3047 - _t3047*_t3057 - _t3047*_t3059 - _t3047*_t3075 - _t3047*_t3099 - 0.1760e4 / 0.243e3*_t3049*_t634 + (0.640e3 / 0.243e3)*_t3050*_t634 - 0.1760e4 / 0.81e2*_t3060*_t634 + (0.640e3 / 0.81e2)*_t3061*_t634 + (0.1000e4 / 0.81e2)*_t3062*_t946 + (0.1600e4 / 0.81e2)*_t3062*_t956 + (0.640e3 / 0.81e2)*_t3063*_t3064 + (0.640e3 / 0.27e2)*_t3063*_t3096 + (0.640e3 / 0.27e2)*_t3064*_t3081 + (0.1280e4 / 0.729e3)*_t3064*_t3104 - _t3065*_t3066*_t3067 - 0.800e3 / 0.81e2*_t3065*_t3097 - 0.800e3 / 0.243e3*_t3069*_t986 - 0.800e3 / 0.81e2*_t3069*_t999 - _t3070*_t3072 - _t3072*_t3105 + _t3073*_t3074 + _t3073*_t3076 + _t3074*_t3098 + _t3076*_t3098 + _t3078*_t3080 + (0.2000e4 / 0.81e2)*_t3079*_t3094 + (0.1000e4 / 0.27e2)*_t3079*_t3101 + _t3079*_t3110*_t3111 + (0.10000e5 / 0.27e2)*_t3079*_t3113 + _t3079*_t3114*_t3115 + (0.640e3 / 0.9e1)*_t3081*_t3096 - _t3083*_t3085 - _t3083*_t3103 - 0.800e3 / 0.81e2*_t3087*_t986 - 0.800e3 / 0.27e2*_t3087*_t999 + (0.3800e4 / 0.27e2)*_t3088*_t904 + (0.1280e4 / 0.2187e4)*_t3095*_t634 + (0.1280e4 / 0.243e3)*_t3096*_t3104)) + _t3200*_t442;
  const double d4F_dna2_dnb2 = 0.2e1*_t1102 + 0.2e1*_t1103 + 0.4e1*_t1104 + 0.2e1*_t1106 + 0.2e1*_t1107 + 0.2e1*_t1205 + 0.2e1*_t1238 + 0.2e1*_t1269 + 0.2e1*_t1278 + 0.2e1*_t1280 + 0.2e1*_t1281 + 0.2e1*_t1282 + 0.2e1*_t1283 + 0.2e1*_t1367 + 0.2e1*_t1389 + 0.2e1*_t1404 + 0.2e1*_t1409 + _t178*_t3203 + _t2*(_t1105*_t1366 + _t1204*_t533 + _t1237*_t480 + 0.2e1*_t1277*_t176 + 0.2e1*_t129*_t1408 + 0.2e1*_t1403*_t76 + _t270*_t540 + _t312*_t522 + _t3203*_t478 + _t3415*_t46 + _t3439*_t37 + _t373*_t576 + _t382*_t574 + _t52*(-_t1015*_t381 + _t1019*_t1276 - _t1082*_t1085 + _t1088*_t1405 + _t1239*_t1561 + _t1407*_t276 - _t274*_t381 + _t3199 - _t3415 - _t3439 + _t3440 - 0.28e2 / 0.27e2*_t3444 - _t377*(-_hc6[6]*_t1015 - _hc6[6]*_t274 + 0.4e1*_t1*_t1270*_t273 + (0.4e1 / 0.9e1)*_t1271*_t14*_t284*_t8 - _t2967 + _t3441*_t82 - _t3445) + _t82*(-_hc6[2]*_t1015 - _hc6[2]*_t274 + 0.4e1*_t1*_t1274*_t273 + (0.4e1 / 0.9e1)*_t1270*_t14*_t284*_t8 - _t2977 - _t3442 + _t3443*_t82)) + _t53*(_hc7[10]*_t3229*_t3230 + (0.20000e5 / 0.81e2)*_hc7[6]*_t2044*_t3346 - 0.16000e5 / 0.243e3*_t1003*_t1358*_t3366 + _t103*_t3207 + _t107*_t3215 + _t107*_t3232 + _t110*_t3207 + _t1115*_t114*_t3255 + _t1116*_t114*_t3230 + _t1116*_t1358*_t3373 + _t1122*_t1335*_t3361 + (0.10000e5 / 0.81e2)*_t1122*_t3364 + (0.3200e4 / 0.243e3)*_t1129*_t1338 + _t1129*_t1358*_t3344 + _t1131*_t1335*_t3320 + (0.16000e5 / 0.81e2)*_t1131*_t3364 + _t114*_t3215 + _t114*_t3232 + _t1142*_t3250 + _t1159*_t3250 + _t1159*_t3260*_t3264 + (0.12500e5 / 0.27e2)*_t1159*_t3268 + _t1169*_t122*_t3289 + (0.3520e4 / 0.243e3)*_t1174*_t3288 + (0.3200e4 / 0.243e3)*_t1176*_t3303 + (0.1280e4 / 0.81e2)*_t1178*_t1603*_t3341 + _t1178*_t3248*_t3344 + _t1178*_t3342*_t3373 + (0.2000e4 / 0.243e3)*_t1178*_t3348 + (0.10000e5 / 0.81e2)*_t1178*_t3381 + _t1185*_t3319 + _t1193*_t3319 + _t1300*_t1882*_t3361 - 0.3520e4 / 0.729e3*_t1335*_t1603*_t3292 + _t1335*_t335*_t3379 - 0.3200e4 / 0.729e3*_t1337*_t3306 + (0.3200e4 / 0.243e3)*_t1341*_t3304 + _t1348*_t3318 + _t1356*_t3318 - 0.3200e4 / 0.729e3*_t1358*_t3292*_t3307 - 0.3200e4 / 0.81e2*_t1610*_t3305*_t3351*_t346 - _t1621*_t3289*_t3292 - _t1722*_t3287 - _t1724*_t3287 + _t1882*_t3379*_t556 + (0.16000e5 / 0.81e2)*_t1897*_t3303 + _t2778*_t3282 + _t2796*_t3282 - _t2812*_t3353 - _t2812*_t3354 - _t2818*_t3353 - _t2832*_t3353 - _t2832*_t3354 + _t2836*_t3345*_t3346 - _t2854*_t3353 - _t2854*_t3354 + _t3008*_t3262 + _t3031*_t3262 + (0.1280e4 / 0.243e3)*_t3058*_t3321*_t562 - _t3070*_t3367 - _t3070*_t3368 - _t3105*_t3367 - _t3105*_t3368 + _t3208*_t3209 + _t3208*_t3218 + _t3209*_t3225 + _t3210*_t3211 + _t3210*_t3214 + _t3211*_t3241 + _t3214*_t3241 + _t3216*_t3217 + _t3217*_t3252 + _t3218*_t3225 + _t3219*_t3220 + _t3219*_t3236 + _t3220*_t3253 + _t3221*_t3222 + _t3222*_t3254 + _t3223*_t332 + _t3223*_t338 + _t3226*_t3228 + _t3228*_t3256 + _t3229*_t3255 + _t3233*_t3240 + _t3234*_t3235 + _t3234*_t3237 + _t3234*_t3266 + _t3234*_t3267 + _t3234*_t3269 + _t3236*_t3253 + _t3242*_t3261 + _t3243*_t3244 + _t3244*_t3276 + _t3245*_t3246 + _t3245*_t3247 + _t3246*_t3277 + _t3247*_t3277 + (0.3200e4 / 0.243e3)*_t3248*_t3302 + _t3257*_t3258 + _t3257*_t3259 + _t3258*_t3281 + _t3259*_t3281 + _t3261*_t3275 + _t3263*_t3265 + _t3263*_t3268 + _t3272*_t3274 + _t3274*_t3284 + _t3278*_t3279 + _t3278*_t3280 + _t3279*_t3285 + _t3280*_t3285 - 0.3520e4 / 0.81e2*_t3286*_t3323*_t365 + _t3288*_t3320*gaa - 0.3520e4 / 0.729e3*_t3290*_t3291 - 0.3520e4 / 0.243e3*_t3290*_t3324 - 0.3520e4 / 0.243e3*_t3291*_t3294 + (0.1280e4 / 0.81e2)*_t3291*_t3338 + (0.2560e4 / 0.2187e4)*_t3291*_t3375 - _t3293*_t3294*_t431 - _t3293*_t3295*_t343 - 0.16000e5 / 0.81e2*_t3295*_t3378*_t346*_t565 - _t3296*_t3298 - _t3296*_t3316 - _t3296*_t3337 - _t3296*_t3360 - _t3298*_t3299 - _t3299*_t3316 - _t3299*_t3337 - _t3299*_t3360 - 0.3520e4 / 0.243e3*_t3300*_t3301 - 0.3520e4 / 0.81e2*_t3300*_t3343 + (0.2000e4 / 0.243e3)*_t3302*_t3342 - _t3305*_t3325*_t346*_t348 - 0.3200e4 / 0.243e3*_t3306*_t3351 + _t3308*_t3310 + _t3308*_t3314 + _t3311*_t3312 + _t3311*_t3315 + (0.1280e4 / 0.81e2)*_t3313*_t3363 + (0.1280e4 / 0.81e2)*_t3321*_t3362 + (0.1280e4 / 0.243e3)*_t3322*_t570 + (0.1280e4 / 0.27e2)*_t3324*_t3338 - _t3325*_t3326*_t565 + _t3327*_t3329 + _t3327*_t3370 + _t3329*_t3332 + _t3330*_t3331 + _t3330*_t3333 + _t3331*_t3371 + _t3332*_t3370 + _t3333*_t3371 - _t3334*_t3335 - _t3334*_t3359 - _t3334*_t3372 - _t3334*_t3380 - _t3335*_t3336 - _t3336*_t3359 - _t3336*_t3372 - _t3336*_t3380 + _t3339*_t3340 + _t3340*_t3347 + (0.4000e4 / 0.243e3)*_t3349*_t3350 + _t335*_t3386*_t3387 + (0.20000e5 / 0.81e2)*_t3350*_t3382 - _t3352*_t3358 - _t3355*_t3356 - _t3355*_t3383 - _t3356*_t3357 - _t3357*_t3383 + (0.1280e4 / 0.27e2)*_t3363*_t3374 + (0.2560e4 / 0.729e3)*_t3363*_t3376 + (0.2560e4 / 0.2187e4)*_t3377*_t570 + (0.2560e4 / 0.729e3)*_t3385*_t354 + _t3387*_t3388*_t556)) + _t2757*_t442 + _t2868*_t478 + _t3202*_t458 + _t3204*_t478;
  const double d4F_dna_dnb3 = 0.3e1*_t1280 + 0.3e1*_t1281 + 0.3e1*_t1282 + 0.3e1*_t1283 + 0.3e1*_t1367 + 0.3e1*_t1389 + 0.3e1*_t1404 + 0.3e1*_t1409 + _t1410*_t458 + _t1411*_t442 + _t1564 + _t176*_t3201 + _t2*(_t100*_t1479 + _t129*_t1562 + _t134*_t1527 + _t1366*_t1481 + _t1388*_t1413 + 0.3e1*_t1408*_t176 + _t1412*_t458 + _t1482*_t442 + _t1558*_t76 + _t2982*_t574 + _t3555*_t46 + _t3568*_t37 + _t52*(_hc6[1]*_t2878 - _t1012*_t475 - 0.18e2*_t1368*_t475 + _t1407*_t2931 + _t3440 - _t3555 - _t3568 + _t3570*_t82 + _t3571) + _t53*((0.19000e5 / 0.27e2)*_t1003*_t1503*_t1712 + _t102*_t1296*_t3447 + _t103*_t3448 + _t107*_t3454 + _t110*_t3448 + _t114*_t3452*_t3457 + _t114*_t3454 + _t116*_t3309*_t3500 + (0.1000e4 / 0.81e2)*_t122*_t3522*_t3525 + _t127*_t3313*_t3500 + _t1291*_t3450 + _t1297*_t3455 + (0.1250e4 / 0.81e2)*_t1307*_t3474 + _t1310*_t3466 + _t1312*_t3450 + _t1327*_t3466 + (0.1600e4 / 0.27e2)*_t1350*_t1489 + (0.1000e4 / 0.81e2)*_t1350*_t3462 + (0.3520e4 / 0.81e2)*_t1350*_t3486 - _t1414*_t3045*_t3491 + (0.3800e4 / 0.27e2)*_t1459*_t3521 + _t1483*_t2986*_t3465*_t50 + (0.1600e4 / 0.81e2)*_t1489*_t3487 + _t1493*_t3100*_t423 + (0.1000e4 / 0.81e2)*_t1493*_t3506 + _t1497*_t3106*_t422 + _t1498*_t3107*_t423 + (0.1600e4 / 0.81e2)*_t1498*_t3506 - 0.3040e4 / 0.243e3*_t1502*_t3489 - 0.3040e4 / 0.81e2*_t1502*_t3496 - 0.800e3 / 0.27e2*_t1514*_t1520*_t3515 + (0.1000e4 / 0.81e2)*_t1514*_t3518*_t3520 - _t1516*_t3509 - _t1516*_t3516 + (0.640e3 / 0.27e2)*_t1517*_t1781*_t3507 - 0.3040e4 / 0.81e2*_t1517*_t3489 - 0.3040e4 / 0.27e2*_t1517*_t3496 - _t1519*_t3509 - _t1519*_t3516 - 0.4000e4 / 0.27e2*_t1525*_t3515 - _t1712*_t1781*_t3109 - _t1712*_t3105*_t3510 - 0.1760e4 / 0.81e2*_t1716*_t3493 + (0.640e3 / 0.81e2)*_t1716*_t3494 - 0.1760e4 / 0.27e2*_t1716*_t3503 + (0.640e3 / 0.27e2)*_t1716*_t3504 + (0.1280e4 / 0.729e3)*_t1716*_t3526 - _t1781*_t3091*_t3499 - _t2161*_t3501 - _t2161*_t3502 + _t2161*_t3512 - _t2161*_t3513 + _t2161*_t3530 - _t2161*_t3531 + _t2778*_t3481 + _t2796*_t3481 + _t3008*_t3475 + _t3014*_t3469 + _t3023*_t3479 + _t3023*_t3483 + _t3027*_t3482 + _t3031*_t3475 + _t3033*_t3469 + _t3034*_t3479 + _t3034*_t3483 + _t3035*_t3482 - _t3039*_t3485 - _t3041*_t3485 + _t3042*_t3488*_t620 - _t3045*_t3485*_t431 - _t3067*_t3511 - _t3085*_t3517 - _t3103*_t3517 + _t3111*_t3522*_t3538 + _t3115*_t3522*_t3539 + _t3226*_t3453 + _t3256*_t3453 + _t332*_t3472 + _t338*_t3472 + _t3455*_t3476 + _t3456*_t3457 + _t3457*_t3461 + _t3457*_t3467 + _t3458*_t3459 + (0.1250e4 / 0.81e2)*_t3458*_t3462 + _t3459*_t3478 + (0.1000e4 / 0.243e3)*_t3462*_t3487 + _t3463*_t3464 + _t3464*_t3480 + _t3470*_t3471 + _t3470*_t3477 + _t3470*_t3484 + _t3471*_t3473 + _t3473*_t3477 + _t3473*_t3484 + _t348*_t3497*_t3498 + (0.3520e4 / 0.243e3)*_t3486*_t3487 + (0.6160e4 / 0.81e2)*_t3488*_t428*_t436 - _t3490*_t3501 - _t3490*_t3502 + _t3490*_t3512 - _t3490*_t3513 + _t3490*_t3530 - _t3490*_t3531 - 0.1760e4 / 0.243e3*_t3493*_t620 + (0.640e3 / 0.243e3)*_t3494*_t620 + _t3498*_t3499 - 0.800e3 / 0.243e3*_t3499*_t3510 - 0.1760e4 / 0.81e2*_t3503*_t620 + (0.640e3 / 0.81e2)*_t3504*_t620 + (0.640e3 / 0.81e2)*_t3507*_t3508 - 0.800e3 / 0.81e2*_t3511*_t369 + (0.640e3 / 0.27e2)*_t3514*_t981 + (0.1280e4 / 0.729e3)*_t3514*_t997 + (0.2000e4 / 0.81e2)*_t3522*_t3523 + (0.1000e4 / 0.27e2)*_t3522*_t3534 + (0.10000e5 / 0.27e2)*_t3522*_t3537 + (0.1280e4 / 0.2187e4)*_t3526*_t620 - 0.800e3 / 0.81e2*_t3527*_t3529 - 0.4000e4 / 0.81e2*_t3529*_t3536 + (0.640e3 / 0.9e1)*_t3533*_t981 + (0.1280e4 / 0.243e3)*_t3533*_t997));
  const double d4F_dnb4 = _hc14[69] + 0.4e1*_t1480 + 0.4e1*_t1528 + 0.4e1*_t1544 + 0.4e1*_t1559 + _t156*_t3572 + 0.4e1*_t1563 + 0.12e2*_t176*_t576 + 0.12e2*_t178*_t574 + _t2*(0.4e1*_t1479*_t160 + 0.4e1*_t1527*_t178 + _t1543*_t3202 + _t1562*_t3204 + _t37*_t3723 + _t3714*_t46 + _t41*((0.6160e4 / 0.81e2)*_t137*_t2321 + (0.2000e4 / 0.27e2)*_t1426*_t1513 + (0.13600e5 / 0.81e2)*_t1429*_t568 + _t1433*_t3585 + _t1438*_t3594 + (0.16000e5 / 0.9e1)*_t1453*_t3584 + (0.8000e4 / 0.27e2)*_t1454*_t3584 + _t1458*_t2721*_t3620 + (0.8000e4 / 0.3e1)*_t1464*_t3584 + _t1465*_t3611 + _t1466*_t2728*_t3620 + _t147*_t3583 + _t147*_t3599 + _t147*_t3600 + _t147*_t3601 + (0.36800e5 / 0.9e1)*_t1476*_t3641 + (0.36800e5 / 0.3e1)*_t1478*_t3641 + (0.24640e5 / 0.81e2)*_t151*_t2321 + (0.68320e5 / 0.27e2)*_t154*_t3598 + (0.8960e4 / 0.3e1)*_t154*_t3603 + (0.10240e5 / 0.9e1)*_t154*_t3608 + (0.35840e5 / 0.9e1)*_t154*_t3609 + _t155*_t3583 + _t155*_t3599 + _t155*_t3600 + _t155*_t3601 + (0.12320e5 / 0.81e2)*_t2321*_t485 + _t2327*_t2729*_t519 + _t2669*_t3574 + _t2675*_t3575 + _t2677*_t3576 + _t2680*_t3579 + _t2697*_t3598 + _t2702*_t3603 + _t2709*_t3608 + _t2712*_t3609 + _t2737*_t3629*_t3630 + _t2739*_t3635*_t3636 + _t2742*_t3635*_t3638 + _t2746*_t3629*_t3632 + _t2752*_t3635*_t3644 + (0.625e3 / 0.81e2)*_t3580*_t3582 + (0.5000e4 / 0.27e2)*_t3582*_t3613 + (0.2500e4 / 0.81e2)*_t3582*_t3617 + (0.10000e5 / 0.9e1)*_t3582*_t3622 + (0.10000e5 / 0.27e2)*_t3582*_t3623 + (0.2500e4 / 0.9e1)*_t3582*_t3624 + _t3586*_t3588 + _t3589*_t502 + _t3590*_t497 + _t3592*_t3593 + _t3596*_t3597 + _t3604*_t3606 + _t3604*_t3616 + _t3606*_t3621 + _t3611*_t893 + _t3616*_t3621 + (0.54400e5 / 0.81e2)*_t3618*_t511 + (0.54400e5 / 0.27e2)*_t3618*_t515 + (0.6400e4 / 0.9e1)*_t3625*_t3626 + (0.32000e5 / 0.9e1)*_t3625*_t3634 + (0.6400e4 / 0.3e1)*_t3625*_t3642 + (0.32000e5 / 0.3e1)*_t3625*_t3646 + (0.10240e5 / 0.27e2)*_t3627*_t3629) + _t52*(_hc6[1]*_t3705 + _t1407*_t3556 + 0.3e1*_t1545*_t475 + _t162*_t3570 + _t3571 - _t3714 - _t3723) + 0.6e1*_t522*_t531 + _t53*(_t117*_t3668 - _t117*_t3683 + _t126*_t3668 - _t126*_t3683 + _t1485*_t3585 + _t1487*_t3594 + _t1490*_t3594 + _t1491*_t3585 + _t1492*_t2861*_t3689 + _t1495*_t3594 + _t1499*_t3594 + (0.2560e4 / 0.81e2)*_t1502*_t3685 + (0.5120e4 / 0.2187e4)*_t1502*_t3701 + _t1510*_t2839*_t3693*gbb + _t1515*_t2839*_t3686 + (0.2560e4 / 0.27e2)*_t1517*_t3685 + (0.5120e4 / 0.729e3)*_t1517*_t3701 - 0.1600e4 / 0.27e2*_t1520*_t3703 + 0.400e3*_t1521*_t3686 + _t1524*_t2865*_t3686 - 0.8000e4 / 0.27e2*_t1524*_t3703 + _t2759*_t3647 + _t2761*_t3647 + _t2765*_t3647 + _t2767*_t3652 + _t2770*_t3657 + _t2773*_t3655 + _t2775*_t3647 + _t2778*_t3660 + _t2781*_t3661 + _t2783*_t3662 + _t2785*_t3663 + _t2788*_t3666 + _t2792*_t3652 + _t2793*_t3657 + _t2794*_t3655 + _t2796*_t3660 + _t2797*_t3661 + _t2798*_t3662 + _t2799*_t3663 + _t2800*_t3666 + _t2804*_t3674 + _t2805*_t3671 - _t2812*_t3673 - _t2812*_t3675 - _t2818*_t3673 - _t2819*_t3678 + _t2828*_t3674 + _t2828*_t3684 - _t2832*_t3673 - _t2832*_t3675 + _t2836*_t3687*_t3689 - _t2837*_t3678 - _t2844*_t3697 - _t2844*_t3699 - _t2849*_t3698 + _t2852*_t3674 + _t2852*_t3684 - _t2854*_t3673 - _t2854*_t3675 - _t2856*_t3697 - _t2856*_t3699 - _t2858*_t3698 - _t3358*_t3672 - 0.1600e4 / 0.81e2*_t3527*_t3696 - 0.8000e4 / 0.81e2*_t3536*_t3696 + _t3586*_t3648 + _t3586*_t3654 + _t3589*_t548 + _t3590*_t544 + _t3590*_t553 + _t3590*_t557 + _t3593*_t3649 + _t3593*_t3658 + _t3597*_t3651 + _t3597*_t3653 + _t3597*_t3664 + _t3597*_t3667 - _t360*_t3670 - _t362*_t3670 + (0.59840e5 / 0.243e3)*_t3669*_t562 + (0.59840e5 / 0.81e2)*_t3669*_t571 + (0.2560e4 / 0.243e3)*_t3682*_t562 + (0.2560e4 / 0.81e2)*_t3682*_t571 + (0.80000e5 / 0.81e2)*_t3689*_t3702 + _t3691*_t3692 + _t3692*_t3700) + 0.6e1*_t574*_t576) + _t2324*_t522;
  const double d4F_dna3_dgaa = _hc13[68] + 0.3e1*_t1599 + 0.3e1*_t1600 + 0.3e1*_t1634 + 0.3e1*_t1635 + _t2*(_t1052*_t187 + _t1099*_t191 + _t1598*_t3725 + _t1633*_t2983 + _t2981*_t611 + _t32*(-_t1580*_t3743 - _t1588*_t3743 - _t1591*_t3762*_t922 - _t1596*_t3774*_t922 - _t249*_t3758*_t3764 - 0.1600e4*_t264*_t2749*_t3748*_t3759 - 0.6400e4 / 0.3e1*_t2745*_t3759*_t3760 - _t2755*_t3771*_t985 - _t3727*_t857 - _t3728*_t3729 - _t3730*_t3731 - 0.952e3 / 0.9e1*_t3731*_t74 - _t3732*_t3733 - _t3734*_t3736 - _t3737*_t68 - _t3737*_t75 - _t3738*_t884 - _t3739*_t3740 - _t3739*_t3746 - _t3740*_t3754 - _t3741*_t3742 - 0.1280e4 / 0.3e1*_t3742*_t74 - _t3744*_t68 - _t3744*_t75 - _t3745*_t68 - _t3745*_t75 - _t3746*_t3754 - _t3747*_t3749 - 0.880e3*_t3749*_t74 - _t3750*_t3751 - 0.3520e4 / 0.3e1*_t3751*_t74 - _t3752*_t3753*_t903 - _t3752*_t3755*_t911 - _t3757*_t3758 - 0.5360e4 / 0.9e1*_t3759*_t593*_t914 - 0.320e3 / 0.3e1*_t3760*_t3761 - _t3762*_t3763*_t985 - _t3765*_t3767*_t3768 - _t3768*_t3769*_t3770 - _t3768*_t3772*_t3773 - 0.4760e4 / 0.9e1*_t74*_t884) + _t3726*_t597 + _t53*((0.700e3 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[5]*_t119*_t27*_t364*_t978*gaa*params->c_os[4]*ta + (0.100e3 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[9]*_t119*_t233*_t27*_t2834*_t364*gaa*params->c_os[4] + (0.700e3 / 0.9e1)*_hc15[1]*_hc7[5]*_t106*_t119*_t27*_t364*_t978*gaa*params->c_os[3]*ta + (0.100e3 / 0.9e1)*_hc15[1]*_hc7[9]*_t106*_t119*_t233*_t27*_t2834*_t364*gaa*params->c_os[3] + (0.500e3 / 0.9e1)*_hc15[1]*_t119*_t233*_t27*_t2834*_t320*_t331*_t364*gaa*params->c_os[3] + (0.100e3 / 0.27e2)*_hc15[1]*_t119*_t233*_t27*_t2834*_t320*_t364*gaa*params->c_os[4] + (0.160e3 / 0.27e2)*_hc15[1]*_t119*_t27*_t2823*_t2830*_t47*_t973*params->c_os[4] + (0.160e3 / 0.27e2)*_hc15[1]*_t119*_t27*_t2823*_t2830*_t48*_t973*params->c_os[3] + (0.1364e4 / 0.81e2)*_hc15[1]*_t119*_t27*_t364*_t47*_t968*gaa*params->c_os[4] + (0.1364e4 / 0.81e2)*_hc15[1]*_t119*_t27*_t364*_t48*_t968*gaa*params->c_os[3] + (0.700e3 / 0.81e2)*_hc7[0]*_hc7[5]*_t355*_t356*_t357*_t978*gaa*params->c_os[4]*ta + (0.100e3 / 0.81e2)*_hc7[0]*_hc7[9]*_t233*_t2834*_t355*_t356*_t357*gaa*params->c_os[4] + (0.700e3 / 0.27e2)*_hc7[5]*_t106*_t355*_t356*_t357*_t978*gaa*params->c_os[3]*ta + (0.100e3 / 0.27e2)*_hc7[9]*_t106*_t233*_t2834*_t355*_t356*_t357*gaa*params->c_os[3] - 0.400e3 / 0.9e1*_t1001 - _t1005*_t3797 + (0.500e3 / 0.27e2)*_t233*_t2834*_t320*_t331*_t355*_t356*_t357*gaa*params->c_os[3] + (0.100e3 / 0.81e2)*_t233*_t2834*_t320*_t355*_t356*_t357*gaa*params->c_os[4] + (0.128e3 / 0.243e3)*_t27*_t2823*_t47*_t973*_t980*_t993*_t994*params->c_os[4] + (0.128e3 / 0.243e3)*_t27*_t2823*_t48*_t973*_t980*_t993*_t994*params->c_os[3] + (0.160e3 / 0.81e2)*_t2810*_t2823*_t356*_t357*_t47*_t973*params->c_os[4] + (0.160e3 / 0.81e2)*_t2810*_t2823*_t356*_t357*_t48*_t973*params->c_os[3] + (0.448e3 / 0.2187e4)*_t2815*_t2816*_t2823*_t47*_t969*_t973*params->c_os[4] + (0.448e3 / 0.2187e4)*_t2815*_t2816*_t2823*_t48*_t969*_t973*params->c_os[3] - _t2820*_t3776 - _t2842*_t3783 - _t2857*_t3783 - 0.2720e4 / 0.81e2*_t349*_t3752 + (0.1364e4 / 0.243e3)*_t355*_t356*_t357*_t47*_t968*gaa*params->c_os[4] + (0.1364e4 / 0.243e3)*_t355*_t356*_t357*_t48*_t968*gaa*params->c_os[3] - 0.2720e4 / 0.27e2*_t370*_t3752 - _t3775*_t3777 - _t3777*_t3787 - _t3777*_t3791 - _t3778*_t3796*_t953 - _t3779*_t3780 - _t3779*_t3792*_t945 - _t3782*_t986 - _t3782*_t990 - _t3784*_t3785 - _t3784*_t3790 - _t3786*_t3787 - _t3786*_t3791 - _t3788*_t3789 - _t3788*_t3793 - _t3794*_t3795 - _t3794*_t3798 - _t965 - _t966)) + _t3200*_t611 + _t3724*_t597;
  const double d4F_dna3_dgbb = 0.3e1*_t1637 + 0.3e1*_t1660 + 0.3e1*_t1661 + _t2*(_t1080*_t198 + _t1099*_t200 + _t1659*_t2983 + _t2981*_t625 + _t53*((0.500e3 / 0.9e1)*_t1005*_t3835 + _t138*_t258*_t3831*_t999 + (0.500e3 / 0.27e2)*_t138*_t3108*_t985 + _t138*_t3828*_t985*_t999*gaa + _t1646*_t3802*_t856 + _t199*_t3036*_t3802 - _t233*_t3827*_t867 + (0.380e3 / 0.81e2)*_t2821*_t3801 + (0.380e3 / 0.27e2)*_t2821*_t3804 + (0.380e3 / 0.27e2)*_t2850*_t3801 + (0.380e3 / 0.9e1)*_t2850*_t3804 - 0.440e3 / 0.81e2*_t3004*_t3053 - 0.200e3 / 0.27e2*_t3053*_t942 - _t3780*_t816*_t875 - _t3785*_t3816 - _t3789*_t3824 - _t3790*_t3816 - _t3792*_t816*_t946 - _t3793*_t3824 - _t3795*_t3832 - _t3798*_t3832 + _t3799*_t782 + _t3799*_t783 - _t3805*_t3806 - _t3805*_t3810 - _t3806*_t3819 - _t3806*_t3829 + _t3807*_t3811 + _t3808*_t3809 + _t3809*_t3813 - _t3810*_t3819 - _t3810*_t3829 + _t3811*_t3812 + _t3811*_t3820 + _t3811*_t3830 - _t3814*_t3815 - _t3814*_t3826 + _t3817*_t3818 + _t3817*_t3823 + _t3818*_t3825 + _t3820*_t3821 + _t3821*_t3830 - 0.200e3 / 0.27e2*_t3822*_t956 + _t3823*_t3825 - _t3833*_t816*_t954 - _t3834*_t816*_t956 - _t623*_t853*ta)) + _t3200*_t625;
  const double d4F_dna2_dnb_dgaa = _t1636 + _t2*(_t1105*_t1698 + _t1108*_t611 + _t1268*_t187 + _t1277*_t191 + _t1598*_t164 + _t1633*_t178 + _t382*_t636 + _t3836*_t597 + _t53*(-_t1167 - _t1172*_t3844 - 0.200e3 / 0.27e2*_t1177*_t346 - _t1187 + _t1189*_t3825*_t3865 + _t1202*_t3071*_t3831 - 0.160e3 / 0.27e2*_t1605*_t1946*_t981 - 0.160e3 / 0.81e2*_t1605*_t3845 - 0.320e3 / 0.729e3*_t1605*_t3866 - 0.125e3 / 0.81e2*_t1618*_t3078 - 0.250e3 / 0.81e2*_t1618*_t3094 - 0.1250e4 / 0.27e2*_t1618*_t3113 - _t1618*_t3114*_t3796 + _t1619*_t3853 + _t1619*_t3860 - _t1622*_t3374*_t509*gbb - 0.160e3 / 0.27e2*_t1622*_t3845 - 0.320e3 / 0.243e3*_t1622*_t3866 + _t1626*_t3853 + _t1626*_t3860 + (0.500e3 / 0.81e2)*_t1632*_t1672 + (0.500e3 / 0.27e2)*_t1632*_t1680 + _t1689*_t2473*_t3854 + _t1692*_t3843 - 0.80e2 / 0.27e2*_t1694*_t3852 - 0.80e2 / 0.9e1*_t1694*_t3858 - 0.160e3 / 0.243e3*_t1694*_t3868 + _t172*_t3864*_t3865 + _t1739*_t3343*_t509 - _t174*_t3842*_t734 + _t1935*_t346*_t3840 + _t1935*_t365*_t3843 + _t1978*_t2473*_t3051 - 0.8e1 / 0.3e1*_t2172*_t3842 + _t2172*_t3856 + _t2172*_t3857 + _t2172*_t3862 + _t2172*_t3869 + _t223*_t3047*_t3841 - _t233*_t3101*_t865 + _t3047*_t3856 + _t3047*_t3857 + _t3047*_t3862 + _t3047*_t3869 + _t3071*_t3846*_t3867 - _t3088*_t867 + _t3090*_t3847 + _t3090*_t3855 - 0.125e3 / 0.81e2*_t3093*_t3861 + (0.200e3 / 0.27e2)*_t3097*_t3831 + (0.200e3 / 0.81e2)*_t3097*_t3846 + _t3102*_t3854*_t651 - _t346*_t347*_t3834*_t424 + _t360*_t3838 + _t362*_t3838 + _t3837*_t3841*_t431 + _t3839*_t634*_t904 + _t3847*_t3848 + _t3848*_t3855 - _t3849*_t3850 - _t3849*_t3851 - _t3850*_t3863 - _t3851*_t3863 - 0.80e2 / 0.81e2*_t3852*_t634 - 0.80e2 / 0.27e2*_t3858*_t634 - _t3861*_t3870*_t424 - 0.160e3 / 0.729e3*_t3868*_t634)) + _t3871;
  const double d4F_dna2_dnb_dgbb = _t1662 + _t2*(_t1105*_t1717 + _t1108*_t625 + _t1237*_t198 + _t1277*_t200 + _t1659*_t178 + _t312*_t653 + _t382*_t662 + _t53*((0.220e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[1]*_t119*_t223*_t27*_t364*_t490*gaa*params->c_os[4]*tb + (0.160e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[5]*_t116*_t119*_t27*_t364*_t564*gbb*params->c_os[4]*ta + (0.320e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[5]*_t119*_t172*_t27*_t345*_t364*gaa*params->c_os[4]*ta + (0.200e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[6]*_t119*_t27*_t345*_t364*_t490*gaa*params->c_os[4]*ta*tb + (0.100e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[9]*_t119*_t230*_t233*_t27*_t364*_t564*gbb*params->c_os[4] + (0.1000e4 / 0.27e2)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t27*_t331*_t345*_t364*_t490*gaa*params->c_os[3]*ta*tb + (0.200e3 / 0.81e2)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t27*_t345*_t364*_t490*gaa*params->c_os[4]*ta*tb + (0.220e3 / 0.27e2)*_hc15[1]*_hc7[1]*_t106*_t119*_t223*_t27*_t364*_t490*gaa*params->c_os[3]*tb + (0.160e3 / 0.27e2)*_hc15[1]*_hc7[5]*_t106*_t116*_t119*_t27*_t364*_t564*gbb*params->c_os[3]*ta + (0.320e3 / 0.27e2)*_hc15[1]*_hc7[5]*_t106*_t119*_t172*_t27*_t345*_t364*gaa*params->c_os[3]*ta + (0.200e3 / 0.27e2)*_hc15[1]*_hc7[6]*_t106*_t119*_t27*_t345*_t364*_t490*gaa*params->c_os[3]*ta*tb + (0.100e3 / 0.27e2)*_hc15[1]*_hc7[9]*_t106*_t119*_t230*_t233*_t27*_t364*_t564*gbb*params->c_os[3] + (0.176e3 / 0.81e2)*_hc15[1]*_t119*_t172*_t223*_t27*_t364*_t47*gaa*params->c_os[4] + (0.176e3 / 0.81e2)*_hc15[1]*_t119*_t172*_t223*_t27*_t364*_t48*gaa*params->c_os[3] + (0.500e3 / 0.27e2)*_hc15[1]*_t119*_t230*_t233*_t27*_t320*_t331*_t364*_t564*gbb*params->c_os[3] + (0.100e3 / 0.81e2)*_hc15[1]*_t119*_t230*_t233*_t27*_t320*_t364*_t564*gbb*params->c_os[4] + (0.160e3 / 0.27e2)*_hc15[1]*_t119*_t27*_t2830*_t352*_t353*_t47*_t564*gbb*params->c_os[4] + (0.160e3 / 0.27e2)*_hc15[1]*_t119*_t27*_t2830*_t352*_t353*_t48*_t564*gbb*params->c_os[3] + (0.220e3 / 0.243e3)*_hc7[0]*_hc7[1]*_t223*_t355*_t356*_t357*_t490*gaa*params->c_os[4]*tb + (0.160e3 / 0.243e3)*_hc7[0]*_hc7[5]*_t116*_t355*_t356*_t357*_t564*gbb*params->c_os[4]*ta + (0.320e3 / 0.243e3)*_hc7[0]*_hc7[5]*_t172*_t345*_t355*_t356*_t357*gaa*params->c_os[4]*ta + (0.200e3 / 0.243e3)*_hc7[0]*_hc7[6]*_t345*_t355*_t356*_t357*_t490*gaa*params->c_os[4]*ta*tb + (0.100e3 / 0.243e3)*_hc7[0]*_hc7[9]*_t230*_t233*_t355*_t356*_t357*_t564*gbb*params->c_os[4] + (0.1000e4 / 0.81e2)*_hc7[1]*_hc7[5]*_t331*_t345*_t355*_t356*_t357*_t490*gaa*params->c_os[3]*ta*tb + (0.200e3 / 0.243e3)*_hc7[1]*_hc7[5]*_t345*_t355*_t356*_t357*_t490*gaa*params->c_os[4]*ta*tb + (0.220e3 / 0.81e2)*_hc7[1]*_t106*_t223*_t355*_t356*_t357*_t490*gaa*params->c_os[3]*tb + (0.160e3 / 0.81e2)*_hc7[5]*_t106*_t116*_t355*_t356*_t357*_t564*gbb*params->c_os[3]*ta + (0.320e3 / 0.81e2)*_hc7[5]*_t106*_t172*_t345*_t355*_t356*_t357*gaa*params->c_os[3]*ta + (0.200e3 / 0.81e2)*_hc7[6]*_t106*_t345*_t355*_t356*_t357*_t490*gaa*params->c_os[3]*ta*tb + (0.100e3 / 0.81e2)*_hc7[9]*_t106*_t230*_t233*_t355*_t356*_t357*_t564*gbb*params->c_os[3] - _t1116*_t3891*_t657 - 0.625e3 / 0.27e2*_t1122*_t3892*_t657 - _t1131*_t1202*_t122*_t3888 - _t1170*_t427 - _t1178*_t3886*_t3889 - _t1181 - _t1183 - _t1186 - _t1188*_t3878 - _t1192 - _t1194 - _t1196*_t3878 - _t1201 - _t1203*_t427 - _t1603*_t3374*_t3843*_t656 - 0.160e3 / 0.243e3*_t1714*_t3375 - 0.80e2 / 0.27e2*_t1714*_t3880 + (0.176e3 / 0.243e3)*_t172*_t223*_t355*_t356*_t357*_t47*gaa*params->c_os[4] + (0.176e3 / 0.243e3)*_t172*_t223*_t355*_t356*_t357*_t48*gaa*params->c_os[3] + (0.500e3 / 0.81e2)*_t230*_t233*_t320*_t331*_t355*_t356*_t357*_t564*gbb*params->c_os[3] + (0.100e3 / 0.243e3)*_t230*_t233*_t320*_t355*_t356*_t357*_t564*gbb*params->c_os[4] + (0.128e3 / 0.243e3)*_t27*_t352*_t353*_t47*_t564*_t980*_t993*_t994*gbb*params->c_os[4] + (0.128e3 / 0.243e3)*_t27*_t352*_t353*_t48*_t564*_t980*_t993*_t994*gbb*params->c_os[3] + (0.160e3 / 0.81e2)*_t2810*_t352*_t353*_t356*_t357*_t47*_t564*gbb*params->c_os[4] + (0.160e3 / 0.81e2)*_t2810*_t352*_t353*_t356*_t357*_t48*_t564*gbb*params->c_os[3] + (0.448e3 / 0.2187e4)*_t2815*_t2816*_t352*_t353*_t47*_t564*_t969*gbb*params->c_os[4] + (0.448e3 / 0.2187e4)*_t2815*_t2816*_t352*_t353*_t48*_t564*_t969*gbb*params->c_os[3] - _t3304*_t3874*_t657 - _t3310*_t3872 - _t3313*_t3843*_t3886 - _t3314*_t3872 - 0.160e3 / 0.81e2*_t3322*_t656 - _t3338*_t3890*_t657 - 0.80e2 / 0.27e2*_t3338*_t658 - _t3339*_t3883 - _t3347*_t3883 - 0.250e3 / 0.81e2*_t3349*_t3885 - _t335*_t3796*_t3888 - 0.160e3 / 0.729e3*_t3375*_t658 - 0.320e3 / 0.243e3*_t3376*_t346*_t3886 - 0.320e3 / 0.729e3*_t3377*_t656 - 0.1250e4 / 0.27e2*_t3382*_t3885 - _t3873*_t3875 - _t3873*_t3884 - _t3876*_t3877 - _t3876*_t3887 - _t3877*_t3879 - _t3879*_t3887 - 0.80e2 / 0.81e2*_t3880*_t658 - _t3881*_t982 - _t3881*_t998)) + _t3893;
  const double d4F_dna_dnb2_dgaa = _t1745 + _t2*(_t1108*_t636 + _t134*_t1742 + _t1403*_t187 + _t1408*_t191 + _t1698*_t533 + _t53*((0.320e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[1]*_t116*_t119*_t27*_t364*_t564*gbb*params->c_os[4]*tb + (0.160e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[1]*_t119*_t172*_t27*_t345*_t364*gaa*params->c_os[4]*tb + (0.100e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[2]*_t119*_t27*_t345*_t364*_t490*_t493*gaa*params->c_os[4] + (0.220e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[5]*_t119*_t230*_t27*_t364*_t481*gbb*params->c_os[4]*ta + (0.200e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[6]*_t119*_t230*_t27*_t364*_t564*gbb*params->c_os[4]*ta*tb + (0.1000e4 / 0.27e2)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t230*_t27*_t331*_t364*_t564*gbb*params->c_os[3]*ta*tb + (0.200e3 / 0.81e2)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t230*_t27*_t364*_t564*gbb*params->c_os[4]*ta*tb + (0.320e3 / 0.27e2)*_hc15[1]*_hc7[1]*_t106*_t116*_t119*_t27*_t364*_t564*gbb*params->c_os[3]*tb + (0.160e3 / 0.27e2)*_hc15[1]*_hc7[1]*_t106*_t119*_t172*_t27*_t345*_t364*gaa*params->c_os[3]*tb + (0.100e3 / 0.27e2)*_hc15[1]*_hc7[2]*_t106*_t119*_t27*_t345*_t364*_t490*_t493*gaa*params->c_os[3] + (0.220e3 / 0.27e2)*_hc15[1]*_hc7[5]*_t106*_t119*_t230*_t27*_t364*_t481*gbb*params->c_os[3]*ta + (0.200e3 / 0.27e2)*_hc15[1]*_hc7[6]*_t106*_t119*_t230*_t27*_t364*_t564*gbb*params->c_os[3]*ta*tb + (0.176e3 / 0.81e2)*_hc15[1]*_t116*_t119*_t27*_t364*_t47*_t481*gbb*params->c_os[4] + (0.176e3 / 0.81e2)*_hc15[1]*_t116*_t119*_t27*_t364*_t48*_t481*gbb*params->c_os[3] + (0.160e3 / 0.27e2)*_hc15[1]*_t119*_t27*_t2830*_t345*_t47*_t568*_t569*gaa*params->c_os[4] + (0.160e3 / 0.27e2)*_hc15[1]*_t119*_t27*_t2830*_t345*_t48*_t568*_t569*gaa*params->c_os[3] + (0.500e3 / 0.27e2)*_hc15[1]*_t119*_t27*_t331*_t345*_t364*_t490*_t493*_t546*gaa*params->c_os[3] + (0.100e3 / 0.81e2)*_hc15[1]*_t119*_t27*_t345*_t364*_t490*_t493*_t546*gaa*params->c_os[4] + (0.320e3 / 0.243e3)*_hc7[0]*_hc7[1]*_t116*_t355*_t356*_t357*_t564*gbb*params->c_os[4]*tb + (0.160e3 / 0.243e3)*_hc7[0]*_hc7[1]*_t172*_t345*_t355*_t356*_t357*gaa*params->c_os[4]*tb + (0.100e3 / 0.243e3)*_hc7[0]*_hc7[2]*_t345*_t355*_t356*_t357*_t490*_t493*gaa*params->c_os[4] + (0.220e3 / 0.243e3)*_hc7[0]*_hc7[5]*_t230*_t355*_t356*_t357*_t481*gbb*params->c_os[4]*ta + (0.200e3 / 0.243e3)*_hc7[0]*_hc7[6]*_t230*_t355*_t356*_t357*_t564*gbb*params->c_os[4]*ta*tb + (0.1000e4 / 0.81e2)*_hc7[1]*_hc7[5]*_t230*_t331*_t355*_t356*_t357*_t564*gbb*params->c_os[3]*ta*tb + (0.200e3 / 0.243e3)*_hc7[1]*_hc7[5]*_t230*_t355*_t356*_t357*_t564*gbb*params->c_os[4]*ta*tb + (0.320e3 / 0.81e2)*_hc7[1]*_t106*_t116*_t355*_t356*_t357*_t564*gbb*params->c_os[3]*tb + (0.160e3 / 0.81e2)*_hc7[1]*_t106*_t172*_t345*_t355*_t356*_t357*gaa*params->c_os[3]*tb + (0.100e3 / 0.81e2)*_hc7[2]*_t106*_t345*_t355*_t356*_t357*_t490*_t493*gaa*params->c_os[3] + (0.220e3 / 0.81e2)*_hc7[5]*_t106*_t230*_t355*_t356*_t357*_t481*gbb*params->c_os[3]*ta + (0.200e3 / 0.81e2)*_hc7[6]*_t106*_t230*_t355*_t356*_t357*_t564*gbb*params->c_os[3]*ta*tb + (0.176e3 / 0.243e3)*_t116*_t355*_t356*_t357*_t47*_t481*gbb*params->c_os[4] + (0.176e3 / 0.243e3)*_t116*_t355*_t356*_t357*_t48*_t481*gbb*params->c_os[3] - _t1334*_t1667 - _t1344 - _t1346 - _t1348*_t3899 - _t1349*_t3901 - _t1355 - _t1356*_t3899 - _t1360*_t3901 - _t1364 - _t1365*_t1667 - 0.80e2 / 0.27e2*_t1674*_t3341 - 0.80e2 / 0.81e2*_t1674*_t3902 - 0.160e3 / 0.729e3*_t1674*_t3913 + (0.128e3 / 0.243e3)*_t27*_t345*_t47*_t568*_t569*_t980*_t993*_t994*gaa*params->c_os[4] + (0.128e3 / 0.243e3)*_t27*_t345*_t48*_t568*_t569*_t980*_t993*_t994*gaa*params->c_os[3] + (0.160e3 / 0.81e2)*_t2810*_t345*_t356*_t357*_t47*_t568*_t569*gaa*params->c_os[4] + (0.160e3 / 0.81e2)*_t2810*_t345*_t356*_t357*_t48*_t568*_t569*gaa*params->c_os[3] + (0.448e3 / 0.2187e4)*_t2815*_t2816*_t345*_t47*_t568*_t569*_t969*gaa*params->c_os[4] + (0.448e3 / 0.2187e4)*_t2815*_t2816*_t345*_t48*_t568*_t569*_t969*gaa*params->c_os[3] - 0.160e3 / 0.81e2*_t3058*_t562*_t565*_t600 - _t3291*_t3903*_t981 - _t3291*_t3912*_t600 + (0.500e3 / 0.81e2)*_t331*_t345*_t355*_t356*_t357*_t490*_t493*_t546*gaa*params->c_os[3] - _t3312*_t3894 - _t3315*_t3894 - _t3324*_t3889*_t600 - _t3331*_t3900 - _t3331*_t3909 - _t3333*_t3900 - _t3333*_t3909 - 0.80e2 / 0.9e1*_t3341*_t3910 - 0.125e3 / 0.81e2*_t3348*_t603 - _t3362*_t3903*_t565 - 0.625e3 / 0.27e2*_t3381*_t603 - 0.320e3 / 0.243e3*_t3385*_t600 + (0.100e3 / 0.243e3)*_t345*_t355*_t356*_t357*_t490*_t493*_t546*gaa*params->c_os[4] - _t3833*_t3915*_t556 - _t3875*_t3896 - _t3884*_t3896 - _t3891*_t3905 - _t3897*_t3898 - _t3898*_t3911 - 0.80e2 / 0.27e2*_t3902*_t3910 - _t3904*_t982 - _t3904*_t998 - _t3905*_t3906 - _t3907*_t3908 - _t3908*_t3914 - 0.160e3 / 0.243e3*_t3910*_t3913) + _t540*_t597 + _t576*_t611) + _t3871;
  const double d4F_dna_dnb2_dgbb = _t1793 + _t2*(_t100*_t1773 + _t1108*_t662 + _t134*_t1790 + _t1388*_t198 + _t1408*_t200 + _t1717*_t533 + _t3916*_t653 + _t53*(_t1202*_t1712*_t3934 - _t1316*_t3844*_t565 - _t1336*_t481 - _t1340*_t565*_t983 - _t1353 - _t1428*_t3534*_t493 - _t1430*_t3521 + (0.20e2 / 0.3e1)*_t1459*_t1689*_t428 + _t1459*_t3939*_t595 - _t1517*_t2218*_t254*gaa*gbb + _t1610*_t254*_t3323 + (0.160e3 / 0.27e2)*_t1705*_t3323 + _t1712*_t3867*_t3927 - 0.80e2 / 0.27e2*_t1716*_t3931 - 0.80e2 / 0.9e1*_t1716*_t3938 - 0.160e3 / 0.243e3*_t1716*_t3945 + _t1722*_t3917 + _t1724*_t3917 - _t1778*_t3528*_t3912 - 0.160e3 / 0.81e2*_t1778*_t3924 - _t1783*_t3519*_t3906 - _t1783*_t3525*_t3882 - _t1783*_t3538*_t3870 - _t1783*_t3539*_t3796 - 0.320e3 / 0.243e3*_t1786*_t3528*_t997 - 0.160e3 / 0.27e2*_t1786*_t3924 + (0.500e3 / 0.27e2)*_t1789*_t365*_t422 - _t1995*_t3834*_t566 + _t2161*_t3921 - _t2161*_t3922 - _t2161*_t3928 - _t2161*_t3942 - 0.160e3 / 0.27e2*_t2218*_t422*_t563*tb + (0.200e3 / 0.81e2)*_t3084*_t3933 + (0.200e3 / 0.27e2)*_t3102*_t3933 + (0.200e3 / 0.243e3)*_t348*_t3926 + _t3490*_t3921 - _t3490*_t3922 - _t3490*_t3928 - _t3490*_t3942 + (0.200e3 / 0.243e3)*_t3499*_t3927 + (0.200e3 / 0.81e2)*_t3499*_t3934 + _t3532*_t3808 + _t3532*_t3813 + (0.500e3 / 0.81e2)*_t3536*_t3943 + (0.160e3 / 0.27e2)*_t365*_t3919 + (0.200e3 / 0.81e2)*_t369*_t3926 + _t3807*_t3935 + _t3812*_t3935 + _t3817*_t3944 + _t3820*_t3935 + _t3820*_t3941 + _t3825*_t3944 + _t3830*_t3935 + _t3830*_t3941 + _t3839*_t3920 + _t3840*_t3919 - _t3907*_t3940 - _t3914*_t3940 + _t3920*_t3923 + _t3929*_t3930 + _t3929*_t3936 + _t3930*_t3937 - 0.80e2 / 0.81e2*_t3931*_t620 + _t3936*_t3937 - 0.80e2 / 0.27e2*_t3938*_t620 - 0.160e3 / 0.729e3*_t3945*_t620) + _t576*_t625) + _t3893;
  const double d4F_dnb3_dgaa = _t1411*_t636 + 0.3e1*_t1720 + 0.3e1*_t1743 + 0.3e1*_t1744 + _t2*(_t1481*_t1742 + _t1482*_t636 + _t1558*_t187 + _t1562*_t191 + _t53*(-_t1351*_t1517*_t811 + _t1414*_t190*_t3802*gbb - _t1430*_t3969*_t493 - 0.200e3 / 0.27e2*_t1489*_t3948 - _t1493*_t3792*_t811 - _t1497*_t3833*_t811 - _t1498*_t3834*_t811 - 0.200e3 / 0.27e2*_t1498*_t3963 + (0.380e3 / 0.81e2)*_t1502*_t3950 + (0.380e3 / 0.27e2)*_t1502*_t3951 + (0.380e3 / 0.27e2)*_t1517*_t3950 + (0.380e3 / 0.9e1)*_t1517*_t3951 + (0.100e3 / 0.9e1)*_t1520*_t1739*_t3972 + _t1520*_t3971*_t3972 + (0.500e3 / 0.9e1)*_t1525*_t3977 - _t1737*_t3952 - _t1737*_t3961 - _t1737*_t3973 - _t190*_t3952 - _t190*_t3961 - _t190*_t3973 + _t3038*_t3947 + _t3040*_t3947 - 0.125e3 / 0.81e2*_t3462*_t3948 - 0.440e3 / 0.81e2*_t3486*_t3948 + (0.500e3 / 0.27e2)*_t3536*_t3972*gbb + _t3802*_t3946*_t431 + _t3807*_t3954 + _t3808*_t3953 + _t3812*_t3954 + _t3813*_t3953 + _t3820*_t3954 + _t3820*_t3962 + _t3830*_t3954 + _t3830*_t3962 + _t3864*_t3960 + _t3864*_t3965 - _t3890*_t3959 - _t3955*_t3956 - _t3955*_t3970 - _t3957*_t3959 + _t3960*_t3968 + _t3965*_t3968 - _t3966*_t3967 - _t3967*_t3974 - _t3975*_t3976 - _t3976*_t3978));
  const double d4F_dnb3_dgbb = _hc14[68] + _t1411*_t662 + 0.3e1*_t1774 + 0.3e1*_t1775 + 0.3e1*_t1791 + 0.3e1*_t1792 + _t2*(_t1481*_t1790 + _t1482*_t662 + _t1543*_t198 + _t1562*_t200 + _t1773*_t3980 + _t3981*_t653 + _t41*(-_t1415*_t3727 - 0.4760e4 / 0.9e1*_t1440*_t154 - _t1440*_t3738 - _t1458*_t3753*_t3998 - _t1466*_t3755*_t3998 - _t147*_t3986 - _t147*_t3991 - _t147*_t3992 - _t1474*_t1766*_t3762 - _t1474*_t1771*_t3774 - _t1514*_t3645*_t3771 - _t1514*_t3762*_t4004 - 0.952e3 / 0.9e1*_t154*_t3983 - 0.1280e4 / 0.3e1*_t154*_t3989 - 0.880e3*_t154*_t3995 - 0.3520e4 / 0.3e1*_t154*_t3996 - _t155*_t3986 - _t155*_t3991 - _t155*_t3992 - _t1580*_t3990 - _t1763*_t3990 - _t3636*_t3765*_t4008 - _t3638*_t3769*_t4008 - _t3644*_t3772*_t4008 - _t3728*_t3982 - _t3730*_t3983 - _t3732*_t3984 - _t3734*_t3985 - _t3741*_t3989 - _t3747*_t3995 - _t3750*_t3996 - _t3764*_t4000*_t505 - _t3987*_t3988 - _t3987*_t3993 - _t3988*_t3997 - _t3993*_t3997 - 0.1600e4*_t3994*_t4005*_t517 - _t3999*_t4000 - 0.5360e4 / 0.9e1*_t4001*_t649*params->c_ss[4] - 0.320e3 / 0.3e1*_t4002*_t4003 - 0.6400e4 / 0.3e1*_t4005*_t4006) + _t53*((0.700e3 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[1]*_t119*_t1510*_t27*_t364*gbb*params->c_os[4]*tb + (0.100e3 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[2]*_t119*_t27*_t364*_t3688*_t493*gbb*params->c_os[4] + (0.700e3 / 0.9e1)*_hc15[1]*_hc7[1]*_t106*_t119*_t1510*_t27*_t364*gbb*params->c_os[3]*tb + (0.100e3 / 0.9e1)*_hc15[1]*_hc7[2]*_t106*_t119*_t27*_t364*_t3688*_t493*gbb*params->c_os[3] + (0.1364e4 / 0.81e2)*_hc15[1]*_t119*_t1505*_t27*_t364*_t47*gbb*params->c_os[4] + (0.1364e4 / 0.81e2)*_hc15[1]*_t119*_t1505*_t27*_t364*_t48*gbb*params->c_os[3] + (0.160e3 / 0.27e2)*_hc15[1]*_t119*_t1506*_t27*_t2830*_t3679*_t47*params->c_os[4] + (0.160e3 / 0.27e2)*_hc15[1]*_t119*_t1506*_t27*_t2830*_t3679*_t48*params->c_os[3] + (0.500e3 / 0.9e1)*_hc15[1]*_t119*_t27*_t331*_t364*_t3688*_t493*_t546*gbb*params->c_os[3] + (0.100e3 / 0.27e2)*_hc15[1]*_t119*_t27*_t364*_t3688*_t493*_t546*gbb*params->c_os[4] + (0.700e3 / 0.81e2)*_hc7[0]*_hc7[1]*_t1510*_t355*_t356*_t357*gbb*params->c_os[4]*tb + (0.100e3 / 0.81e2)*_hc7[0]*_hc7[2]*_t355*_t356*_t357*_t3688*_t493*gbb*params->c_os[4] + (0.700e3 / 0.27e2)*_hc7[1]*_t106*_t1510*_t355*_t356*_t357*gbb*params->c_os[3]*tb + (0.100e3 / 0.27e2)*_hc7[2]*_t106*_t355*_t356*_t357*_t3688*_t493*gbb*params->c_os[3] - _t117*_t1500 - _t126*_t1500 - _t1492*_t3792*_t4012 - _t1496*_t3796*_t4011 + (0.1364e4 / 0.243e3)*_t1505*_t355*_t356*_t357*_t47*gbb*params->c_os[4] + (0.1364e4 / 0.243e3)*_t1505*_t355*_t356*_t357*_t48*gbb*params->c_os[3] + (0.128e3 / 0.243e3)*_t1506*_t27*_t3679*_t47*_t980*_t993*_t994*params->c_os[4] + (0.128e3 / 0.243e3)*_t1506*_t27*_t3679*_t48*_t980*_t993*_t994*params->c_os[3] + (0.160e3 / 0.81e2)*_t1506*_t2810*_t356*_t357*_t3679*_t47*params->c_os[4] + (0.160e3 / 0.81e2)*_t1506*_t2810*_t356*_t357*_t3679*_t48*params->c_os[3] + (0.448e3 / 0.2187e4)*_t1506*_t2815*_t2816*_t3679*_t47*_t969*params->c_os[4] + (0.448e3 / 0.2187e4)*_t1506*_t2815*_t2816*_t3679*_t48*_t969*params->c_os[3] - _t1516*_t3781 - _t1519*_t3781 - 0.400e3 / 0.9e1*_t1522 - _t1525*_t3797 + (0.500e3 / 0.27e2)*_t331*_t355*_t356*_t357*_t3688*_t493*_t546*gbb*params->c_os[3] + (0.100e3 / 0.81e2)*_t355*_t356*_t357*_t3688*_t493*_t546*gbb*params->c_os[4] - _t3676*_t3776 - 0.125e3 / 0.81e2*_t3687*_t4012 - _t3691*_t4013 - _t3700*_t4013 - _t3775*_t4010 - _t3787*_t4010 - _t3787*_t4015 - _t3791*_t4010 - _t3791*_t4015 - _t3890*_t4014 - _t3957*_t4014 - _t3966*_t4016 - _t3974*_t4016 - _t3975*_t4017 - _t3978*_t4017 - 0.2720e4 / 0.81e2*_t4009*_t562 - 0.2720e4 / 0.27e2*_t4009*_t571)) + _t3979*_t653;
  const double d4F_dna3_dta = _hc13[66] + 0.3e1*_t1814 + 0.3e1*_t1815 + 0.3e1*_t1845 + 0.3e1*_t1846 + _t2*(_t1052*_t206 + _t1099*_t212 + _t1813*_t3725 + _t1844*_t2983 + _t2981*_t686 + _t32*(-0.640e3*_t1604*_t2741 - 0.3200e4*_t1604*_t2756 - 0.325e3 / 0.9e1*_t1618*_t862 - 0.2600e4 / 0.3e1*_t1618*_t898 - 0.1300e4 / 0.9e1*_t1618*_t899 - 0.1300e4*_t1618*_t909 - _t1797*_t4018 - 0.1640e4 / 0.27e2*_t231*_t346 - _t239*_t4019 - 0.6560e4 / 0.27e2*_t256*_t346 - 0.6560e4 / 0.9e1*_t260*_t346 - 0.125e3 / 0.27e2*_t2672*_t4020 - _t2687*_t4022 - _t2690*_t4023 - _t2695*_t4025 - 0.1000e4 / 0.9e1*_t2708*_t4020 - 0.500e3 / 0.27e2*_t2716*_t4020 - 0.2000e4 / 0.3e1*_t2724*_t4020 - 0.2000e4 / 0.9e1*_t2725*_t4020 - 0.500e3 / 0.3e1*_t2727*_t4020 - 0.512e3 / 0.9e1*_t2730*_t4026 - _t2735*_t907*_t984 - _t2736*_t4026*_t4027 - 0.1600e4*_t2740*_t4032 - _t2744*_t4031*_t918 - _t2745*_t4026*_t4030 - _t2748*_t913*_t984 - 0.2400e4*_t2754*_t4032 - _t4021*_t874 - _t4024*_t880 - 0.4000e4 / 0.3e1*_t4029*_t920 - 0.4000e4*_t4029*_t925 - _t854 - _t860 - _t888 - 0.512e3*_t906 - 0.2560e4*_t912 - 0.9440e4 / 0.9e1*_t917) + _t3726*_t674 + _t53*((0.512e3 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[5]*_t119*_t27*_t353*_t364*_t978*params->c_os[4] + (0.160e3 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[9]*_t119*_t27*_t2834*_t353*_t364*params->c_os[4]*ta + (0.512e3 / 0.9e1)*_hc15[1]*_hc7[5]*_t106*_t119*_t27*_t353*_t364*_t978*params->c_os[3] + (0.160e3 / 0.9e1)*_hc15[1]*_hc7[9]*_t106*_t119*_t27*_t2834*_t353*_t364*params->c_os[3]*ta + (0.800e3 / 0.9e1)*_hc15[1]*_t119*_t27*_t2834*_t320*_t331*_t353*_t364*params->c_os[3]*ta + (0.160e3 / 0.27e2)*_hc15[1]*_t119*_t27*_t2834*_t320*_t353*_t364*params->c_os[4]*ta + (0.512e3 / 0.81e2)*_hc7[0]*_hc7[5]*_t353*_t355*_t356*_t357*_t978*params->c_os[4] + (0.160e3 / 0.81e2)*_hc7[0]*_hc7[9]*_t2834*_t353*_t355*_t356*_t357*params->c_os[4]*ta + (0.512e3 / 0.27e2)*_hc7[5]*_t106*_t353*_t355*_t356*_t357*_t978*params->c_os[3] + (0.160e3 / 0.27e2)*_hc7[9]*_t106*_t2834*_t353*_t355*_t356*_t357*params->c_os[3]*ta - 0.1160e4 / 0.9e1*_t1000*_t4065 - _t1004*_t4065*_t4069 - _t1816*_t4018 - _t2760*_t4022 - _t2762*_t4023 - _t2764*_t4025 - _t2766*_t4025 - _t2769*_t4022 - _t2776*_t4023 - _t2787*_t4025 - _t2791*_t4025 - _t2833*_t4064*_t983 + (0.800e3 / 0.27e2)*_t2834*_t320*_t331*_t353*_t355*_t356*_t357*params->c_os[3]*ta + (0.160e3 / 0.81e2)*_t2834*_t320*_t353*_t355*_t356*_t357*params->c_os[4]*ta - _t2842*_t4066 - _t2857*_t4066 - 0.4000e4 / 0.9e1*_t2864*_t4064 - _t317*_t4019 - _t328*_t4019 - _t336*_t4019 - _t4021*_t933 - _t4021*_t943 - _t4024*_t937 - _t4024*_t940 - _t4024*_t949 - _t4024*_t957 - _t4033*_t4034 - _t4034*_t4041 - _t4035*_t4036 - _t4036*_t4049 - _t4037*_t4038 - _t4038*_t4050 - _t4039*_t4040 - _t4040*_t4051 - _t4042*_t4043 - _t4043*_t4052 - _t4044*_t4045 - _t4045*_t4053 - _t4046*_t944 - _t4046*_t959 - _t4047*_t4048 - _t4048*_t4054 - _t4055*_t4057 - _t4057*_t4060 - _t4057*_t4068 - _t4059*_t987 - _t4059*_t991 - _t4061*_t4062 - _t4062*_t4067 - _t4062*_t4070 - _t4064*_t4071*_t945 - _t932 - _t935 - _t939 - _t948 - 0.3512e4 / 0.81e2*_t967 - 0.3512e4 / 0.27e2*_t989)) + _t3200*_t686 + _t3724*_t674;
  const double d4F_dna3_dtb = 0.3e1*_t1848 + 0.3e1*_t1901 + 0.3e1*_t1902 + _t2*(_t1080*_t214 + _t1099*_t217 + _t1900*_t2983 + _t2981*_t710 + _t53*((0.352e3 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[1]*_t119*_t18*_t27*_t353*_t364*_t968*params->c_os[4] + (0.160e3 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[6]*_t119*_t18*_t27*_t353*_t364*_t978*params->c_os[4]*ta + (0.800e3 / 0.9e1)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t18*_t27*_t331*_t353*_t364*_t978*params->c_os[3]*ta + (0.160e3 / 0.27e2)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t18*_t27*_t353*_t364*_t978*params->c_os[4]*ta + (0.352e3 / 0.9e1)*_hc15[1]*_hc7[1]*_t106*_t119*_t18*_t27*_t353*_t364*_t968*params->c_os[3] + (0.160e3 / 0.9e1)*_hc15[1]*_hc7[6]*_t106*_t119*_t18*_t27*_t353*_t364*_t978*params->c_os[3]*ta + (0.352e3 / 0.81e2)*_hc7[0]*_hc7[1]*_t18*_t353*_t355*_t356*_t357*_t968*params->c_os[4] + (0.160e3 / 0.81e2)*_hc7[0]*_hc7[6]*_t18*_t353*_t355*_t356*_t357*_t978*params->c_os[4]*ta + (0.800e3 / 0.27e2)*_hc7[1]*_hc7[5]*_t18*_t331*_t353*_t355*_t356*_t357*_t978*params->c_os[3]*ta + (0.160e3 / 0.81e2)*_hc7[1]*_hc7[5]*_t18*_t353*_t355*_t356*_t357*_t978*params->c_os[4]*ta + (0.352e3 / 0.27e2)*_hc7[1]*_t106*_t18*_t353*_t355*_t356*_t357*_t968*params->c_os[3] + (0.160e3 / 0.27e2)*_hc7[6]*_t106*_t18*_t353*_t355*_t356*_t357*_t978*params->c_os[3]*ta - _t1002*_t4118*_t985 - _t1007*_t4119*_t985 - _t110*_t1859*_t859 - _t1140*_t4084 - _t1157*_t4084 - _t1176*_t4108*_t702 - _t122*_t1859*_t348*_t4108 - _t1854*_t878 - _t1856*_t878 - _t1857*_t901 - _t1859*_t4114*_t904 - _t1866*_t878 - _t1872*_t878 - _t1873*_t901 - 0.3800e4 / 0.9e1*_t1898*_t904 - _t215*_t3036*_t4109 - 0.880e3 / 0.27e2*_t3004*_t700 - _t3036*_t4106*_t706 - _t3782*_t4117*params->c_os[4] - _t4042*_t4096 - _t4052*_t4096 - _t4055*_t4107 - _t4060*_t4107 - _t4061*_t4110 - _t4067*_t4110 - _t4068*_t4107 - _t4070*_t4110 - _t4072*_t931 - _t4072*_t934 - _t4072*_t947 - _t4074*_t876 - _t4075*_t876 - _t4076*_t881 - _t4077*_t881 - _t4078*_t4079 - _t4079*_t4095 - _t4080*_t941 - _t4080*_t958 - _t4081*_t881 - _t4082*_t876 - _t4085*_t955 - _t4085*_t962 - _t4086*_t4087 - _t4086*_t4092 - _t4086*_t4102 - _t4087*_t4090 - _t4088*_t4089 - _t4089*_t4103 - _t4090*_t4092 - _t4090*_t4102 - _t4091*_t876 - _t4093*_t4094 - _t4093*_t4100 - _t4094*_t4104 - _t4097*_t4098 - _t4098*_t4105 - _t4100*_t4104 - _t4101*_t881 - _t4112*_t4113 - _t4113*_t4116 - _t4117*_t4120*_t985 - _t4122*_t4123*_t985 - _t702*_t859*_t936)) + _t3200*_t710;
  const double d4F_dna2_dnb_dta = _t1847 + _t2*(_t1105*_t1951 + _t1108*_t686 + _t1268*_t206 + _t1277*_t212 + _t164*_t1813 + _t178*_t1844 + _t382*_t737 + _t3836*_t674 + _t53*((0.224e3 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[5]*_t119*_t172*_t27*_t345*_t364*gaa*gbb*params->c_os[4] + (0.160e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[6]*_t119*_t138*_t27*_t353*_t364*_t984*params->c_os[4]*tb + (0.320e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[9]*_t119*_t172*_t27*_t364*_t864*gaa*gbb*params->c_os[4]*ta + (0.800e3 / 0.27e2)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t138*_t27*_t331*_t353*_t364*_t984*params->c_os[3]*tb + (0.160e3 / 0.81e2)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t138*_t27*_t353*_t364*_t984*params->c_os[4]*tb + (0.224e3 / 0.9e1)*_hc15[1]*_hc7[5]*_t106*_t119*_t172*_t27*_t345*_t364*gaa*gbb*params->c_os[3] + (0.160e3 / 0.27e2)*_hc15[1]*_hc7[6]*_t106*_t119*_t138*_t27*_t353*_t364*_t984*params->c_os[3]*tb + (0.320e3 / 0.27e2)*_hc15[1]*_hc7[9]*_t106*_t119*_t172*_t27*_t364*_t864*gaa*gbb*params->c_os[3]*ta + (0.1600e4 / 0.27e2)*_hc15[1]*_t119*_t172*_t27*_t320*_t331*_t364*_t864*gaa*gbb*params->c_os[3]*ta + (0.320e3 / 0.81e2)*_hc15[1]*_t119*_t172*_t27*_t320*_t364*_t864*gaa*gbb*params->c_os[4]*ta + (0.224e3 / 0.81e2)*_hc7[0]*_hc7[5]*_t172*_t345*_t355*_t356*_t357*gaa*gbb*params->c_os[4] + (0.160e3 / 0.243e3)*_hc7[0]*_hc7[6]*_t138*_t353*_t355*_t356*_t357*_t984*params->c_os[4]*tb + (0.320e3 / 0.243e3)*_hc7[0]*_hc7[9]*_t172*_t355*_t356*_t357*_t864*gaa*gbb*params->c_os[4]*ta + (0.800e3 / 0.81e2)*_hc7[1]*_hc7[5]*_t138*_t331*_t353*_t355*_t356*_t357*_t984*params->c_os[3]*tb + (0.160e3 / 0.243e3)*_hc7[1]*_hc7[5]*_t138*_t353*_t355*_t356*_t357*_t984*params->c_os[4]*tb - _hc7[10]*_t110*_t1682*_t4125 - _hc7[10]*_t1109*_t4163*_t818 - _hc7[10]*_t1842*_t3053*_t4157 - _hc7[13]*_t3017*_t4135 + (0.224e3 / 0.27e2)*_hc7[5]*_t106*_t172*_t345*_t355*_t356*_t357*gaa*gbb*params->c_os[3] + (0.160e3 / 0.81e2)*_hc7[6]*_t106*_t138*_t353*_t355*_t356*_t357*_t984*params->c_os[3]*tb + (0.320e3 / 0.81e2)*_hc7[9]*_t106*_t172*_t355*_t356*_t357*_t864*gaa*gbb*params->c_os[3]*ta - _hc7[9]*_t166*_t4163*_t4165 - _t1109*_t4131 - _t1109*_t4134 - _t1112 - _t1114 - _t1117*_t4129 - _t1121 - _t1123*_t4133 - _t1127*_t230*_t4127 - _t1133*_t314 - _t1135*_t4129 - _t1138*_t138*_t4129 - _t1140*_t4142 - _t1147*_t4130 - _t1153*_t314 - _t1157*_t4142 - _t1168*_t1821*_t3834 - _t1168*_t314*_t4151 - 0.800e3 / 0.81e2*_t1176*_t4160 - 0.280e3 / 0.27e2*_t1177*_t600 - _t1184*_t1337*_t4141 - _t1189*_t1819*_t4164 - _t1189*_t1823*_t4166 - _t1189*_t314*_t4155 - 0.200e3 / 0.27e2*_t1190*_t4141 - 0.80e2 / 0.3e1*_t1190*_t4154 - _t1512*_t172*_t1821*params->c_os[4] - 0.200e3 / 0.3e1*_t1685*_t3018 - _t1686*_t4158*_t4159 - _t1686*_t4167*_t4168 + (0.1600e4 / 0.81e2)*_t172*_t320*_t331*_t355*_t356*_t357*_t864*gaa*gbb*params->c_os[3]*ta + (0.320e3 / 0.243e3)*_t172*_t320*_t355*_t356*_t357*_t864*gaa*gbb*params->c_os[4]*ta - _t1819*_t3092*_t4153 - _t1877*_t4132*_t4144 - 0.4000e4 / 0.27e2*_t1897*_t4160 - 0.1400e4 / 0.9e1*_t1897*_t424*_t600 - _t2998*_t4135 - _t3002*_t4135 - _t3013*_t4143 - _t3013*_t4150 - _t3016*_t4143 - _t3016*_t4150 - _t3020*_t4135 - _t3022*_t4135 - _t332*_t4136 - _t338*_t4136 - 0.280e3 / 0.27e2*_t3518*_t4152 - _t3518*_t4153*_t4154 - _t390*_t4124*_t4125 - _t394*_t4126 - _t398*_t4124*_t4132 - _t4042*_t4147 - _t4052*_t4147 - _t4055*_t4156 - _t4060*_t4156 - _t4061*_t4162 - _t4067*_t4162 - _t4068*_t4156 - _t4070*_t4162 - _t409*_t4126 - 0.250e3 / 0.27e2*_t409*_t4133 - _t4093*_t4145 - _t4093*_t4148 - _t4104*_t4145 - _t4104*_t4148 - _t4137*_t4138 - _t4138*_t4146 - _t4139*_t4140 - _t4140*_t4149 - _t4152*_t4161)) + _t4169;
  const double d4F_dna2_dnb_dtb = _t1903 + _t2*(_t1105*_t1997 + _t1108*_t710 + _t1237*_t214 + _t1277*_t217 + _t178*_t1900 + _t312*_t749 + _t382*_t756 + _t53*((0.160e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[1]*_t119*_t138*_t27*_t352*_t353*_t364*params->c_os[4] + (0.352e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[1]*_t119*_t223*_t27*_t364*_t490*gaa*gbb*params->c_os[4] + (0.160e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[2]*_t119*_t27*_t352*_t353*_t364*_t742*params->c_os[4]*tb + (0.320e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[6]*_t119*_t27*_t345*_t364*_t490*gaa*gbb*params->c_os[4]*ta + (0.1600e4 / 0.27e2)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t27*_t331*_t345*_t364*_t490*gaa*gbb*params->c_os[3]*ta + (0.320e3 / 0.81e2)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t27*_t345*_t364*_t490*gaa*gbb*params->c_os[4]*ta + (0.160e3 / 0.27e2)*_hc15[1]*_hc7[1]*_t106*_t119*_t138*_t27*_t352*_t353*_t364*params->c_os[3] + (0.352e3 / 0.27e2)*_hc15[1]*_hc7[1]*_t106*_t119*_t223*_t27*_t364*_t490*gaa*gbb*params->c_os[3] + (0.160e3 / 0.27e2)*_hc15[1]*_hc7[2]*_t106*_t119*_t27*_t352*_t353*_t364*_t742*params->c_os[3]*tb + (0.320e3 / 0.27e2)*_hc15[1]*_hc7[6]*_t106*_t119*_t27*_t345*_t364*_t490*gaa*gbb*params->c_os[3]*ta + (0.800e3 / 0.27e2)*_hc15[1]*_t119*_t27*_t331*_t352*_t353*_t364*_t546*_t742*params->c_os[3]*tb + (0.160e3 / 0.81e2)*_hc15[1]*_t119*_t27*_t352*_t353*_t364*_t546*_t742*params->c_os[4]*tb + (0.160e3 / 0.243e3)*_hc7[0]*_hc7[1]*_t138*_t352*_t353*_t355*_t356*_t357*params->c_os[4] + (0.352e3 / 0.243e3)*_hc7[0]*_hc7[1]*_t223*_t355*_t356*_t357*_t490*gaa*gbb*params->c_os[4] + (0.160e3 / 0.243e3)*_hc7[0]*_hc7[2]*_t352*_t353*_t355*_t356*_t357*_t742*params->c_os[4]*tb + (0.320e3 / 0.243e3)*_hc7[0]*_hc7[6]*_t345*_t355*_t356*_t357*_t490*gaa*gbb*params->c_os[4]*ta + (0.1600e4 / 0.81e2)*_hc7[1]*_hc7[5]*_t331*_t345*_t355*_t356*_t357*_t490*gaa*gbb*params->c_os[3]*ta + (0.320e3 / 0.243e3)*_hc7[1]*_hc7[5]*_t345*_t355*_t356*_t357*_t490*gaa*gbb*params->c_os[4]*ta + (0.160e3 / 0.81e2)*_hc7[1]*_t106*_t138*_t352*_t353*_t355*_t356*_t357*params->c_os[3] + (0.352e3 / 0.81e2)*_hc7[1]*_t106*_t223*_t355*_t356*_t357*_t490*gaa*gbb*params->c_os[3] + (0.160e3 / 0.81e2)*_hc7[2]*_t106*_t352*_t353*_t355*_t356*_t357*_t742*params->c_os[3]*tb + (0.320e3 / 0.81e2)*_hc7[6]*_t106*_t345*_t355*_t356*_t357*_t490*gaa*gbb*params->c_os[3]*ta - _hc7[7]*_t1109*_t1178*_t2280 - _t1111*_t1357 - _t1113*_t1357 - _t1116*_t1988*_t3884 - _t1118 - _t1120*_t1841 - _t1122*_t1202*_t4211 - _t1124 - _t1125*_t4179 - _t1128 - _t1129*_t1988*_t4155 - _t1129*_t4151*_t4197 - 0.1600e4 / 0.27e2*_t1131*_t4207*gbb - _t1132*_t4177 - _t1132*_t4182 - _t1136 - _t1138*_t4176 - _t1139 - _t114*_t1841*_t4130 - _t1141*_t166 - _t1141*_t1983 - _t1143*_t4188 - _t1143*_t4190 - _t1144*_t4196 - _t1146 - _t1147*_t4170 - _t1148*_t1964 - _t1148*_t4189 - _t1149 - _t1151 - _t1152*_t4177 - _t1152*_t4182 - _t1154*_t166 - _t1154*_t1983 - _t1155*_t4176 - _t1156 - _t1158*_t166 - _t1158*_t1983 - _t1160*_t4188 - _t1160*_t4190 - _t1161 - _t1162*_t166 - _t1162*_t1983 - _t1163*_t1166*_t751*gaa - _t1176*_t1179*_t1983 - _t1179*_t1198*params->c_os[4] - _t1195*_t4203 - _t1197*_t1199*_t4210 - 0.2000e4 / 0.27e2*_t1200 - _t1294*_t4170 - _t1314*_t4186 - _t1329*_t4186 - _t1357*_t4131 - _t1357*_t4134 - _t1882*_t4208*_t753 - _t1978*_t4195 - _t1986*_t4198 - _t1987*_t4195 - _t1992*_t4198 - 0.4000e4 / 0.27e2*_t2044*_t4201 - 0.800e3 / 0.81e2*_t3092*_t4201 - _t3216*_t4172 - 0.250e3 / 0.9e1*_t3229*_t4175 - _t3235*_t4178 - _t3237*_t4178 - _t3243*_t4181 - _t3252*_t4172 - _t3266*_t4178 - _t3267*_t4178 - _t3269*_t4178 - _t3272*_t4191 - _t3276*_t4181 - _t3284*_t4191 - 0.320e3 / 0.81e2*_t3304*_t4197 + (0.800e3 / 0.81e2)*_t331*_t352*_t353*_t355*_t356*_t357*_t546*_t742*params->c_os[3]*tb - _t3339*_t4202 - _t3347*_t4202 - 0.400e3 / 0.81e2*_t3349*_t4204 - _t335*_t4211*_t4213 - 0.2000e4 / 0.27e2*_t3382*_t4204 - _t3388*_t4212*_t753 + (0.160e3 / 0.243e3)*_t352*_t353*_t355*_t356*_t357*_t546*_t742*params->c_os[4]*tb - _t4042*_t4194 - _t4052*_t4194 - _t4055*_t4200 - _t4060*_t4200 - _t4067*_t4209 - _t4068*_t4200 - _t4070*_t4209 - _t4170*_t4171 - _t4170*_t4180 - _t4173*_t50 - _t4173*params->c_os[1] - _t4174*_t4176 - _t4183*_t4184 - _t4184*_t4193 - _t4187*_t4196 - _t4192*_t952 - _t4192*_t961 - _t4205*_t4206)) + _t4214;
  const double d4F_dna_dnb2_dta = _t2*(_t1108*_t737 + _t134*_t2047 + _t1403*_t206 + _t1408*_t212 + _t1951*_t533 + _t53*((0.352e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[5]*_t119*_t230*_t27*_t364*_t481*gaa*gbb*params->c_os[4] + (0.160e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[5]*_t119*_t27*_t364*_t56*_t568*_t569*params->c_os[4] + (0.320e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[6]*_t119*_t230*_t27*_t364*_t564*gaa*gbb*params->c_os[4]*tb + (0.160e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[9]*_t119*_t27*_t364*_t568*_t569*_t666*params->c_os[4]*ta + (0.1600e4 / 0.27e2)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t230*_t27*_t331*_t364*_t564*gaa*gbb*params->c_os[3]*tb + (0.320e3 / 0.81e2)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t230*_t27*_t364*_t564*gaa*gbb*params->c_os[4]*tb + (0.352e3 / 0.27e2)*_hc15[1]*_hc7[5]*_t106*_t119*_t230*_t27*_t364*_t481*gaa*gbb*params->c_os[3] + (0.160e3 / 0.27e2)*_hc15[1]*_hc7[5]*_t106*_t119*_t27*_t364*_t56*_t568*_t569*params->c_os[3] + (0.320e3 / 0.27e2)*_hc15[1]*_hc7[6]*_t106*_t119*_t230*_t27*_t364*_t564*gaa*gbb*params->c_os[3]*tb + (0.160e3 / 0.27e2)*_hc15[1]*_hc7[9]*_t106*_t119*_t27*_t364*_t568*_t569*_t666*params->c_os[3]*ta + (0.800e3 / 0.27e2)*_hc15[1]*_t119*_t27*_t320*_t331*_t364*_t568*_t569*_t666*params->c_os[3]*ta + (0.160e3 / 0.81e2)*_hc15[1]*_t119*_t27*_t320*_t364*_t568*_t569*_t666*params->c_os[4]*ta + (0.352e3 / 0.243e3)*_hc7[0]*_hc7[5]*_t230*_t355*_t356*_t357*_t481*gaa*gbb*params->c_os[4] + (0.160e3 / 0.243e3)*_hc7[0]*_hc7[5]*_t355*_t356*_t357*_t56*_t568*_t569*params->c_os[4] + (0.320e3 / 0.243e3)*_hc7[0]*_hc7[6]*_t230*_t355*_t356*_t357*_t564*gaa*gbb*params->c_os[4]*tb + (0.160e3 / 0.243e3)*_hc7[0]*_hc7[9]*_t355*_t356*_t357*_t568*_t569*_t666*params->c_os[4]*ta + (0.1600e4 / 0.81e2)*_hc7[1]*_hc7[5]*_t230*_t331*_t355*_t356*_t357*_t564*gaa*gbb*params->c_os[3]*tb + (0.320e3 / 0.243e3)*_hc7[1]*_hc7[5]*_t230*_t355*_t356*_t357*_t564*gaa*gbb*params->c_os[4]*tb - _hc7[10]*_t1357*_t1358*_t2607 + (0.352e3 / 0.81e2)*_hc7[5]*_t106*_t230*_t355*_t356*_t357*_t481*gaa*gbb*params->c_os[3] + (0.160e3 / 0.81e2)*_hc7[5]*_t106*_t355*_t356*_t357*_t56*_t568*_t569*params->c_os[3] + (0.320e3 / 0.81e2)*_hc7[6]*_t106*_t230*_t355*_t356*_t357*_t564*gaa*gbb*params->c_os[3]*tb + (0.160e3 / 0.81e2)*_hc7[9]*_t106*_t355*_t356*_t357*_t568*_t569*_t666*params->c_os[3]*ta - _t102*_t4239 - _t110*_t1292*_t4218 - _t114*_t1309*_t4218 - _t1140*_t4226 - _t1147*_t4215 - _t1157*_t4226 - _t122*_t4151*_t4237 - _t1286 - _t1289 - _t1292*_t4219 - _t1293 - _t1294*_t4215 - _t1295 - _t1298*_t3476 - _t1298*_t4220 - _t1298*_t4228 - _t1299 - _t1302 - _t1304 - _t1305*_t1920 - _t1305*_t3465 - _t1308 - _t1309*_t4223 - _t1311 - _t1313 - _t1314*_t4229 - _t1315*_t3468 - _t1315*_t4225 - _t1315*_t4227 - _t1319 - _t1320 - _t1322*_t4226 - _t1323 - _t1324*_t1920 - _t1324*_t3465 - _t1326 - _t1328 - _t1329*_t1908*_t3265 - _t1329*_t4229 - _t1330*_t3468 - _t1330*_t4225 - _t1331 - _t1332 - _t1335*_t4208*_t680 - _t1342*_t2271 - _t1342*_t2274 - _t1342*_t4243 - _t1342*_t4244 - _t1359*_t4203 - _t1361*_t1363*_t1939 - _t1363*_t2282 - 0.320e3 / 0.81e2*_t1687*_t4238 - 0.4000e4 / 0.27e2*_t1897*_t1908*_t3350 - 0.500e3 / 0.27e2*_t1908*_t3240 - _t1931*_t4236 - 0.250e3 / 0.27e2*_t1939*_t3219 - _t1939*_t4239 - _t1942*_t4236 - _t2259*_t4236 + (0.800e3 / 0.81e2)*_t320*_t331*_t355*_t356*_t357*_t568*_t569*_t666*params->c_os[3]*ta + (0.160e3 / 0.243e3)*_t320*_t355*_t356*_t357*_t568*_t569*_t666*params->c_os[4]*ta - _t3221*_t4217 - _t3231*_t3892*_t4247 - _t3237*_t4221 - _t3254*_t4217 - _t3267*_t4221 - _t3269*_t4221 - _t3273*_t4158*_t4247 - _t332*_t4222 - 0.800e3 / 0.81e2*_t3350*_t4245 - _t338*_t4222 - _t3386*_t4212*_t680 - _t3875*_t4246 - _t3884*_t4246 - _t3897*_t4248 - _t3911*_t4248 - _t4042*_t4234 - _t4052*_t4234 - _t4055*_t4242 - _t4060*_t4242 - _t4061*_t4249 - _t4067*_t4249 - _t4068*_t4242 - _t4070*_t4249 - _t4155*_t4237 - _t4171*_t4215 - _t4180*_t4215 - _t4183*_t4224 - _t4193*_t4224 - _t4213*_t4251*_t556 - _t4216*_t50 - _t4216*params->c_os[1] - _t4230*_t4231 - _t4231*_t4235 - _t4232*_t952 - _t4232*_t961 - _t4233*_t952 - _t4233*_t961 - 0.1600e4 / 0.27e2*_t4238*_t4250) + _t540*_t674 + _t576*_t686) + _t2050 + _t4169;
  const double d4F_dna_dnb2_dtb = _t2*(_t100*_t2071 + _t1108*_t756 + _t134*_t2093 + _t1388*_t214 + _t1408*_t217 + _t1997*_t533 + _t3916*_t749 + _t53*((0.224e3 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[1]*_t116*_t119*_t27*_t364*_t564*gaa*gbb*params->c_os[4] + (0.320e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[2]*_t116*_t119*_t1427*_t27*_t364*gaa*gbb*params->c_os[4]*tb + (0.160e3 / 0.81e2)*_hc15[1]*_hc7[0]*_hc7[6]*_t119*_t1513*_t27*_t364*_t56*_t569*params->c_os[4]*ta + (0.800e3 / 0.27e2)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t1513*_t27*_t331*_t364*_t56*_t569*params->c_os[3]*ta + (0.160e3 / 0.81e2)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t1513*_t27*_t364*_t56*_t569*params->c_os[4]*ta + (0.224e3 / 0.9e1)*_hc15[1]*_hc7[1]*_t106*_t116*_t119*_t27*_t364*_t564*gaa*gbb*params->c_os[3] + (0.320e3 / 0.27e2)*_hc15[1]*_hc7[2]*_t106*_t116*_t119*_t1427*_t27*_t364*gaa*gbb*params->c_os[3]*tb + (0.160e3 / 0.27e2)*_hc15[1]*_hc7[6]*_t106*_t119*_t1513*_t27*_t364*_t56*_t569*params->c_os[3]*ta + (0.1600e4 / 0.27e2)*_hc15[1]*_t116*_t119*_t1427*_t27*_t331*_t364*_t546*gaa*gbb*params->c_os[3]*tb + (0.320e3 / 0.81e2)*_hc15[1]*_t116*_t119*_t1427*_t27*_t364*_t546*gaa*gbb*params->c_os[4]*tb + (0.224e3 / 0.81e2)*_hc7[0]*_hc7[1]*_t116*_t355*_t356*_t357*_t564*gaa*gbb*params->c_os[4] + (0.320e3 / 0.243e3)*_hc7[0]*_hc7[2]*_t116*_t1427*_t355*_t356*_t357*gaa*gbb*params->c_os[4]*tb + (0.160e3 / 0.243e3)*_hc7[0]*_hc7[6]*_t1513*_t355*_t356*_t357*_t56*_t569*params->c_os[4]*ta + (0.800e3 / 0.81e2)*_hc7[1]*_hc7[5]*_t1513*_t331*_t355*_t356*_t357*_t56*_t569*params->c_os[3]*ta + (0.160e3 / 0.243e3)*_hc7[1]*_hc7[5]*_t1513*_t355*_t356*_t357*_t56*_t569*params->c_os[4]*ta + (0.224e3 / 0.27e2)*_hc7[1]*_t106*_t116*_t355*_t356*_t357*_t564*gaa*gbb*params->c_os[3] + (0.320e3 / 0.81e2)*_hc7[2]*_t106*_t116*_t1427*_t355*_t356*_t357*gaa*gbb*params->c_os[3]*tb + (0.160e3 / 0.81e2)*_hc7[6]*_t106*_t1513*_t355*_t356*_t357*_t56*_t569*params->c_os[3]*ta - _t1003*_t1006*_t2077*_t422 - _t107*_t4255 - _t1109*_t2090*_t3534 - _t1138*_t4257 - _t114*_t4255 - _t1140*_t4268 - _t1155*_t4257 - _t1157*_t4268 + (0.1600e4 / 0.81e2)*_t116*_t1427*_t331*_t355*_t356*_t357*_t546*gaa*gbb*params->c_os[3]*tb + (0.320e3 / 0.243e3)*_t116*_t1427*_t355*_t356*_t357*_t546*gaa*gbb*params->c_os[4]*tb - 0.400e3 / 0.81e2*_t122*_t1306*_t4279 - _t1285*_t1357 - _t1287*_t4252 - _t1290*_t2090*_t3518*_t4157 - _t1291*_t4253 - _t1297*_t4127*_t490 - _t1301*_t4260 - _t1303*_t1357 - _t1305*_t428 - _t1306*_t4168*_t4282 - _t1307*_t4125*_t551 - _t1307*_t4252 - 0.250e3 / 0.27e2*_t1307*_t4260 - _t1312*_t4253 - _t1316*_t348*_t4275 - _t1316*_t4161*_t656 - 0.200e3 / 0.3e1*_t1317*_t3224*_t490 - _t1324*_t428 - _t1340*_t4275 - _t1347*_t348*_t4267 - 0.200e3 / 0.27e2*_t1350*_t4267 - 0.80e2 / 0.3e1*_t1350*_t4274 - 0.1400e4 / 0.9e1*_t1362*_t2079 - 0.128e3 / 0.9e1*_t1990*_t4280 - _t2014*_t4258 - _t2025*_t4258 - _t2076*_t3092*_t4273 - _t2076*_t4164*_t422 - _t2077*_t3505*_t983 - _t2078*_t4166*_t422 - _t2090*_t3538*_t4165 - _t3456*_t4259 - _t3458*_t4254*_t551 - _t3461*_t4259 - _t3463*_t4262 - _t3467*_t4259 - _t3480*_t4262 - _t3518*_t4273*_t4274 - 0.800e3 / 0.81e2*_t3523*_t4278 - 0.4000e4 / 0.27e2*_t3537*_t4278 - 0.128e3 / 0.27e2*_t3918*_t4280 - _t4042*_t4271 - _t4052*_t4271 - _t4055*_t4277 - _t4061*_t4281 - _t4068*_t4277 - _t4070*_t4281 - _t4093*_t4270 - _t4093*_t4272 - _t4104*_t4270 - _t4104*_t4272 - _t4137*_t4261 - _t4139*_t4263 - _t4146*_t4261 - _t4149*_t4263 - _t4151*_t423*_t542 - _t4155*_t422*_t542 - _t4174*_t4257 - _t4259*_t4269 - _t4264*_t944 - _t4264*_t959 - 0.250e3 / 0.9e1*_t4266*_t50 - _t4266*_t944 - _t4266*_t959) + _t576*_t710) + _t2096 + _t4214;
  const double d4F_dnb3_dta = _t1411*_t737 + _t2*(_t1481*_t2047 + _t1482*_t737 + _t1558*_t206 + _t1562*_t212 + _t53*((0.352e3 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[5]*_t119*_t1505*_t16*_t27*_t364*_t569*params->c_os[4] + (0.160e3 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[6]*_t119*_t1510*_t16*_t27*_t364*_t569*params->c_os[4]*tb + (0.800e3 / 0.9e1)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t1510*_t16*_t27*_t331*_t364*_t569*params->c_os[3]*tb + (0.160e3 / 0.27e2)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t1510*_t16*_t27*_t364*_t569*params->c_os[4]*tb + (0.352e3 / 0.9e1)*_hc15[1]*_hc7[5]*_t106*_t119*_t1505*_t16*_t27*_t364*_t569*params->c_os[3] + (0.160e3 / 0.9e1)*_hc15[1]*_hc7[6]*_t106*_t119*_t1510*_t16*_t27*_t364*_t569*params->c_os[3]*tb + (0.352e3 / 0.81e2)*_hc7[0]*_hc7[5]*_t1505*_t16*_t355*_t356*_t357*_t569*params->c_os[4] + (0.160e3 / 0.81e2)*_hc7[0]*_hc7[6]*_t1510*_t16*_t355*_t356*_t357*_t569*params->c_os[4]*tb + (0.800e3 / 0.27e2)*_hc7[1]*_hc7[5]*_t1510*_t16*_t331*_t355*_t356*_t357*_t569*params->c_os[3]*tb + (0.160e3 / 0.81e2)*_hc7[1]*_hc7[5]*_t1510*_t16*_t355*_t356*_t357*_t569*params->c_os[4]*tb + (0.352e3 / 0.27e2)*_hc7[5]*_t106*_t1505*_t16*_t355*_t356*_t357*_t569*params->c_os[3] + (0.160e3 / 0.27e2)*_hc7[6]*_t106*_t1510*_t16*_t355*_t356*_t357*_t569*params->c_os[3]*tb - _t110*_t1418*_t2010 - _t1140*_t4298 - _t1157*_t4298 - _t1296*_t1418*_t729 - _t1414*_t4106*_t4308 - _t1435*_t4285 - _t1435*_t4288 - _t1435*_t4292 - _t1435*_t4300 - _t1437*_t2006 - _t1437*_t2009 - _t1437*_t2016 - _t1437*_t2022 - _t1439*_t4286 - _t1439*_t4287 - _t1439*_t4291 - _t1439*_t4306 - _t1456*_t2008 - _t1456*_t2021 - _t1459*_t2010*_t4114 - 0.3800e4 / 0.9e1*_t1503*_t4318 - _t1504*_t4310 - _t1504*_t4311 - _t1514*_t1523*_t4319 - _t1514*_t1526*_t4321 - _t207*_t3488*_t4109 - 0.880e3 / 0.27e2*_t3486*_t727 - _t3522*_t4123*_t4322 - _t3781*_t4315*_t4316 - _t4042*_t4302 - _t4052*_t4302 - _t4055*_t4309 - _t4060*_t4309 - _t4061*_t4312 - _t4067*_t4312 - _t4068*_t4309 - _t4070*_t4312 - _t4078*_t4289 - _t4088*_t4293 - _t4093*_t4301 - _t4093*_t4305 - _t4095*_t4289 - _t4097*_t4303 - _t4103*_t4293 - _t4104*_t4301 - _t4104*_t4305 - _t4105*_t4303 - _t4120*_t4316*gbb - _t4283*_t931 - _t4283*_t934 - _t4283*_t947 - _t4290*_t941 - _t4290*_t958 - _t4294*_t4295 - _t4294*_t4299 - _t4294*_t4307 - _t4295*_t4297 - _t4296*_t955 - _t4296*_t962 - _t4297*_t4299 - _t4297*_t4307 - _t4313*_t4314 - _t4314*_t4317)) + 0.3e1*_t2000 + 0.3e1*_t2048 + 0.3e1*_t2049;
  const double d4F_dnb3_dtb = _hc14[66] + _t1411*_t756 + _t2*(_t1481*_t2093 + _t1482*_t756 + _t1543*_t214 + _t1562*_t217 + _t2071*_t3980 + _t3981*_t749 + _t41*(-_t1417 - _t1419 - 0.325e3 / 0.9e1*_t1425*_t1783 - _t1433*_t4326 - _t1438*_t4329 - _t1448 - 0.2600e4 / 0.3e1*_t1453*_t1783 - 0.1300e4 / 0.9e1*_t1454*_t1783 - 0.512e3*_t1461 - _t1462*_t1513*_t3626 - 0.1300e4*_t1464*_t1783 - 0.2560e4*_t1467 - _t1468*_t1513*_t3634 - 0.9440e4 / 0.9e1*_t1472 - 0.4000e4 / 0.3e1*_t1476*_t4332 - 0.4000e4*_t1478*_t4332 - 0.2400e4*_t1768*_t3643*_t4333 - _t2054*_t4323 - 0.125e3 / 0.27e2*_t3580*_t4325 - _t3588*_t4327 - _t3592*_t4328 - _t3596*_t4330 - 0.1000e4 / 0.9e1*_t3613*_t4325 - 0.500e3 / 0.27e2*_t3617*_t4325 - 0.2000e4 / 0.3e1*_t3622*_t4325 - 0.2000e4 / 0.9e1*_t3623*_t4325 - 0.500e3 / 0.3e1*_t3624*_t4325 - 0.512e3 / 0.9e1*_t3627*_t3639 - _t3630*_t3639*_t4027 - _t3632*_t3639*_t4030 - _t3637*_t4333*_t493*_t918 - 0.640e3*_t3642*_t3925 - 0.3200e4*_t3646*_t3925 - _t4324*_t497 - 0.1600e4*_t4333*_t4334 - 0.1640e4 / 0.27e2*_t491*_t565 - 0.6560e4 / 0.27e2*_t511*_t565 - 0.6560e4 / 0.9e1*_t515*_t565) + _t53*((0.512e3 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[1]*_t119*_t1510*_t27*_t364*_t569*params->c_os[4] + (0.160e3 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[2]*_t119*_t27*_t364*_t3688*_t569*params->c_os[4]*tb + (0.512e3 / 0.9e1)*_hc15[1]*_hc7[1]*_t106*_t119*_t1510*_t27*_t364*_t569*params->c_os[3] + (0.160e3 / 0.9e1)*_hc15[1]*_hc7[2]*_t106*_t119*_t27*_t364*_t3688*_t569*params->c_os[3]*tb + (0.800e3 / 0.9e1)*_hc15[1]*_t119*_t27*_t331*_t364*_t3688*_t546*_t569*params->c_os[3]*tb + (0.160e3 / 0.27e2)*_hc15[1]*_t119*_t27*_t364*_t3688*_t546*_t569*params->c_os[4]*tb + (0.512e3 / 0.81e2)*_hc7[0]*_hc7[1]*_t1510*_t355*_t356*_t357*_t569*params->c_os[4] + (0.160e3 / 0.81e2)*_hc7[0]*_hc7[2]*_t355*_t356*_t357*_t3688*_t569*params->c_os[4]*tb + (0.512e3 / 0.27e2)*_hc7[1]*_t106*_t1510*_t355*_t356*_t357*_t569*params->c_os[3] + (0.160e3 / 0.27e2)*_hc7[2]*_t106*_t355*_t356*_t357*_t3688*_t569*params->c_os[3]*tb - _t1484 - _t1485*_t4326 - _t1486 - _t1487*_t4329 - _t1488 - _t1490*_t4329 - _t1491*_t4326 - _t1494 - _t1495*_t4329 - _t1499*_t4329 - 0.3512e4 / 0.81e2*_t1503*_t562 - 0.3512e4 / 0.27e2*_t1503*_t571 - _t1512*_t3687*_t4346 - _t1515*_t4345 - _t1518*_t4345 - 0.1160e4 / 0.9e1*_t1521*_t3932 - _t1524*_t3932*_t4069 - _t2074*_t4323 + (0.800e3 / 0.27e2)*_t331*_t355*_t356*_t357*_t3688*_t546*_t569*params->c_os[3]*tb + (0.160e3 / 0.81e2)*_t355*_t356*_t357*_t3688*_t546*_t569*params->c_os[4]*tb - _t3648*_t4327 - _t3649*_t4328 - _t3651*_t4330 - _t3653*_t4330 - _t3654*_t4327 - _t3658*_t4328 - _t3664*_t4330 - _t3667*_t4330 - _t3691*_t4347 - _t3700*_t4347 - _t4033*_t4335 - _t4035*_t4336 - _t4037*_t4338 - _t4039*_t4337 - _t4041*_t4335 - _t4042*_t4339 - _t4044*_t4340 - _t4047*_t4342 - _t4049*_t4336 - _t4050*_t4338 - _t4051*_t4337 - _t4052*_t4339 - _t4053*_t4340 - _t4054*_t4342 - _t4055*_t4344 - _t4060*_t4344 - _t4067*_t4348 - _t4068*_t4344 - _t4070*_t4348 - _t4071*_t4346*_t4349 - _t4205*_t4343 - _t4324*_t544 - _t4324*_t553 - _t4324*_t557 - _t4341*_t944 - _t4341*_t959 - 0.4000e4 / 0.9e1*_t4346*_t4350)) + 0.3e1*_t2072 + 0.3e1*_t2073 + 0.3e1*_t2094 + 0.3e1*_t2095 + _t3979*_t749;
  const double d4F_dna2_dgaa2 = _hc13[64] + _t2*(_t1105*_t2141 + _t1565*_t2116 + _t295*_t773 + _t32*((0.70e2 / 0.3e1)*_t1579*_t764 - _t1583*_t2555*_t263*ta + _t1585*_t764 + _t1587*_t764 - _t1590*_t1593*_t2504*_t325 - 0.50e2*_t1595*_t1597*_t2504 + (0.250e3 / 0.3e1)*_t1618*_t4379 + (0.70e2 / 0.3e1)*_t2101*_t250 + _t2101*_t4366 + _t2110*_t4366 + _t224*_t4355*_t764 + 0.250e3*_t2755*_t4378 + _t3762*_t4028*_t4374 + 0.50e2*_t3763*_t4378 + (0.80e2 / 0.3e1)*_t4028*_t4373 + (0.1600e4 / 0.3e1)*_t4029*_t4375 + _t4351*_t4352 + _t4353*_t4354 + (0.8e1 / 0.3e1)*_t4354*_t74 - _t4355*_t4356 + _t4357*_t4358 + _t4359*_t4360 + _t4359*_t4361 + _t4359*_t4362 + _t4359*_t4364 + _t4360*_t4368 + _t4361*_t4368 + _t4362*_t4368 + _t4364*_t4368 - _t4365*_t68 - _t4365*_t75 + _t4367*_t68 + _t4367*_t75 + _t4369*_t4370 + 0.190e3*_t4370*_t74 + _t4371*_t4372 + (0.760e3 / 0.3e1)*_t4372*_t74 + (0.50e2 / 0.3e1)*_t4376*_t4378) + _t382*_t779 + _t53*((0.20e2 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[5]*_t119*_t27*_t2834*_t980*gaa*params->c_os[4]*ta + (0.20e2 / 0.3e1)*_hc15[1]*_hc7[5]*_t106*_t119*_t27*_t2834*_t980*gaa*params->c_os[3]*ta + (0.43e2 / 0.9e1)*_hc15[1]*_t119*_t27*_t47*_t978*_t980*gaa*params->c_os[4] + (0.43e2 / 0.9e1)*_hc15[1]*_t119*_t27*_t48*_t978*_t980*gaa*params->c_os[3] + (0.40e2 / 0.243e3)*_hc7[0]*_hc7[5]*_t27*_t2834*_t364*_t993*_t994*gaa*params->c_os[4]*ta + (0.20e2 / 0.27e2)*_hc7[0]*_hc7[5]*_t2834*_t356*_t357*_t969*gaa*params->c_os[4]*ta + (0.40e2 / 0.81e2)*_hc7[5]*_t106*_t27*_t2834*_t364*_t993*_t994*gaa*params->c_os[3]*ta + (0.20e2 / 0.9e1)*_hc7[5]*_t106*_t2834*_t356*_t357*_t969*gaa*params->c_os[3]*ta - 0.125e3 / 0.18e2*_t1004*_t4397 - _t117*_t4382 - _t126*_t4382 - _t1605*_t3817 - _t1605*_t3825 - _t1622*_t3828 - 0.100e3 / 0.9e1*_t1627 + (0.86e2 / 0.243e3)*_t27*_t364*_t47*_t978*_t993*_t994*gaa*params->c_os[4] + (0.86e2 / 0.243e3)*_t27*_t364*_t48*_t978*_t993*_t994*gaa*params->c_os[3] - _t2846*_t4386 - _t2846*_t4391 + (0.43e2 / 0.27e2)*_t356*_t357*_t47*_t969*_t978*gaa*params->c_os[4] + (0.43e2 / 0.27e2)*_t356*_t357*_t48*_t969*_t978*gaa*params->c_os[3] - _t360*_t4380 - _t362*_t4380 - _t4383*_t4384 - _t4383*_t4389 - _t4384*_t4392 - _t4385*_t4387 - _t4387*_t4390 - _t4387*_t4393 - _t4387*_t4399 - _t4389*_t4392 - _t4393*_t4394 - _t4394*_t4399 - _t4395*_t4396 - _t4395*_t4401 - _t4397*_t4398)) + 0.2e1*_t2097 + 0.2e1*_t2117 + 0.2e1*_t2118 + 0.2e1*_t2142;
  const double d4F_dna2_dgaa_dgbb = _t2*(_t1105*_t2152 + _t382*_t784 + _t53*((0.20e2 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[5]*_t119*_t138*_t27*_t980*_t984*gaa*params->c_os[4]*ta + (0.20e2 / 0.3e1)*_hc15[1]*_hc7[5]*_t106*_t119*_t138*_t27*_t980*_t984*gaa*params->c_os[3]*ta + 0.3e1*_hc15[1]*_t119*_t138*_t27*_t352*_t47*_t980*gaa*params->c_os[4] + 0.3e1*_hc15[1]*_t119*_t138*_t27*_t352*_t48*_t980*gaa*params->c_os[3] + (0.40e2 / 0.243e3)*_hc7[0]*_hc7[5]*_t138*_t27*_t364*_t984*_t993*_t994*gaa*params->c_os[4]*ta + (0.20e2 / 0.27e2)*_hc7[0]*_hc7[5]*_t138*_t356*_t357*_t969*_t984*gaa*params->c_os[4]*ta + (0.40e2 / 0.81e2)*_hc7[5]*_t106*_t138*_t27*_t364*_t984*_t993*_t994*gaa*params->c_os[3]*ta + (0.20e2 / 0.9e1)*_hc7[5]*_t106*_t138*_t356*_t357*_t969*_t984*gaa*params->c_os[3]*ta + (0.2e1 / 0.9e1)*_t138*_t27*_t352*_t364*_t47*_t993*_t994*gaa*params->c_os[4] + (0.2e1 / 0.9e1)*_t138*_t27*_t352*_t364*_t48*_t993*_t994*gaa*params->c_os[3] + _t138*_t352*_t356*_t357*_t47*_t969*gaa*params->c_os[4] + _t138*_t352*_t356*_t357*_t48*_t969*gaa*params->c_os[3] - _t152*_t3343*_t365 - _t1618*_t3803*_t4398 - 0.125e3 / 0.18e2*_t1632*_t3803 - _t1639 - _t1640 - _t1643*_t1695 - _t1645*_t1653 - _t1647 - _t1679*_t4402 - _t1696*_t4402 - _t3082*_t4386 - _t3082*_t4391 - _t4383*_t4403 - _t4383*_t4405 - _t4385*_t4404 - _t4390*_t4404 - _t4392*_t4403 - _t4392*_t4405 - _t4393*_t4404 - _t4393*_t4406 - _t4396*_t4407 - _t4399*_t4404 - _t4399*_t4406 - _t4401*_t4407)) + 0.2e1*_t2144 + 0.2e1*_t2153;
  const double d4F_dna2_dgbb2 = _t2*(_t1105*_t2164 + _t312*_t798 + _t382*_t801 + _t53*((0.20e2 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[5]*_t119*_t27*_t345*_t490*_t980*gaa*params->c_os[4]*ta + (0.20e2 / 0.3e1)*_hc15[1]*_hc7[5]*_t106*_t119*_t27*_t345*_t490*_t980*gaa*params->c_os[3]*ta + (0.11e2 / 0.9e1)*_hc15[1]*_t119*_t223*_t27*_t47*_t490*_t980*gaa*params->c_os[4] + (0.11e2 / 0.9e1)*_hc15[1]*_t119*_t223*_t27*_t48*_t490*_t980*gaa*params->c_os[3] + (0.40e2 / 0.243e3)*_hc7[0]*_hc7[5]*_t27*_t345*_t364*_t490*_t993*_t994*gaa*params->c_os[4]*ta + (0.20e2 / 0.27e2)*_hc7[0]*_hc7[5]*_t345*_t356*_t357*_t490*_t969*gaa*params->c_os[4]*ta + (0.40e2 / 0.81e2)*_hc7[5]*_t106*_t27*_t345*_t364*_t490*_t993*_t994*gaa*params->c_os[3]*ta + (0.20e2 / 0.9e1)*_hc7[5]*_t106*_t345*_t356*_t357*_t490*_t969*gaa*params->c_os[3]*ta - _t1668*_t4409 - _t1677*_t4409 - _t1690*_t4408 + (0.22e2 / 0.243e3)*_t223*_t27*_t364*_t47*_t490*_t993*_t994*gaa*params->c_os[4] + (0.22e2 / 0.243e3)*_t223*_t27*_t364*_t48*_t490*_t993*_t994*gaa*params->c_os[3] + (0.11e2 / 0.27e2)*_t223*_t356*_t357*_t47*_t490*_t969*gaa*params->c_os[4] + (0.11e2 / 0.27e2)*_t223*_t356*_t357*_t48*_t490*_t969*gaa*params->c_os[3] - _t4199*_t4386 - _t4199*_t4391 - _t4385*_t4412 - _t4390*_t4412 - _t4393*_t4412 - _t4393*_t4417 - _t4399*_t4412 - _t4399*_t4417 - _t4408*_t4416 - _t4410*_t4411 - _t4410*_t4415 - _t4410*_t4419 - _t4410*_t4420 - _t4413*_t4414 - _t4414*_t4418 - _t4414*_t4421 - _t4414*_t4423)) + 0.2e1*_t2155 + 0.2e1*_t2156 + 0.2e1*_t2165;
  const double d4F_dna_dnb_dgaa2 = _t2*(_t134*_t2177 + _t164*_t2116 + _t178*_t2141 + _t473*_t773 + _t478*_t779 + _t53*((0.10e2 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[1]*_t119*_t138*_t27*_t980*_t984*gaa*params->c_os[4]*tb + (0.10e2 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[5]*_t119*_t172*_t27*_t864*_t980*gbb*params->c_os[4]*ta + (0.10e2 / 0.3e1)*_hc15[1]*_hc7[1]*_t106*_t119*_t138*_t27*_t980*_t984*gaa*params->c_os[3]*tb + (0.10e2 / 0.3e1)*_hc15[1]*_hc7[5]*_t106*_t119*_t172*_t27*_t864*_t980*gbb*params->c_os[3]*ta + (0.16e2 / 0.9e1)*_hc15[1]*_t119*_t172*_t27*_t345*_t47*_t980*gbb*params->c_os[4] + (0.16e2 / 0.9e1)*_hc15[1]*_t119*_t172*_t27*_t345*_t48*_t980*gbb*params->c_os[3] + (0.20e2 / 0.243e3)*_hc7[0]*_hc7[1]*_t138*_t27*_t364*_t984*_t993*_t994*gaa*params->c_os[4]*tb + (0.10e2 / 0.27e2)*_hc7[0]*_hc7[1]*_t138*_t356*_t357*_t969*_t984*gaa*params->c_os[4]*tb + (0.20e2 / 0.243e3)*_hc7[0]*_hc7[5]*_t172*_t27*_t364*_t864*_t993*_t994*gbb*params->c_os[4]*ta + (0.10e2 / 0.27e2)*_hc7[0]*_hc7[5]*_t172*_t356*_t357*_t864*_t969*gbb*params->c_os[4]*ta + (0.20e2 / 0.81e2)*_hc7[1]*_t106*_t138*_t27*_t364*_t984*_t993*_t994*gaa*params->c_os[3]*tb + (0.10e2 / 0.9e1)*_hc7[1]*_t106*_t138*_t356*_t357*_t969*_t984*gaa*params->c_os[3]*tb + (0.20e2 / 0.81e2)*_hc7[5]*_t106*_t172*_t27*_t364*_t864*_t993*_t994*gbb*params->c_os[3]*ta + (0.10e2 / 0.9e1)*_hc7[5]*_t106*_t172*_t356*_t357*_t864*_t969*gbb*params->c_os[3]*ta - 0.20e2 / 0.9e1*_t120*_t1946*_t2132*_t2830 - 0.25e2 / 0.18e2*_t1684*_t3803*_t4435 - 0.40e2 / 0.9e1*_t1694*_t4427 + (0.32e2 / 0.243e3)*_t172*_t27*_t345*_t364*_t47*_t993*_t994*gbb*params->c_os[4] + (0.32e2 / 0.243e3)*_t172*_t27*_t345*_t364*_t48*_t993*_t994*gbb*params->c_os[3] + (0.16e2 / 0.27e2)*_t172*_t345*_t356*_t357*_t47*_t969*gbb*params->c_os[4] + (0.16e2 / 0.27e2)*_t172*_t345*_t356*_t357*_t48*_t969*gbb*params->c_os[3] - 0.16e2 / 0.81e2*_t1946*_t2133*_t995 - _t2126*_t4430 - _t2126*_t4432 - _t2128*_t4430 - _t2128*_t4432 - _t3071*_t4400*_t4434 - 0.25e2 / 0.54e2*_t3097*_t4434 - _t426*_t4427 - _t4393*_t4433 - _t4399*_t4433 - _t4411*_t4428 - _t4413*_t4429 - _t4415*_t4428 - _t4418*_t4429 - _t4423*_t4429 - _t4425*_t4426 - _t4425*_t4431)) + _t2143 + _t2179;
  const double d4F_dna_dnb_dgaa_dgbb = _t2*(_t134*_t2191 + _t178*_t2152 + _t478*_t784 + _t53*((0.10e2 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[1]*_t119*_t27*_t345*_t490*_t980*gaa*params->c_os[4]*tb + (0.10e2 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[5]*_t119*_t230*_t27*_t564*_t980*gbb*params->c_os[4]*ta + (0.10e2 / 0.3e1)*_hc15[1]*_hc7[1]*_t106*_t119*_t27*_t345*_t490*_t980*gaa*params->c_os[3]*tb + (0.10e2 / 0.3e1)*_hc15[1]*_hc7[5]*_t106*_t119*_t230*_t27*_t564*_t980*gbb*params->c_os[3]*ta + (0.8e1 / 0.9e1)*_hc15[1]*_t116*_t119*_t27*_t47*_t564*_t980*gbb*params->c_os[4] + (0.8e1 / 0.9e1)*_hc15[1]*_t116*_t119*_t27*_t48*_t564*_t980*gbb*params->c_os[3] + (0.8e1 / 0.9e1)*_hc15[1]*_t119*_t172*_t27*_t345*_t47*_t980*gaa*params->c_os[4] + (0.8e1 / 0.9e1)*_hc15[1]*_t119*_t172*_t27*_t345*_t48*_t980*gaa*params->c_os[3] + (0.20e2 / 0.243e3)*_hc7[0]*_hc7[1]*_t27*_t345*_t364*_t490*_t993*_t994*gaa*params->c_os[4]*tb + (0.10e2 / 0.27e2)*_hc7[0]*_hc7[1]*_t345*_t356*_t357*_t490*_t969*gaa*params->c_os[4]*tb + (0.20e2 / 0.243e3)*_hc7[0]*_hc7[5]*_t230*_t27*_t364*_t564*_t993*_t994*gbb*params->c_os[4]*ta + (0.10e2 / 0.27e2)*_hc7[0]*_hc7[5]*_t230*_t356*_t357*_t564*_t969*gbb*params->c_os[4]*ta + (0.20e2 / 0.81e2)*_hc7[1]*_t106*_t27*_t345*_t364*_t490*_t993*_t994*gaa*params->c_os[3]*tb + (0.10e2 / 0.9e1)*_hc7[1]*_t106*_t345*_t356*_t357*_t490*_t969*gaa*params->c_os[3]*tb + (0.20e2 / 0.81e2)*_hc7[5]*_t106*_t230*_t27*_t364*_t564*_t993*_t994*gbb*params->c_os[3]*ta + (0.10e2 / 0.9e1)*_hc7[5]*_t106*_t230*_t356*_t357*_t564*_t969*gbb*params->c_os[3]*ta + (0.16e2 / 0.243e3)*_t116*_t27*_t364*_t47*_t564*_t993*_t994*gbb*params->c_os[4] + (0.16e2 / 0.243e3)*_t116*_t27*_t364*_t48*_t564*_t993*_t994*gbb*params->c_os[3] + (0.8e1 / 0.27e2)*_t116*_t356*_t357*_t47*_t564*_t969*gbb*params->c_os[4] + (0.8e1 / 0.27e2)*_t116*_t356*_t357*_t48*_t564*_t969*gbb*params->c_os[3] - _t1603*_t1668*_t4437 - _t1621*_t4437*_t4444 - _t1668*_t4436 - _t1677*_t4436 - _t1679*_t4438 - _t1695*_t4446 - _t1696*_t4438 + (0.16e2 / 0.243e3)*_t172*_t27*_t345*_t364*_t47*_t993*_t994*gaa*params->c_os[4] + (0.16e2 / 0.243e3)*_t172*_t27*_t345*_t364*_t48*_t993*_t994*gaa*params->c_os[3] + (0.8e1 / 0.27e2)*_t172*_t345*_t356*_t357*_t47*_t969*gaa*params->c_os[4] + (0.8e1 / 0.27e2)*_t172*_t345*_t356*_t357*_t48*_t969*gaa*params->c_os[3] - _t3307*_t4392*_t4441 - _t367*_t417 - _t418 - _t420 - _t434 - _t4385*_t4447 - _t4386*_t4443 - _t4391*_t4443 - _t4393*_t4447 - _t4393*_t4449 - _t4399*_t4447 - _t4399*_t4449 - _t4411*_t4440 - _t4413*_t4442 - _t4415*_t4440 - _t4419*_t4440 - _t4420*_t4440 - _t4421*_t4442 - _t4423*_t4442 - _t4443*_t4448 - _t4444*_t4446)) + _t2154 + _t2193;
  const double d4F_dna_dnb_dgbb2 = _t2*(_t100*_t2211 + _t134*_t2222 + _t178*_t2164 + _t458*_t798 + _t478*_t801 + _t53*((0.10e2 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[1]*_t116*_t119*_t1427*_t27*_t980*gaa*params->c_os[4]*tb + (0.10e2 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[5]*_t119*_t1513*_t27*_t56*_t980*gbb*params->c_os[4]*ta + (0.10e2 / 0.3e1)*_hc15[1]*_hc7[1]*_t106*_t116*_t119*_t1427*_t27*_t980*gaa*params->c_os[3]*tb + (0.10e2 / 0.3e1)*_hc15[1]*_hc7[5]*_t106*_t119*_t1513*_t27*_t56*_t980*gbb*params->c_os[3]*ta + (0.16e2 / 0.9e1)*_hc15[1]*_t116*_t119*_t27*_t47*_t564*_t980*gaa*params->c_os[4] + (0.16e2 / 0.9e1)*_hc15[1]*_t116*_t119*_t27*_t48*_t564*_t980*gaa*params->c_os[3] + (0.20e2 / 0.243e3)*_hc7[0]*_hc7[1]*_t116*_t1427*_t27*_t364*_t993*_t994*gaa*params->c_os[4]*tb + (0.10e2 / 0.27e2)*_hc7[0]*_hc7[1]*_t116*_t1427*_t356*_t357*_t969*gaa*params->c_os[4]*tb + (0.20e2 / 0.243e3)*_hc7[0]*_hc7[5]*_t1513*_t27*_t364*_t56*_t993*_t994*gbb*params->c_os[4]*ta + (0.10e2 / 0.27e2)*_hc7[0]*_hc7[5]*_t1513*_t356*_t357*_t56*_t969*gbb*params->c_os[4]*ta + (0.20e2 / 0.81e2)*_hc7[1]*_t106*_t116*_t1427*_t27*_t364*_t993*_t994*gaa*params->c_os[3]*tb + (0.10e2 / 0.9e1)*_hc7[1]*_t106*_t116*_t1427*_t356*_t357*_t969*gaa*params->c_os[3]*tb + (0.20e2 / 0.81e2)*_hc7[5]*_t106*_t1513*_t27*_t364*_t56*_t993*_t994*gbb*params->c_os[3]*ta + (0.10e2 / 0.9e1)*_hc7[5]*_t106*_t1513*_t356*_t357*_t56*_t969*gbb*params->c_os[3]*ta + (0.32e2 / 0.243e3)*_t116*_t27*_t364*_t47*_t564*_t993*_t994*gaa*params->c_os[4] + (0.32e2 / 0.243e3)*_t116*_t27*_t364*_t48*_t564*_t993*_t994*gaa*params->c_os[3] + (0.16e2 / 0.27e2)*_t116*_t356*_t357*_t47*_t564*_t969*gaa*params->c_os[4] + (0.16e2 / 0.27e2)*_t116*_t356*_t357*_t48*_t564*_t969*gaa*params->c_os[3] - _t1427*_t3499*_t4392 - _t1712*_t4400*_t4459 - 0.40e2 / 0.9e1*_t1716*_t4452 - _t3491*_t4456 - _t3491*_t4457 - _t3491*_t4458 - _t3491*_t4460 - _t429*_t4452 - _t4411*_t4453 - _t4413*_t4454 - _t4415*_t4453 - _t4419*_t4453 - _t4420*_t4453 - _t4423*_t4454 - _t4426*_t4451 - _t4431*_t4451 - _t4455*_t4456 - _t4455*_t4457 - _t4455*_t4458 - _t4455*_t4460)) + _t2166 + _t2224;
  const double d4F_dnb2_dgaa2 = _t2*(_t2177*_t533 + _t53*((0.20e2 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[1]*_t119*_t230*_t27*_t564*_t980*gbb*params->c_os[4]*tb + (0.20e2 / 0.3e1)*_hc15[1]*_hc7[1]*_t106*_t119*_t230*_t27*_t564*_t980*gbb*params->c_os[3]*tb + (0.11e2 / 0.9e1)*_hc15[1]*_t119*_t230*_t27*_t47*_t481*_t980*gbb*params->c_os[4] + (0.11e2 / 0.9e1)*_hc15[1]*_t119*_t230*_t27*_t48*_t481*_t980*gbb*params->c_os[3] + (0.40e2 / 0.243e3)*_hc7[0]*_hc7[1]*_t230*_t27*_t364*_t564*_t993*_t994*gbb*params->c_os[4]*tb + (0.20e2 / 0.27e2)*_hc7[0]*_hc7[1]*_t230*_t356*_t357*_t564*_t969*gbb*params->c_os[4]*tb + (0.40e2 / 0.81e2)*_hc7[1]*_t106*_t230*_t27*_t364*_t564*_t993*_t994*gbb*params->c_os[3]*tb + (0.20e2 / 0.9e1)*_hc7[1]*_t106*_t230*_t356*_t357*_t564*_t969*gbb*params->c_os[3]*tb - _t1669*_t4461 - _t1690*_t4461 + (0.22e2 / 0.243e3)*_t230*_t27*_t364*_t47*_t481*_t993*_t994*gbb*params->c_os[4] + (0.22e2 / 0.243e3)*_t230*_t27*_t364*_t48*_t481*_t993*_t994*gbb*params->c_os[3] + (0.11e2 / 0.27e2)*_t230*_t356*_t357*_t47*_t481*_t969*gbb*params->c_os[4] + (0.11e2 / 0.27e2)*_t230*_t356*_t357*_t48*_t481*_t969*gbb*params->c_os[3] - _t4240*_t4386 - _t4240*_t4391 - _t4385*_t4464 - _t4390*_t4464 - _t4393*_t4464 - _t4393*_t4467 - _t4399*_t4464 - _t4399*_t4467 - _t4411*_t4463 - _t4413*_t4465 - _t4415*_t4463 - _t4416*_t4461 - _t4418*_t4465 - _t4419*_t4463 - _t4420*_t4463 - _t4421*_t4465 - _t4423*_t4465 - _t4461*_t4462) + _t540*_t773 + _t576*_t779) + 0.2e1*_t2167 + 0.2e1*_t2168 + 0.2e1*_t2178;
  const double d4F_dnb2_dgaa_dgbb = _t2*(_t2191*_t533 + _t53*((0.20e2 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[1]*_t119*_t1513*_t27*_t56*_t980*gbb*params->c_os[4]*tb + (0.20e2 / 0.3e1)*_hc15[1]*_hc7[1]*_t106*_t119*_t1513*_t27*_t56*_t980*gbb*params->c_os[3]*tb + 0.3e1*_hc15[1]*_t119*_t27*_t47*_t56*_t568*_t980*gbb*params->c_os[4] + 0.3e1*_hc15[1]*_t119*_t27*_t48*_t56*_t568*_t980*gbb*params->c_os[3] + (0.40e2 / 0.243e3)*_hc7[0]*_hc7[1]*_t1513*_t27*_t364*_t56*_t993*_t994*gbb*params->c_os[4]*tb + (0.20e2 / 0.27e2)*_hc7[0]*_hc7[1]*_t1513*_t356*_t357*_t56*_t969*gbb*params->c_os[4]*tb + (0.40e2 / 0.81e2)*_hc7[1]*_t106*_t1513*_t27*_t364*_t56*_t993*_t994*gbb*params->c_os[3]*tb + (0.20e2 / 0.9e1)*_hc7[1]*_t106*_t1513*_t356*_t357*_t56*_t969*gbb*params->c_os[3]*tb - _t1695*_t1729 - _t1723 - _t1725 - _t1729*_t4444 - _t1730*_t1737 - _t1731 - _t1736*_t3839 - _t1736*_t3923 - _t1789*_t4422*_t56 + (0.2e1 / 0.9e1)*_t27*_t364*_t47*_t56*_t568*_t993*_t994*gbb*params->c_os[4] + (0.2e1 / 0.9e1)*_t27*_t364*_t48*_t56*_t568*_t993*_t994*gbb*params->c_os[3] + _t356*_t357*_t47*_t56*_t568*_t969*gbb*params->c_os[4] + _t356*_t357*_t48*_t56*_t568*_t969*gbb*params->c_os[3] - _t365*_t4469*_t4475 - _t3958*_t4386 - _t3958*_t4391 - _t4383*_t4471 - _t4385*_t4470 - _t4390*_t4470 - _t4392*_t4471 - _t4393*_t4470 - _t4393*_t4473 - _t4399*_t4470 - _t4399*_t4473 - _t4468*_t4469 - _t4469*_t4472 - _t4469*_t4474 - _t4469*_t4476) + _t576*_t784) + 0.2e1*_t2180 + 0.2e1*_t2192;
  const double d4F_dnb2_dgbb2 = _hc14[64] + _t2*(_t1746*_t2211 + _t2222*_t533 + _t41*(-_t147*_t4487 + _t147*_t4489 + (0.8e1 / 0.3e1)*_t154*_t4478 + 0.190e3*_t154*_t4490 + (0.760e3 / 0.3e1)*_t154*_t4492 - _t155*_t4487 + _t155*_t4489 - _t1583*_t2591*_t516*tb + (0.70e2 / 0.3e1)*_t1757*_t790 + _t1760*_t790 + _t1762*_t790 - _t1765*_t4496*_t550*_t788 - 0.50e2*_t1769*_t1770*_t788 + (0.250e3 / 0.3e1)*_t1783*_t4500 + _t2203*_t4488 + (0.70e2 / 0.3e1)*_t2203*_t506 + _t2206*_t4488 + 0.250e3*_t3645*_t4499 + _t3762*_t4331*_t4494 + 0.50e2*_t4004*_t4499 + (0.80e2 / 0.3e1)*_t4331*_t4493 + (0.1600e4 / 0.3e1)*_t4332*_t4495 + _t4351*_t4477 + _t4353*_t4478 - _t4355*_t4479 + _t4355*_t482*_t790 + _t4357*_t4480 + _t4369*_t4490 + _t4371*_t4492 + _t4481*_t4482 + _t4481*_t4483 + _t4481*_t4484 + _t4481*_t4486 + _t4482*_t4491 + _t4483*_t4491 + _t4484*_t4491 + _t4486*_t4491 + (0.50e2 / 0.3e1)*_t4497*_t4499) + _t53*((0.20e2 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[1]*_t119*_t27*_t3688*_t980*gbb*params->c_os[4]*tb + (0.20e2 / 0.3e1)*_hc15[1]*_hc7[1]*_t106*_t119*_t27*_t3688*_t980*gbb*params->c_os[3]*tb + (0.43e2 / 0.9e1)*_hc15[1]*_t119*_t1510*_t27*_t47*_t980*gbb*params->c_os[4] + (0.43e2 / 0.9e1)*_hc15[1]*_t119*_t1510*_t27*_t48*_t980*gbb*params->c_os[3] + (0.40e2 / 0.243e3)*_hc7[0]*_hc7[1]*_t27*_t364*_t3688*_t993*_t994*gbb*params->c_os[4]*tb + (0.20e2 / 0.27e2)*_hc7[0]*_hc7[1]*_t356*_t357*_t3688*_t969*gbb*params->c_os[4]*tb + (0.40e2 / 0.81e2)*_hc7[1]*_t106*_t27*_t364*_t3688*_t993*_t994*gbb*params->c_os[3]*tb + (0.20e2 / 0.9e1)*_hc7[1]*_t106*_t356*_t357*_t3688*_t969*gbb*params->c_os[3]*tb - _t117*_t4502 - _t126*_t4502 + (0.86e2 / 0.243e3)*_t1510*_t27*_t364*_t47*_t993*_t994*gbb*params->c_os[4] + (0.86e2 / 0.243e3)*_t1510*_t27*_t364*_t48*_t993*_t994*gbb*params->c_os[3] + (0.43e2 / 0.27e2)*_t1510*_t356*_t357*_t47*_t969*gbb*params->c_os[4] + (0.43e2 / 0.27e2)*_t1510*_t356*_t357*_t48*_t969*gbb*params->c_os[3] - 0.125e3 / 0.18e2*_t1524*_t4508 - _t1778*_t3817 - _t1778*_t3825 - _t1786*_t3828 - _t1914*_t4506 - _t360*_t4501 - _t362*_t4501 - _t3695*_t4386 - _t3695*_t4391 - _t3695*_t4448 - _t4346*_t4468 - _t4346*_t4472 - _t4346*_t4474 - _t4346*_t4476 - _t4383*_t4505 - _t4385*_t4503 - _t4392*_t4505 - _t4393*_t4503 - _t4393*_t4507 - _t4399*_t4503 - _t4399*_t4507 - _t4475*_t4508) + _t531*_t798 + _t576*_t801) + 0.2e1*_t2194 + 0.2e1*_t2212 + 0.2e1*_t2213 + 0.2e1*_t2223;
  const double d4F_dna2_dgaa_dta = _hc13[62] + _t2*(_t1105*_t2244 + _t1565*_t2233 + _t2235*_t295 + _t32*(_t1584*_t4510 + _t1586*_t4510 + _t1589*_t4512 + (0.520e3 / 0.3e1)*_t1594*ta + 0.520e3*_t1596*_t4518 + _t1802*_t3757 + _t1807*_t3764 + _t1831*_t2755*_t923 + _t1831*_t3763*_t4511 + _t237*_t4363*_t4514*_t921*params->c_ss[4] + _t262*_t3770*_t4516 + (0.64e2 / 0.3e1)*_t2730*_t4513 + _t2745*_t4513*_t4515 + 0.200e3*_t3767*_t4517 + 0.300e3*_t3773*_t4517) + _t382*_t809 + _t53*(-0.200e3 / 0.9e1*_t1004*_t1610*_t4522 - 0.148e3 / 0.27e2*_t1603*_t3831 - 0.148e3 / 0.81e2*_t1603*_t3846 - _t1607*_t4523 - _t1607*_t4527 - _t1611*_t4523 - _t1611*_t4527 + _t1617*_t2833*_t4528 - 0.148e3 / 0.9e1*_t1621*_t3831 - 0.148e3 / 0.27e2*_t1621*_t3846 - _t1623*_t4532 - _t1656*_t4532 + (0.170e3 / 0.9e1)*_t1839 + _t2842*_t4531 + _t2857*_t4531 + (0.208e3 / 0.27e2)*_t348*_t4519 + (0.208e3 / 0.9e1)*_t369*_t4519 + _t4521*_t986 + _t4521*_t990 - _t4522*_t4539 + _t4525*_t4526 + _t4525*_t4533 + _t4528*_t4540*_t945 + _t4528*_t4541*_t953 + _t4529*_t4530 + _t4530*_t4538 + _t4534*_t4535 + _t4536*_t4537 + _t4536*_t4542)) + 0.2e1*_t2234 + 0.2e1*_t2236 + 0.2e1*_t2245 + _t4509*_t92;
  const double d4F_dna2_dgaa_dtb = _t2*(_t1105*_t2255 + _t382*_t814 + _t53*(-0.200e3 / 0.9e1*_t1003*_t3831*_t4553 + _t1617*_t1618*_t4111 + _t1618*_t4121*_t4541 + _t1620*_t1895 + _t1629*_t4118 + _t1655*_t4549 - 0.40e2 / 0.9e1*_t1859*_t369*_t3831 - _t1859*_t3831*_t425 + _t1884*_t223 + _t1888*_t4544 + _t1892*_t223 - 0.12e2*_t1893*_t3051 + (0.16e2 / 0.9e1)*_t1893*_t3852 - 0.4e1*_t1893*_t4543 - 0.4e1*_t3051*_t706 + (0.200e3 / 0.3e1)*_t346*_t4552 - 0.40e2 / 0.27e2*_t3831*_t4547 - 0.40e2 / 0.81e2*_t3846*_t4547 - _t3846*_t4553*_t4554 + (0.16e2 / 0.27e2)*_t3852*_t706 - _t4426*_t4546 - _t4431*_t4546 + _t4529*_t4548 + _t4537*_t4555 + _t4538*_t4548 + _t4542*_t4555 - 0.4e1 / 0.3e1*_t4543*_t706 + _t4544*_t4545 + _t4549*_t4556 + _t4550*_t4551 + _t4551*_t4557)) + 0.2e1*_t2247 + 0.2e1*_t2256;
  const double d4F_dna2_dgbb_dta = _t2*(_t1105*_t2261 + _t382*_t819 + _t53*(_t113*_t1657 - 0.28e2 / 0.27e2*_t1603*_t4558 - 0.28e2 / 0.9e1*_t1603*_t4559 - _t1607*_t4561 - _t1611*_t4561 - 0.28e2 / 0.9e1*_t1621*_t4558 - 0.28e2 / 0.3e1*_t1621*_t4559 - _t1623*_t4565 + _t1641*_t314 + _t1650*_t4141 + _t1651 - _t1656*_t4565 + (0.10e2 / 0.3e1)*_t1819*_t3822 + _t1819*_t4566*_t816 + _t1821*_t4568*_t816 + _t1823*_t4569*_t816 + (0.16e2 / 0.27e2)*_t1830*_t4562 - 0.40e2 / 0.81e2*_t1836*_t3800 - 0.40e2 / 0.27e2*_t1836*_t3803 + (0.16e2 / 0.9e1)*_t1838*_t4562 + (0.10e2 / 0.3e1)*_t3053*_t4154 + _t3815*_t4564 + _t3826*_t4564 - 0.200e3 / 0.9e1*_t3835*_t4535 + _t4529*_t4563 + _t4537*_t4567 + _t4538*_t4563 - _t4539*_t4560 + _t4542*_t4567)) + 0.2e1*_t2258 + 0.2e1*_t2262;
  const double d4F_dna2_dgbb_dtb = _t100*_t4570 + _t2*(_t1105*_t2284 + _t2264*_t312 + _t382*_t826 + _t53*(-_t1003*_t1610*_t4586*_t867 + _t1110*_t425*_t4572 + _t1122*_t1658*_t4587 + (0.40e2 / 0.27e2)*_t1339*_t314*_t4572 - _t1607*_t4575 - _t1607*_t4576 - _t1611*_t4575 - _t1611*_t4576 - _t1623*_t4582 - _t1656*_t4582 + _t1683*_t220*_t2280 + _t2280*_t234*_t4124 + _t314*_t3892*_t4584 - 0.44e2 / 0.81e2*_t3290*_t4571 - 0.44e2 / 0.27e2*_t3290*_t4579 - 0.44e2 / 0.27e2*_t3294*_t4571 - 0.44e2 / 0.9e1*_t3294*_t4579 + _t3339*_t4581 + _t3347*_t4581 + (0.50e2 / 0.27e2)*_t3349*_t4573 + _t335*_t4569*_t4587 - _t3366*_t4554*_t742 + (0.250e3 / 0.9e1)*_t3382*_t4573 + _t4529*_t4580 + _t4537*_t4585 + _t4538*_t4580 + _t4542*_t4585 + _t4577*_t4578 + _t4578*_t4583)) + 0.2e1*_t2265 + 0.2e1*_t2285;
  const double d4F_dna_dnb_dgaa_dta = _t2*(_t134*_t2300 + _t164*_t2233 + _t178*_t2244 + _t2235*_t473 + _t478*_t809 + _t53*((0.25e2 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[10]*_t118*_t119*_t138*_t27*_t871*params->c_os[4]*ta*tb + (0.16e2 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[5]*_t119*_t172*_t27*_t864*_t980*gaa*gbb*params->c_os[4] + (0.65e2 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[6]*_t118*_t119*_t138*_t230*_t27*params->c_os[4]*tb + (0.325e3 / 0.9e1)*_hc15[1]*_hc7[1]*_hc7[5]*_t118*_t119*_t138*_t230*_t27*_t331*params->c_os[3]*tb + (0.65e2 / 0.27e2)*_hc15[1]*_hc7[1]*_hc7[5]*_t118*_t119*_t138*_t230*_t27*params->c_os[4]*tb + (0.125e3 / 0.9e1)*_hc15[1]*_hc7[1]*_hc7[9]*_t118*_t119*_t138*_t27*_t331*_t871*params->c_os[3]*ta*tb + (0.25e2 / 0.27e2)*_hc15[1]*_hc7[1]*_hc7[9]*_t118*_t119*_t138*_t27*_t871*params->c_os[4]*ta*tb + (0.500e3 / 0.9e1)*_hc15[1]*_hc7[1]*_t118*_t119*_t138*_t27*_t320*_t871*_t950*params->c_os[3]*ta*tb + (0.25e2 / 0.9e1)*_hc15[1]*_hc7[10]*_t106*_t118*_t119*_t138*_t27*_t871*params->c_os[3]*ta*tb + (0.250e3 / 0.9e1)*_hc15[1]*_hc7[5]*_hc7[6]*_t118*_t119*_t138*_t27*_t331*_t871*params->c_os[3]*ta*tb + (0.50e2 / 0.27e2)*_hc15[1]*_hc7[5]*_hc7[6]*_t118*_t119*_t138*_t27*_t871*params->c_os[4]*ta*tb + (0.16e2 / 0.3e1)*_hc15[1]*_hc7[5]*_t106*_t119*_t172*_t27*_t864*_t980*gaa*gbb*params->c_os[3] + (0.65e2 / 0.9e1)*_hc15[1]*_hc7[6]*_t106*_t118*_t119*_t138*_t230*_t27*params->c_os[3]*tb + (0.32e2 / 0.243e3)*_hc7[0]*_hc7[5]*_t172*_t27*_t364*_t864*_t993*_t994*gaa*gbb*params->c_os[4] + (0.16e2 / 0.27e2)*_hc7[0]*_hc7[5]*_t172*_t356*_t357*_t864*_t969*gaa*gbb*params->c_os[4] - _hc7[5]*_t1003*_t1610*_t166*_t1914*_t864 + (0.32e2 / 0.81e2)*_hc7[5]*_t106*_t172*_t27*_t364*_t864*_t993*_t994*gaa*gbb*params->c_os[3] + (0.16e2 / 0.9e1)*_hc7[5]*_t106*_t172*_t356*_t357*_t864*_t969*gaa*gbb*params->c_os[3] - _t1189*_t1695*_t4597 - _t1189*_t1943*_t4596 - 0.52e2 / 0.81e2*_t1603*_t4588 - 0.52e2 / 0.27e2*_t1621*_t4588 - 0.20e2 / 0.27e2*_t1672*_t4597 - _t1673*_t2238 - _t1673*_t2239 - 0.100e3 / 0.9e1*_t1680*_t2243 - _t172*_t2243*_t3971 - _t1935*_t230*_t4589 - 0.100e3 / 0.27e2*_t1949*_t4598*gaa - _t2238*_t4593 - _t2239*_t4593 - _t3089*_t424*_t4434*_t4591 - _t3089*_t4594*_t4595 - _t348*_t4590*_t4591 - 0.20e2 / 0.27e2*_t348*_t4592*_t864 - 0.20e2 / 0.27e2*_t369*_t4590*gaa - 0.20e2 / 0.9e1*_t4435*_t4592)) + _t2246 + _t2302;
  const double d4F_dna_dnb_dgaa_dtb = _t2*(_t134*_t2305 + _t178*_t2255 + _t478*_t814 + _t53*((0.40e2 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[1]*_t116*_t118*_t119*_t138*_t27*params->c_os[4] + (0.16e2 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[1]*_t119*_t27*_t345*_t490*_t980*gaa*gbb*params->c_os[4] + (0.40e2 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[2]*_t116*_t118*_t119*_t27*_t742*params->c_os[4]*tb + (0.25e2 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[6]*_t118*_t119*_t138*_t230*_t27*params->c_os[4]*ta + (0.25e2 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[7]*_t118*_t119*_t230*_t27*_t742*params->c_os[4]*ta*tb + (0.125e3 / 0.9e1)*_hc15[1]*_hc7[1]*_hc7[5]*_t118*_t119*_t138*_t230*_t27*_t331*params->c_os[3]*ta + (0.25e2 / 0.27e2)*_hc15[1]*_hc7[1]*_hc7[5]*_t118*_t119*_t138*_t230*_t27*params->c_os[4]*ta + (0.250e3 / 0.9e1)*_hc15[1]*_hc7[1]*_hc7[6]*_t118*_t119*_t230*_t27*_t331*_t742*params->c_os[3]*ta*tb + (0.50e2 / 0.27e2)*_hc15[1]*_hc7[1]*_hc7[6]*_t118*_t119*_t230*_t27*_t742*params->c_os[4]*ta*tb + (0.40e2 / 0.9e1)*_hc15[1]*_hc7[1]*_t106*_t116*_t118*_t119*_t138*_t27*params->c_os[3] + (0.16e2 / 0.3e1)*_hc15[1]*_hc7[1]*_t106*_t119*_t27*_t345*_t490*_t980*gaa*gbb*params->c_os[3] + (0.125e3 / 0.9e1)*_hc15[1]*_hc7[2]*_hc7[5]*_t118*_t119*_t230*_t27*_t331*_t742*params->c_os[3]*ta*tb + (0.25e2 / 0.27e2)*_hc15[1]*_hc7[2]*_hc7[5]*_t118*_t119*_t230*_t27*_t742*params->c_os[4]*ta*tb + (0.40e2 / 0.9e1)*_hc15[1]*_hc7[2]*_t106*_t116*_t118*_t119*_t27*_t742*params->c_os[3]*tb + (0.500e3 / 0.9e1)*_hc15[1]*_hc7[5]*_t118*_t119*_t230*_t27*_t546*_t742*_t950*params->c_os[3]*ta*tb + (0.25e2 / 0.9e1)*_hc15[1]*_hc7[6]*_t106*_t118*_t119*_t138*_t230*_t27*params->c_os[3]*ta + (0.25e2 / 0.9e1)*_hc15[1]*_hc7[7]*_t106*_t118*_t119*_t230*_t27*_t742*params->c_os[3]*ta*tb + (0.200e3 / 0.9e1)*_hc15[1]*_t116*_t118*_t119*_t27*_t331*_t546*_t742*params->c_os[3]*tb + (0.40e2 / 0.27e2)*_hc15[1]*_t116*_t118*_t119*_t27*_t546*_t742*params->c_os[4]*tb + (0.32e2 / 0.243e3)*_hc7[0]*_hc7[1]*_t27*_t345*_t364*_t490*_t993*_t994*gaa*gbb*params->c_os[4] + (0.16e2 / 0.27e2)*_hc7[0]*_hc7[1]*_t345*_t356*_t357*_t490*_t969*gaa*gbb*params->c_os[4] + (0.32e2 / 0.81e2)*_hc7[1]*_t106*_t27*_t345*_t364*_t490*_t993*_t994*gaa*gbb*params->c_os[3] + (0.16e2 / 0.9e1)*_hc7[1]*_t106*_t345*_t356*_t357*_t490*_t969*gaa*gbb*params->c_os[3] - _t116*_t1981 - _t116*_t1982 - _t166*_t1691 - _t166*_t4606 - _t1670*_t1983 - _t1671*_t4602*_t4603 - _t1678*_t1978 - _t1678*_t1987 - _t1678*_t2304 - _t1691*_t1983 - _t1693*_t365*_t4605 - _t1978*_t4599 - _t1983*_t4606 - _t1987*_t4599 - _t1988*_t3378*_t4609*_t603 - _t1989*_t4445 - _t1991*_t4445 - _t3378*_t3971*_t4602 - _t3828*_t4608 - _t4416*_t4604 - _t4462*_t4604 - _t4600*_t4601 - _t4600*_t4607 - _t4608*_t4609)) + _t2257 + _t2307;
  const double d4F_dna_dnb_dgbb_dta = _t2*(_t134*_t2316 + _t178*_t2261 + _t478*_t819 + _t53*((0.25e2 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[10]*_t118*_t119*_t27*_t490*_t666*params->c_os[4]*ta*tb + (0.40e2 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[5]*_t118*_t119*_t172*_t27*_t56*params->c_os[4] + (0.16e2 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[5]*_t119*_t230*_t27*_t564*_t980*gaa*gbb*params->c_os[4] + (0.25e2 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[6]*_t118*_t119*_t27*_t490*_t56*params->c_os[4]*tb + (0.40e2 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[9]*_t118*_t119*_t172*_t27*_t666*params->c_os[4]*ta + (0.125e3 / 0.9e1)*_hc15[1]*_hc7[1]*_hc7[5]*_t118*_t119*_t27*_t331*_t490*_t56*params->c_os[3]*tb + (0.25e2 / 0.27e2)*_hc15[1]*_hc7[1]*_hc7[5]*_t118*_t119*_t27*_t490*_t56*params->c_os[4]*tb + (0.125e3 / 0.9e1)*_hc15[1]*_hc7[1]*_hc7[9]*_t118*_t119*_t27*_t331*_t490*_t666*params->c_os[3]*ta*tb + (0.25e2 / 0.27e2)*_hc15[1]*_hc7[1]*_hc7[9]*_t118*_t119*_t27*_t490*_t666*params->c_os[4]*ta*tb + (0.500e3 / 0.9e1)*_hc15[1]*_hc7[1]*_t118*_t119*_t27*_t320*_t490*_t666*_t950*params->c_os[3]*ta*tb + (0.25e2 / 0.9e1)*_hc15[1]*_hc7[10]*_t106*_t118*_t119*_t27*_t490*_t666*params->c_os[3]*ta*tb + (0.250e3 / 0.9e1)*_hc15[1]*_hc7[5]*_hc7[6]*_t118*_t119*_t27*_t331*_t490*_t666*params->c_os[3]*ta*tb + (0.50e2 / 0.27e2)*_hc15[1]*_hc7[5]*_hc7[6]*_t118*_t119*_t27*_t490*_t666*params->c_os[4]*ta*tb + (0.40e2 / 0.9e1)*_hc15[1]*_hc7[5]*_t106*_t118*_t119*_t172*_t27*_t56*params->c_os[3] + (0.16e2 / 0.3e1)*_hc15[1]*_hc7[5]*_t106*_t119*_t230*_t27*_t564*_t980*gaa*gbb*params->c_os[3] + (0.25e2 / 0.9e1)*_hc15[1]*_hc7[6]*_t106*_t118*_t119*_t27*_t490*_t56*params->c_os[3]*tb + (0.40e2 / 0.9e1)*_hc15[1]*_hc7[9]*_t106*_t118*_t119*_t172*_t27*_t666*params->c_os[3]*ta + (0.200e3 / 0.9e1)*_hc15[1]*_t118*_t119*_t172*_t27*_t320*_t331*_t666*params->c_os[3]*ta + (0.40e2 / 0.27e2)*_hc15[1]*_t118*_t119*_t172*_t27*_t320*_t666*params->c_os[4]*ta + (0.32e2 / 0.243e3)*_hc7[0]*_hc7[5]*_t230*_t27*_t364*_t564*_t993*_t994*gaa*gbb*params->c_os[4] + (0.16e2 / 0.27e2)*_hc7[0]*_hc7[5]*_t230*_t356*_t357*_t564*_t969*gaa*gbb*params->c_os[4] + (0.32e2 / 0.81e2)*_hc7[5]*_t106*_t230*_t27*_t364*_t564*_t993*_t994*gaa*gbb*params->c_os[3] + (0.16e2 / 0.9e1)*_hc7[5]*_t106*_t230*_t356*_t357*_t564*_t969*gaa*gbb*params->c_os[3] - 0.20e2 / 0.9e1*_hc7[6]*_t1610*_t369*_t4613 - _t102*_t1715 - _t1707*_t1939 - _t1711*_t1931 - _t1711*_t1942 - _t1711*_t2259 - _t1715*_t1939 - _t172*_t1945 - _t172*_t1947*gaa - _t1914*_t4439*_t4619 - _t1931*_t4611 - _t1933*_t3378*_t3828*_t657 - _t1934*_t4610 - _t1939*_t4416*_t656 - _t1942*_t4611 - _t3307*_t4617 - _t3828*_t4618 - 0.20e2 / 0.9e1*_t3939*_t656 - _t4601*_t4615 - _t4603*_t4614 - _t4607*_t4615 - _t4609*_t4618 - _t4610*_t4612 - _t4616*_t4617)) + _t2263 + _t2318;
  const double d4F_dna_dnb_dgbb_dtb = _t2*(_t100*_t2322 + _t134*_t2332 + _t178*_t2284 + _t2264*_t458 + _t478*_t826 + _t53*((0.16e2 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[1]*_t116*_t119*_t1427*_t27*_t980*gaa*gbb*params->c_os[4] + (0.65e2 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[6]*_t118*_t119*_t27*_t490*_t56*params->c_os[4]*ta + (0.25e2 / 0.27e2)*_hc15[1]*_hc7[0]*_hc7[7]*_t118*_t119*_t1421*_t27*_t56*params->c_os[4]*ta*tb + (0.325e3 / 0.9e1)*_hc15[1]*_hc7[1]*_hc7[5]*_t118*_t119*_t27*_t331*_t490*_t56*params->c_os[3]*ta + (0.65e2 / 0.27e2)*_hc15[1]*_hc7[1]*_hc7[5]*_t118*_t119*_t27*_t490*_t56*params->c_os[4]*ta + (0.250e3 / 0.9e1)*_hc15[1]*_hc7[1]*_hc7[6]*_t118*_t119*_t1421*_t27*_t331*_t56*params->c_os[3]*ta*tb + (0.50e2 / 0.27e2)*_hc15[1]*_hc7[1]*_hc7[6]*_t118*_t119*_t1421*_t27*_t56*params->c_os[4]*ta*tb + (0.16e2 / 0.3e1)*_hc15[1]*_hc7[1]*_t106*_t116*_t119*_t1427*_t27*_t980*gaa*gbb*params->c_os[3] + (0.125e3 / 0.9e1)*_hc15[1]*_hc7[2]*_hc7[5]*_t118*_t119*_t1421*_t27*_t331*_t56*params->c_os[3]*ta*tb + (0.25e2 / 0.27e2)*_hc15[1]*_hc7[2]*_hc7[5]*_t118*_t119*_t1421*_t27*_t56*params->c_os[4]*ta*tb + (0.500e3 / 0.9e1)*_hc15[1]*_hc7[5]*_t118*_t119*_t1421*_t27*_t546*_t56*_t950*params->c_os[3]*ta*tb + (0.65e2 / 0.9e1)*_hc15[1]*_hc7[6]*_t106*_t118*_t119*_t27*_t490*_t56*params->c_os[3]*ta + (0.25e2 / 0.9e1)*_hc15[1]*_hc7[7]*_t106*_t118*_t119*_t1421*_t27*_t56*params->c_os[3]*ta*tb + (0.32e2 / 0.243e3)*_hc7[0]*_hc7[1]*_t116*_t1427*_t27*_t364*_t993*_t994*gaa*gbb*params->c_os[4] + (0.16e2 / 0.27e2)*_hc7[0]*_hc7[1]*_t116*_t1427*_t356*_t357*_t969*gaa*gbb*params->c_os[4] + (0.32e2 / 0.81e2)*_hc7[1]*_t106*_t116*_t1427*_t27*_t364*_t993*_t994*gaa*gbb*params->c_os[3] + (0.16e2 / 0.9e1)*_hc7[1]*_t106*_t116*_t1427*_t356*_t357*_t969*gaa*gbb*params->c_os[3] - _t1340*_t1677*_t2090 - 0.20e2 / 0.81e2*_t1340*_t4622 - _t1362*_t2090*_t4609 - 0.100e3 / 0.27e2*_t1362*_t4622 - _t1515*_t1677*_t4624 - _t1515*_t1706*_t2327 - _t1520*_t1695*_t4624 - _t1706*_t4623 - _t1710*_t4623 - _t1990*_t4596*_t490 - _t2331*_t422*_t4609 - 0.20e2 / 0.27e2*_t3351*_t4621 - 0.20e2 / 0.27e2*_t3527*_t4624 - 0.100e3 / 0.27e2*_t3536*_t4624 - _t3918*_t4589*_t490 - _t4416*_t4625 - _t4462*_t4625 - _t4601*_t4621*gbb - 0.52e2 / 0.81e2*_t4620*_t562 - 0.52e2 / 0.27e2*_t4620*_t571)) + _t2286 + _t2334;
  const double d4F_dnb2_dgaa_dta = _t164*_t4509 + _t2*(_t2235*_t540 + _t2300*_t533 + _t53*(-0.200e3 / 0.27e2*_hc7[1]*_t1003*_t1671*_t4631*_t565 + (0.40e2 / 0.27e2)*_t1176*_t2292*_t542 + _t1309*_t4643 - _t1430*_t1739*_t2292*_t3378 + _t1617*_t3342*_t4630 + _t1658*_t4638 - _t1727*_t3305*_t4630 - _t1727*_t4632 - _t1735*_t4639 - _t1739*_t425*_t4636*_t565 - _t1740*_t4639 - _t1780*_t4632 + _t1897*_t4640*_t542 + _t3273*_t4550*_t4636 + _t425*_t427*_t4629 + _t440*_t4629 + _t4526*_t4634 + _t4529*_t4637 + _t4533*_t4634 + _t4537*_t4641 + _t4538*_t4637 + _t4542*_t4641 + _t4569*_t556*_t807 - 0.44e2 / 0.81e2*_t4626*_t4627 - 0.44e2 / 0.27e2*_t4626*_t4635 - 0.44e2 / 0.27e2*_t4627*_t4628 - 0.44e2 / 0.9e1*_t4628*_t4635 + (0.25e2 / 0.27e2)*_t4638*params->c_os[4] + _t4642*_t490*_t494) + _t576*_t809) + 0.2e1*_t2287 + 0.2e1*_t2301;
  const double d4F_dnb2_dgaa_dtb = _t2*(_t2305*_t533 + _t53*(-_t1520*_t1740*_t4653 + _t170*_t1741 + _t1726*_t542 - _t1727*_t4647 - _t1727*_t4650 + _t1733*_t4267 + _t1734*_t571 - _t1780*_t4647 - _t1780*_t4650 + (0.10e2 / 0.3e1)*_t2076*_t3963 + _t2076*_t4566*_t811 + _t2077*_t4568*_t811 + _t2078*_t4569*_t811 + _t2089*_t4542*_t56 + (0.16e2 / 0.9e1)*_t2089*_t4648 - _t3536*_t4653*_t4654 + (0.10e2 / 0.3e1)*_t3948*_t4274 + _t3956*_t4651 + _t3970*_t4651 - 0.200e3 / 0.9e1*_t3977*_t4655 + _t4276*_t4538*_t56 + (0.16e2 / 0.27e2)*_t4276*_t4648 + (0.16e2 / 0.9e1)*_t4280*_t4645 + (0.16e2 / 0.3e1)*_t4280*_t4649 - 0.28e2 / 0.27e2*_t4644*_t4645 - 0.28e2 / 0.9e1*_t4644*_t4649 - 0.28e2 / 0.9e1*_t4645*_t4646 - 0.28e2 / 0.3e1*_t4646*_t4649 - _t4652*_t4653) + _t576*_t814) + 0.2e1*_t2303 + 0.2e1*_t2306;
  const double d4F_dnb2_dgbb_dta = _t2*(_t2316*_t533 + _t53*(-_t1513*_t1780*_t4311 - _t1735*_t4659 - _t1740*_t4659 + _t1776*_t2033 + _t1776*_t2035 + _t1783*_t4320*_t4556 + _t1783*_t4322*_t4541 + _t1784*_t4313 + _t1784*_t4317 + _t1788*_t4319 - _t2010*_t3934*_t425 + _t2031 + _t2038 - 0.12e2*_t2039*_t3495 + (0.16e2 / 0.9e1)*_t2039*_t3931 - 0.4e1*_t2039*_t3949 + (0.40e2 / 0.3e1)*_t2042 - _t2045*_t3927*_t4554 - 0.4e1*_t3495*_t731 + (0.16e2 / 0.27e2)*_t3931*_t731 - 0.200e3 / 0.9e1*_t3934*_t4318 - 0.4e1 / 0.3e1*_t3949*_t731 - _t4310*_t4656 - _t4311*_t4656 + _t4529*_t4657 + _t4537*_t4661 + _t4538*_t4657 + _t4542*_t4661 + _t4550*_t4658 + _t4557*_t4658 + (0.200e3 / 0.3e1)*_t4660*_t566) + _t576*_t819) + 0.2e1*_t2308 + 0.2e1*_t2317;
  const double d4F_dnb2_dgbb_dtb = _hc14[62] + _t160*_t4570 + _t2*(_t1746*_t2322 + _t2325*_t3572 + _t2332*_t533 + _t41*(_t144*_t1473*_t4485*_t4663*params->c_ss[4] + (0.64e2 / 0.3e1)*_t1473*_t4002 + _t1473*_t4006*_t4515 + _t1759*_t4662 + _t1761*_t4662 + _t1764*_t4512 + (0.520e3 / 0.3e1)*_t1766*_t4664 + 0.520e3*_t1771*_t4664 + _t2060*_t3999 + _t2066*_t3764 + _t2083*_t3645*_t923 + _t2083*_t4004*_t4511 + (0.100e3 / 0.3e1)*_t3637*_t4666 + 0.300e3*_t3643*_t4666 + 0.200e3*_t4334*_t4665) + _t53*(_t1492*_t4540*_t4674 + _t1496*_t4541*_t4674 - 0.200e3 / 0.9e1*_t1524*_t1739*_t4676 + _t1617*_t3687*_t4674 - 0.148e3 / 0.81e2*_t1671*_t1777 - 0.148e3 / 0.27e2*_t1671*_t1785 - _t1727*_t4669 - _t1727*_t4672 - 0.148e3 / 0.27e2*_t1739*_t1777 - _t1740*_t4677*tb - _t1780*_t4669 - _t1780*_t4672 + _t2084*_t4520 + _t2086*_t4520 + (0.170e3 / 0.9e1)*_t2088 - _t3112*_t4654*_t4679 + _t3691*_t4675 + _t3700*_t4675 - 0.148e3 / 0.9e1*_t4506*gbb + _t4529*_t4673 + _t4534*_t4655 + _t4537*_t4678 + _t4538*_t4673 + _t4542*_t4678 + _t4577*_t4671 + _t4583*_t4671 - _t4652*_t4676 + (0.208e3 / 0.27e2)*_t4667*_t562 + (0.208e3 / 0.9e1)*_t4667*_t571) + _t576*_t826) + 0.2e1*_t2323 + 0.2e1*_t2326 + 0.2e1*_t2333;
  const double d4F_dna2_dta2 = _hc13[57] + _t2*(_t1105*_t2368 + _t1565*_t2345 + _t295*_t830 + _t32*((0.140e3 / 0.9e1)*_t1796*ta + _t1805*_t4686 + _t1808*_t249*_t4686 + _t1810*_t4687 + _t1811*_t4689 + (0.1120e4 / 0.3e1)*_t2237*_t898 + (0.560e3 / 0.9e1)*_t2237*_t899 + 0.560e3*_t2237*_t909 + (0.130e3 / 0.9e1)*_t232 + _t234*_t2672*_t2749 + _t239*_t4680 + _t244*_t4680 + (0.520e3 / 0.9e1)*_t257 + (0.520e3 / 0.3e1)*_t261 + _t2687*_t4683 + _t269*_t2744*_t968 + _t2690*_t4684 + _t2695*_t4685 + (0.200e3 / 0.3e1)*_t2708*_t2750 + (0.100e3 / 0.9e1)*_t2716*_t2750 + 0.400e3*_t2724*_t2750 + (0.400e3 / 0.3e1)*_t2725*_t2750 + 0.100e3*_t2727*_t2750 + 0.640e3*_t2740*_t4688 + 0.128e3*_t2741*_t864 + 0.960e3*_t2754*_t4688 + 0.640e3*_t2756*_t864 + _t4681*_t874 + _t4682*_t880) + _t382*_t835 + _t53*((0.248e3 / 0.9e1)*_t1000*_t1842 - _t1004*_t4710*_t4718 + _t1820*_t4702 + _t1825*_t4702 - _t1828*_t4711 - _t1828*_t4714 + _t1832*_t2833*_t4712 - _t1834*_t4711 - _t1834*_t4714 - _t1837*_t4715 - _t1840*_t4715 + _t1843*_t4716 + _t2760*_t4683 + _t2762*_t4684 + _t2764*_t4685 + _t2766*_t4685 + _t2769*_t4683 + _t2776*_t4684 + _t2787*_t4685 + _t2791*_t4685 + _t2842*_t4713 + _t2857*_t4713 + (0.1600e4 / 0.9e1)*_t2864*_t4712 - _t2867*_t4710*_t4717 + _t317*_t4680 + _t321*_t4680 + _t326*_t4690 + _t326*_t4696 + _t328*_t4680 + _t334*_t4691 + _t334*_t4701 + _t336*_t4680 + _t4139*_t4704 + _t4149*_t4704 + _t4164*_t4712*_t945 + _t4681*_t933 + _t4681*_t943 + _t4682*_t937 + _t4682*_t940 + _t4682*_t949 + _t4682*_t957 + _t4692*_t4693 + _t4693*_t4703 + _t4694*_t4695 + _t4695*_t4705 + _t4697*_t4698 + _t4698*_t4706 + _t4699*_t4700 + _t4700*_t4707 + _t4709*_t987 + _t4709*_t991)) + 0.2e1*_t2335 + 0.2e1*_t2346 + 0.2e1*_t2347 + 0.2e1*_t2369;
  const double d4F_dna2_dta_dtb = _t2*(_t1105*_t2382 + _t382*_t842 + _t53*(_t1795*_t1854 + _t1795*_t1856 + _t1795*_t1866 + _t1795*_t1872 + _t1798*_t339*_t4083 + _t1799*_t4074 + _t1799*_t4075 + _t1799*_t4082 + _t1799*_t4091 + _t1800*_t4076 + _t1800*_t4077 + _t1800*_t4081 + _t1800*_t4101 + _t1817*_t1865 + _t1817*_t1878 + _t1818*_t4720 + _t1824*_t4720 + _t1827*_t1888 + _t1827*_t4545 - _t1828*_t4736 - _t1828*_t4737 + _t1831*_t371*_t4118 + _t1833*_t4112 - _t1834*_t4736 - _t1834*_t4737 + _t1835*_t1895 - _t1837*_t4742 - _t1840*_t4742 + _t1850 + _t1852 + _t1855 + _t1857*_t4719 + _t1860*_t692 + _t1862*_t215 + _t1863 + _t1867*_t4141 + _t1871 + _t1873*_t4719 + _t1875*_t215 + (0.400e3 / 0.9e1)*_t2044*_t4739 + (0.800e3 / 0.9e1)*_t2044*_t4741 + _t4086*_t4725 + _t4086*_t4726 + _t4086*_t4733 + _t4090*_t4725 + _t4090*_t4726 + _t4090*_t4733 + _t4167*_t4746*_t702 + (0.280e3 / 0.3e1)*_t4552*_t600 + _t4699*_t4730 + _t4707*_t4730 + _t4721*_t4722 + _t4722*_t4729 + _t4723*_t4724 + _t4724*_t4732 + _t4727*_t4728 + _t4727*_t4731 + _t4728*_t4734 + _t4731*_t4734 + _t4738*_t4739 + _t4740*_t4741 - _t4743*_t4744 - _t4744*_t4745)) + 0.2e1*_t2371 + 0.2e1*_t2383;
  const double d4F_dna2_dtb2 = _t2*(_t1105*_t2414 + _t312*_t846 + _t382*_t849 + _t53*((0.800e3 / 0.9e1)*_hc7[6]*_t1199*_t4781 + _t1131*_t1874*_t847 + _t1178*_t2387*_t4780 + _t1822*_t4774 + _t1826*_t4774 + _t1858*_t4752 + _t1858*_t4754 + _t1858*_t4755 + _t1858*_t4765 + _t1858*_t4767 + _t1858*_t4769 + _t1860*_t2387*ta + _t1862*_t2406 + _t1864*_t4758 + _t1869*_t4762 + _t1870*_t4764 + _t1870*_t4768 + _t1876*_t847 + _t1877*_t4758 + _t1879*_t4762 + _t1880*_t4764 + _t1880*_t4768 + _t1881*_t847 + _t1882*_t1891*_t847 + _t1882*_t2412*_t4786 - _t1885*_t2408 - _t1885*_t2410 + _t1889*_t4783 - _t1890*_t2408 - _t1890*_t2410 - _t1894*_t4784 - _t1896*_t4784 + _t1897*_t1899*_t2406 + _t2389*_t4748 + _t2392*_t4749 + _t2399*_t4748 + _t2401*_t4749 + _t2408*_t4779 + _t241*_t4751 + _t241*_t4753 + _t241*_t4759 + _t241*_t4766 + _t2410*_t4779 + _t315*_t4747 + _t318*_t4747 + _t329*_t4747 + _t333*_t4763 + _t3345*_t3843*_t4781*gaa + _t3388*_t4788*_t848 + _t339*_t4763 + _t372*_t4785 + _t4699*_t4776 + _t4707*_t4776 - _t4743*_t4787 - _t4745*_t4787 + _t4756*_t4757 + _t4757*_t4773 + _t4760*_t4761 + _t4761*_t4775 + _t4771*_t4772 + _t4772*_t4778)) + 0.2e1*_t2385 + 0.2e1*_t2386 + 0.2e1*_t2415;
  const double d4F_dna_dnb_dta2 = _t2*(_t134*_t2446 + _t164*_t2345 + _t178*_t2368 + _t473*_t830 + _t478*_t835 + _t53*(_hc7[9]*_t1002*_t1949*_t2240 - _t1004*_t3295*_t509*_t871 + _t1119*_t1897*_t4814*gaa + _t1127*_t4640 + _t1130*_t4790 + _t1150*_t4640 + _t1168*_t2354*_t4819 + _t1168*_t4818*_t679 + _t1176*_t351*_t4815 - _t1189*_t1944*_t4817 + _t1189*_t2357*_t4820 + _t1628*_t3101*_t871 + _t1641*_t3077*_t871*gaa + _t1820*_t4803 + _t1820*_t4804 + _t1825*_t4803 + _t1825*_t4804 - _t1828*_t4812 - _t1828*_t4813 - _t1834*_t4812 - _t1834*_t4813 - _t1840*_t1946*_t4817 + _t1869*_t4799 + _t1879*_t4799 + _t1911*_t1914 + _t1914*_t1923 + _t1940*_t2351 + _t1941*_t2240*_t3110*params->c_os[4] + _t2240*_t3114*_t4821*gaa + _t2351*_t440*gbb + _t2998*_t4794 + _t3000*_t4797 + _t3017*_t4798 + _t3020*_t4794 + _t3021*_t4797 - _t3068*_t320*_t4717*_t871 + _t333*_t4802 + _t339*_t4802 + _t348*_t4811*_t676 + _t390*_t4790 + _t391*_t4792 + _t394*_t4793 + _t398*_t4798 + _t399*_t4792 + _t403*_t4801 + _t409*_t4793 + _t412*_t4801 + _t4153*_t436*_t676 + _t439*_t4816*gbb + _t4697*_t4800 + _t4699*_t4808 + _t4706*_t4800 + _t4707*_t4808 + _t4727*_t4807 + _t4727*_t4809 + _t4734*_t4807 + _t4734*_t4809 + _t4805*_t4806 + _t4806*_t4810 + _t4811*_t679*params->c_os[4])) + _t2370 + _t2448;
  const double d4F_dna_dnb_dta_dtb = _t2*(_t134*_t2463 + _t178*_t2382 + _t478*_t842 + _t53*(_t1003*_t1119*_t4247*_t4587 + _t102*_t1973 + _t102*_t1977 + _t102*_t4836 + _t1127*_t4822 + _t1150*_t4822 - _t1606*_t3365*_t4717*_t4837 + _t166*_t1925 + _t166*_t1930 + _t166*_t4830 + _t166*_t4835 + _t1879*_t1909*_t4185 + _t1909*_t1993 + _t1909*_t4829 + _t1910 + _t1913 + _t1916 + _t1918 + _t1919*_t1939 + _t1920*_t1971 + _t1920*_t1976 + _t1921*_t4190 + _t1922 + _t1924 + _t1925*_t1983 + _t1926 + _t1927*_t1939 + _t1928*_t4188 + _t1928*_t4190 + _t1929 + _t1930*_t1983 + _t1937*_t4828 + _t1937*_t4833 + _t1939*_t1973 + _t1939*_t1977 + _t1939*_t4836 + _t1948*_t4828 + _t1948*_t4833 + _t1959*_t4219 + _t1960 + _t1961*_t3476 + _t1961*_t4220 + _t1961*_t4228 + _t1962 + _t1964*_t4823 + _t1965 + _t1966*_t4223 + _t1967 + _t1969 + _t1970*_t3468 + _t1970*_t4225 + _t1970*_t4227 + _t1971*_t3465 + _t1972*_t3224 + _t1974 + _t1975*_t3468 + _t1976*_t3465 + _t1983*_t4830 + _t1983*_t4835 - _t1988*_t4612*_t4616 - _t1989*_t4834 - _t1991*_t4834 + _t1993*_t389 + _t2274*_t4831 + _t3237*_t4824 + _t3267*_t4824 + _t3269*_t4824 - _t3307*_t4832 + _t389*_t4829 + _t392 + _t396 + _t400 + _t403*_t4825 + _t404 + _t407 + _t410 + _t412*_t4825 + _t413 + _t416 + _t4179*_t4822 + _t4185*_t4247*_t4738 + _t4189*_t4823 + (0.80e2 / 0.27e2)*_t4204*_t4245 + _t4204*_t4838*_t807 + _t4211*_t4821*_t680 + _t4230*_t4826 + _t4235*_t4826 + _t4244*_t4831 + _t4251*_t4821*_t753 - _t4605*_t4612 - _t4616*_t4832 - 0.160e3 / 0.9e1*_t4619*_t4837 + _t4699*_t4827 + _t4707*_t4827)) + _t2384 + _t2465;
  const double d4F_dna_dnb_dtb2 = _t2*(_t100*_t2476 + _t134*_t2489 + _t178*_t2414 + _t458*_t846 + _t478*_t849 + _t53*(_t1003*_t1523*_t2329*_t3538 + _t103*_t1912*_t3452*_t4001 + _t1291*_t4839 + _t1297*_t4584 + _t1310*_t4844 + _t1312*_t4839 + (0.50e2 / 0.3e1)*_t1316*_t3224*_t4852 + (0.80e2 / 0.27e2)*_t1317*_t2329*_t4315 + _t1327*_t4844 - _t1421*_t1524*_t254*_t3295 + _t1421*_t1948*_t3520 + _t1820*_t4848 + _t1820*_t4850 + _t1825*_t4848 + _t1825*_t4850 - _t1828*_t4857 - _t1828*_t4858 + _t1832*_t3505*_t752 - _t1834*_t4857 - _t1834*_t4858 - _t1837*_t4862 - _t1840*_t4862 + _t1869*_t4846 + _t1879*_t4846 + _t1984*_t2329*_t3519 + _t1985*_t2329*_t3525 + _t2329*_t3468*_t4838*gbb + _t2481*_t423*_t425 + _t2483*_t423*_t4819 + _t2485*_t422*_t4820 + _t333*_t4851 + _t339*_t4851 + _t3456*_t4842 + _t3458*_t4840 + _t3461*_t4842 + _t3467*_t4842 + _t3476*_t4584 + _t3478*_t4840 - _t3535*_t4717*_t4861 + (0.800e3 / 0.9e1)*_t3539*_t4864*gbb + _t403*_t4847 + _t412*_t4847 + _t422*_t4780*_t751 + _t423*_t4818*_t752 + _t4269*_t4842 + _t4273*_t436*_t751 + _t4697*_t4845 + _t4699*_t4855 + _t4706*_t4845 + _t4707*_t4855 + _t4727*_t4854 + _t4727*_t4856 + _t4734*_t4854 + _t4734*_t4856 + _t4805*_t4853 + _t4810*_t4853 + _t4843*_t50 + _t4843*params->c_os[1] + _t4859*_t4860 + _t4860*_t4863)) + _t2416 + _t2491;
  const double d4F_dnb2_dta2 = _t2*(_t2446*_t533 + _t53*((0.800e3 / 0.9e1)*_t1003*_t4889 + _t1335*_t2444*_t4786 + _t1822*_t4884 + _t1826*_t4884 + _t2011*_t2425 + _t2012*_t2438 + _t2013*_t2421 + _t2013*_t2430 + _t2015*_t4867 + _t2018*_t4877 + _t2018*_t4878 + _t2018*_t4881 + _t2019*_t831 + _t2023*_t2438 + _t2024*_t831 + _t2026*_t4867 + _t2027*_t4877 + _t2027*_t4878 + _t2027*_t4881 + _t2028*_t831 + _t2029*_t831 - _t2032*_t2441 - _t2032*_t2442 + _t2034*_t2419*_t348 + _t2034*_t4888 - _t2036*_t2441 - _t2036*_t2442 + _t2037*_t831*gbb - _t2040*_t4890 - _t2043*_t4890 + _t2046*_t2438*_t3892 + _t2419*_t436*_t565*_t573 + _t2423*_t4866 + _t2433*_t4866 + _t2441*_t4887 + _t2442*_t4887 + _t315*_t4865 + _t318*_t4865 + _t3237*_t4871 + _t3267*_t4871 + _t3269*_t4871 + _t329*_t4865 + _t3386*_t4788*_t832 + _t4699*_t4885 + _t4707*_t4885 - _t4743*_t4891 - _t4745*_t4891 + _t4756*_t4873 + _t4760*_t4876 + _t4773*_t4873 + _t4775*_t4876 + _t4868*_t499 + _t4869*_t513 + _t4870*_t499 + _t4872*_t513 + _t4874*_t499 + _t4879*_t513 + _t4880*_t499 + _t4882*_t4883 + _t4883*_t4886 + (0.160e3 / 0.27e2)*_t4889*params->c_os[4]) + _t540*_t830 + _t576*_t835) + 0.2e1*_t2417 + 0.2e1*_t2418 + 0.2e1*_t2447;
  const double d4F_dnb2_dta_dtb = _t2*(_t2463*_t533 + _t53*(-_t1003*_t4910*_t4912 + _t1818*_t4895 + _t1824*_t4895 + _t1832*_t4279*_t729 + _t2002 + _t2003*_t727 + _t2004 + _t2006*_t2052 + _t2007 + _t2008*_t4892 + _t2009*_t2052 + _t2011*_t715 + _t2012*_t207 + _t2014*_t4893 + _t2016*_t2052 + _t2017*_t4278*_t4740 + _t2020 + _t2021*_t4892 + _t2022*_t2052 + _t2023*_t207 + _t2025*_t4893 + _t2033*_t2080 + _t2035*_t2080 + (0.56e2 / 0.3e1)*_t2041*_t656 + _t2056*_t4285 + _t2056*_t4288 + _t2056*_t4292 + _t2056*_t4300 + _t2057*_t4286 + _t2057*_t4287 + _t2057*_t4291 + _t2057*_t4306 + (0.280e3 / 0.3e1)*_t2079*_t4660 - _t2081*_t4905 - _t2081*_t4906 + _t2082*_t2083*_t4313 + _t2083*_t4319*_t573 - _t2085*_t4905 - _t2085*_t4906 - _t2087*_t4907 + _t2090*_t2092*_t4321 + _t333*_t4898 + _t339*_t4898 - _t359*_t4909*_t4910 + (0.800e3 / 0.9e1)*_t4278*_t4911 + _t4282*_t4746*_t729 + _t4294*_t4897 + _t4294*_t4899 + _t4294*_t4903 + _t4297*_t4897 + _t4297*_t4899 + _t4297*_t4903 + _t4699*_t4901 + _t4707*_t4901 + _t4721*_t4894 + _t4723*_t4896 + _t4727*_t4900 + _t4727*_t4902 + _t4729*_t4894 + _t4732*_t4896 + _t4734*_t4900 + _t4734*_t4902 - _t4907*_t4908) + _t576*_t842) + 0.2e1*_t2449 + 0.2e1*_t2464;
  const double d4F_dnb2_dtb2 = _hc14[57] + _t2*(_t1746*_t2476 + _t2489*_t533 + _t41*(0.128e3*_t1427*_t3642 + 0.640e3*_t1427*_t3646 + _t1433*_t4914 + _t1438*_t4915 + 0.640e3*_t1452*_t4922 + (0.1120e4 / 0.3e1)*_t1453*_t2327 + (0.560e3 / 0.9e1)*_t1454*_t2327 + 0.560e3*_t1464*_t2327 + (0.140e3 / 0.9e1)*_t2053*tb + (0.520e3 / 0.9e1)*_t2058 + _t2063*_t4919 + (0.520e3 / 0.3e1)*_t2064 + _t2067*_t4919*_t505 + _t2069*_t4687 + _t2070*_t4689 + _t3580*_t3639*_t494 + _t3588*_t4916 + _t3592*_t4917 + _t3596*_t4918 + (0.200e3 / 0.3e1)*_t3613*_t3640 + (0.100e3 / 0.9e1)*_t3617*_t3640 + 0.400e3*_t3622*_t3640 + (0.400e3 / 0.3e1)*_t3623*_t3640 + 0.100e3*_t3624*_t3640 + _t3637*_t4920*_t521 + 0.960e3*_t3643*_t4922 + _t4913*_t497 + _t4913*_t501 + (0.130e3 / 0.9e1)*_t492) + _t53*(_t1485*_t4914 + _t1487*_t4915 + _t1490*_t4915 + _t1491*_t4914 + _t1495*_t4915 + _t1499*_t4915 + _t1515*_t4929 + _t1518*_t4929 + (0.248e3 / 0.9e1)*_t1521*_t2090 - _t1524*_t3581*_t4912 + _t1820*_t4927 + _t1825*_t4927 - _t2081*_t4504 - _t2081*_t4668 + _t2082*_t3629*_t3687 - _t2085*_t4504 - _t2085*_t4668 - _t2087*_t4677 + _t2091*_t4716 + _t3629*_t4164*_t4349 + (0.1600e4 / 0.9e1)*_t3629*_t4350 + _t3648*_t4916 + _t3649*_t4917 + _t3651*_t4918 + _t3653*_t4918 + _t3654*_t4916 + _t3658*_t4917 + _t3664*_t4918 + _t3667*_t4918 + _t3691*_t4930 + _t3700*_t4930 + _t4139*_t4928 + _t4149*_t4928 - _t4677*_t4908 - _t4679*_t4909 + _t4690*_t551 + _t4691*_t555 + _t4692*_t4923 + _t4694*_t4924 + _t4696*_t551 + _t4697*_t4925 + _t4699*_t4926 + _t4701*_t555 + _t4703*_t4923 + _t4705*_t4924 + _t4706*_t4925 + _t4707*_t4926 + _t4913*_t544 + _t4913*_t547 + _t4913*_t553 + _t4913*_t557) + _t531*_t846 + _t576*_t849) + 0.2e1*_t2466 + 0.2e1*_t2477 + 0.2e1*_t2478 + 0.2e1*_t2490;
  const double d4F_dna_dgaa3 = _hc13[54] + _t2*(_t134*_t2521 + _t2514*_t92 + _t32*(0.15e2*_hc10[5]*_hc9[2]*_t230*_t2495*_t67*_t70*params->c_ss[4]*ta + 0.75e2*_hc10[5]*_t230*_t247*_t248*_t2495*_t70*params->c_ss[4]*ta + 0.3e1*_hc9[2]*_t116*_t2495*_t35*_t67*params->c_ss[4] + 0.3e1*_hc9[2]*_t116*_t2495*_t67*params->c_ss[3] + (0.1e1 / 0.2e1)*_hc9[2]*_t116*_t2495*params->c_ss[0] + 0.15e2*_t116*_t247*_t248*_t2495*_t35*params->c_ss[4] + 0.15e2*_t116*_t247*_t248*_t2495*params->c_ss[3] - 0.75e2*_t1577*_t2504*_t264*_t4518 - 0.5e1*_t1592*_t3761*_t762 - _t181*_t4931 - _t185*_t4931 - _t186*_t4931 - _t2506*_t4938 - _t2513*_t4938 - 0.100e3*_t2745*_t4518*_t762 - _t4932*_t4934 - _t4934*_t68 - _t4934*_t75 - _t4935*_t585 - _t4935*_t589 - _t4936*_t4937 - 0.60e2*_t4937*_t74 - _t4939*_t4940 - 0.120e3*_t4940*_t74 - 0.15e2*_t4941*_t4942*ta) + _t53*((0.5e1 / 0.6e1)*_hc15[1]*_t119*_t27*_t2830*_t2834*_t47*gaa*params->c_os[4] + (0.5e1 / 0.6e1)*_hc15[1]*_t119*_t27*_t2830*_t2834*_t48*gaa*params->c_os[3] - _t2125*_t4943 - _t2125*_t4951 - _t2127*_t4943 - _t2130 - _t2134 - 0.2e1 / 0.27e2*_t2139 + (0.2e1 / 0.27e2)*_t27*_t2834*_t47*_t980*_t993*_t994*gaa*params->c_os[4] + (0.2e1 / 0.27e2)*_t27*_t2834*_t48*_t980*_t993*_t994*gaa*params->c_os[3] + (0.5e1 / 0.18e2)*_t2810*_t2834*_t356*_t357*_t47*gaa*params->c_os[4] + (0.5e1 / 0.18e2)*_t2810*_t2834*_t356*_t357*_t48*gaa*params->c_os[3] + (0.7e1 / 0.243e3)*_t2815*_t2816*_t2834*_t47*_t969*gaa*params->c_os[4] + (0.7e1 / 0.243e3)*_t2815*_t2816*_t2834*_t48*_t969*gaa*params->c_os[3] - _t4944*_t4946 - _t4946*_t4947 - _t4946*_t4953 - _t4948*_t4950 - _t4950*_t4952 - _t4950*_t4954)) + _t2522;
  const double d4F_dna_dgaa2_dgbb = _t2*(_t134*_t2526 + _t53*((0.5e1 / 0.6e1)*_hc15[1]*_t119*_t138*_t27*_t2830*_t47*_t984*gaa*params->c_os[4] + (0.5e1 / 0.6e1)*_hc15[1]*_t119*_t138*_t27*_t2830*_t48*_t984*gaa*params->c_os[3] + (0.2e1 / 0.27e2)*_t138*_t27*_t47*_t980*_t984*_t993*_t994*gaa*params->c_os[4] + (0.2e1 / 0.27e2)*_t138*_t27*_t48*_t980*_t984*_t993*_t994*gaa*params->c_os[3] + (0.5e1 / 0.18e2)*_t138*_t2810*_t356*_t357*_t47*_t984*gaa*params->c_os[4] + (0.5e1 / 0.18e2)*_t138*_t2810*_t356*_t357*_t48*_t984*gaa*params->c_os[3] + (0.7e1 / 0.243e3)*_t138*_t2815*_t2816*_t47*_t969*_t984*gaa*params->c_os[4] + (0.7e1 / 0.243e3)*_t138*_t2815*_t2816*_t48*_t969*_t984*gaa*params->c_os[3] - _t4944*_t4958 - _t4947*_t4958 - _t4948*_t4960 - _t4952*_t4960 - _t4953*_t4958 - _t4954*_t4960 - _t4955*_t4956 - _t4955*_t4957 - _t4956*_t4959 - _t4956*_t4961 - _t4957*_t4959 - _t4957*_t4961)) + _t2527;
  const double d4F_dna_dgaa_dgbb2 = _t2*(_t134*_t2530 + _t53*((0.5e1 / 0.6e1)*_hc15[1]*_t119*_t27*_t2830*_t345*_t47*_t490*gaa*params->c_os[4] + (0.5e1 / 0.6e1)*_hc15[1]*_t119*_t27*_t2830*_t345*_t48*_t490*gaa*params->c_os[3] - _t117*_t2158 - _t127*_t2163 - _t2148*_t2162 - _t2159 - _t2160*_t4963 - _t2163*_t4963 + (0.2e1 / 0.27e2)*_t27*_t345*_t47*_t490*_t980*_t993*_t994*gaa*params->c_os[4] + (0.2e1 / 0.27e2)*_t27*_t345*_t48*_t490*_t980*_t993*_t994*gaa*params->c_os[3] + (0.5e1 / 0.18e2)*_t2810*_t345*_t356*_t357*_t47*_t490*gaa*params->c_os[4] + (0.5e1 / 0.18e2)*_t2810*_t345*_t356*_t357*_t48*_t490*gaa*params->c_os[3] + (0.7e1 / 0.243e3)*_t2815*_t2816*_t345*_t47*_t490*_t969*gaa*params->c_os[4] + (0.7e1 / 0.243e3)*_t2815*_t2816*_t345*_t48*_t490*_t969*gaa*params->c_os[3] - _t4944*_t4962 - _t4947*_t4962 - _t4948*_t4964 - _t4952*_t4964 - _t4953*_t4962 - _t4954*_t4964)) + _t2531;
  const double d4F_dna_dgbb3 = _t2*(_t100*_t2549 + _t134*_t2552 + _t53*(_t2161*_t4968 + _t2161*_t4970 + _t2161*_t4973 + _t2161*_t4977 + _t3490*_t4968 + _t3490*_t4970 + _t3490*_t4973 + _t3490*_t4977 - _t4947*_t4971 - _t4952*_t4975 - _t4953*_t4971 - _t4954*_t4975 - _t4965*_t4966 - _t4965*_t4974)) + _t2553;
  const double d4F_dnb_dgaa3 = _t2*(_t164*_t2514 + _t178*_t2521 + _t53*(-_t4594*_t4966 - _t4594*_t4974 - _t4947*_t4982 - _t4952*_t4984 - _t4953*_t4982 - _t4954*_t4984 + _t4978*_t4979 + _t4978*_t4980 + _t4979*_t4981 + _t4979*_t4983 + _t4979*_t4985 + _t4980*_t4981 + _t4980*_t4983 + _t4980*_t4985)) + _t2522;
  const double d4F_dnb_dgaa2_dgbb = _t2*(_t178*_t2526 + _t53*((0.5e1 / 0.6e1)*_hc15[1]*_t119*_t230*_t27*_t2830*_t47*_t564*gbb*params->c_os[4] + (0.5e1 / 0.6e1)*_hc15[1]*_t119*_t230*_t27*_t2830*_t48*_t564*gbb*params->c_os[3] - _t117*_t2170 - _t2138*_t4987 - _t2148*_t2175 - _t2148*_t4987 - _t2171 - _t2176 + (0.2e1 / 0.27e2)*_t230*_t27*_t47*_t564*_t980*_t993*_t994*gbb*params->c_os[4] + (0.2e1 / 0.27e2)*_t230*_t27*_t48*_t564*_t980*_t993*_t994*gbb*params->c_os[3] + (0.5e1 / 0.18e2)*_t230*_t2810*_t356*_t357*_t47*_t564*gbb*params->c_os[4] + (0.5e1 / 0.18e2)*_t230*_t2810*_t356*_t357*_t48*_t564*gbb*params->c_os[3] + (0.7e1 / 0.243e3)*_t230*_t2815*_t2816*_t47*_t564*_t969*gbb*params->c_os[4] + (0.7e1 / 0.243e3)*_t230*_t2815*_t2816*_t48*_t564*_t969*gbb*params->c_os[3] - _t4613*_t4986 - _t4613*_t4989 - _t4947*_t4988 - _t4952*_t4990 - _t4953*_t4988 - _t4954*_t4990)) + _t2527;
  const double d4F_dnb_dgaa_dgbb2 = _t2*(_t178*_t2530 + _t53*((0.5e1 / 0.6e1)*_hc15[1]*_t119*_t1513*_t27*_t2830*_t47*_t56*gbb*params->c_os[4] + (0.5e1 / 0.6e1)*_hc15[1]*_t119*_t1513*_t27*_t2830*_t48*_t56*gbb*params->c_os[3] + (0.2e1 / 0.27e2)*_t1513*_t27*_t47*_t56*_t980*_t993*_t994*gbb*params->c_os[4] + (0.2e1 / 0.27e2)*_t1513*_t27*_t48*_t56*_t980*_t993*_t994*gbb*params->c_os[3] + (0.5e1 / 0.18e2)*_t1513*_t2810*_t356*_t357*_t47*_t56*gbb*params->c_os[4] + (0.5e1 / 0.18e2)*_t1513*_t2810*_t356*_t357*_t48*_t56*gbb*params->c_os[3] + (0.7e1 / 0.243e3)*_t1513*_t2815*_t2816*_t47*_t56*_t969*gbb*params->c_os[4] + (0.7e1 / 0.243e3)*_t1513*_t2815*_t2816*_t48*_t56*_t969*gbb*params->c_os[3] - _t1737*_t4991 - _t1737*_t4993 - _t1737*_t4994 - _t190*_t4991 - _t190*_t4993 - _t190*_t4994 - _t4653*_t4989 - _t4944*_t4992 - _t4947*_t4992 - _t4952*_t4995 - _t4953*_t4992 - _t4954*_t4995)) + _t2531;
  const double d4F_dnb_dgbb3 = _hc14[54] + _t2*(_t160*_t2549 + _t178*_t2552 + _t41*(0.15e2*_hc11[2]*_hc12[5]*_t146*_t149*_t2535*_t490*params->c_ss[4]*tb + 0.3e1*_hc11[2]*_t146*_t172*_t2535*_t44*params->c_ss[4] + 0.3e1*_hc11[2]*_t146*_t172*_t2535*params->c_ss[3] + (0.1e1 / 0.2e1)*_hc11[2]*_t172*_t2535*params->c_ss[0] + 0.75e2*_hc12[5]*_t149*_t2535*_t490*_t503*_t504*params->c_ss[4]*tb - _t147*_t4998 - 0.60e2*_t154*_t5000 - 0.120e3*_t154*_t5002 - _t155*_t4998 + 0.15e2*_t172*_t2535*_t44*_t503*_t504*params->c_ss[4] + 0.15e2*_t172*_t2535*_t503*_t504*params->c_ss[3] - 0.75e2*_t1753*_t4664*_t517*_t788 - 0.5e1*_t1767*_t5004*_t787*tb - _t1772*_t3631*_t4921*_t787 - _t181*_t4996 - _t196*_t4996 - _t197*_t4996 - _t2506*_t5001 - _t2548*_t5001 - _t4932*_t4998 - _t4936*_t5000 - _t4939*_t5002 - _t4999*_t585 - _t4999*_t646 - 0.15e2*_t5003*_t647*tb) + _t53*((0.5e1 / 0.6e1)*_hc15[1]*_t119*_t27*_t2830*_t3688*_t47*gbb*params->c_os[4] + (0.5e1 / 0.6e1)*_hc15[1]*_t119*_t27*_t2830*_t3688*_t48*gbb*params->c_os[3] - _t117*_t5005 - _t117*_t5007 - _t126*_t5005 - _t126*_t5007 - _t2219 - _t2220 + (0.2e1 / 0.27e2)*_t27*_t3688*_t47*_t980*_t993*_t994*gbb*params->c_os[4] + (0.2e1 / 0.27e2)*_t27*_t3688*_t48*_t980*_t993*_t994*gbb*params->c_os[3] + (0.5e1 / 0.18e2)*_t2810*_t356*_t357*_t3688*_t47*gbb*params->c_os[4] + (0.5e1 / 0.18e2)*_t2810*_t356*_t357*_t3688*_t48*gbb*params->c_os[3] + (0.7e1 / 0.243e3)*_t2815*_t2816*_t3688*_t47*_t969*gbb*params->c_os[4] + (0.7e1 / 0.243e3)*_t2815*_t2816*_t3688*_t48*_t969*gbb*params->c_os[3] - _t4676*_t4986 - _t4676*_t4989 - _t4947*_t5006 - _t4952*_t5008 - _t4953*_t5006 - _t4954*_t5008)) + _t2553;
  const double d4F_dna_dgaa2_dta = _hc13[52] + _t2*(_t134*_t2568 + _t2558*_t92 + _t32*(0.18e2*_hc10[5]*_hc9[1]*_t590*_t67*_t70*_t762*params->c_ss[4] + 0.10e2*_hc10[9]*_hc9[1]*_t67*_t70*_t762*_t856*params->c_ss[4]*ta + 0.30e2*_hc9[1]*_t243*_t33*_t67*_t762*_t856*params->c_ss[4]*ta - _t113*_t4377*_t5011*_t902 - _t1592*_t4375*_t4511 - 0.120e3*_t1593*_t4374 - _t2113*_t5009 - _t2114*_t5012 - _t2237*_t2557*_t3763*_t764 - 0.150e3*_t2237*_t2755*_t4377 - 0.50e2*_t2237*_t4379 - _t4373*_t5010) + _t53*(_t1004*_t2732*_t5027 + (0.7e1 / 0.18e2)*_t1603*_t4434 + _t2120*_t5016 + _t2120*_t5019 + _t2129*_t5016 + _t2129*_t5019 + _t2135*_t5022 + _t2137*_t5022 + _t2732*_t5026 - _t4949*_t5021 - _t4949*_t5024 - _t4949*_t5028 - _t4955*_t5015 - _t4959*_t5015 - _t4961*_t5015 + _t5013*_t5014 + _t5017*_t5018 + _t5018*_t5020)) + _t2569;
  const double d4F_dna_dgaa2_dtb = _t2*(_t134*_t2573 + _t53*(_t1859*_t4434*_t5040 + (0.8e1 / 0.9e1)*_t1893*_t4424 + (0.8e1 / 0.3e1)*_t1893*_t4427 + _t215*_t4424*_t5029 + (0.8e1 / 0.9e1)*_t4427*_t706 + _t4598*_t5025*_t702 - _t4955*_t5030 - _t4959*_t5030 - _t4961*_t5030 - _t5021*_t5039 - _t5024*_t5039 - _t5028*_t5039 + _t5031*_t5032 + _t5032*_t5036 + _t5032*_t5041 + _t5034*_t5035 + _t5037*_t5038 + _t5038*_t5042)) + _t2574;
  const double d4F_dna_dgaa_dgbb_dta = _t2*(_t134*_t2579 + _t53*(_t138*_t2243*_t5027 + (0.13e2 / 0.54e2)*_t1603*_t5043 + (0.13e2 / 0.18e2)*_t1603*_t5044 + (0.13e2 / 0.18e2)*_t1621*_t5043 + (0.13e2 / 0.6e1)*_t1621*_t5044 + _t2120*_t5046 + _t2120*_t5047 + _t2129*_t5046 + _t2129*_t5047 + _t2135*_t5050 + _t2137*_t5050 - 0.2e1 / 0.3e1*_t4562*_t5048 - _t4955*_t5045 - _t4959*_t5045 - _t4961*_t5045 - _t5023*_t5051 + _t5026*_t5049 - 0.4e1 / 0.27e2*_t5051*_t997)) + _t2580;
  const double d4F_dna_dgaa_dgbb_dtb = _t2*(_t134*_t2586 + _t53*(-_t2119*_t3376*_t4579 + _t2269 + _t2270 + _t2272*_t3307*_t5056 + _t2277 + _t2279 + _t230*_t4586*_t5042 - _t4579*_t5023*_t600 - 0.2e1 / 0.3e1*_t4579*_t600*_t970 + _t4586*_t5055 + _t4586*_t5059 - _t4955*_t5052 - _t4959*_t5052 - _t4961*_t5052 + _t5031*_t5054 + _t5036*_t5054 + _t5041*_t5054 + _t5054*_t5057)) + _t2587;
  const double d4F_dna_dgbb2_dta = _t2*(_t134*_t2589 + _t53*(-_t4955*_t5061 - _t4959*_t5061 - _t4961*_t5061 - _t5021*_t5064 - _t5024*_t5064 - _t5028*_t5064 + _t5031*_t5060 + _t5031*_t5062 + _t5033*_t5063 + _t5036*_t5060 + _t5036*_t5062 + _t5037*_t5063 + _t5041*_t5060 + _t5041*_t5062 + _t5042*_t5063 + _t5057*_t5060 + _t5057*_t5062 + _t5058*_t5063)) + _t2590;
  const double d4F_dna_dgbb2_dtb = _t2*(_t100*_t2593 + _t134*_t2594 + _t53*(-_t1421*_t1990*_t5023 - _t4955*_t5065 - _t4959*_t5065 - _t4961*_t5065 - _t5021*_t5070 - _t5028*_t5070 + _t5031*_t5066 + _t5036*_t5066 + _t5041*_t5066 + _t5042*_t5071 + _t5057*_t5066 + _t5058*_t5071 + _t5067*_t5068 + _t5068*_t5069)) + _t2595;
  const double d4F_dnb_dgaa2_dta = _t2*(_t164*_t2558 + _t178*_t2568 + _t53*(-_t1189*_t2566*_t5023 + _t2185*_t348*_t4814 + _t4814*_t5073 + _t4815*_t5041 + _t4815*_t5057 - _t4955*_t5072 - _t4959*_t5072 - _t4961*_t5072 + _t5033*_t5074 + _t5037*_t5074 + _t5042*_t5074 + _t5058*_t5074 - _t5075*_t5076 - _t5076*_t5077)) + _t2569;
  const double d4F_dnb_dgaa2_dtb = _t2*(_t178*_t2573 + _t53*(_t1987*_t5056 - _t1988*_t230*_t5023*_t571 + _t1996*_t230*_t5027 + _t230*_t5073*_t751 - _t4439*_t5077*_t571 - _t4439*_t5079 - _t4439*_t5082 - _t4959*_t5080 - _t4961*_t5080 + _t5031*_t5078 + _t5036*_t5078 + _t5036*_t5081 + _t5041*_t5078 + _t5041*_t5081 + _t5055*_t753 + _t5057*_t5078 + _t5057*_t5081 + _t5059*_t753)) + _t2574;
  const double d4F_dnb_dgaa_dgbb_dta = _t2*(_t178*_t2579 + _t53*(_hc7[1]*_t5034*_t5084 + _t1603*_t2266*_t2289 + _t1621*_t2275*_t2289 + _t2122*_t2290 + _t2129*_t3307*_t5084 - _t2214*_t3384*_t4635 + _t2278*_t2296 - 0.2e1 / 0.3e1*_t3886*_t4633 - _t4635*_t5023*_t656 - _t4955*_t5083 - _t4959*_t5083 - _t4961*_t5083 + _t5031*_t5085 + _t5036*_t5085 + _t5041*_t5085 + _t5042*_t5086 + _t5057*_t5085 + _t5058*_t5086)) + _t2580;
  const double d4F_dnb_dgaa_dgbb_dtb = _t2*(_t178*_t2586 + _t53*(_t2120*_t5090 + _t2120*_t5091 + _t2129*_t5090 + _t2129*_t5091 + (0.13e2 / 0.6e1)*_t2182*_t365*_t571 + (0.13e2 / 0.18e2)*_t2183*_t365 + _t2331*_t5027*_t56 - _t4955*_t5088 - _t4959*_t5088 - _t4961*_t5088 - _t5075*_t5093 - _t5077*_t5093 + (0.13e2 / 0.54e2)*_t5087*_t562 + (0.13e2 / 0.18e2)*_t5087*_t571 + _t5089*_t5094 + _t5089*_t5096 + _t5089*_t5097 - _t5093*_t5095)) + _t2587;
  const double d4F_dnb_dgbb2_dta = _t2*(_t178*_t2589 + _t53*(_hc7[1]*_t5042*_t5100 + _t2010*_t4459*_t5040 + (0.8e1 / 0.9e1)*_t2039*_t4450 + (0.8e1 / 0.3e1)*_t2039*_t4452 + _t2045*_t4459*_t5025 + _t207*_t4450*_t5029 - _t210*_t2218*_t3351 - 0.2e1 / 0.3e1*_t2218*_t4308 + (0.8e1 / 0.9e1)*_t4452*_t731 - _t4955*_t5098 - _t4961*_t5098 + _t5031*_t5099 + _t5036*_t5099 + _t5041*_t5099 + _t5067*_t5100 + _t5069*_t5100 - _t5075*_t5101 - _t5077*_t5101)) + _t2590;
  const double d4F_dnb_dgbb2_dtb = _hc14[52] + _t2*(_t160*_t2593 + _t178*_t2594 + _t41*(0.18e2*_hc11[1]*_hc12[5]*_t146*_t149*_t647*_t787*params->c_ss[4] + 0.10e2*_hc11[1]*_hc12[9]*_t1414*_t146*_t149*_t787*params->c_ss[4]*tb + 0.30e2*_hc11[1]*_t1414*_t146*_t43*_t500*_t787*params->c_ss[4]*tb - _t1457*_t170*_t4498*_t5103 - _t1767*_t4495*_t4511 - _t2209*_t5009 - _t2210*_t5012 - _t2327*_t2557*_t4004*_t790 - 0.150e3*_t2327*_t3645*_t4498 - 0.50e2*_t2327*_t4500 - _t4493*_t5102 - 0.120e3*_t4494*_t4496) + _t53*(_t1427*_t5013*_t562 + _t1515*_t2129*_t3629 + _t1515*_t2181*_t3628 + _t1524*_t3629*_t5027 + _t2181*_t5104 + _t2185*_t5104 - _t3581*_t5079 - _t3581*_t5082 + _t3629*_t5094 + _t3629*_t5096 + _t3629*_t5097 + (0.7e1 / 0.18e2)*_t4459*_t562 - _t4959*_t5105 - _t4961*_t5105 + _t5017*_t5092 + _t5020*_t5092 - _t5077*_t5106 - _t5095*_t5106)) + _t2595;
  const double d4F_dna_dgaa_dta2 = _hc13[47] + _t2*(_t134*_t2602 + _t2597*_t92 + _t32*(-_t1591*_t5110*_t856 - _t1596*_t5113*_t856 - _t1806*_t352*_t5112 - _t2226*_t5011 - _t2228*_t5011 - _t249*_t5108*_t5111 - _t352*_t3770*_t596 - _t3752*_t3773*_t5114 - _t5108*_t5109*_t902) + _t5107*_t92 + _t53*((0.4e1 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[9]*_t119*_t27*_t2731*_t364*gaa*params->c_os[4] + (0.4e1 / 0.3e1)*_hc15[1]*_hc7[9]*_t106*_t119*_t27*_t2731*_t364*gaa*params->c_os[3] + (0.20e2 / 0.3e1)*_hc15[1]*_t119*_t27*_t2731*_t320*_t331*_t364*gaa*params->c_os[3] + (0.4e1 / 0.9e1)*_hc15[1]*_t119*_t27*_t2731*_t320*_t364*gaa*params->c_os[4] + (0.4e1 / 0.27e2)*_hc7[0]*_hc7[9]*_t2731*_t355*_t356*_t357*gaa*params->c_os[4] + (0.4e1 / 0.9e1)*_hc7[9]*_t106*_t2731*_t355*_t356*_t357*gaa*params->c_os[3] - 0.6e1*_t2241 - _t2362*_t5115 - _t2364*_t5115 - 0.30e2*_t2366 + (0.20e2 / 0.9e1)*_t2731*_t320*_t331*_t355*_t356*_t357*gaa*params->c_os[3] + (0.4e1 / 0.27e2)*_t2731*_t320*_t355*_t356*_t357*gaa*params->c_os[4] - _t2833*_t5116*_t618 - _t2842*_t5117 - _t2857*_t5117 - 0.100e3 / 0.3e1*_t2864*_t5116 - _t5116*_t5118*_t945)) + _t2603;
  const double d4F_dna_dgaa_dta_dtb = _t2*(_t134*_t2609 + _t53*((0.4e1 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[6]*_t119*_t18*_t27*_t364*_t864*gaa*params->c_os[4] + (0.20e2 / 0.3e1)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t18*_t27*_t331*_t364*_t864*gaa*params->c_os[3] + (0.4e1 / 0.9e1)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t18*_t27*_t364*_t864*gaa*params->c_os[4] + (0.4e1 / 0.3e1)*_hc15[1]*_hc7[6]*_t106*_t119*_t18*_t27*_t364*_t864*gaa*params->c_os[3] + (0.4e1 / 0.27e2)*_hc7[0]*_hc7[6]*_t18*_t355*_t356*_t357*_t864*gaa*params->c_os[4] + (0.20e2 / 0.9e1)*_hc7[1]*_hc7[5]*_t18*_t331*_t355*_t356*_t357*_t864*gaa*params->c_os[3] + (0.4e1 / 0.27e2)*_hc7[1]*_hc7[5]*_t18*_t355*_t356*_t357*_t864*gaa*params->c_os[4] + (0.4e1 / 0.9e1)*_hc7[6]*_t106*_t18*_t355*_t356*_t357*_t864*gaa*params->c_os[3] - _t2237*_t2242*_t4119 - _t2237*_t4121*_t5128 - _t2252*_t5124 - _t230*_t2604*_t5119 - 0.13e2 / 0.9e1*_t2379 - 0.65e2 / 0.3e1*_t2381 - _t4111*_t5120 - _t4115*_t5120 - _t5122*_t5123 - _t5123*_t5127 - _t5125*_t608)) + _t2610;
  const double d4F_dna_dgaa_dtb2 = _t2*(_t134*_t2611 + _t53*((0.4e1 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[2]*_t119*_t27*_t345*_t364*_t488*gaa*params->c_os[4] + (0.4e1 / 0.3e1)*_hc15[1]*_hc7[2]*_t106*_t119*_t27*_t345*_t364*_t488*gaa*params->c_os[3] + (0.20e2 / 0.3e1)*_hc15[1]*_t119*_t27*_t331*_t345*_t364*_t488*_t546*gaa*params->c_os[3] + (0.4e1 / 0.9e1)*_hc15[1]*_t119*_t27*_t345*_t364*_t488*_t546*gaa*params->c_os[4] + (0.4e1 / 0.27e2)*_hc7[0]*_hc7[2]*_t345*_t355*_t356*_t357*_t488*gaa*params->c_os[4] + (0.4e1 / 0.9e1)*_hc7[2]*_t106*_t345*_t355*_t356*_t357*_t488*gaa*params->c_os[3] - _t1667*_t2413 - _t2248*_t2387*_t603 - _t2251*_t847 - _t2254*_t3915*_t847 - _t2409 - _t2411 + (0.20e2 / 0.9e1)*_t331*_t345*_t355*_t356*_t357*_t488*_t546*gaa*params->c_os[3] + (0.4e1 / 0.27e2)*_t345*_t355*_t356*_t357*_t488*_t546*gaa*params->c_os[4] - _t3915*_t5131*_t848 - _t4783*_t604 - _t5121*_t5129 - _t5126*_t5129 - _t5130*_t608)) + _t2612;
  const double d4F_dna_dgbb_dta2 = _t2*(_t134*_t2613 + _t53*((0.4e1 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[9]*_t119*_t138*_t27*_t364*_t871*gaa*params->c_os[4] + (0.4e1 / 0.3e1)*_hc15[1]*_hc7[9]*_t106*_t119*_t138*_t27*_t364*_t871*gaa*params->c_os[3] + (0.20e2 / 0.3e1)*_hc15[1]*_t119*_t138*_t27*_t320*_t331*_t364*_t871*gaa*params->c_os[3] + (0.4e1 / 0.9e1)*_hc15[1]*_t119*_t138*_t27*_t320*_t364*_t871*gaa*params->c_os[4] + (0.4e1 / 0.27e2)*_hc7[0]*_hc7[9]*_t138*_t355*_t356*_t357*_t871*gaa*params->c_os[4] + (0.4e1 / 0.9e1)*_hc7[9]*_t106*_t138*_t355*_t356*_t357*_t871*gaa*params->c_os[3] + (0.20e2 / 0.9e1)*_t138*_t320*_t331*_t355*_t356*_t357*_t871*gaa*params->c_os[3] + (0.4e1 / 0.27e2)*_t138*_t320*_t355*_t356*_t357*_t871*gaa*params->c_os[4] - _t139*_t4816 - _t2260*_t2351 - _t2351*_t348*_t619 - _t2354*_t5134*_t816 - _t2357*_t5131*_t816 - _t3827*_t668 - _t5121*_t5133 - _t5126*_t5133 - _t5132*_t676*_t816)) + _t2614;
  const double d4F_dna_dgbb_dta_dtb = _t2*(_t134*_t2617 + _t53*((0.4e1 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[6]*_t119*_t230*_t27*_t364*_t742*gaa*params->c_os[4] + (0.20e2 / 0.3e1)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t230*_t27*_t331*_t364*_t742*gaa*params->c_os[3] + (0.4e1 / 0.9e1)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t230*_t27*_t364*_t742*gaa*params->c_os[4] + (0.4e1 / 0.3e1)*_hc15[1]*_hc7[6]*_t106*_t119*_t230*_t27*_t364*_t742*gaa*params->c_os[3] + (0.4e1 / 0.27e2)*_hc7[0]*_hc7[6]*_t230*_t355*_t356*_t357*_t742*gaa*params->c_os[4] + (0.20e2 / 0.9e1)*_hc7[1]*_hc7[5]*_t230*_t331*_t355*_t356*_t357*_t742*gaa*params->c_os[3] + (0.4e1 / 0.27e2)*_hc7[1]*_hc7[5]*_t230*_t355*_t356*_t357*_t742*gaa*params->c_os[4] - _hc7[10]*_t2280*_t667 + (0.4e1 / 0.9e1)*_hc7[6]*_t106*_t230*_t355*_t356*_t357*_t742*gaa*params->c_os[3] - _hc7[6]*_t2281 - _t102*_t2254*_t4587 - _t1339*_t2273*_t676 - _t1361*_t2283*_t676 - _t2271*_t5135 - _t2274*_t5135 - _t347*_t5126*_t5137 - _t4243*_t5135 - _t4587*_t5131*_t680 - _t5136*_t5137)) + _t2618;
  const double d4F_dna_dgbb_dtb2 = _t2*(_t100*_t2619*_t803 + _t100*_t2620 + _t134*_t2624 + _t53*(-_hc7[7]*_t5145*_t57*ta + _t1524*_t3923*_t5138 + _t2122*_t5139 + _t2122*_t5140 - _t2249*_t5143 - _t2254*_t5143 + _t2266*_t5139 + _t2266*_t5140 + _t2275*_t5144 + _t2278*_t5144 - _t2621*_t3519*_t5141 - _t2621*_t3539*_t5131 + (0.20e2 / 0.9e1)*_t3536*_t5138 - _t5121*_t5142 - _t5126*_t5142)) + _t2625;
  const double d4F_dnb_dgaa_dta2 = _t2*(_t164*_t2597 + _t164*_t5107 + _t178*_t2602 + _t53*(-_t1171*_t5136*_t914 - _t139*_t3077*_t5152 + (0.20e2 / 0.9e1)*_t1671*_t5153 + (0.20e2 / 0.3e1)*_t1739*_t5153 - _t2249*_t5150 - _t2254*_t5150 + _t2288*_t5147 + _t2288*_t5148 + _t2291*_t5147 + _t2291*_t5148 + _t2295*_t5151 + _t2297*_t5151 - _t2598*_t4144*_t5141*tb - _t2601*_t424*_t5131 - 0.50e2 / 0.3e1*_t3113*_t914)) + _t2603;
  const double d4F_dnb_dgaa_dta_dtb = _t2*(_t178*_t2609 + _t53*((0.4e1 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[6]*_t119*_t27*_t364*_t490*_t666*gbb*params->c_os[4] + (0.20e2 / 0.3e1)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t27*_t331*_t364*_t490*_t666*gbb*params->c_os[3] + (0.4e1 / 0.9e1)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t27*_t364*_t490*_t666*gbb*params->c_os[4] + (0.4e1 / 0.3e1)*_hc15[1]*_hc7[6]*_t106*_t119*_t27*_t364*_t490*_t666*gbb*params->c_os[3] + (0.4e1 / 0.27e2)*_hc7[0]*_hc7[6]*_t355*_t356*_t357*_t490*_t666*gbb*params->c_os[4] + (0.20e2 / 0.9e1)*_hc7[1]*_hc7[5]*_t331*_t355*_t356*_t357*_t490*_t666*gbb*params->c_os[3] + (0.4e1 / 0.27e2)*_hc7[1]*_hc7[5]*_t355*_t356*_t357*_t490*_t666*gbb*params->c_os[4] + (0.4e1 / 0.9e1)*_hc7[6]*_t106*_t355*_t356*_t357*_t490*_t666*gbb*params->c_os[3] - _t1966*_t4643 - _t2249*_t5154 - _t2254*_t5154 - _t2293*_t4630 - _t2294*_t4210 - _t2298*_t2607 - _t2299*_t4210 - _t4185*_t4636*_t5122 - _t4187*_t4630*_t618 - _t4642*_t743 - _t5131*_t753*_t807)) + _t2610;
  const double d4F_dnb_dgaa_dtb2 = _t2*(_t178*_t2611 + _t53*((0.4e1 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[2]*_t119*_t1421*_t27*_t364*_t56*gbb*params->c_os[4] + (0.4e1 / 0.3e1)*_hc15[1]*_hc7[2]*_t106*_t119*_t1421*_t27*_t364*_t56*gbb*params->c_os[3] + (0.20e2 / 0.3e1)*_hc15[1]*_t119*_t1421*_t27*_t331*_t364*_t546*_t56*gbb*params->c_os[3] + (0.4e1 / 0.9e1)*_hc15[1]*_t119*_t1421*_t27*_t364*_t546*_t56*gbb*params->c_os[4] + (0.4e1 / 0.27e2)*_hc7[0]*_hc7[2]*_t1421*_t355*_t356*_t357*_t56*gbb*params->c_os[4] + (0.4e1 / 0.9e1)*_hc7[2]*_t106*_t1421*_t355*_t356*_t357*_t56*gbb*params->c_os[3] + (0.20e2 / 0.9e1)*_t1421*_t331*_t355*_t356*_t357*_t546*_t56*gbb*params->c_os[3] + (0.4e1 / 0.27e2)*_t1421*_t355*_t356*_t357*_t546*_t56*gbb*params->c_os[4] - _t2481*_t348*_t633 - _t2483*_t5134*_t811 - _t2485*_t5131*_t811 - _t3969*_t744 - _t4859*_t57 - _t4863*_t57 - _t5121*_t5155 - _t5126*_t5155 - _t5132*_t751*_t811)) + _t2612;
  const double d4F_dnb_dgbb_dta2 = _t2*(_t178*_t2613 + _t53*((0.4e1 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[9]*_t119*_t236*_t27*_t364*_t564*gbb*params->c_os[4] + (0.4e1 / 0.3e1)*_hc15[1]*_hc7[9]*_t106*_t119*_t236*_t27*_t364*_t564*gbb*params->c_os[3] + (0.20e2 / 0.3e1)*_hc15[1]*_t119*_t236*_t27*_t320*_t331*_t364*_t564*gbb*params->c_os[3] + (0.4e1 / 0.9e1)*_hc15[1]*_t119*_t236*_t27*_t320*_t364*_t564*gbb*params->c_os[4] + (0.4e1 / 0.27e2)*_hc7[0]*_hc7[9]*_t236*_t355*_t356*_t357*_t564*gbb*params->c_os[4] - _hc7[1]*_t2315*_t2438 + (0.4e1 / 0.9e1)*_hc7[9]*_t106*_t236*_t355*_t356*_t357*_t564*gbb*params->c_os[3] - _t2309*_t2441 - _t2309*_t2442 - _t2310*_t2425 - _t2311*_t2438 - _t2312*_t831 - _t2314*_t5157 + (0.20e2 / 0.9e1)*_t236*_t320*_t331*_t355*_t356*_t357*_t564*gbb*params->c_os[3] + (0.4e1 / 0.27e2)*_t236*_t320*_t355*_t356*_t357*_t564*gbb*params->c_os[4] - 0.40e2 / 0.3e1*_t2445 - _t4254*_t5159 - _t5122*_t5156 - _t5127*_t5156)) + _t2614;
  const double d4F_dnb_dgbb_dta_dtb = _t2*(_t178*_t2617 + _t53*((0.4e1 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[6]*_t119*_t1427*_t16*_t27*_t364*gbb*params->c_os[4] + (0.20e2 / 0.3e1)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t1427*_t16*_t27*_t331*_t364*gbb*params->c_os[3] + (0.4e1 / 0.9e1)*_hc15[1]*_hc7[1]*_hc7[5]*_t119*_t1427*_t16*_t27*_t364*gbb*params->c_os[4] + (0.4e1 / 0.3e1)*_hc15[1]*_hc7[6]*_t106*_t119*_t1427*_t16*_t27*_t364*gbb*params->c_os[3] + (0.4e1 / 0.27e2)*_hc7[0]*_hc7[6]*_t1427*_t16*_t355*_t356*_t357*gbb*params->c_os[4] + (0.20e2 / 0.9e1)*_hc7[1]*_hc7[5]*_t1427*_t16*_t331*_t355*_t356*_t357*gbb*params->c_os[3] + (0.4e1 / 0.27e2)*_hc7[1]*_hc7[5]*_t1427*_t16*_t355*_t356*_t357*gbb*params->c_os[4] + (0.4e1 / 0.9e1)*_hc7[6]*_t106*_t1427*_t16*_t355*_t356*_t357*gbb*params->c_os[3] - _t2242*_t2327*_t4321 - _t2313*_t5124 - _t2314*_t5161 - _t2327*_t4322*_t5128 - _t2328*_t4313 - _t2328*_t4317 - _t2458*_t5119 - 0.13e2 / 0.9e1*_t2460 - 0.65e2 / 0.3e1*_t2462 - _t5122*_t5160 - _t5127*_t5160)) + _t2618;
  const double d4F_dnb_dgbb_dtb2 = _hc14[47] + _t2*(_t160*_t2620 + _t178*_t2624 + _t2324*_t2619*params->c_ss[4] + _t41*(-_t1457*_t5109*_t5162 - _t1765*_t5110*_t5163 - _t1770*_t5113*_t5163 - _t2065*_t5164*_t5165 - _t2319*_t5103 - _t2320*_t5103 - _t3637*_t5164*_t652 - _t3643*_t3998*_t4007*_t5114 - _t505*_t5111*_t5162) + _t53*((0.4e1 / 0.9e1)*_hc15[1]*_hc7[0]*_hc7[2]*_t119*_t27*_t3628*_t364*gbb*params->c_os[4] + (0.4e1 / 0.3e1)*_hc15[1]*_hc7[2]*_t106*_t119*_t27*_t3628*_t364*gbb*params->c_os[3] + (0.20e2 / 0.3e1)*_hc15[1]*_t119*_t27*_t331*_t3628*_t364*_t546*gbb*params->c_os[3] + (0.4e1 / 0.9e1)*_hc15[1]*_t119*_t27*_t3628*_t364*_t546*gbb*params->c_os[4] + (0.4e1 / 0.27e2)*_hc7[0]*_hc7[2]*_t355*_t356*_t357*_t3628*gbb*params->c_os[4] + (0.4e1 / 0.9e1)*_hc7[2]*_t106*_t355*_t356*_t357*_t3628*gbb*params->c_os[3] - _t1492*_t4003*_t5118 - 0.6e1*_t2330 - _t2486*_t5115 - _t2487*_t5115 - 0.30e2*_t2488 + (0.20e2 / 0.9e1)*_t331*_t355*_t356*_t357*_t3628*_t546*gbb*params->c_os[3] + (0.4e1 / 0.27e2)*_t355*_t356*_t357*_t3628*_t546*gbb*params->c_os[4] - _t3687*_t4003*_t618 - _t3691*_t5166 - _t3700*_t5166 - _t4254*_t5167)) + _t2625;
  const double d4F_dna_dta3 = _hc13[38] + _t2*(_t134*_t2638 + _t2630*_t92 + _t32*(-_hc10[14]*_t2338*_t921 - _hc10[14]*_t4028*_t72 - _t1817*_t2727*_t921 - 0.5e1*_t2336 - 0.20e2*_t2337*_t71 - 0.120e3*_t2341 - 0.180e3*_t2342 - _t2672*_t608*_t921 - _t2690*_t5170 - _t2695*_t5171 - 0.40e2*_t2708*_t4028 - 0.240e3*_t2724*_t4028 - 0.80e2*_t2725*_t4028 - _t2743*_t5172*_t673 - _t2753*_t4687*_t5172 - _t5168*_t874 - _t5169*_t880 - _t5172*_t5173*_t897) + _t53*(-_hc7[14]*_t111*_t4028 - _t2352*_t5181 - _t2353*_t5175 - _t2353*_t5183 - _t2356*_t5176 - _t2356*_t5184 - _t2360*_t5181 - _t2762*_t5170 - _t2764*_t5171 - _t2776*_t5170 - _t2787*_t5171 - _t2791*_t5171 - _t2833*_t5187*_t704 - _t2842*_t5188 - _t2857*_t5188 - 0.160e3 / 0.3e1*_t2864*_t5187 - _t4723*_t5182 - _t4732*_t5182 - _t5168*_t933 - _t5168*_t943 - _t5169*_t937 - _t5169*_t940 - _t5169*_t949 - _t5169*_t957 - _t5174*_t677 - _t5174*_t691 - _t5177*_t5178 - _t5178*_t5185 - _t5179*_t5180 - _t5180*_t5186 - _t5187*_t5189*_t945)) + _t2639;
  const double d4F_dna_dta2_dtb = _t2*(_t134*_t2651 + _t53*(-_t1854*_t670 - _t1856*_t670 - _t1857*_t2340 - _t1866*_t670 - _t1872*_t670 - _t1873*_t2340 - _t2240*_t2367*_t4119 - _t2240*_t4122*_t5214 - _t2339*_t4076 - _t2339*_t4077 - _t2339*_t4101 - _t2349*_t2372 - _t2350*_t5192 - _t2358*_t2372 - _t2359*_t5192 - _t4086*_t5200 - _t4090*_t5200 - _t4112*_t5210 - _t4116*_t5210 - _t5125*_t685 - _t5176*_t5203 - _t5177*_t5193 - _t5179*_t5204 - _t5184*_t5203 - _t5185*_t5193 - _t5186*_t5204 - _t5190*_t5194 - _t5190*_t677 - _t5190*_t691 - _t5191*_t694 - _t5191*_t700 - _t5195*_t678 - _t5195*_t682 - _t5196*_t5197 - _t5197*_t5206 - _t5198*_t5199 - _t5198*_t5205 - _t5198*_t5207 - _t5198*_t5209 - _t5201*_t5202 - _t5202*_t5208 - _t5211*_t5212 - _t5212*_t5213)) + _t2652;
  const double d4F_dna_dta_dtb2 = _t2*(_t134*_t2658 + _t53*(-_t104*_t2388 - _t108*_t2388 - _t115*_t5215 - _t1909*_t2396 - _t1909*_t2405 - _t1939*_t682*_t847 - _t2355*_t5217 - _t2361*_t5217 - _t2367*_t4250*_t847 - _t2373*_t2406 - _t2374*_t4764 - _t2374*_t4768 - _t2375*_t847 - _t2376*_t4764 - _t2376*_t4768 - _t2377*_t847 - _t2378*_t2387*_t348 - _t2388*_t681 - _t2391 - _t2393 - _t2394 - _t2397 - _t2398 - _t2400 - _t2402 - _t2404 - _t2405*_t389 - _t2407 - _t347*_t5214*_t5220*gaa - _t4751*_t669 - _t4752*_t671 - _t4753*_t669 - _t4754*_t671 - _t4755*_t671 - _t4759*_t669 - _t4765*_t671 - _t4766*_t669 - _t4767*_t671 - _t4769*_t671 - _t4771*_t5216 - _t4778*_t5216 - _t4782*_t609*_t684 - _t5130*_t685 - _t5179*_t5218 - _t5186*_t5218 - _t5211*_t5219 - _t5213*_t5219 - _t5215*_t677 - _t703*_t847)) + _t2659;
  const double d4F_dna_dtb3 = _t2*(_t100*_t2663 + _t134*_t2667 + _t53*(-_t115*_t5222 - _t1173*_t2664*_t705 - _t2664*_t709 - 0.8e1 / 0.3e1*_t2665*_t3506 - _t2665*_t423*_t5237 - _t2666*_t422*_t5238 - _t3456*_t5223 - _t3461*_t5223 - _t3470*_t5230 - _t3473*_t5230 - _t5176*_t5232 - _t5179*_t5233 - _t5184*_t5232 - _t5186*_t5233 - _t5194*_t5222 - _t5196*_t5226 - _t5206*_t5226 - _t5222*_t677 - _t5222*_t691 - _t5224*_t5225 - _t5225*_t5231 - _t5227*_t5228 - _t5227*_t5234 - _t5227*_t5235 - _t5227*_t5236 - _t5229*_t698 - _t5229*_t703)) + _t2668;
  const double d4F_dnb_dta3 = _t2*(_t164*_t2630 + _t178*_t2638 + _t53*(-_hc7[13]*_t111*_t5243 - _hc7[13]*_t171*_t5241 - _hc7[6]*_t3021*_t5242 - _t1168*_t2633*_t5237 - _t1189*_t2634*_t5238 - _t1963*_t5240 - _t2352*_t5245 - _t2360*_t5245 - _t2631*_t348*_t733 - _t2631*_t736 - _t2633*_t427*_t734*params->c_os[4] - _t2997*_t5242 - _t3001*_t5242 - _t3019*_t5242 - _t3224*_t5240 - _t5176*_t5247 - _t5179*_t5248 - _t5184*_t5247 - _t5186*_t5248 - _t5199*_t5246 - _t5205*_t5246 - _t5207*_t5246 - _t5209*_t5246 - _t5239*_t716*tb - _t5239*_t722 - _t5244*_t725 - _t5244*_t730)) + _t2639;
  const double d4F_dnb_dta2_dtb = _t2*(_t178*_t2651 + _t53*(-_t111*_t2437 - _t171*_t5250 - 0.80e2 / 0.3e1*_t1994*_t2432*gbb - _t1994*_t2443*_t5255 - _t2355*_t5252 - _t2361*_t5252 - _t2419*_t2450 - _t2419*_t2459*_t660 - _t2420 - _t2422 - _t2424 - _t2426 - _t2428*_t4187 - _t2429 - _t2431 - _t2432*_t5254*_t660 - _t2434 - _t2436 - _t2437*_t681 - _t2438*_t2453 - _t2438*_t2456 - _t2439 - _t2440 - _t2452*_t4877 - _t2452*_t4881 - _t2454*_t831 - _t2455*_t4877 - _t2455*_t4878 - _t2455*_t4881 - _t2457*_t831 - _t3237*_t5249 - _t3269*_t5249 - _t4868*_t745 - _t4869*_t747 - _t4870*_t745 - _t4872*_t747 - _t4874*_t745 - _t4878*_t50*_t747 - _t4879*_t747 - _t4880*_t745 - _t4882*_t5251 - _t4886*_t5251 - _t4888*_t660*_t755 - _t5157*_t735 - _t5159*_t5256 - _t5179*_t5253 - _t5186*_t5253 - _t5250*_t721 - _t730*_t831)) + _t2652;
  const double d4F_dnb_dta_dtb2 = _t2*(_t178*_t2658 + _t53*(-_t111*_t5257*tb - _t1421*_t4313*_t732 - _t2006*_t746 - _t2008*_t2470 - _t2009*_t746 - _t2016*_t746 - _t2021*_t2470 - _t2022*_t746 - _t2329*_t2443*_t4321 - _t2349*_t2451 - _t2350*_t5260 - _t2352*_t5261 - _t2358*_t2451 - _t2359*_t5260 - _t2360*_t5261 - _t2469*_t4286 - _t2469*_t4287 - _t2469*_t4306 - _t2480*_t5257 - _t3524*_t5269*_t732 - _t4294*_t5264 - _t4297*_t5264 - _t4322*_t4864*_t5256 - _t5161*_t735 - _t5176*_t5266 - _t5177*_t5259 - _t5179*_t5267 - _t5184*_t5266 - _t5185*_t5259 - _t5186*_t5267 - _t5201*_t5265 - _t5208*_t5265 - _t5213*_t5268*gbb - _t5228*_t5262 - _t5234*_t5262 - _t5235*_t5262 - _t5236*_t5262 - _t5254*_t5268 - _t5257*_t721 - _t5258*_t718 - _t5258*_t727 - _t5263*_t678 - _t5263*_t682)) + _t2659;
  const double d4F_dnb_dtb3 = _hc14[38] + _t2*(_t160*_t2663 + _t178*_t2667 + _t41*(-_t1433*_t5270 - _t1438*_t5271 - _t1452*_t5173*_t5274 - _t1473*_t2075*_t3624 - _t1473*_t2468*_t3587 - _t1473*_t3580*_t659 - 0.5e1*_t2467 - 0.120e3*_t2471 - 0.20e2*_t2472 - 0.180e3*_t2474 - _t3592*_t5272 - _t3596*_t5273 - 0.40e2*_t3613*_t4331 - 0.20e2 / 0.3e1*_t3617*_t4331 - 0.240e3*_t3622*_t4331 - 0.80e2*_t3623*_t4331 - _t3637*_t5274*_t673 - _t3643*_t4687*_t5274) + _t53*(-_hc7[4]*_t111*_t4331 - _t1485*_t5270 - _t1487*_t5271 - _t1490*_t5271 - _t1491*_t5270 - _t1495*_t5271 - _t1499*_t5271 - _t2352*_t5278 - _t2360*_t5278 - _t2480*_t5275 - _t2482*_t5175 - _t2482*_t5183 - _t2484*_t5176 - _t2484*_t5184 - _t3639*_t3687*_t732 - _t3639*_t4349*_t5189 - _t3649*_t5272 - _t3651*_t5273 - _t3658*_t5272 - _t3664*_t5273 - _t3667*_t5273 - _t3691*_t5280 - _t3700*_t5280 - _t4723*_t5279 - _t4732*_t5279 - _t5167*_t5256 - _t5177*_t5276 - _t5179*_t5277 - _t5185*_t5276 - _t5186*_t5277 - _t5275*_t721)) + _t2668;
  const double d4F_dgaa4 = _hc16[34] + _t2*(_t32*(-_t2494*_t2498 - _t2498*_t2501 - _t2498*_t2511 - _t5287*_t5288 + _t5287*_t5290 - _t5288*_t5294 - _t5288*_t5306 + _t5290*_t5294 + _t5290*_t5306 + _t5291*_t5293 + _t5295*_t68 + _t5295*_t75 - _t5296*_t5297 - 0.135e3 / 0.4e1*_t5297*_t74 + _t5298*_t768 + _t5298*_t772 + _t5299*_t5300 + _t5299*_t5305 + _t5300*_t5308 - _t5301*_t5302 + _t5301*_t5307 - _t5302*_t5309 + _t5303*_t5304 + (0.225e3 / 0.8e1)*_t5304*_t74 + _t5305*_t5308 + _t5307*_t5309) + _t53*(-_t5281*_t5282 - _t5281*_t5284 - _t5281*_t5285 - _t5281*_t5286 - _t5282*_t5283 - _t5283*_t5284 - _t5283*_t5285 - _t5283*_t5286));
  const double d4F_dgaa3_dgbb = _t5314*(-_t2517*_t5310 - _t2517*_t5311 - _t2517*_t5312 - _t2517*_t5313 - _t2519*_t5310 - _t2519*_t5311 - _t2519*_t5312 - _t2519*_t5313);
  const double d4F_dgaa2_dgbb2 = _t5314*(-_t117*_t2853*_t490*_t774 - _t2853*_t490*_t775 - _t4466*_t5315 - _t4466*_t5316 - _t4466*_t5317 - _t5315*_t778 - _t5316*_t778 - _t5317*_t778);
  const double d4F_dgaa_dgbb3 = _t5314*(-_t117*_t1427*_t2853*_t781 - _t1427*_t190*_t5286 - _t1737*_t5318 - _t1737*_t5319 - _t1737*_t5320 - _t190*_t5318 - _t190*_t5319 - _t190*_t5320);
  const double d4F_dgbb4 = _hc17[34] + _t2*(_t41*(_t147*_t5332 - 0.135e3 / 0.4e1*_t154*_t5333 + (0.225e3 / 0.8e1)*_t154*_t5338 + _t155*_t5332 - _t2493*_t5328 - _t2539*_t5328 - _t2546*_t5328 - _t5287*_t5325 + _t5287*_t5327 + _t5291*_t5330 - _t5296*_t5333 - _t5301*_t5337 + _t5301*_t5340 + _t5303*_t5338 - _t5325*_t5331 - _t5325*_t5341 + _t5327*_t5331 + _t5327*_t5341 + _t5334*_t768 + _t5334*_t797 + _t5335*_t5336 + _t5335*_t5339 + _t5336*_t5342 - _t5337*_t5343 + _t5339*_t5342 + _t5340*_t5343) + _t53*(-_t117*_t5321 - _t117*_t5322 - _t117*_t5323 - _t117*_t5324 - _t126*_t5321 - _t126*_t5322 - _t126*_t5323 - _t126*_t5324));
  const double d4F_dgaa3_dta = _hc16[32] + _t2*(_t32*(_t2232*_t2745*_t5346 + 0.9e1*_t2492*_t4942*_t805 + _t2504*_t4514*_t5347*_t857 + 0.3e1*_t2730*_t5346 - _t5344*_t5345*_t903 - _t5344*_t5347*_t911) + _t53*(_t5348*_t5349 + _t5348*_t5352 + _t5350*_t5351 + _t5350*_t5355 + _t5353*_t5354 + _t5353*_t5356));
  const double d4F_dgaa3_dtb = _t5314*((0.1e1 / 0.4e1)*_t1893*_t5357 + _t215*_t5357*_t5358 + _t5351*_t5359 + _t5354*_t5360 + _t5355*_t5359 + _t5356*_t5360);
  const double d4F_dgaa2_dgbb_dta = _t5314*((0.1e1 / 0.12e2)*_t2563*_t4562 + (0.1e1 / 0.4e1)*_t2566*_t4562 + _t5351*_t5361 + _t5354*_t5362 + _t5355*_t5361 + _t5356*_t5362);
  const double d4F_dgaa2_dgbb_dtb = _t5314*(_t5053*_t5364 + _t5053*_t5367 + _t5351*_t5365 + _t5354*_t5368 + _t5355*_t5365 + _t5356*_t5368);
  const double d4F_dgaa_dgbb2_dta = _t5314*(_t5349*_t5369 + _t5351*_t5370 + _t5352*_t5369 + _t5354*_t5371 + _t5355*_t5370 + _t5356*_t5371);
  const double d4F_dgaa_dgbb2_dtb = _t5314*(_t5351*_t5373 + _t5354*_t5374 + _t5355*_t5373 + _t5356*_t5374 + _t5364*_t5372 + _t5367*_t5372);
  const double d4F_dgbb3_dta = _t5314*((0.1e1 / 0.4e1)*_t2039*_t5375 + _t207*_t5358*_t5375 + _t5351*_t5376 + _t5354*_t5377 + _t5355*_t5376 + _t5356*_t5377);
  const double d4F_dgbb3_dtb = _hc17[32] + _t2*(_t41*(_t1415*_t4663*_t5347*_t788 - _t1458*_t5345*_t5378 - _t1466*_t5347*_t5378 + _t2232*_t3631*_t5379 + 0.9e1*_t5003*_t821 + 0.3e1*_t5004*_t5379) + _t53*(_t5351*_t5381 + _t5354*_t5382 + _t5355*_t5381 + _t5356*_t5382 + _t5363*_t5380 + _t5366*_t5380));
  const double d4F_dgaa2_dta2 = _hc16[27] + _t2*(_t32*(-_t1590*_t2554*_t5383 - _t1595*_t5009*_t5383 + _t2554*_t4376*_t5384 + _t2755*_t5012*_t5384 + _t3763*_t5009*_t5384 + _t4379*_t5169) + _t53*(-_t2749*_t5388 - _t2749*_t5392 - _t5385*_t5390 - 0.1e1 / 0.6e1*_t5385*_t999 - _t5386*_t986 - _t5386*_t990 - _t5387*_t986 - _t5387*_t990));
  const double d4F_dgaa2_dta_dtb = _t5314*(-_t2561*_t5393 - _t2565*_t5393 - _t2571*_t5393 - _t2572*_t5393 - _t5394*_t5395 - _t5395*_t5396 - _t5395*_t5397 - _t5395*_t5398);
  const double d4F_dgaa2_dtb2 = _t5314*(-_t2561*_t5399 - _t2565*_t5399 - _t2571*_t5399 - _t2572*_t5399 - _t5220*_t5394 - _t5220*_t5396 - _t5220*_t5397 - _t5220*_t5398);
  const double d4F_dgaa_dgbb_dta2 = _t5314*(-_t2560*_t5401 - _t2561*_t5400 - _t2562*_t4795*_t986 - _t2562*_t5401 - _t2565*_t5400 - _t359*_t4795*_t5390 - _t4795*_t5388 - _t4795*_t5392);
  const double d4F_dgaa_dgbb_dta_dtb = _t5314*(-_t2571*_t5404 - _t2572*_t5404 - _t2576*_t4573 - _t2578*_t4573 - _t5396*_t5405 - _t5397*_t5405 - _t5398*_t5405 - _t5402*_t5403);
  const double d4F_dgaa_dgbb_dtb2 = _t5314*(-_t1515*_t2562*_t5408 - _t2560*_t5407 - _t2561*_t5406 - _t2562*_t5407 - _t2565*_t5406 - _t5408*_t5409 - _t5408*_t5410 - _t5408*_t5411);
  const double d4F_dgbb2_dta2 = _t5314*(-_t2561*_t5412 - _t2565*_t5412 - _t2571*_t5412 - _t2572*_t5412 - _t5158*_t5394 - _t5158*_t5396 - _t5158*_t5397 - _t5158*_t5398);
  const double d4F_dgbb2_dta_dtb = _t5314*(-_t2561*_t5413 - _t2565*_t5413 - _t2571*_t5413 - _t2572*_t5413 - _t5269*_t5402 - _t5396*_t5414 - _t5397*_t5414 - _t5398*_t5414);
  const double d4F_dgbb2_dtb2 = _hc17[27] + _t2*(_t41*(-_t1765*_t2554*_t5415 - _t1770*_t5009*_t5415 + _t2554*_t4497*_t5416 + _t3645*_t5012*_t5416 + _t4004*_t5009*_t5416 + _t4500*_t5271) + _t53*(-_t2560*_t5418 - _t2561*_t5417 - _t2562*_t5418 - _t2565*_t5417 - _t2571*_t5417 - _t3639*_t5409 - _t3639*_t5410 - _t3639*_t5411));
  const double d4F_dgaa_dta3 = _hc16[18] + _t2*(_t345*_t3770*_t804 + _t3773*_t5419*_t5420 + 0.72e2*_t5112*_t5419 + _t53*(_t2841*_t5421 + _t369*_t5422 + _t5421*_t5423*_t945 + _t5421*_t5424*_t953 + _t5422*_t808));
  const double d4F_dgaa_dta2_dtb = _t5314*(_t1853*_t5152 + _t1868*_t2044*_t5168 + _t1868*_t2598*_t5425 + _t215*_t2601*_t5424 + _t2599*_t4111 + _t2599*_t4115 + _t2608*_t5149);
  const double d4F_dgaa_dta_dtb2 = _t5314*(_t122*_t2387*_t2605 + _t2387*_t2607 + _t2600*_t807*_t847 + _t2606*_t4782 + _t5424*_t807*_t848 + _t5425*_t5426 + _t5426*_t5427);
  const double d4F_dgaa_dtb3 = _t5314*(_t2664*_t812 + _t2664*_t813 + _t2665*_t3963 + _t2665*_t5423*_t811 + _t2666*_t5424*_t811);
  const double d4F_dgbb_dta3 = _t5314*(_t2631*_t817 + _t2631*_t818 + _t2633*_t3822 + _t2633*_t5423*_t816 + _t2634*_t5424*_t816);
  const double d4F_dgbb_dta2_dtb = _t5314*(_t2280*_t2419 + _t2419*_t2615 + _t2616*_t5255 + _t4587*_t5424*_t832 + _t4888*_t825 + _t5425*_t5428 + _t5427*_t5428);
  const double d4F_dgbb_dta_dtb2 = _t5314*(_t2005*_t5145 + _t2017*_t2621*_t5425 + _t2621*_t4322*_t5424 + _t2622*_t4313 + _t2622*_t4317 + _t2623*_t4320 + _t4911*_t5270);
  const double d4F_dgbb_dtb3 = _hc17[18] + _t2*(_t3637*_t5429*_t823 + _t3643*_t5420*_t5430 + 0.72e2*_t5165*_t5430 + _t53*(_t1492*_t5423*_t5431 + _t1496*_t5424*_t5431 + _t369*_t5432 + _t3690*_t5431 + _t5432*_t808));
  const double d4F_dta4 = _hc18[4] + _t2*(_t32*(_t1592*_t2628*_t2707 + _t1592*_t2629*_t2694 + _t1592*_t2672 + 0.144e3*_t1592*_t2724 + 0.48e2*_t1592*_t2725 + _t204*_t5433 + _t205*_t5433 + _t2690*_t5010 + _t2695*_t5434) + _t53*(_t208*_t5435 + _t216*_t5435 + _t2632*_t5440 + _t2636*_t5440 + _t2762*_t5010 + _t2764*_t5434 + _t2766*_t5434 + _t2776*_t5010 + _t2787*_t5434 + _t2791*_t5434 + _t5436*_t5437 + _t5437*_t5443 + _t5438*_t5439 + _t5439*_t5444 + _t5441*_t5442 + _t5442*_t5445));
  const double d4F_dta3_dtb = _t5314*(_t208*_t5446 + _t209*_t5446 + _t216*_t5446 + _t2627*_t4076 + _t2627*_t4077 + _t2627*_t4101 + _t2631*_t840 + _t2631*_t841 + _t4086*_t5448 + _t4086*_t5449 + _t4086*_t5454 + _t4090*_t5448 + _t4090*_t5449 + _t4090*_t5454 + _t5438*_t5452 + _t5444*_t5452 + _t5447*_t694 + _t5447*_t700 + _t5450*_t5451 + _t5450*_t5453 + _t5451*_t5455 + _t5453*_t5455);
  const double d4F_dta2_dtb2 = _t5314*(_hc7[10]*_t2395*_t2645 + _t2387*_t2427*_t2648 + _t2392*_t2644 + _t2395*_t2419*_t2648 + _t2401*_t2644 + _t2640*_t4750 + _t2641*_t4750 + _t2643*_t4764 + _t2643*_t4768 + _t2645*_t4764 + _t2645*_t4768 + _t2646*_t847 + _t2647*_t4750 + _t2649*_t4768 + _t2650*_t847 + _t2653*_t4877 + _t2654*_t831 + _t2655*_t831 + _t2656*_t831 + _t2657*_t831 + _t4752*_t829 + _t4754*_t829 + _t4755*_t829 + _t4759*_t828 + _t4770*_t5456 + _t4777*_t5456 + _t5438*_t5457 + _t5444*_t5457);
  const double d4F_dta_dtb3 = _t5314*(_t16*_t216*_t5221 + _t210*_t5224 + _t210*_t5231 + _t2660*_t4286 + _t2660*_t4287 + _t2660*_t4306 + _t4294*_t5458 + _t4294*_t5460 + _t4294*_t5464 + _t4297*_t5458 + _t4297*_t5460 + _t4297*_t5464 + _t5221*_t837 + _t5221*_t838 + _t5438*_t5462 + _t5444*_t5462 + _t5450*_t5461 + _t5450*_t5463 + _t5455*_t5461 + _t5455*_t5463 + _t5459*_t833 + _t5459*_t834);
  const double d4F_dtb4 = _hc19[4] + _t2*(_t41*(_t1767*_t203*_t3587 + _t1767*_t2661*_t3612 + _t1767*_t2662*_t3595 + _t1767*_t3580 + 0.4e1*_t1767*_t3617 + 0.144e3*_t1767*_t3622 + 0.48e2*_t1767*_t3623 + _t3592*_t5102 + _t3596*_t5465) + _t53*(_t208*_t5466 + _t216*_t5466 + _t2632*_t5469 + _t2636*_t5469 + _t3649*_t5102 + _t3651*_t5465 + _t3653*_t5465 + _t3658*_t5102 + _t3664*_t5465 + _t3667*_t5465 + _t5436*_t5467 + _t5438*_t5468 + _t5441*_t5470 + _t5443*_t5467 + _t5444*_t5468 + _t5445*_t5470));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 1] += d4F_dna3_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 2] += d4F_dna2_dnb_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 3] += d4F_dna2_dnb_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 4] += d4F_dna_dnb2_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 5] += d4F_dna_dnb2_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 6] += d4F_dnb3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 1] += d4F_dna2_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 4] += d4F_dna2_dgbb_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 5] += d4F_dna2_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 6] += d4F_dna_dnb_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 7] += d4F_dna_dnb_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 10] += d4F_dna_dnb_dgbb_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 11] += d4F_dna_dnb_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 12] += d4F_dnb2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 13] += d4F_dnb2_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 16] += d4F_dnb2_dgbb_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 1] += d4F_dna2_dta_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 2] += d4F_dna2_dtb2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 3] += d4F_dna_dnb_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 4] += d4F_dna_dnb_dta_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 5] += d4F_dna_dnb_dtb2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 6] += d4F_dnb2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 7] += d4F_dnb2_dta_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 1] += d4F_dna_dgaa2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 4] += d4F_dna_dgaa_dgbb_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 5] += d4F_dna_dgaa_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 10] += d4F_dna_dgbb2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 11] += d4F_dna_dgbb2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 12] += d4F_dnb_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 13] += d4F_dnb_dgaa2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 16] += d4F_dnb_dgaa_dgbb_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 17] += d4F_dnb_dgaa_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 22] += d4F_dnb_dgbb2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 1] += d4F_dna_dgaa_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 2] += d4F_dna_dgaa_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 6] += d4F_dna_dgbb_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 7] += d4F_dna_dgbb_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 8] += d4F_dna_dgbb_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 9] += d4F_dnb_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 10] += d4F_dnb_dgaa_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 11] += d4F_dnb_dgaa_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 15] += d4F_dnb_dgbb_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 16] += d4F_dnb_dgbb_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 1] += d4F_dna_dta2_dtb;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 2] += d4F_dna_dta_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 3] += d4F_dna_dtb3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 4] += d4F_dnb_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 5] += d4F_dnb_dta2_dtb;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 6] += d4F_dnb_dta_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 1] += d4F_dgaa3_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 4] += d4F_dgaa2_dgbb_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 5] += d4F_dgaa2_dgbb_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 10] += d4F_dgaa_dgbb2_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 11] += d4F_dgaa_dgbb2_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 18] += d4F_dgbb3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 1] += d4F_dgaa2_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 2] += d4F_dgaa2_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 6] += d4F_dgaa_dgbb_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 7] += d4F_dgaa_dgbb_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 8] += d4F_dgaa_dgbb_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 15] += d4F_dgbb2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 16] += d4F_dgbb2_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 1] += d4F_dgaa_dta2_dtb;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 2] += d4F_dgaa_dta_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 3] += d4F_dgaa_dtb3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 8] += d4F_dgbb_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 9] += d4F_dgbb_dta2_dtb;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 10] += d4F_dgbb_dta_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 1] += d4F_dta3_dtb;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 2] += d4F_dta2_dtb2;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 3] += d4F_dta_dtb3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
#endif
#endif
}
#endif