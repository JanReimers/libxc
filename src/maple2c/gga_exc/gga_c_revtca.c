/*
  Generated from python/gga_exc/gga_c_revtca.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_revtca
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = 0;
  out[4] = d4f_dxt4;
#endif
}

static inline void phi(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, -(0.56e2 / 0.81e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.56e2 / 0.81e2)/(_t4 * _t4 * _t4 * POW_1_3(_t4)));
  out[4] = d4f_dz4;
#endif
}

static inline void f_rc04(const xc_func_type *p, double rs, double zeta, double *out) {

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

static inline void Bs(const xc_func_type *p, double s, double *out) {

  const double _t1 = 1.4299999999999999*pow(s, 2.2999999999999998) + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.1e1 / (_t1 * _t1));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = (0.1e1 / (_t1 * _t1 * _t1));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
#endif

  const double f = (0.1e1 / (_t1));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = -3.2889999999999997*_t2*pow(s, 1.2999999999999998);
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = -4.2756999999999987*_t2*pow(s, 0.29999999999999982) + 21.635041999999995*_t3*pow(s, 2.5999999999999996);
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = -1.2827099999999989*_t2*pow(s, -0.70000000000000018) + 84.376663799999974*_t3*pow(s, 1.5999999999999996) - 213.47295941399994*_t4*pow(s, 3.8999999999999995);
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = 0.8978969999999995*_t2*pow(s, -1.7000000000000002) + 143.44032845999993*_t3*pow(s, 0.59999999999999964) - 1665.0890834291993*_t4*pow(s, 2.8999999999999995) + 2808.4502540505832*pow(s, 5.1999999999999993)/pow(_t1, 0.5e1);
  out[4] = d4f_ds4;
#endif
}

static inline void f_tcs(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[5];
  gga_s_total(p, xt, _hc0);
  double _hc1[5];
  Bs(p, _hc0[0], _hc1);
  double _hc2[15];
  f_rc04(p, rs, z, _hc2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = _hc0[1]*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]))*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[3];
#endif

  const double f = _hc1[0]*_hc2[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc2[0]*_t1;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc2[0]*_t2;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc2[0]*_t3;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4]*_hc2[0];
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[0]*_hc2[1];
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc2[1]*_t1;
  out[6] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc2[1]*_t2;
  out[7] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt3 = _hc2[1]*_t3;
  out[8] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[0]*_hc2[2];
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc2[2]*_t1;
  out[10] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt2 = _hc2[2]*_t2;
  out[11] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[0]*_hc2[3];
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxt = _hc2[3]*_t1;
  out[13] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc1[0]*_hc2[4];
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_hc2[5];
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc2[5]*_t1;
  out[16] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc2[5]*_t2;
  out[17] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = _hc2[5]*_t3;
  out[18] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[0]*_hc2[6];
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc2[6]*_t1;
  out[20] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt2 = _hc2[6]*_t2;
  out[21] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[0]*_hc2[7];
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxt = _hc2[7]*_t1;
  out[23] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc1[0]*_hc2[8];
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_hc2[9];
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc2[9]*_t1;
  out[26] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = _hc2[9]*_t2;
  out[27] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[0]*_hc2[10];
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxt = _hc2[10]*_t1;
  out[29] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc1[0]*_hc2[11];
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_hc2[12];
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = _hc2[12]*_t1;
  out[32] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc1[0]*_hc2[13];
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc1[0]*_hc2[14];
  out[34] = d4f_drs4;
#endif
}

static inline void sinc(const xc_func_type *p, double x, double *out) {

  const double _t1 = sin(x);
  const double _t2 = (0.1e1 / (x));
  const double _t3 = _t1*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = cos(x);
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / (x * x));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (0.1e1 / (x * x * x));
  const double _t8 = _t4*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = (0.1e1 / (x * x * x * x));
#endif

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_t1*_t6 + _t5;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0.2e1*_t1*_t7 - _t3 - 0.2e1*_t8;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0.3e1*_t1*_t6 - 0.6e1*_t1*_t9 + 0.6e1*_t4*_t7 - _t5;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = -0.12e2*_t1*_t7 + 0.24e2*_t1/pow(x, 0.5e1) + _t3 - 0.24e2*_t4*_t9 + 0.4e1*_t8;
  out[4] = d4f_dx4;
#endif
}

static inline void sinc_taylor(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = (x * x * x * x);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (x * x * x);
#endif

  const double f = -0.1e1 / 0.6e1*_t1 + (0.1e1 / 0.120e3)*_t2 - 0.1e1 / 0.5040e4*pow(x, 0.6e1) + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.30e2)*_t3 - 0.1e1 / 0.840e3*pow(x, 0.5e1) - 0.1e1 / 0.3e1*x;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.1e1 / 0.10e2)*_t1 - 0.1e1 / 0.168e3*_t2 - 0.1e1 / 0.3e1;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -0.1e1 / 0.42e2*_t3 + (0.1e1 / 0.5e1)*x;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0.1e1 / 0.5e1 - 0.1e1 / 0.14e2*_t1;
  out[4] = d4f_dx4;
#endif
}

static inline void msinc(const xc_func_type *p, double x, double *out) {

  double _hc0[5];
  sinc_taylor(p, x, _hc0);
  const double _t1 = pow(XC_EPSILON, 0.1e1 / 0.4e1);
  const double _t2 = x > _t1;
  const double _t3 = x <= _t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = my_piecewise3(_t2, 0.1e1, 0);
#endif
  double _hc1[5];
  sinc(p, my_piecewise3(_t2, x, _t1), _hc1);

  const double f = my_piecewise3(_t3, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = my_piecewise3(_t3, _hc0[1], _hc1[1]*_t4);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = my_piecewise3(_t3, _hc0[2], _hc1[2]*(_t4 * _t4));
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = my_piecewise3(_t3, _hc0[3], _hc1[3]*(_t4 * _t4 * _t4));
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = my_piecewise3(_t3, _hc0[4], _hc1[4]*(_t4 * _t4 * _t4 * _t4));
  out[4] = d4f_dx4;
#endif
}

static inline void revtca_fD(const xc_func_type *p, double rs, double z, double s, double *out) {

  const double _t1 = M_CBRT2*(POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = (M_PI * M_CBRTPI)*_t1;
  const double _t3 = _t2/rs;
  const double _t5 = (z * z * z * z);
  const double _t6 = z + 0.1e1;
  const double _t7 = 0.1e1 - z;
  const double _t8 = (z * z);
  const double _t9 = _t8 + 0.1e1;
  const double _t10 = _t7*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = (0.1e1 / (rs * rs));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t20 = (0.3e1 / 0.2e1)*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = (M_PI * M_PI * M_PI * M_PI);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = (0.1e1 / (rs * rs * rs));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = _t21*_t22;
  const double _t28 = (0.27e2 / 0.2e1)*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = (0.1e1 / (rs * rs * rs * rs));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t29*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t34 = _t31*_t33;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t38 = (z * z * z);
  const double _t39 = 0.4e1*_t38;
  const double _t40 = 0.2e1*_t6*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = 0.6e1*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = 0.54e2*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t48 = 0.4e1*z;
  const double _t49 = 0.12e2*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = 0.18e2*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = 0.24e2*z;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t53 = _t13*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = _t21*_t29;
  const double _t64 = pow(rs, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t66 = _t5*s;
  const double _t67 = _t64*_t66;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = _t2*_t22;
  const double _t75 = (s * s);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = _t21*_t64;
  const double _t85 = 0.6e1*s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = 0.27e2*s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t90 = pow(rs, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t91 = _t75*_t90;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t92 = _t5*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t93 = _t90*_t92;
  const double _t96 = 0.24e2*s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t97 = (s * s * s);
  const double _t98 = _t21*_t90;
  const double _t99 = _t97*_t98;
  const double _t102 = _t2*_t29;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = _t97/pow(rs, 0.7e1);
  const double _t111 = 0.36e2*_t75;
  const double _t112 = _t108*_t21;
  const double _t113 = (s * s * s * s)/pow(rs, 0.8e1);
#endif
  double _hc0[5];
  msinc(p, (0.1e1 / 0.2e1)*_t3*s, _hc0);
  const double _t4 = ((_hc0[0]) * (_hc0[0]));
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _hc0[0]*_t5;
  const double _t12 = _hc0[1]*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = _hc0[2]*_t14;
  const double _t16 = _t13*_t15;
  const double _t17 = (0.3e1 / 0.2e1)*_t11;
  const double _t18 = ((_hc0[1]) * (_hc0[1]))*_t14;
  const double _t19 = _t13*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _hc0[3]*_t23;
  const double _t25 = (0.9e1 / 0.2e1)*_t11;
  const double _t26 = _hc0[1]*_hc0[2];
  const double _t27 = _t23*_t26;
  const double _t30 = _t11*_t29;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = (0.9e1 / 0.4e1)*_hc0[4]*_t31;
  const double _t35 = 0.9e1*_hc0[1];
  const double _t36 = _hc0[3]*_t35;
  const double _t37 = (0.27e2 / 0.4e1)*((_hc0[2]) * (_hc0[2]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t41 = _hc0[0]*_hc0[1];
  const double _t42 = _t3*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = _hc0[0]*_t38;
  const double _t44 = 0.6e1*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = 0.18e2*_t43;
  const double _t51 = _hc0[0]*_t50;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t54 = _t12*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = _t15*_t22;
  const double _t56 = _t55*s;
  const double _t57 = _t18*_t22;
  const double _t58 = _t57*s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = _hc0[3]*_t59;
  const double _t61 = _t60*s;
  const double _t62 = _t26*_t59;
  const double _t63 = _t62*s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = _t11*_t32;
  const double _t68 = _t31*_t36;
  const double _t69 = _t31*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t70 = _t41*_t53;
  const double _t71 = _t39*_t70;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = _t49*_t70;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = 0.2e1*_t12*_t73;
  const double _t76 = _t15*_t29;
  const double _t77 = _t75*_t76;
  const double _t78 = _t18*_t29;
  const double _t79 = _t75*_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = _hc0[3]*_t75;
  const double _t82 = _t80*_t81;
  const double _t83 = _t26*_t80;
  const double _t84 = _t75*_t83;
  const double _t86 = _t15*_t30;
  const double _t87 = _t18*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = _hc0[3]*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = _hc0[1]*_t43;
  const double _t95 = 0.8e1*_t73*_t94;
  const double _t100 = _hc0[3]*_t99;
  const double _t101 = _t26*_t99;
  const double _t103 = _t102*_t12;
  const double _t104 = _t15*_t64;
  const double _t105 = _t104*_t11;
  const double _t106 = _t18*_t64;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t107 = _t26*_t5;
  const double _t109 = _t5*_t68;
  const double _t110 = _t5*_t69;
#endif

  const double f = _t10*_t6 + _t4*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t12*_t3;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = _t16*_t17 + _t19*_t20;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _t24*_t25 + _t27*_t28;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = _t30*_t32 + _t34*_t36 + _t34*_t37;
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t10 + _t39*_t4 + _t40*z - _t6*_t9;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = _t39*_t42;
  out[6] = d2f_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds2 = _t16*_t44 + _t19*_t45;
  out[7] = d3f_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_ds3 = _t24*_t46 + _t27*_t47;
  out[8] = d4f_dz_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t4*_t49 + _t40 - _t48*_t6 + _t48*_t7 - 0.2e1*_t8 - 0.2e1;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_ds = _t42*_t49;
  out[10] = d3f_dz2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_ds2 = _t16*_t51 + _t19*_t50;
  out[11] = d4f_dz2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t4*_t52 - _t52;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_ds = _t42*_t52;
  out[13] = d4f_dz3_ds;
  const double d4f_dz4 = 0.24e2*_t4 - 0.24e2;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t54*s;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = -_t17*_t56 - _t20*_t58 - _t54;
  out[16] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = -0.3e1*_t11*_t55 - _t25*_t61 - _t28*_t63 - 0.3e1*_t5*_t57;
  out[17] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = -0.27e2 / 0.2e1*_t11*_t60 - 0.81e2 / 0.2e1*_t5*_t62 - _t64*_t65*s - _t67*_t68 - _t67*_t69;
  out[18] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t71*s;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_ds = -_t44*_t56 - _t45*_t58 - _t71;
  out[20] = d3f_drs_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_ds2 = -0.12e2*_t38*_t57 - 0.12e2*_t43*_t55 - _t46*_t61 - _t47*_t63;
  out[21] = d4f_drs_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t72*s;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_ds = -_t50*_t58 - _t51*_t56 - _t72;
  out[23] = d4f_drs_dz2_ds;
  const double d4f_drs_dz3 = -_t52*_t70*s;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t17*_t77 + _t20*_t79 + _t74*s;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _t25*_t82 + _t28*_t84 + _t74 + _t85*_t86 + _t85*_t87;
  out[26] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = _t31*_t35*_t5*_t81*_t90 + _t65*_t91 + 0.81e2*_t66*_t83 + _t69*_t93 + _t80*_t88*_t89 + 0.9e1*_t86 + 0.9e1*_t87;
  out[27] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t44*_t77 + _t45*_t79 + _t95*s;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_ds = _t38*_t78*_t96 + _t43*_t76*_t96 + _t46*_t82 + _t47*_t84 + _t95;
  out[29] = d4f_drs2_dz_ds;
  const double d4f_drs2_dz2 = _t41*_t73*_t8*_t96 + _t50*_t79 + _t51*_t77;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t100*_t25 - _t101*_t28 - _t103*_t85 - 0.9e1*_t105*_t75 - 0.9e1*_t106*_t92;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = -0.6e1*_t103 - _t105*_t89 - _t106*_t5*_t89 - 0.243e3 / 0.2e1*_t107*_t75*_t98 - _t108*_t109 - _t108*_t110 - _t108*_t65 - 0.81e2 / 0.2e1*_t11*_t81*_t98;
  out[32] = d4f_drs3_ds;
  const double d4f_drs3_dz = -_t100*_t46 - _t101*_t47 - _t102*_t94*_t96 - _t104*_t111*_t43 - _t106*_t111*_t38;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = 0.162e3*_t107*_t112 + _t109*_t113 + 0.54e2*_t11*_t15*_t91 + _t110*_t113 + 0.54e2*_t112*_t88 + _t113*_t65 + _t12*_t2*_t64*_t96 + 0.54e2*_t18*_t93;
  out[34] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[5];
  gga_s_total(p, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[5];
  Bs(p, _hc0[0], _hc1);
  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(na);

  const double zk = (0.1e1 / 0.3e1)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[0]*_t1*_t2*(0.89788900000000005 - 0.65586800000000001*atan(4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t1*_t2)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = POW_1_3(na);
  const double _t3 = M_CBRTPI;
  const double _t4 = 4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t2*_t3);
  const double _t5 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t3*(0.89788900000000005 - 0.65586800000000001*atan(_t4));
  double _hc0[5];
  gga_s_total(p, _t1/(na * POW_1_3(na)), _hc0);
  double _hc1[5];
  Bs(p, _hc0[0], _hc1);
  double _hc2[5];
  gga_s_total(p, 0, _hc2);
  const double _t6 = _hc1[0]*_t2*_t5;
  const double _t7 = _hc1[1]*_hc2[1]*_t5;

  const double zk = (0.1e1 / 0.3e1)*_t6;
  const double dF_dna = 0.69457230103866663*_hc1[0]/((_t4 * _t4) + 0.1e1) - 0.4e1 / 0.9e1*_t1*_t7/na + (0.4e1 / 0.9e1)*_t6;
  const double dF_dgaa = (0.1e1 / 0.6e1)*_t7/_t1;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = POW_1_3(na);
  const double _t4 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t5 = M_CBRTPI;
  const double _t6 = POW_1_3(0.6e1)/_t5;
  const double _t7 = 4.8882700000000003 + 1.5885184999999999*_t6/_t3;
  const double _t8 = 0.89788900000000005 - 0.65586800000000001*atan(_t7);
  const double _t9 = _t4*_t5*_t8;
  const double _t12 = (_t7 * _t7) + 0.1e1;
  const double _t13 = (0.1e1 / (_t12));
  const double _t15 = (0.1e1 / (na));
  const double _t19 = (0.1e1 / (_t1));
  const double _t20 = (0.1e1 / (na * na * POW_1_3(na)));
  double _hc0[5];
  gga_s_total(p, _t1*_t2, _hc0);
  double _hc1[5];
  Bs(p, _hc0[0], _hc1);
  double _hc2[5];
  gga_s_total(p, 0, _hc2);
  const double _t10 = _hc1[0]*_t9;
  const double _t11 = _t10*_t3;
  const double _t14 = _hc1[0]*_t13;
  const double _t16 = _hc1[1]*_hc2[1];
  const double _t17 = _t16*_t9;
  const double _t18 = _t1*_t17;
  const double _t21 = _t13*_t16;
  const double _t22 = ((_hc2[1]) * (_hc2[1]));
  const double _t23 = _hc1[2]*_t22*_t9;

  const double zk = (0.1e1 / 0.3e1)*_t11;
  const double dF_dna = (0.4e1 / 0.9e1)*_t11 + 0.69457230103866663*_t14 - 0.4e1 / 0.9e1*_t15*_t18;
  const double dF_dgaa = (0.1e1 / 0.6e1)*_t17*_t19;
  const double d2F_dna2 = 0.73556063319166065*_hc1[0]*_t2*_t6*_t7/(_t12 * _t12) - 1.8521928027697778*_t1*_t20*_t21 + (0.4e1 / 0.27e2)*_t10/(POW_1_3(na) * POW_1_3(na)) + 0.92609640138488891*_t14*_t15 - 0.4e1 / 0.27e2*_t18/(na * na) + (0.16e2 / 0.27e2)*_t23*gaa/(na * na * na * POW_1_3(na));
  const double d2F_dna_dgaa = 0.34728615051933331*_t19*_t2*_t21 - 0.2e1 / 0.9e1*_t20*_t23;
  const double d2F_dgaa2 = (0.1e1 / 0.12e2)*_hc1[2]*_t2*_t22*_t4*_t5*_t8/gaa - 0.1e1 / 0.12e2*_t17/pow(gaa, 0.3e1 / 0.2e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = POW_1_3(na);
  const double _t4 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t6 = M_CBRTPI;
  const double _t7 = POW_1_3(0.6e1);
  const double _t8 = (0.1e1 / (_t6));
  const double _t9 = _t7*_t8;
  const double _t10 = 4.8882700000000003 + 1.5885184999999999*_t9/_t3;
  const double _t11 = 0.89788900000000005 - 0.65586800000000001*atan(_t10);
  const double _t12 = _t11*_t6;
  const double _t15 = (_t10 * _t10);
  const double _t16 = _t15 + 0.1e1;
  const double _t17 = (0.1e1 / (_t16));
  const double _t19 = (0.1e1 / (na));
  const double _t21 = _t12*_t4;
  const double _t24 = (0.1e1 / (_t1));
  const double _t26 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t28 = (0.1e1 / (na * na));
  const double _t29 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t34 = (0.1e1 / (_t16 * _t16));
  const double _t35 = _t10*_t9;
  const double _t36 = _t34*_t35;
  const double _t38 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = (0.1e1 / (gaa));
  const double _t41 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t42 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t43 = _t34*_t42;
  const double _t44 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t46 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[5];
  gga_s_total(p, _t1*_t2, _hc0);
  double _hc1[5];
  Bs(p, _hc0[0], _hc1);
  double _hc2[5];
  gga_s_total(p, 0, _hc2);
  const double _t5 = _hc1[0]*_t4;
  const double _t13 = _t12*_t5;
  const double _t14 = _t13*_t3;
  const double _t18 = _hc1[0]*_t17;
  const double _t20 = _hc1[1]*_hc2[1];
  const double _t22 = _t20*_t21;
  const double _t23 = _t1*_t22;
  const double _t25 = _t20*_t24;
  const double _t27 = _t17*_t20;
  const double _t30 = ((_hc2[1]) * (_hc2[1]));
  const double _t31 = _hc1[2]*_t30;
  const double _t32 = _t21*_t31;
  const double _t33 = _t29*_t32;
  const double _t37 = _t24*_t27;
  const double _t45 = _hc1[3]*((_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t21;

  const double zk = (0.1e1 / 0.3e1)*_t14;
  const double dF_dna = (0.4e1 / 0.9e1)*_t14 + 0.69457230103866663*_t18 - 0.4e1 / 0.9e1*_t19*_t23;
  const double dF_dgaa = (0.1e1 / 0.6e1)*_t21*_t25;
  const double d2F_dna2 = 0.73556063319166065*_hc1[0]*_t2*_t36 - 1.8521928027697778*_t1*_t26*_t27 + (0.4e1 / 0.27e2)*_t13/(POW_1_3(na) * POW_1_3(na)) + 0.92609640138488891*_t18*_t19 - 0.4e1 / 0.27e2*_t23*_t28 + (0.16e2 / 0.27e2)*_t33*gaa;
  const double d2F_dna_dgaa = 0.34728615051933331*_t2*_t37 - 0.2e1 / 0.9e1*_t26*_t32;
  const double d2F_dgaa2 = (0.1e1 / 0.12e2)*_hc1[2]*_t11*_t2*_t30*_t4*_t40*_t6 - 0.1e1 / 0.12e2*_t22*_t39;
  const double d3F_dna3 = 2.2204460492503131e-16*_hc1[0]*_t10*_t26*_t34*_t7*_t8 + 1.5579355649288891*_hc1[0]*_t15*_t4*_t42*_t44/(_t16 * _t16 * _t16) + (0.8e1 / 0.81e2)*_hc1[1]*_hc2[1]*_t1*_t11*_t4*_t6/(na * na * na) + 2.778289204154667*_hc1[1]*_hc2[1]*_t1*_t17*_t29 + 3.7043856055395552*_hc1[2]*_t17*_t30*_t41*gaa - 2.9422425327666426*_t1*_t20*_t36*_t46 - 0.8e1 / 0.81e2*_t13/(na * POW_1_3(na) * POW_1_3(na)) - 0.61739760092325935*_t18*_t28 - 0.16e2 / 0.9e1*_t32*gaa/(na * na * na * na * POW_1_3(na)) - 0.64e2 / 0.81e2*_t38*_t45/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.38948389123222227*_t43*_t44*_t5;
  const double d3F_dna2_dgaa = (0.8e1 / 0.27e2)*_t1*_t41*_t45 - 0.92609640138488891*_t17*_t31*_t46 + 0.36778031659583033*_t25*_t35*_t43 - 0.46304820069244446*_t26*_t37 + (0.14e2 / 0.27e2)*_t33;
  const double d3F_dna_dgaa2 = 0.17364307525966666*_hc1[2]*_t17*_t30*_t40*_t42 - 0.17364307525966666*_t2*_t27*_t39 - 0.1e1 / 0.9e1*_t24*_t45*_t46;
  const double d3F_dgaa3 = -0.1e1 / 0.8e1*_t2*_t32/(gaa * gaa) + (0.1e1 / 0.8e1)*_t22/pow(gaa, 0.5e1 / 0.2e1) + (0.1e1 / 0.24e2)*_t39*_t42*_t45;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = POW_1_3(na);
  const double _t4 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t6 = M_CBRTPI;
  const double _t7 = POW_1_3(0.6e1);
  const double _t8 = (0.1e1 / (_t6));
  const double _t9 = _t7*_t8;
  const double _t10 = 4.8882700000000003 + 1.5885184999999999*_t9/_t3;
  const double _t11 = 0.89788900000000005 - 0.65586800000000001*atan(_t10);
  const double _t12 = _t11*_t6;
  const double _t15 = (_t10 * _t10);
  const double _t16 = _t15 + 0.1e1;
  const double _t17 = (0.1e1 / (_t16));
  const double _t19 = (0.1e1 / (na));
  const double _t21 = _t12*_t4;
  const double _t24 = (0.1e1 / (_t1));
  const double _t26 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t28 = (0.1e1 / (na * na));
  const double _t29 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t34 = (0.1e1 / (_t16 * _t16));
  const double _t35 = _t10*_t9;
  const double _t36 = _t34*_t35;
  const double _t40 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t41 = (0.1e1 / (_t40));
  const double _t42 = (0.1e1 / (gaa));
  const double _t43 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t44 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t46 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t47 = _t34*_t46;
  const double _t48 = (0.1e1 / (na * na * na));
  const double _t49 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t51 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t56 = (0.1e1 / (_t16 * _t16 * _t16));
  const double _t57 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t63 = _t35*_t47;
  const double _t66 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t67 = (0.1e1 / 0.8e1)*_t66;
  const double _t68 = (gaa * gaa);
  const double _t69 = (0.1e1 / (_t68));
  const double _t72 = pow(na, -0.7e1);
  const double _t74 = (0.1e1 / (na * na * na * na));
  const double _t75 = _t4*_t44;
  const double _t76 = _t34*_t75;
  const double _t77 = pow(na, -0.5e1);
  const double _t82 = _t15*_t56;
  const double _t83 = pow(na, -0.6e1);
  double _hc0[5];
  gga_s_total(p, _t1*_t2, _hc0);
  double _hc1[5];
  Bs(p, _hc0[0], _hc1);
  double _hc2[5];
  gga_s_total(p, 0, _hc2);
  const double _t5 = _hc1[0]*_t4;
  const double _t13 = _t12*_t5;
  const double _t14 = _t13*_t3;
  const double _t18 = _hc1[0]*_t17;
  const double _t20 = _hc1[1]*_hc2[1];
  const double _t22 = _t20*_t21;
  const double _t23 = _t1*_t22;
  const double _t25 = _t20*_t24;
  const double _t27 = _t1*_t17*_t20;
  const double _t30 = ((_hc2[1]) * (_hc2[1]));
  const double _t31 = _hc1[2]*_t30;
  const double _t32 = _t21*_t31;
  const double _t33 = _t29*_t32;
  const double _t37 = _hc1[0]*_t36;
  const double _t38 = _t17*_t20;
  const double _t39 = _t24*_t38;
  const double _t45 = _t44*_t5;
  const double _t50 = _t32*_t49;
  const double _t52 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t53 = _hc1[3]*_t52;
  const double _t54 = _t21*_t53;
  const double _t55 = _t40*_t54;
  const double _t58 = _t1*_t20;
  const double _t59 = _t36*_t58;
  const double _t60 = _t17*_t31;
  const double _t61 = _t57*_t60;
  const double _t62 = _t1*_t54;
  const double _t64 = _t38*_t41;
  const double _t65 = _t24*_t54;
  const double _t70 = _t41*_t54;
  const double _t71 = _t45*_t57;
  const double _t73 = _t17*_t53;
  const double _t78 = _t58*_t77;
  const double _t79 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t80 = _hc1[4]*_t21*_t79;
  const double _t81 = _hc1[0]*_t74/M_PI;
  const double _t84 = _t31*_t36;

  const double zk = (0.1e1 / 0.3e1)*_t14;
  const double dF_dna = (0.4e1 / 0.9e1)*_t14 + 0.69457230103866663*_t18 - 0.4e1 / 0.9e1*_t19*_t23;
  const double dF_dgaa = (0.1e1 / 0.6e1)*_t21*_t25;
  const double d2F_dna2 = (0.4e1 / 0.27e2)*_t13/(POW_1_3(na) * POW_1_3(na)) + 0.92609640138488891*_t18*_t19 + 0.73556063319166065*_t2*_t37 - 0.4e1 / 0.27e2*_t23*_t28 - 1.8521928027697778*_t26*_t27 + (0.16e2 / 0.27e2)*_t33*gaa;
  const double d2F_dna_dgaa = 0.34728615051933331*_t2*_t39 - 0.2e1 / 0.9e1*_t26*_t32;
  const double d2F_dgaa2 = (0.1e1 / 0.12e2)*_hc1[2]*_t11*_t2*_t30*_t4*_t42*_t6 - 0.1e1 / 0.12e2*_t22*_t41;
  const double d3F_dna3 = 2.2204460492503131e-16*_hc1[0]*_t10*_t26*_t34*_t7*_t8 + 1.5579355649288891*_hc1[0]*_t15*_t4*_t44*_t46*_t56 + (0.8e1 / 0.81e2)*_hc1[1]*_hc2[1]*_t1*_t11*_t4*_t48*_t6 + 2.778289204154667*_hc1[1]*_hc2[1]*_t1*_t17*_t29 + 3.7043856055395552*_hc1[2]*_t17*_t30*_t43*gaa - 0.8e1 / 0.81e2*_t13/(na * POW_1_3(na) * POW_1_3(na)) - 0.61739760092325935*_t18*_t28 - 0.38948389123222227*_t45*_t47 - 0.16e2 / 0.9e1*_t50*gaa - 0.64e2 / 0.81e2*_t51*_t55 - 2.9422425327666426*_t57*_t59;
  const double d3F_dna2_dgaa = 0.36778031659583033*_t25*_t63 - 0.46304820069244446*_t26*_t39 + (0.14e2 / 0.27e2)*_t33 + (0.8e1 / 0.27e2)*_t43*_t62 - 0.92609640138488891*_t61;
  const double d3F_dna_dgaa2 = 0.17364307525966666*_hc1[2]*_t17*_t30*_t42*_t46 - 0.17364307525966666*_t2*_t64 - 0.1e1 / 0.9e1*_t57*_t65;
  const double d3F_dgaa3 = -0.1e1 / 0.8e1*_t2*_t32*_t69 + _t22*_t67 + (0.1e1 / 0.24e2)*_t46*_t70;
  const double d4F_dna4 = 29.697713600369891*(_t10 * _t10 * _t10)*_t81/(_t16 * _t16 * _t16 * _t16) - 14.848856800184945*_t10*_t56*_t81 + (0.40e2 / 0.243e3)*_t13*_t46 + 1.0289960015387656*_t18*_t48 - 0.40e2 / 0.243e3*_t23*_t74 - 8.2319680123101246*_t27*_t49 - 0.65383167394814357*_t29*_t37 + (0.1840e4 / 0.243e3)*_t32*gaa/(na * na * na * na * na * POW_1_3(na)) + 1.0386237099525923*_t34*_t71 - 6.5855744098480979*_t40*_t72*_t73 + 13.730465152910998*_t43*_t59 - 24.695904036930372*_t51*_t60*gaa + (0.1664e4 / 0.243e3)*_t55/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.256e3 / 0.243e3)*_t68*_t80/pow(na, 0.8e1) - 4.1544948398103694*_t71*_t82 - 8.3089896796207405*_t75*_t78*_t82 + 2.0772474199051851*_t76*_t78 + 7.845980087377713*_t83*_t84*gaa;
  const double d4F_dna3_dgaa = 0.77896778246444454*_hc1[1]*_hc2[1]*_t15*_t24*_t4*_t44*_t56*_t74 + 1.0804458016157037*_hc1[1]*_hc2[1]*_t17*_t24*_t29 + 5.0935302076168885*_hc1[2]*_t17*_t30*_t43 + 1.8521928027697776*_hc1[3]*_t1*_t17*_t52*_t83 - 1.4711212663833213*_t25*_t36*_t57 - 0.19474194561611113*_t25*_t74*_t76 - 0.140e3 / 0.81e2*_t50 - 0.56e2 / 0.27e2*_t51*_t62 - 0.32e2 / 0.81e2*_t72*_t80*gaa - 1.4711212663833213*_t77*_t84;
  const double d4F_dna2_dgaa2 = -0.18389015829791516*_t20*_t41*_t63 - 0.46304820069244446*_t24*_t73*_t77 + 0.23152410034622223*_t26*_t64 - 0.23152410034622223*_t42*_t61 + 0.18389015829791516*_t42*_t74*_t84 + (0.11e2 / 0.27e2)*_t43*_t65 + (0.4e1 / 0.27e2)*_t80*_t83;
  const double d4F_dna_dgaa3 = 0.26046461288949996*_t2*_t38*_t66 + 0.086821537629833329*_t41*_t73*_t74 - 0.1e1 / 0.18e2*_t42*_t77*_t80 - 0.26046461288949996*_t46*_t60*_t69 + (0.1e1 / 0.18e2)*_t57*_t70;
  const double d4F_dgaa4 = (0.5e1 / 0.16e2)*_hc1[2]*_t11*_t2*_t30*_t4*_t6/(gaa * gaa * gaa) + (0.1e1 / 0.48e2)*_hc1[4]*_t11*_t4*_t6*_t69*_t74*_t79 - 0.5e1 / 0.16e2*_t22/pow(gaa, 0.7e1 / 0.2e1) - _t46*_t54*_t67;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = M_CBRTPI;
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1 * _t1));
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  double _hc0[5];
  gga_s_total(p, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), _hc0);
  double _hc1[5];
  msinc(p, M_CBRT3*(M_PI * M_CBRTPI * M_CBRTPI)*_hc0[0]*_t2, _hc1);
  double _hc2[5];
  Bs(p, _hc0[0], _hc2);

  const double zk = (0.1e1 / 0.3e1)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[0]*_t2*_t3*(0.89788900000000005 - 0.65586800000000001*atan(4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t2*_t3)))*(((_hc1[0]) * (_hc1[0]))*(_t4 * _t4 * _t4 * _t4)/(_t1 * _t1 * _t1 * _t1) + 0.4e1*_t5*na*nb*((_t4 * _t4)*_t5 + 0.1e1))*(((0.1e1 / 0.2e1)*my_piecewise3(_t6*(-_t7 + 0.2e1*na) <= 0, _t8, _t9*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t6*(-_t7 + 0.2e1*nb) <= 0, _t8, _t9*(POW_1_3(nb) * POW_1_3(nb)))) * ((0.1e1 / 0.2e1)*my_piecewise3(_t6*(-_t7 + 0.2e1*na) <= 0, _t8, _t9*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t6*(-_t7 + 0.2e1*nb) <= 0, _t8, _t9*(POW_1_3(nb) * POW_1_3(nb)))) * ((0.1e1 / 0.2e1)*my_piecewise3(_t6*(-_t7 + 0.2e1*na) <= 0, _t8, _t9*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t6*(-_t7 + 0.2e1*nb) <= 0, _t8, _t9*(POW_1_3(nb) * POW_1_3(nb)))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (_t1 * POW_1_3(_t1));
  const double _t3 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t4 = POW_1_3(_t1);
  const double _t5 = M_CBRT3*(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t7 = M_CBRTPI;
  const double _t8 = 4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t4*_t7);
  const double _t9 = 0.89788900000000005 - 0.65586800000000001*atan(_t8);
  const double _t10 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t7*_t9;
  const double _t11 = (0.1e1 / 0.3e1)*_t10;
  const double _t12 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t14 = na - nb;
  const double _t15 = (_t14 * _t14 * _t14 * _t14);
  const double _t17 = (0.1e1 / (_t1 * _t1));
  const double _t18 = (_t14 * _t14);
  const double _t19 = _t17*_t18 + 0.1e1;
  const double _t20 = _t19*nb;
  const double _t21 = 0.4e1*_t17;
  const double _t22 = _t20*_t21;
  const double _t24 = (0.1e1 / (_t1));
  const double _t25 = 0.2e1*na;
  const double _t26 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t27 = _t24*(_t25 - _t26) <= 0;
  const double _t28 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t29 = (POW_1_3(na) * POW_1_3(na));
  const double _t30 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t31 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t32 = _t30*_t31;
  const double _t33 = -0.2e1*nb;
  const double _t34 = _t24*(-_t26 - _t33) <= 0;
  const double _t35 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t36 = (0.1e1 / 0.2e1)*my_piecewise3(_t27, _t28, _t29*_t32) + (0.1e1 / 0.2e1)*my_piecewise3(_t34, _t28, _t32*_t35);
  const double _t37 = (_t36 * _t36 * _t36);
  const double _t43 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t44 = 0.8e1*_t20*_t43*na;
  const double _t45 = 0.2e1*_t18*_t43;
  const double _t46 = _t25 + _t33;
  const double _t51 = _t11*_t2;
  const double _t53 = (0.2e1 / 0.3e1)*_t30/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t54 = _t35*_t53;
  const double _t55 = _t29*_t53;
  const double _t57 = (0.4e1 / 0.9e1)*_t10;
  double _hc0[5];
  gga_s_total(p, _t3/_t2, _hc0);
  const double _t6 = _hc0[0]*_t5;
  double _hc1[5];
  msinc(p, _t4*_t6, _hc1);
  double _hc2[5];
  Bs(p, _hc0[0], _hc2);
  double _hc3[5];
  gga_s_total(p, 0, _hc3);
  const double _t13 = ((_hc1[0]) * (_hc1[0]));
  const double _t16 = _t13*_t15;
  const double _t23 = _t12*_t16 + _t22*na;
  const double _t38 = _hc2[0]*_t37;
  const double _t39 = _t23*_t38;
  const double _t40 = _t39*_t4;
  const double _t41 = 0.4e1*_t12*_t13*(_t14 * _t14 * _t14);
  const double _t42 = 0.4e1*_t16/pow(_t1, 0.5e1);
  const double _t47 = _hc3[1]*_t3;
  const double _t48 = -0.4e1 / 0.3e1*_t17*_t47*_t5 + (0.1e1 / 0.3e1)*_t31*_t6;
  const double _t49 = _hc1[0]*_hc1[1]*_t15;
  const double _t50 = 0.2e1*_t49;
  const double _t52 = _t38*_t51;
  const double _t56 = _hc2[0]*_t23*(_t36 * _t36)*_t51;
  const double _t58 = _hc2[1]*_t23*_t37;
  const double _t59 = -_t24*_t47*_t57*_t58 + 0.69457230103866663*_t39/((_t8 * _t8) + 0.1e1) + _t40*_t57;
  const double _t60 = _hc3[1]/_t3;
  const double _t61 = (M_PI * M_PI)*_t30*_t38*_t60*_t9/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t62 = _t58*_t60;
  const double _t63 = (0.1e1 / 0.6e1)*_t10*_t62 + _t49*_t61;

  const double zk = _t11*_t40;
  const double dF_dna = _t52*(_t12*_t48*_t50 + _t21*na*nb*(_t17*_t46 - _t45) + _t22 + _t41 - _t42 - _t44) + _t56*((0.3e1 / 0.2e1)*my_piecewise3(_t27, 0, (0.2e1 / 0.3e1)*_t30*_t31/POW_1_3(na) - _t55) + (0.3e1 / 0.2e1)*my_piecewise3(_t34, 0, -_t54)) + _t59;
  const double dF_dnb = _t52*(0.2e1*_hc1[0]*_hc1[1]*_t12*_t15*_t48 + 0.4e1*_t17*_t19*na + 0.4e1*_t17*na*nb*(-_t17*_t46 - _t45) - _t41 - _t42 - _t44) + _t56*((0.3e1 / 0.2e1)*my_piecewise3(_t27, 0, -_t55) + (0.3e1 / 0.2e1)*my_piecewise3(_t34, 0, (0.2e1 / 0.3e1)*_t30*_t31/POW_1_3(nb) - _t54)) + _t59;
  const double dF_dgaa = _t63;
  const double dF_dgab = _t11*_t62 + _t50*_t61;
  const double dF_dgbb = _t63;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (_t1 * POW_1_3(_t1));
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = gaa + 0.2e1*gab + gbb;
  const double _t5 = sqrt(_t4);
  const double _t6 = POW_1_3(_t1);
  const double _t7 = M_CBRT3;
  const double _t8 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t9 = _t7*_t8;
  const double _t11 = M_CBRTPI;
  const double _t12 = POW_1_3(0.6e1)/_t11;
  const double _t13 = 1.5885184999999999*_t12/_t6 + 4.8882700000000003;
  const double _t14 = 0.89788900000000005 - 0.65586800000000001*atan(_t13);
  const double _t15 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t11*_t14;
  const double _t16 = (0.1e1 / 0.3e1)*_t15;
  const double _t17 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t19 = na - nb;
  const double _t20 = (_t19 * _t19 * _t19 * _t19);
  const double _t22 = (0.1e1 / (_t1 * _t1));
  const double _t23 = (_t19 * _t19);
  const double _t24 = _t22*_t23 + 0.1e1;
  const double _t25 = 0.4e1*_t22;
  const double _t26 = _t24*_t25;
  const double _t27 = _t26*nb;
  const double _t29 = (0.1e1 / (_t1));
  const double _t30 = 0.2e1*na;
  const double _t31 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t32 = _t29*(_t30 - _t31) <= 0;
  const double _t33 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t34 = (POW_1_3(na) * POW_1_3(na));
  const double _t35 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t36 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t37 = _t35*_t36;
  const double _t38 = -0.2e1*nb;
  const double _t39 = _t29*(-_t31 - _t38) <= 0;
  const double _t40 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t41 = (0.1e1 / 0.2e1)*my_piecewise3(_t32, _t33, _t34*_t37) + (0.1e1 / 0.2e1)*my_piecewise3(_t39, _t33, _t37*_t40);
  const double _t42 = (_t41 * _t41 * _t41);
  const double _t46 = (_t19 * _t19 * _t19);
  const double _t49 = pow(_t1, -0.5e1);
  const double _t50 = 0.4e1*_t49;
  const double _t52 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t53 = _t24*_t52;
  const double _t54 = _t53*nb;
  const double _t55 = 0.8e1*_t54;
  const double _t56 = _t55*na;
  const double _t57 = 0.2e1*_t52;
  const double _t58 = _t23*_t57;
  const double _t59 = _t30 + _t38;
  const double _t60 = _t22*_t59 - _t58;
  const double _t61 = _t60*nb;
  const double _t62 = _t25*na;
  const double _t63 = 0.2e1*_t17;
  const double _t71 = _t16*_t2;
  const double _t72 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t73 = _t35*_t72;
  const double _t74 = (0.2e1 / 0.3e1)*_t73;
  const double _t75 = _t40*_t74;
  const double _t76 = my_piecewise3(_t39, 0, -_t75);
  const double _t77 = (0.1e1 / (POW_1_3(na)));
  const double _t78 = _t34*_t74;
  const double _t79 = my_piecewise3(_t32, 0, (0.2e1 / 0.3e1)*_t35*_t36*_t77 - _t78);
  const double _t80 = (0.3e1 / 0.2e1)*_t76 + (0.3e1 / 0.2e1)*_t79;
  const double _t81 = (_t41 * _t41);
  const double _t85 = (_t13 * _t13) + 0.1e1;
  const double _t86 = (0.1e1 / (_t85));
  const double _t89 = (0.4e1 / 0.9e1)*_t15;
  const double _t95 = -_t59;
  const double _t96 = _t22*_t95 - _t58;
  const double _t99 = my_piecewise3(_t32, 0, -_t78);
  const double _t100 = (0.1e1 / (POW_1_3(nb)));
  const double _t101 = my_piecewise3(_t39, 0, (0.2e1 / 0.3e1)*_t100*_t35*_t36 - _t75);
  const double _t102 = (0.3e1 / 0.2e1)*_t101 + (0.3e1 / 0.2e1)*_t99;
  const double _t104 = (0.1e1 / (_t5));
  const double _t106 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t108 = (M_PI * M_PI)*_t14*_t35;
  const double _t121 = 0.8e1*_t22;
  const double _t122 = _t52*na;
  const double _t123 = _t122*_t61;
  const double _t124 = 0.4e1*_t52;
  const double _t125 = 0.2e1*_t22;
  const double _t126 = _t17*_t23;
  const double _t127 = _t125 + 0.6e1*_t126;
  const double _t128 = _t62*nb;
  const double _t132 = pow(_t1, -0.6e1);
  const double _t140 = (0.8e1 / 0.9e1)*_t15;
  const double _t141 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t142 = (0.10e2 / 0.9e1)*_t141*_t35;
  const double _t143 = _t142*_t40;
  const double _t144 = (0.2e1 / 0.9e1)*_t37;
  const double _t145 = _t73*_t77;
  const double _t148 = (0.2e1 / 0.3e1)*_t2;
  const double _t149 = _t140*_t6;
  const double _t158 = (0.4e1 / 0.27e2)*_t15;
  const double _t159 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t165 = _t53*na;
  const double _t166 = _t96*nb;
  const double _t167 = _t122*_t166;
  const double _t168 = _t6*_t89;
  const double _t170 = _t142*_t34;
  const double _t171 = _t100*_t73;
  const double _t174 = _t101 + _t99;
  const double _t211 = (0.1e1 / (_t4));
  double _hc0[5];
  gga_s_total(p, _t3*_t5, _hc0);
  const double _t10 = _hc0[0]*_t9;
  double _hc1[5];
  msinc(p, _t10*_t6, _hc1);
  double _hc2[5];
  Bs(p, _hc0[0], _hc2);
  double _hc3[5];
  gga_s_total(p, 0, _hc3);
  const double _t18 = ((_hc1[0]) * (_hc1[0]));
  const double _t21 = _t18*_t20;
  const double _t28 = _t17*_t21 + _t27*na;
  const double _t43 = _hc2[0]*_t42;
  const double _t44 = _t28*_t43;
  const double _t45 = _t44*_t6;
  const double _t47 = _t18*_t46;
  const double _t48 = 0.4e1*_t17*_t47;
  const double _t51 = _t21*_t50;
  const double _t64 = _hc1[0]*_t20;
  const double _t65 = _hc3[1]*_t5;
  const double _t66 = (0.1e1 / 0.3e1)*_t10*_t36 - 0.4e1 / 0.3e1*_t22*_t65*_t9;
  const double _t67 = _hc1[1]*_t66;
  const double _t68 = _t64*_t67;
  const double _t69 = _t27 + _t48 - _t51 - _t56 + _t61*_t62 + _t63*_t68;
  const double _t70 = _t43*_t69;
  const double _t82 = _hc2[0]*_t81;
  const double _t83 = _t80*_t82;
  const double _t84 = _t28*_t71;
  const double _t87 = _t43*_t86;
  const double _t88 = 0.69457230103866663*_t87;
  const double _t90 = _t28*_t29;
  const double _t91 = _hc2[1]*_t42;
  const double _t92 = _t65*_t91;
  const double _t93 = _t89*_t92;
  const double _t94 = _t28*_t88 + _t45*_t89 - _t90*_t93;
  const double _t97 = 0.2e1*_hc1[0]*_hc1[1]*_t17*_t20*_t66 + 0.4e1*_t22*_t24*na + 0.4e1*_t22*_t96*na*nb - _t48 - _t51 - _t56;
  const double _t98 = _t43*_t71;
  const double _t103 = _t102*_t82;
  const double _t105 = _hc3[1]*_t104;
  const double _t107 = _hc1[1]*_t64;
  const double _t109 = _t107*_t108;
  const double _t110 = _t106*_t109*_t43;
  const double _t111 = _t105*_t110;
  const double _t112 = _t105*_t91;
  const double _t113 = _t15*_t28;
  const double _t114 = (0.1e1 / 0.6e1)*_t113;
  const double _t115 = _t111 + _t112*_t114;
  const double _t116 = _t112*_t16;
  const double _t117 = 1.3891446020773333*_t87;
  const double _t118 = _t28*_t86;
  const double _t119 = _t118*_t83;
  const double _t120 = 0.32e2*_t47*_t49;
  const double _t129 = _hc1[0]*_t46;
  const double _t130 = 0.16e2*_t129*_t17*_t67;
  const double _t131 = 0.12e2*_t126*_t18;
  const double _t133 = ((_hc1[1]) * (_hc1[1]));
  const double _t134 = _t133*_t20;
  const double _t135 = _t63*(_t66 * _t66);
  const double _t136 = _hc1[2]*_t64;
  const double _t137 = _t107*_t63*((0.20e2 / 0.9e1)*_hc3[1]*_t5*_t52*_t7*_t8 - 0.2e1 / 0.9e1*_t10*_t72) + 0.20e2*_t132*_t21 + _t134*_t135 + _t135*_t136 + 0.24e2*_t17*_t24*na*nb - 0.16e2*_t49*_t68;
  const double _t138 = _t131 + _t137;
  const double _t139 = _t6*_t70;
  const double _t146 = _t82*_t84;
  const double _t147 = _t15*_t69;
  const double _t150 = _t28*_t83;
  const double _t151 = _t29*_t69;
  const double _t152 = _t140*_t92;
  const double _t153 = _hc2[0]*_t41*_t84;
  const double _t154 = _t153*_t80;
  const double _t155 = _hc2[1]*_t81;
  const double _t156 = _t155*_t65*_t90;
  const double _t157 = _t156*_t80;
  const double _t160 = _t118*_t91;
  const double _t161 = ((_hc3[1]) * (_hc3[1]));
  const double _t162 = _hc2[2]*_t161*_t42;
  const double _t163 = 0.73556063319166065*_t12*_t13*_t3*_t44/(_t85 * _t85) - _t158*_t22*_t28*_t92 + _t158*_t36*_t44 - 1.8521928027697778*_t159*_t160*_t65 + 0.92609640138488891*_t87*_t90 + (0.16e2 / 0.27e2)*_t113*_t162*_t4/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t164 = 0.69457230103866663*_t118;
  const double _t169 = _t43*_t97;
  const double _t172 = _t103*_t28;
  const double _t173 = _t29*_t97;
  const double _t175 = _t102*_t156;
  const double _t176 = _t15*_t97;
  const double _t177 = _t105*_t9;
  const double _t178 = _hc1[1]*_t129;
  const double _t179 = _t177*_t178*_t50;
  const double _t180 = _t107*_t132;
  const double _t181 = _t177*_t180;
  const double _t182 = 0.5e1*_t181;
  const double _t183 = _t177*_t49;
  const double _t184 = _t183*_t66;
  const double _t185 = _t136*_t184;
  const double _t186 = _t134*_t184;
  const double _t187 = (0.1e1 / 0.6e1)*_t112;
  const double _t188 = _t105*_t155;
  const double _t189 = _t188*_t80;
  const double _t190 = _t105*_t109;
  const double _t191 = _t106*_t190;
  const double _t192 = _t191*_t83;
  const double _t193 = _t105*_t3;
  const double _t194 = _t159*_t162;
  const double _t195 = _t161*_t91;
  const double _t196 = _t108*_t180*_t195;
  const double _t197 = _t43/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t198 = _t190*_t197;
  const double _t199 = _t107*_t183;
  const double _t200 = -0.2e1 / 0.9e1*_t113*_t194 + 0.34728615051933331*_t160*_t193 - 0.4e1 / 0.3e1*_t196 + (0.4e1 / 0.3e1)*_t198 + _t199*_t88;
  const double _t201 = _t114*_t189 + _t147*_t187 + _t192 + _t200 + _t98*(_t179 - _t182 + _t185 + _t186);
  const double _t202 = 0.8e1*_t178*_t183;
  const double _t203 = 0.10e2*_t181;
  const double _t204 = _t16*_t28;
  const double _t205 = _t117*_t199 + _t164*_t193*_t91 - _t194*_t28*_t89 - 0.8e1 / 0.3e1*_t196 + (0.8e1 / 0.3e1)*_t198;
  const double _t206 = _t102*_t188;
  const double _t207 = _t103*_t191;
  const double _t208 = _t114*_t206 + _t176*_t187 + _t200 + _t207 + _t98*(_hc1[0]*_hc1[2]*_hc3[1]*_t104*_t20*_t49*_t66*_t7*_t8 + _hc3[1]*_t104*_t133*_t20*_t49*_t66*_t7*_t8 - _t179 - _t182);
  const double _t209 = _hc3[1]/pow(_t4, 0.3e1 / 0.2e1);
  const double _t210 = _t110*_t209;
  const double _t212 = _t109*_t195*_t211;
  const double _t213 = _t212*_t49;
  const double _t214 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t14*_t161*_t197*_t211*_t35*_t7;
  const double _t215 = _t136*_t214;
  const double _t216 = _t134*_t214;
  const double _t217 = (0.1e1 / 0.12e2)*_t113;
  const double _t218 = _t209*_t91;
  const double _t219 = _t162*_t211*_t3;
  const double _t220 = -0.1e1 / 0.2e1*_t210 + _t213 + (0.1e1 / 0.2e1)*_t215 + (0.1e1 / 0.2e1)*_t216 - _t217*_t218 + _t217*_t219;
  const double _t221 = -_t114*_t218 + _t114*_t219 - _t210 + 0.2e1*_t213 + _t215 + _t216;

  const double zk = _t16*_t45;
  const double dF_dna = _t70*_t71 + _t83*_t84 + _t94;
  const double dF_dnb = _t103*_t84 + _t94 + _t97*_t98;
  const double dF_dgaa = _t115;
  const double dF_dgab = 0.2e1*_t111 + _t116*_t28;
  const double dF_dgbb = _t115;
  const double d2F_dna2 = _t117*_t69 + 1.3891446020773333*_t119 + _t139*_t140 - _t140*_t157 + _t146*((0.3e1 / 0.2e1)*my_piecewise3(_t32, 0, (0.10e2 / 0.9e1)*_t141*_t34*_t35 - _t144/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t145) + (0.3e1 / 0.2e1)*my_piecewise3(_t39, 0, _t143)) + _t147*_t148*_t83 + _t149*_t150 - _t151*_t152 + _t154*(_t76 + _t79) + _t163 + _t98*(-_t120 + _t121*_t61 - 0.16e2*_t123 + _t128*(-_t124*_t59 + _t127) + _t130 + _t138 - 0.16e2*_t54);
  const double d2F_dna_dnb = _t103*_t164 + _t103*_t69*_t71 + 0.69457230103866663*_t119 + _t139*_t89 + _t146*((0.3e1 / 0.2e1)*my_piecewise3(_t32, 0, -0.4e1 / 0.9e1*_t145 + _t170) + (0.3e1 / 0.2e1)*my_piecewise3(_t39, 0, _t143 - 0.4e1 / 0.9e1*_t171)) + _t150*_t168 - _t151*_t93 + _t154*_t174 - _t157*_t89 + _t163 + _t168*_t169 + _t168*_t172 - _t173*_t93 - _t175*_t89 + _t69*_t88 + _t71*_t83*_t97 + _t88*_t97 + _t98*(-0.8e1*_t123 + _t128*(-_t125 + 0.6e1*_t17*_t23 - _t57*_t59 - _t57*_t95) - _t131 + _t137 - 0.8e1*_t165 + _t166*_t25 - 0.8e1*_t167 + _t26 - _t55 + _t60*_t62);
  const double d2F_dnb2 = _t102*_t153*_t174 + 1.3891446020773333*_t103*_t118 + _t103*_t148*_t176 + _t117*_t97 - _t140*_t175 + _t146*((0.3e1 / 0.2e1)*my_piecewise3(_t32, 0, _t170) + (0.3e1 / 0.2e1)*my_piecewise3(_t39, 0, (0.10e2 / 0.9e1)*_t141*_t35*_t40 - _t144/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t171)) + _t149*_t169 + _t149*_t172 - _t152*_t173 + _t163 + _t98*(_t120 + _t121*_t96*na + _t128*(-_t124*_t95 + _t127) - _t130 + _t138 - 0.16e2*_t165 - 0.16e2*_t167);
  const double d2F_dna_dgaa = _t201;
  const double d2F_dna_dgab = _t116*_t69 + _t189*_t204 + 0.2e1*_t192 + _t205 + _t98*(0.2e1*_t185 + 0.2e1*_t186 + _t202 - _t203);
  const double d2F_dna_dgbb = _t201;
  const double d2F_dnb_dgaa = _t208;
  const double d2F_dnb_dgab = _t116*_t97 + _t204*_t206 + _t205 + 0.2e1*_t207 + _t98*(0.2e1*_hc1[0]*_hc1[2]*_hc3[1]*_t104*_t20*_t49*_t66*_t7*_t8 + 0.2e1*_hc3[1]*_t104*_t133*_t20*_t49*_t66*_t7*_t8 - _t202 - _t203);
  const double d2F_dnb_dgbb = _t208;
  const double d2F_dgaa2 = _t220;
  const double d2F_dgaa_dgab = _t221;
  const double d2F_dgaa_dgbb = _t220;
  const double d2F_dgab2 = -_t204*_t218 + _t204*_t219 - 0.2e1*_t210 + _t212*_t50 + 0.2e1*_t215 + 0.2e1*_t216;
  const double d2F_dgab_dgbb = _t221;
  const double d2F_dgbb2 = _t220;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (_t1 * POW_1_3(_t1));
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = gaa + 0.2e1*gab + gbb;
  const double _t5 = sqrt(_t4);
  const double _t6 = POW_1_3(_t1);
  const double _t7 = M_CBRT3;
  const double _t8 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t9 = _t7*_t8;
  const double _t11 = M_CBRTPI;
  const double _t12 = POW_1_3(0.6e1)/_t11;
  const double _t13 = 1.5885184999999999*_t12/_t6 + 4.8882700000000003;
  const double _t14 = 0.89788900000000005 - 0.65586800000000001*atan(_t13);
  const double _t15 = _t11*_t14;
  const double _t16 = (0.1e1 / 0.3e1)*_t15;
  const double _t17 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t18 = (0.1e1 / (_t1));
  const double _t19 = 0.2e1*na;
  const double _t20 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t21 = _t18*(_t19 - _t20) <= 0;
  const double _t22 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t23 = (POW_1_3(na) * POW_1_3(na));
  const double _t24 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t25 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t26 = _t24*_t25;
  const double _t27 = -0.2e1*nb;
  const double _t28 = _t18*(-_t20 - _t27) <= 0;
  const double _t29 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t30 = (0.1e1 / 0.2e1)*my_piecewise3(_t21, _t22, _t23*_t26) + (0.1e1 / 0.2e1)*my_piecewise3(_t28, _t22, _t26*_t29);
  const double _t31 = (_t30 * _t30 * _t30);
  const double _t32 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t34 = na - nb;
  const double _t35 = (_t34 * _t34 * _t34 * _t34);
  const double _t37 = (0.1e1 / (_t1 * _t1));
  const double _t38 = (_t34 * _t34);
  const double _t39 = _t37*_t38 + 0.1e1;
  const double _t40 = 0.4e1*_t37;
  const double _t41 = _t39*_t40;
  const double _t42 = _t41*nb;
  const double _t48 = (_t34 * _t34 * _t34);
  const double _t51 = pow(_t1, -0.5e1);
  const double _t52 = 0.4e1*_t51;
  const double _t54 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t55 = _t39*_t54;
  const double _t56 = 0.8e1*_t55;
  const double _t57 = _t56*na;
  const double _t58 = _t57*nb;
  const double _t59 = 0.2e1*_t54;
  const double _t60 = _t38*_t59;
  const double _t61 = _t19 + _t27;
  const double _t62 = _t37*_t61 - _t60;
  const double _t63 = _t62*na;
  const double _t64 = _t40*_t63;
  const double _t76 = _t16*_t2;
  const double _t77 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t78 = _t24*_t77;
  const double _t79 = (0.2e1 / 0.3e1)*_t78;
  const double _t80 = _t29*_t79;
  const double _t81 = my_piecewise3(_t28, 0, -_t80);
  const double _t82 = (0.1e1 / (POW_1_3(na)));
  const double _t83 = _t23*_t79;
  const double _t84 = my_piecewise3(_t21, 0, (0.2e1 / 0.3e1)*_t24*_t25*_t82 - _t83);
  const double _t85 = (0.3e1 / 0.2e1)*_t81 + (0.3e1 / 0.2e1)*_t84;
  const double _t86 = (_t30 * _t30);
  const double _t90 = (_t13 * _t13);
  const double _t91 = _t90 + 0.1e1;
  const double _t92 = (0.1e1 / (_t91));
  const double _t95 = (0.4e1 / 0.9e1)*_t15;
  const double _t101 = -_t61;
  const double _t102 = _t101*_t37 - _t60;
  const double _t105 = my_piecewise3(_t21, 0, -_t83);
  const double _t106 = (0.1e1 / (POW_1_3(nb)));
  const double _t107 = my_piecewise3(_t28, 0, (0.2e1 / 0.3e1)*_t106*_t24*_t25 - _t80);
  const double _t108 = (0.3e1 / 0.2e1)*_t105 + (0.3e1 / 0.2e1)*_t107;
  const double _t110 = (0.1e1 / (_t5));
  const double _t115 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t116 = (M_PI * M_PI)*_t14*_t24;
  const double _t117 = _t115*_t116;
  const double _t128 = 0.16e2*_t55;
  const double _t129 = 0.8e1*_t37;
  const double _t130 = _t129*_t62;
  const double _t131 = 0.16e2*_t54;
  const double _t132 = _t131*_t63;
  const double _t133 = 0.4e1*_t54;
  const double _t134 = 0.2e1*_t37;
  const double _t135 = 0.6e1*_t32;
  const double _t136 = _t134 + _t135*_t38;
  const double _t137 = -_t133*_t61 + _t136;
  const double _t138 = _t137*nb;
  const double _t139 = _t40*na;
  const double _t142 = _t32*_t48;
  const double _t145 = _t32*_t38;
  const double _t147 = pow(_t1, -0.6e1);
  const double _t148 = 0.20e2*_t147;
  const double _t154 = _t32*_t39;
  const double _t155 = _t154*nb;
  const double _t156 = 0.24e2*_t155;
  const double _t167 = (0.8e1 / 0.9e1)*_t15;
  const double _t168 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t169 = (0.10e2 / 0.9e1)*_t168;
  const double _t170 = _t24*_t29;
  const double _t171 = _t169*_t170;
  const double _t172 = my_piecewise3(_t28, 0, _t171);
  const double _t173 = (0.1e1 / (na * POW_1_3(na)));
  const double _t174 = (0.2e1 / 0.9e1)*_t26;
  const double _t175 = _t78*_t82;
  const double _t176 = my_piecewise3(_t21, 0, (0.10e2 / 0.9e1)*_t168*_t23*_t24 - _t173*_t174 - 0.8e1 / 0.9e1*_t175);
  const double _t177 = (0.3e1 / 0.2e1)*_t172 + (0.3e1 / 0.2e1)*_t176;
  const double _t189 = _t81 + _t84;
  const double _t190 = _t189*_t85;
  const double _t197 = (0.4e1 / 0.27e2)*_t25;
  const double _t200 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t202 = (0.1e1 / (_t91 * _t91));
  const double _t203 = _t12*_t13;
  const double _t204 = _t202*_t203;
  const double _t206 = 0.73556063319166065*_t3;
  const double _t208 = _t15*_t17;
  const double _t211 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t216 = (0.16e2 / 0.27e2)*_t4;
  const double _t218 = _t102*nb;
  const double _t219 = 0.8e1*_t54;
  const double _t220 = _t218*na;
  const double _t221 = _t63*nb;
  const double _t222 = -_t101*_t59 - _t134 + 0.6e1*_t32*_t38 - _t59*_t61;
  const double _t223 = _t139*nb;
  const double _t228 = _t23*_t24;
  const double _t229 = _t169*_t228;
  const double _t230 = my_piecewise3(_t21, 0, -0.4e1 / 0.9e1*_t175 + _t229);
  const double _t231 = _t106*_t78;
  const double _t232 = my_piecewise3(_t28, 0, _t171 - 0.4e1 / 0.9e1*_t231);
  const double _t233 = (0.3e1 / 0.2e1)*_t230 + (0.3e1 / 0.2e1)*_t232;
  const double _t239 = _t105 + _t107;
  const double _t244 = _t102*_t129;
  const double _t245 = _t131*_t218;
  const double _t246 = -_t101*_t133 + _t136;
  const double _t247 = _t246*nb;
  const double _t250 = my_piecewise3(_t21, 0, _t229);
  const double _t251 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t252 = my_piecewise3(_t28, 0, (0.10e2 / 0.9e1)*_t168*_t24*_t29 - _t174*_t251 - 0.8e1 / 0.9e1*_t231);
  const double _t253 = (0.3e1 / 0.2e1)*_t250 + (0.3e1 / 0.2e1)*_t252;
  const double _t260 = _t48*_t52;
  const double _t273 = _t85*_t86;
  const double _t280 = (0.4e1 / 0.3e1)*_t31;
  const double _t285 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t292 = _t48*_t51;
  const double _t308 = _t108*_t86;
  const double _t312 = pow(_t4, 0.3e1 / 0.2e1);
  const double _t313 = (0.1e1 / (_t312));
  const double _t317 = (0.1e1 / (_t4));
  const double _t325 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t14*_t24*_t7;
  const double _t326 = _t31*_t325;
  const double _t350 = 0.48e2*nb;
  const double _t351 = _t54*_t62;
  const double _t352 = 0.12e2*_t37;
  const double _t353 = 0.12e2*_t32*_t61;
  const double _t356 = _t138*na;
  const double _t357 = 0.24e2*_t54;
  const double _t358 = _t38*_t51;
  const double _t359 = 0.24e2*_t358;
  const double _t360 = _t359 + 0.12e2*_t54;
  const double _t364 = _t221*_t32;
  const double _t375 = pow(_t1, -0.7e1);
  const double _t376 = na*nb;
  const double _t389 = (0.4e1 / 0.3e1)*_t15;
  const double _t396 = (0.80e2 / 0.27e2)*_t115;
  const double _t397 = _t170*_t396;
  const double _t398 = -_t397;
  const double _t399 = (0.8e1 / 0.27e2)*_t26;
  const double _t400 = _t173*_t78;
  const double _t401 = _t168*_t24;
  const double _t402 = _t401*_t82;
  const double _t403 = _t228*_t396;
  const double _t404 = -_t403;
  const double _t425 = (0.16e2 / 0.9e1)*_t4;
  const double _t436 = _t168*_t202;
  const double _t438 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t446 = 0.12e2*_t101*_t32;
  const double _t448 = _t129*_t222;
  const double _t449 = _t154*na;
  const double _t451 = _t133 - _t359;
  const double _t454 = _t220*_t32;
  const double _t460 = (0.8e1 / 0.27e2)*_t15;
  const double _t462 = (0.2e1 / 0.3e1)*_t233;
  const double _t463 = (0.2e1 / 0.3e1)*_t86;
  const double _t466 = (0.8e1 / 0.27e2)*_t25;
  const double _t472 = (0.1e1 / 0.2e1)*_t105 + (0.1e1 / 0.2e1)*_t107;
  const double _t491 = _t108*_t239;
  const double _t492 = _t102*na;
  const double _t493 = _t247*na;
  const double _t495 = _t251*_t78;
  const double _t496 = _t106*_t401;
  const double _t504 = _t250 + _t252;
  const double _t510 = _t147*_t48;
  const double _t520 = 0.10e2*_t147;
  const double _t544 = _t285*_t5;
  const double _t554 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t581 = (0.2e1 / 0.9e1)*_t15;
  const double _t593 = _t239*_t85;
  const double _t600 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t601 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t636 = _t168*_t317;
  const double _t640 = _t110*_t115;
  const double _t645 = (0.2e1 / 0.3e1)*_t326;
  const double _t667 = _t280*_t325;
  const double _t683 = (0.8e1 / 0.3e1)*_t326;
  const double _t699 = (0.1e1 / (_t4 * _t4));
  const double _t700 = (0.3e1 / 0.2e1)*_t699;
  const double _t718 = _t168*_t313;
  double _hc0[5];
  gga_s_total(p, _t3*_t5, _hc0);
  const double _t10 = _hc0[0]*_t9;
  const double _t158 = _t10*_t77;
  double _hc1[5];
  msinc(p, _t10*_t6, _hc1);
  double _hc2[5];
  Bs(p, _hc0[0], _hc2);
  double _hc3[5];
  gga_s_total(p, 0, _hc3);
  const double _t33 = ((_hc1[0]) * (_hc1[0]));
  const double _t36 = _t33*_t35;
  const double _t43 = _t32*_t36 + _t42*na;
  const double _t44 = _t31*_t43;
  const double _t45 = _hc2[0]*_t44;
  const double _t46 = _t17*_t45;
  const double _t47 = _t46*_t6;
  const double _t49 = _t33*_t48;
  const double _t50 = 0.4e1*_t32*_t49;
  const double _t53 = _t36*_t52;
  const double _t65 = _hc3[1]*_t5;
  const double _t66 = _t65*_t9;
  const double _t67 = (0.1e1 / 0.3e1)*_t10*_t25 - 0.4e1 / 0.3e1*_t37*_t66;
  const double _t68 = _t32*_t67;
  const double _t69 = 0.2e1*_hc1[0];
  const double _t70 = _hc1[1]*_t35;
  const double _t71 = _t69*_t70;
  const double _t72 = _t42 + _t50 - _t53 - _t58 + _t64*nb + _t68*_t71;
  const double _t73 = _t31*_t72;
  const double _t74 = _hc2[0]*_t17;
  const double _t75 = _t73*_t74;
  const double _t87 = _t43*_t86;
  const double _t88 = _t85*_t87;
  const double _t89 = _t74*_t76;
  const double _t93 = _hc2[0]*_t92;
  const double _t94 = 0.69457230103866663*_t93;
  const double _t96 = _hc2[1]*_t65;
  const double _t97 = _t18*_t96;
  const double _t98 = _t17*_t44;
  const double _t99 = _t95*_t98;
  const double _t100 = _t44*_t94 + _t47*_t95 - _t97*_t99;
  const double _t103 = 0.2e1*_hc1[0]*_hc1[1]*_t32*_t35*_t67 + 0.4e1*_t102*_t37*na*nb + 0.4e1*_t37*_t39*na - _t50 - _t53 - _t58;
  const double _t104 = _t103*_t31;
  const double _t109 = _t108*_t87;
  const double _t111 = _hc3[1]*_t110;
  const double _t112 = _hc1[0]*_t31;
  const double _t113 = _t112*_t70;
  const double _t114 = _hc2[0]*_t111*_t113;
  const double _t118 = _t15*_t98;
  const double _t119 = _hc2[1]*_t111;
  const double _t120 = (0.1e1 / 0.6e1)*_t119;
  const double _t121 = _t114*_t117 + _t118*_t120;
  const double _t122 = _hc2[0]*_t117;
  const double _t123 = _t111*_t122;
  const double _t124 = _t31*_t71;
  const double _t125 = _t119*_t16;
  const double _t126 = 1.3891446020773333*_t93;
  const double _t127 = 0.32e2*_t49*_t51;
  const double _t140 = _hc1[0]*_t67;
  const double _t141 = 0.16e2*_t140;
  const double _t143 = _hc1[1]*_t142;
  const double _t144 = _t141*_t143;
  const double _t146 = 0.12e2*_t145*_t33;
  const double _t149 = ((_hc1[1]) * (_hc1[1]));
  const double _t150 = 0.2e1*_t149;
  const double _t151 = (_t67 * _t67);
  const double _t152 = _t151*_t35;
  const double _t153 = _t152*_t32;
  const double _t157 = _t51*_t70;
  const double _t159 = (0.20e2 / 0.9e1)*_hc3[1]*_t5*_t54*_t7*_t8 - 0.2e1 / 0.9e1*_t158;
  const double _t160 = _t32*_t71;
  const double _t161 = _hc1[2]*_t69;
  const double _t162 = -_t141*_t157 + _t148*_t36 + _t150*_t153 + _t153*_t161 + _t156*na + _t159*_t160;
  const double _t163 = _t146 + _t162;
  const double _t164 = -_t127 - _t128*nb + _t130*nb - _t132*nb + _t138*_t139 + _t144 + _t163;
  const double _t165 = _t164*_t31;
  const double _t166 = _t6*_t75;
  const double _t178 = _t177*_t87;
  const double _t179 = _t72*_t86;
  const double _t180 = _t179*_t85;
  const double _t181 = _t15*_t74;
  const double _t182 = _t181*_t2;
  const double _t183 = (0.2e1 / 0.3e1)*_t182;
  const double _t184 = _t6*_t74;
  const double _t185 = _t167*_t184;
  const double _t186 = _t17*_t73;
  const double _t187 = _t186*_t97;
  const double _t188 = _t30*_t43;
  const double _t191 = _t190*_t89;
  const double _t192 = _t167*_t97;
  const double _t193 = _t17*_t192;
  const double _t194 = _t18*_t93;
  const double _t195 = 0.92609640138488891*_t44;
  const double _t196 = _t15*_t46;
  const double _t198 = _t44*_t92;
  const double _t199 = 1.8521928027697778*_t198;
  const double _t201 = _t200*_t96;
  const double _t205 = _t204*_t45;
  const double _t207 = _t37*_t44;
  const double _t209 = (0.4e1 / 0.27e2)*_t96;
  const double _t210 = _t208*_t209;
  const double _t212 = ((_hc3[1]) * (_hc3[1]));
  const double _t213 = _hc2[2]*_t212;
  const double _t214 = _t118*_t213;
  const double _t215 = _t211*_t214;
  const double _t217 = _t194*_t195 + _t196*_t197 - _t199*_t201 + _t205*_t206 - _t207*_t210 + _t215*_t216;
  const double _t224 = -_t146 + _t162 + _t218*_t40 - _t219*_t220 - _t219*_t221 + _t222*_t223 + _t41 - _t56*nb - _t57 + _t64;
  const double _t225 = _t31*_t89;
  const double _t226 = _t104*_t95;
  const double _t227 = _t108*_t89;
  const double _t234 = _t233*_t87;
  const double _t235 = _t103*_t86;
  const double _t236 = _t235*_t89;
  const double _t237 = _t184*_t95;
  const double _t238 = _t17*_t226;
  const double _t240 = _t188*_t239;
  const double _t241 = _t85*_t89;
  const double _t242 = _t17*_t97;
  const double _t243 = _t242*_t95;
  const double _t248 = _t127 - _t128*na + _t139*_t247 - _t144 + _t163 + _t244*na - _t245*na;
  const double _t249 = _t248*_t31;
  const double _t254 = _t253*_t87;
  const double _t255 = _t108*_t235;
  const double _t256 = _t104*_t17;
  const double _t257 = _t111*_t9;
  const double _t258 = _hc1[0]*_t257;
  const double _t259 = _hc1[1]*_t258;
  const double _t261 = _t259*_t260;
  const double _t262 = _t147*_t70;
  const double _t263 = _t258*_t262;
  const double _t264 = 0.5e1*_t263;
  const double _t265 = _t257*_t51;
  const double _t266 = _t265*_t35;
  const double _t267 = _hc1[2]*_t140;
  const double _t268 = _t149*_t35;
  const double _t269 = _t265*_t268;
  const double _t270 = _t261 - _t264 + _t266*_t267 + _t269*_t67;
  const double _t271 = _t120*_t15;
  const double _t272 = _t17*_t271;
  const double _t274 = _hc1[0]*_t273;
  const double _t275 = _t123*_t70;
  const double _t276 = 0.34728615051933331*_t198;
  const double _t277 = _t119*_t3;
  const double _t278 = _t200*_t213;
  const double _t279 = (0.2e1 / 0.9e1)*_t118;
  const double _t281 = _hc1[0]*_t262;
  const double _t282 = _hc2[1]*_t116;
  const double _t283 = _t212*_t282;
  const double _t284 = _t281*_t283;
  const double _t286 = _t114*_t116;
  const double _t287 = _t285*_t286;
  const double _t288 = _t31*_t94;
  const double _t289 = _t157*_t258;
  const double _t290 = _t276*_t277 - _t278*_t279 - _t280*_t284 + (0.4e1 / 0.3e1)*_t287 + _t288*_t289;
  const double _t291 = _t186*_t271 + _t225*_t270 + _t272*_t88 + _t274*_t275 + _t290;
  const double _t293 = _t257*_t292;
  const double _t294 = 0.8e1*_hc1[0];
  const double _t295 = _hc1[1]*_t294;
  const double _t296 = _t293*_t295;
  const double _t297 = 0.10e2*_t263;
  const double _t298 = _t150*_t266;
  const double _t299 = _t161*_t266*_t67 + _t296 - _t297 + _t298*_t67;
  const double _t300 = _t125*_t17;
  const double _t301 = _t123*_t71;
  const double _t302 = 0.69457230103866663*_t277;
  const double _t303 = _t278*_t95;
  const double _t304 = (0.8e1 / 0.3e1)*_t284;
  const double _t305 = _t126*_t31;
  const double _t306 = _t198*_t302 + (0.8e1 / 0.3e1)*_t287 + _t289*_t305 - _t303*_t98 - _t304*_t31;
  const double _t307 = _hc1[0]*_hc1[2]*_hc3[1]*_t110*_t35*_t51*_t67*_t7*_t8 + _hc3[1]*_t110*_t149*_t35*_t51*_t67*_t7*_t8 - _t261 - _t264;
  const double _t309 = _hc1[0]*_t275;
  const double _t310 = _t109*_t272 + _t225*_t307 + _t256*_t271 + _t290 + _t308*_t309;
  const double _t311 = 0.2e1*_hc1[0]*_hc1[2]*_hc3[1]*_t110*_t35*_t51*_t67*_t7*_t8 + 0.2e1*_hc3[1]*_t110*_t149*_t35*_t51*_t67*_t7*_t8 - _t296 - _t297;
  const double _t314 = _hc3[1]*_t313;
  const double _t315 = _t113*_t314;
  const double _t316 = _t122*_t315;
  const double _t318 = _t212*_t317;
  const double _t319 = _t282*_t318;
  const double _t320 = _t112*_t157;
  const double _t321 = _hc1[0]*_hc1[2];
  const double _t322 = _t321*_t35;
  const double _t323 = _hc2[0]*_t285;
  const double _t324 = _t318*_t323;
  const double _t327 = _t324*_t326;
  const double _t328 = _t322*_t327;
  const double _t329 = _t268*_t31;
  const double _t330 = _t325*_t329;
  const double _t331 = _t324*_t330;
  const double _t332 = _hc2[1]*_t314;
  const double _t333 = _t118*_t332;
  const double _t334 = _t214*_t3;
  const double _t335 = _t317*_t334;
  const double _t336 = -0.1e1 / 0.2e1*_t316 + _t319*_t320 + (0.1e1 / 0.2e1)*_t328 + (0.1e1 / 0.2e1)*_t331 - 0.1e1 / 0.12e2*_t333 + (0.1e1 / 0.12e2)*_t335;
  const double _t337 = _t319*_t51;
  const double _t338 = _t124*_t337 - _t316 + _t328 + _t331 - 0.1e1 / 0.6e1*_t333 + (0.1e1 / 0.6e1)*_t335;
  const double _t339 = _t122*_t314;
  const double _t340 = _t319*_t52;
  const double _t341 = _t327*_t35;
  const double _t342 = _t16*_t332;
  const double _t343 = _t16*_t98;
  const double _t344 = _t213*_t3*_t317;
  const double _t345 = 2.0837169031159997*_t93;
  const double _t346 = 4.1674338062319993*_t93;
  const double _t347 = _t194*_t73;
  const double _t348 = _t188*_t345;
  const double _t349 = _t194*_t88;
  const double _t354 = _t147*_t49;
  const double _t355 = 0.240e3*_t354;
  const double _t361 = 0.24e2*_t149;
  const double _t362 = _t142*_t151;
  const double _t363 = _t361*_t362;
  const double _t365 = _hc1[1]*_t140;
  const double _t366 = _t292*_t365;
  const double _t367 = 0.192e3*_t366;
  const double _t368 = 0.24e2*_hc1[0];
  const double _t369 = _t159*_t368;
  const double _t370 = _t143*_t369;
  const double _t371 = _hc1[2]*_t368;
  const double _t372 = _t362*_t371;
  const double _t373 = _t33*_t358;
  const double _t374 = _t145*_t365;
  const double _t377 = _t152*_t51;
  const double _t378 = (_t67 * _t67 * _t67);
  const double _t379 = _hc1[3]*_t35;
  const double _t380 = _t379*_t69;
  const double _t381 = (0.40e2 / 0.9e1)*_hc3[1]*_t5*_t54*_t7*_t8 - 0.4e1 / 0.9e1*_t158;
  const double _t382 = _t35*_t68;
  const double _t383 = _t150*_t382;
  const double _t384 = _hc1[2]*_t70;
  const double _t385 = _t161*_t382;
  const double _t386 = _t135*_t378*_t384 + 0.120e3*_t140*_t262 - _t157*_t369 + _t159*_t383 + _t159*_t385 + _t160*((0.10e2 / 0.27e2)*_t10*_t168 - 0.172e3 / 0.27e2*_t32*_t66) + _t32*_t378*_t380 - 0.120e3*_t36*_t375 - _t361*_t377 - _t371*_t377 - 0.96e2*_t376*_t39*_t51 + _t381*_t383 + _t381*_t385;
  const double _t387 = -0.144e3*_t373 + 0.72e2*_t374 + _t386;
  const double _t388 = _t165*_t184;
  const double _t390 = _t25*_t75;
  const double _t391 = _t201*_t92;
  const double _t392 = _t391*_t73;
  const double _t393 = _t164*_t86;
  const double _t394 = _t182*_t85;
  const double _t395 = _t179*_t182;
  const double _t405 = _t87*_t89;
  const double _t406 = _t184*_t389;
  const double _t407 = _t25*_t74;
  const double _t408 = _t407*_t95;
  const double _t409 = _t15*_t180;
  const double _t410 = (0.8e1 / 0.3e1)*_t184;
  const double _t411 = _hc2[0]*_t204;
  const double _t412 = _t411*_t73;
  const double _t413 = _t3*_t412;
  const double _t414 = _t391*_t88;
  const double _t415 = _t182*_t30;
  const double _t416 = _t165*_t17;
  const double _t417 = _t416*_t97;
  const double _t418 = _t37*_t96;
  const double _t419 = _t186*_t418;
  const double _t420 = _t191*_t43;
  const double _t421 = _t188*_t241;
  const double _t422 = _t188*_t189;
  const double _t423 = _t188*_t190;
  const double _t424 = _t15*_t186;
  const double _t426 = _t211*_t213;
  const double _t427 = _t425*_t426;
  const double _t428 = _t411*_t88;
  const double _t429 = _t3*_t428;
  const double _t430 = (0.8e1 / 0.3e1)*_t242;
  const double _t431 = _t242*_t389;
  const double _t432 = _t17*_t88;
  const double _t433 = _t418*_t95;
  const double _t434 = _t208*_t88;
  const double _t435 = _t198*_t213;
  const double _t437 = _t46/(M_CBRTPI * M_CBRTPI);
  const double _t439 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t440 = _hc2[3]*_t439;
  const double _t441 = _t118*_t440;
  const double _t442 = -2.9422425327666426*_t115*_t204*_t44*_t96 + (0.8e1 / 0.81e2)*_t118*_t54*_t96 + 1.5579355649288891*_t168*_t437*_t90/(_t91 * _t91 * _t91) - 0.8e1 / 0.81e2*_t196*_t77 + 2.778289204154667*_t198*_t211*_t96 + 2.2204460492503131e-16*_t200*_t205 - 0.61739760092325935*_t207*_t93 + 3.7043856055395552*_t285*_t4*_t435 - 0.64e2 / 0.81e2*_t312*_t438*_t441 - 0.38948389123222227*_t436*_t437 - _t214*_t425/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t443 = _t104*_t194;
  const double _t444 = _t188*_t94;
  const double _t445 = _t109*_t194;
  const double _t447 = _t33*_t446;
  const double _t450 = 0.80e2*_t354;
  const double _t452 = 0.8e1*_t362;
  const double _t453 = _t149*_t452;
  const double _t455 = 0.64e2*_t366;
  const double _t456 = _t143*_t159*_t294;
  const double _t457 = _t321*_t452;
  const double _t458 = -_t128 - _t131*_t222*_t376 - _t132 - _t245 + 0.48e2*_t373 - 0.24e2*_t374 + _t386;
  const double _t459 = _t104*_t181;
  const double _t461 = _t104*_t391;
  const double _t464 = _t224*_t463;
  const double _t465 = _t181*_t197;
  const double _t467 = _t181*_t466;
  const double _t468 = _t104*_t411;
  const double _t469 = _t109*_t391;
  const double _t470 = _t15*_t256;
  const double _t471 = _t209*_t37;
  const double _t473 = _t103*_t30;
  const double _t474 = _t30*_t72;
  const double _t475 = (0.2e1 / 0.3e1)*_t239*_t394;
  const double _t476 = _t216*_t426;
  const double _t477 = (0.32e2 / 0.27e2)*_t4*_t426;
  const double _t478 = _t109*_t411;
  const double _t479 = _t418*_t460;
  const double _t480 = _t210*_t37;
  const double _t481 = _t109*_t208;
  const double _t482 = _t108*_t126;
  const double _t483 = _t126*_t85;
  const double _t484 = _t185*_t31;
  const double _t485 = _t108*_t179;
  const double _t486 = _t185*_t85;
  const double _t487 = _t224*_t31;
  const double _t488 = _t235*_t85;
  const double _t489 = _t240*_t85;
  const double _t490 = _t126*_t234 + _t179*_t482 + _t185*_t234 + _t185*_t485 - _t193*_t234 - _t193*_t485 - _t193*_t487 - _t193*_t488 - _t193*_t489 + _t224*_t305 + _t224*_t484 + _t235*_t483 + _t235*_t486 + _t240*_t483 + _t240*_t486 + _t442;
  const double _t494 = _t184*_t249;
  const double _t497 = _t248*_t86;
  const double _t498 = _t108*_t182;
  const double _t499 = _t182*_t235;
  const double _t500 = _t3*_t468;
  const double _t501 = _t242*_t249;
  const double _t502 = _t43*_t472;
  const double _t503 = _t491*_t89;
  const double _t505 = _t183*_t240;
  const double _t506 = _t108*_t240;
  const double _t507 = _t3*_t478;
  const double _t508 = _t109*_t17;
  const double _t509 = _t15*_t255;
  const double _t511 = _t259*_t510;
  const double _t512 = 0.40e2*_t511;
  const double _t513 = 0.8e1*_t293;
  const double _t514 = _t149*_t67;
  const double _t515 = _t513*_t514;
  const double _t516 = _t267*_t513;
  const double _t517 = 0.12e2*_t259*_t358;
  const double _t518 = _t268*_t67;
  const double _t519 = _t257*_t518;
  const double _t521 = _t375*_t70;
  const double _t522 = _t258*_t521;
  const double _t523 = _t159*_t266;
  const double _t524 = _hc1[3]*_t377;
  const double _t525 = _t257*_t267*_t35;
  const double _t526 = _hc1[1]*_hc1[2]*_t257*_t377;
  const double _t527 = _t159*_t269 + _t258*_t524 + _t321*_t523 - _t519*_t520 - _t520*_t525 + 0.30e2*_t522 + 0.3e1*_t526;
  const double _t528 = _t517 + _t527;
  const double _t529 = _t394*_t463;
  const double _t530 = _t270*_t31;
  const double _t531 = _t309*_t86;
  const double _t532 = _t30*_t309;
  const double _t533 = _t73*_t92;
  const double _t534 = _t88*_t92;
  const double _t535 = _t274*_t70;
  const double _t536 = _t116*_t323;
  const double _t537 = _t111*_t536;
  const double _t538 = _t535*_t537;
  const double _t539 = _t289*_t86;
  const double _t540 = -_t186*_t303 - _t273*_t304 + _t302*_t533 + _t302*_t534 - _t303*_t432 + _t483*_t539 + (0.8e1 / 0.3e1)*_t538;
  const double _t541 = _t195*_t92;
  const double _t542 = _t115*_t213;
  const double _t543 = _t119*_t200;
  const double _t545 = _t112*_t283*_t521;
  const double _t546 = _t119*_t203*_t436*_t44;
  const double _t547 = _t113/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t548 = _hc2[1]*_t9*_t92;
  const double _t549 = _t212*_t547*_t548;
  const double _t550 = _t286*_t438;
  const double _t551 = _hc2[2]*_t116*_t439;
  const double _t552 = _t113*_t5*_t551/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t553 = _t263*_t31*_t93;
  const double _t555 = POW_1_3(0.18e2)*(M_PI * M_CBRTPI)*_t114*_t13*_t202*_t554;
  const double _t556 = -0.46304820069244446*_t198*_t543 + (0.14e2 / 0.27e2)*_t215 + _t440*_t460*_t544*_t98 - _t541*_t542 - 0.4e1 / 0.9e1*_t545 + 0.36778031659583033*_t546 - 1.8521928027697778*_t549 + (0.4e1 / 0.9e1)*_t550 + (0.16e2 / 0.9e1)*_t552 + 0.92609640138488891*_t553 + 0.73556063319166065*_t555;
  const double _t557 = _t177*_t531 + _t178*_t272 + _t180*_t300 + _t190*_t532 - _t193*_t530 + _t225*(-_t512 + _t515 + _t516 + _t528) + _t270*_t305 + _t270*_t484 + _t270*_t529 + _t271*_t416 + _t272*_t423 + _t540 + _t556;
  const double _t558 = 0.80e2*_t511;
  const double _t559 = 0.16e2*_t293*_t514;
  const double _t560 = _hc1[2]*_t141*_t293;
  const double _t561 = _t259*_t359;
  const double _t562 = -_t148*_t519 - _t148*_t525 + _t159*_t298 + _t161*_t523 + _t257*_t524*_t69 + 0.60e2*_t522 + 0.6e1*_t526;
  const double _t563 = _t561 + _t562;
  const double _t564 = _t277*_t533;
  const double _t565 = _t186*_t278;
  const double _t566 = _t277*_t534;
  const double _t567 = _t299*_t31;
  const double _t568 = _t278*_t432;
  const double _t569 = (0.2e1 / 0.3e1)*_t119;
  const double _t570 = _t17*_t569;
  const double _t571 = _t273*_t284;
  const double _t572 = _t301*_t86;
  const double _t573 = _t273*_t289;
  const double _t574 = 2.7782892041546665*_t93;
  const double _t575 = _t30*_t301;
  const double _t576 = -_t199*_t542 + (0.28e2 / 0.27e2)*_t215 + (0.16e2 / 0.27e2)*_t441*_t544 - _t541*_t543 - 0.8e1 / 0.9e1*_t545 + 0.73556063319166065*_t546 - 3.7043856055395556*_t549 + (0.8e1 / 0.9e1)*_t550 + (0.32e2 / 0.9e1)*_t552 + 1.8521928027697778*_t553 + 1.4711212663833213*_t555;
  const double _t577 = _t307*_t31;
  const double _t578 = _t237*_t31;
  const double _t579 = _t104*_t92;
  const double _t580 = _t277*_t579;
  const double _t582 = _t256*_t278;
  const double _t583 = _t227*_t86;
  const double _t584 = _t241*_t86;
  const double _t585 = _t109*_t92;
  const double _t586 = _t277*_t585;
  const double _t587 = _t278*_t508;
  const double _t588 = _t284*_t308;
  const double _t589 = _hc1[0]*_t308;
  const double _t590 = _t589*_t70;
  const double _t591 = _t537*_t590;
  const double _t592 = _t289*_t308;
  const double _t594 = _t225*(-_t517 + _t527) + _t233*_t531 + _t234*_t272 + _t237*_t577 - _t243*_t530 - _t243*_t577 + _t270*_t288 + _t270*_t578 + _t270*_t583 + _t272*_t485 + _t272*_t487 + _t272*_t488 + _t272*_t489 + _t288*_t307 + _t307*_t584 + _t532*_t593 + (0.4e1 / 0.3e1)*_t538 + _t556 + 0.34728615051933331*_t564 - _t565*_t581 + 0.34728615051933331*_t566 - _t568*_t581 - 0.4e1 / 0.3e1*_t571 + _t573*_t94 + 0.34728615051933331*_t580 - _t581*_t582 - _t581*_t587 + 0.34728615051933331*_t586 - 0.4e1 / 0.3e1*_t588 + (0.4e1 / 0.3e1)*_t591 + _t592*_t94;
  const double _t595 = _t31*_t311;
  const double _t596 = -_t238*_t278 + _t302*_t579 + _t302*_t585 - _t303*_t508 - _t304*_t308 + _t482*_t539 + (0.8e1 / 0.3e1)*_t591;
  const double _t597 = _t463*_t498;
  const double _t598 = -_t193*_t577 + _t225*(_t512 - _t515 - _t516 + _t528) + _t249*_t272 + _t253*_t531 + _t254*_t272 + _t255*_t300 + _t272*_t506 + _t305*_t307 + _t307*_t484 + _t307*_t597 + _t491*_t532 + _t556 + _t596;
  const double _t599 = _t268*_t375;
  const double _t602 = _t318*_t600*_t601;
  const double _t603 = 0.3e1*_t602;
  const double _t604 = _t599*_t603;
  const double _t605 = _t322*_t375;
  const double _t606 = _t603*_t605;
  const double _t607 = _t314*_t9;
  const double _t608 = _t51*_t607;
  const double _t609 = _t518*_t608;
  const double _t610 = (0.1e1 / 0.2e1)*_t609;
  const double _t611 = _t281*_t607;
  const double _t612 = _t147*_t602;
  const double _t613 = _t140*_t379*_t612;
  const double _t614 = _t35*_t608;
  const double _t615 = _t267*_t614;
  const double _t616 = (0.1e1 / 0.2e1)*_t615;
  const double _t617 = _t384*_t67;
  const double _t618 = _t612*_t617;
  const double _t619 = _t510*_t602;
  const double _t620 = _hc1[1]*_t607;
  const double _t621 = _t150*_t619 + _t161*_t619 - _t292*_t620*_t69;
  const double _t622 = _t15*_t332;
  const double _t623 = _t186*_t622;
  const double _t624 = _t300*_t530;
  const double _t625 = _t432*_t622;
  const double _t626 = _t344*_t424;
  const double _t627 = _t344*_t434;
  const double _t628 = _t157*_t319;
  const double _t629 = _t324*_t325;
  const double _t630 = _t268*_t629;
  const double _t631 = _t273*_t630;
  const double _t632 = _t339*_t70;
  const double _t633 = _t274*_t632;
  const double _t634 = _t273*_t629;
  const double _t635 = _t322*_t634;
  const double _t637 = _t435*_t636;
  const double _t638 = _t3*_t332;
  const double _t639 = _t198*_t638;
  const double _t641 = 0.34728615051933331*_t93;
  const double _t642 = _t612*_t641;
  const double _t643 = _t110*_t547*_t551;
  const double _t644 = _t315*_t536;
  const double _t646 = _hc2[1]*_t110*_t439;
  const double _t647 = _t599*_t646;
  const double _t648 = _t281*_t319;
  const double _t649 = _t31*_t648;
  const double _t650 = _hc2[0]*_t318*_t438;
  const double _t651 = _t330*_t650;
  const double _t652 = _t113*_t554;
  const double _t653 = _t318*_t548*_t652;
  const double _t654 = _t605*_t646;
  const double _t655 = _t322*_t650;
  const double _t656 = _t31*_t322*_t642 - _t320*_t607*_t641 + _t329*_t642 - 0.1e1 / 0.9e1*_t441*_t640 + 0.17364307525966666*_t637 - 0.17364307525966666*_t639 - 0.4e1 / 0.3e1*_t643 - 0.2e1 / 0.3e1*_t644 - _t645*_t647 - _t645*_t654 + _t645*_t655 + (0.2e1 / 0.3e1)*_t649 + (0.2e1 / 0.3e1)*_t651 + 0.69457230103866663*_t653;
  const double _t657 = _t225*(-_t604 - _t606 - _t610 + (0.5e1 / 0.2e1)*_t611 + (0.1e1 / 0.2e1)*_t613 - _t616 + (0.3e1 / 0.2e1)*_t618 + _t621) + _t274*_t628 - 0.1e1 / 0.12e2*_t623 + _t624 - 0.1e1 / 0.12e2*_t625 + (0.1e1 / 0.12e2)*_t626 + (0.1e1 / 0.12e2)*_t627 + (0.1e1 / 0.2e1)*_t631 - 0.1e1 / 0.2e1*_t633 + (0.1e1 / 0.2e1)*_t635 + _t656;
  const double _t658 = _t599*_t602;
  const double _t659 = 0.6e1*_t658;
  const double _t660 = _t602*_t605;
  const double _t661 = 0.6e1*_t660;
  const double _t662 = _t149*_t619;
  const double _t663 = -_hc1[0]*_t260*_t620 + 0.4e1*_t321*_t619 + 0.4e1*_t662;
  const double _t664 = _t273*_t71;
  const double _t665 = _t440*_t640;
  const double _t666 = _t268*_t612;
  const double _t668 = _t650*_t667;
  const double _t669 = _t322*_t612;
  const double _t670 = _hc1[0]*_t157*_t607;
  const double _t671 = _t213*_t276*_t636 + _t268*_t668 - _t276*_t638 - _t279*_t665 + _t280*_t648 + _t288*_t666 + _t288*_t669 - _t288*_t670 + _t322*_t668 - 0.8e1 / 0.3e1*_t643 - 0.4e1 / 0.3e1*_t644 - _t647*_t667 + 1.3891446020773333*_t653 - _t654*_t667;
  const double _t672 = _t225*(_t147*_t603*_t617 - _t609 + 0.5e1*_t611 + _t613 - _t615 - _t659 - _t661 + _t663) + _t272*_t567 + _t337*_t664 - 0.1e1 / 0.6e1*_t623 + _t624 - 0.1e1 / 0.6e1*_t625 + (0.1e1 / 0.6e1)*_t626 + (0.1e1 / 0.6e1)*_t627 + _t631 - _t633 + _t635 + _t671;
  const double _t673 = 0.12e2*_t658;
  const double _t674 = 0.12e2*_t660;
  const double _t675 = _t614*_t67;
  const double _t676 = _t150*_t675;
  const double _t677 = _t161*_t675;
  const double _t678 = _hc1[2]*_t294*_t619 - _t292*_t295*_t607 + 0.8e1*_t662;
  const double _t679 = _t208*_t569;
  const double _t680 = _t16*_t344;
  const double _t681 = _t150*_t35;
  const double _t682 = _t161*_t35;
  const double _t684 = _t305*_t666 + _t305*_t669 - _t305*_t670 + 0.69457230103866663*_t637 - 0.69457230103866663*_t639 - 0.16e2 / 0.3e1*_t643 - 0.8e1 / 0.3e1*_t644 - _t647*_t683 + (0.8e1 / 0.3e1)*_t649 + (0.8e1 / 0.3e1)*_t651 + 2.7782892041546665*_t653 - _t654*_t683 + _t655*_t683 - _t665*_t99;
  const double _t685 = _t256*_t622;
  const double _t686 = _t300*_t577;
  const double _t687 = _t508*_t622;
  const double _t688 = _t344*_t470;
  const double _t689 = _t344*_t481;
  const double _t690 = _t308*_t630;
  const double _t691 = _t589*_t632;
  const double _t692 = _t308*_t629;
  const double _t693 = _t322*_t692;
  const double _t694 = _t225*((0.5e1 / 0.2e1)*_hc1[0]*_hc1[1]*_hc3[1]*_t147*_t313*_t35*_t7*_t8 + (0.1e1 / 0.2e1)*_hc1[0]*_hc1[3]*_t147*_t212*_t317*_t35*_t600*_t601*_t67 + (0.3e1 / 0.2e1)*_hc1[1]*_hc1[2]*_t147*_t212*_t317*_t35*_t600*_t601*_t67 - _t604 - _t606 - _t610 - _t616 - _t621) + _t589*_t628 + _t656 - 0.1e1 / 0.12e2*_t685 + _t686 - 0.1e1 / 0.12e2*_t687 + (0.1e1 / 0.12e2)*_t688 + (0.1e1 / 0.12e2)*_t689 + (0.1e1 / 0.2e1)*_t690 - 0.1e1 / 0.2e1*_t691 + (0.1e1 / 0.2e1)*_t693;
  const double _t695 = _t308*_t71;
  const double _t696 = _t225*(0.5e1*_hc1[0]*_hc1[1]*_hc3[1]*_t147*_t313*_t35*_t7*_t8 + _hc1[0]*_hc1[3]*_t147*_t212*_t317*_t35*_t600*_t601*_t67 + 0.3e1*_hc1[1]*_hc1[2]*_t147*_t212*_t317*_t35*_t600*_t601*_t67 - _t609 - _t615 - _t659 - _t661 - _t663) + _t272*_t595 + _t337*_t695 + _t671 - 0.1e1 / 0.6e1*_t685 + _t686 - 0.1e1 / 0.6e1*_t687 + (0.1e1 / 0.6e1)*_t688 + (0.1e1 / 0.6e1)*_t689 + _t690 - _t691 + _t693;
  const double _t697 = _hc3[1]/pow(_t4, 0.5e1 / 0.2e1);
  const double _t698 = _t113*_t122*_t697;
  const double _t701 = _t283*_t320;
  const double _t702 = _t313*_t439;
  const double _t703 = (0.3e1 / 0.4e1)*_t702;
  const double _t704 = _hc2[2]*_t116*_t652;
  const double _t705 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t14*_t438*_t702*_t74;
  const double _t706 = _t112*_t379*_t705;
  const double _t707 = _t31*_t705;
  const double _t708 = _t384*_t707;
  const double _t709 = _t212*_t323;
  const double _t710 = _t699*_t709;
  const double _t711 = _t322*_t326;
  const double _t712 = _t710*_t711;
  const double _t713 = _hc2[1]*_t147;
  const double _t714 = (0.3e1 / 0.4e1)*_t330;
  const double _t715 = _t702*_t713;
  const double _t716 = _hc2[1]*_t118*_t697;
  const double _t717 = _t334*_t699;
  const double _t719 = _t441*_t718;
  const double _t720 = (0.3e1 / 0.4e1)*_t698 - _t700*_t701 + _t703*_t704 + _t703*_t711*_t713 + (0.1e1 / 0.4e1)*_t706 + (0.3e1 / 0.4e1)*_t708 - _t710*_t714 - 0.3e1 / 0.4e1*_t712 + _t714*_t715 + (0.1e1 / 0.8e1)*_t716 - 0.1e1 / 0.8e1*_t717 + (0.1e1 / 0.24e2)*_t719;
  const double _t721 = _t699*_t701;
  const double _t722 = _t702*_t704;
  const double _t723 = _t700*_t709;
  const double _t724 = _t711*_t715;
  const double _t725 = _t330*_t715;
  const double _t726 = -_t330*_t723 + (0.3e1 / 0.2e1)*_t698 + (0.1e1 / 0.2e1)*_t706 + (0.3e1 / 0.2e1)*_t708 - _t711*_t723 + (0.1e1 / 0.4e1)*_t716 - 0.1e1 / 0.4e1*_t717 + (0.1e1 / 0.12e2)*_t719 - 0.3e1*_t721 + (0.3e1 / 0.2e1)*_t722 + (0.3e1 / 0.2e1)*_t724 + (0.3e1 / 0.2e1)*_t725;
  const double _t727 = _t330*_t710;
  const double _t728 = 0.3e1*_t698 + _t706 + 0.3e1*_t708 - 0.3e1*_t712 + (0.1e1 / 0.2e1)*_t716 - 0.1e1 / 0.2e1*_t717 + (0.1e1 / 0.6e1)*_t719 - 0.6e1*_t721 + 0.3e1*_t722 + 0.3e1*_t724 + 0.3e1*_t725 - 0.3e1*_t727;

  const double zk = _t16*_t47;
  const double dF_dna = _t100 + _t75*_t76 + _t88*_t89;
  const double dF_dnb = _t100 + _t104*_t89 + _t109*_t89;
  const double dF_dgaa = _t121;
  const double dF_dgab = _t123*_t124 + _t125*_t98;
  const double dF_dgbb = _t121;
  const double d2F_dna2 = _t126*_t73 + _t126*_t88 + _t165*_t89 + _t166*_t167 - _t167*_t187 + _t178*_t89 + _t180*_t183 + _t185*_t88 + _t188*_t191 - _t193*_t88 + _t217;
  const double d2F_dna_dnb = _t104*_t94 + _t109*_t237 - _t109*_t243 + _t109*_t94 + _t166*_t95 + _t179*_t227 + _t184*_t226 - _t187*_t95 + _t217 + _t224*_t225 + _t234*_t89 + _t236*_t85 + _t237*_t88 - _t238*_t97 + _t240*_t241 - _t243*_t88 + _t73*_t94 + _t88*_t94;
  const double d2F_dnb2 = _t104*_t126 + _t104*_t185 + _t109*_t126 + _t109*_t185 - _t109*_t193 + _t183*_t255 - _t192*_t256 + _t217 + _t227*_t240 + _t249*_t89 + _t254*_t89;
  const double d2F_dna_dgaa = _t291;
  const double d2F_dna_dgab = _t125*_t186 + _t225*_t299 + _t273*_t301 + _t300*_t88 + _t306;
  const double d2F_dna_dgbb = _t291;
  const double d2F_dnb_dgaa = _t310;
  const double d2F_dnb_dgab = _t109*_t300 + _t125*_t256 + _t225*_t311 + _t301*_t308 + _t306;
  const double d2F_dnb_dgbb = _t310;
  const double d2F_dgaa2 = _t336;
  const double d2F_dgaa_dgab = _t338;
  const double d2F_dgaa_dgbb = _t336;
  const double d2F_dgab2 = _t113*_t340 - _t124*_t339 + _t150*_t341 + _t161*_t341 - _t342*_t98 + _t343*_t344;
  const double d2F_dgab_dgbb = _t338;
  const double d2F_dgbb2 = _t336;
  const double d3F_dna3 = _t165*_t345 + _t177*_t183*_t422 + _t177*_t395 + _t178*_t345 + _t178*_t406 - _t178*_t431 + _t180*_t346 + _t190*_t348 + _t190*_t415*_t72 + _t225*(_t138*_t352 + 0.72e2*_t155 + _t223*(0.18e2*_t32*_t61 - _t360) + _t33*_t353 - _t350*_t351 + _t355 - _t356*_t357 + _t363 + 0.72e2*_t364 - _t367 + _t370 + _t372 + _t387) + 2.7782892041546665*_t347 + 2.7782892041546665*_t349 + _t388*_t389 - _t389*_t417 + _t390*_t95 - 5.556578408309333*_t392 + _t393*_t394 + _t405*((0.3e1 / 0.2e1)*my_piecewise3(_t21, 0, _t399/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t400 + (0.20e2 / 0.9e1)*_t402 + _t404) + (0.3e1 / 0.2e1)*my_piecewise3(_t28, 0, _t398)) + _t406*_t423 + _t408*_t88 + _t409*_t410 - _t409*_t430 + 2.2066818995749822*_t413 - 5.556578408309333*_t414 - _t419*_t95 + _t420*((0.1e1 / 0.2e1)*_t81 + (0.1e1 / 0.2e1)*_t84) + _t421*(_t172 + _t176) - _t423*_t431 + _t424*_t427 + _t427*_t434 + 2.2066818995749822*_t429 - _t432*_t433 + _t442;
  const double d3F_dna2_dnb = _t109*_t465 - _t109*_t480 + _t126*_t180 + _t165*_t94 + _t177*_t236 + _t177*_t240*_t89 + _t178*_t237 - _t178*_t243 + _t178*_t94 + _t180*_t185 - _t180*_t193 + _t190*_t444 + _t191*_t473 + _t197*_t459 + _t206*_t468 + _t206*_t478 + _t225*(_t130 + _t137*_t139 + _t154*_t350 - _t219*_t356 + _t223*(_t101*_t135 + _t353 + _t451) + _t32*_t350*_t63 - 0.16e2*_t351*nb + _t447 + _t448*nb + 0.24e2*_t449 + _t450 + _t453 + 0.24e2*_t454 - _t455 + _t456 + _t457 + _t458) + _t227*_t393 + _t233*_t422*_t89 + _t237*_t423 - _t243*_t423 + 1.8521928027697778*_t347 + 1.8521928027697778*_t349 + _t388*_t95 + _t390*_t460 - 3.7043856055395556*_t392 + _t394*_t464 + _t395*_t462 + _t405*((0.3e1 / 0.2e1)*my_piecewise3(_t21, 0, (0.4e1 / 0.27e2)*_t400 + (0.40e2 / 0.27e2)*_t402 + _t404) + (0.3e1 / 0.2e1)*my_piecewise3(_t28, 0, (0.20e2 / 0.27e2)*_t106*_t168*_t24 - _t397)) + 1.4711212663833213*_t413 - 3.7043856055395556*_t414 - _t417*_t95 - _t419*_t460 + _t420*_t472 + _t421*(_t230 + _t232) + _t424*_t477 + 1.4711212663833213*_t429 - _t432*_t479 + _t434*_t477 + 0.92609640138488891*_t443 + 0.92609640138488891*_t445 - 1.8521928027697778*_t461 + _t467*_t88 - 1.8521928027697778*_t469 - _t470*_t471 + _t470*_t476 + _t474*_t475 + _t476*_t481 + _t490;
  const double d3F_dna_dnb2 = _t109*_t467 + _t15*_t197*_t75 + _t179*_t253*_t89 + _t185*_t255 - _t193*_t255 + _t206*_t412 + _t206*_t428 + _t225*(-_t131*_t492 + _t156 - _t219*_t493 + _t223*(_t135*_t61 + _t446 + _t451) + _t244 + _t247*_t40 + 0.24e2*_t364 - _t447 + _t448*na + 0.48e2*_t449 - _t450 - _t453 + 0.48e2*_t454 + _t455 - _t456 - _t457 + _t458) + _t233*_t505 + _t235*_t482 + _t237*_t254 + _t237*_t506 + _t239*_t241*_t502 + _t241*_t497 - _t243*_t254 - _t243*_t506 + _t249*_t94 + _t254*_t94 - _t256*_t479 + 0.92609640138488891*_t347 + 0.92609640138488891*_t349 - 1.8521928027697778*_t392 + _t405*((0.3e1 / 0.2e1)*my_piecewise3(_t21, 0, (0.20e2 / 0.27e2)*_t168*_t24*_t82 - _t403) + (0.3e1 / 0.2e1)*my_piecewise3(_t28, 0, _t398 + (0.4e1 / 0.27e2)*_t495 + (0.40e2 / 0.27e2)*_t496)) - 1.8521928027697778*_t414 + _t421*_t504 - _t424*_t471 + _t424*_t476 + _t434*_t476 + 1.8521928027697778*_t443 + _t444*_t491 + 1.8521928027697778*_t445 + _t459*_t466 - 3.7043856055395556*_t461 + _t462*_t499 + _t464*_t498 + _t465*_t88 - 3.7043856055395556*_t469 + _t470*_t477 + _t473*_t475 + _t474*_t503 + _t477*_t481 - _t479*_t508 - _t480*_t88 + _t490 + _t494*_t95 + 1.4711212663833213*_t500 - _t501*_t95 + 1.4711212663833213*_t507;
  const double d3F_dnb3 = _t103*_t415*_t491 + _t109*_t408 + _t188*_t227*_t504 + _t225*(_t223*(0.18e2*_t101*_t32 - _t360) + _t246*_t352*na - _t355 - _t357*_t493 - _t363 + _t367 - _t370 - _t372 + _t387 + _t447 + 0.72e2*_t449 + 0.72e2*_t454 - 0.48e2*_t492*_t54) + _t226*_t407 - _t238*_t418 + _t249*_t345 + _t253*_t499 + _t253*_t505 + _t254*_t345 + _t254*_t406 - _t254*_t431 + _t255*_t346 + _t348*_t491 + _t389*_t494 - _t389*_t501 + _t405*((0.3e1 / 0.2e1)*my_piecewise3(_t21, 0, _t404) + (0.3e1 / 0.2e1)*my_piecewise3(_t28, 0, _t398 + _t399/(nb * nb * POW_1_3(nb)) + (0.4e1 / 0.9e1)*_t495 + (0.20e2 / 0.9e1)*_t496)) + _t406*_t506 + _t410*_t509 + _t427*_t470 + _t427*_t481 - _t430*_t509 - _t431*_t506 - _t433*_t508 + _t442 + 2.7782892041546665*_t443 + 2.7782892041546665*_t445 - 5.556578408309333*_t461 - 5.556578408309333*_t469 + _t497*_t498 + 2.2066818995749822*_t500 + _t502*_t503 + 2.2066818995749822*_t507;
  const double d3F_dna2_dgaa = _t557;
  const double d3F_dna2_dgab = _t125*_t416 - _t167*_t565 - _t167*_t568 + _t177*_t572 + _t178*_t300 + _t190*_t575 - _t193*_t567 + _t225*(-_t558 + _t559 + _t560 + _t563) + _t299*_t305 + _t299*_t484 + _t299*_t529 + _t300*_t423 + _t409*_t570 + (0.16e2 / 0.3e1)*_t538 + 1.3891446020773333*_t564 + 1.3891446020773333*_t566 - 0.16e2 / 0.3e1*_t571 + _t573*_t574 + _t576;
  const double d3F_dna2_dgbb = _t557;
  const double d3F_dna_dnb_dgaa = _t594;
  const double d3F_dna_dnb_dgab = _t225*(-_t561 + _t562) + _t233*_t572 + _t234*_t300 - _t243*_t567 - _t243*_t595 + _t288*_t299 + _t288*_t311 + _t299*_t578 + _t299*_t583 + _t300*_t485 + _t300*_t487 + _t300*_t488 + _t300*_t489 + _t311*_t578 + _t311*_t584 + _t540 + _t575*_t593 + _t576 + _t596;
  const double d3F_dna_dnb_dgbb = _t594;
  const double d3F_dnb2_dgaa = _t598;
  const double d3F_dnb2_dgab = -_t167*_t582 - _t167*_t587 - _t193*_t595 + _t225*(_t558 - _t559 - _t560 + _t563) + _t249*_t300 + _t253*_t572 + _t254*_t300 + _t300*_t506 + _t305*_t311 + _t311*_t484 + _t311*_t597 + _t491*_t575 + _t509*_t570 + _t574*_t592 + _t576 + 1.3891446020773333*_t580 + 1.3891446020773333*_t586 - 0.16e2 / 0.3e1*_t588 + (0.16e2 / 0.3e1)*_t591;
  const double d3F_dnb2_dgbb = _t598;
  const double d3F_dna_dgaa2 = _t657;
  const double d3F_dna_dgaa_dgab = _t672;
  const double d3F_dna_dgaa_dgbb = _t657;
  const double d3F_dna_dgab2 = -_t186*_t342 + _t186*_t680 + _t225*(_t380*_t612*_t67 + 0.10e2*_t611 + 0.6e1*_t618 - _t673 - _t674 - _t676 - _t677 + _t678) - _t339*_t664 + _t340*_t535 - _t342*_t432 + _t432*_t680 + _t567*_t679 + _t634*_t681 + _t634*_t682 + _t684;
  const double d3F_dna_dgab_dgbb = _t672;
  const double d3F_dna_dgbb2 = _t657;
  const double d3F_dnb_dgaa2 = _t694;
  const double d3F_dnb_dgaa_dgab = _t696;
  const double d3F_dnb_dgaa_dgbb = _t694;
  const double d3F_dnb_dgab2 = _t225*(0.10e2*_hc1[0]*_hc1[1]*_hc3[1]*_t147*_t313*_t35*_t7*_t8 + 0.2e1*_hc1[0]*_hc1[3]*_t147*_t212*_t317*_t35*_t600*_t601*_t67 + 0.6e1*_hc1[1]*_hc1[2]*_t147*_t212*_t317*_t35*_t600*_t601*_t67 - _t673 - _t674 - _t676 - _t677 - _t678) - _t256*_t342 + _t256*_t680 - _t339*_t695 + _t340*_t590 - _t342*_t508 + _t508*_t680 + _t595*_t679 + _t681*_t692 + _t682*_t692 + _t684;
  const double d3F_dnb_dgab_dgbb = _t696;
  const double d3F_dnb_dgbb2 = _t694;
  const double d3F_dgaa3 = _t720;
  const double d3F_dgaa2_dgab = _t726;
  const double d3F_dgaa2_dgbb = _t720;
  const double d3F_dgaa_dgab2 = _t728;
  const double d3F_dgaa_dgab_dgbb = _t726;
  const double d3F_dgaa_dgbb2 = _t720;
  const double d3F_dgab3 = _t343*_t440*_t718 + _t380*_t707 + 0.6e1*_t698 + 0.6e1*_t708 - 0.6e1*_t712 + _t716 - _t717 - 0.12e2*_t721 + 0.6e1*_t722 + 0.6e1*_t724 + 0.6e1*_t725 - 0.6e1*_t727;
  const double d3F_dgab2_dgbb = _t728;
  const double d3F_dgab_dgbb2 = _t726;
  const double d3F_dgbb3 = _t720;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (_t1 * POW_1_3(_t1));
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = gaa + 0.2e1*gab + gbb;
  const double _t5 = sqrt(_t4);
  const double _t6 = POW_1_3(_t1);
  const double _t7 = M_CBRT3;
  const double _t8 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t9 = _t7*_t8;
  const double _t11 = M_CBRTPI;
  const double _t12 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t13 = POW_1_3(0.6e1)/_t11;
  const double _t14 = 1.5885184999999999*_t13/_t6 + 4.8882700000000003;
  const double _t15 = 0.89788900000000005 - 0.65586800000000001*atan(_t14);
  const double _t16 = _t12*_t15;
  const double _t17 = _t11*_t16;
  const double _t18 = (0.1e1 / 0.3e1)*_t17;
  const double _t19 = (0.1e1 / (_t1));
  const double _t20 = 0.2e1*na;
  const double _t21 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t22 = _t19*(_t20 - _t21) <= 0;
  const double _t23 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t24 = (POW_1_3(na) * POW_1_3(na));
  const double _t25 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t26 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t27 = _t25*_t26;
  const double _t28 = -0.2e1*nb;
  const double _t29 = _t19*(-_t21 - _t28) <= 0;
  const double _t30 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t31 = (0.1e1 / 0.2e1)*my_piecewise3(_t22, _t23, _t24*_t27) + (0.1e1 / 0.2e1)*my_piecewise3(_t29, _t23, _t27*_t30);
  const double _t32 = (_t31 * _t31 * _t31);
  const double _t33 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t35 = na - nb;
  const double _t36 = (_t35 * _t35 * _t35 * _t35);
  const double _t38 = (0.1e1 / (_t1 * _t1));
  const double _t39 = (_t35 * _t35);
  const double _t40 = _t38*_t39 + 0.1e1;
  const double _t41 = 0.4e1*_t38;
  const double _t42 = _t40*_t41;
  const double _t43 = _t42*nb;
  const double _t48 = (_t35 * _t35 * _t35);
  const double _t50 = 0.4e1*_t33;
  const double _t52 = pow(_t1, -0.5e1);
  const double _t53 = 0.4e1*_t52;
  const double _t55 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t56 = _t40*_t55;
  const double _t57 = 0.8e1*_t56;
  const double _t58 = _t57*na;
  const double _t59 = _t58*nb;
  const double _t60 = 0.2e1*_t55;
  const double _t61 = _t39*_t60;
  const double _t62 = _t20 + _t28;
  const double _t63 = _t38*_t62 - _t61;
  const double _t64 = _t41*na;
  const double _t65 = _t63*_t64;
  const double _t66 = _t33*_t36;
  const double _t67 = 0.2e1*_t66;
  const double _t76 = _t18*_t2;
  const double _t78 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t79 = _t25*_t78;
  const double _t80 = (0.2e1 / 0.3e1)*_t79;
  const double _t81 = _t30*_t80;
  const double _t82 = my_piecewise3(_t29, 0, -_t81);
  const double _t83 = (0.1e1 / (POW_1_3(na)));
  const double _t84 = _t24*_t80;
  const double _t85 = my_piecewise3(_t22, 0, (0.2e1 / 0.3e1)*_t25*_t26*_t83 - _t84);
  const double _t86 = (0.3e1 / 0.2e1)*_t82 + (0.3e1 / 0.2e1)*_t85;
  const double _t87 = (_t31 * _t31);
  const double _t90 = (_t14 * _t14);
  const double _t91 = _t90 + 0.1e1;
  const double _t92 = (0.1e1 / (_t91));
  const double _t95 = (0.4e1 / 0.9e1)*_t17;
  const double _t100 = -_t62;
  const double _t101 = _t100*_t38 - _t61;
  const double _t104 = my_piecewise3(_t22, 0, -_t84);
  const double _t105 = (0.1e1 / (POW_1_3(nb)));
  const double _t106 = my_piecewise3(_t29, 0, (0.2e1 / 0.3e1)*_t105*_t25*_t26 - _t81);
  const double _t107 = (0.3e1 / 0.2e1)*_t104 + (0.3e1 / 0.2e1)*_t106;
  const double _t109 = (0.1e1 / (_t5));
  const double _t115 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t116 = _t115*_t25;
  const double _t117 = (M_PI * M_PI);
  const double _t118 = _t15*_t32;
  const double _t119 = _t117*_t118;
  const double _t120 = _t116*_t119;
  const double _t130 = 0.32e2*_t52;
  const double _t132 = 0.16e2*_t56;
  const double _t133 = 0.8e1*_t38;
  const double _t134 = _t133*_t63;
  const double _t135 = _t55*_t63;
  const double _t136 = 0.16e2*_t135;
  const double _t137 = _t136*na;
  const double _t138 = 0.4e1*_t55;
  const double _t139 = 0.2e1*_t38;
  const double _t140 = 0.6e1*_t33;
  const double _t141 = _t139 + _t140*_t39;
  const double _t142 = -_t138*_t62 + _t141;
  const double _t143 = _t142*_t64;
  const double _t146 = _t33*_t48;
  const double _t150 = pow(_t1, -0.6e1);
  const double _t151 = 0.20e2*_t150;
  const double _t155 = 0.24e2*_t33;
  const double _t156 = _t155*_t40;
  const double _t157 = _t156*na;
  const double _t158 = _t36*_t52;
  const double _t168 = (0.8e1 / 0.9e1)*_t17;
  const double _t169 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t170 = (0.10e2 / 0.9e1)*_t169;
  const double _t171 = _t25*_t30;
  const double _t172 = _t170*_t171;
  const double _t173 = my_piecewise3(_t29, 0, _t172);
  const double _t174 = (0.1e1 / (na * POW_1_3(na)));
  const double _t175 = (0.2e1 / 0.9e1)*_t27;
  const double _t176 = _t79*_t83;
  const double _t177 = my_piecewise3(_t22, 0, (0.10e2 / 0.9e1)*_t169*_t24*_t25 - _t174*_t175 - 0.8e1 / 0.9e1*_t176);
  const double _t178 = (0.3e1 / 0.2e1)*_t173 + (0.3e1 / 0.2e1)*_t177;
  const double _t184 = (0.2e1 / 0.3e1)*_t86;
  const double _t189 = _t82 + _t85;
  const double _t190 = _t189*_t86;
  const double _t197 = 0.92609640138488891*_t19;
  const double _t199 = (0.4e1 / 0.27e2)*_t26;
  const double _t203 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t204 = 1.8521928027697778*_t203;
  const double _t205 = (0.1e1 / (_t91 * _t91));
  const double _t207 = _t13*_t14;
  const double _t209 = 0.73556063319166065*_t3;
  const double _t211 = (0.4e1 / 0.27e2)*_t38;
  const double _t212 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t218 = (0.16e2 / 0.27e2)*_t4;
  const double _t221 = _t41*nb;
  const double _t222 = _t101*_t55;
  const double _t223 = 0.8e1*na;
  const double _t224 = _t223*nb;
  const double _t225 = -_t100*_t60 - _t139 + 0.6e1*_t33*_t39 - _t60*_t62;
  const double _t226 = _t64*nb;
  const double _t231 = _t24*_t25;
  const double _t232 = _t170*_t231;
  const double _t233 = my_piecewise3(_t22, 0, -0.4e1 / 0.9e1*_t176 + _t232);
  const double _t234 = _t105*_t79;
  const double _t235 = my_piecewise3(_t29, 0, _t172 - 0.4e1 / 0.9e1*_t234);
  const double _t236 = (0.3e1 / 0.2e1)*_t233 + (0.3e1 / 0.2e1)*_t235;
  const double _t242 = _t104 + _t106;
  const double _t243 = _t242*_t86;
  const double _t247 = _t101*_t133;
  const double _t248 = 0.16e2*_t222;
  const double _t249 = _t248*nb;
  const double _t250 = -_t100*_t138 + _t141;
  const double _t253 = my_piecewise3(_t22, 0, _t232);
  const double _t254 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t255 = my_piecewise3(_t29, 0, (0.10e2 / 0.9e1)*_t169*_t25*_t30 - _t175*_t254 - 0.8e1 / 0.9e1*_t234);
  const double _t256 = (0.3e1 / 0.2e1)*_t253 + (0.3e1 / 0.2e1)*_t255;
  const double _t259 = _t107*_t242;
  const double _t281 = _t86*_t87;
  const double _t283 = _t117*_t15;
  const double _t284 = _t116*_t283;
  const double _t290 = _t119*_t25;
  const double _t291 = (0.4e1 / 0.3e1)*_t290;
  const double _t292 = _t150*_t36;
  const double _t296 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t309 = (0.8e1 / 0.3e1)*_t290;
  const double _t313 = _t107*_t87;
  const double _t318 = pow(_t4, 0.3e1 / 0.2e1);
  const double _t319 = (0.1e1 / (_t318));
  const double _t323 = (0.1e1 / (_t4));
  const double _t330 = _t118*_t25;
  const double _t331 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t7;
  const double _t332 = _t330*_t331;
  const double _t340 = _t3*_t323;
  const double _t356 = 0.48e2*_t135;
  const double _t357 = 0.12e2*_t38;
  const double _t358 = _t142*_t357;
  const double _t359 = _t33*_t62;
  const double _t360 = 0.12e2*_t359;
  const double _t361 = 0.72e2*_t33;
  const double _t362 = _t361*_t40;
  const double _t365 = _t55*nb;
  const double _t366 = _t142*_t365;
  const double _t367 = 0.24e2*_t366;
  const double _t368 = 0.24e2*_t52;
  const double _t369 = _t368*_t39;
  const double _t370 = _t369 + 0.12e2*_t55;
  const double _t371 = 0.18e2*_t33*_t62 - _t370;
  const double _t372 = _t371*nb;
  const double _t375 = _t63*na;
  const double _t376 = _t361*_t375;
  const double _t377 = 0.192e3*_t52;
  const double _t381 = _t155*_t48;
  const double _t387 = pow(_t1, -0.7e1);
  const double _t388 = 0.120e3*_t387;
  const double _t389 = _t40*_t52;
  const double _t390 = _t389*nb;
  const double _t391 = 0.96e2*na;
  const double _t393 = _t36*_t368;
  const double _t403 = _t140*_t36;
  const double _t407 = 0.120e3*_t150;
  const double _t415 = (0.4e1 / 0.3e1)*_t17;
  const double _t424 = (0.80e2 / 0.27e2)*_t115;
  const double _t425 = _t171*_t424;
  const double _t426 = -_t425;
  const double _t427 = my_piecewise3(_t29, 0, _t426);
  const double _t428 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t429 = (0.8e1 / 0.27e2)*_t27;
  const double _t430 = _t174*_t79;
  const double _t431 = _t169*_t25;
  const double _t432 = _t431*_t83;
  const double _t433 = _t231*_t424;
  const double _t434 = -_t433;
  const double _t435 = my_piecewise3(_t22, 0, _t428*_t429 + (0.4e1 / 0.9e1)*_t430 + (0.20e2 / 0.9e1)*_t432 + _t434);
  const double _t436 = (0.3e1 / 0.2e1)*_t427 + (0.3e1 / 0.2e1)*_t435;
  const double _t444 = _t205*_t207;
  const double _t456 = (0.1e1 / 0.2e1)*_t82 + (0.1e1 / 0.2e1)*_t85;
  const double _t459 = _t173 + _t177;
  const double _t460 = _t459*_t86;
  const double _t467 = (0.16e2 / 0.9e1)*_t4;
  const double _t480 = 0.61739760092325935*_t38;
  const double _t481 = (0.8e1 / 0.81e2)*_t78;
  const double _t482 = 2.778289204154667*_t212;
  const double _t485 = 3.7043856055395552*_t4;
  const double _t486 = _t12/(M_CBRTPI * M_CBRTPI);
  const double _t487 = _t169*_t486;
  const double _t488 = 0.38948389123222227*_t487;
  const double _t489 = 2.2204460492503131e-16*_t203;
  const double _t490 = (0.1e1 / (_t91 * _t91 * _t91));
  const double _t491 = _t490*_t90;
  const double _t492 = _t487*_t491;
  const double _t493 = 1.5579355649288891*_t492;
  const double _t497 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t498 = _t318*_t497;
  const double _t499 = (0.64e2 / 0.81e2)*_t498;
  const double _t500 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t502 = (0.8e1 / 0.81e2)*_t55;
  const double _t504 = _t115*_t444;
  const double _t505 = 2.9422425327666426*_t504;
  const double _t511 = 1.8521928027697778*_t19;
  const double _t512 = _t100*_t33;
  const double _t513 = 0.12e2*_t512;
  const double _t515 = _t133*_t225;
  const double _t516 = _t33*_t40;
  const double _t517 = 0.48e2*_t516;
  const double _t519 = _t138 - _t369;
  const double _t520 = _t100*_t140 + _t360 + _t519;
  const double _t521 = _t520*nb;
  const double _t522 = 0.8e1*_t33;
  const double _t524 = _t101*nb;
  const double _t525 = _t524*na;
  const double _t526 = _t33*_t63;
  const double _t527 = _t526*nb;
  const double _t528 = 0.48e2*na;
  const double _t530 = _t48*_t522;
  const double _t533 = _t225*_t365;
  const double _t537 = (0.8e1 / 0.27e2)*_t17;
  const double _t540 = my_piecewise3(_t29, 0, (0.20e2 / 0.27e2)*_t105*_t169*_t25 - _t425);
  const double _t541 = my_piecewise3(_t22, 0, (0.4e1 / 0.27e2)*_t430 + (0.40e2 / 0.27e2)*_t432 + _t434);
  const double _t542 = (0.3e1 / 0.2e1)*_t540 + (0.3e1 / 0.2e1)*_t541;
  const double _t556 = (0.1e1 / 0.2e1)*_t104 + (0.1e1 / 0.2e1)*_t106;
  const double _t559 = _t233 + _t235;
  const double _t564 = _t178*_t242;
  const double _t568 = (0.32e2 / 0.27e2)*_t4;
  const double _t585 = _t250*_t365;
  const double _t586 = _t140*_t62 + _t513 + _t519;
  const double _t587 = _t586*nb;
  const double _t588 = _t375*nb;
  const double _t589 = _t33*_t524;
  const double _t596 = my_piecewise3(_t22, 0, (0.20e2 / 0.27e2)*_t169*_t25*_t83 - _t433);
  const double _t597 = _t254*_t79;
  const double _t598 = _t105*_t431;
  const double _t599 = my_piecewise3(_t29, 0, _t426 + (0.4e1 / 0.27e2)*_t597 + (0.40e2 / 0.27e2)*_t598);
  const double _t600 = (0.3e1 / 0.2e1)*_t596 + (0.3e1 / 0.2e1)*_t599;
  const double _t612 = _t253 + _t255;
  const double _t614 = _t236*_t242;
  const double _t620 = 0.48e2*_t222;
  const double _t621 = _t250*_t357;
  const double _t622 = 0.24e2*_t585;
  const double _t623 = 0.18e2*_t100*_t33 - _t370;
  const double _t624 = _t361*_t524;
  const double _t627 = my_piecewise3(_t22, 0, _t434);
  const double _t628 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t629 = my_piecewise3(_t29, 0, _t426 + _t429*_t628 + (0.4e1 / 0.9e1)*_t597 + (0.20e2 / 0.9e1)*_t598);
  const double _t630 = (0.3e1 / 0.2e1)*_t627 + (0.3e1 / 0.2e1)*_t629;
  const double _t633 = _t107*_t612;
  const double _t634 = _t242*_t256;
  const double _t637 = _t150*_t48;
  const double _t641 = 0.8e1*_t52;
  const double _t648 = _t39*_t52;
  const double _t654 = _t36*_t387;
  const double _t679 = _t25*_t281;
  const double _t680 = (0.8e1 / 0.3e1)*_t679;
  const double _t688 = 0.46304820069244446*_t203;
  const double _t690 = _t296*_t5;
  const double _t695 = _t169*_t444;
  const double _t697 = _t32*_t92;
  const double _t698 = 1.8521928027697778*_t697;
  const double _t699 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t703 = _t290*_t497;
  const double _t706 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t712 = _t205*_t32;
  const double _t713 = _t14*_t712;
  const double _t714 = POW_1_3(0.18e2)*(M_PI * M_CBRTPI);
  const double _t715 = _t713*_t714;
  const double _t717 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t718 = 0.73556063319166065*_t717;
  const double _t722 = 0.16e2*_t52;
  const double _t746 = 3.7043856055395556*_t697;
  const double _t749 = 1.4711212663833213*_t717;
  const double _t755 = (0.2e1 / 0.9e1)*_t17;
  const double _t761 = _t25*_t313;
  const double _t783 = 0.3e1*_t387;
  const double _t784 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t785 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t786 = _t784*_t785;
  const double _t791 = _t36*_t783;
  const double _t825 = _t15*_t331;
  const double _t833 = _t169*_t323;
  const double _t837 = _t109*_t115;
  const double _t838 = (0.1e1 / 0.9e1)*_t837;
  const double _t844 = _t290*_t296;
  const double _t910 = pow(_t4, -0.5e1 / 0.2e1);
  const double _t914 = (_t4 * _t4);
  const double _t915 = (0.1e1 / (_t914));
  const double _t924 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t925 = _t16*_t32*_t924;
  const double _t940 = _t3*_t915;
  const double _t949 = (0.3e1 / 0.2e1)*_t150;
  const double _t969 = _t52*_t62;
  const double _t971 = 0.16e2*_t38;
  const double _t972 = 0.288e3*nb;
  const double _t973 = 0.384e3*_t52;
  const double _t975 = _t365*_t371;
  const double _t976 = _t150*_t39;
  const double _t977 = 0.120e3*_t976;
  const double _t978 = _t361 + _t977;
  const double _t979 = 0.144e3*_t33;
  const double _t980 = na*nb;
  const double _t981 = _t142*_t980;
  const double _t982 = _t48*_t973;
  const double _t986 = 0.32e2*_t146;
  const double _t1003 = _t39*_t979;
  const double _t1005 = pow(_t1, -0.8e1);
  const double _t1009 = 0.240e3*_t150;
  const double _t1010 = 0.96e2*_t52;
  const double _t1011 = _t130*_t36;
  const double _t1017 = _t1009*_t36;
  const double _t1034 = _t205*_t487;
  const double _t1039 = (0.880e3 / 0.81e2)*_t296;
  const double _t1040 = _t1039*_t171;
  const double _t1041 = (0.56e2 / 0.81e2)*_t27;
  const double _t1042 = _t428*_t79;
  const double _t1043 = _t174*_t431;
  const double _t1044 = _t116*_t83;
  const double _t1045 = -0.880e3 / 0.81e2*_t24*_t25*_t296;
  const double _t1069 = (0.64e2 / 0.9e1)*_t4;
  const double _t1074 = _t190*_t456;
  const double _t1079 = (0.32e2 / 0.9e1)*_t4;
  const double _t1103 = _t115*_t486;
  const double _t1109 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1110 = _t205*_t486;
  const double _t1115 = _t486*_t491;
  const double _t1121 = _t189*_t236;
  const double _t1126 = _t100*_t52;
  const double _t1127 = _t389*na;
  const double _t1128 = 0.48e2*_t969;
  const double _t1129 = _t55*na;
  const double _t1130 = _t1129*_t142;
  const double _t1131 = _t52*_t972;
  const double _t1133 = _t520*na;
  const double _t1134 = _t1133*_t365;
  const double _t1135 = _t100*_t368;
  const double _t1136 = -0.120e3*_t150*_t39;
  const double _t1137 = _t377*_t48;
  const double _t1140 = 0.16e2*_t146;
  const double _t1146 = 0.48e2*_t33;
  const double _t1152 = _t361*_t980;
  const double _t1158 = _t205*_t488;
  const double _t1162 = _t105*_t116;
  const double _t1174 = _t559*_t86;
  const double _t1177 = (0.16e2 / 0.3e1)*_t4;
  const double _t1181 = _t178*_t189;
  const double _t1215 = _t1129*_t225;
  const double _t1216 = _t101*_t33;
  const double _t1217 = _t586*na;
  const double _t1218 = _t1217*_t365;
  const double _t1219 = _t250*_t980;
  const double _t1220 = _t1146*_t39;
  const double _t1227 = _t254*_t431;
  const double _t1228 = -0.880e3 / 0.81e2*_t25*_t296*_t30;
  const double _t1236 = 4.4408920985006262e-16*_t203;
  const double _t1244 = (0.1e1 / 0.2e1)*_t253 + (0.1e1 / 0.2e1)*_t255;
  const double _t1247 = _t184*_t559;
  const double _t1251 = _t184*_t612;
  const double _t1260 = (0.64e2 / 0.27e2)*_t4;
  const double _t1272 = _t19*_t259;
  const double _t1280 = _t1129*_t250;
  const double _t1281 = 0.96e2*_t1126;
  const double _t1282 = _t1216*na;
  const double _t1283 = _t623*na;
  const double _t1284 = _t1283*_t365;
  const double _t1285 = _t368*_t62;
  const double _t1288 = _t1039*_t231;
  const double _t1289 = _t628*_t79;
  const double _t1292 = 6.6613381477509392e-16*_t203;
  const double _t1296 = _t612*_t86;
  const double _t1297 = 0.2e1*_t614;
  const double _t1299 = _t627 + _t629;
  const double _t1315 = 0.12e2*_t52;
  const double _t1317 = _t387*_t48;
  const double _t1339 = _t1005*_t36;
  const double _t1370 = (0.2e1 / 0.3e1)*_t17;
  const double _t1389 = _t25*_t87;
  const double _t1390 = _t1389*_t178;
  const double _t1397 = _t25*_t31;
  const double _t1398 = _t1397*_t190;
  const double _t1399 = _t1390*_t283;
  const double _t1401 = _t283*_t497;
  const double _t1402 = (0.4e1 / 0.3e1)*_t1401;
  const double _t1405 = (0.16e2 / 0.3e1)*_t679;
  const double _t1413 = _t14*_t205*_t714;
  const double _t1423 = (0.8e1 / 0.27e2)*_t290;
  const double _t1427 = _t697*_t706;
  const double _t1435 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1441 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1443 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1469 = (0.8e1 / 0.3e1)*_t17;
  const double _t1470 = (0.16e2 / 0.9e1)*_t17;
  const double _t1480 = (0.16e2 / 0.27e2)*_t290;
  const double _t1524 = _t1389*_t236;
  const double _t1525 = _t1397*_t243;
  const double _t1531 = (0.16e2 / 0.27e2)*_t17;
  const double _t1544 = (0.32e2 / 0.27e2)*_t17;
  const double _t1562 = _t1389*_t256;
  const double _t1564 = _t1397*_t259;
  const double _t1663 = (0.4e1 / 0.3e1)*_t679;
  const double _t1665 = _t1663*_t825;
  const double _t1678 = _t109*_t52;
  const double _t1692 = 0.92609640138488891*_t1427;
  const double _t1736 = _t680*_t825;
  const double _t1768 = _t679*_t825;
  const double _t1787 = _t283*_t761;
  const double _t1788 = _t1389*_t184;
  const double _t1792 = _t761*_t825;
  const double _t1812 = (0.4e1 / 0.3e1)*_t761;
  const double _t1819 = (0.8e1 / 0.3e1)*_t761;
  const double _t1836 = (0.16e2 / 0.3e1)*_t761;
  const double _t1858 = (0.9e1 / 0.2e1)*_t387;
  const double _t1912 = _t323*_t52;
  const double _t1927 = _t1441*_t323;
  const double _t2035 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t2036 = (0.15e2 / 0.4e1)*_t2035;
  const double _t2040 = _t1443*_t915;
  const double _t2065 = _t33*_t915;
  double _hc0[5];
  gga_s_total(p, _t3*_t5, _hc0);
  const double _t10 = _hc0[0]*_t9;
  const double _t159 = _t10*_t78;
  const double _t394 = _t10*_t169;
  double _hc1[5];
  msinc(p, _t10*_t6, _hc1);
  double _hc2[5];
  Bs(p, _hc0[0], _hc2);
  double _hc3[5];
  gga_s_total(p, 0, _hc3);
  const double _t34 = ((_hc1[0]) * (_hc1[0]));
  const double _t37 = _t34*_t36;
  const double _t44 = _t33*_t37 + _t43*na;
  const double _t45 = _t32*_t44;
  const double _t46 = _hc2[0]*_t45;
  const double _t47 = _t46*_t6;
  const double _t49 = _t34*_t48;
  const double _t51 = _t49*_t50;
  const double _t54 = _t37*_t53;
  const double _t68 = _hc1[0]*_t67;
  const double _t69 = _hc3[1]*_t5;
  const double _t70 = _t69*_t9;
  const double _t71 = (0.1e1 / 0.3e1)*_t10*_t26 - 0.4e1 / 0.3e1*_t38*_t70;
  const double _t72 = _hc1[1]*_t71;
  const double _t73 = _t43 + _t51 - _t54 - _t59 + _t65*nb + _t68*_t72;
  const double _t74 = _t32*_t73;
  const double _t75 = _hc2[0]*_t74;
  const double _t77 = _hc2[0]*_t76;
  const double _t88 = _t44*_t87;
  const double _t89 = _t86*_t88;
  const double _t93 = _hc2[0]*_t92;
  const double _t94 = 0.69457230103866663*_t93;
  const double _t96 = _t45*_t95;
  const double _t97 = _hc2[1]*_t69;
  const double _t98 = _t19*_t97;
  const double _t99 = _t45*_t94 + _t47*_t95 - _t96*_t98;
  const double _t102 = 0.2e1*_hc1[0]*_hc1[1]*_t33*_t36*_t71 + 0.4e1*_t101*_t38*na*nb + 0.4e1*_t38*_t40*na - _t51 - _t54 - _t59;
  const double _t103 = _t102*_t32;
  const double _t108 = _t107*_t88;
  const double _t110 = _hc3[1]*_t109;
  const double _t111 = _hc1[0]*_hc1[1];
  const double _t112 = _t111*_t36;
  const double _t113 = _hc2[0]*_t112;
  const double _t114 = _t110*_t113;
  const double _t121 = _t114*_t120;
  const double _t122 = _hc2[1]*_t17;
  const double _t123 = _t122*_t45;
  const double _t124 = (0.1e1 / 0.6e1)*_t123;
  const double _t125 = _t110*_t124 + _t121;
  const double _t126 = _t18*_t45;
  const double _t127 = _hc2[1]*_t110;
  const double _t128 = 1.3891446020773333*_t93;
  const double _t129 = _t128*_t86;
  const double _t131 = _t130*_t49;
  const double _t144 = _hc1[0]*_t72;
  const double _t145 = 0.16e2*_t144;
  const double _t147 = _t145*_t146;
  const double _t148 = _t34*_t39;
  const double _t149 = 0.12e2*_t148*_t33;
  const double _t152 = ((_hc1[1]) * (_hc1[1]));
  const double _t153 = (_t71 * _t71);
  const double _t154 = _t152*_t153;
  const double _t160 = (0.20e2 / 0.9e1)*_hc3[1]*_t5*_t55*_t7*_t8 - 0.2e1 / 0.9e1*_t159;
  const double _t161 = _hc1[1]*_t160;
  const double _t162 = _hc1[2]*_t153;
  const double _t163 = -_t145*_t158 + _t151*_t37 + _t154*_t67 + _t157*nb + _t161*_t68 + _t162*_t68;
  const double _t164 = _t149 + _t163;
  const double _t165 = -_t131 - _t132*nb + _t134*nb - _t137*nb + _t143*nb + _t147 + _t164;
  const double _t166 = _t165*_t32;
  const double _t167 = _t6*_t75;
  const double _t179 = _t77*_t88;
  const double _t180 = _t73*_t87;
  const double _t181 = _hc2[0]*_t17;
  const double _t182 = _t181*_t2;
  const double _t183 = _t180*_t182;
  const double _t185 = _hc2[0]*_t6;
  const double _t186 = _t168*_t185;
  const double _t187 = _t19*_t74;
  const double _t188 = _t187*_t97;
  const double _t191 = _t31*_t44;
  const double _t192 = _t191*_t77;
  const double _t193 = _t168*_t97;
  const double _t194 = _t19*_t88;
  const double _t195 = _t194*_t86;
  const double _t196 = _t45*_t93;
  const double _t198 = _t17*_t46;
  const double _t200 = _t45*_t92;
  const double _t201 = _hc2[1]*_t200;
  const double _t202 = _t201*_t69;
  const double _t206 = _t205*_t46;
  const double _t208 = _t206*_t207;
  const double _t210 = _t123*_t69;
  const double _t213 = ((_hc3[1]) * (_hc3[1]));
  const double _t214 = _hc2[2]*_t213;
  const double _t215 = _t17*_t45;
  const double _t216 = _t214*_t215;
  const double _t217 = _t212*_t216;
  const double _t219 = _t196*_t197 + _t198*_t199 - _t202*_t204 + _t208*_t209 - _t210*_t211 + _t217*_t218;
  const double _t220 = _t88*_t94;
  const double _t227 = _t101*_t221 - _t135*_t224 - _t149 + _t163 - _t222*_t224 + _t225*_t226 + _t42 - _t57*nb - _t58 + _t65;
  const double _t228 = _t32*_t77;
  const double _t229 = _t103*_t95;
  const double _t230 = _t107*_t77;
  const double _t237 = _t102*_t87;
  const double _t238 = _t237*_t86;
  const double _t239 = _t185*_t95;
  const double _t240 = _t103*_t19;
  const double _t241 = _t240*_t97;
  const double _t244 = _t95*_t98;
  const double _t245 = _t95*_t97;
  const double _t246 = _t107*_t128;
  const double _t251 = _t131 - _t132*na - _t147 + _t164 + _t226*_t250 + _t247*na - _t249*na;
  const double _t252 = _t251*_t32;
  const double _t257 = _t107*_t237;
  const double _t258 = (0.2e1 / 0.3e1)*_t182;
  const double _t260 = _t191*_t259;
  const double _t261 = _t168*_t98;
  const double _t262 = _t110*_t9;
  const double _t263 = _hc1[0]*_t48;
  const double _t264 = _t262*_t263;
  const double _t265 = _hc1[1]*_t53;
  const double _t266 = _t264*_t265;
  const double _t267 = _t150*_t262;
  const double _t268 = _t267*_t36;
  const double _t269 = _t111*_t268;
  const double _t270 = 0.5e1*_t269;
  const double _t271 = _hc1[0]*_hc1[2];
  const double _t272 = _t271*_t71;
  const double _t273 = _t158*_t262;
  const double _t274 = _t272*_t273;
  const double _t275 = _t152*_t71;
  const double _t276 = _t273*_t275;
  const double _t277 = _t266 - _t270 + _t274 + _t276;
  const double _t278 = _t277*_t32;
  const double _t279 = _t110*_t122;
  const double _t280 = (0.1e1 / 0.6e1)*_t279;
  const double _t282 = _t114*_t281;
  const double _t285 = _t282*_t284;
  const double _t286 = _t110*_t3;
  const double _t287 = _t201*_t286;
  const double _t288 = _t203*_t214;
  const double _t289 = (0.2e1 / 0.9e1)*_t215;
  const double _t293 = _t111*_t292;
  const double _t294 = _hc2[1]*_t213;
  const double _t295 = _t293*_t294;
  const double _t297 = _t114*_t296;
  const double _t298 = _t32*_t94;
  const double _t299 = _t111*_t273;
  const double _t300 = 0.34728615051933331*_t287 - _t288*_t289 - _t291*_t295 + _t291*_t297 + _t298*_t299;
  const double _t301 = _t278*_t77 + _t280*_t74 + _t280*_t89 + _t285 + _t300;
  const double _t302 = 0.8e1*_hc1[1];
  const double _t303 = _t302*_t52;
  const double _t304 = _t264*_t303;
  const double _t305 = 0.10e2*_t269;
  const double _t306 = 0.2e1*_t274 + 0.2e1*_t276 + _t304 - _t305;
  const double _t307 = _t127*_t18;
  const double _t308 = _t288*_t95;
  const double _t310 = _t128*_t32;
  const double _t311 = 0.69457230103866663*_t287 - _t295*_t309 + _t297*_t309 + _t299*_t310 - _t308*_t45;
  const double _t312 = _hc1[0]*_hc1[2]*_hc3[1]*_t109*_t36*_t52*_t7*_t71*_t8 + _hc3[1]*_t109*_t152*_t36*_t52*_t7*_t71*_t8 - _t266 - _t270;
  const double _t314 = _t114*_t284;
  const double _t315 = _t313*_t314;
  const double _t316 = _t103*_t280 + _t108*_t280 + _t228*_t312 + _t300 + _t315;
  const double _t317 = 0.2e1*_hc1[0]*_hc1[2]*_hc3[1]*_t109*_t36*_t52*_t7*_t71*_t8 + 0.2e1*_hc3[1]*_t109*_t152*_t36*_t52*_t7*_t71*_t8 - _t304 - _t305;
  const double _t320 = _hc3[1]*_t319;
  const double _t321 = _t113*_t320;
  const double _t322 = _t120*_t321;
  const double _t324 = _t213*_t323;
  const double _t325 = _hc2[1]*_t324;
  const double _t326 = _t111*_t290;
  const double _t327 = _t158*_t326;
  const double _t328 = _t325*_t327;
  const double _t329 = _hc2[0]*_t296;
  const double _t333 = _t329*_t332;
  const double _t334 = _t271*_t36;
  const double _t335 = _t324*_t334;
  const double _t336 = _t333*_t335;
  const double _t337 = _t152*_t36;
  const double _t338 = _t324*_t337;
  const double _t339 = _t333*_t338;
  const double _t341 = _t216*_t340;
  const double _t342 = -0.1e1 / 0.12e2*_t123*_t320 - 0.1e1 / 0.2e1*_t322 + _t328 + (0.1e1 / 0.2e1)*_t336 + (0.1e1 / 0.2e1)*_t339 + (0.1e1 / 0.12e2)*_t341;
  const double _t343 = -_t124*_t320 - _t322 + 0.2e1*_t328 + _t336 + _t339 + (0.1e1 / 0.6e1)*_t341;
  const double _t344 = _t112*_t290;
  const double _t345 = _t325*_t53;
  const double _t346 = _hc2[1]*_t320;
  const double _t347 = _t214*_t340;
  const double _t348 = 2.0837169031159997*_t93;
  const double _t349 = _t348*_t88;
  const double _t350 = _t86*_t93;
  const double _t351 = 4.1674338062319993*_t350;
  const double _t352 = 2.7782892041546665*_t93;
  const double _t353 = _t191*_t348;
  const double _t354 = _t352*_t88;
  const double _t355 = _t19*_t354;
  const double _t363 = _t150*_t49;
  const double _t364 = 0.240e3*_t363;
  const double _t373 = _t154*_t48;
  const double _t374 = _t155*_t373;
  const double _t378 = _t144*_t48;
  const double _t379 = _t377*_t378;
  const double _t380 = _hc1[0]*_t161;
  const double _t382 = _t380*_t381;
  const double _t383 = _hc1[0]*_t162;
  const double _t384 = _t381*_t383;
  const double _t385 = _t148*_t52;
  const double _t386 = _t144*_t39;
  const double _t392 = _t154*_t36;
  const double _t395 = _t33*_t70;
  const double _t396 = (0.10e2 / 0.27e2)*_t394 - 0.172e3 / 0.27e2*_t395;
  const double _t397 = _hc1[1]*_t396;
  const double _t398 = (_t71 * _t71 * _t71);
  const double _t399 = _hc1[3]*_t398;
  const double _t400 = (0.40e2 / 0.9e1)*_hc3[1]*_t5*_t55*_t7*_t8 - 0.4e1 / 0.9e1*_t159;
  const double _t401 = _t152*_t67;
  const double _t402 = _t401*_t71;
  const double _t404 = _hc1[1]*_t403;
  const double _t405 = _hc1[2]*_t398;
  const double _t406 = _t144*_t36;
  const double _t408 = _hc1[2]*_t68;
  const double _t409 = _t408*_t71;
  const double _t410 = _t160*_t402 + _t160*_t409 - _t368*_t392 - _t37*_t388 - _t380*_t393 - _t383*_t393 - _t390*_t391 + _t397*_t68 + _t399*_t68 + _t400*_t402 + _t400*_t409 + _t404*_t405 + _t406*_t407;
  const double _t411 = _t361*_t386 - 0.144e3*_t385 + _t410;
  const double _t412 = _t34*_t360 - _t356*nb + _t358*nb + _t362*nb + _t364 - _t367*na + _t372*_t64 + _t374 + _t376*nb - _t379 + _t382 + _t384 + _t411;
  const double _t413 = _t32*_t412;
  const double _t414 = _t166*_t185;
  const double _t416 = _t26*_t75;
  const double _t417 = _hc2[1]*_t203;
  const double _t418 = _t74*_t92;
  const double _t419 = _t418*_t69;
  const double _t420 = _t417*_t419;
  const double _t421 = _t165*_t87;
  const double _t422 = _t421*_t86;
  const double _t423 = _t178*_t180;
  const double _t437 = _t185*_t415;
  const double _t438 = _t178*_t88;
  const double _t439 = _hc2[0]*_t26;
  const double _t440 = _t439*_t95;
  const double _t441 = _t180*_t86;
  const double _t442 = _t17*_t185;
  const double _t443 = (0.8e1 / 0.3e1)*_t442;
  const double _t445 = _t444*_t75;
  const double _t446 = _t3*_t445;
  const double _t447 = _t69*_t92;
  const double _t448 = _t417*_t447;
  const double _t449 = 5.556578408309333*_t448;
  const double _t450 = _t31*_t73;
  const double _t451 = _t182*_t190;
  const double _t452 = _t166*_t19;
  const double _t453 = _t452*_t97;
  const double _t454 = _t38*_t97;
  const double _t455 = _t74*_t95;
  const double _t457 = _t190*_t44;
  const double _t458 = _t456*_t457;
  const double _t461 = _t189*_t191;
  const double _t462 = _t178*_t461;
  const double _t463 = _t190*_t191;
  const double _t464 = _t17*_t214;
  const double _t465 = _t212*_t464;
  const double _t466 = _t465*_t74;
  const double _t468 = _hc2[0]*_t444;
  const double _t469 = _t3*_t468;
  const double _t470 = 2.2066818995749822*_t469;
  const double _t471 = _t180*_t19;
  const double _t472 = _t471*_t86;
  const double _t473 = _t122*_t69;
  const double _t474 = (0.8e1 / 0.3e1)*_t473;
  const double _t475 = _t178*_t194;
  const double _t476 = _t415*_t97;
  const double _t477 = _t454*_t95;
  const double _t478 = _t465*_t89;
  const double _t479 = _t415*_t98;
  const double _t483 = _t200*_t214;
  const double _t484 = _t296*_t483;
  const double _t494 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t495 = _hc2[3]*_t494;
  const double _t496 = _t215*_t495;
  const double _t501 = _t216*_t500;
  const double _t503 = _t45*_t97;
  const double _t506 = -_t196*_t480 - _t198*_t481 + _t202*_t482 - _t206*_t488 + _t208*_t489 + _t210*_t502 + _t46*_t493 - _t467*_t501 + _t484*_t485 - _t496*_t499 - _t503*_t505;
  const double _t507 = _t197*_t93;
  const double _t508 = 1.8521928027697778*_t93;
  const double _t509 = _t191*_t94;
  const double _t510 = _t350*_t88;
  const double _t514 = _t34*_t513;
  const double _t518 = 0.80e2*_t363;
  const double _t523 = _t373*_t522;
  const double _t529 = 0.64e2*_t378*_t52;
  const double _t531 = _t380*_t530;
  const double _t532 = _t383*_t530;
  const double _t534 = -_t132 - _t137 - _t155*_t386 - _t249 + 0.48e2*_t385 + _t410 - 0.16e2*_t533*na;
  const double _t535 = _t134 - _t136*nb + _t143 + _t155*_t525 + _t157 - _t223*_t366 + _t514 + _t515*nb + _t517*nb + _t518 + _t521*_t64 + _t523 + _t527*_t528 - _t529 + _t531 + _t532 + _t534;
  const double _t536 = _t103*_t181;
  const double _t538 = _hc2[1]*_t204;
  const double _t539 = _t103*_t447;
  const double _t543 = _t178*_t237;
  const double _t544 = _t180*_t236;
  const double _t545 = _t227*_t87;
  const double _t546 = _t182*_t545;
  const double _t547 = _t181*_t199;
  const double _t548 = _t181*_t26;
  const double _t549 = (0.8e1 / 0.27e2)*_t548;
  const double _t550 = _hc2[0]*_t103;
  const double _t551 = _t444*_t550;
  const double _t552 = _t447*_t538;
  const double _t553 = 3.7043856055395556*_t448;
  const double _t554 = _t454*_t537;
  const double _t555 = _t211*_t473;
  const double _t557 = _t457*_t77;
  const double _t558 = _t236*_t77;
  const double _t560 = _t77*_t86;
  const double _t561 = _t191*_t560;
  const double _t562 = _t102*_t31;
  const double _t563 = _t190*_t77;
  const double _t565 = _t242*_t450;
  const double _t566 = _t182*_t184;
  const double _t567 = _t103*_t465;
  const double _t569 = _t209*_t468;
  const double _t570 = 1.4711212663833213*_t469;
  const double _t571 = _t108*_t465;
  const double _t572 = _t128*_t88;
  const double _t573 = _t129*_t242;
  const double _t574 = _t186*_t32;
  const double _t575 = _t107*_t180;
  const double _t576 = _t236*_t88;
  const double _t577 = _t19*_t227;
  const double _t578 = _t32*_t577;
  const double _t579 = _t191*_t243;
  const double _t580 = _t107*_t471;
  const double _t581 = _t194*_t236;
  const double _t582 = _t19*_t237;
  const double _t583 = _t129*_t237 + _t180*_t246 + _t186*_t238 + _t186*_t575 + _t186*_t576 + _t186*_t579 + _t191*_t573 - _t193*_t578 - _t193*_t580 - _t193*_t581 - _t193*_t582*_t86 + _t227*_t310 + _t227*_t574 + _t236*_t572 - _t261*_t579 + _t506;
  const double _t584 = _t19*_t508;
  const double _t590 = _t155*_t588 + _t156*nb + _t221*_t250 - _t223*_t585 + _t247 - _t248*na - _t514 + _t515*na + _t517*na - _t518 - _t523 + _t528*_t589 + _t529 - _t531 - _t532 + _t534 + _t587*_t64;
  const double _t591 = _t185*_t252;
  const double _t592 = _t17*_t75;
  const double _t593 = (0.8e1 / 0.27e2)*_t536;
  const double _t594 = _t417*_t539;
  const double _t595 = _t180*_t256;
  const double _t601 = _t251*_t87;
  const double _t602 = _t107*_t182;
  const double _t603 = (0.2e1 / 0.3e1)*_t545;
  const double _t604 = _t236*_t237;
  const double _t605 = _t256*_t88;
  const double _t606 = _t3*_t551;
  const double _t607 = _t19*_t252;
  const double _t608 = _t607*_t97;
  const double _t609 = _t44*_t556;
  const double _t610 = _t609*_t77;
  const double _t611 = _t259*_t77;
  const double _t613 = _t191*_t612;
  const double _t615 = _t191*_t614;
  const double _t616 = _t242*_t562;
  const double _t617 = _t19*_t257;
  const double _t618 = _t194*_t256;
  const double _t619 = 4.1674338062319993*_t93;
  const double _t625 = _t226*_t623 + _t362*na - _t364 - _t374 + _t379 - _t382 - _t384 + _t411 + _t514 - _t620*na + _t621*na - _t622*na + _t624*na;
  const double _t626 = _t237*_t256;
  const double _t631 = _t182*_t259;
  const double _t632 = _t259*_t609;
  const double _t635 = _t191*_t258;
  const double _t636 = _t465*_t467;
  const double _t638 = _t111*_t262;
  const double _t639 = _t637*_t638;
  const double _t640 = 0.40e2*_t639;
  const double _t642 = _t262*_t48;
  const double _t643 = _t275*_t642;
  const double _t644 = _t641*_t643;
  const double _t645 = _t272*_t642;
  const double _t646 = _t641*_t645;
  const double _t647 = 0.12e2*_t638;
  const double _t649 = _t647*_t648;
  const double _t650 = _t152*_t273;
  const double _t651 = _t160*_t650;
  const double _t652 = _t275*_t36;
  const double _t653 = 0.10e2*_t652;
  const double _t655 = _t638*_t654;
  const double _t656 = _t271*_t273;
  const double _t657 = _t160*_t656;
  const double _t658 = _hc1[3]*_t153;
  const double _t659 = _hc1[0]*_t273;
  const double _t660 = _t658*_t659;
  const double _t661 = _t272*_t36;
  const double _t662 = 0.10e2*_t661;
  const double _t663 = 0.3e1*_t273;
  const double _t664 = _hc1[1]*_t162;
  const double _t665 = -_t267*_t653 - _t267*_t662 + _t651 + 0.30e2*_t655 + _t657 + _t660 + _t663*_t664;
  const double _t666 = _t649 + _t665;
  const double _t667 = -_t640 + _t644 + _t646 + _t666;
  const double _t668 = _t277*_t87;
  const double _t669 = _t182*_t668;
  const double _t670 = _t314*_t87;
  const double _t671 = _t178*_t670;
  const double _t672 = _t31*_t314;
  const double _t673 = _t190*_t672;
  const double _t674 = _hc2[1]*_t286;
  const double _t675 = 0.69457230103866663*_t418;
  const double _t676 = _t674*_t92;
  const double _t677 = _t676*_t89;
  const double _t678 = _t283*_t295;
  const double _t681 = _t283*_t297;
  const double _t682 = _t129*_t87;
  const double _t683 = _t299*_t682 - _t308*_t74 - _t308*_t89 + _t674*_t675 + 0.69457230103866663*_t677 - _t678*_t680 + _t680*_t681;
  const double _t684 = 0.92609640138488891*_t200;
  const double _t685 = _t115*_t214;
  const double _t686 = _t684*_t685;
  const double _t687 = _t110*_t201;
  const double _t689 = _t45*_t537;
  const double _t691 = _t495*_t690;
  const double _t692 = _t294*_t654;
  const double _t693 = _t326*_t692;
  const double _t694 = _t127*_t45;
  const double _t696 = _t694*_t695;
  const double _t700 = _t112*_t699;
  const double _t701 = _t294*_t9;
  const double _t702 = _t700*_t701;
  const double _t704 = _t114*_t703;
  const double _t705 = (0.16e2 / 0.9e1)*_t344;
  const double _t707 = _hc2[2]*_t706;
  const double _t708 = _t494*_t5;
  const double _t709 = _t707*_t708;
  const double _t710 = _t32*_t93;
  const double _t711 = 0.92609640138488891*_t710;
  const double _t716 = _t114*_t715;
  const double _t719 = (0.14e2 / 0.27e2)*_t217 + _t269*_t711 - _t686 - _t687*_t688 + _t689*_t691 - 0.4e1 / 0.9e1*_t693 + 0.36778031659583033*_t696 - _t698*_t702 + (0.4e1 / 0.9e1)*_t704 + _t705*_t709 + _t716*_t718;
  const double _t720 = _t166*_t280 + _t184*_t669 + _t186*_t278 + _t228*_t667 - _t261*_t278 + _t277*_t310 + _t280*_t438 + _t280*_t463 + _t307*_t441 + _t671 + _t673 + _t683 + _t719;
  const double _t721 = 0.80e2*_t639;
  const double _t723 = _t643*_t722;
  const double _t724 = _t645*_t722;
  const double _t725 = _t369*_t638;
  const double _t726 = _t262*_t652;
  const double _t727 = _t262*_t661;
  const double _t728 = 0.6e1*_t273;
  const double _t729 = -_t151*_t726 - _t151*_t727 + 0.2e1*_t651 + 0.60e2*_t655 + 0.2e1*_t657 + 0.2e1*_t660 + _t664*_t728;
  const double _t730 = _t725 + _t729;
  const double _t731 = -_t721 + _t723 + _t724 + _t730;
  const double _t732 = _t418*_t674;
  const double _t733 = _t288*_t74;
  const double _t734 = _t182*_t87;
  const double _t735 = _t734*_t86;
  const double _t736 = (0.2e1 / 0.3e1)*_t735;
  const double _t737 = _t306*_t32;
  const double _t738 = _t168*_t288;
  const double _t739 = _t184*_t279;
  const double _t740 = _t678*_t679;
  const double _t741 = _t679*_t681;
  const double _t742 = _t352*_t86;
  const double _t743 = _t299*_t87;
  const double _t744 = 1.8521928027697778*_t685;
  const double _t745 = _t110*_t417;
  const double _t747 = (0.32e2 / 0.9e1)*_t709;
  const double _t748 = _t32*_t508;
  const double _t750 = -_t200*_t744 + (0.28e2 / 0.27e2)*_t217 + _t269*_t748 + _t344*_t747 + (0.16e2 / 0.27e2)*_t496*_t690 - _t684*_t745 - 0.8e1 / 0.9e1*_t693 + 0.73556063319166065*_t696 - _t702*_t746 + (0.8e1 / 0.9e1)*_t704 + _t716*_t749;
  const double _t751 = -_t649 + _t665;
  const double _t752 = _t312*_t32;
  const double _t753 = _t103*_t92;
  const double _t754 = _t674*_t753;
  const double _t756 = _t103*_t288;
  const double _t757 = _t560*_t87;
  const double _t758 = _t227*_t32;
  const double _t759 = _t108*_t676;
  const double _t760 = _t288*_t755;
  const double _t762 = _t678*_t761;
  const double _t763 = _t236*_t670;
  const double _t764 = _t681*_t761;
  const double _t765 = _t299*_t94;
  const double _t766 = _t243*_t672;
  const double _t767 = -_t108*_t760 + _t228*_t751 + _t230*_t668 + _t238*_t280 + _t239*_t278 + _t239*_t752 - _t244*_t278 - _t244*_t752 + _t277*_t298 + _t280*_t575 + _t280*_t576 + _t280*_t579 + _t280*_t758 + _t281*_t765 + _t298*_t312 + _t312*_t757 + _t313*_t765 + 0.34728615051933331*_t677 + _t719 + 0.34728615051933331*_t732 - _t733*_t755 - 0.4e1 / 0.3e1*_t740 + (0.4e1 / 0.3e1)*_t741 + 0.34728615051933331*_t754 - _t755*_t756 + 0.34728615051933331*_t759 - _t760*_t89 - 0.4e1 / 0.3e1*_t762 + _t763 + (0.4e1 / 0.3e1)*_t764 + _t766;
  const double _t768 = -_t725 + _t729;
  const double _t769 = _t239*_t32;
  const double _t770 = _t230*_t87;
  const double _t771 = _t317*_t32;
  const double _t772 = _t246*_t87;
  const double _t773 = -_t108*_t308 - _t229*_t288 + _t299*_t772 + 0.69457230103866663*_t754 + 0.69457230103866663*_t759 - 0.8e1 / 0.3e1*_t762 + (0.8e1 / 0.3e1)*_t764;
  const double _t774 = _t640 - _t644 - _t646 + _t666;
  const double _t775 = _t602*_t87;
  const double _t776 = (0.2e1 / 0.3e1)*_t775;
  const double _t777 = _t256*_t670;
  const double _t778 = _t259*_t672;
  const double _t779 = _t228*_t774 + _t252*_t280 + _t257*_t307 + _t260*_t280 - _t261*_t752 + _t280*_t605 + _t310*_t312 + _t312*_t574 + _t312*_t776 + _t719 + _t773 + _t777 + _t778;
  const double _t780 = _t721 - _t723 - _t724 + _t730;
  const double _t781 = (0.2e1 / 0.3e1)*_t279;
  const double _t782 = _t313*_t352;
  const double _t787 = _t324*_t786;
  const double _t788 = _t337*_t787;
  const double _t789 = _t783*_t788;
  const double _t790 = _t271*_t787;
  const double _t792 = _t790*_t791;
  const double _t793 = _t320*_t9;
  const double _t794 = _t158*_t793;
  const double _t795 = _t275*_t794;
  const double _t796 = (0.1e1 / 0.2e1)*_t795;
  const double _t797 = _t111*_t793;
  const double _t798 = _t292*_t797;
  const double _t799 = _hc1[3]*_t71;
  const double _t800 = _t292*_t787;
  const double _t801 = _hc1[0]*_t800;
  const double _t802 = _t799*_t801;
  const double _t803 = _t272*_t794;
  const double _t804 = (0.1e1 / 0.2e1)*_t803;
  const double _t805 = _hc1[2]*_t800;
  const double _t806 = _t72*_t805;
  const double _t807 = _t152*_t787;
  const double _t808 = _t637*_t807;
  const double _t809 = _t263*_t793;
  const double _t810 = _hc1[1]*_t52;
  const double _t811 = _t637*_t790;
  const double _t812 = 0.2e1*_t808 - 0.2e1*_t809*_t810 + 0.2e1*_t811;
  const double _t813 = -_t789 - _t792 - _t796 + (0.5e1 / 0.2e1)*_t798 + (0.1e1 / 0.2e1)*_t802 - _t804 + (0.3e1 / 0.2e1)*_t806 + _t812;
  const double _t814 = _t122*_t320;
  const double _t815 = _t74*_t814;
  const double _t816 = _t278*_t307;
  const double _t817 = _t814*_t89;
  const double _t818 = _t340*_t464;
  const double _t819 = _t74*_t818;
  const double _t820 = _t818*_t89;
  const double _t821 = _t111*_t283;
  const double _t822 = _t679*_t821;
  const double _t823 = _t158*_t325;
  const double _t824 = _t822*_t823;
  const double _t826 = _t329*_t825;
  const double _t827 = _t338*_t826;
  const double _t828 = _t679*_t827;
  const double _t829 = _t284*_t321;
  const double _t830 = _t281*_t829;
  const double _t831 = _t335*_t826;
  const double _t832 = _t679*_t831;
  const double _t834 = _t483*_t833;
  const double _t835 = _t201*_t320;
  const double _t836 = _t3*_t835;
  const double _t839 = _t150*_t788;
  const double _t840 = 0.34728615051933331*_t710;
  const double _t841 = _t109*_t494;
  const double _t842 = _hc2[2]*_t700;
  const double _t843 = _t841*_t842;
  const double _t845 = (0.2e1 / 0.3e1)*_t321;
  const double _t846 = _t332*_t337;
  const double _t847 = _hc2[1]*_t846;
  const double _t848 = _t387*_t847;
  const double _t849 = _t841*_t848;
  const double _t850 = _t290*_t293;
  const double _t851 = (0.2e1 / 0.3e1)*_t325;
  const double _t852 = _t332*_t338;
  const double _t853 = _hc2[0]*_t497;
  const double _t854 = (0.2e1 / 0.3e1)*_t853;
  const double _t855 = _t292*_t790;
  const double _t856 = _t112*_t9;
  const double _t857 = _t697*_t856;
  const double _t858 = _t717*_t857;
  const double _t859 = _t325*_t858;
  const double _t860 = _t111*_t794;
  const double _t861 = _hc2[1]*_t654;
  const double _t862 = _t271*_t332;
  const double _t863 = _t861*_t862;
  const double _t864 = _t841*_t863;
  const double _t865 = _t332*_t335;
  const double _t866 = -_t291*_t843 - _t496*_t838 + 0.17364307525966666*_t834 - 0.17364307525966666*_t836 + _t839*_t840 + _t840*_t855 - _t840*_t860 - _t844*_t845 - 0.2e1 / 0.3e1*_t849 + _t850*_t851 + _t852*_t854 + _t854*_t865 + 0.69457230103866663*_t859 - 0.2e1 / 0.3e1*_t864;
  const double _t867 = _t228*_t813 - 0.1e1 / 0.12e2*_t815 + _t816 - 0.1e1 / 0.12e2*_t817 + (0.1e1 / 0.12e2)*_t819 + (0.1e1 / 0.12e2)*_t820 + _t824 + (0.1e1 / 0.2e1)*_t828 - 0.1e1 / 0.2e1*_t830 + (0.1e1 / 0.2e1)*_t832 + _t866;
  const double _t868 = _t387*_t788;
  const double _t869 = 0.6e1*_t868;
  const double _t870 = _t654*_t790;
  const double _t871 = 0.6e1*_t870;
  const double _t872 = -_t265*_t809 + 0.4e1*_t808 + 0.4e1*_t811;
  const double _t873 = -_t795 + 0.5e1*_t798 + _t802 - _t803 + 0.3e1*_t806 - _t869 - _t871 + _t872;
  const double _t874 = _t495*_t837;
  const double _t875 = _t296*_t321;
  const double _t876 = _t293*_t325;
  const double _t877 = _t852*_t853;
  const double _t878 = _t853*_t865;
  const double _t879 = -_t289*_t874 - _t291*_t875 + _t291*_t876 + _t298*_t839 + _t298*_t855 - _t298*_t860 - _t309*_t843 + 0.34728615051933331*_t834 - 0.34728615051933331*_t836 - 0.4e1 / 0.3e1*_t849 + 1.3891446020773333*_t859 - 0.4e1 / 0.3e1*_t864 + (0.4e1 / 0.3e1)*_t877 + (0.4e1 / 0.3e1)*_t878;
  const double _t880 = _t228*_t873 + _t280*_t737 - 0.1e1 / 0.6e1*_t815 + _t816 - 0.1e1 / 0.6e1*_t817 + (0.1e1 / 0.6e1)*_t819 + (0.1e1 / 0.6e1)*_t820 + 0.2e1*_t824 + _t828 - _t830 + _t832 + _t879;
  const double _t881 = 0.12e2*_t868;
  const double _t882 = 0.12e2*_t870;
  const double _t883 = 0.2e1*_t795;
  const double _t884 = 0.2e1*_t803;
  const double _t885 = 0.6e1*_t72;
  const double _t886 = -_t303*_t809 + 0.8e1*_t808 + 0.8e1*_t811;
  const double _t887 = 0.10e2*_t798 + 0.2e1*_t802 + _t805*_t885 - _t881 - _t882 - _t883 - _t884 + _t886;
  const double _t888 = _t18*_t346;
  const double _t889 = _t18*_t347;
  const double _t890 = _t112*_t283;
  const double _t891 = _t345*_t890;
  const double _t892 = _t290*_t842;
  const double _t893 = (0.16e2 / 0.3e1)*_t841;
  const double _t894 = -_t309*_t875 + _t309*_t876 + _t310*_t839 + _t310*_t855 - _t310*_t860 + 0.69457230103866663*_t834 - 0.69457230103866663*_t836 - 0.8e1 / 0.3e1*_t849 + 2.7782892041546665*_t859 - 0.8e1 / 0.3e1*_t864 - _t874*_t96 + (0.8e1 / 0.3e1)*_t877 + (0.8e1 / 0.3e1)*_t878 - _t892*_t893;
  const double _t895 = (0.5e1 / 0.2e1)*_hc1[0]*_hc1[1]*_hc3[1]*_t150*_t319*_t36*_t7*_t8 + (0.1e1 / 0.2e1)*_hc1[0]*_hc1[3]*_t150*_t213*_t323*_t36*_t71*_t784*_t785 + (0.3e1 / 0.2e1)*_hc1[1]*_hc1[2]*_t150*_t213*_t323*_t36*_t71*_t784*_t785 - _t789 - _t792 - _t796 - _t804 - _t812;
  const double _t896 = _t103*_t814;
  const double _t897 = _t307*_t752;
  const double _t898 = _t108*_t814;
  const double _t899 = _t103*_t818;
  const double _t900 = _t108*_t818;
  const double _t901 = _t761*_t821;
  const double _t902 = _t823*_t901;
  const double _t903 = _t761*_t827;
  const double _t904 = _t313*_t829;
  const double _t905 = _t761*_t831;
  const double _t906 = _t228*_t895 + _t866 - 0.1e1 / 0.12e2*_t896 + _t897 - 0.1e1 / 0.12e2*_t898 + (0.1e1 / 0.12e2)*_t899 + (0.1e1 / 0.12e2)*_t900 + _t902 + (0.1e1 / 0.2e1)*_t903 - 0.1e1 / 0.2e1*_t904 + (0.1e1 / 0.2e1)*_t905;
  const double _t907 = 0.5e1*_hc1[0]*_hc1[1]*_hc3[1]*_t150*_t319*_t36*_t7*_t8 + _hc1[0]*_hc1[3]*_t150*_t213*_t323*_t36*_t71*_t784*_t785 + 0.3e1*_hc1[1]*_hc1[2]*_t150*_t213*_t323*_t36*_t71*_t784*_t785 - _t795 - _t803 - _t869 - _t871 - _t872;
  const double _t908 = _t228*_t907 + _t280*_t771 + _t879 - 0.1e1 / 0.6e1*_t896 + _t897 - 0.1e1 / 0.6e1*_t898 + (0.1e1 / 0.6e1)*_t899 + (0.1e1 / 0.6e1)*_t900 + 0.2e1*_t902 + _t903 - _t904 + _t905;
  const double _t909 = 0.10e2*_hc1[0]*_hc1[1]*_hc3[1]*_t150*_t319*_t36*_t7*_t8 + 0.2e1*_hc1[0]*_hc1[3]*_t150*_t213*_t323*_t36*_t71*_t784*_t785 + 0.6e1*_hc1[1]*_hc1[2]*_t150*_t213*_t323*_t36*_t71*_t784*_t785 - _t881 - _t882 - _t883 - _t884 - _t886;
  const double _t911 = _hc3[1]*_t910;
  const double _t912 = _t113*_t911;
  const double _t913 = _t120*_t912;
  const double _t916 = _t213*_t915;
  const double _t917 = _hc2[1]*_t916;
  const double _t918 = _t327*_t917;
  const double _t919 = _t319*_t494;
  const double _t920 = (0.3e1 / 0.4e1)*_t919;
  const double _t921 = _hc2[2]*_t344*_t717;
  const double _t922 = _t36*_t919;
  const double _t923 = _hc1[0]*_t922;
  const double _t926 = _hc1[3]*_t925;
  const double _t927 = _t853*_t926;
  const double _t928 = _t923*_t927;
  const double _t929 = _hc1[2]*_t925;
  const double _t930 = _hc1[1]*_t929;
  const double _t931 = _t922*_t930;
  const double _t932 = _t853*_t931;
  const double _t933 = (0.3e1 / 0.4e1)*_t916;
  const double _t934 = _t333*_t334;
  const double _t935 = _hc2[1]*_t862;
  const double _t936 = _t292*_t935;
  const double _t937 = _t333*_t337;
  const double _t938 = _t150*_t847;
  const double _t939 = _t123*_t911;
  const double _t941 = _t216*_t940;
  const double _t942 = _t169*_t496;
  const double _t943 = _t319*_t942;
  const double _t944 = (0.3e1 / 0.4e1)*_t913 - 0.3e1 / 0.2e1*_t918 + _t920*_t921 + _t920*_t936 + _t920*_t938 + (0.1e1 / 0.4e1)*_t928 + (0.3e1 / 0.4e1)*_t932 - _t933*_t934 - _t933*_t937 + (0.1e1 / 0.8e1)*_t939 - 0.1e1 / 0.8e1*_t941 + (0.1e1 / 0.24e2)*_t943;
  const double _t945 = _t919*_t921;
  const double _t946 = _t916*_t934;
  const double _t947 = _t919*_t936;
  const double _t948 = _t916*_t937;
  const double _t950 = _t919*_t949;
  const double _t951 = _t847*_t950 + (0.3e1 / 0.2e1)*_t913 - 0.3e1*_t918 + (0.1e1 / 0.2e1)*_t928 + (0.3e1 / 0.2e1)*_t932 + (0.1e1 / 0.4e1)*_t939 - 0.1e1 / 0.4e1*_t941 + (0.1e1 / 0.12e2)*_t943 + (0.3e1 / 0.2e1)*_t945 - 0.3e1 / 0.2e1*_t946 + (0.3e1 / 0.2e1)*_t947 - 0.3e1 / 0.2e1*_t948;
  const double _t952 = _t919*_t938;
  const double _t953 = 0.3e1*_t913 - 0.6e1*_t918 + _t928 + 0.3e1*_t932 + (0.1e1 / 0.2e1)*_t939 - 0.1e1 / 0.2e1*_t941 + (0.1e1 / 0.6e1)*_t943 + 0.3e1*_t945 - 0.3e1*_t946 + 0.3e1*_t947 - 0.3e1*_t948 + 0.3e1*_t952;
  const double _t954 = _t319*_t495;
  const double _t955 = _t169*_t954;
  const double _t956 = 8.3348676124639987*_t350;
  const double _t957 = 8.3348676124639987*_t93;
  const double _t958 = 5.556578408309333*_t93;
  const double _t959 = _t38*_t93;
  const double _t960 = _t74*_t959;
  const double _t961 = _t189*_t450;
  const double _t962 = _t191*_t352;
  const double _t963 = _t178*_t958;
  const double _t964 = _t350*_t471;
  const double _t965 = _t38*_t510;
  const double _t966 = _t592*_t78;
  const double _t967 = _t387*_t49;
  const double _t968 = 0.1920e4*_t967;
  const double _t970 = 0.192e3*_t34;
  const double _t974 = _t373*_t973;
  const double _t983 = _t380*_t982;
  const double _t984 = _t383*_t982;
  const double _t985 = _hc1[0]*_t397;
  const double _t987 = _t985*_t986;
  const double _t988 = _hc1[0]*_t399;
  const double _t989 = _t986*_t988;
  const double _t990 = _t275*_t986;
  const double _t991 = _t400*_t990;
  const double _t992 = _t160*_t990;
  const double _t993 = 0.96e2*_t144;
  const double _t994 = _hc1[1]*_t405;
  const double _t995 = 0.96e2*_t146*_t994;
  const double _t996 = _t150*_t378;
  const double _t997 = 0.1920e4*_t996;
  const double _t998 = _t272*_t986;
  const double _t999 = _t400*_t998;
  const double _t1000 = _t160*_t998;
  const double _t1001 = _t34*_t976;
  const double _t1002 = _t154*_t39;
  const double _t1004 = _t155*_t34;
  const double _t1006 = (_t160 * _t160);
  const double _t1007 = ((_hc1[2]) * (_hc1[2]));
  const double _t1008 = (_t71 * _t71 * _t71 * _t71);
  const double _t1012 = _t1011*_t275;
  const double _t1013 = _t160*_t400;
  const double _t1014 = (0.20e2 / 0.27e2)*_t394 - 0.344e3 / 0.27e2*_t395;
  const double _t1015 = _t396*_t50;
  const double _t1016 = _hc1[3]*_t302;
  const double _t1018 = _t1011*_t272;
  const double _t1019 = _t658*_t68;
  const double _t1020 = (0.20e2 / 0.3e1)*_hc3[1]*_t5*_t55*_t7*_t8 - 0.2e1 / 0.3e1*_t159;
  const double _t1021 = _t162*_t404;
  const double _t1022 = _hc1[1]*_t68*((0.2024e4 / 0.81e2)*_hc3[1]*_t5*_t52*_t7*_t8 - 0.80e2 / 0.81e2*_t10*_t115) + _hc1[4]*_t1008*_t68 + 0.840e3*_t1005*_t37 + _t1006*_t401 + _t1006*_t408 + _t1007*_t1008*_t403 + _t1008*_t1016*_t66 + _t1009*_t392 - _t1010*_t36*_t994 - _t1011*_t985 - _t1011*_t988 - _t1012*_t160 - _t1012*_t400 + _t1013*_t401 + _t1013*_t408 + _t1014*_t402 + _t1014*_t409 + _t1015*_t652 + _t1015*_t661 + _t1017*_t380 + _t1017*_t383 - _t1018*_t160 - _t1018*_t400 + _t1019*_t1020 + _t1019*_t160 + _t1019*_t400 + _t1020*_t1021 + _t1021*_t400 + 0.480e3*_t150*_t40*_t980 + _t161*_t162*_t403 - 0.960e3*_t387*_t406;
  const double _t1023 = _t1004 + _t1022;
  const double _t1024 = 0.1440e4*_t1001 + _t1002*_t979 + _t1003*_t380 + _t1003*_t383 + _t1023 - 0.1152e4*_t386*_t52;
  const double _t1025 = _t166*_t439;
  const double _t1026 = (0.16e2 / 0.9e1)*_t413;
  const double _t1027 = _t350*_t461;
  const double _t1028 = _hc2[1]*_t212;
  const double _t1029 = _t1028*_t419;
  const double _t1030 = _t214*_t296;
  const double _t1031 = _t1030*_t4;
  const double _t1032 = _t1031*_t418;
  const double _t1033 = _t166*_t448;
  const double _t1035 = _t1034*_t75;
  const double _t1036 = _t178*_t182;
  const double _t1037 = _t181*_t78;
  const double _t1038 = (0.32e2 / 0.81e2)*_t89;
  const double _t1046 = _hc2[0]*_t2*_t415;
  const double _t1047 = _t168*_t439;
  const double _t1048 = (0.16e2 / 0.3e1)*_t442;
  const double _t1049 = (0.16e2 / 0.9e1)*_t548;
  const double _t1050 = (0.16e2 / 0.9e1)*_t442;
  const double _t1051 = _t436*_t88;
  const double _t1052 = _t166*_t3;
  const double _t1053 = _t1052*_t468;
  const double _t1054 = 11.113156816618666*_t89;
  const double _t1055 = _t1028*_t447;
  const double _t1056 = _t1031*_t92;
  const double _t1057 = _t1056*_t89;
  const double _t1058 = _t492*_t75;
  const double _t1059 = 11.113156816618666*_t448;
  const double _t1060 = 22.226313633237332*_t448;
  const double _t1061 = _hc2[0]*_t1034;
  const double _t1062 = _t1061*_t89;
  const double _t1063 = _t44*_t456;
  const double _t1064 = _t191*_t459;
  const double _t1065 = _t165*_t31;
  const double _t1066 = _t17*_t495;
  const double _t1067 = _t1066*_t498;
  const double _t1068 = _t1067*_t74;
  const double _t1070 = _t464*_t500;
  const double _t1071 = _t1070*_t74;
  const double _t1072 = _t19*_t473;
  const double _t1073 = _t166*_t454;
  const double _t1075 = _t190*_t450;
  const double _t1076 = _t191*_t460;
  const double _t1077 = (0.32e2 / 0.9e1)*_t442;
  const double _t1078 = _t166*_t465;
  const double _t1080 = _t55*_t74;
  const double _t1081 = _t1080*_t473;
  const double _t1082 = _t438*_t469;
  const double _t1083 = _t441*_t469;
  const double _t1084 = _hc2[0]*_t492;
  const double _t1085 = _t1084*_t89;
  const double _t1086 = _t1067*_t89;
  const double _t1087 = _t1070*_t89;
  const double _t1088 = (0.16e2 / 0.3e1)*_t1072;
  const double _t1089 = _t194*_t436;
  const double _t1090 = (0.16e2 / 0.9e1)*_t473;
  const double _t1091 = _t38*_t473;
  const double _t1092 = (0.16e2 / 0.9e1)*_t1091;
  const double _t1093 = _t168*_t454;
  const double _t1094 = _t1079*_t465;
  const double _t1095 = _t473*_t55;
  const double _t1096 = _t1069*_t465;
  const double _t1097 = 4.4133637991499644*_t469;
  const double _t1098 = _t504*_t97;
  const double _t1099 = _t1098*_t74;
  const double _t1100 = (0.32e2 / 0.9e1)*_t1072;
  const double _t1101 = (0.16e2 / 0.9e1)*_t1072;
  const double _t1102 = _t1098*_t89;
  const double _t1104 = _t33*_t46/M_PI;
  const double _t1105 = _t200*_t495;
  const double _t1106 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t1107 = _hc2[4]*_t1106;
  const double _t1108 = _t1107*_t215;
  const double _t1111 = _t45*_t52;
  const double _t1112 = _t1111*_t97;
  const double _t1113 = _t214*_t444;
  const double _t1114 = _t1113*_t45;
  const double _t1116 = (0.256e3 / 0.243e3)*_t1005*_t1108*_t914 + 1.0386237099525923*_t1103*_t206 - 4.1544948398103694*_t1103*_t46*_t491 + 29.697713600369891*_t1104*(_t14 * _t14 * _t14)/(_t91 * _t91 * _t91 * _t91) - 14.848856800184945*_t1104*_t14*_t490 - 6.5855744098480979*_t1105*_t318*_t387 + (0.1664e4 / 0.243e3)*_t1109*_t318*_t496 + 2.0772474199051851*_t1110*_t1112 - 8.3089896796207405*_t1112*_t1115 + 7.845980087377713*_t1114*_t150*_t4 + (0.40e2 / 0.243e3)*_t169*_t198 + 1.0289960015387656*_t196*_t55 - 8.2319680123101246*_t202*_t500 - 0.65383167394814357*_t208*_t212 - 0.40e2 / 0.243e3*_t210*_t33 + 13.730465152910998*_t296*_t444*_t503 - 24.695904036930372*_t4*_t483*_t497 + (0.1840e4 / 0.243e3)*_t216*_t4/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1117 = _t32*_t348;
  const double _t1118 = _t348*_t421;
  const double _t1119 = _t480*_t93;
  const double _t1120 = _t348*_t556;
  const double _t1122 = _t353*_t86;
  const double _t1123 = _t190*_t348;
  const double _t1124 = _t128*_t461;
  const double _t1125 = 0.960e3*_t967;
  const double _t1132 = _t373*_t377;
  const double _t1138 = _t1137*_t380;
  const double _t1139 = _t1137*_t383;
  const double _t1141 = _t1140*_t985;
  const double _t1142 = _t1140*_t988;
  const double _t1143 = _t1140*_t275;
  const double _t1144 = _t1143*_t400;
  const double _t1145 = _t1143*_t160;
  const double _t1147 = _t1146*_t48*_t994;
  const double _t1148 = 0.960e3*_t996;
  const double _t1149 = _t1140*_t272;
  const double _t1150 = _t1149*_t400;
  const double _t1151 = _t1149*_t160;
  const double _t1153 = -_t1004 + _t1022 + _t1152*_t225 + _t362 + _t376 + _t624;
  const double _t1154 = _t32*_t535;
  const double _t1155 = _t19*_t962;
  const double _t1156 = _hc2[1]*_t482;
  const double _t1157 = _t1030*_t485;
  const double _t1159 = _t182*_t236;
  const double _t1160 = _t1037*_t89;
  const double _t1161 = _t181*_t481;
  const double _t1163 = _t436*_t77;
  const double _t1164 = _t107*_t421;
  const double _t1165 = _t542*_t88;
  const double _t1166 = _t545*_t86;
  const double _t1167 = _t1055*_t89;
  const double _t1168 = _t1156*_t447;
  const double _t1169 = _t1157*_t92;
  const double _t1170 = _hc2[0]*_t1158;
  const double _t1171 = _t556*_t73;
  const double _t1172 = _t182*_t243;
  const double _t1173 = _t182*_t450;
  const double _t1175 = _t227*_t31;
  const double _t1176 = _t1066*_t499;
  const double _t1178 = _t103*_t1070;
  const double _t1179 = _t191*_t242;
  const double _t1180 = _t258*_t609;
  const double _t1182 = _t258*_t542;
  const double _t1183 = _t258*_t562;
  const double _t1184 = _t457*_t556;
  const double _t1185 = _t236*_t461;
  const double _t1186 = _t191*_t437;
  const double _t1187 = _t190*_t562;
  const double _t1188 = _t565*_t86;
  const double _t1189 = _t537*_t97;
  const double _t1190 = _t103*_t473;
  const double _t1191 = _t108*_t468;
  const double _t1192 = _hc2[0]*_t493;
  const double _t1193 = _t1070*_t108;
  const double _t1194 = (0.8e1 / 0.3e1)*_t1072;
  const double _t1195 = _t194*_t542;
  const double _t1196 = _t1189*_t55;
  const double _t1197 = _t473*_t502;
  const double _t1198 = _t505*_t97;
  const double _t1199 = _t191*_t479;
  const double _t1200 = _t32*_t352;
  const double _t1201 = _t448*_t758;
  const double _t1202 = _t469*_t758;
  const double _t1203 = _t465*_t758;
  const double _t1204 = _t1116 + _t1155*_t243 + _t1200*_t577 - 5.556578408309333*_t1201 + 2.2066818995749822*_t1202 + _t1203*_t467 + _t236*_t355 + _t238*_t440 - _t238*_t449 + _t238*_t470 - _t238*_t477 + _t238*_t636 + _t352*_t580 + _t440*_t575 + _t440*_t576 + _t440*_t579 + _t440*_t758 - _t449*_t575 - _t449*_t576 - _t449*_t579 + _t470*_t575 + _t470*_t576 + _t470*_t579 - _t477*_t575 - _t477*_t576 - _t477*_t579 - _t477*_t758 + _t575*_t636 + _t576*_t636 + _t579*_t636 + _t582*_t742;
  const double _t1205 = _t352*_t545;
  const double _t1206 = 3.7043856055395556*_t93;
  const double _t1207 = _t103*_t959;
  const double _t1208 = _t129*_t189;
  const double _t1209 = _t129*_t191;
  const double _t1210 = _t128*_t191;
  const double _t1211 = _t507*_t88;
  const double _t1212 = 3.7043856055395556*_t350;
  const double _t1213 = _t108*_t959;
  const double _t1214 = _t536*_t78;
  const double _t1221 = (0.16e2 / 0.27e2)*_t758;
  const double _t1222 = _t1028*_t539;
  const double _t1223 = _t1031*_t753;
  const double _t1224 = _t1034*_t550;
  const double _t1225 = _t1037*_t108;
  const double _t1226 = _t256*_t77;
  const double _t1229 = _t178*_t77;
  const double _t1230 = _t182*_t237;
  const double _t1231 = _t1046*_t236;
  const double _t1232 = _t600*_t88;
  const double _t1233 = _t601*_t86;
  const double _t1234 = _t107*_t545;
  const double _t1235 = (0.16e2 / 0.27e2)*_t548;
  const double _t1237 = _t492*_t550;
  const double _t1238 = _t1055*_t108;
  const double _t1239 = _t1056*_t108;
  const double _t1240 = _t1061*_t108;
  const double _t1241 = 7.4087712110791113*_t448;
  const double _t1242 = _t103*_t1067;
  const double _t1243 = _t32*_t590;
  const double _t1245 = _t251*_t31;
  const double _t1246 = _t182*_t609;
  const double _t1248 = _t243*_t258;
  const double _t1249 = _t102*_t556;
  const double _t1250 = (0.2e1 / 0.3e1)*_t1159;
  const double _t1252 = _t182*_t562;
  const double _t1253 = _t243*_t609;
  const double _t1254 = _t259*_t450;
  const double _t1255 = _t613*_t86;
  const double _t1256 = _t186*_t191;
  const double _t1257 = _t616*_t86;
  const double _t1258 = _t252*_t465;
  const double _t1259 = _t1190*_t55;
  const double _t1261 = _t468*_t89;
  const double _t1262 = _t108*_t1084;
  const double _t1263 = 2.9422425327666426*_t469;
  const double _t1264 = _t1067*_t108;
  const double _t1265 = (0.16e2 / 0.27e2)*_t1091;
  const double _t1266 = _t194*_t600;
  const double _t1267 = _t218*_t465;
  const double _t1268 = (0.16e2 / 0.81e2)*_t1095;
  const double _t1269 = _t465*_t568;
  const double _t1270 = _t1260*_t465;
  const double _t1271 = _t103*_t1098;
  const double _t1273 = _t1272*_t450;
  const double _t1274 = _t191*_t261;
  const double _t1275 = _t108*_t1098;
  const double _t1276 = _t348*_t601;
  const double _t1277 = _t107*_t619;
  const double _t1278 = _t243*_t44;
  const double _t1279 = _t259*_t348;
  const double _t1286 = _t32*_t437;
  const double _t1287 = _t252*_t448;
  const double _t1290 = _t107*_t601;
  const double _t1291 = _t630*_t88;
  const double _t1293 = _t252*_t469;
  const double _t1294 = 5.5565784083093339*_t448;
  const double _t1295 = _t1179*_t182;
  const double _t1298 = _t32*_t625;
  const double _t1300 = _t259*_t562;
  const double _t1301 = _t191*_t633;
  const double _t1302 = _t194*_t630;
  const double _t1303 = _t191*_t634;
  const double _t1304 = _t1272*_t562;
  const double _t1305 = _t107*_t957;
  const double _t1306 = _t191*_t958;
  const double _t1307 = _t182*_t256;
  const double _t1308 = _t351*_t87;
  const double _t1309 = _t1200*_t19;
  const double _t1310 = _t685*_t92;
  const double _t1311 = _t1310*_t74;
  const double _t1312 = _t407*_t643;
  const double _t1313 = _t152*_t160;
  const double _t1314 = _t1313*_t642;
  const double _t1316 = _t1314*_t1315;
  const double _t1318 = _hc1[1]*_t1317;
  const double _t1319 = _hc1[0]*_t262;
  const double _t1320 = _t1318*_t1319;
  const double _t1321 = 0.360e3*_t1320;
  const double _t1322 = _t407*_t645;
  const double _t1323 = _t160*_t271;
  const double _t1324 = _t1323*_t642;
  const double _t1325 = _t1315*_t1324;
  const double _t1326 = _t264*_t658;
  const double _t1327 = _t1315*_t1326;
  const double _t1328 = _t162*_t642;
  const double _t1329 = _t1328*_t810;
  const double _t1330 = 0.36e2*_t1329;
  const double _t1331 = _t638*_t976;
  const double _t1332 = _t262*_t275;
  const double _t1333 = _t1332*_t648;
  const double _t1334 = _t262*_t272;
  const double _t1335 = _t1334*_t648;
  const double _t1336 = _t396*_t650;
  const double _t1337 = _t267*_t337;
  const double _t1338 = _t1337*_t400;
  const double _t1340 = _hc1[1]*_t1339;
  const double _t1341 = _t1319*_t1340;
  const double _t1342 = 0.210e3*_t1341;
  const double _t1343 = _t1337*_t160;
  const double _t1344 = 0.13e2*_t1343;
  const double _t1345 = _t1007*_t398;
  const double _t1346 = _t387*_t726;
  const double _t1347 = _t396*_t656;
  const double _t1348 = _hc1[4]*_t398*_t659;
  const double _t1349 = _t268*_t271;
  const double _t1350 = _t1349*_t400;
  const double _t1351 = _t268*_t664;
  const double _t1352 = 0.45e2*_t1351;
  const double _t1353 = _hc1[0]*_t658;
  const double _t1354 = _t1353*_t268;
  const double _t1355 = 0.15e2*_t1354;
  const double _t1356 = _t1349*_t160;
  const double _t1357 = 0.13e2*_t1356;
  const double _t1358 = _t387*_t727;
  const double _t1359 = _t659*_t799;
  const double _t1360 = _t1359*_t400;
  const double _t1361 = _t1359*_t160;
  const double _t1362 = _hc1[2]*_t72;
  const double _t1363 = _t1362*_t663;
  const double _t1364 = _t1336 - _t1338 - _t1342 - _t1344 + _t1345*_t663 + 0.90e2*_t1346 + _t1347 + _t1348 - _t1350 - _t1352 - _t1355 - _t1357 + 0.90e2*_t1358 + _t1360 + _t1361 + _t1363*_t160 + _t1363*_t400 + _t262*_t265*_t36*_t399;
  const double _t1365 = -0.180e3*_t1331 + 0.36e2*_t1333 + 0.36e2*_t1335 + _t1364;
  const double _t1366 = _t166*_t676;
  const double _t1367 = _t418*_t745;
  const double _t1368 = 2.7782892041546665*_t1310;
  const double _t1369 = _t166*_t288;
  const double _t1371 = _t668*_t86;
  const double _t1372 = _t438*_t676;
  const double _t1373 = _t441*_t676;
  const double _t1374 = _t745*_t92;
  const double _t1375 = _t1374*_t89;
  const double _t1376 = _t31*_t451;
  const double _t1377 = _t279*_t422;
  const double _t1378 = _t279*_t423;
  const double _t1379 = _t32*_t479;
  const double _t1380 = _t288*_t441;
  const double _t1381 = _t288*_t438;
  const double _t1382 = _t691*_t74;
  const double _t1383 = _t463*_t676;
  const double _t1384 = _t1075*_t279;
  const double _t1385 = _t288*_t463;
  const double _t1386 = _t691*_t89;
  const double _t1387 = _t127*_t695;
  const double _t1388 = _t1387*_t74;
  const double _t1391 = 0.4e1*_t678;
  const double _t1392 = _t692*_t822;
  const double _t1393 = _t1387*_t89;
  const double _t1394 = _t702*_t92;
  const double _t1395 = _t1394*_t281;
  const double _t1396 = _t436*_t670;
  const double _t1400 = _t1399*_t297;
  const double _t1403 = _t25*_t282;
  const double _t1404 = _t709*_t890;
  const double _t1406 = _t178*_t743;
  const double _t1407 = _t269*_t87;
  const double _t1408 = _t1074*_t314;
  const double _t1409 = _t460*_t672;
  const double _t1410 = _t1181*_t672;
  const double _t1411 = _t1398*_t681;
  const double _t1412 = _t299*_t31;
  const double _t1414 = _t1413*_t282;
  const double _t1415 = _t1414*_t717;
  const double _t1416 = _t212*_t687;
  const double _t1417 = _t1105*_t150*_t5;
  const double _t1418 = _t496*_t497*_t5;
  const double _t1419 = _t1108*_t387*_t4;
  const double _t1420 = _t33*_t694;
  const double _t1421 = _t1110*_t1420;
  const double _t1422 = _t1111*_t1113;
  const double _t1424 = _hc1[0]*_t294;
  const double _t1425 = _t1340*_t1424;
  const double _t1426 = _t1115*_t1420;
  const double _t1428 = _t112*_t1427*_t701;
  const double _t1429 = _hc2[3]*_t1106;
  const double _t1430 = _t1429*_t344;
  const double _t1431 = _t1430/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t1432 = _hc2[2]/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1433 = _t1432*_t344*_t708;
  const double _t1434 = _t1109*_t114;
  const double _t1436 = _hc2[2]*_t857;
  const double _t1437 = _t1435*_t1436*_t708;
  const double _t1438 = _t655*_t710;
  const double _t1439 = _t112*_t715;
  const double _t1440 = 2.9422425327666426*_t1439;
  const double _t1442 = _t1441*_t294;
  const double _t1444 = M_PI*_t114*_t1443*_t25;
  const double _t1445 = _t1444*_t712;
  const double _t1446 = _t699*_t716;
  const double _t1447 = _t1444*_t32*_t491;
  const double _t1448 = -_t1260*_t1431 + 1.0804458016157037*_t1416 + 1.8521928027697776*_t1417 - 0.56e2 / 0.27e2*_t1418 - 0.32e2 / 0.81e2*_t1419 - 0.19474194561611113*_t1421 - 1.4711212663833213*_t1422 + _t1423*_t1425 - _t1423*_t1434 + 0.77896778246444454*_t1426 + 2.778289204154667*_t1428 - 0.16e2 / 0.3e1*_t1433 + 3.7043856055395552*_t1437 - 0.61739760092325935*_t1438 - _t1440*_t1442 - 1.1684516736966668*_t1445 + 2.2204460492503131e-16*_t1446 + 4.6738066947866672*_t1447 + 5.0935302076168885*_t484 - 0.140e3 / 0.81e2*_t501 - 1.4711212663833213*_t504*_t694;
  const double _t1449 = _t1051*_t280 + _t1076*_t280 + _t1117*_t667 + _t1123*_t1412 - _t1194*_t1371 + _t1286*_t667 + _t1308*_t277 + _t1309*_t277 - 2.7782892041546665*_t1311 + 1.0418584515579998*_t1366 - 1.3891446020773333*_t1367 - _t1368*_t89 - _t1369*_t1370 - _t1370*_t1381 - _t1370*_t1385 + _t1371*_t443 + 1.0418584515579998*_t1372 + 2.0837169031159997*_t1373 - 1.3891446020773333*_t1375 + _t1376*_t277 + (0.1e1 / 0.2e1)*_t1377 + (0.1e1 / 0.2e1)*_t1378 - _t1379*_t667 - _t1380*_t415 + _t1382*_t168 + 1.0418584515579998*_t1383 + (0.1e1 / 0.2e1)*_t1384 + _t1386*_t168 + 1.1033409497874911*_t1388 - _t1390*_t1391 - _t1391*_t1398 - 0.4e1 / 0.3e1*_t1392 + 1.1033409497874911*_t1393 - 5.556578408309333*_t1395 + _t1396 + 0.4e1*_t1400 + _t1402*_t1403 + _t1404*_t1405 + _t1406*_t348 + _t1407*_t742 + _t1408 + _t1409 + 0.2e1*_t1410 + 0.4e1*_t1411 + 2.2066818995749822*_t1415 + _t1448 + _t178*_t669 + _t228*(-_t1312 + _t1316 + _t1321 - _t1322 + _t1325 + _t1327 + _t1330 + _t1365 + _t647*_t969) + _t278*_t440 - _t278*_t449 + _t278*_t470 - _t278*_t477 + _t278*_t636 + _t280*_t413 + _t280*_t458 + _t307*_t462 + (0.14e2 / 0.9e1)*_t466 + (0.14e2 / 0.9e1)*_t478 + _t667*_t735;
  const double _t1450 = _t1009*_t643;
  const double _t1451 = _t1314*_t368;
  const double _t1452 = 0.720e3*_t1320;
  const double _t1453 = _t1009*_t645;
  const double _t1454 = _t1324*_t368;
  const double _t1455 = _t1326*_t368;
  const double _t1456 = 0.72e2*_t1329;
  const double _t1457 = 0.420e3*_t1341;
  const double _t1458 = 0.26e2*_t1343;
  const double _t1459 = 0.2e1*_t1338;
  const double _t1460 = 0.90e2*_t1351;
  const double _t1461 = 0.30e2*_t1354;
  const double _t1462 = 0.26e2*_t1356;
  const double _t1463 = 0.2e1*_t1350;
  const double _t1464 = _t1362*_t728;
  const double _t1465 = 0.2e1*_t1336 + _t1345*_t728 + 0.180e3*_t1346 + 0.2e1*_t1347 + 0.2e1*_t1348 + 0.180e3*_t1358 + 0.2e1*_t1360 + 0.2e1*_t1361 - _t1457 - _t1458 - _t1459 - _t1460 - _t1461 - _t1462 - _t1463 + _t1464*_t160 + _t1464*_t400 + _t273*_t302*_t399;
  const double _t1466 = -0.360e3*_t1331 + 0.72e2*_t1333 + 0.72e2*_t1335 + _t1465;
  const double _t1467 = _t1310*_t89;
  const double _t1468 = _t281*_t306;
  const double _t1471 = _t292*_t302;
  const double _t1472 = _t1424*_t1471;
  const double _t1473 = _t1472*_t283;
  const double _t1474 = _t302*_t36;
  const double _t1475 = _hc1[0]*_t110*_t1474*_t329;
  const double _t1476 = _t1401*_t1403;
  const double _t1477 = _t1404*_t679;
  const double _t1478 = _t1407*_t350;
  const double _t1479 = _t1475*_t283;
  const double _t1481 = 2.1608916032314074*_t1416 + 3.7043856055395552*_t1417 - 0.112e3 / 0.27e2*_t1418 - 0.64e2 / 0.81e2*_t1419 - 0.38948389123222227*_t1421 - 2.9422425327666426*_t1422 + _t1425*_t1480 + 1.5579355649288891*_t1426 + 5.5565784083093339*_t1428 - 0.128e3 / 0.27e2*_t1431*_t4 - 0.32e2 / 0.3e1*_t1433 - _t1434*_t1480 + 7.4087712110791104*_t1437 - 1.2347952018465187*_t1438 - 5.8844850655332852*_t1439*_t1442 - 2.3369033473933336*_t1445 + 4.4408920985006262e-16*_t1446 + 9.3476133895733344*_t1447 + 10.187060415233777*_t484 - 0.280e3 / 0.81e2*_t501 - _t505*_t694;
  const double _t1482 = _t32*_t507;
  const double _t1483 = _t103*_t1310;
  const double _t1484 = 0.12e2*_t1333;
  const double _t1485 = 0.12e2*_t1335;
  const double _t1486 = _t1332*_t637;
  const double _t1487 = _t1126*_t647;
  const double _t1488 = _t1334*_t637;
  const double _t1489 = _hc1[1]*_t264*_t388 + _t1314*_t53 + _t1324*_t53 + _t1326*_t53 + 0.12e2*_t1329 - 0.40e2*_t1486 + _t1487 - 0.40e2*_t1488;
  const double _t1490 = _t745*_t753;
  const double _t1491 = _t108*_t1310;
  const double _t1492 = _t1229*_t87;
  const double _t1493 = _t108*_t1374;
  const double _t1494 = _t244*_t32;
  const double _t1495 = _t31*_t563;
  const double _t1496 = _t1248*_t31;
  const double _t1497 = _t103*_t691;
  const double _t1498 = _t191*_t280;
  const double _t1499 = _t108*_t691;
  const double _t1500 = _t103*_t1387;
  const double _t1501 = (0.4e1 / 0.3e1)*_t678;
  const double _t1502 = _t692*_t901;
  const double _t1503 = _t108*_t1387;
  const double _t1504 = _t1394*_t313;
  const double _t1505 = _t542*_t670;
  const double _t1506 = _t114*_t761;
  const double _t1507 = _t1401*_t1506;
  const double _t1508 = _t1404*_t761;
  const double _t1509 = _t269*_t313;
  const double _t1510 = _t314*_t556;
  const double _t1511 = _t1510*_t190;
  const double _t1512 = _t1121*_t672;
  const double _t1513 = _t1174*_t672;
  const double _t1514 = _t564*_t672;
  const double _t1515 = _t31*_t765;
  const double _t1516 = _t114*_t1413*_t313;
  const double _t1517 = _t676*_t758;
  const double _t1518 = _t107*_t668;
  const double _t1519 = _t186*_t281;
  const double _t1520 = 0.69457230103866663*_t676;
  const double _t1521 = _t261*_t32;
  const double _t1522 = _t281*_t312;
  const double _t1523 = (0.8e1 / 0.3e1)*_t678;
  const double _t1526 = _t1524*_t681;
  const double _t1527 = _t236*_t743;
  const double _t1528 = _t1525*_t681;
  const double _t1529 = _t128*_t1527 + _t1412*_t573 + _t1448 + 0.69457230103866663*_t1517 + _t1518*_t186 - _t1518*_t261 + _t1519*_t312 + _t1520*_t238 + _t1520*_t575 + _t1520*_t576 + _t1520*_t579 - _t1521*_t751 - _t1522*_t261 - _t1523*_t1524 - _t1523*_t1525 + (0.8e1 / 0.3e1)*_t1526 + (0.8e1 / 0.3e1)*_t1528 - _t238*_t308 + _t246*_t668 - _t308*_t575 - _t308*_t576 - _t308*_t579 - _t308*_t758 + _t310*_t751 + _t312*_t682 + _t574*_t751;
  const double _t1530 = _t744*_t92;
  const double _t1532 = _t747*_t890;
  const double _t1533 = -0.92609640138488891*_t1367 - 0.92609640138488891*_t1375 + _t1382*_t1531 + _t1386*_t1531 + 0.73556063319166065*_t1388 - 0.8e1 / 0.9e1*_t1392 + 0.73556063319166065*_t1393 - 3.7043856055395556*_t1395 + _t1414*_t749 + (0.8e1 / 0.9e1)*_t1476 + 1.8521928027697778*_t1478 - _t1530*_t74 - _t1530*_t89 + _t1532*_t679 + (0.28e2 / 0.27e2)*_t466 + (0.28e2 / 0.27e2)*_t478;
  const double _t1534 = _t1154*_t280 + _t1164*_t280 + _t1165*_t280 + _t1166*_t307 + _t1174*_t1498 + _t1184*_t280 + _t1185*_t280 + _t1187*_t280 + _t1188*_t307 + _t1250*_t668 + _t1267*_t752 + _t1269*_t278 + _t129*_t668 + 0.34728615051933331*_t1366 - _t1369*_t755 + _t1371*_t186 - _t1371*_t261 + 0.34728615051933331*_t1372 + 0.69457230103866663*_t1373 + 0.34728615051933331*_t1383 - _t1390*_t1501 - _t1398*_t1501 + (0.4e1 / 0.3e1)*_t1400 + _t1406*_t94 + (0.4e1 / 0.3e1)*_t1411 + _t1482*_t312 - 0.92609640138488891*_t1483 - 0.46304820069244446*_t1490 - 0.92609640138488891*_t1491 + _t1492*_t312 - 0.46304820069244446*_t1493 - _t1494*_t667 + _t1495*_t312 + _t1496*_t277 + _t1497*_t537 + _t1498*_t564 + _t1499*_t537 + 0.36778031659583033*_t1500 - 0.4e1 / 0.9e1*_t1502 + 0.36778031659583033*_t1503 - 1.8521928027697778*_t1504 + _t1505 + (0.4e1 / 0.9e1)*_t1507 + (0.16e2 / 0.9e1)*_t1508 + 0.92609640138488891*_t1509*_t93 + _t1511 + _t1512 + _t1513 + _t1514 + _t1515*_t190 + _t1516*_t718 + _t1529 + _t1533 + _t228*(0.60e2*_t1331 + _t1364 - _t1484 - _t1485 + _t1489) + _t278*_t549 - _t278*_t553 - _t278*_t554 + _t278*_t570 + _t278*_t584 + _t280*_t543 + _t298*_t667 + _t307*_t544 - _t308*_t441 - _t438*_t760 - _t463*_t760 + _t547*_t752 - _t552*_t752 - _t555*_t752 + (0.14e2 / 0.27e2)*_t567 + _t569*_t752 + (0.14e2 / 0.27e2)*_t571 + _t667*_t769 + _t667*_t770 + _t736*_t751;
  const double _t1535 = _t32*_t584;
  const double _t1536 = _t1332*_t369;
  const double _t1537 = _t1334*_t369;
  const double _t1538 = _t1135*_t638;
  const double _t1539 = _hc1[1]*_t368;
  const double _t1540 = _t1314*_t641 + 0.240e3*_t1320 + _t1324*_t641 + _t1326*_t641 + _t1328*_t1539 - 0.80e2*_t1486 - 0.80e2*_t1488 + _t1538;
  const double _t1541 = _t110*_t538;
  const double _t1542 = _t1250*_t87;
  const double _t1543 = _t1541*_t92;
  const double _t1545 = _t191*_t307;
  const double _t1546 = -_t103*_t1530 - _t108*_t1530 - 0.92609640138488891*_t1490 - 0.92609640138488891*_t1493 + _t1497*_t1531 + _t1499*_t1531 + 0.73556063319166065*_t1500 - 0.8e1 / 0.9e1*_t1502 + 0.73556063319166065*_t1503 - 3.7043856055395556*_t1504 + (0.8e1 / 0.9e1)*_t1507 + _t1509*_t508 + _t1516*_t749 + _t1532*_t761 + (0.28e2 / 0.27e2)*_t567 + (0.28e2 / 0.27e2)*_t571;
  const double _t1547 = _t186*_t313;
  const double _t1548 = 1.3891446020773333*_t676;
  const double _t1549 = _t306*_t313;
  const double _t1550 = _t281*_t317;
  const double _t1551 = (0.16e2 / 0.3e1)*_t678;
  const double _t1552 = _t1412*_t242;
  const double _t1553 = _t1481 + 1.3891446020773333*_t1517 + _t1519*_t317 - _t1521*_t768 - _t1524*_t1551 - _t1525*_t1551 + (0.16e2 / 0.3e1)*_t1526 + _t1527*_t352 + (0.16e2 / 0.3e1)*_t1528 + _t1547*_t306 + _t1548*_t238 + _t1548*_t575 + _t1548*_t576 + _t1548*_t579 - _t1549*_t261 - _t1550*_t261 + _t1552*_t742 - _t238*_t738 + _t306*_t772 + _t310*_t768 + _t317*_t682 + _t574*_t768 - _t575*_t738 - _t576*_t738 - _t579*_t738 - _t738*_t758;
  const double _t1554 = _t252*_t676;
  const double _t1555 = _t252*_t288;
  const double _t1556 = _t279*_t32;
  const double _t1557 = (0.1e1 / 0.6e1)*_t1556;
  const double _t1558 = _t605*_t676;
  const double _t1559 = _t31*_t611;
  const double _t1560 = _t260*_t676;
  const double _t1561 = _t312*_t313;
  const double _t1563 = _t600*_t670;
  const double _t1565 = _t1562*_t681;
  const double _t1566 = _t256*_t743;
  const double _t1567 = _t1510*_t243;
  const double _t1568 = _t1296*_t672;
  const double _t1569 = _t1564*_t681;
  const double _t1570 = _t1226*_t668 + _t1232*_t280 + _t1233*_t280 + _t1234*_t307 + _t1253*_t280 + _t1254*_t280 + _t1255*_t280 + _t1257*_t307 + _t1267*_t278 + _t1269*_t752 + _t1297*_t672 - 0.92609640138488891*_t1311 - 0.46304820069244446*_t1367 - 0.46304820069244446*_t1375 + _t1382*_t537 + _t1386*_t537 + 0.36778031659583033*_t1388 - 0.4e1 / 0.9e1*_t1392 + 0.36778031659583033*_t1393 - 1.8521928027697778*_t1395 + _t1414*_t718 - 0.92609640138488891*_t1467 + (0.4e1 / 0.9e1)*_t1476 + (0.16e2 / 0.9e1)*_t1477 + 0.92609640138488891*_t1478 + _t1482*_t277 - _t1494*_t774 + _t1496*_t312 - _t1501*_t1562 - _t1501*_t1564 + _t1515*_t259 + _t1520*_t257 + _t1529 + _t1535*_t312 + _t1542*_t312 + _t1546 + _t1547*_t312 + 0.34728615051933331*_t1554 - _t1555*_t755 + _t1557*_t590 + 0.34728615051933331*_t1558 + _t1559*_t277 + 0.34728615051933331*_t1560 - _t1561*_t261 + _t1563 + (0.4e1 / 0.3e1)*_t1565 + _t1566*_t94 + _t1567 + _t1568 + (0.4e1 / 0.3e1)*_t1569 + _t228*(0.60e2*_hc1[0]*_hc1[1]*_hc3[1]*_t109*_t150*_t39*_t7*_t8 + 0.90e2*_hc1[0]*_hc1[2]*_hc3[1]*_t109*_t36*_t387*_t7*_t71*_t8 + _hc1[0]*_hc1[2]*_hc3[1]*_t109*_t36*_t396*_t52*_t7*_t8 + _hc1[0]*_hc1[3]*_hc3[1]*_t109*_t160*_t36*_t52*_t7*_t71*_t8 + _hc1[0]*_hc1[3]*_hc3[1]*_t109*_t36*_t400*_t52*_t7*_t71*_t8 + _hc1[0]*_hc1[4]*_hc3[1]*_t109*_t36*_t398*_t52*_t7*_t8 + 0.3e1*_hc1[1]*_hc1[2]*_hc3[1]*_t109*_t160*_t36*_t52*_t7*_t71*_t8 + 0.3e1*_hc1[1]*_hc1[2]*_hc3[1]*_t109*_t36*_t400*_t52*_t7*_t71*_t8 + 0.4e1*_hc1[1]*_hc1[3]*_hc3[1]*_t109*_t36*_t398*_t52*_t7*_t8 + 0.3e1*_hc3[1]*_t1007*_t109*_t36*_t398*_t52*_t7*_t8 + 0.90e2*_hc3[1]*_t109*_t152*_t36*_t387*_t7*_t71*_t8 + _hc3[1]*_t109*_t152*_t36*_t396*_t52*_t7*_t8 - _t1338 - _t1342 - _t1344 - _t1350 - _t1352 - _t1355 - _t1357 - _t1484 - _t1485 - _t1489) - _t257*_t308 - _t260*_t760 + _t278*_t547 - _t278*_t552 - _t278*_t555 + _t278*_t569 + _t280*_t595 + _t298*_t774 + _t307*_t604 + _t307*_t615 + _t312*_t772 + (0.14e2 / 0.27e2)*_t466 + (0.14e2 / 0.27e2)*_t478 + _t549*_t752 - _t553*_t752 - _t554*_t752 + _t570*_t752 - _t605*_t760 + _t751*_t776 + _t757*_t774 + _t769*_t774;
  const double _t1571 = _t307*_t32;
  const double _t1572 = _t313*_t317;
  const double _t1573 = 0.4e1*_t672;
  const double _t1574 = _t1516*_t717;
  const double _t1575 = _t1277*_t87;
  const double _t1576 = _t256*_t734;
  const double _t1577 = _t313*_t443;
  const double _t1578 = _t257*_t676;
  const double _t1579 = _t31*_t631;
  const double _t1580 = _t1290*_t279;
  const double _t1581 = _t279*_t626;
  const double _t1582 = _t257*_t288;
  const double _t1583 = _t288*_t605;
  const double _t1584 = _t1300*_t279;
  const double _t1585 = _t260*_t288;
  const double _t1586 = _t630*_t670;
  const double _t1587 = _t1510*_t259;
  const double _t1588 = _t633*_t672;
  const double _t1589 = -_t108*_t1368 + _t1117*_t774 - _t1194*_t1561 + _t1279*_t1412 + _t1286*_t774 + _t1291*_t280 + _t1298*_t280 + _t1301*_t280 + _t1303*_t307 + _t1309*_t312 - _t1370*_t1555 - _t1370*_t1583 - _t1370*_t1585 - _t1379*_t774 - _t1391*_t1562 - _t1391*_t1564 + _t1402*_t1506 + _t1448 - 2.7782892041546665*_t1483 - 1.3891446020773333*_t1490 - 1.3891446020773333*_t1493 + _t1497*_t168 + _t1499*_t168 + 1.1033409497874911*_t1500 - 0.4e1 / 0.3e1*_t1502 + 1.1033409497874911*_t1503 - 5.556578408309333*_t1504 + (0.16e2 / 0.3e1)*_t1508 + 1.0418584515579998*_t1554 + 1.0418584515579998*_t1558 + 1.0418584515579998*_t1560 + 0.4e1*_t1565 + _t1566*_t348 + 0.4e1*_t1569 + 2.2066818995749822*_t1574 + _t1575*_t312 + _t1576*_t312 + _t1577*_t312 + 2.0837169031159997*_t1578 + _t1579*_t312 + (0.1e1 / 0.2e1)*_t1580 + (0.1e1 / 0.2e1)*_t1581 - _t1582*_t415 + (0.1e1 / 0.2e1)*_t1584 + _t1586 + _t1587 + _t1588 + _t228*(_t1312 - _t1316 - _t1321 + _t1322 - _t1325 - _t1327 - _t1330 + _t1365 + _t1487) + _t269*_t782 + _t280*_t632 + _t440*_t752 - _t449*_t752 + _t470*_t752 - _t477*_t752 + (0.14e2 / 0.9e1)*_t567 + (0.14e2 / 0.9e1)*_t571 + 0.2e1*_t634*_t672 + _t636*_t752 + _t774*_t775;
  const double _t1590 = 0.24e2*_t807;
  const double _t1591 = _t1317*_t1590;
  const double _t1592 = _t1317*_t790;
  const double _t1593 = 0.24e2*_t1592;
  const double _t1594 = _t48*_t793;
  const double _t1595 = _t1594*_t275;
  const double _t1596 = _t1595*_t53;
  const double _t1597 = _hc1[1]*_t151*_t809;
  const double _t1598 = _t1594*_t272;
  const double _t1599 = _t1598*_t53;
  const double _t1600 = _hc1[0]*_t787;
  const double _t1601 = _t1600*_t637*_t799;
  const double _t1602 = 0.4e1*_t1601;
  const double _t1603 = _t1362*_t787;
  const double _t1604 = _t1603*_t637;
  const double _t1605 = 0.12e2*_t1604;
  const double _t1606 = _t807*_t976;
  const double _t1607 = 0.6e1*_t1606;
  const double _t1608 = _t648*_t797;
  const double _t1609 = 0.6e1*_t1608;
  const double _t1610 = _t790*_t976;
  const double _t1611 = 0.6e1*_t1610;
  const double _t1612 = _t1005*_t788;
  const double _t1613 = _t654*_t797;
  const double _t1614 = _t150*_t793;
  const double _t1615 = 0.5e1*_t1614;
  const double _t1616 = _t1339*_t790;
  const double _t1617 = _t1313*_t794;
  const double _t1618 = _t1007*_t36;
  const double _t1619 = _t153*_t1618*_t787;
  const double _t1620 = _hc1[3]*_t160*_t801;
  const double _t1621 = _hc1[4]*_t153*_t801;
  const double _t1622 = _t1603*_t654;
  const double _t1623 = 0.6e1*_hc1[3];
  const double _t1624 = _t654*_t71;
  const double _t1625 = _t1600*_t1624;
  const double _t1626 = 0.2e1*_hc1[1];
  const double _t1627 = _t658*_t800;
  const double _t1628 = _t664*_t794;
  const double _t1629 = _t1323*_t794;
  const double _t1630 = _t1353*_t794;
  const double _t1631 = _t161*_t805;
  const double _t1632 = 0.21e2*_t1612 - 0.15e2*_t1613 + _t1615*_t652 + _t1615*_t661 + 0.21e2*_t1616 - 0.1e1 / 0.2e1*_t1617 + _t1619*_t949 + (0.1e1 / 0.2e1)*_t1620 + (0.1e1 / 0.2e1)*_t1621 - 0.18e2*_t1622 - _t1623*_t1625 + _t1626*_t1627 - 0.3e1 / 0.2e1*_t1628 - 0.1e1 / 0.2e1*_t1629 - 0.1e1 / 0.2e1*_t1630 + (0.3e1 / 0.2e1)*_t1631;
  const double _t1633 = _t1607 - _t1609 + _t1611 + _t1632;
  const double _t1634 = _t166*_t814;
  const double _t1635 = (0.1e1 / 0.6e1)*_t814;
  const double _t1636 = (0.1e1 / 0.12e2)*_t814;
  const double _t1637 = _t1052*_t323;
  const double _t1638 = _t1637*_t464;
  const double _t1639 = (0.1e1 / 0.6e1)*_t818;
  const double _t1640 = (0.1e1 / 0.12e2)*_t818;
  const double _t1641 = _t821*_t823;
  const double _t1642 = _t1390*_t1641;
  const double _t1643 = _t1390*_t827;
  const double _t1644 = _t829*_t87;
  const double _t1645 = _t1644*_t178;
  const double _t1646 = _t1398*_t1641;
  const double _t1647 = _t1390*_t831;
  const double _t1648 = _t1398*_t827;
  const double _t1649 = _t31*_t829;
  const double _t1650 = _t1649*_t190;
  const double _t1651 = _t1398*_t831;
  const double _t1652 = _t278*_t676;
  const double _t1653 = _t1571*_t667 + 1.3891446020773333*_t1652 - _t278*_t738 + _t668*_t739;
  const double _t1654 = 0.34728615051933331*_t418;
  const double _t1655 = _t214*_t833;
  const double _t1656 = _t3*_t346;
  const double _t1657 = _t89*_t92;
  const double _t1658 = 0.34728615051933331*_t1657;
  const double _t1659 = _t74*_t874;
  const double _t1660 = _t874*_t89;
  const double _t1661 = _t839*_t94;
  const double _t1662 = _t283*_t843;
  const double _t1664 = _t283*_t875;
  const double _t1666 = _t1665*_t841;
  const double _t1667 = _hc2[1]*_t337;
  const double _t1668 = _t1667*_t387;
  const double _t1669 = _t283*_t876;
  const double _t1670 = _t338*_t853;
  const double _t1671 = _t281*_t94;
  const double _t1672 = _t325*_t717*_t856*_t92;
  const double _t1673 = _t1672*_t281;
  const double _t1674 = _t271*_t861;
  const double _t1675 = _t335*_t853;
  const double _t1676 = _t1654*_t1655 - _t1654*_t1656 + _t1655*_t1658 - _t1656*_t1658 - _t1659*_t755 - _t1660*_t755 + _t1661*_t281 - _t1662*_t680 - _t1663*_t1664 + _t1663*_t1669 + _t1665*_t1670 + _t1665*_t1675 - _t1666*_t1668 - _t1666*_t1674 + _t1671*_t855 - _t1671*_t860 + 1.3891446020773333*_t1673;
  const double _t1677 = _t200*_t323*_t685;
  const double _t1679 = _t1105*_t1678;
  const double _t1680 = _t1107*_t150;
  const double _t1681 = _t1680*_t215;
  const double _t1682 = _t109*_t296*_t496;
  const double _t1683 = (0.8e1 / 0.9e1)*_t846;
  const double _t1684 = _t1106*_t1432;
  const double _t1685 = _t1429*_t1435;
  const double _t1686 = _t1114*_t323*_t33;
  const double _t1687 = _t710*_t868;
  const double _t1688 = _t346*_t45*_t695;
  const double _t1689 = _hc2[1]*_t786;
  const double _t1690 = _t1689*_t337;
  const double _t1691 = _t1690*_t841;
  const double _t1693 = _t321*_t703;
  const double _t1694 = _t1005*_t841;
  const double _t1695 = _t1694*_t847;
  const double _t1696 = _t325*_t326*_t654;
  const double _t1697 = _hc2[0]*_t1109;
  const double _t1698 = _t1697*_t852;
  const double _t1699 = _t332*_t334;
  const double _t1700 = _t1684*_t1699;
  const double _t1701 = _t344*_t707*_t841;
  const double _t1702 = M_CBRT2*(M_PI * M_PI * M_PI)*_hc2[0]*_t699*_t713;
  const double _t1703 = _t1702*_t338;
  const double _t1704 = 0.46304820069244446*_t710;
  const double _t1705 = _t1689*_t334*_t841;
  const double _t1706 = _t1441*_t841;
  const double _t1707 = _hc2[2]*_t856;
  const double _t1708 = _t1706*_t1707;
  const double _t1709 = _t1339*_t841*_t935;
  const double _t1710 = _t1697*_t865;
  const double _t1711 = _t1702*_t335;
  const double _t1712 = _t1443*_t325;
  const double _t1713 = _t1439*_t1712;
  const double _t1714 = _t321*_t715;
  const double _t1715 = -0.23152410034622223*_t1677 - 0.46304820069244446*_t1679 + (0.4e1 / 0.27e2)*_t1681 + (0.11e2 / 0.27e2)*_t1682 + _t1683*_t1684 + _t1685*_t705 + 0.18389015829791516*_t1686 + 0.46304820069244446*_t1687 - 0.18389015829791516*_t1688 - _t1691*_t1692 - _t1692*_t1705 - 0.2e1 / 0.9e1*_t1693 - 0.2e1 / 0.9e1*_t1695 + (0.2e1 / 0.9e1)*_t1696 + (0.2e1 / 0.9e1)*_t1698 + (0.8e1 / 0.9e1)*_t1700 + (0.20e2 / 0.9e1)*_t1701 + 1.1033409497874911*_t1703 - _t1704*_t798 + _t1704*_t870 - _t1708*_t698 - 0.2e1 / 0.9e1*_t1709 + (0.2e1 / 0.9e1)*_t1710 + 1.1033409497874911*_t1711 + 0.73556063319166065*_t1713 - 0.36778031659583033*_t1714*_t717 + 0.23152410034622223*_t203*_t835;
  const double _t1716 = -_t1521*_t813 - 0.1e1 / 0.12e2*_t1634 - _t1635*_t441 - _t1636*_t438 - _t1636*_t463 + (0.1e1 / 0.12e2)*_t1638 + _t1639*_t441 + _t1640*_t438 + _t1640*_t463 + _t1642 + (0.1e1 / 0.2e1)*_t1643 - 0.1e1 / 0.2e1*_t1645 + _t1646 + (0.1e1 / 0.2e1)*_t1647 + (0.1e1 / 0.2e1)*_t1648 - 0.1e1 / 0.2e1*_t1650 + (0.1e1 / 0.2e1)*_t1651 + _t1653 + _t1676 + _t1715 + _t228*(-_t1591 - _t1593 - _t1596 + _t1597 - _t1599 + _t1602 + _t1605 + _t1633) + _t310*_t813 + _t574*_t813 + _t736*_t813;
  const double _t1717 = _t1317*_t807;
  const double _t1718 = 0.48e2*_t1717;
  const double _t1719 = 0.48e2*_t1592;
  const double _t1720 = _t1595*_t641;
  const double _t1721 = _t637*_t797;
  const double _t1722 = 0.40e2*_t1721;
  const double _t1723 = _t1598*_t641;
  const double _t1724 = 0.8e1*_t1601;
  const double _t1725 = 0.24e2*_t1604;
  const double _t1726 = 0.12e2*_t1606;
  const double _t1727 = 0.12e2*_t1608;
  const double _t1728 = 0.12e2*_t1610;
  const double _t1729 = _t150*_t1619;
  const double _t1730 = _hc1[3]*_t1625;
  const double _t1731 = 0.4e1*_hc1[1];
  const double _t1732 = 0.42e2*_t1612 - 0.30e2*_t1613 + _t1614*_t653 + _t1614*_t662 + 0.42e2*_t1616 - _t1617 + _t1620 + _t1621 - 0.36e2*_t1622 + _t1627*_t1731 - 0.3e1*_t1628 - _t1629 - _t1630 + 0.3e1*_t1631 + 0.3e1*_t1729 - 0.12e2*_t1730;
  const double _t1733 = _t1726 - _t1727 + _t1728 + _t1732;
  const double _t1734 = _t676*_t737;
  const double _t1735 = 0.69457230103866663*_t1657;
  const double _t1737 = _t1668*_t841;
  const double _t1738 = _t1674*_t841;
  const double _t1739 = -_t1405*_t1662 + _t1655*_t1735 + _t1655*_t675 - _t1656*_t1735 - _t1656*_t675 - _t1660*_t95 - _t1664*_t680 + _t1669*_t680 + _t1670*_t1736 + 2.7782892041546665*_t1673 + _t1675*_t1736 - _t1736*_t1737 - _t1736*_t1738 - _t455*_t874 + _t682*_t839 + _t682*_t855 - _t682*_t860;
  const double _t1740 = _t1684*_t846;
  const double _t1741 = _t1685*_t344;
  const double _t1742 = _t1691*_t706;
  const double _t1743 = _t1705*_t706;
  const double _t1744 = -0.46304820069244446*_t1677 - _t1678*_t495*_t684 + _t1680*_t689 + (0.22e2 / 0.27e2)*_t1682 + 0.36778031659583033*_t1686 + 0.92609640138488891*_t1687 - 0.36778031659583033*_t1688 - 0.4e1 / 0.9e1*_t1693 - 0.4e1 / 0.9e1*_t1695 + (0.4e1 / 0.9e1)*_t1696 + (0.4e1 / 0.9e1)*_t1698 + (0.16e2 / 0.9e1)*_t1700 + (0.40e2 / 0.9e1)*_t1701 + 2.2066818995749822*_t1703 - _t1708*_t746 - 0.4e1 / 0.9e1*_t1709 + (0.4e1 / 0.9e1)*_t1710 + 2.2066818995749822*_t1711 + 1.4711212663833213*_t1713 - _t1714*_t718 + (0.16e2 / 0.9e1)*_t1740 + (0.32e2 / 0.9e1)*_t1741 - _t1742*_t698 - _t1743*_t698 + _t688*_t835 - _t711*_t798 + _t711*_t870;
  const double _t1745 = _t1468*_t307 - _t1521*_t873 + _t1557*_t731 - 0.1e1 / 0.6e1*_t1634 - _t1635*_t438 - _t1635*_t463 + (0.1e1 / 0.6e1)*_t1638 + _t1639*_t438 + _t1639*_t463 + 0.2e1*_t1642 + _t1643 - _t1645 + 0.2e1*_t1646 + _t1647 + _t1648 - _t1650 + _t1651 + _t1653 + 0.69457230103866663*_t1734 + _t1739 + _t1744 + _t228*(-_t1718 - _t1719 - _t1720 + _t1722 - _t1723 + _t1724 + _t1725 + _t1733) - _t308*_t737 + _t310*_t873 - _t441*_t888 + _t441*_t889 + _t574*_t873 + _t736*_t873;
  const double _t1746 = 0.96e2*_t1717;
  const double _t1747 = 0.96e2*_t1592;
  const double _t1748 = _t1595*_t722;
  const double _t1749 = 0.80e2*_t1721;
  const double _t1750 = _t1598*_t722;
  const double _t1751 = 0.16e2*_t1601;
  const double _t1752 = 0.48e2*_t1604;
  const double _t1753 = _t1590*_t976;
  const double _t1754 = _t369*_t797;
  const double _t1755 = 0.24e2*_t1610;
  const double _t1756 = _t151*_t793;
  const double _t1757 = _t1016*_t153*_t800 + 0.84e2*_t1612 - 0.60e2*_t1613 + 0.84e2*_t1616 - 0.2e1*_t1617 + 0.2e1*_t1620 + 0.2e1*_t1621 - 0.72e2*_t1622 - 0.6e1*_t1628 - 0.2e1*_t1629 - 0.2e1*_t1630 + 0.6e1*_t1631 + 0.6e1*_t1729 - 0.24e2*_t1730 + _t1756*_t652 + _t1756*_t661;
  const double _t1758 = _t1753 - _t1754 + _t1755 + _t1757;
  const double _t1759 = 1.3891446020773333*_t418;
  const double _t1760 = _t288*_t737;
  const double _t1761 = (0.2e1 / 0.3e1)*_t1556;
  const double _t1762 = 1.3891446020773333*_t1657;
  const double _t1763 = _t32*_t887;
  const double _t1764 = _t180*_t184;
  const double _t1765 = _t127*_t415;
  const double _t1766 = _t839*_t87;
  const double _t1767 = (0.32e2 / 0.3e1)*_t1662;
  const double _t1769 = _t1668*_t893;
  const double _t1770 = _t1670*_t825;
  const double _t1771 = _t742*_t87;
  const double _t1772 = _t1674*_t893;
  const double _t1773 = _t1675*_t825;
  const double _t1774 = -_hc2[1]*_t1683*_t1694 - 7.4087712110791113*_t1436*_t1706 + _t1440*_t1712 - 1.8521928027697778*_t1679 + (0.16e2 / 0.27e2)*_t1681 + (0.44e2 / 0.27e2)*_t1682 + 0.73556063319166065*_t1686 - 0.73556063319166065*_t1688 - 0.8e1 / 0.9e1*_t1693 + (0.8e1 / 0.9e1)*_t1696 + (0.8e1 / 0.9e1)*_t1698 + (0.32e2 / 0.9e1)*_t1700 + (0.80e2 / 0.9e1)*_t1701 + 4.4133637991499644*_t1703 - 0.8e1 / 0.9e1*_t1709 + (0.8e1 / 0.9e1)*_t1710 + 4.4133637991499644*_t1711 - _t1714*_t749 + (0.32e2 / 0.9e1)*_t1740 + (0.64e2 / 0.9e1)*_t1741 - _t1742*_t746 - _t1743*_t746 + _t320*_t417*_t684 - _t323*_t686 - _t748*_t798 + _t748*_t868 + _t748*_t870;
  const double _t1775 = 0.17364307525966666*_t1655;
  const double _t1776 = 0.17364307525966666*_t1656;
  const double _t1777 = _t758*_t814;
  const double _t1778 = _t108*_t92;
  const double _t1779 = _t1066*_t838;
  const double _t1780 = _t758*_t818;
  const double _t1781 = _t313*_t839;
  const double _t1782 = 0.34728615051933331*_t93;
  const double _t1783 = 0.34728615051933331*_t350;
  const double _t1784 = _t1524*_t1641;
  const double _t1785 = _t1524*_t827;
  const double _t1786 = _t1662*_t761;
  const double _t1789 = _t1737*_t825;
  const double _t1790 = _t1789*_t761;
  const double _t1791 = _t1644*_t236;
  const double _t1793 = _t1792*_t854;
  const double _t1794 = _t1782*_t313;
  const double _t1795 = _t1783*_t87;
  const double _t1796 = _t1672*_t313;
  const double _t1797 = _t1525*_t1641;
  const double _t1798 = _t1524*_t831;
  const double _t1799 = _t1525*_t827;
  const double _t1800 = _t1738*_t1792;
  const double _t1801 = _t1649*_t243;
  const double _t1802 = _t1525*_t831;
  const double _t1803 = _t676*_t752;
  const double _t1804 = _t1518*_t307 + _t1522*_t307 + _t1571*_t751 + 0.69457230103866663*_t1652 + 0.69457230103866663*_t1803 - _t278*_t308 - _t308*_t752;
  const double _t1805 = -_t103*_t1779 - _t108*_t1779 - _t1494*_t813 - _t1494*_t895 - _t1636*_t238 - _t1636*_t575 - _t1636*_t576 - _t1636*_t579 + _t1640*_t238 + _t1640*_t575 + _t1640*_t576 + _t1640*_t579 + _t1657*_t1775 - _t1657*_t1776 - _t1662*_t1663 - _t1664*_t1788 + _t1669*_t1788 + 0.69457230103866663*_t1673 + _t1715 - _t1738*_t1788*_t825 + _t1766*_t1783 + _t1770*_t1788 + _t1773*_t1788 + _t1775*_t1778 + _t1775*_t418 + _t1775*_t753 - _t1776*_t1778 - _t1776*_t418 - _t1776*_t753 - 0.1e1 / 0.12e2*_t1777 - _t1779*_t74 - _t1779*_t89 + (0.1e1 / 0.12e2)*_t1780 + _t1781*_t1782 + _t1784 + (0.1e1 / 0.2e1)*_t1785 - 0.4e1 / 0.3e1*_t1786 + _t1787*_t293*_t851 - _t1787*_t296*_t845 - _t1788*_t1789 - 0.2e1 / 0.3e1*_t1790 - 0.1e1 / 0.2e1*_t1791 + _t1793*_t335 + _t1793*_t338 + _t1794*_t855 - _t1794*_t860 + _t1795*_t855 - _t1795*_t860 + 0.69457230103866663*_t1796 + _t1797 + (0.1e1 / 0.2e1)*_t1798 + (0.1e1 / 0.2e1)*_t1799 - 0.2e1 / 0.3e1*_t1800 - 0.1e1 / 0.2e1*_t1801 + (0.1e1 / 0.2e1)*_t1802 + _t1804 + _t228*(-_t1607 + _t1609 - _t1611 + _t1632) + _t298*_t813 + _t298*_t895 + _t757*_t895 + _t769*_t813 + _t769*_t895 + _t770*_t813;
  const double _t1806 = _t676*_t771;
  const double _t1807 = _t288*_t771;
  const double _t1808 = 0.34728615051933331*_t753;
  const double _t1809 = 0.34728615051933331*_t1778;
  const double _t1810 = _t103*_t874;
  const double _t1811 = _t108*_t874;
  const double _t1813 = _t313*_t94;
  const double _t1814 = _t1675*_t1792;
  const double _t1815 = _t1655*_t1808 + _t1655*_t1809 - _t1656*_t1808 - _t1656*_t1809 + _t1661*_t313 - _t1664*_t1812 + _t1669*_t1812 + _t1770*_t1812 - 0.8e1 / 0.3e1*_t1786 - 0.4e1 / 0.3e1*_t1790 + 1.3891446020773333*_t1796 - 0.4e1 / 0.3e1*_t1800 - _t1810*_t755 - _t1811*_t755 + _t1813*_t855 - _t1813*_t860 + (0.4e1 / 0.3e1)*_t1814;
  const double _t1816 = -_t1494*_t873 - _t1494*_t907 + _t1549*_t280 + _t1550*_t280 + _t1557*_t768 - _t1635*_t238 - _t1635*_t575 - _t1635*_t576 - _t1635*_t579 + _t1639*_t238 + _t1639*_t575 + _t1639*_t576 + _t1639*_t579 + _t1676 + 0.34728615051933331*_t1734 + _t1744 - _t1760*_t755 - 0.1e1 / 0.6e1*_t1777 + (0.1e1 / 0.6e1)*_t1780 + 0.2e1*_t1784 + _t1785 - _t1791 + 0.2e1*_t1797 + _t1798 + _t1799 - _t1801 + _t1802 + _t1804 + 0.34728615051933331*_t1806 - _t1807*_t755 + _t1815 + _t228*(-_t1726 + _t1727 - _t1728 + _t1732) + _t298*_t873 + _t298*_t907 + _t757*_t907 + _t769*_t873 + _t769*_t907 + _t770*_t873;
  const double _t1817 = 0.69457230103866663*_t753;
  const double _t1818 = 0.69457230103866663*_t1778;
  const double _t1820 = _t1655*_t1817 + _t1655*_t1818 - _t1656*_t1817 - _t1656*_t1818 - _t1664*_t1819 + _t1669*_t1819 + _t1770*_t1819 - 0.16e2 / 0.3e1*_t1786 - 0.8e1 / 0.3e1*_t1790 + 2.7782892041546665*_t1796 - 0.8e1 / 0.3e1*_t1800 - _t1811*_t95 + (0.8e1 / 0.3e1)*_t1814 - _t229*_t874 + _t772*_t839 + _t772*_t855 - _t772*_t860;
  const double _t1821 = _t252*_t814;
  const double _t1822 = _t252*_t818;
  const double _t1823 = _t1562*_t1641;
  const double _t1824 = _t1562*_t827;
  const double _t1825 = _t1644*_t256;
  const double _t1826 = _t1564*_t1641;
  const double _t1827 = _t1562*_t831;
  const double _t1828 = _t1564*_t827;
  const double _t1829 = _t1649*_t259;
  const double _t1830 = _t1564*_t831;
  const double _t1831 = _t1561*_t781 + _t1571*_t774 + 1.3891446020773333*_t1803 - _t738*_t752;
  const double _t1832 = -_t1521*_t895 - _t1635*_t257 - _t1636*_t260 - _t1636*_t605 + _t1639*_t257 + _t1640*_t260 + _t1640*_t605 + _t1715 + _t1815 - 0.1e1 / 0.12e2*_t1821 + (0.1e1 / 0.12e2)*_t1822 + _t1823 + (0.1e1 / 0.2e1)*_t1824 - 0.1e1 / 0.2e1*_t1825 + _t1826 + (0.1e1 / 0.2e1)*_t1827 + (0.1e1 / 0.2e1)*_t1828 - 0.1e1 / 0.2e1*_t1829 + (0.1e1 / 0.2e1)*_t1830 + _t1831 + _t228*(_t1591 + _t1593 + _t1596 - _t1597 + _t1599 - _t1602 - _t1605 + _t1633) + _t310*_t895 + _t574*_t895 + _t776*_t895;
  const double _t1833 = -_t1521*_t907 + _t1557*_t780 + _t1572*_t307 - _t1635*_t260 - _t1635*_t605 + _t1639*_t260 + _t1639*_t605 + _t1744 + 0.69457230103866663*_t1806 + _t1820 - 0.1e1 / 0.6e1*_t1821 + (0.1e1 / 0.6e1)*_t1822 + 0.2e1*_t1823 + _t1824 - _t1825 + 0.2e1*_t1826 + _t1827 + _t1828 - _t1829 + _t1830 + _t1831 + _t228*(_t1718 + _t1719 + _t1720 - _t1722 + _t1723 - _t1724 - _t1725 + _t1733) - _t257*_t888 + _t257*_t889 - _t308*_t771 + _t310*_t907 + _t574*_t907 + _t776*_t907;
  const double _t1834 = 1.3891446020773333*_t753;
  const double _t1835 = 1.3891446020773333*_t1778;
  const double _t1837 = _t786*_t916;
  const double _t1838 = _t1837*_t637;
  const double _t1839 = _t152*_t1838;
  const double _t1840 = 0.3e1*_t1839;
  const double _t1841 = pow(M_PI, 0.5e1)*_t919;
  const double _t1842 = _hc1[3]*_t1841;
  const double _t1843 = _t1842*_t783;
  const double _t1844 = _t1843*_t263;
  const double _t1845 = 0.9e1*_t1841;
  const double _t1846 = _hc1[2]*_t1318;
  const double _t1847 = _t1845*_t1846;
  const double _t1848 = _t1838*_t271;
  const double _t1849 = 0.3e1*_t1848;
  const double _t1850 = _t9*_t911;
  const double _t1851 = 0.3e1*_t1850;
  const double _t1852 = _t263*_t810;
  const double _t1853 = _t1851*_t1852;
  const double _t1854 = _hc1[2]*_t1841;
  const double _t1855 = _t1340*_t1854;
  const double _t1856 = _hc1[0]*_t1842;
  const double _t1857 = _t1339*_t1856;
  const double _t1859 = _t1837*_t337;
  const double _t1860 = (0.9e1 / 0.4e1)*_t1007;
  const double _t1861 = _t1841*_t71;
  const double _t1862 = _t1861*_t654;
  const double _t1863 = _t1850*_t293;
  const double _t1864 = _hc1[0]*_hc1[4];
  const double _t1865 = _t1862*_t1864;
  const double _t1866 = _t158*_t275;
  const double _t1867 = _t1850*_t1866;
  const double _t1868 = _t1837*_t271;
  const double _t1869 = _t1837*_t292;
  const double _t1870 = _t1362*_t1869;
  const double _t1871 = (0.3e1 / 0.4e1)*_hc1[0];
  const double _t1872 = _t1869*_t799;
  const double _t1873 = _t158*_t272;
  const double _t1874 = _t1850*_t1873;
  const double _t1875 = _t1843*_t36*_t72 - 0.63e2 / 0.4e1*_t1855 - 0.21e2 / 0.4e1*_t1857 + _t1858*_t1859 + _t1858*_t1868*_t36 + _t1860*_t1862 - 0.15e2 / 0.4e1*_t1863 + (0.3e1 / 0.4e1)*_t1865 + (0.3e1 / 0.4e1)*_t1867 - 0.9e1 / 0.4e1*_t1870 - _t1871*_t1872 + (0.3e1 / 0.4e1)*_t1874;
  const double _t1876 = (0.1e1 / 0.2e1)*_t1556;
  const double _t1877 = (0.1e1 / 0.4e1)*_t814;
  const double _t1878 = _t122*_t911;
  const double _t1879 = _t1878*_t74;
  const double _t1880 = _t464*_t940;
  const double _t1881 = _t1880*_t74;
  const double _t1882 = (0.1e1 / 0.4e1)*_t818;
  const double _t1883 = _t1878*_t89;
  const double _t1884 = _t74*_t955;
  const double _t1885 = _t17*_t1884;
  const double _t1886 = _t1880*_t89;
  const double _t1887 = _t89*_t955;
  const double _t1888 = _t17*_t1887;
  const double _t1889 = _t158*_t917;
  const double _t1890 = _t1889*_t822;
  const double _t1891 = _t337*_t826;
  const double _t1892 = _t1891*_t679;
  const double _t1893 = _t16*_t853*_t924;
  const double _t1894 = _t1893*_t281;
  const double _t1895 = _hc1[3]*_t923;
  const double _t1896 = _t1894*_t1895;
  const double _t1897 = _t284*_t912;
  const double _t1898 = _t1897*_t281;
  const double _t1899 = _hc2[2]*_t717*_t890;
  const double _t1900 = _t1899*_t679;
  const double _t1901 = _hc1[1]*_hc1[2]*_t922;
  const double _t1902 = _t1894*_t1901;
  const double _t1903 = _t1667*_t1768;
  const double _t1904 = _t150*_t1903;
  const double _t1905 = _t334*_t826;
  const double _t1906 = _t1905*_t679;
  const double _t1907 = _hc2[1]*_t271*_t292;
  const double _t1908 = _t1768*_t1907;
  const double _t1909 = _t201*_t3*_t911;
  const double _t1910 = _t1105*_t319*_t33;
  const double _t1911 = _t169*_t483*_t915;
  const double _t1913 = _t1108*_t1912;
  const double _t1914 = _t115*_t319*_t496;
  const double _t1915 = _t654*_t710;
  const double _t1916 = _t1856*_t1915;
  const double _t1917 = _t697*_t919;
  const double _t1918 = 0.52092922577899992*_t1917;
  const double _t1919 = _t1690*_t699;
  const double _t1920 = _hc1[1]*_t1854*_t1915;
  const double _t1921 = _t150*_t1859;
  const double _t1922 = 0.52092922577899992*_t710;
  const double _t1923 = _t844*_t912;
  const double _t1924 = _t892*_t919;
  const double _t1925 = _t848*_t919;
  const double _t1926 = _t850*_t917;
  const double _t1928 = _t1430*_t1927;
  const double _t1929 = _t1106*_t323;
  const double _t1930 = _hc2[1]*_t1929;
  const double _t1931 = _t1930*_t929;
  const double _t1932 = _t1340*_t1931;
  const double _t1933 = _t853*_t916;
  const double _t1934 = _t1933*_t846;
  const double _t1935 = _t1929*_t707;
  const double _t1936 = _t1935*_t846;
  const double _t1937 = _hc1[0]*_t926;
  const double _t1938 = _t1339*_t1930*_t1937;
  const double _t1939 = _t1697*_t923*_t926;
  const double _t1940 = _t111*_t158*_t1850;
  const double _t1941 = _t1443*_t1707;
  const double _t1942 = _t1689*_t271*_t697*_t699*_t922;
  const double _t1943 = _t1868*_t292;
  const double _t1944 = _t858*_t917;
  const double _t1945 = _t863*_t919;
  const double _t1946 = _t1699*_t1933;
  const double _t1947 = _t1699*_t1935;
  const double _t1948 = _t1697*_t931 + 0.26046461288949996*_t1909 + 0.086821537629833329*_t1910 - 0.26046461288949996*_t1911 - 0.1e1 / 0.18e2*_t1913 + (0.1e1 / 0.18e2)*_t1914 + 0.52092922577899992*_t1916 + _t1918*_t1919 + _t1918*_t1941 + 1.5627876773369997*_t1920 - _t1921*_t1922 + _t1922*_t1940 - _t1922*_t1943 + _t1923 + _t1924 + _t1925 - _t1926 - _t1928 - _t1932 - _t1934 - _t1936 - 0.1e1 / 0.3e1*_t1938 + (0.1e1 / 0.3e1)*_t1939 + 0.52092922577899992*_t1942 - 1.0418584515580001*_t1944 + _t1945 - _t1946 - _t1947;
  const double _t1949 = _t1876*_t813 - _t1877*_t278 + (0.1e1 / 0.8e1)*_t1879 - 0.1e1 / 0.8e1*_t1881 + _t1882*_t278 + (0.1e1 / 0.8e1)*_t1883 + (0.1e1 / 0.24e2)*_t1885 - 0.1e1 / 0.8e1*_t1886 + (0.1e1 / 0.24e2)*_t1888 - 0.3e1 / 0.2e1*_t1890 - _t1892*_t933 + (0.1e1 / 0.4e1)*_t1896 + (0.3e1 / 0.4e1)*_t1898 + _t1900*_t920 + (0.3e1 / 0.4e1)*_t1902 + _t1904*_t920 - _t1906*_t933 + _t1908*_t920 + _t1948 + _t228*(-_t1840 + _t1844 + _t1847 - _t1849 + _t1853 + _t1875);
  const double _t1950 = 0.6e1*_t1839;
  const double _t1951 = _t1317*_t1856;
  const double _t1952 = 0.6e1*_t1951;
  const double _t1953 = _t1841*_t1846;
  const double _t1954 = 0.18e2*_t1953;
  const double _t1955 = 0.6e1*_t1848;
  const double _t1956 = _t1850*_t1852;
  const double _t1957 = 0.6e1*_t1956;
  const double _t1958 = _t1859*_t387;
  const double _t1959 = _t1842*_t654;
  const double _t1960 = _t1868*_t654;
  const double _t1961 = _hc1[0]*_t1872;
  const double _t1962 = _t1618*_t1858*_t1861 - 0.63e2 / 0.2e1*_t1855 - 0.21e2 / 0.2e1*_t1857 - 0.15e2 / 0.2e1*_t1863 + (0.3e1 / 0.2e1)*_t1865 + (0.3e1 / 0.2e1)*_t1867 - 0.9e1 / 0.2e1*_t1870 + (0.3e1 / 0.2e1)*_t1874 + 0.9e1*_t1958 + _t1959*_t885 + 0.9e1*_t1960 - 0.3e1 / 0.2e1*_t1961;
  const double _t1963 = _t737*_t814;
  const double _t1964 = _t737*_t818;
  const double _t1965 = _t1892*_t916;
  const double _t1966 = _t1900*_t919;
  const double _t1967 = _t1906*_t916;
  const double _t1968 = _t1908*_t919;
  const double _t1969 = -_t278*_t888 + _t278*_t889;
  const double _t1970 = _t1917*_t1919;
  const double _t1971 = 1.0418584515579998*_t710;
  const double _t1972 = _t1697*_t922*_t929;
  const double _t1973 = _t1917*_t1941;
  const double _t1974 = _t1626*_t1972 + 0.52092922577899992*_t1909 + 0.17364307525966666*_t1910 - 0.52092922577899992*_t1911 - 0.1e1 / 0.9e1*_t1913 + (0.1e1 / 0.9e1)*_t1914 + 1.0418584515579998*_t1916 + 3.1255753546739995*_t1920 - _t1921*_t1971 + 0.2e1*_t1923 + 0.2e1*_t1924 + 0.2e1*_t1925 - 0.2e1*_t1926 - 0.2e1*_t1928 - 0.2e1*_t1932 - 0.2e1*_t1934 - 0.2e1*_t1936 - 0.2e1 / 0.3e1*_t1938 + (0.2e1 / 0.3e1)*_t1939 + _t1940*_t1971 + 1.0418584515579998*_t1942 - _t1943*_t1971 - 2.0837169031160001*_t1944 + 0.2e1*_t1945 - 0.2e1*_t1946 - 0.2e1*_t1947 + 1.0418584515579998*_t1970 + 1.0418584515579998*_t1973;
  const double _t1975 = _t1571*_t813 + _t1571*_t873 + (0.1e1 / 0.4e1)*_t1879 - 0.1e1 / 0.4e1*_t1881 + (0.1e1 / 0.4e1)*_t1883 + (0.1e1 / 0.12e2)*_t1885 - 0.1e1 / 0.4e1*_t1886 + (0.1e1 / 0.12e2)*_t1888 - 0.3e1*_t1890 + (0.1e1 / 0.2e1)*_t1896 + (0.3e1 / 0.2e1)*_t1898 + (0.3e1 / 0.2e1)*_t1902 + _t1903*_t950 - 0.1e1 / 0.12e2*_t1963 + (0.1e1 / 0.12e2)*_t1964 - 0.3e1 / 0.2e1*_t1965 + (0.3e1 / 0.2e1)*_t1966 - 0.3e1 / 0.2e1*_t1967 + (0.3e1 / 0.2e1)*_t1968 + _t1969 + _t1974 + _t228*(-_t1950 + _t1952 + _t1954 - _t1955 + _t1957 + _t1962);
  const double _t1976 = 0.12e2*_t1839;
  const double _t1977 = 0.12e2*_t1951;
  const double _t1978 = 0.36e2*_t1953;
  const double _t1979 = 0.12e2*_t1848;
  const double _t1980 = 0.12e2*_t1956;
  const double _t1981 = _t1959*_t72;
  const double _t1982 = _t1007*_t1624*_t1845 + _t1851*_t1866 + _t1851*_t1873 - 0.63e2*_t1855 - 0.21e2*_t1857 + _t1861*_t1864*_t791 - 0.15e2*_t1863 - 0.9e1*_t1870 + 0.18e2*_t1958 + 0.18e2*_t1960 - 0.3e1*_t1961 + 0.12e2*_t1981;
  const double _t1983 = _t1763*_t279;
  const double _t1984 = _t1904*_t919;
  const double _t1985 = _t1107*_t1912;
  const double _t1986 = _t115*_t954;
  const double _t1987 = _t1856*_t654;
  const double _t1988 = -_t1117*_t1921 + _t1117*_t1940 - _t1117*_t1943 + _t1117*_t1987 + _t1731*_t1972 + 1.0418584515579998*_t1909 + 0.34728615051933331*_t1910 - 1.0418584515579998*_t1911 + 6.251150709347999*_t1920 + 0.4e1*_t1923 + 0.4e1*_t1924 + 0.4e1*_t1925 - 0.4e1*_t1926 - 0.4e1*_t1928 - 0.4e1*_t1932 - 0.4e1*_t1934 - 0.4e1*_t1936 - 0.4e1 / 0.3e1*_t1938 + (0.4e1 / 0.3e1)*_t1939 + 2.0837169031159997*_t1942 - 4.1674338062320002*_t1944 + 0.4e1*_t1945 - 0.4e1*_t1946 - 0.4e1*_t1947 + 2.0837169031159997*_t1970 + 2.0837169031159997*_t1973 - _t1985*_t289 + _t1986*_t289;
  const double _t1989 = _t1761*_t873 + (0.1e1 / 0.2e1)*_t1879 - 0.1e1 / 0.2e1*_t1881 + (0.1e1 / 0.2e1)*_t1883 + (0.1e1 / 0.6e1)*_t1885 - 0.1e1 / 0.2e1*_t1886 + (0.1e1 / 0.6e1)*_t1888 - 0.6e1*_t1890 + _t1896 + 0.3e1*_t1898 + 0.3e1*_t1902 - 0.3e1*_t1965 + 0.3e1*_t1966 - 0.3e1*_t1967 + 0.3e1*_t1968 + _t1969 + (0.1e1 / 0.6e1)*_t1983 + 0.3e1*_t1984 + _t1988 + _t228*(-_t1976 + _t1977 + _t1978 - _t1979 + _t1980 + _t1982) - _t737*_t888 + _t737*_t889;
  const double _t1990 = 0.24e2*_t1839;
  const double _t1991 = 0.24e2*_t1951;
  const double _t1992 = 0.72e2*_t1953;
  const double _t1993 = 0.24e2*_t1848;
  const double _t1994 = _t1539*_t1850*_t263;
  const double _t1995 = 0.18e2*_t1007*_t1862 - 0.126e3*_t1855 - 0.42e2*_t1857 - 0.30e2*_t1863 + 0.6e1*_t1865 + 0.6e1*_t1867 - 0.18e2*_t1870 + 0.6e1*_t1874 + 0.36e2*_t1958 + 0.36e2*_t1960 - 0.6e1*_t1961 + 0.24e2*_t1981;
  const double _t1996 = _t32*_t619;
  const double _t1997 = _hc1[0]*_t290;
  const double _t1998 = _t1474*_t1997;
  const double _t1999 = _t1429*_t1998;
  const double _t2000 = _hc2[2]*_t699;
  const double _t2001 = -_t1339*_t1931*_t302 - _t1471*_t1997*_t917 + 2.0837169031159997*_t1909 + 0.69457230103866663*_t1910 - 2.0837169031159997*_t1911 + 12.502301418695998*_t1920 - _t1921*_t1996 + 0.8e1*_t1925 - _t1927*_t1999 - 0.8e1*_t1934 - 0.8e1*_t1936 - 0.8e1 / 0.3e1*_t1938 + (0.8e1 / 0.3e1)*_t1939 + _t1940*_t1996 + 4.1674338062319993*_t1942 - _t1943*_t1996 - 8.3348676124640004*_t1944 + 0.8e1*_t1945 - 0.8e1*_t1946 - 0.8e1*_t1947 + 4.1674338062319993*_t1970 + _t1972*_t302 + 4.1674338062319993*_t1973 - _t1985*_t96 + _t1986*_t96 + _t1987*_t1996 + _t1998*_t329*_t911 + _t2000*_t290*_t302*_t923;
  const double _t2002 = _t103*_t1878;
  const double _t2003 = _t103*_t1880;
  const double _t2004 = _t108*_t1878;
  const double _t2005 = _t103*_t955;
  const double _t2006 = _t17*_t2005;
  const double _t2007 = _t108*_t1880;
  const double _t2008 = _t108*_t955;
  const double _t2009 = _t17*_t2008;
  const double _t2010 = _t1889*_t901;
  const double _t2011 = _t1891*_t761;
  const double _t2012 = _t1893*_t313;
  const double _t2013 = _t1895*_t2012;
  const double _t2014 = _t1897*_t313;
  const double _t2015 = _t1899*_t761;
  const double _t2016 = _t1901*_t2012;
  const double _t2017 = _t1667*_t1792;
  const double _t2018 = _t150*_t2017;
  const double _t2019 = _t1905*_t761;
  const double _t2020 = _t1792*_t1907;
  const double _t2021 = _t1876*_t895 - _t1877*_t752 + _t1882*_t752 + _t1948 + (0.1e1 / 0.8e1)*_t2002 - 0.1e1 / 0.8e1*_t2003 + (0.1e1 / 0.8e1)*_t2004 + (0.1e1 / 0.24e2)*_t2006 - 0.1e1 / 0.8e1*_t2007 + (0.1e1 / 0.24e2)*_t2009 - 0.3e1 / 0.2e1*_t2010 - _t2011*_t933 + (0.1e1 / 0.4e1)*_t2013 + (0.3e1 / 0.4e1)*_t2014 + _t2015*_t920 + (0.3e1 / 0.4e1)*_t2016 + _t2018*_t920 - _t2019*_t933 + _t2020*_t920 + _t228*(_t1840 - _t1844 - _t1847 + _t1849 - _t1853 + _t1875);
  const double _t2022 = _t771*_t814;
  const double _t2023 = _t771*_t818;
  const double _t2024 = _t2011*_t916;
  const double _t2025 = _t2015*_t919;
  const double _t2026 = _t2019*_t916;
  const double _t2027 = _t2020*_t919;
  const double _t2028 = -_t752*_t888 + _t752*_t889;
  const double _t2029 = _t1571*_t895 + _t1571*_t907 + _t1974 + (0.1e1 / 0.4e1)*_t2002 - 0.1e1 / 0.4e1*_t2003 + (0.1e1 / 0.4e1)*_t2004 + (0.1e1 / 0.12e2)*_t2006 - 0.1e1 / 0.4e1*_t2007 + (0.1e1 / 0.12e2)*_t2009 - 0.3e1*_t2010 + (0.1e1 / 0.2e1)*_t2013 + (0.3e1 / 0.2e1)*_t2014 + (0.3e1 / 0.2e1)*_t2016 + _t2017*_t950 - 0.1e1 / 0.12e2*_t2022 + (0.1e1 / 0.12e2)*_t2023 - 0.3e1 / 0.2e1*_t2024 + (0.3e1 / 0.2e1)*_t2025 - 0.3e1 / 0.2e1*_t2026 + (0.3e1 / 0.2e1)*_t2027 + _t2028 + _t228*(_t1950 - _t1952 - _t1954 + _t1955 - _t1957 + _t1962);
  const double _t2030 = _t1556*_t909;
  const double _t2031 = _t2018*_t919;
  const double _t2032 = _t1761*_t907 + _t1988 + (0.1e1 / 0.2e1)*_t2002 - 0.1e1 / 0.2e1*_t2003 + (0.1e1 / 0.2e1)*_t2004 + (0.1e1 / 0.6e1)*_t2006 - 0.1e1 / 0.2e1*_t2007 + (0.1e1 / 0.6e1)*_t2009 - 0.6e1*_t2010 + _t2013 + 0.3e1*_t2014 + 0.3e1*_t2016 - 0.3e1*_t2024 + 0.3e1*_t2025 - 0.3e1*_t2026 + 0.3e1*_t2027 + _t2028 + (0.1e1 / 0.6e1)*_t2030 + 0.3e1*_t2031 + _t228*(_t1976 - _t1977 - _t1978 + _t1979 - _t1980 + _t1982) - _t771*_t888 + _t771*_t889;
  const double _t2033 = _hc3[1]/pow(_t4, 0.7e1 / 0.2e1);
  const double _t2034 = _t113*_t120*_t2033;
  const double _t2037 = _t294*_t327;
  const double _t2038 = _t494*_t910;
  const double _t2039 = (0.9e1 / 0.4e1)*_t2038;
  const double _t2041 = _t1430*_t2040;
  const double _t2042 = _t1106*_t915;
  const double _t2043 = pow(M_PI, 0.7e1)*_t1697*_t2042*_t330;
  const double _t2044 = _t2043*_t36;
  const double _t2045 = _t1864*_t2044;
  const double _t2046 = _hc1[1]*_t2044;
  const double _t2047 = _hc1[3]*_t2046;
  const double _t2048 = _t2038*_t36*_t927;
  const double _t2049 = _t2042*_t861;
  const double _t2050 = _t1937*_t2049;
  const double _t2051 = _t36*_t853;
  const double _t2052 = _t2051*_t930;
  const double _t2053 = _t2049*_t930;
  const double _t2054 = _t1618*_t2043;
  const double _t2055 = _t213*_t934;
  const double _t2056 = _t2035*_t2055;
  const double _t2057 = _t2000*_t2042;
  const double _t2058 = _t1699*_t2057;
  const double _t2059 = _t213*_t937;
  const double _t2060 = _t2035*_t2059;
  const double _t2061 = _t2057*_t846;
  const double _t2062 = _t123*_t2033;
  const double _t2063 = _t2035*_t216*_t3;
  const double _t2064 = _t910*_t942;
  const double _t2066 = _t1108*_t2065;
  const double _t2067 = -_t1871*_t2048 - 0.15e2 / 0.8e1*_t2034 + _t2036*_t2037 - _t2039*_t2052 - _t2039*_t921 - _t2039*_t936 - _t2039*_t938 + (0.1e1 / 0.2e1)*_t2041 + (0.3e1 / 0.8e1)*_t2045 + (0.3e1 / 0.2e1)*_t2047 + (0.1e1 / 0.2e1)*_t2050 + (0.3e1 / 0.2e1)*_t2053 + (0.9e1 / 0.8e1)*_t2054 + (0.15e2 / 0.8e1)*_t2056 + (0.3e1 / 0.4e1)*_t2058 + (0.15e2 / 0.8e1)*_t2060 + (0.3e1 / 0.4e1)*_t2061 - 0.5e1 / 0.16e2*_t2062 + (0.5e1 / 0.16e2)*_t2063 - 0.1e1 / 0.8e1*_t2064 + (0.1e1 / 0.48e2)*_t2066;
  const double _t2068 = _t2035*_t2037;
  const double _t2069 = (0.9e1 / 0.2e1)*_t2038;
  const double _t2070 = _hc1[0]*_t2048;
  const double _t2071 = _hc2[1]*_t2042*_t791*_t930 + _t1860*_t2044 - 0.15e2 / 0.4e1*_t2034 + _t2036*_t2055 + _t2036*_t2059 + _t2041 + (0.3e1 / 0.4e1)*_t2045 + 0.3e1*_t2047 + _t2050 - _t2052*_t2069 + (0.3e1 / 0.2e1)*_t2058 + (0.3e1 / 0.2e1)*_t2061 - 0.5e1 / 0.8e1*_t2062 + (0.5e1 / 0.8e1)*_t2063 - 0.1e1 / 0.4e1*_t2064 + (0.1e1 / 0.24e2)*_t2066 + (0.15e2 / 0.2e1)*_t2068 - _t2069*_t921 - _t2069*_t936 - _t2069*_t938 - 0.3e1 / 0.2e1*_t2070;
  const double _t2072 = 0.9e1*_t2038;
  const double _t2073 = _t1623*_t2046 - 0.15e2 / 0.2e1*_t2034 + 0.2e1*_t2041 + (0.3e1 / 0.2e1)*_t2045 + 0.2e1*_t2050 - _t2052*_t2072 + 0.6e1*_t2053 + (0.9e1 / 0.2e1)*_t2054 + (0.15e2 / 0.2e1)*_t2056 + 0.3e1*_t2058 + (0.15e2 / 0.2e1)*_t2060 + 0.3e1*_t2061 - 0.5e1 / 0.4e1*_t2062 + (0.5e1 / 0.4e1)*_t2063 - 0.1e1 / 0.2e1*_t2064 + (0.1e1 / 0.12e2)*_t2066 + 0.15e2*_t2068 - 0.3e1*_t2070 - _t2072*_t921 - _t2072*_t936 - _t2072*_t938;
  const double _t2074 = 0.18e2*_t2038;
  const double _t2075 = -_hc1[0]*_t1623*_t2038*_t2051*_t925 - 0.15e2*_t2034 + 0.4e1*_t2041 + 0.3e1*_t2045 + 0.12e2*_t2047 + 0.4e1*_t2050 - _t2052*_t2074 + 0.12e2*_t2053 + 0.9e1*_t2054 + 0.15e2*_t2056 + 0.6e1*_t2058 + 0.15e2*_t2060 + 0.6e1*_t2061 - 0.5e1 / 0.2e1*_t2062 + (0.5e1 / 0.2e1)*_t2063 - _t2064 + (0.1e1 / 0.6e1)*_t2066 + 0.30e2*_t2068 - _t2074*_t921 - _t2074*_t936 - _t2074*_t938;
  const double _t2076 = 0.36e2*_t2038;

  const double zk = _t18*_t47;
  const double dF_dna = _t75*_t76 + _t77*_t89 + _t99;
  const double dF_dnb = _t103*_t77 + _t108*_t77 + _t99;
  const double dF_dgaa = _t125;
  const double dF_dgab = 0.2e1*_t121 + _t126*_t127;
  const double dF_dgbb = _t125;
  const double d2F_dna2 = _t128*_t74 + _t129*_t88 + _t166*_t77 + _t167*_t168 - _t168*_t188 + _t178*_t179 + _t183*_t184 + _t186*_t89 + _t190*_t192 - _t193*_t195 + _t219;
  const double d2F_dna_dnb = _t103*_t94 + _t107*_t220 + _t108*_t239 - _t108*_t244 + _t167*_t95 + _t179*_t236 + _t180*_t230 + _t185*_t229 - _t188*_t95 + _t192*_t243 - _t195*_t245 + _t219 + _t220*_t86 + _t227*_t228 + _t238*_t77 + _t239*_t89 - _t241*_t95 + _t74*_t94;
  const double d2F_dnb2 = _t103*_t128 + _t103*_t186 + _t108*_t186 - _t108*_t261 - _t168*_t241 + _t179*_t256 + _t219 + _t246*_t88 + _t252*_t77 + _t257*_t258 + _t260*_t77;
  const double d2F_dna_dgaa = _t301;
  const double d2F_dna_dgab = _t228*_t306 + 0.2e1*_t285 + _t307*_t74 + _t307*_t89 + _t311;
  const double d2F_dna_dgbb = _t301;
  const double d2F_dnb_dgaa = _t316;
  const double d2F_dnb_dgab = _t103*_t307 + _t108*_t307 + _t228*_t317 + _t311 + 0.2e1*_t315;
  const double d2F_dnb_dgbb = _t316;
  const double d2F_dgaa2 = _t342;
  const double d2F_dgaa_dgab = _t343;
  const double d2F_dgaa_dgbb = _t342;
  const double d2F_dgab2 = -_t126*_t346 + _t126*_t347 - 0.2e1*_t322 + 0.2e1*_t336 + 0.2e1*_t339 + _t344*_t345;
  const double d2F_dgab_dgbb = _t343;
  const double d2F_dgbb2 = _t342;
  const double d3F_dna3 = _t166*_t348 + _t178*_t349 + _t179*_t436 + _t180*_t351 + _t182*_t422 + _t182*_t423 + _t187*_t352 + _t190*_t353 + _t192*_t460 + _t258*_t462 + _t355*_t86 + _t413*_t77 + _t414*_t415 - _t415*_t453 + _t416*_t95 - 5.556578408309333*_t420 + _t437*_t438 + _t437*_t463 + _t440*_t89 + _t441*_t443 + 2.2066818995749822*_t446 - _t449*_t89 + _t450*_t451 - _t454*_t455 + _t458*_t77 - _t463*_t479 + _t466*_t467 + _t467*_t478 + _t470*_t89 - _t472*_t474 - _t475*_t476 - _t477*_t89 + _t506;
  const double d3F_dna2_dnb = _t103*_t507 - _t103*_t555 + _t108*_t507 + _t108*_t547 - _t108*_t552 - _t108*_t555 + _t108*_t569 + _t129*_t180 + _t166*_t94 + _t178*_t220 + _t179*_t542 + _t184*_t546 + _t186*_t441 + _t187*_t508 + _t190*_t509 + _t192*_t564 - _t193*_t472 + _t199*_t536 + _t209*_t551 + _t218*_t567 + _t218*_t571 + _t228*_t535 + _t230*_t421 + _t239*_t438 + _t239*_t463 - _t244*_t463 - _t245*_t475 + _t258*_t544 + _t414*_t95 + _t416*_t537 - 3.7043856055395556*_t420 + 1.4711212663833213*_t446 - _t453*_t95 + _t461*_t558 + _t466*_t568 + _t478*_t568 + _t510*_t511 - _t538*_t539 + _t543*_t77 + _t549*_t89 - _t553*_t89 - _t554*_t74 - _t554*_t89 + _t556*_t557 + _t559*_t561 + _t562*_t563 + _t565*_t566 + _t570*_t89 + _t583;
  const double d3F_dna_dnb2 = -_t103*_t554 + _t108*_t549 - _t108*_t553 - _t108*_t554 + _t108*_t570 + _t108*_t584 + _t179*_t600 + _t186*_t257 - _t193*_t617 + _t197*_t510 + _t199*_t592 + _t209*_t445 + _t218*_t466 + _t218*_t478 + _t220*_t256 + _t228*_t590 + _t237*_t246 + _t239*_t260 + _t239*_t605 + _t240*_t508 + _t243*_t610 - _t244*_t260 - _t245*_t618 + _t252*_t94 + _t258*_t604 + _t258*_t615 + _t259*_t509 + _t26*_t593 - _t419*_t538 + _t450*_t611 + _t507*_t74 + _t547*_t89 - _t552*_t89 - _t555*_t74 - _t555*_t89 + _t560*_t601 + _t560*_t613 + _t566*_t616 + _t567*_t568 + _t568*_t571 + _t569*_t89 + _t583 + _t591*_t95 - 3.7043856055395556*_t594 + _t595*_t77 + _t602*_t603 + 1.4711212663833213*_t606 - _t608*_t95;
  const double d3F_dnb3 = _t107*_t355 + _t108*_t440 - _t108*_t449 + _t108*_t470 - _t108*_t477 + _t108*_t636 + _t179*_t630 + _t182*_t626 + _t192*_t633 + _t228*_t625 + _t229*_t439 - _t229*_t454 + _t240*_t352 + _t252*_t348 + _t256*_t349 + _t257*_t443 + _t257*_t619 + _t259*_t353 + _t260*_t437 - _t260*_t479 + _t415*_t591 - _t415*_t608 + _t437*_t605 + _t467*_t567 - _t474*_t617 - _t476*_t618 + _t506 + _t562*_t631 - 5.556578408309333*_t594 + _t601*_t602 + 2.2066818995749822*_t606 + _t632*_t77 + _t634*_t635;
  const double d3F_dna2_dgaa = _t720;
  const double d3F_dna2_dgab = _t166*_t307 - _t168*_t733 + _t180*_t739 + _t228*_t731 - _t261*_t737 + _t306*_t310 + _t306*_t574 + _t306*_t736 + _t307*_t438 + _t307*_t463 + 0.2e1*_t671 + 0.2e1*_t673 + 1.3891446020773333*_t677 + 1.3891446020773333*_t732 - _t738*_t89 - 0.16e2 / 0.3e1*_t740 + (0.16e2 / 0.3e1)*_t741 + _t742*_t743 + _t750;
  const double d3F_dna2_dgbb = _t720;
  const double d3F_dna_dnb_dgaa = _t767;
  const double d3F_dna_dnb_dgab = _t228*_t768 + _t238*_t307 - _t244*_t737 - _t244*_t771 + _t298*_t306 + _t298*_t317 + _t306*_t769 + _t306*_t770 + _t307*_t575 + _t307*_t576 + _t307*_t579 + _t307*_t758 + _t317*_t757 + _t317*_t769 + _t683 + _t750 + 0.2e1*_t763 + 0.2e1*_t766 + _t773;
  const double d3F_dna_dnb_dgbb = _t767;
  const double d3F_dnb2_dgaa = _t779;
  const double d3F_dnb2_dgab = -_t108*_t738 - _t168*_t756 + _t228*_t780 + _t252*_t307 + _t257*_t781 + _t260*_t307 - _t261*_t771 + _t299*_t782 + _t307*_t605 + _t310*_t317 + _t317*_t574 + _t317*_t776 + _t750 + 1.3891446020773333*_t754 + 1.3891446020773333*_t759 - 0.16e2 / 0.3e1*_t762 + (0.16e2 / 0.3e1)*_t764 + 0.2e1*_t777 + 0.2e1*_t778;
  const double d3F_dnb2_dgbb = _t779;
  const double d3F_dna_dgaa2 = _t867;
  const double d3F_dna_dgaa_dgab = _t880;
  const double d3F_dna_dgaa_dgbb = _t867;
  const double d3F_dna_dgab2 = _t228*_t887 + _t679*_t891 + _t737*_t781 - _t74*_t888 + _t74*_t889 + 0.2e1*_t828 - 0.2e1*_t830 + 0.2e1*_t832 - _t888*_t89 + _t889*_t89 + _t894;
  const double d3F_dna_dgab_dgbb = _t880;
  const double d3F_dna_dgbb2 = _t867;
  const double d3F_dnb_dgaa2 = _t906;
  const double d3F_dnb_dgaa_dgab = _t908;
  const double d3F_dnb_dgaa_dgbb = _t906;
  const double d3F_dnb_dgab2 = -_t103*_t888 + _t103*_t889 - _t108*_t888 + _t108*_t889 + _t228*_t909 + _t761*_t891 + _t771*_t781 + _t894 + 0.2e1*_t903 - 0.2e1*_t904 + 0.2e1*_t905;
  const double d3F_dnb_dgab_dgbb = _t908;
  const double d3F_dnb_dgbb2 = _t906;
  const double d3F_dgaa3 = _t944;
  const double d3F_dgaa2_dgab = _t951;
  const double d3F_dgaa2_dgbb = _t944;
  const double d3F_dgaa_dgab2 = _t953;
  const double d3F_dgaa_dgab_dgbb = _t951;
  const double d3F_dgaa_dgbb2 = _t944;
  const double d3F_dgab3 = _t126*_t955 + 0.6e1*_t913 - 0.12e2*_t918 + 0.2e1*_t928 + 0.6e1*_t932 + _t939 - _t941 + 0.6e1*_t945 - 0.6e1*_t946 + 0.6e1*_t947 - 0.6e1*_t948 + 0.6e1*_t952;
  const double d3F_dgab2_dgbb = _t953;
  const double d3F_dgab_dgbb2 = _t951;
  const double d3F_dgbb3 = _t944;
  const double d4F_dna4 = _t1025*_t168 - _t1026*_t1072 + _t1026*_t442 + 5.556578408309333*_t1027*_t19 + 11.113156816618666*_t1029 + 14.817542422158223*_t1032 - 11.113156816618666*_t1033 - 1.5579355649288893*_t1035 + _t1036*_t1063*_t189 + _t1036*_t1064 + 0.2e1*_t1036*_t421 + (0.8e1 / 0.3e1)*_t1036*_t961 - _t1037*_t1038 + _t1038*_t1095 + _t1046*_t1074*_t73 + _t1046*_t180*_t436 + _t1046*_t281*_t412 + _t1046*_t450*_t460 + _t1047*_t438 + _t1047*_t463 + _t1048*_t1075 + _t1048*_t422 + _t1048*_t423 + _t1049*_t441 + _t1050*_t1051 + _t1050*_t1076 + _t1050*_t458 + 4.4133637991499644*_t1053 + _t1054*_t1055 + 14.817542422158223*_t1057 + 6.2317422597155572*_t1058 - _t1059*_t438 - _t1059*_t463 - _t1060*_t441 - 1.5579355649288893*_t1062 + _t1063*_t258*_t460 + 0.2e1*_t1065*_t451 - 0.256e3 / 0.81e2*_t1068 - _t1069*_t1071 - _t1069*_t1087 - _t1073*_t168 - _t1075*_t1088 - _t1076*_t1101 + _t1077*_t462 + _t1078*_t1079 + (0.32e2 / 0.81e2)*_t1081 + 4.4133637991499644*_t1082 + 8.8267275982999287*_t1083 + 6.2317422597155572*_t1085 - 0.256e3 / 0.81e2*_t1086 - _t1088*_t422 - _t1088*_t423 - _t1089*_t1090 - _t1092*_t441 - _t1093*_t438 - _t1093*_t463 + _t1094*_t438 + _t1094*_t463 + _t1096*_t441 + _t1097*_t463 - 11.76897013106657*_t1099 - _t1100*_t462 - _t1101*_t458 - 11.76897013106657*_t1102 + _t1116 + _t179*((0.3e1 / 0.2e1)*my_piecewise3(_t22, 0, -_t1041/(na * na * na * POW_1_3(na)) - 0.64e2 / 0.81e2*_t1042 - 0.40e2 / 0.27e2*_t1043 - 0.640e3 / 0.81e2*_t1044 - _t1045) + (0.3e1 / 0.2e1)*my_piecewise3(_t29, 0, _t1040)) + _t182*_t436*_t461 + _t194*_t963 + _t228*(_t1000 + _t1024 + _t226*(-0.96e2*_t969 + _t978) + _t359*_t993 - 0.96e2*_t366 + _t372*_t971 - 0.384e3*_t390 + _t526*_t972 - _t588*_t973 - _t968 - _t969*_t970 - _t974 - 0.32e2*_t975*na + _t979*_t981 - _t983 - _t984 + _t987 + _t989 + _t991 + _t992 + _t995 + _t997 + _t999) + _t352*_t413 + _t352*_t458 + _t354*_t436 + _t421*_t956 + _t423*_t957 + _t452*_t958 + _t460*_t962 + _t461*_t963 + _t557*((0.1e1 / 0.2e1)*_t173 + (0.1e1 / 0.2e1)*_t177) + _t561*(_t427 + _t435) + _t956*_t961 - 2.4695904036930365*_t960 + 11.113156816618666*_t964 - 2.4695904036930365*_t965 - 0.32e2 / 0.81e2*_t966;
  const double d4F_dna3_dnb = _t102*_t456*_t563 + _t1025*_t95 + 8.3348676124640004*_t1029 - _t103*_t1119 - _t103*_t1176 - _t103*_t1198 + 11.113156816618666*_t1032 - 5.556578408309333*_t1033 - 1.168451673696667*_t1035 + _t1047*_t441 + _t1051*_t239 + 2.2066818995749817*_t1053 + _t1054*_t1056 + 4.6738066947866681*_t1058 - _t1059*_t441 - 1.168451673696667*_t1062 + _t1063*_t1121*_t77 + _t1063*_t559*_t560 + _t1064*_t558 + _t1065*_t1172 - 0.64e2 / 0.27e2*_t1068 + _t107*_t1118 - _t1071*_t1177 - _t1073*_t95 + _t1075*_t437 - _t1075*_t479 + _t1076*_t239 - _t1076*_t244 + _t1078*_t467 - _t108*_t1119 - _t108*_t1161 + _t108*_t1168 + _t108*_t1169 - _t108*_t1170 - _t108*_t1176 + _t108*_t1192 + _t108*_t1197 - _t108*_t1198 + _t1080*_t1189 + 2.2066818995749817*_t1082 + 4.4133637991499635*_t1083 + 4.6738066947866681*_t1085 - 0.64e2 / 0.27e2*_t1086 - _t1087*_t1177 - _t1089*_t245 - _t1093*_t441 + _t1094*_t441 - 8.8267275982999287*_t1099 - 8.8267275982999287*_t1102 + _t1117*_t535 + _t1118*_t86 + _t1120*_t457 + _t1121*_t353 + _t1122*_t559 + _t1123*_t450 + _t1123*_t562 + _t1124*_t178 + _t1154*_t437 - _t1154*_t479 + _t1155*_t190 + _t1156*_t539 + _t1157*_t753 - _t1158*_t550 + _t1159*_t421 + _t1159*_t961 - 0.8e1 / 0.27e2*_t1160 + _t1163*_t1179 + _t1163*_t237 + _t1164*_t437 - _t1164*_t479 + _t1165*_t437 - _t1166*_t1194 + _t1166*_t443 + 8.3348676124640004*_t1167 + _t1171*_t451 + _t1173*_t1174 + _t1173*_t564 + _t1174*_t1186 - _t1174*_t1199 + _t1175*_t451 - _t1178*_t467 + _t1180*_t1181 + _t1181*_t1183 + _t1182*_t461 + _t1184*_t437 - _t1184*_t479 + _t1185*_t437 - _t1185*_t479 + _t1186*_t564 + _t1187*_t437 - _t1187*_t479 - _t1188*_t1194 + _t1188*_t443 + _t1190*_t502 + _t1191*_t489 - _t1193*_t467 - _t1194*_t544 - _t1195*_t476 + _t1196*_t89 - _t1199*_t564 + _t1204 + _t178*_t355 + _t178*_t546 + _t178*_t559*_t635 + _t179*((0.3e1 / 0.2e1)*my_piecewise3(_t22, 0, -0.16e2 / 0.81e2*_t1042 - 0.20e2 / 0.27e2*_t1043 - 0.160e3 / 0.27e2*_t1044 - _t1045) + (0.3e1 / 0.2e1)*my_piecewise3(_t29, 0, _t1040 - 0.160e3 / 0.81e2*_t1162)) + _t183*_t542 + _t186*_t462 + _t220*_t436 + _t228*(_t100*_t144*_t361 - _t1125 - 0.144e3*_t1126*_t34 - 0.96e2*_t1127 - _t1128*_t34 - 0.24e2*_t1130 - _t1131*_t375 - _t1132 - 0.24e2*_t1134 - _t1138 - _t1139 + _t1141 + _t1142 + _t1144 + _t1145 + _t1147 + _t1148 + _t1150 + _t1151 + _t1153 + _t144*_t155*_t62 - _t223*_t975 + _t226*(-_t1135 - _t1136 - 0.72e2*_t969) - _t356 + _t357*_t521 + _t358 + _t361*_t981 - _t367 + _t371*_t64 - 0.288e3*_t390 - _t391*_t52*_t524 + 0.144e3*_t527 - 0.48e2*_t533) + _t239*_t413 + _t239*_t458 - _t244*_t413 - _t244*_t458 - _t261*_t462 + _t298*_t412 + _t348*_t423 + _t348*_t543 + _t349*_t542 + _t351*_t545 + _t351*_t565 + _t352*_t452 + _t353*_t564 + _t412*_t770 + _t422*_t437 - _t422*_t479 + _t423*_t437 - _t423*_t479 + _t437*_t543 + _t438*_t440 - _t438*_t449 - _t438*_t477 + _t438*_t636 + _t440*_t463 + _t443*_t544 - _t449*_t463 + _t458*_t94 + _t460*_t509 + _t460*_t562*_t77 + _t460*_t610 + 2.2066818995749817*_t463*_t469 - _t463*_t477 + _t463*_t636 - _t479*_t543 - _t481*_t536 + _t489*_t551 + _t493*_t550 + _t535*_t735 - _t537*_t75*_t78 + _t544*_t619 + _t557*((0.1e1 / 0.2e1)*_t233 + (0.1e1 / 0.2e1)*_t235) + _t561*(_t540 + _t541) - 1.8521928027697776*_t960 + 5.556578408309333*_t964 - 1.8521928027697776*_t965;
  const double d4F_dna2_dnb2 = _t1027*_t197 + 5.5565784083093339*_t1029 + 7.4087712110791104*_t1032 - 0.77896778246444454*_t1035 + _t1046*_t1175*_t243 + _t1050*_t1166 + _t1050*_t1188 + _t1050*_t1234 + _t1050*_t1257 + _t1050*_t544 + _t1050*_t604 + _t1050*_t615 + 7.4087712110791104*_t1057 + 3.1158711298577781*_t1058 - 0.77896778246444454*_t1062 + _t1065*_t611 - 0.128e3 / 0.81e2*_t1068 + _t107*_t1205 - _t1071*_t1079 + _t1078*_t218 - _t1079*_t1087 - _t1079*_t1178 - _t1079*_t1193 + _t108*_t1268 + (0.16e2 / 0.81e2)*_t1081 + 3.1158711298577781*_t1085 - 0.128e3 / 0.81e2*_t1086 - _t1091*_t1221 - 5.8844850655332852*_t1099 - _t1101*_t1166 - _t1101*_t1188 - _t1101*_t1234 - _t1101*_t1257 - _t1101*_t544 - _t1101*_t604 - _t1101*_t615 - 5.8844850655332852*_t1102 + _t1116 + _t1121*_t1180 + _t1121*_t1183 + _t1124*_t236 - _t1154*_t261 - 0.16e2 / 0.81e2*_t1160 + _t1164*_t186 - _t1164*_t261 + _t1165*_t186 + 5.5565784083093339*_t1167 + _t1171*_t1248 + _t1173*_t1251 + _t1174*_t1256 - _t1174*_t1274 + _t1179*_t1182 + _t1179*_t1212*_t19 + _t1183*_t564 + _t1184*_t186 - _t1184*_t261 + _t1185*_t186 - _t1185*_t261 + _t1187*_t186 - _t1187*_t261 + _t1191*_t1236 - _t1195*_t193 - 7.4087712110791113*_t1201 + 2.9422425327666426*_t1202 + _t1203*_t1260 + _t1205*_t86 + _t1206*_t578 + _t1206*_t580 + _t1206*_t581 - 1.2347952018465187*_t1207 + _t1208*_t562 + _t1208*_t609 + _t1209*_t559 + _t1209*_t612 + _t1210*_t564 + _t1211*_t178 + _t1211*_t256 + _t1212*_t582 - 1.2347952018465187*_t1213 - 0.16e2 / 0.81e2*_t1214 + _t1221*_t548 + 5.556578408309333*_t1222 + 7.4087712110791104*_t1223 - 0.77896778246444454*_t1224 - 0.16e2 / 0.81e2*_t1225 + _t1226*_t421 + _t1229*_t601 + _t1229*_t613 + (0.2e1 / 0.3e1)*_t1230*_t542 + _t1231*_t545 + _t1231*_t565 + _t1232*_t186 + _t1233*_t186 - _t1233*_t261 + _t1235*_t238 + _t1235*_t575 + _t1235*_t576 + _t1235*_t579 + _t1236*_t1261 + _t1236*_t445 + _t1236*_t551 + 3.1158711298577781*_t1237 + 5.556578408309333*_t1238 + 7.4087712110791104*_t1239 - 0.77896778246444454*_t1240 - _t1241*_t238 - _t1241*_t575 - _t1241*_t576 - _t1241*_t579 - 0.128e3 / 0.81e2*_t1242 - _t1243*_t261 + _t1244*_t557 + _t1245*_t563 + _t1246*_t1247 + _t1247*_t1252 + _t1249*_t190*_t258 + _t1250*_t191*_t559 + _t1253*_t186 - _t1253*_t261 + _t1254*_t186 + _t1255*_t186 - _t1255*_t261 + _t1256*_t564 + _t1258*_t218 + (0.16e2 / 0.81e2)*_t1259 + 3.1158711298577781*_t1262 + _t1263*_t238 + _t1263*_t575 + _t1263*_t576 + _t1263*_t579 - 0.128e3 / 0.81e2*_t1264 - _t1265*_t238 - _t1265*_t575 - _t1265*_t576 - _t1265*_t579 - _t1266*_t193 + _t1267*_t260 + _t1267*_t438 + _t1267*_t463 + _t1267*_t605 + _t1268*_t89 + _t1269*_t257 + _t1269*_t441 + _t1270*_t238 + _t1270*_t575 + _t1270*_t576 + _t1270*_t579 - 5.8844850655332852*_t1271 - _t1273*_t193 - _t1274*_t564 - 5.8844850655332852*_t1275 + _t128*_t543 + _t128*_t595 + _t129*_t601 + _t166*_t507 + _t166*_t547 - _t166*_t552 - _t166*_t555 + _t166*_t569 + _t179*((0.3e1 / 0.2e1)*my_piecewise3(_t22, 0, -0.20e2 / 0.81e2*_t1043 - 0.320e3 / 0.81e2*_t1044 - _t1045) + (0.3e1 / 0.2e1)*my_piecewise3(_t29, 0, -0.320e3 / 0.81e2*_t1162 - 0.20e2 / 0.81e2*_t1227 - _t1228)) + _t180*_t350*_t511 + (0.2e1 / 0.3e1)*_t183*_t600 + _t186*_t543 + _t186*_t595 + _t228*(-0.480e3*_t1001 - _t1002*_t1146 + _t1023 - 0.192e3*_t1127 - 0.16e2*_t1130 + _t1133*_t133 - 0.16e2*_t1134 - 0.32e2*_t1215 + _t1216*_t528 - 0.16e2*_t1218 + _t1219*_t155 - _t1220*_t380 - _t1220*_t383 + _t133*_t587 - 0.32e2*_t135 + _t155*_t981 - 0.32e2*_t222 + _t225*_t33*_t391*nb + _t225*_t971 + _t226*(-0.48e2*_t1126 - _t1128 - _t1136 - _t155) - _t377*_t525 - _t377*_t588 + _t386*_t973 - 0.192e3*_t390 + _t391*_t526 + 0.96e2*_t516 + 0.48e2*_t527 - 0.32e2*_t533 - 0.16e2*_t585 + 0.96e2*_t589) + _t246*_t421 + _t246*_t565 + _t252*_t507 + _t252*_t547 - _t252*_t552 - _t252*_t555 + _t252*_t569 + _t257*_t549 - _t257*_t553 - _t257*_t554 + _t257*_t570 + _t257*_t584 + _t260*_t507 + _t260*_t547 - _t260*_t552 - _t260*_t555 + _t260*_t569 - _t261*_t543 - _t261*_t595 + _t310*_t535 + _t310*_t590 + _t352*_t544 + _t352*_t604 + _t438*_t547 - _t438*_t552 - _t438*_t555 + _t438*_t569 + _t441*_t549 - _t441*_t553 - _t441*_t554 + _t441*_t570 + _t461*_t600*_t77 + _t463*_t547 - _t463*_t552 - _t463*_t555 + _t463*_t569 + _t535*_t574 + _t535*_t776 + _t542*_t572 + _t547*_t605 - _t552*_t605 - _t555*_t605 + _t561*(_t596 + _t599) + _t564*_t610 + _t565*_t742 + _t569*_t605 + _t572*_t600 + _t573*_t609 + _t574*_t590 + _t590*_t736 + _t614*_t962 + _t616*_t742 - 1.2347952018465187*_t960 - 1.2347952018465187*_t965 - 0.16e2 / 0.81e2*_t966;
  const double d4F_dna_dnb3 = _t103*_t1196 + _t1047*_t257 - _t1059*_t257 + _t107*_t1276 - _t1071*_t467 + _t108*_t1196 - _t1087*_t467 - _t1093*_t257 + _t1094*_t257 + _t1097*_t257 + _t1117*_t590 - _t1119*_t74 + _t1120*_t1278 + _t1122*_t612 + _t1155*_t259 + _t1156*_t419 + _t1157*_t418 - _t1158*_t75 + _t1159*_t601 + _t1159*_t613 - _t1161*_t89 + _t1168*_t89 + _t1169*_t89 - _t1170*_t89 + _t1171*_t611 + _t1172*_t1245 + _t1172*_t1249 + _t1175*_t631 - _t1176*_t74 - _t1176*_t89 - _t1177*_t1178 - _t1177*_t1193 + _t1191*_t1292 + _t1192*_t89 - _t1194*_t1234 - _t1194*_t1257 - _t1194*_t604 - _t1194*_t615 + _t1197*_t74 + _t1197*_t89 - _t1198*_t74 - _t1198*_t89 + _t1204 - 1.8521928027697783*_t1207 + _t1210*_t634 - 1.8521928027697783*_t1213 + 8.3348676124640022*_t1222 + 11.113156816618666*_t1223 - 1.1684516736966668*_t1224 - 0.8e1 / 0.27e2*_t1225 + _t1230*_t600 + _t1232*_t437 + _t1233*_t437 - _t1233*_t479 + _t1234*_t443 + 4.6738066947866672*_t1237 + 8.3348676124640022*_t1238 + 11.113156816618666*_t1239 - 1.1684516736966668*_t1240 - 0.64e2 / 0.27e2*_t1242 - _t1243*_t479 + _t1244*_t1278*_t77 + _t1246*_t1251 + _t1246*_t614 + _t1252*_t1296 + _t1252*_t1297 + _t1253*_t437 - _t1253*_t479 + _t1254*_t437 + _t1255*_t437 - _t1255*_t479 + _t1256*_t634 + _t1257*_t443 + _t1258*_t467 + _t1261*_t489 + 4.6738066947866672*_t1262 - 0.64e2 / 0.27e2*_t1264 - _t1266*_t476 - 8.8267275982999287*_t1271 - _t1273*_t476 - 8.8267275982999287*_t1275 + _t1276*_t86 + _t1277*_t545 + _t1279*_t450 + _t1279*_t562 + _t1286*_t590 - 5.5565784083093339*_t1287 + _t1290*_t437 - _t1290*_t479 + _t1291*_t239 + _t1292*_t551 + 2.2066818995749822*_t1293 - _t1294*_t260 - _t1294*_t605 + _t1295*_t600 - _t1298*_t244 + _t1299*_t561 + _t1300*_t437 + _t1301*_t239 - _t1301*_t244 - _t1302*_t245 - _t1303*_t261 - _t1304*_t476 + _t179*((0.3e1 / 0.2e1)*my_piecewise3(_t22, 0, -0.160e3 / 0.81e2*_t1044 + _t1288) + (0.3e1 / 0.2e1)*my_piecewise3(_t29, 0, -0.160e3 / 0.27e2*_t1162 - 0.20e2 / 0.27e2*_t1227 - _t1228 - 0.16e2 / 0.81e2*_t1289)) + _t180*_t630*_t77 + _t220*_t630 + _t228*(-_t101*_t1131*na - _t1010*_t588 + _t1125 - 0.288e3*_t1127 + _t1132 + _t1138 + _t1139 - _t1141 - _t1142 - _t1144 - _t1145 - _t1147 - _t1148 - _t1150 - _t1151 + _t1152*_t250 + _t1153 - 0.48e2*_t1215 + _t1217*_t357 - 0.24e2*_t1218 - 0.24e2*_t1280 + _t1281*_t34 + 0.144e3*_t1282 - 0.8e1*_t1284 - 0.48e2*_t144*_t512 + _t221*_t623 + _t226*(-0.72e2*_t1126 - _t1136 - _t1285) - 0.96e2*_t390 - _t620 + _t621 - _t622) + _t239*_t632 - _t244*_t632 + _t252*_t440 - _t252*_t477 + _t256*_t258*_t565 + _t256*_t355 + _t256*_t546 + _t260*_t440 + _t260*_t470 - _t260*_t477 + _t260*_t636 + _t298*_t625 + _t348*_t595 + _t348*_t626 + _t349*_t600 + _t351*_t616 + _t352*_t607 + _t437*_t595 + _t437*_t626 + _t440*_t605 + _t443*_t604 + _t443*_t615 + _t445*_t489 + _t450*_t633*_t77 + _t470*_t605 - _t477*_t605 - _t479*_t595 - _t479*_t626 - _t480*_t510 - _t481*_t592 + _t493*_t75 + _t509*_t633 + _t590*_t775 - _t593*_t78 + _t604*_t619 + _t605*_t636 + _t615*_t619 + _t617*_t958 + _t625*_t757 + _t625*_t769 + _t632*_t94;
  const double d4F_dnb4 = _t1046*_t1249*_t259 + _t1046*_t237*_t630 + _t1046*_t313*_t625 + _t1046*_t562*_t633 + _t1047*_t252 + _t1047*_t260 + _t1047*_t605 + _t1048*_t1290 + _t1048*_t1300 + _t1048*_t626 + _t1049*_t257 + _t1050*_t1291 + _t1050*_t1298 + _t1050*_t1301 + _t1050*_t632 - _t1059*_t260 - _t1059*_t605 - _t1060*_t257 - _t1069*_t1178 - _t1069*_t1193 + _t1077*_t1303 + _t1079*_t1258 + (0.32e2 / 0.81e2)*_t108*_t1095 - _t1088*_t1290 - _t1088*_t626 - _t1090*_t1302 - _t1092*_t257 - _t1093*_t252 - _t1093*_t260 - _t1093*_t605 + _t1094*_t260 + _t1094*_t605 + _t1096*_t257 + _t1097*_t260 + _t1097*_t605 - _t1100*_t1303 - _t1101*_t1298 - _t1101*_t1301 - _t1101*_t632 + _t1116 + _t1180*_t633 + _t1200*_t625 - 2.4695904036930365*_t1207 - 2.4695904036930365*_t1213 - 0.32e2 / 0.81e2*_t1214 + 11.113156816618666*_t1222 + 14.817542422158223*_t1223 - 1.5579355649288893*_t1224 - 0.32e2 / 0.81e2*_t1225 + 6.2317422597155572*_t1237 + 11.113156816618666*_t1238 + 14.817542422158223*_t1239 - 1.5579355649288893*_t1240 - 0.256e3 / 0.81e2*_t1242 + _t1244*_t44*_t611 + 0.2e1*_t1245*_t631 + _t1246*_t634 + (0.32e2 / 0.81e2)*_t1259 + 6.2317422597155572*_t1262 - 0.256e3 / 0.81e2*_t1264 - 11.76897013106657*_t1271 + _t1272*_t1306 - 11.76897013106657*_t1275 - 11.113156816618666*_t1287 + 4.4133637991499644*_t1293 + _t1295*_t630 + _t1299*_t191*_t230 - 0.16e2 / 0.3e1*_t1304*_t473 + _t1305*_t601 + _t1305*_t616 + _t1306*_t634 + 0.2e1*_t1307*_t601 + _t1307*_t613 + (0.8e1 / 0.3e1)*_t1307*_t616 + _t179*((0.3e1 / 0.2e1)*my_piecewise3(_t22, 0, _t1288) + (0.3e1 / 0.2e1)*my_piecewise3(_t29, 0, -_t1041/(nb * nb * nb * POW_1_3(nb)) - 0.640e3 / 0.81e2*_t1162 - 0.40e2 / 0.27e2*_t1227 - _t1228 - 0.64e2 / 0.81e2*_t1289)) + _t228*(-_t1000 + _t1024 - _t1126*_t970 - 0.384e3*_t1127 + _t1219*_t979 - 0.96e2*_t1280 + 0.288e3*_t1282 + _t1283*_t971 - 0.32e2*_t1284 + _t226*(-_t1281 + _t978) + _t512*_t993 - _t525*_t973 + _t968 + _t974 + _t983 + _t984 - _t987 - _t989 - _t991 - _t992 - _t995 - _t997 - _t999) + 8.8267275982999287*_t257*_t469 + _t352*_t632 + _t354*_t630 + _t607*_t958 + 11.113156816618666*_t617*_t93 + _t618*_t958 + _t626*_t957 + _t633*_t962;
  const double d4F_dna3_dgaa = _t1449;
  const double d4F_dna3_dgab = _t1051*_t307 + _t1076*_t307 + _t1117*_t731 - _t1194*_t1468 + _t1286*_t731 + _t1308*_t306 + _t1309*_t306 - 5.556578408309333*_t1311 + 2.0837169031159997*_t1366 - 2.7782892041546665*_t1367 - _t1369*_t415 + 2.0837169031159997*_t1372 + 4.1674338062319993*_t1373 - 2.7782892041546665*_t1375 + _t1376*_t306 + _t1377 + _t1378 - _t1379*_t731 - _t1380*_t1469 - _t1381*_t415 + _t1382*_t1470 + 2.0837169031159997*_t1383 + _t1384 - _t1385*_t415 + _t1386*_t1470 + 2.2066818995749822*_t1388 + 2.2066818995749822*_t1393 - 11.113156816618666*_t1395 + 0.2e1*_t1396 - _t1398*_t1473 + _t1398*_t1479 - _t1399*_t1472 + _t1399*_t1475 + _t1406*_t619 + 0.2e1*_t1408 + 0.2e1*_t1409 + 0.4e1*_t1410 + _t1412*_t189*_t351 + 4.4133637991499644*_t1415 - 5.556578408309333*_t1467 + _t1468*_t443 + (0.8e1 / 0.3e1)*_t1476 + (0.32e2 / 0.3e1)*_t1477 + 5.556578408309333*_t1478 + _t1481 + _t178*_t306*_t734 + _t228*(_t1285*_t638 - _t1450 + _t1451 + _t1452 - _t1453 + _t1454 + _t1455 + _t1456 + _t1466) + _t307*_t413 + _t307*_t458 + _t440*_t737 - _t449*_t737 + _t462*_t781 + (0.28e2 / 0.9e1)*_t466 + _t470*_t737 - _t477*_t737 + (0.28e2 / 0.9e1)*_t478 + _t636*_t737 - _t680*_t692*_t821 + _t731*_t735;
  const double d4F_dna3_dgbb = _t1449;
  const double d4F_dna2_dnb_dgaa = _t1534;
  const double d4F_dna2_dnb_dgab = _t1154*_t307 + _t1164*_t307 + _t1165*_t307 + _t1174*_t1545 + _t1184*_t307 + _t1185*_t307 + _t1187*_t307 + _t1208*_t1412 + _t1212*_t1407 + _t1267*_t771 + _t1269*_t737 + _t128*_t1406 - 3.7043856055395556*_t1311 + 0.69457230103866663*_t1366 + 0.69457230103866663*_t1372 + 1.3891446020773333*_t1373 + _t1382*_t1544 + _t1386*_t1544 + 1.4711212663833213*_t1388 - _t1390*_t1523 - 0.16e2 / 0.9e1*_t1392 + 1.4711212663833213*_t1393 - 7.4087712110791113*_t1395 - _t1398*_t1523 + (0.8e1 / 0.3e1)*_t1400 + (0.8e1 / 0.3e1)*_t1411 + 2.9422425327666426*_t1415 - 3.7043856055395556*_t1467 + _t1468*_t186 - _t1468*_t261 + (0.16e2 / 0.9e1)*_t1476 + (0.64e2 / 0.9e1)*_t1477 + _t1482*_t317 + _t1492*_t317 - _t1494*_t731 + _t1495*_t317 + _t1496*_t306 + 0.2e1*_t1505 + 0.2e1*_t1511 + 0.2e1*_t1512 + 0.2e1*_t1513 + 0.2e1*_t1514 + _t1520*_t463 + _t1535*_t306 - _t1541*_t418 + _t1542*_t306 - _t1543*_t89 + _t1545*_t564 + _t1546 + _t1553 - _t166*_t308 + _t228*(_t1465 - _t1536 - _t1537 + _t1540 + _t638*_t977) + _t298*_t731 + _t306*_t682 + _t307*_t543 - _t308*_t438 - _t308*_t463 - _t441*_t738 + (0.56e2 / 0.27e2)*_t466 + (0.56e2 / 0.27e2)*_t478 + _t544*_t781 + _t545*_t739 + _t547*_t771 + _t549*_t737 - _t552*_t771 - _t553*_t737 - _t554*_t737 - _t555*_t771 + _t565*_t739 + _t569*_t771 + _t570*_t737 + _t731*_t769 + _t731*_t770 + _t736*_t768;
  const double d4F_dna2_dnb_dgbb = _t1534;
  const double d4F_dna_dnb2_dgaa = _t1570;
  const double d4F_dna_dnb2_dgab = _t107*_t279*_t603 - _t108*_t1543 + _t1206*_t1509 + _t1226*_t306*_t87 + _t1232*_t307 + _t1233*_t307 + _t1253*_t307 + _t1254*_t307 + _t1255*_t307 + _t1267*_t737 + _t1269*_t771 + _t128*_t1566 + _t1482*_t306 - 3.7043856055395556*_t1483 - 3.7043856055395556*_t1491 - _t1494*_t780 + _t1496*_t317 + _t1497*_t1544 + _t1499*_t1544 + 1.4711212663833213*_t1500 - 0.16e2 / 0.9e1*_t1502 + 1.4711212663833213*_t1503 - 7.4087712110791113*_t1504 + (0.16e2 / 0.9e1)*_t1507 + (0.64e2 / 0.9e1)*_t1508 + _t1520*_t260 + _t1520*_t605 - _t1523*_t1562 - _t1523*_t1564 + _t1533 + _t1535*_t317 - _t1541*_t753 + _t1542*_t317 + _t1547*_t317 + _t1548*_t257 + _t1552*_t246 + _t1553 + 0.69457230103866663*_t1554 + _t1559*_t306 + 0.2e1*_t1563 + (0.8e1 / 0.3e1)*_t1565 + 0.2e1*_t1567 + 0.2e1*_t1568 + (0.8e1 / 0.3e1)*_t1569 + _t1571*_t590 - _t1572*_t261 + _t1573*_t614 + 2.9422425327666426*_t1574 + _t228*(0.120e3*_hc1[0]*_hc1[1]*_hc3[1]*_t109*_t150*_t39*_t7*_t8 + 0.180e3*_hc1[0]*_hc1[2]*_hc3[1]*_t109*_t36*_t387*_t7*_t71*_t8 + 0.2e1*_hc1[0]*_hc1[2]*_hc3[1]*_t109*_t36*_t396*_t52*_t7*_t8 + 0.2e1*_hc1[0]*_hc1[3]*_hc3[1]*_t109*_t160*_t36*_t52*_t7*_t71*_t8 + 0.2e1*_hc1[0]*_hc1[3]*_hc3[1]*_t109*_t36*_t400*_t52*_t7*_t71*_t8 + 0.2e1*_hc1[0]*_hc1[4]*_hc3[1]*_t109*_t36*_t398*_t52*_t7*_t8 + 0.6e1*_hc1[1]*_hc1[2]*_hc3[1]*_t109*_t160*_t36*_t52*_t7*_t71*_t8 + 0.6e1*_hc1[1]*_hc1[2]*_hc3[1]*_t109*_t36*_t400*_t52*_t7*_t71*_t8 + 0.8e1*_hc1[1]*_hc1[3]*_hc3[1]*_t109*_t36*_t398*_t52*_t7*_t8 + 0.6e1*_hc3[1]*_t1007*_t109*_t36*_t398*_t52*_t7*_t8 + 0.180e3*_hc3[1]*_t109*_t152*_t36*_t387*_t7*_t71*_t8 + 0.2e1*_hc3[1]*_t109*_t152*_t36*_t396*_t52*_t7*_t8 - _t1457 - _t1458 - _t1459 - _t1460 - _t1461 - _t1462 - _t1463 - _t1536 - _t1537 - _t1540) - _t252*_t308 - _t257*_t738 - _t260*_t308 + _t298*_t780 + _t307*_t595 - _t308*_t605 + _t317*_t772 + _t547*_t737 + _t549*_t771 - _t552*_t737 - _t553*_t771 - _t554*_t771 - _t555*_t737 + (0.56e2 / 0.27e2)*_t567 + _t569*_t737 + _t570*_t771 + (0.56e2 / 0.27e2)*_t571 + _t604*_t781 + _t615*_t781 + _t616*_t739 + _t757*_t780 + _t768*_t776 + _t769*_t780;
  const double d4F_dna_dnb2_dgbb = _t1570;
  const double d4F_dnb3_dgaa = _t1589;
  const double d4F_dnb3_dgab = _t1117*_t780 - _t1194*_t1572 + _t1277*_t1552 + _t1286*_t780 + _t1291*_t307 + _t1298*_t307 + _t1301*_t307 + _t1303*_t781 + _t1309*_t317 - _t1379*_t780 - _t1469*_t1582 + _t1470*_t1497 + _t1470*_t1499 - _t1473*_t1562 - _t1473*_t1564 + _t1479*_t1562 + _t1479*_t1564 + _t1481 - 5.556578408309333*_t1483 - 2.7782892041546665*_t1490 - 5.556578408309333*_t1491 - 2.7782892041546665*_t1493 + 2.2066818995749822*_t1500 - 0.8e1 / 0.3e1*_t1502 + 2.2066818995749822*_t1503 - 11.113156816618666*_t1504 + (0.8e1 / 0.3e1)*_t1507 + (0.32e2 / 0.3e1)*_t1508 + _t1509*_t958 + 2.0837169031159997*_t1554 - _t1555*_t415 + 2.0837169031159997*_t1558 + 2.0837169031159997*_t1560 + _t1566*_t619 + _t1573*_t634 + 4.4133637991499644*_t1574 + _t1575*_t317 + _t1576*_t317 + _t1577*_t317 + 4.1674338062319993*_t1578 + _t1579*_t317 + _t1580 + _t1581 - _t1583*_t415 + _t1584 - _t1585*_t415 + 0.2e1*_t1586 + 0.2e1*_t1587 + 0.2e1*_t1588 + _t228*(_t1450 - _t1451 - _t1452 + _t1453 - _t1454 - _t1455 - _t1456 + _t1466 + _t1538) + _t307*_t632 + _t440*_t771 - _t449*_t771 + _t470*_t771 - _t477*_t771 + (0.28e2 / 0.9e1)*_t567 + (0.28e2 / 0.9e1)*_t571 + _t636*_t771 + _t775*_t780;
  const double d4F_dnb3_dgbb = _t1589;
  const double d4F_dna2_dgaa2 = _t1716;
  const double d4F_dna2_dgaa_dgab = _t1745;
  const double d4F_dna2_dgaa_dgbb = _t1716;
  const double d4F_dna2_dgab2 = _t112*_t1399*_t345 + _t1398*_t891 - _t1405*_t1664 + _t1405*_t1669 + _t1405*_t1770 + _t1405*_t1773 + _t1468*_t1765 - _t1470*_t1760 + _t1637*_t18*_t214 + 0.2e1*_t1643 - 0.2e1*_t1645 + 0.2e1*_t1647 + 0.2e1*_t1648 - 0.2e1*_t1650 + 0.2e1*_t1651 + _t1655*_t1759 + _t1655*_t1762 - _t1656*_t1759 - _t1656*_t1762 - _t1659*_t168 - _t166*_t888 - _t1660*_t168 + 5.556578408309333*_t1673 + 2.7782892041546665*_t1734 + _t1761*_t731 - _t1763*_t261 - _t1764*_t814 + _t1764*_t818 + _t1766*_t742 - _t1767*_t679 - _t1768*_t1769 - _t1768*_t1772 + _t1771*_t855 - _t1771*_t860 + _t1774 + _t228*(-_t1746 - _t1747 - _t1748 + _t1749 - _t1750 + _t1751 + _t1752 + _t1758) + _t310*_t887 - _t438*_t888 + _t438*_t889 - _t463*_t888 + _t463*_t889 + _t574*_t887 + _t736*_t887;
  const double d4F_dna2_dgab_dgbb = _t1745;
  const double d4F_dna2_dgbb2 = _t1716;
  const double d4F_dna_dnb_dgaa2 = _t1805;
  const double d4F_dna_dnb_dgaa_dgab = _t1816;
  const double d4F_dna_dnb_dgaa_dgbb = _t1805;
  const double d4F_dna_dnb_dgab2 = -_t1494*_t909 + _t1524*_t891 + _t1525*_t891 + _t1549*_t781 + 1.3891446020773333*_t1734 + _t1739 + _t1761*_t768 - _t1763*_t244 + _t1774 + 0.2e1*_t1785 - 0.2e1*_t1791 + 0.2e1*_t1798 + 0.2e1*_t1799 - 0.2e1*_t1801 + 0.2e1*_t1802 + 1.3891446020773333*_t1806 + _t1820 + _t228*(-_t1753 + _t1754 - _t1755 + _t1757) - _t238*_t888 + _t238*_t889 + _t298*_t887 + _t298*_t909 + _t317*_t739*_t87 - _t575*_t888 + _t575*_t889 - _t576*_t888 + _t576*_t889 - _t579*_t888 + _t579*_t889 - _t737*_t738 - _t738*_t771 + _t757*_t909 - _t758*_t888 + _t758*_t889 + _t769*_t887 + _t769*_t909 + _t770*_t887;
  const double d4F_dna_dnb_dgab_dgbb = _t1816;
  const double d4F_dna_dnb_dgbb2 = _t1805;
  const double d4F_dnb2_dgaa2 = _t1832;
  const double d4F_dnb2_dgaa_dgab = _t1833;
  const double d4F_dnb2_dgaa_dgbb = _t1832;
  const double d4F_dnb2_dgab2 = _t1370*_t257*_t347 - _t1470*_t1807 - _t1521*_t909 + _t1562*_t891 + _t1564*_t891 + _t1572*_t1765 + _t1655*_t1834 + _t1655*_t1835 - _t1656*_t1834 - _t1656*_t1835 - _t1664*_t1836 + _t1669*_t1836 - _t168*_t1810 - _t168*_t1811 + _t1761*_t780 - _t1767*_t761 - _t1769*_t1792 + _t1770*_t1836 - _t1772*_t1792 + _t1774 + _t1781*_t352 + 5.556578408309333*_t1796 + 2.7782892041546665*_t1806 + (0.16e2 / 0.3e1)*_t1814 + 0.2e1*_t1824 - 0.2e1*_t1825 + 0.2e1*_t1827 + 0.2e1*_t1828 - 0.2e1*_t1829 + 0.2e1*_t1830 + _t228*(_t1746 + _t1747 + _t1748 - _t1749 + _t1750 - _t1751 - _t1752 + _t1758) - _t252*_t888 + _t252*_t889 - 0.2e1 / 0.3e1*_t257*_t814 - _t260*_t888 + _t260*_t889 + _t310*_t909 + _t574*_t909 - _t605*_t888 + _t605*_t889 + _t776*_t909 + _t782*_t855 - _t782*_t860;
  const double d4F_dnb2_dgab_dgbb = _t1833;
  const double d4F_dnb2_dgbb2 = _t1832;
  const double d4F_dna_dgaa3 = _t1949;
  const double d4F_dna_dgaa2_dgab = _t1975;
  const double d4F_dna_dgaa2_dgbb = _t1949;
  const double d4F_dna_dgaa_dgab2 = _t1989;
  const double d4F_dna_dgaa_dgab_dgbb = _t1975;
  const double d4F_dna_dgaa_dgbb2 = _t1949;
  const double d4F_dna_dgab3 = _t18*_t1884 + _t18*_t1887 + _t1879 - _t1881 + _t1883 - _t1886 - 0.12e2*_t1890 + 0.2e1*_t1896 + 0.6e1*_t1898 + 0.6e1*_t1902 - _t1963 + _t1964 - 0.6e1*_t1965 + 0.6e1*_t1966 - 0.6e1*_t1967 + 0.6e1*_t1968 + _t1983 + 0.6e1*_t1984 + _t2001 + _t228*(-_t1990 + _t1991 + _t1992 - _t1993 + _t1994 + _t1995);
  const double d4F_dna_dgab2_dgbb = _t1989;
  const double d4F_dna_dgab_dgbb2 = _t1975;
  const double d4F_dna_dgbb3 = _t1949;
  const double d4F_dnb_dgaa3 = _t2021;
  const double d4F_dnb_dgaa2_dgab = _t2029;
  const double d4F_dnb_dgaa2_dgbb = _t2021;
  const double d4F_dnb_dgaa_dgab2 = _t2032;
  const double d4F_dnb_dgaa_dgab_dgbb = _t2029;
  const double d4F_dnb_dgaa_dgbb2 = _t2021;
  const double d4F_dnb_dgab3 = _t18*_t2005 + _t18*_t2008 + _t2001 + _t2002 - _t2003 + _t2004 - _t2007 - 0.12e2*_t2010 + 0.2e1*_t2013 + 0.6e1*_t2014 + 0.6e1*_t2016 - _t2022 + _t2023 - 0.6e1*_t2024 + 0.6e1*_t2025 - 0.6e1*_t2026 + 0.6e1*_t2027 + _t2030 + 0.6e1*_t2031 + _t228*(_t1990 - _t1991 - _t1992 + _t1993 - _t1994 + _t1995);
  const double d4F_dnb_dgab2_dgbb = _t2032;
  const double d4F_dnb_dgab_dgbb2 = _t2029;
  const double d4F_dnb_dgbb3 = _t2021;
  const double d4F_dgaa4 = _t2067;
  const double d4F_dgaa3_dgab = _t2071;
  const double d4F_dgaa3_dgbb = _t2067;
  const double d4F_dgaa2_dgab2 = _t2073;
  const double d4F_dgaa2_dgab_dgbb = _t2071;
  const double d4F_dgaa2_dgbb2 = _t2067;
  const double d4F_dgaa_dgab3 = _t2075;
  const double d4F_dgaa_dgab2_dgbb = _t2073;
  const double d4F_dgaa_dgab_dgbb2 = _t2071;
  const double d4F_dgaa_dgbb3 = _t2067;
  const double d4F_dgab4 = _t1107*_t126*_t2065 + _t1999*_t2040 - 0.30e2*_t2034 + 0.6e1*_t2045 + 0.24e2*_t2047 + 0.8e1*_t2050 - _t2052*_t2076 + 0.24e2*_t2053 + 0.18e2*_t2054 + 0.30e2*_t2056 + 0.12e2*_t2058 + 0.30e2*_t2060 + 0.12e2*_t2061 - 0.5e1*_t2062 + 0.5e1*_t2063 - 0.2e1*_t2064 + 0.60e2*_t2068 - 0.12e2*_t2070 - _t2076*_t921 - _t2076*_t936 - _t2076*_t938;
  const double d4F_dgab3_dgbb = _t2075;
  const double d4F_dgab2_dgbb2 = _t2073;
  const double d4F_dgab_dgbb3 = _t2071;
  const double d4F_dgbb4 = _t2067;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += d4F_dna3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += d4F_dna2_dnb_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += d4F_dna_dnb2_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += d4F_dnb3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
}
#endif
