/*
  Generated from python/gga_exc/gga_c_revtca.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_revtca
*/

#ifndef _GGA_C_REVTCA_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void sinc(const xc_func_type *p, double x, double *out) {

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

GPU_DEVICE_FUNCTION static inline void sinc_taylor(const xc_func_type *p, double x, double *out) {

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

GPU_DEVICE_FUNCTION static inline void msinc(const xc_func_type *p, double x, double *out) {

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

GPU_DEVICE_FUNCTION static inline void revtca_fD(const xc_func_type *p, double rs, double z, double s, double *out) {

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

#define _GGA_C_REVTCA_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_revtca.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_revtca.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_revtca.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_revtca.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_revtca.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_revtca.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_revtca.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_revtca.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_c_revtca.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_c_revtca.c"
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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = gaa + 0.2e1*gab + gbb;
  const double _t4 = sqrt(_t3);
  const double _t5 = M_PI*_t4;
  const double _t6 = (_t1 * POW_1_3(_t1));
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = (0.1e1 / 0.6e1)*_t7;
  const double _t9 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t10 = (M_CBRTPI * M_CBRTPI);
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _t11*_t9;
  const double _t13 = _t12*_t4;
  const double _t14 = M_CBRTPI;
  const double _t15 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t19 = POW_1_3(_t1);
  const double _t20 = POW_1_3(0.6e1);
  const double _t21 = (0.1e1 / (_t14));
  const double _t22 = _t20*_t21;
  const double _t23 = 4.8882700000000003 + 1.5885184999999999*_t22/_t19;
  const double _t24 = 0.89788900000000005 - 0.65586800000000001*atan(_t23);
  const double _t25 = 0.2e1*na;
  const double _t26 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t27 = _t2*(_t25 - _t26);
  const double _t28 = _t27 <= 0;
  const double _t29 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t30 = _t27 > 0;
  const double _t31 = na - nb;
  const double _t32 = _t2*_t31;
  const double _t33 = p->zeta_threshold - 0.1e1;
  const double _t34 = my_piecewise3(_t30, _t32, _t33);
  const double _t35 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t34));
  const double _t36 = -0.2e1*nb;
  const double _t37 = _t2*(-_t26 - _t36);
  const double _t38 = _t37 <= 0;
  const double _t39 = _t37 > 0;
  const double _t40 = my_piecewise3(_t39, -_t32, _t33);
  const double _t41 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t40));
  const double _t42 = (0.1e1 / 0.2e1)*my_piecewise3(_t28, _t29, _t35) + (0.1e1 / 0.2e1)*my_piecewise3(_t38, _t29, _t41) + 0.1e1;
  const double _t43 = (_t42 * _t42 * _t42);
  const double _t44 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t46 = (_t31 * _t31 * _t31 * _t31);
  const double _t48 = (0.1e1 / (_t1 * _t1));
  const double _t49 = (_t31 * _t31);
  const double _t50 = _t48*_t49 + 0.1e1;
  const double _t51 = 0.4e1*_t48;
  const double _t52 = _t50*_t51;
  double _hc0[5];
  msinc(p, (0.1e1 / 0.2e1)*_t2*_t5, _hc0);
  double _hc1[5];
  Bs(p, _t13*_t8, _hc1);
  const double _t16 = _hc1[0]*_t15;
  const double _t17 = _t14*_t16;
  const double _t18 = (0.1e1 / 0.3e1)*_t17;
  const double _t45 = ((_hc0[0]) * (_hc0[0]));
  const double _t47 = _t45*_t46;
  const double _t53 = _t44*_t47 + _t52*na*nb;
  const double _t54 = _t43*_t53;
  const double _t55 = _t24*_t54;
  const double _t56 = _t19*_t55;
  const double zk = _t18*_t56;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t57 = (_t31 * _t31 * _t31);
  const double _t60 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t61 = 0.2e1*_t60;
  const double _t62 = _t49*_t61;
  const double _t63 = _t25 + _t36;
  const double _t64 = _t48*_t63 - _t62;
  const double _t65 = pow(_t1, -0.5e1);
  const double _t66 = 0.4e1*_t65;
  const double _t67 = _t50*_t60;
  const double _t68 = 0.8e1*_t67;
  const double _t69 = _t68*na;
  const double _t71 = pow(_t1, -0.6e1);
  const double _t79 = _t31*_t48;
  const double _t80 = -_t2 + _t79;
  const double _t81 = my_piecewise3(_t30, -_t80, 0);
  const double _t82 = _t34 + 0.1e1;
  const double _t83 = (0.1e1 / (_t82));
  const double _t84 = _t35 + 0.1e1;
  const double _t85 = (0.2e1 / 0.3e1)*_t84;
  const double _t86 = _t83*_t85;
  const double _t87 = my_piecewise3(_t28, 0, _t81*_t86);
  const double _t88 = my_piecewise3(_t39, _t80, 0);
  const double _t89 = _t40 + 0.1e1;
  const double _t90 = (0.1e1 / (_t89));
  const double _t91 = _t41 + 0.1e1;
  const double _t92 = (0.2e1 / 0.3e1)*_t91;
  const double _t93 = _t90*_t92;
  const double _t94 = my_piecewise3(_t38, 0, _t88*_t93);
  const double _t95 = (0.3e1 / 0.2e1)*_t87 + (0.3e1 / 0.2e1)*_t94;
  const double _t96 = (_t42 * _t42);
  const double _t100 = (_t23 * _t23);
  const double _t101 = _t100 + 0.1e1;
  const double _t102 = (0.1e1 / (_t101));
  const double _t106 = POW_1_3(0.12e2);
  const double _t111 = (0.2e1 / 0.9e1)*_t2;
  const double _t113 = -_t63;
  const double _t114 = _t113*_t48 - _t62;
  const double _t117 = _t2 + _t79;
  const double _t118 = my_piecewise3(_t39, _t117, 0);
  const double _t119 = my_piecewise3(_t38, 0, _t118*_t93);
  const double _t120 = my_piecewise3(_t30, -_t117, 0);
  const double _t121 = my_piecewise3(_t28, 0, _t120*_t86);
  const double _t122 = (0.3e1 / 0.2e1)*_t119 + (0.3e1 / 0.2e1)*_t121;
  const double _t124 = (0.1e1 / (_t4));
  const double _t125 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t126 = _t124*_t125;
  const double _t127 = (M_PI * M_CBRTPI);
  const double _t130 = _t24*_t43;
  const double _t138 = (0.1e1 / 0.3e1)*_t24;
  const double _t58 = _t45*_t57;
  const double _t59 = 0.4e1*_t44*_t58;
  const double _t70 = _hc0[1]*_t5;
  const double _t72 = _hc0[0]*_t46;
  const double _t73 = _t71*_t72;
  const double _t74 = _t47*_t66 + _t69*nb + _t70*_t73;
  const double _t75 = 0.4e1*_t48*_t50*nb + 0.4e1*_t48*_t64*na*nb + _t59 - _t74;
  const double _t76 = _t43*_t75;
  const double _t77 = _t24*_t76;
  const double _t78 = _t18*_t6;
  const double _t97 = _t53*_t96;
  const double _t98 = _t24*_t78;
  const double _t99 = _t97*_t98;
  const double _t103 = _hc1[0]*_t102;
  const double _t104 = 0.69457230103866663*_t103;
  const double _t105 = (0.4e1 / 0.9e1)*_t17;
  const double _t107 = _t106*_t55;
  const double _t108 = _hc1[1]*_t21;
  const double _t109 = _t107*_t108;
  const double _t110 = _t109*_t4;
  const double _t112 = _t104*_t54 + _t105*_t56 - _t110*_t111;
  const double _t115 = 0.4e1*_t114*_t48*na*nb + 0.4e1*_t48*_t50*na - _t59 - _t74;
  const double _t116 = _t115*_t43;
  const double _t123 = _t122*_t97;
  const double _t128 = _t127*_t16;
  const double _t129 = _t126*_t128;
  const double _t131 = _hc0[1]*_t130;
  const double _t132 = _t131*_t72;
  const double _t133 = (0.1e1 / 0.6e1)*_t132;
  const double _t134 = _hc1[1]*_t124;
  const double _t135 = _t134*_t21;
  const double _t136 = _t107*_t135;
  const double _t137 = _t129*_t133 + (0.1e1 / 0.12e2)*_t136;
  const double _t139 = _t43*_t72;
  const double _t140 = _hc0[1]*_t139;
  const double _t141 = _t138*_t140;
  const double dF_dna = _t112 + _t77*_t78 + _t95*_t99;
  const double dF_dnb = _t112 + _t116*_t98 + _t123*_t98;
  const double dF_dgaa = _t137;
  const double dF_dgab = _t129*_t141 + (0.1e1 / 0.6e1)*_t136;
  const double dF_dgbb = _t137;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t145 = 0.16e2*_t67;
  const double _t146 = 0.8e1*_t48;
  const double _t147 = _t146*_t64;
  const double _t148 = _t60*_t64;
  const double _t149 = 0.16e2*_t148;
  const double _t150 = _t149*na;
  const double _t151 = 0.4e1*_t60;
  const double _t152 = 0.2e1*_t48;
  const double _t153 = 0.6e1*_t44;
  const double _t154 = _t152 + _t153*_t49;
  const double _t155 = -_t151*_t63 + _t154;
  const double _t156 = _t51*na;
  const double _t157 = _t155*_t156;
  const double _t161 = 0.12e2*_t44;
  const double _t164 = 0.20e2*_t71;
  const double _t165 = 0.24e2*_t44;
  const double _t166 = _t165*_t50*na;
  const double _t167 = (0.1e1 / 0.2e1)*_t46;
  const double _t168 = pow(_t1, -0.8e1);
  const double _t169 = (M_PI * M_PI);
  const double _t178 = pow(_t1, -0.7e1);
  const double _t186 = (0.4e1 / 0.9e1)*_t24;
  const double _t191 = (_t81 * _t81);
  const double _t192 = (0.1e1 / (_t82 * _t82));
  const double _t193 = _t192*_t84;
  const double _t194 = (0.2e1 / 0.9e1)*_t193;
  const double _t195 = _t31*_t61;
  const double _t196 = -_t152 + _t195;
  const double _t197 = my_piecewise3(_t30, _t196, 0);
  const double _t198 = my_piecewise3(_t28, 0, -_t191*_t194 + _t197*_t86);
  const double _t199 = my_piecewise3(_t39, -_t196, 0);
  const double _t200 = (_t88 * _t88);
  const double _t201 = (0.1e1 / (_t89 * _t89));
  const double _t202 = _t201*_t91;
  const double _t203 = (0.2e1 / 0.9e1)*_t202;
  const double _t204 = my_piecewise3(_t38, 0, _t199*_t93 - _t200*_t203);
  const double _t205 = (0.3e1 / 0.2e1)*_t198 + (0.3e1 / 0.2e1)*_t204;
  const double _t210 = (0.2e1 / 0.3e1)*_t95;
  const double _t217 = _t87 + _t94;
  const double _t218 = _t217*_t95;
  const double _t222 = 0.92609640138488891*_t2;
  const double _t224 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t225 = (0.4e1 / 0.27e2)*_t224;
  const double _t226 = (0.2e1 / 0.27e2)*_t48;
  const double _t227 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t228 = (0.1e1 / (M_PI));
  const double _t233 = (0.4e1 / 0.27e2)*_t3;
  const double _t234 = (0.1e1 / (_t101 * _t101));
  const double _t239 = 0.73556063319166065*_t7;
  const double _t240 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t247 = _t51*nb;
  const double _t248 = _t114*_t60;
  const double _t249 = 0.8e1*na;
  const double _t250 = _t249*nb;
  const double _t251 = -_t113*_t61 - _t152 + 0.6e1*_t44*_t49 - _t61*_t63;
  const double _t252 = _t156*nb;
  const double _t257 = (0.2e1 / 0.9e1)*_t24;
  const double _t263 = my_piecewise3(_t30, _t195, 0);
  const double _t264 = _t120*_t194;
  const double _t265 = my_piecewise3(_t28, 0, _t263*_t86 - _t264*_t81);
  const double _t266 = my_piecewise3(_t39, -_t195, 0);
  const double _t267 = _t118*_t203;
  const double _t268 = my_piecewise3(_t38, 0, _t266*_t93 - _t267*_t88);
  const double _t269 = (0.3e1 / 0.2e1)*_t265 + (0.3e1 / 0.2e1)*_t268;
  const double _t275 = _t119 + _t121;
  const double _t276 = _t275*_t95;
  const double _t278 = 0.16e2*_t248;
  const double _t279 = _t278*nb;
  const double _t280 = -_t113*_t151 + _t154;
  const double _t283 = _t152 + _t195;
  const double _t284 = my_piecewise3(_t30, _t283, 0);
  const double _t285 = (_t120 * _t120);
  const double _t286 = my_piecewise3(_t28, 0, -_t194*_t285 + _t284*_t86);
  const double _t287 = (_t118 * _t118);
  const double _t288 = my_piecewise3(_t39, -_t283, 0);
  const double _t289 = my_piecewise3(_t38, 0, -_t203*_t287 + _t288*_t93);
  const double _t290 = (0.3e1 / 0.2e1)*_t286 + (0.3e1 / 0.2e1)*_t289;
  const double _t294 = _t122*_t275;
  const double _t300 = (0.1e1 / 0.4e1)*_t46;
  const double _t312 = _t95*_t96;
  const double _t313 = _t24*_t312;
  const double _t332 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t333 = _t124*_t332;
  const double _t350 = _t122*_t96;
  const double _t351 = _t24*_t350;
  const double _t358 = (0.1e1 / (_t3));
  const double _t362 = pow(_t3, 0.3e1 / 0.2e1);
  const double _t363 = (0.1e1 / (_t362));
  const double _t364 = (0.1e1 / 0.12e2)*_t363;
  const double _t370 = (M_PI * M_PI * M_CBRTPI);
  const double _t374 = _t358*_t46;
  const double _t378 = (0.1e1 / 0.24e2)*_t363;
  const double _t379 = _t358*_t7;
  const double _t382 = (0.1e1 / 0.6e1)*_t363;
  const double _t387 = _t138*_t363;
  const double _t142 = 1.3891446020773333*_t103;
  const double _t143 = _t142*_t95;
  const double _t144 = 0.32e2*_t58*_t65;
  const double _t158 = _hc0[0]*_t57;
  const double _t159 = _t158*_t70;
  const double _t160 = 0.8e1*_t159*_t71;
  const double _t162 = _t45*_t49;
  const double _t163 = _t161*_t162;
  const double _t170 = ((_hc0[1]) * (_hc0[1]));
  const double _t171 = _t169*_t170;
  const double _t172 = _t168*_t171;
  const double _t173 = _t172*_t3;
  const double _t174 = _hc0[0]*_t167;
  const double _t175 = _hc0[2]*_t169;
  const double _t176 = _t168*_t175;
  const double _t177 = _t176*_t3;
  const double _t179 = _t178*_t72;
  const double _t180 = _t164*_t47 + _t166*nb + _t167*_t173 + _t174*_t177 + 0.10e2*_t179*_t70;
  const double _t181 = _t163 + _t180;
  const double _t182 = -_t144 - _t145*nb + _t147*nb - _t150*nb + _t157*nb - _t160 + _t181;
  const double _t183 = _t182*_t43;
  const double _t184 = _t19*_t77;
  const double _t185 = (0.8e1 / 0.9e1)*_t17;
  const double _t187 = _t2*_t76;
  const double _t188 = _t106*_t108;
  const double _t189 = _t188*_t4;
  const double _t190 = _t187*_t189;
  const double _t206 = _t75*_t96;
  const double _t207 = _t17*_t24;
  const double _t208 = _t207*_t6;
  const double _t209 = _t206*_t208;
  const double _t211 = _t185*_t24;
  const double _t212 = _t19*_t211;
  const double _t213 = _t95*_t97;
  const double _t214 = _t186*_t189;
  const double _t215 = _t2*_t97;
  const double _t216 = _t215*_t95;
  const double _t219 = _t42*_t53;
  const double _t220 = _t219*_t98;
  const double _t221 = _t103*_t54;
  const double _t223 = _t17*_t55;
  const double _t229 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_hc1[2];
  const double _t230 = _t228*_t229;
  const double _t231 = _t230*_t55;
  const double _t232 = _t227*_t231;
  const double _t235 = _t234*_t54;
  const double _t236 = _t23*_t235;
  const double _t237 = _hc1[0]*_t22;
  const double _t238 = _t236*_t237;
  const double _t241 = _t102*_t54;
  const double _t242 = _t240*_t241;
  const double _t243 = _hc1[1]*_t13;
  const double _t244 = 0.30869880046162962*_t243;
  const double _t245 = -_t110*_t226 + _t221*_t222 + _t223*_t225 + _t232*_t233 + _t238*_t239 - _t242*_t244;
  const double _t246 = _t104*_t97;
  const double _t253 = _t114*_t247 - _t148*_t250 + _t156*_t64 - _t163 + _t180 - _t248*_t250 + _t251*_t252 + _t52 - _t68*nb - _t69;
  const double _t254 = _t43*_t98;
  const double _t255 = _t116*_t24;
  const double _t256 = _t19*_t255;
  const double _t258 = _t116*_t2;
  const double _t259 = _t189*_t258;
  const double _t260 = _t115*_t96;
  const double _t261 = _t260*_t95;
  const double _t262 = _t122*_t98;
  const double _t270 = _t105*_t24;
  const double _t271 = _t19*_t270;
  const double _t272 = _t189*_t257;
  const double _t273 = _t189*_t24;
  const double _t274 = _t111*_t273;
  const double _t277 = _t122*_t142;
  const double _t281 = _t114*_t146*na + _t144 - _t145*na + _t160 + _t181 + _t252*_t280 - _t279*na;
  const double _t282 = _t281*_t43;
  const double _t291 = _t122*_t260;
  const double _t292 = (0.2e1 / 0.3e1)*_t208;
  const double _t293 = _t2*_t214;
  const double _t295 = _t219*_t294;
  const double _t296 = M_PI*_hc0[1];
  const double _t297 = _t124*_t296;
  const double _t298 = _t158*_t297;
  const double _t299 = 0.2e1*_t298*_t65;
  const double _t301 = _t171*_t178;
  const double _t302 = _hc0[0]*_t178;
  const double _t303 = _t175*_t302;
  const double _t304 = _t297*_t73;
  const double _t305 = _t300*_t301 + _t300*_t303 + (0.5e1 / 0.2e1)*_t304;
  const double _t306 = _t299 - _t305;
  const double _t307 = _t306*_t43;
  const double _t308 = _t106*_t135;
  const double _t309 = (0.1e1 / 0.12e2)*_t77;
  const double _t310 = (0.1e1 / 0.12e2)*_t308;
  const double _t311 = _t24*_t310;
  const double _t314 = _hc0[1]*_t313;
  const double _t315 = _t314*_t72;
  const double _t316 = (0.1e1 / 0.6e1)*_t129;
  const double _t317 = _t230*_t240;
  const double _t318 = _t317*_t55;
  const double _t319 = _t12*_t134;
  const double _t320 = _t319*_t7;
  const double _t321 = _t241*_t320;
  const double _t322 = (0.1e1 / 0.9e1)*_t131;
  const double _t323 = _hc1[1]*_t106;
  const double _t324 = _t10*_t323;
  const double _t325 = _t324*_t73;
  const double _t326 = _t297*_t65;
  const double _t327 = _t103*_t43;
  const double _t328 = _t327*_t72;
  const double _t329 = 0.34728615051933331*_t328;
  const double _t330 = (0.2e1 / 0.9e1)*_t131;
  const double _t331 = _t330*_t72;
  const double _t334 = _t128*_t333;
  const double _t335 = -0.1e1 / 0.18e2*_t318 + 0.05788102508655555*_t321 - _t322*_t325 + _t326*_t329 + _t331*_t334;
  const double _t336 = _t213*_t311 + _t307*_t98 + _t308*_t309 + _t315*_t316 + _t335;
  const double _t337 = _t298*_t66;
  const double _t338 = _t167*_t301 + _t167*_t303 + 0.5e1*_t304;
  const double _t339 = _t337 - _t338;
  const double _t340 = (0.1e1 / 0.6e1)*_t308;
  const double _t341 = _t24*_t340;
  const double _t342 = _t129*_t138;
  const double _t343 = _hc0[1]*_t312;
  const double _t344 = _t343*_t72;
  const double _t345 = _t104*_t43;
  const double _t346 = _t345*_t72;
  const double _t347 = (0.4e1 / 0.9e1)*_t132;
  const double _t348 = -0.1e1 / 0.9e1*_t318 + 0.1157620501731111*_t321 - _t325*_t330 + _t326*_t346 + _t334*_t347;
  const double _t349 = -_t299 - _t305;
  const double _t352 = _hc0[1]*_t351;
  const double _t353 = _t352*_t72;
  const double _t354 = _t123*_t311 + _t254*_t349 + _t255*_t310 + _t316*_t353 + _t335;
  const double _t355 = -_t337 - _t338;
  const double _t356 = _t350*_t72;
  const double _t357 = _hc0[1]*_t342;
  const double _t359 = _t323*_t65;
  const double _t360 = _t10*_t359;
  const double _t361 = _t358*_t360;
  const double _t365 = _t125*_t128;
  const double _t366 = _t132*_t365;
  const double _t367 = _hc0[2]*_t130;
  const double _t368 = _t367*_t72;
  const double _t369 = _t358*_t368;
  const double _t371 = _t16*_t370;
  const double _t372 = _t332*_t371;
  const double _t373 = (0.1e1 / 0.24e2)*_t372;
  const double _t375 = _t130*_t170;
  const double _t376 = _t374*_t375;
  const double _t377 = (0.1e1 / 0.24e2)*_t376;
  const double _t380 = _t231*_t379;
  const double _t381 = -_t109*_t378 + (0.1e1 / 0.12e2)*_t132*_t361 - _t364*_t366 + _t369*_t373 + _t372*_t377 + (0.1e1 / 0.48e2)*_t380;
  const double _t383 = _t369*_t372;
  const double _t384 = _t372*_t376;
  const double _t385 = _t109*_t363;
  const double _t386 = _t133*_t361 - _t366*_t382 + (0.1e1 / 0.24e2)*_t380 + (0.1e1 / 0.12e2)*_t383 + (0.1e1 / 0.12e2)*_t384 - 0.1e1 / 0.12e2*_t385;
  const double _t388 = _t365*_t387;
  const double d2F_dna2 = _t142*_t76 + _t143*_t97 + _t183*_t98 + _t184*_t185 - _t186*_t190 + _t205*_t99 + _t209*_t210 + _t212*_t213 - _t214*_t216 + _t218*_t220 + _t245;
  const double d2F_dna_dnb = _t104*_t116 + _t104*_t76 + _t105*_t184 + _t105*_t256 + _t122*_t246 + _t123*_t271 - _t123*_t274 - _t190*_t257 + _t206*_t262 + _t213*_t271 - _t216*_t272 + _t220*_t276 + _t245 + _t246*_t95 + _t253*_t254 - _t257*_t259 + _t261*_t98 + _t269*_t99;
  const double d2F_dnb2 = _t116*_t142 + _t123*_t212 - _t123*_t293 + _t185*_t256 - _t186*_t259 + _t245 + _t277*_t97 + _t282*_t98 + _t290*_t99 + _t291*_t292 + _t295*_t98;
  const double d2F_dna_dgaa = _t336;
  const double d2F_dna_dgab = _t213*_t341 + _t254*_t339 + _t340*_t77 + _t342*_t344 + _t348;
  const double d2F_dna_dgbb = _t336;
  const double d2F_dnb_dgaa = _t354;
  const double d2F_dnb_dgab = _t123*_t341 + _t254*_t355 + _t255*_t340 + _t348 + _t356*_t357;
  const double d2F_dnb_dgbb = _t354;
  const double d2F_dgaa2 = _t381;
  const double d2F_dgaa_dgab = _t386;
  const double d2F_dgaa_dgbb = _t381;
  const double d2F_dgab2 = -_t140*_t388 + _t141*_t361 + (0.1e1 / 0.12e2)*_t380 + (0.1e1 / 0.6e1)*_t383 + (0.1e1 / 0.6e1)*_t384 - 0.1e1 / 0.6e1*_t385;
  const double d2F_dgab_dgbb = _t386;
  const double d2F_dgbb2 = _t381;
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
  const double _t399 = 0.48e2*_t148;
  const double _t400 = 0.24e2*_t65;
  const double _t401 = _t400*_t49;
  const double _t402 = _t401 + 0.12e2*_t60;
  const double _t403 = -_t402 + 0.18e2*_t44*_t63;
  const double _t404 = _t60*nb;
  const double _t405 = _t155*_t404;
  const double _t406 = 0.24e2*_t405;
  const double _t410 = 0.120e3*_t178;
  const double _t416 = _t49*_t71;
  const double _t420 = _t50*_t65;
  const double _t421 = _t420*nb;
  const double _t422 = 0.96e2*na;
  const double _t423 = _t421*_t422;
  const double _t424 = pow(_t1, -0.9e1);
  const double _t427 = 0.9e1*_t3;
  const double _t434 = pow(_t1, -0.10e2);
  const double _t435 = _t362*_t434;
  const double _t436 = (M_PI * M_PI * M_PI);
  const double _t458 = (0.2e1 / 0.3e1)*_t24;
  const double _t460 = _t4*_t48;
  const double _t462 = (_t81 * _t81 * _t81);
  const double _t463 = (0.1e1 / (_t82 * _t82 * _t82));
  const double _t464 = (0.8e1 / 0.27e2)*_t463*_t84;
  const double _t465 = 0.6e1*_t60;
  const double _t466 = _t153*_t31;
  const double _t467 = -_t465 + _t466;
  const double _t468 = my_piecewise3(_t30, -_t467, 0);
  const double _t469 = _t192*_t85;
  const double _t470 = _t197*_t469;
  const double _t471 = my_piecewise3(_t28, 0, _t462*_t464 + _t468*_t86 - _t470*_t81);
  const double _t472 = my_piecewise3(_t39, _t467, 0);
  const double _t473 = (_t88 * _t88 * _t88);
  const double _t474 = (0.1e1 / (_t89 * _t89 * _t89));
  const double _t475 = (0.8e1 / 0.27e2)*_t474*_t91;
  const double _t476 = _t201*_t92;
  const double _t477 = _t199*_t476;
  const double _t478 = my_piecewise3(_t38, 0, _t472*_t93 + _t473*_t475 - _t477*_t88);
  const double _t479 = (0.3e1 / 0.2e1)*_t471 + (0.3e1 / 0.2e1)*_t478;
  const double _t485 = (0.4e1 / 0.9e1)*_t3;
  const double _t490 = _t23*_t234;
  const double _t493 = _t102*_t240;
  const double _t505 = (0.1e1 / 0.2e1)*_t87 + (0.1e1 / 0.2e1)*_t94;
  const double _t508 = _t198 + _t204;
  const double _t509 = _t508*_t95;
  const double _t513 = _t186*_t3;
  const double _t521 = 0.61739760092325935*_t48;
  const double _t522 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t523 = (0.8e1 / 0.81e2)*_t522;
  const double _t524 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t527 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t528 = (0.1e1 / (_t527));
  const double _t532 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t533 = _t362*_t532;
  const double _t534 = (0.8e1 / 0.243e3)*_t533;
  const double _t535 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t537 = (0.4e1 / 0.81e2)*_t60;
  const double _t538 = 2.2204460492503131e-16*_t240;
  const double _t539 = (0.1e1 / (_t127));
  const double _t544 = 0.30869880046162956*_t3;
  const double _t545 = (0.1e1 / (_t101 * _t101 * _t101));
  const double _t546 = _t100*_t545;
  const double _t553 = M_CBRT2;
  const double _t554 = _t228*_t553;
  const double _t563 = 1.8521928027697778*_t2;
  const double _t564 = _t44*_t50;
  const double _t565 = _t251*_t404;
  const double _t566 = 0.16e2*_t565*na;
  const double _t567 = _t151 - _t401;
  const double _t568 = _t113*_t153 + _t161*_t63 + _t567;
  const double _t569 = _t114*nb;
  const double _t570 = _t569*na;
  const double _t571 = _t44*_t64;
  const double _t572 = _t571*nb;
  const double _t573 = 0.48e2*na;
  const double _t574 = _t113*_t161;
  const double _t582 = _t226*_t4;
  const double _t584 = _t466 - _t61;
  const double _t585 = my_piecewise3(_t30, -_t584, 0);
  const double _t586 = (0.4e1 / 0.9e1)*_t193;
  const double _t587 = _t263*_t586;
  const double _t588 = my_piecewise3(_t28, 0, _t120*_t191*_t464 - _t197*_t264 + _t585*_t86 - _t587*_t81);
  const double _t589 = my_piecewise3(_t39, _t584, 0);
  const double _t590 = (0.4e1 / 0.9e1)*_t202;
  const double _t591 = _t266*_t590;
  const double _t592 = my_piecewise3(_t38, 0, _t118*_t200*_t475 - _t199*_t267 + _t589*_t93 - _t591*_t88);
  const double _t593 = (0.3e1 / 0.2e1)*_t588 + (0.3e1 / 0.2e1)*_t592;
  const double _t601 = (0.8e1 / 0.27e2)*_t3;
  const double _t604 = (0.4e1 / 0.27e2)*_t48;
  const double _t607 = (0.1e1 / 0.2e1)*_t119 + (0.1e1 / 0.2e1)*_t121;
  const double _t609 = _t265 + _t268;
  const double _t614 = _t205*_t275;
  const double _t627 = _t19*_t43;
  const double _t639 = _t153*_t63 + _t567 + _t574;
  const double _t640 = _t280*_t404;
  const double _t649 = _t466 + _t61;
  const double _t650 = my_piecewise3(_t30, -_t649, 0);
  const double _t651 = _t194*_t284;
  const double _t652 = my_piecewise3(_t28, 0, -_t120*_t587 + _t285*_t464*_t81 + _t650*_t86 - _t651*_t81);
  const double _t653 = my_piecewise3(_t39, _t649, 0);
  const double _t654 = _t203*_t288;
  const double _t655 = my_piecewise3(_t38, 0, -_t118*_t591 + _t287*_t475*_t88 + _t653*_t93 - _t654*_t88);
  const double _t656 = (0.3e1 / 0.2e1)*_t652 + (0.3e1 / 0.2e1)*_t655;
  const double _t666 = _t286 + _t289;
  const double _t670 = _t269*_t275;
  const double _t674 = 0.48e2*_t248;
  const double _t675 = 0.18e2*_t113*_t44 - _t402;
  const double _t676 = 0.24e2*_t640;
  const double _t679 = _t465 + _t466;
  const double _t680 = my_piecewise3(_t30, -_t679, 0);
  const double _t681 = (_t120 * _t120 * _t120);
  const double _t682 = _t284*_t469;
  const double _t683 = my_piecewise3(_t28, 0, -_t120*_t682 + _t464*_t681 + _t680*_t86);
  const double _t684 = (_t118 * _t118 * _t118);
  const double _t685 = my_piecewise3(_t39, _t679, 0);
  const double _t686 = _t288*_t476;
  const double _t687 = my_piecewise3(_t38, 0, -_t118*_t686 + _t475*_t684 + _t685*_t93);
  const double _t688 = (0.3e1 / 0.2e1)*_t683 + (0.3e1 / 0.2e1)*_t687;
  const double _t691 = _t122*_t666;
  const double _t692 = _t275*_t290;
  const double _t699 = 0.6e1*_t65;
  const double _t707 = _t4*_t424;
  const double _t708 = (0.3e1 / 0.8e1)*_t46;
  const double _t719 = _t205*_t96;
  const double _t724 = _t218*_t42;
  const double _t733 = _t257*_t312;
  const double _t747 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t756 = _t102*_t9;
  const double _t757 = 0.15434940023081481*_t756;
  const double _t758 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t766 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t767 = _t124*_t766;
  const double _t777 = 0.40e2*_t71;
  const double _t779 = 0.12e2*_t65;
  const double _t791 = 0.30869880046162962*_t756;
  const double _t792 = 0.73556063319166065*_t490;
  const double _t806 = (0.1e1 / 0.9e1)*_t24;
  const double _t811 = _t269*_t96;
  const double _t817 = _t276*_t42;
  const double _t827 = _t290*_t96;
  const double _t829 = _t294*_t42;
  const double _t835 = _t358*_t71;
  const double _t845 = _t124*_t168;
  const double _t860 = _t24*_t358;
  const double _t861 = (0.1e1 / 0.12e2)*_t860;
  const double _t867 = _t358*_t524;
  const double _t875 = _t124*_t758;
  const double _t908 = (0.1e1 / 0.6e1)*_t860;
  const double _t944 = _t363*_t766;
  const double _t946 = (_t3 * _t3);
  const double _t947 = (0.1e1 / (_t946));
  const double _t953 = pow(_t3, -0.5e1 / 0.2e1);
  const double _t958 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t959 = _t532*_t958;
  const double _t960 = _t363*_t959;
  const double _t971 = _t7*_t947;
  const double _t389 = 2.0837169031159997*_t103;
  const double _t390 = _t389*_t97;
  const double _t391 = _t103*_t95;
  const double _t392 = 4.1674338062319993*_t391;
  const double _t393 = 2.7782892041546665*_t103;
  const double _t394 = _t219*_t389;
  const double _t395 = _t393*_t97;
  const double _t396 = _t2*_t395;
  const double _t397 = _t58*_t71;
  const double _t398 = 0.240e3*_t397;
  const double _t407 = _t172*_t57;
  const double _t408 = _t3*_t407;
  const double _t409 = 0.6e1*_t408;
  const double _t411 = _t159*_t410;
  const double _t412 = _t158*_t176;
  const double _t413 = _t3*_t412;
  const double _t414 = 0.6e1*_t413;
  const double _t415 = _t162*_t65;
  const double _t417 = _hc0[0]*_t70;
  const double _t418 = _t416*_t417;
  const double _t419 = _t410*_t47;
  const double _t425 = _t171*_t46;
  const double _t426 = _t424*_t425;
  const double _t428 = _t426*_t427;
  const double _t429 = _t424*_t72;
  const double _t430 = _t175*_t429;
  const double _t431 = _t427*_t430;
  const double _t432 = _t168*_t72;
  const double _t433 = 0.90e2*_t432*_t70;
  const double _t437 = _hc0[3]*_t436;
  const double _t438 = _hc0[0]*_t300;
  const double _t439 = _t437*_t438;
  const double _t440 = _t435*_t439;
  const double _t441 = _hc0[1]*_t46;
  const double _t442 = _hc0[2]*_t436;
  const double _t443 = _t441*_t442;
  const double _t444 = (0.3e1 / 0.4e1)*_t443;
  const double _t445 = _t435*_t444;
  const double _t446 = _t419 + _t423 + _t428 + _t431 + _t433 + _t440 + _t445;
  const double _t447 = 0.144e3*_t415 + 0.36e2*_t418 + _t446;
  const double _t448 = 0.12e2*_t155*_t48*nb + _t398 - _t399*nb + 0.4e1*_t403*_t48*na*nb - _t406*na + _t409 + _t411 + _t414 + 0.12e2*_t44*_t45*_t63 + 0.72e2*_t44*_t50*nb + 0.72e2*_t44*_t64*na*nb - _t447;
  const double _t449 = _t43*_t448;
  const double _t450 = _t183*_t19;
  const double _t451 = (0.4e1 / 0.3e1)*_t207;
  const double _t452 = _t224*_t77;
  const double _t453 = _t182*_t96;
  const double _t454 = _t453*_t95;
  const double _t455 = _t205*_t206;
  const double _t456 = _t183*_t2;
  const double _t457 = _t189*_t456;
  const double _t459 = _t188*_t77;
  const double _t461 = _t459*_t460;
  const double _t480 = _t205*_t97;
  const double _t481 = _t19*_t451;
  const double _t482 = _t224*_t270;
  const double _t483 = _t227*_t230;
  const double _t484 = _t483*_t77;
  const double _t486 = _t206*_t95;
  const double _t487 = _t19*_t207;
  const double _t488 = (0.8e1 / 0.3e1)*_t487;
  const double _t489 = _t7*_t76;
  const double _t491 = _t237*_t490;
  const double _t492 = _t489*_t491;
  const double _t494 = _t493*_t76;
  const double _t495 = _t243*_t494;
  const double _t496 = _t42*_t75;
  const double _t497 = _t208*_t218;
  const double _t498 = _t2*_t206;
  const double _t499 = _t498*_t95;
  const double _t500 = (0.4e1 / 0.3e1)*_t273;
  const double _t501 = _t205*_t215;
  const double _t502 = _t189*_t458;
  const double _t503 = _t189*_t48;
  const double _t504 = _t257*_t503;
  const double _t506 = _t218*_t53;
  const double _t507 = _t505*_t506;
  const double _t510 = _t217*_t219;
  const double _t511 = _t205*_t510;
  const double _t512 = _t218*_t219;
  const double _t514 = _t483*_t513;
  const double _t515 = _t491*_t7;
  const double _t516 = 2.2066818995749822*_t515;
  const double _t517 = _t243*_t493;
  const double _t518 = 0.92609640138488891*_t517;
  const double _t519 = _t189*_t2;
  const double _t520 = _t458*_t519;
  const double _t525 = _t11*_t16*_t524;
  const double _t526 = 0.38948389123222227*_t525;
  const double _t529 = _hc1[3]*_t15;
  const double _t530 = _t528*_t529;
  const double _t531 = _t530*_t55;
  const double _t536 = _t231*_t535;
  const double _t540 = M_CBRT3*_hc1[2];
  const double _t541 = _t539*_t540;
  const double _t542 = _t241*_t541;
  const double _t543 = _t332*_t542;
  const double _t547 = _t525*_t546;
  const double _t548 = 1.5579355649288891*_t547;
  const double _t549 = _t227*_t243;
  const double _t550 = 0.46304820069244446*_t549;
  const double _t551 = _t125*_t235;
  const double _t552 = _t23*_t551;
  const double _t555 = _hc1[1]*_t554;
  const double _t556 = _t4*_t555;
  const double _t557 = 1.4711212663833213*_t556;
  const double _t558 = _t110*_t537 - _t221*_t521 - _t223*_t523 - _t235*_t526 + _t238*_t538 + _t241*_t550 - _t485*_t536 - _t531*_t534 + _t54*_t548 + _t543*_t544 - _t552*_t557;
  const double _t559 = _t103*_t222;
  const double _t560 = 1.8521928027697778*_t103;
  const double _t561 = _t104*_t219;
  const double _t562 = _t391*_t97;
  const double _t575 = _t45*_t574;
  const double _t576 = _t302*_t57;
  const double _t577 = 0.80e2*_t397 + 0.2e1*_t408 + 0.2e1*_t413 + _t575 + 0.40e2*_t576*_t70;
  const double _t578 = -_t145 + _t146*_t251*nb + _t147 - _t149*nb - _t150 + _t156*_t568*nb + _t157 + _t165*_t570 + _t166 - _t249*_t405 - _t279 + 0.48e2*_t415 + 0.12e2*_t418 - _t419 - _t423 - _t428 - _t431 - _t433 - _t440 - _t445 + 0.48e2*_t564*nb - _t566 + _t572*_t573 + _t577;
  const double _t579 = _t17*_t225;
  const double _t580 = (0.8e1 / 0.27e2)*_t17;
  const double _t581 = _t188*_t255;
  const double _t583 = _t205*_t260;
  const double _t594 = _t253*_t96;
  const double _t595 = _t208*_t594;
  const double _t596 = _t206*_t269;
  const double _t597 = _t207*_t225;
  const double _t598 = _t255*_t483;
  const double _t599 = (0.8e1 / 0.27e2)*_t207;
  const double _t600 = _t224*_t599;
  const double _t602 = _t239*_t491;
  const double _t603 = _t116*_t493;
  const double _t605 = _t273*_t604;
  const double _t606 = _t226*_t273;
  const double _t608 = _t506*_t98;
  const double _t610 = _t95*_t98;
  const double _t611 = _t219*_t610;
  const double _t612 = _t115*_t42;
  const double _t613 = _t218*_t98;
  const double _t615 = _t269*_t98;
  const double _t616 = _t275*_t496;
  const double _t617 = _t208*_t210;
  const double _t618 = _t24*_t483;
  const double _t619 = _t233*_t618;
  const double _t620 = _t213*_t618;
  const double _t621 = 1.4711212663833213*_t515;
  const double _t622 = _t244*_t493;
  const double _t623 = 0.61739760092325924*_t517;
  const double _t624 = _t142*_t43;
  const double _t625 = _t142*_t97;
  const double _t626 = _t143*_t275;
  const double _t628 = _t211*_t627;
  const double _t629 = _t2*_t253;
  const double _t630 = _t43*_t629;
  const double _t631 = _t122*_t206;
  const double _t632 = _t269*_t97;
  const double _t633 = _t2*_t260;
  const double _t634 = _t122*_t498;
  const double _t635 = _t215*_t269;
  const double _t636 = _t219*_t276;
  const double _t637 = _t143*_t260 + _t206*_t277 + _t212*_t261 + _t212*_t631 + _t212*_t632 + _t212*_t636 - _t214*_t630 - _t214*_t633*_t95 - _t214*_t634 - _t214*_t635 + _t219*_t626 + _t253*_t624 + _t253*_t628 + _t269*_t625 - _t293*_t636 + _t558;
  const double _t638 = _t2*_t560;
  const double _t641 = 0.12e2*M_PI*_hc0[0]*_hc0[1]*_t4*_t49*_t71 + 0.48e2*_t114*_t44*na*nb + 0.8e1*_t114*_t48 - _t145 - _t150 - _t249*_t640 + 0.8e1*_t251*_t48*na - _t278*na - _t279 + 0.4e1*_t280*_t48*nb + 0.48e2*_t44*_t50*na + 0.24e2*_t44*_t50*nb + 0.24e2*_t44*_t64*na*nb - _t446 + 0.48e2*_t45*_t49*_t65 + 0.4e1*_t48*_t639*na*nb - _t566 - _t577;
  const double _t642 = _t19*_t282;
  const double _t643 = _t224*_t255;
  const double _t644 = _t460*_t581;
  const double _t645 = _t2*_t282;
  const double _t646 = _t189*_t645;
  const double _t647 = _t281*_t96;
  const double _t648 = _t206*_t290;
  const double _t657 = _t122*_t208;
  const double _t658 = _t260*_t269;
  const double _t659 = _t290*_t97;
  const double _t660 = 1.4711212663833213*_t116;
  const double _t661 = _t243*_t603;
  const double _t662 = _t2*_t291;
  const double _t663 = _t215*_t290;
  const double _t664 = _t53*_t607;
  const double _t665 = _t664*_t98;
  const double _t667 = _t219*_t666;
  const double _t668 = _t294*_t98;
  const double _t669 = _t275*_t612;
  const double _t671 = _t219*_t670;
  const double _t672 = _t123*_t618;
  const double _t673 = 4.1674338062319993*_t103;
  const double _t677 = 0.72e2*_t114*_t44*na*nb + 0.12e2*_t280*_t48*na - _t398 - _t409 - _t411 - _t414 + 0.72e2*_t44*_t50*na - _t447 + 0.4e1*_t48*_t675*na*nb + _t575 - _t674*na - _t676*na;
  const double _t678 = _t260*_t290;
  const double _t689 = _t208*_t612;
  const double _t690 = _t294*_t664;
  const double _t693 = _t219*_t292;
  const double _t694 = _t301*_t57;
  const double _t695 = 0.2e1*_t694;
  const double _t696 = _t303*_t57;
  const double _t697 = 0.2e1*_t696;
  const double _t698 = _t164*_t298;
  const double _t700 = _hc0[0]*_t49;
  const double _t701 = _t297*_t700;
  const double _t702 = _t699*_t701;
  const double _t703 = _t172*_t46;
  const double _t704 = _t176*_t72;
  const double _t705 = _t179*_t297;
  const double _t706 = (0.1e1 / 0.8e1)*_t437;
  const double _t709 = _hc0[1]*_t442;
  const double _t710 = _t708*_t709;
  const double _t711 = _t4*_t429*_t706 + 0.3e1*_t703 + 0.3e1*_t704 + 0.15e2*_t705 + _t707*_t710;
  const double _t712 = _t702 + _t711;
  const double _t713 = -_t695 - _t697 - _t698 + _t712;
  const double _t714 = _t183*_t24;
  const double _t715 = _t19*_t307;
  const double _t716 = _t208*_t96;
  const double _t717 = _t716*_t95;
  const double _t718 = (0.2e1 / 0.3e1)*_t717;
  const double _t720 = _t719*_t72;
  const double _t721 = _hc0[1]*_t720;
  const double _t722 = _t24*_t316;
  const double _t723 = _hc0[1]*_t722;
  const double _t725 = _t72*_t724;
  const double _t726 = _t317*_t77;
  const double _t727 = _t24*_t317;
  const double _t728 = _t213*_t727;
  const double _t729 = _t102*_t320;
  const double _t730 = _t729*_t76;
  const double _t731 = _t213*_t729;
  const double _t732 = _hc0[1]*_t325;
  const double _t734 = _t326*_t72;
  const double _t735 = _t104*_t312;
  const double _t736 = _t186*_t334;
  const double _t737 = _t344*_t736 - 0.1e1 / 0.9e1*_t726 - 0.1e1 / 0.9e1*_t728 + 0.1157620501731111*_t730 + 0.1157620501731111*_t731 - _t732*_t733 + _t734*_t735;
  const double _t738 = 0.077174700115407391*_t241;
  const double _t739 = _t125*_t541;
  const double _t740 = _t738*_t739;
  const double _t741 = _t4*_t531;
  const double _t742 = _t332*_t741;
  const double _t743 = _t242*_t319;
  const double _t744 = _t131*_t324;
  const double _t745 = _t179*_t744;
  const double _t746 = (0.1e1 / 0.27e2)*_t745;
  const double _t748 = _t229*_t72;
  const double _t749 = _t131*_t748;
  const double _t750 = _t747*_t749;
  const double _t751 = _t4*_t750;
  const double _t752 = _t134*_t554;
  const double _t753 = _t524*_t752;
  const double _t754 = _t236*_t753;
  const double _t755 = _t304*_t327;
  const double _t759 = _hc0[1]*_t758;
  const double _t760 = _hc1[1]*_t139;
  const double _t761 = _t14*_t760;
  const double _t762 = _t759*_t761;
  const double _t763 = _t128*_t132;
  const double _t764 = _t124*_t763;
  const double _t765 = _t532*_t764;
  const double _t768 = _t140*_t767;
  const double _t769 = _hc1[0]*_t20;
  const double _t770 = _t490*_t769;
  const double _t771 = _t10*_t770;
  const double _t772 = 0.36778031659583033*_t771;
  const double _t773 = (0.7e1 / 0.54e2)*_t232 - _t740 + (0.1e1 / 0.81e2)*_t742 - 0.077174700115407405*_t743 - _t746 + (0.2e1 / 0.27e2)*_t751 + 0.18389015829791516*_t754 + 0.46304820069244446*_t755 - _t757*_t762 + (0.2e1 / 0.27e2)*_t765 + _t768*_t772;
  const double _t774 = _t211*_t715 + _t254*_t713 - _t293*_t307 + _t306*_t624 + _t306*_t718 + _t310*_t714 + _t311*_t480 + _t311*_t512 + _t341*_t486 + _t721*_t722 + _t723*_t725 + _t737 + _t773;
  const double _t775 = 0.4e1*_t694;
  const double _t776 = 0.4e1*_t696;
  const double _t778 = _t298*_t777;
  const double _t780 = _t701*_t779;
  const double _t781 = _t439*_t707 + _t444*_t707 + 0.6e1*_t703 + 0.6e1*_t704 + 0.30e2*_t705;
  const double _t782 = _t780 + _t781;
  const double _t783 = -_t775 - _t776 - _t778 + _t782;
  const double _t784 = _t339*_t43;
  const double _t785 = _t138*_t308;
  const double _t786 = _t312*_t732;
  const double _t787 = _t143*_t96;
  const double _t788 = (0.8e1 / 0.9e1)*_t334;
  const double _t789 = 0.15434940023081478*_t241;
  const double _t790 = (0.2e1 / 0.27e2)*_t745;
  const double _t793 = _t10*_t769;
  const double _t794 = _t792*_t793;
  const double _t795 = (0.7e1 / 0.27e2)*_t232 - _t739*_t789 + (0.2e1 / 0.81e2)*_t742 - 0.15434940023081481*_t743 + (0.4e1 / 0.27e2)*_t751 + 0.36778031659583033*_t754 + 0.92609640138488891*_t755 - _t762*_t791 + (0.4e1 / 0.27e2)*_t765 + _t768*_t794 - _t790;
  const double _t796 = _t255*_t317;
  const double _t797 = -_t702 + _t711;
  const double _t798 = _t253*_t43;
  const double _t799 = _t270*_t627;
  const double _t800 = _t349*_t43;
  const double _t801 = _t123*_t727;
  const double _t802 = _t610*_t96;
  const double _t803 = _t262*_t96;
  const double _t804 = _t116*_t729;
  const double _t805 = _t123*_t729;
  const double _t807 = _t350*_t732;
  const double _t808 = _t391*_t96;
  const double _t809 = 0.34728615051933331*_t734;
  const double _t810 = _t103*_t350;
  const double _t812 = _t72*_t811;
  const double _t813 = _hc0[1]*_t733;
  const double _t814 = _t72*_t813;
  const double _t815 = _hc0[1]*_t356;
  const double _t816 = _t257*_t334;
  const double _t818 = _t72*_t817;
  const double _t819 = _t254*_t797 + _t261*_t311 + _t270*_t715 - _t274*_t307 - _t274*_t800 + _t306*_t345 + _t306*_t803 + _t311*_t631 + _t311*_t632 + _t311*_t636 + _t311*_t798 + _t334*_t814 + _t345*_t349 + _t349*_t799 + _t349*_t802 + _t723*_t812 + _t723*_t818 - 0.1e1 / 0.18e2*_t726 - 0.1e1 / 0.18e2*_t728 + 0.05788102508655555*_t730 + 0.05788102508655555*_t731 + _t773 - _t786*_t806 - 0.1e1 / 0.18e2*_t796 - 0.1e1 / 0.18e2*_t801 + 0.05788102508655555*_t804 + 0.05788102508655555*_t805 - _t806*_t807 + _t808*_t809 + _t809*_t810 + _t815*_t816;
  const double _t820 = -_t780 + _t781;
  const double _t821 = _t355*_t43;
  const double _t822 = _t104*_t734;
  const double _t823 = -_t257*_t807 + _t350*_t822 + _t736*_t815 - 0.1e1 / 0.9e1*_t796 - 0.1e1 / 0.9e1*_t801 + 0.1157620501731111*_t804 + 0.1157620501731111*_t805;
  const double _t824 = _t695 + _t697 + _t698 + _t712;
  const double _t825 = _t657*_t96;
  const double _t826 = (0.2e1 / 0.3e1)*_t825;
  const double _t828 = _t72*_t827;
  const double _t830 = _t72*_t829;
  const double _t831 = _t254*_t824 + _t282*_t311 + _t291*_t341 - _t293*_t800 + _t295*_t311 + _t311*_t659 + _t349*_t624 + _t349*_t628 + _t349*_t826 + _t723*_t828 + _t723*_t830 + _t773 + _t823;
  const double _t832 = _t775 + _t776 + _t778 + _t782;
  const double _t833 = _t277*_t96;
  const double _t834 = _t171*_t57;
  const double _t836 = _t834*_t835;
  const double _t837 = (0.1e1 / 0.2e1)*_t836;
  const double _t838 = _t296*_t363;
  const double _t839 = _t65*_t838;
  const double _t840 = _t158*_t839;
  const double _t841 = _t158*_t175;
  const double _t842 = _t835*_t841;
  const double _t843 = (0.1e1 / 0.2e1)*_t842;
  const double _t844 = _t301*_t374;
  const double _t846 = _t72*_t845;
  const double _t847 = _t175*_t179*_t358;
  const double _t848 = -0.5e1 / 0.4e1*M_PI*_hc0[0]*_hc0[1]*_t363*_t46*_t71 + (0.1e1 / 0.16e2)*_t437*_t846 + (0.3e1 / 0.16e2)*_t443*_t845 + (0.5e1 / 0.8e1)*_t844 + (0.5e1 / 0.8e1)*_t847;
  const double _t849 = _t837 - _t840 + _t843 - _t848;
  const double _t850 = _t307*_t341;
  const double _t851 = _t188*_t378;
  const double _t852 = _t24*_t851;
  const double _t853 = _t230*_t379;
  const double _t854 = _t77*_t853;
  const double _t855 = _t24*_t853;
  const double _t856 = _t213*_t855;
  const double _t857 = _t170*_t374;
  const double _t858 = _t313*_t857;
  const double _t859 = _t315*_t365;
  const double _t862 = _t344*_t360;
  const double _t863 = _t312*_t72;
  const double _t864 = _hc0[2]*_t863;
  const double _t865 = _t860*_t864;
  const double _t866 = _t126*_t531;
  const double _t868 = _t542*_t867;
  const double _t869 = _t425*_t835;
  const double _t870 = 0.086821537629833329*_t869;
  const double _t871 = _hc1[1]*_t363;
  const double _t872 = _t12*_t871;
  const double _t873 = 0.028940512543277775*_t872;
  const double _t874 = _t241*_t7;
  const double _t876 = _t106*_t134;
  const double _t877 = (0.1e1 / 0.36e2)*_t876;
  const double _t878 = _t375*_t46;
  const double _t879 = _t527*_t878;
  const double _t880 = _t178*_t879;
  const double _t881 = _t371*_t376;
  const double _t882 = _t532*_t881;
  const double _t883 = 0.086821537629833329*_t327;
  const double _t884 = _t175*_t72;
  const double _t885 = _t835*_t884;
  const double _t886 = 0.17364307525966666*_t839;
  const double _t887 = _t322*_t72;
  const double _t888 = _t128*_t332;
  const double _t889 = _t363*_t888;
  const double _t890 = _t367*_t527;
  const double _t891 = _t179*_t890;
  const double _t892 = (0.1e1 / 0.18e2)*_t72;
  const double _t893 = _t835*_t892;
  const double _t894 = _t371*_t532;
  const double _t895 = _t369*_t894;
  const double _t896 = _hc0[1]*_t761;
  const double _t897 = _t756*_t766*_t896;
  const double _t898 = _t358*_t897;
  const double _t899 = _t327*_t870 - _t328*_t886 + _t744*_t893 - 0.1e1 / 0.18e2*_t749*_t875 - 0.1e1 / 0.216e3*_t866 + 0.014470256271638886*_t868 - _t873*_t874 - _t877*_t880 - _t877*_t891 + (0.1e1 / 0.18e2)*_t882 + _t883*_t885 - _t887*_t889 + (0.1e1 / 0.18e2)*_t895 + 0.05788102508655555*_t898;
  const double _t900 = -_t213*_t852 + _t254*_t849 - _t364*_t859 + _t373*_t858 + _t373*_t865 - _t378*_t459 + _t850 + (0.1e1 / 0.48e2)*_t854 + (0.1e1 / 0.48e2)*_t856 + _t861*_t862 + _t899;
  const double _t901 = _t188*_t363;
  const double _t902 = 0.2e1*_t840;
  const double _t903 = -0.5e1 / 0.2e1*M_PI*_hc0[0]*_hc0[1]*_t363*_t46*_t71 + _t706*_t846 + _t710*_t845 + (0.5e1 / 0.4e1)*_t844 + (0.5e1 / 0.4e1)*_t847;
  const double _t904 = _t836 + _t842 - _t902 - _t903;
  const double _t905 = _t24*_t901;
  const double _t906 = _t213*_t905;
  const double _t907 = _t372*_t858;
  const double _t909 = _t372*_t861;
  const double _t910 = _t327*_t869;
  const double _t911 = _t872*_t874;
  const double _t912 = _t748*_t875;
  const double _t913 = _t876*_t880;
  const double _t914 = _t327*_t885;
  const double _t915 = _t876*_t891;
  const double _t916 = _t324*_t835;
  const double _t917 = -_t322*_t912 - _t329*_t839 - _t331*_t889 - 0.1e1 / 0.108e3*_t866 + 0.028940512543277772*_t868 + (0.1e1 / 0.9e1)*_t882 + _t887*_t916 + (0.1e1 / 0.9e1)*_t895 + 0.1157620501731111*_t898 + 0.17364307525966666*_t910 - 0.05788102508655555*_t911 - 0.1e1 / 0.18e2*_t913 + 0.17364307525966666*_t914 - 0.1e1 / 0.18e2*_t915;
  const double _t918 = _t254*_t904 - _t309*_t901 + _t311*_t784 - _t382*_t859 + _t850 + (0.1e1 / 0.24e2)*_t854 + (0.1e1 / 0.24e2)*_t856 + _t862*_t908 + _t864*_t909 - 0.1e1 / 0.12e2*_t906 + (0.1e1 / 0.12e2)*_t907 + _t917;
  const double _t919 = 0.2e1*_t836;
  const double _t920 = 0.2e1*_t842;
  const double _t921 = _t158*_t838;
  const double _t922 = _t66*_t921;
  const double _t923 = -0.5e1*M_PI*_hc0[0]*_hc0[1]*_t363*_t46*_t71 + _t439*_t845 + _t444*_t845 + (0.5e1 / 0.2e1)*_t844 + (0.5e1 / 0.2e1)*_t847;
  const double _t924 = _t919 + _t920 - _t922 - _t923;
  const double _t925 = _t138*_t361;
  const double _t926 = -_t330*_t912 + _t331*_t916 - _t346*_t839 - _t347*_t889 - 0.1e1 / 0.54e2*_t866 + 0.057881025086555543*_t868 + (0.2e1 / 0.9e1)*_t882 + (0.2e1 / 0.9e1)*_t895 + 0.2315241003462222*_t898 + 0.34728615051933331*_t910 - 0.1157620501731111*_t911 - 0.1e1 / 0.9e1*_t913 + 0.34728615051933331*_t914 - 0.1e1 / 0.9e1*_t915;
  const double _t927 = -_t837 + _t840 - _t843 - _t848;
  const double _t928 = _t341*_t800;
  const double _t929 = _t255*_t853;
  const double _t930 = _t123*_t855;
  const double _t931 = _t351*_t857;
  const double _t932 = _t353*_t365;
  const double _t933 = _t360*_t815;
  const double _t934 = _hc0[2]*_t356;
  const double _t935 = _t373*_t860;
  const double _t936 = -_t123*_t852 + _t254*_t927 - _t255*_t851 - _t364*_t932 + _t373*_t931 + _t861*_t933 + _t899 + _t928 + (0.1e1 / 0.48e2)*_t929 + (0.1e1 / 0.48e2)*_t930 + _t934*_t935;
  const double _t937 = _t255*_t901;
  const double _t938 = -_t836 - _t842 + _t902 - _t903;
  const double _t939 = _t123*_t905;
  const double _t940 = _t372*_t931;
  const double _t941 = _t254*_t938 + _t311*_t821 - _t382*_t932 + _t908*_t933 + _t909*_t934 + _t917 + _t928 + (0.1e1 / 0.24e2)*_t929 + (0.1e1 / 0.24e2)*_t930 - 0.1e1 / 0.12e2*_t937 - 0.1e1 / 0.12e2*_t939 + (0.1e1 / 0.12e2)*_t940;
  const double _t942 = -_t919 - _t920 + _t922 - _t923;
  const double _t943 = _t372*_t908;
  const double _t945 = _t749*_t944;
  const double _t948 = _t132*_t947;
  const double _t949 = _t360*_t948;
  const double _t950 = _t106*_t871;
  const double _t951 = (0.1e1 / 0.32e2)*_t950;
  const double _t952 = _t73*_t951;
  const double _t954 = _t365*_t953;
  const double _t955 = _t132*_t954;
  const double _t956 = _t372*_t947;
  const double _t957 = _t368*_t956;
  const double _t961 = _t130*_t16;
  const double _t962 = _hc0[3]*_t72;
  const double _t963 = _t961*_t962;
  const double _t964 = _t960*_t963;
  const double _t965 = _t367*_t441;
  const double _t966 = (0.1e1 / 0.32e2)*_t965;
  const double _t967 = _t16*_t960;
  const double _t968 = _t71*_t879;
  const double _t969 = _t878*_t956;
  const double _t970 = _t109*_t953;
  const double _t972 = _t231*_t971;
  const double _t973 = _t363*_t531;
  const double _t974 = _t524*_t973;
  const double _t975 = _t890*_t952 + (0.1e1 / 0.32e2)*_t945 - 0.1e1 / 0.8e1*_t949 + _t951*_t968 + (0.1e1 / 0.8e1)*_t955 - 0.1e1 / 0.16e2*_t957 + (0.1e1 / 0.96e2)*_t964 + _t966*_t967 - 0.1e1 / 0.16e2*_t969 + (0.1e1 / 0.16e2)*_t970 - 0.1e1 / 0.32e2*_t972 + (0.1e1 / 0.576e3)*_t974;
  const double _t976 = _t131*_t438;
  const double _t977 = _t360*_t947;
  const double _t978 = _t527*_t950;
  const double _t979 = _t367*_t978;
  const double _t980 = _t73*_t979;
  const double _t981 = _t965*_t967;
  const double _t982 = _t950*_t968;
  const double _t983 = (0.1e1 / 0.16e2)*_t945 + _t954*_t976 - 0.1e1 / 0.8e1*_t957 + (0.1e1 / 0.48e2)*_t964 - 0.1e1 / 0.8e1*_t969 + (0.1e1 / 0.8e1)*_t970 - 0.1e1 / 0.16e2*_t972 + (0.1e1 / 0.288e3)*_t974 - _t976*_t977 + (0.1e1 / 0.16e2)*_t980 + (0.1e1 / 0.16e2)*_t981 + (0.1e1 / 0.16e2)*_t982;
  const double _t984 = _t131*_t174;
  const double _t985 = _t367*_t956;
  const double _t986 = _t959*_t963;
  const double _t987 = _t375*_t956;
  const double _t988 = -_t300*_t987 + _t378*_t986 - _t438*_t985 + (0.1e1 / 0.8e1)*_t945 + _t954*_t984 + (0.1e1 / 0.4e1)*_t970 - 0.1e1 / 0.8e1*_t972 + (0.1e1 / 0.144e3)*_t974 - _t977*_t984 + (0.1e1 / 0.8e1)*_t980 + (0.1e1 / 0.8e1)*_t981 + (0.1e1 / 0.8e1)*_t982;
  const double _t989 = _t131*_t229;
  const double _t990 = _t438*_t944;
  const double _t991 = _t71*_t978;
  const double _t992 = _t367*_t438;
  const double _t993 = _hc0[2]*_t131;
  const double _t994 = _t300*_t993;
  const double _t995 = _t300*_t375;
  const double d3F_dna3 = _t105*_t452 + _t183*_t389 + _t187*_t393 + _t205*_t390 + _t206*_t392 + _t208*_t454 + _t208*_t455 + _t213*_t482 - _t213*_t504 + _t213*_t514 + _t213*_t516 - _t213*_t518 + _t218*_t394 + _t220*_t509 + _t292*_t511 + _t396*_t95 + _t449*_t98 + _t450*_t451 - _t457*_t458 - 0.2e1 / 0.9e1*_t461 + _t479*_t99 + _t480*_t481 + _t481*_t512 + _t484*_t485 + _t486*_t488 + 2.2066818995749822*_t492 - 0.92609640138488891*_t495 + _t496*_t497 - _t499*_t500 - _t501*_t502 + _t507*_t98 - _t512*_t520 + _t558;
  const double d3F_dna2_dnb = _t104*_t183 + _t116*_t559 + _t116*_t602 + _t123*_t559 + _t123*_t597 + _t123*_t602 - _t123*_t606 + _t123*_t619 - _t123*_t622 + _t143*_t206 + _t187*_t560 + _t205*_t246 + _t210*_t595 + _t212*_t486 + _t213*_t600 - _t213*_t605 + _t213*_t621 - _t213*_t623 - _t214*_t499 + _t218*_t561 + _t220*_t614 + _t233*_t598 - _t244*_t603 + _t254*_t578 + _t255*_t579 - _t257*_t457 + _t262*_t453 + _t270*_t450 + _t271*_t480 + _t271*_t512 - _t272*_t501 - _t274*_t512 + _t292*_t596 + _t452*_t580 - 0.4e1 / 0.27e2*_t461 + _t484*_t601 + 1.4711212663833213*_t492 - 0.61739760092325924*_t495 + _t510*_t615 + _t562*_t563 - _t581*_t582 + _t583*_t98 + _t593*_t99 + _t601*_t620 + _t607*_t608 + _t609*_t611 + _t612*_t613 + _t616*_t617 + _t637;
  const double d3F_dna_dnb2 = _t104*_t282 + _t123*_t600 - _t123*_t605 + _t123*_t621 - _t123*_t623 + _t123*_t638 + _t212*_t291 + _t213*_t597 + _t213*_t602 - _t213*_t606 - _t213*_t622 - _t214*_t662 + _t222*_t562 + _t233*_t484 + _t233*_t620 - _t244*_t494 + _t246*_t290 + _t254*_t641 - _t257*_t646 + _t258*_t560 + _t260*_t277 + _t270*_t642 + _t271*_t295 + _t271*_t659 - _t272*_t663 - _t274*_t295 + _t276*_t665 + _t292*_t658 + _t292*_t671 + _t294*_t561 - _t459*_t582 + _t496*_t668 + _t515*_t660 + _t559*_t76 + _t579*_t77 + _t580*_t643 + (0.2e1 / 0.3e1)*_t594*_t657 + _t598*_t601 + _t601*_t672 + _t602*_t76 + _t610*_t647 + _t610*_t667 + _t617*_t669 + _t637 - 0.4e1 / 0.27e2*_t644 + _t648*_t98 + _t656*_t99 - 0.61739760092325924*_t661;
  const double d3F_dnb3 = _t105*_t643 + _t116*_t516 + _t122*_t396 + _t123*_t482 - _t123*_t504 + _t123*_t514 + _t123*_t516 - _t123*_t518 + _t208*_t678 + _t220*_t691 + _t254*_t677 + _t258*_t393 + _t282*_t389 + _t290*_t390 + _t291*_t488 + _t291*_t673 + _t294*_t394 + _t294*_t689 + _t295*_t481 - _t295*_t520 + _t451*_t642 - _t458*_t646 + _t481*_t659 + _t485*_t598 - _t500*_t662 - _t502*_t663 + _t558 - 0.2e1 / 0.9e1*_t644 + _t647*_t657 - 0.92609640138488891*_t661 + _t688*_t99 + _t690*_t98 + _t692*_t693;
  const double d3F_dna2_dgaa = _t774;
  const double d3F_dna2_dgab = -_t186*_t786 + _t254*_t783 - _t293*_t784 + _t315*_t788 + _t339*_t624 + _t339*_t628 + _t339*_t718 + _t340*_t714 + _t341*_t480 + _t341*_t512 + _t357*_t720 + _t357*_t725 + _t486*_t785 - 0.2e1 / 0.9e1*_t726 - 0.2e1 / 0.9e1*_t728 + 0.2315241003462222*_t730 + 0.2315241003462222*_t731 + _t734*_t787 + _t795;
  const double d3F_dna2_dgbb = _t774;
  const double d3F_dna_dnb_dgaa = _t819;
  const double d3F_dna_dnb_dgab = _t254*_t820 + _t261*_t341 - _t274*_t784 - _t274*_t821 + _t339*_t345 + _t339*_t799 + _t339*_t803 + _t341*_t631 + _t341*_t632 + _t341*_t636 + _t341*_t798 + _t345*_t355 + _t355*_t799 + _t355*_t802 + _t357*_t812 + _t357*_t818 + _t737 + _t795 + _t823;
  const double d3F_dna_dnb_dgbb = _t819;
  const double d3F_dnb2_dgaa = _t831;
  const double d3F_dnb2_dgab = -_t186*_t807 + _t254*_t832 + _t282*_t341 + _t291*_t785 - _t293*_t821 + _t295*_t341 + _t341*_t659 + _t353*_t788 + _t355*_t624 + _t355*_t628 + _t355*_t826 + _t357*_t828 + _t357*_t830 + _t734*_t833 + _t795 - 0.2e1 / 0.9e1*_t796 - 0.2e1 / 0.9e1*_t801 + 0.2315241003462222*_t804 + 0.2315241003462222*_t805;
  const double d3F_dnb2_dgbb = _t831;
  const double d3F_dna_dgaa2 = _t900;
  const double d3F_dna_dgaa_dgab = _t918;
  const double d3F_dna_dgaa_dgbb = _t900;
  const double d3F_dna_dgab2 = _t254*_t924 + _t309*_t853 - _t344*_t388 + _t344*_t925 + (0.1e1 / 0.6e1)*_t372*_t865 - _t382*_t459 + _t784*_t785 + (0.1e1 / 0.12e2)*_t856 - 0.1e1 / 0.6e1*_t906 + (0.1e1 / 0.6e1)*_t907 + _t926;
  const double d3F_dna_dgab_dgbb = _t918;
  const double d3F_dna_dgbb2 = _t900;
  const double d3F_dnb_dgaa2 = _t936;
  const double d3F_dnb_dgaa_dgab = _t941;
  const double d3F_dnb_dgaa_dgbb = _t936;
  const double d3F_dnb_dgab2 = _t254*_t942 - _t388*_t815 + _t785*_t821 + _t815*_t925 + _t926 + (0.1e1 / 0.12e2)*_t929 + (0.1e1 / 0.12e2)*_t930 + _t934*_t943 - 0.1e1 / 0.6e1*_t937 - 0.1e1 / 0.6e1*_t939 + (0.1e1 / 0.6e1)*_t940;
  const double d3F_dnb_dgab_dgbb = _t941;
  const double d3F_dnb_dgbb2 = _t936;
  const double d3F_dgaa3 = _t975;
  const double d3F_dgaa2_dgab = _t983;
  const double d3F_dgaa2_dgbb = _t975;
  const double d3F_dgaa_dgab2 = _t988;
  const double d3F_dgaa_dgab_dgbb = _t983;
  const double d3F_dgaa_dgbb2 = _t975;
  const double d3F_dgab3 = -_t167*_t987 - _t174*_t985 + _t364*_t986 - _t949 + _t955 + _t967*_t994 + (0.1e1 / 0.2e1)*_t970 - 0.1e1 / 0.4e1*_t972 + (0.1e1 / 0.72e2)*_t974 + _t989*_t990 + _t991*_t992 + _t991*_t995;
  const double d3F_dgab2_dgbb = _t988;
  const double d3F_dgab_dgbb2 = _t983;
  const double d3F_dgbb3 = _t975;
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
  const double _t1010 = _t63*_t65;
  const double _t1012 = 0.16e2*_t48;
  const double _t1013 = 0.288e3*nb;
  const double _t1014 = _t64*na;
  const double _t1015 = _t1014*_t65*nb;
  const double _t1016 = _t403*_t404;
  const double _t1017 = 0.72e2*_t44;
  const double _t1018 = _t1017 + 0.120e3*_t416;
  const double _t1019 = na*nb;
  const double _t1020 = _t1019*_t155;
  const double _t1021 = 0.144e3*_t44;
  const double _t1022 = _t3*_t424;
  const double _t1042 = 0.126e3*_t3*_t434;
  const double _t1043 = pow(_t1, -0.12e2);
  const double _t1044 = _t1043*_t946;
  const double _t1045 = (M_PI * M_PI * M_PI * M_PI);
  const double _t1049 = _t1044*_t1045;
  const double _t1052 = pow(_t1, -0.11e2);
  const double _t1053 = _t1052*_t362;
  const double _t1071 = (0.16e2 / 0.9e1)*_t3;
  const double _t1077 = (0.56e2 / 0.81e2)*_t84/(_t82 * _t82 * _t82 * _t82);
  const double _t1078 = _t31*_t400;
  const double _t1079 = _t1078 - _t165;
  const double _t1080 = (0.8e1 / 0.9e1)*_t193;
  const double _t1081 = (0.56e2 / 0.81e2)*_t91/(_t89 * _t89 * _t89 * _t89);
  const double _t1082 = (0.8e1 / 0.9e1)*_t202;
  const double _t1086 = (0.8e1 / 0.9e1)*_t3;
  const double _t1091 = _t4*_t60;
  const double _t1113 = _t218*_t505;
  const double _t1142 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1146 = _t332*_t4;
  const double _t1149 = _t553*_t9;
  const double _t1157 = _t217*_t269;
  const double _t1160 = _t60*na;
  const double _t1161 = _t1160*_t155;
  const double _t1162 = 0.48e2*_t1010;
  const double _t1163 = _t420*na;
  const double _t1164 = _t113*_t65;
  const double _t1165 = -0.120e3*_t49*_t71;
  const double _t1166 = _t568*na;
  const double _t1167 = _t1166*_t404;
  const double _t1168 = _t1013*_t65;
  const double _t1177 = (0.4e1 / 0.3e1)*_t3;
  const double _t1181 = _t1078 - _t161;
  const double _t1184 = _t4*_t537;
  const double _t1193 = _t609*_t95;
  const double _t1200 = _t205*_t217;
  const double _t1212 = _t210*_t609;
  const double _t1234 = _t1160*_t251;
  const double _t1235 = _t114*_t44;
  const double _t1236 = _t570*_t65;
  const double _t1237 = _t639*na;
  const double _t1238 = _t1237*_t404;
  const double _t1239 = _t1019*_t280;
  const double _t1257 = (0.16e2 / 0.27e2)*_t3;
  const double _t1258 = 4.4408920985006262e-16*_t240;
  const double _t1269 = (0.1e1 / 0.2e1)*_t286 + (0.1e1 / 0.2e1)*_t289;
  const double _t1274 = _t210*_t666;
  const double _t1276 = _t666*_t95;
  const double _t1290 = _t2*_t294;
  const double _t1297 = 0.12e2*_t48;
  const double _t1298 = _t1160*_t280;
  const double _t1299 = 0.96e2*_t1164;
  const double _t1300 = _t1235*na;
  const double _t1301 = _t675*na;
  const double _t1302 = _t1301*_t404;
  const double _t1303 = _t1017*_t1019;
  const double _t1307 = _t1078 + _t161;
  const double _t1310 = 6.6613381477509392e-16*_t240;
  const double _t1316 = _t683 + _t687;
  const double _t1325 = _t1078 + _t165;
  const double _t1342 = _t1052*_t3;
  const double _t1348 = _t1045*_t1342;
  const double _t1352 = _t4*_t434;
  const double _t1414 = _t4*_t71;
  const double _t1422 = _t747*_t756;
  const double _t1426 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1439 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1441 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1472 = (0.4e1 / 0.3e1)*_t24;
  const double _t1476 = 1.4711212663833213*_t490;
  const double _t1501 = 0.18389015829791516*_t490;
  const double _t1524 = _t186*_t811;
  const double _t1575 = _t257*_t350;
  const double _t1593 = _t358*_t416;
  const double _t1600 = (0.3e1 / 0.32e2)*_t46;
  const double _t1601 = _t1045*_t434;
  const double _t1603 = (0.1e1 / 0.8e1)*_t1601;
  const double _t1622 = (0.1e1 / 0.12e2)*_t719;
  const double _t1646 = _t312*_t806;
  const double _t1649 = (0.1e1 / 0.18e2)*_t313;
  const double _t1667 = _t124*_t65;
  const double _t1694 = _t527*_t758;
  const double _t1697 = _t1501*_t358;
  const double _t1756 = _t186*_t312;
  const double _t1772 = (0.1e1 / 0.18e2)*_t351;
  const double _t1778 = _t313*_t527;
  const double _t1780 = _t351*_t527;
  const double _t1797 = _t350*_t806;
  const double _t1814 = _t186*_t350;
  const double _t1816 = _t71*_t947;
  const double _t1823 = _t178*_t363;
  const double _t1834 = (0.1e1 / 0.16e2)*_t1045;
  const double _t1835 = _t374*_t424;
  const double _t1837 = _t1045*_t358;
  const double _t1840 = _t168*_t363;
  const double _t1848 = (0.1e1 / 0.16e2)*_t953;
  const double _t1852 = _t363*_t524;
  const double _t1857 = (0.1e1 / 0.16e2)*_t313;
  const double _t1894 = (0.1e1 / 0.12e2)*_t947;
  const double _t1903 = (0.1e1 / 0.144e3)*_t358;
  const double _t1911 = _t1142*_t958;
  const double _t1930 = (0.1e1 / 0.8e1)*_t313;
  const double _t1942 = (0.1e1 / 0.72e2)*_t358;
  const double _t1951 = _t1837*_t424;
  const double _t1966 = (0.1e1 / 0.36e2)*_t358;
  const double _t1981 = _t387*_t43;
  const double _t1982 = (0.1e1 / 0.18e2)*_t358;
  const double _t1992 = (0.1e1 / 0.8e1)*_t351;
  const double _t1994 = (0.1e1 / 0.16e2)*_t351;
  const double _t2011 = _t1600*_t953;
  const double _t2017 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t2024 = pow(_t3, -0.7e1 / 0.2e1);
  const double _t2041 = (0.3e1 / 0.16e2)*_t953;
  const double _t2050 = _t708*_t953;
  const double _t996 = 8.3348676124639987*_t391;
  const double _t997 = 8.3348676124639987*_t103;
  const double _t998 = 5.556578408309333*_t103;
  const double _t999 = _t103*_t48;
  const double _t1000 = _t76*_t999;
  const double _t1001 = _t217*_t496;
  const double _t1002 = _t219*_t393;
  const double _t1003 = _t205*_t998;
  const double _t1004 = _t391*_t498;
  const double _t1005 = _t48*_t562;
  const double _t1006 = _t522*_t77;
  const double _t1007 = _t1006*_t17;
  const double _t1008 = _t178*_t58;
  const double _t1009 = 0.1920e4*_t1008;
  const double _t1011 = 0.192e3*_t45;
  const double _t1023 = _t1022*_t834;
  const double _t1024 = 0.144e3*_t1023;
  const double _t1025 = _t159*_t168;
  const double _t1026 = 0.1440e4*_t1025;
  const double _t1027 = _t1022*_t841;
  const double _t1028 = 0.144e3*_t1027;
  const double _t1029 = _t417*_t71;
  const double _t1030 = _t1029*_t63;
  const double _t1031 = _t57*_t709;
  const double _t1032 = _t1031*_t435;
  const double _t1033 = 0.12e2*_t1032;
  const double _t1034 = _t158*_t437;
  const double _t1035 = _t1034*_t435;
  const double _t1036 = 0.4e1*_t1035;
  const double _t1037 = _t416*_t45;
  const double _t1038 = _t173*_t49;
  const double _t1039 = _t177*_t700;
  const double _t1040 = _t302*_t49*_t70;
  const double _t1041 = _t165*_t45;
  const double _t1046 = ((_hc0[2]) * (_hc0[2]));
  const double _t1047 = _t1045*_t1046;
  const double _t1048 = _t1047*_t708;
  const double _t1050 = _hc0[1]*_hc0[3];
  const double _t1051 = _t1050*_t167;
  const double _t1054 = _t437*_t72;
  const double _t1055 = _hc0[4]*_t72;
  const double _t1056 = (0.1e1 / 0.8e1)*_t1055;
  const double _t1057 = 0.480e3*_t1019*_t50*_t71 + _t1042*_t425 + _t1042*_t884 + _t1044*_t1048 + _t1049*_t1051 + _t1049*_t1056 + 0.7e1*_t1053*_t1054 + 0.21e2*_t1053*_t443 + 0.840e3*_t168*_t47 + 0.840e3*_t429*_t70;
  const double _t1058 = _t1041 + _t1057;
  const double _t1059 = 0.1440e4*_t1037 + 0.36e2*_t1038 + 0.36e2*_t1039 + 0.720e3*_t1040 + _t1058;
  const double _t1060 = _t183*_t224;
  const double _t1061 = _t19*_t449;
  const double _t1062 = (0.16e2 / 0.9e1)*_t207;
  const double _t1063 = _t391*_t510;
  const double _t1064 = _t234*_t525;
  const double _t1065 = _t1064*_t76;
  const double _t1066 = _t205*_t208;
  const double _t1067 = _t213*_t522;
  const double _t1068 = _t1067*_t207;
  const double _t1069 = _t530*_t533;
  const double _t1070 = _t1069*_t77;
  const double _t1072 = _t230*_t535;
  const double _t1073 = _t1072*_t77;
  const double _t1074 = _t2*_t273;
  const double _t1075 = (0.8e1 / 0.9e1)*_t1074;
  const double _t1076 = _t503*_t714;
  const double _t1083 = _t451*_t6;
  const double _t1084 = _t211*_t224;
  const double _t1085 = _t483*_t714;
  const double _t1087 = (0.16e2 / 0.3e1)*_t487;
  const double _t1088 = _t1062*_t224;
  const double _t1089 = _t479*_t97;
  const double _t1090 = _t1062*_t19;
  const double _t1092 = _t1091*_t459;
  const double _t1093 = _t102*_t76;
  const double _t1094 = _t332*_t541;
  const double _t1095 = _t1094*_t3;
  const double _t1096 = _t1093*_t1095;
  const double _t1097 = _t183*_t515;
  const double _t1098 = _t1093*_t549;
  const double _t1099 = _t547*_t76;
  const double _t1100 = _t1064*_t213;
  const double _t1101 = _t183*_t517;
  const double _t1102 = _t505*_t53;
  const double _t1103 = _t219*_t508;
  const double _t1104 = _t182*_t42;
  const double _t1105 = _t213*_t24;
  const double _t1106 = _t1069*_t1105;
  const double _t1107 = _t1072*_t1105;
  const double _t1108 = (0.8e1 / 0.3e1)*_t1074;
  const double _t1109 = (0.8e1 / 0.9e1)*_t273;
  const double _t1110 = _t215*_t479;
  const double _t1111 = _t48*_t486;
  const double _t1112 = _t214*_t48;
  const double _t1114 = _t1086*_t618;
  const double _t1115 = _t218*_t496;
  const double _t1116 = _t219*_t509;
  const double _t1117 = _t1071*_t618;
  const double _t1118 = _t273*_t60;
  const double _t1119 = _t1118*_t213;
  const double _t1120 = (0.32e2 / 0.9e1)*_t487;
  const double _t1121 = _t102*_t213;
  const double _t1122 = _t1095*_t1121;
  const double _t1123 = 4.4133637991499644*_t515;
  const double _t1124 = _t486*_t515;
  const double _t1125 = _t1121*_t549;
  const double _t1126 = _t213*_t547;
  const double _t1127 = _t490*_t76;
  const double _t1128 = _t125*_t556;
  const double _t1129 = _t1127*_t1128;
  const double _t1130 = _t486*_t517;
  const double _t1131 = _t480*_t517;
  const double _t1132 = (0.16e2 / 0.9e1)*_t1074;
  const double _t1133 = _t1128*_t490;
  const double _t1134 = _t1133*_t213;
  const double _t1135 = 1.8521928027697776*_t517;
  const double _t1136 = _t11*_t16;
  const double _t1137 = _t44*_t54;
  const double _t1138 = _hc1[0]*_t1137*_t228;
  const double _t1139 = _hc1[3]/_t169;
  const double _t1140 = _t1139*_t241;
  const double _t1141 = _hc1[4]*_t107/_t370;
  const double _t1143 = _t235*_t539;
  const double _t1144 = _t359*_t4;
  const double _t1145 = _t54*_t546;
  const double _t1147 = _hc1[2]*_t236*_t528;
  const double _t1148 = 0.32691583697407139*_t1147*_t3*_t71;
  const double _t1150 = -0.20e2 / 0.243e3*_t110*_t44 - 4.1544948398103694*_t1136*_t1145*_t125 + 1.0386237099525923*_t1136*_t551 - 14.848856800184945*_t1138*_t23*_t545 - 0.27439893374367069*_t1140*_t178*_t362 + (0.16e2 / 0.729e3)*_t1141*_t168*_t946 + (0.208e3 / 0.729e3)*_t1142*_t362*_t531 + 1.0386237099525926*_t1143*_t1144 - 4.1544948398103703*_t1144*_t1145*_t539 + 6.8652325764554991*_t1146*_t236*_t555 + _t1148*_t1149 + POW_1_3(0.18e2)*_t1148 + 1.0289960015387656*_t221*_t60 + (0.40e2 / 0.243e3)*_t223*_t524 - 0.65383167394814357*_t227*_t238 - 1.371994668718354*_t241*_t243*_t535 - 2.0579920030775307*_t3*_t532*_t542 + 29.697713600369891*_t1138*(_t23 * _t23 * _t23)/(_t101 * _t101 * _t101 * _t101) + (0.460e3 / 0.243e3)*_t231*_t3/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1151 = _t389*_t43;
  const double _t1152 = _t389*_t453;
  const double _t1153 = _t103*_t521;
  const double _t1154 = _t389*_t607;
  const double _t1155 = _t394*_t95;
  const double _t1156 = _t218*_t389;
  const double _t1158 = _t142*_t510;
  const double _t1159 = _t17*_t255;
  const double _t1169 = _t1029*_t113;
  const double _t1170 = 0.960e3*_t1008 + 0.72e2*_t1023 + 0.720e3*_t1025 + 0.72e2*_t1027 + 0.6e1*_t1032 + 0.2e1*_t1035;
  const double _t1171 = _t451*_t627;
  const double _t1172 = _t1002*_t2;
  const double _t1173 = _t234*_t526;
  const double _t1174 = _t208*_t269;
  const double _t1175 = _t123*_t207;
  const double _t1176 = _t530*_t534;
  const double _t1178 = _t1072*_t255;
  const double _t1179 = _t43*_t578;
  const double _t1180 = _t479*_t98;
  const double _t1182 = _t122*_t453;
  const double _t1183 = _t593*_t97;
  const double _t1185 = _t594*_t95;
  const double _t1186 = _t116*_t491;
  const double _t1187 = _t102*_t116;
  const double _t1188 = _t1094*_t544;
  const double _t1189 = _t607*_t75;
  const double _t1190 = _t253*_t42;
  const double _t1191 = _t208*_t276;
  const double _t1192 = _t208*_t496;
  const double _t1194 = _t123*_t24;
  const double _t1195 = (0.4e1 / 0.3e1)*_t1074;
  const double _t1196 = _t1072*_t513;
  const double _t1197 = _t215*_t593;
  const double _t1198 = _t219*_t275;
  const double _t1199 = _t292*_t664;
  const double _t1201 = _t292*_t612;
  const double _t1202 = _t292*_t593;
  const double _t1203 = _t506*_t607;
  const double _t1204 = _t219*_t481;
  const double _t1205 = _t218*_t612;
  const double _t1206 = _t269*_t510;
  const double _t1207 = _t273*_t537;
  const double _t1208 = _t616*_t95;
  const double _t1209 = _t123*_t491;
  const double _t1210 = _t102*_t123;
  const double _t1211 = 2.2066818995749817*_t515;
  const double _t1213 = _t219*_t614;
  const double _t1214 = _t125*_t557;
  const double _t1215 = _t1214*_t490;
  const double _t1216 = _t393*_t43;
  const double _t1217 = _t393*_t95;
  const double _t1218 = _t224*_t798;
  const double _t1219 = _t24*_t798;
  const double _t1220 = _t1219*_t503;
  const double _t1221 = _t1219*_t483;
  const double _t1222 = _t517*_t798;
  const double _t1223 = _t1150 + _t1172*_t276 + _t1216*_t629 + _t1217*_t633 + _t1218*_t270 - 0.2e1 / 0.9e1*_t1220 + _t1221*_t485 - 0.92609640138488891*_t1222 + _t261*_t482 - _t261*_t504 + _t261*_t514 + _t261*_t516 - _t261*_t518 + _t269*_t396 + _t393*_t634 + _t482*_t631 + _t482*_t632 + _t482*_t636 - _t504*_t631 - _t504*_t632 - _t504*_t636 + _t514*_t631 + _t514*_t632 + _t514*_t636 + _t516*_t631 + _t516*_t632 + _t516*_t636 + _t516*_t798 - _t518*_t631 - _t518*_t632 - _t518*_t636;
  const double _t1224 = _t393*_t594;
  const double _t1225 = 3.7043856055395556*_t103;
  const double _t1226 = _t116*_t999;
  const double _t1227 = _t143*_t217;
  const double _t1228 = _t143*_t219;
  const double _t1229 = _t142*_t219;
  const double _t1230 = _t559*_t97;
  const double _t1231 = 3.7043856055395556*_t391;
  const double _t1232 = _t123*_t999;
  const double _t1233 = _t1159*_t522;
  const double _t1240 = (0.16e2 / 0.27e2)*_t207;
  const double _t1241 = _t1064*_t116;
  const double _t1242 = _t1175*_t522;
  const double _t1243 = _t1069*_t255;
  const double _t1244 = _t43*_t641;
  const double _t1245 = _t189*_t226;
  const double _t1246 = _t24*_t282;
  const double _t1247 = _t205*_t98;
  const double _t1248 = _t290*_t98;
  const double _t1249 = _t208*_t260;
  const double _t1250 = _t1083*_t269;
  const double _t1251 = _t1246*_t483;
  const double _t1252 = _t647*_t95;
  const double _t1253 = _t656*_t97;
  const double _t1254 = _t1091*_t581;
  const double _t1255 = _t122*_t594;
  const double _t1256 = _t1240*_t224;
  const double _t1259 = _t491*_t76;
  const double _t1260 = _t1095*_t1187;
  const double _t1261 = _t116*_t547;
  const double _t1262 = 2.9422425327666426*_t515;
  const double _t1263 = _t1187*_t549;
  const double _t1264 = _t1064*_t123;
  const double _t1265 = _t1069*_t1194;
  const double _t1266 = _t1072*_t1194;
  const double _t1267 = (0.8e1 / 0.27e2)*_t273*_t48;
  const double _t1268 = _t215*_t656;
  const double _t1270 = _t281*_t42;
  const double _t1271 = _t208*_t664;
  const double _t1272 = _t115*_t607;
  const double _t1273 = _t276*_t292;
  const double _t1275 = _t276*_t664;
  const double _t1277 = _t212*_t219;
  const double _t1278 = _t294*_t496;
  const double _t1279 = _t601*_t618;
  const double _t1280 = _t1118*_t123;
  const double _t1281 = _t669*_t95;
  const double _t1282 = _t1257*_t618;
  const double _t1283 = _t213*_t491;
  const double _t1284 = _t1095*_t1210;
  const double _t1285 = _t123*_t547;
  const double _t1286 = _t1210*_t549;
  const double _t1287 = _t1133*_t116;
  const double _t1288 = 1.2347952018465185*_t517;
  const double _t1289 = _t219*_t293;
  const double _t1291 = _t1290*_t496;
  const double _t1292 = _t1133*_t123;
  const double _t1293 = _t389*_t647;
  const double _t1294 = _t122*_t673;
  const double _t1295 = _t276*_t53;
  const double _t1296 = _t294*_t389;
  const double _t1304 = _t224*_t282;
  const double _t1305 = _t43*_t677;
  const double _t1306 = _t1246*_t503;
  const double _t1308 = _t122*_t647;
  const double _t1309 = _t688*_t97;
  const double _t1311 = _t282*_t517;
  const double _t1312 = _t208*_t294;
  const double _t1313 = _t1198*_t208;
  const double _t1314 = _t1074*_t210;
  const double _t1315 = _t215*_t688;
  const double _t1317 = _t294*_t612;
  const double _t1318 = _t219*_t691;
  const double _t1319 = _t291*_t517;
  const double _t1320 = _t219*_t692;
  const double _t1321 = _t1290*_t612;
  const double _t1322 = _t122*_t997;
  const double _t1323 = _t219*_t998;
  const double _t1324 = _t208*_t290;
  const double _t1326 = _t392*_t96;
  const double _t1327 = _t1216*_t2;
  const double _t1328 = _t317*_t714;
  const double _t1329 = 0.36e2*_t407;
  const double _t1330 = 0.36e2*_t412;
  const double _t1331 = _t297*_t576;
  const double _t1332 = 0.180e3*_t1331;
  const double _t1333 = _t1031*_t707;
  const double _t1334 = (0.9e1 / 0.2e1)*_t1333;
  const double _t1335 = _t1034*_t707;
  const double _t1336 = (0.3e1 / 0.2e1)*_t1335;
  const double _t1337 = _t301*_t49;
  const double _t1338 = _t303*_t49;
  const double _t1339 = _hc0[0]*_t297;
  const double _t1340 = _t1339*_t416;
  const double _t1341 = (0.63e2 / 0.2e1)*_t426;
  const double _t1343 = (0.3e1 / 0.16e2)*_t1047;
  const double _t1344 = _t1342*_t1343*_t46;
  const double _t1345 = (0.63e2 / 0.2e1)*_t430;
  const double _t1346 = _t296*_t846;
  const double _t1347 = 0.105e3*_t1346;
  const double _t1349 = _t1050*_t300;
  const double _t1350 = _t1348*_t1349;
  const double _t1351 = (0.1e1 / 0.16e2)*_t1055*_t1348;
  const double _t1353 = _t1054*_t1352;
  const double _t1354 = (0.21e2 / 0.8e1)*_t1353;
  const double _t1355 = _t1352*_t443;
  const double _t1356 = (0.63e2 / 0.8e1)*_t1355;
  const double _t1357 = _t1341 + _t1344 + _t1345 + _t1347 + _t1350 + _t1351 + _t1354 + _t1356;
  const double _t1358 = 0.9e1*_t1337 + 0.9e1*_t1338 + 0.90e2*_t1340 + _t1357;
  const double _t1359 = _t102*_t739;
  const double _t1360 = _t1359*_t76;
  const double _t1361 = _t205*_t716;
  const double _t1362 = _t130*_t519;
  const double _t1363 = (0.2e1 / 0.3e1)*_t1362;
  const double _t1364 = _t138*_t317;
  const double _t1365 = _t480*_t727;
  const double _t1366 = _t24*_t308;
  const double _t1367 = (0.1e1 / 0.4e1)*_t1366;
  const double _t1368 = _t530*_t77;
  const double _t1369 = (0.1e1 / 0.27e2)*_t1368;
  const double _t1370 = _t307*_t483;
  const double _t1371 = _t312*_t488;
  const double _t1372 = _t183*_t729;
  const double _t1373 = _t1359*_t213;
  const double _t1374 = _t319*_t494;
  const double _t1375 = _t42*_t497;
  const double _t1376 = _t1195*_t312;
  const double _t1377 = _t512*_t727;
  const double _t1378 = _t1146*_t530;
  const double _t1379 = _t1105*_t1378;
  const double _t1380 = _t1127*_t753;
  const double _t1381 = _t480*_t729;
  const double _t1382 = _t486*_t729;
  const double _t1383 = _t319*_t493;
  const double _t1384 = _t1383*_t213;
  const double _t1385 = _t138*_t732;
  const double _t1386 = _t179*_t806;
  const double _t1387 = _t1386*_t324;
  const double _t1388 = _t747*_t748;
  const double _t1389 = _t1388*_t4;
  const double _t1390 = _t719*_t734;
  const double _t1391 = 1.0418584515579998*_t103;
  const double _t1392 = _t490*_t753;
  const double _t1393 = _t1392*_t213;
  const double _t1394 = _t512*_t729;
  const double _t1395 = _hc1[1]*_t14*_t759;
  const double _t1396 = _t1395*_t863;
  const double _t1397 = _t1396*_t756;
  const double _t1398 = _t72*_t96;
  const double _t1399 = _t1398*_t479;
  const double _t1400 = _t334*_t721;
  const double _t1401 = _t124*_t128*_t532;
  const double _t1402 = _t42*_t734;
  const double _t1403 = _t217*_t391;
  const double _t1404 = _t42*_t72;
  const double _t1405 = _t1404*_t357;
  const double _t1406 = _t1113*_t72;
  const double _t1407 = _t1404*_t723;
  const double _t1408 = _hc0[1]*_t334;
  const double _t1409 = _t1408*_t72;
  const double _t1410 = _t1409*_t724;
  const double _t1411 = _t344*_t767;
  const double _t1412 = _t1411*_t771;
  const double _t1413 = _t1139*_t738;
  const double _t1415 = _t532*_t741;
  const double _t1416 = _t1141*_t178*_t3;
  const double _t1417 = _t227*_t241*_t319;
  const double _t1418 = _t1143*_t44*_t876;
  const double _t1419 = _t229/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1420 = _t1419*_t4;
  const double _t1421 = _t432*_t744;
  const double _t1423 = _t1422*_t896;
  const double _t1424 = _t1137*_t539*_t546*_t876;
  const double _t1425 = _t327*_t705;
  const double _t1427 = _hc0[1]*_t1426;
  const double _t1428 = _t553*_t760;
  const double _t1429 = _t1427*_t1428;
  const double _t1430 = _t552*_t752;
  const double _t1431 = _t1147*_t1149;
  const double _t1432 = _t1431*_t65;
  const double _t1433 = _t1142*_t764;
  const double _t1434 = _t11*_t529;
  const double _t1435 = _t132*_t1434;
  const double _t1436 = _t1435*_t3/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t1437 = _t102*_t21*_t540;
  const double _t1438 = 0.15434940023081478*_t1437;
  const double _t1440 = _t140*_t1439*_t4;
  const double _t1442 = _t140*_t1441;
  const double _t1443 = _t124*_t1442*_t17;
  const double _t1444 = _t1443*_t234;
  const double _t1445 = _t124*_t139;
  const double _t1446 = _t1445*_t759*_t771;
  const double _t1447 = _t1443*_t546;
  const double _t1448 = _t1413*_t1414 - 0.7e1 / 0.81e2*_t1415 - 0.2e1 / 0.243e3*_t1416 + 0.18007430026928395*_t1417 - 0.097370972808055553*_t1418 - _t1420*_t331 + (0.2e1 / 0.81e2)*_t1421 + 0.23152410034622223*_t1423 + 0.38948389123222221*_t1424 - 0.30869880046162967*_t1425 - _t1429*_t792 - 0.73556063319166065*_t1430 - 0.12259343886527677*_t1432 - 0.4e1 / 0.81e2*_t1433 - 0.4e1 / 0.243e3*_t1436 + _t1438*_t1440 - 0.19474194561611113*_t1444 + 1.1102230246251565e-16*_t1446 + 0.77896778246444454*_t1447 - 0.35e2 / 0.81e2*_t536 + 0.42446085063474071*_t543;
  const double _t1449 = _t1089*_t311 + _t1115*_t1367 + _t1116*_t311 + _t1146*_t1369 + _t1151*_t713 + _t1171*_t713 + _t1200*_t1405 + _t1326*_t306 + _t1327*_t306 - 0.1e1 / 0.6e1*_t1328 - 0.23152410034622223*_t1360 + _t1361*_t306 - _t1363*_t713 - _t1364*_t486 - 0.1e1 / 0.6e1*_t1365 + _t1367*_t454 + _t1367*_t455 + _t1370*_t513 + _t1371*_t306 + 0.17364307525966663*_t1372 - 0.23152410034622223*_t1373 - 0.23152410034622226*_t1374 + _t1375*_t306 - _t1376*_t306 - 0.1e1 / 0.6e1*_t1377 + (0.1e1 / 0.27e2)*_t1379 + 0.55167047489374554*_t1380 + 0.17364307525966663*_t1381 + 0.34728615051933326*_t1382 - 0.23152410034622226*_t1384 - _t1385*_t719 - _t1385*_t724 - _t1387*_t343 + _t1389*_t813 + _t1390*_t1391 + 0.55167047489374554*_t1393 + 0.17364307525966663*_t1394 - 0.46304820069244446*_t1397 + _t1399*_t723 + _t1400*_t458 + _t1401*_t814 + 1.0418584515579998*_t1402*_t1403 + _t1406*_t723 + _t1407*_t509 + _t1410*_t458 + 1.1033409497874911*_t1412 + _t1448 + _t254*(0.6e1*M_PI*_hc0[0]*_hc0[1]*_t124*_t63*_t65 + _t1329 + _t1330 + _t1332 + _t1334 + _t1336 - _t1358) + _t304*_t787 + _t307*_t482 - _t307*_t504 + _t307*_t516 - _t307*_t518 + _t311*_t449 + _t311*_t507 + _t341*_t511 + (0.7e1 / 0.18e2)*_t484 + (0.7e1 / 0.18e2)*_t620 + _t713*_t717;
  const double _t1450 = 0.72e2*_t407;
  const double _t1451 = 0.72e2*_t412;
  const double _t1452 = 0.360e3*_t1331;
  const double _t1453 = 0.9e1*_t1333;
  const double _t1454 = 0.3e1*_t1335;
  const double _t1455 = 0.63e2*_t426;
  const double _t1456 = 0.63e2*_t430;
  const double _t1457 = _t1048*_t1342;
  const double _t1458 = _t1051*_t1348;
  const double _t1459 = 0.210e3*_t1346;
  const double _t1460 = _t1056*_t1348;
  const double _t1461 = (0.21e2 / 0.4e1)*_t1353;
  const double _t1462 = (0.63e2 / 0.4e1)*_t1355;
  const double _t1463 = _t1455 + _t1456 + _t1457 + _t1458 + _t1459 + _t1460 + _t1461 + _t1462;
  const double _t1464 = 0.18e2*_t1337 + 0.18e2*_t1338 + 0.180e3*_t1340 + _t1463;
  const double _t1465 = (0.1e1 / 0.2e1)*_t1366;
  const double _t1466 = _t43*_t783;
  const double _t1467 = _t1146*_t1368;
  const double _t1468 = _t719*_t732;
  const double _t1469 = _t179*_t324;
  const double _t1470 = _t1389*_t186;
  const double _t1471 = _t458*_t732;
  const double _t1473 = _t1401*_t186;
  const double _t1474 = _hc0[1]*_t72;
  const double _t1475 = _t129*_t1474*_t42*_t458;
  const double _t1477 = 0.30869880046162956*_t1437;
  const double _t1478 = _t1139*_t1414*_t789 - 0.14e2 / 0.81e2*_t1415 - 0.4e1 / 0.243e3*_t1416 + 0.3601486005385679*_t1417 - 0.19474194561611111*_t1418 - _t1420*_t347 + (0.4e1 / 0.81e2)*_t1421 + 0.46304820069244446*_t1423 + 0.77896778246444442*_t1424 - 0.61739760092325935*_t1425 - _t1429*_t1476 - 1.4711212663833213*_t1430 - 0.24518687773055353*_t1432 - 0.8e1 / 0.81e2*_t1433 - 0.8e1 / 0.243e3*_t1436 + _t1440*_t1477 - 0.38948389123222227*_t1444 + 2.2204460492503131e-16*_t1446 + 1.5579355649288891*_t1447 - 0.70e2 / 0.81e2*_t536 + 0.84892170126948141*_t543;
  const double _t1479 = _t43*_t559;
  const double _t1480 = _t1164*_t1339;
  const double _t1481 = 0.6e1*_t1480;
  const double _t1482 = 0.60e2*_t1331 + (0.3e1 / 0.2e1)*_t1333 + (0.1e1 / 0.2e1)*_t1335 + _t1481 + 0.12e2*_t407 + 0.12e2*_t412;
  const double _t1483 = _t116*_t1359;
  const double _t1484 = _t273*_t307;
  const double _t1485 = _t111*_t130*_t189;
  const double _t1486 = (0.1e1 / 0.9e1)*_t727;
  const double _t1487 = _t1247*_t96;
  const double _t1488 = _t255*_t530;
  const double _t1489 = _t1146*_t1488;
  const double _t1490 = (0.2e1 / 0.3e1)*_t269*_t716;
  const double _t1491 = _t212*_t312;
  const double _t1492 = _t1370*_t24;
  const double _t1493 = _t123*_t1359;
  const double _t1494 = _t319*_t603;
  const double _t1495 = _t293*_t312;
  const double _t1496 = _t42*_t613;
  const double _t1497 = _t219*_t311;
  const double _t1498 = _t1194*_t1378;
  const double _t1499 = _t1273*_t42;
  const double _t1500 = _t116*_t753;
  const double _t1502 = _t123*_t1383;
  const double _t1503 = _hc0[1]*_t1469;
  const double _t1504 = _t1503*_t351;
  const double _t1505 = _hc0[1]*_t1389;
  const double _t1506 = _t1505*_t351;
  const double _t1507 = _t103*_t809;
  const double _t1508 = _t1501*_t753;
  const double _t1509 = _t304*_t810;
  const double _t1510 = _t1395*_t356;
  const double _t1511 = _t732*_t806;
  const double _t1512 = _t1398*_t593;
  const double _t1513 = _t1401*_t353;
  const double _t1514 = _t607*_t72;
  const double _t1515 = _t1514*_t218;
  const double _t1516 = _t1474*_t724;
  const double _t1517 = _t767*_t815;
  const double _t1518 = _t727*_t798;
  const double _t1519 = (0.4e1 / 0.9e1)*_t1362;
  const double _t1520 = _t212*_t350;
  const double _t1521 = _t729*_t798;
  const double _t1522 = 0.1157620501731111*_t729;
  const double _t1523 = _t257*_t732;
  const double _t1525 = _t1474*_t817;
  const double _t1526 = _t1409*_t1524 + _t1448 - _t1486*_t261 - _t1486*_t631 - _t1486*_t632 - _t1486*_t636 + _t1491*_t349 - _t1495*_t349 - 0.1e1 / 0.9e1*_t1518 - _t1519*_t797 + _t1520*_t306 + 0.1157620501731111*_t1521 + _t1522*_t261 + _t1522*_t631 + _t1522*_t632 + _t1522*_t636 - _t1523*_t811 - _t1523*_t817 + _t1525*_t736 - _t293*_t306*_t350 + _t306*_t833 + _t349*_t787 + _t624*_t797 + _t628*_t797 + _t811*_t822 + _t817*_t822;
  const double _t1527 = _t1503*_t313;
  const double _t1528 = _t1505*_t313;
  const double _t1529 = _t304*_t808;
  const double _t1530 = _t1401*_t315;
  const double _t1531 = -0.15434940023081478*_t1360 - 0.15434940023081478*_t1373 - 0.15434940023081481*_t1374 + (0.2e1 / 0.81e2)*_t1379 + 0.36778031659583033*_t1380 - 0.15434940023081481*_t1384 + 0.36778031659583033*_t1393 - _t1396*_t791 + _t1411*_t794 + (0.2e1 / 0.81e2)*_t1467 - 0.2e1 / 0.27e2*_t1527 + (0.4e1 / 0.27e2)*_t1528 + 0.92609640138488891*_t1529 + (0.4e1 / 0.27e2)*_t1530 + (0.7e1 / 0.27e2)*_t484 + (0.7e1 / 0.27e2)*_t620;
  const double _t1532 = _t1157*_t1407 + _t1179*_t311 + _t1182*_t311 + _t1183*_t311 + _t1185*_t341 + _t1193*_t1407 + _t1193*_t1497 + _t1203*_t311 + _t1205*_t311 + _t1206*_t311 + _t1208*_t341 + _t123*_t1508 - 0.1e1 / 0.18e2*_t1328 - 0.1e1 / 0.18e2*_t1365 + 0.05788102508655555*_t1372 - 0.1e1 / 0.18e2*_t1377 + 0.05788102508655555*_t1381 + 0.1157620501731111*_t1382 + 0.05788102508655555*_t1394 + _t1403*_t42*_t809 + _t1407*_t614 - _t1468*_t806 + _t1479*_t349 - 0.077174700115407391*_t1483 - _t1484*_t604 - _t1485*_t713 - _t1486*_t486 + _t1487*_t349 + (0.1e1 / 0.81e2)*_t1489 + _t1490*_t306 + _t1491*_t306 + _t1492*_t601 - 0.077174700115407391*_t1493 - 0.077174700115407405*_t1494 - _t1495*_t306 + _t1496*_t349 + _t1497*_t614 + (0.1e1 / 0.81e2)*_t1498 + _t1499*_t306 + _t1500*_t1501 - 0.077174700115407405*_t1502 - 0.1e1 / 0.27e2*_t1504 + (0.2e1 / 0.27e2)*_t1506 + _t1507*_t719 + 0.46304820069244446*_t1509 - _t1510*_t757 - _t1511*_t724 + _t1512*_t723 + (0.2e1 / 0.27e2)*_t1513 + _t1515*_t723 + _t1516*_t816 + _t1517*_t772 + _t1526 + _t1531 + _t254*(0.3e1*_t1337 + 0.3e1*_t1338 + 0.30e2*_t1340 - _t1341 - _t1344 - _t1345 - _t1347 - _t1350 - _t1351 - _t1354 - _t1356 + _t1482) + _t306*_t787 + _t307*_t600 + _t307*_t621 - _t307*_t623 + _t307*_t638 + _t311*_t583 + _t341*_t596 + _t345*_t713 + _t597*_t800 + (0.7e1 / 0.54e2)*_t598 + _t602*_t800 - _t606*_t800 + _t619*_t800 - _t622*_t800 + (0.7e1 / 0.54e2)*_t672 + _t713*_t799 + _t713*_t803 + _t718*_t797 + _t721*_t816;
  const double _t1533 = _t43*_t638;
  const double _t1534 = 0.12e2*_t1480;
  const double _t1535 = 0.3e1*_t1333 + _t1335 + _t1534 + _t298*_t410 + 0.24e2*_t407 + 0.24e2*_t412;
  const double _t1536 = (0.2e1 / 0.9e1)*_t727;
  const double _t1537 = _t219*_t341;
  const double _t1538 = _t753*_t792;
  const double _t1539 = _t1476*_t793;
  const double _t1540 = _t1500*_t490;
  const double _t1541 = _t123*_t1392;
  const double _t1542 = -0.15434940023081478*_t1483 + (0.2e1 / 0.81e2)*_t1489 - 0.15434940023081478*_t1493 - 0.15434940023081481*_t1494 + (0.2e1 / 0.81e2)*_t1498 - 0.15434940023081481*_t1502 - 0.2e1 / 0.27e2*_t1504 + (0.4e1 / 0.27e2)*_t1506 + 0.92609640138488891*_t1509 - _t1510*_t791 + (0.4e1 / 0.27e2)*_t1513 + _t1517*_t794 + 0.36778031659583033*_t1540 + 0.36778031659583033*_t1541 + (0.7e1 / 0.27e2)*_t598 + (0.7e1 / 0.27e2)*_t672;
  const double _t1543 = _t43*_t820;
  const double _t1544 = _t312*_t355;
  const double _t1545 = _t339*_t350;
  const double _t1546 = 0.2315241003462222*_t729;
  const double _t1547 = _hc0[1]*_t812;
  const double _t1548 = _t1547*_t24;
  const double _t1549 = _t1525*_t24;
  const double _t1550 = _t1402*_t626 + _t142*_t734*_t811 + _t1478 + _t1491*_t355 - 0.2e1 / 0.9e1*_t1518 + _t1520*_t339 + 0.2315241003462222*_t1521 - _t1524*_t732 - _t1536*_t261 - _t1536*_t631 - _t1536*_t632 - _t1536*_t636 - _t1543*_t293 - _t1544*_t293 - _t1545*_t293 + _t1546*_t261 + _t1546*_t631 + _t1546*_t632 + _t1546*_t636 + _t1548*_t788 + _t1549*_t788 - _t186*_t732*_t817 + _t339*_t833 + _t355*_t787 + _t624*_t820 + _t628*_t820;
  const double _t1551 = _t282*_t727;
  const double _t1552 = _t659*_t727;
  const double _t1553 = _t1248*_t96;
  const double _t1554 = _t282*_t729;
  const double _t1555 = _t349*_t350;
  const double _t1556 = _t295*_t727;
  const double _t1557 = _t42*_t668;
  const double _t1558 = _t659*_t729;
  const double _t1559 = _t295*_t729;
  const double _t1560 = _t1398*_t656;
  const double _t1561 = _hc0[1]*_t828;
  const double _t1562 = _t1514*_t276;
  const double _t1563 = _t1474*_t829;
  const double _t1564 = _t1244*_t311 + _t1252*_t311 + _t1253*_t311 + _t1255*_t341 + _t1275*_t311 + _t1276*_t1407 + _t1276*_t1497 + _t1278*_t311 + _t1279*_t800 + _t1281*_t341 - 0.077174700115407391*_t1360 - 0.077174700115407391*_t1373 - 0.077174700115407405*_t1374 + (0.1e1 / 0.81e2)*_t1379 + 0.18389015829791516*_t1380 - 0.077174700115407405*_t1384 - _t1396*_t757 + _t1405*_t670 + _t1411*_t772 + (0.1e1 / 0.81e2)*_t1467 + _t1479*_t306 - _t1484*_t226 - _t1485*_t824 - _t1486*_t291 + _t1490*_t349 + _t1492*_t233 + _t1499*_t349 + _t1507*_t827 + _t1507*_t829 + _t1508*_t213 - _t1511*_t827 - _t1511*_t829 + _t1520*_t349 + _t1522*_t291 + _t1526 - 0.1e1 / 0.27e2*_t1527 + (0.2e1 / 0.27e2)*_t1528 + 0.46304820069244446*_t1529 + (0.2e1 / 0.27e2)*_t1530 + _t1533*_t349 + _t1542 - 0.1e1 / 0.18e2*_t1551 - 0.1e1 / 0.18e2*_t1552 + _t1553*_t306 + 0.05788102508655555*_t1554 - _t1555*_t293 - 0.1e1 / 0.18e2*_t1556 + _t1557*_t306 + 0.05788102508655555*_t1558 + 0.05788102508655555*_t1559 + _t1560*_t723 + _t1561*_t816 + _t1562*_t723 + _t1563*_t816 + _t254*(0.30e2*M_PI*_hc0[0]*_hc0[1]*_t124*_t49*_t71 + 0.3e1*_hc0[0]*_hc0[2]*_t169*_t178*_t49 - _t1357 - _t1482 + 0.3e1*_t169*_t170*_t178*_t49) + _t307*_t597 + _t307*_t602 - _t307*_t622 + _t311*_t648 + _t341*_t658 + _t341*_t671 + _t345*_t824 + _t349*_t833 + (0.7e1 / 0.54e2)*_t484 + _t600*_t800 - _t605*_t800 + (0.7e1 / 0.54e2)*_t620 + _t621*_t800 - _t623*_t800 + _t797*_t826 + _t799*_t824 + _t802*_t824;
  const double _t1565 = _t43*_t832;
  const double _t1566 = _t350*_t355;
  const double _t1567 = _t304*_t350;
  const double _t1568 = _t1510*_t756;
  const double _t1569 = _t1294*_t96;
  const double _t1570 = _t290*_t716;
  const double _t1571 = _t350*_t488;
  const double _t1572 = _t1312*_t42;
  const double _t1573 = _t291*_t729;
  const double _t1574 = _hc0[1]*_t350;
  const double _t1576 = _t734*_t827;
  const double _t1577 = _t1398*_t688;
  const double _t1578 = _t1408*_t828;
  const double _t1579 = _t257*_t815;
  const double _t1580 = _t1514*_t294;
  const double _t1581 = _t1409*_t829;
  const double _t1582 = _t1517*_t771;
  const double _t1583 = _t1151*_t824 + _t1171*_t824 - _t1195*_t1555 + _t1305*_t311 + _t1308*_t1367 + _t1309*_t311 + _t1317*_t1367 + _t1318*_t311 + _t1320*_t341 + _t1327*_t349 - _t1363*_t824 - _t1364*_t291 + _t1367*_t678 - _t1385*_t827 - _t1385*_t829 - _t1387*_t1574 + _t1391*_t1402*_t294 + _t1391*_t1576 + _t1401*_t1579 + _t1405*_t692 + _t1407*_t691 + _t1448 - 0.23152410034622223*_t1483 + (0.1e1 / 0.27e2)*_t1489 - 0.23152410034622223*_t1493 - 0.23152410034622226*_t1494 + (0.1e1 / 0.27e2)*_t1498 - 0.23152410034622226*_t1502 + _t1505*_t1575 + 0.55167047489374554*_t1540 + 0.55167047489374554*_t1541 - 0.1e1 / 0.6e1*_t1551 - 0.1e1 / 0.6e1*_t1552 + 0.17364307525966663*_t1554 - 0.1e1 / 0.6e1*_t1556 + 0.17364307525966663*_t1558 + 0.17364307525966663*_t1559 - 0.46304820069244446*_t1568 + _t1569*_t349 + _t1570*_t349 + _t1571*_t349 + _t1572*_t349 + 0.34728615051933326*_t1573 + _t1577*_t723 + _t1578*_t458 + _t1580*_t723 + _t1581*_t458 + 1.1033409497874911*_t1582 + _t254*(-_t1329 - _t1330 - _t1332 - _t1334 - _t1336 - _t1358 + _t1481) + _t304*_t833 + _t311*_t690 + _t482*_t800 - _t504*_t800 + _t514*_t800 + _t516*_t800 - _t518*_t800 + (0.7e1 / 0.18e2)*_t598 + (0.7e1 / 0.18e2)*_t672 + _t824*_t825;
  const double _t1584 = _t358*_t694;
  const double _t1585 = 0.5e1*_t1584;
  const double _t1586 = _t358*_t696;
  const double _t1587 = 0.5e1*_t1586;
  const double _t1588 = 0.10e2*_t71*_t921;
  const double _t1589 = _t1031*_t845;
  const double _t1590 = (0.3e1 / 0.2e1)*_t1589;
  const double _t1591 = _t1034*_t845;
  const double _t1592 = (0.1e1 / 0.2e1)*_t1591;
  const double _t1594 = _t1593*_t171;
  const double _t1595 = (0.3e1 / 0.2e1)*_t1594;
  const double _t1596 = _t700*_t839;
  const double _t1597 = 0.3e1*_t1596;
  const double _t1598 = _hc0[0]*_t1593*_t175;
  const double _t1599 = (0.3e1 / 0.2e1)*_t1598;
  const double _t1602 = _t1046*_t1601;
  const double _t1604 = _hc0[3]*_t441;
  const double _t1605 = _t1055*_t1601;
  const double _t1606 = _t358*_t703;
  const double _t1607 = _t179*_t838;
  const double _t1608 = _t124*_t429*_t437;
  const double _t1609 = _t358*_t704;
  const double _t1610 = _t124*_t424*_t443;
  const double _t1611 = _t1600*_t1602 + _t1603*_t1604 + (0.1e1 / 0.32e2)*_t1605 + (0.15e2 / 0.4e1)*_t1606 - 0.15e2 / 0.2e1*_t1607 + (0.13e2 / 0.16e2)*_t1608 + (0.15e2 / 0.4e1)*_t1609 + (0.39e2 / 0.16e2)*_t1610;
  const double _t1612 = _t1595 - _t1597 + _t1599 + _t1611;
  const double _t1613 = _t486*_t905;
  const double _t1614 = _t714*_t853;
  const double _t1615 = _t486*_t855;
  const double _t1616 = _t480*_t855;
  const double _t1617 = _t24*_t857;
  const double _t1618 = _t373*_t719;
  const double _t1619 = (0.1e1 / 0.48e2)*_t855;
  const double _t1620 = _t364*_t365;
  const double _t1621 = _t24*_t721;
  const double _t1623 = _t72*_t860;
  const double _t1624 = _t1622*_t1623;
  const double _t1625 = _hc0[1]*_t360;
  const double _t1626 = _t1617*_t373;
  const double _t1627 = _t1516*_t24;
  const double _t1628 = _t1625*_t725;
  const double _t1629 = _hc0[2]*_t72;
  const double _t1630 = _t1629*_t724;
  const double _t1631 = _t307*_t727;
  const double _t1632 = _t341*_t43;
  const double _t1633 = _t312*_t785;
  const double _t1634 = _t307*_t729;
  const double _t1635 = -0.2e1 / 0.9e1*_t1631 + _t1632*_t713 + _t1633*_t306 + 0.2315241003462222*_t1634;
  const double _t1636 = _t126*_t1368;
  const double _t1637 = _t541*_t867;
  const double _t1638 = _t1093*_t1637;
  const double _t1639 = _t102*_t489;
  const double _t1640 = 0.05788102508655555*_t872;
  const double _t1641 = _t126*_t530;
  const double _t1642 = _t1105*_t1641;
  const double _t1643 = _t1121*_t1637;
  const double _t1644 = 0.17364307525966666*_t869;
  const double _t1645 = _t1121*_t7;
  const double _t1647 = _t748*_t759;
  const double _t1648 = _t124*_t1647;
  const double _t1650 = _t170*_t46;
  const double _t1651 = _t1650*_t527;
  const double _t1652 = _t1651*_t178;
  const double _t1653 = _t1652*_t876;
  const double _t1654 = _t857*_t894;
  const double _t1655 = _t808*_t885;
  const double _t1656 = _t72*_t839;
  const double _t1657 = 0.34728615051933331*_t1656;
  const double _t1658 = _hc0[2]*_t179;
  const double _t1659 = _t527*_t876;
  const double _t1660 = _t1658*_t1659;
  const double _t1661 = _t344*_t916;
  const double _t1662 = (0.1e1 / 0.9e1)*_t894;
  const double _t1663 = _hc1[1]*_t14*_t358*_t756*_t766;
  const double _t1664 = _t1663*_t344;
  const double _t1665 = -0.1e1 / 0.108e3*_t1636 + 0.028940512543277772*_t1638 - _t1639*_t1640 - _t1640*_t1645 - 0.1e1 / 0.108e3*_t1642 + 0.028940512543277772*_t1643 + _t1644*_t808 - _t1646*_t1648 + _t1646*_t1654 - _t1649*_t1653 - _t1649*_t1660 + 0.17364307525966666*_t1655 - _t1657*_t808 + _t1661*_t806 + _t1662*_t865 + 0.1157620501731111*_t1664 - _t814*_t889;
  const double _t1666 = _t1141*_t71;
  const double _t1668 = _t1140*_t1667;
  const double _t1669 = (0.1e1 / 0.54e2)*_t878;
  const double _t1670 = M_PI*_t1419;
  const double _t1671 = _t333*_t531;
  const double _t1672 = _t327*_t844;
  const double _t1673 = _t242*_t872;
  const double _t1674 = _t241*_t358*_t739;
  const double _t1675 = _t323*_t845;
  const double _t1676 = _t1675*_t879;
  const double _t1677 = _t1670*_t368;
  const double _t1678 = _t1142*_t881;
  const double _t1679 = _t1435*_t1439;
  const double _t1680 = _t124*_t750;
  const double _t1681 = _t327*_t847;
  const double _t1682 = _t236*_t524*_t554*_t871;
  const double _t1683 = _t327*_t73*_t838;
  const double _t1684 = _t1650*_t43;
  const double _t1685 = _t127*_t134;
  const double _t1686 = _t1422*_t1685;
  const double _t1687 = 0.038587350057703702*_t1686;
  const double _t1688 = _t363*_t532*_t763;
  const double _t1689 = _t323*_t527;
  const double _t1690 = _t1689*_t367;
  const double _t1691 = _t1690*_t846;
  const double _t1692 = _t1142*_t369*_t371;
  const double _t1693 = _t43*_t857;
  const double _t1695 = _t1694*_t770;
  const double _t1696 = 0.091945079148957581*_t1695;
  const double _t1698 = _hc0[1]*_t1428*_t1441;
  const double _t1699 = _t1431*_t358*_t44;
  const double _t1700 = _t1427*_t1445;
  const double _t1701 = _hc0[2]*_t139;
  const double _t1702 = _t1701*_t358;
  const double _t1703 = _t1501*_t769;
  const double _t1704 = _t140*_t944;
  const double _t1705 = -_t10*_t1703*_t1704 - 0.077174700115407391*_t1437*_t1700 + (0.1e1 / 0.324e3)*_t1666 - 0.019293675028851848*_t1668 + _t1669*_t1670 + (0.11e2 / 0.648e3)*_t1671 + 0.11576205017311111*_t1672 + 0.038587350057703702*_t1673 - 0.019293675028851848*_t1674 - 0.1e1 / 0.108e3*_t1676 + (0.1e1 / 0.54e2)*_t1677 + (0.1e1 / 0.54e2)*_t1678 + (0.1e1 / 0.81e2)*_t1679 + (0.5e1 / 0.54e2)*_t1680 + 0.11576205017311111*_t1681 - 0.091945079148957581*_t1682 - 0.23152410034622223*_t1683 - _t1684*_t1687 - _t1687*_t1701 - 0.1e1 / 0.27e2*_t1688 - 0.1e1 / 0.108e3*_t1691 + (0.1e1 / 0.54e2)*_t1692 + _t1693*_t1696 + _t1696*_t1702 + _t1697*_t1698 + 0.015324179858159596*_t1699 + (0.1e1 / 0.54e2)*_t358*_t745;
  const double _t1706 = _hc0[2]*_t1618*_t1623 - _t1519*_t849 - 0.1e1 / 0.12e2*_t1613 + (0.1e1 / 0.48e2)*_t1614 + (0.1e1 / 0.24e2)*_t1615 + (0.1e1 / 0.48e2)*_t1616 + _t1617*_t1618 + _t1619*_t512 - _t1620*_t1621 - _t1620*_t1627 + _t1624*_t1625 + _t1626*_t724 + _t1628*_t861 + _t1630*_t935 + _t1635 + _t1665 + _t1705 + _t254*(-_t1585 - _t1587 + _t1588 - _t1590 - _t1592 + _t1612) - _t480*_t852 - _t512*_t852 + _t624*_t849 + _t628*_t849 - _t714*_t851 + _t718*_t849;
  const double _t1707 = _t727*_t784;
  const double _t1708 = _t714*_t901;
  const double _t1709 = 0.10e2*_t1584;
  const double _t1710 = 0.10e2*_t1586;
  const double _t1711 = 0.3e1*_t1589;
  const double _t1712 = _t164*_t921;
  const double _t1713 = 0.3e1*_t1594;
  const double _t1714 = 0.6e1*_t1596;
  const double _t1715 = 0.3e1*_t1598;
  const double _t1716 = _t1602*_t46;
  const double _t1717 = _t1050*_t1601;
  const double _t1718 = (0.1e1 / 0.16e2)*_t1605 + (0.15e2 / 0.2e1)*_t1606 - 0.15e2*_t1607 + (0.13e2 / 0.8e1)*_t1608 + (0.15e2 / 0.2e1)*_t1609 + (0.39e2 / 0.8e1)*_t1610 + (0.3e1 / 0.16e2)*_t1716 + _t1717*_t300;
  const double _t1719 = _t1713 - _t1714 + _t1715 + _t1718;
  const double _t1720 = _t480*_t905;
  const double _t1721 = _t312*_t341;
  const double _t1722 = _t729*_t784;
  const double _t1723 = (0.1e1 / 0.12e2)*_t905;
  const double _t1724 = _t1617*_t372;
  const double _t1725 = (0.1e1 / 0.24e2)*_t855;
  const double _t1726 = _t365*_t382;
  const double _t1727 = _t360*_t908;
  const double _t1728 = (0.1e1 / 0.12e2)*_t1724;
  const double _t1729 = _t1639*_t872;
  const double _t1730 = 0.34728615051933331*_t869;
  const double _t1731 = _t1645*_t872;
  const double _t1732 = _t344*_t889;
  const double _t1733 = _hc0[2]*_t312;
  const double _t1734 = _t1386*_t1659;
  const double _t1735 = _t358*_t894;
  const double _t1736 = _t1629*_t1735*_t733 - 0.1e1 / 0.54e2*_t1636 + 0.057881025086555543*_t1638 - 0.1e1 / 0.54e2*_t1642 + 0.057881025086555543*_t1643 - _t1646*_t1653 - _t1648*_t733 + _t1654*_t733 + 0.34728615051933331*_t1655 - _t1656*_t735 + 0.2315241003462222*_t1664 - 0.1157620501731111*_t1729 + _t1730*_t808 - 0.1157620501731111*_t1731 - _t1732*_t186 - _t1733*_t1734 + _t814*_t916;
  const double _t1737 = _t1670*_t878;
  const double _t1738 = 0.077174700115407405*_t1686;
  const double _t1739 = _t1698*_t358;
  const double _t1740 = -_t1438*_t1700 + (0.1e1 / 0.162e3)*_t1666 - 0.038587350057703695*_t1668 - _t1669*_t1675*_t527 + (0.11e2 / 0.324e3)*_t1671 + 0.23152410034622223*_t1672 + 0.077174700115407405*_t1673 - 0.038587350057703695*_t1674 + (0.1e1 / 0.27e2)*_t1677 + (0.1e1 / 0.27e2)*_t1678 + (0.2e1 / 0.81e2)*_t1679 + (0.5e1 / 0.27e2)*_t1680 + 0.23152410034622223*_t1681 - 0.18389015829791516*_t1682 - 0.46304820069244446*_t1683 - _t1684*_t1738 - 0.2e1 / 0.27e2*_t1688 - 0.1e1 / 0.54e2*_t1691 + (0.1e1 / 0.27e2)*_t1692 + _t1693*_t1694*_t1703 + _t1694*_t1697*_t1701*_t769 + 0.030648359716319191*_t1699 - _t1701*_t1738 - _t1704*_t772 + (0.1e1 / 0.27e2)*_t1737 + 0.36778031659583033*_t1739*_t490 + _t358*_t746;
  const double _t1741 = _hc0[2]*_t1624*_t372 + _t1466*_t311 - _t1519*_t904 - 0.1e1 / 0.6e1*_t1613 + (0.1e1 / 0.24e2)*_t1614 + (0.1e1 / 0.12e2)*_t1615 + (0.1e1 / 0.24e2)*_t1616 - _t1621*_t1726 + _t1622*_t1724 - _t1627*_t1726 + _t1628*_t908 + _t1630*_t909 + _t1635 - 0.1e1 / 0.9e1*_t1707 - 0.1e1 / 0.12e2*_t1708 - 0.1e1 / 0.12e2*_t1720 + _t1721*_t339 + 0.1157620501731111*_t1722 - _t1723*_t512 + _t1725*_t512 + _t1727*_t721 + _t1728*_t724 + _t1736 + _t1740 + _t254*(-_t1591 - _t1709 - _t1710 - _t1711 + _t1712 + _t1719) + _t624*_t904 + _t628*_t904 + _t718*_t904;
  const double _t1742 = 0.20e2*_t1584;
  const double _t1743 = 0.20e2*_t1586;
  const double _t1744 = 0.6e1*_t1589;
  const double _t1745 = 0.2e1*_t1591;
  const double _t1746 = _t777*_t921;
  const double _t1747 = 0.6e1*_t1594;
  const double _t1748 = 0.12e2*_t1596;
  const double _t1749 = 0.6e1*_t1598;
  const double _t1750 = _t1055*_t1603 + 0.15e2*_t1606 - 0.30e2*_t1607 + (0.13e2 / 0.4e1)*_t1608 + 0.15e2*_t1609 + (0.39e2 / 0.4e1)*_t1610 + _t167*_t1717 + (0.3e1 / 0.8e1)*_t1716;
  const double _t1751 = _t1747 - _t1748 + _t1749 + _t1750;
  const double _t1752 = _t138*_t901;
  const double _t1753 = (0.1e1 / 0.6e1)*_t905;
  const double _t1754 = _t230*_t8*_t860;
  const double _t1755 = _t104*_t869;
  const double _t1757 = (0.1e1 / 0.6e1)*_t1724;
  const double _t1758 = (0.1e1 / 0.12e2)*_t855;
  const double _t1759 = (0.8e1 / 0.9e1)*_t889;
  const double _t1760 = _hc0[2]*_t943;
  const double _t1761 = _t1735*_t186;
  const double _t1762 = _t1685*_t747*_t757;
  const double _t1763 = 0.36778031659583033*_t1695;
  const double _t1764 = -_t1413*_t1667 - _t1477*_t1700 + (0.1e1 / 0.81e2)*_t1666 + (0.11e2 / 0.162e3)*_t1671 + 0.46304820069244446*_t1672 + 0.15434940023081481*_t1673 - 0.1e1 / 0.27e2*_t1676 + (0.2e1 / 0.27e2)*_t1677 + (0.2e1 / 0.27e2)*_t1678 + (0.4e1 / 0.81e2)*_t1679 + (0.10e2 / 0.27e2)*_t1680 + 0.46304820069244446*_t1681 - 0.36778031659583033*_t1682 - 0.92609640138488891*_t1683 - _t1684*_t1762 - 0.4e1 / 0.27e2*_t1688 - 0.1e1 / 0.27e2*_t1691 + (0.2e1 / 0.27e2)*_t1692 + _t1693*_t1763 + 0.061296719432638383*_t1699 - _t1701*_t1762 + _t1702*_t1763 - _t1704*_t794 + (0.2e1 / 0.27e2)*_t1737 + _t1739*_t792 - _t358*_t740 + _t358*_t790;
  const double _t1765 = _t126*_t1488;
  const double _t1766 = _t1219*_t853;
  const double _t1767 = _t1187*_t1637;
  const double _t1768 = _t1187*_t7;
  const double _t1769 = _t1194*_t1641;
  const double _t1770 = _t1210*_t1637;
  const double _t1771 = _t1210*_t7;
  const double _t1773 = _t1652*_t877;
  const double _t1774 = (0.1e1 / 0.18e2)*_t894;
  const double _t1775 = _t810*_t885;
  const double _t1776 = _t72*_t886;
  const double _t1777 = _t806*_t815;
  const double _t1779 = _t1658*_t877;
  const double _t1781 = _t360*_t861;
  const double _t1782 = _t324*_t893;
  const double _t1783 = _t860*_t892*_t894;
  const double _t1784 = _hc0[2]*_t350;
  const double _t1785 = _hc0[2]*_t812;
  const double _t1786 = _t1663*_t815;
  const double _t1787 = _t1625*_t818;
  const double _t1788 = _t1629*_t817;
  const double _t1789 = _t727*_t800;
  const double _t1790 = _t341*_t350;
  const double _t1791 = _t729*_t800;
  const double _t1792 = -0.1e1 / 0.9e1*_t1631 + _t1632*_t797 + 0.1157620501731111*_t1634 + _t1721*_t349 - 0.1e1 / 0.9e1*_t1789 + _t1790*_t306 + 0.1157620501731111*_t1791;
  const double _t1793 = -_t1219*_t851 - _t1485*_t849 - _t1485*_t927 + _t1547*_t1781 - _t1548*_t1620 - _t1549*_t1620 + _t1619*_t261 + _t1619*_t631 + _t1619*_t632 + _t1619*_t636 + _t1626*_t811 + _t1626*_t817 - 0.1e1 / 0.216e3*_t1636 + 0.014470256271638886*_t1638 - _t1639*_t873 - 0.1e1 / 0.216e3*_t1642 + 0.014470256271638886*_t1643 - _t1645*_t873 - _t1648*_t1649 - _t1648*_t1772 + 0.086821537629833329*_t1655 + 0.05788102508655555*_t1664 + _t1705 - _t1732*_t806 + _t1733*_t1783 - 0.1e1 / 0.216e3*_t1765 + (0.1e1 / 0.48e2)*_t1766 + 0.014470256271638886*_t1767 - _t1768*_t873 - 0.1e1 / 0.216e3*_t1769 + 0.014470256271638886*_t1770 - _t1771*_t873 - _t1773*_t313 - _t1773*_t351 + _t1774*_t858 + _t1774*_t931 + 0.086821537629833329*_t1775 - _t1776*_t808 - _t1776*_t810 - _t1777*_t889 - _t1778*_t1779 - _t1779*_t1780 + _t1782*_t314 + _t1782*_t352 + _t1783*_t1784 + _t1785*_t935 + 0.05788102508655555*_t1786 + _t1787*_t861 + _t1788*_t935 + _t1792 + _t254*(-_t1595 + _t1597 - _t1599 + _t1611) - _t261*_t852 + _t345*_t849 + _t345*_t927 - _t631*_t852 - _t632*_t852 - _t636*_t852 + _t799*_t849 + _t799*_t927 + _t802*_t927 + _t803*_t849 + _t808*_t870 + _t810*_t870;
  const double _t1794 = _t1219*_t901;
  const double _t1795 = _t727*_t821;
  const double _t1796 = _t729*_t821;
  const double _t1798 = -_t1579*_t889 - _t1640*_t1768 - _t1640*_t1771 + _t1644*_t810 - _t1648*_t1797 - _t1653*_t1772 + _t1654*_t1797 - _t1657*_t810 - _t1660*_t1772 + _t1662*_t860*_t934 - 0.1e1 / 0.108e3*_t1765 + 0.028940512543277772*_t1767 - 0.1e1 / 0.108e3*_t1769 + 0.028940512543277772*_t1770 + 0.17364307525966666*_t1775 + _t1777*_t916 + 0.1157620501731111*_t1786;
  const double _t1799 = -_t1485*_t904 - _t1485*_t938 + _t1543*_t311 + _t1544*_t311 + _t1545*_t311 + _t1547*_t1727 - _t1548*_t1726 - _t1549*_t1726 + _t1665 - 0.1e1 / 0.18e2*_t1707 + 0.05788102508655555*_t1722 - _t1723*_t261 - _t1723*_t631 - _t1723*_t632 - _t1723*_t636 + _t1725*_t261 + _t1725*_t631 + _t1725*_t632 + _t1725*_t636 + _t1728*_t811 + _t1728*_t817 + _t1740 + (0.1e1 / 0.24e2)*_t1766 + _t1785*_t909 + _t1787*_t908 + _t1788*_t909 + _t1792 - 0.1e1 / 0.12e2*_t1794 - 0.1e1 / 0.18e2*_t1795 + 0.05788102508655555*_t1796 + _t1798 + _t254*(-_t1713 + _t1714 - _t1715 + _t1718) + _t345*_t904 + _t345*_t938 + _t799*_t904 + _t799*_t938 + _t802*_t938 + _t803*_t904;
  const double _t1800 = _t1768*_t872;
  const double _t1801 = _t1771*_t872;
  const double _t1802 = _t186*_t815;
  const double _t1803 = -_t104*_t356*_t839 - _t1575*_t1648 + _t1575*_t1654 + _t1579*_t916 - _t1653*_t1797 + _t1730*_t810 - _t1734*_t1784 + _t1735*_t257*_t934 - 0.1e1 / 0.54e2*_t1765 + 0.057881025086555543*_t1767 - 0.1e1 / 0.54e2*_t1769 + 0.057881025086555543*_t1770 + 0.34728615051933331*_t1775 + 0.2315241003462222*_t1786 - 0.1157620501731111*_t1800 - 0.1157620501731111*_t1801 - _t1802*_t889;
  const double _t1804 = _t1246*_t853;
  const double _t1805 = _t1561*_t24;
  const double _t1806 = _hc0[2]*_t828;
  const double _t1807 = _t1563*_t24;
  const double _t1808 = _t1625*_t830;
  const double _t1809 = _t1629*_t829;
  const double _t1810 = _t1555*_t785 + _t1632*_t824 - 0.2e1 / 0.9e1*_t1789 + 0.2315241003462222*_t1791;
  const double _t1811 = -_t1246*_t851 - _t1519*_t927 + _t1561*_t1781 + _t1619*_t295 + _t1619*_t659 - _t1620*_t1805 - _t1620*_t1807 + _t1626*_t827 + _t1626*_t829 + _t1705 - _t1723*_t291 + _t1725*_t291 + _t1798 + (0.1e1 / 0.48e2)*_t1804 + _t1806*_t935 + _t1808*_t861 + _t1809*_t935 + _t1810 + _t254*(_t1585 + _t1587 - _t1588 + _t1590 + _t1592 + _t1612) - _t295*_t852 + _t624*_t927 + _t628*_t927 - _t659*_t852 + _t826*_t927;
  const double _t1812 = _t1246*_t901;
  const double _t1813 = -_t1519*_t938 + _t1561*_t1727 + _t1565*_t311 - _t1723*_t295 - _t1723*_t659 + _t1725*_t295 + _t1725*_t659 - _t1726*_t1805 - _t1726*_t1807 + _t1728*_t827 + _t1728*_t829 + _t1740 - _t1753*_t291 + _t1758*_t291 + _t1790*_t355 - 0.1e1 / 0.9e1*_t1795 + 0.1157620501731111*_t1796 + _t1803 + (0.1e1 / 0.24e2)*_t1804 + _t1806*_t909 + _t1808*_t908 + _t1809*_t909 + _t1810 - 0.1e1 / 0.12e2*_t1812 + _t254*(_t1591 + _t1709 + _t1710 + _t1711 - _t1712 + _t1719) + _t624*_t938 + _t628*_t938 + _t826*_t938;
  const double _t1815 = _t307*_t905;
  const double _t1817 = _t1816*_t834;
  const double _t1818 = (0.3e1 / 0.4e1)*_t1817;
  const double _t1819 = _t296*_t953;
  const double _t1820 = _t158*_t1819;
  const double _t1821 = _t1820*_t65;
  const double _t1822 = (0.3e1 / 0.2e1)*_t1821;
  const double _t1824 = _t1031*_t1823;
  const double _t1825 = (0.3e1 / 0.8e1)*_t1824;
  const double _t1826 = _t363*_t437;
  const double _t1827 = _t1826*_t576;
  const double _t1828 = (0.1e1 / 0.8e1)*_t1827;
  const double _t1829 = _t1816*_t841;
  const double _t1830 = (0.3e1 / 0.4e1)*_t1829;
  const double _t1831 = _t1047*_t424;
  const double _t1832 = _t1831*_t374;
  const double _t1833 = _t1826*_t432;
  const double _t1836 = _t1050*_t1835;
  const double _t1838 = _hc0[4]*_t429;
  const double _t1839 = _t1837*_t1838;
  const double _t1841 = _t1819*_t73;
  const double _t1842 = -0.15e2 / 0.16e2*_hc0[0]*_hc0[2]*_t169*_t178*_t46*_t947 - 0.15e2 / 0.16e2*_t169*_t170*_t178*_t46*_t947 + (0.3e1 / 0.64e2)*_t1832 + (0.1e1 / 0.8e1)*_t1833 + _t1834*_t1836 + (0.1e1 / 0.64e2)*_t1839 + _t1840*_t710 + (0.15e2 / 0.8e1)*_t1841;
  const double _t1843 = _t130*_t308;
  const double _t1844 = (0.1e1 / 0.4e1)*_t1843;
  const double _t1845 = _t459*_t953;
  const double _t1846 = _t230*_t971;
  const double _t1847 = _t1846*_t77;
  const double _t1849 = _t188*_t24;
  const double _t1850 = _t1849*_t213;
  const double _t1851 = _t307*_t855;
  const double _t1853 = _t1368*_t1852;
  const double _t1854 = _t1105*_t1846;
  const double _t1855 = _t1852*_t530;
  const double _t1856 = _t1105*_t1855;
  const double _t1858 = _t1650*_t956;
  const double _t1859 = (0.1e1 / 0.32e2)*_t748;
  const double _t1860 = _t314*_t944;
  const double _t1861 = _t1651*_t71*_t951;
  const double _t1862 = _t315*_t977;
  const double _t1863 = _t1629*_t956;
  const double _t1864 = _t315*_t954;
  const double _t1865 = _hc0[2]*_t952;
  const double _t1866 = _t313*_t967;
  const double _t1867 = _hc0[2]*_t441;
  const double _t1868 = (0.1e1 / 0.32e2)*_t1867;
  const double _t1869 = _t1866*_t962;
  const double _t1870 = _t1140*_t363*_t44;
  const double _t1871 = _t1141*_t358*_t65;
  const double _t1872 = _t125*_t973;
  const double _t1873 = _hc1[1]*_t12*_t874*_t953;
  const double _t1874 = 0.13023230644474998*_t327;
  const double _t1875 = _t1816*_t425;
  const double _t1876 = _t524*_t542*_t947;
  const double _t1877 = _t878*_t947;
  const double _t1878 = _t1877*_t894;
  const double _t1879 = M_PI*_t229;
  const double _t1880 = _t1879*_t747;
  const double _t1881 = _t1880*_t376;
  const double _t1882 = _t749*_t758;
  const double _t1883 = _t1823*_t323;
  const double _t1884 = _t1883*_t879;
  const double _t1885 = _t1823*_t443;
  const double _t1886 = _t1885*_t327;
  const double _t1887 = _t1819*_t65;
  const double _t1888 = _t1887*_t328;
  const double _t1889 = _t179*_t1826;
  const double _t1890 = _t1889*_t327;
  const double _t1891 = _t127*_t756*_t758*_t871;
  const double _t1892 = _t1684*_t1891;
  const double _t1893 = _t175*_t73*_t947;
  const double _t1895 = _t131*_t325;
  const double _t1896 = _t894*_t947;
  const double _t1897 = _t1896*_t368;
  const double _t1898 = M_PI*_t367;
  const double _t1899 = _t1388*_t1898*_t358;
  const double _t1900 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t323;
  const double _t1901 = (0.1e1 / 0.48e2)*_t1900;
  const double _t1902 = _t168*_t374*_t993;
  const double _t1904 = _t1426*_t1435;
  const double _t1905 = _hc0[3]*_t130;
  const double _t1906 = _t1900*_t1905;
  const double _t1907 = _t1906*_t432;
  const double _t1908 = _t888*_t953;
  const double _t1909 = _t1690*_t179;
  const double _t1910 = _t16*_t965;
  const double _t1912 = _t1910*_t1911;
  const double _t1913 = _t1142*_t961;
  const double _t1914 = _t1913*_t363*_t958;
  const double _t1915 = _t1914*_t962;
  const double _t1916 = _t1701*_t1891;
  const double _t1917 = _t1437*_t1442*_t363;
  const double _t1918 = _t897*_t947;
  const double _t1919 = _t133*_t1908 + 0.0036175640679097214*_t1870 - 0.1e1 / 0.864e3*_t1871 + (0.1e1 / 0.432e3)*_t1872 + 0.043410768814916664*_t1873 - _t1874*_t1875 - _t1874*_t1893 - 0.021705384407458329*_t1876 - 0.1e1 / 0.12e2*_t1878 - 0.1e1 / 0.48e2*_t1881 + _t1882*_t378 + (0.1e1 / 0.24e2)*_t1884 + 0.065116153222374989*_t1886 + 0.26046461288949996*_t1888 + 0.021705384407458332*_t1890 + 0.021705384407458332*_t1892 - _t1894*_t1895 - 0.1e1 / 0.12e2*_t1897 - 0.1e1 / 0.48e2*_t1899 - _t1901*_t1902 - _t1903*_t1904 - _t1903*_t1907 + _t1909*_t378 + _t1912*_t378 + (0.1e1 / 0.72e2)*_t1915 + 0.021705384407458332*_t1916 + 0.021705384407458329*_t1917 - 0.086821537629833329*_t1918;
  const double _t1920 = _t1778*_t1865 - 0.1e1 / 0.8e1*_t1815 + _t1844*_t849 + (0.1e1 / 0.16e2)*_t1845 - 0.1e1 / 0.32e2*_t1847 + _t1848*_t1850 + (0.1e1 / 0.16e2)*_t1851 + (0.1e1 / 0.576e3)*_t1853 - 0.1e1 / 0.32e2*_t1854 + (0.1e1 / 0.576e3)*_t1856 - _t1857*_t1858 - _t1857*_t1863 + _t1859*_t1860 + _t1861*_t313 - 0.1e1 / 0.8e1*_t1862 + (0.1e1 / 0.8e1)*_t1864 + _t1866*_t1868 + (0.1e1 / 0.96e2)*_t1869 + _t1919 + _t254*(-_t1818 + _t1822 + _t1825 + _t1828 - _t1830 - _t1842);
  const double _t1921 = (0.3e1 / 0.2e1)*_t1817;
  const double _t1922 = 0.3e1*_t1821;
  const double _t1923 = (0.3e1 / 0.4e1)*_t1824;
  const double _t1924 = (0.1e1 / 0.4e1)*_t1827;
  const double _t1925 = (0.3e1 / 0.2e1)*_t1829;
  const double _t1926 = _t168*_t1826;
  const double _t1927 = -0.15e2 / 0.8e1*_hc0[0]*_hc0[2]*_t169*_t178*_t46*_t947 + (0.1e1 / 0.8e1)*_t1045*_t1836 + _t1600*_t1831*_t358 - 0.15e2 / 0.8e1*_t169*_t170*_t178*_t46*_t947 + (0.1e1 / 0.32e2)*_t1839 + _t1840*_t444 + (0.15e2 / 0.4e1)*_t1841 + _t1926*_t438;
  const double _t1928 = _t1850*_t953;
  const double _t1929 = _t784*_t855;
  const double _t1931 = _hc0[1]*_t944;
  const double _t1932 = _t1931*_t748;
  const double _t1933 = _t1650*_t991;
  const double _t1934 = _t314*_t438;
  const double _t1935 = _hc0[2]*_t73*_t978;
  const double _t1936 = _t1867*_t967;
  const double _t1937 = -0.1e1 / 0.6e1*_t1815 + (0.1e1 / 0.12e2)*_t1851;
  const double _t1938 = _t1875*_t327;
  const double _t1939 = _t1893*_t327;
  const double _t1940 = _t1895*_t947;
  const double _t1941 = _t1900*_t1902;
  const double _t1943 = _t141*_t1908 + (0.1e1 / 0.12e2)*_t179*_t979 + 0.0072351281358194429*_t1870 - 0.1e1 / 0.432e3*_t1871 + (0.1e1 / 0.216e3)*_t1872 + 0.086821537629833329*_t1873 + _t1874*_t1885 - 0.043410768814916657*_t1876 - 0.1e1 / 0.6e1*_t1878 - _t1880*_t377 + _t1882*_t364 + (0.1e1 / 0.12e2)*_t1884 + 0.52092922577899992*_t1888 + 0.043410768814916664*_t1890 + 0.043410768814916664*_t1892 - 0.1e1 / 0.6e1*_t1897 - 0.1e1 / 0.24e2*_t1899 - _t1904*_t1942 - _t1907*_t1942 + _t1912*_t364 + (0.1e1 / 0.36e2)*_t1915 + 0.043410768814916664*_t1916 + 0.043410768814916657*_t1917 - 0.17364307525966666*_t1918 - 0.26046461288949996*_t1938 - 0.26046461288949996*_t1939 - 0.1e1 / 0.6e1*_t1940 - 0.1e1 / 0.24e2*_t1941;
  const double _t1944 = _t1632*_t849 + _t1632*_t904 + (0.1e1 / 0.8e1)*_t1845 - 0.1e1 / 0.16e2*_t1847 + (0.1e1 / 0.288e3)*_t1853 - 0.1e1 / 0.16e2*_t1854 + (0.1e1 / 0.288e3)*_t1856 + _t1857*_t1932 + _t1857*_t1933 + _t1857*_t1935 + _t1857*_t1936 - _t1858*_t1930 - _t1863*_t1930 + (0.1e1 / 0.48e2)*_t1869 + (0.1e1 / 0.8e1)*_t1928 + (0.1e1 / 0.48e2)*_t1929 + _t1934*_t954 - _t1934*_t977 + _t1937 + _t1943 + _t254*(-_t1921 + _t1922 + _t1923 + _t1924 - _t1925 - _t1927) - _t784*_t852;
  const double _t1945 = _t784*_t905;
  const double _t1946 = 0.3e1*_t1817;
  const double _t1947 = _t1820*_t699;
  const double _t1948 = 0.3e1*_t1829;
  const double _t1949 = (0.3e1 / 0.2e1)*_t1824;
  const double _t1950 = (0.1e1 / 0.2e1)*_t1827;
  const double _t1952 = _t1840*_t443;
  const double _t1953 = -0.15e2 / 0.4e1*_hc0[0]*_hc0[2]*_t169*_t178*_t46*_t947 + _t1343*_t1835 + _t1349*_t1951 - 0.15e2 / 0.4e1*_t169*_t170*_t178*_t46*_t947 + _t174*_t1926 + _t1834*_t1838*_t358 + (0.15e2 / 0.2e1)*_t1841 + (0.3e1 / 0.2e1)*_t1952;
  const double _t1954 = _t43*_t785;
  const double _t1955 = _t311*_t43;
  const double _t1956 = _t170*_t956;
  const double _t1957 = _t1956*_t313;
  const double _t1958 = (0.1e1 / 0.8e1)*_t748;
  const double _t1959 = _t174*_t314;
  const double _t1960 = _hc0[2]*_t438;
  const double _t1961 = _t313*_t956;
  const double _t1962 = _t16*_t959;
  const double _t1963 = _t1962*_t962;
  const double _t1964 = _t1963*_t313;
  const double _t1965 = _t138*_t1684;
  const double _t1967 = _t332*_t763*_t953;
  const double _t1968 = _hc0[3]*_t1914*_t892 - _t138*_t1701*_t1896 - _t1385*_t43*_t947 + 0.014470256271638886*_t1870 - 0.1e1 / 0.216e3*_t1871 + (0.1e1 / 0.108e3)*_t1872 + 0.17364307525966666*_t1873 - 0.086821537629833315*_t1876 - 0.1e1 / 0.12e2*_t1881 + _t1882*_t382 + (0.1e1 / 0.6e1)*_t1884 + 0.26046461288949996*_t1886 + 1.0418584515579998*_t1888 + _t1889*_t883 + 0.086821537629833329*_t1892 - _t1896*_t1965 - 0.1e1 / 0.12e2*_t1899 - _t1904*_t1966 - _t1907*_t1966 + _t1909*_t382 + _t1912*_t382 + 0.086821537629833329*_t1916 + 0.086821537629833315*_t1917 - 0.34728615051933331*_t1918 - 0.52092922577899992*_t1938 - 0.52092922577899992*_t1939 - 0.1e1 / 0.12e2*_t1941 + (0.2e1 / 0.3e1)*_t1967;
  const double _t1969 = (0.1e1 / 0.4e1)*_t1845 - 0.1e1 / 0.8e1*_t1847 + (0.1e1 / 0.144e3)*_t1853 - 0.1e1 / 0.8e1*_t1854 + (0.1e1 / 0.144e3)*_t1856 + _t1860*_t1958 + (0.1e1 / 0.4e1)*_t1928 + (0.1e1 / 0.12e2)*_t1929 + _t1930*_t1933 + _t1930*_t1935 + _t1930*_t1936 + _t1937 - 0.1e1 / 0.6e1*_t1945 + _t1954*_t904 + _t1955*_t924 - _t1957*_t300 + _t1959*_t954 - _t1959*_t977 - _t1960*_t1961 + _t1964*_t378 + _t1968 + _t254*(-_t1946 + _t1947 - _t1948 + _t1949 + _t1950 - _t1953);
  const double _t1970 = (0.1e1 / 0.2e1)*_t1843;
  const double _t1971 = 0.6e1*_t1817;
  const double _t1972 = _t1820*_t779;
  const double _t1973 = 0.3e1*_t1824;
  const double _t1974 = 0.6e1*_t1829;
  const double _t1975 = -0.15e2 / 0.2e1*_hc0[0]*_hc0[2]*_t169*_t178*_t46*_t947 + _t1051*_t1951 - 0.15e2 / 0.2e1*_t169*_t170*_t178*_t46*_t947 + (0.3e1 / 0.8e1)*_t1832 + _t1833 + (0.1e1 / 0.8e1)*_t1839 + 0.15e2*_t1841 + 0.3e1*_t1952;
  const double _t1976 = _t229*_t990;
  const double _t1977 = _t313*_t991;
  const double _t1978 = _t170*_t300;
  const double _t1979 = _hc0[2]*_t174;
  const double _t1980 = _hc0[2]*_t300*_t967;
  const double _t1983 = _t1151*_t1887*_t72 + _t138*_t1658*_t43*_t978 + _t16*_t1867*_t1911*_t1981 + _t1647*_t1981 + 0.028940512543277772*_t1870 - 0.1e1 / 0.108e3*_t1871 + (0.1e1 / 0.54e2)*_t1872 + 0.34728615051933331*_t1873 - 0.17364307525966663*_t1876 - 0.2e1 / 0.3e1*_t1878 - 0.1e1 / 0.6e1*_t1881 + _t1883*_t1965*_t527 + 0.52092922577899992*_t1886 + 0.17364307525966666*_t1890 + 0.17364307525966666*_t1892 - 0.2e1 / 0.3e1*_t1897 - 0.1e1 / 0.6e1*_t1899 - _t1904*_t1982 - _t1907*_t1982 + (0.1e1 / 0.9e1)*_t1915 + 0.17364307525966666*_t1916 + 0.17364307525966663*_t1917 - 0.69457230103866663*_t1918 - 1.0418584515579998*_t1938 - 1.0418584515579998*_t1939 - 0.2e1 / 0.3e1*_t1940 - 0.1e1 / 0.6e1*_t1941 + (0.4e1 / 0.3e1)*_t1967;
  const double _t1984 = _t800*_t905;
  const double _t1985 = _t1846*_t255;
  const double _t1986 = _t123*_t1849;
  const double _t1987 = _t800*_t855;
  const double _t1988 = _t1488*_t1852;
  const double _t1989 = _t1194*_t1846;
  const double _t1990 = _t1194*_t1855;
  const double _t1991 = _t1858*_t351;
  const double _t1993 = _t1474*_t1992;
  const double _t1995 = _t351*_t967;
  const double _t1996 = _t1995*_t962;
  const double _t1997 = _t1780*_t1865 + _t1844*_t927 + _t1848*_t1986 + _t1848*_t581 + _t1859*_t1931*_t351 + _t1861*_t351 - _t1863*_t1994 + _t1868*_t1995 + _t1919 - 0.1e1 / 0.8e1*_t1984 - 0.1e1 / 0.32e2*_t1985 + (0.1e1 / 0.16e2)*_t1987 + (0.1e1 / 0.576e3)*_t1988 - 0.1e1 / 0.32e2*_t1989 + (0.1e1 / 0.576e3)*_t1990 - 0.1e1 / 0.16e2*_t1991 + _t1993*_t954 - _t1993*_t977 + (0.1e1 / 0.96e2)*_t1996 + _t254*(_t1818 - _t1822 - _t1825 - _t1828 + _t1830 - _t1842);
  const double _t1998 = _t581*_t953;
  const double _t1999 = _t1986*_t953;
  const double _t2000 = _t821*_t855;
  const double _t2001 = _t352*_t438;
  const double _t2002 = -0.1e1 / 0.6e1*_t1984 + (0.1e1 / 0.12e2)*_t1987;
  const double _t2003 = _t1632*_t927 + _t1632*_t938 - _t1863*_t1992 + _t1932*_t1994 + _t1933*_t1994 + _t1935*_t1994 + _t1936*_t1994 + _t1943 - 0.1e1 / 0.16e2*_t1985 + (0.1e1 / 0.288e3)*_t1988 - 0.1e1 / 0.16e2*_t1989 + (0.1e1 / 0.288e3)*_t1990 - 0.1e1 / 0.8e1*_t1991 + (0.1e1 / 0.48e2)*_t1996 + (0.1e1 / 0.8e1)*_t1998 + (0.1e1 / 0.8e1)*_t1999 + (0.1e1 / 0.48e2)*_t2000 + _t2001*_t954 - _t2001*_t977 + _t2002 + _t254*(_t1921 - _t1922 - _t1923 - _t1924 + _t1925 - _t1927) - _t821*_t852;
  const double _t2004 = _t821*_t905;
  const double _t2005 = _t1956*_t351;
  const double _t2006 = _t174*_t352;
  const double _t2007 = _t351*_t956;
  const double _t2008 = _t1963*_t351;
  const double _t2009 = _t1932*_t1992 + _t1933*_t1992 + _t1935*_t1992 + _t1936*_t1992 + _t1954*_t938 + _t1955*_t942 - _t1960*_t2007 + _t1968 - 0.1e1 / 0.8e1*_t1985 + (0.1e1 / 0.144e3)*_t1988 - 0.1e1 / 0.8e1*_t1989 + (0.1e1 / 0.144e3)*_t1990 + (0.1e1 / 0.4e1)*_t1998 + (0.1e1 / 0.4e1)*_t1999 + (0.1e1 / 0.12e2)*_t2000 + _t2002 - 0.1e1 / 0.6e1*_t2004 - _t2005*_t300 + _t2006*_t954 - _t2006*_t977 + _t2008*_t378 + _t254*(_t1946 - _t1947 + _t1948 - _t1949 - _t1950 - _t1953);
  const double _t2010 = _t351*_t991;
  const double _t2012 = _hc0[0]*_t2011;
  const double _t2013 = _t1898*_t758*_t947;
  const double _t2014 = _t2013*_t748;
  const double _t2015 = _t1879*_t758;
  const double _t2016 = _t1877*_t2015;
  const double _t2018 = _t132*_t2017*_t360;
  const double _t2019 = _t1689*_t71;
  const double _t2020 = _t179*_t947;
  const double _t2021 = _t1906*_t2020;
  const double _t2022 = _t178*_t1900*_t947;
  const double _t2023 = _t1434*_t1441*_t948;
  const double _t2025 = _t2024*_t366;
  const double _t2026 = _t2017*_t372;
  const double _t2027 = _t2026*_t368;
  const double _t2028 = _t953*_t986;
  const double _t2029 = _t1962*_t993;
  const double _t2030 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t1913*_t947;
  const double _t2031 = _t1055*_t2030;
  const double _t2032 = _t1604*_t2030;
  const double _t2033 = _t2019*_t375;
  const double _t2034 = _t2026*_t878;
  const double _t2035 = _t1046*_t2030*_t46;
  const double _t2036 = _t109*_t2024;
  const double _t2037 = _t1141*_t44*_t947;
  const double _t2038 = _t2017*_t231*_t7;
  const double _t2039 = _t524*_t531*_t953;
  const double _t2040 = -_t2011*_t2029 - _t2011*_t2033 - _t2012*_t2019*_t367 - _t2012*_t766*_t989 + (0.1e1 / 0.64e2)*_t2014 + (0.1e1 / 0.64e2)*_t2016 + (0.5e1 / 0.16e2)*_t2018 + (0.1e1 / 0.96e2)*_t2021 + _t2022*_t966 + (0.1e1 / 0.288e3)*_t2023 - 0.5e1 / 0.16e2*_t2025 + (0.5e1 / 0.32e2)*_t2027 - 0.1e1 / 0.32e2*_t2028 + (0.1e1 / 0.384e3)*_t2031 + (0.1e1 / 0.96e2)*_t2032 + (0.5e1 / 0.32e2)*_t2034 + (0.1e1 / 0.128e3)*_t2035 - 0.5e1 / 0.32e2*_t2036 + (0.1e1 / 0.2304e4)*_t2037 + (0.5e1 / 0.64e2)*_t2038 - 0.1e1 / 0.192e3*_t2039;
  const double _t2042 = _t749*_t766;
  const double _t2043 = _t1690*_t73;
  const double _t2044 = _t2022*_t965;
  const double _t2045 = _t1910*_t959;
  const double _t2046 = _t323*_t968;
  const double _t2047 = -_t1848*_t986 + _t1859*_t2013 + _t1901*_t1905*_t2020 + (0.1e1 / 0.32e2)*_t2016 + (0.5e1 / 0.8e1)*_t2018 + (0.1e1 / 0.144e3)*_t2023 - 0.5e1 / 0.8e1*_t2025 + (0.5e1 / 0.16e2)*_t2027 + (0.1e1 / 0.192e3)*_t2031 + (0.1e1 / 0.48e2)*_t2032 + (0.5e1 / 0.16e2)*_t2034 + (0.1e1 / 0.64e2)*_t2035 - 0.5e1 / 0.16e2*_t2036 + (0.1e1 / 0.1152e4)*_t2037 + (0.5e1 / 0.32e2)*_t2038 - 0.1e1 / 0.96e2*_t2039 - _t2041*_t2042 - _t2041*_t2043 - _t2041*_t2045 - _t2041*_t2046 + (0.1e1 / 0.16e2)*_t2044;
  const double _t2048 = _t2042*_t953;
  const double _t2049 = _t2043*_t953;
  const double _t2051 = (0.1e1 / 0.16e2)*_t2014 + (0.1e1 / 0.16e2)*_t2016 + (0.5e1 / 0.4e1)*_t2018 + (0.1e1 / 0.24e2)*_t2021 + (0.1e1 / 0.72e2)*_t2023 - 0.5e1 / 0.4e1*_t2025 + (0.5e1 / 0.8e1)*_t2027 - 0.1e1 / 0.8e1*_t2028 - _t2029*_t2050 + (0.1e1 / 0.96e2)*_t2031 + (0.1e1 / 0.24e2)*_t2032 - _t2033*_t2050 + (0.5e1 / 0.8e1)*_t2034 + (0.1e1 / 0.32e2)*_t2035 - 0.5e1 / 0.8e1*_t2036 + (0.1e1 / 0.576e3)*_t2037 + (0.5e1 / 0.16e2)*_t2038 - 0.1e1 / 0.48e2*_t2039 + (0.1e1 / 0.8e1)*_t2044 - 0.3e1 / 0.8e1*_t2048 - 0.3e1 / 0.8e1*_t2049;
  const double _t2052 = _hc0[3]*_t953*_t959*_t961;
  const double _t2053 = _t2045*_t953;
  const double _t2054 = _t2046*_t953;
  const double _t2055 = _t179*_t1894*_t1906 + _t1958*_t2013 + (0.1e1 / 0.8e1)*_t2016 + (0.5e1 / 0.2e1)*_t2018 + _t2022*_t994 + (0.1e1 / 0.36e2)*_t2023 - 0.5e1 / 0.2e1*_t2025 + (0.5e1 / 0.4e1)*_t2027 + (0.1e1 / 0.48e2)*_t2031 + (0.1e1 / 0.12e2)*_t2032 + (0.5e1 / 0.4e1)*_t2034 + (0.1e1 / 0.16e2)*_t2035 - 0.5e1 / 0.4e1*_t2036 + (0.1e1 / 0.288e3)*_t2037 + (0.5e1 / 0.8e1)*_t2038 - 0.1e1 / 0.24e2*_t2039 - 0.3e1 / 0.4e1*_t2048 - 0.3e1 / 0.4e1*_t2049 - _t2052*_t438 - 0.3e1 / 0.4e1*_t2053 - 0.3e1 / 0.4e1*_t2054;
  const double _t2056 = _t2015*_t947;
  const double d4F_dna4 = -2.4695904036930365*_t1000 + (0.8e1 / 0.3e1)*_t1001*_t1066 + _t1001*_t996 + _t1002*_t509 + _t1003*_t215 + _t1003*_t510 + 11.113156816618666*_t1004 - 2.4695904036930365*_t1005 - 0.32e2 / 0.81e2*_t1007 + _t1060*_t211 + _t1061*_t1062 + 5.556578408309333*_t1063*_t2 - 1.5579355649288893*_t1065 + _t1066*_t1102*_t217 + _t1066*_t1103 + 0.2e1*_t1066*_t453 - 0.32e2 / 0.81e2*_t1068 - 0.32e2 / 0.243e3*_t1070 - _t1071*_t1073 - _t1071*_t1107 - _t1075*_t1116 - _t1075*_t449 - _t1075*_t507 - 0.4e1 / 0.9e1*_t1076 + _t1083*_t1113*_t75 + _t1083*_t206*_t479 + _t1083*_t312*_t448 + _t1083*_t496*_t509 + _t1084*_t480 + _t1084*_t512 + _t1085*_t1086 + _t1087*_t1115 + _t1087*_t454 + _t1087*_t455 + _t1088*_t486 + _t1089*_t1090 + _t1090*_t1116 + _t1090*_t507 + (0.16e2 / 0.81e2)*_t1092 + 1.2347952018465183*_t1096 + 4.4133637991499644*_t1097 + 1.8521928027697778*_t1098 + 6.2317422597155572*_t1099 - 1.5579355649288893*_t1100 - 1.8521928027697776*_t1101 + _t1102*_t292*_t509 + 0.2e1*_t1104*_t497 - 0.32e2 / 0.243e3*_t1106 - _t1108*_t1115 - _t1108*_t454 - _t1108*_t455 - _t1109*_t1110 - _t1109*_t1111 - _t1112*_t480 - _t1112*_t512 + _t1114*_t480 + _t1114*_t512 + _t1117*_t486 + (0.16e2 / 0.81e2)*_t1119 + _t1120*_t511 + 1.2347952018465183*_t1122 + _t1123*_t480 + _t1123*_t512 + 8.8267275982999287*_t1124 + 1.8521928027697778*_t1125 + 6.2317422597155572*_t1126 - 5.8844850655332852*_t1129 - 3.7043856055395556*_t1130 - 1.8521928027697776*_t1131 - _t1132*_t511 - 5.8844850655332852*_t1134 - _t1135*_t512 + _t1150 + _t208*_t479*_t510 + _t254*(-_t1009 - _t1010*_t1011 + _t1012*_t403*nb + _t1013*_t571 - 0.384e3*_t1015 - 0.32e2*_t1016*na + _t1020*_t1021 - _t1024 - _t1026 - _t1028 - 0.48e2*_t1030 - _t1033 - _t1036 + _t1059 + _t252*(-0.96e2*_t1010 + _t1018) - 0.96e2*_t405 - 0.384e3*_t421) + _t393*_t449 + _t393*_t507 + _t395*_t479 + _t453*_t996 + _t455*_t997 + _t456*_t998 + _t608*((0.1e1 / 0.2e1)*_t198 + (0.1e1 / 0.2e1)*_t204) + _t611*(_t471 + _t478) + _t99*((0.3e1 / 0.2e1)*my_piecewise3(_t28, 0, -_t1077*(_t81 * _t81 * _t81 * _t81) - _t1080*_t468*_t81 + (0.16e2 / 0.9e1)*_t191*_t197*_t463*_t84 - (_t197 * _t197)*_t469 + (0.2e1 / 0.3e1)*_t83*_t84*my_piecewise3(_t30, _t1079, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t38, 0, -_t1081*(_t88 * _t88 * _t88 * _t88) - _t1082*_t472*_t88 - (_t199 * _t199)*_t476 + (0.16e2 / 0.9e1)*_t199*_t200*_t474*_t91 + (0.2e1 / 0.3e1)*_t90*_t91*my_piecewise3(_t39, -_t1079, 0)));
  const double d4F_dna3_dnb = -1.8521928027697776*_t1000 + _t1001*_t1174 + 5.556578408309333*_t1004 - 1.8521928027697776*_t1005 - _t1006*_t580 + _t104*_t507 + _t1060*_t270 + _t1061*_t270 - 1.168451673696667*_t1065 - _t1067*_t599 - 0.8e1 / 0.81e2*_t1070 - _t1073*_t1177 - _t1074*_t1212*_t219 - 0.2e1 / 0.9e1*_t1076 + _t1084*_t486 + _t1085*_t485 + _t1089*_t271 + (0.4e1 / 0.27e2)*_t1092 + 0.92609640138488891*_t1096 + 2.2066818995749817*_t1097 + 1.3891446020773333*_t1098 + 4.6738066947866681*_t1099 - 1.168451673696667*_t1100 - 0.92609640138488869*_t1101 + _t1102*_t1157*_t98 + _t1102*_t609*_t610 + _t1103*_t615 + _t1104*_t1191 - 0.8e1 / 0.81e2*_t1106 - _t1107*_t1177 - _t1110*_t272 - _t1111*_t214 + _t1114*_t486 + _t1115*_t481 - _t1115*_t520 + _t1116*_t271 - _t1116*_t274 + (0.4e1 / 0.27e2)*_t1119 + 0.92609640138488891*_t1122 + 4.4133637991499635*_t1124 + 1.3891446020773333*_t1125 + 4.6738066947866681*_t1126 - 4.4133637991499644*_t1129 - 1.8521928027697774*_t1130 - 0.92609640138488869*_t1131 - _t1133*_t660 - 4.4133637991499644*_t1134 + _t115*_t505*_t613 + _t1151*_t578 + _t1152*_t122 + _t1152*_t95 - _t1153*_t116 - _t1153*_t123 + _t1154*_t506 + _t1155*_t609 + _t1156*_t496 + _t1156*_t612 + _t1157*_t394 + _t1158*_t205 - _t1159*_t523 - _t116*_t1173 + _t116*_t548 + _t1171*_t578 + _t1172*_t218 - _t1173*_t123 + _t1174*_t453 - _t1175*_t523 - _t1176*_t1194 - _t1176*_t255 - _t1178*_t485 - _t1179*_t520 + _t1180*_t1198 + _t1180*_t260 + _t1182*_t481 - _t1182*_t520 + _t1183*_t481 + _t1184*_t581 - _t1185*_t1195 + _t1185*_t488 + _t1186*_t538 + _t1187*_t1188 + _t1187*_t550 + _t1188*_t1210 + _t1189*_t497 + _t1190*_t497 + _t1192*_t1193 + _t1192*_t614 + _t1193*_t1204 - _t1195*_t1208 - _t1195*_t596 - _t1196*_t123 - _t1197*_t502 + _t1199*_t1200 + _t1200*_t1201 + _t1202*_t510 + _t1203*_t481 - _t1203*_t520 + _t1204*_t614 + _t1205*_t481 - _t1205*_t520 + _t1206*_t481 - _t1206*_t520 + _t1207*_t123 + _t1208*_t488 + _t1209*_t538 + _t1210*_t550 + _t1211*_t480 + _t1211*_t512 - _t1213*_t520 - _t1215*_t123 + _t1223 + _t123*_t548 + _t205*_t396 + _t205*_t595 + _t205*_t609*_t693 + _t209*_t593 + _t212*_t511 + _t246*_t479 + _t254*(0.840e3*M_PI*_hc0[0]*_hc0[1]*_t4*_t424*_t46 + 0.126e3*_hc0[0]*_hc0[2]*_t169*_t3*_t434*_t46 + 0.7e1*_hc0[0]*_hc0[3]*_t1052*_t362*_t436*_t46 + (0.1e1 / 0.8e1)*_hc0[0]*_hc0[4]*_t1043*_t1045*_t46*_t946 + 0.21e2*_hc0[1]*_hc0[2]*_t1052*_t362*_t436*_t46 + (0.1e1 / 0.2e1)*_hc0[1]*_hc0[3]*_t1043*_t1045*_t46*_t946 - _t1014*_t1168 - _t1016*_t249 - 0.12e2*_t1030 - _t1041 + (0.3e1 / 0.8e1)*_t1043*_t1045*_t1046*_t46*_t946 + 0.72e2*_t114*_t44*nb - 0.24e2*_t1161 - _t1162*_t45 - 0.96e2*_t1163 - 0.144e3*_t1164*_t45 - 0.24e2*_t1167 - 0.36e2*_t1169 - _t1170 + 0.72e2*_t155*_t44*na*nb + 0.12e2*_t155*_t48 + 0.840e3*_t168*_t45*_t46 + 0.126e3*_t169*_t170*_t3*_t434*_t46 + 0.72e2*_t251*_t44*na*nb - _t399 + 0.4e1*_t403*_t48*na - _t406 - 0.288e3*_t421 - _t422*_t569*_t65 + 0.72e2*_t44*_t50 + 0.72e2*_t44*_t64*na + 0.144e3*_t44*_t64*nb + 0.12e2*_t48*_t568*nb + 0.4e1*_t48*na*nb*(-0.72e2*_t1010 - _t113*_t400 - _t1165) + 0.480e3*_t50*_t71*na*nb - 0.48e2*_t565) + _t271*_t507 - _t274*_t449 - _t274*_t507 - _t293*_t511 + _t345*_t448 + _t389*_t455 + _t389*_t583 + _t390*_t593 + _t392*_t594 + _t392*_t616 + _t393*_t456 + _t394*_t614 + _t448*_t803 + _t454*_t481 - _t454*_t520 + _t455*_t481 - _t455*_t520 + _t480*_t482 - _t480*_t504 + _t480*_t514 + _t481*_t583 + _t482*_t512 + _t488*_t596 - _t504*_t512 + _t509*_t561 + _t509*_t612*_t98 + _t509*_t665 + _t512*_t514 - 0.92609640138488869*_t512*_t517 - _t520*_t583 + _t578*_t717 + _t596*_t673 + _t608*((0.1e1 / 0.2e1)*_t265 + (0.1e1 / 0.2e1)*_t268) + _t611*(_t588 + _t592) + _t99*((0.3e1 / 0.2e1)*my_piecewise3(_t28, 0, -_t1077*_t120*_t462 + (0.8e1 / 0.9e1)*_t120*_t197*_t463*_t81*_t84 + (0.8e1 / 0.9e1)*_t191*_t263*_t463*_t84 - _t263*_t470 - _t264*_t468 - _t469*_t585*_t81 + (0.2e1 / 0.3e1)*_t83*_t84*my_piecewise3(_t30, _t1181, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t38, 0, -_t1081*_t118*_t473 + (0.8e1 / 0.9e1)*_t118*_t199*_t474*_t88*_t91 + (0.8e1 / 0.9e1)*_t200*_t266*_t474*_t91 - _t266*_t477 - _t267*_t472 - _t476*_t589*_t88 + (0.2e1 / 0.3e1)*_t90*_t91*my_piecewise3(_t39, -_t1181, 0)));
  const double d4F_dna2_dnb2 = -1.2347952018465187*_t1000 + _t1002*_t670 - 1.2347952018465187*_t1005 - 0.16e2 / 0.81e2*_t1007 + _t1063*_t222 - 0.77896778246444454*_t1065 - 0.16e2 / 0.81e2*_t1068 - 0.16e2 / 0.243e3*_t1070 - _t1073*_t1086 - _t1075*_t1185 - _t1075*_t1208 - _t1075*_t1255 - _t1075*_t1281 - _t1075*_t596 - _t1075*_t658 - _t1075*_t671 + _t1083*_t1190*_t276 + _t1085*_t233 - _t1086*_t1107 - _t1086*_t1178 - _t1086*_t1266 + _t1090*_t1185 + _t1090*_t1208 + _t1090*_t1255 + _t1090*_t1281 + _t1090*_t596 + _t1090*_t658 + _t1090*_t671 + (0.8e1 / 0.81e2)*_t1092 + 0.61739760092325913*_t1096 + 0.92609640138488891*_t1098 + 3.1158711298577781*_t1099 - 0.77896778246444454*_t1100 + _t1104*_t668 - 0.16e2 / 0.243e3*_t1106 + (0.8e1 / 0.81e2)*_t1119 + 0.61739760092325913*_t1122 + 0.92609640138488891*_t1125 + 3.1158711298577781*_t1126 - 2.9422425327666426*_t1129 - 2.9422425327666426*_t1134 + _t1150 + _t1157*_t1199 + _t1157*_t1201 + _t1158*_t269 + (0.2e1 / 0.3e1)*_t1174*_t219*_t609 - _t1179*_t293 + _t1182*_t212 - _t1182*_t293 + _t1183*_t212 + _t1186*_t1258 + _t1189*_t1273 + _t1192*_t1274 + _t1193*_t1277 - _t1193*_t1289 - _t1197*_t214 + _t1198*_t1202 + _t1198*_t1231*_t2 + _t1201*_t614 + _t1203*_t212 - _t1203*_t293 + _t1205*_t212 - _t1205*_t293 + _t1206*_t212 - _t1206*_t293 + _t1209*_t1258 + _t1212*_t1271 + _t1212*_t689 - _t1213*_t293 + _t1217*_t616 + _t1217*_t669 + _t1218*_t1240 + _t122*_t1224 - 0.8e1 / 0.27e2*_t1220 + _t1221*_t1257 - 1.2347952018465185*_t1222 + _t1224*_t95 + _t1225*_t630 + _t1225*_t634 + _t1225*_t635 - 1.2347952018465187*_t1226 + _t1227*_t612 + _t1227*_t664 + _t1228*_t609 + _t1228*_t666 + _t1229*_t614 + _t1230*_t205 + _t1230*_t290 + _t1231*_t633 - 1.2347952018465187*_t1232 - 0.16e2 / 0.81e2*_t1233 - 0.77896778246444454*_t1241 - 0.16e2 / 0.81e2*_t1242 - 0.16e2 / 0.243e3*_t1243 - _t1244*_t293 - _t1245*_t1246 - _t1245*_t714 + _t1247*_t647 + _t1247*_t667 + _t1248*_t453 + (0.2e1 / 0.3e1)*_t1249*_t593 + _t1250*_t594 + _t1250*_t616 + _t1251*_t233 + _t1252*_t212 - _t1252*_t293 + _t1253*_t212 + (0.8e1 / 0.81e2)*_t1254 + _t1256*_t261 + _t1256*_t631 + _t1256*_t632 + _t1256*_t636 + _t1258*_t1259 + _t1258*_t1283 + 0.61739760092325913*_t1260 + 3.1158711298577781*_t1261 + _t1262*_t261 + _t1262*_t631 + _t1262*_t632 + _t1262*_t636 + _t1262*_t798 + 0.92609640138488891*_t1263 - 0.77896778246444454*_t1264 - 0.16e2 / 0.243e3*_t1265 - _t1267*_t261 - _t1267*_t631 - _t1267*_t632 - _t1267*_t636 - _t1268*_t214 + _t1269*_t608 + _t1270*_t613 + _t1272*_t218*_t292 + _t1275*_t212 - _t1275*_t293 + _t1276*_t1277 - _t1276*_t1289 + _t1277*_t614 + _t1278*_t212 + _t1279*_t291 + _t1279*_t486 + (0.8e1 / 0.81e2)*_t1280 + _t1282*_t261 + _t1282*_t631 + _t1282*_t632 + _t1282*_t636 + 0.61739760092325913*_t1284 + 3.1158711298577781*_t1285 + 0.92609640138488891*_t1286 - 2.9422425327666426*_t1287 - _t1288*_t261 - _t1288*_t631 - _t1288*_t632 - _t1288*_t636 - _t1291*_t214 - 2.9422425327666426*_t1292 + _t142*_t583 + _t142*_t648 + _t143*_t647 + _t183*_t559 + _t183*_t597 + _t183*_t602 - _t183*_t622 + _t206*_t391*_t563 + (0.2e1 / 0.3e1)*_t209*_t656 + _t212*_t583 + _t212*_t648 + _t254*(_t1012*_t251 - 0.192e3*_t1015 + _t1020*_t165 - 0.480e3*_t1037 - 0.12e2*_t1038 - 0.12e2*_t1039 - 0.240e3*_t1040 + _t1058 - 0.16e2*_t1161 - 0.192e3*_t1163 + _t1166*_t146 - 0.16e2*_t1167 - 0.32e2*_t1234 + _t1235*_t573 - 0.192e3*_t1236 - 0.16e2*_t1238 + _t1239*_t165 + _t146*_t639*nb - 0.32e2*_t148 - 0.32e2*_t248 + _t251*_t422*_t44*nb + _t252*(-_t1162 - 0.48e2*_t1164 - _t1165 - _t165) - 0.192e3*_t421 + _t422*_t571 + 0.96e2*_t44*_t569 + 0.96e2*_t564 - 0.32e2*_t565 + 0.48e2*_t572 - 0.16e2*_t640) + _t277*_t453 + _t277*_t616 + _t282*_t559 + _t282*_t597 + _t282*_t602 - _t282*_t622 + _t291*_t600 - _t291*_t605 + _t291*_t621 - _t291*_t623 + _t291*_t638 - _t293*_t583 - _t293*_t648 + _t295*_t559 + _t295*_t597 + _t295*_t602 - _t295*_t606 + _t295*_t619 - _t295*_t622 + _t393*_t596 + _t393*_t658 + _t480*_t597 + _t480*_t602 - _t480*_t606 + _t480*_t619 - _t480*_t622 + _t486*_t600 - _t486*_t605 + _t486*_t621 - _t486*_t623 + _t510*_t656*_t98 + _t512*_t597 + _t512*_t602 - _t512*_t606 + _t512*_t619 - _t512*_t622 + _t578*_t624 + _t578*_t628 + _t578*_t826 + _t593*_t625 + _t597*_t659 + _t602*_t659 - _t606*_t659 + _t611*(_t652 + _t655) + _t614*_t665 + _t619*_t659 - _t622*_t659 + _t624*_t641 + _t625*_t656 + _t626*_t664 + _t628*_t641 + _t641*_t718 + _t99*((0.3e1 / 0.2e1)*my_piecewise3(_t28, 0, -_t1077*_t191*_t285 + (0.32e2 / 0.27e2)*_t120*_t263*_t463*_t81*_t84 - _t120*_t585*_t586 + (0.8e1 / 0.27e2)*_t191*_t284*_t463*_t84 + (0.8e1 / 0.27e2)*_t197*_t285*_t463*_t84 - _t197*_t651 - (_t263 * _t263)*_t586 - _t586*_t650*_t81 + (0.2e1 / 0.3e1)*_t83*_t84*my_piecewise3(_t30, _t1078, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t38, 0, -_t1081*_t200*_t287 + (0.32e2 / 0.27e2)*_t118*_t266*_t474*_t88*_t91 - _t118*_t589*_t590 + (0.8e1 / 0.27e2)*_t199*_t287*_t474*_t91 - _t199*_t654 + (0.8e1 / 0.27e2)*_t200*_t288*_t474*_t91 - (_t266 * _t266)*_t590 - _t590*_t653*_t88 + (0.2e1 / 0.3e1)*_t90*_t91*my_piecewise3(_t39, -_t1078, 0)));
  const double d4F_dna_dnb3 = _t104*_t690 - _t1073*_t485 + _t1084*_t291 + _t1093*_t1188 + _t1093*_t550 - _t1105*_t1176 - _t1112*_t291 + _t1114*_t291 + _t1121*_t1188 + _t1121*_t550 + _t1123*_t291 - _t1127*_t1214 + _t1151*_t641 - _t1153*_t76 + _t1154*_t1295 + _t1155*_t666 + _t1171*_t641 + _t1172*_t294 - _t1173*_t213 - _t1173*_t76 + _t1174*_t647 + _t1174*_t667 + 0.2e1*_t1174*_t669 - _t1176*_t77 - _t1177*_t1178 - _t1177*_t1266 + _t1184*_t459 + _t1186*_t1310 + _t1189*_t668 + _t1190*_t1312 + _t1191*_t1270 + _t1191*_t1272 - _t1195*_t1255 - _t1195*_t1281 - _t1195*_t658 - _t1195*_t671 - _t1196*_t213 + _t1204*_t1276 + _t1207*_t213 + _t1209*_t1310 - _t1215*_t213 + _t122*_t1293 + _t1223 - 1.8521928027697783*_t1226 + _t1229*_t692 - _t123*_t522*_t599 - 1.8521928027697783*_t1232 - 1.1684516736966668*_t1241 - 0.8e1 / 0.81e2*_t1243 - _t1244*_t520 + _t1249*_t656 + _t1251*_t485 + _t1252*_t481 + _t1253*_t481 + (0.4e1 / 0.27e2)*_t1254 + _t1255*_t488 + _t1259*_t538 + 0.9260964013848888*_t1260 + 4.6738066947866672*_t1261 + 1.3891446020773333*_t1263 - 1.1684516736966668*_t1264 - 0.8e1 / 0.81e2*_t1265 - _t1268*_t502 + _t1269*_t1295*_t98 + _t1271*_t1274 + _t1271*_t670 + _t1275*_t481 - _t1275*_t520 + _t1276*_t689 + _t1277*_t692 + _t1278*_t481 + (0.4e1 / 0.27e2)*_t1280 + _t1281*_t488 + _t1283*_t538 + 0.9260964013848888*_t1284 + 4.6738066947866672*_t1285 + 1.3891446020773333*_t1286 - 4.4133637991499644*_t1287 - _t1291*_t502 - 4.4133637991499644*_t1292 + _t1293*_t95 + _t1294*_t594 + _t1296*_t496 + _t1296*_t612 + _t1304*_t270 - _t1305*_t274 - 0.2e1 / 0.9e1*_t1306 + _t1308*_t481 - _t1308*_t520 + _t1309*_t271 - 0.92609640138488891*_t1311 + _t1313*_t656 - _t1314*_t647 - _t1314*_t667 - _t1315*_t272 + _t1316*_t611 + _t1317*_t481 + _t1318*_t271 - _t1318*_t274 - 1.8521928027697778*_t1319 - _t1320*_t293 - _t1321*_t502 - _t17*_t523*_t77 + _t206*_t688*_t98 - _t207*_t213*_t523 + _t213*_t548 + _t246*_t688 + _t254*(_t1014*_t1017 - 0.96e2*_t1015 + _t1017*_t50 + _t1017*_t569 - _t1041 + _t1057 - _t114*_t1168*na - 0.288e3*_t1163 + 0.24e2*_t1169 + _t1170 - 0.48e2*_t1234 + _t1237*_t1297 - 0.24e2*_t1238 + _t1297*_t280 - 0.24e2*_t1298 + _t1299*_t45 + 0.144e3*_t1300 - 0.8e1*_t1302 + _t1303*_t251 + _t1303*_t280 + _t247*_t675 + _t252*(-0.72e2*_t1164 - _t1165 - _t400*_t63) - 0.96e2*_t421 - _t674 - _t676) - _t255*_t522*_t580 + _t271*_t690 - _t274*_t690 + _t282*_t516 + _t290*_t292*_t616 + _t290*_t396 + _t290*_t595 + _t295*_t482 - _t295*_t504 + _t295*_t514 + _t295*_t516 - 0.9260964013848888*_t295*_t517 + _t345*_t677 + _t389*_t648 + _t389*_t678 + _t390*_t656 + _t392*_t669 + _t393*_t645 + _t481*_t648 + _t481*_t678 + _t482*_t659 + _t488*_t658 + _t488*_t671 + _t496*_t691*_t98 - _t504*_t659 + _t514*_t659 + _t516*_t659 - _t518*_t659 - _t520*_t648 - _t520*_t678 - _t521*_t562 + _t548*_t76 + _t561*_t691 + _t641*_t825 + _t658*_t673 + _t662*_t998 + _t671*_t673 + _t677*_t799 + _t677*_t802 + _t99*((0.3e1 / 0.2e1)*my_piecewise3(_t28, 0, -_t1077*_t681*_t81 + (0.8e1 / 0.9e1)*_t120*_t284*_t463*_t81*_t84 - _t120*_t469*_t650 - _t194*_t680*_t81 + (0.8e1 / 0.9e1)*_t263*_t285*_t463*_t84 - _t263*_t682 + (0.2e1 / 0.3e1)*_t83*_t84*my_piecewise3(_t30, _t1307, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t38, 0, -_t1081*_t684*_t88 + (0.8e1 / 0.9e1)*_t118*_t288*_t474*_t88*_t91 - _t118*_t476*_t653 - _t203*_t685*_t88 + (0.8e1 / 0.9e1)*_t266*_t287*_t474*_t91 - _t266*_t686 + (0.2e1 / 0.3e1)*_t90*_t91*my_piecewise3(_t39, -_t1307, 0)));
  const double d4F_dnb4 = _t1002*_t691 + 11.113156816618666*_t103*_t662 + _t1062*_t627*_t677 - _t1071*_t1178 - _t1071*_t1266 - _t1075*_t1305 - _t1075*_t1318 - _t1075*_t690 + _t1083*_t1272*_t294 + _t1083*_t260*_t688 + _t1083*_t350*_t677 + _t1083*_t612*_t691 + _t1084*_t295 + _t1084*_t659 + _t1086*_t1251 + _t1087*_t1308 + _t1087*_t1317 + _t1087*_t678 + _t1088*_t291 + _t1090*_t1309 + _t1090*_t1318 + _t1090*_t690 - _t1108*_t1308 - _t1108*_t678 - _t1109*_t1315 - _t1109*_t291*_t48 - _t1112*_t295 - _t1112*_t659 + _t1114*_t295 + _t1114*_t659 + _t1117*_t291 + _t1120*_t1320 + _t1123*_t282 + _t1123*_t295 + _t1123*_t659 - _t1132*_t1320 - _t1135*_t295 - _t1135*_t659 + _t1150 + _t1199*_t691 + _t1216*_t677 - 2.4695904036930365*_t1226 - 2.4695904036930365*_t1232 - 0.32e2 / 0.81e2*_t1233 - 1.5579355649288893*_t1241 - 0.32e2 / 0.81e2*_t1242 - 0.32e2 / 0.243e3*_t1243 + (0.16e2 / 0.81e2)*_t1254 + 1.2347952018465183*_t1260 + 6.2317422597155572*_t1261 + 1.8521928027697778*_t1263 - 1.5579355649288893*_t1264 - 0.32e2 / 0.243e3*_t1265 + _t1269*_t53*_t668 + 0.2e1*_t1270*_t1312 + _t1271*_t692 + (0.16e2 / 0.81e2)*_t1280 + 1.2347952018465183*_t1284 + 6.2317422597155572*_t1285 + 1.8521928027697778*_t1286 - 5.8844850655332852*_t1287 + _t1290*_t1323 - 5.8844850655332852*_t1292 + _t1304*_t211 - 0.4e1 / 0.9e1*_t1306 - 1.8521928027697776*_t1311 + _t1313*_t688 + _t1316*_t219*_t262 - 3.7043856055395556*_t1319 - 0.8e1 / 0.3e1*_t1321*_t273 + _t1322*_t647 + _t1322*_t669 + _t1323*_t692 + 0.2e1*_t1324*_t647 + _t1324*_t667 + (0.8e1 / 0.3e1)*_t1324*_t669 + _t254*(_t1009 - _t1011*_t1164 + _t1012*_t1301 + _t1021*_t1239 + _t1024 + _t1026 + _t1028 + _t1033 + _t1036 + _t1059 - 0.384e3*_t1163 - 0.48e2*_t1169 - 0.384e3*_t1236 - 0.96e2*_t1298 + 0.288e3*_t1300 - 0.32e2*_t1302 + _t252*(_t1018 - _t1299)) + 8.8267275982999287*_t291*_t515 + _t393*_t690 + _t395*_t688 + _t645*_t998 + _t663*_t998 + _t678*_t997 + _t99*((0.3e1 / 0.2e1)*my_piecewise3(_t28, 0, -_t1077*(_t120 * _t120 * _t120 * _t120) - _t1080*_t120*_t680 - (_t284 * _t284)*_t469 + (0.16e2 / 0.9e1)*_t284*_t285*_t463*_t84 + (0.2e1 / 0.3e1)*_t83*_t84*my_piecewise3(_t30, _t1325, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t38, 0, -_t1081*(_t118 * _t118 * _t118 * _t118) - _t1082*_t118*_t685 + (0.16e2 / 0.9e1)*_t287*_t288*_t474*_t91 - (_t288 * _t288)*_t476 + (0.2e1 / 0.3e1)*_t90*_t91*my_piecewise3(_t39, -_t1325, 0)));
  const double d4F_dna3_dgaa = _t1449;
  const double d4F_dna3_dgab = _t1089*_t341 + _t1115*_t1465 + _t1116*_t341 + _t1151*_t783 + _t1156*_t1402 + _t1171*_t783 + _t1200*_t1475 + _t1217*_t304*_t96 + _t1326*_t339 + _t1327*_t339 - 0.1e1 / 0.3e1*_t1328 - 0.46304820069244446*_t1360 + _t1361*_t339 - _t1364*_t480 - _t1364*_t512 + _t1371*_t339 + 0.34728615051933326*_t1372 - 0.46304820069244446*_t1373 - 0.46304820069244451*_t1374 + _t1375*_t339 - _t1376*_t339 + (0.2e1 / 0.27e2)*_t1379 + 1.1033409497874911*_t1380 + 0.34728615051933326*_t1381 + 0.69457230103866652*_t1382 - 0.46304820069244451*_t1384 + _t1390*_t389 + 1.1033409497874911*_t1393 + 0.34728615051933326*_t1394 - 0.92609640138488891*_t1397 + _t1399*_t357 + _t1400*_t1472 + _t1405*_t509 + _t1406*_t357 + _t1410*_t1472 + 2.2066818995749822*_t1412 + _t1465*_t454 + _t1465*_t455 - _t1466*_t520 + (0.2e1 / 0.27e2)*_t1467 - _t1468*_t458 - _t1469*_t813 + _t1470*_t343 - _t1471*_t724 + _t1473*_t344 + _t1478 - _t206*_t210*_t727 + _t254*(0.12e2*M_PI*_hc0[0]*_hc0[1]*_t124*_t63*_t65 + _t1450 + _t1451 + _t1452 + _t1453 + _t1454 - _t1464) + _t341*_t449 + _t341*_t507 + _t482*_t784 + (0.7e1 / 0.9e1)*_t484 - _t504*_t784 + _t511*_t785 + _t514*_t784 + _t516*_t784 - _t518*_t784 + (0.7e1 / 0.9e1)*_t620 + _t717*_t783;
  const double d4F_dna3_dgbb = _t1449;
  const double d4F_dna2_dnb_dgaa = _t1532;
  const double d4F_dna2_dnb_dgab = _t1157*_t1405 + _t1179*_t341 + _t1182*_t341 + _t1183*_t341 + _t1185*_t785 + _t1193*_t1405 + _t1193*_t1537 + _t1203*_t341 + _t1205*_t341 + _t1206*_t341 + _t1208*_t785 + _t1279*_t784 - 0.1e1 / 0.9e1*_t1328 - 0.30869880046162956*_t1360 - 0.1e1 / 0.9e1*_t1365 + 0.1157620501731111*_t1372 - 0.30869880046162956*_t1373 - 0.30869880046162962*_t1374 + (0.4e1 / 0.81e2)*_t1379 + 0.73556063319166065*_t1380 + 0.1157620501731111*_t1381 + 0.2315241003462222*_t1382 - 0.30869880046162962*_t1384 - 0.61739760092325924*_t1397 + _t1405*_t614 + _t1411*_t1539 - _t1466*_t274 + (0.4e1 / 0.81e2)*_t1467 - _t1468*_t257 + _t1479*_t355 - _t1486*_t512 + _t1487*_t355 + _t1490*_t339 + _t1491*_t339 - _t1495*_t339 + _t1496*_t355 + _t1499*_t339 + _t1512*_t357 + _t1515*_t357 + _t1516*_t736 + _t1522*_t512 - _t1523*_t724 - 0.4e1 / 0.27e2*_t1527 + (0.8e1 / 0.27e2)*_t1528 + 1.8521928027697778*_t1529 + (0.8e1 / 0.27e2)*_t1530 + _t1533*_t339 - _t1536*_t486 + _t1537*_t614 + _t1538*_t213 + _t1542 + _t1550 + _t254*(0.6e1*_t1337 + 0.6e1*_t1338 + 0.60e2*_t1340 - _t1455 - _t1456 - _t1457 - _t1458 - _t1459 - _t1460 - _t1461 - _t1462 + _t1535) + _t339*_t787 + _t341*_t583 + _t345*_t783 + (0.14e2 / 0.27e2)*_t484 + _t596*_t785 + _t597*_t821 + _t600*_t784 + _t602*_t821 - _t605*_t784 - _t606*_t821 + _t619*_t821 + (0.14e2 / 0.27e2)*_t620 + _t621*_t784 - _t622*_t821 - _t623*_t784 + _t718*_t820 + _t719*_t822 + _t721*_t736 + _t724*_t822 + _t783*_t799 + _t783*_t803;
  const double d4F_dna2_dnb_dgbb = _t1532;
  const double d4F_dna_dnb2_dgaa = _t1564;
  const double d4F_dna_dnb2_dgab = _t123*_t1538 + _t1244*_t341 + _t1252*_t341 + _t1253*_t341 + _t1255*_t785 + _t1275*_t341 + _t1276*_t1405 + _t1276*_t1537 + _t1278*_t341 + _t1279*_t821 + _t1281*_t785 + _t1475*_t670 + _t1479*_t339 - 0.30869880046162956*_t1483 - _t1486*_t295 - _t1486*_t659 + (0.4e1 / 0.81e2)*_t1489 + _t1490*_t355 - 0.30869880046162956*_t1493 - 0.30869880046162962*_t1494 + (0.4e1 / 0.81e2)*_t1498 + _t1499*_t355 + _t1500*_t792 - 0.30869880046162962*_t1502 - 0.4e1 / 0.27e2*_t1504 + (0.8e1 / 0.27e2)*_t1506 + (0.8e1 / 0.27e2)*_t1513 + _t1517*_t1539 + _t1520*_t355 + _t1522*_t295 + _t1522*_t659 - _t1523*_t827 - _t1523*_t829 + _t1531 + _t1533*_t355 - _t1536*_t291 + _t1546*_t291 + _t1550 - 0.1e1 / 0.9e1*_t1551 + _t1553*_t339 + 0.1157620501731111*_t1554 + _t1557*_t339 + _t1560*_t357 + _t1561*_t736 + _t1562*_t357 + _t1563*_t736 - _t1565*_t274 - _t1566*_t293 + _t1567*_t560 - 0.61739760092325924*_t1568 + _t254*(0.60e2*M_PI*_hc0[0]*_hc0[1]*_t124*_t49*_t71 + 0.6e1*_hc0[0]*_hc0[2]*_t169*_t178*_t49 - _t1463 - _t1535 + 0.6e1*_t169*_t170*_t178*_t49) + _t341*_t648 + _t345*_t832 + _t355*_t833 + _t597*_t784 + (0.14e2 / 0.27e2)*_t598 + _t600*_t821 + _t602*_t784 - _t605*_t821 - _t606*_t784 + _t619*_t784 + _t621*_t821 - _t622*_t784 - _t623*_t821 + _t658*_t785 + _t671*_t785 + (0.14e2 / 0.27e2)*_t672 + _t799*_t832 + _t802*_t832 + _t820*_t826 + _t822*_t827 + _t822*_t829;
  const double d4F_dna_dnb2_dgbb = _t1564;
  const double d4F_dnb3_dgaa = _t1583;
  const double d4F_dnb3_dgab = _t1151*_t832 + _t1171*_t832 - _t1195*_t1566 + _t1296*_t1402 + _t1305*_t341 + _t1308*_t1465 + _t1309*_t341 + _t1317*_t1465 + _t1318*_t341 + _t1320*_t785 + _t1327*_t355 - _t1364*_t282 - _t1364*_t295 - _t1364*_t659 + _t1405*_t691 + _t1465*_t678 + _t1470*_t1574 - _t1471*_t827 - _t1471*_t829 + _t1472*_t1578 + _t1472*_t1581 + _t1473*_t815 + _t1475*_t692 + _t1478 - 0.46304820069244446*_t1483 + (0.2e1 / 0.27e2)*_t1489 - 0.46304820069244446*_t1493 - 0.46304820069244451*_t1494 + (0.2e1 / 0.27e2)*_t1498 - 0.46304820069244451*_t1502 - _t1503*_t1575 + 1.1033409497874911*_t1540 + 1.1033409497874911*_t1541 + 0.34728615051933326*_t1554 + 0.34728615051933326*_t1558 + 0.34728615051933326*_t1559 - _t1565*_t520 + _t1567*_t393 - 0.92609640138488891*_t1568 + _t1569*_t355 + _t1570*_t355 + _t1571*_t355 + _t1572*_t355 + 0.69457230103866652*_t1573 + _t1576*_t389 + _t1577*_t357 + _t1580*_t357 + 2.2066818995749822*_t1582 + _t254*(-_t1450 - _t1451 - _t1452 - _t1453 - _t1454 - _t1464 + _t1534) - 0.2e1 / 0.3e1*_t291*_t727 + _t341*_t690 + _t482*_t821 - _t504*_t821 + _t514*_t821 + _t516*_t821 - _t518*_t821 + (0.7e1 / 0.9e1)*_t598 + (0.7e1 / 0.9e1)*_t672 + _t825*_t832;
  const double d4F_dnb3_dgbb = _t1583;
  const double d4F_dna2_dgaa2 = _t1706;
  const double d4F_dna2_dgaa_dgab = _t1741;
  const double d4F_dna2_dgaa_dgbb = _t1706;
  const double d4F_dna2_dgab2 = -_t126*_t1369 + _t1366*_t210*_t339*_t96 + _t1466*_t785 - _t1516*_t388 + _t1516*_t925 - _t1519*_t924 + (0.1e1 / 0.12e2)*_t1614 + (0.1e1 / 0.12e2)*_t1616 + _t1630*_t943 + 0.11576205017311109*_t1638 - 0.1e1 / 0.27e2*_t1642 + 0.11576205017311109*_t1643 - _t1648*_t1756 - _t1653*_t733 + _t1654*_t1756 - _t1656*_t787 - _t1660*_t733 + _t1661*_t186 + 0.4630482006924444*_t1664 - 0.4e1 / 0.9e1*_t1707 - 0.1e1 / 0.6e1*_t1708 - 0.1e1 / 0.6e1*_t1720 + 0.4630482006924444*_t1722 - 0.2315241003462222*_t1729 - 0.2315241003462222*_t1731 - _t1752*_t486 - _t1753*_t512 + _t1754*_t486 + _t1755*_t312 + _t1757*_t719 + _t1757*_t724 + _t1758*_t512 - _t1759*_t315 + _t1760*_t720 + _t1761*_t864 + _t1764 + _t254*(-_t1742 - _t1743 - _t1744 - _t1745 + _t1746 + _t1751) - _t388*_t721 + _t624*_t924 + _t628*_t924 + _t718*_t924 + _t721*_t925 + _t735*_t885;
  const double d4F_dna2_dgab_dgbb = _t1741;
  const double d4F_dna2_dgbb2 = _t1706;
  const double d4F_dna_dnb_dgaa2 = _t1793;
  const double d4F_dna_dnb_dgaa_dgab = _t1799;
  const double d4F_dna_dnb_dgaa_dgbb = _t1793;
  const double d4F_dna_dnb_dgab2 = -_t1485*_t924 - _t1485*_t942 - _t1525*_t388 + _t1525*_t925 + _t1543*_t785 + _t1545*_t785 - _t1547*_t388 + _t1547*_t925 + _t1633*_t355 - 0.2e1 / 0.9e1*_t1707 + 0.2315241003462222*_t1722 + _t1736 - _t1753*_t261 - _t1753*_t631 - _t1753*_t632 - _t1753*_t636 + _t1757*_t811 + _t1757*_t817 + _t1758*_t261 + _t1758*_t631 + _t1758*_t632 + _t1758*_t636 + _t1760*_t812 + _t1764 + (0.1e1 / 0.12e2)*_t1766 + _t1788*_t943 - 0.1e1 / 0.6e1*_t1794 - 0.2e1 / 0.9e1*_t1795 + 0.2315241003462222*_t1796 + _t1803 + _t254*(-_t1747 + _t1748 - _t1749 + _t1750) + _t345*_t924 + _t345*_t942 + _t799*_t924 + _t799*_t942 + _t802*_t942 + _t803*_t924;
  const double d4F_dna_dnb_dgab_dgbb = _t1799;
  const double d4F_dna_dnb_dgbb2 = _t1793;
  const double d4F_dnb2_dgaa2 = _t1811;
  const double d4F_dnb2_dgaa_dgab = _t1813;
  const double d4F_dnb2_dgaa_dgbb = _t1811;
  const double d4F_dnb2_dgab2 = _t104*_t350*_t885 - _t1519*_t942 - _t1561*_t388 + _t1561*_t925 - _t1563*_t388 + _t1563*_t925 + _t1565*_t785 + _t1566*_t308*_t458 - _t1575*_t1653 - _t1575*_t1660 - _t1648*_t1814 + _t1654*_t1814 - _t1656*_t833 - _t1752*_t291 - _t1753*_t295 - _t1753*_t659 + _t1754*_t291 + _t1755*_t350 + _t1757*_t827 + _t1757*_t829 + _t1758*_t295 + _t1758*_t659 - _t1759*_t353 + _t1760*_t828 + _t1761*_t934 + _t1764 - 0.1e1 / 0.27e2*_t1765 + 0.11576205017311109*_t1767 - 0.1e1 / 0.27e2*_t1769 + 0.11576205017311109*_t1770 + 0.4630482006924444*_t1786 - 0.4e1 / 0.9e1*_t1795 + 0.4630482006924444*_t1796 - 0.2315241003462222*_t1800 - 0.2315241003462222*_t1801 + _t1802*_t916 + (0.1e1 / 0.12e2)*_t1804 + _t1809*_t943 - 0.1e1 / 0.6e1*_t1812 + _t254*(_t1742 + _t1743 + _t1744 + _t1745 - _t1746 + _t1751) + _t624*_t942 + _t628*_t942 + _t826*_t942;
  const double d4F_dnb2_dgab_dgbb = _t1813;
  const double d4F_dnb2_dgbb2 = _t1811;
  const double d4F_dna_dgaa3 = _t1920;
  const double d4F_dna_dgaa2_dgab = _t1944;
  const double d4F_dna_dgaa2_dgbb = _t1920;
  const double d4F_dna_dgaa_dgab2 = _t1969;
  const double d4F_dna_dgaa_dgab_dgbb = _t1944;
  const double d4F_dna_dgaa_dgbb2 = _t1920;
  const double d4F_dna_dgab3 = -_t167*_t1957 + (0.1e1 / 0.2e1)*_t1845 - 0.1e1 / 0.4e1*_t1847 + (0.1e1 / 0.72e2)*_t1853 - 0.1e1 / 0.4e1*_t1854 + (0.1e1 / 0.72e2)*_t1856 - _t1862 + _t1864 + (0.1e1 / 0.2e1)*_t1928 + (0.1e1 / 0.4e1)*_t1929 - 0.1e1 / 0.2e1*_t1945 + _t1960*_t1977 - _t1961*_t1979 + _t1964*_t364 + _t1970*_t924 + _t1976*_t314 + _t1977*_t1978 + _t1980*_t314 + _t1983 + _t254*(_t1827 - _t1971 + _t1972 + _t1973 - _t1974 - _t1975);
  const double d4F_dna_dgab2_dgbb = _t1969;
  const double d4F_dna_dgab_dgbb2 = _t1944;
  const double d4F_dna_dgbb3 = _t1920;
  const double d4F_dnb_dgaa3 = _t1997;
  const double d4F_dnb_dgaa2_dgab = _t2003;
  const double d4F_dnb_dgaa2_dgbb = _t1997;
  const double d4F_dnb_dgaa_dgab2 = _t2009;
  const double d4F_dnb_dgaa_dgab_dgbb = _t2003;
  const double d4F_dnb_dgaa_dgbb2 = _t1997;
  const double d4F_dnb_dgab3 = -_t167*_t2005 + _t1960*_t2010 + _t1970*_t942 + _t1976*_t352 + _t1978*_t2010 - _t1979*_t2007 + _t1980*_t352 + _t1983 - 0.1e1 / 0.4e1*_t1985 + (0.1e1 / 0.72e2)*_t1988 - 0.1e1 / 0.4e1*_t1989 + (0.1e1 / 0.72e2)*_t1990 + (0.1e1 / 0.2e1)*_t1998 + (0.1e1 / 0.2e1)*_t1999 + (0.1e1 / 0.4e1)*_t2000 - 0.1e1 / 0.2e1*_t2004 + _t2008*_t364 + _t254*(-_t1827 + _t1971 - _t1972 - _t1973 + _t1974 - _t1975) + _t353*_t954 - _t353*_t977;
  const double d4F_dnb_dgab2_dgbb = _t2009;
  const double d4F_dnb_dgab_dgbb2 = _t2003;
  const double d4F_dnb_dgbb3 = _t1997;
  const double d4F_dgaa4 = _t2040;
  const double d4F_dgaa3_dgab = _t2047;
  const double d4F_dgaa3_dgbb = _t2040;
  const double d4F_dgaa2_dgab2 = _t2051;
  const double d4F_dgaa2_dgab_dgbb = _t2047;
  const double d4F_dgaa2_dgbb2 = _t2040;
  const double d4F_dgaa_dgab3 = _t2055;
  const double d4F_dgaa_dgab2_dgbb = _t2051;
  const double d4F_dgaa_dgab_dgbb2 = _t2047;
  const double d4F_dgaa_dgbb3 = _t2040;
  const double d4F_dgab4 = _t167*_t2022*_t993 - _t174*_t2052 + 0.5e1*_t2018 + (0.1e1 / 0.6e1)*_t2021 + (0.1e1 / 0.18e2)*_t2023 - 0.5e1*_t2025 + (0.5e1 / 0.2e1)*_t2027 + (0.1e1 / 0.24e2)*_t2031 + (0.1e1 / 0.6e1)*_t2032 + (0.5e1 / 0.2e1)*_t2034 + (0.1e1 / 0.8e1)*_t2035 - 0.5e1 / 0.2e1*_t2036 + (0.1e1 / 0.144e3)*_t2037 + (0.5e1 / 0.4e1)*_t2038 - 0.1e1 / 0.12e2*_t2039 - 0.3e1 / 0.2e1*_t2048 - 0.3e1 / 0.2e1*_t2049 - 0.3e1 / 0.2e1*_t2053 - 0.3e1 / 0.2e1*_t2054 + _t2056*_t992 + _t2056*_t995;
  const double d4F_dgab3_dgbb = _t2055;
  const double d4F_dgab2_dgbb2 = _t2051;
  const double d4F_dgab_dgbb3 = _t2047;
  const double d4F_dgbb4 = _t2040;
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