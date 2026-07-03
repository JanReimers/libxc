/*
  Generated from python/lda_exc/hyb_lda_xc_bn05.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_lda_xc_bn05
*/

#ifndef _HYB_LDA_XC_BN05_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -zeta, _hc1);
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
  const double _t17 = _t16*(_hc0[0] + _hc1[0] - 0.2e1);
  const double _t18 = (zeta * zeta * zeta * zeta);
  const double _t19 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t20 = -_t19;
  const double _t21 = 0.10465751433999999*_t3 + 0.43896648423000001*_t4 + 0.019436972918999998*_t5 + 0.19269083139000001*rs;
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = xc_log1p(_t22);
  const double _t24 = _t15 + _t20*_t23 - _t9;
  const double _t25 = _t18*_t24;
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = _hc0[1] - _hc1[1];
  const double _t27 = _t16*_t26;
  const double _t28 = _t17*_t24;
  const double _t29 = (zeta * zeta * zeta);
  const double _t30 = 0.4e1*_t29;
  const double _t31 = _t16*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc0[2] + _hc1[2];
  const double _t33 = _t16*_t32;
  const double _t34 = (zeta * zeta);
  const double _t35 = 0.12e2*_t34;
  const double _t36 = _t24*_t29;
  const double _t37 = 0.8e1*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _hc0[3] - _hc1[3];
  const double _t39 = _t16*_t38;
  const double _t40 = 0.24e2*_t28;
  const double _t41 = 0.12e2*_t33;
  const double _t42 = _t24*_t34;
  const double _t43 = 0.36e2*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = _hc0[4] + _hc1[4];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t45 = 0.0021973736767207854*_t12;
  const double _t46 = sqrt(rs);
  const double _t47 = (0.1e1 / (_t4));
  const double _t48 = -0.15698627151*_t46 - 0.219483242115*_t47 - 0.038873945837999996*rs - 0.19269083139000001;
  const double _t49 = (0.1e1 / (_t21 * _t21));
  const double _t50 = _t22 + 0.1e1;
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = -0.044594587781999998*_t46 - 0.1748976233*_t47 - 0.033551568396000001*rs - 0.12236585478000001;
  const double _t53 = (0.1e1 / (_t10 * _t10));
  const double _t54 = _t11 + 0.1e1;
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = -0.15279835421999999*_t46 - 0.23615562998999998*_t47 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t57 = _t7 + 0.1e1;
  const double _t58 = (0.1e1 / (_t57));
  const double _t59 = _t58/(_t6 * _t6);
  const double _t60 = _t56*_t59;
  const double _t61 = _t2*_t60 - 0.01328816518*_t8;
  const double _t62 = 0.58482236226346462*_t13*_t52*_t53*_t55 + _t20*_t48*_t49*_t51 - 0.0063885170359999997*_t23 - _t45 - _t61;
  const double _t63 = _t18*_t62;
  const double _t64 = _t53*_t55;
  const double _t65 = _t14*_t64;
  const double _t66 = _t52*_t65;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t67 = _t17*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _t29*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = (0.1e1 / (_t46));
  const double _t70 = pow(rs, -0.3e1 / 0.2e1);
  const double _t71 = -0.076399177109999994*_t69 + 0.11807781499499999*_t70 - 0.061303398631999996;
  const double _t72 = _t59*_t71;
  const double _t73 = _t2*_t72;
  const double _t74 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t75 = (0.1e1 / (_t57 * _t57));
  const double _t76 = (_t56 * _t56);
  const double _t77 = _t75*_t76;
  const double _t78 = _t74*_t77;
  const double _t79 = _t17*_t64;
  const double _t80 = 0.0043947473534415708*_t52;
  const double _t81 = -0.022297293890999999*_t69 + 0.08744881165*_t70 - 0.033551568396000001;
  const double _t82 = _t65*_t81;
  const double _t83 = -0.30559670843999998*_t46 - 0.47231125997999995*_t47 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t84 = _t2*_t83;
  const double _t85 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t86 = _t56*_t58;
  const double _t87 = _t85*_t86;
  const double _t88 = _t84*_t87;
  const double _t89 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t90 = (0.1e1 / (_t54 * _t54));
  const double _t91 = (_t52 * _t52);
  const double _t92 = _t90*_t91;
  const double _t93 = _t89*_t92;
  const double _t94 = _t14*_t93;
  const double _t95 = _t55/(_t10 * _t10 * _t10);
  const double _t96 = -0.089189175563999995*_t46 - 0.3497952466*_t47 - 0.067103136792000001*rs - 0.24473170956000001;
  const double _t97 = _t52*_t96;
  const double _t98 = _t95*_t97;
  const double _t99 = _t14*_t98;
  const double _t100 = _t49*_t51;
  const double _t101 = -0.078493135754999999*_t69 + 0.1097416210575*_t70 - 0.038873945837999996;
  const double _t102 = _t100*_t20;
  const double _t103 = 0.0021973736767207854*rs + 0.019751673498613801;
  const double _t104 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t105 = (0.1e1 / (_t50 * _t50));
  const double _t106 = (_t48 * _t48);
  const double _t107 = _t105*_t106;
  const double _t108 = _t104*_t107;
  const double _t109 = _t2*_t74;
  const double _t110 = -0.31397254301999999*_t46 - 0.43896648423000001*_t47 - 0.077747891675999992*rs - 0.38538166278000002;
  const double _t111 = _t110*_t20;
  const double _t112 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t113 = _t112*_t48*_t51;
  const double _t114 = _t100*(0.0020058189399195128*_t46 + 0.0028043448627363804*_t47 + 0.00049669373048520855*rs + 0.0024620173180320373) + _t101*_t102 + _t103*_t93 + _t108*_t19 + _t109*_t77 + _t111*_t113 + _t59*(-0.0040608195402150197*_t46 - 0.0062761500389881628*_t47 - 0.0016292193742348041*rs - 0.0059287006806150681) + _t64*(0.0001959819466327623*_t46 + 0.0007686308671208958*_t47 + 0.00014745066641213485*rs + 0.00053776701644602061) - _t73 + _t82 - _t88 + _t99;
  const double _t115 = _t114*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = _t64*_t80;
  const double _t117 = _t114*_t17;
  const double _t118 = (0.1e1 / (_t3));
  const double _t119 = pow(rs, -0.5e1 / 0.2e1);
  const double _t120 = 0.038199588554999997*_t118 - 0.17711672249249999*_t119;
  const double _t121 = _t120*_t59;
  const double _t122 = _t121*_t2;
  const double _t123 = 0.039864495540000003*_t78;
  const double _t124 = 0.026576330360000001*rs + 0.1243628;
  const double _t125 = (_t56 * _t56 * _t56);
  const double _t126 = (0.1e1 / (_t57 * _t57 * _t57));
  const double _t127 = pow(_t6, -0.6e1);
  const double _t128 = _t126*_t127;
  const double _t129 = _t125*_t128;
  const double _t130 = 0.0065921210301623562*_t81;
  const double _t131 = 0.039864495540000003*_t83*_t87;
  const double _t132 = -0.15279835421999999*_t69 + 0.23615562998999998*_t70 - 0.12260679726399999;
  const double _t133 = _t132*_t87;
  const double _t134 = _t133*_t2;
  const double _t135 = 0.011148646945499999*_t118 - 0.13117321747499999*_t119;
  const double _t136 = _t135*_t65;
  const double _t137 = _t56*_t75;
  const double _t138 = _t132*_t137;
  const double _t139 = _t109*_t138;
  const double _t140 = _t109*_t71;
  const double _t141 = _t137*_t140;
  const double _t142 = _t58*_t85;
  const double _t143 = _t142*_t71;
  const double _t144 = 0.2e1*_t84;
  const double _t145 = _t143*_t144;
  const double _t146 = _t16*_t93;
  const double _t147 = -0.61119341687999995*_t46 - 0.94462251995999991*_t47 - 0.24521359452799998*rs - 0.89232796256000002;
  const double _t148 = pow(_t6, -0.5e1);
  const double _t149 = _t148*_t77;
  const double _t150 = _t149*_t2;
  const double _t151 = _t147*_t150;
  const double _t152 = _t149*_t84;
  const double _t153 = (_t52 * _t52 * _t52);
  const double _t154 = (0.1e1 / (_t54 * _t54 * _t54));
  const double _t155 = pow(_t10, -0.6e1);
  const double _t156 = _t154*_t155;
  const double _t157 = _t153*_t156;
  const double _t158 = 1.1696447245269292*_t13;
  const double _t159 = _t157*_t158;
  const double _t160 = 0.0065921210301623562*_t98;
  const double _t161 = -0.044594587781999998*_t69 + 0.1748976233*_t70 - 0.067103136792000001;
  const double _t162 = _t89*_t90;
  const double _t163 = _t14*_t52;
  const double _t164 = _t162*_t163;
  const double _t165 = _t161*_t164;
  const double _t166 = _t162*_t81;
  const double _t167 = _t163*_t166;
  const double _t168 = _t161*_t95;
  const double _t169 = _t163*_t168;
  const double _t170 = _t95*_t96;
  const double _t171 = _t170*_t81;
  const double _t172 = _t158*_t171;
  const double _t173 = -0.45839506265999996*_t46 - 0.70846688996999996*_t47 - 0.18391019589599999*rs - 0.66924597192000002;
  const double _t174 = _t173*_t83;
  const double _t175 = _t174*_t86;
  const double _t176 = _t109*_t175;
  const double _t177 = -0.17837835112799999*_t46 - 0.6995904932*_t47 - 0.134206273584*rs - 0.48946341912000002;
  const double _t178 = pow(_t10, -0.5e1);
  const double _t179 = _t178*_t92;
  const double _t180 = _t14*_t179;
  const double _t181 = _t177*_t180;
  const double _t182 = _t180*_t96;
  const double _t183 = -0.13378376334600001*_t46 - 0.52469286989999997*_t47 - 0.100654705188*rs - 0.36709756434000002;
  const double _t184 = _t183*_t55*_t89;
  const double _t185 = _t184*_t97;
  const double _t186 = _t14*_t185;
  const double _t187 = 0.039246567877499999*_t118 - 0.16461243158625*_t119;
  const double _t188 = (_t48 * _t48 * _t48);
  const double _t189 = (0.1e1 / (_t50 * _t50 * _t50));
  const double _t190 = pow(_t21, -0.6e1);
  const double _t191 = _t189*_t190;
  const double _t192 = _t188*_t191;
  const double _t193 = -0.15698627151*_t69 + 0.219483242115*_t70 - 0.077747891675999992;
  const double _t194 = _t193*_t20;
  const double _t195 = _t104*_t105;
  const double _t196 = _t195*_t48;
  const double _t197 = _t101*_t20;
  const double _t198 = _t112*_t51;
  const double _t199 = _t101*_t198;
  const double _t200 = 0.2e1*_t111;
  const double _t201 = -0.62794508603999999*_t46 - 0.87793296846000002*_t47 - 0.15549578335199998*rs - 0.77076332556000005;
  const double _t202 = pow(_t21, -0.5e1);
  const double _t203 = _t107*_t202;
  const double _t204 = _t20*_t203;
  const double _t205 = -0.47095881452999999*_t46 - 0.65844972634499999*_t47 - 0.11662183751399999*rs - 0.57807249417000006;
  const double _t206 = _t111*_t205;
  const double _t207 = _t104*_t48*_t51;
  const double _t208 = _t100*(0.0015043642049396347*_t69 - 0.0021032586470522852*_t70 + 0.00074504059572781287) + _t102*_t187 + 0.019165551108000001*_t108 - 0.019165551108000001*_t110*_t113 - _t111*_t203 + _t113*_t194 - _t122 - _t123 + _t124*_t129 + _t131 - _t134 + _t136 + _t139 + _t141 - _t145 + _t151 + _t152 + _t157*(-0.0043947473534415708*rs - 0.039503346997227602) - _t160 - _t165 - _t167 + _t169 + _t172 - _t176 - _t181 - _t182 + _t186 + _t192*(-0.012777034071999999*rs - 0.062181399999999998) - _t194*_t196 - _t196*_t197 + _t199*_t200 - _t201*_t204 + _t206*_t207 + _t59*(-0.003045614655161265*_t69 + 0.0047071125292411226*_t70 - 0.0024438290613522061) + _t64*(0.00014698645997457172*_t69 - 0.00057647315034067185*_t70 + 0.00022117599961820228) + 0.0065921210301623562*_t93;
  const double _t209 = _t18*_t208;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t210 = pow(rs, -2.5);
  const double _t211 = pow(rs, -0.7e1 / 0.2e1);
  const double _t212 = _t2*_t59*(-0.057299382832499995*_t210 + 0.44279180623124997*_t211);
  const double _t213 = 0.10630532144*_t129;
  const double _t214 = (_t71 * _t71)*_t75;
  const double _t215 = 0.079728991080000006*rs + 0.37308839999999999;
  const double _t216 = (_t56 * _t56 * _t56 * _t56)/((_t57 * _t57 * _t57 * _t57)*pow(_t6, 0.8e1));
  const double _t217 = 0.053152660720000001*_t74;
  const double _t218 = _t138*_t217;
  const double _t219 = _t137*_t71;
  const double _t220 = _t217*_t219;
  const double _t221 = 0.053152660720000001*_t133;
  const double _t222 = 0.10630532144*_t143*_t83;
  const double _t223 = _t132*_t140*_t75;
  const double _t224 = _t132*_t2;
  const double _t225 = 0.3e1*_t143*_t224;
  const double _t226 = 0.076399177109999994*_t118 - 0.35423344498499998*_t119;
  const double _t227 = _t2*_t226*_t87;
  const double _t228 = 0.032486556321720157*_t46 + 0.050209200311905303*_t47 + 0.013033754993878433*rs + 0.047429605444920545;
  const double _t229 = 0.016243278160860079*_t46 + 0.025104600155952651*_t47 + 0.0065168774969392163*rs + 0.023714802722460272;
  const double _t230 = _t109*_t137;
  const double _t231 = 0.2e1*_t120*_t230;
  const double _t232 = _t226*_t230;
  const double _t233 = 0.3e1*_t120*_t142*_t84;
  const double _t234 = _t65*(-0.016722970418250001*_t210 + 0.32793304368749998*_t211);
  const double _t235 = -0.22919753132999998*_t69 + 0.35423344498499998*_t70 - 0.18391019589599999;
  const double _t236 = 0.2e1*_t2;
  const double _t237 = _t128*_t76;
  const double _t238 = _t236*_t237;
  const double _t239 = _t235*_t238;
  const double _t240 = 0.2e1*_t224*_t237;
  const double _t241 = _t238*_t71;
  const double _t242 = _t150*(-0.30559670843999998*_t69 + 0.47231125997999995*_t70 - 0.24521359452799998);
  const double _t243 = 0.2e1*_t132;
  const double _t244 = _t150*_t243;
  const double _t245 = _t162*(_t81 * _t81);
  const double _t246 = _t125*_t126/pow(_t6, 0.7e1);
  const double _t247 = _t236*_t246;
  const double _t248 = _t247*(-0.91679012531999993*_t46 - 1.4169337799399999*_t47 - 0.36782039179199999*rs - 1.33849194384);
  const double _t249 = _t147*_t247;
  const double _t250 = _t144*_t246;
  const double _t251 = (_t52 * _t52 * _t52 * _t52)/(pow(_t10, 0.8e1)*(_t54 * _t54 * _t54 * _t54));
  const double _t252 = 0.0087894947068831416*_t52;
  const double _t253 = _t161*_t252;
  const double _t254 = _t162*_t253;
  const double _t255 = _t166*_t252;
  const double _t256 = _t253*_t95;
  const double _t257 = 0.017578989413766283*_t171;
  const double _t258 = _t14*_t161;
  const double _t259 = _t166*_t258;
  const double _t260 = 1.7544670867903939*_t13;
  const double _t261 = _t260*_t81;
  const double _t262 = _t168*_t261;
  const double _t263 = _t175*_t217;
  const double _t264 = _t109*_t86;
  const double _t265 = _t235*_t264*_t83;
  const double _t266 = _t135*_t158*_t162*_t52;
  const double _t267 = 0.022297293890999999*_t118 - 0.26234643494999998*_t119;
  const double _t268 = _t164*_t267;
  const double _t269 = _t135*_t170*_t260;
  const double _t270 = _t163*_t267*_t95;
  const double _t271 = _t138*_t148;
  const double _t272 = _t147*_t236*_t271;
  const double _t273 = _t271*_t84;
  const double _t274 = _t147*_t2;
  const double _t275 = _t148*_t219;
  const double _t276 = _t274*_t275;
  const double _t277 = _t144*_t275;
  const double _t278 = _t173*_t243*_t264;
  const double _t279 = 0.3e1*_t140*_t174*_t58;
  const double _t280 = 0.0087894947068831416*_t17*_t179;
  const double _t281 = -0.066891881673000003*_t69 + 0.26234643494999998*_t70 - 0.100654705188;
  const double _t282 = _t156*_t91;
  const double _t283 = _t158*_t282;
  const double _t284 = _t281*_t283;
  const double _t285 = _t161*_t283;
  const double _t286 = _t158*_t81;
  const double _t287 = _t282*_t286;
  const double _t288 = _t180*(-0.089189175563999995*_t69 + 0.3497952466*_t70 - 0.134206273584);
  const double _t289 = _t158*_t161;
  const double _t290 = _t179*_t289;
  const double _t291 = -0.76399177109999994*_t46 - 1.1807781499499999*_t47 - 0.30651699315999997*rs - 1.1154099531999999;
  const double _t292 = _t127*_t274*_t291*_t77;
  const double _t293 = _t127*_t77*_t84;
  const double _t294 = _t291*_t293;
  const double _t295 = _t173*_t293;
  const double _t296 = _t153*_t154*_t158/pow(_t10, 0.7e1);
  const double _t297 = _t296*(-0.26756752669200001*_t46 - 1.0493857397999999*_t47 - 0.201309410376*rs - 0.73419512868000003);
  const double _t298 = _t177*_t296;
  const double _t299 = _t296*_t96;
  const double _t300 = 0.0087894947068831416*_t185;
  const double _t301 = _t289*_t52;
  const double _t302 = _t178*_t90;
  const double _t303 = _t177*_t302;
  const double _t304 = _t301*_t303;
  const double _t305 = _t302*_t97;
  const double _t306 = _t258*_t305;
  const double _t307 = _t163*_t303*_t81;
  const double _t308 = _t286*_t305;
  const double _t309 = _t14*_t55*_t97;
  const double _t310 = _t281*_t309*_t89;
  const double _t311 = _t184*_t301;
  const double _t312 = _t184*_t261*_t96;
  const double _t313 = _t147*_t148*_t173*_t84*_t86;
  const double _t314 = -0.22297293890999997*_t46 - 0.87448811650000002*_t47 - 0.16775784197999999*rs - 0.61182927389999997;
  const double _t315 = _t14*_t155*_t177*_t314*_t92;
  const double _t316 = _t14*_t155*_t92*_t96;
  const double _t317 = _t314*_t316;
  const double _t318 = _t183*_t316;
  const double _t319 = _t177*_t178*_t183*_t309;
  const double _t320 = 0.025554068143999999*_t196;
  const double _t321 = _t20*(0.078493135754999999*_t118 - 0.32922486317249999*_t119);
  const double _t322 = 0.2e1*_t20;
  const double _t323 = -0.235479407265*_t69 + 0.32922486317249999*_t70 - 0.11662183751399999;
  const double _t324 = _t106*_t191;
  const double _t325 = 0.2e1*_t194;
  const double _t326 = _t188*_t189/pow(_t21, 0.7e1);
  const double _t327 = _t322*_t326;
  const double _t328 = _t205*_t207;
  const double _t329 = _t105*_t202*_t48;
  const double _t330 = _t201*_t329;
  const double _t331 = _t206*_t51;
  const double _t332 = _t107*_t190;
  const double _t333 = _t332*(-0.78493135754999999*_t46 - 1.0974162105750001*_t47 - 0.19436972918999998*rs - 0.96345415695000003);
#endif

  const double f = -_t15*_t17 + _t17*_t25 + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t15*_t27 + _t26*_t31 + _t28*_t30;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = -_t15*_t33 + _t28*_t35 + _t31*_t32 + _t36*_t37;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = -_t15*_t39 + _t31*_t38 + _t36*_t41 + _t40*zeta + _t42*_t43;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzeta4 = -_t15*_t16*_t44 + 0.96e2*_t24*_t27*zeta + _t31*_t44 + 0.72e2*_t33*_t42 + 0.16e2*_t36*_t39 + _t40;
  out[4] = d4f_dzeta4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t17*_t45 + _t17*_t63 - _t17*_t66 + _t61;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = _t27*_t45 + _t27*_t63 - _t27*_t66 + _t30*_t67;
  out[6] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dzeta2 = _t33*_t45 + _t33*_t63 - _t33*_t66 + _t35*_t67 + _t37*_t68;
  out[7] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dzeta3 = _t34*_t43*_t62 + _t39*_t45 + _t39*_t63 - _t39*_t66 + _t41*_t68 + 0.24e2*_t67*zeta;
  out[8] = d4f_drs_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t78 + _t115*_t17 - _t17*_t82 + _t17*_t94 - _t17*_t99 - 0.026576330360000001*_t60 + _t73 + _t79*_t80 + _t88;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dzeta = _t115*_t27 + _t116*_t27 + _t117*_t30 - _t27*_t82 + _t27*_t94 - _t27*_t99;
  out[10] = d3f_drs2_dzeta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dzeta2 = _t114*_t29*_t37 + _t115*_t33 + _t116*_t33 + _t117*_t35 - _t33*_t82 + _t33*_t94 - _t33*_t99;
  out[11] = d4f_drs2_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t122 + _t123 - _t124*_t129 + _t130*_t79 - _t131 + _t134 - _t136*_t17 - _t139 - _t141 + _t145 + _t146*(-0.0065921210301623562*_hc0[0] - 0.0065921210301623562*_hc1[0] + 0.013184242060324712) - _t151 - _t152 - _t159*_t17 + _t160*_t17 + _t165*_t17 + _t167*_t17 - _t169*_t17 - _t17*_t172 + _t17*_t181 + _t17*_t182 - _t17*_t186 + _t17*_t209 + _t176 - 0.039864495540000003*_t72;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dzeta = _t130*_t27*_t64 - _t136*_t27 + _t146*(-0.0065921210301623562*_hc0[1] + 0.0065921210301623562*_hc1[1]) - _t159*_t27 + _t160*_t27 + _t165*_t27 + _t167*_t27 - _t169*_t27 + _t17*_t208*_t30 - _t172*_t27 + _t181*_t27 + _t182*_t27 - _t186*_t27 + _t209*_t27;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = _t1*_t214*_t74 - 0.053152660720000001*_t121 + 3.5089341735807877*_t13*_t17*_t251 + 0.0087894947068831416*_t135*_t79 + _t14*_t17*_t245 - _t149*_t228 - _t149*_t229 + _t157*_t16*(0.017578989413766283*_hc0[0] + 0.017578989413766283*_hc1[0] - 0.035157978827532566) + _t17*_t18*(_t100*(-0.0010029094699597564*_t118 + 0.0042065172941045705*_t119) + (_t101 * _t101)*_t19*_t195 + 0.3e1*_t101*_t104*_t331 - _t101*_t194*_t195 - _t101*_t200*_t329 + _t101*_t320 + _t102*(-0.058869851816249999*_t210 + 0.41153107896562502*_t211) + _t103*_t245 + _t109*_t214 - 0.051108136287999997*_t110*_t199 - 0.025554068143999999*_t110*_t328 + 0.3e1*_t111*_t187*_t198 - _t111*_t193*_t329 + _t111*_t207*_t323 - _t111*_t333 - 0.025554068143999999*_t113*_t193 + _t113*_t321 + _t149*_t228 + _t149*_t229 - 0.017578989413766283*_t157 + _t179*(-0.0015678555730620984*_t46 - 0.0061490469369671664*_t47 - 0.0011796053312970788*rs - 0.0043021361315681648) + _t179*(-0.00078392778653104919*_t46 - 0.0030745234684835832*_t47 - 0.0005898026656485394*rs - 0.0021510680657840824) - _t187*_t196*_t322 - 0.051108136287999997*_t192 + _t193*_t320 + 0.3e1*_t194*_t199 - _t196*_t321 + 0.2e1*_t197*_t324 - _t197*_t330 - _t20*_t201*_t333 + _t200*_t326 + _t201*_t202*_t331*_t48 + _t201*_t327 - _t203*_t325 + _t203*(-0.016046551519356102*_t46 - 0.022434758901891044*_t47 - 0.0039735498438816684*rs - 0.019696138544256298) + _t203*(-0.0080232757596780512*_t46 - 0.011217379450945522*_t47 - 0.0019867749219408342*rs - 0.0098480692721281491) - _t204*(-0.31397254301999999*_t69 + 0.43896648423000001*_t70 - 0.15549578335199998) - _t206*_t332 - _t212 + _t213 - _t215*_t216 - _t218 - _t220 + _t221 + _t222 + _t223 - _t225 - _t227 + _t231 + _t232 - _t233 + _t234 - _t239 - _t240 - _t241 + _t242 + _t244 - _t248 - _t249 - _t250 + _t251*(0.013184242060324712*rs + 0.11851004099168281) + _t254 + _t255 - _t256 - _t257 - _t259 + _t262 + _t263 - _t265 - _t266 - _t268 + _t269 + _t270 + _t272 + _t273 + _t276 + _t277 - _t278 - _t279 + _t284 + _t285 + _t287 - _t288 - _t290 + _t292 + _t294 + _t295 + _t297 + _t298 + _t299 - _t300 - _t304 - _t306 - _t307 - _t308 + _t310 + _t311 + _t312 - _t313 - _t315 - _t317 - _t318 + _t319 + _t322*_t323*_t324 + _t324*_t325 + _t325*_t328 - _t325*_t330 + _t327*(-0.94191762905999998*_t46 - 1.31689945269*_t47 - 0.23324367502799997*rs - 1.1561449883400001) + _t59*(0.0020304097701075098*_t118 - 0.0094142250584822451*_t119) + _t64*(-9.7990973316381148e-5*_t118 + 0.0011529463006813436*_t119) + (_t48 * _t48 * _t48 * _t48)*(0.038331102216000001*rs + 0.18654419999999999)/(pow(_t21, 0.8e1)*(_t50 * _t50 * _t50 * _t50))) - _t17*_t234 - _t17*_t254 - _t17*_t255 + _t17*_t256 + _t17*_t257 + _t17*_t259 - _t17*_t262 + _t17*_t266 + _t17*_t268 - _t17*_t269 - _t17*_t270 - _t17*_t284 - _t17*_t285 - _t17*_t287 + _t17*_t288 + _t17*_t290 - _t17*_t297 - _t17*_t298 - _t17*_t299 + _t17*_t300 + _t17*_t304 + _t17*_t306 + _t17*_t307 + _t17*_t308 - _t17*_t310 - _t17*_t311 - _t17*_t312 + _t17*_t315 + _t17*_t317 + _t17*_t318 - _t17*_t319 - _t177*_t280 + _t212 - _t213 + _t215*_t216 + _t218 + _t220 - _t221 - _t222 - _t223 + _t225 + _t227 - _t231 - _t232 + _t233 + _t239 + _t240 + _t241 - _t242 - _t244 + _t248 + _t249 + _t250 - _t263 + _t265 - _t272 - _t273 - _t276 - _t277 + _t278 + _t279 - _t280*_t96 - _t292 - _t294 - _t295 + _t313;
  out[14] = d4f_drs4;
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

/* ---- top-level dispatch ---- */

#define _HYB_LDA_XC_BN05_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "hyb_lda_xc_bn05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "hyb_lda_xc_bn05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "hyb_lda_xc_bn05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "hyb_lda_xc_bn05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "hyb_lda_xc_bn05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "hyb_lda_xc_bn05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "hyb_lda_xc_bn05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "hyb_lda_xc_bn05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "hyb_lda_xc_bn05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "hyb_lda_xc_bn05.c"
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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = _t3/M_CBRTPI;
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t8 = xc_expm1((0.1e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t6*_t7*_t9*p->cam_omega;
  const double _t11 = (0.1e1 / (M_CBRTPI));
  const double _t12 = M_CBRT3*_t11;
  const double _t15 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t16 = _t15*_t6;
  const double _t17 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t18 = (0.1e1 / 0.4e1)*_t17;
  const double _t19 = _t16*_t18 - 0.45000000000000001*_t5 + 3.2000000000000002;
  const double _t20 = (0.1e1 / (_t19));
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t5, _hc0);
  double _hc1[5];
  attenuation_yukawa(p, (0.1e1 / 0.6e1)*_t10*_t2, _hc1);
  const double _t13 = _hc1[0]*_t12;
  const double _t14 = (0.3e1 / 0.4e1)*_t1*_t13;
  const double zk = 3.4601999999999999*_hc0[0]*_t20 - _t14;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t22 = (0.1e1 / (na));
  const double _t23 = _t4/(na * POW_1_3(na));
  const double _t26 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t27 = (0.1e1 / 0.6e1)*_t15*_t26*_t6 - 0.14999999999999999*_t23;
  const double _t28 = (0.1e1 / (_t19 * _t19));
  const double _t21 = 3.4601999999999999*_hc0[0];
  const double _t24 = _hc0[1]*_t20;
  const double _t25 = _t23*_t24;
  const double dF_dna = -_t14 + _t20*_t21 + na*((0.1e1 / 0.24e2)*M_CBRT3*_hc1[1]*_t11*_t22*_t6*_t7*_t9*p->cam_omega + 3.4601999999999999*_hc0[0]*_t27*_t28 - _t13*_t18 - 0.57669999999999999*_t25);
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
#endif
#if _KMAX >= 2
  const double _t31 = 6.9203999999999999*_t27;
  const double _t34 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t35 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t38 = _t34*_t4;
  const double _t40 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t41 = _t16*_t40;
  const double _t44 = 0.19999999999999998*_t38 - 0.5e1 / 0.18e2*_t41;
  const double _t46 = _t27*_t28;
  const double _t49 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t50 = (0.1e1 / 0.3e1)*_t15*_t26*_t6 - 0.29999999999999999*_t23;
  const double _t51 = _t49*_t50;
  const double _t29 = _hc1[1]*_t10*_t12;
  const double _t30 = _hc0[0]*_t28;
  const double _t32 = _t13*_t26;
  const double _t33 = _t29/(na * na);
  const double _t36 = M_CBRT3*_hc1[2]*_t12*_t35*((p->cam_omega) * (p->cam_omega))/(_t8 * _t8);
  const double _t37 = _t34*_t36;
  const double _t39 = _t24*_t38;
  const double _t42 = _hc0[2]*_t20;
  const double _t43 = _t41*_t42;
  const double _t45 = _t21*_t28;
  const double _t47 = _hc0[1]*_t46;
  const double _t48 = _t23*_t47;
  const double _t52 = _t21*_t27;
  const double d2F_dna2 = -0.1e1 / 0.2e1*_t13*_t17 + (0.1e1 / 0.12e2)*_t22*_t29 - 1.1534*_t25 + _t30*_t31 + na*((0.1e1 / 0.6e1)*_t32 - 0.1e1 / 0.36e2*_t33 - 0.1e1 / 0.144e3*_t37 + 0.76893333333333325*_t39 + 0.096116666666666656*_t43 + _t44*_t45 - 1.1534*_t48 + _t51*_t52);
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
#endif
#if _KMAX >= 3
  const double _t53 = 10.380599999999999*_t44;
  const double _t57 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t61 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t63 = (0.1e1 / (na * na * na * na));
  const double _t64 = (0.1e1 / (M_PI));
  const double _t67 = _t4*_t61;
  const double _t69 = _t16*_t57;
  const double _t71 = (0.20e2 / 0.27e2)*_t15*_t57*_t6 - 0.46666666666666667*_t67;
  const double _t73 = _t28*_t44;
  const double _t79 = 0.39999999999999997*_t38 - 0.5e1 / 0.9e1*_t41;
  const double _t80 = _t49*_t79;
  const double _t81 = _t27*_t51;
  const double _t82 = (0.1e1 / (_t19 * _t19 * _t19 * _t19));
  const double _t83 = (0.1e1 / 0.2e1)*_t15*_t26*_t6 - 0.44999999999999996*_t23;
  const double _t84 = _t82*_t83;
  const double _t85 = _t50*_t84;
  const double _t54 = _hc0[0]*_t51;
  const double _t55 = 10.380599999999999*_t54;
  const double _t56 = _t13*_t40;
  const double _t58 = _hc1[3]*_t12*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))/((M_PI * M_PI)*(_t8 * _t8 * _t8));
  const double _t59 = _t57*_t58;
  const double _t60 = _t29/(na * na * na);
  const double _t62 = _t36*_t61;
  const double _t65 = _hc0[3]*_t20*_t64;
  const double _t66 = _t63*_t65;
  const double _t68 = _t24*_t67;
  const double _t70 = _t42*_t69;
  const double _t72 = _t38*_t47;
  const double _t74 = _hc0[1]*_t23;
  const double _t75 = 1.7301*_t74;
  const double _t76 = _hc0[2]*_t41;
  const double _t77 = _t46*_t76;
  const double _t78 = _t44*_t54;
  const double d3F_dna3 = _t27*_t55 + _t30*_t53 + (0.1e1 / 0.2e1)*_t32 - 0.1e1 / 0.12e2*_t33 - 0.1e1 / 0.48e2*_t37 + 2.3068*_t39 + 0.28835*_t43 - 3.4601999999999999*_t48 + na*(_t45*_t71 + _t52*_t80 + _t52*_t85 - 0.5e1 / 0.18e2*_t56 + (0.1e1 / 0.864e3)*_t59 + (0.5e1 / 0.108e3)*_t60 + (0.1e1 / 0.48e2)*_t62 - 0.096116666666666642*_t66 - 1.7941777777777776*_t68 - 0.38446666666666657*_t70 + 2.3068*_t72 - _t73*_t75 - _t75*_t81 + 0.28835*_t77 + 6.9203999999999999*_t78);
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
#endif
#if _KMAX >= 4
  const double _t88 = 13.8408*_t27;
  const double _t90 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t91 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t92 = pow(na, -0.5e1);
  const double _t93 = _t4*_t91;
  const double _t94 = _t16*_t90;
  const double _t86 = 6.920399999999999*_t74;
  const double _t87 = _hc0[0]*_t80;
  const double _t89 = _hc0[0]*_t85;
  const double _t95 = 4.6135999999999999*_hc0[1]*_t38;
  const double _t96 = 2.3068*_t74;
  const double _t97 = 0.57669999999999999*_t76;
  const double _t98 = _t27*_t96;
  const double _t99 = _t50*_t52;
  const double d4F_dna4 = 13.8408*_t30*_t71 - 0.10e2 / 0.9e1*_t56 + (0.1e1 / 0.216e3)*_t59 + (0.5e1 / 0.27e2)*_t60 + (0.1e1 / 0.12e2)*_t62 - 0.38446666666666662*_t66 - 7.1767111111111115*_t68 - 1.5378666666666665*_t70 + 9.2271999999999998*_t72 - _t73*_t86 + 1.1534*_t77 + 27.681599999999996*_t78 - _t81*_t86 + _t87*_t88 + _t88*_t89 + na*(_hc0[0]*_t31*_t79*_t84 - 1.5378666666666665*_hc0[2]*_t46*_t69 - 0.38446666666666662*_hc0[3]*_t46*_t63*_t64 + 0.01601944444444444*_hc0[4]*_t20*_t3*_t35/(na * na * na * na * na * POW_1_3(na)) - 0.1e1 / 0.15552e5*_hc1[4]*_t12*_t7*_t92*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))/((M_PI * M_PI * M_CBRTPI * M_CBRTPI)*(_t8 * _t8 * _t8 * _t8)) + (0.20e2 / 0.27e2)*_t13*_t57 + 5.9805925925925925*_t24*_t93 - _t28*_t71*_t96 - 0.10e2 / 0.81e2*_t29*_t63 - 0.25e2 / 0.324e3*_t36*_t91 + 1.7087407407407402*_t42*_t94 - 4.6135999999999999*_t44*_t51*_t74 + _t45*(1.5555555555555556*_t93 - 0.220e3 / 0.81e2*_t94) - 7.1767111111111115*_t47*_t67 + _t49*_t52*((0.40e2 / 0.27e2)*_t15*_t57*_t6 - 0.93333333333333335*_t67) + _t53*_t87 + _t53*_t89 + _t55*_t71 - 0.5e1 / 0.648e3*_t58*_t90 + 0.76893333333333314*_t65*_t92 + _t73*_t95 + _t73*_t97 - _t80*_t98 + _t81*_t95 + _t81*_t97 + _t82*_t99*(0.59999999999999987*_t38 - 0.5e1 / 0.6e1*_t41) - _t85*_t98 + _t83*_t99*((0.2e1 / 0.3e1)*_t15*_t26*_t6 - 0.59999999999999998*_t23)/pow(_t19, 0.5e1));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = na + nb;
  const double _t5 = POW_1_3(_t4);
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = _t8*_t9;
  const double _t11 = 0.2e1*na;
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = _t9*(_t11 - _t12);
  const double _t14 = _t13 <= 0;
  const double _t15 = POW_1_3(p->zeta_threshold) - 0.1e1;
  const double _t16 = _t13 > 0;
  const double _t17 = p->zeta_threshold - 0.1e1;
  const double _t18 = my_piecewise3(_t16, _t10, _t17);
  const double _t19 = xc_expm1((0.1e1 / 0.3e1)*xc_log1p(_t18));
  const double _t20 = my_piecewise3(_t14, _t15, _t19) + 0.1e1;
  const double _t21 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t22 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t23 = _t21*_t22*p->cam_omega;
  const double _t24 = _t23/_t20;
  const double _t25 = (0.1e1 / 0.6e1)*_t6;
  const double _t26 = -0.2e1*nb;
  const double _t27 = _t9*(-_t12 - _t26);
  const double _t28 = _t27 <= 0;
  const double _t29 = _t27 > 0;
  const double _t30 = -_t10;
  const double _t31 = my_piecewise3(_t29, _t30, _t17);
  const double _t32 = xc_expm1((0.1e1 / 0.3e1)*xc_log1p(_t31));
  const double _t33 = my_piecewise3(_t28, _t15, _t32) + 0.1e1;
  const double _t34 = _t23/_t33;
  const double _t35 = (0.3e1 / 0.8e1)*_t5;
  const double _t36 = (0.1e1 / (M_CBRTPI));
  const double _t37 = M_CBRT3*_t36;
  const double _t42 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t43 = _t21*_t42;
  const double _t44 = (0.1e1 / (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t45 = (0.1e1 / 0.4e1)*_t44;
  const double _t46 = -0.45000000000000001*_t3*_t6 + _t43*_t45 + 3.2000000000000002;
  const double _t47 = (0.1e1 / (_t46));
  double _hc0[15];
  f_pw(p, _t3*_t7, _t10, _hc0);
  double _hc1[5];
  attenuation_yukawa(p, _t24*_t25, _hc1);
  double _hc2[5];
  opz_pow_n_4_3(p, _t10, _hc2);
  double _hc3[5];
  attenuation_yukawa(p, _t25*_t34, _hc3);
  double _hc4[5];
  opz_pow_n_4_3(p, _t30, _hc4);
  const double _t38 = _hc1[0]*_t37;
  const double _t39 = _hc2[0]*_t38;
  const double _t40 = _hc3[0]*_t37;
  const double _t41 = _hc4[0]*_t40;
  const double _t48 = -3.4601999999999999*_hc0[0]*_t47 + _t35*_t39 + _t35*_t41;
  const double zk = -_t48;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t49 = (0.1e1 / (_t4 * POW_1_3(_t4)));
  const double _t50 = _t3*_t49;
  const double _t51 = (0.1e1 / (_t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t52 = (0.1e1 / 0.6e1)*_t21*_t42*_t51 - 0.14999999999999999*_t50;
  const double _t53 = (0.1e1 / (_t46 * _t46));
  const double _t54 = (0.1e1 / 0.8e1)*_t44;
  const double _t56 = (0.1e1 / 0.6e1)*_t50;
  const double _t58 = -_t9;
  const double _t59 = (0.1e1 / (_t4 * _t4));
  const double _t60 = _t59*_t8;
  const double _t61 = _t58 + _t60;
  const double _t62 = -_t61;
  const double _t66 = _t35*_t37;
  const double _t67 = (0.1e1 / 0.18e2)*_t49;
  const double _t68 = _t24*_t67;
  const double _t69 = _t19 + 0.1e1;
  const double _t70 = my_piecewise3(_t16, _t62, 0);
  const double _t71 = _t69*_t70;
  const double _t72 = _t18 + 0.1e1;
  const double _t73 = (0.1e1 / (_t72));
  const double _t74 = (0.1e1 / 0.3e1)*_t73;
  const double _t75 = my_piecewise3(_t14, 0, _t71*_t74);
  const double _t76 = (0.1e1 / (_t20 * _t20));
  const double _t77 = _t23*_t25;
  const double _t78 = _t76*_t77;
  const double _t79 = -_t68 - _t75*_t78;
  const double _t84 = _t34*_t67;
  const double _t85 = _t32 + 0.1e1;
  const double _t86 = my_piecewise3(_t29, _t61, 0);
  const double _t87 = _t85*_t86;
  const double _t88 = _t31 + 0.1e1;
  const double _t89 = (0.1e1 / (_t88));
  const double _t90 = (0.1e1 / 0.3e1)*_t89;
  const double _t91 = my_piecewise3(_t28, 0, _t87*_t90);
  const double _t92 = (0.1e1 / (_t33 * _t33));
  const double _t93 = _t77*_t92;
  const double _t94 = -_t84 - _t91*_t93;
  const double _t98 = _t60 + _t9;
  const double _t99 = -_t98;
  const double _t101 = my_piecewise3(_t16, _t99, 0);
  const double _t102 = _t69*_t74;
  const double _t103 = my_piecewise3(_t14, 0, _t101*_t102);
  const double _t104 = -_t103*_t78 - _t68;
  const double _t106 = my_piecewise3(_t29, _t98, 0);
  const double _t107 = _t85*_t90;
  const double _t108 = my_piecewise3(_t28, 0, _t106*_t107);
  const double _t109 = -_t108*_t93 - _t84;
  const double _t55 = -3.4601999999999999*_hc0[0]*_t52*_t53 + _t39*_t54 + _t41*_t54;
  const double _t57 = -_hc0[5]*_t56;
  const double _t63 = _hc0[1]*_t62 + _t57;
  const double _t64 = _hc2[1]*_t38;
  const double _t65 = _t35*_t64;
  const double _t80 = _hc1[1]*_hc2[0];
  const double _t81 = _t79*_t80;
  const double _t82 = _hc4[1]*_t40;
  const double _t83 = _t35*_t82;
  const double _t95 = _hc3[1]*_hc4[0];
  const double _t96 = _t66*_t95;
  const double _t97 = -3.4601999999999999*_t47*_t63 + _t61*_t83 + _t62*_t65 + _t66*_t81 + _t94*_t96;
  const double _t100 = _hc0[1]*_t99 + _t57;
  const double _t105 = _t66*_t80;
  const double _t110 = -3.4601999999999999*_t100*_t47 + _t104*_t105 + _t109*_t96 + _t65*_t99 + _t83*_t98;
  const double dF_dna = _t4*(-_t55 - _t97) - _t48;
  const double dF_dnb = _t4*(-_t110 - _t55) - _t48;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
#endif
#if _KMAX >= 2
  const double _t111 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4)));
  const double _t112 = _t111*_t3;
  const double _t113 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t114 = _t113*_t43;
  const double _t115 = 0.19999999999999998*_t112 - 0.5e1 / 0.18e2*_t114;
  const double _t116 = (0.1e1 / 0.3e1)*_t21*_t42*_t51 - 0.29999999999999999*_t50;
  const double _t117 = (0.1e1 / (_t46 * _t46 * _t46));
  const double _t120 = _t37*_t45;
  const double _t124 = (0.2e1 / 0.9e1)*_t112;
  const double _t126 = 0.2e1*_t59;
  const double _t127 = -_t126;
  const double _t128 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t129 = 0.2e1*_t128;
  const double _t130 = _t129*_t8;
  const double _t131 = _t127 + _t130;
  const double _t138 = (_t62 * _t62);
  const double _t140 = (0.2e1 / 0.27e2)*_t111;
  const double _t141 = _t140*_t24;
  const double _t142 = (0.1e1 / 0.9e1)*_t49;
  const double _t143 = _t23*_t76;
  const double _t144 = _t143*_t75;
  const double _t145 = _t142*_t144;
  const double _t146 = (_t75 * _t75);
  const double _t147 = (0.1e1 / (_t20 * _t20 * _t20));
  const double _t148 = _t23*_t6;
  const double _t149 = _t147*_t148;
  const double _t150 = _t146*_t149;
  const double _t151 = (_t70 * _t70);
  const double _t152 = (0.1e1 / (_t72 * _t72));
  const double _t153 = _t152*_t69;
  const double _t154 = (0.2e1 / 0.9e1)*_t153;
  const double _t155 = my_piecewise3(_t16, _t131, 0);
  const double _t156 = my_piecewise3(_t14, 0, _t102*_t155 - _t151*_t154);
  const double _t157 = _t141 + _t145 + (0.1e1 / 0.3e1)*_t150 - _t156*_t78;
  const double _t159 = (_t79 * _t79);
  const double _t161 = -_t131;
  const double _t163 = (_t61 * _t61);
  const double _t165 = _t140*_t34;
  const double _t166 = _t23*_t92;
  const double _t167 = _t166*_t91;
  const double _t168 = _t142*_t167;
  const double _t169 = (_t91 * _t91);
  const double _t170 = (0.1e1 / (_t33 * _t33 * _t33));
  const double _t171 = _t148*_t170;
  const double _t172 = _t169*_t171;
  const double _t173 = my_piecewise3(_t29, _t161, 0);
  const double _t174 = (_t86 * _t86);
  const double _t175 = (0.1e1 / (_t88 * _t88));
  const double _t176 = _t175*_t85;
  const double _t177 = (0.2e1 / 0.9e1)*_t176;
  const double _t178 = my_piecewise3(_t28, 0, _t107*_t173 - _t174*_t177);
  const double _t179 = _t165 + _t168 + (0.1e1 / 0.3e1)*_t172 - _t178*_t93;
  const double _t181 = (_t94 * _t94);
  const double _t183 = (0.3e1 / 0.4e1)*_t5;
  const double _t184 = _t183*_t37;
  const double _t198 = _t37*_t54;
  const double _t202 = (0.3e1 / 0.4e1)*_t113;
  const double _t203 = _t103*_t143;
  const double _t204 = _t149*_t75;
  const double _t205 = _t103*_t204;
  const double _t206 = my_piecewise3(_t16, _t130, 0);
  const double _t207 = _t152*_t71;
  const double _t208 = (0.2e1 / 0.9e1)*_t207;
  const double _t209 = my_piecewise3(_t14, 0, -_t101*_t208 + _t102*_t206);
  const double _t210 = _t141 + _t144*_t67 + _t203*_t67 + (0.1e1 / 0.3e1)*_t205 - _t209*_t78;
  const double _t212 = _t108*_t166;
  const double _t213 = _t171*_t91;
  const double _t214 = _t108*_t213;
  const double _t215 = my_piecewise3(_t29, -_t130, 0);
  const double _t216 = _t175*_t87;
  const double _t217 = (0.2e1 / 0.9e1)*_t216;
  const double _t218 = my_piecewise3(_t28, 0, -_t106*_t217 + _t107*_t215);
  const double _t219 = _t165 + _t167*_t67 + _t212*_t67 + (0.1e1 / 0.3e1)*_t214 - _t218*_t93;
  const double _t223 = _t104*_t66;
  const double _t232 = _t109*_t66;
  const double _t236 = _t126 + _t130;
  const double _t238 = (_t99 * _t99);
  const double _t240 = _t142*_t203;
  const double _t241 = (_t103 * _t103);
  const double _t242 = _t149*_t241;
  const double _t243 = my_piecewise3(_t16, _t236, 0);
  const double _t244 = (_t101 * _t101);
  const double _t245 = my_piecewise3(_t14, 0, _t102*_t243 - _t154*_t244);
  const double _t246 = _t141 + _t240 + (0.1e1 / 0.3e1)*_t242 - _t245*_t78;
  const double _t247 = (_t104 * _t104);
  const double _t249 = -_t236;
  const double _t250 = (_t98 * _t98);
  const double _t252 = _t142*_t212;
  const double _t253 = (_t108 * _t108);
  const double _t254 = _t171*_t253;
  const double _t255 = (_t106 * _t106);
  const double _t256 = my_piecewise3(_t29, _t249, 0);
  const double _t257 = my_piecewise3(_t28, 0, _t107*_t256 - _t177*_t255);
  const double _t258 = _t165 + _t252 + (0.1e1 / 0.3e1)*_t254 - _t257*_t93;
  const double _t259 = (_t109 * _t109);
  const double _t118 = -0.1e1 / 0.12e2*M_CBRT3*_hc1[0]*_hc2[0]*_t36*_t51 - 0.1e1 / 0.12e2*M_CBRT3*_hc3[0]*_hc4[0]*_t36*_t51 - 3.4601999999999999*_hc0[0]*_t115*_t53 - 3.4601999999999999*_hc0[0]*_t116*_t117*_t52;
  const double _t119 = _t62*_t64;
  const double _t121 = _t61*_t82;
  const double _t122 = _t94*_t95;
  const double _t123 = _t119*_t45 + _t120*_t122 + _t120*_t81 + _t121*_t45 - 6.9203999999999999*_t52*_t53*_t63;
  const double _t125 = _hc0[5]*_t124;
  const double _t132 = -_hc0[9]*_t56;
  const double _t133 = _hc0[6]*_t62 + _t132;
  const double _t134 = -_hc0[6]*_t56;
  const double _t135 = _hc0[2]*_t62 + _t134;
  const double _t136 = _hc0[1]*_t131 + _t125 - _t133*_t56 + _t135*_t62;
  const double _t137 = _t35*_t38;
  const double _t139 = _hc2[2]*_t138;
  const double _t158 = _hc2[0]*_t66;
  const double _t160 = _hc1[2]*_t159;
  const double _t162 = _t35*_t40;
  const double _t164 = _hc4[2]*_t163;
  const double _t180 = _hc4[0]*_t66;
  const double _t182 = _hc3[2]*_t181;
  const double _t185 = _hc1[1]*_hc2[1];
  const double _t186 = _t185*_t62;
  const double _t187 = _t186*_t79;
  const double _t188 = _hc3[1]*_hc4[1];
  const double _t189 = _t188*_t61;
  const double _t190 = _t189*_t94;
  const double _t191 = _t105*_t157 + _t131*_t65 - 3.4601999999999999*_t136*_t47 + _t137*_t139 + _t158*_t160 + _t161*_t83 + _t162*_t164 + _t179*_t96 + _t180*_t182 + _t184*_t187 + _t184*_t190;
  const double _t192 = -6.9203999999999999*_hc0[0]*_t52*_t53 + _t39*_t45 + _t41*_t45;
  const double _t193 = _hc0[2]*_t99 + _t134;
  const double _t194 = _hc0[6]*_t99 + _t132;
  const double _t195 = _t125 - _t194*_t56;
  const double _t196 = _hc0[1]*_t130 + _t193*_t62 + _t195;
  const double _t197 = _t64*_t99;
  const double _t199 = _t104*_t80;
  const double _t200 = _t82*_t98;
  const double _t201 = _t109*_t95;
  const double _t211 = _t210*_t80;
  const double _t220 = _t219*_t95;
  const double _t221 = _hc2[2]*_t137;
  const double _t222 = _t221*_t62;
  const double _t224 = _t185*_t79;
  const double _t225 = _t224*_t99;
  const double _t226 = _hc1[2]*_t158;
  const double _t227 = _t226*_t79;
  const double _t228 = _hc4[2]*_t162;
  const double _t229 = _t228*_t61;
  const double _t230 = _t188*_t94;
  const double _t231 = _t230*_t98;
  const double _t233 = _hc3[2]*_t180;
  const double _t234 = _t233*_t94;
  const double _t235 = -6.9203999999999999*_t100*_t52*_t53 + _t120*_t199 + _t120*_t201 + _t197*_t45 + _t200*_t45;
  const double _t237 = _hc0[1]*_t236 + _t193*_t99 + _t195;
  const double _t239 = _hc2[2]*_t238;
  const double _t248 = _hc1[2]*_t247;
  const double _t251 = _hc4[2]*_t250;
  const double _t260 = _hc3[2]*_t259;
  const double _t261 = _t104*_t185;
  const double _t262 = _t261*_t99;
  const double _t263 = _t109*_t188;
  const double _t264 = _t263*_t98;
  const double _t265 = _t105*_t246 + _t137*_t239 + _t158*_t248 + _t162*_t251 + _t180*_t260 + _t184*_t262 + _t184*_t264 + _t236*_t65 - 3.4601999999999999*_t237*_t47 + _t249*_t83 + _t258*_t96;
  const double d2F_dna2 = -_t119*_t183 - _t121*_t183 - _t122*_t184 - _t184*_t81 - _t192 + _t4*(-_t118 - _t123 - _t191) + 6.9203999999999999*_t47*_t63;
  const double d2F_dna_dnb = -_t110 - _t192 + _t4*((0.3e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t113*_t36*_t8 + 3.4601999999999999*_t100*_t52*_t53 - _t104*_t227 - _t109*_t234 - _t118 - _t119*_t54 - _t121*_t54 - _t122*_t198 - _t186*_t223 - _t189*_t232 + 3.4601999999999999*_t196*_t47 - _t197*_t54 - _t198*_t199 - _t198*_t201 - _t198*_t81 - _t200*_t54 - _t202*_t64*_t8 - _t211*_t66 - _t220*_t66 - _t222*_t99 - _t225*_t66 - _t229*_t98 - _t231*_t66 + 3.4601999999999999*_t52*_t53*_t63) - _t97;
  const double d2F_dnb2 = 6.9203999999999999*_t100*_t47 - _t183*_t197 - _t183*_t200 - _t184*_t199 - _t184*_t201 - _t192 + _t4*(-_t118 - _t235 - _t265);
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
#endif
#if _KMAX >= 3
  const double _t266 = (0.3e1 / 0.8e1)*_t44;
  const double _t269 = _t37*_t44;
  const double _t270 = (0.3e1 / 0.8e1)*_t269;
  const double _t277 = (0.3e1 / 0.4e1)*_t269;
  const double _t278 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t279 = _t278*_t3;
  const double _t280 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t281 = (0.20e2 / 0.27e2)*_t21*_t280*_t42 - 0.46666666666666667*_t279;
  const double _t282 = 0.39999999999999997*_t112 - 0.5e1 / 0.9e1*_t114;
  const double _t283 = (0.5e1 / 0.36e2)*_t113;
  const double _t284 = (0.1e1 / 0.2e1)*_t21*_t42*_t51 - 0.44999999999999996*_t50;
  const double _t285 = (0.1e1 / (_t46 * _t46 * _t46 * _t46));
  const double _t288 = (0.14e2 / 0.27e2)*_t279;
  const double _t291 = 0.6e1*_t128;
  const double _t292 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t293 = _t292*_t8;
  const double _t294 = 0.6e1*_t293;
  const double _t295 = -_t291 + _t294;
  const double _t296 = -_t295;
  const double _t297 = (0.4e1 / 0.9e1)*_t112;
  const double _t298 = 0.2e1*_t131;
  const double _t310 = (_t62 * _t62 * _t62);
  const double _t312 = (0.14e2 / 0.81e2)*_t278;
  const double _t313 = _t24*_t312;
  const double _t314 = (0.2e1 / 0.9e1)*_t111;
  const double _t315 = (_t75 * _t75 * _t75);
  const double _t316 = (0.1e1 / (_t20 * _t20 * _t20 * _t20));
  const double _t317 = _t148*_t316;
  const double _t318 = _t315*_t317;
  const double _t319 = (0.1e1 / 0.3e1)*_t49;
  const double _t320 = _t147*_t23;
  const double _t321 = _t146*_t320;
  const double _t322 = (0.1e1 / (_t72 * _t72 * _t72));
  const double _t323 = (0.10e2 / 0.27e2)*_t322;
  const double _t324 = _t69*(_t70 * _t70 * _t70);
  const double _t325 = my_piecewise3(_t16, _t296, 0);
  const double _t326 = (0.2e1 / 0.3e1)*_t207;
  const double _t327 = my_piecewise3(_t14, 0, _t102*_t325 - _t155*_t326 + _t323*_t324);
  const double _t328 = -_t144*_t314 + _t147*_t156*_t21*_t22*_t6*_t75*p->cam_omega + (0.1e1 / 0.6e1)*_t156*_t21*_t22*_t49*_t76*p->cam_omega - _t313 - _t318 - _t319*_t321 - _t327*_t78;
  const double _t329 = (_t79 * _t79 * _t79);
  const double _t331 = (_t61 * _t61 * _t61);
  const double _t333 = _t312*_t34;
  const double _t334 = (_t91 * _t91 * _t91);
  const double _t335 = (0.1e1 / (_t33 * _t33 * _t33 * _t33));
  const double _t336 = _t148*_t335;
  const double _t337 = _t334*_t336;
  const double _t338 = _t170*_t23;
  const double _t339 = _t169*_t338;
  const double _t340 = my_piecewise3(_t29, _t295, 0);
  const double _t341 = (0.1e1 / (_t88 * _t88 * _t88));
  const double _t342 = (0.10e2 / 0.27e2)*_t341;
  const double _t343 = _t85*(_t86 * _t86 * _t86);
  const double _t344 = (0.2e1 / 0.3e1)*_t216;
  const double _t345 = my_piecewise3(_t28, 0, _t107*_t340 - _t173*_t344 + _t342*_t343);
  const double _t346 = -_t167*_t314 + _t170*_t178*_t21*_t22*_t6*_t91*p->cam_omega + (0.1e1 / 0.6e1)*_t178*_t21*_t22*_t49*_t92*p->cam_omega - _t319*_t339 - _t333 - _t337 - _t345*_t93;
  const double _t347 = (_t94 * _t94 * _t94);
  const double _t349 = 0.4e1*_t59;
  const double _t350 = 0.4e1*_t128*_t8;
  const double _t351 = -_t349 + _t350;
  const double _t352 = (0.4e1 / 0.27e2)*_t111;
  const double _t353 = _t24*_t352;
  const double _t354 = (0.2e1 / 0.9e1)*_t49;
  const double _t355 = (0.1e1 / 0.3e1)*_t148;
  const double _t356 = _t355*_t76;
  const double _t357 = _t144*_t354 + (0.2e1 / 0.3e1)*_t150 - _t156*_t356 + _t353;
  const double _t358 = -_t351;
  const double _t359 = _t34*_t352;
  const double _t360 = _t355*_t92;
  const double _t361 = _t167*_t354 + (0.2e1 / 0.3e1)*_t172 - _t178*_t360 + _t359;
  const double _t362 = (0.9e1 / 0.8e1)*_t5;
  const double _t363 = _t362*_t37;
  const double _t367 = _t363*_t79;
  const double _t369 = -_t59*_t8;
  const double _t370 = _t369 + _t9;
  const double _t371 = _t363*_t370;
  const double _t375 = _t363*_t94;
  const double _t377 = _t363*_t61;
  const double _t379 = (0.3e1 / 0.4e1)*_t44;
  const double _t380 = _t37*_t5;
  const double _t381 = (0.9e1 / 0.4e1)*_t380;
  const double _t383 = -_t129 + _t294;
  const double _t384 = -_t383;
  const double _t393 = (0.1e1 / 0.2e1)*_t280;
  const double _t394 = my_piecewise3(_t16, _t384, 0);
  const double _t395 = (0.4e1 / 0.9e1)*_t207;
  const double _t396 = _t323*_t69;
  const double _t397 = _t101*_t154;
  const double _t398 = my_piecewise3(_t14, 0, _t101*_t151*_t396 + _t102*_t394 - _t155*_t397 - _t206*_t395);
  const double _t399 = _t144*_t352;
  const double _t400 = _t103*_t146;
  const double _t401 = _t317*_t400;
  const double _t402 = _t320*_t75;
  const double _t403 = _t103*_t402;
  const double _t404 = -0.1e1 / 0.9e1*_t209*_t21*_t22*_t49*_t76*p->cam_omega + _t313 + _t354*_t403;
  const double _t405 = (0.1e1 / 0.3e1)*_t103*_t147*_t156*_t21*_t22*_t6*p->cam_omega - _t140*_t203 - _t142*_t321 + (0.2e1 / 0.3e1)*_t147*_t209*_t21*_t22*_t6*_t75*p->cam_omega + (0.1e1 / 0.18e2)*_t156*_t21*_t22*_t49*_t76*p->cam_omega - _t398*_t78 - _t399 - _t401 - _t404;
  const double _t406 = my_piecewise3(_t29, _t383, 0);
  const double _t407 = (0.4e1 / 0.9e1)*_t216;
  const double _t408 = _t106*_t177;
  const double _t409 = _t342*_t85;
  const double _t410 = my_piecewise3(_t28, 0, _t106*_t174*_t409 + _t107*_t406 - _t173*_t408 - _t215*_t407);
  const double _t411 = _t167*_t352;
  const double _t412 = _t108*_t169;
  const double _t413 = _t336*_t412;
  const double _t414 = _t338*_t91;
  const double _t415 = _t108*_t414;
  const double _t416 = -0.1e1 / 0.9e1*_t21*_t218*_t22*_t49*_t92*p->cam_omega + _t333 + _t354*_t415;
  const double _t417 = (0.1e1 / 0.3e1)*_t108*_t170*_t178*_t21*_t22*_t6*p->cam_omega - _t140*_t212 - _t142*_t339 + (0.2e1 / 0.3e1)*_t170*_t21*_t218*_t22*_t6*_t91*p->cam_omega + (0.1e1 / 0.18e2)*_t178*_t21*_t22*_t49*_t92*p->cam_omega - _t410*_t93 - _t411 - _t413 - _t416;
  const double _t418 = (0.3e1 / 0.2e1)*_t113;
  const double _t421 = _t37*_t418;
  const double _t425 = _t369 + _t58;
  const double _t428 = _t157*_t66;
  const double _t430 = _t145 + (0.2e1 / 0.3e1)*_t205 - _t209*_t356 + _t240 + _t353;
  const double _t436 = _t66*_t98;
  const double _t440 = _t168 + (0.2e1 / 0.3e1)*_t214 - _t218*_t360 + _t252 + _t359;
  const double _t442 = _t184*_t79;
  const double _t443 = _t62*_t99;
  const double _t446 = _t62*_t79;
  const double _t447 = _t104*_t184;
  const double _t450 = _t184*_t98;
  const double _t455 = _t109*_t184;
  const double _t459 = _t104*_t120;
  const double _t465 = _t109*_t120;
  const double _t469 = (0.1e1 / 0.2e1)*_t44;
  const double _t470 = (0.1e1 / 0.2e1)*_t269;
  const double _t484 = _t129 + _t294;
  const double _t485 = my_piecewise3(_t16, -_t484, 0);
  const double _t486 = (0.4e1 / 0.9e1)*_t153;
  const double _t487 = _t101*_t486;
  const double _t488 = my_piecewise3(_t14, 0, _t102*_t485 - _t206*_t487 - _t208*_t243 + _t244*_t323*_t71);
  const double _t489 = _t241*_t320;
  const double _t490 = _t203*_t352;
  const double _t491 = _t241*_t317;
  const double _t492 = _t491*_t75;
  const double _t493 = (0.2e1 / 0.3e1)*_t103*_t147*_t209*_t21*_t22*_t6*p->cam_omega - _t140*_t144 - _t142*_t489 + (0.1e1 / 0.3e1)*_t147*_t21*_t22*_t245*_t6*_t75*p->cam_omega + (0.1e1 / 0.18e2)*_t21*_t22*_t245*_t49*_t76*p->cam_omega - _t404 - _t488*_t78 - _t490 - _t492;
  const double _t494 = my_piecewise3(_t29, _t484, 0);
  const double _t495 = (0.4e1 / 0.9e1)*_t176;
  const double _t496 = _t106*_t495;
  const double _t497 = my_piecewise3(_t28, 0, _t107*_t494 - _t215*_t496 - _t217*_t256 + _t255*_t342*_t87);
  const double _t498 = _t253*_t338;
  const double _t499 = _t212*_t352;
  const double _t500 = _t253*_t336;
  const double _t501 = _t500*_t91;
  const double _t502 = (0.2e1 / 0.3e1)*_t108*_t170*_t21*_t218*_t22*_t6*p->cam_omega - _t140*_t167 - _t142*_t498 + (0.1e1 / 0.3e1)*_t170*_t21*_t22*_t257*_t6*_t91*p->cam_omega + (0.1e1 / 0.18e2)*_t21*_t22*_t257*_t49*_t92*p->cam_omega - _t416 - _t497*_t93 - _t499 - _t501;
  const double _t511 = _t246*_t66;
  const double _t514 = _t66*_t79;
  const double _t519 = _t258*_t66;
  const double _t520 = _t249*_t66;
  const double _t526 = _t79*_t99;
  const double _t531 = _t291 + _t294;
  const double _t532 = -_t531;
  const double _t535 = (_t99 * _t99 * _t99);
  const double _t536 = (_t103 * _t103 * _t103);
  const double _t537 = _t317*_t536;
  const double _t538 = my_piecewise3(_t16, _t532, 0);
  const double _t539 = (_t101 * _t101 * _t101);
  const double _t540 = (0.2e1 / 0.3e1)*_t153;
  const double _t541 = _t243*_t540;
  const double _t542 = my_piecewise3(_t14, 0, -_t101*_t541 + _t102*_t538 + _t396*_t539);
  const double _t543 = _t103*_t147*_t21*_t22*_t245*_t6*p->cam_omega - _t203*_t314 + (0.1e1 / 0.6e1)*_t21*_t22*_t245*_t49*_t76*p->cam_omega - _t313 - _t319*_t489 - _t537 - _t542*_t78;
  const double _t544 = (_t104 * _t104 * _t104);
  const double _t545 = (_t98 * _t98 * _t98);
  const double _t546 = (_t108 * _t108 * _t108);
  const double _t547 = _t336*_t546;
  const double _t548 = (_t106 * _t106 * _t106);
  const double _t549 = my_piecewise3(_t29, _t531, 0);
  const double _t550 = (0.2e1 / 0.3e1)*_t176;
  const double _t551 = _t256*_t550;
  const double _t552 = my_piecewise3(_t28, 0, -_t106*_t551 + _t107*_t549 + _t409*_t548);
  const double _t553 = _t108*_t170*_t21*_t22*_t257*_t6*p->cam_omega + (0.1e1 / 0.6e1)*_t21*_t22*_t257*_t49*_t92*p->cam_omega - _t212*_t314 - _t319*_t498 - _t333 - _t547 - _t552*_t93;
  const double _t554 = (_t109 * _t109 * _t109);
  const double _t555 = _t349 + _t350;
  const double _t556 = _t203*_t354 + (0.2e1 / 0.3e1)*_t242 - _t245*_t356 + _t353;
  const double _t557 = -_t555;
  const double _t558 = _t212*_t354 + (0.2e1 / 0.3e1)*_t254 - _t257*_t360 + _t359;
  const double _t560 = _t236*_t363;
  const double _t561 = _t104*_t363;
  const double _t564 = _t249*_t363;
  const double _t565 = _t109*_t363;
  const double _t566 = _t363*_t98;
  const double _t267 = _t131*_t64;
  const double _t268 = _t139*_t38;
  const double _t271 = _t157*_t80;
  const double _t272 = _hc2[0]*_t160;
  const double _t273 = _t161*_t82;
  const double _t274 = _t164*_t40;
  const double _t275 = _t179*_t95;
  const double _t276 = _hc4[0]*_t182;
  const double _t286 = -6.9203999999999999*_hc0[0]*_t115*_t116*_t117 - 3.4601999999999999*_hc0[0]*_t116*_t284*_t285*_t52 - 3.4601999999999999*_hc0[0]*_t117*_t282*_t52 - 3.4601999999999999*_hc0[0]*_t281*_t53 + _t283*_t39 + _t283*_t41;
  const double _t287 = -0.1e1 / 0.4e1*M_CBRT3*_hc1[0]*_hc2[1]*_t36*_t51*_t62 - 0.1e1 / 0.4e1*M_CBRT3*_hc1[1]*_hc2[0]*_t36*_t51*_t79 - 0.1e1 / 0.4e1*M_CBRT3*_hc3[0]*_hc4[1]*_t36*_t51*_t61 - 0.1e1 / 0.4e1*M_CBRT3*_hc3[1]*_hc4[0]*_t36*_t51*_t94 - 10.380599999999999*_t115*_t53*_t63 - 10.380599999999999*_t116*_t117*_t52*_t63;
  const double _t289 = _hc0[5]*_t288;
  const double _t290 = -_t289;
  const double _t299 = _hc0[9]*_t124;
  const double _t300 = -_hc0[12]*_t56;
  const double _t301 = _hc0[10]*_t62 + _t300;
  const double _t302 = _hc0[10]*_t56;
  const double _t303 = _hc0[7]*_t62 - _t302;
  const double _t304 = _hc0[6]*_t131 + _t299 - _t301*_t56 + _t303*_t62;
  const double _t305 = _hc0[6]*_t124;
  const double _t306 = -_hc0[7]*_t56;
  const double _t307 = _hc0[3]*_t62 + _t306;
  const double _t308 = _hc0[2]*_t131 - _t303*_t56 + _t305 + _t307*_t62;
  const double _t309 = _hc0[1]*_t296 + _t133*_t297 + _t135*_t298 + _t290 - _t304*_t56 + _t308*_t62;
  const double _t311 = _hc2[3]*_t137;
  const double _t330 = _hc1[3]*_t158;
  const double _t332 = _hc4[3]*_t162;
  const double _t348 = _hc3[3]*_t180;
  const double _t364 = _t157*_t186;
  const double _t365 = _t131*_t224;
  const double _t366 = _hc1[1]*_t139;
  const double _t368 = _hc2[1]*_t160;
  const double _t372 = _t179*_t189;
  const double _t373 = _t161*_t230;
  const double _t374 = _hc3[1]*_t164;
  const double _t376 = _hc4[1]*_t182;
  const double _t378 = _t105*_t328 + _t131*_t222 + _t157*_t227 + _t161*_t229 + _t179*_t234 + _t222*_t351 + _t227*_t357 + _t229*_t358 + _t234*_t361 + _t295*_t83 + _t296*_t65 - 3.4601999999999999*_t309*_t47 + _t310*_t311 + _t329*_t330 + _t331*_t332 + _t346*_t96 + _t347*_t348 + _t363*_t364 + _t363*_t365 + _t363*_t372 + _t363*_t373 + _t366*_t367 + _t368*_t371 + _t374*_t375 + _t376*_t377;
  const double _t382 = -0.1e1 / 0.4e1*M_CBRT3*_hc1[0]*_hc2[0]*_t36*_t51 - 0.1e1 / 0.4e1*M_CBRT3*_hc3[0]*_hc4[0]*_t36*_t51 - 10.380599999999999*_hc0[0]*_t115*_t53 - 10.380599999999999*_hc0[0]*_t116*_t117*_t52;
  const double _t385 = _hc0[7]*_t99 - _t302;
  const double _t386 = _hc0[10]*_t99 + _t300;
  const double _t387 = _t299 - _t386*_t56;
  const double _t388 = _hc0[6]*_t130 + _t385*_t62 + _t387;
  const double _t389 = _hc0[3]*_t99 + _t306;
  const double _t390 = _t305 - _t385*_t56;
  const double _t391 = _hc0[2]*_t130 + _t389*_t62 + _t390;
  const double _t392 = _hc0[1]*_t384 + _t124*_t133 + _t124*_t194 + _t130*_t135 + _t131*_t193 + _t290 - _t388*_t56 + _t391*_t62;
  const double _t419 = _hc2[2]*_t38;
  const double _t420 = _t419*_t62;
  const double _t422 = _t184*_t186;
  const double _t423 = _t184*_t189;
  const double _t424 = _t221*_t99;
  const double _t426 = _t138*_t311;
  const double _t427 = _t185*_t99;
  const double _t429 = _t131*_t261;
  const double _t431 = _t104*_t226;
  const double _t432 = _t368*_t425;
  const double _t433 = _t159*_t330;
  const double _t434 = _t228*_t98;
  const double _t435 = _t163*_t332;
  const double _t437 = _t179*_t188;
  const double _t438 = _t161*_t263;
  const double _t439 = _t109*_t233;
  const double _t441 = _t181*_t348;
  const double _t444 = _hc1[1]*_hc2[2];
  const double _t445 = _t443*_t444;
  const double _t448 = _hc1[2]*_hc2[1];
  const double _t449 = _t447*_t448;
  const double _t451 = _hc3[1]*_t94;
  const double _t452 = _hc4[2]*_t61;
  const double _t453 = _t451*_t452;
  const double _t454 = _hc4[1]*_t61;
  const double _t456 = _hc3[2]*_t94;
  const double _t457 = _t455*_t456;
  const double _t458 = _t420*_t99;
  const double _t460 = _hc1[2]*_hc2[0];
  const double _t461 = _t460*_t79;
  const double _t462 = _hc4[2]*_t40;
  const double _t463 = _t462*_t61;
  const double _t464 = _t463*_t98;
  const double _t466 = _hc3[2]*_hc4[0];
  const double _t467 = _t466*_t94;
  const double _t468 = _t120*_t211 + _t120*_t220 + _t120*_t225 + _t120*_t231 + _t186*_t459 + _t189*_t465 - 6.9203999999999999*_t196*_t52*_t53 + _t286 + _t45*_t458 + _t45*_t464 + _t459*_t461 + _t465*_t467;
  const double _t471 = -0.3e1 / 0.2e1*M_CBRT3*_hc3[0]*_hc4[1]*_t113*_t36*_t8 + _t104*_t422 + _t109*_t423 + _t183*_t458 + _t183*_t464 + _t184*_t211 + _t184*_t220 + _t184*_t225 + _t184*_t231 - 6.9203999999999999*_t196*_t47 + _t382 + _t418*_t64*_t8 + _t447*_t461 + _t455*_t467;
  const double _t472 = _hc0[6]*_t236 + _t385*_t99 + _t387;
  const double _t473 = _t472*_t56;
  const double _t474 = _hc0[2]*_t236 + _t389*_t99 + _t390;
  const double _t475 = -_hc0[1]*_t129 - _hc0[1]*_t294 + (0.4e1 / 0.9e1)*_t1*_t111*_t194*_t2 + 0.4e1*_t128*_t193*_t8 - _t289 - _t473 + _t474*_t62;
  const double _t476 = _t236*_t64;
  const double _t477 = _t239*_t38;
  const double _t478 = _t246*_t80;
  const double _t479 = _hc2[0]*_t248;
  const double _t480 = _t249*_t82;
  const double _t481 = _t251*_t40;
  const double _t482 = _t258*_t95;
  const double _t483 = _hc4[0]*_t260;
  const double _t503 = _t8*_t82;
  const double _t504 = _t419*_t99;
  const double _t505 = _t184*_t427;
  const double _t506 = _t447*_t460;
  const double _t507 = _t188*_t98;
  const double _t508 = _t184*_t507;
  const double _t509 = _t455*_t466;
  const double _t510 = _t238*_t311;
  const double _t512 = _t224*_t236;
  const double _t513 = _hc1[1]*_t239;
  const double _t515 = _hc2[1]*_t248;
  const double _t516 = _t515*_t66;
  const double _t517 = _t247*_t330;
  const double _t518 = _t250*_t332;
  const double _t521 = _hc3[1]*_t251;
  const double _t522 = _t521*_t66;
  const double _t523 = _hc4[1]*_t260;
  const double _t524 = _t523*_t66;
  const double _t525 = _t259*_t348;
  const double _t527 = _hc3[1]*_t98;
  const double _t528 = _t452*_t527;
  const double _t529 = _hc4[1]*_t98;
  const double _t530 = -0.1e1 / 0.4e1*M_CBRT3*_hc1[0]*_hc2[1]*_t36*_t51*_t99 - 0.1e1 / 0.4e1*M_CBRT3*_hc1[1]*_hc2[0]*_t104*_t36*_t51 - 0.1e1 / 0.4e1*M_CBRT3*_hc3[0]*_hc4[1]*_t36*_t51*_t98 - 0.1e1 / 0.4e1*M_CBRT3*_hc3[1]*_hc4[0]*_t109*_t36*_t51 - 10.380599999999999*_t100*_t115*_t53 - 10.380599999999999*_t100*_t116*_t117*_t52;
  const double _t533 = 0.2e1*_t193;
  const double _t534 = _hc0[1]*_t532 + _t194*_t297 + _t236*_t533 + _t290 - _t473 + _t474*_t99;
  const double _t559 = _t363*_t427;
  const double _t562 = _t425*_t515;
  const double _t563 = _t363*_t507;
  const double _t567 = _t105*_t543 + _t236*_t424 + _t246*_t431 + _t246*_t559 + _t249*_t434 + _t258*_t439 + _t258*_t563 + _t261*_t560 + _t263*_t564 + _t311*_t535 + _t330*_t544 + _t332*_t545 + _t348*_t554 + _t363*_t562 + _t424*_t555 + _t431*_t556 + _t434*_t557 + _t439*_t558 - 3.4601999999999999*_t47*_t534 + _t513*_t561 + _t521*_t565 + _t523*_t566 + _t531*_t83 + _t532*_t65 + _t553*_t96;
  const double d3F_dna3 = -_t119*_t379 - _t121*_t379 - _t122*_t277 + 10.380599999999999*_t136*_t47 - _t187*_t381 - _t190*_t381 - _t267*_t362 - _t268*_t362 - _t271*_t363 - _t272*_t363 - _t273*_t362 - _t274*_t362 - _t275*_t363 - _t276*_t363 - _t277*_t81 - _t382 + _t4*(10.380599999999999*_t136*_t52*_t53 - _t187*_t277 - _t190*_t277 - _t266*_t267 - _t266*_t268 - _t266*_t273 - _t266*_t274 - _t270*_t271 - _t270*_t272 - _t270*_t275 - _t270*_t276 - _t286 - _t287 - _t378) + 20.761199999999999*_t52*_t53*_t63;
  const double d3F_dna2_dnb = -_t119*_t469 - _t121*_t469 - _t122*_t470 - _t191 - _t235 + _t4*((0.1e1 / 0.6e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t36*_t51*_t62 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[0]*_hc2[1]*_t36*_t51*_t99 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[1]*_hc2[0]*_t104*_t36*_t51 + (0.1e1 / 0.6e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t36*_t51*_t79 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t280*_t36*_t8 + (0.1e1 / 0.6e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t36*_t51*_t61 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[0]*_hc4[1]*_t36*_t51*_t98 + (0.3e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t113*_t36*_t61*_t8 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[1]*_hc4[0]*_t109*_t36*_t51 + (0.1e1 / 0.6e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t36*_t51*_t94 + (0.3e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t113*_t36*_t8*_t94 + 3.4601999999999999*_t100*_t115*_t53 + 3.4601999999999999*_t100*_t116*_t117*_t52 - _t104*_t433 - _t105*_t405 - _t109*_t441 + 6.9203999999999999*_t115*_t53*_t63 + 6.9203999999999999*_t116*_t117*_t52*_t63 - _t120*_t187 - _t120*_t190 - _t131*_t424 + 3.4601999999999999*_t136*_t52*_t53 - _t157*_t431 - _t161*_t434 - _t179*_t439 - _t198*_t271 - _t198*_t272 - _t198*_t275 - _t198*_t276 - _t210*_t422 - _t219*_t423 - _t223*_t366 - _t224*_t421*_t8 - _t227*_t430 - _t232*_t374 - _t234*_t440 - _t267*_t54 - _t268*_t54 - _t273*_t54 - _t274*_t54 - _t376*_t436 - _t383*_t83 - _t384*_t65 + 3.4601999999999999*_t392*_t47 - _t393*_t64*_t8 - _t417*_t96 - _t418*_t420*_t8 - _t425*_t426 - _t427*_t428 - _t429*_t66 - _t432*_t66 - _t435*_t98 - _t436*_t437 - _t438*_t66 - _t442*_t445 - _t446*_t449 - _t450*_t453 - _t454*_t457 - _t468) - _t470*_t81 - _t471 + 13.8408*_t52*_t53*_t63;
  const double d3F_dna_dnb2 = 13.8408*_t100*_t52*_t53 - _t123 - _t197*_t469 - _t199*_t470 - _t200*_t469 - _t201*_t470 - _t265 + _t4*((0.3e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t113*_t36 + (0.7e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t280*_t36*_t8 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[0]*_hc2[1]*_t36*_t51*_t62 + (0.1e1 / 0.6e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t36*_t51*_t99 + (0.1e1 / 0.6e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t104*_t36*_t51 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[1]*_hc2[0]*_t36*_t51*_t79 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[0]*_hc4[1]*_t36*_t51*_t61 + (0.1e1 / 0.6e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t36*_t51*_t98 + (0.3e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t113*_t36*_t8*_t98 + (0.1e1 / 0.6e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t109*_t36*_t51 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[1]*_hc4[0]*_t36*_t51*_t94 + (0.3e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t109*_t113*_t36*_t8 + 6.9203999999999999*_t100*_t115*_t53 + 6.9203999999999999*_t100*_t116*_t117*_t52 - _t105*_t493 + 3.4601999999999999*_t115*_t53*_t63 + 3.4601999999999999*_t116*_t117*_t52*_t63 - _t120*_t262 - _t120*_t264 - _t186*_t511 - _t189*_t519 - _t198*_t478 - _t198*_t479 - _t198*_t482 - _t198*_t483 - _t202*_t82 - _t210*_t505 - _t210*_t506 - _t219*_t508 - _t219*_t509 - _t222*_t236 - _t227*_t246 - _t229*_t249 - _t230*_t520 - _t234*_t258 + 3.4601999999999999*_t237*_t52*_t53 - _t261*_t421*_t8 - 0.7e1 / 0.4e1*_t280*_t503 - _t370*_t510 - _t370*_t516 - _t418*_t504*_t8 - _t445*_t447 - _t449*_t526 - _t455*_t528 - _t457*_t529 - _t468 + 3.4601999999999999*_t47*_t475 - _t476*_t54 - _t477*_t54 - _t480*_t54 - _t481*_t54 - _t502*_t96 - _t512*_t66 - _t513*_t514 - _t517*_t79 - _t518*_t61 - _t522*_t94 - _t524*_t61 - _t525*_t94) - _t471;
  const double d3F_dnb3 = 20.761199999999999*_t100*_t52*_t53 - _t197*_t379 - _t199*_t277 - _t200*_t379 - _t201*_t277 + 10.380599999999999*_t237*_t47 - _t262*_t381 - _t264*_t381 - _t362*_t476 - _t362*_t477 - _t362*_t480 - _t362*_t481 - _t363*_t478 - _t363*_t479 - _t363*_t482 - _t363*_t483 - _t382 + _t4*(10.380599999999999*_t237*_t52*_t53 - _t262*_t277 - _t264*_t277 - _t266*_t476 - _t266*_t477 - _t266*_t480 - _t266*_t481 - _t270*_t478 - _t270*_t479 - _t270*_t482 - _t270*_t483 - _t286 - _t530 - _t567);
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
#endif
#if _KMAX >= 4
  const double _t568 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t569 = _t3*_t568;
  const double _t571 = 0.24e2*_t292;
  const double _t572 = 0.24e2*_t8/pow(_t4, 0.5e1);
  const double _t573 = -_t571 + _t572;
  const double _t575 = (0.2e1 / 0.3e1)*_t112;
  const double _t603 = (0.140e3 / 0.243e3)*_t568;
  const double _t604 = _t24*_t603;
  const double _t605 = (0.56e2 / 0.81e2)*_t278;
  const double _t606 = (0.8e1 / 0.9e1)*_t111;
  const double _t607 = _t23*_t49;
  const double _t608 = (0.4e1 / 0.3e1)*_t607;
  const double _t609 = _t315*_t316;
  const double _t610 = 0.4e1*_t148;
  const double _t611 = _t610/pow(_t20, 0.5e1);
  const double _t612 = _t143*_t156;
  const double _t613 = (0.4e1 / 0.9e1)*_t111;
  const double _t614 = (0.4e1 / 0.3e1)*_t49;
  const double _t615 = _t156*_t402;
  const double _t616 = _t146*_t317;
  const double _t617 = _t143*_t327;
  const double _t618 = (0.80e2 / 0.81e2)/(_t72 * _t72 * _t72 * _t72);
  const double _t619 = _t618*_t69;
  const double _t621 = -_t573;
  const double _t623 = _t34*_t603;
  const double _t624 = _t334*_t335;
  const double _t625 = _t610/pow(_t33, 0.5e1);
  const double _t626 = _t166*_t178;
  const double _t627 = _t178*_t414;
  const double _t628 = _t169*_t336;
  const double _t629 = _t166*_t345;
  const double _t630 = (0.80e2 / 0.81e2)/(_t88 * _t88 * _t88 * _t88);
  const double _t631 = _t630*_t85;
  const double _t633 = (0.5e1 / 0.9e1)*_t113;
  const double _t634 = _t37*_t633;
  const double _t639 = (0.3e1 / 0.2e1)*_t269;
  const double _t640 = (0.3e1 / 0.2e1)*_t5;
  const double _t641 = _t37*_t640;
  const double _t644 = _t641*_t79;
  const double _t661 = 0.12e2*_t128;
  const double _t662 = 0.12e2*_t292;
  const double _t663 = _t662*_t8;
  const double _t664 = -_t661 + _t663;
  const double _t666 = 0.6e1*_t59;
  const double _t667 = 0.6e1*na - 0.6e1*nb;
  const double _t668 = 0.4e1*na - 0.4e1*nb;
  const double _t669 = _t11 + _t26;
  const double _t670 = -_t126 + _t128*_t669;
  const double _t671 = (0.28e2 / 0.81e2)*_t278;
  const double _t672 = _t24*_t671;
  const double _t673 = (0.2e1 / 0.3e1)*_t49;
  const double _t675 = _t24*_t314;
  const double _t677 = _t291*_t8;
  const double _t678 = _t34*_t671;
  const double _t680 = _t314*_t34;
  const double _t681 = _t157*_t381;
  const double _t683 = -_t128*_t669;
  const double _t684 = _t126 + _t683;
  const double _t685 = _t62*_t644;
  const double _t690 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t692 = (0.3e1 / 0.2e1)*_t44;
  const double _t693 = 0.3e1*_t269;
  const double _t698 = (0.9e1 / 0.2e1)*_t380;
  const double _t700 = _t572 - _t662;
  const double _t711 = _t23*_t319;
  const double _t712 = (0.1e1 / 0.6e1)*_t49;
  const double _t713 = _t143*_t398;
  const double _t714 = (0.14e2 / 0.27e2)*_t278;
  const double _t715 = _t316*_t607;
  const double _t716 = _t400*_t715;
  const double _t717 = _t149*_t209;
  const double _t718 = 0.3e1*_t209;
  const double _t719 = _t209*_t402;
  const double _t720 = _t103*_t320;
  const double _t721 = _t156*_t720;
  const double _t722 = _t103*_t149;
  const double _t723 = _t103*_t317*_t75;
  const double _t724 = 0.3e1*_t723;
  const double _t725 = _t143*_t209;
  const double _t726 = -_t314*_t725 + _t403*_t613 + _t604;
  const double _t728 = -_t700;
  const double _t730 = _t166*_t410;
  const double _t731 = _t335*_t607;
  const double _t732 = _t412*_t731;
  const double _t733 = _t171*_t218;
  const double _t734 = 0.3e1*_t218;
  const double _t735 = _t218*_t414;
  const double _t736 = _t108*_t338;
  const double _t737 = _t178*_t736;
  const double _t738 = _t108*_t171;
  const double _t739 = _t108*_t336*_t91;
  const double _t740 = 0.3e1*_t739;
  const double _t741 = _t166*_t218;
  const double _t742 = -_t314*_t741 + _t415*_t613 + _t623;
  const double _t743 = (0.5e1 / 0.12e2)*_t113;
  const double _t744 = _t37*_t743;
  const double _t745 = _t283*_t37;
  const double _t750 = (0.3e1 / 0.2e1)*_t280;
  const double _t751 = _t750*_t8;
  const double _t756 = -0.4e1*_t128 + _t663;
  const double _t759 = _t157*_t270;
  const double _t760 = _t104*_t270;
  const double _t763 = (0.8e1 / 0.27e2)*_t111;
  const double _t764 = (0.4e1 / 0.9e1)*_t49;
  const double _t765 = -0.2e1 / 0.9e1*_t209*_t21*_t22*_t49*_t76*p->cam_omega + _t403*_t764 + _t672;
  const double _t771 = _t270*_t98;
  const double _t772 = _t109*_t270;
  const double _t776 = -0.2e1 / 0.9e1*_t21*_t218*_t22*_t49*_t92*p->cam_omega + _t415*_t764 + _t678;
  const double _t780 = (0.9e1 / 0.4e1)*_t113;
  const double _t781 = _t780*_t8;
  const double _t782 = _t37*_t780;
  const double _t783 = _t782*_t8;
  const double _t786 = _t210*_t363;
  const double _t788 = _t219*_t363;
  const double _t791 = _t104*_t277;
  const double _t794 = _t109*_t277;
  const double _t805 = _t113*_t8;
  const double _t806 = (0.9e1 / 0.2e1)*_t805;
  const double _t807 = _t37*_t806;
  const double _t809 = _t131*_t367;
  const double _t811 = _t367*_t425;
  const double _t819 = _t104*_t371;
  const double _t821 = _t179*_t377;
  const double _t822 = _t161*_t375;
  const double _t845 = 0.3e1*(_t8 * _t8)/(_t4 * _t4 * _t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t848 = _t143*_t245;
  const double _t849 = (0.16e2 / 0.27e2)*_t111;
  const double _t850 = _t241*_t715*_t75;
  const double _t851 = _t245*_t402;
  const double _t852 = _t209*_t720;
  const double _t853 = _t143*_t488;
  const double _t854 = _t166*_t257;
  const double _t855 = _t253*_t731*_t91;
  const double _t856 = _t257*_t414;
  const double _t857 = _t218*_t736;
  const double _t858 = _t166*_t497;
  const double _t859 = (0.5e1 / 0.18e2)*_t113;
  const double _t860 = _t37*_t859;
  const double _t861 = _t280*_t8;
  const double _t862 = _t37*_t861;
  const double _t863 = _t210*_t470;
  const double _t864 = _t219*_t470;
  const double _t867 = 0.3e1*_t805;
  const double _t868 = _t37*_t867;
  const double _t872 = _t120*_t246;
  const double _t873 = _t120*_t79;
  const double _t878 = _t120*_t98;
  const double _t879 = _t120*_t258;
  const double _t881 = _t120*_t94;
  const double _t886 = _t126 + _t128*_t669;
  const double _t888 = _t127 + _t683;
  const double _t896 = _t210*_t641;
  const double _t897 = _t219*_t641;
  const double _t898 = _t425*_t447;
  const double _t899 = _t370*_t442;
  const double _t905 = _t184*_t94;
  const double _t909 = _t104*_t269;
  const double _t910 = _t109*_t269;
  const double _t911 = _t104*_t641;
  const double _t915 = 0.2e1*_t236;
  const double _t926 = _t572 + _t662;
  const double _t927 = _t316*_t536;
  const double _t928 = _t143*_t542;
  const double _t929 = _t245*_t720;
  const double _t930 = _t335*_t546;
  const double _t931 = _t166*_t552;
  const double _t932 = _t257*_t736;
  const double _t937 = _t210*_t277;
  const double _t939 = _t246*_t270;
  const double _t941 = _t270*_t79;
  const double _t944 = _t258*_t270;
  const double _t946 = _t270*_t94;
  const double _t952 = _t210*_t381;
  const double _t953 = _t219*_t381;
  const double _t954 = _t246*_t363;
  const double _t958 = _t571 + _t572;
  const double _t959 = -_t958;
  const double _t969 = _t661 + _t663;
  const double _t970 = _t246*_t381;
  const double _t570 = (0.140e3 / 0.81e2)*_hc0[5]*_t569;
  const double _t574 = _t133*_t279;
  const double _t576 = _hc0[9]*_t288;
  const double _t577 = -_t576;
  const double _t578 = _hc0[12]*_t124;
  const double _t579 = -_hc0[14]*_t56;
  const double _t580 = -_hc0[13]*_t56;
  const double _t581 = _hc0[11]*_t62 + _t580;
  const double _t582 = _hc0[10]*_t124;
  const double _t583 = _hc0[11]*_t56;
  const double _t584 = _hc0[8]*_t62 - _t583;
  const double _t585 = _hc0[7]*_t131 - _t56*_t581 + _t582 + _t584*_t62;
  const double _t586 = _hc0[6]*_t288;
  const double _t587 = -_t586;
  const double _t588 = _hc0[7]*_t124;
  const double _t589 = -_hc0[8]*_t56;
  const double _t590 = _t296*_t64;
  const double _t591 = _hc2[3]*_t38;
  const double _t592 = _t310*_t591;
  const double _t593 = _t328*_t80;
  const double _t594 = _hc1[3]*_hc2[0];
  const double _t595 = _t329*_t594;
  const double _t596 = _t295*_t82;
  const double _t597 = _hc4[3]*_t40;
  const double _t598 = _t331*_t597;
  const double _t599 = _t346*_t95;
  const double _t600 = _hc3[3]*_hc4[0];
  const double _t601 = _t347*_t600;
  const double _t602 = _hc2[4]*_t137;
  const double _t620 = _hc1[4]*_t158;
  const double _t622 = _hc4[4]*_t162;
  const double _t632 = _hc3[4]*_t180;
  const double _t635 = _t420*_t469;
  const double _t636 = _t461*_t470;
  const double _t637 = _t463*_t469;
  const double _t638 = _t467*_t470;
  const double _t642 = _t186*_t641;
  const double _t643 = _t366*_t79;
  const double _t645 = _hc1[1]*_hc2[3];
  const double _t646 = _t310*_t645;
  const double _t647 = _t368*_t370;
  const double _t648 = _hc1[3]*_hc2[1];
  const double _t649 = _t329*_t648;
  const double _t650 = _t189*_t641;
  const double _t651 = _t374*_t94;
  const double _t652 = _hc4[3]*_t331;
  const double _t653 = _t451*_t641;
  const double _t654 = _t376*_t61;
  const double _t655 = _hc3[3]*_t347;
  const double _t656 = _t454*_t641;
  const double _t657 = _t183*_t420;
  const double _t658 = _t184*_t461;
  const double _t659 = _t183*_t463;
  const double _t660 = _t184*_t467;
  const double _t665 = _t131*_t221;
  const double _t674 = _t157*_t226;
  const double _t676 = _t161*_t228;
  const double _t679 = _t179*_t233;
  const double _t682 = _t131*_t185;
  const double _t686 = _t444*_t685;
  const double _t687 = _t448*_t685;
  const double _t688 = _t452*_t653;
  const double _t689 = _t456*_t656;
  const double _t691 = -0.10e2 / 0.27e2*M_CBRT3*_hc1[0]*_hc2[0]*_t280*_t36 - 0.10e2 / 0.27e2*M_CBRT3*_hc3[0]*_hc4[0]*_t280*_t36 - 10.380599999999999*_hc0[0]*_t115*_t116*_t284*_t285 - 10.380599999999999*_hc0[0]*_t115*_t117*_t282 - 10.380599999999999*_hc0[0]*_t116*_t117*_t281 - 3.4601999999999999*_hc0[0]*_t116*_t284*_t52*((0.2e1 / 0.3e1)*_t21*_t42*_t51 - 0.59999999999999998*_t50)/pow(_t46, 0.5e1) - 3.4601999999999999*_hc0[0]*_t116*_t285*_t52*(0.59999999999999987*_t112 - 0.5e1 / 0.6e1*_t114) - 3.4601999999999999*_hc0[0]*_t117*_t52*((0.40e2 / 0.27e2)*_t21*_t280*_t42 - 0.93333333333333335*_t279) - 6.9203999999999999*_hc0[0]*_t282*_t284*_t285*_t52 - 3.4601999999999999*_hc0[0]*_t53*(-0.220e3 / 0.81e2*_t43*_t690 + 1.5555555555555556*_t569);
  const double _t694 = _t420*_t640;
  const double _t695 = _t461*_t641;
  const double _t696 = _t463*_t640;
  const double _t697 = _t467*_t641;
  const double _t699 = -27.681599999999996*_hc0[0]*_t115*_t116*_t117 - 13.8408*_hc0[0]*_t116*_t284*_t285*_t52 - 13.8408*_hc0[0]*_t117*_t282*_t52 - 13.8408*_hc0[0]*_t281*_t53 + _t39*_t633 + _t41*_t633;
  const double _t701 = _hc0[8]*_t99 - _t583;
  const double _t702 = _hc0[11]*_t99 + _t580;
  const double _t703 = -_t56*_t702 + _t582;
  const double _t704 = _hc0[7]*_t130 + _t62*_t701 + _t703;
  const double _t705 = _hc0[4]*_t99 + _t589;
  const double _t706 = -_t56*_t701 + _t588;
  const double _t707 = -_t56*(_hc0[13]*_t99 + _t579) + _t578;
  const double _t708 = _t297*_t388 + _t570;
  const double _t709 = _t384*_t64;
  const double _t710 = _t405*_t80;
  const double _t727 = _t383*_t82;
  const double _t729 = _t417*_t95;
  const double _t746 = _t420*_t54;
  const double _t747 = _t198*_t461;
  const double _t748 = _t463*_t54;
  const double _t749 = _t198*_t467;
  const double _t752 = _t202*_t419*_t8;
  const double _t753 = _t186*_t210;
  const double _t754 = _t189*_t219;
  const double _t755 = _t131*_t504;
  const double _t757 = _t138*_t591;
  const double _t758 = _t425*_t757;
  const double _t761 = _t430*_t461;
  const double _t762 = _t104*_t460;
  const double _t766 = _t210*_t226;
  const double _t767 = _t159*_t594;
  const double _t768 = _t462*_t98;
  const double _t769 = _t161*_t768;
  const double _t770 = _t163*_t597*_t98;
  const double _t773 = _hc3[1]*_t232;
  const double _t774 = _t179*_t466;
  const double _t775 = _t440*_t467;
  const double _t777 = _t219*_t233;
  const double _t778 = _t181*_t600;
  const double _t779 = _hc4[1]*_t436;
  const double _t784 = _t185*_t783;
  const double _t785 = _t186*_t363;
  const double _t787 = _t189*_t363;
  const double _t789 = _t161*_t188;
  const double _t790 = _t445*_t79;
  const double _t792 = _t448*_t791;
  const double _t793 = _t453*_t98;
  const double _t795 = _t454*_t456;
  const double _t796 = _t311*_t443;
  const double _t797 = _t444*_t62;
  const double _t798 = _t223*_t797;
  const double _t799 = _t448*_t99;
  const double _t800 = _t104*_t330*_t79;
  const double _t801 = _t332*_t61*_t98;
  const double _t802 = _t452*_t773;
  const double _t803 = _t456*_t779;
  const double _t804 = _t109*_t348*_t94;
  const double _t808 = _t444*_t807;
  const double _t810 = _t444*_t99;
  const double _t812 = _t138*_t645;
  const double _t813 = _t448*_t62;
  const double _t814 = _t104*_t448;
  const double _t815 = _hc1[2]*_t104;
  const double _t816 = _t367*_t815;
  const double _t817 = _hc2[2]*_t371*_t425;
  const double _t818 = _t159*_t648;
  const double _t820 = _hc4[2]*_t527;
  const double _t823 = _hc4[3]*_t163*_t527;
  const double _t824 = _hc3[2]*_t109;
  const double _t825 = _hc4[1]*_t824;
  const double _t826 = _hc3[2]*_t454;
  const double _t827 = _t375*_t824;
  const double _t828 = _hc4[2]*_t98;
  const double _t829 = _t377*_t828;
  const double _t830 = _hc3[3]*_t181;
  const double _t831 = -0.1e1 / 0.4e1*M_CBRT3*_hc1[0]*_hc2[2]*_t36*_t51*_t62*_t99 - 0.1e1 / 0.4e1*M_CBRT3*_hc1[1]*_hc2[0]*_t210*_t36*_t51 - 0.1e1 / 0.4e1*M_CBRT3*_hc1[1]*_hc2[1]*_t104*_t36*_t51*_t62 - 0.1e1 / 0.4e1*M_CBRT3*_hc1[1]*_hc2[1]*_t36*_t51*_t79*_t99 - 0.1e1 / 0.4e1*M_CBRT3*_hc1[2]*_hc2[0]*_t104*_t36*_t51*_t79 - 0.1e1 / 0.4e1*M_CBRT3*_hc3[0]*_hc4[2]*_t36*_t51*_t61*_t98 - 0.1e1 / 0.4e1*M_CBRT3*_hc3[1]*_hc4[0]*_t219*_t36*_t51 - 0.1e1 / 0.4e1*M_CBRT3*_hc3[1]*_hc4[1]*_t109*_t36*_t51*_t61 - 0.1e1 / 0.4e1*M_CBRT3*_hc3[1]*_hc4[1]*_t36*_t51*_t94*_t98 - 0.1e1 / 0.4e1*M_CBRT3*_hc3[2]*_hc4[0]*_t109*_t36*_t51*_t94 - 10.380599999999999*_t115*_t196*_t53 - 10.380599999999999*_t116*_t117*_t196*_t52 + _t691;
  const double _t832 = _t64*_t8;
  const double _t833 = _t157*_t460;
  const double _t834 = _t446*_t814;
  const double _t835 = _t109*_t795;
  const double _t836 = _t211*_t269;
  const double _t837 = _t220*_t269;
  const double _t838 = _t186*_t791 + _t189*_t794 - 20.761199999999999*_t196*_t52*_t53 + _t225*_t277 + _t231*_t277 + _t379*_t458 + _t379*_t464 + _t461*_t791 + _t467*_t794 + _t699 + (0.3e1 / 0.4e1)*_t836 + (0.3e1 / 0.4e1)*_t837;
  const double _t839 = _hc0[1]*_t572;
  const double _t840 = _hc0[7]*_t236 + _t701*_t99 + _t703;
  const double _t841 = _t56*_t840;
  const double _t842 = _hc0[3]*_t236 + _t705*_t99 + _t706;
  const double _t843 = _t194*_t279;
  const double _t844 = _t56*(_hc0[10]*_t236 + _t702*_t99 + _t707);
  const double _t846 = _t493*_t80;
  const double _t847 = _t502*_t95;
  const double _t865 = _t109*_t466;
  const double _t866 = _t185*_t210;
  const double _t869 = _t236*_t420;
  const double _t870 = _t238*_t591;
  const double _t871 = _t370*_t870;
  const double _t874 = _t370*_t515;
  const double _t875 = _t247*_t594;
  const double _t876 = _t249*_t463;
  const double _t877 = _t250*_t597*_t61;
  const double _t880 = _t230*_t249;
  const double _t882 = _t523*_t61;
  const double _t883 = _t259*_t600;
  const double _t884 = _t183*_t504;
  const double _t885 = _t183*_t768;
  const double _t887 = _t185*_t236;
  const double _t889 = _t104*_t445;
  const double _t890 = _t526*_t814;
  const double _t891 = _hc3[1]*_t109;
  const double _t892 = _t452*_t891*_t98;
  const double _t893 = _t109*_t456;
  const double _t894 = _t529*_t893;
  const double _t895 = _t104*_t797;
  const double _t900 = _t238*_t645;
  const double _t901 = _t246*_t813;
  const double _t902 = _t247*_t648;
  const double _t903 = _hc4[3]*_t250;
  const double _t904 = _t455*_t529;
  const double _t906 = _t258*_t826;
  const double _t907 = _hc3[3]*_t259;
  const double _t908 = _t452*_t98;
  const double _t912 = _t814*_t99;
  const double _t913 = _t641*_t891;
  const double _t914 = _t529*_t641;
  const double _t916 = _hc0[2]*_t532 + _t297*_t385 + _t389*_t915 + _t587 - _t841 + _t842*_t99;
  const double _t917 = _t472*_t575 - _t56*(_hc0[6]*_t532 + _t297*_t386 + _t385*_t915 + _t577 + _t840*_t99 - _t844) + _t570 - 0.14e2 / 0.9e1*_t843;
  const double _t918 = _t532*_t64;
  const double _t919 = _t535*_t591;
  const double _t920 = _t543*_t80;
  const double _t921 = _t544*_t594;
  const double _t922 = _t531*_t82;
  const double _t923 = _t545*_t597;
  const double _t924 = _t553*_t95;
  const double _t925 = _t554*_t600;
  const double _t933 = _t504*_t54;
  const double _t934 = _t198*_t762;
  const double _t935 = _t54*_t768;
  const double _t936 = _t198*_t865;
  const double _t938 = _t219*_t507;
  const double _t940 = _t236*_t261;
  const double _t942 = _t535*_t645;
  const double _t943 = _t544*_t648;
  const double _t945 = _t249*_t263;
  const double _t947 = _hc4[3]*_t545;
  const double _t948 = _hc3[3]*_t554;
  const double _t949 = _t514*_t810;
  const double _t950 = _t436*_t451;
  const double _t951 = _hc4[2]*_t249;
  const double _t955 = _t246*_t799;
  const double _t956 = _t377*_t891;
  const double _t957 = _t375*_t529;
  const double _t960 = _t469*_t504;
  const double _t961 = _t470*_t762;
  const double _t962 = _t469*_t768;
  const double _t963 = _t470*_t865;
  const double _t964 = _t246*_t427;
  const double _t965 = _t104*_t513;
  const double _t966 = _t258*_t507;
  const double _t967 = _t109*_t521;
  const double _t968 = _t523*_t98;
  const double _t971 = _t810*_t911;
  const double _t972 = _t828*_t913;
  const double _t973 = _t824*_t914;
  const double _t974 = _t504*_t640;
  const double _t975 = _t641*_t762;
  const double _t976 = _t640*_t768;
  const double _t977 = _t641*_t865;
  const double d4F_dna4 = M_CBRT3*_hc1[0]*_hc2[1]*_t36*_t51*_t62 + M_CBRT3*_hc1[1]*_hc2[0]*_t36*_t51*_t79 + M_CBRT3*_hc3[0]*_hc4[1]*_t36*_t51*_t61 + M_CBRT3*_hc3[1]*_hc4[0]*_t36*_t51*_t94 + 41.522399999999998*_t115*_t53*_t63 + 41.522399999999998*_t116*_t117*_t52*_t63 - _t131*_t694 + 41.522399999999998*_t136*_t52*_t53 - _t157*_t695 - _t161*_t696 - _t179*_t697 - _t187*_t693 - _t190*_t693 - _t267*_t692 - _t268*_t692 - _t271*_t639 - _t272*_t639 - _t273*_t692 - _t274*_t692 - _t275*_t639 - _t276*_t639 + 13.8408*_t309*_t47 - _t351*_t694 - _t357*_t695 - _t358*_t696 - _t361*_t697 - _t364*_t698 - _t365*_t698 - _t372*_t698 - _t373*_t698 + _t4*((0.1e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t131*_t36*_t51 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[2]*_t138*_t36*_t51 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t157*_t36*_t51 + M_CBRT3*_hc1[1]*_hc2[1]*_t36*_t51*_t62*_t79 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[2]*_hc2[0]*_t159*_t36*_t51 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t161*_t36*_t51 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t163*_t36*_t51 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t179*_t36*_t51 + M_CBRT3*_hc3[1]*_hc4[1]*_t36*_t51*_t61*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[2]*_hc4[0]*_t181*_t36*_t51 - _t105*(_t144*_t605 + _t149*(_t156 * _t156) - 0.6e1*_t156*_t616 + (0.4e1 / 0.3e1)*_t204*_t327 + _t321*_t606 + _t354*_t617 + _t604 + _t608*_t609 + _t611*(_t75 * _t75 * _t75 * _t75) - _t612*_t613 - _t614*_t615 - _t78*my_piecewise3(_t14, 0, (0.20e2 / 0.9e1)*_t151*_t155*_t322*_t69 - (_t155 * _t155)*_t540 - 0.8e1 / 0.9e1*_t207*_t325 - _t619*(_t70 * _t70 * _t70 * _t70) + (0.1e1 / 0.3e1)*_t69*_t73*my_piecewise3(_t16, _t573, 0))) + 27.6816*_t115*_t116*_t117*_t63 + 20.761199999999999*_t115*_t136*_t53 + 20.761199999999999*_t116*_t117*_t136*_t52 + 13.8408*_t116*_t284*_t285*_t52*_t63 + 13.8408*_t117*_t282*_t52*_t63 - _t119*_t633 - _t121*_t633 - _t122*_t634 - (_t131 * _t131)*_t221 - _t131*_t635 - _t131*_t686 - _t139*_t160*_t381 - (_t157 * _t157)*_t226 - _t157*_t433 - _t157*_t636 - _t157*_t687 - (_t161 * _t161)*_t228 - _t161*_t381*_t437 - _t161*_t435 - _t161*_t637 - _t161*_t688 - _t164*_t182*_t381 - (_t179 * _t179)*_t233 - _t179*_t374*_t381 - _t179*_t441 - _t179*_t638 - _t179*_t689 + _t222*_t664 - _t224*_t296*_t641 - _t227*(-_t144*_t613 + 0.2e1*_t147*_t156*_t21*_t22*_t6*_t75*p->cam_omega + (0.1e1 / 0.3e1)*_t156*_t21*_t22*_t49*_t76*p->cam_omega - 0.2e1*_t318 - _t321*_t673 - _t327*_t356 - _t672) - _t229*_t664 - _t230*_t295*_t641 - _t234*(-_t167*_t613 + 0.2e1*_t170*_t178*_t21*_t22*_t6*_t91*p->cam_omega + (0.1e1 / 0.3e1)*_t178*_t21*_t22*_t49*_t92*p->cam_omega - 0.2e1*_t337 - _t339*_t673 - _t345*_t360 - _t678) + 13.8408*_t281*_t53*_t63 - _t295*_t659 - _t296*_t657 + 13.8408*_t309*_t52*_t53 - _t328*_t642 - _t328*_t658 - _t346*_t650 - _t346*_t660 - _t351*_t635 - _t351*_t665 - _t351*_t686 - _t357*_t433 - _t357*_t636 - _t357*_t674 - _t357*_t687 - _t358*_t435 - _t358*_t637 - _t358*_t676 - _t358*_t688 - _t361*_t441 - _t361*_t638 - _t361*_t679 - _t361*_t689 - _t364*_t639 - _t365*_t639 - _t366*_t681 - _t368*_t381*_t670 - _t370*_t641*_t649 - _t372*_t639 - _t373*_t639 - _t376*_t381*_t684 - _t426*_t670 - _t426*(_t128*_t667 - _t666) - _t426*(_t128*_t668 - _t349) - _t433*(_t144*_t319 + _t150 - _t612*_t7 + _t675) - _t435*(_t666 - _t677) - _t441*(_t167*_t319 + _t172 - _t626*_t7 + _t680) - _t469*_t590 - _t469*_t592 - _t469*_t596 - _t469*_t598 + 3.4601999999999999*_t47*(_hc0[1]*_t573 + 0.3e1*_t131*_t308 + 0.3e1*_t135*_t296 + _t304*_t575 - _t56*(_hc0[6]*_t296 + _t297*_t301 + _t298*_t303 - _t56*(_hc0[10]*_t131 - _t56*(_hc0[13]*_t62 + _t579) + _t578 + _t581*_t62) + _t577 + _t585*_t62) + _t570 - 0.14e2 / 0.9e1*_t574 + _t62*(_hc0[2]*_t296 + _t297*_t303 + _t298*_t307 - _t56*_t585 + _t587 + _t62*(_hc0[3]*_t131 - _t56*_t584 + _t588 + _t62*(_hc0[4]*_t62 + _t589)))) - _t470*_t593 - _t470*_t595 - _t470*_t599 - _t470*_t601 - _t573*_t65 - _t602*(_t62 * _t62 * _t62 * _t62) - (_t61 * _t61 * _t61 * _t61)*_t622 - _t620*(_t79 * _t79 * _t79 * _t79) - _t621*_t83 - _t632*(_t94 * _t94 * _t94 * _t94) - _t634*_t81 - _t639*_t643 - _t639*_t647 - _t639*_t651 - _t639*_t654 - _t644*_t646 - _t652*_t653 - _t655*_t656 - _t681*_t682 - _t691 - _t96*(_t167*_t605 + _t171*(_t178 * _t178) - 0.6e1*_t178*_t628 + (0.4e1 / 0.3e1)*_t213*_t345 + _t339*_t606 + _t354*_t629 + _t608*_t624 - _t613*_t626 - _t614*_t627 + _t623 + _t625*(_t91 * _t91 * _t91 * _t91) - _t93*my_piecewise3(_t28, 0, -(_t173 * _t173)*_t550 + (0.20e2 / 0.9e1)*_t173*_t174*_t341*_t85 - 0.8e1 / 0.9e1*_t216*_t340 - _t631*(_t86 * _t86 * _t86 * _t86) + (0.1e1 / 0.3e1)*_t85*_t89*my_piecewise3(_t29, _t621, 0)))) - _t590*_t640 - _t592*_t640 - _t593*_t641 - _t595*_t641 - _t596*_t640 - _t598*_t640 - _t599*_t641 - _t601*_t641 - _t643*_t698 - _t647*_t698 - _t651*_t698 - _t654*_t698 - _t699;
  const double d4F_dna3_dnb = (0.3e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t36*_t51*_t62 + (0.3e1 / 0.4e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t36*_t51*_t79 + (0.3e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t280*_t36*_t8 + (0.3e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t36*_t51*_t61 + (0.9e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t113*_t36*_t61*_t8 + (0.3e1 / 0.4e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t36*_t51*_t94 + (0.9e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t113*_t36*_t8*_t94 + 31.141799999999996*_t115*_t53*_t63 + 31.141799999999996*_t116*_t117*_t52*_t63 + 20.761199999999999*_t136*_t52*_t53 - _t157*_t559 - _t187*_t639 - _t190*_t639 - _t224*_t807 - _t267*_t379 - _t268*_t379 - _t271*_t277 - _t272*_t277 - _t273*_t379 - _t274*_t379 - _t275*_t277 - _t276*_t277 - _t362*_t709 - _t362*_t727 - _t362*_t755 - _t362*_t758 - _t362*_t769 - _t362*_t770 - _t363*_t429 - _t363*_t432 - _t363*_t438 - _t363*_t710 - _t363*_t729 - _t363*_t761 - _t363*_t775 - _t366*_t561 - _t374*_t565 - _t376*_t566 - _t378 - _t381*_t753 - _t381*_t754 - _t381*_t790 - _t381*_t793 - _t381*_t834 - _t381*_t835 + 10.380599999999999*_t392*_t47 + _t4*((0.1e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t131*_t36*_t51 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t36*_t690*_t8 + (0.1e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[2]*_t138*_t36*_t51 + (0.1e1 / 0.4e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t157*_t36*_t51 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[1]*_hc2[1]*_t36*_t51*_t62*_t79 + (0.1e1 / 0.4e1)*M_CBRT3*_hc1[2]*_hc2[0]*_t159*_t36*_t51 + (0.1e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t161*_t36*_t51 + (0.3e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t113*_t161*_t36*_t8 + (0.3e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t113*_t358*_t36*_t8 + (0.1e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t163*_t36*_t51 + (0.3e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t280*_t36*_t61*_t8 + (0.9e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[3]*_t113*_t163*_t36*_t8 + (0.1e1 / 0.4e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t179*_t36*_t51 + (0.9e1 / 0.4e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t113*_t179*_t36*_t8 + (0.3e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t280*_t36*_t8*_t94 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t36*_t51*_t61*_t94 + (0.9e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[2]*_t113*_t36*_t61*_t8*_t94 + (0.1e1 / 0.4e1)*M_CBRT3*_hc3[2]*_hc4[0]*_t181*_t36*_t51 + (0.9e1 / 0.4e1)*M_CBRT3*_hc3[2]*_hc4[1]*_t113*_t181*_t36*_t8 - _hc4[1]*_t109*_t377*_t830 + 6.9203999999999999*_t100*_t115*_t116*_t117 + 3.4601999999999999*_t100*_t116*_t284*_t285*_t52 + 3.4601999999999999*_t100*_t117*_t282*_t52 + 3.4601999999999999*_t100*_t281*_t53 - _t104*_t329*_t620 - _t105*(_t103*_t315*_t611 + _t144*_t714 + _t156*_t717 - _t156*_t724 + _t203*_t312 + _t204*_t398 - _t314*_t612 - _t319*_t615 - _t319*_t721 + _t321*_t613 + (0.1e1 / 0.3e1)*_t327*_t722 + _t609*_t711 - _t616*_t718 + _t617*_t67 - _t673*_t719 + _t712*_t713 + _t716 + _t726 - _t78*my_piecewise3(_t14, 0, (0.10e2 / 0.9e1)*_t101*_t155*_t322*_t69*_t70 - _t101*_t324*_t618 + (0.10e2 / 0.9e1)*_t151*_t206*_t322*_t69 - _t155*_t206*_t540 - _t325*_t397 - _t326*_t394 + (0.1e1 / 0.3e1)*_t69*_t73*my_piecewise3(_t16, _t700, 0))) - _t109*_t347*_t632 + 20.761199999999999*_t115*_t116*_t117*_t63 + 10.380599999999999*_t115*_t136*_t53 + 10.380599999999999*_t116*_t117*_t136*_t52 + 10.380599999999999*_t116*_t284*_t285*_t52*_t63 + 10.380599999999999*_t117*_t282*_t52*_t63 - _t119*_t743 - _t121*_t743 - _t122*_t744 - _t131*_t746 - _t131*_t752 - _t131*_t796 - _t131*_t798 - _t139*_t816 - _t157*_t363*_t445 - _t157*_t561*_t813 - _t157*_t747 - _t157*_t784 - _t157*_t800 - _t160*_t817 - _t161*_t748 - _t161*_t801 - _t161*_t802 - _t164*_t827 - _t179*_t749 - _t179*_t803 - _t179*_t804 - _t182*_t829 - _t188*_t346*_t436 - _t197*_t283 - _t198*_t593 - _t198*_t595 - _t198*_t599 - _t198*_t601 - _t199*_t745 - _t200*_t283 - _t201*_t745 - _t210*_t674 - _t219*_t679 - _t222*_t384 + _t222*_t756 - _t223*_t646 - _t224*_t363*_t384 - _t224*_t37*_t751 - _t227*_t405 - _t227*((0.2e1 / 0.3e1)*_t103*_t147*_t156*_t21*_t22*_t6*p->cam_omega - _t144*_t763 + (0.4e1 / 0.3e1)*_t147*_t209*_t21*_t22*_t6*_t75*p->cam_omega + (0.1e1 / 0.9e1)*_t156*_t21*_t22*_t49*_t76*p->cam_omega - _t321*_t354 - _t356*_t398 - 0.2e1*_t401 - _t490 - _t765) - _t229*_t383 - _t229*_t756 - _t230*_t363*_t383 - _t234*_t417 - _t234*((0.2e1 / 0.3e1)*_t108*_t170*_t178*_t21*_t22*_t6*p->cam_omega - _t167*_t763 + (0.4e1 / 0.3e1)*_t170*_t21*_t218*_t22*_t6*_t91*p->cam_omega + (0.1e1 / 0.9e1)*_t178*_t21*_t22*_t49*_t92*p->cam_omega - _t339*_t354 - _t360*_t410 - 0.2e1*_t413 - _t499 - _t776) - _t261*_t296*_t66 - _t263*_t295*_t66 - _t266*_t709 - _t266*_t727 - _t266*_t755 - _t266*_t758 - _t266*_t769 - _t266*_t770 - _t270*_t364 - _t270*_t365 - _t270*_t372 - _t270*_t373 - _t270*_t429 - _t270*_t432 - _t270*_t438 - _t270*_t643 - _t270*_t647 - _t270*_t651 - _t270*_t654 - _t270*_t710 - _t270*_t729 - _t270*_t761 - _t270*_t775 - _t277*_t753 - _t277*_t754 - _t277*_t790 - _t277*_t793 + 10.380599999999999*_t281*_t53*_t63 - _t295*_t434 - _t296*_t424 + 3.4601999999999999*_t309*_t52*_t53 - _t310*_t425*_t602 - _t328*_t427*_t66 - _t328*_t431 - _t331*_t622*_t98 - _t346*_t439 - _t351*_t746 - _t351*_t752 - _t351*_t796 - _t351*_t798 - _t357*_t514*_t799 - _t357*_t747 - _t357*_t766 - _t357*_t800 - _t358*_t748 - _t358*_t801 - _t358*_t802 - _t361*_t749 - _t361*_t777 - _t361*_t803 - _t361*_t804 - _t366*_t760 - _t366*_t786 - _t367*_t430*_t813 - _t368*_t783 - _t374*_t772 - _t374*_t788 - _t375*_t440*_t826 - _t375*_t823 - _t376*_t771 + 10.380599999999999*_t392*_t52*_t53 - _t405*_t785 - _t417*_t787 - _t420*_t751 - _t425*_t649*_t66 - _t427*_t759 - _t428*_t448*_t526 - _t433*(_t144*_t712 + _t203*_t712 + _t205 + _t675 - _t7*_t725) - _t437*_t771 - _t441*(_t167*_t712 + _t212*_t712 + _t214 + _t680 - _t7*_t741) - _t446*_t792 - _t446*_t808 + 3.4601999999999999*_t47*(_hc0[1]*_t700 + _t124*_t304 + _t130*_t308 + 0.2e1*_t135*_t384 + _t193*_t296 - _t194*_t288 + _t298*_t391 - _t56*(_hc0[6]*_t384 + _t124*_t301 + _t124*_t386 + _t130*_t303 + _t131*_t385 - _t56*(_hc0[10]*_t130 + _t62*_t702 + _t707) + _t577 + _t62*_t704) - 0.28e2 / 0.27e2*_t574 + _t62*(_hc0[2]*_t384 + _t124*_t303 + _t124*_t385 + _t130*_t307 + _t131*_t389 - _t56*_t704 + _t587 + _t62*(_hc0[3]*_t130 + _t62*_t705 + _t706)) + _t708) - 0.1e1 / 0.2e1*_t503*_t690 - _t54*_t590 - _t54*_t592 - _t54*_t596 - _t54*_t598 - _t65*_t700 - _t652*_t773 - _t655*_t779 - _t682*_t786 - _t728*_t83 - _t744*_t81 - _t757*_t781 - _t759*_t762 - _t760*_t767 - _t772*_t774 - _t772*_t778 - _t788*_t789 - _t794*_t795 - _t809*_t810 - _t809*_t814 - _t811*_t812 - _t818*_t819 - _t820*_t821 - _t820*_t822 - _t821*_t825 - _t822*_t825 - _t831 - _t96*(_t108*_t334*_t625 + _t167*_t714 + _t178*_t733 - _t178*_t740 + _t212*_t312 + _t213*_t410 - _t314*_t626 - _t319*_t627 - _t319*_t737 + _t339*_t613 + (0.1e1 / 0.3e1)*_t345*_t738 + _t624*_t711 - _t628*_t734 + _t629*_t67 - _t673*_t735 + _t712*_t730 + _t732 + _t742 - _t93*my_piecewise3(_t28, 0, (0.10e2 / 0.9e1)*_t106*_t173*_t341*_t85*_t86 - _t106*_t343*_t630 - _t173*_t215*_t550 + (0.10e2 / 0.9e1)*_t174*_t215*_t341*_t85 - _t340*_t408 - _t344*_t406 + (0.1e1 / 0.3e1)*_t85*_t89*my_piecewise3(_t29, _t728, 0)))) - _t420*_t806 - _t437*_t566 - _t530 - _t561*_t767 - _t561*_t833 - _t565*_t774 - _t565*_t778 - _t750*_t832 - _t838;
  const double d4F_dna2_dnb2 = (0.3e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t113*_t36 + (0.5e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t280*_t36*_t8 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t36*_t51*_t62 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t36*_t51*_t99 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t104*_t36*_t51 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t36*_t51*_t79 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t36*_t51*_t61 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t36*_t51*_t98 + 0.3e1*M_CBRT3*_hc3[0]*_hc4[2]*_t113*_t36*_t61*_t8 + 0.3e1*M_CBRT3*_hc3[0]*_hc4[2]*_t113*_t36*_t8*_t98 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t109*_t36*_t51 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t36*_t51*_t94 + 0.3e1*M_CBRT3*_hc3[1]*_hc4[1]*_t109*_t113*_t36*_t8 + 0.3e1*M_CBRT3*_hc3[1]*_hc4[1]*_t113*_t36*_t8*_t94 + 20.761199999999999*_t100*_t115*_t53 + 20.761199999999999*_t100*_t116*_t117*_t52 - _t104*_t687 - _t109*_t689 + 20.761199999999999*_t115*_t53*_t63 + 20.761199999999999*_t116*_t117*_t52*_t63 - _t120*_t271 - _t120*_t272 - _t120*_t275 - _t120*_t276 - _t120*_t478 - _t120*_t479 - _t120*_t482 - _t120*_t483 + 6.9203999999999999*_t136*_t52*_t53 - _t157*_t505 - _t157*_t506 - _t179*_t509 - _t183*_t709 - _t183*_t727 - _t183*_t755 - _t183*_t758 - _t183*_t769 - _t183*_t770 - _t183*_t871 - _t183*_t877 - _t184*_t429 - _t184*_t432 - _t184*_t438 - _t184*_t512 - _t184*_t710 - _t184*_t729 - _t184*_t846 - _t184*_t847 - _t184*_t874 - _t184*_t880 - _t184*_t882 - _t186*_t909 - _t187*_t470 - _t189*_t910 - _t190*_t470 + 27.6816*_t196*_t52*_t53 - _t210*_t642 - _t219*_t650 - _t224*_t868 - _t225*_t269 - _t231*_t269 - _t236*_t657 + 6.9203999999999999*_t237*_t52*_t53 - _t246*_t422 - _t246*_t658 - _t249*_t659 - _t258*_t423 - _t258*_t660 - _t261*_t868 - _t262*_t470 - _t264*_t470 - _t267*_t45 - _t268*_t45 - _t273*_t45 - _t274*_t45 - 0.5e1 / 0.2e1*_t280*_t503 - _t366*_t447 - _t374*_t455 - _t376*_t450 + 6.9203999999999999*_t392*_t47 + _t4*((0.1e1 / 0.12e2)*M_CBRT3*_hc1[0]*_hc2[1]*_t131*_t36*_t51 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[0]*_hc2[1]*_t236*_t36*_t51 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t280*_t36 + (0.3e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[2]*_t113*_t36*_t62 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[0]*_hc2[2]*_t138*_t36*_t51 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[0]*_hc2[2]*_t238*_t36*_t51 + (0.7e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[2]*_t280*_t36*_t62*_t8 + (0.1e1 / 0.3e1)*M_CBRT3*_hc1[0]*_hc2[2]*_t36*_t51*_t62*_t99 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[1]*_hc2[0]*_t157*_t36*_t51 + (0.1e1 / 0.3e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t210*_t36*_t51 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[1]*_hc2[0]*_t246*_t36*_t51 + (0.1e1 / 0.3e1)*M_CBRT3*_hc1[1]*_hc2[1]*_t104*_t36*_t51*_t62 + (0.1e1 / 0.6e1)*M_CBRT3*_hc1[1]*_hc2[1]*_t104*_t36*_t51*_t99 + (0.3e1 / 0.2e1)*M_CBRT3*_hc1[1]*_hc2[1]*_t113*_t36*_t79 + (0.7e1 / 0.2e1)*M_CBRT3*_hc1[1]*_hc2[1]*_t280*_t36*_t79*_t8 + (0.1e1 / 0.6e1)*M_CBRT3*_hc1[1]*_hc2[1]*_t36*_t51*_t62*_t79 + (0.1e1 / 0.3e1)*M_CBRT3*_hc1[1]*_hc2[1]*_t36*_t51*_t79*_t99 + (0.1e1 / 0.3e1)*M_CBRT3*_hc1[2]*_hc2[0]*_t104*_t36*_t51*_t79 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[2]*_hc2[0]*_t159*_t36*_t51 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[2]*_hc2[0]*_t247*_t36*_t51 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[0]*_hc4[1]*_t161*_t36*_t51 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[0]*_hc4[1]*_t249*_t36*_t51 + (0.41e2 / 0.6e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t36*_t690*_t8 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[0]*_hc4[2]*_t163*_t36*_t51 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[0]*_hc4[2]*_t250*_t36*_t51 + M_CBRT3*_hc3[0]*_hc4[2]*_t280*_t36*_t8*_t98 + (0.1e1 / 0.3e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t36*_t51*_t61*_t98 + 0.3e1*M_CBRT3*_hc3[0]*_hc4[3]*_t113*_t36*_t61*_t8*_t98 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[1]*_hc4[0]*_t179*_t36*_t51 + (0.1e1 / 0.3e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t219*_t36*_t51 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[1]*_hc4[0]*_t258*_t36*_t51 + M_CBRT3*_hc3[1]*_hc4[1]*_t109*_t280*_t36*_t8 + (0.1e1 / 0.3e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t109*_t36*_t51*_t61 + (0.1e1 / 0.6e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t109*_t36*_t51*_t98 + 0.3e1*M_CBRT3*_hc3[1]*_hc4[1]*_t113*_t219*_t36*_t8 + (0.1e1 / 0.6e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t36*_t51*_t61*_t94 + (0.1e1 / 0.3e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t36*_t51*_t94*_t98 + 0.3e1*M_CBRT3*_hc3[1]*_hc4[2]*_t109*_t113*_t36*_t61*_t8 + 0.3e1*M_CBRT3*_hc3[1]*_hc4[2]*_t113*_t36*_t8*_t94*_t98 + (0.1e1 / 0.3e1)*M_CBRT3*_hc3[2]*_hc4[0]*_t109*_t36*_t51*_t94 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[2]*_hc4[0]*_t181*_t36*_t51 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[2]*_hc4[0]*_t259*_t36*_t51 + 0.3e1*M_CBRT3*_hc3[2]*_hc4[1]*_t109*_t113*_t36*_t8*_t94 - _hc2[2]*_t443*_t644*_t815 - _hc3[2]*_t179*_t904 - _hc4[1]*_t440*_t450*_t456 + 13.8408*_t100*_t115*_t116*_t117 + 6.9203999999999999*_t100*_t116*_t284*_t285*_t52 + 6.9203999999999999*_t100*_t117*_t282*_t52 + 6.9203999999999999*_t100*_t281*_t53 - _t104*_t813*_t896 - _t105*(-_t140*_t612 - _t140*_t848 + _t142*_t713 + _t142*_t853 + _t144*_t671 + _t146*_t241*_t611 + (0.1e1 / 0.3e1)*_t149*_t156*_t245 + (0.2e1 / 0.3e1)*_t149*(_t209 * _t209) - _t156*_t491 + _t203*_t671 + (0.2e1 / 0.3e1)*_t204*_t488 - 0.4e1*_t209*_t723 - _t245*_t616 + _t321*_t352 + _t352*_t489 - _t354*_t721 - _t354*_t851 + (0.2e1 / 0.3e1)*_t398*_t722 + _t403*_t849 + _t604 + (0.2e1 / 0.3e1)*_t716 - _t719*_t764 - _t725*_t763 - _t764*_t852 - _t78*my_piecewise3(_t14, 0, (0.40e2 / 0.27e2)*_t101*_t206*_t322*_t69*_t70 + (0.10e2 / 0.27e2)*_t151*_t243*_t322*_t69 - _t151*_t244*_t619 - _t154*_t155*_t243 + (0.10e2 / 0.27e2)*_t155*_t244*_t322*_t69 - (_t206 * _t206)*_t486 - _t394*_t487 - _t395*_t485 + (0.1e1 / 0.3e1)*_t69*_t73*my_piecewise3(_t16, _t572, 0)) + (0.2e1 / 0.3e1)*_t850) + 13.8408*_t115*_t116*_t117*_t63 + 3.4601999999999999*_t115*_t136*_t53 + 13.8408*_t115*_t196*_t53 + 3.4601999999999999*_t115*_t237*_t53 + 3.4601999999999999*_t116*_t117*_t136*_t52 + 13.8408*_t116*_t117*_t196*_t52 + 3.4601999999999999*_t116*_t117*_t237*_t52 + 6.9203999999999999*_t116*_t284*_t285*_t52*_t63 + 6.9203999999999999*_t117*_t282*_t52*_t63 - _t119*_t859 - _t120*_t157*_t427 - _t120*_t429 - _t120*_t432 - _t120*_t438 - _t120*_t512 - _t120*_t710 - _t120*_t729 - _t120*_t761 - _t120*_t775 - _t120*_t846 - _t120*_t847 - _t120*_t874 - _t120*_t880 - _t120*_t882 - _t121*_t859 - _t122*_t860 - _t131*_t447*_t810 - _t138*_t238*_t602 - _t139*_t248*_t66 - _t157*_t449*_t99 - _t157*_t517 - _t159*_t247*_t620 - _t160*_t239*_t66 - _t161*_t455*_t820 - _t161*_t518 - _t163*_t250*_t622 - _t164*_t260*_t66 - _t179*_t522 - _t179*_t525 - _t181*_t259*_t632 - _t182*_t251*_t66 - _t184*_t249*_t453 - _t184*_t261*_t384 - _t184*_t263*_t383 - _t184*_t451*_t61*_t903 - _t186*_t872 - _t189*_t879 - _t197*_t859 - _t199*_t860 - _t200*_t859 - _t201*_t860 - _t219*_t656*_t824 - _t227*((0.4e1 / 0.3e1)*_t103*_t147*_t209*_t21*_t22*_t6*p->cam_omega + (0.2e1 / 0.3e1)*_t147*_t21*_t22*_t245*_t6*_t75*p->cam_omega - _t203*_t763 + (0.1e1 / 0.9e1)*_t21*_t22*_t245*_t49*_t76*p->cam_omega - _t354*_t489 - _t356*_t488 - _t399 - 0.2e1*_t492 - _t765) - _t230*_t421 - 0.7e1 / 0.2e1*_t230*_t862 - _t234*((0.4e1 / 0.3e1)*_t108*_t170*_t21*_t218*_t22*_t6*p->cam_omega + (0.2e1 / 0.3e1)*_t170*_t21*_t22*_t257*_t6*_t91*p->cam_omega + (0.1e1 / 0.9e1)*_t21*_t22*_t257*_t49*_t92*p->cam_omega - _t212*_t763 - _t354*_t498 - _t360*_t497 - _t411 - 0.2e1*_t501 - _t776) - _t236*_t442*_t797 - _t236*_t665 - _t246*_t433 - _t246*_t674 - _t249*_t435 - _t249*_t676 - _t258*_t441 - _t258*_t679 - _t261*_t862 + 6.9203999999999999*_t281*_t53*_t63 - _t366*_t459 - _t366*_t511 - _t368*_t66*_t886 - _t374*_t465 - _t374*_t519 - _t376*_t66*_t888 - _t376*_t878 - _t383*_t885 - _t384*_t884 + 6.9203999999999999*_t392*_t52*_t53 - _t393*_t82 - _t405*_t505 - _t405*_t506 - _t417*_t508 - _t417*_t509 - _t418*_t463 - _t419*_t845 - _t422*_t493 - _t423*_t502 - _t426*_t886 - _t427*_t863 - _t428*_t513 - _t428*_t887 - _t430*_t442*_t799 - _t430*_t447*_t594*_t79 - _t430*_t766 - _t437*_t520 - _t437*_t878 - _t440*_t455*_t600*_t94 - _t440*_t777 - _t442*_t901 - _t443*_t591*_t867 - _t444*_t526*_t868 - _t445*_t896 - _t45*_t709 - _t45*_t727 - _t45*_t755 - _t45*_t758 - _t45*_t769 - _t45*_t770 - _t45*_t869 - _t45*_t871 - _t45*_t876 - _t45*_t877 - _t454*_t905*_t907 - _t455*_t823 - _t459*_t767 - _t459*_t833 - _t461*_t872 - _t462*_t845 - 0.7e1 / 0.2e1*_t463*_t861 - _t465*_t774 - _t465*_t778 - _t467*_t879 + 3.4601999999999999*_t47*(_t124*_t472 - _t129*_t135 + _t131*_t474 - _t133*_t288 - _t135*_t294 + _t350*_t391 + _t384*_t533 - _t56*(-_hc0[6]*_t129 - _hc0[6]*_t294 + (0.4e1 / 0.9e1)*_t1*_t111*_t2*_t386 + 0.4e1*_t128*_t385*_t8 - _t576 + _t62*_t840 - _t844) + _t62*(-_hc0[2]*_t129 - _hc0[2]*_t294 + (0.4e1 / 0.9e1)*_t1*_t111*_t2*_t385 + 0.4e1*_t128*_t389*_t8 - _t586 + _t62*_t842 - _t841) + _t708 + _t839 - 0.28e2 / 0.27e2*_t843) - _t470*_t753 - _t470*_t754 - _t470*_t790 - _t470*_t793 - _t470*_t834 - _t470*_t835 - _t470*_t889 - _t470*_t890 - _t470*_t892 - _t470*_t894 + 6.9203999999999999*_t475*_t52*_t53 - _t504*_t861 - _t507*_t864 - _t510*_t670 - _t511*_t682 - _t513*_t873 - _t516*_t670 - _t519*_t789 - _t521*_t881 - _t524*_t684 - _t528*_t897 - _t641*_t893*_t908 - 0.41e2 / 0.6e1*_t690*_t832 - _t691 - _t762*_t863 - _t79*_t814*_t868 - _t81*_t860 - _t812*_t898 - _t818*_t898 - _t830*_t904 - _t864*_t865 - _t866*_t868 - _t868*_t895 - _t873*_t875 - _t881*_t883 - _t899*_t900 - _t899*_t902 - _t905*_t906 - _t96*(-_t140*_t626 - _t140*_t854 + _t142*_t730 + _t142*_t858 + _t167*_t671 + _t169*_t253*_t625 + (0.1e1 / 0.3e1)*_t171*_t178*_t257 + (0.2e1 / 0.3e1)*_t171*(_t218 * _t218) - _t178*_t500 + _t212*_t671 + (0.2e1 / 0.3e1)*_t213*_t497 - 0.4e1*_t218*_t739 - _t257*_t628 + _t339*_t352 + _t352*_t498 - _t354*_t737 - _t354*_t856 + (0.2e1 / 0.3e1)*_t410*_t738 + _t415*_t849 + _t623 + (0.2e1 / 0.3e1)*_t732 - _t735*_t764 - _t741*_t763 - _t764*_t857 + (0.2e1 / 0.3e1)*_t855 - _t93*my_piecewise3(_t28, 0, (0.40e2 / 0.27e2)*_t106*_t215*_t341*_t85*_t86 - _t173*_t177*_t256 + (0.10e2 / 0.27e2)*_t173*_t255*_t341*_t85 - _t174*_t255*_t631 + (0.10e2 / 0.27e2)*_t174*_t256*_t341*_t85 - (_t215 * _t215)*_t495 - _t406*_t496 - _t407*_t494 + (0.1e1 / 0.3e1)*_t85*_t89*my_piecewise3(_t29, -_t572, 0)))) - _t418*_t82 - _t420*_t867 - _t427*_t896 - _t430*_t658 - _t437*_t450 - _t44*_t458 - _t44*_t464 - _t440*_t660 - _t442*_t513 - _t442*_t875 - _t445*_t644 - _t445*_t911 - _t447*_t767 - _t45*_t476 - _t45*_t477 - _t45*_t480 - _t45*_t481 - _t455*_t778 - _t461*_t909 - _t467*_t910 + 6.9203999999999999*_t47*_t475 - _t504*_t867 - _t507*_t897 - _t521*_t905 - _t644*_t912 - _t688*_t98 - _t699 - _t762*_t896 - _t836 - _t837 - _t865*_t897 - _t883*_t905 - _t893*_t914 - _t908*_t913;
  const double d4F_dna_dnb3 = (0.9e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t113*_t36 + (0.21e2 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t280*_t36*_t8 + (0.3e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t36*_t51*_t99 + (0.3e1 / 0.4e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t104*_t36*_t51 + (0.3e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t36*_t51*_t98 + (0.9e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t113*_t36*_t8*_t98 + (0.3e1 / 0.4e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t109*_t36*_t51 + (0.9e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t109*_t113*_t36*_t8 + 31.141799999999996*_t100*_t115*_t53 + 31.141799999999996*_t100*_t116*_t117*_t52 - _t230*_t564 + 20.761199999999999*_t237*_t52*_t53 - _t246*_t785 - _t258*_t363*_t467 - _t258*_t787 - _t261*_t807 - _t262*_t639 - _t264*_t639 - _t277*_t478 - _t277*_t479 - _t277*_t482 - _t277*_t483 - 0.21e2 / 0.4e1*_t280*_t503 - _t287 - _t362*_t869 - _t362*_t871 - _t362*_t876 - _t362*_t877 - _t363*_t512 - _t363*_t846 - _t363*_t847 - _t367*_t513 - _t367*_t875 - _t371*_t515 - _t375*_t521 - _t375*_t883 - _t377*_t523 - _t379*_t476 - _t379*_t477 - _t379*_t480 - _t379*_t481 - _t381*_t889 - _t381*_t890 - _t381*_t892 - _t381*_t894 - _t381*_t938 + _t4*((0.1e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t236*_t36*_t51 + (0.9e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[2]*_t113*_t36*_t99 + (0.1e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[2]*_t238*_t36*_t51 + (0.21e2 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[2]*_t280*_t36*_t8*_t99 + (0.1e1 / 0.4e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t246*_t36*_t51 + (0.9e1 / 0.4e1)*M_CBRT3*_hc1[1]*_hc2[1]*_t104*_t113*_t36 + (0.21e2 / 0.4e1)*M_CBRT3*_hc1[1]*_hc2[1]*_t104*_t280*_t36*_t8 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[1]*_hc2[1]*_t104*_t36*_t51*_t99 + (0.1e1 / 0.4e1)*M_CBRT3*_hc1[2]*_hc2[0]*_t247*_t36*_t51 + (0.1e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t249*_t36*_t51 + (0.15e2 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t280*_t36 + (0.25e2 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t36*_t690*_t8 + (0.9e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t113*_t249*_t36*_t8 + (0.1e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t250*_t36*_t51 + (0.9e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[3]*_t113*_t250*_t36*_t8 + (0.1e1 / 0.4e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t258*_t36*_t51 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t109*_t36*_t51*_t98 + (0.9e1 / 0.4e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t113*_t258*_t36*_t8 + (0.9e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[2]*_t109*_t113*_t36*_t8*_t98 + (0.1e1 / 0.4e1)*M_CBRT3*_hc3[2]*_hc4[0]*_t259*_t36*_t51 + (0.9e1 / 0.4e1)*M_CBRT3*_hc3[2]*_hc4[1]*_t113*_t259*_t36*_t8 - _hc3[2]*_t258*_t957 - _hc4[2]*_t557*_t950 + 20.761199999999999*_t100*_t115*_t116*_t117 + 10.380599999999999*_t100*_t116*_t284*_t285*_t52 + 10.380599999999999*_t100*_t117*_t282*_t52 + 10.380599999999999*_t100*_t281*_t53 - _t104*_t808*_t99 - _t105*(_t144*_t312 + _t203*_t714 + (0.1e1 / 0.3e1)*_t204*_t542 + _t245*_t717 - _t245*_t724 - _t314*_t848 - _t319*_t851 - _t319*_t929 + _t488*_t722 + _t489*_t613 - _t491*_t718 + _t536*_t611*_t75 + _t67*_t928 - _t673*_t852 + _t711*_t927 + _t712*_t853 + _t726 - _t78*my_piecewise3(_t14, 0, (0.10e2 / 0.9e1)*_t101*_t243*_t322*_t69*_t70 - _t101*_t485*_t540 + (0.10e2 / 0.9e1)*_t206*_t244*_t322*_t69 - _t206*_t541 - _t208*_t538 - _t539*_t618*_t71 + (0.1e1 / 0.3e1)*_t69*_t73*my_piecewise3(_t16, _t926, 0)) + _t850) + 6.9203999999999999*_t115*_t116*_t117*_t63 + 10.380599999999999*_t115*_t237*_t53 + 10.380599999999999*_t116*_t117*_t237*_t52 + 3.4601999999999999*_t116*_t284*_t285*_t52*_t63 + 3.4601999999999999*_t117*_t282*_t52*_t63 - _t119*_t283 - _t121*_t283 - _t122*_t745 - _t186*_t543*_t66 - _t186*_t939 - _t188*_t219*_t564 - _t189*_t553*_t66 - _t189*_t944 - _t197*_t743 - _t198*_t920 - _t198*_t921 - _t198*_t924 - _t198*_t925 - _t199*_t744 - _t200*_t743 - _t201*_t744 - _t219*_t466*_t794 - _t222*_t532 - _t223*_t556*_t813 - _t223*_t901 - _t224*_t532*_t66 - _t227*_t543 - _t229*_t531 - _t230*_t531*_t66 - _t232*_t558*_t826 - _t232*_t906 - _t234*_t553 - _t236*_t367*_t814 - _t236*_t419*_t781 - _t236*_t796 - _t236*_t933 - _t236*_t949 - _t239*_t816 - _t246*_t460*_t786 - _t246*_t784 - _t246*_t800 - _t246*_t934 - _t248*_t817 - _t249*_t375*_t825 - _t249*_t801 - _t249*_t935 - _t251*_t827 - _t258*_t377*_t820 - _t258*_t466*_t788 - _t258*_t804 - _t258*_t936 - _t260*_t829 - _t263*_t782 - 0.21e2 / 0.4e1*_t263*_t862 - _t266*_t869 - _t266*_t871 - _t266*_t876 - _t266*_t877 - _t270*_t512 - _t270*_t562 - _t270*_t846 - _t270*_t847 - _t270*_t874 - _t270*_t880 - _t270*_t882 - _t270*_t940 - _t270*_t945 - _t277*_t938 - 0.15e2 / 0.4e1*_t280*_t64 + 3.4601999999999999*_t281*_t53*_t63 - _t367*_t955 - _t370*_t535*_t602 - _t370*_t66*_t943 - _t427*_t937 - _t427*_t939 - _t445*_t791 - _t445*_t954 - _t451*_t66*_t947 - _t454*_t66*_t948 - _t456*_t529*_t794 - _t460*_t493*_t561 - _t461*_t939 - _t466*_t502*_t565 - _t467*_t944 + 3.4601999999999999*_t47*(_hc0[1]*_t662 - _t193*_t291 - 0.18e2*_t193*_t293 + _t474*_t677 + _t62*_t916 + _t839 + _t917) + 10.380599999999999*_t475*_t52*_t53 - _t493*_t559 - _t502*_t563 - _t507*_t944 - _t513*_t760 - _t513*_t786 - _t513*_t941 - _t514*_t942 - _t515*_t783 + 3.4601999999999999*_t52*_t53*_t534 - _t521*_t772 - _t521*_t788 - _t521*_t946 - _t523*_t771 - _t526*_t792 - _t528*_t794 - _t529*_t824*_t953 - _t54*_t918 - _t54*_t919 - _t54*_t922 - _t54*_t923 - _t544*_t620*_t79 - _t545*_t61*_t622 - _t554*_t632*_t94 - _t555*_t796 - _t555*_t933 - _t555*_t949 - _t556*_t800 - _t556*_t934 - _t557*_t801 - _t557*_t935 - _t558*_t804 - _t558*_t936 - _t560*_t866 - _t560*_t895 - 0.25e2 / 0.4e1*_t690*_t832 - _t745*_t81 - _t762*_t937 - _t768*_t780 - 0.21e2 / 0.4e1*_t768*_t861 - _t781*_t870 - _t786*_t875 - _t788*_t883 - _t811*_t902 - _t819*_t900 - _t831 - _t875*_t941 - _t883*_t946 - _t903*_t956 - _t907*_t957 - _t912*_t952 - _t950*_t951 - _t951*_t956 - _t96*(_t167*_t312 + _t212*_t714 + (0.1e1 / 0.3e1)*_t213*_t552 + _t257*_t733 - _t257*_t740 - _t314*_t854 - _t319*_t856 - _t319*_t932 + _t497*_t738 + _t498*_t613 - _t500*_t734 + _t546*_t625*_t91 + _t67*_t931 - _t673*_t857 + _t711*_t930 + _t712*_t858 + _t742 + _t855 - _t93*my_piecewise3(_t28, 0, (0.10e2 / 0.9e1)*_t106*_t256*_t341*_t85*_t86 - _t106*_t494*_t550 + (0.10e2 / 0.9e1)*_t215*_t255*_t341*_t85 - _t215*_t551 - _t217*_t549 - _t548*_t630*_t87 + (0.1e1 / 0.3e1)*_t85*_t89*my_piecewise3(_t29, -_t926, 0)))) - _t427*_t952 - _t461*_t954 + 10.380599999999999*_t47*_t475 - _t504*_t806 - _t567 - _t762*_t952 - _t780*_t82 - _t838 - _t865*_t953;
  const double d4F_dnb4 = M_CBRT3*_hc1[0]*_hc2[1]*_t36*_t51*_t99 + M_CBRT3*_hc1[1]*_hc2[0]*_t104*_t36*_t51 + M_CBRT3*_hc3[0]*_hc4[1]*_t36*_t51*_t98 + M_CBRT3*_hc3[1]*_hc4[0]*_t109*_t36*_t51 + 41.522399999999998*_t100*_t115*_t53 + 41.522399999999998*_t100*_t116*_t117*_t52 - _t236*_t974 + 41.522399999999998*_t237*_t52*_t53 - _t246*_t975 - _t249*_t976 - _t258*_t977 - _t262*_t693 - _t264*_t693 + _t4*((0.1e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t236*_t36*_t51 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[2]*_t238*_t36*_t51 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t246*_t36*_t51 + M_CBRT3*_hc1[1]*_hc2[1]*_t104*_t36*_t51*_t99 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[2]*_hc2[0]*_t247*_t36*_t51 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t249*_t36*_t51 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t250*_t36*_t51 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t258*_t36*_t51 + M_CBRT3*_hc3[1]*_hc4[1]*_t109*_t36*_t51*_t98 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[2]*_hc4[0]*_t259*_t36*_t51 + 27.6816*_t100*_t115*_t116*_t117 + 13.8408*_t100*_t116*_t284*_t285*_t52 + 13.8408*_t100*_t117*_t282*_t52 + 13.8408*_t100*_t281*_t53 - (_t104 * _t104 * _t104 * _t104)*_t620 - _t105*((_t103 * _t103 * _t103 * _t103)*_t611 + _t149*(_t245 * _t245) + _t203*_t605 - 0.6e1*_t245*_t491 + _t354*_t928 + _t489*_t606 + (0.4e1 / 0.3e1)*_t542*_t722 + _t604 + _t608*_t927 - _t613*_t848 - _t614*_t929 - _t78*my_piecewise3(_t14, 0, -(_t101 * _t101 * _t101 * _t101)*_t619 - 0.8e1 / 0.9e1*_t101*_t153*_t538 - (_t243 * _t243)*_t540 + (0.20e2 / 0.9e1)*_t243*_t244*_t322*_t69 + (0.1e1 / 0.3e1)*_t69*_t73*my_piecewise3(_t16, _t958, 0))) - (_t109 * _t109 * _t109 * _t109)*_t632 + 20.761199999999999*_t115*_t237*_t53 + 20.761199999999999*_t116*_t117*_t237*_t52 - _t188*_t249*_t258*_t381 - _t197*_t633 - _t199*_t634 - _t200*_t633 - _t201*_t634 - _t221*(_t236 * _t236) - _t221*_t236*_t555 - _t226*(_t246 * _t246) - _t226*_t246*_t556 - _t228*(_t249 * _t249) - _t228*_t249*_t557 - _t233*(_t258 * _t258) - _t233*_t258*_t558 - _t236*_t960 - _t236*_t971 - _t239*_t248*_t381 - _t246*_t517 - _t246*_t961 - _t249*_t518 - _t249*_t962 - _t249*_t972 - _t251*_t260*_t381 - _t258*_t381*_t521 - _t258*_t525 - _t258*_t963 - _t258*_t973 - _t261*_t532*_t641 - _t263*_t531*_t641 - _t381*_t515*_t886 - _t381*_t523*_t888 + _t424*_t969 - _t425*_t641*_t943 - _t427*_t543*_t641 - _t431*(0.2e1*_t103*_t147*_t21*_t22*_t245*_t6*p->cam_omega - _t203*_t613 + (0.1e1 / 0.3e1)*_t21*_t22*_t245*_t49*_t76*p->cam_omega - _t356*_t542 - _t489*_t673 - 0.2e1*_t537 - _t672) - _t434*_t969 - _t439*(0.2e1*_t108*_t170*_t21*_t22*_t257*_t6*p->cam_omega + (0.1e1 / 0.3e1)*_t21*_t22*_t257*_t49*_t92*p->cam_omega - _t212*_t613 - _t360*_t552 - _t498*_t673 - 0.2e1*_t547 - _t678) - _t469*_t918 - _t469*_t919 - _t469*_t922 - _t469*_t923 + 3.4601999999999999*_t47*(_hc0[1]*_t958 + 0.3e1*_t193*_t532 + 0.3e1*_t236*_t474 + _t916*_t99 + _t917) - _t470*_t920 - _t470*_t921 - _t470*_t924 - _t470*_t925 - _t506*_t543 - _t507*_t553*_t641 - _t509*_t553 - _t510*_t886 - _t510*(_t128*_t667 + _t666) - _t510*(_t128*_t668 + _t349) - _t513*_t970 - _t517*_t556 - _t517*(_t203*_t319 + _t242 + _t675 - _t7*_t848) - _t518*_t557 - _t518*(-_t666 - _t677) + 13.8408*_t52*_t53*_t534 - _t525*_t558 - _t525*(_t212*_t319 + _t254 + _t680 - _t7*_t854) - _t531*_t885 - _t532*_t884 - _t555*_t960 - _t555*_t971 - _t556*_t799*_t911 - _t556*_t961 - _t557*_t962 - _t557*_t972 - _t558*_t963 - _t558*_t973 - _t562*_t639 - _t602*(_t99 * _t99 * _t99 * _t99) - _t622*(_t98 * _t98 * _t98 * _t98) - _t639*_t940 - _t639*_t945 - _t639*_t964 - _t639*_t965 - _t639*_t966 - _t639*_t967 - _t639*_t968 - _t65*_t958 - _t691 - _t83*_t959 - _t887*_t970 - _t911*_t942 - _t911*_t955 - _t913*_t947 - _t914*_t948 - _t96*((_t108 * _t108 * _t108 * _t108)*_t625 + _t171*(_t257 * _t257) + _t212*_t605 - 0.6e1*_t257*_t500 + _t354*_t931 + _t498*_t606 + (0.4e1 / 0.3e1)*_t552*_t738 + _t608*_t930 - _t613*_t854 - _t614*_t932 + _t623 - _t93*my_piecewise3(_t28, 0, -(_t106 * _t106 * _t106 * _t106)*_t631 - 0.8e1 / 0.9e1*_t106*_t176*_t549 + (0.20e2 / 0.9e1)*_t255*_t256*_t341*_t85 - (_t256 * _t256)*_t550 + (0.1e1 / 0.3e1)*_t85*_t89*my_piecewise3(_t29, _t959, 0)))) + 13.8408*_t47*_t534 - _t476*_t692 - _t477*_t692 - _t478*_t639 - _t479*_t639 - _t480*_t692 - _t481*_t692 - _t482*_t639 - _t483*_t639 - _t555*_t974 - _t556*_t975 - _t557*_t976 - _t558*_t977 - _t562*_t698 - _t640*_t918 - _t640*_t919 - _t640*_t922 - _t640*_t923 - _t641*_t920 - _t641*_t921 - _t641*_t924 - _t641*_t925 - _t698*_t940 - _t698*_t945 - _t698*_t964 - _t698*_t965 - _t698*_t966 - _t698*_t967 - _t698*_t968 - _t699;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
#endif
#endif
}
#endif