/*
  Generated from python/mgga_exc/mgga_c_mscan.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_mscan
*/

#ifndef _MGGA_C_MSCAN_KERNEL_BODY
#define maple2c_order 3
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC)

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
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _t5 + 0.1e1;
  const double _t14 = my_piecewise3(_t4, 0.1e1, 0);
  const double _t15 = _t14/_t13;
  const double _t16 = _t10*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = (_t14 * _t14)/(_t13 * _t13);
  const double _t18 = _t10*_t17;
  const double _t19 = _t18*n;
  const double _t20 = (n * n);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = _t10*(_t14 * _t14 * _t14)/(_t13 * _t13 * _t13);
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
  const double d3f_dn3 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9), _t10*(_t6 * _t6 * _t6));
  out[3] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, 0, _t16*n);
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t1, 0, _t16*_t7 + _t16);
  out[5] = d2f_dz_dn;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dn2 = my_piecewise3(_t1, 0, 0.2e1*_t11*_t15 + _t12*_t15*n);
  out[6] = d3f_dz_dn2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t1, 0, _t18*_t20 - _t19);
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dn = my_piecewise3(_t1, 0, _t11*_t17*_t20 - _t18*_t7 - _t18 + 0.2e1*_t19);
  out[8] = d3f_dz2_dn;
  const double d3f_dz3 = my_piecewise3(_t1, 0, -0.3e1*_t20*_t21 + _t21*(n * n * n) + 0.2e1*_t21*n);
  out[9] = d3f_dz3;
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
#endif

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t6;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = _t3*(_t5 * _t5) + _t3*_t9;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = _t3*(_t5 * _t5 * _t5) + _t3*(-3.8399999999999999*_t7 - 3.8399999999999999*a/(_t1 * _t1 * _t1 * _t1)) + _t6*_t9 + _t6*(-2.5600000000000001*_t4 - 2.5600000000000001*_t8);
  out[3] = d3f_da3;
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
  double _hc0[4];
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
}

GPU_DEVICE_FUNCTION static inline void scan_f_alpha_right0(const xc_func_type *p, double a, double *out) {

  const double _t1 = 0.1e1 - a;
  const double _t2 = exp(1.5/_t1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _t2/(_t1 * _t1 * _t1 * _t1);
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
  const double d3f_da3 = -6.2999999999999989*_t3 - 9.4499999999999993*_t2/pow(_t1, 0.5e1) - 2.3624999999999998*_t2/pow(_t1, 0.6e1);
  out[3] = d3f_da3;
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
  double _hc0[4];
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
}

GPU_DEVICE_FUNCTION static inline void scan_f_alpha(const xc_func_type *p, double a, double *out) {

  double _hc0[4];
  scan_f_alpha_left(p, a, _hc0);
  double _hc1[4];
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
}

GPU_DEVICE_FUNCTION static inline void mscan_sigma1(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t3 = (xt * xt);
  const double _t4 = (0.1e1 / (rs * rs * rs));
  const double _t5 = (_t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t7 = _t2*_t6;
  const double _t8 = (0.9e1 / 0.512e3)*_t7;
  const double _t9 = z + 0.1e1;
  const double _t10 = ((_t4*_t9) * (_t4*_t9) * POW_1_3(_t4*_t9) * POW_1_3(_t4*_t9));
  const double _t11 = _t10*(xs0 * xs0);
  const double _t12 = 0.1e1 - z;
  const double _t13 = ((_t12*_t4) * (_t12*_t4) * POW_1_3(_t12*_t4) * POW_1_3(_t12*_t4));
  const double _t14 = (xs1 * xs1);
  const double _t15 = _t13*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (0.9e1 / 0.256e3)*_t7;
  const double _t17 = _t13*_t16;
  const double _t18 = _t10*_t16;
  const double _t19 = _t1*_t2*_t5;
  const double _t20 = (0.9e1 / 0.64e2)*_t19;
  const double _t21 = (0.1e1 / (_t9));
  const double _t22 = _t11*_t21;
  const double _t23 = (0.1e1 / (_t12));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = (0.3e1 / 0.32e2)*_t7;
  const double _t25 = _t13*_t23;
  const double _t26 = _t24*_t25;
  const double _t27 = _t10*_t21;
  const double _t28 = _t24*_t27;
  const double _t29 = (0.5e1 / 0.64e2)*_t7;
  const double _t30 = (0.1e1 / (_t9 * _t9));
  const double _t31 = _t11*_t30;
  const double _t32 = (0.1e1 / (_t12 * _t12));
  const double _t33 = _t15*_t32;
  const double _t34 = _t13*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _t34*xs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = _t10*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = _t36*xs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t38 = (0.1e1 / (rs));
  const double _t39 = _t19*_t3;
  const double _t40 = _t11*_t7;
  const double _t41 = (0.9e1 / 0.64e2)*_t38;
  const double _t42 = _t15*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = (0.9e1 / 0.32e2)*_t38;
  const double _t44 = _t34*_t43;
  const double _t45 = _t36*_t43;
  const double _t46 = (0.9e1 / 0.8e1)*_t19*_t38;
  const double _t47 = _t38*_t7;
  const double _t48 = (0.3e1 / 0.8e1)*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = (0.3e1 / 0.4e1)*_t47;
  const double _t50 = (0.5e1 / 0.8e1)*_t47;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t51 = (0.1e1 / (rs * rs));
  const double _t52 = (0.81e2 / 0.64e2)*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t53 = (0.81e2 / 0.32e2)*_t51;
  const double _t54 = (0.405e3 / 0.32e2)*_t4;
#endif

  const double f = (0.9e1 / 0.128e3)*_t1*_t2*_t3*_t5 - _t11*_t8 - _t15*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t17*xs1;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = -_t17;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_t18*xs0;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[5] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[6] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = -_t18;
  out[7] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[8] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = 0;
  out[9] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t20*xt;
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[11] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[12] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[13] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[14] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = 0;
  out[15] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t20;
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[17] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = 0;
  out[18] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = 0;
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.3e1 / 0.64e2)*_t13*_t14*_t2*_t23*_t6 - 0.3e1 / 0.64e2*_t22*_t7;
  out[20] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _t26*xs1;
  out[21] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = _t26;
  out[22] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = -_t28*xs0;
  out[23] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[24] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = -_t28;
  out[25] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = 0;
  out[26] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[27] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = 0;
  out[28] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = 0;
  out[29] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t29*_t31 - _t29*_t33;
  out[30] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = -0.5e1 / 0.32e2*_t32*_t35;
  out[31] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = -0.5e1 / 0.32e2*_t30*_t37;
  out[32] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = 0;
  out[33] = d3f_dz2_dxt;
  const double d3f_dz3 = -0.5e1 / 0.96e2*_t11*_t7/(_t9 * _t9 * _t9) + (0.5e1 / 0.96e2)*_t13*_t14*_t2*_t6/(_t12 * _t12 * _t12);
  out[34] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.9e1 / 0.16e2*_t38*_t39 + _t40*_t41 + _t41*_t42;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _t44*xs1;
  out[36] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _t44;
  out[37] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _t45*xs0;
  out[38] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[39] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = _t45;
  out[40] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t46*xt;
  out[41] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[42] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = 0;
  out[43] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = -_t46;
  out[44] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t15*_t23*_t48 + _t22*_t48;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = -_t25*_t49*xs1;
  out[46] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = _t27*_t49*xs0;
  out[47] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = 0;
  out[48] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _t31*_t50 + _t33*_t50;
  out[49] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.81e2 / 0.16e2)*_t1*_t2*_t3*_t5*_t51 - _t40*_t52 - _t42*_t52;
  out[50] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = -_t35*_t53;
  out[51] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = -_t37*_t53;
  out[52] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = (0.81e2 / 0.8e1)*_t19*_t51*xt;
  out[53] = d3f_drs2_dxt;
  const double d3f_drs2_dz = (0.27e2 / 0.8e1)*_t13*_t14*_t2*_t23*_t51*_t6 - 0.27e2 / 0.8e1*_t22*_t51*_t7;
  out[54] = d3f_drs2_dz;
  const double d3f_drs3 = -0.405e3 / 0.8e1*_t39*_t4 + _t40*_t54 + _t42*_t54;
  out[55] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void mscan_alpha(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double t0, double t1, double *out) {

  double _hc0[56];
  mscan_sigma1(p, rs, z, xt, xs0, xs1, _hc0);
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
  const double _t27 = -0.1e1 / 0.4e1*_hc0[20] + (0.3e1 / 0.32e2)*_t22*_t3*_t4*_t5*t0 - _t26*t1;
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
  const double _t44 = -0.1e1 / 0.4e1*_hc0[30] + _t41*t0 + _t43*t1;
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
  const double _t58 = _t18*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = _t3*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = _t15*_t46;
  const double _t61 = (0.5e1 / 0.36e2)*_t60;
  const double _t62 = (0.5e1 / 0.18e2)*_t37;
  const double _t63 = _t15*_t52;
  const double _t64 = (0.5e1 / 0.36e2)*_t63;
  const double _t65 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t66 = (0.5e1 / 0.48e2)*_t6;
  const double _t67 = _t10*_t66/(_t9 * _t9 * _t9);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t68 = _t28*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = (0.5e1 / 0.3e1)*_t27;
  const double _t70 = (0.5e1 / 0.16e2)*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t71 = _t33*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = _t71*(-_t40*_t70 - _t42*_t70);
  const double _t73 = (0.10e2 / 0.9e1)*_t51;
  const double _t74 = _t32*_t73;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t75 = (0.9e1 / 0.32e2)*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = _t33/(_t13 * _t13 * _t13 * _t13);
  const double _t77 = _t76*(_t25*_t75 - _t29*_t75);
  const double _t78 = _t50*_t77;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t79 = (0.1e1 / (rs));
  const double _t80 = _t75*_t79;
  const double _t81 = _t3*_t80;
  const double _t82 = _t10*_t80;
  const double _t83 = -0.1e1 / 0.4e1*_hc0[35] - _t81*t0 - _t82*t1;
  const double _t84 = _t81 + _t82;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t85 = _t10*_t19;
  const double _t86 = (0.15e2 / 0.32e2)*_t79;
  const double _t87 = _t28*_t84;
  const double _t88 = _t19*_t3;
  const double _t89 = _t15*_t87;
  const double _t90 = (0.5e1 / 0.36e2)*_t89;
  const double _t91 = _t6*_t79;
  const double _t92 = (0.3e1 / 0.4e1)*_t91;
  const double _t93 = -0.1e1 / 0.4e1*_hc0[45] + (0.3e1 / 0.4e1)*_t10*_t24*_t4*_t5*_t79*t1 - _t29*_t92*t0;
  const double _t94 = (0.5e1 / 0.9e1)*_t89;
  const double _t95 = (0.5e1 / 0.9e1)*_t83;
  const double _t96 = (0.3e1 / 0.4e1)*_t22*_t3*_t4*_t5*_t79 - _t25*_t92;
  const double _t97 = _t51*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = (0.5e1 / 0.4e1)*_t19*_t79;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t99 = _t3*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t100 = (0.45e2 / 0.1024e4)*_t79;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t101 = _t10*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _t58*_t86;
  const double _t103 = _t28*_t96;
  const double _t104 = _t55*_t84;
  const double _t105 = _t103*_t15;
  const double _t106 = (0.5e1 / 0.36e2)*_t105;
  const double _t107 = (0.5e1 / 0.36e2)*_t15;
  const double _t108 = _t107*_t97;
  const double _t109 = (0.5e1 / 0.4e1)*_t91;
  const double _t110 = _t109*_t40;
  const double _t111 = _t109*_t42;
  const double _t112 = (0.10e2 / 0.9e1)*_t105;
  const double _t113 = _t15*_t84;
  const double _t114 = _t113*_t73;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t115 = (0.1e1 / (rs * rs));
  const double _t116 = (0.81e2 / 0.32e2)*_t115;
  const double _t117 = _t116*_t99;
  const double _t118 = _t101*_t116;
  const double _t119 = -0.1e1 / 0.4e1*_hc0[50] + _t117*t0 + _t118*t1;
  const double _t120 = -_t117 - _t118;
  const double _t121 = (0.10e2 / 0.9e1)*_t89;
  const double _t122 = (0.9e1 / 0.16e2)*_t79;
  const double _t123 = _t101*_t122 + _t122*_t99;
  const double _t124 = _t123*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t125 = (0.135e3 / 0.32e2)*_t115;
  const double _t126 = _t120*_t28;
  const double _t127 = (0.15e2 / 0.16e2)*_t104*_t79;
  const double _t128 = _t124*_t48;
  const double _t129 = _t126*_t15;
  const double _t130 = (0.5e1 / 0.36e2)*_t129;
  const double _t131 = (0.5e1 / 0.18e2)*_t89;
  const double _t132 = _t107*_t128;
  const double _t133 = (0.27e2 / 0.4e1)*_t115*_t6;
  const double _t134 = _t133*_t25;
  const double _t135 = (0.5e1 / 0.9e1)*_t27;
  const double _t136 = _t123*_t48;
  const double _t137 = _t113*_t136;
  const double _t138 = _t71*_t84;
  const double _t139 = (0.405e3 / 0.16e2)*_t1;
  const double _t140 = _t139*_t99;
  const double _t141 = _t101*_t139;
  const double _t142 = (0.5e1 / 0.3e1)*_t83;
  const double _t143 = (0.81e2 / 0.16e2)*_t115;
  const double _t144 = (0.27e2 / 0.32e2)*_t79;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt0 = _t20*_t3;
  out[4] = df_dt0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt0_dt1 = 0;
  out[5] = d2f_dt0_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt0_dt12 = 0;
  out[6] = d3f_dt0_dt12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt02 = 0;
  out[7] = d2f_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt02_dt1 = 0;
  out[8] = d3f_dt02_dt1;
  const double d3f_dt03 = 0;
  out[9] = d3f_dt03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc0[1]*_t21;
  out[10] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dt1 = 0;
  out[11] = d2f_dxs1_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dt12 = 0;
  out[12] = d3f_dxs1_dt12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dt0 = 0;
  out[13] = d2f_dxs1_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dt0_dt1 = 0;
  out[14] = d3f_dxs1_dt0_dt1;
  const double d3f_dxs1_dt02 = 0;
  out[15] = d3f_dxs1_dt02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = -_hc0[2]*_t21;
  out[16] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dt1 = 0;
  out[17] = d3f_dxs12_dt1;
  const double d3f_dxs12_dt0 = 0;
  out[18] = d3f_dxs12_dt0;
  const double d3f_dxs13 = 0;
  out[19] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc0[4]*_t21;
  out[20] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dt1 = 0;
  out[21] = d2f_dxs0_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dt12 = 0;
  out[22] = d3f_dxs0_dt12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dt0 = 0;
  out[23] = d2f_dxs0_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dt0_dt1 = 0;
  out[24] = d3f_dxs0_dt0_dt1;
  const double d3f_dxs0_dt02 = 0;
  out[25] = d3f_dxs0_dt02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[26] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dt1 = 0;
  out[27] = d3f_dxs0_dxs1_dt1;
  const double d3f_dxs0_dxs1_dt0 = 0;
  out[28] = d3f_dxs0_dxs1_dt0;
  const double d3f_dxs0_dxs12 = 0;
  out[29] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = -_hc0[7]*_t21;
  out[30] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dt1 = 0;
  out[31] = d3f_dxs02_dt1;
  const double d3f_dxs02_dt0 = 0;
  out[32] = d3f_dxs02_dt0;
  const double d3f_dxs02_dxs1 = 0;
  out[33] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = 0;
  out[34] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_hc0[10]*_t21;
  out[35] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dt1 = 0;
  out[36] = d2f_dxt_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dt12 = 0;
  out[37] = d3f_dxt_dt12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dt0 = 0;
  out[38] = d2f_dxt_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dt0_dt1 = 0;
  out[39] = d3f_dxt_dt0_dt1;
  const double d3f_dxt_dt02 = 0;
  out[40] = d3f_dxt_dt02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[41] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dt1 = 0;
  out[42] = d3f_dxt_dxs1_dt1;
  const double d3f_dxt_dxs1_dt0 = 0;
  out[43] = d3f_dxt_dxs1_dt0;
  const double d3f_dxt_dxs12 = 0;
  out[44] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[45] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dt1 = 0;
  out[46] = d3f_dxt_dxs0_dt1;
  const double d3f_dxt_dxs0_dt0 = 0;
  out[47] = d3f_dxt_dxs0_dt0;
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[48] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = 0;
  out[49] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = -_hc0[16]*_t21;
  out[50] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dt1 = 0;
  out[51] = d3f_dxt2_dt1;
  const double d3f_dxt2_dt0 = 0;
  out[52] = d3f_dxt2_dt0;
  const double d3f_dxt2_dxs1 = 0;
  out[53] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = 0;
  out[54] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = 0;
  out[55] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t17*_t27 + _t31*_t33;
  out[56] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt1 = _t10*_t36 - _t25*_t34;
  out[57] = d2f_dz_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt12 = 0;
  out[58] = d3f_dz_dt12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt0 = _t29*_t34 + _t3*_t36;
  out[59] = d2f_dz_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt0_dt1 = 0;
  out[60] = d3f_dz_dt0_dt1;
  const double d3f_dz_dt02 = 0;
  out[61] = d3f_dz_dt02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_hc0[1]*_t38 - _hc0[21]*_t21;
  out[62] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dt1 = 0;
  out[63] = d3f_dz_dxs1_dt1;
  const double d3f_dz_dxs1_dt0 = 0;
  out[64] = d3f_dz_dxs1_dt0;
  const double d3f_dz_dxs12 = -_hc0[2]*_t38 - _hc0[22]*_t21;
  out[65] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = -_hc0[23]*_t21 - _hc0[4]*_t38;
  out[66] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dt1 = 0;
  out[67] = d3f_dz_dxs0_dt1;
  const double d3f_dz_dxs0_dt0 = 0;
  out[68] = d3f_dz_dxs0_dt0;
  const double d3f_dz_dxs0_dxs1 = 0;
  out[69] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = -_hc0[25]*_t21 - _hc0[7]*_t38;
  out[70] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = -_hc0[10]*_t38;
  out[71] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dt1 = 0;
  out[72] = d3f_dz_dxt_dt1;
  const double d3f_dz_dxt_dt0 = 0;
  out[73] = d3f_dz_dxt_dt0;
  const double d3f_dz_dxt_dxs1 = 0;
  out[74] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = 0;
  out[75] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = -_hc0[16]*_t38;
  out[76] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t17*_t44 + _t27*_t47 + _t33*_t46 + _t33*_t52;
  out[77] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt1 = _t10*_t54 + _t42*_t53 + _t52*_t57 + _t56*((0.15e2 / 0.512e3)*_t22*_t3*_t4*_t5 - 0.15e2 / 0.512e3*_t25*_t6);
  out[78] = d3f_dz2_dt1;
  const double d3f_dz2_dt0 = (0.5e1 / 0.16e2)*_t29*_t58 + _t3*_t54 + _t40*_t53 + _t52*_t59;
  out[79] = d3f_dz2_dt0;
  const double d3f_dz2_dxs1 = -_hc0[1]*_t61 - _hc0[1]*_t64 - _hc0[21]*_t62 - _hc0[31]*_t21;
  out[80] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = -_hc0[23]*_t62 - _hc0[32]*_t21 - _hc0[4]*_t61 - _hc0[4]*_t64;
  out[81] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = -_hc0[10]*_t61 - _hc0[10]*_t64;
  out[82] = d3f_dz2_dxt;
  const double d3f_dz3 = _t17*(-0.1e1 / 0.4e1*_hc0[34] + (0.5e1 / 0.48e2)*_t3*_t4*_t5*_t65*t0 - _t67*t1) + _t30*_t72 + _t30*_t78 + (0.5e1 / 0.3e1)*_t37*_t44 + _t45*_t74 + _t60*_t69 + _t63*_t69 + _t68*(-_t3*_t65*_t66 + _t67);
  out[83] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t17*_t83 + _t68*_t84;
  out[84] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt1 = _t57*_t87 - _t85*_t86;
  out[85] = d2f_drs_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt12 = 0;
  out[86] = d3f_drs_dt12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt0 = _t59*_t87 - _t86*_t88;
  out[87] = d2f_drs_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt0_dt1 = 0;
  out[88] = d3f_drs_dt0_dt1;
  const double d3f_drs_dt02 = 0;
  out[89] = d3f_drs_dt02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = -_hc0[1]*_t90 - _hc0[36]*_t21;
  out[90] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dt1 = 0;
  out[91] = d3f_drs_dxs1_dt1;
  const double d3f_drs_dxs1_dt0 = 0;
  out[92] = d3f_drs_dxs1_dt0;
  const double d3f_drs_dxs12 = -_hc0[2]*_t90 - _hc0[37]*_t21;
  out[93] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = -_hc0[38]*_t21 - _hc0[4]*_t90;
  out[94] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dt1 = 0;
  out[95] = d3f_drs_dxs0_dt1;
  const double d3f_drs_dxs0_dt0 = 0;
  out[96] = d3f_drs_dxs0_dt0;
  const double d3f_drs_dxs0_dxs1 = 0;
  out[97] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = -_hc0[40]*_t21 - _hc0[7]*_t90;
  out[98] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_hc0[10]*_t90 - _hc0[41]*_t21;
  out[99] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dt1 = 0;
  out[100] = d3f_drs_dxt_dt1;
  const double d3f_drs_dxt_dt0 = 0;
  out[101] = d3f_drs_dxt_dt0;
  const double d3f_drs_dxt_dxs1 = 0;
  out[102] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = 0;
  out[103] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = -_hc0[16]*_t90 - _hc0[44]*_t21;
  out[104] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t17*_t93 + _t27*_t94 + _t33*_t97 + _t37*_t95 + _t68*_t96;
  out[105] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt1 = -_t10*_t102 + _t103*_t57 + _t25*_t98 + _t56*(-_t100*_t101 - _t100*_t99) + _t57*_t97;
  out[106] = d3f_drs_dz_dt1;
  const double d3f_drs_dz_dt0 = -_t102*_t3 + _t103*_t59 + (0.5e1 / 0.32e2)*_t104*_t29 - _t29*_t98 + _t59*_t97;
  out[107] = d3f_drs_dz_dt0;
  const double d3f_drs_dz_dxs1 = -_hc0[1]*_t106 - _hc0[1]*_t108 - _hc0[21]*_t90 - _hc0[36]*_t38 - _hc0[46]*_t21;
  out[108] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = -_hc0[23]*_t90 - _hc0[38]*_t38 - _hc0[4]*_t106 - _hc0[4]*_t108 - _hc0[47]*_t21;
  out[109] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = -_hc0[10]*_t106 - _hc0[10]*_t108 - _hc0[41]*_t38;
  out[110] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _t112*_t27 + _t114*_t27 + _t17*(-0.1e1 / 0.4e1*_hc0[49] - _t110*t0 - _t111*t1) + _t44*_t94 + _t47*_t93 + _t60*_t95 + _t63*_t95 + _t68*(_t110 + _t111) + _t72*_t84 + _t74*_t96 + _t78*_t84;
  out[111] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t119*_t17 + _t120*_t68 + _t121*_t83 + _t124*_t71;
  out[112] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt1 = -_t10*_t127 + _t125*_t85 + _t126*_t57 + _t128*_t57;
  out[113] = d3f_drs2_dt1;
  const double d3f_drs2_dt0 = _t125*_t88 + _t126*_t59 - _t127*_t3 + _t128*_t59;
  out[114] = d3f_drs2_dt0;
  const double d3f_drs2_dxs1 = -_hc0[1]*_t130 - _hc0[1]*_t132 - _hc0[36]*_t131 - _hc0[51]*_t21;
  out[115] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = -_hc0[38]*_t131 - _hc0[4]*_t130 - _hc0[4]*_t132 - _hc0[52]*_t21;
  out[116] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = -_hc0[10]*_t130 - _hc0[10]*_t132 - _hc0[41]*_t131 - _hc0[53]*_t21;
  out[117] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _t112*_t83 + _t114*_t83 + (0.5e1 / 0.9e1)*_t119*_t37 + _t120*_t33*_t51 + _t121*_t93 + _t123*_t71*_t96 + _t124*_t77 + _t129*_t135 + _t135*_t137 + _t138*((0.3e1 / 0.2e1)*_t22*_t3*_t4*_t5*_t79 - 0.3e1 / 0.2e1*_t25*_t91) + _t17*(-0.1e1 / 0.4e1*_hc0[54] + (0.27e2 / 0.4e1)*_t115*_t22*_t3*_t4*_t5*t0 - _t134*t1) + _t68*(-_t133*_t29 + _t134);
  out[118] = d3f_drs2_dz;
  const double d3f_drs3 = (0.5e1 / 0.3e1)*_t119*_t89 + (0.10e2 / 0.9e1)*_t120*_t136*_t32 + _t124*_t76*(_t101*_t144 + _t144*_t99) + _t129*_t142 + _t137*_t142 + _t138*(-_t101*_t143 - _t143*_t99) + _t17*(-0.1e1 / 0.4e1*_hc0[55] - _t140*t0 - _t141*t1) + _t68*(_t140 + _t141);
  out[119] = d3f_drs3;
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
  const double _t11 = 0.0012702209800000001*_t7;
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
  const double d3f_drs3 = -_t10*_t11 - _t11*_t5*_t8 + 0.00095266573499999999*_t3/pow(rs, 0.5e1 / 0.2e1) - _t6*_t9*(-0.13335000000000002*_t4 - 0.37662300000000004)/(_t2 * _t2 * _t2 * _t2);
  out[3] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_Gc(const xc_func_type *p, double z, double *out) {

  double _hc0[4];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[4];
  opz_pow_n_4_3(p, -z, _hc1);
  const double _t1 = z + 0.1e1;
  const double _t2 = 0.1e1 - z;
  const double _t3 = M_CBRT2;
  const double _t4 = (0.1e1 / ((0.2e1*_t3 - 0.2e1)));
  const double _t5 = 2.363*_t3 - 2.363;
  const double _t6 = _t4*_t5;
  const double _t7 = -_t6*(_hc0[0] + _hc1[0] - 0.2e1) + 0.1e1;
  const double _t8 = (z * z);
  const double _t9 = (z * z * z * z);
  const double _t10 = pow(z, 0.6e1);
  const double _t11 = pow(z, 0.8e1);
  const double _t12 = _t10 + _t11 + _t8 + _t9 + pow(z, 0.10e2) + 0.1e1;
  const double _t13 = _t12*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _t1*_t2;
  const double _t15 = _hc0[1] - _hc1[1];
  const double _t16 = _t12*_t6;
  const double _t17 = _t15*_t16;
  const double _t18 = (z * z * z);
  const double _t19 = pow(z, 0.5e1);
  const double _t20 = pow(z, 0.7e1);
  const double _t21 = 0.4e1*_t18 + 0.6e1*_t19 + 0.8e1*_t20 + 0.10e2*pow(z, 0.9e1) + 0.2e1*z;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = 0.2e1*_t2;
  const double _t23 = _hc0[2] + _hc1[2];
  const double _t24 = _t16*_t23;
  const double _t25 = _t21*_t7;
  const double _t26 = _t15*_t6;
  const double _t27 = _t21*_t26;
  const double _t28 = 0.56e2*_t10 + 0.90e2*_t11 + 0.12e2*_t8 + 0.30e2*_t9 + 0.2e1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = 0.3e1*_t14;
#endif

  const double f = _t1*_t13*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t1*_t13 + _t1*_t2*_t21*_t7 + _t12*_t2*_t7 - _t14*_t17;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_t1*_t12*_t15*_t4*_t5 + _t1*_t2*_t28*_t7 - _t1*_t22*_t27 - 0.2e1*_t1*_t25 - 0.2e1*_t13 - _t14*_t24 - _t17*_t22 + 0.2e1*_t2*_t21*_t7;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.3e1*_t1*_t12*_t23*_t4*_t5 + 0.6e1*_t1*_t15*_t21*_t4*_t5 + _t1*_t2*_t7*(0.120e3*_t18 + 0.336e3*_t19 + 0.720e3*_t20 + 0.24e2*z) - 0.3e1*_t1*_t28*_t7 + 0.6e1*_t12*_t15*_t4*_t5 - _t14*_t16*(_hc0[3] - _hc1[3]) - 0.3e1*_t2*_t24 - 0.6e1*_t2*_t27 + 0.3e1*_t2*_t28*_t7 - _t21*_t23*_t29*_t6 - 0.6e1*_t25 - _t26*_t28*_t29;
  out[3] = d3f_dz3;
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
  const double d3f_ds3 = -0.98343713644082225*_t7*s + 0.75543226738297223*_t6*(s * s * s)/(_t4 * _t4 * _t4);
  out[3] = d3f_ds3;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[4];
  scan_one_minus_g_infty(p, s, _hc0);
  double _hc1[4];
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
  const double _t11 = (0.1e1 / (_t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t1 + 0.1e1;
  const double _t13 = 0.99999999999999989*_t12;
  const double _t14 = _hc1[1]*_t13;
  const double _t15 = _hc0[0]*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _hc0[1]*_t2*_t8;
  const double _t17 = _hc1[2]*_t13;
  const double _t18 = ((_hc1[1]) * (_hc1[1]));
  const double _t19 = 34.993911059475643*_t18;
  const double _t20 = ((_hc0[0]) * (_hc0[0]));
  const double _t21 = (_t12 * _t12);
  const double _t22 = _t21*_t8;
  const double _t23 = _t20*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _t12*_t19;
  const double _t25 = 69.987822118951286*_hc0[1]*_t18;
  const double _t26 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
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
  const double d3f_ds3 = 0.057152799999999997*((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*(_t1 * _t1 * _t1)*_t11 - 0.085729199999999992*_hc0[1]*_hc0[2]*_t10 + _hc0[3]*_t4*_t6;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t14*_t15;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _t14*_t16 - _t14*_t5;
  out[5] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = 0.99999999999999989*_hc0[0]*_hc0[2]*_hc1[1]*_t1*_t12*_t8 - 1.9999999999999998*_hc0[0]*_hc1[1]*_t11*_t12*_t7*_t9 - _hc0[2]*_t14*_t4 + 1.9999999999999998*_hc1[1]*_t1*_t12*_t7*_t8;
  out[6] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 34.993911059475643*_hc0[0]*_t12*_t18*_t4 - _t15*_t17 - _t19*_t23;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = -_hc0[0]*_t22*_t25 + _t1*_t11*_t20*_t21*_t25 + _t16*_t17 - _t16*_t24 - _t17*_t5 + _t24*_t5;
  out[8] = d3f_drs2_ds;
  const double d3f_drs3 = -2449.147622476984*((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t11*(_t12 * _t12 * _t12)*_t26 + 104.98173317842694*_hc0[0]*_hc1[1]*_hc1[2]*_t12*_t4 - 104.98173317842694*_hc1[1]*_hc1[2]*_t23 - _hc1[3]*_t13*_t15 - 1224.573811238492*_t12*_t15*_t26 + 3673.721433715476*_t20*_t21*_t26*_t8;
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_e0(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[10];
  scan_H0(p, rs, s, _hc0);
  double _hc1[4];
  scan_eclda0(p, rs, _hc1);
  double _hc2[4];
  scan_Gc(p, z, _hc2);
  const double _t1 = _hc0[0] + _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc0[4] + _hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[7] + _hc1[2];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[1]*_t1;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = _hc0[1]*_hc2[1];
  out[5] = d2f_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds2 = _hc0[2]*_hc2[1];
  out[6] = d3f_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[2]*_t1;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_ds = _hc0[1]*_hc2[2];
  out[8] = d3f_dz2_ds;
  const double d3f_dz3 = _hc2[3]*_t1;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[0]*_t2;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _hc0[5]*_hc2[0];
  out[11] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = _hc0[6]*_hc2[0];
  out[12] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[1]*_t2;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_ds = _hc0[5]*_hc2[1];
  out[14] = d3f_drs_dz_ds;
  const double d3f_drs_dz2 = _hc2[2]*_t2;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[0]*_t3;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc0[8]*_hc2[0];
  out[17] = d3f_drs2_ds;
  const double d3f_drs2_dz = _hc2[1]*_t3;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc2[0]*(_hc0[9] + _hc1[3]);
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[4];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[4];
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
  const double _t28 = (zeta * zeta * zeta);
  const double _t29 = _t24*_t28;
  const double _t30 = 0.4e1*_t17;
  const double _t31 = _t16*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc0[2] + _hc1[2];
  const double _t33 = _t16*_t32;
  const double _t34 = _t17*_t24;
  const double _t35 = (zeta * zeta);
  const double _t36 = 0.12e2*_t35;
  const double _t37 = 0.8e1*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _hc0[3] - _hc1[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = 0.0021973736767207854*_t12;
  const double _t40 = sqrt(rs);
  const double _t41 = (0.1e1 / (_t4));
  const double _t42 = -0.15698627151*_t40 - 0.219483242115*_t41 - 0.038873945837999996*rs - 0.19269083139000001;
  const double _t43 = (0.1e1 / (_t21 * _t21));
  const double _t44 = _t22 + 0.1e1;
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = -0.044594587781999998*_t40 - 0.1748976233*_t41 - 0.033551568396000001*rs - 0.12236585478000001;
  const double _t47 = (0.1e1 / (_t10 * _t10));
  const double _t48 = _t11 + 0.1e1;
  const double _t49 = (0.1e1 / (_t48));
  const double _t50 = -0.15279835421999999*_t40 - 0.23615562998999998*_t41 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t51 = _t7 + 0.1e1;
  const double _t52 = (0.1e1 / (_t51));
  const double _t53 = _t52/(_t6 * _t6);
  const double _t54 = _t50*_t53;
  const double _t55 = _t2*_t54 - 0.01328816518*_t8;
  const double _t56 = 0.58482236226346462*_t13*_t46*_t47*_t49 + _t20*_t42*_t43*_t45 - 0.0063885170359999997*_t23 - _t39 - _t55;
  const double _t57 = _t18*_t56;
  const double _t58 = _t47*_t49;
  const double _t59 = _t14*_t58;
  const double _t60 = _t46*_t59;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _t28*_t56;
  const double _t62 = (0.1e1 / (_t40));
  const double _t63 = pow(rs, -0.3e1 / 0.2e1);
  const double _t64 = -0.076399177109999994*_t62 + 0.11807781499499999*_t63 - 0.061303398631999996;
  const double _t65 = _t53*_t64;
  const double _t66 = _t2*_t65;
  const double _t67 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t68 = (0.1e1 / (_t51 * _t51));
  const double _t69 = (_t50 * _t50)*_t68;
  const double _t70 = _t67*_t69;
  const double _t71 = _t17*_t58;
  const double _t72 = 0.0043947473534415708*_t46;
  const double _t73 = -0.022297293890999999*_t62 + 0.08744881165*_t63 - 0.033551568396000001;
  const double _t74 = _t59*_t73;
  const double _t75 = -0.30559670843999998*_t40 - 0.47231125997999995*_t41 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t76 = _t2*_t75;
  const double _t77 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t78 = _t50*_t52;
  const double _t79 = _t77*_t78;
  const double _t80 = _t76*_t79;
  const double _t81 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t82 = (0.1e1 / (_t48 * _t48));
  const double _t83 = (_t46 * _t46)*_t82;
  const double _t84 = _t81*_t83;
  const double _t85 = _t14*_t84;
  const double _t86 = -0.089189175563999995*_t40 - 0.3497952466*_t41 - 0.067103136792000001*rs - 0.24473170956000001;
  const double _t87 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t88 = _t46*_t49*_t87;
  const double _t89 = _t86*_t88;
  const double _t90 = _t14*_t89;
  const double _t91 = _t43*_t45;
  const double _t92 = -0.078493135754999999*_t62 + 0.1097416210575*_t63 - 0.038873945837999996;
  const double _t93 = _t20*_t91;
  const double _t94 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t95 = (0.1e1 / (_t44 * _t44));
  const double _t96 = (_t42 * _t42)*_t95;
  const double _t97 = _t94*_t96;
  const double _t98 = _t2*_t67;
  const double _t99 = -0.31397254301999999*_t40 - 0.43896648423000001*_t41 - 0.077747891675999992*rs - 0.38538166278000002;
  const double _t100 = _t20*_t99;
  const double _t101 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t102 = _t101*_t42*_t45;
  const double _t103 = _t100*_t102 + _t19*_t97 + _t53*(-0.0040608195402150197*_t40 - 0.0062761500389881628*_t41 - 0.0016292193742348041*rs - 0.0059287006806150681) + _t58*(0.0001959819466327623*_t40 + 0.0007686308671208958*_t41 + 0.00014745066641213485*rs + 0.00053776701644602061) - _t66 + _t69*_t98 + _t74 - _t80 + _t84*(0.0021973736767207854*rs + 0.019751673498613801) + _t90 + _t91*(0.0020058189399195128*_t40 + 0.0028043448627363804*_t41 + 0.00049669373048520855*rs + 0.0024620173180320373) + _t92*_t93;
  const double _t104 = _t103*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = (0.1e1 / (_t3));
  const double _t106 = pow(rs, -0.5e1 / 0.2e1);
  const double _t107 = _t2*_t53*(0.038199588554999997*_t105 - 0.17711672249249999*_t106);
  const double _t108 = 0.039864495540000003*_t70;
  const double _t109 = 0.026576330360000001*rs + 0.1243628;
  const double _t110 = (_t50 * _t50 * _t50)/((_t51 * _t51 * _t51)*pow(_t6, 0.6e1));
  const double _t111 = 0.039864495540000003*_t75*_t79;
  const double _t112 = -0.15279835421999999*_t62 + 0.23615562998999998*_t63 - 0.12260679726399999;
  const double _t113 = _t112*_t2*_t79;
  const double _t114 = _t59*(0.011148646945499999*_t105 - 0.13117321747499999*_t106);
  const double _t115 = _t50*_t68*_t98;
  const double _t116 = _t112*_t115;
  const double _t117 = _t115*_t64;
  const double _t118 = 0.2e1*_t52*_t64*_t76*_t77;
  const double _t119 = _t69/pow(_t6, 0.5e1);
  const double _t120 = _t119*_t2*(-0.61119341687999995*_t40 - 0.94462251995999991*_t41 - 0.24521359452799998*rs - 0.89232796256000002);
  const double _t121 = _t119*_t76;
  const double _t122 = (_t46 * _t46 * _t46)/(pow(_t10, 0.6e1)*(_t48 * _t48 * _t48));
  const double _t123 = 1.1696447245269292*_t13;
  const double _t124 = 0.0065921210301623562*_t89;
  const double _t125 = _t14*(-0.044594587781999998*_t62 + 0.1748976233*_t63 - 0.067103136792000001);
  const double _t126 = _t46*_t81*_t82;
  const double _t127 = _t125*_t126;
  const double _t128 = _t126*_t14*_t73;
  const double _t129 = _t125*_t88;
  const double _t130 = _t49*_t86;
  const double _t131 = _t123*_t130*_t73*_t87;
  const double _t132 = _t75*_t78*_t98*(-0.45839506265999996*_t40 - 0.70846688996999996*_t41 - 0.18391019589599999*rs - 0.66924597192000002);
  const double _t133 = _t14*_t83/pow(_t10, 0.5e1);
  const double _t134 = _t133*(-0.17837835112799999*_t40 - 0.6995904932*_t41 - 0.134206273584*rs - 0.48946341912000002);
  const double _t135 = _t133*_t86;
  const double _t136 = _t130*_t14*_t46*_t81*(-0.13378376334600001*_t40 - 0.52469286989999997*_t41 - 0.100654705188*rs - 0.36709756434000002);
  const double _t137 = _t20*(-0.15698627151*_t62 + 0.219483242115*_t63 - 0.077747891675999992);
  const double _t138 = _t42*_t94;
  const double _t139 = _t138*_t95;
  const double _t140 = _t100*_t45;
  const double _t141 = _t96/pow(_t21, 0.5e1);
#endif

  const double f = -_t15*_t17 + _t17*_t25 + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t15*_t27 + _t26*_t31 + _t29*_t30;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = -_t15*_t33 + _t29*_t37 + _t31*_t32 + _t34*_t36;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = -_t15*_t16*_t38 + 0.36e2*_t24*_t27*_t35 + 0.12e2*_t29*_t33 + _t31*_t38 + 0.24e2*_t34*zeta;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t17*_t39 + _t17*_t57 - _t17*_t60 + _t55;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = _t27*_t39 + _t27*_t57 - _t27*_t60 + _t30*_t61;
  out[5] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dzeta2 = _t17*_t36*_t56 + _t33*_t39 + _t33*_t57 - _t33*_t60 + _t37*_t61;
  out[6] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t70 + _t104*_t17 - _t17*_t74 + _t17*_t85 - _t17*_t90 - 0.026576330360000001*_t54 + _t66 + _t71*_t72 + _t80;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dzeta = _t103*_t28*_t30 + _t104*_t27 + _t27*_t58*_t72 - _t27*_t74 + _t27*_t85 - _t27*_t90;
  out[8] = d3f_drs2_dzeta;
  const double d3f_drs3 = _t107 + _t108 - _t109*_t110 - _t111 + _t113 - _t114*_t17 - _t116 - _t117 + _t118 - _t120 - _t121 - _t122*_t123*_t17 + _t124*_t17 + _t127*_t17 + _t128*_t17 - _t129*_t17 - _t131*_t17 + _t132 + _t134*_t17 + _t135*_t17 - _t136*_t17 + _t16*_t84*(-0.0065921210301623562*_hc0[0] - 0.0065921210301623562*_hc1[0] + 0.013184242060324712) + _t17*_t18*(-_t100*_t141 + 0.2e1*_t101*_t140*_t92 + _t102*_t137 - 0.019165551108000001*_t102*_t99 - _t107 - _t108 + _t109*_t110 + _t111 - _t113 + _t114 + _t116 + _t117 - _t118 + _t120 + _t121 + _t122*(-0.0043947473534415708*rs - 0.039503346997227602) - _t124 - _t127 - _t128 + _t129 + _t131 - _t132 - _t134 - _t135 + _t136 - _t137*_t139 + _t138*_t140*(-0.47095881452999999*_t40 - 0.65844972634499999*_t41 - 0.11662183751399999*rs - 0.57807249417000006) - _t139*_t20*_t92 - _t141*_t20*(-0.62794508603999999*_t40 - 0.87793296846000002*_t41 - 0.15549578335199998*rs - 0.77076332556000005) + _t53*(-0.003045614655161265*_t62 + 0.0047071125292411226*_t63 - 0.0024438290613522061) + _t58*(0.00014698645997457172*_t62 - 0.00057647315034067185*_t63 + 0.00022117599961820228) + 0.0065921210301623562*_t84 + _t91*(0.0015043642049396347*_t62 - 0.0021032586470522852*_t63 + 0.00074504059572781287) + _t93*(0.039246567877499999*_t105 - 0.16461243158625*_t106) + 0.019165551108000001*_t97 + (_t42 * _t42 * _t42)*(-0.012777034071999999*rs - 0.062181399999999998)/(pow(_t21, 0.6e1)*(_t44 * _t44 * _t44))) - 0.039864495540000003*_t65 + 0.0065921210301623562*_t71*_t73;
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t3 = _t1/_t2;
  const double _t4 = pow(rs, -0.1e1 / 0.2e1);
  const double _t5 = (0.1e1 / 0.8e1)*_t4;
  const double _t6 = _t3*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = -0.1e1 / 0.2e1*_hc0[4] + (0.1e1 / 0.2e1)*_hc1[4];
  const double _t8 = _t1/(_t2 * _t2);
  const double _t9 = _t5*_t8;
  const double _t10 = _t7*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = -0.1e1 / 0.2e1*_hc0[7] - 0.1e1 / 0.2e1*_hc1[7];
  const double _t12 = _t11*_t9;
  const double _t13 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t14 = -_hc0[4] + _hc1[4];
  const double _t15 = _t1*_t13*_t14;
  const double _t16 = _t5*_t7;
  const double _t17 = _t15*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _t11*xt;
  const double _t19 = _t1*_t16*xt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = (0.1e1 / 0.16e2)/pow(rs, 0.3e1 / 0.2e1);
  const double _t21 = _t20*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _t20*_t8;
  const double _t23 = _t22*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _t7*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = (0.3e1 / 0.32e2)/pow(rs, 0.5e1 / 0.2e1);
  const double _t26 = _t25*_t3;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t10*xt;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t10;
  out[5] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[6] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t12*xt + _t17*xt;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t12 + _t17;
  out[8] = d3f_dz2_dxt;
  const double d3f_dz3 = _t13*_t19*(-_hc0[7] - _hc1[7]) + _t14*_t19*(-0.3e1 / 0.2e1*_hc0[4] + (0.3e1 / 0.2e1)*_hc1[4])/(_t2 * _t2 * _t2 * _t2) + (0.1e1 / 0.4e1)*_t15*_t18*_t4 + _t9*xt*(-0.1e1 / 0.2e1*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9]);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t21*xt;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t21;
  out[11] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[12] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t23*xt;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -_t23;
  out[14] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = -_t15*_t20*_t24 - _t18*_t22;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t26*xt;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t26;
  out[17] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _t24*_t25*_t8;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = -0.15e2 / 0.64e2*_t3*xt/pow(rs, 0.7e1 / 0.2e1);
  out[19] = d3f_drs3;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.17780000000000001*_t1*_t4 + 0.0066724550603149224*_t3;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[5] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[6] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.063225680000000006*_t1*_t5 - 0.0023727250194479866*_t4;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = -0.033724577712000006*_t1/(_t2 * _t2 * _t2 * _t2) + 0.0012656115253735561*_t5;
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[10];
  f_pw(p, rs, z, _hc2);
  double _hc3[10];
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
  const double _t13 = -0.3e1 / 0.2e1*_hc0[4] + (0.3e1 / 0.2e1)*_hc1[4];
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
  const double _t23 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t24 = (_t10 * _t10);
  const double _t25 = _hc2[2]*_t7;
  const double _t26 = -0.3e1 / 0.2e1*_hc0[7] - 0.3e1 / 0.2e1*_hc1[7];
  const double _t27 = _t16*_t26;
  const double _t28 = _hc2[1]*_t15;
  const double _t29 = 0.2e1*_t13;
  const double _t30 = pow(_t1, -0.5e1);
  const double _t31 = -0.2e1*_hc0[4] + 0.2e1*_hc1[4];
  const double _t32 = _t13*_t30*_t31;
  const double _t33 = _hc2[0]*_t6;
  const double _t34 = -_t25 - _t27 - _t28*_t29 - _t32*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = (_t18 * _t18 * _t18);
  const double _t36 = 0.6e1*(_t10 * _t10 * _t10)/(_t8 * _t8 * _t8 * _t8);
  const double _t37 = -0.2e1*_t12 - 0.2e1*_t17;
  const double _t38 = 0.4e1*_t13;
  const double _t39 = _t30*_t33;
  const double _t40 = _t31*_t39;
  const double _t41 = -0.2e1*_t25 - 0.2e1*_t27 - _t28*_t38 - _t29*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t42 = pow(_t1, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t43 = _hc3[0]*_t11;
  const double _t44 = _hc2[4]*_t43;
  const double _t45 = (M_PI * M_PI * M_PI * M_PI);
  const double _t46 = (0.1e1 / (_t4 * _t4));
  const double _t47 = _t2*_t45*_t46;
  const double _t48 = _t44*_t47;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = _t43*_t47;
  const double _t50 = _t14*_t45*_t46;
  const double _t51 = _t44*_t50;
  const double _t52 = _hc3[4]*_t6;
  const double _t53 = _t11*_t18;
  const double _t54 = _hc2[4]*_t47;
  const double _t55 = _hc3[0]*_t53;
  const double _t56 = _t23*_t24;
  const double _t57 = 0.2e1*_t56;
  const double _t58 = _hc3[0]*_t57;
  const double _t59 = _t54*_t58;
  const double _t60 = _t18*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _t43*_t50;
  const double _t62 = _t11*_t52;
  const double _t63 = _t21*_t57;
  const double _t64 = _hc2[5]*_t47;
  const double _t65 = _hc3[0]*_t18;
  const double _t66 = 0.4e1*_t56;
  const double _t67 = _hc3[0]*_t54;
  const double _t68 = _hc2[4]*_t50;
  const double _t69 = _t29*_t68;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t70 = _hc3[4]*_t11;
  const double _t71 = 0.2e1*_t70;
  const double _t72 = ((_hc2[4]) * (_hc2[4]));
  const double _t73 = pow(M_PI, 0.6e1);
  const double _t74 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t75 = _t42*_t73*_t74;
  const double _t76 = _t72*_t75;
  const double _t77 = _t58*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = _hc2[5]*_t75;
  const double _t79 = _hc2[4]*_hc3[0];
  const double _t80 = _t72*_t73*_t74*(-0.3e1*_hc0[4] + 0.3e1*_hc1[4])/pow(_t1, 0.7e1);
  const double _t81 = _hc2[7]*_t47;
  const double _t82 = _hc3[4]*_t54;
  const double _t83 = 0.3e1*_t70;
  const double _t84 = pow(M_PI, 0.8e1)*((_hc2[4]) * (_hc2[4]) * (_hc2[4]))/(pow(_t1, 0.9e1)*(_t4 * _t4 * _t4 * _t4));
  const double _t85 = _hc2[7]*_t75;
  const double _t86 = 0.6e1*_t56;
  const double _t87 = _hc3[0]*_t84;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t20;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc3[0]*_t21*_t23*_t24*_t3*_t5 - _t21*_t22 - _t22*_t34;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = 0.2e1*_hc3[0]*_t18*_t23*_t24*_t3*_t34*_t5 + 0.2e1*_hc3[0]*_t18*_t23*_t24*_t3*_t41*_t5 + 0.2e1*_hc3[0]*_t21*_t23*_t24*_t3*_t37*_t5 + 0.2e1*_hc3[0]*_t23*_t24*_t3*_t35*_t5 - _t19*_t35*_t36 - _t20*_t34 - _t20*_t41 - _t22*_t35 - _t22*(-0.3e1*_hc2[1]*_t32*_t6 - 0.3e1*_hc2[2]*_t13*_t15 - _hc2[3]*_t7 - _t13*_t31*_t33*_t42*(-0.5e1 / 0.2e1*_hc0[4] + (0.5e1 / 0.2e1)*_hc1[4]) - _t13*_t39*(-0.2e1*_hc0[7] - 0.2e1*_hc1[7]) - _t16*(-0.3e1 / 0.2e1*_hc0[9] + (0.3e1 / 0.2e1)*_hc1[9]) - 0.3e1*_t26*_t28 - 0.2e1*_t26*_t40);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc3[4]*_t9 + _t48;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[5]*_t49 + _t13*_t51 - _t52*_t53 + _t54*_t55 - _t60;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = _hc2[5]*_t29*_t61 + _hc2[6]*_t49 + _t21*_t36*_t67 + _t21*_t48 - _t21*_t62 + _t26*_t51 + _t32*_t44*_t45*_t46 + _t34*_t48 - _t34*_t59 - _t34*_t62 - _t37*_t60 - _t38*_t56*_t65*_t68 + _t52*_t63 + 0.2e1*_t55*_t64 + _t55*_t69 - _t63*_t67 - _t64*_t65*_t66;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[7]*_t49 + _hc3[7]*_t9 - _t43*_t76 + _t54*_t71 + _t77;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = _hc2[7]*_t13*_t61 + _hc2[8]*_t49 - _hc3[7]*_t53*_t6 - _t18*_t58*_t81 - _t18*_t66*_t82 + _t18*_t77 - _t36*_t65*_t76 + _t37*_t77 - _t43*_t80 - 0.2e1*_t44*_t78 + 0.2e1*_t53*_t82 - _t55*_t76 + _t55*_t81 + _t58*_t80 + _t64*_t71 + _t66*_t78*_t79 + _t69*_t70;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc2[9]*_t49 + _hc3[4]*_t76*_t86 + 0.3e1*_hc3[7]*_t11*_t54 + _hc3[9]*_t9 + _t36*_t87 + _t43*_t84 - 0.3e1*_t44*_t85 - _t76*_t83 + _t79*_t85*_t86 + _t81*_t83 - _t86*_t87;
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_e0_one_minus_g(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[20];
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
  const double _t12 = (0.1e1 / (_t7 * _t7));
  const double _t13 = _t12*_t9;
  const double _t14 = (0.1e1 / 0.16e2)*(_t6 * _t6);
  const double _t15 = _hc0[1]*t;
  const double _t16 = _hc0[2]*_t2 + 0.16e2*_t15 + _t5;
  const double _t17 = -_t6;
  const double _t18 = _t13*_t17;
  const double _t19 = (0.1e1 / 0.4e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t21 = _t20*_t9;
  const double _t22 = 0.16e2*_hc0[0];
  const double _t23 = 0.8e1*_t1;
  const double _t24 = -_hc0[1]*_t23 - _t22*t;
  const double _t25 = _t14*_t21;
  const double _t26 = -_t13*_t16;
  const double _t27 = _t13*_t6;
  const double _t28 = (0.1e1 / 0.16e2)*_t27;
  const double _t29 = _t21*_t24;
  const double _t30 = _t17*_t29;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = _t1*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = 0.2e1*_t10;
  const double _t33 = _hc0[4]*_t32;
  const double _t34 = _hc0[4]*_t1;
  const double _t35 = _t13*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = 0.4e1*t;
  const double _t37 = _t10*_t36;
  const double _t38 = _t18*_t36;
  const double _t39 = _t27*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = _t1*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = 0.2e1*_t40;
  const double _t42 = (0.1e1 / 0.2e1)*_t1*_t27;
  const double _t43 = (0.1e1 / 0.4e1)*_t16;
  const double _t44 = _t19*_t34;
  const double _t45 = _t17*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = ((_hc0[4]) * (_hc0[4]));
  const double _t47 = _t13*_t46;
  const double _t48 = (t * t * t * t);
  const double _t49 = 0.5e1*_t48;
  const double _t50 = _hc0[4]*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _t48*_t50;
  const double _t52 = 0.10e2*_t51;
  const double _t53 = 0.20e2*(t * t * t);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = _t13*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _t1*_t54;
  const double _t56 = _t29*_t49;
  const double _t57 = 0.45e2*_t21*pow(t, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = _hc0[10]*_t32;
  const double _t59 = _hc0[10]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = _t19*_t59;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _hc0[10]*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t62 = _hc0[10]*_t13;
  const double _t63 = _t49*_t62;
  const double _t64 = _t49*_t50;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = ((_hc0[10]) * (_hc0[10]));
  const double _t66 = _t13*_t65;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = _t48*_t62;
  const double _t68 = 0.10e2*_t67;
#endif

  const double f = -_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t11*_t16 - _t13*_t14 + _t18*_t19;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t11*(0.24e2*_hc0[1] + 0.24e2*_hc0[2]*t + _hc0[3]*_t2) + (0.1e1 / 0.2e1)*_t16*_t18 - _t16*_t28 - _t17*_t25 + _t19*_t26 + _t19*_t30 + (0.1e1 / 0.64e2)*_t21*(_t6 * _t6 * _t6) - _t24*_t25 - _t28*(_hc0[2]*_t23 + 0.32e2*_t15 + _t22);
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4]*_t31;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc0[5]*_t31 + _t18*_t34 - _t19*_t35 + _t33*t;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc0[4]*_t38 - _hc0[4]*_t39 + _hc0[5]*_t37 + _hc0[5]*_t41 - _hc0[5]*_t42 + _hc0[6]*_t31 + _t25*_t34 + _t26*_t34 - _t29*_t44 + _t30*_t34 + _t33 - _t35*_t43 - _t44*_t45;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[7]*_t1*_t8*_t9 - _t47*_t49;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = -_hc0[5]*_t52 + _hc0[7]*_t1*_t12*_t17*_t9 - _hc0[7]*_t55 + 0.2e1*_hc0[7]*_t8*_t9*t + _hc0[8]*_t1*_t8*_t9 + (0.5e1 / 0.4e1)*_t20*_t46*_t48*_t6*_t9 - _t46*_t56 - _t47*_t53;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_t57 - 0.15e2*_hc0[7]*_t51 + _hc0[9]*_t31;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[10]*_t31;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[10]*_t40 + _hc0[11]*_t31 - _t54*_t59 + _t58*t;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[10]*_t38 - _hc0[10]*_t39 + _hc0[11]*_t37 + _hc0[11]*_t41 - _hc0[11]*_t42 + _hc0[12]*_t31 - _t13*_t43*_t59 + _t25*_t59 + _t26*_t59 - _t29*_t60 + _t30*_t59 - _t45*_t60 + _t58;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[13]*_t1*_t8*_t9 - _t49*_t61;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = (0.5e1 / 0.4e1)*_hc0[10]*_hc0[4]*_t20*_t48*_t6*_t9 - _hc0[10]*_hc0[4]*_t56 - _hc0[11]*_t64 + _hc0[13]*_t1*_t12*_t17*_t9 - _hc0[13]*_t55 + 0.2e1*_hc0[13]*_t8*_t9*t + _hc0[14]*_t1*_t8*_t9 - _hc0[5]*_t63 - _t53*_t61;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = _hc0[10]*_t46*_t57 - _hc0[13]*_t52 + _hc0[15]*_t31 - _hc0[7]*_t63;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[16]*_t1*_t8*_t9 - _t49*_t66;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = -_hc0[11]*_t68 + _hc0[16]*_t1*_t12*_t17*_t9 - _hc0[16]*_t55 + 0.2e1*_hc0[16]*_t8*_t9*t + _hc0[17]*_t1*_t8*_t9 + (0.5e1 / 0.4e1)*_t20*_t48*_t6*_t65*_t9 - _t53*_t66 - _t56*_t65;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = -_hc0[13]*_t68 - _hc0[16]*_t64 + _hc0[18]*_t31 + _hc0[4]*_t57*_t65;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = ((_hc0[10]) * (_hc0[10]) * (_hc0[10]))*_t57 - 0.15e2*_hc0[16]*_t67 + _hc0[19]*_t31;
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[20];
  A(p, rs, z, t, _hc0);
  double _hc1[10];
  mbeta(p, rs, 0, _hc1);
  double _hc2[20];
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
  const double _t13 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t14 = 0.2e1*_t13;
  const double _t15 = ((_hc0[1]) * (_hc0[1]));
  const double _t16 = _hc1[0]*_t4;
  const double _t17 = _hc2[0]*_t16;
  const double _t18 = _t15*_t17;
  const double _t19 = _hc2[1]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = 0.6e1/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t21 = _t17*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _hc2[4]*_t8;
  const double _t23 = _hc0[4]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = 0.2e1*_hc0[5];
  const double _t25 = _t18*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = 0.2e1*_t22;
  const double _t27 = ((_hc0[4]) * (_hc0[4]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = 0.2e1*_t23;
  const double _t29 = _t16*_t20*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = _hc1[4]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = _hc1[4]*_t7;
  const double _t32 = _hc0[10]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _hc2[10]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = _hc2[0]*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _hc0[1]*_t31;
  const double _t36 = 0.2e1*_t35;
  const double _t37 = 0.2e1*_hc0[11];
  const double _t38 = _hc0[4]*_t31;
  const double _t39 = 0.2e1*_hc2[4];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = _hc1[7]*_t5;
  const double _t41 = 0.2e1*_t32;
  const double _t42 = 0.2e1*_hc0[10];
  const double _t43 = ((_hc0[10]) * (_hc0[10]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _hc1[7]*_t7;
  const double _t45 = _hc2[0]*_t44;
  const double _t46 = _hc0[10]*_t31;
  const double _t47 = 0.2e1*_hc0[13];
  const double _t48 = 0.3e1*_hc2[16];
  const double _t49 = 0.3e1*_hc0[16];
  const double _t50 = 0.6e1*_t13;
  const double _t51 = _t43*_t50;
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
  const double d3f_dt3 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t21 + 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - 0.3e1*_hc0[2]*_t19 - _hc0[3]*_t12 + 0.6e1*_hc1[0]*_hc2[1]*_t13*_t15*_t2*_t3 + _hc1[0]*_hc2[3]*_t1*_t2*_t3 - 0.3e1*_hc2[2]*_t10;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[4]*_t12 + _hc2[4]*_t6;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0.2e1*_hc0[1]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[1]*_t22 - _hc0[5]*_t12 + _hc1[0]*_hc2[5]*_t1*_t2*_t3 - _hc2[1]*_t23;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0.4e1*_hc0[1]*_hc0[4]*_hc1[0]*_hc2[1]*_t13*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[2]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[2]*_t22 - _hc0[4]*_t25 - _hc0[6]*_t12 + 0.2e1*_hc1[0]*_hc2[4]*_t13*_t15*_t2*_t3 + _hc1[0]*_hc2[6]*_t1*_t2*_t3 - _hc2[2]*_t23 - _hc2[5]*_t11 - _t19*_t24;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[4]*_t26 - _hc0[7]*_t12 + _hc2[7]*_t6 + _t14*_t17*_t27;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0.4e1*_hc0[1]*_hc0[4]*_hc1[0]*_hc2[4]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[7]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.4e1*_hc0[4]*_hc0[5]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[7]*_t19 - _hc0[8]*_t12 + 0.2e1*_hc1[0]*_hc2[1]*_t13*_t2*_t27*_t3 + _hc1[0]*_hc2[8]*_t1*_t2*_t3 - _hc2[5]*_t28 - _hc2[7]*_t10 - _t22*_t24 - _t27*_t29;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = -((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_t21 + 0.6e1*_hc0[4]*_hc0[7]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - 0.3e1*_hc0[7]*_t22 - _hc0[9]*_t12 + 0.6e1*_hc1[0]*_hc2[4]*_t13*_t2*_t27*_t3 + _hc1[0]*_hc2[9]*_t1*_t2*_t3 - 0.3e1*_hc2[7]*_t23;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[10]*_t12 + _hc2[0]*_t30 + _hc2[10]*_t6;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.2e1*_hc0[1]*_hc0[10]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[10]*_t19 - _hc0[11]*_t12 + _hc1[0]*_hc2[11]*_t1*_t2*_t3 + _hc1[4]*_hc2[1]*_t1*_t2*_t3 - _hc2[10]*_t10 - _t31*_t9;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.4e1*_hc0[1]*_hc0[10]*_hc1[0]*_hc2[1]*_t13*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[11]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[10]*_hc0[2]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[10]*_t25 - _hc0[12]*_t12 - _hc0[2]*_t33 - _hc0[2]*_t34 + 0.2e1*_hc1[0]*_hc2[10]*_t13*_t15*_t2*_t3 + _hc1[0]*_hc2[12]*_t1*_t2*_t3 + 0.2e1*_hc1[4]*_hc2[0]*_t13*_t15*_t2*_t3 + _hc1[4]*_hc2[2]*_t1*_t2*_t3 - _hc2[1]*_t36 - _hc2[11]*_t11 - _hc2[2]*_t32 - _t19*_t37;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0.2e1*_hc0[10]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[10]*_t22 - _hc0[13]*_t12 - _hc0[4]*_t34 + _hc1[0]*_hc2[13]*_t1*_t2*_t3 + _hc1[4]*_hc2[4]*_t1*_t2*_t3 - _hc2[10]*_t23;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc0[1]*_hc0[10]*_hc1[0]*_hc2[4]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[13]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[4]*_hc1[0]*_hc2[10]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[4]*_hc1[4]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[10]*_hc0[4]*_hc1[0]*_hc2[1]*_t13*_t2*_t3 - _hc0[10]*_hc0[4]*_t29 + 0.2e1*_hc0[10]*_hc0[5]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[11]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[11]*_t22 - _hc0[13]*_t19 - _hc0[14]*_t12 - _hc0[5]*_t33 - _hc0[5]*_t34 + _hc1[0]*_hc2[14]*_t1*_t2*_t3 + _hc1[4]*_hc2[5]*_t1*_t2*_t3 - _hc2[1]*_t38 - _hc2[11]*_t23 - _hc2[13]*_t10 - _hc2[4]*_t35 - _hc2[5]*_t32;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = 0.4e1*_hc0[10]*_hc0[4]*_hc1[0]*_hc2[4]*_t13*_t2*_t3 + 0.2e1*_hc0[10]*_hc0[7]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[10]*_t21*_t27 + 0.4e1*_hc0[13]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[13]*_t26 - _hc0[15]*_t12 - _hc0[7]*_t33 - _hc0[7]*_t34 + 0.2e1*_hc1[0]*_hc2[10]*_t13*_t2*_t27*_t3 + _hc1[0]*_hc2[15]*_t1*_t2*_t3 + 0.2e1*_hc1[4]*_hc2[0]*_t13*_t2*_t27*_t3 + _hc1[4]*_hc2[7]*_t1*_t2*_t3 - _hc2[13]*_t28 - _hc2[7]*_t32 - _t38*_t39;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[16]*_t12 + _hc2[0]*_t40 + 0.2e1*_hc2[10]*_t30 - _hc2[10]*_t41 + _hc2[16]*_t6 + _t14*_t17*_t43 - _t34*_t42;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.4e1*_hc0[1]*_hc0[10]*_hc1[0]*_hc2[10]*_t13*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[10]*_hc1[4]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[16]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.4e1*_hc0[10]*_hc0[11]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[16]*_t19 - _hc0[17]*_t12 + 0.2e1*_hc1[0]*_hc2[1]*_t13*_t2*_t3*_t43 + _hc1[0]*_hc2[17]*_t1*_t2*_t3 + 0.2e1*_hc1[4]*_hc2[11]*_t1*_t2*_t3 + _hc1[7]*_hc2[1]*_t1*_t2*_t3 - _hc2[1]*_t31*_t42 - _hc2[10]*_t36 - _hc2[11]*_t41 - _hc2[16]*_t10 - _t29*_t43 - _t33*_t37 - _t34*_t37 - _t44*_t9;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = 0.4e1*_hc0[10]*_hc0[13]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.4e1*_hc0[10]*_hc0[4]*_hc1[0]*_hc2[10]*_t13*_t2*_t3 + 0.4e1*_hc0[10]*_hc0[4]*_hc1[4]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[16]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[16]*_t22 - _hc0[18]*_t12 - _hc0[4]*_t21*_t43 - _hc0[4]*_t45 + _hc1[0]*_hc2[18]*_t1*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[4]*_t13*_t2*_t3*_t43 + 0.2e1*_hc1[4]*_hc2[13]*_t1*_t2*_t3 + _hc1[7]*_hc2[4]*_t1*_t2*_t3 - 0.2e1*_hc2[10]*_t38 - _hc2[13]*_t41 - _hc2[16]*_t23 - _t33*_t47 - _t34*_t47 - _t39*_t46;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = -((_hc0[10]) * (_hc0[10]) * (_hc0[10]))*_t21 + _hc0[10]*_hc0[16]*_t17*_t50 - 0.3e1*_hc0[10]*_t45 - _hc0[19]*_t12 + _hc1[4]*_hc2[0]*_t4*_t51 + _hc1[9]*_hc2[0]*_t5 + _hc2[10]*_t16*_t51 + 0.3e1*_hc2[10]*_t40 - 0.6e1*_hc2[10]*_t46 + _hc2[19]*_t6 + _t30*_t48 - _t32*_t48 - _t33*_t49 - _t34*_t49;
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[20];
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
  const double _t14 = _hc2[1]*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t16 = 0.2e1*_t15*_t7;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = (0.3e1 / 0.2e1)*_hc0[4] - 0.3e1 / 0.2e1*_hc1[4];
  const double _t18 = (_t2 * _t2);
  const double _t19 = _t18*_t6;
  const double _t20 = _t1*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc2[4]*_t13;
  const double _t22 = _t17*_t19;
  const double _t23 = _t22*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = 0.2e1*_hc2[5];
  const double _t25 = _t11*_t16;
  const double _t26 = _t12*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = ((_hc2[4]) * (_hc2[4]));
  const double _t28 = (0.3e1 / 0.2e1)*_hc0[7] + (0.3e1 / 0.2e1)*_hc1[7];
  const double _t29 = _hc0[4] - _hc1[4];
  const double _t30 = _t1*_t17*_t29*_t6;
  const double _t31 = 0.2e1*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = _t16*_t27;
  const double _t33 = _hc2[1]*_t9;
  const double _t34 = _t19*_t28;
  const double _t35 = _hc2[1]*_t26;
  const double _t36 = 0.2e1*_hc2[4];
  const double _t37 = _t17*_t2*_t6;
  const double _t38 = _t29*_t37;
  const double _t39 = 0.3e1*_hc2[7];
  const double _t40 = _t34*_t9;
  const double _t41 = 0.3e1*_hc2[4];
  const double _t42 = _t38*_t9;
  const double _t43 = 0.2e1*_hc2[11];
  const double _t44 = _hc2[10]*_t13;
  const double _t45 = 0.2e1*_hc2[13];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = ((_hc2[10]) * (_hc2[10]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _t16*_t46;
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
  const double d3f_dt3 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t16 - 0.3e1*_hc2[2]*_t14 + _hc2[3]*_t10;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[4]*_t10 + _t17*_t20;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_hc2[1]*_t21 + _hc2[1]*_t23 + _hc2[5]*_t10;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_hc2[2]*_t21 + _hc2[2]*_t23 + _hc2[4]*_t25 + _hc2[6]*_t10 - _t11*_t26 - _t14*_t24;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[4]*_t31 + _hc2[7]*_t10 - _t13*_t27 + _t2*_t30 + _t20*_t28;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc2[1]*_t32 - _hc2[7]*_t14 + _hc2[8]*_t10 - _t21*_t24 + _t23*_t24 + _t33*_t34 + _t33*_t38 - _t35*_t36;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = ((_hc2[4]) * (_hc2[4]) * (_hc2[4]))*_t16 + _hc2[9]*_t10 + 0.2e1*_t1*_t2*_t28*_t29*_t6 + _t1*_t37*(_hc0[7] + _hc1[7]) + _t20*((0.3e1 / 0.2e1)*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9]) - _t21*_t39 + _t23*_t39 - 0.3e1*_t26*_t27 + _t30*((0.1e1 / 0.2e1)*_hc0[4] - 0.1e1 / 0.2e1*_hc1[4]) + _t40*_t41 + _t41*_t42;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[10]*_t10;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc2[10]*_t14 + _hc2[11]*_t3*_t4*_t5*_t9;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc2[10]*_t25 + _hc2[12]*_t10 - _hc2[2]*_t44 - _t14*_t43;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc2[10]*_t21 + _hc2[10]*_t23 + _hc2[13]*_t10;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc2[1]*_hc2[10]*_hc2[4]*_t15*_t3*_t4*_t5 - _hc2[10]*_t35 + _hc2[11]*_t17*_t18*_t4*_t5*_t9 - _hc2[11]*_t21 - _hc2[13]*_t14 + _hc2[14]*_t3*_t4*_t5*_t9 - _hc2[5]*_t44;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = -_hc2[10]*_t26*_t36 + _hc2[10]*_t32 + _hc2[10]*_t40 + _hc2[10]*_t42 + _hc2[13]*_t31 + _hc2[15]*_t10 - _hc2[7]*_t44 - _t21*_t45;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[16]*_t3*_t4*_t5*_t9 - _t13*_t46;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc2[1]*_t47 - _hc2[16]*_t14 + _hc2[17]*_t10 - _t43*_t44;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = -_hc2[16]*_t21 + _hc2[16]*_t23 + _hc2[18]*_t10 + _hc2[4]*_t47 - _t26*_t46 - _t44*_t45;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = ((_hc2[10]) * (_hc2[10]) * (_hc2[10]))*_t16 - 0.3e1*_hc2[16]*_t44 + _hc2[19]*_t10;
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_grad(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[20];
  tp(p, rs, z, xt, _hc0);
  double _hc1[20];
  fH(p, rs, z, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
  const double _t2 = _hc0[4]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t3 = _hc0[5]*_hc1[2];
  const double _t4 = 0.2e1*_hc0[1];
  const double _t5 = _hc0[4]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = _hc1[5] + _t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _hc0[1]*_hc1[6];
  const double _t8 = _hc0[7]*_hc1[2];
  const double _t9 = _hc0[1]*_t5 + _t3 + _t7;
  const double _t10 = _hc0[4]*_hc1[6] + _hc1[8];
  const double _t11 = 0.2e1*_t6;
  const double _t12 = _hc1[6] + _t5;
  const double _t13 = _hc0[4]*_t12 + _t10 + _t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc0[10]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = _hc0[11]*_hc1[2];
  const double _t16 = _hc0[10]*_hc1[3];
  const double _t17 = _hc0[13]*_hc1[2];
  const double _t18 = _hc0[4]*_hc1[12];
  const double _t19 = _hc1[14] + _t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc1[11] + _t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = _hc0[1]*_hc1[12];
  const double _t22 = _hc0[16]*_hc1[2];
  const double _t23 = _hc0[10]*_hc1[12] + _hc1[17];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[5] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[6] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[7] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[8] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = 0;
  out[9] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_hc1[1];
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[11] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[12] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[13] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[14] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = 0;
  out[15] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc1[2]*_t1;
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[17] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = 0;
  out[18] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[3];
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4]*_hc1[1] + _hc1[4];
  out[20] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[21] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[22] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
  out[23] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[24] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = 0;
  out[25] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[1]*_hc1[5] + _hc0[1]*_t2 + _hc0[5]*_hc1[1];
  out[26] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[27] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = 0;
  out[28] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc1[6]*_t1 + _t1*_t5 + _t3*_t4;
  out[29] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[4]*_hc1[5] + _hc0[4]*_t6 + _hc0[7]*_hc1[1] + _hc1[7];
  out[30] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[31] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = 0;
  out[32] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc0[1]*_hc1[8] + _hc0[1]*_t8 + _hc0[4]*_t7 + _hc0[4]*_t9 + _hc0[5]*_hc1[5] + _hc0[5]*_t6 + _hc0[8]*_hc1[1];
  out[33] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc0[4]*_hc1[8] + _hc0[4]*_t10 + _hc0[4]*_t13 + _hc0[7]*_hc1[5] + _hc0[7]*_t11 + _hc0[9]*_hc1[1] + _hc1[9];
  out[34] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[10]*_hc1[1] + _hc1[10];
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
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[38] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[39] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = 0;
  out[40] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[1]*_hc1[11] + _hc0[1]*_t14 + _hc0[11]*_hc1[1];
  out[41] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[42] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = 0;
  out[43] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc1[12]*_t1 + _t1*_t16 + _t15*_t4;
  out[44] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[10]*_t6 + _hc0[13]*_hc1[1] + _hc0[4]*_hc1[11] + _hc1[13];
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[46] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = 0;
  out[47] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = _hc0[1]*_hc1[14] + _hc0[1]*_t17 + _hc0[1]*_t18 + _hc0[10]*_t9 + _hc0[11]*_t6 + _hc0[14]*_hc1[1] + _hc0[5]*_hc1[11];
  out[48] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc0[10]*_t13 + _hc0[13]*_t11 + _hc0[15]*_hc1[1] + _hc0[4]*_hc1[14] + _hc0[4]*_t19 + _hc0[7]*_hc1[11] + _hc1[15];
  out[49] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[10]*_hc1[11] + _hc0[10]*_t20 + _hc0[16]*_hc1[1] + _hc1[16];
  out[50] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[51] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = 0;
  out[52] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[1]*_hc1[17] + _hc0[1]*_t22 + _hc0[10]*_t21 + _hc0[10]*(_hc0[1]*_t16 + _t15 + _t21) + _hc0[11]*_hc1[11] + _hc0[11]*_t20 + _hc0[17]*_hc1[1];
  out[53] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc0[10]*_t19 + _hc0[10]*(_hc0[10]*_t12 + _t17 + _t19) + _hc0[13]*_hc1[11] + _hc0[13]*_t20 + _hc0[16]*_t6 + _hc0[18]*_hc1[1] + _hc0[4]*_hc1[17] + _hc1[18];
  out[54] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[10]*_hc1[17] + _hc0[10]*_t23 + _hc0[10]*(_hc0[10]*(_hc1[12] + _t16) + _t22 + _t23) + _hc0[16]*_hc1[11] + 0.2e1*_hc0[16]*_t20 + _hc0[19]*_hc1[1] + _hc1[19];
  out[55] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[56];
  f_pbe_grad(p, rs, z, xt, 0, 0, _hc0);
  double _hc1[10];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[5] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[6] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[7] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[8] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = 0;
  out[9] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[10];
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[11] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[12] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[13] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[14] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = 0;
  out[15] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[16];
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[17] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = 0;
  out[18] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = _hc0[19];
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[20] + _hc1[1];
  out[20] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[21] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[22] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
  out[23] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[24] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = 0;
  out[25] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[26];
  out[26] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[27] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = 0;
  out[28] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc0[29];
  out[29] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[30] + _hc1[2];
  out[30] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[31] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = 0;
  out[32] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc0[33];
  out[33] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc0[34] + _hc1[3];
  out[34] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35] + _hc1[4];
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
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[38] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[39] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = 0;
  out[40] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[41];
  out[41] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[42] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = 0;
  out[43] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc0[44];
  out[44] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[45] + _hc1[5];
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[46] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = 0;
  out[47] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = _hc0[48];
  out[48] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc0[49] + _hc1[6];
  out[49] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[50] + _hc1[7];
  out[50] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[51] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = 0;
  out[52] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[53];
  out[53] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc0[54] + _hc1[8];
  out[54] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[55] + _hc1[9];
  out[55] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void mscan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[56];
  f_pbe(p, rs, z, xt, xs0, xs1, _hc0);
  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = M_CBRT3;
  const double _t58 = (0.1e1 / (M_PI * M_CBRTPI));
#endif
  double _hc1[20];
  scan_e0(p, rs, z, (0.1e1 / 0.6e1)*_t1*_t2*xt, _hc1);
  double _hc2[120];
  mscan_alpha(p, rs, z, xt, xs0, xs1, ts0, ts1, _hc2);
  double _hc3[4];
  scan_f_alpha(p, _hc2[0], _hc3);
  const double _t3 = -_hc0[0] + _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _hc3[1]*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = ((_hc2[1]) * (_hc2[1]));
  const double _t6 = _hc3[2]*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _hc3[3]*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = _hc2[1]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = _t5*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = ((_hc2[4]) * (_hc2[4]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _t10*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _hc0[1]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = _hc0[1]*_hc3[2];
  const double _t14 = _hc2[1]*_hc2[4];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = 0.2e1*_t12;
  const double _t16 = ((_hc2[10]) * (_hc2[10]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = _hc0[2]*_hc3[1];
  const double _t18 = _hc2[1]*_hc2[10];
  const double _t19 = 0.2e1*_t13;
  const double _t20 = _hc2[10]*_hc2[4];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc0[4]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = _hc0[4]*_hc3[2];
  const double _t23 = _hc0[5]*_hc3[1];
  const double _t24 = _hc2[20]*_t13;
  const double _t25 = _hc2[10]*_t22;
  const double _t26 = 0.2e1*_t23;
  const double _t27 = 0.2e1*_hc2[10];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = 0.2e1*_t21;
  const double _t29 = ((_hc2[20]) * (_hc2[20]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _hc0[7]*_hc3[1];
  const double _t31 = 0.2e1*_hc2[20];
  const double _t32 = _t22*_t31;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = -_hc0[10] + (0.1e1 / 0.6e1)*_hc1[1]*_t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = _hc3[1]*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _hc3[2]*_t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = _hc2[4]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = _t14*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _hc2[10]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = _hc0[11]*_hc3[1];
  const double _t40 = _hc2[35]*_t13;
  const double _t41 = _hc2[35]*_t7;
  const double _t42 = _hc2[10]*_t35;
  const double _t43 = 0.2e1*_t39;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = _hc2[35]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = 0.2e1*_hc2[41];
  const double _t46 = _t16*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t47 = _hc2[20]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc0[13]*_hc3[1];
  const double _t49 = _hc2[35]*_t22;
  const double _t50 = _hc2[20]*_t7;
  const double _t51 = _hc2[35]*_t50;
  const double _t52 = _hc2[20]*_t35;
  const double _t53 = 0.2e1*_t48;
  const double _t54 = 0.2e1*_hc2[45];
  const double _t55 = _t29*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t56 = ((_hc2[35]) * (_hc2[35]));
  const double _t59 = -_hc0[16] + (0.1e1 / 0.12e2)*_hc1[2]*_t57*_t58;
  const double _t60 = 0.2e1*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _t56*_t7;
  const double _t62 = _hc3[1]*_t59;
  const double _t63 = 0.2e1*_hc2[35];
  const double _t64 = _t35*_t63;
  const double _t65 = 0.3e1*_hc2[50];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t66 = -_hc0[20] + _hc1[4];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t67 = _hc3[1]*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _hc3[2]*_t66;
  const double _t69 = 0.2e1*_hc2[57];
  const double _t70 = 0.2e1*_hc2[59];
  const double _t71 = _hc0[21]*_hc3[1];
  const double _t72 = _hc2[56]*_t13;
  const double _t73 = _hc2[10]*_t68;
  const double _t74 = _hc2[56]*_t7;
  const double _t75 = 0.2e1*_t71;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t76 = _hc2[56]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t77 = 0.2e1*_hc2[62];
  const double _t78 = _hc0[23]*_hc3[1];
  const double _t79 = _hc2[56]*_t22;
  const double _t80 = _hc2[20]*_t68;
  const double _t81 = _hc2[56]*_t50;
  const double _t82 = 0.2e1*_t78;
  const double _t83 = 0.2e1*_hc2[66];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t84 = -_hc0[26] + (0.1e1 / 0.6e1)*_hc1[5]*_t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = _hc2[35]*_t68;
  const double _t86 = _hc2[56]*_t41;
  const double _t87 = _hc3[1]*_t84;
  const double _t88 = _hc2[56]*_t35;
  const double _t89 = 0.2e1*_hc2[71];
  const double _t90 = 0.2e1*_t87;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t91 = -_hc0[30] + _hc1[7];
  const double _t92 = 0.2e1*_t67;
  const double _t93 = ((_hc2[56]) * (_hc2[56]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = _hc3[1]*_t91;
  const double _t95 = 0.2e1*_hc2[56];
  const double _t96 = _t68*_t95;
  const double _t97 = _t7*_t93;
  const double _t98 = 0.3e1*_hc2[77];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t99 = -_hc0[35] + _hc1[10];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t100 = _hc3[1]*_t99;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t101 = _hc3[2]*_t99;
  const double _t102 = 0.2e1*_hc2[85];
  const double _t103 = 0.2e1*_hc2[87];
  const double _t104 = _hc0[36]*_hc3[1];
  const double _t105 = _hc2[84]*_t13;
  const double _t106 = _hc2[10]*_t101;
  const double _t107 = _hc2[84]*_t7;
  const double _t108 = 0.2e1*_t104;
  const double _t109 = _hc2[84]*_t6;
  const double _t110 = 0.2e1*_hc2[90];
  const double _t111 = _hc0[38]*_hc3[1];
  const double _t112 = _hc2[84]*_t22;
  const double _t113 = _hc2[20]*_t101;
  const double _t114 = _hc2[84]*_t50;
  const double _t115 = 0.2e1*_t111;
  const double _t116 = 0.2e1*_hc2[94];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t117 = -_hc0[41] + (0.1e1 / 0.6e1)*_hc1[11]*_t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t118 = _hc2[35]*_t101;
  const double _t119 = _hc2[84]*_t41;
  const double _t120 = _hc3[1]*_t117;
  const double _t121 = _hc2[84]*_t35;
  const double _t122 = 0.2e1*_hc2[99];
  const double _t123 = 0.2e1*_t120;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t124 = -_hc0[45] + _hc1[13];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t125 = _hc3[1]*_t124;
  const double _t126 = _hc2[56]*_t101;
  const double _t127 = _hc2[84]*_t68;
  const double _t128 = _hc2[84]*_t74;
  const double _t129 = 0.2e1*_t125;
  const double _t130 = 0.2e1*_hc2[105];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t131 = -_hc0[50] + _hc1[16];
  const double _t132 = 0.2e1*_t100;
  const double _t133 = ((_hc2[84]) * (_hc2[84]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t134 = _hc3[1]*_t131;
  const double _t135 = 0.2e1*_hc2[84];
  const double _t136 = _t101*_t135;
  const double _t137 = _t133*_t7;
  const double _t138 = 0.3e1*_hc2[112];
#endif

  const double f = _hc0[0] + _hc3[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc2[1]*_t4;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _t5*_t6;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t7;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc2[4]*_t4;
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _hc2[4]*_t8;
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = _hc2[4]*_t9;
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _t10*_t6;
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _hc2[1]*_t11;
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = ((_hc2[4]) * (_hc2[4]) * (_hc2[4]))*_t7;
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc0[1]*_hc3[0] + _hc0[1] + _hc2[10]*_t4;
  out[10] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = _hc2[1]*_hc2[10]*_hc3[2]*_t3 - _hc2[1]*_t12;
  out[11] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = _hc2[10]*_hc3[3]*_t3*_t5 - _t13*_t5;
  out[12] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = _hc2[10]*_hc2[4]*_hc3[2]*_t3 - _hc2[4]*_t12;
  out[13] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = _hc2[1]*_hc2[10]*_hc2[4]*_hc3[3]*_t3 - _t13*_t14;
  out[14] = d3f_dxs1_dts0_dts1;
  const double d3f_dxs1_dts02 = _hc2[10]*_hc3[3]*_t10*_t3 - _t10*_t13;
  out[15] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = -_hc0[2]*_hc3[0] + _hc0[2] - _hc2[10]*_t15 + _hc2[16]*_t4 + _t16*_t6;
  out[16] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = _hc2[1]*_hc2[16]*_hc3[2]*_t3 + _hc2[1]*_hc3[3]*_t16*_t3 - _hc2[1]*_t17 - _t18*_t19;
  out[17] = d3f_dxs12_dts1;
  const double d3f_dxs12_dts0 = _hc2[16]*_hc2[4]*_hc3[2]*_t3 + _hc2[4]*_hc3[3]*_t16*_t3 - _hc2[4]*_t17 - _t19*_t20;
  out[18] = d3f_dxs12_dts0;
  const double d3f_dxs13 = -_hc0[3]*_hc3[0] + _hc0[3] + ((_hc2[10]) * (_hc2[10]) * (_hc2[10]))*_hc3[3]*_t3 + 0.3e1*_hc2[10]*_hc2[16]*_hc3[2]*_t3 - 0.3e1*_hc2[10]*_t17 - 0.3e1*_hc2[16]*_t12 + _hc2[19]*_hc3[1]*_t3 - 0.3e1*_t13*_t16;
  out[19] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc0[4]*_hc3[0] + _hc0[4] + _hc2[20]*_t4;
  out[20] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = _hc2[1]*_hc2[20]*_hc3[2]*_t3 - _hc2[1]*_t21;
  out[21] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = _hc2[20]*_hc3[3]*_t3*_t5 - _t22*_t5;
  out[22] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = _hc2[20]*_hc2[4]*_hc3[2]*_t3 - _hc2[4]*_t21;
  out[23] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = _hc2[1]*_hc2[20]*_hc2[4]*_hc3[3]*_t3 - _t14*_t22;
  out[24] = d3f_dxs0_dts0_dts1;
  const double d3f_dxs0_dts02 = _hc2[20]*_hc3[3]*_t10*_t3 - _t10*_t22;
  out[25] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = -_hc0[5]*_hc3[0] + _hc0[5] + _hc2[10]*_hc2[20]*_hc3[2]*_t3 - _hc2[10]*_t21 - _hc2[20]*_t12 + _hc2[26]*_hc3[1]*_t3;
  out[26] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = _hc2[1]*_hc2[10]*_hc2[20]*_hc3[3]*_t3 + _hc2[1]*_hc2[26]*_hc3[2]*_t3 - _hc2[1]*_t23 - _hc2[1]*_t24 - _hc2[1]*_t25;
  out[27] = d3f_dxs0_dxs1_dts1;
  const double d3f_dxs0_dxs1_dts0 = _hc2[10]*_hc2[20]*_hc2[4]*_hc3[3]*_t3 + _hc2[26]*_hc2[4]*_hc3[2]*_t3 - _hc2[4]*_t23 - _hc2[4]*_t24 - _hc2[4]*_t25;
  out[28] = d3f_dxs0_dxs1_dts0;
  const double d3f_dxs0_dxs12 = -_hc0[6]*_hc3[0] + _hc0[6] + 0.2e1*_hc2[10]*_hc2[26]*_hc3[2]*_t3 - _hc2[10]*_t26 + _hc2[16]*_hc2[20]*_hc3[2]*_t3 - _hc2[16]*_t21 + _hc2[20]*_hc3[3]*_t16*_t3 - _hc2[20]*_t17 - _hc2[26]*_t15 + _hc2[29]*_hc3[1]*_t3 - _t16*_t22 - _t24*_t27;
  out[29] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = -_hc0[7]*_hc3[0] + _hc0[7] - _hc2[20]*_t28 + _hc2[30]*_t4 + _t29*_t6;
  out[30] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = _hc2[1]*_hc2[30]*_hc3[2]*_t3 + _hc2[1]*_hc3[3]*_t29*_t3 - _hc2[1]*_t30 - _hc2[1]*_t32;
  out[31] = d3f_dxs02_dts1;
  const double d3f_dxs02_dts0 = _hc2[30]*_hc2[4]*_hc3[2]*_t3 + _hc2[4]*_hc3[3]*_t29*_t3 - _hc2[4]*_t30 - _hc2[4]*_t32;
  out[32] = d3f_dxs02_dts0;
  const double d3f_dxs02_dxs1 = -_hc0[8]*_hc3[0] + _hc0[8] + _hc2[10]*_hc2[30]*_hc3[2]*_t3 + _hc2[10]*_hc3[3]*_t29*_t3 - _hc2[10]*_t30 + 0.2e1*_hc2[20]*_hc2[26]*_hc3[2]*_t3 - _hc2[20]*_t26 - _hc2[26]*_t28 - _hc2[30]*_t12 + _hc2[33]*_hc3[1]*_t3 - _t13*_t29 - _t25*_t31;
  out[33] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = -_hc0[9]*_hc3[0] + _hc0[9] + ((_hc2[20]) * (_hc2[20]) * (_hc2[20]))*_hc3[3]*_t3 + 0.3e1*_hc2[20]*_hc2[30]*_hc3[2]*_t3 - 0.3e1*_hc2[20]*_t30 - 0.3e1*_hc2[30]*_t21 + _hc2[34]*_hc3[1]*_t3 - 0.3e1*_t22*_t29;
  out[34] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[10] + _hc2[35]*_t4 + _hc3[0]*_t33;
  out[35] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _hc2[1]*_t34 + _hc2[35]*_t8;
  out[36] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _hc2[35]*_t9 + _t35*_t5;
  out[37] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _hc2[35]*_t36 + _hc2[4]*_t34;
  out[38] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _hc2[35]*_t37 + _t14*_t35;
  out[39] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = _hc2[35]*_t11 + _t10*_t35;
  out[40] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = -_hc0[11]*_hc3[0] + _hc0[11] + _hc2[10]*_t34 - _hc2[35]*_t12 + _hc2[35]*_t38 + _hc2[41]*_t4;
  out[41] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts1 = -_hc2[1]*_t39 - _hc2[1]*_t40 + _hc2[1]*_t42 + _hc2[41]*_t8 + _t18*_t41;
  out[42] = d3f_dxt_dxs1_dts1;
  const double d3f_dxt_dxs1_dts0 = -_hc2[4]*_t39 - _hc2[4]*_t40 + _hc2[4]*_t42 + _hc2[41]*_t36 + _t20*_t41;
  out[43] = d3f_dxt_dxs1_dts0;
  const double d3f_dxt_dxs12 = -_hc0[12]*_hc3[0] + _hc0[12] - _hc2[10]*_t43 + _hc2[16]*_t34 + _hc2[16]*_t44 - _hc2[35]*_t17 + _hc2[35]*_t46 - _hc2[41]*_t15 + _hc2[44]*_t4 + _t16*_t35 - _t27*_t40 + _t38*_t45;
  out[44] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = -_hc0[13]*_hc3[0] + _hc0[13] + _hc2[20]*_t34 - _hc2[35]*_t21 + _hc2[35]*_t47 + _hc2[45]*_t4;
  out[45] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts1 = -_hc2[1]*_t48 - _hc2[1]*_t49 + _hc2[1]*_t51 + _hc2[1]*_t52 + _hc2[45]*_t8;
  out[46] = d3f_dxt_dxs0_dts1;
  const double d3f_dxt_dxs0_dts0 = -_hc2[4]*_t48 - _hc2[4]*_t49 + _hc2[4]*_t51 + _hc2[4]*_t52 + _hc2[45]*_t36;
  out[47] = d3f_dxt_dxs0_dts0;
  const double d3f_dxt_dxs0_dxs1 = -_hc0[14]*_hc3[0] + _hc0[14] + _hc2[10]*_hc2[20]*_hc2[35]*_hc3[3]*_t3 + _hc2[10]*_hc2[20]*_hc3[2]*_t33 + _hc2[10]*_hc2[45]*_hc3[2]*_t3 - _hc2[10]*_t48 + _hc2[20]*_hc2[41]*_hc3[2]*_t3 - _hc2[20]*_t39 + _hc2[26]*_hc2[35]*_hc3[2]*_t3 + _hc2[26]*_hc3[1]*_t33 - _hc2[35]*_t23 - _hc2[35]*_t24 - _hc2[35]*_t25 - _hc2[41]*_t21 - _hc2[45]*_t12 + _hc2[48]*_hc3[1]*_t3;
  out[48] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = -_hc0[15]*_hc3[0] + _hc0[15] - _hc2[20]*_t53 + _hc2[30]*_t34 + _hc2[30]*_t44 - _hc2[35]*_t30 + _hc2[35]*_t55 - _hc2[45]*_t28 + _hc2[49]*_t4 + _t29*_t35 - _t31*_t49 + _t47*_t54;
  out[49] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[16] + _hc2[35]*_t60 + _hc2[50]*_t4 + _hc3[0]*_t59 + _t56*_t6;
  out[50] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _hc2[1]*_t61 + _hc2[1]*_t62 + _hc2[1]*_t64 + _hc2[50]*_t8;
  out[51] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = _hc2[4]*_t61 + _hc2[4]*_t62 + _hc2[4]*_t64 + _hc2[50]*_t36;
  out[52] = d3f_dxt2_dts0;
  const double d3f_dxt2_dxs1 = -_hc0[17]*_hc3[0] + _hc0[17] + _hc2[10]*_t61 + _hc2[10]*_t62 - _hc2[35]*_t43 + _hc2[41]*_t60 - _hc2[50]*_t12 + _hc2[50]*_t38 + _hc2[53]*_t4 - _t13*_t56 + _t42*_t63 + _t44*_t45;
  out[53] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = -_hc0[18]*_hc3[0] + _hc0[18] + _hc2[20]*_t61 + _hc2[20]*_t62 - _hc2[35]*_t53 + _hc2[45]*_t60 - _hc2[50]*_t21 + _hc2[50]*_t47 + _hc2[54]*_t4 - _t22*_t56 + _t44*_t54 + _t52*_t63;
  out[54] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = _hc0[19] + ((_hc2[35]) * (_hc2[35]) * (_hc2[35]))*_t7 + 0.3e1*_hc2[35]*_t62 + _hc2[55]*_t4 + _hc3[0]*(-_hc0[19] + (0.1e1 / 0.24e2)*_hc1[3]/(M_PI * M_PI)) + _t34*_t65 + 0.3e1*_t35*_t56 + _t44*_t65;
  out[55] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[20] + _hc2[56]*_t4 + _hc3[0]*_t66;
  out[56] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _hc2[1]*_t67 + _hc2[56]*_t8 + _hc2[57]*_t4;
  out[57] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = _hc2[56]*_t9 + _t5*_t68 + _t69*_t8;
  out[58] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc2[4]*_t67 + _hc2[56]*_t36 + _hc2[59]*_t4;
  out[59] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = _hc2[56]*_t37 + _hc2[57]*_t36 + _hc2[59]*_t8 + _t14*_t68;
  out[60] = d3f_dz_dts0_dts1;
  const double d3f_dz_dts02 = _hc2[56]*_t11 + _t10*_t68 + _t36*_t70;
  out[61] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_hc0[21]*_hc3[0] + _hc0[21] + _hc2[10]*_t67 - _hc2[56]*_t12 + _hc2[56]*_t38 + _hc2[62]*_t4;
  out[62] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts1 = -_hc2[1]*_t71 - _hc2[1]*_t72 + _hc2[1]*_t73 - _hc2[57]*_t12 + _hc2[57]*_t38 + _hc2[62]*_t8 + _t18*_t74;
  out[63] = d3f_dz_dxs1_dts1;
  const double d3f_dz_dxs1_dts0 = -_hc2[4]*_t71 - _hc2[4]*_t72 + _hc2[4]*_t73 - _hc2[59]*_t12 + _hc2[59]*_t38 + _hc2[62]*_t36 + _t20*_t74;
  out[64] = d3f_dz_dxs1_dts0;
  const double d3f_dz_dxs12 = -_hc0[22]*_hc3[0] + _hc0[22] - _hc2[10]*_t75 + _hc2[16]*_t67 + _hc2[16]*_t76 - _hc2[56]*_t17 + _hc2[56]*_t46 - _hc2[62]*_t15 + _hc2[65]*_t4 + _t16*_t68 - _t27*_t72 + _t38*_t77;
  out[65] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = -_hc0[23]*_hc3[0] + _hc0[23] + _hc2[20]*_t67 - _hc2[56]*_t21 + _hc2[56]*_t47 + _hc2[66]*_t4;
  out[66] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts1 = -_hc2[1]*_t78 - _hc2[1]*_t79 + _hc2[1]*_t80 + _hc2[1]*_t81 - _hc2[57]*_t21 + _hc2[57]*_t47 + _hc2[66]*_t8;
  out[67] = d3f_dz_dxs0_dts1;
  const double d3f_dz_dxs0_dts0 = -_hc2[4]*_t78 - _hc2[4]*_t79 + _hc2[4]*_t80 + _hc2[4]*_t81 - _hc2[59]*_t21 + _hc2[59]*_t47 + _hc2[66]*_t36;
  out[68] = d3f_dz_dxs0_dts0;
  const double d3f_dz_dxs0_dxs1 = -_hc0[24]*_hc3[0] + _hc0[24] + _hc2[10]*_hc2[20]*_hc2[56]*_hc3[3]*_t3 + _hc2[10]*_hc2[20]*_hc3[2]*_t66 + _hc2[10]*_hc2[66]*_hc3[2]*_t3 - _hc2[10]*_t78 + _hc2[20]*_hc2[62]*_hc3[2]*_t3 - _hc2[20]*_t71 + _hc2[26]*_hc2[56]*_hc3[2]*_t3 + _hc2[26]*_hc3[1]*_t66 - _hc2[56]*_t23 - _hc2[56]*_t24 - _hc2[56]*_t25 - _hc2[62]*_t21 - _hc2[66]*_t12 + _hc2[69]*_hc3[1]*_t3;
  out[69] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = -_hc0[25]*_hc3[0] + _hc0[25] - _hc2[20]*_t82 + _hc2[30]*_t67 + _hc2[30]*_t76 - _hc2[56]*_t30 + _hc2[56]*_t55 - _hc2[66]*_t28 + _hc2[70]*_t4 + _t29*_t68 - _t31*_t79 + _t47*_t83;
  out[70] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[26] + _hc2[35]*_t67 + _hc2[56]*_t34 + _hc2[56]*_t44 + _hc2[71]*_t4 + _hc3[0]*_t84;
  out[71] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = _hc2[1]*_t85 + _hc2[1]*_t86 + _hc2[1]*_t87 + _hc2[1]*_t88 + _hc2[57]*_t34 + _hc2[57]*_t44 + _hc2[71]*_t8;
  out[72] = d3f_dz_dxt_dts1;
  const double d3f_dz_dxt_dts0 = _hc2[4]*_t85 + _hc2[4]*_t86 + _hc2[4]*_t87 + _hc2[4]*_t88 + _hc2[59]*_t34 + _hc2[59]*_t44 + _hc2[71]*_t36;
  out[73] = d3f_dz_dxt_dts0;
  const double d3f_dz_dxt_dxs1 = -_hc0[27]*_hc3[0] + _hc0[27] + _hc2[10]*_t86 + _hc2[10]*_t87 - _hc2[35]*_t71 + _hc2[35]*_t73 + _hc2[41]*_t67 + _hc2[41]*_t76 - _hc2[56]*_t39 - _hc2[56]*_t40 + _hc2[56]*_t42 + _hc2[62]*_t34 + _hc2[62]*_t44 - _hc2[71]*_t12 + _hc2[71]*_t38 + _hc2[74]*_t4;
  out[74] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = -_hc0[28]*_hc3[0] + _hc0[28] + _hc2[20]*_t87 - _hc2[35]*_t78 + _hc2[35]*_t80 + _hc2[45]*_t67 + _hc2[45]*_t76 - _hc2[56]*_t48 - _hc2[56]*_t49 + _hc2[56]*_t51 + _hc2[56]*_t52 + _hc2[66]*_t34 + _hc2[66]*_t44 - _hc2[71]*_t21 + _hc2[71]*_t47 + _hc2[75]*_t4;
  out[75] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc0[29] + _hc2[35]*_t90 + _hc2[50]*_t67 + _hc2[50]*_t76 + _hc2[56]*_t61 + _hc2[56]*_t62 + _hc2[71]*_t60 + _hc2[76]*_t4 + _hc3[0]*(-_hc0[29] + (0.1e1 / 0.12e2)*_hc1[6]*_t57*_t58) + _t44*_t89 + _t56*_t68 + _t63*_t88;
  out[76] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[30] + _hc2[56]*_t92 + _hc2[77]*_t4 + _hc3[0]*_t91 + _t6*_t93;
  out[77] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _hc2[1]*_t94 + _hc2[1]*_t96 + _hc2[1]*_t97 + _hc2[57]*_t92 + _hc2[77]*_t8 + _hc2[78]*_t4 + _t69*_t76;
  out[78] = d3f_dz2_dts1;
  const double d3f_dz2_dts0 = _hc2[4]*_t94 + _hc2[4]*_t96 + _hc2[4]*_t97 + _hc2[59]*_t92 + _hc2[77]*_t36 + _hc2[79]*_t4 + _t70*_t76;
  out[79] = d3f_dz2_dts0;
  const double d3f_dz2_dxs1 = -_hc0[31]*_hc3[0] + _hc0[31] + _hc2[10]*_t94 + _hc2[10]*_t97 - _hc2[56]*_t75 + _hc2[62]*_t92 - _hc2[77]*_t12 + _hc2[77]*_t38 + _hc2[80]*_t4 - _t13*_t93 + _t73*_t95 + _t76*_t77;
  out[80] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = -_hc0[32]*_hc3[0] + _hc0[32] + _hc2[20]*_t94 + _hc2[20]*_t97 - _hc2[56]*_t82 + _hc2[66]*_t92 - _hc2[77]*_t21 + _hc2[77]*_t47 + _hc2[81]*_t4 - _t22*_t93 + _t76*_t83 + _t80*_t95;
  out[81] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc0[33] + _hc2[35]*_t94 + _hc2[35]*_t97 + _hc2[56]*_t90 + _hc2[71]*_t92 + _hc2[77]*_t34 + _hc2[77]*_t44 + _hc2[82]*_t4 + _hc3[0]*(-_hc0[33] + (0.1e1 / 0.6e1)*_hc1[8]*_t1*_t2) + _t35*_t93 + _t76*_t89 + _t85*_t95;
  out[82] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc0[34] + ((_hc2[56]) * (_hc2[56]) * (_hc2[56]))*_t7 + 0.3e1*_hc2[56]*_t94 + _hc2[83]*_t4 + _hc3[0]*(-_hc0[34] + _hc1[9]) + _t67*_t98 + 0.3e1*_t68*_t93 + _t76*_t98;
  out[83] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35] + _hc2[84]*_t4 + _hc3[0]*_t99;
  out[84] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _hc2[1]*_t100 + _hc2[84]*_t8 + _hc2[85]*_t4;
  out[85] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _hc2[84]*_t9 + _t101*_t5 + _t102*_t8;
  out[86] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _hc2[4]*_t100 + _hc2[84]*_t36 + _hc2[87]*_t4;
  out[87] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _hc2[84]*_t37 + _hc2[85]*_t36 + _hc2[87]*_t8 + _t101*_t14;
  out[88] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = _hc2[84]*_t11 + _t10*_t101 + _t103*_t36;
  out[89] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = -_hc0[36]*_hc3[0] + _hc0[36] + _hc2[10]*_t100 - _hc2[84]*_t12 + _hc2[84]*_t38 + _hc2[90]*_t4;
  out[90] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = -_hc2[1]*_t104 - _hc2[1]*_t105 + _hc2[1]*_t106 - _hc2[85]*_t12 + _hc2[85]*_t38 + _hc2[90]*_t8 + _t107*_t18;
  out[91] = d3f_drs_dxs1_dts1;
  const double d3f_drs_dxs1_dts0 = -_hc2[4]*_t104 - _hc2[4]*_t105 + _hc2[4]*_t106 - _hc2[87]*_t12 + _hc2[87]*_t38 + _hc2[90]*_t36 + _t107*_t20;
  out[92] = d3f_drs_dxs1_dts0;
  const double d3f_drs_dxs12 = -_hc0[37]*_hc3[0] + _hc0[37] - _hc2[10]*_t108 + _hc2[16]*_t100 + _hc2[16]*_t109 - _hc2[84]*_t17 + _hc2[84]*_t46 - _hc2[90]*_t15 + _hc2[93]*_t4 + _t101*_t16 - _t105*_t27 + _t110*_t38;
  out[93] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = -_hc0[38]*_hc3[0] + _hc0[38] + _hc2[20]*_t100 - _hc2[84]*_t21 + _hc2[84]*_t47 + _hc2[94]*_t4;
  out[94] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = -_hc2[1]*_t111 - _hc2[1]*_t112 + _hc2[1]*_t113 + _hc2[1]*_t114 - _hc2[85]*_t21 + _hc2[85]*_t47 + _hc2[94]*_t8;
  out[95] = d3f_drs_dxs0_dts1;
  const double d3f_drs_dxs0_dts0 = -_hc2[4]*_t111 - _hc2[4]*_t112 + _hc2[4]*_t113 + _hc2[4]*_t114 - _hc2[87]*_t21 + _hc2[87]*_t47 + _hc2[94]*_t36;
  out[96] = d3f_drs_dxs0_dts0;
  const double d3f_drs_dxs0_dxs1 = -_hc0[39]*_hc3[0] + _hc0[39] + _hc2[10]*_hc2[20]*_hc2[84]*_hc3[3]*_t3 + _hc2[10]*_hc2[20]*_hc3[2]*_t99 + _hc2[10]*_hc2[94]*_hc3[2]*_t3 - _hc2[10]*_t111 + _hc2[20]*_hc2[90]*_hc3[2]*_t3 - _hc2[20]*_t104 + _hc2[26]*_hc2[84]*_hc3[2]*_t3 + _hc2[26]*_hc3[1]*_t99 - _hc2[84]*_t23 - _hc2[84]*_t24 - _hc2[84]*_t25 - _hc2[90]*_t21 - _hc2[94]*_t12 + _hc2[97]*_hc3[1]*_t3;
  out[97] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = -_hc0[40]*_hc3[0] + _hc0[40] - _hc2[20]*_t115 + _hc2[30]*_t100 + _hc2[30]*_t109 - _hc2[84]*_t30 + _hc2[84]*_t55 - _hc2[94]*_t28 + _hc2[98]*_t4 + _t101*_t29 - _t112*_t31 + _t116*_t47;
  out[98] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[41] + _hc2[35]*_t100 + _hc2[84]*_t34 + _hc2[84]*_t44 + _hc2[99]*_t4 + _hc3[0]*_t117;
  out[99] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = _hc2[1]*_t118 + _hc2[1]*_t119 + _hc2[1]*_t120 + _hc2[1]*_t121 + _hc2[85]*_t34 + _hc2[85]*_t44 + _hc2[99]*_t8;
  out[100] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = _hc2[4]*_t118 + _hc2[4]*_t119 + _hc2[4]*_t120 + _hc2[4]*_t121 + _hc2[87]*_t34 + _hc2[87]*_t44 + _hc2[99]*_t36;
  out[101] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt_dxs1 = -_hc0[42]*_hc3[0] + _hc0[42] + _hc2[10]*_t119 + _hc2[10]*_t120 + _hc2[102]*_t4 - _hc2[35]*_t104 + _hc2[35]*_t106 + _hc2[41]*_t100 + _hc2[41]*_t109 - _hc2[84]*_t39 - _hc2[84]*_t40 + _hc2[84]*_t42 + _hc2[90]*_t34 + _hc2[90]*_t44 - _hc2[99]*_t12 + _hc2[99]*_t38;
  out[102] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = -_hc0[43]*_hc3[0] + _hc0[43] + _hc2[103]*_t4 + _hc2[20]*_t120 - _hc2[35]*_t111 + _hc2[35]*_t113 + _hc2[45]*_t100 + _hc2[45]*_t109 - _hc2[84]*_t48 - _hc2[84]*_t49 + _hc2[84]*_t51 + _hc2[84]*_t52 + _hc2[94]*_t34 + _hc2[94]*_t44 - _hc2[99]*_t21 + _hc2[99]*_t47;
  out[103] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc0[44] + _hc2[104]*_t4 + _hc2[35]*_t123 + _hc2[50]*_t100 + _hc2[50]*_t109 + _hc2[84]*_t61 + _hc2[84]*_t62 + _hc2[99]*_t60 + _hc3[0]*(-_hc0[44] + (0.1e1 / 0.12e2)*_hc1[12]*_t57*_t58) + _t101*_t56 + _t121*_t63 + _t122*_t44;
  out[104] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[45] + _hc2[105]*_t4 + _hc2[56]*_t100 + _hc2[84]*_t67 + _hc2[84]*_t76 + _hc3[0]*_t124;
  out[105] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = _hc2[1]*_t125 + _hc2[1]*_t126 + _hc2[1]*_t127 + _hc2[1]*_t128 + _hc2[105]*_t8 + _hc2[106]*_t4 + _hc2[57]*_t100 + _hc2[57]*_t109 + _hc2[85]*_t67 + _hc2[85]*_t76;
  out[106] = d3f_drs_dz_dts1;
  const double d3f_drs_dz_dts0 = _hc2[105]*_t36 + _hc2[107]*_t4 + _hc2[4]*_t125 + _hc2[4]*_t126 + _hc2[4]*_t127 + _hc2[4]*_t128 + _hc2[59]*_t100 + _hc2[59]*_t109 + _hc2[87]*_t67 + _hc2[87]*_t76;
  out[107] = d3f_drs_dz_dts0;
  const double d3f_drs_dz_dxs1 = -_hc0[46]*_hc3[0] + _hc0[46] + _hc2[10]*_t125 + _hc2[10]*_t128 - _hc2[105]*_t12 + _hc2[105]*_t38 + _hc2[108]*_t4 - _hc2[56]*_t104 + _hc2[56]*_t106 + _hc2[62]*_t100 + _hc2[62]*_t109 - _hc2[84]*_t71 - _hc2[84]*_t72 + _hc2[84]*_t73 + _hc2[90]*_t67 + _hc2[90]*_t76;
  out[108] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = -_hc0[47]*_hc3[0] + _hc0[47] - _hc2[105]*_t21 + _hc2[105]*_t47 + _hc2[109]*_t4 + _hc2[20]*_t125 - _hc2[56]*_t111 + _hc2[56]*_t113 + _hc2[66]*_t100 + _hc2[66]*_t109 - _hc2[84]*_t78 - _hc2[84]*_t79 + _hc2[84]*_t80 + _hc2[84]*_t81 + _hc2[94]*_t67 + _hc2[94]*_t76;
  out[109] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = _hc0[48] + _hc2[105]*_t34 + _hc2[105]*_t44 + _hc2[110]*_t4 + _hc2[35]*_t125 + _hc2[56]*_t118 + _hc2[56]*_t120 + _hc2[71]*_t100 + _hc2[71]*_t109 + _hc2[84]*_t85 + _hc2[84]*_t86 + _hc2[84]*_t87 + _hc2[84]*_t88 + _hc2[99]*_t67 + _hc2[99]*_t76 + _hc3[0]*(-_hc0[48] + (0.1e1 / 0.6e1)*_hc1[14]*_t1*_t2);
  out[110] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc0[49] + _hc2[105]*_t92 + _hc2[111]*_t4 + _hc2[56]*_t129 + _hc2[77]*_t100 + _hc2[77]*_t109 + _hc2[84]*_t94 + _hc2[84]*_t97 + _hc3[0]*(-_hc0[49] + _hc1[15]) + _t101*_t93 + _t127*_t95 + _t130*_t76;
  out[111] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[50] + _hc2[112]*_t4 + _hc2[84]*_t132 + _hc3[0]*_t131 + _t133*_t6;
  out[112] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _hc2[1]*_t134 + _hc2[1]*_t136 + _hc2[1]*_t137 + _hc2[112]*_t8 + _hc2[113]*_t4 + _hc2[85]*_t132 + _t102*_t109;
  out[113] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = _hc2[112]*_t36 + _hc2[114]*_t4 + _hc2[4]*_t134 + _hc2[4]*_t136 + _hc2[4]*_t137 + _hc2[87]*_t132 + _t103*_t109;
  out[114] = d3f_drs2_dts0;
  const double d3f_drs2_dxs1 = -_hc0[51]*_hc3[0] + _hc0[51] + _hc2[10]*_t134 + _hc2[10]*_t137 - _hc2[112]*_t12 + _hc2[112]*_t38 + _hc2[115]*_t4 - _hc2[84]*_t108 + _hc2[90]*_t132 + _t106*_t135 + _t109*_t110 - _t13*_t133;
  out[115] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = -_hc0[52]*_hc3[0] + _hc0[52] - _hc2[112]*_t21 + _hc2[112]*_t47 + _hc2[116]*_t4 + _hc2[20]*_t134 + _hc2[20]*_t137 - _hc2[84]*_t115 + _hc2[94]*_t132 + _t109*_t116 + _t113*_t135 - _t133*_t22;
  out[116] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[53] + _hc2[112]*_t34 + _hc2[112]*_t44 + _hc2[117]*_t4 + _hc2[35]*_t134 + _hc2[35]*_t137 + _hc2[84]*_t123 + _hc2[99]*_t132 + _hc3[0]*(-_hc0[53] + (0.1e1 / 0.6e1)*_hc1[17]*_t1*_t2) + _t109*_t122 + _t118*_t135 + _t133*_t35;
  out[117] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc0[54] + _hc2[105]*_t132 + _hc2[112]*_t67 + _hc2[112]*_t76 + _hc2[118]*_t4 + _hc2[56]*_t134 + _hc2[56]*_t137 + _hc2[84]*_t129 + _hc3[0]*(-_hc0[54] + _hc1[18]) + _t109*_t130 + _t126*_t135 + _t133*_t68;
  out[118] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[55] + _hc2[119]*_t4 + ((_hc2[84]) * (_hc2[84]) * (_hc2[84]))*_t7 + 0.3e1*_hc2[84]*_t134 + _hc3[0]*(-_hc0[55] + _hc1[19]) + _t100*_t138 + 0.3e1*_t101*_t133 + _t109*_t138;
  out[119] = d3f_drs3;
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
  const double _t21 = (_t10 * _t10)*_t20;
  const double _t22 = _t19*_t21;
  const double _t23 = _t10*_t2;
  const double _t24 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t25 = -0.30559670843999998*_t8 - 0.47231125997999995*_t9 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t26 = _t13*_t24*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _t23*(-0.15279835421999999*_t15 + 0.23615562998999998*_t16 - 0.12260679726399999);
  const double _t28 = _t19*_t20;
  const double _t29 = _t2*_t21/pow(_t5, 0.5e1);
#endif

  const double f = _t2*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t10*_t11*_t13*_t2 - 0.01328816518*_t7;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t22 - 0.026576330360000001*_t10*_t14 + _t18*_t2 + _t23*_t26;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (_t10 * _t10 * _t10)*(-0.026576330360000001*rs - 0.1243628)/((_t12 * _t12 * _t12)*pow(_t5, 0.6e1)) - 0.039864495540000003*_t10*_t26 + _t13*_t19*_t23*_t25*(-0.45839506265999996*_t8 - 0.70846688996999996*_t9 - 0.18391019589599999*rs - 0.66924597192000002) + _t13*_t24*_t27 + _t14*_t2*(-0.17711672249249999/pow(rs, 0.5e1 / 0.2e1) + 0.038199588554999997/_t3) + 0.2e1*_t17*_t2*_t26 - _t17*_t23*_t28 - 0.039864495540000003*_t18 + 0.039864495540000003*_t22 - _t25*_t29 - _t27*_t28 - _t29*(-0.61119341687999995*_t8 - 0.94462251995999991*_t9 - 0.24521359452799998*rs - 0.89232796256000002);
  out[3] = d3f_drs3;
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
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(na);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = (0.1e1 / 0.6e1)*_t6;
  const double _t8 = sqrt(gaa);
  const double _t9 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t10 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t8;
  const double _t13 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = -0.1e1 / 0.16e2*gaa + (0.1e1 / 0.2e1)*na*ta;
  const double _t15 = M_CBRT3;
  const double _t16 = (M_PI * M_CBRTPI);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = _t15*_t17;
  const double _t19 = _t14*_t18;
  const double _t20 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
  const double _t21 = (_t20 * _t20 * _t20);
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = (M_PI * M_PI);
  const double _t24 = M_LN2;
  const double _t25 = 0.1e1 - _t24;
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = _t23*_t26;
  const double _t29 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t30 = _t29*_t9;
  const double _t31 = (M_PI * M_PI * M_CBRTPI);
  const double _t32 = (0.1e1 / (_t20 * _t20));
  const double _t42 = (0.1e1 / (_t23));
  const double _t43 = _t21*_t42;
  const double _t44 = _t25*_t43;
  double _hc0[4];
  f_pw_zeta0(p, _t5, _hc0);
  double _hc1[10];
  mbeta(p, _t5, 0, _hc1);
  double _hc2[10];
  scan_H0(p, _t5, _t12*_t7, _hc2);
  double _hc3[4];
  scan_eclda0(p, _t5, _hc3);
  double _hc4[4];
  scan_f_alpha(p, (0.20e2 / 0.9e1)*_t13*_t19, _hc4);
  const double _t28 = xc_expm1(-_hc0[0]*_t22*_t27);
  const double _t33 = (0.1e1 / (_t28));
  const double _t34 = _t32*_t33;
  const double _t35 = _t26*_t31*_t34;
  const double _t36 = _t30*_t35;
  const double _t37 = _t36*gaa;
  const double _t38 = (0.1e1 / 0.12e2)*_t37;
  const double _t39 = _hc1[0]*_t38;
  const double _t40 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t39));
  const double _t41 = _t28*_t40;
  const double _t45 = _hc0[0] + _t44*xc_log1p(-_t41);
  const double _t46 = _hc2[0] + _hc3[0] - _t45;
  const double _t47 = _hc4[0]*_t46 + _t45;
  const double zk = _t47;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t48 = _t4*_t6;
  const double _t49 = (0.1e1 / 0.6e1)*_t48;
  const double _t51 = (0.2e1 / 0.9e1)*_t29;
  const double _t52 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t55 = _t22*_t26;
  const double _t62 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t63 = M_CBRT2;
  const double _t64 = (0.1e1 / 0.24e2)*_t63;
  const double _t65 = _t62*_t64;
  const double _t68 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t76 = (M_PI * M_PI * M_PI * M_PI);
  const double _t77 = pow(_t20, -0.5e1);
  const double _t78 = (0.1e1 / (_t25 * _t25));
  const double _t94 = _t18*ta;
  const double _t95 = (0.160e3 / 0.27e2)*_t62;
  const double _t96 = (0.10e2 / 0.9e1)*_t13*_t94 - _t19*_t95;
  const double _t100 = (0.5e1 / 0.36e2)*_t13;
  const double _t106 = (0.1e1 / (_t8));
  const double _t50 = _hc2[1]*_t12;
  const double _t53 = _t28 + 0.1e1;
  const double _t54 = _t40*_t53;
  const double _t56 = _t54*_t55;
  const double _t57 = _t1*_t52*_t56;
  const double _t58 = _hc0[1]*_t57;
  const double _t59 = _t39 + 0.1e1;
  const double _t60 = (0.1e1 / (_t59));
  const double _t61 = _t40 + 0.1e1;
  const double _t66 = _hc1[4]*_t27*_t34;
  const double _t67 = _t65*_t66;
  const double _t69 = _hc1[0]*_t9;
  const double _t70 = _t35*_t69;
  const double _t71 = _t68*_t70;
  const double _t72 = (0.7e1 / 0.36e2)*_t71;
  const double _t73 = (0.1e1 / (_t28 * _t28));
  const double _t74 = _t53*_t73;
  const double _t75 = _hc1[0]*_t74;
  const double _t79 = _hc0[1]*_t77*_t78;
  const double _t80 = _t76*_t79;
  const double _t81 = _t75*_t80;
  const double _t82 = _t65*_t81;
  const double _t83 = _t67*gaa + _t72*gaa + _t82*gaa;
  const double _t84 = -_t83;
  const double _t85 = -0.1e1 / 0.4e1*_t28*_t60*_t61*_t84 + _t58*_t7;
  const double _t86 = -_t85;
  const double _t87 = 0.1e1 - _t41;
  const double _t88 = (0.1e1 / (_t87));
  const double _t89 = _t44*_t88;
  const double _t90 = _t86*_t89;
  const double _t91 = -_hc0[1]*_t49 + _t90;
  const double _t92 = -_hc2[4]*_t49 - _hc3[1]*_t49 - _t50*_t51 - _t91;
  const double _t93 = _hc4[0]*_t92;
  const double _t97 = _hc4[1]*_t46;
  const double _t98 = _t96*_t97;
  const double _t99 = _t18*_t97;
  const double _t101 = _t60*_t61;
  const double _t102 = _hc1[0]*_t30;
  const double _t103 = _t101*_t102*_t2*_t20;
  const double _t104 = (0.1e1 / 0.48e2)*_t103;
  const double _t105 = _t104*_t88;
  const double _t107 = (0.1e1 / 0.12e2)*_hc2[1]*_t10*_t106*_t6*_t9 - _t105;
  const double _t108 = _hc4[0]*_t107 - _t100*_t99 + _t105;
  const double _t109 = (0.10e2 / 0.9e1)*_t99;
  const double dF_dna = _t47 + na*(_t91 + _t93 + _t98);
  const double dF_dgaa = _t108*na;
  const double dF_dta = _t109/(POW_1_3(na) * POW_1_3(na));
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t111 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t112 = _t12*_t51;
  const double _t117 = _t10*_t111;
  const double _t119 = (0.1e1 / 0.36e2)*_t13;
  const double _t120 = _t29*_t4;
  const double _t121 = (0.2e1 / 0.9e1)*_t120;
  const double _t122 = _t111*_t119;
  const double _t125 = pow(_t20, -0.6e1);
  const double _t127 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t128 = _t127*_t78;
  const double _t137 = (0.1e1 / 0.12e2)*_t6;
  const double _t141 = _t1*_t52;
  const double _t144 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t148 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t152 = POW_1_3(0.12e2);
  const double _t153 = pow(na, -0.5e1);
  const double _t154 = (0.1e1 / 0.72e2)*_t153;
  const double _t155 = _t152*_t154;
  const double _t156 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t168 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t169 = (0.1e1 / (_t25 * _t25 * _t25));
  const double _t170 = pow(_t20, -0.8e1);
  const double _t171 = _t169*_t170;
  const double _t188 = (0.1760e4 / 0.81e2)*_t14*_t144*_t15*_t17 - _t94*_t95;
  const double _t190 = (_t96 * _t96);
  const double _t197 = (0.1e1 / 0.18e2)*_t62;
  const double _t198 = _t106*_t11;
  const double _t199 = (0.1e1 / 0.9e1)*_t29;
  const double _t200 = (0.1e1 / (M_PI));
  const double _t201 = _t13*_t64;
  const double _t226 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t228 = (0.10e2 / 0.9e1)*_t226;
  const double _t229 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t230 = _t9/_t229;
  const double _t232 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t233 = (0.25e2 / 0.1296e4)*_t232;
  const double _t236 = (0.1e1 / (_t20));
  const double _t241 = (0.5e1 / 0.18e2)*_t13;
  const double _t245 = (0.1e1 / (gaa));
  const double _t247 = (0.1e1 / 0.48e2)*_t13;
  const double _t248 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t251 = (0.25e2 / 0.162e3)*_t148;
  const double _t110 = (0.1e1 / 0.3e1)*_hc0[1];
  const double _t113 = -_hc2[5]*_t112 - _hc2[7]*_t49;
  const double _t114 = (0.1e1 / (_t87 * _t87));
  const double _t115 = (_t86 * _t86);
  const double _t116 = -_hc2[2]*_t112 - _hc2[5]*_t49;
  const double _t118 = _hc0[2]*_t117;
  const double _t123 = _hc0[2]*_t16;
  const double _t124 = _t123*_t56;
  const double _t126 = ((_hc0[1]) * (_hc0[1]));
  const double _t129 = _t28*_t61;
  const double _t130 = (0.1e1 / 0.16e2)*_t129;
  const double _t131 = (0.1e1 / (_t59 * _t59));
  const double _t132 = (_t84 * _t84);
  const double _t133 = _t131*_t132;
  const double _t134 = (_t83 * _t83);
  const double _t135 = (0.1e1 / 0.4e1)*_t129;
  const double _t136 = _t134*_t135;
  const double _t138 = _t60*_t84;
  const double _t139 = _t138*_t53*_t55;
  const double _t140 = _hc0[1]*_t61;
  const double _t142 = _t140*_t141;
  const double _t143 = _t139*_t142;
  const double _t145 = _t63*_t66;
  const double _t146 = _t144*_t145;
  const double _t147 = (0.7e1 / 0.36e2)*_t146;
  const double _t149 = _t148*_t70;
  const double _t150 = (0.35e2 / 0.54e2)*_t149;
  const double _t151 = _hc1[4]*_t121 + _hc1[7]*_t117*_t119;
  const double _t157 = _hc1[4]*_t74;
  const double _t158 = _t156*_t157*_t79;
  const double _t159 = _t155*_t158;
  const double _t160 = _t152*_t75;
  const double _t161 = (0.1e1 / 0.144e3)*_t153*_t160;
  const double _t162 = _hc0[2]*_t77;
  const double _t163 = _t156*_t162*_t78;
  const double _t164 = _t161*_t163;
  const double _t165 = _t63*_t81;
  const double _t166 = _t144*_t165;
  const double _t167 = (0.1e1 / 0.4e1)*_t166;
  const double _t172 = _t126*_t171;
  const double _t173 = _t168*_t172;
  const double _t174 = _t161*_t173;
  const double _t175 = (_t53 * _t53);
  const double _t176 = (0.1e1 / (_t28 * _t28 * _t28));
  const double _t177 = _t175*_t176;
  const double _t178 = _hc1[0]*_t173;
  const double _t179 = _t177*_t178;
  const double _t180 = _t155*_t179;
  const double _t181 = _t147*gaa + _t150*gaa + _t151*_t38 + _t159*gaa + _t164*gaa + _t167*gaa - _t174*gaa + _t180*gaa;
  const double _t182 = _t135*_t60;
  const double _t183 = _t122*_t124 - _t122*_t125*_t126*_t128*_t54 - _t130*_t133 - _t131*_t136 + _t137*_t143 + _t181*_t182 + _t51*_t58;
  const double _t184 = _t183*_t89;
  const double _t185 = _hc0[1]*_t121 + _t118*_t119 + _t184;
  const double _t186 = (0.14e2 / 0.27e2)*_hc2[1]*_t10*_t68*_t8*_t9 + (0.2e1 / 0.9e1)*_hc2[4]*_t1*_t29*_t3 + (0.2e1 / 0.9e1)*_hc3[1]*_t1*_t29*_t3 + (0.1e1 / 0.36e2)*_hc3[2]*_t10*_t111*_t13 - _t112*_t116 - _t113*_t49 + _t114*_t115*_t21*_t25*_t42 - _t185;
  const double _t187 = _hc4[0]*_t186;
  const double _t189 = _t188*_t97;
  const double _t191 = _hc4[2]*_t190;
  const double _t192 = _t191*_t46;
  const double _t193 = _hc4[1]*_t96;
  const double _t194 = _t193*_t92;
  const double _t195 = _t114*_t115*_t43;
  const double _t196 = _hc2[2]*_t18;
  const double _t202 = _t63*_t80;
  const double _t203 = _t202*_t62;
  const double _t204 = _t101*_t33*_t53;
  const double _t205 = _hc1[0]*_t204;
  const double _t206 = _t67 + _t72 + _t82;
  const double _t207 = -_t206;
  const double _t208 = (0.5e1 / 0.192e3)*_t61*_t84;
  const double _t209 = _t131*_t26;
  const double _t210 = _t102*_t31*_t32;
  const double _t211 = _t209*_t210;
  const double _t212 = _t182*_t207 + (0.1e1 / 0.96e2)*_t203*_t205 - _t208*_t211;
  const double _t213 = _t212*_t89;
  const double _t214 = _t104*_t114;
  const double _t215 = _t213 - _t214*_t86;
  const double _t216 = -_hc2[1]*_t198*_t199 - _hc2[5]*_t106*_t200*_t201 - _t196*_t197 - _t215;
  const double _t217 = _hc4[0]*_t216;
  const double _t218 = _hc4[1]*_t107;
  const double _t219 = _t218*_t96;
  const double _t220 = _hc4[1]*_t18;
  const double _t221 = _t220*_t92;
  const double _t222 = _t62*_t99;
  const double _t223 = _hc4[2]*_t46;
  const double _t224 = _t223*_t96;
  const double _t225 = _t18*_t224;
  const double _t227 = _t13*_t99;
  const double _t231 = _t223*_t230;
  const double _t234 = (_t61 * _t61);
  const double _t235 = _t114*_t234;
  const double _t237 = ((_hc1[0]) * (_hc1[0]));
  const double _t238 = _t144*_t15*_t209*_t229*_t236*_t237;
  const double _t239 = (0.1e1 / 0.768e3)*_t235*_t238;
  const double _t240 = _t18*_t218;
  const double _t242 = (0.5e1 / 0.768e3)*_t40 + 0.5e1 / 0.768e3;
  const double _t243 = _t238*_t33;
  const double _t244 = _t243*_t88;
  const double _t246 = _t196*_t245;
  const double _t249 = -0.1e1 / 0.24e2*_hc2[1]*_t11*_t248*_t6 + _t239 + _t242*_t244 + _t246*_t247;
  const double _t250 = _hc4[0]*_t249 + _t231*_t233 - _t239 - _t240*_t241 - _t242*_t244;
  const double _t252 = _t228*_t240 - _t231*_t251;
  const double _t253 = (0.100e3 / 0.81e2)*_t231;
  const double d2F_dna2 = -_t110*_t48 + 0.2e1*_t90 + 0.2e1*_t93 + 0.2e1*_t98 + na*(_t185 + _t187 + _t189 + _t192 + 0.2e1*_t194 - _t195*_t25);
  const double d2F_dna_dgaa = _t108 + na*(-_t100*_t221 - _t100*_t225 + _t215 + _t217 + _t219 + (0.10e2 / 0.27e2)*_t222);
  const double d2F_dna_dta = _t109*_t226 + na*(_t221*_t228 + _t225*_t228 - 0.50e2 / 0.27e2*_t227);
  const double d2F_dgaa2 = _t250*na;
  const double d2F_dgaa_dta = _t252*na;
  const double d2F_dta2 = _t253*_t29;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t254 = (0.1e1 / (na * na * na * na));
  const double _t255 = (0.1e1 / 0.36e2)*_t254;
  const double _t256 = _t200*_t255;
  const double _t257 = (0.14e2 / 0.27e2)*_t68;
  const double _t258 = _t12*_t257;
  const double _t260 = (0.1e1 / 0.9e1)*_t62;
  const double _t261 = _t257*_t4;
  const double _t263 = pow(M_PI, 0.5e1);
  const double _t269 = (0.1e1 / 0.12e2)*_t62;
  const double _t276 = _t152*_t153;
  const double _t277 = (0.1e1 / 0.36e2)*_t276*gaa;
  const double _t279 = _t154*gaa;
  const double _t281 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t282 = _t281*gaa;
  const double _t284 = pow(na, -0.6e1);
  const double _t285 = _t284*gaa;
  const double _t286 = _t152*_t285;
  const double _t287 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t288 = _t287*gaa;
  const double _t289 = _t128*_t288;
  const double _t291 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t292 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t293 = (0.1e1 / (_t25 * _t25 * _t25 * _t25));
  const double _t294 = pow(_t20, -0.11e2);
  const double _t296 = (0.1e1 / 0.72e2)*_t288;
  const double _t299 = _t117*_t13;
  const double _t311 = _t18*_t197;
  const double _t312 = _t106*_t200*_t201;
  const double _t313 = _t198*_t199;
  const double _t314 = (0.1e1 / 0.576e3)*_t276;
  const double _t320 = (0.20e2 / 0.27e2)*_t62;
  const double _t323 = _t100*_t18;
  const double _t326 = (0.20e2 / 0.9e1)*_t226;
  const double _t327 = (0.100e3 / 0.27e2)*_t13;
  const double _t328 = _t18*_t228;
  const double _t330 = _t63*_t9;
  const double _t339 = (0.100e3 / 0.81e2)*_t68;
  const double _t341 = pow(na, -0.7e1);
  const double _t259 = -_hc2[6]*_t112 - _hc2[8]*_t49;
  const double _t262 = _t255*_t54;
  const double _t264 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t265 = (0.1e1 / (_t59 * _t59 * _t59));
  const double _t266 = _t130*_t265;
  const double _t267 = _t53*_t55;
  const double _t268 = _t142*_t267*_t6;
  const double _t270 = _t145*_t269;
  const double _t271 = (0.7e1 / 0.18e2)*_t71;
  const double _t272 = _t165*_t269;
  const double _t273 = _t270*gaa + _t271*gaa + _t272*gaa;
  const double _t274 = _t131*_t181;
  const double _t275 = _t130*_t84;
  const double _t278 = _t160*_t163;
  const double _t280 = _t131*_t275;
  const double _t283 = _t151*gaa;
  const double _t290 = (0.1e1 / 0.432e3)*_t69*_t74;
  const double _t295 = _t264*_t292*_t293*_t294;
  const double _t297 = _t296*_t69;
  const double _t298 = _t177*_t291;
  const double _t300 = _t114*_t44;
  const double _t301 = _t300*_t86;
  const double _t302 = _t129*_t138;
  const double _t303 = (0.1e1 / (_t87 * _t87 * _t87));
  const double _t304 = _t115*_t303;
  const double _t305 = _t300*_t85;
  const double _t306 = -_hc0[1]*_t261 - _hc0[3]*_t256 - _t118*_t260 - _t183*_t301 + 0.2e1*_t183*_t305 - _t304*_t44*(_t110*_t57*_t6 - 0.1e1 / 0.2e1*_t302) + _t89*((0.1e1 / 0.12e2)*(M_PI * M_PI * M_PI)*_hc0[1]*_hc0[2]*_t125*_t254*_t40*_t53*_t78 + (0.1e1 / 0.8e1)*_hc0[1]*_t1*_t181*_t22*_t26*_t52*_t53*_t6*_t60*_t61 - M_PI*_hc0[3]*_t262*_t55 - _t111*_t123*_t139*_t247*_t61 - _t111*_t124*_t260 + (0.1e1 / 0.48e2)*_t111*_t125*_t126*_t127*_t13*_t53*_t60*_t61*_t78*_t84 + (0.1e1 / 0.9e1)*_t111*_t125*_t126*_t127*_t40*_t53*_t62*_t78 - 0.1e1 / 0.8e1*_t131*_t134*_t268 + (0.1e1 / 0.2e1)*_t131*_t181*_t28*_t61*_t83 - 0.1e1 / 0.4e1*_t131*_t181*_t28*_t61*_t84 - _t132*_t266*_t273 - 0.1e1 / 0.32e2*_t133*_t268 - _t136*_t265*_t273 - 0.1e1 / 0.6e1*_t143*_t29 - _t169*_t262*_t263*_t264/pow(_t20, 0.9e1) - _t257*_t58 + (0.1e1 / 0.64e2)*_t265*_t28*_t61*(_t84 * _t84 * _t84) - _t266*(_t83 * _t83 * _t83) - _t274*_t275 + (0.1e1 / 0.4e1)*_t28*_t60*_t61*((0.1e1 / 0.144e3)*_hc0[1]*_hc0[2]*_hc1[0]*_t169*_t170*_t287*_t291*_t53*_t73*_t9*gaa - _hc0[1]*_hc0[2]*_t171*_t297*_t298 - _hc0[3]*_t289*_t290*_t77 + (0.11e2 / 0.144e3)*_hc1[0]*_t126*_t152*_t168*_t169*_t170*_t284*_t53*_t73*gaa + (0.1e1 / 0.72e2)*_hc1[0]*_t175*_t176*_t264*_t287*_t292*_t293*_t294*_t9*gaa + (0.1e1 / 0.144e3)*_hc1[4]*_t126*_t169*_t170*_t287*_t291*_t53*_t73*_t9*gaa - _hc1[4]*_t172*_t296*_t298*_t9 - 0.35e2 / 0.36e2*_t145*_t282 - 0.1e1 / 0.144e3*_t157*_t162*_t289*_t9 - 0.1e1 / 0.8e1*_t158*_t286 - 0.161e3 / 0.108e3*_t165*_t282 - 0.11e2 / 0.72e2*_t179*_t286 - 0.1e1 / 0.8e1*_t203*_t283*_t74 - 0.455e3 / 0.162e3*_t232*_t70*gaa + (0.1e1 / 0.12e2)*_t26*_t29*_t31*_t32*_t33*_t9*gaa*(-_hc1[4]*_t261 - 0.2e1 / 0.27e2*_hc1[7]*_t117*_t62 + _t1*_t3*_t6*(-0.1e1 / 0.27e2*_hc1[7]*_t120 - 0.1e1 / 0.216e3*_hc1[9]*_t299)) - 0.11e2 / 0.144e3*_t278*_t285 - 0.7e1 / 0.12e2*_t283*_t35*_t68*_t9 - _t288*_t290*_t295 - _t295*_t297*(_t53 * _t53 * _t53)/(_t28 * _t28 * _t28 * _t28)) - _t280*((0.7e1 / 0.18e2)*_t146*gaa + (0.35e2 / 0.27e2)*_t149*gaa + (0.1e1 / 0.6e1)*_t151*_t37 + _t158*_t277 - _t160*_t173*_t279 + (0.1e1 / 0.2e1)*_t166*gaa + _t179*_t277 + _t278*_t279));
  const double _t307 = _hc4[3]*_t46;
  const double _t308 = 0.3e1*_t92;
  const double _t309 = (0.1e1 / 0.24e2)*_t103;
  const double _t310 = _t114*_t309;
  const double _t315 = _t210*_t26*_t61;
  const double _t316 = _t265*_t315;
  const double _t317 = _t131*_t135;
  const double _t318 = -_t183*_t214 - _t212*_t301 + _t212*_t305 + _t304*_t309 + _t89*(_hc0[1]*_t101*_t137*_t141*_t207*_t267 - _hc1[0]*_t131*_t203*_t208*_t33*_t53 + (0.3e1 / 0.256e3)*_t132*_t316 + (0.3e1 / 0.64e2)*_t134*_t316 - 0.1e1 / 0.72e2*_t144*_t202*_t205 - _t163*_t205*_t314 + _t178*_t204*_t314 + _t182*(_t147 + _t150 + _t159 + _t164 + _t167 - _t174 + _t180 + _t36*((0.1e1 / 0.54e2)*_hc1[4]*_t120 + (0.1e1 / 0.432e3)*_hc1[7]*_t299)) + _t206*_t317*_t84 + _t207*_t317*_t83 - 0.5e1 / 0.192e3*_t274*_t315 - _t280*(-_t270 - _t271 - _t272));
  const double _t319 = _t186*_t220;
  const double _t321 = _hc4[2]*_t18*_t96;
  const double _t322 = _t321*_t92;
  const double _t324 = _t188*_t223;
  const double _t325 = _t190*_t307;
  const double _t329 = _hc2[3]*_t42;
  const double _t331 = -0.1e1 / 0.1536e4*_t302 + (0.1e1 / 0.2304e4)*_t58*_t6;
  const double _t332 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t131*_t140*_t169*_t237*_t284*_t74/pow(_t20, 0.7e1);
  const double _t333 = (0.5e1 / 0.768e3)*_t114*_t243*_t61*_t86 - _t212*_t310 + _t89*((0.15e2 / 0.1024e4)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t144*_t15*_t237*_t265*_t33*_t61*_t78*_t84/(_t20 * _t20 * _t20 * _t20) - 0.5e1 / 0.96e2*_t207*_t211*_t61 - 0.1e1 / 0.1152e4*_t330*_t332 - 0.1e1 / 0.4608e4*POW_1_3(0.18e2)*_t332);
  const double _t334 = _t216*_t220;
  const double _t335 = _hc4[2]*_t230;
  const double _t336 = _t335*_t92;
  const double _t337 = _t107*_t321;
  const double _t338 = _t230*_t307*_t96;
  const double _t340 = _t307/_t76;
  const double _t342 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t22*_t263*_t265*_t341*_t78;
  const double _t343 = (0.1e1 / 0.6144e4)*_t303*_t342*(_t61 * _t61 * _t61);
  const double _t344 = _t107*_t335;
  const double _t345 = (0.15e2 / 0.4096e4)*_t40 + 0.15e2 / 0.4096e4;
  const double _t346 = _t342*_t73*_t88;
  const double _t347 = (0.5e1 / 0.4096e4)*_t235*_t33*_t342;
  const double _t348 = _t220*_t249;
  const double d3F_dna3 = (0.2e1 / 0.3e1)*_hc0[1]*_t120 + (0.1e1 / 0.12e2)*_t118*_t13 + 0.3e1*_t184 + 0.3e1*_t187 + 0.3e1*_t189 + 0.3e1*_t192 + 0.6e1*_t194 + _t195*(0.3e1*_t24 - 0.3e1) + na*(_hc4[0]*(-_hc2[4]*_t261 - _hc3[1]*_t261 - _hc3[2]*_t117*_t260 - _hc3[3]*_t256 + (0.4e1 / 0.9e1)*_t1*_t113*_t29*_t3 + (0.28e2 / 0.27e2)*_t10*_t116*_t68*_t8*_t9 - _t112*(_hc2[2]*_t258 + _hc2[5]*_t121 - _t112*(-_hc2[3]*_t112 - _hc2[6]*_t49) - _t259*_t49) - 0.140e3 / 0.81e2*_t148*_t50 - _t306 - _t49*(_hc2[5]*_t258 + _hc2[7]*_t121 - _t112*_t259 - _t49*(-_hc2[8]*_t112 - _hc2[9]*_t49))) + _hc4[1]*_t188*_t308 + 0.3e1*_t186*_t193 + _t188*_t224 + _t191*_t308 + _t224*((0.3520e4 / 0.81e2)*_t14*_t144*_t15*_t17 - 0.320e3 / 0.27e2*_t62*_t94) + _t306 + _t307*(_t96 * _t96 * _t96) + _t97*((0.880e3 / 0.27e2)*_t144*_t94 - 0.24640e5 / 0.243e3*_t19*_t281));
  const double d3F_dna2_dgaa = 0.2e1*_t213 + 0.2e1*_t217 + 0.2e1*_t219 - _t221*_t241 + (0.20e2 / 0.27e2)*_t222 - _t225*_t241 - _t310*_t86 + na*(_hc4[0]*((0.7e1 / 0.27e2)*_hc2[1]*_t10*_t106*_t68*_t9 + (0.7e1 / 0.54e2)*_hc2[2]*_t144*_t15*_t17 + (0.1e1 / 0.18e2)*_hc2[5]*_t106*_t200*_t62*_t63 - _t112*(-_hc2[2]*_t313 - _hc2[3]*_t311 - _hc2[6]*_t312) - _t116*_t313 - _t318 - _t49*(-_hc2[5]*_t313 - _hc2[6]*_t311 - _hc2[8]*_t312)) - _t100*_t319 + _t107*_t191 - 0.110e3 / 0.81e2*_t144*_t99 + _t188*_t218 + 0.2e1*_t193*_t216 + _t221*_t320 + _t225*_t320 - _t241*_t322 + _t318 - _t323*_t324 - _t323*_t325);
  const double d3F_dna2_dta = _t221*_t326 + _t225*_t326 - 0.100e3 / 0.27e2*_t227 + na*(-_t221*_t327 + (0.400e3 / 0.81e2)*_t222 - _t225*_t327 + _t228*_t319 + _t322*_t326 + _t324*_t328 + _t325*_t328);
  const double d3F_dna_dgaa2 = _t250 + na*(_hc4[0]*((0.1e1 / 0.18e2)*_hc2[1]*_t10*_t248*_t29*_t9 + (0.1e1 / 0.48e2)*_hc2[5]*_t13*_t200*_t248*_t63 - 0.1e1 / 0.288e3*_hc2[6]*_t245*_t254*_t330/_t52 - _t106*_t154*_t329 + _t131*_t144*_t15*_t229*_t234*_t236*_t237*_t26*_t303*_t331 - 0.1e1 / 0.36e2*_t246*_t62 - _t333) + _t193*_t249 - 0.25e2 / 0.243e3*_t231*_t287 + _t233*_t336 + _t233*_t338 - _t234*_t238*_t303*_t331 + _t240*_t320 - _t241*_t334 - _t241*_t337 + _t333);
  const double d3F_dna_dgaa_dta = _t252 + na*(-0.50e2 / 0.27e2*_t13*_t240 + _t228*_t334 + _t228*_t337 + (0.325e3 / 0.486e3)*_t231*_t232 - _t251*_t336 - _t251*_t338);
  const double d3F_dna_dta2 = _t253*_t68 + na*(-0.1000e4 / 0.243e3*_t148*_t231 + _t336*_t339 + _t338*_t339);
  const double d3F_dgaa3 = na*(_hc4[0]*((0.1e1 / 0.16e2)*_hc2[1]*_t11*_t6/pow(gaa, 0.5e1 / 0.2e1) - 0.1e1 / 0.32e2*_t13*_t196/(gaa * gaa) + (0.1e1 / 0.192e3)*_t248*_t254*_t329 - _t343 - _t345*_t346 - _t347) - 0.5e1 / 0.12e2*_t13*_t348 + (0.25e2 / 0.432e3)*_t232*_t344 - 0.125e3 / 0.15552e5*_t340/pow(na, 0.8e1) + _t343 + _t345*_t346 + _t347);
  const double d3F_dgaa2_dta = na*(-0.25e2 / 0.81e2*_t148*_t344 + _t228*_t348 + (0.125e3 / 0.1944e4)*_t340*_t341);
  const double d3F_dgaa_dta2 = na*(-0.125e3 / 0.243e3*_t284*_t340 + _t339*_t344);
  const double d3F_dta3 = (0.1000e4 / 0.243e3)*_t254*_t340;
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
  const double _t3 = M_CBRTPI;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t6/POW_1_3(_t1);
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t8*_t9;
  const double _t11 = -_t10;
  const double _t12 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t13 = gaa + 0.2e1*gab + gbb;
  const double _t14 = sqrt(_t13);
  const double _t15 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t16 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t17 = _t15*_t16;
  const double _t18 = _t14*_t17;
  const double _t19 = na*ta;
  const double _t20 = nb*tb;
  const double _t21 = _t19 + _t20 - 0.1e1 / 0.4e1*gab;
  const double _t22 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t23 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t24 = _t22 + _t23;
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t27 = _t2*_t26;
  const double _t28 = _t25*_t27;
  const double _t29 = (0.5e1 / 0.9e1)*_t28;
  const double _t31 = (0.1e1 / (_t1 * _t1));
  const double _t32 = M_CBRT2;
  const double _t33 = (0.1e1 / ((0.2e1*_t32 - 0.2e1)));
  const double _t34 = 2.363*_t32 - 2.363;
  const double _t35 = _t33*_t34;
  const double _t37 = (_t8 * _t8);
  const double _t38 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t39 = (_t8 * _t8 * _t8 * _t8);
  const double _t40 = pow(_t1, -0.6e1);
  const double _t41 = pow(_t8, 0.6e1);
  const double _t42 = pow(_t1, -0.8e1);
  const double _t43 = pow(_t8, 0.8e1);
  const double _t44 = pow(_t1, -0.10e2);
  const double _t45 = pow(_t8, 0.10e2);
  const double _t46 = _t31*_t37 + _t38*_t39 + _t40*_t41 + _t42*_t43 + _t44*_t45 + 0.1e1;
  const double _t47 = 0.2e1*na;
  const double _t48 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t49 = _t9*(_t47 - _t48);
  const double _t50 = _t49 <= 0;
  const double _t51 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t52 = _t49 > 0;
  const double _t53 = p->zeta_threshold - 0.1e1;
  const double _t54 = my_piecewise3(_t52, _t10, _t53);
  const double _t55 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t54));
  const double _t56 = -0.2e1*nb;
  const double _t57 = _t9*(-_t48 - _t56);
  const double _t58 = _t57 <= 0;
  const double _t59 = _t57 > 0;
  const double _t60 = my_piecewise3(_t59, _t11, _t53);
  const double _t61 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t60));
  const double _t62 = (0.1e1 / 0.2e1)*my_piecewise3(_t50, _t51, _t55) + (0.1e1 / 0.2e1)*my_piecewise3(_t58, _t51, _t61) + 0.1e1;
  const double _t63 = (_t62 * _t62 * _t62);
  const double _t64 = (0.1e1 / (_t63));
  const double _t65 = (M_PI * M_PI);
  const double _t66 = M_LN2;
  const double _t67 = 0.1e1 - _t66;
  const double _t68 = (0.1e1 / (_t67));
  const double _t69 = _t65*_t68;
  const double _t70 = _t64*_t69;
  const double _t73 = (_t62 * _t62);
  const double _t74 = (0.1e1 / (_t73));
  const double _t77 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t78 = _t15*_t77;
  const double _t79 = (M_PI * M_PI * M_CBRTPI);
  const double _t80 = _t68*_t79;
  const double _t81 = _t78*_t80;
  const double _t88 = (0.1e1 / (_t65));
  const double _t89 = _t63*_t88;
  const double _t90 = _t67*_t89;
  double _hc0[10];
  f_pw(p, _t7, _t10, _hc0);
  double _hc1[10];
  mbeta(p, _t7, 0, _hc1);
  double _hc2[4];
  opz_pow_n_4_3(p, _t10, _hc2);
  double _hc3[4];
  opz_pow_n_4_3(p, _t11, _hc3);
  double _hc4[10];
  scan_H0(p, _t7, (0.1e1 / 0.6e1)*_t12*_t18, _hc4);
  double _hc5[4];
  scan_eclda0(p, _t7, _hc5);
  double _hc6[4];
  scan_f_alpha(p, _t21*_t29, _hc6);
  const double _t30 = _hc4[0] + _hc5[0];
  const double _t36 = -_t35*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t71 = xc_expm1(-_hc0[0]*_t70);
  const double _t72 = (0.1e1 / 0.12e2)*_hc1[0];
  const double _t75 = (0.1e1 / (_t71));
  const double _t76 = _t74*_t75;
  const double _t82 = _t76*_t81;
  const double _t83 = _t13*_t82;
  const double _t84 = _t72*_t83;
  const double _t85 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t84));
  const double _t86 = _t71*_t85;
  const double _t87 = xc_log1p(-_t86);
  const double _t91 = _hc0[0] + _t87*_t90;
  const double _t92 = 0.4e1*_t30*_t31*_t36*_t46*na*nb - _t91;
  const double _t93 = _hc6[0]*_t92 + _t91;
  const double zk = _t93;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t94 = _t12*_t5;
  const double _t95 = (0.1e1 / 0.6e1)*_t94;
  const double _t97 = -_t9;
  const double _t98 = _t31*_t8;
  const double _t99 = _t97 + _t98;
  const double _t100 = -_t99;
  const double _t103 = -_t31*_t8;
  const double _t104 = _t103 + _t9;
  const double _t107 = _t55 + 0.1e1;
  const double _t108 = my_piecewise3(_t52, _t100, 0);
  const double _t109 = _t107*_t108;
  const double _t110 = _t54 + 0.1e1;
  const double _t111 = (0.2e1 / 0.3e1)/_t110;
  const double _t112 = my_piecewise3(_t50, 0, _t109*_t111);
  const double _t113 = _t61 + 0.1e1;
  const double _t114 = my_piecewise3(_t59, _t99, 0);
  const double _t115 = _t113*_t114;
  const double _t116 = _t60 + 0.1e1;
  const double _t117 = (0.2e1 / 0.3e1)/_t116;
  const double _t118 = my_piecewise3(_t58, 0, _t115*_t117);
  const double _t119 = (0.3e1 / 0.2e1)*_t112 + (0.3e1 / 0.2e1)*_t118;
  const double _t120 = -_t119;
  const double _t121 = (0.1e1 / (_t62 * _t62 * _t62 * _t62));
  const double _t122 = _t121*_t69;
  const double _t139 = _t112 + _t118;
  const double _t140 = -_t139;
  const double _t143 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t144 = (0.1e1 / 0.24e2)*_t32;
  const double _t145 = _t143*_t144;
  const double _t148 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t162 = _t67*_t88;
  const double _t163 = _t162*_t73;
  const double _t168 = _t47 + _t56;
  const double _t169 = pow(_t8, 0.9e1);
  const double _t170 = 0.10e2*_t169*_t44;
  const double _t171 = pow(_t8, 0.7e1);
  const double _t172 = 0.8e1*_t171*_t42;
  const double _t173 = pow(_t8, 0.5e1);
  const double _t174 = 0.6e1*_t173*_t40;
  const double _t175 = (_t8 * _t8 * _t8);
  const double _t176 = 0.4e1*_t175*_t38;
  const double _t177 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t178 = 0.2e1*_t177;
  const double _t179 = pow(_t1, -0.5e1);
  const double _t180 = pow(_t1, -0.7e1);
  const double _t181 = pow(_t1, -0.9e1);
  const double _t182 = pow(_t1, -0.11e2);
  const double _t183 = _t178*_t37 + 0.4e1*_t179*_t39 + 0.6e1*_t180*_t41 + 0.8e1*_t181*_t43 + 0.10e2*_t182*_t45;
  const double _t184 = _t168*_t31 + _t170 + _t172 + _t174 + _t176 - _t183;
  const double _t185 = 0.4e1*_t31;
  const double _t186 = _t185*_t46;
  const double _t187 = na*nb;
  const double _t188 = _t186*_t187;
  const double _t192 = _t18*_t77;
  const double _t193 = (0.2e1 / 0.9e1)*_t192;
  const double _t195 = 0.8e1*na;
  const double _t204 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t205 = (0.1e1 / (_t24 * _t24));
  const double _t206 = _t205*_t27;
  const double _t207 = (0.40e2 / 0.27e2)*_t206;
  const double _t208 = _t204*_t207;
  const double _t209 = (0.5e1 / 0.9e1)*_t2*_t25*_t26*ta - _t208*_t21;
  const double _t213 = _t9 + _t98;
  const double _t214 = -_t213;
  const double _t217 = _t103 + _t97;
  const double _t220 = my_piecewise3(_t59, _t213, 0);
  const double _t221 = _t113*_t117;
  const double _t222 = my_piecewise3(_t58, 0, _t220*_t221);
  const double _t223 = my_piecewise3(_t52, _t214, 0);
  const double _t224 = _t107*_t111;
  const double _t225 = my_piecewise3(_t50, 0, _t223*_t224);
  const double _t226 = (0.3e1 / 0.2e1)*_t222 + (0.3e1 / 0.2e1)*_t225;
  const double _t227 = -_t226;
  const double _t234 = _t222 + _t225;
  const double _t235 = -_t234;
  const double _t245 = -_t168;
  const double _t246 = -_t170 - _t172 - _t174 - _t176 - _t183 + _t245*_t31;
  const double _t252 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t253 = _t207*_t252;
  const double _t254 = (0.5e1 / 0.9e1)*_t2*_t25*_t26*tb - _t21*_t253;
  const double _t263 = (0.1e1 / (_t14));
  const double _t267 = (0.5e1 / 0.36e2)*_t28;
  const double _t271 = _t29*na;
  const double _t273 = _t29*nb;
  const double _t96 = -_hc0[4]*_t95;
  const double _t101 = _hc0[1]*_t100;
  const double _t102 = _t101 + _t96;
  const double _t105 = _hc0[1]*_t104;
  const double _t106 = _t105 + _t96;
  const double _t123 = _hc0[0]*_t122;
  const double _t124 = _t120*_t123;
  const double _t125 = -_t106*_t64*_t65*_t68 - _t124;
  const double _t126 = _t71 + 0.1e1;
  const double _t127 = _t126*_t85;
  const double _t128 = _t125*_t127;
  const double _t129 = _t84 + 0.1e1;
  const double _t130 = (0.1e1 / (_t129));
  const double _t131 = _t85 + 0.1e1;
  const double _t132 = _t125*_t74;
  const double _t133 = _t72*_t81;
  const double _t134 = (0.1e1 / (_t71 * _t71));
  const double _t135 = _t126*_t134;
  const double _t136 = _t133*_t135;
  const double _t137 = _t132*_t136;
  const double _t138 = _t13*_t137;
  const double _t141 = _hc1[4]*_t69;
  const double _t142 = _t141*_t76;
  const double _t146 = _t142*_t145;
  const double _t147 = (0.7e1 / 0.36e2)*_t76;
  const double _t149 = _hc1[0]*_t15*_t80;
  const double _t150 = _t148*_t149;
  const double _t151 = _t147*_t150;
  const double _t152 = _t13*_t146 + _t13*_t151;
  const double _t153 = -0.1e1 / 0.12e2*_hc1[0]*_t13*_t140*_t15*_t64*_t68*_t75*_t77*_t79 + _t152;
  const double _t154 = _t138 + _t153;
  const double _t155 = -_t154;
  const double _t156 = _t128 - 0.1e1 / 0.4e1*_t130*_t131*_t155*_t71;
  const double _t157 = -_t156;
  const double _t158 = 0.1e1 - _t86;
  const double _t159 = (0.1e1 / (_t158));
  const double _t160 = _t159*_t90;
  const double _t161 = _t157*_t160;
  const double _t164 = _t163*_t87;
  const double _t165 = _t119*_t164;
  const double _t166 = _t161 + _t165;
  const double _t167 = _t102 + _t166;
  const double _t189 = _hc2[1]*_t104 + _hc3[1]*_t99;
  const double _t190 = _t30*_t35;
  const double _t191 = _t189*_t190;
  const double _t194 = -_hc4[1]*_t193 - _hc4[4]*_t95 - _hc5[1]*_t95;
  const double _t196 = _t30*_t36;
  const double _t197 = _t177*_t196;
  const double _t198 = _t197*_t46;
  const double _t199 = _t195*_t198;
  const double _t200 = -0.4e1*_t194*_t31*_t36*_t46*na*nb + _t199*nb;
  const double _t201 = -0.4e1*_t184*_t30*_t31*_t36*na*nb + _t188*_t191 + _t200 - 0.4e1*_t30*_t31*_t36*_t46*nb;
  const double _t202 = -_t167 - _t201;
  const double _t203 = _hc6[0]*_t202;
  const double _t210 = _hc6[1]*_t92;
  const double _t211 = _t209*_t210;
  const double _t212 = _t203 + _t211;
  const double _t215 = _hc0[1]*_t214;
  const double _t216 = _t215 + _t96;
  const double _t218 = _hc0[1]*_t217;
  const double _t219 = _t218 + _t96;
  const double _t228 = _t123*_t227;
  const double _t229 = -_t219*_t64*_t65*_t68 - _t228;
  const double _t230 = _t127*_t229;
  const double _t231 = _t229*_t74;
  const double _t232 = _t136*_t231;
  const double _t233 = _t13*_t232;
  const double _t236 = -0.1e1 / 0.12e2*_hc1[0]*_t13*_t15*_t235*_t64*_t68*_t75*_t77*_t79 + _t152;
  const double _t237 = _t233 + _t236;
  const double _t238 = -_t237;
  const double _t239 = -0.1e1 / 0.4e1*_t130*_t131*_t238*_t71 + _t230;
  const double _t240 = -_t239;
  const double _t241 = _t160*_t240;
  const double _t242 = _t164*_t226;
  const double _t243 = _t241 + _t242;
  const double _t244 = _t216 + _t243;
  const double _t247 = _hc2[1]*_t217 + _hc3[1]*_t213;
  const double _t248 = _t190*_t247;
  const double _t249 = _t188*_t248 + _t200 - 0.4e1*_t246*_t30*_t31*_t36*na*nb - 0.4e1*_t30*_t31*_t36*_t46*na;
  const double _t250 = -_t244 - _t249;
  const double _t251 = _hc6[0]*_t250;
  const double _t255 = _t210*_t254;
  const double _t256 = _t251 + _t255;
  const double _t257 = _t159*_t62;
  const double _t258 = _hc1[0]*_t131;
  const double _t259 = _t130*_t3*_t78;
  const double _t260 = _t258*_t259;
  const double _t261 = _t257*_t260;
  const double _t262 = (0.1e1 / 0.48e2)*_t261;
  const double _t264 = (0.1e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t263*_t36*_t46*na*nb - _t262;
  const double _t265 = _hc6[0]*_t264 + _t262;
  const double _t266 = _t1*_t265;
  const double _t268 = (0.1e1 / 0.24e2)*_t261;
  const double _t269 = (0.2e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t263*_t36*_t46*na*nb - _t268;
  const double _t270 = _hc6[0]*_t269 - _t210*_t267 + _t268;
  const double _t272 = _t210*_t271;
  const double _t274 = _t210*_t273;
  const double dF_dna = _t1*(_t167 + _t212) + _t93;
  const double dF_dnb = _t1*(_t244 + _t256) + _t93;
  const double dF_dgaa = _t266;
  const double dF_dgab = _t1*_t270;
  const double dF_dgbb = _t266;
  const double dF_dta = _t1*_t272;
  const double dF_dtb = _t1*_t274;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t275 = (0.1e1 / 0.3e1)*_t94;
  const double _t277 = _t5*_t77;
  const double _t278 = (0.2e1 / 0.9e1)*_t277;
  const double _t280 = 0.2e1*_t31;
  const double _t281 = -_t280;
  const double _t282 = _t178*_t8;
  const double _t283 = _t281 + _t282;
  const double _t297 = _t168*_t177 - _t280;
  const double _t302 = _t120*_t122;
  const double _t304 = (0.1e1 / (_t110 * _t110));
  const double _t305 = (0.2e1 / 0.9e1)*_t304;
  const double _t306 = _t107*(_t108 * _t108);
  const double _t307 = my_piecewise3(_t52, _t283, 0);
  const double _t308 = my_piecewise3(_t50, 0, _t224*_t307 - _t305*_t306);
  const double _t309 = my_piecewise3(_t59, -_t283, 0);
  const double _t310 = (0.1e1 / (_t116 * _t116));
  const double _t311 = (0.2e1 / 0.9e1)*_t310;
  const double _t312 = _t113*(_t114 * _t114);
  const double _t313 = my_piecewise3(_t58, 0, _t221*_t309 - _t311*_t312);
  const double _t314 = (0.3e1 / 0.2e1)*_t308 + (0.3e1 / 0.2e1)*_t313;
  const double _t315 = -_t314;
  const double _t317 = pow(_t62, -0.5e1);
  const double _t318 = _t317*_t69;
  const double _t320 = -0.2e1*_t112 - 0.2e1*_t118;
  const double _t321 = _t120*_t320;
  const double _t335 = _t308 + _t313;
  const double _t336 = -_t335;
  const double _t355 = _t140*_t64;
  const double _t359 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t360 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t361 = _t16*_t360;
  const double _t362 = _t359*_t361;
  const double _t363 = (0.1e1 / 0.36e2)*_t362;
  const double _t365 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t366 = _t32*_t365;
  const double _t369 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t377 = (0.1e1 / 0.12e2)*_t32;
  const double _t378 = _t143*_t377;
  const double _t393 = _t119*_t139;
  const double _t405 = _t168*_t177;
  const double _t406 = 0.200e3*_t169*_t182;
  const double _t407 = 0.128e3*_t171*_t181;
  const double _t408 = 0.72e2*_t173*_t180;
  const double _t409 = 0.32e2*_t175*_t179;
  const double _t410 = _t37*_t38;
  const double _t411 = _t39*_t40;
  const double _t412 = _t41*_t42;
  const double _t413 = pow(_t1, -0.12e2);
  const double _t414 = _t43*_t44;
  const double _t415 = _t280 + 0.18e2*_t410 + 0.50e2*_t411 + 0.98e2*_t412 + 0.110e3*_t413*_t45 + 0.162e3*_t414;
  const double _t416 = -_t406 - _t407 - _t408 - _t409 + _t415;
  const double _t417 = -0.4e1*_t405 + _t416;
  const double _t419 = 0.16e2*na;
  const double _t421 = 0.8e1*nb;
  const double _t422 = _t31*_t421;
  const double _t423 = _t422*_t46;
  const double _t424 = (_t100 * _t100);
  const double _t425 = _t177*_t245;
  const double _t426 = _t280 + _t425;
  const double _t427 = (_t99 * _t99);
  const double _t430 = _t195*_t31;
  const double _t431 = _t430*nb;
  const double _t432 = _t184*_t431;
  const double _t433 = _t430*_t46;
  const double _t439 = (0.14e2 / 0.27e2)*_t148;
  const double _t440 = _t18*_t439;
  const double _t449 = (0.80e2 / 0.27e2)*_t206;
  const double _t450 = _t204*ta;
  const double _t451 = (POW_1_3(na) * POW_1_3(na));
  const double _t452 = _t206*_t21;
  const double _t453 = (0.200e3 / 0.81e2)*_t452;
  const double _t454 = (na * na * na * POW_1_3(na));
  const double _t455 = (0.1e1 / (_t24 * _t24 * _t24));
  const double _t456 = (0.640e3 / 0.81e2)*_t2*_t21*_t26*_t454*_t455 - _t449*_t450 - _t451*_t453;
  const double _t458 = (_t209 * _t209);
  const double _t464 = -_t67*_t89;
  const double _t466 = _t280 + 0.6e1*_t410 + 0.10e2*_t411 + 0.14e2*_t412 - 0.110e3*_t413*_t45 + 0.18e2*_t414;
  const double _t467 = -0.2e1*_t405 - 0.2e1*_t425 - _t466;
  const double _t469 = _t195*nb;
  const double _t470 = _t186*na;
  const double _t471 = _t186*nb;
  const double _t472 = _t185*na*nb;
  const double _t488 = _t122*_t227;
  const double _t492 = -0.2e1*_t222 - 0.2e1*_t225;
  const double _t495 = my_piecewise3(_t52, _t282, 0);
  const double _t496 = _t109*_t305;
  const double _t497 = my_piecewise3(_t50, 0, -_t223*_t496 + _t224*_t495);
  const double _t498 = my_piecewise3(_t59, -_t282, 0);
  const double _t499 = _t115*_t311;
  const double _t500 = my_piecewise3(_t58, 0, -_t220*_t499 + _t221*_t498);
  const double _t501 = (0.3e1 / 0.2e1)*_t497 + (0.3e1 / 0.2e1)*_t500;
  const double _t502 = -_t501;
  const double _t522 = _t497 + _t500;
  const double _t523 = -_t522;
  const double _t528 = _t13*_t145;
  const double _t563 = (0.640e3 / 0.81e2)*_t2*_t204*_t21*_t252*_t26*_t455 - _t208*tb - _t253*ta;
  const double _t567 = _t280 + _t282;
  const double _t572 = _t280 + _t405;
  const double _t577 = my_piecewise3(_t52, _t567, 0);
  const double _t578 = (_t223 * _t223);
  const double _t579 = _t107*_t305;
  const double _t580 = my_piecewise3(_t50, 0, _t224*_t577 - _t578*_t579);
  const double _t581 = (_t220 * _t220);
  const double _t582 = _t113*_t311;
  const double _t583 = my_piecewise3(_t59, -_t567, 0);
  const double _t584 = my_piecewise3(_t58, 0, _t221*_t583 - _t581*_t582);
  const double _t585 = (0.3e1 / 0.2e1)*_t580 + (0.3e1 / 0.2e1)*_t584;
  const double _t586 = -_t585;
  const double _t593 = _t580 + _t584;
  const double _t594 = -_t593;
  const double _t622 = _t406 + _t407 + _t408 + _t409 + _t415;
  const double _t623 = -0.4e1*_t425 + _t622;
  const double _t625 = (_t213 * _t213);
  const double _t626 = _t281 + _t425;
  const double _t627 = (_t214 * _t214);
  const double _t630 = _t246*_t431;
  const double _t634 = _t252*_t449;
  const double _t635 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t636 = (nb * nb * nb * POW_1_3(nb));
  const double _t637 = (0.640e3 / 0.81e2)*_t2*_t21*_t26*_t455*_t636 - _t453*_t635 - _t634*tb;
  const double _t639 = (_t254 * _t254);
  const double _t644 = _t46*na;
  const double _t672 = (0.1e1 / 0.18e2)*_t143;
  const double _t673 = M_CBRT3;
  const double _t676 = (0.1e1 / (M_PI));
  const double _t682 = (0.2e1 / 0.3e1)*nb;
  const double _t705 = (0.1e1 / 0.9e1)*_t143;
  const double _t708 = (0.4e1 / 0.3e1)*nb;
  const double _t714 = _t204*_t206;
  const double _t719 = _t644*nb;
  const double _t747 = _t206*_t252;
  const double _t749 = -0.5e1 / 0.9e1*_t2*_t25*_t26;
  const double _t750 = -_t207*_t22 - _t749;
  const double _t756 = _t253*na;
  const double _t759 = -_t207*_t23 - _t749;
  const double _t764 = (0.1e1 / (_t62));
  const double _t765 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t775 = (0.1e1 / (_t13));
  const double _t781 = pow(_t13, -0.3e1 / 0.2e1);
  const double _t799 = (0.1e1 / (_t765));
  const double _t800 = _t205*_t360*_t799;
  const double _t801 = (0.25e2 / 0.1296e4)*_t800;
  const double _t815 = (0.25e2 / 0.324e3)*_t800;
  const double _t819 = _t815*nb;
  const double _t821 = (na * na);
  const double _t822 = (0.25e2 / 0.81e2)*_t800;
  const double _t823 = _t821*_t822;
  const double _t826 = (nb * nb);
  const double _t827 = _t822*_t826;
  const double _t276 = -_hc0[4]*_t275;
  const double _t279 = _hc0[4]*_t278;
  const double _t284 = _hc0[1]*_t283;
  const double _t285 = (0.1e1 / 0.6e1)*_hc0[5];
  const double _t286 = -_t285*_t94;
  const double _t287 = _hc0[2]*_t100 + _t286;
  const double _t288 = _t100*_t287;
  const double _t289 = -_hc0[7]*_t95;
  const double _t290 = _hc0[5]*_t100 + _t289;
  const double _t291 = -_t290*_t95;
  const double _t292 = -_t102*_t70 - _t124;
  const double _t293 = (_t292 * _t292);
  const double _t294 = _hc0[7]*_t94;
  const double _t295 = -0.1e1 / 0.36e2*_t294;
  const double _t296 = _t104*_t285 + _t295;
  const double _t298 = _hc0[1]*_t297;
  const double _t299 = _hc0[2]*_t104 + _t286;
  const double _t300 = _t104*_t299;
  const double _t301 = _t279 + _t298 + _t300;
  const double _t303 = _t106*_t302;
  const double _t316 = _t123*_t315;
  const double _t319 = _hc0[0]*_t318;
  const double _t322 = _t319*_t321;
  const double _t323 = -0.2e1*_t303 - _t316 - _t322 + _t64*_t65*_t68*(_t12*_t2*_t296*_t4 - _t301);
  const double _t324 = (_t154 * _t154);
  const double _t325 = (0.1e1 / (_t129 * _t129));
  const double _t326 = _t131*_t71;
  const double _t327 = (0.1e1 / 0.4e1)*_t326;
  const double _t328 = _t325*_t327;
  const double _t329 = _t136*_t74;
  const double _t330 = _t13*_t329;
  const double _t331 = -_t153 - _t292*_t330;
  const double _t332 = (_t331 * _t331);
  const double _t333 = _t325*_t326;
  const double _t334 = (0.1e1 / 0.16e2)*_t333;
  const double _t337 = _t64*_t75;
  const double _t338 = _t133*_t337;
  const double _t339 = _t336*_t338;
  const double _t340 = _t293*_t329;
  const double _t341 = _t323*_t329;
  const double _t342 = _t293*_t74;
  const double _t343 = _hc1[0]*_t81;
  const double _t344 = (0.1e1 / 0.6e1)*_t343;
  const double _t345 = (_t126 * _t126);
  const double _t346 = (0.1e1 / (_t71 * _t71 * _t71));
  const double _t347 = _t345*_t346;
  const double _t348 = _t344*_t347;
  const double _t349 = _t342*_t348;
  const double _t350 = _t140*_t75;
  const double _t351 = _t121*_t350;
  const double _t352 = _t120*_t351;
  const double _t353 = _t133*_t352;
  const double _t354 = _t135*_t344;
  const double _t356 = _t125*_t355;
  const double _t357 = _t354*_t356;
  const double _t358 = _t13*_t357;
  const double _t364 = _hc1[4]*_t278 + _hc1[7]*_t363;
  const double _t367 = _t141*_t366;
  const double _t368 = _t147*_t367;
  const double _t370 = _t149*_t76;
  const double _t371 = _t369*_t370;
  const double _t372 = (0.35e2 / 0.54e2)*_t371;
  const double _t373 = _t13*_t368 + _t13*_t372 + (0.1e1 / 0.12e2)*_t364*_t83;
  const double _t374 = _t350*_t64;
  const double _t375 = _t150*_t374;
  const double _t376 = (0.7e1 / 0.18e2)*_t375;
  const double _t379 = _hc1[4]*_t70;
  const double _t380 = _t350*_t379;
  const double _t381 = _t378*_t380;
  const double _t382 = _t132*_t135;
  const double _t383 = _t141*_t378;
  const double _t384 = _t382*_t383;
  const double _t385 = _t150*_t382;
  const double _t386 = (0.7e1 / 0.18e2)*_t385;
  const double _t387 = -_t13*_t376 - _t13*_t381 + _t13*_t384 + _t13*_t386;
  const double _t388 = _t13*_t339 - _t13*_t340 - _t13*_t341 + _t13*_t349 + _t13*_t353 - _t358 + _t373 + _t387;
  const double _t389 = -0.1e1 / 0.2e1*_t125*_t126*_t130*_t131*_t155 + _t127*_t293 + _t127*_t323 - 0.1e1 / 0.4e1*_t130*_t131*_t388*_t71 + _t324*_t328 + _t332*_t334;
  const double _t390 = -_t389;
  const double _t391 = _t160*_t390;
  const double _t392 = _t164*_t314;
  const double _t394 = _t162*_t87;
  const double _t395 = _t394*_t62;
  const double _t396 = _t393*_t395;
  const double _t397 = _t159*_t163;
  const double _t398 = _t119*_t397;
  const double _t399 = _t157*_t398;
  const double _t400 = 0.2e1*_t399;
  const double _t401 = _t279 + _t284 + _t288 + _t291 + _t391 + _t392 + _t396 + _t400;
  const double _t402 = (0.1e1 / (_t158 * _t158));
  const double _t403 = (_t157 * _t157);
  const double _t404 = 0.16e2*_t198;
  const double _t418 = _t184*_t197;
  const double _t420 = _t418*_t419;
  const double _t428 = _hc2[1]*_t297 + _hc2[2]*_t424 + _hc3[1]*_t426 + _hc3[2]*_t427;
  const double _t429 = _t190*_t428;
  const double _t434 = _t194*_t35;
  const double _t435 = _t189*_t434;
  const double _t436 = _t433*_t435;
  const double _t437 = -_hc4[5]*_t193 - _hc4[7]*_t95;
  const double _t438 = -_hc4[2]*_t193 - _hc4[5]*_t95;
  const double _t441 = _hc4[1]*_t440 + _hc4[4]*_t278 + _hc5[1]*_t278 + _hc5[2]*_t363;
  const double _t442 = -_t193*_t438 - _t437*_t95 + _t441;
  const double _t443 = _t194*_t36;
  const double _t444 = _t177*_t443*_t46;
  const double _t445 = _t419*_t444;
  const double _t446 = -0.24e2*_t30*_t36*_t38*_t46*na*nb - 0.4e1*_t31*_t36*_t442*_t46*na*nb + _t445*nb;
  const double _t447 = 0.16e2*_t177*_t189*_t30*_t33*_t34*_t46*na*nb + 0.8e1*_t184*_t194*_t31*_t36*na*nb + 0.8e1*_t184*_t30*_t31*_t36*nb - _t188*_t429 - _t191*_t423 - _t191*_t432 + 0.8e1*_t194*_t31*_t36*_t46*nb + 0.4e1*_t30*_t31*_t36*_t417*na*nb - _t401 + _t402*_t403*_t63*_t67*_t88 - _t404*nb - _t420*nb - _t436*nb - _t446;
  const double _t448 = _hc6[0]*_t447;
  const double _t457 = _t210*_t456;
  const double _t459 = _hc6[2]*_t92;
  const double _t460 = _t458*_t459;
  const double _t461 = _hc6[1]*_t209;
  const double _t462 = _t202*_t461;
  const double _t463 = _t402*_t403;
  const double _t465 = _t448 + _t457 + _t460 + 0.2e1*_t462 + _t463*_t464;
  const double _t468 = _t197*_t246;
  const double _t473 = _t191*_t246;
  const double _t474 = _t184*_t248;
  const double _t475 = _hc2[2]*_t104;
  const double _t476 = _hc3[2]*_t99;
  const double _t477 = _hc2[1]*_t282 - _hc3[1]*_t282 + _t213*_t476 + _t217*_t475;
  const double _t478 = _t190*_t477;
  const double _t479 = _t247*_t434;
  const double _t480 = _hc0[1]*_t282;
  const double _t481 = _hc0[2]*_t214 + _t286;
  const double _t482 = _t100*_t481;
  const double _t483 = _t217*_t285 + _t295;
  const double _t484 = -_t12*_t2*_t4*_t483 + _t279;
  const double _t485 = _hc0[2]*_t217 + _t286;
  const double _t486 = _t104*_t485;
  const double _t487 = _t480 + _t486;
  const double _t489 = _t106*_t488;
  const double _t490 = _t122*_t219;
  const double _t491 = _t120*_t490;
  const double _t493 = _t319*_t492;
  const double _t494 = _t120*_t493;
  const double _t503 = _t123*_t502;
  const double _t504 = -_t489 - _t491 - _t494 - _t503 + _t64*_t65*_t68*(-_t484 - _t487);
  const double _t505 = _t130*_t155;
  const double _t506 = _t126*_t131;
  const double _t507 = _t505*_t506;
  const double _t508 = (0.1e1 / 0.4e1)*_t229;
  const double _t509 = _t130*_t238;
  const double _t510 = _t506*_t509;
  const double _t511 = (0.1e1 / 0.4e1)*_t125;
  const double _t512 = _t155*_t334;
  const double _t513 = _t155*_t328;
  const double _t514 = (0.7e1 / 0.36e2)*_t375;
  const double _t515 = _t235*_t337;
  const double _t516 = (0.7e1 / 0.36e2)*_t150;
  const double _t517 = _t515*_t516;
  const double _t518 = _t145*_t380;
  const double _t519 = _t379*_t75;
  const double _t520 = _t235*_t519;
  const double _t521 = _t145*_t520;
  const double _t524 = _t338*_t523;
  const double _t525 = _t329*_t504;
  const double _t526 = _t227*_t351;
  const double _t527 = _t133*_t526;
  const double _t529 = _t141*_t382;
  const double _t530 = _t135*_t231;
  const double _t531 = _t141*_t530;
  const double _t532 = _t13*_t516;
  const double _t533 = _t229*_t355;
  const double _t534 = _t136*_t533;
  const double _t535 = _t133*_t235;
  const double _t536 = _t13*_t535;
  const double _t537 = _t125*_t64;
  const double _t538 = _t135*_t537;
  const double _t539 = _t132*_t229;
  const double _t540 = _t348*_t539;
  const double _t541 = -_t13*_t514 - _t13*_t517 - _t13*_t518 - _t13*_t521 + _t13*_t524 - _t13*_t525 + _t13*_t527 - _t13*_t534 + _t13*_t540 - _t138*_t229 + _t373 + _t382*_t532 + _t528*_t529 + _t528*_t531 + _t530*_t532 - _t536*_t538;
  const double _t542 = _t130*_t327;
  const double _t543 = -_t127*_t504 - _t128*_t229 + _t237*_t513 - _t238*_t512 + _t507*_t508 + _t510*_t511 + _t541*_t542;
  const double _t544 = _t160*_t543;
  const double _t545 = _t164*_t501;
  const double _t546 = _t119*_t240;
  const double _t547 = _t397*_t546;
  const double _t548 = _t226*_t397;
  const double _t549 = _t157*_t548;
  const double _t550 = _t402*_t90;
  const double _t551 = _t157*_t239;
  const double _t552 = _t550*_t551;
  const double _t553 = _t234*_t395;
  const double _t554 = _t119*_t553;
  const double _t555 = _hc0[5]*_t214 + _t289;
  const double _t556 = _t279 - _t555*_t95;
  const double _t557 = _t480 + _t482 + _t544 + _t545 + _t547 + _t549 + _t552 + _t554 + _t556;
  const double _t558 = 0.8e1*_t177*_t189*_t30*_t33*_t34*_t46*na*nb + 0.8e1*_t177*_t247*_t30*_t33*_t34*_t46*na*nb + 0.4e1*_t184*_t194*_t31*_t36*na*nb + 0.4e1*_t184*_t30*_t31*_t36*na - _t188*_t435 - _t188*_t478 - _t188*_t479 - _t191*_t470 + 0.4e1*_t194*_t246*_t31*_t36*na*nb + 0.4e1*_t194*_t31*_t36*_t46*na + 0.4e1*_t194*_t31*_t36*_t46*nb - _t198*_t421 - _t199 + 0.4e1*_t246*_t30*_t31*_t36*nb - _t248*_t471 + 0.4e1*_t30*_t31*_t36*_t46 + 0.4e1*_t30*_t31*_t36*_t467*na*nb - _t418*_t469 - _t446 - _t468*_t469 - _t472*_t473 - _t472*_t474 - _t557;
  const double _t559 = _hc6[0]*_t558;
  const double _t560 = _t250*_t461;
  const double _t561 = _hc6[1]*_t254;
  const double _t562 = _t202*_t561;
  const double _t564 = _t210*_t563;
  const double _t565 = _t209*_t459;
  const double _t566 = _t254*_t565;
  const double _t568 = _hc0[1]*_t567;
  const double _t569 = _t214*_t481;
  const double _t570 = -_t216*_t70 - _t228;
  const double _t571 = (_t570 * _t570);
  const double _t573 = _hc0[1]*_t572;
  const double _t574 = _t217*_t485;
  const double _t575 = _t573 + _t574;
  const double _t576 = 0.2e1*_t490;
  const double _t587 = _t123*_t586;
  const double _t588 = _t227*_t493;
  const double _t589 = -_t227*_t576 - _t587 - _t588 + _t64*_t65*_t68*(-_t484 - _t575);
  const double _t590 = (_t237 * _t237);
  const double _t591 = -_t236 - _t330*_t570;
  const double _t592 = (_t591 * _t591);
  const double _t595 = _t338*_t594;
  const double _t596 = _t329*_t571;
  const double _t597 = _t329*_t589;
  const double _t598 = _t571*_t74;
  const double _t599 = _t348*_t598;
  const double _t600 = _t121*_t227*_t75;
  const double _t601 = _t535*_t600;
  const double _t602 = _t235*_t354;
  const double _t603 = _t229*_t64;
  const double _t604 = _t602*_t603;
  const double _t605 = _t150*_t515;
  const double _t606 = (0.7e1 / 0.18e2)*_t605;
  const double _t607 = _t378*_t520;
  const double _t608 = _t383*_t530;
  const double _t609 = _t150*_t530;
  const double _t610 = (0.7e1 / 0.18e2)*_t609;
  const double _t611 = -_t13*_t606 - _t13*_t607 + _t13*_t608 + _t13*_t610;
  const double _t612 = _t13*_t595 - _t13*_t596 - _t13*_t597 + _t13*_t599 + _t13*_t601 - _t13*_t604 + _t373 + _t611;
  const double _t613 = -0.1e1 / 0.2e1*_t126*_t130*_t131*_t229*_t238 + _t127*_t571 + _t127*_t589 - 0.1e1 / 0.4e1*_t130*_t131*_t612*_t71 + _t328*_t590 + _t334*_t592;
  const double _t614 = -_t613;
  const double _t615 = _t160*_t614;
  const double _t616 = _t164*_t585;
  const double _t617 = _t226*_t553;
  const double _t618 = 0.2e1*_t548;
  const double _t619 = _t240*_t618;
  const double _t620 = _t556 + _t568 + _t569 + _t615 + _t616 + _t617 + _t619;
  const double _t621 = (_t240 * _t240);
  const double _t624 = _t419*_t468;
  const double _t628 = _hc2[1]*_t572 + _hc2[2]*_t627 + _hc3[1]*_t626 + _hc3[2]*_t625;
  const double _t629 = _t190*_t628;
  const double _t631 = _t433*_t479;
  const double _t632 = 0.16e2*_t177*_t247*_t30*_t33*_t34*_t46*na*nb - _t188*_t629 + 0.8e1*_t194*_t246*_t31*_t36*na*nb + 0.8e1*_t194*_t31*_t36*_t46*na + 0.8e1*_t246*_t30*_t31*_t36*na - _t248*_t433 - _t248*_t630 + 0.4e1*_t30*_t31*_t36*_t623*na*nb + _t402*_t621*_t63*_t67*_t88 - _t404*na - _t446 - _t620 - _t624*nb - _t631*nb;
  const double _t633 = _hc6[0]*_t632;
  const double _t638 = _t210*_t637;
  const double _t640 = _t459*_t639;
  const double _t641 = 0.2e1*_t561;
  const double _t642 = _t402*_t621;
  const double _t643 = _t250*_t641 + _t464*_t642 + _t633 + _t638 + _t640;
  const double _t645 = _hc4[1]*_t17;
  const double _t646 = _t263*_t645;
  const double _t647 = _t148*_t646;
  const double _t648 = _t35*_t647;
  const double _t649 = _t189*_t648;
  const double _t650 = _t644*_t649;
  const double _t651 = (0.1e1 / 0.3e1)*_t650;
  const double _t652 = _t130*_t506;
  const double _t653 = _hc1[0]*_t82;
  const double _t654 = _t652*_t653;
  const double _t655 = _t125*_t654;
  const double _t656 = (0.1e1 / 0.48e2)*_t655;
  const double _t657 = _t146 + _t151;
  const double _t658 = -0.1e1 / 0.12e2*_hc1[0]*_t140*_t15*_t64*_t68*_t75*_t77*_t79 + _t137 + _t657;
  const double _t659 = -_t658;
  const double _t660 = (0.5e1 / 0.192e3)*_t155;
  const double _t661 = _t325*_t74;
  const double _t662 = _t258*_t81;
  const double _t663 = _t661*_t662;
  const double _t664 = _t542*_t659 + _t656 - _t660*_t663;
  const double _t665 = _t160*_t664;
  const double _t666 = _t159*_t260;
  const double _t667 = _t119*_t666;
  const double _t668 = _t260*_t62;
  const double _t669 = _t157*_t402;
  const double _t670 = _t668*_t669;
  const double _t671 = _t665 + (0.1e1 / 0.48e2)*_t667 - 0.1e1 / 0.48e2*_t670;
  const double _t674 = _hc4[2]*_t26*_t673;
  const double _t675 = _t672*_t674;
  const double _t677 = _hc4[5]*_t263;
  const double _t678 = _t676*_t677;
  const double _t679 = _t359*_t678;
  const double _t680 = _t646*_t77;
  const double _t681 = -_t144*_t679 - _t675 - 0.1e1 / 0.9e1*_t680;
  const double _t683 = _t36*_t369*_t646;
  const double _t684 = _t644*_t683;
  const double _t685 = -0.4e1*_t31*_t36*_t46*_t681*na*nb + _t682*_t684;
  const double _t686 = (0.1e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t184*_t263*_t36*na*nb + (0.1e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t263*_t36*_t46*nb - _t651*nb - _t671 - _t685;
  const double _t687 = _hc6[0]*_t686;
  const double _t688 = _t264*_t461;
  const double _t689 = _t671 + _t687 + _t688;
  const double _t690 = _t1*_t689 + _t265;
  const double _t691 = (0.1e1 / 0.24e2)*_t655;
  const double _t692 = _t132*_t354;
  const double _t693 = _t142*_t143;
  const double _t694 = _t377*_t693;
  const double _t695 = _t150*_t76;
  const double _t696 = (0.7e1 / 0.18e2)*_t695;
  const double _t697 = _t694 + _t696;
  const double _t698 = -0.1e1 / 0.6e1*_hc1[0]*_t140*_t15*_t64*_t68*_t75*_t77*_t79 + _t692 + _t697;
  const double _t699 = -_t698;
  const double _t700 = (0.5e1 / 0.96e2)*_t663;
  const double _t701 = -_t155*_t700 + _t542*_t699 + _t691;
  const double _t702 = _t160*_t701;
  const double _t703 = (0.1e1 / 0.24e2)*_t667 - 0.1e1 / 0.24e2*_t670;
  const double _t704 = _t702 + _t703;
  const double _t706 = _t674*_t705;
  const double _t707 = -_t377*_t679 - 0.2e1 / 0.9e1*_t680 - _t706;
  const double _t709 = -0.4e1*_t31*_t36*_t46*_t707*na*nb + _t684*_t708;
  const double _t710 = (0.2e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t184*_t263*_t36*na*nb + (0.2e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t263*_t36*_t46*nb - _t650*_t682 - _t704 - _t709;
  const double _t711 = _hc6[0]*_t710;
  const double _t712 = _t269*_t461;
  const double _t713 = _hc6[1]*_t267;
  const double _t715 = (0.10e2 / 0.27e2)*_t210;
  const double _t716 = -_t202*_t713 - _t267*_t565 + _t704 + _t711 + _t712 + _t714*_t715;
  const double _t717 = _t247*_t648;
  const double _t718 = (0.1e1 / 0.3e1)*_t717;
  const double _t720 = _t229*_t654;
  const double _t721 = -0.1e1 / 0.12e2*_hc1[0]*_t15*_t235*_t64*_t68*_t75*_t77*_t79 + _t232 + _t657;
  const double _t722 = -_t721;
  const double _t723 = (0.5e1 / 0.192e3)*_t663;
  const double _t724 = -_t238*_t723 + _t542*_t722 + (0.1e1 / 0.48e2)*_t720;
  const double _t725 = _t160*_t724;
  const double _t726 = _t226*_t666;
  const double _t727 = _t402*_t668;
  const double _t728 = _t240*_t727;
  const double _t729 = _t725 + (0.1e1 / 0.48e2)*_t726 - 0.1e1 / 0.48e2*_t728;
  const double _t730 = (0.1e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t246*_t263*_t36*na*nb + (0.1e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t263*_t36*_t46*na - _t685 - _t718*_t719 - _t729;
  const double _t731 = _hc6[0]*_t730;
  const double _t732 = _t264*_t561;
  const double _t733 = _t729 + _t731 + _t732;
  const double _t734 = _t1*_t733 + _t265;
  const double _t735 = _t644*_t717;
  const double _t736 = _t231*_t354;
  const double _t737 = -0.1e1 / 0.6e1*_hc1[0]*_t15*_t235*_t64*_t68*_t75*_t77*_t79 + _t697 + _t736;
  const double _t738 = -_t737;
  const double _t739 = -_t238*_t700 + _t542*_t738 + (0.1e1 / 0.24e2)*_t720;
  const double _t740 = _t160*_t739;
  const double _t741 = (0.1e1 / 0.24e2)*_t726 - 0.1e1 / 0.24e2*_t728;
  const double _t742 = _t740 + _t741;
  const double _t743 = (0.2e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t246*_t263*_t36*na*nb + (0.2e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t263*_t36*_t46*na - _t682*_t735 - _t709 - _t742;
  const double _t744 = _hc6[0]*_t743;
  const double _t745 = _t269*_t561;
  const double _t746 = _t254*_t459;
  const double _t748 = -_t250*_t713 - _t267*_t746 + _t715*_t747 + _t742 + _t744 + _t745;
  const double _t751 = _t210*_t750;
  const double _t752 = _hc6[1]*_t202;
  const double _t753 = _t271*_t565 + _t271*_t752 + _t751;
  const double _t754 = _t210*nb;
  const double _t755 = -_t208*_t754 + _t273*_t565 + _t273*_t752;
  const double _t757 = _hc6[1]*_t250;
  const double _t758 = -_t210*_t756 + _t271*_t746 + _t271*_t757;
  const double _t760 = _t210*_t759;
  const double _t761 = _t273*_t746 + _t273*_t757 + _t760;
  const double _t762 = (_t131 * _t131);
  const double _t763 = _t402*_t762;
  const double _t766 = ((_hc1[0]) * (_hc1[0]));
  const double _t767 = _t365*_t673*_t766;
  const double _t768 = _t325*_t68*_t765*_t767;
  const double _t769 = _t764*_t768;
  const double _t770 = _t763*_t769;
  const double _t771 = (0.1e1 / 0.768e3)*_t770;
  const double _t772 = (0.5e1 / 0.768e3)*_t85 + 0.5e1 / 0.768e3;
  const double _t773 = _t75*_t769;
  const double _t774 = _t159*_t773;
  const double _t776 = _t365*_t674;
  const double _t777 = _t775*_t776;
  const double _t778 = (0.1e1 / 0.12e2)*_t777;
  const double _t779 = _t36*_t644;
  const double _t780 = _t778*_t779;
  const double _t782 = _t645*_t781;
  const double _t783 = _t148*_t782;
  const double _t784 = (0.1e1 / 0.6e1)*_t36;
  const double _t785 = _t644*_t784;
  const double _t786 = _t783*_t785;
  const double _t787 = _t771 + _t772*_t774 + _t780*nb - _t786*nb;
  const double _t788 = _hc6[0]*_t787 - _t771 - _t772*_t774;
  const double _t789 = _t1*_t788;
  const double _t790 = (0.1e1 / 0.384e3)*_t770;
  const double _t791 = (0.5e1 / 0.384e3)*_t85 + 0.5e1 / 0.384e3;
  const double _t792 = _t777*_t785;
  const double _t793 = _t36*_t783;
  const double _t794 = _t644*_t793;
  const double _t795 = (0.1e1 / 0.3e1)*_t794;
  const double _t796 = _t774*_t791 + _t790 + _t792*nb - _t795*nb;
  const double _t797 = _hc6[0]*_t796 - _t264*_t713 - _t774*_t791 - _t790;
  const double _t798 = _t1*_t797;
  const double _t802 = (0.1e1 / 0.192e3)*_t770;
  const double _t803 = _hc6[1]*_t28;
  const double _t804 = (0.5e1 / 0.18e2)*_t803;
  const double _t805 = (0.5e1 / 0.192e3)*_t85 + 0.5e1 / 0.192e3;
  const double _t806 = (0.1e1 / 0.3e1)*_t779;
  const double _t807 = _t777*_t806;
  const double _t808 = -_t682*_t794 + _t774*_t805 + _t802 + _t807*nb;
  const double _t809 = _hc6[0]*_t808 - _t269*_t804 + _t459*_t801 - _t774*_t805 - _t802;
  const double _t810 = _hc6[1]*_t264;
  const double _t811 = _t271*_t810;
  const double _t812 = _t1*_t811;
  const double _t813 = _t273*_t810;
  const double _t814 = _t1*_t813;
  const double _t816 = _t459*na;
  const double _t817 = _hc6[1]*_t269;
  const double _t818 = _t271*_t817 - _t815*_t816;
  const double _t820 = _t273*_t817 - _t459*_t819;
  const double _t824 = _t459*_t823;
  const double _t825 = _t816*_t822*nb;
  const double _t828 = _t459*_t827;
  const double d2F_dna2 = _t1*(_t401 + _t465) + 0.2e1*_t101 + 0.2e1*_t161 + 0.2e1*_t165 + 0.2e1*_t203 + 0.2e1*_t211 + _t276;
  const double d2F_dna_dnb = _t1*(_t557 + _t559 + _t560 + _t562 + _t564 + _t566) + _t101 + _t166 + _t212 + _t215 + _t243 + _t256 + _t276;
  const double d2F_dnb2 = _t1*(_t620 + _t643) + 0.2e1*_t215 + 0.2e1*_t241 + 0.2e1*_t242 + 0.2e1*_t251 + 0.2e1*_t255 + _t276;
  const double d2F_dna_dgaa = _t690;
  const double d2F_dna_dgab = _t1*_t716 + _t270;
  const double d2F_dna_dgbb = _t690;
  const double d2F_dnb_dgaa = _t734;
  const double d2F_dnb_dgab = _t1*_t748 + _t270;
  const double d2F_dnb_dgbb = _t734;
  const double d2F_dna_dta = _t1*_t753 + _t272;
  const double d2F_dna_dtb = _t1*_t755 + _t274;
  const double d2F_dnb_dta = _t1*_t758 + _t272;
  const double d2F_dnb_dtb = _t1*_t761 + _t274;
  const double d2F_dgaa2 = _t789;
  const double d2F_dgaa_dgab = _t798;
  const double d2F_dgaa_dgbb = _t789;
  const double d2F_dgab2 = _t1*_t809;
  const double d2F_dgab_dgbb = _t798;
  const double d2F_dgbb2 = _t789;
  const double d2F_dgaa_dta = _t812;
  const double d2F_dgaa_dtb = _t814;
  const double d2F_dgab_dta = _t1*_t818;
  const double d2F_dgab_dtb = _t1*_t820;
  const double d2F_dgbb_dta = _t812;
  const double d2F_dgbb_dtb = _t814;
  const double d2F_dta2 = _t1*_t824;
  const double d2F_dta_dtb = _t1*_t825;
  const double d2F_dtb2 = _t1*_t828;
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
  const double _t830 = _t12*_t6;
  const double _t831 = _t89*(0.3e1*_t66 - 0.3e1);
  const double _t832 = 0.48e2*nb;
  const double _t833 = _t169*_t413;
  const double _t834 = 0.3300e4*_t833;
  const double _t835 = _t171*_t44;
  const double _t836 = 0.2448e4*_t835;
  const double _t837 = _t173*_t42;
  const double _t838 = 0.1092e4*_t837;
  const double _t839 = _t175*_t40;
  const double _t840 = 0.360e3*_t839;
  const double _t841 = _t179*_t37;
  const double _t842 = _t180*_t39;
  const double _t843 = 0.1320e4*_t45/pow(_t1, 0.13e2);
  const double _t844 = _t181*_t41;
  const double _t845 = _t182*_t43;
  const double _t846 = 0.12e2*_t177 + 0.168e3*_t841 + 0.660e3*_t842 + _t843 + 0.1680e4*_t844 + 0.3420e4*_t845;
  const double _t847 = 0.24e2*na;
  const double _t848 = _t847*nb;
  const double _t850 = _t832*na;
  const double _t852 = _t31*nb;
  const double _t853 = 0.12e2*_t852;
  const double _t854 = _t46*_t853;
  const double _t855 = 0.24e2*_t852;
  const double _t858 = 0.6e1*_t177;
  const double _t859 = 0.6e1*na - 0.6e1*nb;
  const double _t860 = -_t38*_t859;
  const double _t861 = _t858 + _t860;
  const double _t862 = -_t38*_t859;
  const double _t863 = 0.4e1*na - 0.4e1*nb;
  const double _t864 = -_t177*_t863;
  const double _t865 = -_t863;
  const double _t866 = _t177*_t865;
  const double _t868 = _t195 - 0.8e1*nb;
  const double _t869 = -_t177*_t868 + _t416;
  const double _t870 = _t853*na;
  const double _t871 = _t854*na;
  const double _t876 = 0.72e2*na*nb;
  const double _t877 = _t38*_t46;
  const double _t879 = _t439*_t5;
  const double _t882 = -_t858;
  const double _t883 = 0.6e1*_t38;
  const double _t884 = _t8*_t883;
  const double _t885 = _t882 + _t884;
  const double _t886 = -_t885;
  const double _t893 = (0.4e1 / 0.9e1)*_t277;
  const double _t912 = (0.1e1 / 0.27e2)*_t277;
  const double _t917 = (0.1e1 / 0.6e1)*_t104;
  const double _t920 = _t318*_t321;
  const double _t923 = (0.8e1 / 0.27e2)/(_t110 * _t110 * _t110);
  const double _t924 = _t107*_t923;
  const double _t925 = _t109*_t304;
  const double _t926 = my_piecewise3(_t50, 0, (_t108 * _t108 * _t108)*_t924 + _t224*my_piecewise3(_t52, _t886, 0) - 0.2e1 / 0.3e1*_t307*_t925);
  const double _t927 = (0.8e1 / 0.27e2)/(_t116 * _t116 * _t116);
  const double _t928 = _t113*_t927;
  const double _t929 = _t115*_t310;
  const double _t930 = my_piecewise3(_t58, 0, (_t114 * _t114 * _t114)*_t928 + _t221*my_piecewise3(_t59, _t885, 0) - 0.2e1 / 0.3e1*_t309*_t929);
  const double _t931 = (0.3e1 / 0.2e1)*_t926 + (0.3e1 / 0.2e1)*_t930;
  const double _t936 = (0.1e1 / 0.6e1)*_t32;
  const double _t937 = _t143*_t936;
  const double _t957 = _t13*_t32;
  const double _t958 = _t143*_t957;
  const double _t959 = (0.1e1 / 0.8e1)*_t958;
  const double _t960 = (0.7e1 / 0.12e2)*_t13;
  const double _t963 = _t13*_t74;
  const double _t978 = _t13*_t355;
  const double _t981 = _t13*_t336;
  const double _t983 = _t121*_t13;
  const double _t984 = _t120*_t983;
  const double _t985 = (0.1e1 / 0.216e3)*_t362;
  const double _t986 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t987 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1006 = _t206*_t451;
  const double _t1007 = (0.400e3 / 0.243e3)*_t452;
  const double _t1008 = (0.5120e4 / 0.81e2)*_t21*_t27/(_t24 * _t24 * _t24 * _t24);
  const double _t1013 = (0.160e3 / 0.27e2)*_t206;
  const double _t1014 = (0.400e3 / 0.81e2)*_t452;
  const double _t1015 = 0.16e2*nb;
  const double _t1017 = 0.144e3*_t835;
  const double _t1018 = 0.84e2*_t837;
  const double _t1019 = 0.40e2*_t839;
  const double _t1020 = 0.1100e4*_t833;
  const double _t1021 = 0.4e1*_t177;
  const double _t1022 = _t1021 + 0.24e2*_t841 + 0.60e2*_t842 - _t843 + 0.112e3*_t844 + 0.180e3*_t845;
  const double _t1024 = _t419*nb;
  const double _t1026 = 0.32e2*_t187;
  const double _t1027 = _t178 + _t860;
  const double _t1028 = _t1021*_t8;
  const double _t1032 = _t431*(_t177*_t865 - _t466 - _t864);
  const double _t1033 = _t433*nb;
  const double _t1035 = -_t178 + _t884;
  const double _t1036 = -_t1035;
  const double _t1067 = _t318*_t492;
  const double _t1069 = 0.2e1*_t120;
  const double _t1070 = 0.2e1*_t502;
  const double _t1071 = -0.5e1 / 0.2e1*_t222 - 0.5e1 / 0.2e1*_t225;
  const double _t1072 = (0.4e1 / 0.9e1)*_t495;
  const double _t1073 = my_piecewise3(_t50, 0, -_t1072*_t925 + _t223*_t306*_t923 - _t223*_t307*_t579 + _t224*my_piecewise3(_t52, _t1036, 0));
  const double _t1074 = (0.4e1 / 0.9e1)*_t498;
  const double _t1075 = my_piecewise3(_t58, 0, -_t1074*_t929 - _t220*_t309*_t582 + _t220*_t312*_t927 + _t221*my_piecewise3(_t59, _t1035, 0));
  const double _t1076 = (0.3e1 / 0.2e1)*_t1073 + (0.3e1 / 0.2e1)*_t1075;
  const double _t1096 = (0.7e1 / 0.18e2)*_t13;
  const double _t1097 = (0.7e1 / 0.36e2)*_t13;
  const double _t1103 = _t13*_t523;
  const double _t1111 = (0.1e1 / 0.2e1)*_t222 + (0.1e1 / 0.2e1)*_t225;
  const double _t1116 = 0.2e1*_t501;
  const double _t1117 = _t119*_t234;
  const double _t1123 = (0.200e3 / 0.81e2)*_t1006;
  const double _t1124 = _t27*_t455;
  const double _t1125 = (0.640e3 / 0.81e2)*_t1124;
  const double _t1126 = _t1125*_t454;
  const double _t1127 = (0.1280e4 / 0.81e2)*_t1124*_t252;
  const double _t1128 = (0.3200e4 / 0.243e3)*_t1124*_t21;
  const double _t1133 = _t204*tb;
  const double _t1134 = _t206*(-0.40e2 / 0.27e2*_t19 - 0.40e2 / 0.27e2*_t20 + (0.10e2 / 0.27e2)*gab);
  const double _t1136 = _t209*_t254;
  const double _t1142 = _t177*_t868 + _t622;
  const double _t1154 = -0.2e1*_t580 - 0.2e1*_t584;
  const double _t1156 = _t178 + _t884;
  const double _t1157 = _t107*_t223*_t304;
  const double _t1158 = my_piecewise3(_t50, 0, -_t1072*_t1157 + _t109*_t578*_t923 + _t224*my_piecewise3(_t52, -_t1156, 0) - _t496*_t577);
  const double _t1159 = _t113*_t220*_t310;
  const double _t1160 = my_piecewise3(_t58, 0, -_t1074*_t1159 + _t115*_t581*_t927 + _t221*my_piecewise3(_t59, _t1156, 0) - _t499*_t583);
  const double _t1161 = (0.3e1 / 0.2e1)*_t1158 + (0.3e1 / 0.2e1)*_t1160;
  const double _t1169 = _t13*_t594;
  const double _t1170 = _t121*_t227;
  const double _t1174 = _t226*_t234;
  const double _t1179 = _t206*_t635;
  const double _t1180 = (0.200e3 / 0.81e2)*_t1179;
  const double _t1181 = _t1125*_t636;
  const double _t1187 = 0.48e2*na;
  const double _t1188 = _t31*_t847;
  const double _t1189 = _t860 + _t882;
  const double _t1190 = _t858 + _t884;
  const double _t1191 = -_t1190;
  const double _t1195 = my_piecewise3(_t50, 0, -0.2e1 / 0.3e1*_t1157*_t577 + (_t223 * _t223 * _t223)*_t924 + _t224*my_piecewise3(_t52, _t1191, 0));
  const double _t1196 = my_piecewise3(_t58, 0, -0.2e1 / 0.3e1*_t1159*_t583 + (_t220 * _t220 * _t220)*_t928 + _t221*my_piecewise3(_t59, _t1190, 0));
  const double _t1197 = (0.3e1 / 0.2e1)*_t1195 + (0.3e1 / 0.2e1)*_t1196;
  const double _t1209 = _t13*_t235;
  const double _t1210 = _t1209*_t64;
  const double _t1215 = _t46*_t682;
  const double _t1217 = (0.1e1 / 0.3e1)*_t719;
  const double _t1218 = _t184*_t187;
  const double _t1240 = _t17*_t77;
  const double _t1241 = (0.1e1 / 0.9e1)*_t1240;
  const double _t1242 = _t1241*_t263;
  const double _t1243 = _t26*_t673;
  const double _t1244 = _t1243*_t672;
  const double _t1245 = _t263*_t359*_t676;
  const double _t1246 = _t1245*_t144;
  const double _t1247 = _t1024*_t177*_t46;
  const double _t1249 = _t46*_t708;
  const double _t1254 = (0.20e2 / 0.27e2)*_t714;
  const double _t1255 = (0.5e1 / 0.18e2)*_t28;
  const double _t1263 = _t644*_t682;
  const double _t1268 = (0.2e1 / 0.9e1)*_t1240;
  const double _t1269 = _t1268*_t263;
  const double _t1270 = _t1243*_t705;
  const double _t1271 = _t1245*_t377;
  const double _t1273 = (0.160e3 / 0.81e2)*_t1124;
  const double _t1279 = _t46*nb;
  const double _t1280 = _t187*_t246;
  const double _t1310 = (0.10e2 / 0.27e2)*_t714;
  const double _t1311 = (0.10e2 / 0.27e2)*_t747;
  const double _t1326 = (0.20e2 / 0.27e2)*_t747;
  const double _t1331 = (0.10e2 / 0.9e1)*_t28;
  const double _t1332 = _t1331*na;
  const double _t1334 = (0.440e3 / 0.81e2)*_t206;
  const double _t1335 = -0.10e2 / 0.9e1*_t2*_t25*_t26;
  const double _t1339 = _t204*_t449;
  const double _t1340 = _t1331*nb;
  const double _t1341 = _t1339*nb;
  const double _t1344 = _t208*nb;
  const double _t1346 = _t634*na;
  const double _t1350 = (0.1e1 / 0.512e3)*_t112 + (0.1e1 / 0.512e3)*_t118;
  const double _t1361 = (0.1e1 / (_t67 * _t67));
  const double _t1362 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1389 = (0.1e1 / 0.256e3)*_t112 + (0.1e1 / 0.256e3)*_t118;
  const double _t1402 = _t360*_t455*_t799;
  const double _t1408 = (0.1e1 / 0.128e3)*_t112 + (0.1e1 / 0.128e3)*_t118;
  const double _t1418 = (0.1e1 / 0.512e3)*_t222 + (0.1e1 / 0.512e3)*_t225;
  const double _t1436 = (0.1e1 / 0.256e3)*_t222 + (0.1e1 / 0.256e3)*_t225;
  const double _t1444 = (0.1e1 / 0.128e3)*_t222 + (0.1e1 / 0.128e3)*_t225;
  const double _t1455 = _t815*na;
  const double _t1464 = _t187*_t822;
  const double _t829 = (0.2e1 / 0.3e1)*_hc0[4]*_t277;
  const double _t849 = _t197*_t417;
  const double _t851 = _t177*_t184*_t443;
  const double _t856 = _t184*_t191;
  const double _t857 = _t435*_t855;
  const double _t867 = _t188*_t190;
  const double _t872 = (0.1e1 / 0.27e2)*_hc4[5];
  const double _t873 = _t35*(_t192*((0.4e1 / 0.81e2)*_hc4[2]*_t192 + _t872*_t94) + _t441 + _t94*((0.1e1 / 0.36e2)*_hc4[7]*_t94 + _t192*_t872));
  const double _t874 = _t189*_t873;
  const double _t875 = _t428*_t434;
  const double _t878 = _t191*_t877;
  const double _t880 = _hc0[4]*_t879;
  const double _t881 = -_t880;
  const double _t887 = _hc0[5]*_t278;
  const double _t888 = -_hc0[8]*_t95;
  const double _t889 = _hc0[6]*_t100 + _t888;
  const double _t890 = -_hc0[6]*_t95;
  const double _t891 = _hc0[7]*_t278;
  const double _t892 = -_hc0[9]*_t95;
  const double _t894 = (_t292 * _t292 * _t292);
  const double _t895 = (0.1e1 / (_t129 * _t129 * _t129));
  const double _t896 = _hc0[4]*_t893;
  const double _t897 = -0.1e1 / 0.18e2*_t294;
  const double _t898 = _hc0[5]*_t104;
  const double _t899 = -0.4e1*_t303 - 0.2e1*_t316 - 0.2e1*_t322 + _t64*_t65*_t68*(_t12*_t2*_t4*(_t897 + (0.1e1 / 0.3e1)*_t898) - 0.2e1*_t298 - 0.2e1*_t300 - _t896);
  const double _t900 = _t325*_t506;
  const double _t901 = _t125*_t900;
  const double _t902 = _t13*_t692;
  const double _t903 = _t13*_t694 + _t13*_t696;
  const double _t904 = -_t13*_t344*_t374 + _t902 + _t903;
  const double _t905 = _t327*_t895;
  const double _t906 = _t324*_t905;
  const double _t907 = _t326*_t895;
  const double _t908 = (0.1e1 / 0.16e2)*_t332;
  const double _t909 = _t907*_t908;
  const double _t910 = -_t296*_t94 + _t301;
  const double _t911 = -0.2e1 / 0.27e2*_hc0[7]*_t12*_t2*_t4;
  const double _t913 = _hc0[7]*_t912;
  const double _t914 = -0.1e1 / 0.216e3*_hc0[9]*_t12*_t2*_t4;
  const double _t915 = (0.1e1 / 0.36e2)*_hc0[8];
  const double _t916 = _hc0[6]*_t104;
  const double _t918 = -0.1e1 / 0.36e2*_hc0[8]*_t12*_t2*_t4;
  const double _t919 = _t106*_t122;
  const double _t921 = _t120*_t319;
  const double _t922 = _t319*_t320;
  const double _t932 = _hc0[0]*_t69/pow(_t62, 0.6e1);
  const double _t933 = _t321*_t932;
  const double _t934 = -0.3e1*_t106*_t920 + _t123*_t931 - 0.3e1*_t302*_t910 - 0.3e1*_t315*_t919 - 0.2e1*_t315*_t922 + _t64*_t65*_t68*(-_hc0[1]*_t861 - _t104*(_hc0[2]*_t297 + _t104*(_hc0[3]*_t104 + _t890) + _t887 + _t94*(-0.1e1 / 0.6e1*_t916 - _t918)) + _t12*_t2*_t4*(_t285*_t297 + _t913 + _t917*(_t888 + _t916) + _t94*(-_t104*_t915 - _t914)) + _t2*_t4*_t77*(-0.4e1 / 0.9e1*_t898 - _t911) - 0.2e1*_t297*_t299 - _t881) - _t921*(-0.2e1*_t308 - 0.2e1*_t313) - _t933*(-0.5e1 / 0.2e1*_t112 - 0.5e1 / 0.2e1*_t118);
  const double _t935 = (0.7e1 / 0.9e1)*_t375;
  const double _t938 = _t380*_t937;
  const double _t939 = _t337*_t344;
  const double _t940 = _t336*_t939;
  const double _t941 = _t342*_t354;
  const double _t942 = _t354*_t74;
  const double _t943 = _t323*_t942;
  const double _t944 = (0.1e1 / 0.3e1)*_t343;
  const double _t945 = _t347*_t944;
  const double _t946 = _t342*_t945;
  const double _t947 = _t344*_t352;
  const double _t948 = _t529*_t937;
  const double _t949 = (0.7e1 / 0.9e1)*_t385;
  const double _t950 = _t135*_t944;
  const double _t951 = _t356*_t950;
  const double _t952 = (0.1e1 / 0.6e1)*_t364;
  const double _t953 = (0.7e1 / 0.18e2)*_t142*_t366;
  const double _t954 = (0.35e2 / 0.27e2)*_t371;
  const double _t955 = _t13*_t953 + _t13*_t954 + _t83*_t952;
  const double _t956 = _t336*_t519;
  const double _t961 = _t150*_t337;
  const double _t962 = _t960*_t961;
  const double _t964 = (_t126 * _t126 * _t126)/(_t71 * _t71 * _t71 * _t71);
  const double _t965 = (0.1e1 / 0.2e1)*_t343*_t964;
  const double _t966 = _t342*_t347;
  const double _t967 = (0.1e1 / 0.4e1)*_t141*_t958;
  const double _t968 = _t364*_t81;
  const double _t969 = _t135*_t963*_t968;
  const double _t970 = _hc1[4]*_t350;
  const double _t971 = _t302*_t970;
  const double _t972 = _t13*_t150;
  const double _t973 = (0.7e1 / 0.6e1)*_t972;
  const double _t974 = _t150*_t960;
  const double _t975 = _t367*_t382;
  const double _t976 = _t13*_t149*_t369;
  const double _t977 = _t382*_t976;
  const double _t979 = _t135*_t343;
  const double _t980 = (0.1e1 / 0.4e1)*_t979;
  const double _t982 = _t64*_t979;
  const double _t988 = -0.1e1 / 0.12e2*_t13*_t15*_t68*_t74*_t75*_t77*_t79*(-_hc1[4]*_t879 - 0.2e1 / 0.27e2*_hc1[7]*_t143*_t361 + _t12*_t2*_t4*(-_hc1[7]*_t912 - _hc1[9]*_t985)) + (0.455e3 / 0.162e3)*_t13*_t370*_t987 + (0.35e2 / 0.36e2)*_t142*_t957*_t986 + _t148*_t15*_t364*_t76*_t80*_t960;
  const double _t989 = _t157*_t550;
  const double _t990 = _t393*_t394;
  const double _t991 = _t119*_t395;
  const double _t992 = (0.1e1 / 0.2e1)*_t326;
  const double _t993 = (0.1e1 / (_t158 * _t158 * _t158));
  const double _t994 = _t90*_t993;
  const double _t995 = _t403*_t994;
  const double _t996 = _t163*_t463;
  const double _t997 = _t156*_t550;
  const double _t998 = _t139*_t395;
  const double _t999 = _t314*_t397;
  const double _t1000 = 0.3e1*_t157;
  const double _t1001 = _t162*_t257;
  const double _t1002 = _t1001*_t393;
  const double _t1003 = _hc0[1]*_t886 + _t100*(_hc0[2]*_t283 + _t100*(_hc0[3]*_t100 + _t890) + _t887 - _t889*_t95) + _t1000*_t1002 + _t1000*_t999 - 0.3e1*_t119*_t996 + _t160*((0.3e1 / 0.4e1)*_t125*_t126*_t130*_t131*_t388 + (0.3e1 / 0.4e1)*_t126*_t130*_t131*_t155*_t293 + (0.3e1 / 0.4e1)*_t126*_t130*_t131*_t155*_t323 - _t127*_t894 - _t127*_t934 - _t128*_t323 - _t128*_t899 + (0.1e1 / 0.4e1)*_t130*_t131*_t71*((0.1e1 / 0.6e1)*_hc1[0]*_t120*_t121*_t13*_t15*_t336*_t68*_t75*_t77*_t79 + (0.1e1 / 0.12e2)*_hc1[0]*_t120*_t13*_t140*_t15*_t317*_t320*_t68*_t75*_t77*_t79 + (0.1e1 / 0.12e2)*_hc1[0]*_t121*_t13*_t140*_t15*_t315*_t68*_t75*_t77*_t79 + (0.7e1 / 0.6e1)*_hc1[0]*_t125*_t126*_t13*_t134*_t140*_t148*_t15*_t64*_t68*_t79 + (0.1e1 / 0.6e1)*_hc1[0]*_t125*_t13*_t15*_t323*_t345*_t346*_t68*_t74*_t77*_t79 + (0.1e1 / 0.6e1)*_hc1[0]*_t125*_t13*_t15*_t345*_t346*_t68*_t74*_t77*_t79*_t899 + (0.7e1 / 0.12e2)*_hc1[0]*_t126*_t13*_t134*_t148*_t15*_t293*_t68*_t74*_t79 + (0.7e1 / 0.12e2)*_hc1[0]*_t126*_t13*_t134*_t148*_t15*_t323*_t68*_t74*_t79 + (0.1e1 / 0.2e1)*_hc1[0]*_t13*_t140*_t15*_t293*_t345*_t346*_t64*_t68*_t77*_t79 + (0.35e2 / 0.18e2)*_hc1[0]*_t13*_t140*_t15*_t369*_t64*_t68*_t75*_t79 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t15*_t293*_t345*_t346*_t68*_t74*_t77*_t79*(-0.2e1*_t124 + _t64*_t65*_t68*(-0.2e1*_t105 - _t276)) + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t15*_t345*_t346*_t68*_t74*_t77*_t79*_t894 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t15*_t64*_t68*_t75*_t77*_t79*(-_t926 - _t930) + (0.1e1 / 0.4e1)*_hc1[4]*_t125*_t126*_t13*_t134*_t140*_t143*_t32*_t64*_t65*_t68 + (0.1e1 / 0.8e1)*_hc1[4]*_t126*_t13*_t134*_t143*_t293*_t32*_t65*_t68*_t74 + (0.1e1 / 0.8e1)*_hc1[4]*_t126*_t13*_t134*_t143*_t32*_t323*_t65*_t68*_t74 + (0.7e1 / 0.12e2)*_hc1[4]*_t13*_t140*_t32*_t365*_t64*_t65*_t68*_t75 + (0.1e1 / 0.4e1)*_t13*_t140*_t15*_t364*_t64*_t68*_t75*_t77*_t79 - _t138*_t323 - _t138*_t899 - _t140*_t511*_t979*_t984 - _t293*_t978*_t980 - _t323*_t978*_t980 - _t330*_t894 - _t330*_t934 - _t336*_t962 - _t352*_t974 - _t511*_t969 - _t511*_t981*_t982 - _t894*_t963*_t965 - _t956*_t959 - _t959*_t971 - _t960*_t975 - _t966*_t967 - _t966*_t973 - 0.35e2 / 0.18e2*_t977 - _t988) + (0.1e1 / 0.2e1)*_t131*_t154*_t325*_t388*_t71 - 0.1e1 / 0.4e1*_t131*_t155*_t325*_t388*_t71 + (0.1e1 / 0.64e2)*_t131*(_t331 * _t331 * _t331)*_t71*_t895 - _t154*_t909 - 0.3e1 / 0.4e1*_t324*_t901 - 0.3e1 / 0.16e2*_t332*_t901 - _t388*_t512 - _t512*(-_t13*_t935 - _t13*_t938 + _t13*_t940 - _t13*_t941 - _t13*_t943 + _t13*_t946 + _t13*_t947 + _t13*_t948 + _t13*_t949 - _t13*_t951 + _t955) - _t904*_t906 - _t904*_t909) + _t164*_t931 + 0.2e1*_t283*_t287 + _t290*_t893 + 0.2e1*_t314*_t998 + _t335*_t991 + _t389*_t989 + 0.3e1*_t390*_t398 + 0.2e1*_t390*_t997 + _t881 - _t95*(_hc0[5]*_t283 + _t100*_t889 + _t891 - _t95*(_hc0[8]*_t100 + _t892)) + _t990*((0.1e1 / 0.2e1)*_t112 + (0.1e1 / 0.2e1)*_t118) - _t995*(0.2e1*_t128 - _t505*_t992);
  const double _t1004 = -_hc4[6]*_t193 - _hc4[8]*_t95;
  const double _t1005 = _t177*_t36*_t442*_t46*_t848 + 0.96e2*_t179*_t196*_t644*nb - 0.72e2*_t194*_t36*_t38*_t46*na*nb - 0.4e1*_t31*_t36*_t46*na*nb*(-0.140e3 / 0.81e2*_hc4[1]*_t18*_t369 - _hc4[4]*_t879 - _hc5[1]*_t879 - _hc5[2]*_t361*_t705 - 0.1e1 / 0.36e2*_hc5[3]*_t38*_t676 + (0.28e2 / 0.27e2)*_t14*_t148*_t15*_t16*_t438 - _t193*(_hc4[2]*_t440 + _hc4[5]*_t278 - _t1004*_t95 - _t193*(-_hc4[3]*_t193 - _hc4[6]*_t95)) + (0.4e1 / 0.9e1)*_t2*_t4*_t437*_t77 - _t95*(_hc4[5]*_t440 + _hc4[7]*_t278 - _t1004*_t193 - _t95*(-_hc4[8]*_t193 - _hc4[9]*_t95)));
  const double _t1009 = _hc6[3]*_t92;
  const double _t1010 = _hc6[1]*_t456;
  const double _t1011 = -_t106 - _t166 - _t201;
  const double _t1012 = _hc6[2]*_t458;
  const double _t1016 = 0.32e2*_t444;
  const double _t1023 = 0.8e1*_t190*_t31*_t46;
  const double _t1025 = _t177*_t246*_t443;
  const double _t1029 = _hc3[2]*_t213;
  const double _t1030 = _hc2[2]*_t217;
  const double _t1031 = _t247*_t873;
  const double _t1034 = _t248*_t877;
  const double _t1037 = _hc0[3]*_t214 + _t890;
  const double _t1038 = _hc0[6]*_t214 + _t888;
  const double _t1039 = -_t1038*_t95;
  const double _t1040 = _hc0[2]*_t282 + _t887;
  const double _t1041 = _t891 - _t95*(_hc0[8]*_t214 + _t892);
  const double _t1042 = _t229*_t900;
  const double _t1043 = (0.1e1 / 0.4e1)*_t510;
  const double _t1044 = _hc0[1]*_t1028;
  const double _t1045 = _hc0[5]*_t217;
  const double _t1046 = -_t12*_t2*_t4*((0.1e1 / 0.3e1)*_t1045 + _t897) + _t896;
  const double _t1047 = -0.2e1*_t489 - 0.2e1*_t491 - 0.2e1*_t494 - 0.2e1*_t503 + _t64*_t65*_t68*(-_t1044 - _t1046 - 0.2e1*_t486);
  const double _t1048 = (0.1e1 / 0.2e1)*_t125;
  const double _t1049 = (0.1e1 / 0.16e2)*_t907;
  const double _t1050 = _t1049*_t238;
  const double _t1051 = _t13*_t736;
  const double _t1052 = _t1051 - _t13*_t235*_t939 + _t903;
  const double _t1053 = (0.1e1 / 0.64e2)*_t907;
  const double _t1054 = (0.1e1 / 0.2e1)*_t504;
  const double _t1055 = (0.1e1 / 0.8e1)*_t238;
  const double _t1056 = _t1055*_t155;
  const double _t1057 = _t155*_t237;
  const double _t1058 = _t1057*_t900;
  const double _t1059 = _t279 - _t483*_t94;
  const double _t1060 = 0.2e1*_t1059 + 0.2e1*_t487;
  const double _t1061 = -0.1e1 / 0.27e2*_hc0[7]*_t12*_t2*_t4;
  const double _t1062 = _hc0[6]*_t217;
  const double _t1063 = _t1062 + _t888;
  const double _t1064 = _t913 + _t94*(-_t217*_t915 - _t914);
  const double _t1065 = _hc0[3]*_t217 + _t890;
  const double _t1066 = _t94*(-0.1e1 / 0.6e1*_t1062 - _t918);
  const double _t1068 = _t106*_t1067;
  const double _t1077 = -_t1060*_t302 - _t1068*_t1069 - _t1070*_t919 - _t1071*_t933 + _t1076*_t123 - _t219*_t920 - _t315*_t490 - _t315*_t493 - _t488*_t910 - _t502*_t922 + _t64*_t65*_t68*(-_hc0[1]*_t1027 - _t104*(_t104*_t1065 + _t1040 + _t1066) + _t12*_t2*_t4*((0.1e1 / 0.3e1)*_hc0[5]*_t177*_t8 + _t1063*_t917 + _t1064) + _t2*_t4*_t77*(-0.2e1 / 0.9e1*_t1045 - _t1061) + _t2*_t4*_t77*(-_t1061 - 0.2e1 / 0.9e1*_t898) - _t282*_t299 - _t297*_t485 - _t881) - _t921*(-0.2e1*_t497 - 0.2e1*_t500);
  const double _t1078 = _t238*_t334;
  const double _t1079 = _t237*_t328;
  const double _t1080 = _t541*_t652;
  const double _t1081 = _t523*_t939;
  const double _t1082 = _t504*_t942;
  const double _t1083 = _t344*_t526;
  const double _t1084 = _t354*_t533;
  const double _t1085 = _t537*_t602;
  const double _t1086 = _t1085*_t13;
  const double _t1087 = _t539*_t945;
  const double _t1088 = _t154*_t328;
  const double _t1089 = _t337*_t532;
  const double _t1090 = _t13*_t382;
  const double _t1091 = _t81*_t952;
  const double _t1092 = _t13*_t383;
  const double _t1093 = _t13*_t530;
  const double _t1094 = (0.1e1 / 0.12e2)*_t968;
  const double _t1095 = (0.7e1 / 0.18e2)*_t972;
  const double _t1098 = _t367*_t530;
  const double _t1099 = _t530*_t976;
  const double _t1100 = (0.1e1 / 0.2e1)*_t229;
  const double _t1101 = _t13*_t343*_t964;
  const double _t1102 = -0.2e1*_t228 + _t64*_t65*_t68*(-0.2e1*_t218 - _t276);
  const double _t1104 = _t1103*_t354;
  const double _t1105 = _t135*_t536;
  const double _t1106 = _t227*_t354*_t983;
  const double _t1107 = _t140*_t229;
  const double _t1108 = _t347*_t539;
  const double _t1109 = -0.7e1 / 0.18e2*_hc1[0]*_t125*_t126*_t13*_t134*_t148*_t15*_t229*_t68*_t74*_t79 - 0.7e1 / 0.18e2*_hc1[0]*_t125*_t126*_t13*_t134*_t148*_t15*_t235*_t64*_t68*_t79 - 0.7e1 / 0.18e2*_hc1[0]*_t126*_t13*_t134*_t140*_t148*_t15*_t229*_t64*_t68*_t79 - 0.7e1 / 0.18e2*_hc1[0]*_t126*_t13*_t134*_t148*_t15*_t504*_t68*_t74*_t79 - 0.1e1 / 0.12e2*_hc1[4]*_t125*_t126*_t13*_t134*_t143*_t229*_t32*_t65*_t68*_t74 - 0.1e1 / 0.12e2*_hc1[4]*_t125*_t126*_t13*_t134*_t143*_t235*_t32*_t64*_t65*_t68 - 0.1e1 / 0.12e2*_hc1[4]*_t126*_t13*_t134*_t140*_t143*_t229*_t32*_t64*_t65*_t68 - 0.1e1 / 0.12e2*_hc1[4]*_t126*_t13*_t134*_t143*_t32*_t504*_t65*_t68*_t74 + _t1095*_t526 + _t1103*_t378*_t519 + (0.7e1 / 0.18e2)*_t1103*_t961 + _t1108*_t13*_t141*_t937 + (0.7e1 / 0.9e1)*_t1108*_t972 + _t13*_t378*_t488*_t970 + _t988;
  const double _t1110 = _t239*_t550;
  const double _t1112 = 0.2e1*_t230;
  const double _t1113 = _t1112 - _t509*_t992;
  const double _t1114 = 0.2e1*_t543;
  const double _t1115 = _t157*_t397;
  const double _t1118 = _t1001*_t157;
  const double _t1119 = _t119*_t402;
  const double _t1120 = 0.2e1*_t163*_t551;
  const double _t1121 = _hc0[1]*_t1036 + _t100*(_t100*_t1037 + _t1039 + _t1040) + _t1002*_t240 + _t1076*_t164 + _t1110*_t390 + _t1111*_t990 - _t1113*_t995 + _t1114*_t398 + _t1115*_t1116 + 0.2e1*_t1117*_t1118 + _t1119*_t1120 + _t160*(-_t1042*_t908 + _t1043*_t293 + _t1043*_t323 - _t1047*_t128 + _t1048*_t1058 + _t1048*_t1080 + _t1048*_t229*_t507 + _t1050*_t324 - _t1052*_t906 - _t1052*_t909 + _t1053*_t238*_t332 + _t1054*_t507 - _t1056*_t901 - _t1077*_t127 - _t1078*_t388 + _t1079*_t388 + _t1088*_t541 - _t230*_t293 - _t230*_t323 - _t324*_t508*_t900 + _t388*_t508*_t652 - _t512*(_t1081*_t13 - _t1082*_t13 + _t1083*_t13 - _t1084*_t13 - _t1086 + _t1087*_t13 - _t229*_t902 + _t387 + _t611 + _t955) - _t513*_t541 + _t542*((0.1e1 / 0.6e1)*_hc1[0]*_t1047*_t125*_t13*_t15*_t345*_t346*_t68*_t74*_t77*_t79 + (0.1e1 / 0.6e1)*_hc1[0]*_t1102*_t13*_t15*_t293*_t345*_t346*_t68*_t74*_t77*_t79 + (0.1e1 / 0.12e2)*_hc1[0]*_t120*_t121*_t13*_t15*_t523*_t68*_t75*_t77*_t79 + (0.1e1 / 0.12e2)*_hc1[0]*_t120*_t13*_t140*_t15*_t317*_t492*_t68*_t75*_t77*_t79 + (0.1e1 / 0.12e2)*_hc1[0]*_t121*_t13*_t140*_t15*_t502*_t68*_t75*_t77*_t79 + (0.1e1 / 0.12e2)*_hc1[0]*_t121*_t13*_t15*_t227*_t336*_t68*_t75*_t77*_t79 + (0.7e1 / 0.18e2)*_hc1[0]*_t125*_t126*_t13*_t134*_t140*_t148*_t15*_t64*_t68*_t79 + (0.1e1 / 0.3e1)*_hc1[0]*_t125*_t13*_t140*_t15*_t229*_t345*_t346*_t64*_t68*_t77*_t79 + (0.7e1 / 0.36e2)*_hc1[0]*_t126*_t13*_t134*_t148*_t15*_t293*_t68*_t74*_t79 + (0.7e1 / 0.36e2)*_hc1[0]*_t126*_t13*_t134*_t148*_t15*_t323*_t68*_t74*_t79 + (0.35e2 / 0.27e2)*_hc1[0]*_t13*_t140*_t15*_t369*_t64*_t68*_t75*_t79 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t15*_t229*_t293*_t345*_t346*_t68*_t74*_t77*_t79 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t15*_t229*_t323*_t345*_t346*_t68*_t74*_t77*_t79 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t15*_t235*_t293*_t345*_t346*_t64*_t68*_t77*_t79 + (0.35e2 / 0.54e2)*_hc1[0]*_t13*_t15*_t235*_t369*_t64*_t68*_t75*_t79 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t15*_t64*_t68*_t75*_t77*_t79*(-_t1073 - _t1075) + (0.1e1 / 0.12e2)*_hc1[4]*_t125*_t126*_t13*_t134*_t140*_t143*_t32*_t64*_t65*_t68 + (0.1e1 / 0.24e2)*_hc1[4]*_t126*_t13*_t134*_t143*_t293*_t32*_t65*_t68*_t74 + (0.1e1 / 0.24e2)*_hc1[4]*_t126*_t13*_t134*_t143*_t32*_t323*_t65*_t68*_t74 + (0.7e1 / 0.18e2)*_hc1[4]*_t13*_t140*_t32*_t365*_t64*_t65*_t68*_t75 + (0.7e1 / 0.36e2)*_hc1[4]*_t13*_t235*_t32*_t365*_t64*_t65*_t68*_t75 - _t1047*_t138 - _t1077*_t330 - _t1089*_t336 - _t1090*_t1091 - _t1092*_t966 - _t1093*_t1094 - _t1095*_t966 - _t1096*_t975 - _t1097*_t1098 - 0.35e2 / 0.54e2*_t1099 - _t1100*_t1101*_t342 - _t1104*_t537 - _t1105*_t293*_t64 - _t1105*_t323*_t64 - _t1106*_t125*_t140 - _t1107*_t136*_t984 - _t1109 + (0.1e1 / 0.6e1)*_t13*_t140*_t15*_t364*_t64*_t68*_t75*_t77*_t79 + (0.1e1 / 0.12e2)*_t13*_t15*_t235*_t364*_t64*_t68*_t75*_t77*_t79 - _t136*_t603*_t981 - _t229*_t358 - _t233*_t293 - _t233*_t323 - _t352*_t532 - _t354*_t504*_t978 - _t528*_t956 - _t528*_t971 - 0.35e2 / 0.27e2*_t977)) - _t226*_t996 + _t240*_t999 + _t278*_t290 + _t278*_t555 + _t282*_t287 + _t283*_t481 + _t314*_t553 + _t390*_t548 + _t501*_t998 + _t522*_t991 - _t543*_t989 + _t543*_t997 + _t881 - _t95*(_hc0[5]*_t282 + _t100*_t1038 + _t1041);
  const double _t1122 = _t1005 + _t1015*_t468 + _t1024*_t197*_t467 + _t1033*_t434*_t477 - 0.16e2*_t177*_t184*_t247*_t30*_t33*_t34*na*nb - 0.16e2*_t177*_t189*_t246*_t30*_t33*_t34*na*nb - 0.16e2*_t177*_t189*_t30*_t33*_t34*_t46*na - 0.16e2*_t177*_t247*_t30*_t33*_t34*_t46*nb - 0.16e2*_t177*_t30*_t33*_t34*_t46*_t477*na*nb - 0.8e1*_t184*_t194*_t31*_t36*na - 0.8e1*_t194*_t246*_t31*_t36*nb - 0.8e1*_t194*_t31*_t36*_t46 - 0.8e1*_t194*_t31*_t36*_t467*na*nb + _t404 + _t420 + _t423*_t479 + _t432*_t479 + _t435*_t630 + _t436;
  const double _t1129 = -_t219 - _t243 - _t249;
  const double _t1130 = 0.2e1*_t461;
  const double _t1131 = _hc6[1]*_t563;
  const double _t1132 = 0.2e1*_t1131;
  const double _t1135 = _t1009*_t458;
  const double _t1137 = _hc6[2]*_t1136;
  const double _t1138 = 0.2e1*_t202;
  const double _t1139 = _t1044 + 0.2e1*_t482 + 0.2e1*_t544 + 0.2e1*_t545 + 0.2e1*_t547 + 0.2e1*_t549 + 0.2e1*_t552 + 0.2e1*_t554 + 0.2e1*_t559 + 0.2e1*_t560 + 0.2e1*_t562 + 0.2e1*_t564 + 0.2e1*_t566;
  const double _t1140 = _t197*_t623;
  const double _t1141 = _t246*_t248;
  const double _t1143 = _t434*_t628;
  const double _t1144 = _hc0[2]*_t567 + _t1037*_t214 + _t1039 + _t887;
  const double _t1145 = _hc0[1]*_t178;
  const double _t1146 = _hc0[1]*_t884;
  const double _t1147 = (0.1e1 / 0.4e1)*_t507;
  const double _t1148 = _t1052*_t905;
  const double _t1149 = _t1059 + _t575;
  const double _t1150 = -0.4e1 / 0.9e1*_t1045 - _t911;
  const double _t1151 = (0.1e1 / 0.6e1)*_t1063*_t217 + _t1064 + _t285*_t572;
  const double _t1152 = _hc0[2]*_t572 + _t1065*_t217 + _t1066 + _t887;
  const double _t1153 = _t1067*_t219;
  const double _t1155 = _t1071*_t932;
  const double _t1162 = -_t1060*_t488 - _t1068*_t227 - _t1069*_t1153 - _t1070*_t493 - _t1149*_t302 - _t1154*_t921 - _t1155*_t120*_t492 + _t1161*_t123 - _t502*_t576 - _t586*_t919 + _t64*_t65*_t68*(-_t1028*_t485 - _t104*_t1152 + _t1145 + _t1146 + _t1150*_t277 + _t1151*_t94 + _t880);
  const double _t1163 = -_t612;
  const double _t1164 = _t519*_t594;
  const double _t1165 = _t347*_t598;
  const double _t1166 = _hc1[4]*_t235*_t488*_t75;
  const double _t1167 = _t235*_t600;
  const double _t1168 = _t136*_t978;
  const double _t1171 = _t1111*_t394;
  const double _t1172 = _t163*_t642;
  const double _t1173 = _t240*_t397;
  const double _t1175 = _t1113*_t994;
  const double _t1176 = _t226*_t402;
  const double _t1177 = _t555*_t893 + _t881 - _t95*(_hc0[5]*_t567 + _t1038*_t214 + _t1041);
  const double _t1178 = _t100*_t1144 + 0.2e1*_t1001*_t234*_t546 + _t1028*_t481 + _t1110*_t1114 + _t1115*_t585 + _t1116*_t1173 + _t1116*_t553 + _t1117*_t1171 + _t1118*_t1174 + _t1120*_t1176 - _t1145 - _t1146 + _t1161*_t164 - _t1172*_t119 + _t1175*_t551 + _t1177 + _t160*(-_t1042*_t1056 + _t1048*_t229*_t510 + _t1049*_t155*_t590 - _t1050*_t1052*_t155 + _t1053*_t155*_t592 + _t1054*_t510 - _t1055*_t333*_t541 + _t1057*_t1148 + _t1058*_t1100 + _t1080*_t1100 - _t1112*_t504 + _t1147*_t571 + _t1147*_t589 - _t1162*_t127 + _t1163*_t513 - _t128*_t571 - _t128*_t589 + (0.1e1 / 0.2e1)*_t237*_t333*_t541 - _t511*_t590*_t900 + _t511*_t612*_t652 - _t512*_t612 + _t542*((0.1e1 / 0.6e1)*_hc1[0]*_t1102*_t125*_t13*_t15*_t229*_t345*_t346*_t68*_t74*_t77*_t79 + (0.1e1 / 0.12e2)*_hc1[0]*_t121*_t13*_t140*_t15*_t586*_t68*_t75*_t77*_t79 + (0.1e1 / 0.6e1)*_hc1[0]*_t121*_t13*_t15*_t227*_t523*_t68*_t75*_t77*_t79 + (0.1e1 / 0.3e1)*_hc1[0]*_t125*_t13*_t15*_t229*_t235*_t345*_t346*_t64*_t68*_t77*_t79 + (0.1e1 / 0.6e1)*_hc1[0]*_t125*_t13*_t15*_t345*_t346*_t571*_t68*_t74*_t77*_t79 + (0.1e1 / 0.6e1)*_hc1[0]*_t125*_t13*_t15*_t345*_t346*_t589*_t68*_t74*_t77*_t79 + (0.7e1 / 0.18e2)*_hc1[0]*_t126*_t13*_t134*_t148*_t15*_t229*_t235*_t64*_t68*_t79 + (0.7e1 / 0.36e2)*_hc1[0]*_t126*_t13*_t134*_t148*_t15*_t571*_t68*_t74*_t79 + (0.7e1 / 0.36e2)*_hc1[0]*_t126*_t13*_t134*_t148*_t15*_t589*_t68*_t74*_t79 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t140*_t15*_t227*_t317*_t492*_t68*_t75*_t77*_t79 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t140*_t15*_t345*_t346*_t571*_t64*_t68*_t77*_t79 + (0.35e2 / 0.54e2)*_hc1[0]*_t13*_t140*_t15*_t369*_t64*_t68*_t75*_t79 + (0.1e1 / 0.3e1)*_hc1[0]*_t13*_t15*_t229*_t345*_t346*_t504*_t68*_t74*_t77*_t79 + (0.35e2 / 0.27e2)*_hc1[0]*_t13*_t15*_t235*_t369*_t64*_t68*_t75*_t79 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t15*_t64*_t68*_t75*_t77*_t79*(-_t1158 - _t1160) + (0.1e1 / 0.12e2)*_hc1[4]*_t126*_t13*_t134*_t143*_t229*_t235*_t32*_t64*_t65*_t68 + (0.1e1 / 0.24e2)*_hc1[4]*_t126*_t13*_t134*_t143*_t32*_t571*_t65*_t68*_t74 + (0.1e1 / 0.24e2)*_hc1[4]*_t126*_t13*_t134*_t143*_t32*_t589*_t65*_t68*_t74 + (0.7e1 / 0.36e2)*_hc1[4]*_t13*_t140*_t32*_t365*_t64*_t65*_t68*_t75 + (0.7e1 / 0.18e2)*_hc1[4]*_t13*_t235*_t32*_t365*_t64*_t65*_t68*_t75 - _t1048*_t1101*_t598 - _t1051*_t504 - _t1086*_t229 - _t1089*_t594 - _t1090*_t1094 - _t1091*_t1093 - _t1092*_t1165 - _t1095*_t1165 - _t1096*_t1098 - _t1097*_t975 - 0.35e2 / 0.27e2*_t1099 - _t1104*_t603 - _t1105*_t1170*_t125 - _t1106*_t1107 - _t1109 - _t1162*_t330 - _t1164*_t528 - _t1166*_t528 - _t1167*_t532 - _t1168*_t571 - _t1168*_t589 - _t1169*_t136*_t537 + (0.1e1 / 0.12e2)*_t13*_t140*_t15*_t364*_t64*_t68*_t75*_t77*_t79 + (0.1e1 / 0.6e1)*_t13*_t15*_t235*_t364*_t64*_t68*_t75*_t77*_t79 - _t13*_t504*_t602*_t64 - _t138*_t571 - _t138*_t589 - 0.35e2 / 0.54e2*_t977) - 0.1e1 / 0.16e2*_t592*_t901) + _t398*_t614 + _t543*_t618 + _t593*_t991 + _t613*_t989;
  const double _t1182 = _hc6[1]*_t637;
  const double _t1183 = _hc6[2]*_t639;
  const double _t1184 = _t1009*_t639;
  const double _t1185 = 0.2e1*_t250;
  const double _t1186 = -_t555*_t830 + _t829;
  const double _t1192 = (_t570 * _t570 * _t570);
  const double _t1193 = -0.4e1*_t227*_t490 - 0.2e1*_t587 - 0.2e1*_t588 + _t64*_t65*_t68*(-_t1046 - 0.2e1*_t573 - 0.2e1*_t574);
  const double _t1194 = _t1049*_t592;
  const double _t1198 = -0.3e1*_t1149*_t488 - 0.3e1*_t1153*_t227 - _t1154*_t227*_t319 - _t1155*_t227*_t492 + _t1197*_t123 - 0.3e1*_t490*_t586 - 0.2e1*_t493*_t586 + _t64*_t65*_t68*(-_hc0[1]*_t1189 + _t1150*_t2*_t4*_t77 + _t1151*_t12*_t2*_t4 - _t1152*_t217 - 0.2e1*_t485*_t572 - _t881);
  const double _t1199 = (0.7e1 / 0.9e1)*_t605;
  const double _t1200 = _t520*_t937;
  const double _t1201 = _t594*_t939;
  const double _t1202 = _t571*_t942;
  const double _t1203 = _t589*_t942;
  const double _t1204 = _t598*_t945;
  const double _t1205 = _t1167*_t344;
  const double _t1206 = _t531*_t937;
  const double _t1207 = (0.7e1 / 0.9e1)*_t609;
  const double _t1208 = _t235*_t603*_t950;
  const double _t1211 = _t240*_t550;
  const double _t1212 = _hc0[1]*_t1191 + 0.3e1*_t1001*_t1174*_t240 + 0.2e1*_t1110*_t614 + _t1144*_t214 + _t1171*_t1174 - 0.3e1*_t1172*_t226 + 0.3e1*_t1173*_t585 - _t1175*_t621 + _t1177 + _t1197*_t164 + _t1211*_t613 + _t160*(-0.3e1 / 0.4e1*_t1042*_t590 - 0.3e1 / 0.16e2*_t1042*_t592 - _t1052*_t1194 - _t1078*_t612 - _t1078*(-_t1199*_t13 - _t1200*_t13 + _t1201*_t13 - _t1202*_t13 - _t1203*_t13 + _t1204*_t13 + _t1205*_t13 + _t1206*_t13 + _t1207*_t13 - _t1208*_t13 + _t955) - _t1148*_t590 + (0.1e1 / 0.4e1)*_t1163*_t131*_t238*_t325*_t71 - _t1192*_t127 - _t1193*_t230 - _t1194*_t237 - _t1198*_t127 + (0.3e1 / 0.4e1)*_t126*_t130*_t131*_t229*_t612 + (0.3e1 / 0.4e1)*_t126*_t130*_t131*_t238*_t571 + (0.3e1 / 0.4e1)*_t126*_t130*_t131*_t238*_t589 + (0.1e1 / 0.4e1)*_t130*_t131*_t71*((0.1e1 / 0.6e1)*_hc1[0]*_t1102*_t13*_t15*_t345*_t346*_t571*_t68*_t74*_t77*_t79 + (0.1e1 / 0.6e1)*_hc1[0]*_t1192*_t13*_t15*_t345*_t346*_t68*_t74*_t77*_t79 + (0.1e1 / 0.6e1)*_hc1[0]*_t1193*_t13*_t15*_t229*_t345*_t346*_t68*_t74*_t77*_t79 + (0.1e1 / 0.6e1)*_hc1[0]*_t121*_t13*_t15*_t227*_t594*_t68*_t75*_t77*_t79 + (0.1e1 / 0.12e2)*_hc1[0]*_t121*_t13*_t15*_t235*_t586*_t68*_t75*_t77*_t79 + (0.7e1 / 0.6e1)*_hc1[0]*_t126*_t13*_t134*_t148*_t15*_t229*_t235*_t64*_t68*_t79 + (0.7e1 / 0.12e2)*_hc1[0]*_t126*_t13*_t134*_t148*_t15*_t571*_t68*_t74*_t79 + (0.7e1 / 0.12e2)*_hc1[0]*_t126*_t13*_t134*_t148*_t15*_t589*_t68*_t74*_t79 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t15*_t227*_t235*_t317*_t492*_t68*_t75*_t77*_t79 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t15*_t229*_t345*_t346*_t589*_t68*_t74*_t77*_t79 + (0.1e1 / 0.2e1)*_hc1[0]*_t13*_t15*_t235*_t345*_t346*_t571*_t64*_t68*_t77*_t79 + (0.35e2 / 0.18e2)*_hc1[0]*_t13*_t15*_t235*_t369*_t64*_t68*_t75*_t79 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t15*_t64*_t68*_t75*_t77*_t79*(-_t1195 - _t1196) + (0.1e1 / 0.4e1)*_hc1[4]*_t126*_t13*_t134*_t143*_t229*_t235*_t32*_t64*_t65*_t68 + (0.1e1 / 0.8e1)*_hc1[4]*_t126*_t13*_t134*_t143*_t32*_t571*_t65*_t68*_t74 + (0.1e1 / 0.8e1)*_hc1[4]*_t126*_t13*_t134*_t143*_t32*_t589*_t65*_t68*_t74 + (0.7e1 / 0.12e2)*_hc1[4]*_t13*_t235*_t32*_t365*_t64*_t65*_t68*_t75 - _t1098*_t960 - 0.35e2 / 0.18e2*_t1099 - _t1164*_t959 - _t1165*_t967 - _t1165*_t973 - _t1166*_t959 - _t1167*_t974 - _t1169*_t508*_t982 - _t1170*_t1209*_t508*_t979 - _t1192*_t330 - _t1192*_t963*_t965 - _t1193*_t233 - _t1198*_t330 - _t1210*_t571*_t980 - _t1210*_t589*_t980 + (0.1e1 / 0.4e1)*_t13*_t15*_t235*_t364*_t64*_t68*_t75*_t77*_t79 - _t233*_t589 - _t508*_t969 - _t594*_t962 - _t988) + (0.1e1 / 0.2e1)*_t131*_t237*_t325*_t612*_t71 + (0.1e1 / 0.64e2)*_t131*(_t591 * _t591 * _t591)*_t71*_t895 - _t230*_t589) + _t226*_t395*_t593 + 0.2e1*_t481*_t567 + 0.3e1*_t548*_t614 + 0.2e1*_t553*_t585;
  const double _t1213 = _t35*_t681;
  const double _t1214 = _t1033*_t189;
  const double _t1216 = _t428*_t648;
  const double _t1219 = _t1218*_t649;
  const double _t1220 = (0.1e1 / 0.48e2)*_t654;
  const double _t1221 = _t662*_t74*_t895;
  const double _t1222 = _t1221*_t324;
  const double _t1223 = _t1221*_t332;
  const double _t1224 = _t1048*_t652;
  const double _t1225 = _t653*_t901;
  const double _t1226 = _t1225*_t155;
  const double _t1227 = _t368 + _t372 + _t82*((0.1e1 / 0.54e2)*_hc1[4]*_t277 + (0.1e1 / 0.432e3)*_hc1[7]*_t362);
  const double _t1228 = -_t376 - _t381 + _t384 + _t386;
  const double _t1229 = 0.2e1*_t398;
  const double _t1230 = _t314*_t666;
  const double _t1231 = _t1119*_t157;
  const double _t1232 = (0.1e1 / 0.24e2)*_t260;
  const double _t1233 = _t390*_t727;
  const double _t1234 = _t403*_t993;
  const double _t1235 = (0.1e1 / 0.24e2)*_t668;
  const double _t1236 = _t666*_t764;
  const double _t1237 = _t1236*_t393;
  const double _t1238 = _t1229*_t664 + (0.1e1 / 0.48e2)*_t1230 - _t1231*_t1232 - 0.1e1 / 0.48e2*_t1233 + _t1234*_t1235 + (0.1e1 / 0.48e2)*_t1237 + _t160*(_t1088*_t659 + _t1220*_t293 + _t1220*_t323 + (0.3e1 / 0.64e2)*_t1222 + (0.3e1 / 0.256e3)*_t1223 + _t1224*_t659 - 0.5e1 / 0.96e2*_t1226 - _t388*_t723 - _t512*_t699 + _t513*_t658 + _t542*(_t1227 + _t1228 + _t339 - _t340 - _t341 + _t349 + _t353 - _t357)) - _t664*_t989 + _t664*_t997;
  const double _t1239 = _t32*_t678;
  const double _t1248 = -0.2e1*_hc4[1]*_t15*_t16*_t263*_t36*_t46*_t987*na*nb + _t1247*_t36*_t681 - 0.4e1*_t31*_t36*_t46*na*nb*(_t1239*_t672 - _t1242*_t438 - _t193*(-_hc4[2]*_t1242 - _hc4[3]*_t1244 - _hc4[6]*_t1246) + (0.7e1 / 0.27e2)*_t647 + (0.7e1 / 0.54e2)*_t776 - _t95*(-_hc4[6]*_t1244 - _hc4[8]*_t1246 - _t1241*_t677));
  const double _t1250 = _t187*_t683;
  const double _t1251 = _t1250*_t184;
  const double _t1252 = -0.4e1 / 0.3e1*_hc4[1]*_t15*_t16*_t189*_t263*_t33*_t34*_t369*_t46*na*nb + _t1249*_t683 + (0.4e1 / 0.3e1)*_t1251;
  const double _t1253 = _t1*(_hc6[0]*((0.2e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t184*_t263*_t36*nb + (0.1e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t263*_t36*_t417*na*nb - _t1213*_t1214 - _t1215*_t649 - _t1216*_t1217 - 0.2e1 / 0.3e1*_t1219 - _t1238 - _t1248 - _t1252 + 0.8e1*_t184*_t31*_t36*_t681*na*nb + 0.8e1*_t31*_t36*_t46*_t681*nb) + _t1010*_t264 + _t1012*_t264 + _t1130*_t686 + _t1238) + 0.2e1*_t665 + 0.2e1*_t687 + 0.2e1*_t688 + _t703;
  const double _t1256 = _t259*_t72;
  const double _t1257 = _t131*_t159;
  const double _t1258 = _t119*_t1257;
  const double _t1259 = _t1256*_t131;
  const double _t1260 = _t1259*_t62;
  const double _t1261 = _t35*_t707;
  const double _t1262 = _t46*_t683;
  const double _t1264 = (0.1e1 / 0.24e2)*_t654;
  const double _t1265 = _t693*_t936 + (0.7e1 / 0.9e1)*_t695;
  const double _t1266 = _t82*(_hc1[4]*_t912 + _hc1[7]*_t985) + _t953 + _t954;
  const double _t1267 = _t1229*_t701 + (0.1e1 / 0.24e2)*_t1230 - _t1231*_t1259 - 0.1e1 / 0.24e2*_t1233 + _t1234*_t1260 + (0.1e1 / 0.24e2)*_t1237 + _t160*(_t1088*_t699 + (0.3e1 / 0.32e2)*_t1222 + (0.3e1 / 0.128e3)*_t1223 + _t1224*_t699 - 0.5e1 / 0.48e2*_t1226 + _t1264*_t293 + _t1264*_t323 - _t388*_t700 - _t512*((0.1e1 / 0.3e1)*_hc1[0]*_t140*_t15*_t64*_t68*_t75*_t77*_t79 - _t1265 - _t382*_t944) + _t513*_t698 + _t542*(_t1266 - _t935 - _t938 + _t940 - _t941 - _t943 + _t946 + _t947 + _t948 + _t949 - _t951)) - _t701*_t989 + _t701*_t997;
  const double _t1272 = -0.4e1*_hc4[1]*_t15*_t16*_t263*_t36*_t46*_t987*na*nb + _t1247*_t36*_t707 - 0.4e1*_t31*_t36*_t46*na*nb*(_t1239*_t705 - _t1269*_t438 - _t193*(-_hc4[2]*_t1269 - _hc4[3]*_t1270 - _hc4[6]*_t1271) + _t439*_t646 + (0.7e1 / 0.27e2)*_t776 - _t95*(-_hc4[6]*_t1270 - _hc4[8]*_t1271 - _t1268*_t677));
  const double _t1274 = _hc6[2]*_t209;
  const double _t1275 = _t1274*_t202;
  const double _t1276 = _t267*_t459;
  const double _t1277 = _t1213*_t188;
  const double _t1278 = _t1250*_t246;
  const double _t1281 = _t1280*_t649;
  const double _t1282 = _t477*_t648;
  const double _t1283 = _t508*_t652;
  const double _t1284 = _t511*_t652;
  const double _t1285 = _t1042*_t653;
  const double _t1286 = _t1225*_t238;
  const double _t1287 = _t1221*_t155*_t238;
  const double _t1288 = _t1057*_t1221;
  const double _t1289 = -_t724;
  const double _t1290 = _t501*_t666;
  const double _t1291 = (0.1e1 / 0.48e2)*_t260;
  const double _t1292 = _t402*_t546;
  const double _t1293 = _t1176*_t157;
  const double _t1294 = _t543*_t727;
  const double _t1295 = _t551*_t993;
  const double _t1296 = _t1117*_t1236;
  const double _t1297 = _t1110*_t664 - _t1235*_t1295 + _t1289*_t989 + (0.1e1 / 0.48e2)*_t1290 - _t1291*_t1292 - _t1291*_t1293 - 0.1e1 / 0.48e2*_t1294 + (0.1e1 / 0.48e2)*_t1296 + _t160*(-_t1078*_t659 + _t1079*_t659 + _t1220*_t504 + _t1283*_t659 + _t1284*_t722 - _t1285*_t660 - 0.5e1 / 0.192e3*_t1286 + (0.3e1 / 0.256e3)*_t1287 - 0.3e1 / 0.64e2*_t1288 + _t229*_t656 - _t512*_t722 + _t513*_t721 - _t541*_t723 + _t542*(_t1227 - _t137*_t229 + _t145*_t529 + _t145*_t531 + _t382*_t516 - _t514 + _t516*_t530 - _t517 - _t518 - _t521 + _t524 - _t525 + _t527 - _t534 - _t535*_t538 + _t540)) + _t398*_t724 + _t548*_t664;
  const double _t1298 = _hc6[2]*_t264;
  const double _t1299 = _t1*(_hc6[0]*((0.1e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t184*_t263*_t36*na + (0.1e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t246*_t263*_t36*nb + (0.1e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t263*_t36*_t46 + (0.1e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t263*_t36*_t467*na*nb + (0.2e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t189*_t263*_t33*_t34*_t369*_t46*na*nb + (0.2e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t247*_t263*_t33*_t34*_t369*_t46*na*nb - _t1217*_t1282 - _t1218*_t718 - _t1248 - 0.2e1 / 0.3e1*_t1251 - _t1262*_t682 - _t1277*_t189 - _t1277*_t247 - 0.2e1 / 0.3e1*_t1278 - _t1279*_t718 - 0.1e1 / 0.3e1*_t1281 - _t1297 + 0.4e1*_t184*_t31*_t36*_t681*na*nb + 0.4e1*_t246*_t31*_t36*_t681*na*nb + 0.4e1*_t31*_t36*_t46*_t681*na + 0.4e1*_t31*_t36*_t46*_t681*nb - _t651 - 0.2e1 / 0.3e1*_t684) + _t1131*_t264 + _t1136*_t1298 + _t1297 + _t461*_t730 + _t561*_t686) + _t689 + _t733;
  const double _t1300 = _t1261*_t188;
  const double _t1301 = (0.2e1 / 0.3e1)*_t717;
  const double _t1302 = -0.4e1 / 0.3e1*_hc4[1]*_t15*_t16*_t247*_t263*_t33*_t34*_t369*_t46*na*nb + (0.4e1 / 0.3e1)*_t1278 + (0.4e1 / 0.3e1)*_t684;
  const double _t1303 = (0.5e1 / 0.96e2)*_t1285;
  const double _t1304 = -_t606 - _t607 + _t608 + _t610;
  const double _t1305 = -_t739;
  const double _t1306 = _t1110*_t701 - _t1232*_t1292 - _t1232*_t1293 - _t1260*_t1295 + (0.1e1 / 0.24e2)*_t1290 - 0.1e1 / 0.24e2*_t1294 + (0.1e1 / 0.24e2)*_t1296 + _t1305*_t989 + _t160*(-_t1078*_t699 + _t1079*_t699 + _t1264*_t504 + _t1283*_t699 + _t1284*_t738 - 0.5e1 / 0.96e2*_t1286 + (0.3e1 / 0.128e3)*_t1287 - 0.3e1 / 0.32e2*_t1288 - _t1303*_t155 + _t229*_t691 - _t512*_t738 + _t513*_t737 - _t541*_t700 + _t542*(_t1081 - _t1082 + _t1083 - _t1084 - _t1085 + _t1087 + _t1228 + _t1266 + _t1304 - _t229*_t692)) + _t398*_t739 + _t548*_t701;
  const double _t1307 = _t1274*_t250;
  const double _t1308 = _hc6[2]*_t254;
  const double _t1309 = _t1308*_t202;
  const double _t1312 = _t1009*_t1136;
  const double _t1313 = _t1033*_t247;
  const double _t1314 = _t628*_t648;
  const double _t1315 = _t1221*_t590;
  const double _t1316 = _t1221*_t592;
  const double _t1317 = _t1100*_t652;
  const double _t1318 = _t238*_t328;
  const double _t1319 = _t585*_t666;
  const double _t1320 = _t1176*_t240;
  const double _t1321 = _t614*_t727;
  const double _t1322 = _t621*_t993;
  const double _t1323 = _t1174*_t1236;
  const double _t1324 = _t1110*_t724 + _t1211*_t1289 - _t1232*_t1320 + _t1235*_t1322 + (0.1e1 / 0.48e2)*_t1319 - 0.1e1 / 0.48e2*_t1321 + (0.1e1 / 0.48e2)*_t1323 + _t160*(-_t1078*_t738 + _t1079*_t722 + _t1220*_t571 + _t1220*_t589 - _t1303*_t238 + (0.3e1 / 0.64e2)*_t1315 + (0.3e1 / 0.256e3)*_t1316 + _t1317*_t722 + _t1318*_t721 + _t542*(_t1227 + _t1304 + _t595 - _t596 - _t597 + _t599 + _t601 - _t604) - _t612*_t723) + _t618*_t724;
  const double _t1325 = _t1*(_hc6[0]*((0.2e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t246*_t263*_t36*na + (0.1e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t263*_t36*_t623*na*nb - _t1213*_t1313 - _t1217*_t1314 - _t1248 - _t1280*_t1301 - _t1302 - _t1324 + 0.8e1*_t246*_t31*_t36*_t681*na*nb + 0.8e1*_t31*_t36*_t46*_t681*na - 0.2e1 / 0.3e1*_t735) + _t1182*_t264 + _t1183*_t264 + _t1324 + _t641*_t730) + 0.2e1*_t725 + 0.2e1*_t731 + 0.2e1*_t732 + _t741;
  const double _t1327 = _t1257*_t226;
  const double _t1328 = _t1260*_t402;
  const double _t1329 = _t1110*_t739 + _t1211*_t1305 - _t1259*_t1320 + _t1260*_t1322 + (0.1e1 / 0.24e2)*_t1319 - 0.1e1 / 0.24e2*_t1321 + (0.1e1 / 0.24e2)*_t1323 + _t160*(-_t1078*((0.1e1 / 0.3e1)*_hc1[0]*_t15*_t235*_t64*_t68*_t75*_t77*_t79 - _t1265 - _t530*_t944) + _t1079*_t738 + _t1264*_t571 + _t1264*_t589 - 0.5e1 / 0.48e2*_t1285*_t238 + (0.3e1 / 0.32e2)*_t1315 + (0.3e1 / 0.128e3)*_t1316 + _t1317*_t738 + _t1318*_t737 + _t542*(-_t1199 - _t1200 + _t1201 - _t1202 - _t1203 + _t1204 + _t1205 + _t1206 + _t1207 - _t1208 + _t1266) - _t612*_t700) + _t618*_t739;
  const double _t1330 = _t1308*_t250;
  const double _t1333 = _t1331*_t752;
  const double _t1336 = _t456*_t459;
  const double _t1337 = _hc6[1]*_t750;
  const double _t1338 = _hc6[1]*_t447;
  const double _t1342 = _t459*_t563;
  const double _t1343 = _hc6[1]*_t558;
  const double _t1345 = _hc6[1]*_t759;
  const double _t1347 = _t1331*_t757;
  const double _t1348 = _t459*_t637;
  const double _t1349 = _hc6[1]*_t632;
  const double _t1351 = _t661*_t68*_t763*_t765*_t767;
  const double _t1352 = _t76*_t768;
  const double _t1353 = _t1258*_t1352;
  const double _t1354 = (0.5e1 / 0.768e3)*_t1353;
  const double _t1355 = _t326*_t505;
  const double _t1356 = (0.1e1 / 0.384e3)*_t128 - 0.1e1 / 0.1536e4*_t1355;
  const double _t1357 = _t762*_t769*_t993;
  const double _t1358 = _t131*_t773;
  const double _t1359 = _t1358*_t669;
  const double _t1360 = (0.5e1 / 0.768e3)*_t1359;
  const double _t1363 = _t121*_t134*_t1361*_t1362*_t767;
  const double _t1364 = _t1363*_t901;
  const double _t1365 = _t659*_t700;
  const double _t1366 = _t160*((0.15e2 / 0.1024e4)*_t121*_t131*_t1361*_t1362*_t155*_t365*_t673*_t75*_t766*_t895 - 0.5e1 / 0.768e3*_t1364 - _t1365);
  const double _t1367 = (0.1e1 / 0.24e2)*_t727;
  const double _t1368 = _t1367*_t664;
  const double _t1369 = -_t1368;
  const double _t1370 = _t1279*_t784;
  const double _t1371 = _t1279*_t36;
  const double _t1372 = _t1218*_t784;
  const double _t1373 = _t1218*_t36;
  const double _t1374 = _t189*_t35;
  const double _t1375 = _t1374*_t719;
  const double _t1376 = (0.1e1 / 0.6e1)*_t1375;
  const double _t1377 = _hc4[3]*_t88;
  const double _t1378 = _t1377*_t179*_t263;
  const double _t1379 = _t674*_t775;
  const double _t1380 = _hc4[6]*_t15*_t32*_t38*_t775/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1381 = _t188*_t36;
  const double _t1382 = _t785*nb;
  const double _t1383 = _t1379*_t986;
  const double _t1384 = _t806*nb;
  const double _t1385 = _t369*_t782;
  const double _t1386 = _t1381*((0.1e1 / 0.18e2)*_hc4[1]*_t15*_t16*_t77*_t781 + (0.1e1 / 0.48e2)*_hc4[5]*_t32*_t359*_t676*_t781 - 0.1e1 / 0.72e2*_t1378 - 0.1e1 / 0.36e2*_t1379*_t143 - 0.1e1 / 0.288e3*_t1380) - _t1382*_t1383 + _t1384*_t1385;
  const double _t1387 = _t1*(_hc6[0]*(_t1350*_t1351 + _t1354 + _t1356*_t1357 - _t1360 - _t1366 + _t1368 - _t1370*_t783 + _t1371*_t778 - _t1372*_t783 + _t1373*_t778 - _t1375*_t778 + _t1376*_t783 + _t1386) - _t1350*_t1351 - _t1354 - _t1356*_t1357 + _t1360 + _t1366 + _t1369 + _t461*_t787) + _t788;
  const double _t1388 = _t1298*_t267;
  const double _t1390 = (0.5e1 / 0.384e3)*_t1353;
  const double _t1391 = (0.1e1 / 0.192e3)*_t128 - 0.1e1 / 0.768e3*_t1355;
  const double _t1392 = (0.5e1 / 0.384e3)*_t1359;
  const double _t1393 = (0.1e1 / 0.48e2)*_t727;
  const double _t1394 = _t1393*_t701;
  const double _t1395 = _t160*((0.15e2 / 0.512e3)*_t121*_t131*_t1361*_t1362*_t155*_t365*_t673*_t75*_t766*_t895 - 0.5e1 / 0.384e3*_t1364 - _t1365 - _t699*_t723);
  const double _t1396 = (0.1e1 / 0.3e1)*_t1371;
  const double _t1397 = _t1218*_t793;
  const double _t1398 = _t1217*_t783;
  const double _t1399 = _t682*_t779;
  const double _t1400 = _t1381*((0.1e1 / 0.9e1)*_hc4[1]*_t15*_t16*_t77*_t781 + (0.1e1 / 0.24e2)*_hc4[5]*_t32*_t359*_t676*_t781 - 0.1e1 / 0.36e2*_t1378 - 0.1e1 / 0.144e3*_t1380 - _t675*_t775) - _t1383*_t1384 + _t1385*_t1399;
  const double _t1401 = _t1*(_hc6[0]*(_t1351*_t1389 + _t1357*_t1391 + _t1368 + _t1370*_t777 + _t1372*_t777 + _t1374*_t1398 - _t1376*_t777 + _t1390 - _t1392 + _t1394 - _t1395 - _t1396*_t783 - 0.1e1 / 0.3e1*_t1397 + _t1400) + _t1310*_t810 - _t1351*_t1389 - _t1357*_t1391 + _t1369 - _t1388*_t209 - _t1390 + _t1392 - _t1394 + _t1395 + _t461*_t796 - _t686*_t713) + _t797;
  const double _t1403 = _t1402*_t459;
  const double _t1404 = (0.25e2 / 0.243e3)*_t1403;
  const double _t1405 = _t1009*_t801;
  const double _t1406 = _hc6[2]*_t269;
  const double _t1407 = _t1255*_t1406;
  const double _t1409 = (0.5e1 / 0.192e3)*_t1353;
  const double _t1410 = (0.1e1 / 0.96e2)*_t128 - 0.1e1 / 0.384e3*_t1355;
  const double _t1411 = (0.5e1 / 0.192e3)*_t1359;
  const double _t1412 = _hc6[2]*_t801;
  const double _t1413 = (0.5e1 / 0.48e2)*_t663;
  const double _t1414 = _t160*((0.15e2 / 0.256e3)*_t121*_t131*_t1361*_t1362*_t155*_t365*_t673*_t75*_t766*_t895 - 0.5e1 / 0.192e3*_t1364 - _t1413*_t699);
  const double _t1415 = _t1328*_t701;
  const double _t1416 = (0.1e1 / 0.3e1)*_t777;
  const double _t1417 = _t1381*((0.2e1 / 0.9e1)*_hc4[1]*_t15*_t16*_t77*_t781 + (0.1e1 / 0.12e2)*_hc4[5]*_t32*_t359*_t676*_t781 - 0.1e1 / 0.18e2*_t1378 - 0.1e1 / 0.72e2*_t1380 - _t706*_t775) - _t1383*_t1399 + _t1385*_t708*_t779;
  const double _t1419 = _t1327*_t1352;
  const double _t1420 = (0.5e1 / 0.768e3)*_t1419;
  const double _t1421 = _t326*_t509;
  const double _t1422 = -0.1e1 / 0.1536e4*_t1421 + (0.1e1 / 0.384e3)*_t230;
  const double _t1423 = _t1358*_t240*_t402;
  const double _t1424 = (0.5e1 / 0.768e3)*_t1423;
  const double _t1425 = _t1042*_t1363;
  const double _t1426 = _t700*_t722;
  const double _t1427 = _t160*((0.15e2 / 0.1024e4)*_t121*_t131*_t1361*_t1362*_t238*_t365*_t673*_t75*_t766*_t895 - 0.5e1 / 0.768e3*_t1425 - _t1426);
  const double _t1428 = _t1367*_t724;
  const double _t1429 = -_t1428;
  const double _t1430 = _t1280*_t784;
  const double _t1431 = _t1280*_t36;
  const double _t1432 = _t247*_t35;
  const double _t1433 = _t1432*_t719;
  const double _t1434 = (0.1e1 / 0.6e1)*_t1433;
  const double _t1435 = _t1*(_hc6[0]*(_t1351*_t1418 + _t1357*_t1422 + _t1386 + _t1420 - _t1424 - _t1427 + _t1428 - _t1430*_t783 + _t1431*_t778 - _t1433*_t778 + _t1434*_t783 + _t780 - _t786) - _t1351*_t1418 - _t1357*_t1422 - _t1420 + _t1424 + _t1427 + _t1429 + _t561*_t787) + _t788;
  const double _t1437 = (0.5e1 / 0.384e3)*_t1419;
  const double _t1438 = -0.1e1 / 0.768e3*_t1421 + (0.1e1 / 0.192e3)*_t230;
  const double _t1439 = (0.5e1 / 0.384e3)*_t1423;
  const double _t1440 = _t1393*_t739;
  const double _t1441 = _t160*((0.15e2 / 0.512e3)*_t121*_t131*_t1361*_t1362*_t238*_t365*_t673*_t75*_t766*_t895 - 0.5e1 / 0.384e3*_t1425 - _t1426 - _t723*_t738);
  const double _t1442 = _t1280*_t793;
  const double _t1443 = _t1*(_hc6[0]*(_t1351*_t1436 + _t1357*_t1438 + _t1398*_t1432 + _t1400 + _t1428 + _t1430*_t777 - _t1434*_t777 + _t1437 - _t1439 + _t1440 - _t1441 - 0.1e1 / 0.3e1*_t1442 + _t792 - _t795) + _t1311*_t810 - _t1351*_t1436 - _t1357*_t1438 - _t1388*_t254 + _t1429 - _t1437 + _t1439 - _t1440 + _t1441 + _t561*_t796 - _t713*_t730) + _t797;
  const double _t1445 = (0.5e1 / 0.192e3)*_t1419;
  const double _t1446 = -0.1e1 / 0.384e3*_t1421 + (0.1e1 / 0.96e2)*_t230;
  const double _t1447 = (0.5e1 / 0.192e3)*_t1423;
  const double _t1448 = _t160*((0.15e2 / 0.256e3)*_t121*_t131*_t1361*_t1362*_t238*_t365*_t673*_t75*_t766*_t895 - _t1413*_t738 - 0.5e1 / 0.192e3*_t1425);
  const double _t1449 = _t1328*_t739;
  const double _t1450 = _t1298*_t209;
  const double _t1451 = _hc6[1]*_t686;
  const double _t1452 = _t1*(_t1337*_t264 + _t1450*_t271 + _t1451*_t271) + _t811;
  const double _t1453 = _t1*(-_t1344*_t810 + _t1450*_t273 + _t1451*_t273) + _t813;
  const double _t1454 = (0.50e2 / 0.243e3)*_t1403;
  const double _t1456 = _t1009*_t209;
  const double _t1457 = _hc6[2]*_t202;
  const double _t1458 = _t1298*_t254;
  const double _t1459 = _hc6[1]*_t730;
  const double _t1460 = _t1*(_t1458*_t271 + _t1459*_t271 - _t756*_t810) + _t811;
  const double _t1461 = _t1*(_t1345*_t264 + _t1458*_t273 + _t1459*_t273) + _t813;
  const double _t1462 = _t1009*_t254;
  const double _t1463 = _hc6[2]*_t250;
  const double _t1465 = (0.400e3 / 0.243e3)*_t1403;
  const double _t1466 = _t459*_t759;
  const double _t1467 = pow(M_PI, 0.5e1)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t1361*_t180*_t895;
  const double _t1468 = _t1467*_t64;
  const double _t1469 = (_t131 * _t131 * _t131)*_t1468*_t993;
  const double _t1470 = (0.1e1 / 0.6144e4)*_t1469;
  const double _t1471 = (0.15e2 / 0.4096e4)*_t85 + 0.15e2 / 0.4096e4;
  const double _t1472 = _t134*_t1468*_t159;
  const double _t1473 = _t1467*_t337*_t763;
  const double _t1474 = (0.5e1 / 0.4096e4)*_t1473;
  const double _t1475 = _t779*nb;
  const double _t1476 = _t1377*_t40;
  const double _t1477 = _t1475*_t1476;
  const double _t1478 = _t1475*_t776/(_t13 * _t13);
  const double _t1479 = _t148*_t645/pow(_t13, 0.5e1 / 0.2e1);
  const double _t1480 = _t1475*_t1479;
  const double _t1481 = _t1*(_hc6[0]*(-_t1470 - _t1471*_t1472 - _t1474 + (0.1e1 / 0.48e2)*_t1477*_t781 - 0.1e1 / 0.8e1*_t1478 + (0.1e1 / 0.4e1)*_t1480) + _t1470 + _t1471*_t1472 + _t1474);
  const double _t1482 = (0.1e1 / 0.3072e4)*_t1469;
  const double _t1483 = (0.15e2 / 0.2048e4)*_t85 + 0.15e2 / 0.2048e4;
  const double _t1484 = (0.5e1 / 0.2048e4)*_t1473;
  const double _t1485 = _t1477*_t781;
  const double _t1486 = _t1*(_hc6[0]*(-_t1472*_t1483 - 0.1e1 / 0.4e1*_t1478 + (0.1e1 / 0.2e1)*_t1480 - _t1482 - _t1484 + (0.1e1 / 0.24e2)*_t1485) + _t1472*_t1483 + _t1482 + _t1484 - _t713*_t787);
  const double _t1487 = (0.1e1 / 0.1536e4)*_t1469;
  const double _t1488 = (0.15e2 / 0.1024e4)*_t85 + 0.15e2 / 0.1024e4;
  const double _t1489 = (0.5e1 / 0.1024e4)*_t1473;
  const double _t1490 = _t1*(_hc6[0]*(-_t1472*_t1488 - 0.1e1 / 0.2e1*_t1478 + _t1480 + (0.1e1 / 0.12e2)*_t1485 - _t1487 - _t1489) + _t1298*_t801 + _t1472*_t1488 + _t1487 + _t1489 - _t796*_t804);
  const double _t1491 = _t1009*_t455/(M_PI * M_PI * M_PI * M_PI);
  const double _t1492 = (0.1e1 / 0.768e3)*_t1469;
  const double _t1493 = _t1406*_t800;
  const double _t1494 = (0.15e2 / 0.512e3)*_t85 + 0.15e2 / 0.512e3;
  const double _t1495 = (0.5e1 / 0.512e3)*_t1473;
  const double _t1496 = _hc6[1]*_t1*_t787;
  const double _t1497 = _t1496*_t271;
  const double _t1498 = _t1496*_t273;
  const double _t1499 = _hc6[1]*_t796;
  const double _t1500 = _t1*(-_t1298*_t1455 + _t1499*_t271);
  const double _t1501 = _t1*(-_t1298*_t819 + _t1499*_t273);
  const double _t1502 = (0.125e3 / 0.1944e4)*_t1491;
  const double _t1503 = (0.25e2 / 0.162e3)*_t1493;
  const double _t1504 = _hc6[1]*_t808;
  const double _t1505 = _t1*_t1298;
  const double _t1506 = _t1505*_t823;
  const double _t1507 = _t1464*_t1505;
  const double _t1508 = _t1505*_t827;
  const double _t1509 = (0.125e3 / 0.486e3)*_t1491;
  const double _t1510 = (0.25e2 / 0.81e2)*_t1493;
  const double _t1511 = (0.250e3 / 0.243e3)*_t1*_t1491;
  const double d3F_dna3 = _t1*(_hc6[0]*(-_t1003 - _t1005 + 0.48e2*_t177*_t184*_t189*_t30*_t33*_t34*na*nb + 0.48e2*_t177*_t189*_t194*_t33*_t34*_t46*na*nb + 0.48e2*_t177*_t189*_t30*_t33*_t34*_t46*nb + 0.24e2*_t177*_t30*_t33*_t34*_t428*_t46*na*nb + 0.24e2*_t184*_t194*_t31*_t36*nb + 0.72e2*_t184*_t30*_t36*_t38*na*nb + 0.12e2*_t184*_t31*_t36*_t442*na*nb - _t184*_t429*_t870 - _t184*_t857*na - _t191*_t869*_t870 + 0.12e2*_t194*_t31*_t36*_t417*na*nb + 0.12e2*_t30*_t31*_t36*_t417*nb + 0.4e1*_t30*_t31*_t36*na*nb*(0.30e2*_t168*_t38 + _t834 + _t836 + _t838 + _t840 - _t846) + 0.72e2*_t30*_t36*_t38*_t46*nb + 0.12e2*_t31*_t36*_t442*_t46*nb - _t418*_t832 - _t429*_t854 - _t444*_t832 - _t46*_t857 - _t848*_t849 - _t850*_t851 - _t855*_t856 - _t867*(_hc2[1]*_t861 + _hc2[3]*(_t100 * _t100 * _t100) + _hc3[1]*(-_t858 - _t862) + _hc3[3]*(_t99 * _t99 * _t99) + _t297*_t475 + _t426*_t476 + _t475*(-_t185 - _t864) + _t476*(_t185 + _t866)) - _t871*_t874 - _t871*_t875 - _t876*_t878) + _t1003 + _t1009*(_t209 * _t209 * _t209) + 0.3e1*_t1010*_t202 + 0.3e1*_t1011*_t1012 + _t210*(-0.200e3 / 0.27e2*_t1006*ta - _t1007/POW_1_3(na) - _t1008*pow(na, 0.5e1) + (0.3200e4 / 0.81e2)*_t2*_t21*_t26*_t455*(na * na * POW_1_3(na)) + (0.640e3 / 0.27e2)*_t2*_t26*_t454*_t455*ta) + 0.3e1*_t447*_t461 + _t456*_t565 + _t565*(-_t1013*_t450 - _t1014*_t451 + (0.1280e4 / 0.81e2)*_t2*_t21*_t26*_t454*_t455)) + 0.3e1*_t284 + 0.3e1*_t288 - _t290*_t830 + 0.3e1*_t391 + 0.3e1*_t392 + 0.3e1*_t396 + 0.6e1*_t399 + 0.3e1*_t448 + 0.3e1*_t457 + 0.3e1*_t460 + 0.6e1*_t462 + _t463*_t831 + _t829;
  const double d3F_dna2_dnb = _t1*(_hc6[0]*(-_t1015*_t418 - _t1016*nb - _t1023*_t189 - _t1024*_t1025 - _t1026*_t851 - _t1031*_t188 - _t1032*_t191 - _t1033*_t874 - _t1034*_t848 - _t1121 - _t1122 + 0.16e2*_t177*_t184*_t189*_t30*_t33*_t34*na*nb + 0.32e2*_t177*_t189*_t194*_t33*_t34*_t46*na*nb + 0.16e2*_t177*_t189*_t30*_t33*_t34*_t46*nb + 0.16e2*_t177*_t194*_t247*_t33*_t34*_t46*na*nb + 0.8e1*_t177*_t30*_t33*_t34*_t428*_t46*na*nb + 0.8e1*_t184*_t194*_t31*_t36*nb + 0.8e1*_t184*_t30*_t31*_t36 + 0.48e2*_t184*_t30*_t36*_t38*na*nb + 0.8e1*_t184*_t31*_t36*_t442*na*nb - _t188*_t875 + 0.4e1*_t194*_t31*_t36*_t417*na*nb + 0.24e2*_t246*_t30*_t36*_t38*na*nb + 0.4e1*_t246*_t31*_t36*_t442*na*nb - _t246*_t429*_t472 - _t248*_t472*_t869 + 0.4e1*_t30*_t31*_t36*_t417*na + 0.8e1*_t30*_t31*_t36*_t467*nb + 0.4e1*_t30*_t31*_t36*na*nb*(-_t1017 - _t1018 - _t1019 + _t1020 + _t1022 + 0.12e2*_t168*_t38 + 0.18e2*_t245*_t38) + 0.24e2*_t30*_t36*_t38*_t46*na + 0.48e2*_t30*_t36*_t38*_t46*nb + 0.4e1*_t31*_t36*_t442*_t46*na + 0.8e1*_t31*_t36*_t442*_t46*nb - _t422*_t473 - _t422*_t474 - _t423*_t435 - _t423*_t478 - _t429*_t470 - _t430*_t856 - _t432*_t435 - _t432*_t478 - _t445 - _t469*_t849 - _t850*_t878 - _t867*(_hc2[1]*_t1027 + _hc2[3]*_t217*_t424 + _hc3[1]*(-_t178 - _t862) + _hc3[3]*_t213*_t427 + _t1028*_t475 - _t1028*_t476 + _t1029*_t426 + _t1030*_t297)) + _t1010*_t250 + _t1012*_t1129 + _t1121 + _t1130*_t558 + _t1132*_t202 + _t1135*(_t1134*_t252 + _t29*tb) + _t1137*_t1138 + _t210*(-_t1008*_t252*_t454 - _t1123*tb + _t1126*tb + _t1127*_t450 + _t1128*_t252*_t451) + _t447*_t561 + _t456*_t746 + _t565*(-_t1133*_t449 + (0.1280e4 / 0.81e2)*_t2*_t204*_t21*_t252*_t26*_t455 - _t634*ta)) + _t1139 - _t275*_t555 + _t284 + _t288 + _t291 + _t391 + _t392 + _t396 + _t400 + _t465 + _t829;
  const double d3F_dna_dnb2 = _t1*(_hc6[0]*(-_t1015*_t444 - _t1016*na - _t1023*_t247 - _t1024*_t851 - _t1025*_t1026 - _t1031*_t1033 - _t1032*_t248 - _t1034*_t850 - _t1122 - _t1140*_t469 - _t1141*_t422 - _t1142*_t191*_t472 - _t1143*_t188 - _t1178 + 0.16e2*_t177*_t189*_t194*_t33*_t34*_t46*na*nb + 0.32e2*_t177*_t194*_t247*_t33*_t34*_t46*na*nb + 0.16e2*_t177*_t246*_t247*_t30*_t33*_t34*na*nb + 0.16e2*_t177*_t247*_t30*_t33*_t34*_t46*na + 0.8e1*_t177*_t30*_t33*_t34*_t46*_t628*na*nb + 0.24e2*_t184*_t30*_t36*_t38*na*nb + 0.4e1*_t184*_t31*_t36*_t442*na*nb - _t184*_t472*_t629 - _t188*_t874 + 0.8e1*_t194*_t246*_t31*_t36*na + 0.4e1*_t194*_t31*_t36*_t623*na*nb + 0.8e1*_t246*_t30*_t31*_t36 + 0.48e2*_t246*_t30*_t36*_t38*na*nb + 0.8e1*_t246*_t31*_t36*_t442*na*nb + 0.8e1*_t30*_t31*_t36*_t467*na + 0.4e1*_t30*_t31*_t36*_t623*nb + 0.4e1*_t30*_t31*_t36*na*nb*(_t1017 + _t1018 + _t1019 - _t1020 + _t1022 + _t168*_t883) + 0.48e2*_t30*_t36*_t38*_t46*na + 0.24e2*_t30*_t36*_t38*_t46*nb + 0.8e1*_t31*_t36*_t442*_t46*na + 0.4e1*_t31*_t36*_t442*_t46*nb - _t430*_t473 - _t430*_t474 - _t433*_t478 - _t471*_t629 - _t478*_t630 - _t479*_t630 - _t624 - _t631 - _t848*_t878 - _t867*(-_hc2[1]*_t178 - _hc2[1]*_t884 + _hc2[3]*_t104*_t627 + _hc3[1]*_t178 + _hc3[1]*_t884 + _hc3[3]*_t625*_t99 - _t1028*_t1029 + _t1028*_t1030 + _t475*_t572 + _t476*_t626)) + _t1011*_t1183 + _t1132*_t250 + _t1137*_t1185 + _t1178 + _t1182*_t202 + _t1184*(_t1134*_t204 + _t29*ta) + _t210*(-_t1008*_t204*_t636 + _t1127*_t1133 + _t1128*_t204*_t635 - _t1180*ta + _t1181*ta) + _t461*_t632 + _t558*_t641 + 0.2e1*_t563*_t746 + _t565*_t637) + _t1139 + _t1186 + _t568 + _t569 + _t615 + _t616 + _t617 + _t619 + _t643;
  const double d3F_dnb3 = _t1*(_hc6[0]*(-_t1005 - _t1025*_t850 - _t1031*_t871 - _t1034*_t876 - _t1140*_t848 - _t1141*_t1188 - _t1142*_t248*_t870 - _t1143*_t871 - _t1187*_t444 - _t1187*_t468 - _t1188*_t46*_t479 - _t1212 + 0.48e2*_t177*_t194*_t247*_t33*_t34*_t46*na*nb + 0.48e2*_t177*_t246*_t247*_t30*_t33*_t34*na*nb + 0.48e2*_t177*_t247*_t30*_t33*_t34*_t46*na + 0.24e2*_t177*_t30*_t33*_t34*_t46*_t628*na*nb + 0.24e2*_t194*_t246*_t31*_t36*na + 0.12e2*_t194*_t31*_t36*_t623*na*nb + 0.72e2*_t246*_t30*_t36*_t38*na*nb + 0.12e2*_t246*_t31*_t36*_t442*na*nb - _t246*_t479*_t855*na - _t246*_t629*_t870 + 0.12e2*_t30*_t31*_t36*_t623*na + 0.4e1*_t30*_t31*_t36*na*nb*(0.30e2*_t245*_t38 - _t834 - _t836 - _t838 - _t840 - _t846) + 0.72e2*_t30*_t36*_t38*_t46*na + 0.12e2*_t31*_t36*_t442*_t46*na - 0.12e2*_t31*_t46*_t629*na - _t867*(_hc2[1]*_t1189 + _hc2[3]*(_t214 * _t214 * _t214) + _hc3[1]*(_t38*_t859 + _t858) + _hc3[3]*(_t213 * _t213 * _t213) + _t1029*_t626 + _t1029*(-_t185 + _t866) + _t1030*_t572 + _t1030*(_t177*_t863 + _t185))) + _t1009*(_t254 * _t254 * _t254) + 0.3e1*_t1129*_t1183 + 0.3e1*_t1182*_t250 + _t1212 + _t210*(-_t1007/POW_1_3(nb) - _t1008*pow(nb, 0.5e1) - 0.200e3 / 0.27e2*_t1179*tb + (0.3200e4 / 0.81e2)*_t2*_t21*_t26*_t455*(nb * nb * POW_1_3(nb)) + (0.640e3 / 0.27e2)*_t2*_t26*_t455*_t636*tb) + 0.3e1*_t561*_t632 + _t637*_t746 + _t746*(-_t1013*_t252*tb - _t1014*_t635 + (0.1280e4 / 0.81e2)*_t2*_t21*_t26*_t455*_t636)) + _t1186 + 0.6e1*_t240*_t548 + 0.6e1*_t250*_t561 + 0.3e1*_t568 + 0.3e1*_t569 + 0.3e1*_t615 + 0.3e1*_t616 + 0.3e1*_t617 + 0.3e1*_t633 + 0.3e1*_t638 + 0.3e1*_t640 + _t642*_t831;
  const double d3F_dna2_dgaa = _t1253;
  const double d3F_dna2_dgab = _t1*(_hc6[0]*((0.4e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t184*_t263*_t36*nb + (0.2e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t263*_t36*_t417*na*nb + (0.8e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t189*_t263*_t33*_t34*_t369*_t46*na*nb - _t1214*_t1261 - _t1216*_t1263 - 0.4e1 / 0.3e1*_t1219 - _t1249*_t649 - 0.8e1 / 0.3e1*_t1251 - 0.8e1 / 0.3e1*_t1262*nb - _t1267 - _t1272 + 0.8e1*_t184*_t31*_t36*_t707*na*nb + 0.8e1*_t31*_t36*_t46*_t707*nb) + _t1010*_t269 + _t1012*_t269 + _t1130*_t710 - _t1135*_t267 + _t1254*_t565 + _t1254*_t752 - _t1255*_t1275 + _t1267 - _t1276*_t456 + _t210*(-_t1273*_t454 + (0.50e2 / 0.81e2)*_t2*_t205*_t26*_t451) - _t447*_t713) + _t1254*_t210 - _t1255*_t565 + _t1256*_t1258 - _t1260*_t669 - _t202*_t804 + 0.2e1*_t702 + 0.2e1*_t711 + 0.2e1*_t712;
  const double d3F_dna2_dgbb = _t1253;
  const double d3F_dna_dnb_dgaa = _t1299;
  const double d3F_dna_dnb_dgab = _t1*(_hc6[0]*((0.2e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t184*_t263*_t36*na + (0.2e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t246*_t263*_t36*nb + (0.2e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t263*_t36*_t46 + (0.2e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t263*_t36*_t467*na*nb - _t1215*_t717 - _t1218*_t1301 - _t1252 - _t1263*_t1282 - _t1272 - 0.2e1 / 0.3e1*_t1281 - _t1300*_t189 - _t1300*_t247 - _t1302 - _t1306 + 0.4e1*_t184*_t31*_t36*_t707*na*nb + 0.4e1*_t246*_t31*_t36*_t707*na*nb + 0.4e1*_t31*_t36*_t46*_t707*na + 0.4e1*_t31*_t36*_t46*_t707*nb - 0.2e1 / 0.3e1*_t650) + _t1131*_t269 + _t1137*_t269 - _t1273*_t204*_t210*_t252 - _t1276*_t563 + _t1306 - _t1307*_t267 - _t1309*_t267 + _t1310*_t746 + _t1310*_t757 + _t1311*_t565 + _t1311*_t752 - _t1312*_t267 + _t461*_t743 - _t558*_t713 + _t561*_t710) + _t716 + _t748;
  const double d3F_dna_dnb_dgbb = _t1299;
  const double d3F_dnb2_dgaa = _t1325;
  const double d3F_dnb2_dgab = _t1*(_hc6[0]*((0.4e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t246*_t263*_t36*na + (0.2e1 / 0.3e1)*_hc4[1]*_t148*_t15*_t16*_t263*_t36*_t623*na*nb + (0.8e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t247*_t263*_t33*_t34*_t369*_t46*na*nb - _t1261*_t1313 - _t1263*_t1314 - _t1272 - 0.8e1 / 0.3e1*_t1278 - 0.4e1 / 0.3e1*_t1280*_t717 - _t1329 + 0.8e1*_t246*_t31*_t36*_t707*na*nb + 0.8e1*_t31*_t36*_t46*_t707*na - 0.8e1 / 0.3e1*_t684 - 0.4e1 / 0.3e1*_t735) + _t1182*_t269 + _t1183*_t269 - _t1184*_t267 - _t1255*_t1330 - _t1276*_t637 + _t1326*_t746 + _t1326*_t757 + _t1329 + _t210*(-_t1273*_t636 + (0.50e2 / 0.81e2)*_t2*_t205*_t26*_t635) - _t632*_t713 + _t641*_t743) - _t1255*_t746 + _t1256*_t1327 + _t1326*_t210 - _t1328*_t240 - _t250*_t804 + 0.2e1*_t740 + 0.2e1*_t744 + 0.2e1*_t745;
  const double d3F_dnb2_dgbb = _t1325;
  const double d3F_dna2_dta = _t1*(_t1135*_t271 + _t1138*_t1337 + _t1275*_t1332 + _t1336*_t271 + _t1338*_t271 + _t210*(_t1125*(na * na * na * na * POW_1_3(na)) - _t1334*_t204) + _t565*(-_t1335 - _t22*_t449)) + _t1332*_t565 + _t1333*na + 0.2e1*_t751;
  const double d3F_dna2_dtb = _t1*(_t1135*_t273 + _t1275*_t1340 + _t1336*_t273 + _t1338*_t273 - _t1341*_t565 - _t1341*_t752 + _t210*(-_t1123*nb + _t1126*nb)) + _t1333*nb - _t1339*_t754 + _t1340*_t565;
  const double d3F_dna_dnb_dta = _t1*(_t1307*_t271 + _t1309*_t271 + _t1312*_t271 + _t1337*_t250 + _t1342*_t271 + _t1343*_t271 + _t210*(_t1125*_t22*_t252 - _t253) - _t565*_t756 + _t746*_t750 - _t752*_t756) + _t753 + _t758;
  const double d3F_dna_dnb_dtb = _t1*(_t1307*_t273 + _t1309*_t273 + _t1312*_t273 + _t1342*_t273 + _t1343*_t273 - _t1344*_t746 - _t1344*_t757 + _t1345*_t202 + _t210*(_t1125*_t204*_t23 - _t208) + _t565*_t759) + _t755 + _t761;
  const double d3F_dnb2_dta = _t1*(_t1184*_t271 + _t1330*_t1332 - _t1346*_t746 - _t1346*_t757 + _t1348*_t271 + _t1349*_t271 + _t210*(-_t1180*na + _t1181*na)) + _t1332*_t746 - _t1346*_t210 + _t1347*na;
  const double d3F_dnb2_dtb = _t1*(_t1184*_t273 + _t1185*_t1345 + _t1330*_t1340 + _t1348*_t273 + _t1349*_t273 + _t210*(_t1125*(nb * nb * nb * nb * POW_1_3(nb)) - _t1334*_t252) + _t746*(-_t1335 - _t23*_t449)) + _t1340*_t746 + _t1347*nb + 0.2e1*_t760;
  const double d3F_dna_dgaa2 = _t1387;
  const double d3F_dna_dgaa_dgab = _t1401;
  const double d3F_dna_dgaa_dgbb = _t1387;
  const double d3F_dna_dgab2 = _t1*(_hc6[0]*(-_t1215*_t793 + _t1351*_t1408 + _t1357*_t1410 + _t1373*_t1416 + _t1374*_t644*_t682*_t783 - _t1375*_t1416 + _t1396*_t777 - 0.2e1 / 0.3e1*_t1397 + _t1409 - _t1411 - _t1414 + _t1415 + _t1417) + _t1254*_t817 - _t1351*_t1408 - _t1357*_t1410 - _t1404*_t204 + _t1405*_t209 - _t1407*_t209 - _t1409 + _t1411 + _t1412*_t202 + _t1414 - _t1415 + _t461*_t808 - _t710*_t804) + _t809;
  const double d3F_dna_dgab_dgbb = _t1401;
  const double d3F_dna_dgbb2 = _t1387;
  const double d3F_dnb_dgaa2 = _t1435;
  const double d3F_dnb_dgaa_dgab = _t1443;
  const double d3F_dnb_dgaa_dgbb = _t1435;
  const double d3F_dnb_dgab2 = _t1*(_hc6[0]*(_t1263*_t1432*_t783 + _t1351*_t1444 + _t1357*_t1446 + _t1416*_t1431 - _t1416*_t1433 + _t1417 - 0.2e1 / 0.3e1*_t1442 + _t1445 - _t1447 - _t1448 + _t1449 - 0.2e1 / 0.3e1*_t794 + _t807) + _t1326*_t817 - _t1351*_t1444 - _t1357*_t1446 - _t1404*_t252 + _t1405*_t254 - _t1407*_t254 + _t1412*_t250 - _t1445 + _t1447 + _t1448 - _t1449 + _t561*_t808 - _t743*_t804) + _t809;
  const double d3F_dnb_dgab_dgbb = _t1443;
  const double d3F_dnb_dgbb2 = _t1435;
  const double d3F_dna_dgaa_dta = _t1452;
  const double d3F_dna_dgaa_dtb = _t1453;
  const double d3F_dna_dgab_dta = _t1*(_hc6[1]*_t271*_t710 - _t1276*_t750 + _t1337*_t269 + _t1406*_t209*_t271 + _t1454*_t22 - _t1455*_t1456 - _t1455*_t1457) + _t818;
  const double d3F_dna_dgab_dtb = _t1*((0.5e1 / 0.9e1)*_hc6[1]*_t2*_t25*_t26*_t710*nb + (0.5e1 / 0.9e1)*_hc6[2]*_t2*_t209*_t25*_t26*_t269*nb + (0.100e3 / 0.243e3)*_hc6[2]*_t204*_t360*_t455*_t799*_t92*nb - _t1344*_t817 - _t1456*_t819 - _t1457*_t819) + _t820;
  const double d3F_dna_dgbb_dta = _t1452;
  const double d3F_dna_dgbb_dtb = _t1453;
  const double d3F_dnb_dgaa_dta = _t1460;
  const double d3F_dnb_dgaa_dtb = _t1461;
  const double d3F_dnb_dgab_dta = _t1*((0.5e1 / 0.9e1)*_hc6[1]*_t2*_t25*_t26*_t743*na + (0.5e1 / 0.9e1)*_hc6[2]*_t2*_t25*_t254*_t26*_t269*na + (0.100e3 / 0.243e3)*_hc6[2]*_t252*_t360*_t455*_t799*_t92*na - _t1455*_t1462 - _t1455*_t1463 - _t756*_t817) + _t818;
  const double d3F_dnb_dgab_dtb = _t1*(_hc6[1]*_t273*_t743 - _t1276*_t759 + _t1345*_t269 + _t1406*_t254*_t273 + _t1454*_t23 - _t1462*_t819 - _t1463*_t819) + _t820;
  const double d3F_dnb_dgbb_dta = _t1460;
  const double d3F_dnb_dgbb_dtb = _t1461;
  const double d3F_dna_dta2 = _t1*(_t1331*_t750*_t816 + _t1456*_t823 + _t1457*_t823) + _t824;
  const double d3F_dna_dta_dtb = _t1*(-0.200e3 / 0.243e3*_t1403*_t22*nb + _t1456*_t1464 + _t1457*_t1464 + _t273*_t459*_t750) + _t825;
  const double d3F_dna_dtb2 = _t1*(_t1456*_t827 + _t1457*_t827 - _t1465*_t204*_t826) + _t828;
  const double d3F_dnb_dta2 = _t1*(_t1462*_t823 + _t1463*_t823 - _t1465*_t252*_t821) + _t824;
  const double d3F_dnb_dta_dtb = _t1*(-0.200e3 / 0.243e3*_t1402*_t23*_t816 + _t1462*_t1464 + _t1463*_t1464 + _t1466*_t271) + _t825;
  const double d3F_dnb_dtb2 = _t1*(_t1340*_t1466 + _t1462*_t827 + _t1463*_t827) + _t828;
  const double d3F_dgaa3 = _t1481;
  const double d3F_dgaa2_dgab = _t1486;
  const double d3F_dgaa2_dgbb = _t1481;
  const double d3F_dgaa_dgab2 = _t1490;
  const double d3F_dgaa_dgab_dgbb = _t1486;
  const double d3F_dgaa_dgbb2 = _t1481;
  const double d3F_dgab3 = _t1*(_hc6[0]*(_t1371*_t1479*_t47 + _t1382*_t1476*_t781 - _t1472*_t1494 - _t1478 - _t1492 - _t1495) + _t1472*_t1494 - 0.125e3 / 0.7776e4*_t1491 + _t1492 + (0.25e2 / 0.432e3)*_t1493 + _t1495 - 0.5e1 / 0.12e2*_t803*_t808);
  const double d3F_dgab2_dgbb = _t1490;
  const double d3F_dgab_dgbb2 = _t1486;
  const double d3F_dgbb3 = _t1481;
  const double d3F_dgaa2_dta = _t1497;
  const double d3F_dgaa2_dtb = _t1498;
  const double d3F_dgaa_dgab_dta = _t1500;
  const double d3F_dgaa_dgab_dtb = _t1501;
  const double d3F_dgaa_dgbb_dta = _t1497;
  const double d3F_dgaa_dgbb_dtb = _t1498;
  const double d3F_dgab2_dta = _t1*(_t1502*na - _t1503*na + _t1504*_t271);
  const double d3F_dgab2_dtb = _t1*(_t1502*nb - _t1503*nb + _t1504*_t273);
  const double d3F_dgab_dgbb_dta = _t1500;
  const double d3F_dgab_dgbb_dtb = _t1501;
  const double d3F_dgbb2_dta = _t1497;
  const double d3F_dgbb2_dtb = _t1498;
  const double d3F_dgaa_dta2 = _t1506;
  const double d3F_dgaa_dta_dtb = _t1507;
  const double d3F_dgaa_dtb2 = _t1508;
  const double d3F_dgab_dta2 = _t1*(-_t1509*_t821 + _t1510*_t821);
  const double d3F_dgab_dta_dtb = _t1*(-_t1509*_t187 + _t1510*_t187);
  const double d3F_dgab_dtb2 = _t1*(-_t1509*_t826 + _t1510*_t826);
  const double d3F_dgbb_dta2 = _t1506;
  const double d3F_dgbb_dta_dtb = _t1507;
  const double d3F_dgbb_dtb2 = _t1508;
  const double d3F_dta3 = _t1511*(na * na * na);
  const double d3F_dta2_dtb = _t1511*_t821*nb;
  const double d3F_dta_dtb2 = _t1511*_t826*na;
  const double d3F_dtb3 = _t1511*(nb * nb * nb);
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
#endif
}
#endif