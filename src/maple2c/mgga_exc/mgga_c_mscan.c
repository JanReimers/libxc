/*
  Generated from python/mgga_exc/mgga_c_mscan.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_mscan
*/

#ifndef _MGGA_C_MSCAN_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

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

GPU_DEVICE_FUNCTION static inline void scan_f_alpha_left0(const xc_func_type *p, double a, double *out) {

  const double _t1 = 0.1e1 - a;
  const double _t2 = 0.64000000000000001/_t1;
  const double _t3 = exp(-_t2*a);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (_t1 * _t1));
  const double _t5 = -_t2 - 0.64000000000000001*_t4*a;
  const double _t6 = _t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t8 = _t7*a;
  const double _t9 = -1.28*_t4 - 1.28*_t8;
  const double _t10 = _t3*_t9;
  const double _t11 = _t3*(_t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = 3.8399999999999999*_t7;
  const double _t13 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t14 = _t13*a;
  const double _t15 = -_t12 - 3.8399999999999999*_t14;
  const double _t16 = -2.5600000000000001*_t4 - 2.5600000000000001*_t8;
#endif

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t6;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = _t10 + _t11;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = _t15*_t3 + _t16*_t6 + _t3*(_t5 * _t5 * _t5) + _t6*_t9;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = _t10*_t16 + _t11*_t16 + _t11*_t9 + _t11*(-_t12*a - 3.8399999999999999*_t4) + 0.2e1*_t15*_t6 + _t3*(_t5 * _t5 * _t5 * _t5) + _t3*(_t9 * _t9) + _t3*(-15.359999999999999*_t13 - 15.359999999999999*a/pow(_t1, 0.5e1)) + _t6*(-7.6799999999999997*_t14 - 7.6799999999999997*_t7);
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_f_alpha_left(const xc_func_type *p, double a, double *out) {

  const double _t1 = log(XC_EPSILON);
  const double _t2 = -_t1/(0.64000000000000001 - _t1);
  const double _t3 = _t2 > a;
  const double _t4 = a > _t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = my_piecewise3(_t3, 0.1e1, 0);
#endif
  double _hc0[5];
  scan_f_alpha_left0(p, my_piecewise3(_t3, a, _t2), _hc0);

  const double f = my_piecewise3(_t4, 0, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t4, 0, _hc0[1]*_t5);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t4, 0, _hc0[2]*(_t5 * _t5));
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t4, 0, _hc0[3]*(_t5 * _t5 * _t5));
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t4, 0, _hc0[4]*(_t5 * _t5 * _t5 * _t5));
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_f_alpha_right0(const xc_func_type *p, double a, double *out) {

  const double _t1 = 0.1e1 - a;
  const double _t2 = exp(1.5/_t1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _t2/(_t1 * _t1 * _t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _t2/pow(_t1, 0.6e1);
  const double _t5 = _t2/pow(_t1, 0.5e1);
#endif

  const double f = -0.69999999999999996*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -1.0499999999999998*_t2/(_t1 * _t1);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -1.5749999999999997*_t3 - 2.0999999999999996*_t2/(_t1 * _t1 * _t1);
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -6.2999999999999989*_t3 - 2.3624999999999998*_t4 - 9.4499999999999993*_t5;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -56.700000000000003*_t4 - 25.199999999999996*_t5 - 28.349999999999998*_t2/pow(_t1, 0.7e1) - 3.5437499999999997*_t2/pow(_t1, 0.8e1);
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_f_alpha_right(const xc_func_type *p, double a, double *out) {

  const double _t1 = log(1.4285714285714286*XC_EPSILON);
  const double _t2 = -(1.5 - _t1)/_t1;
  const double _t3 = _t2 > a;
  const double _t4 = a < _t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = my_piecewise3(_t3, 0, 0.1e1);
#endif
  double _hc0[5];
  scan_f_alpha_right0(p, my_piecewise3(_t3, _t2, a), _hc0);

  const double f = my_piecewise3(_t4, 0, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t4, 0, _hc0[1]*_t5);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t4, 0, _hc0[2]*(_t5 * _t5));
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t4, 0, _hc0[3]*(_t5 * _t5 * _t5));
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t4, 0, _hc0[4]*(_t5 * _t5 * _t5 * _t5));
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_f_alpha(const xc_func_type *p, double a, double *out) {

  double _hc0[5];
  scan_f_alpha_left(p, a, _hc0);
  double _hc1[5];
  scan_f_alpha_right(p, a, _hc1);
  const double _t1 = a <= 0.1e1;

  const double f = my_piecewise3(_t1, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t1, _hc0[1], _hc1[1]);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t1, _hc0[2], _hc1[2]);
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t1, _hc0[3], _hc1[3]);
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t1, _hc0[4], _hc1[4]);
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void mscan_sigma1(const xc_func_type *p, double rs, double z, double xt2, double xs02, double xs12, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t3 = (0.1e1 / (rs * rs * rs));
  const double _t4 = (_t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t5 = z + 0.1e1;
  const double _t6 = ((_t3*_t5) * (_t3*_t5) * POW_1_3(_t3*_t5) * POW_1_3(_t3*_t5));
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t8 = _t2*_t7;
  const double _t9 = (0.9e1 / 0.512e3)*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = 0.1e1 - z;
  const double _t12 = ((_t11*_t3) * (_t11*_t3) * POW_1_3(_t11*_t3) * POW_1_3(_t11*_t3));
  const double _t13 = _t12*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _t1*_t2*_t4;
  const double _t15 = (0.3e1 / 0.64e2)*_t8;
  const double _t16 = _t6/_t5;
  const double _t17 = _t15*_t16;
  const double _t18 = (0.1e1 / (_t11));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = _t12*_t18;
  const double _t20 = (0.5e1 / 0.64e2)*_t8;
  const double _t21 = _t6/(_t5 * _t5);
  const double _t22 = _t20*_t21;
  const double _t23 = _t12/(_t11 * _t11);
  const double _t24 = _t20*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = (0.5e1 / 0.96e2)*_t8;
  const double _t26 = _t6/(_t5 * _t5 * _t5);
  const double _t27 = _t25*_t26;
  const double _t28 = (0.1e1 / (_t11 * _t11 * _t11));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t29 = _t12*_t28;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = _t6*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = _t30*xs02;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = _t12*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = _t32*xs12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t34 = (0.1e1 / (rs));
  const double _t35 = (0.9e1 / 0.16e2)*_t14*_t34;
  const double _t36 = (0.9e1 / 0.64e2)*_t34;
  const double _t37 = _t30*_t36;
  const double _t38 = _t32*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = _t34*_t8;
  const double _t40 = (0.3e1 / 0.8e1)*_t39;
  const double _t41 = _t16*_t40;
  const double _t42 = _t19*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = (0.5e1 / 0.8e1)*_t39;
  const double _t44 = _t21*_t43;
  const double _t45 = _t23*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = (0.5e1 / 0.12e2)*_t39;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t47 = (0.1e1 / (rs * rs));
  const double _t48 = (0.81e2 / 0.64e2)*_t47;
  const double _t49 = _t30*_t48;
  const double _t50 = _t32*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _t47*_t8;
  const double _t52 = (0.27e2 / 0.8e1)*_t51;
  const double _t53 = _t16*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t54 = (0.45e2 / 0.8e1)*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = (0.405e3 / 0.8e1)*_t14*_t3;
  const double _t56 = (0.405e3 / 0.32e2)*_t3;
  const double _t57 = _t30*_t56;
  const double _t58 = _t32*_t56;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = (0.135e3 / 0.4e1)*_t3*_t8;
  const double _t60 = (0.1e1 / (rs * rs * rs * rs));
  const double _t61 = (0.4455e4 / 0.32e2)*_t60;
#endif

  const double f = (0.9e1 / 0.128e3)*_t1*_t2*_t4*xt2 - _t10*xs02 - _t13*xs12;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs12 = -_t13;
  out[1] = df_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs122 = 0;
  out[2] = d2f_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs123 = 0;
  out[3] = d3f_dxs123;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs124 = 0;
  out[4] = d4f_dxs124;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs02 = -_t10;
  out[5] = df_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02_dxs12 = 0;
  out[6] = d2f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs122 = 0;
  out[7] = d3f_dxs02_dxs122;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs123 = 0;
  out[8] = d4f_dxs02_dxs123;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs022 = 0;
  out[9] = d2f_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs022_dxs12 = 0;
  out[10] = d3f_dxs022_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs022_dxs122 = 0;
  out[11] = d4f_dxs022_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs023 = 0;
  out[12] = d3f_dxs023;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs023_dxs12 = 0;
  out[13] = d4f_dxs023_dxs12;
  const double d4f_dxs024 = 0;
  out[14] = d4f_dxs024;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt2 = (0.9e1 / 0.128e3)*_t14;
  out[15] = df_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2_dxs12 = 0;
  out[16] = d2f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs122 = 0;
  out[17] = d3f_dxt2_dxs122;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs123 = 0;
  out[18] = d4f_dxt2_dxs123;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2_dxs02 = 0;
  out[19] = d2f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs02_dxs12 = 0;
  out[20] = d3f_dxt2_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs02_dxs122 = 0;
  out[21] = d4f_dxt2_dxs02_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs022 = 0;
  out[22] = d3f_dxt2_dxs022;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs022_dxs12 = 0;
  out[23] = d4f_dxt2_dxs022_dxs12;
  const double d4f_dxt2_dxs023 = 0;
  out[24] = d4f_dxt2_dxs023;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt22 = 0;
  out[25] = d2f_dxt22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt22_dxs12 = 0;
  out[26] = d3f_dxt22_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt22_dxs122 = 0;
  out[27] = d4f_dxt22_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt22_dxs02 = 0;
  out[28] = d3f_dxt22_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt22_dxs02_dxs12 = 0;
  out[29] = d4f_dxt22_dxs02_dxs12;
  const double d4f_dxt22_dxs022 = 0;
  out[30] = d4f_dxt22_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt23 = 0;
  out[31] = d3f_dxt23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt23_dxs12 = 0;
  out[32] = d4f_dxt23_dxs12;
  const double d4f_dxt23_dxs02 = 0;
  out[33] = d4f_dxt23_dxs02;
  const double d4f_dxt24 = 0;
  out[34] = d4f_dxt24;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.3e1 / 0.64e2)*_t12*_t18*_t2*_t7*xs12 - _t17*xs02;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs12 = _t15*_t19;
  out[36] = d2f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs122 = 0;
  out[37] = d3f_dz_dxs122;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs123 = 0;
  out[38] = d4f_dz_dxs123;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs02 = -_t17;
  out[39] = d2f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02_dxs12 = 0;
  out[40] = d3f_dz_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs122 = 0;
  out[41] = d4f_dz_dxs02_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs022 = 0;
  out[42] = d3f_dz_dxs022;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs022_dxs12 = 0;
  out[43] = d4f_dz_dxs022_dxs12;
  const double d4f_dz_dxs023 = 0;
  out[44] = d4f_dz_dxs023;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt2 = 0;
  out[45] = d2f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2_dxs12 = 0;
  out[46] = d3f_dz_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs122 = 0;
  out[47] = d4f_dz_dxt2_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2_dxs02 = 0;
  out[48] = d3f_dz_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs02_dxs12 = 0;
  out[49] = d4f_dz_dxt2_dxs02_dxs12;
  const double d4f_dz_dxt2_dxs022 = 0;
  out[50] = d4f_dz_dxt2_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt22 = 0;
  out[51] = d3f_dz_dxt22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt22_dxs12 = 0;
  out[52] = d4f_dz_dxt22_dxs12;
  const double d4f_dz_dxt22_dxs02 = 0;
  out[53] = d4f_dz_dxt22_dxs02;
  const double d4f_dz_dxt23 = 0;
  out[54] = d4f_dz_dxt23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t22*xs02 - _t24*xs12;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs12 = -_t24;
  out[56] = d3f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs122 = 0;
  out[57] = d4f_dz2_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs02 = -_t22;
  out[58] = d3f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs02_dxs12 = 0;
  out[59] = d4f_dz2_dxs02_dxs12;
  const double d4f_dz2_dxs022 = 0;
  out[60] = d4f_dz2_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt2 = 0;
  out[61] = d3f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt2_dxs12 = 0;
  out[62] = d4f_dz2_dxt2_dxs12;
  const double d4f_dz2_dxt2_dxs02 = 0;
  out[63] = d4f_dz2_dxt2_dxs02;
  const double d4f_dz2_dxt22 = 0;
  out[64] = d4f_dz2_dxt22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.5e1 / 0.96e2)*_t12*_t2*_t28*_t7*xs12 - _t27*xs02;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs12 = _t25*_t29;
  out[66] = d4f_dz3_dxs12;
  const double d4f_dz3_dxs02 = -_t27;
  out[67] = d4f_dz3_dxs02;
  const double d4f_dz3_dxt2 = 0;
  out[68] = d4f_dz3_dxt2;
  const double d4f_dz4 = (0.5e1 / 0.288e3)*_t31/(_t5 * _t5 * _t5 * _t5) + (0.5e1 / 0.288e3)*_t33/(_t11 * _t11 * _t11 * _t11);
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t35*xt2 + _t37*xs02 + _t38*xs12;
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs12 = _t38;
  out[71] = d2f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs122 = 0;
  out[72] = d3f_drs_dxs122;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs123 = 0;
  out[73] = d4f_drs_dxs123;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs02 = _t37;
  out[74] = d2f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02_dxs12 = 0;
  out[75] = d3f_drs_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs122 = 0;
  out[76] = d4f_drs_dxs02_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs022 = 0;
  out[77] = d3f_drs_dxs022;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs022_dxs12 = 0;
  out[78] = d4f_drs_dxs022_dxs12;
  const double d4f_drs_dxs023 = 0;
  out[79] = d4f_drs_dxs023;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt2 = -_t35;
  out[80] = d2f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2_dxs12 = 0;
  out[81] = d3f_drs_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs122 = 0;
  out[82] = d4f_drs_dxt2_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2_dxs02 = 0;
  out[83] = d3f_drs_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs02_dxs12 = 0;
  out[84] = d4f_drs_dxt2_dxs02_dxs12;
  const double d4f_drs_dxt2_dxs022 = 0;
  out[85] = d4f_drs_dxt2_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt22 = 0;
  out[86] = d3f_drs_dxt22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt22_dxs12 = 0;
  out[87] = d4f_drs_dxt22_dxs12;
  const double d4f_drs_dxt22_dxs02 = 0;
  out[88] = d4f_drs_dxt22_dxs02;
  const double d4f_drs_dxt23 = 0;
  out[89] = d4f_drs_dxt23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t41*xs02 - _t42*xs12;
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs12 = -_t42;
  out[91] = d3f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs122 = 0;
  out[92] = d4f_drs_dz_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs02 = _t41;
  out[93] = d3f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs02_dxs12 = 0;
  out[94] = d4f_drs_dz_dxs02_dxs12;
  const double d4f_drs_dz_dxs022 = 0;
  out[95] = d4f_drs_dz_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt2 = 0;
  out[96] = d3f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt2_dxs12 = 0;
  out[97] = d4f_drs_dz_dxt2_dxs12;
  const double d4f_drs_dz_dxt2_dxs02 = 0;
  out[98] = d4f_drs_dz_dxt2_dxs02;
  const double d4f_drs_dz_dxt22 = 0;
  out[99] = d4f_drs_dz_dxt22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t44*xs02 + _t45*xs12;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs12 = _t45;
  out[101] = d4f_drs_dz2_dxs12;
  const double d4f_drs_dz2_dxs02 = _t44;
  out[102] = d4f_drs_dz2_dxs02;
  const double d4f_drs_dz2_dxt2 = 0;
  out[103] = d4f_drs_dz2_dxt2;
  const double d4f_drs_dz3 = _t26*_t46*xs02 - _t29*_t46*xs12;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.81e2 / 0.16e2)*_t1*_t2*_t4*_t47*xt2 - _t49*xs02 - _t50*xs12;
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs12 = -_t50;
  out[106] = d3f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs122 = 0;
  out[107] = d4f_drs2_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs02 = -_t49;
  out[108] = d3f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs02_dxs12 = 0;
  out[109] = d4f_drs2_dxs02_dxs12;
  const double d4f_drs2_dxs022 = 0;
  out[110] = d4f_drs2_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt2 = (0.81e2 / 0.16e2)*_t14*_t47;
  out[111] = d3f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2_dxs12 = 0;
  out[112] = d4f_drs2_dxt2_dxs12;
  const double d4f_drs2_dxt2_dxs02 = 0;
  out[113] = d4f_drs2_dxt2_dxs02;
  const double d4f_drs2_dxt22 = 0;
  out[114] = d4f_drs2_dxt22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = (0.27e2 / 0.8e1)*_t12*_t18*_t2*_t47*_t7*xs12 - _t53*xs02;
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs12 = _t19*_t52;
  out[116] = d4f_drs2_dz_dxs12;
  const double d4f_drs2_dz_dxs02 = -_t53;
  out[117] = d4f_drs2_dz_dxs02;
  const double d4f_drs2_dz_dxt2 = 0;
  out[118] = d4f_drs2_dz_dxt2;
  const double d4f_drs2_dz2 = -_t21*_t54*xs02 - _t23*_t54*xs12;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t55*xt2 + _t57*xs02 + _t58*xs12;
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs12 = _t58;
  out[121] = d4f_drs3_dxs12;
  const double d4f_drs3_dxs02 = _t57;
  out[122] = d4f_drs3_dxs02;
  const double d4f_drs3_dxt2 = -_t55;
  out[123] = d4f_drs3_dxt2;
  const double d4f_drs3_dz = _t16*_t59*xs02 - _t19*_t59*xs12;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = (0.4455e4 / 0.8e1)*_t1*_t2*_t4*_t60*xt2 - _t31*_t61 - _t33*_t61;
  out[125] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void mscan_alpha(const xc_func_type *p, double rs, double z, double xt2, double xs02, double xs12, double t0, double t1, double *out) {

  double _hc0[126];
  mscan_sigma1(p, rs, z, xt2, xs02, xs12, _hc0);
  const double _t1 = (0.1e1 / (rs * rs * rs));
  const double _t2 = z + 0.1e1;
  const double _t3 = ((_t1*_t2) * (_t1*_t2) * POW_1_3(_t1*_t2) * POW_1_3(_t1*_t2));
  const double _t4 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t5 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t6 = _t4*_t5;
  const double _t7 = (0.9e1 / 0.256e3)*_t6;
  const double _t8 = _t3*_t7;
  const double _t9 = 0.1e1 - z;
  const double _t10 = ((_t1*_t9) * (_t1*_t9) * POW_1_3(_t1*_t9) * POW_1_3(_t1*_t9));
  const double _t11 = _t10*_t7;
  const double _t12 = -0.1e1 / 0.4e1*_hc0[0] + _t11*t1 + _t8*t0;
  const double _t13 = _t11 + _t8;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t16 = _t14*_t15;
  const double _t17 = (0.5e1 / 0.9e1)*_t16;
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = M_CBRT2/(M_PI * M_PI * M_PI * M_PI);
  const double _t19 = _t14*_t18;
  const double _t20 = (0.15e2 / 0.256e3)*_t19;
  const double _t21 = (0.5e1 / 0.36e2)*_t16;
  const double _t22 = (0.1e1 / (_t2));
  const double _t23 = (0.3e1 / 0.32e2)*_t6;
  const double _t24 = (0.1e1 / (_t9));
  const double _t25 = _t10*_t24;
  const double _t26 = _t23*_t25;
  const double _t27 = -0.1e1 / 0.4e1*_hc0[35] + (0.3e1 / 0.32e2)*_t22*_t3*_t4*_t5*t0 - _t26*t1;
  const double _t28 = (0.1e1 / (_t13 * _t13));
  const double _t29 = _t22*_t3;
  const double _t30 = -_t23*_t29 + _t26;
  const double _t31 = _t28*_t30;
  const double _t32 = _t12*_t15;
  const double _t33 = (0.5e1 / 0.9e1)*_t32;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = (0.5e1 / 0.32e2)*_t19;
  const double _t35 = (0.15e2 / 0.256e3)*_t18;
  const double _t36 = _t31*_t35;
  const double _t37 = _t15*_t31;
  const double _t38 = (0.5e1 / 0.36e2)*_t37;
  const double _t39 = (0.5e1 / 0.32e2)*_t6;
  const double _t40 = _t3/(_t2 * _t2);
  const double _t41 = _t39*_t40;
  const double _t42 = _t10/(_t9 * _t9);
  const double _t43 = _t39*_t42;
  const double _t44 = -0.1e1 / 0.4e1*_hc0[55] + _t41*t0 + _t43*t1;
  const double _t45 = -_t41 - _t43;
  const double _t46 = _t28*_t45;
  const double _t47 = (0.10e2 / 0.9e1)*_t37;
  const double _t48 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t49 = (0.3e1 / 0.16e2)*_t6;
  const double _t50 = _t25*_t49 - _t29*_t49;
  const double _t51 = _t48*_t50;
  const double _t52 = _t30*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t53 = (0.25e2 / 0.96e2)*_t19;
  const double _t54 = _t35*_t46;
  const double _t55 = _t18*_t28;
  const double _t56 = _t25*_t55;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = _t10*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _t18*_t29;
  const double _t59 = _t31*_t58;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = _t3*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _t15*_t46;
  const double _t62 = (0.5e1 / 0.36e2)*_t61;
  const double _t63 = (0.5e1 / 0.18e2)*_t37;
  const double _t64 = _t15*_t52;
  const double _t65 = (0.5e1 / 0.36e2)*_t64;
  const double _t66 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t67 = (0.5e1 / 0.48e2)*_t6;
  const double _t68 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t69 = _t10*_t68;
  const double _t70 = _t67*_t69;
  const double _t71 = -0.1e1 / 0.4e1*_hc0[65] + (0.5e1 / 0.48e2)*_t3*_t4*_t5*_t66*t0 - _t70*t1;
  const double _t72 = _t3*_t66;
  const double _t73 = -_t67*_t72 + _t70;
  const double _t74 = _t28*_t73;
  const double _t75 = (0.5e1 / 0.3e1)*_t61;
  const double _t76 = (0.5e1 / 0.3e1)*_t37;
  const double _t77 = (0.5e1 / 0.16e2)*_t6;
  const double _t78 = -_t40*_t77 - _t42*_t77;
  const double _t79 = _t48*_t78;
  const double _t80 = _t30*_t33;
  const double _t81 = _t45*_t51;
  const double _t82 = (0.10e2 / 0.9e1)*_t32;
  const double _t83 = (0.5e1 / 0.3e1)*_t27;
  const double _t84 = (0.1e1 / (_t13 * _t13 * _t13 * _t13));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t85 = (0.9e1 / 0.32e2)*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t86 = _t25*_t85 - _t29*_t85;
  const double _t87 = _t84*_t86;
  const double _t88 = _t50*_t87;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = (0.25e2 / 0.144e3)*_t19;
  const double _t90 = _t35*_t74;
  const double _t91 = (0.75e2 / 0.1024e4)*_t6;
  const double _t92 = _t42*_t55;
  const double _t93 = _t30*_t79;
  const double _t94 = (0.15e2 / 0.128e3)*_t18;
  const double _t95 = _t81*_t94;
  const double _t96 = (0.15e2 / 0.32e2)*_t52;
  const double _t97 = _t18*_t25;
  const double _t98 = _t30*_t88;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = _t18*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = (0.15e2 / 0.32e2)*_t46;
  const double _t101 = _t15*_t74;
  const double _t102 = (0.5e1 / 0.36e2)*_t101;
  const double _t103 = (0.5e1 / 0.12e2)*_t61;
  const double _t104 = (0.5e1 / 0.12e2)*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _hc0[1]*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t106 = (0.5e1 / 0.36e2)*_t93;
  const double _t107 = (0.5e1 / 0.18e2)*_t81;
  const double _t108 = (0.5e1 / 0.12e2)*_t64;
  const double _t109 = (0.5e1 / 0.36e2)*_t105;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = _hc0[5]*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t111 = (0.5e1 / 0.36e2)*_t110;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = _hc0[15]*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t113 = (0.5e1 / 0.36e2)*_t112;
  const double _t114 = (0.5e1 / 0.144e3)*_t6;
  const double _t115 = _t114*_t3/(_t2 * _t2 * _t2 * _t2);
  const double _t116 = _t10*_t114/(_t9 * _t9 * _t9 * _t9);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t117 = _t28*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t118 = (0.20e2 / 0.9e1)*_t27;
  const double _t119 = (0.10e2 / 0.3e1)*_t44;
  const double _t120 = (0.5e1 / 0.3e1)*_t32;
  const double _t121 = _t120*_t51;
  const double _t122 = (0.5e1 / 0.24e2)*_t6;
  const double _t123 = _t48*(_t122*_t69 - _t122*_t72);
  const double _t124 = _t120*_t79;
  const double _t125 = _t15*_t93;
  const double _t126 = _t15*_t27;
  const double _t127 = (0.15e2 / 0.32e2)*_t6;
  const double _t128 = _t84*(-_t127*_t40 - _t127*_t42);
  const double _t129 = _t50*_t80;
  const double _t130 = _t82*_t87;
  const double _t131 = _t130*_t78;
  const double _t132 = _t120*_t88;
  const double _t133 = _t15*_t98;
  const double _t134 = pow(_t13, -0.5e1);
  const double _t135 = (0.3e1 / 0.8e1)*_t6;
  const double _t136 = _t134*(_t135*_t25 - _t135*_t29);
  const double _t137 = _t136*_t86;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t138 = (0.1e1 / (rs));
  const double _t139 = _t138*_t85;
  const double _t140 = _t139*_t3;
  const double _t141 = _t10*_t139;
  const double _t142 = -0.1e1 / 0.4e1*_hc0[70] - _t140*t0 - _t141*t1;
  const double _t143 = _t140 + _t141;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t144 = _t10*_t138;
  const double _t145 = (0.15e2 / 0.32e2)*_t19;
  const double _t146 = _t143*_t28;
  const double _t147 = _t138*_t3;
  const double _t148 = _t146*_t15;
  const double _t149 = (0.5e1 / 0.36e2)*_t148;
  const double _t150 = _t138*_t6;
  const double _t151 = (0.3e1 / 0.4e1)*_t150;
  const double _t152 = -0.1e1 / 0.4e1*_hc0[90] + (0.3e1 / 0.4e1)*_t10*_t138*_t24*_t4*_t5*t1 - _t151*_t29*t0;
  const double _t153 = (0.5e1 / 0.9e1)*_t148;
  const double _t154 = (0.5e1 / 0.9e1)*_t142;
  const double _t155 = (0.3e1 / 0.4e1)*_t138*_t22*_t3*_t4*_t5 - _t151*_t25;
  const double _t156 = _t143*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t157 = _t138*_t19;
  const double _t158 = (0.5e1 / 0.4e1)*_t157;
  const double _t159 = (0.45e2 / 0.1024e4)*_t6;
  const double _t160 = (0.15e2 / 0.32e2)*_t99;
  const double _t161 = _t155*_t28;
  const double _t162 = _t29*_t55;
  const double _t163 = (0.5e1 / 0.32e2)*_t143;
  const double _t164 = _t15*_t161;
  const double _t165 = (0.5e1 / 0.36e2)*_t164;
  const double _t166 = (0.5e1 / 0.36e2)*_t156;
  const double _t167 = (0.5e1 / 0.4e1)*_t150;
  const double _t168 = _t167*_t40;
  const double _t169 = _t167*_t42;
  const double _t170 = -0.1e1 / 0.4e1*_hc0[100] - _t168*t0 - _t169*t1;
  const double _t171 = _t168 + _t169;
  const double _t172 = (0.10e2 / 0.9e1)*_t164;
  const double _t173 = _t143*_t79;
  const double _t174 = (0.10e2 / 0.9e1)*_t27;
  const double _t175 = _t15*_t156;
  const double _t176 = _t155*_t51;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t177 = _t143*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t178 = (0.25e2 / 0.12e2)*_t157;
  const double _t179 = _t100*_t18;
  const double _t180 = _t171*_t28;
  const double _t181 = (0.15e2 / 0.64e2)*_t6;
  const double _t182 = _t181*_t29;
  const double _t183 = _t181*_t25;
  const double _t184 = _t138*_t56;
  const double _t185 = (0.5e1 / 0.16e2)*_t156;
  const double _t186 = _t18*_t96;
  const double _t187 = _t176*_t94;
  const double _t188 = _t143*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t189 = _t143*_t55;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t190 = (0.5e1 / 0.2e1)*_t138;
  const double _t191 = _t143*_t88;
  const double _t192 = _t15*_t180;
  const double _t193 = (0.5e1 / 0.36e2)*_t192;
  const double _t194 = (0.5e1 / 0.18e2)*_t164;
  const double _t195 = (0.5e1 / 0.36e2)*_t173;
  const double _t196 = (0.5e1 / 0.18e2)*_t175;
  const double _t197 = (0.5e1 / 0.18e2)*_t176;
  const double _t198 = (0.5e1 / 0.6e1)*_t150;
  const double _t199 = (0.5e1 / 0.3e1)*_t164;
  const double _t200 = _t15*_t173;
  const double _t201 = (0.5e1 / 0.3e1)*_t175;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t202 = (0.10e2 / 0.9e1)*_t142;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t203 = _t15*_t202;
  const double _t204 = (0.5e1 / 0.3e1)*_t152;
  const double _t205 = _t128*_t177;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t206 = (0.1e1 / (rs * rs));
  const double _t207 = _t206*_t6;
  const double _t208 = (0.81e2 / 0.32e2)*_t207;
  const double _t209 = _t208*_t3;
  const double _t210 = _t10*_t208;
  const double _t211 = -0.1e1 / 0.4e1*_hc0[105] + _t209*t0 + _t210*t1;
  const double _t212 = -_t209 - _t210;
  const double _t213 = (0.10e2 / 0.9e1)*_t148;
  const double _t214 = (0.9e1 / 0.16e2)*_t6;
  const double _t215 = _t144*_t214 + _t147*_t214;
  const double _t216 = _t215*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t217 = _t10*_t19;
  const double _t218 = (0.135e3 / 0.32e2)*_t206;
  const double _t219 = _t212*_t28;
  const double _t220 = (0.15e2 / 0.16e2)*_t189;
  const double _t221 = _t143*_t216;
  const double _t222 = _t19*_t3;
  const double _t223 = _t15*_t219;
  const double _t224 = (0.5e1 / 0.36e2)*_t223;
  const double _t225 = (0.5e1 / 0.18e2)*_t148;
  const double _t226 = (0.5e1 / 0.36e2)*_t221;
  const double _t227 = (0.27e2 / 0.4e1)*_t207;
  const double _t228 = _t227*_t25;
  const double _t229 = -0.1e1 / 0.4e1*_hc0[115] + (0.27e2 / 0.4e1)*_t206*_t22*_t3*_t4*_t5*t0 - _t228*t1;
  const double _t230 = (0.5e1 / 0.9e1)*_t223;
  const double _t231 = (0.5e1 / 0.9e1)*_t211;
  const double _t232 = -_t227*_t29 + _t228;
  const double _t233 = _t212*_t51;
  const double _t234 = (0.5e1 / 0.9e1)*_t27;
  const double _t235 = _t15*_t221;
  const double _t236 = (0.3e1 / 0.2e1)*_t138*_t22*_t3*_t4*_t5 - 0.3e1 / 0.2e1*_t150*_t25;
  const double _t237 = _t236*_t48;
  const double _t238 = _t155*_t216;
  const double _t239 = _t215*_t87;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t240 = (0.45e2 / 0.4e1)*_t19*_t206;
  const double _t241 = (0.405e3 / 0.1024e4)*_t207;
  const double _t242 = _t218*_t99;
  const double _t243 = (0.45e2 / 0.64e2)*_t6;
  const double _t244 = _t232*_t28;
  const double _t245 = _t144*_t55;
  const double _t246 = (0.15e2 / 0.16e2)*_t155;
  const double _t247 = _t163*_t216;
  const double _t248 = _t144*_t18;
  const double _t249 = (0.15e2 / 0.16e2)*_t156;
  const double _t250 = _t143*_t237;
  const double _t251 = _t147*_t55;
  const double _t252 = _t147*_t18;
  const double _t253 = _t143*_t239;
  const double _t254 = _t15*_t244;
  const double _t255 = (0.5e1 / 0.36e2)*_t254;
  const double _t256 = _t15*_t226;
  const double _t257 = (0.45e2 / 0.4e1)*_t207;
  const double _t258 = _t257*_t40;
  const double _t259 = _t257*_t42;
  const double _t260 = (0.20e2 / 0.9e1)*_t152;
  const double _t261 = _t212*_t33;
  const double _t262 = (0.5e1 / 0.2e1)*_t150;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t263 = _t177*_t48;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t264 = _t15*_t174;
  const double _t265 = _t232*_t82;
  const double _t266 = (0.20e2 / 0.9e1)*_t142;
  const double _t267 = _t15*_t266;
  const double _t268 = _t237*_t82;
  const double _t269 = _t130*_t215;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t270 = _t177*_t215;
  const double _t271 = _t3*_t6;
  const double _t272 = (0.405e3 / 0.16e2)*_t1;
  const double _t273 = _t271*_t272;
  const double _t274 = _t10*_t6;
  const double _t275 = _t272*_t274;
  const double _t276 = -0.1e1 / 0.4e1*_hc0[120] - _t273*t0 - _t275*t1;
  const double _t277 = _t273 + _t275;
  const double _t278 = (0.5e1 / 0.3e1)*_t223;
  const double _t279 = (0.5e1 / 0.3e1)*_t148;
  const double _t280 = (0.81e2 / 0.16e2)*_t207;
  const double _t281 = -_t10*_t280 - _t280*_t3;
  const double _t282 = _t212*_t216;
  const double _t283 = (0.5e1 / 0.3e1)*_t142;
  const double _t284 = (0.27e2 / 0.32e2)*_t6;
  const double _t285 = _t144*_t284 + _t147*_t284;
  const double _t286 = _t285*_t84;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t287 = (0.675e3 / 0.16e2)*_t1;
  const double _t288 = _t277*_t28;
  const double _t289 = (0.405e3 / 0.32e2)*_t189*_t206;
  const double _t290 = (0.45e2 / 0.32e2)*_t212;
  const double _t291 = _t281*_t48;
  const double _t292 = _t282*_t94;
  const double _t293 = (0.45e2 / 0.32e2)*_t221;
  const double _t294 = _t215*_t286;
  const double _t295 = _t143*_t291;
  const double _t296 = _t143*_t294;
  const double _t297 = _t15*_t288;
  const double _t298 = (0.5e1 / 0.36e2)*_t297;
  const double _t299 = (0.5e1 / 0.12e2)*_t148;
  const double _t300 = (0.5e1 / 0.12e2)*_t223;
  const double _t301 = (0.5e1 / 0.18e2)*_t282;
  const double _t302 = (0.5e1 / 0.12e2)*_t235;
  const double _t303 = (0.135e3 / 0.2e1)*_t1*_t6;
  const double _t304 = _t15*_t234;
  const double _t305 = _t155*_t33;
  const double _t306 = _t15*_t283;
  const double _t307 = (0.27e2 / 0.2e1)*_t207;
  const double _t308 = _t270*_t84;
  const double _t309 = _t270*_t285;
  const double _t310 = (0.4455e4 / 0.16e2)/(rs * rs * rs * rs);
  const double _t311 = _t271*_t310;
  const double _t312 = _t274*_t310;
  const double _t313 = (0.10e2 / 0.3e1)*_t211;
  const double _t314 = (0.405e3 / 0.8e1)*_t1;
  const double _t315 = _t120*_t212;
  const double _t316 = (0.243e3 / 0.32e2)*_t207;
  const double _t317 = (0.9e1 / 0.8e1)*_t6;
#endif

  const double f = _t12*_t17;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt1 = _t10*_t20;
  out[1] = df_dt1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt12 = 0;
  out[2] = d2f_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt13 = 0;
  out[3] = d3f_dt13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt14 = 0;
  out[4] = d4f_dt14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt0 = _t20*_t3;
  out[5] = df_dt0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt0_dt1 = 0;
  out[6] = d2f_dt0_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt0_dt12 = 0;
  out[7] = d3f_dt0_dt12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt0_dt13 = 0;
  out[8] = d4f_dt0_dt13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt02 = 0;
  out[9] = d2f_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt02_dt1 = 0;
  out[10] = d3f_dt02_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt02_dt12 = 0;
  out[11] = d4f_dt02_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt03 = 0;
  out[12] = d3f_dt03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt03_dt1 = 0;
  out[13] = d4f_dt03_dt1;
  const double d4f_dt04 = 0;
  out[14] = d4f_dt04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs12 = -_hc0[1]*_t21;
  out[15] = df_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12_dt1 = 0;
  out[16] = d2f_dxs12_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dt12 = 0;
  out[17] = d3f_dxs12_dt12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dt13 = 0;
  out[18] = d4f_dxs12_dt13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12_dt0 = 0;
  out[19] = d2f_dxs12_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dt0_dt1 = 0;
  out[20] = d3f_dxs12_dt0_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dt0_dt12 = 0;
  out[21] = d4f_dxs12_dt0_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dt02 = 0;
  out[22] = d3f_dxs12_dt02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dt02_dt1 = 0;
  out[23] = d4f_dxs12_dt02_dt1;
  const double d4f_dxs12_dt03 = 0;
  out[24] = d4f_dxs12_dt03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs122 = 0;
  out[25] = d2f_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs122_dt1 = 0;
  out[26] = d3f_dxs122_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs122_dt12 = 0;
  out[27] = d4f_dxs122_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs122_dt0 = 0;
  out[28] = d3f_dxs122_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs122_dt0_dt1 = 0;
  out[29] = d4f_dxs122_dt0_dt1;
  const double d4f_dxs122_dt02 = 0;
  out[30] = d4f_dxs122_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs123 = 0;
  out[31] = d3f_dxs123;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs123_dt1 = 0;
  out[32] = d4f_dxs123_dt1;
  const double d4f_dxs123_dt0 = 0;
  out[33] = d4f_dxs123_dt0;
  const double d4f_dxs124 = 0;
  out[34] = d4f_dxs124;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs02 = -_hc0[5]*_t21;
  out[35] = df_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02_dt1 = 0;
  out[36] = d2f_dxs02_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dt12 = 0;
  out[37] = d3f_dxs02_dt12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dt13 = 0;
  out[38] = d4f_dxs02_dt13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02_dt0 = 0;
  out[39] = d2f_dxs02_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dt0_dt1 = 0;
  out[40] = d3f_dxs02_dt0_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dt0_dt12 = 0;
  out[41] = d4f_dxs02_dt0_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dt02 = 0;
  out[42] = d3f_dxs02_dt02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dt02_dt1 = 0;
  out[43] = d4f_dxs02_dt02_dt1;
  const double d4f_dxs02_dt03 = 0;
  out[44] = d4f_dxs02_dt03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02_dxs12 = 0;
  out[45] = d2f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs12_dt1 = 0;
  out[46] = d3f_dxs02_dxs12_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12_dt12 = 0;
  out[47] = d4f_dxs02_dxs12_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs12_dt0 = 0;
  out[48] = d3f_dxs02_dxs12_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12_dt0_dt1 = 0;
  out[49] = d4f_dxs02_dxs12_dt0_dt1;
  const double d4f_dxs02_dxs12_dt02 = 0;
  out[50] = d4f_dxs02_dxs12_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs122 = 0;
  out[51] = d3f_dxs02_dxs122;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs122_dt1 = 0;
  out[52] = d4f_dxs02_dxs122_dt1;
  const double d4f_dxs02_dxs122_dt0 = 0;
  out[53] = d4f_dxs02_dxs122_dt0;
  const double d4f_dxs02_dxs123 = 0;
  out[54] = d4f_dxs02_dxs123;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs022 = 0;
  out[55] = d2f_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs022_dt1 = 0;
  out[56] = d3f_dxs022_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs022_dt12 = 0;
  out[57] = d4f_dxs022_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs022_dt0 = 0;
  out[58] = d3f_dxs022_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs022_dt0_dt1 = 0;
  out[59] = d4f_dxs022_dt0_dt1;
  const double d4f_dxs022_dt02 = 0;
  out[60] = d4f_dxs022_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs022_dxs12 = 0;
  out[61] = d3f_dxs022_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs022_dxs12_dt1 = 0;
  out[62] = d4f_dxs022_dxs12_dt1;
  const double d4f_dxs022_dxs12_dt0 = 0;
  out[63] = d4f_dxs022_dxs12_dt0;
  const double d4f_dxs022_dxs122 = 0;
  out[64] = d4f_dxs022_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs023 = 0;
  out[65] = d3f_dxs023;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs023_dt1 = 0;
  out[66] = d4f_dxs023_dt1;
  const double d4f_dxs023_dt0 = 0;
  out[67] = d4f_dxs023_dt0;
  const double d4f_dxs023_dxs12 = 0;
  out[68] = d4f_dxs023_dxs12;
  const double d4f_dxs024 = 0;
  out[69] = d4f_dxs024;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt2 = -_hc0[15]*_t21;
  out[70] = df_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2_dt1 = 0;
  out[71] = d2f_dxt2_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dt12 = 0;
  out[72] = d3f_dxt2_dt12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dt13 = 0;
  out[73] = d4f_dxt2_dt13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2_dt0 = 0;
  out[74] = d2f_dxt2_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dt0_dt1 = 0;
  out[75] = d3f_dxt2_dt0_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dt0_dt12 = 0;
  out[76] = d4f_dxt2_dt0_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dt02 = 0;
  out[77] = d3f_dxt2_dt02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dt02_dt1 = 0;
  out[78] = d4f_dxt2_dt02_dt1;
  const double d4f_dxt2_dt03 = 0;
  out[79] = d4f_dxt2_dt03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2_dxs12 = 0;
  out[80] = d2f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs12_dt1 = 0;
  out[81] = d3f_dxt2_dxs12_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs12_dt12 = 0;
  out[82] = d4f_dxt2_dxs12_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs12_dt0 = 0;
  out[83] = d3f_dxt2_dxs12_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs12_dt0_dt1 = 0;
  out[84] = d4f_dxt2_dxs12_dt0_dt1;
  const double d4f_dxt2_dxs12_dt02 = 0;
  out[85] = d4f_dxt2_dxs12_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs122 = 0;
  out[86] = d3f_dxt2_dxs122;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs122_dt1 = 0;
  out[87] = d4f_dxt2_dxs122_dt1;
  const double d4f_dxt2_dxs122_dt0 = 0;
  out[88] = d4f_dxt2_dxs122_dt0;
  const double d4f_dxt2_dxs123 = 0;
  out[89] = d4f_dxt2_dxs123;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2_dxs02 = 0;
  out[90] = d2f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs02_dt1 = 0;
  out[91] = d3f_dxt2_dxs02_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs02_dt12 = 0;
  out[92] = d4f_dxt2_dxs02_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs02_dt0 = 0;
  out[93] = d3f_dxt2_dxs02_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs02_dt0_dt1 = 0;
  out[94] = d4f_dxt2_dxs02_dt0_dt1;
  const double d4f_dxt2_dxs02_dt02 = 0;
  out[95] = d4f_dxt2_dxs02_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs02_dxs12 = 0;
  out[96] = d3f_dxt2_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs02_dxs12_dt1 = 0;
  out[97] = d4f_dxt2_dxs02_dxs12_dt1;
  const double d4f_dxt2_dxs02_dxs12_dt0 = 0;
  out[98] = d4f_dxt2_dxs02_dxs12_dt0;
  const double d4f_dxt2_dxs02_dxs122 = 0;
  out[99] = d4f_dxt2_dxs02_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs022 = 0;
  out[100] = d3f_dxt2_dxs022;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs022_dt1 = 0;
  out[101] = d4f_dxt2_dxs022_dt1;
  const double d4f_dxt2_dxs022_dt0 = 0;
  out[102] = d4f_dxt2_dxs022_dt0;
  const double d4f_dxt2_dxs022_dxs12 = 0;
  out[103] = d4f_dxt2_dxs022_dxs12;
  const double d4f_dxt2_dxs023 = 0;
  out[104] = d4f_dxt2_dxs023;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt22 = 0;
  out[105] = d2f_dxt22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt22_dt1 = 0;
  out[106] = d3f_dxt22_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt22_dt12 = 0;
  out[107] = d4f_dxt22_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt22_dt0 = 0;
  out[108] = d3f_dxt22_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt22_dt0_dt1 = 0;
  out[109] = d4f_dxt22_dt0_dt1;
  const double d4f_dxt22_dt02 = 0;
  out[110] = d4f_dxt22_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt22_dxs12 = 0;
  out[111] = d3f_dxt22_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt22_dxs12_dt1 = 0;
  out[112] = d4f_dxt22_dxs12_dt1;
  const double d4f_dxt22_dxs12_dt0 = 0;
  out[113] = d4f_dxt22_dxs12_dt0;
  const double d4f_dxt22_dxs122 = 0;
  out[114] = d4f_dxt22_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt22_dxs02 = 0;
  out[115] = d3f_dxt22_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt22_dxs02_dt1 = 0;
  out[116] = d4f_dxt22_dxs02_dt1;
  const double d4f_dxt22_dxs02_dt0 = 0;
  out[117] = d4f_dxt22_dxs02_dt0;
  const double d4f_dxt22_dxs02_dxs12 = 0;
  out[118] = d4f_dxt22_dxs02_dxs12;
  const double d4f_dxt22_dxs022 = 0;
  out[119] = d4f_dxt22_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt23 = 0;
  out[120] = d3f_dxt23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt23_dt1 = 0;
  out[121] = d4f_dxt23_dt1;
  const double d4f_dxt23_dt0 = 0;
  out[122] = d4f_dxt23_dt0;
  const double d4f_dxt23_dxs12 = 0;
  out[123] = d4f_dxt23_dxs12;
  const double d4f_dxt23_dxs02 = 0;
  out[124] = d4f_dxt23_dxs02;
  const double d4f_dxt24 = 0;
  out[125] = d4f_dxt24;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t17*_t27 + _t31*_t33;
  out[126] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt1 = _t10*_t36 - _t25*_t34;
  out[127] = d2f_dz_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt12 = 0;
  out[128] = d3f_dz_dt12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt13 = 0;
  out[129] = d4f_dz_dt13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt0 = _t29*_t34 + _t3*_t36;
  out[130] = d2f_dz_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt0_dt1 = 0;
  out[131] = d3f_dz_dt0_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt0_dt12 = 0;
  out[132] = d4f_dz_dt0_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt02 = 0;
  out[133] = d3f_dz_dt02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt02_dt1 = 0;
  out[134] = d4f_dz_dt02_dt1;
  const double d4f_dz_dt03 = 0;
  out[135] = d4f_dz_dt03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs12 = -_hc0[1]*_t38 - _hc0[36]*_t21;
  out[136] = d2f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12_dt1 = 0;
  out[137] = d3f_dz_dxs12_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs12_dt12 = 0;
  out[138] = d4f_dz_dxs12_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12_dt0 = 0;
  out[139] = d3f_dz_dxs12_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs12_dt0_dt1 = 0;
  out[140] = d4f_dz_dxs12_dt0_dt1;
  const double d4f_dz_dxs12_dt02 = 0;
  out[141] = d4f_dz_dxs12_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs122 = 0;
  out[142] = d3f_dz_dxs122;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs122_dt1 = 0;
  out[143] = d4f_dz_dxs122_dt1;
  const double d4f_dz_dxs122_dt0 = 0;
  out[144] = d4f_dz_dxs122_dt0;
  const double d4f_dz_dxs123 = 0;
  out[145] = d4f_dz_dxs123;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs02 = -_hc0[39]*_t21 - _hc0[5]*_t38;
  out[146] = d2f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02_dt1 = 0;
  out[147] = d3f_dz_dxs02_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dt12 = 0;
  out[148] = d4f_dz_dxs02_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02_dt0 = 0;
  out[149] = d3f_dz_dxs02_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dt0_dt1 = 0;
  out[150] = d4f_dz_dxs02_dt0_dt1;
  const double d4f_dz_dxs02_dt02 = 0;
  out[151] = d4f_dz_dxs02_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02_dxs12 = 0;
  out[152] = d3f_dz_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs12_dt1 = 0;
  out[153] = d4f_dz_dxs02_dxs12_dt1;
  const double d4f_dz_dxs02_dxs12_dt0 = 0;
  out[154] = d4f_dz_dxs02_dxs12_dt0;
  const double d4f_dz_dxs02_dxs122 = 0;
  out[155] = d4f_dz_dxs02_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs022 = 0;
  out[156] = d3f_dz_dxs022;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs022_dt1 = 0;
  out[157] = d4f_dz_dxs022_dt1;
  const double d4f_dz_dxs022_dt0 = 0;
  out[158] = d4f_dz_dxs022_dt0;
  const double d4f_dz_dxs022_dxs12 = 0;
  out[159] = d4f_dz_dxs022_dxs12;
  const double d4f_dz_dxs023 = 0;
  out[160] = d4f_dz_dxs023;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt2 = -_hc0[15]*_t38;
  out[161] = d2f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2_dt1 = 0;
  out[162] = d3f_dz_dxt2_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dt12 = 0;
  out[163] = d4f_dz_dxt2_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2_dt0 = 0;
  out[164] = d3f_dz_dxt2_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dt0_dt1 = 0;
  out[165] = d4f_dz_dxt2_dt0_dt1;
  const double d4f_dz_dxt2_dt02 = 0;
  out[166] = d4f_dz_dxt2_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2_dxs12 = 0;
  out[167] = d3f_dz_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs12_dt1 = 0;
  out[168] = d4f_dz_dxt2_dxs12_dt1;
  const double d4f_dz_dxt2_dxs12_dt0 = 0;
  out[169] = d4f_dz_dxt2_dxs12_dt0;
  const double d4f_dz_dxt2_dxs122 = 0;
  out[170] = d4f_dz_dxt2_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2_dxs02 = 0;
  out[171] = d3f_dz_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs02_dt1 = 0;
  out[172] = d4f_dz_dxt2_dxs02_dt1;
  const double d4f_dz_dxt2_dxs02_dt0 = 0;
  out[173] = d4f_dz_dxt2_dxs02_dt0;
  const double d4f_dz_dxt2_dxs02_dxs12 = 0;
  out[174] = d4f_dz_dxt2_dxs02_dxs12;
  const double d4f_dz_dxt2_dxs022 = 0;
  out[175] = d4f_dz_dxt2_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt22 = 0;
  out[176] = d3f_dz_dxt22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt22_dt1 = 0;
  out[177] = d4f_dz_dxt22_dt1;
  const double d4f_dz_dxt22_dt0 = 0;
  out[178] = d4f_dz_dxt22_dt0;
  const double d4f_dz_dxt22_dxs12 = 0;
  out[179] = d4f_dz_dxt22_dxs12;
  const double d4f_dz_dxt22_dxs02 = 0;
  out[180] = d4f_dz_dxt22_dxs02;
  const double d4f_dz_dxt23 = 0;
  out[181] = d4f_dz_dxt23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t17*_t44 + _t27*_t47 + _t33*_t46 + _t33*_t52;
  out[182] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt1 = _t10*_t54 + _t42*_t53 + _t52*_t57 + _t56*((0.15e2 / 0.512e3)*_t22*_t3*_t4*_t5 - 0.15e2 / 0.512e3*_t25*_t6);
  out[183] = d3f_dz2_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt12 = 0;
  out[184] = d4f_dz2_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt0 = _t3*_t54 + _t40*_t53 + _t52*_t60 + (0.5e1 / 0.16e2)*_t59;
  out[185] = d3f_dz2_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt0_dt1 = 0;
  out[186] = d4f_dz2_dt0_dt1;
  const double d4f_dz2_dt02 = 0;
  out[187] = d4f_dz2_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs12 = -_hc0[1]*_t62 - _hc0[1]*_t65 - _hc0[36]*_t63 - _hc0[56]*_t21;
  out[188] = d3f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12_dt1 = 0;
  out[189] = d4f_dz2_dxs12_dt1;
  const double d4f_dz2_dxs12_dt0 = 0;
  out[190] = d4f_dz2_dxs12_dt0;
  const double d4f_dz2_dxs122 = 0;
  out[191] = d4f_dz2_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs02 = -_hc0[39]*_t63 - _hc0[5]*_t62 - _hc0[5]*_t65 - _hc0[58]*_t21;
  out[192] = d3f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs02_dt1 = 0;
  out[193] = d4f_dz2_dxs02_dt1;
  const double d4f_dz2_dxs02_dt0 = 0;
  out[194] = d4f_dz2_dxs02_dt0;
  const double d4f_dz2_dxs02_dxs12 = 0;
  out[195] = d4f_dz2_dxs02_dxs12;
  const double d4f_dz2_dxs022 = 0;
  out[196] = d4f_dz2_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt2 = -_hc0[15]*_t62 - _hc0[15]*_t65;
  out[197] = d3f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt2_dt1 = 0;
  out[198] = d4f_dz2_dxt2_dt1;
  const double d4f_dz2_dxt2_dt0 = 0;
  out[199] = d4f_dz2_dxt2_dt0;
  const double d4f_dz2_dxt2_dxs12 = 0;
  out[200] = d4f_dz2_dxt2_dxs12;
  const double d4f_dz2_dxt2_dxs02 = 0;
  out[201] = d4f_dz2_dxt2_dxs02;
  const double d4f_dz2_dxt22 = 0;
  out[202] = d4f_dz2_dxt22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t17*_t71 + _t27*_t75 + _t33*_t74 + _t44*_t76 + _t64*_t83 + _t79*_t80 + _t80*_t88 + _t81*_t82;
  out[203] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt1 = _t10*_t90 + _t10*_t95 + _t56*(_t40*_t91 + _t42*_t91) + _t57*_t93 + _t57*_t98 - _t69*_t89 + _t92*(_t25*_t91 - _t29*_t91) - _t96*_t97;
  out[204] = d4f_dz3_dt1;
  const double d4f_dz3_dt0 = _t100*_t58 + _t3*_t90 + _t3*_t95 + (0.25e2 / 0.32e2)*_t40*_t99 + _t58*_t96 + _t60*_t93 + _t60*_t98 + _t72*_t89;
  out[205] = d4f_dz3_dt0;
  const double d4f_dz3_dxs12 = -_hc0[1]*_t102 - _hc0[36]*_t103 - _hc0[36]*_t108 - _hc0[56]*_t104 - _hc0[66]*_t21 - _t105*_t106 - _t105*_t107 - _t109*_t98;
  out[206] = d4f_dz3_dxs12;
  const double d4f_dz3_dxs02 = -_hc0[39]*_t103 - _hc0[39]*_t108 - _hc0[5]*_t102 - _hc0[58]*_t104 - _hc0[67]*_t21 - _t106*_t110 - _t107*_t110 - _t111*_t98;
  out[207] = d4f_dz3_dxs02;
  const double d4f_dz3_dxt2 = -_hc0[15]*_t102 - _t106*_t112 - _t107*_t112 - _t113*_t98;
  out[208] = d4f_dz3_dxt2;
  const double d4f_dz4 = _t101*_t118 + _t117*(_t115 + _t116) + _t118*_t125 + _t118*_t133 + _t119*_t61 + _t119*_t64 + _t121*_t73 + _t123*_t80 + _t124*_t45 + (0.40e2 / 0.9e1)*_t126*_t81 + _t128*_t129 + _t129*_t137 + _t131*_t30 + _t132*_t45 + _t17*(-0.1e1 / 0.4e1*_hc0[69] - _t115*t0 - _t116*t1) + (0.20e2 / 0.9e1)*_t37*_t71;
  out[209] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t117*_t143 + _t142*_t17;
  out[210] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt1 = -_t144*_t145 + _t146*_t57;
  out[211] = d2f_drs_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt12 = 0;
  out[212] = d3f_drs_dt12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt13 = 0;
  out[213] = d4f_drs_dt13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt0 = -_t145*_t147 + _t146*_t60;
  out[214] = d2f_drs_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt0_dt1 = 0;
  out[215] = d3f_drs_dt0_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt0_dt12 = 0;
  out[216] = d4f_drs_dt0_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt02 = 0;
  out[217] = d3f_drs_dt02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt02_dt1 = 0;
  out[218] = d4f_drs_dt02_dt1;
  const double d4f_drs_dt03 = 0;
  out[219] = d4f_drs_dt03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs12 = -_hc0[1]*_t149 - _hc0[71]*_t21;
  out[220] = d2f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12_dt1 = 0;
  out[221] = d3f_drs_dxs12_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs12_dt12 = 0;
  out[222] = d4f_drs_dxs12_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12_dt0 = 0;
  out[223] = d3f_drs_dxs12_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs12_dt0_dt1 = 0;
  out[224] = d4f_drs_dxs12_dt0_dt1;
  const double d4f_drs_dxs12_dt02 = 0;
  out[225] = d4f_drs_dxs12_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs122 = 0;
  out[226] = d3f_drs_dxs122;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs122_dt1 = 0;
  out[227] = d4f_drs_dxs122_dt1;
  const double d4f_drs_dxs122_dt0 = 0;
  out[228] = d4f_drs_dxs122_dt0;
  const double d4f_drs_dxs123 = 0;
  out[229] = d4f_drs_dxs123;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs02 = -_hc0[5]*_t149 - _hc0[74]*_t21;
  out[230] = d2f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02_dt1 = 0;
  out[231] = d3f_drs_dxs02_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dt12 = 0;
  out[232] = d4f_drs_dxs02_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02_dt0 = 0;
  out[233] = d3f_drs_dxs02_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dt0_dt1 = 0;
  out[234] = d4f_drs_dxs02_dt0_dt1;
  const double d4f_drs_dxs02_dt02 = 0;
  out[235] = d4f_drs_dxs02_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02_dxs12 = 0;
  out[236] = d3f_drs_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs12_dt1 = 0;
  out[237] = d4f_drs_dxs02_dxs12_dt1;
  const double d4f_drs_dxs02_dxs12_dt0 = 0;
  out[238] = d4f_drs_dxs02_dxs12_dt0;
  const double d4f_drs_dxs02_dxs122 = 0;
  out[239] = d4f_drs_dxs02_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs022 = 0;
  out[240] = d3f_drs_dxs022;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs022_dt1 = 0;
  out[241] = d4f_drs_dxs022_dt1;
  const double d4f_drs_dxs022_dt0 = 0;
  out[242] = d4f_drs_dxs022_dt0;
  const double d4f_drs_dxs022_dxs12 = 0;
  out[243] = d4f_drs_dxs022_dxs12;
  const double d4f_drs_dxs023 = 0;
  out[244] = d4f_drs_dxs023;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt2 = -_hc0[15]*_t149 - _hc0[80]*_t21;
  out[245] = d2f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2_dt1 = 0;
  out[246] = d3f_drs_dxt2_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dt12 = 0;
  out[247] = d4f_drs_dxt2_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2_dt0 = 0;
  out[248] = d3f_drs_dxt2_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dt0_dt1 = 0;
  out[249] = d4f_drs_dxt2_dt0_dt1;
  const double d4f_drs_dxt2_dt02 = 0;
  out[250] = d4f_drs_dxt2_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2_dxs12 = 0;
  out[251] = d3f_drs_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs12_dt1 = 0;
  out[252] = d4f_drs_dxt2_dxs12_dt1;
  const double d4f_drs_dxt2_dxs12_dt0 = 0;
  out[253] = d4f_drs_dxt2_dxs12_dt0;
  const double d4f_drs_dxt2_dxs122 = 0;
  out[254] = d4f_drs_dxt2_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2_dxs02 = 0;
  out[255] = d3f_drs_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs02_dt1 = 0;
  out[256] = d4f_drs_dxt2_dxs02_dt1;
  const double d4f_drs_dxt2_dxs02_dt0 = 0;
  out[257] = d4f_drs_dxt2_dxs02_dt0;
  const double d4f_drs_dxt2_dxs02_dxs12 = 0;
  out[258] = d4f_drs_dxt2_dxs02_dxs12;
  const double d4f_drs_dxt2_dxs022 = 0;
  out[259] = d4f_drs_dxt2_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt22 = 0;
  out[260] = d3f_drs_dxt22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt22_dt1 = 0;
  out[261] = d4f_drs_dxt22_dt1;
  const double d4f_drs_dxt22_dt0 = 0;
  out[262] = d4f_drs_dxt22_dt0;
  const double d4f_drs_dxt22_dxs12 = 0;
  out[263] = d4f_drs_dxt22_dxs12;
  const double d4f_drs_dxt22_dxs02 = 0;
  out[264] = d4f_drs_dxt22_dxs02;
  const double d4f_drs_dxt23 = 0;
  out[265] = d4f_drs_dxt23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t117*_t155 + _t152*_t17 + _t153*_t27 + _t154*_t37 + _t156*_t33;
  out[266] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt1 = -_t144*_t160 + _t156*_t57 + _t158*_t25 + _t161*_t57 + _t56*(-_t144*_t159 - _t147*_t159);
  out[267] = d3f_drs_dz_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt12 = 0;
  out[268] = d4f_drs_dz_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt0 = -_t147*_t160 + _t156*_t60 - _t158*_t29 + _t161*_t60 + _t162*_t163;
  out[269] = d3f_drs_dz_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt0_dt1 = 0;
  out[270] = d4f_drs_dz_dt0_dt1;
  const double d4f_drs_dz_dt02 = 0;
  out[271] = d4f_drs_dz_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs12 = -_hc0[1]*_t165 - _hc0[36]*_t149 - _hc0[71]*_t38 - _hc0[91]*_t21 - _t105*_t166;
  out[272] = d3f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12_dt1 = 0;
  out[273] = d4f_drs_dz_dxs12_dt1;
  const double d4f_drs_dz_dxs12_dt0 = 0;
  out[274] = d4f_drs_dz_dxs12_dt0;
  const double d4f_drs_dz_dxs122 = 0;
  out[275] = d4f_drs_dz_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs02 = -_hc0[39]*_t149 - _hc0[5]*_t165 - _hc0[74]*_t38 - _hc0[93]*_t21 - _t110*_t166;
  out[276] = d3f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs02_dt1 = 0;
  out[277] = d4f_drs_dz_dxs02_dt1;
  const double d4f_drs_dz_dxs02_dt0 = 0;
  out[278] = d4f_drs_dz_dxs02_dt0;
  const double d4f_drs_dz_dxs02_dxs12 = 0;
  out[279] = d4f_drs_dz_dxs02_dxs12;
  const double d4f_drs_dz_dxs022 = 0;
  out[280] = d4f_drs_dz_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt2 = -_hc0[15]*_t165 - _hc0[80]*_t38 - _t112*_t166;
  out[281] = d3f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt2_dt1 = 0;
  out[282] = d4f_drs_dz_dxt2_dt1;
  const double d4f_drs_dz_dxt2_dt0 = 0;
  out[283] = d4f_drs_dz_dxt2_dt0;
  const double d4f_drs_dz_dxt2_dxs12 = 0;
  out[284] = d4f_drs_dz_dxt2_dxs12;
  const double d4f_drs_dz_dxt2_dxs02 = 0;
  out[285] = d4f_drs_dz_dxt2_dxs02;
  const double d4f_drs_dz_dxt22 = 0;
  out[286] = d4f_drs_dz_dxt22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t117*_t171 + _t152*_t47 + _t153*_t44 + _t154*_t61 + _t154*_t64 + _t17*_t170 + _t172*_t27 + _t173*_t33 + _t174*_t175 + _t176*_t82 + _t177*_t88;
  out[287] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt1 = _t10*_t187 - _t144*_t179 - _t144*_t186 + _t173*_t57 - _t178*_t42 + _t180*_t57 + _t184*(-_t182 + _t183) - _t185*_t97 + _t188*_t88 + _t56*(-_t138*_t182 + _t138*_t183) + _t92*(_t144*_t91 + _t147*_t91);
  out[288] = d4f_drs_dz2_dt1;
  const double d4f_drs_dz2_dt0 = -_t147*_t179 - _t147*_t186 + (0.5e1 / 0.16e2)*_t155*_t162 + _t173*_t60 - _t178*_t40 + _t180*_t60 + _t185*_t58 + _t187*_t3 + (0.25e2 / 0.96e2)*_t189*_t40 - _t190*_t59 + _t191*_t60;
  out[289] = d4f_drs_dz2_dt0;
  const double d4f_drs_dz2_dxs12 = -_hc0[1]*_t193 - _hc0[101]*_t21 - _hc0[36]*_t194 - _hc0[36]*_t196 - _hc0[56]*_t149 - _hc0[71]*_t62 - _hc0[71]*_t65 - _hc0[91]*_t63 - _t105*_t195 - _t105*_t197 - _t109*_t191;
  out[290] = d4f_drs_dz2_dxs12;
  const double d4f_drs_dz2_dxs02 = -_hc0[102]*_t21 - _hc0[39]*_t194 - _hc0[39]*_t196 - _hc0[5]*_t193 - _hc0[58]*_t149 - _hc0[74]*_t62 - _hc0[74]*_t65 - _hc0[93]*_t63 - _t110*_t195 - _t110*_t197 - _t111*_t191;
  out[291] = d4f_drs_dz2_dxs02;
  const double d4f_drs_dz2_dxt2 = -_hc0[15]*_t193 - _hc0[80]*_t62 - _hc0[80]*_t65 - _t112*_t195 - _t112*_t197 - _t113*_t191;
  out[292] = d4f_drs_dz2_dxt2;
  const double d4f_drs_dz3 = _t101*_t154 + _t117*((0.5e1 / 0.6e1)*_t138*_t3*_t4*_t5*_t66 - _t198*_t69) + _t121*_t171 + _t123*_t177 + _t124*_t155 + _t125*_t154 + (0.10e2 / 0.3e1)*_t126*_t176 + _t131*_t143 + _t132*_t155 + _t133*_t154 + _t137*_t177*_t50 + _t15*_t191*_t83 + _t152*_t75 + _t153*_t71 + _t17*(-0.1e1 / 0.4e1*_hc0[104] + (0.5e1 / 0.6e1)*_t10*_t138*_t4*_t5*_t68*t1 - _t198*_t72*t0) + _t170*_t76 + _t192*_t83 + _t199*_t44 + _t200*_t83 + _t201*_t44 + _t203*_t81 + _t204*_t64 + _t205*_t50;
  out[293] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t117*_t212 + _t142*_t213 + _t17*_t211 + _t177*_t216;
  out[294] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt1 = -_t144*_t220 + _t217*_t218 + _t219*_t57 + _t221*_t57;
  out[295] = d3f_drs2_dt1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt12 = 0;
  out[296] = d4f_drs2_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt0 = -_t147*_t220 + _t218*_t222 + _t219*_t60 + _t221*_t60;
  out[297] = d3f_drs2_dt0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt0_dt1 = 0;
  out[298] = d4f_drs2_dt0_dt1;
  const double d4f_drs2_dt02 = 0;
  out[299] = d4f_drs2_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs12 = -_hc0[1]*_t224 - _hc0[106]*_t21 - _hc0[71]*_t225 - _t105*_t226;
  out[300] = d3f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12_dt1 = 0;
  out[301] = d4f_drs2_dxs12_dt1;
  const double d4f_drs2_dxs12_dt0 = 0;
  out[302] = d4f_drs2_dxs12_dt0;
  const double d4f_drs2_dxs122 = 0;
  out[303] = d4f_drs2_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs02 = -_hc0[108]*_t21 - _hc0[5]*_t224 - _hc0[74]*_t225 - _t110*_t226;
  out[304] = d3f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs02_dt1 = 0;
  out[305] = d4f_drs2_dxs02_dt1;
  const double d4f_drs2_dxs02_dt0 = 0;
  out[306] = d4f_drs2_dxs02_dt0;
  const double d4f_drs2_dxs02_dxs12 = 0;
  out[307] = d4f_drs2_dxs02_dxs12;
  const double d4f_drs2_dxs022 = 0;
  out[308] = d4f_drs2_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt2 = -_hc0[111]*_t21 - _hc0[15]*_t224 - _hc0[80]*_t225 - _t112*_t226;
  out[309] = d3f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2_dt1 = 0;
  out[310] = d4f_drs2_dxt2_dt1;
  const double d4f_drs2_dxt2_dt0 = 0;
  out[311] = d4f_drs2_dxt2_dt0;
  const double d4f_drs2_dxt2_dxs12 = 0;
  out[312] = d4f_drs2_dxt2_dxs12;
  const double d4f_drs2_dxt2_dxs02 = 0;
  out[313] = d4f_drs2_dxt2_dxs02;
  const double d4f_drs2_dxt22 = 0;
  out[314] = d4f_drs2_dxt22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t117*_t232 + _t142*_t172 + _t152*_t213 + _t17*_t229 + _t175*_t202 + _t177*_t237 + _t177*_t239 + _t230*_t27 + _t231*_t37 + _t233*_t33 + _t234*_t235 + _t238*_t33;
  out[315] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt1 = _t10*_t242 + _t184*(_t144*_t243 + _t147*_t243) + _t188*_t239 + _t233*_t57 + _t238*_t57 - _t240*_t25 + _t244*_t57 - _t245*_t246 - _t247*_t97 - _t248*_t249 + _t250*_t57 + _t56*(_t10*_t241 + _t241*_t3);
  out[316] = d4f_drs2_dz_dt1;
  const double d4f_drs2_dz_dt0 = -_t143*_t162*_t190 + (0.5e1 / 0.32e2)*_t162*_t212 + _t233*_t60 + _t238*_t60 + _t240*_t29 + _t242*_t3 + _t244*_t60 - _t246*_t251 + _t247*_t58 - _t249*_t252 + _t250*_t60 + _t253*_t60;
  out[317] = d4f_drs2_dz_dt0;
  const double d4f_drs2_dz_dxs12 = -_hc0[1]*_t255 - _hc0[106]*_t38 - _hc0[116]*_t21 - _hc0[36]*_t224 - _hc0[36]*_t256 - _hc0[71]*_t194 - _hc0[71]*_t196 - _hc0[91]*_t225 - _t109*_t233 - _t109*_t238 - _t109*_t250 - _t109*_t253;
  out[318] = d4f_drs2_dz_dxs12;
  const double d4f_drs2_dz_dxs02 = -_hc0[108]*_t38 - _hc0[117]*_t21 - _hc0[39]*_t224 - _hc0[39]*_t256 - _hc0[5]*_t255 - _hc0[74]*_t194 - _hc0[74]*_t196 - _hc0[93]*_t225 - _t111*_t233 - _t111*_t238 - _t111*_t250 - _t111*_t253;
  out[319] = d4f_drs2_dz_dxs02;
  const double d4f_drs2_dz_dxt2 = -_hc0[111]*_t38 - _hc0[15]*_t255 - _hc0[80]*_t194 - _hc0[80]*_t196 - _t113*_t233 - _t113*_t238 - _t113*_t250 - _t113*_t253;
  out[320] = d4f_drs2_dz_dxt2;
  const double d4f_drs2_dz2 = _t117*(-_t258 - _t259) + _t130*_t143*_t236 + _t137*_t270 + _t155*_t268 + _t155*_t269 + _t164*_t260 + _t17*(-0.1e1 / 0.4e1*_hc0[119] + _t258*t0 + _t259*t1) + _t170*_t213 + _t171*_t216*_t33 + _t174*_t254 + _t175*_t260 + _t176*_t267 + _t191*_t203 + _t192*_t202 + _t200*_t202 + _t205*_t215 + _t229*_t47 + _t230*_t44 + _t231*_t61 + _t231*_t64 + _t233*_t264 + (0.5e1 / 0.9e1)*_t235*_t44 + _t238*_t264 + _t250*_t264 + _t253*_t264 + _t261*_t79 + _t261*_t88 + _t263*(_t262*_t40 + _t262*_t42) + _t265*_t51;
  out[321] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t117*_t277 + _t142*_t278 + _t17*_t276 + _t211*_t279 + _t235*_t283 + _t263*_t281 + _t270*_t286 + _t282*_t82;
  out[322] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt1 = _t10*_t289 + _t10*_t292 + _t188*_t291 + _t188*_t294 - _t217*_t287 - _t245*_t290 - _t248*_t293 + _t288*_t57;
  out[323] = d4f_drs3_dt1;
  const double d4f_drs3_dt0 = -_t222*_t287 - _t251*_t290 - _t252*_t293 + _t288*_t60 + _t289*_t3 + _t292*_t3 + _t295*_t60 + _t296*_t60;
  out[324] = d4f_drs3_dt0;
  const double d4f_drs3_dxs12 = -_hc0[1]*_t298 - _hc0[106]*_t299 - _hc0[121]*_t21 - _hc0[71]*_t300 - _hc0[71]*_t302 - _t105*_t301 - _t109*_t295 - _t109*_t296;
  out[325] = d4f_drs3_dxs12;
  const double d4f_drs3_dxs02 = -_hc0[108]*_t299 - _hc0[122]*_t21 - _hc0[5]*_t298 - _hc0[74]*_t300 - _hc0[74]*_t302 - _t110*_t301 - _t111*_t295 - _t111*_t296;
  out[326] = d4f_drs3_dxs02;
  const double d4f_drs3_dxt2 = -_hc0[111]*_t299 - _hc0[123]*_t21 - _hc0[15]*_t298 - _hc0[80]*_t300 - _hc0[80]*_t302 - _t112*_t301 - _t113*_t295 - _t113*_t296;
  out[327] = d4f_drs3_dxt2;
  const double d4f_drs3_dz = _t117*((0.135e3 / 0.2e1)*_t1*_t22*_t3*_t4*_t5 - _t25*_t303) + _t136*_t309 + _t152*_t278 + _t17*(-0.1e1 / 0.4e1*_hc0[124] + (0.135e3 / 0.2e1)*_t1*_t10*_t24*_t4*_t5*t1 - _t29*_t303*t0) + _t177*_t236*_t286 + _t177*_t281*_t87 + _t199*_t211 + _t201*_t211 + _t204*_t235 + _t212*_t268 + _t212*_t269 + _t216*_t265 + _t229*_t279 + _t233*_t306 + _t234*_t297 + _t238*_t306 + _t250*_t306 + _t253*_t306 + _t254*_t283 + _t263*(_t25*_t307 - _t29*_t307) + _t264*_t282 + (0.5e1 / 0.9e1)*_t276*_t37 + _t277*_t33*_t51 + _t291*_t305 + _t294*_t305 + _t295*_t304 + _t296*_t304 + _t308*((0.9e1 / 0.4e1)*_t138*_t22*_t3*_t4*_t5 - 0.9e1 / 0.4e1*_t150*_t25);
  out[328] = d4f_drs3_dz;
  const double d4f_drs4 = _t117*(-_t311 - _t312) + _t120*_t216*_t277 + _t134*_t309*(_t144*_t317 + _t147*_t317) + (0.40e2 / 0.9e1)*_t142*_t15*_t282 + _t143*_t281*_t286*_t82 + (0.20e2 / 0.9e1)*_t148*_t276 + _t17*(-0.1e1 / 0.4e1*_hc0[125] + _t311*t0 + _t312*t1) + _t223*_t313 + _t235*_t313 + _t263*(_t271*_t314 + _t274*_t314) + _t266*_t297 + _t267*_t295 + _t267*_t296 + _t291*_t315 + _t294*_t315 + _t308*(-_t10*_t316 - _t3*_t316);
  out[329] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_eclda0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);
  const double _t2 = 0.088900000000000007*_t1 + 0.12554100000000001*rs + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = -0.044450000000000003*_t4 - 0.12554100000000001;
  const double _t6 = 0.028576399999999998*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = pow(rs, -0.3e1 / 0.2e1);
  const double _t8 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t9 = -0.088900000000000007*_t4 - 0.25108200000000003;
  const double _t10 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = pow(rs, -0.5e1 / 0.2e1);
  const double _t12 = 0.0012702209800000001*_t7;
  const double _t13 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t14 = -0.13335000000000002*_t4 - 0.37662300000000004;
  const double _t15 = _t13*_t14;
  const double _t16 = _t15*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t17 = _t5*_t7;
#endif

  const double f = -0.028576399999999998/_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t3*_t6;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t10*_t6 - 0.00063511049000000003*_t3*_t7;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t10*_t12 + 0.00095266573499999999*_t11*_t3 - _t12*_t5*_t8 - _t16*_t6;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.00190533147*_t11*_t5*_t8 + 0.0028579972049999998*_t11*_t8*_t9 - 0.0019053314700000002*_t13*_t17*_t9 - _t14*_t6*_t9*(-0.17780000000000001*_t4 - 0.50216400000000005)/pow(_t2, 0.5e1) - 0.0025404419600000001*_t15*_t17 - 0.00190533147*_t16*_t7 - 0.0023816643375000001*_t3/pow(rs, 0.7e1 / 0.2e1) - 8.4691983841500015e-5*_t8/(rs * rs * rs);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_one_minus_g_infty(const xc_func_type *p, double s, double *out) {

  const double _t1 = (s * s);
  const double _t2 = 0.5121034105050326*_t1;
  const double _t3 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t2));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3 + 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = _t6/(_t4 * _t4);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = 0.98343713644082225*_t7;
  const double _t9 = (0.1e1 / (_t4 * _t4 * _t4));
#endif

  const double f = -_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.2560517052525163*_t5*_t6*s;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = -0.32781237881360742*_t1*_t7 + 0.2560517052525163*_t5*_t6;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = 0.75543226738297223*_t6*_t9*(s * s * s) - _t8*s;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = 4.5325936042978334*_t1*_t6*_t9 - _t8 - 2.5145863634604036*_t6*(s * s * s * s)/(_t4 * _t4 * _t4 * _t4);
  out[4] = d4f_ds4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[5];
  scan_one_minus_g_infty(p, s, _hc0);
  double _hc1[5];
  scan_eclda0(p, rs, _hc1);
  const double _t1 = xc_expm1(-34.99391105947565*_hc1[0]);
  const double _t2 = _hc0[0]*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _hc0[1]*_t4;
  const double _t6 = 0.028576399999999998*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
  const double _t8 = (0.1e1 / (_t3 * _t3));
  const double _t9 = (_t1 * _t1);
  const double _t10 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = 0.085729199999999992*_t10;
  const double _t12 = _hc0[1]*_hc0[2];
  const double _t13 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t14 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t15 = (_t1 * _t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _hc0[0]*_hc1[1];
  const double _t18 = _t1 + 0.1e1;
  const double _t19 = 0.99999999999999989*_t18;
  const double _t20 = _t19*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _t19*_t5;
  const double _t22 = _hc0[1]*_t2;
  const double _t23 = _t19*_t22;
  const double _t24 = _hc1[1]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = _hc1[1]*_t20;
  const double _t26 = _t14*_t9;
  const double _t27 = 1.9999999999999998*_t18*_t26*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t28 = _hc1[1]*_t18;
  const double _t29 = _t28*_t8;
  const double _t30 = 5.9999999999999991*_t12;
  const double _t31 = 5.9999999999999991*_t13;
  const double _t32 = _t17*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _hc1[2]*_t20;
  const double _t34 = ((_hc1[1]) * (_hc1[1]));
  const double _t35 = 34.993911059475643*_t34;
  const double _t36 = ((_hc0[0]) * (_hc0[0]));
  const double _t37 = (_t18 * _t18);
  const double _t38 = _t37*_t8;
  const double _t39 = _t36*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _t18*_t5;
  const double _t41 = 69.987822118951286*_t34;
  const double _t42 = _t38*_t41;
  const double _t43 = _hc0[0]*_t42;
  const double _t44 = _t18*_t8;
  const double _t45 = _t22*_t44;
  const double _t46 = _t1*_t41;
  const double _t47 = _t14*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = 209.96346635685387*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _hc0[0]*_t20;
  const double _t50 = _hc0[0]*_t18*_t4;
  const double _t51 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t52 = 1224.573811238492*_t51;
  const double _t53 = 104.98173317842694*_hc1[2];
  const double _t54 = _hc1[1]*_t53;
  const double _t55 = _t14*_t51;
  const double _t56 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t57 = (_t18 * _t18 * _t18);
  const double _t58 = _t56*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = _hc0[1]*_hc1[2];
  const double _t60 = 7347.442867430952*_hc0[1];
  const double _t61 = _t51*_t60;
  const double _t62 = _t36*_t55*_t60;
  const double _t63 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t64 = ((_hc1[2]) * (_hc1[2]));
  const double _t65 = _hc1[2]*_t34;
#endif

  const double f = 0.028576399999999998*xc_log1p(_t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t5*_t6;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = 0.028576399999999998*_hc0[2]*_t1*_t4 - 0.028576399999999998*_t10*_t7;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _hc0[3]*_t4*_t6 - _t11*_t12 + 0.057152799999999997*_t13*_t14*_t15;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = -0.17145839999999998*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*(_t1 * _t1 * _t1 * _t1)*_t16 - 0.11430559999999999*_hc0[1]*_hc0[3]*_t10 - ((_hc0[2]) * (_hc0[2]))*_t11 + 0.34291679999999997*_hc0[2]*_t14*_t15*_t7 + 0.028576399999999998*_hc0[4]*_t1*_t4;
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t17*_t20;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = -_hc1[1]*_t21 + _t23*_t24;
  out[6] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = 0.99999999999999989*_hc0[0]*_hc0[2]*_hc1[1]*_t1*_t18*_t8 - _hc0[2]*_t25 + 1.9999999999999998*_hc1[1]*_t1*_t18*_t7*_t8 - _t17*_t27;
  out[7] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = _hc0[3]*_t19*_t2*_t24 - _hc0[3]*_t25 + _t1*_t29*_t30 + _t15*_t16*_t31*_t32 - _t26*_t28*_t31 - _t26*_t30*_t32;
  out[8] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 34.993911059475643*_hc0[0]*_t18*_t34*_t4 - _hc0[0]*_t33 - _t35*_t39;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc0[1]*_t36*_t46*_t47 - _hc0[1]*_t43 - _hc1[2]*_t21 + _hc1[2]*_t23*_t8 + _t35*_t40 - _t35*_t45;
  out[10] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = 0.99999999999999989*_hc0[0]*_hc0[2]*_hc1[2]*_t1*_t18*_t8 - _hc0[0]*_hc1[2]*_t27 + 279.95128847580514*_hc0[0]*_t1*_t14*_t34*_t37*_t7 + 69.987822118951286*_hc0[0]*_t14*_t18*_t34*_t7*_t9 + 69.987822118951286*_hc0[2]*_t1*_t14*_t34*_t36*_t37 + 34.993911059475643*_hc0[2]*_t18*_t34*_t4 - _hc0[2]*_t2*_t35*_t44 - _hc0[2]*_t33 - _hc0[2]*_t43 + 1.9999999999999998*_hc1[2]*_t1*_t18*_t7*_t8 - _t16*_t34*_t37*_t48*_t7*_t9 - _t42*_t7 - _t44*_t46*_t7;
  out[11] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 104.98173317842694*_hc0[0]*_hc1[1]*_hc1[2]*_t18*_t4 - _hc1[3]*_t49 + 3673.721433715476*_t36*_t37*_t51*_t8 - _t39*_t54 - _t50*_t52 - 2449.147622476984*_t55*_t58;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = _hc0[0]*_t38*_t61 + _hc1[1]*_t1*_t47*_t48*_t59 - _hc1[3]*_t21 + _hc1[3]*_t23*_t8 + _t1*_t16*_t58*_t61 - _t1*_t37*_t62 - 209.96346635685387*_t17*_t38*_t59 - _t22*_t29*_t53 - _t40*_t52 + _t40*_t54 + _t45*_t52 - _t57*_t62;
  out[13] = d4f_drs3_ds;
  const double d4f_drs4 = -257115.76221745746*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t16*(_t18 * _t18 * _t18 * _t18)*_t63 + 139.97564423790257*_hc0[0]*_hc1[1]*_hc1[3]*_t18*_t4 + 42852.627036242913*_hc0[0]*_t18*_t4*_t63 + 104.98173317842694*_hc0[0]*_t18*_t4*_t64 - 139.97564423790257*_hc1[1]*_hc1[3]*_t39 + 22042.328602292855*_hc1[2]*_t34*_t36*_t37*_t8 - _hc1[4]*_t49 + 514231.52443491493*_t14*_t56*_t57*_t63 - 14694.885734861904*_t14*_t58*_t65 - 299968.38925370038*_t39*_t63 - 104.98173317842694*_t39*_t64 - 7347.442867430952*_t50*_t65;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_Gc(const xc_func_type *p, double z, double *out) {

  double _hc0[5];
  f_zeta(p, z, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = 0.1e1 - z;
  const double _t3 = -2.363 + 2.363*M_CBRT2;
  const double _t4 = -_hc0[0]*_t3 + 0.1e1;
  const double _t5 = (z * z);
  const double _t6 = (z * z * z * z);
  const double _t7 = pow(z, 0.6e1);
  const double _t8 = pow(z, 0.8e1);
  const double _t9 = _t5 + _t6 + _t7 + _t8 + pow(z, 0.10e2) + 0.1e1;
  const double _t10 = _t4*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _t3*_t9;
  const double _t12 = _hc0[1]*_t11;
  const double _t13 = _t1*_t2;
  const double _t14 = (z * z * z);
  const double _t15 = pow(z, 0.5e1);
  const double _t16 = pow(z, 0.7e1);
  const double _t17 = 0.4e1*_t14 + 0.6e1*_t15 + 0.8e1*_t16 + 0.10e2*pow(z, 0.9e1) + 0.2e1*z;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = 0.2e1*_t2;
  const double _t19 = _hc0[2]*_t11;
  const double _t20 = _t17*_t4;
  const double _t21 = _hc0[1]*_t3;
  const double _t22 = _t17*_t21;
  const double _t23 = 0.12e2*_t5 + 0.30e2*_t6 + 0.56e2*_t7 + 0.90e2*_t8 + 0.2e1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = 0.3e1*_t2;
  const double _t25 = _hc0[3]*_t11;
  const double _t26 = _t23*_t4;
  const double _t27 = _t21*_t23;
  const double _t28 = _t1*_t24;
  const double _t29 = 0.120e3*_t14 + 0.336e3*_t15 + 0.720e3*_t16 + 0.24e2*z;
  const double _t30 = _hc0[2]*_t3;
  const double _t31 = _t17*_t30;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = 0.12e2*_t2;
  const double _t33 = 0.4e1*_t13;
#endif

  const double f = _t1*_t10*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t1*_t10 + _t1*_t17*_t2*_t4 - _t12*_t13 + _t2*_t4*_t9;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc0[1]*_t1*_t3*_t9 - _t1*_t18*_t22 + _t1*_t2*_t23*_t4 - 0.2e1*_t1*_t20 - 0.2e1*_t10 - _t12*_t18 - _t13*_t19 + 0.2e1*_t17*_t2*_t4;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.6e1*_hc0[1]*_t1*_t17*_t3 + 0.6e1*_hc0[1]*_t3*_t9 + 0.3e1*_hc0[2]*_t1*_t3*_t9 + _t1*_t2*_t29*_t4 - 0.3e1*_t1*_t26 - _t13*_t25 - _t19*_t24 - 0.6e1*_t2*_t22 + 0.3e1*_t2*_t23*_t4 - 0.6e1*_t20 - _t27*_t28 - _t28*_t31;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = 0.12e2*_hc0[1]*_t1*_t23*_t3 + 0.24e2*_hc0[1]*_t17*_t3 + 0.12e2*_hc0[2]*_t1*_t17*_t3 + 0.12e2*_hc0[2]*_t3*_t9 + 0.4e1*_hc0[3]*_t1*_t3*_t9 - _hc0[3]*_t17*_t3*_t33 - _hc0[4]*_t11*_t13 + _t1*_t2*_t4*(0.360e3*_t5 + 0.1680e4*_t6 + 0.5040e4*_t7 + 0.24e2) - 0.4e1*_t1*_t29*_t4 - 0.6e1*_t13*_t23*_t30 - 0.4e1*_t2*_t25 + 0.4e1*_t2*_t29*_t4 - _t21*_t29*_t33 - 0.12e2*_t26 - _t27*_t32 - _t31*_t32;
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_e0(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[15];
  scan_H0(p, rs, s, _hc0);
  double _hc1[5];
  scan_eclda0(p, rs, _hc1);
  double _hc2[5];
  scan_Gc(p, z, _hc2);
  const double _t1 = _hc0[0] + _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc0[5] + _hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[9] + _hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _hc0[12] + _hc1[3];
#endif

  const double f = _hc2[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1]*_hc2[0];
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = _hc0[2]*_hc2[0];
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _hc0[3]*_hc2[0];
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = _hc0[4]*_hc2[0];
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[1]*_t1;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = _hc0[1]*_hc2[1];
  out[6] = d2f_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds2 = _hc0[2]*_hc2[1];
  out[7] = d3f_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_ds3 = _hc0[3]*_hc2[1];
  out[8] = d4f_dz_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[2]*_t1;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_ds = _hc0[1]*_hc2[2];
  out[10] = d3f_dz2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_ds2 = _hc0[2]*_hc2[2];
  out[11] = d4f_dz2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[3]*_t1;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_ds = _hc0[1]*_hc2[3];
  out[13] = d4f_dz3_ds;
  const double d4f_dz4 = _hc2[4]*_t1;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[0]*_t2;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _hc0[6]*_hc2[0];
  out[16] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = _hc0[7]*_hc2[0];
  out[17] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = _hc0[8]*_hc2[0];
  out[18] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[1]*_t2;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_ds = _hc0[6]*_hc2[1];
  out[20] = d3f_drs_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_ds2 = _hc0[7]*_hc2[1];
  out[21] = d4f_drs_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc2[2]*_t2;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_ds = _hc0[6]*_hc2[2];
  out[23] = d4f_drs_dz2_ds;
  const double d4f_drs_dz3 = _hc2[3]*_t2;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[0]*_t3;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc0[10]*_hc2[0];
  out[26] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = _hc0[11]*_hc2[0];
  out[27] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc2[1]*_t3;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_ds = _hc0[10]*_hc2[1];
  out[29] = d4f_drs2_dz_ds;
  const double d4f_drs2_dz2 = _hc2[2]*_t3;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc2[0]*_t4;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = _hc0[13]*_hc2[0];
  out[32] = d4f_drs3_ds;
  const double d4f_drs3_dz = _hc2[1]*_t4;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[0]*(_hc0[14] + _hc1[4]);
  out[34] = d4f_drs4;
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

GPU_DEVICE_FUNCTION static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t3 = _t1/_t2;
  const double _t4 = pow(rs, -0.1e1 / 0.2e1);
  const double _t5 = (0.1e1 / 0.8e1)*_t4;
  const double _t6 = _t3*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = -0.1e1 / 0.2e1*_hc0[5] + (0.1e1 / 0.2e1)*_hc1[5];
  const double _t8 = _t1/(_t2 * _t2);
  const double _t9 = _t5*_t8;
  const double _t10 = _t7*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = -0.1e1 / 0.2e1*_hc0[9] - 0.1e1 / 0.2e1*_hc1[9];
  const double _t12 = _t11*_t9;
  const double _t13 = -_hc0[5] + _hc1[5];
  const double _t14 = _t1/(_t2 * _t2 * _t2);
  const double _t15 = _t13*_t14;
  const double _t16 = _t5*_t7;
  const double _t17 = _t15*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = -0.1e1 / 0.2e1*_hc0[12] + (0.1e1 / 0.2e1)*_hc1[12];
  const double _t19 = _t18*_t9;
  const double _t20 = _t15*_t4;
  const double _t21 = (0.1e1 / 0.4e1)*_t11*_t20;
  const double _t22 = -_hc0[9] - _hc1[9];
  const double _t23 = _t14*_t16;
  const double _t24 = _t22*_t23;
  const double _t25 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t26 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t27 = _t1*_t25*_t26;
  const double _t28 = _t13*_t16;
  const double _t29 = _t27*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = _t18*xt;
  const double _t31 = _t14*_t22;
  const double _t32 = _t11*xt;
  const double _t33 = (0.3e1 / 0.8e1)*_t32*_t4;
  const double _t34 = _t13*_t27;
  const double _t35 = _t1*_t28*xt;
  const double _t36 = _t7*xt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = pow(rs, -0.3e1 / 0.2e1);
  const double _t38 = (0.1e1 / 0.16e2)*_t37;
  const double _t39 = _t3*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = _t38*_t8;
  const double _t41 = _t40*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = _t11*_t40;
  const double _t43 = _t38*_t7;
  const double _t44 = _t15*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = _t43*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = (0.3e1 / 0.32e2)/pow(rs, 0.5e1 / 0.2e1);
  const double _t47 = _t3*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _t46*_t8;
  const double _t49 = _t48*_t7;
  const double _t50 = (0.15e2 / 0.64e2)/pow(rs, 0.7e1 / 0.2e1);
  const double _t51 = _t3*_t50;
#endif

  const double f = _t6*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t6;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = 0;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = 0;
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t10*xt;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t10;
  out[6] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[7] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt3 = 0;
  out[8] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t12*xt + _t17*xt;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t12 + _t17;
  out[10] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt2 = 0;
  out[11] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t19*xt + _t21*xt + _t24*xt + _t29*xt;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxt = _t19 + _t21 + _t24 + _t29;
  out[13] = d4f_dz3_dxt;
  const double d4f_dz4 = (0.3e1 / 0.8e1)*_t20*_t30 + (0.1e1 / 0.4e1)*_t22*_t27*_t36*_t4 + _t23*xt*(-_hc0[12] + _hc1[12]) + _t25*_t35*(-0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9]) + _t31*_t33 + _t33*_t34 + _t9*xt*(-0.1e1 / 0.2e1*_hc0[14] - 0.1e1 / 0.2e1*_hc1[14]) + _t26*_t35*(-0.2e1*_hc0[5] + 0.2e1*_hc1[5])/pow(_t2, 0.5e1);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t39*xt;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t39;
  out[16] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[17] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = 0;
  out[18] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t41*xt;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -_t41;
  out[20] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt2 = 0;
  out[21] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t42*xt - _t44*xt;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxt = -_t42 - _t44;
  out[23] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = -0.1e1 / 0.8e1*_t15*_t32*_t37 - _t30*_t40 - _t31*_t45 - _t34*_t45;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t47*xt;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t47;
  out[26] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = 0;
  out[27] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t49*xt;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxt = _t49;
  out[29] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _t15*_t36*_t46 + _t32*_t48;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t51*xt;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = -_t51;
  out[32] = d4f_drs3_dxt;
  const double d4f_drs3_dz = -_t36*_t50*_t8;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = (0.105e3 / 0.128e3)*_t3*xt/pow(rs, 0.9e1 / 0.2e1);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void mbeta(const xc_func_type *p, double rs, double t, double *out) {

  const double _t1 = 0.0066724550603149224*rs + 0.06672455060314922;
  const double _t2 = 0.17780000000000001*rs + 0.1e1;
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
  const double df_dt = 0;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.17780000000000001*_t1*_t4 + 0.0066724550603149224*_t3;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.063225680000000006*_t1*_t5 - 0.0023727250194479866*_t4;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.033724577712000006*_t1*_t6 + 0.0012656115253735561*_t5;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = 0.023984919668774408*_t1/pow(_t2, 0.5e1) - 0.00090010291684567324*_t6;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[15];
  f_pw(p, rs, z, _hc2);
  double _hc3[15];
  mbeta(p, rs, 0, _hc3);
  const double _t1 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t2 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t3 = (M_PI * M_PI);
  const double _t4 = 0.1e1 - M_LN2;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = _t2*_t6;
  const double _t8 = xc_expm1(-_hc2[0]*_t7);
  const double _t9 = _t6/_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _t8 + 0.1e1;
  const double _t11 = _t10/(_t8 * _t8);
  const double _t12 = _hc2[1]*_t7;
  const double _t13 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t14 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t15 = _t14*_t6;
  const double _t16 = _hc2[0]*_t15;
  const double _t17 = _t13*_t16;
  const double _t18 = -_t12 - _t17;
  const double _t19 = _hc3[0]*_t6;
  const double _t20 = _t11*_t18*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = (_t18 * _t18);
  const double _t22 = _t11*_t19;
  const double _t23 = _t21*_t22;
  const double _t24 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t25 = (_t10 * _t10);
  const double _t26 = _hc2[2]*_t7;
  const double _t27 = -0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9];
  const double _t28 = _t16*_t27;
  const double _t29 = _hc2[1]*_t15;
  const double _t30 = 0.2e1*_t13;
  const double _t31 = pow(_t1, -0.5e1);
  const double _t32 = _t13*_t31;
  const double _t33 = -0.2e1*_hc0[5] + 0.2e1*_hc1[5];
  const double _t34 = _hc2[0]*_t6;
  const double _t35 = _t33*_t34;
  const double _t36 = _t32*_t35;
  const double _t37 = -_t26 - _t28 - _t29*_t30 - _t36;
  const double _t38 = _t22*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = (_t18 * _t18 * _t18);
  const double _t40 = (_t10 * _t10 * _t10)/(_t8 * _t8 * _t8 * _t8);
  const double _t41 = 0.6e1*_t40;
  const double _t42 = _t19*_t39*_t41;
  const double _t43 = -0.2e1*_t12 - 0.2e1*_t17;
  const double _t44 = 0.4e1*_t29;
  const double _t45 = _t31*_t35;
  const double _t46 = -_t13*_t44 - 0.2e1*_t26 - 0.2e1*_t28 - _t30*_t45;
  const double _t47 = _hc2[3]*_t7;
  const double _t48 = -0.3e1 / 0.2e1*_hc0[12] + (0.3e1 / 0.2e1)*_hc1[12];
  const double _t49 = _t16*_t48;
  const double _t50 = _t27*_t29;
  const double _t51 = _hc2[2]*_t15;
  const double _t52 = 0.3e1*_t13;
  const double _t53 = -0.2e1*_hc0[9] - 0.2e1*_hc1[9];
  const double _t54 = _t32*_t34;
  const double _t55 = 0.2e1*_t27;
  const double _t56 = _hc2[1]*_t6;
  const double _t57 = _t32*_t33;
  const double _t58 = 0.3e1*_t57;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = pow(_t1, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = -0.5e1 / 0.2e1*_hc0[5] + (0.5e1 / 0.2e1)*_hc1[5];
  const double _t61 = _t59*_t60;
  const double _t62 = _t13*_t35;
  const double _t63 = -_t45*_t55 - _t47 - _t49 - 0.3e1*_t50 - _t51*_t52 - _t53*_t54 - _t56*_t58 - _t61*_t62;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = (_t18 * _t18 * _t18 * _t18);
  const double _t65 = pow(_t8, -0.5e1);
  const double _t66 = (_t10 * _t10 * _t10 * _t10);
  const double _t67 = -0.3e1*_t12 - 0.3e1*_t17;
  const double _t68 = (_t43 * _t43);
  const double _t69 = (_t37 * _t37);
  const double _t70 = 0.6e1*_t13;
  const double _t71 = -0.3e1*_t26 - 0.3e1*_t28 - _t29*_t70 - 0.3e1*_t36;
  const double _t72 = _t19*_t21*_t41;
  const double _t73 = 0.6e1*_t51;
  const double _t74 = _t34*_t53;
  const double _t75 = _t30*_t74;
  const double _t76 = 0.6e1*_t57;
  const double _t77 = _t35*_t61;
  const double _t78 = -_t13*_t73 - 0.4e1*_t27*_t45 - _t30*_t77 - _t31*_t75 - 0.2e1*_t47 - 0.2e1*_t49 - 0.6e1*_t50 - _t56*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = 0.4e1*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = _t27*_t31;
  const double _t81 = _t33*_t56;
  const double _t82 = _t32*_t53;
  const double _t83 = 0.3e1*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t84 = pow(_t1, -0.7e1);
  const double _t85 = -0.3e1*_hc0[5] + 0.3e1*_hc1[5];
  const double _t86 = _t84*_t85;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t87 = _hc3[0]*_t11;
  const double _t88 = _hc2[5]*_t87;
  const double _t89 = (M_PI * M_PI * M_PI * M_PI);
  const double _t90 = (0.1e1 / (_t4 * _t4));
  const double _t91 = _t2*_t89*_t90;
  const double _t92 = _t88*_t91;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t93 = _t87*_t91;
  const double _t94 = _hc2[6]*_t93;
  const double _t95 = _t89*_t90;
  const double _t96 = _t14*_t95;
  const double _t97 = _t88*_t96;
  const double _t98 = _t11*_t6;
  const double _t99 = _hc3[5]*_t18;
  const double _t100 = _t98*_t99;
  const double _t101 = _t18*_t92;
  const double _t102 = _hc3[0]*_t18;
  const double _t103 = _t24*_t25;
  const double _t104 = 0.2e1*_t103;
  const double _t105 = _hc2[5]*_t91;
  const double _t106 = _t104*_t105;
  const double _t107 = _t102*_t106;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t108 = _hc2[7]*_t93;
  const double _t109 = _t87*_t96;
  const double _t110 = _hc2[6]*_t109;
  const double _t111 = _t88*_t95;
  const double _t112 = _hc3[5]*_t98;
  const double _t113 = _hc3[5]*_t6;
  const double _t114 = _t104*_t21;
  const double _t115 = _t113*_t114;
  const double _t116 = 0.2e1*_t18;
  const double _t117 = _hc2[6]*_t91;
  const double _t118 = 0.4e1*_t103;
  const double _t119 = _t102*_t118;
  const double _t120 = _hc3[0]*_t105;
  const double _t121 = _t114*_t120;
  const double _t122 = _t120*_t41;
  const double _t123 = _t122*_t21;
  const double _t124 = _t18*_t97;
  const double _t125 = _hc2[5]*_t96;
  const double _t126 = _t103*_t125;
  const double _t127 = _t102*_t79;
  const double _t128 = _t104*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t129 = _t111*_t33;
  const double _t130 = _t87*_t95;
  const double _t131 = _t113*_t39;
  const double _t132 = 0.3e1*_t18;
  const double _t133 = 0.3e1*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t134 = 0.6e1*_t103;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t135 = _t102*_t134;
  const double _t136 = _hc3[0]*_t106;
  const double _t137 = 0.24e2*_t65*_t66;
  const double _t138 = _hc3[0]*_t21;
  const double _t139 = _t117*_t134;
  const double _t140 = 0.18e2*_t40;
  const double _t141 = _t138*_t140;
  const double _t142 = _t52*_t97;
  const double _t143 = 0.12e2*_t103;
  const double _t144 = _t126*_t70;
  const double _t145 = _t125*_t13;
  const double _t146 = _hc2[5]*_t95;
  const double _t147 = _t102*_t43;
  const double _t148 = _hc3[0]*_t37;
  const double _t149 = _t6*_t99;
  const double _t150 = _t104*_t46;
  const double _t151 = _t118*_t43;
  const double _t152 = _t102*_t105;
  const double _t153 = _t152*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t154 = _hc2[9]*_t93;
  const double _t155 = _hc3[5]*_t11;
  const double _t156 = 0.2e1*_t155;
  const double _t157 = _t105*_t156;
  const double _t158 = ((_hc2[5]) * (_hc2[5]));
  const double _t159 = _t158*_t87;
  const double _t160 = pow(M_PI, 0.6e1)/(_t4 * _t4 * _t4);
  const double _t161 = _t160*_t59;
  const double _t162 = _t159*_t161;
  const double _t163 = _hc3[0]*_t161;
  const double _t164 = _t158*_t163;
  const double _t165 = _t104*_t164;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t166 = _hc2[10]*_t93;
  const double _t167 = _t156*_t91;
  const double _t168 = _t161*_t88;
  const double _t169 = 0.2e1*_t168;
  const double _t170 = _t118*_t163;
  const double _t171 = _hc2[5]*_t170;
  const double _t172 = _hc2[9]*_t109;
  const double _t173 = _t155*_t96;
  const double _t174 = _hc2[5]*_t173;
  const double _t175 = _t159*_t160;
  const double _t176 = _t175*_t86;
  const double _t177 = _t160*_t86;
  const double _t178 = _hc3[0]*_t158;
  const double _t179 = _t104*_t178;
  const double _t180 = _hc3[9]*_t98;
  const double _t181 = _t105*_t11;
  const double _t182 = _t105*_t118;
  const double _t183 = _t182*_t99;
  const double _t184 = _hc2[9]*_t91;
  const double _t185 = _t102*_t104;
  const double _t186 = _t184*_t185;
  const double _t187 = _t165*_t18;
  const double _t188 = _t164*_t41;
  const double _t189 = _t18*_t188;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t190 = ((_hc2[6]) * (_hc2[6]));
  const double _t191 = _t161*_t87;
  const double _t192 = _hc2[6]*_t177;
  const double _t193 = _t84*(-0.3e1*_hc0[9] - 0.3e1*_hc1[9]);
  const double _t194 = 0.8e1*_t103;
  const double _t195 = _hc2[5]*_hc3[0];
  const double _t196 = _t160*_t179;
  const double _t197 = _t85*(-0.7e1 / 0.2e1*_hc0[5] + (0.7e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.8e1);
  const double _t198 = _t117*_t99;
  const double _t199 = 0.4e1*_t168;
  const double _t200 = _hc2[6]*_t18;
  const double _t201 = _hc2[5]*_t163;
  const double _t202 = _t194*_t201;
  const double _t203 = _hc3[5]*_t182;
  const double _t204 = _hc3[5]*_t40;
  const double _t205 = _hc3[0]*_t184;
  const double _t206 = _t158*_t177;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t207 = _hc2[12]*_t93;
  const double _t208 = _hc3[9]*_t11;
  const double _t209 = 0.3e1*_t208;
  const double _t210 = _t105*_t209;
  const double _t211 = 0.3e1*_t155;
  const double _t212 = _t211*_t91;
  const double _t213 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t214 = pow(M_PI, 0.8e1);
  const double _t215 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t216 = _t214*_t215/pow(_t1, 0.9e1);
  const double _t217 = _t213*_t216;
  const double _t218 = _t217*_t87;
  const double _t219 = 0.3e1*_t168;
  const double _t220 = _t158*_t161;
  const double _t221 = _t134*_t163;
  const double _t222 = _hc2[5]*_t221;
  const double _t223 = _hc2[9]*_t222;
  const double _t224 = _hc3[5]*_t134;
  const double _t225 = _t220*_t224;
  const double _t226 = _hc3[0]*_t217;
  const double _t227 = _t134*_t226;
  const double _t228 = _t226*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t229 = _hc2[5]*_t161;
  const double _t230 = _hc2[6]*_t229;
  const double _t231 = 0.3e1*_t191;
  const double _t232 = _hc2[6]*_hc2[9];
  const double _t233 = _hc3[5]*_t103;
  const double _t234 = _hc2[6]*_t216;
  const double _t235 = _t178*_t234;
  const double _t236 = _t213*_t214*_t215*(-0.9e1 / 0.2e1*_hc0[5] + (0.9e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.10e2);
  const double _t237 = _hc2[9]*_t177;
  const double _t238 = _hc3[0]*_t236;
  const double _t239 = _t184*_t99;
  const double _t240 = 0.3e1*_t11;
  const double _t241 = _hc2[12]*_t91;
  const double _t242 = _t220*_t99;
  const double _t243 = _t18*_t226;
  const double _t244 = 0.4e1*_t155;
  const double _t245 = 0.6e1*_t208;
  const double _t246 = _hc2[9]*_t229;
  const double _t247 = ((_hc2[9]) * (_hc2[9]));
  const double _t248 = pow(M_PI, 0.10e2)*((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))/(pow(_t1, 0.12e2)*pow(_t4, 0.5e1));
  const double _t249 = _hc2[9]*_t216;
  const double _t250 = 0.24e2*_t217;
  const double _t251 = _hc3[0]*_t248;
  const double _t252 = 0.36e2*_t40;
  const double _t253 = _t178*_t249;
#endif

  const double f = _hc3[0]*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t20;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc3[0]*_t21*_t24*_t25*_t3*_t5 - _t23 - _t38;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.2e1*_hc3[0]*_t18*_t24*_t25*_t3*_t37*_t5 + 0.2e1*_hc3[0]*_t18*_t24*_t25*_t3*_t46*_t5 + 0.2e1*_hc3[0]*_t21*_t24*_t25*_t3*_t43*_t5 + 0.2e1*_hc3[0]*_t24*_t25*_t3*_t39*_t5 - _t20*_t37 - _t20*_t46 - _t22*_t39 - _t22*_t63 - _t42;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = 0;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.2e1*_hc3[0]*_t18*_t24*_t25*_t3*_t37*_t43*_t5 + 0.4e1*_hc3[0]*_t18*_t24*_t25*_t3*_t43*_t46*_t5 + 0.4e1*_hc3[0]*_t18*_t24*_t25*_t3*_t5*_t63 + 0.2e1*_hc3[0]*_t18*_t24*_t25*_t3*_t5*_t78 + 0.2e1*_hc3[0]*_t21*_t24*_t25*_t3*_t37*_t5 + 0.4e1*_hc3[0]*_t21*_t24*_t25*_t3*_t46*_t5 + 0.2e1*_hc3[0]*_t21*_t24*_t25*_t3*_t5*_t68 + 0.2e1*_hc3[0]*_t21*_t24*_t25*_t3*_t5*_t71 + 0.2e1*_hc3[0]*_t24*_t25*_t3*_t37*_t46*_t5 + 0.2e1*_hc3[0]*_t24*_t25*_t3*_t39*_t43*_t5 + 0.2e1*_hc3[0]*_t24*_t25*_t3*_t5*_t64 + 0.2e1*_hc3[0]*_t24*_t25*_t3*_t5*_t69 + 0.24e2*_hc3[0]*_t3*_t5*_t64*_t65*_t66 - _t19*_t41*_t64 - 0.2e1*_t20*_t63 - _t20*_t78 - _t22*_t64 - _t22*_t69 - _t22*(-_hc2[2]*_t6*_t76 - _hc2[3]*_t15*_t79 - _hc2[4]*_t7 - _t16*(-0.3e1 / 0.2e1*_hc0[14] - 0.3e1 / 0.2e1*_hc1[14]) - _t27*_t73 - _t44*_t48 - 0.3e1*_t45*_t48 - _t54*(-0.2e1*_hc0[12] + 0.2e1*_hc1[12]) - 0.4e1*_t56*_t82 - _t59*_t62*(-0.5e1 / 0.2e1*_hc0[9] - 0.5e1 / 0.2e1*_hc1[9]) - _t60*_t62*_t86 - _t61*_t75 - _t61*_t79*_t81 - 0.3e1*_t74*_t80 - _t77*_t83 - 0.8e1*_t80*_t81) - _t23*_t37 - _t23*_t46 - _t23*_t71 - _t37*_t72 - _t38*_t46 - _t42*_t43 - _t42*_t67 - _t46*_t72 - _t71*_t72;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc3[5]*_t9 + _t92;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t100 + _t101 - _t107 + _t13*_t97 + _t94;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t107*_t43 + _t108 + _t110*_t30 + _t111*_t57 - _t112*_t21 - _t112*_t37 + _t115 + _t116*_t94 - _t117*_t119 - _t120*_t128 - _t121 + _t123 + _t124*_t30 - _t126*_t127 + _t21*_t92 + _t27*_t97 + _t37*_t92;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_hc2[6]*_t102*_t13*_t143*_t96 + _hc2[6]*_t130*_t58 + _hc2[7]*_t109*_t52 - _hc2[7]*_t135*_t91 + _hc2[8]*_t93 - _t100*_t37 - _t100*_t46 + _t101*_t37 + _t101*_t46 - _t102*_t103*_t146*_t76 + _t104*_t131 - _t107*_t68 + _t108*_t132 + _t110*_t18*_t70 + _t110*_t83 + _t111*_t18*_t58 + _t111*_t82 - _t112*_t39 - _t112*_t63 + _t115*_t43 + _t117*_t141 - _t118*_t152*_t46 - _t120*_t137*_t39 - _t120*_t151*_t37 - _t121*_t43 + _t122*_t39 + _t123*_t43 + _t123*_t67 + _t124*_t83 - _t125*_t135*_t27 + _t128*_t149 - _t128*_t152 + _t129*_t13*_t61 + _t129*_t31*_t55 - _t131*_t41 + _t133*_t21 + _t133*_t37 - _t136*_t39 - _t136*_t63 - _t138*_t139 - _t138*_t144 - _t139*_t147 - _t139*_t148 + _t141*_t145 + _t142*_t21 + _t142*_t37 - _t144*_t147 - _t144*_t148 + _t149*_t150 + _t153*_t37 + _t153*_t46 + _t39*_t92 + _t48*_t97 + _t63*_t92;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc3[9]*_t9 + _t154 + _t157 - _t162 + _t165;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc2[6]*_t167 - _hc2[6]*_t169 + _hc2[6]*_t171 + _t13*_t172 + _t154*_t18 - _t162*_t18 + _t165*_t43 + _t166 + _t174*_t30 - _t176 + _t177*_t179 - _t18*_t180 + 0.2e1*_t181*_t99 - _t183 - _t186 + _t187 - _t189;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc2[10]*_t109*_t30 - _hc2[10]*_t119*_t91 + _hc2[11]*_t93 + _hc2[6]*_t173*_t79 + _hc2[6]*_t202*_t43 + _hc2[7]*_t167 - _hc2[7]*_t169 + _hc2[7]*_t171 - _hc2[9]*_t103*_t127*_t96 + _hc2[9]*_t130*_t57 + _hc3[9]*_t114*_t6 - 0.12e2*_t102*_t206*_t40 + 0.12e2*_t105*_t204*_t21 + _t11*_t125*_t79*_t99 + 0.4e1*_t11*_t198 + _t114*_t164 - _t114*_t205 + _t116*_t166 - _t116*_t176 + _t119*_t206 + _t128*_t164 - _t128*_t205 + _t137*_t164*_t21 + _t138*_t184*_t41 - _t145*_t194*_t99 + _t146*_t155*_t30*_t31*_t33 + _t150*_t164 + _t151*_t177*_t178 + _t154*_t21 + _t154*_t37 + _t157*_t21 + _t157*_t37 - _t162*_t21 - _t162*_t37 + _t165*_t68 + _t170*_t190 + _t172*_t18*_t30 + _t172*_t27 + _t174*_t55 - _t175*_t193 - _t175*_t197 - _t180*_t21 - _t180*_t37 - _t183*_t43 - _t186*_t43 + _t187*_t43 - _t188*_t21 - _t188*_t37 - _t189*_t43 - _t189*_t67 - 0.2e1*_t190*_t191 + _t192*_t194*_t195 - 0.4e1*_t192*_t88 + _t193*_t196 - _t194*_t198 + _t196*_t197 - _t199*_t200 - 0.24e2*_t200*_t201*_t40 + _t200*_t202 - _t203*_t21 - _t203*_t37;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc2[9]*_t212 - _hc2[9]*_t219 + _hc3[12]*_t9 + _t207 + _t210 - _t211*_t220 + _t218 + _t223 + _t225 - _t227 + _t228;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _hc2[10]*_t212 - _hc2[10]*_t219 + _hc2[10]*_t222 + _hc2[12]*_t109*_t13 + _hc2[13]*_t93 - _hc2[9]*_t132*_t168 - _hc2[9]*_t140*_t18*_t201 + _hc2[9]*_t173*_t52 - _hc3[12]*_t18*_t98 - _hc3[9]*_t105*_t134*_t18 - 0.18e2*_t103*_t235 - _t104*_t243 + _t117*_t209 + _t125*_t208*_t52 + _t134*_t195*_t237 - _t134*_t238 - _t134*_t239 + _t134*_t242 - _t137*_t243 + _t140*_t235 - _t140*_t242 + _t140*_t243 - 0.6e1*_t155*_t230 + 0.3e1*_t159*_t234 + _t18*_t207 + _t18*_t210 + _t18*_t218 + _t18*_t223 - _t185*_t241 - _t206*_t211 + _t206*_t224 + _t221*_t232 + _t223*_t43 + _t225*_t43 - _t227*_t43 + _t228*_t67 + 0.12e2*_t230*_t233 - _t231*_t232 + _t236*_t87 - 0.3e1*_t237*_t88 + _t238*_t41 + _t239*_t240 - _t240*_t242;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -_hc2[12]*_t199 + _hc2[12]*_t202 + _hc2[14]*_t93 + 0.4e1*_hc3[12]*_t181 + _hc3[14]*_t9 + _hc3[9]*_t143*_t220 + 0.14e2*_t103*_t251 - 0.36e2*_t103*_t253 + _t137*_t251 - 0.12e2*_t155*_t246 + 0.6e1*_t159*_t249 + _t184*_t245 + _t204*_t250 + _t217*_t244 - _t220*_t245 + _t221*_t247 - _t231*_t247 + 0.24e2*_t233*_t246 - _t233*_t250 + _t241*_t244 - _t248*_t87 - _t251*_t252 + _t252*_t253;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_e0_one_minus_g(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[35];
  A(p, rs, z, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = 0.4e1*_t1;
  const double _t3 = _hc0[0]*_t2;
  const double _t4 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.8e1*_hc0[0];
  const double _t6 = _hc0[1]*_t2 + _t5*t;
  const double _t7 = _t3 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t4 + 0.1e1;
  const double _t10 = _t8*_t9;
  const double _t11 = (0.1e1 / 0.4e1)*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = (_t6 * _t6);
  const double _t13 = (0.1e1 / (_t7 * _t7));
  const double _t14 = _t13*_t9;
  const double _t15 = (0.1e1 / 0.16e2)*_t14;
  const double _t16 = _hc0[1]*t;
  const double _t17 = _hc0[2]*_t2 + 0.16e2*_t16 + _t5;
  const double _t18 = -_t6;
  const double _t19 = _t14*_t18;
  const double _t20 = (0.1e1 / 0.4e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t22 = _t21*_t9;
  const double _t23 = (0.1e1 / 0.64e2)*(_t6 * _t6 * _t6);
  const double _t24 = 0.24e2*_hc0[1] + 0.24e2*_hc0[2]*t + _hc0[3]*_t2;
  const double _t25 = 0.16e2*_hc0[0];
  const double _t26 = 0.8e1*_t1;
  const double _t27 = -_hc0[1]*_t26 - _t25*t;
  const double _t28 = _t12*_t22;
  const double _t29 = (0.1e1 / 0.16e2)*_t28;
  const double _t30 = (0.1e1 / 0.2e1)*_t17;
  const double _t31 = -_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _t14*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t15*_t6;
  const double _t34 = _hc0[2]*_t26 + 0.32e2*_t16 + _t25;
  const double _t35 = _t22*_t27;
  const double _t36 = _t18*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t38 = _t37*_t9;
  const double _t39 = 0.48e2*_hc0[2];
  const double _t40 = 0.24e2*_hc0[0];
  const double _t41 = 0.12e2*_t1;
  const double _t42 = -_hc0[1]*_t41 - _t40*t;
  const double _t43 = _t23*_t38;
  const double _t44 = -_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _t14*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = 0.48e2*_hc0[1];
  const double _t47 = -_t34;
  const double _t48 = (0.1e1 / 0.64e2)*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _t14*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = (0.3e1 / 0.4e1)*_t17;
  const double _t51 = _t27*_t42;
  const double _t52 = _t12*_t38;
  const double _t53 = (0.1e1 / 0.16e2)*_t52;
  const double _t54 = _t18*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _t18*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _t35*_t6;
  const double _t57 = (0.1e1 / 0.2e1)*_t31;
  const double _t58 = (0.1e1 / 0.16e2)*_t17;
  const double _t59 = _t22*_t47;
  const double _t60 = _t18*_t22;
  const double _t61 = _t6*_t60;
  const double _t62 = (0.1e1 / 0.16e2)*_t34;
  const double _t63 = _t38*_t51;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t64 = _t1*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = 0.2e1*_t10;
  const double _t66 = _hc0[5]*_t65;
  const double _t67 = _hc0[5]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = 0.4e1*t;
  const double _t69 = _t10*_t68;
  const double _t70 = _t19*_t68;
  const double _t71 = _hc0[5]*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t72 = _t1*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = 0.2e1*_t72;
  const double _t74 = _hc0[6]*_t1;
  const double _t75 = (0.1e1 / 0.2e1)*_t45;
  const double _t76 = _t14*_t17;
  const double _t77 = (0.1e1 / 0.4e1)*_t67;
  const double _t78 = _t35*_t67;
  const double _t79 = _t22*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = 0.6e1*_t10;
  const double _t81 = _t80*t;
  const double _t82 = 0.6e1*_t19;
  const double _t83 = 0.12e2*_t19*t;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t84 = _t45*t;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = 0.3e1*_hc0[6];
  const double _t86 = _hc0[5]*t;
  const double _t87 = (0.3e1 / 0.8e1)*_t28;
  const double _t88 = 0.3e1*_t72;
  const double _t89 = (0.3e1 / 0.4e1)*_t1;
  const double _t90 = _t45*_t89;
  const double _t91 = 0.6e1*_t49;
  const double _t92 = (0.3e1 / 0.2e1)*_t86;
  const double _t93 = _t14*_t44;
  const double _t94 = (0.3e1 / 0.16e2)*_t28;
  const double _t95 = _t14*_t24;
  const double _t96 = _t1*_t49;
  const double _t97 = _t14*_t50;
  const double _t98 = 0.6e1*_t55;
  const double _t99 = (0.3e1 / 0.4e1)*_t74;
  const double _t100 = _t53*_t67;
  const double _t101 = _t47*_t60;
  const double _t102 = 0.2e1*_t31;
  const double _t103 = _t17*_t60;
  const double _t104 = _t20*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _t22*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t106 = _t105*_t67;
  const double _t107 = _t18*_t63;
  const double _t108 = _t20*_t63;
  const double _t109 = _t36*_t38;
  const double _t110 = _t109*_t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = ((_hc0[5]) * (_hc0[5]));
  const double _t112 = _t111*_t14;
  const double _t113 = (t * t * t * t);
  const double _t114 = 0.5e1*_t113;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = _t113*_t14;
  const double _t116 = 0.10e2*_t115;
  const double _t117 = _hc0[5]*_hc0[6];
  const double _t118 = (t * t * t);
  const double _t119 = 0.20e2*_t118;
  const double _t120 = _hc0[9]*_t1;
  const double _t121 = _t111*_t35;
  const double _t122 = _t111*_t113;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t123 = _t118*_t14;
  const double _t124 = 0.80e2*_t123;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t125 = _hc0[5]*_t116;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t126 = 0.60e2*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t127 = _t1*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t128 = _t113*_t35;
  const double _t129 = 0.20e2*_t128;
  const double _t130 = 0.40e2*_t118;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t131 = (0.1e1 / 0.4e1)*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t132 = (0.5e1 / 0.16e2)*_t52;
  const double _t133 = _t114*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t134 = _t20*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t135 = _t114*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = 0.15e2*_t115;
  const double _t137 = _hc0[5]*_hc0[9];
  const double _t138 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t139 = _t138*_t22;
  const double _t140 = pow(t, 0.6e1);
  const double _t141 = 0.45e2*_t140;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t142 = _t65*t;
  const double _t143 = _hc0[5]*_t136;
  const double _t144 = 0.60e2*_t123;
  const double _t145 = _hc0[9]*_t136;
  const double _t146 = pow(t, 0.5e1);
  const double _t147 = 0.270e3*_t146;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t148 = _t111*_t22;
  const double _t149 = _t1*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t150 = 0.15e2*_t128;
  const double _t151 = (0.15e2 / 0.4e1)*_t105*_t113;
  const double _t152 = _t138*_t38;
  const double _t153 = _t141*_t42;
  const double _t154 = (0.45e2 / 0.4e1)*_t140*_t6;
  const double _t155 = 0.20e2*_t115;
  const double _t156 = 0.585e3*_t38*pow(t, 0.8e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t157 = _hc0[15]*_t65;
  const double _t158 = _hc0[15]*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t159 = (0.3e1 / 0.2e1)*_hc0[15];
  const double _t160 = 0.3e1*_hc0[16];
  const double _t161 = _hc0[15]*t;
  const double _t162 = _t159*t;
  const double _t163 = _hc0[16]*_t1;
  const double _t164 = (0.1e1 / 0.4e1)*_t158;
  const double _t165 = _hc0[16]*_t89;
  const double _t166 = _t158*_t53;
  const double _t167 = _t158*_t35;
  const double _t168 = _t105*_t158;
  const double _t169 = _t109*_t158;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t170 = _hc0[15]*_t14;
  const double _t171 = _hc0[5]*_t114;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t172 = _t119*_t170;
  const double _t173 = _t114*_t170;
  const double _t174 = _t14*_t171;
  const double _t175 = _hc0[15]*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t176 = 0.40e2*_t123;
  const double _t177 = _hc0[15]*_hc0[6];
  const double _t178 = _hc0[5]*_t176;
  const double _t179 = _hc0[6]*_t116;
  const double _t180 = 0.10e2*_t128;
  const double _t181 = _hc0[19]*_t1;
  const double _t182 = _hc0[15]*_hc0[5];
  const double _t183 = _t114*_t14;
  const double _t184 = _hc0[9]*_t183;
  const double _t185 = _t154*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t186 = ((_hc0[15]) * (_hc0[15]));
  const double _t187 = _t14*_t186;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t188 = _hc0[15]*_hc0[16];
  const double _t189 = _t186*_t35;
  const double _t190 = _hc0[15]*_t116;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t191 = _hc0[25]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t192 = _t186*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t193 = _hc0[15]*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t194 = _hc0[15]*_hc0[25];
  const double _t195 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]));
  const double _t196 = _t195*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t197 = _hc0[15]*_t136;
  const double _t198 = _hc0[25]*_t136;
  const double _t199 = _t195*_t38;
#endif

  const double f = -_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t11*_t17 - _t12*_t15 + _t19*_t20;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t11*_t24 - _t17*_t33 - _t18*_t29 + _t19*_t30 + _t22*_t23 - _t27*_t29 + _t31*_t32 - _t33*_t34 + _t35*_t36;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t11*(0.32e2*_hc0[3]*t + _hc0[4]*_t2 + _t39) - _t15*(_t17 * _t17) - _t15*_t17*_t34 + _t17*_t48 - 0.1e1 / 0.8e1*_t17*_t61 + _t18*_t43 + (0.3e1 / 0.4e1)*_t19*_t24 - 0.1e1 / 0.8e1*_t24*_t45 + _t27*_t43 - _t27*_t54 - 0.1e1 / 0.8e1*_t28*_t31 - _t29*_t47 + _t32*_t44 - _t33*(_hc0[3]*_t26 + _t39*t + _t46) + _t34*_t48 - 0.1e1 / 0.8e1*_t34*_t56 + _t36*_t59 + _t36*_t63 - 0.1e1 / 0.256e3*_t38*(_t6 * _t6 * _t6 * _t6) + _t42*_t43 - _t42*_t54 + _t48*(_hc0[2]*_t41 + _t40 + _t46*t) + _t49*_t50 + _t50*_t55 - _t51*_t53 + _t56*_t57 - _t56*_t58 - _t61*_t62;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5]*_t64;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc0[6]*_t64 + _t19*_t67 - _t32*_t67 + _t66*t;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc0[5]*_t70 + _hc0[6]*_t69 + _hc0[6]*_t73 + _hc0[7]*_t64 - _t20*_t78 + _t29*_t67 + _t49*_t67 + _t55*_t67 + _t66 - _t67*_t79 - _t71*t - _t74*_t75 - _t76*_t77;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _hc0[5]*_t82 + _hc0[6]*_t80 + _hc0[6]*_t83 + _hc0[7]*_t81 + _hc0[7]*_t88 - _hc0[7]*_t90 + _hc0[8]*_t64 + _t100*_t27 + _t100*_t42 + _t101*_t67 + _t102*_t78 - _t103*_t77 - _t104*_t67 - _t106*_t57 + _t106*_t58 + _t106*_t62 + _t107*_t67 - _t108*_t67 - _t110*_t27 - _t110*_t42 - _t30*_t78 - _t43*_t67 + _t54*_t67 + 0.3e1*_t55*_t74 - _t56*_t92 - _t56*_t99 - _t61*_t92 - _t61*_t99 + _t67*_t93 - 0.3e1 / 0.2e1*_t71 + _t74*_t94 - _t74*_t97 - _t76*_t92 - _t77*_t95 - _t84*_t85 + _t85*_t96 + _t86*_t87 + _t86*_t91 + _t86*_t98;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[9]*_t1*_t8*_t9 - _t112*_t114;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[10]*_t64 + _hc0[9]*_t65*t + (0.5e1 / 0.4e1)*_t105*_t122 - _t112*_t119 - _t114*_t121 - _t116*_t117 + _t120*_t19 - _t120*_t32;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.2e1*_hc0[10]*_t1*_t13*_t18*_t9 - _hc0[10]*_t127 + 0.4e1*_hc0[10]*_t8*_t9*t + _hc0[11]*_t1*_t8*_t9 + 0.5e1*_hc0[5]*_hc0[6]*_t113*_t21*_t6*_t9 - ((_hc0[6]) * (_hc0[6]))*_t116 - _hc0[7]*_t125 + (0.1e1 / 0.16e2)*_hc0[9]*_t1*_t12*_t21*_t9 + _hc0[9]*_t1*_t13*_t31*_t9 + _hc0[9]*_t1*_t18*_t21*_t27*_t9 + 0.4e1*_hc0[9]*_t13*_t18*_t9*t + 0.2e1*_hc0[9]*_t8*_t9 - _hc0[9]*_t84 + (0.5e1 / 0.4e1)*_t111*_t113*_t17*_t21*_t9 + (0.5e1 / 0.4e1)*_t111*_t113*_t27*_t37*_t6*_t9 + (0.5e1 / 0.4e1)*_t111*_t113*_t37*_t42*_t6*_t9 + 0.10e2*_t111*_t118*_t21*_t6*_t9 - _t111*_t133 - _t111*_t135 - _t112*_t126 - _t117*_t124 - _t117*_t129 - _t120*_t131 - _t120*_t134 - _t120*_t79 - _t121*_t130 - _t122*_t132;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_t64 - _t136*_t137 + _t139*_t141;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = -_hc0[10]*_t143 + _hc0[12]*_t142 - _hc0[12]*_t149 + _hc0[12]*_t72 + _hc0[13]*_t64 + 0.135e3*_hc0[6]*_t140*_t148 - _hc0[6]*_t145 - _t137*_t144 - _t137*_t150 + _t137*_t151 + _t139*_t147 + _t152*_t153 - _t152*_t154;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = -_hc0[12]*_hc0[5]*_t155 + _hc0[14]*_t1*_t8*_t9 - ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t156 - ((_hc0[9]) * (_hc0[9]))*_t136 + 0.270e3*_hc0[9]*_t111*_t140*_t21*_t9;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_t64;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[15]*_t72 + _hc0[16]*_t64 + _t157*t - _t158*_t32;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[15]*_t70 - _hc0[15]*_t84 - _hc0[16]*_t127 + _hc0[16]*_t69 + _hc0[16]*_t73 + _hc0[17]*_t64 - _t131*_t158 - _t134*_t158 + _t157 + _t158*_t29 + _t158*_t49 + _t158*_t55 - _t158*_t79;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc0[15]*_t82 + _hc0[16]*_t80 + _hc0[16]*_t83 + _hc0[17]*_t81 + _hc0[17]*_t88 - _hc0[17]*_t90 + _hc0[18]*_t64 + _t1*_t160*_t55 + _t101*_t158 + _t102*_t167 - _t103*_t164 - _t104*_t158 + _t107*_t158 - _t108*_t158 - _t158*_t43 + _t158*_t54 + _t158*_t93 - _t159*_t45 - _t160*_t84 + _t160*_t96 + _t161*_t87 + _t161*_t91 + _t161*_t98 - _t162*_t56 - _t162*_t61 - _t162*_t76 + _t163*_t94 - _t163*_t97 - _t164*_t95 - _t165*_t56 - _t165*_t61 + _t166*_t27 + _t166*_t42 - _t167*_t30 - _t168*_t57 + _t168*_t58 + _t168*_t62 - _t169*_t27 - _t169*_t42;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[19]*_t1*_t8*_t9 - _t170*_t171;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = (0.5e1 / 0.4e1)*_hc0[15]*_hc0[5]*_t113*_t21*_t6*_t9 - _hc0[16]*_t174 + _hc0[19]*_t1*_t13*_t18*_t9 - _hc0[19]*_t149 + 0.2e1*_hc0[19]*_t8*_t9*t + _hc0[20]*_t1*_t8*_t9 - _hc0[5]*_t172 - _hc0[6]*_t173 - _t171*_t175;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = (0.5e1 / 0.4e1)*_hc0[15]*_hc0[5]*_t113*_t17*_t21*_t9 + (0.5e1 / 0.4e1)*_hc0[15]*_hc0[5]*_t113*_t27*_t37*_t6*_t9 + (0.5e1 / 0.4e1)*_hc0[15]*_hc0[5]*_t113*_t37*_t42*_t6*_t9 + 0.10e2*_hc0[15]*_hc0[5]*_t118*_t21*_t6*_t9 + (0.5e1 / 0.2e1)*_hc0[15]*_hc0[6]*_t113*_t21*_t6*_t9 - _hc0[15]*_t171*_t63 + (0.5e1 / 0.2e1)*_hc0[16]*_hc0[5]*_t113*_t21*_t6*_t9 - _hc0[16]*_hc0[5]*_t180 - _hc0[16]*_t178 - _hc0[16]*_t179 - _hc0[17]*_t174 + (0.1e1 / 0.16e2)*_hc0[19]*_t1*_t12*_t21*_t9 + _hc0[19]*_t1*_t13*_t31*_t9 + _hc0[19]*_t1*_t18*_t21*_t27*_t9 + 0.4e1*_hc0[19]*_t13*_t18*_t9*t + 0.2e1*_hc0[19]*_t8*_t9 - _hc0[19]*_t84 + 0.2e1*_hc0[20]*_t1*_t13*_t18*_t9 - _hc0[20]*_t127 + 0.4e1*_hc0[20]*_t8*_t9*t + _hc0[21]*_t1*_t8*_t9 - _hc0[5]*_t130*_t175 - _hc0[7]*_t173 - _t113*_t132*_t182 - _t131*_t181 - _t133*_t182 - _t134*_t181 - 0.60e2*_t170*_t67 - _t176*_t177 - _t177*_t180 - _t181*_t79;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[15]*_t141*_t148 - _hc0[19]*_t125 + _hc0[22]*_t64 - _hc0[9]*_t173;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = -_hc0[10]*_t173 + 0.90e2*_hc0[15]*_hc0[5]*_hc0[6]*_t140*_t21*_t9 + (0.5e1 / 0.4e1)*_hc0[15]*_hc0[9]*_t113*_t21*_t6*_t9 + 0.45e2*_hc0[15]*_t111*_t140*_t37*_t42*_t9 + 0.270e3*_hc0[15]*_t111*_t146*_t21*_t9 - _hc0[15]*_t111*_t185 + 0.45e2*_hc0[16]*_t111*_t140*_t21*_t9 - _hc0[16]*_t184 + (0.5e1 / 0.2e1)*_hc0[19]*_hc0[5]*_t113*_t21*_t6*_t9 - _hc0[19]*_hc0[5]*_t180 - _hc0[19]*_t178 - _hc0[19]*_t179 - _hc0[20]*_t125 + _hc0[22]*_t1*_t13*_t18*_t9 - _hc0[22]*_t149 + 0.2e1*_hc0[22]*_t8*_t9*t + _hc0[23]*_t1*_t8*_t9 - _hc0[9]*_t114*_t175 - _hc0[9]*_t172;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_hc0[12]*_t173 + 0.135e3*_hc0[15]*_hc0[5]*_hc0[9]*_t140*_t21*_t9 - _hc0[15]*_t138*_t156 + 0.135e3*_hc0[19]*_t111*_t140*_t21*_t9 - _hc0[19]*_t145 - _hc0[22]*_t143 + _hc0[24]*_t1*_t8*_t9;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25]*_t1*_t8*_t9 - _t114*_t187;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[25]*_t1*_t13*_t18*_t9 - _hc0[25]*_t149 + 0.2e1*_hc0[25]*_t8*_t9*t + _hc0[26]*_t1*_t8*_t9 + (0.5e1 / 0.4e1)*_t113*_t186*_t21*_t6*_t9 - _t114*_t189 - _t116*_t188 - _t119*_t187;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.5e1*_hc0[15]*_hc0[16]*_t113*_t21*_t6*_t9 - ((_hc0[16]) * (_hc0[16]))*_t116 - _hc0[17]*_t190 + (0.1e1 / 0.16e2)*_hc0[25]*_t1*_t12*_t21*_t9 + _hc0[25]*_t1*_t13*_t31*_t9 + _hc0[25]*_t1*_t18*_t21*_t27*_t9 + 0.4e1*_hc0[25]*_t13*_t18*_t9*t + 0.2e1*_hc0[25]*_t8*_t9 - _hc0[25]*_t84 + 0.2e1*_hc0[26]*_t1*_t13*_t18*_t9 - _hc0[26]*_t127 + 0.4e1*_hc0[26]*_t8*_t9*t + _hc0[27]*_t1*_t8*_t9 - _t113*_t132*_t186 + (0.5e1 / 0.4e1)*_t113*_t17*_t186*_t21*_t9 + (0.5e1 / 0.4e1)*_t113*_t186*_t27*_t37*_t6*_t9 + (0.5e1 / 0.4e1)*_t113*_t186*_t37*_t42*_t6*_t9 + 0.10e2*_t118*_t186*_t21*_t6*_t9 - _t124*_t188 - _t126*_t187 - _t129*_t188 - _t130*_t189 - _t131*_t191 - _t133*_t186 - _t134*_t191 - _t135*_t186 - _t191*_t79;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[19]*_t190 - _hc0[25]*_t174 + _hc0[28]*_t64 + _hc0[5]*_t141*_t192;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.90e2*_hc0[15]*_hc0[16]*_hc0[5]*_t140*_t21*_t9 + (0.5e1 / 0.2e1)*_hc0[15]*_hc0[19]*_t113*_t21*_t6*_t9 - _hc0[16]*_hc0[19]*_t116 - _hc0[20]*_t190 + (0.5e1 / 0.4e1)*_hc0[25]*_hc0[5]*_t113*_t21*_t6*_t9 - _hc0[25]*_hc0[5]*_t119*_t14 - _hc0[25]*_hc0[6]*_t183 - _hc0[25]*_t171*_t35 - _hc0[26]*_t174 + _hc0[28]*_t1*_t13*_t18*_t9 - _hc0[28]*_t149 + 0.2e1*_hc0[28]*_t8*_t9*t + _hc0[29]*_t1*_t8*_t9 + 0.45e2*_hc0[5]*_t140*_t186*_t37*_t42*_t9 + 0.270e3*_hc0[5]*_t146*_t186*_t21*_t9 - _hc0[5]*_t185*_t186 + 0.45e2*_hc0[6]*_t140*_t186*_t21*_t9 - _t176*_t193 - _t180*_t193;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = 0.180e3*_hc0[15]*_hc0[19]*_hc0[5]*_t140*_t21*_t9 - ((_hc0[19]) * (_hc0[19]))*_t116 - _hc0[22]*_t190 + 0.45e2*_hc0[25]*_t111*_t140*_t21*_t9 - _hc0[25]*_t184 - _hc0[28]*_t125 + _hc0[30]*_t1*_t8*_t9 + 0.45e2*_hc0[9]*_t140*_t186*_t21*_t9 - _t111*_t156*_t186;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[31]*_t64 - _t136*_t194 + _t141*_t196;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.135e3*_hc0[16]*_t140*_t192 - _hc0[16]*_t198 - _hc0[26]*_t197 + _hc0[31]*_t142 - _hc0[31]*_t149 + _hc0[31]*_t72 + _hc0[32]*_t64 - _t144*_t194 + _t147*_t196 - _t150*_t194 + _t151*_t194 + _t153*_t199 - _t154*_t199;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.135e3*_hc0[15]*_hc0[25]*_hc0[5]*_t140*_t21*_t9 + 0.135e3*_hc0[19]*_t140*_t186*_t21*_t9 - _hc0[19]*_t198 - _hc0[28]*_t197 - _hc0[31]*_t174 + _hc0[33]*_t1*_t8*_t9 - _hc0[5]*_t156*_t195;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -((_hc0[15]) * (_hc0[15]) * (_hc0[15]) * (_hc0[15]))*_t156 - _hc0[15]*_hc0[31]*_t155 - ((_hc0[25]) * (_hc0[25]))*_t136 + 0.270e3*_hc0[25]*_t140*_t186*_t21*_t9 + _hc0[34]*_t1*_t8*_t9;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[35];
  A(p, rs, z, t, _hc0);
  double _hc1[15];
  mbeta(p, rs, 0, _hc1);
  double _hc2[35];
  scan_e0_one_minus_g(p, rs, z, t, _hc2);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (M_PI * M_PI);
  const double _t3 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = _hc1[0]*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _t4/((_hc0[0]) * (_hc0[0]));
  const double _t8 = _hc1[0]*_t7;
  const double _t9 = _hc0[1]*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc0[1]*_t8;
  const double _t11 = 0.2e1*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _hc2[0]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _hc1[0]*_t4;
  const double _t14 = _hc2[0]*_t13;
  const double _t15 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t16 = ((_hc0[1]) * (_hc0[1]));
  const double _t17 = _t15*_t16;
  const double _t18 = 0.2e1*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = 0.3e1*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc2[1]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = 0.3e1*_t20;
  const double _t22 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t23 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t24 = _t22*_t23;
  const double _t25 = 0.6e1*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = _hc2[2]*_t8;
  const double _t27 = _hc2[1]*_t13;
  const double _t28 = 0.24e2*_t27;
  const double _t29 = _hc0[1]*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _t13*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = _t15*_t30;
  const double _t32 = pow(_hc0[0], -0.5e1);
  const double _t33 = 0.24e2*_t14*_t32;
  const double _t34 = _hc2[2]*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _t15*_t25;
  const double _t36 = _t16*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = _t14*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _hc2[5]*_t8;
  const double _t39 = _hc0[5]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = 0.2e1*_hc0[6];
  const double _t41 = _hc0[5]*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = _hc0[2]*_t8;
  const double _t43 = 0.3e1*_hc2[6];
  const double _t44 = 0.3e1*_hc0[6];
  const double _t45 = _hc2[5]*_t13;
  const double _t46 = 0.6e1*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _t22*_t30;
  const double _t48 = _hc0[5]*_t47;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = 0.18e2*_t48;
  const double _t50 = 0.18e2*_t27;
  const double _t51 = 0.18e2*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t52 = 0.2e1*_t38;
  const double _t53 = _t14*_t15;
  const double _t54 = ((_hc0[5]) * (_hc0[5]));
  const double _t55 = 0.2e1*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = _hc2[9]*_t8;
  const double _t57 = _hc0[9]*_t8;
  const double _t58 = 0.2e1*_t39;
  const double _t59 = _t22*_t54;
  const double _t60 = 0.6e1*_t59;
  const double _t61 = 0.2e1*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t62 = _hc2[6]*_t8;
  const double _t63 = _hc0[5]*_t15;
  const double _t64 = 0.2e1*_hc0[2];
  const double _t65 = _hc0[5]*_t27;
  const double _t66 = 0.4e1*_t53;
  const double _t67 = _hc2[9]*_t13;
  const double _t68 = 0.12e2*_t27;
  const double _t69 = _hc0[1]*_t59;
  const double _t70 = 0.12e2*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = _t25*_t36;
  const double _t72 = _t25*_t59;
  const double _t73 = 0.3e1*_t39;
  const double _t74 = 0.3e1*_t38;
  const double _t75 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t76 = _t22*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = 0.6e1*_t76;
  const double _t78 = _hc0[1]*_t45;
  const double _t79 = 0.18e2*_t59;
  const double _t80 = _t14*_t59;
  const double _t81 = 0.6e1*_hc0[9];
  const double _t82 = 0.24e2*_t45;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t83 = _hc1[5]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t84 = _hc1[5]*_t7;
  const double _t85 = _hc0[15]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t86 = _hc2[15]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t87 = _hc2[0]*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t88 = _hc0[1]*_t84;
  const double _t89 = 0.2e1*_t88;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = 0.3e1*_t88;
  const double _t91 = 0.3e1*_hc0[16];
  const double _t92 = 0.3e1*_hc2[16];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = _hc2[1]*_t84;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t94 = 0.3e1*_t93;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t95 = _hc2[15]*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t96 = 0.6e1*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t97 = _hc1[5]*_t4;
  const double _t98 = _hc2[0]*_t97;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = _hc0[15]*_hc0[2];
  const double _t100 = 0.18e2*_t47;
  const double _t101 = _hc0[15]*_t36;
  const double _t102 = 0.18e2*_hc0[16];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t103 = _hc2[5]*_t84;
  const double _t104 = _hc0[5]*_t84;
  const double _t105 = 0.6e1*_hc0[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t106 = 0.2e1*_t62;
  const double _t107 = _hc0[6]*_t8;
  const double _t108 = 0.2e1*_t107;
  const double _t109 = 0.12e2*_hc0[15];
  const double _t110 = _t109*_t22;
  const double _t111 = 0.12e2*_t48;
  const double _t112 = _hc0[5]*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = 0.6e1*_t95;
  const double _t114 = 0.2e1*_t103;
  const double _t115 = 0.2e1*_t104;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t116 = _hc0[5]*_t110;
  const double _t117 = _hc0[15]*_t47;
  const double _t118 = _t9*_t97;
  const double _t119 = 0.3e1*_hc0[19];
  const double _t120 = 0.3e1*_t104;
  const double _t121 = 0.3e1*_hc2[19];
  const double _t122 = 0.3e1*_t103;
  const double _t123 = _t112*_t14;
  const double _t124 = 0.18e2*_hc0[15]*_t123;
  const double _t125 = _hc0[19]*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t126 = _hc1[9]*_t5;
  const double _t127 = 0.2e1*_t85;
  const double _t128 = 0.2e1*_hc0[15];
  const double _t129 = ((_hc0[15]) * (_hc0[15]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t130 = _hc1[9]*_t7;
  const double _t131 = 0.2e1*_hc0[16];
  const double _t132 = _t129*_t22;
  const double _t133 = _hc2[0]*_t130;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t134 = 0.4e1*_hc2[16];
  const double _t135 = _hc0[1]*_t130;
  const double _t136 = _t128*_t84;
  const double _t137 = 0.2e1*_hc0[17];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t138 = _hc2[15]*_t84;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t139 = _hc0[1]*_t132;
  const double _t140 = _t109*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t141 = _t132*_t25;
  const double _t142 = 0.2e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t143 = _hc0[5]*_t130;
  const double _t144 = _hc2[19]*_t8;
  const double _t145 = 0.2e1*_hc0[20];
  const double _t146 = _hc0[1]*_t95;
  const double _t147 = 0.6e1*_hc0[25];
  const double _t148 = 0.6e1*_t27;
  const double _t149 = _hc0[5]*_t132;
  const double _t150 = 0.4e1*_hc0[19];
  const double _t151 = 0.2e1*_hc0[22];
  const double _t152 = _t109*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t153 = _hc1[12]*_t5;
  const double _t154 = 0.3e1*_t85;
  const double _t155 = 0.3e1*_hc0[15];
  const double _t156 = 0.3e1*_hc0[25];
  const double _t157 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]));
  const double _t158 = _t157*_t22;
  const double _t159 = _t129*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t160 = _hc1[12]*_t7;
  const double _t161 = 0.3e1*_hc2[15];
  const double _t162 = _t105*_t84;
  const double _t163 = _t130*_t155;
  const double _t164 = _hc2[25]*_t8;
  const double _t165 = 0.6e1*_t138;
  const double _t166 = _hc0[25]*_t8;
  const double _t167 = 0.3e1*_hc0[26];
  const double _t168 = 0.18e2*_t132;
  const double _t169 = _t132*_t14;
  const double _t170 = _hc2[0]*_t160;
  const double _t171 = 0.3e1*_hc0[28];
  const double _t172 = 0.18e2*_t149;
  const double _t173 = 0.4e1*_hc2[31];
  const double _t174 = 0.6e1*_hc2[25];
  const double _t175 = 0.4e1*_hc0[31];
  const double _t176 = 0.24e2*_hc0[15]*_hc0[25]*_t15;
  const double _t177 = 0.24e2*_t158;
  const double _t178 = 0.12e2*_t159;
#endif

  const double f = _hc2[0]*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc2[1]*_t6 - _t8*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_hc0[2]*_t12 - _hc2[1]*_t11 + _hc2[2]*_t6 + _t14*_t18;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t21 - _hc0[3]*_t12 + 0.6e1*_hc1[0]*_hc2[1]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[3]*_t1*_t2*_t3 - _hc2[2]*_t19 - _t24*_t25;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t33 + ((_hc0[2]) * (_hc0[2]))*_t35 - 0.6e1*_hc0[2]*_t26 + _hc0[2]*_t28*_t29 - 0.36e2*_hc0[2]*_t37 - 0.4e1*_hc0[3]*_t20 + 0.8e1*_hc0[3]*_t31 - _hc0[4]*_t12 - 0.4e1*_hc2[3]*_t10 + _hc2[4]*_t6 + 0.12e2*_t17*_t34 - _t24*_t28;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[5]*_t12 + _hc2[5]*_t6;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0.2e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[1]*_t38 - _hc0[6]*_t12 + _hc1[0]*_hc2[6]*_t1*_t2*_t3 - _hc2[1]*_t39;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[2]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t38 - _hc0[7]*_t12 + 0.2e1*_hc1[0]*_hc2[5]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[7]*_t1*_t2*_t3 - _hc2[2]*_t39 - _hc2[6]*_t11 - _t20*_t40 - _t25*_t41;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[2]*_t15*_t2*_t3 + 0.12e2*_hc0[1]*_hc0[6]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[7]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[2]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[2]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t49 + 0.2e1*_hc0[3]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[3]*_t38 + 0.24e2*_hc0[5]*_hc1[0]*_hc2[0]*_t2*_t23*_t3*_t32 - _hc0[7]*_t21 - _hc0[8]*_t12 + 0.6e1*_hc1[0]*_hc2[6]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[8]*_t1*_t2*_t3 - _hc2[3]*_t39 - _hc2[7]*_t19 - _t24*_t46 - _t26*_t44 - _t37*_t51 - _t41*_t50 - _t42*_t43;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[5]*_t52 - _hc0[9]*_t12 + _hc2[9]*_t6 + _t53*_t55;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[1]*_t56 - _hc0[10]*_t12 + 0.4e1*_hc0[5]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[1]*_t15*_t2*_t3*_t54 + _hc1[0]*_hc2[10]*_t1*_t2*_t3 - _hc2[1]*_t57 - _hc2[6]*_t58 - _t30*_t60 - _t38*_t40;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.4e1*_hc0[10]*_t31 - _hc0[10]*_t61 - _hc0[11]*_t12 + 0.4e1*_hc0[2]*_t45*_t63 - _hc0[2]*_t56 - _hc0[2]*_t72 + _hc0[5]*_hc0[7]*_t66 + 0.8e1*_hc0[5]*_hc2[6]*_t13*_t29 + ((_hc0[6]) * (_hc0[6]))*_t66 + 0.8e1*_hc0[6]*_t15*_t65 + 0.8e1*_hc0[6]*_t29*_t45 - 0.24e2*_hc0[6]*_t48 - 0.4e1*_hc0[6]*_t62 - _hc0[7]*_t52 + 0.4e1*_hc0[9]*_t27*_t29 + _hc0[9]*_t53*_t64 - _hc0[9]*_t71 - _hc2[10]*_t11 + _hc2[11]*_t6 - _hc2[2]*_t57 - _hc2[7]*_t58 + _t15*_t34*_t55 + _t16*_t33*_t54 + _t18*_t67 - _t41*_t70 - _t68*_t69;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[12]*_t12 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[9]*_t74 + _hc1[0]*_hc2[12]*_t1*_t2*_t3 + 0.6e1*_hc1[0]*_hc2[5]*_t15*_t2*_t3*_t54 - _hc2[9]*_t73 - _t25*_t76;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = 0.2e1*_hc0[1]*_hc0[12]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[9]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[9]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.24e2*_hc0[1]*_hc1[0]*_hc2[0]*_t2*_t3*_t32*_t75 + 0.6e1*_hc0[10]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[10]*_t74 - _hc0[12]*_t20 - _hc0[13]*_t12 + 0.12e2*_hc0[5]*_hc0[6]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[6]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[9]*_t49 + _hc1[0]*_hc2[13]*_t1*_t2*_t3 + 0.6e1*_hc1[0]*_hc2[6]*_t15*_t2*_t3*_t54 - _hc2[10]*_t73 - _hc2[12]*_t10 - _t27*_t77 - _t43*_t57 - _t44*_t56 - _t51*_t80 - _t78*_t79;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.8e1*_hc0[12]*_hc0[5]*_t53 - 0.4e1*_hc0[12]*_t38 - _hc0[14]*_t12 + ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t33 + ((_hc0[9]) * (_hc0[9]))*_t35 + _hc0[9]*_t63*_t82 - 0.36e2*_hc0[9]*_t80 - 0.4e1*_hc2[12]*_t39 + _hc2[14]*_t6 + 0.12e2*_t15*_t54*_t67 - _t56*_t81 - _t76*_t82;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[15]*_t12 + _hc2[0]*_t83 + _hc2[15]*_t6;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.2e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[15]*_t20 - _hc0[16]*_t12 + _hc1[0]*_hc2[16]*_t1*_t2*_t3 + _hc1[5]*_hc2[1]*_t1*_t2*_t3 - _hc2[15]*_t10 - _t84*_t9;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.4e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[16]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[2]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[15]*_t71 - _hc0[16]*_t61 - _hc0[17]*_t12 - _hc0[2]*_t86 - _hc0[2]*_t87 + 0.2e1*_hc1[0]*_hc2[15]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[17]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[0]*_t15*_t16*_t2*_t3 + _hc1[5]*_hc2[2]*_t1*_t2*_t3 - _hc2[1]*_t89 - _hc2[16]*_t11 - _hc2[2]*_t85;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[2]*_t15*_t2*_t3 + 0.12e2*_hc0[1]*_hc0[16]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[17]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[2]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[2]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[3]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.24e2*_hc0[15]*_hc1[0]*_hc2[0]*_t2*_t23*_t3*_t32 + 0.6e1*_hc0[16]*_hc0[2]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[17]*_t21 - _hc0[18]*_t12 - _hc0[2]*_t94 - _hc0[3]*_t86 - _hc0[3]*_t87 + 0.6e1*_hc1[0]*_hc2[16]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[18]*_t1*_t2*_t3 + 0.6e1*_hc1[5]*_hc2[1]*_t15*_t16*_t2*_t3 + _hc1[5]*_hc2[3]*_t1*_t2*_t3 - _hc2[17]*_t19 - _hc2[2]*_t90 - _hc2[3]*_t85 - _t100*_t99 - _t101*_t50 - _t102*_t37 - _t26*_t91 - _t42*_t92 - _t95*_t96 - _t96*_t98;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0.2e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[15]*_t38 - _hc0[19]*_t12 - _hc0[5]*_t87 + _hc1[0]*_hc2[19]*_t1*_t2*_t3 + _hc1[5]*_hc2[5]*_t1*_t2*_t3 - _hc2[15]*_t39;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[19]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[1]*_t103 + 0.2e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[16]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[16]*_t38 - _hc0[19]*_t20 - _hc0[20]*_t12 - _hc0[6]*_t86 - _hc0[6]*_t87 + _hc1[0]*_hc2[20]*_t1*_t2*_t3 + _hc1[5]*_hc2[6]*_t1*_t2*_t3 - _hc2[1]*_t104 - _hc2[16]*_t39 - _hc2[19]*_t10 - _hc2[6]*_t85 - _t105*_t48;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0.4e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[6]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[16]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[19]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[20]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[16]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[6]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[6]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[1]*_t110*_t65 + 0.2e1*_hc0[15]*_hc0[2]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.24e2*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[0]*_t16*_t2*_t3*_t32 + 0.2e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[2]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[6]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[7]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[16]*_t106 - _hc0[16]*_t111 + 0.2e1*_hc0[17]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[17]*_t38 + 0.2e1*_hc0[19]*_hc0[2]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[19]*_t26 - _hc0[19]*_t71 + 0.2e1*_hc0[2]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.2e1*_hc0[2]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t103 - _hc0[20]*_t61 - _hc0[21]*_t12 - _hc0[6]*_t109*_t47 - _hc0[7]*_t86 - _hc0[7]*_t87 + 0.2e1*_hc1[0]*_hc2[19]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[21]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[5]*_t15*_t16*_t2*_t3 + _hc1[5]*_hc2[7]*_t1*_t2*_t3 - _hc2[16]*_t108 - _hc2[17]*_t39 - _hc2[19]*_t42 - _hc2[2]*_t104 - _hc2[20]*_t11 - _hc2[6]*_t89 - _hc2[7]*_t85 - _t101*_t46 - _t112*_t25*_t99 - _t113*_t41 - _t40*_t93 - 0.6e1*_t41*_t98;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0.4e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[15]*_t56 - _hc0[15]*_t72 + 0.4e1*_hc0[19]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[19]*_t52 - _hc0[22]*_t12 - _hc0[5]*_t114 - _hc0[9]*_t87 + 0.2e1*_hc1[0]*_hc2[15]*_t15*_t2*_t3*_t54 + _hc1[0]*_hc2[22]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[0]*_t15*_t2*_t3*_t54 + _hc1[5]*_hc2[9]*_t1*_t2*_t3 - _hc2[15]*_t57 - _hc2[19]*_t58;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0.24e2*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[0]*_t2*_t3*_t32*_t54 + 0.2e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[9]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[19]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[22]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[19]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[9]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[9]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[10]*_hc0[15]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[10]*_t86 - _hc0[10]*_t87 + 0.4e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[6]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[6]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[9]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[16]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[16]*_t56 - _hc0[16]*_t72 + 0.4e1*_hc0[19]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[19]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[19]*_t106 - _hc0[19]*_t111 + 0.4e1*_hc0[20]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[20]*_t52 - _hc0[22]*_t20 - _hc0[23]*_t12 + 0.4e1*_hc0[5]*_hc0[6]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[5]*_hc0[6]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[6]*_t116*_t14 - _hc0[9]*_t93 + 0.2e1*_hc1[0]*_hc2[16]*_t15*_t2*_t3*_t54 + _hc1[0]*_hc2[23]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[1]*_t15*_t2*_t3*_t54 + _hc1[5]*_hc2[10]*_t1*_t2*_t3 - _hc2[10]*_t85 - _hc2[16]*_t57 - _hc2[19]*_t108 - _hc2[20]*_t58 - _hc2[22]*_t10 - _hc2[6]*_t115 - _hc2[9]*_t88 - _t103*_t40 - _t105*_t27*_t59 - _t113*_t69 - _t116*_t78 - _t117*_t81 - _t118*_t60;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = 0.2e1*_hc0[12]*_hc0[15]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[12]*_t86 - _hc0[12]*_t87 + 0.6e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[9]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[9]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.24e2*_hc0[15]*_hc1[0]*_hc2[0]*_t2*_t3*_t32*_t75 - _hc0[15]*_t45*_t79 + 0.12e2*_hc0[19]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[19]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[22]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[22]*_t74 - _hc0[24]*_t12 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[9]*_t122 - _hc0[9]*_t124 + 0.6e1*_hc1[0]*_hc2[19]*_t15*_t2*_t3*_t54 + _hc1[0]*_hc2[24]*_t1*_t2*_t3 + _hc1[5]*_hc2[12]*_t1*_t2*_t3 + 0.6e1*_hc1[5]*_hc2[5]*_t15*_t2*_t3*_t54 - _hc2[12]*_t85 - _hc2[22]*_t73 - _hc2[9]*_t120 - _t119*_t56 - _t121*_t57 - _t125*_t79 - _t77*_t95 - _t77*_t98;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[25]*_t12 + _hc2[0]*_t126 - _hc2[15]*_t127 + 0.2e1*_hc2[15]*_t83 + _hc2[25]*_t6 - _t128*_t87 + 0.2e1*_t129*_t53;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.4e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[15]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[25]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[16]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[25]*_t20 - _hc0[26]*_t12 + 0.2e1*_hc1[0]*_hc2[1]*_t129*_t15*_t2*_t3 + _hc1[0]*_hc2[26]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[16]*_t1*_t2*_t3 + _hc1[9]*_hc2[1]*_t1*_t2*_t3 - _hc2[15]*_t89 - _hc2[16]*_t127 - _hc2[25]*_t10 - _t128*_t93 - _t130*_t9 - _t131*_t86 - _t131*_t87 - 0.6e1*_t132*_t30;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[16]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[15]*_hc1[5]*_hc2[1]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[16]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[16]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[25]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[26]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.8e1*_hc0[15]*_hc0[16]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[17]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[2]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[2]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*((_hc0[16]) * (_hc0[16]))*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - 0.24e2*_hc0[16]*_t117 - _hc0[16]*_t134*_t8 - 0.4e1*_hc0[16]*_t93 + 0.2e1*_hc0[2]*_hc0[25]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t133 - _hc0[2]*_t141 - _hc0[25]*_t26 - _hc0[25]*_t71 - _hc0[26]*_t61 - _hc0[27]*_t12 + 0.24e2*_hc1[0]*_hc2[0]*_t129*_t16*_t2*_t3*_t32 + 0.2e1*_hc1[0]*_hc2[2]*_t129*_t15*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[25]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[27]*_t1*_t2*_t3 + 0.4e1*_hc1[5]*_hc2[15]*_t15*_t16*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[17]*_t1*_t2*_t3 + 0.2e1*_hc1[9]*_hc2[0]*_t15*_t16*_t2*_t3 + _hc1[9]*_hc2[2]*_t1*_t2*_t3 - 0.2e1*_hc2[1]*_t135 - _hc2[17]*_t127 - _hc2[2]*_t136 - _hc2[25]*_t42 - _hc2[26]*_t11 - _t134*_t88 - _t137*_t86 - _t137*_t87 - _t138*_t64 - _t139*_t68 - _t140*_t95 - _t140*_t98;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0.4e1*_hc0[15]*_hc0[19]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[15]*_t114 + 0.2e1*_hc0[25]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[25]*_t38 - _hc0[28]*_t12 - _hc0[5]*_t133 - _hc0[5]*_t141 + _hc1[0]*_hc2[28]*_t1*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[5]*_t129*_t15*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[19]*_t1*_t2*_t3 + _hc1[9]*_hc2[5]*_t1*_t2*_t3 - _hc2[15]*_t115 - _hc2[19]*_t127 - _hc2[25]*_t39 - _t142*_t86 - _t142*_t87;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.4e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[19]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[15]*_hc1[5]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[19]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[19]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[25]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[28]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.24e2*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[0]*_t129*_t2*_t3*_t32 + 0.2e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[25]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[15]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[5]*_hc1[9]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[16]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[19]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[20]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[16]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[5]*_hc1[5]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[6]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[6]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[19]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[16]*_t109*_t123 - _hc0[16]*_t114 - _hc0[19]*_t109*_t47 + 0.2e1*_hc0[25]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.2e1*_hc0[25]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[25]*_t62 + 0.2e1*_hc0[26]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[26]*_t38 - _hc0[28]*_t20 - _hc0[29]*_t12 - _hc0[6]*_t133 - _hc0[6]*_t141 + _hc1[0]*_hc2[29]*_t1*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[6]*_t129*_t15*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[20]*_t1*_t2*_t3 + _hc1[9]*_hc2[6]*_t1*_t2*_t3 - _hc2[1]*_t143 - _hc2[16]*_t115 - _hc2[16]*_t142*_t8 - _hc2[19]*_t89 - _hc2[20]*_t127 - _hc2[25]*_t107 - _hc2[26]*_t39 - _hc2[28]*_t10 - _hc2[5]*_t135 - _hc2[6]*_t136 - _t116*_t118 - _t116*_t146 - _t131*_t144 - _t138*_t40 - _t139*_t46 - _t142*_t93 - _t145*_t86 - _t145*_t87 - _t147*_t48 - _t148*_t149;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = 0.8e1*_hc0[15]*_hc0[19]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[22]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.8e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[19]*_t15*_t2*_t3 + 0.8e1*_hc0[15]*_hc0[5]*_hc1[5]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[9]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[9]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - 0.24e2*_hc0[15]*_t112*_t125 + 0.4e1*((_hc0[19]) * (_hc0[19]))*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.8e1*_hc0[19]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.8e1*_hc0[19]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[25]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[25]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[25]*_t56 - _hc0[25]*_t72 + 0.4e1*_hc0[28]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[28]*_t52 - _hc0[30]*_t12 - _hc0[9]*_t133 - 0.2e1*_hc0[9]*_t138 - _hc0[9]*_t141 + 0.24e2*_hc1[0]*_hc2[0]*_t129*_t2*_t3*_t32*_t54 + 0.2e1*_hc1[0]*_hc2[25]*_t15*_t2*_t3*_t54 + _hc1[0]*_hc2[30]*_t1*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[9]*_t129*_t15*_t2*_t3 + 0.4e1*_hc1[5]*_hc2[15]*_t15*_t2*_t3*_t54 + 0.2e1*_hc1[5]*_hc2[22]*_t1*_t2*_t3 + 0.2e1*_hc1[9]*_hc2[0]*_t15*_t2*_t3*_t54 + _hc1[9]*_hc2[9]*_t1*_t2*_t3 - 0.4e1*_hc2[19]*_t104 - _hc2[22]*_t127 - _hc2[25]*_t57 - _hc2[28]*_t58 - 0.2e1*_hc2[5]*_t143 - _hc2[9]*_t136 - _t103*_t150 - _t144*_t150 - _t149*_t70 - _t151*_t86 - _t151*_t87 - _t152*_t95 - _t152*_t98;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[15]*_hc0[25]*_t35 - _hc0[31]*_t12 + _hc2[0]*_t153 + 0.3e1*_hc2[15]*_t126 - _hc2[25]*_t154 + 0.3e1*_hc2[25]*_t83 + _hc2[31]*_t6 - _t105*_t138 + _t113*_t159 - _t133*_t155 - _t156*_t86 - _t156*_t87 - _t158*_t25 + 0.6e1*_t159*_t98;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[25]*_t15*_t2*_t3 + 0.12e2*_hc0[1]*_hc0[15]*_hc1[5]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[15]*_hc1[9]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[25]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[25]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[31]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.24e2*_hc0[1]*_hc1[0]*_hc2[0]*_t157*_t2*_t3*_t32 + 0.12e2*_hc0[15]*_hc0[16]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.12e2*_hc0[15]*_hc0[16]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[25]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 - _hc0[15]*_hc0[25]*_t100 + 0.6e1*_hc0[15]*_hc0[26]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[16]*_hc0[25]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[16]*_t165 - _hc0[25]*_t94 - _hc0[31]*_t20 - _hc0[32]*_t12 + 0.6e1*_hc1[0]*_hc2[16]*_t129*_t15*_t2*_t3 + _hc1[0]*_hc2[32]*_t1*_t2*_t3 + _hc1[12]*_hc2[1]*_t1*_t2*_t3 + 0.6e1*_hc1[5]*_hc2[1]*_t129*_t15*_t2*_t3 + 0.3e1*_hc1[5]*_hc2[26]*_t1*_t2*_t3 + 0.3e1*_hc1[9]*_hc2[16]*_t1*_t2*_t3 - _hc2[1]*_t163 - _hc2[16]*_t162 - _hc2[25]*_t90 - _hc2[26]*_t154 - _hc2[31]*_t10 - _t102*_t169 - _t118*_t168 - _t133*_t91 - _t135*_t161 - _t146*_t168 - _t148*_t158 - _t160*_t9 - _t164*_t91 - _t166*_t92 - _t167*_t86 - _t167*_t87;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.12e2*_hc0[15]*_hc0[19]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.12e2*_hc0[15]*_hc0[19]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[25]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[28]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[25]*_t15*_t2*_t3 + 0.12e2*_hc0[15]*_hc0[5]*_hc1[5]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[5]*_hc1[9]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[19]*_hc0[25]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[19]*_t165 + 0.6e1*_hc0[25]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[25]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[25]*_t122 - _hc0[25]*_t124 + 0.2e1*_hc0[31]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[31]*_t38 - _hc0[33]*_t12 + 0.24e2*_hc0[5]*_hc1[0]*_hc2[0]*_t157*_t2*_t3*_t32 - _hc0[5]*_t170 + 0.6e1*_hc1[0]*_hc2[19]*_t129*_t15*_t2*_t3 + _hc1[0]*_hc2[33]*_t1*_t2*_t3 + _hc1[12]*_hc2[5]*_t1*_t2*_t3 + 0.3e1*_hc1[5]*_hc2[28]*_t1*_t2*_t3 + 0.6e1*_hc1[5]*_hc2[5]*_t129*_t15*_t2*_t3 + 0.3e1*_hc1[9]*_hc2[19]*_t1*_t2*_t3 - _hc2[19]*_t162 - _hc2[25]*_t120 - _hc2[28]*_t154 - _hc2[31]*_t39 - _hc2[5]*_t163 - _t119*_t133 - _t119*_t164 - _t121*_t166 - _t125*_t168 - _t143*_t161 - _t158*_t46 - _t171*_t86 - _t171*_t87 - _t172*_t95 - _t172*_t98;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]) * (_hc0[15]))*_t33 + 0.8e1*_hc0[15]*_hc0[31]*_t53 - 0.4e1*_hc0[15]*_t170 + ((_hc0[25]) * (_hc0[25]))*_t35 - 0.12e2*_hc0[25]*_t138 - 0.36e2*_hc0[25]*_t169 - _hc0[34]*_t12 + _hc1[14]*_hc2[0]*_t5 + _hc1[9]*_hc2[0]*_t178*_t4 - _hc2[15]*_t109*_t130 + 0.4e1*_hc2[15]*_t153 + 0.24e2*_hc2[15]*_t159*_t97 - _hc2[25]*_t109*_t84 + _hc2[25]*_t13*_t178 + _hc2[34]*_t6 + _t126*_t174 - _t133*_t147 - _t166*_t174 + _t173*_t83 - _t173*_t85 - _t175*_t86 - _t175*_t87 + _t176*_t95 + _t176*_t98 - _t177*_t95 - _t177*_t98;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[35];
  f2(p, rs, z, t, _hc2);
  const double _t1 = xc_log1p(_hc2[0]);
  const double _t2 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t3 = (_t2 * _t2 * _t2);
  const double _t4 = (0.1e1 / (M_PI * M_PI));
  const double _t5 = 0.1e1 - M_LN2;
  const double _t6 = _t4*_t5;
  const double _t7 = _t3*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _hc2[0] + 0.1e1;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t7*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = ((_hc2[1]) * (_hc2[1]));
  const double _t12 = (0.1e1 / (_t8 * _t8));
  const double _t13 = _t12*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = 0.3e1*_t13;
  const double _t15 = _hc2[1]*_t14;
  const double _t16 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t17 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t18 = _t17*_t7;
  const double _t19 = 0.2e1*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc2[1]*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = 0.6e1*_t7/(_t8 * _t8 * _t8 * _t8);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = (0.3e1 / 0.2e1)*_hc0[5] - 0.3e1 / 0.2e1*_hc1[5];
  const double _t23 = (_t2 * _t2);
  const double _t24 = _t23*_t6;
  const double _t25 = _t1*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = _hc2[5]*_t13;
  const double _t27 = _t22*_t24;
  const double _t28 = _hc2[1]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = 0.2e1*_t13;
  const double _t30 = _hc2[1]*_t29;
  const double _t31 = _t11*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _t27*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t11*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t34 = _hc2[6]*_t14;
  const double _t35 = _t16*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = 0.3e1*_t27;
  const double _t37 = _hc2[1]*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t38 = _t36*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = ((_hc2[5]) * (_hc2[5]));
  const double _t40 = (0.3e1 / 0.2e1)*_hc0[9] + (0.3e1 / 0.2e1)*_hc1[9];
  const double _t41 = _hc0[5] - _hc1[5];
  const double _t42 = _t22*_t41*_t6;
  const double _t43 = _t1*_t2;
  const double _t44 = 0.2e1*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _hc2[9]*_t13;
  const double _t46 = 0.2e1*_t26;
  const double _t47 = _t19*_t39;
  const double _t48 = _t24*_t40;
  const double _t49 = _t27*_t37;
  const double _t50 = 0.2e1*_hc2[5];
  const double _t51 = _t2*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = _t11*_t21;
  const double _t53 = _hc2[2]*_t12;
  const double _t54 = _t27*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _hc2[5]*_t14;
  const double _t56 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t57 = (0.3e1 / 0.2e1)*_hc0[12] - 0.3e1 / 0.2e1*_hc1[12];
  const double _t58 = _hc0[9] + _hc1[9];
  const double _t59 = _t43*_t6;
  const double _t60 = _t22*_t59;
  const double _t61 = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  const double _t62 = _t1*_t42;
  const double _t63 = _t40*_t41;
  const double _t64 = 0.2e1*_t63;
  const double _t65 = _t48*_t9;
  const double _t66 = 0.3e1*_t65;
  const double _t67 = 0.3e1*_t32;
  const double _t68 = _t12*_t39;
  const double _t69 = _t51*_t9;
  const double _t70 = 0.3e1*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = 0.6e1*_hc2[9];
  const double _t72 = _hc2[5]*_t71;
  const double _t73 = _t21*_t56;
  const double _t74 = 0.6e1*_hc2[6];
  const double _t75 = _t18*_t39;
  const double _t76 = _t24*_t57;
  const double _t77 = _t22*_t58;
  const double _t78 = _t2*_t6;
  const double _t79 = _t28*_t78;
  const double _t80 = _t37*_t48;
  const double _t81 = _t42*_t61;
  const double _t82 = _hc2[5]*_t12*_t27;
  const double _t83 = _t17*_t27;
  const double _t84 = _t39*_t83;
  const double _t85 = 0.3e1*_t69;
  const double _t86 = _t37*_t51;
  const double _t87 = 0.4e1*_hc2[12];
  const double _t88 = 0.12e2*_hc2[9];
  const double _t89 = _t1*_t6*_t61;
  const double _t90 = 0.3e1*_t59;
  const double _t91 = _t76*_t9;
  const double _t92 = 0.4e1*_hc2[5];
  const double _t93 = _t77*_t78;
  const double _t94 = _t9*_t92;
  const double _t95 = 0.6e1*_t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = _hc2[15]*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t97 = _hc2[16]*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = _hc2[15]*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = _hc2[2]*_t13;
  const double _t100 = _hc2[6]*_t29;
  const double _t101 = 0.2e1*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _t12*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = _t21*_t39;
  const double _t104 = 0.2e1*_t102;
  const double _t105 = _t12*_t54;
  const double _t106 = _hc2[19]*_t14;
  const double _t107 = 0.6e1*_hc2[19];
  const double _t108 = _hc2[15]*_t9;
  const double _t109 = _hc2[15]*_t12;
  const double _t110 = _t109*_t70;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = ((_hc2[15]) * (_hc2[15]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = _hc2[15]*_t29;
  const double _t113 = _t111*_t19;
  const double _t114 = _t111*_t12;
  const double _t115 = _hc2[15]*_t14;
  const double _t116 = ((_hc2[15]) * (_hc2[15]) * (_hc2[15]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t117 = _t116*_t21;
#endif

  const double f = _t1*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc2[1]*_t10;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc2[2]*_t3*_t4*_t5*_t9 - _t11*_t13;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc2[2]*_t15 + _hc2[3]*_t10 + _t16*_t19;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t21 - ((_hc2[2]) * (_hc2[2]))*_t14 + 0.12e2*_hc2[2]*_t11*_t17*_t3*_t4*_t5 - 0.4e1*_hc2[3]*_t20 + _hc2[4]*_t3*_t4*_t5*_t9;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[5]*_t10 + _t22*_t25;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_hc2[1]*_t26 + _hc2[6]*_t10 + _t27*_t28;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_hc2[2]*_t26 + _hc2[2]*_t32 + _hc2[5]*_t31 - _hc2[6]*_t30 + _hc2[7]*_t10 - _t27*_t33;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0.6e1*_hc2[1]*_hc2[2]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[2]*_t34 - _hc2[2]*_t38 + _hc2[3]*_t22*_t23*_t4*_t5*_t9 - _hc2[3]*_t26 - _hc2[5]*_t35 + 0.6e1*_hc2[6]*_t11*_t17*_t3*_t4*_t5 - _hc2[7]*_t15 + _hc2[8]*_t3*_t4*_t5*_t9 + 0.2e1*_t16*_t17*_t22*_t23*_t4*_t5;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[5]*_t44 + _hc2[9]*_t10 - _t13*_t39 + _t25*_t40 + _t42*_t43;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = -_hc2[1]*_t45 + _hc2[1]*_t47 + _hc2[10]*_t10 + _hc2[6]*_t44 - _hc2[6]*_t46 + _t28*_t48 + _t28*_t51 - _t49*_t50;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.8e1*_hc2[1]*_hc2[5]*_hc2[6]*_t17*_t3*_t4*_t5 - _hc2[10]*_t30 + _hc2[11]*_t3*_t4*_t5*_t9 + 0.2e1*_hc2[2]*_t17*_t3*_t39*_t4*_t5 + _hc2[2]*_t2*_t22*_t4*_t41*_t5*_t9 + _hc2[2]*_t23*_t4*_t40*_t5*_t9 - _hc2[2]*_t45 + 0.4e1*_hc2[5]*_t11*_t17*_t22*_t23*_t4*_t5 - ((_hc2[6]) * (_hc2[6]))*_t29 - 0.4e1*_hc2[6]*_t49 + 0.2e1*_hc2[7]*_t22*_t23*_t4*_t5*_t9 - _hc2[7]*_t46 + 0.2e1*_hc2[9]*_t11*_t17*_t3*_t4*_t5 - _t33*_t48 - _t33*_t51 - _t39*_t52 - _t53*_t54;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[12]*_t10 + _hc2[5]*_t66 - _hc2[9]*_t55 + _hc2[9]*_t67 + _t19*_t56 + _t25*_t57 - _t36*_t68 + _t58*_t60 + _t59*_t64 + _t61*_t62 + _t69*_t70;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc2[1]*_t18*_t72 - _hc2[1]*_t73 + 0.6e1*_hc2[1]*_t84 - _hc2[10]*_t55 + _hc2[10]*_t67 - _hc2[12]*_t20 + _hc2[13]*_t10 + _hc2[6]*_t66 + _hc2[6]*_t85 - _hc2[9]*_t34 - _hc2[9]*_t38 + _t28*_t76 + _t28*_t81 + _t64*_t79 - _t70*_t80 - _t70*_t86 + _t74*_t75 - _t74*_t82 + _t77*_t79;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _hc2[14]*_t10 - ((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_t21 + 0.8e1*_hc2[5]*_t63*_t78*_t9 - ((_hc2[9]) * (_hc2[9]))*_t14 + _t25*((0.3e1 / 0.2e1)*_hc0[14] + (0.3e1 / 0.2e1)*_hc1[14]) - _t26*_t87 + _t32*_t87 + _t40*_t58*_t90 + _t41*_t57*_t90 - _t48*_t95 - _t51*_t95 + 0.8e1*_t56*_t83 + _t60*(_hc0[12] - _hc1[12]) + _t62*((0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9]) + 0.3e1*_t63*_t89 + _t65*_t71 + _t69*_t71 + _t75*_t88 + 0.2e1*_t77*_t89 + _t81*_t94 - _t82*_t88 + _t91*_t92 + _t93*_t94;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[15]*_t10;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc2[15]*_t20 + _hc2[16]*_t3*_t4*_t5*_t9;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc2[15]*_t31 - _hc2[16]*_t30 + _hc2[17]*_t10 - _hc2[2]*_t96;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc2[1]*_hc2[15]*_hc2[2]*_t17*_t3*_t4*_t5 - _hc2[15]*_t35 + 0.6e1*_hc2[16]*_t11*_t17*_t3*_t4*_t5 - _hc2[17]*_t15 + _hc2[18]*_t3*_t4*_t5*_t9 - _hc2[2]*_t97 - _hc2[3]*_t96;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc2[15]*_t26 + _hc2[15]*_t32 + _hc2[19]*_t10;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc2[1]*_hc2[15]*_hc2[5]*_t17*_t3*_t4*_t5 + _hc2[16]*_t22*_t23*_t4*_t5*_t9 - _hc2[16]*_t26 - _hc2[19]*_t20 + _hc2[20]*_t3*_t4*_t5*_t9 - _hc2[6]*_t96 - _t37*_t98;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0.4e1*_hc2[1]*_hc2[15]*_hc2[6]*_t17*_t3*_t4*_t5 + 0.4e1*_hc2[1]*_hc2[16]*_hc2[5]*_t17*_t3*_t4*_t5 + 0.2e1*_hc2[15]*_hc2[2]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[15]*_hc2[5]*_t52 + 0.2e1*_hc2[15]*_t11*_t17*_t22*_t23*_t4*_t5 - _hc2[16]*_t100 - _hc2[16]*_t101 + _hc2[17]*_t22*_t23*_t4*_t5*_t9 - _hc2[17]*_t26 + 0.2e1*_hc2[19]*_t11*_t17*_t3*_t4*_t5 - _hc2[19]*_t99 - _hc2[20]*_t30 + _hc2[21]*_t3*_t4*_t5*_t9 - _hc2[7]*_t96 - _t53*_t98;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc2[15]*_t45 + _hc2[15]*_t47 + _hc2[15]*_t65 + _hc2[15]*_t69 + _hc2[19]*_t44 - _hc2[19]*_t46 + _hc2[22]*_t10 - _t102*_t50;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0.4e1*_hc2[1]*_hc2[15]*_hc2[5]*_t17*_t22*_t23*_t4*_t5 + 0.2e1*_hc2[1]*_hc2[15]*_hc2[9]*_t17*_t3*_t4*_t5 - _hc2[1]*_hc2[15]*_t103 + 0.4e1*_hc2[1]*_hc2[19]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[10]*_t96 + 0.4e1*_hc2[15]*_hc2[5]*_hc2[6]*_t17*_t3*_t4*_t5 - _hc2[15]*_t80 - _hc2[15]*_t86 - _hc2[16]*_t105 + 0.2e1*_hc2[16]*_t17*_t3*_t39*_t4*_t5 + _hc2[16]*_t2*_t22*_t4*_t41*_t5*_t9 + _hc2[16]*_t23*_t4*_t40*_t5*_t9 - _hc2[16]*_t45 - _hc2[19]*_t100 - _hc2[19]*_t101 + 0.2e1*_hc2[20]*_t22*_t23*_t4*_t5*_t9 - _hc2[20]*_t46 - _hc2[22]*_t20 + _hc2[23]*_t3*_t4*_t5*_t9 - _hc2[6]*_t104;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_hc2[12]*_t96 - _hc2[15]*_hc2[9]*_t12*_t36 + _hc2[15]*_t18*_t72 - _hc2[15]*_t73 + 0.6e1*_hc2[15]*_t84 + _hc2[15]*_t91 + _hc2[19]*_t66 + _hc2[19]*_t85 - _hc2[22]*_t55 + _hc2[22]*_t67 + _hc2[24]*_t10 - _hc2[9]*_t106 + _t107*_t75 - _t107*_t82 + _t108*_t64*_t78 + _t108*_t81 + _t108*_t93 - _t110*_t48 - _t110*_t51;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[25]*_t3*_t4*_t5*_t9 - _t111*_t13;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc2[1]*_t113 - _hc2[16]*_t112 - _hc2[25]*_t20 + _hc2[26]*_t10;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_hc2[1]*_hc2[15]*_hc2[16]*_t17*_t3*_t4*_t5 - ((_hc2[16]) * (_hc2[16]))*_t29 - _hc2[17]*_t112 + 0.2e1*_hc2[2]*_t111*_t17*_t3*_t4*_t5 + 0.2e1*_hc2[25]*_t11*_t17*_t3*_t4*_t5 - _hc2[25]*_t99 - _hc2[26]*_t30 + _hc2[27]*_t3*_t4*_t5*_t9 - _t111*_t52;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc2[19]*_t112 - _hc2[25]*_t26 + _hc2[25]*_t32 + _hc2[28]*_t10 + _hc2[5]*_t113 - _t114*_t27;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.4e1*_hc2[1]*_hc2[15]*_hc2[19]*_t17*_t3*_t4*_t5 + 0.2e1*_hc2[1]*_hc2[25]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[1]*_hc2[5]*_t111*_t21 + 0.2e1*_hc2[1]*_t111*_t17*_t22*_t23*_t4*_t5 + 0.4e1*_hc2[15]*_hc2[16]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[16]*_hc2[19]*_t29 - _hc2[16]*_t104 - _hc2[20]*_t112 - _hc2[25]*_hc2[6]*_t13 - _hc2[25]*_t49 + _hc2[26]*_t22*_t23*_t4*_t5*_t9 - _hc2[26]*_t26 - _hc2[28]*_t20 + _hc2[29]*_t3*_t4*_t5*_t9 + 0.2e1*_hc2[6]*_t111*_t17*_t3*_t4*_t5;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = 0.8e1*_hc2[15]*_hc2[19]*_hc2[5]*_t17*_t3*_t4*_t5 - ((_hc2[19]) * (_hc2[19]))*_t29 - 0.4e1*_hc2[19]*_t102 - _hc2[22]*_t112 - _hc2[25]*_t105 + 0.2e1*_hc2[25]*_t17*_t3*_t39*_t4*_t5 + _hc2[25]*_t2*_t22*_t4*_t41*_t5*_t9 + _hc2[25]*_t23*_t4*_t40*_t5*_t9 - _hc2[25]*_t45 + 0.2e1*_hc2[28]*_t22*_t23*_t4*_t5*_t9 - _hc2[28]*_t46 + _hc2[30]*_t3*_t4*_t5*_t9 + 0.4e1*_hc2[5]*_t111*_t17*_t22*_t23*_t4*_t5 + 0.2e1*_hc2[9]*_t111*_t17*_t3*_t4*_t5 - _t103*_t111 - _t114*_t48 - _t114*_t51;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc2[25]*_t115 + _hc2[31]*_t10 + _t116*_t19;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_hc2[1]*_hc2[15]*_hc2[25]*_t17*_t3*_t4*_t5 - _hc2[1]*_t117 + 0.6e1*_hc2[16]*_t111*_t17*_t3*_t4*_t5 - _hc2[25]*_t97 - _hc2[26]*_t115 - _hc2[31]*_t20 + _hc2[32]*_t3*_t4*_t5*_t9;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.6e1*_hc2[15]*_hc2[25]*_hc2[5]*_t17*_t3*_t4*_t5 + 0.6e1*_hc2[19]*_t111*_t17*_t3*_t4*_t5 - _hc2[25]*_t106 - _hc2[25]*_t109*_t36 - _hc2[28]*_t115 + _hc2[31]*_t22*_t23*_t4*_t5*_t9 - _hc2[31]*_t26 + _hc2[33]*_t3*_t4*_t5*_t9 - _hc2[5]*_t117 + 0.2e1*_t116*_t17*_t22*_t23*_t4*_t5;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -((_hc2[15]) * (_hc2[15]) * (_hc2[15]) * (_hc2[15]))*_t21 - ((_hc2[25]) * (_hc2[25]))*_t14 + 0.12e2*_hc2[25]*_t111*_t17*_t3*_t4*_t5 - 0.4e1*_hc2[31]*_t96 + _hc2[34]*_t3*_t4*_t5*_t9;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_grad(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[35];
  tp(p, rs, z, xt, _hc0);
  double _hc1[35];
  fH(p, rs, z, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[5]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _hc0[6]*_hc1[2];
  const double _t5 = 0.2e1*_hc0[1];
  const double _t6 = _hc0[5]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t7 = _hc0[5]*_hc1[4];
  const double _t8 = _hc0[6]*_hc1[3];
  const double _t9 = 0.3e1*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc1[6] + _t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _hc0[1]*_hc1[7];
  const double _t12 = _hc0[9]*_hc1[2];
  const double _t13 = _hc0[1]*_t6 + _t11 + _t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = _hc0[10]*_hc1[2];
  const double _t15 = _hc1[8]*_t1;
  const double _t16 = _hc0[9]*_hc1[3];
  const double _t17 = 0.2e1*_t13;
  const double _t18 = _t1*_t7 + _t15 + _t5*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = _hc0[5]*_hc1[7] + _hc1[10];
  const double _t20 = 0.2e1*_t10;
  const double _t21 = _hc1[7] + _t6;
  const double _t22 = _hc0[5]*_t21 + _t12 + _t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = _hc0[12]*_hc1[2];
  const double _t24 = _hc0[1]*_hc1[11];
  const double _t25 = _hc0[1]*_hc1[8];
  const double _t26 = _hc0[5]*_t25 + _hc0[6]*_hc1[7] + _t24;
  const double _t27 = _hc0[1]*_t7 + _t25 + _t8;
  const double _t28 = _hc0[1]*_t16 + _hc0[5]*_t27 + _hc0[6]*_t21 + _t14 + _t26;
  const double _t29 = _hc0[5]*_hc1[11] + _hc1[13];
  const double _t30 = 0.3e1*_t10;
  const double _t31 = 0.2e1*_hc0[9];
  const double _t32 = _hc0[5]*_hc1[8] + _hc1[11];
  const double _t33 = _hc0[5]*_t32 + _hc0[9]*_hc1[7] + _t29;
  const double _t34 = 0.3e1*_t22;
  const double _t35 = _hc1[8] + _t7;
  const double _t36 = _hc0[5]*_t35 + _t16 + _t32;
  const double _t37 = _hc0[5]*_t36 + _t21*_t31 + _t23 + _t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _hc0[15]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = _hc0[16]*_hc1[2];
  const double _t40 = _hc0[15]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = _hc0[15]*_hc1[4];
  const double _t42 = _hc0[16]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = _hc0[19]*_hc1[2];
  const double _t44 = _hc0[5]*_hc1[17];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = _hc0[20]*_hc1[2];
  const double _t46 = _hc0[6]*_hc1[17];
  const double _t47 = _hc0[19]*_hc1[3];
  const double _t48 = _hc0[5]*_hc1[18];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _hc1[20] + _t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = _hc0[22]*_hc1[2];
  const double _t51 = _hc0[1]*_hc1[21];
  const double _t52 = _hc0[9]*_hc1[17];
  const double _t53 = _hc0[1]*_t48 + _t46 + _t51;
  const double _t54 = _hc0[5]*_hc1[21] + _hc1[23];
  const double _t55 = _hc1[21] + _t48;
  const double _t56 = _hc0[5]*_t55 + _t52 + _t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = _hc1[16] + _t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _hc0[1]*_hc1[17];
  const double _t59 = _hc0[25]*_hc1[2];
  const double _t60 = _hc0[1]*_t40 + _t39 + _t58;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t61 = _hc0[26]*_hc1[2];
  const double _t62 = _hc1[18]*_t1;
  const double _t63 = _hc0[25]*_hc1[3];
  const double _t64 = 0.2e1*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = _hc0[15]*_t21 + _t43 + _t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t66 = _hc0[28]*_hc1[2];
  const double _t67 = _hc0[5]*_hc1[27];
  const double _t68 = _hc1[29] + _t67;
  const double _t69 = 0.2e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _hc0[15]*_hc1[17] + _hc1[26];
  const double _t71 = 0.2e1*_t57;
  const double _t72 = _hc1[17] + _t40;
  const double _t73 = _hc0[15]*_t72 + _t59 + _t70;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t74 = _hc0[1]*_hc1[27];
  const double _t75 = _hc0[31]*_hc1[2];
  const double _t76 = _hc0[1]*_hc1[18];
  const double _t77 = _hc0[15]*_t76 + _hc0[16]*_hc1[17] + _t74;
  const double _t78 = _hc0[15]*_t55 + _hc0[19]*_hc1[17] + _t68;
  const double _t79 = 0.2e1*_hc0[25];
  const double _t80 = _hc0[15]*_hc1[27] + _hc1[32];
  const double _t81 = _hc0[15]*_hc1[18] + _hc1[27];
  const double _t82 = _hc0[15]*_t81 + _hc0[25]*_hc1[17] + _t80;
#endif

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = 0;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = 0;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = 0;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = 0;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = 0;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0;
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_hc1[1];
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[16] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[17] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs13 = 0;
  out[18] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[19] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[20] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs12 = 0;
  out[21] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[22] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dxs1 = 0;
  out[23] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = 0;
  out[24] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc1[2]*_t1;
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[26] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs12 = 0;
  out[27] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[28] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dxs1 = 0;
  out[29] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = 0;
  out[30] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc1[3]*_t2;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4];
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5]*_hc1[1] + _hc1[5];
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
  out[39] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[40] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = 0;
  out[41] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = 0;
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[1]*_hc1[6] + _hc0[1]*_t3 + _hc0[6]*_hc1[1];
  out[45] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[46] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs12 = 0;
  out[47] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = 0;
  out[48] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_dxs1 = 0;
  out[49] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = 0;
  out[50] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc1[7]*_t1 + _t1*_t6 + _t4*_t5;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc1[8]*_t2 + _t2*_t7 + _t8*_t9;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[5]*_hc1[6] + _hc0[5]*_t10 + _hc0[9]*_hc1[1] + _hc1[9];
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = 0;
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = 0;
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = 0;
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc0[1]*_hc1[10] + _hc0[1]*_t12 + _hc0[10]*_hc1[1] + _hc0[5]*_t11 + _hc0[5]*_t13 + _hc0[6]*_hc1[6] + _hc0[6]*_t10;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc0[5]*_t15 + _hc0[5]*_t18 + 0.2e1*_hc0[6]*_t11 + _hc0[6]*_t17 + _hc1[11]*_t1 + _t1*_t16 + _t14*_t5;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_hc1[1] + _hc0[5]*_hc1[10] + _hc0[5]*_t19 + _hc0[5]*_t22 + _hc0[9]*_hc1[6] + _hc0[9]*_t20 + _hc1[12];
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = 0;
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc0[1]*_hc1[13] + _hc0[1]*_t23 + _hc0[10]*_hc1[6] + _hc0[10]*_t20 + _hc0[13]*_hc1[1] + _hc0[5]*_t24 + _hc0[5]*_t26 + _hc0[5]*_t28 + _hc0[6]*_hc1[10] + _hc0[6]*_t19 + _hc0[6]*_t22 + _hc0[9]*_t11 + _hc0[9]*_t17;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[12]*_hc1[6] + _hc0[12]*_t30 + _hc0[14]*_hc1[1] + _hc0[5]*_hc1[13] + _hc0[5]*_t29 + _hc0[5]*_t33 + _hc0[5]*_t37 + _hc0[9]*_hc1[10] + _hc0[9]*_t34 + _hc1[14] + _t19*_t31;
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_hc1[1] + _hc1[15];
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[71] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[72] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[73] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[74] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[75] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[76] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[77] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[78] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[79] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[1]*_hc1[16] + _hc0[1]*_t38 + _hc0[16]*_hc1[1];
  out[80] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[81] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs12 = 0;
  out[82] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[83] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  out[84] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = 0;
  out[85] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc1[17]*_t1 + _t1*_t40 + _t39*_t5;
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc1[18]*_t2 + _t2*_t41 + _t42*_t9;
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[15]*_t10 + _hc0[19]*_hc1[1] + _hc0[5]*_hc1[16] + _hc1[19];
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[91] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = 0;
  out[92] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = 0;
  out[93] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[94] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = 0;
  out[95] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc0[1]*_hc1[20] + _hc0[1]*_t43 + _hc0[1]*_t44 + _hc0[15]*_t13 + _hc0[16]*_t10 + _hc0[20]*_hc1[1] + _hc0[6]*_hc1[16];
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc0[15]*_t18 + _hc0[16]*_t17 + _hc1[21]*_t1 + _t1*_t47 + _t1*_t48 + _t45*_t5 + _t46*_t5;
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[15]*_t22 + _hc0[19]*_t20 + _hc0[22]*_hc1[1] + _hc0[5]*_hc1[20] + _hc0[5]*_t49 + _hc0[9]*_hc1[16] + _hc1[22];
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = 0;
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc0[1]*_hc1[23] + _hc0[1]*_t50 + _hc0[1]*_t52 + _hc0[10]*_hc1[16] + _hc0[15]*_t28 + _hc0[16]*_t22 + _hc0[19]*_t17 + _hc0[20]*_t20 + _hc0[23]*_hc1[1] + _hc0[5]*_t51 + _hc0[5]*_t53 + _hc0[6]*_hc1[20] + _hc0[6]*_t49;
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[12]*_hc1[16] + _hc0[15]*_t37 + _hc0[19]*_t34 + _hc0[22]*_t30 + _hc0[24]*_hc1[1] + _hc0[5]*_hc1[23] + _hc0[5]*_t54 + _hc0[5]*_t56 + _hc0[9]*_hc1[20] + _hc1[24] + _t31*_t49;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[15]*_hc1[16] + _hc0[15]*_t57 + _hc0[25]*_hc1[1] + _hc1[25];
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[106] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[107] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[108] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[109] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[110] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[1]*_hc1[26] + _hc0[1]*_t59 + _hc0[15]*_t58 + _hc0[15]*_t60 + _hc0[16]*_hc1[16] + _hc0[16]*_t57 + _hc0[26]*_hc1[1];
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[15]*_t62 + _hc0[15]*(_t1*_t41 + _t42*_t5 + _t62) + 0.2e1*_hc0[16]*_t58 + _hc0[16]*_t64 + _hc1[27]*_t1 + _t1*_t63 + _t5*_t61;
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[15]*_t49 + _hc0[15]*_t65 + _hc0[19]*_hc1[16] + _hc0[19]*_t57 + _hc0[25]*_t10 + _hc0[28]*_hc1[1] + _hc0[5]*_hc1[26] + _hc1[28];
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = 0;
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc0[1]*_hc1[29] + _hc0[1]*_t66 + _hc0[1]*_t67 + _hc0[15]*_t53 + _hc0[15]*(_hc0[1]*_t47 + _hc0[15]*_t27 + _hc0[16]*_t21 + _t45 + _t53) + _hc0[16]*_t49 + _hc0[16]*_t65 + _hc0[19]*_t58 + _hc0[19]*_t60 + _hc0[20]*_hc1[16] + _hc0[20]*_t57 + _hc0[25]*_t13 + _hc0[26]*_t10 + _hc0[29]*_hc1[1] + _hc0[6]*_hc1[26];
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[15]*_t56 + _hc0[15]*(_hc0[15]*_t36 + _t21*_t69 + _t50 + _t56) + _hc0[22]*_hc1[16] + _hc0[22]*_t57 + _hc0[25]*_t22 + _hc0[28]*_t20 + _hc0[30]*_hc1[1] + _hc0[5]*_hc1[29] + _hc0[5]*_t68 + _hc0[9]*_hc1[26] + _hc1[30] + _t49*_t69 + _t65*_t69;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[15]*_hc1[26] + _hc0[15]*_t70 + _hc0[15]*_t73 + _hc0[25]*_hc1[16] + _hc0[25]*_t71 + _hc0[31]*_hc1[1] + _hc1[31];
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[1]*_hc1[32] + _hc0[1]*_t75 + _hc0[15]*_t74 + _hc0[15]*_t77 + _hc0[15]*(_hc0[1]*_t63 + _hc0[15]*(_hc0[1]*_t41 + _t42 + _t76) + _hc0[16]*_t72 + _t61 + _t77) + _hc0[16]*_hc1[26] + _hc0[16]*_t70 + _hc0[16]*_t73 + _hc0[25]*_t58 + _hc0[25]*_t64 + _hc0[26]*_hc1[16] + _hc0[26]*_t71 + _hc0[32]*_hc1[1];
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[15]*_t68 + _hc0[15]*_t78 + _hc0[15]*(_hc0[15]*(_hc0[15]*_t35 + _t47 + _t55) + _hc0[19]*_t72 + _hc0[25]*_t21 + _t66 + _t78) + _hc0[19]*_hc1[26] + _hc0[19]*_t70 + _hc0[19]*_t73 + _hc0[25]*_t49 + _hc0[28]*_hc1[16] + _hc0[28]*_t71 + _hc0[31]*_t10 + _hc0[33]*_hc1[1] + _hc0[5]*_hc1[32] + _hc1[33] + _t65*_t79;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[15]*_hc1[32] + _hc0[15]*_t80 + _hc0[15]*_t82 + _hc0[15]*(_hc0[15]*(_hc0[15]*(_hc1[18] + _t41) + _t63 + _t81) + _t72*_t79 + _t75 + _t82) + _hc0[25]*_hc1[26] + 0.3e1*_hc0[25]*_t73 + _hc0[31]*_hc1[16] + 0.3e1*_hc0[31]*_t57 + _hc0[34]*_hc1[1] + _hc1[34] + _t70*_t79;
  out[125] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[126];
  f_pbe_grad(p, rs, z, xt, 0, 0, _hc0);
  double _hc1[15];
  f_pw(p, rs, z, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = 0;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = 0;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = 0;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = 0;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = 0;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0;
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[15];
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[16] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[17] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs13 = 0;
  out[18] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[19] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[20] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs12 = 0;
  out[21] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[22] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dxs1 = 0;
  out[23] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = 0;
  out[24] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[25];
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[26] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs12 = 0;
  out[27] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[28] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dxs1 = 0;
  out[29] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = 0;
  out[30] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc0[31];
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc0[34];
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[35] + _hc1[1];
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
  out[39] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[40] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = 0;
  out[41] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = 0;
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[45];
  out[45] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[46] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs12 = 0;
  out[47] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = 0;
  out[48] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_dxs1 = 0;
  out[49] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = 0;
  out[50] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc0[51];
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc0[54];
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[55] + _hc1[2];
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = 0;
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = 0;
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = 0;
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc0[61];
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc0[64];
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[65] + _hc1[3];
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = 0;
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc0[68];
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[69] + _hc1[4];
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[70] + _hc1[5];
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[71] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[72] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[73] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[74] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[75] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[76] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[77] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[78] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[79] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[80];
  out[80] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[81] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs12 = 0;
  out[82] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[83] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  out[84] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = 0;
  out[85] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc0[86];
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc0[89];
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[90] + _hc1[6];
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[91] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = 0;
  out[92] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = 0;
  out[93] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[94] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = 0;
  out[95] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc0[96];
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc0[99];
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[100] + _hc1[7];
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = 0;
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc0[103];
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[104] + _hc1[8];
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[105] + _hc1[9];
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[106] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[107] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[108] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[109] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[110] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[111];
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[114];
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[115] + _hc1[10];
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = 0;
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc0[118];
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[119] + _hc1[11];
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[120] + _hc1[12];
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[123];
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[124] + _hc1[13];
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[125] + _hc1[14];
  out[125] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void mscan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[126];
  f_pbe(p, rs, z, xt, xs0, xs1, _hc0);
  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t3 = (xt * xt);
  const double _t4 = (xs0 * xs0);
  const double _t5 = (xs1 * xs1);
#ifndef XC_DONT_COMPILE_KXC
  const double _t57 = (xs1 * xs1 * xs1);
  const double _t58 = 0.8e1*_t57;
  const double _t61 = 0.24e2*_t57;
  const double _t73 = 0.8e1*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = 0.32e2*_t57;
  const double _t82 = 0.48e2*_t5;
  const double _t83 = (xs1 * xs1 * xs1 * xs1);
  const double _t84 = 0.16e2*_t83;
  const double _t130 = 0.24e2*xs0;
  const double _t167 = 0.16e2*xs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t181 = (xs0 * xs0 * xs0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t208 = 0.48e2*_t4;
  const double _t209 = (xs0 * xs0 * xs0 * xs0);
  const double _t210 = 0.16e2*_t209;
  const double _t271 = 0.24e2*xt;
  const double _t276 = 0.16e2*xt;
  const double _t278 = 0.16e2*_t57;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t365 = M_CBRT3;
  const double _t366 = (0.1e1 / (M_PI * M_CBRTPI));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t412 = _t3*_t5;
  const double _t466 = _t3*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t469 = (0.1e1 / (M_PI * M_PI));
  const double _t471 = (xt * xt * xt);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t494 = 0.24e2*xs1;
  const double _t506 = 0.48e2*_t3;
  const double _t511 = (xt * xt * xt * xt);
  const double _t512 = 0.16e2*_t511;
  const double _t652 = 0.24e2*_t181;
  const double _t690 = 0.4e1*xs1;
  const double _t727 = xs0*xt;
  const double _t812 = 0.24e2*_t471;
#endif
  double _hc1[35];
  scan_e0(p, rs, z, (0.1e1 / 0.6e1)*_t1*_t2*xt, _hc1);
  double _hc2[330];
  mscan_alpha(p, rs, z, _t3, _t4, _t5, ts0, ts1, _hc2);
  double _hc3[5];
  scan_f_alpha(p, _hc2[0], _hc3);
  const double _t6 = -_hc0[0] + _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _hc3[1]*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = ((_hc2[1]) * (_hc2[1]));
  const double _t9 = _hc3[2]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t11 = _hc3[3]*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t12 = _hc3[4]*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _hc2[1]*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _hc2[5]*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t15 = _t10*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = ((_hc2[5]) * (_hc2[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = _hc2[1]*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = _t12*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t20 = _t12*_t19;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = 0.2e1*_hc2[15];
  const double _t22 = _t21*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = _hc0[1]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _hc0[1]*_hc3[2];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t25 = _hc0[1]*_hc3[3];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = _t23*xs1;
  const double _t27 = 0.4e1*_hc2[15];
  const double _t28 = 0.4e1*_t7;
  const double _t29 = _hc2[25]*_t5;
  const double _t30 = ((_hc2[15]) * (_hc2[15]));
  const double _t31 = _t30*_t5;
  const double _t32 = 0.4e1*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _hc0[2]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = _t27*xs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _t24*_t34;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = _hc2[1]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = 0.4e1*_t29;
  const double _t38 = 0.4e1*_t31;
  const double _t39 = _hc2[1]*_t11;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t40 = _hc0[2]*_hc3[2];
  const double _t41 = _t25*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = _t11*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = _hc2[5]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _hc2[5]*_t11;
  const double _t45 = _t11*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = _t12*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _t11*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = _t12*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = 0.6e1*_hc2[15];
  const double _t50 = _t49*xs1;
  const double _t51 = 0.12e2*_t23;
  const double _t52 = 0.12e2*_t31;
  const double _t53 = 0.12e2*_t7;
  const double _t54 = _hc2[25]*_t53;
  const double _t55 = 0.12e2*_t9;
  const double _t56 = _t30*_t55;
  const double _t59 = _hc2[31]*_t7;
  const double _t60 = _hc2[15]*_t9;
  const double _t62 = _hc2[25]*_t61;
  const double _t63 = ((_hc2[15]) * (_hc2[15]) * (_hc2[15]));
  const double _t64 = _t11*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = _hc0[3]*_hc3[1];
  const double _t66 = _t24*_t49;
  const double _t67 = _t40*_t50;
  const double _t68 = 0.12e2*_t24;
  const double _t69 = _t29*_t68;
  const double _t70 = _t25*_t52;
  const double _t71 = 0.12e2*_hc2[15];
  const double _t72 = 0.48e2*_hc2[25];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = _hc2[15]*_t73;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t75 = _t30*xs1;
  const double _t76 = 0.48e2*_t24;
  const double _t78 = 0.24e2*_t29;
  const double _t79 = 0.96e2*_hc2[25];
  const double _t80 = _hc2[15]*_t24;
  const double _t81 = 0.24e2*_t31;
  const double _t85 = 0.48e2*_t9;
  const double _t86 = _t11*_t30;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t87 = 0.2e1*_hc2[35];
  const double _t88 = _t7*_t87;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t89 = _hc0[5]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t90 = _hc0[5]*_hc3[2];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t91 = _hc0[5]*_hc3[3];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t92 = _t23*_t87;
  const double _t93 = _t21*_t89;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = _hc0[6]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t95 = _t87*xs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = _t24*_t95;
  const double _t97 = _t21*_t90;
  const double _t98 = _hc2[1]*_t97;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = _hc0[6]*_hc3[2];
  const double _t100 = _t25*_t95;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t101 = _t21*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = _t101*_t91;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t103 = _hc2[5]*_t97;
  const double _t104 = _t33*_t87;
  const double _t105 = _hc2[45]*xs0;
  const double _t106 = 0.8e1*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t107 = 0.4e1*_t89;
  const double _t108 = _hc2[35]*xs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t109 = _t108*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t110 = _hc0[7]*_hc3[1];
  const double _t111 = _t40*_t95;
  const double _t112 = _t34*_t99;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = _t105*_t73;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t114 = _t113*_t24;
  const double _t115 = _t37*_t90;
  const double _t116 = _t108*_t74;
  const double _t117 = _t116*_t25;
  const double _t118 = _t38*_t91;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t119 = 0.12e2*_t89;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t120 = _hc2[25]*xs1;
  const double _t121 = _t24*_t71;
  const double _t122 = _t105*xs1;
  const double _t123 = 0.12e2*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t124 = 0.12e2*_t90;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t125 = _hc2[31]*_t58;
  const double _t126 = 0.12e2*_t94;
  const double _t127 = _t71*xs1;
  const double _t128 = _t108*_t127;
  const double _t129 = _hc2[51]*_t5;
  const double _t131 = _hc2[15]*_t90;
  const double _t132 = _t58*_t63;
  const double _t133 = _t105*_t5;
  const double _t134 = _hc2[15]*_t76;
  const double _t135 = _t25*_t81;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t136 = _hc2[55]*_t4;
  const double _t137 = ((_hc2[35]) * (_hc2[35]));
  const double _t138 = _t137*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t139 = _hc0[9]*_hc3[1];
  const double _t140 = 0.4e1*_t108;
  const double _t141 = _t140*_t90;
  const double _t142 = 0.4e1*_t136;
  const double _t143 = 0.4e1*_t138;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t144 = _hc0[9]*_hc3[2];
  const double _t145 = _t140*_t91;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t146 = _t139*_t21;
  const double _t147 = _t108*_t90;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t148 = _hc0[10]*_hc3[1];
  const double _t149 = _t24*_t87;
  const double _t150 = _t140*_t99;
  const double _t151 = _t101*_t144;
  const double _t152 = _t113*_t90;
  const double _t153 = _t142*_t24;
  const double _t154 = _t108*_t91;
  const double _t155 = _hc2[1]*_t74;
  const double _t156 = _t143*_t25;
  const double _t157 = _hc2[5]*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t158 = 0.8e1*_t89;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t159 = _hc2[35]*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t160 = 0.8e1*_t108;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t161 = 0.16e2*_t122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t162 = _hc2[15]*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t163 = 0.16e2*_t162;
  const double _t164 = _t108*_t163;
  const double _t165 = _hc2[61]*_t4;
  const double _t166 = 0.16e2*_t26;
  const double _t168 = _t167*_t89;
  const double _t169 = 0.16e2*_t136;
  const double _t170 = _t80*xs1;
  const double _t171 = _hc2[45]*xs1;
  const double _t172 = _t171*_t4;
  const double _t173 = 0.16e2*_t29;
  const double _t174 = _t138*_t25;
  const double _t175 = 0.16e2*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t176 = 0.6e1*_hc2[35];
  const double _t177 = _t176*xs0;
  const double _t178 = _hc2[55]*_t53;
  const double _t179 = _t137*_t55;
  const double _t180 = 0.8e1*_t7;
  const double _t182 = _hc2[65]*_t181;
  const double _t183 = _hc2[35]*_t9;
  const double _t184 = _hc2[55]*_t181;
  const double _t185 = 0.24e2*_t184;
  const double _t186 = ((_hc2[35]) * (_hc2[35]) * (_hc2[35]));
  const double _t187 = _t181*_t186;
  const double _t188 = 0.8e1*_t11;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t189 = _hc0[12]*_hc3[1];
  const double _t190 = _t176*_t90;
  const double _t191 = _t144*_t177;
  const double _t192 = _t124*_t136;
  const double _t193 = 0.12e2*_t138;
  const double _t194 = _t193*_t91;
  const double _t195 = _hc2[55]*xs0;
  const double _t196 = _hc2[35]*_t90;
  const double _t197 = 0.12e2*_t139;
  const double _t198 = _t137*xs0;
  const double _t199 = 0.8e1*_t182;
  const double _t200 = 0.24e2*_t89;
  const double _t201 = 0.8e1*_t187;
  const double _t202 = 0.24e2*_t136;
  const double _t203 = _t131*xs1;
  const double _t204 = 0.48e2*_t90;
  const double _t205 = _hc2[35]*_t204;
  const double _t206 = 0.24e2*_t138;
  const double _t207 = _t206*_t91;
  const double _t211 = 0.96e2*_t11;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t212 = 0.2e1*_hc2[70];
  const double _t213 = _t212*_t7;
  const double _t214 = -_hc0[15] + (0.1e1 / 0.6e1)*_hc1[1]*_t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t215 = _t212*xt;
  const double _t216 = _hc3[1]*_t214;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t217 = _hc3[2]*_t214;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t218 = _hc3[3]*_t214;
  const double _t219 = _t12*_t215;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t220 = _t212*_t23;
  const double _t221 = _hc2[80]*_t28;
  const double _t222 = _t221*xt;
  const double _t223 = _hc2[70]*xt;
  const double _t224 = _t223*_t9;
  const double _t225 = _t21*_t216;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t226 = _hc0[16]*_hc3[1];
  const double _t227 = _t215*_t24;
  const double _t228 = _hc2[80]*xt;
  const double _t229 = 0.4e1*_t228;
  const double _t230 = _t229*_t36;
  const double _t231 = _t223*_t34;
  const double _t232 = _t101*_t217;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t233 = _hc0[16]*_hc3[2];
  const double _t234 = _t215*_t25;
  const double _t235 = _t229*xs1;
  const double _t236 = _t101*_t218;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t237 = _t229*_t43;
  const double _t238 = _t212*_t33;
  const double _t239 = _t223*_t24;
  const double _t240 = _t27*_t9;
  const double _t241 = _hc2[86]*_t5;
  const double _t242 = _t180*_t241;
  const double _t243 = _t5*_t60;
  const double _t244 = 0.8e1*_t223;
  const double _t245 = _t29*_t9;
  const double _t246 = _t188*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t247 = _hc0[17]*_hc3[1];
  const double _t248 = _t233*_t34;
  const double _t249 = _t215*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t250 = _t228*_t73;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t251 = _t24*_t250;
  const double _t252 = _t223*_t74;
  const double _t253 = _t25*_t252;
  const double _t254 = _t223*_t27;
  const double _t255 = _t241*xt;
  const double _t256 = 0.8e1*_t255;
  const double _t257 = _t228*_t5;
  const double _t258 = 0.16e2*_t257;
  const double _t259 = _hc2[15]*_t258;
  const double _t260 = _hc2[1]*_t188;
  const double _t261 = _t223*_t29;
  const double _t262 = _t244*_t31;
  const double _t263 = _t12*_t262;
  const double _t264 = _t21*_t217;
  const double _t265 = _t217*_t37;
  const double _t266 = _t218*_t38;
  const double _t267 = _hc2[5]*_t188;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t268 = _t228*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t269 = 0.12e2*_t226;
  const double _t270 = _t223*_t40;
  const double _t272 = _t7*xs1;
  const double _t273 = _t271*_t272;
  const double _t274 = _hc2[15]*_t85;
  const double _t275 = 0.24e2*_t223;
  const double _t277 = _t228*_t57;
  const double _t279 = _hc2[15]*_t11;
  const double _t280 = _t223*_t279;
  const double _t281 = _t12*_t223;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t282 = 0.12e2*_t216;
  const double _t283 = 0.12e2*_t217;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t284 = _hc2[15]*_t217;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t285 = _t212*_t89;
  const double _t286 = _hc2[90]*_t28;
  const double _t287 = _t286*xt;
  const double _t288 = _t108*_t32;
  const double _t289 = _t216*_t87;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t290 = _hc0[19]*_hc3[1];
  const double _t291 = _t215*_t90;
  const double _t292 = _hc2[90]*xt;
  const double _t293 = _t292*xs0;
  const double _t294 = 0.4e1*_t293;
  const double _t295 = _t140*_t223;
  const double _t296 = _t217*_t95;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t297 = _hc0[19]*_hc3[2];
  const double _t298 = _t215*_t91;
  const double _t299 = _t218*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t300 = _t226*_t87;
  const double _t301 = _t21*_t290;
  const double _t302 = _t212*_t94;
  const double _t303 = 0.4e1*_t23;
  const double _t304 = _t292*_t303;
  const double _t305 = _t107*_t228;
  const double _t306 = _t223*_t90;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t307 = _hc0[20]*_hc3[1];
  const double _t308 = _t233*_t95;
  const double _t309 = _t101*_t297;
  const double _t310 = _t215*_t99;
  const double _t311 = _t24*_t294;
  const double _t312 = _t235*_t90;
  const double _t313 = _t25*_t295;
  const double _t314 = _t231*_t91;
  const double _t315 = _hc2[96]*xt;
  const double _t316 = _t167*_t315;
  const double _t317 = _t223*_t99;
  const double _t318 = _t167*_t292;
  const double _t319 = 0.16e2*_t268;
  const double _t320 = _t244*_t90;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t321 = _t139*_t212;
  const double _t322 = _hc2[35]*_t32;
  const double _t323 = _t180*_t4;
  const double _t324 = _hc2[100]*_t323;
  const double _t325 = _t183*_t4;
  const double _t326 = _t136*_t9;
  const double _t327 = _t138*_t188;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t328 = _hc0[22]*_hc3[1];
  const double _t329 = _t140*_t297;
  const double _t330 = _t144*_t215;
  const double _t331 = 0.8e1*_t293;
  const double _t332 = _t331*_t90;
  const double _t333 = _t160*_t223;
  const double _t334 = _t333*_t91;
  const double _t335 = 0.4e1*_t292;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t336 = 0.4e1*_t223;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t337 = _hc2[35]*_t336;
  const double _t338 = _hc2[100]*xt;
  const double _t339 = _t338*_t4;
  const double _t340 = 0.8e1*_t339;
  const double _t341 = _t292*_t4;
  const double _t342 = 0.16e2*_t341;
  const double _t343 = _hc2[35]*_t342;
  const double _t344 = _t136*_t223;
  const double _t345 = _t12*_t138;
  const double _t346 = _t244*_t345;
  const double _t347 = _t217*_t87;
  const double _t348 = _t142*_t217;
  const double _t349 = _t143*_t218;
  const double _t350 = 0.8e1*_t23;
  const double _t351 = _t136*_t244;
  const double _t352 = 0.12e2*_hc2[70];
  const double _t353 = _t352*xt;
  const double _t354 = 0.12e2*_t290;
  const double _t355 = _t108*_t353;
  const double _t356 = _t130*_t7;
  const double _t357 = 0.16e2*_t7;
  const double _t358 = _hc2[35]*_t11;
  const double _t359 = _t11*_t137;
  const double _t360 = 0.16e2*_t223;
  const double _t361 = _hc2[35]*_t217;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t362 = _hc2[105]*_t3;
  const double _t363 = ((_hc2[70]) * (_hc2[70]));
  const double _t364 = _t3*_t363;
  const double _t367 = -_hc0[25] + (0.1e1 / 0.12e2)*_hc1[2]*_t365*_t366;
  const double _t368 = 0.4e1*_t216;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t369 = 0.4e1*_t362;
  const double _t370 = 0.4e1*_t364;
  const double _t371 = _hc3[1]*_t367;
  const double _t372 = _t217*_t336;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t373 = _hc3[2]*_t367;
  const double _t374 = _t218*_t336;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t375 = _hc2[70]*_t9;
  const double _t376 = _t7*_t73;
  const double _t377 = _hc2[111]*_t3;
  const double _t378 = _t74*_t9;
  const double _t379 = _hc2[80]*xs1;
  const double _t380 = _t3*_t375;
  const double _t381 = 0.16e2*_t380;
  const double _t382 = _t11*_t364;
  const double _t383 = _t21*_t371;
  const double _t384 = _t217*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t385 = _hc0[26]*_hc3[1];
  const double _t386 = _t212*_t24;
  const double _t387 = _t233*_t336;
  const double _t388 = _t24*_t369;
  const double _t389 = _t25*_t370;
  const double _t390 = 0.4e1*_t379;
  const double _t391 = _hc2[70]*_t34;
  const double _t392 = _t377*_t73;
  const double _t393 = _t362*_t74;
  const double _t394 = _hc2[70]*_t3;
  const double _t395 = 0.16e2*_t379;
  const double _t396 = _t394*_t395;
  const double _t397 = _t364*_t74;
  const double _t398 = _t12*_t397;
  const double _t399 = _t101*_t373;
  const double _t400 = _t217*_t250;
  const double _t401 = _t218*_t223;
  const double _t402 = _hc2[70]*_t24;
  const double _t403 = _t223*_t233;
  const double _t404 = 0.16e2*_t362;
  const double _t405 = _t3*_t402;
  const double _t406 = 0.32e2*_t379;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t407 = _t180*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t408 = _t25*_t364;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t409 = 0.8e1*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t410 = 0.16e2*_hc2[80];
  const double _t411 = _t29*_t409;
  const double _t413 = _hc2[15]*_t188;
  const double _t414 = 0.32e2*_t9;
  const double _t415 = _t394*_t414;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t416 = 0.8e1*_t216;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t417 = _t11*_t362;
  const double _t418 = _t216*_t276;
  const double _t419 = _t217*_t223;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t420 = _hc2[115]*_t407;
  const double _t421 = _t160*_t9;
  const double _t422 = _hc2[90]*xs0;
  const double _t423 = _t188*_t364;
  const double _t424 = _t371*_t87;
  const double _t425 = _t292*_t416;
  const double _t426 = _t160*_t217;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t427 = _hc0[28]*_hc3[1];
  const double _t428 = _t212*_t90;
  const double _t429 = _t297*_t336;
  const double _t430 = _t369*_t90;
  const double _t431 = _t370*_t91;
  const double _t432 = 0.4e1*_t422;
  const double _t433 = _hc2[70]*_t140;
  const double _t434 = _hc2[115]*_t3;
  const double _t435 = _t434*xs0;
  const double _t436 = 0.8e1*_t435;
  const double _t437 = _t108*_t362;
  const double _t438 = 0.16e2*_t422;
  const double _t439 = _t394*_t438;
  const double _t440 = _t12*_t364;
  const double _t441 = _hc2[1]*_t160;
  const double _t442 = _t373*_t95;
  const double _t443 = _t217*_t331;
  const double _t444 = _hc2[5]*_t160;
  const double _t445 = _hc2[70]*_t90;
  const double _t446 = _t73*_t89;
  const double _t447 = _t160*_t362;
  const double _t448 = _t74*_t90;
  const double _t449 = _t3*_t445;
  const double _t450 = _t376*xs0;
  const double _t451 = _t108*_t9;
  const double _t452 = _t451*_t73;
  const double _t453 = _hc2[70]*_t11;
  const double _t454 = _t60*xs1;
  const double _t455 = 0.32e2*_t422;
  const double _t456 = _t11*_t394;
  const double _t457 = _t108*_t12;
  const double _t458 = 0.4e1*_t105*xs1;
  const double _t459 = _t108*_t34;
  const double _t460 = _t284*xs1;
  const double _t461 = _t108*_t217;
  const double _t462 = 0.16e2*_t364;
  const double _t463 = _t362*_t409;
  const double _t464 = 0.16e2*_hc2[90];
  const double _t465 = _t136*_t409;
  const double _t467 = _hc2[100]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t468 = _hc2[105]*_t53;
  const double _t470 = -_hc0[31] + (0.1e1 / 0.24e2)*_hc1[3]*_t469;
  const double _t472 = _hc2[120]*_t471;
  const double _t473 = _t363*_t55;
  const double _t474 = _hc2[105]*_t471;
  const double _t475 = 0.24e2*_t474;
  const double _t476 = ((_hc2[70]) * (_hc2[70]) * (_hc2[70]));
  const double _t477 = _t471*_t476;
  const double _t478 = 0.6e1*_hc2[70];
  const double _t479 = _t478*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t480 = _hc2[105]*xt;
  const double _t481 = _t480*_t55;
  const double _t482 = _hc3[1]*_t470;
  const double _t483 = 0.8e1*_t472;
  const double _t484 = _t363*xt;
  const double _t485 = 0.12e2*_t484;
  const double _t486 = _hc2[70]*_t475;
  const double _t487 = 0.8e1*_t477;
  const double _t488 = _t12*_t487;
  const double _t489 = _t217*_t478;
  const double _t490 = _t373*_t479;
  const double _t491 = _t283*_t362;
  const double _t492 = 0.12e2*_t364;
  const double _t493 = _t218*_t492;
  const double _t495 = _hc2[70]*_t85;
  const double _t496 = _t474*_t85;
  const double _t497 = _t471*_t495;
  const double _t498 = 0.16e2*_t472;
  const double _t499 = _t11*_t484;
  const double _t500 = _t453*_t474;
  const double _t501 = _t11*_t363;
  const double _t502 = 0.48e2*_t471*_t501;
  const double _t503 = _hc2[70]*_t217;
  const double _t504 = 0.12e2*_t371;
  const double _t505 = 0.24e2*_t362;
  const double _t507 = _t503*_t506;
  const double _t508 = 0.24e2*_t364;
  const double _t509 = _t218*_t508;
  const double _t510 = 0.24e2*_t108;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t513 = -_hc0[35] + _hc1[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t514 = _hc3[1]*_t513;
  const double _t515 = _hc2[126]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t516 = _hc3[2]*_t513;
  const double _t517 = 0.2e1*_t9;
  const double _t518 = _hc2[1]*_hc2[127];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t519 = _hc3[3]*_t513;
  const double _t520 = 0.3e1*_hc2[127];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t521 = _hc2[1]*_hc2[130];
  const double _t522 = _hc2[127]*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t523 = 0.2e1*_t45;
  const double _t524 = _hc2[126]*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t525 = _hc2[130]*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t526 = 0.3e1*_hc2[130];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t527 = 0.2e1*_hc2[136];
  const double _t528 = _t527*_t7;
  const double _t529 = _t21*_t514;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t530 = _hc0[36]*_hc3[1];
  const double _t531 = _hc2[126]*_t24;
  const double _t532 = _t36*_t527;
  const double _t533 = _t101*_t516;
  const double _t534 = _hc2[127]*_t9;
  const double _t535 = _hc2[126]*_t101;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t536 = 0.2e1*_t24;
  const double _t537 = _hc0[36]*_hc3[2];
  const double _t538 = _hc2[126]*_t25;
  const double _t539 = _t11*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t540 = _t527*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t541 = _t101*_t519;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t542 = _hc2[130]*_t9;
  const double _t543 = _t43*_t527;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t544 = _t101*_t11;
  const double _t545 = _t13*_t524;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t546 = 0.4e1*_hc2[136];
  const double _t547 = _hc2[142]*_t5;
  const double _t548 = 0.4e1*_t514;
  const double _t549 = _t409*_t5;
  const double _t550 = _hc2[15]*_t549;
  const double _t551 = 0.4e1*_hc2[126];
  const double _t552 = _t11*_t551;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t553 = _hc0[37]*_hc3[1];
  const double _t554 = _hc2[126]*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t555 = _t546*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t556 = _t24*_t555;
  const double _t557 = _t34*_t537;
  const double _t558 = _t34*_t538;
  const double _t559 = _t21*_t516;
  const double _t560 = _hc2[126]*_t21;
  const double _t561 = 0.4e1*_t547;
  const double _t562 = _t37*_t516;
  const double _t563 = _t29*_t551;
  const double _t564 = _hc2[136]*_t5;
  const double _t565 = _t413*_t564;
  const double _t566 = 0.4e1*_t519;
  const double _t567 = _t31*_t566;
  const double _t568 = _t11*_t38;
  const double _t569 = _hc2[1]*_t551;
  const double _t570 = _t12*_t31;
  const double _t571 = _hc2[5]*_t551;
  const double _t572 = 0.6e1*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t573 = _hc2[136]*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t574 = 0.6e1*_t33;
  const double _t575 = 0.12e2*_t29;
  const double _t576 = 0.24e2*_t80;
  const double _t577 = _t53*xs1;
  const double _t578 = 0.12e2*_t514;
  const double _t579 = _t120*_t55;
  const double _t580 = 0.24e2*_t60;
  const double _t581 = _t58*_t7;
  const double _t582 = 0.12e2*_t516;
  const double _t583 = _hc2[126]*_t11;
  const double _t584 = 0.12e2*_t75;
  const double _t585 = _t62*_t9;
  const double _t586 = _t60*_t61;
  const double _t587 = _hc2[15]*_t516;
  const double _t588 = _hc2[15]*_t62;
  const double _t589 = _t61*_t86;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t590 = 0.2e1*_hc2[146];
  const double _t591 = _t590*_t7;
  const double _t592 = _t514*_t87;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t593 = _hc0[39]*_hc3[1];
  const double _t594 = _hc2[126]*_t90;
  const double _t595 = _t590*xs0;
  const double _t596 = _t516*_t95;
  const double _t597 = _hc2[126]*_t95;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t598 = 0.2e1*_t90;
  const double _t599 = _hc0[39]*_hc3[2];
  const double _t600 = _hc2[126]*_t91;
  const double _t601 = _t11*_t140;
  const double _t602 = _t519*_t95;
  const double _t603 = _t11*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t604 = _t23*_t590;
  const double _t605 = _t530*_t87;
  const double _t606 = _t21*_t593;
  const double _t607 = _t527*_t89;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t608 = _hc0[40]*_hc3[1];
  const double _t609 = _hc2[126]*_t99;
  const double _t610 = _t24*_t595;
  const double _t611 = _t537*_t95;
  const double _t612 = _t101*_t599;
  const double _t613 = _t540*_t90;
  const double _t614 = _t97*xs1;
  const double _t615 = _t538*_t95;
  const double _t616 = _t101*_t600;
  const double _t617 = _hc2[152]*xs0;
  const double _t618 = _t530*_t73;
  const double _t619 = _hc2[136]*_t73;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t620 = _hc2[146]*xs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t621 = _t24*_t74;
  const double _t622 = _t537*_t74;
  const double _t623 = 0.8e1*_t564;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t624 = _hc2[156]*_t4;
  const double _t625 = _t4*_t409;
  const double _t626 = _hc2[35]*_t625;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t627 = _hc0[42]*_hc3[1];
  const double _t628 = _hc2[126]*_t144;
  const double _t629 = _t140*_t599;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t630 = 0.4e1*_t620;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t631 = _t630*_t90;
  const double _t632 = _t140*_t600;
  const double _t633 = _t516*_t87;
  const double _t634 = _hc2[126]*_t87;
  const double _t635 = 0.4e1*_t624;
  const double _t636 = _t142*_t516;
  const double _t637 = _t136*_t551;
  const double _t638 = _hc2[146]*_t4;
  const double _t639 = _hc2[35]*_t638;
  const double _t640 = _t138*_t566;
  const double _t641 = _t11*_t143;
  const double _t642 = 0.8e1*_t638;
  const double _t643 = 0.6e1*_t89;
  const double _t644 = 0.6e1*_t139;
  const double _t645 = 0.12e2*_t136;
  const double _t646 = 0.24e2*_t196;
  const double _t647 = _t53*xs0;
  const double _t648 = _t195*_t55;
  const double _t649 = _hc2[146]*_t9;
  const double _t650 = _t180*_t181;
  const double _t651 = 0.12e2*_t198;
  const double _t653 = _t183*_t652;
  const double _t654 = _hc2[35]*_t516;
  const double _t655 = _hc2[35]*_t185;
  const double _t656 = _t359*_t652;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t657 = 0.2e1*_hc2[161];
  const double _t658 = _t657*_t7;
  const double _t659 = _t212*_t514;
  const double _t660 = -_hc0[45] + (0.1e1 / 0.6e1)*_hc1[6]*_t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t661 = _t657*xt;
  const double _t662 = _t215*_t516;
  const double _t663 = _hc2[126]*_t215;
  const double _t664 = _hc3[1]*_t660;
  const double _t665 = _hc2[126]*_t217;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t666 = _t11*_t336;
  const double _t667 = _t215*_t519;
  const double _t668 = _hc3[2]*_t660;
  const double _t669 = 0.2e1*_t217;
  const double _t670 = _hc2[126]*_t218;
  const double _t671 = _t11*_t215;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t672 = _t23*_t657;
  const double _t673 = _t212*_t530;
  const double _t674 = _t28*xt;
  const double _t675 = _hc2[167]*_t674;
  const double _t676 = _t228*_t548;
  const double _t677 = 0.4e1*_t515;
  const double _t678 = _t223*_t32;
  const double _t679 = _hc2[161]*xt;
  const double _t680 = _t34*_t9;
  const double _t681 = _t162*_t552;
  const double _t682 = _t216*_t527;
  const double _t683 = _t21*_t664;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t684 = _hc0[46]*_hc3[1];
  const double _t685 = _hc2[126]*_t233;
  const double _t686 = _t24*_t661;
  const double _t687 = _t215*_t537;
  const double _t688 = _t215*_t538;
  const double _t689 = _hc2[167]*xt;
  const double _t691 = _t689*_t690;
  const double _t692 = 0.4e1*_t516;
  const double _t693 = _t268*_t692;
  const double _t694 = _t268*_t551;
  const double _t695 = _t336*_t573;
  const double _t696 = _t34*_t679;
  const double _t697 = _t162*_t566;
  const double _t698 = _t223*_t697;
  const double _t699 = _t11*_t231;
  const double _t700 = _t162*_t551;
  const double _t701 = _t281*_t700;
  const double _t702 = _t217*_t540;
  const double _t703 = _t101*_t668;
  const double _t704 = _t101*_t670;
  const double _t705 = _t180*_t5*xt;
  const double _t706 = 0.8e1*_t514;
  const double _t707 = 0.8e1*_t515;
  const double _t708 = 0.16e2*_t564;
  const double _t709 = _t228*_t9;
  const double _t710 = _t244*_t9;
  const double _t711 = _t243*_t276;
  const double _t712 = _t29*_t516;
  const double _t713 = _hc2[15]*_t583;
  const double _t714 = _hc2[126]*_t188;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t715 = _t212*_t593;
  const double _t716 = _t657*_t89;
  const double _t717 = _hc2[171]*_t674;
  const double _t718 = _t292*_t548;
  const double _t719 = _t108*_t552;
  const double _t720 = _t216*_t590;
  const double _t721 = _t664*_t87;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t722 = _hc0[48]*_hc3[1];
  const double _t723 = _hc2[126]*_t297;
  const double _t724 = _t215*_t599;
  const double _t725 = _t661*_t90;
  const double _t726 = _t215*_t600;
  const double _t728 = _hc2[171]*_t727;
  const double _t729 = 0.4e1*_t728;
  const double _t730 = _t293*_t692;
  const double _t731 = _t293*_t551;
  const double _t732 = _t336*_t620;
  const double _t733 = _t140*_t679;
  const double _t734 = _t108*_t223;
  const double _t735 = _t566*_t734;
  const double _t736 = _t223*_t601;
  const double _t737 = _t108*_t551;
  const double _t738 = _t281*_t737;
  const double _t739 = _t217*_t595;
  const double _t740 = _t668*_t95;
  const double _t741 = _t670*_t95;
  const double _t742 = _t107*xs1;
  const double _t743 = _t24*_t336;
  const double _t744 = _t140*_t24;
  const double _t745 = _t336*_t90;
  const double _t746 = _t679*_t90;
  const double _t747 = _t450*xt;
  const double _t748 = _t514*_t73;
  const double _t749 = _t315*xs0;
  const double _t750 = _t515*_t73;
  const double _t751 = _t619*_t9;
  const double _t752 = _t250*_t9;
  const double _t753 = _t516*_t74;
  const double _t754 = _t224*_t73;
  const double _t755 = _t113*_t9;
  const double _t756 = _t108*_t250;
  const double _t757 = _t113*_t223;
  const double _t758 = _t583*_t74;
  const double _t759 = _t11*_t734;
  const double _t760 = _t11*_t252;
  const double _t761 = _t11*_t116;
  const double _t762 = _t116*_t223;
  const double _t763 = _t368*xs1;
  const double _t764 = _t140*_t217;
  const double _t765 = _t217*_t620;
  const double _t766 = 0.8e1*_t593;
  const double _t767 = _t160*_t599;
  const double _t768 = _t323*xt;
  const double _t769 = 0.16e2*_t638;
  const double _t770 = _t276*_t325;
  const double _t771 = _hc2[35]*_t583;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t772 = _hc2[176]*_t3;
  const double _t773 = _t3*_t409;
  const double _t774 = _hc2[70]*_t773;
  const double _t775 = -_hc0[51] + (0.1e1 / 0.12e2)*_hc1[7]*_t365*_t366;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t776 = _t212*_t516;
  const double _t777 = _hc2[126]*_t212;
  const double _t778 = _t369*_t516;
  const double _t779 = 0.4e1*_t772;
  const double _t780 = _t362*_t551;
  const double _t781 = _hc2[161]*_t3;
  const double _t782 = _hc2[70]*_t781;
  const double _t783 = _t364*_t566;
  const double _t784 = _t11*_t370;
  const double _t785 = _hc3[1]*_t775;
  const double _t786 = _hc2[126]*_t373;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t787 = 0.4e1*_t679;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t788 = _t217*_t787;
  const double _t789 = _t336*_t668;
  const double _t790 = _t336*_t670;
  const double _t791 = 0.8e1*_t781;
  const double _t792 = _t28*xs1;
  const double _t793 = _hc2[70]*_t32;
  const double _t794 = _hc2[161]*_t9;
  const double _t795 = _hc2[70]*_t516;
  const double _t796 = _hc2[70]*_t552;
  const double _t797 = _t3*_t376;
  const double _t798 = 0.16e2*_t781;
  const double _t799 = _t798*_t9;
  const double _t800 = _t381*xs1;
  const double _t801 = _t3*_t795;
  const double _t802 = _hc2[70]*_t798;
  const double _t803 = _t11*_t802;
  const double _t804 = _t216*_t73;
  const double _t805 = _t28*xs0;
  const double _t806 = _t407*xs0;
  const double _t807 = _t167*_t380;
  const double _t808 = _t160*_t364;
  const double _t809 = 0.8e1*_t664;
  const double _t810 = _t53*xt;
  const double _t811 = _t180*_t471;
  const double _t813 = _t375*_t812;
  const double _t814 = _t501*_t812;
  const double _t815 = 0.6e1*_t216;
  const double _t816 = 0.6e1*_t371;
  const double _t817 = 0.12e2*_t362;
  const double _t818 = 0.24e2*_t503;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t819 = -_hc0[55] + _hc1[9];
  const double _t820 = 0.2e1*_t514;
  const double _t821 = ((_hc2[126]) * (_hc2[126]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t822 = _hc3[1]*_t819;
  const double _t823 = _hc2[182]*_t9;
  const double _t824 = 0.2e1*_hc2[126];
  const double _t825 = _t516*_t824;
  const double _t826 = 0.2e1*_t515;
  const double _t827 = _t11*_t821;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t828 = _hc3[2]*_t819;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t829 = _hc2[1]*_t517;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t830 = _t519*_t824;
  const double _t831 = 0.2e1*_t516;
  const double _t832 = _hc2[127]*_t517;
  const double _t833 = _t11*_t824;
  const double _t834 = _t12*_t821;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t835 = _hc2[5]*_t517;
  const double _t836 = 0.2e1*_t530;
  const double _t837 = _hc2[136]*_t548;
  const double _t838 = _t21*_t822;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t839 = 0.2e1*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t840 = _hc2[188]*_t839;
  const double _t841 = _t516*_t551;
  const double _t842 = _hc2[15]*_t841;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t843 = _hc0[56]*_hc3[1];
  const double _t844 = _hc2[182]*_t24;
  const double _t845 = 0.2e1*_t531;
  const double _t846 = _t537*_t824;
  const double _t847 = _t25*_t821;
  const double _t848 = _t516*_t555;
  const double _t849 = _t101*_t828;
  const double _t850 = _hc2[188]*xs1;
  const double _t851 = _hc2[127]*_t516;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t852 = _t101*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t853 = _t551*_t573;
  const double _t854 = _t519*_t700;
  const double _t855 = _hc2[182]*_t101;
  const double _t856 = _t101*_t834;
  const double _t857 = _hc2[130]*_t516;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t858 = 0.4e1*_t26;
  const double _t859 = _t28*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t860 = 0.8e1*_hc2[126];
  const double _t861 = _t519*_t860;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t862 = _hc2[146]*_t548;
  const double _t863 = _hc2[192]*_t839;
  const double _t864 = _t822*_t87;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t865 = 0.2e1*_t593;
  const double _t866 = _hc0[58]*_hc3[1];
  const double _t867 = _t599*_t824;
  const double _t868 = _hc2[182]*_t90;
  const double _t869 = 0.2e1*_t594;
  const double _t870 = _t821*_t91;
  const double _t871 = _t516*_t630;
  const double _t872 = _hc2[192]*xs0;
  const double _t873 = _t828*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t874 = _t9*_t95;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t875 = _t551*_t620;
  const double _t876 = _t519*_t737;
  const double _t877 = _hc2[182]*_t95;
  const double _t878 = _t834*_t95;
  const double _t879 = 0.2e1*_t23;
  const double _t880 = 0.2e1*_t89;
  const double _t881 = _t537*_t551;
  const double _t882 = _t551*_t599;
  const double _t883 = _t792*xs0;
  const double _t884 = _hc2[126]*_t516;
  const double _t885 = _t516*_t619;
  const double _t886 = _t583*_t619;
  const double _t887 = _hc2[126]*_t519;
  const double _t888 = _t11*_t459;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t889 = _t28*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t890 = _t516*_t860;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t891 = _hc2[161]*_t548;
  const double _t892 = _hc2[197]*_t839;
  const double _t893 = _t212*_t822;
  const double _t894 = -_hc0[61] + (0.1e1 / 0.6e1)*_hc1[10]*_t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t895 = _t516*_t787;
  const double _t896 = _hc2[197]*xt;
  const double _t897 = _t215*_t828;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t898 = _t215*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t899 = _t551*_t679;
  const double _t900 = _t223*_t551;
  const double _t901 = _t519*_t900;
  const double _t902 = _hc2[182]*_t215;
  const double _t903 = _t223*_t552;
  const double _t904 = _t215*_t834;
  const double _t905 = _hc3[1]*_t894;
  const double _t906 = 0.2e1*_t664;
  const double _t907 = _hc2[182]*_t217;
  const double _t908 = _t668*_t824;
  const double _t909 = 0.2e1*_t665;
  const double _t910 = _t218*_t821;
  const double _t911 = _t674*xs1;
  const double _t912 = 0.2e1*_t216;
  const double _t913 = _t551*_t668;
  const double _t914 = _t674*xs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t915 = _t28*_t3;
  const double _t916 = -_hc0[65] + _hc1[12];
  const double _t917 = 0.3e1*_t822;
  const double _t918 = 0.3e1*_t514;
  const double _t919 = ((_hc2[126]) * (_hc2[126]) * (_hc2[126]));
  const double _t920 = 0.3e1*_hc2[182];
  const double _t921 = 0.3e1*_t821;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t922 = _hc3[1]*_t916;
  const double _t923 = 0.3e1*_hc2[126];
  const double _t924 = _t828*_t923;
  const double _t925 = _t516*_t920;
  const double _t926 = 0.6e1*_hc2[126];
  const double _t927 = 0.3e1*_t515;
  const double _t928 = _t12*_t919;
  const double _t929 = _hc2[126]*_t920;
  const double _t930 = _t519*_t921;
  const double _t931 = _t516*_t926;
  const double _t932 = 0.6e1*_t822;
  const double _t933 = 0.6e1*_t514;
  const double _t934 = _t839*xs1;
  const double _t935 = _hc2[126]*_t582;
  const double _t936 = _hc2[126]*_t828;
  const double _t937 = 0.6e1*_t515;
  const double _t938 = 0.6e1*_t823;
  const double _t939 = _hc2[182]*_t516;
  const double _t940 = _hc2[182]*_t583;
  const double _t941 = 0.6e1*_t827;
  const double _t942 = _t519*_t821;
  const double _t943 = _t839*xs0;
  const double _t944 = _t839*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t945 = 0.3e1*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t946 = -_hc0[70] + _hc1[15];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t947 = _hc3[1]*_t946;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t948 = _hc3[2]*_t946;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t949 = _hc3[3]*_t946;
  const double _t950 = 0.3e1*_hc2[211];
  const double _t951 = _hc2[210]*_t12;
  const double _t952 = 0.3e1*_hc2[214];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t953 = _t21*_t947;
  const double _t954 = _hc2[220]*_t839;
  const double _t955 = _hc2[210]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t956 = _hc0[71]*_hc3[1];
  const double _t957 = _hc2[210]*_t24;
  const double _t958 = _t101*_t948;
  const double _t959 = _hc2[220]*_t829;
  const double _t960 = _hc2[210]*_t101;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t961 = _hc2[1]*_hc2[211];
  const double _t962 = _hc0[71]*_hc3[2];
  const double _t963 = _hc2[210]*_t25;
  const double _t964 = _t101*_t949;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t965 = 0.2e1*_hc2[220];
  const double _t966 = _t965*xs1;
  const double _t967 = _hc2[220]*_t835;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t968 = _hc2[1]*_hc2[214];
  const double _t969 = _hc2[211]*_hc2[5];
  const double _t970 = _t13*_t951;
  const double _t971 = _hc2[214]*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t972 = 0.4e1*_t947;
  const double _t973 = 0.4e1*_hc2[210];
  const double _t974 = _t11*_t973;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t975 = _hc0[72]*_hc3[1];
  const double _t976 = _hc2[210]*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t977 = _hc2[220]*xs1;
  const double _t978 = 0.4e1*_t977;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t979 = _t24*_t978;
  const double _t980 = _t34*_t962;
  const double _t981 = _t34*_t963;
  const double _t982 = _t21*_t948;
  const double _t983 = _t21*_t9;
  const double _t984 = _hc2[210]*_t21;
  const double _t985 = _hc2[226]*_t5;
  const double _t986 = 0.4e1*_t985;
  const double _t987 = _t37*_t948;
  const double _t988 = _t29*_t32;
  const double _t989 = _hc2[220]*_t5;
  const double _t990 = _t413*_t989;
  const double _t991 = _t29*_t973;
  const double _t992 = 0.4e1*_t949;
  const double _t993 = _t31*_t992;
  const double _t994 = _t570*_t973;
  const double _t995 = 0.12e2*_t947;
  const double _t996 = 0.12e2*_t948;
  const double _t997 = _hc2[15]*_t948;
  const double _t998 = _hc2[210]*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t999 = _hc2[230]*_t839;
  const double _t1000 = _t87*_t947;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1001 = _hc0[74]*_hc3[1];
  const double _t1002 = _hc2[210]*_t90;
  const double _t1003 = _hc2[230]*xs0;
  const double _t1004 = _t948*_t95;
  const double _t1005 = _hc2[210]*_t95;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1006 = _hc0[74]*_hc3[2];
  const double _t1007 = _hc2[210]*_t91;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1008 = 0.2e1*_hc2[230];
  const double _t1009 = _t1008*xs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1010 = _t949*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1011 = _t1008*_t23;
  const double _t1012 = _t89*_t965;
  const double _t1013 = _t87*_t956;
  const double _t1014 = _t1001*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1015 = _hc0[75]*_hc3[1];
  const double _t1016 = _hc2[210]*_t99;
  const double _t1017 = _t1009*_t24;
  const double _t1018 = _t90*_t966;
  const double _t1019 = _t95*_t962;
  const double _t1020 = _t1006*_t101;
  const double _t1021 = _t95*_t963;
  const double _t1022 = _t1007*_t101;
  const double _t1023 = 0.4e1*_t94;
  const double _t1024 = _hc2[236]*xs0;
  const double _t1025 = _t73*_t956;
  const double _t1026 = _hc2[220]*_t73;
  const double _t1027 = _t74*_t962;
  const double _t1028 = 0.8e1*_t989;
  const double _t1029 = _hc0[77]*_hc3[1];
  const double _t1030 = _hc2[210]*_t144;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1031 = 0.4e1*_t1003;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1032 = _t1031*_t90;
  const double _t1033 = _t1006*_t140;
  const double _t1034 = _t1007*_t140;
  const double _t1035 = _t87*_t948;
  const double _t1036 = _t87*_t9;
  const double _t1037 = _hc2[210]*_t87;
  const double _t1038 = _hc2[240]*_t4;
  const double _t1039 = 0.4e1*_t1038;
  const double _t1040 = _t142*_t948;
  const double _t1041 = _t136*_t32;
  const double _t1042 = _t136*_t973;
  const double _t1043 = _hc2[230]*_t4;
  const double _t1044 = _hc2[35]*_t1043;
  const double _t1045 = _t138*_t992;
  const double _t1046 = _t345*_t973;
  const double _t1047 = 0.8e1*_t1043;
  const double _t1048 = _hc2[230]*_t9;
  const double _t1049 = _hc2[35]*_t948;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1050 = _hc2[245]*_t839;
  const double _t1051 = _t212*_t947;
  const double _t1052 = -_hc0[80] + (0.1e1 / 0.6e1)*_hc1[16]*_t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1053 = _hc2[245]*xt;
  const double _t1054 = _t215*_t948;
  const double _t1055 = _hc2[210]*_t215;
  const double _t1056 = _hc3[1]*_t1052;
  const double _t1057 = _hc2[210]*_t217;
  const double _t1058 = 0.2e1*_hc2[245];
  const double _t1059 = _t1058*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1060 = _t215*_t949;
  const double _t1061 = _hc3[2]*_t1052;
  const double _t1062 = _hc2[210]*_t218;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1063 = _t1058*_t23;
  const double _t1064 = _t212*_t956;
  const double _t1065 = _hc2[251]*_t674;
  const double _t1066 = _t228*_t972;
  const double _t1067 = 0.4e1*_t955;
  const double _t1068 = _t162*_t974;
  const double _t1069 = _t1056*_t21;
  const double _t1070 = _t216*_t965;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1071 = _hc0[81]*_hc3[1];
  const double _t1072 = _hc2[210]*_t233;
  const double _t1073 = _t1059*_t24;
  const double _t1074 = _t215*_t962;
  const double _t1075 = _t215*_t963;
  const double _t1076 = _hc2[251]*xt;
  const double _t1077 = _t1076*_t690;
  const double _t1078 = 0.4e1*_t948;
  const double _t1079 = _t1078*_t268;
  const double _t1080 = _t268*_t32;
  const double _t1081 = _t1053*_t34;
  const double _t1082 = _t162*_t223*_t992;
  const double _t1083 = _t268*_t973;
  const double _t1084 = _t336*_t977;
  const double _t1085 = _t162*_t973;
  const double _t1086 = _t1085*_t281;
  const double _t1087 = _t101*_t1061;
  const double _t1088 = _t217*_t966;
  const double _t1089 = _t101*_t1062;
  const double _t1090 = 0.4e1*_t226;
  const double _t1091 = 0.8e1*_t947;
  const double _t1092 = 0.16e2*_t997;
  const double _t1093 = 0.8e1*_t955;
  const double _t1094 = 0.16e2*_t989;
  const double _t1095 = _t29*_t948;
  const double _t1096 = _hc2[15]*_t998;
  const double _t1097 = _hc2[210]*_t188;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1098 = _t1058*_t89;
  const double _t1099 = _t1001*_t212;
  const double _t1100 = _hc2[255]*_t674;
  const double _t1101 = _t292*_t972;
  const double _t1102 = _t108*_t974;
  const double _t1103 = _t1008*_t216;
  const double _t1104 = _t1056*_t87;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1105 = _hc0[83]*_hc3[1];
  const double _t1106 = _hc2[210]*_t297;
  const double _t1107 = _t1059*_t90;
  const double _t1108 = _t1006*_t215;
  const double _t1109 = _t1007*_t215;
  const double _t1110 = _hc2[255]*_t727;
  const double _t1111 = 0.4e1*_t1110;
  const double _t1112 = _t1078*_t293;
  const double _t1113 = _t293*_t32;
  const double _t1114 = _t293*_t973;
  const double _t1115 = _t1003*_t336;
  const double _t1116 = _t1053*_t140;
  const double _t1117 = _t734*_t992;
  const double _t1118 = _t223*_t973;
  const double _t1119 = _t1118*_t457;
  const double _t1120 = _t1009*_t217;
  const double _t1121 = _t1061*_t95;
  const double _t1122 = _t1062*_t95;
  const double _t1123 = _t1053*_t90;
  const double _t1124 = _t73*_t947;
  const double _t1125 = _t74*_t948;
  const double _t1126 = _t73*_t955;
  const double _t1127 = _t1026*_t9;
  const double _t1128 = _t74*_t998;
  const double _t1129 = _t1003*_t217;
  const double _t1130 = 0.4e1*_t290;
  const double _t1131 = 0.8e1*_t1001;
  const double _t1132 = _t1006*_t160;
  const double _t1133 = 0.16e2*_t1043;
  const double _t1134 = _hc2[35]*_t1133;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1135 = -_hc0[86] + (0.1e1 / 0.12e2)*_hc1[17]*_t365*_t366;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1136 = _t212*_t948;
  const double _t1137 = _t212*_t9;
  const double _t1138 = _hc2[210]*_t212;
  const double _t1139 = _t369*_t948;
  const double _t1140 = _hc2[260]*_t3;
  const double _t1141 = 0.4e1*_t1140;
  const double _t1142 = _t32*_t362;
  const double _t1143 = _t362*_t973;
  const double _t1144 = _hc2[245]*_t3;
  const double _t1145 = _hc2[70]*_t1144;
  const double _t1146 = _t364*_t992;
  const double _t1147 = _hc3[1]*_t1135;
  const double _t1148 = _t440*_t973;
  const double _t1149 = _hc2[210]*_t373;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1150 = 0.4e1*_t1053;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1151 = _t1150*_t217;
  const double _t1152 = _t1061*_t336;
  const double _t1153 = _t1062*_t336;
  const double _t1154 = 0.8e1*_t1144;
  const double _t1155 = _hc2[245]*_t9;
  const double _t1156 = _hc2[70]*_t948;
  const double _t1157 = _hc2[70]*_t974;
  const double _t1158 = 0.16e2*_t1144;
  const double _t1159 = _t1158*_t9;
  const double _t1160 = _t1156*_t3;
  const double _t1161 = _hc2[70]*_t1158;
  const double _t1162 = _t11*_t1161;
  const double _t1163 = 0.8e1*_t1056;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1164 = -_hc0[90] + _hc1[19];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1165 = _hc3[1]*_t1164;
  const double _t1166 = _hc2[126]*_t948;
  const double _t1167 = _hc2[210]*_t516;
  const double _t1168 = _hc2[126]*_hc2[210];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1169 = _hc3[2]*_t1164;
  const double _t1170 = 0.2e1*_t948;
  const double _t1171 = _hc2[126]*_t949;
  const double _t1172 = _hc2[210]*_t519;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1173 = 0.2e1*_hc2[210];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1174 = _t11*_t1173;
  const double _t1175 = _hc2[130]*_t517;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1176 = _t527*_t947;
  const double _t1177 = _t1165*_t21;
  const double _t1178 = _hc2[220]*_t820;
  const double _t1179 = _hc2[272]*_t839;
  const double _t1180 = _t11*_t1168;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1181 = _hc0[91]*_hc3[1];
  const double _t1182 = _hc2[266]*_t24;
  const double _t1183 = _hc2[210]*_t537;
  const double _t1184 = _hc2[126]*_t962;
  const double _t1185 = _hc2[210]*_t538;
  const double _t1186 = _t540*_t948;
  const double _t1187 = _t101*_t1169;
  const double _t1188 = _t516*_t966;
  const double _t1189 = _hc2[272]*xs1;
  const double _t1190 = _t540*_t9;
  const double _t1191 = _hc2[1]*_t101;
  const double _t1192 = _t824*_t977;
  const double _t1193 = _hc2[210]*_t540;
  const double _t1194 = _hc2[266]*_t101;
  const double _t1195 = _t101*_t583;
  const double _t1196 = _t101*_t998;
  const double _t1197 = _t524*_t960;
  const double _t1198 = _hc2[5]*_t101;
  const double _t1199 = 0.4e1*_t1165;
  const double _t1200 = _t551*_t948;
  const double _t1201 = _t551*_t998;
  const double _t1202 = _t551*_t949;
  const double _t1203 = _t551*_t951;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1204 = _t590*_t947;
  const double _t1205 = _hc2[230]*_t820;
  const double _t1206 = _hc2[276]*_t839;
  const double _t1207 = _t1165*_t87;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1208 = _hc0[93]*_hc3[1];
  const double _t1209 = _hc2[210]*_t599;
  const double _t1210 = _hc2[266]*_t90;
  const double _t1211 = _hc2[126]*_t1006;
  const double _t1212 = _hc2[210]*_t600;
  const double _t1213 = _t595*_t948;
  const double _t1214 = _t1009*_t516;
  const double _t1215 = _hc2[276]*xs0;
  const double _t1216 = _t1169*_t95;
  const double _t1217 = _t595*_t9;
  const double _t1218 = _t1003*_t824;
  const double _t1219 = _hc2[1]*_t95;
  const double _t1220 = _hc2[210]*_t595;
  const double _t1221 = _hc2[266]*_t95;
  const double _t1222 = _t583*_t95;
  const double _t1223 = _t95*_t998;
  const double _t1224 = _t1005*_t524;
  const double _t1225 = _hc2[5]*_t95;
  const double _t1226 = _t972*xs1;
  const double _t1227 = _t548*xs1;
  const double _t1228 = _t677*xs1;
  const double _t1229 = _t1003*_t32;
  const double _t1230 = _t573*_t948;
  const double _t1231 = _t34*_t948;
  const double _t1232 = _t32*_t977;
  const double _t1233 = _t34*_t516;
  const double _t1234 = _t1067*xs1;
  const double _t1235 = 0.4e1*_t1167;
  const double _t1236 = _t516*_t977;
  const double _t1237 = _hc2[266]*_t32;
  const double _t1238 = _t700*_t949;
  const double _t1239 = _t700*_t951;
  const double _t1240 = _t108*_t973;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1241 = _t657*_t947;
  const double _t1242 = _hc2[245]*_t820;
  const double _t1243 = _hc2[281]*_t839;
  const double _t1244 = _t1165*_t212;
  const double _t1245 = -_hc0[96] + (0.1e1 / 0.6e1)*_hc1[20]*_t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1246 = _t661*_t948;
  const double _t1247 = _t1059*_t516;
  const double _t1248 = _hc2[281]*xt;
  const double _t1249 = _t1169*_t215;
  const double _t1250 = _t661*_t9;
  const double _t1251 = _t1053*_t824;
  const double _t1252 = _hc2[1]*_t215;
  const double _t1253 = _hc2[210]*_t661;
  const double _t1254 = _hc2[266]*_t215;
  const double _t1255 = _t215*_t583;
  const double _t1256 = _t215*_t998;
  const double _t1257 = _t1055*_t524;
  const double _t1258 = _hc3[1]*_t1245;
  const double _t1259 = _hc2[126]*_t1061;
  const double _t1260 = _hc2[210]*_t668;
  const double _t1261 = _hc2[266]*_t217;
  const double _t1262 = _hc2[210]*_t670;
  const double _t1263 = _hc2[5]*_t215;
  const double _t1264 = _t1053*_t32;
  const double _t1265 = _t223*_t974;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1266 = -_hc0[100] + _hc1[22];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1267 = _hc3[1]*_t1266;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1268 = 0.2e1*_t1165;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1269 = _hc2[182]*_t948;
  const double _t1270 = _hc2[210]*_t828;
  const double _t1271 = _t1169*_t824;
  const double _t1272 = _hc2[266]*_t831;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1273 = _t824*_t948;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1274 = 0.2e1*_t1167;
  const double _t1275 = _hc2[182]*_hc2[210];
  const double _t1276 = _t821*_t949;
  const double _t1277 = _t1172*_t824;
  const double _t1278 = _hc2[266]*_t824;
  const double _t1279 = _t824*_t998;
  const double _t1280 = _hc2[210]*_t834;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1281 = 0.2e1*_t947;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1282 = _t1169*_t551;
  const double _t1283 = _hc2[266]*_t516;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1284 = _hc2[210]*_t517;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1285 = 0.3e1*_hc2[266];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1286 = -_hc0[105] + _hc1[25];
  const double _t1287 = ((_hc2[210]) * (_hc2[210]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1288 = _hc3[1]*_t1286;
  const double _t1289 = _t1173*_t948;
  const double _t1290 = _t11*_t1287;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1291 = _hc3[2]*_t1286;
  const double _t1292 = _t1173*_t949;
  const double _t1293 = _hc2[211]*_t517;
  const double _t1294 = _t12*_t1287;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1295 = 0.2e1*_t956;
  const double _t1296 = _t1288*_t21;
  const double _t1297 = _hc2[220]*_t972;
  const double _t1298 = _hc2[300]*_t839;
  const double _t1299 = _t948*_t973;
  const double _t1300 = _hc2[15]*_t1299;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1301 = _hc0[106]*_hc3[1];
  const double _t1302 = _hc2[294]*_t24;
  const double _t1303 = 0.2e1*_t957;
  const double _t1304 = _t1173*_t962;
  const double _t1305 = _t1287*_t25;
  const double _t1306 = _t101*_t1291;
  const double _t1307 = _t948*_t978;
  const double _t1308 = _hc2[300]*xs1;
  const double _t1309 = _hc2[211]*_t948;
  const double _t1310 = _t1085*_t949;
  const double _t1311 = _hc2[294]*_t101;
  const double _t1312 = _t973*_t977;
  const double _t1313 = _hc2[214]*_t948;
  const double _t1314 = 0.8e1*_hc2[210];
  const double _t1315 = _t1314*_t949;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1316 = _hc2[230]*_t972;
  const double _t1317 = _hc2[304]*_t839;
  const double _t1318 = _t1288*_t87;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1319 = _hc0[108]*_hc3[1];
  const double _t1320 = 0.2e1*_t1001;
  const double _t1321 = _hc2[294]*_t90;
  const double _t1322 = 0.2e1*_t1002;
  const double _t1323 = _t1006*_t1173;
  const double _t1324 = _t1287*_t91;
  const double _t1325 = _t1031*_t948;
  const double _t1326 = _hc2[304]*xs0;
  const double _t1327 = _t1291*_t95;
  const double _t1328 = _t1003*_t973;
  const double _t1329 = _t1240*_t949;
  const double _t1330 = _hc2[294]*_t95;
  const double _t1331 = _t962*_t973;
  const double _t1332 = _hc2[210]*_t948;
  const double _t1333 = _t1026*_t948;
  const double _t1334 = _hc2[210]*_t949;
  const double _t1335 = _t1026*_t998;
  const double _t1336 = _t1314*_t948;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1337 = _hc2[245]*_t972;
  const double _t1338 = _hc2[309]*_t839;
  const double _t1339 = _t1288*_t212;
  const double _t1340 = -_hc0[111] + (0.1e1 / 0.6e1)*_hc1[26]*_t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1341 = _t1150*_t948;
  const double _t1342 = _hc2[309]*xt;
  const double _t1343 = _t1291*_t215;
  const double _t1344 = _t1053*_t973;
  const double _t1345 = _t1118*_t949;
  const double _t1346 = _hc2[294]*_t215;
  const double _t1347 = _hc3[1]*_t1340;
  const double _t1348 = 0.2e1*_t1056;
  const double _t1349 = _hc2[294]*_t217;
  const double _t1350 = _t1061*_t1173;
  const double _t1351 = 0.2e1*_t1057;
  const double _t1352 = _t1287*_t218;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1353 = -_hc0[115] + _hc1[28];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1354 = _hc3[1]*_t1353;
  const double _t1355 = _hc2[126]*_t1291;
  const double _t1356 = _hc2[294]*_t516;
  const double _t1357 = _t1169*_t1173;
  const double _t1358 = _hc2[266]*_t1170;
  const double _t1359 = _hc2[126]*_hc2[294];
  const double _t1360 = _t1287*_t519;
  const double _t1361 = _hc2[210]*_t824;
  const double _t1362 = _t1361*_t949;
  const double _t1363 = _hc2[266]*_t1173;
  const double _t1364 = _t1287*_t524;
  const double _t1365 = _hc2[266]*_t948;
  const double _t1366 = _hc2[210]*_t1202;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1367 = -_hc0[120] + _hc1[31];
  const double _t1368 = 0.3e1*_t1288;
  const double _t1369 = 0.3e1*_t947;
  const double _t1370 = ((_hc2[210]) * (_hc2[210]) * (_hc2[210]));
  const double _t1371 = _hc2[210]*_t945;
  const double _t1372 = 0.3e1*_t1287;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1373 = _hc3[1]*_t1367;
  const double _t1374 = 0.3e1*_hc2[210];
  const double _t1375 = _t1291*_t1374;
  const double _t1376 = 0.3e1*_hc2[294];
  const double _t1377 = _t1376*_t948;
  const double _t1378 = 0.6e1*_hc2[210];
  const double _t1379 = _hc2[294]*_t945;
  const double _t1380 = _t12*_t1370;
  const double _t1381 = _hc2[294]*_t1374;
  const double _t1382 = _t1372*_t949;
  const double _t1383 = 0.6e1*_t1288;
  const double _t1384 = 0.6e1*_t947;
  const double _t1385 = _hc2[210]*_t1291;
  const double _t1386 = _hc2[294]*_t948;
  const double _t1387 = _hc2[210]*_t996;
  const double _t1388 = 0.6e1*_t955;
  const double _t1389 = 0.6e1*_hc2[294];
  const double _t1390 = _t1389*_t9;
  const double _t1391 = _hc2[294]*_t998;
  const double _t1392 = _t1287*_t949;
  const double _t1393 = 0.6e1*_t1290;
#endif

  const double f = _hc0[0] + _hc3[0]*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc2[1]*_t7;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _t8*_t9;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = _t10*_t11;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts14 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t12;
  out[4] = d4f_dts14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc2[5]*_t7;
  out[5] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _t13*_t9;
  out[6] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = _t11*_t14;
  out[7] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts0_dts13 = _hc2[5]*_t15;
  out[8] = d4f_dts0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _t16*_t9;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _t11*_t17;
  out[10] = d3f_dts02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts02_dts12 = _t16*_t18;
  out[11] = d4f_dts02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts03 = _t11*_t19;
  out[12] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts03_dts1 = _hc2[1]*_t20;
  out[13] = d4f_dts03_dts1;
  const double d4f_dts04 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_t12;
  out[14] = d4f_dts04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc0[1]*_hc3[0] + _hc0[1] + _t22*xs1;
  out[15] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = 0.2e1*_hc2[1]*_hc2[15]*_hc3[2]*_t6*xs1 - _hc2[1]*_t23;
  out[16] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = 0.2e1*_hc2[15]*_hc3[3]*_t6*_t8*xs1 - _t24*_t8;
  out[17] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts13 = 0.2e1*_hc2[15]*_hc3[4]*_t10*_t6*xs1 - _t10*_t25;
  out[18] = d4f_dxs1_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = 0.2e1*_hc2[15]*_hc2[5]*_hc3[2]*_t6*xs1 - _hc2[5]*_t23;
  out[19] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = 0.2e1*_hc2[1]*_hc2[15]*_hc2[5]*_hc3[3]*_t6*xs1 - _t13*_t24;
  out[20] = d3f_dxs1_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts0_dts12 = 0.2e1*_hc2[15]*_hc2[5]*_hc3[4]*_t6*_t8*xs1 - _t14*_t25;
  out[21] = d4f_dxs1_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts02 = 0.2e1*_hc2[15]*_hc3[3]*_t16*_t6*xs1 - _t16*_t24;
  out[22] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts02_dts1 = 0.2e1*_hc2[1]*_hc2[15]*_hc3[4]*_t16*_t6*xs1 - _t17*_t25;
  out[23] = d4f_dxs1_dts02_dts1;
  const double d4f_dxs1_dts03 = 0.2e1*_hc2[15]*_hc3[4]*_t19*_t6*xs1 - _t19*_t25;
  out[24] = d4f_dxs1_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = -_hc0[2]*_hc3[0] + _hc0[2] + _t22 - _t26*_t27 + _t28*_t29 + _t31*_t32;
  out[25] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = -_hc2[1]*_t33 - _hc2[1]*_t35 + _t21*_t36 + _t36*_t37 + _t38*_t39;
  out[26] = d3f_dxs12_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dts12 = _t18*_t38 + _t21*_t42 + _t37*_t42 - _t40*_t8 - _t41*_t8;
  out[27] = d4f_dxs12_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts0 = -_hc2[5]*_t33 - _hc2[5]*_t35 + _t21*_t43 + _t37*_t43 + _t38*_t44;
  out[28] = d3f_dxs12_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dts0_dts1 = -_t13*_t40 - _t13*_t41 + _t21*_t45 + _t37*_t45 + _t38*_t46;
  out[29] = d4f_dxs12_dts0_dts1;
  const double d4f_dxs12_dts02 = -_t16*_t40 - _t16*_t41 + _t21*_t47 + _t37*_t47 + _t38*_t48;
  out[30] = d4f_dxs12_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = -_hc0[3]*_hc3[0] + _hc0[3] - _t23*_t49 - _t24*_t52 - _t29*_t51 - _t33*_t50 + _t54*xs1 + _t56*xs1 + _t58*_t59 + _t58*_t64 + _t60*_t62;
  out[31] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs13_dts1 = 0.24e2*_hc2[1]*_hc2[15]*_hc2[25]*_hc3[3]*_t57*_t6 + 0.12e2*_hc2[1]*_hc2[25]*_hc3[2]*_t6*xs1 + 0.8e1*_hc2[1]*_hc2[31]*_hc3[2]*_t57*_t6 + 0.12e2*_hc2[1]*_hc3[3]*_t30*_t6*xs1 + 0.8e1*_hc2[1]*_hc3[4]*_t57*_t6*_t63 - _hc2[1]*_t65 - _hc2[1]*_t66 - _hc2[1]*_t67 - _hc2[1]*_t69 - _hc2[1]*_t70;
  out[32] = d4f_dxs13_dts1;
  const double d4f_dxs13_dts0 = 0.24e2*_hc2[15]*_hc2[25]*_hc2[5]*_hc3[3]*_t57*_t6 + 0.12e2*_hc2[25]*_hc2[5]*_hc3[2]*_t6*xs1 + 0.8e1*_hc2[31]*_hc2[5]*_hc3[2]*_t57*_t6 + 0.12e2*_hc2[5]*_hc3[3]*_t30*_t6*xs1 + 0.8e1*_hc2[5]*_hc3[4]*_t57*_t6*_t63 - _hc2[5]*_t65 - _hc2[5]*_t66 - _hc2[5]*_t67 - _hc2[5]*_t69 - _hc2[5]*_t70;
  out[33] = d4f_dxs13_dts0;
  const double d4f_dxs14 = -_hc0[4]*_hc3[0] + _hc0[4] + ((_hc2[15]) * (_hc2[15]) * (_hc2[15]) * (_hc2[15]))*_t12*_t84 + ((_hc2[25]) * (_hc2[25]))*_t83*_t85 - _hc2[31]*_t23*_t77 + 0.64e2*_hc2[31]*_t60*_t83 + _hc2[34]*_t7*_t84 - _t25*_t63*_t77 - _t26*_t72 + 0.144e3*_t29*_t60 - _t33*_t71 - _t33*_t78 - _t40*_t81 + _t54 + _t56 - _t57*_t79*_t80 + _t59*_t82 + _t64*_t82 - _t65*_t74 - _t75*_t76 + _t79*_t83*_t86;
  out[34] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc0[5]*_hc3[0] + _hc0[5] + _t88*xs0;
  out[35] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = 0.2e1*_hc2[1]*_hc2[35]*_hc3[2]*_t6*xs0 - _hc2[1]*_t89;
  out[36] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = 0.2e1*_hc2[35]*_hc3[3]*_t6*_t8*xs0 - _t8*_t90;
  out[37] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts13 = 0.2e1*_hc2[35]*_hc3[4]*_t10*_t6*xs0 - _t10*_t91;
  out[38] = d4f_dxs0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = 0.2e1*_hc2[35]*_hc2[5]*_hc3[2]*_t6*xs0 - _hc2[5]*_t89;
  out[39] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = 0.2e1*_hc2[1]*_hc2[35]*_hc2[5]*_hc3[3]*_t6*xs0 - _t13*_t90;
  out[40] = d3f_dxs0_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts0_dts12 = 0.2e1*_hc2[35]*_hc2[5]*_hc3[4]*_t6*_t8*xs0 - _t14*_t91;
  out[41] = d4f_dxs0_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts02 = 0.2e1*_hc2[35]*_hc3[3]*_t16*_t6*xs0 - _t16*_t90;
  out[42] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts02_dts1 = 0.2e1*_hc2[1]*_hc2[35]*_hc3[4]*_t16*_t6*xs0 - _t17*_t91;
  out[43] = d4f_dxs0_dts02_dts1;
  const double d4f_dxs0_dts03 = 0.2e1*_hc2[35]*_hc3[4]*_t19*_t6*xs0 - _t19*_t91;
  out[44] = d4f_dxs0_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = -_hc0[6]*_hc3[0] + _hc0[6] + 0.4e1*_hc2[15]*_hc2[35]*_hc3[2]*_t6*xs0*xs1 + 0.4e1*_hc2[45]*_hc3[1]*_t6*xs0*xs1 - _t92*xs0 - _t93*xs1;
  out[45] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = 0.4e1*_hc2[1]*_hc2[15]*_hc2[35]*_hc3[3]*_t6*xs0*xs1 + 0.4e1*_hc2[1]*_hc2[45]*_hc3[2]*_t6*xs0*xs1 - _hc2[1]*_t94 - _hc2[1]*_t96 - _t98*xs1;
  out[46] = d3f_dxs0_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dts12 = 0.4e1*_hc2[15]*_hc2[35]*_hc3[4]*_t6*_t8*xs0*xs1 + 0.4e1*_hc2[45]*_hc3[3]*_t6*_t8*xs0*xs1 - _t100*_t8 - _t102*_t8 - _t8*_t99;
  out[47] = d4f_dxs0_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts0 = 0.4e1*_hc2[15]*_hc2[35]*_hc2[5]*_hc3[3]*_t6*xs0*xs1 + 0.4e1*_hc2[45]*_hc2[5]*_hc3[2]*_t6*xs0*xs1 - _hc2[5]*_t94 - _hc2[5]*_t96 - _t103*xs1;
  out[48] = d3f_dxs0_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dts0_dts1 = 0.4e1*_hc2[1]*_hc2[15]*_hc2[35]*_hc2[5]*_hc3[4]*_t6*xs0*xs1 + 0.4e1*_hc2[1]*_hc2[45]*_hc2[5]*_hc3[3]*_t6*xs0*xs1 - _t100*_t13 - _t102*_t13 - _t13*_t99;
  out[49] = d4f_dxs0_dxs1_dts0_dts1;
  const double d4f_dxs0_dxs1_dts02 = 0.4e1*_hc2[15]*_hc2[35]*_hc3[4]*_t16*_t6*xs0*xs1 + 0.4e1*_hc2[45]*_hc3[3]*_t16*_t6*xs0*xs1 - _t100*_t16 - _t102*_t16 - _t16*_t99;
  out[50] = d4f_dxs0_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = -_hc0[7]*_hc3[0] + _hc0[7] + 0.4e1*_hc2[15]*_hc2[35]*_hc3[2]*_t6*xs0 + 0.16e2*_hc2[15]*_hc2[45]*_hc3[2]*_t5*_t6*xs0 + 0.8e1*_hc2[25]*_hc2[35]*_hc3[2]*_t5*_t6*xs0 + 0.8e1*_hc2[35]*_hc3[3]*_t30*_t5*_t6*xs0 + 0.4e1*_hc2[45]*_hc3[1]*_t6*xs0 + 0.8e1*_hc2[51]*_hc3[1]*_t5*_t6*xs0 - _t104*xs0 - _t105*_t106 - _t107*_t29 - _t109*_t74 - _t34*_t94 - _t38*_t90 - _t93;
  out[51] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs12_dts1 = 0.4e1*_hc2[1]*_hc2[15]*_hc2[35]*_hc3[3]*_t6*xs0 + 0.16e2*_hc2[1]*_hc2[15]*_hc2[45]*_hc3[3]*_t5*_t6*xs0 + 0.8e1*_hc2[1]*_hc2[25]*_hc2[35]*_hc3[3]*_t5*_t6*xs0 + 0.8e1*_hc2[1]*_hc2[35]*_hc3[4]*_t30*_t5*_t6*xs0 + 0.4e1*_hc2[1]*_hc2[45]*_hc3[2]*_t6*xs0 + 0.8e1*_hc2[1]*_hc2[51]*_hc3[2]*_t5*_t6*xs0 - _hc2[1]*_t110 - _hc2[1]*_t111 - _hc2[1]*_t112 - _hc2[1]*_t114 - _hc2[1]*_t115 - _hc2[1]*_t117 - _hc2[1]*_t118 - _t98;
  out[52] = d4f_dxs0_dxs12_dts1;
  const double d4f_dxs0_dxs12_dts0 = 0.4e1*_hc2[15]*_hc2[35]*_hc2[5]*_hc3[3]*_t6*xs0 + 0.16e2*_hc2[15]*_hc2[45]*_hc2[5]*_hc3[3]*_t5*_t6*xs0 + 0.8e1*_hc2[25]*_hc2[35]*_hc2[5]*_hc3[3]*_t5*_t6*xs0 + 0.8e1*_hc2[35]*_hc2[5]*_hc3[4]*_t30*_t5*_t6*xs0 + 0.4e1*_hc2[45]*_hc2[5]*_hc3[2]*_t6*xs0 + 0.8e1*_hc2[5]*_hc2[51]*_hc3[2]*_t5*_t6*xs0 - _hc2[5]*_t110 - _hc2[5]*_t111 - _hc2[5]*_t112 - _hc2[5]*_t114 - _hc2[5]*_t115 - _hc2[5]*_t117 - _hc2[5]*_t118 - _t103;
  out[53] = d4f_dxs0_dxs12_dts0;
  const double d4f_dxs0_dxs13 = -_hc0[8]*_hc3[0] + _hc0[8] + 0.48e2*_hc2[15]*_hc2[25]*_hc2[35]*_hc3[3]*_t57*_t6*xs0 + 0.48e2*_hc2[15]*_hc2[45]*_hc3[2]*_t6*xs0*xs1 + 0.48e2*_hc2[15]*_hc2[51]*_hc3[2]*_t57*_t6*xs0 + 0.24e2*_hc2[25]*_hc2[35]*_hc3[2]*_t6*xs0*xs1 + 0.48e2*_hc2[25]*_hc2[45]*_hc3[2]*_t57*_t6*xs0 + 0.16e2*_hc2[31]*_hc2[35]*_hc3[2]*_t57*_t6*xs0 + 0.24e2*_hc2[35]*_hc3[3]*_t30*_t6*xs0*xs1 + 0.16e2*_hc2[35]*_hc3[4]*_t57*_t6*_t63*xs0 + 0.48e2*_hc2[45]*_hc3[3]*_t30*_t57*_t6*xs0 + 0.24e2*_hc2[51]*_hc3[1]*_t6*xs0*xs1 + 0.16e2*_hc2[54]*_hc3[1]*_t57*_t6*xs0 - _t105*_t51 - _t108*_t121 - _t108*_t135 - _t109*_t78 - _t110*_t50 - _t119*_t120 - _t122*_t123 - _t124*_t75 - _t125*_t89 - _t126*_t29 - _t128*_t40 - _t129*_t130*_t23 - _t131*_t62 - _t132*_t91 - _t133*_t134 - _t49*_t94 - _t52*_t99 - _t65*_t95;
  out[54] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = -_hc0[9]*_hc3[0] + _hc0[9] - _t107*_t108 + _t136*_t28 + _t138*_t32 + _t88;
  out[55] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = -_hc2[1]*_t139 - _hc2[1]*_t141 + _t142*_t36 + _t143*_t39 + _t36*_t87;
  out[56] = d3f_dxs02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dts12 = _t142*_t42 + _t143*_t18 - _t144*_t8 - _t145*_t8 + _t42*_t87;
  out[57] = d4f_dxs02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts0 = -_hc2[5]*_t139 - _hc2[5]*_t141 + _t142*_t43 + _t143*_t44 + _t43*_t87;
  out[58] = d3f_dxs02_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dts0_dts1 = -_t13*_t144 - _t13*_t145 + _t142*_t45 + _t143*_t46 + _t45*_t87;
  out[59] = d4f_dxs02_dts0_dts1;
  const double d4f_dxs02_dts02 = _t142*_t47 + _t143*_t48 - _t144*_t16 - _t145*_t16 + _t47*_t87;
  out[60] = d4f_dxs02_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = -_hc0[10]*_hc3[0] + _hc0[10] + 0.4e1*_hc2[15]*_hc2[35]*_hc3[2]*_t6*xs1 + 0.8e1*_hc2[15]*_hc2[55]*_hc3[2]*_t4*_t6*xs1 + 0.8e1*_hc2[15]*_hc3[3]*_t137*_t4*_t6*xs1 + 0.16e2*_hc2[35]*_hc2[45]*_hc3[2]*_t4*_t6*xs1 + 0.4e1*_hc2[45]*_hc3[1]*_t6*xs1 + 0.8e1*_hc2[61]*_hc3[1]*_t4*_t6*xs1 - _t113*_t89 - _t140*_t94 - _t142*_t23 - _t143*_t24 - _t146*xs1 - _t147*_t74 - _t92;
  out[61] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs1_dts1 = 0.4e1*_hc2[1]*_hc2[15]*_hc2[35]*_hc3[3]*_t6*xs1 + 0.8e1*_hc2[1]*_hc2[15]*_hc2[55]*_hc3[3]*_t4*_t6*xs1 + 0.8e1*_hc2[1]*_hc2[15]*_hc3[4]*_t137*_t4*_t6*xs1 + 0.16e2*_hc2[1]*_hc2[35]*_hc2[45]*_hc3[3]*_t4*_t6*xs1 + 0.4e1*_hc2[1]*_hc2[45]*_hc3[2]*_t6*xs1 + 0.8e1*_hc2[1]*_hc2[61]*_hc3[2]*_t4*_t6*xs1 - _hc2[1]*_t148 - _hc2[1]*_t149 - _hc2[1]*_t150 - _hc2[1]*_t151 - _hc2[1]*_t152 - _hc2[1]*_t153 - _hc2[1]*_t156 - _t154*_t155;
  out[62] = d4f_dxs02_dxs1_dts1;
  const double d4f_dxs02_dxs1_dts0 = 0.4e1*_hc2[15]*_hc2[35]*_hc2[5]*_hc3[3]*_t6*xs1 + 0.8e1*_hc2[15]*_hc2[5]*_hc2[55]*_hc3[3]*_t4*_t6*xs1 + 0.8e1*_hc2[15]*_hc2[5]*_hc3[4]*_t137*_t4*_t6*xs1 + 0.16e2*_hc2[35]*_hc2[45]*_hc2[5]*_hc3[3]*_t4*_t6*xs1 + 0.4e1*_hc2[45]*_hc2[5]*_hc3[2]*_t6*xs1 + 0.8e1*_hc2[5]*_hc2[61]*_hc3[2]*_t4*_t6*xs1 - _hc2[5]*_t148 - _hc2[5]*_t149 - _hc2[5]*_t150 - _hc2[5]*_t151 - _hc2[5]*_t152 - _hc2[5]*_t153 - _hc2[5]*_t156 - _t154*_t157;
  out[63] = d4f_dxs02_dxs1_dts0;
  const double d4f_dxs02_dxs12 = -_hc0[11]*_hc3[0] + _hc0[11] + 0.64e2*_hc2[15]*_hc2[35]*_hc2[45]*_hc3[3]*_t4*_t5*_t6 + 0.4e1*_hc2[15]*_hc2[35]*_hc3[2]*_t6 + 0.16e2*_hc2[15]*_hc2[45]*_hc3[2]*_t5*_t6 + 0.8e1*_hc2[15]*_hc2[55]*_hc3[2]*_t4*_t6 + 0.32e2*_hc2[15]*_hc2[61]*_hc3[2]*_t4*_t5*_t6 + 0.8e1*_hc2[15]*_hc3[3]*_t137*_t4*_t6 + 0.8e1*_hc2[25]*_hc2[35]*_hc3[2]*_t5*_t6 + 0.16e2*_hc2[25]*_hc2[55]*_hc3[2]*_t4*_t5*_t6 + 0.16e2*_hc2[25]*_hc3[3]*_t137*_t4*_t5*_t6 + 0.16e2*_hc2[35]*_hc2[45]*_hc3[2]*_t4*_t6 + 0.32e2*_hc2[35]*_hc2[51]*_hc3[2]*_t4*_t5*_t6 + 0.8e1*_hc2[35]*_hc3[3]*_t30*_t5*_t6 + 0.32e2*((_hc2[45]) * (_hc2[45]))*_hc3[2]*_t4*_t5*_t6 + 0.4e1*_hc2[45]*_hc3[1]*_t6 - _hc2[45]*_t106 + 0.8e1*_hc2[51]*_hc3[1]*_t5*_t6 + 0.16e2*_hc2[55]*_hc3[3]*_t30*_t4*_t5*_t6 + 0.8e1*_hc2[61]*_hc3[1]*_t4*_t6 + 0.16e2*_hc2[64]*_hc3[1]*_t4*_t5*_t6 + 0.16e2*_hc3[4]*_t137*_t30*_t4*_t5*_t6 - _t104 - _t105*_t158 - _t110*_t140 - _t129*_t168 - 0.32e2*_t131*_t133 - _t131*_t160 - _t139*_t37 - _t142*_t33 - _t143*_t40 - _t144*_t38 - _t146 - _t147*_t173 - _t148*_t34 - _t154*_t175 - 0.32e2*_t159*_t172 - _t159*_t74 - _t161*_t94 - _t163*_t174 - _t164*_t99 - _t165*_t166 - _t169*_t170;
  out[64] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = -_hc0[12]*_hc3[0] + _hc0[12] - _t119*_t136 - _t124*_t138 - _t139*_t177 - _t176*_t89 + _t178*xs0 + _t179*xs0 + _t180*_t182 + _t183*_t185 + _t187*_t188;
  out[65] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dts1 = 0.24e2*_hc2[1]*_hc2[35]*_hc2[55]*_hc3[3]*_t181*_t6 + 0.12e2*_hc2[1]*_hc2[55]*_hc3[2]*_t6*xs0 + 0.8e1*_hc2[1]*_hc2[65]*_hc3[2]*_t181*_t6 + 0.12e2*_hc2[1]*_hc3[3]*_t137*_t6*xs0 + 0.8e1*_hc2[1]*_hc3[4]*_t181*_t186*_t6 - _hc2[1]*_t189 - _hc2[1]*_t190 - _hc2[1]*_t191 - _hc2[1]*_t192 - _hc2[1]*_t194;
  out[66] = d4f_dxs03_dts1;
  const double d4f_dxs03_dts0 = 0.24e2*_hc2[35]*_hc2[5]*_hc2[55]*_hc3[3]*_t181*_t6 + 0.12e2*_hc2[5]*_hc2[55]*_hc3[2]*_t6*xs0 + 0.8e1*_hc2[5]*_hc2[65]*_hc3[2]*_t181*_t6 + 0.12e2*_hc2[5]*_hc3[3]*_t137*_t6*xs0 + 0.8e1*_hc2[5]*_hc3[4]*_t181*_t186*_t6 - _hc2[5]*_t189 - _hc2[5]*_t190 - _hc2[5]*_t191 - _hc2[5]*_t192 - _hc2[5]*_t194;
  out[67] = d4f_dxs03_dts0;
  const double d4f_dxs03_dxs1 = -_hc0[13]*_hc3[0] + _hc0[13] + 0.48e2*_hc2[15]*_hc2[35]*_hc2[55]*_hc3[3]*_t181*_t6*xs1 + 0.24e2*_hc2[15]*_hc2[55]*_hc3[2]*_t6*xs0*xs1 + 0.16e2*_hc2[15]*_hc2[65]*_hc3[2]*_t181*_t6*xs1 + 0.24e2*_hc2[15]*_hc3[3]*_t137*_t6*xs0*xs1 + 0.16e2*_hc2[15]*_hc3[4]*_t181*_t186*_t6*xs1 + 0.48e2*_hc2[35]*_hc2[45]*_hc3[2]*_t6*xs0*xs1 + 0.48e2*_hc2[35]*_hc2[61]*_hc3[2]*_t181*_t6*xs1 + 0.48e2*_hc2[45]*_hc2[55]*_hc3[2]*_t181*_t6*xs1 + 0.48e2*_hc2[45]*_hc3[3]*_t137*_t181*_t6*xs1 + 0.24e2*_hc2[61]*_hc3[1]*_t6*xs0*xs1 + 0.16e2*_hc2[68]*_hc3[1]*_t181*_t6*xs1 - _t101*_t189 - _t119*_t171 - _t122*_t197 - _t126*_t136 - _t127*_t196 - _t128*_t144 - _t148*_t177 - _t159*_t185 - _t162*_t207 - _t165*_t200*xs1 - _t172*_t205 - _t176*_t94 - _t193*_t99 - _t195*_t51 - _t198*_t68 - _t199*_t23 - _t201*_t25 - _t202*_t203;
  out[68] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = -_hc0[14]*_hc3[0] + _hc0[14] + ((_hc2[35]) * (_hc2[35]) * (_hc2[35]) * (_hc2[35]))*_t12*_t210 - _hc2[35]*_t197 + ((_hc2[55]) * (_hc2[55]))*_t209*_t85 + _hc2[55]*_t137*_t209*_t211 + 0.64e2*_hc2[65]*_t183*_t209 + _hc2[65]*_t208*_t7 + _hc2[69]*_t210*_t7 + _t11*_t186*_t208 + 0.144e3*_t136*_t183 - _t139*_t202 - _t144*_t206 - _t160*_t189 + _t178 + _t179 - 0.32e2*_t182*_t89 - 0.96e2*_t184*_t196 - 0.32e2*_t187*_t91 - 0.48e2*_t195*_t89 - _t198*_t204;
  out[69] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[15] + _hc3[0]*_t214 + _t213*xt;
  out[70] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _hc2[1]*_t216 + _t215*_t36;
  out[71] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _t215*_t42 + _t217*_t8;
  out[72] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts13 = _t10*_t218 + _t15*_t215;
  out[73] = d4f_dxt_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _hc2[5]*_t216 + _t215*_t43;
  out[74] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _t13*_t217 + _t215*_t45;
  out[75] = d3f_dxt_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts0_dts12 = _t14*_t218 + _t14*_t219;
  out[76] = d4f_dxt_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts02 = _t16*_t217 + _t215*_t47;
  out[77] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts02_dts1 = _t17*_t218 + _t17*_t219;
  out[78] = d4f_dxt_dts02_dts1;
  const double d4f_dxt_dts03 = _t19*_t218 + _t20*_t215;
  out[79] = d4f_dxt_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = -_hc0[16]*_hc3[0] + _hc0[16] - _t220*xt + _t222*xs1 + _t224*_t34 + _t225*xs1;
  out[80] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts1 = -_hc2[1]*_t226 - _hc2[1]*_t227 + _hc2[1]*_t232 + _t230*xs1 + _t231*_t39;
  out[81] = d3f_dxt_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dts12 = _t18*_t231 - _t233*_t8 - _t234*_t8 + _t235*_t42 + _t236*_t8;
  out[82] = d4f_dxt_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts0 = -_hc2[5]*_t226 - _hc2[5]*_t227 + _hc2[5]*_t232 + _t231*_t44 + _t237*xs1;
  out[83] = d3f_dxt_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dts0_dts1 = -_t13*_t233 - _t13*_t234 + _t13*_t236 + _t231*_t46 + _t235*_t45;
  out[84] = d4f_dxt_dxs1_dts0_dts1;
  const double d4f_dxt_dxs1_dts02 = -_t16*_t233 - _t16*_t234 + _t16*_t236 + _t231*_t48 + _t235*_t47;
  out[85] = d4f_dxt_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = -_hc0[17]*_hc3[0] + _hc0[17] - _t106*_t228 + _t216*_t37 + _t217*_t38 + _t222 + _t223*_t240 + _t223*_t246 + _t225 - _t226*_t34 + 0.16e2*_t228*_t243 - _t238*xt - _t239*_t74 + _t242*xt + _t244*_t245;
  out[86] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs12_dts1 = -_hc2[1]*_t247 - _hc2[1]*_t248 - _hc2[1]*_t249 - _hc2[1]*_t251 - _hc2[1]*_t253 + _hc2[1]*_t263 + _hc2[1]*_t264 + _hc2[1]*_t265 + _hc2[1]*_t266 + _t230 + _t254*_t39 + _t256*_t36 + _t259*_t39 + _t260*_t261;
  out[87] = d4f_dxt_dxs12_dts1;
  const double d4f_dxt_dxs12_dts0 = -_hc2[5]*_t247 - _hc2[5]*_t248 - _hc2[5]*_t249 - _hc2[5]*_t251 - _hc2[5]*_t253 + _hc2[5]*_t263 + _hc2[5]*_t264 + _hc2[5]*_t265 + _hc2[5]*_t266 + _t237 + _t254*_t44 + _t256*_t43 + _t259*_t44 + _t261*_t267;
  out[88] = d4f_dxt_dxs12_dts0;
  const double d4f_dxt_dxs13 = -_hc0[18]*_hc3[0] + _hc0[18] + _hc2[31]*_t224*_t278 + _hc2[86]*_t273 + _hc2[86]*_t274*_t57*xt + _hc2[89]*_t276*_t57*_t7 + _t11*_t275*_t75 + _t120*_t275*_t9 + _t120*_t282 - _t121*_t223 - _t123*_t268 + _t125*_t216 - _t127*_t270 + _t132*_t218 - _t134*_t257 - _t135*_t223 - _t215*_t65 - _t226*_t49 - _t228*_t51 - _t23*_t241*_t271 - _t233*_t52 - _t239*_t78 - _t247*_t50 + _t268*_t274 - _t269*_t29 + _t277*_t72*_t9 + 0.48e2*_t277*_t86 + _t278*_t281*_t63 + _t280*_t57*_t72 + _t283*_t75 + _t284*_t62;
  out[89] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = -_hc0[19]*_hc3[0] + _hc0[19] + _t223*_t288 - _t285*xt + _t287*xs0 + _t289*xs0;
  out[90] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts1 = -_hc2[1]*_t290 - _hc2[1]*_t291 + _hc2[1]*_t296 + _t294*_t36 + _t295*_t39;
  out[91] = d3f_dxt_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dts12 = _t18*_t295 + _t294*_t42 - _t297*_t8 - _t298*_t8 + _t299*_t8;
  out[92] = d4f_dxt_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts0 = -_hc2[5]*_t290 - _hc2[5]*_t291 + _hc2[5]*_t296 + _t294*_t43 + _t295*_t44;
  out[93] = d3f_dxt_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dts0_dts1 = -_t13*_t297 - _t13*_t298 + _t13*_t299 + _t294*_t45 + _t295*_t46;
  out[94] = d4f_dxt_dxs0_dts0_dts1;
  const double d4f_dxt_dxs0_dts02 = -_t16*_t297 - _t16*_t298 + _t16*_t299 + _t294*_t47 + _t295*_t48;
  out[95] = d4f_dxt_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = -_hc0[20]*_hc3[0] + _hc0[20] + 0.8e1*_hc2[15]*_hc2[35]*_hc2[70]*_hc3[3]*_t6*xs0*xs1*xt + 0.4e1*_hc2[15]*_hc2[35]*_hc3[2]*_t214*xs0*xs1 + 0.8e1*_hc2[15]*_hc2[90]*_hc3[2]*_t6*xs0*xs1*xt + 0.8e1*_hc2[35]*_hc2[80]*_hc3[2]*_t6*xs0*xs1*xt + 0.8e1*_hc2[45]*_hc2[70]*_hc3[2]*_t6*xs0*xs1*xt + 0.4e1*_hc2[45]*_hc3[1]*_t214*xs0*xs1 + 0.8e1*_hc2[96]*_hc3[1]*_t6*xs0*xs1*xt - _t140*_t239 - _t300*xs0 - _t301*xs1 - _t302*xt - _t304*xs0 - _t305*xs1 - _t306*_t34;
  out[96] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs1_dts1 = 0.8e1*_hc2[1]*_hc2[15]*_hc2[35]*_hc2[70]*_hc3[4]*_t6*xs0*xs1*xt + 0.4e1*_hc2[1]*_hc2[15]*_hc2[35]*_hc3[3]*_t214*xs0*xs1 + 0.8e1*_hc2[1]*_hc2[15]*_hc2[90]*_hc3[3]*_t6*xs0*xs1*xt + 0.8e1*_hc2[1]*_hc2[35]*_hc2[80]*_hc3[3]*_t6*xs0*xs1*xt + 0.8e1*_hc2[1]*_hc2[45]*_hc2[70]*_hc3[3]*_t6*xs0*xs1*xt + 0.4e1*_hc2[1]*_hc2[45]*_hc3[2]*_t214*xs0*xs1 + 0.8e1*_hc2[1]*_hc2[96]*_hc3[2]*_t6*xs0*xs1*xt - _hc2[1]*_t307 - _hc2[1]*_t308 - _hc2[1]*_t309 - _hc2[1]*_t310 - _hc2[1]*_t311 - _hc2[1]*_t312 - _hc2[1]*_t313 - _hc2[1]*_t314;
  out[97] = d4f_dxt_dxs0_dxs1_dts1;
  const double d4f_dxt_dxs0_dxs1_dts0 = 0.8e1*_hc2[15]*_hc2[35]*_hc2[5]*_hc2[70]*_hc3[4]*_t6*xs0*xs1*xt + 0.4e1*_hc2[15]*_hc2[35]*_hc2[5]*_hc3[3]*_t214*xs0*xs1 + 0.8e1*_hc2[15]*_hc2[5]*_hc2[90]*_hc3[3]*_t6*xs0*xs1*xt + 0.8e1*_hc2[35]*_hc2[5]*_hc2[80]*_hc3[3]*_t6*xs0*xs1*xt + 0.8e1*_hc2[45]*_hc2[5]*_hc2[70]*_hc3[3]*_t6*xs0*xs1*xt + 0.4e1*_hc2[45]*_hc2[5]*_hc3[2]*_t214*xs0*xs1 + 0.8e1*_hc2[5]*_hc2[96]*_hc3[2]*_t6*xs0*xs1*xt - _hc2[5]*_t307 - _hc2[5]*_t308 - _hc2[5]*_t309 - _hc2[5]*_t310 - _hc2[5]*_t311 - _hc2[5]*_t312 - _hc2[5]*_t313 - _hc2[5]*_t314;
  out[98] = d4f_dxt_dxs0_dxs1_dts0;
  const double d4f_dxt_dxs0_dxs12 = -_hc0[21]*_hc3[0] + _hc0[21] + 0.8e1*_hc2[15]*_hc2[35]*_hc2[70]*_hc3[3]*_t6*xs0*xt + 0.32e2*_hc2[15]*_hc2[35]*_hc2[80]*_hc3[3]*_t5*_t6*xs0*xt + 0.4e1*_hc2[15]*_hc2[35]*_hc3[2]*_t214*xs0 + 0.32e2*_hc2[15]*_hc2[45]*_hc2[70]*_hc3[3]*_t5*_t6*xs0*xt + 0.16e2*_hc2[15]*_hc2[45]*_hc3[2]*_t214*_t5*xs0 + 0.8e1*_hc2[15]*_hc2[90]*_hc3[2]*_t6*xs0*xt + 0.32e2*_hc2[15]*_hc2[96]*_hc3[2]*_t5*_t6*xs0*xt + 0.16e2*_hc2[25]*_hc2[35]*_hc2[70]*_hc3[3]*_t5*_t6*xs0*xt + 0.8e1*_hc2[25]*_hc2[35]*_hc3[2]*_t214*_t5*xs0 + 0.16e2*_hc2[25]*_hc2[90]*_hc3[2]*_t5*_t6*xs0*xt + 0.16e2*_hc2[35]*_hc2[70]*_hc3[4]*_t30*_t5*_t6*xs0*xt + 0.8e1*_hc2[35]*_hc2[80]*_hc3[2]*_t6*xs0*xt + 0.16e2*_hc2[35]*_hc2[86]*_hc3[2]*_t5*_t6*xs0*xt + 0.8e1*_hc2[35]*_hc3[3]*_t214*_t30*_t5*xs0 + 0.8e1*_hc2[45]*_hc2[70]*_hc3[2]*_t6*xs0*xt + 0.32e2*_hc2[45]*_hc2[80]*_hc3[2]*_t5*_t6*xs0*xt + 0.4e1*_hc2[45]*_hc3[1]*_t214*xs0 + 0.16e2*_hc2[51]*_hc2[70]*_hc3[2]*_t5*_t6*xs0*xt + 0.8e1*_hc2[51]*_hc3[1]*_t214*_t5*xs0 + 0.16e2*_hc2[90]*_hc3[3]*_t30*_t5*_t6*xs0*xt + 0.8e1*_hc2[96]*_hc3[1]*_t6*xs0*xt + 0.16e2*_hc2[99]*_hc3[1]*_t5*_t6*xs0*xt - _t109*_t319 - _t110*_t215 - _t113*_t226 - _t116*_t233 - _t131*_t258 - _t140*_t270 - _t158*_t255 - _t161*_t239 - _t164*_t223*_t25 - _t170*_t318 - _t247*_t95 - _t250*_t94 - _t254*_t90 - _t26*_t316 - _t262*_t91 - _t29*_t320 - _t290*_t37 - _t294*_t33 - _t297*_t38 - _t301 - _t305 - _t307*_t34 - _t317*_t74;
  out[99] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = -_hc0[22]*_hc3[0] + _hc0[22] - _t140*_t290 + _t142*_t216 + _t143*_t217 - _t158*_t293 - _t160*_t306 + _t223*_t322 + _t223*_t327 + _t244*_t326 + _t287 + _t289 + 0.16e2*_t292*_t325 - _t321*xt + _t324*xt;
  out[100] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dts1 = -_hc2[1]*_t328 - _hc2[1]*_t329 - _hc2[1]*_t330 - _hc2[1]*_t332 - _hc2[1]*_t334 + _hc2[1]*_t346 + _hc2[1]*_t347 + _hc2[1]*_t348 + _hc2[1]*_t349 + _t260*_t344 + _t335*_t36 + _t337*_t39 + _t340*_t36 + _t343*_t39;
  out[101] = d4f_dxt_dxs02_dts1;
  const double d4f_dxt_dxs02_dts0 = -_hc2[5]*_t328 - _hc2[5]*_t329 - _hc2[5]*_t330 - _hc2[5]*_t332 - _hc2[5]*_t334 + _hc2[5]*_t346 + _hc2[5]*_t347 + _hc2[5]*_t348 + _hc2[5]*_t349 + _t267*_t344 + _t335*_t43 + _t337*_t44 + _t340*_t43 + _t343*_t44;
  out[102] = d4f_dxt_dxs02_dts0;
  const double d4f_dxt_dxs02_dxs1 = -_hc0[23]*_hc3[0] + _hc0[23] + 0.16e2*_hc2[100]*_hc2[15]*_hc3[2]*_t4*_t6*xs1*xt + 0.16e2*_hc2[103]*_hc3[1]*_t4*_t6*xs1*xt + 0.8e1*_hc2[15]*_hc2[35]*_hc2[70]*_hc3[3]*_t6*xs1*xt + 0.32e2*_hc2[15]*_hc2[35]*_hc2[90]*_hc3[3]*_t4*_t6*xs1*xt + 0.4e1*_hc2[15]*_hc2[35]*_hc3[2]*_t214*xs1 + 0.16e2*_hc2[15]*_hc2[55]*_hc2[70]*_hc3[3]*_t4*_t6*xs1*xt + 0.8e1*_hc2[15]*_hc2[55]*_hc3[2]*_t214*_t4*xs1 + 0.16e2*_hc2[15]*_hc2[70]*_hc3[4]*_t137*_t4*_t6*xs1*xt + 0.8e1*_hc2[15]*_hc2[90]*_hc3[2]*_t6*xs1*xt + 0.8e1*_hc2[15]*_hc3[3]*_t137*_t214*_t4*xs1 + 0.32e2*_hc2[35]*_hc2[45]*_hc2[70]*_hc3[3]*_t4*_t6*xs1*xt + 0.16e2*_hc2[35]*_hc2[45]*_hc3[2]*_t214*_t4*xs1 + 0.8e1*_hc2[35]*_hc2[80]*_hc3[2]*_t6*xs1*xt + 0.32e2*_hc2[35]*_hc2[96]*_hc3[2]*_t4*_t6*xs1*xt + 0.8e1*_hc2[45]*_hc2[70]*_hc3[2]*_t6*xs1*xt + 0.32e2*_hc2[45]*_hc2[90]*_hc3[2]*_t4*_t6*xs1*xt + 0.4e1*_hc2[45]*_hc3[1]*_t214*xs1 + 0.16e2*_hc2[55]*_hc2[80]*_hc3[2]*_t4*_t6*xs1*xt + 0.16e2*_hc2[61]*_hc2[70]*_hc3[2]*_t4*_t6*xs1*xt + 0.8e1*_hc2[61]*_hc3[1]*_t214*_t4*xs1 + 0.16e2*_hc2[80]*_hc3[3]*_t137*_t4*_t6*xs1*xt + 0.8e1*_hc2[96]*_hc3[1]*_t6*xs1*xt - _t101*_t328 - _t113*_t290 - _t116*_t297 - _t139*_t235 - _t140*_t307 - _t142*_t226 - _t143*_t233 - _t144*_t231 - _t147*_t319 - _t148*_t215 - _t154*_t163*_t223 - _t159*_t336 - _t159*_t342 - _t160*_t317 - _t161*_t306 - _t168*_t315*xs1 - _t174*_t244 - _t203*_t318 - _t24*_t351 - _t300 - _t304 - _t331*_t94 - _t339*_t350;
  out[103] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = -_hc0[24]*_hc3[0] + _hc0[24] + _hc2[104]*_t181*_t357*xt + _hc2[35]*_t181*_t338*_t85 + _t108*_t292*_t85 + _t11*_t198*_t275 - _t119*_t292 + _t12*_t187*_t360 - _t136*_t354 - _t144*_t355 - _t176*_t290 - _t177*_t328 + 0.48e2*_t181*_t292*_t359 + 0.16e2*_t182*_t224 + 0.48e2*_t184*_t223*_t358 + _t184*_t292*_t85 + _t185*_t361 - _t189*_t215 - _t193*_t297 + _t195*_t275*_t9 + _t195*_t282 - _t196*_t353 - _t197*_t293 + _t198*_t283 + _t199*_t216 - _t200*_t339 + _t201*_t218 - _t202*_t306 - _t205*_t341 - _t207*_t223 + _t338*_t356;
  out[104] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[25] + _hc3[0]*_t367 + _t213 + _t223*_t368 + _t28*_t362 + _t32*_t364;
  out[105] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _hc2[1]*_t371 + _hc2[1]*_t372 + _t212*_t36 + _t36*_t369 + _t370*_t39;
  out[106] = d3f_dxt2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts12 = _t18*_t370 + _t212*_t42 + _t369*_t42 + _t373*_t8 + _t374*_t8;
  out[107] = d4f_dxt2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts0 = _hc2[5]*_t371 + _hc2[5]*_t372 + _t212*_t43 + _t369*_t43 + _t370*_t44;
  out[108] = d3f_dxt2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts0_dts1 = _t13*_t373 + _t13*_t374 + _t212*_t45 + _t369*_t45 + _t370*_t46;
  out[109] = d4f_dxt2_dts0_dts1;
  const double d4f_dxt2_dts02 = _t16*_t373 + _t16*_t374 + _t212*_t47 + _t369*_t47 + _t370*_t48;
  out[110] = d4f_dxt2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = -_hc0[26]*_hc3[0] + _hc0[26] + _t216*_t250 - _t220 + _t221*xs1 + _t223*_t384 - _t226*_t336 - _t24*_t370 - _t303*_t362 + _t34*_t375 + _t362*_t378 + _t376*_t377 + _t379*_t381 + _t382*_t74 + _t383*xs1;
  out[111] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_dts1 = -_hc2[1]*_t385 - _hc2[1]*_t386 - _hc2[1]*_t387 - _hc2[1]*_t388 - _hc2[1]*_t389 + _hc2[1]*_t398 + _hc2[1]*_t399 + _hc2[1]*_t400 + _t155*_t401 + _t36*_t390 + _t36*_t392 + _t39*_t391 + _t39*_t393 + _t39*_t396;
  out[112] = d4f_dxt2_dxs1_dts1;
  const double d4f_dxt2_dxs1_dts0 = -_hc2[5]*_t385 - _hc2[5]*_t386 - _hc2[5]*_t387 - _hc2[5]*_t388 - _hc2[5]*_t389 + _hc2[5]*_t398 + _hc2[5]*_t399 + _hc2[5]*_t400 + _t157*_t401 + _t390*_t43 + _t391*_t44 + _t392*_t43 + _t393*_t44 + _t396*_t44;
  out[113] = d4f_dxt2_dxs1_dts0;
  const double d4f_dxt2_dxs12 = -_hc0[27]*_hc3[0] + _hc0[27] + _hc2[111]*_t407 + _hc2[114]*_t357*_t412 + _hc2[15]*_t362*_t409 + 0.64e2*_hc2[70]*_hc2[80]*_t279*_t412 + _hc2[70]*_t240 + _hc2[70]*_t246 + _hc2[70]*_t411 + ((_hc2[80]) * (_hc2[80]))*_t412*_t414 - _hc2[80]*_t106 + _t12*_t175*_t364 - _t163*_t403 - _t163*_t408 - _t166*_t377 - _t170*_t404 + _t173*_t382 + _t173*_t419 + _t175*_t401 + _t175*_t417 + _t221 - _t226*_t319 + _t228*_t416 - _t238 + _t241*_t415 + _t241*_t418 + _t242 + 0.32e2*_t243*_t377 + _t243*_t410 + _t244*_t284 + _t245*_t404 - _t247*_t336 + 0.32e2*_t257*_t284 - _t33*_t369 - _t34*_t385 + _t364*_t413 + _t37*_t371 - _t370*_t40 + _t373*_t38 + _t380*_t410 + _t383 - _t402*_t74 - _t405*_t406;
  out[114] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = -_hc0[28]*_hc3[0] + _hc0[28] + _hc2[70]*_t288 - _t107*_t362 + _t108*_t423 + _t223*_t426 - _t285 + _t286*xs0 - _t290*_t336 + _t362*_t421 - _t370*_t90 + _t381*_t422 + _t420*xs0 + _t424*xs0 + _t425*xs0;
  out[115] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dts1 = -_hc2[1]*_t427 - _hc2[1]*_t428 - _hc2[1]*_t429 - _hc2[1]*_t430 - _hc2[1]*_t431 + _hc2[1]*_t442 + _hc2[1]*_t443 + _t260*_t437 + _t36*_t432 + _t36*_t436 + _t39*_t433 + _t39*_t439 + _t401*_t441 + _t440*_t441;
  out[116] = d4f_dxt2_dxs0_dts1;
  const double d4f_dxt2_dxs0_dts0 = -_hc2[5]*_t427 - _hc2[5]*_t428 - _hc2[5]*_t429 - _hc2[5]*_t430 - _hc2[5]*_t431 + _hc2[5]*_t442 + _hc2[5]*_t443 + _t267*_t437 + _t401*_t444 + _t43*_t432 + _t43*_t436 + _t433*_t44 + _t439*_t44 + _t440*_t444;
  out[117] = d4f_dxt2_dxs0_dts0;
  const double d4f_dxt2_dxs0_dxs1 = -_hc0[29]*_hc3[0] + _hc0[29] + _hc2[118]*_t167*_t272*_t3 + _hc2[80]*_t452 + _hc2[96]*_t415*xs0*xs1 + _hc2[96]*_t450 - _t101*_t427 - _t107*_t379 + _t108*_t406*_t456 + _t113*_t375 + _t116*_t453 - _t140*_t402 - _t160*_t403 - _t160*_t408 + _t161*_t362*_t9 + _t161*_t382 + _t161*_t419 + _t162*_t455*_t456 + _t163*_t364*_t457 + _t164*_t401 + _t164*_t417 + _t167*_t434*_t454 + _t216*_t316*xs1 - _t226*_t331 - _t24*_t447 - _t250*_t290 - _t252*_t297 + _t3*_t379*_t414*_t422 - _t302 - _t303*_t422 - _t307*_t336 + _t318*_t460 + _t319*_t461 - _t34*_t445 - _t350*_t435 - _t362*_t448 - _t369*_t94 - _t370*_t99 + _t371*_t458 + _t373*_t459 - _t377*_t446 + 0.16e2*_t377*_t451*xs1 + _t378*_t422 - _t385*_t95 - _t395*_t449 - _t397*_t91 - _t405*_t438;
  out[118] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = -_hc0[30]*_hc3[0] + _hc0[30] + _hc2[119]*_t357*_t466 + _hc2[35]*_t423 + _hc2[35]*_t463 + 0.64e2*_hc2[70]*_hc2[90]*_t358*_t466 + _hc2[70]*_t322 + _hc2[70]*_t327 + _hc2[70]*_t465 + ((_hc2[90]) * (_hc2[90]))*_t414*_t466 - _t108*_t297*_t360 + _t11*_t138*_t404 + _t11*_t169*_t364 + _t138*_t218*_t360 - _t139*_t369 - _t140*_t427 + _t142*_t371 + _t143*_t373 - _t144*_t370 - _t147*_t404 - _t154*_t462 - _t158*_t422 - _t160*_t445 - _t168*_t434 + _t169*_t419 + _t244*_t361 + _t286 - _t290*_t318 - _t321 + _t324 + 0.32e2*_t325*_t434 + _t325*_t464 + _t326*_t404 - _t328*_t336 + 0.32e2*_t341*_t361 + _t345*_t462 + _t380*_t464 + _t415*_t467 + _t418*_t467 + _t420 + _t424 + _t425 - _t449*_t455;
  out[119] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc0[31] + _hc3[0]*_t470 + _t180*_t472 + _t188*_t477 + _t216*_t478 + _t282*_t362 + _t283*_t364 + _t371*_t479 + _t375*_t475 + _t468*xt + _t473*xt;
  out[120] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dts1 = _hc2[1]*_t481 + _hc2[1]*_t482 + _hc2[1]*_t488 + _hc2[1]*_t489 + _hc2[1]*_t490 + _hc2[1]*_t491 + _hc2[1]*_t493 + _t36*_t483 + _t39*_t485 + _t39*_t486;
  out[121] = d4f_dxt3_dts1;
  const double d4f_dxt3_dts0 = _hc2[5]*_t481 + _hc2[5]*_t482 + _hc2[5]*_t488 + _hc2[5]*_t489 + _hc2[5]*_t490 + _hc2[5]*_t491 + _hc2[5]*_t493 + _t43*_t483 + _t44*_t485 + _t44*_t486;
  out[122] = d4f_dxt3_dts0;
  const double d4f_dxt3_dxs1 = -_hc0[32]*_hc3[0] + _hc0[32] + _hc2[111]*_t273 + _hc2[111]*_t497*xs1 + 0.16e2*_hc2[123]*_t272*_t471 + _hc2[15]*_t494*_t499 + _t101*_t482 + _t12*_t163*_t477 + _t127*_t223*_t373 + _t127*_t503 + 0.48e2*_t162*_t500 + _t162*_t509 + _t216*_t377*_t494 - _t226*_t478 - _t23*_t483 - _t233*_t492 - _t25*_t487 + _t268*_t495 + _t268*_t504 - _t269*_t362 + _t282*_t379 + _t379*_t496 + _t379*_t502 + _t379*_t507 - _t385*_t479 - _t402*_t475 + _t454*_t498 + _t460*_t505 + _t480*_t494*_t60 - _t480*_t51 - _t484*_t68;
  out[123] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = -_hc0[33]*_hc3[0] + _hc0[33] + _hc2[115]*_t356*xt + _hc2[115]*_t497*xs0 + _hc2[124]*_t167*_t471*_t7 + 0.48e2*_t108*_t500 + _t108*_t509 - _t119*_t480 - _t124*_t484 + _t130*_t216*_t434 - _t158*_t472 + _t282*_t422 - _t290*_t478 + _t293*_t495 + _t293*_t504 - _t297*_t492 + _t352*_t461 - _t354*_t362 + _t355*_t373 + _t422*_t496 + _t422*_t502 + _t422*_t507 - _t427*_t479 - _t445*_t475 + _t451*_t498 + 0.16e2*_t457*_t477 + _t461*_t505 + _t480*_t510*_t9 + _t482*_t95 - _t487*_t91 + _t499*_t510;
  out[124] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc0[34] + ((_hc2[105]) * (_hc2[105]))*_t511*_t85 + _hc2[105]*_t211*_t363*_t511 + 0.64e2*_hc2[120]*_t375*_t511 + _hc2[120]*_t506*_t7 + _hc2[125]*_t512*_t7 + ((_hc2[70]) * (_hc2[70]) * (_hc2[70]) * (_hc2[70]))*_t12*_t512 + _hc3[0]*(-_hc0[34] + (0.1e1 / 0.144e3)*_hc1[4]*_t1/(M_PI * M_PI * M_CBRTPI * M_CBRTPI)) + _t11*_t476*_t506 + 0.32e2*_t216*_t472 + 0.48e2*_t216*_t480 + 0.48e2*_t217*_t484 + 0.32e2*_t218*_t477 + _t244*_t482 + _t352*_t371 + 0.144e3*_t362*_t375 + _t371*_t505 + _t373*_t508 + _t468 + _t473 + 0.96e2*_t474*_t503;
  out[125] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[35] + _hc2[126]*_t7 + _hc3[0]*_t513;
  out[126] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _hc2[1]*_t514 + _hc2[1]*_t515 + _hc2[127]*_t7;
  out[127] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = _hc2[126]*_t42 + _t516*_t8 + _t517*_t518;
  out[128] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts13 = _hc2[126]*_t15 + _t10*_t519 + _t42*_t520;
  out[129] = d4f_dz_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc2[130]*_t7 + _hc2[5]*_t514 + _hc2[5]*_t515;
  out[130] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = _hc2[126]*_t45 + _t13*_t516 + _t521*_t9 + _t522*_t9;
  out[131] = d3f_dz_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts0_dts12 = _hc2[127]*_t523 + _hc2[130]*_t42 + _t14*_t519 + _t14*_t524;
  out[132] = d4f_dz_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts02 = _hc2[126]*_t47 + _t16*_t516 + _t517*_t525;
  out[133] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts02_dts1 = _hc2[127]*_t47 + _hc2[130]*_t523 + _t17*_t519 + _t17*_t524;
  out[134] = d4f_dz_dts02_dts1;
  const double d4f_dz_dts03 = _hc2[126]*_t20 + _t19*_t519 + _t47*_t526;
  out[135] = d4f_dz_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_hc0[36]*_hc3[0] + _hc0[36] - _hc2[126]*_t23 + _t101*_t515 + _t528*xs1 + _t529*xs1;
  out[136] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts1 = -_hc2[1]*_t530 - _hc2[1]*_t531 + _hc2[1]*_t533 - _hc2[127]*_t23 + _t101*_t534 + _t39*_t535 + _t532*xs1;
  out[137] = d3f_dz_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_dts12 = _t18*_t535 + _t42*_t540 - _t518*_t536 + _t518*_t539 - _t537*_t8 - _t538*_t8 + _t541*_t8;
  out[138] = d4f_dz_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts0 = -_hc2[130]*_t23 - _hc2[5]*_t530 - _hc2[5]*_t531 + _hc2[5]*_t533 + _t101*_t542 + _t44*_t535 + _t543*xs1;
  out[139] = d3f_dz_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_dts0_dts1 = _t101*_t545 - _t13*_t537 - _t13*_t538 + _t13*_t541 - _t24*_t521 - _t24*_t522 + _t45*_t540 + _t521*_t544 + _t522*_t544;
  out[140] = d4f_dz_dxs1_dts0_dts1;
  const double d4f_dz_dxs1_dts02 = -_t16*_t537 - _t16*_t538 + _t16*_t541 + _t47*_t540 + _t48*_t535 - _t525*_t536 + _t525*_t539;
  out[141] = d4f_dz_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = -_hc0[37]*_hc3[0] + _hc0[37] - _hc2[126]*_t33 + _hc2[136]*_t550 + _t21*_t515 - _t26*_t546 + _t28*_t547 + _t29*_t548 + _t31*_t552 - _t34*_t530 - _t34*_t531 + _t37*_t515 + _t38*_t516 + _t528 + _t529;
  out[142] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs12_dts1 = -_hc2[1]*_t553 - _hc2[1]*_t554 - _hc2[1]*_t556 - _hc2[1]*_t557 - _hc2[1]*_t558 + _hc2[1]*_t559 + _hc2[1]*_t562 + _hc2[1]*_t565 + _hc2[1]*_t567 - _hc2[127]*_t33 - _hc2[127]*_t35 + _hc2[127]*_t568 + _t21*_t534 + _t36*_t561 + _t37*_t534 + _t39*_t560 + _t39*_t563 + _t532 + _t569*_t570;
  out[143] = d4f_dz_dxs12_dts1;
  const double d4f_dz_dxs12_dts0 = -_hc2[130]*_t33 - _hc2[130]*_t35 + _hc2[130]*_t568 - _hc2[5]*_t553 - _hc2[5]*_t554 - _hc2[5]*_t556 - _hc2[5]*_t557 - _hc2[5]*_t558 + _hc2[5]*_t559 + _hc2[5]*_t562 + _hc2[5]*_t565 + _hc2[5]*_t567 + _t21*_t542 + _t37*_t542 + _t43*_t561 + _t44*_t560 + _t44*_t563 + _t543 + _t570*_t571;
  out[144] = d4f_dz_dxs12_dts0;
  const double d4f_dz_dxs13 = -_hc0[38]*_hc3[0] + _hc0[38] + _hc2[126]*_t579 - _hc2[126]*_t65 - _hc2[136]*_t572 + _hc2[136]*_t585 + _hc2[136]*_t589 + _hc2[142]*_t577 + _hc2[142]*_t586 + _hc2[145]*_t581 + _t120*_t578 + _t125*_t514 + _t125*_t515 + _t132*_t519 + _t132*_t524 - _t49*_t530 - _t49*_t531 - _t50*_t553 - _t50*_t554 - _t51*_t547 - _t52*_t537 - _t52*_t538 - _t530*_t575 - _t531*_t575 - _t564*_t576 - _t573*_t574 + _t573*_t580 + _t582*_t75 + _t583*_t584 + _t583*_t588 + _t587*_t62;
  out[145] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = -_hc0[39]*_hc3[0] + _hc0[39] - _hc2[126]*_t89 + _t515*_t95 + _t591*xs0 + _t592*xs0;
  out[146] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts1 = -_hc2[1]*_t593 - _hc2[1]*_t594 + _hc2[1]*_t596 - _hc2[127]*_t89 + _t36*_t595 + _t39*_t597 + _t534*_t95;
  out[147] = d3f_dz_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dts12 = _t18*_t597 + _t42*_t595 - _t518*_t598 + _t518*_t601 - _t599*_t8 - _t600*_t8 + _t602*_t8;
  out[148] = d4f_dz_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts0 = -_hc2[130]*_t89 - _hc2[5]*_t593 - _hc2[5]*_t594 + _hc2[5]*_t596 + _t43*_t595 + _t44*_t597 + _t542*_t95;
  out[149] = d3f_dz_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dts0_dts1 = -_t13*_t599 - _t13*_t600 + _t13*_t602 + _t45*_t595 + _t521*_t603 - _t521*_t90 + _t522*_t603 - _t522*_t90 + _t545*_t95;
  out[150] = d4f_dz_dxs0_dts0_dts1;
  const double d4f_dz_dxs0_dts02 = -_t16*_t599 - _t16*_t600 + _t16*_t602 + _t47*_t595 + _t48*_t597 - _t525*_t598 + _t525*_t601;
  out[151] = d4f_dz_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = -_hc0[40]*_hc3[0] + _hc0[40] + 0.4e1*_hc2[126]*_hc2[15]*_hc2[35]*_hc3[3]*_t6*xs0*xs1 + 0.4e1*_hc2[126]*_hc2[45]*_hc3[2]*_t6*xs0*xs1 - _hc2[126]*_t94 + 0.4e1*_hc2[136]*_hc2[35]*_hc3[2]*_t6*xs0*xs1 + 0.4e1*_hc2[146]*_hc2[15]*_hc3[2]*_t6*xs0*xs1 + 0.4e1*_hc2[15]*_hc2[35]*_hc3[2]*_t513*xs0*xs1 + 0.4e1*_hc2[152]*_hc3[1]*_t6*xs0*xs1 + 0.4e1*_hc2[45]*_hc3[1]*_t513*xs0*xs1 - _t101*_t594 - _t531*_t95 - _t604*xs0 - _t605*xs0 - _t606*xs1 - _t607*xs1;
  out[152] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs1_dts1 = 0.4e1*_hc2[1]*_hc2[126]*_hc2[15]*_hc2[35]*_hc3[4]*_t6*xs0*xs1 + 0.4e1*_hc2[1]*_hc2[126]*_hc2[45]*_hc3[3]*_t6*xs0*xs1 + 0.4e1*_hc2[1]*_hc2[136]*_hc2[35]*_hc3[3]*_t6*xs0*xs1 + 0.4e1*_hc2[1]*_hc2[146]*_hc2[15]*_hc3[3]*_t6*xs0*xs1 + 0.4e1*_hc2[1]*_hc2[15]*_hc2[35]*_hc3[3]*_t513*xs0*xs1 + 0.4e1*_hc2[1]*_hc2[152]*_hc3[2]*_t6*xs0*xs1 + 0.4e1*_hc2[1]*_hc2[45]*_hc3[2]*_t513*xs0*xs1 - _hc2[1]*_t608 - _hc2[1]*_t609 - _hc2[1]*_t610 - _hc2[1]*_t611 - _hc2[1]*_t612 - _hc2[1]*_t613 - _hc2[1]*_t615 - _hc2[1]*_t616 + 0.4e1*_hc2[127]*_hc2[15]*_hc2[35]*_hc3[3]*_t6*xs0*xs1 + 0.4e1*_hc2[127]*_hc2[45]*_hc3[2]*_t6*xs0*xs1 - _hc2[127]*_t614 - _hc2[127]*_t94 - _hc2[127]*_t96;
  out[153] = d4f_dz_dxs0_dxs1_dts1;
  const double d4f_dz_dxs0_dxs1_dts0 = 0.4e1*_hc2[126]*_hc2[15]*_hc2[35]*_hc2[5]*_hc3[4]*_t6*xs0*xs1 + 0.4e1*_hc2[126]*_hc2[45]*_hc2[5]*_hc3[3]*_t6*xs0*xs1 + 0.4e1*_hc2[130]*_hc2[15]*_hc2[35]*_hc3[3]*_t6*xs0*xs1 + 0.4e1*_hc2[130]*_hc2[45]*_hc3[2]*_t6*xs0*xs1 - _hc2[130]*_t614 - _hc2[130]*_t94 - _hc2[130]*_t96 + 0.4e1*_hc2[136]*_hc2[35]*_hc2[5]*_hc3[3]*_t6*xs0*xs1 + 0.4e1*_hc2[146]*_hc2[15]*_hc2[5]*_hc3[3]*_t6*xs0*xs1 + 0.4e1*_hc2[15]*_hc2[35]*_hc2[5]*_hc3[3]*_t513*xs0*xs1 + 0.4e1*_hc2[152]*_hc2[5]*_hc3[2]*_t6*xs0*xs1 + 0.4e1*_hc2[45]*_hc2[5]*_hc3[2]*_t513*xs0*xs1 - _hc2[5]*_t608 - _hc2[5]*_t609 - _hc2[5]*_t610 - _hc2[5]*_t611 - _hc2[5]*_t612 - _hc2[5]*_t613 - _hc2[5]*_t615 - _hc2[5]*_t616;
  out[154] = d4f_dz_dxs0_dxs1_dts0;
  const double d4f_dz_dxs0_dxs12 = -_hc0[41]*_hc3[0] + _hc0[41] + 0.4e1*_hc2[126]*_hc2[15]*_hc2[35]*_hc3[3]*_t6*xs0 + 0.16e2*_hc2[126]*_hc2[15]*_hc2[45]*_hc3[3]*_t5*_t6*xs0 + 0.8e1*_hc2[126]*_hc2[25]*_hc2[35]*_hc3[3]*_t5*_t6*xs0 + 0.8e1*_hc2[126]*_hc2[35]*_hc3[4]*_t30*_t5*_t6*xs0 + 0.4e1*_hc2[126]*_hc2[45]*_hc3[2]*_t6*xs0 + 0.8e1*_hc2[126]*_hc2[51]*_hc3[2]*_t5*_t6*xs0 - _hc2[126]*_t110 + 0.16e2*_hc2[136]*_hc2[15]*_hc2[35]*_hc3[3]*_t5*_t6*xs0 + 0.4e1*_hc2[136]*_hc2[35]*_hc3[2]*_t6*xs0 + 0.16e2*_hc2[136]*_hc2[45]*_hc3[2]*_t5*_t6*xs0 + 0.8e1*_hc2[142]*_hc2[35]*_hc3[2]*_t5*_t6*xs0 + 0.4e1*_hc2[146]*_hc2[15]*_hc3[2]*_t6*xs0 + 0.8e1*_hc2[146]*_hc2[25]*_hc3[2]*_t5*_t6*xs0 + 0.8e1*_hc2[146]*_hc3[3]*_t30*_t5*_t6*xs0 + 0.16e2*_hc2[15]*_hc2[152]*_hc3[2]*_t5*_t6*xs0 + 0.4e1*_hc2[15]*_hc2[35]*_hc3[2]*_t513*xs0 + 0.16e2*_hc2[15]*_hc2[45]*_hc3[2]*_t5*_t513*xs0 + 0.4e1*_hc2[152]*_hc3[1]*_t6*xs0 + 0.8e1*_hc2[155]*_hc3[1]*_t5*_t6*xs0 + 0.8e1*_hc2[25]*_hc2[35]*_hc3[2]*_t5*_t513*xs0 + 0.8e1*_hc2[35]*_hc3[3]*_t30*_t5*_t513*xs0 + 0.4e1*_hc2[45]*_hc3[1]*_t513*xs0 + 0.8e1*_hc2[51]*_hc3[1]*_t5*_t513*xs0 - _t105*_t618 - _t106*_t617 - _t107*_t547 - _t108*_t622 - _t109*_t619 - _t113*_t531 - _t116*_t538 - _t131*_t623 - _t21*_t594 - _t33*_t595 - _t34*_t608 - _t34*_t609 - _t37*_t593 - _t37*_t594 - _t38*_t599 - _t38*_t600 - _t553*_t95 - _t554*_t95 - _t555*_t94 - _t606 - _t607 - _t620*_t621;
  out[155] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = -_hc0[42]*_hc3[0] + _hc0[42] - _hc2[126]*_t139 + _hc2[146]*_t626 - _t107*_t620 + _t136*_t548 + _t138*_t552 - _t140*_t593 - _t140*_t594 + _t142*_t515 + _t143*_t516 + _t28*_t624 + _t515*_t87 + _t591 + _t592;
  out[156] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dts1 = -_hc2[1]*_t627 - _hc2[1]*_t628 - _hc2[1]*_t629 - _hc2[1]*_t631 - _hc2[1]*_t632 + _hc2[1]*_t633 + _hc2[1]*_t636 + _hc2[1]*_t640 - _hc2[127]*_t139 - _hc2[127]*_t141 + _hc2[127]*_t641 + _t142*_t534 + _t260*_t639 + _t345*_t569 + _t36*_t590 + _t36*_t635 + _t39*_t634 + _t39*_t637 + _t534*_t87;
  out[157] = d4f_dz_dxs02_dts1;
  const double d4f_dz_dxs02_dts0 = -_hc2[130]*_t139 - _hc2[130]*_t141 + _hc2[130]*_t641 - _hc2[5]*_t627 - _hc2[5]*_t628 - _hc2[5]*_t629 - _hc2[5]*_t631 - _hc2[5]*_t632 + _hc2[5]*_t633 + _hc2[5]*_t636 + _hc2[5]*_t640 + _t142*_t542 + _t267*_t639 + _t345*_t571 + _t43*_t590 + _t43*_t635 + _t44*_t634 + _t44*_t637 + _t542*_t87;
  out[158] = d4f_dz_dxs02_dts0;
  const double d4f_dz_dxs02_dxs1 = -_hc0[43]*_hc3[0] + _hc0[43] + 0.4e1*_hc2[126]*_hc2[15]*_hc2[35]*_hc3[3]*_t6*xs1 + 0.8e1*_hc2[126]*_hc2[15]*_hc2[55]*_hc3[3]*_t4*_t6*xs1 + 0.8e1*_hc2[126]*_hc2[15]*_hc3[4]*_t137*_t4*_t6*xs1 + 0.16e2*_hc2[126]*_hc2[35]*_hc2[45]*_hc3[3]*_t4*_t6*xs1 + 0.4e1*_hc2[126]*_hc2[45]*_hc3[2]*_t6*xs1 + 0.8e1*_hc2[126]*_hc2[61]*_hc3[2]*_t4*_t6*xs1 - _hc2[126]*_t148 + 0.4e1*_hc2[136]*_hc2[35]*_hc3[2]*_t6*xs1 + 0.8e1*_hc2[136]*_hc2[55]*_hc3[2]*_t4*_t6*xs1 + 0.8e1*_hc2[136]*_hc3[3]*_t137*_t4*_t6*xs1 + 0.16e2*_hc2[146]*_hc2[15]*_hc2[35]*_hc3[3]*_t4*_t6*xs1 + 0.4e1*_hc2[146]*_hc2[15]*_hc3[2]*_t6*xs1 + 0.16e2*_hc2[146]*_hc2[45]*_hc3[2]*_t4*_t6*xs1 + 0.8e1*_hc2[15]*_hc2[156]*_hc3[2]*_t4*_t6*xs1 + 0.4e1*_hc2[15]*_hc2[35]*_hc3[2]*_t513*xs1 + 0.8e1*_hc2[15]*_hc2[55]*_hc3[2]*_t4*_t513*xs1 + 0.8e1*_hc2[15]*_hc3[3]*_t137*_t4*_t513*xs1 + 0.16e2*_hc2[152]*_hc2[35]*_hc3[2]*_t4*_t6*xs1 + 0.4e1*_hc2[152]*_hc3[1]*_t6*xs1 + 0.8e1*_hc2[159]*_hc3[1]*_t4*_t6*xs1 + 0.16e2*_hc2[35]*_hc2[45]*_hc3[2]*_t4*_t513*xs1 + 0.4e1*_hc2[45]*_hc3[1]*_t513*xs1 + 0.8e1*_hc2[61]*_hc3[1]*_t4*_t513*xs1 - _t101*_t627 - _t101*_t628 - _t113*_t593 - _t113*_t594 - _t116*_t599 - _t116*_t600 - _t139*_t540 - _t140*_t608 - _t140*_t609 - _t142*_t530 - _t142*_t531 - _t143*_t537 - _t143*_t538 - _t147*_t619 - _t159*_t642 - _t303*_t624 - _t446*_t617 - _t448*_t620 - _t531*_t87 - _t604 - _t605 - _t630*_t94;
  out[159] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = -_hc0[44]*_hc3[0] + _hc0[44] - _hc2[126]*_t189 + _hc2[126]*_t648 - _hc2[146]*_t643 + _hc2[146]*_t656 + _hc2[156]*_t647 + _hc2[156]*_t653 + _hc2[160]*_t650 - _t119*_t624 - _t176*_t593 - _t176*_t594 - _t177*_t627 - _t177*_t628 + _t185*_t649 + _t185*_t654 - _t193*_t599 - _t193*_t600 + _t195*_t578 + _t198*_t582 + _t199*_t514 + _t199*_t515 + _t201*_t519 + _t201*_t524 + _t510*_t649 + _t583*_t651 + _t583*_t655 - _t593*_t645 - _t594*_t645 - _t620*_t644 - _t638*_t646;
  out[160] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[45] + _hc2[126]*_t216 + _hc3[0]*_t660 + _t215*_t515 + _t658*xt + _t659*xt;
  out[161] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = _hc2[1]*_t662 + _hc2[1]*_t664 + _hc2[1]*_t665 + _hc2[127]*_t216 + _t215*_t534 + _t36*_t661 + _t39*_t663;
  out[162] = d3f_dz_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts12 = _t18*_t663 + _t42*_t661 + _t518*_t666 + _t518*_t669 + _t667*_t8 + _t668*_t8 + _t670*_t8;
  out[163] = d4f_dz_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts0 = _hc2[130]*_t216 + _hc2[5]*_t662 + _hc2[5]*_t664 + _hc2[5]*_t665 + _t215*_t542 + _t43*_t661 + _t44*_t663;
  out[164] = d3f_dz_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts0_dts1 = _t13*_t667 + _t13*_t668 + _t13*_t670 + _t215*_t545 + _t217*_t521 + _t217*_t522 + _t45*_t661 + _t521*_t671 + _t522*_t671;
  out[165] = d4f_dz_dxt_dts0_dts1;
  const double d4f_dz_dxt_dts02 = _t16*_t667 + _t16*_t668 + _t16*_t670 + _t47*_t661 + _t48*_t663 + _t525*_t666 + _t525*_t669;
  out[166] = d4f_dz_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = -_hc0[46]*_hc3[0] + _hc0[46] - _hc2[126]*_t226 + _t101*_t665 - _t215*_t531 + _t223*_t681 + _t231*_t516 + _t268*_t677 + _t573*_t678 - _t672*xt - _t673*xt + _t675*xs1 + _t676*xs1 + _t679*_t680 + _t682*xs1 + _t683*xs1;
  out[167] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs1_dts1 = -_hc2[1]*_t684 - _hc2[1]*_t685 - _hc2[1]*_t686 - _hc2[1]*_t687 - _hc2[1]*_t688 + _hc2[1]*_t693 + _hc2[1]*_t698 + _hc2[1]*_t701 + _hc2[1]*_t702 + _hc2[1]*_t703 + _hc2[1]*_t704 - _hc2[127]*_t226 - _hc2[127]*_t227 + _hc2[127]*_t232 + _hc2[127]*_t699 + _t235*_t534 + _t36*_t691 + _t39*_t694 + _t39*_t695 + _t39*_t696;
  out[168] = d4f_dz_dxt_dxs1_dts1;
  const double d4f_dz_dxt_dxs1_dts0 = -_hc2[130]*_t226 - _hc2[130]*_t227 + _hc2[130]*_t232 + _hc2[130]*_t699 - _hc2[5]*_t684 - _hc2[5]*_t685 - _hc2[5]*_t686 - _hc2[5]*_t687 - _hc2[5]*_t688 + _hc2[5]*_t693 + _hc2[5]*_t698 + _hc2[5]*_t701 + _hc2[5]*_t702 + _hc2[5]*_t703 + _hc2[5]*_t704 + _t235*_t542 + _t43*_t691 + _t44*_t694 + _t44*_t695 + _t44*_t696;
  out[169] = d4f_dz_dxt_dxs1_dts0;
  const double d4f_dz_dxt_dxs12 = -_hc0[47]*_hc3[0] + _hc0[47] - _hc2[126]*_t247 + _hc2[136]*_t678 + _hc2[15]*_t223*_t552 + _hc2[167]*_t711 + _hc2[170]*_t705 - _t106*_t689 + _t21*_t665 - _t215*_t553 - _t215*_t554 - _t223*_t622 - _t226*_t555 - _t228*_t618 + _t228*_t677 - _t239*_t619 + _t240*_t679 + _t244*_t712 + _t246*_t679 - _t250*_t531 - _t252*_t538 + _t254*_t516 + _t255*_t706 + _t255*_t707 + _t258*_t587 + _t258*_t713 + _t261*_t714 + _t262*_t519 + _t262*_t524 + _t280*_t708 + _t284*_t623 - _t33*_t661 - _t34*_t684 - _t34*_t685 + _t368*_t547 + _t37*_t664 + _t37*_t665 + _t38*_t668 + _t38*_t670 + _t411*_t679 + _t547*_t710 - _t621*_t679 + _t675 + _t676 + _t682 + _t683 + _t708*_t709;
  out[170] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = -_hc0[48]*_hc3[0] + _hc0[48] - _hc2[126]*_t290 - _t215*_t594 + _t223*_t719 + _t288*_t679 + _t293*_t677 + _t295*_t516 + _t620*_t678 + _t665*_t95 - _t715*xt - _t716*xt + _t717*xs0 + _t718*xs0 + _t720*xs0 + _t721*xs0;
  out[171] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_dts1 = -_hc2[1]*_t722 - _hc2[1]*_t723 - _hc2[1]*_t724 - _hc2[1]*_t725 - _hc2[1]*_t726 + _hc2[1]*_t730 + _hc2[1]*_t735 + _hc2[1]*_t738 + _hc2[1]*_t739 + _hc2[1]*_t740 + _hc2[1]*_t741 - _hc2[127]*_t290 - _hc2[127]*_t291 + _hc2[127]*_t296 + _hc2[127]*_t736 + _t294*_t534 + _t36*_t729 + _t39*_t731 + _t39*_t732 + _t39*_t733;
  out[172] = d4f_dz_dxt_dxs0_dts1;
  const double d4f_dz_dxt_dxs0_dts0 = -_hc2[130]*_t290 - _hc2[130]*_t291 + _hc2[130]*_t296 + _hc2[130]*_t736 - _hc2[5]*_t722 - _hc2[5]*_t723 - _hc2[5]*_t724 - _hc2[5]*_t725 - _hc2[5]*_t726 + _hc2[5]*_t730 + _hc2[5]*_t735 + _hc2[5]*_t738 + _hc2[5]*_t739 + _hc2[5]*_t740 + _hc2[5]*_t741 + _t294*_t542 + _t43*_t729 + _t44*_t731 + _t44*_t732 + _t44*_t733;
  out[173] = d4f_dz_dxt_dxs0_dts0;
  const double d4f_dz_dxt_dxs0_dxs1 = -_hc0[49]*_hc3[0] + _hc0[49] - _hc2[126]*_t307 + _hc2[174]*_t747 - _t101*_t722 - _t101*_t723 - _t215*_t608 - _t215*_t609 - _t226*_t595 - _t231*_t599 - _t231*_t600 - _t235*_t593 - _t235*_t594 - _t290*_t540 + _t293*_t751 + _t293*_t753 + _t293*_t758 - _t294*_t530 - _t294*_t531 - _t295*_t537 - _t295*_t538 - _t303*_t728 - _t34*_t746 + _t34*_t765 + _t378*_t728 + _t452*_t689 + _t458*_t664 + _t458*_t665 + _t459*_t668 + _t459*_t670 + _t516*_t756 + _t516*_t757 + _t519*_t762 + _t524*_t762 - _t573*_t745 + _t573*_t764 + _t583*_t756 + _t583*_t757 + _t617*_t754 + _t617*_t763 + _t619*_t759 - _t620*_t743 + _t620*_t752 + _t620*_t760 - _t661*_t94 - _t679*_t744 + _t679*_t755 + _t679*_t761 - _t684*_t95 - _t685*_t95 - _t689*_t742 + _t748*_t749 + _t749*_t750;
  out[174] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = -_hc0[50]*_hc3[0] + _hc0[50] - _hc2[126]*_t328 + _hc2[146]*_t678 + _hc2[171]*_t770 + _hc2[175]*_t768 + _hc2[35]*_t223*_t552 + _t138*_t244*_t519 + _t138*_t244*_t524 - _t139*_t661 - _t140*_t722 - _t140*_t723 + _t142*_t664 + _t142*_t665 + _t143*_t668 + _t143*_t670 - _t158*_t728 - _t160*_t746 - _t215*_t627 - _t215*_t628 + _t223*_t358*_t769 - _t223*_t767 - _t290*_t630 + _t292*_t677 + _t292*_t769*_t9 - _t293*_t766 - _t320*_t620 + _t322*_t679 + _t327*_t679 - _t331*_t594 - _t333*_t600 + _t336*_t654 + _t339*_t706 + _t339*_t707 + _t342*_t654 + _t342*_t771 + _t344*_t714 + _t351*_t516 + _t361*_t642 + _t368*_t624 + _t465*_t679 + _t624*_t710 + _t665*_t87 + _t717 + _t718 + _t720 + _t721;
  out[175] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc0[51] + _hc2[126]*_t371 + _hc2[161]*_t774 + _hc3[0]*_t775 + _t212*_t515 + _t28*_t772 + _t336*_t664 + _t336*_t665 + _t362*_t548 + _t364*_t552 + _t368*_t679 + _t369*_t515 + _t370*_t516 + _t658 + _t659;
  out[176] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dts1 = _hc2[1]*_t776 + _hc2[1]*_t778 + _hc2[1]*_t783 + _hc2[1]*_t785 + _hc2[1]*_t786 + _hc2[1]*_t788 + _hc2[1]*_t789 + _hc2[1]*_t790 + _hc2[127]*_t371 + _hc2[127]*_t372 + _hc2[127]*_t784 + _t212*_t534 + _t260*_t782 + _t36*_t657 + _t36*_t779 + _t369*_t534 + _t39*_t777 + _t39*_t780 + _t440*_t569;
  out[177] = d4f_dz_dxt2_dts1;
  const double d4f_dz_dxt2_dts0 = _hc2[130]*_t371 + _hc2[130]*_t372 + _hc2[130]*_t784 + _hc2[5]*_t776 + _hc2[5]*_t778 + _hc2[5]*_t783 + _hc2[5]*_t785 + _hc2[5]*_t786 + _hc2[5]*_t788 + _hc2[5]*_t789 + _hc2[5]*_t790 + _t212*_t542 + _t267*_t782 + _t369*_t542 + _t43*_t657 + _t43*_t779 + _t44*_t777 + _t44*_t780 + _t440*_t571;
  out[178] = d4f_dz_dxt2_dts0;
  const double d4f_dz_dxt2_dxs1 = -_hc0[52]*_hc3[0] + _hc0[52] - _hc2[126]*_t385 + _hc2[167]*_t792 + _hc2[167]*_t800 + _hc2[179]*_t797 + _t101*_t785 + _t101*_t786 + _t162*_t796 + _t162*_t803 - _t212*_t531 - _t226*_t787 + _t250*_t664 + _t250*_t665 + _t252*_t668 + _t252*_t670 - _t303*_t772 - _t336*_t684 - _t336*_t685 + _t34*_t794 + _t34*_t795 + _t362*_t751 + _t362*_t753 - _t369*_t530 - _t369*_t531 - _t370*_t537 - _t370*_t538 + _t371*_t540 + _t377*_t748 + _t378*_t772 + _t379*_t548 + _t379*_t677 + _t379*_t799 + _t382*_t619 + _t384*_t679 + _t392*_t515 + _t393*_t583 + _t395*_t801 + _t396*_t583 + _t397*_t519 + _t397*_t524 - _t402*_t791 + _t419*_t619 + _t573*_t793 - _t672 - _t673 + _t689*_t804;
  out[179] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = -_hc0[53]*_hc3[0] + _hc0[53] - _hc2[126]*_t427 + _hc2[161]*_t288 + _hc2[171]*_t805 + _hc2[171]*_t807 + _hc2[180]*_t806 - _t107*_t772 + _t108*_t796 + _t108*_t803 + _t140*_t795 - _t212*_t594 + _t244*_t765 - _t290*_t787 + _t293*_t809 + _t331*_t665 + _t333*_t668 + _t333*_t670 - _t336*_t722 - _t336*_t723 - _t369*_t593 - _t369*_t594 - _t370*_t599 - _t370*_t600 + _t371*_t595 + _t416*_t728 + _t421*_t772 + _t422*_t548 + _t422*_t677 + _t422*_t799 + _t423*_t620 + _t426*_t679 + _t435*_t706 + _t435*_t707 + _t437*_t714 + _t438*_t801 + _t439*_t583 - _t445*_t791 + _t447*_t516 + _t463*_t620 + _t519*_t808 + _t524*_t808 + _t620*_t793 - _t715 - _t716 + _t785*_t95 + _t786*_t95;
  out[180] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc0[54] + _hc2[126]*_t481 + _hc2[126]*_t482 + _hc2[161]*_t814 + _hc2[161]*_t815 + _hc2[176]*_t810 + _hc2[176]*_t813 + _hc2[181]*_t811 + _hc3[0]*(-_hc0[54] + (0.1e1 / 0.24e2)*_hc1[8]*_t469) + _t275*_t794 + _t282*_t772 + _t475*_t794 + _t475*_t795 + _t478*_t664 + _t478*_t665 + _t479*_t785 + _t479*_t786 + _t480*_t578 + _t483*_t514 + _t483*_t515 + _t484*_t582 + _t485*_t583 + _t486*_t583 + _t487*_t519 + _t487*_t524 + _t492*_t668 + _t492*_t670 + _t664*_t817 + _t665*_t817 + _t679*_t816 + _t781*_t818;
  out[181] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[55] + _hc2[126]*_t820 + _hc2[182]*_t7 + _hc3[0]*_t819 + _t821*_t9;
  out[182] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _hc2[1]*_t822 + _hc2[1]*_t823 + _hc2[1]*_t825 + _hc2[1]*_t827 + _hc2[127]*_t820 + _hc2[127]*_t826 + _hc2[183]*_t7;
  out[183] = d3f_dz2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts12 = ((_hc2[127]) * (_hc2[127]))*_t517 + _hc2[182]*_t42 + _hc2[183]*_t829 + _t18*_t821 + _t518*_t552 + _t518*_t692 + _t8*_t828 + _t8*_t830;
  out[184] = d4f_dz2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts0 = _hc2[130]*_t820 + _hc2[130]*_t826 + _hc2[185]*_t7 + _hc2[5]*_t822 + _hc2[5]*_t823 + _hc2[5]*_t825 + _hc2[5]*_t827;
  out[185] = d3f_dz2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts0_dts1 = _hc2[130]*_t832 + _hc2[182]*_t45 + _hc2[183]*_t43 + _hc2[185]*_t36 + _t13*_t828 + _t13*_t830 + _t13*_t834 + _t521*_t831 + _t521*_t833 + _t522*_t831 + _t522*_t833;
  out[186] = d4f_dz2_dts0_dts1;
  const double d4f_dz2_dts02 = ((_hc2[130]) * (_hc2[130]))*_t517 + _hc2[182]*_t47 + _hc2[185]*_t835 + _t16*_t828 + _t16*_t830 + _t48*_t821 + _t525*_t552 + _t525*_t692;
  out[187] = d4f_dz2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = -_hc0[56]*_hc3[0] + _hc0[56] - _hc2[126]*_t836 - _hc2[182]*_t23 + _t101*_t823 + _t101*_t827 - _t24*_t821 + _t515*_t555 + _t837*xs1 + _t838*xs1 + _t840*xs1 + _t842*xs1;
  out[188] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs1_dts1 = -_hc2[1]*_t843 - _hc2[1]*_t844 - _hc2[1]*_t846 - _hc2[1]*_t847 + _hc2[1]*_t848 + _hc2[1]*_t849 + _hc2[1]*_t854 + _hc2[1]*_t856 + _hc2[127]*_t681 - _hc2[127]*_t836 - _hc2[127]*_t845 - _hc2[183]*_t23 + _hc2[183]*_t852 + _t34*_t851 + _t39*_t853 + _t39*_t855 + _t534*_t555 + _t829*_t850;
  out[189] = d4f_dz2_dxs1_dts1;
  const double d4f_dz2_dxs1_dts0 = _hc2[130]*_t681 - _hc2[130]*_t836 - _hc2[130]*_t845 - _hc2[185]*_t23 + _hc2[185]*_t852 - _hc2[5]*_t843 - _hc2[5]*_t844 - _hc2[5]*_t846 - _hc2[5]*_t847 + _hc2[5]*_t848 + _hc2[5]*_t849 + _hc2[5]*_t854 + _hc2[5]*_t856 + _t34*_t857 + _t44*_t853 + _t44*_t855 + _t542*_t555 + _t835*_t850;
  out[190] = d4f_dz2_dxs1_dts0;
  const double d4f_dz2_dxs12 = -_hc0[57]*_hc3[0] + _hc0[57] - _hc2[126]*_t622 + ((_hc2[136]) * (_hc2[136]))*_t549 - _hc2[136]*_t618 - _hc2[182]*_t33 + _hc2[182]*_t568 + _hc2[188]*_t550 - _hc2[188]*_t858 + _hc2[191]*_t859 + _t21*_t823 + _t21*_t827 + _t31*_t861 - _t34*_t843 - _t34*_t844 - _t34*_t847 + _t37*_t822 + _t37*_t823 + _t37*_t827 + _t38*_t828 + _t38*_t834 - _t40*_t821 + _t515*_t546 - _t531*_t619 + _t547*_t706 + _t547*_t707 - _t553*_t824 + _t587*_t708 + _t708*_t713 + _t712*_t860 + _t837 + _t838 + _t840 + _t842;
  out[191] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = -_hc0[58]*_hc3[0] + _hc0[58] - _hc2[182]*_t89 + _t108*_t841 + _t515*_t630 - _t593*_t824 - _t821*_t90 + _t823*_t95 + _t827*_t95 + _t862*xs0 + _t863*xs0 + _t864*xs0;
  out[192] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dts1 = -_hc2[1]*_t866 - _hc2[1]*_t867 - _hc2[1]*_t868 - _hc2[1]*_t870 + _hc2[1]*_t871 + _hc2[1]*_t873 + _hc2[1]*_t876 + _hc2[1]*_t878 + _hc2[127]*_t719 - _hc2[127]*_t865 - _hc2[127]*_t869 + _hc2[183]*_t874 - _hc2[183]*_t89 + _t140*_t851 + _t39*_t875 + _t39*_t877 + _t534*_t630 + _t829*_t872;
  out[193] = d4f_dz2_dxs0_dts1;
  const double d4f_dz2_dxs0_dts0 = _hc2[130]*_t719 - _hc2[130]*_t865 - _hc2[130]*_t869 + _hc2[185]*_t874 - _hc2[185]*_t89 - _hc2[5]*_t866 - _hc2[5]*_t867 - _hc2[5]*_t868 - _hc2[5]*_t870 + _hc2[5]*_t871 + _hc2[5]*_t873 + _hc2[5]*_t876 + _hc2[5]*_t878 + _t140*_t857 + _t44*_t875 + _t44*_t877 + _t542*_t630 + _t835*_t872;
  out[194] = d4f_dz2_dxs0_dts0;
  const double d4f_dz2_dxs0_dxs1 = -_hc0[59]*_hc3[0] + _hc0[59] + _hc2[182]*_t888 - _hc2[182]*_t94 + _hc2[195]*_t883 - _t101*_t866 - _t101*_t868 - _t101*_t870 - _t108*_t881 + _t108*_t885 + _t108*_t886 + _t113*_t884 + _t116*_t887 - _t162*_t882 + _t288*_t850 + _t458*_t822 + _t458*_t823 + _t458*_t827 + _t459*_t828 + _t459*_t834 - _t530*_t630 - _t531*_t630 - _t555*_t593 - _t555*_t594 - _t608*_t824 + _t617*_t748 + _t617*_t750 + _t620*_t751 + _t620*_t753 + _t620*_t758 + _t680*_t872 - _t821*_t99 - _t843*_t95 - _t844*_t95 - _t847*_t95 - _t850*_t880 - _t872*_t879;
  out[195] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = -_hc0[60]*_hc3[0] + _hc0[60] - _hc2[126]*_t767 + ((_hc2[146]) * (_hc2[146]))*_t625 + _hc2[146]*_t677 - _hc2[182]*_t139 + _hc2[182]*_t641 + _hc2[192]*_t626 + _hc2[196]*_t889 + _hc2[35]*_t841 - _t107*_t872 + _t136*_t890 + _t138*_t861 - _t140*_t866 - _t140*_t868 - _t140*_t870 + _t142*_t822 + _t142*_t823 + _t142*_t827 + _t143*_t828 + _t143*_t834 - _t144*_t821 - 0.8e1*_t594*_t620 - _t620*_t766 + _t624*_t706 + _t624*_t707 - _t627*_t824 + _t654*_t769 + _t769*_t771 + _t823*_t87 + _t827*_t87 + _t862 + _t863 + _t864;
  out[196] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc0[61] + _hc2[182]*_t216 + _hc3[0]*_t894 + _t215*_t823 + _t215*_t827 + _t217*_t821 + _t223*_t841 + _t515*_t787 + _t664*_t824 + _t891*xt + _t892*xt + _t893*xt;
  out[197] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dts1 = _hc2[1]*_t895 + _hc2[1]*_t897 + _hc2[1]*_t901 + _hc2[1]*_t904 + _hc2[1]*_t905 + _hc2[1]*_t907 + _hc2[1]*_t908 + _hc2[1]*_t910 + _hc2[127]*_t903 + _hc2[127]*_t906 + _hc2[127]*_t909 + _hc2[183]*_t216 + _hc2[183]*_t898 + _t336*_t851 + _t39*_t899 + _t39*_t902 + _t534*_t787 + _t829*_t896;
  out[198] = d4f_dz2_dxt_dts1;
  const double d4f_dz2_dxt_dts0 = _hc2[130]*_t903 + _hc2[130]*_t906 + _hc2[130]*_t909 + _hc2[185]*_t216 + _hc2[185]*_t898 + _hc2[5]*_t895 + _hc2[5]*_t897 + _hc2[5]*_t901 + _hc2[5]*_t904 + _hc2[5]*_t905 + _hc2[5]*_t907 + _hc2[5]*_t908 + _hc2[5]*_t910 + _t336*_t857 + _t44*_t899 + _t44*_t902 + _t542*_t787 + _t835*_t896;
  out[199] = d4f_dz2_dxt_dts0;
  const double d4f_dz2_dxt_dxs1 = -_hc0[62]*_hc3[0] + _hc0[62] - _hc2[182]*_t226 + _hc2[182]*_t699 + _hc2[200]*_t911 + _t101*_t905 + _t101*_t907 + _t101*_t910 + _t162*_t913 - _t215*_t843 - _t215*_t844 - _t215*_t847 - _t223*_t881 + _t223*_t885 + _t223*_t886 + _t231*_t828 + _t231*_t834 - _t233*_t821 + _t235*_t822 + _t235*_t823 + _t235*_t827 + _t250*_t884 + _t252*_t887 - _t530*_t787 - _t531*_t787 + _t555*_t664 + _t555*_t665 + _t678*_t850 + _t679*_t751 + _t679*_t753 + _t679*_t758 + _t680*_t896 - _t684*_t824 + _t689*_t748 + _t689*_t750 + _t850*_t912 - _t879*_t896;
  out[200] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = -_hc0[63]*_hc3[0] + _hc0[63] - _hc2[182]*_t290 + _hc2[182]*_t736 + _hc2[201]*_t914 + _t108*_t679*_t714 + _t108*_t913 + _t160*_t516*_t679 - _t215*_t866 - _t215*_t868 - _t215*_t870 + _t223*_t620*_t714 - _t223*_t882 + _t244*_t516*_t620 + _t288*_t896 + _t294*_t822 + _t294*_t823 + _t294*_t827 + _t295*_t828 + _t295*_t834 - _t297*_t821 + _t331*_t884 + _t333*_t887 + _t409*_t620*_t679 - _t593*_t787 - _t594*_t787 + _t630*_t664 + _t630*_t665 + _t678*_t872 + _t706*_t728 + _t707*_t728 - _t722*_t824 + _t872*_t912 - _t880*_t896 + _t905*_t95 + _t907*_t95 + _t910*_t95;
  out[201] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc0[64] + _hc2[126]*_t244*_t668 + ((_hc2[161]) * (_hc2[161]))*_t773 + _hc2[161]*_t677 + _hc2[182]*_t371 + _hc2[182]*_t784 + _hc2[197]*_t774 + _hc2[202]*_t915 + _hc2[70]*_t841 + _hc3[0]*(-_hc0[64] + (0.1e1 / 0.12e2)*_hc1[11]*_t365*_t366) + _t212*_t823 + _t212*_t827 + _t336*_t905 + _t336*_t907 + _t336*_t910 + _t362*_t890 + _t364*_t861 + _t368*_t896 + _t369*_t822 + _t369*_t823 + _t369*_t827 + _t370*_t828 + _t370*_t834 + _t373*_t821 + _t583*_t802 + 0.8e1*_t665*_t679 + _t679*_t809 + _t706*_t772 + _t707*_t772 + _t785*_t824 + _t795*_t798 + _t891 + _t892 + _t893;
  out[202] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[65] + _hc2[126]*_t917 + _hc2[182]*_t918 + _hc2[203]*_t7 + _hc3[0]*_t916 + _t11*_t919 + _t515*_t920 + _t516*_t921;
  out[203] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dts1 = _hc2[1]*_t922 + _hc2[1]*_t924 + _hc2[1]*_t925 + _hc2[1]*_t928 + _hc2[1]*_t930 + _hc2[127]*_t917 + _hc2[183]*_t918 + _hc2[183]*_t927 + _hc2[203]*_t36 + _hc2[204]*_t7 + _t39*_t929 + _t520*_t823 + _t520*_t827 + _t851*_t926;
  out[204] = d4f_dz3_dts1;
  const double d4f_dz3_dts0 = _hc2[130]*_t917 + _hc2[130]*_t931 + _hc2[185]*_t918 + _hc2[185]*_t927 + _hc2[203]*_t43 + _hc2[205]*_t7 + _hc2[5]*_t922 + _hc2[5]*_t924 + _hc2[5]*_t925 + _hc2[5]*_t928 + _hc2[5]*_t930 + _t44*_t929 + _t526*_t823 + _t526*_t827;
  out[205] = d4f_dz3_dts0;
  const double d4f_dz3_dxs1 = -_hc0[66]*_hc3[0] + _hc0[66] - _hc2[203]*_t23 + _hc2[203]*_t852 + _hc2[206]*_t934 + _t101*_t922 + _t101*_t928 - _t25*_t919 + _t50*_t936 + _t50*_t939 + _t50*_t940 + _t50*_t942 - _t530*_t920 - _t531*_t920 - _t537*_t921 + _t573*_t932 + _t573*_t935 + _t573*_t938 + _t573*_t941 - _t843*_t923 + _t850*_t933 + _t850*_t937;
  out[206] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = -_hc0[67]*_hc3[0] + _hc0[67] + _hc2[203]*_t874 - _hc2[203]*_t89 + _hc2[207]*_t943 + _t177*_t936 + _t177*_t939 + _t177*_t940 + _t177*_t942 - _t593*_t920 - _t594*_t920 - _t599*_t921 + _t620*_t932 + _t620*_t935 + _t620*_t938 + _t620*_t941 - _t866*_t923 + _t872*_t933 + _t872*_t937 - _t91*_t919 + _t922*_t95 + _t928*_t95;
  out[207] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc0[68] + _hc2[203]*_t216 + _hc2[203]*_t898 + _hc2[208]*_t944 + _hc3[0]*(-_hc0[68] + (0.1e1 / 0.6e1)*_hc1[13]*_t1*_t2) + _t215*_t922 + _t215*_t928 + _t218*_t919 + _t479*_t936 + _t479*_t939 + _t479*_t940 + _t479*_t942 + _t664*_t920 + _t665*_t920 + _t668*_t921 + _t679*_t932 + _t679*_t935 + _t679*_t938 + _t679*_t941 + _t896*_t933 + _t896*_t937 + _t905*_t923;
  out[208] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[69] + ((_hc2[126]) * (_hc2[126]) * (_hc2[126]) * (_hc2[126]))*_t12 + ((_hc2[182]) * (_hc2[182]))*_t945 + _hc2[182]*_t932 + _hc2[182]*_t935 + _hc2[182]*_t941 + _hc2[203]*_t548 + _hc2[203]*_t677 + _hc2[209]*_t7 + _hc3[0]*(-_hc0[69] + _hc1[14]) + _t551*_t922 + _t566*_t919 + 0.6e1*_t821*_t828;
  out[209] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[70] + _hc2[210]*_t7 + _hc3[0]*_t946;
  out[210] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _hc2[1]*_t947 + _hc2[210]*_t36 + _hc2[211]*_t7;
  out[211] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _hc2[210]*_t42 + _hc2[211]*_t829 + _t8*_t948;
  out[212] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts13 = _hc2[210]*_t15 + _t10*_t949 + _t42*_t950;
  out[213] = d4f_drs_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _hc2[210]*_t43 + _hc2[214]*_t7 + _hc2[5]*_t947;
  out[214] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _hc2[210]*_t45 + _hc2[211]*_t43 + _hc2[214]*_t36 + _t13*_t948;
  out[215] = d3f_drs_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts0_dts12 = _hc2[211]*_t523 + _hc2[214]*_t42 + _t14*_t949 + _t14*_t951;
  out[216] = d4f_drs_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts02 = _hc2[210]*_t47 + _hc2[214]*_t835 + _t16*_t948;
  out[217] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts02_dts1 = _hc2[211]*_t47 + _hc2[214]*_t523 + _t17*_t949 + _t17*_t951;
  out[218] = d4f_drs_dts02_dts1;
  const double d4f_drs_dts03 = _hc2[210]*_t20 + _t19*_t949 + _t47*_t952;
  out[219] = d4f_drs_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = -_hc0[71]*_hc3[0] + _hc0[71] - _hc2[210]*_t23 + _t101*_t955 + _t953*xs1 + _t954*xs1;
  out[220] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = -_hc2[1]*_t956 - _hc2[1]*_t957 + _hc2[1]*_t958 - _hc2[211]*_t23 + _hc2[211]*_t852 + _t39*_t960 + _t959*xs1;
  out[221] = d3f_drs_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dts12 = _t18*_t960 + _t42*_t966 - _t536*_t961 + _t539*_t961 - _t8*_t962 - _t8*_t963 + _t8*_t964;
  out[222] = d4f_drs_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts0 = -_hc2[214]*_t23 + _hc2[214]*_t852 - _hc2[5]*_t956 - _hc2[5]*_t957 + _hc2[5]*_t958 + _t44*_t960 + _t967*xs1;
  out[223] = d3f_drs_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dts0_dts1 = _t101*_t970 - _t13*_t962 - _t13*_t963 + _t13*_t964 - _t24*_t968 - _t24*_t969 + _t45*_t966 + _t544*_t968 + _t544*_t969;
  out[224] = d4f_drs_dxs1_dts0_dts1;
  const double d4f_drs_dxs1_dts02 = -_t16*_t962 - _t16*_t963 + _t16*_t964 + _t47*_t966 + _t48*_t960 - _t536*_t971 + _t539*_t971;
  out[225] = d4f_drs_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = -_hc0[72]*_hc3[0] + _hc0[72] - _hc2[210]*_t33 + _hc2[220]*_t550 - _hc2[220]*_t858 + _hc2[226]*_t859 + _t21*_t955 + _t29*_t972 + _t31*_t974 - _t34*_t956 - _t34*_t957 + _t37*_t955 + _t38*_t948 + _t953 + _t954;
  out[226] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs12_dts1 = -_hc2[1]*_t975 - _hc2[1]*_t976 - _hc2[1]*_t979 - _hc2[1]*_t980 - _hc2[1]*_t981 + _hc2[1]*_t982 + _hc2[1]*_t987 + _hc2[1]*_t990 + _hc2[1]*_t993 + _hc2[1]*_t994 - _hc2[211]*_t33 - _hc2[211]*_t35 + _hc2[211]*_t568 + _hc2[211]*_t983 + _hc2[211]*_t988 + _t36*_t986 + _t39*_t984 + _t39*_t991 + _t959;
  out[227] = d4f_drs_dxs12_dts1;
  const double d4f_drs_dxs12_dts0 = -_hc2[214]*_t33 - _hc2[214]*_t35 + _hc2[214]*_t568 + _hc2[214]*_t983 + _hc2[214]*_t988 - _hc2[5]*_t975 - _hc2[5]*_t976 - _hc2[5]*_t979 - _hc2[5]*_t980 - _hc2[5]*_t981 + _hc2[5]*_t982 + _hc2[5]*_t987 + _hc2[5]*_t990 + _hc2[5]*_t993 + _hc2[5]*_t994 + _t43*_t986 + _t44*_t984 + _t44*_t991 + _t967;
  out[228] = d4f_drs_dxs12_dts0;
  const double d4f_drs_dxs13 = -_hc0[73]*_hc3[0] + _hc0[73] + _hc2[210]*_t579 - _hc2[210]*_t65 - _hc2[220]*_t572 + _hc2[220]*_t585 + _hc2[220]*_t589 + _hc2[226]*_t577 + _hc2[226]*_t586 + _hc2[229]*_t581 + _t120*_t995 + _t125*_t947 + _t125*_t955 + _t132*_t949 + _t132*_t951 - _t49*_t956 - _t49*_t957 - _t50*_t975 - _t50*_t976 - _t51*_t985 - _t52*_t962 - _t52*_t963 - _t574*_t977 - _t575*_t956 - _t575*_t957 - _t576*_t989 + _t580*_t977 + _t584*_t998 + _t588*_t998 + _t62*_t997 + _t75*_t996;
  out[229] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = -_hc0[74]*_hc3[0] + _hc0[74] - _hc2[210]*_t89 + _t1000*xs0 + _t95*_t955 + _t999*xs0;
  out[230] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = -_hc2[1]*_t1001 - _hc2[1]*_t1002 + _hc2[1]*_t1004 + _hc2[211]*_t874 - _hc2[211]*_t89 + _t1003*_t829 + _t1005*_t39;
  out[231] = d3f_drs_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dts12 = _t1005*_t18 - _t1006*_t8 - _t1007*_t8 + _t1009*_t42 + _t1010*_t8 - _t598*_t961 + _t601*_t961;
  out[232] = d4f_drs_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts0 = _hc2[214]*_t874 - _hc2[214]*_t89 - _hc2[5]*_t1001 - _hc2[5]*_t1002 + _hc2[5]*_t1004 + _t1003*_t835 + _t1005*_t44;
  out[233] = d3f_drs_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dts0_dts1 = -_t1006*_t13 - _t1007*_t13 + _t1009*_t45 + _t1010*_t13 + _t603*_t968 + _t603*_t969 - _t90*_t968 - _t90*_t969 + _t95*_t970;
  out[234] = d4f_drs_dxs0_dts0_dts1;
  const double d4f_drs_dxs0_dts02 = _t1005*_t48 - _t1006*_t16 - _t1007*_t16 + _t1009*_t47 + _t1010*_t16 - _t598*_t971 + _t601*_t971;
  out[235] = d4f_drs_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = -_hc0[75]*_hc3[0] + _hc0[75] + 0.4e1*_hc2[15]*_hc2[210]*_hc2[35]*_hc3[3]*_t6*xs0*xs1 + 0.4e1*_hc2[15]*_hc2[230]*_hc3[2]*_t6*xs0*xs1 + 0.4e1*_hc2[15]*_hc2[35]*_hc3[2]*_t946*xs0*xs1 + 0.4e1*_hc2[210]*_hc2[45]*_hc3[2]*_t6*xs0*xs1 - _hc2[210]*_t94 + 0.4e1*_hc2[220]*_hc2[35]*_hc3[2]*_t6*xs0*xs1 + 0.4e1*_hc2[236]*_hc3[1]*_t6*xs0*xs1 + 0.4e1*_hc2[45]*_hc3[1]*_t946*xs0*xs1 - _t1002*_t101 - _t1011*xs0 - _t1012*xs1 - _t1013*xs0 - _t1014*xs1 - _t95*_t957;
  out[236] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs1_dts1 = 0.4e1*_hc2[1]*_hc2[15]*_hc2[210]*_hc2[35]*_hc3[4]*_t6*xs0*xs1 + 0.4e1*_hc2[1]*_hc2[15]*_hc2[230]*_hc3[3]*_t6*xs0*xs1 + 0.4e1*_hc2[1]*_hc2[15]*_hc2[35]*_hc3[3]*_t946*xs0*xs1 + 0.4e1*_hc2[1]*_hc2[210]*_hc2[45]*_hc3[3]*_t6*xs0*xs1 + 0.4e1*_hc2[1]*_hc2[220]*_hc2[35]*_hc3[3]*_t6*xs0*xs1 + 0.4e1*_hc2[1]*_hc2[236]*_hc3[2]*_t6*xs0*xs1 + 0.4e1*_hc2[1]*_hc2[45]*_hc3[2]*_t946*xs0*xs1 - _hc2[1]*_t1015 - _hc2[1]*_t1016 - _hc2[1]*_t1017 - _hc2[1]*_t1018 - _hc2[1]*_t1019 - _hc2[1]*_t1020 - _hc2[1]*_t1021 - _hc2[1]*_t1022 + 0.4e1*_hc2[15]*_hc2[211]*_hc2[35]*_hc3[3]*_t6*xs0*xs1 + 0.4e1*_hc2[211]*_hc2[45]*_hc3[2]*_t6*xs0*xs1 - _hc2[211]*_t614 - _hc2[211]*_t94 - _hc2[211]*_t96;
  out[237] = d4f_drs_dxs0_dxs1_dts1;
  const double d4f_drs_dxs0_dxs1_dts0 = 0.4e1*_hc2[15]*_hc2[210]*_hc2[35]*_hc2[5]*_hc3[4]*_t6*xs0*xs1 + 0.4e1*_hc2[15]*_hc2[214]*_hc2[35]*_hc3[3]*_t6*xs0*xs1 + 0.4e1*_hc2[15]*_hc2[230]*_hc2[5]*_hc3[3]*_t6*xs0*xs1 + 0.4e1*_hc2[15]*_hc2[35]*_hc2[5]*_hc3[3]*_t946*xs0*xs1 + 0.4e1*_hc2[210]*_hc2[45]*_hc2[5]*_hc3[3]*_t6*xs0*xs1 + 0.4e1*_hc2[214]*_hc2[45]*_hc3[2]*_t6*xs0*xs1 - _hc2[214]*_t614 - _hc2[214]*_t94 - _hc2[214]*_t96 + 0.4e1*_hc2[220]*_hc2[35]*_hc2[5]*_hc3[3]*_t6*xs0*xs1 + 0.4e1*_hc2[236]*_hc2[5]*_hc3[2]*_t6*xs0*xs1 + 0.4e1*_hc2[45]*_hc2[5]*_hc3[2]*_t946*xs0*xs1 - _hc2[5]*_t1015 - _hc2[5]*_t1016 - _hc2[5]*_t1017 - _hc2[5]*_t1018 - _hc2[5]*_t1019 - _hc2[5]*_t1020 - _hc2[5]*_t1021 - _hc2[5]*_t1022;
  out[238] = d4f_drs_dxs0_dxs1_dts0;
  const double d4f_drs_dxs0_dxs12 = -_hc0[76]*_hc3[0] + _hc0[76] + 0.4e1*_hc2[15]*_hc2[210]*_hc2[35]*_hc3[3]*_t6*xs0 + 0.16e2*_hc2[15]*_hc2[210]*_hc2[45]*_hc3[3]*_t5*_t6*xs0 + 0.16e2*_hc2[15]*_hc2[220]*_hc2[35]*_hc3[3]*_t5*_t6*xs0 + 0.4e1*_hc2[15]*_hc2[230]*_hc3[2]*_t6*xs0 + 0.16e2*_hc2[15]*_hc2[236]*_hc3[2]*_t5*_t6*xs0 + 0.4e1*_hc2[15]*_hc2[35]*_hc3[2]*_t946*xs0 + 0.16e2*_hc2[15]*_hc2[45]*_hc3[2]*_t5*_t946*xs0 + 0.8e1*_hc2[210]*_hc2[25]*_hc2[35]*_hc3[3]*_t5*_t6*xs0 + 0.8e1*_hc2[210]*_hc2[35]*_hc3[4]*_t30*_t5*_t6*xs0 + 0.4e1*_hc2[210]*_hc2[45]*_hc3[2]*_t6*xs0 + 0.8e1*_hc2[210]*_hc2[51]*_hc3[2]*_t5*_t6*xs0 - _hc2[210]*_t110 + 0.4e1*_hc2[220]*_hc2[35]*_hc3[2]*_t6*xs0 + 0.16e2*_hc2[220]*_hc2[45]*_hc3[2]*_t5*_t6*xs0 + 0.8e1*_hc2[226]*_hc2[35]*_hc3[2]*_t5*_t6*xs0 + 0.8e1*_hc2[230]*_hc2[25]*_hc3[2]*_t5*_t6*xs0 + 0.8e1*_hc2[230]*_hc3[3]*_t30*_t5*_t6*xs0 + 0.4e1*_hc2[236]*_hc3[1]*_t6*xs0 + 0.8e1*_hc2[239]*_hc3[1]*_t5*_t6*xs0 + 0.8e1*_hc2[25]*_hc2[35]*_hc3[2]*_t5*_t946*xs0 + 0.8e1*_hc2[35]*_hc3[3]*_t30*_t5*_t946*xs0 + 0.4e1*_hc2[45]*_hc3[1]*_t946*xs0 + 0.8e1*_hc2[51]*_hc3[1]*_t5*_t946*xs0 - _t1001*_t37 - _t1002*_t21 - _t1002*_t37 - _t1003*_t621 - _t1006*_t38 - _t1007*_t38 - _t1009*_t33 - _t1012 - _t1014 - _t1015*_t34 - _t1016*_t34 - _t1023*_t977 - _t1024*_t106 - _t1025*_t105 - _t1026*_t109 - _t1027*_t108 - _t1028*_t131 - _t107*_t985 - _t113*_t957 - _t116*_t963 - _t95*_t975 - _t95*_t976;
  out[239] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = -_hc0[77]*_hc3[0] + _hc0[77] - _hc2[210]*_t139 + _hc2[230]*_t626 + _hc2[240]*_t889 + _t1000 - _t1001*_t140 - _t1002*_t140 - _t1003*_t107 + _t136*_t972 + _t138*_t974 + _t142*_t955 + _t143*_t948 + _t87*_t955 + _t999;
  out[240] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dts1 = -_hc2[1]*_t1029 - _hc2[1]*_t1030 - _hc2[1]*_t1032 - _hc2[1]*_t1033 - _hc2[1]*_t1034 + _hc2[1]*_t1035 + _hc2[1]*_t1040 + _hc2[1]*_t1045 + _hc2[1]*_t1046 + _hc2[211]*_t1036 + _hc2[211]*_t1041 - _hc2[211]*_t139 - _hc2[211]*_t141 + _hc2[211]*_t641 + _hc2[230]*_t829 + _t1037*_t39 + _t1039*_t36 + _t1042*_t39 + _t1044*_t260;
  out[241] = d4f_drs_dxs02_dts1;
  const double d4f_drs_dxs02_dts0 = _hc2[214]*_t1036 + _hc2[214]*_t1041 - _hc2[214]*_t139 - _hc2[214]*_t141 + _hc2[214]*_t641 + _hc2[230]*_t835 - _hc2[5]*_t1029 - _hc2[5]*_t1030 - _hc2[5]*_t1032 - _hc2[5]*_t1033 - _hc2[5]*_t1034 + _hc2[5]*_t1035 + _hc2[5]*_t1040 + _hc2[5]*_t1045 + _hc2[5]*_t1046 + _t1037*_t44 + _t1039*_t43 + _t1042*_t44 + _t1044*_t267;
  out[242] = d4f_drs_dxs02_dts0;
  const double d4f_drs_dxs02_dxs1 = -_hc0[78]*_hc3[0] + _hc0[78] + 0.4e1*_hc2[15]*_hc2[210]*_hc2[35]*_hc3[3]*_t6*xs1 + 0.8e1*_hc2[15]*_hc2[210]*_hc2[55]*_hc3[3]*_t4*_t6*xs1 + 0.8e1*_hc2[15]*_hc2[210]*_hc3[4]*_t137*_t4*_t6*xs1 + 0.16e2*_hc2[15]*_hc2[230]*_hc2[35]*_hc3[3]*_t4*_t6*xs1 + 0.4e1*_hc2[15]*_hc2[230]*_hc3[2]*_t6*xs1 + 0.8e1*_hc2[15]*_hc2[240]*_hc3[2]*_t4*_t6*xs1 + 0.4e1*_hc2[15]*_hc2[35]*_hc3[2]*_t946*xs1 + 0.8e1*_hc2[15]*_hc2[55]*_hc3[2]*_t4*_t946*xs1 + 0.8e1*_hc2[15]*_hc3[3]*_t137*_t4*_t946*xs1 + 0.16e2*_hc2[210]*_hc2[35]*_hc2[45]*_hc3[3]*_t4*_t6*xs1 + 0.4e1*_hc2[210]*_hc2[45]*_hc3[2]*_t6*xs1 + 0.8e1*_hc2[210]*_hc2[61]*_hc3[2]*_t4*_t6*xs1 - _hc2[210]*_t148 + 0.4e1*_hc2[220]*_hc2[35]*_hc3[2]*_t6*xs1 + 0.8e1*_hc2[220]*_hc2[55]*_hc3[2]*_t4*_t6*xs1 + 0.8e1*_hc2[220]*_hc3[3]*_t137*_t4*_t6*xs1 + 0.16e2*_hc2[230]*_hc2[45]*_hc3[2]*_t4*_t6*xs1 + 0.16e2*_hc2[236]*_hc2[35]*_hc3[2]*_t4*_t6*xs1 + 0.4e1*_hc2[236]*_hc3[1]*_t6*xs1 + 0.8e1*_hc2[243]*_hc3[1]*_t4*_t6*xs1 + 0.16e2*_hc2[35]*_hc2[45]*_hc3[2]*_t4*_t946*xs1 + 0.4e1*_hc2[45]*_hc3[1]*_t946*xs1 + 0.8e1*_hc2[61]*_hc3[1]*_t4*_t946*xs1 - _t1001*_t113 - _t1002*_t113 - _t1003*_t1023 - _t1003*_t448 - _t1006*_t116 - _t1007*_t116 - _t101*_t1029 - _t101*_t1030 - _t1011 - _t1013 - _t1015*_t140 - _t1016*_t140 - _t1024*_t446 - _t1026*_t147 - _t1038*_t303 - _t1047*_t159 - _t139*_t966 - _t142*_t956 - _t142*_t957 - _t143*_t962 - _t143*_t963 - _t87*_t957;
  out[243] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = -_hc0[79]*_hc3[0] + _hc0[79] - _hc2[210]*_t189 + _hc2[210]*_t648 - _hc2[230]*_t643 + _hc2[230]*_t656 + _hc2[240]*_t647 + _hc2[240]*_t653 + _hc2[244]*_t650 - _t1001*_t176 - _t1001*_t645 - _t1002*_t176 - _t1002*_t645 - _t1003*_t644 - _t1006*_t193 - _t1007*_t193 - _t1029*_t177 - _t1030*_t177 - _t1038*_t119 - _t1043*_t646 + _t1048*_t185 + _t1048*_t510 + _t1049*_t185 + _t195*_t995 + _t198*_t996 + _t199*_t947 + _t199*_t955 + _t201*_t949 + _t201*_t951 + _t651*_t998 + _t655*_t998;
  out[244] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[80] + _hc2[210]*_t216 + _hc3[0]*_t1052 + _t1050*xt + _t1051*xt + _t215*_t955;
  out[245] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = _hc2[1]*_t1054 + _hc2[1]*_t1056 + _hc2[1]*_t1057 + _hc2[211]*_t216 + _hc2[211]*_t898 + _t1053*_t829 + _t1055*_t39;
  out[246] = d3f_drs_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts12 = _t1055*_t18 + _t1059*_t42 + _t1060*_t8 + _t1061*_t8 + _t1062*_t8 + _t666*_t961 + _t669*_t961;
  out[247] = d4f_drs_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts0 = _hc2[214]*_t216 + _hc2[214]*_t898 + _hc2[5]*_t1054 + _hc2[5]*_t1056 + _hc2[5]*_t1057 + _t1053*_t835 + _t1055*_t44;
  out[248] = d3f_drs_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts0_dts1 = _t1059*_t45 + _t1060*_t13 + _t1061*_t13 + _t1062*_t13 + _t215*_t970 + _t217*_t968 + _t217*_t969 + _t671*_t968 + _t671*_t969;
  out[249] = d4f_drs_dxt_dts0_dts1;
  const double d4f_drs_dxt_dts02 = _t1055*_t48 + _t1059*_t47 + _t1060*_t16 + _t1061*_t16 + _t1062*_t16 + _t666*_t971 + _t669*_t971;
  out[250] = d4f_drs_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = -_hc0[81]*_hc3[0] + _hc0[81] - _hc2[210]*_t226 + _t101*_t1057 + _t1053*_t680 - _t1063*xt - _t1064*xt + _t1065*xs1 + _t1066*xs1 + _t1067*_t268 + _t1068*_t223 + _t1069*xs1 + _t1070*xs1 - _t215*_t957 + _t231*_t948 + _t678*_t977;
  out[251] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs1_dts1 = -_hc2[1]*_t1071 - _hc2[1]*_t1072 - _hc2[1]*_t1073 - _hc2[1]*_t1074 - _hc2[1]*_t1075 + _hc2[1]*_t1079 + _hc2[1]*_t1082 + _hc2[1]*_t1086 + _hc2[1]*_t1087 + _hc2[1]*_t1088 + _hc2[1]*_t1089 + _hc2[211]*_t1080 - _hc2[211]*_t226 - _hc2[211]*_t227 + _hc2[211]*_t232 + _hc2[211]*_t699 + _t1077*_t36 + _t1081*_t39 + _t1083*_t39 + _t1084*_t39;
  out[252] = d4f_drs_dxt_dxs1_dts1;
  const double d4f_drs_dxt_dxs1_dts0 = _hc2[214]*_t1080 - _hc2[214]*_t226 - _hc2[214]*_t227 + _hc2[214]*_t232 + _hc2[214]*_t699 - _hc2[5]*_t1071 - _hc2[5]*_t1072 - _hc2[5]*_t1073 - _hc2[5]*_t1074 - _hc2[5]*_t1075 + _hc2[5]*_t1079 + _hc2[5]*_t1082 + _hc2[5]*_t1086 + _hc2[5]*_t1087 + _hc2[5]*_t1088 + _hc2[5]*_t1089 + _t1077*_t43 + _t1081*_t44 + _t1083*_t44 + _t1084*_t44;
  out[253] = d4f_drs_dxt_dxs1_dts0;
  const double d4f_drs_dxt_dxs12 = -_hc0[82]*_hc3[0] + _hc0[82] + _hc2[15]*_t223*_t974 - _hc2[210]*_t247 + _hc2[220]*_t678 + _hc2[251]*_t711 + _hc2[254]*_t705 - _t1025*_t228 - _t1026*_t239 - _t1027*_t223 + _t1028*_t284 + _t1053*_t240 + _t1053*_t246 + _t1053*_t411 - _t1053*_t621 + _t1056*_t37 + _t1057*_t21 + _t1057*_t37 - _t1059*_t33 - _t106*_t1076 + _t1061*_t38 + _t1062*_t38 + _t1065 + _t1066 + _t1067*_t228 + _t1069 + _t1070 - _t1071*_t34 - _t1072*_t34 - _t1090*_t977 + _t1091*_t255 + _t1092*_t257 + _t1093*_t255 + _t1094*_t709 + _t1095*_t244 + _t1096*_t258 + _t1097*_t261 - _t215*_t975 - _t215*_t976 - _t250*_t957 - _t252*_t963 + _t254*_t948 + _t262*_t949 + _t262*_t951 + _t279*_t360*_t989 + _t368*_t985 + _t710*_t985;
  out[254] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = -_hc0[83]*_hc3[0] + _hc0[83] - _hc2[210]*_t290 - _t1002*_t215 + _t1003*_t678 + _t1053*_t288 + _t1057*_t95 + _t1067*_t293 - _t1098*xt - _t1099*xt + _t1100*xs0 + _t1101*xs0 + _t1102*_t223 + _t1103*xs0 + _t1104*xs0 + _t295*_t948;
  out[255] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dts1 = -_hc2[1]*_t1105 - _hc2[1]*_t1106 - _hc2[1]*_t1107 - _hc2[1]*_t1108 - _hc2[1]*_t1109 + _hc2[1]*_t1112 + _hc2[1]*_t1117 + _hc2[1]*_t1119 + _hc2[1]*_t1120 + _hc2[1]*_t1121 + _hc2[1]*_t1122 + _hc2[211]*_t1113 - _hc2[211]*_t290 - _hc2[211]*_t291 + _hc2[211]*_t296 + _hc2[211]*_t736 + _t1111*_t36 + _t1114*_t39 + _t1115*_t39 + _t1116*_t39;
  out[256] = d4f_drs_dxt_dxs0_dts1;
  const double d4f_drs_dxt_dxs0_dts0 = _hc2[214]*_t1113 - _hc2[214]*_t290 - _hc2[214]*_t291 + _hc2[214]*_t296 + _hc2[214]*_t736 - _hc2[5]*_t1105 - _hc2[5]*_t1106 - _hc2[5]*_t1107 - _hc2[5]*_t1108 - _hc2[5]*_t1109 + _hc2[5]*_t1112 + _hc2[5]*_t1117 + _hc2[5]*_t1119 + _hc2[5]*_t1120 + _hc2[5]*_t1121 + _hc2[5]*_t1122 + _t1111*_t43 + _t1114*_t44 + _t1115*_t44 + _t1116*_t44;
  out[257] = d4f_drs_dxt_dxs0_dts0;
  const double d4f_drs_dxt_dxs0_dxs1 = -_hc0[84]*_hc3[0] + _hc0[84] - _hc2[210]*_t307 + _hc2[258]*_t747 - _t1001*_t235 - _t1002*_t235 - _t1003*_t743 + _t1003*_t752 + _t1003*_t760 - _t1006*_t231 - _t1007*_t231 - _t1009*_t226 - _t101*_t1105 - _t101*_t1106 - _t1015*_t215 - _t1016*_t215 + _t1024*_t754 + _t1024*_t763 + _t1026*_t759 - _t1053*_t744 + _t1053*_t755 + _t1053*_t761 + _t1056*_t458 + _t1057*_t458 - _t1059*_t94 + _t1061*_t459 + _t1062*_t459 - _t1071*_t95 - _t1072*_t95 + _t1076*_t452 - _t1076*_t742 - _t1110*_t303 + _t1110*_t378 - _t1123*_t34 + _t1124*_t749 + _t1125*_t293 + _t1126*_t749 + _t1127*_t293 + _t1128*_t293 + _t1129*_t34 - _t290*_t966 - _t294*_t956 - _t294*_t957 - _t295*_t962 - _t295*_t963 - _t745*_t977 + _t756*_t948 + _t756*_t998 + _t757*_t948 + _t757*_t998 + _t762*_t949 + _t762*_t951 + _t764*_t977;
  out[258] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = -_hc0[85]*_hc3[0] + _hc0[85] - _hc2[210]*_t328 + _hc2[230]*_t678 + _hc2[255]*_t770 + _hc2[259]*_t768 + _hc2[35]*_t223*_t974 - _t1002*_t331 - _t1003*_t1130 - _t1003*_t320 - _t1007*_t333 - _t1029*_t215 - _t1030*_t215 + _t1038*_t368 + _t1038*_t710 + _t1047*_t361 + _t1049*_t336 + _t1049*_t342 + _t1053*_t322 + _t1053*_t327 + _t1053*_t465 + _t1056*_t142 + _t1057*_t142 + _t1057*_t87 - _t1059*_t139 + _t1061*_t143 + _t1062*_t143 + _t1067*_t292 + _t1091*_t339 + _t1093*_t339 + _t1097*_t344 + _t11*_t1134*_t223 + _t1100 + _t1101 + _t1103 + _t1104 - _t1105*_t140 - _t1106*_t140 - _t1110*_t158 - _t1123*_t160 - _t1131*_t293 - _t1132*_t223 + _t1133*_t292*_t9 + _t138*_t244*_t949 + _t138*_t244*_t951 + _t343*_t998 + _t351*_t948;
  out[259] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc0[86] + _hc2[210]*_t371 + _hc2[245]*_t774 + _hc2[260]*_t915 + _hc3[0]*_t1135 + _t1050 + _t1051 + _t1053*_t368 + _t1056*_t336 + _t1057*_t336 + _t212*_t955 + _t362*_t972 + _t364*_t974 + _t369*_t955 + _t370*_t948;
  out[260] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dts1 = _hc2[1]*_t1136 + _hc2[1]*_t1139 + _hc2[1]*_t1146 + _hc2[1]*_t1147 + _hc2[1]*_t1148 + _hc2[1]*_t1149 + _hc2[1]*_t1151 + _hc2[1]*_t1152 + _hc2[1]*_t1153 + _hc2[211]*_t1137 + _hc2[211]*_t1142 + _hc2[211]*_t371 + _hc2[211]*_t372 + _hc2[211]*_t784 + _hc2[245]*_t829 + _t1138*_t39 + _t1141*_t36 + _t1143*_t39 + _t1145*_t260;
  out[261] = d4f_drs_dxt2_dts1;
  const double d4f_drs_dxt2_dts0 = _hc2[214]*_t1137 + _hc2[214]*_t1142 + _hc2[214]*_t371 + _hc2[214]*_t372 + _hc2[214]*_t784 + _hc2[245]*_t835 + _hc2[5]*_t1136 + _hc2[5]*_t1139 + _hc2[5]*_t1146 + _hc2[5]*_t1147 + _hc2[5]*_t1148 + _hc2[5]*_t1149 + _hc2[5]*_t1151 + _hc2[5]*_t1152 + _hc2[5]*_t1153 + _t1138*_t44 + _t1141*_t43 + _t1143*_t44 + _t1145*_t267;
  out[262] = d4f_drs_dxt2_dts0;
  const double d4f_drs_dxt2_dxs1 = -_hc0[87]*_hc3[0] + _hc0[87] - _hc2[210]*_t385 + _hc2[251]*_t792 + _hc2[251]*_t800 + _hc2[263]*_t797 + _t101*_t1147 + _t101*_t1149 + _t1026*_t382 + _t1026*_t419 - _t1053*_t1090 + _t1053*_t384 + _t1056*_t250 + _t1057*_t250 + _t1061*_t252 + _t1062*_t252 - _t1063 - _t1064 + _t1067*_t379 - _t1071*_t336 - _t1072*_t336 + _t1076*_t804 + _t1124*_t377 + _t1125*_t362 + _t1127*_t362 - _t1140*_t303 + _t1140*_t378 - _t1154*_t402 + _t1155*_t34 + _t1156*_t34 + _t1157*_t162 + _t1159*_t379 + _t1160*_t395 + _t1162*_t162 - _t212*_t957 - _t369*_t956 - _t369*_t957 - _t370*_t962 - _t370*_t963 + _t371*_t966 + _t379*_t972 + _t392*_t955 + _t393*_t998 + _t396*_t998 + _t397*_t949 + _t397*_t951 + _t793*_t977;
  out[263] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = -_hc0[88]*_hc3[0] + _hc0[88] - _hc2[210]*_t427 + _hc2[245]*_t288 + _hc2[255]*_t805 + _hc2[255]*_t807 + _hc2[264]*_t806 - _t1001*_t369 - _t1002*_t212 - _t1002*_t369 + _t1003*_t423 + _t1003*_t463 + _t1003*_t793 - _t1006*_t370 - _t1007*_t370 + _t1009*_t371 - _t1053*_t1130 + _t1053*_t426 + _t1057*_t331 + _t1061*_t333 + _t1062*_t333 + _t1067*_t422 - _t107*_t1140 + _t108*_t1157 + _t108*_t1162 + _t1091*_t435 + _t1093*_t435 + _t1097*_t437 - _t1098 - _t1099 - _t1105*_t336 - _t1106*_t336 + _t1110*_t416 + _t1129*_t244 + _t1140*_t421 + _t1147*_t95 + _t1149*_t95 - _t1154*_t445 + _t1156*_t140 + _t1159*_t422 + _t1160*_t438 + _t1163*_t293 + _t422*_t972 + _t439*_t998 + _t447*_t948 + _t808*_t949 + _t808*_t951;
  out[264] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc0[89] + _hc2[210]*_t481 + _hc2[210]*_t482 + _hc2[245]*_t814 + _hc2[245]*_t815 + _hc2[260]*_t810 + _hc2[260]*_t813 + _hc2[265]*_t811 + _hc3[0]*(-_hc0[89] + (0.1e1 / 0.24e2)*_hc1[18]*_t469) + _t1053*_t816 + _t1056*_t478 + _t1056*_t817 + _t1057*_t478 + _t1057*_t817 + _t1061*_t492 + _t1062*_t492 + _t1140*_t282 + _t1144*_t818 + _t1147*_t479 + _t1149*_t479 + _t1155*_t275 + _t1155*_t475 + _t1156*_t475 + _t480*_t995 + _t483*_t947 + _t483*_t955 + _t484*_t996 + _t485*_t998 + _t486*_t998 + _t487*_t949 + _t487*_t951;
  out[265] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[90] + _hc2[126]*_t947 + _hc2[210]*_t514 + _hc2[210]*_t515 + _hc2[266]*_t7 + _hc3[0]*_t1164;
  out[266] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = _hc2[1]*_t1165 + _hc2[1]*_t1166 + _hc2[1]*_t1167 + _hc2[127]*_t947 + _hc2[127]*_t955 + _hc2[211]*_t514 + _hc2[211]*_t515 + _hc2[266]*_t36 + _hc2[267]*_t7 + _t1168*_t39;
  out[267] = d3f_drs_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dts12 = _hc2[211]*_t832 + _hc2[266]*_t42 + _hc2[267]*_t829 + _t1168*_t18 + _t1169*_t8 + _t1170*_t518 + _t1171*_t8 + _t1172*_t8 + _t1174*_t518 + _t831*_t961 + _t833*_t961;
  out[268] = d4f_drs_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts0 = _hc2[130]*_t947 + _hc2[130]*_t955 + _hc2[214]*_t514 + _hc2[214]*_t515 + _hc2[266]*_t43 + _hc2[269]*_t7 + _hc2[5]*_t1165 + _hc2[5]*_t1166 + _hc2[5]*_t1167 + _t1168*_t44;
  out[269] = d3f_drs_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dts0_dts1 = _hc2[210]*_t545 + _hc2[211]*_t542 + _hc2[214]*_t534 + _hc2[266]*_t45 + _hc2[267]*_t43 + _hc2[269]*_t36 + _t1169*_t13 + _t1171*_t13 + _t1172*_t13 + _t516*_t968 + _t516*_t969 + _t521*_t948 + _t521*_t998 + _t522*_t948 + _t522*_t998 + _t583*_t968 + _t583*_t969;
  out[270] = d4f_drs_dz_dts0_dts1;
  const double d4f_drs_dz_dts02 = _hc2[214]*_t1175 + _hc2[266]*_t47 + _hc2[269]*_t835 + _t1168*_t48 + _t1169*_t16 + _t1170*_t525 + _t1171*_t16 + _t1172*_t16 + _t1174*_t525 + _t831*_t971 + _t833*_t971;
  out[271] = d4f_drs_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = -_hc0[91]*_hc3[0] + _hc0[91] - _hc2[126]*_t956 - _hc2[210]*_t530 - _hc2[210]*_t531 - _hc2[266]*_t23 + _hc2[266]*_t852 + _t101*_t1166 + _t101*_t1167 + _t101*_t1180 + _t1176*xs1 + _t1177*xs1 + _t1178*xs1 + _t1179*xs1 + _t515*_t966 + _t540*_t955;
  out[272] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs1_dts1 = -_hc2[1]*_t1181 - _hc2[1]*_t1182 - _hc2[1]*_t1183 - _hc2[1]*_t1184 - _hc2[1]*_t1185 + _hc2[1]*_t1186 + _hc2[1]*_t1187 + _hc2[1]*_t1188 + _hc2[1]*_t1197 + _hc2[127]*_t1196 - _hc2[127]*_t956 - _hc2[127]*_t957 + _hc2[127]*_t958 + _hc2[211]*_t1190 + _hc2[211]*_t1195 - _hc2[211]*_t530 - _hc2[211]*_t531 + _hc2[211]*_t533 - _hc2[267]*_t23 + _hc2[267]*_t852 + _t1171*_t1191 + _t1172*_t1191 + _t1189*_t829 + _t1192*_t39 + _t1193*_t39 + _t1194*_t39 + _t832*_t977;
  out[273] = d4f_drs_dz_dxs1_dts1;
  const double d4f_drs_dz_dxs1_dts0 = _hc2[130]*_t1196 - _hc2[130]*_t956 - _hc2[130]*_t957 + _hc2[130]*_t958 + _hc2[214]*_t1190 + _hc2[214]*_t1195 - _hc2[214]*_t530 - _hc2[214]*_t531 + _hc2[214]*_t533 - _hc2[269]*_t23 + _hc2[269]*_t852 - _hc2[5]*_t1181 - _hc2[5]*_t1182 - _hc2[5]*_t1183 - _hc2[5]*_t1184 - _hc2[5]*_t1185 + _hc2[5]*_t1186 + _hc2[5]*_t1187 + _hc2[5]*_t1188 + _hc2[5]*_t1197 + _t1171*_t1198 + _t1172*_t1198 + _t1175*_t977 + _t1189*_t835 + _t1192*_t44 + _t1193*_t44 + _t1194*_t44;
  out[274] = d4f_drs_dz_dxs1_dts0;
  const double d4f_drs_dz_dxs12 = -_hc0[92]*_hc3[0] + _hc0[92] - _hc2[126]*_t975 + _hc2[126]*_t990 + _hc2[136]*_hc2[220]*_t549 - _hc2[210]*_t553 - _hc2[210]*_t554 + _hc2[210]*_t565 + _hc2[210]*_t567 - _hc2[266]*_t33 + _hc2[266]*_t568 + _hc2[266]*_t983 + _hc2[266]*_t988 + _hc2[272]*_t550 - _hc2[272]*_t858 + _hc2[275]*_t859 + _t1028*_t587 + _t1067*_t547 - _t1085*_t538 + _t1166*_t21 + _t1167*_t21 + _t1167*_t37 + _t1169*_t38 + _t1176 + _t1177 + _t1178 + _t1179 + _t1180*_t21 - _t1181*_t34 - _t1182*_t34 - _t1183*_t34 + _t1199*_t29 + _t1200*_t29 + _t1201*_t29 + _t1202*_t31 + _t1203*_t31 + _t515*_t965 + _t527*_t955 - _t530*_t978 - _t531*_t978 + _t547*_t972 + _t548*_t985 - _t555*_t956 - _t555*_t957 + _t623*_t997 + _t677*_t985 - _t700*_t962;
  out[275] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = -_hc0[93]*_hc3[0] + _hc0[93] - _hc2[126]*_t1001 - _hc2[210]*_t593 - _hc2[210]*_t594 + _hc2[266]*_t874 - _hc2[266]*_t89 + _t1009*_t515 + _t1166*_t95 + _t1167*_t95 + _t1180*_t95 + _t1204*xs0 + _t1205*xs0 + _t1206*xs0 + _t1207*xs0 + _t595*_t955;
  out[276] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dts1 = -_hc2[1]*_t1208 - _hc2[1]*_t1209 - _hc2[1]*_t1210 - _hc2[1]*_t1211 - _hc2[1]*_t1212 + _hc2[1]*_t1213 + _hc2[1]*_t1214 + _hc2[1]*_t1216 + _hc2[1]*_t1224 - _hc2[127]*_t1001 - _hc2[127]*_t1002 + _hc2[127]*_t1004 + _hc2[127]*_t1223 + _hc2[211]*_t1217 + _hc2[211]*_t1222 - _hc2[211]*_t593 - _hc2[211]*_t594 + _hc2[211]*_t596 + _hc2[267]*_t874 - _hc2[267]*_t89 + _t1003*_t832 + _t1171*_t1219 + _t1172*_t1219 + _t1215*_t829 + _t1218*_t39 + _t1220*_t39 + _t1221*_t39;
  out[277] = d4f_drs_dz_dxs0_dts1;
  const double d4f_drs_dz_dxs0_dts0 = -_hc2[130]*_t1001 - _hc2[130]*_t1002 + _hc2[130]*_t1004 + _hc2[130]*_t1223 + _hc2[214]*_t1217 + _hc2[214]*_t1222 - _hc2[214]*_t593 - _hc2[214]*_t594 + _hc2[214]*_t596 + _hc2[269]*_t874 - _hc2[269]*_t89 - _hc2[5]*_t1208 - _hc2[5]*_t1209 - _hc2[5]*_t1210 - _hc2[5]*_t1211 - _hc2[5]*_t1212 + _hc2[5]*_t1213 + _hc2[5]*_t1214 + _hc2[5]*_t1216 + _hc2[5]*_t1224 + _t1003*_t1175 + _t1171*_t1225 + _t1172*_t1225 + _t1215*_t835 + _t1218*_t44 + _t1220*_t44 + _t1221*_t44;
  out[278] = d4f_drs_dz_dxs0_dts0;
  const double d4f_drs_dz_dxs0_dxs1 = -_hc0[94]*_hc3[0] + _hc0[94] - _hc2[126]*_t1015 + _hc2[210]*_t108*_t697 - _hc2[210]*_t608 - _hc2[210]*_t609 + _hc2[266]*_t888 - _hc2[266]*_t94 + _hc2[279]*_t883 - _t1001*_t540 - _t1002*_t540 + _t1003*_t1233 + _t1003*_t681 - _t1003*_t836 - _t1009*_t531 - _t101*_t1208 - _t101*_t1209 - _t101*_t1210 - _t101*_t1211 - _t101*_t1212 + _t1024*_t1227 + _t1024*_t1228 + _t1068*_t620 + _t108*_t1238 + _t108*_t1239 + _t1102*_t573 + _t1169*_t459 - _t1181*_t95 - _t1182*_t95 - _t1183*_t95 - _t1184*_t95 - _t1185*_t95 + _t1189*_t288 - _t1189*_t880 + _t1199*_t122 + _t1200*_t122 + _t1201*_t122 + _t1215*_t680 - _t1215*_t879 + _t122*_t1235 + _t122*_t1237 + _t1226*_t617 + _t1229*_t573 + _t1230*_t140 + _t1231*_t620 + _t1232*_t620 + _t1234*_t617 + _t1236*_t140 - _t594*_t966 - _t595*_t956 - _t595*_t957 + _t719*_t977 - _t865*_t977;
  out[279] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = -_hc0[95]*_hc3[0] + _hc0[95] - _hc2[126]*_t1029 + _hc2[146]*_hc2[230]*_t625 - _hc2[210]*_t627 - _hc2[210]*_t628 + _hc2[210]*_t640 + _hc2[266]*_t1036 + _hc2[266]*_t1041 - _hc2[266]*_t139 + _hc2[266]*_t641 + _hc2[276]*_t626 + _hc2[280]*_t889 - _t1001*_t630 - _t1002*_t630 - _t1006*_t737 + _t1008*_t515 - _t1031*_t593 - _t1031*_t594 + _t1038*_t548 + _t1038*_t677 + _t1044*_t714 + _t1047*_t654 + _t1049*_t642 + _t1067*_t624 - _t107*_t1215 + _t1097*_t639 + _t1166*_t87 + _t1167*_t142 + _t1167*_t87 + _t1169*_t143 + _t1180*_t87 + _t1199*_t136 + _t1200*_t136 + _t1201*_t136 + _t1202*_t138 + _t1203*_t138 + _t1204 + _t1205 + _t1206 + _t1207 - _t1208*_t140 - _t1209*_t140 - _t1210*_t140 - _t1240*_t600 + _t590*_t955 + _t624*_t972;
  out[280] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc0[96] + _hc2[126]*_t1056 + _hc2[210]*_t664 + _hc2[210]*_t665 + _hc2[266]*_t216 + _hc2[266]*_t898 + _hc3[0]*_t1245 + _t1059*_t515 + _t1166*_t215 + _t1167*_t215 + _t1180*_t215 + _t1241*xt + _t1242*xt + _t1243*xt + _t1244*xt + _t661*_t955;
  out[281] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dts1 = _hc2[1]*_t1246 + _hc2[1]*_t1247 + _hc2[1]*_t1249 + _hc2[1]*_t1257 + _hc2[1]*_t1258 + _hc2[1]*_t1259 + _hc2[1]*_t1260 + _hc2[1]*_t1261 + _hc2[1]*_t1262 + _hc2[127]*_t1054 + _hc2[127]*_t1056 + _hc2[127]*_t1057 + _hc2[127]*_t1256 + _hc2[211]*_t1250 + _hc2[211]*_t1255 + _hc2[211]*_t662 + _hc2[211]*_t664 + _hc2[211]*_t665 + _hc2[267]*_t216 + _hc2[267]*_t898 + _t1053*_t832 + _t1171*_t1252 + _t1172*_t1252 + _t1248*_t829 + _t1251*_t39 + _t1253*_t39 + _t1254*_t39;
  out[282] = d4f_drs_dz_dxt_dts1;
  const double d4f_drs_dz_dxt_dts0 = _hc2[130]*_t1054 + _hc2[130]*_t1056 + _hc2[130]*_t1057 + _hc2[130]*_t1256 + _hc2[214]*_t1250 + _hc2[214]*_t1255 + _hc2[214]*_t662 + _hc2[214]*_t664 + _hc2[214]*_t665 + _hc2[269]*_t216 + _hc2[269]*_t898 + _hc2[5]*_t1246 + _hc2[5]*_t1247 + _hc2[5]*_t1249 + _hc2[5]*_t1257 + _hc2[5]*_t1258 + _hc2[5]*_t1259 + _hc2[5]*_t1260 + _hc2[5]*_t1261 + _hc2[5]*_t1262 + _t1053*_t1175 + _t1171*_t1263 + _t1172*_t1263 + _t1248*_t835 + _t1251*_t44 + _t1253*_t44 + _t1254*_t44;
  out[283] = d4f_drs_dz_dxt_dts0;
  const double d4f_drs_dz_dxt_dxs1 = -_hc0[97]*_hc3[0] + _hc0[97] - _hc2[126]*_t1071 - _hc2[210]*_t684 - _hc2[210]*_t685 + _hc2[210]*_t698 - _hc2[266]*_t226 + _hc2[266]*_t699 + _hc2[284]*_t911 + _t101*_t1258 + _t101*_t1259 + _t101*_t1260 + _t101*_t1261 + _t101*_t1262 + _t1053*_t1233 + _t1053*_t681 - _t1053*_t836 + _t1056*_t540 + _t1057*_t540 - _t1059*_t531 + _t1068*_t679 + _t1076*_t1227 + _t1076*_t1228 + _t1169*_t231 - _t1181*_t215 - _t1182*_t215 - _t1183*_t215 - _t1184*_t215 - _t1185*_t215 + _t1189*_t678 + _t1189*_t912 + _t1199*_t268 + _t1200*_t268 + _t1201*_t268 + _t1226*_t689 + _t1230*_t336 + _t1231*_t679 + _t1232*_t679 + _t1234*_t689 + _t1235*_t268 + _t1236*_t336 + _t1237*_t268 + _t1238*_t223 + _t1239*_t223 + _t1248*_t680 - _t1248*_t879 + _t1264*_t573 + _t1265*_t573 - _t661*_t956 - _t661*_t957 + _t665*_t966 + _t903*_t977 + _t906*_t977;
  out[284] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = -_hc0[98]*_hc3[0] + _hc0[98] - _hc2[126]*_t1105 - _hc2[210]*_t722 - _hc2[210]*_t723 + _hc2[210]*_t735 - _hc2[266]*_t290 + _hc2[266]*_t736 + _hc2[285]*_t914 - _t1001*_t661 - _t1002*_t661 + _t1003*_t903 + _t1003*_t906 + _t1009*_t665 + _t1053*_t719 - _t1053*_t865 + _t1056*_t595 + _t1057*_t595 - _t1059*_t594 + _t1067*_t728 + _t1102*_t679 + _t1110*_t548 + _t1110*_t677 + _t1115*_t516 + _t1116*_t516 + _t1169*_t295 + _t1199*_t293 + _t1200*_t293 + _t1201*_t293 + _t1202*_t734 - _t1208*_t215 - _t1209*_t215 - _t1210*_t215 - _t1211*_t215 - _t1212*_t215 + _t1215*_t678 + _t1215*_t912 + _t1229*_t679 + _t1235*_t293 + _t1237*_t293 + _t1248*_t288 - _t1248*_t880 + _t1258*_t95 + _t1259*_t95 + _t1260*_t95 + _t1261*_t95 + _t1262*_t95 + _t1264*_t620 + _t1265*_t620 + _t223*_t737*_t951 + _t728*_t972 + _t732*_t948 + _t733*_t948;
  out[285] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc0[99] + _hc2[126]*_t1147 + _hc2[161]*_hc2[245]*_t773 + _hc2[210]*_t783 + _hc2[210]*_t785 + _hc2[210]*_t786 + _hc2[266]*_t1137 + _hc2[266]*_t1142 + _hc2[266]*_t371 + _hc2[266]*_t784 + _hc2[281]*_t774 + _hc2[286]*_t915 + _hc3[0]*(-_hc0[99] + (0.1e1 / 0.12e2)*_hc1[21]*_t365*_t366) + _t1056*_t787 + _t1057*_t787 + _t1058*_t515 + _t1061*_t900 + _t1067*_t772 + _t1097*_t782 + _t1118*_t670 + _t1140*_t548 + _t1140*_t677 + _t1145*_t714 + _t1150*_t664 + _t1150*_t665 + _t1154*_t795 + _t1156*_t791 + _t1166*_t212 + _t1167*_t212 + _t1167*_t369 + _t1169*_t370 + _t1180*_t212 + _t1199*_t362 + _t1200*_t362 + _t1201*_t362 + _t1202*_t364 + _t1203*_t364 + _t1241 + _t1242 + _t1243 + _t1244 + _t1248*_t368 + _t1258*_t336 + _t1260*_t336 + _t1261*_t336 + _t657*_t955 + _t772*_t972;
  out[286] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[100] + _hc2[182]*_t947 + _hc2[210]*_t822 + _hc2[210]*_t823 + _hc2[210]*_t827 + _hc2[266]*_t820 + _hc2[266]*_t826 + _hc2[287]*_t7 + _hc3[0]*_t1266 + _t1165*_t824 + _t1167*_t824 + _t821*_t948;
  out[287] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dts1 = _hc2[1]*_t1267 + _hc2[1]*_t1269 + _hc2[1]*_t1270 + _hc2[1]*_t1271 + _hc2[1]*_t1272 + _hc2[1]*_t1276 + _hc2[1]*_t1277 + _hc2[1]*_t1280 + _hc2[127]*_t1268 + _hc2[127]*_t1273 + _hc2[127]*_t1274 + _hc2[127]*_t1279 + _hc2[183]*_t947 + _hc2[183]*_t955 + _hc2[211]*_t822 + _hc2[211]*_t823 + _hc2[211]*_t825 + _hc2[211]*_t827 + _hc2[266]*_t832 + _hc2[267]*_t820 + _hc2[267]*_t826 + _hc2[287]*_t36 + _hc2[288]*_t7 + _t1275*_t39 + _t1278*_t39;
  out[288] = d4f_drs_dz2_dts1;
  const double d4f_drs_dz2_dts0 = _hc2[130]*_t1268 + _hc2[130]*_t1273 + _hc2[130]*_t1274 + _hc2[130]*_t1279 + _hc2[185]*_t947 + _hc2[185]*_t955 + _hc2[214]*_t822 + _hc2[214]*_t823 + _hc2[214]*_t825 + _hc2[214]*_t827 + _hc2[266]*_t1175 + _hc2[269]*_t820 + _hc2[269]*_t826 + _hc2[287]*_t43 + _hc2[289]*_t7 + _hc2[5]*_t1267 + _hc2[5]*_t1269 + _hc2[5]*_t1270 + _hc2[5]*_t1271 + _hc2[5]*_t1272 + _hc2[5]*_t1276 + _hc2[5]*_t1277 + _hc2[5]*_t1280 + _t1275*_t44 + _t1278*_t44;
  out[289] = d4f_drs_dz2_dts0;
  const double d4f_drs_dz2_dxs1 = -_hc0[101]*_hc3[0] + _hc0[101] - _hc2[182]*_t956 - _hc2[210]*_t843 - _hc2[210]*_t844 - _hc2[210]*_t847 + _hc2[266]*_t681 - _hc2[266]*_t836 - _hc2[266]*_t845 - _hc2[287]*_t23 + _hc2[287]*_t852 + _hc2[290]*_t934 + _t101*_t1267 + _t101*_t1269 + _t101*_t1270 + _t101*_t1276 + _t101*_t1280 + _t1167*_t555 + _t1172*_t700 - _t1181*_t824 - _t1183*_t824 + _t1189*_t548 + _t1189*_t677 + _t1199*_t573 + _t1200*_t573 + _t1201*_t573 + _t1237*_t573 + _t1281*_t850 + _t1282*_t162 + _t1283*_t34 + _t1284*_t850 - _t821*_t962 + _t822*_t966 + _t823*_t966 + _t827*_t966 + _t841*_t977 + _t855*_t998;
  out[290] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = -_hc0[102]*_hc3[0] + _hc0[102] - _hc2[182]*_t1001 - _hc2[210]*_t866 - _hc2[210]*_t868 - _hc2[210]*_t870 + _hc2[266]*_t719 - _hc2[266]*_t865 - _hc2[266]*_t869 + _hc2[287]*_t874 - _hc2[287]*_t89 + _hc2[291]*_t943 + _t1003*_t841 - _t1006*_t821 + _t1009*_t822 + _t1009*_t823 + _t1009*_t827 + _t108*_t1282 + _t1167*_t630 + _t1172*_t737 + _t1199*_t620 + _t1200*_t620 + _t1201*_t620 - _t1208*_t824 - _t1209*_t824 + _t1215*_t548 + _t1215*_t677 + _t1237*_t620 + _t1267*_t95 + _t1269*_t95 + _t1270*_t95 + _t1276*_t95 + _t1280*_t95 + _t1281*_t872 + _t1283*_t140 + _t1284*_t872 + _t877*_t998;
  out[291] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc0[103] + _hc2[182]*_t1056 + _hc2[210]*_t905 + _hc2[210]*_t907 + _hc2[210]*_t910 + _hc2[266]*_t903 + _hc2[266]*_t906 + _hc2[266]*_t909 + _hc2[287]*_t216 + _hc2[287]*_t898 + _hc2[292]*_t944 + _hc3[0]*(-_hc0[103] + (0.1e1 / 0.6e1)*_hc1[23]*_t1*_t2) + _t1053*_t841 + _t1059*_t822 + _t1059*_t823 + _t1059*_t827 + _t1061*_t821 + _t1167*_t787 + _t1172*_t900 + _t1199*_t679 + _t1200*_t679 + _t1201*_t679 + _t1237*_t679 + _t1248*_t548 + _t1248*_t677 + _t1258*_t824 + _t1260*_t824 + _t1267*_t215 + _t1269*_t215 + _t1270*_t215 + _t1276*_t215 + _t1280*_t215 + _t1281*_t896 + _t1282*_t223 + _t1283*_t336 + _t1284*_t896 + _t902*_t998;
  out[292] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[104] + _hc2[203]*_t947 + _hc2[203]*_t955 + _hc2[210]*_t922 + _hc2[210]*_t928 + _hc2[266]*_t917 + _hc2[266]*_t931 + _hc2[287]*_t918 + _hc2[287]*_t927 + _hc2[293]*_t7 + _hc3[0]*(-_hc0[104] + _hc1[24]) + _t1165*_t920 + _t1166*_t920 + _t1167*_t920 + _t1169*_t921 + _t1172*_t921 + _t1180*_t920 + _t1267*_t923 + _t1270*_t923 + _t1285*_t823 + _t1285*_t827 + _t919*_t949;
  out[293] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[105] + _hc2[210]*_t1281 + _hc2[294]*_t7 + _hc3[0]*_t1286 + _t1287*_t9;
  out[294] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _hc2[1]*_t1288 + _hc2[1]*_t1289 + _hc2[1]*_t1290 + _hc2[211]*_t1281 + _hc2[211]*_t1284 + _hc2[294]*_t36 + _hc2[295]*_t7;
  out[295] = d3f_drs2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts12 = ((_hc2[211]) * (_hc2[211]))*_t517 + _hc2[294]*_t42 + _hc2[295]*_t829 + _t1078*_t961 + _t1287*_t18 + _t1291*_t8 + _t1292*_t8 + _t961*_t974;
  out[296] = d4f_drs2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts0 = _hc2[214]*_t1281 + _hc2[214]*_t1284 + _hc2[294]*_t43 + _hc2[297]*_t7 + _hc2[5]*_t1288 + _hc2[5]*_t1289 + _hc2[5]*_t1290;
  out[297] = d3f_drs2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts0_dts1 = _hc2[214]*_t1293 + _hc2[294]*_t45 + _hc2[295]*_t43 + _hc2[297]*_t36 + _t1170*_t968 + _t1170*_t969 + _t1174*_t968 + _t1174*_t969 + _t1291*_t13 + _t1292*_t13 + _t1294*_t13;
  out[298] = d4f_drs2_dts0_dts1;
  const double d4f_drs2_dts02 = ((_hc2[214]) * (_hc2[214]))*_t517 + _hc2[294]*_t47 + _hc2[297]*_t835 + _t1078*_t971 + _t1287*_t48 + _t1291*_t16 + _t1292*_t16 + _t971*_t974;
  out[299] = d4f_drs2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = -_hc0[106]*_hc3[0] + _hc0[106] - _hc2[210]*_t1295 - _hc2[294]*_t23 + _hc2[294]*_t852 + _t101*_t1290 - _t1287*_t24 + _t1296*xs1 + _t1297*xs1 + _t1298*xs1 + _t1300*xs1 + _t955*_t978;
  out[300] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs1_dts1 = -_hc2[1]*_t1301 - _hc2[1]*_t1302 - _hc2[1]*_t1304 - _hc2[1]*_t1305 + _hc2[1]*_t1306 + _hc2[1]*_t1307 + _hc2[1]*_t1310 + _hc2[211]*_t1068 + _hc2[211]*_t1232 - _hc2[211]*_t1295 - _hc2[211]*_t1303 - _hc2[295]*_t23 + _hc2[295]*_t852 + _t1191*_t1294 + _t1308*_t829 + _t1309*_t34 + _t1311*_t39 + _t1312*_t39;
  out[301] = d4f_drs2_dxs1_dts1;
  const double d4f_drs2_dxs1_dts0 = _hc2[214]*_t1068 + _hc2[214]*_t1232 - _hc2[214]*_t1295 - _hc2[214]*_t1303 - _hc2[297]*_t23 + _hc2[297]*_t852 - _hc2[5]*_t1301 - _hc2[5]*_t1302 - _hc2[5]*_t1304 - _hc2[5]*_t1305 + _hc2[5]*_t1306 + _hc2[5]*_t1307 + _hc2[5]*_t1310 + _t1198*_t1294 + _t1308*_t835 + _t1311*_t44 + _t1312*_t44 + _t1313*_t34;
  out[302] = d4f_drs2_dxs1_dts0;
  const double d4f_drs2_dxs12 = -_hc0[107]*_hc3[0] + _hc0[107] - _hc2[210]*_t1027 + ((_hc2[220]) * (_hc2[220]))*_t549 - _hc2[220]*_t1025 + _hc2[220]*_t1067 - _hc2[294]*_t33 + _hc2[294]*_t568 + _hc2[294]*_t983 + _hc2[294]*_t988 + _hc2[300]*_t550 - _hc2[300]*_t858 + _hc2[303]*_t859 - _t1026*_t957 + _t1091*_t985 + _t1092*_t989 + _t1093*_t985 + _t1094*_t1096 + _t1095*_t1314 - _t1173*_t975 - _t1287*_t40 + _t1288*_t37 + _t1290*_t21 + _t1290*_t37 + _t1291*_t38 + _t1294*_t38 + _t1296 + _t1297 + _t1298 + _t1300 - _t1301*_t34 - _t1302*_t34 - _t1305*_t34 + _t1315*_t31;
  out[303] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = -_hc0[108]*_hc3[0] + _hc0[108] + _hc2[294]*_t874 - _hc2[294]*_t89 - _t1001*_t1173 + _t1031*_t955 + _t108*_t1299 - _t1287*_t90 + _t1290*_t95 + _t1316*xs0 + _t1317*xs0 + _t1318*xs0;
  out[304] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dts1 = -_hc2[1]*_t1319 - _hc2[1]*_t1321 - _hc2[1]*_t1323 - _hc2[1]*_t1324 + _hc2[1]*_t1325 + _hc2[1]*_t1327 + _hc2[1]*_t1329 + _hc2[211]*_t1102 + _hc2[211]*_t1229 - _hc2[211]*_t1320 - _hc2[211]*_t1322 + _hc2[295]*_t874 - _hc2[295]*_t89 + _t1219*_t1294 + _t1309*_t140 + _t1326*_t829 + _t1328*_t39 + _t1330*_t39;
  out[305] = d4f_drs2_dxs0_dts1;
  const double d4f_drs2_dxs0_dts0 = _hc2[214]*_t1102 + _hc2[214]*_t1229 - _hc2[214]*_t1320 - _hc2[214]*_t1322 + _hc2[297]*_t874 - _hc2[297]*_t89 - _hc2[5]*_t1319 - _hc2[5]*_t1321 - _hc2[5]*_t1323 - _hc2[5]*_t1324 + _hc2[5]*_t1325 + _hc2[5]*_t1327 + _hc2[5]*_t1329 + _t1225*_t1294 + _t1313*_t140 + _t1326*_t835 + _t1328*_t44 + _t1330*_t44;
  out[306] = d4f_drs2_dxs0_dts0;
  const double d4f_drs2_dxs0_dxs1 = -_hc0[109]*_hc3[0] + _hc0[109] + _hc2[294]*_t122*_t32 + _hc2[294]*_t888 - _hc2[294]*_t94 + _hc2[307]*_t883 - _t1001*_t978 - _t1002*_t978 + _t1003*_t1125 + _t1003*_t1127 + _t1003*_t1128 - _t1006*_t1085 - _t101*_t1319 - _t101*_t1321 - _t101*_t1324 - _t1015*_t1173 + _t1024*_t1124 + _t1024*_t1126 - _t1031*_t956 - _t1031*_t957 - _t108*_t1331 + _t108*_t1333 + _t108*_t1335 + _t113*_t1332 + _t116*_t1334 - _t1287*_t99 + _t1288*_t458 + _t1290*_t458 + _t1291*_t459 + _t1294*_t459 - _t1301*_t95 - _t1302*_t95 - _t1305*_t95 + _t1308*_t288 - _t1308*_t880 + _t1326*_t680 - _t1326*_t879;
  out[307] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = -_hc0[110]*_hc3[0] + _hc0[110] - _hc2[210]*_t1132 + ((_hc2[230]) * (_hc2[230]))*_t625 + _hc2[230]*_t1067 + _hc2[294]*_t1036 + _hc2[294]*_t1041 - _hc2[294]*_t139 + _hc2[294]*_t641 + _hc2[304]*_t626 + _hc2[308]*_t889 + _hc2[35]*_t1299 - 0.8e1*_t1002*_t1003 - _t1003*_t1131 - _t1029*_t1173 + _t1038*_t1091 + _t1038*_t1093 + _t1049*_t1133 - _t107*_t1326 + _t1134*_t998 - _t1287*_t144 + _t1288*_t142 + _t1290*_t142 + _t1290*_t87 + _t1291*_t143 + _t1294*_t143 + _t1315*_t138 + _t1316 + _t1317 + _t1318 - _t1319*_t140 - _t1321*_t140 - _t1324*_t140 + _t1336*_t136;
  out[308] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[111] + _hc2[294]*_t216 + _hc2[294]*_t898 + _hc3[0]*_t1340 + _t1056*_t1173 + _t1150*_t955 + _t1287*_t217 + _t1290*_t215 + _t1299*_t223 + _t1337*xt + _t1338*xt + _t1339*xt;
  out[309] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dts1 = _hc2[1]*_t1341 + _hc2[1]*_t1343 + _hc2[1]*_t1345 + _hc2[1]*_t1347 + _hc2[1]*_t1349 + _hc2[1]*_t1350 + _hc2[1]*_t1352 + _hc2[211]*_t1264 + _hc2[211]*_t1265 + _hc2[211]*_t1348 + _hc2[211]*_t1351 + _hc2[295]*_t216 + _hc2[295]*_t898 + _t1252*_t1294 + _t1309*_t336 + _t1342*_t829 + _t1344*_t39 + _t1346*_t39;
  out[310] = d4f_drs2_dxt_dts1;
  const double d4f_drs2_dxt_dts0 = _hc2[214]*_t1264 + _hc2[214]*_t1265 + _hc2[214]*_t1348 + _hc2[214]*_t1351 + _hc2[297]*_t216 + _hc2[297]*_t898 + _hc2[5]*_t1341 + _hc2[5]*_t1343 + _hc2[5]*_t1345 + _hc2[5]*_t1347 + _hc2[5]*_t1349 + _hc2[5]*_t1350 + _hc2[5]*_t1352 + _t1263*_t1294 + _t1313*_t336 + _t1342*_t835 + _t1344*_t44 + _t1346*_t44;
  out[311] = d4f_drs2_dxt_dts0;
  const double d4f_drs2_dxt_dxs1 = -_hc0[112]*_hc3[0] + _hc0[112] + _hc2[294]*_t1080 - _hc2[294]*_t226 + _hc2[294]*_t699 + _hc2[312]*_t911 + _t101*_t1347 + _t101*_t1349 + _t101*_t1352 + _t1053*_t1125 + _t1053*_t1127 + _t1053*_t1128 + _t1056*_t978 + _t1057*_t978 + _t1061*_t1085 - _t1071*_t1173 + _t1076*_t1124 + _t1076*_t1126 - _t1150*_t956 - _t1150*_t957 - _t1287*_t233 + _t1288*_t235 + _t1290*_t235 + _t1291*_t231 + _t1294*_t231 - _t1301*_t215 - _t1302*_t215 - _t1305*_t215 + _t1308*_t678 + _t1308*_t912 - _t1331*_t223 + _t1332*_t250 + _t1333*_t223 + _t1334*_t252 + _t1335*_t223 + _t1342*_t680 - _t1342*_t879;
  out[312] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = -_hc0[113]*_hc3[0] + _hc0[113] + _hc2[294]*_t1113 - _hc2[294]*_t290 + _hc2[294]*_t736 + _hc2[313]*_t914 - _t1001*_t1150 - _t1002*_t1150 + _t1003*_t1053*_t409 + _t1003*_t1097*_t223 + _t1003*_t244*_t948 - _t1006*_t1118 + _t1031*_t1056 + _t1031*_t1057 + _t1053*_t108*_t1097 + _t1053*_t160*_t948 + _t1061*_t1240 + _t1091*_t1110 + _t1093*_t1110 - _t1105*_t1173 - _t1287*_t297 + _t1288*_t294 + _t1290*_t294 + _t1291*_t295 + _t1294*_t295 - _t1319*_t215 - _t1321*_t215 - _t1324*_t215 + _t1326*_t678 + _t1326*_t912 + _t1332*_t331 + _t1334*_t333 + _t1342*_t288 - _t1342*_t880 + _t1347*_t95 + _t1349*_t95 + _t1352*_t95;
  out[313] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[114] + _hc2[210]*_t1061*_t244 + ((_hc2[245]) * (_hc2[245]))*_t773 + _hc2[245]*_t1067 + _hc2[294]*_t1137 + _hc2[294]*_t1142 + _hc2[294]*_t371 + _hc2[294]*_t784 + _hc2[309]*_t774 + _hc2[314]*_t915 + _hc2[70]*_t1299 + _hc3[0]*(-_hc0[114] + (0.1e1 / 0.12e2)*_hc1[27]*_t365*_t366) + 0.8e1*_t1053*_t1057 + _t1053*_t1163 + _t1091*_t1140 + _t1093*_t1140 + _t1147*_t1173 + _t1156*_t1158 + _t1161*_t998 + _t1287*_t373 + _t1288*_t369 + _t1290*_t212 + _t1290*_t369 + _t1291*_t370 + _t1294*_t370 + _t1315*_t364 + _t1336*_t362 + _t1337 + _t1338 + _t1339 + _t1342*_t368 + _t1347*_t336 + _t1349*_t336 + _t1352*_t336;
  out[314] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[115] + _hc2[126]*_t1288 + _hc2[126]*_t1290 + _hc2[210]*_t1268 + _hc2[210]*_t1273 + _hc2[266]*_t1281 + _hc2[266]*_t1284 + _hc2[294]*_t514 + _hc2[294]*_t515 + _hc2[315]*_t7 + _hc3[0]*_t1353 + _t1287*_t516;
  out[315] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dts1 = _hc2[1]*_t1354 + _hc2[1]*_t1355 + _hc2[1]*_t1356 + _hc2[1]*_t1357 + _hc2[1]*_t1358 + _hc2[1]*_t1360 + _hc2[1]*_t1362 + _hc2[1]*_t1364 + _hc2[127]*_t1288 + _hc2[127]*_t1289 + _hc2[127]*_t1290 + _hc2[211]*_t1268 + _hc2[211]*_t1273 + _hc2[211]*_t1274 + _hc2[211]*_t1279 + _hc2[266]*_t1293 + _hc2[267]*_t1281 + _hc2[267]*_t1284 + _hc2[294]*_t534 + _hc2[295]*_t514 + _hc2[295]*_t515 + _hc2[315]*_t36 + _hc2[316]*_t7 + _t1359*_t39 + _t1363*_t39;
  out[316] = d4f_drs2_dz_dts1;
  const double d4f_drs2_dz_dts0 = _hc2[130]*_t1288 + _hc2[130]*_t1289 + _hc2[130]*_t1290 + _hc2[214]*_hc2[266]*_t517 + _hc2[214]*_t1268 + _hc2[214]*_t1273 + _hc2[214]*_t1274 + _hc2[214]*_t1279 + _hc2[269]*_t1281 + _hc2[269]*_t1284 + _hc2[294]*_t542 + _hc2[297]*_t514 + _hc2[297]*_t515 + _hc2[315]*_t43 + _hc2[317]*_t7 + _hc2[5]*_t1354 + _hc2[5]*_t1355 + _hc2[5]*_t1356 + _hc2[5]*_t1357 + _hc2[5]*_t1358 + _hc2[5]*_t1360 + _hc2[5]*_t1362 + _hc2[5]*_t1364 + _t1359*_t44 + _t1363*_t44;
  out[317] = d4f_drs2_dz_dts0;
  const double d4f_drs2_dz_dxs1 = -_hc0[116]*_hc3[0] + _hc0[116] - _hc2[126]*_t1301 + _hc2[210]*_t1238 + _hc2[266]*_t1068 - _hc2[266]*_t1295 - _hc2[266]*_t1303 + _hc2[294]*_t1190 + _hc2[294]*_t1195 - _hc2[294]*_t530 - _hc2[294]*_t531 - _hc2[315]*_t23 + _hc2[315]*_t852 + _hc2[318]*_t934 + _t101*_t1354 + _t101*_t1355 + _t101*_t1356 + _t101*_t1360 + _t101*_t1364 + _t1067*_t1189 + _t1085*_t1169 + _t1167*_t978 - _t1173*_t1181 + _t1189*_t972 + _t1199*_t977 + _t1200*_t977 + _t1201*_t977 + _t1237*_t977 - _t1287*_t537 - _t1287*_t538 + _t1288*_t540 + _t1290*_t540 + _t1299*_t573 + _t1308*_t820 + _t1308*_t826 - _t1361*_t962 + _t1365*_t34;
  out[318] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = -_hc0[117]*_hc3[0] + _hc0[117] - _hc2[126]*_t1319 + _hc2[266]*_t1102 - _hc2[266]*_t1320 - _hc2[266]*_t1322 + _hc2[294]*_t1217 + _hc2[294]*_t1222 - _hc2[294]*_t593 - _hc2[294]*_t594 + _hc2[315]*_t874 - _hc2[315]*_t89 + _hc2[319]*_t943 + _t1003*_t1199 + _t1003*_t1200 + _t1003*_t1201 + _t1003*_t1237 - _t1006*_t1361 + _t1031*_t1167 + _t1067*_t1215 + _t108*_t1366 + _t1169*_t1240 - _t1173*_t1208 + _t1215*_t972 - _t1287*_t599 - _t1287*_t600 + _t1288*_t595 + _t1290*_t595 + _t1299*_t620 + _t1326*_t820 + _t1326*_t826 + _t1354*_t95 + _t1355*_t95 + _t1356*_t95 + _t1360*_t95 + _t1364*_t95 + _t1365*_t140;
  out[319] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc0[118] + _hc2[126]*_t1347 + _hc2[266]*_t1265 + _hc2[266]*_t1348 + _hc2[266]*_t1351 + _hc2[294]*_t1250 + _hc2[294]*_t1255 + _hc2[294]*_t664 + _hc2[294]*_t665 + _hc2[315]*_t216 + _hc2[315]*_t898 + _hc2[320]*_t944 + _hc3[0]*(-_hc0[118] + (0.1e1 / 0.6e1)*_hc1[29]*_t1*_t2) + _t1053*_t1199 + _t1053*_t1200 + _t1053*_t1201 + _t1053*_t1237 + _t1061*_t1361 + _t1067*_t1248 + _t1118*_t1169 + _t1150*_t1167 + _t1173*_t1258 + _t1248*_t972 + _t1287*_t668 + _t1287*_t670 + _t1288*_t661 + _t1290*_t661 + _t1299*_t679 + _t1342*_t820 + _t1342*_t826 + _t1354*_t215 + _t1355*_t215 + _t1356*_t215 + _t1360*_t215 + _t1364*_t215 + _t1365*_t336 + _t1366*_t223;
  out[320] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[119] + _hc2[182]*_t1288 + _hc2[182]*_t1290 + _hc2[210]*_t1282 + ((_hc2[266]) * (_hc2[266]))*_t517 + _hc2[266]*_t1199 + _hc2[266]*_t1201 + _hc2[266]*_t1235 + _hc2[287]*_t1281 + _hc2[287]*_t1284 + _hc2[294]*_t822 + _hc2[294]*_t823 + _hc2[294]*_t827 + _hc2[315]*_t820 + _hc2[315]*_t826 + _hc2[321]*_t7 + _hc3[0]*(-_hc0[119] + _hc1[30]) + _t1173*_t1267 + _t1173*_t1269 + _t1173*_t1276 + _t1287*_t828 + _t1287*_t834 + _t1291*_t821 + _t1354*_t824 + _t1356*_t824 + _t1360*_t824 + _t1365*_t551;
  out[321] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[120] + _hc2[210]*_t1368 + _hc2[294]*_t1369 + _hc2[294]*_t1371 + _hc2[322]*_t7 + _hc3[0]*_t1367 + _t11*_t1370 + _t1372*_t948;
  out[322] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dts1 = _hc2[1]*_t1373 + _hc2[1]*_t1375 + _hc2[1]*_t1377 + _hc2[1]*_t1380 + _hc2[1]*_t1382 + _hc2[211]*_t1368 + _hc2[211]*_t1379 + _hc2[295]*_t1369 + _hc2[295]*_t1371 + _hc2[322]*_t36 + _hc2[323]*_t7 + _t1290*_t950 + _t1309*_t1378 + _t1381*_t39;
  out[323] = d4f_drs3_dts1;
  const double d4f_drs3_dts0 = _hc2[214]*_t1368 + _hc2[214]*_t1379 + _hc2[297]*_t1369 + _hc2[297]*_t1371 + _hc2[322]*_t43 + _hc2[324]*_t7 + _hc2[5]*_t1373 + _hc2[5]*_t1375 + _hc2[5]*_t1377 + _hc2[5]*_t1380 + _hc2[5]*_t1382 + _t1290*_t952 + _t1313*_t1378 + _t1381*_t44;
  out[324] = d4f_drs3_dts0;
  const double d4f_drs3_dxs1 = -_hc0[121]*_hc3[0] + _hc0[121] - _hc2[322]*_t23 + _hc2[322]*_t852 + _hc2[325]*_t934 + _t101*_t1373 + _t101*_t1380 - _t1301*_t1374 + _t1308*_t1384 + _t1308*_t1388 - _t1370*_t25 - _t1372*_t962 - _t1376*_t956 - _t1376*_t957 + _t1383*_t977 + _t1385*_t50 + _t1386*_t50 + _t1387*_t977 + _t1390*_t977 + _t1391*_t50 + _t1392*_t50 + _t1393*_t977;
  out[325] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = -_hc0[122]*_hc3[0] + _hc0[122] + _hc2[322]*_t874 - _hc2[322]*_t89 + _hc2[326]*_t943 - _t1001*_t1376 - _t1002*_t1376 + _t1003*_t1383 + _t1003*_t1387 + _t1003*_t1390 + _t1003*_t1393 - _t1006*_t1372 - _t1319*_t1374 + _t1326*_t1384 + _t1326*_t1388 - _t1370*_t91 + _t1373*_t95 + _t1380*_t95 + _t1385*_t177 + _t1386*_t177 + _t1391*_t177 + _t1392*_t177;
  out[326] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[123] + _hc2[322]*_t216 + _hc2[322]*_t898 + _hc2[327]*_t944 + _hc3[0]*(-_hc0[123] + (0.1e1 / 0.6e1)*_hc1[32]*_t1*_t2) + _t1053*_t1383 + _t1053*_t1387 + _t1053*_t1390 + _t1053*_t1393 + _t1056*_t1376 + _t1057*_t1376 + _t1061*_t1372 + _t1342*_t1384 + _t1342*_t1388 + _t1347*_t1374 + _t1370*_t218 + _t1373*_t215 + _t1380*_t215 + _t1385*_t479 + _t1386*_t479 + _t1391*_t479 + _t1392*_t479;
  out[327] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[124] + _hc2[126]*_t1373 + _hc2[126]*_t1380 + _hc2[266]*_t1368 + _hc2[266]*_t1379 + _hc2[315]*_t1369 + _hc2[315]*_t1371 + _hc2[322]*_t514 + _hc2[322]*_t515 + _hc2[328]*_t7 + _hc3[0]*(-_hc0[124] + _hc1[33]) + _t1165*_t1376 + _t1167*_t1376 + _t1169*_t1372 + _t1285*_t1290 + _t1354*_t1374 + _t1365*_t1378 + _t1370*_t519 + _t1385*_t923 + _t1386*_t923 + _t1391*_t923 + _t1392*_t923;
  out[328] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[125] + ((_hc2[210]) * (_hc2[210]) * (_hc2[210]) * (_hc2[210]))*_t12 + ((_hc2[294]) * (_hc2[294]))*_t945 + _hc2[294]*_t1383 + _hc2[294]*_t1387 + _hc2[322]*_t1067 + _hc2[322]*_t972 + _hc2[329]*_t7 + _hc3[0]*(-_hc0[125] + _hc1[34]) + 0.6e1*_t1287*_t1291 + _t1290*_t1389 + _t1370*_t992 + _t1373*_t973;
  out[329] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tp_z0(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / 0.8e1)*_t1/sqrt(rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / 0.16e2)*_t1/pow(rs, 0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.3e1 / 0.32e2)*_t1/pow(rs, 0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = (0.15e2 / 0.64e2)*_t1/pow(rs, 0.7e1 / 0.2e1);
#endif

  const double f = _t2*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t2;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = 0;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = 0;
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t3*xt;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t3;
  out[6] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[7] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = 0;
  out[8] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t4*xt;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t4;
  out[10] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = 0;
  out[11] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t5*xt;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = -_t5;
  out[13] = d4f_drs3_dxt;
  const double d4f_drs4 = (0.105e3 / 0.128e3)*_t1*xt/pow(rs, 0.9e1 / 0.2e1);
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

GPU_DEVICE_FUNCTION static inline void A_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  f_pw_zeta0(p, rs, _hc0);
  double _hc1[15];
  mbeta(p, rs, 0, _hc1);
  const double _t1 = 0.1e1 - M_LN2;
  const double _t2 = (M_PI * M_PI)/_t1;
  const double _t3 = xc_expm1(-_hc0[0]*_t2);
  const double _t4 = _t2/_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _hc0[1]*_hc1[0];
  const double _t6 = _t3 + 0.1e1;
  const double _t7 = _t6/(_t3 * _t3);
  const double _t8 = (M_PI * M_PI * M_PI * M_PI)*_t7/(_t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _hc1[0]*_t8;
  const double _t10 = _hc0[1]*_t8;
  const double _t11 = _hc1[0]*_t7;
  const double _t12 = ((_hc0[1]) * (_hc0[1]));
  const double _t13 = pow(M_PI, 0.6e1)/(_t1 * _t1 * _t1);
  const double _t14 = _t12*_t13;
  const double _t15 = (_t6 * _t6)/(_t3 * _t3 * _t3);
  const double _t16 = _hc1[0]*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = 0.3e1*_hc1[5];
  const double _t18 = _hc0[2]*_t8;
  const double _t19 = pow(M_PI, 0.8e1)/(_t1 * _t1 * _t1 * _t1);
  const double _t20 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t19;
  const double _t21 = _t13*_t5;
  const double _t22 = _hc0[2]*_t21;
  const double _t23 = _t14*_t7;
  const double _t24 = _hc1[5]*_t15;
  const double _t25 = 0.6e1*_t20;
  const double _t26 = (_t6 * _t6 * _t6)/(_t3 * _t3 * _t3 * _t3);
  const double _t27 = _hc1[0]*_t26;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t28 = 0.6e1*_hc1[9];
  const double _t29 = 0.4e1*_hc1[5];
  const double _t30 = _hc0[1]*_hc0[2]*_t13;
  const double _t31 = _hc0[3]*_t21;
  const double _t32 = ((_hc0[2]) * (_hc0[2]))*_t13;
  const double _t33 = pow(M_PI, 0.10e2)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))/pow(_t1, 0.5e1);
  const double _t34 = _hc0[2]*_t12*_t19;
  const double _t35 = 0.24e2*_t20;
  const double _t36 = 0.36e2*_t27;
#endif

  const double f = _hc1[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[5]*_t4 + _t5*_t8;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2]*_t9 + 0.2e1*_hc1[5]*_t10 + _hc1[9]*_t4 - _t11*_t14 + 0.2e1*_t14*_t16;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3]*_t9 + _hc1[12]*_t4 + 0.3e1*_hc1[9]*_t10 + _t11*_t20 + 0.6e1*_t14*_t24 + 0.6e1*_t15*_t22 - _t16*_t25 + _t17*_t18 - _t17*_t23 - 0.3e1*_t22*_t7 + _t25*_t27;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = _hc0[3]*_t29*_t8 + _hc0[4]*_t9 + 0.24e2*_hc1[0]*_t33*(_t6 * _t6 * _t6 * _t6)/pow(_t3, 0.5e1) + 0.4e1*_hc1[12]*_t10 + _hc1[14]*_t4 + _hc1[5]*_t26*_t35 - 0.12e2*_hc1[5]*_t30*_t7 + 0.12e2*_hc1[9]*_t14*_t15 - 0.3e1*_t11*_t32 - _t11*_t33 + 0.6e1*_t11*_t34 + 0.8e1*_t15*_t31 + 0.6e1*_t16*_t32 + 0.14e2*_t16*_t33 - 0.36e2*_t16*_t34 + _t18*_t28 + _t20*_t29*_t7 - _t23*_t28 + 0.24e2*_t24*_t30 - _t24*_t35 - 0.4e1*_t31*_t7 - _t33*_t36 + _t34*_t36;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_e0_one_minus_g_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  A_z0(p, rs, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = 0.4e1*_t1;
  const double _t3 = _hc0[0]*_t2;
  const double _t4 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.8e1*_hc0[0];
  const double _t6 = _hc0[1]*_t2 + _t5*t;
  const double _t7 = _t3 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t4 + 0.1e1;
  const double _t10 = _t8*_t9;
  const double _t11 = (0.1e1 / 0.4e1)*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = (_t6 * _t6);
  const double _t13 = (0.1e1 / (_t7 * _t7));
  const double _t14 = _t13*_t9;
  const double _t15 = (0.1e1 / 0.16e2)*_t14;
  const double _t16 = _hc0[1]*t;
  const double _t17 = _hc0[2]*_t2 + 0.16e2*_t16 + _t5;
  const double _t18 = -_t6;
  const double _t19 = _t14*_t18;
  const double _t20 = (0.1e1 / 0.4e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t22 = _t21*_t9;
  const double _t23 = (0.1e1 / 0.64e2)*(_t6 * _t6 * _t6);
  const double _t24 = 0.24e2*_hc0[1] + 0.24e2*_hc0[2]*t + _hc0[3]*_t2;
  const double _t25 = 0.16e2*_hc0[0];
  const double _t26 = 0.8e1*_t1;
  const double _t27 = -_hc0[1]*_t26 - _t25*t;
  const double _t28 = _t12*_t22;
  const double _t29 = (0.1e1 / 0.16e2)*_t28;
  const double _t30 = (0.1e1 / 0.2e1)*_t17;
  const double _t31 = -_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _t14*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t15*_t6;
  const double _t34 = _hc0[2]*_t26 + 0.32e2*_t16 + _t25;
  const double _t35 = _t22*_t27;
  const double _t36 = _t18*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t38 = _t37*_t9;
  const double _t39 = 0.48e2*_hc0[2];
  const double _t40 = 0.24e2*_hc0[0];
  const double _t41 = 0.12e2*_t1;
  const double _t42 = -_hc0[1]*_t41 - _t40*t;
  const double _t43 = _t23*_t38;
  const double _t44 = -_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _t14*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = 0.48e2*_hc0[1];
  const double _t47 = -_t34;
  const double _t48 = (0.1e1 / 0.64e2)*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _t14*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = (0.3e1 / 0.4e1)*_t17;
  const double _t51 = _t27*_t42;
  const double _t52 = _t12*_t38;
  const double _t53 = (0.1e1 / 0.16e2)*_t52;
  const double _t54 = _t18*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _t18*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _t35*_t6;
  const double _t57 = (0.1e1 / 0.2e1)*_t31;
  const double _t58 = (0.1e1 / 0.16e2)*_t17;
  const double _t59 = _t22*_t47;
  const double _t60 = _t18*_t22;
  const double _t61 = _t6*_t60;
  const double _t62 = (0.1e1 / 0.16e2)*_t34;
  const double _t63 = _t38*_t51;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t64 = _t1*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = 0.2e1*_t10;
  const double _t66 = _hc0[5]*_t65;
  const double _t67 = _hc0[5]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _hc0[6]*_t10;
  const double _t69 = 0.4e1*t;
  const double _t70 = _hc0[5]*_t19;
  const double _t71 = _hc0[5]*_t45;
  const double _t72 = _t1*_t19;
  const double _t73 = _hc0[6]*_t1;
  const double _t74 = (0.1e1 / 0.2e1)*_t45;
  const double _t75 = _t14*_t67;
  const double _t76 = (0.1e1 / 0.4e1)*_t75;
  const double _t77 = _t35*_t67;
  const double _t78 = _t22*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = 0.6e1*t;
  const double _t80 = _t45*t;
  const double _t81 = _hc0[5]*t;
  const double _t82 = _hc0[5]*_t79;
  const double _t83 = _t14*_t17;
  const double _t84 = (0.3e1 / 0.2e1)*_t81;
  const double _t85 = 0.3e1*_t73;
  const double _t86 = (0.3e1 / 0.4e1)*_t73;
  const double _t87 = _t53*_t67;
  const double _t88 = _t60*_t67;
  const double _t89 = _t20*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t90 = _t22*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t91 = _t67*_t90;
  const double _t92 = _t36*_t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t93 = ((_hc0[5]) * (_hc0[5]));
  const double _t94 = _t14*_t93;
  const double _t95 = (t * t * t * t);
  const double _t96 = 0.5e1*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t97 = _t14*_t95;
  const double _t98 = 0.10e2*_t97;
  const double _t99 = _hc0[5]*_hc0[6];
  const double _t100 = (t * t * t);
  const double _t101 = _hc0[9]*_t1;
  const double _t102 = _t35*_t93;
  const double _t103 = _t93*_t95;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t104 = _t100*_t14;
  const double _t105 = _t35*_t95;
  const double _t106 = _t93*_t96;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = 0.15e2*_t97;
  const double _t108 = _hc0[5]*_hc0[9];
  const double _t109 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t110 = _t109*_t22;
  const double _t111 = pow(t, 0.6e1);
  const double _t112 = 0.45e2*_t111;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t113 = _t109*_t38;
#endif

  const double f = -_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t11*_t17 - _t12*_t15 + _t19*_t20;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t11*_t24 - _t17*_t33 - _t18*_t29 + _t19*_t30 + _t22*_t23 - _t27*_t29 + _t31*_t32 - _t33*_t34 + _t35*_t36;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t11*(0.32e2*_hc0[3]*t + _hc0[4]*_t2 + _t39) - _t15*(_t17 * _t17) - _t15*_t17*_t34 + _t17*_t48 - 0.1e1 / 0.8e1*_t17*_t61 + _t18*_t43 + (0.3e1 / 0.4e1)*_t19*_t24 - 0.1e1 / 0.8e1*_t24*_t45 + _t27*_t43 - _t27*_t54 - 0.1e1 / 0.8e1*_t28*_t31 - _t29*_t47 + _t32*_t44 - _t33*(_hc0[3]*_t26 + _t39*t + _t46) + _t34*_t48 - 0.1e1 / 0.8e1*_t34*_t56 + _t36*_t59 + _t36*_t63 - 0.1e1 / 0.256e3*_t38*(_t6 * _t6 * _t6 * _t6) + _t42*_t43 - _t42*_t54 + _t48*(_hc0[2]*_t41 + _t40 + _t46*t) + _t49*_t50 + _t50*_t55 - _t51*_t53 + _t56*_t57 - _t56*_t58 - _t61*_t62;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_t64;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[6]*_t64 + _t19*_t67 - _t32*_t67 + _t66*t;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.2e1*_hc0[6]*_t72 + _hc0[7]*_t64 - _t17*_t76 - _t20*_t77 + _t29*_t67 + _t49*_t67 + _t55*_t67 + _t66 - _t67*_t78 + _t68*_t69 + _t69*_t70 - _t71*t - _t73*_t74;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.12e2*_hc0[6]*_t19*t - 0.3e1*_hc0[6]*_t80 - 0.3e1 / 0.4e1*_hc0[7]*_t1*_t45 + _hc0[7]*_t10*_t79 + 0.3e1*_hc0[7]*_t72 + _hc0[8]*_t64 - _t14*_t50*_t73 - 0.1e1 / 0.4e1*_t17*_t88 + _t18*_t63*_t67 - _t24*_t76 - _t27*_t38*_t92 + _t27*_t87 + (0.3e1 / 0.16e2)*_t28*_t73 + (0.3e1 / 0.8e1)*_t28*_t81 - _t30*_t77 + 0.2e1*_t31*_t77 - _t38*_t42*_t92 + _t42*_t87 - _t43*_t67 + _t44*_t75 + _t47*_t88 + _t49*_t82 + _t49*_t85 + _t54*_t67 + _t55*_t82 + _t55*_t85 - _t56*_t84 - _t56*_t86 - _t57*_t91 + _t58*_t91 - _t59*_t89 - _t61*_t84 - _t61*_t86 + _t62*_t91 - _t63*_t89 + 0.6e1*_t68 + 0.6e1*_t70 - 0.3e1 / 0.2e1*_t71 - _t83*_t84;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9]*_t1*_t8*_t9 - _t94*_t96;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[10]*_t64 + _hc0[9]*_t65*t - 0.20e2*_t100*_t94 + _t101*_t19 - _t101*_t32 - _t102*_t96 + (0.5e1 / 0.4e1)*_t103*_t90 - _t98*_t99;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.2e1*_hc0[10]*_t1*_t13*_t18*_t9 - _hc0[10]*_t1*_t74 + 0.4e1*_hc0[10]*_t8*_t9*t + _hc0[11]*_t1*_t8*_t9 + 0.5e1*_hc0[5]*_hc0[6]*_t21*_t6*_t9*_t95 - _hc0[5]*_hc0[7]*_t98 - ((_hc0[6]) * (_hc0[6]))*_t98 + (0.1e1 / 0.16e2)*_hc0[9]*_t1*_t12*_t21*_t9 + _hc0[9]*_t1*_t13*_t31*_t9 + _hc0[9]*_t1*_t18*_t21*_t27*_t9 + 0.4e1*_hc0[9]*_t13*_t18*_t9*t + 0.2e1*_hc0[9]*_t8*_t9 - _hc0[9]*_t80 - 0.60e2*_t1*_t94 - 0.40e2*_t100*_t102 + 0.10e2*_t100*_t21*_t6*_t9*_t93 - _t101*_t20*_t35 - _t101*_t78 - 0.1e1 / 0.4e1*_t101*_t83 - 0.5e1 / 0.16e2*_t103*_t52 - 0.80e2*_t104*_t99 - 0.20e2*_t105*_t99 - _t106*_t59 - _t106*_t63 + (0.5e1 / 0.4e1)*_t17*_t21*_t9*_t93*_t95 + (0.5e1 / 0.4e1)*_t27*_t37*_t6*_t9*_t93*_t95 + (0.5e1 / 0.4e1)*_t37*_t42*_t6*_t9*_t93*_t95;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12]*_t64 - _t107*_t108 + _t110*_t112;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = -_hc0[10]*_hc0[5]*_t107 - _hc0[12]*_t1*_t32 + _hc0[12]*_t65*t + _hc0[12]*_t72 + _hc0[13]*_t64 - _hc0[6]*_hc0[9]*_t107 + 0.135e3*_hc0[6]*_t111*_t22*_t93 - 0.60e2*_t104*_t108 - 0.15e2*_t105*_t108 + (0.15e2 / 0.4e1)*_t108*_t90*_t95 + 0.270e3*_t110*pow(t, 0.5e1) - 0.45e2 / 0.4e1*_t111*_t113*_t6 + _t112*_t113*_t42;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = -0.20e2*_hc0[12]*_hc0[5]*_t97 + _hc0[14]*_t1*_t8*_t9 - 0.585e3*((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t38*pow(t, 0.8e1) - ((_hc0[9]) * (_hc0[9]))*_t107 + 0.270e3*_hc0[9]*_t111*_t21*_t9*_t93;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f2_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  A_z0(p, rs, t, _hc0);
  double _hc1[15];
  mbeta(p, rs, 0, _hc1);
  double _hc2[15];
  scan_e0_one_minus_g_z0(p, rs, t, _hc2);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (M_PI * M_PI);
  const double _t3 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = _hc1[0]*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t8 = _hc1[0]*_t4;
  const double _t9 = _t7*_t8;
  const double _t10 = _hc0[1]*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _hc0[1]*_t9;
  const double _t12 = 0.2e1*_t11;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _hc2[0]*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc2[0]*_t8;
  const double _t15 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t16 = ((_hc0[1]) * (_hc0[1]));
  const double _t17 = _t15*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = 0.3e1*_t11;
  const double _t19 = _hc2[1]*_t9;
  const double _t20 = 0.3e1*_hc0[2];
  const double _t21 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t22 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t23 = _t21*_t22;
  const double _t24 = 0.6e1*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t25 = _hc2[2]*_t9;
  const double _t26 = _hc2[1]*_t8;
  const double _t27 = 0.24e2*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = _t10*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t29 = pow(_hc0[0], -0.5e1);
  const double _t30 = 0.24e2*_t14*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = _t15*_t24;
  const double _t32 = _t16*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = _t14*_t32;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t34 = _hc1[5]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = _hc2[5]*_t9;
  const double _t36 = _t4*_t7;
  const double _t37 = _hc1[5]*_t36;
  const double _t38 = _hc0[5]*_t9;
  const double _t39 = _hc2[0]*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _hc0[1]*_t37;
  const double _t41 = 0.2e1*_t40;
  const double _t42 = 0.2e1*_hc0[6];
  const double _t43 = _hc0[5]*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = 0.3e1*_t40;
  const double _t45 = _hc2[6]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = _hc2[1]*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = 0.3e1*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc2[5]*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = 0.6e1*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = _hc1[5]*_t4;
  const double _t51 = _hc2[0]*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = _hc0[5]*_t21*_t28;
  const double _t53 = 0.18e2*_t52;
  const double _t54 = 0.18e2*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = _hc1[9]*_t5;
  const double _t56 = 0.2e1*_hc0[5];
  const double _t57 = _t14*_t15;
  const double _t58 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = _hc2[9]*_t9;
  const double _t60 = _hc1[9]*_t36;
  const double _t61 = _hc0[9]*_t9;
  const double _t62 = 0.2e1*_t38;
  const double _t63 = _t21*_t58;
  const double _t64 = _hc2[0]*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = _hc0[1]*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = _hc2[5]*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = 0.4e1*_hc0[6];
  const double _t68 = 0.2e1*_hc0[7];
  const double _t69 = 0.12e2*_hc0[5];
  const double _t70 = _t32*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = _hc1[12]*_t5;
  const double _t72 = 0.3e1*_t38;
  const double _t73 = 0.6e1*_hc0[5];
  const double _t74 = 0.3e1*_hc0[5];
  const double _t75 = 0.3e1*_hc0[9];
  const double _t76 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t77 = _t21*_t76;
  const double _t78 = _t15*_t58;
  const double _t79 = 0.6e1*_t78;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = _hc1[12]*_t36;
  const double _t81 = 0.3e1*_hc0[10];
  const double _t82 = 0.18e2*_t63;
  const double _t83 = _t14*_t63;
  const double _t84 = 0.4e1*_hc2[12];
  const double _t85 = 0.4e1*_hc0[12];
  const double _t86 = 0.6e1*_hc0[9];
  const double _t87 = 0.24e2*_hc0[5]*_hc0[9]*_t15;
  const double _t88 = 0.24e2*_t77;
  const double _t89 = 0.12e2*_t78;
#endif

  const double f = _hc2[0]*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc2[1]*_t6 - _t10*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_hc0[2]*_t13 - _hc2[1]*_t12 + _hc2[2]*_t6 + 0.2e1*_t14*_t17;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[3]*_t13 + 0.6e1*_hc1[0]*_hc2[1]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[3]*_t1*_t2*_t3 - _hc2[2]*_t18 - _t19*_t20 - _t23*_t24;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t30 + _hc0[1]*_hc0[2]*_t15*_t27 + ((_hc0[2]) * (_hc0[2]))*_t31 - 0.6e1*_hc0[2]*_t25 - 0.36e2*_hc0[2]*_t33 + 0.8e1*_hc0[3]*_t15*_t28 - 0.4e1*_hc0[3]*_t19 - _hc0[4]*_t13 + 0.12e2*_hc2[2]*_t17*_t8 - 0.4e1*_hc2[3]*_t11 + _hc2[4]*_t6 - _t23*_t27;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[5]*_t13 + _hc2[0]*_t34 + _hc2[5]*_t6;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.2e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[1]*_t35 - _hc0[6]*_t13 + _hc1[0]*_hc2[6]*_t1*_t2*_t3 + _hc1[5]*_hc2[1]*_t1*_t2*_t3 - _hc2[1]*_t38 - _t10*_t37;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[2]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t35 - _hc0[2]*_t39 - _hc0[7]*_t13 + 0.2e1*_hc1[0]*_hc2[5]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[7]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[0]*_t15*_t16*_t2*_t3 + _hc1[5]*_hc2[2]*_t1*_t2*_t3 - _hc2[1]*_t41 - _hc2[2]*_t38 - _hc2[6]*_t12 - _t19*_t42 - _t24*_t43;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[2]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[2]*_t15*_t2*_t3 + 0.12e2*_hc0[1]*_hc0[6]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[7]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[2]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[2]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t53 + 0.2e1*_hc0[3]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[3]*_t35 - _hc0[3]*_t39 + 0.24e2*_hc0[5]*_hc1[0]*_hc2[0]*_t2*_t22*_t29*_t3 - 0.3e1*_hc0[7]*_t19 - _hc0[8]*_t13 + 0.6e1*_hc1[0]*_hc2[6]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[8]*_t1*_t2*_t3 + 0.6e1*_hc1[5]*_hc2[1]*_t15*_t16*_t2*_t3 + _hc1[5]*_hc2[3]*_t1*_t2*_t3 - _hc2[2]*_t44 - _hc2[3]*_t38 - _hc2[7]*_t18 - _t20*_t45 - _t20*_t46 - _t25*_t47 - 0.18e2*_t26*_t43 - _t33*_t54 - _t48*_t49 - _t49*_t51;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[9]*_t13 + _hc2[0]*_t55 + 0.2e1*_hc2[5]*_t34 + _hc2[9]*_t6 - _t35*_t56 - _t39*_t56 + 0.2e1*_t57*_t58;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[1]*_t59 - _hc0[10]*_t13 + 0.4e1*_hc0[5]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[1]*_t15*_t2*_t3*_t58 + _hc1[0]*_hc2[10]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[6]*_t1*_t2*_t3 + _hc1[9]*_hc2[1]*_t1*_t2*_t3 - _hc2[1]*_t61 - _hc2[5]*_t41 - _hc2[6]*_t62 - _t10*_t60 - 0.6e1*_t28*_t63 - _t35*_t42 - _t39*_t42 - _t46*_t56;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.4e1*_hc0[1]*_hc0[10]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[6]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[1]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[6]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[6]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[9]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 - 0.12e2*_hc0[1]*_t26*_t63 - 0.2e1*_hc0[10]*_t19 - _hc0[11]*_t13 + 0.4e1*_hc0[2]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[2]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[2]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t24*_t63 - _hc0[2]*_t59 - _hc0[2]*_t64 - 0.2e1*_hc0[2]*_t66 + 0.8e1*_hc0[5]*_hc0[6]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[5]*_hc0[7]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*((_hc0[6]) * (_hc0[6]))*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - 0.24e2*_hc0[6]*_t52 - _hc0[9]*_t24*_t32 + 0.24e2*_hc1[0]*_hc2[0]*_t16*_t2*_t29*_t3*_t58 + _hc1[0]*_hc2[11]*_t1*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[2]*_t15*_t2*_t3*_t58 + 0.2e1*_hc1[0]*_hc2[9]*_t15*_t16*_t2*_t3 + 0.4e1*_hc1[5]*_hc2[5]*_t15*_t16*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[7]*_t1*_t2*_t3 + 0.2e1*_hc1[9]*_hc2[0]*_t15*_t16*_t2*_t3 + _hc1[9]*_hc2[2]*_t1*_t2*_t3 - 0.2e1*_hc2[1]*_t65 - _hc2[10]*_t12 - _hc2[2]*_t37*_t56 - _hc2[2]*_t61 - 0.4e1*_hc2[6]*_t40 - _hc2[7]*_t62 - _t35*_t68 - _t39*_t68 - _t45*_t67 - _t46*_t67 - _t48*_t70 - _t51*_t70;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[12]*_t13 + _hc0[5]*_hc0[9]*_t31 + _hc2[0]*_t71 + _hc2[12]*_t6 + 0.3e1*_hc2[5]*_t55 + 0.3e1*_hc2[9]*_t34 - _hc2[9]*_t72 - _t24*_t77 - _t35*_t75 - _t39*_t75 + _t48*_t79 + _t51*_t79 - _t64*_t74 - _t66*_t73;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.2e1*_hc0[1]*_hc0[12]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[9]*_t15*_t2*_t3 + 0.12e2*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[9]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[9]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[9]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.24e2*_hc0[1]*_hc1[0]*_hc2[0]*_t2*_t29*_t3*_t76 - _hc0[1]*_t48*_t82 + 0.6e1*_hc0[10]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[12]*_t19 - _hc0[13]*_t13 + 0.12e2*_hc0[5]*_hc0[6]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.12e2*_hc0[5]*_hc0[6]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[6]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - 0.6e1*_hc0[6]*_t66 - _hc0[9]*_t53 + _hc1[0]*_hc2[13]*_t1*_t2*_t3 + 0.6e1*_hc1[0]*_hc2[6]*_t15*_t2*_t3*_t58 + _hc1[12]*_hc2[1]*_t1*_t2*_t3 + 0.6e1*_hc1[5]*_hc2[1]*_t15*_t2*_t3*_t58 + 0.3e1*_hc1[5]*_hc2[10]*_t1*_t2*_t3 + 0.3e1*_hc1[9]*_hc2[6]*_t1*_t2*_t3 - _hc2[1]*_t60*_t74 - _hc2[10]*_t72 - _hc2[12]*_t11 - 0.3e1*_hc2[5]*_t65 - _hc2[6]*_t37*_t73 - 0.3e1*_hc2[6]*_t61 - _hc2[9]*_t44 - _t10*_t50*_t82 - _t10*_t80 - 0.6e1*_t26*_t77 - _t35*_t81 - _t39*_t81 - _t46*_t75 - _t47*_t59 - _t47*_t64 - _t54*_t83;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = 0.8e1*_hc0[12]*_hc0[5]*_t57 - _hc0[14]*_t13 + ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t30 - 0.4e1*_hc0[5]*_hc2[0]*_t80 + ((_hc0[9]) * (_hc0[9]))*_t31 - 0.12e2*_hc0[9]*_t66 - 0.36e2*_hc0[9]*_t83 + _hc1[14]*_hc2[0]*_t5 + _hc1[9]*_hc2[0]*_t4*_t89 + _hc2[14]*_t6 + 0.24e2*_hc2[5]*_t50*_t78 - _hc2[5]*_t60*_t69 + 0.4e1*_hc2[5]*_t71 - _hc2[9]*_t37*_t69 + 0.6e1*_hc2[9]*_t55 + _hc2[9]*_t8*_t89 + _t34*_t84 - _t35*_t85 - _t38*_t84 - _t39*_t85 + _t48*_t87 - _t48*_t88 + _t51*_t87 - _t51*_t88 - _t59*_t86 - _t64*_t86;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void fH_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  f2_z0(p, rs, t, _hc0);
  const double _t1 = (0.1e1 / (M_PI * M_PI));
  const double _t2 = 0.1e1 - M_LN2;
  const double _t3 = _t1*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _hc0[0] + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
  const double _t8 = _t3/(_t4 * _t4);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = 0.3e1*_t8;
  const double _t10 = _hc0[1]*_t9;
  const double _t11 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t12 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t13 = 0.2e1*_t12*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = _hc0[1]*_t8;
  const double _t15 = 0.6e1*_t3/(_t4 * _t4 * _t4 * _t4);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _hc0[5]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = 0.2e1*_t8;
  const double _t18 = _hc0[1]*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t19 = _hc0[6]*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = _hc0[9]*_t8;
  const double _t22 = 0.2e1*_t16;
  const double _t23 = _hc0[5]*_t9;
  const double _t24 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif

  const double f = _t3*xc_log1p(_hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2]*_t1*_t2*_t5 - _t7*_t8;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[2]*_t10 + _hc0[3]*_t6 + _t11*_t13;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t15 - ((_hc0[2]) * (_hc0[2]))*_t9 + 0.12e2*_hc0[2]*_t1*_t12*_t2*_t7 - 0.4e1*_hc0[3]*_t14 + _hc0[4]*_t1*_t2*_t5;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_t6;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc0[1]*_t16 + _hc0[6]*_t1*_t2*_t5;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_hc0[2]*_t16 + _hc0[5]*_t13*_t7 - _hc0[6]*_t18 + _hc0[7]*_t6;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc0[5]*_t1*_t12*_t2 - _hc0[2]*_t19 - _hc0[3]*_t16 - _hc0[5]*_t11*_t15 + 0.6e1*_hc0[6]*_t1*_t12*_t2*_t7 - _hc0[7]*_t10 + _hc0[8]*_t1*_t2*_t5;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9]*_t1*_t2*_t5 - _t20*_t8;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[1]*_t13*_t20 - _hc0[1]*_t21 + _hc0[10]*_t6 - _hc0[6]*_t22;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_hc0[1]*_hc0[5]*_hc0[6]*_t1*_t12*_t2 - _hc0[10]*_t18 + _hc0[11]*_t1*_t2*_t5 + 0.2e1*_hc0[2]*_t1*_t12*_t2*_t20 - _hc0[2]*_t21 - ((_hc0[6]) * (_hc0[6]))*_t17 - _hc0[7]*_t22 + 0.2e1*_hc0[9]*_t1*_t12*_t2*_t7 - _t15*_t20*_t7;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12]*_t6 - _hc0[9]*_t23 + _t13*_t24;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_hc0[1]*_hc0[5]*_hc0[9]*_t1*_t12*_t2 - _hc0[1]*_t15*_t24 - _hc0[10]*_t23 - _hc0[12]*_t14 + _hc0[13]*_t1*_t2*_t5 + 0.6e1*_hc0[6]*_t1*_t12*_t2*_t20 - _hc0[9]*_t19;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = -0.4e1*_hc0[12]*_t16 + _hc0[14]*_t1*_t2*_t5 - ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t15 - ((_hc0[9]) * (_hc0[9]))*_t9 + 0.12e2*_hc0[9]*_t1*_t12*_t2*_t20;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_grad_z0(const xc_func_type *p, double rs, double xt, double xs0, double xs1, double *out) {

  double _hc0[15];
  tp_z0(p, rs, xt, _hc0);
  double _hc1[15];
  fH_z0(p, rs, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[5]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _hc0[6]*_hc1[2];
  const double _t5 = 0.2e1*_hc0[1];
  const double _t6 = _hc0[5]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t7 = _hc0[5]*_hc1[4];
  const double _t8 = _hc0[6]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _hc1[6] + _t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = _hc0[1]*_hc1[7];
  const double _t11 = _hc0[9]*_hc1[2];
  const double _t12 = _hc0[1]*_t6 + _t10 + _t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t13 = _hc0[10]*_hc1[2];
  const double _t14 = _hc1[8]*_t1;
  const double _t15 = _hc0[9]*_hc1[3];
  const double _t16 = 0.2e1*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = _hc0[5]*_hc1[7] + _hc1[10];
  const double _t18 = 0.2e1*_t9;
  const double _t19 = _hc1[7] + _t6;
  const double _t20 = _hc0[5]*_t19 + _t11 + _t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = _hc0[12]*_hc1[2];
  const double _t22 = _hc0[1]*_hc1[11];
  const double _t23 = _hc0[1]*_hc1[8];
  const double _t24 = _hc0[5]*_t23 + _hc0[6]*_hc1[7] + _t22;
  const double _t25 = _hc0[5]*_hc1[11] + _hc1[13];
  const double _t26 = 0.2e1*_hc0[9];
  const double _t27 = _hc0[5]*_hc1[8] + _hc1[11];
  const double _t28 = _hc0[5]*_t27 + _hc0[9]*_hc1[7] + _t25;
#endif

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = 0;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = 0;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = 0;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = 0;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = 0;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0;
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_hc1[1];
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[16] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[17] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs13 = 0;
  out[18] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[19] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[20] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs12 = 0;
  out[21] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[22] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dxs1 = 0;
  out[23] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = 0;
  out[24] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc1[2]*_t1;
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[26] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs12 = 0;
  out[27] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[28] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dxs1 = 0;
  out[29] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = 0;
  out[30] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc1[3]*_t2;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4];
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_hc1[1] + _hc1[5];
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[36] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[37] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[38] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[39] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[40] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[41] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[42] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[43] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[44] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[1]*_hc1[6] + _hc0[1]*_t3 + _hc0[6]*_hc1[1];
  out[45] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[46] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs12 = 0;
  out[47] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[48] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  out[49] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = 0;
  out[50] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc1[7]*_t1 + _t1*_t6 + _t4*_t5;
  out[51] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[52] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[53] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc1[8]*_t2 + 0.3e1*_t1*_t8 + _t2*_t7;
  out[54] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[5]*_hc1[6] + _hc0[5]*_t9 + _hc0[9]*_hc1[1] + _hc1[9];
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[56] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[57] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[58] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[59] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[60] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[1]*_hc1[10] + _hc0[1]*_t11 + _hc0[10]*_hc1[1] + _hc0[5]*_t10 + _hc0[5]*_t12 + _hc0[6]*_hc1[6] + _hc0[6]*_t9;
  out[61] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[62] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[63] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[5]*_t14 + _hc0[5]*(_t1*_t7 + _t14 + _t5*_t8) + 0.2e1*_hc0[6]*_t10 + _hc0[6]*_t16 + _hc1[11]*_t1 + _t1*_t15 + _t13*_t5;
  out[64] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12]*_hc1[1] + _hc0[5]*_hc1[10] + _hc0[5]*_t17 + _hc0[5]*_t20 + _hc0[9]*_hc1[6] + _hc0[9]*_t18 + _hc1[12];
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[66] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[67] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[1]*_hc1[13] + _hc0[1]*_t21 + _hc0[10]*_hc1[6] + _hc0[10]*_t18 + _hc0[13]*_hc1[1] + _hc0[5]*_t22 + _hc0[5]*_t24 + _hc0[5]*(_hc0[1]*_t15 + _hc0[5]*(_hc0[1]*_t7 + _t23 + _t8) + _hc0[6]*_t19 + _t13 + _t24) + _hc0[6]*_hc1[10] + _hc0[6]*_t17 + _hc0[6]*_t20 + _hc0[9]*_t10 + _hc0[9]*_t16;
  out[68] = d4f_drs3_dxt;
  const double d4f_drs4 = _hc0[12]*_hc1[6] + 0.3e1*_hc0[12]*_t9 + _hc0[14]*_hc1[1] + _hc0[5]*_hc1[13] + _hc0[5]*_t25 + _hc0[5]*_t28 + _hc0[5]*(_hc0[5]*(_hc0[5]*(_hc1[8] + _t7) + _t15 + _t27) + _t19*_t26 + _t21 + _t28) + _hc0[9]*_hc1[10] + 0.3e1*_hc0[9]*_t20 + _hc1[14] + _t17*_t26;
  out[69] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_z0(const xc_func_type *p, double rs, double xt, double xs0, double xs1, double *out) {

  double _hc0[70];
  f_pbe_grad_z0(p, rs, xt, 0, 0, _hc0);
  double _hc1[5];
  f_pw_zeta0(p, rs, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = 0;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = 0;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = 0;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = 0;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = 0;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0;
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[15];
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[16] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[17] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs13 = 0;
  out[18] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[19] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[20] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs12 = 0;
  out[21] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[22] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dxs1 = 0;
  out[23] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = 0;
  out[24] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[25];
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[26] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs12 = 0;
  out[27] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[28] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dxs1 = 0;
  out[29] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = 0;
  out[30] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc0[31];
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc0[34];
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35] + _hc1[1];
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[36] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[37] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[38] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[39] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[40] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[41] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[42] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[43] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[44] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[45];
  out[45] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[46] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs12 = 0;
  out[47] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[48] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  out[49] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = 0;
  out[50] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc0[51];
  out[51] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[52] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[53] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc0[54];
  out[54] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[55] + _hc1[2];
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[56] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[57] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[58] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[59] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[60] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[61];
  out[61] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[62] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[63] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[64];
  out[64] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[65] + _hc1[3];
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[66] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[67] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[68];
  out[68] = d4f_drs3_dxt;
  const double d4f_drs4 = _hc0[69] + _hc1[4];
  out[69] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_C_MSCAN_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_c_mscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_c_mscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_c_mscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_c_mscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_c_mscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_c_mscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_c_mscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_c_mscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_c_mscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_c_mscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = _t4/POW_1_3(na);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t10 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t11 = _t10*_t9;
  const double _t12 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = -0.1e1 / 0.16e2*gaa + (0.1e1 / 0.2e1)*na*ta;
  const double _t14 = M_CBRT3;
  const double _t15 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t16 = _t14*_t15;
  const double _t17 = _t13*_t16;
  double _hc0[70];
  f_pbe_z0(p, _t5, _t8, 0, 0, _hc0);
  double _hc1[15];
  scan_H0(p, _t5, (0.1e1 / 0.6e1)*_t11*_t8, _hc1);
  double _hc2[5];
  scan_eclda0(p, _t5, _hc2);
  double _hc3[5];
  scan_f_alpha(p, (0.20e2 / 0.9e1)*_t12*_t17, _hc3);
  const double _t18 = -_hc0[0] + _hc1[0] + _hc2[0];
  const double _t19 = _hc0[0] + _hc3[0]*_t18;
  const double zk = _t19;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t22 = (0.4e1 / 0.3e1)*_t21;
  const double _t24 = (0.1e1 / 0.6e1)*_t7;
  const double _t25 = _t24*_t3;
  const double _t27 = _t16*ta;
  const double _t28 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = (0.160e3 / 0.27e2)*_t28;
  const double _t30 = (0.10e2 / 0.9e1)*_t12*_t27 - _t17*_t29;
  const double _t33 = _t21*_t6;
  const double _t34 = (0.2e1 / 0.9e1)*_t33;
  const double _t36 = (0.1e1 / (_t6));
  const double _t38 = (0.1e1 / 0.2e1)*_t7;
  const double _t42 = (0.5e1 / 0.36e2)*_t12;
  const double _t20 = _hc0[15]*_t6;
  const double _t23 = _t20*_t22;
  const double _t26 = _hc0[35]*_t25;
  const double _t31 = _hc1[5]*_t3;
  const double _t32 = _hc1[1]*_t11;
  const double _t35 = -_hc2[1]*_t25 + _t23 - _t24*_t31 + _t26 - _t32*_t34;
  const double _t37 = _hc0[15]*_t36;
  const double _t39 = _t37*_t38;
  const double _t40 = _hc3[1]*_t18;
  const double _t41 = _t16*_t40;
  const double _t43 = (0.1e1 / 0.12e2)*_hc1[1]*_t10*_t36*_t7*_t9 - _t39;
  const double _t44 = _hc3[0]*_t43 + _t39 - _t41*_t42;
  const double _t45 = (0.10e2 / 0.9e1)*_t41;
  const double dF_dna = _t19 + na*(_hc3[0]*_t35 + _hc3[1]*_t18*_t30 - _t23 - _t26);
  const double dF_dgaa = _t44*na;
  const double dF_dta = _t45/(POW_1_3(na) * POW_1_3(na));
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t47 = (0.1e1 / 0.3e1)*_t7;
  const double _t48 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t49 = (0.28e2 / 0.9e1)*_t48;
  const double _t51 = (0.2e1 / 0.9e1)*_t21;
  const double _t55 = _t22*_t6;
  const double _t59 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t60 = (0.1760e4 / 0.81e2)*_t13*_t14*_t15*_t59 - _t27*_t29;
  const double _t62 = (_t30 * _t30);
  const double _t67 = _t3*_t51;
  const double _t69 = _t48*_t6;
  const double _t70 = (0.14e2 / 0.27e2)*_t69;
  const double _t71 = _t11*_t34;
  const double _t77 = (0.1e1 / 0.18e2)*_t28;
  const double _t79 = (0.1e1 / 0.9e1)*_t21;
  const double _t80 = (0.1e1 / (M_PI));
  const double _t81 = M_CBRT2;
  const double _t82 = _t80*_t81;
  const double _t84 = _t12*_t36;
  const double _t85 = (0.1e1 / 0.24e2)*_t84;
  const double _t86 = (0.2e1 / 0.3e1)*_t28;
  const double _t88 = (0.2e1 / 0.3e1)*_t21;
  const double _t90 = (0.1e1 / 0.12e2)*_t84;
  const double _t98 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t100 = (0.10e2 / 0.9e1)*_t98;
  const double _t101 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t103 = (0.1e1 / 0.4e1)*_t7;
  const double _t106 = (0.1e1 / (gaa));
  const double _t107 = _t106*_t12;
  const double _t109 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t110 = _t109*_t9;
  const double _t112 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t113 = (0.25e2 / 0.1296e4)*_t112;
  const double _t116 = (0.5e1 / 0.18e2)*_t12;
  const double _t117 = _t101*_t7;
  const double _t120 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t121 = (0.25e2 / 0.162e3)*_t120;
  const double _t46 = _hc0[35]*_t3;
  const double _t50 = _t20*_t49;
  const double _t52 = _t46*_t51;
  const double _t53 = (0.4e1 / 0.3e1)*_hc0[25];
  const double _t54 = -_hc0[45]*_t25 - _t33*_t53;
  const double _t56 = _t54*_t55;
  const double _t57 = -_hc0[45]*_t55 - _hc0[55]*_t25;
  const double _t58 = _t25*_t57;
  const double _t61 = _t40*_t60;
  const double _t63 = _hc3[2]*_t62;
  const double _t64 = _t18*_t63;
  const double _t65 = _hc3[1]*_t30;
  const double _t66 = _t35*_t65;
  const double _t68 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[2]*_t10;
  const double _t72 = -_hc1[6]*_t71 - _hc1[9]*_t25;
  const double _t73 = -_hc1[2]*_t71 - _hc1[6]*_t25;
  const double _t74 = _hc2[1]*_t67 + (0.1e1 / 0.36e2)*_t12*_t68 - _t25*_t72 + _t31*_t51 + _t32*_t70 - _t50 - _t52 + _t56 + _t58 - _t71*_t73;
  const double _t75 = _hc3[0]*_t74;
  const double _t76 = _hc1[2]*_t16;
  const double _t78 = _t32*_t36;
  const double _t83 = _hc1[6]*_t82;
  const double _t87 = _hc0[25]*_t86;
  const double _t89 = _hc0[45]*_t3;
  const double _t91 = _t37*_t88 + _t87 + _t89*_t90;
  const double _t92 = -_t76*_t77 - _t78*_t79 - _t83*_t85 + _t91;
  const double _t93 = _hc3[1]*_t16;
  const double _t94 = _t35*_t93;
  const double _t95 = _hc3[2]*_t18;
  const double _t96 = _t30*_t95;
  const double _t97 = _t16*_t96;
  const double _t99 = _t12*_t41;
  const double _t102 = _hc0[15]*_t101;
  const double _t104 = _t102*_t103;
  const double _t105 = (0.1e1 / 0.4e1)*_hc0[25];
  const double _t108 = _t105*_t107;
  const double _t111 = _t110*_t95;
  const double _t114 = _hc3[1]*_t43;
  const double _t115 = _t114*_t16;
  const double _t118 = _t104 + (0.1e1 / 0.48e2)*_t107*_t76 - _t108 - 0.1e1 / 0.24e2*_t117*_t32;
  const double _t119 = _hc3[0]*_t118 - _t104 + _t108 + _t111*_t113 - _t115*_t116;
  const double _t122 = _t100*_t115 - _t111*_t121;
  const double _t123 = (0.100e3 / 0.81e2)*_t111;
  const double d2F_dna2 = 0.2e1*_hc3[0]*_t35 - 0.8e1 / 0.3e1*_t20*_t21 + 0.2e1*_t30*_t40 - _t46*_t47 + na*(_t50 + _t52 - _t56 - _t58 + _t61 + _t64 + 0.2e1*_t66 + _t75);
  const double d2F_dna_dgaa = _t44 + na*(_hc3[0]*_t92 + (0.10e2 / 0.27e2)*_hc3[1]*_t14*_t15*_t18*_t28 + _hc3[1]*_t30*_t43 - _t42*_t94 - _t42*_t97 - _t91);
  const double d2F_dna_dta = _t45*_t98 + na*(_t100*_t94 + _t100*_t97 - 0.50e2 / 0.27e2*_t99);
  const double d2F_dgaa2 = _t119*na;
  const double d2F_dgaa_dta = _t122*na;
  const double d2F_dta2 = _t123*_t21;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t124 = 0.4e1*_t33;
  const double _t125 = _t4*_t7;
  const double _t126 = (0.1e1 / (na * na * na * na));
  const double _t128 = _t11*_t70;
  const double _t132 = (0.1e1 / 0.9e1)*_t28;
  const double _t133 = (0.14e2 / 0.27e2)*_t48;
  const double _t134 = _t133*_t3;
  const double _t137 = _t120*_t6;
  const double _t138 = (0.140e3 / 0.81e2)*_t137;
  const double _t139 = (0.280e3 / 0.27e2)*_t120;
  const double _t140 = _t49*_t6;
  const double _t144 = (0.56e2 / 0.9e1)*_t69;
  const double _t148 = (0.4e1 / 0.9e1)*_t21;
  const double _t152 = _t27*_t59;
  const double _t153 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t154 = _t153*_t17;
  const double _t155 = (0.880e3 / 0.27e2)*_t152 - 0.24640e5 / 0.243e3*_t154;
  const double _t157 = (_t30 * _t30 * _t30);
  const double _t163 = _t27*_t28;
  const double _t164 = (0.3520e4 / 0.81e2)*_t13*_t14*_t15*_t59 - 0.320e3 / 0.27e2*_t163;
  const double _t168 = _t16*_t77;
  const double _t169 = _t82*_t85;
  const double _t170 = _t36*_t79;
  const double _t176 = (0.14e2 / 0.9e1)*_t59;
  const double _t179 = _t36*_t88;
  const double _t180 = _t3*_t90;
  const double _t182 = (0.14e2 / 0.9e1)*_t48;
  const double _t185 = _t132*_t36;
  const double _t194 = (0.20e2 / 0.27e2)*_t28;
  const double _t195 = _t116*_t16;
  const double _t199 = _t16*_t42;
  const double _t202 = (0.20e2 / 0.9e1)*_t98;
  const double _t206 = _t100*_t16;
  const double _t209 = (0.1e1 / 0.3e1)*_t21;
  const double _t212 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t216 = _t101*_t103;
  const double _t219 = _t110*_t30;
  const double _t227 = (0.1e1 / (M_PI * M_PI));
  const double _t229 = pow(na, -0.5e1);
  const double _t230 = (0.1e1 / 0.72e2)*_t229;
  const double _t232 = (0.1e1 / 0.36e2)*_t28;
  const double _t234 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t236 = (0.1e1 / 0.288e3)*_t126;
  const double _t242 = (0.100e3 / 0.81e2)*_t48;
  const double _t243 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t244 = (0.1e1 / (gaa * gaa));
  const double _t245 = _t12*_t244;
  const double _t248 = (0.3e1 / 0.8e1)*_t7;
  const double _t251 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t253 = pow(na, -0.8e1);
  const double _t254 = (0.125e3 / 0.15552e5)*_t253;
  const double _t256 = (0.5e1 / 0.12e2)*_t12;
  const double _t259 = pow(na, -0.7e1);
  const double _t260 = (0.25e2 / 0.81e2)*_t120;
  const double _t262 = pow(na, -0.6e1);
  const double _t263 = (0.125e3 / 0.243e3)*_t262;
  const double _t127 = _hc2[3]*_t80;
  const double _t129 = -_hc1[10]*_t71 - _hc1[12]*_t25;
  const double _t130 = -_hc1[10]*_t25 - _hc1[7]*_t71;
  const double _t131 = _hc1[6]*_t128 + _hc1[9]*_t67 - _t129*_t25 - _t130*_t71;
  const double _t135 = -_hc1[3]*_t71 - _hc1[7]*_t25;
  const double _t136 = _hc1[2]*_t128 + _hc1[6]*_t67 - _t130*_t25 - _t135*_t71;
  const double _t141 = -_hc0[31]*_t55 - _hc0[51]*_t25;
  const double _t142 = -_hc0[51]*_t55 - _hc0[61]*_t25;
  const double _t143 = _hc0[25]*_t140 + _hc0[45]*_t67 - _t141*_t55 - _t142*_t25;
  const double _t145 = -_hc0[61]*_t55 - _hc0[65]*_t25;
  const double _t146 = _hc0[45]*_t140 + _hc0[55]*_t67 - _t142*_t55 - _t145*_t25;
  const double _t147 = _t3*_t57;
  const double _t149 = -_t133*_t46 - _t139*_t20 - _t143*_t55 + _t144*_t54 - _t146*_t25 + _t147*_t148;
  const double _t150 = -_hc2[1]*_t134 + (0.4e1 / 0.9e1)*_t1*_t2*_t21*_t72 + (0.28e2 / 0.27e2)*_t10*_t48*_t6*_t73*_t9 - 0.1e1 / 0.36e2*_t126*_t127 - _t131*_t25 - _t132*_t68 - _t133*_t31 - _t136*_t71 - _t138*_t32 - _t149;
  const double _t151 = _hc3[0]*_t150;
  const double _t156 = _t155*_t40;
  const double _t158 = _hc3[3]*_t157;
  const double _t159 = _t158*_t18;
  const double _t160 = 0.3e1*_t35;
  const double _t161 = _hc3[1]*_t60;
  const double _t162 = _t65*_t74;
  const double _t165 = _t164*_t96;
  const double _t166 = _t60*_t96;
  const double _t167 = _t28*_t53;
  const double _t171 = _hc1[6]*_t11;
  const double _t172 = -_hc1[10]*_t169 - _hc1[7]*_t168 - _t170*_t171;
  const double _t173 = _t11*_t73;
  const double _t174 = _hc1[2]*_t11;
  const double _t175 = -_hc1[3]*_t168 - _hc1[7]*_t169 - _t170*_t174;
  const double _t177 = _hc0[25]*_t176;
  const double _t178 = _hc0[31]*_t86;
  const double _t181 = -_hc0[25]*_t179 - _hc0[51]*_t180 - _t178;
  const double _t183 = _hc0[51]*_t86;
  const double _t184 = -_hc0[45]*_t179 - _hc0[61]*_t180 - _t183;
  const double _t186 = _t177 - _t179*_t54 - _t181*_t55 + _t182*_t37 - _t184*_t25 + _t185*_t89;
  const double _t187 = (0.7e1 / 0.27e2)*_hc1[1]*_t10*_t36*_t48*_t9 + (0.7e1 / 0.54e2)*_hc1[2]*_t14*_t15*_t59 + (0.1e1 / 0.18e2)*_hc1[6]*_t28*_t36*_t80*_t81 - _t170*_t173 - _t172*_t25 - _t175*_t71 - _t186;
  const double _t188 = _hc3[0]*_t187;
  const double _t189 = _t114*_t60;
  const double _t190 = _t43*_t63;
  const double _t191 = _t65*_t92;
  const double _t192 = _t41*_t59;
  const double _t193 = _t74*_t93;
  const double _t196 = _hc3[2]*_t30;
  const double _t197 = _t196*_t35;
  const double _t198 = _t60*_t95;
  const double _t200 = _hc3[3]*_t18;
  const double _t201 = _t200*_t62;
  const double _t203 = (0.20e2 / 0.9e1)*_t94;
  const double _t204 = _t28*_t41;
  const double _t205 = _t12*_t97;
  const double _t207 = _t12*_t94;
  const double _t208 = _t16*_t197;
  const double _t210 = _t102*_t209;
  const double _t211 = _t106*_t87;
  const double _t213 = _t111*_t212;
  const double _t214 = (0.1e1 / 0.4e1)*_hc0[31]*_t106*_t12 - _t105*_t117;
  const double _t215 = _t214*_t55;
  const double _t217 = -_hc0[45]*_t216 + (0.1e1 / 0.4e1)*_hc0[51]*_t106*_t12;
  const double _t218 = _t217*_t25;
  const double _t220 = _t200*_t219;
  const double _t221 = _t196*_t43;
  const double _t222 = _hc3[2]*_t110;
  const double _t223 = _t222*_t35;
  const double _t224 = _hc3[1]*_t118;
  const double _t225 = _t224*_t30;
  const double _t226 = _t92*_t93;
  const double _t228 = _hc1[3]*_t227;
  const double _t231 = _t101*_t83;
  const double _t233 = _t101*_t32;
  const double _t235 = _hc1[7]*_t106;
  const double _t237 = -_t106*_t232*_t76 + (0.1e1 / 0.48e2)*_t12*_t231 + (0.1e1 / 0.18e2)*_t21*_t233 - _t210 + _t211 + _t215 + _t218 - _t228*_t230*_t36 - _t234*_t235*_t236*_t81*_t9;
  const double _t238 = _hc3[0]*_t237;
  const double _t239 = _t111*_t112;
  const double _t240 = _t115*_t12;
  const double _t241 = _t111*_t120;
  const double _t246 = _t214*_t36;
  const double _t247 = _hc0[15]*_t243;
  const double _t249 = -_t105*_t245 + _t246*_t38 + _t247*_t248;
  const double _t250 = (0.1e1 / 0.16e2)*_hc1[1]*_t10*_t243*_t7*_t9 + (0.1e1 / 0.192e3)*_hc1[3]*_t101*_t126*_t227 - 0.1e1 / 0.32e2*_t245*_t76 - _t249;
  const double _t252 = _t200*_t251;
  const double _t255 = _t16*_t224;
  const double _t257 = _t222*_t43;
  const double _t258 = _hc3[0]*_t250 + (0.25e2 / 0.432e3)*_t112*_t257 + _t249 - _t252*_t254 - _t255*_t256;
  const double _t261 = _t100*_t255 + (0.125e3 / 0.1944e4)*_t252*_t259 - _t257*_t260;
  const double _t264 = _t242*_t257 - _t252*_t263;
  const double _t265 = (0.1000e4 / 0.243e3)*_t252;
  const double d3F_dna3 = -_t124*_t54 - _t125*_t57 + (0.28e2 / 0.3e1)*_t20*_t48 + _t46*_t88 + 0.3e1*_t61 + 0.3e1*_t64 + 0.6e1*_t66 + 0.3e1*_t75 + na*(_t149 + _t151 + _t156 + _t159 + _t160*_t161 + _t160*_t63 + 0.3e1*_t162 + _t165 + _t166);
  const double d3F_dna2_dgaa = 0.2e1*_hc3[0]*_t92 + (0.20e2 / 0.27e2)*_hc3[1]*_t14*_t15*_t18*_t28 + 0.2e1*_hc3[1]*_t30*_t43 - _t116*_t94 - _t116*_t97 - _t167 - _t22*_t37 - 0.1e1 / 0.6e1*_t84*_t89 + na*(_t186 + _t188 + _t189 + _t190 + 0.2e1*_t191 - 0.110e3 / 0.81e2*_t192 - _t193*_t42 + _t194*_t94 + _t194*_t97 - _t195*_t197 - _t198*_t199 - _t199*_t201);
  const double d3F_dna2_dta = _t202*_t97 + _t203*_t98 - 0.100e3 / 0.27e2*_t99 + na*(_t100*_t193 + _t198*_t206 + _t201*_t206 + _t202*_t208 + (0.400e3 / 0.81e2)*_t204 - 0.100e3 / 0.27e2*_t205 - 0.100e3 / 0.27e2*_t207);
  const double d3F_dna_dgaa2 = _t119 + na*(_t113*_t220 + _t113*_t223 + _t115*_t194 - _t116*_t226 - _t195*_t221 + _t210 - _t211 - 0.25e2 / 0.243e3*_t213 - _t215 - _t218 + _t225 + _t238);
  const double d3F_dna_dgaa_dta = _t122 + na*(_t100*_t226 - _t121*_t220 - _t121*_t223 + _t206*_t221 + (0.325e3 / 0.486e3)*_t239 - 0.50e2 / 0.27e2*_t240);
  const double d3F_dna_dta2 = _t123*_t48 + na*(_t220*_t242 + _t223*_t242 - 0.1000e4 / 0.243e3*_t241);
  const double d3F_dgaa3 = _t258*na;
  const double d3F_dgaa2_dta = _t261*na;
  const double d3F_dgaa_dta2 = _t264*na;
  const double d3F_dta3 = _t126*_t265;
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
  const double _t268 = (0.140e3 / 0.81e2)*_t120;
  const double _t275 = _t3*_t88;
  const double _t279 = _t139*_t6;
  const double _t285 = _t1*_t112;
  const double _t292 = 0.2e1*_t21;
  const double _t293 = (0.20e2 / 0.9e1)*_t28;
  const double _t294 = _t16*_t256;
  const double _t301 = _t148*_t3;
  const double _t303 = (0.110e3 / 0.27e2)*_t59;
  const double _t304 = (0.10e2 / 0.27e2)*_t16*_t28;
  const double _t307 = (0.10e2 / 0.9e1)*_t28;
  const double _t310 = _t199*_t30;
  const double _t318 = _t182*_t36;
  const double _t319 = _t185*_t3;
  const double _t325 = (0.7e1 / 0.54e2)*_t59;
  const double _t326 = _t16*_t325;
  const double _t327 = _t36*_t77*_t82;
  const double _t328 = (0.7e1 / 0.27e2)*_t36*_t48;
  const double _t329 = _t11*_t170;
  const double _t332 = (0.10e2 / 0.3e1)*_t98;
  const double _t333 = _t16*_t332;
  const double _t334 = (0.400e3 / 0.27e2)*_t28;
  const double _t335 = (0.50e2 / 0.27e2)*_t12;
  const double _t336 = _t16*_t335;
  const double _t337 = (0.50e2 / 0.9e1)*_t12;
  const double _t338 = _t206*_t30;
  const double _t340 = (0.40e2 / 0.27e2)*_t28;
  const double _t341 = (0.25e2 / 0.648e3)*_t112;
  const double _t342 = (0.5e1 / 0.9e1)*_t12;
  const double _t343 = _t16*_t342;
  const double _t346 = _t227*_t230;
  const double _t347 = _t16*_t232;
  const double _t348 = _t234*_t81*_t9;
  const double _t349 = _t106*_t236*_t348;
  const double _t353 = (0.50e2 / 0.243e3)*_t212;
  const double _t360 = _t110*_t113;
  const double _t363 = (0.325e3 / 0.243e3)*_t112;
  const double _t364 = _t110*_t121;
  const double _t366 = (0.200e3 / 0.81e2)*_t48;
  const double _t367 = (0.2000e4 / 0.243e3)*_t120;
  const double _t368 = _t110*_t242;
  const double _t370 = _t244*_t28;
  const double _t371 = _t243*_t248;
  const double _t372 = (0.1e1 / 0.4e1)*_t245;
  const double _t373 = _t36*_t38;
  const double _t381 = (0.125e3 / 0.1944e4)*_t259;
  const double _t384 = (0.1000e4 / 0.243e3)*_t229;
  const double _t385 = _t7/pow(gaa, 0.7e1 / 0.2e1);
  const double _t387 = _t12/(gaa * gaa * gaa);
  const double _t266 = 0.12e2*_t35;
  const double _t267 = (0.3640e4 / 0.81e2)*_t112*_t20;
  const double _t269 = _t268*_t46;
  const double _t270 = (0.280e3 / 0.9e1)*_t137*_t54;
  const double _t271 = _t147*_t182;
  const double _t272 = _hc3[4]*_t18;
  const double _t273 = (0.28e2 / 0.3e1)*_t143*_t69;
  const double _t274 = 0.4e1*_t35;
  const double _t276 = _t146*_t275;
  const double _t277 = _t196*_t274;
  const double _t278 = 0.6e1*_t74;
  const double _t280 = -_hc0[54]*_t55 - _hc0[64]*_t25;
  const double _t281 = -_hc0[64]*_t55 - _hc0[68]*_t25;
  const double _t282 = _hc0[51]*_t140 + _hc0[61]*_t67 - _t25*_t281 - _t280*_t55;
  const double _t283 = _t55*(-_hc0[25]*_t279 - _hc0[45]*_t134 + (0.4e1 / 0.9e1)*_t1*_t142*_t2*_t21 + (0.56e2 / 0.9e1)*_t141*_t48*_t6 - _t25*_t282 - _t55*(_hc0[31]*_t140 + _hc0[51]*_t67 - _t25*_t280 - _t55*(-_hc0[34]*_t55 - _hc0[54]*_t25)));
  const double _t284 = _t25*(-_hc0[45]*_t279 - _hc0[55]*_t134 + (0.4e1 / 0.9e1)*_t1*_t145*_t2*_t21 + (0.56e2 / 0.9e1)*_t142*_t48*_t6 - _t25*(_hc0[61]*_t140 + _hc0[65]*_t67 - _t25*(-_hc0[68]*_t55 - _hc0[69]*_t25) - _t281*_t55) - _t282*_t55);
  const double _t286 = _t11*_t136;
  const double _t287 = -_hc1[11]*_t71 - _hc1[13]*_t25;
  const double _t288 = -_hc1[11]*_t25 - _hc1[8]*_t71;
  const double _t289 = _hc1[10]*_t67 + _hc1[7]*_t128 - _t25*_t287 - _t288*_t71;
  const double _t290 = _t36*_t89;
  const double _t291 = _t36*_t54;
  const double _t295 = _t12*_t208;
  const double _t296 = (0.140e3 / 0.27e2)*_hc0[25]*_t153;
  const double _t297 = (0.140e3 / 0.27e2)*_t120*_t37;
  const double _t298 = (0.7e1 / 0.27e2)*_t290*_t59;
  const double _t299 = _t291*_t49;
  const double _t300 = _t144*_t181;
  const double _t302 = _t184*_t301;
  const double _t305 = _t164*_t95;
  const double _t306 = _t155*_t95;
  const double _t308 = _t16*_t201;
  const double _t309 = _t157*_t272;
  const double _t311 = _t164*_t200;
  const double _t312 = _t200*_t60;
  const double _t313 = _t143*_t179;
  const double _t314 = _hc3[2]*_t60;
  const double _t315 = _t294*_t35;
  const double _t316 = _hc3[3]*_t62;
  const double _t317 = 0.3e1*_t92;
  const double _t320 = -_hc0[51]*_t179 - _hc0[54]*_t86 - _hc0[64]*_t180;
  const double _t321 = _t55*(_hc0[25]*_t318 + _hc0[31]*_t176 + _hc0[51]*_t319 - _t141*_t179 - _t25*_t320 - _t55*(-_hc0[31]*_t179 - _hc0[34]*_t86 - _hc0[54]*_t180));
  const double _t322 = _t25*(_hc0[45]*_t318 + _hc0[51]*_t176 + _hc0[61]*_t319 - _t142*_t179 - _t25*(-_hc0[61]*_t179 - _hc0[64]*_t86 - _hc0[68]*_t180) - _t320*_t55);
  const double _t323 = _t196*_t74;
  const double _t324 = _t150*_t93;
  const double _t330 = -_hc1[11]*_t169 - _hc1[7]*_t329 - _hc1[8]*_t168;
  const double _t331 = _hc1[8]*_t36;
  const double _t339 = _t333*_t35;
  const double _t344 = _t112*_t223;
  const double _t345 = _t12*_t226;
  const double _t350 = -_hc0[31]*_t216 + (0.1e1 / 0.4e1)*_hc0[34]*_t106*_t12;
  const double _t351 = -_hc0[51]*_t216 + (0.1e1 / 0.4e1)*_hc0[54]*_t106*_t12;
  const double _t352 = _t101*_t209*_t54 - 0.7e1 / 0.9e1*_t102*_t48 + _t106*_t177 + _t140*_t214 - _t181*_t22*_t36 + _t217*_t67 - _t25*((0.1e1 / 0.3e1)*_hc0[45]*_t101*_t21 - _t106*_t183 - _t25*(-_hc0[61]*_t216 + (0.1e1 / 0.4e1)*_hc0[64]*_t106*_t12) - _t351*_t55) - _t55*((0.1e1 / 0.3e1)*_hc0[25]*_t101*_t21 - _t106*_t178 - _t25*_t351 - _t350*_t55);
  const double _t354 = _t187*_t93;
  const double _t355 = _t222*_t74;
  const double _t356 = _t196*_t92;
  const double _t357 = _t195*_t43;
  const double _t358 = _hc3[3]*_t219;
  const double _t359 = _t35*_t358;
  const double _t361 = _t272*_t62;
  const double _t362 = _t16*_t221;
  const double _t365 = _t206*_t43;
  const double _t369 = _hc1[4]*_t110;
  const double _t374 = _hc0[25]*_t371 - _hc0[31]*_t372 + _t350*_t373;
  const double _t375 = -0.1e1 / 0.2e1*_hc0[25]*_t370 + (0.1e1 / 0.2e1)*_t21*_t247 + _t246*_t292 + _t25*(_hc0[45]*_t371 - _hc0[51]*_t372 + _t351*_t373) + _t374*_t55;
  const double _t376 = _hc3[3]*_t251;
  const double _t377 = _t35*_t376;
  const double _t378 = _t237*_t93;
  const double _t379 = _t251*_t272*_t30;
  const double _t380 = _t118*_t196;
  const double _t382 = _t358*_t43;
  const double _t383 = _t222*_t92;
  const double _t386 = (0.15e2 / 0.16e2)*_hc0[15]*_t385;
  const double _t388 = (0.9e1 / 0.16e2)*_hc0[25]*_t387;
  const double _t389 = _t14*_t272/(M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t390 = (0.3e1 / 0.4e1)*_t117*_t214;
  const double _t391 = _t376*_t43;
  const double _t392 = _t373*_t374;
  const double _t393 = _t118*_t222;
  const double _t394 = _t250*_t93;
  const double d4F_dna4 = -0.1120e4 / 0.27e2*_t120*_t20 - 0.16e2 / 0.3e1*_t143*_t33 - 0.2e1 / 0.3e1*_t146*_t3*_t7 + (0.16e2 / 0.9e1)*_t147*_t21 + 0.4e1*_t151 + 0.4e1*_t156 + 0.4e1*_t159 + _t161*_t266 + 0.12e2*_t162 + 0.4e1*_t165 + 0.4e1*_t166 + _t266*_t63 - 0.56e2 / 0.27e2*_t46*_t48 + (0.224e3 / 0.9e1)*_t54*_t69 + na*(_hc3[0]*(_hc2[1]*_t268*_t3 + (0.1e1 / 0.216e3)*_hc2[4]*_t15*_t285 + (0.1820e4 / 0.243e3)*_t112*_t32*_t6 + (0.2e1 / 0.9e1)*_t127*_t229 + _t131*_t275 - 0.140e3 / 0.27e2*_t137*_t173 - _t182*_t3*_t72 - _t25*(-_hc1[9]*_t134 + (0.4e1 / 0.9e1)*_t1*_t129*_t2*_t21 + (0.28e2 / 0.27e2)*_t10*_t130*_t48*_t6*_t9 - _t138*_t171 - _t25*(_hc1[10]*_t128 + _hc1[12]*_t67 - _t25*(-_hc1[13]*_t71 - _hc1[14]*_t25) - _t287*_t71) - _t289*_t71) - _t267 + _t268*_t31 - _t269 + _t270 + _t271 - _t273 - _t276 + _t283 + _t284 + (0.14e2 / 0.9e1)*_t286*_t69 + (0.40e2 / 0.81e2)*_t59*_t68 - _t71*(-_hc1[6]*_t134 + (0.4e1 / 0.9e1)*_t1*_t130*_t2*_t21 + (0.28e2 / 0.27e2)*_t10*_t135*_t48*_t6*_t9 - _t138*_t174 - _t25*_t289 - _t71*(_hc1[3]*_t128 + _hc1[7]*_t67 - _t25*_t288 - _t71*(-_hc1[4]*_t71 - _hc1[8]*_t25)))) + _hc3[1]*_t155*_t274 + 0.4e1*_t150*_t65 + 0.2e1*_t155*_t96 + _t158*_t274 + _t161*_t278 + _t164*_t198 + _t164*_t201 + _t164*_t277 + _t201*_t60 + _t201*((0.1760e4 / 0.27e2)*_t13*_t14*_t15*_t59 - 0.160e3 / 0.9e1*_t163) + _t267 + _t269 - _t270 - _t271 + _t272*(_t30 * _t30 * _t30 * _t30) + _t273 + _t276 + _t277*_t60 + _t278*_t63 - _t283 - _t284 + _t40*((0.418880e6 / 0.729e3)*_t13*_t14*_t15/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.49280e5 / 0.243e3*_t153*_t27) + (_t60 * _t60)*_t95 + _t96*((0.1760e4 / 0.27e2)*_t152 - 0.49280e5 / 0.243e3*_t154));
  const double d4F_dna3_dgaa = (0.14e2 / 0.3e1)*_hc0[25]*_t59 - _t124*_t181 - _t125*_t184 + 0.3e1*_t188 + 0.3e1*_t189 + 0.3e1*_t190 + 0.6e1*_t191 - 0.110e3 / 0.27e2*_t192 - _t193*_t256 - _t198*_t294 - _t201*_t294 + _t203*_t28 + (0.1e1 / 0.3e1)*_t28*_t290 - _t291*_t292 + _t293*_t97 - 0.5e1 / 0.6e1*_t295 + (0.14e2 / 0.3e1)*_t37*_t48 + na*(_hc3[0]*((0.28e2 / 0.27e2)*_t11*_t175*_t69 - 0.70e2 / 0.81e2*_t120*_t78 + _t133*_t173*_t36 - 0.35e2 / 0.81e2*_t153*_t76 - _t170*_t286 + _t172*_t301 - _t25*(_hc1[10]*_t327 + _hc1[7]*_t326 - _t130*_t329 + _t171*_t328 - _t25*(-_hc1[10]*_t329 - _hc1[11]*_t168 - _hc1[13]*_t169) - _t330*_t71) + _t296 + _t297 + _t298 - _t299 - _t300 - _t302 + _t313 + _t321 + _t322 - _t325*_t36*_t83 - _t71*(_hc1[3]*_t326 + _hc1[7]*_t327 - _t135*_t329 + _t174*_t328 - _t25*_t330 - _t71*(-_hc1[3]*_t329 - _hc1[4]*_t168 - 0.1e1 / 0.24e2*_t12*_t331*_t82))) + _t114*_t155 + (0.1540e4 / 0.243e3)*_t153*_t41 + _t158*_t43 + _t161*_t317 + _t164*_t221 + 0.3e1*_t187*_t65 + _t193*_t307 + _t198*_t304 - _t199*_t306 - _t199*_t309 + _t208*_t293 + _t221*_t60 - _t294*_t323 - _t296 - _t297 - _t298 + _t299 + _t300 + _t302 - _t303*_t94 - _t303*_t97 + _t304*_t305 + _t307*_t308 - _t310*_t311 - _t310*_t312 - _t313 - _t314*_t315 - _t315*_t316 + _t317*_t63 - _t321 - _t322 - _t324*_t42);
  const double d4F_dna3_dta = _t193*_t332 + _t198*_t333 + (0.400e3 / 0.27e2)*_t204 - 0.100e3 / 0.9e1*_t205 - 0.100e3 / 0.9e1*_t207 + (0.20e2 / 0.3e1)*_t208*_t98 + _t308*_t332 + na*(_t100*_t324 - 0.4400e4 / 0.243e3*_t192 - _t193*_t337 - _t198*_t336 + _t206*_t306 + _t206*_t309 - 0.100e3 / 0.9e1*_t295 - _t305*_t336 - _t308*_t337 + _t311*_t338 + _t312*_t338 + _t314*_t339 + _t316*_t339 + _t323*_t333 + _t334*_t94 + _t334*_t97);
  const double d4F_dna2_dgaa2 = _t102*_t88 - _t106*_t167 + _t115*_t340 - 0.50e2 / 0.243e3*_t213 - 0.8e1 / 0.3e1*_t214*_t33 - _t217*_t3*_t47 + _t220*_t341 - _t221*_t343 + 0.2e1*_t225 + 0.2e1*_t238 + (0.25e2 / 0.648e3)*_t344 - 0.5e1 / 0.9e1*_t345 + na*(_hc3[0]*((0.7e1 / 0.108e3)*_hc1[2]*_t106*_t14*_t15*_t59 + (0.7e1 / 0.216e3)*_hc1[3]*_t227*_t262*_t36 + (0.1e1 / 0.216e3)*_hc1[7]*_t106*_t229*_t234*_t81*_t9 + (0.1e1 / 0.18e2)*_t10*_t101*_t21*_t73*_t9 - _t11*_t175*_t36*_t51 - _t231*_t232 - 0.7e1 / 0.54e2*_t233*_t48 - _t25*((0.1e1 / 0.48e2)*_hc1[10]*_t101*_t12*_t80*_t81 - _hc1[11]*_t349 + (0.1e1 / 0.18e2)*_hc1[6]*_t10*_t101*_t21*_t9 - _t235*_t347 - _t331*_t346) - _t352 - _t71*((0.1e1 / 0.18e2)*_hc1[2]*_t10*_t101*_t21*_t9 - _hc1[3]*_t106*_t347 - _hc1[4]*_t346*_t36 + (0.1e1 / 0.48e2)*_hc1[7]*_t101*_t12*_t80*_t81 - _hc1[8]*_t349)) + (0.475e3 / 0.729e3)*_t111/(na * na * na * na * na * na * na * POW_1_3(na)) + _t113*_t355 - 0.220e3 / 0.81e2*_t115*_t59 - _t116*_t354 + _t118*_t63 - _t220*_t353 - _t223*_t353 + _t224*_t60 + _t226*_t340 + 0.2e1*_t237*_t65 + _t312*_t360 - _t314*_t357 - _t316*_t357 + _t340*_t362 + _t341*_t359 - _t343*_t356 + _t352 + _t360*_t361);
  const double d4F_dna2_dgaa_dta = _t202*_t226 + _t202*_t362 - _t220*_t260 - _t223*_t260 + (0.325e3 / 0.243e3)*_t239 - 0.100e3 / 0.27e2*_t240 + na*(_t100*_t354 + (0.400e3 / 0.81e2)*_t115*_t28 - 0.100e3 / 0.27e2*_t12*_t362 - _t121*_t355 + _t16*_t202*_t356 - 0.2600e4 / 0.729e3*_t213 + _t220*_t363 - _t260*_t359 - _t312*_t364 + _t314*_t365 + _t316*_t365 + (0.325e3 / 0.243e3)*_t344 - 0.100e3 / 0.27e2*_t345 - _t361*_t364);
  const double d4F_dna2_dta2 = _t220*_t366 + _t223*_t366 - 0.2000e4 / 0.243e3*_t241 + na*(-_t220*_t367 - _t223*_t367 + (0.13000e5 / 0.729e3)*_t239 + _t242*_t355 + _t312*_t368 + _t359*_t366 + _t361*_t368);
  const double d4F_dna_dgaa3 = _t258 + na*(_hc3[0]*((0.1e1 / 0.192e3)*_hc1[7]*_t126*_t244*_t348 - 0.1e1 / 0.1152e4*_hc1[8]*_t101*_t285/(M_PI * M_PI * M_CBRTPI) - 0.1e1 / 0.864e3*_t106*_t212*_t369 - 0.1e1 / 0.32e2*_t12*_t243*_t83 - 0.1e1 / 0.12e2*_t21*_t243*_t32 + (0.1e1 / 0.24e2)*_t370*_t76 + _t375) + (0.10e2 / 0.9e1)*_hc3[1]*_t118*_t14*_t15*_t28 + _hc3[1]*_t250*_t30 + (0.25e2 / 0.432e3)*_hc3[2]*_t109*_t112*_t9*_t92 + (0.25e2 / 0.432e3)*_hc3[3]*_t109*_t112*_t30*_t43*_t9 + (0.125e3 / 0.1944e4)*_hc3[3]*_t18*_t251/pow(na, 0.9e1) - 0.25e2 / 0.81e2*_t212*_t257 - _t254*_t377 - _t254*_t379 - _t256*_t378 - _t294*_t380 - _t375);
  const double d4F_dna_dgaa2_dta = _t261 + na*(_t100*_t378 + _t206*_t380 - 0.875e3 / 0.1944e4*_t252*_t253 - _t255*_t335 + _t257*_t363 - _t260*_t382 - _t260*_t383 + _t377*_t381 + _t379*_t381);
  const double d4F_dna_dgaa_dta2 = _t264 + na*(-0.1000e4 / 0.243e3*_t120*_t257 + _t242*_t382 + _t242*_t383 + (0.250e3 / 0.81e2)*_t252*_t259 - _t263*_t377 - _t263*_t379);
  const double d4F_dna_dta3 = _t229*_t265 + na*(-0.5000e4 / 0.243e3*_t252*_t262 + _t377*_t384 + _t379*_t384);
  const double d4F_dgaa4 = na*(_hc3[0]*((0.1e1 / 0.2304e4)*_t112*_t244*_t369 - 0.1e1 / 0.64e2*_t126*_t228*_t243 - 0.5e1 / 0.32e2*_t32*_t385 + _t386 + (0.5e1 / 0.64e2)*_t387*_t76 - _t388 + _t390 - _t392) + (0.25e2 / 0.216e3)*_t112*_t393 - 0.125e3 / 0.3888e4*_t253*_t391 - _t342*_t394 - _t386 + _t388 + (0.625e3 / 0.559872e6)*_t389/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t390 + _t392);
  const double d4F_dgaa3_dta = na*(_t100*_t394 - 0.25e2 / 0.54e2*_t120*_t393 + (0.125e3 / 0.648e3)*_t259*_t391 - 0.625e3 / 0.69984e5*_t389/(na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double d4F_dgaa2_dta2 = na*(_t242*_t393 - 0.250e3 / 0.243e3*_t262*_t391 + (0.625e3 / 0.8748e4)*_t389/(na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double d4F_dgaa_dta3 = na*(_t384*_t391 - 0.1250e4 / 0.2187e4*_t389/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double d4F_dta4 = (0.10000e5 / 0.2187e4)*_t153*_t389;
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
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t5/POW_1_3(_t1);
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = sqrt(_t11);
  const double _t13 = _t10*_t12;
  const double _t14 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t15 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t16 = _t14*_t15;
  const double _t17 = (0.1e1 / 0.6e1)*_t16;
  const double _t18 = na*ta;
  const double _t19 = nb*tb;
  const double _t20 = _t18 + _t19 - 0.1e1 / 0.4e1*gab;
  const double _t21 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t22 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t23 = _t21 + _t22;
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t26 = _t2*_t25;
  const double _t27 = _t24*_t26;
  const double _t28 = (0.5e1 / 0.9e1)*_t27;
  const double _t30 = (0.1e1 / (_t1 * _t1));
  const double _t31 = M_CBRT2;
  const double _t32 = 2.363*_t31 - 2.363;
  const double _t34 = (_t7 * _t7);
  const double _t35 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t36 = (_t7 * _t7 * _t7 * _t7);
  const double _t37 = pow(_t1, -0.6e1);
  const double _t38 = pow(_t7, 0.6e1);
  const double _t39 = pow(_t1, -0.8e1);
  const double _t40 = pow(_t7, 0.8e1);
  const double _t41 = pow(_t1, -0.10e2);
  const double _t42 = pow(_t7, 0.10e2);
  const double _t43 = _t30*_t34 + _t35*_t36 + _t37*_t38 + _t39*_t40 + _t41*_t42 + 0.1e1;
  double _hc0[126];
  f_pbe(p, _t6, _t9, _t13, 0, 0, _hc0);
  double _hc1[5];
  f_zeta(p, _t9, _hc1);
  double _hc2[15];
  scan_H0(p, _t6, _t13*_t17, _hc2);
  double _hc3[5];
  scan_eclda0(p, _t6, _hc3);
  double _hc4[5];
  scan_f_alpha(p, _t20*_t28, _hc4);
  const double _t29 = _hc2[0] + _hc3[0];
  const double _t33 = -_hc1[0]*_t32 + 0.1e1;
  const double _t44 = -_hc0[0] + 0.4e1*_t29*_t30*_t33*_t43*na*nb;
  const double _t45 = _hc0[0] + _hc4[0]*_t44;
  const double zk = _t45;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t46 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t47 = _t12*_t46;
  const double _t48 = (0.4e1 / 0.3e1)*_t47;
  const double _t50 = _t10*_t4;
  const double _t51 = (0.1e1 / 0.6e1)*_t50;
  const double _t54 = -_t8;
  const double _t55 = _t30*_t7;
  const double _t56 = -_t54 - _t55;
  const double _t60 = 0.4e1*_t30;
  const double _t61 = _t43*_t60;
  const double _t62 = _t61*na;
  const double _t67 = 0.2e1*na;
  const double _t68 = 0.2e1*nb;
  const double _t69 = _t67 - _t68;
  const double _t70 = pow(_t7, 0.9e1);
  const double _t71 = 0.10e2*_t41*_t70;
  const double _t72 = pow(_t7, 0.7e1);
  const double _t73 = 0.8e1*_t39*_t72;
  const double _t74 = pow(_t7, 0.5e1);
  const double _t75 = 0.6e1*_t37*_t74;
  const double _t76 = (_t7 * _t7 * _t7);
  const double _t77 = 0.4e1*_t35*_t76;
  const double _t78 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t79 = 0.2e1*_t78;
  const double _t80 = pow(_t1, -0.5e1);
  const double _t81 = pow(_t1, -0.7e1);
  const double _t82 = pow(_t1, -0.9e1);
  const double _t83 = pow(_t1, -0.11e2);
  const double _t84 = _t34*_t79 + 0.4e1*_t36*_t80 + 0.6e1*_t38*_t81 + 0.8e1*_t40*_t82 + 0.10e2*_t42*_t83;
  const double _t85 = _t30*_t69 + _t71 + _t73 + _t75 + _t77 - _t84;
  const double _t87 = _t60*na;
  const double _t88 = 0.8e1*na;
  const double _t92 = _t16*_t47;
  const double _t93 = (0.2e1 / 0.9e1)*_t92;
  const double _t100 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t101 = (0.1e1 / (_t23 * _t23));
  const double _t102 = _t101*_t26;
  const double _t103 = (0.40e2 / 0.27e2)*_t102;
  const double _t104 = _t100*_t103;
  const double _t105 = -_t104*_t20 + (0.5e1 / 0.9e1)*_t2*_t24*_t25*ta;
  const double _t109 = -_t55 - _t8;
  const double _t113 = -_t69;
  const double _t114 = _t113*_t30 - _t71 - _t73 - _t75 - _t77 - _t84;
  const double _t119 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t120 = _t103*_t119;
  const double _t121 = -_t120*_t20 + (0.5e1 / 0.9e1)*_t2*_t24*_t25*tb;
  const double _t124 = (0.1e1 / (_t12));
  const double _t128 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t132 = (0.5e1 / 0.36e2)*_t27;
  const double _t135 = _t28*na;
  const double _t137 = _t28*nb;
  const double _t49 = _hc0[15]*_t48;
  const double _t52 = _hc0[70]*_t51;
  const double _t53 = -_t49 - _t52;
  const double _t57 = _hc0[35]*_t56;
  const double _t58 = _hc1[1]*_t32;
  const double _t59 = _t56*_t58;
  const double _t63 = _t29*_t62;
  const double _t64 = _t59*_t63;
  const double _t65 = _t29*_t33;
  const double _t66 = _t61*_t65;
  const double _t86 = _t65*_t85;
  const double _t89 = _t65*_t78;
  const double _t90 = _t43*_t89;
  const double _t91 = _t88*_t90;
  const double _t94 = -_hc2[1]*_t93 - _hc2[5]*_t51 - _hc3[1]*_t51;
  const double _t95 = _t33*_t94;
  const double _t96 = _t49 + _t52 + _t62*_t95*nb - _t91*nb;
  const double _t97 = _t66*nb + _t86*_t87*nb + _t96;
  const double _t98 = -_t57 - _t64*nb + _t97;
  const double _t99 = _hc4[0]*_t98;
  const double _t106 = _hc4[1]*_t44;
  const double _t107 = _t105*_t106;
  const double _t108 = _t107 + _t57 + _t99;
  const double _t110 = _hc0[35]*_t109;
  const double _t111 = _t109*_t58;
  const double _t112 = _t63*nb;
  const double _t115 = _t114*_t65*nb;
  const double _t116 = _t115*_t87 + _t66*na + _t96;
  const double _t117 = -_t110 - _t111*_t112 + _t116;
  const double _t118 = _hc4[0]*_t117;
  const double _t122 = _t106*_t121;
  const double _t123 = _t110 + _t118 + _t122;
  const double _t125 = _hc0[15]*_t10;
  const double _t126 = _t124*_t125;
  const double _t127 = (0.1e1 / 0.2e1)*_t126;
  const double _t129 = (0.1e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t33*_t43*na*nb - _t127;
  const double _t130 = _hc4[0]*_t129 + _t127;
  const double _t131 = _t1*_t130;
  const double _t133 = (0.2e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t33*_t43*na*nb - _t126;
  const double _t134 = _hc4[0]*_t133 - _t106*_t132 + _t126;
  const double _t136 = _t106*_t135;
  const double _t138 = _t106*_t137;
  const double dF_dna = _t1*(_t108 + _t53) + _t45;
  const double dF_dnb = _t1*(_t123 + _t53) + _t45;
  const double dF_dgaa = _t131;
  const double dF_dgab = _t1*_t134;
  const double dF_dgbb = _t131;
  const double dF_dta = _t1*_t136;
  const double dF_dtb = _t1*_t138;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t139 = 0.2e1*_t30;
  const double _t140 = _t7*_t79;
  const double _t141 = -_t139 + _t140;
  const double _t153 = _t12*_t128;
  const double _t154 = (0.28e2 / 0.9e1)*_t153;
  const double _t155 = _t4*_t46;
  const double _t156 = (0.2e1 / 0.9e1)*_t155;
  const double _t159 = 0.4e1*_t78;
  const double _t160 = 0.200e3*_t70*_t83;
  const double _t161 = 0.128e3*_t72*_t82;
  const double _t162 = 0.72e2*_t74*_t81;
  const double _t163 = 0.32e2*_t80;
  const double _t164 = _t163*_t76;
  const double _t165 = _t34*_t35;
  const double _t166 = _t36*_t37;
  const double _t167 = _t38*_t39;
  const double _t168 = pow(_t1, -0.12e2);
  const double _t169 = _t40*_t41;
  const double _t170 = _t139 + 0.18e2*_t165 + 0.50e2*_t166 + 0.98e2*_t167 + 0.110e3*_t168*_t42 + 0.162e3*_t169;
  const double _t171 = -_t160 - _t161 - _t162 - _t164 + _t170;
  const double _t172 = -_t159*_t69 + _t171;
  const double _t173 = 0.8e1*nb;
  const double _t174 = _t173*_t30;
  const double _t180 = _t30*_t88;
  const double _t187 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t188 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t191 = (0.14e2 / 0.27e2)*_t153;
  const double _t195 = 0.16e2*_t43;
  const double _t196 = _t195*_t78;
  const double _t204 = (_t56 * _t56);
  const double _t211 = (0.80e2 / 0.27e2)*_t102;
  const double _t212 = _t100*_t211;
  const double _t213 = _t212*ta;
  const double _t214 = (POW_1_3(na) * POW_1_3(na));
  const double _t215 = _t102*_t214;
  const double _t216 = (0.200e3 / 0.81e2)*_t215;
  const double _t217 = (na * na * na * POW_1_3(na));
  const double _t218 = (0.1e1 / (_t23 * _t23 * _t23));
  const double _t219 = (0.640e3 / 0.81e2)*_t2*_t20*_t217*_t218*_t25 - _t20*_t216 - _t213;
  const double _t221 = (_t105 * _t105);
  const double _t227 = (0.8e1 / 0.3e1)*_t47;
  const double _t228 = (0.1e1 / 0.3e1)*_t50;
  const double _t230 = _t139 + 0.6e1*_t165 + 0.10e2*_t166 + 0.14e2*_t167 - 0.110e3*_t168*_t42 + 0.18e2*_t169;
  const double _t231 = -_t113*_t79 - _t230 - _t69*_t79;
  const double _t232 = _t61*nb;
  const double _t234 = _t114*nb;
  const double _t235 = _t234*_t87;
  const double _t237 = _t87*nb;
  const double _t238 = _t237*_t85;
  const double _t240 = _t109*_t56;
  const double _t250 = _t88*nb;
  const double _t252 = _t250*_t80;
  const double _t256 = _t104*tb + _t120*ta;
  const double _t257 = (0.640e3 / 0.81e2)*_t100*_t119*_t2*_t20*_t218*_t25 - _t256;
  const double _t264 = _t139 + _t140;
  const double _t268 = _t160 + _t161 + _t162 + _t164 + _t170;
  const double _t269 = -_t113*_t159 + _t268;
  const double _t277 = (_t109 * _t109);
  const double _t282 = _t119*_t211;
  const double _t283 = _t282*tb;
  const double _t284 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t285 = _t102*_t284;
  const double _t286 = (0.200e3 / 0.81e2)*_t285;
  const double _t287 = (nb * nb * nb * POW_1_3(nb));
  const double _t288 = (0.640e3 / 0.81e2)*_t2*_t20*_t218*_t25*_t287 - _t20*_t286 - _t283;
  const double _t290 = (_t121 * _t121);
  const double _t297 = na*nb;
  const double _t298 = _t297*_t43;
  const double _t299 = (0.1e1 / 0.3e1)*_t298;
  const double _t301 = _t10*_t124;
  const double _t304 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t309 = (0.1e1 / 0.12e2)*_t4;
  const double _t310 = _t124*_t187;
  const double _t317 = _t85*na;
  const double _t319 = (0.1e1 / 0.18e2)*_t304;
  const double _t320 = M_CBRT3;
  const double _t321 = _t25*_t320;
  const double _t324 = (0.1e1 / (M_PI));
  const double _t325 = _t31*_t324;
  const double _t328 = _t124*_t46;
  const double _t332 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t344 = (0.1e1 / 0.6e1)*_t4;
  const double _t350 = (0.1e1 / 0.9e1)*_t304;
  const double _t377 = -0.5e1 / 0.9e1*_t2*_t24*_t25;
  const double _t378 = -_t103*_t21 - _t377;
  const double _t383 = _t120*na;
  const double _t385 = -_t103*_t22 - _t377;
  const double _t388 = pow(_t11, -0.3e1 / 0.2e1);
  const double _t391 = (0.1e1 / (_t11));
  const double _t392 = _t187*_t391;
  const double _t395 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t407 = (0.1e1 / 0.3e1)*_t388;
  const double _t418 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t419 = _t188*_t418;
  const double _t420 = _t101*_t419;
  const double _t421 = (0.25e2 / 0.1296e4)*_t420;
  const double _t423 = (0.5e1 / 0.18e2)*_t27;
  const double _t425 = (0.2e1 / 0.3e1)*_t388;
  const double _t434 = (0.25e2 / 0.324e3)*na;
  const double _t436 = (0.25e2 / 0.324e3)*nb;
  const double _t438 = (na * na);
  const double _t439 = (0.25e2 / 0.81e2)*_t438;
  const double _t441 = (0.25e2 / 0.81e2)*_t297;
  const double _t443 = (nb * nb);
  const double _t444 = (0.25e2 / 0.81e2)*_t443;
  const double _t142 = _hc0[35]*_t141;
  const double _t143 = (0.4e1 / 0.3e1)*_hc0[45];
  const double _t144 = (0.1e1 / 0.6e1)*_hc0[90]*_t50 + _t143*_t47;
  const double _t145 = _hc0[55]*_t56 - _t144;
  const double _t146 = _t145*_t56;
  const double _t147 = _hc0[25]*_t48 + _hc0[80]*_t51;
  const double _t148 = _hc0[45]*_t56 - _t147;
  const double _t149 = -_t148*_t48;
  const double _t150 = _hc0[105]*_t51 + _hc0[80]*_t48;
  const double _t151 = _hc0[90]*_t56 - _t150;
  const double _t152 = -_t151*_t51;
  const double _t157 = _hc0[15]*_t154 + _hc0[70]*_t156;
  const double _t158 = _t142 + _t146 + _t149 + _t152 + _t157;
  const double _t175 = _t29*_t43;
  const double _t176 = _t175*_t59;
  const double _t177 = _t141*_t58;
  const double _t178 = _t177*_t63;
  const double _t179 = _t29*_t85;
  const double _t181 = _t180*_t59;
  const double _t182 = _t179*_t181;
  const double _t183 = _t94*nb;
  const double _t184 = _t183*_t43;
  const double _t185 = -_hc2[6]*_t93 - _hc2[9]*_t51;
  const double _t186 = -_hc2[2]*_t93 - _hc2[6]*_t51;
  const double _t189 = _hc3[2]*_t15*_t188;
  const double _t190 = _hc2[1]*_t16;
  const double _t192 = _hc2[5]*_t156 + _hc3[1]*_t156 + (0.1e1 / 0.36e2)*_t187*_t189 + _t190*_t191;
  const double _t193 = -_t185*_t51 - _t186*_t93 + _t192;
  const double _t194 = _t95*nb;
  const double _t197 = _t194*_t196;
  const double _t198 = _t197*na - 0.24e2*_t29*_t33*_t35*_t43*na*nb;
  const double _t199 = -0.4e1*_t193*_t30*_t33*_t43*na*nb + _t198;
  const double _t200 = _t195*_t89;
  const double _t201 = _t85*_t89;
  const double _t202 = 0.16e2*_t201;
  const double _t203 = _t202*na;
  const double _t205 = _hc1[2]*_t32;
  const double _t206 = _t204*_t205;
  const double _t207 = _t206*_t63;
  const double _t208 = _t200*nb + _t203*nb + _t207*nb - 0.8e1*_t29*_t30*_t33*_t85*nb - 0.8e1*_t30*_t33*_t43*_t94*nb - 0.8e1*_t30*_t33*_t85*_t94*na*nb;
  const double _t209 = 0.16e2*_hc1[1]*_t29*_t32*_t43*_t56*_t78*na*nb - _t158 + 0.4e1*_t172*_t29*_t30*_t33*na*nb - _t174*_t176 - _t178*nb - _t181*_t184 - _t182*nb - _t199 - _t208;
  const double _t210 = _hc4[0]*_t209;
  const double _t220 = _t106*_t219;
  const double _t222 = _hc4[2]*_t44;
  const double _t223 = _t221*_t222;
  const double _t224 = _hc4[1]*_t105;
  const double _t225 = _t224*_t98;
  const double _t226 = _t210 + _t220 + _t223 + 0.2e1*_t225;
  const double _t229 = -_hc0[15]*_t227 - _hc0[70]*_t228;
  const double _t233 = _t111*_t29;
  const double _t236 = _t29*_t59;
  const double _t239 = _t183*_t62;
  const double _t241 = _t112*_t205;
  const double _t242 = _hc0[55]*_t109 - _t144;
  const double _t243 = _t242*_t56;
  const double _t244 = _hc0[35]*_t140;
  const double _t245 = _hc0[45]*_t109 - _t147;
  const double _t246 = _hc0[90]*_t109 - _t150;
  const double _t247 = _t157 - _t245*_t48 - _t246*_t51;
  const double _t248 = _t243 + _t244 + _t247;
  const double _t249 = _t114*_t89;
  const double _t251 = _t175*_t58;
  const double _t253 = -0.4e1*_t114*_t29*_t30*_t33*nb - 0.4e1*_t114*_t30*_t33*_t94*na*nb + _t173*_t90 + _t201*_t250 + _t249*_t250 + _t251*_t252*_t7 - 0.4e1*_t29*_t30*_t33*_t43 - 0.4e1*_t29*_t30*_t33*_t85*na - 0.4e1*_t30*_t33*_t43*_t94*na - 0.4e1*_t30*_t33*_t43*_t94*nb - 0.4e1*_t30*_t33*_t85*_t94*na*nb + _t91;
  const double _t254 = 0.8e1*_hc1[1]*_t109*_t29*_t32*_t43*_t78*na*nb + 0.8e1*_hc1[1]*_t29*_t32*_t43*_t56*_t78*na*nb - _t111*_t239 - _t199 + 0.4e1*_t231*_t29*_t30*_t33*na*nb - _t232*_t233 - _t233*_t238 - _t235*_t236 - _t239*_t59 - _t240*_t241 - _t248 - _t253 - _t64;
  const double _t255 = _hc4[0]*_t254;
  const double _t258 = _t106*_t257;
  const double _t259 = _t117*_t224;
  const double _t260 = _hc4[1]*_t121;
  const double _t261 = _t260*_t98;
  const double _t262 = _t105*_t222;
  const double _t263 = _t121*_t262;
  const double _t265 = _hc0[35]*_t264;
  const double _t266 = _t109*_t242;
  const double _t267 = _t247 + _t265 + _t266;
  const double _t270 = _t111*_t180;
  const double _t271 = _t29*_t58;
  const double _t272 = _t271*_t62;
  const double _t273 = _t272*nb;
  const double _t274 = _t180*_t233;
  const double _t275 = 0.16e2*_t249;
  const double _t276 = _t275*nb;
  const double _t278 = _t205*_t277;
  const double _t279 = _t112*_t278 - 0.8e1*_t114*_t29*_t30*_t33*na - 0.8e1*_t114*_t30*_t33*_t94*na*nb + _t200*na + _t276*na - 0.8e1*_t30*_t33*_t43*_t94*na;
  const double _t280 = 0.16e2*_hc1[1]*_t109*_t29*_t32*_t43*_t78*na*nb - _t175*_t270 - _t184*_t270 - _t199 - _t234*_t274 - _t264*_t273 - _t267 + 0.4e1*_t269*_t29*_t30*_t33*na*nb - _t279;
  const double _t281 = _hc4[0]*_t280;
  const double _t289 = _t106*_t288;
  const double _t291 = _t222*_t290;
  const double _t292 = 0.2e1*_t260;
  const double _t293 = _t117*_t292 + _t281 + _t289 + _t291;
  const double _t294 = _t124*_t190;
  const double _t295 = _t128*_t294;
  const double _t296 = _t295*_t59;
  const double _t300 = _hc0[45]*_t56;
  const double _t302 = _t300*_t301;
  const double _t303 = (0.1e1 / 0.2e1)*_t302;
  const double _t305 = _hc0[25]*_t304;
  const double _t306 = (0.2e1 / 0.3e1)*_t305;
  const double _t307 = _hc0[15]*_t46;
  const double _t308 = _t124*_t307;
  const double _t311 = _hc0[80]*_t310;
  const double _t312 = _t306 + (0.2e1 / 0.3e1)*_t308 + _t309*_t311;
  const double _t313 = -_t303 + _t312;
  const double _t314 = _t33*_t43;
  const double _t315 = (0.1e1 / 0.3e1)*_t314;
  const double _t316 = _t295*_t315;
  const double _t318 = (0.1e1 / 0.3e1)*_t295*_t33;
  const double _t322 = _hc2[2]*_t321;
  const double _t323 = _t319*_t322;
  const double _t326 = _hc2[6]*_t325;
  const double _t327 = _t310*_t326;
  const double _t329 = _t190*_t328;
  const double _t330 = -_t323 - 0.1e1 / 0.24e2*_t327 - 0.1e1 / 0.9e1*_t329;
  const double _t331 = _t33*_t330;
  const double _t333 = _t294*_t332;
  const double _t334 = _t314*_t333;
  const double _t335 = (0.2e1 / 0.3e1)*_t334;
  const double _t336 = -_t297*_t335 + _t331*_t62*nb;
  const double _t337 = _t316*nb + _t317*_t318*nb + _t336;
  const double _t338 = -_t296*_t299 + _t313 + _t337;
  const double _t339 = _t1*(_hc4[0]*_t338 + _hc4[1]*_t105*_t129 - _t313) + _t130;
  const double _t340 = (0.2e1 / 0.3e1)*_t295;
  const double _t341 = _t340*_t59;
  const double _t342 = (0.4e1 / 0.3e1)*_t305;
  const double _t343 = (0.4e1 / 0.3e1)*_t308;
  const double _t345 = _t311*_t344;
  const double _t346 = _t342 + _t343 + _t345;
  const double _t347 = -_t302 + _t346;
  const double _t348 = _t314*_t340;
  const double _t349 = _t33*_t340;
  const double _t351 = _t322*_t350;
  const double _t352 = -0.1e1 / 0.12e2*_t327 - 0.2e1 / 0.9e1*_t329 - _t351;
  const double _t353 = _t33*_t352;
  const double _t354 = (0.4e1 / 0.3e1)*_t334;
  const double _t355 = -_t297*_t354 + _t353*_t62*nb;
  const double _t356 = _t317*_t349*nb + _t348*nb + _t355;
  const double _t357 = -_t298*_t341 + _t347 + _t356;
  const double _t358 = _hc4[1]*_t98;
  const double _t359 = _t132*_t358;
  const double _t360 = _t132*_t262;
  const double _t361 = _t111*_t295;
  const double _t362 = _hc0[45]*_t109;
  const double _t363 = _t301*_t362;
  const double _t364 = (0.1e1 / 0.2e1)*_t363;
  const double _t365 = _t312 - _t364;
  const double _t366 = _t234*_t318*na + _t316*na + _t336;
  const double _t367 = -_t299*_t361 + _t365 + _t366;
  const double _t368 = _t1*(_hc4[0]*_t367 + _hc4[1]*_t121*_t129 - _t365) + _t130;
  const double _t369 = _t111*_t340;
  const double _t370 = _t346 - _t363;
  const double _t371 = _t234*_t349*na + _t348*na + _t355;
  const double _t372 = -_t298*_t369 + _t370 + _t371;
  const double _t373 = _hc4[1]*_t117;
  const double _t374 = _t132*_t373;
  const double _t375 = _t121*_t222;
  const double _t376 = _t132*_t375;
  const double _t379 = _t106*_t378;
  const double _t380 = _t135*_t262 + _t135*_t358 + _t379;
  const double _t381 = _t106*nb;
  const double _t382 = -_t104*_t381 + _t137*_t262 + _t137*_t358;
  const double _t384 = -_t106*_t383 + _t135*_t373 + _t135*_t375;
  const double _t386 = _t106*_t385;
  const double _t387 = _t137*_t373 + _t137*_t375 + _t386;
  const double _t389 = _t125*_t388;
  const double _t390 = (0.1e1 / 0.4e1)*_t389;
  const double _t393 = _hc0[25]*_t392;
  const double _t394 = (0.1e1 / 0.4e1)*_t393;
  const double _t396 = _t322*_t395;
  const double _t397 = _t391*_t396;
  const double _t398 = _t314*_t397;
  const double _t399 = (0.1e1 / 0.12e2)*_t398;
  const double _t400 = _t128*_t314;
  const double _t401 = _hc2[1]*_t17;
  const double _t402 = _t388*_t401;
  const double _t403 = _t400*_t402;
  const double _t404 = _t297*_t399 - _t297*_t403 + _t390 - _t394;
  const double _t405 = _hc4[0]*_t404 - _t390 + _t394;
  const double _t406 = _t1*_t405;
  const double _t408 = _t190*_t400;
  const double _t409 = _t407*_t408;
  const double _t410 = (0.1e1 / 0.6e1)*_t398;
  const double _t411 = (0.1e1 / 0.2e1)*_t389;
  const double _t412 = (0.1e1 / 0.2e1)*_t393;
  const double _t413 = _t411 - _t412;
  const double _t414 = -_t297*_t409 + _t297*_t410 + _t413;
  const double _t415 = _hc4[1]*_t129;
  const double _t416 = _t132*_t415;
  const double _t417 = _t1*(_hc4[0]*_t414 - _t413 - _t416);
  const double _t422 = _hc4[1]*_t133;
  const double _t424 = _t315*_t397;
  const double _t426 = _t408*_t425;
  const double _t427 = _t297*_t424 - _t297*_t426 + _t389 - _t393;
  const double _t428 = _hc4[0]*_t427 + _t222*_t421 - _t389 + _t393 - _t422*_t423;
  const double _t429 = _t135*_t415;
  const double _t430 = _t1*_t429;
  const double _t431 = _t137*_t415;
  const double _t432 = _t1*_t431;
  const double _t433 = _t222*_t420;
  const double _t435 = _t135*_t422 - _t433*_t434;
  const double _t437 = _t137*_t422 - _t433*_t436;
  const double _t440 = _t433*_t439;
  const double _t442 = _t433*_t441;
  const double _t445 = _t433*_t444;
  const double d2F_dna2 = _t1*(_t158 + _t226) + 0.2e1*_t107 + _t229 + 0.2e1*_t57 + 0.2e1*_t99;
  const double d2F_dna_dnb = _t1*(_t248 + _t255 + _t258 + _t259 + _t261 + _t263) + _t108 + _t123 + _t229;
  const double d2F_dnb2 = _t1*(_t267 + _t293) + 0.2e1*_t110 + 0.2e1*_t118 + 0.2e1*_t122 + _t229;
  const double d2F_dna_dgaa = _t339;
  const double d2F_dna_dgab = _t1*(_hc4[0]*_t357 + (0.10e2 / 0.27e2)*_hc4[1]*_t100*_t101*_t2*_t25*_t44 + _hc4[1]*_t105*_t133 - _t347 - _t359 - _t360) + _t134;
  const double d2F_dna_dgbb = _t339;
  const double d2F_dnb_dgaa = _t368;
  const double d2F_dnb_dgab = _t1*(_hc4[0]*_t372 + (0.10e2 / 0.27e2)*_hc4[1]*_t101*_t119*_t2*_t25*_t44 + _hc4[1]*_t121*_t133 - _t370 - _t374 - _t376) + _t134;
  const double d2F_dnb_dgbb = _t368;
  const double d2F_dna_dta = _t1*_t380 + _t136;
  const double d2F_dna_dtb = _t1*_t382 + _t138;
  const double d2F_dnb_dta = _t1*_t384 + _t136;
  const double d2F_dnb_dtb = _t1*_t387 + _t138;
  const double d2F_dgaa2 = _t406;
  const double d2F_dgaa_dgab = _t417;
  const double d2F_dgaa_dgbb = _t406;
  const double d2F_dgab2 = _t1*_t428;
  const double d2F_dgab_dgbb = _t417;
  const double d2F_dgbb2 = _t406;
  const double d2F_dgaa_dta = _t430;
  const double d2F_dgaa_dtb = _t432;
  const double d2F_dgab_dta = _t1*_t435;
  const double d2F_dgab_dtb = _t1*_t437;
  const double d2F_dgbb_dta = _t430;
  const double d2F_dgbb_dtb = _t432;
  const double d2F_dta2 = _t1*_t440;
  const double d2F_dta_dtb = _t1*_t442;
  const double d2F_dtb2 = _t1*_t445;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
#endif
#if _KMAX >= 3
  const double _t446 = 0.6e1*_t78;
  const double _t447 = 0.6e1*_t35;
  const double _t448 = _t447*_t7;
  const double _t449 = _t446 - _t448;
  const double _t460 = 0.2e1*_t141;
  const double _t477 = (0.280e3 / 0.27e2)*_t332;
  const double _t479 = (0.14e2 / 0.27e2)*_t128;
  const double _t481 = (0.56e2 / 0.9e1)*_t153;
  const double _t482 = (0.4e1 / 0.9e1)*_t155;
  const double _t489 = _t168*_t70;
  const double _t490 = 0.3300e4*_t489;
  const double _t491 = _t41*_t72;
  const double _t492 = 0.2448e4*_t491;
  const double _t493 = _t39*_t74;
  const double _t494 = 0.1092e4*_t493;
  const double _t495 = _t37*_t76;
  const double _t496 = 0.360e3*_t495;
  const double _t497 = 0.12e2*_t78;
  const double _t498 = _t34*_t80;
  const double _t499 = _t36*_t81;
  const double _t500 = pow(_t1, -0.13e2);
  const double _t501 = 0.1320e4*_t42*_t500;
  const double _t502 = _t38*_t82;
  const double _t503 = _t40*_t83;
  const double _t504 = _t497 + 0.168e3*_t498 + 0.660e3*_t499 + _t501 + 0.1680e4*_t502 + 0.3420e4*_t503;
  const double _t505 = 0.30e2*_t35*_t69 + _t490 + _t492 + _t494 + _t496 - _t504;
  const double _t506 = _t172*nb;
  const double _t509 = _t78*nb;
  const double _t510 = 0.48e2*_t509;
  const double _t513 = 0.12e2*_t30;
  const double _t523 = (_t56 * _t56 * _t56);
  const double _t527 = _t513*na;
  const double _t528 = _t506*_t527;
  const double _t541 = 0.72e2*_t35;
  const double _t542 = _t541*na;
  const double _t543 = _t542*nb;
  const double _t544 = _t159*_t7;
  const double _t545 = _t544 - _t60;
  const double _t546 = _t545*_t56;
  const double _t547 = _t141*_t56;
  const double _t549 = _t4*_t479;
  const double _t550 = _t12*_t332;
  const double _t551 = (0.140e3 / 0.81e2)*_t550;
  const double _t552 = _t16*_t191;
  const double _t568 = _t215*ta;
  const double _t569 = (0.1e1 / (POW_1_3(na)));
  const double _t570 = _t102*_t569;
  const double _t571 = (0.400e3 / 0.243e3)*_t20;
  const double _t572 = (na * na * POW_1_3(na));
  const double _t573 = pow(na, 0.5e1);
  const double _t574 = (0.1e1 / (_t23 * _t23 * _t23 * _t23));
  const double _t575 = _t26*_t574;
  const double _t576 = (0.5120e4 / 0.81e2)*_t575;
  const double _t577 = _t20*_t576;
  const double _t578 = (0.3200e4 / 0.81e2)*_t2*_t20*_t218*_t25*_t572 + (0.640e3 / 0.27e2)*_t2*_t217*_t218*_t25*ta - 0.200e3 / 0.27e2*_t568 - _t570*_t571 - _t573*_t577;
  const double _t580 = (_t105 * _t105 * _t105);
  const double _t586 = -_t30*_t7;
  const double _t587 = _t586 + _t8;
  const double _t592 = (0.160e3 / 0.27e2)*_t102;
  const double _t593 = _t100*ta;
  const double _t594 = _t592*_t593;
  const double _t595 = (0.400e3 / 0.81e2)*_t20;
  const double _t596 = (0.1280e4 / 0.81e2)*_t2*_t20*_t217*_t218*_t25 - _t215*_t595 - _t594;
  const double _t600 = 0.4e1*_t47;
  const double _t601 = _t10*_t5;
  const double _t602 = (0.28e2 / 0.3e1)*_t153;
  const double _t603 = (0.2e1 / 0.3e1)*_t46;
  const double _t606 = 0.144e3*_t491;
  const double _t607 = 0.84e2*_t493;
  const double _t608 = 0.40e2*_t495;
  const double _t609 = 0.12e2*_t35;
  const double _t610 = 0.18e2*_t35;
  const double _t611 = 0.1100e4*_t489;
  const double _t612 = _t159 + 0.24e2*_t498 + 0.60e2*_t499 - _t501 + 0.112e3*_t502 + 0.180e3*_t503;
  const double _t613 = _t113*_t610 - _t606 - _t607 - _t608 + _t609*_t69 + _t611 + _t612;
  const double _t618 = 0.16e2*na;
  const double _t619 = 0.32e2*_t509;
  const double _t624 = _t195*nb;
  const double _t626 = _t506*_t87;
  const double _t628 = -_t448 + 0.2e1*_t78;
  const double _t629 = _t628*nb;
  const double _t632 = _t231*nb;
  const double _t639 = 0.16e2*nb;
  const double _t640 = _t317*_t639;
  const double _t641 = 0.24e2*_t35;
  const double _t642 = _t641*na*nb;
  const double _t644 = 0.48e2*_t35;
  const double _t647 = _t54 + _t586;
  const double _t648 = _t204*_t647;
  const double _t655 = _t297*_t80;
  const double _t673 = 0.16e2*_t231;
  const double _t674 = _t673*na;
  const double _t683 = _t218*_t26;
  const double _t684 = (0.640e3 / 0.81e2)*_t683;
  const double _t685 = _t217*_t684;
  const double _t686 = (0.1280e4 / 0.81e2)*_t683;
  const double _t687 = _t20*_t683;
  const double _t688 = _t119*_t687;
  const double _t689 = _t119*_t217;
  const double _t690 = _t119*_t593*_t686 + (0.3200e4 / 0.243e3)*_t214*_t688 - _t216*tb - _t577*_t689 + _t685*tb;
  const double _t699 = (0.1280e4 / 0.81e2)*_t100*_t119*_t2*_t20*_t218*_t25 - _t212*tb - _t282*ta;
  const double _t702 = _t102*(-0.40e2 / 0.27e2*_t18 - 0.40e2 / 0.27e2*_t19 + (0.10e2 / 0.27e2)*gab);
  const double _t703 = _t119*_t702 + _t28*tb;
  const double _t710 = _t447*_t69 + _t606 + _t607 + _t608 - _t611 + _t612;
  const double _t712 = _t509*_t618;
  const double _t713 = 0.32e2*na;
  const double _t716 = _t195*na;
  const double _t717 = _t237*_t269;
  const double _t720 = _t114*na;
  const double _t722 = _t264*_t56;
  const double _t723 = _t277*_t587;
  const double _t725 = _t109*_t7;
  const double _t735 = _t287*_t684;
  const double _t736 = _t119*tb;
  const double _t737 = _t100*_t736;
  const double _t738 = _t284*_t687;
  const double _t739 = _t100*_t738;
  const double _t740 = _t100*_t287;
  const double _t741 = -_t286*ta - _t577*_t740 + _t686*_t737 + _t735*ta + (0.3200e4 / 0.243e3)*_t739;
  const double _t749 = _t100*_t702 + _t28*ta;
  const double _t755 = -_t446 - _t448;
  const double _t762 = 0.30e2*_t113*_t35 - _t490 - _t492 - _t494 - _t496 - _t504;
  const double _t769 = 0.24e2*_t114;
  const double _t775 = (_t109 * _t109 * _t109);
  const double _t777 = _t269*_t513;
  const double _t778 = _t297*_t777;
  const double _t779 = _t234*_t527;
  const double _t781 = _t264*_t513;
  const double _t786 = _t544 + _t60;
  const double _t789 = _t285*tb;
  const double _t790 = (0.1e1 / (POW_1_3(nb)));
  const double _t791 = _t102*_t790;
  const double _t792 = (nb * nb * POW_1_3(nb));
  const double _t793 = pow(nb, 0.5e1);
  const double _t794 = (0.3200e4 / 0.81e2)*_t2*_t20*_t218*_t25*_t792 + (0.640e3 / 0.27e2)*_t2*_t218*_t25*_t287*tb - _t571*_t791 - _t577*_t793 - 0.200e3 / 0.27e2*_t789;
  const double _t796 = (_t121 * _t121 * _t121);
  const double _t801 = _t592*_t736;
  const double _t802 = (0.1280e4 / 0.81e2)*_t2*_t20*_t218*_t25*_t287 - _t285*_t595 - _t801;
  const double _t807 = (0.2e1 / 0.3e1)*_t304;
  const double _t810 = _t309*_t310;
  const double _t815 = _t124*_t603;
  const double _t828 = (0.14e2 / 0.9e1)*_t128;
  const double _t830 = _t124*_t4;
  const double _t831 = _t350*_t830;
  const double _t839 = _t317*nb;
  const double _t841 = (0.7e1 / 0.27e2)*_t128;
  const double _t843 = (0.1e1 / 0.9e1)*_t328;
  const double _t844 = _t319*_t321;
  const double _t846 = _t310*_t325;
  const double _t847 = (0.1e1 / 0.24e2)*_t846;
  const double _t854 = _t196*na;
  const double _t856 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t871 = (0.4e1 / 0.3e1)*_t304;
  const double _t873 = _t310*_t344;
  const double _t878 = (0.4e1 / 0.3e1)*_t328;
  const double _t888 = (0.28e2 / 0.9e1)*_t128;
  const double _t889 = _t304*_t830;
  const double _t902 = (0.2e1 / 0.9e1)*_t328;
  const double _t903 = _t321*_t350;
  const double _t905 = (0.1e1 / 0.12e2)*_t846;
  const double _t914 = (0.160e3 / 0.81e2)*_t683;
  const double _t915 = (0.50e2 / 0.81e2)*_t101*_t2*_t214*_t25 - _t217*_t914;
  const double _t922 = _t100*_t102;
  const double _t923 = (0.20e2 / 0.27e2)*_t922;
  const double _t927 = (0.1e1 / 0.3e1)*_t4;
  const double _t931 = _t62*nb;
  const double _t933 = _t234*na;
  const double _t941 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t963 = _t102*_t119;
  const double _t986 = (0.10e2 / 0.27e2)*_t922;
  const double _t987 = (0.10e2 / 0.27e2)*_t963;
  const double _t988 = _t100*_t119;
  const double _t989 = _t914*_t988;
  const double _t1010 = (0.50e2 / 0.81e2)*_t101*_t2*_t25*_t284 - _t287*_t914;
  const double _t1016 = (0.20e2 / 0.27e2)*_t963;
  const double _t1018 = (0.10e2 / 0.9e1)*_t27;
  const double _t1019 = _t1018*na;
  const double _t1021 = (0.440e3 / 0.81e2)*_t102;
  const double _t1022 = (na * na * na * na * POW_1_3(na));
  const double _t1023 = -_t100*_t1021 + _t1022*_t684;
  const double _t1025 = -0.10e2 / 0.9e1*_t2*_t24*_t25;
  const double _t1026 = -_t1025 - _t21*_t211;
  const double _t1033 = _t1018*nb;
  const double _t1034 = -_t216*nb + _t685*nb;
  const double _t1036 = _t212*nb;
  const double _t1039 = _t119*_t21;
  const double _t1040 = _t1039*_t684 - _t120;
  const double _t1046 = _t100*_t22;
  const double _t1047 = -_t104 + _t1046*_t684;
  const double _t1049 = _t104*nb;
  const double _t1053 = _t282*na;
  const double _t1055 = -_t286*na + _t735*na;
  const double _t1059 = (nb * nb * nb * nb * POW_1_3(nb));
  const double _t1060 = -_t1021*_t119 + _t1059*_t684;
  const double _t1062 = -_t1025 - _t211*_t22;
  const double _t1065 = _t10*_t388;
  const double _t1066 = (0.1e1 / 0.4e1)*_t1065;
  const double _t1084 = _t124*_t80;
  const double _t1085 = (0.1e1 / (M_PI * M_PI));
  const double _t1088 = (0.1e1 / 0.36e2)*_t304;
  const double _t1090 = _t35*_t391;
  const double _t1091 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t1092 = _t1090*_t1091*_t14*_t31;
  const double _t1098 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1099 = _t1098*_t391;
  const double _t1112 = (0.1e1 / 0.2e1)*_t1065;
  const double _t1176 = (0.1e1 / 0.2e1)*_t392;
  const double _t1248 = _t121*_t420;
  const double _t1259 = _t21*nb;
  const double _t1266 = _t119*_t438;
  const double _t1271 = _t22*na;
  const double _t1274 = pow(_t11, -0.5e1 / 0.2e1);
  const double _t1275 = (0.1e1 / (_t11 * _t11));
  const double _t1280 = _t1275*_t187;
  const double _t1287 = (0.1e1 / 0.2e1)*_t301;
  const double _t1308 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t1309 = _t1308*_t218;
  const double _t1310 = (0.125e3 / 0.7776e4)*_t1309;
  const double _t1312 = (0.5e1 / 0.12e2)*_t27;
  const double _t1328 = (0.125e3 / 0.1944e4)*_t1309;
  const double _t1331 = (0.25e2 / 0.162e3)*na;
  const double _t1333 = (0.25e2 / 0.162e3)*nb;
  const double _t1344 = (0.125e3 / 0.486e3)*_t1309;
  const double _t1346 = _t1344*_t297;
  const double _t1348 = _t1344*_t443;
  const double _t1350 = (na * na * na);
  const double _t1351 = (0.250e3 / 0.243e3)*_t1309;
  const double _t1352 = _t1350*_t1351;
  const double _t1354 = _t1351*nb;
  const double _t1356 = _t1351*_t443;
  const double _t1357 = _t1356*na;
  const double _t1359 = (nb * nb * nb);
  const double _t1360 = _t1351*_t1359;
  const double _t450 = _hc0[35]*_t449;
  const double _t451 = _hc0[100]*_t51 + _hc0[61]*_t48;
  const double _t452 = _hc0[65]*_t56 - _t451;
  const double _t453 = _hc0[51]*_t48 + _hc0[96]*_t51;
  const double _t454 = _hc0[61]*_t56 - _t453;
  const double _t455 = _hc0[115]*_t51 + _hc0[96]*_t48;
  const double _t456 = _hc0[100]*_t56 - _t455;
  const double _t457 = _hc0[45]*_t154 + _hc0[90]*_t156;
  const double _t458 = _hc0[55]*_t141 + _t452*_t56 - _t454*_t48 - _t456*_t51 + _t457;
  const double _t459 = _t458*_t56;
  const double _t461 = _t145*_t460;
  const double _t462 = _hc0[45]*_t141;
  const double _t463 = _hc0[31]*_t48 + _hc0[86]*_t51;
  const double _t464 = _hc0[51]*_t56 - _t463;
  const double _t465 = _hc0[111]*_t51 + _hc0[86]*_t48;
  const double _t466 = _hc0[96]*_t56 - _t465;
  const double _t467 = (0.2e1 / 0.9e1)*_hc0[80];
  const double _t468 = _hc0[25]*_t154 + _t155*_t467;
  const double _t469 = _t454*_t56 + _t462 - _t464*_t48 - _t466*_t51 + _t468;
  const double _t470 = -_t469*_t48;
  const double _t471 = _hc0[111]*_t48 + _hc0[120]*_t51;
  const double _t472 = _hc0[115]*_t56 - _t471;
  const double _t473 = _hc0[105]*_t156 + _hc0[80]*_t154;
  const double _t474 = _hc0[90]*_t141 + _t456*_t56 - _t466*_t48 - _t472*_t51 + _t473;
  const double _t475 = -_t474*_t51;
  const double _t476 = _hc0[15]*_t12;
  const double _t478 = _hc0[70]*_t4;
  const double _t480 = -_t476*_t477 - _t478*_t479;
  const double _t483 = _t148*_t481 + _t151*_t482;
  const double _t484 = _t450 + _t459 + _t461 + _t470 + _t475 + _t480 + _t483;
  const double _t485 = 0.48e2*_t201;
  const double _t486 = _t314*_t94;
  const double _t487 = _t486*_t78;
  const double _t488 = 0.48e2*_t487;
  const double _t507 = 0.24e2*_t89;
  const double _t508 = _t506*_t507;
  const double _t511 = _t85*_t94;
  const double _t512 = _t33*_t511;
  const double _t514 = _t175*_t513;
  const double _t515 = _t177*_t514;
  const double _t516 = _t205*_t514;
  const double _t517 = _t204*_t516;
  const double _t518 = _t30*_t59;
  const double _t519 = 0.24e2*_t518;
  const double _t520 = _t179*_t519;
  const double _t521 = _t271*_t449;
  const double _t522 = _t521*_t62;
  const double _t524 = _hc1[3]*_t32;
  const double _t525 = _t523*_t524;
  const double _t526 = _t525*_t63;
  const double _t529 = _t177*nb;
  const double _t530 = _t29*_t317;
  const double _t531 = _t513*_t530;
  const double _t532 = _t193*_t43;
  const double _t533 = _t297*_t532;
  const double _t534 = _t513*_t59;
  const double _t535 = _t177*_t513;
  const double _t536 = _t43*_t94;
  const double _t537 = _t297*_t536;
  const double _t538 = _t206*nb;
  const double _t539 = _t206*_t513;
  const double _t540 = _t297*_t511;
  const double _t548 = _hc3[3]*_t324;
  const double _t553 = -_hc2[10]*_t93 - _hc2[12]*_t51;
  const double _t554 = -_hc2[10]*_t51 - _hc2[7]*_t93;
  const double _t555 = _hc2[6]*_t552 + _hc2[9]*_t156 - _t51*_t553 - _t554*_t93;
  const double _t556 = -_hc2[3]*_t93 - _hc2[7]*_t51;
  const double _t557 = _hc2[2]*_t552 + _hc2[6]*_t156 - _t51*_t554 - _t556*_t93;
  const double _t558 = -_hc2[5]*_t549 - _hc3[1]*_t549 + (0.28e2 / 0.27e2)*_t12*_t128*_t14*_t15*_t186 + (0.4e1 / 0.9e1)*_t185*_t2*_t3*_t46 - _t189*_t350 - _t190*_t551 - 0.1e1 / 0.36e2*_t35*_t548 - _t51*_t555 - _t557*_t93;
  const double _t559 = _t193*_t314;
  const double _t560 = _t509*_t559;
  const double _t561 = 0.24e2*_t560;
  const double _t562 = _t43*_t65;
  const double _t563 = _t562*_t80*nb;
  const double _t564 = 0.96e2*_t563;
  const double _t565 = -0.4e1*_t30*_t33*_t43*_t558*na*nb - 0.72e2*_t33*_t35*_t43*_t94*na*nb + _t561*na + _t564*na;
  const double _t566 = 0.24e2*_hc1[1]*_t141*_t29*_t32*_t43*_t78*na*nb + 0.48e2*_hc1[1]*_t29*_t32*_t43*_t56*_t78*nb + 0.48e2*_hc1[1]*_t29*_t32*_t56*_t78*_t85*na*nb + 0.48e2*_hc1[1]*_t32*_t43*_t56*_t78*_t94*na*nb + 0.24e2*_hc1[2]*_t204*_t29*_t32*_t43*_t78*na*nb + 0.12e2*_t172*_t29*_t30*_t33*nb + 0.12e2*_t172*_t30*_t33*_t94*na*nb - _t176*_t543 - _t184*_t519 + 0.12e2*_t193*_t30*_t33*_t43*nb + 0.12e2*_t193*_t30*_t33*_t85*na*nb - _t236*_t528 - _t241*_t546 - _t241*_t547 + 0.4e1*_t29*_t30*_t33*_t505*na*nb + 0.72e2*_t29*_t33*_t35*_t43*nb + 0.72e2*_t29*_t33*_t35*_t85*na*nb + 0.24e2*_t30*_t33*_t85*_t94*nb - _t484 - _t485*nb - _t488*nb - _t508*na - _t510*_t512*na - _t515*nb - _t517*nb - _t519*_t540 - _t520*nb - _t522*nb - _t526*nb - _t529*_t531 - _t531*_t538 - _t533*_t534 - _t535*_t537 - _t537*_t539 - _t565;
  const double _t567 = _hc4[0]*_t566;
  const double _t579 = _t106*_t578;
  const double _t581 = _hc4[3]*_t44;
  const double _t582 = _t580*_t581;
  const double _t583 = _t209*_t224;
  const double _t584 = _hc4[1]*_t219;
  const double _t585 = _t584*_t98;
  const double _t588 = _t272*_t587;
  const double _t589 = -_hc0[35]*_t587 - _t588*nb + _t97;
  const double _t590 = _hc4[2]*_t221;
  const double _t591 = _t589*_t590;
  const double _t597 = _t262*_t596;
  const double _t598 = _t219*_t262;
  const double _t599 = _t567 + _t579 + _t582 + 0.3e1*_t583 + 0.3e1*_t585 + 0.3e1*_t591 + _t597 + _t598;
  const double _t604 = _hc0[15]*_t602 + _t478*_t603;
  const double _t605 = 0.32e2*_t487;
  const double _t614 = 0.8e1*_t175*_t30;
  const double _t615 = _t114*_t94;
  const double _t616 = _t33*_t615;
  const double _t617 = _t509*_t616;
  const double _t620 = _t512*_t619;
  const double _t621 = _t114*_t29;
  const double _t622 = _t174*_t59;
  const double _t623 = _t111*_t174;
  const double _t625 = _t271*_t80;
  const double _t627 = _t235*_t29;
  const double _t630 = _t193*nb;
  const double _t631 = _t62*_t630;
  const double _t633 = _t29*_t632;
  const double _t634 = _t511*nb;
  const double _t635 = _t43*_t630;
  const double _t636 = _t175*_t205;
  const double _t637 = _t240*_t636;
  const double _t638 = _t625*_t7;
  const double _t643 = _t111*_t175;
  const double _t645 = _t176*_t644;
  const double _t646 = _t109*_t241;
  const double _t649 = _t112*_t524;
  const double _t650 = _t179*nb;
  const double _t651 = _t205*_t240;
  const double _t652 = _t180*_t651;
  const double _t653 = _t205*_t29;
  const double _t654 = _t195*_t653;
  const double _t656 = _t654*_t655;
  const double _t657 = _hc0[35]*_t628;
  const double _t658 = _hc0[65]*_t109 - _t451;
  const double _t659 = _hc0[61]*_t109 - _t453;
  const double _t660 = _hc0[100]*_t109 - _t455;
  const double _t661 = _t457 - _t48*_t659 - _t51*_t660;
  const double _t662 = _hc0[55]*_t140 + _t56*_t658 + _t661;
  const double _t663 = _t56*_t662;
  const double _t664 = _t141*_t242;
  const double _t665 = _hc0[51]*_t109 - _t463;
  const double _t666 = _hc0[96]*_t109 - _t465;
  const double _t667 = _t468 - _t48*_t665 - _t51*_t666;
  const double _t668 = _hc0[45]*_t140 + _t56*_t659 + _t667;
  const double _t669 = _hc0[115]*_t109 - _t471;
  const double _t670 = _t473 - _t48*_t666 - _t51*_t669;
  const double _t671 = _hc0[90]*_t140 + _t56*_t660 + _t670;
  const double _t672 = _t140*_t145 + _t148*_t154 + _t151*_t156 + _t154*_t245 + _t156*_t246 - _t48*_t668 + _t480 - _t51*_t671 + _t657 + _t663 + _t664;
  const double _t675 = _t89*nb;
  const double _t676 = _t615*nb;
  const double _t677 = _t195*_t94;
  const double _t678 = _t297*_t677;
  const double _t679 = _t58*_t678;
  const double _t680 = -0.16e2*_hc1[1]*_t109*_t29*_t32*_t43*_t78*nb - 0.16e2*_hc1[1]*_t109*_t29*_t32*_t78*_t85*na*nb - 0.16e2*_hc1[1]*_t114*_t29*_t32*_t56*_t78*na*nb - 0.16e2*_hc1[1]*_t29*_t32*_t43*_t56*_t78*na - 0.16e2*_hc1[2]*_t109*_t29*_t32*_t43*_t56*_t78*na*nb - 0.8e1*_t114*_t30*_t33*_t94*nb + _t181*_t536 + _t181*_t676 + _t184*_t652 + _t200 + _t203 - 0.8e1*_t231*_t30*_t33*_t94*na*nb + _t270*_t634 + _t276 - 0.8e1*_t30*_t33*_t43*_t94 - 0.8e1*_t30*_t33*_t85*_t94*na + _t536*_t623 + _t565 + _t674*_t675 + _t679*_t7*_t80;
  const double _t681 = 0.16e2*_hc1[1]*_t109*_t32*_t43*_t78*_t94*na*nb + 0.8e1*_hc1[1]*_t141*_t29*_t32*_t43*_t78*na*nb + 0.32e2*_hc1[1]*_t29*_t32*_t37*_t43*_t7*na*nb + 0.16e2*_hc1[1]*_t29*_t32*_t43*_t56*_t78*nb + 0.16e2*_hc1[1]*_t29*_t32*_t56*_t78*_t85*na*nb + 0.32e2*_hc1[1]*_t32*_t43*_t56*_t78*_t94*na*nb + 0.8e1*_hc1[2]*_t204*_t29*_t32*_t43*_t78*na*nb - _t111*_t631 + 0.4e1*_t114*_t193*_t30*_t33*na*nb + 0.24e2*_t114*_t29*_t33*_t35*na*nb - _t141*_t646 + 0.4e1*_t172*_t29*_t30*_t33*na + 0.4e1*_t172*_t30*_t33*_t94*na*nb - _t174*_t637 - _t177*_t239 - _t177*_t627 - _t178 - _t179*_t623 - _t181*_t633 - _t181*_t634 - _t181*_t635 - _t182 + 0.4e1*_t193*_t30*_t33*_t43*na + 0.8e1*_t193*_t30*_t33*_t43*nb + 0.8e1*_t193*_t30*_t33*_t85*na*nb - _t196*_t95*na - _t202*nb - _t206*_t239 - _t206*_t627 - _t207 + 0.8e1*_t231*_t29*_t30*_t33*nb - _t233*_t626 - _t272*_t629 + 0.4e1*_t29*_t30*_t33*_t613*na*nb + 0.8e1*_t29*_t30*_t33*_t85 + 0.24e2*_t29*_t33*_t35*_t43*na + 0.48e2*_t29*_t33*_t35*_t43*nb + 0.48e2*_t29*_t33*_t35*_t85*na*nb - _t297*_t645 + 0.8e1*_t30*_t33*_t85*_t94*nb - _t506*_t88*_t89 - _t536*_t622 - _t56*_t656*_t7 - _t59*_t614 - _t605*nb - _t617*_t618 - _t620*na - _t621*_t622 - _t624*_t625*_t7 - _t638*_t640 - _t642*_t643 - _t648*_t649 - _t650*_t652 - _t672 - _t680;
  const double _t682 = _hc4[0]*_t681;
  const double _t691 = _t106*_t690;
  const double _t692 = _t209*_t260;
  const double _t693 = _t117*_t584;
  const double _t694 = -_hc0[35]*_t647 + _t116 - _t273*_t647;
  const double _t695 = _t590*_t694;
  const double _t696 = 0.2e1*_t224;
  const double _t697 = _hc4[1]*_t257;
  const double _t698 = 0.2e1*_t697;
  const double _t700 = _t262*_t699;
  const double _t701 = _t219*_t375;
  const double _t704 = _t221*_t581;
  const double _t705 = _t703*_t704;
  const double _t706 = _hc4[2]*_t105;
  const double _t707 = _t121*_t706;
  const double _t708 = _t707*_t98;
  const double _t709 = _hc0[35]*_t544 + 0.2e1*_t243 + 0.2e1*_t255 + 0.2e1*_t258 + 0.2e1*_t259 + 0.2e1*_t261 + 0.2e1*_t263;
  const double _t711 = _t269*_t89;
  const double _t714 = _t232*_t271;
  const double _t715 = _t277*_t653;
  const double _t718 = _t264*_t271;
  const double _t719 = _t264*_t58;
  const double _t721 = _t638*_t720;
  const double _t724 = _t240*_t653;
  const double _t726 = _hc0[55]*_t264 + _t109*_t658 + _t661;
  const double _t727 = _t56*_t726;
  const double _t728 = _hc0[45]*_t264;
  const double _t729 = _t109*_t659 + _t667 + _t728;
  const double _t730 = _hc0[90]*_t264 + _t109*_t660 + _t670;
  const double _t731 = _t245*_t481 + _t246*_t482 - _t48*_t729 + _t480 - _t51*_t730;
  const double _t732 = -_hc0[35]*_t448 - _hc0[35]*_t79 + _t242*_t544 + _t727 + _t731;
  const double _t733 = 0.16e2*_hc1[1]*_t109*_t114*_t29*_t32*_t78*na*nb + 0.16e2*_hc1[1]*_t109*_t29*_t32*_t43*_t78*na + 0.32e2*_hc1[1]*_t109*_t32*_t43*_t78*_t94*na*nb + 0.8e1*_hc1[1]*_t264*_t29*_t32*_t43*_t78*na*nb + 0.56e2*_hc1[1]*_t29*_t32*_t37*_t43*_t7*na*nb + 0.8e1*_hc1[1]*_t29*_t32*_t43*_t80*na*nb + 0.16e2*_hc1[1]*_t32*_t43*_t56*_t78*_t94*na*nb + 0.8e1*_hc1[2]*_t277*_t29*_t32*_t43*_t78*na*nb - _t111*_t614 + 0.8e1*_t114*_t193*_t30*_t33*na*nb + 0.8e1*_t114*_t29*_t30*_t33 + 0.48e2*_t114*_t29*_t33*_t35*na*nb + 0.8e1*_t114*_t30*_t33*_t94*na - _t176*_t642 - _t179*_t270 - _t180*_t234*_t724 - _t180*_t637 - _t181*_t621 + 0.8e1*_t193*_t30*_t33*_t43*na + 0.4e1*_t193*_t30*_t33*_t43*nb + 0.4e1*_t193*_t30*_t33*_t85*na*nb - _t197 + 0.8e1*_t231*_t29*_t30*_t33*na - _t232*_t715 - _t236*_t717 - _t238*_t715 - _t238*_t718 - _t239*_t278 - _t239*_t719 - _t241*_t722 - _t250*_t711 - _t264*_t714 + 0.4e1*_t269*_t29*_t30*_t33*nb + 0.4e1*_t269*_t30*_t33*_t94*na*nb - _t270*_t536 - _t270*_t635 - _t270*_t676 - _t274*_t632 - _t275*na + 0.4e1*_t29*_t30*_t33*_t710*na*nb + 0.48e2*_t29*_t33*_t35*_t43*na + 0.24e2*_t29*_t33*_t35*_t43*nb + 0.24e2*_t29*_t33*_t35*_t85*na*nb - _t297*_t643*_t644 - _t512*_t712 - _t59*_t631 - _t605*na - _t617*_t713 - _t621*_t623 - _t638*_t716 - _t639*_t721 - _t649*_t723 - _t656*_t725 - _t680 - _t732;
  const double _t734 = _hc4[0]*_t733;
  const double _t742 = _t106*_t741;
  const double _t743 = _t224*_t280;
  const double _t744 = _hc4[1]*_t288;
  const double _t745 = _t744*_t98;
  const double _t746 = _hc4[2]*_t290;
  const double _t747 = _t589*_t746;
  const double _t748 = _t262*_t288;
  const double _t750 = _t290*_t581;
  const double _t751 = _t749*_t750;
  const double _t752 = 0.2e1*_t375;
  const double _t753 = 0.2e1*_t117;
  const double _t754 = -_t245*_t600 - _t246*_t601 + _t604;
  const double _t756 = _hc0[35]*_t755;
  const double _t757 = _t109*_t726;
  const double _t758 = 0.2e1*_t242;
  const double _t759 = _t264*_t758;
  const double _t760 = _t731 + _t756 + _t757 + _t759;
  const double _t761 = 0.48e2*_t249;
  const double _t763 = _t269*_t507;
  const double _t764 = _t763*na;
  const double _t765 = _t510*_t616;
  const double _t766 = _t514*_t58;
  const double _t767 = _t264*_t766;
  const double _t768 = _t277*_t516;
  const double _t770 = _t111*_t30;
  const double _t771 = _t29*_t770;
  const double _t772 = _t769*_t771;
  const double _t773 = 0.24e2*_t770;
  const double _t774 = _t536*_t773;
  const double _t776 = _t524*_t775;
  const double _t780 = _t111*_t513;
  const double _t782 = _t536*_t58;
  const double _t783 = _t297*_t782;
  const double _t784 = _t278*_t513;
  const double _t785 = _t297*_t615;
  const double _t787 = 0.48e2*_hc1[1]*_t109*_t114*_t29*_t32*_t78*na*nb + 0.48e2*_hc1[1]*_t109*_t29*_t32*_t43*_t78*na + 0.48e2*_hc1[1]*_t109*_t32*_t43*_t78*_t94*na*nb + 0.24e2*_hc1[1]*_t264*_t29*_t32*_t43*_t78*na*nb + 0.24e2*_hc1[2]*_t277*_t29*_t32*_t43*_t78*na*nb - _t112*_t776 + 0.12e2*_t114*_t193*_t30*_t33*na*nb + 0.72e2*_t114*_t29*_t33*_t35*na*nb + 0.24e2*_t114*_t30*_t33*_t94*na + 0.12e2*_t193*_t30*_t33*_t43*na - _t233*_t778 - _t264*_t646 + 0.12e2*_t269*_t29*_t30*_t33*na + 0.12e2*_t269*_t30*_t33*_t94*na*nb - _t273*_t755 + 0.4e1*_t29*_t30*_t33*_t762*na*nb + 0.72e2*_t29*_t33*_t35*_t43*na - _t488*na - _t533*_t780 - _t537*_t784 - _t543*_t643 - _t565 - _t646*_t786 - _t715*_t779 - _t718*_t779 - _t760 - _t761*na - _t764*nb - _t765*na - _t767*na - _t768*na - _t772*na - _t773*_t785 - _t774*na - _t781*_t783;
  const double _t788 = _hc4[0]*_t787;
  const double _t795 = _t106*_t794;
  const double _t797 = _t581*_t796;
  const double _t798 = 0.3e1*_t260;
  const double _t799 = 0.3e1*_t744;
  const double _t800 = 0.3e1*_t746;
  const double _t803 = _t375*_t802;
  const double _t804 = _t288*_t375;
  const double _t805 = _t117*_t799 + _t280*_t798 + _t694*_t800 + _t788 + _t795 + _t797 + _t803 + _t804;
  const double _t806 = 0.6e1*_t260;
  const double _t808 = _hc0[51]*_t807;
  const double _t809 = _hc0[45]*_t124;
  const double _t811 = _hc0[96]*_t810 + _t603*_t809 + _t808;
  const double _t812 = (0.1e1 / 0.2e1)*_hc0[61]*_t10*_t124*_t56 - _t811;
  const double _t813 = _t56*_t812;
  const double _t814 = _hc0[31]*_t807;
  const double _t816 = _hc0[25]*_t815 + _hc0[86]*_t810 + _t814;
  const double _t817 = (0.1e1 / 0.2e1)*_hc0[51]*_t10*_t124*_t56 - _t816;
  const double _t818 = -_t48*_t817;
  const double _t819 = -_t148*_t815;
  const double _t820 = _t301*_t462;
  const double _t821 = (0.1e1 / 0.2e1)*_t820;
  const double _t822 = _hc0[86]*_t807;
  const double _t823 = _hc0[111]*_t810 + _hc0[80]*_t815 + _t822;
  const double _t824 = (0.1e1 / 0.2e1)*_hc0[96]*_t10*_t124*_t56 - _t823;
  const double _t825 = -_t51*_t824;
  const double _t826 = _hc0[25]*_t395;
  const double _t827 = (0.14e2 / 0.9e1)*_t826;
  const double _t829 = _hc0[15]*_t124;
  const double _t832 = _hc0[80]*_t831 + _t827 + _t828*_t829;
  const double _t833 = _t813 + _t818 + _t819 + _t821 + _t825 + _t832;
  const double _t834 = _t330*_t43;
  const double _t835 = _t181*_t834;
  const double _t836 = _t340*_t43;
  const double _t837 = _t59*_t836;
  const double _t838 = _t295*_t299;
  const double _t840 = _t124*_t326;
  const double _t842 = _t16*_t186;
  const double _t845 = _hc2[7]*_t844;
  const double _t848 = _hc2[6]*_t16;
  const double _t849 = -_hc2[10]*_t847 - _t843*_t848 - _t845;
  const double _t850 = _hc2[3]*_t844;
  const double _t851 = _hc2[2]*_t16;
  const double _t852 = -_hc2[7]*_t847 - _t843*_t851 - _t850;
  const double _t853 = _t294*_t841 + _t319*_t840 + (0.7e1 / 0.54e2)*_t396 - _t51*_t849 - _t842*_t843 - _t852*_t93;
  const double _t855 = _t331*_t854;
  const double _t857 = -0.2e1*_hc2[1]*_t124*_t14*_t15*_t33*_t43*_t856*na*nb - 0.4e1*_t30*_t33*_t43*_t853*na*nb + _t855*nb;
  const double _t858 = _t33*_t333;
  const double _t859 = (0.4e1 / 0.3e1)*_t858;
  const double _t860 = _t317*_t859;
  const double _t861 = -0.4e1 / 0.3e1*_hc1[1]*_hc2[1]*_t124*_t14*_t15*_t32*_t332*_t43*_t56*na*nb + _t354*nb + _t860*nb;
  const double _t862 = (0.1e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t172*_t33*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t33*_t85*nb - _t177*_t838 - _t206*_t838 + 0.8e1*_t30*_t33*_t330*_t43*nb + 0.8e1*_t30*_t33*_t330*_t85*na*nb - _t341*_t839 - _t833 - _t835*nb - _t837*nb - _t857 - _t861;
  const double _t863 = _hc4[0]*_t862;
  const double _t864 = _t129*_t584;
  const double _t865 = _t129*_t590;
  const double _t866 = _t338*_t696 + _t863 + _t864 + _t865;
  const double _t867 = _hc4[0]*_t338;
  const double _t868 = _t129*_t224;
  const double _t869 = -_t342 - _t343 - _t345;
  const double _t870 = _t1*(_t833 + _t866) + _t302 + 0.2e1*_t867 + 0.2e1*_t868 + _t869;
  const double _t872 = _hc0[51]*_t871;
  const double _t874 = _hc0[96]*_t873 + _t143*_t328 + _t872;
  const double _t875 = _hc0[61]*_t10*_t124*_t56 - _t874;
  const double _t876 = _t56*_t875;
  const double _t877 = _hc0[31]*_t871;
  const double _t879 = _hc0[25]*_t878 + _hc0[86]*_t873 + _t877;
  const double _t880 = _hc0[51]*_t10*_t124*_t56 - _t879;
  const double _t881 = -_t48*_t880;
  const double _t882 = -_t148*_t878;
  const double _t883 = _hc0[86]*_t871;
  const double _t884 = _hc0[111]*_t873 + _hc0[80]*_t878 + _t883;
  const double _t885 = _hc0[96]*_t10*_t124*_t56 - _t884;
  const double _t886 = -_t51*_t885;
  const double _t887 = (0.28e2 / 0.9e1)*_t826;
  const double _t890 = _t467*_t889 + _t829*_t888 + _t887;
  const double _t891 = _t820 + _t876 + _t881 + _t882 + _t886 + _t890;
  const double _t892 = _t352*_t43;
  const double _t893 = _t181*_t892;
  const double _t894 = (0.8e1 / 0.3e1)*_t334;
  const double _t895 = (0.8e1 / 0.3e1)*_t858;
  const double _t896 = _t317*_t895;
  const double _t897 = _t295*_t43;
  const double _t898 = (0.4e1 / 0.3e1)*_t897;
  const double _t899 = _t59*_t898;
  const double _t900 = _t298*_t340;
  const double _t901 = (0.4e1 / 0.3e1)*_t296;
  const double _t904 = _hc2[7]*_t903;
  const double _t906 = -_hc2[10]*_t905 - _t848*_t902 - _t904;
  const double _t907 = _hc2[3]*_t903;
  const double _t908 = -_hc2[7]*_t905 - _t851*_t902 - _t907;
  const double _t909 = _t294*_t479 + _t350*_t840 + (0.7e1 / 0.27e2)*_t396 - _t51*_t906 - _t842*_t902 - _t908*_t93;
  const double _t910 = _t353*_t854;
  const double _t911 = -0.4e1*_hc2[1]*_t124*_t14*_t15*_t33*_t43*_t856*na*nb - 0.4e1*_t30*_t33*_t43*_t909*na*nb + _t910*nb;
  const double _t912 = (0.8e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t124*_t14*_t15*_t32*_t332*_t43*_t56*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t172*_t33*na*nb + (0.4e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t33*_t85*nb - _t177*_t900 - _t206*_t900 + 0.8e1*_t30*_t33*_t352*_t43*nb + 0.8e1*_t30*_t33*_t352*_t85*na*nb - _t839*_t901 - _t891 - _t893*nb - _t894*nb - _t896*nb - _t899*nb - _t911;
  const double _t913 = _hc4[0]*_t912;
  const double _t916 = _t106*_t915;
  const double _t917 = _t133*_t584;
  const double _t918 = _t133*_t590;
  const double _t919 = _hc4[1]*_t132;
  const double _t920 = _t706*_t98;
  const double _t921 = _t219*_t222;
  const double _t924 = -_t132*_t704 - _t132*_t921 - _t209*_t919 + _t262*_t923 + _t357*_t696 + _t358*_t923 - _t423*_t920 + _t913 + _t916 + _t917 + _t918;
  const double _t925 = (0.8e1 / 0.3e1)*_t305;
  const double _t926 = (0.8e1 / 0.3e1)*_t308;
  const double _t928 = _t311*_t927;
  const double _t929 = _t925 + _t926 + _t928;
  const double _t930 = _hc4[0]*_t367;
  const double _t932 = _t330*_t931;
  const double _t934 = (0.2e1 / 0.3e1)*_t858;
  const double _t935 = (0.1e1 / 0.3e1)*_t897*na;
  const double _t936 = (0.1e1 / 0.3e1)*_t897;
  const double _t937 = _t111*nb;
  const double _t938 = (0.1e1 / 0.3e1)*_t296;
  const double _t939 = (0.1e1 / 0.3e1)*_t361;
  const double _t940 = _t58*_t7;
  const double _t942 = _t294*_t941;
  const double _t943 = _t940*_t942;
  const double _t944 = _t298*_t943;
  const double _t945 = (0.1e1 / 0.2e1)*_hc0[61]*_t10*_t109*_t124 - _t811;
  const double _t946 = _t56*_t945;
  const double _t947 = _t332*_t809;
  const double _t948 = _t7*_t947;
  const double _t949 = (0.1e1 / 0.2e1)*_hc0[51]*_t10*_t109*_t124 - _t816;
  const double _t950 = (0.1e1 / 0.2e1)*_hc0[96]*_t10*_t109*_t124 - _t823;
  const double _t951 = -_t245*_t815 - _t48*_t949 - _t51*_t950 + _t832;
  const double _t952 = _t946 + _t948 + _t951;
  const double _t953 = (0.2e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t109*_t124*_t14*_t15*_t32*_t332*_t43*na*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t124*_t14*_t15*_t32*_t332*_t43*_t56*na*nb + (0.1e1 / 0.3e1)*_hc2[1]*_t114*_t124*_t128*_t14*_t15*_t33*nb + (0.1e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t231*_t33*na*nb + (0.1e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t33*_t43 + (0.1e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t33*_t85*na - _t111*_t932 + 0.4e1*_t114*_t30*_t33*_t330*na*nb + 0.4e1*_t30*_t33*_t330*_t43*na + 0.4e1*_t30*_t33*_t330*_t43*nb + 0.4e1*_t30*_t33*_t330*_t85*na*nb - _t335*na - _t335*nb - _t59*_t932 - _t59*_t935 - _t651*_t838 - _t839*_t934 - _t839*_t939 - _t857 - _t933*_t934 - _t933*_t938 - _t936*_t937 - 0.2e1 / 0.3e1*_t944 - _t952;
  const double _t954 = _hc4[0]*_t953;
  const double _t955 = _t129*_t697;
  const double _t956 = _t224*_t367;
  const double _t957 = _t260*_t338;
  const double _t958 = _t121*_t129;
  const double _t959 = _t706*_t958;
  const double _t960 = _t129*_t260;
  const double _t961 = _t1*(_t952 + _t954 + _t955 + _t956 + _t957 + _t959) + _t303 + _t364 + _t867 + _t868 + _t869 + _t930 + _t960;
  const double _t962 = (0.10e2 / 0.27e2)*_t106;
  const double _t964 = _t352*_t931;
  const double _t965 = _t111*_t836;
  const double _t966 = 0.2e1*_t948;
  const double _t967 = _hc0[61]*_t10*_t109*_t124 - _t874;
  const double _t968 = _t56*_t967;
  const double _t969 = _hc0[51]*_t10*_t109*_t124 - _t879;
  const double _t970 = -_t245*_t878;
  const double _t971 = _hc0[96]*_t10*_t109*_t124 - _t884;
  const double _t972 = -_t48*_t969 - _t51*_t971 + _t890 + _t970;
  const double _t973 = _t966 + _t968 + _t972;
  const double _t974 = -0.4e1 / 0.3e1*_hc1[1]*_hc2[1]*_t109*_t124*_t14*_t15*_t32*_t332*_t43*na*nb + _t354*na + _t859*_t933;
  const double _t975 = (0.2e1 / 0.3e1)*_hc2[1]*_t114*_t124*_t128*_t14*_t15*_t33*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t231*_t33*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t33*_t43 + (0.2e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t33*_t85*na - _t111*_t964 + 0.4e1*_t114*_t30*_t33*_t352*na*nb + 0.4e1*_t30*_t33*_t352*_t43*na + 0.4e1*_t30*_t33*_t352*_t43*nb + 0.4e1*_t30*_t33*_t352*_t85*na*nb - _t341*_t933 - _t369*_t839 - _t59*_t964 - _t651*_t900 - _t837*na - _t861 - _t911 - 0.4e1 / 0.3e1*_t944 - _t965*nb - _t973 - _t974;
  const double _t976 = _hc4[0]*_t975;
  const double _t977 = _t133*_t697;
  const double _t978 = _t224*_t372;
  const double _t979 = _t260*_t357;
  const double _t980 = _t133*_t706;
  const double _t981 = _t121*_t980;
  const double _t982 = _t132*_t222;
  const double _t983 = _t117*_t706;
  const double _t984 = _hc4[2]*_t121;
  const double _t985 = _t98*_t984;
  const double _t990 = _t105*_t581;
  const double _t991 = _t121*_t990;
  const double _t992 = _t109*_t945;
  const double _t993 = _t301*_t728;
  const double _t994 = (0.1e1 / 0.2e1)*_t993;
  const double _t995 = _t270*_t834;
  const double _t996 = (0.2e1 / 0.3e1)*_hc2[1]*_t114*_t124*_t128*_t14*_t15*_t33*na + (0.1e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t269*_t33*na*nb + 0.8e1*_t114*_t30*_t33*_t330*na*nb - _t278*_t838 + 0.8e1*_t30*_t33*_t330*_t43*na - _t369*_t933 - _t719*_t838 - _t857 - _t951 - _t965*na - _t974 - _t992 - _t994 - _t995*nb;
  const double _t997 = _hc4[0]*_t996;
  const double _t998 = _t129*_t744;
  const double _t999 = _t129*_t746;
  const double _t1000 = _t292*_t367 + _t992 + _t994 + _t997 + _t998 + _t999;
  const double _t1001 = _t1*(_t1000 + _t951) + _t363 + _t869 + 0.2e1*_t930 + 0.2e1*_t960;
  const double _t1002 = _t109*_t967;
  const double _t1003 = _t1002 + _t972 + _t993;
  const double _t1004 = _t270*_t892;
  const double _t1005 = _t111*_t898;
  const double _t1006 = (0.4e1 / 0.3e1)*_t295;
  const double _t1007 = _t1006*_t111;
  const double _t1008 = (0.8e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t109*_t124*_t14*_t15*_t32*_t332*_t43*na*nb + (0.4e1 / 0.3e1)*_hc2[1]*_t114*_t124*_t128*_t14*_t15*_t33*na + (0.2e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t269*_t33*na*nb - _t1003 - _t1004*nb - _t1005*na - _t1007*_t933 + 0.8e1*_t114*_t30*_t33*_t352*na*nb - _t278*_t900 + 0.8e1*_t30*_t33*_t352*_t43*na - _t719*_t900 - _t894*na - _t895*_t933 - _t911;
  const double _t1009 = _hc4[0]*_t1008;
  const double _t1011 = _t1010*_t106;
  const double _t1012 = _t133*_t744;
  const double _t1013 = _t133*_t746;
  const double _t1014 = _t117*_t984;
  const double _t1015 = _t222*_t288;
  const double _t1017 = _t1009 + _t1011 + _t1012 + _t1013 - _t1014*_t423 - _t1015*_t132 + _t1016*_t373 + _t1016*_t375 - _t132*_t750 - _t280*_t919 + _t292*_t372;
  const double _t1020 = _t1018*_t358;
  const double _t1024 = _t1023*_t106;
  const double _t1027 = _t1026*_t262;
  const double _t1028 = _hc4[1]*_t378;
  const double _t1029 = _t1028*_t98;
  const double _t1030 = _hc4[1]*_t28;
  const double _t1031 = _t1030*_t209;
  const double _t1032 = _t1019*_t920 + _t1024 + _t1027 + 0.2e1*_t1029 + _t1031*na + _t135*_t704 + _t135*_t921;
  const double _t1035 = _t1034*_t106;
  const double _t1037 = _t358*nb;
  const double _t1038 = _t1031*nb + _t1033*_t920 + _t1035 - _t1036*_t262 - _t1037*_t212 + _t137*_t704 + _t137*_t921;
  const double _t1041 = _t1040*_t106;
  const double _t1042 = _t375*_t378;
  const double _t1043 = _t222*_t257;
  const double _t1044 = _t1028*_t117;
  const double _t1045 = _t1030*_t254;
  const double _t1048 = _t1047*_t106;
  const double _t1050 = _t262*_t385;
  const double _t1051 = _hc4[1]*_t385;
  const double _t1052 = _t1051*_t98;
  const double _t1054 = _t1018*_t373;
  const double _t1056 = _t1055*_t106;
  const double _t1057 = _t1030*_t280;
  const double _t1058 = _t1014*_t1019 + _t1015*_t135 - _t1053*_t373 - _t1053*_t375 + _t1056 + _t1057*na + _t135*_t750;
  const double _t1061 = _t106*_t1060;
  const double _t1063 = _t1062*_t375;
  const double _t1064 = _t1014*_t1033 + _t1015*_t137 + _t1051*_t753 + _t1057*nb + _t1061 + _t1063 + _t137*_t750;
  const double _t1067 = -_hc0[45]*_t1066 + (0.1e1 / 0.4e1)*_hc0[51]*_t187*_t391;
  const double _t1068 = _t1067*_t56;
  const double _t1069 = _t128*_t33;
  const double _t1070 = _t1069*_t402;
  const double _t1071 = _t1070*_t317;
  const double _t1072 = _t317*_t33;
  const double _t1073 = (0.1e1 / 0.12e2)*_t397;
  const double _t1074 = _t1072*_t1073;
  const double _t1075 = _t298*_t59;
  const double _t1076 = _t128*_t402;
  const double _t1077 = _t307*_t388;
  const double _t1078 = (0.1e1 / 0.3e1)*_t1077;
  const double _t1079 = _t306*_t391;
  const double _t1080 = -_hc0[25]*_t1066 + (0.1e1 / 0.4e1)*_hc0[31]*_t187*_t391;
  const double _t1081 = _t1080*_t48;
  const double _t1082 = -_hc0[80]*_t1066 + (0.1e1 / 0.4e1)*_hc0[86]*_t187*_t391;
  const double _t1083 = _t1082*_t51;
  const double _t1086 = _hc2[3]*_t1085;
  const double _t1087 = _t1084*_t1086;
  const double _t1089 = _t322*_t391;
  const double _t1093 = _hc2[7]*_t1092;
  const double _t1094 = (0.1e1 / 0.18e2)*_hc2[1]*_t14*_t15*_t388*_t46 + (0.1e1 / 0.48e2)*_hc2[6]*_t187*_t31*_t324*_t388 - 0.1e1 / 0.72e2*_t1087 - _t1088*_t1089 - 0.1e1 / 0.288e3*_t1093;
  const double _t1095 = _t33*_t62;
  const double _t1096 = _t1094*_t1095;
  const double _t1097 = _t297*_t314;
  const double _t1100 = _t1099*_t322;
  const double _t1101 = _t1097*_t1100;
  const double _t1102 = _t190*_t407;
  const double _t1103 = _t1097*_t332;
  const double _t1104 = -_t1078 + _t1079 + _t1081 + _t1083 + _t1096*nb - 0.1e1 / 0.6e1*_t1101 + _t1102*_t1103;
  const double _t1105 = -_t1068 - _t1071*nb - _t1073*_t1075 + _t1074*nb + _t1075*_t1076 + _t1104 + _t399*nb - _t403*nb;
  const double _t1106 = _hc4[0]*_t1105;
  const double _t1107 = _t224*_t404;
  const double _t1108 = _t1068 + _t1106 + _t1107;
  const double _t1109 = -_t1079;
  const double _t1110 = _t1078 - _t1081 - _t1083 + _t1109;
  const double _t1111 = _t1*(_t1108 + _t1110) + _t405;
  const double _t1113 = -_hc0[25]*_t1112 + (0.1e1 / 0.2e1)*_hc0[31]*_t187*_t391;
  const double _t1114 = _t1113*_t48;
  const double _t1115 = -_hc0[80]*_t1112 + (0.1e1 / 0.2e1)*_hc0[86]*_t187*_t391;
  const double _t1116 = _t1115*_t51;
  const double _t1117 = _t342*_t391;
  const double _t1118 = -_t1117;
  const double _t1119 = (0.2e1 / 0.3e1)*_t1077;
  const double _t1120 = _t1118 + _t1119;
  const double _t1121 = -_t1114 - _t1116 + _t1120;
  const double _t1122 = -_hc0[45]*_t1112 + (0.1e1 / 0.2e1)*_hc0[51]*_t187*_t391;
  const double _t1123 = _t1122*_t56;
  const double _t1124 = (0.1e1 / 0.9e1)*_hc2[1]*_t14*_t15*_t388*_t46 + (0.1e1 / 0.24e2)*_hc2[6]*_t187*_t31*_t324*_t388 - 0.1e1 / 0.36e2*_t1087 - 0.1e1 / 0.144e3*_t1093 - _t323*_t391;
  const double _t1125 = _t1095*_t1124;
  const double _t1126 = _t1100*_t315;
  const double _t1127 = _t190*_t425;
  const double _t1128 = _t1103*_t1127 - _t1119 + _t1125*nb - _t1126*_t297;
  const double _t1129 = _t1114 + _t1116 + _t1117 + _t1128;
  const double _t1130 = _t1069*_t1102;
  const double _t1131 = _t1130*_t317;
  const double _t1132 = (0.1e1 / 0.6e1)*_t397;
  const double _t1133 = _t1072*_t1132;
  const double _t1134 = _t1102*_t128;
  const double _t1135 = -_t1075*_t1132 + _t1075*_t1134 - _t1131*nb + _t1133*nb - _t409*nb + _t410*nb;
  const double _t1136 = -_t1123 + _t1129 + _t1135;
  const double _t1137 = _hc4[0]*_t1136;
  const double _t1138 = _t224*_t414;
  const double _t1139 = _t129*_t706;
  const double _t1140 = _t1138 - _t1139*_t132 - _t338*_t919 + _t415*_t986;
  const double _t1141 = _t1123 + _t1137 + _t1140;
  const double _t1142 = _hc4[0]*_t414 - _t411 + _t412 - _t416;
  const double _t1143 = _hc0[51]*_t56;
  const double _t1144 = _t1143*_t392;
  const double _t1145 = _t1065*_t300;
  const double _t1146 = _t1144 - _t1145;
  const double _t1147 = (0.4e1 / 0.3e1)*_t1077;
  const double _t1148 = _hc0[31]*_t124;
  const double _t1149 = _t1148*_t80;
  const double _t1150 = (0.4e1 / 0.3e1)*_t1149;
  const double _t1151 = _hc0[86]*_t1090*_t344;
  const double _t1152 = _hc0[80]*_t187*_t388;
  const double _t1153 = _t1152*_t344;
  const double _t1154 = _t1118 + _t1147 - _t1150 - _t1151 + _t1153;
  const double _t1155 = _t1146 + _t1154;
  const double _t1156 = _t1069*_t1127;
  const double _t1157 = _t1156*_t317;
  const double _t1158 = (0.1e1 / 0.3e1)*_t397;
  const double _t1159 = _t1072*_t1158;
  const double _t1160 = _t1127*_t128;
  const double _t1161 = (0.2e1 / 0.9e1)*_hc2[1]*_t14*_t15*_t388*_t46 + (0.1e1 / 0.12e2)*_hc2[6]*_t187*_t31*_t324*_t388 - 0.1e1 / 0.18e2*_t1087 - 0.1e1 / 0.72e2*_t1093 - _t351*_t391;
  const double _t1162 = _t1095*_t1161;
  const double _t1163 = _t190*_t388;
  const double _t1164 = (0.4e1 / 0.3e1)*_t1163;
  const double _t1165 = -0.2e1 / 0.3e1*_t1101 + _t1103*_t1164 + _t1117 - _t1147 + _t1150 + _t1151 - _t1153 + _t1162*nb;
  const double _t1166 = -_t1075*_t1158 + _t1075*_t1160 - _t1144 + _t1145 - _t1157*nb + _t1159*nb + _t1165 + _t424*nb - _t426*nb;
  const double _t1167 = _hc4[0]*_t1166;
  const double _t1168 = _t224*_t427;
  const double _t1169 = _hc4[1]*_t423;
  const double _t1170 = _hc4[2]*_t421;
  const double _t1171 = _t222*_t419;
  const double _t1172 = _t1171*_t218;
  const double _t1173 = (0.25e2 / 0.243e3)*_t1172;
  const double _t1174 = -_t100*_t1173 + _t1167 + _t1168 - _t1169*_t357 + _t1170*_t98 + _t421*_t990 + _t422*_t923 - _t423*_t980;
  const double _t1175 = _t1112*_t300;
  const double _t1177 = _t1143*_t1176;
  const double _t1178 = (0.2e1 / 0.3e1)*_t1149;
  const double _t1179 = _t1152*_t309;
  const double _t1180 = _hc0[86]*_t1090;
  const double _t1181 = _t1180*_t309;
  const double _t1182 = _t1079 + _t1128 + _t1178 - _t1179 + _t1181;
  const double _t1183 = _t1135 + _t1175 - _t1177 + _t1182;
  const double _t1184 = _hc4[0]*_t1183;
  const double _t1185 = _t1140 - _t1175 + _t1177 + _t1184;
  const double _t1186 = _t1109 + _t1119 - _t1178 + _t1179 - _t1181;
  const double _t1187 = _t1067*_t109;
  const double _t1188 = _t33*_t933;
  const double _t1189 = _t111*_t298;
  const double _t1190 = -_t1070*_t933 + _t1073*_t1188 - _t1073*_t1189 + _t1076*_t1189 + _t1104 - _t1187 + _t399*na - _t403*na;
  const double _t1191 = _hc4[0]*_t1190;
  const double _t1192 = _t260*_t404;
  const double _t1193 = _t1187 + _t1191 + _t1192;
  const double _t1194 = _t1*(_t1110 + _t1193) + _t405;
  const double _t1195 = _t109*_t1122;
  const double _t1196 = _t111*_t1132;
  const double _t1197 = -_t1130*_t933 + _t1132*_t1188 + _t1134*_t1189 - _t1196*_t298 - _t409*na + _t410*na;
  const double _t1198 = _t1129 - _t1195 + _t1197;
  const double _t1199 = _hc4[0]*_t1198;
  const double _t1200 = _t260*_t414;
  const double _t1201 = _hc4[2]*_t958;
  const double _t1202 = _t1200 - _t1201*_t132 - _t367*_t919 + _t415*_t987;
  const double _t1203 = _t1195 + _t1199 + _t1202;
  const double _t1204 = _hc0[51]*_t109;
  const double _t1205 = _t1204*_t392;
  const double _t1206 = _t1065*_t362;
  const double _t1207 = _t1205 - _t1206;
  const double _t1208 = _t1154 + _t1207;
  const double _t1209 = -_t1156*_t933 + _t1158*_t1188 - _t1158*_t1189 + _t1160*_t1189 + _t1165 - _t1205 + _t1206 + _t424*na - _t426*na;
  const double _t1210 = _hc4[0]*_t1209;
  const double _t1211 = _t260*_t427;
  const double _t1212 = _t133*_t984;
  const double _t1213 = _t421*_t581;
  const double _t1214 = _t1016*_t422 - _t1169*_t372 + _t117*_t1170 - _t1173*_t119 + _t121*_t1213 + _t1210 + _t1211 - _t1212*_t423;
  const double _t1215 = _t1112*_t362;
  const double _t1216 = _t1176*_t1204;
  const double _t1217 = _t1182 + _t1197 + _t1215 - _t1216;
  const double _t1218 = _hc4[0]*_t1217;
  const double _t1219 = _t1202 - _t1215 + _t1216 + _t1218;
  const double _t1220 = _t1028*_t129;
  const double _t1221 = _t1030*_t338;
  const double _t1222 = _t1139*_t135 + _t1220 + _t1221*na;
  const double _t1223 = _t1*_t1222 + _t429;
  const double _t1224 = -_t1049*_t415 + _t1139*_t137 + _t1221*nb;
  const double _t1225 = _t1*_t1224 + _t431;
  const double _t1226 = (0.50e2 / 0.243e3)*_t1172;
  const double _t1227 = _t222*_t378;
  const double _t1228 = _t1028*_t133;
  const double _t1229 = _t420*_t990;
  const double _t1230 = _t98*na;
  const double _t1231 = _hc4[2]*_t420;
  const double _t1232 = (0.25e2 / 0.324e3)*_t1231;
  const double _t1233 = _t1030*_t357;
  const double _t1234 = _t1226*_t21 - _t1227*_t132 + _t1228 - _t1229*_t434 - _t1230*_t1232 + _t1233*na + _t135*_t980;
  const double _t1235 = _t104*_t422;
  const double _t1236 = _t1235*nb;
  const double _t1237 = _t1229*_t436;
  const double _t1238 = _t1231*_t436;
  const double _t1239 = _t1238*_t98;
  const double _t1240 = _t1030*_t367;
  const double _t1241 = _t1201*_t135 + _t1240*na - _t383*_t415;
  const double _t1242 = _t1*_t1241 + _t429;
  const double _t1243 = _t1051*_t129;
  const double _t1244 = _t1201*_t137 + _t1240*nb + _t1243;
  const double _t1245 = _t1*_t1244 + _t431;
  const double _t1246 = _t120*_t422;
  const double _t1247 = _t1246*na;
  const double _t1249 = _t1248*_t581;
  const double _t1250 = _t1249*_t434;
  const double _t1251 = _t117*na;
  const double _t1252 = _t1232*_t1251;
  const double _t1253 = _t222*_t385;
  const double _t1254 = _t1051*_t133;
  const double _t1255 = _t1030*_t372;
  const double _t1256 = -_t117*_t1238 + _t1212*_t137 + _t1226*_t22 - _t1249*_t436 - _t1253*_t132 + _t1254 + _t1255*nb;
  const double _t1257 = _t1231*_t98;
  const double _t1258 = _t1019*_t1227 + _t1229*_t439 + _t1257*_t439;
  const double _t1260 = (0.200e3 / 0.243e3)*_t1172;
  const double _t1261 = _t1231*nb;
  const double _t1262 = (0.25e2 / 0.81e2)*_t1261;
  const double _t1263 = _t1227*_t137 + _t1229*_t441 + _t1230*_t1262 - _t1259*_t1260;
  const double _t1264 = (0.400e3 / 0.243e3)*_t1172;
  const double _t1265 = -_t100*_t1264*_t443 + _t1229*_t444 + _t1257*_t444;
  const double _t1267 = _t438*_t581;
  const double _t1268 = (0.25e2 / 0.81e2)*_t1267;
  const double _t1269 = _t117*_t1231;
  const double _t1270 = _t1248*_t1268 - _t1264*_t1266 + _t1269*_t439;
  const double _t1272 = _t1249*_t441 + _t1251*_t1262 + _t1253*_t135 - _t1260*_t1271;
  const double _t1273 = _t1033*_t1253 + _t1249*_t444 + _t1269*_t444;
  const double _t1276 = _t1275*_t396;
  const double _t1277 = _t1097*_t1276;
  const double _t1278 = _t10*_t1080;
  const double _t1279 = _t124*_t1278;
  const double _t1281 = _hc0[25]*_t1280;
  const double _t1282 = _t125*_t1274;
  const double _t1283 = (0.1e1 / 0.2e1)*_t1279 - 0.1e1 / 0.4e1*_t1281 + (0.3e1 / 0.8e1)*_t1282;
  const double _t1284 = (0.1e1 / 0.4e1)*_hc2[1]*_t1274*_t128*_t14*_t15*_t33*_t43*na*nb + (0.1e1 / 0.48e2)*_hc2[3]*_t1085*_t33*_t37*_t388*_t43*na*nb - 0.1e1 / 0.8e1*_t1277 - _t1283;
  const double _t1285 = _hc4[0]*_t1284 + _t1283;
  const double _t1286 = _t1*_t1285;
  const double _t1288 = _t1113*_t1287;
  const double _t1289 = -0.1e1 / 0.2e1*_t1281;
  const double _t1290 = (0.3e1 / 0.4e1)*_t1282;
  const double _t1291 = -0.1e1 / 0.2e1*_hc2[1]*_t1274*_t128*_t14*_t15*_t33*_t43*na*nb - 0.1e1 / 0.24e2*_hc2[3]*_t1085*_t33*_t37*_t388*_t43*na*nb + (0.1e1 / 0.4e1)*_t1277 + _t1290;
  const double _t1292 = _t1289 + _t1291;
  const double _t1293 = -_t1288 - _t1292;
  const double _t1294 = _t1290 - _t404*_t919;
  const double _t1295 = _t1289 + _t1294;
  const double _t1296 = _hc4[0]*_t1293 + _t1288 + _t1295;
  const double _t1297 = _hc0[31]*_t35;
  const double _t1298 = _t1297*_t388;
  const double _t1299 = -0.3e1 / 0.2e1*_t1281 + (0.3e1 / 0.2e1)*_t1282 + (0.1e1 / 0.2e1)*_t1298;
  const double _t1300 = _hc2[1]*_t1274*_t128*_t14*_t15*_t33*_t43*na*nb + (0.1e1 / 0.12e2)*_hc2[3]*_t1085*_t33*_t37*_t388*_t43*na*nb - 0.1e1 / 0.2e1*_t1277 - _t1299;
  const double _t1301 = _hc4[0]*_t1300 - _t1169*_t414 + _t1170*_t129 + _t1299;
  const double _t1302 = _t1*_t1301;
  const double _t1303 = -0.3e1 / 0.4e1*_t1281 + (0.1e1 / 0.4e1)*_t1298;
  const double _t1304 = -_t1291 - _t1303;
  const double _t1305 = _hc4[0]*_t1304 + _t1294 + _t1303;
  const double _t1306 = -0.3e1*_t1281 + 0.3e1*_t1282 + _t1298;
  const double _t1307 = 0.2e1*_hc2[1]*_t1274*_t128*_t14*_t15*_t33*_t43*na*nb + (0.1e1 / 0.6e1)*_hc2[3]*_t1085*_t33*_t37*_t388*_t43*na*nb - _t1277 - _t1306;
  const double _t1311 = _hc4[1]*_t427;
  const double _t1313 = _hc4[0]*_t1307 + (0.25e2 / 0.432e3)*_t1231*_t133 + _t1306 - _t1310*_t581 - _t1311*_t1312;
  const double _t1314 = -_t1279 - _t1292;
  const double _t1315 = _hc4[0]*_t1314 + _t1279 + _t1295;
  const double _t1316 = _t1030*na;
  const double _t1317 = _t1316*_t404;
  const double _t1318 = _t1*_t1317;
  const double _t1319 = _t1030*nb;
  const double _t1320 = _t1319*_t404;
  const double _t1321 = _t1*_t1320;
  const double _t1322 = _t1231*_t434;
  const double _t1323 = _t1030*_t414;
  const double _t1324 = -_t129*_t1322 + _t1323*na;
  const double _t1325 = _t1*_t1324;
  const double _t1326 = -_t1238*_t129 + _t1323*nb;
  const double _t1327 = _t1*_t1326;
  const double _t1329 = _t1328*_t581;
  const double _t1330 = _t1231*_t133;
  const double _t1332 = _t1311*_t135 + _t1329*na - _t1330*_t1331;
  const double _t1334 = _t1311*_t137 + _t1329*nb - _t1330*_t1333;
  const double _t1335 = _t1231*_t439;
  const double _t1336 = _t129*_t1335;
  const double _t1337 = _t1*_t1336;
  const double _t1338 = _t1231*_t441;
  const double _t1339 = _t129*_t1338;
  const double _t1340 = _t1*_t1339;
  const double _t1341 = _t1231*_t444;
  const double _t1342 = _t129*_t1341;
  const double _t1343 = _t1*_t1342;
  const double _t1345 = -_t1267*_t1344 + _t1330*_t439;
  const double _t1347 = _t1330*_t441 - _t1346*_t581;
  const double _t1349 = _t1330*_t444 - _t1348*_t581;
  const double _t1353 = _t1352*_t581;
  const double _t1355 = _t1267*_t1354;
  const double _t1358 = _t1357*_t581;
  const double _t1361 = _t1360*_t581;
  const double d3F_dna3 = _t1*(_t484 + _t599) + 0.3e1*_t142 + 0.3e1*_t146 - _t148*_t600 - _t151*_t601 + 0.3e1*_t210 + 0.3e1*_t220 + 0.3e1*_t223 + 0.6e1*_t225 + _t604;
  const double d3F_dna2_dnb = _t1*(_t254*_t696 + _t672 + _t682 + _t691 + _t692 + _t693 + _t695 + _t698*_t98 + _t700 + _t701 + _t705 + 0.2e1*_t708) + _t142 + _t146 + _t149 + _t152 + _t226 - _t227*_t245 - _t228*_t246 + _t604 + _t709;
  const double d3F_dna_dnb2 = _t1*(_t117*_t698 + _t254*_t292 + _t257*_t752 + _t707*_t753 + _t732 + _t734 + _t742 + _t743 + _t745 + _t747 + _t748 + _t751) + _t265 + _t266 + _t293 + _t709 + _t754;
  const double d3F_dnb3 = _t1*(_t760 + _t805) + _t117*_t806 + 0.3e1*_t265 + 0.3e1*_t266 + 0.3e1*_t281 + 0.3e1*_t289 + 0.3e1*_t291 + _t754;
  const double d3F_dna2_dgaa = _t870;
  const double d3F_dna2_dgab = 0.2e1*_hc0[45]*_t10*_t124*_t56 + 0.2e1*_hc4[0]*_t357 + (0.20e2 / 0.27e2)*_hc4[1]*_t100*_t101*_t2*_t25*_t44 + 0.2e1*_hc4[1]*_t105*_t133 + _t1*(_t891 + _t924) - _t262*_t423 - _t358*_t423 - _t929;
  const double d3F_dna2_dgbb = _t870;
  const double d3F_dna_dnb_dgaa = _t961;
  const double d3F_dna_dnb_dgab = _hc4[0]*_t357 + _hc4[0]*_t372 + _t1*(-_t106*_t989 - _t132*_t983 - _t132*_t985 - _t132*_t991 - _t254*_t919 - _t257*_t982 + _t262*_t987 + _t358*_t987 + _t373*_t986 + _t375*_t986 + _t973 + _t976 + _t977 + _t978 + _t979 + _t981) + _t133*_t224 + _t133*_t260 + _t302 - _t359 - _t360 + _t363 - _t374 - _t376 + _t922*_t962 - _t925 - _t926 - _t928 + _t962*_t963;
  const double d3F_dna_dnb_dgbb = _t961;
  const double d3F_dnb2_dgaa = _t1001;
  const double d3F_dnb2_dgab = 0.2e1*_hc0[45]*_t10*_t109*_t124 + 0.2e1*_hc4[0]*_t372 + (0.20e2 / 0.27e2)*_hc4[1]*_t101*_t119*_t2*_t25*_t44 + 0.2e1*_hc4[1]*_t121*_t133 + _t1*(_t1003 + _t1017) - _t373*_t423 - _t375*_t423 - _t929;
  const double d3F_dnb2_dgbb = _t1001;
  const double d3F_dna2_dta = _t1*_t1032 + _t1019*_t262 + _t1020*na + 0.2e1*_t379;
  const double d3F_dna2_dtb = _t1*_t1038 + _t1020*nb + _t1033*_t262 - _t212*_t381;
  const double d3F_dna_dnb_dta = _t1*(_t1041 + _t1042 + _t1043*_t135 + _t1044 + _t1045*na + _t135*_t983 + _t135*_t985 + _t135*_t991 - _t262*_t383 - _t358*_t383) + _t380 + _t384;
  const double d3F_dna_dnb_dtb = _t1*(_t1043*_t137 + _t1045*nb + _t1048 - _t1049*_t373 - _t1049*_t375 + _t1050 + _t1052 + _t137*_t983 + _t137*_t985 + _t137*_t991) + _t382 + _t387;
  const double d3F_dnb2_dta = _t1*_t1058 + _t1019*_t375 - _t1053*_t106 + _t1054*na;
  const double d3F_dnb2_dtb = _t1*_t1064 + _t1033*_t375 + _t1054*nb + 0.2e1*_t386;
  const double d3F_dna_dgaa2 = _t1111;
  const double d3F_dna_dgaa_dgab = _t1*(_t1121 + _t1141) + _t1142;
  const double d3F_dna_dgaa_dgbb = _t1111;
  const double d3F_dna_dgab2 = _t1*(_t1155 + _t1174) + _t428;
  const double d3F_dna_dgab_dgbb = _t1*(_t1185 + _t1186) + _t1142;
  const double d3F_dna_dgbb2 = _t1111;
  const double d3F_dnb_dgaa2 = _t1194;
  const double d3F_dnb_dgaa_dgab = _t1*(_t1121 + _t1203) + _t1142;
  const double d3F_dnb_dgaa_dgbb = _t1194;
  const double d3F_dnb_dgab2 = _t1*(_t1208 + _t1214) + _t428;
  const double d3F_dnb_dgab_dgbb = _t1*(_t1186 + _t1219) + _t1142;
  const double d3F_dnb_dgbb2 = _t1194;
  const double d3F_dna_dgaa_dta = _t1223;
  const double d3F_dna_dgaa_dtb = _t1225;
  const double d3F_dna_dgab_dta = _t1*_t1234 + _t435;
  const double d3F_dna_dgab_dtb = _t1*((0.5e1 / 0.9e1)*_hc4[1]*_t2*_t24*_t25*_t357*nb + (0.100e3 / 0.243e3)*_hc4[2]*_t100*_t188*_t218*_t418*_t44*nb + (0.5e1 / 0.9e1)*_hc4[2]*_t105*_t133*_t2*_t24*_t25*nb - _t1236 - _t1237 - _t1239) + _t437;
  const double d3F_dna_dgbb_dta = _t1223;
  const double d3F_dna_dgbb_dtb = _t1225;
  const double d3F_dnb_dgaa_dta = _t1242;
  const double d3F_dnb_dgaa_dtb = _t1245;
  const double d3F_dnb_dgab_dta = _t1*((0.5e1 / 0.9e1)*_hc4[1]*_t2*_t24*_t25*_t372*na + (0.100e3 / 0.243e3)*_hc4[2]*_t119*_t188*_t218*_t418*_t44*na + (0.5e1 / 0.9e1)*_hc4[2]*_t121*_t133*_t2*_t24*_t25*na - _t1247 - _t1250 - _t1252) + _t435;
  const double d3F_dnb_dgab_dtb = _t1*_t1256 + _t437;
  const double d3F_dnb_dgbb_dta = _t1242;
  const double d3F_dnb_dgbb_dtb = _t1245;
  const double d3F_dna_dta2 = _t1*_t1258 + _t440;
  const double d3F_dna_dta_dtb = _t1*_t1263 + _t442;
  const double d3F_dna_dtb2 = _t1*_t1265 + _t445;
  const double d3F_dnb_dta2 = _t1*_t1270 + _t440;
  const double d3F_dnb_dta_dtb = _t1*_t1272 + _t442;
  const double d3F_dnb_dtb2 = _t1*_t1273 + _t445;
  const double d3F_dgaa3 = _t1286;
  const double d3F_dgaa2_dgab = _t1*_t1296;
  const double d3F_dgaa2_dgbb = _t1286;
  const double d3F_dgaa_dgab2 = _t1302;
  const double d3F_dgaa_dgab_dgbb = _t1*_t1305;
  const double d3F_dgaa_dgbb2 = _t1286;
  const double d3F_dgab3 = _t1*_t1313;
  const double d3F_dgab2_dgbb = _t1302;
  const double d3F_dgab_dgbb2 = _t1*_t1315;
  const double d3F_dgbb3 = _t1286;
  const double d3F_dgaa2_dta = _t1318;
  const double d3F_dgaa2_dtb = _t1321;
  const double d3F_dgaa_dgab_dta = _t1325;
  const double d3F_dgaa_dgab_dtb = _t1327;
  const double d3F_dgaa_dgbb_dta = _t1318;
  const double d3F_dgaa_dgbb_dtb = _t1321;
  const double d3F_dgab2_dta = _t1*_t1332;
  const double d3F_dgab2_dtb = _t1*_t1334;
  const double d3F_dgab_dgbb_dta = _t1325;
  const double d3F_dgab_dgbb_dtb = _t1327;
  const double d3F_dgbb2_dta = _t1318;
  const double d3F_dgbb2_dtb = _t1321;
  const double d3F_dgaa_dta2 = _t1337;
  const double d3F_dgaa_dta_dtb = _t1340;
  const double d3F_dgaa_dtb2 = _t1343;
  const double d3F_dgab_dta2 = _t1*_t1345;
  const double d3F_dgab_dta_dtb = _t1*_t1347;
  const double d3F_dgab_dtb2 = _t1*_t1349;
  const double d3F_dgbb_dta2 = _t1337;
  const double d3F_dgbb_dta_dtb = _t1340;
  const double d3F_dgbb_dtb2 = _t1343;
  const double d3F_dta3 = _t1*_t1353;
  const double d3F_dta2_dtb = _t1*_t1355;
  const double d3F_dta_dtb2 = _t1*_t1358;
  const double d3F_dtb3 = _t1*_t1361;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 1] += d3F_dna_dgaa_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 2] += d3F_dna_dgab_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 3] += d3F_dna_dgab_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 4] += d3F_dna_dgbb_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 7] += d3F_dnb_dgaa_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 8] += d3F_dnb_dgab_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 9] += d3F_dnb_dgab_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 10] += d3F_dnb_dgbb_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 1] += d3F_dna_dta_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 4] += d3F_dnb_dta_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 1] += d3F_dgaa2_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 2] += d3F_dgaa_dgab_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 3] += d3F_dgaa_dgab_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 4] += d3F_dgaa_dgbb_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 5] += d3F_dgaa_dgbb_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 6] += d3F_dgab2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 7] += d3F_dgab2_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 8] += d3F_dgab_dgbb_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 9] += d3F_dgab_dgbb_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 10] += d3F_dgbb2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 1] += d3F_dgaa_dta_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 2] += d3F_dgaa_dtb2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 3] += d3F_dgab_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 4] += d3F_dgab_dta_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 5] += d3F_dgab_dtb2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 6] += d3F_dgbb_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 7] += d3F_dgbb_dta_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 1] += d3F_dta2_dtb;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 2] += d3F_dta_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
#endif
#if _KMAX >= 4
  const double _t1363 = 0.96e2*_t509;
  const double _t1364 = _t500*_t70;
  const double _t1365 = 0.52800e5*_t1364;
  const double _t1366 = _t72*_t83;
  const double _t1367 = 0.51840e5*_t1366;
  const double _t1368 = _t74*_t82;
  const double _t1369 = 0.18816e5*_t1368;
  const double _t1370 = _t76*_t81;
  const double _t1371 = 0.4800e4*_t1370;
  const double _t1372 = _t69*_t80;
  const double _t1373 = 0.96e2*_t35;
  const double _t1374 = _t34*_t37;
  const double _t1375 = _t36*_t39;
  const double _t1376 = pow(_t1, -0.14e2);
  const double _t1377 = _t38*_t41;
  const double _t1378 = _t168*_t40;
  const double _t1379 = _t1373 + 0.1920e4*_t1374 + 0.10080e5*_t1375 + 0.17160e5*_t1376*_t42 + 0.32256e5*_t1377 + 0.67320e5*_t1378;
  const double _t1381 = _t78*na;
  const double _t1386 = 0.384e3*_t80;
  const double _t1388 = _t30*_t624;
  const double _t1392 = 0.48e2*_t30;
  const double _t1395 = _t35*nb;
  const double _t1396 = 0.288e3*_t1395;
  const double _t1397 = 0.24e2*_t80;
  const double _t1398 = _t1397*_t7;
  const double _t1399 = _t1398 - _t641;
  const double _t1402 = _t30*_t640;
  const double _t1408 = 0.24e2*_t30;
  const double _t1411 = _t88 - 0.8e1*nb;
  const double _t1412 = -_t1411*_t78 + _t171;
  const double _t1415 = (0.1e1 / 0.36e2)*_t50;
  const double _t1424 = 0.144e3*_t1395;
  const double _t1425 = _t1424*na;
  const double _t1430 = _t609*_t7;
  const double _t1433 = 0.6e1*_t30;
  const double _t1434 = 0.6e1*nb;
  const double _t1435 = -_t1434 + 0.6e1*na;
  const double _t1437 = 0.4e1*na;
  const double _t1438 = 0.4e1*nb;
  const double _t1439 = _t1437 - _t1438;
  const double _t1440 = -_t1439*_t78;
  const double _t1441 = -_t139 + _t69*_t78;
  const double _t1462 = _t12*_t477;
  const double _t1481 = _t4*_t828;
  const double _t1487 = _t4*_t603;
  const double _t1488 = (0.140e3 / 0.81e2)*_t332;
  const double _t1491 = (0.2e1 / 0.9e1)*_t80;
  const double _t1492 = _t1488*_t4;
  const double _t1500 = (0.20480e5 / 0.81e2)*_t575;
  const double _t1501 = (na * POW_1_3(na));
  const double _t1502 = (0.400e3 / 0.729e3)*_t102*_t20;
  const double _t1503 = (0.73600e5 / 0.729e3)*_t687;
  const double _t1504 = (na * na * na * na);
  const double _t1505 = _t20*_t575;
  const double _t1506 = (0.51200e5 / 0.81e2)*_t1505;
  const double _t1507 = pow(_t23, -0.5e1);
  const double _t1508 = (0.163840e6 / 0.243e3)*_t1507*_t20*_t26;
  const double _t1517 = _t180*_t587;
  const double _t1518 = _t1517*nb;
  const double _t1522 = (0.800e3 / 0.243e3)*_t20;
  const double _t1523 = (0.10240e5 / 0.81e2)*_t1505;
  const double _t1525 = (0.80e2 / 0.9e1)*_t102;
  const double _t1526 = -0.200e3 / 0.27e2*_t18 - 0.200e3 / 0.27e2*_t19 + (0.50e2 / 0.27e2)*gab;
  const double _t1527 = (0.640e3 / 0.27e2)*_t18 + (0.640e3 / 0.27e2)*_t19 - 0.160e3 / 0.27e2*gab;
  const double _t1528 = _t217*_t683;
  const double _t1529 = -0.200e3 / 0.81e2*_t18 - 0.200e3 / 0.81e2*_t19 + (0.50e2 / 0.81e2)*gab;
  const double _t1530 = (0.640e3 / 0.81e2)*_t18 + (0.640e3 / 0.81e2)*_t19 - 0.160e3 / 0.81e2*gab;
  const double _t1531 = _t1528*_t1530 + _t1529*_t215 - _t213;
  const double _t1532 = -0.400e3 / 0.81e2*_t18 - 0.400e3 / 0.81e2*_t19 + (0.100e3 / 0.81e2)*gab;
  const double _t1533 = (0.1280e4 / 0.81e2)*_t18 + (0.1280e4 / 0.81e2)*_t19 - 0.320e3 / 0.81e2*gab;
  const double _t1535 = (0.16e2 / 0.3e1)*_t47;
  const double _t1537 = (0.2e1 / 0.3e1)*_t50;
  const double _t1540 = _t172*na;
  const double _t1544 = 0.2880e4*_t1366;
  const double _t1545 = 0.1344e4*_t1368;
  const double _t1546 = 0.480e3*_t1370;
  const double _t1547 = _t113*_t80;
  const double _t1548 = 0.26400e5*_t1364;
  const double _t1549 = -0.17160e5*_t1376*_t42;
  const double _t1550 = 0.240e3*_t1374 + 0.840e3*_t1375 + 0.2016e4*_t1377 + _t1549 - 0.7920e4*_t168*_t40 + _t641;
  const double _t1552 = _t613*nb;
  const double _t1553 = _t1552*na;
  const double _t1554 = _t509*na;
  const double _t1555 = 0.72e2*_t509;
  const double _t1563 = _t7*nb;
  const double _t1564 = 0.48e2*_t80;
  const double _t1565 = _t1563*_t1564;
  const double _t1566 = _t1564*_t7;
  const double _t1567 = _t1398 - _t609;
  const double _t1574 = -_t1439*_t78 - _t1440 - _t230;
  const double _t1575 = _t109*nb;
  const double _t1576 = _t141*_t1575;
  const double _t1578 = _t648*nb;
  const double _t1580 = _t506*na;
  const double _t1582 = _t240*_t30;
  const double _t1589 = 0.216e3*_t1395;
  const double _t1595 = _t109*_t141;
  const double _t1599 = _t1398*_t297;
  const double _t1620 = (0.28e2 / 0.27e2)*_t128*_t4;
  const double _t1626 = _t541*nb;
  const double _t1632 = (0.400e3 / 0.243e3)*_t570;
  const double _t1633 = _t573*_t576;
  const double _t1634 = _t119*ta;
  const double _t1635 = _t217*_t575;
  const double _t1636 = (0.25600e5 / 0.81e2)*_t1505;
  const double _t1645 = (0.400e3 / 0.81e2)*_t215;
  const double _t1646 = (0.1280e4 / 0.81e2)*_t1528;
  const double _t1647 = _t119*_t683;
  const double _t1648 = (0.40e2 / 0.9e1)*_t102;
  const double _t1649 = _t100*tb;
  const double _t1653 = _t221*_t703;
  const double _t1657 = _t446*_t7;
  const double _t1658 = _t231*na;
  const double _t1661 = _t710*na;
  const double _t1664 = _t163*_t7;
  const double _t1668 = _t174*_t264;
  const double _t1675 = _t713*nb;
  const double _t1677 = _t1664*na;
  const double _t1679 = _t1373*na;
  const double _t1680 = _t1373*nb;
  const double _t1681 = _t1411*_t78 + _t268;
  const double _t1684 = _t180*_t628;
  const double _t1690 = _t141*_t180;
  const double _t1691 = _t180*_t648;
  const double _t1694 = 0.16e2*_t317;
  const double _t1701 = _t632*na;
  const double _t1703 = _t1575*_t1664;
  const double _t1705 = _t139 + _t69*_t78;
  const double _t1731 = _t284*_t683;
  const double _t1732 = _t287*_t575;
  const double _t1733 = (0.25600e5 / 0.243e3)*_t1505;
  const double _t1734 = _t180*_t647;
  const double _t1739 = (0.400e3 / 0.81e2)*_t285;
  const double _t1740 = _t287*_t683;
  const double _t1741 = (0.1280e4 / 0.81e2)*_t1740;
  const double _t1743 = _t1529*_t285 + _t1530*_t1740 - _t283;
  const double _t1748 = _t290*_t749;
  const double _t1757 = _t1661*nb;
  const double _t1767 = _t269*na;
  const double _t1768 = _t1767*nb;
  const double _t1774 = 0.2e1*_t264;
  const double _t1776 = _t610*_t7;
  const double _t1780 = (0.400e3 / 0.243e3)*_t791;
  const double _t1781 = _t576*_t793;
  const double _t1788 = _t30*_t716;
  const double _t1789 = _t1392*_t720;
  const double _t1792 = _t1398 + _t641;
  const double _t1793 = _t30*_t639*_t720;
  const double _t1798 = (nb * POW_1_3(nb));
  const double _t1799 = (nb * nb * nb * nb);
  const double _t1802 = _t317*_t510;
  const double _t1804 = _t1438*_t85;
  const double _t1822 = (0.14e2 / 0.9e1)*_t395;
  const double _t1827 = _t124*_t828;
  const double _t1834 = (0.7e1 / 0.27e2)*_t395;
  const double _t1839 = _t321*_t395;
  const double _t1840 = (0.7e1 / 0.54e2)*_t1839;
  const double _t1841 = _t124*_t325;
  const double _t1842 = _t1841*_t319;
  const double _t1843 = _t124*_t841;
  const double _t1844 = _t16*_t843;
  const double _t1867 = (0.28e2 / 0.9e1)*_t395;
  const double _t1868 = (0.2e1 / 0.9e1)*_t889;
  const double _t1873 = _t124*_t888;
  const double _t1875 = (0.56e2 / 0.9e1)*_t128;
  const double _t1880 = (0.7e1 / 0.27e2)*_t1839;
  const double _t1881 = _t1841*_t350;
  const double _t1882 = _t124*_t479;
  const double _t1883 = _t16*_t902;
  const double _t1886 = (0.100e3 / 0.243e3)*_t102;
  const double _t1887 = (0.800e3 / 0.81e2)*_t683;
  const double _t1888 = (0.1280e4 / 0.81e2)*_t575;
  const double _t1896 = (0.10e2 / 0.9e1)*_t922;
  const double _t1898 = _t132*_t219;
  const double _t1899 = (0.20e2 / 0.9e1)*_t922;
  const double _t1901 = (0.5e1 / 0.6e1)*_t27;
  const double _t1903 = _t114*_t712;
  const double _t1904 = _t317*_t619;
  const double _t1911 = _t85*nb;
  const double _t1913 = (0.4e1 / 0.3e1)*_t43;
  const double _t1915 = _t43*na;
  const double _t1918 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1927 = _t56*_t7;
  const double _t1929 = _t332*_t7;
  const double _t1930 = _t124*_t1929;
  const double _t1955 = (0.8e1 / 0.3e1)*_t43;
  const double _t1975 = _t257*_t423;
  const double _t1980 = (0.320e3 / 0.81e2)*_t100*_t1647;
  const double _t1983 = _t121*_t423;
  const double _t1988 = _t196*nb;
  const double _t1991 = _t1694*_t509;
  const double _t1992 = _t619*_t720;
  const double _t2005 = 0.2e1*_t257;
  const double _t2012 = (0.800e3 / 0.243e3)*_t100;
  const double _t2014 = _t132*_t288;
  const double _t2023 = _t510*_t720;
  const double _t2041 = (0.10e2 / 0.9e1)*_t963;
  const double _t2044 = (0.20e2 / 0.9e1)*_t963;
  const double _t2045 = (0.5e1 / 0.3e1)*_t27;
  const double _t2046 = _t2045*na;
  const double _t2047 = (0.10e2 / 0.3e1)*_t27;
  const double _t2050 = -0.5e1 / 0.3e1*_t2*_t24*_t25;
  const double _t2051 = (0.880e3 / 0.81e2)*_t102;
  const double _t2052 = _t135*_t219;
  const double _t2058 = _t2045*nb;
  const double _t2059 = _t100*nb;
  const double _t2060 = _t1525*_t2059;
  const double _t2061 = _t1648*_t2059;
  const double _t2062 = _t137*_t219;
  const double _t2063 = -0.7040e4 / 0.243e3*_t100*_t119*_t2*_t218*_t25;
  const double _t2067 = _t1018*_t257;
  const double _t2069 = _t105*_t121;
  const double _t2070 = _t1018*_t2069;
  const double _t2077 = _t1033*_t257;
  const double _t2078 = _t1033*_t121;
  const double _t2080 = _t135*_t288;
  const double _t2089 = _t137*_t288;
  const double _t2090 = _t119*na;
  const double _t2091 = _t1525*_t2090;
  const double _t2094 = _t1648*_t2090;
  const double _t2118 = (0.1e1 / 0.3e1)*_t46;
  const double _t2119 = _t2118*_t388;
  const double _t2135 = _t1084*_t1085;
  const double _t2137 = _t1088*_t321;
  const double _t2138 = (0.1e1 / 0.288e3)*_t1092;
  const double _t2145 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t2187 = (0.1e1 / 0.144e3)*_t1092;
  const double _t2196 = _t388*_t603;
  const double _t2219 = (0.4e1 / 0.3e1)*_t1084;
  const double _t2220 = _t1090*_t344;
  const double _t2223 = (0.4e1 / 0.3e1)*_t388*_t46;
  const double _t2227 = (0.8e1 / 0.3e1)*_t328;
  const double _t2246 = _t388*_t4;
  const double _t2251 = _t218*_t419;
  const double _t2252 = _t100*_t2251;
  const double _t2259 = (0.25e2 / 0.648e3)*_t420;
  const double _t2269 = (0.2e1 / 0.3e1)*_t1084;
  const double _t2270 = _t1090*_t309;
  const double _t2349 = (0.25e2 / 0.243e3)*_t2252;
  const double _t2350 = _t119*_t2251;
  const double _t2351 = (0.25e2 / 0.243e3)*_t2350;
  const double _t2354 = _t105*_t421;
  const double _t2357 = _t121*_t2251;
  const double _t2383 = _t121*_t2259;
  const double _t2396 = (0.100e3 / 0.243e3)*_t21;
  const double _t2399 = _t2251*_t2396;
  const double _t2400 = _t420*_t434;
  const double _t2404 = _t105*_t420;
  const double _t2407 = _t420*_t436;
  const double _t2416 = _t21*_t2251;
  const double _t2418 = (0.100e3 / 0.243e3)*_t2350;
  const double _t2421 = _t132*_t378;
  const double _t2431 = _t22*_t2251;
  const double _t2433 = _t132*_t385;
  const double _t2434 = _t2252*nb;
  const double _t2446 = (0.100e3 / 0.243e3)*_t2431;
  const double _t2449 = (0.20e2 / 0.9e1)*_t27;
  const double _t2450 = (0.50e2 / 0.81e2)*_t438;
  const double _t2457 = (0.50e2 / 0.81e2)*_t297;
  const double _t2460 = _t2416*nb;
  const double _t2461 = _t420*_t441;
  const double _t2462 = (0.50e2 / 0.81e2)*nb;
  const double _t2463 = _t2012*_t443;
  const double _t2464 = (0.50e2 / 0.81e2)*_t443;
  const double _t2466 = _t420*_t444;
  const double _t2468 = _t2350*_t438;
  const double _t2469 = (0.400e3 / 0.243e3)*_t2468;
  const double _t2470 = _t1019*_t378;
  const double _t2472 = _t420*_t439;
  const double _t2475 = (0.200e3 / 0.243e3)*_t2431;
  const double _t2476 = _t135*_t385;
  const double _t2477 = _t137*_t378;
  const double _t2478 = (0.200e3 / 0.243e3)*_t2460;
  const double _t2479 = (0.25e2 / 0.81e2)*nb;
  const double _t2480 = _t1033*_t385;
  const double _t2481 = (0.400e3 / 0.243e3)*_t2252*_t443;
  const double _t2486 = (0.400e3 / 0.243e3)*_t2431;
  const double _t2488 = _t2449*nb;
  const double _t2502 = _t10*_t1274;
  const double _t2503 = (0.3e1 / 0.8e1)*_t2502;
  const double _t2504 = (0.1e1 / 0.4e1)*_t1280;
  const double _t2512 = _t391*_t941;
  const double _t2515 = _t1274*_t46;
  const double _t2516 = _t388*_t856;
  const double _t2525 = (0.3e1 / 0.4e1)*_t2502;
  const double _t2527 = (0.1e1 / 0.2e1)*_t1280;
  const double _t2542 = (0.3e1 / 0.2e1)*_t2502;
  const double _t2543 = (0.3e1 / 0.2e1)*_t1280;
  const double _t2544 = _t35*_t388;
  const double _t2545 = (0.1e1 / 0.2e1)*_t2544;
  const double _t2557 = (0.3e1 / 0.4e1)*_t1280;
  const double _t2558 = (0.1e1 / 0.4e1)*_t2544;
  const double _t2566 = 0.3e1*_t2502;
  const double _t2567 = 0.3e1*_t1280;
  const double _t2569 = _t1275*_t35;
  const double _t2627 = _t1308*_t574;
  const double _t2636 = (0.125e3 / 0.243e3)*_t2627;
  const double _t2651 = (na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t2655 = _t1344*_t438;
  const double _t2657 = _t1344*nb;
  const double _t2662 = (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t2665 = _t1354*_t438;
  const double _t2666 = (0.2000e4 / 0.243e3)*_t2627;
  const double _t2667 = pow(_t11, -0.7e1 / 0.2e1);
  const double _t2670 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t1362 = 0.96e2*_t89;
  const double _t1380 = _t675*_t713;
  const double _t1382 = _t1381*_t194;
  const double _t1383 = _t1382*_t172;
  const double _t1384 = _t193*_t33;
  const double _t1385 = _t1384*_t317;
  const double _t1387 = _t86*na*nb;
  const double _t1389 = _t29*_t525;
  const double _t1390 = 0.48e2*_t518;
  const double _t1391 = _t29*_t506;
  const double _t1393 = _t1392*_t179;
  const double _t1394 = _t1392*_t184;
  const double _t1400 = _hc1[4]*_t112*_t32;
  const double _t1401 = _t29*_t518;
  const double _t1403 = _t558*nb;
  const double _t1404 = _t518*_t716;
  const double _t1405 = _t30*_t679;
  const double _t1406 = _t1388*_t653;
  const double _t1407 = _t30*_t678;
  const double _t1409 = _t177*na;
  const double _t1410 = _t1408*_t533;
  const double _t1413 = _t29*_t297;
  const double _t1414 = _t1408*_t206;
  const double _t1416 = (0.1e1 / 0.27e2)*_hc2[6];
  const double _t1417 = _t192 + _t50*(_hc2[9]*_t1415 + _t1416*_t92) + _t92*((0.4e1 / 0.81e2)*_hc2[2]*_t92 + _t1416*_t50);
  const double _t1418 = _t1417*_t298;
  const double _t1419 = _t506*_t94;
  const double _t1420 = _t1390*na;
  const double _t1421 = _t193*_t85;
  const double _t1422 = _t1421*nb;
  const double _t1423 = _t1392*_t540;
  const double _t1426 = _t1425*_t175;
  const double _t1427 = _t236*_t317;
  const double _t1428 = _t536*_t59;
  const double _t1429 = _t1428*na;
  const double _t1431 = _t241*_t56;
  const double _t1432 = _t141*_t241;
  const double _t1436 = _t204*_t649;
  const double _t1442 = _t56*_t636;
  const double _t1443 = _t1402*_t653;
  const double _t1444 = _t1407*_t205;
  const double _t1445 = _hc0[104]*_t51 + _hc0[68]*_t48;
  const double _t1446 = _hc0[103]*_t51 + _hc0[64]*_t48;
  const double _t1447 = _hc0[68]*_t56 - _t1446;
  const double _t1448 = _hc0[103]*_t48 + _hc0[119]*_t51;
  const double _t1449 = _hc0[104]*_t56 - _t1448;
  const double _t1450 = _hc0[100]*_t156 + _hc0[61]*_t154;
  const double _t1451 = _hc0[61]*_t141;
  const double _t1452 = _hc0[54]*_t48 + _hc0[99]*_t51;
  const double _t1453 = _hc0[64]*_t56 - _t1452;
  const double _t1454 = _hc0[118]*_t51 + _hc0[99]*_t48;
  const double _t1455 = _hc0[103]*_t56 - _t1454;
  const double _t1456 = _hc0[51]*_t154 + _hc0[96]*_t156;
  const double _t1457 = _t1447*_t56 + _t1451 - _t1453*_t48 - _t1455*_t51 + _t1456;
  const double _t1458 = _hc0[118]*_t48 + _hc0[124]*_t51;
  const double _t1459 = _hc0[119]*_t56 - _t1458;
  const double _t1460 = _hc0[115]*_t156 + _hc0[96]*_t154;
  const double _t1461 = _hc0[100]*_t141 + _t1449*_t56 - _t1455*_t48 - _t1459*_t51 + _t1460;
  const double _t1463 = _hc0[45]*_t1462;
  const double _t1464 = _hc0[90]*_t549;
  const double _t1465 = -_t1463 - _t1464;
  const double _t1466 = _t148*_t550;
  const double _t1467 = _hc0[45]*_t449;
  const double _t1468 = _hc0[51]*_t141;
  const double _t1469 = _hc0[34]*_t48 + _hc0[89]*_t51;
  const double _t1470 = _hc0[114]*_t51 + _hc0[89]*_t48;
  const double _t1471 = _hc0[99]*_t56 - _t1470;
  const double _t1472 = _hc0[31]*_t154 + _hc0[86]*_t156;
  const double _t1473 = _hc0[96]*_t141;
  const double _t1474 = _hc0[114]*_t48 + _hc0[123]*_t51;
  const double _t1475 = _hc0[118]*_t56 - _t1474;
  const double _t1476 = _hc0[111]*_t156 + _hc0[86]*_t154;
  const double _t1477 = _t1455*_t56 - _t1471*_t48 + _t1473 - _t1475*_t51 + _t1476;
  const double _t1478 = _hc0[25]*_t1462;
  const double _t1479 = _hc0[80]*_t549;
  const double _t1480 = -_t1478 - _t1479;
  const double _t1482 = _hc0[123]*_t48 + _hc0[125]*_t51;
  const double _t1483 = _hc0[111]*_t154 + _hc0[120]*_t156;
  const double _t1484 = _hc0[80]*_t1462;
  const double _t1485 = _hc0[105]*_t549;
  const double _t1486 = -_t1484 - _t1485;
  const double _t1489 = _t1488*_t478 + (0.3640e4 / 0.81e2)*_t476*_t856;
  const double _t1490 = _hc0[35]*_t1399 + 0.3e1*_t141*_t458 + 0.3e1*_t145*_t449 - 0.280e3 / 0.9e1*_t1466 - _t1481*_t151 + _t1487*_t474 + _t1489 + _t469*_t602 - _t48*(_t1457*_t56 + _t1467 - _t1477*_t51 + _t1480 + _t454*_t460 + _t464*_t481 + _t466*_t482 - _t48*(_t1453*_t56 + _t1468 - _t1471*_t51 + _t1472 - _t48*(_hc0[54]*_t56 - _t1469))) - _t51*(_hc0[90]*_t449 + _t1461*_t56 - _t1477*_t48 + _t1486 + _t456*_t460 + _t466*_t481 + _t472*_t482 - _t51*(_hc0[115]*_t141 + _t1459*_t56 - _t1475*_t48 + _t1483 - _t51*(_hc0[124]*_t56 - _t1482))) + _t56*(_hc0[55]*_t449 - _t1457*_t48 - _t1461*_t51 + _t1465 + _t452*_t460 + _t454*_t481 + _t456*_t482 + _t56*(_hc0[65]*_t141 - _t1447*_t48 - _t1449*_t51 + _t1450 + _t56*(_hc0[69]*_t56 - _t1445)));
  const double _t1493 = _t190*_t856;
  const double _t1494 = _t16*_t557;
  const double _t1495 = -_hc2[11]*_t93 - _hc2[13]*_t51;
  const double _t1496 = -_hc2[11]*_t51 - _hc2[8]*_t93;
  const double _t1497 = _hc2[10]*_t156 + _hc2[7]*_t552 - _t1495*_t51 - _t1496*_t93;
  const double _t1498 = _t314*_t619;
  const double _t1499 = _t1386*_t486*na*nb + _t1498*_t558*na - 0.144e3*_t193*_t33*_t35*_t43*na*nb - 0.480e3*_t29*_t33*_t37*_t43*na*nb - 0.4e1*_t30*_t33*_t43*na*nb*(_hc2[5]*_t1492 + _hc3[1]*_t1492 + (0.1e1 / 0.216e3)*_hc3[4]*_t26*_t856 + (0.1820e4 / 0.243e3)*_t12*_t1493 - _t1481*_t185 + _t1487*_t555 + _t1491*_t548 + (0.14e2 / 0.9e1)*_t1494*_t153 + (0.40e2 / 0.81e2)*_t189*_t395 - _t51*(-_hc2[9]*_t549 + (0.28e2 / 0.27e2)*_t12*_t128*_t14*_t15*_t554 - _t1497*_t93 + (0.4e1 / 0.9e1)*_t2*_t3*_t46*_t553 - _t51*(_hc2[10]*_t552 + _hc2[12]*_t156 - _t1495*_t93 - _t51*(-_hc2[13]*_t93 - _hc2[14]*_t51)) - _t551*_t848) - 0.140e3 / 0.27e2*_t550*_t842 - _t93*(-_hc2[6]*_t549 + (0.28e2 / 0.27e2)*_t12*_t128*_t14*_t15*_t556 - _t1497*_t51 + (0.4e1 / 0.9e1)*_t2*_t3*_t46*_t554 - _t551*_t851 - _t93*(_hc2[3]*_t552 + _hc2[7]*_t156 - _t1496*_t51 - _t93*(-_hc2[4]*_t93 - _hc2[8]*_t51))));
  const double _t1509 = _hc4[4]*_t44;
  const double _t1510 = 0.4e1*_t224;
  const double _t1511 = _hc4[1]*_t578;
  const double _t1512 = 0.4e1*_t98;
  const double _t1513 = _hc4[3]*_t580;
  const double _t1514 = (0.16e2 / 0.9e1)*_hc0[25]*_t47 + _t467*_t50;
  const double _t1515 = _hc0[105]*_t1415 + _t467*_t47;
  const double _t1516 = _t179*_t58;
  const double _t1519 = _t184*_t58;
  const double _t1520 = -0.4e1*_t1417*_t30*_t33*_t43*na*nb + _t157 + _t198;
  const double _t1521 = -_hc0[35]*_t1441 + 0.16e2*_hc1[1]*_t29*_t32*_t43*_t587*_t78*na*nb + _t10*_t2*_t3*((0.1e1 / 0.6e1)*_hc0[90]*_t587 - _t1515) + _t12*_t46*((0.4e1 / 0.3e1)*_hc0[45]*_t587 - _t1514) + 0.4e1*_t1412*_t29*_t30*_t33*na*nb - _t1441*_t273 - _t1516*_t1518 - _t1517*_t1519 - _t1520 - _t174*_t251*_t587 - _t208 - _t587*(_hc0[55]*_t587 - _t144);
  const double _t1524 = _t222*_t596;
  const double _t1534 = _t1512*_t706;
  const double _t1536 = _t148*_t153;
  const double _t1538 = _t151*_t155;
  const double _t1539 = -0.56e2 / 0.27e2*_t128*_t478 - 0.1120e4 / 0.27e2*_t332*_t476;
  const double _t1541 = _t1381*_t559;
  const double _t1542 = _t632*_t89;
  const double _t1543 = _t562*_t80*na;
  const double _t1551 = _t250*_t89;
  const double _t1556 = _t115*na;
  const double _t1557 = _t1556*_t80;
  const double _t1558 = _t1387*_t80;
  const double _t1559 = _t527*_t536;
  const double _t1560 = _t233*_t513;
  const double _t1561 = _t234*_t29;
  const double _t1562 = _t519*na;
  const double _t1568 = _t1403*_t62;
  const double _t1569 = _t239*_t58;
  const double _t1570 = _t205*_t63;
  const double _t1571 = _t527*_t59;
  const double _t1572 = _t1403*_t43;
  const double _t1573 = _t111*_t527;
  const double _t1577 = _t514*_t524;
  const double _t1579 = _t1398*_t271;
  const double _t1581 = _t632*_t94;
  const double _t1583 = _t1582*_t205;
  const double _t1584 = 0.24e2*_t1583;
  const double _t1585 = _t540*_t58;
  const double _t1586 = _t175*_t543;
  const double _t1587 = _t184*_t542;
  const double _t1588 = _t251*_t297*_t7*_t81;
  const double _t1590 = _t235*_t653;
  const double _t1591 = _t205*_t239;
  const double _t1592 = _t252*_t636*_t7;
  const double _t1593 = _t317*_t653;
  const double _t1594 = _t205*_t537;
  const double _t1596 = _t524*_t648;
  const double _t1597 = _t513*_t537;
  const double _t1598 = _t175*_t524;
  const double _t1600 = _t1598*_t1599;
  const double _t1601 = _t1594*_t56;
  const double _t1602 = _t240*_t649;
  const double _t1603 = _hc0[69]*_t109 - _t1445;
  const double _t1604 = _hc0[68]*_t109 - _t1446;
  const double _t1605 = _hc0[104]*_t109 - _t1448;
  const double _t1606 = _t1450 - _t1604*_t48 - _t1605*_t51;
  const double _t1607 = _hc0[64]*_t109 - _t1452;
  const double _t1608 = _hc0[103]*_t109 - _t1454;
  const double _t1609 = _t1456 - _t1607*_t48 - _t1608*_t51;
  const double _t1610 = _hc0[61]*_t140 + _t1604*_t56 + _t1609;
  const double _t1611 = _hc0[119]*_t109 - _t1458;
  const double _t1612 = _t1460 - _t1608*_t48 - _t1611*_t51;
  const double _t1613 = _hc0[100]*_t140 + _t1605*_t56 + _t1612;
  const double _t1614 = _hc0[45]*_t628;
  const double _t1615 = _hc0[99]*_t109 - _t1470;
  const double _t1616 = _t1472 - _t1615*_t51 - _t48*(_hc0[54]*_t109 - _t1469);
  const double _t1617 = _hc0[118]*_t109 - _t1474;
  const double _t1618 = _t1476 - _t1615*_t48 - _t1617*_t51;
  const double _t1619 = _hc0[96]*_t140 + _t1608*_t56 + _t1618;
  const double _t1621 = _t1483 - _t1617*_t48 - _t51*(_hc0[124]*_t109 - _t1482);
  const double _t1622 = _t1489 + _t481*_t668 + _t482*_t671;
  const double _t1623 = _hc0[35]*_t1567 + _t140*_t458 + 0.2e1*_t145*_t628 - _t1462*_t245 - 0.560e3 / 0.27e2*_t1466 - _t151*_t1620 + _t154*_t469 + _t156*_t474 + _t1622 + _t242*_t449 - _t246*_t549 + _t460*_t662 - _t48*(_t140*_t454 + _t141*_t659 + _t1480 + _t154*_t464 + _t154*_t665 + _t156*_t466 + _t156*_t666 + _t1610*_t56 + _t1614 - _t1619*_t51 - _t48*(_hc0[51]*_t140 + _t1607*_t56 + _t1616)) - _t51*(_hc0[90]*_t628 + _t140*_t456 + _t141*_t660 + _t1486 + _t154*_t466 + _t154*_t666 + _t156*_t472 + _t156*_t669 + _t1613*_t56 - _t1619*_t48 - _t51*(_hc0[115]*_t140 + _t1611*_t56 + _t1621)) + _t56*(_hc0[55]*_t628 + _t140*_t452 + _t141*_t658 + _t1465 + _t154*_t454 + _t154*_t659 + _t156*_t456 + _t156*_t660 - _t1610*_t48 - _t1613*_t51 + _t56*(_hc0[65]*_t140 + _t1603*_t56 + _t1606));
  const double _t1624 = _t1381*_t512;
  const double _t1625 = _t1382*_t231;
  const double _t1627 = _t193*_t234;
  const double _t1628 = _t533*_t58;
  const double _t1629 = _t234*_t236;
  const double _t1630 = _t233*_t317;
  const double _t1631 = -0.48e2*_hc1[1]*_t109*_t32*_t43*_t78*_t94*nb - 0.48e2*_hc1[1]*_t109*_t32*_t78*_t85*_t94*na*nb - 0.48e2*_hc1[1]*_t114*_t32*_t56*_t78*_t94*na*nb - 0.48e2*_hc1[1]*_t32*_t43*_t56*_t78*_t94*na - 0.48e2*_hc1[2]*_t109*_t32*_t43*_t56*_t78*_t94*na*nb - 0.12e2*_t114*_t193*_t30*_t33*nb - 0.72e2*_t114*_t29*_t33*_t35*nb + _t1398*_t1628 + _t1422*_t1573 + _t1571*_t1627 + _t1571*_t532 + 0.48e2*_t1624 + 0.48e2*_t1625 + _t1626*_t1630 + _t1626*_t643 + _t1629*_t542 + _t176*_t542 - 0.12e2*_t193*_t231*_t30*_t33*na*nb - 0.12e2*_t193*_t30*_t33*_t43 - 0.12e2*_t193*_t30*_t33*_t85*na - 0.72e2*_t231*_t29*_t33*_t35*na*nb - 0.72e2*_t29*_t33*_t35*_t43 - 0.72e2*_t29*_t33*_t35*_t85*na + _t488 + _t513*_t533*_t651 + _t543*_t637 + _t635*_t780 + _t765;
  const double _t1637 = 0.3e1*_t224;
  const double _t1638 = 0.3e1*_t584;
  const double _t1639 = 0.3e1*_t697;
  const double _t1640 = 0.3e1*_t358;
  const double _t1641 = _hc0[55]*_t647 - _t144;
  const double _t1642 = -_t10*_t2*_t3*((0.1e1 / 0.6e1)*_hc0[90]*_t647 - _t1515) - _t12*_t46*((0.4e1 / 0.3e1)*_hc0[45]*_t647 - _t1514) + _t1520;
  const double _t1643 = 0.8e1*_hc1[1]*_t29*_t32*_t43*_t587*_t78*na*nb + 0.8e1*_hc1[1]*_t29*_t32*_t43*_t647*_t78*na*nb - _t1569*_t587 - _t1569*_t647 + 0.4e1*_t1574*_t29*_t30*_t33*na*nb - _t1641*_t587 - _t1642 - _t235*_t271*_t587 - _t238*_t271*_t647 - _t241*_t587*_t647 - _t244 - _t253 - _t588 - _t647*_t714;
  const double _t1644 = 0.3e1*_t590;
  const double _t1650 = _t1509*_t580;
  const double _t1651 = 0.3e1*_t209;
  const double _t1652 = 0.3e1*_t920;
  const double _t1654 = _hc4[3]*_t1653;
  const double _t1655 = 0.6e1*_t224;
  const double _t1656 = 0.6e1*_t697;
  const double _t1659 = _t1658*_t89;
  const double _t1660 = _t1381*_t616;
  const double _t1662 = _t639*_t89;
  const double _t1663 = _t1382*_t269;
  const double _t1665 = _t1384*_t720;
  const double _t1666 = _t177*_t180;
  const double _t1667 = _t180*_t251;
  const double _t1669 = _t180*_t206;
  const double _t1670 = _t174*_t278;
  const double _t1671 = _t518*_t618;
  const double _t1672 = _t511*_t770;
  const double _t1673 = _t615*_t639;
  const double _t1674 = _t251*_t37;
  const double _t1676 = _t1664*_t271;
  const double _t1678 = _t643*na;
  const double _t1682 = _t538*_t62;
  const double _t1683 = _t234*_t271;
  const double _t1685 = _t269*_t94;
  const double _t1686 = _t181*nb;
  const double _t1687 = _t180*_t615;
  const double _t1688 = _t180*_t634;
  const double _t1689 = _t109*_t636;
  const double _t1692 = _t183*_t674;
  const double _t1693 = _t770*na;
  const double _t1695 = _t1582*_t653;
  const double _t1696 = _t1583*na;
  const double _t1697 = _t1583*_t639;
  const double _t1698 = _t1583*_t195;
  const double _t1699 = _t175*_t642;
  const double _t1700 = _t251*_t264;
  const double _t1702 = _t58*_t785;
  const double _t1704 = _t111*_t536;
  const double _t1706 = _t277*_t649;
  const double _t1707 = _t205*_t722;
  const double _t1708 = _t1707*_t180;
  const double _t1709 = _t109*_t653;
  const double _t1710 = _t109*_t205;
  const double _t1711 = _t1691*_t524;
  const double _t1712 = _t277*_t524;
  const double _t1713 = _t109*_t1594;
  const double _t1714 = _hc0[35]*_t1398;
  const double _t1715 = _hc0[100]*_t264 + _t109*_t1605 + _t1612;
  const double _t1716 = _t1715*_t51;
  const double _t1717 = _hc0[61]*_t264;
  const double _t1718 = _t109*_t1604 + _t1609 + _t1717;
  const double _t1719 = _t1718*_t48;
  const double _t1720 = _hc0[65]*_t264 + _t109*_t1603 + _t1606;
  const double _t1721 = _t245*_t550;
  const double _t1722 = _hc0[96]*_t264;
  const double _t1723 = _t109*_t1608 + _t1618 + _t1722;
  const double _t1724 = _t1723*_t51;
  const double _t1725 = _hc0[51]*_t264;
  const double _t1726 = _t48*(_t109*_t1607 + _t1616 + _t1725);
  const double _t1727 = _t51*(_hc0[115]*_t264 + _t109*_t1611 + _t1621);
  const double _t1728 = _t1723*_t48;
  const double _t1729 = _t141*_t726 - _t145*_t448 - _t145*_t79 - _t1462*_t148 - _t151*_t549 + _t154*_t729 + _t156*_t730 - _t1620*_t246 + _t1622 + _t1714 - 0.560e3 / 0.27e2*_t1721 - _t48*(-_hc0[45]*_t448 - _hc0[45]*_t79 + (0.56e2 / 0.9e1)*_t12*_t128*_t665 - _t1478 - _t1479 + _t1718*_t56 - _t1724 - _t1726 + (0.4e1 / 0.9e1)*_t2*_t3*_t46*_t666 + 0.4e1*_t659*_t7*_t78) - _t51*(-_hc0[90]*_t448 - _hc0[90]*_t79 + (0.56e2 / 0.9e1)*_t12*_t128*_t666 - _t1484 - _t1485 + _t1715*_t56 - _t1727 - _t1728 + (0.4e1 / 0.9e1)*_t2*_t3*_t46*_t669 + 0.4e1*_t660*_t7*_t78) + _t544*_t662 + _t56*(-_hc0[55]*_t448 - _hc0[55]*_t79 + (0.56e2 / 0.9e1)*_t12*_t128*_t659 - _t1463 - _t1464 - _t1716 - _t1719 + _t1720*_t56 + (0.4e1 / 0.9e1)*_t2*_t3*_t46*_t660 + 0.4e1*_t658*_t7*_t78) + _t628*_t758;
  const double _t1730 = _t1499 + 0.384e3*_t1588;
  const double _t1735 = -_hc0[35]*_t1705 + 0.16e2*_hc1[1]*_t29*_t32*_t43*_t647*_t78*na*nb - _t1519*_t1734 - _t1641*_t647 - _t1642 - _t1667*_t647 + 0.4e1*_t1681*_t29*_t30*_t33*na*nb - _t1683*_t1734 - _t1705*_t273 - _t279;
  const double _t1736 = 0.2e1*_t358;
  const double _t1737 = _hc4[1]*_t690;
  const double _t1738 = 0.4e1*_t254;
  const double _t1742 = _t222*_t699;
  const double _t1744 = _t1509*_t221;
  const double _t1745 = 0.2e1*_t920;
  const double _t1746 = _t706*_t753;
  const double _t1747 = _t753*_t984;
  const double _t1749 = _hc4[3]*_t1748;
  const double _t1750 = _t257*_t984;
  const double _t1751 = 0.4e1*_t117;
  const double _t1752 = 0.8e1*_t242;
  const double _t1753 = _t153*_t245;
  const double _t1754 = _t257*_t375;
  const double _t1755 = _t121*_t983;
  const double _t1756 = _t155*_t246;
  const double _t1758 = _t29*_t776;
  const double _t1759 = _t513*_t718;
  const double _t1760 = _t513*_t715;
  const double _t1761 = _t773*na;
  const double _t1762 = _t782*na;
  const double _t1763 = _t271*_t755;
  const double _t1764 = _t1709*_t232;
  const double _t1765 = _t1685*na*nb;
  const double _t1766 = _t513*_t719;
  const double _t1769 = _t536*na;
  const double _t1770 = _t1704*na;
  const double _t1771 = _t1709*_t238;
  const double _t1772 = _t109*_t1591;
  const double _t1773 = _t524*_t723;
  const double _t1775 = _hc0[55]*_t755 + _t109*_t1720 + _t1465 - _t1716 - _t1719 + _t1774*_t658 + _t481*_t659 + _t482*_t660;
  const double _t1777 = _hc0[45]*_t755;
  const double _t1778 = -_t1481*_t246 + _t1487*_t730 + _t1489 - 0.280e3 / 0.9e1*_t1721 - _t48*(_t109*_t1718 + _t1480 - _t1724 - _t1726 + _t1774*_t659 + _t1777 + _t481*_t665 + _t482*_t666) - _t51*(_hc0[90]*_t755 + _t109*_t1715 + _t1486 - _t1727 - _t1728 + _t1774*_t660 + _t481*_t666 + _t482*_t669) + _t602*_t729;
  const double _t1779 = _hc0[35]*_t609 + _t1657*_t726 + _t1714 + _t1775*_t56 - _t1776*_t242 + _t1778 - _t242*_t446;
  const double _t1782 = _hc4[3]*_t796;
  const double _t1783 = 0.3e1*_t373;
  const double _t1784 = _t1509*_t796;
  const double _t1785 = 0.3e1*_t280;
  const double _t1786 = 0.6e1*_t117;
  const double _t1787 = -_t1535*_t729 - _t1537*_t730 + _t1539 + (0.224e3 / 0.9e1)*_t1753 + (0.16e2 / 0.9e1)*_t1756;
  const double _t1790 = 0.48e2*_t1693;
  const double _t1791 = _t1392*_t278;
  const double _t1794 = _t1709*_t1788;
  const double _t1795 = _t1709*_t1793;
  const double _t1796 = _t109*_t1444;
  const double _t1797 = _hc0[35]*_t1792 + _t109*_t1775 + _t1778 + 0.3e1*_t242*_t755 + 0.3e1*_t264*_t726;
  const double _t1800 = _t1751*_t984;
  const double _t1801 = _t314*_t510;
  const double _t1803 = _t519*nb;
  const double _t1805 = _t298*_t534;
  const double _t1806 = _t297*_t834;
  const double _t1807 = _t1803*_t317;
  const double _t1808 = _t1540*_t858;
  const double _t1809 = _t296*_t68;
  const double _t1810 = _t295*_t317;
  const double _t1811 = _t294*_t856;
  const double _t1812 = _t43*_t59;
  const double _t1813 = _t1812*na;
  const double _t1814 = _t1811*_t1813;
  const double _t1815 = _t58*_t838;
  const double _t1816 = _t205*_t838;
  const double _t1817 = _hc0[103]*_t810 + _hc0[61]*_t815 + _hc0[64]*_t807;
  const double _t1818 = _hc0[51]*_t815 + _hc0[54]*_t807 + _hc0[99]*_t810;
  const double _t1819 = (0.1e1 / 0.2e1)*_hc0[64]*_t10*_t124*_t56 - _t1818;
  const double _t1820 = _hc0[118]*_t810 + _hc0[96]*_t815 + _hc0[99]*_t807;
  const double _t1821 = (0.1e1 / 0.2e1)*_hc0[103]*_t10*_t124*_t56 - _t1820;
  const double _t1823 = _hc0[51]*_t1822 + _hc0[96]*_t831 + _t809*_t828;
  const double _t1824 = _hc0[31]*_t815 + _hc0[34]*_t807 + _hc0[89]*_t810;
  const double _t1825 = _hc0[114]*_t810 + _hc0[86]*_t815 + _hc0[89]*_t807;
  const double _t1826 = (0.1e1 / 0.2e1)*_hc0[99]*_t10*_t124*_t56 - _t1825;
  const double _t1828 = _hc0[25]*_t1827 + _hc0[31]*_t1822 + _hc0[86]*_t831;
  const double _t1829 = _t124*_t148;
  const double _t1830 = _t1829*_t888;
  const double _t1831 = _hc0[111]*_t815 + _hc0[114]*_t807 + _hc0[123]*_t810;
  const double _t1832 = _hc0[111]*_t831 + _hc0[80]*_t1827 + _hc0[86]*_t1822;
  const double _t1833 = _hc0[25]*_t1098;
  const double _t1835 = _hc0[80]*_t830;
  const double _t1836 = -0.140e3 / 0.27e2*_t1833 - _t1834*_t1835 - 0.140e3 / 0.27e2*_t332*_t829;
  const double _t1837 = _t1287*_t1467 + _t1830 + _t1836 + _t460*_t812 - _t469*_t815 - _t48*(_t1287*_t1468 + _t1819*_t56 - _t1826*_t51 + _t1828 - _t464*_t815 - _t48*((0.1e1 / 0.2e1)*_hc0[54]*_t10*_t124*_t56 - _t1824)) + _t481*_t817 + _t482*_t824 - _t51*(_t1287*_t1473 + _t1821*_t56 - _t1826*_t48 + _t1832 - _t466*_t815 - _t51*((0.1e1 / 0.2e1)*_hc0[118]*_t10*_t124*_t56 - _t1831)) + _t56*(_t1287*_t1451 - _t1819*_t48 - _t1821*_t51 + _t1823 - _t454*_t815 + _t56*((0.1e1 / 0.2e1)*_hc0[68]*_t10*_t124*_t56 - _t1817));
  const double _t1838 = _t1098*_t322;
  const double _t1845 = -_hc2[11]*_t847 - _hc2[7]*_t1844 - _hc2[8]*_t844;
  const double _t1846 = 0.24e2*_t1554*_t314;
  const double _t1847 = _t1846*_t853 + _t250*_t314*_t942 - 0.4e1*_t30*_t33*_t43*na*nb*((0.28e2 / 0.27e2)*_t12*_t128*_t14*_t15*_t852 + (0.14e2 / 0.27e2)*_t124*_t128*_t14*_t15*_t186 - _t1494*_t843 - 0.35e2 / 0.81e2*_t1838 + (0.4e1 / 0.9e1)*_t2*_t3*_t46*_t849 - 0.70e2 / 0.81e2*_t333 - 0.7e1 / 0.54e2*_t395*_t840 - _t51*(_hc2[10]*_t1842 + _hc2[7]*_t1840 + _t1843*_t848 - _t1844*_t554 - _t1845*_t93 - _t51*(-_hc2[10]*_t1844 - _hc2[11]*_t844 - _hc2[13]*_t847)) - _t93*(_hc2[3]*_t1840 + _hc2[7]*_t1842 + _t1843*_t851 - _t1844*_t556 - _t1845*_t51 - _t93*(-_hc2[3]*_t1844 - _hc2[4]*_t844 - _hc2[8]*_t847))) - 0.72e2*_t33*_t330*_t35*_t43*na*nb;
  const double _t1848 = _t10*_t809;
  const double _t1849 = _t1848*_t587;
  const double _t1850 = -_t1815*_t587 - 0.1e1 / 0.2e1*_t1849 + _t312 + _t337;
  const double _t1851 = _t148*_t328;
  const double _t1852 = _t128*_t829;
  const double _t1853 = (0.1e1 / 0.3e1)*_hc0[80]*_t889 + (0.14e2 / 0.3e1)*_t1852 + (0.14e2 / 0.3e1)*_t826;
  const double _t1854 = _t1*(_hc4[0]*(0.2e1*_hc1[1]*_hc2[1]*_t124*_t14*_t141*_t15*_t32*_t332*_t43*na*nb + 0.4e1*_hc1[1]*_hc2[1]*_t124*_t14*_t15*_t32*_t332*_t43*_t56*nb + 0.4e1*_hc1[1]*_hc2[1]*_t124*_t14*_t15*_t32*_t332*_t56*_t85*na*nb + 0.48e2*_hc1[1]*_t32*_t330*_t43*_t56*_t78*na*nb + 0.2e1*_hc1[2]*_hc2[1]*_t124*_t14*_t15*_t204*_t32*_t332*_t43*na*nb + _hc2[1]*_t124*_t128*_t14*_t15*_t172*_t33*nb + (0.1e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t33*_t505*na*nb + 0.6e1*_hc2[1]*_t124*_t14*_t15*_t33*_t43*_t856*nb + 0.6e1*_hc2[1]*_t124*_t14*_t15*_t33*_t85*_t856*na*nb - _t1434*_t1814 - _t1580*_t296 + 0.12e2*_t172*_t30*_t33*_t330*na*nb - _t1801*_t330 - _t1802*_t331 - _t1803*_t834 - _t1804*_t858 - _t1805*_t853 - _t1806*_t535 - _t1806*_t539 - _t1807*_t330 - _t1808*_t68 - _t1809*_t85 - _t1810*_t529 - _t1810*_t538 - _t1815*_t449 - _t1816*_t546 - _t1816*_t547 - _t1837 - _t1847 + 0.24e2*_t30*_t33*_t330*_t85*nb + 0.12e2*_t30*_t33*_t43*_t853*nb + 0.12e2*_t30*_t33*_t85*_t853*na*nb - _t525*_t838 - _t529*_t897 - _t538*_t897) + _t1139*_t219 + _t1139*_t596 + _t129*_t1511 + _t129*_t1513 + _t1637*_t862 + _t1638*_t338 + _t1644*_t1850 + _t1837) + _t1655*_t338 - 0.2e1*_t1851 + _t1853 - _t600*_t817 - _t601*_t824 + 0.3e1*_t813 + (0.3e1 / 0.2e1)*_t820 + 0.3e1*_t863 + 0.3e1*_t864 + 0.3e1*_t865;
  const double _t1855 = _t85*_t858;
  const double _t1856 = _t297*_t892;
  const double _t1857 = _t68*_t897;
  const double _t1858 = _t1810*_t68;
  const double _t1859 = 0.12e2*_t1811;
  const double _t1860 = _t58*_t900;
  const double _t1861 = _t205*_t900;
  const double _t1862 = _hc0[103]*_t873 + _hc0[61]*_t878 + _hc0[64]*_t871;
  const double _t1863 = _hc0[51]*_t878 + _hc0[54]*_t871 + _hc0[99]*_t873;
  const double _t1864 = _hc0[64]*_t10*_t124*_t56 - _t1863;
  const double _t1865 = _hc0[118]*_t873 + _hc0[96]*_t878 + _hc0[99]*_t871;
  const double _t1866 = _hc0[103]*_t10*_t124*_t56 - _t1865;
  const double _t1869 = _hc0[51]*_t1867 + _hc0[96]*_t1868 + _t809*_t888;
  const double _t1870 = _hc0[31]*_t878 + _hc0[34]*_t871 + _hc0[89]*_t873;
  const double _t1871 = _hc0[114]*_t873 + _hc0[86]*_t878 + _hc0[89]*_t871;
  const double _t1872 = _hc0[99]*_t10*_t124*_t56 - _t1871;
  const double _t1874 = _hc0[25]*_t1873 + _hc0[31]*_t1867 + _hc0[86]*_t1868;
  const double _t1876 = _hc0[111]*_t878 + _hc0[114]*_t871 + _hc0[123]*_t873;
  const double _t1877 = _hc0[111]*_t1868 + _hc0[80]*_t1873 + _hc0[86]*_t1867;
  const double _t1878 = -0.280e3 / 0.27e2*_t1833 - 0.14e2 / 0.27e2*_t1835*_t395 - _t477*_t829;
  const double _t1879 = _t1467*_t301 + _t1829*_t1875 + _t1878 + _t460*_t875 - _t469*_t878 - _t48*(_t1468*_t301 + _t1864*_t56 - _t1872*_t51 + _t1874 - _t464*_t878 - _t48*(_hc0[54]*_t10*_t124*_t56 - _t1870)) + _t481*_t880 + _t482*_t885 - _t51*(_t1473*_t301 + _t1866*_t56 - _t1872*_t48 + _t1877 - _t466*_t878 - _t51*(_hc0[118]*_t10*_t124*_t56 - _t1876)) + _t56*(_t1451*_t301 - _t1864*_t48 - _t1866*_t51 + _t1869 - _t454*_t878 + _t56*(_hc0[68]*_t10*_t124*_t56 - _t1862));
  const double _t1884 = -_hc2[11]*_t905 - _hc2[7]*_t1883 - _hc2[8]*_t903;
  const double _t1885 = _t1846*_t909 + _t195*_t297*_t33*_t942 - 0.4e1*_t30*_t33*_t43*na*nb*((0.28e2 / 0.27e2)*_t12*_t128*_t14*_t15*_t908 + (0.28e2 / 0.27e2)*_t124*_t128*_t14*_t15*_t186 - _t1488*_t294 - _t1494*_t902 - _t1834*_t840 - 0.70e2 / 0.81e2*_t1838 + (0.4e1 / 0.9e1)*_t2*_t3*_t46*_t906 - _t51*(_hc2[10]*_t1881 + _hc2[7]*_t1880 + _t1882*_t848 - _t1883*_t554 - _t1884*_t93 - _t51*(-_hc2[10]*_t1883 - _hc2[11]*_t903 - _hc2[13]*_t905)) - _t93*(_hc2[3]*_t1880 + _hc2[7]*_t1881 + _t1882*_t851 - _t1883*_t556 - _t1884*_t51 - _t93*(-_hc2[3]*_t1883 - _hc2[4]*_t903 - _hc2[8]*_t905))) - 0.72e2*_t33*_t35*_t352*_t43*na*nb;
  const double _t1889 = -_t1849 - _t1860*_t587 + _t346 + _t356;
  const double _t1890 = _t1312*_t706;
  const double _t1891 = _hc4[2]*_t98;
  const double _t1892 = _t1891*_t219;
  const double _t1893 = _hc4[3]*_t221;
  const double _t1894 = _t1893*_t589;
  const double _t1895 = _hc4[1]*_t209;
  const double _t1897 = _t132*_t990;
  const double _t1900 = _hc4[1]*_t1312;
  const double _t1902 = _t1835*_t807 + (0.28e2 / 0.3e1)*_t1852 + (0.28e2 / 0.3e1)*_t826;
  const double _t1905 = _t853*nb;
  const double _t1906 = _t111*_t62;
  const double _t1907 = _t529*_t62;
  const double _t1908 = _t330*_t85;
  const double _t1909 = _t181*_t43;
  const double _t1910 = _t1855*nb;
  const double _t1912 = _t111*_t1911;
  const double _t1914 = _t1563*_t58*_t942;
  const double _t1916 = _t111*_t1915;
  const double _t1917 = _t1811*_t1916;
  const double _t1919 = _t1409*_t234;
  const double _t1920 = (0.1e1 / 0.3e1)*_t295;
  const double _t1921 = _t295*_t933;
  const double _t1922 = _t836*nb;
  const double _t1923 = _t1914*_t317;
  const double _t1924 = _t340*_t839;
  const double _t1925 = _t205*_t298*_t942;
  const double _t1926 = (0.4e1 / 0.3e1)*_t1925;
  const double _t1928 = (0.1e1 / 0.2e1)*_hc0[68]*_t10*_t109*_t124 - _t1817;
  const double _t1931 = _hc0[61]*_t1930;
  const double _t1932 = (0.1e1 / 0.2e1)*_hc0[64]*_t10*_t109*_t124 - _t1818;
  const double _t1933 = (0.1e1 / 0.2e1)*_hc0[103]*_t10*_t109*_t124 - _t1820;
  const double _t1934 = _t1823 - _t1932*_t48 - _t1933*_t51 - _t659*_t815;
  const double _t1935 = _hc0[51]*_t1930;
  const double _t1936 = (0.1e1 / 0.2e1)*_hc0[99]*_t10*_t109*_t124 - _t1825;
  const double _t1937 = _t1828 - _t1936*_t51 - _t48*((0.1e1 / 0.2e1)*_hc0[54]*_t10*_t109*_t124 - _t1824) - _t665*_t815;
  const double _t1938 = _hc0[96]*_t1930;
  const double _t1939 = _t1832 - _t1936*_t48 - _t51*((0.1e1 / 0.2e1)*_hc0[118]*_t10*_t109*_t124 - _t1831) - _t666*_t815;
  const double _t1940 = _t1287*_t1614 + _t140*_t812 + _t141*_t945 + _t154*_t817 + _t154*_t949 + _t156*_t824 + _t156*_t950 + _t1827*_t245 + _t1829*_t828 + _t1836 - _t48*(_t1932*_t56 + _t1935 + _t1937) - _t51*(_t1933*_t56 + _t1938 + _t1939) + _t56*(_t1928*_t56 + _t1931 + _t1934) - _t668*_t815;
  const double _t1941 = _t181*_t234;
  const double _t1942 = _t270*nb;
  const double _t1943 = _t195*_t655*_t940;
  const double _t1944 = _t652*nb;
  const double _t1945 = -0.4e1 / 0.3e1*_hc1[1]*_hc2[1]*_t109*_t124*_t14*_t15*_t32*_t332*_t43*nb - 0.4e1 / 0.3e1*_hc1[1]*_hc2[1]*_t109*_t124*_t14*_t15*_t32*_t332*_t85*na*nb - 0.4e1 / 0.3e1*_hc1[1]*_hc2[1]*_t114*_t124*_t14*_t15*_t32*_t332*_t56*na*nb - 0.4e1 / 0.3e1*_hc1[1]*_hc2[1]*_t124*_t14*_t15*_t32*_t332*_t43*_t56*na - 0.4e1 / 0.3e1*_hc1[2]*_hc2[1]*_t109*_t124*_t14*_t15*_t32*_t332*_t43*_t56*na*nb - 0.8e1*_t114*_t30*_t33*_t330*nb + _t1701*_t859 + _t1847 + _t1908*_t1942 + _t1941*_t330 + _t1943*_t330 + _t1944*_t834 - 0.8e1*_t231*_t30*_t33*_t330*na*nb + _t234*_t859 - 0.8e1*_t30*_t33*_t330*_t43 - 0.8e1*_t30*_t33*_t330*_t85*na + _t354 + _t623*_t834 + _t835 + _t860;
  const double _t1946 = -0.4e1*_hc2[1]*_t124*_t14*_t15*_t33*_t43*_t856*nb - 0.4e1*_hc2[1]*_t124*_t14*_t15*_t33*_t85*_t856*na*nb + _t1438*_t1814;
  const double _t1947 = _t1848*_t647;
  const double _t1948 = -_t1815*_t647 - 0.1e1 / 0.2e1*_t1947 + _t312 + _t366;
  const double _t1949 = _hc4[3]*_t129;
  const double _t1950 = 0.2e1*_t707;
  const double _t1951 = 0.2e1*_t946 + 0.2e1*_t954 + 0.2e1*_t955 + 0.2e1*_t956 + 0.2e1*_t957 + 0.2e1*_t959 + _t966;
  const double _t1952 = _t1*(_hc4[0]*((0.2e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t124*_t14*_t141*_t15*_t32*_t332*_t43*na*nb + (0.8e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t124*_t14*_t15*_t1918*_t32*_t43*_t7*na*nb + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t124*_t14*_t15*_t32*_t332*_t43*_t56*nb + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t124*_t14*_t15*_t32*_t332*_t56*_t85*na*nb + 0.16e2*_hc1[1]*_t109*_t32*_t330*_t43*_t78*na*nb + 0.32e2*_hc1[1]*_t32*_t330*_t43*_t56*_t78*na*nb + (0.2e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t124*_t14*_t15*_t204*_t32*_t332*_t43*na*nb + 0.2e1*_hc2[1]*_t114*_t124*_t14*_t15*_t33*_t856*na*nb + (0.1e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t172*_t33*na + (0.2e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t231*_t33*nb + (0.1e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t33*_t613*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t33*_t85 + 0.2e1*_hc2[1]*_t124*_t14*_t15*_t33*_t43*_t856*na + 0.4e1*_t114*_t30*_t33*_t853*na*nb - _t1409*_t936 - _t1498*_t330 - _t1580*_t934 - _t1580*_t939 - _t1595*_t1816 - _t1596*_t838 - _t1682*_t330 - _t1686*_t1908 - _t1701*_t341 + 0.4e1*_t172*_t30*_t33*_t330*na*nb - _t1815*_t628 - _t1903*_t331 - _t1904*_t331 - _t1905*_t1906 - _t1905*_t1909 - _t1907*_t330 - 0.4e1 / 0.3e1*_t1910 - _t1912*_t340 - _t1913*_t1914 - _t1917*_t68 - _t1919*_t1920 - 0.1e1 / 0.3e1*_t1921*_t206 - _t1922*_t651 - 0.4e1 / 0.3e1*_t1923 - _t1924*_t651 - _t1926*_t1927 - _t1940 - _t1945 - _t1946 - _t206*_t935 - _t234*_t341 + 0.8e1*_t30*_t33*_t330*_t85*nb + 0.4e1*_t30*_t33*_t43*_t853*na + 0.8e1*_t30*_t33*_t43*_t853*nb + 0.8e1*_t30*_t33*_t85*_t853*na*nb - _t317*_t341 - _t622*_t834 - _t837 - _t855) + _t1139*_t699 + _t1201*_t219 + _t129*_t1737 + _t1653*_t1949 + _t1940 + _t1948*_t590 + _t1950*_t338 + _t260*_t862 + _t338*_t698 + _t367*_t584 + _t696*_t953) + _t1853 + _t1951 - _t227*_t949 - _t228*_t950 + _t813 + _t818 + _t819 + _t821 + _t825 + _t866 + _t970;
  const double _t1953 = _t909*nb;
  const double _t1954 = _t352*_t85;
  const double _t1956 = _t1811*_t250;
  const double _t1957 = _t340*_t933;
  const double _t1958 = _t651*_t898;
  const double _t1959 = _t1006*_t651;
  const double _t1960 = (0.8e1 / 0.3e1)*_t1925;
  const double _t1961 = _t1873*_t245;
  const double _t1962 = _hc0[68]*_t10*_t109*_t124 - _t1862;
  const double _t1963 = _hc0[64]*_t10*_t109*_t124 - _t1863;
  const double _t1964 = _hc0[103]*_t10*_t109*_t124 - _t1865;
  const double _t1965 = _t1869 - _t1963*_t48 - _t1964*_t51 - _t659*_t878;
  const double _t1966 = _hc0[99]*_t10*_t109*_t124 - _t1871;
  const double _t1967 = _t1874 - _t1966*_t51 - _t48*(_hc0[54]*_t10*_t109*_t124 - _t1870) - _t665*_t878;
  const double _t1968 = _t1877 - _t1966*_t48 - _t51*(_hc0[118]*_t10*_t109*_t124 - _t1876) - _t666*_t878;
  const double _t1969 = _t140*_t875 + _t141*_t967 + _t154*_t880 + _t154*_t969 + _t156*_t885 + _t156*_t971 + _t1614*_t301 + _t1830 + _t1878 + _t1961 - _t48*(0.2e1*_t1935 + _t1963*_t56 + _t1967) - _t51*(0.2e1*_t1938 + _t1964*_t56 + _t1968) + _t56*(0.2e1*_t1931 + _t1962*_t56 + _t1965) - _t668*_t878;
  const double _t1970 = -0.4e1*_hc2[1]*_t114*_t124*_t14*_t15*_t33*_t856*na*nb - 0.4e1*_hc2[1]*_t124*_t14*_t15*_t33*_t43*_t856*na + _t1438*_t1917;
  const double _t1971 = -0.8e1 / 0.3e1*_hc1[1]*_hc2[1]*_t109*_t124*_t14*_t15*_t32*_t332*_t43*nb - 0.8e1 / 0.3e1*_hc1[1]*_hc2[1]*_t109*_t124*_t14*_t15*_t32*_t332*_t85*na*nb - 0.8e1 / 0.3e1*_hc1[1]*_hc2[1]*_t114*_t124*_t14*_t15*_t32*_t332*_t56*na*nb - 0.8e1 / 0.3e1*_hc1[1]*_hc2[1]*_t124*_t14*_t15*_t32*_t332*_t43*_t56*na - 0.8e1 / 0.3e1*_hc1[2]*_hc2[1]*_t109*_t124*_t14*_t15*_t32*_t332*_t43*_t56*na*nb - 0.8e1*_t114*_t30*_t33*_t352*nb + _t1701*_t895 + _t1885 + _t1941*_t352 + _t1942*_t1954 + _t1943*_t352 + _t1944*_t892 - 0.8e1*_t231*_t30*_t33*_t352*na*nb + _t234*_t895 - 0.8e1*_t30*_t33*_t352*_t43 - 0.8e1*_t30*_t33*_t352*_t85*na + _t623*_t892 + _t893 + _t894 + _t896;
  const double _t1972 = -_t1860*_t647 - _t1947 + _t346 + _t371;
  const double _t1973 = _hc4[3]*_t133;
  const double _t1974 = _t254*_t423;
  const double _t1976 = _t132*_t984;
  const double _t1977 = _hc4[2]*_t117;
  const double _t1978 = _t1893*_t694;
  const double _t1979 = _hc4[1]*_t254;
  const double _t1981 = _hc4[3]*_t98;
  const double _t1982 = _t105*_t1981;
  const double _t1984 = _t121*_t581;
  const double _t1985 = _t1744*_t703;
  const double _t1986 = _t245*_t328;
  const double _t1987 = _t1016*_t262 + _t1016*_t358 - _t106*_t1980 - _t1169*_t254 - _t1975*_t222 + _t373*_t923 + _t375*_t923 - _t423*_t983 - _t423*_t985 - _t423*_t991 + 0.4e1*_t948 + 0.2e1*_t968 + 0.2e1*_t976 + 0.2e1*_t977 + 0.2e1*_t978 + 0.2e1*_t979 + 0.2e1*_t981;
  const double _t1989 = _t1381*_t314;
  const double _t1990 = 0.32e2*_t1989;
  const double _t1993 = _t59*_t62;
  const double _t1994 = _t234*_t270;
  const double _t1995 = _t270*_t43;
  const double _t1996 = _t936*nb;
  const double _t1997 = _t943*na;
  const double _t1998 = _t1920*_t839;
  const double _t1999 = _t933*_t943;
  const double _t2000 = _t109*_t1928 + _t1287*_t1717 + _t1934;
  const double _t2001 = _t7*_t809*_t856;
  const double _t2002 = _t1836 + _t1961 - _t48*(_t109*_t1932 + _t1287*_t1725 + _t1937) + _t481*_t949 + _t482*_t950 - _t51*(_t109*_t1933 + _t1287*_t1722 + _t1939) - _t729*_t815;
  const double _t2003 = _t2000*_t56 - 0.3e1*_t2001 + _t2002 + _t544*_t945 - _t947;
  const double _t2004 = _hc4[1]*_t741;
  const double _t2006 = _t1853 - 0.2e1*_t1986 - _t600*_t949 - _t601*_t950;
  const double _t2007 = _t1*(_hc4[0]*((0.4e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t109*_t114*_t124*_t14*_t15*_t32*_t332*na*nb + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t109*_t124*_t14*_t15*_t32*_t332*_t43*na + (0.14e2 / 0.3e1)*_hc1[1]*_hc2[1]*_t124*_t14*_t15*_t1918*_t32*_t43*_t7*na*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t124*_t14*_t15*_t264*_t32*_t332*_t43*na*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t124*_t14*_t15*_t32*_t43*_t941*na*nb + 0.32e2*_hc1[1]*_t109*_t32*_t330*_t43*_t78*na*nb + 0.16e2*_hc1[1]*_t32*_t330*_t43*_t56*_t78*na*nb + (0.2e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t124*_t14*_t15*_t277*_t32*_t332*_t43*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t114*_t124*_t128*_t14*_t15*_t33 + (0.2e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t231*_t33*na + (0.1e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t269*_t33*nb + (0.1e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t33*_t710*na*nb + 0.2e1*_hc2[1]*_t124*_t14*_t15*_t33*_t43*_t856*nb + 0.2e1*_hc2[1]*_t124*_t14*_t15*_t33*_t85*_t856*na*nb + 0.8e1*_t114*_t30*_t33*_t330*na + 0.8e1*_t114*_t30*_t33*_t853*na*nb - _t1701*_t369 - _t1707*_t838 - _t1768*_t934 - _t1768*_t938 - _t1773*_t838 - _t1814*_t68 - _t1905*_t1993 - _t1905*_t1995 - _t1913*_t1997 - _t1926*_t725 - _t1945 - _t1957*_t651 - _t1970 - _t1988*_t331 - _t1990*_t330 - _t1991*_t331 - _t1992*_t331 - _t1994*_t330 - _t1996*_t278 - _t1996*_t719 - _t1998*_t278 - _t1998*_t719 - 0.4e1 / 0.3e1*_t1999 - _t2003 - _t234*_t369 + 0.4e1*_t269*_t30*_t33*_t330*na*nb - _t278*_t932 + 0.8e1*_t30*_t33*_t43*_t853*na + 0.4e1*_t30*_t33*_t43*_t853*nb + 0.4e1*_t30*_t33*_t85*_t853*na*nb - _t317*_t369 - _t341*_t720 - _t651*_t836*na - _t719*_t932 - _t720*_t859 - _t965 - _t995) + _t1139*_t288 + _t1201*_t2005 + _t129*_t2004 + _t1748*_t1949 + _t1850*_t746 + _t1950*_t367 + _t2003 + _t224*_t996 + _t292*_t953 + _t338*_t744 + _t367*_t698) + _t1000 + _t1951 + _t2006;
  const double _t2008 = (0.4e1 / 0.3e1)*_t111;
  const double _t2009 = _t109*_t1962 + _t1717*_t301 + _t1965;
  const double _t2010 = _t124*_t1875*_t245 + _t1878 - _t48*(_t109*_t1963 + _t1725*_t301 + _t1967) + _t481*_t969 + _t482*_t971 - _t51*(_t109*_t1964 + _t1722*_t301 + _t1968) - _t729*_t878;
  const double _t2011 = -0.6e1*_t2001 + _t2009*_t56 + _t2010 + _t544*_t967 - 0.2e1*_t947;
  const double _t2013 = _t132*_t706;
  const double _t2015 = _hc4[3]*_t290;
  const double _t2016 = _t2015*_t589;
  const double _t2017 = _hc4[1]*_t280;
  const double _t2018 = _hc4[3]*_t117;
  const double _t2019 = _t105*_t2018;
  const double _t2020 = _t1509*_t1748;
  const double _t2021 = _t1902 - 0.4e1*_t1986 - _t600*_t969 - _t601*_t971;
  const double _t2022 = 0.48e2*_t1989;
  const double _t2024 = _t114*_t858;
  const double _t2025 = _t298*_t780;
  const double _t2026 = _t1761*_t234;
  const double _t2027 = _t1767*_t858;
  const double _t2028 = _t897*na;
  const double _t2029 = _t114*_t361;
  const double _t2030 = _t1710*_t838;
  const double _t2031 = _t109*_t2000 + _t1287*_t1777 + _t1774*_t945 + _t2002;
  const double _t2032 = _hc4[1]*_t794;
  const double _t2033 = _t1*(_hc4[0]*(0.4e1*_hc1[1]*_hc2[1]*_t109*_t114*_t124*_t14*_t15*_t32*_t332*na*nb + 0.4e1*_hc1[1]*_hc2[1]*_t109*_t124*_t14*_t15*_t32*_t332*_t43*na + 0.2e1*_hc1[1]*_hc2[1]*_t124*_t14*_t15*_t264*_t32*_t332*_t43*na*nb + 0.48e2*_hc1[1]*_t109*_t32*_t330*_t43*_t78*na*nb + 0.2e1*_hc1[2]*_hc2[1]*_t124*_t14*_t15*_t277*_t32*_t332*_t43*na*nb + 0.6e1*_hc2[1]*_t114*_t124*_t14*_t15*_t33*_t856*na*nb + _hc2[1]*_t124*_t128*_t14*_t15*_t269*_t33*na + (0.1e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t33*_t762*na*nb + 0.6e1*_hc2[1]*_t124*_t14*_t15*_t33*_t43*_t856*na + 0.24e2*_t114*_t30*_t33*_t330*na + 0.12e2*_t114*_t30*_t33*_t853*na*nb - _t1434*_t1917 - _t1437*_t2024 - _t1761*_t834 - _t1766*_t1806 - _t1768*_t361 - _t1806*_t784 - _t1815*_t755 - _t1847 - _t1921*_t278 - _t1921*_t719 - _t2022*_t330 - _t2023*_t331 - _t2025*_t853 - _t2026*_t330 - _t2027*_t68 - _t2028*_t278 - _t2028*_t719 - _t2029*_t67 - _t2030*_t264 - _t2030*_t786 - _t2031 + 0.12e2*_t269*_t30*_t33*_t330*na*nb + 0.12e2*_t30*_t33*_t43*_t853*na - _t776*_t838) + _t1201*_t288 + _t1201*_t802 + _t129*_t1782 + _t129*_t2032 + _t1948*_t800 + _t2031 + _t367*_t799 + _t798*_t996) + _t2006 + _t367*_t806 + 0.3e1*_t992 + (0.3e1 / 0.2e1)*_t993 + 0.3e1*_t997 + 0.3e1*_t998 + 0.3e1*_t999;
  const double _t2034 = _t67*_t897;
  const double _t2035 = _t295*_t68*_t720;
  const double _t2036 = _t1710*_t900;
  const double _t2037 = _t109*_t2009 + _t1774*_t967 + _t1777*_t301 + _t2010;
  const double _t2038 = _t1312*_t984;
  const double _t2039 = _t1977*_t288;
  const double _t2040 = _t2015*_t694;
  const double _t2042 = _t132*_t1984;
  const double _t2043 = _t222*_t802;
  const double _t2048 = _t2047*_t920;
  const double _t2049 = _t1895*_t2045;
  const double _t2053 = _t596*_t990;
  const double _t2054 = _t222*_t578;
  const double _t2055 = _hc4[2]*_t219;
  const double _t2056 = _t209*_t706;
  const double _t2057 = _t1030*_t566;
  const double _t2064 = _t699*_t990;
  const double _t2065 = _t222*_t690;
  const double _t2066 = _hc4[2]*_t1230;
  const double _t2068 = _hc4[3]*_t1230;
  const double _t2071 = _t209*_t984;
  const double _t2072 = 0.2e1*_t254;
  const double _t2073 = _t254*_t706;
  const double _t2074 = _t1030*_t681;
  const double _t2075 = _t1018*_t1979;
  const double _t2076 = _t1019*_t1043 + _t1019*_t983 + _t1019*_t985 + _t1019*_t991 + 0.2e1*_t1041 + 0.2e1*_t1042 + 0.2e1*_t1044 - _t1053*_t262 - _t1053*_t358 + _t2075*na;
  const double _t2079 = _t1033*_t1043 + _t1033*_t983 + _t1033*_t985 + _t1033*_t991 - _t1036*_t373 - _t1036*_t375 + 0.2e1*_t1048 + 0.2e1*_t1050 + 0.2e1*_t1052 + _t2075*nb;
  const double _t2081 = _t222*_t741;
  const double _t2082 = 0.2e1*_t373;
  const double _t2083 = _hc4[2]*_t1251;
  const double _t2084 = _t2066*_t28;
  const double _t2085 = _hc4[3]*_t1251;
  const double _t2086 = _t280*_t706;
  const double _t2087 = _t254*_t984;
  const double _t2088 = _t1030*_t733;
  const double _t2092 = _t1014*_t2047;
  const double _t2093 = _t2017*_t2045;
  const double _t2095 = _t1984*_t802;
  const double _t2096 = _t222*_t794;
  const double _t2097 = _t280*_t984;
  const double _t2098 = _t1030*_t787;
  const double _t2099 = _t1094*nb;
  const double _t2100 = _t1126*nb;
  const double _t2101 = _t1072*nb;
  const double _t2102 = _t1100*_t2101;
  const double _t2103 = (0.1e1 / 0.3e1)*_t2102;
  const double _t2104 = _t1812*nb;
  const double _t2105 = _t59*_t839;
  const double _t2106 = _t1073*_t298;
  const double _t2107 = _t1075*_t332;
  const double _t2108 = _t1127*_t2107;
  const double _t2109 = -_hc0[61]*_t1066 + (0.1e1 / 0.4e1)*_hc0[64]*_t187*_t391;
  const double _t2110 = _t391*_t808;
  const double _t2111 = -_hc0[51]*_t1066 + (0.1e1 / 0.4e1)*_hc0[54]*_t187*_t391;
  const double _t2112 = -_hc0[96]*_t1066 + (0.1e1 / 0.4e1)*_hc0[99]*_t187*_t391;
  const double _t2113 = -0.1e1 / 0.3e1*_hc0[45]*_t388*_t46 + _t2110 + _t2111*_t48 + _t2112*_t51;
  const double _t2114 = _t391*_t814;
  const double _t2115 = -_hc0[31]*_t1066 + (0.1e1 / 0.4e1)*_hc0[34]*_t187*_t391;
  const double _t2116 = -_hc0[86]*_t1066 + (0.1e1 / 0.4e1)*_hc0[89]*_t187*_t391;
  const double _t2117 = -0.1e1 / 0.3e1*_hc0[25]*_t388*_t46 + _t2114 + _t2115*_t48 + _t2116*_t51;
  const double _t2120 = _t391*_t822;
  const double _t2121 = -0.1e1 / 0.3e1*_hc0[80]*_t388*_t46 + _t2116*_t48 + _t2120 + _t51*(-_hc0[111]*_t1066 + (0.1e1 / 0.4e1)*_hc0[114]*_t187*_t391);
  const double _t2122 = _t817*_t878;
  const double _t2123 = -_t2122;
  const double _t2124 = _t391*_t827;
  const double _t2125 = _t2123 + _t2124;
  const double _t2126 = _hc0[15]*_t388;
  const double _t2127 = (0.7e1 / 0.9e1)*_t128*_t2126;
  const double _t2128 = _t1080*_t154;
  const double _t2129 = _t1082*_t156;
  const double _t2130 = -_t2127 + _t2128 + _t2129;
  const double _t2131 = _t1067*_t141 + _t148*_t2119 + _t2125 + _t2130 - _t48*(_t2111*_t56 - _t2117) - _t51*(_t2112*_t56 - _t2121) + _t56*(_t2109*_t56 - _t2113);
  const double _t2132 = _t326*_t388;
  const double _t2133 = _t1163*_t128;
  const double _t2134 = _t1883*_t852;
  const double _t2136 = (0.1e1 / 0.72e2)*_hc2[8];
  const double _t2139 = _hc2[4]*_t2135;
  const double _t2140 = (0.7e1 / 0.108e3)*_hc2[2]*_t25*_t320*_t391*_t395 + (0.7e1 / 0.216e3)*_hc2[3]*_t1085*_t124*_t37 + (0.1e1 / 0.216e3)*_hc2[7]*_t1091*_t14*_t31*_t391*_t80 - _t1088*_t2132 + (0.1e1 / 0.18e2)*_t14*_t15*_t186*_t388*_t46 - 0.7e1 / 0.54e2*_t2133 - _t2134 - _t51*((0.1e1 / 0.48e2)*_hc2[10]*_t187*_t31*_t324*_t388 - _hc2[11]*_t2138 + (0.1e1 / 0.18e2)*_hc2[6]*_t14*_t15*_t388*_t46 - _hc2[7]*_t2137*_t391 - _t2135*_t2136) - _t93*((0.1e1 / 0.18e2)*_hc2[2]*_t14*_t15*_t388*_t46 - _hc2[3]*_t2137*_t391 + (0.1e1 / 0.48e2)*_hc2[7]*_t187*_t31*_t324*_t388 - _hc2[8]*_t2138 - 0.1e1 / 0.72e2*_t2139);
  const double _t2141 = _t33*_t854;
  const double _t2142 = _t2099*_t2141;
  const double _t2143 = _t1097*_t388;
  const double _t2144 = _t1493*_t2143;
  const double _t2146 = -0.1e1 / 0.2e1*_hc2[2]*_t2145*_t25*_t320*_t33*_t391*_t43*na*nb - 0.4e1*_t2140*_t30*_t33*_t43*na*nb + _t2142 + _t2144;
  const double _t2147 = -_t1080*_t227 - _t1082*_t228 + _t1120;
  const double _t2148 = _t1*(_hc4[0]*((0.1e1 / 0.6e1)*_hc1[1]*_hc2[1]*_t128*_t14*_t141*_t15*_t32*_t388*_t43*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t128*_t14*_t15*_t32*_t388*_t43*_t56*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t128*_t14*_t15*_t32*_t388*_t56*_t85*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[2]*_t1098*_t25*_t32*_t320*_t391*_t43*_t56*na*nb + (0.1e1 / 0.6e1)*_hc1[2]*_hc2[1]*_t128*_t14*_t15*_t204*_t32*_t388*_t43*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t14*_t15*_t33*_t332*_t388*_t43*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t14*_t15*_t33*_t332*_t388*_t85*na*nb + (0.1e1 / 0.12e2)*_hc2[2]*_t172*_t25*_t320*_t33*_t391*_t395*na*nb + (0.1e1 / 0.6e1)*_hc2[2]*_t25*_t320*_t33*_t391*_t395*_t85*nb - _t1070*_t1580 + 0.8e1*_t1094*_t30*_t33*_t43*nb + 0.8e1*_t1094*_t30*_t33*_t85*na*nb - _t1130*_t1911 - _t1132*_t2104 - _t1132*_t2105 - _t177*_t2106 - _t1909*_t2099 - _t206*_t2106 - _t2100 - _t2103 - _t2108 - _t2131 - _t2146) + _t1105*_t696 + _t2131 + _t404*_t584 + _t404*_t590) + 0.2e1*_t1068 + 0.2e1*_t1106 + 0.2e1*_t1107 + _t2147;
  const double _t2149 = -_hc0[61]*_t1112 + (0.1e1 / 0.2e1)*_hc0[64]*_t187*_t391;
  const double _t2150 = -0.2e1 / 0.3e1*_hc0[45]*_t388*_t46;
  const double _t2151 = _t391*_t872;
  const double _t2152 = -_hc0[51]*_t1112 + (0.1e1 / 0.2e1)*_hc0[54]*_t187*_t391;
  const double _t2153 = -_hc0[96]*_t1112 + (0.1e1 / 0.2e1)*_hc0[99]*_t187*_t391;
  const double _t2154 = _t2150 + _t2151 + _t2152*_t48 + _t2153*_t51;
  const double _t2155 = _t56*(_t2149*_t56 - _t2154);
  const double _t2156 = _t1122*_t141;
  const double _t2157 = -0.2e1 / 0.3e1*_hc0[25]*_t388*_t46;
  const double _t2158 = _t391*_t877;
  const double _t2159 = -_hc0[31]*_t1112 + (0.1e1 / 0.2e1)*_hc0[34]*_t187*_t391;
  const double _t2160 = -_hc0[86]*_t1112 + (0.1e1 / 0.2e1)*_hc0[89]*_t187*_t391;
  const double _t2161 = _t2157 + _t2158 + _t2159*_t48 + _t2160*_t51;
  const double _t2162 = _t48*(_t2152*_t56 - _t2161);
  const double _t2163 = -0.2e1 / 0.3e1*_hc0[80]*_t388*_t46;
  const double _t2164 = _t391*_t883;
  const double _t2165 = _t2160*_t48 + _t2163 + _t2164 + _t51*(-_hc0[111]*_t1112 + (0.1e1 / 0.2e1)*_hc0[114]*_t187*_t391);
  const double _t2166 = _t51*(_t2153*_t56 - _t2165);
  const double _t2167 = _t391*_t887;
  const double _t2168 = -_t2167;
  const double _t2169 = _t314*nb;
  const double _t2170 = _t1100*_t2169;
  const double _t2171 = -0.2e1 / 0.3e1*_t2170;
  const double _t2172 = _t2169*_t332;
  const double _t2173 = _t1163*_t2172;
  const double _t2174 = (0.4e1 / 0.3e1)*_t2173;
  const double _t2175 = -0.2e1 / 0.3e1*_t2102;
  const double _t2176 = _t2101*_t332;
  const double _t2177 = _t1164*_t2176;
  const double _t2178 = -_t1164*_t2107;
  const double _t2179 = _t1075*_t1100;
  const double _t2180 = (0.2e1 / 0.3e1)*_t2179;
  const double _t2181 = _t2168 + _t2171 + _t2174 + _t2175 + _t2177 + _t2178 + _t2180;
  const double _t2182 = _t1113*_t154;
  const double _t2183 = _t1115*_t156;
  const double _t2184 = _t2126*_t828;
  const double _t2185 = _t1124*nb;
  const double _t2186 = _hc2[8]*_t2135;
  const double _t2188 = _t1095*nb;
  const double _t2189 = _t1089*_t2145;
  const double _t2190 = _t1097*_t2189;
  const double _t2191 = _t314*na;
  const double _t2192 = _t2191*_t68;
  const double _t2193 = _t1493*_t388;
  const double _t2194 = -_t2141*_t2185 + _t2184 + _t2188*((0.7e1 / 0.54e2)*_hc2[2]*_t25*_t320*_t391*_t395 + (0.7e1 / 0.108e3)*_hc2[3]*_t1085*_t124*_t37 + (0.1e1 / 0.108e3)*_hc2[7]*_t1091*_t14*_t31*_t391*_t80 - _t1163*_t841 + (0.1e1 / 0.9e1)*_t14*_t15*_t186*_t388*_t46 - _t1844*_t908 - _t2132*_t319 - _t2134 - _t51*((0.1e1 / 0.24e2)*_hc2[10]*_t187*_t31*_t324*_t388 - _hc2[11]*_t2187 + (0.1e1 / 0.9e1)*_hc2[6]*_t14*_t15*_t388*_t46 - 0.1e1 / 0.36e2*_t2186 - _t391*_t845) - _t93*((0.1e1 / 0.9e1)*_hc2[2]*_t14*_t15*_t388*_t46 + (0.1e1 / 0.24e2)*_hc2[7]*_t187*_t31*_t324*_t388 - _hc2[8]*_t2187 - 0.1e1 / 0.36e2*_t2139 - _t391*_t850)) + _t2190 - _t2192*_t2193;
  const double _t2195 = -_t2182 - _t2183 + _t2194;
  const double _t2197 = _t148*_t2196;
  const double _t2198 = _t815*_t880;
  const double _t2199 = _t174*_t314;
  const double _t2200 = _t30*_t33*_t88;
  const double _t2201 = _t2200*_t85;
  const double _t2202 = _t1911*_t33;
  const double _t2203 = _t2202*_t397;
  const double _t2204 = _t1580*_t33;
  const double _t2205 = _t1132*_t298;
  const double _t2206 = _t1134*_t298;
  const double _t2207 = _t1124*_t2199 + _t1127*_t128*_t2104 - _t1130*_t1580 + _t1132*_t2204 - _t1156*_t1911 - _t1158*_t2104 - _t1158*_t2105 + _t1160*_t2105 - _t177*_t2205 + _t177*_t2206 - _t1909*_t2185 - _t206*_t2205 + _t206*_t2206 + _t2122 + _t2185*_t2201 - _t2197 + _t2198 + (0.1e1 / 0.3e1)*_t2203;
  const double _t2208 = -_t2184;
  const double _t2209 = _t2167 + _t2182 + _t2183 + _t2208;
  const double _t2210 = _t423*_t706;
  const double _t2211 = _hc4[2]*_t129;
  const double _t2212 = _t132*_t1949;
  const double _t2213 = _hc4[1]*_t338;
  const double _t2214 = _t1139*_t923 - _t1898*_t2211 + _t2197 - _t2198 - _t221*_t2212 - _t2210*_t338 + _t2213*_t923 + _t414*_t584 + _t414*_t590 + _t415*_t915 - _t862*_t919;
  const double _t2215 = -_t391*_t925;
  const double _t2216 = -_t1113*_t227 - _t1115*_t228 + _t1147 + _t2215;
  const double _t2217 = 0.2e1*_t1138 - _t1139*_t423 - _t1169*_t338 + _t415*_t923;
  const double _t2218 = _hc0[61]*_t56;
  const double _t2221 = -0.4e1 / 0.3e1*_hc0[45]*_t388*_t46 + _hc0[54]*_t2219 - 0.1e1 / 0.6e1*_hc0[96]*_t187*_t2*_t3*_t388 + _hc0[99]*_t2220 + _t2151;
  const double _t2222 = _t56*(_hc0[64]*_t187*_t391*_t56 - _t1065*_t2218 - _t2221);
  const double _t2224 = _t148*_t2223;
  const double _t2225 = -0.4e1 / 0.3e1*_hc0[25]*_t388*_t46 + _hc0[34]*_t2219 - 0.1e1 / 0.6e1*_hc0[86]*_t187*_t2*_t3*_t388 + _hc0[89]*_t2220 + _t2158;
  const double _t2226 = _t48*(_hc0[54]*_t187*_t391*_t56 - _t1065*_t1143 - _t2225);
  const double _t2228 = _t2227*_t880;
  const double _t2229 = _t1065*_t462;
  const double _t2230 = _t1468*_t392;
  const double _t2231 = _hc0[96]*_t56;
  const double _t2232 = -0.1e1 / 0.6e1*_hc0[111]*_t187*_t2*_t3*_t388 + _hc0[114]*_t2220 - 0.4e1 / 0.3e1*_hc0[80]*_t388*_t46 + _hc0[89]*_t2219 + _t2164;
  const double _t2233 = _t51*(_hc0[99]*_t187*_t391*_t56 - _t1065*_t2231 - _t2232);
  const double _t2234 = _t1161*nb;
  const double _t2235 = (0.4e1 / 0.3e1)*_t2133;
  const double _t2236 = (0.8e1 / 0.3e1)*_t1163;
  const double _t2237 = (0.2e1 / 0.3e1)*_t397;
  const double _t2238 = _t1158*_t298;
  const double _t2239 = _t1160*_t298;
  const double _t2240 = _t1148*_t37;
  const double _t2241 = (0.28e2 / 0.9e1)*_t2240;
  const double _t2242 = _t2126*_t888;
  const double _t2243 = _hc0[86]*_t4;
  const double _t2244 = _t2243*_t391;
  const double _t2245 = _t1491*_t2244;
  const double _t2247 = _t2246*_t304*_t467;
  const double _t2248 = -_t1438*_t2191*_t2193 - _t2141*_t2234 + _t2188*((0.7e1 / 0.27e2)*_hc2[2]*_t25*_t320*_t391*_t395 + (0.7e1 / 0.54e2)*_hc2[3]*_t1085*_t124*_t37 + (0.1e1 / 0.54e2)*_hc2[7]*_t1091*_t14*_t31*_t391*_t80 - _t1163*_t479 + (0.2e1 / 0.9e1)*_t14*_t15*_t186*_t388*_t46 - 0.4e1 / 0.9e1*_t16*_t328*_t908 - _t2132*_t350 - _t51*((0.1e1 / 0.12e2)*_hc2[10]*_t187*_t31*_t324*_t388 - 0.1e1 / 0.72e2*_hc2[11]*_t1092 + (0.2e1 / 0.9e1)*_hc2[6]*_t14*_t15*_t388*_t46 - 0.1e1 / 0.18e2*_t2186 - _t391*_t904) - _t93*((0.2e1 / 0.9e1)*_hc2[2]*_t14*_t15*_t388*_t46 + (0.1e1 / 0.12e2)*_hc2[7]*_t187*_t31*_t324*_t388 - _t1092*_t2136 - 0.1e1 / 0.18e2*_t2139 - _t391*_t907)) + _t2189*_t2192 - _t2241 + _t2242 - _t2245 + _t2247;
  const double _t2249 = _t2168 + _t2248;
  const double _t2250 = 0.2e1*_t422;
  const double _t2253 = (0.50e2 / 0.243e3)*_t1891;
  const double _t2254 = _t357*_t706;
  const double _t2255 = _t222*_t423;
  const double _t2256 = _hc4[2]*_t133;
  const double _t2257 = _t2256*_t423;
  const double _t2258 = _t1973*_t423;
  const double _t2260 = _hc4[1]*_t357;
  const double _t2261 = _t1171*_t574;
  const double _t2262 = (0.200e3 / 0.729e3)*_t2261;
  const double _t2263 = (0.50e2 / 0.243e3)*_t990;
  const double _t2264 = _t2167 + _t2241 - _t2242 + _t2245 - _t2247;
  const double _t2265 = (0.25e2 / 0.648e3)*_t1231;
  const double _t2266 = _hc0[80]*_t187;
  const double _t2267 = _t2266*_t4;
  const double _t2268 = (0.8e1 / 0.3e1)*_t1077 - 0.8e1 / 0.3e1*_t1149 - _t1180*_t927 + _t2215 + _t2267*_t407;
  const double _t2271 = _hc0[54]*_t2269 - 0.1e1 / 0.12e2*_hc0[96]*_t187*_t2*_t3*_t388 + _hc0[99]*_t2270 + _t2110 + _t2150;
  const double _t2272 = _t56*((0.1e1 / 0.2e1)*_hc0[64]*_t187*_t391*_t56 - _t1112*_t2218 - _t2271);
  const double _t2273 = _hc0[34]*_t2269 - 0.1e1 / 0.12e2*_hc0[86]*_t187*_t2*_t3*_t388 + _hc0[89]*_t2270 + _t2114 + _t2157;
  const double _t2274 = _t48*((0.1e1 / 0.2e1)*_hc0[54]*_t187*_t391*_t56 - _t1112*_t1143 - _t2273);
  const double _t2275 = _t1112*_t462;
  const double _t2276 = _t1176*_t1468;
  const double _t2277 = -0.1e1 / 0.12e2*_hc0[111]*_t187*_t2*_t3*_t388 + _hc0[114]*_t2270 + _hc0[89]*_t2269 + _t2120 + _t2163;
  const double _t2278 = _t51*((0.1e1 / 0.2e1)*_hc0[99]*_t187*_t391*_t56 - _t1112*_t2231 - _t2277);
  const double _t2279 = -_t2124;
  const double _t2280 = (0.14e2 / 0.9e1)*_t2240;
  const double _t2281 = (0.1e1 / 0.9e1)*_t2244*_t80;
  const double _t2282 = _hc0[80]*_t2246*_t350;
  const double _t2283 = _t2194 + _t2279 - _t2280 - _t2281 + _t2282;
  const double _t2284 = _t2208 + _t2280 + _t2281 - _t2282;
  const double _t2285 = _t1067*_t140;
  const double _t2286 = _t2119*_t245;
  const double _t2287 = _t878*_t949;
  const double _t2288 = _t1100*_t2191;
  const double _t2289 = _t2191*_t332;
  const double _t2290 = _t298*_t940;
  const double _t2291 = _t1089/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t2292 = _t2290*_t2291;
  const double _t2293 = _t2290*_t941;
  const double _t2294 = _t43*_t937;
  const double _t2295 = _t1100*_t1189;
  const double _t2296 = _t1189*_t332;
  const double _t2297 = _t1701*_t33;
  const double _t2298 = _t234*_t33;
  const double _t2299 = _t1100*_t1188;
  const double _t2300 = _t1188*_t332;
  const double _t2301 = _t59*_t933;
  const double _t2302 = _t111*_t839;
  const double _t2303 = _t51*(_t109*_t2112 - _t2121);
  const double _t2304 = _t48*(_t109*_t2111 - _t2117);
  const double _t2305 = _t232*_t33;
  const double _t2306 = _t109*_t2109 - _t2113;
  const double _t2307 = _t2306*_t56;
  const double _t2308 = _t235*_t33;
  const double _t2309 = _t238*_t33;
  const double _t2310 = -_t2287;
  const double _t2311 = _t2124 + _t2310;
  const double _t2312 = _t2130 + _t2286 - _t2303 - _t2304 + _t2311;
  const double _t2313 = _t1*(_hc4[0]*(-_t1070*_t1701 - _t1070*_t234 - _t1071 - _t1073*_t1813 - _t1073*_t2294 + _t1073*_t2297 + _t1073*_t2298 - _t1073*_t2301 - _t1073*_t2302 + _t1074 + _t1076*_t1813 + _t1076*_t2294 + _t1076*_t2301 + _t1076*_t2302 + _t1076*_t298*_t651 + _t1094*_t2305 + _t1094*_t2308 + _t1094*_t2309 + _t1096 - _t1102*_t2107 + _t1102*_t2172 + _t1102*_t2176 + _t1102*_t2289 + _t1102*_t2293 - _t1102*_t2296 + _t1102*_t2300 - _t1906*_t2099 - _t1993*_t2099 - 0.1e1 / 0.6e1*_t2102 - _t2106*_t651 + _t2127 - _t2128 - _t2129 + _t2140*_t2188 - _t2142 - _t2144 - 0.1e1 / 0.6e1*_t2170 + (0.1e1 / 0.6e1)*_t2179 + (0.1e1 / 0.2e1)*_t2190 + _t2279 - _t2285 - _t2286 + _t2287 - 0.1e1 / 0.6e1*_t2288 - 0.1e1 / 0.6e1*_t2292 + (0.1e1 / 0.6e1)*_t2295 - 0.1e1 / 0.6e1*_t2299 + _t2303 + _t2304 - _t2307 + _t399 - _t403) + _t1105*_t260 + _t1190*_t224 + _t2285 + _t2307 + _t2312 + _t404*_t697 + _t404*_t707) + _t1108 + _t1193 + _t2147;
  const double _t2314 = _t109*_t2149 - _t2154;
  const double _t2315 = _t2314*_t56;
  const double _t2316 = _t1122*_t140;
  const double _t2317 = _t48*(_t109*_t2152 - _t2161);
  const double _t2318 = _t51*(_t109*_t2153 - _t2165);
  const double _t2319 = _t2196*_t245;
  const double _t2320 = _t815*_t969;
  const double _t2321 = _t2287 - _t2319 + _t2320;
  const double _t2322 = _t2168 + _t2195 + _t2317 + _t2318 + _t2321;
  const double _t2323 = _t1126*na;
  const double _t2324 = (0.1e1 / 0.3e1)*_t2299;
  const double _t2325 = _t1127*_t2296;
  const double _t2326 = _t1124*_t2305 + _t1124*_t2308 + _t1124*_t2309 + _t1125 + _t1127*_t2172 + _t1127*_t2176 + _t1127*_t2289 + _t1127*_t2293 + _t1127*_t2300 - _t1130*_t1701 - _t1130*_t234 - _t1131 - _t1132*_t1813 - _t1132*_t2294 + _t1132*_t2297 + _t1132*_t2298 - _t1132*_t2301 + _t1133 + _t1134*_t1813 + _t1134*_t2294 + _t1134*_t2301 + _t1134*_t2302 - _t1196*_t839 - _t1906*_t2185 - _t1993*_t2185 - _t2100 - _t2103 - _t2108 + (0.1e1 / 0.3e1)*_t2179 - _t2205*_t651 + _t2206*_t651 - _t2291*_t299*_t940 + (0.1e1 / 0.3e1)*_t2295 - _t2323 - _t2324 - _t2325 - _t409 + _t410;
  const double _t2327 = _t2319 - _t2320;
  const double _t2328 = _t2209 + _t2310 - _t2317 - _t2318 + _t2327;
  const double _t2329 = _t132*_t2211;
  const double _t2330 = _hc4[1]*_t367;
  const double _t2331 = _hc4[3]*_t958;
  const double _t2332 = _t105*_t2331;
  const double _t2333 = _t1139*_t987 + _t1201*_t986 - _t132*_t2332 - _t1976*_t338 - _t2013*_t367 + _t2213*_t987 - _t2329*_t257 + _t2330*_t986 + _t414*_t697 + _t414*_t707 - _t415*_t989 - _t919*_t953;
  const double _t2334 = _hc0[61]*_t109;
  const double _t2335 = _hc0[64]*_t109*_t187*_t391 - _t1065*_t2334 - _t2221;
  const double _t2336 = _t2335*_t56;
  const double _t2337 = _hc0[51]*_t1099*_t7;
  const double _t2338 = 0.2e1*_t2337;
  const double _t2339 = _hc0[45]*_t1929*_t388;
  const double _t2340 = 0.2e1*_t2339;
  const double _t2341 = _t1163*_t2289;
  const double _t2342 = -_t1164*_t2296 + _t1164*_t2300 - 0.2e1 / 0.3e1*_t2288 + (0.2e1 / 0.3e1)*_t2295 - 0.2e1 / 0.3e1*_t2299 + (0.4e1 / 0.3e1)*_t2341;
  const double _t2343 = _t2223*_t245;
  const double _t2344 = _t48*(_hc0[54]*_t109*_t187*_t391 - _t1065*_t1204 - _t2225);
  const double _t2345 = _t2227*_t969;
  const double _t2346 = _hc0[96]*_t109;
  const double _t2347 = _t51*(_hc0[99]*_t109*_t187*_t391 - _t1065*_t2346 - _t2232);
  const double _t2348 = -_t2343 + _t2344 + _t2345 + _t2347;
  const double _t2352 = _t423*_t984;
  const double _t2353 = _hc4[1]*_t372;
  const double _t2355 = _t121*_t1981;
  const double _t2356 = _t100*_t581;
  const double _t2358 = _t121*_t1509;
  const double _t2359 = _t2264 + _t2343 - _t2344 - _t2345 - _t2347;
  const double _t2360 = (0.1e1 / 0.2e1)*_hc0[64]*_t109*_t187*_t391 - _t1112*_t2334 - _t2271;
  const double _t2361 = _t2360*_t56;
  const double _t2362 = _t48*((0.1e1 / 0.2e1)*_hc0[54]*_t109*_t187*_t391 - _t1112*_t1204 - _t2273);
  const double _t2363 = _t51*((0.1e1 / 0.2e1)*_hc0[99]*_t109*_t187*_t391 - _t1112*_t2346 - _t2277);
  const double _t2364 = _t2283 + _t2321 + _t2362 + _t2363;
  const double _t2365 = _t2284 + _t2311 + _t2327 - _t2362 - _t2363;
  const double _t2366 = _t1067*_t264 + _t109*_t2306 + _t2312;
  const double _t2367 = _t1*(_hc4[0]*((0.1e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t109*_t114*_t128*_t14*_t15*_t32*_t388*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t109*_t128*_t14*_t15*_t32*_t388*_t43*na + (0.1e1 / 0.6e1)*_hc1[1]*_hc2[1]*_t128*_t14*_t15*_t264*_t32*_t388*_t43*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[2]*_t109*_t1098*_t25*_t32*_t320*_t391*_t43*na*nb + (0.1e1 / 0.6e1)*_hc1[2]*_hc2[1]*_t128*_t14*_t15*_t277*_t32*_t388*_t43*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t114*_t14*_t15*_t33*_t332*_t388*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t14*_t15*_t33*_t332*_t388*_t43*na + (0.1e1 / 0.6e1)*_hc2[2]*_t114*_t25*_t320*_t33*_t391*_t395*na + (0.1e1 / 0.12e2)*_hc2[2]*_t25*_t269*_t320*_t33*_t391*_t395*na*nb - _t1070*_t1768 + 0.8e1*_t1094*_t114*_t30*_t33*na*nb + 0.8e1*_t1094*_t30*_t33*_t43*na - _t1130*_t720 - _t1196*_t1915 - _t1196*_t933 - _t1995*_t2099 - _t2106*_t278 - _t2106*_t719 - _t2146 - _t2323 - _t2324 - _t2325 - _t2366) + _t1190*_t292 + _t2366 + _t404*_t744 + _t404*_t746) + 0.2e1*_t1187 + 0.2e1*_t1191 + 0.2e1*_t1192 + _t2147;
  const double _t2368 = _t109*_t2314;
  const double _t2369 = _t1122*_t264;
  const double _t2370 = _t180*_t314;
  const double _t2371 = _t2200*_t234;
  const double _t2372 = _t33*_t720;
  const double _t2373 = _t1768*_t33;
  const double _t2374 = _t111*_t933;
  const double _t2375 = _t1124*_t2370 + _t1124*_t2371 - _t1130*_t1768 + _t1132*_t2373 - _t1156*_t720 - _t1158*_t1916 + _t1158*_t2372 - _t1158*_t2374 + _t1160*_t1916 + _t1160*_t2374 - _t1995*_t2185 - _t2205*_t278 - _t2205*_t719 + _t2206*_t278 + _t2206*_t719 + _t2342;
  const double _t2376 = _t1010*_t415 + _t1016*_t1201 + _t1016*_t2330 - _t2014*_t2211 - _t2212*_t290 - _t2352*_t367 + _t414*_t744 + _t414*_t746 - _t919*_t996;
  const double _t2377 = _t1016*_t415 - _t1169*_t367 + 0.2e1*_t1200 - _t1201*_t423;
  const double _t2378 = _t109*_t2335;
  const double _t2379 = _t1065*_t728;
  const double _t2380 = _t1725*_t392;
  const double _t2381 = (0.50e2 / 0.243e3)*_t1977;
  const double _t2382 = _t372*_t984;
  const double _t2384 = _t1509*_t290;
  const double _t2385 = _t119*_t581;
  const double _t2386 = _t109*_t2360;
  const double _t2387 = _t1112*_t728;
  const double _t2388 = _t1176*_t1725;
  const double _t2389 = _t1018*_t2213;
  const double _t2390 = _t1949*_t221;
  const double _t2391 = 0.2e1*_t1028;
  const double _t2392 = _t338*_t706;
  const double _t2393 = _t1030*_t862;
  const double _t2394 = _t1*(_t1019*_t2392 + _t1023*_t415 + _t1026*_t1139 + _t135*_t2390 + _t2052*_t2211 + _t2391*_t338 + _t2393*na) + _t1019*_t1139 + 0.2e1*_t1220 + _t2389*na;
  const double _t2395 = _t1*(_t1033*_t2392 + _t1034*_t415 - _t1036*_t1139 - _t1036*_t2213 + _t137*_t2390 + _t2062*_t2211 + _t2393*nb) + _t1033*_t1139 - _t1036*_t415 + _t2389*nb;
  const double _t2397 = (0.25e2 / 0.162e3)*_t1231;
  const double _t2398 = _t1018*_t2260;
  const double _t2401 = _t219*_t581;
  const double _t2402 = _t1891*_t2251;
  const double _t2403 = _t1891*_t378;
  const double _t2405 = _t2068*_t2404;
  const double _t2406 = (0.800e3 / 0.729e3)*_t2261;
  const double _t2408 = _t1982*_t420;
  const double _t2409 = _t2211*_t257;
  const double _t2410 = _t338*_t984;
  const double _t2411 = _t367*_t706;
  const double _t2412 = _t1030*_t953;
  const double _t2413 = _t1*(_t1028*_t367 + _t1040*_t415 - _t1139*_t383 + _t1201*_t378 + _t135*_t2332 + _t135*_t2409 + _t135*_t2410 + _t135*_t2411 - _t2213*_t383 + _t2412*na) + _t1222 + _t1241;
  const double _t2414 = _t1*(_t1047*_t415 - _t1049*_t1201 - _t1049*_t2330 + _t1051*_t338 + _t1139*_t385 + _t137*_t2332 + _t137*_t2409 + _t137*_t2410 + _t137*_t2411 + _t2412*nb) + _t1224 + _t1244;
  const double _t2415 = (0.400e3 / 0.243e3)*_t2261;
  const double _t2417 = _t1984*_t2416;
  const double _t2419 = _t990*na;
  const double _t2420 = _t257*_t581;
  const double _t2422 = _t2358*_t2404;
  const double _t2423 = _t2256*_t257;
  const double _t2424 = _t1973*_t2069;
  const double _t2425 = _t1248*_t2068;
  const double _t2426 = _t2085*_t2404;
  const double _t2427 = _t357*_t984;
  const double _t2428 = _t372*_t706;
  const double _t2429 = _t1030*_t975;
  const double _t2430 = (0.100e3 / 0.243e3)*_t1172;
  const double _t2432 = _t2356*nb;
  const double _t2435 = _t2018*_t2404;
  const double _t2436 = _t1018*_t2330;
  const double _t2437 = _t1949*_t290;
  const double _t2438 = _t367*_t984;
  const double _t2439 = _t1030*_t996;
  const double _t2440 = _t1*(_t1019*_t2438 - _t1053*_t1201 - _t1053*_t2330 + _t1055*_t415 + _t135*_t2437 + _t2080*_t2211 + _t2439*na) + _t1019*_t1201 - _t1053*_t415 + _t2436*na;
  const double _t2441 = 0.2e1*_t1051;
  const double _t2442 = _t1*(_t1033*_t2438 + _t1060*_t415 + _t1062*_t1201 + _t137*_t2437 + _t2089*_t2211 + _t2439*nb + _t2441*_t367) + _t1033*_t1201 + 0.2e1*_t1243 + _t2436*nb;
  const double _t2443 = _t1018*_t2353;
  const double _t2444 = _t288*_t581;
  const double _t2445 = _t1248*_t2085;
  const double _t2447 = _t1977*_t385;
  const double _t2448 = _t1248*_t2018;
  const double _t2451 = (0.50e2 / 0.81e2)*_t1257;
  const double _t2452 = _t1023*_t222;
  const double _t2453 = _t1744*_t420;
  const double _t2454 = _t1268*_t420;
  const double _t2455 = _t1026*_t990;
  const double _t2456 = _t1231*_t209;
  const double _t2458 = (0.50e2 / 0.81e2)*_t1261;
  const double _t2459 = _t1034*_t222;
  const double _t2465 = (0.3200e4 / 0.729e3)*_t2261;
  const double _t2467 = _t1040*_t222;
  const double _t2471 = _t1018*_t2083;
  const double _t2473 = _t1231*_t254;
  const double _t2474 = _t1047*_t222;
  const double _t2482 = (0.50e2 / 0.81e2)*_t1269;
  const double _t2483 = _t1055*_t222;
  const double _t2484 = _t1231*_t280;
  const double _t2485 = _t1060*_t222;
  const double _t2487 = _t1062*_t1984;
  const double _t2489 = _t1086*_t37;
  const double _t2490 = _t2489*_t388;
  const double _t2491 = (0.1e1 / 0.48e2)*_t2490;
  const double _t2492 = _t1276*_t2169;
  const double _t2493 = _t1274*_t190;
  const double _t2494 = _t2493*_t400;
  const double _t2495 = _t2494*nb;
  const double _t2496 = _t1276*_t2101;
  const double _t2497 = _t1069*_t2493;
  const double _t2498 = _t2497*_t839;
  const double _t2499 = _t128*_t2493;
  const double _t2500 = _t1075*_t2499;
  const double _t2501 = _t1075*_t1276;
  const double _t2505 = _hc0[45]*_t2503 - _hc0[51]*_t2504 + _t1287*_t2111;
  const double _t2506 = _t1274*_t307;
  const double _t2507 = _t1275*_t305;
  const double _t2508 = _hc0[25]*_t2503 - _hc0[31]*_t2504 + _t1287*_t2115;
  const double _t2509 = 0.2e1*_t1080*_t328 + (0.1e1 / 0.2e1)*_t2506 - 0.1e1 / 0.2e1*_t2507 + _t2508*_t48 + _t51*(_hc0[80]*_t2503 - _hc0[86]*_t2504 + _t1287*_t2116);
  const double _t2510 = -_t2505*_t56 + _t2509;
  const double _t2511 = _t1274*_t187*_t326;
  const double _t2513 = _hc2[4]*_t14*_t418;
  const double _t2514 = _t2512*_t2513;
  const double _t2517 = _hc2[8]*_t2*_t2516/(M_PI * M_PI * M_CBRTPI);
  const double _t2518 = _t1086*_t81;
  const double _t2519 = _t2143*_t2518;
  const double _t2520 = _t1103*_t2493;
  const double _t2521 = _t1275*_t1838;
  const double _t2522 = _t1097*_t2521;
  const double _t2523 = _t2188*((0.1e1 / 0.24e2)*_hc2[2]*_t1275*_t25*_t304*_t320 + (0.1e1 / 0.192e3)*_hc2[7]*_t1091*_t1275*_t14*_t31*_t35 - 0.1e1 / 0.12e2*_t190*_t2515 - 0.1e1 / 0.32e2*_t2511 - 0.1e1 / 0.864e3*_t2514 - 0.1e1 / 0.1152e4*_t2517) - 0.1e1 / 0.24e2*_t2519 - 0.1e1 / 0.2e1*_t2520 + (0.1e1 / 0.4e1)*_t2522;
  const double _t2524 = _t1*(_hc4[0]*(-_t1075*_t2491 + _t2101*_t2491 + _t2169*_t2491 - 0.1e1 / 0.8e1*_t2492 + (0.1e1 / 0.4e1)*_t2495 - 0.1e1 / 0.8e1*_t2496 + (0.1e1 / 0.4e1)*_t2498 - 0.1e1 / 0.4e1*_t2500 + (0.1e1 / 0.8e1)*_t2501 + _t2510 + _t2523) + _hc4[1]*_t105*_t1284 - _t2510) + _t1285;
  const double _t2526 = _hc0[45]*_t2525;
  const double _t2528 = -_hc0[51]*_t2527 + _t1287*_t2152 + _t2526;
  const double _t2529 = _hc0[25]*_t2525;
  const double _t2530 = -_hc0[31]*_t2527 + _t1287*_t2159 + _t2529;
  const double _t2531 = _hc0[80]*_t2525;
  const double _t2532 = _t1113*_t878 - _t2507 + _t2530*_t48 + _t51*(-_hc0[86]*_t2527 + _t1287*_t2160 + _t2531);
  const double _t2533 = -_t2528*_t56 + _t2532;
  const double _t2534 = _t2169*_t2490;
  const double _t2535 = _t2101*_t2490;
  const double _t2536 = _t1075*_t2490;
  const double _t2537 = _t1080*_t878 + _t2506;
  const double _t2538 = _t2188*((0.1e1 / 0.12e2)*_hc2[2]*_t1275*_t25*_t304*_t320 + (0.1e1 / 0.96e2)*_hc2[7]*_t1091*_t1275*_t14*_t31*_t35 - 0.1e1 / 0.16e2*_t2511 - 0.1e1 / 0.432e3*_t2514 - _t2515*_t401 - 0.1e1 / 0.576e3*_t2517) - 0.1e1 / 0.12e2*_t2519 - _t2520 + (0.1e1 / 0.2e1)*_t2522;
  const double _t2539 = _t2537 + _t2538;
  const double _t2540 = -0.1e1 / 0.4e1*_t2492 + (0.1e1 / 0.2e1)*_t2495 - 0.1e1 / 0.4e1*_t2496 + (0.1e1 / 0.2e1)*_t2498 - 0.1e1 / 0.2e1*_t2500 + (0.1e1 / 0.4e1)*_t2501 + (0.1e1 / 0.24e2)*_t2534 + (0.1e1 / 0.24e2)*_t2535 - 0.1e1 / 0.24e2*_t2536 + _t2539;
  const double _t2541 = -0.10e2 / 0.27e2*_hc4[1]*_t100*_t101*_t2*_t25*_t404 + _t1105*_t919 + _t2013*_t404 + _t2537;
  const double _t2546 = _hc0[45]*_t2542 - _hc0[51]*_t2543 + _hc0[54]*_t2545;
  const double _t2547 = 0.2e1*_t2506;
  const double _t2548 = _hc0[31]*_t80;
  const double _t2549 = _hc0[25]*_t2542 - _hc0[31]*_t2543 + _hc0[34]*_t2545;
  const double _t2550 = _t1113*_t2227 - _t1275*_t925 + _t2547 + _t2548*_t425 + _t2549*_t48 + _t51*(_hc0[80]*_t2542 - _hc0[86]*_t2543 + _hc0[89]*_t2545);
  const double _t2551 = -_t2546*_t56 + _t2550;
  const double _t2552 = _t2289*_t2493;
  const double _t2553 = _t2188*((0.1e1 / 0.6e1)*_hc2[2]*_t1275*_t25*_t304*_t320 + (0.1e1 / 0.48e2)*_hc2[7]*_t1091*_t1275*_t14*_t31*_t35 - _t2118*_t2493 - 0.1e1 / 0.8e1*_t2511 - 0.1e1 / 0.216e3*_t2514 - 0.1e1 / 0.288e3*_t2517) - 0.1e1 / 0.6e1*_t2519 + _t2522 - _t2552*_t68;
  const double _t2554 = -0.1e1 / 0.2e1*_t2492 + _t2495 - 0.1e1 / 0.2e1*_t2496 + _t2498 - _t2500 + (0.1e1 / 0.2e1)*_t2501 + (0.1e1 / 0.12e2)*_t2534 + (0.1e1 / 0.12e2)*_t2535 - 0.1e1 / 0.12e2*_t2536 + _t2553;
  const double _t2555 = _t2210*_t414;
  const double _t2556 = _t2211*_t2349;
  const double _t2559 = -_hc0[51]*_t2557 + _hc0[54]*_t2558 + _t2526;
  const double _t2560 = -_hc0[31]*_t2557 + _hc0[34]*_t2558 + _t2529;
  const double _t2561 = _t1113*_t815 - _t1275*_t342 + _t2548*_t407 + _t2560*_t48 + _t51*(-_hc0[86]*_t2557 + _hc0[89]*_t2558 + _t2531);
  const double _t2562 = -_t2559*_t56 + _t2561;
  const double _t2563 = _t2497*_t68;
  const double _t2564 = _t2499*_t68;
  const double _t2565 = _hc0[54]*_t56;
  const double _t2568 = _hc0[34]*_t2512;
  const double _t2570 = _hc0[86]*_t2569;
  const double _t2571 = _hc0[89]*_t2516;
  const double _t2572 = _t1274*_t2266*_t5 + 0.4e1*_t2506 - 0.4e1*_t2507 + (0.4e1 / 0.3e1)*_t2568 - _t2570*_t5 + _t2571*_t344;
  const double _t2573 = _t1143*_t2567 - _t2544*_t2565 - _t2566*_t300 + _t2572;
  const double _t2574 = -_t1097*_t2518*_t407 - _t1438*_t2552 + _t2188*((0.1e1 / 0.3e1)*_hc2[2]*_t1275*_t25*_t304*_t320 + (0.1e1 / 0.24e2)*_hc2[7]*_t1091*_t1275*_t14*_t31*_t35 - _t2493*_t603 - 0.1e1 / 0.4e1*_t2511 - 0.1e1 / 0.108e3*_t2514 - 0.1e1 / 0.144e3*_t2517) + _t2192*_t2521;
  const double _t2575 = _hc4[3]*_t1310;
  const double _t2576 = _t1310*_t1509;
  const double _t2577 = (0.25e2 / 0.81e2)*_t2256;
  const double _t2578 = _t2542*_t300;
  const double _t2579 = _t2545*_t2565;
  const double _t2580 = _t1143*_t2543;
  const double _t2581 = 0.2e1*_t2507;
  const double _t2582 = (0.2e1 / 0.3e1)*_t2568;
  const double _t2583 = (0.1e1 / 0.4e1)*_t2243*_t2569;
  const double _t2584 = _t1274*_t2267;
  const double _t2585 = (0.1e1 / 0.4e1)*_t2584;
  const double _t2586 = _t2571*_t309;
  const double _t2587 = _t2547 - _t2581 + _t2582 - _t2583 + _t2585 + _t2586;
  const double _t2588 = _hc4[1]*_t414;
  const double _t2589 = -_t2547 + _t2581 - _t2582 + _t2583 - _t2585 - _t2586;
  const double _t2590 = -_t1275*_t306 + _t2115*_t871 + _t2116*_t873 - _t2570*_t309 + (0.1e1 / 0.8e1)*_t2584;
  const double _t2591 = _t1143*_t2527 - _t2111*_t301*_t56 - _t2525*_t300 + _t2590;
  const double _t2592 = _t1276*_t2191;
  const double _t2593 = _t2494*na;
  const double _t2594 = _t1188*_t1276;
  const double _t2595 = _t2497*_t933;
  const double _t2596 = _t1189*_t2499;
  const double _t2597 = _t1189*_t1276;
  const double _t2598 = -_t109*_t2505 + _t2509;
  const double _t2599 = _t1*(_hc4[0]*(_t1188*_t2491 - _t1189*_t2491 + _t2191*_t2491 + _t2523 - 0.1e1 / 0.8e1*_t2592 + (0.1e1 / 0.4e1)*_t2593 - 0.1e1 / 0.8e1*_t2594 + (0.1e1 / 0.4e1)*_t2595 - 0.1e1 / 0.4e1*_t2596 + (0.1e1 / 0.8e1)*_t2597 + _t2598) + _hc4[1]*_t121*_t1284 - _t2598) + _t1285;
  const double _t2600 = -_t109*_t2528 + _t2532 + _t2537;
  const double _t2601 = _t2191*_t2490;
  const double _t2602 = _t1188*_t2490;
  const double _t2603 = _t1189*_t2490;
  const double _t2604 = -0.1e1 / 0.4e1*_t2592 + (0.1e1 / 0.2e1)*_t2593 - 0.1e1 / 0.4e1*_t2594 + (0.1e1 / 0.2e1)*_t2595 - 0.1e1 / 0.2e1*_t2596 + (0.1e1 / 0.4e1)*_t2597 + (0.1e1 / 0.24e2)*_t2601 + (0.1e1 / 0.24e2)*_t2602 - 0.1e1 / 0.24e2*_t2603;
  const double _t2605 = -0.10e2 / 0.27e2*_hc4[1]*_t101*_t119*_t2*_t25*_t404 + _t1190*_t919 + _t1976*_t404;
  const double _t2606 = -_t109*_t2546 + _t2550;
  const double _t2607 = _t2553 - 0.1e1 / 0.2e1*_t2592 + _t2593 - 0.1e1 / 0.2e1*_t2594 + _t2595 - _t2596 + (0.1e1 / 0.2e1)*_t2597 + (0.1e1 / 0.12e2)*_t2601 + (0.1e1 / 0.12e2)*_t2602 - 0.1e1 / 0.12e2*_t2603;
  const double _t2608 = _t2352*_t414;
  const double _t2609 = _t2211*_t2351;
  const double _t2610 = -_t109*_t2559 + _t2561;
  const double _t2611 = _t2539 + _t2604;
  const double _t2612 = _t2537 + _t2605;
  const double _t2613 = _hc0[54]*_t109;
  const double _t2614 = _t1204*_t2567 - _t2544*_t2613 - _t2566*_t362 + _t2572;
  const double _t2615 = _t2542*_t362;
  const double _t2616 = _t2545*_t2613;
  const double _t2617 = _t1204*_t2543;
  const double _t2618 = -_t109*_t2111*_t301 + _t1204*_t2527 - _t2525*_t362 + _t2590;
  const double _t2619 = _t404*_t706;
  const double _t2620 = _t1*(_t1028*_t404 + _t1105*_t1316 + _t135*_t2619) + _t1317;
  const double _t2621 = _hc4[1]*_t404;
  const double _t2622 = _t1*(-_t1049*_t2621 + _t1105*_t1319 + _t137*_t2619) + _t1320;
  const double _t2623 = (0.50e2 / 0.243e3)*_t2211;
  const double _t2624 = _t1949*_t2404;
  const double _t2625 = _t1028*_t414 - _t1322*_t338 + _t135*_t414*_t706 - _t2329*_t378 + _t2416*_t2623 - _t2624*_t434;
  const double _t2626 = -0.100e3 / 0.243e3*_hc4[2]*_t100*_t129*_t188*_t218*_t418*nb - 0.5e1 / 0.9e1*_hc4[2]*_t105*_t2*_t24*_t25*_t414*nb + _t1049*_t2588 + _t1238*_t338 + _t2624*_t436;
  const double _t2628 = _t2627*_t581;
  const double _t2629 = (0.250e3 / 0.729e3)*_t2628;
  const double _t2630 = _t1328*_t1509;
  const double _t2631 = _t105*_t2630;
  const double _t2632 = _t1973*_t2404;
  const double _t2633 = _t427*_t706;
  const double _t2634 = _hc4[3]*_t1328;
  const double _t2635 = _t1231*_t357;
  const double _t2637 = _t2634*nb;
  const double _t2638 = _t404*_t984;
  const double _t2639 = _t1*(_t1190*_t1316 + _t135*_t2638 - _t2621*_t383) + _t1317;
  const double _t2640 = _t1*(_t1051*_t404 + _t1190*_t1319 + _t137*_t2638) + _t1320;
  const double _t2641 = -0.100e3 / 0.243e3*_hc4[2]*_t119*_t129*_t188*_t218*_t418*na - 0.5e1 / 0.9e1*_hc4[2]*_t121*_t2*_t24*_t25*_t414*na + _t1322*_t367 + _t2331*_t2400 + _t2588*_t383;
  const double _t2642 = _t1051*_t414 - _t1238*_t367 + _t137*_t414*_t984 - _t2329*_t385 - _t2331*_t2407 + _t2431*_t2623;
  const double _t2643 = _t2256*na;
  const double _t2644 = _t121*_t2630;
  const double _t2645 = _t1248*_t1973;
  const double _t2646 = _t427*_t984;
  const double _t2647 = _t1231*_t372;
  const double _t2648 = _t1*(_t1335*_t338 + _t2211*_t2470 + _t2624*_t439) + _t1336;
  const double _t2649 = _t1*(_t1338*_t338 + _t2211*_t2477 - _t2211*_t2478 + _t2624*_t441) + _t1339;
  const double _t2650 = _t1*(_t1341*_t338 - _t2211*_t2481 + _t2624*_t444) + _t1342;
  const double _t2652 = (0.500e3 / 0.729e3)*_t2628;
  const double _t2653 = _t378*_t581;
  const double _t2654 = _t2653*_t420;
  const double _t2656 = _t105*_t1509;
  const double _t2658 = _t1*(_t1335*_t367 - _t2211*_t2469 + _t2331*_t2472) + _t1336;
  const double _t2659 = _t1*(_t1338*_t367 - _t2211*_t2475*na + _t2211*_t2476 + _t2331*_t2461) + _t1339;
  const double _t2660 = _t1*(_t1341*_t367 + _t2211*_t2480 + _t2331*_t2466) + _t1342;
  const double _t2661 = _t385*_t581;
  const double _t2663 = _t2661*_t420;
  const double _t2664 = (0.2000e4 / 0.729e3)*_t2628;
  const double _t2668 = _t125*_t2667;
  const double _t2669 = (0.15e2 / 0.16e2)*_t2668;
  const double _t2671 = _hc0[25]*_t187*_t2670;
  const double _t2672 = (0.9e1 / 0.16e2)*_t2671;
  const double _t2673 = _t1278*_t388;
  const double _t2674 = (0.3e1 / 0.4e1)*_t2673;
  const double _t2675 = _t2508*_t301;
  const double _t2676 = (0.1e1 / 0.2e1)*_t2675;
  const double _t2677 = _t1097*_t1274*_t2489;
  const double _t2678 = _t1097*_t2670*_t396;
  const double _t2679 = _t1097*_t1275*_t1918*_t2513;
  const double _t2680 = _t2667*_t297*_t408;
  const double _t2681 = _t1*(_hc4[0]*(_t2669 - _t2672 + _t2674 - _t2676 - 0.1e1 / 0.16e2*_t2677 + (0.5e1 / 0.16e2)*_t2678 + (0.1e1 / 0.576e3)*_t2679 - 0.5e1 / 0.8e1*_t2680) - _t2669 + _t2672 - _t2674 + _t2676);
  const double _t2682 = _t1065*_t1113;
  const double _t2683 = (0.1e1 / 0.2e1)*_t2673;
  const double _t2684 = -_t1287*_t2530 + (0.1e1 / 0.2e1)*_t2682 + _t2683;
  const double _t2685 = -0.9e1 / 0.8e1*_t2671;
  const double _t2686 = (0.15e2 / 0.8e1)*_t2668;
  const double _t2687 = -0.1e1 / 0.8e1*_t2677 + (0.5e1 / 0.8e1)*_t2678 + (0.1e1 / 0.288e3)*_t2679 - 0.5e1 / 0.4e1*_t2680 + _t2686;
  const double _t2688 = _t2685 + _t2687;
  const double _t2689 = _t1284*_t919 + _t2686;
  const double _t2690 = _t2685 + _t2689;
  const double _t2691 = _t1274*_t1297;
  const double _t2692 = -_t1287*_t2549 - 0.5e1 / 0.2e1*_t2671 + _t2682 + (0.1e1 / 0.4e1)*_t2691;
  const double _t2693 = (0.15e2 / 0.4e1)*_t2668;
  const double _t2694 = -0.1e1 / 0.4e1*_t2677 + (0.5e1 / 0.4e1)*_t2678 + (0.1e1 / 0.144e3)*_t2679 - 0.5e1 / 0.2e1*_t2680 + _t2693;
  const double _t2695 = -0.25e2 / 0.1296e4*_hc4[2]*_t101*_t188*_t404*_t418 + _t2693;
  const double _t2696 = -_t1287*_t2560 - 0.5e1 / 0.4e1*_t2671 + (0.1e1 / 0.4e1)*_t2682 + (0.1e1 / 0.8e1)*_t2691;
  const double _t2697 = _t2683 + _t2687;
  const double _t2698 = _t2683 + _t2689;
  const double _t2699 = _hc0[34]*_t1275*_t856;
  const double _t2700 = (0.15e2 / 0.2e1)*_t2668 - 0.15e2 / 0.2e1*_t2671 + 0.3e1*_t2691 - 0.1e1 / 0.2e1*_t2699;
  const double _t2701 = _t1*(_hc4[0]*(-0.1e1 / 0.2e1*_t2677 + (0.5e1 / 0.2e1)*_t2678 + (0.1e1 / 0.72e2)*_t2679 - 0.5e1*_t2680 + _t2700) + (0.25e2 / 0.432e3)*_hc4[2]*_t101*_t188*_t414*_t418 - _t1300*_t1900 - _t1310*_t1949 - _t2700);
  const double _t2702 = (0.15e2 / 0.4e1)*_t2671;
  const double _t2703 = (0.3e1 / 0.2e1)*_t2691;
  const double _t2704 = (0.1e1 / 0.4e1)*_t2699;
  const double _t2705 = _t2115*_t392;
  const double _t2706 = -0.7e1 / 0.4e1*_t2671 + (0.1e1 / 0.2e1)*_t2691 - 0.1e1 / 0.2e1*_t2705;
  const double _t2707 = 0.15e2*_t2668;
  const double _t2708 = 0.15e2*_t2671;
  const double _t2709 = _hc0[31]*_t1274*_t447;
  const double _t2710 = _t1509*_t2*_t574/(M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t2711 = _t1231*_t427;
  const double _t2712 = _t1030*_t1307;
  const double _t2713 = -0.7e1 / 0.2e1*_t2671 + _t2673 + _t2691 - _t2705;
  const double _t2714 = (0.3e1 / 0.2e1)*_t2673 - _t2675;
  const double _t2715 = _t1*_t1284;
  const double _t2716 = _t1316*_t2715;
  const double _t2717 = _t1319*_t2715;
  const double _t2718 = -_t1322*_t404;
  const double _t2719 = -_t1238*_t404;
  const double _t2720 = _t1328*_t1949;
  const double _t2721 = _t1231*_t414;
  const double _t2722 = _t1*(_t1300*_t1316 - _t1331*_t2721 + _t2720*na);
  const double _t2723 = _t1*(_t1300*_t1319 - _t1333*_t2721 + _t2720*nb);
  const double _t2724 = (0.625e3 / 0.69984e5)*_t2710;
  const double _t2725 = _t1309*_t1973;
  const double _t2726 = (0.125e3 / 0.648e3)*_t2725;
  const double _t2727 = (0.25e2 / 0.108e3)*_t2711;
  const double _t2728 = _t1*_t404;
  const double _t2729 = _t1335*_t2728;
  const double _t2730 = _t1338*_t2728;
  const double _t2731 = _t1341*_t2728;
  const double _t2732 = _t1*(_t1335*_t414 - _t1949*_t2655);
  const double _t2733 = _t1*(-_t1346*_t1949 + _t2721*_t441);
  const double _t2734 = _t1*(_t1341*_t414 - _t1348*_t1949);
  const double _t2735 = (0.625e3 / 0.17496e5)*_t2710;
  const double _t2736 = (0.125e3 / 0.243e3)*_t2725;
  const double _t2737 = _t1*_t1949;
  const double _t2738 = _t1352*_t2737;
  const double _t2739 = _t2665*_t2737;
  const double _t2740 = _t1357*_t2737;
  const double _t2741 = _t1360*_t2737;
  const double _t2742 = (0.625e3 / 0.4374e4)*_t2710;
  const double _t2743 = (0.1250e4 / 0.2187e4)*_t1*_t2710;
  const double d4F_dna4 = _t1*(_hc4[0]*(0.96e2*_hc1[1]*_t141*_t29*_t32*_t43*_t78*nb + 0.96e2*_hc1[1]*_t141*_t29*_t32*_t78*_t85*na*nb + 0.96e2*_hc1[1]*_t141*_t32*_t43*_t78*_t94*na*nb + 0.96e2*_hc1[1]*_t172*_t29*_t32*_t56*_t78*na*nb + 0.96e2*_hc1[1]*_t193*_t32*_t43*_t56*_t78*na*nb + 0.32e2*_hc1[1]*_t29*_t32*_t43*_t449*_t78*na*nb + 0.384e3*_hc1[1]*_t29*_t32*_t43*_t56*_t80*na*nb + 0.192e3*_hc1[1]*_t29*_t32*_t56*_t78*_t85*nb + 0.192e3*_hc1[1]*_t32*_t43*_t56*_t78*_t94*nb + 0.192e3*_hc1[1]*_t32*_t56*_t78*_t85*_t94*na*nb + 0.32e2*_hc1[2]*_t141*_t29*_t32*_t43*_t56*_t78*na*nb + 0.96e2*_hc1[2]*_t204*_t29*_t32*_t43*_t78*nb + 0.96e2*_hc1[2]*_t204*_t29*_t32*_t78*_t85*na*nb + 0.96e2*_hc1[2]*_t204*_t32*_t43*_t78*_t94*na*nb + 0.32e2*_hc1[2]*_t29*_t32*_t43*_t545*_t56*_t78*na*nb + 0.32e2*_hc1[3]*_t29*_t32*_t43*_t523*_t78*na*nb - _t1362*_t506 - _t1363*_t1385 - _t1363*_t559 - _t1380*_t505 - 0.96e2*_t1383 - _t1386*_t1387 - _t1388*_t1389 - _t1388*_t521 - _t1389*_t1402 - _t1390*_t1391 - _t1390*_t635 - _t1391*_t1408*_t1409 - _t1393*_t529 - _t1393*_t538 - _t1394*_t177 - _t1394*_t206 - _t1396*_t1427 - _t1396*_t1429 - _t1396*_t176 - _t1399*_t273 - _t1400*(_t56 * _t56 * _t56 * _t56) - _t1401*_t505*_t639*na - _t1402*_t521 - _t1403*_t1404 - _t1405*_t449 - _t1406*_t546 - _t1406*_t547 - _t1407*_t525 - (_t141 * _t141)*_t241 - _t1410*_t177 - _t1412*_t1413*_t1414 - _t1414*_t1418 - _t1419*_t1420 - _t1420*_t1422 - _t1423*_t177 - _t1423*_t206 - _t1426*_t177 - _t1426*_t206 - _t1431*(-_t1430 + _t497) - _t1432*_t545 - _t1436*_t1441 - _t1436*(-_t1433 + _t1435*_t78) - _t1436*(-_t1440 - _t60) - _t1442*_t180*_t449*nb - _t1443*_t546 - _t1443*_t547 - _t1444*_t546 - _t1444*_t547 - _t1490 - _t1499 + 0.24e2*_t172*_t193*_t30*_t33*na*nb + 0.144e3*_t172*_t29*_t33*_t35*na*nb + 0.48e2*_t172*_t30*_t33*_t94*nb + 0.48e2*_t193*_t30*_t33*_t85*nb + 0.16e2*_t29*_t30*_t33*_t505*nb + 0.4e1*_t29*_t30*_t33*na*nb*(-_t1365 - _t1367 - _t1369 - _t1371 - 0.288e3*_t1372 + _t1379) + 0.288e3*_t29*_t33*_t35*_t85*nb + 0.16e2*_t30*_t33*_t43*_t558*nb + 0.16e2*_t30*_t33*_t505*_t94*na*nb + 0.16e2*_t30*_t33*_t558*_t85*na*nb + 0.288e3*_t33*_t35*_t43*_t94*nb + 0.288e3*_t33*_t35*_t85*_t94*na*nb - 0.192e3*_t509*_t512 - 0.96e2*_t518*_t634 - 0.384e3*_t563) + (_t105 * _t105 * _t105 * _t105)*_t1509 + _t106*(-_t1500*_t573*ta + _t1501*_t1503 - _t1504*_t1506 + _t1508*(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.1600e4 / 0.243e3*_t570*ta + (0.12800e5 / 0.81e2)*_t572*_t683*ta + _t1502/_t1501) + _t1490 + _t1510*_t566 + _t1511*_t1512 + 0.4e1*_t1513*_t589 + 0.6e1*_t1521*_t590 + _t1524*_t219 + _t1531*_t704 + _t1534*_t219 + _t1534*_t596 + 0.6e1*_t209*_t584 + (_t219 * _t219)*_t222 + 0.2e1*_t262*_t578 + _t262*(-_t1522*_t570 - _t1523*_t573 + (0.6400e4 / 0.81e2)*_t2*_t20*_t218*_t25*_t572 + (0.1280e4 / 0.27e2)*_t2*_t217*_t218*_t25*ta - 0.400e3 / 0.27e2*_t568) + _t704*(-_t1525*_t593 + _t1526*_t215 + _t1527*_t1528) + _t704*(_t1528*_t1533 + _t1532*_t215 - _t594)) + 0.8e1*_t141*_t145 - _t1535*_t469 + (0.224e3 / 0.9e1)*_t1536 - _t1537*_t474 + (0.16e2 / 0.9e1)*_t1538 + _t1539 + 0.4e1*_t450 + 0.4e1*_t459 + 0.4e1*_t567 + 0.4e1*_t579 + 0.4e1*_t582 + 0.12e2*_t583 + 0.12e2*_t585 + 0.12e2*_t591 + 0.4e1*_t597 + 0.4e1*_t598;
  const double d4F_dna3_dnb = _t1*(_hc4[0]*(0.24e2*_hc1[1]*_t109*_t172*_t29*_t32*_t78*na*nb + 0.24e2*_hc1[1]*_t109*_t193*_t32*_t43*_t78*na*nb + 0.96e2*_hc1[1]*_t109*_t29*_t32*_t43*_t80*na*nb + 0.48e2*_hc1[1]*_t109*_t29*_t32*_t78*_t85*nb + 0.24e2*_hc1[1]*_t114*_t141*_t29*_t32*_t78*na*nb + 0.48e2*_hc1[1]*_t114*_t29*_t32*_t56*_t78*nb + 0.24e2*_hc1[1]*_t141*_t29*_t32*_t43*_t78*na + 0.24e2*_hc1[1]*_t141*_t29*_t32*_t43*_t78*nb + 0.24e2*_hc1[1]*_t141*_t29*_t32*_t78*_t85*na*nb + 0.48e2*_hc1[1]*_t141*_t32*_t43*_t78*_t94*na*nb + 0.24e2*_hc1[1]*_t172*_t29*_t32*_t56*_t78*na*nb + 0.72e2*_hc1[1]*_t193*_t32*_t43*_t56*_t78*na*nb + 0.48e2*_hc1[1]*_t231*_t29*_t32*_t56*_t78*na*nb + 0.96e2*_hc1[1]*_t29*_t32*_t37*_t43*_t7*nb + 0.96e2*_hc1[1]*_t29*_t32*_t37*_t7*_t85*na*nb + 0.8e1*_hc1[1]*_t29*_t32*_t43*_t449*_t78*na*nb + 0.48e2*_hc1[1]*_t29*_t32*_t43*_t56*_t78 + 0.288e3*_hc1[1]*_t29*_t32*_t43*_t56*_t80*na*nb + 0.24e2*_hc1[1]*_t29*_t32*_t43*_t628*_t78*na*nb + 0.48e2*_hc1[1]*_t29*_t32*_t56*_t78*_t85*na + 0.48e2*_hc1[1]*_t29*_t32*_t56*_t78*_t85*nb + 0.96e2*_hc1[1]*_t32*_t37*_t43*_t7*_t94*na*nb + 0.96e2*_hc1[1]*_t32*_t43*_t56*_t78*_t94*nb + 0.96e2*_hc1[1]*_t32*_t56*_t78*_t85*_t94*na*nb + 0.24e2*_hc1[2]*_t109*_t141*_t29*_t32*_t43*_t78*na*nb + 0.48e2*_hc1[2]*_t109*_t29*_t32*_t43*_t56*_t78*nb + 0.48e2*_hc1[2]*_t109*_t29*_t32*_t56*_t78*_t85*na*nb + 0.24e2*_hc1[2]*_t114*_t204*_t29*_t32*_t78*na*nb + 0.8e1*_hc1[2]*_t141*_t29*_t32*_t43*_t56*_t78*na*nb + 0.24e2*_hc1[2]*_t204*_t29*_t32*_t43*_t78*na + 0.24e2*_hc1[2]*_t204*_t29*_t32*_t43*_t78*nb + 0.24e2*_hc1[2]*_t204*_t29*_t32*_t78*_t85*na*nb + 0.48e2*_hc1[2]*_t204*_t32*_t43*_t78*_t94*na*nb + 0.96e2*_hc1[2]*_t29*_t32*_t37*_t43*_t56*_t7*na*nb + 0.8e1*_hc1[2]*_t29*_t32*_t43*_t545*_t56*_t78*na*nb + 0.24e2*_hc1[3]*_t204*_t29*_t32*_t43*_t647*_t78*na*nb + 0.8e1*_hc1[3]*_t29*_t32*_t43*_t523*_t78*na*nb - _t111*_t1568 - _t111*_t1587 + 0.4e1*_t114*_t30*_t33*_t558*na*nb + 0.72e2*_t114*_t33*_t35*_t94*na*nb - _t1363*_t512 - 0.48e2*_t1383 - _t1384*_t1554*_t769 - _t1385*_t1555 - _t1389*_t235 - _t1400*_t523*_t647 - _t141*_t1592 - _t141*_t1602 - _t1413*_t1574*_t539 - _t1418*_t539 - _t1419*_t1571 - _t1419*_t1573 - _t1422*_t1562 - _t1424*_t1427 - _t1424*_t176 - _t1429*_t1589 - _t1431*(-_t1430 + 0.4e1*_t78) - _t1442*_t1565 - _t1499 - _t1516*_t1565 - _t1519*_t1566 - _t1540*_t236*_t513 - _t1540*_t507 - 0.24e2*_t1541 - 0.48e2*_t1542 - 0.96e2*_t1543 - _t1551*_t505 - _t1553*_t236*_t513 - _t1553*_t507 - 0.96e2*_t1557 - 0.288e3*_t1558 - _t1559*_t177 - _t1559*_t206 - _t1560*_t506 - _t1561*_t535 - _t1561*_t539 - _t1562*_t1581 - _t1562*_t511 - _t1565*_t1593*_t56 - _t1566*_t1585 - _t1566*_t1601 - _t1567*_t273 - _t1569*_t449 - _t1570*_t546 - _t1570*_t547 - _t1570*_t56*_t629 - _t1571*_t1572 - _t1576*_t1593*_t513 - _t1576*_t516 - _t1577*_t1578 - _t1578*_t524*_t531 - _t1579*_t1580 - _t1584*_t184 - _t1584*_t540 - _t1584*_t650 - _t1586*_t177 - _t1586*_t206 - 0.144e3*_t1588 - _t1590*_t546 - _t1590*_t547 - _t1591*_t546 - _t1591*_t547 - _t1592*_t545 - _t1594*_t1595*_t513 - _t1596*_t1597 - _t1600*_t204 - _t1602*_t545 - _t1623 - _t1631 + 0.12e2*_t172*_t193*_t30*_t33*na*nb + 0.12e2*_t172*_t29*_t30*_t33 + 0.72e2*_t172*_t29*_t33*_t35*na*nb + 0.12e2*_t172*_t30*_t33*_t94*na + 0.12e2*_t172*_t30*_t33*_t94*nb - _t177*_t527*_t633 - _t184*_t535 - _t184*_t539 + 0.24e2*_t193*_t30*_t33*_t85*nb + 0.24e2*_t231*_t30*_t33*_t94*nb - _t233*_t237*_t505 - _t235*_t521 - _t239*_t525 - _t271*_t317*_t513*_t629 + 0.4e1*_t29*_t30*_t33*_t505*na + 0.12e2*_t29*_t30*_t33*_t613*nb + 0.4e1*_t29*_t30*_t33*na*nb*(-0.120e3*_t1372 + _t1544 + _t1545 + _t1546 - 0.168e3*_t1547 - _t1548 - _t1550) + 0.144e3*_t29*_t33*_t35*_t85*nb + 0.4e1*_t30*_t33*_t43*_t558*na + 0.12e2*_t30*_t33*_t43*_t558*nb + 0.4e1*_t30*_t33*_t505*_t94*na*nb + 0.12e2*_t30*_t33*_t558*_t85*na*nb + 0.12e2*_t30*_t33*_t613*_t94*na*nb + 0.24e2*_t30*_t33*_t85*_t94 + 0.72e2*_t33*_t35*_t43*_t94*na + 0.216e3*_t33*_t35*_t43*_t94*nb + 0.216e3*_t33*_t35*_t85*_t94*na*nb - _t449*_t646 - _t485 - _t508 - _t513*_t628*_t783 - _t515 - _t517 - _t519*_t536 - _t519*_t633 - _t519*_t634 - _t519*_t635 - _t519*_t676 - _t520 - _t522 - _t526 - _t528*_t724 - _t530*_t535 - _t530*_t539 - _t533*_t535 - _t535*_t540 - _t535*_t785 - _t539*_t540 - _t539*_t785 - 0.72e2*_t560 - 0.288e3*_t563 - _t629*_t766 - _t634*_t773) + _t106*((0.163840e6 / 0.243e3)*_t119*_t1507*_t2*_t20*_t25*_t573 - _t119*_t1636*_t572 + (0.6400e4 / 0.729e3)*_t119*_t2*_t20*_t218*_t25*_t569 + (0.3200e4 / 0.81e2)*_t119*_t2*_t214*_t218*_t25*ta - _t1632*tb - _t1633*tb - 0.5120e4 / 0.27e2*_t1634*_t1635 + (0.3200e4 / 0.81e2)*_t2*_t218*_t25*_t572*tb) + _t117*_t1511 + _t1513*_t694 + _t1524*_t257 + _t1623 + _t1637*_t681 + _t1638*_t254 + _t1639*_t209 + _t1640*_t690 + _t1643*_t1644 + _t1650*_t703 + _t1651*_t707 + _t1652*_t699 + 0.3e1*_t1654*_t589 + _t219*_t983 + 0.3e1*_t219*_t985 + _t219*_t991 + _t257*_t921 + _t260*_t566 + _t262*_t690 + _t262*(-_t1523*_t689 - _t1645*tb + _t1646*tb + (0.2560e4 / 0.81e2)*_t1647*_t593 + (0.6400e4 / 0.243e3)*_t214*_t688) + _t375*_t578 + _t596*_t983 + _t596*_t991 + _t704*(_t100*_t119*_t1527*_t2*_t218*_t25 - _t1634*_t1648 - _t1648*_t1649)) + _t145*_t1657 + _t1487*_t246 + (0.140e3 / 0.9e1)*_t1536 + (0.10e2 / 0.9e1)*_t1538 + _t1539 + _t1655*_t254 + _t1656*_t98 + _t245*_t602 + _t450 + _t459 + _t461 + _t470 + _t475 + _t599 - _t600*_t668 - _t601*_t671 + 0.3e1*_t657 + 0.3e1*_t663 + 0.3e1*_t664 + 0.3e1*_t682 + 0.3e1*_t691 + 0.3e1*_t692 + 0.3e1*_t693 + 0.3e1*_t695 + 0.3e1*_t700 + 0.3e1*_t701 + 0.3e1*_t705 + 0.6e1*_t708;
  const double d4F_dna2_dnb2 = -_hc0[35]*_t1430 - _hc0[35]*_t159 + _t1*(_hc4[0]*(0.32e2*_hc1[1]*_t109*_t114*_t29*_t32*_t78*nb + 0.32e2*_hc1[1]*_t109*_t114*_t32*_t78*_t94*na*nb + 0.16e2*_hc1[1]*_t109*_t172*_t29*_t32*_t78*na*nb + 0.48e2*_hc1[1]*_t109*_t193*_t32*_t43*_t78*na*nb + 0.32e2*_hc1[1]*_t109*_t231*_t29*_t32*_t78*na*nb + 0.32e2*_hc1[1]*_t109*_t29*_t32*_t43*_t78 + 0.192e3*_hc1[1]*_t109*_t29*_t32*_t43*_t80*na*nb + 0.32e2*_hc1[1]*_t109*_t29*_t32*_t78*_t85*na + 0.32e2*_hc1[1]*_t109*_t29*_t32*_t78*_t85*nb + 0.32e2*_hc1[1]*_t109*_t32*_t43*_t78*_t94*na + 0.64e2*_hc1[1]*_t109*_t32*_t43*_t78*_t94*nb + 0.64e2*_hc1[1]*_t109*_t32*_t78*_t85*_t94*na*nb + 0.16e2*_hc1[1]*_t114*_t141*_t29*_t32*_t78*na*nb + 0.64e2*_hc1[1]*_t114*_t29*_t32*_t37*_t7*na*nb + 0.32e2*_hc1[1]*_t114*_t29*_t32*_t56*_t78*na + 0.32e2*_hc1[1]*_t114*_t29*_t32*_t56*_t78*nb + 0.64e2*_hc1[1]*_t114*_t32*_t56*_t78*_t94*na*nb + 0.16e2*_hc1[1]*_t141*_t29*_t32*_t43*_t78*na + 0.16e2*_hc1[1]*_t141*_t32*_t43*_t78*_t94*na*nb + 0.48e2*_hc1[1]*_t193*_t32*_t43*_t56*_t78*na*nb + 0.32e2*_hc1[1]*_t231*_t29*_t32*_t56*_t78*na*nb + 0.16e2*_hc1[1]*_t264*_t29*_t32*_t43*_t78*nb + 0.16e2*_hc1[1]*_t264*_t29*_t32*_t78*_t85*na*nb + 0.16e2*_hc1[1]*_t264*_t32*_t43*_t78*_t94*na*nb + 0.16e2*_hc1[1]*_t269*_t29*_t32*_t56*_t78*na*nb + 0.64e2*_hc1[1]*_t29*_t32*_t37*_t43*_t7*na + 0.112e3*_hc1[1]*_t29*_t32*_t37*_t43*_t7*nb + 0.112e3*_hc1[1]*_t29*_t32*_t37*_t7*_t85*na*nb + 0.32e2*_hc1[1]*_t29*_t32*_t43*_t56*_t78 + 0.192e3*_hc1[1]*_t29*_t32*_t43*_t56*_t80*na*nb + 0.16e2*_hc1[1]*_t29*_t32*_t43*_t628*_t78*na*nb + 0.16e2*_hc1[1]*_t29*_t32*_t43*_t80*nb + 0.32e2*_hc1[1]*_t29*_t32*_t56*_t78*_t85*na + 0.16e2*_hc1[1]*_t29*_t32*_t80*_t85*na*nb + 0.176e3*_hc1[1]*_t32*_t37*_t43*_t7*_t94*na*nb + 0.64e2*_hc1[1]*_t32*_t43*_t56*_t78*_t94*na + 0.32e2*_hc1[1]*_t32*_t43*_t56*_t78*_t94*nb + 0.16e2*_hc1[1]*_t32*_t43*_t80*_t94*na*nb + 0.32e2*_hc1[1]*_t32*_t56*_t78*_t85*_t94*na*nb + 0.32e2*_hc1[2]*_t109*_t114*_t29*_t32*_t56*_t78*na*nb + 0.16e2*_hc1[2]*_t109*_t141*_t29*_t32*_t43*_t78*na*nb + 0.64e2*_hc1[2]*_t109*_t29*_t32*_t37*_t43*_t7*na*nb + 0.32e2*_hc1[2]*_t109*_t29*_t32*_t43*_t56*_t78*na + 0.32e2*_hc1[2]*_t109*_t29*_t32*_t43*_t56*_t78*nb + 0.32e2*_hc1[2]*_t109*_t29*_t32*_t56*_t78*_t85*na*nb + 0.64e2*_hc1[2]*_t109*_t32*_t43*_t56*_t78*_t94*na*nb + 0.16e2*_hc1[2]*_t114*_t204*_t29*_t32*_t78*na*nb + 0.16e2*_hc1[2]*_t204*_t29*_t32*_t43*_t78*na + 0.16e2*_hc1[2]*_t204*_t32*_t43*_t78*_t94*na*nb + 0.16e2*_hc1[2]*_t264*_t29*_t32*_t43*_t56*_t78*na*nb + 0.16e2*_hc1[2]*_t277*_t29*_t32*_t43*_t78*nb + 0.16e2*_hc1[2]*_t277*_t29*_t32*_t78*_t85*na*nb + 0.16e2*_hc1[2]*_t277*_t32*_t43*_t78*_t94*na*nb + 0.112e3*_hc1[2]*_t29*_t32*_t37*_t43*_t56*_t7*na*nb + 0.16e2*_hc1[2]*_t29*_t32*_t43*_t56*_t80*na*nb + 0.16e2*_hc1[3]*_t204*_t29*_t32*_t43*_t647*_t78*na*nb + 0.16e2*_hc1[3]*_t277*_t29*_t32*_t43*_t587*_t78*na*nb + 0.8e1*_t114*_t193*_t30*_t33*na + 0.16e2*_t114*_t193*_t30*_t33*nb - _t114*_t193*_t518*_t639*na + 0.48e2*_t114*_t29*_t33*_t35*na + 0.96e2*_t114*_t29*_t33*_t35*nb + 0.8e1*_t114*_t30*_t33*_t558*na*nb + 0.16e2*_t114*_t30*_t33*_t94 + 0.144e3*_t114*_t33*_t35*_t94*na*nb - 0.16e2*_t1383 - _t1385*_t510 - _t1400*_t204*_t277 - _t1401*_t674 - _t1404*_t193 - _t1412*_t237*_t715 - _t1417*_t1682 - _t1417*_t278*_t931 - _t1419*_t270 - _t1421*_t1693*_t639 - _t1422*_t181 - _t1425*_t1428 - _t1425*_t1704 - _t1427*_t644*nb - _t1432*_t264 - _t1436*_t1705 - _t1441*_t1706 - _t1442*_t1668 - _t1442*_t1677 - _t1516*_t1668 - _t1517*_t1712*_t184 - _t1518*_t1712*_t179 - _t1519*_t1664 - _t1519*_t1684 - 0.16e2*_t1540*_t89 - 0.48e2*_t1541 - 0.32e2*_t1542 - 0.192e3*_t1543 - _t1552*_t274 - 0.192e3*_t1557 - 0.192e3*_t1558 - _t1561*_t1711 - _t1572*_t181 - _t1572*_t270 - _t1582*_t654 - _t1585*_t1664 - _t1593*_t1703 - _t1598*_t1664*_t240*_t297 - _t1598*_t1691 - _t1598*_t174*_t723 - _t1601*_t1664 - 0.64e2*_t1624 - 0.64e2*_t1625 - _t1627*_t270 - _t1628*_t1664 - _t1629*_t1679 - _t1630*_t1680 - 0.32e2*_t1659 - 0.32e2*_t1660 - _t1661*_t1662 - _t1662*_t613*na - 0.16e2*_t1663 - _t1664*_t1702 - _t1664*_t1713 - _t1664*_t251 - _t1665*_t510 - _t1666*_t536 - _t1666*_t621 - _t1667*_t628 - _t1668*_t782 - _t1669*_t536 - _t1669*_t621 - _t1670*_t179 - _t1670*_t536 - _t1671*_t511 - _t1671*_t615 - _t1672*_t618 - _t1672*_t639 - _t1673*_t1696 - _t1673*_t518 - _t1673*_t770 - _t1674*_t1675 - _t1675*_t34*_t39*_t636 - _t1676*_t1701 - _t1676*_t234 - _t1676*_t317 - _t1677*_t234*_t56*_t653 - _t1677*_t782 - _t1678*_t644 - _t1679*_t176 - _t1679*_t637*nb - _t1680*_t643 - _t1681*_t206*_t237*_t29 - _t1683*_t1684 - _t1685*_t1686 - _t1687*_t529 - _t1687*_t538 - _t1688*_t278 - _t1688*_t719 - _t1689*_t1690 - _t1689*_t180*_t629 - _t1690*_t1709*_t234 - _t1690*_t1710*_t184 - _t1692*_t518 - _t1692*_t770 - _t1694*_t1695 - _t1695*_t674*nb - _t1696*_t677 - _t1697*_t511*na - _t1697*_t621 - _t1698*_t183 - _t1698*_t193*_t297 - _t1699*_t177 - _t1699*_t206 - _t1699*_t278 - _t1700*_t642 - _t1703*_t636 - _t1708*_t184 - _t1708*_t650 - _t1711*_t184 + 0.4e1*_t172*_t193*_t30*_t33*na*nb - _t172*_t274 + 0.24e2*_t172*_t29*_t33*_t35*na*nb + 0.8e1*_t172*_t30*_t33*_t94*na - _t1729 - _t1730 - _t177*_t29*_t717 - _t177*_t631 - 0.16e2*_t179*_t770 - _t181*_t29*_t710*nb + 0.16e2*_t193*_t231*_t30*_t33*na*nb + 0.4e1*_t193*_t269*_t30*_t33*na*nb + 0.16e2*_t193*_t30*_t33*_t43 + 0.16e2*_t193*_t30*_t33*_t85*na + 0.8e1*_t193*_t30*_t33*_t85*nb - _t193*_t624*_t770 - 0.32e2*_t201 + 0.16e2*_t231*_t29*_t30*_t33 + 0.96e2*_t231*_t29*_t33*_t35*na*nb + 0.16e2*_t231*_t30*_t33*_t94*na + 0.16e2*_t231*_t30*_t33*_t94*nb - _t233*_t644*_t933 - 0.32e2*_t249 + 0.24e2*_t269*_t29*_t33*_t35*na*nb - _t269*_t29*_t622 + 0.8e1*_t269*_t30*_t33*_t94*nb - _t270*_t532 + 0.8e1*_t29*_t30*_t33*_t613*na + 0.8e1*_t29*_t30*_t33*_t710*nb + 0.4e1*_t29*_t30*_t33*na*nb*(-0.48e2*_t1372 - 0.11880e5*_t1378 - 0.48e2*_t1547 - _t1549) + 0.96e2*_t29*_t33*_t35*_t43 + 0.96e2*_t29*_t33*_t35*_t85*na + 0.48e2*_t29*_t33*_t35*_t85*nb + 0.8e1*_t30*_t33*_t43*_t558*na + 0.8e1*_t30*_t33*_t43*_t558*nb + 0.8e1*_t30*_t33*_t558*_t85*na*nb + 0.8e1*_t30*_t33*_t613*_t94*na*nb + 0.8e1*_t30*_t33*_t710*_t94*na*nb + 0.16e2*_t30*_t33*_t85*_t94 + 0.144e3*_t33*_t35*_t43*_t94*na + 0.144e3*_t33*_t35*_t43*_t94*nb + 0.144e3*_t33*_t35*_t85*_t94*na*nb - 0.64e2*_t487 - 0.16e2*_t518*_t621 - _t518*_t677 - _t532*_t622 - 0.48e2*_t560 - 0.192e3*_t563 - 0.64e2*_t617 - _t620 - _t626*_t718 - _t631*_t719 - _t639*_t711 - _t645*nb - _t673*_t771*nb - _t677*_t770) + _t106*(_t1508*_t217*_t287 - 0.10240e5 / 0.81e2*_t1635*_t736 + (0.6400e4 / 0.243e3)*_t1731*_t593 - 0.10240e5 / 0.81e2*_t1732*_t593 - _t1733*_t214*_t287 - _t1733*_t217*_t284 + (0.6400e4 / 0.243e3)*_t214*_t683*_t736 + (0.16000e5 / 0.729e3)*_t214*_t738) + _t1512*_t1750 + _t1521*_t746 + _t1531*_t750 + 0.2e1*_t1654*_t694 + _t1729 + _t1735*_t590 + _t1736*_t741 + _t1737*_t753 + _t1738*_t697 + _t1738*_t707 + _t1742*_t257 + _t1743*_t704 + _t1744*_t290 + _t1745*_t288 + _t1746*_t699 + _t1747*_t219 + 0.2e1*_t1749*_t589 + _t209*_t744 + _t262*(-_t1523*_t740 - _t1739*ta + _t1741*ta + (0.2560e4 / 0.81e2)*_t683*_t737 + (0.6400e4 / 0.243e3)*_t739) + _t280*_t584 + _t288*_t921 + _t292*_t681 + _t690*_t752 + _t696*_t733 + 0.2e1*_t699*_t991) + _t145*_t544 + _t1510*_t254 + _t1512*_t697 + _t1512*_t707 + _t1539 + _t1738*_t260 + _t1751*_t697 + _t1752*_t7*_t78 + (0.56e2 / 0.3e1)*_t1753 + 0.4e1*_t1754 + 0.4e1*_t1755 + (0.4e1 / 0.3e1)*_t1756 - _t227*_t668 - _t227*_t729 - _t228*_t671 - _t228*_t730 + _t483 + 0.2e1*_t657 + 0.2e1*_t663 + 0.2e1*_t664 + 0.2e1*_t682 + 0.2e1*_t691 + 0.2e1*_t692 + 0.2e1*_t693 + 0.2e1*_t695 + 0.2e1*_t700 + 0.2e1*_t701 + 0.2e1*_t705 + 0.2e1*_t727 + 0.2e1*_t734 + 0.2e1*_t742 + 0.2e1*_t743 + 0.2e1*_t745 + 0.2e1*_t747 + 0.2e1*_t748 + 0.2e1*_t751;
  const double d4F_dna_dnb3 = -_hc0[35]*_t1776 - _hc0[35]*_t446 + _t1*(_hc4[0]*(0.48e2*_hc1[1]*_t109*_t114*_t29*_t32*_t78*na + 0.48e2*_hc1[1]*_t109*_t114*_t29*_t32*_t78*nb + 0.96e2*_hc1[1]*_t109*_t114*_t32*_t78*_t94*na*nb + 0.72e2*_hc1[1]*_t109*_t193*_t32*_t43*_t78*na*nb + 0.48e2*_hc1[1]*_t109*_t231*_t29*_t32*_t78*na*nb + 0.24e2*_hc1[1]*_t109*_t269*_t29*_t32*_t78*na*nb + 0.48e2*_hc1[1]*_t109*_t29*_t32*_t43*_t78 + 0.288e3*_hc1[1]*_t109*_t29*_t32*_t43*_t80*na*nb + 0.48e2*_hc1[1]*_t109*_t29*_t32*_t78*_t85*na + 0.96e2*_hc1[1]*_t109*_t32*_t43*_t78*_t94*na + 0.24e2*_hc1[1]*_t114*_t264*_t29*_t32*_t78*na*nb + 0.168e3*_hc1[1]*_t114*_t29*_t32*_t37*_t7*na*nb + 0.48e2*_hc1[1]*_t114*_t29*_t32*_t56*_t78*na + 0.24e2*_hc1[1]*_t114*_t29*_t32*_t80*na*nb + 0.24e2*_hc1[1]*_t193*_t32*_t43*_t56*_t78*na*nb + 0.24e2*_hc1[1]*_t264*_t29*_t32*_t43*_t78*na + 0.24e2*_hc1[1]*_t264*_t29*_t32*_t43*_t78*nb + 0.24e2*_hc1[1]*_t264*_t29*_t32*_t78*_t85*na*nb + 0.48e2*_hc1[1]*_t264*_t32*_t43*_t78*_t94*na*nb + 0.24e2*_hc1[1]*_t269*_t29*_t32*_t56*_t78*na*nb + 0.168e3*_hc1[1]*_t29*_t32*_t37*_t43*_t7*na + 0.96e2*_hc1[1]*_t29*_t32*_t43*_t56*_t80*na*nb + 0.8e1*_hc1[1]*_t29*_t32*_t43*_t755*_t78*na*nb + 0.24e2*_hc1[1]*_t29*_t32*_t43*_t80*na + 0.168e3*_hc1[1]*_t32*_t37*_t43*_t7*_t94*na*nb + 0.24e2*_hc1[1]*_t32*_t43*_t80*_t94*na*nb + 0.48e2*_hc1[2]*_t109*_t114*_t29*_t32*_t56*_t78*na*nb + 0.8e1*_hc1[2]*_t109*_t264*_t29*_t32*_t43*_t78*na*nb + 0.168e3*_hc1[2]*_t109*_t29*_t32*_t37*_t43*_t7*na*nb + 0.48e2*_hc1[2]*_t109*_t29*_t32*_t43*_t56*_t78*na + 0.8e1*_hc1[2]*_t109*_t29*_t32*_t43*_t78*_t786*na*nb + 0.24e2*_hc1[2]*_t109*_t29*_t32*_t43*_t80*na*nb + 0.24e2*_hc1[2]*_t114*_t277*_t29*_t32*_t78*na*nb + 0.24e2*_hc1[2]*_t264*_t29*_t32*_t43*_t56*_t78*na*nb + 0.24e2*_hc1[2]*_t277*_t29*_t32*_t43*_t78*na + 0.24e2*_hc1[2]*_t277*_t29*_t32*_t43*_t78*nb + 0.24e2*_hc1[2]*_t277*_t29*_t32*_t78*_t85*na*nb + 0.48e2*_hc1[2]*_t277*_t32*_t43*_t78*_t94*na*nb + 0.24e2*_hc1[3]*_t277*_t29*_t32*_t43*_t587*_t78*na*nb + 0.8e1*_hc1[3]*_t29*_t32*_t43*_t775*_t78*na*nb - _t111*_t1425*_t621 + 0.24e2*_t114*_t193*_t30*_t33*na + 0.144e3*_t114*_t29*_t33*_t35*na + 0.12e2*_t114*_t30*_t33*_t558*na*nb + 0.24e2*_t114*_t30*_t33*_t94 + 0.216e3*_t114*_t33*_t35*_t94*na*nb - 0.24e2*_t1385*_t509 - _t1400*_t587*_t775 - _t1418*_t784 - _t1431*_t755 - _t1519*_t781 - 0.72e2*_t1541 - 0.288e3*_t1543 - _t1551*_t762 - _t1555*_t1665 - 0.288e3*_t1557 - 0.96e2*_t1558 - _t1559*_t278 - _t1559*_t719 - _t1560*_t1757 - _t1561*_t1773*_t527 - _t1562*_t615 - _t1566*_t1689*na - _t1566*_t1702 - _t1566*_t1709*_t933 - _t1566*_t1713 - _t1566*_t1762 - _t1568*_t59 - _t1569*_t755 - _t1572*_t1573 - _t1574*_t1760*_t297 - _t1577*_t723*na - _t1579*_t1768 - _t1581*_t1761 - _t1584*_t1769 - _t1584*_t785 - _t1586*_t278 - _t1587*_t59 - _t1589*_t1770 - _t1597*_t1773 - _t1599*_t264*_t636 - _t1600*_t277 - _t1601*_t781 - _t1602*_t264 - _t1602*_t786 - _t1627*_t1761 - _t1631 - 0.24e2*_t1658*_t771 - 0.48e2*_t1659 - 0.96e2*_t1660 - 0.48e2*_t1663 - 0.96e2*_t1674*_t297 - 0.144e3*_t1678*_t35 - _t1695*_t769*na - _t1700*_t543 - _t1730 - _t1757*_t507 - _t1758*_t232 - _t1758*_t238 - _t1759*_t234 - _t1759*_t317 - _t1760*_t234 - _t1760*_t317 - _t1761*_t511 - _t1761*_t532 - _t1761*_t615 - _t1763*_t238 - _t1764*_t264 - _t1764*_t786 - _t1765*_t534 - _t1765*_t780 - _t1766*_t533 - _t1766*_t540 - _t1766*_t785 - _t1771*_t264 - _t1771*_t786 - _t1772*_t264 - _t1772*_t786 - _t1779 - _t184*_t784 + 0.12e2*_t193*_t269*_t30*_t33*na*nb + 0.24e2*_t231*_t30*_t33*_t94*na - _t233*_t777*nb - _t236*_t237*_t762 - _t236*_t777*na - _t239*_t776 + 0.12e2*_t269*_t29*_t30*_t33 + 0.72e2*_t269*_t29*_t33*_t35*na*nb + 0.12e2*_t269*_t30*_t33*_t94*na + 0.12e2*_t269*_t30*_t33*_t94*nb + 0.12e2*_t29*_t30*_t33*_t710*na + 0.4e1*_t29*_t30*_t33*_t762*nb + 0.4e1*_t29*_t30*_t33*na*nb*(0.24e2*_t113*_t80 - _t1397*_t69 - _t1544 - _t1545 - _t1546 + _t1548 - _t1550) + 0.12e2*_t30*_t33*_t43*_t558*na + 0.4e1*_t30*_t33*_t43*_t558*nb + 0.4e1*_t30*_t33*_t558*_t85*na*nb + 0.12e2*_t30*_t33*_t710*_t94*na*nb + 0.4e1*_t30*_t33*_t762*_t94*na*nb + 0.216e3*_t33*_t35*_t43*_t94*na + 0.72e2*_t33*_t35*_t43*_t94*nb + 0.72e2*_t33*_t35*_t85*_t94*na*nb - _t516*_t722*na - _t527*_t632*_t718 - _t540*_t784 - _t561 - _t564 - _t653*_t722*_t779 - _t676*_t773 - _t714*_t755 - 0.48e2*_t721 - _t724*_t778 - _t761 - _t763*nb - _t764 - _t767 - _t768 - _t772 - _t774 - _t784*_t785) + 0.3e1*_t1015*_t257 + _t106*((0.163840e6 / 0.243e3)*_t100*_t1507*_t2*_t20*_t25*_t793 - _t100*_t1636*_t792 + (0.6400e4 / 0.729e3)*_t100*_t2*_t20*_t218*_t25*_t790 + (0.3200e4 / 0.81e2)*_t100*_t2*_t218*_t25*_t284*tb - 0.5120e4 / 0.27e2*_t1649*_t1732 - _t1780*ta - _t1781*ta + (0.3200e4 / 0.81e2)*_t2*_t218*_t25*_t792*ta) + _t1639*_t280 + _t1643*_t800 + 0.3e1*_t1749*_t694 + _t1750*_t1786 + _t1779 + _t1782*_t589 + _t1783*_t741 + _t1784*_t749 + _t1785*_t707 + _t224*_t787 + _t254*_t799 + _t262*_t794 + 0.3e1*_t288*_t983 + _t288*_t985 + _t288*_t991 + _t358*_t794 + 0.3e1*_t375*_t741 + _t733*_t798 + 0.3e1*_t750*(_t100*_t119*_t1530*_t2*_t218*_t25 - _t256) + _t802*_t985 + _t802*_t991) + _t117*_t1656 + 0.6e1*_t1754 + 0.6e1*_t1755 + _t1787 + _t242*_t497*_t7 + _t254*_t806 + 0.3e1*_t727 + 0.3e1*_t734 + 0.3e1*_t742 + 0.3e1*_t743 + 0.3e1*_t745 + 0.3e1*_t747 + 0.3e1*_t748 + 0.3e1*_t751 + _t756 + _t757 + _t759 + _t805;
  const double d4F_dnb4 = _t1*(_hc4[0]*(0.192e3*_hc1[1]*_t109*_t114*_t29*_t32*_t78*na + 0.192e3*_hc1[1]*_t109*_t114*_t32*_t78*_t94*na*nb + 0.96e2*_hc1[1]*_t109*_t193*_t32*_t43*_t78*na*nb + 0.96e2*_hc1[1]*_t109*_t269*_t29*_t32*_t78*na*nb + 0.384e3*_hc1[1]*_t109*_t29*_t32*_t43*_t80*na*nb + 0.192e3*_hc1[1]*_t109*_t32*_t43*_t78*_t94*na + 0.96e2*_hc1[1]*_t114*_t264*_t29*_t32*_t78*na*nb + 0.96e2*_hc1[1]*_t264*_t29*_t32*_t43*_t78*na + 0.96e2*_hc1[1]*_t264*_t32*_t43*_t78*_t94*na*nb + 0.32e2*_hc1[1]*_t29*_t32*_t43*_t755*_t78*na*nb + 0.32e2*_hc1[2]*_t109*_t264*_t29*_t32*_t43*_t78*na*nb + 0.32e2*_hc1[2]*_t109*_t29*_t32*_t43*_t78*_t786*na*nb + 0.96e2*_hc1[2]*_t114*_t277*_t29*_t32*_t78*na*nb + 0.96e2*_hc1[2]*_t277*_t29*_t32*_t43*_t78*na + 0.96e2*_hc1[2]*_t277*_t32*_t43*_t78*_t94*na*nb + 0.32e2*_hc1[3]*_t29*_t32*_t43*_t775*_t78*na*nb - (_t109 * _t109 * _t109 * _t109)*_t1400 + 0.48e2*_t114*_t193*_t30*_t33*na + 0.288e3*_t114*_t29*_t33*_t35*na + 0.16e2*_t114*_t30*_t33*_t558*na*nb + 0.288e3*_t114*_t33*_t35*_t94*na*nb - _t1362*_t1767 - _t1363*_t1665 - _t1380*_t762 - _t1386*_t1556 - _t1392*_t1762*_t264 - _t1392*_t719*_t785 - _t1396*_t1770 - _t1396*_t233*_t720 - _t1403*_t716*_t770 - _t1405*_t755 - _t1407*_t776 - _t1408*_t1418*_t278 - _t1408*_t1681*_t297*_t715 - _t1408*_t1768*_t718 - _t1410*_t719 - _t1425*_t1700 - _t1426*_t278 - _t1499 - 0.96e2*_t1541 - 0.384e3*_t1543 - _t1575*_t180*_t636*_t755 - _t1627*_t1790 - 0.192e3*_t1660 - 0.96e2*_t1663 - 0.96e2*_t1693*_t615 - _t1705*_t1706 - _t1706*(_t1433 + _t1435*_t78) - _t1706*(_t1439*_t78 + _t60) - _t1758*_t1788 - _t1758*_t1793 - _t1763*_t1788 - _t1763*_t1793 - 0.48e2*_t1765*_t770 - 0.48e2*_t1767*_t771 - _t1769*_t1791 - _t1789*_t715 - _t1789*_t718 - _t1790*_t532 - _t1791*_t785 - _t1792*_t273 - _t1794*_t264 - _t1794*_t786 - _t1795*_t264 - _t1795*_t786 - _t1796*_t264 - _t1796*_t786 - _t1797 + 0.24e2*_t193*_t269*_t30*_t33*na*nb - _t241*(_t264 * _t264) - _t241*_t264*_t786 + 0.144e3*_t269*_t29*_t33*_t35*na*nb + 0.48e2*_t269*_t30*_t33*_t94*na + 0.16e2*_t29*_t30*_t33*_t762*na + 0.4e1*_t29*_t30*_t33*na*nb*(_t1365 + _t1367 + _t1369 + _t1371 + _t1379 - 0.288e3*_t1547) + 0.16e2*_t30*_t33*_t43*_t558*na + 0.16e2*_t30*_t33*_t762*_t94*na*nb + 0.288e3*_t33*_t35*_t43*_t94*na - 0.288e3*_t35*_t643*na - _t639*_t762*_t771*na - _t646*(-_t1430 - _t497)) + _t1015*_t802 + _t106*(-_t1500*_t793*tb + _t1502/_t1798 + _t1503*_t1798 - _t1506*_t1799 + _t1508*(nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + (0.12800e5 / 0.81e2)*_t683*_t792*tb - 0.1600e4 / 0.243e3*_t791*tb) + (_t121 * _t121 * _t121 * _t121)*_t1509 + 0.6e1*_t1735*_t746 + _t1743*_t750 + 0.4e1*_t1782*_t694 + _t1797 + _t1800*_t288 + _t1800*_t802 + _t222*(_t288 * _t288) + 0.4e1*_t260*_t787 + 0.6e1*_t280*_t744 + 0.4e1*_t373*_t794 + _t375*(-_t1522*_t791 - _t1523*_t793 + (0.6400e4 / 0.81e2)*_t2*_t20*_t218*_t25*_t792 + (0.1280e4 / 0.27e2)*_t2*_t218*_t25*_t287*tb - 0.400e3 / 0.27e2*_t789) + _t750*(-_t1525*_t736 + _t1526*_t285 + _t1527*_t1740) + _t750*(_t1532*_t285 + _t1533*_t1740 - _t801) + _t752*_t794) + 0.12e2*_t117*_t744 + _t1752*_t264 + _t1787 + 0.12e2*_t260*_t280 + 0.12e2*_t694*_t746 + 0.4e1*_t756 + 0.4e1*_t757 + 0.4e1*_t788 + 0.4e1*_t795 + 0.4e1*_t797 + 0.4e1*_t803 + 0.4e1*_t804;
  const double d4F_dna3_dgaa = _t1854;
  const double d4F_dna3_dgab = _t1*(_hc4[0]*(0.4e1*_hc1[1]*_hc2[1]*_t124*_t14*_t141*_t15*_t32*_t332*_t43*na*nb + 0.8e1*_hc1[1]*_hc2[1]*_t124*_t14*_t15*_t32*_t332*_t43*_t56*nb + 0.8e1*_hc1[1]*_hc2[1]*_t124*_t14*_t15*_t32*_t332*_t56*_t85*na*nb + 0.48e2*_hc1[1]*_t32*_t352*_t43*_t56*_t78*na*nb + 0.4e1*_hc1[2]*_hc2[1]*_t124*_t14*_t15*_t204*_t32*_t332*_t43*na*nb + 0.2e1*_hc2[1]*_t124*_t128*_t14*_t15*_t172*_t33*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t33*_t505*na*nb + 0.12e2*_hc2[1]*_t124*_t14*_t15*_t33*_t43*_t856*nb + 0.12e2*_hc2[1]*_t124*_t14*_t15*_t33*_t85*_t856*na*nb - _t1075*_t1859 - _t1438*_t1808 - _t1540*_t1809 + 0.12e2*_t172*_t30*_t33*_t352*na*nb - _t173*_t1855 - _t177*_t1857 - _t177*_t1858 - _t1801*_t352 - _t1802*_t353 - _t1803*_t892 - _t1804*_t296 - _t1805*_t909 - _t1807*_t352 - _t1856*_t535 - _t1856*_t539 - _t1857*_t206 - _t1858*_t206 - _t1860*_t449 - _t1861*_t546 - _t1861*_t547 - _t1879 - _t1885 + 0.24e2*_t30*_t33*_t352*_t85*nb + 0.12e2*_t30*_t33*_t43*_t909*nb + 0.12e2*_t30*_t33*_t85*_t909*na*nb - _t525*_t900) + _t106*(_t1886*_t569 - _t1887*_t572 + _t1888*_t573) - _t1312*_t1892 - _t1312*_t1894 - _t132*_t1650 + _t133*_t1511 + _t133*_t1513 + _t1524*_t986 + _t1637*_t912 + _t1638*_t357 + _t1640*_t915 + _t1644*_t1889 + _t1879 - _t1890*_t209 + _t1895*_t1896 + _t1896*_t704 - _t1897*_t596 - _t1898*_t990 + _t1899*_t920 + _t219*_t980 + _t262*_t915 + _t262*((0.100e3 / 0.81e2)*_t101*_t2*_t214*_t25 - 0.320e3 / 0.81e2*_t1528) - _t566*_t919 - _t578*_t982 + _t596*_t980 + _t921*_t986) - _t1312*_t704 - _t1312*_t921 + _t1655*_t357 - 0.4e1*_t1851 + _t1899*_t262 + _t1899*_t358 - _t1900*_t209 - _t1901*_t920 + _t1902 - _t600*_t880 - _t601*_t885 + 0.3e1*_t820 + 0.3e1*_t876 + 0.3e1*_t913 + 0.3e1*_t916 + 0.3e1*_t917 + 0.3e1*_t918;
  const double d4F_dna3_dgbb = _t1854;
  const double d4F_dna2_dnb_dgaa = _t1952;
  const double d4F_dna2_dnb_dgab = _t1*(_hc4[0]*((0.4e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t124*_t14*_t141*_t15*_t32*_t332*_t43*na*nb + (0.16e2 / 0.3e1)*_hc1[1]*_hc2[1]*_t124*_t14*_t15*_t1918*_t32*_t43*_t7*na*nb + (0.8e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t124*_t14*_t15*_t32*_t332*_t43*_t56*nb + (0.8e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t124*_t14*_t15*_t32*_t332*_t56*_t85*na*nb + 0.16e2*_hc1[1]*_t109*_t32*_t352*_t43*_t78*na*nb + 0.32e2*_hc1[1]*_t32*_t352*_t43*_t56*_t78*na*nb + (0.4e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t124*_t14*_t15*_t204*_t32*_t332*_t43*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t172*_t33*na + (0.4e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t231*_t33*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t33*_t613*na*nb + (0.4e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t33*_t85 + 0.8e1*_hc2[1]*_t124*_t14*_t15*_t33*_t43*_t856*nb + 0.8e1*_hc2[1]*_t124*_t14*_t15*_t33*_t85*_t856*na*nb - _t1006*_t1912 + 0.4e1*_t114*_t30*_t33*_t909*na*nb - _t1409*_t836 - _t1498*_t352 - _t1580*_t369 - _t1580*_t859 - _t1595*_t1861 - _t1596*_t900 - _t1682*_t352 - _t1686*_t1954 - _t1701*_t901 + 0.4e1*_t172*_t30*_t33*_t352*na*nb - _t1812*_t1956 - _t1860*_t628 - _t1903*_t353 - _t1904*_t353 - _t1906*_t1953 - _t1907*_t352 - _t1909*_t1953 - 0.8e1 / 0.3e1*_t1910 - _t1914*_t1955 - _t1919*_t340 - 0.8e1 / 0.3e1*_t1923 - _t1927*_t1960 - _t1957*_t206 - _t1958*nb - _t1959*_t839 - _t1969 - _t1970 - _t1971 - _t206*_t836*na - _t234*_t901 + 0.8e1*_t30*_t33*_t352*_t85*nb + 0.4e1*_t30*_t33*_t43*_t909*na + 0.8e1*_t30*_t33*_t43*_t909*nb + 0.8e1*_t30*_t33*_t85*_t909*na*nb - _t317*_t901 - _t622*_t892 - _t899 - _t910) + _t1016*_t920 + _t106*(-0.800e3 / 0.243e3*_t1647*_t214 + _t1888*_t689) + _t1212*_t219 - _t132*_t1978 - _t132*_t1985 + _t133*_t1737 + _t1653*_t1973 + _t1742*_t986 - _t1891*_t1975 + _t1895*_t987 - _t1897*_t699 - _t1898*_t1977 - _t1898*_t1984 + _t1950*_t357 + _t1969 + _t1972*_t590 - _t1974*_t706 - _t1976*_t209 + _t1979*_t923 - _t1980*_t262 - _t1980*_t358 - _t1982*_t1983 + _t260*_t912 + _t357*_t698 + _t372*_t584 + _t373*_t915 + _t375*_t915 - _t681*_t919 - _t690*_t982 + _t696*_t975 + _t699*_t980 + _t704*_t987 + _t921*_t987 + _t923*_t983 + _t923*_t985 + _t923*_t991) + _t1902 - 0.8e1 / 0.3e1*_t1986 + _t1987 - _t227*_t969 - _t228*_t971 + _t820 + _t876 + _t881 + _t882 + _t886 + _t924;
  const double d4F_dna2_dnb_dgbb = _t1952;
  const double d4F_dna_dnb2_dgaa = _t2007;
  const double d4F_dna_dnb2_dgab = _t1*(_hc4[0]*((0.8e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t109*_t114*_t124*_t14*_t15*_t32*_t332*na*nb + (0.8e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t109*_t124*_t14*_t15*_t32*_t332*_t43*na + (0.28e2 / 0.3e1)*_hc1[1]*_hc2[1]*_t124*_t14*_t15*_t1918*_t32*_t43*_t7*na*nb + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t124*_t14*_t15*_t264*_t32*_t332*_t43*na*nb + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t124*_t14*_t15*_t32*_t43*_t941*na*nb + 0.32e2*_hc1[1]*_t109*_t32*_t352*_t43*_t78*na*nb + 0.16e2*_hc1[1]*_t32*_t352*_t43*_t56*_t78*na*nb + (0.4e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t124*_t14*_t15*_t277*_t32*_t332*_t43*na*nb + (0.4e1 / 0.3e1)*_hc2[1]*_t114*_t124*_t128*_t14*_t15*_t33 + 0.8e1*_hc2[1]*_t114*_t124*_t14*_t15*_t33*_t856*na*nb + (0.4e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t231*_t33*na + (0.2e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t269*_t33*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t33*_t710*na*nb + 0.8e1*_hc2[1]*_t124*_t14*_t15*_t33*_t43*_t856*na - _t1004 - _t1005 - _t1007*_t1701 - _t1007*_t234 - _t111*_t1956*_t43 + 0.8e1*_t114*_t30*_t33*_t352*na + 0.8e1*_t114*_t30*_t33*_t909*na*nb - _t1707*_t900 - _t1768*_t341 - _t1768*_t859 - _t1773*_t900 - _t1810*_t2008 - _t1922*_t278 - _t1922*_t719 - _t1924*_t278 - _t1924*_t719 - _t1946 - _t1953*_t1993 - _t1953*_t1995 - _t1955*_t1997 - _t1958*na - _t1959*_t933 - _t1960*_t725 - _t1971 - _t1988*_t353 - _t1990*_t352 - _t1991*_t353 - _t1992*_t353 - _t1994*_t352 - 0.8e1 / 0.3e1*_t1999 - _t2011 + 0.4e1*_t269*_t30*_t33*_t352*na*nb - _t278*_t964 + 0.8e1*_t30*_t33*_t43*_t909*na + 0.4e1*_t30*_t33*_t43*_t909*nb + 0.4e1*_t30*_t33*_t85*_t909*na*nb - _t719*_t964 - _t720*_t895 - _t720*_t901) + _t1008*_t224 + _t1010*_t262 + _t1010*_t358 + _t1014*_t923 + _t1015*_t986 + _t1016*_t1043 + _t1016*_t1979 + _t1016*_t983 + _t1016*_t985 + _t1016*_t991 + _t106*(-_t1731*_t2012 + _t1888*_t740) + _t1212*_t2005 - _t132*_t2016 - _t132*_t2020 + _t133*_t2004 + _t1748*_t1973 + _t1889*_t746 - _t1891*_t2014 + _t1950*_t372 - _t1974*_t984 - _t1975*_t1977 - _t1975*_t1984 - _t1980*_t373 - _t1980*_t375 - _t1983*_t2019 + _t2011 - _t2013*_t280 - _t2014*_t990 + _t2017*_t986 + _t288*_t980 + _t292*_t975 + _t357*_t744 + _t372*_t698 - _t733*_t919 - _t741*_t982 + _t750*_t986) + _t1002 + _t1017 + _t1987 + _t2021 + _t993;
  const double d4F_dna_dnb2_dgbb = _t2007;
  const double d4F_dnb3_dgaa = _t2033;
  const double d4F_dnb3_dgab = _t1*(_hc4[0]*(0.8e1*_hc1[1]*_hc2[1]*_t109*_t114*_t124*_t14*_t15*_t32*_t332*na*nb + 0.8e1*_hc1[1]*_hc2[1]*_t109*_t124*_t14*_t15*_t32*_t332*_t43*na + 0.4e1*_hc1[1]*_hc2[1]*_t124*_t14*_t15*_t264*_t32*_t332*_t43*na*nb + 0.48e2*_hc1[1]*_t109*_t32*_t352*_t43*_t78*na*nb + 0.4e1*_hc1[2]*_hc2[1]*_t124*_t14*_t15*_t277*_t32*_t332*_t43*na*nb + 0.12e2*_hc2[1]*_t114*_t124*_t14*_t15*_t33*_t856*na*nb + 0.2e1*_hc2[1]*_t124*_t128*_t14*_t15*_t269*_t33*na + (0.2e1 / 0.3e1)*_hc2[1]*_t124*_t128*_t14*_t15*_t33*_t762*na*nb + 0.12e2*_hc2[1]*_t124*_t14*_t15*_t33*_t43*_t856*na + 0.24e2*_t114*_t30*_t33*_t352*na + 0.12e2*_t114*_t30*_t33*_t909*na*nb - _t1189*_t1859 - _t1437*_t2029 - _t1438*_t2027 - _t1761*_t892 - _t1766*_t1856 - _t1767*_t361*_t68 - _t1856*_t784 - _t1860*_t755 - _t1885 - _t2022*_t352 - _t2023*_t353 - _t2024*_t88 - _t2025*_t909 - _t2026*_t352 - _t2034*_t278 - _t2034*_t719 - _t2035*_t278 - _t2035*_t719 - _t2036*_t264 - _t2036*_t786 - _t2037 + 0.12e2*_t269*_t30*_t33*_t352*na*nb + 0.12e2*_t30*_t33*_t43*_t909*na - _t776*_t900) + _t1008*_t798 + _t1010*_t1783 + _t1010*_t375 + _t1014*_t2044 + _t1015*_t987 + _t106*(_t1886*_t790 - _t1887*_t792 + _t1888*_t793) + _t1212*_t288 + _t1212*_t802 - _t1312*_t2039 - _t1312*_t2040 - _t132*_t1784 + _t133*_t1782 + _t133*_t2032 + _t1972*_t800 - _t1984*_t2014 + _t2017*_t2041 + _t2037 - _t2038*_t280 + _t2041*_t750 - _t2042*_t802 + _t2043*_t987 + _t372*_t799 + _t375*((0.100e3 / 0.81e2)*_t101*_t2*_t25*_t284 - 0.320e3 / 0.81e2*_t1740) - _t787*_t919 - _t794*_t982) + 0.3e1*_t1002 + 0.3e1*_t1009 + 0.3e1*_t1011 + 0.3e1*_t1012 + 0.3e1*_t1013 - _t1014*_t1901 - _t1015*_t1312 - _t1312*_t750 - _t1900*_t280 + _t2021 + _t2044*_t373 + _t2044*_t375 + _t372*_t806 + 0.3e1*_t993;
  const double d4F_dnb3_dgbb = _t2033;
  const double d4F_dna3_dta = _t1*(_t1023*_t1640 + _t1023*_t262 + _t1026*_t1652 + _t1028*_t1651 + _t106*((0.5120e4 / 0.81e2)*_t2*_t217*_t218*_t25 - 0.2200e4 / 0.243e3*_t215 - _t576*pow(na, 0.6e1)) + _t1230*_t2045*_t2055 + _t135*_t1650 + _t135*_t2053 + _t135*_t2054 + _t1524*_t378 + _t1894*_t2046 + _t2046*_t2056 + _t2052*_t990 + _t2057*na + _t262*(-_t100*_t2051 + _t1022*_t686) + _t378*_t921 + _t704*(-_t1648*_t21 - _t2050)) + 0.3e1*_t1024 + 0.3e1*_t1027 + 0.6e1*_t1029 + _t2046*_t704 + _t2046*_t921 + _t2048*na + _t2049*na;
  const double d4F_dna3_dtb = _t1*(_t1034*_t1640 + _t1034*_t262 - _t1049*_t1524 - _t1049*_t921 + _t106*(-_t1632*nb - _t1633*nb + (0.3200e4 / 0.81e2)*_t2*_t218*_t25*_t572*nb) + _t137*_t1650 + _t137*_t2053 + _t137*_t2054 + _t1892*_t2058 + _t1894*_t2058 - _t1895*_t2061 + _t2056*_t2058 + _t2057*nb - _t2060*_t920 - _t2061*_t704 + _t2062*_t990 + _t262*(-_t1645*nb + _t1646*nb)) - _t100*_t1037*_t1525 + 0.3e1*_t1035 + _t2048*nb + _t2049*nb + _t2058*_t704 + _t2058*_t921 - _t2060*_t262;
  const double d4F_dna2_dnb_dta = _t1*(_t1019*_t2073 + _t1023*_t373 + _t1023*_t375 + _t1026*_t983 + _t1026*_t991 + _t1028*_t2072 + _t1040*_t1736 - _t1053*_t920 + _t106*(-_t1022*_t119*_t576 - _t2063) + _t1251*_t2055*_t28 + _t135*_t1978 + _t135*_t1985 + _t135*_t2064 + _t135*_t2065 + _t135*_t2071 + _t1742*_t378 - _t1895*_t383 + _t1984*_t2052 + _t2066*_t2067 + _t2068*_t2070 + _t2074*na + _t262*(_t1039*_t686 - _t282) + 0.2e1*_t378*_t985 - _t383*_t704 - _t383*_t921) + _t1032 + _t2076;
  const double d4F_dna2_dnb_dtb = _t1*(_t1033*_t2073 + _t1034*_t373 + _t1034*_t375 - _t1036*_t1979 - _t1036*_t983 - _t1036*_t985 - _t1036*_t991 + _t1047*_t1736 - _t1049*_t1742 + _t1051*_t209 + _t106*((0.3200e4 / 0.243e3)*_t2*_t214*_t218*_t22*_t25 + (0.640e3 / 0.81e2)*_t2*_t217*_t218*_t25 - _t216 - _t217*_t22*_t576) + _t137*_t1978 + _t137*_t1985 + _t137*_t2064 + _t137*_t2065 + _t137*_t2071 + _t1745*_t385 + _t1891*_t2077 + _t1977*_t2062 + _t1982*_t2078 + _t1984*_t2062 + _t2074*nb + _t262*(_t1046*_t686 - _t212) + _t385*_t704 + _t385*_t921) + _t1038 + _t2079;
  const double d4F_dna_dnb2_dta = _t1*(_t1015*_t378 + _t1019*_t1984*_t257 + _t1019*_t2087 + _t1028*_t280 + _t1040*_t2082 + _t1040*_t752 - _t1043*_t1053 - _t1053*_t1979 - _t1053*_t983 - _t1053*_t985 - _t1053*_t991 + _t1055*_t262 + _t1055*_t358 + _t106*((0.3200e4 / 0.243e3)*_t2*_t21*_t218*_t25*_t284 + (0.640e3 / 0.81e2)*_t2*_t218*_t25*_t287 - _t21*_t287*_t576 - _t286) + _t135*_t2016 + _t135*_t2020 + _t135*_t2081 + _t135*_t2086 + _t1747*_t378 + _t2067*_t2083 + _t2070*_t2085 + _t2080*_t990 + _t2084*_t288 + _t2088*na + _t378*_t750) + _t1058 + _t2076;
  const double d4F_dna_dnb2_dtb = _t1*(-_t1014*_t1036 - _t1015*_t1049 + _t1033*_t2087 + _t1047*_t2082 + _t1047*_t752 - _t1049*_t2017 - _t1049*_t750 + _t1051*_t2072 + _t106*(-_t100*_t1059*_t576 - _t2063) + _t1060*_t262 + _t1060*_t358 + _t1062*_t985 + _t1062*_t991 + _t1253*_t2005 + _t137*_t2016 + _t137*_t2020 + _t137*_t2081 + _t137*_t2086 + _t1746*_t385 + _t1891*_t2089 + _t1977*_t2077 + _t1984*_t2077 + _t2019*_t2078 + _t2088*nb + _t2089*_t990) + _t1064 + _t2079;
  const double d4F_dnb3_dta = _t1*(-_t1014*_t2091 - _t1015*_t383 + _t1055*_t1783 + _t1055*_t375 + _t106*(-_t1780*na - _t1781*na + (0.3200e4 / 0.81e2)*_t2*_t218*_t25*_t792*na) + _t135*_t1784 + _t135*_t2095 + _t135*_t2096 + _t1984*_t2080 - _t2017*_t2094 + _t2040*_t2046 - _t2043*_t383 + _t2045*_t2083*_t288 + _t2046*_t2097 - _t2094*_t750 + _t2098*na + _t375*(-_t1739*na + _t1741*na)) + _t1015*_t2046 + 0.3e1*_t1056 + _t2046*_t750 - _t2091*_t373 - _t2091*_t375 + _t2092*na + _t2093*na;
  const double d4F_dnb3_dtb = _t1*(0.3e1*_t1014*_t1062 + _t1015*_t385 + _t1051*_t1785 + _t106*((0.5120e4 / 0.81e2)*_t2*_t218*_t25*_t287 - 0.2200e4 / 0.243e3*_t285 - _t576*pow(nb, 0.6e1)) + _t1060*_t1783 + _t1060*_t375 + _t1253*_t802 + _t137*_t1784 + _t137*_t2095 + _t137*_t2096 + _t1984*_t2089 + _t2039*_t2058 + _t2040*_t2058 + _t2058*_t2097 + _t2098*nb + _t375*(_t1059*_t686 - _t119*_t2051) + _t750*(-_t1648*_t22 - _t2050)) + _t1015*_t2058 + _t1051*_t1786 + 0.3e1*_t1061 + 0.3e1*_t1063 + _t2058*_t750 + _t2092*nb + _t2093*nb;
  const double d4F_dna2_dgaa2 = _t2148;
  const double d4F_dna2_dgaa_dgab = _t1*(_hc4[0]*(-_t2155 - _t2156 + _t2162 + _t2166 + _t2181 + _t2195 + _t2207) + _t1136*_t696 + _t2123 + _t2155 + _t2156 - _t2162 - _t2166 + _t2209 + _t2214) + 0.2e1*_t1123 + 0.2e1*_t1137 + _t2216 + _t2217;
  const double d4F_dna2_dgaa_dgbb = _t2148;
  const double d4F_dna2_dgab2 = _t1*(_hc4[0]*(-_t1156*_t1580 + _t1158*_t2204 + _t1161*_t2199 - _t177*_t2238 + _t177*_t2239 - _t1909*_t2234 - _t206*_t2238 + _t206*_t2239 - 0.4e1 / 0.3e1*_t2102 + _t2104*_t2235 - _t2104*_t2237 + _t2105*_t2235 - _t2105*_t2237 - _t2107*_t2236 - 0.4e1 / 0.3e1*_t2170 + (0.8e1 / 0.3e1)*_t2173 + _t2176*_t2236 + (0.4e1 / 0.3e1)*_t2179 + _t2201*_t2234 - _t2202*_t2235 + (0.2e1 / 0.3e1)*_t2203 - _t2222 - _t2224 + _t2226 + _t2228 + _t2229 - _t2230 + _t2233 + _t2249) + _t104*_t2260 + _t104*_t980 + _t1166*_t696 - _t1169*_t912 + _t1170*_t209 + _t1213*_t219 + _t1744*_t421 + _t1982*_t2259 + _t217*_t2262 - _t219*_t2257 - _t221*_t2258 + _t2222 + _t2224 - _t2226 - _t2228 - _t2229 + _t2230 - _t2233 + _t2250*_t915 - _t2252*_t2253 - _t2252*_t2263 - _t2254*_t28 - _t2255*_t915 + _t2264 + _t427*_t584 + _t427*_t590) - _t100*_t1226 + 0.2e1*_t1144 - 0.2e1*_t1145 + 0.2e1*_t1167 + 0.2e1*_t1168 - _t1233 + _t1235 + _t2259*_t990 + _t2265*_t98 + _t2268 - _t28*_t980;
  const double d4F_dna2_dgab_dgbb = _t1*(_hc4[0]*(_t2171 + _t2174 + _t2175 + _t2177 + _t2178 + _t2180 + _t2207 - _t2272 + _t2274 + _t2275 - _t2276 + _t2278 + _t2283) + _t1183*_t696 + _t2125 + _t2214 + _t2272 - _t2274 - _t2275 + _t2276 - _t2278 + _t2284) + _t1155 + 0.2e1*_t1184 + _t2217;
  const double d4F_dna2_dgbb2 = _t2148;
  const double d4F_dna_dnb_dgaa2 = _t2313;
  const double d4F_dna_dnb_dgaa_dgab = _t1*(_hc4[0]*(-_t2315 - _t2316 + _t2322 + _t2326) + _t1136*_t260 + _t1198*_t224 + _t2315 + _t2316 + _t2328 + _t2333) + _t1141 + _t1203 + _t2216;
  const double d4F_dna_dnb_dgaa_dgbb = _t2313;
  const double d4F_dna_dnb_dgab2 = _t1*(_hc4[0]*(-_t1156*_t1701 - _t1156*_t234 - _t1157 - _t1158*_t1813 - _t1158*_t2294 + _t1158*_t2297 + _t1158*_t2298 - _t1158*_t2301 - _t1158*_t2302 + _t1159 + _t1160*_t1813 + _t1160*_t2294 + _t1160*_t2301 + _t1160*_t2302 + _t1161*_t2305 + _t1161*_t2308 + _t1161*_t2309 + _t1162 + _t1164*_t2293 - _t1906*_t2234 - _t1993*_t2234 + _t2181 - _t2238*_t651 + _t2239*_t651 + _t2248 - 0.2e1 / 0.3e1*_t2292 - _t2336 - _t2338 + _t2340 + _t2342 + _t2348 + _t424 - _t426) + _t1016*_t2260 + _t1016*_t980 + _t1166*_t260 - _t1169*_t975 + _t1170*_t254 + _t1209*_t224 + _t1212*_t923 + _t1213*_t257 - _t1891*_t2351 - _t1975*_t2256 - _t1977*_t2349 - _t1980*_t422 + _t2018*_t2354 - _t2069*_t2258 - _t2210*_t372 + (0.200e3 / 0.243e3)*_t2261*_t988 + _t2336 + _t2338 - _t2340 - _t2351*_t990 - _t2352*_t357 + _t2353*_t923 + _t2354*_t2358 + _t2355*_t421 - 0.25e2 / 0.243e3*_t2356*_t2357 + _t2359 + _t427*_t697 + _t427*_t707) + _t1146 + _t1174 + _t1207 + _t1214 + _t2268;
  const double d4F_dna_dnb_dgab_dgbb = _t1*(_hc4[0]*(_t2326 - _t2337 + _t2339 - _t2361 + _t2364) + _t1183*_t260 + _t1217*_t224 + _t2333 + _t2337 - _t2339 + _t2361 + _t2365) + _t1154 + _t1185 + _t1219;
  const double d4F_dna_dnb_dgbb2 = _t2313;
  const double d4F_dnb2_dgaa2 = _t2367;
  const double d4F_dnb2_dgaa_dgab = _t1*(_hc4[0]*(_t2322 - _t2368 - _t2369 + _t2375) + _t1198*_t292 + _t2328 + _t2368 + _t2369 + _t2376) + 0.2e1*_t1195 + 0.2e1*_t1199 + _t2216 + _t2377;
  const double d4F_dnb2_dgaa_dgbb = _t2367;
  const double d4F_dnb2_dgab2 = _t1*(_hc4[0]*(_t1100*_t2008*_t298 - _t1156*_t1768 + _t1158*_t2373 + _t1161*_t2370 + _t1161*_t2371 + _t1916*_t2235 - _t1916*_t2237 - _t1995*_t2234 - _t2235*_t2372 + _t2235*_t2374 - _t2236*_t2296 + _t2236*_t2300 + _t2237*_t2372 - _t2237*_t2374 - _t2238*_t278 - _t2238*_t719 + _t2239*_t278 + _t2239*_t719 + _t2249 - 0.4e1 / 0.3e1*_t2288 - 0.4e1 / 0.3e1*_t2299 + (0.8e1 / 0.3e1)*_t2341 + _t2348 - _t2378 + _t2379 - _t2380) - _t1008*_t1169 + _t1010*_t2250 - _t1010*_t2255 + _t1170*_t280 + _t120*_t1212 + _t120*_t2353 + _t1209*_t292 + _t1213*_t288 + _t2018*_t2383 - _t2257*_t288 - _t2258*_t290 + _t2262*_t287 - _t2350*_t2381 - 0.50e2 / 0.243e3*_t2357*_t2385 + _t2359 + _t2378 - _t2379 + _t2380 - _t2382*_t28 + _t2384*_t421 + _t427*_t744 + _t427*_t746) + _t117*_t2265 - _t119*_t1226 + 0.2e1*_t1205 - 0.2e1*_t1206 + 0.2e1*_t1210 + 0.2e1*_t1211 - _t1212*_t28 + _t1246 - _t1255 + _t2268 + _t2383*_t581;
  const double d4F_dnb2_dgab_dgbb = _t1*(_hc4[0]*(_t2364 + _t2375 - _t2386 + _t2387 - _t2388) + _t1217*_t292 + _t2365 + _t2376 + _t2386 - _t2387 + _t2388) + _t1208 + 0.2e1*_t1218 + _t2377;
  const double d4F_dnb2_dgbb2 = _t2367;
  const double d4F_dna2_dgaa_dta = _t2394;
  const double d4F_dna2_dgaa_dtb = _t2395;
  const double d4F_dna2_dgab_dta = _t1*(_t1019*_t2254 + _t1023*_t422 - _t1023*_t982 - _t1026*_t1897 + _t1026*_t980 + _t1030*_t912*na + _t1227*_t923 - _t1322*_t209 + _t135*_t1973*_t221 + _t135*_t222*_t915 - _t1744*_t2400 + _t2052*_t2256 + _t2391*_t357 + _t2396*_t2402 + _t2399*_t990 - _t2400*_t2401 - _t2403*_t423 - 0.25e2 / 0.162e3*_t2405) + _t1019*_t980 + _t1172*_t2396 - _t1227*_t423 + 0.2e1*_t1228 - _t1229*_t1331 - _t1230*_t2397 + _t2398*na;
  const double d4F_dna2_dgab_dtb = _t1*(_hc4[1]*_t1034*_t133 + (0.5e1 / 0.9e1)*_hc4[1]*_t2*_t24*_t25*_t912*nb + (0.200e3 / 0.243e3)*_hc4[2]*_t100*_t188*_t218*_t418*_t98*nb + (0.10e2 / 0.9e1)*_hc4[2]*_t105*_t2*_t24*_t25*_t357*nb + (0.5e1 / 0.9e1)*_hc4[2]*_t133*_t2*_t219*_t24*_t25*nb + (0.5e1 / 0.9e1)*_hc4[2]*_t2*_t24*_t25*_t44*_t915*nb + (0.200e3 / 0.243e3)*_hc4[3]*_t100*_t105*_t188*_t218*_t418*_t44*nb + (0.5e1 / 0.9e1)*_hc4[3]*_t133*_t2*_t221*_t24*_t25*nb - _t1034*_t982 - _t1036*_t2260 - _t1036*_t980 - _t1238*_t209 - _t1333*_t2408 - _t1744*_t2407 - _t217*_t2406*nb - _t2401*_t2407) + _t1033*_t980 - _t1036*_t422 - _t1229*_t1333 - _t1257*_t1333 + _t1260*_t2059 + _t2398*nb;
  const double d4F_dna2_dgbb_dta = _t2394;
  const double d4F_dna2_dgbb_dtb = _t2395;
  const double d4F_dna_dnb_dgaa_dta = _t2413;
  const double d4F_dna_dnb_dgaa_dtb = _t2414;
  const double d4F_dna_dnb_dgab_dta = _t1*(_t1028*_t372 - _t1039*_t2415 + _t1040*_t422 - _t1040*_t982 + _t1212*_t378 + _t1227*_t987 - _t1322*_t254 + _t135*_t2423 + _t135*_t2424 + _t135*_t2427 + _t135*_t2428 - _t1977*_t2421 - _t1984*_t2421 + _t2066*_t2418 - _t2260*_t383 + _t2381*_t2416 - _t2400*_t2420 + (0.50e2 / 0.243e3)*_t2417 + _t2418*_t2419 - _t2422*_t434 - 0.25e2 / 0.324e3*_t2425 - 0.25e2 / 0.324e3*_t2426 + _t2429*na - _t383*_t980) + _t1212*_t135 + _t1234 - _t1247 - _t1250 - _t1252 + _t1255*na + _t2090*_t2430;
  const double d4F_dna_dnb_dgab_dtb = _t1*(-_t1046*_t2415 + _t1047*_t422 - _t1047*_t982 - _t1049*_t1212 - _t1049*_t2353 + _t1051*_t357 - _t1238*_t254 + _t1253*_t986 + _t137*_t2423 + _t137*_t2424 + _t137*_t2427 + _t137*_t2428 - _t1891*_t2433 + (0.100e3 / 0.243e3)*_t1977*_t2434 + _t2253*_t2431 + _t2263*_t2431 - _t2355*_t2407 + (0.100e3 / 0.243e3)*_t2357*_t2432 - _t2407*_t2420 - _t2422*_t436 + _t2429*nb - _t2433*_t990 - _t2435*_t436 + _t385*_t980) + _t1233*nb - _t1236 - _t1237 - _t1239 + _t1256 + _t137*_t980 + _t2059*_t2430;
  const double d4F_dna_dnb_dgbb_dta = _t2413;
  const double d4F_dna_dnb_dgbb_dtb = _t2414;
  const double d4F_dnb2_dgaa_dta = _t2440;
  const double d4F_dnb2_dgaa_dtb = _t2442;
  const double d4F_dnb2_dgab_dta = _t1*((0.5e1 / 0.9e1)*_hc4[1]*_t1008*_t2*_t24*_t25*na + _hc4[1]*_t1055*_t133 + (0.5e1 / 0.9e1)*_hc4[2]*_t1010*_t2*_t24*_t25*_t44*na + (0.200e3 / 0.243e3)*_hc4[2]*_t117*_t119*_t188*_t218*_t418*na + (0.10e2 / 0.9e1)*_hc4[2]*_t121*_t2*_t24*_t25*_t372*na + (0.5e1 / 0.9e1)*_hc4[2]*_t133*_t2*_t24*_t25*_t288*na + (0.200e3 / 0.243e3)*_hc4[3]*_t119*_t121*_t188*_t218*_t418*_t44*na + (0.5e1 / 0.9e1)*_hc4[3]*_t133*_t2*_t24*_t25*_t290*na - _t1053*_t1212 - _t1053*_t2353 - _t1055*_t982 - _t1322*_t280 - _t2384*_t2400 - _t2400*_t2444 - _t2406*_t287*na - 0.25e2 / 0.162e3*_t2445) + _t1019*_t1212 - _t1053*_t422 - _t1249*_t1331 - _t1251*_t2397 + _t1260*_t2090 + _t2443*na;
  const double d4F_dnb2_dgab_dtb = _t1*(_t1008*_t1030*nb + _t1010*_t137*_t222 + _t1016*_t1253 + _t1033*_t2382 + _t1060*_t422 - _t1060*_t982 + _t1062*_t1212 - _t1062*_t2042 - _t1238*_t280 - _t1333*_t2448 + _t137*_t1973*_t290 + _t1977*_t2446 + _t1984*_t2446 + _t2089*_t2256 - _t2384*_t2407 - _t2407*_t2444 + _t2441*_t372 - _t2447*_t423) + _t1033*_t1212 - _t1249*_t1333 - _t1253*_t423 + 0.2e1*_t1254 - _t1269*_t1333 + _t22*_t2430 + _t2443*nb;
  const double d4F_dnb2_dgbb_dta = _t2440;
  const double d4F_dnb2_dgbb_dtb = _t2442;
  const double d4F_dna2_dta2 = _t1*(_t1019*_t2452 + _t1019*_t2455 + _t1026*_t1227 + _t2066*_t2449*_t378 + _t219*_t2454 + _t2408*_t2450 + _t2453*_t439 + _t2456*_t439) + _t1227*_t2449*na + _t1229*_t2450 + _t2451*_t438;
  const double d4F_dna2_dta_dtb = _t1*(-_t1026*_t1049*_t222 + _t1033*_t2403 - 0.400e3 / 0.243e3*_t1259*_t2402 + _t135*_t2459 + _t137*_t2452 + _t137*_t2455 + _t2401*_t2461 + _t2405*_t2462 + _t2453*_t441 + _t2456*_t441 - 0.400e3 / 0.243e3*_t2460*_t990) + _t1033*_t1227 + _t1229*_t2457 + _t1230*_t2458 - _t1259*_t1264;
  const double d4F_dna2_dtb2 = _t1*(_t1033*_t2459 + _t217*_t2465*_t443 - _t2251*_t2463*_t990 + _t2401*_t2466 - _t2402*_t2463 + _t2408*_t2464 + _t2453*_t444 + _t2456*_t444) - _t1172*_t2463 + _t1229*_t2464 + _t2451*_t443;
  const double d4F_dna_dnb_dta2 = _t1*(_t1019*_t2467 - _t1053*_t1227 - _t1891*_t2469 + _t1984*_t2470 + _t2355*_t2472 + _t2422*_t439 + _t2435*_t439 + _t2454*_t257 - _t2469*_t990 + _t2471*_t378 + _t2473*_t439) + _t1258 + _t1270;
  const double d4F_dna_dnb_dta_dtb = _t1*(_t1253*_t378 + _t135*_t2474 + _t137*_t2467 + _t1977*_t2477 - _t1977*_t2478 + _t1984*_t2477 - _t2066*_t2475 + _t2084*_t385 + (0.1600e4 / 0.729e3)*_t21*_t22*_t2261 - 0.200e3 / 0.243e3*_t2417*nb - _t2419*_t2475 + _t2420*_t2461 + _t2422*_t441 + _t2425*_t2479 + _t2426*_t2479 + _t2473*_t441 + _t2476*_t990) + _t1263 + _t1272;
  const double d4F_dna_dnb_dtb2 = _t1*(_t1033*_t2474 - _t1036*_t1253 + _t1891*_t2480 - _t1977*_t2481 + _t2355*_t2466 - 0.400e3 / 0.243e3*_t2356*_t2357*_t443 + _t2420*_t2466 + _t2422*_t444 + _t2435*_t444 + _t2473*_t444 + _t2480*_t990) + _t1265 + _t1273;
  const double d4F_dnb2_dta2 = _t1*(_t1019*_t2483 - 0.800e3 / 0.243e3*_t121*_t1267*_t2350 - 0.800e3 / 0.243e3*_t1977*_t2468 + _t2384*_t2472 + _t2448*_t2450 + _t2454*_t288 + _t2465*_t287*_t438 + _t2484*_t439) - 0.800e3 / 0.243e3*_t1172*_t1266 + (0.50e2 / 0.81e2)*_t1248*_t1267 + _t2482*_t438;
  const double d4F_dnb2_dta_dtb = _t1*(-_t1053*_t1253 + _t135*_t2485 + _t135*_t2487 + _t137*_t2483 - _t1984*_t2486*na - _t2083*_t2486 + _t2384*_t2461 + _t2444*_t2461 + _t2445*_t2462 + _t2471*_t385 + _t2484*_t441) + _t1019*_t1253 + _t1249*_t2457 + _t1251*_t2458 - _t1264*_t1271;
  const double d4F_dnb2_dtb2 = _t1*(_t1033*_t2485 + _t1033*_t2487 + _t1062*_t1253 + _t2384*_t2466 + _t2444*_t2466 + _t2447*_t2488 + _t2448*_t2464 + _t2484*_t444) + _t1249*_t2464 + _t1253*_t2488 + _t2482*_t443;
  const double d4F_dna_dgaa3 = _t2524;
  const double d4F_dna_dgaa2_dgab = _t1*(_hc4[0]*(_t2533 + _t2540) + _hc4[1]*_t105*_t1293 - _t2533 - _t2541) + _t1296;
  const double d4F_dna_dgaa2_dgbb = _t2524;
  const double d4F_dna_dgaa_dgab2 = _t1*(_hc4[0]*(_t2551 + _t2554) + (0.20e2 / 0.27e2)*_hc4[1]*_t100*_t101*_t2*_t25*_t414 + _hc4[1]*_t105*_t1300 + (0.25e2 / 0.1296e4)*_hc4[2]*_t101*_t188*_t338*_t418 + (0.25e2 / 0.1296e4)*_hc4[3]*_t101*_t105*_t129*_t188*_t418 - _t1136*_t1169 - _t2551 - _t2555 - _t2556) + _t1301;
  const double d4F_dna_dgaa_dgab_dgbb = _t1*(_hc4[0]*(_t2540 + _t2562) + _hc4[1]*_t105*_t1304 - _t2541 - _t2562) + _t1305;
  const double d4F_dna_dgaa_dgbb2 = _t2524;
  const double d4F_dna_dgab3 = _t1*(_hc4[0]*(-_t1813*_t2564 - _t2492 + _t2494*_t68 - _t2496 + _t2501 + (0.1e1 / 0.6e1)*_t2534 + (0.1e1 / 0.6e1)*_t2535 - 0.1e1 / 0.6e1*_t2536 + _t2563*_t317 + _t2573 + _t2574) + (0.10e2 / 0.9e1)*_hc4[1]*_t100*_t101*_t2*_t25*_t427 + _hc4[1]*_t105*_t1307 + (0.25e2 / 0.432e3)*_hc4[2]*_t101*_t188*_t357*_t418 + (0.125e3 / 0.972e3)*_hc4[3]*_t100*_t1308*_t44*_t574 + (0.25e2 / 0.432e3)*_hc4[3]*_t101*_t105*_t133*_t188*_t418 - _t105*_t2576 - _t1166*_t1900 - _t1890*_t427 - _t2252*_t2577 - _t2573 - _t2575*_t98) + _t1313;
  const double d4F_dna_dgab2_dgbb = _t1*(_hc4[0]*(_t2554 - _t2578 - _t2579 + _t2580 + _t2587) - _t1169*_t1183 + _t1170*_t338 + _t1300*_t224 + _t1949*_t2354 - _t2555 - _t2556 + _t2578 + _t2579 - _t2580 + _t2588*_t923 + _t2589) + _t1301;
  const double d4F_dna_dgab_dgbb2 = _t1*(_hc4[0]*(_t2540 + _t2591) + _hc4[1]*_t105*_t1314 - _t2541 - _t2591) + _t1315;
  const double d4F_dna_dgbb3 = _t2524;
  const double d4F_dnb_dgaa3 = _t2599;
  const double d4F_dnb_dgaa2_dgab = _t1*(_hc4[0]*(_t2538 + _t2600 + _t2604) + _hc4[1]*_t121*_t1293 - _t2600 - _t2605) + _t1296;
  const double d4F_dnb_dgaa2_dgbb = _t2599;
  const double d4F_dnb_dgaa_dgab2 = _t1*(_hc4[0]*(_t2606 + _t2607) + (0.20e2 / 0.27e2)*_hc4[1]*_t101*_t119*_t2*_t25*_t414 + _hc4[1]*_t121*_t1300 + (0.25e2 / 0.1296e4)*_hc4[2]*_t101*_t188*_t367*_t418 + (0.25e2 / 0.1296e4)*_hc4[3]*_t101*_t121*_t129*_t188*_t418 - _t1169*_t1198 - _t2606 - _t2608 - _t2609) + _t1301;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1*(_hc4[0]*(_t2610 + _t2611) + _hc4[1]*_t121*_t1304 - _t2610 - _t2612) + _t1305;
  const double d4F_dnb_dgaa_dgbb2 = _t2599;
  const double d4F_dnb_dgab3 = _t1*(_hc4[0]*(-_t1916*_t2564 + _t2494*_t67 + _t2563*_t720 + _t2574 - _t2592 - _t2594 + _t2597 + (0.1e1 / 0.6e1)*_t2601 + (0.1e1 / 0.6e1)*_t2602 - 0.1e1 / 0.6e1*_t2603 + _t2614) + (0.10e2 / 0.9e1)*_hc4[1]*_t101*_t119*_t2*_t25*_t427 + _hc4[1]*_t121*_t1307 + (0.25e2 / 0.432e3)*_hc4[2]*_t101*_t188*_t372*_t418 + (0.25e2 / 0.432e3)*_hc4[3]*_t101*_t121*_t133*_t188*_t418 + (0.125e3 / 0.972e3)*_hc4[3]*_t119*_t1308*_t44*_t574 - _t117*_t2575 - _t1209*_t1900 - _t121*_t2576 - _t2038*_t427 - _t2350*_t2577 - _t2614) + _t1313;
  const double d4F_dnb_dgab2_dgbb = _t1*(_hc4[0]*(_t2587 + _t2607 - _t2615 - _t2616 + _t2617) + _t1016*_t2588 - _t1169*_t1217 + _t1170*_t367 + _t1300*_t260 + _t2331*_t421 + _t2589 - _t2608 - _t2609 + _t2615 + _t2616 - _t2617) + _t1301;
  const double d4F_dnb_dgab_dgbb2 = _t1*(_hc4[0]*(_t2611 + _t2618) + _hc4[1]*_t121*_t1314 - _t2612 - _t2618) + _t1315;
  const double d4F_dnb_dgbb3 = _t2599;
  const double d4F_dna_dgaa2_dta = _t2620;
  const double d4F_dna_dgaa2_dtb = _t2622;
  const double d4F_dna_dgaa_dgab_dta = _t1*(_t1136*_t1316 + _t2625) + _t1324;
  const double d4F_dna_dgaa_dgab_dtb = _t1*((0.5e1 / 0.9e1)*_hc4[1]*_t1136*_t2*_t24*_t25*nb - _t2626) + _t1326;
  const double d4F_dna_dgaa_dgbb_dta = _t2620;
  const double d4F_dna_dgaa_dgbb_dtb = _t2622;
  const double d4F_dna_dgab2_dta = _t1*(_t1028*_t427 + _t1166*_t1316 + _t1213*_t378 + _t1230*_t2634 - _t1331*_t2632 - _t1331*_t2635 + _t135*_t2633 - _t21*_t2629 + _t2256*_t2399 - _t2257*_t378 + _t2631*na) + _t1332;
  const double d4F_dna_dgab2_dtb = _t1*(-_t1049*_t1311 + _t1166*_t1319 - _t1333*_t2632 - _t1333*_t2635 + _t137*_t2633 + (0.200e3 / 0.243e3)*_t2256*_t2434 - _t2432*_t2636 + _t2631*nb + _t2637*_t98) + _t1334;
  const double d4F_dna_dgab_dgbb_dta = _t1*(_t1183*_t1316 + _t2625) + _t1324;
  const double d4F_dna_dgab_dgbb_dtb = _t1*((0.5e1 / 0.9e1)*_hc4[1]*_t1183*_t2*_t24*_t25*nb - _t2626) + _t1326;
  const double d4F_dna_dgbb2_dta = _t2620;
  const double d4F_dna_dgbb2_dtb = _t2622;
  const double d4F_dnb_dgaa2_dta = _t2639;
  const double d4F_dnb_dgaa2_dtb = _t2640;
  const double d4F_dnb_dgaa_dgab_dta = _t1*((0.5e1 / 0.9e1)*_hc4[1]*_t1198*_t2*_t24*_t25*na - _t2641) + _t1324;
  const double d4F_dnb_dgaa_dgab_dtb = _t1*(_t1198*_t1319 + _t2642) + _t1326;
  const double d4F_dnb_dgaa_dgbb_dta = _t2639;
  const double d4F_dnb_dgaa_dgbb_dtb = _t2640;
  const double d4F_dnb_dgab2_dta = _t1*(_t1209*_t1316 + _t1251*_t2634 - _t1311*_t383 - _t1331*_t2645 - _t1331*_t2647 + _t135*_t2646 + (0.200e3 / 0.243e3)*_t2350*_t2643 - _t2385*_t2636*na + _t2644*na) + _t1332;
  const double d4F_dnb_dgab2_dtb = _t1*(_t1051*_t427 + _t117*_t2637 + _t1209*_t1319 + _t1213*_t385 - _t1333*_t2645 - _t1333*_t2647 + _t137*_t2646 - _t22*_t2629 + _t2256*_t2446 - _t2257*_t385 + _t2644*nb) + _t1334;
  const double d4F_dnb_dgab_dgbb_dta = _t1*((0.5e1 / 0.9e1)*_hc4[1]*_t1217*_t2*_t24*_t25*na - _t2641) + _t1324;
  const double d4F_dnb_dgab_dgbb_dtb = _t1*(_t1217*_t1319 + _t2642) + _t1326;
  const double d4F_dnb_dgbb2_dta = _t2639;
  const double d4F_dnb_dgbb2_dtb = _t2640;
  const double d4F_dna_dgaa_dta2 = _t2648;
  const double d4F_dna_dgaa_dta_dtb = _t2649;
  const double d4F_dna_dgaa_dtb2 = _t2650;
  const double d4F_dna_dgab_dta2 = _t1*(-_t1331*_t2654 - _t1981*_t2655 + _t2256*_t2470 + _t2632*_t439 + _t2635*_t439 + _t2651*_t2652 - _t2655*_t2656) + _t1345;
  const double d4F_dna_dgab_dta_dtb = _t1*((0.25e2 / 0.81e2)*_hc4[2]*_t101*_t188*_t357*_t418*na*nb + (0.5e1 / 0.9e1)*_hc4[2]*_t133*_t2*_t24*_t25*_t378*nb + (0.25e2 / 0.81e2)*_hc4[3]*_t101*_t105*_t133*_t188*_t418*na*nb + (0.1000e4 / 0.729e3)*_hc4[3]*_t1308*_t21*_t44*_t574*nb - _t1346*_t2656 - _t2068*_t2657 - _t2256*_t2478 - _t2407*_t2653) + _t1347;
  const double d4F_dna_dgab_dtb2 = _t1*((0.25e2 / 0.81e2)*_hc4[2]*_t101*_t188*_t357*_t418*_t443 + (0.500e3 / 0.243e3)*_hc4[3]*_t100*_t1308*_t44*_t443*_t574 + (0.25e2 / 0.81e2)*_hc4[3]*_t101*_t105*_t133*_t188*_t418*_t443 - _t1348*_t1981 - _t1348*_t2656 - _t2256*_t2481) + _t1349;
  const double d4F_dna_dgbb_dta2 = _t2648;
  const double d4F_dna_dgbb_dta_dtb = _t2649;
  const double d4F_dna_dgbb_dtb2 = _t2650;
  const double d4F_dnb_dgaa_dta2 = _t2658;
  const double d4F_dnb_dgaa_dta_dtb = _t2659;
  const double d4F_dnb_dgaa_dtb2 = _t2660;
  const double d4F_dnb_dgab_dta2 = _t1*((0.25e2 / 0.81e2)*_hc4[2]*_t101*_t188*_t372*_t418*_t438 + (0.25e2 / 0.81e2)*_hc4[3]*_t101*_t121*_t133*_t188*_t418*_t438 + (0.500e3 / 0.243e3)*_hc4[3]*_t119*_t1308*_t438*_t44*_t574 - _t2018*_t2655 - _t2256*_t2469 - _t2358*_t2655) + _t1345;
  const double d4F_dnb_dgab_dta_dtb = _t1*((0.25e2 / 0.81e2)*_hc4[2]*_t101*_t188*_t372*_t418*na*nb + (0.5e1 / 0.9e1)*_hc4[2]*_t133*_t2*_t24*_t25*_t385*na + (0.25e2 / 0.81e2)*_hc4[3]*_t101*_t121*_t133*_t188*_t418*na*nb + (0.1000e4 / 0.729e3)*_hc4[3]*_t1308*_t22*_t44*_t574*na - _t1346*_t2358 - _t2085*_t2657 - _t2400*_t2661 - _t2475*_t2643) + _t1347;
  const double d4F_dnb_dgab_dtb2 = _t1*(-_t1333*_t2663 - _t1348*_t2018 - _t1348*_t2358 + _t2256*_t2480 + _t2645*_t444 + _t2647*_t444 + _t2652*_t2662) + _t1349;
  const double d4F_dnb_dgbb_dta2 = _t2658;
  const double d4F_dnb_dgbb_dta_dtb = _t2659;
  const double d4F_dnb_dgbb_dtb2 = _t2660;
  const double d4F_dna_dta3 = _t1*((0.25e2 / 0.27e2)*_t1267*_t378*_t420 + _t1352*_t1981 + _t1352*_t2656) + _t1353;
  const double d4F_dna_dta2_dtb = _t1*(_t1981*_t2665 + _t2457*_t2654 - _t2651*_t2664*nb + _t2656*_t2665) + _t1355;
  const double d4F_dna_dta_dtb2 = _t1*(_t1356*_t2068 + _t1357*_t2656 - 0.4000e4 / 0.729e3*_t21*_t2628*_t443 + _t2466*_t2653) + _t1358;
  const double d4F_dna_dtb3 = _t1*(-_t1359*_t2356*_t2666 + _t1360*_t1981 + _t1360*_t2656) + _t1361;
  const double d4F_dnb_dta3 = _t1*(-_t1350*_t2385*_t2666 + _t1352*_t2018 + _t1352*_t2358) + _t1353;
  const double d4F_dnb_dta2_dtb = _t1*(-0.4000e4 / 0.729e3*_t1267*_t22*_t2627 + _t2018*_t2665 + _t2358*_t2665 + _t2454*_t385) + _t1355;
  const double d4F_dnb_dta_dtb2 = _t1*(_t1356*_t2085 + _t1357*_t2358 + _t2457*_t2663 - _t2662*_t2664*na) + _t1358;
  const double d4F_dnb_dtb3 = _t1*(_t1360*_t2018 + _t1360*_t2358 + (0.25e2 / 0.27e2)*_t2663*_t443) + _t1361;
  const double d4F_dgaa4 = _t2681;
  const double d4F_dgaa3_dgab = _t1*(_hc4[0]*(_t2684 + _t2688) - _t2684 - _t2690);
  const double d4F_dgaa3_dgbb = _t2681;
  const double d4F_dgaa2_dgab2 = _t1*(_hc4[0]*(_t2692 + _t2694) - _t1169*_t1293 - _t2692 - _t2695);
  const double d4F_dgaa2_dgab_dgbb = _t1*(_hc4[0]*(_t2696 + _t2697) - _t2696 - _t2698);
  const double d4F_dgaa2_dgbb2 = _t2681;
  const double d4F_dgaa_dgab3 = _t2701;
  const double d4F_dgaa_dgab2_dgbb = _t1*(_hc4[0]*(_t2694 - _t2702 + _t2703 - _t2704) - _t1169*_t1304 + _t1170*_t404 - _t2693 + _t2702 - _t2703 + _t2704);
  const double d4F_dgaa_dgab_dgbb2 = _t1*(_hc4[0]*(_t2697 + _t2706) - _t2698 - _t2706);
  const double d4F_dgaa_dgbb3 = _t2681;
  const double d4F_dgab4 = _t1*(_hc4[0]*(-_t2677 + 0.5e1*_t2678 + (0.1e1 / 0.36e2)*_t2679 - 0.10e2*_t2680 - _t2699 + _t2707 - _t2708 + _t2709) - _t1328*_t1973 + _t2699 - _t2707 + _t2708 - _t2709 + (0.625e3 / 0.279936e6)*_t2710 + (0.25e2 / 0.216e3)*_t2711 - _t2712);
  const double d4F_dgab3_dgbb = _t2701;
  const double d4F_dgab2_dgbb2 = _t1*(_hc4[0]*(_t2694 + _t2713) - _t1169*_t1314 - _t2695 - _t2713);
  const double d4F_dgab_dgbb3 = _t1*(_hc4[0]*(_t2688 + _t2714) - _t2690 - _t2714);
  const double d4F_dgbb4 = _t2681;
  const double d4F_dgaa3_dta = _t2716;
  const double d4F_dgaa3_dtb = _t2717;
  const double d4F_dgaa2_dgab_dta = _t1*(_t1293*_t1316 + _t2718);
  const double d4F_dgaa2_dgab_dtb = _t1*(_t1293*_t1319 + _t2719);
  const double d4F_dgaa2_dgbb_dta = _t2716;
  const double d4F_dgaa2_dgbb_dtb = _t2717;
  const double d4F_dgaa_dgab2_dta = _t2722;
  const double d4F_dgaa_dgab2_dtb = _t2723;
  const double d4F_dgaa_dgab_dgbb_dta = _t1*(_t1304*_t1316 + _t2718);
  const double d4F_dgaa_dgab_dgbb_dtb = _t1*(_t1304*_t1319 + _t2719);
  const double d4F_dgaa_dgbb2_dta = _t2716;
  const double d4F_dgaa_dgbb2_dtb = _t2717;
  const double d4F_dgab3_dta = _t1*(_t2712*na - _t2724*na + _t2726*na - _t2727*na);
  const double d4F_dgab3_dtb = _t1*(_t2712*nb - _t2724*nb + _t2726*nb - _t2727*nb);
  const double d4F_dgab2_dgbb_dta = _t2722;
  const double d4F_dgab2_dgbb_dtb = _t2723;
  const double d4F_dgab_dgbb2_dta = _t1*(_t1314*_t1316 + _t2718);
  const double d4F_dgab_dgbb2_dtb = _t1*(_t1314*_t1319 + _t2719);
  const double d4F_dgbb3_dta = _t2716;
  const double d4F_dgbb3_dtb = _t2717;
  const double d4F_dgaa2_dta2 = _t2729;
  const double d4F_dgaa2_dta_dtb = _t2730;
  const double d4F_dgaa2_dtb2 = _t2731;
  const double d4F_dgaa_dgab_dta2 = _t2732;
  const double d4F_dgaa_dgab_dta_dtb = _t2733;
  const double d4F_dgaa_dgab_dtb2 = _t2734;
  const double d4F_dgaa_dgbb_dta2 = _t2729;
  const double d4F_dgaa_dgbb_dta_dtb = _t2730;
  const double d4F_dgaa_dgbb_dtb2 = _t2731;
  const double d4F_dgab2_dta2 = _t1*(_t2711*_t439 + _t2735*_t438 - _t2736*_t438);
  const double d4F_dgab2_dta_dtb = _t1*(_t2711*_t441 + _t2735*_t297 - _t2736*_t297);
  const double d4F_dgab2_dtb2 = _t1*(_t2711*_t444 + _t2735*_t443 - _t2736*_t443);
  const double d4F_dgab_dgbb_dta2 = _t2732;
  const double d4F_dgab_dgbb_dta_dtb = _t2733;
  const double d4F_dgab_dgbb_dtb2 = _t2734;
  const double d4F_dgbb2_dta2 = _t2729;
  const double d4F_dgbb2_dta_dtb = _t2730;
  const double d4F_dgbb2_dtb2 = _t2731;
  const double d4F_dgaa_dta3 = _t2738;
  const double d4F_dgaa_dta2_dtb = _t2739;
  const double d4F_dgaa_dta_dtb2 = _t2740;
  const double d4F_dgaa_dtb3 = _t2741;
  const double d4F_dgab_dta3 = _t1*(-_t1350*_t2742 + _t1352*_t1973);
  const double d4F_dgab_dta2_dtb = _t1*(_t1973*_t2665 - _t2742*_t438*nb);
  const double d4F_dgab_dta_dtb2 = _t1*(_t1357*_t1973 - _t2742*_t443*na);
  const double d4F_dgab_dtb3 = _t1*(-_t1359*_t2742 + _t1360*_t1973);
  const double d4F_dgbb_dta3 = _t2738;
  const double d4F_dgbb_dta2_dtb = _t2739;
  const double d4F_dgbb_dta_dtb2 = _t2740;
  const double d4F_dgbb_dtb3 = _t2741;
  const double d4F_dta4 = _t1504*_t2743;
  const double d4F_dta3_dtb = _t1350*_t2743*nb;
  const double d4F_dta2_dtb2 = _t2743*_t438*_t443;
  const double d4F_dta_dtb3 = _t1359*_t2743*na;
  const double d4F_dtb4 = _t1799*_t2743;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += d4F_dna3_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += d4F_dna2_dnb_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += d4F_dna_dnb2_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += d4F_dnb3_dgab;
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
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 1] += d4F_dna2_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 2] += d4F_dna2_dgab_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 3] += d4F_dna2_dgab_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 4] += d4F_dna2_dgbb_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 5] += d4F_dna2_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 6] += d4F_dna_dnb_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 7] += d4F_dna_dnb_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 8] += d4F_dna_dnb_dgab_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 9] += d4F_dna_dnb_dgab_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 10] += d4F_dna_dnb_dgbb_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 11] += d4F_dna_dnb_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 12] += d4F_dnb2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 13] += d4F_dnb2_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 14] += d4F_dnb2_dgab_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 15] += d4F_dnb2_dgab_dtb;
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
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 1] += d4F_dna_dgaa2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 2] += d4F_dna_dgaa_dgab_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 3] += d4F_dna_dgaa_dgab_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 4] += d4F_dna_dgaa_dgbb_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 5] += d4F_dna_dgaa_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 6] += d4F_dna_dgab2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 7] += d4F_dna_dgab2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 8] += d4F_dna_dgab_dgbb_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 9] += d4F_dna_dgab_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 10] += d4F_dna_dgbb2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 11] += d4F_dna_dgbb2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 12] += d4F_dnb_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 13] += d4F_dnb_dgaa2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 14] += d4F_dnb_dgaa_dgab_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 15] += d4F_dnb_dgaa_dgab_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 16] += d4F_dnb_dgaa_dgbb_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 17] += d4F_dnb_dgaa_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 18] += d4F_dnb_dgab2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 19] += d4F_dnb_dgab2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 20] += d4F_dnb_dgab_dgbb_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 21] += d4F_dnb_dgab_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 22] += d4F_dnb_dgbb2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 1] += d4F_dna_dgaa_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 2] += d4F_dna_dgaa_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 3] += d4F_dna_dgab_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 4] += d4F_dna_dgab_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 5] += d4F_dna_dgab_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 6] += d4F_dna_dgbb_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 7] += d4F_dna_dgbb_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 8] += d4F_dna_dgbb_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 9] += d4F_dnb_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 10] += d4F_dnb_dgaa_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 11] += d4F_dnb_dgaa_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 12] += d4F_dnb_dgab_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 13] += d4F_dnb_dgab_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 14] += d4F_dnb_dgab_dtb2;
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
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 1] += d4F_dgaa3_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 2] += d4F_dgaa2_dgab_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 3] += d4F_dgaa2_dgab_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 4] += d4F_dgaa2_dgbb_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 5] += d4F_dgaa2_dgbb_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 6] += d4F_dgaa_dgab2_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 7] += d4F_dgaa_dgab2_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 8] += d4F_dgaa_dgab_dgbb_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 9] += d4F_dgaa_dgab_dgbb_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 10] += d4F_dgaa_dgbb2_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 11] += d4F_dgaa_dgbb2_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 12] += d4F_dgab3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 13] += d4F_dgab3_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 14] += d4F_dgab2_dgbb_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 15] += d4F_dgab2_dgbb_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 16] += d4F_dgab_dgbb2_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 17] += d4F_dgab_dgbb2_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 18] += d4F_dgbb3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 1] += d4F_dgaa2_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 2] += d4F_dgaa2_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 3] += d4F_dgaa_dgab_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 4] += d4F_dgaa_dgab_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 5] += d4F_dgaa_dgab_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 6] += d4F_dgaa_dgbb_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 7] += d4F_dgaa_dgbb_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 8] += d4F_dgaa_dgbb_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 9] += d4F_dgab2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 10] += d4F_dgab2_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 11] += d4F_dgab2_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 12] += d4F_dgab_dgbb_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 13] += d4F_dgab_dgbb_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 14] += d4F_dgab_dgbb_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 15] += d4F_dgbb2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 16] += d4F_dgbb2_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 1] += d4F_dgaa_dta2_dtb;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 2] += d4F_dgaa_dta_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 3] += d4F_dgaa_dtb3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 4] += d4F_dgab_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 5] += d4F_dgab_dta2_dtb;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 6] += d4F_dgab_dta_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 7] += d4F_dgab_dtb3;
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