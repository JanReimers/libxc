/*
  Generated from python/gga_exc/gga_c_tca.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_tca
*/

#ifndef _GGA_C_TCA_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void phi(const xc_func_type *p, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void f_rc04(const xc_func_type *p, double rs, double zeta, double *out) {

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

GPU_DEVICE_FUNCTION static inline void Bs(const xc_func_type *p, double s, double *out) {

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

GPU_DEVICE_FUNCTION static inline void f_tcs(const xc_func_type *p, double rs, double z, double xt, double *out) {

  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = (0.1e1 / 0.6e1)*_t1/(M_CBRTPI * M_CBRTPI);
  double _hc0[5];
  Bs(p, _t2*xt, _hc0);
  double _hc1[15];
  f_rc04(p, rs, z, _hc1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _hc0[1]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.1e1 / 0.12e2)*M_CBRT3*_hc0[2]/(M_PI * M_CBRTPI);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = (0.1e1 / 0.24e2)*_hc0[3]/(M_PI * M_PI);
#endif

  const double f = _hc0[0]*_hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc1[0]*_t3;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc1[0]*_t4;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc1[0]*_t5;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = (0.1e1 / 0.144e3)*_hc0[4]*_hc1[0]*_t1/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[0]*_hc1[1];
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc1[1]*_t3;
  out[6] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc1[1]*_t4;
  out[7] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt3 = _hc1[1]*_t5;
  out[8] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[0]*_hc1[2];
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc1[2]*_t3;
  out[10] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt2 = _hc1[2]*_t4;
  out[11] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[0]*_hc1[3];
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxt = _hc1[3]*_t3;
  out[13] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[0]*_hc1[4];
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_hc1[5];
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc1[5]*_t3;
  out[16] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc1[5]*_t4;
  out[17] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = _hc1[5]*_t5;
  out[18] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[0]*_hc1[6];
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc1[6]*_t3;
  out[20] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt2 = _hc1[6]*_t4;
  out[21] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[0]*_hc1[7];
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxt = _hc1[7]*_t3;
  out[23] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[0]*_hc1[8];
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[0]*_hc1[9];
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc1[9]*_t3;
  out[26] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = _hc1[9]*_t4;
  out[27] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[0]*_hc1[10];
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxt = _hc1[10]*_t3;
  out[29] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[0]*_hc1[11];
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[0]*_hc1[12];
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = _hc1[12]*_t3;
  out[32] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[0]*_hc1[13];
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[0]*_hc1[14];
  out[34] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_C_TCA_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_tca.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_tca.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_tca.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_tca.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_tca.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_tca.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_tca.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_tca.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_c_tca.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_c_tca.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (na * POW_1_3(na)));
  const double _t2 = sqrt(gaa);
  const double _t3 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t4 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = POW_1_3(na);
  const double _t8 = M_CBRTPI;
  const double _t9 = POW_1_3(0.6e1);
  const double _t10 = (0.1e1 / (_t8));
  const double _t11 = _t10*_t9;
  const double _t12 = 1.5885184999999999*_t11/_t7 + 4.8882700000000003;
  const double _t13 = 0.89788900000000005 - 0.65586800000000001*atan(_t12);
  const double _t14 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t15 = ((xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1) * (xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1) * (xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1));
  double _hc0[5];
  Bs(p, (0.1e1 / 0.6e1)*_t1*_t6, _hc0);
  const double _t16 = _hc0[0]*_t15;
  const double _t17 = _t14*_t16;
  const double _t18 = _t13*_t17*_t8;
  const double _t19 = _t18*_t7;
  const double zk = (0.1e1 / 0.3e1)*_t19;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t20 = (_t12 * _t12);
  const double _t21 = _t20 + 0.1e1;
  const double _t22 = (0.1e1 / (_t21));
  const double _t24 = (0.1e1 / (na));
  const double _t25 = POW_1_3(0.12e2);
  const double _t26 = _t13*_t15;
  const double _t27 = _t25*_t26;
  const double _t28 = _t10*_t27;
  const double _t31 = (0.1e1 / (_t2));
  const double _t23 = _t16*_t22;
  const double _t29 = _hc0[1]*_t28;
  const double _t30 = _t2*_t29;
  const double _t32 = _hc0[1]*_t31;
  const double dF_dna = (0.4e1 / 0.9e1)*_t19 + 0.69457230103866663*_t23 - 0.2e1 / 0.9e1*_t24*_t30;
  const double dF_dgaa = (0.1e1 / 0.12e2)*_t28*_t32;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t33 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t34 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t35 = (0.1e1 / (M_PI));
  const double _t38 = (0.1e1 / (na * na));
  const double _t39 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t40 = _t15*_t22;
  const double _t41 = _t39*_t40;
  const double _t43 = (0.1e1 / (_t21 * _t21));
  const double _t44 = _t12*_t43;
  const double _t45 = 0.73556063319166065*_t44;
  const double _t48 = _t1*_t40;
  const double _t49 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t50 = (0.1e1 / (_t49));
  const double _t51 = (0.1e1 / (gaa));
  const double _t36 = _hc0[2]*_t26*_t34*_t35;
  const double _t37 = _t33*_t36;
  const double _t42 = _hc0[1]*_t6;
  const double _t46 = _t11*_t16;
  const double _t47 = _t32*_t5;
  const double d2F_dna2 = _t1*_t45*_t46 + (0.4e1 / 0.27e2)*_t18/(POW_1_3(na) * POW_1_3(na)) + 0.92609640138488891*_t23*_t24 - 0.2e1 / 0.27e2*_t30*_t38 + (0.4e1 / 0.27e2)*_t37*gaa - 0.30869880046162962*_t41*_t42;
  const double d2F_dna_dgaa = -0.1e1 / 0.18e2*_t36*_t39 + 0.05788102508655555*_t47*_t48;
  const double d2F_dgaa2 = (0.1e1 / 0.48e2)*_hc0[2]*_t1*_t13*_t15*_t34*_t35*_t51 - 0.1e1 / 0.24e2*_t29*_t50;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t52 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t55 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t56 = _t43*_t55;
  const double _t57 = M_CBRT3;
  const double _t58 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t59 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t60 = (0.1e1 / (na * na * na));
  const double _t61 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t62 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t65 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t66 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t67 = M_CBRT2;
  const double _t68 = _t35*_t67;
  const double _t69 = _t66*_t68;
  const double _t71 = _t15*_t44;
  const double _t77 = _t12*_t56*_t68;
  const double _t81 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t82 = (gaa * gaa);
  const double _t83 = (0.1e1 / (_t82));
  const double _t53 = _t36*_t52;
  const double _t54 = _t17*_t4;
  const double _t63 = _hc0[3]*_t14*_t26*_t62;
  const double _t64 = _t49*_t63;
  const double _t70 = _hc0[1]*_t2;
  const double _t72 = _t70*_t71;
  const double _t73 = _hc0[2]*_t57*_t58;
  const double _t74 = _t66*_t73;
  const double _t75 = _t2*_t63;
  const double _t76 = _t15*_t32;
  const double _t78 = _t31*_t63;
  const double _t79 = _hc0[1]*_t50;
  const double _t80 = _t5*_t79;
  const double _t84 = _t50*_t63;
  const double d3F_dna3 = 2.2204460492503131e-16*_hc0[0]*_t10*_t12*_t15*_t39*_t43*_t9 + 1.5579355649288891*_hc0[0]*_t14*_t15*_t20*_t4*_t55*_t65 + (0.4e1 / 0.81e2)*_hc0[1]*_t10*_t13*_t15*_t2*_t25*_t60 + 0.46304820069244446*_hc0[1]*_t15*_t2*_t22*_t3*_t33*_t4 + 0.30869880046162956*_hc0[2]*_t15*_t22*_t57*_t58*_t59*gaa - 0.8e1 / 0.81e2*_t18/(na * POW_1_3(na) * POW_1_3(na)) - 0.61739760092325935*_t23*_t38 - 0.4e1 / 0.9e1*_t53*gaa - 0.38948389123222227*_t54*_t56 - 0.8e1 / 0.243e3*_t61*_t64 - 1.4711212663833213*_t69*_t72;
  const double d3F_dna2_dgaa = (0.7e1 / 0.54e2)*_t37 - 0.077174700115407391*_t40*_t74 - 0.077174700115407405*_t41*_t47 + (0.1e1 / 0.81e2)*_t59*_t75 + 0.18389015829791516*_t76*_t77;
  const double d3F_dna_dgaa2 = 0.014470256271638886*_hc0[2]*_t15*_t22*_t51*_t55*_t57*_t58 - 0.028940512543277775*_t48*_t80 - 0.1e1 / 0.216e3*_t66*_t78;
  const double d3F_dgaa3 = -0.1e1 / 0.32e2*_t1*_t36*_t83 + (0.1e1 / 0.16e2)*_t29*_t81 + (0.1e1 / 0.576e3)*_t55*_t84;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t86 = pow(na, -0.7e1);
  const double _t87 = (0.1e1 / (M_PI * M_PI));
  const double _t90 = (0.1e1 / (M_PI * M_PI * M_CBRTPI));
  const double _t92 = (0.1e1 / (na * na * na * na));
  const double _t93 = _t25*_t58;
  const double _t94 = _t43*_t93;
  const double _t95 = pow(na, -0.5e1);
  const double _t96 = _t15*_t95;
  const double _t99 = pow(na, -0.6e1);
  const double _t103 = _t20*_t65;
  const double _t104 = _t3*_t67;
  const double _t85 = _t54*_t66;
  const double _t88 = _hc0[3]*_t40*_t87;
  const double _t89 = _t40*_t73;
  const double _t91 = _hc0[4]*_t27*_t90;
  const double _t97 = _t70*_t96;
  const double _t98 = _t16*_t35*_t92;
  const double _t100 = _hc0[2]*_t62;
  const double _t101 = _t100*_t71;
  const double _t102 = 0.32691583697407139*_t101*_t99*gaa;
  const double d4F_dna4 = _t102*_t104 + POW_1_3(0.18e2)*_t102 - 4.1544948398103694*_t103*_t85 - 4.1544948398103703*_t103*_t93*_t97 + 29.697713600369891*(_t12 * _t12 * _t12)*_t98/(_t21 * _t21 * _t21 * _t21) - 14.848856800184945*_t12*_t65*_t98 + (0.40e2 / 0.243e3)*_t18*_t55 + 1.0289960015387656*_t23*_t60 - 0.20e2 / 0.243e3*_t30*_t92 - 0.65383167394814357*_t33*_t44*_t46 + (0.460e3 / 0.243e3)*_t36*gaa/(na * na * na * na * na * POW_1_3(na)) - 1.371994668718354*_t40*_t42*_t52 + 1.0386237099525923*_t43*_t85 - 0.27439893374367069*_t49*_t86*_t88 + 6.8652325764554991*_t59*_t68*_t72 - 2.0579920030775307*_t61*_t89*gaa + (0.208e3 / 0.729e3)*_t64/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.16e2 / 0.729e3)*_t82*_t91/pow(na, 0.8e1) + 1.0386237099525926*_t94*_t97;
  const double d4F_dna3_dgaa = 0.38948389123222221*_hc0[1]*_t15*_t20*_t25*_t31*_t58*_t65*_t92 + 0.18007430026928395*_hc0[1]*_t15*_t22*_t3*_t31*_t33*_t4 + 0.42446085063474071*_hc0[2]*_t15*_t22*_t57*_t58*_t59 + 0.077174700115407391*_hc0[3]*_t15*_t2*_t22*_t87*_t99 - 0.12259343886527677*_t100*_t104*_t44*_t96 - _t45*_t69*_t76 - 0.35e2 / 0.81e2*_t53 - 0.7e1 / 0.81e2*_t61*_t75 - 0.097370972808055553*_t76*_t92*_t94 - 0.2e1 / 0.243e3*_t86*_t91*gaa;
  const double d4F_dna2_dgaa2 = 0.015324179858159596*_t101*_t104*_t51*_t92 - 0.091945079148957581*_t15*_t77*_t79 - 0.019293675028851848*_t31*_t88*_t95 - 0.019293675028851848*_t40*_t51*_t74 + 0.038587350057703702*_t41*_t80 + (0.11e2 / 0.648e3)*_t59*_t78 + (0.1e1 / 0.324e3)*_t91*_t99;
  const double d4F_dna_dgaa3 = 0.043410768814916664*_hc0[1]*_t48*_t5*_t81 + 0.0036175640679097214*_t50*_t88*_t92 - 0.1e1 / 0.864e3*_t51*_t91*_t95 - 0.021705384407458329*_t55*_t83*_t89 + (0.1e1 / 0.432e3)*_t66*_t84;
  const double d4F_dgaa4 = (0.5e1 / 0.64e2)*_hc0[2]*_t1*_t13*_t15*_t34*_t35/(gaa * gaa * gaa) + (0.1e1 / 0.2304e4)*_hc0[4]*_t13*_t15*_t25*_t83*_t90*_t92 - 0.5e1 / 0.32e2*_t29/pow(gaa, 0.7e1 / 0.2e1) - 0.1e1 / 0.192e3*_t55*_t63*_t81;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
#endif
#else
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
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t7 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t8 = _t6*_t7;
  const double _t9 = _t5*_t8;
  const double _t10 = POW_1_3(_t1);
  const double _t11 = (0.1e1 / (_t1));
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = _t11*(-_t12 + 0.2e1*na);
  const double _t14 = _t13 <= 0;
  const double _t15 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t16 = _t13 > 0;
  const double _t17 = na - nb;
  const double _t18 = _t11*_t17;
  const double _t19 = p->zeta_threshold - 0.1e1;
  const double _t20 = my_piecewise3(_t16, _t18, _t19);
  const double _t21 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t20));
  const double _t22 = _t11*(-_t12 + 0.2e1*nb);
  const double _t23 = _t22 <= 0;
  const double _t24 = _t22 > 0;
  const double _t25 = my_piecewise3(_t24, -_t18, _t19);
  const double _t26 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t25));
  const double _t27 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, _t15, _t21) + (0.1e1 / 0.2e1)*my_piecewise3(_t23, _t15, _t26) + 0.1e1;
  const double _t28 = (_t27 * _t27 * _t27);
  const double _t29 = M_CBRTPI;
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = POW_1_3(0.6e1)*_t30;
  const double _t32 = 4.8882700000000003 + 1.5885184999999999*_t31/_t10;
  const double _t33 = 0.89788900000000005 - 0.65586800000000001*atan(_t32);
  const double _t34 = _t28*_t33;
  const double _t35 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  double _hc0[5];
  Bs(p, (0.1e1 / 0.6e1)*_t3*_t9, _hc0);
  const double _t36 = _hc0[0]*_t35;
  const double _t37 = _t29*_t36;
  const double _t38 = _t34*_t37;
  const double _t39 = _t10*_t38;
  const double zk = (0.1e1 / 0.3e1)*_t39;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t40 = (0.1e1 / (_t1 * _t1));
  const double _t41 = _t17*_t40;
  const double _t42 = -_t11 + _t41;
  const double _t43 = my_piecewise3(_t16, -_t42, 0);
  const double _t44 = _t20 + 0.1e1;
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = _t21 + 0.1e1;
  const double _t47 = (0.2e1 / 0.3e1)*_t46;
  const double _t48 = _t45*_t47;
  const double _t49 = my_piecewise3(_t14, 0, _t43*_t48);
  const double _t50 = my_piecewise3(_t24, _t42, 0);
  const double _t51 = _t25 + 0.1e1;
  const double _t52 = (0.1e1 / (_t51));
  const double _t53 = _t26 + 0.1e1;
  const double _t54 = (0.2e1 / 0.3e1)*_t53;
  const double _t55 = _t52*_t54;
  const double _t56 = my_piecewise3(_t23, 0, _t50*_t55);
  const double _t57 = (0.3e1 / 0.2e1)*_t49 + (0.3e1 / 0.2e1)*_t56;
  const double _t58 = (_t27 * _t27);
  const double _t59 = _t33*_t58;
  const double _t62 = (0.1e1 / 0.3e1)*_t2;
  const double _t63 = (_t32 * _t32);
  const double _t64 = _t63 + 0.1e1;
  const double _t65 = (0.1e1 / (_t64));
  const double _t68 = POW_1_3(0.12e2);
  const double _t69 = _t34*_t68;
  const double _t70 = _t30*_t69;
  const double _t73 = (0.2e1 / 0.9e1)*_t11;
  const double _t75 = _t11 + _t41;
  const double _t76 = my_piecewise3(_t24, _t75, 0);
  const double _t77 = my_piecewise3(_t23, 0, _t55*_t76);
  const double _t78 = my_piecewise3(_t16, -_t75, 0);
  const double _t79 = my_piecewise3(_t14, 0, _t48*_t78);
  const double _t80 = (0.3e1 / 0.2e1)*_t77 + (0.3e1 / 0.2e1)*_t79;
  const double _t82 = (0.1e1 / (_t5));
  const double _t60 = _t37*_t59;
  const double _t61 = _t57*_t60;
  const double _t66 = _hc0[0]*_t65;
  const double _t67 = _t28*_t66;
  const double _t71 = _hc0[1]*_t70;
  const double _t72 = _t5*_t71;
  const double _t74 = (0.4e1 / 0.9e1)*_t39 + 0.69457230103866663*_t67 - _t72*_t73;
  const double _t81 = _t60*_t62;
  const double _t83 = _hc0[1]*_t82;
  const double _t84 = _t70*_t83;
  const double _t85 = (0.1e1 / 0.12e2)*_t84;
  const double dF_dna = _t61*_t62 + _t74;
  const double dF_dnb = _t74 + _t80*_t81;
  const double dF_dgaa = _t85;
  const double dF_dgab = (0.1e1 / 0.6e1)*_t84;
  const double dF_dgbb = _t85;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t88 = (_t43 * _t43);
  const double _t89 = (0.1e1 / (_t44 * _t44));
  const double _t90 = _t46*_t89;
  const double _t91 = (0.2e1 / 0.9e1)*_t90;
  const double _t92 = 0.2e1*_t40;
  const double _t93 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t94 = 0.2e1*_t93;
  const double _t95 = _t17*_t94;
  const double _t96 = -_t92 + _t95;
  const double _t97 = my_piecewise3(_t16, _t96, 0);
  const double _t98 = my_piecewise3(_t14, 0, _t48*_t97 - _t88*_t91);
  const double _t99 = my_piecewise3(_t24, -_t96, 0);
  const double _t100 = (_t50 * _t50);
  const double _t101 = (0.1e1 / (_t51 * _t51));
  const double _t102 = _t101*_t53;
  const double _t103 = (0.2e1 / 0.9e1)*_t102;
  const double _t104 = my_piecewise3(_t23, 0, -_t100*_t103 + _t55*_t99);
  const double _t105 = (0.3e1 / 0.2e1)*_t104 + (0.3e1 / 0.2e1)*_t98;
  const double _t108 = _t57*_t59;
  const double _t109 = _t30*_t68;
  const double _t110 = _t108*_t109;
  const double _t112 = (0.4e1 / 0.9e1)*_t11;
  const double _t113 = _t49 + _t56;
  const double _t114 = _t113*_t57;
  const double _t118 = 0.92609640138488891*_t11;
  const double _t119 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t120 = (0.4e1 / 0.27e2)*_t119;
  const double _t121 = (0.2e1 / 0.27e2)*_t40;
  const double _t122 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t123 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t124 = (0.1e1 / (M_PI));
  const double _t128 = (0.4e1 / 0.27e2)*_t4;
  const double _t129 = (0.1e1 / (_t64 * _t64));
  const double _t130 = _t129*_t28;
  const double _t131 = _t130*_t32;
  const double _t132 = 0.73556063319166065*_t131;
  const double _t135 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t136 = _t28*_t65;
  const double _t137 = _t135*_t136;
  const double _t142 = my_piecewise3(_t16, _t95, 0);
  const double _t143 = _t78*_t91;
  const double _t144 = my_piecewise3(_t14, 0, _t142*_t48 - _t143*_t43);
  const double _t145 = my_piecewise3(_t24, -_t95, 0);
  const double _t146 = _t103*_t76;
  const double _t147 = my_piecewise3(_t23, 0, _t145*_t55 - _t146*_t50);
  const double _t148 = (0.3e1 / 0.2e1)*_t144 + (0.3e1 / 0.2e1)*_t147;
  const double _t150 = (0.4e1 / 0.9e1)*_t80;
  const double _t151 = _t59*_t80;
  const double _t152 = _t109*_t151;
  const double _t154 = _t77 + _t79;
  const double _t156 = _t92 + _t95;
  const double _t157 = my_piecewise3(_t16, _t156, 0);
  const double _t158 = (_t78 * _t78);
  const double _t159 = my_piecewise3(_t14, 0, _t157*_t48 - _t158*_t91);
  const double _t160 = (_t76 * _t76);
  const double _t161 = my_piecewise3(_t24, -_t156, 0);
  const double _t162 = my_piecewise3(_t23, 0, -_t103*_t160 + _t161*_t55);
  const double _t163 = (0.3e1 / 0.2e1)*_t159 + (0.3e1 / 0.2e1)*_t162;
  const double _t165 = _t150*_t59;
  const double _t168 = _t154*_t80;
  const double _t171 = (0.1e1 / 0.12e2)*_t108;
  const double _t174 = _t136*_t3;
  const double _t182 = pow(_t4, 0.3e1 / 0.2e1);
  const double _t183 = (0.1e1 / (_t182));
  const double _t185 = (0.1e1 / (_t4));
  const double _t86 = _t58*_t66;
  const double _t87 = _t57*_t86;
  const double _t106 = _t10*_t61;
  const double _t107 = _hc0[1]*_t5;
  const double _t111 = _t107*_t110;
  const double _t115 = _t33*_t37;
  const double _t116 = _t115*_t27;
  const double _t117 = _t116*_t62;
  const double _t125 = _hc0[2]*_t123*_t124;
  const double _t126 = _t125*_t34;
  const double _t127 = _t122*_t126;
  const double _t133 = _hc0[0]*_t31;
  const double _t134 = _t133*_t3;
  const double _t138 = _hc0[1]*_t9;
  const double _t139 = 0.30869880046162962*_t138;
  const double _t140 = _t118*_t67 + _t120*_t38 - _t121*_t72 + _t127*_t128 + _t132*_t134 - _t137*_t139;
  const double _t141 = _t80*_t86;
  const double _t149 = _t10*_t60;
  const double _t153 = _t107*_t73;
  const double _t155 = _t117*_t57;
  const double _t164 = (0.8e1 / 0.9e1)*_t149;
  const double _t166 = _t107*_t109;
  const double _t167 = _t11*_t166;
  const double _t169 = _t68*_t83;
  const double _t170 = _t169*_t30;
  const double _t172 = _t126*_t135;
  const double _t173 = _t8*_t83;
  const double _t175 = _t173*_t174;
  const double _t176 = -0.1e1 / 0.18e2*_t172 + 0.05788102508655555*_t175;
  const double _t177 = _t170*_t171 + _t176;
  const double _t178 = (0.1e1 / 0.6e1)*_t170;
  const double _t179 = -0.1e1 / 0.9e1*_t172 + 0.1157620501731111*_t175;
  const double _t180 = (0.1e1 / 0.12e2)*_t170;
  const double _t181 = _t151*_t180 + _t176;
  const double _t184 = _t183*_t71;
  const double _t186 = (0.1e1 / 0.48e2)*_hc0[2]*_t123*_t124*_t185*_t28*_t3*_t33 - 0.1e1 / 0.24e2*_t184;
  const double _t187 = (0.1e1 / 0.24e2)*_hc0[2]*_t123*_t124*_t185*_t28*_t3*_t33 - 0.1e1 / 0.12e2*_t184;
  const double d2F_dna2 = _t105*_t81 + (0.8e1 / 0.9e1)*_t106 - _t111*_t112 + _t114*_t117 + _t140 + 1.3891446020773333*_t87;
  const double d2F_dna_dnb = (0.4e1 / 0.9e1)*_t106 - _t111*_t73 + _t140 + 0.69457230103866663*_t141 + _t148*_t81 + _t149*_t150 - _t152*_t153 + _t154*_t155 + 0.69457230103866663*_t87;
  const double d2F_dnb2 = _t117*_t168 + _t140 + 1.3891446020773333*_t141 + _t163*_t81 + _t164*_t80 - _t165*_t167;
  const double d2F_dna_dgaa = _t177;
  const double d2F_dna_dgab = _t108*_t178 + _t179;
  const double d2F_dna_dgbb = _t177;
  const double d2F_dnb_dgaa = _t181;
  const double d2F_dnb_dgab = _t151*_t178 + _t179;
  const double d2F_dnb_dgbb = _t181;
  const double d2F_dgaa2 = _t186;
  const double d2F_dgaa_dgab = _t187;
  const double d2F_dgaa_dgbb = _t186;
  const double d2F_dgab2 = (0.1e1 / 0.12e2)*_hc0[2]*_t123*_t124*_t185*_t28*_t3*_t33 - 0.1e1 / 0.6e1*_t184;
  const double d2F_dgab_dgbb = _t187;
  const double d2F_dgbb2 = _t186;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
#endif
#if _KMAX >= 3
  const double _t192 = (_t43 * _t43 * _t43);
  const double _t193 = (0.1e1 / (_t44 * _t44 * _t44));
  const double _t194 = (0.8e1 / 0.27e2)*_t193*_t46;
  const double _t195 = 0.6e1*_t93;
  const double _t196 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t197 = 0.6e1*_t17*_t196;
  const double _t198 = -_t195 + _t197;
  const double _t199 = my_piecewise3(_t16, -_t198, 0);
  const double _t200 = _t47*_t89;
  const double _t201 = _t200*_t97;
  const double _t202 = my_piecewise3(_t14, 0, _t192*_t194 + _t199*_t48 - _t201*_t43);
  const double _t203 = my_piecewise3(_t24, _t198, 0);
  const double _t204 = (_t50 * _t50 * _t50);
  const double _t205 = (0.1e1 / (_t51 * _t51 * _t51));
  const double _t206 = (0.8e1 / 0.27e2)*_t205*_t53;
  const double _t207 = _t101*_t54;
  const double _t208 = _t207*_t99;
  const double _t209 = my_piecewise3(_t23, 0, _t203*_t55 + _t204*_t206 - _t208*_t50);
  const double _t210 = (0.3e1 / 0.2e1)*_t202 + (0.3e1 / 0.2e1)*_t209;
  const double _t213 = _t105*_t59;
  const double _t217 = (0.1e1 / 0.2e1)*_t49 + (0.1e1 / 0.2e1)*_t56;
  const double _t218 = _t114*_t217;
  const double _t219 = _t104 + _t98;
  const double _t220 = _t219*_t57;
  const double _t223 = _t105*_t113;
  const double _t224 = (0.2e1 / 0.3e1)*_t223;
  const double _t227 = (0.4e1 / 0.9e1)*_t4;
  const double _t230 = _t129*_t58;
  const double _t231 = _t230*_t57;
  const double _t234 = _t58*_t65;
  const double _t235 = _t135*_t234;
  const double _t236 = _t235*_t57;
  const double _t238 = _t11*_t114;
  const double _t239 = _t27*_t33;
  const double _t242 = 0.61739760092325935*_t40;
  const double _t243 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t244 = (0.8e1 / 0.81e2)*_t243;
  const double _t245 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t246 = _t130*_t245;
  const double _t249 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t253 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t254 = (0.8e1 / 0.243e3)*_t253;
  const double _t255 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t257 = (0.4e1 / 0.81e2)*_t93;
  const double _t259 = 2.2204460492503131e-16*_t135;
  const double _t260 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t261 = M_CBRT3;
  const double _t262 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t266 = 0.30869880046162956*_t4;
  const double _t267 = (0.1e1 / (_t64 * _t64 * _t64));
  const double _t268 = _t267*_t63;
  const double _t269 = _t268*_t28;
  const double _t273 = 0.46304820069244446*_t122;
  const double _t275 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t276 = M_CBRT2;
  const double _t277 = _t124*_t276;
  const double _t278 = _t275*_t277;
  const double _t279 = 1.4711212663833213*_t278;
  const double _t282 = _t197 - _t94;
  const double _t283 = my_piecewise3(_t16, -_t282, 0);
  const double _t284 = (0.4e1 / 0.9e1)*_t90;
  const double _t285 = _t142*_t284;
  const double _t286 = my_piecewise3(_t14, 0, -_t143*_t97 + _t194*_t78*_t88 + _t283*_t48 - _t285*_t43);
  const double _t287 = my_piecewise3(_t24, _t282, 0);
  const double _t288 = (0.4e1 / 0.9e1)*_t102;
  const double _t289 = _t145*_t288;
  const double _t290 = my_piecewise3(_t23, 0, _t100*_t206*_t76 - _t146*_t99 + _t287*_t55 - _t289*_t50);
  const double _t291 = (0.3e1 / 0.2e1)*_t286 + (0.3e1 / 0.2e1)*_t290;
  const double _t295 = (0.1e1 / 0.2e1)*_t77 + (0.1e1 / 0.2e1)*_t79;
  const double _t297 = _t144 + _t147;
  const double _t298 = _t105*_t154;
  const double _t299 = _t113*_t148;
  const double _t301 = (0.8e1 / 0.27e2)*_t4;
  const double _t302 = _t230*_t80;
  const double _t304 = _t235*_t80;
  const double _t308 = 1.3891446020773333*_t154;
  const double _t309 = _t148*_t59;
  const double _t311 = _t154*_t57;
  const double _t313 = _t11*_t154;
  const double _t315 = (0.4e1 / 0.9e1)*_t57;
  const double _t319 = _t197 + _t94;
  const double _t320 = my_piecewise3(_t16, -_t319, 0);
  const double _t321 = _t157*_t91;
  const double _t322 = my_piecewise3(_t14, 0, _t158*_t194*_t43 - _t285*_t78 + _t320*_t48 - _t321*_t43);
  const double _t323 = my_piecewise3(_t24, _t319, 0);
  const double _t324 = _t103*_t161;
  const double _t325 = my_piecewise3(_t23, 0, _t160*_t206*_t50 - _t289*_t76 + _t323*_t55 - _t324*_t50);
  const double _t326 = (0.3e1 / 0.2e1)*_t322 + (0.3e1 / 0.2e1)*_t325;
  const double _t330 = _t163*_t59;
  const double _t331 = _t154*_t295;
  const double _t333 = _t159 + _t162;
  const double _t337 = _t11*_t168;
  const double _t339 = _t195 + _t197;
  const double _t340 = my_piecewise3(_t16, -_t339, 0);
  const double _t341 = (_t78 * _t78 * _t78);
  const double _t342 = _t157*_t200;
  const double _t343 = my_piecewise3(_t14, 0, _t194*_t341 + _t340*_t48 - _t342*_t78);
  const double _t344 = (_t76 * _t76 * _t76);
  const double _t345 = my_piecewise3(_t24, _t339, 0);
  const double _t346 = _t161*_t207;
  const double _t347 = my_piecewise3(_t23, 0, _t206*_t344 + _t345*_t55 - _t346*_t76);
  const double _t348 = (0.3e1 / 0.2e1)*_t343 + (0.3e1 / 0.2e1)*_t347;
  const double _t350 = _t333*_t80;
  const double _t352 = _t114*_t239;
  const double _t355 = _t234*_t57;
  const double _t359 = 0.077174700115407391*_t136;
  const double _t365 = _t246*_t277*_t32;
  const double _t370 = 0.15434940023081478*_t136;
  const double _t373 = _t239*_t311;
  const double _t374 = _t234*_t80;
  const double _t378 = _t168*_t239;
  const double _t395 = pow(_t4, -0.5e1 / 0.2e1);
  const double _t397 = (_t4 * _t4);
  const double _t398 = (0.1e1 / (_t397));
  const double _t188 = _t105*_t86;
  const double _t189 = _t27*_t66;
  const double _t190 = 2.0837169031159997*_t189;
  const double _t191 = _t11*_t87;
  const double _t211 = _t105*_t149;
  const double _t212 = _t119*_t61;
  const double _t214 = (0.2e1 / 0.3e1)*_t167;
  const double _t215 = _t111*_t40;
  const double _t216 = _t115*_t62;
  const double _t221 = _t115*_t2;
  const double _t222 = _t221*_t27;
  const double _t225 = _t10*_t116;
  const double _t226 = _t114*_t225;
  const double _t228 = _t122*_t125;
  const double _t229 = _t108*_t228;
  const double _t232 = _t134*_t32;
  const double _t233 = _t231*_t232;
  const double _t237 = 0.92609640138488891*_t138;
  const double _t240 = _t166*_t239;
  const double _t241 = _t238*_t240;
  const double _t247 = _t36*_t7;
  const double _t248 = 0.38948389123222227*_t247;
  const double _t250 = _hc0[3]*_t249*_t35;
  const double _t251 = _t250*_t34;
  const double _t252 = _t182*_t251;
  const double _t256 = _t126*_t255;
  const double _t258 = _t131*_t133;
  const double _t263 = _hc0[2]*_t261*_t262;
  const double _t264 = _t136*_t263;
  const double _t265 = _t260*_t264;
  const double _t270 = _t245*_t247;
  const double _t271 = 1.5579355649288891*_t270;
  const double _t272 = _t136*_t138;
  const double _t274 = _t107*_t131;
  const double _t280 = -_t227*_t256 - _t242*_t67 - _t244*_t38 - _t246*_t248 - _t252*_t254 + _t257*_t72 + _t258*_t259 + _t265*_t266 + _t269*_t271 + _t272*_t273 - _t274*_t279;
  const double _t281 = 0.69457230103866663*_t189;
  const double _t292 = _t60*_t80;
  const double _t293 = _t109*_t153;
  const double _t294 = _t107*_t152;
  const double _t296 = _t216*_t295;
  const double _t300 = _t151*_t228;
  const double _t303 = _t232*_t302;
  const double _t305 = 0.61739760092325924*_t138;
  const double _t306 = 1.3891446020773333*_t86;
  const double _t307 = _t189*_t57;
  const double _t310 = _t166*_t309;
  const double _t312 = (0.8e1 / 0.9e1)*_t225;
  const double _t314 = _t240*_t313;
  const double _t316 = -_t112*_t310 + _t148*_t164 + _t148*_t306 + _t280 + _t307*_t308 + _t311*_t312 - _t314*_t315;
  const double _t317 = _t163*_t86;
  const double _t318 = _t11*_t141;
  const double _t327 = _t149*_t163;
  const double _t328 = (0.8e1 / 0.27e2)*_t292;
  const double _t329 = _t294*_t40;
  const double _t332 = _t216*_t57;
  const double _t334 = _t154*_t222;
  const double _t335 = (0.2e1 / 0.3e1)*_t334;
  const double _t336 = _t168*_t225;
  const double _t338 = _t240*_t337;
  const double _t349 = _t119*_t60;
  const double _t351 = _t228*_t4;
  const double _t353 = _t125*_t135;
  const double _t354 = _t108*_t353;
  const double _t356 = _t173*_t3;
  const double _t357 = 0.1157620501731111*_t356;
  const double _t358 = -0.1e1 / 0.9e1*_t354 + _t355*_t357;
  const double _t360 = _t263*_t275;
  const double _t361 = _t359*_t360;
  const double _t362 = _t251*_t5;
  const double _t363 = _t260*_t362;
  const double _t364 = _t137*_t173;
  const double _t366 = _t365*_t83;
  const double _t367 = (0.7e1 / 0.54e2)*_t127 - _t361 + (0.1e1 / 0.81e2)*_t363 - 0.077174700115407405*_t364 + 0.18389015829791516*_t366;
  const double _t368 = _t180*_t213 + _t180*_t352 + _t358 + _t367;
  const double _t369 = _t355*_t356;
  const double _t371 = (0.7e1 / 0.27e2)*_t127 - _t360*_t370 + (0.2e1 / 0.81e2)*_t363 - 0.15434940023081481*_t364 + 0.36778031659583033*_t366;
  const double _t372 = _t151*_t353;
  const double _t375 = 0.05788102508655555*_t356;
  const double _t376 = _t180*_t309 + _t180*_t373 - 0.1e1 / 0.18e2*_t354 + _t367 + 0.05788102508655555*_t369 - 0.1e1 / 0.18e2*_t372 + _t374*_t375;
  const double _t377 = _t357*_t374 - 0.1e1 / 0.9e1*_t372;
  const double _t379 = _t180*_t330 + _t180*_t378 + _t367 + _t377;
  const double _t380 = 0.2315241003462222*_t356;
  const double _t381 = _hc0[1]*_t183;
  const double _t382 = _t109*_t381;
  const double _t383 = _t251*_t275*_t82;
  const double _t384 = _t381*_t8;
  const double _t385 = _t174*_t384;
  const double _t386 = -0.014470256271638886*_hc0[2]*_t185*_t245*_t261*_t262*_t28*_t65 + (0.1e1 / 0.216e3)*_t383 + 0.028940512543277775*_t385;
  const double _t387 = (0.1e1 / 0.48e2)*_hc0[2]*_t123*_t124*_t185*_t3*_t33*_t57*_t58 - 0.1e1 / 0.24e2*_t108*_t382 - _t386;
  const double _t388 = -0.028940512543277772*_hc0[2]*_t185*_t245*_t261*_t262*_t28*_t65 + (0.1e1 / 0.108e3)*_t383 + 0.05788102508655555*_t385;
  const double _t389 = (0.1e1 / 0.24e2)*_hc0[2]*_t123*_t124*_t185*_t3*_t33*_t57*_t58 - _t171*_t382 - _t388;
  const double _t390 = (0.1e1 / 0.6e1)*_t382;
  const double _t391 = -0.057881025086555543*_hc0[2]*_t185*_t245*_t261*_t262*_t28*_t65 + (0.1e1 / 0.54e2)*_t383 + 0.1157620501731111*_t385;
  const double _t392 = _t151*_t382;
  const double _t393 = (0.1e1 / 0.48e2)*_hc0[2]*_t123*_t124*_t185*_t3*_t33*_t58*_t80 - _t386 - 0.1e1 / 0.24e2*_t392;
  const double _t394 = (0.1e1 / 0.24e2)*_hc0[2]*_t123*_t124*_t185*_t3*_t33*_t58*_t80 - _t388 - 0.1e1 / 0.12e2*_t392;
  const double _t396 = _t395*_t71;
  const double _t399 = _t126*_t3*_t398;
  const double _t400 = _t183*_t251;
  const double _t401 = _t245*_t400;
  const double _t402 = (0.1e1 / 0.16e2)*_t396 - 0.1e1 / 0.32e2*_t399 + (0.1e1 / 0.576e3)*_t401;
  const double _t403 = (0.1e1 / 0.8e1)*_t396 - 0.1e1 / 0.16e2*_t399 + (0.1e1 / 0.288e3)*_t401;
  const double _t404 = (0.1e1 / 0.4e1)*_t396 - 0.1e1 / 0.8e1*_t399 + (0.1e1 / 0.144e3)*_t401;
  const double d3F_dna3 = _t114*_t190 + _t117*_t220 + 2.0837169031159997*_t188 + 2.7782892041546665*_t191 + _t210*_t81 + (0.4e1 / 0.3e1)*_t211 + (0.4e1 / 0.9e1)*_t212 - _t213*_t214 - 0.2e1 / 0.9e1*_t215 + _t216*_t218 + _t222*_t224 + (0.4e1 / 0.3e1)*_t226 + _t227*_t229 + 2.2066818995749822*_t233 - _t236*_t237 - 0.2e1 / 0.3e1*_t241 + _t280;
  const double d3F_dna2_dnb = _t114*_t281 + _t114*_t296 + _t117*_t298 + _t117*_t299 + _t118*_t141 + _t120*_t292 - _t121*_t294 + _t128*_t300 - _t139*_t304 + _t155*_t297 + 0.69457230103866663*_t188 + 1.8521928027697778*_t191 + (0.4e1 / 0.9e1)*_t211 + (0.8e1 / 0.27e2)*_t212 - _t213*_t293 - 0.4e1 / 0.27e2*_t215 + (0.4e1 / 0.9e1)*_t226 + _t229*_t301 + 1.4711212663833213*_t233 - _t236*_t305 - 0.2e1 / 0.9e1*_t241 + _t291*_t81 + 0.73556063319166065*_t303 + _t316;
  const double d3F_dna_dnb2 = -_t111*_t121 + _t118*_t87 + _t119*_t328 + _t120*_t61 + _t128*_t229 - _t139*_t236 + _t148*_t335 + _t155*_t333 + _t168*_t281 + 0.73556063319166065*_t233 - _t293*_t330 + _t300*_t301 + 1.4711212663833213*_t303 - _t304*_t305 + _t316 + 0.69457230103866663*_t317 + 1.8521928027697778*_t318 + _t326*_t81 + (0.4e1 / 0.9e1)*_t327 - 0.4e1 / 0.27e2*_t329 + _t331*_t332 + (0.4e1 / 0.9e1)*_t336 - 0.2e1 / 0.9e1*_t338;
  const double d3F_dnb3 = _t117*_t350 + _t150*_t349 + _t163*_t335 + _t165*_t351 + _t168*_t190 + _t168*_t296 - _t214*_t330 - _t237*_t304 + _t280 + 2.2066818995749822*_t303 + 2.0837169031159997*_t317 + 2.7782892041546665*_t318 + (0.4e1 / 0.3e1)*_t327 - 0.2e1 / 0.9e1*_t329 + (0.4e1 / 0.3e1)*_t336 - 0.2e1 / 0.3e1*_t338 + _t348*_t81;
  const double d3F_dna2_dgaa = _t368;
  const double d3F_dna2_dgab = _t178*_t213 + _t178*_t352 - 0.2e1 / 0.9e1*_t354 + 0.2315241003462222*_t369 + _t371;
  const double d3F_dna2_dgbb = _t368;
  const double d3F_dna_dnb_dgaa = _t376;
  const double d3F_dna_dnb_dgab = _t178*_t309 + _t178*_t373 + _t358 + _t371 + _t377;
  const double d3F_dna_dnb_dgbb = _t376;
  const double d3F_dnb2_dgaa = _t379;
  const double d3F_dnb2_dgab = _t178*_t330 + _t178*_t378 + _t371 - 0.2e1 / 0.9e1*_t372 + _t374*_t380;
  const double d3F_dnb2_dgbb = _t379;
  const double d3F_dna_dgaa2 = _t387;
  const double d3F_dna_dgaa_dgab = _t389;
  const double d3F_dna_dgaa_dgbb = _t387;
  const double d3F_dna_dgab2 = (0.1e1 / 0.12e2)*_hc0[2]*_t123*_t124*_t185*_t3*_t33*_t57*_t58 - _t108*_t390 - _t391;
  const double d3F_dna_dgab_dgbb = _t389;
  const double d3F_dna_dgbb2 = _t387;
  const double d3F_dnb_dgaa2 = _t393;
  const double d3F_dnb_dgaa_dgab = _t394;
  const double d3F_dnb_dgaa_dgbb = _t393;
  const double d3F_dnb_dgab2 = (0.1e1 / 0.12e2)*_hc0[2]*_t123*_t124*_t185*_t3*_t33*_t58*_t80 - _t151*_t390 - _t391;
  const double d3F_dnb_dgab_dgbb = _t394;
  const double d3F_dnb_dgbb2 = _t393;
  const double d3F_dgaa3 = _t402;
  const double d3F_dgaa2_dgab = _t403;
  const double d3F_dgaa2_dgbb = _t402;
  const double d3F_dgaa_dgab2 = _t404;
  const double d3F_dgaa_dgab_dgbb = _t403;
  const double d3F_dgaa_dgbb2 = _t402;
  const double d3F_dgab3 = (0.1e1 / 0.2e1)*_t396 - 0.1e1 / 0.4e1*_t399 + (0.1e1 / 0.72e2)*_t401;
  const double d3F_dgab2_dgbb = _t404;
  const double d3F_dgab_dgbb2 = _t403;
  const double d3F_dgbb3 = _t402;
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
#endif
#if _KMAX >= 4
  const double _t415 = (0.56e2 / 0.81e2)*_t46/(_t44 * _t44 * _t44 * _t44);
  const double _t416 = 0.24e2*_t196;
  const double _t417 = pow(_t1, -0.5e1);
  const double _t418 = 0.24e2*_t17*_t417;
  const double _t419 = -_t416 + _t418;
  const double _t420 = (0.8e1 / 0.9e1)*_t90;
  const double _t421 = (0.56e2 / 0.81e2)*_t53/(_t51 * _t51 * _t51 * _t51);
  const double _t422 = (0.8e1 / 0.9e1)*_t102;
  const double _t434 = _t255*_t4;
  const double _t436 = _t210*_t59;
  const double _t442 = (0.8e1 / 0.9e1)*_t114;
  const double _t454 = _t122*_t355;
  const double _t456 = _t268*_t58;
  const double _t459 = _t105*_t235;
  const double _t461 = _t223*_t239;
  const double _t465 = _t220*_t239;
  const double _t468 = _t114*_t27;
  const double _t474 = _t135*_t65;
  const double _t475 = _t468*_t474;
  const double _t477 = _t196*_t28;
  const double _t479 = pow(_t1, -0.7e1);
  const double _t482 = (0.1e1 / (M_PI * M_PI * M_CBRTPI));
  const double _t484 = _t130*_t262;
  const double _t486 = pow(_t1, -0.6e1);
  const double _t489 = _t276*_t6;
  const double _t495 = 0.12e2*_t196;
  const double _t496 = _t418 - _t495;
  const double _t500 = _t291*_t59;
  const double _t502 = (0.2e1 / 0.3e1)*_t297;
  const double _t505 = _t297*_t57;
  const double _t518 = 2.7782892041546665*_t148;
  const double _t523 = _t148*_t235;
  const double _t525 = _t27*_t311;
  const double _t527 = _t474*_t525;
  const double _t541 = _t326*_t59;
  const double _t543 = (0.1e1 / 0.2e1)*_t159 + (0.1e1 / 0.2e1)*_t162;
  const double _t548 = _t331*_t57;
  const double _t550 = _t333*_t57;
  const double _t553 = _t148*_t154;
  const double _t555 = 4.4408920985006262e-16*_t135;
  const double _t560 = _t163*_t235;
  const double _t567 = _t168*_t27;
  const double _t570 = _t474*_t567;
  const double _t574 = _t418 + _t495;
  const double _t579 = _t348*_t59;
  const double _t582 = _t343 + _t347;
  const double _t584 = _t154*_t163;
  const double _t588 = _t239*_t350;
  const double _t590 = _t416 + _t418;
  const double _t595 = _t218*_t33;
  const double _t596 = _t260*_t5;
  const double _t599 = _t105*_t234;
  const double _t604 = _t468*_t65;
  const double _t606 = _t486*_t5;
  const double _t621 = _t114*_t295;
  const double _t629 = _t148*_t234;
  const double _t630 = _t525*_t65;
  const double _t640 = _t163*_t234;
  const double _t641 = _t567*_t65;
  const double _t644 = _t168*_t295;
  const double _t648 = _t275*_t82;
  const double _t653 = _t417*_t82;
  const double _t677 = _t3*_t398;
  const double _t679 = _t183*_t245;
  const double _t700 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t405 = _t210*_t86;
  const double _t406 = _t114*_t66;
  const double _t407 = _t217*_t406;
  const double _t408 = 2.7782892041546665*_t307;
  const double _t409 = _t11*_t188;
  const double _t410 = _t105*_t189;
  const double _t411 = _t113*_t410;
  const double _t412 = _t40*_t87;
  const double _t413 = 5.556578408309333*_t189;
  const double _t414 = _t243*_t61;
  const double _t423 = _t105*_t349;
  const double _t424 = _t149*_t210;
  const double _t425 = _t230*_t270;
  const double _t426 = _t425*_t57;
  const double _t427 = _t217*_t221;
  const double _t428 = _t105*_t222;
  const double _t429 = _t113*_t222;
  const double _t430 = _t182*_t250;
  const double _t431 = _t253*_t430;
  const double _t432 = _t108*_t431;
  const double _t433 = _t108*_t125;
  const double _t435 = _t433*_t434;
  const double _t437 = (0.8e1 / 0.9e1)*_t167;
  const double _t438 = _t166*_t213;
  const double _t439 = _t40*_t438;
  const double _t440 = _t114*_t216;
  const double _t441 = _t116*_t119;
  const double _t443 = (0.8e1 / 0.9e1)*_t351;
  const double _t444 = _t10*_t115;
  const double _t445 = _t218*_t444;
  const double _t446 = _t220*_t225;
  const double _t447 = _t111*_t93;
  const double _t448 = (0.32e2 / 0.9e1)*_t225;
  const double _t449 = _t260*_t263;
  const double _t450 = _t4*_t449;
  const double _t451 = _t355*_t450;
  const double _t452 = _t230*_t232;
  const double _t453 = _t105*_t452;
  const double _t455 = _t138*_t454;
  const double _t457 = _t270*_t456;
  const double _t458 = _t457*_t57;
  const double _t460 = 1.8521928027697776*_t138;
  const double _t462 = _t166*_t33;
  const double _t463 = _t238*_t462;
  const double _t464 = _t217*_t463;
  const double _t466 = _t166*_t40;
  const double _t467 = _t352*_t466;
  const double _t469 = _t129*_t232;
  const double _t470 = _t468*_t469;
  const double _t471 = _t107*_t32;
  const double _t472 = _t278*_t471;
  const double _t473 = _t231*_t472;
  const double _t476 = _t247*_t275;
  const double _t478 = _hc0[0]*_t124*_t477;
  const double _t480 = _hc0[3]/(M_PI * M_PI);
  const double _t481 = _t136*_t480;
  const double _t483 = _hc0[4]*_t482*_t69;
  const double _t485 = _t107*_t417*_t68;
  const double _t487 = _hc0[2]*_t131*_t249;
  const double _t488 = 0.32691583697407139*_t4*_t486*_t487;
  const double _t490 = -0.65383167394814357*_t122*_t258 + 1.0386237099525923*_t130*_t476 - 0.27439893374367069*_t182*_t479*_t481 - 0.20e2 / 0.243e3*_t196*_t72 + (0.40e2 / 0.243e3)*_t245*_t38 - 2.0579920030775307*_t253*_t264*_t4 - 1.371994668718354*_t255*_t272 + 6.8652325764554991*_t260*_t274*_t277 - 4.1544948398103703*_t262*_t269*_t485 - 14.848856800184945*_t267*_t32*_t478 - 4.1544948398103694*_t269*_t476 + 29.697713600369891*(_t32 * _t32 * _t32)*_t478/(_t64 * _t64 * _t64 * _t64) + 1.0386237099525926*_t484*_t485 + _t488*_t489 + POW_1_3(0.18e2)*_t488 + 1.0289960015387656*_t67*_t93 + (0.16e2 / 0.729e3)*_t397*_t483/pow(_t1, 0.8e1) + (0.460e3 / 0.243e3)*_t126*_t4/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + (0.208e3 / 0.729e3)*_t252/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t491 = 2.0837169031159997*_t86;
  const double _t492 = _t295*_t406;
  const double _t493 = _t190*_t57;
  const double _t494 = 2.7782892041546665*_t189;
  const double _t497 = (0.4e1 / 0.3e1)*_t149;
  const double _t498 = _t245*_t248;
  const double _t499 = _t254*_t430;
  const double _t501 = _t221*_t295;
  const double _t503 = _t295*_t444;
  const double _t504 = (0.4e1 / 0.3e1)*_t225;
  const double _t506 = (0.4e1 / 0.9e1)*_t441;
  const double _t507 = _t227*_t228;
  const double _t508 = _t133*_t32;
  const double _t509 = _t302*_t508;
  const double _t510 = _t266*_t449;
  const double _t511 = _t271*_t456;
  const double _t512 = _t138*_t374;
  const double _t513 = 0.92609640138488869*_t138;
  const double _t514 = _t112*_t166;
  const double _t515 = _t295*_t463;
  const double _t516 = _t214*_t239;
  const double _t517 = _t279*_t471;
  const double _t519 = _t11*_t86;
  const double _t520 = _t148*_t349;
  const double _t521 = _t310*_t40;
  const double _t522 = _t148*_t452;
  const double _t524 = _t373*_t466;
  const double _t526 = _t469*_t525;
  const double _t528 = -_t237*_t523 - _t237*_t527 + _t309*_t507 + _t311*_t506 + _t313*_t408 + _t373*_t507 + _t490 + _t518*_t519 + (0.4e1 / 0.9e1)*_t520 - 0.2e1 / 0.9e1*_t521 + 2.2066818995749822*_t522 - 0.2e1 / 0.9e1*_t524 + 2.2066818995749822*_t526;
  const double _t529 = _t295*_t66;
  const double _t530 = _t529*_t57;
  const double _t531 = 1.3891446020773333*_t307;
  const double _t532 = _t154*_t189;
  const double _t533 = _t141*_t40;
  const double _t534 = _t118*_t189;
  const double _t535 = _t243*_t292;
  const double _t536 = _t120*_t60;
  const double _t537 = _t425*_t80;
  const double _t538 = _t151*_t431;
  const double _t539 = _t125*_t151;
  const double _t540 = _t434*_t539;
  const double _t542 = _t166*_t330;
  const double _t544 = _t501*_t57;
  const double _t545 = (0.2e1 / 0.3e1)*_t501;
  const double _t546 = _t116*_t120;
  const double _t547 = _t128*_t228;
  const double _t549 = _t444*_t548;
  const double _t551 = _t294*_t93;
  const double _t552 = (0.16e2 / 0.9e1)*_t225;
  const double _t554 = (0.16e2 / 0.27e2)*_t351;
  const double _t556 = _t231*_t508;
  const double _t557 = _t374*_t450;
  const double _t558 = _t457*_t80;
  const double _t559 = _t163*_t452;
  const double _t561 = 1.2347952018465185*_t138;
  const double _t562 = _t148*_t314;
  const double _t563 = _t295*_t462;
  const double _t564 = _t313*_t563;
  const double _t565 = _t239*_t514;
  const double _t566 = _t121*_t166;
  const double _t568 = _t469*_t567;
  const double _t569 = _t302*_t472;
  const double _t571 = _t348*_t86;
  const double _t572 = _t168*_t529;
  const double _t573 = _t11*_t317;
  const double _t575 = _t163*_t349;
  const double _t576 = _t149*_t348;
  const double _t577 = _t221*_t331;
  const double _t578 = _t222*_t333;
  const double _t580 = _t40*_t542;
  const double _t581 = _t216*_t543;
  const double _t583 = _t168*_t503;
  const double _t585 = _t122*_t512;
  const double _t586 = _t163*_t314;
  const double _t587 = _t337*_t563;
  const double _t589 = _t378*_t466;
  const double _t591 = _t213*_t353;
  const double _t592 = _t234*_t360;
  const double _t593 = _t57*_t592;
  const double _t594 = _t352*_t353;
  const double _t597 = _t108*_t250;
  const double _t598 = (0.1e1 / 0.27e2)*_t597;
  const double _t600 = 0.17364307525966663*_t356;
  const double _t601 = _t173*_t236;
  const double _t602 = _t245*_t277*_t32*_t83;
  const double _t603 = _t231*_t602;
  const double _t605 = _t359*_t480;
  const double _t607 = _t253*_t362;
  const double _t608 = _t4*_t479*_t483;
  const double _t609 = _t122*_t136*_t173;
  const double _t610 = _t169*_t196*_t484;
  const double _t611 = _t169*_t262*_t268*_t477;
  const double _t612 = _t417*_t487*_t489;
  const double _t613 = -_t132*_t278*_t83 - 0.35e2 / 0.81e2*_t256 + 0.42446085063474071*_t265 + _t605*_t606 - 0.7e1 / 0.81e2*_t607 - 0.2e1 / 0.243e3*_t608 + 0.18007430026928395*_t609 - 0.097370972808055553*_t610 + 0.38948389123222221*_t611 - 0.12259343886527677*_t612;
  const double _t614 = _t178*_t461 + _t180*_t436 + _t180*_t465 + _t180*_t595 + (0.7e1 / 0.18e2)*_t229 - 0.1e1 / 0.6e1*_t591 - 0.23152410034622223*_t593 - 0.1e1 / 0.6e1*_t594 + _t596*_t598 + _t599*_t600 + _t600*_t604 - 0.23152410034622226*_t601 + 0.55167047489374554*_t603 + _t613;
  const double _t615 = (0.1e1 / 0.3e1)*_t170;
  const double _t616 = _t596*_t597;
  const double _t617 = 0.34728615051933326*_t356;
  const double _t618 = -_t131*_t279*_t83 - 0.70e2 / 0.81e2*_t256 + 0.84892170126948141*_t265 + _t370*_t480*_t606 - 0.14e2 / 0.81e2*_t607 - 0.4e1 / 0.243e3*_t608 + 0.3601486005385679*_t609 - 0.19474194561611111*_t610 + 0.77896778246444442*_t611 - 0.24518687773055353*_t612;
  const double _t619 = _t592*_t80;
  const double _t620 = _t180*_t33;
  const double _t622 = _t180*_t239;
  const double _t623 = _t151*_t250;
  const double _t624 = _t596*_t623;
  const double _t625 = _t173*_t304;
  const double _t626 = _t302*_t602;
  const double _t627 = _t309*_t353;
  const double _t628 = _t353*_t373;
  const double _t631 = _t357*_t629 + _t357*_t630 + _t613 - 0.1e1 / 0.9e1*_t627 - 0.1e1 / 0.9e1*_t628;
  const double _t632 = (0.7e1 / 0.27e2)*_t229 - 0.15434940023081478*_t593 - 0.15434940023081481*_t601 + 0.36778031659583033*_t603 + (0.2e1 / 0.81e2)*_t616;
  const double _t633 = _t180*_t500 + _t298*_t622 + _t299*_t622 + (0.7e1 / 0.54e2)*_t300 + _t375*_t599 + _t375*_t604 + _t505*_t622 - 0.1e1 / 0.18e2*_t591 - 0.1e1 / 0.18e2*_t594 - 0.077174700115407391*_t619 + _t620*_t621 + (0.1e1 / 0.81e2)*_t624 - 0.077174700115407405*_t625 + 0.18389015829791516*_t626 + _t631 + _t632;
  const double _t634 = _t178*_t33;
  const double _t635 = _t178*_t239;
  const double _t636 = (0.7e1 / 0.27e2)*_t300 - 0.15434940023081478*_t619 + (0.2e1 / 0.81e2)*_t624 - 0.15434940023081481*_t625 + 0.36778031659583033*_t626;
  const double _t637 = _t380*_t629 + _t380*_t630 + _t618 - 0.2e1 / 0.9e1*_t627 - 0.2e1 / 0.9e1*_t628;
  const double _t638 = _t330*_t353;
  const double _t639 = _t353*_t378;
  const double _t642 = _t180*_t541 + (0.7e1 / 0.54e2)*_t229 + _t375*_t640 + _t375*_t641 + _t548*_t620 + _t550*_t622 + _t553*_t635 - 0.077174700115407391*_t593 - 0.077174700115407405*_t601 + 0.18389015829791516*_t603 + (0.1e1 / 0.81e2)*_t616 + _t631 + _t636 - 0.1e1 / 0.18e2*_t638 - 0.1e1 / 0.18e2*_t639;
  const double _t643 = _t239*_t615;
  const double _t645 = _t180*_t579 + (0.7e1 / 0.18e2)*_t300 + _t350*_t622 + _t584*_t635 + _t600*_t640 + _t600*_t641 + _t613 - 0.23152410034622223*_t619 + _t620*_t644 + (0.1e1 / 0.27e2)*_t624 - 0.23152410034622226*_t625 + 0.55167047489374554*_t626 - 0.1e1 / 0.6e1*_t638 - 0.1e1 / 0.6e1*_t639;
  const double _t646 = _t213*_t382;
  const double _t647 = _t352*_t382;
  const double _t649 = _t597*_t648;
  const double _t650 = _t3*_t384;
  const double _t651 = _t355*_t650;
  const double _t652 = -0.028940512543277772*_hc0[2]*_t185*_t245*_t261*_t262*_t57*_t58*_t65 + (0.1e1 / 0.108e3)*_t649 + 0.05788102508655555*_t651;
  const double _t654 = _t481*_t653;
  const double _t655 = _t136*_t185*_t360;
  const double _t656 = _t365*_t381;
  const double _t657 = -0.038587350057703702*_hc0[1]*_t135*_t183*_t28*_t6*_t65*_t7 - 0.015324179858159596*_hc0[2]*_t129*_t185*_t196*_t249*_t276*_t28*_t32*_t6 - 0.11e2 / 0.648e3*_hc0[3]*_t249*_t260*_t28*_t33*_t35*_t82 - 0.1e1 / 0.324e3*_hc0[4]*_t28*_t33*_t482*_t486*_t68 + 0.019293675028851848*_t654 + 0.019293675028851848*_t655 + 0.091945079148957581*_t656;
  const double _t658 = (0.1e1 / 0.48e2)*_hc0[2]*_t105*_t123*_t124*_t185*_t3*_t33*_t58 + (0.1e1 / 0.48e2)*_hc0[2]*_t113*_t123*_t124*_t185*_t27*_t3*_t33*_t57 - 0.1e1 / 0.24e2*_t646 - 0.1e1 / 0.24e2*_t647 - _t652 - _t657;
  const double _t659 = -0.057881025086555543*_hc0[2]*_t185*_t245*_t261*_t262*_t57*_t58*_t65 + (0.1e1 / 0.54e2)*_t649 + 0.1157620501731111*_t651;
  const double _t660 = -0.077174700115407405*_hc0[1]*_t135*_t183*_t28*_t6*_t65*_t7 - 0.030648359716319191*_hc0[2]*_t129*_t185*_t196*_t249*_t276*_t28*_t32*_t6 - 0.11e2 / 0.324e3*_hc0[3]*_t249*_t260*_t28*_t33*_t35*_t82 - 0.1e1 / 0.162e3*_hc0[4]*_t28*_t33*_t482*_t486*_t68 + 0.038587350057703695*_t654 + 0.038587350057703695*_t655 + 0.18389015829791516*_t656;
  const double _t661 = (0.1e1 / 0.24e2)*_hc0[2]*_t105*_t123*_t124*_t185*_t3*_t33*_t58 + (0.1e1 / 0.24e2)*_hc0[2]*_t113*_t123*_t124*_t185*_t27*_t3*_t33*_t57 - 0.1e1 / 0.12e2*_t646 - 0.1e1 / 0.12e2*_t647 - _t659 - _t660;
  const double _t662 = -0.15434940023081481*_hc0[1]*_t135*_t183*_t28*_t6*_t65*_t7 - 0.061296719432638383*_hc0[2]*_t129*_t185*_t196*_t249*_t276*_t28*_t32*_t6 - 0.11e2 / 0.162e3*_hc0[3]*_t249*_t260*_t28*_t33*_t35*_t82 - 0.1e1 / 0.81e2*_hc0[4]*_t28*_t33*_t482*_t486*_t68 + _t185*_t361 + _t605*_t653 + 0.36778031659583033*_t656;
  const double _t663 = _t309*_t382;
  const double _t664 = _t373*_t382;
  const double _t665 = _t623*_t648;
  const double _t666 = _t374*_t650;
  const double _t667 = (0.1e1 / 0.48e2)*_hc0[2]*_t123*_t124*_t148*_t185*_t3*_t33*_t58 + (0.1e1 / 0.48e2)*_hc0[2]*_t123*_t124*_t154*_t185*_t27*_t3*_t33*_t57 + 0.014470256271638886*_hc0[2]*_t185*_t245*_t261*_t262*_t57*_t58*_t65 + 0.014470256271638886*_hc0[2]*_t185*_t245*_t261*_t262*_t58*_t65*_t80 - 0.1e1 / 0.216e3*_t649 - 0.028940512543277775*_t651 - _t657 - 0.1e1 / 0.24e2*_t663 - 0.1e1 / 0.24e2*_t664 - 0.1e1 / 0.216e3*_t665 - 0.028940512543277775*_t666;
  const double _t668 = -0.028940512543277772*_hc0[2]*_t185*_t245*_t261*_t262*_t58*_t65*_t80 + (0.1e1 / 0.108e3)*_t665 + 0.05788102508655555*_t666;
  const double _t669 = (0.1e1 / 0.24e2)*_hc0[2]*_t123*_t124*_t148*_t185*_t3*_t33*_t58 + (0.1e1 / 0.24e2)*_hc0[2]*_t123*_t124*_t154*_t185*_t27*_t3*_t33*_t57 - _t652 - _t660 - 0.1e1 / 0.12e2*_t663 - 0.1e1 / 0.12e2*_t664 - _t668;
  const double _t670 = -0.057881025086555543*_hc0[2]*_t185*_t245*_t261*_t262*_t58*_t65*_t80 + (0.1e1 / 0.54e2)*_t665 + 0.1157620501731111*_t666;
  const double _t671 = _t330*_t382;
  const double _t672 = _t378*_t382;
  const double _t673 = (0.1e1 / 0.48e2)*_hc0[2]*_t123*_t124*_t154*_t185*_t27*_t3*_t33*_t80 + (0.1e1 / 0.48e2)*_hc0[2]*_t123*_t124*_t163*_t185*_t3*_t33*_t58 - _t657 - _t668 - 0.1e1 / 0.24e2*_t671 - 0.1e1 / 0.24e2*_t672;
  const double _t674 = (0.1e1 / 0.24e2)*_hc0[2]*_t123*_t124*_t154*_t185*_t27*_t3*_t33*_t80 + (0.1e1 / 0.24e2)*_hc0[2]*_t123*_t124*_t163*_t185*_t3*_t33*_t58 - _t660 - _t670 - 0.1e1 / 0.12e2*_t671 - 0.1e1 / 0.12e2*_t672;
  const double _t675 = _hc0[1]*_t395;
  const double _t676 = _t110*_t675;
  const double _t678 = _t433*_t677;
  const double _t680 = _t597*_t679;
  const double _t681 = _t183*_t196*_t481;
  const double _t682 = _t185*_t417*_t483;
  const double _t683 = _t275*_t400;
  const double _t684 = _t174*_t675*_t8;
  const double _t685 = _t245*_t264*_t398;
  const double _t686 = 0.0036175640679097214*_t681 - 0.1e1 / 0.864e3*_t682 + (0.1e1 / 0.432e3)*_t683 + 0.043410768814916664*_t684 - 0.021705384407458329*_t685;
  const double _t687 = (0.1e1 / 0.16e2)*_t676 - 0.1e1 / 0.32e2*_t678 + (0.1e1 / 0.576e3)*_t680 + _t686;
  const double _t688 = 0.0072351281358194429*_t681 - 0.1e1 / 0.432e3*_t682 + (0.1e1 / 0.216e3)*_t683 + 0.086821537629833329*_t684 - 0.043410768814916657*_t685;
  const double _t689 = (0.1e1 / 0.8e1)*_t676 - 0.1e1 / 0.16e2*_t678 + (0.1e1 / 0.288e3)*_t680 + _t688;
  const double _t690 = 0.014470256271638886*_t681 - 0.1e1 / 0.216e3*_t682 + (0.1e1 / 0.108e3)*_t683 + 0.17364307525966666*_t684 - 0.086821537629833315*_t685;
  const double _t691 = (0.1e1 / 0.4e1)*_t676 - 0.1e1 / 0.8e1*_t678 + (0.1e1 / 0.144e3)*_t680 + _t690;
  const double _t692 = 0.028940512543277772*_t681 - 0.1e1 / 0.108e3*_t682 + (0.1e1 / 0.54e2)*_t683 + 0.34728615051933331*_t684 - 0.17364307525966663*_t685;
  const double _t693 = _t152*_t675;
  const double _t694 = _t539*_t677;
  const double _t695 = _t623*_t679;
  const double _t696 = _t686 + (0.1e1 / 0.16e2)*_t693 - 0.1e1 / 0.32e2*_t694 + (0.1e1 / 0.576e3)*_t695;
  const double _t697 = _t688 + (0.1e1 / 0.8e1)*_t693 - 0.1e1 / 0.16e2*_t694 + (0.1e1 / 0.288e3)*_t695;
  const double _t698 = _t690 + (0.1e1 / 0.4e1)*_t693 - 0.1e1 / 0.8e1*_t694 + (0.1e1 / 0.144e3)*_t695;
  const double _t699 = _t71/pow(_t4, 0.7e1 / 0.2e1);
  const double _t701 = _t245*_t251*_t395;
  const double _t702 = (0.5e1 / 0.64e2)*_hc0[2]*_t123*_t124*_t28*_t3*_t33*_t700 + (0.1e1 / 0.2304e4)*_hc0[4]*_t196*_t28*_t33*_t398*_t482*_t68 - 0.5e1 / 0.32e2*_t699 - 0.1e1 / 0.192e3*_t701;
  const double _t703 = (0.5e1 / 0.32e2)*_hc0[2]*_t123*_t124*_t28*_t3*_t33*_t700 + (0.1e1 / 0.1152e4)*_hc0[4]*_t196*_t28*_t33*_t398*_t482*_t68 - 0.5e1 / 0.16e2*_t699 - 0.1e1 / 0.96e2*_t701;
  const double _t704 = (0.5e1 / 0.16e2)*_hc0[2]*_t123*_t124*_t28*_t3*_t33*_t700 + (0.1e1 / 0.576e3)*_hc0[4]*_t196*_t28*_t33*_t398*_t482*_t68 - 0.5e1 / 0.8e1*_t699 - 0.1e1 / 0.48e2*_t701;
  const double _t705 = (0.5e1 / 0.8e1)*_hc0[2]*_t123*_t124*_t28*_t3*_t33*_t700 + (0.1e1 / 0.288e3)*_hc0[4]*_t196*_t28*_t33*_t398*_t482*_t68 - 0.5e1 / 0.4e1*_t699 - 0.1e1 / 0.24e2*_t701;
  const double d4F_dna4 = _t155*(_t202 + _t209) - 0.16e2 / 0.9e1*_t167*_t461 + _t210*_t429 + _t213*_t443 + _t219*_t408 + _t219*_t428 + (0.2e1 / 0.3e1)*_t220*_t427 + _t223*_t427 + _t223*_t448 + _t238*_t413 + _t352*_t443 + 2.7782892041546665*_t405 + 2.7782892041546665*_t407 + 5.556578408309333*_t409 + 5.556578408309333*_t411 - 2.4695904036930365*_t412 - 0.32e2 / 0.81e2*_t414 + (0.8e1 / 0.9e1)*_t423 + (0.16e2 / 0.9e1)*_t424 - 1.5579355649288893*_t426 - 0.32e2 / 0.243e3*_t432 - 0.16e2 / 0.9e1*_t435 - _t436*_t437 - _t437*_t465 - 0.4e1 / 0.9e1*_t439 + _t440*((0.1e1 / 0.2e1)*_t104 + (0.1e1 / 0.2e1)*_t98) + _t441*_t442 + (0.16e2 / 0.9e1)*_t445 + (0.16e2 / 0.9e1)*_t446 + (0.16e2 / 0.81e2)*_t447 + 1.2347952018465183*_t451 + 4.4133637991499644*_t453 + 1.8521928027697778*_t455 + 6.2317422597155572*_t458 - _t459*_t460 - _t460*_t475 - 0.8e1 / 0.9e1*_t464 - 0.4e1 / 0.9e1*_t467 + 4.4133637991499644*_t470 - 5.8844850655332852*_t473 + _t490 + _t81*((0.3e1 / 0.2e1)*my_piecewise3(_t14, 0, (0.16e2 / 0.9e1)*_t193*_t46*_t88*_t97 - _t199*_t420*_t43 - _t200*(_t97 * _t97) - _t415*(_t43 * _t43 * _t43 * _t43) + (0.2e1 / 0.3e1)*_t45*_t46*my_piecewise3(_t16, _t419, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t23, 0, (0.16e2 / 0.9e1)*_t100*_t205*_t53*_t99 - _t203*_t422*_t50 - _t207*(_t99 * _t99) - _t421*(_t50 * _t50 * _t50 * _t50) + (0.2e1 / 0.3e1)*_t52*_t53*my_piecewise3(_t24, -_t419, 0)));
  const double d4F_dna3_dnb = (0.4e1 / 0.3e1)*_t114*_t503 + _t114*_t506 + _t117*_t148*_t219 + _t117*_t154*_t210 - _t125*_t165*_t434 - _t141*_t242 - _t151*_t499 + _t155*(_t286 + _t290) + _t190*_t298 + _t190*_t299 + _t213*_t507 - _t214*_t500 + _t216*_t217*_t299 + _t217*_t297*_t332 + _t220*_t281 + _t220*_t296 + _t223*_t312 + _t224*_t501 + _t238*_t494 - _t244*_t292 + _t257*_t294 + _t259*_t509 + _t273*_t512 + (0.2e1 / 0.3e1)*_t291*_t429 + _t291*_t491 + _t291*_t497 - _t293*_t436 - _t293*_t465 + _t297*_t493 + _t298*_t504 - _t298*_t516 + _t299*_t504 - _t299*_t516 - _t302*_t498 - _t302*_t517 + _t352*_t507 + _t374*_t510 + 0.69457230103866663*_t405 + 0.69457230103866663*_t407 + 2.7782892041546665*_t409 + 1.3891446020773333*_t411 - 1.8521928027697776*_t412 - 0.8e1 / 0.27e2*_t414 + (0.4e1 / 0.9e1)*_t423 + (0.4e1 / 0.9e1)*_t424 - 1.168451673696667*_t426 + _t428*_t502 - 0.8e1 / 0.81e2*_t432 - 0.4e1 / 0.3e1*_t435 - 0.2e1 / 0.9e1*_t439 + _t440*((0.1e1 / 0.2e1)*_t144 + (0.1e1 / 0.2e1)*_t147) + (0.4e1 / 0.9e1)*_t445 + (0.4e1 / 0.9e1)*_t446 + (0.4e1 / 0.27e2)*_t447 + 0.92609640138488891*_t451 + 2.2066818995749817*_t453 + 1.3891446020773333*_t455 + 4.6738066947866681*_t458 - _t459*_t513 - _t461*_t514 - 0.2e1 / 0.9e1*_t464 - 0.2e1 / 0.9e1*_t467 + 2.2066818995749817*_t470 - 4.4133637991499644*_t473 - _t475*_t513 + 2.0837169031159997*_t492 + _t504*_t505 - _t505*_t516 + _t511*_t80 - 0.2e1 / 0.3e1*_t515 + _t528 + _t81*((0.3e1 / 0.2e1)*my_piecewise3(_t14, 0, (0.8e1 / 0.9e1)*_t142*_t193*_t46*_t88 - _t142*_t201 - _t143*_t199 - _t192*_t415*_t78 + (0.8e1 / 0.9e1)*_t193*_t43*_t46*_t78*_t97 - _t200*_t283*_t43 + (0.2e1 / 0.3e1)*_t45*_t46*my_piecewise3(_t16, _t496, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t23, 0, (0.8e1 / 0.9e1)*_t100*_t145*_t205*_t53 - _t145*_t208 - _t146*_t203 - _t204*_t421*_t76 + (0.8e1 / 0.9e1)*_t205*_t50*_t53*_t76*_t99 - _t207*_t287*_t50 + (0.2e1 / 0.3e1)*_t52*_t53*my_piecewise3(_t24, -_t496, 0)));
  const double d4F_dna2_dnb2 = _t105*_t117*_t333 + _t105*_t536 + _t113*_t117*_t326 + _t114*_t534 + _t114*_t546 + _t118*_t188 + _t118*_t317 - _t121*_t438 - _t121*_t542 + _t122*_t237*_t374 - _t139*_t459 - _t139*_t475 - _t139*_t560 - _t139*_t570 + _t148*_t222*_t502 + 3.7043856055395556*_t148*_t519 + _t155*(_t322 + _t325) + _t163*_t536 + _t164*_t291 + _t164*_t326 + _t168*_t534 + _t168*_t546 + 1.3891446020773333*_t189*_t299 + _t213*_t547 + _t237*_t454 + _t291*_t306 + _t291*_t335 + _t296*_t298 + _t297*_t531 + _t298*_t312 - _t298*_t565 + _t299*_t312 + _t299*_t545 - _t299*_t565 + _t306*_t326 + 3.7043856055395556*_t307*_t313 + _t308*_t410 + _t308*_t530 + _t309*_t554 + (0.16e2 / 0.27e2)*_t311*_t441 + _t312*_t505 + _t312*_t550 - _t315*_t564 + _t330*_t547 + _t333*_t531 + _t352*_t547 - _t352*_t566 + _t373*_t554 + _t378*_t547 - _t378*_t566 - 1.2347952018465187*_t412 - 0.16e2 / 0.81e2*_t414 - 0.77896778246444454*_t426 - 0.16e2 / 0.243e3*_t432 - 0.8e1 / 0.9e1*_t435 + _t440*_t543 + _t442*_t503 + (0.8e1 / 0.81e2)*_t447 + 0.61739760092325913*_t451 + 0.73556063319166065*_t453 + 3.1158711298577781*_t458 + 0.73556063319166065*_t470 - 2.9422425327666426*_t473 + _t490 + 1.3891446020773333*_t492 - _t500*_t514 + _t502*_t544 - _t505*_t565 + _t509*_t555 - _t514*_t541 - 0.4e1 / 0.9e1*_t515 + _t518*_t532 + (0.16e2 / 0.27e2)*_t520 - 0.8e1 / 0.27e2*_t521 + 2.9422425327666426*_t522 - _t523*_t561 - 0.8e1 / 0.27e2*_t524 + 2.9422425327666426*_t526 - _t527*_t561 - 1.2347952018465187*_t533 - 0.16e2 / 0.81e2*_t535 - 0.77896778246444454*_t537 - 0.16e2 / 0.243e3*_t538 - 0.8e1 / 0.9e1*_t540 + (0.8e1 / 0.9e1)*_t549 - _t550*_t565 + (0.8e1 / 0.81e2)*_t551 + _t552*_t553 + _t555*_t556 + 0.61739760092325913*_t557 + 3.1158711298577781*_t558 + 0.73556063319166065*_t559 - 0.8e1 / 0.9e1*_t562 + 0.73556063319166065*_t568 - 2.9422425327666426*_t569 + _t81*((0.3e1 / 0.2e1)*my_piecewise3(_t14, 0, -(_t142 * _t142)*_t284 + (0.32e2 / 0.27e2)*_t142*_t193*_t43*_t46*_t78 + (0.8e1 / 0.27e2)*_t157*_t193*_t46*_t88 + (0.8e1 / 0.27e2)*_t158*_t193*_t46*_t97 - _t158*_t415*_t88 - _t283*_t284*_t78 - _t284*_t320*_t43 - _t321*_t97 + (0.2e1 / 0.3e1)*_t45*_t46*my_piecewise3(_t16, _t418, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t23, 0, -_t100*_t160*_t421 + (0.8e1 / 0.27e2)*_t100*_t161*_t205*_t53 - (_t145 * _t145)*_t288 + (0.32e2 / 0.27e2)*_t145*_t205*_t50*_t53*_t76 + (0.8e1 / 0.27e2)*_t160*_t205*_t53*_t99 - _t287*_t288*_t76 - _t288*_t323*_t50 - _t324*_t99 + (0.2e1 / 0.3e1)*_t52*_t53*my_piecewise3(_t24, -_t418, 0)));
  const double d4F_dna_dnb3 = -_t108*_t499 + _t111*_t257 + 6.6613381477509392e-16*_t135*_t509 + _t138*_t273*_t355 - 0.9260964013848888*_t138*_t570 + 4.1674338062319993*_t148*_t532 + _t148*_t577 + _t148*_t578 + 2.0837169031159997*_t154*_t530 + _t155*_t582 + _t163*_t189*_t308 + _t168*_t506 - _t214*_t541 + (0.4e1 / 0.9e1)*_t225*_t350 + (0.8e1 / 0.3e1)*_t225*_t553 - _t227*_t255*_t433 - _t231*_t498 - _t231*_t517 - _t237*_t560 - _t242*_t87 - _t243*_t328 - _t244*_t61 + _t259*_t556 + _t281*_t350 - _t293*_t579 - _t293*_t588 + _t311*_t581 + _t312*_t584 + _t326*_t334 + _t326*_t491 + _t326*_t497 + _t330*_t507 + _t333*_t493 + (0.2e1 / 0.3e1)*_t333*_t544 + _t337*_t494 + _t355*_t510 + _t378*_t507 + _t504*_t550 + _t511*_t57 - _t516*_t550 + _t528 - 1.8521928027697783*_t533 - 1.1684516736966668*_t537 - 0.8e1 / 0.81e2*_t538 - 0.4e1 / 0.3e1*_t540 + (0.4e1 / 0.3e1)*_t549 + (0.4e1 / 0.27e2)*_t551 + 0.9260964013848888*_t557 + 4.6738066947866672*_t558 + 2.2066818995749822*_t559 - 0.4e1 / 0.3e1*_t562 - 0.2e1 / 0.3e1*_t564*_t57 + 2.2066818995749822*_t568 - 4.4133637991499644*_t569 + 0.69457230103866663*_t571 + 0.69457230103866663*_t572 + 2.7782892041546665*_t573 + (0.4e1 / 0.9e1)*_t575 + (0.4e1 / 0.9e1)*_t576 - 0.2e1 / 0.9e1*_t580 + (0.4e1 / 0.9e1)*_t583 + 1.3891446020773333*_t585 - 0.4e1 / 0.9e1*_t586 - 0.2e1 / 0.9e1*_t587 - 0.2e1 / 0.9e1*_t589 + _t81*((0.3e1 / 0.2e1)*my_piecewise3(_t14, 0, (0.8e1 / 0.9e1)*_t142*_t158*_t193*_t46 - _t142*_t342 + (0.8e1 / 0.9e1)*_t157*_t193*_t43*_t46*_t78 - _t200*_t320*_t78 - _t340*_t43*_t91 - _t341*_t415*_t43 + (0.2e1 / 0.3e1)*_t45*_t46*my_piecewise3(_t16, _t574, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t23, 0, -_t103*_t345*_t50 + (0.8e1 / 0.9e1)*_t145*_t160*_t205*_t53 - _t145*_t346 + (0.8e1 / 0.9e1)*_t161*_t205*_t50*_t53*_t76 - _t207*_t323*_t76 - _t344*_t421*_t50 + (0.2e1 / 0.3e1)*_t52*_t53*my_piecewise3(_t24, -_t574, 0)));
  const double d4F_dnb4 = _t117*_t582*_t80 + 5.556578408309333*_t163*_t532 + _t163*_t577 + _t163*_t578 + (0.8e1 / 0.9e1)*_t168*_t441 + _t168*_t581 + _t330*_t443 + _t334*_t348 + _t337*_t413 + _t350*_t494 + _t350*_t545 + _t350*_t552 + _t378*_t443 - _t437*_t579 - _t437*_t588 + _t448*_t584 - _t460*_t560 - _t460*_t570 + _t490 - 2.4695904036930365*_t533 - 0.32e2 / 0.81e2*_t535 - 1.5579355649288893*_t537 - 0.32e2 / 0.243e3*_t538 - 0.16e2 / 0.9e1*_t540 + (0.16e2 / 0.81e2)*_t551 + 1.2347952018465183*_t557 + 6.2317422597155572*_t558 + 4.4133637991499644*_t559 + 4.4133637991499644*_t568 - 5.8844850655332852*_t569 + 2.7782892041546665*_t571 + 2.7782892041546665*_t572 + 5.556578408309333*_t573 + (0.8e1 / 0.9e1)*_t575 + (0.16e2 / 0.9e1)*_t576 - 0.4e1 / 0.9e1*_t580 + (0.16e2 / 0.9e1)*_t583 + 1.8521928027697778*_t585 - 0.16e2 / 0.9e1*_t586 - 0.8e1 / 0.9e1*_t587 - 0.4e1 / 0.9e1*_t589 + _t81*((0.3e1 / 0.2e1)*my_piecewise3(_t14, 0, -(_t157 * _t157)*_t200 + (0.16e2 / 0.9e1)*_t157*_t158*_t193*_t46 - _t340*_t420*_t78 - _t415*(_t78 * _t78 * _t78 * _t78) + (0.2e1 / 0.3e1)*_t45*_t46*my_piecewise3(_t16, _t590, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t23, 0, (0.16e2 / 0.9e1)*_t160*_t161*_t205*_t53 - (_t161 * _t161)*_t207 - _t345*_t422*_t76 - _t421*(_t76 * _t76 * _t76 * _t76) + (0.2e1 / 0.3e1)*_t52*_t53*my_piecewise3(_t24, -_t590, 0)));
  const double d4F_dna3_dgaa = _t614;
  const double d4F_dna3_dgab = _t178*_t436 + _t178*_t465 + _t178*_t595 + (0.7e1 / 0.9e1)*_t229 + _t461*_t615 - 0.1e1 / 0.3e1*_t591 - 0.46304820069244446*_t593 - 0.1e1 / 0.3e1*_t594 + _t599*_t617 - 0.46304820069244451*_t601 + 1.1033409497874911*_t603 + _t604*_t617 + (0.2e1 / 0.27e2)*_t616 + _t618;
  const double d4F_dna3_dgbb = _t614;
  const double d4F_dna2_dnb_dgaa = _t633;
  const double d4F_dna2_dnb_dgab = _t178*_t500 + (0.14e2 / 0.27e2)*_t229 + _t298*_t635 + _t299*_t635 + _t357*_t599 + _t357*_t604 + _t505*_t635 - 0.1e1 / 0.9e1*_t591 - 0.30869880046162956*_t593 - 0.1e1 / 0.9e1*_t594 - 0.30869880046162962*_t601 + 0.73556063319166065*_t603 + (0.4e1 / 0.81e2)*_t616 + _t621*_t634 + _t636 + _t637;
  const double d4F_dna2_dnb_dgbb = _t633;
  const double d4F_dna_dnb2_dgaa = _t642;
  const double d4F_dna_dnb2_dgab = _t178*_t541 + (0.14e2 / 0.27e2)*_t300 + _t357*_t640 + _t357*_t641 + _t548*_t634 + _t550*_t635 + _t553*_t643 - 0.30869880046162956*_t619 + (0.4e1 / 0.81e2)*_t624 - 0.30869880046162962*_t625 + 0.73556063319166065*_t626 + _t632 + _t637 - 0.1e1 / 0.9e1*_t638 - 0.1e1 / 0.9e1*_t639;
  const double d4F_dna_dnb2_dgbb = _t642;
  const double d4F_dnb3_dgaa = _t645;
  const double d4F_dnb3_dgab = _t178*_t579 + (0.7e1 / 0.9e1)*_t300 + _t350*_t635 + _t584*_t643 + _t617*_t640 + _t617*_t641 + _t618 - 0.46304820069244446*_t619 + (0.2e1 / 0.27e2)*_t624 - 0.46304820069244451*_t625 + 1.1033409497874911*_t626 + _t634*_t644 - 0.1e1 / 0.3e1*_t638 - 0.1e1 / 0.3e1*_t639;
  const double d4F_dnb3_dgbb = _t645;
  const double d4F_dna2_dgaa2 = _t658;
  const double d4F_dna2_dgaa_dgab = _t661;
  const double d4F_dna2_dgaa_dgbb = _t658;
  const double d4F_dna2_dgab2 = (0.1e1 / 0.12e2)*_hc0[2]*_t105*_t123*_t124*_t185*_t3*_t33*_t58 + (0.1e1 / 0.12e2)*_hc0[2]*_t113*_t123*_t124*_t185*_t27*_t3*_t33*_t57 + 0.11576205017311109*_hc0[2]*_t185*_t245*_t261*_t262*_t57*_t58*_t65 - _t213*_t390 - _t352*_t390 - _t598*_t648 - 0.2315241003462222*_t651 - _t662;
  const double d4F_dna2_dgab_dgbb = _t661;
  const double d4F_dna2_dgbb2 = _t658;
  const double d4F_dna_dnb_dgaa2 = _t667;
  const double d4F_dna_dnb_dgaa_dgab = _t669;
  const double d4F_dna_dnb_dgaa_dgbb = _t667;
  const double d4F_dna_dnb_dgab2 = (0.1e1 / 0.12e2)*_hc0[2]*_t123*_t124*_t148*_t185*_t3*_t33*_t58 + (0.1e1 / 0.12e2)*_hc0[2]*_t123*_t124*_t154*_t185*_t27*_t3*_t33*_t57 - _t309*_t390 - _t373*_t390 - _t659 - _t662 - _t670;
  const double d4F_dna_dnb_dgab_dgbb = _t669;
  const double d4F_dna_dnb_dgbb2 = _t667;
  const double d4F_dnb2_dgaa2 = _t673;
  const double d4F_dnb2_dgaa_dgab = _t674;
  const double d4F_dnb2_dgaa_dgbb = _t673;
  const double d4F_dnb2_dgab2 = (0.1e1 / 0.12e2)*_hc0[2]*_t123*_t124*_t154*_t185*_t27*_t3*_t33*_t80 + (0.1e1 / 0.12e2)*_hc0[2]*_t123*_t124*_t163*_t185*_t3*_t33*_t58 + 0.11576205017311109*_hc0[2]*_t185*_t245*_t261*_t262*_t58*_t65*_t80 - _t330*_t390 - _t378*_t390 - _t662 - 0.1e1 / 0.27e2*_t665 - 0.2315241003462222*_t666;
  const double d4F_dnb2_dgab_dgbb = _t674;
  const double d4F_dnb2_dgbb2 = _t673;
  const double d4F_dna_dgaa3 = _t687;
  const double d4F_dna_dgaa2_dgab = _t689;
  const double d4F_dna_dgaa2_dgbb = _t687;
  const double d4F_dna_dgaa_dgab2 = _t691;
  const double d4F_dna_dgaa_dgab_dgbb = _t689;
  const double d4F_dna_dgaa_dgbb2 = _t687;
  const double d4F_dna_dgab3 = (0.1e1 / 0.2e1)*_t676 - 0.1e1 / 0.4e1*_t678 + (0.1e1 / 0.72e2)*_t680 + _t692;
  const double d4F_dna_dgab2_dgbb = _t691;
  const double d4F_dna_dgab_dgbb2 = _t689;
  const double d4F_dna_dgbb3 = _t687;
  const double d4F_dnb_dgaa3 = _t696;
  const double d4F_dnb_dgaa2_dgab = _t697;
  const double d4F_dnb_dgaa2_dgbb = _t696;
  const double d4F_dnb_dgaa_dgab2 = _t698;
  const double d4F_dnb_dgaa_dgab_dgbb = _t697;
  const double d4F_dnb_dgaa_dgbb2 = _t696;
  const double d4F_dnb_dgab3 = _t692 + (0.1e1 / 0.2e1)*_t693 - 0.1e1 / 0.4e1*_t694 + (0.1e1 / 0.72e2)*_t695;
  const double d4F_dnb_dgab2_dgbb = _t698;
  const double d4F_dnb_dgab_dgbb2 = _t697;
  const double d4F_dnb_dgbb3 = _t696;
  const double d4F_dgaa4 = _t702;
  const double d4F_dgaa3_dgab = _t703;
  const double d4F_dgaa3_dgbb = _t702;
  const double d4F_dgaa2_dgab2 = _t704;
  const double d4F_dgaa2_dgab_dgbb = _t703;
  const double d4F_dgaa2_dgbb2 = _t702;
  const double d4F_dgaa_dgab3 = _t705;
  const double d4F_dgaa_dgab2_dgbb = _t704;
  const double d4F_dgaa_dgab_dgbb2 = _t703;
  const double d4F_dgaa_dgbb3 = _t702;
  const double d4F_dgab4 = (0.5e1 / 0.4e1)*_hc0[2]*_t123*_t124*_t28*_t3*_t33*_t700 + (0.1e1 / 0.144e3)*_hc0[4]*_t196*_t28*_t33*_t398*_t482*_t68 - 0.5e1 / 0.2e1*_t699 - 0.1e1 / 0.12e2*_t701;
  const double d4F_dgab3_dgbb = _t705;
  const double d4F_dgab2_dgbb2 = _t704;
  const double d4F_dgab_dgbb3 = _t703;
  const double d4F_dgbb4 = _t702;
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
#endif
#endif
}
#endif