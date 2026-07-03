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
  const double _t19 = (_t3 * _t3 * _t3 * _t3);
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = (_t3 * _t3);
  const double _t22 = xc_log1p(0);
  const double _t23 = _t21*_t22;
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t25 = pow(_t3, -0.35e2);
  const double _t26 = pow(_t3, -0.33e2);
  const double _t27 = pow(_t3, -0.31e2);
  const double _t28 = pow(_t3, -0.29e2);
  const double _t29 = pow(_t3, -0.27e2);
  const double _t30 = pow(_t3, -0.25e2);
  const double _t31 = pow(_t3, -0.23e2);
  const double _t32 = pow(_t3, -0.21e2);
  const double _t33 = pow(_t3, -0.19e2);
  const double _t34 = pow(_t3, -0.17e2);
  const double _t35 = pow(_t3, -0.15e2);
  const double _t36 = pow(_t3, -0.13e2);
  const double _t37 = pow(_t3, -0.11e2);
  const double _t38 = pow(_t3, -0.9e1);
  const double _t39 = pow(_t3, -0.7e1);
  const double _t40 = pow(_t3, -0.5e1);
  const double _t41 = (_t3 * _t3 * _t3);
  const double _t42 = 0.4e1*_t22;
  const double _t43 = my_piecewise3(_t1, 0, 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = (_t24 * _t24);
  const double _t45 = pow(_t3, -0.36e2);
  const double _t46 = (0.2e1 / 0.3e1)*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = (_t24 * _t24 * _t24);
  const double _t48 = 0.16e2*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = (_t24 * _t24 * _t24 * _t24);
#endif
  double _hc0[5];
  attenuation_yukawa0(p, my_piecewise3(_t1, 1.9199999999999999, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.1794e4)*_t10 - 0.1e1 / 0.1386e4*_t11 + (0.1e1 / 0.1045e4)*_t12 - 0.1e1 / 0.765e3*_t13 + (0.1e1 / 0.540e3)*_t14 - 0.1e1 / 0.364e3*_t15 + (0.1e1 / 0.231e3)*_t16 - 0.1e1 / 0.135e3*_t17 + (0.1e1 / 0.70e2)*_t18 + (0.2e1 / 0.3e1)*_t19*_t22 - 0.1e1 / 0.30e2*_t20 + 0.2e1*_t23 + (0.1e1 / 0.5985e4)*_t4 - 0.1e1 / 0.5049e4*_t5 + (0.1e1 / 0.4216e4)*_t6 - 0.1e1 / 0.3480e4*_t7 + (0.1e1 / 0.2835e4)*_t8 - 0.1e1 / 0.2275e4*_t9 + (0.1e1 / 0.9e1)/_t21, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, (0.8e1 / 0.3e1)*_t22*_t24*_t41 - 0.34e2 / 0.5985e4*_t24*_t25 + (0.32e2 / 0.5049e4)*_t24*_t26 - 0.15e2 / 0.2108e4*_t24*_t27 + (0.7e1 / 0.870e3)*_t24*_t28 - 0.26e2 / 0.2835e4*_t24*_t29 + _t24*_t3*_t42 + (0.24e2 / 0.2275e4)*_t24*_t30 - 0.11e2 / 0.897e3*_t24*_t31 + (0.10e2 / 0.693e3)*_t24*_t32 - 0.18e2 / 0.1045e4*_t24*_t33 + (0.16e2 / 0.765e3)*_t24*_t34 - 0.7e1 / 0.270e3*_t24*_t35 + (0.3e1 / 0.91e2)*_t24*_t36 - 0.10e2 / 0.231e3*_t24*_t37 + (0.8e1 / 0.135e3)*_t24*_t38 - 0.3e1 / 0.35e2*_t24*_t39 + (0.2e1 / 0.15e2)*_t24*_t40 - 0.2e1 / 0.9e1*_t24/_t41, _hc0[1]*_t43);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t2, -0.10e2 / 0.33e2*_t10*_t44 + (0.18e2 / 0.55e2)*_t11*_t44 - 0.16e2 / 0.45e2*_t12*_t44 + (0.7e1 / 0.18e2)*_t13*_t44 - 0.3e1 / 0.7e1*_t14*_t44 + (0.10e2 / 0.21e2)*_t15*_t44 - 0.8e1 / 0.15e2*_t16*_t44 + (0.3e1 / 0.5e1)*_t17*_t44 - _t18*_t46 + _t20*_t46 + 0.8e1*_t23*_t44 - 0.32e2 / 0.153e3*_t4*_t44 + _t42*_t44 + (0.34e2 / 0.171e3)*_t44*_t45 + (0.15e2 / 0.68e2)*_t44*_t5 - 0.7e1 / 0.30e2*_t44*_t6 + (0.26e2 / 0.105e3)*_t44*_t7 - 0.24e2 / 0.91e2*_t44*_t8 + (0.11e2 / 0.39e2)*_t44*_t9, _hc0[2]*(_t43 * _t43));
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t2, (0.64e2 / 0.9e1)*_t25*_t47 - 0.120e3 / 0.17e2*_t26*_t47 + 0.7e1*_t27*_t47 - 0.104e3 / 0.15e2*_t28*_t47 + (0.48e2 / 0.7e1)*_t29*_t47 + _t3*_t47*_t48 - 0.88e2 / 0.13e2*_t30*_t47 + (0.20e2 / 0.3e1)*_t31*_t47 - 0.72e2 / 0.11e2*_t32*_t47 + (0.32e2 / 0.5e1)*_t33*_t47 - 0.56e2 / 0.9e1*_t34*_t47 + 0.6e1*_t35*_t47 - 0.40e2 / 0.7e1*_t36*_t47 + (0.16e2 / 0.3e1)*_t37*_t47 - 0.24e2 / 0.5e1*_t38*_t47 + 0.4e1*_t39*_t47 - 0.8e1 / 0.3e1*_t40*_t47 - 0.136e3 / 0.19e2*_t47/pow(_t3, 0.37e2), _hc0[3]*(_t43 * _t43 * _t43));
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t2, (0.1512e4 / 0.11e2)*_t10*_t49 - 0.608e3 / 0.5e1*_t11*_t49 + (0.952e3 / 0.9e1)*_t12*_t49 - 0.90e2*_t13*_t49 + (0.520e3 / 0.7e1)*_t14*_t49 - 0.176e3 / 0.3e1*_t15*_t49 + (0.216e3 / 0.5e1)*_t16*_t49 - 0.28e2*_t17*_t49 + (0.40e2 / 0.3e1)*_t18*_t49 + (0.3960e4 / 0.17e2)*_t4*_t49 - 0.2240e4 / 0.9e1*_t45*_t49 + _t48*_t49 - 0.217e3*_t49*_t5 + (0.3016e4 / 0.15e2)*_t49*_t6 - 0.1296e4 / 0.7e1*_t49*_t7 + (0.2200e4 / 0.13e2)*_t49*_t8 - 0.460e3 / 0.3e1*_t49*_t9 + (0.5032e4 / 0.19e2)*_t49/pow(_t3, 0.38e2), _hc0[4]*(_t43 * _t43 * _t43 * _t43));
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

  const double _t1 = POW_1_3(na);
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t3 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t4 = xc_expm1((0.1e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t2*_t3*_t5*p->cam_omega;
  const double _t7 = (0.1e1 / (M_CBRTPI));
  const double _t8 = M_CBRT3*_t7;
  double _hc0[5];
  attenuation_yukawa(p, (0.1e1 / 0.6e1)*_t6/_t1, _hc0);
  const double _t9 = _hc0[0]*_t8;
  const double _t10 = _t1*_t9;
  const double zk = -0.3e1 / 0.4e1*_t10;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = (0.1e1 / 0.24e2)*M_CBRT3*_hc0[1]*_t2*_t3*_t5*_t7*p->cam_omega - _t10;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
#endif
#if _KMAX >= 2
  const double _t11 = M_CBRT3;
  const double _t12 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t13 = ((p->cam_omega) * (p->cam_omega));
  const double _t14 = (0.1e1 / (_t4 * _t4));
  const double d2F_dna2 = (0.1e1 / 0.18e2)*M_CBRT3*_hc0[1]*_t2*_t3*_t5*_t7*p->cam_omega/na - 0.1e1 / 0.144e3*_hc0[2]*_t11*_t12*_t13*_t14*_t8/(na * POW_1_3(na)) - 0.1e1 / 0.3e1*_t9/(POW_1_3(na) * POW_1_3(na));
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
#endif
#if _KMAX >= 3
  const double _t15 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t16 = _hc0[3]*_t8*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))/((M_PI * M_PI)*(_t4 * _t4 * _t4));
  const double d3F_dna3 = -0.1e1 / 0.27e2*_hc0[1]*_t6*_t8/(na * na) + (0.1e1 / 0.864e3)*_t15*_t16 + (0.2e1 / 0.9e1)*_t9/(na * POW_1_3(na) * POW_1_3(na));
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = (0.5e1 / 0.81e2)*M_CBRT3*_hc0[1]*_t2*_t3*_t5*_t7*p->cam_omega/(na * na * na) + (0.1e1 / 0.162e3)*M_CBRT3*_hc0[2]*_t11*_t12*_t13*_t14*_t7/(na * na * na * POW_1_3(na)) - 0.1e1 / 0.15552e5*_hc0[4]*_t2*_t8*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))/((M_PI * M_PI * M_CBRTPI * M_CBRTPI)*(_t4 * _t4 * _t4 * _t4)*(na * na * na * na)) - 0.10e2 / 0.27e2*_t15*_t9 - 0.1e1 / 0.324e3*_t16/(na * na * na * POW_1_3(na) * POW_1_3(na));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.2e1*na;
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = _t2*(_t3 - _t4);
  const double _t6 = _t5 <= 0;
  const double _t7 = POW_1_3(p->zeta_threshold) - 0.1e1;
  const double _t8 = _t5 > 0;
  const double _t9 = na - nb;
  const double _t10 = _t2*_t9;
  const double _t11 = p->zeta_threshold - 0.1e1;
  const double _t12 = my_piecewise3(_t8, _t10, _t11);
  const double _t13 = xc_expm1((0.1e1 / 0.3e1)*xc_log1p(_t12));
  const double _t14 = my_piecewise3(_t6, _t7, _t13) + 0.1e1;
  const double _t15 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t16 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t17 = _t15*_t16*p->cam_omega;
  const double _t18 = _t17/_t14;
  const double _t19 = POW_1_3(_t1);
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = (0.1e1 / 0.6e1)*_t20;
  const double _t22 = -0.2e1*nb;
  const double _t23 = _t2*(-_t22 - _t4);
  const double _t24 = _t23 <= 0;
  const double _t25 = _t23 > 0;
  const double _t26 = -_t10;
  const double _t27 = my_piecewise3(_t25, _t26, _t11);
  const double _t28 = xc_expm1((0.1e1 / 0.3e1)*xc_log1p(_t27));
  const double _t29 = my_piecewise3(_t24, _t7, _t28) + 0.1e1;
  const double _t30 = _t17/_t29;
  const double _t31 = (0.3e1 / 0.8e1)*_t19;
  const double _t32 = (0.1e1 / (M_CBRTPI));
  const double _t33 = M_CBRT3*_t32;
  double _hc0[5];
  attenuation_yukawa(p, _t18*_t21, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, _t10, _hc1);
  double _hc2[5];
  attenuation_yukawa(p, _t21*_t30, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, _t26, _hc3);
  const double _t34 = _hc0[0]*_t33;
  const double _t35 = _hc1[0]*_t34;
  const double _t36 = _hc2[0]*_t33;
  const double _t37 = _hc3[0]*_t36;
  const double _t38 = _t31*_t35 + _t31*_t37;
  const double zk = -_t38;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t39 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t40 = (0.1e1 / 0.8e1)*_t39;
  const double _t42 = -_t2;
  const double _t43 = (0.1e1 / (_t1 * _t1));
  const double _t44 = _t43*_t9;
  const double _t45 = _t42 + _t44;
  const double _t46 = -_t45;
  const double _t49 = _t31*_t33;
  const double _t50 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t51 = (0.1e1 / 0.18e2)*_t50;
  const double _t52 = _t18*_t51;
  const double _t53 = _t13 + 0.1e1;
  const double _t54 = my_piecewise3(_t8, _t46, 0);
  const double _t55 = _t53*_t54;
  const double _t56 = _t12 + 0.1e1;
  const double _t57 = (0.1e1 / (_t56));
  const double _t58 = (0.1e1 / 0.3e1)*_t57;
  const double _t59 = my_piecewise3(_t6, 0, _t55*_t58);
  const double _t60 = (0.1e1 / (_t14 * _t14));
  const double _t61 = _t17*_t21;
  const double _t62 = _t60*_t61;
  const double _t63 = -_t52 - _t59*_t62;
  const double _t68 = _t30*_t51;
  const double _t69 = _t28 + 0.1e1;
  const double _t70 = my_piecewise3(_t25, _t45, 0);
  const double _t71 = _t69*_t70;
  const double _t72 = _t27 + 0.1e1;
  const double _t73 = (0.1e1 / (_t72));
  const double _t74 = (0.1e1 / 0.3e1)*_t73;
  const double _t75 = my_piecewise3(_t24, 0, _t71*_t74);
  const double _t76 = (0.1e1 / (_t29 * _t29));
  const double _t77 = _t61*_t76;
  const double _t78 = -_t68 - _t75*_t77;
  const double _t82 = _t2 + _t44;
  const double _t83 = -_t82;
  const double _t84 = my_piecewise3(_t8, _t83, 0);
  const double _t85 = _t53*_t58;
  const double _t86 = my_piecewise3(_t6, 0, _t84*_t85);
  const double _t87 = -_t52 - _t62*_t86;
  const double _t89 = my_piecewise3(_t25, _t82, 0);
  const double _t90 = _t69*_t74;
  const double _t91 = my_piecewise3(_t24, 0, _t89*_t90);
  const double _t92 = -_t68 - _t77*_t91;
  const double _t41 = _t35*_t40 + _t37*_t40;
  const double _t47 = _hc1[1]*_t34;
  const double _t48 = _t31*_t47;
  const double _t64 = _hc0[1]*_hc1[0];
  const double _t65 = _t63*_t64;
  const double _t66 = _hc3[1]*_t36;
  const double _t67 = _t31*_t66;
  const double _t79 = _hc2[1]*_hc3[0];
  const double _t80 = _t49*_t79;
  const double _t81 = _t45*_t67 + _t46*_t48 + _t49*_t65 + _t78*_t80;
  const double _t88 = _t49*_t64;
  const double _t93 = _t48*_t83 + _t67*_t82 + _t80*_t92 + _t87*_t88;
  const double dF_dna = _t1*(-_t41 - _t81) - _t38;
  const double dF_dnb = _t1*(-_t41 - _t93) - _t38;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
#endif
#if _KMAX >= 2
  const double _t94 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t96 = (0.1e1 / 0.4e1)*_t39;
  const double _t98 = _t33*_t96;
  const double _t102 = 0.2e1*_t43;
  const double _t103 = -_t102;
  const double _t104 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t105 = 0.2e1*_t104;
  const double _t106 = _t105*_t9;
  const double _t107 = _t103 + _t106;
  const double _t109 = (_t46 * _t46);
  const double _t111 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t112 = (0.2e1 / 0.27e2)*_t111;
  const double _t113 = _t112*_t18;
  const double _t114 = (0.1e1 / 0.9e1)*_t50;
  const double _t115 = _t17*_t60;
  const double _t116 = _t115*_t59;
  const double _t117 = _t114*_t116;
  const double _t118 = (_t59 * _t59);
  const double _t119 = (0.1e1 / (_t14 * _t14 * _t14));
  const double _t120 = _t17*_t20;
  const double _t121 = _t119*_t120;
  const double _t122 = _t118*_t121;
  const double _t123 = (_t54 * _t54);
  const double _t124 = (0.1e1 / (_t56 * _t56));
  const double _t125 = _t124*_t53;
  const double _t126 = (0.2e1 / 0.9e1)*_t125;
  const double _t127 = my_piecewise3(_t8, _t107, 0);
  const double _t128 = my_piecewise3(_t6, 0, -_t123*_t126 + _t127*_t85);
  const double _t129 = _t113 + _t117 + (0.1e1 / 0.3e1)*_t122 - _t128*_t62;
  const double _t131 = (_t63 * _t63);
  const double _t133 = -_t107;
  const double _t135 = (_t45 * _t45);
  const double _t137 = _t112*_t30;
  const double _t138 = _t17*_t76;
  const double _t139 = _t138*_t75;
  const double _t140 = _t114*_t139;
  const double _t141 = (_t75 * _t75);
  const double _t142 = (0.1e1 / (_t29 * _t29 * _t29));
  const double _t143 = _t120*_t142;
  const double _t144 = _t141*_t143;
  const double _t145 = my_piecewise3(_t25, _t133, 0);
  const double _t146 = (_t70 * _t70);
  const double _t147 = (0.1e1 / (_t72 * _t72));
  const double _t148 = _t147*_t69;
  const double _t149 = (0.2e1 / 0.9e1)*_t148;
  const double _t150 = my_piecewise3(_t24, 0, _t145*_t90 - _t146*_t149);
  const double _t151 = _t137 + _t140 + (0.1e1 / 0.3e1)*_t144 - _t150*_t77;
  const double _t153 = (_t78 * _t78);
  const double _t155 = (0.3e1 / 0.4e1)*_t19;
  const double _t156 = _t155*_t33;
  const double _t165 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t167 = _t33*_t40;
  const double _t171 = (0.3e1 / 0.4e1)*_t165;
  const double _t172 = _t115*_t86;
  const double _t173 = _t121*_t59;
  const double _t174 = _t173*_t86;
  const double _t175 = my_piecewise3(_t8, _t106, 0);
  const double _t176 = _t124*_t55;
  const double _t177 = (0.2e1 / 0.9e1)*_t176;
  const double _t178 = my_piecewise3(_t6, 0, _t175*_t85 - _t177*_t84);
  const double _t179 = _t113 + _t116*_t51 + _t172*_t51 + (0.1e1 / 0.3e1)*_t174 - _t178*_t62;
  const double _t181 = _t138*_t91;
  const double _t182 = _t143*_t75;
  const double _t183 = _t182*_t91;
  const double _t184 = my_piecewise3(_t25, -_t106, 0);
  const double _t185 = _t147*_t71;
  const double _t186 = (0.2e1 / 0.9e1)*_t185;
  const double _t187 = my_piecewise3(_t24, 0, _t184*_t90 - _t186*_t89);
  const double _t188 = _t137 + _t139*_t51 + _t181*_t51 + (0.1e1 / 0.3e1)*_t183 - _t187*_t77;
  const double _t192 = _t49*_t87;
  const double _t201 = _t49*_t92;
  const double _t205 = _t102 + _t106;
  const double _t206 = (_t83 * _t83);
  const double _t208 = _t114*_t172;
  const double _t209 = (_t86 * _t86);
  const double _t210 = _t121*_t209;
  const double _t211 = my_piecewise3(_t8, _t205, 0);
  const double _t212 = (_t84 * _t84);
  const double _t213 = my_piecewise3(_t6, 0, -_t126*_t212 + _t211*_t85);
  const double _t214 = _t113 + _t208 + (0.1e1 / 0.3e1)*_t210 - _t213*_t62;
  const double _t215 = (_t87 * _t87);
  const double _t217 = -_t205;
  const double _t218 = (_t82 * _t82);
  const double _t220 = _t114*_t181;
  const double _t221 = (_t91 * _t91);
  const double _t222 = _t143*_t221;
  const double _t223 = (_t89 * _t89);
  const double _t224 = my_piecewise3(_t25, _t217, 0);
  const double _t225 = my_piecewise3(_t24, 0, -_t149*_t223 + _t224*_t90);
  const double _t226 = _t137 + _t220 + (0.1e1 / 0.3e1)*_t222 - _t225*_t77;
  const double _t227 = (_t92 * _t92);
  const double _t95 = -0.1e1 / 0.12e2*M_CBRT3*_hc0[0]*_hc1[0]*_t32*_t94 - 0.1e1 / 0.12e2*M_CBRT3*_hc2[0]*_hc3[0]*_t32*_t94;
  const double _t97 = _t46*_t47;
  const double _t99 = _t45*_t66;
  const double _t100 = _t78*_t79;
  const double _t101 = _t100*_t98 + _t65*_t98 + _t96*_t97 + _t96*_t99;
  const double _t108 = _t31*_t34;
  const double _t110 = _hc1[2]*_t109;
  const double _t130 = _hc1[0]*_t49;
  const double _t132 = _hc0[2]*_t131;
  const double _t134 = _t31*_t36;
  const double _t136 = _hc3[2]*_t135;
  const double _t152 = _hc3[0]*_t49;
  const double _t154 = _hc2[2]*_t153;
  const double _t157 = _hc0[1]*_hc1[1];
  const double _t158 = _t157*_t46;
  const double _t159 = _t158*_t63;
  const double _t160 = _hc2[1]*_hc3[1];
  const double _t161 = _t160*_t45;
  const double _t162 = _t161*_t78;
  const double _t163 = _t107*_t48 + _t108*_t110 + _t129*_t88 + _t130*_t132 + _t133*_t67 + _t134*_t136 + _t151*_t80 + _t152*_t154 + _t156*_t159 + _t156*_t162;
  const double _t164 = _t35*_t96 + _t37*_t96;
  const double _t166 = _t47*_t83;
  const double _t168 = _t64*_t87;
  const double _t169 = _t66*_t82;
  const double _t170 = _t79*_t92;
  const double _t180 = _t179*_t64;
  const double _t189 = _t188*_t79;
  const double _t190 = _hc1[2]*_t108;
  const double _t191 = _t190*_t46;
  const double _t193 = _t157*_t63;
  const double _t194 = _t193*_t83;
  const double _t195 = _hc0[2]*_t130;
  const double _t196 = _t195*_t63;
  const double _t197 = _hc3[2]*_t134;
  const double _t198 = _t197*_t45;
  const double _t199 = _t160*_t78;
  const double _t200 = _t199*_t82;
  const double _t202 = _hc2[2]*_t152;
  const double _t203 = _t202*_t78;
  const double _t204 = _t166*_t96 + _t168*_t98 + _t169*_t96 + _t170*_t98;
  const double _t207 = _hc1[2]*_t206;
  const double _t216 = _hc0[2]*_t215;
  const double _t219 = _hc3[2]*_t218;
  const double _t228 = _hc2[2]*_t227;
  const double _t229 = _t157*_t87;
  const double _t230 = _t229*_t83;
  const double _t231 = _t160*_t92;
  const double _t232 = _t231*_t82;
  const double _t233 = _t108*_t207 + _t130*_t216 + _t134*_t219 + _t152*_t228 + _t156*_t230 + _t156*_t232 + _t205*_t48 + _t214*_t88 + _t217*_t67 + _t226*_t80;
  const double d2F_dna2 = _t1*(-_t101 - _t163 - _t95) - _t100*_t156 - _t155*_t97 - _t155*_t99 - _t156*_t65 - _t164;
  const double d2F_dna_dnb = _t1*((0.3e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t165*_t32*_t9 - _t100*_t167 - _t158*_t192 - _t161*_t201 - _t166*_t40 - _t167*_t168 - _t167*_t170 - _t167*_t65 - _t169*_t40 - _t171*_t47*_t9 - _t180*_t49 - _t189*_t49 - _t191*_t83 - _t194*_t49 - _t196*_t87 - _t198*_t82 - _t200*_t49 - _t203*_t92 - _t40*_t97 - _t40*_t99 - _t95) - _t164 - _t81 - _t93;
  const double d2F_dnb2 = _t1*(-_t204 - _t233 - _t95) - _t155*_t166 - _t155*_t169 - _t156*_t168 - _t156*_t170 - _t164;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
#endif
#if _KMAX >= 3
  const double _t234 = (0.3e1 / 0.8e1)*_t39;
  const double _t237 = _t33*_t39;
  const double _t238 = (0.3e1 / 0.8e1)*_t237;
  const double _t245 = (0.3e1 / 0.4e1)*_t237;
  const double _t246 = (0.5e1 / 0.36e2)*_t165;
  const double _t249 = 0.6e1*_t104;
  const double _t250 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t251 = 0.6e1*_t250*_t9;
  const double _t252 = -_t249 + _t251;
  const double _t253 = -_t252;
  const double _t254 = (_t46 * _t46 * _t46);
  const double _t256 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t257 = (0.14e2 / 0.81e2)*_t256;
  const double _t258 = _t18*_t257;
  const double _t259 = (0.2e1 / 0.9e1)*_t111;
  const double _t260 = (_t59 * _t59 * _t59);
  const double _t261 = (0.1e1 / (_t14 * _t14 * _t14 * _t14));
  const double _t262 = _t120*_t261;
  const double _t263 = _t260*_t262;
  const double _t264 = (0.1e1 / 0.3e1)*_t50;
  const double _t265 = _t119*_t17;
  const double _t266 = _t118*_t265;
  const double _t267 = (0.1e1 / (_t56 * _t56 * _t56));
  const double _t268 = (0.10e2 / 0.27e2)*_t267;
  const double _t269 = _t53*(_t54 * _t54 * _t54);
  const double _t270 = my_piecewise3(_t8, _t253, 0);
  const double _t271 = (0.2e1 / 0.3e1)*_t176;
  const double _t272 = my_piecewise3(_t6, 0, -_t127*_t271 + _t268*_t269 + _t270*_t85);
  const double _t273 = -_t116*_t259 + _t119*_t128*_t15*_t16*_t20*_t59*p->cam_omega + (0.1e1 / 0.6e1)*_t128*_t15*_t16*_t50*_t60*p->cam_omega - _t258 - _t263 - _t264*_t266 - _t272*_t62;
  const double _t274 = (_t63 * _t63 * _t63);
  const double _t276 = (_t45 * _t45 * _t45);
  const double _t278 = _t257*_t30;
  const double _t279 = (_t75 * _t75 * _t75);
  const double _t280 = (0.1e1 / (_t29 * _t29 * _t29 * _t29));
  const double _t281 = _t120*_t280;
  const double _t282 = _t279*_t281;
  const double _t283 = _t142*_t17;
  const double _t284 = _t141*_t283;
  const double _t285 = my_piecewise3(_t25, _t252, 0);
  const double _t286 = (0.1e1 / (_t72 * _t72 * _t72));
  const double _t287 = (0.10e2 / 0.27e2)*_t286;
  const double _t288 = _t69*(_t70 * _t70 * _t70);
  const double _t289 = (0.2e1 / 0.3e1)*_t185;
  const double _t290 = my_piecewise3(_t24, 0, -_t145*_t289 + _t285*_t90 + _t287*_t288);
  const double _t291 = -_t139*_t259 + _t142*_t15*_t150*_t16*_t20*_t75*p->cam_omega + (0.1e1 / 0.6e1)*_t15*_t150*_t16*_t50*_t76*p->cam_omega - _t264*_t284 - _t278 - _t282 - _t290*_t77;
  const double _t292 = (_t78 * _t78 * _t78);
  const double _t294 = 0.4e1*_t43;
  const double _t295 = 0.4e1*_t104*_t9;
  const double _t296 = -_t294 + _t295;
  const double _t297 = (0.4e1 / 0.27e2)*_t111;
  const double _t298 = _t18*_t297;
  const double _t299 = (0.2e1 / 0.9e1)*_t50;
  const double _t300 = (0.1e1 / 0.3e1)*_t120;
  const double _t301 = _t300*_t60;
  const double _t302 = _t116*_t299 + (0.2e1 / 0.3e1)*_t122 - _t128*_t301 + _t298;
  const double _t303 = -_t296;
  const double _t304 = _t297*_t30;
  const double _t305 = _t300*_t76;
  const double _t306 = _t139*_t299 + (0.2e1 / 0.3e1)*_t144 - _t150*_t305 + _t304;
  const double _t307 = (0.9e1 / 0.8e1)*_t19;
  const double _t308 = _t307*_t33;
  const double _t312 = _t308*_t63;
  const double _t314 = -_t43*_t9;
  const double _t315 = _t2 + _t314;
  const double _t316 = _t308*_t315;
  const double _t320 = _t308*_t78;
  const double _t322 = _t308*_t45;
  const double _t324 = (0.3e1 / 0.4e1)*_t39;
  const double _t325 = _t19*_t33;
  const double _t326 = (0.9e1 / 0.4e1)*_t325;
  const double _t328 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t329 = (0.1e1 / 0.2e1)*_t328;
  const double _t330 = -_t105 + _t251;
  const double _t331 = -_t330;
  const double _t332 = my_piecewise3(_t8, _t331, 0);
  const double _t333 = (0.4e1 / 0.9e1)*_t176;
  const double _t334 = _t268*_t53;
  const double _t335 = _t126*_t84;
  const double _t336 = my_piecewise3(_t6, 0, _t123*_t334*_t84 - _t127*_t335 - _t175*_t333 + _t332*_t85);
  const double _t337 = _t116*_t297;
  const double _t338 = _t118*_t86;
  const double _t339 = _t262*_t338;
  const double _t340 = _t265*_t59;
  const double _t341 = _t340*_t86;
  const double _t342 = -0.1e1 / 0.9e1*_t15*_t16*_t178*_t50*_t60*p->cam_omega + _t258 + _t299*_t341;
  const double _t343 = -_t112*_t172 - _t114*_t266 + (0.1e1 / 0.3e1)*_t119*_t128*_t15*_t16*_t20*_t86*p->cam_omega + (0.2e1 / 0.3e1)*_t119*_t15*_t16*_t178*_t20*_t59*p->cam_omega + (0.1e1 / 0.18e2)*_t128*_t15*_t16*_t50*_t60*p->cam_omega - _t336*_t62 - _t337 - _t339 - _t342;
  const double _t344 = my_piecewise3(_t25, _t330, 0);
  const double _t345 = (0.4e1 / 0.9e1)*_t185;
  const double _t346 = _t149*_t89;
  const double _t347 = _t287*_t69;
  const double _t348 = my_piecewise3(_t24, 0, -_t145*_t346 + _t146*_t347*_t89 - _t184*_t345 + _t344*_t90);
  const double _t349 = _t139*_t297;
  const double _t350 = _t141*_t91;
  const double _t351 = _t281*_t350;
  const double _t352 = _t283*_t75;
  const double _t353 = _t352*_t91;
  const double _t354 = -0.1e1 / 0.9e1*_t15*_t16*_t187*_t50*_t76*p->cam_omega + _t278 + _t299*_t353;
  const double _t355 = -_t112*_t181 - _t114*_t284 + (0.1e1 / 0.3e1)*_t142*_t15*_t150*_t16*_t20*_t91*p->cam_omega + (0.2e1 / 0.3e1)*_t142*_t15*_t16*_t187*_t20*_t75*p->cam_omega + (0.1e1 / 0.18e2)*_t15*_t150*_t16*_t50*_t76*p->cam_omega - _t348*_t77 - _t349 - _t351 - _t354;
  const double _t356 = (0.3e1 / 0.2e1)*_t165;
  const double _t359 = _t33*_t356;
  const double _t363 = _t314 + _t42;
  const double _t366 = _t129*_t49;
  const double _t368 = _t117 + (0.2e1 / 0.3e1)*_t174 - _t178*_t301 + _t208 + _t298;
  const double _t374 = _t49*_t82;
  const double _t378 = _t140 + (0.2e1 / 0.3e1)*_t183 - _t187*_t305 + _t220 + _t304;
  const double _t380 = _t156*_t63;
  const double _t381 = _t46*_t83;
  const double _t384 = _t46*_t63;
  const double _t385 = _t156*_t87;
  const double _t388 = _t156*_t82;
  const double _t393 = _t156*_t92;
  const double _t397 = _t87*_t98;
  const double _t403 = _t92*_t98;
  const double _t407 = (0.1e1 / 0.2e1)*_t39;
  const double _t408 = (0.1e1 / 0.2e1)*_t237;
  const double _t418 = _t105 + _t251;
  const double _t419 = my_piecewise3(_t8, -_t418, 0);
  const double _t420 = (0.4e1 / 0.9e1)*_t125;
  const double _t421 = _t420*_t84;
  const double _t422 = my_piecewise3(_t6, 0, -_t175*_t421 - _t177*_t211 + _t212*_t268*_t55 + _t419*_t85);
  const double _t423 = _t209*_t265;
  const double _t424 = _t172*_t297;
  const double _t425 = _t209*_t262;
  const double _t426 = _t425*_t59;
  const double _t427 = -_t112*_t116 - _t114*_t423 + (0.2e1 / 0.3e1)*_t119*_t15*_t16*_t178*_t20*_t86*p->cam_omega + (0.1e1 / 0.3e1)*_t119*_t15*_t16*_t20*_t213*_t59*p->cam_omega + (0.1e1 / 0.18e2)*_t15*_t16*_t213*_t50*_t60*p->cam_omega - _t342 - _t422*_t62 - _t424 - _t426;
  const double _t428 = my_piecewise3(_t25, _t418, 0);
  const double _t429 = (0.4e1 / 0.9e1)*_t148;
  const double _t430 = _t429*_t89;
  const double _t431 = my_piecewise3(_t24, 0, -_t184*_t430 - _t186*_t224 + _t223*_t287*_t71 + _t428*_t90);
  const double _t432 = _t221*_t283;
  const double _t433 = _t181*_t297;
  const double _t434 = _t221*_t281;
  const double _t435 = _t434*_t75;
  const double _t436 = -_t112*_t139 - _t114*_t432 + (0.2e1 / 0.3e1)*_t142*_t15*_t16*_t187*_t20*_t91*p->cam_omega + (0.1e1 / 0.3e1)*_t142*_t15*_t16*_t20*_t225*_t75*p->cam_omega + (0.1e1 / 0.18e2)*_t15*_t16*_t225*_t50*_t76*p->cam_omega - _t354 - _t431*_t77 - _t433 - _t435;
  const double _t445 = _t214*_t49;
  const double _t448 = _t49*_t63;
  const double _t453 = _t226*_t49;
  const double _t454 = _t217*_t49;
  const double _t460 = _t63*_t83;
  const double _t465 = _t249 + _t251;
  const double _t466 = -_t465;
  const double _t467 = (_t83 * _t83 * _t83);
  const double _t468 = (_t86 * _t86 * _t86);
  const double _t469 = _t262*_t468;
  const double _t470 = my_piecewise3(_t8, _t466, 0);
  const double _t471 = (_t84 * _t84 * _t84);
  const double _t472 = (0.2e1 / 0.3e1)*_t125;
  const double _t473 = _t211*_t472;
  const double _t474 = my_piecewise3(_t6, 0, _t334*_t471 + _t470*_t85 - _t473*_t84);
  const double _t475 = _t119*_t15*_t16*_t20*_t213*_t86*p->cam_omega + (0.1e1 / 0.6e1)*_t15*_t16*_t213*_t50*_t60*p->cam_omega - _t172*_t259 - _t258 - _t264*_t423 - _t469 - _t474*_t62;
  const double _t476 = (_t87 * _t87 * _t87);
  const double _t477 = (_t82 * _t82 * _t82);
  const double _t478 = (_t91 * _t91 * _t91);
  const double _t479 = _t281*_t478;
  const double _t480 = (_t89 * _t89 * _t89);
  const double _t481 = my_piecewise3(_t25, _t465, 0);
  const double _t482 = (0.2e1 / 0.3e1)*_t148;
  const double _t483 = _t224*_t482;
  const double _t484 = my_piecewise3(_t24, 0, _t347*_t480 + _t481*_t90 - _t483*_t89);
  const double _t485 = _t142*_t15*_t16*_t20*_t225*_t91*p->cam_omega + (0.1e1 / 0.6e1)*_t15*_t16*_t225*_t50*_t76*p->cam_omega - _t181*_t259 - _t264*_t432 - _t278 - _t479 - _t484*_t77;
  const double _t486 = (_t92 * _t92 * _t92);
  const double _t487 = _t294 + _t295;
  const double _t488 = _t172*_t299 + (0.2e1 / 0.3e1)*_t210 - _t213*_t301 + _t298;
  const double _t489 = -_t487;
  const double _t490 = _t181*_t299 + (0.2e1 / 0.3e1)*_t222 - _t225*_t305 + _t304;
  const double _t492 = _t205*_t308;
  const double _t493 = _t308*_t87;
  const double _t496 = _t217*_t308;
  const double _t497 = _t308*_t92;
  const double _t498 = _t308*_t82;
  const double _t235 = _t107*_t47;
  const double _t236 = _t110*_t34;
  const double _t239 = _t129*_t64;
  const double _t240 = _hc1[0]*_t132;
  const double _t241 = _t133*_t66;
  const double _t242 = _t136*_t36;
  const double _t243 = _t151*_t79;
  const double _t244 = _hc3[0]*_t154;
  const double _t247 = _t246*_t35 + _t246*_t37;
  const double _t248 = -0.1e1 / 0.4e1*M_CBRT3*_hc0[0]*_hc1[1]*_t32*_t46*_t94 - 0.1e1 / 0.4e1*M_CBRT3*_hc0[1]*_hc1[0]*_t32*_t63*_t94 - 0.1e1 / 0.4e1*M_CBRT3*_hc2[0]*_hc3[1]*_t32*_t45*_t94 - 0.1e1 / 0.4e1*M_CBRT3*_hc2[1]*_hc3[0]*_t32*_t78*_t94;
  const double _t255 = _hc1[3]*_t108;
  const double _t275 = _hc0[3]*_t130;
  const double _t277 = _hc3[3]*_t134;
  const double _t293 = _hc2[3]*_t152;
  const double _t309 = _t129*_t158;
  const double _t310 = _t107*_t193;
  const double _t311 = _hc0[1]*_t110;
  const double _t313 = _hc1[1]*_t132;
  const double _t317 = _t151*_t161;
  const double _t318 = _t133*_t199;
  const double _t319 = _hc2[1]*_t136;
  const double _t321 = _hc3[1]*_t154;
  const double _t323 = _t107*_t191 + _t129*_t196 + _t133*_t198 + _t151*_t203 + _t191*_t296 + _t196*_t302 + _t198*_t303 + _t203*_t306 + _t252*_t67 + _t253*_t48 + _t254*_t255 + _t273*_t88 + _t274*_t275 + _t276*_t277 + _t291*_t80 + _t292*_t293 + _t308*_t309 + _t308*_t310 + _t308*_t317 + _t308*_t318 + _t311*_t312 + _t313*_t316 + _t319*_t320 + _t321*_t322;
  const double _t327 = -0.1e1 / 0.4e1*M_CBRT3*_hc0[0]*_hc1[0]*_t32*_t94 - 0.1e1 / 0.4e1*M_CBRT3*_hc2[0]*_hc3[0]*_t32*_t94;
  const double _t357 = _hc1[2]*_t34;
  const double _t358 = _t357*_t46;
  const double _t360 = _t156*_t158;
  const double _t361 = _t156*_t161;
  const double _t362 = _t190*_t83;
  const double _t364 = _t109*_t255;
  const double _t365 = _t157*_t83;
  const double _t367 = _t107*_t229;
  const double _t369 = _t195*_t87;
  const double _t370 = _t313*_t363;
  const double _t371 = _t131*_t275;
  const double _t372 = _t197*_t82;
  const double _t373 = _t135*_t277;
  const double _t375 = _t151*_t160;
  const double _t376 = _t133*_t231;
  const double _t377 = _t202*_t92;
  const double _t379 = _t153*_t293;
  const double _t382 = _hc0[1]*_hc1[2];
  const double _t383 = _t381*_t382;
  const double _t386 = _hc0[2]*_hc1[1];
  const double _t387 = _t385*_t386;
  const double _t389 = _hc2[1]*_t78;
  const double _t390 = _hc3[2]*_t45;
  const double _t391 = _t389*_t390;
  const double _t392 = _hc3[1]*_t45;
  const double _t394 = _hc2[2]*_t78;
  const double _t395 = _t393*_t394;
  const double _t396 = _t358*_t83;
  const double _t398 = _hc0[2]*_hc1[0];
  const double _t399 = _t398*_t63;
  const double _t400 = _hc3[2]*_t36;
  const double _t401 = _t400*_t45;
  const double _t402 = _t401*_t82;
  const double _t404 = _hc2[2]*_hc3[0];
  const double _t405 = _t404*_t78;
  const double _t406 = _t158*_t397 + _t161*_t403 + _t180*_t98 + _t189*_t98 + _t194*_t98 + _t200*_t98 + _t247 + _t396*_t96 + _t397*_t399 + _t402*_t96 + _t403*_t405;
  const double _t409 = -0.3e1 / 0.2e1*M_CBRT3*_hc2[0]*_hc3[1]*_t165*_t32*_t9 + _t155*_t396 + _t155*_t402 + _t156*_t180 + _t156*_t189 + _t156*_t194 + _t156*_t200 + _t327 + _t356*_t47*_t9 + _t360*_t87 + _t361*_t92 + _t385*_t399 + _t393*_t405;
  const double _t410 = _t205*_t47;
  const double _t411 = _t207*_t34;
  const double _t412 = _t214*_t64;
  const double _t413 = _hc1[0]*_t216;
  const double _t414 = _t217*_t66;
  const double _t415 = _t219*_t36;
  const double _t416 = _t226*_t79;
  const double _t417 = _hc3[0]*_t228;
  const double _t437 = _t66*_t9;
  const double _t438 = _t357*_t83;
  const double _t439 = _t156*_t365;
  const double _t440 = _t385*_t398;
  const double _t441 = _t160*_t82;
  const double _t442 = _t156*_t441;
  const double _t443 = _t393*_t404;
  const double _t444 = _t206*_t255;
  const double _t446 = _t193*_t205;
  const double _t447 = _hc0[1]*_t207;
  const double _t449 = _hc1[1]*_t216;
  const double _t450 = _t449*_t49;
  const double _t451 = _t215*_t275;
  const double _t452 = _t218*_t277;
  const double _t455 = _hc2[1]*_t219;
  const double _t456 = _t455*_t49;
  const double _t457 = _hc3[1]*_t228;
  const double _t458 = _t457*_t49;
  const double _t459 = _t227*_t293;
  const double _t461 = _hc2[1]*_t82;
  const double _t462 = _t390*_t461;
  const double _t463 = _hc3[1]*_t82;
  const double _t464 = -0.1e1 / 0.4e1*M_CBRT3*_hc0[0]*_hc1[1]*_t32*_t83*_t94 - 0.1e1 / 0.4e1*M_CBRT3*_hc0[1]*_hc1[0]*_t32*_t87*_t94 - 0.1e1 / 0.4e1*M_CBRT3*_hc2[0]*_hc3[1]*_t32*_t82*_t94 - 0.1e1 / 0.4e1*M_CBRT3*_hc2[1]*_hc3[0]*_t32*_t92*_t94;
  const double _t491 = _t308*_t365;
  const double _t494 = _t363*_t449;
  const double _t495 = _t308*_t441;
  const double _t499 = _t205*_t362 + _t214*_t369 + _t214*_t491 + _t217*_t372 + _t226*_t377 + _t226*_t495 + _t229*_t492 + _t231*_t496 + _t255*_t467 + _t275*_t476 + _t277*_t477 + _t293*_t486 + _t308*_t494 + _t362*_t487 + _t369*_t488 + _t372*_t489 + _t377*_t490 + _t447*_t493 + _t455*_t497 + _t457*_t498 + _t465*_t67 + _t466*_t48 + _t475*_t88 + _t485*_t80;
  const double d3F_dna3 = _t1*(-_t159*_t245 - _t162*_t245 - _t234*_t235 - _t234*_t236 - _t234*_t241 - _t234*_t242 - _t238*_t239 - _t238*_t240 - _t238*_t243 - _t238*_t244 - _t247 - _t248 - _t323) - _t100*_t245 - _t159*_t326 - _t162*_t326 - _t235*_t307 - _t236*_t307 - _t239*_t308 - _t240*_t308 - _t241*_t307 - _t242*_t307 - _t243*_t308 - _t244*_t308 - _t245*_t65 - _t324*_t97 - _t324*_t99 - _t327;
  const double d3F_dna2_dnb = _t1*((0.1e1 / 0.6e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t32*_t46*_t94 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[0]*_hc1[1]*_t32*_t83*_t94 + (0.1e1 / 0.6e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t32*_t63*_t94 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[1]*_hc1[0]*_t32*_t87*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t32*_t328*_t9 + (0.1e1 / 0.6e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t32*_t45*_t94 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[0]*_hc3[1]*_t32*_t82*_t94 + (0.3e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t165*_t32*_t45*_t9 + (0.1e1 / 0.6e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t32*_t78*_t94 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[1]*_hc3[0]*_t32*_t92*_t94 + (0.3e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t165*_t32*_t78*_t9 - _t107*_t362 - _t129*_t369 - _t133*_t372 - _t151*_t377 - _t159*_t98 - _t162*_t98 - _t167*_t239 - _t167*_t240 - _t167*_t243 - _t167*_t244 - _t179*_t360 - _t188*_t361 - _t192*_t311 - _t193*_t359*_t9 - _t196*_t368 - _t201*_t319 - _t203*_t378 - _t235*_t40 - _t236*_t40 - _t241*_t40 - _t242*_t40 - _t321*_t374 - _t329*_t47*_t9 - _t330*_t67 - _t331*_t48 - _t343*_t88 - _t355*_t80 - _t356*_t358*_t9 - _t363*_t364 - _t365*_t366 - _t367*_t49 - _t370*_t49 - _t371*_t87 - _t373*_t82 - _t374*_t375 - _t376*_t49 - _t379*_t92 - _t380*_t383 - _t384*_t387 - _t388*_t391 - _t392*_t395 - _t406) - _t100*_t408 - _t163 - _t204 - _t407*_t97 - _t407*_t99 - _t408*_t65 - _t409;
  const double d3F_dna_dnb2 = _t1*((0.3e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t165*_t32 + (0.7e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t32*_t328*_t9 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[0]*_hc1[1]*_t32*_t46*_t94 + (0.1e1 / 0.6e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t32*_t83*_t94 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[1]*_hc1[0]*_t32*_t63*_t94 + (0.1e1 / 0.6e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t32*_t87*_t94 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[0]*_hc3[1]*_t32*_t45*_t94 + (0.1e1 / 0.6e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t32*_t82*_t94 + (0.3e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t165*_t32*_t82*_t9 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[1]*_hc3[0]*_t32*_t78*_t94 + (0.1e1 / 0.6e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t32*_t92*_t94 + (0.3e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t165*_t32*_t9*_t92 - _t158*_t445 - _t161*_t453 - _t167*_t412 - _t167*_t413 - _t167*_t416 - _t167*_t417 - _t171*_t66 - _t179*_t439 - _t179*_t440 - _t188*_t442 - _t188*_t443 - _t191*_t205 - _t196*_t214 - _t198*_t217 - _t199*_t454 - _t203*_t226 - _t229*_t359*_t9 - _t230*_t98 - _t232*_t98 - _t315*_t444 - _t315*_t450 - 0.7e1 / 0.4e1*_t328*_t437 - _t356*_t438*_t9 - _t383*_t385 - _t387*_t460 - _t393*_t462 - _t395*_t463 - _t40*_t410 - _t40*_t411 - _t40*_t414 - _t40*_t415 - _t406 - _t427*_t88 - _t436*_t80 - _t446*_t49 - _t447*_t448 - _t45*_t452 - _t45*_t458 - _t451*_t63 - _t456*_t78 - _t459*_t78) - _t101 - _t166*_t407 - _t168*_t408 - _t169*_t407 - _t170*_t408 - _t233 - _t409;
  const double d3F_dnb3 = _t1*(-_t230*_t245 - _t232*_t245 - _t234*_t410 - _t234*_t411 - _t234*_t414 - _t234*_t415 - _t238*_t412 - _t238*_t413 - _t238*_t416 - _t238*_t417 - _t247 - _t464 - _t499) - _t166*_t324 - _t168*_t245 - _t169*_t324 - _t170*_t245 - _t230*_t326 - _t232*_t326 - _t307*_t410 - _t307*_t411 - _t307*_t414 - _t307*_t415 - _t308*_t412 - _t308*_t413 - _t308*_t416 - _t308*_t417 - _t327;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
#endif
#if _KMAX >= 4
  const double _t512 = 0.24e2*_t250;
  const double _t513 = 0.24e2*_t9/pow(_t1, 0.5e1);
  const double _t514 = -_t512 + _t513;
  const double _t516 = (0.140e3 / 0.243e3)/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t517 = _t18*_t516;
  const double _t518 = (0.56e2 / 0.81e2)*_t256;
  const double _t519 = (0.8e1 / 0.9e1)*_t111;
  const double _t520 = _t17*_t50;
  const double _t521 = (0.4e1 / 0.3e1)*_t520;
  const double _t522 = _t260*_t261;
  const double _t523 = 0.4e1*_t120;
  const double _t524 = _t523/pow(_t14, 0.5e1);
  const double _t525 = _t115*_t128;
  const double _t526 = (0.4e1 / 0.9e1)*_t111;
  const double _t527 = (0.4e1 / 0.3e1)*_t50;
  const double _t528 = _t128*_t340;
  const double _t529 = _t118*_t262;
  const double _t530 = _t115*_t272;
  const double _t531 = (0.80e2 / 0.81e2)/(_t56 * _t56 * _t56 * _t56);
  const double _t532 = _t53*_t531;
  const double _t534 = -_t514;
  const double _t536 = _t30*_t516;
  const double _t537 = _t279*_t280;
  const double _t538 = _t523/pow(_t29, 0.5e1);
  const double _t539 = _t138*_t150;
  const double _t540 = _t150*_t352;
  const double _t541 = _t141*_t281;
  const double _t542 = _t138*_t290;
  const double _t543 = (0.80e2 / 0.81e2)/(_t72 * _t72 * _t72 * _t72);
  const double _t544 = _t543*_t69;
  const double _t546 = (0.5e1 / 0.9e1)*_t165;
  const double _t547 = _t33*_t546;
  const double _t552 = (0.3e1 / 0.2e1)*_t237;
  const double _t553 = (0.3e1 / 0.2e1)*_t19;
  const double _t554 = _t33*_t553;
  const double _t557 = _t554*_t63;
  const double _t574 = 0.12e2*_t104;
  const double _t575 = 0.12e2*_t250;
  const double _t576 = _t575*_t9;
  const double _t577 = -_t574 + _t576;
  const double _t579 = 0.6e1*_t43;
  const double _t580 = 0.6e1*na - 0.6e1*nb;
  const double _t581 = 0.4e1*na - 0.4e1*nb;
  const double _t582 = _t22 + _t3;
  const double _t583 = -_t102 + _t104*_t582;
  const double _t584 = (0.28e2 / 0.81e2)*_t256;
  const double _t585 = _t18*_t584;
  const double _t586 = (0.2e1 / 0.3e1)*_t50;
  const double _t588 = _t18*_t259;
  const double _t589 = (0.1e1 / 0.2e1)*_t120;
  const double _t590 = _t589*_t60;
  const double _t592 = _t249*_t9;
  const double _t593 = _t30*_t584;
  const double _t595 = _t259*_t30;
  const double _t596 = _t589*_t76;
  const double _t597 = _t129*_t326;
  const double _t599 = -_t104*_t582;
  const double _t600 = _t102 + _t599;
  const double _t601 = _t46*_t557;
  const double _t607 = (0.3e1 / 0.2e1)*_t39;
  const double _t608 = 0.3e1*_t237;
  const double _t613 = (0.9e1 / 0.2e1)*_t325;
  const double _t615 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t617 = _t513 - _t575;
  const double _t619 = _t17*_t264;
  const double _t620 = (0.1e1 / 0.6e1)*_t50;
  const double _t621 = _t115*_t336;
  const double _t622 = (0.14e2 / 0.27e2)*_t256;
  const double _t623 = _t261*_t520;
  const double _t624 = _t338*_t623;
  const double _t625 = _t121*_t178;
  const double _t626 = 0.3e1*_t178;
  const double _t627 = _t178*_t340;
  const double _t628 = _t265*_t86;
  const double _t629 = _t128*_t628;
  const double _t630 = _t121*_t86;
  const double _t631 = _t262*_t59*_t86;
  const double _t632 = 0.3e1*_t631;
  const double _t633 = _t115*_t178;
  const double _t634 = -_t259*_t633 + _t341*_t526 + _t517;
  const double _t636 = -_t617;
  const double _t638 = _t138*_t348;
  const double _t639 = _t280*_t520;
  const double _t640 = _t350*_t639;
  const double _t641 = _t143*_t187;
  const double _t642 = 0.3e1*_t187;
  const double _t643 = _t187*_t352;
  const double _t644 = _t283*_t91;
  const double _t645 = _t150*_t644;
  const double _t646 = _t143*_t91;
  const double _t647 = _t281*_t75*_t91;
  const double _t648 = 0.3e1*_t647;
  const double _t649 = _t138*_t187;
  const double _t650 = -_t259*_t649 + _t353*_t526 + _t536;
  const double _t651 = (0.5e1 / 0.12e2)*_t165;
  const double _t652 = _t33*_t651;
  const double _t653 = _t246*_t33;
  const double _t658 = (0.3e1 / 0.2e1)*_t328;
  const double _t659 = _t658*_t9;
  const double _t664 = -0.4e1*_t104 + _t576;
  const double _t667 = _t129*_t238;
  const double _t668 = _t238*_t87;
  const double _t671 = (0.8e1 / 0.27e2)*_t111;
  const double _t672 = (0.4e1 / 0.9e1)*_t50;
  const double _t673 = -0.2e1 / 0.9e1*_t15*_t16*_t178*_t50*_t60*p->cam_omega + _t341*_t672 + _t585;
  const double _t679 = _t238*_t82;
  const double _t680 = _t238*_t92;
  const double _t684 = -0.2e1 / 0.9e1*_t15*_t16*_t187*_t50*_t76*p->cam_omega + _t353*_t672 + _t593;
  const double _t688 = (0.9e1 / 0.4e1)*_t165;
  const double _t689 = _t688*_t9;
  const double _t690 = _t33*_t688;
  const double _t691 = _t690*_t9;
  const double _t694 = _t179*_t308;
  const double _t696 = _t188*_t308;
  const double _t699 = _t245*_t87;
  const double _t702 = _t245*_t92;
  const double _t713 = _t165*_t9;
  const double _t714 = (0.9e1 / 0.2e1)*_t713;
  const double _t715 = _t33*_t714;
  const double _t717 = _t107*_t312;
  const double _t719 = _t312*_t363;
  const double _t727 = _t316*_t87;
  const double _t729 = _t151*_t322;
  const double _t730 = _t133*_t320;
  const double _t747 = 0.3e1*(_t9 * _t9)/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t750 = _t115*_t213;
  const double _t751 = (0.16e2 / 0.27e2)*_t111;
  const double _t752 = _t209*_t59*_t623;
  const double _t753 = _t213*_t340;
  const double _t754 = _t178*_t628;
  const double _t755 = _t115*_t422;
  const double _t756 = _t138*_t225;
  const double _t757 = _t221*_t639*_t75;
  const double _t758 = _t225*_t352;
  const double _t759 = _t187*_t644;
  const double _t760 = _t138*_t431;
  const double _t761 = (0.5e1 / 0.18e2)*_t165;
  const double _t762 = _t33*_t761;
  const double _t763 = _t328*_t9;
  const double _t764 = _t33*_t763;
  const double _t765 = _t179*_t408;
  const double _t766 = _t188*_t408;
  const double _t769 = 0.3e1*_t713;
  const double _t770 = _t33*_t769;
  const double _t774 = _t214*_t98;
  const double _t775 = _t63*_t98;
  const double _t780 = _t82*_t98;
  const double _t781 = _t226*_t98;
  const double _t783 = _t78*_t98;
  const double _t788 = _t102 + _t104*_t582;
  const double _t790 = _t103 + _t599;
  const double _t798 = _t179*_t554;
  const double _t799 = _t188*_t554;
  const double _t800 = _t363*_t385;
  const double _t801 = _t315*_t380;
  const double _t807 = _t156*_t78;
  const double _t811 = _t237*_t87;
  const double _t812 = _t237*_t92;
  const double _t813 = _t554*_t87;
  const double _t825 = _t513 + _t575;
  const double _t826 = _t261*_t468;
  const double _t827 = _t115*_t474;
  const double _t828 = _t213*_t628;
  const double _t829 = _t280*_t478;
  const double _t830 = _t138*_t484;
  const double _t831 = _t225*_t644;
  const double _t836 = _t179*_t245;
  const double _t838 = _t214*_t238;
  const double _t840 = _t238*_t63;
  const double _t843 = _t226*_t238;
  const double _t845 = _t238*_t78;
  const double _t851 = _t179*_t326;
  const double _t852 = _t188*_t326;
  const double _t853 = _t214*_t308;
  const double _t857 = _t512 + _t513;
  const double _t858 = -_t857;
  const double _t868 = _t574 + _t576;
  const double _t869 = _t214*_t326;
  const double _t500 = _t253*_t47;
  const double _t501 = _hc1[3]*_t34;
  const double _t502 = _t254*_t501;
  const double _t503 = _t273*_t64;
  const double _t504 = _hc0[3]*_hc1[0];
  const double _t505 = _t274*_t504;
  const double _t506 = _t252*_t66;
  const double _t507 = _hc3[3]*_t36;
  const double _t508 = _t276*_t507;
  const double _t509 = _t291*_t79;
  const double _t510 = _hc2[3]*_hc3[0];
  const double _t511 = _t292*_t510;
  const double _t515 = _hc1[4]*_t108;
  const double _t533 = _hc0[4]*_t130;
  const double _t535 = _hc3[4]*_t134;
  const double _t545 = _hc2[4]*_t152;
  const double _t548 = _t358*_t407;
  const double _t549 = _t399*_t408;
  const double _t550 = _t401*_t407;
  const double _t551 = _t405*_t408;
  const double _t555 = _t158*_t554;
  const double _t556 = _t311*_t63;
  const double _t558 = _hc0[1]*_hc1[3];
  const double _t559 = _t254*_t558;
  const double _t560 = _t313*_t315;
  const double _t561 = _hc0[3]*_hc1[1];
  const double _t562 = _t274*_t561;
  const double _t563 = _t161*_t554;
  const double _t564 = _t319*_t78;
  const double _t565 = _hc3[3]*_t276;
  const double _t566 = _t389*_t554;
  const double _t567 = _t321*_t45;
  const double _t568 = _hc2[3]*_t292;
  const double _t569 = _t392*_t554;
  const double _t570 = _t155*_t358;
  const double _t571 = _t156*_t399;
  const double _t572 = _t155*_t401;
  const double _t573 = _t156*_t405;
  const double _t578 = _t107*_t190;
  const double _t587 = _t129*_t195;
  const double _t591 = _t133*_t197;
  const double _t594 = _t151*_t202;
  const double _t598 = _t107*_t157;
  const double _t602 = _t382*_t601;
  const double _t603 = _t386*_t601;
  const double _t604 = _t390*_t566;
  const double _t605 = _t394*_t569;
  const double _t606 = -0.10e2 / 0.27e2*M_CBRT3*_hc0[0]*_hc1[0]*_t32*_t328 - 0.10e2 / 0.27e2*M_CBRT3*_hc2[0]*_hc3[0]*_t32*_t328;
  const double _t609 = _t358*_t553;
  const double _t610 = _t399*_t554;
  const double _t611 = _t401*_t553;
  const double _t612 = _t405*_t554;
  const double _t614 = _t35*_t546 + _t37*_t546;
  const double _t616 = _t331*_t47;
  const double _t618 = _t343*_t64;
  const double _t635 = _t330*_t66;
  const double _t637 = _t355*_t79;
  const double _t654 = _t358*_t40;
  const double _t655 = _t167*_t399;
  const double _t656 = _t40*_t401;
  const double _t657 = _t167*_t405;
  const double _t660 = _t171*_t357*_t9;
  const double _t661 = _t158*_t179;
  const double _t662 = _t161*_t188;
  const double _t663 = _t107*_t438;
  const double _t665 = _t109*_t501;
  const double _t666 = _t363*_t665;
  const double _t669 = _t368*_t399;
  const double _t670 = _t398*_t87;
  const double _t674 = _t179*_t195;
  const double _t675 = _t131*_t504;
  const double _t676 = _t400*_t82;
  const double _t677 = _t133*_t676;
  const double _t678 = _t135*_t507*_t82;
  const double _t681 = _hc2[1]*_t201;
  const double _t682 = _t151*_t404;
  const double _t683 = _t378*_t405;
  const double _t685 = _t188*_t202;
  const double _t686 = _t153*_t510;
  const double _t687 = _hc3[1]*_t374;
  const double _t692 = _t157*_t691;
  const double _t693 = _t158*_t308;
  const double _t695 = _t161*_t308;
  const double _t697 = _t133*_t160;
  const double _t698 = _t383*_t63;
  const double _t700 = _t386*_t699;
  const double _t701 = _t391*_t82;
  const double _t703 = _t392*_t394;
  const double _t704 = _t255*_t381;
  const double _t705 = _t382*_t46;
  const double _t706 = _t192*_t705;
  const double _t707 = _t386*_t83;
  const double _t708 = _t275*_t63*_t87;
  const double _t709 = _t277*_t45*_t82;
  const double _t710 = _t390*_t681;
  const double _t711 = _t394*_t687;
  const double _t712 = _t293*_t78*_t92;
  const double _t716 = _t382*_t715;
  const double _t718 = _t382*_t83;
  const double _t720 = _t109*_t558;
  const double _t721 = _t386*_t46;
  const double _t722 = _t386*_t87;
  const double _t723 = _hc0[2]*_t87;
  const double _t724 = _t312*_t723;
  const double _t725 = _hc1[2]*_t316*_t363;
  const double _t726 = _t131*_t561;
  const double _t728 = _hc3[2]*_t461;
  const double _t731 = _hc3[3]*_t135*_t461;
  const double _t732 = _hc2[2]*_t92;
  const double _t733 = _hc3[1]*_t732;
  const double _t734 = _hc2[2]*_t392;
  const double _t735 = _t320*_t732;
  const double _t736 = _hc3[2]*_t82;
  const double _t737 = _t322*_t736;
  const double _t738 = _hc2[3]*_t153;
  const double _t739 = -0.1e1 / 0.4e1*M_CBRT3*_hc0[0]*_hc1[2]*_t32*_t46*_t83*_t94 - 0.1e1 / 0.4e1*M_CBRT3*_hc0[1]*_hc1[0]*_t179*_t32*_t94 - 0.1e1 / 0.4e1*M_CBRT3*_hc0[1]*_hc1[1]*_t32*_t46*_t87*_t94 - 0.1e1 / 0.4e1*M_CBRT3*_hc0[1]*_hc1[1]*_t32*_t63*_t83*_t94 - 0.1e1 / 0.4e1*M_CBRT3*_hc0[2]*_hc1[0]*_t32*_t63*_t87*_t94 - 0.1e1 / 0.4e1*M_CBRT3*_hc2[0]*_hc3[2]*_t32*_t45*_t82*_t94 - 0.1e1 / 0.4e1*M_CBRT3*_hc2[1]*_hc3[0]*_t188*_t32*_t94 - 0.1e1 / 0.4e1*M_CBRT3*_hc2[1]*_hc3[1]*_t32*_t45*_t92*_t94 - 0.1e1 / 0.4e1*M_CBRT3*_hc2[1]*_hc3[1]*_t32*_t78*_t82*_t94 - 0.1e1 / 0.4e1*M_CBRT3*_hc2[2]*_hc3[0]*_t32*_t78*_t92*_t94 + _t606;
  const double _t740 = _t47*_t9;
  const double _t741 = _t129*_t398;
  const double _t742 = _t384*_t722;
  const double _t743 = _t703*_t92;
  const double _t744 = _t180*_t237;
  const double _t745 = _t189*_t237;
  const double _t746 = _t158*_t699 + _t161*_t702 + _t194*_t245 + _t200*_t245 + _t324*_t396 + _t324*_t402 + _t399*_t699 + _t405*_t702 + _t614 + (0.3e1 / 0.4e1)*_t744 + (0.3e1 / 0.4e1)*_t745;
  const double _t748 = _t427*_t64;
  const double _t749 = _t436*_t79;
  const double _t767 = _t404*_t92;
  const double _t768 = _t157*_t179;
  const double _t771 = _t205*_t358;
  const double _t772 = _t206*_t501;
  const double _t773 = _t315*_t772;
  const double _t776 = _t315*_t449;
  const double _t777 = _t215*_t504;
  const double _t778 = _t217*_t401;
  const double _t779 = _t218*_t45*_t507;
  const double _t782 = _t199*_t217;
  const double _t784 = _t45*_t457;
  const double _t785 = _t227*_t510;
  const double _t786 = _t155*_t438;
  const double _t787 = _t155*_t676;
  const double _t789 = _t157*_t205;
  const double _t791 = _t383*_t87;
  const double _t792 = _t460*_t722;
  const double _t793 = _hc2[1]*_t92;
  const double _t794 = _t390*_t793*_t82;
  const double _t795 = _t394*_t92;
  const double _t796 = _t463*_t795;
  const double _t797 = _t705*_t87;
  const double _t802 = _t206*_t558;
  const double _t803 = _t214*_t721;
  const double _t804 = _t215*_t561;
  const double _t805 = _hc3[3]*_t218;
  const double _t806 = _t393*_t463;
  const double _t808 = _t226*_t734;
  const double _t809 = _hc2[3]*_t227;
  const double _t810 = _t390*_t82;
  const double _t814 = _t722*_t83;
  const double _t815 = _t554*_t793;
  const double _t816 = _t463*_t554;
  const double _t817 = _t466*_t47;
  const double _t818 = _t467*_t501;
  const double _t819 = _t475*_t64;
  const double _t820 = _t476*_t504;
  const double _t821 = _t465*_t66;
  const double _t822 = _t477*_t507;
  const double _t823 = _t485*_t79;
  const double _t824 = _t486*_t510;
  const double _t832 = _t40*_t438;
  const double _t833 = _t167*_t670;
  const double _t834 = _t40*_t676;
  const double _t835 = _t167*_t767;
  const double _t837 = _t188*_t441;
  const double _t839 = _t205*_t229;
  const double _t841 = _t467*_t558;
  const double _t842 = _t476*_t561;
  const double _t844 = _t217*_t231;
  const double _t846 = _hc3[3]*_t477;
  const double _t847 = _hc2[3]*_t486;
  const double _t848 = _t448*_t718;
  const double _t849 = _t374*_t389;
  const double _t850 = _hc3[2]*_t217;
  const double _t854 = _t214*_t707;
  const double _t855 = _t322*_t793;
  const double _t856 = _t320*_t463;
  const double _t859 = _t407*_t438;
  const double _t860 = _t408*_t670;
  const double _t861 = _t407*_t676;
  const double _t862 = _t408*_t767;
  const double _t863 = _t214*_t365;
  const double _t864 = _t447*_t87;
  const double _t865 = _t226*_t441;
  const double _t866 = _t455*_t92;
  const double _t867 = _t457*_t82;
  const double _t870 = _t718*_t813;
  const double _t871 = _t736*_t815;
  const double _t872 = _t732*_t816;
  const double _t873 = _t438*_t553;
  const double _t874 = _t554*_t670;
  const double _t875 = _t553*_t676;
  const double _t876 = _t554*_t767;
  const double d4F_dna4 = M_CBRT3*_hc0[0]*_hc1[1]*_t32*_t46*_t94 + M_CBRT3*_hc0[1]*_hc1[0]*_t32*_t63*_t94 + M_CBRT3*_hc2[0]*_hc3[1]*_t32*_t45*_t94 + M_CBRT3*_hc2[1]*_hc3[0]*_t32*_t78*_t94 + _t1*((0.1e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t107*_t32*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[2]*_t109*_t32*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t129*_t32*_t94 + M_CBRT3*_hc0[1]*_hc1[1]*_t32*_t46*_t63*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[2]*_hc1[0]*_t131*_t32*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t133*_t32*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t135*_t32*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t151*_t32*_t94 + M_CBRT3*_hc2[1]*_hc3[1]*_t32*_t45*_t78*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[2]*_hc3[0]*_t153*_t32*_t94 - _t100*_t547 - (_t107 * _t107)*_t190 - _t107*_t548 - _t107*_t602 - _t110*_t132*_t326 - (_t129 * _t129)*_t195 - _t129*_t371 - _t129*_t549 - _t129*_t603 - (_t133 * _t133)*_t197 - _t133*_t326*_t375 - _t133*_t373 - _t133*_t550 - _t133*_t604 - _t136*_t154*_t326 - (_t151 * _t151)*_t202 - _t151*_t319*_t326 - _t151*_t379 - _t151*_t551 - _t151*_t605 + _t191*_t577 - _t193*_t253*_t554 - _t196*(-_t116*_t526 + 0.2e1*_t119*_t128*_t15*_t16*_t20*_t59*p->cam_omega + (0.1e1 / 0.3e1)*_t128*_t15*_t16*_t50*_t60*p->cam_omega - 0.2e1*_t263 - _t266*_t586 - _t272*_t301 - _t585) - _t198*_t577 - _t199*_t252*_t554 - _t203*(-_t139*_t526 + 0.2e1*_t142*_t15*_t150*_t16*_t20*_t75*p->cam_omega + (0.1e1 / 0.3e1)*_t15*_t150*_t16*_t50*_t76*p->cam_omega - 0.2e1*_t282 - _t284*_t586 - _t290*_t305 - _t593) - _t252*_t572 - _t253*_t570 - _t273*_t555 - _t273*_t571 - _t291*_t563 - _t291*_t573 - _t296*_t548 - _t296*_t578 - _t296*_t602 - _t302*_t371 - _t302*_t549 - _t302*_t587 - _t302*_t603 - _t303*_t373 - _t303*_t550 - _t303*_t591 - _t303*_t604 - _t306*_t379 - _t306*_t551 - _t306*_t594 - _t306*_t605 - _t309*_t552 - _t310*_t552 - _t311*_t597 - _t313*_t326*_t583 - _t315*_t554*_t562 - _t317*_t552 - _t318*_t552 - _t321*_t326*_t600 - _t364*_t583 - _t364*(_t104*_t580 - _t579) - _t364*(_t104*_t581 - _t294) - _t371*(_t116*_t264 + _t122 - _t128*_t590 + _t588) - _t373*(_t579 - _t592) - _t379*(_t139*_t264 + _t144 - _t150*_t596 + _t595) - _t407*_t500 - _t407*_t502 - _t407*_t506 - _t407*_t508 - _t408*_t503 - _t408*_t505 - _t408*_t509 - _t408*_t511 - (_t45 * _t45 * _t45 * _t45)*_t535 - (_t46 * _t46 * _t46 * _t46)*_t515 - _t48*_t514 - _t533*(_t63 * _t63 * _t63 * _t63) - _t534*_t67 - _t545*(_t78 * _t78 * _t78 * _t78) - _t546*_t97 - _t546*_t99 - _t547*_t65 - _t552*_t556 - _t552*_t560 - _t552*_t564 - _t552*_t567 - _t557*_t559 - _t565*_t566 - _t568*_t569 - _t597*_t598 - _t606 - _t80*(_t139*_t518 + _t143*(_t150 * _t150) - 0.6e1*_t150*_t541 + (0.4e1 / 0.3e1)*_t182*_t290 + _t284*_t519 + _t299*_t542 + _t521*_t537 - _t526*_t539 - _t527*_t540 + _t536 + _t538*(_t75 * _t75 * _t75 * _t75) - _t77*my_piecewise3(_t24, 0, -(_t145 * _t145)*_t482 + (0.20e2 / 0.9e1)*_t145*_t146*_t286*_t69 - 0.8e1 / 0.9e1*_t185*_t285 - _t544*(_t70 * _t70 * _t70 * _t70) + (0.1e1 / 0.3e1)*_t69*_t73*my_piecewise3(_t25, _t534, 0))) - _t88*(_t116*_t518 + _t121*(_t128 * _t128) - 0.6e1*_t128*_t529 + (0.4e1 / 0.3e1)*_t173*_t272 + _t266*_t519 + _t299*_t530 + _t517 + _t521*_t522 + _t524*(_t59 * _t59 * _t59 * _t59) - _t525*_t526 - _t527*_t528 - _t62*my_piecewise3(_t6, 0, (0.20e2 / 0.9e1)*_t123*_t127*_t267*_t53 - (_t127 * _t127)*_t472 - 0.8e1 / 0.9e1*_t176*_t270 + (0.1e1 / 0.3e1)*_t53*_t57*my_piecewise3(_t8, _t514, 0) - _t532*(_t54 * _t54 * _t54 * _t54)))) - _t107*_t609 - _t129*_t610 - _t133*_t611 - _t151*_t612 - _t159*_t608 - _t162*_t608 - _t235*_t607 - _t236*_t607 - _t239*_t552 - _t240*_t552 - _t241*_t607 - _t242*_t607 - _t243*_t552 - _t244*_t552 - _t296*_t609 - _t302*_t610 - _t303*_t611 - _t306*_t612 - _t309*_t613 - _t310*_t613 - _t317*_t613 - _t318*_t613 - _t500*_t553 - _t502*_t553 - _t503*_t554 - _t505*_t554 - _t506*_t553 - _t508*_t553 - _t509*_t554 - _t511*_t554 - _t556*_t613 - _t560*_t613 - _t564*_t613 - _t567*_t613 - _t614;
  const double d4F_dna3_dnb = (0.3e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t32*_t46*_t94 + (0.3e1 / 0.4e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t32*_t63*_t94 + (0.3e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t32*_t328*_t9 + (0.3e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t32*_t45*_t94 + (0.9e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t165*_t32*_t45*_t9 + (0.3e1 / 0.4e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t32*_t78*_t94 + (0.9e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t165*_t32*_t78*_t9 + _t1*((0.1e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t107*_t32*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t32*_t615*_t9 + (0.1e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[2]*_t109*_t32*_t94 + (0.1e1 / 0.4e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t129*_t32*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t32*_t46*_t63*_t94 + (0.1e1 / 0.4e1)*M_CBRT3*_hc0[2]*_hc1[0]*_t131*_t32*_t94 + (0.1e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t133*_t32*_t94 + (0.3e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t133*_t165*_t32*_t9 + (0.1e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t135*_t32*_t94 + (0.3e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t165*_t303*_t32*_t9 + (0.3e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t32*_t328*_t45*_t9 + (0.9e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[3]*_t135*_t165*_t32*_t9 + (0.1e1 / 0.4e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t151*_t32*_t94 + (0.9e1 / 0.4e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t151*_t165*_t32*_t9 + (0.3e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t32*_t328*_t78*_t9 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t32*_t45*_t78*_t94 + (0.9e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[2]*_t165*_t32*_t45*_t78*_t9 + (0.1e1 / 0.4e1)*M_CBRT3*_hc2[2]*_hc3[0]*_t153*_t32*_t94 + (0.9e1 / 0.4e1)*M_CBRT3*_hc2[2]*_hc3[1]*_t153*_t165*_t32*_t9 - _hc3[1]*_t322*_t738*_t92 - _t100*_t652 - _t107*_t654 - _t107*_t660 - _t107*_t704 - _t107*_t706 - _t110*_t724 - _t129*_t308*_t383 - _t129*_t493*_t721 - _t129*_t655 - _t129*_t692 - _t129*_t708 - _t132*_t725 - _t133*_t656 - _t133*_t709 - _t133*_t710 - _t136*_t735 - _t151*_t657 - _t151*_t711 - _t151*_t712 - _t154*_t737 - _t160*_t291*_t374 - _t166*_t246 - _t167*_t503 - _t167*_t505 - _t167*_t509 - _t167*_t511 - _t168*_t653 - _t169*_t246 - _t170*_t653 - _t179*_t587 - _t188*_t594 - _t191*_t331 + _t191*_t664 - _t192*_t559 - _t193*_t308*_t331 - _t193*_t33*_t659 - _t196*_t343 - _t196*(-_t116*_t671 + (0.2e1 / 0.3e1)*_t119*_t128*_t15*_t16*_t20*_t86*p->cam_omega + (0.4e1 / 0.3e1)*_t119*_t15*_t16*_t178*_t20*_t59*p->cam_omega + (0.1e1 / 0.9e1)*_t128*_t15*_t16*_t50*_t60*p->cam_omega - _t266*_t299 - _t301*_t336 - 0.2e1*_t339 - _t424 - _t673) - _t198*_t330 - _t198*_t664 - _t199*_t308*_t330 - _t203*_t355 - _t203*(-_t139*_t671 + (0.2e1 / 0.3e1)*_t142*_t15*_t150*_t16*_t20*_t91*p->cam_omega + (0.4e1 / 0.3e1)*_t142*_t15*_t16*_t187*_t20*_t75*p->cam_omega + (0.1e1 / 0.9e1)*_t15*_t150*_t16*_t50*_t76*p->cam_omega - _t284*_t299 - _t305*_t348 - 0.2e1*_t351 - _t433 - _t684) - _t229*_t253*_t49 - _t231*_t252*_t49 - _t234*_t616 - _t234*_t635 - _t234*_t663 - _t234*_t666 - _t234*_t677 - _t234*_t678 - _t238*_t309 - _t238*_t310 - _t238*_t317 - _t238*_t318 - _t238*_t367 - _t238*_t370 - _t238*_t376 - _t238*_t556 - _t238*_t560 - _t238*_t564 - _t238*_t567 - _t238*_t618 - _t238*_t637 - _t238*_t669 - _t238*_t683 - _t245*_t661 - _t245*_t662 - _t245*_t698 - _t245*_t701 - _t252*_t372 - _t253*_t362 - _t254*_t363*_t515 - _t273*_t365*_t49 - _t273*_t369 - _t274*_t533*_t87 - _t276*_t535*_t82 - _t291*_t377 - _t292*_t545*_t92 - _t296*_t654 - _t296*_t660 - _t296*_t704 - _t296*_t706 - _t302*_t448*_t707 - _t302*_t655 - _t302*_t674 - _t302*_t708 - _t303*_t656 - _t303*_t709 - _t303*_t710 - _t306*_t657 - _t306*_t685 - _t306*_t711 - _t306*_t712 - _t311*_t668 - _t311*_t694 - _t312*_t368*_t721 - _t313*_t691 - _t319*_t680 - _t319*_t696 - _t320*_t378*_t734 - _t320*_t731 - _t321*_t679 - _t343*_t693 - _t355*_t695 - _t358*_t659 - _t363*_t49*_t562 - _t365*_t667 - _t366*_t386*_t460 - _t371*(_t116*_t620 + _t172*_t620 + _t174 - _t178*_t590 + _t588) - _t375*_t679 - _t379*(_t139*_t620 + _t181*_t620 + _t183 - _t187*_t596 + _t595) - _t384*_t700 - _t384*_t716 - _t40*_t500 - _t40*_t502 - _t40*_t506 - _t40*_t508 - 0.1e1 / 0.2e1*_t437*_t615 - _t48*_t617 - _t565*_t681 - _t568*_t687 - _t598*_t694 - _t636*_t67 - _t65*_t652 - _t651*_t97 - _t651*_t99 - _t665*_t689 - _t667*_t670 - _t668*_t675 - _t680*_t682 - _t680*_t686 - _t696*_t697 - _t702*_t703 - _t717*_t718 - _t717*_t722 - _t719*_t720 - _t726*_t727 - _t728*_t729 - _t728*_t730 - _t729*_t733 - _t730*_t733 - _t739 - _t80*(_t139*_t622 + _t150*_t641 - _t150*_t648 + _t181*_t257 + _t182*_t348 - _t259*_t539 - _t264*_t540 - _t264*_t645 + _t279*_t538*_t91 + _t284*_t526 + (0.1e1 / 0.3e1)*_t290*_t646 + _t51*_t542 + _t537*_t619 - _t541*_t642 - _t586*_t643 + _t620*_t638 + _t640 + _t650 - _t77*my_piecewise3(_t24, 0, -_t145*_t184*_t482 + (0.10e2 / 0.9e1)*_t145*_t286*_t69*_t70*_t89 + (0.10e2 / 0.9e1)*_t146*_t184*_t286*_t69 - _t285*_t346 - _t288*_t543*_t89 - _t289*_t344 + (0.1e1 / 0.3e1)*_t69*_t73*my_piecewise3(_t25, _t636, 0))) - _t88*(_t116*_t622 + _t128*_t625 - _t128*_t632 + _t172*_t257 + _t173*_t336 - _t259*_t525 + _t260*_t524*_t86 - _t264*_t528 - _t264*_t629 + _t266*_t526 + (0.1e1 / 0.3e1)*_t272*_t630 + _t51*_t530 + _t522*_t619 - _t529*_t626 - _t586*_t627 - _t62*my_piecewise3(_t6, 0, (0.10e2 / 0.9e1)*_t123*_t175*_t267*_t53 - _t127*_t175*_t472 + (0.10e2 / 0.9e1)*_t127*_t267*_t53*_t54*_t84 - _t269*_t531*_t84 - _t270*_t335 - _t271*_t332 + (0.1e1 / 0.3e1)*_t53*_t57*my_piecewise3(_t8, _t617, 0)) + _t620*_t621 + _t624 + _t634)) - _t129*_t491 - _t159*_t552 - _t162*_t552 - _t193*_t715 - _t235*_t324 - _t236*_t324 - _t239*_t245 - _t240*_t245 - _t241*_t324 - _t242*_t324 - _t243*_t245 - _t244*_t245 - _t307*_t616 - _t307*_t635 - _t307*_t663 - _t307*_t666 - _t307*_t677 - _t307*_t678 - _t308*_t367 - _t308*_t370 - _t308*_t376 - _t308*_t618 - _t308*_t637 - _t308*_t669 - _t308*_t683 - _t311*_t493 - _t319*_t497 - _t321*_t498 - _t323 - _t326*_t661 - _t326*_t662 - _t326*_t698 - _t326*_t701 - _t326*_t742 - _t326*_t743 - _t358*_t714 - _t375*_t498 - _t464 - _t493*_t675 - _t493*_t741 - _t497*_t682 - _t497*_t686 - _t658*_t740 - _t746;
  const double d4F_dna2_dnb2 = (0.3e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t165*_t32 + (0.5e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t32*_t328*_t9 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t32*_t46*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t32*_t83*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t32*_t63*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t32*_t87*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t32*_t45*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t32*_t82*_t94 + 0.3e1*M_CBRT3*_hc2[0]*_hc3[2]*_t165*_t32*_t45*_t9 + 0.3e1*M_CBRT3*_hc2[0]*_hc3[2]*_t165*_t32*_t82*_t9 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t32*_t78*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t32*_t92*_t94 + 0.3e1*M_CBRT3*_hc2[1]*_hc3[1]*_t165*_t32*_t78*_t9 + 0.3e1*M_CBRT3*_hc2[1]*_hc3[1]*_t165*_t32*_t9*_t92 + _t1*((0.1e1 / 0.12e2)*M_CBRT3*_hc0[0]*_hc1[1]*_t107*_t32*_t94 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[0]*_hc1[1]*_t205*_t32*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t32*_t328 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[0]*_hc1[2]*_t109*_t32*_t94 + (0.3e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[2]*_t165*_t32*_t46 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[0]*_hc1[2]*_t206*_t32*_t94 + (0.7e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[2]*_t32*_t328*_t46*_t9 + (0.1e1 / 0.3e1)*M_CBRT3*_hc0[0]*_hc1[2]*_t32*_t46*_t83*_t94 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[1]*_hc1[0]*_t129*_t32*_t94 + (0.1e1 / 0.3e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t179*_t32*_t94 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[1]*_hc1[0]*_t214*_t32*_t94 + (0.3e1 / 0.2e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t165*_t32*_t63 + (0.7e1 / 0.2e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t32*_t328*_t63*_t9 + (0.1e1 / 0.6e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t32*_t46*_t63*_t94 + (0.1e1 / 0.3e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t32*_t46*_t87*_t94 + (0.1e1 / 0.3e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t32*_t63*_t83*_t94 + (0.1e1 / 0.6e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t32*_t83*_t87*_t94 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[2]*_hc1[0]*_t131*_t32*_t94 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[2]*_hc1[0]*_t215*_t32*_t94 + (0.1e1 / 0.3e1)*M_CBRT3*_hc0[2]*_hc1[0]*_t32*_t63*_t87*_t94 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[0]*_hc3[1]*_t133*_t32*_t94 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[0]*_hc3[1]*_t217*_t32*_t94 + (0.41e2 / 0.6e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t32*_t615*_t9 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[0]*_hc3[2]*_t135*_t32*_t94 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[0]*_hc3[2]*_t218*_t32*_t94 + M_CBRT3*_hc2[0]*_hc3[2]*_t32*_t328*_t82*_t9 + (0.1e1 / 0.3e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t32*_t45*_t82*_t94 + 0.3e1*M_CBRT3*_hc2[0]*_hc3[3]*_t165*_t32*_t45*_t82*_t9 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[1]*_hc3[0]*_t151*_t32*_t94 + (0.1e1 / 0.3e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t188*_t32*_t94 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[1]*_hc3[0]*_t226*_t32*_t94 + 0.3e1*M_CBRT3*_hc2[1]*_hc3[1]*_t165*_t188*_t32*_t9 + M_CBRT3*_hc2[1]*_hc3[1]*_t32*_t328*_t9*_t92 + (0.1e1 / 0.6e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t32*_t45*_t78*_t94 + (0.1e1 / 0.3e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t32*_t45*_t92*_t94 + (0.1e1 / 0.3e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t32*_t78*_t82*_t94 + (0.1e1 / 0.6e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t32*_t82*_t92*_t94 + 0.3e1*M_CBRT3*_hc2[1]*_hc3[2]*_t165*_t32*_t45*_t9*_t92 + 0.3e1*M_CBRT3*_hc2[1]*_hc3[2]*_t165*_t32*_t78*_t82*_t9 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[2]*_hc3[0]*_t153*_t32*_t94 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[2]*_hc3[0]*_t227*_t32*_t94 + (0.1e1 / 0.3e1)*M_CBRT3*_hc2[2]*_hc3[0]*_t32*_t78*_t92*_t94 + 0.3e1*M_CBRT3*_hc2[2]*_hc3[1]*_t165*_t32*_t78*_t9*_t92 - _hc1[2]*_t381*_t557*_t723 - _hc2[2]*_t151*_t806 - _hc3[1]*_t378*_t388*_t394 - _t100*_t762 - _t107*_t385*_t718 - _t109*_t206*_t515 - _t110*_t216*_t49 - _t129*_t365*_t98 - _t129*_t387*_t83 - _t129*_t451 - _t131*_t215*_t533 - _t132*_t207*_t49 - _t133*_t393*_t728 - _t133*_t452 - _t135*_t218*_t535 - _t136*_t228*_t49 - _t151*_t456 - _t151*_t459 - _t153*_t227*_t545 - _t154*_t219*_t49 - _t156*_t217*_t391 - _t156*_t229*_t331 - _t156*_t231*_t330 - _t156*_t389*_t45*_t805 - _t158*_t774 - _t161*_t781 - _t166*_t761 - _t168*_t762 - _t169*_t761 - _t170*_t762 - _t188*_t569*_t732 - _t196*((0.4e1 / 0.3e1)*_t119*_t15*_t16*_t178*_t20*_t86*p->cam_omega + (0.2e1 / 0.3e1)*_t119*_t15*_t16*_t20*_t213*_t59*p->cam_omega + (0.1e1 / 0.9e1)*_t15*_t16*_t213*_t50*_t60*p->cam_omega - _t172*_t671 - _t299*_t423 - _t301*_t422 - _t337 - 0.2e1*_t426 - _t673) - _t199*_t359 - 0.7e1 / 0.2e1*_t199*_t764 - _t203*((0.4e1 / 0.3e1)*_t142*_t15*_t16*_t187*_t20*_t91*p->cam_omega + (0.2e1 / 0.3e1)*_t142*_t15*_t16*_t20*_t225*_t75*p->cam_omega + (0.1e1 / 0.9e1)*_t15*_t16*_t225*_t50*_t76*p->cam_omega - _t181*_t671 - _t299*_t432 - _t305*_t431 - _t349 - 0.2e1*_t435 - _t684) - _t205*_t380*_t705 - _t205*_t578 - _t214*_t371 - _t214*_t587 - _t217*_t373 - _t217*_t591 - _t226*_t379 - _t226*_t594 - _t229*_t764 - _t311*_t397 - _t311*_t445 - _t313*_t49*_t788 - _t319*_t403 - _t319*_t453 - _t321*_t49*_t790 - _t321*_t780 - _t329*_t66 - _t330*_t787 - _t331*_t786 - _t343*_t439 - _t343*_t440 - _t355*_t442 - _t355*_t443 - _t356*_t401 - _t357*_t747 - _t360*_t427 - _t361*_t436 - _t364*_t788 - _t365*_t765 - _t366*_t447 - _t366*_t789 - _t367*_t98 - _t368*_t380*_t707 - _t368*_t385*_t504*_t63 - _t368*_t674 - _t370*_t98 - _t375*_t454 - _t375*_t780 - _t376*_t98 - _t378*_t393*_t510*_t78 - _t378*_t685 - _t380*_t803 - _t381*_t501*_t769 - _t382*_t460*_t770 - _t383*_t798 - _t392*_t807*_t809 - _t393*_t731 - _t397*_t675 - _t397*_t741 - _t399*_t774 - _t400*_t747 - 0.7e1 / 0.2e1*_t401*_t763 - _t403*_t682 - _t403*_t686 - _t405*_t781 - _t408*_t661 - _t408*_t662 - _t408*_t698 - _t408*_t701 - _t408*_t742 - _t408*_t743 - _t408*_t791 - _t408*_t792 - _t408*_t794 - _t408*_t796 - _t438*_t763 - _t441*_t766 - _t444*_t583 - _t445*_t598 - _t446*_t98 - _t447*_t775 - _t450*_t583 - _t453*_t697 - _t455*_t783 - _t458*_t600 - _t462*_t799 - _t554*_t795*_t810 - _t606 - 0.41e2 / 0.6e1*_t615*_t740 - _t616*_t96 - _t618*_t98 - _t63*_t722*_t770 - _t635*_t96 - _t637*_t98 - _t65*_t762 - _t663*_t96 - _t666*_t96 - _t669*_t98 - _t670*_t765 - _t677*_t96 - _t678*_t96 - _t683*_t98 - _t720*_t800 - _t721*_t798*_t87 - _t726*_t800 - _t738*_t806 - _t748*_t98 - _t749*_t98 - _t761*_t97 - _t761*_t99 - _t766*_t767 - _t768*_t770 - _t770*_t797 - _t771*_t96 - _t773*_t96 - _t775*_t777 - _t776*_t98 - _t778*_t96 - _t779*_t96 - _t782*_t98 - _t783*_t785 - _t784*_t98 - _t80*(-_t112*_t539 - _t112*_t756 + _t114*_t638 + _t114*_t760 + _t139*_t584 + _t141*_t221*_t538 + (0.1e1 / 0.3e1)*_t143*_t150*_t225 + (0.2e1 / 0.3e1)*_t143*(_t187 * _t187) - _t150*_t434 + _t181*_t584 + (0.2e1 / 0.3e1)*_t182*_t431 - 0.4e1*_t187*_t647 - _t225*_t541 + _t284*_t297 + _t297*_t432 - _t299*_t645 - _t299*_t758 + (0.2e1 / 0.3e1)*_t348*_t646 + _t353*_t751 + _t536 + (0.2e1 / 0.3e1)*_t640 - _t643*_t672 - _t649*_t671 - _t672*_t759 + (0.2e1 / 0.3e1)*_t757 - _t77*my_piecewise3(_t24, 0, -_t145*_t149*_t224 + (0.10e2 / 0.27e2)*_t145*_t223*_t286*_t69 - _t146*_t223*_t544 + (0.10e2 / 0.27e2)*_t146*_t224*_t286*_t69 - (_t184 * _t184)*_t429 + (0.40e2 / 0.27e2)*_t184*_t286*_t69*_t70*_t89 - _t344*_t430 - _t345*_t428 + (0.1e1 / 0.3e1)*_t69*_t73*my_piecewise3(_t25, -_t513, 0))) - _t801*_t802 - _t801*_t804 - _t807*_t808 - _t88*(-_t112*_t525 - _t112*_t750 + _t114*_t621 + _t114*_t755 + _t116*_t584 + _t118*_t209*_t524 + (0.1e1 / 0.3e1)*_t121*_t128*_t213 + (0.2e1 / 0.3e1)*_t121*(_t178 * _t178) - _t128*_t425 + _t172*_t584 + (0.2e1 / 0.3e1)*_t173*_t422 - 0.4e1*_t178*_t631 - _t213*_t529 + _t266*_t297 + _t297*_t423 - _t299*_t629 - _t299*_t753 + (0.2e1 / 0.3e1)*_t336*_t630 + _t341*_t751 + _t517 - _t62*my_piecewise3(_t6, 0, (0.10e2 / 0.27e2)*_t123*_t211*_t267*_t53 - _t123*_t212*_t532 - _t126*_t127*_t211 + (0.10e2 / 0.27e2)*_t127*_t212*_t267*_t53 - (_t175 * _t175)*_t420 + (0.40e2 / 0.27e2)*_t175*_t267*_t53*_t54*_t84 - _t332*_t421 - _t333*_t419 + (0.1e1 / 0.3e1)*_t53*_t57*my_piecewise3(_t8, _t513, 0)) + (0.2e1 / 0.3e1)*_t624 - _t627*_t672 - _t633*_t671 - _t672*_t754 + (0.2e1 / 0.3e1)*_t752)) - _t129*_t439 - _t129*_t440 - _t151*_t443 - _t155*_t616 - _t155*_t635 - _t155*_t663 - _t155*_t666 - _t155*_t677 - _t155*_t678 - _t155*_t773 - _t155*_t779 - _t156*_t367 - _t156*_t370 - _t156*_t376 - _t156*_t446 - _t156*_t618 - _t156*_t637 - _t156*_t748 - _t156*_t749 - _t156*_t776 - _t156*_t782 - _t156*_t784 - _t158*_t811 - _t159*_t408 - _t161*_t812 - _t162*_t408 - _t179*_t555 - _t188*_t563 - _t193*_t770 - _t194*_t237 - _t200*_t237 - _t205*_t570 - _t214*_t360 - _t214*_t571 - _t217*_t572 - _t226*_t361 - _t226*_t573 - _t229*_t770 - _t230*_t408 - _t232*_t408 - _t235*_t96 - _t236*_t96 - _t239*_t98 - _t240*_t98 - _t241*_t96 - _t242*_t96 - _t243*_t98 - _t244*_t98 - _t311*_t385 - _t319*_t393 - _t321*_t388 - 0.5e1 / 0.2e1*_t328*_t437 - _t356*_t66 - _t358*_t769 - _t365*_t798 - _t368*_t571 - _t375*_t388 - _t378*_t573 - _t380*_t447 - _t380*_t777 - _t383*_t557 - _t383*_t813 - _t385*_t675 - _t39*_t396 - _t39*_t402 - _t393*_t686 - _t399*_t811 - _t405*_t812 - _t410*_t96 - _t411*_t96 - _t412*_t98 - _t413*_t98 - _t414*_t96 - _t415*_t96 - _t416*_t98 - _t417*_t98 - _t438*_t769 - _t441*_t799 - _t455*_t807 - _t557*_t814 - _t603*_t87 - _t604*_t82 - _t605*_t92 - _t614 - _t670*_t798 - _t744 - _t745 - _t767*_t799 - _t785*_t807 - _t795*_t816 - _t810*_t815;
  const double d4F_dna_dnb3 = (0.9e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t165*_t32 + (0.21e2 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t32*_t328*_t9 + (0.3e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t32*_t83*_t94 + (0.3e1 / 0.4e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t32*_t87*_t94 + (0.3e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t32*_t82*_t94 + (0.9e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t165*_t32*_t82*_t9 + (0.3e1 / 0.4e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t32*_t92*_t94 + (0.9e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t165*_t32*_t9*_t92 + _t1*((0.1e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t205*_t32*_t94 + (0.9e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[2]*_t165*_t32*_t83 + (0.1e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[2]*_t206*_t32*_t94 + (0.21e2 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[2]*_t32*_t328*_t83*_t9 + (0.1e1 / 0.4e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t214*_t32*_t94 + (0.9e1 / 0.4e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t165*_t32*_t87 + (0.21e2 / 0.4e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t32*_t328*_t87*_t9 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t32*_t83*_t87*_t94 + (0.1e1 / 0.4e1)*M_CBRT3*_hc0[2]*_hc1[0]*_t215*_t32*_t94 + (0.1e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t217*_t32*_t94 + (0.15e2 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t32*_t328 + (0.25e2 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t32*_t615*_t9 + (0.9e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t165*_t217*_t32*_t9 + (0.1e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t218*_t32*_t94 + (0.9e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[3]*_t165*_t218*_t32*_t9 + (0.1e1 / 0.4e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t226*_t32*_t94 + (0.9e1 / 0.4e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t165*_t226*_t32*_t9 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t32*_t82*_t92*_t94 + (0.9e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[2]*_t165*_t32*_t82*_t9*_t92 + (0.1e1 / 0.4e1)*M_CBRT3*_hc2[2]*_hc3[0]*_t227*_t32*_t94 + (0.9e1 / 0.4e1)*M_CBRT3*_hc2[2]*_hc3[1]*_t165*_t227*_t32*_t9 - _hc2[2]*_t226*_t856 - _hc3[2]*_t489*_t849 - _t100*_t653 - _t158*_t475*_t49 - _t158*_t838 - _t160*_t188*_t496 - _t161*_t485*_t49 - _t161*_t843 - _t166*_t651 - _t167*_t819 - _t167*_t820 - _t167*_t823 - _t167*_t824 - _t168*_t652 - _t169*_t651 - _t170*_t652 - _t188*_t404*_t702 - _t191*_t466 - _t192*_t488*_t721 - _t192*_t803 - _t193*_t466*_t49 - _t196*_t475 - _t198*_t465 - _t199*_t465*_t49 - _t201*_t490*_t734 - _t201*_t808 - _t203*_t485 - _t205*_t312*_t722 - _t205*_t357*_t689 - _t205*_t704 - _t205*_t832 - _t205*_t848 - _t207*_t724 - _t214*_t398*_t694 - _t214*_t692 - _t214*_t708 - _t214*_t833 - _t216*_t725 - _t217*_t320*_t733 - _t217*_t709 - _t217*_t834 - _t219*_t735 - _t226*_t322*_t728 - _t226*_t404*_t696 - _t226*_t712 - _t226*_t835 - _t228*_t737 - _t231*_t690 - 0.21e2 / 0.4e1*_t231*_t764 - _t234*_t771 - _t234*_t773 - _t234*_t778 - _t234*_t779 - _t238*_t446 - _t238*_t494 - _t238*_t748 - _t238*_t749 - _t238*_t776 - _t238*_t782 - _t238*_t784 - _t238*_t839 - _t238*_t844 - _t245*_t837 - _t246*_t97 - _t246*_t99 - _t312*_t854 - _t315*_t467*_t515 - _t315*_t49*_t842 - 0.15e2 / 0.4e1*_t328*_t47 - _t365*_t836 - _t365*_t838 - _t383*_t699 - _t383*_t853 - _t389*_t49*_t846 - _t392*_t49*_t847 - _t394*_t463*_t702 - _t398*_t427*_t493 - _t399*_t838 - _t40*_t817 - _t40*_t818 - _t40*_t821 - _t40*_t822 - _t404*_t436*_t497 - _t405*_t843 - _t427*_t491 - _t436*_t495 - _t441*_t843 - _t447*_t668 - _t447*_t694 - _t447*_t840 - _t448*_t841 - _t449*_t691 - _t45*_t477*_t535 - _t455*_t680 - _t455*_t696 - _t455*_t845 - _t457*_t679 - _t460*_t700 - _t462*_t702 - _t463*_t732*_t852 - _t476*_t533*_t63 - _t486*_t545*_t78 - _t487*_t704 - _t487*_t832 - _t487*_t848 - _t488*_t708 - _t488*_t833 - _t489*_t709 - _t489*_t834 - _t490*_t712 - _t490*_t835 - _t492*_t768 - _t492*_t797 - 0.25e2 / 0.4e1*_t615*_t740 - _t65*_t653 - _t670*_t836 - _t676*_t688 - 0.21e2 / 0.4e1*_t676*_t763 - _t689*_t772 - _t694*_t777 - _t696*_t785 - _t716*_t83*_t87 - _t719*_t804 - _t727*_t802 - _t739 - _t777*_t840 - _t785*_t845 - _t80*(_t139*_t257 + _t181*_t622 + (0.1e1 / 0.3e1)*_t182*_t484 + _t225*_t641 - _t225*_t648 - _t259*_t756 - _t264*_t758 - _t264*_t831 + _t431*_t646 + _t432*_t526 - _t434*_t642 + _t478*_t538*_t75 + _t51*_t830 - _t586*_t759 + _t619*_t829 + _t620*_t760 + _t650 + _t757 - _t77*my_piecewise3(_t24, 0, (0.10e2 / 0.9e1)*_t184*_t223*_t286*_t69 - _t184*_t483 - _t186*_t481 + (0.10e2 / 0.9e1)*_t224*_t286*_t69*_t70*_t89 - _t428*_t482*_t89 - _t480*_t543*_t71 + (0.1e1 / 0.3e1)*_t69*_t73*my_piecewise3(_t25, -_t825, 0))) - _t805*_t855 - _t809*_t856 - _t814*_t851 - _t849*_t850 - _t850*_t855 - _t88*(_t116*_t257 + _t172*_t622 + (0.1e1 / 0.3e1)*_t173*_t474 + _t213*_t625 - _t213*_t632 - _t259*_t750 - _t264*_t753 - _t264*_t828 + _t422*_t630 + _t423*_t526 - _t425*_t626 + _t468*_t524*_t59 + _t51*_t827 - _t586*_t754 + _t619*_t826 - _t62*my_piecewise3(_t6, 0, (0.10e2 / 0.9e1)*_t175*_t212*_t267*_t53 - _t175*_t473 - _t177*_t470 + (0.10e2 / 0.9e1)*_t211*_t267*_t53*_t54*_t84 - _t419*_t472*_t84 - _t471*_t531*_t55 + (0.1e1 / 0.3e1)*_t53*_t57*my_piecewise3(_t8, _t825, 0)) + _t620*_t755 + _t634 + _t752)) - _t199*_t496 - _t214*_t693 - _t226*_t308*_t405 - _t226*_t695 - _t229*_t715 - _t230*_t552 - _t232*_t552 - _t245*_t412 - _t245*_t413 - _t245*_t416 - _t245*_t417 - _t248 - _t307*_t771 - _t307*_t773 - _t307*_t778 - _t307*_t779 - _t308*_t446 - _t308*_t748 - _t308*_t749 - _t312*_t447 - _t312*_t777 - _t316*_t449 - _t320*_t455 - _t320*_t785 - _t322*_t457 - _t324*_t410 - _t324*_t411 - _t324*_t414 - _t324*_t415 - _t326*_t791 - _t326*_t792 - _t326*_t794 - _t326*_t796 - _t326*_t837 - 0.21e2 / 0.4e1*_t328*_t437 - _t365*_t851 - _t399*_t853 - _t438*_t714 - _t499 - _t66*_t688 - _t670*_t851 - _t746 - _t767*_t852;
  const double d4F_dnb4 = M_CBRT3*_hc0[0]*_hc1[1]*_t32*_t83*_t94 + M_CBRT3*_hc0[1]*_hc1[0]*_t32*_t87*_t94 + M_CBRT3*_hc2[0]*_hc3[1]*_t32*_t82*_t94 + M_CBRT3*_hc2[1]*_hc3[0]*_t32*_t92*_t94 + _t1*((0.1e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t205*_t32*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[2]*_t206*_t32*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t214*_t32*_t94 + M_CBRT3*_hc0[1]*_hc1[1]*_t32*_t83*_t87*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[2]*_hc1[0]*_t215*_t32*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t217*_t32*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t218*_t32*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t226*_t32*_t94 + M_CBRT3*_hc2[1]*_hc3[1]*_t32*_t82*_t92*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[2]*_hc3[0]*_t227*_t32*_t94 - _t160*_t217*_t226*_t326 - _t166*_t546 - _t168*_t547 - _t169*_t546 - _t170*_t547 - _t190*(_t205 * _t205) - _t190*_t205*_t487 - _t195*(_t214 * _t214) - _t195*_t214*_t488 - _t197*(_t217 * _t217) - _t197*_t217*_t489 - _t202*(_t226 * _t226) - _t202*_t226*_t490 - _t205*_t859 - _t205*_t870 - _t207*_t216*_t326 - _t214*_t451 - _t214*_t860 - _t217*_t452 - _t217*_t861 - _t217*_t871 - _t219*_t228*_t326 - _t226*_t326*_t455 - _t226*_t459 - _t226*_t862 - _t226*_t872 - _t229*_t466*_t554 - _t231*_t465*_t554 - _t326*_t449*_t788 - _t326*_t457*_t790 + _t362*_t868 - _t363*_t554*_t842 - _t365*_t475*_t554 - _t369*(0.2e1*_t119*_t15*_t16*_t20*_t213*_t86*p->cam_omega + (0.1e1 / 0.3e1)*_t15*_t16*_t213*_t50*_t60*p->cam_omega - _t172*_t526 - _t301*_t474 - _t423*_t586 - 0.2e1*_t469 - _t585) - _t372*_t868 - _t377*(0.2e1*_t142*_t15*_t16*_t20*_t225*_t91*p->cam_omega + (0.1e1 / 0.3e1)*_t15*_t16*_t225*_t50*_t76*p->cam_omega - _t181*_t526 - _t305*_t484 - _t432*_t586 - 0.2e1*_t479 - _t593) - _t407*_t817 - _t407*_t818 - _t407*_t821 - _t407*_t822 - _t408*_t819 - _t408*_t820 - _t408*_t823 - _t408*_t824 - _t440*_t475 - _t441*_t485*_t554 - _t443*_t485 - _t444*_t788 - _t444*(_t104*_t580 + _t579) - _t444*(_t104*_t581 + _t294) - _t447*_t869 - _t451*_t488 - _t451*(_t172*_t264 + _t210 - _t213*_t590 + _t588) - _t452*_t489 - _t452*(-_t579 - _t592) - _t459*_t490 - _t459*(_t181*_t264 + _t222 - _t225*_t596 + _t595) - _t465*_t787 - _t466*_t786 - _t48*_t857 - _t487*_t859 - _t487*_t870 - _t488*_t707*_t813 - _t488*_t860 - _t489*_t861 - _t489*_t871 - _t490*_t862 - _t490*_t872 - _t494*_t552 - _t515*(_t83 * _t83 * _t83 * _t83) - _t533*(_t87 * _t87 * _t87 * _t87) - _t535*(_t82 * _t82 * _t82 * _t82) - _t545*(_t92 * _t92 * _t92 * _t92) - _t552*_t839 - _t552*_t844 - _t552*_t863 - _t552*_t864 - _t552*_t865 - _t552*_t866 - _t552*_t867 - _t606 - _t67*_t858 - _t789*_t869 - _t80*(_t143*(_t225 * _t225) + _t181*_t518 - 0.6e1*_t225*_t434 + _t299*_t830 + _t432*_t519 + (0.4e1 / 0.3e1)*_t484*_t646 + _t521*_t829 - _t526*_t756 - _t527*_t831 + _t536 + _t538*(_t91 * _t91 * _t91 * _t91) - _t77*my_piecewise3(_t24, 0, -0.8e1 / 0.9e1*_t148*_t481*_t89 + (0.20e2 / 0.9e1)*_t223*_t224*_t286*_t69 - (_t224 * _t224)*_t482 - _t544*(_t89 * _t89 * _t89 * _t89) + (0.1e1 / 0.3e1)*_t69*_t73*my_piecewise3(_t25, _t858, 0))) - _t813*_t841 - _t813*_t854 - _t815*_t846 - _t816*_t847 - _t88*(_t121*(_t213 * _t213) + _t172*_t518 - 0.6e1*_t213*_t425 + _t299*_t827 + _t423*_t519 + (0.4e1 / 0.3e1)*_t474*_t630 + _t517 + _t521*_t826 + _t524*(_t86 * _t86 * _t86 * _t86) - _t526*_t750 - _t527*_t828 - _t62*my_piecewise3(_t6, 0, -0.8e1 / 0.9e1*_t125*_t470*_t84 - (_t211 * _t211)*_t472 + (0.20e2 / 0.9e1)*_t211*_t212*_t267*_t53 + (0.1e1 / 0.3e1)*_t53*_t57*my_piecewise3(_t8, _t857, 0) - _t532*(_t84 * _t84 * _t84 * _t84)))) - _t205*_t873 - _t214*_t874 - _t217*_t875 - _t226*_t876 - _t230*_t608 - _t232*_t608 - _t410*_t607 - _t411*_t607 - _t412*_t552 - _t413*_t552 - _t414*_t607 - _t415*_t607 - _t416*_t552 - _t417*_t552 - _t487*_t873 - _t488*_t874 - _t489*_t875 - _t490*_t876 - _t494*_t613 - _t553*_t817 - _t553*_t818 - _t553*_t821 - _t553*_t822 - _t554*_t819 - _t554*_t820 - _t554*_t823 - _t554*_t824 - _t613*_t839 - _t613*_t844 - _t613*_t863 - _t613*_t864 - _t613*_t865 - _t613*_t866 - _t613*_t867 - _t614;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
#endif
#endif
}
#endif