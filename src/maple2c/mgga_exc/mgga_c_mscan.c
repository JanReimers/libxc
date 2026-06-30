/*
  Generated from python/mgga_exc/mgga_c_mscan.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_mscan
*/

#define maple2c_order 3
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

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

static inline void gga_s_total(const xc_func_type *p, double xt, double *out) {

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

static inline void scan_f_alpha_left0(const xc_func_type *p, double a, double *out) {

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

static inline void scan_f_alpha_left(const xc_func_type *p, double a, double *out) {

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

static inline void scan_f_alpha_right0(const xc_func_type *p, double a, double *out) {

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

static inline void scan_f_alpha_right(const xc_func_type *p, double a, double *out) {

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

static inline void scan_f_alpha(const xc_func_type *p, double a, double *out) {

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

static inline void mscan_sigma1(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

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

static inline void mscan_alpha(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double t0, double t1, double *out) {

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

static inline void mbeta(const xc_func_type *p, double rs, double t, double *out) {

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

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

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

static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[10];
  f_pw(p, rs, z, _hc0);
  double _hc1[10];
  mbeta(p, rs, 0, _hc1);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t8 = (M_PI * M_PI);
  const double _t9 = 0.1e1 - M_LN2;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t10*_t8;
  const double _t12 = _t11*_t7;
  const double _t13 = xc_expm1(-_hc0[0]*_t12);
  const double _t14 = _t11/_t13;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _t13 + 0.1e1;
  const double _t16 = _t15/(_t13 * _t13);
  const double _t17 = _hc0[1]*_t12;
  const double _t18 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1));
  const double _t19 = my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t20 = -0.3e1 / 0.2e1*_t18 - 0.3e1 / 0.2e1*_t19;
  const double _t21 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t22 = _t11*_t21;
  const double _t23 = _hc0[0]*_t22;
  const double _t24 = _t20*_t23;
  const double _t25 = -_t17 - _t24;
  const double _t26 = _hc1[0]*_t11;
  const double _t27 = _t16*_t25*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = (_t25 * _t25);
  const double _t29 = _t16*_t26;
  const double _t30 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t31 = (_t15 * _t15);
  const double _t32 = _hc0[2]*_t12;
  const double _t33 = my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1)));
  const double _t34 = my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  const double _t35 = -0.3e1 / 0.2e1*_t33 - 0.3e1 / 0.2e1*_t34;
  const double _t36 = _t23*_t35;
  const double _t37 = _hc0[1]*_t22;
  const double _t38 = 0.2e1*_t20;
  const double _t39 = pow(_t6, -0.5e1);
  const double _t40 = -0.2e1*_t18 - 0.2e1*_t19;
  const double _t41 = _t20*_t39*_t40;
  const double _t42 = _hc0[0]*_t11;
  const double _t43 = -_t32 - _t36 - _t37*_t38 - _t41*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = (_t25 * _t25 * _t25);
  const double _t45 = 0.6e1*(_t15 * _t15 * _t15)/(_t13 * _t13 * _t13 * _t13);
  const double _t46 = -0.2e1*_t17 - 0.2e1*_t24;
  const double _t47 = 0.4e1*_t20;
  const double _t48 = _t39*_t42;
  const double _t49 = _t40*_t48;
  const double _t50 = -0.2e1*_t32 - 0.2e1*_t36 - _t37*_t47 - _t38*_t49;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t51 = pow(_t6, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t52 = _hc1[0]*_t16;
  const double _t53 = _hc0[4]*_t52;
  const double _t54 = (M_PI * M_PI * M_PI * M_PI);
  const double _t55 = (0.1e1 / (_t9 * _t9));
  const double _t56 = _t54*_t55*_t7;
  const double _t57 = _t53*_t56;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = _t52*_t56;
  const double _t59 = _t21*_t54*_t55;
  const double _t60 = _t53*_t59;
  const double _t61 = _hc1[4]*_t11;
  const double _t62 = _t16*_t25;
  const double _t63 = _hc0[4]*_t56;
  const double _t64 = _hc1[0]*_t62;
  const double _t65 = _t30*_t31;
  const double _t66 = 0.2e1*_t65;
  const double _t67 = _hc1[0]*_t66;
  const double _t68 = _t63*_t67;
  const double _t69 = _t25*_t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _t52*_t59;
  const double _t71 = _t16*_t61;
  const double _t72 = _t28*_t66;
  const double _t73 = _hc0[5]*_t56;
  const double _t74 = _hc1[0]*_t25;
  const double _t75 = 0.4e1*_t65;
  const double _t76 = _hc1[0]*_t63;
  const double _t77 = _hc0[4]*_t59;
  const double _t78 = _t38*_t77;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t79 = _hc1[4]*_t16;
  const double _t80 = 0.2e1*_t79;
  const double _t81 = ((_hc0[4]) * (_hc0[4]));
  const double _t82 = pow(M_PI, 0.6e1);
  const double _t83 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t84 = _t51*_t82*_t83;
  const double _t85 = _t81*_t84;
  const double _t86 = _t67*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = _hc0[5]*_t84;
  const double _t88 = _hc0[4]*_hc1[0];
  const double _t89 = _t81*_t82*_t83*(-0.3e1*_t18 - 0.3e1*_t19)/pow(_t6, 0.7e1);
  const double _t90 = _hc0[7]*_t56;
  const double _t91 = _hc1[4]*_t63;
  const double _t92 = 0.3e1*_t79;
  const double _t93 = pow(M_PI, 0.8e1)*((_hc0[4]) * (_hc0[4]) * (_hc0[4]))/(pow(_t6, 0.9e1)*(_t9 * _t9 * _t9 * _t9));
  const double _t94 = _hc0[7]*_t84;
  const double _t95 = 0.6e1*_t65;
  const double _t96 = _hc1[0]*_t93;
#endif

  const double f = _hc1[0]*_t14;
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
  const double df_dz = -_t27;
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
  const double d2f_dz2 = 0.2e1*_hc1[0]*_t10*_t28*_t30*_t31*_t8 - _t28*_t29 - _t29*_t43;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = 0.2e1*_hc1[0]*_t10*_t25*_t30*_t31*_t43*_t8 + 0.2e1*_hc1[0]*_t10*_t25*_t30*_t31*_t50*_t8 + 0.2e1*_hc1[0]*_t10*_t28*_t30*_t31*_t46*_t8 + 0.2e1*_hc1[0]*_t10*_t30*_t31*_t44*_t8 - _t26*_t44*_t45 - _t27*_t43 - _t27*_t50 - _t29*_t44 - _t29*(-0.3e1*_hc0[1]*_t11*_t41 - 0.3e1*_hc0[2]*_t20*_t22 - _hc0[3]*_t12 - _t20*_t40*_t42*_t51*(-0.5e1 / 0.2e1*_t18 - 0.5e1 / 0.2e1*_t19) - _t20*_t48*(-0.2e1*_t33 - 0.2e1*_t34) - _t23*(-0.3e1 / 0.2e1*my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1))) - 0.3e1 / 0.2e1*my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)))) - 0.3e1*_t35*_t37 - 0.2e1*_t35*_t49);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[4]*_t14 + _t57;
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
  const double d2f_drs_dz = _hc0[5]*_t58 + _t20*_t60 - _t61*_t62 + _t63*_t64 - _t69;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = _hc0[5]*_t38*_t70 + _hc0[6]*_t58 + _t28*_t45*_t76 + _t28*_t57 - _t28*_t71 + _t35*_t60 + _t41*_t53*_t54*_t55 + _t43*_t57 - _t43*_t68 - _t43*_t71 - _t46*_t69 - _t47*_t65*_t74*_t77 + _t61*_t72 + 0.2e1*_t64*_t73 + _t64*_t78 - _t72*_t76 - _t73*_t74*_t75;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[7]*_t58 + _hc1[7]*_t14 - _t52*_t85 + _t63*_t80 + _t86;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = _hc0[7]*_t20*_t70 + _hc0[8]*_t58 - _hc1[7]*_t11*_t62 - _t25*_t67*_t90 - _t25*_t75*_t91 + _t25*_t86 - _t45*_t74*_t85 + _t46*_t86 - _t52*_t89 - 0.2e1*_t53*_t87 + 0.2e1*_t62*_t91 - _t64*_t85 + _t64*_t90 + _t67*_t89 + _t73*_t80 + _t75*_t87*_t88 + _t78*_t79;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[9]*_t58 + _hc1[4]*_t85*_t95 + 0.3e1*_hc1[7]*_t16*_t63 + _hc1[9]*_t14 + _t45*_t96 + _t52*_t93 - 0.3e1*_t53*_t94 - _t85*_t92 + _t88*_t94*_t95 + _t90*_t92 - _t95*_t96;
  out[19] = d3f_drs3;
#endif
}

static inline void scan_e0_one_minus_g(const xc_func_type *p, double rs, double z, double t, double *out) {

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

static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {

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

static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[20];
  f2(p, rs, z, t, _hc0);
  const double _t1 = xc_log1p(_hc0[0]);
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = (0.1e1 / 0.2e1)*my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + (0.1e1 / 0.2e1)*my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = (_t7 * _t7 * _t7);
  const double _t9 = (0.1e1 / (M_PI * M_PI));
  const double _t10 = 0.1e1 - M_LN2;
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _hc0[0] + 0.1e1;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t12*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = ((_hc0[1]) * (_hc0[1]));
  const double _t17 = (0.1e1 / (_t13 * _t13));
  const double _t18 = _t12*_t17;
  const double _t19 = _hc0[1]*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t21 = 0.2e1*_t12*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2));
  const double _t23 = my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5));
  const double _t24 = (0.3e1 / 0.2e1)*_t22 + (0.3e1 / 0.2e1)*_t23;
  const double _t25 = (_t7 * _t7);
  const double _t26 = _t11*_t25;
  const double _t27 = _t1*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = _hc0[4]*_t18;
  const double _t29 = _t24*_t26;
  const double _t30 = _t14*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = 0.2e1*_hc0[5];
  const double _t32 = _t16*_t21;
  const double _t33 = _t17*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = ((_hc0[4]) * (_hc0[4]));
  const double _t35 = my_piecewise3(_t3, 0, -(0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2)));
  const double _t36 = my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5)));
  const double _t37 = (0.3e1 / 0.2e1)*_t35 + (0.3e1 / 0.2e1)*_t36;
  const double _t38 = 0.2e1*_t30;
  const double _t39 = _t22 + _t23;
  const double _t40 = _t1*_t11*_t24*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _t21*_t34;
  const double _t42 = _hc0[1]*_t14;
  const double _t43 = _t26*_t37;
  const double _t44 = _hc0[1]*_t33;
  const double _t45 = 0.2e1*_hc0[4];
  const double _t46 = _t11*_t24*_t7;
  const double _t47 = _t39*_t46;
  const double _t48 = 0.3e1*_hc0[7];
  const double _t49 = _t14*_t43;
  const double _t50 = 0.3e1*_hc0[4];
  const double _t51 = _t14*_t47;
  const double _t52 = 0.2e1*_hc0[11];
  const double _t53 = _hc0[10]*_t18;
  const double _t54 = 0.2e1*_hc0[13];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = ((_hc0[10]) * (_hc0[10]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = _t21*_t55;
#endif

  const double f = _t1*_t12;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t15;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2]*_t10*_t14*_t8*_t9 - _t16*_t18;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t21 - 0.3e1*_hc0[2]*_t19 + _hc0[3]*_t15;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4]*_t15 + _t24*_t27;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_hc0[1]*_t28 + _hc0[1]*_t30 + _hc0[5]*_t15;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_hc0[2]*_t28 + _hc0[2]*_t30 + _hc0[4]*_t32 + _hc0[6]*_t15 - _t16*_t33 - _t19*_t31;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[4]*_t38 + _hc0[7]*_t15 - _t18*_t34 + _t27*_t37 + _t40*_t7;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[1]*_t41 - _hc0[7]*_t19 + _hc0[8]*_t15 - _t28*_t31 + _t30*_t31 + _t42*_t43 + _t42*_t47 - _t44*_t45;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_t21 + _hc0[9]*_t15 + 0.2e1*_t1*_t11*_t37*_t39*_t7 + _t1*_t46*(_t35 + _t36) + _t27*((0.3e1 / 0.2e1)*my_piecewise3(_t3, 0, (0.8e1 / 0.27e2)/(_t2 * _t2 * POW_1_3(_t2))) + (0.3e1 / 0.2e1)*my_piecewise3(_t6, 0, -(0.8e1 / 0.27e2)/(_t5 * _t5 * POW_1_3(_t5)))) - _t28*_t48 + _t30*_t48 - 0.3e1*_t33*_t34 + _t40*((0.1e1 / 0.2e1)*_t22 + (0.1e1 / 0.2e1)*_t23) + _t49*_t50 + _t50*_t51;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[10]*_t15;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc0[10]*_t19 + _hc0[11]*_t10*_t14*_t8*_t9;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[10]*_t32 + _hc0[12]*_t15 - _hc0[2]*_t53 - _t19*_t52;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc0[10]*_t28 + _hc0[10]*_t30 + _hc0[13]*_t15;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc0[1]*_hc0[10]*_hc0[4]*_t10*_t20*_t8*_t9 - _hc0[10]*_t44 + _hc0[11]*_t10*_t14*_t24*_t25*_t9 - _hc0[11]*_t28 - _hc0[13]*_t19 + _hc0[14]*_t10*_t14*_t8*_t9 - _hc0[5]*_t53;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = -_hc0[10]*_t33*_t45 + _hc0[10]*_t41 + _hc0[10]*_t49 + _hc0[10]*_t51 + _hc0[13]*_t38 + _hc0[15]*_t15 - _hc0[7]*_t53 - _t28*_t54;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[16]*_t10*_t14*_t8*_t9 - _t18*_t55;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[1]*_t56 - _hc0[16]*_t19 + _hc0[17]*_t15 - _t52*_t53;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = -_hc0[16]*_t28 + _hc0[16]*_t30 + _hc0[18]*_t15 + _hc0[4]*_t56 - _t33*_t55 - _t53*_t54;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = ((_hc0[10]) * (_hc0[10]) * (_hc0[10]))*_t21 - 0.3e1*_hc0[16]*_t53 + _hc0[19]*_t15;
  out[19] = d3f_drs3;
#endif
}

static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = (0.1e1 / 0.2e1)*my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + (0.1e1 / 0.2e1)*my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = _t1/_t7;
  const double _t9 = pow(rs, -0.1e1 / 0.2e1);
  const double _t10 = (0.1e1 / 0.8e1)*_t9;
  const double _t11 = _t10*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2));
  const double _t13 = my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5));
  const double _t14 = -0.1e1 / 0.2e1*_t12 - 0.1e1 / 0.2e1*_t13;
  const double _t15 = _t1/(_t7 * _t7);
  const double _t16 = _t10*_t15;
  const double _t17 = _t14*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = my_piecewise3(_t3, 0, -(0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2)));
  const double _t19 = my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5)));
  const double _t20 = -0.1e1 / 0.2e1*_t18 - 0.1e1 / 0.2e1*_t19;
  const double _t21 = _t16*_t20;
  const double _t22 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t23 = -_t12 - _t13;
  const double _t24 = _t1*_t22*_t23;
  const double _t25 = _t10*_t14;
  const double _t26 = _t24*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _t1*_t25*xt;
  const double _t28 = _t20*xt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t29 = (0.1e1 / 0.16e2)/pow(rs, 0.3e1 / 0.2e1);
  const double _t30 = _t29*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = _t15*_t29;
  const double _t32 = _t14*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t14*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = (0.3e1 / 0.32e2)/pow(rs, 0.5e1 / 0.2e1);
  const double _t35 = _t34*_t8;
#endif

  const double f = _t11*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t11;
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
  const double df_dz = _t17*xt;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t17;
  out[5] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[6] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t21*xt + _t26*xt;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t21 + _t26;
  out[8] = d3f_dz2_dxt;
  const double d3f_dz3 = _t16*xt*(-0.1e1 / 0.2e1*my_piecewise3(_t3, 0, (0.8e1 / 0.27e2)/(_t2 * _t2 * POW_1_3(_t2))) - 0.1e1 / 0.2e1*my_piecewise3(_t6, 0, -(0.8e1 / 0.27e2)/(_t5 * _t5 * POW_1_3(_t5)))) + _t22*_t27*(-_t18 - _t19) + _t23*_t27*(-0.3e1 / 0.2e1*_t12 - 0.3e1 / 0.2e1*_t13)/(_t7 * _t7 * _t7 * _t7) + (0.1e1 / 0.4e1)*_t24*_t28*_t9;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t30*xt;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t30;
  out[11] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[12] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t32*xt;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -_t32;
  out[14] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = -_t24*_t29*_t33 - _t28*_t31;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t35*xt;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t35;
  out[17] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _t15*_t33*_t34;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = -0.15e2 / 0.64e2*_t8*xt/pow(rs, 0.7e1 / 0.2e1);
  out[19] = d3f_drs3;
#endif
}

static inline void f_pbe_grad(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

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

static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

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

static inline void scan_Gc(const xc_func_type *p, double z, double *out) {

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

static inline void scan_eclda0(const xc_func_type *p, double rs, double *out) {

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

static inline void scan_one_minus_g_infty(const xc_func_type *p, double s, double *out) {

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

static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {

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

static inline void scan_e0(const xc_func_type *p, double rs, double z, double s, double *out) {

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

static inline void mscan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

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

static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = (M_PI * M_PI);
  const double _t3 = 0.1e1 - M_LN2;
  const double _t4 = (0.1e1 / (_t3));
  double _hc0[4];
  f_pw_zeta0(p, _t1, _hc0);
  double _hc1[10];
  mbeta(p, _t1, 0, _hc1);
  double _hc2[4];
  gga_s_total(p, sqrt(gaa)/(na * POW_1_3(na)), _hc2);
  double _hc3[10];
  scan_H0(p, _t1, _hc2[0], _hc3);
  double _hc4[4];
  scan_eclda0(p, _t1, _hc4);
  double _hc5[4];
  scan_f_alpha(p, (0.20e2 / 0.9e1)*M_CBRT3*(-0.1e1 / 0.16e2*gaa + (0.1e1 / 0.2e1)*na*ta)/((M_PI * M_CBRTPI)*(na * na * POW_1_3(na) * POW_1_3(na))), _hc5);
  const double _t5 = xc_expm1(-_hc0[0]*_t2*_t4);
  const double _t6 = _hc0[0] + _t3*xc_log1p(-_t5*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.12e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t4*gaa/(_t5*(na * na * POW_1_3(na))))))/_t2;

  const double zk = _hc5[0]*(_hc3[0] + _hc4[0] - _t6) + _t6;

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = _t1/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t8 = M_CBRT3/(M_PI * M_CBRTPI);
  const double _t9 = _t8*(-0.1e1 / 0.16e2*gaa + (0.1e1 / 0.2e1)*na*ta);
  const double _t10 = (M_PI * M_PI);
  const double _t11 = 0.1e1 - M_LN2;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t10*_t12;
  const double _t15 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t16 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t23 = _t11/_t10;
  const double _t27 = (0.1e1 / 0.6e1)*_t6;
  const double _t28 = _t27*_t3;
  const double _t33 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = (0.1e1 / 0.24e2)*M_CBRT2*_t33;
  const double _t36 = _t7*_t8;
  double _hc0[4];
  f_pw_zeta0(p, _t4, _hc0);
  double _hc1[10];
  mbeta(p, _t4, 0, _hc1);
  double _hc2[4];
  gga_s_total(p, _t5*_t6, _hc2);
  double _hc3[10];
  scan_H0(p, _t4, _hc2[0], _hc3);
  double _hc4[4];
  scan_eclda0(p, _t4, _hc4);
  double _hc5[4];
  scan_f_alpha(p, (0.20e2 / 0.9e1)*_t7*_t9, _hc5);
  double _hc6[4];
  gga_s_total(p, 0, _hc6);
  const double _t14 = xc_expm1(-_hc0[0]*_t13);
  const double _t17 = _hc1[0]*_t15*_t16;
  const double _t18 = gaa/_t14;
  const double _t19 = (M_PI * M_PI * M_CBRTPI)*_t12*_t18;
  const double _t20 = (0.1e1 / 0.12e2)*_t17*_t19;
  const double _t21 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t20));
  const double _t22 = _t14*_t21;
  const double _t24 = _hc0[0] + _t23*xc_log1p(-_t22);
  const double _t25 = _hc3[0] + _hc4[0] - _t24;
  const double _t26 = _hc5[0]*_t25 + _t24;
  const double _t29 = (0.1e1 / ((0.1e1 - _t22)));
  const double _t30 = _hc0[1]*(_t14 + 0.1e1);
  const double _t31 = (0.1e1 / ((_t20 + 0.1e1)));
  const double _t32 = _t21 + 0.1e1;
  const double _t35 = -_hc0[1]*_t28 + _t23*_t29*(-(M_PI * M_CBRTPI * M_CBRTPI)*_t1*_t12*_t21*_t27*_t30 + (0.1e1 / 0.4e1)*_t14*_t31*_t32*(-0.7e1 / 0.36e2*_hc1[0]*_t16*_t19/(na * na * na * POW_1_3(na)) - (M_PI * M_PI * M_PI * M_PI)*_hc1[0]*_t30*_t34*gaa/((_t11 * _t11)*(_t14 * _t14)) - _hc1[4]*_t13*_t18*_t34));
  const double _t37 = _hc5[1]*_t25;
  const double _t38 = (0.1e1 / 0.48e2)*_t17*_t2*_t29*_t31*_t32;

  const double zk = _t26;
  const double dF_dna = _t26 + na*(_hc5[0]*(-0.4e1 / 0.3e1*_hc3[1]*_hc6[1]*_t15*_t5 - _hc3[4]*_t28 - _hc4[1]*_t28 - _t35) + _t35 + _t37*(-0.160e3 / 0.27e2*_t33*_t9 + (0.10e2 / 0.9e1)*_t36*ta));
  const double dF_dgaa = na*(_hc5[0]*((0.1e1 / 0.2e1)*_hc3[1]*_hc6[1]*_t6/_t5 - _t38) - 0.5e1 / 0.36e2*_t36*_t37 + _t38);
  const double dF_dta = (0.10e2 / 0.9e1)*_t37*_t8/(POW_1_3(na) * POW_1_3(na));

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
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
  const double _t15 = (M_PI * M_PI);
  const double _t16 = 0.1e1 - M_LN2;
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = _t15*_t17;
  const double _t20 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t21 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t23 = (M_PI * M_PI * M_CBRTPI)*_t17;
  const double _t32 = (0.1e1 / (_t15));
  const double _t33 = _t16*_t32;
  const double _t37 = (0.1e1 / 0.6e1)*_t7;
  const double _t38 = _t37*_t4;
  const double _t40 = (0.4e1 / 0.3e1)*_t20;
  const double _t44 = (M_PI * M_CBRTPI * M_CBRTPI)*_t1;
  const double _t49 = M_CBRT2;
  const double _t51 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t52 = (0.1e1 / 0.24e2)*_t51;
  const double _t54 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t59 = (0.1e1 / (_t16 * _t16));
  const double _t74 = _t13*ta;
  const double _t75 = (0.160e3 / 0.27e2)*_t51;
  const double _t76 = -_t14*_t75 + (0.10e2 / 0.9e1)*_t74*_t8;
  const double _t80 = (0.5e1 / 0.36e2)*_t8;
  const double _t84 = (0.1e1 / (_t6));
  const double _t91 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t92 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t94 = (0.2e1 / 0.9e1)*_t20;
  const double _t95 = (0.1e1 / 0.36e2)*_t8*_t91;
  const double _t100 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t101 = _t100*gaa;
  const double _t102 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t103 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t104 = POW_1_3(0.12e2)*gaa/pow(na, 0.5e1);
  const double _t105 = (0.1e1 / 0.72e2)*_t104;
  const double _t108 = _t4*_t94;
  const double _t109 = _t92*_t95;
  const double _t119 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t120 = (0.10e2 / 0.9e1)*_t119;
  const double _t121 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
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
  double _hc6[4];
  gga_s_total(p, 0, _hc6);
  const double _t19 = xc_expm1(-_hc0[0]*_t18);
  const double _t22 = _hc1[0]*_t21;
  const double _t24 = _t22*_t23;
  const double _t25 = _t20*_t24;
  const double _t26 = (0.1e1 / (_t19));
  const double _t27 = _t26*gaa;
  const double _t28 = (0.1e1 / 0.12e2)*_t27;
  const double _t29 = _t25*_t28;
  const double _t30 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t29));
  const double _t31 = _t19*_t30;
  const double _t34 = _hc0[0] + _t33*xc_log1p(-_t31);
  const double _t35 = _hc3[0] + _hc4[0] - _t34;
  const double _t36 = _hc5[0]*_t35 + _t34;
  const double _t39 = _hc3[1]*_hc6[1];
  const double _t41 = _t19 + 0.1e1;
  const double _t42 = _t30*_t41;
  const double _t43 = _t17*_t42;
  const double _t45 = _hc0[1]*_t43*_t44;
  const double _t46 = _t29 + 0.1e1;
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = _t30 + 0.1e1;
  const double _t50 = _hc1[4]*_t18*_t49;
  const double _t53 = _t26*_t50*_t52;
  const double _t55 = (0.7e1 / 0.36e2)*_t26;
  const double _t56 = _t24*_t54*_t55;
  const double _t57 = (0.1e1 / (_t19 * _t19));
  const double _t58 = _hc1[0]*_t41*_t57;
  const double _t60 = _hc0[1]*_t59;
  const double _t61 = (M_PI * M_PI * M_PI * M_PI)*_t49*_t60;
  const double _t62 = _t58*_t61;
  const double _t63 = _t52*_t62;
  const double _t64 = _t53*gaa + _t56*gaa + _t63*gaa;
  const double _t65 = -_t64;
  const double _t66 = (0.1e1 / 0.4e1)*_t19*_t47*_t48*_t65 - _t37*_t45;
  const double _t67 = 0.1e1 - _t31;
  const double _t68 = (0.1e1 / (_t67));
  const double _t69 = _t33*_t68;
  const double _t70 = _t66*_t69;
  const double _t71 = -_hc0[1]*_t38 + _t70;
  const double _t72 = -_hc3[4]*_t37*_t4 - _hc4[1]*_t38 - _t39*_t40*_t6 - _t71;
  const double _t73 = _hc5[0]*_t72;
  const double _t77 = _hc5[1]*_t35;
  const double _t78 = _t76*_t77;
  const double _t79 = _t13*_t77;
  const double _t81 = _t47*_t48;
  const double _t82 = (0.1e1 / 0.48e2)*_t2*_t20*_t22*_t81;
  const double _t83 = _t68*_t82;
  const double _t85 = (0.1e1 / 0.2e1)*_hc3[1]*_hc6[1]*_t7*_t84 - _t83;
  const double _t86 = _hc5[0]*_t85 - _t79*_t80 + _t83;
  const double _t87 = (0.10e2 / 0.9e1)*_t79;
  const double _t88 = _hc0[1]*_t7;
  const double _t89 = (0.1e1 / (_t67 * _t67));
  const double _t90 = (_t66 * _t66);
  const double _t93 = _hc6[1]*_t40*_t6;
  const double _t96 = ((_hc0[1]) * (_hc0[1]));
  const double _t97 = (0.1e1 / (_t46 * _t46));
  const double _t98 = _t19*_t48;
  const double _t99 = (0.1e1 / 0.4e1)*_t98;
  const double _t106 = (0.1e1 / 0.144e3)*_t104*_t58;
  const double _t107 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t96/(_t16 * _t16 * _t16);
  const double _t110 = _t47*_t99;
  const double _t111 = _hc0[1]*_t108 + _hc0[2]*_t109 + _t69*(_hc0[2]*_t11*_t43*_t95 + _t110*(_hc0[2]*_t103*_t106*_t59 + _hc1[0]*_t105*_t107*(_t41 * _t41)/(_t19 * _t19 * _t19) + _hc1[4]*_t103*_t105*_t41*_t57*_t60 + _t101*_t50*_t55 + (0.1e1 / 0.4e1)*_t101*_t62 + (0.35e2 / 0.54e2)*_t102*_t24*_t27 - _t106*_t107 + _t20*_t21*_t23*_t28*(_hc1[4]*_t108 + _hc1[7]*_t109)) + (0.1e1 / 0.12e2)*_t17*_t41*_t44*_t47*_t48*_t65*_t88 - (M_PI * M_PI * M_PI * M_CBRTPI)*_t42*_t59*_t95*_t96 + _t45*_t94 - (_t64 * _t64)*_t97*_t99 - 0.1e1 / 0.16e2*(_t65 * _t65)*_t97*_t98);
  const double _t112 = _hc5[2]*_t35;
  const double _t113 = _hc5[1]*_t76;
  const double _t114 = _hc3[2]*((_hc6[1]) * (_hc6[1]));
  const double _t115 = -_t66*_t82*_t89 + _t69*((0.1e1 / 0.96e2)*_hc1[0]*_t26*_t41*_t51*_t61*_t81 + _t110*(-_t53 - _t56 - _t63) - 0.5e1 / 0.192e3*_t25*_t48*_t65*_t97);
  const double _t116 = _hc5[1]*_t13;
  const double _t117 = _t116*_t72;
  const double _t118 = _t112*_t13*_t76;
  const double _t122 = _t112*_t21/_t121;
  const double _t123 = ((_hc1[0]) * (_hc1[0]))*_t10*_t100*_t121*_t17*_t97;
  const double _t124 = (0.1e1 / 0.768e3)*_t123*(_t48 * _t48)*_t89;
  const double _t125 = _t116*_t85;
  const double _t126 = (0.5e1 / 0.768e3)*_t30 + 0.5e1 / 0.768e3;
  const double _t127 = _t123*_t26*_t68;

  const double zk = _t36;
  const double dF_dna = _t36 + na*(_t71 + _t73 + _t78);
  const double dF_dgaa = _t86*na;
  const double dF_dta = _t87/(POW_1_3(na) * POW_1_3(na));
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t4*_t88 + 0.2e1*_t70 + 0.2e1*_t73 + 0.2e1*_t78 + na*(_hc5[0]*((0.28e2 / 0.9e1)*_hc3[1]*_hc6[1]*_t54*_t6 + (0.2e1 / 0.9e1)*_hc3[4]*_t1*_t20*_t3 + (0.2e1 / 0.9e1)*_hc4[1]*_t1*_t20*_t3 + (0.1e1 / 0.36e2)*_hc4[2]*_t8*_t91*_t92 - _t111 + _t16*_t32*_t89*_t90 - _t38*(-_hc3[5]*_t93 - _hc3[7]*_t38) - _t93*(-_hc3[2]*_t93 - _hc3[5]*_t38)) + _t111 + _t112*(_t76 * _t76) + 0.2e1*_t113*_t72 - _t16*_t32*_t89*_t90 + _t77*((0.1760e4 / 0.81e2)*_t10*_t100*_t12*_t9 - _t74*_t75));
  const double d2F_dna_dgaa = _t86 + na*(_hc5[0]*(-0.1e1 / 0.12e2*_hc3[5]*_hc6[1]*_t4*_t8*_t84 - 0.2e1 / 0.3e1*_t114*_t51 - _t115 - 0.2e1 / 0.3e1*_t20*_t39*_t84) + _t113*_t85 + _t115 - _t117*_t80 - _t118*_t80 + (0.10e2 / 0.27e2)*_t51*_t79);
  const double d2F_dna_dta = _t119*_t87 + na*(_t117*_t120 + _t118*_t120 - 0.50e2 / 0.27e2*_t79*_t8);
  const double d2F_dgaa2 = na*(_hc5[0]*((0.1e1 / 0.4e1)*_t114*_t8/gaa + _t124 + _t126*_t127 - 0.1e1 / 0.4e1*_t39*_t7/pow(gaa, 0.3e1 / 0.2e1)) + (0.25e2 / 0.1296e4)*_t122/(na * na * na * na * na * POW_1_3(na)) - _t124 - 0.5e1 / 0.18e2*_t125*_t8 - _t126*_t127);
  const double d2F_dgaa_dta = na*(-0.25e2 / 0.162e3*_t102*_t122 + _t120*_t125);
  const double d2F_dta2 = (0.100e3 / 0.81e2)*_t122*_t20;

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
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
  const double _t15 = (M_PI * M_PI);
  const double _t16 = M_LN2;
  const double _t17 = 0.1e1 - _t16;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = _t15*_t18;
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t22 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t23 = _t21*_t22;
  const double _t24 = (M_PI * M_PI * M_CBRTPI);
  const double _t34 = (0.1e1 / (_t15));
  const double _t35 = _t17*_t34;
  const double _t39 = _t4*_t7;
  const double _t40 = (0.1e1 / 0.6e1)*_t39;
  const double _t43 = (0.4e1 / 0.3e1)*_t21;
  const double _t44 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t53 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t54 = M_CBRT2;
  const double _t55 = _t53*_t54;
  const double _t56 = (0.1e1 / 0.24e2)*_t55;
  const double _t59 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t66 = (M_PI * M_PI * M_PI * M_PI);
  const double _t67 = (0.1e1 / (_t17 * _t17));
  const double _t84 = _t13*ta;
  const double _t85 = (0.160e3 / 0.27e2)*_t53;
  const double _t86 = -_t14*_t85 + (0.10e2 / 0.9e1)*_t8*_t84;
  const double _t90 = (0.5e1 / 0.36e2)*_t8;
  const double _t96 = (0.1e1 / (_t6));
  const double _t103 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t104 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t109 = _t103*_t8;
  const double _t113 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t125 = _t1*_t44;
  const double _t126 = _t125*_t7;
  const double _t129 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t133 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t136 = pow(na, -0.5e1);
  const double _t137 = POW_1_3(0.12e2);
  const double _t138 = _t136*_t137;
  const double _t139 = (0.1e1 / 0.72e2)*_t138;
  const double _t140 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t153 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t154 = (0.1e1 / (_t17 * _t17 * _t17));
  const double _t164 = _t21*_t4;
  const double _t165 = (0.2e1 / 0.9e1)*_t164;
  const double _t166 = _t103*_t104;
  const double _t167 = _t166*_t8;
  const double _t168 = (0.1e1 / 0.36e2)*_t167;
  const double _t177 = (0.1760e4 / 0.81e2)*_t10*_t12*_t129*_t9 - _t84*_t85;
  const double _t179 = (_t86 * _t86);
  const double _t187 = (0.2e1 / 0.3e1)*_t53;
  const double _t188 = (0.2e1 / 0.3e1)*_t21;
  const double _t190 = (0.1e1 / 0.12e2)*_t8;
  const double _t214 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t216 = (0.10e2 / 0.9e1)*_t214;
  const double _t217 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t218 = _t22/_t217;
  const double _t220 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t221 = (0.25e2 / 0.1296e4)*_t220;
  const double _t229 = (0.5e1 / 0.18e2)*_t8;
  const double _t233 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t234 = (0.1e1 / (gaa));
  const double _t238 = (0.25e2 / 0.162e3)*_t133;
  const double _t241 = (0.1e1 / (na * na * na * na));
  const double _t242 = (0.1e1 / 0.36e2)*_t241;
  const double _t243 = _t242/M_PI;
  const double _t246 = _t166*_t53;
  const double _t247 = (0.1e1 / 0.9e1)*_t246;
  const double _t248 = (0.14e2 / 0.27e2)*_t59;
  const double _t249 = _t248*_t4;
  const double _t251 = pow(M_PI, 0.5e1);
  const double _t255 = (0.1e1 / 0.12e2)*_t55;
  const double _t262 = _t138*gaa;
  const double _t266 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t267 = _t266*gaa;
  const double _t268 = pow(na, -0.6e1);
  const double _t269 = _t137*_t268*gaa;
  const double _t270 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t271 = _t270*gaa;
  const double _t272 = _t113*_t271;
  const double _t274 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t275 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t276 = (0.1e1 / (_t17 * _t17 * _t17 * _t17));
  const double _t278 = (0.1e1 / 0.72e2)*_t271;
  const double _t298 = (0.1e1 / 0.576e3)*_t138;
  const double _t304 = (0.20e2 / 0.27e2)*_t53;
  const double _t307 = _t13*_t90;
  const double _t310 = (0.20e2 / 0.9e1)*_t214;
  const double _t311 = (0.100e3 / 0.27e2)*_t8;
  const double _t312 = _t13*_t216;
  const double _t322 = (0.100e3 / 0.81e2)*_t59;
  const double _t324 = pow(na, -0.7e1);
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
  double _hc6[4];
  gga_s_total(p, 0, _hc6);
  const double _t20 = xc_expm1(-_hc0[0]*_t19);
  const double _t25 = (0.1e1 / (_t20));
  const double _t26 = _t18*_t25;
  const double _t27 = _t24*_t26;
  const double _t28 = _t23*_t27;
  const double _t29 = _t28*gaa;
  const double _t30 = (0.1e1 / 0.12e2)*_t29;
  const double _t31 = _hc1[0]*_t30;
  const double _t32 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t31));
  const double _t33 = _t20*_t32;
  const double _t36 = _hc0[0] + _t35*xc_log1p(-_t33);
  const double _t37 = _hc3[0] + _hc4[0] - _t36;
  const double _t38 = _hc5[0]*_t37 + _t36;
  const double _t41 = _hc3[1]*_hc6[1];
  const double _t42 = _t41*_t6;
  const double _t45 = _t20 + 0.1e1;
  const double _t46 = _t32*_t45;
  const double _t47 = _t18*_t46;
  const double _t48 = _hc0[1]*_t1*_t44*_t47;
  const double _t49 = _t48*_t7;
  const double _t50 = _t31 + 0.1e1;
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = _t32 + 0.1e1;
  const double _t57 = _hc1[4]*_t19*_t25;
  const double _t58 = _t56*_t57;
  const double _t60 = _hc1[0]*_t22;
  const double _t61 = _t27*_t60;
  const double _t62 = _t59*_t61;
  const double _t63 = (0.7e1 / 0.36e2)*_t62;
  const double _t64 = (0.1e1 / (_t20 * _t20));
  const double _t65 = _hc1[0]*_t64;
  const double _t68 = _hc0[1]*_t45;
  const double _t69 = _t67*_t68;
  const double _t70 = _t66*_t69;
  const double _t71 = _t65*_t70;
  const double _t72 = _t56*_t71;
  const double _t73 = _t58*gaa + _t63*gaa + _t72*gaa;
  const double _t74 = -_t73;
  const double _t75 = -0.1e1 / 0.4e1*_t20*_t51*_t52*_t74 + (0.1e1 / 0.6e1)*_t49;
  const double _t76 = -_t75;
  const double _t77 = 0.1e1 - _t33;
  const double _t78 = (0.1e1 / (_t77));
  const double _t79 = _t35*_t78;
  const double _t80 = _t76*_t79;
  const double _t81 = -_hc0[1]*_t40 + _t80;
  const double _t82 = -_hc3[4]*_t40 - _hc4[1]*_t40 - _t42*_t43 - _t81;
  const double _t83 = _hc5[0]*_t82;
  const double _t87 = _hc5[1]*_t37;
  const double _t88 = _t86*_t87;
  const double _t89 = _t13*_t87;
  const double _t91 = (0.1e1 / 0.48e2)*_t52;
  const double _t92 = _hc1[0]*_t23;
  const double _t93 = _t2*_t51*_t92;
  const double _t94 = _t91*_t93;
  const double _t95 = _t78*_t94;
  const double _t97 = (0.1e1 / 0.2e1)*_hc3[1]*_hc6[1]*_t7*_t96 - _t95;
  const double _t98 = _hc5[0]*_t97 - _t89*_t90 + _t95;
  const double _t99 = (0.10e2 / 0.9e1)*_t89;
  const double _t100 = (0.1e1 / 0.3e1)*_hc0[1];
  const double _t101 = (0.1e1 / (_t77 * _t77));
  const double _t102 = (_t76 * _t76);
  const double _t105 = _hc6[1]*_t6;
  const double _t106 = _t105*_t43;
  const double _t107 = -_hc3[5]*_t106 - _hc3[7]*_t40;
  const double _t108 = -_hc3[2]*_t106 - _hc3[5]*_t40;
  const double _t110 = _hc0[2]*_t11*_t47;
  const double _t111 = ((_hc0[1]) * (_hc0[1]));
  const double _t112 = (0.1e1 / 0.36e2)*_t111;
  const double _t114 = _t20*_t52;
  const double _t115 = (0.1e1 / 0.16e2)*_t114;
  const double _t116 = (0.1e1 / (_t50 * _t50));
  const double _t117 = (_t74 * _t74);
  const double _t118 = _t116*_t117;
  const double _t119 = (_t73 * _t73);
  const double _t120 = (0.1e1 / 0.4e1)*_t114;
  const double _t121 = _t119*_t120;
  const double _t122 = _t51*_t74;
  const double _t123 = _t18*_t52;
  const double _t124 = _t122*_t123;
  const double _t127 = _t126*_t68;
  const double _t128 = (0.1e1 / 0.12e2)*_t127;
  const double _t130 = _t54*_t57;
  const double _t131 = _t129*_t130;
  const double _t132 = (0.7e1 / 0.36e2)*_t131;
  const double _t134 = _t133*_t61;
  const double _t135 = (0.35e2 / 0.54e2)*_t134;
  const double _t141 = _hc1[4]*_t64;
  const double _t142 = _t140*_t141*_t69;
  const double _t143 = _t139*_t142;
  const double _t144 = (0.1e1 / 0.144e3)*_t45;
  const double _t145 = _t138*_t65;
  const double _t146 = _t144*_t145;
  const double _t147 = _hc0[2]*_t67;
  const double _t148 = _t140*_t147;
  const double _t149 = _t146*_t148;
  const double _t150 = _t54*_t71;
  const double _t151 = _t129*_t150;
  const double _t152 = (0.1e1 / 0.4e1)*_t151;
  const double _t155 = _t111*_t154;
  const double _t156 = _t153*_t155;
  const double _t157 = _t146*_t156;
  const double _t158 = (_t45 * _t45);
  const double _t159 = (0.1e1 / (_t20 * _t20 * _t20));
  const double _t160 = _t158*_t159;
  const double _t161 = _hc1[0]*_t156;
  const double _t162 = _t160*_t161;
  const double _t163 = _t139*_t162;
  const double _t169 = _hc1[4]*_t165 + _hc1[7]*_t168;
  const double _t170 = _t132*gaa + _t135*gaa + _t143*gaa + _t149*gaa + _t152*gaa - _t157*gaa + _t163*gaa + _t169*_t30;
  const double _t171 = _t120*_t51;
  const double _t172 = (0.1e1 / 0.36e2)*_t109*_t110 - _t109*_t112*_t113*_t46*_t67 - _t115*_t118 - _t116*_t121 + _t124*_t128 + _t170*_t171 + (0.2e1 / 0.9e1)*_t21*_t48;
  const double _t173 = _t172*_t79;
  const double _t174 = _hc0[1]*_t165 + _hc0[2]*_t168 + _t173;
  const double _t175 = (0.28e2 / 0.9e1)*_hc3[1]*_hc6[1]*_t59*_t6 + (0.2e1 / 0.9e1)*_hc3[4]*_t1*_t21*_t3 + (0.2e1 / 0.9e1)*_hc4[1]*_t1*_t21*_t3 + (0.1e1 / 0.36e2)*_hc4[2]*_t103*_t104*_t8 + _t101*_t102*_t17*_t34 - _t106*_t108 - _t107*_t40 - _t174;
  const double _t176 = _hc5[0]*_t175;
  const double _t178 = _t177*_t87;
  const double _t180 = _hc5[2]*_t179;
  const double _t181 = _t180*_t37;
  const double _t182 = _hc5[1]*_t86;
  const double _t183 = _t182*_t82;
  const double _t184 = _t101*_t102*_t34;
  const double _t185 = ((_hc6[1]) * (_hc6[1]));
  const double _t186 = _hc3[2]*_t185;
  const double _t189 = _hc6[1]*_t96;
  const double _t191 = _t25*_t51*_t52;
  const double _t192 = _t55*_t70;
  const double _t193 = _hc1[0]*_t192;
  const double _t194 = _t58 + _t63 + _t72;
  const double _t195 = -_t194;
  const double _t196 = (0.5e1 / 0.192e3)*_t52*_t74;
  const double _t197 = _t116*_t18;
  const double _t198 = _t24*_t92;
  const double _t199 = _t197*_t198;
  const double _t200 = _t171*_t195 + (0.1e1 / 0.96e2)*_t191*_t193 - _t196*_t199;
  const double _t201 = _t200*_t79;
  const double _t202 = _t101*_t94;
  const double _t203 = _t201 - _t202*_t76;
  const double _t204 = -_hc3[5]*_t189*_t190*_t4 - _t186*_t187 - _t188*_t41*_t96 - _t203;
  const double _t205 = _hc5[0]*_t204;
  const double _t206 = _hc5[1]*_t97;
  const double _t207 = _t206*_t86;
  const double _t208 = _hc5[1]*_t13;
  const double _t209 = _t208*_t82;
  const double _t210 = _t53*_t89;
  const double _t211 = _hc5[2]*_t37;
  const double _t212 = _t211*_t86;
  const double _t213 = _t13*_t212;
  const double _t215 = _t8*_t89;
  const double _t219 = _t211*_t218;
  const double _t222 = (_t52 * _t52);
  const double _t223 = _t101*_t222;
  const double _t224 = ((_hc1[0]) * (_hc1[0]));
  const double _t225 = _t10*_t129*_t217*_t224;
  const double _t226 = _t197*_t225;
  const double _t227 = (0.1e1 / 0.768e3)*_t223*_t226;
  const double _t228 = _t13*_t206;
  const double _t230 = (0.5e1 / 0.768e3)*_t32 + 0.5e1 / 0.768e3;
  const double _t231 = _t116*_t225*_t26;
  const double _t232 = _t231*_t78;
  const double _t235 = _t186*_t234;
  const double _t236 = _t227 + _t230*_t232 - 0.1e1 / 0.4e1*_t233*_t41*_t7 + (0.1e1 / 0.4e1)*_t235*_t8;
  const double _t237 = _hc5[0]*_t236 + _t219*_t221 - _t227 - _t228*_t229 - _t230*_t232;
  const double _t239 = _t216*_t228 - _t219*_t238;
  const double _t240 = (0.100e3 / 0.81e2)*_t219;
  const double _t244 = (0.28e2 / 0.9e1)*_t105*_t59;
  const double _t245 = -_hc3[6]*_t106 - _hc3[8]*_t40;
  const double _t250 = _t242*_t46;
  const double _t252 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t253 = (0.1e1 / (_t50 * _t50 * _t50));
  const double _t254 = _t115*_t253;
  const double _t256 = _t255*_t57;
  const double _t257 = (0.7e1 / 0.18e2)*_t62;
  const double _t258 = _t255*_t71;
  const double _t259 = _t256*gaa + _t257*gaa + _t258*gaa;
  const double _t260 = _t116*_t170;
  const double _t261 = _t115*_t74;
  const double _t263 = _t148*_t45;
  const double _t264 = (0.1e1 / 0.72e2)*_t145*gaa;
  const double _t265 = _t116*_t261;
  const double _t273 = (0.1e1 / 0.432e3)*_t60*_t64;
  const double _t277 = _t252*_t275*_t276;
  const double _t279 = _t278*_t60;
  const double _t280 = _t160*_t274;
  const double _t281 = _t169*gaa;
  const double _t282 = _t101*_t35;
  const double _t283 = _t282*_t76;
  const double _t284 = _t114*_t122;
  const double _t285 = (0.1e1 / (_t77 * _t77 * _t77));
  const double _t286 = _t102*_t285;
  const double _t287 = _t282*_t75;
  const double _t288 = -_hc0[1]*_t249 - _hc0[2]*_t247 - _hc0[3]*_t243 - _t172*_t283 + 0.2e1*_t172*_t287 - _t286*_t35*(_t100*_t126*_t47 - 0.1e1 / 0.2e1*_t284) + _t79*((0.1e1 / 0.12e2)*(M_PI * M_PI * M_PI)*_hc0[1]*_hc0[2]*_t241*_t32*_t45*_t67 + (0.1e1 / 0.8e1)*_hc0[1]*_t1*_t170*_t18*_t44*_t45*_t51*_t52*_t7 - _hc0[2]*_t109*_t11*_t122*_t18*_t45*_t91 - M_PI*_hc0[3]*_t18*_t250 - 0.1e1 / 0.9e1*_t103*_t110*_t53 + (0.1e1 / 0.9e1)*_t103*_t111*_t113*_t32*_t45*_t53*_t67 + (0.1e1 / 0.48e2)*_t103*_t111*_t113*_t45*_t51*_t52*_t67*_t74*_t8 + (0.1e1 / 0.2e1)*_t116*_t170*_t20*_t52*_t73 - 0.1e1 / 0.4e1*_t116*_t170*_t20*_t52*_t74 - _t117*_t254*_t259 - 0.1e1 / 0.32e2*_t118*_t123*_t127 - 0.1e1 / 0.8e1*_t119*_t127*_t197*_t52 - _t121*_t253*_t259 - 0.1e1 / 0.6e1*_t124*_t125*_t21*_t68 - _t154*_t250*_t251*_t252 + (0.1e1 / 0.64e2)*_t20*_t253*_t52*(_t74 * _t74 * _t74) + (0.1e1 / 0.4e1)*_t20*_t51*_t52*((0.1e1 / 0.144e3)*_hc0[1]*_hc0[2]*_hc1[0]*_t154*_t22*_t270*_t274*_t45*_t64*gaa - _hc0[1]*_hc0[2]*_t154*_t279*_t280 - _hc0[3]*_t272*_t273*_t45*_t67 + (0.11e2 / 0.144e3)*_hc1[0]*_t111*_t137*_t153*_t154*_t268*_t45*_t64*gaa + (0.1e1 / 0.72e2)*_hc1[0]*_t158*_t159*_t22*_t252*_t270*_t275*_t276*gaa + (0.1e1 / 0.144e3)*_hc1[4]*_t111*_t154*_t22*_t270*_t274*_t45*_t64*gaa - _hc1[4]*_t155*_t22*_t278*_t280 - 0.35e2 / 0.36e2*_t130*_t267 - _t141*_t144*_t147*_t22*_t272 - 0.1e1 / 0.8e1*_t142*_t269 - 0.161e3 / 0.108e3*_t150*_t267 - 0.11e2 / 0.72e2*_t162*_t269 + (0.1e1 / 0.12e2)*_t18*_t21*_t22*_t24*_t25*gaa*(-_hc1[4]*_t249 - 0.2e1 / 0.27e2*_hc1[7]*_t246 + _t1*_t3*_t7*(-0.1e1 / 0.27e2*_hc1[7]*_t164 - 0.1e1 / 0.216e3*_hc1[9]*_t167)) - 0.1e1 / 0.8e1*_t192*_t281*_t64 - 0.7e1 / 0.12e2*_t22*_t27*_t281*_t59 - 0.455e3 / 0.162e3*_t220*_t61*gaa - 0.11e2 / 0.144e3*_t263*_t269*_t65 - _t271*_t273*_t277*_t45 - _t277*_t279*(_t45 * _t45 * _t45)/(_t20 * _t20 * _t20 * _t20)) - _t248*_t48 - _t254*(_t73 * _t73 * _t73) - _t260*_t261 - _t265*(_hc1[0]*_t112*_t153*_t154*_t160*_t262 + (0.7e1 / 0.18e2)*_t131*gaa + (0.35e2 / 0.27e2)*_t134*gaa + (0.1e1 / 0.36e2)*_t142*_t262 + (0.1e1 / 0.2e1)*_t151*gaa - _t156*_t264*_t45 + (0.1e1 / 0.6e1)*_t169*_t29 + _t263*_t264));
  const double _t289 = _hc5[3]*_t37;
  const double _t290 = 0.3e1*_t82;
  const double _t291 = (0.1e1 / 0.24e2)*_t52*_t93;
  const double _t292 = _t101*_t291;
  const double _t293 = _t185*_t187;
  const double _t294 = _t188*_t189;
  const double _t295 = _t189*_t190;
  const double _t296 = _hc3[6]*_t4;
  const double _t297 = _hc1[0]*_t191;
  const double _t299 = _t123*_t198;
  const double _t300 = _t253*_t299;
  const double _t301 = _t116*_t120;
  const double _t302 = -_t172*_t202 - _t200*_t283 + _t200*_t287 + _t286*_t291 + _t79*(-_t116*_t193*_t196*_t25 + (0.3e1 / 0.256e3)*_t117*_t300 + (0.3e1 / 0.64e2)*_t119*_t300 + _t123*_t128*_t195*_t51 - 0.1e1 / 0.72e2*_t129*_t297*_t54*_t70 + _t161*_t191*_t298*_t45 + _t171*(_t132 + _t135 + _t143 + _t149 + _t152 - _t157 + _t163 + _t28*((0.1e1 / 0.54e2)*_hc1[4]*_t164 + (0.1e1 / 0.432e3)*_hc1[7]*_t167)) + _t194*_t301*_t74 + _t195*_t301*_t73 - 0.5e1 / 0.192e3*_t260*_t299 - _t263*_t297*_t298 - _t265*(-_t256 - _t257 - _t258));
  const double _t303 = _t175*_t208;
  const double _t305 = _hc5[2]*_t13*_t86;
  const double _t306 = _t305*_t82;
  const double _t308 = _t177*_t211;
  const double _t309 = _t179*_t289;
  const double _t313 = _hc3[3]*((_hc6[1]) * (_hc6[1]) * (_hc6[1]));
  const double _t314 = -0.1e1 / 0.1536e4*_t284 + (0.1e1 / 0.2304e4)*_t49;
  const double _t315 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t116*_t154*_t224*_t268*_t52*_t64*_t68;
  const double _t316 = (0.5e1 / 0.768e3)*_t101*_t231*_t52*_t76 - _t200*_t292 + _t79*((0.15e2 / 0.1024e4)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t10*_t129*_t224*_t25*_t253*_t52*_t67*_t74 - 0.5e1 / 0.96e2*_t195*_t199*_t52 - 0.1e1 / 0.1152e4*_t22*_t315*_t54 - 0.1e1 / 0.4608e4*POW_1_3(0.18e2)*_t315);
  const double _t317 = _t204*_t208;
  const double _t318 = _hc5[2]*_t218;
  const double _t319 = _t318*_t82;
  const double _t320 = _t305*_t97;
  const double _t321 = _t218*_t289*_t86;
  const double _t323 = _t289/_t66;
  const double _t325 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t251*_t253*_t324*_t67;
  const double _t326 = (0.1e1 / 0.6144e4)*_t285*_t325*(_t52 * _t52 * _t52);
  const double _t327 = _t318*_t97;
  const double _t328 = (0.15e2 / 0.4096e4)*_t32 + 0.15e2 / 0.4096e4;
  const double _t329 = _t325*_t64*_t78;
  const double _t330 = (0.5e1 / 0.4096e4)*_t223*_t25*_t325;
  const double _t331 = _t208*_t236;

  const double zk = _t38;
  const double dF_dna = _t38 + na*(_t81 + _t83 + _t88);
  const double dF_dgaa = _t98*na;
  const double dF_dta = _t99/(POW_1_3(na) * POW_1_3(na));
  const double d2F_dna2 = -_t100*_t39 + 0.2e1*_t80 + 0.2e1*_t83 + 0.2e1*_t88 + na*(-_t17*_t184 + _t174 + _t176 + _t178 + _t181 + 0.2e1*_t183);
  const double d2F_dna_dgaa = _t98 + na*(_t203 + _t205 + _t207 - _t209*_t90 + (0.10e2 / 0.27e2)*_t210 - _t213*_t90);
  const double d2F_dna_dta = _t214*_t99 + na*(_t209*_t216 + _t213*_t216 - 0.50e2 / 0.27e2*_t215);
  const double d2F_dgaa2 = _t237*na;
  const double d2F_dgaa_dta = _t239*na;
  const double d2F_dta2 = _t21*_t240;
  const double d3F_dna3 = (0.2e1 / 0.3e1)*_hc0[1]*_t164 + (0.1e1 / 0.12e2)*_hc0[2]*_t167 + 0.3e1*_t173 + 0.3e1*_t176 + 0.3e1*_t178 + 0.3e1*_t181 + 0.6e1*_t183 + _t184*(0.3e1*_t16 - 0.3e1) + na*(_hc5[0]*(-_hc3[4]*_t249 - _hc4[1]*_t249 - _hc4[2]*_t247 - _hc4[3]*_t243 + (0.56e2 / 0.9e1)*_hc6[1]*_t108*_t59*_t6 + (0.4e1 / 0.9e1)*_t1*_t107*_t21*_t3 - _t106*(_hc3[2]*_t244 + _hc3[5]*_t165 - _t106*(-_hc3[3]*_t106 - _hc3[6]*_t40) - _t245*_t40) - 0.280e3 / 0.27e2*_t133*_t42 - _t288 - _t40*(_hc3[5]*_t244 + _hc3[7]*_t165 - _t106*_t245 - _t40*(-_hc3[8]*_t106 - _hc3[9]*_t40))) + _hc5[1]*_t177*_t290 + 0.3e1*_t175*_t182 + _t177*_t212 + _t180*_t290 + _t212*((0.3520e4 / 0.81e2)*_t10*_t12*_t129*_t9 - 0.320e3 / 0.27e2*_t53*_t84) + _t288 + _t289*(_t86 * _t86 * _t86) + _t87*((0.880e3 / 0.27e2)*_t129*_t84 - 0.24640e5 / 0.243e3*_t14*_t266));
  const double d3F_dna2_dgaa = 0.2e1*_t201 + 0.2e1*_t205 + 0.2e1*_t207 - _t209*_t229 + (0.20e2 / 0.27e2)*_t210 - _t213*_t229 - _t292*_t76 + na*(_hc5[0]*((0.14e2 / 0.9e1)*_hc3[1]*_hc6[1]*_t59*_t96 + (0.14e2 / 0.9e1)*_hc3[2]*_t129*_t185 + (0.1e1 / 0.9e1)*_hc3[5]*_hc6[1]*_t1*_t3*_t53*_t96 - _t106*(-_hc3[2]*_t294 - _hc3[3]*_t293 - _t295*_t296) - _t108*_t294 - _t302 - _t40*(-_hc3[5]*_t294 - _hc3[6]*_t293 - _hc3[8]*_t295*_t4)) - 0.110e3 / 0.81e2*_t129*_t89 + _t177*_t206 + _t180*_t97 + 0.2e1*_t182*_t204 + _t209*_t304 + _t213*_t304 - _t229*_t306 + _t302 - _t303*_t90 - _t307*_t308 - _t307*_t309);
  const double d3F_dna2_dta = _t209*_t310 + _t213*_t310 - 0.100e3 / 0.27e2*_t215 + na*(-_t209*_t311 + (0.400e3 / 0.81e2)*_t210 - _t213*_t311 + _t216*_t303 + _t306*_t310 + _t308*_t312 + _t309*_t312);
  const double d3F_dna_dgaa2 = _t237 + na*(_hc5[0]*((0.1e1 / 0.3e1)*_hc3[1]*_hc6[1]*_t21*_t233 + (0.1e1 / 0.24e2)*_hc3[5]*_hc6[1]*_t1*_t233*_t3*_t8 + _t10*_t116*_t129*_t18*_t217*_t222*_t224*_t285*_t314 - 0.1e1 / 0.3e1*_t136*_t313*_t96 - 0.1e1 / 0.24e2*_t185*_t234*_t241*_t296 - 0.1e1 / 0.3e1*_t235*_t53 - _t316) + _t182*_t236 - 0.25e2 / 0.243e3*_t219*_t270 + _t221*_t319 + _t221*_t321 - _t222*_t226*_t285*_t314 + _t228*_t304 - _t229*_t317 - _t229*_t320 + _t316);
  const double d3F_dna_dgaa_dta = _t239 + na*(_t216*_t317 + _t216*_t320 + (0.325e3 / 0.486e3)*_t219*_t220 - 0.50e2 / 0.27e2*_t228*_t8 - _t238*_t319 - _t238*_t321);
  const double d3F_dna_dta2 = _t240*_t59 + na*(-0.1000e4 / 0.243e3*_t133*_t219 + _t319*_t322 + _t321*_t322);
  const double d3F_dgaa3 = na*(_hc5[0]*(-0.3e1 / 0.8e1*_t186*_t8/(gaa * gaa) + (0.1e1 / 0.8e1)*_t233*_t241*_t313 - _t326 - _t328*_t329 - _t330 + (0.3e1 / 0.8e1)*_t41*_t7/pow(gaa, 0.5e1 / 0.2e1)) + (0.25e2 / 0.432e3)*_t220*_t327 - 0.125e3 / 0.15552e5*_t323/pow(na, 0.8e1) + _t326 + _t328*_t329 + _t330 - 0.5e1 / 0.12e2*_t331*_t8);
  const double d3F_dgaa2_dta = na*(-0.25e2 / 0.81e2*_t133*_t327 + _t216*_t331 + (0.125e3 / 0.1944e4)*_t323*_t324);
  const double d3F_dgaa_dta2 = na*(-0.125e3 / 0.243e3*_t268*_t323 + _t322*_t327);
  const double d3F_dta3 = (0.1000e4 / 0.243e3)*_t241*_t323;

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / 0.2e1)*_t1/(M_CBRTPI*POW_1_3(_t2));
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t2));
  const double _t6 = _t4*_t5;
  const double _t7 = gaa + 0.2e1*gab + gbb;
  const double _t8 = (0.1e1 / (_t2 * _t2));
  const double _t9 = M_CBRT2;
  const double _t10 = (M_PI * M_PI);
  const double _t11 = 0.1e1 - M_LN2;
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t15 = (0.1e1 / 0.2e1)*my_piecewise3(_t5*(-_t12 + 0.2e1*na) <= 0, _t13, _t14*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5*(-_t12 + 0.2e1*nb) <= 0, _t13, _t14*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t16 = (_t15 * _t15 * _t15);
  const double _t17 = (0.1e1 / (_t11));
  double _hc0[10];
  f_pw(p, _t3, _t6, _hc0);
  double _hc1[10];
  mbeta(p, _t3, 0, _hc1);
  double _hc2[4];
  opz_pow_n_4_3(p, _t6, _hc2);
  double _hc3[4];
  opz_pow_n_4_3(p, -_t6, _hc3);
  double _hc4[4];
  gga_s_total(p, sqrt(_t7)/(_t2 * POW_1_3(_t2)), _hc4);
  double _hc5[10];
  scan_H0(p, _t3, _hc4[0], _hc5);
  double _hc6[4];
  scan_eclda0(p, _t3, _hc6);
  double _hc7[4];
  scan_f_alpha(p, (0.5e1 / 0.9e1)*_t1*(-0.1e1 / 0.4e1*gab + na*ta + nb*tb)/((M_PI * M_CBRTPI)*((na * na * POW_1_3(na) * POW_1_3(na)) + (nb * nb * POW_1_3(nb) * POW_1_3(nb)))), _hc7);
  const double _t18 = xc_expm1(-_hc0[0]*_t10*_t17/_t16);
  const double _t19 = _hc0[0] + _t11*_t16*xc_log1p(-_t18*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.12e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t17*_t7/((_t15 * _t15)*_t18*(_t2 * _t2 * POW_1_3(_t2))))))/_t10;

  const double zk = _hc7[0]*(-_t19 + 0.4e1*_t8*na*nb*(0.1e1 - (2.363*_t9 - 2.363)*(_hc2[0] + _hc3[0] - 0.2e1)/(0.2e1*_t9 - 0.2e1))*(_hc5[0] + _hc6[0])*((_t4 * _t4)*_t8 + 0.1e1 + (_t4 * _t4 * _t4 * _t4)/(_t2 * _t2 * _t2 * _t2) + pow(_t4, 0.6e1)/pow(_t2, 0.6e1) + pow(_t4, 0.8e1)/pow(_t2, 0.8e1) + pow(_t4, 0.10e2)/pow(_t2, 0.10e2))) + _t19;

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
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
  const double _t4 = _t2/_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(_t1);
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = _t6*_t7;
  const double _t9 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t10 = gaa + 0.2e1*gab + gbb;
  const double _t11 = sqrt(_t10);
  const double _t12 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t13 = _t12*_t2*(-0.1e1 / 0.4e1*gab + na*ta + nb*tb);
  const double _t14 = (na * na * POW_1_3(na) * POW_1_3(na)) + (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = (0.5e1 / 0.9e1)*_t15;
  const double _t18 = (0.1e1 / (_t1 * _t1));
  const double _t19 = M_CBRT2;
  const double _t20 = (2.363*_t19 - 2.363)/(0.2e1*_t19 - 0.2e1);
  const double _t22 = (_t6 * _t6);
  const double _t23 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t24 = (_t6 * _t6 * _t6 * _t6);
  const double _t25 = pow(_t1, -0.6e1);
  const double _t26 = pow(_t6, 0.6e1);
  const double _t27 = pow(_t1, -0.8e1);
  const double _t28 = pow(_t6, 0.8e1);
  const double _t29 = pow(_t1, -0.10e2);
  const double _t30 = pow(_t6, 0.10e2);
  const double _t31 = _t18*_t22 + _t23*_t24 + _t25*_t26 + _t27*_t28 + _t29*_t30 + 0.1e1;
  const double _t32 = 0.2e1*na;
  const double _t33 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t34 = _t7*(_t32 - _t33) <= 0;
  const double _t35 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t36 = (POW_1_3(na) * POW_1_3(na));
  const double _t37 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t38 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t39 = _t37*_t38;
  const double _t40 = -0.2e1*nb;
  const double _t41 = _t7*(-_t33 - _t40) <= 0;
  const double _t42 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t43 = (0.1e1 / 0.2e1)*my_piecewise3(_t34, _t35, _t36*_t39) + (0.1e1 / 0.2e1)*my_piecewise3(_t41, _t35, _t39*_t42);
  const double _t44 = (_t43 * _t43 * _t43);
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = (M_PI * M_PI);
  const double _t47 = 0.1e1 - M_LN2;
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = _t46*_t48;
  const double _t51 = (M_PI * M_PI * M_CBRTPI);
  const double _t52 = (_t43 * _t43);
  const double _t53 = (0.1e1 / (_t52));
  const double _t57 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t58 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t65 = (0.1e1 / (_t46));
  const double _t66 = _t44*_t47*_t65;
  const double _t70 = _t32 + _t40;
  const double _t71 = 0.10e2*_t29*pow(_t6, 0.9e1);
  const double _t72 = 0.8e1*_t27*pow(_t6, 0.7e1);
  const double _t73 = 0.6e1*_t25*pow(_t6, 0.5e1);
  const double _t74 = 0.4e1*_t23*(_t6 * _t6 * _t6);
  const double _t75 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t76 = 0.2e1*_t22*_t75 + 0.4e1*_t24/pow(_t1, 0.5e1) + 0.6e1*_t26/pow(_t1, 0.7e1) + 0.8e1*_t28/pow(_t1, 0.9e1) + 0.10e2*_t30/pow(_t1, 0.11e2);
  const double _t77 = -_t18*_t6;
  const double _t78 = _t7 + _t77;
  const double _t79 = -_t7;
  const double _t80 = _t18*_t6;
  const double _t81 = _t79 + _t80;
  const double _t83 = (0.1e1 / 0.6e1)*_t4*_t9;
  const double _t85 = (0.2e1 / 0.3e1)*_t37/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t86 = _t42*_t85;
  const double _t87 = my_piecewise3(_t41, 0, -_t86);
  const double _t88 = _t36*_t85;
  const double _t89 = my_piecewise3(_t34, 0, (0.2e1 / 0.3e1)*_t37*_t38/POW_1_3(na) - _t88);
  const double _t90 = (0.3e1 / 0.2e1)*_t87 + (0.3e1 / 0.2e1)*_t89;
  const double _t98 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t105 = (0.40e2 / 0.27e2)*_t13/(_t14 * _t14);
  const double _t107 = _t7 + _t80;
  const double _t108 = _t77 + _t79;
  const double _t109 = my_piecewise3(_t34, 0, -_t88);
  const double _t110 = my_piecewise3(_t41, 0, (0.2e1 / 0.3e1)*_t37*_t38/POW_1_3(nb) - _t86);
  const double _t111 = (0.3e1 / 0.2e1)*_t109 + (0.3e1 / 0.2e1)*_t110;
  const double _t116 = (0.1e1 / (_t11));
  const double _t118 = _t12*_t2;
  double _hc0[10];
  f_pw(p, _t5, _t8, _hc0);
  double _hc1[10];
  mbeta(p, _t5, 0, _hc1);
  double _hc2[4];
  opz_pow_n_4_3(p, _t8, _hc2);
  double _hc3[4];
  opz_pow_n_4_3(p, -_t8, _hc3);
  double _hc4[4];
  gga_s_total(p, _t11*_t9, _hc4);
  double _hc5[10];
  scan_H0(p, _t5, _hc4[0], _hc5);
  double _hc6[4];
  scan_eclda0(p, _t5, _hc6);
  double _hc7[4];
  scan_f_alpha(p, _t13*_t16, _hc7);
  double _hc8[4];
  gga_s_total(p, 0, _hc8);
  const double _t17 = _hc5[0] + _hc6[0];
  const double _t21 = -_t20*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t50 = xc_expm1(-_hc0[0]*_t45*_t49);
  const double _t54 = (0.1e1 / (_t50));
  const double _t55 = _t10*_t53*_t54;
  const double _t56 = _t48*_t51*_t55;
  const double _t59 = _hc1[0]*_t57*_t58;
  const double _t60 = (0.1e1 / 0.12e2)*_t59;
  const double _t61 = _t56*_t60;
  const double _t62 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t61));
  const double _t63 = _t50*_t62;
  const double _t64 = xc_log1p(-_t63);
  const double _t67 = _hc0[0] + _t64*_t66;
  const double _t68 = 0.4e1*_t17*_t18*_t21*_t31*na*nb - _t67;
  const double _t69 = _hc7[0]*_t68 + _t67;
  const double _t82 = 0.4e1*_t17*_t18*_t20*_t31*na*nb;
  const double _t84 = -_hc0[4]*_t83;
  const double _t91 = _hc0[0]*_t49/(_t43 * _t43 * _t43 * _t43);
  const double _t92 = _t45*_t46*_t48*(-_hc0[1]*_t78 - _t84) + _t90*_t91;
  const double _t93 = _t50 + 0.1e1;
  const double _t94 = _t62*_t93;
  const double _t95 = (0.1e1 / ((_t61 + 0.1e1)));
  const double _t96 = _t62 + 0.1e1;
  const double _t97 = _t10*_t48*_t51*_t53*_t60*_t93/(_t50 * _t50);
  const double _t99 = (0.7e1 / 0.36e2)*_hc1[0]*_t56*_t58*_t98 + (0.1e1 / 0.24e2)*_hc1[4]*_t19*_t49*_t55/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t100 = (0.1e1 / ((0.1e1 - _t63)));
  const double _t101 = _t100*_t66;
  const double _t102 = _t47*_t52*_t64*_t65;
  const double _t103 = -_hc0[1]*_t81 + _t101*((0.1e1 / 0.4e1)*_t50*_t95*_t96*((0.1e1 / 0.12e2)*_hc1[0]*_t10*_t45*_t48*_t51*_t54*_t57*_t58*(-_t87 - _t89) - _t92*_t97 - _t99) - _t92*_t94) + _t102*_t90 + _t84;
  const double _t104 = 0.8e1*_t17*_t21*_t31*_t75*na*nb - 0.4e1*_t18*_t21*_t31*na*nb*(-0.4e1 / 0.3e1*_hc5[1]*_hc8[1]*_t11*_t57 - _hc5[4]*_t83 - _hc6[1]*_t83);
  const double _t106 = _hc7[1]*_t68;
  const double _t112 = _t111*_t91 + _t45*_t46*_t48*(-_hc0[1]*_t108 - _t84);
  const double _t113 = -_hc0[1]*_t107 + _t101*(-_t112*_t94 + (0.1e1 / 0.4e1)*_t50*_t95*_t96*((0.1e1 / 0.12e2)*_hc1[0]*_t10*_t45*_t48*_t51*_t54*_t57*_t58*(-_t109 - _t110) - _t112*_t97 - _t99)) + _t102*_t111 + _t84;
  const double _t114 = _t100*_t3*_t43*_t59*_t95*_t96;
  const double _t115 = (0.1e1 / 0.48e2)*_t114;
  const double _t117 = _t1*(_hc7[0]*(0.2e1*_hc5[1]*_hc8[1]*_t116*_t21*_t31*_t98*na*nb - _t115) + _t115);
  const double _t119 = (0.1e1 / 0.24e2)*_t114;
  const double _t120 = _t1*_t106*_t118*_t16;

  const double zk = _t69;
  const double dF_dna = _t1*(_hc7[0]*(-_t103 - _t104 + 0.4e1*_t17*_t18*_t21*_t31*nb + 0.4e1*_t17*_t18*_t21*na*nb*(_t18*_t70 + _t71 + _t72 + _t73 + _t74 - _t76) - _t82*(_hc2[1]*_t78 + _hc3[1]*_t81)) + _t103 + _t106*(-_t105*(na * POW_1_3(na) * POW_1_3(na)) + (0.5e1 / 0.9e1)*_t12*_t15*_t2*ta)) + _t69;
  const double dF_dnb = _t1*(_hc7[0]*(-_t104 - _t113 + 0.4e1*_t17*_t18*_t21*_t31*na + 0.4e1*_t17*_t18*_t21*na*nb*(-_t18*_t70 - _t71 - _t72 - _t73 - _t74 - _t76) - _t82*(_hc2[1]*_t108 + _hc3[1]*_t107)) + _t106*(-_t105*(nb * POW_1_3(nb) * POW_1_3(nb)) + (0.5e1 / 0.9e1)*_t12*_t15*_t2*tb) + _t113) + _t69;
  const double dF_dgaa = _t117;
  const double dF_dgab = _t1*(_hc7[0]*(0.4e1*_hc5[1]*_hc8[1]*_t116*_t21*_t31*_t98*na*nb - _t119) - 0.5e1 / 0.36e2*_t106*_t118*_t15 + _t119);
  const double dF_dgbb = _t117;
  const double dF_dta = _t120*na;
  const double dF_dtb = _t120*nb;

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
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
  const double _t6 = (0.1e1 / 0.2e1)*_t5/POW_1_3(_t1);
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = sqrt(_t11);
  const double _t13 = -0.1e1 / 0.4e1*gab + na*ta + nb*tb;
  const double _t14 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t15 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t16 = _t14 + _t15;
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t19 = _t18*_t2;
  const double _t20 = _t17*_t19;
  const double _t21 = (0.5e1 / 0.9e1)*_t20;
  const double _t23 = (0.1e1 / (_t1 * _t1));
  const double _t24 = M_CBRT2;
  const double _t25 = (0.1e1 / ((0.2e1*_t24 - 0.2e1)));
  const double _t26 = 2.363*_t24 - 2.363;
  const double _t27 = _t25*_t26;
  const double _t29 = (_t7 * _t7);
  const double _t30 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t31 = (_t7 * _t7 * _t7 * _t7);
  const double _t32 = pow(_t1, -0.6e1);
  const double _t33 = pow(_t7, 0.6e1);
  const double _t34 = pow(_t1, -0.8e1);
  const double _t35 = pow(_t7, 0.8e1);
  const double _t36 = pow(_t1, -0.10e2);
  const double _t37 = pow(_t7, 0.10e2);
  const double _t38 = _t23*_t29 + _t30*_t31 + _t32*_t33 + _t34*_t35 + _t36*_t37 + 0.1e1;
  const double _t39 = 0.2e1*na;
  const double _t40 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t41 = _t8*(_t39 - _t40) <= 0;
  const double _t42 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t43 = (POW_1_3(na) * POW_1_3(na));
  const double _t44 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t45 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t46 = _t44*_t45;
  const double _t47 = -0.2e1*nb;
  const double _t48 = _t8*(-_t40 - _t47) <= 0;
  const double _t49 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t50 = (0.1e1 / 0.2e1)*my_piecewise3(_t41, _t42, _t43*_t46) + (0.1e1 / 0.2e1)*my_piecewise3(_t48, _t42, _t46*_t49);
  const double _t51 = (_t50 * _t50 * _t50);
  const double _t52 = (0.1e1 / (_t51));
  const double _t53 = (M_PI * M_PI);
  const double _t54 = 0.1e1 - M_LN2;
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = _t53*_t55;
  const double _t57 = _t52*_t56;
  const double _t59 = (M_PI * M_PI * M_CBRTPI);
  const double _t60 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t64 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t65 = (_t50 * _t50);
  const double _t66 = (0.1e1 / (_t65));
  const double _t75 = (0.1e1 / (_t53));
  const double _t76 = _t51*_t75;
  const double _t77 = _t54*_t76;
  const double _t81 = _t10*_t5;
  const double _t82 = (0.1e1 / 0.6e1)*_t81;
  const double _t84 = -_t23*_t7;
  const double _t85 = _t8 + _t84;
  const double _t87 = _t44/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t88 = (0.2e1 / 0.3e1)*_t87;
  const double _t89 = _t49*_t88;
  const double _t90 = my_piecewise3(_t48, 0, -_t89);
  const double _t91 = (0.1e1 / (POW_1_3(na)));
  const double _t92 = _t43*_t88;
  const double _t93 = my_piecewise3(_t41, 0, (0.2e1 / 0.3e1)*_t44*_t45*_t91 - _t92);
  const double _t94 = (0.3e1 / 0.2e1)*_t90 + (0.3e1 / 0.2e1)*_t93;
  const double _t95 = -_t94;
  const double _t96 = (0.1e1 / (_t50 * _t50 * _t50 * _t50));
  const double _t97 = _t56*_t96;
  const double _t114 = _t90 + _t93;
  const double _t115 = -_t114;
  const double _t117 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t122 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t134 = _t54*_t65*_t75;
  const double _t137 = -_t8;
  const double _t138 = _t23*_t7;
  const double _t139 = _t137 + _t138;
  const double _t140 = -_t139;
  const double _t144 = _t39 + _t47;
  const double _t145 = pow(_t7, 0.9e1);
  const double _t146 = 0.10e2*_t145*_t36;
  const double _t147 = pow(_t7, 0.7e1);
  const double _t148 = 0.8e1*_t147*_t34;
  const double _t149 = pow(_t7, 0.5e1);
  const double _t150 = 0.6e1*_t149*_t32;
  const double _t151 = (_t7 * _t7 * _t7);
  const double _t152 = 0.4e1*_t151*_t30;
  const double _t153 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t154 = 0.2e1*_t153;
  const double _t155 = pow(_t1, -0.5e1);
  const double _t156 = pow(_t1, -0.7e1);
  const double _t157 = pow(_t1, -0.9e1);
  const double _t158 = pow(_t1, -0.11e2);
  const double _t159 = _t154*_t29 + 0.4e1*_t155*_t31 + 0.6e1*_t156*_t33 + 0.8e1*_t157*_t35 + 0.10e2*_t158*_t37;
  const double _t160 = _t144*_t23 + _t146 + _t148 + _t150 + _t152 - _t159;
  const double _t161 = _t27*nb;
  const double _t162 = _t23*_t38;
  const double _t163 = 0.4e1*_t162;
  const double _t164 = _t163*na;
  const double _t170 = (0.4e1 / 0.3e1)*_t64;
  const double _t174 = _t153*_t38;
  const double _t180 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t181 = (0.1e1 / (_t16 * _t16));
  const double _t182 = _t181*_t19;
  const double _t183 = (0.40e2 / 0.27e2)*_t182;
  const double _t184 = _t13*_t183;
  const double _t185 = (0.5e1 / 0.9e1)*_t17*_t18*_t2*ta - _t180*_t184;
  const double _t189 = _t137 + _t84;
  const double _t191 = my_piecewise3(_t41, 0, -_t92);
  const double _t192 = (0.1e1 / (POW_1_3(nb)));
  const double _t193 = my_piecewise3(_t48, 0, (0.2e1 / 0.3e1)*_t192*_t44*_t45 - _t89);
  const double _t194 = (0.3e1 / 0.2e1)*_t191 + (0.3e1 / 0.2e1)*_t193;
  const double _t195 = -_t194;
  const double _t200 = _t191 + _t193;
  const double _t201 = -_t200;
  const double _t209 = _t138 + _t8;
  const double _t210 = -_t209;
  const double _t214 = -_t144;
  const double _t215 = -_t146 - _t148 - _t150 - _t152 - _t159 + _t214*_t23;
  const double _t221 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t222 = (0.5e1 / 0.9e1)*_t17*_t18*_t2*tb - _t184*_t221;
  const double _t230 = (0.1e1 / (_t12));
  const double _t234 = (0.5e1 / 0.36e2)*_t20;
  const double _t239 = _t21*na;
  const double _t241 = _t21*nb;
  const double _t246 = 0.200e3*_t145*_t158;
  const double _t247 = 0.128e3*_t147*_t157;
  const double _t248 = 0.72e2*_t149*_t156;
  const double _t249 = 0.32e2*_t151*_t155;
  const double _t250 = _t144*_t153;
  const double _t251 = 0.2e1*_t23;
  const double _t252 = _t29*_t30;
  const double _t253 = _t31*_t32;
  const double _t254 = _t33*_t34;
  const double _t255 = pow(_t1, -0.12e2);
  const double _t256 = _t35*_t36;
  const double _t257 = _t251 + 0.18e2*_t252 + 0.50e2*_t253 + 0.98e2*_t254 + 0.110e3*_t255*_t37 + 0.162e3*_t256;
  const double _t258 = _t153*_t160;
  const double _t260 = 0.8e1*_t162;
  const double _t261 = _t161*_t260;
  const double _t262 = _t144*_t153 - _t251;
  const double _t263 = _t153*_t214;
  const double _t264 = _t161*_t164;
  const double _t266 = _t160*_t23;
  const double _t269 = _t261*na;
  const double _t270 = (0.2e1 / 0.9e1)*_t5*_t64;
  const double _t272 = -_t251;
  const double _t273 = _t154*_t7;
  const double _t279 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t280 = (0.10e2 / 0.9e1)*_t279*_t44;
  const double _t281 = _t280*_t49;
  const double _t282 = my_piecewise3(_t48, 0, _t281);
  const double _t283 = (0.2e1 / 0.9e1)*_t46;
  const double _t284 = _t87*_t91;
  const double _t285 = my_piecewise3(_t41, 0, (0.10e2 / 0.9e1)*_t279*_t43*_t44 - _t283/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t284);
  const double _t286 = (0.3e1 / 0.2e1)*_t282 + (0.3e1 / 0.2e1)*_t285;
  const double _t301 = (0.1e1 / 0.12e2)*_t11;
  const double _t313 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t314 = (0.1e1 / 0.36e2)*_t279*_t313/(M_CBRTPI * M_CBRTPI);
  const double _t315 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t316 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t325 = (0.80e2 / 0.27e2)*_t182;
  const double _t326 = (0.200e3 / 0.81e2)*_t13*_t182;
  const double _t327 = (0.1e1 / (_t16 * _t16 * _t16));
  const double _t330 = -_t54*_t76;
  const double _t333 = _t153*_t215;
  const double _t334 = _t215*_t23;
  const double _t339 = _t280*_t43;
  const double _t340 = my_piecewise3(_t41, 0, -0.4e1 / 0.9e1*_t284 + _t339);
  const double _t341 = _t192*_t87;
  const double _t342 = my_piecewise3(_t48, 0, _t281 - 0.4e1 / 0.9e1*_t341);
  const double _t343 = (0.3e1 / 0.2e1)*_t340 + (0.3e1 / 0.2e1)*_t342;
  const double _t347 = -0.2e1*_t191 - 0.2e1*_t193;
  const double _t353 = (0.1e1 / 0.24e2)*_t11;
  const double _t365 = _t180*_t183;
  const double _t366 = _t183*_t221;
  const double _t369 = _t250 + _t251;
  const double _t372 = my_piecewise3(_t41, 0, _t339);
  const double _t373 = my_piecewise3(_t48, 0, (0.10e2 / 0.9e1)*_t279*_t44*_t49 - _t283/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t341);
  const double _t374 = (0.3e1 / 0.2e1)*_t372 + (0.3e1 / 0.2e1)*_t373;
  const double _t378 = _t122*_t38;
  const double _t395 = 0.4e1*na;
  const double _t417 = -0.5e1 / 0.9e1*_t17*_t18*_t2;
  const double _t420 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  double _hc0[10];
  f_pw(p, _t6, _t9, _hc0);
  double _hc1[10];
  mbeta(p, _t6, 0, _hc1);
  double _hc2[4];
  opz_pow_n_4_3(p, _t9, _hc2);
  double _hc3[4];
  opz_pow_n_4_3(p, -_t9, _hc3);
  double _hc4[4];
  gga_s_total(p, _t10*_t12, _hc4);
  double _hc5[10];
  scan_H0(p, _t6, _hc4[0], _hc5);
  double _hc6[4];
  scan_eclda0(p, _t6, _hc6);
  double _hc7[4];
  scan_f_alpha(p, _t13*_t21, _hc7);
  double _hc8[4];
  gga_s_total(p, 0, _hc8);
  const double _t22 = _hc5[0] + _hc6[0];
  const double _t28 = -_t27*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t58 = xc_expm1(-_hc0[0]*_t57);
  const double _t61 = _hc1[0]*_t60;
  const double _t62 = _t55*_t59*_t61;
  const double _t63 = _t11*_t62;
  const double _t67 = (0.1e1 / (_t58));
  const double _t68 = _t66*_t67;
  const double _t69 = (0.1e1 / 0.12e2)*_t68;
  const double _t70 = _t64*_t69;
  const double _t71 = _t63*_t70;
  const double _t72 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t71));
  const double _t73 = _t58*_t72;
  const double _t74 = xc_log1p(-_t73);
  const double _t78 = _hc0[0] + _t74*_t77;
  const double _t79 = 0.4e1*_t22*_t23*_t28*_t38*na*nb - _t78;
  const double _t80 = _hc7[0]*_t79 + _t78;
  const double _t83 = -_hc0[4]*_t82;
  const double _t86 = _hc0[1]*_t85 + _t83;
  const double _t98 = _hc0[0]*_t97;
  const double _t99 = _t95*_t98;
  const double _t100 = -_t52*_t53*_t55*_t86 - _t99;
  const double _t101 = _t58 + 0.1e1;
  const double _t102 = _t101*_t72;
  const double _t103 = _t100*_t102;
  const double _t104 = _t71 + 0.1e1;
  const double _t105 = (0.1e1 / (_t104));
  const double _t106 = _t72 + 0.1e1;
  const double _t107 = _t63*_t64;
  const double _t108 = (0.1e1 / 0.12e2)*_t107;
  const double _t109 = _t100*_t101;
  const double _t110 = (0.1e1 / (_t58 * _t58));
  const double _t111 = _t110*_t66;
  const double _t112 = _t109*_t111;
  const double _t113 = _t108*_t112;
  const double _t116 = (0.1e1 / 0.24e2)*_t68;
  const double _t118 = _hc1[4]*_t24*_t56;
  const double _t119 = _t117*_t118;
  const double _t120 = _t116*_t119;
  const double _t121 = (0.7e1 / 0.36e2)*_t68;
  const double _t123 = _t122*_t62;
  const double _t124 = _t121*_t123;
  const double _t125 = _t11*_t120 + _t11*_t124;
  const double _t126 = -0.1e1 / 0.12e2*_hc1[0]*_t11*_t115*_t52*_t55*_t59*_t60*_t64*_t67 + _t125;
  const double _t127 = _t113 + _t126;
  const double _t128 = -_t127;
  const double _t129 = -_t103 + (0.1e1 / 0.4e1)*_t105*_t106*_t128*_t58;
  const double _t130 = 0.1e1 - _t73;
  const double _t131 = (0.1e1 / (_t130));
  const double _t132 = _t131*_t77;
  const double _t133 = _t129*_t132;
  const double _t135 = _t134*_t74;
  const double _t136 = _t135*_t94;
  const double _t141 = _hc0[1]*_t140;
  const double _t142 = _t141 + _t83;
  const double _t143 = _t133 + _t136 + _t142;
  const double _t165 = _hc2[1]*_t85 + _hc3[1]*_t139;
  const double _t166 = _t165*_t22;
  const double _t167 = _t164*_t166;
  const double _t168 = _hc5[1]*_hc8[1];
  const double _t169 = _t12*_t168;
  const double _t171 = -_hc5[4]*_t82 - _hc6[1]*_t82 - _t169*_t170;
  const double _t172 = _t22*_t28;
  const double _t173 = _t172*nb;
  const double _t175 = _t173*_t174;
  const double _t176 = 0.8e1*_t175;
  const double _t177 = -0.4e1*_t171*_t23*_t28*_t38*na*nb + _t176*na;
  const double _t178 = -_t143 + 0.4e1*_t160*_t22*_t23*_t28*na*nb - _t161*_t167 - _t177 + 0.4e1*_t22*_t23*_t28*_t38*nb;
  const double _t179 = _hc7[0]*_t178;
  const double _t186 = _hc7[1]*_t79;
  const double _t187 = _t185*_t186;
  const double _t188 = _t179 + _t187;
  const double _t190 = _hc0[1]*_t189 + _t83;
  const double _t196 = _t195*_t98;
  const double _t197 = -_t190*_t52*_t53*_t55 - _t196;
  const double _t198 = _t101*_t197;
  const double _t199 = _t111*_t198;
  const double _t202 = -0.1e1 / 0.12e2*_hc1[0]*_t11*_t201*_t52*_t55*_t59*_t60*_t64*_t67 + _t125;
  const double _t203 = _t108*_t199 + _t202;
  const double _t204 = -_t203;
  const double _t205 = _t102*_t197 - 0.1e1 / 0.4e1*_t105*_t106*_t204*_t58;
  const double _t206 = -_t205;
  const double _t207 = _t132*_t206;
  const double _t208 = _t135*_t194;
  const double _t211 = _hc0[1]*_t210;
  const double _t212 = _t211 + _t83;
  const double _t213 = _t207 + _t208 + _t212;
  const double _t216 = _hc2[1]*_t189 + _hc3[1]*_t209;
  const double _t217 = _t216*_t22;
  const double _t218 = _t161*_t217;
  const double _t219 = -_t164*_t218 - _t177 - _t213 + 0.4e1*_t215*_t22*_t23*_t28*na*nb + 0.4e1*_t22*_t23*_t28*_t38*na;
  const double _t220 = _hc7[0]*_t219;
  const double _t223 = _t186*_t222;
  const double _t224 = _t220 + _t223;
  const double _t225 = (0.1e1 / 0.48e2)*_t105;
  const double _t226 = _t106*_t64;
  const double _t227 = _t131*_t226*_t3*_t61;
  const double _t228 = _t227*_t50;
  const double _t229 = _t225*_t228;
  const double _t231 = 0.2e1*_hc5[1]*_hc8[1]*_t122*_t230*_t28*_t38*na*nb - _t229;
  const double _t232 = _hc7[0]*_t231 + _t229;
  const double _t233 = _t1*_t232;
  const double _t235 = (0.1e1 / 0.24e2)*_t105;
  const double _t236 = _t228*_t235;
  const double _t237 = 0.4e1*_hc5[1]*_hc8[1]*_t122*_t230*_t28*_t38*na*nb - _t236;
  const double _t238 = _hc7[0]*_t237 - _t186*_t234 + _t236;
  const double _t240 = _t186*_t239;
  const double _t242 = _t186*_t241;
  const double _t243 = -0.1e1 / 0.3e1*_hc0[4]*_t81;
  const double _t244 = (0.1e1 / (_t130 * _t130));
  const double _t245 = (_t129 * _t129);
  const double _t259 = 0.16e2*_t173*na;
  const double _t265 = _t22*_t264;
  const double _t267 = _t161*_t166*na;
  const double _t268 = _t165*_t171;
  const double _t271 = _hc0[4]*_t270;
  const double _t274 = (0.1e1 / 0.6e1)*_hc0[5];
  const double _t275 = -_t274*_t81;
  const double _t276 = -_hc0[7]*_t82;
  const double _t277 = -_t142*_t57 - _t99;
  const double _t278 = (_t277 * _t277);
  const double _t287 = _t86*_t97;
  const double _t288 = -0.1e1 / 0.36e2*_hc0[7]*_t81;
  const double _t289 = _hc0[0]*_t56/pow(_t50, 0.5e1);
  const double _t290 = _t289*_t95;
  const double _t291 = _t286*_t98 - 0.2e1*_t287*_t95 - _t290*(-0.2e1*_t90 - 0.2e1*_t93) + _t52*_t53*_t55*(-_hc0[1]*_t262 + _t10*_t2*_t4*(_t274*_t85 + _t288) - _t271 - _t85*(_hc0[2]*_t85 + _t275));
  const double _t292 = (0.1e1 / (_t104 * _t104));
  const double _t293 = _t106*_t58;
  const double _t294 = (0.1e1 / 0.4e1)*_t293;
  const double _t295 = _t292*_t294;
  const double _t296 = _t101*_t108*_t111;
  const double _t297 = (0.1e1 / 0.16e2)*_t292*_t293;
  const double _t298 = (0.7e1 / 0.18e2)*_t123;
  const double _t299 = _t52*_t67;
  const double _t300 = _t11*_t115*_t299;
  const double _t302 = _t115*_t67;
  const double _t303 = _hc1[4]*_t117*_t24*_t57;
  const double _t304 = _t302*_t303;
  const double _t305 = _t108*_t299;
  const double _t306 = (0.1e1 / 0.6e1)*_t107;
  const double _t307 = (_t101 * _t101)*_t306*_t66/(_t58 * _t58 * _t58);
  const double _t308 = _t108*_t96;
  const double _t309 = _t302*_t308;
  const double _t310 = _t112*_t119;
  const double _t311 = _t11*_t112;
  const double _t312 = _t109*_t110*_t52;
  const double _t317 = _t11*_t118*_t121*_t315 + _t11*_t55*_t59*_t60*_t70*(_hc1[4]*_t270 + _hc1[7]*_t314) + (0.35e2 / 0.54e2)*_t316*_t63*_t68;
  const double _t318 = _t50*_t54*_t74*_t75;
  const double _t319 = _t318*_t94;
  const double _t320 = _t131*_t134;
  const double _t321 = _t129*_t320;
  const double _t322 = _hc0[1]*(_t272 + _t273) + _t114*_t319 + _t132*((0.1e1 / 0.2e1)*_t100*_t101*_t105*_t106*_t128 - _t102*_t278 - _t102*_t291 + (0.1e1 / 0.4e1)*_t105*_t106*_t58*(-_t115*_t306*_t312 - _t278*_t296 + _t278*_t307 - _t291*_t296 - _t298*_t300 + _t298*_t311 - _t301*_t304 + _t301*_t310 + _t305*(-_t282 - _t285) + _t309*_t95 + _t317) - (_t127 * _t127)*_t295 - _t297*((-_t126 - _t277*_t296) * (-_t126 - _t277*_t296))) + _t135*_t286 + _t140*(_hc0[2]*_t140 + _t275) + _t271 + 0.2e1*_t321*_t94 - _t82*(_hc0[5]*_t140 + _t276);
  const double _t323 = _hc8[1]*_t12*_t170;
  const double _t324 = 0.16e2*_t171*_t174*_t28*na*nb - 0.24e2*_t22*_t28*_t30*_t38*na*nb - 0.4e1*_t23*_t28*_t38*na*nb*(_hc5[4]*_t270 + _hc6[1]*_t270 + _hc6[2]*_t314 + (0.28e2 / 0.9e1)*_t122*_t169 - _t323*(-_hc5[2]*_t323 - _hc5[5]*_t82) - _t82*(-_hc5[5]*_t323 - _hc5[7]*_t82));
  const double _t328 = _hc7[2]*_t79;
  const double _t329 = _hc7[1]*_t185;
  const double _t331 = _t172*_t174*na;
  const double _t332 = 0.8e1*_t173*na;
  const double _t335 = _t218*na;
  const double _t336 = _t171*_t216;
  const double _t337 = _hc0[1]*_t273;
  const double _t338 = _hc0[2]*_t210 + _t275;
  const double _t344 = _t190*_t97;
  const double _t345 = _hc0[2]*_t189 + _t275;
  const double _t346 = -_t10*_t2*_t4*(_t189*_t274 + _t288) + _t271;
  const double _t348 = -_t195*_t287 - _t290*_t347 + _t343*_t98 - _t344*_t95 + _t52*_t53*_t55*(-_t337 - _t345*_t85 - _t346);
  const double _t349 = _t106*_t198;
  const double _t350 = _t106*_t109;
  const double _t351 = (0.7e1 / 0.36e2)*_t123;
  const double _t352 = _t11*_t201*_t299;
  const double _t354 = _t201*_t67;
  const double _t355 = _t303*_t354;
  const double _t356 = _t119*_t199;
  const double _t357 = _t11*_t199;
  const double _t358 = _t110*_t198*_t52;
  const double _t359 = _t105*_t294;
  const double _t360 = _t206*_t320;
  const double _t361 = _t129*_t244;
  const double _t362 = _t271 - _t82*(_hc0[5]*_t210 + _t276);
  const double _t363 = _t132*(-_t102*_t348 - _t103*_t197 + (0.1e1 / 0.4e1)*_t105*_t128*_t349 + (0.1e1 / 0.4e1)*_t105*_t204*_t350 + _t128*_t203*_t295 - _t128*_t204*_t297 + _t359*(_t100*_t197*_t307 - _t108*_t115*_t358 - _t108*_t201*_t312 - _t113*_t197 + _t195*_t309 - _t296*_t348 - _t300*_t351 - _t304*_t353 + _t305*(-_t340 - _t342) + _t310*_t353 + _t311*_t351 + _t317 - _t351*_t352 + _t351*_t357 - _t353*_t355 + _t353*_t356)) + _t135*_t343 + _t140*_t338 + _t194*_t321 + _t200*_t319 + _t205*_t361*_t77 + _t337 + _t360*_t94 + _t362;
  const double _t364 = _hc7[1]*_t222;
  const double _t367 = _t185*_t328;
  const double _t368 = (_t206 * _t206);
  const double _t370 = -_t196 - _t212*_t57;
  const double _t371 = (_t370 * _t370);
  const double _t375 = -_t195*_t289*_t347 - 0.2e1*_t195*_t344 + _t374*_t98 + _t52*_t53*_t55*(-_hc0[1]*_t369 - _t189*_t345 - _t346);
  const double _t376 = _hc0[1]*(_t251 + _t273) + _t132*((0.1e1 / 0.2e1)*_t101*_t105*_t106*_t197*_t204 - _t102*_t371 - _t102*_t375 + (0.1e1 / 0.4e1)*_t105*_t106*_t58*(_t195*_t308*_t354 - _t201*_t306*_t358 - _t296*_t371 - _t296*_t375 - _t298*_t352 + _t298*_t357 - _t301*_t355 + _t301*_t356 + _t305*(-_t372 - _t373) + _t307*_t371 + _t317) - (_t203 * _t203)*_t295 - _t297*((-_t202 - _t296*_t370) * (-_t202 - _t296*_t370))) + _t135*_t374 + _t194*_t200*_t318 + 0.2e1*_t194*_t360 + _t210*_t338 + _t362;
  const double _t377 = _t168*_t230;
  const double _t379 = _t161*_t377*_t378;
  const double _t380 = _t165*_t379;
  const double _t381 = _t62*_t64;
  const double _t382 = _t350*_t381;
  const double _t383 = _t225*_t68;
  const double _t384 = (0.1e1 / 0.12e2)*_t381;
  const double _t385 = _t120 + _t124;
  const double _t386 = _t226*_t292*_t62*_t66;
  const double _t387 = _t128*_t386;
  const double _t388 = _t227*_t94;
  const double _t389 = _t226*_t3*_t50*_t61;
  const double _t390 = _t361*_t389;
  const double _t391 = _t132*(_t359*((0.1e1 / 0.12e2)*_hc1[0]*_t115*_t52*_t55*_t59*_t60*_t64*_t67 - _t112*_t384 - _t385) + _t382*_t383 - 0.5e1 / 0.192e3*_t387) + _t225*_t388 - _t225*_t390;
  const double _t392 = _hc5[2]*((_hc8[1]) * (_hc8[1]));
  const double _t393 = _t117*_t392;
  const double _t394 = _hc5[5]*_hc8[1]*_t230*_t279*_t5;
  const double _t396 = _t28*nb;
  const double _t397 = -0.4e1*_t23*_t28*_t38*na*nb*(-0.2e1 / 0.3e1*_t377*_t64 - 0.2e1 / 0.3e1*_t393 - 0.1e1 / 0.12e2*_t394) + _t316*_t377*_t38*_t395*_t396;
  const double _t398 = _t1*(_hc7[0]*(0.2e1*_hc5[1]*_hc8[1]*_t122*_t160*_t230*_t28*na*nb + 0.2e1*_hc5[1]*_hc8[1]*_t122*_t230*_t28*_t38*nb - _t380*_t39 - _t391 - _t397) + _t231*_t329 + _t391) + _t232;
  const double _t399 = _t396*na;
  const double _t400 = _t38*_t399;
  const double _t401 = -0.4e1*_t23*_t28*_t38*na*nb*(-_t170*_t377 - 0.4e1 / 0.3e1*_t393 - 0.1e1 / 0.6e1*_t394) + 0.8e1*_t316*_t377*_t400;
  const double _t402 = _t105*_t116;
  const double _t403 = (0.1e1 / 0.6e1)*_t381;
  const double _t404 = _t119*_t69 + _t298*_t68;
  const double _t405 = _t132*(_t359*((0.1e1 / 0.6e1)*_hc1[0]*_t115*_t52*_t55*_t59*_t60*_t64*_t67 - _t112*_t403 - _t404) + _t382*_t402 - 0.5e1 / 0.96e2*_t387) + _t235*_t388 - _t235*_t390;
  const double _t406 = _hc7[1]*_t234;
  const double _t407 = (0.10e2 / 0.27e2)*_t182*_t186;
  const double _t408 = _t216*_t379;
  const double _t409 = _t349*_t381;
  const double _t410 = _t204*_t386;
  const double _t411 = _t194*_t227;
  const double _t412 = _t206*_t244*_t389;
  const double _t413 = _t132*(_t359*((0.1e1 / 0.12e2)*_hc1[0]*_t201*_t52*_t55*_t59*_t60*_t64*_t67 - _t199*_t384 - _t385) + _t383*_t409 - 0.5e1 / 0.192e3*_t410) + _t225*_t411 - _t225*_t412;
  const double _t414 = _t1*(_hc7[0]*(0.2e1*_hc5[1]*_hc8[1]*_t122*_t215*_t230*_t28*na*nb + 0.2e1*_hc5[1]*_hc8[1]*_t122*_t230*_t28*_t38*na - _t39*_t408 - _t397 - _t413) + _t231*_t364 + _t413) + _t232;
  const double _t415 = _t132*(_t359*((0.1e1 / 0.6e1)*_hc1[0]*_t201*_t52*_t55*_t59*_t60*_t64*_t67 - _t199*_t403 - _t404) + _t402*_t409 - 0.5e1 / 0.96e2*_t410) + _t235*_t411 - _t235*_t412;
  const double _t416 = _t222*_t328;
  const double _t418 = _hc7[1]*_t178;
  const double _t419 = _hc7[1]*_t219;
  const double _t421 = M_CBRT3*((_hc1[0]) * (_hc1[0]))*_t292*_t315*_t420*_t55/_t50;
  const double _t422 = (_t106 * _t106)*_t244*_t421;
  const double _t423 = (0.1e1 / 0.768e3)*_t422;
  const double _t424 = (0.5e1 / 0.768e3)*_t72 + 0.5e1 / 0.768e3;
  const double _t425 = _t131*_t421*_t67;
  const double _t426 = _t168*_t378/pow(_t11, 0.3e1 / 0.2e1);
  const double _t427 = _t315*_t392/_t11;
  const double _t428 = _t1*(_hc7[0]*(-_t399*_t426 + _t400*_t427 + _t423 + _t424*_t425) - _t423 - _t424*_t425);
  const double _t429 = (0.1e1 / 0.384e3)*_t422;
  const double _t430 = (0.5e1 / 0.384e3)*_t72 + 0.5e1 / 0.384e3;
  const double _t431 = _t39*_t396;
  const double _t432 = _t38*_t427;
  const double _t433 = _t1*(_hc7[0]*(_t425*_t430 - _t426*_t431 + _t429 + _t431*_t432) - _t231*_t406 - _t425*_t430 - _t429);
  const double _t434 = _t181*_t313*_t328/_t420;
  const double _t435 = (0.1e1 / 0.192e3)*_t422;
  const double _t436 = (0.5e1 / 0.192e3)*_t72 + 0.5e1 / 0.192e3;
  const double _t437 = _hc7[1]*_t237;
  const double _t438 = _t395*_t396;
  const double _t439 = _hc7[1]*_t1*_t231;
  const double _t440 = _t239*_t439;
  const double _t441 = _t241*_t439;
  const double _t442 = (0.25e2 / 0.324e3)*_t434;
  const double _t443 = (0.25e2 / 0.81e2)*_t1*_t434;

  const double zk = _t80;
  const double dF_dna = _t1*(_t143 + _t188) + _t80;
  const double dF_dnb = _t1*(_t213 + _t224) + _t80;
  const double dF_dgaa = _t233;
  const double dF_dgab = _t1*_t238;
  const double dF_dgbb = _t233;
  const double dF_dta = _t1*_t240;
  const double dF_dtb = _t1*_t242;
  const double d2F_dna2 = _t1*(_hc7[0]*(0.16e2*_t153*_t165*_t22*_t25*_t26*_t38*na*nb + 0.8e1*_t160*_t171*_t23*_t28*na*nb + 0.8e1*_t160*_t22*_t23*_t28*nb - _t166*_t261 + 0.8e1*_t171*_t23*_t28*_t38*nb - 0.16e2*_t175 + 0.4e1*_t22*_t23*_t28*na*nb*(-_t246 - _t247 - _t248 - _t249 - 0.4e1*_t250 + _t257) + _t244*_t245*_t51*_t54*_t75 - _t258*_t259 - _t265*(_hc2[1]*_t262 + _hc2[2]*(_t140 * _t140) + _hc3[1]*(_t251 + _t263) + _hc3[2]*(_t139 * _t139)) - 0.8e1*_t266*_t267 - _t268*_t269 - _t322 - _t324) + 0.2e1*_t178*_t329 + (_t185 * _t185)*_t328 + _t186*((0.640e3 / 0.81e2)*_t13*_t18*_t2*_t327*(na * na * na * POW_1_3(na)) - _t180*_t325*ta - _t326*_t43) + _t244*_t245*_t330 + _t322) + 0.2e1*_t133 + 0.2e1*_t136 + 0.2e1*_t141 + 0.2e1*_t179 + 0.2e1*_t187 + _t243;
  const double d2F_dna_dnb = _t1*(_hc7[0]*(0.8e1*_t153*_t165*_t22*_t25*_t26*_t38*na*nb + 0.8e1*_t153*_t216*_t22*_t25*_t26*_t38*na*nb + 0.4e1*_t160*_t171*_t23*_t28*na*nb + 0.4e1*_t160*_t22*_t23*_t28*na - _t163*_t218 - _t167*_t27 + 0.4e1*_t171*_t215*_t23*_t28*na*nb + 0.4e1*_t171*_t23*_t28*_t38*na + 0.4e1*_t171*_t23*_t28*_t38*nb - _t176 + 0.4e1*_t215*_t22*_t23*_t28*nb + 0.4e1*_t22*_t23*_t28*_t38 + 0.4e1*_t22*_t23*_t28*na*nb*(-0.2e1*_t250 - _t251 - 0.6e1*_t252 - 0.10e2*_t253 - 0.14e2*_t254 + 0.110e3*_t255*_t37 - 0.18e2*_t256 - 0.2e1*_t263) - _t258*_t332 - _t264*_t268 - _t264*_t336 - _t265*(_hc2[1]*_t273 + _hc2[2]*_t189*_t85 - _hc3[1]*_t273 + _hc3[2]*_t139*_t209) - 0.4e1*_t266*_t335 - 0.4e1*_t267*_t334 - _t324 - 0.8e1*_t331 - _t332*_t333 - _t363) + _t178*_t364 + _t186*((0.640e3 / 0.81e2)*_t13*_t18*_t180*_t2*_t221*_t327 - _t365*tb - _t366*ta) + _t219*_t329 + _t222*_t367 + _t363) + _t133 + _t136 + _t141 + _t188 + _t207 + _t208 + _t211 + _t224 + _t243;
  const double d2F_dnb2 = _t1*(_hc7[0]*(0.16e2*_t153*_t216*_t22*_t25*_t26*_t38*na*nb + 0.8e1*_t171*_t215*_t23*_t28*na*nb + 0.8e1*_t171*_t23*_t28*_t38*na + 0.8e1*_t215*_t22*_t23*_t28*na - _t217*_t260*_t27*na + 0.4e1*_t22*_t23*_t28*na*nb*(_t246 + _t247 + _t248 + _t249 + _t257 - 0.4e1*_t263) + _t244*_t368*_t51*_t54*_t75 - _t259*_t333 - _t265*(_hc2[1]*_t369 + _hc2[2]*(_t210 * _t210) + _hc3[1]*(_t263 + _t272) + _hc3[2]*(_t209 * _t209)) - _t269*_t336 - _t324 - 0.16e2*_t331 - 0.8e1*_t334*_t335 - _t376) + _t186*((0.640e3 / 0.81e2)*_t13*_t18*_t2*_t327*(nb * nb * nb * POW_1_3(nb)) - _t221*_t325*tb - _t326*_t49) + 0.2e1*_t219*_t364 + (_t222 * _t222)*_t328 + _t244*_t330*_t368 + _t376) + 0.2e1*_t207 + 0.2e1*_t208 + 0.2e1*_t211 + 0.2e1*_t220 + 0.2e1*_t223 + _t243;
  const double d2F_dna_dgaa = _t398;
  const double d2F_dna_dgab = _t1*(_hc7[0]*(0.4e1*_hc5[1]*_hc8[1]*_t122*_t160*_t230*_t28*na*nb + 0.4e1*_hc5[1]*_hc8[1]*_t122*_t230*_t28*_t38*nb - _t380*_t395 - _t401 - _t405) - _t178*_t406 + _t180*_t407 - _t234*_t367 + _t237*_t329 + _t405) + _t238;
  const double d2F_dna_dgbb = _t398;
  const double d2F_dnb_dgaa = _t414;
  const double d2F_dnb_dgab = _t1*(_hc7[0]*(0.4e1*_hc5[1]*_hc8[1]*_t122*_t215*_t230*_t28*na*nb + 0.4e1*_hc5[1]*_hc8[1]*_t122*_t230*_t28*_t38*na - _t395*_t408 - _t401 - _t415) - _t219*_t406 + _t221*_t407 - _t234*_t416 + _t237*_t364 + _t415) + _t238;
  const double d2F_dnb_dgbb = _t414;
  const double d2F_dna_dta = _t1*(_t186*(-_t14*_t183 - _t417) + _t239*_t367 + _t239*_t418) + _t240;
  const double d2F_dna_dtb = _t1*(-_t186*_t365*nb + _t241*_t367 + _t241*_t418) + _t242;
  const double d2F_dnb_dta = _t1*(-_t186*_t366*na + _t239*_t416 + _t239*_t419) + _t240;
  const double d2F_dnb_dtb = _t1*(_t186*(-_t15*_t183 - _t417) + _t241*_t416 + _t241*_t419) + _t242;
  const double d2F_dgaa2 = _t428;
  const double d2F_dgaa_dgab = _t433;
  const double d2F_dgaa_dgbb = _t428;
  const double d2F_dgab2 = _t1*(_hc7[0]*(_t425*_t436 - _t426*_t438 + _t432*_t438 + _t435) - 0.5e1 / 0.18e2*_t20*_t437 - _t425*_t436 + (0.25e2 / 0.1296e4)*_t434 - _t435);
  const double d2F_dgab_dgbb = _t433;
  const double d2F_dgbb2 = _t428;
  const double d2F_dgaa_dta = _t440;
  const double d2F_dgaa_dtb = _t441;
  const double d2F_dgab_dta = _t1*(_t239*_t437 - _t442*na);
  const double d2F_dgab_dtb = _t1*(_t241*_t437 - _t442*nb);
  const double d2F_dgbb_dta = _t440;
  const double d2F_dgbb_dtb = _t441;
  const double d2F_dta2 = _t443*(na * na);
  const double d2F_dta_dtb = _t443*na*nb;
  const double d2F_dtb2 = _t443*(nb * nb);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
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
  const double _t11 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t13 = sqrt(_t12);
  const double _t14 = na*ta;
  const double _t15 = nb*tb;
  const double _t16 = _t14 + _t15 - 0.1e1 / 0.4e1*gab;
  const double _t17 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t18 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t19 = _t17 + _t18;
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t22 = _t2*_t21;
  const double _t23 = _t20*_t22;
  const double _t24 = (0.5e1 / 0.9e1)*_t23;
  const double _t26 = (0.1e1 / (_t1 * _t1));
  const double _t27 = M_CBRT2;
  const double _t28 = (0.1e1 / ((0.2e1*_t27 - 0.2e1)));
  const double _t29 = 2.363*_t27 - 2.363;
  const double _t30 = _t28*_t29;
  const double _t32 = (_t8 * _t8);
  const double _t33 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t34 = (_t8 * _t8 * _t8 * _t8);
  const double _t35 = pow(_t1, -0.6e1);
  const double _t36 = pow(_t8, 0.6e1);
  const double _t37 = pow(_t1, -0.8e1);
  const double _t38 = pow(_t8, 0.8e1);
  const double _t39 = pow(_t1, -0.10e2);
  const double _t40 = pow(_t8, 0.10e2);
  const double _t41 = _t26*_t32 + _t33*_t34 + _t35*_t36 + _t37*_t38 + _t39*_t40 + 0.1e1;
  const double _t42 = 0.2e1*na;
  const double _t43 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t44 = _t9*(_t42 - _t43) <= 0;
  const double _t45 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t46 = (POW_1_3(na) * POW_1_3(na));
  const double _t47 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t48 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t49 = _t47*_t48;
  const double _t50 = 0.2e1*nb;
  const double _t51 = -_t50;
  const double _t52 = _t9*(-_t43 - _t51) <= 0;
  const double _t53 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t54 = (0.1e1 / 0.2e1)*my_piecewise3(_t44, _t45, _t46*_t49) + (0.1e1 / 0.2e1)*my_piecewise3(_t52, _t45, _t49*_t53);
  const double _t55 = (_t54 * _t54 * _t54);
  const double _t56 = (0.1e1 / (_t55));
  const double _t57 = (M_PI * M_PI);
  const double _t58 = M_LN2;
  const double _t59 = 0.1e1 - _t58;
  const double _t60 = (0.1e1 / (_t59));
  const double _t61 = _t57*_t60;
  const double _t62 = _t56*_t61;
  const double _t65 = (_t54 * _t54);
  const double _t66 = (0.1e1 / (_t65));
  const double _t69 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t70 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t71 = _t69*_t70;
  const double _t72 = (M_PI * M_PI * M_CBRTPI);
  const double _t73 = _t60*_t72;
  const double _t74 = _t71*_t73;
  const double _t81 = (0.1e1 / (_t57));
  const double _t82 = _t55*_t81;
  const double _t83 = _t59*_t82;
  const double _t87 = _t11*_t5;
  const double _t88 = (0.1e1 / 0.6e1)*_t87;
  const double _t90 = -_t9;
  const double _t91 = _t26*_t8;
  const double _t92 = _t90 + _t91;
  const double _t93 = -_t92;
  const double _t96 = -_t26*_t8;
  const double _t97 = _t9 + _t96;
  const double _t100 = _t47/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t101 = (0.2e1 / 0.3e1)*_t100;
  const double _t102 = _t101*_t53;
  const double _t103 = my_piecewise3(_t52, 0, -_t102);
  const double _t104 = (0.1e1 / (POW_1_3(na)));
  const double _t105 = _t101*_t46;
  const double _t106 = my_piecewise3(_t44, 0, (0.2e1 / 0.3e1)*_t104*_t47*_t48 - _t105);
  const double _t107 = (0.3e1 / 0.2e1)*_t103 + (0.3e1 / 0.2e1)*_t106;
  const double _t108 = -_t107;
  const double _t109 = (0.1e1 / (_t54 * _t54 * _t54 * _t54));
  const double _t110 = _t109*_t61;
  const double _t127 = _t103 + _t106;
  const double _t128 = -_t127;
  const double _t132 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t133 = (0.1e1 / 0.24e2)*_t132;
  const double _t136 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t150 = _t59*_t81;
  const double _t151 = _t150*_t65;
  const double _t156 = _t42 + _t51;
  const double _t157 = pow(_t8, 0.9e1);
  const double _t158 = 0.10e2*_t157*_t39;
  const double _t159 = pow(_t8, 0.7e1);
  const double _t160 = 0.8e1*_t159*_t37;
  const double _t161 = pow(_t8, 0.5e1);
  const double _t162 = 0.6e1*_t161*_t35;
  const double _t163 = (_t8 * _t8 * _t8);
  const double _t164 = 0.4e1*_t163*_t33;
  const double _t165 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t166 = 0.2e1*_t165;
  const double _t167 = pow(_t1, -0.5e1);
  const double _t168 = pow(_t1, -0.7e1);
  const double _t169 = pow(_t1, -0.9e1);
  const double _t170 = pow(_t1, -0.11e2);
  const double _t171 = _t166*_t32 + 0.4e1*_t167*_t34 + 0.6e1*_t168*_t36 + 0.8e1*_t169*_t38 + 0.10e2*_t170*_t40;
  const double _t172 = _t156*_t26 + _t158 + _t160 + _t162 + _t164 - _t171;
  const double _t176 = 0.4e1*_t26;
  const double _t177 = _t176*_t41;
  const double _t178 = na*nb;
  const double _t179 = _t177*_t178;
  const double _t182 = (0.4e1 / 0.3e1)*_t69;
  const double _t184 = 0.8e1*na;
  const double _t193 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t194 = (0.1e1 / (_t19 * _t19));
  const double _t195 = _t194*_t22;
  const double _t196 = (0.40e2 / 0.27e2)*_t195;
  const double _t197 = _t193*_t196;
  const double _t198 = -_t16*_t197 + (0.5e1 / 0.9e1)*_t2*_t20*_t21*ta;
  const double _t202 = _t9 + _t91;
  const double _t203 = -_t202;
  const double _t206 = _t90 + _t96;
  const double _t209 = my_piecewise3(_t44, 0, -_t105);
  const double _t210 = (0.1e1 / (POW_1_3(nb)));
  const double _t211 = my_piecewise3(_t52, 0, -_t102 + (0.2e1 / 0.3e1)*_t210*_t47*_t48);
  const double _t212 = (0.3e1 / 0.2e1)*_t209 + (0.3e1 / 0.2e1)*_t211;
  const double _t213 = -_t212;
  const double _t220 = _t209 + _t211;
  const double _t221 = -_t220;
  const double _t231 = -_t156;
  const double _t232 = -_t158 - _t160 - _t162 - _t164 - _t171 + _t231*_t26;
  const double _t238 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t239 = _t196*_t238;
  const double _t240 = -_t16*_t239 + (0.5e1 / 0.9e1)*_t2*_t20*_t21*tb;
  const double _t249 = (0.1e1 / (_t13));
  const double _t253 = (0.5e1 / 0.36e2)*_t23;
  const double _t257 = _t24*na;
  const double _t259 = _t24*nb;
  const double _t261 = (0.1e1 / 0.3e1)*_t87;
  const double _t263 = _t5*_t69;
  const double _t264 = (0.2e1 / 0.9e1)*_t263;
  const double _t266 = 0.2e1*_t26;
  const double _t267 = -_t266;
  const double _t268 = _t166*_t8;
  const double _t269 = _t267 + _t268;
  const double _t280 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t281 = (0.10e2 / 0.9e1)*_t280;
  const double _t282 = _t47*_t53;
  const double _t283 = _t281*_t282;
  const double _t284 = my_piecewise3(_t52, 0, _t283);
  const double _t285 = (0.1e1 / (na * POW_1_3(na)));
  const double _t286 = (0.2e1 / 0.9e1)*_t49;
  const double _t287 = _t100*_t104;
  const double _t288 = my_piecewise3(_t44, 0, (0.10e2 / 0.9e1)*_t280*_t46*_t47 - _t285*_t286 - 0.8e1 / 0.9e1*_t287);
  const double _t289 = (0.3e1 / 0.2e1)*_t284 + (0.3e1 / 0.2e1)*_t288;
  const double _t290 = -_t289;
  const double _t297 = _t156*_t165 - _t266;
  const double _t302 = pow(_t54, -0.5e1);
  const double _t303 = _t302*_t61;
  const double _t305 = -0.2e1*_t103 - 0.2e1*_t106;
  const double _t306 = _t108*_t305;
  const double _t320 = _t284 + _t288;
  const double _t321 = -_t320;
  const double _t344 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t345 = _t344/(M_CBRTPI * M_CBRTPI);
  const double _t346 = _t280*_t345;
  const double _t347 = (0.1e1 / 0.36e2)*_t346;
  const double _t349 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t352 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t360 = (0.1e1 / 0.12e2)*_t132;
  const double _t375 = _t107*_t127;
  const double _t386 = 0.16e2*_t41;
  const double _t388 = _t156*_t165;
  const double _t389 = 0.200e3*_t157*_t170;
  const double _t390 = 0.128e3*_t159*_t169;
  const double _t391 = 0.72e2*_t161*_t168;
  const double _t392 = 0.32e2*_t163*_t167;
  const double _t393 = _t32*_t33;
  const double _t394 = _t34*_t35;
  const double _t395 = _t36*_t37;
  const double _t396 = pow(_t1, -0.12e2);
  const double _t397 = _t38*_t39;
  const double _t398 = _t266 + 0.18e2*_t393 + 0.50e2*_t394 + 0.98e2*_t395 + 0.110e3*_t396*_t40 + 0.162e3*_t397;
  const double _t399 = -_t389 - _t390 - _t391 - _t392 + _t398;
  const double _t400 = -0.4e1*_t388 + _t399;
  const double _t404 = 0.8e1*nb;
  const double _t405 = _t26*_t404;
  const double _t406 = _t405*_t41;
  const double _t407 = (_t93 * _t93);
  const double _t408 = _t165*_t231;
  const double _t409 = _t266 + _t408;
  const double _t410 = (_t92 * _t92);
  const double _t413 = _t184*_t26;
  const double _t414 = _t413*nb;
  const double _t415 = _t172*_t414;
  const double _t416 = _t41*_t413;
  const double _t423 = (0.28e2 / 0.9e1)*_t136;
  const double _t428 = _t165*_t386;
  const double _t433 = (0.80e2 / 0.27e2)*_t195;
  const double _t434 = _t193*ta;
  const double _t435 = _t16*_t195;
  const double _t436 = (0.200e3 / 0.81e2)*_t435;
  const double _t437 = (na * na * na * POW_1_3(na));
  const double _t438 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t439 = (0.640e3 / 0.81e2)*_t16*_t2*_t21*_t437*_t438 - _t433*_t434 - _t436*_t46;
  const double _t441 = (_t198 * _t198);
  const double _t447 = -_t59*_t82;
  const double _t449 = _t266 + 0.6e1*_t393 + 0.10e2*_t394 + 0.14e2*_t395 - 0.110e3*_t396*_t40 + 0.18e2*_t397;
  const double _t450 = -0.2e1*_t388 - 0.2e1*_t408 - _t449;
  const double _t452 = _t184*nb;
  const double _t453 = _t177*na;
  const double _t454 = _t176*na*nb;
  const double _t465 = _t46*_t47;
  const double _t466 = _t281*_t465;
  const double _t467 = my_piecewise3(_t44, 0, -0.4e1 / 0.9e1*_t287 + _t466);
  const double _t468 = _t100*_t210;
  const double _t469 = my_piecewise3(_t52, 0, _t283 - 0.4e1 / 0.9e1*_t468);
  const double _t470 = (0.3e1 / 0.2e1)*_t467 + (0.3e1 / 0.2e1)*_t469;
  const double _t471 = -_t470;
  const double _t473 = _t110*_t213;
  const double _t482 = -0.2e1*_t209 - 0.2e1*_t211;
  const double _t503 = _t467 + _t469;
  const double _t504 = -_t503;
  const double _t545 = (0.640e3 / 0.81e2)*_t16*_t193*_t2*_t21*_t238*_t438 - _t197*tb - _t239*ta;
  const double _t549 = _t266 + _t268;
  const double _t554 = my_piecewise3(_t44, 0, _t466);
  const double _t555 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t556 = my_piecewise3(_t52, 0, (0.10e2 / 0.9e1)*_t280*_t47*_t53 - _t286*_t555 - 0.8e1 / 0.9e1*_t468);
  const double _t557 = (0.3e1 / 0.2e1)*_t554 + (0.3e1 / 0.2e1)*_t556;
  const double _t558 = -_t557;
  const double _t560 = 0.2e1*_t473;
  const double _t561 = _t266 + _t388;
  const double _t570 = _t554 + _t556;
  const double _t571 = -_t570;
  const double _t596 = _t389 + _t390 + _t391 + _t392 + _t398;
  const double _t597 = -0.4e1*_t408 + _t596;
  const double _t598 = 0.16e2*nb;
  const double _t600 = (_t202 * _t202);
  const double _t601 = _t267 + _t408;
  const double _t602 = (_t203 * _t203);
  const double _t606 = _t232*_t414;
  const double _t610 = _t238*_t433;
  const double _t611 = (nb * nb * nb * POW_1_3(nb));
  const double _t612 = (0.640e3 / 0.81e2)*_t16*_t2*_t21*_t438*_t611 - _t436*_t53 - _t610*tb;
  const double _t614 = (_t240 * _t240);
  const double _t619 = _t42*nb;
  const double _t650 = (0.2e1 / 0.3e1)*_t69;
  const double _t656 = 0.4e1*nb;
  const double _t657 = _t41*na;
  const double _t691 = _t193*_t195;
  const double _t724 = _t195*_t238;
  const double _t726 = -0.5e1 / 0.9e1*_t2*_t20*_t21;
  const double _t727 = -_t17*_t196 - _t726;
  const double _t733 = _t239*na;
  const double _t736 = -_t18*_t196 - _t726;
  const double _t741 = (0.1e1 / (_t54));
  const double _t742 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t743 = M_CBRT3;
  const double _t753 = pow(_t12, -0.3e1 / 0.2e1);
  const double _t757 = (0.1e1 / (_t12));
  const double _t772 = (0.1e1 / (_t742));
  const double _t773 = _t194*_t344*_t772;
  const double _t774 = (0.25e2 / 0.1296e4)*_t773;
  const double _t786 = (0.25e2 / 0.324e3)*_t773;
  const double _t790 = _t786*nb;
  const double _t792 = (na * na);
  const double _t793 = (0.25e2 / 0.81e2)*_t773;
  const double _t794 = _t792*_t793;
  const double _t797 = (nb * nb);
  const double _t798 = _t793*_t797;
  const double _t801 = _t11*_t6;
  const double _t802 = _t82*(0.3e1*_t58 - 0.3e1);
  const double _t803 = 0.48e2*nb;
  const double _t805 = _t157*_t396;
  const double _t806 = 0.3300e4*_t805;
  const double _t807 = _t159*_t39;
  const double _t808 = 0.2448e4*_t807;
  const double _t809 = _t161*_t37;
  const double _t810 = 0.1092e4*_t809;
  const double _t811 = _t163*_t35;
  const double _t812 = 0.360e3*_t811;
  const double _t813 = _t167*_t32;
  const double _t814 = _t168*_t34;
  const double _t815 = 0.1320e4*_t40/pow(_t1, 0.13e2);
  const double _t816 = _t169*_t36;
  const double _t817 = _t170*_t38;
  const double _t818 = 0.12e2*_t165 + 0.168e3*_t813 + 0.660e3*_t814 + _t815 + 0.1680e4*_t816 + 0.3420e4*_t817;
  const double _t819 = 0.24e2*na;
  const double _t820 = _t819*nb;
  const double _t822 = _t803*na;
  const double _t824 = _t26*nb;
  const double _t825 = 0.12e2*_t824;
  const double _t826 = _t41*_t825;
  const double _t827 = 0.24e2*_t824;
  const double _t830 = 0.6e1*_t165;
  const double _t831 = 0.6e1*na;
  const double _t832 = _t831 - 0.6e1*nb;
  const double _t833 = -_t33*_t832;
  const double _t834 = _t830 + _t833;
  const double _t835 = -_t33*_t832;
  const double _t836 = 0.4e1*na;
  const double _t837 = -_t656 + _t836;
  const double _t838 = -_t165*_t837;
  const double _t839 = -_t837;
  const double _t840 = _t165*_t839;
  const double _t842 = _t184 - 0.8e1*nb;
  const double _t843 = -_t165*_t842 + _t399;
  const double _t844 = _t825*na;
  const double _t845 = _t826*na;
  const double _t851 = _t172*na;
  const double _t852 = 0.72e2*na*nb;
  const double _t853 = _t33*_t41;
  const double _t855 = (0.14e2 / 0.27e2)*_t136*_t5;
  const double _t858 = -_t830;
  const double _t859 = 0.6e1*_t33;
  const double _t860 = _t8*_t859;
  const double _t867 = (0.4e1 / 0.9e1)*_t263;
  const double _t876 = (0.80e2 / 0.27e2)*_t132;
  const double _t877 = _t282*_t876;
  const double _t878 = -_t877;
  const double _t879 = my_piecewise3(_t52, 0, _t878);
  const double _t880 = (na * na * POW_1_3(na));
  const double _t881 = (0.8e1 / 0.27e2)*_t49;
  const double _t882 = _t100*_t285;
  const double _t883 = _t280*_t47;
  const double _t884 = _t104*_t883;
  const double _t885 = _t465*_t876;
  const double _t886 = -_t885;
  const double _t887 = my_piecewise3(_t44, 0, (0.4e1 / 0.9e1)*_t882 + (0.20e2 / 0.9e1)*_t884 + _t886 + _t881/_t880);
  const double _t888 = (0.3e1 / 0.2e1)*_t879 + (0.3e1 / 0.2e1)*_t887;
  const double _t891 = _t303*_t306;
  const double _t893 = _t108*_t110;
  const double _t897 = (0.1e1 / 0.27e2)*_t263;
  const double _t902 = (0.1e1 / 0.6e1)*_t97;
  const double _t914 = (0.1e1 / 0.6e1)*_t132;
  const double _t933 = (0.1e1 / 0.8e1)*_t132;
  const double _t934 = (0.7e1 / 0.12e2)*_t12;
  const double _t936 = _t12*_t74;
  const double _t937 = _t66*_t936;
  const double _t953 = _t56*_t936;
  const double _t954 = _t128*_t953;
  const double _t959 = _t108*_t109;
  const double _t960 = _t132*_t345;
  const double _t961 = (0.1e1 / 0.216e3)*_t346;
  const double _t962 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t963 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t983 = _t195*_t46;
  const double _t984 = (0.400e3 / 0.243e3)*_t435;
  const double _t985 = (0.5120e4 / 0.81e2)*_t16*_t22/(_t19 * _t19 * _t19 * _t19);
  const double _t990 = (0.160e3 / 0.27e2)*_t195;
  const double _t991 = (0.400e3 / 0.81e2)*_t435;
  const double _t993 = 0.144e3*_t807;
  const double _t994 = 0.84e2*_t809;
  const double _t995 = 0.40e2*_t811;
  const double _t996 = 0.1100e4*_t805;
  const double _t997 = 0.4e1*_t165;
  const double _t998 = 0.24e2*_t813 + 0.60e2*_t814 - _t815 + 0.112e3*_t816 + 0.180e3*_t817 + _t997;
  const double _t1001 = _t166 + _t833;
  const double _t1002 = _t8*_t997;
  const double _t1006 = _t414*(_t165*_t839 - _t449 - _t838);
  const double _t1007 = _t416*nb;
  const double _t1031 = my_piecewise3(_t52, 0, (0.20e2 / 0.27e2)*_t210*_t280*_t47 - _t877);
  const double _t1032 = my_piecewise3(_t44, 0, (0.4e1 / 0.27e2)*_t882 + (0.40e2 / 0.27e2)*_t884 + _t886);
  const double _t1033 = (0.3e1 / 0.2e1)*_t1031 + (0.3e1 / 0.2e1)*_t1032;
  const double _t1034 = 0.2e1*_t471;
  const double _t1035 = _t303*_t482;
  const double _t1037 = 0.2e1*_t108;
  const double _t1040 = -0.5e1 / 0.2e1*_t209 - 0.5e1 / 0.2e1*_t211;
  const double _t1059 = (0.7e1 / 0.36e2)*_t12;
  const double _t1063 = (0.7e1 / 0.18e2)*_t12;
  const double _t1071 = _t12*_t56;
  const double _t1074 = _t109*_t213;
  const double _t1081 = (0.1e1 / 0.2e1)*_t209 + (0.1e1 / 0.2e1)*_t211;
  const double _t1084 = 0.2e1*_t470;
  const double _t1086 = _t107*_t220;
  const double _t1089 = 0.2e1*_t151;
  const double _t1091 = _t598*na;
  const double _t1093 = (0.200e3 / 0.81e2)*_t983;
  const double _t1094 = _t22*_t438;
  const double _t1095 = (0.640e3 / 0.81e2)*_t1094;
  const double _t1096 = _t1095*_t437;
  const double _t1097 = (0.1280e4 / 0.81e2)*_t1094*_t238;
  const double _t1098 = (0.3200e4 / 0.243e3)*_t1094*_t16;
  const double _t1103 = _t193*tb;
  const double _t1104 = _t195*(-0.40e2 / 0.27e2*_t14 - 0.40e2 / 0.27e2*_t15 + (0.10e2 / 0.27e2)*gab);
  const double _t1106 = _t198*_t240;
  const double _t1113 = _t165*_t842 + _t596;
  const double _t1119 = my_piecewise3(_t44, 0, (0.20e2 / 0.27e2)*_t104*_t280*_t47 - _t885);
  const double _t1120 = _t100*_t555;
  const double _t1121 = _t210*_t883;
  const double _t1122 = my_piecewise3(_t52, 0, (0.4e1 / 0.27e2)*_t1120 + (0.40e2 / 0.27e2)*_t1121 + _t878);
  const double _t1123 = (0.3e1 / 0.2e1)*_t1119 + (0.3e1 / 0.2e1)*_t1122;
  const double _t1124 = -0.2e1*_t554 - 0.2e1*_t556;
  const double _t1145 = _t195*_t53;
  const double _t1146 = (0.200e3 / 0.81e2)*_t1145;
  const double _t1147 = _t1095*_t611;
  const double _t1153 = 0.12e2*na;
  const double _t1154 = _t26*_t819;
  const double _t1155 = _t833 + _t858;
  const double _t1156 = _t232*na;
  const double _t1159 = my_piecewise3(_t44, 0, _t886);
  const double _t1160 = (nb * nb * POW_1_3(nb));
  const double _t1161 = my_piecewise3(_t52, 0, (0.4e1 / 0.9e1)*_t1120 + (0.20e2 / 0.9e1)*_t1121 + _t878 + _t881/_t1160);
  const double _t1162 = (0.3e1 / 0.2e1)*_t1159 + (0.3e1 / 0.2e1)*_t1161;
  const double _t1178 = _t212*_t220;
  const double _t1184 = _t656*_t851;
  const double _t1213 = _t178*_t428;
  const double _t1219 = (0.20e2 / 0.27e2)*_t691;
  const double _t1220 = (0.5e1 / 0.18e2)*_t23;
  const double _t1235 = (0.160e3 / 0.81e2)*_t1094;
  const double _t1241 = _t232*_t619;
  const double _t1242 = _t172*_t619;
  const double _t1260 = _t1156*_t656;
  const double _t1271 = (0.10e2 / 0.27e2)*_t691;
  const double _t1272 = (0.10e2 / 0.27e2)*_t724;
  const double _t1286 = (0.20e2 / 0.27e2)*_t724;
  const double _t1292 = (0.10e2 / 0.9e1)*_t23;
  const double _t1293 = _t1292*na;
  const double _t1295 = (0.440e3 / 0.81e2)*_t195;
  const double _t1296 = -0.10e2 / 0.9e1*_t2*_t20*_t21;
  const double _t1300 = _t193*_t433;
  const double _t1301 = _t1292*nb;
  const double _t1302 = _t1300*nb;
  const double _t1305 = _t197*nb;
  const double _t1307 = _t610*na;
  const double _t1311 = (0.1e1 / 0.512e3)*_t103 + (0.1e1 / 0.512e3)*_t106;
  const double _t1322 = (0.1e1 / (_t59 * _t59));
  const double _t1323 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1332 = _t657*nb;
  const double _t1337 = _t167*_t249;
  const double _t1345 = (0.1e1 / 0.256e3)*_t103 + (0.1e1 / 0.256e3)*_t106;
  const double _t1356 = _t41*_t619;
  const double _t1362 = _t344*_t438*_t772;
  const double _t1366 = (0.1e1 / 0.128e3)*_t103 + (0.1e1 / 0.128e3)*_t106;
  const double _t1381 = (0.1e1 / 0.512e3)*_t209 + (0.1e1 / 0.512e3)*_t211;
  const double _t1395 = (0.1e1 / 0.256e3)*_t209 + (0.1e1 / 0.256e3)*_t211;
  const double _t1404 = (0.1e1 / 0.128e3)*_t209 + (0.1e1 / 0.128e3)*_t211;
  const double _t1416 = _t786*na;
  const double _t1425 = _t178*_t793;
  double _hc0[10];
  f_pw(p, _t7, _t10, _hc0);
  double _hc1[10];
  mbeta(p, _t7, 0, _hc1);
  double _hc2[4];
  opz_pow_n_4_3(p, _t10, _hc2);
  double _hc3[4];
  opz_pow_n_4_3(p, -_t10, _hc3);
  double _hc4[4];
  gga_s_total(p, _t11*_t13, _hc4);
  double _hc5[10];
  scan_H0(p, _t7, _hc4[0], _hc5);
  double _hc6[4];
  scan_eclda0(p, _t7, _hc6);
  double _hc7[4];
  scan_f_alpha(p, _t16*_t24, _hc7);
  double _hc8[4];
  gga_s_total(p, 0, _hc8);
  const double _t25 = _hc5[0] + _hc6[0];
  const double _t31 = -_t30*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t63 = xc_expm1(-_hc0[0]*_t62);
  const double _t64 = (0.1e1 / 0.12e2)*_hc1[0];
  const double _t67 = (0.1e1 / (_t63));
  const double _t68 = _t66*_t67;
  const double _t75 = _t68*_t74;
  const double _t76 = _t12*_t75;
  const double _t77 = _t64*_t76;
  const double _t78 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t77));
  const double _t79 = _t63*_t78;
  const double _t80 = xc_log1p(-_t79);
  const double _t84 = _hc0[0] + _t80*_t83;
  const double _t85 = 0.4e1*_t25*_t26*_t31*_t41*na*nb - _t84;
  const double _t86 = _hc7[0]*_t85 + _t84;
  const double _t89 = -_hc0[4]*_t88;
  const double _t94 = _hc0[1]*_t93;
  const double _t95 = _t89 + _t94;
  const double _t98 = _hc0[1]*_t97;
  const double _t99 = _t89 + _t98;
  const double _t111 = _hc0[0]*_t110;
  const double _t112 = _t108*_t111;
  const double _t113 = -_t112 - _t56*_t57*_t60*_t99;
  const double _t114 = _t63 + 0.1e1;
  const double _t115 = _t114*_t78;
  const double _t116 = _t113*_t115;
  const double _t117 = _t77 + 0.1e1;
  const double _t118 = (0.1e1 / (_t117));
  const double _t119 = _t78 + 0.1e1;
  const double _t120 = _t113*_t66;
  const double _t121 = _t64*_t74;
  const double _t122 = (0.1e1 / (_t63 * _t63));
  const double _t123 = _t114*_t122;
  const double _t124 = _t121*_t123;
  const double _t125 = _t120*_t124;
  const double _t126 = _t12*_t125;
  const double _t129 = _hc1[4]*_t27;
  const double _t130 = _t129*_t61;
  const double _t131 = _t130*_t68;
  const double _t134 = _t131*_t133;
  const double _t135 = (0.7e1 / 0.36e2)*_t68;
  const double _t137 = _hc1[0]*_t70*_t73;
  const double _t138 = _t136*_t137;
  const double _t139 = _t135*_t138;
  const double _t140 = _t12*_t134 + _t12*_t139;
  const double _t141 = -0.1e1 / 0.12e2*_hc1[0]*_t12*_t128*_t56*_t60*_t67*_t69*_t70*_t72 + _t140;
  const double _t142 = _t126 + _t141;
  const double _t143 = -_t142;
  const double _t144 = _t116 - 0.1e1 / 0.4e1*_t118*_t119*_t143*_t63;
  const double _t145 = -_t144;
  const double _t146 = 0.1e1 - _t79;
  const double _t147 = (0.1e1 / (_t146));
  const double _t148 = _t147*_t83;
  const double _t149 = _t145*_t148;
  const double _t152 = _t151*_t80;
  const double _t153 = _t107*_t152;
  const double _t154 = _t149 + _t153;
  const double _t155 = _t154 + _t95;
  const double _t173 = _hc2[1]*_t97 + _hc3[1]*_t92;
  const double _t174 = _t25*_t30;
  const double _t175 = _t173*_t174;
  const double _t180 = _hc8[1]*_t13;
  const double _t181 = _hc5[1]*_t180;
  const double _t183 = -_hc5[4]*_t88 - _hc6[1]*_t88 - _t181*_t182;
  const double _t185 = _t25*_t31;
  const double _t186 = _t165*_t185;
  const double _t187 = _t186*_t41;
  const double _t188 = _t184*_t187;
  const double _t189 = -0.4e1*_t183*_t26*_t31*_t41*na*nb + _t188*nb;
  const double _t190 = -0.4e1*_t172*_t25*_t26*_t31*na*nb + _t175*_t179 + _t189 - 0.4e1*_t25*_t26*_t31*_t41*nb;
  const double _t191 = -_t155 - _t190;
  const double _t192 = _hc7[0]*_t191;
  const double _t199 = _hc7[1]*_t85;
  const double _t200 = _t198*_t199;
  const double _t201 = _t192 + _t200;
  const double _t204 = _hc0[1]*_t203;
  const double _t205 = _t204 + _t89;
  const double _t207 = _hc0[1]*_t206;
  const double _t208 = _t207 + _t89;
  const double _t214 = _t111*_t213;
  const double _t215 = -_t208*_t56*_t57*_t60 - _t214;
  const double _t216 = _t115*_t215;
  const double _t217 = _t215*_t66;
  const double _t218 = _t124*_t217;
  const double _t219 = _t12*_t218;
  const double _t222 = -0.1e1 / 0.12e2*_hc1[0]*_t12*_t221*_t56*_t60*_t67*_t69*_t70*_t72 + _t140;
  const double _t223 = _t219 + _t222;
  const double _t224 = -_t223;
  const double _t225 = -0.1e1 / 0.4e1*_t118*_t119*_t224*_t63 + _t216;
  const double _t226 = -_t225;
  const double _t227 = _t148*_t226;
  const double _t228 = _t152*_t212;
  const double _t229 = _t227 + _t228;
  const double _t230 = _t205 + _t229;
  const double _t233 = _hc2[1]*_t206 + _hc3[1]*_t202;
  const double _t234 = _t174*_t233;
  const double _t235 = _t179*_t234 + _t189 - 0.4e1*_t232*_t25*_t26*_t31*na*nb - 0.4e1*_t25*_t26*_t31*_t41*na;
  const double _t236 = -_t230 - _t235;
  const double _t237 = _hc7[0]*_t236;
  const double _t241 = _t199*_t240;
  const double _t242 = _t237 + _t241;
  const double _t243 = _t147*_t54;
  const double _t244 = _hc1[0]*_t119;
  const double _t245 = _t118*_t3*_t71;
  const double _t246 = _t244*_t245;
  const double _t247 = _t243*_t246;
  const double _t248 = (0.1e1 / 0.48e2)*_t247;
  const double _t250 = 0.2e1*_hc5[1]*_hc8[1]*_t136*_t249*_t31*_t41*na*nb - _t248;
  const double _t251 = _hc7[0]*_t250 + _t248;
  const double _t252 = _t1*_t251;
  const double _t254 = (0.1e1 / 0.24e2)*_t247;
  const double _t255 = 0.4e1*_hc5[1]*_hc8[1]*_t136*_t249*_t31*_t41*na*nb - _t254;
  const double _t256 = _hc7[0]*_t255 - _t199*_t253 + _t254;
  const double _t258 = _t199*_t257;
  const double _t260 = _t199*_t259;
  const double _t262 = -_hc0[4]*_t261;
  const double _t265 = _hc0[4]*_t264;
  const double _t270 = _hc0[1]*_t269;
  const double _t271 = (0.1e1 / 0.6e1)*_hc0[5];
  const double _t272 = -_t271*_t87;
  const double _t273 = _hc0[2]*_t93 + _t272;
  const double _t274 = _t273*_t93;
  const double _t275 = -_hc0[7]*_t88;
  const double _t276 = _hc0[5]*_t93 + _t275;
  const double _t277 = -_t276*_t88;
  const double _t278 = -_t112 - _t62*_t95;
  const double _t279 = (_t278 * _t278);
  const double _t291 = _t111*_t290;
  const double _t292 = _t110*_t99;
  const double _t293 = _t108*_t292;
  const double _t294 = _hc0[7]*_t87;
  const double _t295 = -0.1e1 / 0.36e2*_t294;
  const double _t296 = _t271*_t97 + _t295;
  const double _t298 = _hc0[1]*_t297;
  const double _t299 = _hc0[2]*_t97 + _t272;
  const double _t300 = _t299*_t97;
  const double _t301 = _t265 + _t298 + _t300;
  const double _t304 = _hc0[0]*_t303;
  const double _t307 = _t304*_t306;
  const double _t308 = -_t291 - 0.2e1*_t293 - _t307 + _t56*_t57*_t60*(_t11*_t2*_t296*_t4 - _t301);
  const double _t309 = (_t142 * _t142);
  const double _t310 = (0.1e1 / (_t117 * _t117));
  const double _t311 = _t119*_t63;
  const double _t312 = (0.1e1 / 0.4e1)*_t311;
  const double _t313 = _t310*_t312;
  const double _t314 = _t124*_t66;
  const double _t315 = _t12*_t314;
  const double _t316 = -_t141 - _t278*_t315;
  const double _t317 = (_t316 * _t316);
  const double _t318 = _t310*_t311;
  const double _t319 = (0.1e1 / 0.16e2)*_t318;
  const double _t322 = _t56*_t67;
  const double _t323 = _t321*_t322;
  const double _t324 = _t121*_t323;
  const double _t325 = _t279*_t314;
  const double _t326 = _t308*_t314;
  const double _t327 = _t279*_t66;
  const double _t328 = (0.1e1 / 0.6e1)*_hc1[0];
  const double _t329 = _t328*_t74;
  const double _t330 = (_t114 * _t114);
  const double _t331 = (0.1e1 / (_t63 * _t63 * _t63));
  const double _t332 = _t330*_t331;
  const double _t333 = _t329*_t332;
  const double _t334 = _t327*_t333;
  const double _t335 = _t12*_t121;
  const double _t336 = _t128*_t67;
  const double _t337 = _t109*_t336;
  const double _t338 = _t108*_t337;
  const double _t339 = _t113*_t56;
  const double _t340 = _t123*_t329;
  const double _t341 = _t128*_t340;
  const double _t342 = _t339*_t341;
  const double _t343 = _t12*_t342;
  const double _t348 = _hc1[4]*_t264 + _hc1[7]*_t347;
  const double _t350 = _t130*_t349;
  const double _t351 = _t135*_t350;
  const double _t353 = _t137*_t68;
  const double _t354 = _t352*_t353;
  const double _t355 = (0.35e2 / 0.54e2)*_t354;
  const double _t356 = _t12*_t351 + _t12*_t355 + (0.1e1 / 0.12e2)*_t348*_t76;
  const double _t357 = _t336*_t56;
  const double _t358 = _t138*_t357;
  const double _t359 = (0.7e1 / 0.18e2)*_t358;
  const double _t361 = _t129*_t62;
  const double _t362 = _t336*_t361;
  const double _t363 = _t360*_t362;
  const double _t364 = _t120*_t123;
  const double _t365 = _t130*_t360;
  const double _t366 = _t364*_t365;
  const double _t367 = _t12*_t138;
  const double _t368 = (0.7e1 / 0.18e2)*_t367;
  const double _t369 = -_t12*_t359 - _t12*_t363 + _t12*_t366 + _t364*_t368;
  const double _t370 = _t12*_t324 - _t12*_t325 - _t12*_t326 + _t12*_t334 + _t335*_t338 - _t343 + _t356 + _t369;
  const double _t371 = -0.1e1 / 0.2e1*_t113*_t114*_t118*_t119*_t143 + _t115*_t279 + _t115*_t308 - 0.1e1 / 0.4e1*_t118*_t119*_t370*_t63 + _t309*_t313 + _t317*_t319;
  const double _t372 = -_t371;
  const double _t373 = _t148*_t372;
  const double _t374 = _t152*_t289;
  const double _t376 = _t150*_t80;
  const double _t377 = _t376*_t54;
  const double _t378 = _t375*_t377;
  const double _t379 = _t147*_t151;
  const double _t380 = _t145*_t379;
  const double _t381 = _t107*_t380;
  const double _t382 = 0.2e1*_t381;
  const double _t383 = _t265 + _t270 + _t274 + _t277 + _t373 + _t374 + _t378 + _t382;
  const double _t384 = (0.1e1 / (_t146 * _t146));
  const double _t385 = (_t145 * _t145);
  const double _t387 = _t186*_t386;
  const double _t401 = _t172*_t186;
  const double _t402 = 0.16e2*_t401;
  const double _t403 = _t402*na;
  const double _t411 = _hc2[1]*_t297 + _hc2[2]*_t407 + _hc3[1]*_t409 + _hc3[2]*_t410;
  const double _t412 = _t174*_t411;
  const double _t417 = _t183*_t30;
  const double _t418 = _t173*_t417;
  const double _t419 = _t416*_t418;
  const double _t420 = _t180*_t182;
  const double _t421 = -_hc5[5]*_t420 - _hc5[7]*_t88;
  const double _t422 = -_hc5[2]*_t420 - _hc5[5]*_t88;
  const double _t424 = _hc5[4]*_t264 + _hc6[1]*_t264 + _hc6[2]*_t347 + _t181*_t423 - _t420*_t422;
  const double _t425 = -_t421*_t88 + _t424;
  const double _t426 = _t183*_t31;
  const double _t427 = _t426*na;
  const double _t429 = _t427*_t428;
  const double _t430 = -0.24e2*_t25*_t31*_t33*_t41*na*nb - 0.4e1*_t26*_t31*_t41*_t425*na*nb + _t429*nb;
  const double _t431 = 0.16e2*_t165*_t173*_t25*_t28*_t29*_t41*na*nb + 0.8e1*_t172*_t183*_t26*_t31*na*nb + 0.8e1*_t172*_t25*_t26*_t31*nb - _t175*_t406 - _t175*_t415 - _t179*_t412 + 0.8e1*_t183*_t26*_t31*_t41*nb + 0.4e1*_t25*_t26*_t31*_t400*na*nb - _t383 + _t384*_t385*_t55*_t59*_t81 - _t387*nb - _t403*nb - _t419*nb - _t430;
  const double _t432 = _hc7[0]*_t431;
  const double _t440 = _t199*_t439;
  const double _t442 = _hc7[2]*_t85;
  const double _t443 = _t441*_t442;
  const double _t444 = _hc7[1]*_t198;
  const double _t445 = _t191*_t444;
  const double _t446 = _t384*_t385;
  const double _t448 = _t432 + _t440 + _t443 + 0.2e1*_t445 + _t446*_t447;
  const double _t451 = _t186*_t232;
  const double _t455 = _t175*_t232;
  const double _t456 = _t172*_t234;
  const double _t457 = _hc2[2]*_t97;
  const double _t458 = _hc3[2]*_t92;
  const double _t459 = _hc2[1]*_t268 - _hc3[1]*_t268 + _t202*_t458 + _t206*_t457;
  const double _t460 = _t174*_t459;
  const double _t461 = _t233*_t417;
  const double _t462 = _hc0[1]*_t268;
  const double _t463 = _hc0[2]*_t203 + _t272;
  const double _t464 = _t463*_t93;
  const double _t472 = _t111*_t471;
  const double _t474 = _t473*_t99;
  const double _t475 = _t110*_t208;
  const double _t476 = _t108*_t475;
  const double _t477 = _t206*_t271 + _t295;
  const double _t478 = -_t11*_t2*_t4*_t477 + _t265;
  const double _t479 = _hc0[2]*_t206 + _t272;
  const double _t480 = _t479*_t97;
  const double _t481 = _t462 + _t480;
  const double _t483 = _t304*_t482;
  const double _t484 = _t108*_t483;
  const double _t485 = -_t472 - _t474 - _t476 - _t484 + _t56*_t57*_t60*(-_t478 - _t481);
  const double _t486 = _t118*_t143;
  const double _t487 = _t114*_t119;
  const double _t488 = _t486*_t487;
  const double _t489 = (0.1e1 / 0.4e1)*_t215;
  const double _t490 = _t118*_t224;
  const double _t491 = _t487*_t490;
  const double _t492 = (0.1e1 / 0.4e1)*_t113;
  const double _t493 = _t143*_t319;
  const double _t494 = _t143*_t313;
  const double _t495 = _t221*_t322;
  const double _t496 = _t138*_t495;
  const double _t497 = (0.7e1 / 0.36e2)*_t496;
  const double _t498 = (0.7e1 / 0.36e2)*_t358;
  const double _t499 = _t361*_t67;
  const double _t500 = _t221*_t499;
  const double _t501 = _t133*_t500;
  const double _t502 = _t133*_t362;
  const double _t505 = _t322*_t504;
  const double _t506 = _t121*_t505;
  const double _t507 = _t314*_t485;
  const double _t508 = _t213*_t337;
  const double _t509 = _t130*_t364;
  const double _t510 = _t133*_t509;
  const double _t511 = _t123*_t217;
  const double _t512 = _t130*_t511;
  const double _t513 = _t133*_t512;
  const double _t514 = (0.7e1 / 0.36e2)*_t367;
  const double _t515 = _t121*_t221;
  const double _t516 = _t12*_t515;
  const double _t517 = _t123*_t339;
  const double _t518 = _t215*_t56;
  const double _t519 = _t124*_t518;
  const double _t520 = _t128*_t519;
  const double _t521 = _t120*_t215;
  const double _t522 = _t333*_t521;
  const double _t523 = -_t12*_t497 - _t12*_t498 - _t12*_t501 - _t12*_t502 + _t12*_t506 - _t12*_t507 + _t12*_t510 + _t12*_t513 - _t12*_t520 + _t12*_t522 - _t126*_t215 + _t335*_t508 + _t356 + _t364*_t514 + _t511*_t514 - _t516*_t517;
  const double _t524 = _t118*_t312;
  const double _t525 = -_t115*_t485 - _t116*_t215 + _t223*_t494 - _t224*_t493 + _t488*_t489 + _t491*_t492 + _t523*_t524;
  const double _t526 = _t148*_t525;
  const double _t527 = _t152*_t470;
  const double _t528 = _t145*_t212;
  const double _t529 = _t379*_t528;
  const double _t530 = _t226*_t379;
  const double _t531 = _t107*_t530;
  const double _t532 = _t384*_t83;
  const double _t533 = _t145*_t225;
  const double _t534 = _t532*_t533;
  const double _t535 = _t220*_t377;
  const double _t536 = _t107*_t535;
  const double _t537 = _hc0[5]*_t203 + _t275;
  const double _t538 = _t265 - _t537*_t88;
  const double _t539 = _t462 + _t464 + _t526 + _t527 + _t529 + _t531 + _t534 + _t536 + _t538;
  const double _t540 = 0.8e1*_t165*_t173*_t25*_t28*_t29*_t41*na*nb + 0.8e1*_t165*_t233*_t25*_t28*_t29*_t41*na*nb + 0.4e1*_t172*_t183*_t26*_t31*na*nb + 0.4e1*_t172*_t25*_t26*_t31*na - _t175*_t453 - _t177*_t234*nb - _t179*_t418 - _t179*_t460 - _t179*_t461 + 0.4e1*_t183*_t232*_t26*_t31*na*nb + 0.4e1*_t183*_t26*_t31*_t41*na + 0.4e1*_t183*_t26*_t31*_t41*nb - _t187*_t404 - _t188 + 0.4e1*_t232*_t25*_t26*_t31*nb + 0.4e1*_t25*_t26*_t31*_t41 + 0.4e1*_t25*_t26*_t31*_t450*na*nb - _t401*_t452 - _t430 - _t451*_t452 - _t454*_t455 - _t454*_t456 - _t539;
  const double _t541 = _hc7[0]*_t540;
  const double _t542 = _t236*_t444;
  const double _t543 = _hc7[1]*_t240;
  const double _t544 = _t191*_t543;
  const double _t546 = _t199*_t545;
  const double _t547 = _t198*_t442;
  const double _t548 = _t240*_t547;
  const double _t550 = _hc0[1]*_t549;
  const double _t551 = _t203*_t463;
  const double _t552 = -_t205*_t62 - _t214;
  const double _t553 = (_t552 * _t552);
  const double _t559 = _t111*_t558;
  const double _t562 = _hc0[1]*_t561;
  const double _t563 = _t206*_t479;
  const double _t564 = _t562 + _t563;
  const double _t565 = _t213*_t483;
  const double _t566 = -_t208*_t560 - _t559 + _t56*_t57*_t60*(-_t478 - _t564) - _t565;
  const double _t567 = (_t223 * _t223);
  const double _t568 = -_t222 - _t315*_t552;
  const double _t569 = (_t568 * _t568);
  const double _t572 = _t322*_t571;
  const double _t573 = _t121*_t572;
  const double _t574 = _t314*_t553;
  const double _t575 = _t314*_t566;
  const double _t576 = _t553*_t66;
  const double _t577 = _t333*_t576;
  const double _t578 = _t109*_t213*_t67;
  const double _t579 = _t515*_t578;
  const double _t580 = _t221*_t340;
  const double _t581 = _t518*_t580;
  const double _t582 = (0.7e1 / 0.18e2)*_t496;
  const double _t583 = _t360*_t500;
  const double _t584 = _t365*_t511;
  const double _t585 = -_t12*_t582 - _t12*_t583 + _t12*_t584 + _t368*_t511;
  const double _t586 = _t12*_t573 - _t12*_t574 - _t12*_t575 + _t12*_t577 + _t12*_t579 - _t12*_t581 + _t356 + _t585;
  const double _t587 = -0.1e1 / 0.2e1*_t114*_t118*_t119*_t215*_t224 + _t115*_t553 + _t115*_t566 - 0.1e1 / 0.4e1*_t118*_t119*_t586*_t63 + _t313*_t567 + _t319*_t569;
  const double _t588 = -_t587;
  const double _t589 = _t148*_t588;
  const double _t590 = _t152*_t557;
  const double _t591 = _t212*_t535;
  const double _t592 = 0.2e1*_t530;
  const double _t593 = _t212*_t592;
  const double _t594 = _t538 + _t550 + _t551 + _t589 + _t590 + _t591 + _t593;
  const double _t595 = (_t226 * _t226);
  const double _t599 = _t451*_t598;
  const double _t603 = _hc2[1]*_t561 + _hc2[2]*_t602 + _hc3[1]*_t601 + _hc3[2]*_t600;
  const double _t604 = _t174*_t603;
  const double _t605 = _t177*_t604;
  const double _t607 = _t416*_t461;
  const double _t608 = 0.16e2*_t165*_t233*_t25*_t28*_t29*_t41*na*nb - _t178*_t605 + 0.8e1*_t183*_t232*_t26*_t31*na*nb + 0.8e1*_t183*_t26*_t31*_t41*na + 0.8e1*_t232*_t25*_t26*_t31*na - _t234*_t416 - _t234*_t606 + 0.4e1*_t25*_t26*_t31*_t597*na*nb + _t384*_t55*_t59*_t595*_t81 - _t387*na - _t430 - _t594 - _t599*na - _t607*nb;
  const double _t609 = _hc7[0]*_t608;
  const double _t613 = _t199*_t612;
  const double _t615 = _t442*_t614;
  const double _t616 = 0.2e1*_t543;
  const double _t617 = _t384*_t595;
  const double _t618 = _t236*_t616 + _t447*_t617 + _t609 + _t613 + _t615;
  const double _t620 = _t173*_t30;
  const double _t621 = _hc8[1]*_t249;
  const double _t622 = _hc5[1]*_t621;
  const double _t623 = _t136*_t622;
  const double _t624 = _t41*_t623;
  const double _t625 = _t620*_t624;
  const double _t626 = _t118*_t487;
  const double _t627 = _hc1[0]*_t75;
  const double _t628 = _t626*_t627;
  const double _t629 = _t113*_t628;
  const double _t630 = (0.1e1 / 0.48e2)*_t629;
  const double _t631 = _t134 + _t139;
  const double _t632 = -0.1e1 / 0.12e2*_hc1[0]*_t128*_t56*_t60*_t67*_t69*_t70*_t72 + _t125 + _t631;
  const double _t633 = -_t632;
  const double _t634 = (0.5e1 / 0.192e3)*_t143;
  const double _t635 = _t310*_t66;
  const double _t636 = _t244*_t74;
  const double _t637 = _t635*_t636;
  const double _t638 = _t524*_t633 + _t630 - _t634*_t637;
  const double _t639 = _t148*_t638;
  const double _t640 = _t147*_t246;
  const double _t641 = _t107*_t640;
  const double _t642 = _t246*_t54;
  const double _t643 = _t145*_t384;
  const double _t644 = _t642*_t643;
  const double _t645 = _t639 + (0.1e1 / 0.48e2)*_t641 - 0.1e1 / 0.48e2*_t644;
  const double _t646 = ((_hc8[1]) * (_hc8[1]));
  const double _t647 = _hc5[2]*_t646;
  const double _t648 = _t132*_t647;
  const double _t649 = (0.2e1 / 0.3e1)*_t648;
  const double _t651 = _t5*_t621;
  const double _t652 = _hc5[5]*_t651;
  const double _t653 = _t280*_t652;
  const double _t654 = -_t622*_t650 - _t649 - 0.1e1 / 0.12e2*_t653;
  const double _t655 = _t352*_t622;
  const double _t658 = _t31*_t657;
  const double _t659 = _t656*_t658;
  const double _t660 = -0.4e1*_t26*_t31*_t41*_t654*na*nb + _t655*_t659;
  const double _t661 = 0.2e1*_hc5[1]*_hc8[1]*_t136*_t172*_t249*_t31*na*nb + 0.2e1*_hc5[1]*_hc8[1]*_t136*_t249*_t31*_t41*nb - _t619*_t625 - _t645 - _t660;
  const double _t662 = _hc7[0]*_t661;
  const double _t663 = _t250*_t444;
  const double _t664 = _t645 + _t662 + _t663;
  const double _t665 = _t1*_t664 + _t251;
  const double _t666 = _t620*_t656;
  const double _t667 = _t623*_t657;
  const double _t668 = (0.1e1 / 0.24e2)*_t629;
  const double _t669 = _t120*_t340;
  const double _t670 = _t131*_t132;
  const double _t671 = (0.1e1 / 0.12e2)*_t670;
  const double _t672 = _t138*_t68;
  const double _t673 = (0.7e1 / 0.18e2)*_t672;
  const double _t674 = _t671 + _t673;
  const double _t675 = -0.1e1 / 0.6e1*_hc1[0]*_t128*_t56*_t60*_t67*_t69*_t70*_t72 + _t669 + _t674;
  const double _t676 = -_t675;
  const double _t677 = (0.5e1 / 0.96e2)*_t637;
  const double _t678 = -_t143*_t677 + _t524*_t676 + _t668;
  const double _t679 = _t148*_t678;
  const double _t680 = (0.1e1 / 0.24e2)*_t641 - 0.1e1 / 0.24e2*_t644;
  const double _t681 = _t679 + _t680;
  const double _t682 = (0.4e1 / 0.3e1)*_t648;
  const double _t683 = -_t182*_t622 - 0.1e1 / 0.6e1*_t653 - _t682;
  const double _t684 = _t31*_t41;
  const double _t685 = _t655*_t684;
  const double _t686 = -0.4e1*_t26*_t31*_t41*_t683*na*nb + _t452*_t685;
  const double _t687 = 0.4e1*_hc5[1]*_hc8[1]*_t136*_t172*_t249*_t31*na*nb + 0.4e1*_hc5[1]*_hc8[1]*_t136*_t249*_t31*_t41*nb - _t666*_t667 - _t681 - _t686;
  const double _t688 = _hc7[0]*_t687;
  const double _t689 = _t255*_t444;
  const double _t690 = _hc7[1]*_t253;
  const double _t692 = (0.10e2 / 0.27e2)*_t199;
  const double _t693 = -_t191*_t690 - _t253*_t547 + _t681 + _t688 + _t689 + _t691*_t692;
  const double _t694 = _t233*_t30;
  const double _t695 = _t624*_t694;
  const double _t696 = _t215*_t628;
  const double _t697 = -0.1e1 / 0.12e2*_hc1[0]*_t221*_t56*_t60*_t67*_t69*_t70*_t72 + _t218 + _t631;
  const double _t698 = -_t697;
  const double _t699 = (0.5e1 / 0.192e3)*_t637;
  const double _t700 = -_t224*_t699 + _t524*_t698 + (0.1e1 / 0.48e2)*_t696;
  const double _t701 = _t148*_t700;
  const double _t702 = _t212*_t640;
  const double _t703 = _t384*_t642;
  const double _t704 = (0.1e1 / 0.48e2)*_t226;
  const double _t705 = _t701 + (0.1e1 / 0.48e2)*_t702 - _t703*_t704;
  const double _t706 = 0.2e1*_hc5[1]*_hc8[1]*_t136*_t232*_t249*_t31*na*nb + 0.2e1*_hc5[1]*_hc8[1]*_t136*_t249*_t31*_t41*na - _t619*_t695 - _t660 - _t705;
  const double _t707 = _hc7[0]*_t706;
  const double _t708 = _t250*_t543;
  const double _t709 = _t705 + _t707 + _t708;
  const double _t710 = _t1*_t709 + _t251;
  const double _t711 = _t656*_t667;
  const double _t712 = _t217*_t340;
  const double _t713 = -0.1e1 / 0.6e1*_hc1[0]*_t221*_t56*_t60*_t67*_t69*_t70*_t72 + _t674 + _t712;
  const double _t714 = -_t713;
  const double _t715 = -_t224*_t677 + _t524*_t714 + (0.1e1 / 0.24e2)*_t696;
  const double _t716 = _t148*_t715;
  const double _t717 = (0.1e1 / 0.24e2)*_t703;
  const double _t718 = -_t226*_t717 + (0.1e1 / 0.24e2)*_t702;
  const double _t719 = _t716 + _t718;
  const double _t720 = 0.4e1*_hc5[1]*_hc8[1]*_t136*_t232*_t249*_t31*na*nb + 0.4e1*_hc5[1]*_hc8[1]*_t136*_t249*_t31*_t41*na - _t686 - _t694*_t711 - _t719;
  const double _t721 = _hc7[0]*_t720;
  const double _t722 = _t255*_t543;
  const double _t723 = _t240*_t442;
  const double _t725 = -_t236*_t690 - _t253*_t723 + _t692*_t724 + _t719 + _t721 + _t722;
  const double _t728 = _t199*_t727;
  const double _t729 = _hc7[1]*_t191;
  const double _t730 = _t257*_t547 + _t257*_t729 + _t728;
  const double _t731 = _t199*nb;
  const double _t732 = -_t197*_t731 + _t259*_t547 + _t259*_t729;
  const double _t734 = _hc7[1]*_t236;
  const double _t735 = -_t199*_t733 + _t257*_t723 + _t257*_t734;
  const double _t737 = _t199*_t736;
  const double _t738 = _t259*_t723 + _t259*_t734 + _t737;
  const double _t739 = (_t119 * _t119);
  const double _t740 = _t384*_t739;
  const double _t744 = ((_hc1[0]) * (_hc1[0]));
  const double _t745 = _t349*_t743*_t744;
  const double _t746 = _t310*_t60*_t742*_t745;
  const double _t747 = _t741*_t746;
  const double _t748 = _t740*_t747;
  const double _t749 = (0.1e1 / 0.768e3)*_t748;
  const double _t750 = (0.5e1 / 0.768e3)*_t78 + 0.5e1 / 0.768e3;
  const double _t751 = _t67*_t747;
  const double _t752 = _t147*_t751;
  const double _t754 = _hc5[1]*_hc8[1]*_t753;
  const double _t755 = _t136*_t754;
  const double _t756 = _t658*_t755;
  const double _t758 = _t349*_t647;
  const double _t759 = _t757*_t758;
  const double _t760 = _t658*_t759;
  const double _t761 = _t749 + _t750*_t752 - _t756*nb + _t760*nb;
  const double _t762 = _hc7[0]*_t761 - _t749 - _t750*_t752;
  const double _t763 = _t1*_t762;
  const double _t764 = (0.1e1 / 0.384e3)*_t748;
  const double _t765 = (0.5e1 / 0.384e3)*_t78 + 0.5e1 / 0.384e3;
  const double _t766 = _t684*nb;
  const double _t767 = _t755*_t766;
  const double _t768 = _t759*_t766;
  const double _t769 = -_t42*_t767 + _t42*_t768 + _t752*_t765 + _t764;
  const double _t770 = _hc7[0]*_t769 - _t250*_t690 - _t752*_t765 - _t764;
  const double _t771 = _t1*_t770;
  const double _t775 = (0.1e1 / 0.192e3)*_t748;
  const double _t776 = (0.5e1 / 0.192e3)*_t78 + 0.5e1 / 0.192e3;
  const double _t777 = _hc7[1]*_t23;
  const double _t778 = (0.5e1 / 0.18e2)*_t777;
  const double _t779 = -_t656*_t756 + _t656*_t760 + _t752*_t776 + _t775;
  const double _t780 = _hc7[0]*_t779 - _t255*_t778 + _t442*_t774 - _t752*_t776 - _t775;
  const double _t781 = _hc7[1]*_t250;
  const double _t782 = _t257*_t781;
  const double _t783 = _t1*_t782;
  const double _t784 = _t259*_t781;
  const double _t785 = _t1*_t784;
  const double _t787 = _t442*na;
  const double _t788 = _hc7[1]*_t255;
  const double _t789 = _t257*_t788 - _t786*_t787;
  const double _t791 = _t259*_t788 - _t442*_t790;
  const double _t795 = _t442*_t794;
  const double _t796 = _t787*_t793*nb;
  const double _t799 = _t442*_t798;
  const double _t800 = (0.2e1 / 0.3e1)*_hc0[4]*_t263;
  const double _t804 = _t165*_t41*_t426;
  const double _t821 = _t186*_t400;
  const double _t823 = _t165*_t172*_t426;
  const double _t828 = _t172*_t175;
  const double _t829 = _t418*_t827;
  const double _t841 = _t174*_t179;
  const double _t846 = _t180*_t69;
  const double _t847 = (0.2e1 / 0.9e1)*_hc5[5];
  const double _t848 = _t30*(_t424 + _t87*((0.1e1 / 0.36e2)*_hc5[7]*_t87 + _t846*_t847));
  const double _t849 = _t173*_t848;
  const double _t850 = _t411*_t417;
  const double _t854 = _t175*_t853;
  const double _t856 = _hc0[4]*_t855;
  const double _t857 = -_t856;
  const double _t861 = _hc0[5]*_t264;
  const double _t862 = -_hc0[8]*_t88;
  const double _t863 = _hc0[6]*_t93 + _t862;
  const double _t864 = -_hc0[6]*_t88;
  const double _t865 = _hc0[7]*_t264;
  const double _t866 = -_hc0[9]*_t88;
  const double _t868 = (_t278 * _t278 * _t278);
  const double _t869 = _hc0[4]*_t867;
  const double _t870 = -0.1e1 / 0.18e2*_t294;
  const double _t871 = _hc0[5]*_t97;
  const double _t872 = -0.2e1*_t291 - 0.4e1*_t293 - 0.2e1*_t307 + _t56*_t57*_t60*(_t11*_t2*_t4*(_t870 + (0.1e1 / 0.3e1)*_t871) - 0.2e1*_t298 - 0.2e1*_t300 - _t869);
  const double _t873 = (0.1e1 / (_t117 * _t117 * _t117));
  const double _t874 = _t310*_t487;
  const double _t875 = _t113*_t874;
  const double _t889 = _t108*_t304;
  const double _t890 = _t304*_t305;
  const double _t892 = -_t296*_t87 + _t301;
  const double _t894 = _hc0[0]*_t61/pow(_t54, 0.6e1);
  const double _t895 = _t306*_t894;
  const double _t896 = -0.2e1 / 0.27e2*_hc0[7]*_t11*_t2*_t4;
  const double _t898 = _hc0[7]*_t897;
  const double _t899 = -0.1e1 / 0.216e3*_hc0[9]*_t11*_t2*_t4;
  const double _t900 = (0.1e1 / 0.36e2)*_hc0[8];
  const double _t901 = _hc0[6]*_t97;
  const double _t903 = -0.1e1 / 0.36e2*_hc0[8]*_t11*_t2*_t4;
  const double _t904 = _t111*_t888 - 0.3e1*_t290*_t292 - 0.2e1*_t290*_t890 + _t56*_t57*_t60*(-_hc0[1]*_t834 + _t11*_t2*_t4*(_t271*_t297 + _t87*(-_t899 - _t900*_t97) + _t898 + _t902*(_t862 + _t901)) + _t2*_t4*_t69*(-0.4e1 / 0.9e1*_t871 - _t896) - 0.2e1*_t297*_t299 - _t857 - _t97*(_hc0[2]*_t297 + _t861 + _t87*(-0.1e1 / 0.6e1*_t901 - _t903) + _t97*(_hc0[3]*_t97 + _t864))) - _t889*(-0.2e1*_t284 - 0.2e1*_t288) - 0.3e1*_t891*_t99 - 0.3e1*_t892*_t893 - _t895*(-0.5e1 / 0.2e1*_t103 - 0.5e1 / 0.2e1*_t106);
  const double _t905 = _t12*_t669;
  const double _t906 = _t12*_t671 + _t12*_t673;
  const double _t907 = -_t12*_t328*_t357*_t74 + _t905 + _t906;
  const double _t908 = _t312*_t873;
  const double _t909 = _t309*_t908;
  const double _t910 = _t311*_t873;
  const double _t911 = (0.1e1 / 0.16e2)*_t317;
  const double _t912 = _t910*_t911;
  const double _t913 = (0.7e1 / 0.9e1)*_t358;
  const double _t915 = _t362*_t914;
  const double _t916 = _t323*_t329;
  const double _t917 = _t327*_t340;
  const double _t918 = _t340*_t66;
  const double _t919 = _t308*_t918;
  const double _t920 = (0.1e1 / 0.3e1)*_t137*_t69;
  const double _t921 = _t332*_t920;
  const double _t922 = _t327*_t921;
  const double _t923 = _t329*_t338;
  const double _t924 = _t509*_t914;
  const double _t925 = (0.7e1 / 0.9e1)*_t367;
  const double _t926 = _t128*_t517*_t920;
  const double _t927 = (0.1e1 / 0.6e1)*_t348;
  const double _t928 = (0.7e1 / 0.18e2)*_t131*_t349;
  const double _t929 = (0.35e2 / 0.27e2)*_t354;
  const double _t930 = _t12*_t928 + _t12*_t929 + _t76*_t927;
  const double _t931 = _t12*_t499;
  const double _t932 = _t321*_t931;
  const double _t935 = _t138*_t323;
  const double _t938 = (_t114 * _t114 * _t114)/(_t63 * _t63 * _t63 * _t63);
  const double _t939 = (0.1e1 / 0.2e1)*_hc1[0]*_t937*_t938;
  const double _t940 = _t327*_t332;
  const double _t941 = _t12*_t130;
  const double _t942 = (0.1e1 / 0.4e1)*_t132*_t941;
  const double _t943 = _t123*_t492;
  const double _t944 = _t348*_t937;
  const double _t945 = _t12*_t129;
  const double _t946 = _t336*_t945;
  const double _t947 = _t893*_t946;
  const double _t948 = (0.7e1 / 0.6e1)*_t367;
  const double _t949 = _t138*_t934;
  const double _t950 = _t350*_t364;
  const double _t951 = _t12*_t137*_t352;
  const double _t952 = _t364*_t951;
  const double _t955 = (0.1e1 / 0.4e1)*_hc1[0];
  const double _t956 = _t123*_t955;
  const double _t957 = _hc1[0]*_t953;
  const double _t958 = _hc1[0]*_t936;
  const double _t964 = (0.35e2 / 0.36e2)*_t12*_t131*_t962 + (0.455e3 / 0.162e3)*_t12*_t353*_t963 - 0.1e1 / 0.12e2*_t12*_t60*_t66*_t67*_t69*_t70*_t72*(-_hc1[4]*_t855 - 0.2e1 / 0.27e2*_hc1[7]*_t960 + _t11*_t2*_t4*(-_hc1[7]*_t897 - _hc1[9]*_t961)) + _t136*_t348*_t68*_t70*_t73*_t934;
  const double _t965 = _t145*_t532;
  const double _t966 = _t375*_t376;
  const double _t967 = _t107*_t377;
  const double _t968 = (0.1e1 / 0.2e1)*_t311;
  const double _t969 = (0.1e1 / (_t146 * _t146 * _t146));
  const double _t970 = _t83*_t969;
  const double _t971 = _t385*_t970;
  const double _t972 = _t151*_t446;
  const double _t973 = _t144*_t532;
  const double _t974 = _t127*_t377;
  const double _t975 = _t107*_t379;
  const double _t976 = _t150*_t243;
  const double _t977 = _t375*_t976;
  const double _t978 = _hc0[1]*(-_t858 - _t860) - 0.3e1*_t107*_t972 + 0.3e1*_t145*_t977 + _t148*((0.3e1 / 0.4e1)*_t113*_t114*_t118*_t119*_t370 + (0.3e1 / 0.4e1)*_t114*_t118*_t119*_t143*_t279 + (0.3e1 / 0.4e1)*_t114*_t118*_t119*_t143*_t308 - _t115*_t868 - _t115*_t904 - _t116*_t308 - _t116*_t872 + (0.1e1 / 0.4e1)*_t118*_t119*_t63*((0.1e1 / 0.6e1)*_hc1[0]*_t108*_t109*_t12*_t321*_t60*_t67*_t69*_t70*_t72 + (0.1e1 / 0.12e2)*_hc1[0]*_t108*_t12*_t128*_t302*_t305*_t60*_t67*_t69*_t70*_t72 + (0.1e1 / 0.12e2)*_hc1[0]*_t109*_t12*_t128*_t290*_t60*_t67*_t69*_t70*_t72 + (0.7e1 / 0.6e1)*_hc1[0]*_t113*_t114*_t12*_t122*_t128*_t136*_t56*_t60*_t70*_t72 + (0.1e1 / 0.6e1)*_hc1[0]*_t113*_t12*_t308*_t330*_t331*_t60*_t66*_t69*_t70*_t72 + (0.1e1 / 0.6e1)*_hc1[0]*_t113*_t12*_t330*_t331*_t60*_t66*_t69*_t70*_t72*_t872 + (0.7e1 / 0.12e2)*_hc1[0]*_t114*_t12*_t122*_t136*_t279*_t60*_t66*_t70*_t72 + (0.7e1 / 0.12e2)*_hc1[0]*_t114*_t12*_t122*_t136*_t308*_t60*_t66*_t70*_t72 + (0.1e1 / 0.2e1)*_hc1[0]*_t12*_t128*_t279*_t330*_t331*_t56*_t60*_t69*_t70*_t72 + (0.35e2 / 0.18e2)*_hc1[0]*_t12*_t128*_t352*_t56*_t60*_t67*_t70*_t72 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t279*_t330*_t331*_t60*_t66*_t69*_t70*_t72*(-0.2e1*_t112 + _t56*_t57*_t60*(-_t262 - 0.2e1*_t98)) + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t330*_t331*_t60*_t66*_t69*_t70*_t72*_t868 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t56*_t60*_t67*_t69*_t70*_t72*(-_t879 - _t887) + (0.1e1 / 0.4e1)*_hc1[4]*_t113*_t114*_t12*_t122*_t128*_t132*_t27*_t56*_t57*_t60 + (0.1e1 / 0.8e1)*_hc1[4]*_t114*_t12*_t122*_t132*_t27*_t279*_t57*_t60*_t66 + (0.1e1 / 0.8e1)*_hc1[4]*_t114*_t12*_t122*_t132*_t27*_t308*_t57*_t60*_t66 + (0.7e1 / 0.12e2)*_hc1[4]*_t12*_t128*_t27*_t349*_t56*_t57*_t60*_t67 + (0.1e1 / 0.4e1)*_t12*_t128*_t348*_t56*_t60*_t67*_t69*_t70*_t72 - _t126*_t308 - _t126*_t872 - _t128*_t943*_t958*_t959 - _t279*_t954*_t956 - _t308*_t954*_t956 - _t315*_t868 - _t315*_t904 - _t321*_t943*_t957 - _t338*_t949 - _t868*_t939 - _t932*_t933 - _t933*_t947 - _t934*_t935 - _t934*_t950 - _t940*_t942 - _t940*_t948 - _t943*_t944 - 0.35e2 / 0.18e2*_t952 - _t964) + (0.1e1 / 0.2e1)*_t119*_t142*_t310*_t370*_t63 - 0.1e1 / 0.4e1*_t119*_t143*_t310*_t370*_t63 + (0.1e1 / 0.64e2)*_t119*(_t316 * _t316 * _t316)*_t63*_t873 - _t142*_t912 - 0.3e1 / 0.4e1*_t309*_t875 - 0.3e1 / 0.16e2*_t317*_t875 - _t370*_t493 - _t493*(-_t12*_t913 - _t12*_t915 + _t12*_t916 - _t12*_t917 - _t12*_t919 + _t12*_t922 + _t12*_t923 + _t12*_t924 - _t12*_t926 + _t364*_t925 + _t930) - _t907*_t909 - _t907*_t912) + _t152*_t888 + 0.2e1*_t269*_t273 + _t276*_t867 + 0.3e1*_t289*_t380 + 0.2e1*_t289*_t974 + _t320*_t967 + _t371*_t965 + 0.2e1*_t372*_t973 + 0.3e1*_t372*_t975 + _t857 - _t88*(_hc0[5]*_t269 + _t863*_t93 + _t865 - _t88*(_hc0[8]*_t93 + _t866)) + _t93*(_hc0[2]*_t269 + _t861 - _t863*_t88 + _t93*(_hc0[3]*_t93 + _t864)) + _t966*((0.1e1 / 0.2e1)*_t103 + (0.1e1 / 0.2e1)*_t106) - _t971*(0.2e1*_t116 - _t486*_t968);
  const double _t979 = _t180*_t423;
  const double _t980 = -_hc5[6]*_t420 - _hc5[8]*_t88;
  const double _t981 = (0.4e1 / 0.3e1)*_hc5[3];
  const double _t982 = _t165*_t31*_t41*_t425*_t820 + 0.96e2*_t167*_t185*_t657*nb - 0.72e2*_t183*_t31*_t33*_t41*na*nb - 0.4e1*_t26*_t31*_t41*na*nb*(-_hc5[4]*_t855 - _hc6[1]*_t855 - 0.1e1 / 0.9e1*_hc6[2]*_t960 - 0.1e1 / 0.36e2*_hc6[3]*_t33/M_PI + (0.56e2 / 0.9e1)*_hc8[1]*_t13*_t136*_t422 - 0.280e3 / 0.27e2*_t181*_t352 + (0.4e1 / 0.9e1)*_t2*_t4*_t421*_t69 - _t420*(_hc5[2]*_t979 + _hc5[5]*_t264 - _t420*(-_hc5[6]*_t88 - _t846*_t981) - _t88*_t980) - _t88*(_hc5[5]*_t979 + _hc5[7]*_t264 - _t420*_t980 - _t88*(-_hc5[8]*_t420 - _hc5[9]*_t88)));
  const double _t986 = _hc7[3]*_t85;
  const double _t987 = _hc7[1]*_t439;
  const double _t988 = -_t154 - _t190 - _t99;
  const double _t989 = _hc7[2]*_t441;
  const double _t992 = 0.32e2*_t804;
  const double _t999 = 0.8e1*_t174*_t26*_t41;
  const double _t1000 = _t165*_t232*_t427;
  const double _t1003 = _hc3[2]*_t202;
  const double _t1004 = _hc2[2]*_t206;
  const double _t1005 = _t233*_t848;
  const double _t1008 = _t234*_t853;
  const double _t1009 = _hc0[3]*_t203 + _t864;
  const double _t1010 = _hc0[6]*_t203 + _t862;
  const double _t1011 = -_t1010*_t88;
  const double _t1012 = _hc0[2]*_t268 + _t861;
  const double _t1013 = _t865 - _t88*(_hc0[8]*_t203 + _t866);
  const double _t1014 = _hc0[1]*_t1002;
  const double _t1015 = _hc0[5]*_t206;
  const double _t1016 = -_t11*_t2*_t4*((0.1e1 / 0.3e1)*_t1015 + _t870) + _t869;
  const double _t1017 = -0.2e1*_t472 - 0.2e1*_t474 - 0.2e1*_t476 - 0.2e1*_t484 + _t56*_t57*_t60*(-_t1014 - _t1016 - 0.2e1*_t480);
  const double _t1018 = _t215*_t874;
  const double _t1019 = (0.1e1 / 0.4e1)*_t491;
  const double _t1020 = (0.1e1 / 0.2e1)*_t113;
  const double _t1021 = (0.1e1 / 0.2e1)*_t485;
  const double _t1022 = (0.1e1 / 0.16e2)*_t910;
  const double _t1023 = _t1022*_t224;
  const double _t1024 = _t12*_t712;
  const double _t1025 = _t1024 - _t12*_t329*_t495 + _t906;
  const double _t1026 = (0.1e1 / 0.64e2)*_t910;
  const double _t1027 = (0.1e1 / 0.8e1)*_t224;
  const double _t1028 = _t1027*_t143;
  const double _t1029 = _t143*_t223;
  const double _t1030 = _t1029*_t874;
  const double _t1036 = _t1035*_t99;
  const double _t1038 = _t265 - _t477*_t87;
  const double _t1039 = _t1038 + _t481;
  const double _t1041 = -0.1e1 / 0.27e2*_hc0[7]*_t11*_t2*_t4;
  const double _t1042 = _hc0[6]*_t206;
  const double _t1043 = _t1042 + _t862;
  const double _t1044 = _t87*(-_t206*_t900 - _t899) + _t898;
  const double _t1045 = _hc0[3]*_t206 + _t864;
  const double _t1046 = _t87*(-0.1e1 / 0.6e1*_t1042 - _t903);
  const double _t1047 = _t1033*_t111 - _t1034*_t292 - _t1036*_t1037 - 0.2e1*_t1039*_t893 - _t1040*_t895 - _t208*_t891 - _t290*_t475 - _t290*_t483 - _t471*_t890 - _t473*_t892 + _t56*_t57*_t60*(-_hc0[1]*_t1001 + _t11*_t2*_t4*((0.1e1 / 0.3e1)*_hc0[5]*_t165*_t8 + _t1043*_t902 + _t1044) + _t2*_t4*_t69*(-0.2e1 / 0.9e1*_t1015 - _t1041) + _t2*_t4*_t69*(-_t1041 - 0.2e1 / 0.9e1*_t871) - _t268*_t299 - _t297*_t479 - _t857 - _t97*(_t1012 + _t1045*_t97 + _t1046)) - _t889*(-0.2e1*_t467 - 0.2e1*_t469);
  const double _t1048 = _t224*_t319;
  const double _t1049 = _t223*_t313;
  const double _t1050 = _t523*_t626;
  const double _t1051 = _t329*_t505;
  const double _t1052 = _t485*_t918;
  const double _t1053 = _t329*_t508;
  const double _t1054 = _t339*_t580;
  const double _t1055 = _t1054*_t12;
  const double _t1056 = _t341*_t518;
  const double _t1057 = _t521*_t921;
  const double _t1058 = _t142*_t313;
  const double _t1060 = _t927*_t936;
  const double _t1061 = _t12*_t365;
  const double _t1062 = (0.1e1 / 0.12e2)*_t348*_t936;
  const double _t1064 = _t350*_t511;
  const double _t1065 = _t511*_t951;
  const double _t1066 = (0.1e1 / 0.2e1)*_t215;
  const double _t1067 = _t938*_t958;
  const double _t1068 = -0.2e1*_t214 + _t56*_t57*_t60*(-0.2e1*_t207 - _t262);
  const double _t1069 = _t12*_t339;
  const double _t1070 = _t340*_t504;
  const double _t1072 = _t1071*_t485;
  const double _t1073 = _t123*_t516;
  const double _t1075 = _t1074*_t113;
  const double _t1076 = _t12*_t341;
  const double _t1077 = _t332*_t521;
  const double _t1078 = -0.7e1 / 0.18e2*_hc1[0]*_t113*_t114*_t12*_t122*_t136*_t215*_t60*_t66*_t70*_t72 - 0.7e1 / 0.18e2*_hc1[0]*_t113*_t114*_t12*_t122*_t136*_t221*_t56*_t60*_t70*_t72 - 0.7e1 / 0.18e2*_hc1[0]*_t114*_t12*_t122*_t128*_t136*_t215*_t56*_t60*_t70*_t72 - 0.7e1 / 0.18e2*_hc1[0]*_t114*_t12*_t122*_t136*_t485*_t60*_t66*_t70*_t72 - 0.1e1 / 0.12e2*_hc1[4]*_t113*_t114*_t12*_t122*_t132*_t215*_t27*_t57*_t60*_t66 - 0.1e1 / 0.12e2*_hc1[4]*_t113*_t114*_t12*_t122*_t132*_t221*_t27*_t56*_t57*_t60 - 0.1e1 / 0.12e2*_hc1[4]*_t114*_t12*_t122*_t128*_t132*_t215*_t27*_t56*_t57*_t60 - 0.1e1 / 0.12e2*_hc1[4]*_t114*_t12*_t122*_t132*_t27*_t485*_t57*_t60*_t66 + _t1077*_t914*_t941 + _t1077*_t925 + _t360*_t473*_t946 + _t360*_t504*_t931 + _t368*_t505 + _t368*_t508 + _t964;
  const double _t1079 = _t212*_t379;
  const double _t1080 = _t225*_t532;
  const double _t1082 = 0.2e1*_t216;
  const double _t1083 = _t1082 - _t490*_t968;
  const double _t1085 = 0.2e1*_t525;
  const double _t1087 = 0.2e1*_t1086*_t976;
  const double _t1088 = _t107*_t384;
  const double _t1090 = _hc0[1]*(_t166 - _t860) + _t1033*_t152 + _t1079*_t372 + _t1080*_t372 + _t1081*_t966 - _t1083*_t971 + _t1084*_t380 + _t1085*_t975 + _t1087*_t145 + _t1088*_t1089*_t533 + _t148*(-_t1017*_t116 - _t1018*_t911 + _t1019*_t279 + _t1019*_t308 + _t1020*_t1030 + _t1020*_t1050 + _t1020*_t215*_t488 + _t1021*_t488 + _t1023*_t309 - _t1025*_t909 - _t1025*_t912 + _t1026*_t224*_t317 - _t1028*_t875 - _t1047*_t115 - _t1048*_t370 + _t1049*_t370 + _t1058*_t523 - _t216*_t279 - _t216*_t308 - _t309*_t489*_t874 + _t370*_t489*_t626 - _t493*(_t1051*_t12 - _t1052*_t12 + _t1053*_t12 - _t1055 - _t1056*_t12 + _t1057*_t12 - _t215*_t905 + _t369 + _t585 + _t930) - _t494*_t523 + _t524*((0.1e1 / 0.6e1)*_hc1[0]*_t1017*_t113*_t12*_t330*_t331*_t60*_t66*_t69*_t70*_t72 + (0.1e1 / 0.6e1)*_hc1[0]*_t1068*_t12*_t279*_t330*_t331*_t60*_t66*_t69*_t70*_t72 + (0.1e1 / 0.12e2)*_hc1[0]*_t108*_t109*_t12*_t504*_t60*_t67*_t69*_t70*_t72 + (0.1e1 / 0.12e2)*_hc1[0]*_t108*_t12*_t128*_t302*_t482*_t60*_t67*_t69*_t70*_t72 + (0.1e1 / 0.12e2)*_hc1[0]*_t109*_t12*_t128*_t471*_t60*_t67*_t69*_t70*_t72 + (0.1e1 / 0.12e2)*_hc1[0]*_t109*_t12*_t213*_t321*_t60*_t67*_t69*_t70*_t72 + (0.7e1 / 0.18e2)*_hc1[0]*_t113*_t114*_t12*_t122*_t128*_t136*_t56*_t60*_t70*_t72 + (0.1e1 / 0.3e1)*_hc1[0]*_t113*_t12*_t128*_t215*_t330*_t331*_t56*_t60*_t69*_t70*_t72 + (0.7e1 / 0.36e2)*_hc1[0]*_t114*_t12*_t122*_t136*_t279*_t60*_t66*_t70*_t72 + (0.7e1 / 0.36e2)*_hc1[0]*_t114*_t12*_t122*_t136*_t308*_t60*_t66*_t70*_t72 + (0.35e2 / 0.27e2)*_hc1[0]*_t12*_t128*_t352*_t56*_t60*_t67*_t70*_t72 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t215*_t279*_t330*_t331*_t60*_t66*_t69*_t70*_t72 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t215*_t308*_t330*_t331*_t60*_t66*_t69*_t70*_t72 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t221*_t279*_t330*_t331*_t56*_t60*_t69*_t70*_t72 + (0.35e2 / 0.54e2)*_hc1[0]*_t12*_t221*_t352*_t56*_t60*_t67*_t70*_t72 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t56*_t60*_t67*_t69*_t70*_t72*(-_t1031 - _t1032) + (0.1e1 / 0.12e2)*_hc1[4]*_t113*_t114*_t12*_t122*_t128*_t132*_t27*_t56*_t57*_t60 + (0.1e1 / 0.24e2)*_hc1[4]*_t114*_t12*_t122*_t132*_t27*_t279*_t57*_t60*_t66 + (0.1e1 / 0.24e2)*_hc1[4]*_t114*_t12*_t122*_t132*_t27*_t308*_t57*_t60*_t66 + (0.7e1 / 0.18e2)*_hc1[4]*_t12*_t128*_t27*_t349*_t56*_t57*_t60*_t67 + (0.7e1 / 0.36e2)*_hc1[4]*_t12*_t221*_t27*_t349*_t56*_t57*_t60*_t67 - _t1017*_t126 - _t1047*_t315 - _t1059*_t1064 - _t1059*_t935 - _t1060*_t364 - _t1061*_t940 - _t1062*_t511 - _t1063*_t950 - 0.35e2 / 0.54e2*_t1065 - _t1066*_t1067*_t327 - _t1069*_t1070 - _t1072*_t341 - _t1073*_t279*_t56 - _t1073*_t308*_t56 - _t1075*_t1076 - _t1078 - _t12*_t124*_t128*_t215*_t959 + (0.1e1 / 0.6e1)*_t12*_t128*_t348*_t56*_t60*_t67*_t69*_t70*_t72 + (0.1e1 / 0.12e2)*_t12*_t221*_t348*_t56*_t60*_t67*_t69*_t70*_t72 - _t12*_t321*_t519 - _t133*_t932 - _t133*_t947 - _t215*_t343 - _t219*_t279 - _t219*_t308 - _t338*_t514 - _t368*_t940 - 0.35e2 / 0.27e2*_t952)) - _t212*_t972 + _t226*_t977 + _t264*_t276 + _t264*_t537 + _t268*_t273 + _t269*_t463 + _t289*_t530 + _t289*_t535 + _t470*_t974 + _t503*_t967 - _t525*_t965 + _t525*_t973 + _t857 - _t88*(_hc0[5]*_t268 + _t1010*_t93 + _t1013) + _t93*(_t1009*_t93 + _t1011 + _t1012);
  const double _t1092 = _t1007*_t417*_t459 + _t1091*_t186*_t450 - 0.16e2*_t165*_t172*_t233*_t25*_t28*_t29*na*nb - 0.16e2*_t165*_t173*_t232*_t25*_t28*_t29*na*nb - 0.16e2*_t165*_t173*_t25*_t28*_t29*_t41*na - 0.16e2*_t165*_t233*_t25*_t28*_t29*_t41*nb - 0.16e2*_t165*_t25*_t28*_t29*_t41*_t459*na*nb - 0.8e1*_t172*_t183*_t26*_t31*na - 0.8e1*_t183*_t232*_t26*_t31*nb - 0.8e1*_t183*_t26*_t31*_t41 - 0.8e1*_t183*_t26*_t31*_t450*na*nb + _t387 + _t403 + _t406*_t461 + _t415*_t461 + _t418*_t606 + _t419 + _t599 + _t982;
  const double _t1099 = -_t208 - _t229 - _t235;
  const double _t1100 = 0.2e1*_t444;
  const double _t1101 = _hc7[1]*_t545;
  const double _t1102 = 0.2e1*_t1101;
  const double _t1105 = _t441*_t986;
  const double _t1107 = _hc7[2]*_t1106;
  const double _t1108 = 0.2e1*_t191;
  const double _t1109 = _t1014 + 0.2e1*_t464 + 0.2e1*_t526 + 0.2e1*_t527 + 0.2e1*_t529 + 0.2e1*_t531 + 0.2e1*_t534 + 0.2e1*_t536 + 0.2e1*_t541 + 0.2e1*_t542 + 0.2e1*_t544 + 0.2e1*_t546 + 0.2e1*_t548;
  const double _t1110 = _t451*na;
  const double _t1111 = _t186*_t597;
  const double _t1112 = _t232*_t234;
  const double _t1114 = _t417*_t603;
  const double _t1115 = _hc0[2]*_t549 + _t1009*_t203 + _t1011 + _t861;
  const double _t1116 = _hc0[1]*_t166;
  const double _t1117 = _hc0[1]*_t860;
  const double _t1118 = (0.1e1 / 0.4e1)*_t488;
  const double _t1125 = _t1035*_t208;
  const double _t1126 = _t1038 + _t564;
  const double _t1127 = _t1040*_t894;
  const double _t1128 = -0.4e1 / 0.9e1*_t1015 - _t896;
  const double _t1129 = (0.1e1 / 0.6e1)*_t1043*_t206 + _t1044 + _t271*_t561;
  const double _t1130 = _hc0[2]*_t561 + _t1045*_t206 + _t1046 + _t861;
  const double _t1131 = -_t1034*_t475 - _t1034*_t483 - _t1036*_t213 - _t1037*_t1125 - _t1039*_t560 - _t108*_t1127*_t482 + _t111*_t1123 - _t1124*_t889 - _t1126*_t893 - _t292*_t558 + _t56*_t57*_t60*(-_t1002*_t479 + _t1116 + _t1117 + _t1128*_t263 + _t1129*_t87 - _t1130*_t97 + _t856);
  const double _t1132 = _t1025*_t908;
  const double _t1133 = -_t586;
  const double _t1134 = _t571*_t931;
  const double _t1135 = _t332*_t576;
  const double _t1136 = _t221*_t473*_t67*_t945;
  const double _t1137 = _t221*_t578;
  const double _t1138 = _t1071*_t124;
  const double _t1139 = _t1081*_t376;
  const double _t1140 = _t151*_t617;
  const double _t1141 = _t1083*_t970;
  const double _t1142 = _t384*_t528;
  const double _t1143 = _t537*_t867 + _t857 - _t88*(_hc0[5]*_t549 + _t1010*_t203 + _t1013);
  const double _t1144 = _t1002*_t463 - _t107*_t1140 + _t1079*_t1085 + _t1080*_t1085 + _t1084*_t535 + _t1086*_t1139 + _t1087*_t226 + _t1089*_t1142*_t225 + _t1115*_t93 - _t1116 - _t1117 + _t1123*_t152 + _t1141*_t533 + _t1143 + _t148*(-_t1018*_t1028 + _t1020*_t215*_t491 + _t1021*_t491 + _t1022*_t143*_t567 - _t1023*_t1025*_t143 + _t1026*_t143*_t569 - _t1027*_t318*_t523 + _t1029*_t1132 + _t1030*_t1066 + _t1050*_t1066 - _t1082*_t485 + _t1118*_t553 + _t1118*_t566 - _t1131*_t115 + _t1133*_t494 - _t116*_t553 - _t116*_t566 + (0.1e1 / 0.2e1)*_t223*_t318*_t523 - _t492*_t567*_t874 + _t492*_t586*_t626 - _t493*_t586 + _t524*((0.1e1 / 0.6e1)*_hc1[0]*_t1068*_t113*_t12*_t215*_t330*_t331*_t60*_t66*_t69*_t70*_t72 + (0.1e1 / 0.12e2)*_hc1[0]*_t109*_t12*_t128*_t558*_t60*_t67*_t69*_t70*_t72 + (0.1e1 / 0.6e1)*_hc1[0]*_t109*_t12*_t213*_t504*_t60*_t67*_t69*_t70*_t72 + (0.1e1 / 0.3e1)*_hc1[0]*_t113*_t12*_t215*_t221*_t330*_t331*_t56*_t60*_t69*_t70*_t72 + (0.1e1 / 0.6e1)*_hc1[0]*_t113*_t12*_t330*_t331*_t553*_t60*_t66*_t69*_t70*_t72 + (0.1e1 / 0.6e1)*_hc1[0]*_t113*_t12*_t330*_t331*_t566*_t60*_t66*_t69*_t70*_t72 + (0.7e1 / 0.18e2)*_hc1[0]*_t114*_t12*_t122*_t136*_t215*_t221*_t56*_t60*_t70*_t72 + (0.7e1 / 0.36e2)*_hc1[0]*_t114*_t12*_t122*_t136*_t553*_t60*_t66*_t70*_t72 + (0.7e1 / 0.36e2)*_hc1[0]*_t114*_t12*_t122*_t136*_t566*_t60*_t66*_t70*_t72 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t128*_t213*_t302*_t482*_t60*_t67*_t69*_t70*_t72 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t128*_t330*_t331*_t553*_t56*_t60*_t69*_t70*_t72 + (0.35e2 / 0.54e2)*_hc1[0]*_t12*_t128*_t352*_t56*_t60*_t67*_t70*_t72 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t215*_t330*_t331*_t485*_t60*_t66*_t69*_t70*_t72 + (0.35e2 / 0.27e2)*_hc1[0]*_t12*_t221*_t352*_t56*_t60*_t67*_t70*_t72 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t56*_t60*_t67*_t69*_t70*_t72*(-_t1119 - _t1122) + (0.1e1 / 0.12e2)*_hc1[4]*_t114*_t12*_t122*_t132*_t215*_t221*_t27*_t56*_t57*_t60 + (0.1e1 / 0.24e2)*_hc1[4]*_t114*_t12*_t122*_t132*_t27*_t553*_t57*_t60*_t66 + (0.1e1 / 0.24e2)*_hc1[4]*_t114*_t12*_t122*_t132*_t27*_t566*_t57*_t60*_t66 + (0.7e1 / 0.36e2)*_hc1[4]*_t12*_t128*_t27*_t349*_t56*_t57*_t60*_t67 + (0.7e1 / 0.18e2)*_hc1[4]*_t12*_t221*_t27*_t349*_t56*_t57*_t60*_t67 - _t1020*_t1067*_t576 - _t1024*_t485 - _t1055*_t215 - _t1059*_t950 - _t1060*_t511 - _t1061*_t1135 - _t1062*_t364 - _t1063*_t1064 - 0.35e2 / 0.27e2*_t1065 - _t1069*_t124*_t571 - _t1070*_t12*_t518 - _t1072*_t580 - _t1073*_t1075 - _t1074*_t1076*_t215 - _t1078 - _t1131*_t315 - _t1134*_t133 - _t1135*_t368 - _t1136*_t133 - _t1137*_t514 - _t1138*_t128*_t553 - _t1138*_t128*_t566 + (0.1e1 / 0.12e2)*_t12*_t128*_t348*_t56*_t60*_t67*_t69*_t70*_t72 + (0.1e1 / 0.6e1)*_t12*_t221*_t348*_t56*_t60*_t67*_t69*_t70*_t72 - _t126*_t553 - _t126*_t566 - _t514*_t572 - 0.35e2 / 0.54e2*_t952) - 0.1e1 / 0.16e2*_t569*_t875) + _t220*_t528*_t976 + _t380*_t557 + _t470*_t592 + _t570*_t967 + _t587*_t965 + _t588*_t975;
  const double _t1148 = _hc7[1]*_t612;
  const double _t1149 = _hc7[2]*_t614;
  const double _t1150 = _t614*_t986;
  const double _t1151 = 0.2e1*_t236;
  const double _t1152 = -_t537*_t801 + _t800;
  const double _t1157 = (_t552 * _t552 * _t552);
  const double _t1158 = -0.4e1*_t208*_t473 - 0.2e1*_t559 + _t56*_t57*_t60*(-_t1016 - 0.2e1*_t562 - 0.2e1*_t563) - 0.2e1*_t565;
  const double _t1163 = _t111*_t1162 - _t1124*_t213*_t304 - 0.3e1*_t1125*_t213 - 0.3e1*_t1126*_t473 - _t1127*_t213*_t482 - 0.3e1*_t475*_t558 - 0.2e1*_t483*_t558 + _t56*_t57*_t60*(-_hc0[1]*_t1155 + _t11*_t1129*_t2*_t4 + _t1128*_t2*_t4*_t69 - _t1130*_t206 - 0.2e1*_t479*_t561 - _t857);
  const double _t1164 = _t1022*_t569;
  const double _t1165 = (0.7e1 / 0.9e1)*_t496;
  const double _t1166 = _t500*_t914;
  const double _t1167 = _t329*_t572;
  const double _t1168 = _t553*_t918;
  const double _t1169 = _t566*_t918;
  const double _t1170 = _t576*_t921;
  const double _t1171 = _t1137*_t329;
  const double _t1172 = _t512*_t914;
  const double _t1173 = _t123*_t221;
  const double _t1174 = _t1173*_t518*_t920;
  const double _t1175 = _t123*_t489;
  const double _t1176 = _t1173*_t955;
  const double _t1177 = _t226*_t532;
  const double _t1179 = _hc0[1]*(-_t830 - _t860) + 0.3e1*_t1079*_t588 + 0.2e1*_t1080*_t588 + _t1115*_t203 + _t1139*_t1178 - 0.3e1*_t1140*_t212 - _t1141*_t595 + _t1143 + _t1162*_t152 + _t1177*_t587 + 0.3e1*_t1178*_t226*_t976 + _t148*(-0.3e1 / 0.4e1*_t1018*_t567 - 0.3e1 / 0.16e2*_t1018*_t569 - _t1025*_t1164 - _t1048*_t586 - _t1048*(-_t1165*_t12 - _t1166*_t12 + _t1167*_t12 - _t1168*_t12 - _t1169*_t12 + _t1170*_t12 + _t1171*_t12 + _t1172*_t12 - _t1174*_t12 + _t511*_t925 + _t930) - _t1132*_t567 + (0.1e1 / 0.4e1)*_t1133*_t119*_t224*_t310*_t63 + (0.3e1 / 0.4e1)*_t114*_t118*_t119*_t215*_t586 + (0.3e1 / 0.4e1)*_t114*_t118*_t119*_t224*_t553 + (0.3e1 / 0.4e1)*_t114*_t118*_t119*_t224*_t566 - _t115*_t1157 - _t115*_t1163 - _t1158*_t216 - _t1164*_t223 + (0.1e1 / 0.4e1)*_t118*_t119*_t63*((0.1e1 / 0.6e1)*_hc1[0]*_t1068*_t12*_t330*_t331*_t553*_t60*_t66*_t69*_t70*_t72 + (0.1e1 / 0.6e1)*_hc1[0]*_t109*_t12*_t213*_t571*_t60*_t67*_t69*_t70*_t72 + (0.1e1 / 0.12e2)*_hc1[0]*_t109*_t12*_t221*_t558*_t60*_t67*_t69*_t70*_t72 + (0.7e1 / 0.6e1)*_hc1[0]*_t114*_t12*_t122*_t136*_t215*_t221*_t56*_t60*_t70*_t72 + (0.7e1 / 0.12e2)*_hc1[0]*_t114*_t12*_t122*_t136*_t553*_t60*_t66*_t70*_t72 + (0.7e1 / 0.12e2)*_hc1[0]*_t114*_t12*_t122*_t136*_t566*_t60*_t66*_t70*_t72 + (0.1e1 / 0.6e1)*_hc1[0]*_t1157*_t12*_t330*_t331*_t60*_t66*_t69*_t70*_t72 + (0.1e1 / 0.6e1)*_hc1[0]*_t1158*_t12*_t215*_t330*_t331*_t60*_t66*_t69*_t70*_t72 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t213*_t221*_t302*_t482*_t60*_t67*_t69*_t70*_t72 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t215*_t330*_t331*_t566*_t60*_t66*_t69*_t70*_t72 + (0.1e1 / 0.2e1)*_hc1[0]*_t12*_t221*_t330*_t331*_t553*_t56*_t60*_t69*_t70*_t72 + (0.35e2 / 0.18e2)*_hc1[0]*_t12*_t221*_t352*_t56*_t60*_t67*_t70*_t72 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t56*_t60*_t67*_t69*_t70*_t72*(-_t1159 - _t1161) + (0.1e1 / 0.4e1)*_hc1[4]*_t114*_t12*_t122*_t132*_t215*_t221*_t27*_t56*_t57*_t60 + (0.1e1 / 0.8e1)*_hc1[4]*_t114*_t12*_t122*_t132*_t27*_t553*_t57*_t60*_t66 + (0.1e1 / 0.8e1)*_hc1[4]*_t114*_t12*_t122*_t132*_t27*_t566*_t57*_t60*_t66 + (0.7e1 / 0.12e2)*_hc1[4]*_t12*_t221*_t27*_t349*_t56*_t57*_t60*_t67 - _t1064*_t934 - 0.35e2 / 0.18e2*_t1065 - _t1074*_t1175*_t221*_t958 - _t1134*_t933 - _t1135*_t942 - _t1135*_t948 - _t1136*_t933 - _t1137*_t949 - _t1157*_t315 - _t1157*_t939 - _t1158*_t219 - _t1163*_t315 - _t1175*_t571*_t957 - _t1175*_t944 - _t1176*_t553*_t953 - _t1176*_t566*_t953 + (0.1e1 / 0.4e1)*_t12*_t221*_t348*_t56*_t60*_t67*_t69*_t70*_t72 - _t219*_t566 - _t572*_t949 - _t964) + (0.1e1 / 0.2e1)*_t119*_t223*_t310*_t586*_t63 + (0.1e1 / 0.64e2)*_t119*(_t568 * _t568 * _t568)*_t63*_t873 - _t216*_t566) + _t212*_t377*_t570 + 0.2e1*_t463*_t549 + 0.3e1*_t530*_t557 + 0.2e1*_t535*_t557;
  const double _t1180 = _t30*_t654;
  const double _t1181 = _t1007*_t173;
  const double _t1182 = _t30*_t411;
  const double _t1183 = _t619*_t624;
  const double _t1185 = _t620*_t623;
  const double _t1186 = (0.1e1 / 0.48e2)*_t628;
  const double _t1187 = _t636*_t66*_t873;
  const double _t1188 = _t1187*_t309;
  const double _t1189 = _t1187*_t317;
  const double _t1190 = _t1020*_t626;
  const double _t1191 = _t627*_t875;
  const double _t1192 = _t1191*_t143;
  const double _t1193 = _t351 + _t355 + _t75*((0.1e1 / 0.54e2)*_hc1[4]*_t263 + (0.1e1 / 0.432e3)*_hc1[7]*_t346);
  const double _t1194 = _t138*_t364;
  const double _t1195 = (0.7e1 / 0.18e2)*_t1194 - _t359 - _t363 + _t366;
  const double _t1196 = 0.2e1*_t975;
  const double _t1197 = _t289*_t640;
  const double _t1198 = _t1088*_t145;
  const double _t1199 = (0.1e1 / 0.24e2)*_t246;
  const double _t1200 = (0.1e1 / 0.48e2)*_t703;
  const double _t1201 = _t385*_t969;
  const double _t1202 = (0.1e1 / 0.24e2)*_t642;
  const double _t1203 = _t640*_t741;
  const double _t1204 = _t1203*_t375;
  const double _t1205 = _t1196*_t638 + (0.1e1 / 0.48e2)*_t1197 - _t1198*_t1199 - _t1200*_t372 + _t1201*_t1202 + (0.1e1 / 0.48e2)*_t1204 + _t148*(_t1058*_t633 + _t1186*_t279 + _t1186*_t308 + (0.3e1 / 0.64e2)*_t1188 + (0.3e1 / 0.256e3)*_t1189 + _t1190*_t633 - 0.5e1 / 0.96e2*_t1192 - _t370*_t699 - _t493*_t676 + _t494*_t632 + _t524*(_t1193 + _t1195 + _t121*_t338 + _t324 - _t325 - _t326 + _t334 - _t342)) - _t638*_t965 + _t638*_t973;
  const double _t1206 = _t621*_t650;
  const double _t1207 = _t132*_t646;
  const double _t1208 = _hc5[6]*_t1207;
  const double _t1209 = _t280*_t651;
  const double _t1210 = _hc5[8]*_t1209;
  const double _t1211 = (0.2e1 / 0.3e1)*_hc5[3];
  const double _t1212 = (0.1e1 / 0.12e2)*_hc5[6];
  const double _t1214 = -0.12e2*_hc5[1]*_hc8[1]*_t249*_t31*_t41*_t963*na*nb + _t1213*_t31*_t654 - 0.4e1*_t26*_t31*_t41*na*nb*(-_t1206*_t422 + (0.1e1 / 0.9e1)*_t132*_t652 - _t420*(-_hc5[2]*_t1206 - _t1207*_t1211 - _t1209*_t1212) + (0.14e2 / 0.9e1)*_t623 + (0.14e2 / 0.9e1)*_t758 - _t88*(-_hc5[5]*_t1206 - 0.2e1 / 0.3e1*_t1208 - 0.1e1 / 0.12e2*_t1210));
  const double _t1215 = _t31*_t655;
  const double _t1216 = _t1215*_t172;
  const double _t1217 = -0.8e1*_hc5[1]*_hc8[1]*_t173*_t249*_t28*_t29*_t352*_t41*na*nb + _t1216*_t452 + _t404*_t685;
  const double _t1218 = _t1*(_hc7[0]*(0.4e1*_hc5[1]*_hc8[1]*_t136*_t172*_t249*_t31*nb + 0.2e1*_hc5[1]*_hc8[1]*_t136*_t249*_t31*_t400*na*nb - _t1180*_t1181 - _t1182*_t1183 - _t1184*_t1185 - _t1205 - _t1214 - _t1217 + 0.8e1*_t172*_t26*_t31*_t654*na*nb + 0.8e1*_t26*_t31*_t41*_t654*nb - _t624*_t666) + _t1100*_t661 + _t1205 + _t250*_t987 + _t250*_t989) + 0.2e1*_t639 + 0.2e1*_t662 + 0.2e1*_t663 + _t680;
  const double _t1221 = _t245*_t64;
  const double _t1222 = _t119*_t147;
  const double _t1223 = _t107*_t1222;
  const double _t1224 = _t119*_t1221;
  const double _t1225 = _t1224*_t54;
  const double _t1226 = _t1215*_t386;
  const double _t1227 = _t30*_t683;
  const double _t1228 = (0.1e1 / 0.24e2)*_t628;
  const double _t1229 = (0.1e1 / 0.6e1)*_t670 + (0.7e1 / 0.9e1)*_t672;
  const double _t1230 = _t75*(_hc1[4]*_t897 + _hc1[7]*_t961) + _t928 + _t929;
  const double _t1231 = _t1196*_t678 + (0.1e1 / 0.24e2)*_t1197 - _t1198*_t1224 + _t1201*_t1225 + (0.1e1 / 0.24e2)*_t1204 + _t148*(_t1058*_t676 + (0.3e1 / 0.32e2)*_t1188 + (0.3e1 / 0.128e3)*_t1189 + _t1190*_t676 - 0.5e1 / 0.48e2*_t1192 + _t1228*_t279 + _t1228*_t308 - _t370*_t677 - _t493*((0.1e1 / 0.3e1)*_hc1[0]*_t128*_t56*_t60*_t67*_t69*_t70*_t72 - _t1229 - _t364*_t920) + _t494*_t675 + _t524*((0.7e1 / 0.9e1)*_t1194 + _t1230 - _t913 - _t915 + _t916 - _t917 - _t919 + _t922 + _t923 + _t924 - _t926)) - _t372*_t717 - _t678*_t965 + _t678*_t973;
  const double _t1232 = _t182*_t621;
  const double _t1233 = (0.1e1 / 0.6e1)*_hc5[6];
  const double _t1234 = -0.24e2*_hc5[1]*_hc8[1]*_t249*_t31*_t41*_t963*na*nb + _t1213*_t31*_t683 - 0.4e1*_t26*_t31*_t41*na*nb*(-_t1232*_t422 + _t132*_t651*_t847 - _t420*(-_hc5[2]*_t1232 - _t1207*_t981 - _t1209*_t1233) + _t423*_t622 + (0.28e2 / 0.9e1)*_t758 - _t88*(-_hc5[5]*_t1232 - 0.4e1 / 0.3e1*_t1208 - 0.1e1 / 0.6e1*_t1210));
  const double _t1236 = _hc7[2]*_t198;
  const double _t1237 = _t1236*_t191;
  const double _t1238 = _t253*_t442;
  const double _t1239 = _t1215*_t656;
  const double _t1240 = _t1180*_t179;
  const double _t1243 = _t623*_t694;
  const double _t1244 = _t30*_t459;
  const double _t1245 = _t489*_t626;
  const double _t1246 = _t492*_t626;
  const double _t1247 = _t1018*_t627;
  const double _t1248 = _t1191*_t224;
  const double _t1249 = _t1187*_t143*_t224;
  const double _t1250 = _t1029*_t1187;
  const double _t1251 = _t138*_t511;
  const double _t1252 = -_t700;
  const double _t1253 = _t470*_t640;
  const double _t1254 = _t533*_t969;
  const double _t1255 = _t1086*_t1203;
  const double _t1256 = _t1079*_t638 + _t1080*_t638 - _t1088*_t246*_t704 - 0.1e1 / 0.48e2*_t1142*_t246 - _t1200*_t525 - _t1202*_t1254 + _t1252*_t965 + (0.1e1 / 0.48e2)*_t1253 + (0.1e1 / 0.48e2)*_t1255 + _t148*(-_t1048*_t633 + _t1049*_t633 + _t1186*_t485 + _t1245*_t633 + _t1246*_t698 - _t1247*_t634 - 0.5e1 / 0.192e3*_t1248 + (0.3e1 / 0.256e3)*_t1249 - 0.3e1 / 0.64e2*_t1250 + _t215*_t630 - _t493*_t698 + _t494*_t697 - _t523*_t699 + _t524*(_t1193 + (0.7e1 / 0.36e2)*_t1194 + _t121*_t508 - _t125*_t215 + (0.7e1 / 0.36e2)*_t1251 - _t497 - _t498 - _t501 - _t502 + _t506 - _t507 + _t510 + _t513 - _t515*_t517 - _t520 + _t522)) + _t700*_t975;
  const double _t1257 = _hc7[2]*_t250;
  const double _t1258 = _t1*(_hc7[0]*(0.2e1*_hc5[1]*_hc8[1]*_t136*_t172*_t249*_t31*na + 0.2e1*_hc5[1]*_hc8[1]*_t136*_t232*_t249*_t31*nb + 0.2e1*_hc5[1]*_hc8[1]*_t136*_t249*_t31*_t41 + 0.2e1*_hc5[1]*_hc8[1]*_t136*_t249*_t31*_t450*na*nb + 0.4e1*_hc5[1]*_hc8[1]*_t173*_t249*_t28*_t29*_t352*_t41*na*nb + 0.4e1*_hc5[1]*_hc8[1]*_t233*_t249*_t28*_t29*_t352*_t41*na*nb - _t1156*_t1239 - _t1183*_t1244 - _t1185*_t1241 - _t1214 - _t1239*_t851 - _t1240*_t173 - _t1240*_t233 - _t1242*_t1243 - _t1256 + 0.4e1*_t172*_t26*_t31*_t654*na*nb + 0.4e1*_t232*_t26*_t31*_t654*na*nb + 0.4e1*_t26*_t31*_t41*_t654*na + 0.4e1*_t26*_t31*_t41*_t654*nb - _t42*_t625 - _t50*_t695 - _t656*_t685 - _t685*_t836) + _t1101*_t250 + _t1106*_t1257 + _t1256 + _t444*_t706 + _t543*_t661) + _t664 + _t709;
  const double _t1259 = _t1227*_t179;
  const double _t1261 = _t1215*_t232;
  const double _t1262 = -0.8e1*_hc5[1]*_hc8[1]*_t233*_t249*_t28*_t29*_t352*_t41*na*nb + _t1261*_t452 + _t184*_t685;
  const double _t1263 = (0.5e1 / 0.96e2)*_t1247;
  const double _t1264 = (0.7e1 / 0.18e2)*_t1251 - _t582 - _t583 + _t584;
  const double _t1265 = -_t715;
  const double _t1266 = _t1199*_t226;
  const double _t1267 = _t1079*_t678 + _t1080*_t678 - _t1088*_t1266 - _t1142*_t1199 - _t1225*_t1254 + (0.1e1 / 0.24e2)*_t1253 + (0.1e1 / 0.24e2)*_t1255 + _t1265*_t965 + _t148*(-_t1048*_t676 + _t1049*_t676 + _t1228*_t485 + _t1245*_t676 + _t1246*_t714 - 0.5e1 / 0.96e2*_t1248 + (0.3e1 / 0.128e3)*_t1249 - 0.3e1 / 0.32e2*_t1250 - _t1263*_t143 + _t215*_t668 - _t493*_t714 + _t494*_t713 - _t523*_t677 + _t524*(_t1051 - _t1052 + _t1053 - _t1054 - _t1056 + _t1057 + _t1195 + _t1230 + _t1264 - _t215*_t669)) - _t525*_t717 + _t715*_t975;
  const double _t1268 = _t1236*_t236;
  const double _t1269 = _hc7[2]*_t240;
  const double _t1270 = _t1269*_t191;
  const double _t1273 = _t1106*_t986;
  const double _t1274 = _t1007*_t233;
  const double _t1275 = _t30*_t603;
  const double _t1276 = _t1187*_t567;
  const double _t1277 = _t1187*_t569;
  const double _t1278 = _t1066*_t626;
  const double _t1279 = _t224*_t313;
  const double _t1280 = 0.2e1*_t1079;
  const double _t1281 = _t557*_t640;
  const double _t1282 = _t595*_t969;
  const double _t1283 = _t1178*_t1203;
  const double _t1284 = _t1080*_t700 + _t1177*_t1252 - _t1200*_t588 + _t1202*_t1282 - _t1266*_t212*_t384 + _t1280*_t700 + (0.1e1 / 0.48e2)*_t1281 + (0.1e1 / 0.48e2)*_t1283 + _t148*(-_t1048*_t714 + _t1049*_t698 + _t1186*_t553 + _t1186*_t566 - _t1263*_t224 + (0.3e1 / 0.64e2)*_t1276 + (0.3e1 / 0.256e3)*_t1277 + _t1278*_t698 + _t1279*_t697 + _t524*(_t1193 + _t1264 + _t573 - _t574 - _t575 + _t577 + _t579 - _t581) - _t586*_t699);
  const double _t1285 = _t1*(_hc7[0]*(0.4e1*_hc5[1]*_hc8[1]*_t136*_t232*_t249*_t31*na + 0.2e1*_hc5[1]*_hc8[1]*_t136*_t249*_t31*_t597*na*nb - _t1180*_t1274 - _t1183*_t1275 - _t1214 - _t1243*_t1260 - _t1262 - _t1284 + 0.8e1*_t232*_t26*_t31*_t654*na*nb + 0.8e1*_t26*_t31*_t41*_t654*na - _t695*_t836) + _t1148*_t250 + _t1149*_t250 + _t1284 + _t616*_t706) + 0.2e1*_t701 + 0.2e1*_t707 + 0.2e1*_t708 + _t718;
  const double _t1287 = _t1221*_t212;
  const double _t1288 = _t226*_t384;
  const double _t1289 = _t119*_t1288;
  const double _t1290 = _t1080*_t715 + _t1177*_t1265 + _t1225*_t1282 + _t1280*_t715 + (0.1e1 / 0.24e2)*_t1281 + (0.1e1 / 0.24e2)*_t1283 - _t1287*_t1289 + _t148*(-_t1048*((0.1e1 / 0.3e1)*_hc1[0]*_t221*_t56*_t60*_t67*_t69*_t70*_t72 - _t1229 - _t511*_t920) + _t1049*_t714 + _t1228*_t553 + _t1228*_t566 - 0.5e1 / 0.48e2*_t1247*_t224 + (0.3e1 / 0.32e2)*_t1276 + (0.3e1 / 0.128e3)*_t1277 + _t1278*_t714 + _t1279*_t713 + _t524*(-_t1165 - _t1166 + _t1167 - _t1168 - _t1169 + _t1170 + _t1171 + _t1172 - _t1174 + _t1230 + (0.7e1 / 0.9e1)*_t1251) - _t586*_t677) - _t588*_t717;
  const double _t1291 = _t1269*_t236;
  const double _t1294 = _t1292*_t729;
  const double _t1297 = _t439*_t442;
  const double _t1298 = _hc7[1]*_t727;
  const double _t1299 = _hc7[1]*_t431;
  const double _t1303 = _t442*_t545;
  const double _t1304 = _hc7[1]*_t540;
  const double _t1306 = _hc7[1]*_t736;
  const double _t1308 = _t1292*_t734;
  const double _t1309 = _t442*_t612;
  const double _t1310 = _hc7[1]*_t608;
  const double _t1312 = _t60*_t635*_t740*_t742*_t745;
  const double _t1313 = _t68*_t746;
  const double _t1314 = _t1223*_t1313;
  const double _t1315 = (0.5e1 / 0.768e3)*_t1314;
  const double _t1316 = _t311*_t486;
  const double _t1317 = (0.1e1 / 0.384e3)*_t116 - 0.1e1 / 0.1536e4*_t1316;
  const double _t1318 = _t739*_t747*_t969;
  const double _t1319 = (0.5e1 / 0.768e3)*_t751;
  const double _t1320 = _t119*_t643;
  const double _t1321 = _t1319*_t1320;
  const double _t1324 = _t109*_t122*_t1322*_t1323*_t745;
  const double _t1325 = _t1324*_t875;
  const double _t1326 = _t633*_t677;
  const double _t1327 = _t148*((0.15e2 / 0.1024e4)*_t109*_t119*_t1322*_t1323*_t143*_t349*_t67*_t743*_t744*_t873 - 0.5e1 / 0.768e3*_t1325 - _t1326);
  const double _t1328 = _t638*_t717;
  const double _t1329 = -_t1328;
  const double _t1330 = _t178*_t31;
  const double _t1331 = _t1330*_t172;
  const double _t1333 = _t620*_t755;
  const double _t1334 = _t1332*_t759;
  const double _t1335 = ((_hc8[1]) * (_hc8[1]) * (_hc8[1]));
  const double _t1336 = _hc5[3]*_t1335;
  const double _t1338 = _t33*_t646*_t757;
  const double _t1339 = _t1330*_t177;
  const double _t1340 = _t42*_t766;
  const double _t1341 = _t647*_t757*_t962;
  const double _t1342 = _t352*_t754;
  const double _t1343 = _t1339*((0.1e1 / 0.3e1)*_hc5[1]*_hc8[1]*_t69*_t753 + (0.1e1 / 0.24e2)*_hc5[5]*_hc8[1]*_t2*_t280*_t4*_t753 - 0.1e1 / 0.24e2*_hc5[6]*_t1338*_t5 - 0.1e1 / 0.3e1*_t1336*_t1337 - 0.1e1 / 0.3e1*_t648*_t757) - _t1340*_t1341 + _t1340*_t1342;
  const double _t1344 = _t1*(_hc7[0]*(_t1311*_t1312 + _t1315 + _t1317*_t1318 - _t1321 - _t1327 + _t1328 - _t1331*_t755 + _t1331*_t759 + _t1332*_t1333 - _t1334*_t620 + _t1343 - _t767 + _t768) - _t1311*_t1312 - _t1315 - _t1317*_t1318 + _t1321 + _t1327 + _t1329 + _t444*_t761) + _t762;
  const double _t1346 = _t1257*_t253;
  const double _t1347 = (0.5e1 / 0.384e3)*_t1314;
  const double _t1348 = (0.1e1 / 0.192e3)*_t116 - 0.1e1 / 0.768e3*_t1316;
  const double _t1349 = _t1320*_t751;
  const double _t1350 = (0.5e1 / 0.384e3)*_t1349;
  const double _t1351 = _t1200*_t678;
  const double _t1352 = _t148*((0.15e2 / 0.512e3)*_t109*_t119*_t1322*_t1323*_t143*_t349*_t67*_t743*_t744*_t873 - 0.5e1 / 0.384e3*_t1325 - _t1326 - _t676*_t699);
  const double _t1353 = _t50*_t684;
  const double _t1354 = _t31*_t755;
  const double _t1355 = _t31*_t759;
  const double _t1357 = _t1356*_t759;
  const double _t1358 = _t1335*_t1337;
  const double _t1359 = _t1338*_t5;
  const double _t1360 = _t1339*((0.2e1 / 0.3e1)*_hc5[1]*_hc8[1]*_t69*_t753 + (0.1e1 / 0.12e2)*_hc5[5]*_hc8[1]*_t2*_t280*_t4*_t753 - _t1211*_t1358 - _t1212*_t1359 - _t649*_t757) - _t1341*_t659 + _t1342*_t659;
  const double _t1361 = _t1*(_hc7[0]*(-_t1242*_t1354 + _t1242*_t1355 + _t1312*_t1345 + _t1318*_t1348 + _t1328 + _t1333*_t1356 + _t1347 - _t1350 + _t1351 - _t1352 - _t1353*_t755 + _t1353*_t759 - _t1357*_t620 + _t1360) + _t1271*_t781 - _t1312*_t1345 - _t1318*_t1348 + _t1329 - _t1346*_t198 - _t1347 + _t1350 - _t1351 + _t1352 + _t444*_t769 - _t661*_t690) + _t770;
  const double _t1363 = _t1362*_t442;
  const double _t1364 = (0.25e2 / 0.243e3)*_t1363;
  const double _t1365 = _t774*_t986;
  const double _t1367 = _hc7[2]*_t255;
  const double _t1368 = _t1220*_t1367;
  const double _t1369 = (0.5e1 / 0.192e3)*_t1314;
  const double _t1370 = (0.1e1 / 0.96e2)*_t116 - 0.1e1 / 0.384e3*_t1316;
  const double _t1371 = (0.5e1 / 0.192e3)*_t1349;
  const double _t1372 = _hc7[2]*_t774;
  const double _t1373 = (0.5e1 / 0.48e2)*_t637;
  const double _t1374 = _t148*((0.15e2 / 0.256e3)*_t109*_t119*_t1322*_t1323*_t143*_t349*_t67*_t743*_t744*_t873 - 0.5e1 / 0.192e3*_t1325 - _t1373*_t676);
  const double _t1375 = _t1225*_t384;
  const double _t1376 = _t1375*_t678;
  const double _t1377 = _t656*_t684;
  const double _t1378 = _t657*_t666;
  const double _t1379 = _t452*_t684;
  const double _t1380 = _t1339*((0.4e1 / 0.3e1)*_hc5[1]*_hc8[1]*_t69*_t753 + (0.1e1 / 0.6e1)*_hc5[5]*_hc8[1]*_t2*_t280*_t4*_t753 - _t1233*_t1359 - _t1358*_t981 - _t682*_t757) - _t1341*_t1379 + _t1342*_t1379;
  const double _t1382 = _t1222*_t1313*_t212;
  const double _t1383 = (0.5e1 / 0.768e3)*_t1382;
  const double _t1384 = _t311*_t490;
  const double _t1385 = -0.1e1 / 0.1536e4*_t1384 + (0.1e1 / 0.384e3)*_t216;
  const double _t1386 = _t1289*_t1319;
  const double _t1387 = _t1018*_t1324;
  const double _t1388 = _t677*_t698;
  const double _t1389 = _t148*((0.15e2 / 0.1024e4)*_t109*_t119*_t1322*_t1323*_t224*_t349*_t67*_t743*_t744*_t873 - 0.5e1 / 0.768e3*_t1387 - _t1388);
  const double _t1390 = _t700*_t717;
  const double _t1391 = -_t1390;
  const double _t1392 = _t1330*_t232;
  const double _t1393 = _t694*_t755;
  const double _t1394 = _t1*(_hc7[0]*(_t1312*_t1381 + _t1318*_t1385 + _t1332*_t1393 - _t1334*_t694 + _t1343 + _t1383 - _t1386 - _t1389 + _t1390 - _t1392*_t755 + _t1392*_t759 - _t756 + _t760) - _t1312*_t1381 - _t1318*_t1385 - _t1383 + _t1386 + _t1389 + _t1391 + _t543*_t761) + _t762;
  const double _t1396 = (0.5e1 / 0.384e3)*_t1382;
  const double _t1397 = -0.1e1 / 0.768e3*_t1384 + (0.1e1 / 0.192e3)*_t216;
  const double _t1398 = _t1289*_t751;
  const double _t1399 = (0.5e1 / 0.384e3)*_t1398;
  const double _t1400 = _t1200*_t715;
  const double _t1401 = _t148*((0.15e2 / 0.512e3)*_t109*_t119*_t1322*_t1323*_t224*_t349*_t67*_t743*_t744*_t873 - 0.5e1 / 0.384e3*_t1387 - _t1388 - _t699*_t714);
  const double _t1402 = _t42*_t684;
  const double _t1403 = _t1*(_hc7[0]*(-_t1241*_t1354 + _t1241*_t1355 + _t1312*_t1395 + _t1318*_t1397 + _t1356*_t1393 - _t1357*_t694 + _t1360 + _t1390 + _t1396 - _t1399 + _t1400 - _t1401 - _t1402*_t755 + _t1402*_t759) + _t1272*_t781 - _t1312*_t1395 - _t1318*_t1397 - _t1346*_t240 + _t1391 - _t1396 + _t1399 - _t1400 + _t1401 + _t543*_t769 - _t690*_t706) + _t770;
  const double _t1405 = (0.5e1 / 0.192e3)*_t1382;
  const double _t1406 = -0.1e1 / 0.384e3*_t1384 + (0.1e1 / 0.96e2)*_t216;
  const double _t1407 = (0.5e1 / 0.192e3)*_t1398;
  const double _t1408 = _t148*((0.15e2 / 0.256e3)*_t109*_t119*_t1322*_t1323*_t224*_t349*_t67*_t743*_t744*_t873 - _t1373*_t714 - 0.5e1 / 0.192e3*_t1387);
  const double _t1409 = _t1375*_t715;
  const double _t1410 = _t684*_t836;
  const double _t1411 = _t1257*_t198;
  const double _t1412 = _hc7[1]*_t661;
  const double _t1413 = _t1*(_t1298*_t250 + _t1411*_t257 + _t1412*_t257) + _t782;
  const double _t1414 = _t1*(-_t1305*_t781 + _t1411*_t259 + _t1412*_t259) + _t784;
  const double _t1415 = (0.50e2 / 0.243e3)*_t1363;
  const double _t1417 = _t198*_t986;
  const double _t1418 = _hc7[2]*_t191;
  const double _t1419 = _t1257*_t240;
  const double _t1420 = _hc7[1]*_t706;
  const double _t1421 = _t1*(_t1419*_t257 + _t1420*_t257 - _t733*_t781) + _t782;
  const double _t1422 = _t1*(_t1306*_t250 + _t1419*_t259 + _t1420*_t259) + _t784;
  const double _t1423 = _t240*_t986;
  const double _t1424 = _hc7[2]*_t236;
  const double _t1426 = (0.400e3 / 0.243e3)*_t1363;
  const double _t1427 = _t442*_t736;
  const double _t1428 = pow(M_PI, 0.5e1)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t1322*_t168*_t873;
  const double _t1429 = _t1428*_t56;
  const double _t1430 = (_t119 * _t119 * _t119)*_t1429*_t969;
  const double _t1431 = (0.1e1 / 0.6144e4)*_t1430;
  const double _t1432 = (0.15e2 / 0.4096e4)*_t78 + 0.15e2 / 0.4096e4;
  const double _t1433 = _t122*_t1429*_t147;
  const double _t1434 = _t1428*_t322*_t740;
  const double _t1435 = (0.5e1 / 0.4096e4)*_t1434;
  const double _t1436 = _t658*nb;
  const double _t1437 = (0.3e1 / 0.2e1)*_t1436;
  const double _t1438 = _hc5[1]*_hc8[1]*_t136/pow(_t12, 0.5e1 / 0.2e1);
  const double _t1439 = _t758/(_t12 * _t12);
  const double _t1440 = _t1336*_t35*_t753;
  const double _t1441 = _t1436*_t1440;
  const double _t1442 = _t1*(_hc7[0]*(-_t1431 - _t1432*_t1433 - _t1435 + _t1437*_t1438 - _t1437*_t1439 + (0.1e1 / 0.2e1)*_t1441) + _t1431 + _t1432*_t1433 + _t1435);
  const double _t1443 = (0.1e1 / 0.3072e4)*_t1430;
  const double _t1444 = (0.15e2 / 0.2048e4)*_t78 + 0.15e2 / 0.2048e4;
  const double _t1445 = (0.5e1 / 0.2048e4)*_t1434;
  const double _t1446 = 0.3e1*_t1436;
  const double _t1447 = _t1*(_hc7[0]*(-_t1433*_t1444 + _t1438*_t1446 - _t1439*_t1446 + _t1441 - _t1443 - _t1445) + _t1433*_t1444 + _t1443 + _t1445 - _t690*_t761);
  const double _t1448 = (0.1e1 / 0.1536e4)*_t1430;
  const double _t1449 = (0.15e2 / 0.1024e4)*_t78 + 0.15e2 / 0.1024e4;
  const double _t1450 = (0.5e1 / 0.1024e4)*_t1434;
  const double _t1451 = _t766*_t831;
  const double _t1452 = _t1*(_hc7[0]*(_t1340*_t1440 - _t1433*_t1449 + _t1438*_t1451 - _t1439*_t1451 - _t1448 - _t1450) + _t1257*_t774 + _t1433*_t1449 + _t1448 + _t1450 - _t769*_t778);
  const double _t1453 = _t438*_t986/(M_PI * M_PI * M_PI * M_PI);
  const double _t1454 = (0.1e1 / 0.768e3)*_t1430;
  const double _t1455 = (0.15e2 / 0.512e3)*_t78 + 0.15e2 / 0.512e3;
  const double _t1456 = (0.5e1 / 0.512e3)*_t1434;
  const double _t1457 = _t1367*_t773;
  const double _t1458 = _t1153*_t766;
  const double _t1459 = _hc7[1]*_t1*_t761;
  const double _t1460 = _t1459*_t257;
  const double _t1461 = _t1459*_t259;
  const double _t1462 = _hc7[1]*_t769;
  const double _t1463 = _t1*(-_t1257*_t1416 + _t1462*_t257);
  const double _t1464 = _t1*(-_t1257*_t790 + _t1462*_t259);
  const double _t1465 = (0.125e3 / 0.1944e4)*_t1453;
  const double _t1466 = (0.25e2 / 0.162e3)*_t1457;
  const double _t1467 = _hc7[1]*_t779;
  const double _t1468 = _t1*_t1257;
  const double _t1469 = _t1468*_t794;
  const double _t1470 = _t1425*_t1468;
  const double _t1471 = _t1468*_t798;
  const double _t1472 = (0.125e3 / 0.486e3)*_t1453;
  const double _t1473 = (0.25e2 / 0.81e2)*_t1457;
  const double _t1474 = (0.250e3 / 0.243e3)*_t1*_t1453;

  const double zk = _t86;
  const double dF_dna = _t1*(_t155 + _t201) + _t86;
  const double dF_dnb = _t1*(_t230 + _t242) + _t86;
  const double dF_dgaa = _t252;
  const double dF_dgab = _t1*_t256;
  const double dF_dgbb = _t252;
  const double dF_dta = _t1*_t258;
  const double dF_dtb = _t1*_t260;
  const double d2F_dna2 = _t1*(_t383 + _t448) + 0.2e1*_t149 + 0.2e1*_t153 + 0.2e1*_t192 + 0.2e1*_t200 + _t262 + 0.2e1*_t94;
  const double d2F_dna_dnb = _t1*(_t539 + _t541 + _t542 + _t544 + _t546 + _t548) + _t154 + _t201 + _t204 + _t229 + _t242 + _t262 + _t94;
  const double d2F_dnb2 = _t1*(_t594 + _t618) + 0.2e1*_t204 + 0.2e1*_t227 + 0.2e1*_t228 + 0.2e1*_t237 + 0.2e1*_t241 + _t262;
  const double d2F_dna_dgaa = _t665;
  const double d2F_dna_dgab = _t1*_t693 + _t256;
  const double d2F_dna_dgbb = _t665;
  const double d2F_dnb_dgaa = _t710;
  const double d2F_dnb_dgab = _t1*_t725 + _t256;
  const double d2F_dnb_dgbb = _t710;
  const double d2F_dna_dta = _t1*_t730 + _t258;
  const double d2F_dna_dtb = _t1*_t732 + _t260;
  const double d2F_dnb_dta = _t1*_t735 + _t258;
  const double d2F_dnb_dtb = _t1*_t738 + _t260;
  const double d2F_dgaa2 = _t763;
  const double d2F_dgaa_dgab = _t771;
  const double d2F_dgaa_dgbb = _t763;
  const double d2F_dgab2 = _t1*_t780;
  const double d2F_dgab_dgbb = _t771;
  const double d2F_dgbb2 = _t763;
  const double d2F_dgaa_dta = _t783;
  const double d2F_dgaa_dtb = _t785;
  const double d2F_dgab_dta = _t1*_t789;
  const double d2F_dgab_dtb = _t1*_t791;
  const double d2F_dgbb_dta = _t783;
  const double d2F_dgbb_dtb = _t785;
  const double d2F_dta2 = _t1*_t795;
  const double d2F_dta_dtb = _t1*_t796;
  const double d2F_dtb2 = _t1*_t799;
  const double d3F_dna3 = _t1*(_hc7[0]*(0.48e2*_t165*_t172*_t173*_t25*_t28*_t29*na*nb + 0.48e2*_t165*_t173*_t183*_t28*_t29*_t41*na*nb + 0.48e2*_t165*_t173*_t25*_t28*_t29*_t41*nb + 0.24e2*_t165*_t25*_t28*_t29*_t41*_t411*na*nb + 0.24e2*_t172*_t183*_t26*_t31*nb + 0.72e2*_t172*_t25*_t31*_t33*na*nb + 0.12e2*_t172*_t26*_t31*_t425*na*nb - _t172*_t412*_t844 - _t175*_t843*_t844 + 0.12e2*_t183*_t26*_t31*_t400*na*nb + 0.12e2*_t25*_t26*_t31*_t400*nb + 0.4e1*_t25*_t26*_t31*na*nb*(0.30e2*_t156*_t33 + _t806 + _t808 + _t810 + _t812 - _t818) + 0.72e2*_t25*_t31*_t33*_t41*nb + 0.12e2*_t26*_t31*_t41*_t425*nb - _t401*_t803 - _t41*_t829 - _t412*_t826 - _t803*_t804 - _t820*_t821 - _t822*_t823 - _t827*_t828 - _t829*_t851 - _t841*(_hc2[1]*_t834 + _hc2[3]*(_t93 * _t93 * _t93) + _hc3[1]*(-_t830 - _t835) + _hc3[3]*(_t92 * _t92 * _t92) + _t297*_t457 + _t409*_t458 + _t457*(-_t176 - _t838) + _t458*(_t176 + _t840)) - _t845*_t849 - _t845*_t850 - _t852*_t854 - _t978 - _t982) + 0.3e1*_t191*_t987 + (_t198 * _t198 * _t198)*_t986 + _t199*(-_t104*_t984 + (0.3200e4 / 0.81e2)*_t16*_t2*_t21*_t438*_t880 + (0.640e3 / 0.27e2)*_t2*_t21*_t437*_t438*ta - 0.200e3 / 0.27e2*_t983*ta - _t985*pow(na, 0.5e1)) + 0.3e1*_t431*_t444 + _t439*_t547 + _t547*((0.1280e4 / 0.81e2)*_t16*_t2*_t21*_t437*_t438 - _t434*_t990 - _t46*_t991) + _t978 + 0.3e1*_t988*_t989) + 0.3e1*_t270 + 0.3e1*_t274 - _t276*_t801 + 0.3e1*_t373 + 0.3e1*_t374 + 0.3e1*_t378 + 0.6e1*_t381 + 0.3e1*_t432 + 0.3e1*_t440 + 0.3e1*_t443 + 0.6e1*_t445 + _t446*_t802 + _t800;
  const double d3F_dna2_dnb = _t1*(_hc7[0]*(-_t1000*_t598 - _t1005*_t179 - _t1006*_t175 - _t1007*_t849 - _t1008*_t820 - _t1090 - _t1092 + 0.16e2*_t165*_t172*_t173*_t25*_t28*_t29*na*nb + 0.32e2*_t165*_t173*_t183*_t28*_t29*_t41*na*nb + 0.16e2*_t165*_t173*_t25*_t28*_t29*_t41*nb + 0.16e2*_t165*_t183*_t233*_t28*_t29*_t41*na*nb + 0.8e1*_t165*_t25*_t28*_t29*_t41*_t411*na*nb + 0.8e1*_t172*_t183*_t26*_t31*nb + 0.8e1*_t172*_t25*_t26*_t31 + 0.48e2*_t172*_t25*_t31*_t33*na*nb + 0.8e1*_t172*_t26*_t31*_t425*na*nb - _t173*_t999 - 0.32e2*_t178*_t823 - _t179*_t850 + 0.4e1*_t183*_t26*_t31*_t400*na*nb + 0.24e2*_t232*_t25*_t31*_t33*na*nb + 0.4e1*_t232*_t26*_t31*_t425*na*nb - _t232*_t412*_t454 - _t234*_t454*_t843 + 0.4e1*_t25*_t26*_t31*_t400*na + 0.8e1*_t25*_t26*_t31*_t450*nb + 0.4e1*_t25*_t26*_t31*na*nb*(0.12e2*_t156*_t33 + 0.18e2*_t231*_t33 - _t993 - _t994 - _t995 + _t996 + _t998) + 0.24e2*_t25*_t31*_t33*_t41*na + 0.48e2*_t25*_t31*_t33*_t41*nb + 0.4e1*_t26*_t31*_t41*_t425*na + 0.8e1*_t26*_t31*_t41*_t425*nb - _t402*nb - _t405*_t455 - _t405*_t456 - _t406*_t418 - _t406*_t460 - _t412*_t453 - _t413*_t828 - _t415*_t418 - _t415*_t460 - _t429 - _t452*_t821 - _t822*_t854 - _t841*(_hc2[1]*_t1001 + _hc2[3]*_t206*_t407 + _hc3[1]*(-_t166 - _t835) + _hc3[3]*_t202*_t410 + _t1002*_t457 - _t1002*_t458 + _t1003*_t409 + _t1004*_t297) - _t992*nb) + _t1090 + _t1099*_t989 + _t1100*_t540 + _t1102*_t191 + _t1105*(_t1104*_t238 + _t24*tb) + _t1107*_t1108 + _t199*(-_t1093*tb + _t1096*tb + _t1097*_t434 + _t1098*_t238*_t46 - _t238*_t437*_t985) + _t236*_t987 + _t431*_t543 + _t439*_t723 + _t547*(-_t1103*_t433 + (0.1280e4 / 0.81e2)*_t16*_t193*_t2*_t21*_t238*_t438 - _t610*ta)) + _t1109 - _t261*_t537 + _t270 + _t274 + _t277 + _t373 + _t374 + _t378 + _t382 + _t448 + _t800;
  const double d3F_dna_dnb2 = _t1*(_hc7[0]*(-0.32e2*_t1000*nb - _t1005*_t1007 - _t1006*_t234 - _t1008*_t822 - _t1091*_t823 - _t1092 - 0.16e2*_t1110 - _t1111*_t452 - _t1112*_t405 - _t1113*_t175*_t454 - _t1114*_t179 - _t1144 + 0.16e2*_t165*_t173*_t183*_t28*_t29*_t41*na*nb + 0.32e2*_t165*_t183*_t233*_t28*_t29*_t41*na*nb + 0.16e2*_t165*_t232*_t233*_t25*_t28*_t29*na*nb + 0.16e2*_t165*_t233*_t25*_t28*_t29*_t41*na + 0.8e1*_t165*_t25*_t28*_t29*_t41*_t603*na*nb + 0.24e2*_t172*_t25*_t31*_t33*na*nb + 0.4e1*_t172*_t26*_t31*_t425*na*nb - _t172*_t454*_t604 - _t179*_t849 + 0.8e1*_t183*_t232*_t26*_t31*na + 0.4e1*_t183*_t26*_t31*_t597*na*nb + 0.8e1*_t232*_t25*_t26*_t31 + 0.48e2*_t232*_t25*_t31*_t33*na*nb + 0.8e1*_t232*_t26*_t31*_t425*na*nb - _t233*_t999 + 0.8e1*_t25*_t26*_t31*_t450*na + 0.4e1*_t25*_t26*_t31*_t597*nb + 0.4e1*_t25*_t26*_t31*na*nb*(_t156*_t859 + _t993 + _t994 + _t995 - _t996 + _t998) + 0.48e2*_t25*_t31*_t33*_t41*na + 0.24e2*_t25*_t31*_t33*_t41*nb + 0.8e1*_t26*_t31*_t41*_t425*na + 0.4e1*_t26*_t31*_t41*_t425*nb - _t413*_t455 - _t413*_t456 - _t416*_t460 - _t426*_t428*nb - _t460*_t606 - _t461*_t606 - _t605*nb - _t607 - _t820*_t854 - _t841*(-_hc2[1]*_t166 - _hc2[1]*_t860 + _hc2[3]*_t602*_t97 + _hc3[1]*_t166 + _hc3[1]*_t860 + _hc3[3]*_t600*_t92 - _t1002*_t1003 + _t1002*_t1004 + _t457*_t561 + _t458*_t601) - _t992*na) + _t1102*_t236 + _t1107*_t1151 + _t1144 + _t1148*_t191 + _t1149*_t988 + _t1150*(_t1104*_t193 + _t24*ta) + _t199*(_t1097*_t1103 + _t1098*_t193*_t53 - _t1146*ta + _t1147*ta - _t193*_t611*_t985) + _t444*_t608 + _t540*_t616 + 0.2e1*_t545*_t723 + _t547*_t612) + _t1109 + _t1152 + _t550 + _t551 + _t589 + _t590 + _t591 + _t593 + _t618;
  const double d3F_dnb3 = _t1*(_hc7[0]*(-_t1000*_t803 - _t1005*_t845 - _t1008*_t852 - 0.48e2*_t1110 - _t1111*_t820 - _t1112*_t1154 - _t1113*_t234*_t844 - _t1114*_t845 - _t1153*_t26*_t41*_t604 - _t1154*_t41*_t461 - _t1156*_t461*_t827 - _t1179 + 0.48e2*_t165*_t183*_t233*_t28*_t29*_t41*na*nb + 0.48e2*_t165*_t232*_t233*_t25*_t28*_t29*na*nb + 0.48e2*_t165*_t233*_t25*_t28*_t29*_t41*na + 0.24e2*_t165*_t25*_t28*_t29*_t41*_t603*na*nb + 0.24e2*_t183*_t232*_t26*_t31*na + 0.12e2*_t183*_t26*_t31*_t597*na*nb + 0.72e2*_t232*_t25*_t31*_t33*na*nb + 0.12e2*_t232*_t26*_t31*_t425*na*nb - _t232*_t604*_t844 + 0.12e2*_t25*_t26*_t31*_t597*na + 0.4e1*_t25*_t26*_t31*na*nb*(0.30e2*_t231*_t33 - _t806 - _t808 - _t810 - _t812 - _t818) + 0.72e2*_t25*_t31*_t33*_t41*na + 0.12e2*_t26*_t31*_t41*_t425*na - 0.48e2*_t804*na - _t841*(_hc2[1]*_t1155 + _hc2[3]*(_t203 * _t203 * _t203) + _hc3[1]*(_t33*_t832 + _t830) + _hc3[3]*(_t202 * _t202 * _t202) + _t1003*_t601 + _t1003*(-_t176 + _t840) + _t1004*_t561 + _t1004*(_t165*_t837 + _t176)) - _t982) + 0.3e1*_t1099*_t1149 + 0.3e1*_t1148*_t236 + _t1179 + _t199*(-0.200e3 / 0.27e2*_t1145*tb + (0.3200e4 / 0.81e2)*_t1160*_t16*_t2*_t21*_t438 + (0.640e3 / 0.27e2)*_t2*_t21*_t438*_t611*tb - _t210*_t984 - _t985*pow(nb, 0.5e1)) + (_t240 * _t240 * _t240)*_t986 + 0.3e1*_t543*_t608 + _t612*_t723 + _t723*((0.1280e4 / 0.81e2)*_t16*_t2*_t21*_t438*_t611 - _t238*_t990*tb - _t53*_t991)) + _t1152 + 0.6e1*_t212*_t530 + 0.6e1*_t236*_t543 + 0.3e1*_t550 + 0.3e1*_t551 + 0.3e1*_t589 + 0.3e1*_t590 + 0.3e1*_t591 + 0.3e1*_t609 + 0.3e1*_t613 + 0.3e1*_t615 + _t617*_t802;
  const double d3F_dna2_dgaa = _t1218;
  const double d3F_dna2_dgab = _t1*(_hc7[0]*(0.8e1*_hc5[1]*_hc8[1]*_t136*_t172*_t249*_t31*nb + 0.4e1*_hc5[1]*_hc8[1]*_t136*_t249*_t31*_t400*na*nb + 0.16e2*_hc5[1]*_hc8[1]*_t173*_t249*_t28*_t29*_t352*_t41*na*nb - _t1091*_t1216 - _t1181*_t1227 - _t1182*_t711 - _t1185*_t172*_t452 - _t1226*nb - _t1231 - _t1234 + 0.8e1*_t172*_t26*_t31*_t683*na*nb + 0.8e1*_t26*_t31*_t41*_t683*nb - _t404*_t625) + _t1100*_t687 - _t1105*_t253 + _t1219*_t547 + _t1219*_t729 - _t1220*_t1237 + _t1231 - _t1238*_t439 + _t199*(-_t1235*_t437 + (0.50e2 / 0.81e2)*_t194*_t2*_t21*_t46) + _t255*_t987 + _t255*_t989 - _t431*_t690) + _t1219*_t199 - _t1220*_t547 + _t1221*_t1223 - _t1225*_t643 - _t191*_t778 + 0.2e1*_t679 + 0.2e1*_t688 + 0.2e1*_t689;
  const double d3F_dna2_dgbb = _t1218;
  const double d3F_dna_dnb_dgaa = _t1258;
  const double d3F_dna_dnb_dgab = _t1*(_hc7[0]*(0.4e1*_hc5[1]*_hc8[1]*_t136*_t172*_t249*_t31*na + 0.4e1*_hc5[1]*_hc8[1]*_t136*_t232*_t249*_t31*nb + 0.4e1*_hc5[1]*_hc8[1]*_t136*_t249*_t31*_t41 + 0.4e1*_hc5[1]*_hc8[1]*_t136*_t249*_t31*_t450*na*nb - _t1184*_t1243 - _t1185*_t1260 - _t1217 - _t1234 - _t1244*_t711 - _t1259*_t173 - _t1259*_t233 - _t1262 - _t1267 + 0.4e1*_t172*_t26*_t31*_t683*na*nb + 0.4e1*_t232*_t26*_t31*_t683*na*nb + 0.4e1*_t26*_t31*_t41*_t683*na + 0.4e1*_t26*_t31*_t41*_t683*nb - _t625*_t836 - _t656*_t695) + _t1101*_t255 + _t1107*_t255 - _t1235*_t193*_t199*_t238 - _t1238*_t545 + _t1267 - _t1268*_t253 - _t1270*_t253 + _t1271*_t723 + _t1271*_t734 + _t1272*_t547 + _t1272*_t729 - _t1273*_t253 + _t444*_t720 - _t540*_t690 + _t543*_t687) + _t693 + _t725;
  const double d3F_dna_dnb_dgbb = _t1258;
  const double d3F_dnb2_dgaa = _t1285;
  const double d3F_dnb2_dgab = _t1*(_hc7[0]*(0.8e1*_hc5[1]*_hc8[1]*_t136*_t232*_t249*_t31*na + 0.4e1*_hc5[1]*_hc8[1]*_t136*_t249*_t31*_t597*na*nb + 0.16e2*_hc5[1]*_hc8[1]*_t233*_t249*_t28*_t29*_t352*_t41*na*nb - _t1091*_t1261 - _t1226*na - _t1227*_t1274 - _t1234 - _t1243*_t232*_t452 - _t1275*_t711 - _t1290 - _t184*_t695 + 0.8e1*_t232*_t26*_t31*_t683*na*nb + 0.8e1*_t26*_t31*_t41*_t683*na) + _t1148*_t255 + _t1149*_t255 - _t1150*_t253 - _t1220*_t1291 - _t1238*_t612 + _t1286*_t723 + _t1286*_t734 + _t1290 + _t199*(-_t1235*_t611 + (0.50e2 / 0.81e2)*_t194*_t2*_t21*_t53) - _t608*_t690 + _t616*_t720) - _t1220*_t723 + _t1222*_t1287 - _t1225*_t1288 + _t1286*_t199 - _t236*_t778 + 0.2e1*_t716 + 0.2e1*_t721 + 0.2e1*_t722;
  const double d3F_dnb2_dgbb = _t1285;
  const double d3F_dna2_dta = _t1*(_t1105*_t257 + _t1108*_t1298 + _t1237*_t1293 + _t1297*_t257 + _t1299*_t257 + _t199*(_t1095*(na * na * na * na * POW_1_3(na)) - _t1295*_t193) + _t547*(-_t1296 - _t17*_t433)) + _t1293*_t547 + _t1294*na + 0.2e1*_t728;
  const double d3F_dna2_dtb = _t1*(_t1105*_t259 + _t1237*_t1301 + _t1297*_t259 + _t1299*_t259 - _t1302*_t547 - _t1302*_t729 + _t199*(-_t1093*nb + _t1096*nb)) + _t1294*nb - _t1300*_t731 + _t1301*_t547;
  const double d3F_dna_dnb_dta = _t1*(_t1268*_t257 + _t1270*_t257 + _t1273*_t257 + _t1298*_t236 + _t1303*_t257 + _t1304*_t257 + _t199*(_t1095*_t17*_t238 - _t239) - _t547*_t733 + _t723*_t727 - _t729*_t733) + _t730 + _t735;
  const double d3F_dna_dnb_dtb = _t1*(_t1268*_t259 + _t1270*_t259 + _t1273*_t259 + _t1303*_t259 + _t1304*_t259 - _t1305*_t723 - _t1305*_t734 + _t1306*_t191 + _t199*(_t1095*_t18*_t193 - _t197) + _t547*_t736) + _t732 + _t738;
  const double d3F_dnb2_dta = _t1*(_t1150*_t257 + _t1291*_t1293 - _t1307*_t723 - _t1307*_t734 + _t1309*_t257 + _t1310*_t257 + _t199*(-_t1146*na + _t1147*na)) + _t1293*_t723 - _t1307*_t199 + _t1308*na;
  const double d3F_dnb2_dtb = _t1*(_t1150*_t259 + _t1151*_t1306 + _t1291*_t1301 + _t1309*_t259 + _t1310*_t259 + _t199*(_t1095*(nb * nb * nb * nb * POW_1_3(nb)) - _t1295*_t238) + _t723*(-_t1296 - _t18*_t433)) + _t1301*_t723 + _t1308*nb + 0.2e1*_t737;
  const double d3F_dna_dgaa2 = _t1344;
  const double d3F_dna_dgaa_dgab = _t1361;
  const double d3F_dna_dgaa_dgbb = _t1344;
  const double d3F_dna_dgab2 = _t1*(_hc7[0]*(-_t1184*_t1354 + _t1184*_t1355 + _t1312*_t1366 + _t1318*_t1370 + _t1369 - _t1371 - _t1374 + _t1376 - _t1377*_t755 + _t1377*_t759 + _t1378*_t755 - _t1378*_t759 + _t1380) + _t1219*_t788 - _t1312*_t1366 - _t1318*_t1370 - _t1364*_t193 + _t1365*_t198 - _t1368*_t198 - _t1369 + _t1371 + _t1372*_t191 + _t1374 - _t1376 + _t444*_t779 - _t687*_t778) + _t780;
  const double d3F_dna_dgab_dgbb = _t1361;
  const double d3F_dna_dgbb2 = _t1344;
  const double d3F_dnb_dgaa2 = _t1394;
  const double d3F_dnb_dgaa_dgab = _t1403;
  const double d3F_dnb_dgaa_dgbb = _t1394;
  const double d3F_dnb_dgab2 = _t1*(_hc7[0]*(-_t1260*_t1354 + _t1260*_t1355 + _t1312*_t1404 + _t1318*_t1406 + _t1380 + _t1393*_t656*_t657 + _t1405 - _t1407 - _t1408 + _t1409 - _t1410*_t755 + _t1410*_t759 - _t656*_t657*_t694*_t759) + _t1286*_t788 - _t1312*_t1404 - _t1318*_t1406 - _t1364*_t238 + _t1365*_t240 - _t1368*_t240 + _t1372*_t236 - _t1405 + _t1407 + _t1408 - _t1409 + _t543*_t779 - _t720*_t778) + _t780;
  const double d3F_dnb_dgab_dgbb = _t1403;
  const double d3F_dnb_dgbb2 = _t1394;
  const double d3F_dna_dgaa_dta = _t1413;
  const double d3F_dna_dgaa_dtb = _t1414;
  const double d3F_dna_dgab_dta = _t1*(_hc7[1]*_t257*_t687 - _t1238*_t727 + _t1298*_t255 + _t1367*_t198*_t257 + _t1415*_t17 - _t1416*_t1417 - _t1416*_t1418) + _t789;
  const double d3F_dna_dgab_dtb = _t1*((0.5e1 / 0.9e1)*_hc7[1]*_t2*_t20*_t21*_t687*nb + (0.100e3 / 0.243e3)*_hc7[2]*_t193*_t344*_t438*_t772*_t85*nb + (0.5e1 / 0.9e1)*_hc7[2]*_t198*_t2*_t20*_t21*_t255*nb - _t1305*_t788 - _t1417*_t790 - _t1418*_t790) + _t791;
  const double d3F_dna_dgbb_dta = _t1413;
  const double d3F_dna_dgbb_dtb = _t1414;
  const double d3F_dnb_dgaa_dta = _t1421;
  const double d3F_dnb_dgaa_dtb = _t1422;
  const double d3F_dnb_dgab_dta = _t1*((0.5e1 / 0.9e1)*_hc7[1]*_t2*_t20*_t21*_t720*na + (0.5e1 / 0.9e1)*_hc7[2]*_t2*_t20*_t21*_t240*_t255*na + (0.100e3 / 0.243e3)*_hc7[2]*_t238*_t344*_t438*_t772*_t85*na - _t1416*_t1423 - _t1416*_t1424 - _t733*_t788) + _t789;
  const double d3F_dnb_dgab_dtb = _t1*(_hc7[1]*_t259*_t720 - _t1238*_t736 + _t1306*_t255 + _t1367*_t240*_t259 + _t1415*_t18 - _t1423*_t790 - _t1424*_t790) + _t791;
  const double d3F_dnb_dgbb_dta = _t1421;
  const double d3F_dnb_dgbb_dtb = _t1422;
  const double d3F_dna_dta2 = _t1*(_t1292*_t727*_t787 + _t1417*_t794 + _t1418*_t794) + _t795;
  const double d3F_dna_dta_dtb = _t1*(-0.200e3 / 0.243e3*_t1363*_t17*nb + _t1417*_t1425 + _t1418*_t1425 + _t259*_t442*_t727) + _t796;
  const double d3F_dna_dtb2 = _t1*(_t1417*_t798 + _t1418*_t798 - _t1426*_t193*_t797) + _t799;
  const double d3F_dnb_dta2 = _t1*(_t1423*_t794 + _t1424*_t794 - _t1426*_t238*_t792) + _t795;
  const double d3F_dnb_dta_dtb = _t1*(-0.200e3 / 0.243e3*_t1362*_t18*_t787 + _t1423*_t1425 + _t1424*_t1425 + _t1427*_t257) + _t796;
  const double d3F_dnb_dtb2 = _t1*(_t1301*_t1427 + _t1423*_t798 + _t1424*_t798) + _t799;
  const double d3F_dgaa3 = _t1442;
  const double d3F_dgaa2_dgab = _t1447;
  const double d3F_dgaa2_dgbb = _t1442;
  const double d3F_dgaa_dgab2 = _t1452;
  const double d3F_dgaa_dgab_dgbb = _t1447;
  const double d3F_dgaa_dgbb2 = _t1442;
  const double d3F_dgab3 = _t1*(_hc7[0]*(-_t1433*_t1455 + _t1438*_t1458 - _t1439*_t1458 + _t1440*_t659 - _t1454 - _t1456) + _t1433*_t1455 - 0.125e3 / 0.7776e4*_t1453 + _t1454 + _t1456 + (0.25e2 / 0.432e3)*_t1457 - 0.5e1 / 0.12e2*_t777*_t779);
  const double d3F_dgab2_dgbb = _t1452;
  const double d3F_dgab_dgbb2 = _t1447;
  const double d3F_dgbb3 = _t1442;
  const double d3F_dgaa2_dta = _t1460;
  const double d3F_dgaa2_dtb = _t1461;
  const double d3F_dgaa_dgab_dta = _t1463;
  const double d3F_dgaa_dgab_dtb = _t1464;
  const double d3F_dgaa_dgbb_dta = _t1460;
  const double d3F_dgaa_dgbb_dtb = _t1461;
  const double d3F_dgab2_dta = _t1*(_t1465*na - _t1466*na + _t1467*_t257);
  const double d3F_dgab2_dtb = _t1*(_t1465*nb - _t1466*nb + _t1467*_t259);
  const double d3F_dgab_dgbb_dta = _t1463;
  const double d3F_dgab_dgbb_dtb = _t1464;
  const double d3F_dgbb2_dta = _t1460;
  const double d3F_dgbb2_dtb = _t1461;
  const double d3F_dgaa_dta2 = _t1469;
  const double d3F_dgaa_dta_dtb = _t1470;
  const double d3F_dgaa_dtb2 = _t1471;
  const double d3F_dgab_dta2 = _t1*(-_t1472*_t792 + _t1473*_t792);
  const double d3F_dgab_dta_dtb = _t1*(-_t1472*_t178 + _t1473*_t178);
  const double d3F_dgab_dtb2 = _t1*(-_t1472*_t797 + _t1473*_t797);
  const double d3F_dgbb_dta2 = _t1469;
  const double d3F_dgbb_dta_dtb = _t1470;
  const double d3F_dgbb_dtb2 = _t1471;
  const double d3F_dta3 = _t1474*(na * na * na);
  const double d3F_dta2_dtb = _t1474*_t792*nb;
  const double d3F_dta_dtb2 = _t1474*_t797*na;
  const double d3F_dtb3 = _t1474*(nb * nb * nb);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 1] += d3F_dna_dgaa_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 2] += d3F_dna_dgab_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 3] += d3F_dna_dgab_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 4] += d3F_dna_dgbb_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 7] += d3F_dnb_dgaa_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 8] += d3F_dnb_dgab_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 9] += d3F_dnb_dgab_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 10] += d3F_dnb_dgbb_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 1] += d3F_dna_dta_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 4] += d3F_dnb_dta_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 1] += d3F_dgaa2_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 2] += d3F_dgaa_dgab_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 3] += d3F_dgaa_dgab_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 4] += d3F_dgaa_dgbb_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 5] += d3F_dgaa_dgbb_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 6] += d3F_dgab2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 7] += d3F_dgab2_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 8] += d3F_dgab_dgbb_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 9] += d3F_dgab_dgbb_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 10] += d3F_dgbb2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 1] += d3F_dgaa_dta_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 2] += d3F_dgaa_dtb2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 3] += d3F_dgab_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 4] += d3F_dgab_dta_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 5] += d3F_dgab_dtb2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 6] += d3F_dgbb_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 7] += d3F_dgbb_dta_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v3tau3[ip*p->dim.v3tau3 + 1] += d3F_dta2_dtb;
  out->v3tau3[ip*p->dim.v3tau3 + 2] += d3F_dta_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
}
#endif
