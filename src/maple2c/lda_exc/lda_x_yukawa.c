/*
  Generated from python/lda_exc/lda_x_yukawa.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_x_yukawa
*/

#ifndef _LDA_X_YUKAWA_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void att_yuk_aux1(const xc_func_type *p, double a, double *out) {

#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = (a * a);
  const double _t2 = _t1 + 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = (0.1e1 / (_t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = (0.1e1 / (_t2 * _t2 * _t2));
#endif

  const double f = atan2(0.1e1, a);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -0.1e1/_t2;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = 0.2e1*_t3*a;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -0.8e1*_t1*_t4 + 0.2e1*_t3;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -0.24e2*_t4*a + 0.48e2*(a * a * a)/(_t2 * _t2 * _t2 * _t2);
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void att_yuk_aux2(const xc_func_type *p, double a, double *out) {

  const double _t1 = (0.1e1 / (a * a));
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = pow(a, -0.6e1);
  const double _t5 = (0.1e1 / (_t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = (0.1e1 / (_t2 * _t2 * _t2));
#endif

  const double f = xc_log1p(_t1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -0.2e1*_t3/(a * a * a);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = 0.6e1*_t3/(a * a * a * a) - 0.4e1*_t4*_t5;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -0.24e2*_t3/pow(a, 0.5e1) + 0.36e2*_t5/pow(a, 0.7e1) - 0.16e2*_t6/pow(a, 0.9e1);
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = 0.120e3*_t3*_t4 - 0.300e3*_t5/pow(a, 0.8e1) + 0.288e3*_t6/pow(a, 0.10e2) - 0.96e2/((_t2 * _t2 * _t2 * _t2)*pow(a, 0.12e2));
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void att_yuk_aux3(const xc_func_type *p, double a, double *out) {


  const double f = (a * a) + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = 0.2e1*a;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = 0.2e1;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = 0;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = 0;
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void attenuation_yukawa0(const xc_func_type *p, double a, double *out) {

  double _hc0[5];
  att_yuk_aux3(p, a, _hc0);
  double _hc1[5];
  att_yuk_aux2(p, a, _hc1);
  double _hc2[5];
  att_yuk_aux1(p, a, _hc2);
  const double _t1 = _hc0[0] + 0.2e1;
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = 0.1e1 - _t2;
  const double _t4 = (0.1e1 / 0.4e1)*a;
  const double _t5 = (0.8e1 / 0.3e1)*a;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _hc0[1]*_hc1[0];
  const double _t7 = _hc1[1]*_t1;
  const double _t8 = -_t6 - _t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _hc0[2]*_hc1[0];
  const double _t10 = _hc0[1]*_hc1[1];
  const double _t11 = _hc1[2]*_t1;
  const double _t12 = -0.2e1*_t10 - _t11 - _t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = 0.3e1*_hc0[1]*_hc1[2] + 0.3e1*_hc0[2]*_hc1[1] + _hc1[3]*_t1;
  const double _t14 = -_t13;
#endif

  const double f = -_t5*(_hc2[0] + _t3*_t4) + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -0.8e1 / 0.3e1*_hc2[0] - 0.2e1 / 0.3e1*_t3*a - _t5*(_hc2[1] - 0.1e1 / 0.4e1*_t2 + _t4*_t8 + 0.1e1 / 0.4e1);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = (0.4e1 / 0.3e1)*_hc1[0]*_t1 - 0.16e2 / 0.3e1*_hc2[1] - _t5*(_hc2[2] + (0.1e1 / 0.4e1)*_t12*a - 0.1e1 / 0.2e1*_t6 - 0.1e1 / 0.2e1*_t7) - 0.4e1 / 0.3e1*_t8*a - 0.4e1 / 0.3e1;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = 0.4e1*_hc0[1]*_hc1[0] + 0.4e1*_hc1[1]*_t1 - 0.8e1*_hc2[2] - 0.2e1*_t12*a - _t5*(_hc2[3] - 0.3e1 / 0.2e1*_t10 - 0.3e1 / 0.4e1*_t11 + (0.1e1 / 0.4e1)*_t14*a - 0.3e1 / 0.4e1*_t9);
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -0.32e2 / 0.3e1*_hc2[3] + 0.16e2*_t10 + 0.8e1*_t11 - _t14*_t5 - _t5*(_hc2[4] - _t13 + (0.1e1 / 0.4e1)*a*(-0.4e1*_hc0[1]*_hc1[3] - 0.6e1*_hc0[2]*_hc1[2] - _hc1[4]*_t1)) + 0.8e1*_t9;
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void attenuation_yukawa(const xc_func_type *p, double a, double *out) {

  const double _t1 = a > 1.9199999999999999;
  const double _t2 = a >= 1.9199999999999999;
  const double _t3 = my_piecewise3(_t1, a, 1.9199999999999999);
  const double _t4 = pow(_t3, -0.34e2);
  const double _t5 = pow(_t3, -0.32e2);
  const double _t6 = pow(_t3, -0.30e2);
  const double _t7 = pow(_t3, -0.28e2);
  const double _t8 = pow(_t3, -0.26e2);
  const double _t9 = pow(_t3, -0.24e2);
  const double _t10 = pow(_t3, -0.22e2);
  const double _t11 = pow(_t3, -0.20e2);
  const double _t12 = pow(_t3, -0.18e2);
  const double _t13 = pow(_t3, -0.16e2);
  const double _t14 = pow(_t3, -0.14e2);
  const double _t15 = pow(_t3, -0.12e2);
  const double _t16 = pow(_t3, -0.10e2);
  const double _t17 = pow(_t3, -0.8e1);
  const double _t18 = pow(_t3, -0.6e1);
  const double _t19 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t21 = pow(_t3, -0.35e2);
  const double _t22 = pow(_t3, -0.33e2);
  const double _t23 = pow(_t3, -0.31e2);
  const double _t24 = pow(_t3, -0.29e2);
  const double _t25 = pow(_t3, -0.27e2);
  const double _t26 = pow(_t3, -0.25e2);
  const double _t27 = pow(_t3, -0.23e2);
  const double _t28 = pow(_t3, -0.21e2);
  const double _t29 = pow(_t3, -0.19e2);
  const double _t30 = pow(_t3, -0.17e2);
  const double _t31 = pow(_t3, -0.15e2);
  const double _t32 = pow(_t3, -0.13e2);
  const double _t33 = pow(_t3, -0.11e2);
  const double _t34 = pow(_t3, -0.9e1);
  const double _t35 = pow(_t3, -0.7e1);
  const double _t36 = pow(_t3, -0.5e1);
  const double _t37 = my_piecewise3(_t1, 0, 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = pow(_t3, -0.36e2);
  const double _t39 = (_t20 * _t20);
  const double _t40 = (0.2e1 / 0.3e1)*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = (_t20 * _t20 * _t20);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = (_t20 * _t20 * _t20 * _t20);
#endif
  double _hc0[5];
  attenuation_yukawa0(p, my_piecewise3(_t1, 1.9199999999999999, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.1794e4)*_t10 - 0.1e1 / 0.1386e4*_t11 + (0.1e1 / 0.1045e4)*_t12 - 0.1e1 / 0.765e3*_t13 + (0.1e1 / 0.540e3)*_t14 - 0.1e1 / 0.364e3*_t15 + (0.1e1 / 0.231e3)*_t16 - 0.1e1 / 0.135e3*_t17 + (0.1e1 / 0.70e2)*_t18 - 0.1e1 / 0.30e2*_t19 + (0.1e1 / 0.5985e4)*_t4 - 0.1e1 / 0.5049e4*_t5 + (0.1e1 / 0.4216e4)*_t6 - 0.1e1 / 0.3480e4*_t7 + (0.1e1 / 0.2835e4)*_t8 - 0.1e1 / 0.2275e4*_t9 + (0.1e1 / 0.9e1)/(_t3 * _t3), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, -0.34e2 / 0.5985e4*_t20*_t21 + (0.32e2 / 0.5049e4)*_t20*_t22 - 0.15e2 / 0.2108e4*_t20*_t23 + (0.7e1 / 0.870e3)*_t20*_t24 - 0.26e2 / 0.2835e4*_t20*_t25 + (0.24e2 / 0.2275e4)*_t20*_t26 - 0.11e2 / 0.897e3*_t20*_t27 + (0.10e2 / 0.693e3)*_t20*_t28 - 0.18e2 / 0.1045e4*_t20*_t29 + (0.16e2 / 0.765e3)*_t20*_t30 - 0.7e1 / 0.270e3*_t20*_t31 + (0.3e1 / 0.91e2)*_t20*_t32 - 0.10e2 / 0.231e3*_t20*_t33 + (0.8e1 / 0.135e3)*_t20*_t34 - 0.3e1 / 0.35e2*_t20*_t35 + (0.2e1 / 0.15e2)*_t20*_t36 - 0.2e1 / 0.9e1*_t20/(_t3 * _t3 * _t3), _hc0[1]*_t37);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t2, -0.10e2 / 0.33e2*_t10*_t39 + (0.18e2 / 0.55e2)*_t11*_t39 - 0.16e2 / 0.45e2*_t12*_t39 + (0.7e1 / 0.18e2)*_t13*_t39 - 0.3e1 / 0.7e1*_t14*_t39 + (0.10e2 / 0.21e2)*_t15*_t39 - 0.8e1 / 0.15e2*_t16*_t39 + (0.3e1 / 0.5e1)*_t17*_t39 - _t18*_t40 + _t19*_t40 + (0.34e2 / 0.171e3)*_t38*_t39 - 0.32e2 / 0.153e3*_t39*_t4 + (0.15e2 / 0.68e2)*_t39*_t5 - 0.7e1 / 0.30e2*_t39*_t6 + (0.26e2 / 0.105e3)*_t39*_t7 - 0.24e2 / 0.91e2*_t39*_t8 + (0.11e2 / 0.39e2)*_t39*_t9, _hc0[2]*(_t37 * _t37));
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t2, (0.64e2 / 0.9e1)*_t21*_t41 - 0.120e3 / 0.17e2*_t22*_t41 + 0.7e1*_t23*_t41 - 0.104e3 / 0.15e2*_t24*_t41 + (0.48e2 / 0.7e1)*_t25*_t41 - 0.88e2 / 0.13e2*_t26*_t41 + (0.20e2 / 0.3e1)*_t27*_t41 - 0.72e2 / 0.11e2*_t28*_t41 + (0.32e2 / 0.5e1)*_t29*_t41 - 0.56e2 / 0.9e1*_t30*_t41 + 0.6e1*_t31*_t41 - 0.40e2 / 0.7e1*_t32*_t41 + (0.16e2 / 0.3e1)*_t33*_t41 - 0.24e2 / 0.5e1*_t34*_t41 + 0.4e1*_t35*_t41 - 0.8e1 / 0.3e1*_t36*_t41 - 0.136e3 / 0.19e2*_t41/pow(_t3, 0.37e2), _hc0[3]*(_t37 * _t37 * _t37));
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t2, (0.1512e4 / 0.11e2)*_t10*_t42 - 0.608e3 / 0.5e1*_t11*_t42 + (0.952e3 / 0.9e1)*_t12*_t42 - 0.90e2*_t13*_t42 + (0.520e3 / 0.7e1)*_t14*_t42 - 0.176e3 / 0.3e1*_t15*_t42 + (0.216e3 / 0.5e1)*_t16*_t42 - 0.28e2*_t17*_t42 + (0.40e2 / 0.3e1)*_t18*_t42 - 0.2240e4 / 0.9e1*_t38*_t42 + (0.3960e4 / 0.17e2)*_t4*_t42 - 0.217e3*_t42*_t5 + (0.3016e4 / 0.15e2)*_t42*_t6 - 0.1296e4 / 0.7e1*_t42*_t7 + (0.2200e4 / 0.13e2)*_t42*_t8 - 0.460e3 / 0.3e1*_t42*_t9 + (0.5032e4 / 0.19e2)*_t42/pow(_t3, 0.38e2), _hc0[4]*(_t37 * _t37 * _t37 * _t37));
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_x_yukawa_spin(const xc_func_type *p, double rs, double z, double *out) {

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
  attenuation_yukawa(p, (0.1e1 / 0.6e1)*M_CBRT3*_t1*_t4*_t6, _hc1);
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

GPU_DEVICE_FUNCTION static inline void f_lda_x_yukawa(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  lda_x_yukawa_spin(p, rs, z, _hc0);
  double _hc1[15];
  lda_x_yukawa_spin(p, rs, -z, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1] - _hc1[1];
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[2] + _hc1[2];
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[3] - _hc1[3];
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc0[4] + _hc1[4];
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5] + _hc1[5];
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[6] - _hc1[6];
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[7] + _hc1[7];
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[8] - _hc1[8];
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9] + _hc1[9];
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[10] - _hc1[10];
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc0[11] + _hc1[11];
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12] + _hc1[12];
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[13] - _hc1[13];
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[14] + _hc1[14];
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_x_yukawa_spin_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = M_CBRT3*_t4;
  const double _t6 = _t5/rs;
  const double _t7 = _t3*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (rs * rs));
  const double _t11 = _t3*_t5;
  const double _t12 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t13 = _t12*_t6;
  const double _t14 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = (0.3e1 / 0.8e1)/(rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = (0.1e1 / (rs * rs * rs * rs));
  const double _t20 = _t17*_t5;
  const double _t21 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t22 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
#endif
  double _hc0[5];
  attenuation_yukawa(p, (0.1e1 / 0.6e1)*M_CBRT3*_t1*_t2*p->cam_omega*rs, _hc0);
  const double _t8 = _hc0[0]*_t2;
  const double _t9 = (0.3e1 / 0.16e2)*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _hc0[1]*_t14*p->cam_omega;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _t11*_t8;
  const double _t18 = _hc0[2]*_t1*((p->cam_omega) * (p->cam_omega))/M_PI;
#endif

  const double f = -_t7*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t10*_t11*_t9 - 0.1e1 / 0.16e2*_t13*_t15;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.1e1 / 0.8e1)*M_CBRT3*_hc0[1]*_t10*_t12*_t14*_t4*p->cam_omega - _t16*_t17 - 0.1e1 / 0.32e2*_t18*_t6;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.1e1 / 0.96e2*_hc0[3]*_t21*_t22*_t7 + (0.3e1 / 0.32e2)*_t10*_t18*_t5 - _t12*_t15*_t20 + (0.9e1 / 0.8e1)*_t16*_t19;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = (0.3e1 / 0.2e1)*M_CBRT3*_hc0[1]*_t12*_t14*_t19*_t4*p->cam_omega + (0.1e1 / 0.24e2)*M_CBRT3*_hc0[3]*_t10*_t21*_t22*_t3*_t4 - 0.1e1 / 0.288e3*_hc0[4]*_t13*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(M_PI * M_CBRTPI * M_CBRTPI) - 0.9e1 / 0.2e1*_t16/pow(rs, 0.5e1) - _t18*_t20;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_lda_x_yukawa_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_x_yukawa_spin_z0(p, rs, _hc0);

  const double f = 0.2e1*_hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.2e1*_hc0[1];
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.2e1*_hc0[2];
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.2e1*_hc0[3];
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.2e1*_hc0[4];
  out[4] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _LDA_X_YUKAWA_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "lda_x_yukawa.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "lda_x_yukawa.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "lda_x_yukawa.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "lda_x_yukawa.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "lda_x_yukawa.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "lda_x_yukawa.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "lda_x_yukawa.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "lda_x_yukawa.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "lda_x_yukawa.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "lda_x_yukawa.c"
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

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = _t3/POW_1_3(na);
  double _hc0[5];
  f_lda_x_yukawa_z0(p, (0.1e1 / 0.2e1)*_t4, _hc0);
  const double zk = _hc0[0];
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[1]*_t4;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
#endif
#if _KMAX >= 2
  const double _t6 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t7 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t5 = _hc0[1]*_t3;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_hc0[2]*_t6*_t7/(na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.9e1*_t5/(na * POW_1_3(na));
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
#endif
#if _KMAX >= 3
  const double _t8 = _hc0[3]/M_PI;
  const double _t9 = _hc0[2]*_t6*_t7;
  const double d3F_dna3 = (0.4e1 / 0.27e2)*_hc0[1]*_t1*_t2/(na * na * POW_1_3(na)) - 0.1e1 / 0.36e2*_t8/(na * na * na) - 0.1e1 / 0.36e2*_t9/(na * na * POW_1_3(na) * POW_1_3(na));
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = (0.1e1 / 0.216e3)*_hc0[4]*_t1/((M_PI * M_CBRTPI)*(na * na * na * na * POW_1_3(na))) - 0.28e2 / 0.81e2*_t5/(na * na * na * POW_1_3(na)) + (0.1e1 / 0.9e1)*_t8/(na * na * na * na) + (0.4e1 / 0.81e2)*_t9/(na * na * na * POW_1_3(na) * POW_1_3(na));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  double _hc0[15];
  f_lda_x_yukawa(p, _t5/POW_1_3(_t1), _t6*_t7, _hc0);
  const double zk = _hc0[0];
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t9 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t10 = (0.1e1 / 0.6e1)*_t9;
  const double _t12 = (0.1e1 / (_t1 * _t1));
  const double _t13 = _t12*_t6;
  const double _t14 = -_t13 + _t7;
  const double _t16 = -_t13 - _t7;
  const double _t8 = _hc0[5]*_t4;
  const double _t11 = -_t10*_t8;
  const double _t15 = _hc0[1]*_t14;
  const double _t17 = _hc0[1]*_t16;
  const double dF_dna = _hc0[0] + _t1*(_t11 + _t15);
  const double dF_dnb = _hc0[0] + _t1*(_t11 + _t17);
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
#endif
#if _KMAX >= 2
  const double _t18 = (0.1e1 / 0.3e1)*_t9;
  const double _t20 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t21 = (0.2e1 / 0.9e1)*_t20;
  const double _t23 = 0.2e1*_t12;
  const double _t24 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t25 = 0.2e1*_t24;
  const double _t26 = _t25*_t6;
  const double _t27 = -_t23 + _t26;
  const double _t29 = _t10*_t4;
  const double _t40 = _t23 + _t26;
  const double _t19 = -_t18*_t8;
  const double _t22 = _t21*_t8;
  const double _t28 = _hc0[1]*_t27;
  const double _t30 = -_hc0[6]*_t29;
  const double _t31 = _hc0[2]*_t14 + _t30;
  const double _t32 = _t14*_t31;
  const double _t33 = -_hc0[9]*_t29;
  const double _t34 = _hc0[6]*_t14 + _t33;
  const double _t35 = _t28 - _t29*_t34 + _t32;
  const double _t36 = _hc0[2]*_t16 + _t30;
  const double _t37 = _t14*_t36;
  const double _t38 = _hc0[6]*_t16 + _t33;
  const double _t39 = _t22 - _t29*_t38;
  const double _t41 = _hc0[1]*_t40;
  const double _t42 = _t16*_t36;
  const double _t43 = _t41 + _t42;
  const double d2F_dna2 = _t1*(_t22 + _t35) + 0.2e1*_t15 + _t19;
  const double d2F_dna_dnb = _t1*(_hc0[1]*_t26 + _t37 + _t39) + _t15 + _t17 + _t19;
  const double d2F_dnb2 = _t1*(_t39 + _t43) + 0.2e1*_t17 + _t19;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
#endif
#if _KMAX >= 3
  const double _t44 = (0.2e1 / 0.3e1)*_t20;
  const double _t46 = _t5*_t9;
  const double _t47 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t48 = (0.14e2 / 0.27e2)*_t47;
  const double _t52 = (0.4e1 / 0.9e1)*_t20;
  const double _t54 = 0.6e1*_t24;
  const double _t55 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t56 = _t55*_t6;
  const double _t57 = 0.6e1*_t56;
  const double _t58 = _t54 - _t57;
  const double _t60 = _t21*_t4;
  const double _t68 = 0.2e1*_t27;
  const double _t74 = 0.2e1*_t24 - _t57;
  const double _t86 = 0.4e1*_t24;
  const double _t93 = -_t54 - _t57;
  const double _t45 = _t44*_t8;
  const double _t49 = _t48*_t8;
  const double _t50 = -_t49;
  const double _t51 = _t34*_t4;
  const double _t53 = _t51*_t52;
  const double _t59 = _hc0[1]*_t58;
  const double _t61 = _hc0[6]*_t60;
  const double _t62 = _hc0[10]*_t29;
  const double _t63 = _hc0[7]*_t14 - _t62;
  const double _t64 = -_hc0[7]*_t29;
  const double _t65 = _hc0[3]*_t14 + _t64;
  const double _t66 = _hc0[2]*_t27 + _t14*_t65 - _t29*_t63 + _t61;
  const double _t67 = _t14*_t66;
  const double _t69 = _hc0[9]*_t60;
  const double _t70 = -_hc0[12]*_t29;
  const double _t71 = _hc0[10]*_t14 + _t70;
  const double _t72 = _hc0[6]*_t27 + _t14*_t63 - _t29*_t71 + _t69;
  const double _t73 = -_t29*_t72 + _t31*_t68 + _t59 + _t67;
  const double _t75 = _hc0[1]*_t74;
  const double _t76 = _t27*_t36;
  const double _t77 = _hc0[7]*_t16 - _t62;
  const double _t78 = _hc0[10]*_t16 + _t70;
  const double _t79 = -_t29*_t78 + _t69;
  const double _t80 = _hc0[6]*_t26 + _t14*_t77 + _t79;
  const double _t81 = _hc0[3]*_t16 + _t64;
  const double _t82 = -_t29*_t77 + _t61;
  const double _t83 = _hc0[2]*_t26 + _t14*_t81 + _t82;
  const double _t84 = _t14*_t83;
  const double _t85 = _t38*_t4;
  const double _t87 = _hc0[1]*_t86;
  const double _t88 = 0.2e1*_t37 + _t6*_t87;
  const double _t89 = _hc0[6]*_t40 + _t16*_t77 + _t79;
  const double _t90 = _t29*_t89;
  const double _t91 = _hc0[2]*_t40 + _t16*_t81 + _t82;
  const double _t92 = -_t38*_t46 + _t45;
  const double _t94 = _hc0[1]*_t93;
  const double _t95 = _t16*_t91;
  const double _t96 = 0.2e1*_t36;
  const double _t97 = _t40*_t96 + _t94 + _t95;
  const double d3F_dna3 = _t1*(_t50 + _t53 + _t73) + 0.3e1*_t28 + 0.3e1*_t32 - _t34*_t46 + _t45;
  const double d3F_dna2_dnb = _t1*(_t26*_t31 - _t29*_t80 + _t34*_t60 + _t38*_t60 + _t50 + _t75 + _t76 + _t84) - _t18*_t85 + _t35 + _t45 + _t88;
  const double d3F_dna_dnb2 = _t1*(-_hc0[1]*_t25 - _hc0[1]*_t57 + _t14*_t91 + (0.4e1 / 0.9e1)*_t2*_t20*_t3*_t38 + 0.4e1*_t24*_t36*_t6 - _t49 - _t90) + _t43 + _t88 + _t92;
  const double d3F_dnb3 = _t1*(_t50 + _t52*_t85 - _t90 + _t97) + 0.3e1*_t41 + 0.3e1*_t42 + _t92;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
#endif
#if _KMAX >= 4
  const double _t101 = (0.2e1 / 0.3e1)*_t9;
  const double _t103 = 0.24e2*_t55;
  const double _t104 = 0.24e2*_t6/pow(_t1, 0.5e1);
  const double _t106 = _t4*_t48;
  const double _t109 = _t4*_t52;
  const double _t122 = 0.12e2*_t55;
  const double _t131 = _t54*_t6;
  const double _t133 = _t6*_t86;
  const double _t135 = _t24*_t6;
  const double _t137 = _t18*_t4;
  const double _t145 = 0.2e1*_t40;
  const double _t147 = 0.18e2*_t56;
  const double _t98 = -0.56e2 / 0.27e2*_t47*_t8;
  const double _t99 = _t20*_t51;
  const double _t100 = _t4*_t72;
  const double _t102 = (0.140e3 / 0.81e2)*_t8/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t105 = _t47*_t51;
  const double _t107 = _hc0[9]*_t106;
  const double _t108 = -_t107;
  const double _t110 = _hc0[12]*_t60;
  const double _t111 = -_hc0[14]*_t29;
  const double _t112 = -_hc0[13]*_t29;
  const double _t113 = _hc0[11]*_t14 + _t112;
  const double _t114 = _hc0[10]*_t60;
  const double _t115 = _hc0[11]*_t29;
  const double _t116 = _hc0[8]*_t14 - _t115;
  const double _t117 = _hc0[7]*_t27 - _t113*_t29 + _t114 + _t116*_t14;
  const double _t118 = _hc0[6]*_t106;
  const double _t119 = -_t118;
  const double _t120 = _hc0[7]*_t60;
  const double _t121 = -_hc0[8]*_t29;
  const double _t123 = _hc0[8]*_t16 - _t115;
  const double _t124 = _hc0[11]*_t16 + _t112;
  const double _t125 = _t114 - _t124*_t29;
  const double _t126 = _hc0[7]*_t26 + _t123*_t14 + _t125;
  const double _t127 = _hc0[4]*_t16 + _t121;
  const double _t128 = _t120 - _t123*_t29;
  const double _t129 = _t110 - _t29*(_hc0[13]*_t16 + _t111);
  const double _t130 = _t102 + _t109*_t80;
  const double _t132 = _hc0[1]*_t122;
  const double _t134 = 0.8e1*_t36;
  const double _t136 = _t20*_t85;
  const double _t138 = _t14*_t91;
  const double _t139 = _hc0[1]*_t104;
  const double _t140 = _hc0[7]*_t40 + _t123*_t16 + _t125;
  const double _t141 = _t140*_t29;
  const double _t142 = _hc0[3]*_t40 + _t127*_t16 + _t128;
  const double _t143 = _t47*_t85;
  const double _t144 = _t29*(_hc0[10]*_t40 + _t124*_t16 + _t129);
  const double _t146 = _hc0[2]*_t93 + _t109*_t77 + _t119 - _t141 + _t142*_t16 + _t145*_t81;
  const double _t148 = _t4*_t89;
  const double _t149 = _t102 - 0.14e2 / 0.9e1*_t143 + _t148*_t44 - _t29*(_hc0[6]*_t93 + _t108 + _t109*_t78 + _t140*_t16 - _t144 + _t145*_t77);
  const double _t150 = -_t101*_t148 + (0.16e2 / 0.9e1)*_t136 + _t98;
  const double d4F_dna4 = _t1*(_hc0[1]*(-_t103 + _t104) + _t100*_t44 + _t102 - 0.14e2 / 0.9e1*_t105 + _t14*(_hc0[2]*_t58 + _t109*_t63 - _t117*_t29 + _t119 + _t14*(_hc0[3]*_t27 - _t116*_t29 + _t120 + _t14*(_hc0[4]*_t14 + _t121)) + _t65*_t68) + 0.3e1*_t27*_t66 - _t29*(_hc0[6]*_t58 + _t108 + _t109*_t71 + _t117*_t14 - _t29*(_hc0[10]*_t27 + _t110 + _t113*_t14 - _t29*(_hc0[13]*_t14 + _t111)) + _t63*_t68) + 0.3e1*_t31*_t58) - _t100*_t101 + 0.8e1*_t27*_t31 + 0.4e1*_t59 + 0.4e1*_t67 + _t98 + (0.16e2 / 0.9e1)*_t99;
  const double d4F_dna3_dnb = _t1*(_hc0[1]*(_t104 - _t122) - 0.28e2 / 0.27e2*_t105 + _t130 + _t14*(_hc0[2]*_t74 + _t119 - _t126*_t29 + _t14*(_hc0[3]*_t26 + _t127*_t14 + _t128) + _t26*_t65 + _t27*_t81 + _t60*_t63 + _t60*_t77) + _t26*_t66 - _t29*(_hc0[6]*_t74 + _t108 + _t126*_t14 + _t26*_t63 + _t27*_t77 - _t29*(_hc0[10]*_t26 + _t124*_t14 + _t129) + _t60*_t71 + _t60*_t78) + 0.2e1*_t31*_t74 + _t36*_t58 - _t48*_t85 + _t60*_t72 + _t68*_t83) + _t131*_t31 + _t44*_t85 - _t46*_t80 + _t73 + 0.3e1*_t75 + 0.3e1*_t76 + 0.3e1*_t84 + _t98 + (0.10e2 / 0.9e1)*_t99;
  const double d4F_dna2_dnb2 = _t1*(_t130 + _t133*_t83 + _t139 + _t14*(-_hc0[2]*_t25 - _hc0[2]*_t57 - _t118 + _t14*_t142 - _t141 + (0.4e1 / 0.9e1)*_t2*_t20*_t3*_t77 + 0.4e1*_t24*_t6*_t81) - 0.28e2 / 0.27e2*_t143 - _t25*_t31 + _t27*_t91 - _t29*(-_hc0[6]*_t25 - _hc0[6]*_t57 - _t107 + _t14*_t140 - _t144 + (0.4e1 / 0.9e1)*_t2*_t20*_t3*_t78 + 0.4e1*_t24*_t6*_t77) - _t31*_t57 - _t48*_t51 + _t60*_t89 + _t74*_t96) - _t132*_t6 + _t133*_t31 + _t134*_t135 + (0.4e1 / 0.3e1)*_t136 - _t137*_t80 - _t137*_t89 + 0.2e1*_t138 + _t53 + 0.2e1*_t75 + 0.2e1*_t76 + 0.2e1*_t84 - _t87 + _t98;
  const double d4F_dna_dnb3 = -_hc0[1]*_t147 - _hc0[1]*_t54 + _t1*(_t131*_t91 + _t132 + _t139 + _t14*_t146 - _t147*_t36 + _t149 - _t36*_t54) + 0.12e2*_t135*_t36 + 0.3e1*_t138 + _t150 + _t97;
  const double d4F_dnb4 = _t1*(_hc0[1]*(_t103 + _t104) + _t146*_t16 + _t149 + 0.3e1*_t36*_t93 + 0.3e1*_t40*_t91) + _t134*_t40 + _t150 + 0.4e1*_t94 + 0.4e1*_t95;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
#endif
#endif
}
#endif