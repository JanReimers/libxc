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

GPU_DEVICE_FUNCTION static inline void gga_s_total(const xc_func_type *p, double xt, double *out) {

  const double _t1 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t1;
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

GPU_DEVICE_FUNCTION static inline void mscan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[56];
  f_pbe(p, rs, z, xt, xs0, xs1, _hc0);
  double _hc1[4];
  gga_s_total(p, xt, _hc1);
  double _hc2[20];
  scan_e0(p, rs, z, _hc1[0], _hc2);
  double _hc3[120];
  mscan_alpha(p, rs, z, xt, xs0, xs1, ts0, ts1, _hc3);
  double _hc4[4];
  scan_f_alpha(p, _hc3[0], _hc4);
  const double _t1 = -_hc0[0] + _hc2[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc4[1]*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = ((_hc3[1]) * (_hc3[1]));
  const double _t4 = _hc4[2]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = _hc4[3]*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = _hc3[1]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = ((_hc3[4]) * (_hc3[4]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = _t5*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc0[1]*_hc4[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _hc0[1]*_hc4[2];
  const double _t12 = _hc3[1]*_hc3[4];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = 0.2e1*_t10;
  const double _t14 = ((_hc3[10]) * (_hc3[10]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = _hc0[2]*_hc4[1];
  const double _t16 = _hc3[1]*_hc3[10];
  const double _t17 = 0.2e1*_t11;
  const double _t18 = _hc3[10]*_hc3[4];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = _hc0[4]*_hc4[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = _hc0[4]*_hc4[2];
  const double _t21 = _hc0[5]*_hc4[1];
  const double _t22 = _hc3[20]*_t11;
  const double _t23 = _hc3[10]*_t20;
  const double _t24 = 0.2e1*_t21;
  const double _t25 = 0.2e1*_hc3[10];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = 0.2e1*_t19;
  const double _t27 = ((_hc3[20]) * (_hc3[20]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = _hc0[7]*_hc4[1];
  const double _t29 = 0.2e1*_hc3[20];
  const double _t30 = _t20*_t29;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = -_hc0[10] + _hc1[1]*_hc2[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc4[1]*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _hc4[2]*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = _hc3[4]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _t12*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = _hc3[10]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = _hc0[11]*_hc4[1];
  const double _t38 = _hc3[35]*_t11;
  const double _t39 = _hc3[35]*_t5;
  const double _t40 = _hc3[10]*_t33;
  const double _t41 = 0.2e1*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t42 = _hc3[35]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = 0.2e1*_hc3[41];
  const double _t44 = _t14*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _hc3[20]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = _hc0[13]*_hc4[1];
  const double _t47 = _hc3[35]*_t20;
  const double _t48 = _hc3[20]*_t5;
  const double _t49 = _hc3[35]*_t48;
  const double _t50 = _hc3[20]*_t33;
  const double _t51 = 0.2e1*_t46;
  const double _t52 = 0.2e1*_hc3[45];
  const double _t53 = _t27*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = ((_hc3[35]) * (_hc3[35]));
  const double _t55 = ((_hc1[1]) * (_hc1[1]));
  const double _t56 = -_hc0[16] + _hc2[2]*_t55;
  const double _t57 = 0.2e1*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _t5*_t54;
  const double _t59 = _hc4[1]*_t56;
  const double _t60 = 0.2e1*_hc3[35];
  const double _t61 = _t33*_t60;
  const double _t62 = 0.3e1*_hc3[50];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t63 = -_hc0[20] + _hc2[4];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t64 = _hc4[1]*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = _hc4[2]*_t63;
  const double _t66 = 0.2e1*_hc3[57];
  const double _t67 = 0.2e1*_hc3[59];
  const double _t68 = _hc0[21]*_hc4[1];
  const double _t69 = _hc3[56]*_t11;
  const double _t70 = _hc3[10]*_t65;
  const double _t71 = _hc3[56]*_t5;
  const double _t72 = 0.2e1*_t68;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = _hc3[56]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = 0.2e1*_hc3[62];
  const double _t75 = _hc0[23]*_hc4[1];
  const double _t76 = _hc3[56]*_t20;
  const double _t77 = _hc3[20]*_t65;
  const double _t78 = _hc3[56]*_t48;
  const double _t79 = 0.2e1*_t75;
  const double _t80 = 0.2e1*_hc3[66];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t81 = -_hc0[26] + _hc1[1]*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = _hc3[35]*_t65;
  const double _t83 = _hc4[1]*_t81;
  const double _t84 = _hc3[56]*_t39;
  const double _t85 = _hc3[56]*_t33;
  const double _t86 = 0.2e1*_hc3[71];
  const double _t87 = 0.2e1*_t83;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t88 = -_hc0[30] + _hc2[7];
  const double _t89 = 0.2e1*_t64;
  const double _t90 = ((_hc3[56]) * (_hc3[56]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t91 = _hc4[1]*_t88;
  const double _t92 = 0.2e1*_hc3[56];
  const double _t93 = _t65*_t92;
  const double _t94 = _t5*_t90;
  const double _t95 = 0.3e1*_hc3[77];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t96 = -_hc0[35] + _hc2[10];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t97 = _hc4[1]*_t96;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = _hc4[2]*_t96;
  const double _t99 = 0.2e1*_hc3[85];
  const double _t100 = 0.2e1*_hc3[87];
  const double _t101 = _hc0[36]*_hc4[1];
  const double _t102 = _hc3[84]*_t11;
  const double _t103 = _hc3[10]*_t98;
  const double _t104 = _hc3[84]*_t5;
  const double _t105 = 0.2e1*_t101;
  const double _t106 = _hc3[84]*_t4;
  const double _t107 = 0.2e1*_hc3[90];
  const double _t108 = _hc0[38]*_hc4[1];
  const double _t109 = _hc3[84]*_t20;
  const double _t110 = _hc3[20]*_t98;
  const double _t111 = _hc3[84]*_t48;
  const double _t112 = 0.2e1*_t108;
  const double _t113 = 0.2e1*_hc3[94];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t114 = -_hc0[41] + _hc1[1]*_hc2[11];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = _hc3[35]*_t98;
  const double _t116 = _hc4[1]*_t114;
  const double _t117 = _hc3[84]*_t39;
  const double _t118 = _hc3[84]*_t33;
  const double _t119 = 0.2e1*_hc3[99];
  const double _t120 = 0.2e1*_t116;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t121 = -_hc0[45] + _hc2[13];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t122 = _hc4[1]*_t121;
  const double _t123 = _hc3[56]*_t98;
  const double _t124 = _hc3[84]*_t65;
  const double _t125 = _hc3[84]*_t71;
  const double _t126 = 0.2e1*_t122;
  const double _t127 = 0.2e1*_hc3[105];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t128 = -_hc0[50] + _hc2[16];
  const double _t129 = 0.2e1*_t97;
  const double _t130 = ((_hc3[84]) * (_hc3[84]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t131 = _hc4[1]*_t128;
  const double _t132 = 0.2e1*_hc3[84];
  const double _t133 = _t132*_t98;
  const double _t134 = _t130*_t5;
  const double _t135 = 0.3e1*_hc3[112];
#endif

  const double f = _hc0[0] + _hc4[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc3[1]*_t2;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _t3*_t4;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]))*_t5;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc3[4]*_t2;
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _hc3[4]*_t6;
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = _hc3[4]*_t7;
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _t4*_t8;
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _hc3[1]*_t9;
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = ((_hc3[4]) * (_hc3[4]) * (_hc3[4]))*_t5;
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc0[1]*_hc4[0] + _hc0[1] + _hc3[10]*_t2;
  out[10] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = _hc3[1]*_hc3[10]*_hc4[2]*_t1 - _hc3[1]*_t10;
  out[11] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = _hc3[10]*_hc4[3]*_t1*_t3 - _t11*_t3;
  out[12] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = _hc3[10]*_hc3[4]*_hc4[2]*_t1 - _hc3[4]*_t10;
  out[13] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = _hc3[1]*_hc3[10]*_hc3[4]*_hc4[3]*_t1 - _t11*_t12;
  out[14] = d3f_dxs1_dts0_dts1;
  const double d3f_dxs1_dts02 = _hc3[10]*_hc4[3]*_t1*_t8 - _t11*_t8;
  out[15] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = -_hc0[2]*_hc4[0] + _hc0[2] - _hc3[10]*_t13 + _hc3[16]*_t2 + _t14*_t4;
  out[16] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = _hc3[1]*_hc3[16]*_hc4[2]*_t1 + _hc3[1]*_hc4[3]*_t1*_t14 - _hc3[1]*_t15 - _t16*_t17;
  out[17] = d3f_dxs12_dts1;
  const double d3f_dxs12_dts0 = _hc3[16]*_hc3[4]*_hc4[2]*_t1 + _hc3[4]*_hc4[3]*_t1*_t14 - _hc3[4]*_t15 - _t17*_t18;
  out[18] = d3f_dxs12_dts0;
  const double d3f_dxs13 = -_hc0[3]*_hc4[0] + _hc0[3] + ((_hc3[10]) * (_hc3[10]) * (_hc3[10]))*_hc4[3]*_t1 + 0.3e1*_hc3[10]*_hc3[16]*_hc4[2]*_t1 - 0.3e1*_hc3[10]*_t15 - 0.3e1*_hc3[16]*_t10 + _hc3[19]*_hc4[1]*_t1 - 0.3e1*_t11*_t14;
  out[19] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc0[4]*_hc4[0] + _hc0[4] + _hc3[20]*_t2;
  out[20] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = _hc3[1]*_hc3[20]*_hc4[2]*_t1 - _hc3[1]*_t19;
  out[21] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = _hc3[20]*_hc4[3]*_t1*_t3 - _t20*_t3;
  out[22] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = _hc3[20]*_hc3[4]*_hc4[2]*_t1 - _hc3[4]*_t19;
  out[23] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = _hc3[1]*_hc3[20]*_hc3[4]*_hc4[3]*_t1 - _t12*_t20;
  out[24] = d3f_dxs0_dts0_dts1;
  const double d3f_dxs0_dts02 = _hc3[20]*_hc4[3]*_t1*_t8 - _t20*_t8;
  out[25] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = -_hc0[5]*_hc4[0] + _hc0[5] + _hc3[10]*_hc3[20]*_hc4[2]*_t1 - _hc3[10]*_t19 - _hc3[20]*_t10 + _hc3[26]*_hc4[1]*_t1;
  out[26] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = _hc3[1]*_hc3[10]*_hc3[20]*_hc4[3]*_t1 + _hc3[1]*_hc3[26]*_hc4[2]*_t1 - _hc3[1]*_t21 - _hc3[1]*_t22 - _hc3[1]*_t23;
  out[27] = d3f_dxs0_dxs1_dts1;
  const double d3f_dxs0_dxs1_dts0 = _hc3[10]*_hc3[20]*_hc3[4]*_hc4[3]*_t1 + _hc3[26]*_hc3[4]*_hc4[2]*_t1 - _hc3[4]*_t21 - _hc3[4]*_t22 - _hc3[4]*_t23;
  out[28] = d3f_dxs0_dxs1_dts0;
  const double d3f_dxs0_dxs12 = -_hc0[6]*_hc4[0] + _hc0[6] + 0.2e1*_hc3[10]*_hc3[26]*_hc4[2]*_t1 - _hc3[10]*_t24 + _hc3[16]*_hc3[20]*_hc4[2]*_t1 - _hc3[16]*_t19 + _hc3[20]*_hc4[3]*_t1*_t14 - _hc3[20]*_t15 - _hc3[26]*_t13 + _hc3[29]*_hc4[1]*_t1 - _t14*_t20 - _t22*_t25;
  out[29] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = -_hc0[7]*_hc4[0] + _hc0[7] - _hc3[20]*_t26 + _hc3[30]*_t2 + _t27*_t4;
  out[30] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = _hc3[1]*_hc3[30]*_hc4[2]*_t1 + _hc3[1]*_hc4[3]*_t1*_t27 - _hc3[1]*_t28 - _hc3[1]*_t30;
  out[31] = d3f_dxs02_dts1;
  const double d3f_dxs02_dts0 = _hc3[30]*_hc3[4]*_hc4[2]*_t1 + _hc3[4]*_hc4[3]*_t1*_t27 - _hc3[4]*_t28 - _hc3[4]*_t30;
  out[32] = d3f_dxs02_dts0;
  const double d3f_dxs02_dxs1 = -_hc0[8]*_hc4[0] + _hc0[8] + _hc3[10]*_hc3[30]*_hc4[2]*_t1 + _hc3[10]*_hc4[3]*_t1*_t27 - _hc3[10]*_t28 + 0.2e1*_hc3[20]*_hc3[26]*_hc4[2]*_t1 - _hc3[20]*_t24 - _hc3[26]*_t26 - _hc3[30]*_t10 + _hc3[33]*_hc4[1]*_t1 - _t11*_t27 - _t23*_t29;
  out[33] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = -_hc0[9]*_hc4[0] + _hc0[9] + ((_hc3[20]) * (_hc3[20]) * (_hc3[20]))*_hc4[3]*_t1 + 0.3e1*_hc3[20]*_hc3[30]*_hc4[2]*_t1 - 0.3e1*_hc3[20]*_t28 - 0.3e1*_hc3[30]*_t19 + _hc3[34]*_hc4[1]*_t1 - 0.3e1*_t20*_t27;
  out[34] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[10] + _hc3[35]*_t2 + _hc4[0]*_t31;
  out[35] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _hc3[1]*_t32 + _hc3[35]*_t6;
  out[36] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _hc3[35]*_t7 + _t3*_t33;
  out[37] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _hc3[35]*_t34 + _hc3[4]*_t32;
  out[38] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _hc3[35]*_t35 + _t12*_t33;
  out[39] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = _hc3[35]*_t9 + _t33*_t8;
  out[40] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = -_hc0[11]*_hc4[0] + _hc0[11] + _hc3[10]*_t32 - _hc3[35]*_t10 + _hc3[35]*_t36 + _hc3[41]*_t2;
  out[41] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts1 = -_hc3[1]*_t37 - _hc3[1]*_t38 + _hc3[1]*_t40 + _hc3[41]*_t6 + _t16*_t39;
  out[42] = d3f_dxt_dxs1_dts1;
  const double d3f_dxt_dxs1_dts0 = -_hc3[4]*_t37 - _hc3[4]*_t38 + _hc3[4]*_t40 + _hc3[41]*_t34 + _t18*_t39;
  out[43] = d3f_dxt_dxs1_dts0;
  const double d3f_dxt_dxs12 = -_hc0[12]*_hc4[0] + _hc0[12] - _hc3[10]*_t41 + _hc3[16]*_t32 + _hc3[16]*_t42 - _hc3[35]*_t15 + _hc3[35]*_t44 - _hc3[41]*_t13 + _hc3[44]*_t2 + _t14*_t33 - _t25*_t38 + _t36*_t43;
  out[44] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = -_hc0[13]*_hc4[0] + _hc0[13] + _hc3[20]*_t32 - _hc3[35]*_t19 + _hc3[35]*_t45 + _hc3[45]*_t2;
  out[45] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts1 = -_hc3[1]*_t46 - _hc3[1]*_t47 + _hc3[1]*_t49 + _hc3[1]*_t50 + _hc3[45]*_t6;
  out[46] = d3f_dxt_dxs0_dts1;
  const double d3f_dxt_dxs0_dts0 = -_hc3[4]*_t46 - _hc3[4]*_t47 + _hc3[4]*_t49 + _hc3[4]*_t50 + _hc3[45]*_t34;
  out[47] = d3f_dxt_dxs0_dts0;
  const double d3f_dxt_dxs0_dxs1 = -_hc0[14]*_hc4[0] + _hc0[14] + _hc3[10]*_hc3[20]*_hc3[35]*_hc4[3]*_t1 + _hc3[10]*_hc3[20]*_hc4[2]*_t31 + _hc3[10]*_hc3[45]*_hc4[2]*_t1 - _hc3[10]*_t46 + _hc3[20]*_hc3[41]*_hc4[2]*_t1 - _hc3[20]*_t37 + _hc3[26]*_hc3[35]*_hc4[2]*_t1 + _hc3[26]*_hc4[1]*_t31 - _hc3[35]*_t21 - _hc3[35]*_t22 - _hc3[35]*_t23 - _hc3[41]*_t19 - _hc3[45]*_t10 + _hc3[48]*_hc4[1]*_t1;
  out[48] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = -_hc0[15]*_hc4[0] + _hc0[15] - _hc3[20]*_t51 + _hc3[30]*_t32 + _hc3[30]*_t42 - _hc3[35]*_t28 + _hc3[35]*_t53 - _hc3[45]*_t26 + _hc3[49]*_t2 + _t27*_t33 - _t29*_t47 + _t45*_t52;
  out[49] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[16] + _hc3[35]*_t57 + _hc3[50]*_t2 + _hc4[0]*_t56 + _t4*_t54;
  out[50] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _hc3[1]*_t58 + _hc3[1]*_t59 + _hc3[1]*_t61 + _hc3[50]*_t6;
  out[51] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = _hc3[4]*_t58 + _hc3[4]*_t59 + _hc3[4]*_t61 + _hc3[50]*_t34;
  out[52] = d3f_dxt2_dts0;
  const double d3f_dxt2_dxs1 = -_hc0[17]*_hc4[0] + _hc0[17] + _hc3[10]*_t58 + _hc3[10]*_t59 - _hc3[35]*_t41 + _hc3[41]*_t57 - _hc3[50]*_t10 + _hc3[50]*_t36 + _hc3[53]*_t2 - _t11*_t54 + _t40*_t60 + _t42*_t43;
  out[53] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = -_hc0[18]*_hc4[0] + _hc0[18] + _hc3[20]*_t58 + _hc3[20]*_t59 - _hc3[35]*_t51 + _hc3[45]*_t57 - _hc3[50]*_t19 + _hc3[50]*_t45 + _hc3[54]*_t2 - _t20*_t54 + _t42*_t52 + _t50*_t60;
  out[54] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = _hc0[19] + ((_hc3[35]) * (_hc3[35]) * (_hc3[35]))*_t5 + 0.3e1*_hc3[35]*_t59 + _hc3[55]*_t2 + _hc4[0]*(-_hc0[19] + ((_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_hc2[3]) + _t32*_t62 + 0.3e1*_t33*_t54 + _t42*_t62;
  out[55] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[20] + _hc3[56]*_t2 + _hc4[0]*_t63;
  out[56] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _hc3[1]*_t64 + _hc3[56]*_t6 + _hc3[57]*_t2;
  out[57] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = _hc3[56]*_t7 + _t3*_t65 + _t6*_t66;
  out[58] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc3[4]*_t64 + _hc3[56]*_t34 + _hc3[59]*_t2;
  out[59] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = _hc3[56]*_t35 + _hc3[57]*_t34 + _hc3[59]*_t6 + _t12*_t65;
  out[60] = d3f_dz_dts0_dts1;
  const double d3f_dz_dts02 = _hc3[56]*_t9 + _t34*_t67 + _t65*_t8;
  out[61] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_hc0[21]*_hc4[0] + _hc0[21] + _hc3[10]*_t64 - _hc3[56]*_t10 + _hc3[56]*_t36 + _hc3[62]*_t2;
  out[62] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts1 = -_hc3[1]*_t68 - _hc3[1]*_t69 + _hc3[1]*_t70 - _hc3[57]*_t10 + _hc3[57]*_t36 + _hc3[62]*_t6 + _t16*_t71;
  out[63] = d3f_dz_dxs1_dts1;
  const double d3f_dz_dxs1_dts0 = -_hc3[4]*_t68 - _hc3[4]*_t69 + _hc3[4]*_t70 - _hc3[59]*_t10 + _hc3[59]*_t36 + _hc3[62]*_t34 + _t18*_t71;
  out[64] = d3f_dz_dxs1_dts0;
  const double d3f_dz_dxs12 = -_hc0[22]*_hc4[0] + _hc0[22] - _hc3[10]*_t72 + _hc3[16]*_t64 + _hc3[16]*_t73 - _hc3[56]*_t15 + _hc3[56]*_t44 - _hc3[62]*_t13 + _hc3[65]*_t2 + _t14*_t65 - _t25*_t69 + _t36*_t74;
  out[65] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = -_hc0[23]*_hc4[0] + _hc0[23] + _hc3[20]*_t64 - _hc3[56]*_t19 + _hc3[56]*_t45 + _hc3[66]*_t2;
  out[66] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts1 = -_hc3[1]*_t75 - _hc3[1]*_t76 + _hc3[1]*_t77 + _hc3[1]*_t78 - _hc3[57]*_t19 + _hc3[57]*_t45 + _hc3[66]*_t6;
  out[67] = d3f_dz_dxs0_dts1;
  const double d3f_dz_dxs0_dts0 = -_hc3[4]*_t75 - _hc3[4]*_t76 + _hc3[4]*_t77 + _hc3[4]*_t78 - _hc3[59]*_t19 + _hc3[59]*_t45 + _hc3[66]*_t34;
  out[68] = d3f_dz_dxs0_dts0;
  const double d3f_dz_dxs0_dxs1 = -_hc0[24]*_hc4[0] + _hc0[24] + _hc3[10]*_hc3[20]*_hc3[56]*_hc4[3]*_t1 + _hc3[10]*_hc3[20]*_hc4[2]*_t63 + _hc3[10]*_hc3[66]*_hc4[2]*_t1 - _hc3[10]*_t75 + _hc3[20]*_hc3[62]*_hc4[2]*_t1 - _hc3[20]*_t68 + _hc3[26]*_hc3[56]*_hc4[2]*_t1 + _hc3[26]*_hc4[1]*_t63 - _hc3[56]*_t21 - _hc3[56]*_t22 - _hc3[56]*_t23 - _hc3[62]*_t19 - _hc3[66]*_t10 + _hc3[69]*_hc4[1]*_t1;
  out[69] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = -_hc0[25]*_hc4[0] + _hc0[25] - _hc3[20]*_t79 + _hc3[30]*_t64 + _hc3[30]*_t73 - _hc3[56]*_t28 + _hc3[56]*_t53 - _hc3[66]*_t26 + _hc3[70]*_t2 + _t27*_t65 - _t29*_t76 + _t45*_t80;
  out[70] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[26] + _hc3[35]*_t64 + _hc3[56]*_t32 + _hc3[56]*_t42 + _hc3[71]*_t2 + _hc4[0]*_t81;
  out[71] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = _hc3[1]*_t82 + _hc3[1]*_t83 + _hc3[1]*_t84 + _hc3[1]*_t85 + _hc3[57]*_t32 + _hc3[57]*_t42 + _hc3[71]*_t6;
  out[72] = d3f_dz_dxt_dts1;
  const double d3f_dz_dxt_dts0 = _hc3[4]*_t82 + _hc3[4]*_t83 + _hc3[4]*_t84 + _hc3[4]*_t85 + _hc3[59]*_t32 + _hc3[59]*_t42 + _hc3[71]*_t34;
  out[73] = d3f_dz_dxt_dts0;
  const double d3f_dz_dxt_dxs1 = -_hc0[27]*_hc4[0] + _hc0[27] + _hc3[10]*_t83 + _hc3[10]*_t84 - _hc3[35]*_t68 + _hc3[35]*_t70 + _hc3[41]*_t64 + _hc3[41]*_t73 - _hc3[56]*_t37 - _hc3[56]*_t38 + _hc3[56]*_t40 + _hc3[62]*_t32 + _hc3[62]*_t42 - _hc3[71]*_t10 + _hc3[71]*_t36 + _hc3[74]*_t2;
  out[74] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = -_hc0[28]*_hc4[0] + _hc0[28] + _hc3[20]*_t83 - _hc3[35]*_t75 + _hc3[35]*_t77 + _hc3[45]*_t64 + _hc3[45]*_t73 - _hc3[56]*_t46 - _hc3[56]*_t47 + _hc3[56]*_t49 + _hc3[56]*_t50 + _hc3[66]*_t32 + _hc3[66]*_t42 - _hc3[71]*_t19 + _hc3[71]*_t45 + _hc3[75]*_t2;
  out[75] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc0[29] + _hc3[35]*_t87 + _hc3[50]*_t64 + _hc3[50]*_t73 + _hc3[56]*_t58 + _hc3[56]*_t59 + _hc3[71]*_t57 + _hc3[76]*_t2 + _hc4[0]*(-_hc0[29] + _hc2[6]*_t55) + _t42*_t86 + _t54*_t65 + _t60*_t85;
  out[76] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[30] + _hc3[56]*_t89 + _hc3[77]*_t2 + _hc4[0]*_t88 + _t4*_t90;
  out[77] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _hc3[1]*_t91 + _hc3[1]*_t93 + _hc3[1]*_t94 + _hc3[57]*_t89 + _hc3[77]*_t6 + _hc3[78]*_t2 + _t66*_t73;
  out[78] = d3f_dz2_dts1;
  const double d3f_dz2_dts0 = _hc3[4]*_t91 + _hc3[4]*_t93 + _hc3[4]*_t94 + _hc3[59]*_t89 + _hc3[77]*_t34 + _hc3[79]*_t2 + _t67*_t73;
  out[79] = d3f_dz2_dts0;
  const double d3f_dz2_dxs1 = -_hc0[31]*_hc4[0] + _hc0[31] + _hc3[10]*_t91 + _hc3[10]*_t94 - _hc3[56]*_t72 + _hc3[62]*_t89 - _hc3[77]*_t10 + _hc3[77]*_t36 + _hc3[80]*_t2 - _t11*_t90 + _t70*_t92 + _t73*_t74;
  out[80] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = -_hc0[32]*_hc4[0] + _hc0[32] + _hc3[20]*_t91 + _hc3[20]*_t94 - _hc3[56]*_t79 + _hc3[66]*_t89 - _hc3[77]*_t19 + _hc3[77]*_t45 + _hc3[81]*_t2 - _t20*_t90 + _t73*_t80 + _t77*_t92;
  out[81] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc0[33] + _hc3[35]*_t91 + _hc3[35]*_t94 + _hc3[56]*_t87 + _hc3[71]*_t89 + _hc3[77]*_t32 + _hc3[77]*_t42 + _hc3[82]*_t2 + _hc4[0]*(-_hc0[33] + _hc1[1]*_hc2[8]) + _t33*_t90 + _t73*_t86 + _t82*_t92;
  out[82] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc0[34] + ((_hc3[56]) * (_hc3[56]) * (_hc3[56]))*_t5 + 0.3e1*_hc3[56]*_t91 + _hc3[83]*_t2 + _hc4[0]*(-_hc0[34] + _hc2[9]) + _t64*_t95 + 0.3e1*_t65*_t90 + _t73*_t95;
  out[83] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35] + _hc3[84]*_t2 + _hc4[0]*_t96;
  out[84] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _hc3[1]*_t97 + _hc3[84]*_t6 + _hc3[85]*_t2;
  out[85] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _hc3[84]*_t7 + _t3*_t98 + _t6*_t99;
  out[86] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _hc3[4]*_t97 + _hc3[84]*_t34 + _hc3[87]*_t2;
  out[87] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _hc3[84]*_t35 + _hc3[85]*_t34 + _hc3[87]*_t6 + _t12*_t98;
  out[88] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = _hc3[84]*_t9 + _t100*_t34 + _t8*_t98;
  out[89] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = -_hc0[36]*_hc4[0] + _hc0[36] + _hc3[10]*_t97 - _hc3[84]*_t10 + _hc3[84]*_t36 + _hc3[90]*_t2;
  out[90] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = -_hc3[1]*_t101 - _hc3[1]*_t102 + _hc3[1]*_t103 - _hc3[85]*_t10 + _hc3[85]*_t36 + _hc3[90]*_t6 + _t104*_t16;
  out[91] = d3f_drs_dxs1_dts1;
  const double d3f_drs_dxs1_dts0 = -_hc3[4]*_t101 - _hc3[4]*_t102 + _hc3[4]*_t103 - _hc3[87]*_t10 + _hc3[87]*_t36 + _hc3[90]*_t34 + _t104*_t18;
  out[92] = d3f_drs_dxs1_dts0;
  const double d3f_drs_dxs12 = -_hc0[37]*_hc4[0] + _hc0[37] - _hc3[10]*_t105 + _hc3[16]*_t106 + _hc3[16]*_t97 - _hc3[84]*_t15 + _hc3[84]*_t44 - _hc3[90]*_t13 + _hc3[93]*_t2 - _t102*_t25 + _t107*_t36 + _t14*_t98;
  out[93] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = -_hc0[38]*_hc4[0] + _hc0[38] + _hc3[20]*_t97 - _hc3[84]*_t19 + _hc3[84]*_t45 + _hc3[94]*_t2;
  out[94] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = -_hc3[1]*_t108 - _hc3[1]*_t109 + _hc3[1]*_t110 + _hc3[1]*_t111 - _hc3[85]*_t19 + _hc3[85]*_t45 + _hc3[94]*_t6;
  out[95] = d3f_drs_dxs0_dts1;
  const double d3f_drs_dxs0_dts0 = -_hc3[4]*_t108 - _hc3[4]*_t109 + _hc3[4]*_t110 + _hc3[4]*_t111 - _hc3[87]*_t19 + _hc3[87]*_t45 + _hc3[94]*_t34;
  out[96] = d3f_drs_dxs0_dts0;
  const double d3f_drs_dxs0_dxs1 = -_hc0[39]*_hc4[0] + _hc0[39] + _hc3[10]*_hc3[20]*_hc3[84]*_hc4[3]*_t1 + _hc3[10]*_hc3[20]*_hc4[2]*_t96 + _hc3[10]*_hc3[94]*_hc4[2]*_t1 - _hc3[10]*_t108 + _hc3[20]*_hc3[90]*_hc4[2]*_t1 - _hc3[20]*_t101 + _hc3[26]*_hc3[84]*_hc4[2]*_t1 + _hc3[26]*_hc4[1]*_t96 - _hc3[84]*_t21 - _hc3[84]*_t22 - _hc3[84]*_t23 - _hc3[90]*_t19 - _hc3[94]*_t10 + _hc3[97]*_hc4[1]*_t1;
  out[97] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = -_hc0[40]*_hc4[0] + _hc0[40] - _hc3[20]*_t112 + _hc3[30]*_t106 + _hc3[30]*_t97 - _hc3[84]*_t28 + _hc3[84]*_t53 - _hc3[94]*_t26 + _hc3[98]*_t2 - _t109*_t29 + _t113*_t45 + _t27*_t98;
  out[98] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[41] + _hc3[35]*_t97 + _hc3[84]*_t32 + _hc3[84]*_t42 + _hc3[99]*_t2 + _hc4[0]*_t114;
  out[99] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = _hc3[1]*_t115 + _hc3[1]*_t116 + _hc3[1]*_t117 + _hc3[1]*_t118 + _hc3[85]*_t32 + _hc3[85]*_t42 + _hc3[99]*_t6;
  out[100] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = _hc3[4]*_t115 + _hc3[4]*_t116 + _hc3[4]*_t117 + _hc3[4]*_t118 + _hc3[87]*_t32 + _hc3[87]*_t42 + _hc3[99]*_t34;
  out[101] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt_dxs1 = -_hc0[42]*_hc4[0] + _hc0[42] + _hc3[10]*_t116 + _hc3[10]*_t117 + _hc3[102]*_t2 - _hc3[35]*_t101 + _hc3[35]*_t103 + _hc3[41]*_t106 + _hc3[41]*_t97 - _hc3[84]*_t37 - _hc3[84]*_t38 + _hc3[84]*_t40 + _hc3[90]*_t32 + _hc3[90]*_t42 - _hc3[99]*_t10 + _hc3[99]*_t36;
  out[102] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = -_hc0[43]*_hc4[0] + _hc0[43] + _hc3[103]*_t2 + _hc3[20]*_t116 - _hc3[35]*_t108 + _hc3[35]*_t110 + _hc3[45]*_t106 + _hc3[45]*_t97 - _hc3[84]*_t46 - _hc3[84]*_t47 + _hc3[84]*_t49 + _hc3[84]*_t50 + _hc3[94]*_t32 + _hc3[94]*_t42 - _hc3[99]*_t19 + _hc3[99]*_t45;
  out[103] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc0[44] + _hc3[104]*_t2 + _hc3[35]*_t120 + _hc3[50]*_t106 + _hc3[50]*_t97 + _hc3[84]*_t58 + _hc3[84]*_t59 + _hc3[99]*_t57 + _hc4[0]*(-_hc0[44] + _hc2[12]*_t55) + _t118*_t60 + _t119*_t42 + _t54*_t98;
  out[104] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[45] + _hc3[105]*_t2 + _hc3[56]*_t97 + _hc3[84]*_t64 + _hc3[84]*_t73 + _hc4[0]*_t121;
  out[105] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = _hc3[1]*_t122 + _hc3[1]*_t123 + _hc3[1]*_t124 + _hc3[1]*_t125 + _hc3[105]*_t6 + _hc3[106]*_t2 + _hc3[57]*_t106 + _hc3[57]*_t97 + _hc3[85]*_t64 + _hc3[85]*_t73;
  out[106] = d3f_drs_dz_dts1;
  const double d3f_drs_dz_dts0 = _hc3[105]*_t34 + _hc3[107]*_t2 + _hc3[4]*_t122 + _hc3[4]*_t123 + _hc3[4]*_t124 + _hc3[4]*_t125 + _hc3[59]*_t106 + _hc3[59]*_t97 + _hc3[87]*_t64 + _hc3[87]*_t73;
  out[107] = d3f_drs_dz_dts0;
  const double d3f_drs_dz_dxs1 = -_hc0[46]*_hc4[0] + _hc0[46] + _hc3[10]*_t122 + _hc3[10]*_t125 - _hc3[105]*_t10 + _hc3[105]*_t36 + _hc3[108]*_t2 - _hc3[56]*_t101 + _hc3[56]*_t103 + _hc3[62]*_t106 + _hc3[62]*_t97 - _hc3[84]*_t68 - _hc3[84]*_t69 + _hc3[84]*_t70 + _hc3[90]*_t64 + _hc3[90]*_t73;
  out[108] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = -_hc0[47]*_hc4[0] + _hc0[47] - _hc3[105]*_t19 + _hc3[105]*_t45 + _hc3[109]*_t2 + _hc3[20]*_t122 - _hc3[56]*_t108 + _hc3[56]*_t110 + _hc3[66]*_t106 + _hc3[66]*_t97 - _hc3[84]*_t75 - _hc3[84]*_t76 + _hc3[84]*_t77 + _hc3[84]*_t78 + _hc3[94]*_t64 + _hc3[94]*_t73;
  out[109] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = _hc0[48] + _hc3[105]*_t32 + _hc3[105]*_t42 + _hc3[110]*_t2 + _hc3[35]*_t122 + _hc3[56]*_t115 + _hc3[56]*_t116 + _hc3[71]*_t106 + _hc3[71]*_t97 + _hc3[84]*_t82 + _hc3[84]*_t83 + _hc3[84]*_t84 + _hc3[84]*_t85 + _hc3[99]*_t64 + _hc3[99]*_t73 + _hc4[0]*(-_hc0[48] + _hc1[1]*_hc2[14]);
  out[110] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc0[49] + _hc3[105]*_t89 + _hc3[111]*_t2 + _hc3[56]*_t126 + _hc3[77]*_t106 + _hc3[77]*_t97 + _hc3[84]*_t91 + _hc3[84]*_t94 + _hc4[0]*(-_hc0[49] + _hc2[15]) + _t124*_t92 + _t127*_t73 + _t90*_t98;
  out[111] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[50] + _hc3[112]*_t2 + _hc3[84]*_t129 + _hc4[0]*_t128 + _t130*_t4;
  out[112] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _hc3[1]*_t131 + _hc3[1]*_t133 + _hc3[1]*_t134 + _hc3[112]*_t6 + _hc3[113]*_t2 + _hc3[85]*_t129 + _t106*_t99;
  out[113] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = _hc3[112]*_t34 + _hc3[114]*_t2 + _hc3[4]*_t131 + _hc3[4]*_t133 + _hc3[4]*_t134 + _hc3[87]*_t129 + _t100*_t106;
  out[114] = d3f_drs2_dts0;
  const double d3f_drs2_dxs1 = -_hc0[51]*_hc4[0] + _hc0[51] + _hc3[10]*_t131 + _hc3[10]*_t134 - _hc3[112]*_t10 + _hc3[112]*_t36 + _hc3[115]*_t2 - _hc3[84]*_t105 + _hc3[90]*_t129 + _t103*_t132 + _t106*_t107 - _t11*_t130;
  out[115] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = -_hc0[52]*_hc4[0] + _hc0[52] - _hc3[112]*_t19 + _hc3[112]*_t45 + _hc3[116]*_t2 + _hc3[20]*_t131 + _hc3[20]*_t134 - _hc3[84]*_t112 + _hc3[94]*_t129 + _t106*_t113 + _t110*_t132 - _t130*_t20;
  out[116] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[53] + _hc3[112]*_t32 + _hc3[112]*_t42 + _hc3[117]*_t2 + _hc3[35]*_t131 + _hc3[35]*_t134 + _hc3[84]*_t120 + _hc3[99]*_t129 + _hc4[0]*(-_hc0[53] + _hc1[1]*_hc2[17]) + _t106*_t119 + _t115*_t132 + _t130*_t33;
  out[117] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc0[54] + _hc3[105]*_t129 + _hc3[112]*_t64 + _hc3[112]*_t73 + _hc3[118]*_t2 + _hc3[56]*_t131 + _hc3[56]*_t134 + _hc3[84]*_t126 + _hc4[0]*(-_hc0[54] + _hc2[18]) + _t106*_t127 + _t123*_t132 + _t130*_t65;
  out[118] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[55] + _hc3[119]*_t2 + ((_hc3[84]) * (_hc3[84]) * (_hc3[84]))*_t5 + 0.3e1*_hc3[84]*_t131 + _hc4[0]*(-_hc0[55] + _hc2[19]) + _t106*_t135 + 0.3e1*_t130*_t98 + _t135*_t97;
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
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = -0.1e1 / 0.16e2*gaa + (0.1e1 / 0.2e1)*na*ta;
  const double _t10 = M_CBRT3;
  const double _t11 = (M_PI * M_CBRTPI);
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t10*_t12;
  const double _t14 = _t13*_t9;
  const double _t15 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
  const double _t16 = (_t15 * _t15 * _t15);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = (M_PI * M_PI);
  const double _t19 = M_LN2;
  const double _t20 = 0.1e1 - _t19;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t18*_t21;
  const double _t24 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t25 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t26 = _t24*_t25;
  const double _t27 = (M_PI * M_PI * M_CBRTPI);
  const double _t28 = (0.1e1 / (_t15 * _t15));
  const double _t38 = (0.1e1 / (_t18));
  const double _t39 = _t16*_t38;
  const double _t40 = _t20*_t39;
  double _hc0[4];
  f_pw_zeta0(p, _t5, _hc0);
  double _hc1[10];
  mbeta(p, _t5, 0, _hc1);
  double _hc2[4];
  gga_s_total(p, _t6*_t7, _hc2);
  double _hc3[10];
  scan_H0(p, _t5, _hc2[0], _hc3);
  double _hc4[4];
  scan_eclda0(p, _t5, _hc4);
  double _hc5[4];
  scan_f_alpha(p, (0.20e2 / 0.9e1)*_t14*_t8, _hc5);
  const double _t23 = xc_expm1(-_hc0[0]*_t17*_t22);
  const double _t29 = (0.1e1 / (_t23));
  const double _t30 = _t28*_t29;
  const double _t31 = _t21*_t27*_t30;
  const double _t32 = _t26*_t31;
  const double _t33 = _t32*gaa;
  const double _t34 = (0.1e1 / 0.12e2)*_t33;
  const double _t35 = _hc1[0]*_t34;
  const double _t36 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t35));
  const double _t37 = _t23*_t36;
  const double _t41 = _hc0[0] + _t40*xc_log1p(-_t37);
  const double _t42 = _hc3[0] + _hc4[0] - _t41;
  const double _t43 = _hc5[0]*_t42 + _t41;
  const double zk = _t43;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t44 = _t4*_t7;
  const double _t45 = (0.1e1 / 0.6e1)*_t44;
  const double _t48 = (0.4e1 / 0.3e1)*_t24;
  const double _t49 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t52 = _t17*_t21;
  const double _t59 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t60 = M_CBRT2;
  const double _t61 = _t59*_t60;
  const double _t62 = (0.1e1 / 0.24e2)*_t61;
  const double _t65 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t73 = (M_PI * M_PI * M_PI * M_PI);
  const double _t74 = pow(_t15, -0.5e1);
  const double _t75 = (0.1e1 / (_t20 * _t20));
  const double _t91 = _t13*ta;
  const double _t92 = (0.160e3 / 0.27e2)*_t59;
  const double _t93 = -_t14*_t92 + (0.10e2 / 0.9e1)*_t8*_t91;
  const double _t97 = (0.5e1 / 0.36e2)*_t8;
  const double _t103 = (0.1e1 / (_t6));
  double _hc6[4];
  gga_s_total(p, 0, _hc6);
  const double _t46 = _hc3[1]*_hc6[1];
  const double _t47 = _t46*_t6;
  const double _t50 = _t23 + 0.1e1;
  const double _t51 = _t36*_t50;
  const double _t53 = _t51*_t52;
  const double _t54 = _hc0[1]*_t1*_t49*_t53;
  const double _t55 = _t54*_t7;
  const double _t56 = _t35 + 0.1e1;
  const double _t57 = (0.1e1 / (_t56));
  const double _t58 = _t36 + 0.1e1;
  const double _t63 = _hc1[4]*_t22*_t30;
  const double _t64 = _t62*_t63;
  const double _t66 = _hc1[0]*_t25;
  const double _t67 = _t31*_t66;
  const double _t68 = _t65*_t67;
  const double _t69 = (0.7e1 / 0.36e2)*_t68;
  const double _t70 = (0.1e1 / (_t23 * _t23));
  const double _t71 = _t50*_t70;
  const double _t72 = _hc1[0]*_t71;
  const double _t76 = _hc0[1]*_t74*_t75;
  const double _t77 = _t73*_t76;
  const double _t78 = _t72*_t77;
  const double _t79 = _t62*_t78;
  const double _t80 = _t64*gaa + _t69*gaa + _t79*gaa;
  const double _t81 = -_t80;
  const double _t82 = -0.1e1 / 0.4e1*_t23*_t57*_t58*_t81 + (0.1e1 / 0.6e1)*_t55;
  const double _t83 = -_t82;
  const double _t84 = 0.1e1 - _t37;
  const double _t85 = (0.1e1 / (_t84));
  const double _t86 = _t40*_t85;
  const double _t87 = _t83*_t86;
  const double _t88 = -_hc0[1]*_t45 + _t87;
  const double _t89 = -_hc3[4]*_t45 - _hc4[1]*_t45 - _t47*_t48 - _t88;
  const double _t90 = _hc5[0]*_t89;
  const double _t94 = _hc5[1]*_t42;
  const double _t95 = _t93*_t94;
  const double _t96 = _t13*_t94;
  const double _t98 = (0.1e1 / 0.48e2)*_t58;
  const double _t99 = _hc1[0]*_t26;
  const double _t100 = _t15*_t2*_t57*_t99;
  const double _t101 = _t100*_t98;
  const double _t102 = _t101*_t85;
  const double _t104 = (0.1e1 / 0.2e1)*_hc3[1]*_hc6[1]*_t103*_t7 - _t102;
  const double _t105 = _hc5[0]*_t104 + _t102 - _t96*_t97;
  const double _t106 = (0.10e2 / 0.9e1)*_t96;
  const double dF_dna = _t43 + na*(_t88 + _t90 + _t95);
  const double dF_dgaa = _t105*na;
  const double dF_dta = _t106/(POW_1_3(na) * POW_1_3(na));
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t108 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t109 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t116 = _t108*_t109;
  const double _t118 = (0.1e1 / 0.36e2)*_t8;
  const double _t119 = _t24*_t4;
  const double _t120 = (0.2e1 / 0.9e1)*_t119;
  const double _t121 = _t108*_t118;
  const double _t124 = pow(_t15, -0.6e1);
  const double _t126 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t127 = _t126*_t75;
  const double _t140 = _t1*_t49;
  const double _t141 = _t140*_t7;
  const double _t142 = (0.1e1 / 0.12e2)*_t141;
  const double _t143 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t147 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t151 = pow(na, -0.5e1);
  const double _t152 = POW_1_3(0.12e2);
  const double _t153 = _t151*_t152;
  const double _t154 = (0.1e1 / 0.72e2)*_t153;
  const double _t155 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t167 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t168 = (0.1e1 / (_t20 * _t20 * _t20));
  const double _t169 = pow(_t15, -0.8e1);
  const double _t170 = _t168*_t169;
  const double _t187 = (0.1760e4 / 0.81e2)*_t10*_t12*_t143*_t9 - _t91*_t92;
  const double _t189 = (_t93 * _t93);
  const double _t197 = (0.2e1 / 0.3e1)*_t59;
  const double _t198 = (0.2e1 / 0.3e1)*_t24;
  const double _t199 = (0.1e1 / 0.12e2)*_t8;
  const double _t225 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t227 = (0.10e2 / 0.9e1)*_t225;
  const double _t228 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t229 = _t25/_t228;
  const double _t231 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t232 = (0.25e2 / 0.1296e4)*_t231;
  const double _t235 = (0.1e1 / (_t15));
  const double _t240 = (0.5e1 / 0.18e2)*_t8;
  const double _t244 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t245 = (0.1e1 / (gaa));
  const double _t249 = (0.25e2 / 0.162e3)*_t147;
  const double _t107 = (0.1e1 / 0.3e1)*_hc0[1];
  const double _t110 = _hc6[1]*_t6;
  const double _t111 = _t110*_t48;
  const double _t112 = -_hc3[5]*_t111 - _hc3[7]*_t45;
  const double _t113 = -_hc3[2]*_t111 - _hc3[5]*_t45;
  const double _t114 = (0.1e1 / (_t84 * _t84));
  const double _t115 = (_t83 * _t83);
  const double _t117 = _hc0[2]*_t116;
  const double _t122 = _hc0[2]*_t11;
  const double _t123 = _t122*_t53;
  const double _t125 = ((_hc0[1]) * (_hc0[1]));
  const double _t128 = _t23*_t58;
  const double _t129 = (0.1e1 / 0.16e2)*_t128;
  const double _t130 = (0.1e1 / (_t56 * _t56));
  const double _t131 = (_t81 * _t81);
  const double _t132 = _t130*_t131;
  const double _t133 = (_t80 * _t80);
  const double _t134 = (0.1e1 / 0.4e1)*_t128;
  const double _t135 = _t133*_t134;
  const double _t136 = _hc0[1]*_t58;
  const double _t137 = _t57*_t81;
  const double _t138 = _t137*_t50*_t52;
  const double _t139 = _t136*_t138;
  const double _t144 = _t60*_t63;
  const double _t145 = _t143*_t144;
  const double _t146 = (0.7e1 / 0.36e2)*_t145;
  const double _t148 = _t147*_t67;
  const double _t149 = (0.35e2 / 0.54e2)*_t148;
  const double _t150 = _hc1[4]*_t120 + _hc1[7]*_t116*_t118;
  const double _t156 = _hc1[4]*_t71;
  const double _t157 = _t155*_t156*_t76;
  const double _t158 = _t154*_t157;
  const double _t159 = _t153*_t72;
  const double _t160 = (0.1e1 / 0.144e3)*_t159;
  const double _t161 = _hc0[2]*_t74;
  const double _t162 = _t155*_t161*_t75;
  const double _t163 = _t160*_t162;
  const double _t164 = _t60*_t78;
  const double _t165 = _t143*_t164;
  const double _t166 = (0.1e1 / 0.4e1)*_t165;
  const double _t171 = _t125*_t170;
  const double _t172 = _t167*_t171;
  const double _t173 = _t160*_t172;
  const double _t174 = (_t50 * _t50);
  const double _t175 = (0.1e1 / (_t23 * _t23 * _t23));
  const double _t176 = _t174*_t175;
  const double _t177 = _hc1[0]*_t172;
  const double _t178 = _t176*_t177;
  const double _t179 = _t154*_t178;
  const double _t180 = _t146*gaa + _t149*gaa + _t150*_t34 + _t158*gaa + _t163*gaa + _t166*gaa - _t173*gaa + _t179*gaa;
  const double _t181 = _t134*_t57;
  const double _t182 = _t121*_t123 - _t121*_t124*_t125*_t127*_t51 - _t129*_t132 - _t130*_t135 + _t139*_t142 + _t180*_t181 + (0.2e1 / 0.9e1)*_t24*_t54;
  const double _t183 = _t182*_t86;
  const double _t184 = _hc0[1]*_t120 + _t117*_t118 + _t183;
  const double _t185 = (0.28e2 / 0.9e1)*_hc3[1]*_hc6[1]*_t6*_t65 + (0.2e1 / 0.9e1)*_hc3[4]*_t1*_t24*_t3 + (0.2e1 / 0.9e1)*_hc4[1]*_t1*_t24*_t3 + (0.1e1 / 0.36e2)*_hc4[2]*_t108*_t109*_t8 - _t111*_t113 - _t112*_t45 + _t114*_t115*_t16*_t20*_t38 - _t184;
  const double _t186 = _hc5[0]*_t185;
  const double _t188 = _t187*_t94;
  const double _t190 = _hc5[2]*_t189;
  const double _t191 = _t190*_t42;
  const double _t192 = _hc5[1]*_t93;
  const double _t193 = _t192*_t89;
  const double _t194 = _t114*_t115*_t39;
  const double _t195 = ((_hc6[1]) * (_hc6[1]));
  const double _t196 = _hc3[2]*_t195;
  const double _t200 = _hc6[1]*_t103;
  const double _t201 = _t199*_t200;
  const double _t202 = _t29*_t50*_t57*_t58;
  const double _t203 = _t61*_t77;
  const double _t204 = _hc1[0]*_t203;
  const double _t205 = _t64 + _t69 + _t79;
  const double _t206 = -_t205;
  const double _t207 = (0.5e1 / 0.192e3)*_t58*_t81;
  const double _t208 = _t130*_t21;
  const double _t209 = _t27*_t28*_t99;
  const double _t210 = _t208*_t209;
  const double _t211 = _t181*_t206 + (0.1e1 / 0.96e2)*_t202*_t204 - _t207*_t210;
  const double _t212 = _t211*_t86;
  const double _t213 = _t101*_t114;
  const double _t214 = _t212 - _t213*_t83;
  const double _t215 = -_hc3[5]*_t201*_t4 - _t103*_t198*_t46 - _t196*_t197 - _t214;
  const double _t216 = _hc5[0]*_t215;
  const double _t217 = _hc5[1]*_t104;
  const double _t218 = _t217*_t93;
  const double _t219 = _hc5[1]*_t13;
  const double _t220 = _t219*_t89;
  const double _t221 = _t59*_t96;
  const double _t222 = _hc5[2]*_t42;
  const double _t223 = _t222*_t93;
  const double _t224 = _t13*_t223;
  const double _t226 = _t8*_t96;
  const double _t230 = _t222*_t229;
  const double _t233 = (_t58 * _t58);
  const double _t234 = _t114*_t233;
  const double _t236 = ((_hc1[0]) * (_hc1[0]));
  const double _t237 = _t10*_t143*_t208*_t228*_t235*_t236;
  const double _t238 = (0.1e1 / 0.768e3)*_t234*_t237;
  const double _t239 = _t13*_t217;
  const double _t241 = (0.5e1 / 0.768e3)*_t36 + 0.5e1 / 0.768e3;
  const double _t242 = _t237*_t29;
  const double _t243 = _t242*_t85;
  const double _t246 = _t196*_t245;
  const double _t247 = _t238 + _t241*_t243 - 0.1e1 / 0.4e1*_t244*_t46*_t7 + (0.1e1 / 0.4e1)*_t246*_t8;
  const double _t248 = _hc5[0]*_t247 + _t230*_t232 - _t238 - _t239*_t240 - _t241*_t243;
  const double _t250 = _t227*_t239 - _t230*_t249;
  const double _t251 = (0.100e3 / 0.81e2)*_t230;
  const double d2F_dna2 = -_t107*_t44 + 0.2e1*_t87 + 0.2e1*_t90 + 0.2e1*_t95 + na*(_t184 + _t186 + _t188 + _t191 + 0.2e1*_t193 - _t194*_t20);
  const double d2F_dna_dgaa = _t105 + na*(_t214 + _t216 + _t218 - _t220*_t97 + (0.10e2 / 0.27e2)*_t221 - _t224*_t97);
  const double d2F_dna_dta = _t106*_t225 + na*(_t220*_t227 + _t224*_t227 - 0.50e2 / 0.27e2*_t226);
  const double d2F_dgaa2 = _t248*na;
  const double d2F_dgaa_dta = _t250*na;
  const double d2F_dta2 = _t24*_t251;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t252 = (0.1e1 / (na * na * na * na));
  const double _t253 = (0.1e1 / 0.36e2)*_t252;
  const double _t254 = _t253/M_PI;
  const double _t257 = (0.1e1 / 0.9e1)*_t59;
  const double _t258 = (0.14e2 / 0.27e2)*_t65;
  const double _t259 = _t258*_t4;
  const double _t261 = pow(M_PI, 0.5e1);
  const double _t268 = (0.1e1 / 0.12e2)*_t61;
  const double _t275 = (0.1e1 / 0.36e2)*_t153;
  const double _t279 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t280 = _t279*gaa;
  const double _t282 = pow(na, -0.6e1);
  const double _t283 = _t152*_t282;
  const double _t284 = _t283*gaa;
  const double _t285 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t286 = _t285*gaa;
  const double _t287 = _t127*_t286;
  const double _t289 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t290 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t291 = (0.1e1 / (_t20 * _t20 * _t20 * _t20));
  const double _t292 = pow(_t15, -0.11e2);
  const double _t294 = (0.1e1 / 0.72e2)*_t286;
  const double _t297 = _t116*_t8;
  const double _t313 = (0.1e1 / 0.576e3)*_t153;
  const double _t320 = (0.20e2 / 0.27e2)*_t59;
  const double _t323 = _t13*_t97;
  const double _t326 = (0.20e2 / 0.9e1)*_t225;
  const double _t327 = (0.100e3 / 0.27e2)*_t8;
  const double _t328 = _t13*_t227;
  const double _t338 = (0.100e3 / 0.81e2)*_t65;
  const double _t340 = pow(na, -0.7e1);
  const double _t255 = (0.28e2 / 0.9e1)*_t110*_t65;
  const double _t256 = -_hc3[6]*_t111 - _hc3[8]*_t45;
  const double _t260 = _t253*_t51;
  const double _t262 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t263 = (0.1e1 / (_t56 * _t56 * _t56));
  const double _t264 = _t129*_t263;
  const double _t265 = _t50*_t52;
  const double _t266 = _t141*_t265;
  const double _t267 = _t130*_t136;
  const double _t269 = _t268*_t63;
  const double _t270 = (0.7e1 / 0.18e2)*_t68;
  const double _t271 = _t268*_t78;
  const double _t272 = _t269*gaa + _t270*gaa + _t271*gaa;
  const double _t273 = _t130*_t180;
  const double _t274 = _t129*_t81;
  const double _t276 = (0.1e1 / 0.72e2)*_t159*gaa;
  const double _t277 = _t178*gaa;
  const double _t278 = _t130*_t274;
  const double _t281 = _t150*gaa;
  const double _t288 = (0.1e1 / 0.432e3)*_t66*_t71;
  const double _t293 = _t262*_t290*_t291*_t292;
  const double _t295 = _t294*_t66;
  const double _t296 = _t176*_t289;
  const double _t298 = _t114*_t40;
  const double _t299 = _t298*_t83;
  const double _t300 = _t128*_t137;
  const double _t301 = (0.1e1 / (_t84 * _t84 * _t84));
  const double _t302 = _t115*_t301;
  const double _t303 = _t298*_t82;
  const double _t304 = -_hc0[1]*_t259 - _hc0[3]*_t254 - _t117*_t257 - _t182*_t299 + 0.2e1*_t182*_t303 - _t302*_t40*(_t107*_t141*_t53 - 0.1e1 / 0.2e1*_t300) + _t86*((0.1e1 / 0.12e2)*(M_PI * M_PI * M_PI)*_hc0[1]*_hc0[2]*_t124*_t252*_t36*_t50*_t75 + (0.1e1 / 0.8e1)*_hc0[1]*_t1*_t17*_t180*_t21*_t49*_t50*_t57*_t58*_t7 - M_PI*_hc0[3]*_t260*_t52 - _t108*_t122*_t138*_t8*_t98 - _t108*_t123*_t257 + (0.1e1 / 0.9e1)*_t108*_t124*_t125*_t126*_t36*_t50*_t59*_t75 + (0.1e1 / 0.48e2)*_t108*_t124*_t125*_t126*_t50*_t57*_t58*_t75*_t8*_t81 + (0.1e1 / 0.2e1)*_t130*_t180*_t23*_t58*_t80 - 0.1e1 / 0.4e1*_t130*_t180*_t23*_t58*_t81 - _t131*_t264*_t272 - 0.1e1 / 0.32e2*_t132*_t136*_t266 - 0.1e1 / 0.8e1*_t133*_t266*_t267 - _t135*_t263*_t272 - 0.1e1 / 0.6e1*_t139*_t140*_t24 + (0.1e1 / 0.64e2)*_t23*_t263*_t58*(_t81 * _t81 * _t81) + (0.1e1 / 0.4e1)*_t23*_t57*_t58*((0.1e1 / 0.144e3)*_hc0[1]*_hc0[2]*_hc1[0]*_t168*_t169*_t25*_t285*_t289*_t50*_t70*gaa - _hc0[1]*_hc0[2]*_t170*_t295*_t296 - _hc0[3]*_t287*_t288*_t74 + (0.11e2 / 0.144e3)*_hc1[0]*_t125*_t152*_t167*_t168*_t169*_t282*_t50*_t70*gaa + (0.1e1 / 0.72e2)*_hc1[0]*_t174*_t175*_t25*_t262*_t285*_t290*_t291*_t292*gaa + (0.1e1 / 0.144e3)*_hc1[4]*_t125*_t168*_t169*_t25*_t285*_t289*_t50*_t70*gaa - _hc1[4]*_t171*_t25*_t294*_t296 - 0.35e2 / 0.36e2*_t144*_t280 - 0.1e1 / 0.144e3*_t156*_t161*_t25*_t287 - 0.1e1 / 0.8e1*_t157*_t284 - 0.11e2 / 0.144e3*_t162*_t284*_t72 - 0.161e3 / 0.108e3*_t164*_t280 - 0.1e1 / 0.8e1*_t203*_t281*_t71 + (0.1e1 / 0.12e2)*_t21*_t24*_t25*_t27*_t28*_t29*gaa*(-_hc1[4]*_t259 - 0.2e1 / 0.27e2*_hc1[7]*_t116*_t59 + _t1*_t3*_t7*(-0.1e1 / 0.27e2*_hc1[7]*_t119 - 0.1e1 / 0.216e3*_hc1[9]*_t297)) - 0.455e3 / 0.162e3*_t231*_t67*gaa - 0.7e1 / 0.12e2*_t25*_t281*_t31*_t65 - 0.11e2 / 0.72e2*_t277*_t283 - _t286*_t288*_t293 - _t293*_t295*(_t50 * _t50 * _t50)/(_t23 * _t23 * _t23 * _t23)) - _t258*_t54 - _t264*(_t80 * _t80 * _t80) - _t273*_t274 - _t278*((0.7e1 / 0.18e2)*_t145*gaa + (0.35e2 / 0.27e2)*_t148*gaa + (0.1e1 / 0.6e1)*_t150*_t33 + _t157*_t275*gaa + _t162*_t276 + (0.1e1 / 0.2e1)*_t165*gaa - _t172*_t276 + _t275*_t277) - _t168*_t260*_t261*_t262/pow(_t15, 0.9e1));
  const double _t305 = _hc5[3]*_t42;
  const double _t306 = 0.3e1*_t89;
  const double _t307 = (0.1e1 / 0.24e2)*_t100*_t58;
  const double _t308 = _t114*_t307;
  const double _t309 = _t195*_t197;
  const double _t310 = _t198*_t200;
  const double _t311 = _t201*_t4;
  const double _t312 = _hc1[0]*_t202;
  const double _t314 = _t209*_t21*_t58;
  const double _t315 = _t263*_t314;
  const double _t316 = _t206*_t58;
  const double _t317 = _t130*_t134;
  const double _t318 = -_t182*_t213 - _t211*_t299 + _t211*_t303 + _t302*_t307 + _t86*(_hc0[1]*_t142*_t265*_t316*_t57 - _t130*_t204*_t207*_t29*_t50 + (0.3e1 / 0.256e3)*_t131*_t315 + (0.3e1 / 0.64e2)*_t133*_t315 - 0.1e1 / 0.72e2*_t143*_t312*_t60*_t77 - _t162*_t312*_t313 + _t177*_t202*_t313 + _t181*(_t146 + _t149 + _t158 + _t163 + _t166 - _t173 + _t179 + _t32*((0.1e1 / 0.54e2)*_hc1[4]*_t119 + (0.1e1 / 0.432e3)*_hc1[7]*_t297)) + _t205*_t317*_t81 + _t206*_t317*_t80 - 0.5e1 / 0.192e3*_t273*_t314 - _t278*(-_t269 - _t270 - _t271));
  const double _t319 = _t185*_t219;
  const double _t321 = _hc5[2]*_t13*_t93;
  const double _t322 = _t321*_t89;
  const double _t324 = _t187*_t222;
  const double _t325 = _t189*_t305;
  const double _t329 = _hc3[3]*((_hc6[1]) * (_hc6[1]) * (_hc6[1]));
  const double _t330 = -0.1e1 / 0.1536e4*_t300 + (0.1e1 / 0.2304e4)*_t55;
  const double _t331 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t168*_t236*_t267*_t282*_t71/pow(_t15, 0.7e1);
  const double _t332 = (0.5e1 / 0.768e3)*_t114*_t242*_t58*_t83 - _t211*_t308 + _t86*((0.15e2 / 0.1024e4)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t10*_t143*_t236*_t263*_t29*_t58*_t75*_t81/(_t15 * _t15 * _t15 * _t15) - 0.5e1 / 0.96e2*_t210*_t316 - 0.1e1 / 0.1152e4*_t25*_t331*_t60 - 0.1e1 / 0.4608e4*POW_1_3(0.18e2)*_t331);
  const double _t333 = _t215*_t219;
  const double _t334 = _hc5[2]*_t229;
  const double _t335 = _t334*_t89;
  const double _t336 = _t104*_t321;
  const double _t337 = _t229*_t305*_t93;
  const double _t339 = _t305/_t73;
  const double _t341 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t17*_t261*_t263*_t340*_t75;
  const double _t342 = (0.1e1 / 0.6144e4)*_t301*_t341*(_t58 * _t58 * _t58);
  const double _t343 = _t104*_t334;
  const double _t344 = (0.15e2 / 0.4096e4)*_t36 + 0.15e2 / 0.4096e4;
  const double _t345 = _t341*_t70*_t85;
  const double _t346 = (0.5e1 / 0.4096e4)*_t234*_t29*_t341;
  const double _t347 = _t219*_t247;
  const double d3F_dna3 = (0.2e1 / 0.3e1)*_hc0[1]*_t119 + _t117*_t199 + 0.3e1*_t183 + 0.3e1*_t186 + 0.3e1*_t188 + 0.3e1*_t191 + 0.6e1*_t193 + _t194*(0.3e1*_t19 - 0.3e1) + na*(_hc5[0]*(-_hc3[4]*_t259 - _hc4[1]*_t259 - _hc4[2]*_t116*_t257 - _hc4[3]*_t254 + (0.56e2 / 0.9e1)*_hc6[1]*_t113*_t6*_t65 + (0.4e1 / 0.9e1)*_t1*_t112*_t24*_t3 - _t111*(_hc3[2]*_t255 + _hc3[5]*_t120 - _t111*(-_hc3[3]*_t111 - _hc3[6]*_t45) - _t256*_t45) - 0.280e3 / 0.27e2*_t147*_t47 - _t304 - _t45*(_hc3[5]*_t255 + _hc3[7]*_t120 - _t111*_t256 - _t45*(-_hc3[8]*_t111 - _hc3[9]*_t45))) + _hc5[1]*_t187*_t306 + 0.3e1*_t185*_t192 + _t187*_t223 + _t190*_t306 + _t223*((0.3520e4 / 0.81e2)*_t10*_t12*_t143*_t9 - 0.320e3 / 0.27e2*_t59*_t91) + _t304 + _t305*(_t93 * _t93 * _t93) + _t94*(-0.24640e5 / 0.243e3*_t14*_t279 + (0.880e3 / 0.27e2)*_t143*_t91));
  const double d3F_dna2_dgaa = 0.2e1*_t212 + 0.2e1*_t216 + 0.2e1*_t218 - _t220*_t240 + (0.20e2 / 0.27e2)*_t221 - _t224*_t240 - _t308*_t83 + na*(_hc5[0]*((0.14e2 / 0.9e1)*_hc3[1]*_hc6[1]*_t103*_t65 + (0.14e2 / 0.9e1)*_hc3[2]*_t143*_t195 + (0.1e1 / 0.9e1)*_hc3[5]*_hc6[1]*_t1*_t103*_t3*_t59 - _t111*(-_hc3[2]*_t310 - _hc3[3]*_t309 - _hc3[6]*_t311) - _t113*_t310 - _t318 - _t45*(-_hc3[5]*_t310 - _hc3[6]*_t309 - _hc3[8]*_t311)) + _t104*_t190 - 0.110e3 / 0.81e2*_t143*_t96 + _t187*_t217 + 0.2e1*_t192*_t215 + _t220*_t320 + _t224*_t320 - _t240*_t322 + _t318 - _t319*_t97 - _t323*_t324 - _t323*_t325);
  const double d3F_dna2_dta = _t220*_t326 + _t224*_t326 - 0.100e3 / 0.27e2*_t226 + na*(-_t220*_t327 + (0.400e3 / 0.81e2)*_t221 - _t224*_t327 + _t227*_t319 + _t322*_t326 + _t324*_t328 + _t325*_t328);
  const double d3F_dna_dgaa2 = _t248 + na*(_hc5[0]*((0.1e1 / 0.3e1)*_hc3[1]*_hc6[1]*_t24*_t244 + (0.1e1 / 0.24e2)*_hc3[5]*_hc6[1]*_t1*_t244*_t3*_t8 - 0.1e1 / 0.24e2*_hc3[6]*_t195*_t245*_t252*_t4 + _t10*_t130*_t143*_t21*_t228*_t233*_t235*_t236*_t301*_t330 - 0.1e1 / 0.3e1*_t103*_t151*_t329 - 0.1e1 / 0.3e1*_t246*_t59 - _t332) + _t192*_t247 - 0.25e2 / 0.243e3*_t230*_t285 + _t232*_t335 + _t232*_t337 - _t233*_t237*_t301*_t330 + _t239*_t320 - _t240*_t333 - _t240*_t336 + _t332);
  const double d3F_dna_dgaa_dta = _t250 + na*(_t227*_t333 + _t227*_t336 + (0.325e3 / 0.486e3)*_t230*_t231 - 0.50e2 / 0.27e2*_t239*_t8 - _t249*_t335 - _t249*_t337);
  const double d3F_dna_dta2 = _t251*_t65 + na*(-0.1000e4 / 0.243e3*_t147*_t230 + _t335*_t338 + _t337*_t338);
  const double d3F_dgaa3 = na*(_hc5[0]*(-0.3e1 / 0.8e1*_t196*_t8/(gaa * gaa) + (0.1e1 / 0.8e1)*_t244*_t252*_t329 - _t342 - _t344*_t345 - _t346 + (0.3e1 / 0.8e1)*_t46*_t7/pow(gaa, 0.5e1 / 0.2e1)) + (0.25e2 / 0.432e3)*_t231*_t343 - 0.125e3 / 0.15552e5*_t339/pow(na, 0.8e1) + _t342 + _t344*_t345 + _t346 - 0.5e1 / 0.12e2*_t347*_t8);
  const double d3F_dgaa2_dta = na*(-0.25e2 / 0.81e2*_t147*_t343 + _t227*_t347 + (0.125e3 / 0.1944e4)*_t339*_t340);
  const double d3F_dgaa_dta2 = na*(-0.125e3 / 0.243e3*_t282*_t339 + _t338*_t343);
  const double d3F_dta3 = (0.1000e4 / 0.243e3)*_t252*_t339;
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
  const double _t15 = na*ta;
  const double _t16 = nb*tb;
  const double _t17 = _t15 + _t16 - 0.1e1 / 0.4e1*gab;
  const double _t18 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t19 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = _t18 + _t19;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t23 = _t2*_t22;
  const double _t24 = _t21*_t23;
  const double _t25 = (0.5e1 / 0.9e1)*_t24;
  const double _t27 = (0.1e1 / (_t1 * _t1));
  const double _t28 = M_CBRT2;
  const double _t29 = (0.1e1 / ((0.2e1*_t28 - 0.2e1)));
  const double _t30 = 2.363*_t28 - 2.363;
  const double _t31 = _t29*_t30;
  const double _t33 = (_t8 * _t8);
  const double _t34 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t35 = (_t8 * _t8 * _t8 * _t8);
  const double _t36 = pow(_t1, -0.6e1);
  const double _t37 = pow(_t8, 0.6e1);
  const double _t38 = pow(_t1, -0.8e1);
  const double _t39 = pow(_t8, 0.8e1);
  const double _t40 = pow(_t1, -0.10e2);
  const double _t41 = pow(_t8, 0.10e2);
  const double _t42 = _t27*_t33 + _t34*_t35 + _t36*_t37 + _t38*_t39 + _t40*_t41 + 0.1e1;
  const double _t43 = 0.2e1*na;
  const double _t44 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t45 = _t9*(_t43 - _t44);
  const double _t46 = _t45 <= 0;
  const double _t47 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t48 = _t45 > 0;
  const double _t49 = p->zeta_threshold - 0.1e1;
  const double _t50 = my_piecewise3(_t48, _t10, _t49);
  const double _t51 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t50));
  const double _t52 = 0.2e1*nb;
  const double _t53 = -_t52;
  const double _t54 = _t9*(-_t44 - _t53);
  const double _t55 = _t54 <= 0;
  const double _t56 = _t54 > 0;
  const double _t57 = my_piecewise3(_t56, _t11, _t49);
  const double _t58 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t57));
  const double _t59 = (0.1e1 / 0.2e1)*my_piecewise3(_t46, _t47, _t51) + (0.1e1 / 0.2e1)*my_piecewise3(_t55, _t47, _t58) + 0.1e1;
  const double _t60 = (_t59 * _t59 * _t59);
  const double _t61 = (0.1e1 / (_t60));
  const double _t62 = (M_PI * M_PI);
  const double _t63 = M_LN2;
  const double _t64 = 0.1e1 - _t63;
  const double _t65 = (0.1e1 / (_t64));
  const double _t66 = _t62*_t65;
  const double _t67 = _t61*_t66;
  const double _t70 = (_t59 * _t59);
  const double _t71 = (0.1e1 / (_t70));
  const double _t74 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t75 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t76 = _t74*_t75;
  const double _t77 = (M_PI * M_PI * M_CBRTPI);
  const double _t78 = _t65*_t77;
  const double _t79 = _t76*_t78;
  const double _t86 = (0.1e1 / (_t62));
  const double _t87 = _t60*_t86;
  const double _t88 = _t64*_t87;
  double _hc0[10];
  f_pw(p, _t7, _t10, _hc0);
  double _hc1[10];
  mbeta(p, _t7, 0, _hc1);
  double _hc2[4];
  opz_pow_n_4_3(p, _t10, _hc2);
  double _hc3[4];
  opz_pow_n_4_3(p, _t11, _hc3);
  double _hc4[4];
  gga_s_total(p, _t12*_t14, _hc4);
  double _hc5[10];
  scan_H0(p, _t7, _hc4[0], _hc5);
  double _hc6[4];
  scan_eclda0(p, _t7, _hc6);
  double _hc7[4];
  scan_f_alpha(p, _t17*_t25, _hc7);
  const double _t26 = _hc5[0] + _hc6[0];
  const double _t32 = -_t31*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t68 = xc_expm1(-_hc0[0]*_t67);
  const double _t69 = (0.1e1 / 0.12e2)*_hc1[0];
  const double _t72 = (0.1e1 / (_t68));
  const double _t73 = _t71*_t72;
  const double _t80 = _t73*_t79;
  const double _t81 = _t13*_t80;
  const double _t82 = _t69*_t81;
  const double _t83 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t82));
  const double _t84 = _t68*_t83;
  const double _t85 = xc_log1p(-_t84);
  const double _t89 = _hc0[0] + _t85*_t88;
  const double _t90 = 0.4e1*_t26*_t27*_t32*_t42*na*nb - _t89;
  const double _t91 = _hc7[0]*_t90 + _t89;
  const double zk = _t91;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t92 = _t12*_t5;
  const double _t93 = (0.1e1 / 0.6e1)*_t92;
  const double _t95 = -_t9;
  const double _t96 = _t27*_t8;
  const double _t97 = _t95 + _t96;
  const double _t98 = -_t97;
  const double _t101 = -_t27*_t8;
  const double _t102 = _t101 + _t9;
  const double _t105 = _t51 + 0.1e1;
  const double _t106 = my_piecewise3(_t48, _t98, 0);
  const double _t107 = _t105*_t106;
  const double _t108 = _t50 + 0.1e1;
  const double _t109 = (0.2e1 / 0.3e1)/_t108;
  const double _t110 = my_piecewise3(_t46, 0, _t107*_t109);
  const double _t111 = _t58 + 0.1e1;
  const double _t112 = my_piecewise3(_t56, _t97, 0);
  const double _t113 = _t111*_t112;
  const double _t114 = _t57 + 0.1e1;
  const double _t115 = (0.2e1 / 0.3e1)/_t114;
  const double _t116 = my_piecewise3(_t55, 0, _t113*_t115);
  const double _t117 = (0.3e1 / 0.2e1)*_t110 + (0.3e1 / 0.2e1)*_t116;
  const double _t118 = -_t117;
  const double _t119 = (0.1e1 / (_t59 * _t59 * _t59 * _t59));
  const double _t120 = _t119*_t66;
  const double _t137 = _t110 + _t116;
  const double _t138 = -_t137;
  const double _t142 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t143 = (0.1e1 / 0.24e2)*_t142;
  const double _t146 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t160 = _t64*_t86;
  const double _t161 = _t160*_t70;
  const double _t166 = _t43 + _t53;
  const double _t167 = pow(_t8, 0.9e1);
  const double _t168 = 0.10e2*_t167*_t40;
  const double _t169 = pow(_t8, 0.7e1);
  const double _t170 = 0.8e1*_t169*_t38;
  const double _t171 = pow(_t8, 0.5e1);
  const double _t172 = 0.6e1*_t171*_t36;
  const double _t173 = (_t8 * _t8 * _t8);
  const double _t174 = 0.4e1*_t173*_t34;
  const double _t175 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t176 = 0.2e1*_t175;
  const double _t177 = pow(_t1, -0.5e1);
  const double _t178 = pow(_t1, -0.7e1);
  const double _t179 = pow(_t1, -0.9e1);
  const double _t180 = pow(_t1, -0.11e2);
  const double _t181 = _t176*_t33 + 0.4e1*_t177*_t35 + 0.6e1*_t178*_t37 + 0.8e1*_t179*_t39 + 0.10e2*_t180*_t41;
  const double _t182 = _t166*_t27 + _t168 + _t170 + _t172 + _t174 - _t181;
  const double _t186 = 0.4e1*_t27;
  const double _t187 = _t186*_t42;
  const double _t188 = na*nb;
  const double _t189 = _t187*_t188;
  const double _t192 = (0.4e1 / 0.3e1)*_t74;
  const double _t194 = 0.8e1*na;
  const double _t203 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t204 = (0.1e1 / (_t20 * _t20));
  const double _t205 = _t204*_t23;
  const double _t206 = (0.40e2 / 0.27e2)*_t205;
  const double _t207 = _t203*_t206;
  const double _t208 = -_t17*_t207 + (0.5e1 / 0.9e1)*_t2*_t21*_t22*ta;
  const double _t212 = _t9 + _t96;
  const double _t213 = -_t212;
  const double _t216 = _t101 + _t95;
  const double _t219 = my_piecewise3(_t56, _t212, 0);
  const double _t220 = _t111*_t115;
  const double _t221 = my_piecewise3(_t55, 0, _t219*_t220);
  const double _t222 = my_piecewise3(_t48, _t213, 0);
  const double _t223 = _t105*_t109;
  const double _t224 = my_piecewise3(_t46, 0, _t222*_t223);
  const double _t225 = (0.3e1 / 0.2e1)*_t221 + (0.3e1 / 0.2e1)*_t224;
  const double _t226 = -_t225;
  const double _t233 = _t221 + _t224;
  const double _t234 = -_t233;
  const double _t244 = -_t166;
  const double _t245 = -_t168 - _t170 - _t172 - _t174 - _t181 + _t244*_t27;
  const double _t251 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t252 = _t206*_t251;
  const double _t253 = -_t17*_t252 + (0.5e1 / 0.9e1)*_t2*_t21*_t22*tb;
  const double _t262 = (0.1e1 / (_t14));
  const double _t266 = (0.5e1 / 0.36e2)*_t24;
  const double _t270 = _t25*na;
  const double _t272 = _t25*nb;
  double _hc8[4];
  gga_s_total(p, 0, _hc8);
  const double _t94 = -_hc0[4]*_t93;
  const double _t99 = _hc0[1]*_t98;
  const double _t100 = _t94 + _t99;
  const double _t103 = _hc0[1]*_t102;
  const double _t104 = _t103 + _t94;
  const double _t121 = _hc0[0]*_t120;
  const double _t122 = _t118*_t121;
  const double _t123 = -_t104*_t61*_t62*_t65 - _t122;
  const double _t124 = _t68 + 0.1e1;
  const double _t125 = _t124*_t83;
  const double _t126 = _t123*_t125;
  const double _t127 = _t82 + 0.1e1;
  const double _t128 = (0.1e1 / (_t127));
  const double _t129 = _t83 + 0.1e1;
  const double _t130 = _t123*_t71;
  const double _t131 = _t69*_t79;
  const double _t132 = (0.1e1 / (_t68 * _t68));
  const double _t133 = _t124*_t132;
  const double _t134 = _t131*_t133;
  const double _t135 = _t130*_t134;
  const double _t136 = _t13*_t135;
  const double _t139 = _hc1[4]*_t28;
  const double _t140 = _t139*_t66;
  const double _t141 = _t140*_t73;
  const double _t144 = _t141*_t143;
  const double _t145 = (0.7e1 / 0.36e2)*_t73;
  const double _t147 = _hc1[0]*_t75*_t78;
  const double _t148 = _t146*_t147;
  const double _t149 = _t145*_t148;
  const double _t150 = _t13*_t144 + _t13*_t149;
  const double _t151 = -0.1e1 / 0.12e2*_hc1[0]*_t13*_t138*_t61*_t65*_t72*_t74*_t75*_t77 + _t150;
  const double _t152 = _t136 + _t151;
  const double _t153 = -_t152;
  const double _t154 = _t126 - 0.1e1 / 0.4e1*_t128*_t129*_t153*_t68;
  const double _t155 = -_t154;
  const double _t156 = 0.1e1 - _t84;
  const double _t157 = (0.1e1 / (_t156));
  const double _t158 = _t157*_t88;
  const double _t159 = _t155*_t158;
  const double _t162 = _t161*_t85;
  const double _t163 = _t117*_t162;
  const double _t164 = _t159 + _t163;
  const double _t165 = _t100 + _t164;
  const double _t183 = _hc2[1]*_t102 + _hc3[1]*_t97;
  const double _t184 = _t26*_t31;
  const double _t185 = _t183*_t184;
  const double _t190 = _hc8[1]*_t14;
  const double _t191 = _hc5[1]*_t190;
  const double _t193 = -_hc5[4]*_t93 - _hc6[1]*_t93 - _t191*_t192;
  const double _t195 = _t26*_t32;
  const double _t196 = _t175*_t195;
  const double _t197 = _t196*_t42;
  const double _t198 = _t194*_t197;
  const double _t199 = -0.4e1*_t193*_t27*_t32*_t42*na*nb + _t198*nb;
  const double _t200 = -0.4e1*_t182*_t26*_t27*_t32*na*nb + _t185*_t189 + _t199 - 0.4e1*_t26*_t27*_t32*_t42*nb;
  const double _t201 = -_t165 - _t200;
  const double _t202 = _hc7[0]*_t201;
  const double _t209 = _hc7[1]*_t90;
  const double _t210 = _t208*_t209;
  const double _t211 = _t202 + _t210;
  const double _t214 = _hc0[1]*_t213;
  const double _t215 = _t214 + _t94;
  const double _t217 = _hc0[1]*_t216;
  const double _t218 = _t217 + _t94;
  const double _t227 = _t121*_t226;
  const double _t228 = -_t218*_t61*_t62*_t65 - _t227;
  const double _t229 = _t125*_t228;
  const double _t230 = _t228*_t71;
  const double _t231 = _t134*_t230;
  const double _t232 = _t13*_t231;
  const double _t235 = -0.1e1 / 0.12e2*_hc1[0]*_t13*_t234*_t61*_t65*_t72*_t74*_t75*_t77 + _t150;
  const double _t236 = _t232 + _t235;
  const double _t237 = -_t236;
  const double _t238 = -0.1e1 / 0.4e1*_t128*_t129*_t237*_t68 + _t229;
  const double _t239 = -_t238;
  const double _t240 = _t158*_t239;
  const double _t241 = _t162*_t225;
  const double _t242 = _t240 + _t241;
  const double _t243 = _t215 + _t242;
  const double _t246 = _hc2[1]*_t216 + _hc3[1]*_t212;
  const double _t247 = _t184*_t246;
  const double _t248 = _t189*_t247 + _t199 - 0.4e1*_t245*_t26*_t27*_t32*na*nb - 0.4e1*_t26*_t27*_t32*_t42*na;
  const double _t249 = -_t243 - _t248;
  const double _t250 = _hc7[0]*_t249;
  const double _t254 = _t209*_t253;
  const double _t255 = _t250 + _t254;
  const double _t256 = _t157*_t59;
  const double _t257 = _hc1[0]*_t129;
  const double _t258 = _t128*_t3*_t76;
  const double _t259 = _t257*_t258;
  const double _t260 = _t256*_t259;
  const double _t261 = (0.1e1 / 0.48e2)*_t260;
  const double _t263 = 0.2e1*_hc5[1]*_hc8[1]*_t146*_t262*_t32*_t42*na*nb - _t261;
  const double _t264 = _hc7[0]*_t263 + _t261;
  const double _t265 = _t1*_t264;
  const double _t267 = (0.1e1 / 0.24e2)*_t260;
  const double _t268 = 0.4e1*_hc5[1]*_hc8[1]*_t146*_t262*_t32*_t42*na*nb - _t267;
  const double _t269 = _hc7[0]*_t268 - _t209*_t266 + _t267;
  const double _t271 = _t209*_t270;
  const double _t273 = _t209*_t272;
  const double dF_dna = _t1*(_t165 + _t211) + _t91;
  const double dF_dnb = _t1*(_t243 + _t255) + _t91;
  const double dF_dgaa = _t265;
  const double dF_dgab = _t1*_t269;
  const double dF_dgbb = _t265;
  const double dF_dta = _t1*_t271;
  const double dF_dtb = _t1*_t273;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t274 = (0.1e1 / 0.3e1)*_t92;
  const double _t276 = _t5*_t74;
  const double _t277 = (0.2e1 / 0.9e1)*_t276;
  const double _t279 = 0.2e1*_t27;
  const double _t280 = -_t279;
  const double _t281 = _t176*_t8;
  const double _t282 = _t280 + _t281;
  const double _t296 = _t166*_t175 - _t279;
  const double _t301 = _t118*_t120;
  const double _t303 = (0.1e1 / (_t108 * _t108));
  const double _t304 = (0.2e1 / 0.9e1)*_t303;
  const double _t305 = _t105*(_t106 * _t106);
  const double _t306 = my_piecewise3(_t48, _t282, 0);
  const double _t307 = my_piecewise3(_t46, 0, _t223*_t306 - _t304*_t305);
  const double _t308 = my_piecewise3(_t56, -_t282, 0);
  const double _t309 = (0.1e1 / (_t114 * _t114));
  const double _t310 = (0.2e1 / 0.9e1)*_t309;
  const double _t311 = _t111*(_t112 * _t112);
  const double _t312 = my_piecewise3(_t55, 0, _t220*_t308 - _t310*_t311);
  const double _t313 = (0.3e1 / 0.2e1)*_t307 + (0.3e1 / 0.2e1)*_t312;
  const double _t314 = -_t313;
  const double _t316 = pow(_t59, -0.5e1);
  const double _t317 = _t316*_t66;
  const double _t319 = -0.2e1*_t110 - 0.2e1*_t116;
  const double _t320 = _t118*_t319;
  const double _t334 = _t307 + _t312;
  const double _t335 = -_t334;
  const double _t354 = _t138*_t61;
  const double _t358 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t359 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t360 = _t359/(M_CBRTPI * M_CBRTPI);
  const double _t361 = _t358*_t360;
  const double _t362 = (0.1e1 / 0.36e2)*_t361;
  const double _t364 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t367 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t375 = (0.1e1 / 0.12e2)*_t142;
  const double _t390 = _t117*_t137;
  const double _t401 = 0.16e2*_t42;
  const double _t403 = _t166*_t175;
  const double _t404 = 0.200e3*_t167*_t180;
  const double _t405 = 0.128e3*_t169*_t179;
  const double _t406 = 0.72e2*_t171*_t178;
  const double _t407 = 0.32e2*_t173*_t177;
  const double _t408 = _t33*_t34;
  const double _t409 = _t35*_t36;
  const double _t410 = _t37*_t38;
  const double _t411 = pow(_t1, -0.12e2);
  const double _t412 = _t39*_t40;
  const double _t413 = _t279 + 0.18e2*_t408 + 0.50e2*_t409 + 0.110e3*_t41*_t411 + 0.98e2*_t410 + 0.162e3*_t412;
  const double _t414 = -_t404 - _t405 - _t406 - _t407 + _t413;
  const double _t415 = -0.4e1*_t403 + _t414;
  const double _t419 = 0.8e1*nb;
  const double _t420 = _t27*_t419;
  const double _t421 = _t42*_t420;
  const double _t422 = (_t98 * _t98);
  const double _t423 = _t175*_t244;
  const double _t424 = _t279 + _t423;
  const double _t425 = (_t97 * _t97);
  const double _t428 = _t194*_t27;
  const double _t429 = _t428*nb;
  const double _t430 = _t182*_t429;
  const double _t431 = _t42*_t428;
  const double _t438 = (0.28e2 / 0.9e1)*_t146;
  const double _t443 = _t175*_t401;
  const double _t448 = (0.80e2 / 0.27e2)*_t205;
  const double _t449 = _t203*ta;
  const double _t450 = (POW_1_3(na) * POW_1_3(na));
  const double _t451 = _t17*_t205;
  const double _t452 = (0.200e3 / 0.81e2)*_t451;
  const double _t453 = (na * na * na * POW_1_3(na));
  const double _t454 = (0.1e1 / (_t20 * _t20 * _t20));
  const double _t455 = (0.640e3 / 0.81e2)*_t17*_t2*_t22*_t453*_t454 - _t448*_t449 - _t450*_t452;
  const double _t457 = (_t208 * _t208);
  const double _t463 = -_t64*_t87;
  const double _t465 = _t279 + 0.6e1*_t408 + 0.10e2*_t409 - 0.110e3*_t41*_t411 + 0.14e2*_t410 + 0.18e2*_t412;
  const double _t466 = -0.2e1*_t403 - 0.2e1*_t423 - _t465;
  const double _t468 = _t194*nb;
  const double _t469 = _t187*na;
  const double _t470 = _t186*na*nb;
  const double _t486 = _t120*_t226;
  const double _t490 = -0.2e1*_t221 - 0.2e1*_t224;
  const double _t493 = my_piecewise3(_t48, _t281, 0);
  const double _t494 = _t107*_t304;
  const double _t495 = my_piecewise3(_t46, 0, -_t222*_t494 + _t223*_t493);
  const double _t496 = my_piecewise3(_t56, -_t281, 0);
  const double _t497 = _t113*_t310;
  const double _t498 = my_piecewise3(_t55, 0, -_t219*_t497 + _t220*_t496);
  const double _t499 = (0.3e1 / 0.2e1)*_t495 + (0.3e1 / 0.2e1)*_t498;
  const double _t500 = -_t499;
  const double _t520 = _t495 + _t498;
  const double _t521 = -_t520;
  const double _t562 = (0.640e3 / 0.81e2)*_t17*_t2*_t203*_t22*_t251*_t454 - _t207*tb - _t252*ta;
  const double _t566 = _t279 + _t281;
  const double _t571 = _t279 + _t403;
  const double _t576 = my_piecewise3(_t48, _t566, 0);
  const double _t577 = (_t222 * _t222);
  const double _t578 = _t105*_t304;
  const double _t579 = my_piecewise3(_t46, 0, _t223*_t576 - _t577*_t578);
  const double _t580 = (_t219 * _t219);
  const double _t581 = _t111*_t310;
  const double _t582 = my_piecewise3(_t56, -_t566, 0);
  const double _t583 = my_piecewise3(_t55, 0, _t220*_t582 - _t580*_t581);
  const double _t584 = (0.3e1 / 0.2e1)*_t579 + (0.3e1 / 0.2e1)*_t583;
  const double _t585 = -_t584;
  const double _t592 = _t579 + _t583;
  const double _t593 = -_t592;
  const double _t619 = _t404 + _t405 + _t406 + _t407 + _t413;
  const double _t620 = -0.4e1*_t423 + _t619;
  const double _t621 = 0.16e2*nb;
  const double _t623 = (_t212 * _t212);
  const double _t624 = _t280 + _t423;
  const double _t625 = (_t213 * _t213);
  const double _t629 = _t245*_t429;
  const double _t633 = _t251*_t448;
  const double _t634 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t635 = (nb * nb * nb * POW_1_3(nb));
  const double _t636 = (0.640e3 / 0.81e2)*_t17*_t2*_t22*_t454*_t635 - _t452*_t634 - _t633*tb;
  const double _t638 = (_t253 * _t253);
  const double _t643 = _t43*nb;
  const double _t674 = (0.2e1 / 0.3e1)*_t74;
  const double _t680 = 0.4e1*nb;
  const double _t681 = _t42*na;
  const double _t715 = _t203*_t205;
  const double _t747 = _t205*_t251;
  const double _t749 = -0.5e1 / 0.9e1*_t2*_t21*_t22;
  const double _t750 = -_t18*_t206 - _t749;
  const double _t756 = _t252*na;
  const double _t759 = -_t19*_t206 - _t749;
  const double _t764 = (0.1e1 / (_t59));
  const double _t765 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t766 = M_CBRT3;
  const double _t776 = pow(_t13, -0.3e1 / 0.2e1);
  const double _t780 = (0.1e1 / (_t13));
  const double _t795 = (0.1e1 / (_t765));
  const double _t796 = _t204*_t359*_t795;
  const double _t797 = (0.25e2 / 0.1296e4)*_t796;
  const double _t809 = (0.25e2 / 0.324e3)*_t796;
  const double _t813 = _t809*nb;
  const double _t815 = (na * na);
  const double _t816 = (0.25e2 / 0.81e2)*_t796;
  const double _t817 = _t815*_t816;
  const double _t820 = (nb * nb);
  const double _t821 = _t816*_t820;
  const double _t275 = -_hc0[4]*_t274;
  const double _t278 = _hc0[4]*_t277;
  const double _t283 = _hc0[1]*_t282;
  const double _t284 = (0.1e1 / 0.6e1)*_hc0[5];
  const double _t285 = -_t284*_t92;
  const double _t286 = _hc0[2]*_t98 + _t285;
  const double _t287 = _t286*_t98;
  const double _t288 = -_hc0[7]*_t93;
  const double _t289 = _hc0[5]*_t98 + _t288;
  const double _t290 = -_t289*_t93;
  const double _t291 = -_t100*_t67 - _t122;
  const double _t292 = (_t291 * _t291);
  const double _t293 = _hc0[7]*_t92;
  const double _t294 = -0.1e1 / 0.36e2*_t293;
  const double _t295 = _t102*_t284 + _t294;
  const double _t297 = _hc0[1]*_t296;
  const double _t298 = _hc0[2]*_t102 + _t285;
  const double _t299 = _t102*_t298;
  const double _t300 = _t278 + _t297 + _t299;
  const double _t302 = _t104*_t301;
  const double _t315 = _t121*_t314;
  const double _t318 = _hc0[0]*_t317;
  const double _t321 = _t318*_t320;
  const double _t322 = -0.2e1*_t302 - _t315 - _t321 + _t61*_t62*_t65*(_t12*_t2*_t295*_t4 - _t300);
  const double _t323 = (_t152 * _t152);
  const double _t324 = (0.1e1 / (_t127 * _t127));
  const double _t325 = _t129*_t68;
  const double _t326 = (0.1e1 / 0.4e1)*_t325;
  const double _t327 = _t324*_t326;
  const double _t328 = _t134*_t71;
  const double _t329 = _t13*_t328;
  const double _t330 = -_t151 - _t291*_t329;
  const double _t331 = (_t330 * _t330);
  const double _t332 = _t324*_t325;
  const double _t333 = (0.1e1 / 0.16e2)*_t332;
  const double _t336 = _t61*_t72;
  const double _t337 = _t335*_t336;
  const double _t338 = _t131*_t337;
  const double _t339 = _t292*_t328;
  const double _t340 = _t322*_t328;
  const double _t341 = _t292*_t71;
  const double _t342 = (0.1e1 / 0.6e1)*_hc1[0];
  const double _t343 = _t342*_t79;
  const double _t344 = (_t124 * _t124);
  const double _t345 = (0.1e1 / (_t68 * _t68 * _t68));
  const double _t346 = _t344*_t345;
  const double _t347 = _t343*_t346;
  const double _t348 = _t341*_t347;
  const double _t349 = _t13*_t131;
  const double _t350 = _t138*_t72;
  const double _t351 = _t119*_t350;
  const double _t352 = _t118*_t351;
  const double _t353 = _t133*_t343;
  const double _t355 = _t123*_t354;
  const double _t356 = _t353*_t355;
  const double _t357 = _t13*_t356;
  const double _t363 = _hc1[4]*_t277 + _hc1[7]*_t362;
  const double _t365 = _t140*_t364;
  const double _t366 = _t145*_t365;
  const double _t368 = _t147*_t73;
  const double _t369 = _t367*_t368;
  const double _t370 = (0.35e2 / 0.54e2)*_t369;
  const double _t371 = _t13*_t366 + _t13*_t370 + (0.1e1 / 0.12e2)*_t363*_t81;
  const double _t372 = _t350*_t61;
  const double _t373 = _t148*_t372;
  const double _t374 = (0.7e1 / 0.18e2)*_t373;
  const double _t376 = _t139*_t67;
  const double _t377 = _t350*_t376;
  const double _t378 = _t375*_t377;
  const double _t379 = _t130*_t133;
  const double _t380 = _t140*_t375;
  const double _t381 = _t379*_t380;
  const double _t382 = _t13*_t148;
  const double _t383 = (0.7e1 / 0.18e2)*_t382;
  const double _t384 = -_t13*_t374 - _t13*_t378 + _t13*_t381 + _t379*_t383;
  const double _t385 = _t13*_t338 - _t13*_t339 - _t13*_t340 + _t13*_t348 + _t349*_t352 - _t357 + _t371 + _t384;
  const double _t386 = -0.1e1 / 0.2e1*_t123*_t124*_t128*_t129*_t153 + _t125*_t292 + _t125*_t322 - 0.1e1 / 0.4e1*_t128*_t129*_t385*_t68 + _t323*_t327 + _t331*_t333;
  const double _t387 = -_t386;
  const double _t388 = _t158*_t387;
  const double _t389 = _t162*_t313;
  const double _t391 = _t160*_t85;
  const double _t392 = _t391*_t59;
  const double _t393 = _t390*_t392;
  const double _t394 = _t157*_t161;
  const double _t395 = _t117*_t394;
  const double _t396 = _t155*_t395;
  const double _t397 = 0.2e1*_t396;
  const double _t398 = _t278 + _t283 + _t287 + _t290 + _t388 + _t389 + _t393 + _t397;
  const double _t399 = (0.1e1 / (_t156 * _t156));
  const double _t400 = (_t155 * _t155);
  const double _t402 = _t196*_t401;
  const double _t416 = _t182*_t196;
  const double _t417 = 0.16e2*_t416;
  const double _t418 = _t417*na;
  const double _t426 = _hc2[1]*_t296 + _hc2[2]*_t422 + _hc3[1]*_t424 + _hc3[2]*_t425;
  const double _t427 = _t184*_t426;
  const double _t432 = _t193*_t31;
  const double _t433 = _t183*_t432;
  const double _t434 = _t431*_t433;
  const double _t435 = _t190*_t192;
  const double _t436 = -_hc5[5]*_t435 - _hc5[7]*_t93;
  const double _t437 = -_hc5[2]*_t435 - _hc5[5]*_t93;
  const double _t439 = _hc5[4]*_t277 + _hc6[1]*_t277 + _hc6[2]*_t362 + _t191*_t438 - _t435*_t437;
  const double _t440 = -_t436*_t93 + _t439;
  const double _t441 = _t193*_t32;
  const double _t442 = _t441*na;
  const double _t444 = _t442*_t443;
  const double _t445 = -0.24e2*_t26*_t32*_t34*_t42*na*nb - 0.4e1*_t27*_t32*_t42*_t440*na*nb + _t444*nb;
  const double _t446 = 0.16e2*_t175*_t183*_t26*_t29*_t30*_t42*na*nb + 0.8e1*_t182*_t193*_t27*_t32*na*nb + 0.8e1*_t182*_t26*_t27*_t32*nb - _t185*_t421 - _t185*_t430 - _t189*_t427 + 0.8e1*_t193*_t27*_t32*_t42*nb + 0.4e1*_t26*_t27*_t32*_t415*na*nb - _t398 + _t399*_t400*_t60*_t64*_t86 - _t402*nb - _t418*nb - _t434*nb - _t445;
  const double _t447 = _hc7[0]*_t446;
  const double _t456 = _t209*_t455;
  const double _t458 = _hc7[2]*_t90;
  const double _t459 = _t457*_t458;
  const double _t460 = _hc7[1]*_t208;
  const double _t461 = _t201*_t460;
  const double _t462 = _t399*_t400;
  const double _t464 = _t447 + _t456 + _t459 + 0.2e1*_t461 + _t462*_t463;
  const double _t467 = _t196*_t245;
  const double _t471 = _t185*_t245;
  const double _t472 = _t182*_t247;
  const double _t473 = _hc2[2]*_t102;
  const double _t474 = _hc3[2]*_t97;
  const double _t475 = _hc2[1]*_t281 - _hc3[1]*_t281 + _t212*_t474 + _t216*_t473;
  const double _t476 = _t184*_t475;
  const double _t477 = _t246*_t432;
  const double _t478 = _hc0[1]*_t281;
  const double _t479 = _hc0[2]*_t213 + _t285;
  const double _t480 = _t479*_t98;
  const double _t481 = _t216*_t284 + _t294;
  const double _t482 = -_t12*_t2*_t4*_t481 + _t278;
  const double _t483 = _hc0[2]*_t216 + _t285;
  const double _t484 = _t102*_t483;
  const double _t485 = _t478 + _t484;
  const double _t487 = _t104*_t486;
  const double _t488 = _t120*_t218;
  const double _t489 = _t118*_t488;
  const double _t491 = _t318*_t490;
  const double _t492 = _t118*_t491;
  const double _t501 = _t121*_t500;
  const double _t502 = -_t487 - _t489 - _t492 - _t501 + _t61*_t62*_t65*(-_t482 - _t485);
  const double _t503 = _t128*_t153;
  const double _t504 = _t124*_t129;
  const double _t505 = _t503*_t504;
  const double _t506 = (0.1e1 / 0.4e1)*_t228;
  const double _t507 = _t128*_t237;
  const double _t508 = _t504*_t507;
  const double _t509 = (0.1e1 / 0.4e1)*_t123;
  const double _t510 = _t153*_t333;
  const double _t511 = _t153*_t327;
  const double _t512 = (0.7e1 / 0.36e2)*_t373;
  const double _t513 = _t234*_t336;
  const double _t514 = _t148*_t513;
  const double _t515 = (0.7e1 / 0.36e2)*_t514;
  const double _t516 = _t143*_t377;
  const double _t517 = _t376*_t72;
  const double _t518 = _t234*_t517;
  const double _t519 = _t143*_t518;
  const double _t522 = _t336*_t521;
  const double _t523 = _t131*_t522;
  const double _t524 = _t328*_t502;
  const double _t525 = _t226*_t351;
  const double _t526 = _t140*_t379;
  const double _t527 = _t143*_t526;
  const double _t528 = _t133*_t230;
  const double _t529 = _t140*_t528;
  const double _t530 = _t143*_t529;
  const double _t531 = (0.7e1 / 0.36e2)*_t382;
  const double _t532 = _t228*_t354;
  const double _t533 = _t134*_t532;
  const double _t534 = _t131*_t234;
  const double _t535 = _t13*_t534;
  const double _t536 = _t123*_t61;
  const double _t537 = _t133*_t536;
  const double _t538 = _t130*_t228;
  const double _t539 = _t347*_t538;
  const double _t540 = -_t13*_t512 - _t13*_t515 - _t13*_t516 - _t13*_t519 + _t13*_t523 - _t13*_t524 + _t13*_t527 + _t13*_t530 - _t13*_t533 + _t13*_t539 - _t136*_t228 + _t349*_t525 + _t371 + _t379*_t531 + _t528*_t531 - _t535*_t537;
  const double _t541 = _t128*_t326;
  const double _t542 = -_t125*_t502 - _t126*_t228 + _t236*_t511 - _t237*_t510 + _t505*_t506 + _t508*_t509 + _t540*_t541;
  const double _t543 = _t158*_t542;
  const double _t544 = _t162*_t499;
  const double _t545 = _t117*_t239;
  const double _t546 = _t394*_t545;
  const double _t547 = _t225*_t394;
  const double _t548 = _t155*_t547;
  const double _t549 = _t399*_t88;
  const double _t550 = _t155*_t238;
  const double _t551 = _t549*_t550;
  const double _t552 = _t233*_t392;
  const double _t553 = _t117*_t552;
  const double _t554 = _hc0[5]*_t213 + _t288;
  const double _t555 = _t278 - _t554*_t93;
  const double _t556 = _t478 + _t480 + _t543 + _t544 + _t546 + _t548 + _t551 + _t553 + _t555;
  const double _t557 = 0.8e1*_t175*_t183*_t26*_t29*_t30*_t42*na*nb + 0.8e1*_t175*_t246*_t26*_t29*_t30*_t42*na*nb + 0.4e1*_t182*_t193*_t27*_t32*na*nb + 0.4e1*_t182*_t26*_t27*_t32*na - _t185*_t469 - _t187*_t247*nb - _t189*_t433 - _t189*_t476 - _t189*_t477 + 0.4e1*_t193*_t245*_t27*_t32*na*nb + 0.4e1*_t193*_t27*_t32*_t42*na + 0.4e1*_t193*_t27*_t32*_t42*nb - _t197*_t419 - _t198 + 0.4e1*_t245*_t26*_t27*_t32*nb + 0.4e1*_t26*_t27*_t32*_t42 + 0.4e1*_t26*_t27*_t32*_t466*na*nb - _t416*_t468 - _t445 - _t467*_t468 - _t470*_t471 - _t470*_t472 - _t556;
  const double _t558 = _hc7[0]*_t557;
  const double _t559 = _t249*_t460;
  const double _t560 = _hc7[1]*_t253;
  const double _t561 = _t201*_t560;
  const double _t563 = _t209*_t562;
  const double _t564 = _t208*_t458;
  const double _t565 = _t253*_t564;
  const double _t567 = _hc0[1]*_t566;
  const double _t568 = _t213*_t479;
  const double _t569 = -_t215*_t67 - _t227;
  const double _t570 = (_t569 * _t569);
  const double _t572 = _hc0[1]*_t571;
  const double _t573 = _t216*_t483;
  const double _t574 = _t572 + _t573;
  const double _t575 = 0.2e1*_t488;
  const double _t586 = _t121*_t585;
  const double _t587 = _t226*_t491;
  const double _t588 = -_t226*_t575 - _t586 - _t587 + _t61*_t62*_t65*(-_t482 - _t574);
  const double _t589 = (_t236 * _t236);
  const double _t590 = -_t235 - _t329*_t569;
  const double _t591 = (_t590 * _t590);
  const double _t594 = _t336*_t593;
  const double _t595 = _t131*_t594;
  const double _t596 = _t328*_t570;
  const double _t597 = _t328*_t588;
  const double _t598 = _t570*_t71;
  const double _t599 = _t347*_t598;
  const double _t600 = _t119*_t226*_t72;
  const double _t601 = _t534*_t600;
  const double _t602 = _t234*_t353;
  const double _t603 = _t228*_t61;
  const double _t604 = _t602*_t603;
  const double _t605 = (0.7e1 / 0.18e2)*_t514;
  const double _t606 = _t375*_t518;
  const double _t607 = _t380*_t528;
  const double _t608 = -_t13*_t605 - _t13*_t606 + _t13*_t607 + _t383*_t528;
  const double _t609 = _t13*_t595 - _t13*_t596 - _t13*_t597 + _t13*_t599 + _t13*_t601 - _t13*_t604 + _t371 + _t608;
  const double _t610 = -0.1e1 / 0.2e1*_t124*_t128*_t129*_t228*_t237 + _t125*_t570 + _t125*_t588 - 0.1e1 / 0.4e1*_t128*_t129*_t609*_t68 + _t327*_t589 + _t333*_t591;
  const double _t611 = -_t610;
  const double _t612 = _t158*_t611;
  const double _t613 = _t162*_t584;
  const double _t614 = _t225*_t552;
  const double _t615 = 0.2e1*_t547;
  const double _t616 = _t239*_t615;
  const double _t617 = _t555 + _t567 + _t568 + _t612 + _t613 + _t614 + _t616;
  const double _t618 = (_t239 * _t239);
  const double _t622 = _t467*_t621;
  const double _t626 = _hc2[1]*_t571 + _hc2[2]*_t625 + _hc3[1]*_t624 + _hc3[2]*_t623;
  const double _t627 = _t184*_t626;
  const double _t628 = _t187*_t627;
  const double _t630 = _t431*_t477;
  const double _t631 = 0.16e2*_t175*_t246*_t26*_t29*_t30*_t42*na*nb - _t188*_t628 + 0.8e1*_t193*_t245*_t27*_t32*na*nb + 0.8e1*_t193*_t27*_t32*_t42*na + 0.8e1*_t245*_t26*_t27*_t32*na - _t247*_t431 - _t247*_t629 + 0.4e1*_t26*_t27*_t32*_t620*na*nb + _t399*_t60*_t618*_t64*_t86 - _t402*na - _t445 - _t617 - _t622*na - _t630*nb;
  const double _t632 = _hc7[0]*_t631;
  const double _t637 = _t209*_t636;
  const double _t639 = _t458*_t638;
  const double _t640 = 0.2e1*_t560;
  const double _t641 = _t399*_t618;
  const double _t642 = _t249*_t640 + _t463*_t641 + _t632 + _t637 + _t639;
  const double _t644 = _t183*_t31;
  const double _t645 = _hc8[1]*_t262;
  const double _t646 = _hc5[1]*_t645;
  const double _t647 = _t146*_t646;
  const double _t648 = _t42*_t647;
  const double _t649 = _t644*_t648;
  const double _t650 = _t128*_t504;
  const double _t651 = _hc1[0]*_t80;
  const double _t652 = _t650*_t651;
  const double _t653 = _t123*_t652;
  const double _t654 = (0.1e1 / 0.48e2)*_t653;
  const double _t655 = _t144 + _t149;
  const double _t656 = -0.1e1 / 0.12e2*_hc1[0]*_t138*_t61*_t65*_t72*_t74*_t75*_t77 + _t135 + _t655;
  const double _t657 = -_t656;
  const double _t658 = (0.5e1 / 0.192e3)*_t153;
  const double _t659 = _t324*_t71;
  const double _t660 = _t257*_t79;
  const double _t661 = _t659*_t660;
  const double _t662 = _t541*_t657 + _t654 - _t658*_t661;
  const double _t663 = _t158*_t662;
  const double _t664 = _t157*_t259;
  const double _t665 = _t117*_t664;
  const double _t666 = _t259*_t59;
  const double _t667 = _t155*_t399;
  const double _t668 = _t666*_t667;
  const double _t669 = _t663 + (0.1e1 / 0.48e2)*_t665 - 0.1e1 / 0.48e2*_t668;
  const double _t670 = ((_hc8[1]) * (_hc8[1]));
  const double _t671 = _hc5[2]*_t670;
  const double _t672 = _t142*_t671;
  const double _t673 = (0.2e1 / 0.3e1)*_t672;
  const double _t675 = _t5*_t645;
  const double _t676 = _hc5[5]*_t675;
  const double _t677 = _t358*_t676;
  const double _t678 = -_t646*_t674 - _t673 - 0.1e1 / 0.12e2*_t677;
  const double _t679 = _t367*_t646;
  const double _t682 = _t32*_t681;
  const double _t683 = _t680*_t682;
  const double _t684 = -0.4e1*_t27*_t32*_t42*_t678*na*nb + _t679*_t683;
  const double _t685 = 0.2e1*_hc5[1]*_hc8[1]*_t146*_t182*_t262*_t32*na*nb + 0.2e1*_hc5[1]*_hc8[1]*_t146*_t262*_t32*_t42*nb - _t643*_t649 - _t669 - _t684;
  const double _t686 = _hc7[0]*_t685;
  const double _t687 = _t263*_t460;
  const double _t688 = _t669 + _t686 + _t687;
  const double _t689 = _t1*_t688 + _t264;
  const double _t690 = _t644*_t680;
  const double _t691 = _t647*_t681;
  const double _t692 = (0.1e1 / 0.24e2)*_t653;
  const double _t693 = _t130*_t353;
  const double _t694 = _t141*_t142;
  const double _t695 = (0.1e1 / 0.12e2)*_t694;
  const double _t696 = _t148*_t73;
  const double _t697 = (0.7e1 / 0.18e2)*_t696;
  const double _t698 = _t695 + _t697;
  const double _t699 = -0.1e1 / 0.6e1*_hc1[0]*_t138*_t61*_t65*_t72*_t74*_t75*_t77 + _t693 + _t698;
  const double _t700 = -_t699;
  const double _t701 = (0.5e1 / 0.96e2)*_t661;
  const double _t702 = -_t153*_t701 + _t541*_t700 + _t692;
  const double _t703 = _t158*_t702;
  const double _t704 = (0.1e1 / 0.24e2)*_t665 - 0.1e1 / 0.24e2*_t668;
  const double _t705 = _t703 + _t704;
  const double _t706 = (0.4e1 / 0.3e1)*_t672;
  const double _t707 = -_t192*_t646 - 0.1e1 / 0.6e1*_t677 - _t706;
  const double _t708 = _t32*_t42;
  const double _t709 = _t679*_t708;
  const double _t710 = -0.4e1*_t27*_t32*_t42*_t707*na*nb + _t468*_t709;
  const double _t711 = 0.4e1*_hc5[1]*_hc8[1]*_t146*_t182*_t262*_t32*na*nb + 0.4e1*_hc5[1]*_hc8[1]*_t146*_t262*_t32*_t42*nb - _t690*_t691 - _t705 - _t710;
  const double _t712 = _hc7[0]*_t711;
  const double _t713 = _t268*_t460;
  const double _t714 = _hc7[1]*_t266;
  const double _t716 = (0.10e2 / 0.27e2)*_t209;
  const double _t717 = -_t201*_t714 - _t266*_t564 + _t705 + _t712 + _t713 + _t715*_t716;
  const double _t718 = _t246*_t31;
  const double _t719 = _t648*_t718;
  const double _t720 = _t228*_t652;
  const double _t721 = -0.1e1 / 0.12e2*_hc1[0]*_t234*_t61*_t65*_t72*_t74*_t75*_t77 + _t231 + _t655;
  const double _t722 = -_t721;
  const double _t723 = (0.5e1 / 0.192e3)*_t661;
  const double _t724 = -_t237*_t723 + _t541*_t722 + (0.1e1 / 0.48e2)*_t720;
  const double _t725 = _t158*_t724;
  const double _t726 = _t225*_t664;
  const double _t727 = _t399*_t666;
  const double _t728 = _t239*_t727;
  const double _t729 = _t725 + (0.1e1 / 0.48e2)*_t726 - 0.1e1 / 0.48e2*_t728;
  const double _t730 = 0.2e1*_hc5[1]*_hc8[1]*_t146*_t245*_t262*_t32*na*nb + 0.2e1*_hc5[1]*_hc8[1]*_t146*_t262*_t32*_t42*na - _t643*_t719 - _t684 - _t729;
  const double _t731 = _hc7[0]*_t730;
  const double _t732 = _t263*_t560;
  const double _t733 = _t729 + _t731 + _t732;
  const double _t734 = _t1*_t733 + _t264;
  const double _t735 = _t680*_t691;
  const double _t736 = _t230*_t353;
  const double _t737 = -0.1e1 / 0.6e1*_hc1[0]*_t234*_t61*_t65*_t72*_t74*_t75*_t77 + _t698 + _t736;
  const double _t738 = -_t737;
  const double _t739 = -_t237*_t701 + _t541*_t738 + (0.1e1 / 0.24e2)*_t720;
  const double _t740 = _t158*_t739;
  const double _t741 = (0.1e1 / 0.24e2)*_t726 - 0.1e1 / 0.24e2*_t728;
  const double _t742 = _t740 + _t741;
  const double _t743 = 0.4e1*_hc5[1]*_hc8[1]*_t146*_t245*_t262*_t32*na*nb + 0.4e1*_hc5[1]*_hc8[1]*_t146*_t262*_t32*_t42*na - _t710 - _t718*_t735 - _t742;
  const double _t744 = _hc7[0]*_t743;
  const double _t745 = _t268*_t560;
  const double _t746 = _t253*_t458;
  const double _t748 = -_t249*_t714 - _t266*_t746 + _t716*_t747 + _t742 + _t744 + _t745;
  const double _t751 = _t209*_t750;
  const double _t752 = _hc7[1]*_t201;
  const double _t753 = _t270*_t564 + _t270*_t752 + _t751;
  const double _t754 = _t209*nb;
  const double _t755 = -_t207*_t754 + _t272*_t564 + _t272*_t752;
  const double _t757 = _hc7[1]*_t249;
  const double _t758 = -_t209*_t756 + _t270*_t746 + _t270*_t757;
  const double _t760 = _t209*_t759;
  const double _t761 = _t272*_t746 + _t272*_t757 + _t760;
  const double _t762 = (_t129 * _t129);
  const double _t763 = _t399*_t762;
  const double _t767 = ((_hc1[0]) * (_hc1[0]));
  const double _t768 = _t364*_t766*_t767;
  const double _t769 = _t324*_t65*_t765*_t768;
  const double _t770 = _t764*_t769;
  const double _t771 = _t763*_t770;
  const double _t772 = (0.1e1 / 0.768e3)*_t771;
  const double _t773 = (0.5e1 / 0.768e3)*_t83 + 0.5e1 / 0.768e3;
  const double _t774 = _t72*_t770;
  const double _t775 = _t157*_t774;
  const double _t777 = _hc5[1]*_hc8[1]*_t776;
  const double _t778 = _t146*_t777;
  const double _t779 = _t682*_t778;
  const double _t781 = _t364*_t671;
  const double _t782 = _t780*_t781;
  const double _t783 = _t682*_t782;
  const double _t784 = _t772 + _t773*_t775 - _t779*nb + _t783*nb;
  const double _t785 = _hc7[0]*_t784 - _t772 - _t773*_t775;
  const double _t786 = _t1*_t785;
  const double _t787 = (0.1e1 / 0.384e3)*_t771;
  const double _t788 = (0.5e1 / 0.384e3)*_t83 + 0.5e1 / 0.384e3;
  const double _t789 = _t708*nb;
  const double _t790 = _t778*_t789;
  const double _t791 = _t782*_t789;
  const double _t792 = -_t43*_t790 + _t43*_t791 + _t775*_t788 + _t787;
  const double _t793 = _hc7[0]*_t792 - _t263*_t714 - _t775*_t788 - _t787;
  const double _t794 = _t1*_t793;
  const double _t798 = (0.1e1 / 0.192e3)*_t771;
  const double _t799 = _hc7[1]*_t24;
  const double _t800 = (0.5e1 / 0.18e2)*_t799;
  const double _t801 = (0.5e1 / 0.192e3)*_t83 + 0.5e1 / 0.192e3;
  const double _t802 = -_t680*_t779 + _t680*_t783 + _t775*_t801 + _t798;
  const double _t803 = _hc7[0]*_t802 - _t268*_t800 + _t458*_t797 - _t775*_t801 - _t798;
  const double _t804 = _hc7[1]*_t263;
  const double _t805 = _t270*_t804;
  const double _t806 = _t1*_t805;
  const double _t807 = _t272*_t804;
  const double _t808 = _t1*_t807;
  const double _t810 = _t458*na;
  const double _t811 = _hc7[1]*_t268;
  const double _t812 = _t270*_t811 - _t809*_t810;
  const double _t814 = _t272*_t811 - _t458*_t813;
  const double _t818 = _t458*_t817;
  const double _t819 = _t810*_t816*nb;
  const double _t822 = _t458*_t821;
  const double d2F_dna2 = _t1*(_t398 + _t464) + 0.2e1*_t159 + 0.2e1*_t163 + 0.2e1*_t202 + 0.2e1*_t210 + _t275 + 0.2e1*_t99;
  const double d2F_dna_dnb = _t1*(_t556 + _t558 + _t559 + _t561 + _t563 + _t565) + _t164 + _t211 + _t214 + _t242 + _t255 + _t275 + _t99;
  const double d2F_dnb2 = _t1*(_t617 + _t642) + 0.2e1*_t214 + 0.2e1*_t240 + 0.2e1*_t241 + 0.2e1*_t250 + 0.2e1*_t254 + _t275;
  const double d2F_dna_dgaa = _t689;
  const double d2F_dna_dgab = _t1*_t717 + _t269;
  const double d2F_dna_dgbb = _t689;
  const double d2F_dnb_dgaa = _t734;
  const double d2F_dnb_dgab = _t1*_t748 + _t269;
  const double d2F_dnb_dgbb = _t734;
  const double d2F_dna_dta = _t1*_t753 + _t271;
  const double d2F_dna_dtb = _t1*_t755 + _t273;
  const double d2F_dnb_dta = _t1*_t758 + _t271;
  const double d2F_dnb_dtb = _t1*_t761 + _t273;
  const double d2F_dgaa2 = _t786;
  const double d2F_dgaa_dgab = _t794;
  const double d2F_dgaa_dgbb = _t786;
  const double d2F_dgab2 = _t1*_t803;
  const double d2F_dgab_dgbb = _t794;
  const double d2F_dgbb2 = _t786;
  const double d2F_dgaa_dta = _t806;
  const double d2F_dgaa_dtb = _t808;
  const double d2F_dgab_dta = _t1*_t812;
  const double d2F_dgab_dtb = _t1*_t814;
  const double d2F_dgbb_dta = _t806;
  const double d2F_dgbb_dtb = _t808;
  const double d2F_dta2 = _t1*_t818;
  const double d2F_dta_dtb = _t1*_t819;
  const double d2F_dtb2 = _t1*_t822;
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
  const double _t824 = _t12*_t6;
  const double _t825 = _t87*(0.3e1*_t63 - 0.3e1);
  const double _t826 = 0.48e2*nb;
  const double _t828 = _t167*_t411;
  const double _t829 = 0.3300e4*_t828;
  const double _t830 = _t169*_t40;
  const double _t831 = 0.2448e4*_t830;
  const double _t832 = _t171*_t38;
  const double _t833 = 0.1092e4*_t832;
  const double _t834 = _t173*_t36;
  const double _t835 = 0.360e3*_t834;
  const double _t836 = _t177*_t33;
  const double _t837 = _t178*_t35;
  const double _t838 = 0.1320e4*_t41/pow(_t1, 0.13e2);
  const double _t839 = _t179*_t37;
  const double _t840 = _t180*_t39;
  const double _t841 = 0.12e2*_t175 + 0.168e3*_t836 + 0.660e3*_t837 + _t838 + 0.1680e4*_t839 + 0.3420e4*_t840;
  const double _t842 = 0.24e2*na;
  const double _t843 = _t842*nb;
  const double _t845 = _t826*na;
  const double _t847 = _t27*nb;
  const double _t848 = 0.12e2*_t847;
  const double _t849 = _t42*_t848;
  const double _t850 = 0.24e2*_t847;
  const double _t853 = 0.6e1*_t175;
  const double _t854 = 0.6e1*na;
  const double _t855 = _t854 - 0.6e1*nb;
  const double _t856 = -_t34*_t855;
  const double _t857 = _t853 + _t856;
  const double _t858 = -_t34*_t855;
  const double _t859 = 0.4e1*na;
  const double _t860 = -_t680 + _t859;
  const double _t861 = -_t175*_t860;
  const double _t862 = -_t860;
  const double _t863 = _t175*_t862;
  const double _t865 = _t194 - 0.8e1*nb;
  const double _t866 = -_t175*_t865 + _t414;
  const double _t867 = _t848*na;
  const double _t868 = _t849*na;
  const double _t874 = _t182*na;
  const double _t875 = 0.72e2*na*nb;
  const double _t876 = _t34*_t42;
  const double _t878 = (0.14e2 / 0.27e2)*_t146*_t5;
  const double _t881 = -_t853;
  const double _t882 = 0.6e1*_t34;
  const double _t883 = _t8*_t882;
  const double _t884 = _t881 + _t883;
  const double _t885 = -_t884;
  const double _t892 = (0.4e1 / 0.9e1)*_t276;
  const double _t911 = (0.1e1 / 0.27e2)*_t276;
  const double _t916 = (0.1e1 / 0.6e1)*_t102;
  const double _t919 = _t317*_t320;
  const double _t922 = (0.8e1 / 0.27e2)/(_t108 * _t108 * _t108);
  const double _t923 = _t105*_t922;
  const double _t924 = _t107*_t303;
  const double _t925 = my_piecewise3(_t46, 0, (_t106 * _t106 * _t106)*_t923 + _t223*my_piecewise3(_t48, _t885, 0) - 0.2e1 / 0.3e1*_t306*_t924);
  const double _t926 = (0.8e1 / 0.27e2)/(_t114 * _t114 * _t114);
  const double _t927 = _t111*_t926;
  const double _t928 = _t113*_t309;
  const double _t929 = my_piecewise3(_t55, 0, (_t112 * _t112 * _t112)*_t927 + _t220*my_piecewise3(_t56, _t884, 0) - 0.2e1 / 0.3e1*_t308*_t928);
  const double _t930 = (0.3e1 / 0.2e1)*_t925 + (0.3e1 / 0.2e1)*_t929;
  const double _t935 = (0.1e1 / 0.6e1)*_t142;
  const double _t955 = (0.1e1 / 0.8e1)*_t142;
  const double _t956 = (0.7e1 / 0.12e2)*_t13;
  const double _t958 = _t13*_t79;
  const double _t959 = _t71*_t958;
  const double _t975 = _t354*_t958;
  const double _t979 = _t118*_t119;
  const double _t980 = _t142*_t360;
  const double _t981 = (0.1e1 / 0.216e3)*_t361;
  const double _t982 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t983 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1004 = _t205*_t450;
  const double _t1005 = (0.400e3 / 0.243e3)*_t451;
  const double _t1006 = (0.5120e4 / 0.81e2)*_t17*_t23/(_t20 * _t20 * _t20 * _t20);
  const double _t1011 = (0.160e3 / 0.27e2)*_t205;
  const double _t1012 = (0.400e3 / 0.81e2)*_t451;
  const double _t1014 = 0.144e3*_t830;
  const double _t1015 = 0.84e2*_t832;
  const double _t1016 = 0.40e2*_t834;
  const double _t1017 = 0.1100e4*_t828;
  const double _t1018 = 0.4e1*_t175;
  const double _t1019 = _t1018 + 0.24e2*_t836 + 0.60e2*_t837 - _t838 + 0.112e3*_t839 + 0.180e3*_t840;
  const double _t1022 = _t176 + _t856;
  const double _t1023 = _t1018*_t8;
  const double _t1027 = _t429*(_t175*_t862 - _t465 - _t861);
  const double _t1028 = _t431*nb;
  const double _t1030 = -_t176 + _t883;
  const double _t1031 = -_t1030;
  const double _t1062 = _t317*_t490;
  const double _t1064 = 0.2e1*_t118;
  const double _t1065 = 0.2e1*_t500;
  const double _t1066 = -0.5e1 / 0.2e1*_t221 - 0.5e1 / 0.2e1*_t224;
  const double _t1067 = (0.4e1 / 0.9e1)*_t493;
  const double _t1068 = my_piecewise3(_t46, 0, -_t1067*_t924 + _t222*_t305*_t922 - _t222*_t306*_t578 + _t223*my_piecewise3(_t48, _t1031, 0));
  const double _t1069 = (0.4e1 / 0.9e1)*_t496;
  const double _t1070 = my_piecewise3(_t55, 0, -_t1069*_t928 - _t219*_t308*_t581 + _t219*_t311*_t926 + _t220*my_piecewise3(_t56, _t1030, 0));
  const double _t1071 = (0.3e1 / 0.2e1)*_t1068 + (0.3e1 / 0.2e1)*_t1070;
  const double _t1084 = (0.7e1 / 0.36e2)*_t13;
  const double _t1088 = (0.7e1 / 0.18e2)*_t13;
  const double _t1098 = _t119*_t226;
  const double _t1104 = (0.1e1 / 0.2e1)*_t221 + (0.1e1 / 0.2e1)*_t224;
  const double _t1109 = 0.2e1*_t499;
  const double _t1110 = _t117*_t233;
  const double _t1115 = _t621*na;
  const double _t1117 = (0.200e3 / 0.81e2)*_t1004;
  const double _t1118 = _t23*_t454;
  const double _t1119 = (0.640e3 / 0.81e2)*_t1118;
  const double _t1120 = _t1119*_t453;
  const double _t1121 = (0.1280e4 / 0.81e2)*_t1118*_t251;
  const double _t1122 = (0.3200e4 / 0.243e3)*_t1118*_t17;
  const double _t1127 = _t203*tb;
  const double _t1128 = _t205*(-0.40e2 / 0.27e2*_t15 - 0.40e2 / 0.27e2*_t16 + (0.10e2 / 0.27e2)*gab);
  const double _t1130 = _t208*_t253;
  const double _t1137 = _t175*_t865 + _t619;
  const double _t1149 = -0.2e1*_t579 - 0.2e1*_t583;
  const double _t1151 = _t176 + _t883;
  const double _t1152 = _t105*_t222*_t303;
  const double _t1153 = my_piecewise3(_t46, 0, -_t1067*_t1152 + _t107*_t577*_t922 + _t223*my_piecewise3(_t48, -_t1151, 0) - _t494*_t576);
  const double _t1154 = _t111*_t219*_t309;
  const double _t1155 = my_piecewise3(_t55, 0, -_t1069*_t1154 + _t113*_t580*_t926 + _t220*my_piecewise3(_t56, _t1151, 0) - _t497*_t582);
  const double _t1156 = (0.3e1 / 0.2e1)*_t1153 + (0.3e1 / 0.2e1)*_t1155;
  const double _t1167 = _t225*_t233;
  const double _t1172 = _t205*_t634;
  const double _t1173 = (0.200e3 / 0.81e2)*_t1172;
  const double _t1174 = _t1119*_t635;
  const double _t1180 = 0.12e2*na;
  const double _t1181 = _t27*_t842;
  const double _t1182 = _t856 + _t881;
  const double _t1183 = _t245*na;
  const double _t1184 = _t853 + _t883;
  const double _t1185 = -_t1184;
  const double _t1189 = my_piecewise3(_t46, 0, -0.2e1 / 0.3e1*_t1152*_t576 + (_t222 * _t222 * _t222)*_t923 + _t223*my_piecewise3(_t48, _t1185, 0));
  const double _t1190 = my_piecewise3(_t55, 0, -0.2e1 / 0.3e1*_t1154*_t582 + (_t219 * _t219 * _t219)*_t927 + _t220*my_piecewise3(_t56, _t1184, 0));
  const double _t1191 = (0.3e1 / 0.2e1)*_t1189 + (0.3e1 / 0.2e1)*_t1190;
  const double _t1203 = _t234*_t61*_t958;
  const double _t1210 = _t680*_t874;
  const double _t1239 = _t188*_t443;
  const double _t1245 = (0.20e2 / 0.27e2)*_t715;
  const double _t1246 = (0.5e1 / 0.18e2)*_t24;
  const double _t1261 = (0.160e3 / 0.81e2)*_t1118;
  const double _t1267 = _t245*_t643;
  const double _t1268 = _t182*_t643;
  const double _t1290 = _t1183*_t680;
  const double _t1300 = (0.10e2 / 0.27e2)*_t715;
  const double _t1301 = (0.10e2 / 0.27e2)*_t747;
  const double _t1316 = (0.20e2 / 0.27e2)*_t747;
  const double _t1321 = (0.10e2 / 0.9e1)*_t24;
  const double _t1322 = _t1321*na;
  const double _t1324 = (0.440e3 / 0.81e2)*_t205;
  const double _t1325 = -0.10e2 / 0.9e1*_t2*_t21*_t22;
  const double _t1329 = _t203*_t448;
  const double _t1330 = _t1321*nb;
  const double _t1331 = _t1329*nb;
  const double _t1334 = _t207*nb;
  const double _t1336 = _t633*na;
  const double _t1340 = (0.1e1 / 0.512e3)*_t110 + (0.1e1 / 0.512e3)*_t116;
  const double _t1351 = (0.1e1 / (_t64 * _t64));
  const double _t1352 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1362 = _t681*nb;
  const double _t1367 = _t177*_t262;
  const double _t1376 = (0.1e1 / 0.256e3)*_t110 + (0.1e1 / 0.256e3)*_t116;
  const double _t1386 = _t42*_t643;
  const double _t1392 = _t359*_t454*_t795;
  const double _t1398 = (0.1e1 / 0.128e3)*_t110 + (0.1e1 / 0.128e3)*_t116;
  const double _t1410 = (0.1e1 / 0.512e3)*_t221 + (0.1e1 / 0.512e3)*_t224;
  const double _t1425 = (0.1e1 / 0.256e3)*_t221 + (0.1e1 / 0.256e3)*_t224;
  const double _t1433 = (0.1e1 / 0.128e3)*_t221 + (0.1e1 / 0.128e3)*_t224;
  const double _t1445 = _t809*na;
  const double _t1454 = _t188*_t816;
  const double _t823 = (0.2e1 / 0.3e1)*_hc0[4]*_t276;
  const double _t827 = _t175*_t42*_t441;
  const double _t844 = _t196*_t415;
  const double _t846 = _t175*_t182*_t441;
  const double _t851 = _t182*_t185;
  const double _t852 = _t433*_t850;
  const double _t864 = _t184*_t189;
  const double _t869 = _t190*_t74;
  const double _t870 = (0.2e1 / 0.9e1)*_hc5[5];
  const double _t871 = _t31*(_t439 + _t92*((0.1e1 / 0.36e2)*_hc5[7]*_t92 + _t869*_t870));
  const double _t872 = _t183*_t871;
  const double _t873 = _t426*_t432;
  const double _t877 = _t185*_t876;
  const double _t879 = _hc0[4]*_t878;
  const double _t880 = -_t879;
  const double _t886 = _hc0[5]*_t277;
  const double _t887 = -_hc0[8]*_t93;
  const double _t888 = _hc0[6]*_t98 + _t887;
  const double _t889 = -_hc0[6]*_t93;
  const double _t890 = _hc0[7]*_t277;
  const double _t891 = -_hc0[9]*_t93;
  const double _t893 = (_t291 * _t291 * _t291);
  const double _t894 = (0.1e1 / (_t127 * _t127 * _t127));
  const double _t895 = _hc0[4]*_t892;
  const double _t896 = -0.1e1 / 0.18e2*_t293;
  const double _t897 = _hc0[5]*_t102;
  const double _t898 = -0.4e1*_t302 - 0.2e1*_t315 - 0.2e1*_t321 + _t61*_t62*_t65*(_t12*_t2*_t4*(_t896 + (0.1e1 / 0.3e1)*_t897) - 0.2e1*_t297 - 0.2e1*_t299 - _t895);
  const double _t899 = _t324*_t504;
  const double _t900 = _t123*_t899;
  const double _t901 = _t13*_t693;
  const double _t902 = _t13*_t695 + _t13*_t697;
  const double _t903 = -_t13*_t342*_t372*_t79 + _t901 + _t902;
  const double _t904 = _t326*_t894;
  const double _t905 = _t323*_t904;
  const double _t906 = _t325*_t894;
  const double _t907 = (0.1e1 / 0.16e2)*_t331;
  const double _t908 = _t906*_t907;
  const double _t909 = -_t295*_t92 + _t300;
  const double _t910 = -0.2e1 / 0.27e2*_hc0[7]*_t12*_t2*_t4;
  const double _t912 = _hc0[7]*_t911;
  const double _t913 = -0.1e1 / 0.216e3*_hc0[9]*_t12*_t2*_t4;
  const double _t914 = (0.1e1 / 0.36e2)*_hc0[8];
  const double _t915 = _hc0[6]*_t102;
  const double _t917 = -0.1e1 / 0.36e2*_hc0[8]*_t12*_t2*_t4;
  const double _t918 = _t104*_t120;
  const double _t920 = _t118*_t318;
  const double _t921 = _t318*_t319;
  const double _t931 = _hc0[0]*_t66/pow(_t59, 0.6e1);
  const double _t932 = _t320*_t931;
  const double _t933 = -0.3e1*_t104*_t919 + _t121*_t930 - 0.3e1*_t301*_t909 - 0.3e1*_t314*_t918 - 0.2e1*_t314*_t921 + _t61*_t62*_t65*(-_hc0[1]*_t857 - _t102*(_hc0[2]*_t296 + _t102*(_hc0[3]*_t102 + _t889) + _t886 + _t92*(-0.1e1 / 0.6e1*_t915 - _t917)) + _t12*_t2*_t4*(_t284*_t296 + _t912 + _t916*(_t887 + _t915) + _t92*(-_t102*_t914 - _t913)) + _t2*_t4*_t74*(-0.4e1 / 0.9e1*_t897 - _t910) - 0.2e1*_t296*_t298 - _t880) - _t920*(-0.2e1*_t307 - 0.2e1*_t312) - _t932*(-0.5e1 / 0.2e1*_t110 - 0.5e1 / 0.2e1*_t116);
  const double _t934 = (0.7e1 / 0.9e1)*_t373;
  const double _t936 = _t377*_t935;
  const double _t937 = _t337*_t343;
  const double _t938 = _t341*_t353;
  const double _t939 = _t353*_t71;
  const double _t940 = _t322*_t939;
  const double _t941 = (0.1e1 / 0.3e1)*_t147*_t74;
  const double _t942 = _t346*_t941;
  const double _t943 = _t341*_t942;
  const double _t944 = _t343*_t352;
  const double _t945 = _t526*_t935;
  const double _t946 = (0.7e1 / 0.9e1)*_t382;
  const double _t947 = _t133*_t941;
  const double _t948 = _t355*_t947;
  const double _t949 = (0.1e1 / 0.6e1)*_t363;
  const double _t950 = (0.7e1 / 0.18e2)*_t141*_t364;
  const double _t951 = (0.35e2 / 0.27e2)*_t369;
  const double _t952 = _t13*_t950 + _t13*_t951 + _t81*_t949;
  const double _t953 = _t13*_t517;
  const double _t954 = _t335*_t953;
  const double _t957 = _t148*_t337;
  const double _t960 = (_t124 * _t124 * _t124)/(_t68 * _t68 * _t68 * _t68);
  const double _t961 = (0.1e1 / 0.2e1)*_hc1[0]*_t959*_t960;
  const double _t962 = _t341*_t346;
  const double _t963 = _t13*_t140;
  const double _t964 = (0.1e1 / 0.4e1)*_t142*_t963;
  const double _t965 = _t133*_t509;
  const double _t966 = _t363*_t959;
  const double _t967 = _t13*_t139;
  const double _t968 = _t350*_t967;
  const double _t969 = _t301*_t968;
  const double _t970 = (0.7e1 / 0.6e1)*_t382;
  const double _t971 = _t148*_t956;
  const double _t972 = _t365*_t379;
  const double _t973 = _t13*_t147*_t367;
  const double _t974 = _t379*_t973;
  const double _t976 = (0.1e1 / 0.4e1)*_hc1[0]*_t133;
  const double _t977 = _hc1[0]*_t958;
  const double _t978 = _t61*_t977;
  const double _t984 = (0.35e2 / 0.36e2)*_t13*_t141*_t982 + (0.455e3 / 0.162e3)*_t13*_t368*_t983 - 0.1e1 / 0.12e2*_t13*_t65*_t71*_t72*_t74*_t75*_t77*(-_hc1[4]*_t878 - 0.2e1 / 0.27e2*_hc1[7]*_t980 + _t12*_t2*_t4*(-_hc1[7]*_t911 - _hc1[9]*_t981)) + _t146*_t363*_t73*_t75*_t78*_t956;
  const double _t985 = _t155*_t549;
  const double _t986 = _t390*_t391;
  const double _t987 = _t117*_t392;
  const double _t988 = (0.1e1 / 0.2e1)*_t325;
  const double _t989 = (0.1e1 / (_t156 * _t156 * _t156));
  const double _t990 = _t88*_t989;
  const double _t991 = _t400*_t990;
  const double _t992 = _t161*_t462;
  const double _t993 = _t154*_t549;
  const double _t994 = _t137*_t392;
  const double _t995 = _t313*_t394;
  const double _t996 = 0.3e1*_t155;
  const double _t997 = _t160*_t256;
  const double _t998 = _t390*_t997;
  const double _t999 = _hc0[1]*_t885 - 0.3e1*_t117*_t992 + _t158*((0.3e1 / 0.4e1)*_t123*_t124*_t128*_t129*_t385 + (0.3e1 / 0.4e1)*_t124*_t128*_t129*_t153*_t292 + (0.3e1 / 0.4e1)*_t124*_t128*_t129*_t153*_t322 - _t125*_t893 - _t125*_t933 - _t126*_t322 - _t126*_t898 + (0.1e1 / 0.4e1)*_t128*_t129*_t68*((0.1e1 / 0.6e1)*_hc1[0]*_t118*_t119*_t13*_t335*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t118*_t13*_t138*_t316*_t319*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t119*_t13*_t138*_t314*_t65*_t72*_t74*_t75*_t77 + (0.7e1 / 0.6e1)*_hc1[0]*_t123*_t124*_t13*_t132*_t138*_t146*_t61*_t65*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t123*_t13*_t322*_t344*_t345*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t123*_t13*_t344*_t345*_t65*_t71*_t74*_t75*_t77*_t898 + (0.7e1 / 0.12e2)*_hc1[0]*_t124*_t13*_t132*_t146*_t292*_t65*_t71*_t75*_t77 + (0.7e1 / 0.12e2)*_hc1[0]*_t124*_t13*_t132*_t146*_t322*_t65*_t71*_t75*_t77 + (0.1e1 / 0.2e1)*_hc1[0]*_t13*_t138*_t292*_t344*_t345*_t61*_t65*_t74*_t75*_t77 + (0.35e2 / 0.18e2)*_hc1[0]*_t13*_t138*_t367*_t61*_t65*_t72*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t292*_t344*_t345*_t65*_t71*_t74*_t75*_t77*(-0.2e1*_t122 + _t61*_t62*_t65*(-0.2e1*_t103 - _t275)) + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t344*_t345*_t65*_t71*_t74*_t75*_t77*_t893 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t61*_t65*_t72*_t74*_t75*_t77*(-_t925 - _t929) + (0.1e1 / 0.4e1)*_hc1[4]*_t123*_t124*_t13*_t132*_t138*_t142*_t28*_t61*_t62*_t65 + (0.1e1 / 0.8e1)*_hc1[4]*_t124*_t13*_t132*_t142*_t28*_t292*_t62*_t65*_t71 + (0.1e1 / 0.8e1)*_hc1[4]*_t124*_t13*_t132*_t142*_t28*_t322*_t62*_t65*_t71 + (0.7e1 / 0.12e2)*_hc1[4]*_t13*_t138*_t28*_t364*_t61*_t62*_t65*_t72 + (0.1e1 / 0.4e1)*_t13*_t138*_t363*_t61*_t65*_t72*_t74*_t75*_t77 - _t136*_t322 - _t136*_t898 - _t138*_t965*_t977*_t979 - _t292*_t975*_t976 - _t322*_t975*_t976 - _t329*_t893 - _t329*_t933 - _t335*_t965*_t978 - _t352*_t971 - _t893*_t961 - _t954*_t955 - _t955*_t969 - _t956*_t957 - _t956*_t972 - _t962*_t964 - _t962*_t970 - _t965*_t966 - 0.35e2 / 0.18e2*_t974 - _t984) + (0.1e1 / 0.2e1)*_t129*_t152*_t324*_t385*_t68 - 0.1e1 / 0.4e1*_t129*_t153*_t324*_t385*_t68 + (0.1e1 / 0.64e2)*_t129*(_t330 * _t330 * _t330)*_t68*_t894 - _t152*_t908 - 0.3e1 / 0.4e1*_t323*_t900 - 0.3e1 / 0.16e2*_t331*_t900 - _t385*_t510 - _t510*(-_t13*_t934 - _t13*_t936 + _t13*_t937 - _t13*_t938 - _t13*_t940 + _t13*_t943 + _t13*_t944 + _t13*_t945 - _t13*_t948 + _t379*_t946 + _t952) - _t903*_t905 - _t903*_t908) + _t162*_t930 + 0.2e1*_t282*_t286 + _t289*_t892 + 0.2e1*_t313*_t994 + _t334*_t987 + _t386*_t985 + 0.3e1*_t387*_t395 + 0.2e1*_t387*_t993 + _t880 - _t93*(_hc0[5]*_t282 + _t888*_t98 + _t890 - _t93*(_hc0[8]*_t98 + _t891)) + _t98*(_hc0[2]*_t282 + _t886 - _t888*_t93 + _t98*(_hc0[3]*_t98 + _t889)) + _t986*((0.1e1 / 0.2e1)*_t110 + (0.1e1 / 0.2e1)*_t116) - _t991*(0.2e1*_t126 - _t503*_t988) + _t995*_t996 + _t996*_t998;
  const double _t1000 = _t190*_t438;
  const double _t1001 = -_hc5[6]*_t435 - _hc5[8]*_t93;
  const double _t1002 = (0.4e1 / 0.3e1)*_hc5[3];
  const double _t1003 = _t175*_t32*_t42*_t440*_t843 + 0.96e2*_t177*_t195*_t681*nb - 0.72e2*_t193*_t32*_t34*_t42*na*nb - 0.4e1*_t27*_t32*_t42*na*nb*(-_hc5[4]*_t878 - _hc6[1]*_t878 - 0.1e1 / 0.9e1*_hc6[2]*_t980 - 0.1e1 / 0.36e2*_hc6[3]*_t34/M_PI + (0.56e2 / 0.9e1)*_hc8[1]*_t14*_t146*_t437 - 0.280e3 / 0.27e2*_t191*_t367 + (0.4e1 / 0.9e1)*_t2*_t4*_t436*_t74 - _t435*(_hc5[2]*_t1000 + _hc5[5]*_t277 - _t1001*_t93 - _t435*(-_hc5[6]*_t93 - _t1002*_t869)) - _t93*(_hc5[5]*_t1000 + _hc5[7]*_t277 - _t1001*_t435 - _t93*(-_hc5[8]*_t435 - _hc5[9]*_t93)));
  const double _t1007 = _hc7[3]*_t90;
  const double _t1008 = _hc7[1]*_t455;
  const double _t1009 = -_t104 - _t164 - _t200;
  const double _t1010 = _hc7[2]*_t457;
  const double _t1013 = 0.32e2*_t827;
  const double _t1020 = 0.8e1*_t184*_t27*_t42;
  const double _t1021 = _t175*_t245*_t442;
  const double _t1024 = _hc3[2]*_t212;
  const double _t1025 = _hc2[2]*_t216;
  const double _t1026 = _t246*_t871;
  const double _t1029 = _t247*_t876;
  const double _t1032 = _hc0[3]*_t213 + _t889;
  const double _t1033 = _hc0[6]*_t213 + _t887;
  const double _t1034 = -_t1033*_t93;
  const double _t1035 = _hc0[2]*_t281 + _t886;
  const double _t1036 = _t890 - _t93*(_hc0[8]*_t213 + _t891);
  const double _t1037 = _t228*_t899;
  const double _t1038 = (0.1e1 / 0.4e1)*_t508;
  const double _t1039 = _hc0[1]*_t1023;
  const double _t1040 = _hc0[5]*_t216;
  const double _t1041 = -_t12*_t2*_t4*((0.1e1 / 0.3e1)*_t1040 + _t896) + _t895;
  const double _t1042 = -0.2e1*_t487 - 0.2e1*_t489 - 0.2e1*_t492 - 0.2e1*_t501 + _t61*_t62*_t65*(-_t1039 - _t1041 - 0.2e1*_t484);
  const double _t1043 = (0.1e1 / 0.2e1)*_t123;
  const double _t1044 = (0.1e1 / 0.16e2)*_t906;
  const double _t1045 = _t1044*_t237;
  const double _t1046 = _t13*_t736;
  const double _t1047 = _t1046 - _t13*_t343*_t513 + _t902;
  const double _t1048 = (0.1e1 / 0.64e2)*_t906;
  const double _t1049 = (0.1e1 / 0.2e1)*_t502;
  const double _t1050 = (0.1e1 / 0.8e1)*_t237;
  const double _t1051 = _t1050*_t153;
  const double _t1052 = _t153*_t236;
  const double _t1053 = _t1052*_t899;
  const double _t1054 = _t278 - _t481*_t92;
  const double _t1055 = 0.2e1*_t1054 + 0.2e1*_t485;
  const double _t1056 = -0.1e1 / 0.27e2*_hc0[7]*_t12*_t2*_t4;
  const double _t1057 = _hc0[6]*_t216;
  const double _t1058 = _t1057 + _t887;
  const double _t1059 = _t912 + _t92*(-_t216*_t914 - _t913);
  const double _t1060 = _hc0[3]*_t216 + _t889;
  const double _t1061 = _t92*(-0.1e1 / 0.6e1*_t1057 - _t917);
  const double _t1063 = _t104*_t1062;
  const double _t1072 = -_t1055*_t301 - _t1063*_t1064 - _t1065*_t918 - _t1066*_t932 + _t1071*_t121 - _t218*_t919 - _t314*_t488 - _t314*_t491 - _t486*_t909 - _t500*_t921 + _t61*_t62*_t65*(-_hc0[1]*_t1022 - _t102*(_t102*_t1060 + _t1035 + _t1061) + _t12*_t2*_t4*((0.1e1 / 0.3e1)*_hc0[5]*_t175*_t8 + _t1058*_t916 + _t1059) + _t2*_t4*_t74*(-0.2e1 / 0.9e1*_t1040 - _t1056) + _t2*_t4*_t74*(-_t1056 - 0.2e1 / 0.9e1*_t897) - _t281*_t298 - _t296*_t483 - _t880) - _t920*(-0.2e1*_t495 - 0.2e1*_t498);
  const double _t1073 = _t237*_t333;
  const double _t1074 = _t236*_t327;
  const double _t1075 = _t540*_t650;
  const double _t1076 = _t343*_t522;
  const double _t1077 = _t502*_t939;
  const double _t1078 = _t343*_t525;
  const double _t1079 = _t353*_t532;
  const double _t1080 = _t536*_t602;
  const double _t1081 = _t1080*_t13;
  const double _t1082 = _t538*_t942;
  const double _t1083 = _t152*_t327;
  const double _t1085 = _t949*_t958;
  const double _t1086 = _t13*_t380;
  const double _t1087 = (0.1e1 / 0.12e2)*_t363*_t958;
  const double _t1089 = _t365*_t528;
  const double _t1090 = _t528*_t973;
  const double _t1091 = (0.1e1 / 0.2e1)*_t228;
  const double _t1092 = _t960*_t977;
  const double _t1093 = -0.2e1*_t227 + _t61*_t62*_t65*(-0.2e1*_t217 - _t275);
  const double _t1094 = _t13*_t353;
  const double _t1095 = _t1094*_t521;
  const double _t1096 = _t133*_t535;
  const double _t1097 = _t13*_t134;
  const double _t1099 = _t1094*_t1098;
  const double _t1100 = _t138*_t228;
  const double _t1101 = _t346*_t538;
  const double _t1102 = -0.7e1 / 0.18e2*_hc1[0]*_t123*_t124*_t13*_t132*_t146*_t228*_t65*_t71*_t75*_t77 - 0.7e1 / 0.18e2*_hc1[0]*_t123*_t124*_t13*_t132*_t146*_t234*_t61*_t65*_t75*_t77 - 0.7e1 / 0.18e2*_hc1[0]*_t124*_t13*_t132*_t138*_t146*_t228*_t61*_t65*_t75*_t77 - 0.7e1 / 0.18e2*_hc1[0]*_t124*_t13*_t132*_t146*_t502*_t65*_t71*_t75*_t77 - 0.1e1 / 0.12e2*_hc1[4]*_t123*_t124*_t13*_t132*_t142*_t228*_t28*_t62*_t65*_t71 - 0.1e1 / 0.12e2*_hc1[4]*_t123*_t124*_t13*_t132*_t142*_t234*_t28*_t61*_t62*_t65 - 0.1e1 / 0.12e2*_hc1[4]*_t124*_t13*_t132*_t138*_t142*_t228*_t28*_t61*_t62*_t65 - 0.1e1 / 0.12e2*_hc1[4]*_t124*_t13*_t132*_t142*_t28*_t502*_t62*_t65*_t71 + _t1101*_t935*_t963 + _t1101*_t946 + _t375*_t486*_t968 + _t375*_t521*_t953 + _t383*_t522 + _t383*_t525 + _t984;
  const double _t1103 = _t238*_t549;
  const double _t1105 = 0.2e1*_t229;
  const double _t1106 = _t1105 - _t507*_t988;
  const double _t1107 = 0.2e1*_t542;
  const double _t1108 = _t155*_t394;
  const double _t1111 = _t155*_t997;
  const double _t1112 = _t117*_t399;
  const double _t1113 = 0.2e1*_t161*_t550;
  const double _t1114 = _hc0[1]*_t1031 + _t1071*_t162 + _t1103*_t387 + _t1104*_t986 - _t1106*_t991 + _t1107*_t395 + _t1108*_t1109 + 0.2e1*_t1110*_t1111 + _t1112*_t1113 + _t158*(-_t1037*_t907 + _t1038*_t292 + _t1038*_t322 - _t1042*_t126 + _t1043*_t1053 + _t1043*_t1075 + _t1043*_t228*_t505 + _t1045*_t323 - _t1047*_t905 - _t1047*_t908 + _t1048*_t237*_t331 + _t1049*_t505 - _t1051*_t900 - _t1072*_t125 - _t1073*_t385 + _t1074*_t385 + _t1083*_t540 - _t229*_t292 - _t229*_t322 - _t323*_t506*_t899 + _t385*_t506*_t650 - _t510*(_t1076*_t13 - _t1077*_t13 + _t1078*_t13 - _t1079*_t13 - _t1081 + _t1082*_t13 - _t228*_t901 + _t384 + _t608 + _t952) - _t511*_t540 + _t541*((0.1e1 / 0.6e1)*_hc1[0]*_t1042*_t123*_t13*_t344*_t345*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t1093*_t13*_t292*_t344*_t345*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t118*_t119*_t13*_t521*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t118*_t13*_t138*_t316*_t490*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t119*_t13*_t138*_t500*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t119*_t13*_t226*_t335*_t65*_t72*_t74*_t75*_t77 + (0.7e1 / 0.18e2)*_hc1[0]*_t123*_t124*_t13*_t132*_t138*_t146*_t61*_t65*_t75*_t77 + (0.1e1 / 0.3e1)*_hc1[0]*_t123*_t13*_t138*_t228*_t344*_t345*_t61*_t65*_t74*_t75*_t77 + (0.7e1 / 0.36e2)*_hc1[0]*_t124*_t13*_t132*_t146*_t292*_t65*_t71*_t75*_t77 + (0.7e1 / 0.36e2)*_hc1[0]*_t124*_t13*_t132*_t146*_t322*_t65*_t71*_t75*_t77 + (0.35e2 / 0.27e2)*_hc1[0]*_t13*_t138*_t367*_t61*_t65*_t72*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t228*_t292*_t344*_t345*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t228*_t322*_t344*_t345*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t234*_t292*_t344*_t345*_t61*_t65*_t74*_t75*_t77 + (0.35e2 / 0.54e2)*_hc1[0]*_t13*_t234*_t367*_t61*_t65*_t72*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t61*_t65*_t72*_t74*_t75*_t77*(-_t1068 - _t1070) + (0.1e1 / 0.12e2)*_hc1[4]*_t123*_t124*_t13*_t132*_t138*_t142*_t28*_t61*_t62*_t65 + (0.1e1 / 0.24e2)*_hc1[4]*_t124*_t13*_t132*_t142*_t28*_t292*_t62*_t65*_t71 + (0.1e1 / 0.24e2)*_hc1[4]*_t124*_t13*_t132*_t142*_t28*_t322*_t62*_t65*_t71 + (0.7e1 / 0.18e2)*_hc1[4]*_t13*_t138*_t28*_t364*_t61*_t62*_t65*_t72 + (0.7e1 / 0.36e2)*_hc1[4]*_t13*_t234*_t28*_t364*_t61*_t62*_t65*_t72 - _t1042*_t136 - _t1072*_t329 - _t1084*_t1089 - _t1084*_t957 - _t1085*_t379 - _t1086*_t962 - _t1087*_t528 - _t1088*_t972 - 0.35e2 / 0.54e2*_t1090 - _t1091*_t1092*_t341 - _t1094*_t354*_t502 - _t1095*_t536 - _t1096*_t292*_t61 - _t1096*_t322*_t61 - _t1097*_t1100*_t979 - _t1097*_t335*_t603 - _t1099*_t123*_t138 - _t1102 + (0.1e1 / 0.6e1)*_t13*_t138*_t363*_t61*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_t13*_t234*_t363*_t61*_t65*_t72*_t74*_t75*_t77 - _t143*_t954 - _t143*_t969 - _t228*_t357 - _t232*_t292 - _t232*_t322 - _t352*_t531 - _t383*_t962 - 0.35e2 / 0.27e2*_t974)) - _t225*_t992 + _t239*_t995 + _t239*_t998 + _t277*_t289 + _t277*_t554 + _t281*_t286 + _t282*_t479 + _t313*_t552 + _t387*_t547 + _t499*_t994 + _t520*_t987 - _t542*_t985 + _t542*_t993 + _t880 - _t93*(_hc0[5]*_t281 + _t1033*_t98 + _t1036) + _t98*(_t1032*_t98 + _t1034 + _t1035);
  const double _t1116 = _t1003 + _t1028*_t432*_t475 + _t1115*_t196*_t466 - 0.16e2*_t175*_t182*_t246*_t26*_t29*_t30*na*nb - 0.16e2*_t175*_t183*_t245*_t26*_t29*_t30*na*nb - 0.16e2*_t175*_t183*_t26*_t29*_t30*_t42*na - 0.16e2*_t175*_t246*_t26*_t29*_t30*_t42*nb - 0.16e2*_t175*_t26*_t29*_t30*_t42*_t475*na*nb - 0.8e1*_t182*_t193*_t27*_t32*na - 0.8e1*_t193*_t245*_t27*_t32*nb - 0.8e1*_t193*_t27*_t32*_t42 - 0.8e1*_t193*_t27*_t32*_t466*na*nb + _t402 + _t418 + _t421*_t477 + _t430*_t477 + _t433*_t629 + _t434 + _t622;
  const double _t1123 = -_t218 - _t242 - _t248;
  const double _t1124 = 0.2e1*_t460;
  const double _t1125 = _hc7[1]*_t562;
  const double _t1126 = 0.2e1*_t1125;
  const double _t1129 = _t1007*_t457;
  const double _t1131 = _hc7[2]*_t1130;
  const double _t1132 = 0.2e1*_t201;
  const double _t1133 = _t1039 + 0.2e1*_t480 + 0.2e1*_t543 + 0.2e1*_t544 + 0.2e1*_t546 + 0.2e1*_t548 + 0.2e1*_t551 + 0.2e1*_t553 + 0.2e1*_t558 + 0.2e1*_t559 + 0.2e1*_t561 + 0.2e1*_t563 + 0.2e1*_t565;
  const double _t1134 = _t467*na;
  const double _t1135 = _t196*_t620;
  const double _t1136 = _t245*_t247;
  const double _t1138 = _t432*_t626;
  const double _t1139 = _hc0[2]*_t566 + _t1032*_t213 + _t1034 + _t886;
  const double _t1140 = _hc0[1]*_t176;
  const double _t1141 = _hc0[1]*_t883;
  const double _t1142 = (0.1e1 / 0.4e1)*_t505;
  const double _t1143 = _t1047*_t904;
  const double _t1144 = _t1054 + _t574;
  const double _t1145 = -0.4e1 / 0.9e1*_t1040 - _t910;
  const double _t1146 = (0.1e1 / 0.6e1)*_t1058*_t216 + _t1059 + _t284*_t571;
  const double _t1147 = _hc0[2]*_t571 + _t1060*_t216 + _t1061 + _t886;
  const double _t1148 = _t1062*_t218;
  const double _t1150 = _t1066*_t931;
  const double _t1157 = -_t1055*_t486 - _t1063*_t226 - _t1064*_t1148 - _t1065*_t491 - _t1144*_t301 - _t1149*_t920 - _t1150*_t118*_t490 + _t1156*_t121 - _t500*_t575 - _t585*_t918 + _t61*_t62*_t65*(-_t102*_t1147 - _t1023*_t483 + _t1140 + _t1141 + _t1145*_t276 + _t1146*_t92 + _t879);
  const double _t1158 = -_t609;
  const double _t1159 = _t593*_t953;
  const double _t1160 = _t346*_t598;
  const double _t1161 = _t234*_t486*_t72*_t967;
  const double _t1162 = _t234*_t600;
  const double _t1163 = _t1097*_t354;
  const double _t1164 = _t1104*_t391;
  const double _t1165 = _t161*_t641;
  const double _t1166 = _t239*_t394;
  const double _t1168 = _t1106*_t990;
  const double _t1169 = _t225*_t399;
  const double _t1170 = _t554*_t892 + _t880 - _t93*(_hc0[5]*_t566 + _t1033*_t213 + _t1036);
  const double _t1171 = _t1023*_t479 + _t1103*_t1107 + _t1108*_t584 + _t1109*_t1166 + _t1109*_t552 + _t1110*_t1164 + _t1111*_t1167 + _t1113*_t1169 + _t1139*_t98 - _t1140 - _t1141 + _t1156*_t162 - _t1165*_t117 + _t1168*_t550 + _t1170 + _t158*(-_t1037*_t1051 + _t1043*_t228*_t508 + _t1044*_t153*_t589 - _t1045*_t1047*_t153 + _t1048*_t153*_t591 + _t1049*_t508 - _t1050*_t332*_t540 + _t1052*_t1143 + _t1053*_t1091 + _t1075*_t1091 - _t1105*_t502 + _t1142*_t570 + _t1142*_t588 - _t1157*_t125 + _t1158*_t511 - _t126*_t570 - _t126*_t588 + (0.1e1 / 0.2e1)*_t236*_t332*_t540 - _t509*_t589*_t899 + _t509*_t609*_t650 - _t510*_t609 + _t541*((0.1e1 / 0.6e1)*_hc1[0]*_t1093*_t123*_t13*_t228*_t344*_t345*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t119*_t13*_t138*_t585*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t119*_t13*_t226*_t521*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.3e1)*_hc1[0]*_t123*_t13*_t228*_t234*_t344*_t345*_t61*_t65*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t123*_t13*_t344*_t345*_t570*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t123*_t13*_t344*_t345*_t588*_t65*_t71*_t74*_t75*_t77 + (0.7e1 / 0.18e2)*_hc1[0]*_t124*_t13*_t132*_t146*_t228*_t234*_t61*_t65*_t75*_t77 + (0.7e1 / 0.36e2)*_hc1[0]*_t124*_t13*_t132*_t146*_t570*_t65*_t71*_t75*_t77 + (0.7e1 / 0.36e2)*_hc1[0]*_t124*_t13*_t132*_t146*_t588*_t65*_t71*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t138*_t226*_t316*_t490*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t138*_t344*_t345*_t570*_t61*_t65*_t74*_t75*_t77 + (0.35e2 / 0.54e2)*_hc1[0]*_t13*_t138*_t367*_t61*_t65*_t72*_t75*_t77 + (0.1e1 / 0.3e1)*_hc1[0]*_t13*_t228*_t344*_t345*_t502*_t65*_t71*_t74*_t75*_t77 + (0.35e2 / 0.27e2)*_hc1[0]*_t13*_t234*_t367*_t61*_t65*_t72*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t61*_t65*_t72*_t74*_t75*_t77*(-_t1153 - _t1155) + (0.1e1 / 0.12e2)*_hc1[4]*_t124*_t13*_t132*_t142*_t228*_t234*_t28*_t61*_t62*_t65 + (0.1e1 / 0.24e2)*_hc1[4]*_t124*_t13*_t132*_t142*_t28*_t570*_t62*_t65*_t71 + (0.1e1 / 0.24e2)*_hc1[4]*_t124*_t13*_t132*_t142*_t28*_t588*_t62*_t65*_t71 + (0.7e1 / 0.36e2)*_hc1[4]*_t13*_t138*_t28*_t364*_t61*_t62*_t65*_t72 + (0.7e1 / 0.18e2)*_hc1[4]*_t13*_t234*_t28*_t364*_t61*_t62*_t65*_t72 - _t1043*_t1092*_t598 - _t1046*_t502 - _t1081*_t228 - _t1084*_t972 - _t1085*_t528 - _t1086*_t1160 - _t1087*_t379 - _t1088*_t1089 - 0.35e2 / 0.27e2*_t1090 - _t1095*_t603 - _t1096*_t1098*_t123 - _t1097*_t536*_t593 - _t1099*_t1100 - _t1102 - _t1157*_t329 - _t1159*_t143 - _t1160*_t383 - _t1161*_t143 - _t1162*_t531 - _t1163*_t570 - _t1163*_t588 + (0.1e1 / 0.12e2)*_t13*_t138*_t363*_t61*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_t13*_t234*_t363*_t61*_t65*_t72*_t74*_t75*_t77 - _t13*_t502*_t602*_t61 - _t136*_t570 - _t136*_t588 - _t531*_t594 - 0.35e2 / 0.54e2*_t974) - 0.1e1 / 0.16e2*_t591*_t900) + 0.2e1*_t233*_t545*_t997 + _t395*_t611 + _t542*_t615 + _t592*_t987 + _t610*_t985;
  const double _t1175 = _hc7[1]*_t636;
  const double _t1176 = _hc7[2]*_t638;
  const double _t1177 = _t1007*_t638;
  const double _t1178 = 0.2e1*_t249;
  const double _t1179 = -_t554*_t824 + _t823;
  const double _t1186 = (_t569 * _t569 * _t569);
  const double _t1187 = -0.4e1*_t226*_t488 - 0.2e1*_t586 - 0.2e1*_t587 + _t61*_t62*_t65*(-_t1041 - 0.2e1*_t572 - 0.2e1*_t573);
  const double _t1188 = _t1044*_t591;
  const double _t1192 = -0.3e1*_t1144*_t486 - 0.3e1*_t1148*_t226 - _t1149*_t226*_t318 - _t1150*_t226*_t490 + _t1191*_t121 - 0.3e1*_t488*_t585 - 0.2e1*_t491*_t585 + _t61*_t62*_t65*(-_hc0[1]*_t1182 + _t1145*_t2*_t4*_t74 + _t1146*_t12*_t2*_t4 - _t1147*_t216 - 0.2e1*_t483*_t571 - _t880);
  const double _t1193 = (0.7e1 / 0.9e1)*_t514;
  const double _t1194 = _t518*_t935;
  const double _t1195 = _t343*_t594;
  const double _t1196 = _t570*_t939;
  const double _t1197 = _t588*_t939;
  const double _t1198 = _t598*_t942;
  const double _t1199 = _t1162*_t343;
  const double _t1200 = _t529*_t935;
  const double _t1201 = _t234*_t603*_t947;
  const double _t1202 = _t133*_t506;
  const double _t1204 = _t239*_t549;
  const double _t1205 = _hc0[1]*_t1185 + 0.2e1*_t1103*_t611 + _t1139*_t213 + _t1164*_t1167 - 0.3e1*_t1165*_t225 + 0.3e1*_t1166*_t584 + 0.3e1*_t1167*_t239*_t997 - _t1168*_t618 + _t1170 + _t1191*_t162 + _t1204*_t610 + _t158*(-0.3e1 / 0.4e1*_t1037*_t589 - 0.3e1 / 0.16e2*_t1037*_t591 - _t1047*_t1188 - _t1073*_t609 - _t1073*(-_t1193*_t13 - _t1194*_t13 + _t1195*_t13 - _t1196*_t13 - _t1197*_t13 + _t1198*_t13 + _t1199*_t13 + _t1200*_t13 - _t1201*_t13 + _t528*_t946 + _t952) - _t1143*_t589 + (0.1e1 / 0.4e1)*_t1158*_t129*_t237*_t324*_t68 - _t1186*_t125 - _t1187*_t229 - _t1188*_t236 - _t1192*_t125 + (0.3e1 / 0.4e1)*_t124*_t128*_t129*_t228*_t609 + (0.3e1 / 0.4e1)*_t124*_t128*_t129*_t237*_t570 + (0.3e1 / 0.4e1)*_t124*_t128*_t129*_t237*_t588 + (0.1e1 / 0.4e1)*_t128*_t129*_t68*((0.1e1 / 0.6e1)*_hc1[0]*_t1093*_t13*_t344*_t345*_t570*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t1186*_t13*_t344*_t345*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t1187*_t13*_t228*_t344*_t345*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t119*_t13*_t226*_t593*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t119*_t13*_t234*_t585*_t65*_t72*_t74*_t75*_t77 + (0.7e1 / 0.6e1)*_hc1[0]*_t124*_t13*_t132*_t146*_t228*_t234*_t61*_t65*_t75*_t77 + (0.7e1 / 0.12e2)*_hc1[0]*_t124*_t13*_t132*_t146*_t570*_t65*_t71*_t75*_t77 + (0.7e1 / 0.12e2)*_hc1[0]*_t124*_t13*_t132*_t146*_t588*_t65*_t71*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t226*_t234*_t316*_t490*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t228*_t344*_t345*_t588*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.2e1)*_hc1[0]*_t13*_t234*_t344*_t345*_t570*_t61*_t65*_t74*_t75*_t77 + (0.35e2 / 0.18e2)*_hc1[0]*_t13*_t234*_t367*_t61*_t65*_t72*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t61*_t65*_t72*_t74*_t75*_t77*(-_t1189 - _t1190) + (0.1e1 / 0.4e1)*_hc1[4]*_t124*_t13*_t132*_t142*_t228*_t234*_t28*_t61*_t62*_t65 + (0.1e1 / 0.8e1)*_hc1[4]*_t124*_t13*_t132*_t142*_t28*_t570*_t62*_t65*_t71 + (0.1e1 / 0.8e1)*_hc1[4]*_t124*_t13*_t132*_t142*_t28*_t588*_t62*_t65*_t71 + (0.7e1 / 0.12e2)*_hc1[4]*_t13*_t234*_t28*_t364*_t61*_t62*_t65*_t72 - _t1089*_t956 - 0.35e2 / 0.18e2*_t1090 - _t1098*_t1202*_t234*_t977 - _t1159*_t955 - _t1160*_t964 - _t1160*_t970 - _t1161*_t955 - _t1162*_t971 - _t1186*_t329 - _t1186*_t961 - _t1187*_t232 - _t1192*_t329 - _t1202*_t593*_t978 - _t1202*_t966 - _t1203*_t570*_t976 - _t1203*_t588*_t976 + (0.1e1 / 0.4e1)*_t13*_t234*_t363*_t61*_t65*_t72*_t74*_t75*_t77 - _t232*_t588 - _t594*_t971 - _t984) + (0.1e1 / 0.2e1)*_t129*_t236*_t324*_t609*_t68 + (0.1e1 / 0.64e2)*_t129*(_t590 * _t590 * _t590)*_t68*_t894 - _t229*_t588) + _t225*_t392*_t592 + 0.2e1*_t479*_t566 + 0.3e1*_t547*_t611 + 0.2e1*_t552*_t584;
  const double _t1206 = _t31*_t678;
  const double _t1207 = _t1028*_t183;
  const double _t1208 = _t31*_t426;
  const double _t1209 = _t643*_t648;
  const double _t1211 = _t644*_t647;
  const double _t1212 = (0.1e1 / 0.48e2)*_t652;
  const double _t1213 = _t660*_t71*_t894;
  const double _t1214 = _t1213*_t323;
  const double _t1215 = _t1213*_t331;
  const double _t1216 = _t1043*_t650;
  const double _t1217 = _t651*_t900;
  const double _t1218 = _t1217*_t153;
  const double _t1219 = _t366 + _t370 + _t80*((0.1e1 / 0.54e2)*_hc1[4]*_t276 + (0.1e1 / 0.432e3)*_hc1[7]*_t361);
  const double _t1220 = _t148*_t379;
  const double _t1221 = (0.7e1 / 0.18e2)*_t1220 - _t374 - _t378 + _t381;
  const double _t1222 = 0.2e1*_t395;
  const double _t1223 = _t313*_t664;
  const double _t1224 = _t1112*_t155;
  const double _t1225 = (0.1e1 / 0.24e2)*_t259;
  const double _t1226 = _t387*_t727;
  const double _t1227 = _t400*_t989;
  const double _t1228 = (0.1e1 / 0.24e2)*_t666;
  const double _t1229 = _t664*_t764;
  const double _t1230 = _t1229*_t390;
  const double _t1231 = _t1222*_t662 + (0.1e1 / 0.48e2)*_t1223 - _t1224*_t1225 - 0.1e1 / 0.48e2*_t1226 + _t1227*_t1228 + (0.1e1 / 0.48e2)*_t1230 + _t158*(_t1083*_t657 + _t1212*_t292 + _t1212*_t322 + (0.3e1 / 0.64e2)*_t1214 + (0.3e1 / 0.256e3)*_t1215 + _t1216*_t657 - 0.5e1 / 0.96e2*_t1218 - _t385*_t723 - _t510*_t700 + _t511*_t656 + _t541*(_t1219 + _t1221 + _t131*_t352 + _t338 - _t339 - _t340 + _t348 - _t356)) - _t662*_t985 + _t662*_t993;
  const double _t1232 = _t645*_t674;
  const double _t1233 = _t142*_t670;
  const double _t1234 = _hc5[6]*_t1233;
  const double _t1235 = _t358*_t675;
  const double _t1236 = _hc5[8]*_t1235;
  const double _t1237 = (0.2e1 / 0.3e1)*_hc5[3];
  const double _t1238 = (0.1e1 / 0.12e2)*_hc5[6];
  const double _t1240 = -0.12e2*_hc5[1]*_hc8[1]*_t262*_t32*_t42*_t983*na*nb + _t1239*_t32*_t678 - 0.4e1*_t27*_t32*_t42*na*nb*(-_t1232*_t437 + (0.1e1 / 0.9e1)*_t142*_t676 - _t435*(-_hc5[2]*_t1232 - _t1233*_t1237 - _t1235*_t1238) + (0.14e2 / 0.9e1)*_t647 + (0.14e2 / 0.9e1)*_t781 - _t93*(-_hc5[5]*_t1232 - 0.2e1 / 0.3e1*_t1234 - 0.1e1 / 0.12e2*_t1236));
  const double _t1241 = _t32*_t679;
  const double _t1242 = _t1241*_t182;
  const double _t1243 = -0.8e1*_hc5[1]*_hc8[1]*_t183*_t262*_t29*_t30*_t367*_t42*na*nb + _t1242*_t468 + _t419*_t709;
  const double _t1244 = _t1*(_hc7[0]*(0.4e1*_hc5[1]*_hc8[1]*_t146*_t182*_t262*_t32*nb + 0.2e1*_hc5[1]*_hc8[1]*_t146*_t262*_t32*_t415*na*nb - _t1206*_t1207 - _t1208*_t1209 - _t1210*_t1211 - _t1231 - _t1240 - _t1243 + 0.8e1*_t182*_t27*_t32*_t678*na*nb + 0.8e1*_t27*_t32*_t42*_t678*nb - _t648*_t690) + _t1008*_t263 + _t1010*_t263 + _t1124*_t685 + _t1231) + 0.2e1*_t663 + 0.2e1*_t686 + 0.2e1*_t687 + _t704;
  const double _t1247 = _t258*_t69;
  const double _t1248 = _t129*_t157;
  const double _t1249 = _t117*_t1248;
  const double _t1250 = _t1247*_t129;
  const double _t1251 = _t1250*_t59;
  const double _t1252 = _t1241*_t401;
  const double _t1253 = _t31*_t707;
  const double _t1254 = (0.1e1 / 0.24e2)*_t652;
  const double _t1255 = (0.1e1 / 0.6e1)*_t694 + (0.7e1 / 0.9e1)*_t696;
  const double _t1256 = _t80*(_hc1[4]*_t911 + _hc1[7]*_t981) + _t950 + _t951;
  const double _t1257 = _t1222*_t702 + (0.1e1 / 0.24e2)*_t1223 - _t1224*_t1250 - 0.1e1 / 0.24e2*_t1226 + _t1227*_t1251 + (0.1e1 / 0.24e2)*_t1230 + _t158*(_t1083*_t700 + (0.3e1 / 0.32e2)*_t1214 + (0.3e1 / 0.128e3)*_t1215 + _t1216*_t700 - 0.5e1 / 0.48e2*_t1218 + _t1254*_t292 + _t1254*_t322 - _t385*_t701 - _t510*((0.1e1 / 0.3e1)*_hc1[0]*_t138*_t61*_t65*_t72*_t74*_t75*_t77 - _t1255 - _t379*_t941) + _t511*_t699 + _t541*((0.7e1 / 0.9e1)*_t1220 + _t1256 - _t934 - _t936 + _t937 - _t938 - _t940 + _t943 + _t944 + _t945 - _t948)) - _t702*_t985 + _t702*_t993;
  const double _t1258 = _t192*_t645;
  const double _t1259 = (0.1e1 / 0.6e1)*_hc5[6];
  const double _t1260 = -0.24e2*_hc5[1]*_hc8[1]*_t262*_t32*_t42*_t983*na*nb + _t1239*_t32*_t707 - 0.4e1*_t27*_t32*_t42*na*nb*(-_t1258*_t437 + _t142*_t675*_t870 - _t435*(-_hc5[2]*_t1258 - _t1002*_t1233 - _t1235*_t1259) + _t438*_t646 + (0.28e2 / 0.9e1)*_t781 - _t93*(-_hc5[5]*_t1258 - 0.4e1 / 0.3e1*_t1234 - 0.1e1 / 0.6e1*_t1236));
  const double _t1262 = _hc7[2]*_t208;
  const double _t1263 = _t1262*_t201;
  const double _t1264 = _t266*_t458;
  const double _t1265 = _t1241*_t680;
  const double _t1266 = _t1206*_t189;
  const double _t1269 = _t647*_t718;
  const double _t1270 = _t31*_t475;
  const double _t1271 = _t506*_t650;
  const double _t1272 = _t509*_t650;
  const double _t1273 = _t1037*_t651;
  const double _t1274 = _t1217*_t237;
  const double _t1275 = _t1213*_t153*_t237;
  const double _t1276 = _t1052*_t1213;
  const double _t1277 = _t148*_t528;
  const double _t1278 = -_t724;
  const double _t1279 = _t499*_t664;
  const double _t1280 = (0.1e1 / 0.48e2)*_t259;
  const double _t1281 = _t399*_t545;
  const double _t1282 = _t1169*_t155;
  const double _t1283 = _t542*_t727;
  const double _t1284 = _t550*_t989;
  const double _t1285 = _t1110*_t1229;
  const double _t1286 = _t1103*_t662 - _t1228*_t1284 + _t1278*_t985 + (0.1e1 / 0.48e2)*_t1279 - _t1280*_t1281 - _t1280*_t1282 - 0.1e1 / 0.48e2*_t1283 + (0.1e1 / 0.48e2)*_t1285 + _t158*(-_t1073*_t657 + _t1074*_t657 + _t1212*_t502 + _t1271*_t657 + _t1272*_t722 - _t1273*_t658 - 0.5e1 / 0.192e3*_t1274 + (0.3e1 / 0.256e3)*_t1275 - 0.3e1 / 0.64e2*_t1276 + _t228*_t654 - _t510*_t722 + _t511*_t721 - _t540*_t723 + _t541*(_t1219 + (0.7e1 / 0.36e2)*_t1220 + (0.7e1 / 0.36e2)*_t1277 + _t131*_t525 - _t135*_t228 - _t512 - _t515 - _t516 - _t519 + _t523 - _t524 + _t527 + _t530 - _t533 - _t534*_t537 + _t539)) + _t395*_t724 + _t547*_t662;
  const double _t1287 = _hc7[2]*_t263;
  const double _t1288 = _t1*(_hc7[0]*(0.2e1*_hc5[1]*_hc8[1]*_t146*_t182*_t262*_t32*na + 0.2e1*_hc5[1]*_hc8[1]*_t146*_t245*_t262*_t32*nb + 0.2e1*_hc5[1]*_hc8[1]*_t146*_t262*_t32*_t42 + 0.2e1*_hc5[1]*_hc8[1]*_t146*_t262*_t32*_t466*na*nb + 0.4e1*_hc5[1]*_hc8[1]*_t183*_t262*_t29*_t30*_t367*_t42*na*nb + 0.4e1*_hc5[1]*_hc8[1]*_t246*_t262*_t29*_t30*_t367*_t42*na*nb - _t1183*_t1265 - _t1209*_t1270 - _t1211*_t1267 - _t1240 - _t1265*_t874 - _t1266*_t183 - _t1266*_t246 - _t1268*_t1269 - _t1286 + 0.4e1*_t182*_t27*_t32*_t678*na*nb + 0.4e1*_t245*_t27*_t32*_t678*na*nb + 0.4e1*_t27*_t32*_t42*_t678*na + 0.4e1*_t27*_t32*_t42*_t678*nb - _t43*_t649 - _t52*_t719 - _t680*_t709 - _t709*_t859) + _t1125*_t263 + _t1130*_t1287 + _t1286 + _t460*_t730 + _t560*_t685) + _t688 + _t733;
  const double _t1289 = _t1253*_t189;
  const double _t1291 = _t1241*_t245;
  const double _t1292 = -0.8e1*_hc5[1]*_hc8[1]*_t246*_t262*_t29*_t30*_t367*_t42*na*nb + _t1291*_t468 + _t194*_t709;
  const double _t1293 = (0.5e1 / 0.96e2)*_t1273;
  const double _t1294 = (0.7e1 / 0.18e2)*_t1277 - _t605 - _t606 + _t607;
  const double _t1295 = -_t739;
  const double _t1296 = _t1103*_t702 - _t1225*_t1281 - _t1225*_t1282 - _t1251*_t1284 + (0.1e1 / 0.24e2)*_t1279 - 0.1e1 / 0.24e2*_t1283 + (0.1e1 / 0.24e2)*_t1285 + _t1295*_t985 + _t158*(-_t1073*_t700 + _t1074*_t700 + _t1254*_t502 + _t1271*_t700 + _t1272*_t738 - 0.5e1 / 0.96e2*_t1274 + (0.3e1 / 0.128e3)*_t1275 - 0.3e1 / 0.32e2*_t1276 - _t1293*_t153 + _t228*_t692 - _t510*_t738 + _t511*_t737 - _t540*_t701 + _t541*(_t1076 - _t1077 + _t1078 - _t1079 - _t1080 + _t1082 + _t1221 + _t1256 + _t1294 - _t228*_t693)) + _t395*_t739 + _t547*_t702;
  const double _t1297 = _t1262*_t249;
  const double _t1298 = _hc7[2]*_t253;
  const double _t1299 = _t1298*_t201;
  const double _t1302 = _t1007*_t1130;
  const double _t1303 = _t1028*_t246;
  const double _t1304 = _t31*_t626;
  const double _t1305 = _t1213*_t589;
  const double _t1306 = _t1213*_t591;
  const double _t1307 = _t1091*_t650;
  const double _t1308 = _t237*_t327;
  const double _t1309 = _t584*_t664;
  const double _t1310 = _t1169*_t239;
  const double _t1311 = _t611*_t727;
  const double _t1312 = _t618*_t989;
  const double _t1313 = _t1167*_t1229;
  const double _t1314 = _t1103*_t724 + _t1204*_t1278 - _t1225*_t1310 + _t1228*_t1312 + (0.1e1 / 0.48e2)*_t1309 - 0.1e1 / 0.48e2*_t1311 + (0.1e1 / 0.48e2)*_t1313 + _t158*(-_t1073*_t738 + _t1074*_t722 + _t1212*_t570 + _t1212*_t588 - _t1293*_t237 + (0.3e1 / 0.64e2)*_t1305 + (0.3e1 / 0.256e3)*_t1306 + _t1307*_t722 + _t1308*_t721 + _t541*(_t1219 + _t1294 + _t595 - _t596 - _t597 + _t599 + _t601 - _t604) - _t609*_t723) + _t615*_t724;
  const double _t1315 = _t1*(_hc7[0]*(0.4e1*_hc5[1]*_hc8[1]*_t146*_t245*_t262*_t32*na + 0.2e1*_hc5[1]*_hc8[1]*_t146*_t262*_t32*_t620*na*nb - _t1206*_t1303 - _t1209*_t1304 - _t1240 - _t1269*_t1290 - _t1292 - _t1314 + 0.8e1*_t245*_t27*_t32*_t678*na*nb + 0.8e1*_t27*_t32*_t42*_t678*na - _t719*_t859) + _t1175*_t263 + _t1176*_t263 + _t1314 + _t640*_t730) + 0.2e1*_t725 + 0.2e1*_t731 + 0.2e1*_t732 + _t741;
  const double _t1317 = _t1248*_t225;
  const double _t1318 = _t1251*_t399;
  const double _t1319 = _t1103*_t739 + _t1204*_t1295 - _t1250*_t1310 + _t1251*_t1312 + (0.1e1 / 0.24e2)*_t1309 - 0.1e1 / 0.24e2*_t1311 + (0.1e1 / 0.24e2)*_t1313 + _t158*(-_t1073*((0.1e1 / 0.3e1)*_hc1[0]*_t234*_t61*_t65*_t72*_t74*_t75*_t77 - _t1255 - _t528*_t941) + _t1074*_t738 + _t1254*_t570 + _t1254*_t588 - 0.5e1 / 0.48e2*_t1273*_t237 + (0.3e1 / 0.32e2)*_t1305 + (0.3e1 / 0.128e3)*_t1306 + _t1307*_t738 + _t1308*_t737 + _t541*(-_t1193 - _t1194 + _t1195 - _t1196 - _t1197 + _t1198 + _t1199 + _t1200 - _t1201 + _t1256 + (0.7e1 / 0.9e1)*_t1277) - _t609*_t701) + _t615*_t739;
  const double _t1320 = _t1298*_t249;
  const double _t1323 = _t1321*_t752;
  const double _t1326 = _t455*_t458;
  const double _t1327 = _hc7[1]*_t750;
  const double _t1328 = _hc7[1]*_t446;
  const double _t1332 = _t458*_t562;
  const double _t1333 = _hc7[1]*_t557;
  const double _t1335 = _hc7[1]*_t759;
  const double _t1337 = _t1321*_t757;
  const double _t1338 = _t458*_t636;
  const double _t1339 = _hc7[1]*_t631;
  const double _t1341 = _t65*_t659*_t763*_t765*_t768;
  const double _t1342 = _t73*_t769;
  const double _t1343 = _t1249*_t1342;
  const double _t1344 = (0.5e1 / 0.768e3)*_t1343;
  const double _t1345 = _t325*_t503;
  const double _t1346 = (0.1e1 / 0.384e3)*_t126 - 0.1e1 / 0.1536e4*_t1345;
  const double _t1347 = _t762*_t770*_t989;
  const double _t1348 = _t129*_t774;
  const double _t1349 = _t1348*_t667;
  const double _t1350 = (0.5e1 / 0.768e3)*_t1349;
  const double _t1353 = _t119*_t132*_t1351*_t1352*_t768;
  const double _t1354 = _t1353*_t900;
  const double _t1355 = _t657*_t701;
  const double _t1356 = _t158*((0.15e2 / 0.1024e4)*_t119*_t129*_t1351*_t1352*_t153*_t364*_t72*_t766*_t767*_t894 - 0.5e1 / 0.768e3*_t1354 - _t1355);
  const double _t1357 = (0.1e1 / 0.24e2)*_t727;
  const double _t1358 = _t1357*_t662;
  const double _t1359 = -_t1358;
  const double _t1360 = _t188*_t32;
  const double _t1361 = _t1360*_t182;
  const double _t1363 = _t644*_t778;
  const double _t1364 = _t1362*_t782;
  const double _t1365 = ((_hc8[1]) * (_hc8[1]) * (_hc8[1]));
  const double _t1366 = _hc5[3]*_t1365;
  const double _t1368 = _t34*_t670*_t780;
  const double _t1369 = _t1360*_t187;
  const double _t1370 = _t43*_t789;
  const double _t1371 = _t671*_t780*_t982;
  const double _t1372 = _t367*_t777;
  const double _t1373 = _t1369*((0.1e1 / 0.3e1)*_hc5[1]*_hc8[1]*_t74*_t776 + (0.1e1 / 0.24e2)*_hc5[5]*_hc8[1]*_t2*_t358*_t4*_t776 - 0.1e1 / 0.24e2*_hc5[6]*_t1368*_t5 - 0.1e1 / 0.3e1*_t1366*_t1367 - 0.1e1 / 0.3e1*_t672*_t780) - _t1370*_t1371 + _t1370*_t1372;
  const double _t1374 = _t1*(_hc7[0]*(_t1340*_t1341 + _t1344 + _t1346*_t1347 - _t1350 - _t1356 + _t1358 - _t1361*_t778 + _t1361*_t782 + _t1362*_t1363 - _t1364*_t644 + _t1373 - _t790 + _t791) - _t1340*_t1341 - _t1344 - _t1346*_t1347 + _t1350 + _t1356 + _t1359 + _t460*_t784) + _t785;
  const double _t1375 = _t1287*_t266;
  const double _t1377 = (0.5e1 / 0.384e3)*_t1343;
  const double _t1378 = (0.1e1 / 0.192e3)*_t126 - 0.1e1 / 0.768e3*_t1345;
  const double _t1379 = (0.5e1 / 0.384e3)*_t1349;
  const double _t1380 = (0.1e1 / 0.48e2)*_t727;
  const double _t1381 = _t1380*_t702;
  const double _t1382 = _t158*((0.15e2 / 0.512e3)*_t119*_t129*_t1351*_t1352*_t153*_t364*_t72*_t766*_t767*_t894 - 0.5e1 / 0.384e3*_t1354 - _t1355 - _t700*_t723);
  const double _t1383 = _t52*_t708;
  const double _t1384 = _t32*_t778;
  const double _t1385 = _t32*_t782;
  const double _t1387 = _t1386*_t782;
  const double _t1388 = _t1365*_t1367;
  const double _t1389 = _t1368*_t5;
  const double _t1390 = _t1369*((0.2e1 / 0.3e1)*_hc5[1]*_hc8[1]*_t74*_t776 + (0.1e1 / 0.12e2)*_hc5[5]*_hc8[1]*_t2*_t358*_t4*_t776 - _t1237*_t1388 - _t1238*_t1389 - _t673*_t780) - _t1371*_t683 + _t1372*_t683;
  const double _t1391 = _t1*(_hc7[0]*(-_t1268*_t1384 + _t1268*_t1385 + _t1341*_t1376 + _t1347*_t1378 + _t1358 + _t1363*_t1386 + _t1377 - _t1379 + _t1381 - _t1382 - _t1383*_t778 + _t1383*_t782 - _t1387*_t644 + _t1390) + _t1300*_t804 - _t1341*_t1376 - _t1347*_t1378 + _t1359 - _t1375*_t208 - _t1377 + _t1379 - _t1381 + _t1382 + _t460*_t792 - _t685*_t714) + _t793;
  const double _t1393 = _t1392*_t458;
  const double _t1394 = (0.25e2 / 0.243e3)*_t1393;
  const double _t1395 = _t1007*_t797;
  const double _t1396 = _hc7[2]*_t268;
  const double _t1397 = _t1246*_t1396;
  const double _t1399 = (0.5e1 / 0.192e3)*_t1343;
  const double _t1400 = (0.1e1 / 0.96e2)*_t126 - 0.1e1 / 0.384e3*_t1345;
  const double _t1401 = (0.5e1 / 0.192e3)*_t1349;
  const double _t1402 = _hc7[2]*_t797;
  const double _t1403 = (0.5e1 / 0.48e2)*_t661;
  const double _t1404 = _t158*((0.15e2 / 0.256e3)*_t119*_t129*_t1351*_t1352*_t153*_t364*_t72*_t766*_t767*_t894 - 0.5e1 / 0.192e3*_t1354 - _t1403*_t700);
  const double _t1405 = _t1318*_t702;
  const double _t1406 = _t680*_t708;
  const double _t1407 = _t681*_t690;
  const double _t1408 = _t468*_t708;
  const double _t1409 = _t1369*((0.4e1 / 0.3e1)*_hc5[1]*_hc8[1]*_t74*_t776 + (0.1e1 / 0.6e1)*_hc5[5]*_hc8[1]*_t2*_t358*_t4*_t776 - _t1002*_t1388 - _t1259*_t1389 - _t706*_t780) - _t1371*_t1408 + _t1372*_t1408;
  const double _t1411 = _t1317*_t1342;
  const double _t1412 = (0.5e1 / 0.768e3)*_t1411;
  const double _t1413 = _t325*_t507;
  const double _t1414 = -0.1e1 / 0.1536e4*_t1413 + (0.1e1 / 0.384e3)*_t229;
  const double _t1415 = _t1348*_t239*_t399;
  const double _t1416 = (0.5e1 / 0.768e3)*_t1415;
  const double _t1417 = _t1037*_t1353;
  const double _t1418 = _t701*_t722;
  const double _t1419 = _t158*((0.15e2 / 0.1024e4)*_t119*_t129*_t1351*_t1352*_t237*_t364*_t72*_t766*_t767*_t894 - 0.5e1 / 0.768e3*_t1417 - _t1418);
  const double _t1420 = _t1357*_t724;
  const double _t1421 = -_t1420;
  const double _t1422 = _t1360*_t245;
  const double _t1423 = _t718*_t778;
  const double _t1424 = _t1*(_hc7[0]*(_t1341*_t1410 + _t1347*_t1414 + _t1362*_t1423 - _t1364*_t718 + _t1373 + _t1412 - _t1416 - _t1419 + _t1420 - _t1422*_t778 + _t1422*_t782 - _t779 + _t783) - _t1341*_t1410 - _t1347*_t1414 - _t1412 + _t1416 + _t1419 + _t1421 + _t560*_t784) + _t785;
  const double _t1426 = (0.5e1 / 0.384e3)*_t1411;
  const double _t1427 = -0.1e1 / 0.768e3*_t1413 + (0.1e1 / 0.192e3)*_t229;
  const double _t1428 = (0.5e1 / 0.384e3)*_t1415;
  const double _t1429 = _t1380*_t739;
  const double _t1430 = _t158*((0.15e2 / 0.512e3)*_t119*_t129*_t1351*_t1352*_t237*_t364*_t72*_t766*_t767*_t894 - 0.5e1 / 0.384e3*_t1417 - _t1418 - _t723*_t738);
  const double _t1431 = _t43*_t708;
  const double _t1432 = _t1*(_hc7[0]*(-_t1267*_t1384 + _t1267*_t1385 + _t1341*_t1425 + _t1347*_t1427 + _t1386*_t1423 - _t1387*_t718 + _t1390 + _t1420 + _t1426 - _t1428 + _t1429 - _t1430 - _t1431*_t778 + _t1431*_t782) + _t1301*_t804 - _t1341*_t1425 - _t1347*_t1427 - _t1375*_t253 + _t1421 - _t1426 + _t1428 - _t1429 + _t1430 + _t560*_t792 - _t714*_t730) + _t793;
  const double _t1434 = (0.5e1 / 0.192e3)*_t1411;
  const double _t1435 = -0.1e1 / 0.384e3*_t1413 + (0.1e1 / 0.96e2)*_t229;
  const double _t1436 = (0.5e1 / 0.192e3)*_t1415;
  const double _t1437 = _t158*((0.15e2 / 0.256e3)*_t119*_t129*_t1351*_t1352*_t237*_t364*_t72*_t766*_t767*_t894 - _t1403*_t738 - 0.5e1 / 0.192e3*_t1417);
  const double _t1438 = _t1318*_t739;
  const double _t1439 = _t708*_t859;
  const double _t1440 = _t1287*_t208;
  const double _t1441 = _hc7[1]*_t685;
  const double _t1442 = _t1*(_t1327*_t263 + _t1440*_t270 + _t1441*_t270) + _t805;
  const double _t1443 = _t1*(-_t1334*_t804 + _t1440*_t272 + _t1441*_t272) + _t807;
  const double _t1444 = (0.50e2 / 0.243e3)*_t1393;
  const double _t1446 = _t1007*_t208;
  const double _t1447 = _hc7[2]*_t201;
  const double _t1448 = _t1287*_t253;
  const double _t1449 = _hc7[1]*_t730;
  const double _t1450 = _t1*(_t1448*_t270 + _t1449*_t270 - _t756*_t804) + _t805;
  const double _t1451 = _t1*(_t1335*_t263 + _t1448*_t272 + _t1449*_t272) + _t807;
  const double _t1452 = _t1007*_t253;
  const double _t1453 = _hc7[2]*_t249;
  const double _t1455 = (0.400e3 / 0.243e3)*_t1393;
  const double _t1456 = _t458*_t759;
  const double _t1457 = pow(M_PI, 0.5e1)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t1351*_t178*_t894;
  const double _t1458 = _t1457*_t61;
  const double _t1459 = (_t129 * _t129 * _t129)*_t1458*_t989;
  const double _t1460 = (0.1e1 / 0.6144e4)*_t1459;
  const double _t1461 = (0.15e2 / 0.4096e4)*_t83 + 0.15e2 / 0.4096e4;
  const double _t1462 = _t132*_t1458*_t157;
  const double _t1463 = _t1457*_t336*_t763;
  const double _t1464 = (0.5e1 / 0.4096e4)*_t1463;
  const double _t1465 = _t682*nb;
  const double _t1466 = (0.3e1 / 0.2e1)*_t1465;
  const double _t1467 = _hc5[1]*_hc8[1]*_t146/pow(_t13, 0.5e1 / 0.2e1);
  const double _t1468 = _t781/(_t13 * _t13);
  const double _t1469 = _t1366*_t36*_t776;
  const double _t1470 = _t1465*_t1469;
  const double _t1471 = _t1*(_hc7[0]*(-_t1460 - _t1461*_t1462 - _t1464 + _t1466*_t1467 - _t1466*_t1468 + (0.1e1 / 0.2e1)*_t1470) + _t1460 + _t1461*_t1462 + _t1464);
  const double _t1472 = (0.1e1 / 0.3072e4)*_t1459;
  const double _t1473 = (0.15e2 / 0.2048e4)*_t83 + 0.15e2 / 0.2048e4;
  const double _t1474 = (0.5e1 / 0.2048e4)*_t1463;
  const double _t1475 = 0.3e1*_t1465;
  const double _t1476 = _t1*(_hc7[0]*(-_t1462*_t1473 + _t1467*_t1475 - _t1468*_t1475 + _t1470 - _t1472 - _t1474) + _t1462*_t1473 + _t1472 + _t1474 - _t714*_t784);
  const double _t1477 = (0.1e1 / 0.1536e4)*_t1459;
  const double _t1478 = (0.15e2 / 0.1024e4)*_t83 + 0.15e2 / 0.1024e4;
  const double _t1479 = (0.5e1 / 0.1024e4)*_t1463;
  const double _t1480 = _t789*_t854;
  const double _t1481 = _t1*(_hc7[0]*(_t1370*_t1469 - _t1462*_t1478 + _t1467*_t1480 - _t1468*_t1480 - _t1477 - _t1479) + _t1287*_t797 + _t1462*_t1478 + _t1477 + _t1479 - _t792*_t800);
  const double _t1482 = _t1007*_t454/(M_PI * M_PI * M_PI * M_PI);
  const double _t1483 = (0.1e1 / 0.768e3)*_t1459;
  const double _t1484 = _t1396*_t796;
  const double _t1485 = (0.15e2 / 0.512e3)*_t83 + 0.15e2 / 0.512e3;
  const double _t1486 = (0.5e1 / 0.512e3)*_t1463;
  const double _t1487 = _t1180*_t789;
  const double _t1488 = _hc7[1]*_t1*_t784;
  const double _t1489 = _t1488*_t270;
  const double _t1490 = _t1488*_t272;
  const double _t1491 = _hc7[1]*_t792;
  const double _t1492 = _t1*(-_t1287*_t1445 + _t1491*_t270);
  const double _t1493 = _t1*(-_t1287*_t813 + _t1491*_t272);
  const double _t1494 = (0.125e3 / 0.1944e4)*_t1482;
  const double _t1495 = (0.25e2 / 0.162e3)*_t1484;
  const double _t1496 = _hc7[1]*_t802;
  const double _t1497 = _t1*_t1287;
  const double _t1498 = _t1497*_t817;
  const double _t1499 = _t1454*_t1497;
  const double _t1500 = _t1497*_t821;
  const double _t1501 = (0.125e3 / 0.486e3)*_t1482;
  const double _t1502 = (0.25e2 / 0.81e2)*_t1484;
  const double _t1503 = (0.250e3 / 0.243e3)*_t1*_t1482;
  const double d3F_dna3 = _t1*(_hc7[0]*(-_t1003 + 0.48e2*_t175*_t182*_t183*_t26*_t29*_t30*na*nb + 0.48e2*_t175*_t183*_t193*_t29*_t30*_t42*na*nb + 0.48e2*_t175*_t183*_t26*_t29*_t30*_t42*nb + 0.24e2*_t175*_t26*_t29*_t30*_t42*_t426*na*nb + 0.24e2*_t182*_t193*_t27*_t32*nb + 0.72e2*_t182*_t26*_t32*_t34*na*nb + 0.12e2*_t182*_t27*_t32*_t440*na*nb - _t182*_t427*_t867 - _t185*_t866*_t867 + 0.12e2*_t193*_t27*_t32*_t415*na*nb + 0.12e2*_t26*_t27*_t32*_t415*nb + 0.4e1*_t26*_t27*_t32*na*nb*(0.30e2*_t166*_t34 + _t829 + _t831 + _t833 + _t835 - _t841) + 0.72e2*_t26*_t32*_t34*_t42*nb + 0.12e2*_t27*_t32*_t42*_t440*nb - _t416*_t826 - _t42*_t852 - _t427*_t849 - _t826*_t827 - _t843*_t844 - _t845*_t846 - _t850*_t851 - _t852*_t874 - _t864*(_hc2[1]*_t857 + _hc2[3]*(_t98 * _t98 * _t98) + _hc3[1]*(-_t853 - _t858) + _hc3[3]*(_t97 * _t97 * _t97) + _t296*_t473 + _t424*_t474 + _t473*(-_t186 - _t861) + _t474*(_t186 + _t863)) - _t868*_t872 - _t868*_t873 - _t875*_t877 - _t999) + _t1007*(_t208 * _t208 * _t208) + 0.3e1*_t1008*_t201 + 0.3e1*_t1009*_t1010 + _t209*(-0.200e3 / 0.27e2*_t1004*ta - _t1005/POW_1_3(na) - _t1006*pow(na, 0.5e1) + (0.3200e4 / 0.81e2)*_t17*_t2*_t22*_t454*(na * na * POW_1_3(na)) + (0.640e3 / 0.27e2)*_t2*_t22*_t453*_t454*ta) + 0.3e1*_t446*_t460 + _t455*_t564 + _t564*(-_t1011*_t449 - _t1012*_t450 + (0.1280e4 / 0.81e2)*_t17*_t2*_t22*_t453*_t454) + _t999) + 0.3e1*_t283 + 0.3e1*_t287 - _t289*_t824 + 0.3e1*_t388 + 0.3e1*_t389 + 0.3e1*_t393 + 0.6e1*_t396 + 0.3e1*_t447 + 0.3e1*_t456 + 0.3e1*_t459 + 0.6e1*_t461 + _t462*_t825 + _t823;
  const double d3F_dna2_dnb = _t1*(_hc7[0]*(-_t1013*nb - _t1020*_t183 - _t1021*_t621 - _t1026*_t189 - _t1027*_t185 - _t1028*_t872 - _t1029*_t843 - _t1114 - _t1116 + 0.16e2*_t175*_t182*_t183*_t26*_t29*_t30*na*nb + 0.32e2*_t175*_t183*_t193*_t29*_t30*_t42*na*nb + 0.16e2*_t175*_t183*_t26*_t29*_t30*_t42*nb + 0.16e2*_t175*_t193*_t246*_t29*_t30*_t42*na*nb + 0.8e1*_t175*_t26*_t29*_t30*_t42*_t426*na*nb + 0.8e1*_t182*_t193*_t27*_t32*nb + 0.8e1*_t182*_t26*_t27*_t32 + 0.48e2*_t182*_t26*_t32*_t34*na*nb + 0.8e1*_t182*_t27*_t32*_t440*na*nb - 0.32e2*_t188*_t846 - _t189*_t873 + 0.4e1*_t193*_t27*_t32*_t415*na*nb + 0.24e2*_t245*_t26*_t32*_t34*na*nb + 0.4e1*_t245*_t27*_t32*_t440*na*nb - _t245*_t427*_t470 - _t247*_t470*_t866 + 0.4e1*_t26*_t27*_t32*_t415*na + 0.8e1*_t26*_t27*_t32*_t466*nb + 0.4e1*_t26*_t27*_t32*na*nb*(-_t1014 - _t1015 - _t1016 + _t1017 + _t1019 + 0.12e2*_t166*_t34 + 0.18e2*_t244*_t34) + 0.24e2*_t26*_t32*_t34*_t42*na + 0.48e2*_t26*_t32*_t34*_t42*nb + 0.4e1*_t27*_t32*_t42*_t440*na + 0.8e1*_t27*_t32*_t42*_t440*nb - _t417*nb - _t420*_t471 - _t420*_t472 - _t421*_t433 - _t421*_t476 - _t427*_t469 - _t428*_t851 - _t430*_t433 - _t430*_t476 - _t444 - _t468*_t844 - _t845*_t877 - _t864*(_hc2[1]*_t1022 + _hc2[3]*_t216*_t422 + _hc3[1]*(-_t176 - _t858) + _hc3[3]*_t212*_t425 + _t1023*_t473 - _t1023*_t474 + _t1024*_t424 + _t1025*_t296)) + _t1008*_t249 + _t1010*_t1123 + _t1114 + _t1124*_t557 + _t1126*_t201 + _t1129*(_t1128*_t251 + _t25*tb) + _t1131*_t1132 + _t209*(-_t1006*_t251*_t453 - _t1117*tb + _t1120*tb + _t1121*_t449 + _t1122*_t251*_t450) + _t446*_t560 + _t455*_t746 + _t564*(-_t1127*_t448 + (0.1280e4 / 0.81e2)*_t17*_t2*_t203*_t22*_t251*_t454 - _t633*ta)) + _t1133 - _t274*_t554 + _t283 + _t287 + _t290 + _t388 + _t389 + _t393 + _t397 + _t464 + _t823;
  const double d3F_dna_dnb2 = _t1*(_hc7[0]*(-_t1013*na - _t1020*_t246 - 0.32e2*_t1021*nb - _t1026*_t1028 - _t1027*_t247 - _t1029*_t845 - _t1115*_t846 - _t1116 - 0.16e2*_t1134 - _t1135*_t468 - _t1136*_t420 - _t1137*_t185*_t470 - _t1138*_t189 - _t1171 + 0.16e2*_t175*_t183*_t193*_t29*_t30*_t42*na*nb + 0.32e2*_t175*_t193*_t246*_t29*_t30*_t42*na*nb + 0.16e2*_t175*_t245*_t246*_t26*_t29*_t30*na*nb + 0.16e2*_t175*_t246*_t26*_t29*_t30*_t42*na + 0.8e1*_t175*_t26*_t29*_t30*_t42*_t626*na*nb + 0.24e2*_t182*_t26*_t32*_t34*na*nb + 0.4e1*_t182*_t27*_t32*_t440*na*nb - _t182*_t470*_t627 - _t189*_t872 + 0.8e1*_t193*_t245*_t27*_t32*na + 0.4e1*_t193*_t27*_t32*_t620*na*nb + 0.8e1*_t245*_t26*_t27*_t32 + 0.48e2*_t245*_t26*_t32*_t34*na*nb + 0.8e1*_t245*_t27*_t32*_t440*na*nb + 0.8e1*_t26*_t27*_t32*_t466*na + 0.4e1*_t26*_t27*_t32*_t620*nb + 0.4e1*_t26*_t27*_t32*na*nb*(_t1014 + _t1015 + _t1016 - _t1017 + _t1019 + _t166*_t882) + 0.48e2*_t26*_t32*_t34*_t42*na + 0.24e2*_t26*_t32*_t34*_t42*nb + 0.8e1*_t27*_t32*_t42*_t440*na + 0.4e1*_t27*_t32*_t42*_t440*nb - _t428*_t471 - _t428*_t472 - _t431*_t476 - _t441*_t443*nb - _t476*_t629 - _t477*_t629 - _t628*nb - _t630 - _t843*_t877 - _t864*(-_hc2[1]*_t176 - _hc2[1]*_t883 + _hc2[3]*_t102*_t625 + _hc3[1]*_t176 + _hc3[1]*_t883 + _hc3[3]*_t623*_t97 - _t1023*_t1024 + _t1023*_t1025 + _t473*_t571 + _t474*_t624)) + _t1009*_t1176 + _t1126*_t249 + _t1131*_t1178 + _t1171 + _t1175*_t201 + _t1177*(_t1128*_t203 + _t25*ta) + _t209*(-_t1006*_t203*_t635 + _t1121*_t1127 + _t1122*_t203*_t634 - _t1173*ta + _t1174*ta) + _t460*_t631 + _t557*_t640 + 0.2e1*_t562*_t746 + _t564*_t636) + _t1133 + _t1179 + _t567 + _t568 + _t612 + _t613 + _t614 + _t616 + _t642;
  const double d3F_dnb3 = _t1*(_hc7[0]*(-_t1003 - _t1021*_t826 - _t1026*_t868 - _t1029*_t875 - 0.48e2*_t1134 - _t1135*_t843 - _t1136*_t1181 - _t1137*_t247*_t867 - _t1138*_t868 - _t1180*_t27*_t42*_t627 - _t1181*_t42*_t477 - _t1183*_t477*_t850 - _t1205 + 0.48e2*_t175*_t193*_t246*_t29*_t30*_t42*na*nb + 0.48e2*_t175*_t245*_t246*_t26*_t29*_t30*na*nb + 0.48e2*_t175*_t246*_t26*_t29*_t30*_t42*na + 0.24e2*_t175*_t26*_t29*_t30*_t42*_t626*na*nb + 0.24e2*_t193*_t245*_t27*_t32*na + 0.12e2*_t193*_t27*_t32*_t620*na*nb + 0.72e2*_t245*_t26*_t32*_t34*na*nb + 0.12e2*_t245*_t27*_t32*_t440*na*nb - _t245*_t627*_t867 + 0.12e2*_t26*_t27*_t32*_t620*na + 0.4e1*_t26*_t27*_t32*na*nb*(0.30e2*_t244*_t34 - _t829 - _t831 - _t833 - _t835 - _t841) + 0.72e2*_t26*_t32*_t34*_t42*na + 0.12e2*_t27*_t32*_t42*_t440*na - 0.48e2*_t827*na - _t864*(_hc2[1]*_t1182 + _hc2[3]*(_t213 * _t213 * _t213) + _hc3[1]*(_t34*_t855 + _t853) + _hc3[3]*(_t212 * _t212 * _t212) + _t1024*_t624 + _t1024*(-_t186 + _t863) + _t1025*_t571 + _t1025*(_t175*_t860 + _t186))) + _t1007*(_t253 * _t253 * _t253) + 0.3e1*_t1123*_t1176 + 0.3e1*_t1175*_t249 + _t1205 + _t209*(-_t1005/POW_1_3(nb) - _t1006*pow(nb, 0.5e1) - 0.200e3 / 0.27e2*_t1172*tb + (0.3200e4 / 0.81e2)*_t17*_t2*_t22*_t454*(nb * nb * POW_1_3(nb)) + (0.640e3 / 0.27e2)*_t2*_t22*_t454*_t635*tb) + 0.3e1*_t560*_t631 + _t636*_t746 + _t746*(-_t1011*_t251*tb - _t1012*_t634 + (0.1280e4 / 0.81e2)*_t17*_t2*_t22*_t454*_t635)) + _t1179 + 0.6e1*_t239*_t547 + 0.6e1*_t249*_t560 + 0.3e1*_t567 + 0.3e1*_t568 + 0.3e1*_t612 + 0.3e1*_t613 + 0.3e1*_t614 + 0.3e1*_t632 + 0.3e1*_t637 + 0.3e1*_t639 + _t641*_t825;
  const double d3F_dna2_dgaa = _t1244;
  const double d3F_dna2_dgab = _t1*(_hc7[0]*(0.8e1*_hc5[1]*_hc8[1]*_t146*_t182*_t262*_t32*nb + 0.4e1*_hc5[1]*_hc8[1]*_t146*_t262*_t32*_t415*na*nb + 0.16e2*_hc5[1]*_hc8[1]*_t183*_t262*_t29*_t30*_t367*_t42*na*nb - _t1115*_t1242 - _t1207*_t1253 - _t1208*_t735 - _t1211*_t182*_t468 - _t1252*nb - _t1257 - _t1260 + 0.8e1*_t182*_t27*_t32*_t707*na*nb + 0.8e1*_t27*_t32*_t42*_t707*nb - _t419*_t649) + _t1008*_t268 + _t1010*_t268 + _t1124*_t711 - _t1129*_t266 + _t1245*_t564 + _t1245*_t752 - _t1246*_t1263 + _t1257 - _t1264*_t455 + _t209*(-_t1261*_t453 + (0.50e2 / 0.81e2)*_t2*_t204*_t22*_t450) - _t446*_t714) + _t1245*_t209 - _t1246*_t564 + _t1247*_t1249 - _t1251*_t667 - _t201*_t800 + 0.2e1*_t703 + 0.2e1*_t712 + 0.2e1*_t713;
  const double d3F_dna2_dgbb = _t1244;
  const double d3F_dna_dnb_dgaa = _t1288;
  const double d3F_dna_dnb_dgab = _t1*(_hc7[0]*(0.4e1*_hc5[1]*_hc8[1]*_t146*_t182*_t262*_t32*na + 0.4e1*_hc5[1]*_hc8[1]*_t146*_t245*_t262*_t32*nb + 0.4e1*_hc5[1]*_hc8[1]*_t146*_t262*_t32*_t42 + 0.4e1*_hc5[1]*_hc8[1]*_t146*_t262*_t32*_t466*na*nb - _t1210*_t1269 - _t1211*_t1290 - _t1243 - _t1260 - _t1270*_t735 - _t1289*_t183 - _t1289*_t246 - _t1292 - _t1296 + 0.4e1*_t182*_t27*_t32*_t707*na*nb + 0.4e1*_t245*_t27*_t32*_t707*na*nb + 0.4e1*_t27*_t32*_t42*_t707*na + 0.4e1*_t27*_t32*_t42*_t707*nb - _t649*_t859 - _t680*_t719) + _t1125*_t268 + _t1131*_t268 - _t1261*_t203*_t209*_t251 - _t1264*_t562 + _t1296 - _t1297*_t266 - _t1299*_t266 + _t1300*_t746 + _t1300*_t757 + _t1301*_t564 + _t1301*_t752 - _t1302*_t266 + _t460*_t743 - _t557*_t714 + _t560*_t711) + _t717 + _t748;
  const double d3F_dna_dnb_dgbb = _t1288;
  const double d3F_dnb2_dgaa = _t1315;
  const double d3F_dnb2_dgab = _t1*(_hc7[0]*(0.8e1*_hc5[1]*_hc8[1]*_t146*_t245*_t262*_t32*na + 0.4e1*_hc5[1]*_hc8[1]*_t146*_t262*_t32*_t620*na*nb + 0.16e2*_hc5[1]*_hc8[1]*_t246*_t262*_t29*_t30*_t367*_t42*na*nb - _t1115*_t1291 - _t1252*na - _t1253*_t1303 - _t1260 - _t1269*_t245*_t468 - _t1304*_t735 - _t1319 - _t194*_t719 + 0.8e1*_t245*_t27*_t32*_t707*na*nb + 0.8e1*_t27*_t32*_t42*_t707*na) + _t1175*_t268 + _t1176*_t268 - _t1177*_t266 - _t1246*_t1320 - _t1264*_t636 + _t1316*_t746 + _t1316*_t757 + _t1319 + _t209*(-_t1261*_t635 + (0.50e2 / 0.81e2)*_t2*_t204*_t22*_t634) - _t631*_t714 + _t640*_t743) - _t1246*_t746 + _t1247*_t1317 + _t1316*_t209 - _t1318*_t239 - _t249*_t800 + 0.2e1*_t740 + 0.2e1*_t744 + 0.2e1*_t745;
  const double d3F_dnb2_dgbb = _t1315;
  const double d3F_dna2_dta = _t1*(_t1129*_t270 + _t1132*_t1327 + _t1263*_t1322 + _t1326*_t270 + _t1328*_t270 + _t209*(_t1119*(na * na * na * na * POW_1_3(na)) - _t1324*_t203) + _t564*(-_t1325 - _t18*_t448)) + _t1322*_t564 + _t1323*na + 0.2e1*_t751;
  const double d3F_dna2_dtb = _t1*(_t1129*_t272 + _t1263*_t1330 + _t1326*_t272 + _t1328*_t272 - _t1331*_t564 - _t1331*_t752 + _t209*(-_t1117*nb + _t1120*nb)) + _t1323*nb - _t1329*_t754 + _t1330*_t564;
  const double d3F_dna_dnb_dta = _t1*(_t1297*_t270 + _t1299*_t270 + _t1302*_t270 + _t1327*_t249 + _t1332*_t270 + _t1333*_t270 + _t209*(_t1119*_t18*_t251 - _t252) - _t564*_t756 + _t746*_t750 - _t752*_t756) + _t753 + _t758;
  const double d3F_dna_dnb_dtb = _t1*(_t1297*_t272 + _t1299*_t272 + _t1302*_t272 + _t1332*_t272 + _t1333*_t272 - _t1334*_t746 - _t1334*_t757 + _t1335*_t201 + _t209*(_t1119*_t19*_t203 - _t207) + _t564*_t759) + _t755 + _t761;
  const double d3F_dnb2_dta = _t1*(_t1177*_t270 + _t1320*_t1322 - _t1336*_t746 - _t1336*_t757 + _t1338*_t270 + _t1339*_t270 + _t209*(-_t1173*na + _t1174*na)) + _t1322*_t746 - _t1336*_t209 + _t1337*na;
  const double d3F_dnb2_dtb = _t1*(_t1177*_t272 + _t1178*_t1335 + _t1320*_t1330 + _t1338*_t272 + _t1339*_t272 + _t209*(_t1119*(nb * nb * nb * nb * POW_1_3(nb)) - _t1324*_t251) + _t746*(-_t1325 - _t19*_t448)) + _t1330*_t746 + _t1337*nb + 0.2e1*_t760;
  const double d3F_dna_dgaa2 = _t1374;
  const double d3F_dna_dgaa_dgab = _t1391;
  const double d3F_dna_dgaa_dgbb = _t1374;
  const double d3F_dna_dgab2 = _t1*(_hc7[0]*(-_t1210*_t1384 + _t1210*_t1385 + _t1341*_t1398 + _t1347*_t1400 + _t1399 - _t1401 - _t1404 + _t1405 - _t1406*_t778 + _t1406*_t782 + _t1407*_t778 - _t1407*_t782 + _t1409) + _t1245*_t811 - _t1341*_t1398 - _t1347*_t1400 - _t1394*_t203 + _t1395*_t208 - _t1397*_t208 - _t1399 + _t1401 + _t1402*_t201 + _t1404 - _t1405 + _t460*_t802 - _t711*_t800) + _t803;
  const double d3F_dna_dgab_dgbb = _t1391;
  const double d3F_dna_dgbb2 = _t1374;
  const double d3F_dnb_dgaa2 = _t1424;
  const double d3F_dnb_dgaa_dgab = _t1432;
  const double d3F_dnb_dgaa_dgbb = _t1424;
  const double d3F_dnb_dgab2 = _t1*(_hc7[0]*(-_t1290*_t1384 + _t1290*_t1385 + _t1341*_t1433 + _t1347*_t1435 + _t1409 + _t1423*_t680*_t681 + _t1434 - _t1436 - _t1437 + _t1438 - _t1439*_t778 + _t1439*_t782 - _t680*_t681*_t718*_t782) + _t1316*_t811 - _t1341*_t1433 - _t1347*_t1435 - _t1394*_t251 + _t1395*_t253 - _t1397*_t253 + _t1402*_t249 - _t1434 + _t1436 + _t1437 - _t1438 + _t560*_t802 - _t743*_t800) + _t803;
  const double d3F_dnb_dgab_dgbb = _t1432;
  const double d3F_dnb_dgbb2 = _t1424;
  const double d3F_dna_dgaa_dta = _t1442;
  const double d3F_dna_dgaa_dtb = _t1443;
  const double d3F_dna_dgab_dta = _t1*(_hc7[1]*_t270*_t711 - _t1264*_t750 + _t1327*_t268 + _t1396*_t208*_t270 + _t1444*_t18 - _t1445*_t1446 - _t1445*_t1447) + _t812;
  const double d3F_dna_dgab_dtb = _t1*((0.5e1 / 0.9e1)*_hc7[1]*_t2*_t21*_t22*_t711*nb + (0.5e1 / 0.9e1)*_hc7[2]*_t2*_t208*_t21*_t22*_t268*nb + (0.100e3 / 0.243e3)*_hc7[2]*_t203*_t359*_t454*_t795*_t90*nb - _t1334*_t811 - _t1446*_t813 - _t1447*_t813) + _t814;
  const double d3F_dna_dgbb_dta = _t1442;
  const double d3F_dna_dgbb_dtb = _t1443;
  const double d3F_dnb_dgaa_dta = _t1450;
  const double d3F_dnb_dgaa_dtb = _t1451;
  const double d3F_dnb_dgab_dta = _t1*((0.5e1 / 0.9e1)*_hc7[1]*_t2*_t21*_t22*_t743*na + (0.5e1 / 0.9e1)*_hc7[2]*_t2*_t21*_t22*_t253*_t268*na + (0.100e3 / 0.243e3)*_hc7[2]*_t251*_t359*_t454*_t795*_t90*na - _t1445*_t1452 - _t1445*_t1453 - _t756*_t811) + _t812;
  const double d3F_dnb_dgab_dtb = _t1*(_hc7[1]*_t272*_t743 - _t1264*_t759 + _t1335*_t268 + _t1396*_t253*_t272 + _t1444*_t19 - _t1452*_t813 - _t1453*_t813) + _t814;
  const double d3F_dnb_dgbb_dta = _t1450;
  const double d3F_dnb_dgbb_dtb = _t1451;
  const double d3F_dna_dta2 = _t1*(_t1321*_t750*_t810 + _t1446*_t817 + _t1447*_t817) + _t818;
  const double d3F_dna_dta_dtb = _t1*(-0.200e3 / 0.243e3*_t1393*_t18*nb + _t1446*_t1454 + _t1447*_t1454 + _t272*_t458*_t750) + _t819;
  const double d3F_dna_dtb2 = _t1*(_t1446*_t821 + _t1447*_t821 - _t1455*_t203*_t820) + _t822;
  const double d3F_dnb_dta2 = _t1*(_t1452*_t817 + _t1453*_t817 - _t1455*_t251*_t815) + _t818;
  const double d3F_dnb_dta_dtb = _t1*(-0.200e3 / 0.243e3*_t1392*_t19*_t810 + _t1452*_t1454 + _t1453*_t1454 + _t1456*_t270) + _t819;
  const double d3F_dnb_dtb2 = _t1*(_t1330*_t1456 + _t1452*_t821 + _t1453*_t821) + _t822;
  const double d3F_dgaa3 = _t1471;
  const double d3F_dgaa2_dgab = _t1476;
  const double d3F_dgaa2_dgbb = _t1471;
  const double d3F_dgaa_dgab2 = _t1481;
  const double d3F_dgaa_dgab_dgbb = _t1476;
  const double d3F_dgaa_dgbb2 = _t1471;
  const double d3F_dgab3 = _t1*(_hc7[0]*(-_t1462*_t1485 + _t1467*_t1487 - _t1468*_t1487 + _t1469*_t683 - _t1483 - _t1486) + _t1462*_t1485 - 0.125e3 / 0.7776e4*_t1482 + _t1483 + (0.25e2 / 0.432e3)*_t1484 + _t1486 - 0.5e1 / 0.12e2*_t799*_t802);
  const double d3F_dgab2_dgbb = _t1481;
  const double d3F_dgab_dgbb2 = _t1476;
  const double d3F_dgbb3 = _t1471;
  const double d3F_dgaa2_dta = _t1489;
  const double d3F_dgaa2_dtb = _t1490;
  const double d3F_dgaa_dgab_dta = _t1492;
  const double d3F_dgaa_dgab_dtb = _t1493;
  const double d3F_dgaa_dgbb_dta = _t1489;
  const double d3F_dgaa_dgbb_dtb = _t1490;
  const double d3F_dgab2_dta = _t1*(_t1494*na - _t1495*na + _t1496*_t270);
  const double d3F_dgab2_dtb = _t1*(_t1494*nb - _t1495*nb + _t1496*_t272);
  const double d3F_dgab_dgbb_dta = _t1492;
  const double d3F_dgab_dgbb_dtb = _t1493;
  const double d3F_dgbb2_dta = _t1489;
  const double d3F_dgbb2_dtb = _t1490;
  const double d3F_dgaa_dta2 = _t1498;
  const double d3F_dgaa_dta_dtb = _t1499;
  const double d3F_dgaa_dtb2 = _t1500;
  const double d3F_dgab_dta2 = _t1*(-_t1501*_t815 + _t1502*_t815);
  const double d3F_dgab_dta_dtb = _t1*(-_t1501*_t188 + _t1502*_t188);
  const double d3F_dgab_dtb2 = _t1*(-_t1501*_t820 + _t1502*_t820);
  const double d3F_dgbb_dta2 = _t1498;
  const double d3F_dgbb_dta_dtb = _t1499;
  const double d3F_dgbb_dtb2 = _t1500;
  const double d3F_dta3 = _t1503*(na * na * na);
  const double d3F_dta2_dtb = _t1503*_t815*nb;
  const double d3F_dta_dtb2 = _t1503*_t820*na;
  const double d3F_dtb3 = _t1503*(nb * nb * nb);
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