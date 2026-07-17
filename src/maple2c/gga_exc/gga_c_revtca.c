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

GPU_DEVICE_FUNCTION static inline void f_rc04_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (0.1e1 / (rs));
  const double _t2 = 3.1770369999999999*rs + 4.8882700000000003;
  const double _t3 = 0.89788900000000005 - 0.65586800000000001*atan(_t2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (rs * rs));
  const double _t5 = (_t2 * _t2) + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = 2.0837169031160001*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = (0.1e1 / (rs * rs * rs));
  const double _t9 = (0.1e1 / (_t5 * _t5));
  const double _t10 = -20.187128198737998*rs - 31.060429311980002;
  const double _t11 = _t10*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = (0.1e1 / (rs * rs * rs * rs));
  const double _t13 = -40.374256397475996*rs - 62.120858623960004;
  const double _t14 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t15 = _t10*_t14;
  const double _t16 = _t13*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t17 = 84.128520506160044*_t1;
#endif

  const double f = _t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t3*_t4 - _t6*_t7;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t11*_t7 + 0.2e1*_t3*_t8 + 4.1674338062320002*_t4*_t6;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 42.064260253080022*_t1*_t9 + 6.2511507093479999*_t10*_t4*_t9 - 0.6e1*_t12*_t3 - _t16*_t7 - 12.502301418696*_t6*_t8;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -_t10*_t13*_t7*(-60.561384596213998*rs - 93.181287935940006)/(_t5 * _t5 * _t5 * _t5) - 25.004602837392*_t11*_t8 + 50.009205674783999*_t12*_t6 + _t13*_t14*_t17 + _t15*_t17 + 8.3348676124640004*_t16*_t4 + 0.24e2*_t3/pow(rs, 0.5e1) - 168.25704101232009*_t4*_t9;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_tcs_z0(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = (0.1e1 / 0.6e1)*_t1/(M_CBRTPI * M_CBRTPI);
  double _hc0[5];
  Bs(p, _t2*xt, _hc0);
  double _hc1[5];
  f_rc04_zeta0(p, rs, _hc1);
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
  const double df_drs = _hc0[0]*_hc1[1];
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc1[1]*_t3;
  out[6] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc1[1]*_t4;
  out[7] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = _hc1[1]*_t5;
  out[8] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[0]*_hc1[2];
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc1[2]*_t3;
  out[10] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = _hc1[2]*_t4;
  out[11] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[0]*_hc1[3];
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = _hc1[3]*_t3;
  out[13] = d4f_drs3_dxt;
  const double d4f_drs4 = _hc0[0]*_hc1[4];
  out[14] = d4f_drs4;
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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  double _hc0[15];
  f_tcs_z0(p, _t2*_t5, _t6*_t7, _hc0);
  const double zk = _hc0[0];
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t8 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t9 = _t6*_t8;
  const double _t10 = (0.4e1 / 0.3e1)*_t9;
  const double _t12 = (0.1e1 / 0.6e1)*_t7;
  const double _t13 = (0.1e1 / (_t6));
  const double _t11 = _hc0[5]*_t5;
  const double _t14 = _hc0[1]*_t13;
  const double dF_dna = _hc0[0] + na*(-_hc0[1]*_t10 - _t11*_t12);
  const double dF_dgaa = _t14*_t2;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t16 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t17 = (0.28e2 / 0.9e1)*_t16;
  const double _t18 = (0.2e1 / 0.9e1)*_t8;
  const double _t20 = _t12*_t5;
  const double _t23 = (0.1e1 / 0.2e1)*_t7;
  const double _t24 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t25 = (0.2e1 / 0.3e1)*_t24;
  const double _t27 = (0.2e1 / 0.3e1)*_t8;
  const double _t28 = _t13*_t5;
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t31 = (0.1e1 / 0.12e2)*_t30;
  const double _t32 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t35 = (0.1e1 / (gaa));
  const double _t36 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t15 = _hc0[1]*_t6;
  const double _t19 = (0.4e1 / 0.3e1)*_hc0[2];
  const double _t21 = -_hc0[6]*_t20 - _t19*_t9;
  const double _t22 = -_hc0[6]*_t10 - _hc0[9]*_t20;
  const double _t26 = _hc0[2]*_t25;
  const double _t29 = _hc0[6]*_t28;
  const double _t33 = _hc0[1]*_t32;
  const double _t34 = (0.1e1 / 0.4e1)*_t33;
  const double d2F_dna2 = -0.8e1 / 0.3e1*_hc0[1]*_t9 - 0.1e1 / 0.3e1*_t11*_t7 + na*(-_t10*_t21 + _t11*_t18 + _t15*_t17 - _t20*_t22);
  const double d2F_dna_dgaa = _t14*_t23 + na*(-_t14*_t27 - _t26 - _t29*_t31);
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*_hc0[2]*_t35*_t36 - _t1*_t34;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t37 = (0.28e2 / 0.3e1)*_t16;
  const double _t38 = 0.4e1*_t9;
  const double _t40 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t41 = (0.280e3 / 0.27e2)*_t40;
  const double _t42 = (0.14e2 / 0.27e2)*_t16;
  const double _t43 = _t17*_t6;
  const double _t44 = _t18*_t5;
  const double _t50 = (0.4e1 / 0.3e1)*_t8;
  const double _t51 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t52 = (0.14e2 / 0.9e1)*_t51;
  const double _t53 = (0.14e2 / 0.9e1)*_t16;
  const double _t54 = (0.1e1 / 0.9e1)*_t24;
  const double _t55 = _t13*_t27;
  const double _t56 = _t28*_t31;
  const double _t60 = (0.1e1 / 0.3e1)*_t24;
  const double _t62 = pow(na, -0.5e1);
  const double _t63 = (0.1e1 / 0.3e1)*_t62;
  const double _t64 = (0.1e1 / 0.24e2)*_t5;
  const double _t65 = (0.1e1 / (na * na * na * na));
  const double _t66 = _t35*_t65;
  const double _t67 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t70 = (0.1e1 / (gaa * gaa));
  const double _t73 = (0.1e1 / 0.8e1)*_t32;
  const double _t39 = _t22*_t5;
  const double _t45 = -_hc0[3]*_t10 - _hc0[7]*_t20;
  const double _t46 = -_hc0[10]*_t20 - _hc0[7]*_t10;
  const double _t47 = _hc0[2]*_t43 + _hc0[6]*_t44 - _t10*_t45 - _t20*_t46;
  const double _t48 = -_hc0[10]*_t10 - _hc0[12]*_t20;
  const double _t49 = _hc0[6]*_t43 + _hc0[9]*_t44 - _t10*_t46 - _t20*_t48;
  const double _t57 = -_hc0[2]*_t55 - _hc0[3]*_t25 - _hc0[7]*_t56;
  const double _t58 = -_hc0[10]*_t56 - _hc0[6]*_t55 - _hc0[7]*_t25;
  const double _t59 = _hc0[2]*_t35;
  const double _t61 = _hc0[3]*_t13;
  const double _t68 = _hc0[1]*_t67;
  const double _t69 = (0.3e1 / 0.8e1)*_t68;
  const double _t71 = (0.3e1 / 0.8e1)*_hc0[2]*_t70;
  const double _t72 = _hc0[3]/(na * na * na);
  const double d3F_dna3 = _t11*_t27 + _t15*_t37 - _t21*_t38 - _t23*_t39 + na*(-_t10*_t47 - _t11*_t42 - _t15*_t41 + (0.56e2 / 0.9e1)*_t16*_t21*_t6 - _t20*_t49 + (0.4e1 / 0.9e1)*_t22*_t3*_t4*_t8);
  const double d3F_dna2_dgaa = -_t14*_t50 - _t19*_t24 - 0.1e1 / 0.6e1*_t29*_t30 + na*(_hc0[2]*_t52 - _t10*_t57 + _t14*_t53 - _t20*_t58 - _t21*_t55 + _t29*_t54);
  const double d3F_dna_dgaa2 = (0.1e1 / 0.4e1)*_t30*_t59 - _t34*_t7 + na*((0.1e1 / 0.3e1)*_hc0[1]*_t32*_t8 + (0.1e1 / 0.24e2)*_hc0[6]*_t3*_t30*_t32*_t4 - _hc0[7]*_t64*_t66 - _t59*_t60 - _t61*_t63);
  const double d3F_dgaa3 = _t1*_t69 - _t36*_t71 + _t72*_t73;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t75 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t76 = _t41*_t6;
  const double _t77 = _t42*_t5;
  const double _t81 = _t13*_t53;
  const double _t82 = _t28*_t54;
  const double _t85 = _t35*_t60;
  const double _t86 = _t13*_t63;
  const double _t87 = _t64*_t66;
  const double _t74 = _t49*_t5;
  const double _t78 = -_hc0[11]*_t20 - _hc0[8]*_t10;
  const double _t79 = -_hc0[11]*_t10 - _hc0[13]*_t20;
  const double _t80 = _hc0[10]*_t44 + _hc0[7]*_t43 - _t10*_t78 - _t20*_t79;
  const double _t83 = -_hc0[11]*_t56 - _hc0[7]*_t55 - _hc0[8]*_t25;
  const double _t84 = _hc0[6]*_t32;
  const double d4F_dna4 = -0.56e2 / 0.27e2*_t11*_t16 - 0.1120e4 / 0.27e2*_t15*_t40 + (0.224e3 / 0.9e1)*_t16*_t21*_t6 + (0.16e2 / 0.9e1)*_t22*_t3*_t4*_t8 - 0.16e2 / 0.3e1*_t47*_t9 - 0.2e1 / 0.3e1*_t7*_t74 + na*(-_t10*(-_hc0[2]*_t76 - _hc0[6]*_t77 - _t10*(_hc0[3]*_t43 + _hc0[7]*_t44 - _t10*(-_hc0[4]*_t10 - _hc0[8]*_t20) - _t20*_t78) + (0.56e2 / 0.9e1)*_t16*_t45*_t6 - _t20*_t80 + (0.4e1 / 0.9e1)*_t3*_t4*_t46*_t8) + (0.140e3 / 0.81e2)*_t11*_t40 + (0.3640e4 / 0.81e2)*_t15*_t75 - _t20*(-_hc0[6]*_t76 - _hc0[9]*_t77 - _t10*_t80 + (0.56e2 / 0.9e1)*_t16*_t46*_t6 - _t20*(_hc0[10]*_t43 + _hc0[12]*_t44 - _t10*_t79 - _t20*(-_hc0[13]*_t10 - _hc0[14]*_t20)) + (0.4e1 / 0.9e1)*_t3*_t4*_t48*_t8) - 0.280e3 / 0.9e1*_t21*_t40*_t6 + _t27*_t74 + _t37*_t47*_t6 - _t39*_t53);
  const double d4F_dna3_dgaa = (0.14e2 / 0.3e1)*_hc0[2]*_t51 - 0.2e1*_t13*_t21*_t8 + (0.14e2 / 0.3e1)*_t14*_t16 - _t23*_t5*_t58 + _t29*_t60 - _t38*_t57 + na*(-0.140e3 / 0.27e2*_hc0[2]/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t10*(_hc0[2]*_t81 + _hc0[3]*_t52 + _hc0[7]*_t82 - _t10*(-_hc0[3]*_t55 - _hc0[4]*_t25 - _hc0[8]*_t56) - _t20*_t83 - _t45*_t55) + (0.28e2 / 0.9e1)*_t13*_t16*_t21 - 0.140e3 / 0.27e2*_t14*_t40 + (0.56e2 / 0.9e1)*_t16*_t57*_t6 - _t20*(_hc0[10]*_t82 + _hc0[6]*_t81 + _hc0[7]*_t52 - _t10*_t83 - _t20*(-_hc0[10]*_t55 - _hc0[11]*_t25 - _hc0[13]*_t56) - _t46*_t55) - 0.7e1 / 0.27e2*_t29*_t51 + (0.4e1 / 0.9e1)*_t3*_t4*_t58*_t8 - _t47*_t55);
  const double d4F_dna2_dgaa2 = -0.1e1 / 0.12e2*_hc0[7]*_t5*_t66 - _t26*_t35 + _t27*_t33 + _t31*_t5*_t84 - 0.2e1 / 0.3e1*_t61*_t62 + na*((0.7e1 / 0.9e1)*_hc0[2]*_t35*_t51 + (0.7e1 / 0.9e1)*_hc0[3]*_t13/pow(na, 0.6e1) + (0.1e1 / 0.18e2)*_hc0[7]*_t3*_t35*_t4*_t62 - _t10*((0.1e1 / 0.3e1)*_hc0[2]*_t32*_t8 - _hc0[3]*_t85 - _hc0[4]*_t86 + (0.1e1 / 0.24e2)*_hc0[7]*_t3*_t30*_t32*_t4 - _hc0[8]*_t87) - _t13*_t50*_t57 - 0.7e1 / 0.9e1*_t16*_t33 - _t20*((0.1e1 / 0.24e2)*_hc0[10]*_t3*_t30*_t32*_t4 - _hc0[11]*_t87 + (0.1e1 / 0.3e1)*_hc0[6]*_t32*_t8 - _hc0[7]*_t85 - _hc0[8]*_t86) + (0.1e1 / 0.3e1)*_t21*_t32*_t8 - 0.1e1 / 0.18e2*_t24*_t5*_t84);
  const double d4F_dna_dgaa3 = _hc0[3]*_t65*_t73 - _t30*_t71 + _t69*_t7 + na*((0.1e1 / 0.2e1)*_hc0[2]*_t24*_t70 - 0.1e1 / 0.6e1*_hc0[4]*_t35/(na * na * na * na * na * na * POW_1_3(na)) - 0.1e1 / 0.16e2*_hc0[6]*_t30*_t5*_t67 + (0.1e1 / 0.16e2)*_hc0[7]*_t3*_t4*_t65*_t70 - 0.1e1 / 0.48e2*_hc0[8]*_t32*_t5*_t75 - 0.1e1 / 0.2e1*_t68*_t8);
  const double d4F_dgaa4 = -0.15e2 / 0.16e2*_hc0[1]*_t1/pow(gaa, 0.7e1 / 0.2e1) + (0.15e2 / 0.16e2)*_hc0[2]*_t36/(gaa * gaa * gaa) + (0.1e1 / 0.16e2)*_hc0[4]*_t40*_t70 - 0.3e1 / 0.8e1*_t67*_t72;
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
  const double _t6 = POW_1_3(0.6e1);
  const double _t7 = (0.1e1 / (M_CBRTPI));
  const double _t8 = _t6*_t7;
  const double _t9 = (0.1e1 / (POW_1_3(_t1)));
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t11 = na - nb;
  const double _t12 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t13 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t15 = (_t11 * _t11 * _t11 * _t11);
  const double _t17 = (0.1e1 / (_t1 * _t1));
  const double _t18 = (_t11 * _t11);
  const double _t19 = _t17*_t18 + 0.1e1;
  const double _t20 = 0.4e1*_t17;
  const double _t21 = _t19*_t20;
  double _hc0[5];
  msinc(p, (0.1e1 / 0.2e1)*_t2*_t5, _hc0);
  double _hc1[35];
  f_tcs(p, _t10*_t8, _t11*_t2, _t12*_t4, _hc1);
  const double _t14 = ((_hc0[0]) * (_hc0[0]));
  const double _t16 = _t14*_t15;
  const double _t22 = _t13*_t16 + _t21*na*nb;
  const double _t23 = _hc1[0]*_t22;
  const double zk = _t23;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t24 = _t11*_t17;
  const double _t25 = _t2 - _t24;
  const double _t26 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t28 = (0.4e1 / 0.3e1)*_t4;
  const double _t30 = (0.1e1 / 0.6e1)*_t12;
  const double _t34 = (_t11 * _t11 * _t11);
  const double _t37 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t38 = 0.2e1*_t37;
  const double _t39 = _t18*_t38;
  const double _t40 = 0.2e1*na - 0.2e1*nb;
  const double _t41 = _t17*_t40 - _t39;
  const double _t42 = pow(_t1, -0.5e1);
  const double _t43 = 0.4e1*_t42;
  const double _t44 = _t19*_t37;
  const double _t45 = 0.8e1*_t44;
  const double _t46 = _t45*na;
  const double _t48 = pow(_t1, -0.6e1);
  const double _t54 = -_t2 - _t24;
  const double _t57 = -_t40;
  const double _t58 = _t17*_t57 - _t39;
  const double _t61 = (0.1e1 / (_t4));
  const double _t65 = (0.1e1 / 0.2e1)*_t15;
  const double _t27 = _hc1[1]*_t26;
  const double _t29 = _hc1[15]*_t8;
  const double _t31 = _t27*_t28 + _t29*_t30;
  const double _t32 = _hc1[5]*_t25 - _t31;
  const double _t33 = _t22*_t32;
  const double _t35 = _t14*_t34;
  const double _t36 = 0.4e1*_t13*_t35;
  const double _t47 = _hc0[0]*_t15;
  const double _t49 = _hc0[1]*_t48;
  const double _t50 = _t49*_t5;
  const double _t51 = _t16*_t43 + _t46*nb + _t47*_t50;
  const double _t52 = 0.4e1*_t17*_t19*nb + 0.4e1*_t17*_t41*na*nb + _t36 - _t51;
  const double _t53 = _hc1[0]*_t52;
  const double _t55 = _hc1[5]*_t54 - _t31;
  const double _t56 = _t22*_t55;
  const double _t59 = 0.4e1*_t17*_t19*na + 0.4e1*_t17*_t58*na*nb - _t36 - _t51;
  const double _t60 = _hc1[0]*_t59;
  const double _t62 = M_PI*_hc0[1];
  const double _t63 = _hc1[0]*_t62;
  const double _t64 = _t13*_t63;
  const double _t66 = _hc0[0]*_t65;
  const double _t67 = _hc1[1]*_t61;
  const double _t68 = _t22*_t67;
  const double _t69 = _t10*_t68 + _t61*_t64*_t66;
  const double _t70 = _t47*_t61;
  const double dF_dna = _t1*_t33 + _t1*_t53 + _t23;
  const double dF_dnb = _t1*_t56 + _t1*_t60 + _t23;
  const double dF_dgaa = _t69;
  const double dF_dgab = _t64*_t70 + _t68*_t9;
  const double dF_dgbb = _t69;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t73 = 0.2e1*_t17;
  const double _t74 = _t11*_t38;
  const double _t75 = -_t73 + _t74;
  const double _t76 = _t26*_t28;
  const double _t77 = _t30*_t8;
  const double _t85 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t86 = (0.28e2 / 0.9e1)*_t85;
  const double _t87 = (0.2e1 / 0.9e1)*_t26;
  const double _t92 = 0.16e2*_t44;
  const double _t93 = 0.8e1*_t17;
  const double _t94 = _t41*_t93;
  const double _t95 = _t37*_t41;
  const double _t96 = 0.16e2*_t95;
  const double _t97 = _t96*na;
  const double _t98 = 0.4e1*_t37;
  const double _t99 = 0.6e1*_t13;
  const double _t100 = _t18*_t99 + _t73;
  const double _t101 = _t100 - _t40*_t98;
  const double _t102 = _t20*na;
  const double _t103 = _t101*_t102;
  const double _t106 = 0.12e2*_t13;
  const double _t109 = 0.20e2*_t48;
  const double _t110 = 0.24e2*_t13;
  const double _t111 = _t110*_t19*na;
  const double _t112 = pow(_t1, -0.8e1);
  const double _t113 = (M_PI * M_PI);
  const double _t123 = pow(_t1, -0.7e1);
  const double _t137 = _t20*nb;
  const double _t138 = _t37*_t58;
  const double _t139 = 0.8e1*na;
  const double _t140 = _t139*nb;
  const double _t141 = 0.6e1*_t13*_t18 - _t38*_t40 - _t38*_t57 - _t73;
  const double _t142 = _t102*nb;
  const double _t147 = _t73 + _t74;
  const double _t150 = 0.16e2*_t138;
  const double _t151 = _t150*nb;
  const double _t152 = _t100 - _t57*_t98;
  const double _t156 = _t42*_t61;
  const double _t157 = 0.2e1*_t156;
  const double _t159 = (0.1e1 / 0.4e1)*_t15;
  const double _t168 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t173 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t174 = (0.1e1 / 0.12e2)*_t8;
  const double _t175 = _t173*_t174;
  const double _t196 = (0.1e1 / 0.6e1)*_t173;
  const double _t215 = pow(_t3, 0.3e1 / 0.2e1);
  const double _t216 = (0.1e1 / (_t215));
  const double _t217 = _t13*_t216;
  const double _t220 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t221 = (0.1e1 / (_t3));
  const double _t226 = _t221*_t42;
  const double _t234 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t71 = _t32*_t52;
  const double _t72 = 0.2e1*_t71;
  const double _t78 = _hc1[19]*_t77 + _hc1[6]*_t76;
  const double _t79 = _hc1[9]*_t25 - _t78;
  const double _t80 = _hc1[16]*_t77 + _hc1[2]*_t76;
  const double _t81 = _hc1[6]*_t25 - _t80;
  const double _t82 = _hc1[16]*_t76 + _hc1[25]*_t77;
  const double _t83 = _hc1[19]*_t25 - _t82;
  const double _t84 = _hc1[1]*_t4;
  const double _t88 = _t29*_t87 + _t84*_t86;
  const double _t89 = _hc1[5]*_t75 + _t25*_t79 - _t76*_t81 - _t77*_t83 + _t88;
  const double _t90 = _t22*_t89;
  const double _t91 = 0.32e2*_t35*_t42;
  const double _t104 = _hc0[0]*_t34;
  const double _t105 = 0.8e1*_t104*_t50;
  const double _t107 = _t14*_t18;
  const double _t108 = _t106*_t107;
  const double _t114 = ((_hc0[1]) * (_hc0[1]));
  const double _t115 = _t113*_t114;
  const double _t116 = _t112*_t115;
  const double _t117 = _t116*_t3;
  const double _t118 = _hc0[2]*_t113;
  const double _t119 = _t112*_t118;
  const double _t120 = _hc0[0]*_t119;
  const double _t121 = _t120*_t3;
  const double _t122 = _hc0[1]*_t5;
  const double _t124 = _t123*_t47;
  const double _t125 = _t109*_t16 + _t111*nb + _t117*_t65 + _t121*_t65 + 0.10e2*_t122*_t124;
  const double _t126 = _t108 + _t125;
  const double _t127 = _t103*nb - _t105 + _t126 - _t91 - _t92*nb + _t94*nb - _t97*nb;
  const double _t128 = _hc1[0]*_t127;
  const double _t129 = _t32*_t59;
  const double _t130 = _t52*_t55;
  const double _t131 = _hc1[9]*_t54 - _t78;
  const double _t132 = _hc1[6]*_t54 - _t80;
  const double _t133 = _hc1[19]*_t54 - _t82;
  const double _t134 = -_t132*_t76 - _t133*_t77 + _t88;
  const double _t135 = _hc1[5]*_t74 + _t131*_t25 + _t134;
  const double _t136 = _t135*_t22;
  const double _t143 = _t102*_t41 - _t108 + _t125 + _t137*_t58 - _t138*_t140 - _t140*_t95 + _t141*_t142 + _t21 - _t45*nb - _t46;
  const double _t144 = _hc1[0]*_t143;
  const double _t145 = _t1*_t55;
  const double _t146 = 0.2e1*_t59;
  const double _t148 = _hc1[5]*_t147 + _t131*_t54 + _t134;
  const double _t149 = _t148*_t22;
  const double _t153 = _t105 + _t126 + _t142*_t152 - _t151*na + _t58*_t93*na + _t91 - _t92*na;
  const double _t154 = _hc1[0]*_t153;
  const double _t155 = _t104*_t62;
  const double _t158 = _t155*_t157;
  const double _t160 = _t115*_t123;
  const double _t161 = _hc0[0]*_t123;
  const double _t162 = _t159*_t161;
  const double _t163 = M_PI*_t49;
  const double _t164 = _t163*_t70;
  const double _t165 = _t118*_t162 + _t159*_t160 + (0.5e1 / 0.2e1)*_t164;
  const double _t166 = _t158 - _t165;
  const double _t167 = _hc1[0]*_t166;
  const double _t169 = _hc1[2]*_t168;
  const double _t170 = (0.2e1 / 0.3e1)*_t169;
  const double _t171 = _t27*_t61;
  const double _t172 = _hc1[16]*_t61;
  const double _t176 = _t170 + (0.2e1 / 0.3e1)*_t171 + _t172*_t175;
  const double _t177 = (0.1e1 / 0.2e1)*_hc1[6]*_t12*_t25*_t61 - _t176;
  const double _t178 = _t177*_t22;
  const double _t179 = _t10*_t67;
  const double _t180 = _t32*_t65;
  const double _t181 = _hc0[0]*_t62;
  const double _t182 = _t181*_t61;
  const double _t183 = _t13*_t182;
  const double _t184 = _t12*_t68;
  const double _t185 = _t63*_t66;
  const double _t186 = _t156*_t185 + (0.1e1 / 0.2e1)*_t184;
  const double _t187 = _t1*_t167 + _t1*_t178 + _t179*_t52 + _t180*_t183 + _t186;
  const double _t188 = _t155*_t61;
  const double _t189 = _t188*_t43;
  const double _t190 = _t118*_t161;
  const double _t191 = _t160*_t65 + 0.5e1*_t164 + _t190*_t65;
  const double _t192 = _t189 - _t191;
  const double _t193 = _hc1[0]*_t192;
  const double _t194 = (0.4e1 / 0.3e1)*_t169;
  const double _t195 = _t172*_t8;
  const double _t197 = (0.4e1 / 0.3e1)*_t171 + _t194 + _t195*_t196;
  const double _t198 = _hc1[6]*_t12*_t25*_t61 - _t197;
  const double _t199 = _t198*_t22;
  const double _t200 = _t67*_t9;
  const double _t201 = _t62*_t70;
  const double _t202 = _t13*_t201;
  const double _t203 = _t47*_t63;
  const double _t204 = _t156*_t203 + _t184;
  const double _t205 = -_t158 - _t165;
  const double _t206 = _hc1[0]*_t205;
  const double _t207 = (0.1e1 / 0.2e1)*_hc1[6]*_t12*_t54*_t61 - _t176;
  const double _t208 = _t207*_t22;
  const double _t209 = _t183*_t65;
  const double _t210 = _t1*_t206 + _t1*_t208 + _t179*_t59 + _t186 + _t209*_t55;
  const double _t211 = -_t189 - _t191;
  const double _t212 = _hc1[0]*_t211;
  const double _t213 = _hc1[6]*_t12*_t54*_t61 - _t197;
  const double _t214 = _t213*_t22;
  const double _t218 = _hc0[0]*_t159;
  const double _t219 = _t217*_t218;
  const double _t222 = _hc1[1]*_t221;
  const double _t223 = _t181*_t65;
  const double _t224 = _t222*_t223;
  const double _t225 = (0.1e1 / 0.8e1)*_hc1[0];
  const double _t227 = _t118*_t47;
  const double _t228 = _t226*_t227;
  const double _t229 = _t115*_t15;
  const double _t230 = _t226*_t229;
  const double _t231 = _t216*_t22;
  const double _t232 = _hc1[1]*_t9;
  const double _t233 = _t231*_t232;
  const double _t235 = _hc1[2]*_t221;
  const double _t236 = _t22*_t235;
  const double _t237 = _t234*_t236;
  const double _t238 = -_t219*_t63 + _t220*_t224 + _t225*_t228 + _t225*_t230 - 0.1e1 / 0.4e1*_t233 + (0.1e1 / 0.4e1)*_t237;
  const double _t239 = _t47*_t62;
  const double _t240 = _t222*_t239;
  const double _t241 = _t220*_t240;
  const double _t242 = _hc1[0]*_t159;
  const double _t243 = _hc0[0]*_t242;
  const double _t244 = _t118*_t226;
  const double _t245 = _t115*_t221;
  const double _t246 = _t245*_t42;
  const double _t247 = _hc1[1]*_t231;
  const double _t248 = -_t10*_t247 - _t185*_t217 + (0.1e1 / 0.2e1)*_t237 + _t241 + _t242*_t246 + _t243*_t244;
  const double _t249 = _hc1[0]*_t65;
  const double _t250 = _hc0[0]*_t249;
  const double d2F_dna2 = _t1*_t128 + _t1*_t72 + _t1*_t90 + 0.2e1*_t33 + 0.2e1*_t53;
  const double d2F_dna_dnb = _t1*_t129 + _t1*_t130 + _t1*_t136 + _t1*_t144 + _t33 + _t53 + _t56 + _t60;
  const double d2F_dnb2 = _t1*_t149 + _t1*_t154 + _t145*_t146 + 0.2e1*_t56 + 0.2e1*_t60;
  const double d2F_dna_dgaa = _t187;
  const double d2F_dna_dgab = _t1*_t193 + _t1*_t199 + _t200*_t52 + _t202*_t32 + _t204;
  const double d2F_dna_dgbb = _t187;
  const double d2F_dnb_dgaa = _t210;
  const double d2F_dnb_dgab = _t1*_t212 + _t1*_t214 + _t200*_t59 + _t202*_t55 + _t204;
  const double d2F_dnb_dgbb = _t210;
  const double d2F_dgaa2 = _t238;
  const double d2F_dgaa_dgab = _t248;
  const double d2F_dgaa_dgbb = _t238;
  const double d2F_dgab2 = -_t203*_t217 - _t233 + _t237 + 0.2e1*_t241 + _t244*_t250 + _t246*_t249;
  const double d2F_dgab_dgbb = _t248;
  const double d2F_dgbb2 = _t238;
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
  const double _t257 = 0.48e2*_t95;
  const double _t258 = 0.24e2*_t42;
  const double _t259 = _t18*_t258;
  const double _t260 = _t259 + 0.12e2*_t37;
  const double _t261 = 0.18e2*_t13*_t40 - _t260;
  const double _t262 = _t37*nb;
  const double _t263 = _t101*_t262;
  const double _t264 = 0.24e2*_t263;
  const double _t266 = _t3*_t34;
  const double _t268 = 0.120e3*_t123;
  const double _t276 = _t18*_t48;
  const double _t279 = _t19*_t42;
  const double _t280 = _t279*nb;
  const double _t281 = 0.96e2*na;
  const double _t282 = _t280*_t281;
  const double _t283 = pow(_t1, -0.9e1);
  const double _t285 = 0.9e1*_t3;
  const double _t292 = pow(_t1, -0.10e2);
  const double _t293 = _t215*_t292;
  const double _t294 = (M_PI * M_PI * M_PI);
  const double _t307 = 0.6e1*_t37;
  const double _t308 = _t11*_t99;
  const double _t309 = _t307 - _t308;
  const double _t316 = _t4*_t86;
  const double _t317 = _t8*_t87;
  const double _t320 = 0.2e1*_t75;
  const double _t329 = (0.56e2 / 0.9e1)*_t85;
  const double _t335 = (0.4e1 / 0.9e1)*_t26;
  const double _t336 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t337 = (0.280e3 / 0.27e2)*_t336;
  const double _t339 = (0.14e2 / 0.27e2)*_t85;
  const double _t344 = _t13*_t19;
  const double _t345 = _t141*_t262;
  const double _t346 = 0.16e2*_t345*na;
  const double _t347 = -_t259 + _t98;
  const double _t348 = _t106*_t40 + _t347 + _t57*_t99;
  const double _t349 = _t58*nb;
  const double _t350 = _t349*na;
  const double _t351 = _t13*_t41;
  const double _t352 = _t351*nb;
  const double _t353 = 0.48e2*na;
  const double _t355 = _t106*_t57;
  const double _t362 = -_t308 + 0.2e1*_t37;
  const double _t382 = _t347 + _t355 + _t40*_t99;
  const double _t383 = _t152*_t262;
  const double _t394 = 0.48e2*_t138;
  const double _t395 = 0.18e2*_t13*_t57 - _t260;
  const double _t396 = 0.24e2*_t383;
  const double _t399 = -_t307 - _t308;
  const double _t401 = _t329*_t4;
  const double _t402 = _t335*_t8;
  const double _t410 = _t156*_t18;
  const double _t413 = 0.3e1*_t15;
  const double _t417 = _t283*_t4;
  const double _t418 = (0.3e1 / 0.8e1)*_t15;
  const double _t425 = (0.2e1 / 0.3e1)*_t168;
  const double _t428 = (0.2e1 / 0.3e1)*_t26;
  const double _t429 = _t175*_t61;
  const double _t433 = _t428*_t61;
  const double _t436 = _t12*_t61;
  const double _t441 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t443 = (0.14e2 / 0.9e1)*_t85;
  const double _t469 = (0.4e1 / 0.3e1)*_t168;
  const double _t471 = (0.4e1 / 0.3e1)*_t26;
  const double _t472 = _t196*_t61*_t8;
  const double _t476 = _t471*_t61;
  const double _t518 = _t221*_t48;
  const double _t527 = _t15*_t221;
  const double _t529 = _t112*_t61;
  const double _t537 = _t12*_t216;
  const double _t539 = (0.1e1 / 0.3e1)*_t221;
  const double _t541 = (0.1e1 / 0.24e2)*_t8;
  const double _t542 = _t13*_t221;
  const double _t558 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t585 = (0.1e1 / 0.6e1)*_t221;
  const double _t586 = _t13*_t585;
  const double _t616 = pow(_t3, -0.5e1 / 0.2e1);
  const double _t617 = (0.3e1 / 0.8e1)*_t616;
  const double _t620 = (_t3 * _t3);
  const double _t621 = (0.1e1 / (_t620));
  const double _t622 = (0.3e1 / 0.4e1)*_t621;
  const double _t635 = (0.3e1 / 0.32e2)*_t15;
  const double _t647 = (0.3e1 / 0.4e1)*_t616;
  const double _t648 = (0.3e1 / 0.2e1)*_t621;
  const double _t651 = (0.3e1 / 0.8e1)*_t621;
  const double _t652 = _t42*_t651;
  const double _t662 = (0.3e1 / 0.2e1)*_t616;
  const double _t251 = _t1*_t32;
  const double _t252 = 0.3e1*_t251;
  const double _t253 = _t1*_t52;
  const double _t254 = 0.3e1*_t253;
  const double _t255 = _t35*_t48;
  const double _t256 = 0.240e3*_t255;
  const double _t265 = 0.6e1*_t116;
  const double _t267 = _t265*_t266;
  const double _t269 = _t104*_t122;
  const double _t270 = _t268*_t269;
  const double _t271 = 0.6e1*_t119;
  const double _t272 = _hc0[0]*_t266;
  const double _t273 = _t271*_t272;
  const double _t274 = _t107*_t42;
  const double _t275 = 0.36e2*_hc0[0];
  const double _t277 = _t122*_t276;
  const double _t278 = _t16*_t268;
  const double _t284 = _t229*_t283;
  const double _t286 = _t284*_t285;
  const double _t287 = _t283*_t47;
  const double _t288 = _t118*_t287;
  const double _t289 = _t285*_t288;
  const double _t290 = _t112*_t47;
  const double _t291 = 0.90e2*_t122*_t290;
  const double _t295 = _hc0[3]*_t294;
  const double _t296 = _t218*_t295;
  const double _t297 = _t293*_t296;
  const double _t298 = _hc0[1]*_t15;
  const double _t299 = _hc0[2]*_t294;
  const double _t300 = _t298*_t299;
  const double _t301 = (0.3e1 / 0.4e1)*_t300;
  const double _t302 = _t293*_t301;
  const double _t303 = _t278 + _t282 + _t286 + _t289 + _t291 + _t297 + _t302;
  const double _t304 = 0.144e3*_t274 + _t275*_t277 + _t303;
  const double _t305 = 0.12e2*_t101*_t17*nb + 0.12e2*_t13*_t14*_t40 + 0.72e2*_t13*_t19*nb + 0.72e2*_t13*_t41*na*nb + 0.4e1*_t17*_t261*na*nb + _t256 - _t257*nb - _t264*na + _t267 + _t270 + _t273 - _t304;
  const double _t306 = _hc1[0]*_t305;
  const double _t310 = _hc1[10]*_t76 + _hc1[22]*_t77;
  const double _t311 = _hc1[12]*_t25 - _t310;
  const double _t312 = _hc1[20]*_t77 + _hc1[7]*_t76;
  const double _t313 = _hc1[10]*_t25 - _t312;
  const double _t314 = _hc1[20]*_t76 + _hc1[28]*_t77;
  const double _t315 = _hc1[22]*_t25 - _t314;
  const double _t318 = _hc1[19]*_t317 + _hc1[6]*_t316;
  const double _t319 = _hc1[9]*_t75 + _t25*_t311 - _t313*_t76 - _t315*_t77 + _t318;
  const double _t321 = _hc1[6]*_t75;
  const double _t322 = _hc1[17]*_t77 + _hc1[3]*_t76;
  const double _t323 = _hc1[7]*_t25 - _t322;
  const double _t324 = _hc1[17]*_t76 + _hc1[26]*_t77;
  const double _t325 = _hc1[20]*_t25 - _t324;
  const double _t326 = _hc1[16]*_t317 + _hc1[2]*_t316;
  const double _t327 = _t25*_t313 + _t321 - _t323*_t76 - _t325*_t77 + _t326;
  const double _t328 = _t4*_t81;
  const double _t330 = _hc1[26]*_t76 + _hc1[31]*_t77;
  const double _t331 = _hc1[28]*_t25 - _t330;
  const double _t332 = _hc1[16]*_t316 + _hc1[25]*_t317;
  const double _t333 = _hc1[19]*_t75 + _t25*_t315 - _t325*_t76 - _t331*_t77 + _t332;
  const double _t334 = _t8*_t83;
  const double _t338 = _t337*_t84;
  const double _t340 = _t29*_t339;
  const double _t341 = -_t338 - _t340;
  const double _t342 = _hc1[5]*_t309 + _t25*_t319 + _t320*_t79 - _t327*_t76 + _t328*_t329 - _t333*_t77 + _t334*_t335 + _t341;
  const double _t343 = _t22*_t342;
  const double _t354 = 0.12e2*_hc0[0];
  const double _t356 = _t14*_t355;
  const double _t357 = _t116*_t34;
  const double _t358 = _t161*_t34;
  const double _t359 = 0.2e1*_t120*_t266 + 0.40e2*_t122*_t358 + 0.80e2*_t255 + 0.2e1*_t3*_t357 + _t356;
  const double _t360 = _t102*_t348*nb + _t103 + _t110*_t350 + _t111 - _t139*_t263 + _t141*_t93*nb - _t151 + 0.48e2*_t274 + _t277*_t354 - _t278 - _t282 - _t286 - _t289 - _t291 - _t297 - _t302 + 0.48e2*_t344*nb - _t346 + _t352*_t353 + _t359 - _t92 + _t94 - _t96*nb - _t97;
  const double _t361 = _hc1[0]*_t1;
  const double _t363 = _hc1[12]*_t54 - _t310;
  const double _t364 = _hc1[10]*_t54 - _t312;
  const double _t365 = _hc1[22]*_t54 - _t314;
  const double _t366 = _t318 - _t364*_t76 - _t365*_t77;
  const double _t367 = _hc1[9]*_t74 + _t25*_t363 + _t366;
  const double _t368 = _hc1[7]*_t54 - _t322;
  const double _t369 = _hc1[20]*_t54 - _t324;
  const double _t370 = _t326 - _t368*_t76 - _t369*_t77;
  const double _t371 = _hc1[6]*_t74 + _t25*_t364 + _t370;
  const double _t372 = _hc1[28]*_t54 - _t330;
  const double _t373 = _t332 - _t369*_t76 - _t372*_t77;
  const double _t374 = _hc1[19]*_t74 + _t25*_t365 + _t373;
  const double _t375 = _hc1[5]*_t362 + _t131*_t75 + _t132*_t316 + _t133*_t317 + _t25*_t367 + _t316*_t81 + _t317*_t83 + _t341 - _t371*_t76 - _t374*_t77 + _t74*_t79;
  const double _t376 = _t1*_t22;
  const double _t377 = _t1*_t59;
  const double _t378 = 0.2e1*_t143;
  const double _t379 = 0.2e1*_t135;
  const double _t380 = 0.2e1*_t129 + 0.2e1*_t130 + 0.2e1*_t136 + 0.2e1*_t144;
  const double _t381 = _t55*_t59;
  const double _t384 = 0.12e2*M_PI*_hc0[0]*_hc0[1]*_t18*_t4*_t48 + 0.48e2*_t13*_t19*na + 0.24e2*_t13*_t19*nb + 0.24e2*_t13*_t41*na*nb + 0.48e2*_t13*_t58*na*nb - _t139*_t383 + 0.48e2*_t14*_t18*_t42 + 0.8e1*_t141*_t17*na - _t150*na - _t151 + 0.4e1*_t152*_t17*nb + 0.4e1*_t17*_t382*na*nb + 0.8e1*_t17*_t58 - _t303 - _t346 - _t359 - _t92 - _t97;
  const double _t385 = _hc1[19]*_t147 + _t365*_t54 + _t373;
  const double _t386 = _t385*_t77;
  const double _t387 = _hc1[6]*_t147;
  const double _t388 = _t364*_t54 + _t370 + _t387;
  const double _t389 = _t388*_t76;
  const double _t390 = _hc1[9]*_t147 + _t363*_t54 + _t366;
  const double _t391 = -_hc1[5]*_t308 - _hc1[5]*_t38 + 0.4e1*_t11*_t131*_t37 + (0.56e2 / 0.9e1)*_t132*_t4*_t85 + (0.4e1 / 0.9e1)*_t133*_t26*_t6*_t7 + _t25*_t390 - _t338 - _t340 - _t386 - _t389;
  const double _t392 = 0.3e1*_t145;
  const double _t393 = 0.3e1*_t377;
  const double _t397 = 0.72e2*_t13*_t19*na + 0.72e2*_t13*_t58*na*nb + 0.12e2*_t152*_t17*na + 0.4e1*_t17*_t395*na*nb - _t256 - _t267 - _t270 - _t273 - _t304 + _t356 - _t394*na - _t396*na;
  const double _t398 = _hc1[0]*_t397;
  const double _t400 = 0.2e1*_t131;
  const double _t403 = _hc1[5]*_t399 + _t132*_t401 + _t133*_t402 + _t147*_t400 + _t341 - _t386 - _t389 + _t390*_t54;
  const double _t404 = _t22*_t403;
  const double _t405 = _t160*_t34;
  const double _t406 = 0.2e1*_t405;
  const double _t407 = _t190*_t34;
  const double _t408 = 0.2e1*_t407;
  const double _t409 = _t109*_t188;
  const double _t411 = 0.6e1*_t181;
  const double _t412 = _t410*_t411;
  const double _t414 = _hc0[0]*_t413;
  const double _t415 = _t123*_t201;
  const double _t416 = (0.1e1 / 0.8e1)*_t295;
  const double _t419 = _hc0[1]*_t299;
  const double _t420 = _t418*_t419;
  const double _t421 = _t116*_t413 + _t119*_t414 + _t287*_t4*_t416 + 0.15e2*_t415 + _t417*_t420;
  const double _t422 = _t412 + _t421;
  const double _t423 = -_t406 - _t408 - _t409 + _t422;
  const double _t424 = _hc1[0]*_t423;
  const double _t426 = _hc1[7]*_t425;
  const double _t427 = _hc1[6]*_t61;
  const double _t430 = _hc1[20]*_t429 + _t426 + _t427*_t428;
  const double _t431 = (0.1e1 / 0.2e1)*_hc1[10]*_t12*_t25*_t61 - _t430;
  const double _t432 = _hc1[3]*_t425;
  const double _t434 = _hc1[17]*_t429 + _hc1[2]*_t433 + _t432;
  const double _t435 = (0.1e1 / 0.2e1)*_hc1[7]*_t12*_t25*_t61 - _t434;
  const double _t437 = _t321*_t436;
  const double _t438 = _hc1[17]*_t425;
  const double _t439 = _hc1[16]*_t433 + _hc1[26]*_t429 + _t438;
  const double _t440 = (0.1e1 / 0.2e1)*_hc1[20]*_t12*_t25*_t61 - _t439;
  const double _t442 = _hc1[2]*_t441;
  const double _t444 = _t168*_t195;
  const double _t445 = (0.14e2 / 0.9e1)*_t442 + _t443*_t67 + (0.1e1 / 0.9e1)*_t444;
  const double _t446 = _t25*_t431 - _t433*_t81 - _t435*_t76 + (0.1e1 / 0.2e1)*_t437 - _t440*_t77 + _t445;
  const double _t447 = _t22*_t446;
  const double _t448 = 0.2e1*_t251;
  const double _t449 = 0.2e1*_t177;
  const double _t450 = _t12*_t67;
  const double _t451 = _t450*_t52;
  const double _t452 = _t156*_t239;
  const double _t453 = _t32*_t452 + _t451;
  const double _t454 = _t1*_t424 + _t1*_t447 + _t127*_t179 + _t166*_t448 + 0.2e1*_t167 + 0.2e1*_t178 + _t209*_t89 + _t253*_t449 + _t453;
  const double _t455 = 0.2e1*_t32;
  const double _t456 = 0.2e1*_t52;
  const double _t457 = 0.4e1*_t405;
  const double _t458 = 0.4e1*_t407;
  const double _t459 = _t104*_t163;
  const double _t460 = 0.40e2*_t459;
  const double _t461 = _t460*_t61;
  const double _t462 = _t354*_t62;
  const double _t463 = _t410*_t462;
  const double _t464 = _t15*_t265 + _t271*_t47 + _t296*_t417 + _t301*_t417 + 0.30e2*_t415;
  const double _t465 = _t463 + _t464;
  const double _t466 = -_t457 - _t458 - _t461 + _t465;
  const double _t467 = _hc1[0]*_t466;
  const double _t468 = 0.2e1*_t253;
  const double _t470 = _hc1[7]*_t469;
  const double _t473 = _hc1[20]*_t472 + _t427*_t471 + _t470;
  const double _t474 = _hc1[10]*_t12*_t25*_t61 - _t473;
  const double _t475 = _hc1[3]*_t469;
  const double _t477 = _hc1[17]*_t472 + _hc1[2]*_t476 + _t475;
  const double _t478 = _hc1[7]*_t12*_t25*_t61 - _t477;
  const double _t479 = _hc1[17]*_t469;
  const double _t480 = _hc1[16]*_t476 + _hc1[26]*_t472 + _t479;
  const double _t481 = _hc1[20]*_t12*_t25*_t61 - _t480;
  const double _t482 = (0.28e2 / 0.9e1)*_t442 + (0.2e1 / 0.9e1)*_t444 + _t67*_t86;
  const double _t483 = _t25*_t474 + _t437 - _t476*_t81 - _t478*_t76 - _t481*_t77 + _t482;
  const double _t484 = _t22*_t483;
  const double _t485 = _t180*_t181;
  const double _t486 = _t223*_t55;
  const double _t487 = -_t412 + _t421;
  const double _t488 = _t450*_t59;
  const double _t489 = (0.1e1 / 0.2e1)*_hc1[10]*_t12*_t54*_t61 - _t430;
  const double _t490 = _t336*_t427;
  const double _t491 = _t11*_t490;
  const double _t492 = (0.1e1 / 0.2e1)*_hc1[7]*_t12*_t54*_t61 - _t434;
  const double _t493 = (0.1e1 / 0.2e1)*_hc1[20]*_t12*_t54*_t61 - _t439;
  const double _t494 = -_t132*_t433 + _t445 - _t492*_t76 - _t493*_t77;
  const double _t495 = _t25*_t489 + _t491 + _t494;
  const double _t496 = _t135*_t209 + _t143*_t179 + _t145*_t166 + _t156*_t485 + _t156*_t486 + _t167 + _t177*_t377 + _t178 + _t205*_t251 + _t206 + _t207*_t253 + _t208 + _t361*_t487 + _t376*_t495 + (0.1e1 / 0.2e1)*_t451 + (0.1e1 / 0.2e1)*_t488;
  const double _t497 = -_t463 + _t464;
  const double _t498 = _hc1[10]*_t12*_t54*_t61 - _t473;
  const double _t499 = _hc1[7]*_t12*_t54*_t61 - _t477;
  const double _t500 = _hc1[20]*_t12*_t54*_t61 - _t480;
  const double _t501 = -_t132*_t476 + _t482 - _t499*_t76 - _t500*_t77;
  const double _t502 = _t25*_t498 + 0.2e1*_t491 + _t501;
  const double _t503 = _t452*_t55 + _t488;
  const double _t504 = _t406 + _t408 + _t409 + _t422;
  const double _t505 = _hc1[0]*_t504;
  const double _t506 = _t387*_t436;
  const double _t507 = _t489*_t54 + _t494 + (0.1e1 / 0.2e1)*_t506;
  const double _t508 = _t22*_t507;
  const double _t509 = 0.2e1*_t145;
  const double _t510 = 0.2e1*_t377;
  const double _t511 = _t1*_t505 + _t1*_t508 + _t148*_t209 + _t153*_t179 + _t205*_t509 + 0.2e1*_t206 + _t207*_t510 + 0.2e1*_t208 + _t503;
  const double _t512 = 0.2e1*_t55;
  const double _t513 = _t457 + _t458 + _t461 + _t465;
  const double _t514 = _hc1[0]*_t513;
  const double _t515 = _t498*_t54 + _t501 + _t506;
  const double _t516 = _t22*_t515;
  const double _t517 = _t115*_t34;
  const double _t519 = _t517*_t518;
  const double _t520 = (0.1e1 / 0.2e1)*_t519;
  const double _t521 = _t216*_t62;
  const double _t522 = _t42*_t521;
  const double _t523 = _t104*_t522;
  const double _t524 = _t118*_t518;
  const double _t525 = _t104*_t524;
  const double _t526 = (0.1e1 / 0.2e1)*_t525;
  const double _t528 = _t160*_t527;
  const double _t530 = _t47*_t529;
  const double _t531 = (0.3e1 / 0.16e2)*_t300;
  const double _t532 = _t118*_t221;
  const double _t533 = _t124*_t532;
  const double _t534 = -0.5e1 / 0.4e1*M_PI*_hc0[0]*_hc0[1]*_t15*_t216*_t48 + (0.1e1 / 0.16e2)*_t295*_t530 + (0.5e1 / 0.8e1)*_t528 + _t529*_t531 + (0.5e1 / 0.8e1)*_t533;
  const double _t535 = _t520 - _t523 + _t526 - _t534;
  const double _t536 = _hc1[0]*_t535;
  const double _t538 = _hc1[6]*_t25*_t537;
  const double _t540 = _hc1[3]*_t42*_t61;
  const double _t543 = _hc1[17]*_t542;
  const double _t544 = -0.1e1 / 0.3e1*_hc1[1]*_t216*_t26 - 0.1e1 / 0.24e2*_hc1[16]*_t173*_t216*_t6*_t7 + _t169*_t539 + (0.1e1 / 0.3e1)*_t540 + _t541*_t543;
  const double _t545 = (0.1e1 / 0.4e1)*_hc1[7]*_t173*_t221*_t25 - 0.1e1 / 0.4e1*_t538 - _t544;
  const double _t546 = _t22*_t545;
  const double _t547 = _t216*_t232;
  const double _t548 = _t52*_t547;
  const double _t549 = _t234*_t235;
  const double _t550 = _t52*_t549;
  const double _t551 = (0.1e1 / 0.8e1)*_t230;
  const double _t552 = _t219*_t62;
  const double _t553 = (0.1e1 / 0.8e1)*_t228;
  const double _t554 = _t166*_t200 + _t177*_t202;
  const double _t555 = _t12*_t247;
  const double _t556 = _t173*_t236;
  const double _t557 = _t229*_t518;
  const double _t559 = _t47*_t524;
  const double _t560 = _t224*_t558 + _t225*_t557 + _t225*_t559 - _t243*_t522 - 0.1e1 / 0.4e1*_t555 + (0.1e1 / 0.4e1)*_t556;
  const double _t561 = _t1*_t536 + _t1*_t546 + _t32*_t551 - _t32*_t552 + _t32*_t553 - 0.1e1 / 0.4e1*_t548 + (0.1e1 / 0.4e1)*_t550 + _t554 + _t560;
  const double _t562 = 0.2e1*_t523;
  const double _t563 = -0.5e1 / 0.2e1*M_PI*_hc0[0]*_hc0[1]*_t15*_t216*_t48 + _t416*_t530 + _t420*_t529 + (0.5e1 / 0.4e1)*_t528 + (0.5e1 / 0.4e1)*_t533;
  const double _t564 = _t519 + _t525 - _t562 - _t563;
  const double _t565 = _hc1[0]*_t564;
  const double _t566 = -0.2e1 / 0.3e1*_hc1[1]*_t216*_t26 - 0.1e1 / 0.12e2*_hc1[16]*_t173*_t216*_t6*_t7 + _t170*_t221 + _t174*_t543 + (0.2e1 / 0.3e1)*_t540;
  const double _t567 = (0.1e1 / 0.2e1)*_hc1[7]*_t173*_t221*_t25 - 0.1e1 / 0.2e1*_t538 - _t566;
  const double _t568 = _t22*_t567;
  const double _t569 = _hc1[1]*_t216;
  const double _t570 = _t10*_t569;
  const double _t571 = _t246*_t32;
  const double _t572 = _t244*_t32;
  const double _t573 = _t115*_t518;
  const double _t574 = _t240*_t558;
  const double _t575 = _t242*_t573 + _t243*_t524 - _t250*_t522 - 0.1e1 / 0.2e1*_t555 + (0.1e1 / 0.2e1)*_t556 + _t574;
  const double _t576 = _t1*_t565 + _t1*_t568 + _t159*_t571 + _t179*_t192 + _t198*_t209 - _t217*_t485 + _t218*_t572 - _t52*_t570 + (0.1e1 / 0.2e1)*_t550 + _t554 + _t575;
  const double _t577 = 0.2e1*_t519;
  const double _t578 = 0.2e1*_t525;
  const double _t579 = _t104*_t521;
  const double _t580 = _t43*_t579;
  const double _t581 = -0.5e1*M_PI*_hc0[0]*_hc0[1]*_t15*_t216*_t48 + _t296*_t529 + _t301*_t529 + (0.5e1 / 0.2e1)*_t528 + (0.5e1 / 0.2e1)*_t533;
  const double _t582 = _t577 + _t578 - _t580 - _t581;
  const double _t583 = _hc1[0]*_t582;
  const double _t584 = _hc1[17]*_t8;
  const double _t587 = -0.4e1 / 0.3e1*_hc1[1]*_t216*_t26 - 0.1e1 / 0.6e1*_hc1[16]*_t173*_t216*_t6*_t7 + _t194*_t221 + (0.4e1 / 0.3e1)*_t540 + _t584*_t586;
  const double _t588 = _hc1[7]*_t173*_t221*_t25 - _t538 - _t587;
  const double _t589 = _t22*_t588;
  const double _t590 = 0.2e1*_t200;
  const double _t591 = _t217*_t239;
  const double _t592 = 0.2e1*_t202;
  const double _t593 = _t47*_t522;
  const double _t594 = -_hc1[0]*_t593 + _t249*_t573 + _t250*_t524 - _t555 + _t556 + 0.2e1*_t574;
  const double _t595 = -_t520 + _t523 - _t526 - _t534;
  const double _t596 = _hc1[0]*_t595;
  const double _t597 = _hc1[6]*_t537*_t54;
  const double _t598 = (0.1e1 / 0.4e1)*_hc1[7]*_t173*_t221*_t54 - _t544 - 0.1e1 / 0.4e1*_t597;
  const double _t599 = _t22*_t598;
  const double _t600 = _t547*_t59;
  const double _t601 = _t549*_t59;
  const double _t602 = _t200*_t205 + _t202*_t207;
  const double _t603 = _t1*_t596 + _t1*_t599 + _t55*_t551 - _t55*_t552 + _t55*_t553 + _t560 - 0.1e1 / 0.4e1*_t600 + (0.1e1 / 0.4e1)*_t601 + _t602;
  const double _t604 = -_t519 - _t525 + _t562 - _t563;
  const double _t605 = _hc1[0]*_t604;
  const double _t606 = (0.1e1 / 0.2e1)*_hc1[7]*_t173*_t221*_t54 - _t566 - 0.1e1 / 0.2e1*_t597;
  const double _t607 = _t22*_t606;
  const double _t608 = _t246*_t55;
  const double _t609 = _t244*_t55;
  const double _t610 = _t1*_t605 + _t1*_t607 + _t159*_t608 + _t179*_t211 + _t209*_t213 - _t217*_t486 + _t218*_t609 - _t570*_t59 + _t575 + (0.1e1 / 0.2e1)*_t601 + _t602;
  const double _t611 = -_t577 - _t578 + _t580 - _t581;
  const double _t612 = _hc1[0]*_t611;
  const double _t613 = _hc1[7]*_t173*_t221*_t54 - _t587 - _t597;
  const double _t614 = _t22*_t613;
  const double _t615 = 0.2e1*_t213;
  const double _t618 = _t47*_t64;
  const double _t619 = _hc1[1]*_t220;
  const double _t623 = _t239*_t622;
  const double _t624 = _hc1[2]/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t625 = _t47*_t521;
  const double _t626 = (0.3e1 / 0.8e1)*_t625;
  const double _t627 = _hc1[0]*_t621;
  const double _t628 = _t42*_t627;
  const double _t629 = (0.3e1 / 0.16e2)*_t227;
  const double _t630 = _t558*_t569;
  const double _t631 = _t216*_t295;
  const double _t632 = _t48*_t631;
  const double _t633 = _t47*_t632;
  const double _t634 = (0.1e1 / 0.32e2)*_hc1[0];
  const double _t636 = _hc1[0]*_t635;
  const double _t637 = _t299*_t49;
  const double _t638 = _t216*_t637;
  const double _t639 = (0.3e1 / 0.16e2)*_t229;
  const double _t640 = _t22*_t232;
  const double _t641 = _t22*_t621;
  const double _t642 = _hc1[2]*_t641;
  const double _t643 = _t234*_t642;
  const double _t644 = _hc1[3]*_t231;
  const double _t645 = _t37*_t644;
  const double _t646 = _t617*_t618 + _t617*_t640 - _t619*_t623 + _t624*_t626 - _t628*_t629 - _t628*_t639 + _t629*_t630 + _t630*_t639 + _t633*_t634 + _t636*_t638 - 0.3e1 / 0.8e1*_t643 + (0.1e1 / 0.8e1)*_t645;
  const double _t649 = _t239*_t648;
  const double _t650 = _t624*_t625;
  const double _t653 = _hc1[0]*_t227;
  const double _t654 = _t227*_t630;
  const double _t655 = (0.1e1 / 0.16e2)*_hc1[0];
  const double _t656 = _hc1[0]*_t15;
  const double _t657 = _t638*_t656;
  const double _t658 = _hc1[0]*_t229;
  const double _t659 = _t229*_t630;
  const double _t660 = _t616*_t640;
  const double _t661 = _t618*_t647 - _t619*_t649 + _t633*_t655 - 0.3e1 / 0.4e1*_t643 + (0.1e1 / 0.4e1)*_t645 + (0.3e1 / 0.4e1)*_t650 - _t652*_t653 - _t652*_t658 + (0.3e1 / 0.8e1)*_t654 + (0.3e1 / 0.16e2)*_t657 + (0.3e1 / 0.8e1)*_t659 + (0.3e1 / 0.4e1)*_t660;
  const double _t663 = _t62*_t621;
  const double _t664 = _t414*_t663;
  const double _t665 = _t42*_t653;
  const double _t666 = _t418*_t638;
  const double _t667 = _t622*_t658;
  const double _t668 = _hc1[0]*_t666 + _t225*_t633 - _t42*_t667 + _t618*_t662 - _t619*_t664 - _t622*_t665 - 0.3e1 / 0.2e1*_t643 + (0.1e1 / 0.2e1)*_t645 + (0.3e1 / 0.2e1)*_t650 + (0.3e1 / 0.4e1)*_t654 + (0.3e1 / 0.4e1)*_t659 + (0.3e1 / 0.2e1)*_t660;
  const double _t669 = _t414*_t616;
  const double _t670 = _hc1[1]*_t621;
  const double _t671 = 0.6e1*_t239;
  const double _t672 = _t414*_t521;
  const double _t673 = (0.3e1 / 0.2e1)*_t227;
  const double _t674 = (0.3e1 / 0.2e1)*_t229;
  const double d3F_dna3 = _t1*_t306 + _t1*_t343 + _t127*_t252 + 0.3e1*_t128 + _t254*_t89 + 0.6e1*_t71 + 0.3e1*_t90;
  const double d3F_dna2_dnb = _t127*_t145 + _t128 + _t251*_t378 + _t253*_t379 + _t360*_t361 + _t375*_t376 + _t377*_t89 + _t380 + _t72 + _t90;
  const double d3F_dna_dnb2 = _t145*_t378 + _t148*_t253 + _t149 + _t153*_t251 + _t154 + _t361*_t384 + _t376*_t391 + _t377*_t379 + _t380 + 0.2e1*_t381;
  const double d3F_dnb3 = _t1*_t398 + _t1*_t404 + _t148*_t393 + 0.3e1*_t149 + _t153*_t392 + 0.3e1*_t154 + 0.6e1*_t381;
  const double d3F_dna2_dgaa = _t454;
  const double d3F_dna2_dgab = _t1*_t467 + _t1*_t484 + _t127*_t200 + _t192*_t448 + 0.2e1*_t193 + _t198*_t468 + 0.2e1*_t199 + _t202*_t89 + _t450*_t456 + _t452*_t455;
  const double d3F_dna2_dgbb = _t454;
  const double d3F_dna_dnb_dgaa = _t496;
  const double d3F_dna_dnb_dgab = _t135*_t202 + _t143*_t200 + _t145*_t192 + _t193 + _t198*_t377 + _t199 + _t211*_t251 + _t212 + _t213*_t253 + _t214 + _t361*_t497 + _t376*_t502 + _t453 + _t503;
  const double d3F_dna_dnb_dgbb = _t496;
  const double d3F_dnb2_dgaa = _t511;
  const double d3F_dnb2_dgab = _t1*_t514 + _t1*_t516 + _t146*_t450 + _t148*_t202 + _t153*_t200 + _t211*_t509 + 0.2e1*_t212 + _t213*_t510 + 0.2e1*_t214 + _t452*_t512;
  const double d3F_dnb2_dgbb = _t511;
  const double d3F_dna_dgaa2 = _t561;
  const double d3F_dna_dgaa_dgab = _t576;
  const double d3F_dna_dgaa_dgbb = _t561;
  const double d3F_dna_dgab2 = _t1*_t583 + _t1*_t589 + _t192*_t590 + _t198*_t592 - _t32*_t591 - _t548 + _t550 + _t571*_t65 + _t572*_t66 + _t594;
  const double d3F_dna_dgab_dgbb = _t576;
  const double d3F_dna_dgbb2 = _t561;
  const double d3F_dnb_dgaa2 = _t603;
  const double d3F_dnb_dgaa_dgab = _t610;
  const double d3F_dnb_dgaa_dgbb = _t603;
  const double d3F_dnb_dgab2 = _t1*_t612 + _t1*_t614 + _t202*_t615 + _t211*_t590 - _t55*_t591 + _t594 - _t600 + _t601 + _t608*_t65 + _t609*_t66;
  const double d3F_dnb_dgab_dgbb = _t610;
  const double d3F_dnb_dgbb2 = _t603;
  const double d3F_dgaa3 = _t646;
  const double d3F_dgaa2_dgab = _t661;
  const double d3F_dgaa2_dgbb = _t646;
  const double d3F_dgaa_dgab2 = _t668;
  const double d3F_dgaa_dgab_dgbb = _t661;
  const double d3F_dgaa_dgbb2 = _t646;
  const double d3F_dgab3 = -_t220*_t670*_t671 + _t243*_t632 + _t624*_t672 - _t628*_t673 - _t628*_t674 + _t64*_t669 - 0.3e1*_t643 + _t645 + (0.3e1 / 0.2e1)*_t654 + (0.3e1 / 0.4e1)*_t657 + (0.3e1 / 0.2e1)*_t659 + 0.3e1*_t660;
  const double d3F_dgab2_dgbb = _t668;
  const double d3F_dgab_dgbb2 = _t661;
  const double d3F_dgbb3 = _t646;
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
  const double _t680 = _t40*_t42;
  const double _t682 = 0.16e2*_t17;
  const double _t683 = 0.288e3*nb;
  const double _t684 = _t41*na;
  const double _t685 = _t42*_t684*nb;
  const double _t686 = _t261*_t262;
  const double _t687 = 0.72e2*_t13;
  const double _t688 = 0.120e3*_t276 + _t687;
  const double _t689 = na*nb;
  const double _t690 = _t101*_t689;
  const double _t691 = 0.144e3*_t13;
  const double _t692 = 0.144e3*_t283;
  const double _t712 = 0.126e3*_t292*_t3;
  const double _t713 = pow(_t1, -0.12e2);
  const double _t714 = _t620*_t713;
  const double _t715 = (M_PI * M_PI * M_PI * M_PI);
  const double _t719 = _t714*_t715;
  const double _t722 = pow(_t1, -0.11e2);
  const double _t723 = _t215*_t722;
  const double _t730 = _t11*_t258;
  const double _t748 = _t337*_t4;
  const double _t750 = _t339*_t8;
  const double _t767 = (0.28e2 / 0.3e1)*_t4*_t85;
  const double _t773 = _t428*_t8;
  const double _t784 = _t37*na;
  const double _t785 = _t101*_t784;
  const double _t786 = 0.48e2*_t680;
  const double _t787 = _t279*na;
  const double _t788 = _t42*_t57;
  const double _t789 = -0.120e3*_t18*_t48;
  const double _t790 = _t348*na;
  const double _t791 = _t262*_t790;
  const double _t792 = _t42*_t683;
  const double _t794 = 0.72e2*_t283;
  const double _t813 = (0.28e2 / 0.27e2)*_t85;
  const double _t823 = _t141*_t784;
  const double _t824 = _t13*_t58;
  const double _t825 = _t350*_t42;
  const double _t826 = _t382*na;
  const double _t827 = _t262*_t826;
  const double _t828 = _t152*_t689;
  const double _t849 = 0.12e2*_t17;
  const double _t850 = _t152*_t784;
  const double _t851 = 0.96e2*_t788;
  const double _t852 = _t824*na;
  const double _t853 = _t395*na;
  const double _t854 = _t262*_t853;
  const double _t855 = _t687*_t689;
  const double _t856 = 0.2e1*_t147;
  const double _t879 = _t3*_t722;
  const double _t886 = _t715*_t879;
  const double _t890 = _t292*_t4;
  const double _t903 = (0.14e2 / 0.9e1)*_t441;
  const double _t904 = _t168*_t61;
  const double _t905 = (0.1e1 / 0.9e1)*_t904;
  const double _t906 = _t8*_t905;
  const double _t912 = _t443*_t61;
  const double _t917 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t947 = (0.28e2 / 0.9e1)*_t441;
  const double _t948 = (0.2e1 / 0.9e1)*_t904;
  const double _t949 = _t8*_t948;
  const double _t954 = _t61*_t86;
  const double _t962 = _t61*_t788;
  const double _t967 = _t11*_t336;
  const double _t968 = _t61*_t967;
  const double _t1032 = _t292*_t715;
  const double _t1034 = (0.1e1 / 0.8e1)*_t1032;
  const double _t1046 = _t168*_t539;
  const double _t1047 = (0.1e1 / 0.3e1)*_t156;
  const double _t1048 = _t541*_t542;
  const double _t1084 = (0.2e1 / 0.3e1)*_t156;
  const double _t1085 = _t174*_t542;
  const double _t1110 = (0.4e1 / 0.3e1)*_t156;
  const double _t1111 = _t586*_t8;
  const double _t1114 = (0.8e1 / 0.3e1)*_t26*_t61;
  const double _t1161 = _t123*_t216;
  const double _t1166 = _t48*_t622;
  const double _t1172 = (0.1e1 / 0.16e2)*_t715;
  const double _t1173 = _t283*_t527;
  const double _t1175 = _t221*_t715;
  const double _t1178 = _t112*_t216;
  const double _t1181 = (0.3e1 / 0.8e1)*_t173;
  const double _t1212 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1222 = 0.3e1*_t616;
  const double _t1230 = (0.3e1 / 0.4e1)*_t173;
  const double _t1243 = _t48*_t651;
  const double _t1257 = _t1175*_t283;
  const double _t1259 = (0.3e1 / 0.2e1)*_t173;
  const double _t1272 = 0.3e1*_t173;
  const double _t1307 = pow(_t3, -0.7e1 / 0.2e1);
  const double _t1309 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t1310 = (0.15e2 / 0.8e1)*_t1309;
  const double _t1312 = (0.9e1 / 0.8e1)*_t616;
  const double _t1316 = (0.9e1 / 0.16e2)*_t616;
  const double _t1319 = _t48*_t616;
  const double _t1320 = (0.1e1 / 0.16e2)*_t621;
  const double _t1335 = (0.15e2 / 0.16e2)*_t1309;
  const double _t1345 = _t123*_t715;
  const double _t675 = _t127*_t32;
  const double _t676 = _t52*_t89;
  const double _t677 = _t1*_t89;
  const double _t678 = _t123*_t35;
  const double _t679 = 0.1920e4*_t678;
  const double _t681 = 0.192e3*_t14;
  const double _t693 = _t3*_t517;
  const double _t694 = _t692*_t693;
  const double _t695 = _t112*_t269;
  const double _t696 = 0.1440e4*_t695;
  const double _t697 = _t118*_t272;
  const double _t698 = _t692*_t697;
  const double _t699 = _t40*_t50;
  const double _t700 = 0.48e2*_hc0[0];
  const double _t701 = _t34*_t419;
  const double _t702 = _t293*_t701;
  const double _t703 = 0.12e2*_t702;
  const double _t704 = _t104*_t295;
  const double _t705 = _t293*_t704;
  const double _t706 = 0.4e1*_t705;
  const double _t707 = _t14*_t276;
  const double _t708 = _t117*_t18;
  const double _t709 = _t121*_t18;
  const double _t710 = _t122*_t161*_t18;
  const double _t711 = _t110*_t14;
  const double _t716 = ((_hc0[2]) * (_hc0[2]));
  const double _t717 = _t715*_t716;
  const double _t718 = _t418*_t717;
  const double _t720 = _hc0[1]*_hc0[3];
  const double _t721 = _t65*_t720;
  const double _t724 = _t295*_t47;
  const double _t725 = _hc0[4]*_t47;
  const double _t726 = (0.1e1 / 0.8e1)*_t725;
  const double _t727 = 0.840e3*_t112*_t16 + 0.840e3*_t122*_t287 + 0.480e3*_t19*_t48*_t689 + _t227*_t712 + _t229*_t712 + 0.21e2*_t300*_t723 + _t714*_t718 + _t719*_t721 + _t719*_t726 + 0.7e1*_t723*_t724;
  const double _t728 = _t711 + _t727;
  const double _t729 = 0.1440e4*_t707 + 0.36e2*_t708 + 0.36e2*_t709 + 0.720e3*_t710 + _t728;
  const double _t731 = _hc1[13]*_t76 + _hc1[24]*_t77;
  const double _t732 = _hc1[11]*_t76 + _hc1[23]*_t77;
  const double _t733 = _hc1[13]*_t25 - _t732;
  const double _t734 = _hc1[23]*_t76 + _hc1[30]*_t77;
  const double _t735 = _hc1[24]*_t25 - _t734;
  const double _t736 = _hc1[10]*_t316 + _hc1[22]*_t317;
  const double _t737 = _hc1[10]*_t75;
  const double _t738 = _hc1[21]*_t77 + _hc1[8]*_t76;
  const double _t739 = _hc1[11]*_t25 - _t738;
  const double _t740 = _hc1[21]*_t76 + _hc1[29]*_t77;
  const double _t741 = _hc1[23]*_t25 - _t740;
  const double _t742 = _hc1[20]*_t317 + _hc1[7]*_t316;
  const double _t743 = _t25*_t733 + _t737 - _t739*_t76 - _t741*_t77 + _t742;
  const double _t744 = _hc1[29]*_t76 + _hc1[33]*_t77;
  const double _t745 = _hc1[30]*_t25 - _t744;
  const double _t746 = _hc1[20]*_t316 + _hc1[28]*_t317;
  const double _t747 = _hc1[22]*_t75 + _t25*_t735 - _t741*_t76 - _t745*_t77 + _t746;
  const double _t749 = _hc1[6]*_t748;
  const double _t751 = _hc1[19]*_t750;
  const double _t752 = -_t749 - _t751;
  const double _t753 = _t328*_t336;
  const double _t754 = _hc1[7]*_t75;
  const double _t755 = _hc1[18]*_t77 + _hc1[4]*_t76;
  const double _t756 = _hc1[18]*_t76 + _hc1[27]*_t77;
  const double _t757 = _hc1[21]*_t25 - _t756;
  const double _t758 = _hc1[17]*_t317 + _hc1[3]*_t316;
  const double _t759 = _hc1[20]*_t75;
  const double _t760 = _hc1[27]*_t76 + _hc1[32]*_t77;
  const double _t761 = _hc1[29]*_t25 - _t760;
  const double _t762 = _hc1[17]*_t316 + _hc1[26]*_t317;
  const double _t763 = _t25*_t741 - _t757*_t76 + _t759 - _t761*_t77 + _t762;
  const double _t764 = _hc1[2]*_t748;
  const double _t765 = _hc1[16]*_t750;
  const double _t766 = -_t764 - _t765;
  const double _t768 = _hc1[32]*_t76 + _hc1[34]*_t77;
  const double _t769 = _hc1[26]*_t316 + _hc1[31]*_t317;
  const double _t770 = _hc1[16]*_t748;
  const double _t771 = _hc1[25]*_t750;
  const double _t772 = -_t770 - _t771;
  const double _t774 = (0.3640e4 / 0.81e2)*_t220*_t84 + (0.140e3 / 0.81e2)*_t29*_t336;
  const double _t775 = _t127*_t55;
  const double _t776 = _t135*_t52;
  const double _t777 = _t59*_t89;
  const double _t778 = _t143*_t32;
  const double _t779 = _t1*_t127;
  const double _t780 = 0.3e1*_t135;
  const double _t781 = 0.3e1*_t143;
  const double _t782 = _hc1[0]*_t360;
  const double _t783 = _t22*_t375;
  const double _t793 = _t50*_t57;
  const double _t795 = 0.960e3*_t678 + _t693*_t794 + 0.720e3*_t695 + _t697*_t794 + 0.6e1*_t702 + 0.2e1*_t705;
  const double _t796 = _hc1[14]*_t54 - _t731;
  const double _t797 = _hc1[13]*_t54 - _t732;
  const double _t798 = _hc1[24]*_t54 - _t734;
  const double _t799 = _t736 - _t76*_t797 - _t77*_t798;
  const double _t800 = _hc1[11]*_t54 - _t738;
  const double _t801 = _hc1[23]*_t54 - _t740;
  const double _t802 = _t742 - _t76*_t800 - _t77*_t801;
  const double _t803 = _hc1[10]*_t74 + _t25*_t797 + _t802;
  const double _t804 = _hc1[30]*_t54 - _t744;
  const double _t805 = _t746 - _t76*_t801 - _t77*_t804;
  const double _t806 = _hc1[22]*_t74 + _t25*_t798 + _t805;
  const double _t807 = _hc1[6]*_t362;
  const double _t808 = _hc1[21]*_t54 - _t756;
  const double _t809 = _t758 - _t76*(_hc1[8]*_t54 - _t755) - _t77*_t808;
  const double _t810 = _hc1[29]*_t54 - _t760;
  const double _t811 = -_t76*_t808 + _t762 - _t77*_t810;
  const double _t812 = _hc1[20]*_t74 + _t25*_t801 + _t811;
  const double _t814 = -_t76*_t810 + _t769 - _t77*(_hc1[33]*_t54 - _t768);
  const double _t815 = _t371*_t401 + _t374*_t402 + _t774;
  const double _t816 = _t153*_t32;
  const double _t817 = _t135*_t59;
  const double _t818 = _t148*_t52;
  const double _t819 = _t143*_t55;
  const double _t820 = _t1*_t143;
  const double _t821 = _hc1[0]*_t384;
  const double _t822 = _t22*_t391;
  const double _t829 = _hc1[5]*_t730;
  const double _t830 = _hc1[22]*_t147 + _t54*_t798 + _t805;
  const double _t831 = _t77*_t830;
  const double _t832 = _hc1[10]*_t147;
  const double _t833 = _t54*_t797 + _t802 + _t832;
  const double _t834 = _t76*_t833;
  const double _t835 = _hc1[12]*_t147 + _t54*_t796 + _t799;
  const double _t836 = _t132*_t336*_t4;
  const double _t837 = _hc1[20]*_t147;
  const double _t838 = _t54*_t801 + _t811 + _t837;
  const double _t839 = _t77*_t838;
  const double _t840 = _hc1[7]*_t147;
  const double _t841 = _t76*(_t54*_t800 + _t809 + _t840);
  const double _t842 = _t133*_t8;
  const double _t843 = _t77*(_hc1[28]*_t147 + _t54*_t804 + _t814);
  const double _t844 = _t76*_t838;
  const double _t845 = _t153*_t55;
  const double _t846 = _t148*_t59;
  const double _t847 = _t1*_t153;
  const double _t848 = _t1*_t148;
  const double _t857 = _hc1[9]*_t399 + _t363*_t856 + _t364*_t401 + _t365*_t402 + _t54*_t835 + _t752 - _t831 - _t834;
  const double _t858 = _t385*_t773 + _t388*_t767 - _t443*_t842 - _t76*(_hc1[6]*_t399 + _t364*_t856 + _t368*_t401 + _t369*_t402 + _t54*_t833 + _t766 - _t839 - _t841) - _t77*(_hc1[19]*_t399 + _t365*_t856 + _t369*_t401 + _t372*_t402 + _t54*_t830 + _t772 - _t843 - _t844) + _t774 - 0.280e3 / 0.9e1*_t836;
  const double _t859 = 0.6e1*_t32;
  const double _t860 = 0.6e1*_t52;
  const double _t861 = _t452*_t89;
  const double _t862 = _t127*_t450;
  const double _t863 = 0.3e1*_t677;
  const double _t864 = 0.3e1*_t779;
  const double _t865 = 0.36e2*_t357;
  const double _t866 = _t104*_t119;
  const double _t867 = 0.36e2*_t866;
  const double _t868 = _t61*_t62;
  const double _t869 = _t358*_t868;
  const double _t870 = 0.180e3*_t869;
  const double _t871 = _t417*_t701;
  const double _t872 = (0.9e1 / 0.2e1)*_t871;
  const double _t873 = _t417*_t704;
  const double _t874 = (0.3e1 / 0.2e1)*_t873;
  const double _t875 = _t160*_t18;
  const double _t876 = _t18*_t190;
  const double _t877 = _t182*_t276;
  const double _t878 = (0.63e2 / 0.2e1)*_t284;
  const double _t880 = (0.3e1 / 0.16e2)*_t717;
  const double _t881 = _t15*_t880;
  const double _t882 = _t879*_t881;
  const double _t883 = (0.63e2 / 0.2e1)*_t288;
  const double _t884 = _t239*_t529;
  const double _t885 = 0.105e3*_t884;
  const double _t887 = _t159*_t720;
  const double _t888 = _t886*_t887;
  const double _t889 = (0.1e1 / 0.16e2)*_t725*_t886;
  const double _t891 = _t724*_t890;
  const double _t892 = (0.21e2 / 0.8e1)*_t891;
  const double _t893 = _t300*_t890;
  const double _t894 = (0.63e2 / 0.8e1)*_t893;
  const double _t895 = _t878 + _t882 + _t883 + _t885 + _t888 + _t889 + _t892 + _t894;
  const double _t896 = 0.9e1*_t875 + 0.9e1*_t876 + 0.90e2*_t877 + _t895;
  const double _t897 = _hc1[10]*_t433 + _hc1[11]*_t425 + _hc1[23]*_t429;
  const double _t898 = _hc1[21]*_t429 + _hc1[7]*_t433 + _hc1[8]*_t425;
  const double _t899 = (0.1e1 / 0.2e1)*_hc1[11]*_t12*_t25*_t61 - _t898;
  const double _t900 = _t436*_t737;
  const double _t901 = _hc1[20]*_t433 + _hc1[21]*_t425 + _hc1[29]*_t429;
  const double _t902 = (0.1e1 / 0.2e1)*_hc1[23]*_t12*_t25*_t61 - _t901;
  const double _t907 = _hc1[20]*_t906 + _hc1[7]*_t903 + _t427*_t443;
  const double _t908 = _hc1[18]*_t429 + _hc1[3]*_t433 + _hc1[4]*_t425;
  const double _t909 = _t436*_t754;
  const double _t910 = _hc1[17]*_t433 + _hc1[18]*_t425 + _hc1[27]*_t429;
  const double _t911 = (0.1e1 / 0.2e1)*_hc1[21]*_t12*_t25*_t61 - _t910;
  const double _t913 = _hc1[2]*_t912 + _hc1[3]*_t903 + _t584*_t905;
  const double _t914 = _t436*_t759;
  const double _t915 = _hc1[26]*_t433 + _hc1[27]*_t425 + _hc1[32]*_t429;
  const double _t916 = _hc1[16]*_t912 + _hc1[17]*_t903 + _hc1[26]*_t906;
  const double _t918 = _hc1[2]*_t917;
  const double _t919 = (0.140e3 / 0.27e2)*_t918;
  const double _t920 = (0.140e3 / 0.27e2)*_t336*_t67;
  const double _t921 = _t195*_t441;
  const double _t922 = (0.7e1 / 0.27e2)*_t921;
  const double _t923 = _t919 + _t920 + _t922;
  const double _t924 = _t166*_t859 + _t166*_t863 + _t177*_t860 + _t177*_t864 + _t179*_t305 + _t209*_t342 + _t252*_t423 + _t254*_t446 + _t361*(0.6e1*M_PI*_hc0[0]*_hc0[1]*_t40*_t42*_t61 + _t865 + _t867 + _t870 + _t872 + _t874 - _t896) + _t376*((0.1e1 / 0.2e1)*_hc1[6]*_t12*_t309*_t61 + _t25*(_t25*((0.1e1 / 0.2e1)*_hc1[13]*_t12*_t25*_t61 - _t897) - _t313*_t433 - _t76*_t899 - _t77*_t902 + (0.1e1 / 0.2e1)*_t900 + _t907) + (0.4e1 / 0.9e1)*_t26*_t440*_t6*_t7 - _t327*_t433 + (0.56e2 / 0.9e1)*_t4*_t435*_t85 + 0.2e1*_t431*_t75 + (0.28e2 / 0.9e1)*_t61*_t81*_t85 - _t76*(_t25*_t899 - _t323*_t433 - _t76*((0.1e1 / 0.2e1)*_hc1[8]*_t12*_t25*_t61 - _t908) - _t77*_t911 + (0.1e1 / 0.2e1)*_t909 + _t913) - _t77*(_t25*_t902 - _t325*_t433 - _t76*_t911 - _t77*((0.1e1 / 0.2e1)*_hc1[29]*_t12*_t25*_t61 - _t915) + (0.1e1 / 0.2e1)*_t914 + _t916) - _t923) + 0.3e1*_t424 + 0.3e1*_t447 + (0.3e1 / 0.2e1)*_t861 + (0.3e1 / 0.2e1)*_t862;
  const double _t925 = _t156*_t89;
  const double _t926 = _t414*_t62;
  const double _t927 = 0.72e2*_t357;
  const double _t928 = 0.72e2*_t866;
  const double _t929 = 0.360e3*_t869;
  const double _t930 = 0.9e1*_t871;
  const double _t931 = 0.3e1*_t873;
  const double _t932 = 0.63e2*_t284;
  const double _t933 = 0.63e2*_t288;
  const double _t934 = _t718*_t879;
  const double _t935 = _t721*_t886;
  const double _t936 = 0.210e3*_t884;
  const double _t937 = _t726*_t886;
  const double _t938 = (0.21e2 / 0.4e1)*_t891;
  const double _t939 = (0.63e2 / 0.4e1)*_t893;
  const double _t940 = _t932 + _t933 + _t934 + _t935 + _t936 + _t937 + _t938 + _t939;
  const double _t941 = 0.18e2*_t875 + 0.18e2*_t876 + 0.180e3*_t877 + _t940;
  const double _t942 = _hc1[10]*_t476 + _hc1[11]*_t469 + _hc1[23]*_t472;
  const double _t943 = _hc1[21]*_t472 + _hc1[7]*_t476 + _hc1[8]*_t469;
  const double _t944 = _hc1[11]*_t12*_t25*_t61 - _t943;
  const double _t945 = _hc1[20]*_t476 + _hc1[21]*_t469 + _hc1[29]*_t472;
  const double _t946 = _hc1[23]*_t12*_t25*_t61 - _t945;
  const double _t950 = _hc1[20]*_t949 + _hc1[7]*_t947 + _t427*_t86;
  const double _t951 = _hc1[18]*_t472 + _hc1[3]*_t476 + _hc1[4]*_t469;
  const double _t952 = _hc1[17]*_t476 + _hc1[18]*_t469 + _hc1[27]*_t472;
  const double _t953 = _hc1[21]*_t12*_t25*_t61 - _t952;
  const double _t955 = _hc1[2]*_t954 + _hc1[3]*_t947 + _t584*_t948;
  const double _t956 = _hc1[26]*_t476 + _hc1[27]*_t469 + _hc1[32]*_t472;
  const double _t957 = _hc1[16]*_t954 + _hc1[17]*_t947 + _hc1[26]*_t949;
  const double _t958 = (0.280e3 / 0.27e2)*_t918;
  const double _t959 = _t337*_t67;
  const double _t960 = (0.14e2 / 0.27e2)*_t921;
  const double _t961 = _t958 + _t959 + _t960;
  const double _t963 = _t411*_t962;
  const double _t964 = 0.12e2*_t357 + 0.12e2*_t866 + 0.60e2*_t869 + (0.3e1 / 0.2e1)*_t871 + (0.1e1 / 0.2e1)*_t873 + _t963;
  const double _t965 = _t436*_t807;
  const double _t966 = (0.1e1 / 0.2e1)*_hc1[23]*_t12*_t54*_t61 - _t901;
  const double _t969 = _hc1[20]*_t968;
  const double _t970 = (0.1e1 / 0.2e1)*_hc1[21]*_t12*_t54*_t61 - _t910;
  const double _t971 = -_t369*_t433 - _t76*_t970 - _t77*((0.1e1 / 0.2e1)*_hc1[29]*_t12*_t54*_t61 - _t915) + _t916;
  const double _t972 = (0.1e1 / 0.2e1)*_hc1[11]*_t12*_t54*_t61 - _t898;
  const double _t973 = _hc1[7]*_t968;
  const double _t974 = -_t368*_t433 - _t76*((0.1e1 / 0.2e1)*_hc1[8]*_t12*_t54*_t61 - _t908) - _t77*_t970 + _t913;
  const double _t975 = (0.1e1 / 0.2e1)*_hc1[13]*_t12*_t54*_t61 - _t897;
  const double _t976 = _hc1[10]*_t968;
  const double _t977 = -_t364*_t433 - _t76*_t972 - _t77*_t966 + _t907;
  const double _t978 = _t1*_t166;
  const double _t979 = 0.2e1*_hc1[0];
  const double _t980 = 0.2e1*_t22;
  const double _t981 = _t135*_t452 + _t143*_t450 + _t166*_t512 + _t205*_t455 + _t207*_t456 + _t449*_t59 + _t487*_t979 + _t495*_t980;
  const double _t982 = _t145*_t423 + _t166*_t455 + _t179*_t360 + _t205*_t677 + _t207*_t779 + _t209*_t375 + _t223*_t925 + _t361*(0.3e1*_t875 + 0.3e1*_t876 + 0.30e2*_t877 - _t878 - _t882 - _t883 - _t885 - _t888 - _t889 - _t892 - _t894 + _t964) + _t376*(_t132*_t912 + _t25*(_t25*_t975 + _t976 + _t977) + _t316*_t435 + _t316*_t492 + _t317*_t440 + _t317*_t493 - _t371*_t433 + _t431*_t74 + _t489*_t75 - _t76*(_t25*_t972 + _t973 + _t974) - _t77*(_t25*_t966 + _t969 + _t971) + _t81*_t912 - _t919 - _t920 - _t922 + (0.1e1 / 0.2e1)*_t965) + _t377*_t446 + _t379*_t978 + _t424 + _t447 + _t448*_t487 + _t449*_t52 + _t449*_t820 + _t468*_t495 + (0.1e1 / 0.2e1)*_t862 + _t981;
  const double _t983 = _t462*_t962;
  const double _t984 = _t188*_t268 + 0.24e2*_t357 + 0.24e2*_t866 + 0.3e1*_t871 + _t873 + _t983;
  const double _t985 = _hc1[23]*_t12*_t54*_t61 - _t945;
  const double _t986 = _hc1[21]*_t12*_t54*_t61 - _t952;
  const double _t987 = -_t369*_t476 - _t76*_t986 - _t77*(_hc1[29]*_t12*_t54*_t61 - _t956) + _t957;
  const double _t988 = _hc1[11]*_t12*_t54*_t61 - _t943;
  const double _t989 = -_t368*_t476 - _t76*(_hc1[8]*_t12*_t54*_t61 - _t951) - _t77*_t986 + _t955;
  const double _t990 = _hc1[13]*_t12*_t54*_t61 - _t942;
  const double _t991 = -_t364*_t476 - _t76*_t988 - _t77*_t985 + _t950;
  const double _t992 = _t1*_t198;
  const double _t993 = _t1*_t192;
  const double _t994 = _t146*_t198 + _t192*_t512 + _t211*_t455 + _t213*_t456 + _t378*_t450 + _t379*_t452 + _t497*_t979 + _t502*_t980;
  const double _t995 = _t436*_t832;
  const double _t996 = _t54*_t975 + _t977 + (0.1e1 / 0.2e1)*_t995;
  const double _t997 = _t11*_t220*_t427;
  const double _t998 = _t436*_t840;
  const double _t999 = _t436*_t837;
  const double _t1000 = -0.28e2 / 0.9e1*_t132*_t61*_t85 - 0.4e1 / 0.9e1*_t26*_t493*_t6*_t7 + _t388*_t433 - 0.56e2 / 0.9e1*_t4*_t492*_t85 + _t76*(_t54*_t972 + _t974 + (0.1e1 / 0.2e1)*_t998) + _t77*(_t54*_t966 + _t971 + (0.1e1 / 0.2e1)*_t999) + _t923;
  const double _t1001 = _t1*_t378;
  const double _t1002 = _t1*_t205;
  const double _t1003 = _t153*_t450;
  const double _t1004 = _t148*_t156;
  const double _t1005 = _t1001*_t207 + _t1002*_t379 + (0.1e1 / 0.2e1)*_t1003 + _t1004*_t223 + _t146*_t207 + _t166*_t848 + _t177*_t847 + _t179*_t384 + _t205*_t512 + _t209*_t391 + _t251*_t504 + _t253*_t507 + _t361*(0.30e2*M_PI*_hc0[0]*_hc0[1]*_t18*_t48*_t61 + 0.3e1*_hc0[0]*_hc0[2]*_t113*_t123*_t18 + 0.3e1*_t113*_t114*_t123*_t18 - _t895 - _t964) + _t376*(-_t1000 + 0.4e1*_t11*_t37*_t489 + _t25*_t996 - _t490 - 0.3e1*_t997) + _t487*_t509 + _t495*_t510 + _t505 + _t508 + _t981;
  const double _t1006 = _t54*_t990 + _t991 + _t995;
  const double _t1007 = -0.56e2 / 0.9e1*_t132*_t61*_t85 - 0.4e1 / 0.9e1*_t26*_t500*_t6*_t7 + _t388*_t476 - 0.56e2 / 0.9e1*_t4*_t499*_t85 + _t76*(_t54*_t988 + _t989 + _t998) + _t77*(_t54*_t985 + _t987 + _t999) + _t961;
  const double _t1008 = _t1*_t211;
  const double _t1009 = _t148*_t452;
  const double _t1010 = 0.6e1*_t55;
  const double _t1011 = 0.6e1*_t59;
  const double _t1012 = 0.3e1*_t848;
  const double _t1013 = 0.3e1*_t847;
  const double _t1014 = (0.3e1 / 0.2e1)*_t1003 + (0.3e1 / 0.2e1)*_t1009 + _t1010*_t205 + _t1011*_t207 + _t1012*_t205 + _t1013*_t207 + _t179*_t397 + _t209*_t403 + _t361*(-_t865 - _t867 - _t870 - _t872 - _t874 - _t896 + _t963) + _t376*((0.1e1 / 0.2e1)*_hc1[6]*_t12*_t399*_t61 - _t1000 + 0.2e1*_t147*_t489 + _t54*_t996) + _t392*_t504 + _t393*_t507 + 0.3e1*_t505 + 0.3e1*_t508;
  const double _t1015 = _t221*_t405;
  const double _t1016 = 0.5e1*_t1015;
  const double _t1017 = _t221*_t407;
  const double _t1018 = 0.5e1*_t1017;
  const double _t1019 = 0.10e2*_t216*_t459;
  const double _t1020 = _t529*_t701;
  const double _t1021 = (0.3e1 / 0.2e1)*_t1020;
  const double _t1022 = _t529*_t704;
  const double _t1023 = (0.1e1 / 0.2e1)*_t1022;
  const double _t1024 = _t245*_t276;
  const double _t1025 = (0.3e1 / 0.2e1)*_t1024;
  const double _t1026 = 0.3e1*_hc0[0];
  const double _t1027 = _t18*_t522;
  const double _t1028 = _t1026*_t1027;
  const double _t1029 = _t276*_t532;
  const double _t1030 = _hc0[0]*_t1029;
  const double _t1031 = (0.3e1 / 0.2e1)*_t1030;
  const double _t1033 = _t1032*_t716;
  const double _t1035 = _hc0[3]*_t298;
  const double _t1036 = _t1032*_t725;
  const double _t1037 = _t116*_t527;
  const double _t1038 = _t124*_t521;
  const double _t1039 = _t287*_t295*_t61;
  const double _t1040 = (0.15e2 / 0.4e1)*_t47;
  const double _t1041 = _t119*_t221;
  const double _t1042 = _t283*_t300*_t61;
  const double _t1043 = _t1033*_t635 + _t1034*_t1035 + (0.1e1 / 0.32e2)*_t1036 + (0.15e2 / 0.4e1)*_t1037 - 0.15e2 / 0.2e1*_t1038 + (0.13e2 / 0.16e2)*_t1039 + _t1040*_t1041 + (0.39e2 / 0.16e2)*_t1042;
  const double _t1044 = _t1025 - _t1028 + _t1031 + _t1043;
  const double _t1045 = _hc1[10]*_t25*_t537;
  const double _t1049 = -0.1e1 / 0.24e2*_hc1[20]*_t173*_t216*_t6*_t7 + _hc1[21]*_t1048 - 0.1e1 / 0.3e1*_hc1[6]*_t216*_t26 + _hc1[7]*_t1046 + _hc1[8]*_t1047;
  const double _t1050 = _hc1[7]*_t25;
  const double _t1051 = _t1050*_t537;
  const double _t1052 = -0.1e1 / 0.24e2*_hc1[17]*_t173*_t216*_t6*_t7 + _hc1[18]*_t1048 - 0.1e1 / 0.3e1*_hc1[2]*_t216*_t26 + _hc1[3]*_t1046 + _hc1[4]*_t1047;
  const double _t1053 = _t435*_t476;
  const double _t1054 = _t321*_t537;
  const double _t1055 = _hc1[20]*_t25*_t537;
  const double _t1056 = -0.1e1 / 0.3e1*_hc1[16]*_t216*_t26 + _hc1[17]*_t1046 + _hc1[18]*_t1047 - 0.1e1 / 0.24e2*_hc1[26]*_t173*_t216*_t6*_t7 + _hc1[27]*_t1048;
  const double _t1057 = _hc1[16]*_t168*_t216*_t8;
  const double _t1058 = -0.1e1 / 0.18e2*_hc1[17]*_t221*_t42*_t6*_t7 - 0.7e1 / 0.9e1*_hc1[2]*_t221*_t441 - 0.7e1 / 0.9e1*_hc1[3]*_t48*_t61 + (0.1e1 / 0.18e2)*_t1057 + (0.7e1 / 0.9e1)*_t569*_t85;
  const double _t1059 = _t127*_t547;
  const double _t1060 = _t127*_t549;
  const double _t1061 = _t166*_t450;
  const double _t1062 = 0.2e1*_t1061 + _t200*_t423 + _t202*_t446 + _t449*_t452;
  const double _t1063 = _t173*_t235;
  const double _t1064 = _t1063*_t52;
  const double _t1065 = _hc1[1]*_t537;
  const double _t1066 = _t1065*_t52;
  const double _t1067 = _t32*_t573;
  const double _t1068 = _t32*_t66;
  const double _t1069 = _t218*_t32;
  const double _t1070 = (0.1e1 / 0.2e1)*_t1064 - 0.1e1 / 0.2e1*_t1066 + _t1067*_t159 - _t1068*_t522 + _t1069*_t524;
  const double _t1071 = -0.1e1 / 0.4e1*_t1059 + (0.1e1 / 0.4e1)*_t1060 + _t1062 + _t1070 + 0.4e1*_t177*_t978 + _t361*(-_t1016 - _t1018 + _t1019 - _t1021 - _t1023 + _t1044) + _t376*((0.1e1 / 0.4e1)*_hc1[7]*_t173*_t221*_t75 - _t1053 - 0.1e1 / 0.4e1*_t1054 - _t1058 + (0.1e1 / 0.3e1)*_t216*_t26*_t81 + _t25*((0.1e1 / 0.4e1)*_hc1[11]*_t173*_t221*_t25 - 0.1e1 / 0.4e1*_t1045 - _t1049) - _t76*((0.1e1 / 0.4e1)*_hc1[8]*_t173*_t221*_t25 - 0.1e1 / 0.4e1*_t1051 - _t1052) - _t77*((0.1e1 / 0.4e1)*_hc1[21]*_t173*_t221*_t25 - 0.1e1 / 0.4e1*_t1055 - _t1056)) + _t448*_t535 + _t468*_t545 + 0.2e1*_t536 + 0.2e1*_t546 + _t551*_t89 - _t552*_t89 + _t553*_t89;
  const double _t1072 = 0.10e2*_t1015;
  const double _t1073 = 0.10e2*_t1017;
  const double _t1074 = 0.3e1*_t1020;
  const double _t1075 = _t109*_t579;
  const double _t1076 = 0.3e1*_t1024;
  const double _t1077 = 0.6e1*_hc0[0]*_t1027;
  const double _t1078 = _t1026*_t1029;
  const double _t1079 = _t1033*_t15;
  const double _t1080 = _t1032*_t720;
  const double _t1081 = _t1041*_t47;
  const double _t1082 = (0.1e1 / 0.16e2)*_t1036 + (0.15e2 / 0.2e1)*_t1037 - 0.15e2*_t1038 + (0.13e2 / 0.8e1)*_t1039 + (0.39e2 / 0.8e1)*_t1042 + (0.3e1 / 0.16e2)*_t1079 + _t1080*_t159 + (0.15e2 / 0.2e1)*_t1081;
  const double _t1083 = _t1076 - _t1077 + _t1078 + _t1082;
  const double _t1086 = -0.1e1 / 0.12e2*_hc1[20]*_t173*_t216*_t6*_t7 + _hc1[21]*_t1085 - 0.2e1 / 0.3e1*_hc1[6]*_t216*_t26 + _hc1[8]*_t1084 + _t221*_t426;
  const double _t1087 = -0.1e1 / 0.12e2*_hc1[17]*_t173*_t216*_t6*_t7 + _hc1[18]*_t1085 - 0.2e1 / 0.3e1*_hc1[2]*_t216*_t26 + _hc1[4]*_t1084 + _t221*_t432;
  const double _t1088 = -0.2e1 / 0.3e1*_hc1[16]*_t216*_t26 + _hc1[18]*_t1084 - 0.1e1 / 0.12e2*_hc1[26]*_t173*_t216*_t6*_t7 + _hc1[27]*_t1085 + _t221*_t438;
  const double _t1089 = -0.1e1 / 0.9e1*_hc1[17]*_t221*_t42*_t6*_t7 - 0.14e2 / 0.9e1*_hc1[2]*_t221*_t441 - 0.14e2 / 0.9e1*_hc1[3]*_t48*_t61 + (0.1e1 / 0.9e1)*_t1057 + _t443*_t569;
  const double _t1090 = 0.2e1*_t992;
  const double _t1091 = _t192*_t450;
  const double _t1092 = _t246*_t89;
  const double _t1093 = _t217*_t223;
  const double _t1094 = _t244*_t89;
  const double _t1095 = _t1064 - _t1066 + _t1067*_t65 + _t1068*_t524 - _t32*_t593;
  const double _t1096 = (0.1e1 / 0.2e1)*_t1060 + _t1062 + _t1090*_t166 + _t1091 + _t1092*_t159 - _t1093*_t89 + _t1094*_t218 + _t1095 - _t127*_t570 + _t179*_t466 + _t198*_t452 + _t209*_t483 + _t361*(-_t1022 - _t1072 - _t1073 - _t1074 + _t1075 + _t1083) + _t376*((0.1e1 / 0.2e1)*_hc1[7]*_t173*_t221*_t75 - _t1053 - 0.1e1 / 0.2e1*_t1054 - _t1089 + (0.2e1 / 0.3e1)*_t216*_t26*_t81 + _t25*((0.1e1 / 0.2e1)*_hc1[11]*_t173*_t221*_t25 - 0.1e1 / 0.2e1*_t1045 - _t1086) - _t433*_t478 - _t76*((0.1e1 / 0.2e1)*_hc1[8]*_t173*_t221*_t25 - 0.1e1 / 0.2e1*_t1051 - _t1087) - _t77*((0.1e1 / 0.2e1)*_hc1[21]*_t173*_t221*_t25 - 0.1e1 / 0.2e1*_t1055 - _t1088)) + _t448*_t564 + _t449*_t993 + _t468*_t567 + 0.2e1*_t565 + 0.2e1*_t568;
  const double _t1097 = _t32*_t559;
  const double _t1098 = _t32*_t557;
  const double _t1099 = _t201*_t43;
  const double _t1100 = 0.20e2*_t1015;
  const double _t1101 = 0.20e2*_t1017;
  const double _t1102 = 0.6e1*_t1020;
  const double _t1103 = 0.2e1*_t1022;
  const double _t1104 = _t216*_t460;
  const double _t1105 = 0.6e1*_t1024;
  const double _t1106 = _t1027*_t354;
  const double _t1107 = 0.6e1*_t1030;
  const double _t1108 = _t1034*_t725 + 0.15e2*_t1037 - 0.30e2*_t1038 + (0.13e2 / 0.4e1)*_t1039 + (0.39e2 / 0.4e1)*_t1042 + (0.3e1 / 0.8e1)*_t1079 + _t1080*_t65 + 0.15e2*_t1081;
  const double _t1109 = _t1105 - _t1106 + _t1107 + _t1108;
  const double _t1112 = -0.1e1 / 0.6e1*_hc1[20]*_t173*_t216*_t6*_t7 + _hc1[21]*_t1111 - 0.4e1 / 0.3e1*_hc1[6]*_t216*_t26 + _hc1[8]*_t1110 + _t221*_t470;
  const double _t1113 = -0.1e1 / 0.6e1*_hc1[17]*_t173*_t216*_t6*_t7 + _hc1[18]*_t1111 - 0.4e1 / 0.3e1*_hc1[2]*_t216*_t26 + _hc1[4]*_t1110 + _t221*_t475;
  const double _t1115 = -0.4e1 / 0.3e1*_hc1[16]*_t216*_t26 + _hc1[18]*_t1110 - 0.1e1 / 0.6e1*_hc1[26]*_t173*_t216*_t6*_t7 + _hc1[27]*_t1111 + _t221*_t479;
  const double _t1116 = -0.2e1 / 0.9e1*_hc1[17]*_t221*_t42*_t6*_t7 - 0.28e2 / 0.9e1*_hc1[2]*_t221*_t441 - 0.28e2 / 0.9e1*_hc1[3]*_t48*_t61 + (0.2e1 / 0.9e1)*_t1057 + _t569*_t86;
  const double _t1117 = _hc1[10]*_t537*_t54;
  const double _t1118 = (0.1e1 / 0.4e1)*_hc1[11]*_t173*_t221*_t54 - _t1049 - 0.1e1 / 0.4e1*_t1117;
  const double _t1119 = _hc1[6]*_t216*_t967;
  const double _t1120 = _hc1[7]*_t54;
  const double _t1121 = _t1120*_t537;
  const double _t1122 = _t476*_t492;
  const double _t1123 = _hc1[20]*_t537*_t54;
  const double _t1124 = _t1058 + _t1122 - 0.1e1 / 0.3e1*_t132*_t216*_t26 + _t76*((0.1e1 / 0.4e1)*_hc1[8]*_t173*_t221*_t54 - _t1052 - 0.1e1 / 0.4e1*_t1121) + _t77*((0.1e1 / 0.4e1)*_hc1[21]*_t173*_t221*_t54 - _t1056 - 0.1e1 / 0.4e1*_t1123);
  const double _t1125 = 0.2e1*_t207;
  const double _t1126 = _t1065*_t59;
  const double _t1127 = _t143*_t547;
  const double _t1128 = _t1063*_t59;
  const double _t1129 = _t143*_t549;
  const double _t1130 = _t55*_t557;
  const double _t1131 = _t522*_t55;
  const double _t1132 = _t55*_t559;
  const double _t1133 = _t205*_t450;
  const double _t1134 = _t1061 + _t1133 + _t177*_t452 + _t200*_t487 + _t202*_t495 + _t207*_t452;
  const double _t1135 = _t1002*_t449 + (0.1e1 / 0.4e1)*_t1064 - 0.1e1 / 0.4e1*_t1066 - _t1069*_t522 + (0.1e1 / 0.8e1)*_t1097 + (0.1e1 / 0.8e1)*_t1098 + _t1125*_t978 - 0.1e1 / 0.4e1*_t1126 - 0.1e1 / 0.4e1*_t1127 + (0.1e1 / 0.4e1)*_t1128 + (0.1e1 / 0.4e1)*_t1129 + (0.1e1 / 0.8e1)*_t1130 - _t1131*_t218 + (0.1e1 / 0.8e1)*_t1132 + _t1134 + _t135*_t551 - _t135*_t552 + _t135*_t553 + _t145*_t535 + _t251*_t595 + _t253*_t598 + _t361*(-_t1025 + _t1028 - _t1031 + _t1043) + _t376*((0.1e1 / 0.2e1)*_hc1[7]*_t11*_t221*_t917 + _t1118*_t25 - 0.1e1 / 0.2e1*_t1119 - _t1124) + _t377*_t545 + _t536 + _t546 + _t596 + _t599;
  const double _t1136 = (0.1e1 / 0.2e1)*_hc1[11]*_t173*_t221*_t54 - _t1086 - 0.1e1 / 0.2e1*_t1117;
  const double _t1137 = _t1089 + _t1122 - 0.2e1 / 0.3e1*_t132*_t216*_t26 + _t433*_t499 + _t76*((0.1e1 / 0.2e1)*_hc1[8]*_t173*_t221*_t54 - _t1087 - 0.1e1 / 0.2e1*_t1121) + _t77*((0.1e1 / 0.2e1)*_hc1[21]*_t173*_t221*_t54 - _t1088 - 0.1e1 / 0.2e1*_t1123);
  const double _t1138 = _t211*_t450;
  const double _t1139 = _t135*_t246;
  const double _t1140 = _t156*_t223;
  const double _t1141 = _t135*_t244;
  const double _t1142 = _t55*_t573;
  const double _t1143 = _t524*_t55;
  const double _t1144 = -0.1e1 / 0.2e1*_t1126 + (0.1e1 / 0.2e1)*_t1128 - _t1131*_t66 + _t1142*_t159 + _t1143*_t218;
  const double _t1145 = _t1008*_t177 + _t1070 + (0.1e1 / 0.2e1)*_t1091 - _t1093*_t135 + (0.1e1 / 0.2e1)*_t1129 + _t1134 + (0.1e1 / 0.2e1)*_t1138 + _t1139*_t159 + _t1140*_t198 + _t1140*_t213 + _t1141*_t218 + _t1144 - _t143*_t570 + _t145*_t564 + _t179*_t497 + _t205*_t992 + _t207*_t993 + _t209*_t502 + _t213*_t978 + _t251*_t604 + _t253*_t606 + _t361*(-_t1076 + _t1077 - _t1078 + _t1082) + _t376*(_hc1[7]*_t11*_t221*_t917 - _t1119 + _t1136*_t25 - _t1137) + _t377*_t567 + _t565 + _t568 + _t605 + _t607;
  const double _t1146 = _hc1[11]*_t173*_t221*_t54 - _t1112 - _t1117;
  const double _t1147 = _t1114*_t499 + _t1116 - 0.4e1 / 0.3e1*_t132*_t216*_t26 + _t76*(_hc1[8]*_t173*_t221*_t54 - _t1113 - _t1121) + _t77*(_hc1[21]*_t173*_t221*_t54 - _t1115 - _t1123);
  const double _t1148 = -_t1126 + _t1128 + _t1142*_t65 + _t1143*_t66 - _t55*_t593;
  const double _t1149 = _t387*_t537;
  const double _t1150 = _t153*_t547;
  const double _t1151 = _t153*_t549;
  const double _t1152 = _t1125*_t452 + 0.2e1*_t1133 + _t200*_t504 + _t202*_t507;
  const double _t1153 = 0.4e1*_t1002*_t207 + _t1144 - 0.1e1 / 0.4e1*_t1150 + (0.1e1 / 0.4e1)*_t1151 + _t1152 + _t148*_t551 - _t148*_t552 + _t148*_t553 + _t361*(_t1016 + _t1018 - _t1019 + _t1021 + _t1023 + _t1044) + _t376*((0.1e1 / 0.4e1)*_hc1[7]*_t147*_t173*_t221 + _t1118*_t54 - _t1124 - 0.1e1 / 0.4e1*_t1149) + _t509*_t595 + _t510*_t598 + 0.2e1*_t596 + 0.2e1*_t599;
  const double _t1154 = _t148*_t246;
  const double _t1155 = _t148*_t244;
  const double _t1156 = _t1002*_t615 + _t1008*_t1125 - _t1093*_t148 + _t1138 + _t1148 + (0.1e1 / 0.2e1)*_t1151 + _t1152 + _t1154*_t159 + _t1155*_t218 - _t153*_t570 + _t179*_t513 + _t209*_t515 + _t213*_t452 + _t361*(_t1022 + _t1072 + _t1073 + _t1074 - _t1075 + _t1083) + _t376*((0.1e1 / 0.2e1)*_hc1[7]*_t147*_t173*_t221 + _t1136*_t54 - _t1137 - 0.1e1 / 0.2e1*_t1149) + _t509*_t604 + _t510*_t606 + 0.2e1*_t605 + 0.2e1*_t607;
  const double _t1157 = _t48*_t517;
  const double _t1158 = _t1157*_t622;
  const double _t1159 = _t155*_t42;
  const double _t1160 = _t1159*_t662;
  const double _t1162 = _t1161*_t701;
  const double _t1163 = (0.3e1 / 0.8e1)*_t1162;
  const double _t1164 = _t358*_t631;
  const double _t1165 = (0.1e1 / 0.8e1)*_t1164;
  const double _t1167 = _t104*_t118;
  const double _t1168 = _t1166*_t1167;
  const double _t1169 = _t283*_t717;
  const double _t1170 = _t1169*_t527;
  const double _t1171 = _t290*_t631;
  const double _t1174 = _t1173*_t720;
  const double _t1176 = _hc0[4]*_t287;
  const double _t1177 = _t1175*_t1176;
  const double _t1179 = _t163*_t47*_t616;
  const double _t1180 = -0.15e2 / 0.16e2*_hc0[0]*_hc0[2]*_t113*_t123*_t15*_t621 - 0.15e2 / 0.16e2*_t113*_t114*_t123*_t15*_t621 + (0.3e1 / 0.64e2)*_t1170 + (0.1e1 / 0.8e1)*_t1171 + _t1172*_t1174 + (0.1e1 / 0.64e2)*_t1177 + _t1178*_t420 + (0.15e2 / 0.8e1)*_t1179;
  const double _t1182 = _t1050*_t621;
  const double _t1183 = _t27*_t616;
  const double _t1184 = _hc1[4]*_t558;
  const double _t1185 = _hc1[16]*_t173*_t616*_t8;
  const double _t1186 = _hc1[18]*_t216*_t220;
  const double _t1187 = _t1186*_t8;
  const double _t1188 = -0.1e1 / 0.16e2*_hc1[17]*_t13*_t6*_t621*_t7 - 0.1e1 / 0.2e1*_hc1[2]*_t168*_t621 + (0.1e1 / 0.2e1)*_t1183 + _t1184*_t585 + (0.1e1 / 0.16e2)*_t1185 + (0.1e1 / 0.48e2)*_t1187;
  const double _t1189 = _t166*_t547;
  const double _t1190 = _hc1[2]*_t234;
  const double _t1191 = _t1190*_t52;
  const double _t1192 = _hc1[3]*_t37;
  const double _t1193 = _t1192*_t216;
  const double _t1194 = _t1193*_t52;
  const double _t1195 = _t200*_t535;
  const double _t1196 = _t166*_t549;
  const double _t1197 = _t232*_t52;
  const double _t1198 = _t32*_t42;
  const double _t1199 = _t621*_t639;
  const double _t1200 = (0.3e1 / 0.8e1)*_t230;
  const double _t1201 = _t177*_t591;
  const double _t1202 = _t621*_t629;
  const double _t1203 = _t32*_t633;
  const double _t1204 = _t202*_t545;
  const double _t1205 = _t13*_t32;
  const double _t1206 = _t1205*_t239;
  const double _t1207 = (0.3e1 / 0.8e1)*_t228;
  const double _t1208 = _t32*_t638;
  const double _t1209 = _t13*_t644;
  const double _t1210 = _hc1[1]*_t22;
  const double _t1211 = _t48*_t627;
  const double _t1213 = _t1212*_t569;
  const double _t1214 = _hc1[1]*_t558;
  const double _t1215 = _t124*_t631;
  const double _t1216 = _t203*_t42;
  const double _t1217 = _hc1[2]/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t1218 = _t1161*_t419*_t636 - _t1181*_t642 + _t12*_t1210*_t617 + (0.1e1 / 0.8e1)*_t1209 - _t1211*_t629 - _t1211*_t639 + _t1213*_t629 + _t1213*_t639 - _t1214*_t623 + _t1215*_t634 + _t1216*_t617 + _t1217*_t626;
  const double _t1219 = -0.3e1 / 0.4e1*_t1189 - _t1191*_t651 + (0.1e1 / 0.8e1)*_t1194 + (0.3e1 / 0.2e1)*_t1195 + (0.3e1 / 0.4e1)*_t1196 + _t1197*_t617 - _t1198*_t1199 - _t1198*_t1202 + _t1200*_t177 - 0.3e1 / 0.4e1*_t1201 + (0.1e1 / 0.32e2)*_t1203 + (0.3e1 / 0.2e1)*_t1204 + _t1206*_t617 + _t1207*_t177 + _t1208*_t635 + _t1218 + _t361*(-_t1158 + _t1160 + _t1163 + _t1165 - _t1168 - _t1180) + _t376*((0.3e1 / 0.8e1)*_hc1[6]*_t12*_t25*_t616 + (0.1e1 / 0.8e1)*_hc1[8]*_t13*_t216*_t25 - _t1181*_t1182 - _t1188);
  const double _t1220 = _t1157*_t621;
  const double _t1221 = (0.3e1 / 0.2e1)*_t1220;
  const double _t1223 = _t1159*_t1222;
  const double _t1224 = (0.3e1 / 0.4e1)*_t1162;
  const double _t1225 = (0.1e1 / 0.4e1)*_t1164;
  const double _t1226 = _t1167*_t48;
  const double _t1227 = _t1226*_t648;
  const double _t1228 = _t112*_t631;
  const double _t1229 = -0.15e2 / 0.8e1*_hc0[0]*_hc0[2]*_t113*_t123*_t15*_t621 - 0.15e2 / 0.8e1*_t113*_t114*_t123*_t15*_t621 + _t1169*_t221*_t635 + (0.1e1 / 0.8e1)*_t1174*_t715 + (0.1e1 / 0.32e2)*_t1177 + _t1178*_t301 + (0.15e2 / 0.4e1)*_t1179 + _t1228*_t218;
  const double _t1231 = -0.1e1 / 0.8e1*_hc1[17]*_t13*_t6*_t621*_t7 - _hc1[2]*_t168*_t621 + _t1183 + _t1184*_t539 + (0.1e1 / 0.8e1)*_t1185 + _t1186*_t541;
  const double _t1232 = _t200*_t564;
  const double _t1233 = _t1191*_t621;
  const double _t1234 = _t192*_t547;
  const double _t1235 = _t192*_t549;
  const double _t1236 = _t229*_t652;
  const double _t1237 = _t202*_t567;
  const double _t1238 = _t227*_t652;
  const double _t1239 = _t1208*_t15;
  const double _t1240 = _t246*_t65;
  const double _t1241 = _t244*_t66;
  const double _t1242 = -_t1189 + _t1196 - _t1201 + _t1240*_t177 + _t1241*_t177;
  const double _t1244 = _t1213*_t229;
  const double _t1245 = _t1217*_t625;
  const double _t1246 = _t1213*_t227;
  const double _t1247 = _hc1[0]*_t1161;
  const double _t1248 = _t12*_t1210*_t647 + (0.1e1 / 0.4e1)*_t1209 - _t1214*_t649 + _t1215*_t655 + _t1216*_t647 - _t1230*_t642 - _t1243*_t653 - _t1243*_t658 + (0.3e1 / 0.8e1)*_t1244 + (0.3e1 / 0.4e1)*_t1245 + (0.3e1 / 0.8e1)*_t1246 + _t1247*_t531;
  const double _t1249 = (0.1e1 / 0.4e1)*_t1194 + _t1195 + _t1197*_t647 + (0.1e1 / 0.16e2)*_t1203 + _t1204 + _t1206*_t647 + _t1232 - 0.3e1 / 0.4e1*_t1233 - 0.1e1 / 0.4e1*_t1234 + (0.1e1 / 0.4e1)*_t1235 - _t1236*_t32 + _t1237 - _t1238*_t32 + (0.3e1 / 0.16e2)*_t1239 + _t1242 + _t1248 + _t198*_t551 - _t198*_t552 + _t198*_t553 + _t361*(-_t1221 + _t1223 + _t1224 + _t1225 - _t1227 - _t1229) + _t376*((0.3e1 / 0.4e1)*_hc1[6]*_t12*_t25*_t616 + (0.1e1 / 0.4e1)*_hc1[8]*_t13*_t216*_t25 - _t1182*_t1230 - _t1231);
  const double _t1250 = 0.3e1*_t1220;
  const double _t1251 = _t1159*_t616;
  const double _t1252 = 0.6e1*_t1251;
  const double _t1253 = _t1226*_t621;
  const double _t1254 = 0.3e1*_t1253;
  const double _t1255 = (0.3e1 / 0.2e1)*_t1162;
  const double _t1256 = (0.1e1 / 0.2e1)*_t1164;
  const double _t1258 = -0.15e2 / 0.4e1*_hc0[0]*_hc0[2]*_t113*_t123*_t15*_t621 - 0.15e2 / 0.4e1*_t113*_t114*_t123*_t15*_t621 + _t1172*_t1176*_t221 + _t1173*_t880 + (0.3e1 / 0.2e1)*_t1178*_t300 + (0.15e2 / 0.2e1)*_t1179 + _t1228*_t66 + _t1257*_t887;
  const double _t1260 = _t1184*_t221;
  const double _t1261 = -0.1e1 / 0.4e1*_hc1[17]*_t13*_t6*_t621*_t7 - 0.2e1*_hc1[2]*_t168*_t621 + 0.2e1*_t1183 + (0.1e1 / 0.4e1)*_t1185 + _t1186*_t174 + (0.2e1 / 0.3e1)*_t1260;
  const double _t1262 = _t229*_t622;
  const double _t1263 = _t1198*_t227;
  const double _t1264 = -_t1166*_t653 + _t12*_t1210*_t662 + (0.1e1 / 0.2e1)*_t1209 - _t1214*_t664 + _t1215*_t225 + _t1216*_t662 + (0.3e1 / 0.4e1)*_t1244 + (0.3e1 / 0.2e1)*_t1245 + (0.3e1 / 0.4e1)*_t1246 + _t1247*_t420 - _t1259*_t642 - _t48*_t667;
  const double _t1265 = (0.1e1 / 0.2e1)*_t1194 + _t1197*_t662 - _t1198*_t1262 + (0.1e1 / 0.8e1)*_t1203 + _t1206*_t662 + 0.2e1*_t1232 - 0.3e1 / 0.2e1*_t1233 - _t1234 + _t1235 + 0.2e1*_t1237 + _t1240*_t198 + _t1241*_t198 + _t1242 - _t1263*_t622 + _t1264 + _t179*_t582 - _t198*_t591 + _t209*_t588 + _t32*_t666 + _t361*(-_t1250 + _t1252 - _t1254 + _t1255 + _t1256 - _t1258) + _t376*((0.3e1 / 0.2e1)*_hc1[6]*_t12*_t25*_t616 + (0.1e1 / 0.2e1)*_hc1[8]*_t13*_t216*_t25 - _t1182*_t1259 - _t1261);
  const double _t1266 = 0.6e1*_t1220;
  const double _t1267 = 0.12e2*_t1251;
  const double _t1268 = 0.3e1*_t1162;
  const double _t1269 = 0.6e1*_t1253;
  const double _t1270 = _t413*_t419;
  const double _t1271 = -0.15e2 / 0.2e1*_hc0[0]*_hc0[2]*_t113*_t123*_t15*_t621 - 0.15e2 / 0.2e1*_t113*_t114*_t123*_t15*_t621 + (0.3e1 / 0.8e1)*_t1170 + _t1171 + (0.1e1 / 0.8e1)*_t1177 + _t1178*_t1270 + 0.15e2*_t1179 + _t1257*_t721;
  const double _t1273 = -0.1e1 / 0.2e1*_hc1[17]*_t13*_t6*_t621*_t7 - 0.4e1*_hc1[2]*_t168*_t621 + 0.4e1*_t1183 + (0.1e1 / 0.2e1)*_t1185 + (0.1e1 / 0.6e1)*_t1187 + (0.4e1 / 0.3e1)*_t1260;
  const double _t1274 = 0.3e1*_t200;
  const double _t1275 = _t621*_t674;
  const double _t1276 = (0.3e1 / 0.2e1)*_t230;
  const double _t1277 = _t217*_t926;
  const double _t1278 = _t62*_t669;
  const double _t1279 = _t13*_t414*_t868;
  const double _t1280 = (0.3e1 / 0.2e1)*_t228;
  const double _t1281 = _hc1[0]*_t162*_t631 + _t12*_t1210*_t1222 + _t1209 - _t1211*_t673 - _t1211*_t674 + _t1213*_t673 + _t1213*_t674 - _t1214*_t621*_t671 + _t1217*_t672 + _t1247*_t301 - _t1272*_t642 + _t42*_t63*_t669;
  const double _t1282 = _t1120*_t621;
  const double _t1283 = _t205*_t547;
  const double _t1284 = _t1190*_t59;
  const double _t1285 = _t1193*_t59;
  const double _t1286 = _t200*_t595;
  const double _t1287 = _t205*_t549;
  const double _t1288 = _t232*_t59;
  const double _t1289 = _t42*_t55;
  const double _t1290 = _t207*_t591;
  const double _t1291 = _t55*_t633;
  const double _t1292 = _t202*_t598;
  const double _t1293 = _t13*_t55;
  const double _t1294 = _t1293*_t239;
  const double _t1295 = _t55*_t638;
  const double _t1296 = -_t1199*_t1289 + _t1200*_t207 - _t1202*_t1289 + _t1207*_t207 + _t1218 - 0.3e1 / 0.4e1*_t1283 - _t1284*_t651 + (0.1e1 / 0.8e1)*_t1285 + (0.3e1 / 0.2e1)*_t1286 + (0.3e1 / 0.4e1)*_t1287 + _t1288*_t617 - 0.3e1 / 0.4e1*_t1290 + (0.1e1 / 0.32e2)*_t1291 + (0.3e1 / 0.2e1)*_t1292 + _t1294*_t617 + _t1295*_t635 + _t361*(_t1158 - _t1160 - _t1163 - _t1165 + _t1168 - _t1180) + _t376*((0.3e1 / 0.8e1)*_hc1[6]*_t12*_t54*_t616 + (0.1e1 / 0.8e1)*_hc1[8]*_t13*_t216*_t54 - _t1181*_t1282 - _t1188);
  const double _t1297 = _t200*_t604;
  const double _t1298 = _t1284*_t621;
  const double _t1299 = _t211*_t547;
  const double _t1300 = _t211*_t549;
  const double _t1301 = _t202*_t606;
  const double _t1302 = _t1295*_t15;
  const double _t1303 = _t1240*_t207 + _t1241*_t207 - _t1283 + _t1287 - _t1290;
  const double _t1304 = -_t1236*_t55 - _t1238*_t55 + _t1248 + (0.1e1 / 0.4e1)*_t1285 + _t1286 + _t1288*_t647 + (0.1e1 / 0.16e2)*_t1291 + _t1292 + _t1294*_t647 + _t1297 - 0.3e1 / 0.4e1*_t1298 - 0.1e1 / 0.4e1*_t1299 + (0.1e1 / 0.4e1)*_t1300 + _t1301 + (0.3e1 / 0.16e2)*_t1302 + _t1303 + _t213*_t551 - _t213*_t552 + _t213*_t553 + _t361*(_t1221 - _t1223 - _t1224 - _t1225 + _t1227 - _t1229) + _t376*((0.3e1 / 0.4e1)*_hc1[6]*_t12*_t54*_t616 + (0.1e1 / 0.4e1)*_hc1[8]*_t13*_t216*_t54 - _t1230*_t1282 - _t1231);
  const double _t1305 = _t1289*_t227;
  const double _t1306 = _t1240*_t213 + _t1241*_t213 - _t1262*_t1289 + _t1264 + (0.1e1 / 0.2e1)*_t1285 + _t1288*_t662 + (0.1e1 / 0.8e1)*_t1291 + _t1294*_t662 + 0.2e1*_t1297 - 0.3e1 / 0.2e1*_t1298 - _t1299 + _t1300 + 0.2e1*_t1301 + _t1303 - _t1305*_t622 + _t179*_t611 + _t209*_t613 - _t213*_t591 + _t361*(_t1250 - _t1252 + _t1254 - _t1255 - _t1256 - _t1258) + _t376*((0.3e1 / 0.2e1)*_hc1[6]*_t12*_t54*_t616 + (0.1e1 / 0.2e1)*_hc1[8]*_t13*_t216*_t54 - _t1259*_t1282 - _t1261) + _t55*_t666;
  const double _t1308 = _t1307*_t618;
  const double _t1311 = _t239*_t619;
  const double _t1313 = _t239*_t624;
  const double _t1314 = _hc1[3]*_t663;
  const double _t1315 = _t1309*_t665;
  const double _t1317 = _t1214*_t227;
  const double _t1318 = _t1217*_t621;
  const double _t1321 = _t1212*_t724;
  const double _t1322 = _t637*_t656;
  const double _t1323 = _t1322*_t616;
  const double _t1324 = _t1212*_t670;
  const double _t1325 = _t123*_t627;
  const double _t1326 = _t1325*_t715;
  const double _t1327 = _t1326*_t725;
  const double _t1328 = (0.1e1 / 0.32e2)*_t1326;
  const double _t1329 = _t42*_t658;
  const double _t1330 = _t1309*_t1329;
  const double _t1331 = _t1214*_t229;
  const double _t1332 = _t1325*_t717;
  const double _t1333 = _t1332*_t15;
  const double _t1334 = _t1307*_t640;
  const double _t1336 = _t1190*_t22;
  const double _t1337 = _t1192*_t22;
  const double _t1338 = _hc1[4]*_t336*_t641;
  const double _t1339 = -_hc0[0]*_t1319*_t295*_t636 + _hc1[1]*_t1320*_t1321 + _t1035*_t1328 + _t112*_t1314*_t218 + _t1199*_t1217 - 0.15e2 / 0.16e2*_t1308 + _t1310*_t1311 - _t1312*_t1313 + (0.15e2 / 0.32e2)*_t1315 - _t1316*_t1317 - _t1316*_t1331 + _t1318*_t629 - 0.9e1 / 0.32e2*_t1323 + _t1324*_t531 + (0.1e1 / 0.128e3)*_t1327 + (0.15e2 / 0.32e2)*_t1330 + (0.3e1 / 0.128e3)*_t1333 - 0.15e2 / 0.16e2*_t1334 + _t1335*_t1336 - _t1337*_t617 + (0.1e1 / 0.16e2)*_t1338;
  const double _t1340 = _t1309*_t1311;
  const double _t1341 = _t1313*_t616;
  const double _t1342 = _t1217*_t651;
  const double _t1343 = _hc1[0]*_t724;
  const double _t1344 = _hc1[1]*_t1212*_t300;
  const double _t1346 = _t1035*_t1345;
  const double _t1347 = _hc1[0]*_t1320;
  const double _t1348 = _t1331*_t616;
  const double _t1349 = _t1309*_t1336;
  const double _t1350 = _hc1[3]*_t112*_t223*_t621 - 0.15e2 / 0.8e1*_t1308 - _t1312*_t1317 - _t1316*_t1322 - 0.3e1 / 0.16e2*_t1319*_t1343 + _t1324*_t416*_t47 + (0.1e1 / 0.64e2)*_t1327 + _t1329*_t1335 + (0.3e1 / 0.64e2)*_t1333 - 0.15e2 / 0.8e1*_t1334 + _t1335*_t665 - _t1337*_t647 + (0.1e1 / 0.8e1)*_t1338 + (0.15e2 / 0.4e1)*_t1340 - 0.9e1 / 0.4e1*_t1341 + _t1342*_t227 + _t1342*_t229 + _t1344*_t651 + _t1346*_t1347 - 0.9e1 / 0.8e1*_t1348 + (0.15e2 / 0.8e1)*_t1349;
  const double _t1351 = _t1314*_t290;
  const double _t1352 = _t1317*_t616;
  const double _t1353 = _t1217*_t227;
  const double _t1354 = _t1343*_t48;
  const double _t1355 = _t225*_t621;
  const double _t1356 = -_t1040*_t1307*_t64 + _t1217*_t1262 + _t1310*_t665 - _t1312*_t1322 + _t1324*_t296 + _t1328*_t725 + (0.15e2 / 0.8e1)*_t1330 + _t1332*_t635 - 0.15e2 / 0.4e1*_t1334 - _t1337*_t662 + (0.1e1 / 0.4e1)*_t1338 + (0.15e2 / 0.2e1)*_t1340 - 0.9e1 / 0.2e1*_t1341 + _t1344*_t622 + _t1346*_t1355 - 0.9e1 / 0.4e1*_t1348 + (0.15e2 / 0.4e1)*_t1349 + _t1351 - 0.9e1 / 0.4e1*_t1352 + _t1353*_t622 - _t1354*_t617;
  const double _t1357 = _t1345*_t725;
  const double _t1358 = _t1345*_t621*_t720;
  const double _t1359 = _t1217*_t1275 - _t1222*_t1337 - 0.15e2 / 0.2e1*_t1308 + (0.15e2 / 0.4e1)*_t1315 - 0.9e1 / 0.4e1*_t1323 + _t1324*_t295*_t66 + _t1325*_t881 + (0.15e2 / 0.4e1)*_t1330 - 0.15e2 / 0.2e1*_t1334 + (0.1e1 / 0.2e1)*_t1338 + 0.15e2*_t1340 - 0.9e1*_t1341 + _t1344*_t648 + _t1347*_t1357 - 0.9e1 / 0.2e1*_t1348 + (0.15e2 / 0.2e1)*_t1349 + 0.2e1*_t1351 - 0.9e1 / 0.2e1*_t1352 + _t1353*_t648 - _t1354*_t647 + _t1358*_t242;
  const double d4F_dna4 = 0.6e1*_t127*_t677 + 0.4e1*_t251*_t305 + 0.4e1*_t253*_t342 + 0.4e1*_t306 + 0.4e1*_t343 + _t361*(_t142*(-0.96e2*_t680 + _t688) + _t261*_t682*nb - 0.96e2*_t263 - 0.384e3*_t280 + _t351*_t683 - _t679 - _t680*_t681 - 0.384e3*_t685 - 0.32e2*_t686*na + _t690*_t691 - _t694 - _t696 - _t698 - _t699*_t700 - _t703 - _t706 + _t729) + _t376*(_hc1[5]*(-_t110 + _t730) + _t25*(_hc1[9]*_t309 + _t25*(_hc1[12]*_t75 + _t25*(_hc1[14]*_t25 - _t731) - _t733*_t76 - _t735*_t77 + _t736) + _t311*_t320 + _t313*_t401 + _t315*_t402 - _t743*_t76 - _t747*_t77 + _t752) + 0.3e1*_t309*_t79 + 0.3e1*_t319*_t75 + _t327*_t767 + _t333*_t773 - _t334*_t443 - 0.280e3 / 0.9e1*_t753 - _t76*(_hc1[6]*_t309 + _t25*_t743 + _t313*_t320 + _t323*_t401 + _t325*_t402 - _t76*(_t25*_t739 + _t754 - _t757*_t77 + _t758 - _t76*(_hc1[8]*_t25 - _t755)) - _t763*_t77 + _t766) - _t77*(_hc1[19]*_t309 + _t25*_t747 + _t315*_t320 + _t325*_t401 + _t331*_t402 - _t76*_t763 - _t77*(_hc1[28]*_t75 + _t25*_t745 - _t76*_t761 + _t769 - _t77*(_hc1[33]*_t25 - _t768)) + _t772) + _t774) + 0.12e2*_t675 + 0.12e2*_t676;
  const double d4F_dna3_dnb = _t145*_t305 + _t252*_t360 + _t254*_t375 + _t306 + _t342*_t377 + _t343 + _t361*(0.840e3*M_PI*_hc0[0]*_hc0[1]*_t15*_t283*_t4 + 0.126e3*_hc0[0]*_hc0[2]*_t113*_t15*_t292*_t3 + 0.7e1*_hc0[0]*_hc0[3]*_t15*_t215*_t294*_t722 + (0.1e1 / 0.8e1)*_hc0[0]*_hc0[4]*_t15*_t620*_t713*_t715 + 0.21e2*_hc0[1]*_hc0[2]*_t15*_t215*_t294*_t722 + (0.1e1 / 0.2e1)*_hc0[1]*_hc0[3]*_t15*_t620*_t713*_t715 + 0.72e2*_t101*_t13*na*nb + 0.12e2*_t101*_t17 + 0.840e3*_t112*_t14*_t15 + 0.126e3*_t113*_t114*_t15*_t292*_t3 + 0.72e2*_t13*_t141*na*nb + 0.72e2*_t13*_t19 + 0.72e2*_t13*_t41*na + 0.144e3*_t13*_t41*nb + 0.72e2*_t13*_t58*nb - _t139*_t686 - _t14*_t786 - 0.144e3*_t14*_t788 + (0.3e1 / 0.8e1)*_t15*_t620*_t713*_t715*_t716 + 0.4e1*_t17*_t261*na + 0.12e2*_t17*_t348*nb + 0.4e1*_t17*na*nb*(-_t258*_t57 - 0.72e2*_t680 - _t789) + 0.480e3*_t19*_t48*na*nb - _t257 - _t264 - _t275*_t793 - 0.288e3*_t280 - _t281*_t349*_t42 - 0.48e2*_t345 - _t354*_t699 - _t684*_t792 - _t711 - 0.24e2*_t785 - 0.96e2*_t787 - 0.24e2*_t791 - _t795) + _t376*(_hc1[5]*(-_t106 + _t730) + _t131*_t309 - _t132*_t748 - _t133*_t750 + _t25*(_hc1[9]*_t362 + _t25*(_hc1[12]*_t74 + _t25*_t796 + _t799) + _t311*_t74 + _t313*_t316 + _t315*_t317 + _t316*_t364 + _t317*_t365 + _t363*_t75 + _t752 - _t76*_t803 - _t77*_t806) + _t316*_t327 + _t317*_t333 + _t319*_t74 + _t320*_t367 - _t334*_t813 + 0.2e1*_t362*_t79 - 0.560e3 / 0.27e2*_t753 - _t76*(_t25*_t803 + _t313*_t74 + _t316*_t323 + _t316*_t368 + _t317*_t325 + _t317*_t369 + _t364*_t75 - _t76*(_hc1[7]*_t74 + _t25*_t800 + _t809) + _t766 - _t77*_t812 + _t807) - _t77*(_hc1[19]*_t362 + _t25*_t806 + _t315*_t74 + _t316*_t325 + _t316*_t369 + _t317*_t331 + _t317*_t372 + _t365*_t75 - _t76*_t812 - _t77*(_hc1[28]*_t74 + _t25*_t804 + _t814) + _t772) + _t815) + 0.3e1*_t675 + 0.3e1*_t676 + _t677*_t781 + 0.3e1*_t775 + 0.6e1*_t776 + 0.3e1*_t777 + 0.6e1*_t778 + _t779*_t780 + 0.3e1*_t782 + 0.3e1*_t783;
  const double d4F_dna2_dnb2 = 0.4e1*_t135*_t820 + _t148*_t779 + _t153*_t677 + _t360*_t509 + _t361*(_t110*_t690 + _t110*_t828 + _t13*_t141*_t281*nb + 0.96e2*_t13*_t349 - 0.32e2*_t138 + _t141*_t682 + _t142*(-_t110 - _t786 - 0.48e2*_t788 - _t789) - 0.192e3*_t280 + _t281*_t351 + 0.96e2*_t344 - 0.32e2*_t345 + 0.48e2*_t352 + _t353*_t824 + _t382*_t93*nb - 0.16e2*_t383 - 0.192e3*_t685 - 0.480e3*_t707 - 0.12e2*_t708 - 0.12e2*_t709 - 0.240e3*_t710 + _t728 - 0.16e2*_t785 - 0.192e3*_t787 + _t790*_t93 - 0.16e2*_t791 - 0.32e2*_t823 - 0.192e3*_t825 - 0.16e2*_t827 - 0.32e2*_t95) + _t375*_t510 + _t376*(_t11*_t367*_t98 + _t25*(-_hc1[9]*_t308 - _hc1[9]*_t38 + 0.4e1*_t11*_t363*_t37 + _t25*_t835 + (0.4e1 / 0.9e1)*_t26*_t365*_t6*_t7 + (0.56e2 / 0.9e1)*_t364*_t4*_t85 - _t749 - _t751 - _t831 - _t834) - _t308*_t79 + _t316*_t388 + _t317*_t385 - _t328*_t337 - _t334*_t339 + _t362*_t400 - _t38*_t79 + _t390*_t75 - _t76*(-_hc1[6]*_t308 - _hc1[6]*_t38 + 0.4e1*_t11*_t364*_t37 + _t25*_t833 + (0.4e1 / 0.9e1)*_t26*_t369*_t6*_t7 + (0.56e2 / 0.9e1)*_t368*_t4*_t85 - _t764 - _t765 - _t839 - _t841) - _t77*(-_hc1[19]*_t308 - _hc1[19]*_t38 + 0.4e1*_t11*_t365*_t37 + _t25*_t830 + (0.4e1 / 0.9e1)*_t26*_t372*_t6*_t7 + (0.56e2 / 0.9e1)*_t369*_t4*_t85 - _t770 - _t771 - _t843 - _t844) - _t813*_t842 + _t815 + _t829 - 0.560e3 / 0.27e2*_t836) + _t384*_t448 + _t391*_t468 + 0.2e1*_t775 + 0.4e1*_t776 + 0.2e1*_t777 + 0.4e1*_t778 + 0.2e1*_t782 + 0.2e1*_t783 + 0.2e1*_t816 + 0.4e1*_t817 + 0.2e1*_t818 + 0.4e1*_t819 + 0.2e1*_t821 + 0.2e1*_t822;
  const double d4F_dna_dnb3 = _t251*_t397 + _t253*_t403 + _t361*(0.24e2*_hc0[0]*_t793 + _t137*_t395 + _t14*_t851 + _t141*_t855 + _t142*(-_t258*_t40 - 0.72e2*_t788 - _t789) + _t152*_t849 + _t152*_t855 + _t19*_t687 - 0.96e2*_t280 + _t349*_t687 - _t394 - _t396 - _t58*_t792*na + _t684*_t687 - 0.96e2*_t685 - _t711 + _t727 - 0.288e3*_t787 + _t795 - 0.48e2*_t823 + _t826*_t849 - 0.24e2*_t827 - 0.24e2*_t850 + 0.144e3*_t852 - 0.8e1*_t854) + _t376*(_hc1[5]*_t106 - 0.18e2*_t11*_t13*_t131 + _t11*_t307*_t390 - _t131*_t307 + _t25*_t857 + _t829 + _t858) + _t384*_t392 + _t391*_t393 + _t398 + _t404 + _t780*_t847 + _t781*_t848 + 0.3e1*_t816 + 0.6e1*_t817 + 0.3e1*_t818 + 0.6e1*_t819 + 0.3e1*_t821 + 0.3e1*_t822 + 0.3e1*_t845 + 0.3e1*_t846;
  const double d4F_dnb4 = 0.4e1*_t145*_t397 + 0.6e1*_t148*_t847 + _t361*(_t142*(_t688 - _t851) + _t679 - _t681*_t788 + _t682*_t853 + _t691*_t828 + _t694 + _t696 + _t698 - _t700*_t793 + _t703 + _t706 + _t729 - 0.384e3*_t787 - 0.384e3*_t825 - 0.96e2*_t850 + 0.288e3*_t852 - 0.32e2*_t854) + _t376*(_hc1[5]*(_t110 + _t730) + 0.3e1*_t131*_t399 + 0.3e1*_t147*_t390 + _t54*_t857 + _t858) + 0.4e1*_t377*_t403 + 0.4e1*_t398 + 0.4e1*_t404 + 0.12e2*_t845 + 0.12e2*_t846;
  const double d4F_dna3_dgaa = _t924;
  const double d4F_dna3_dgab = _t192*_t859 + _t192*_t863 + _t198*_t860 + _t198*_t864 + _t200*_t305 + _t202*_t342 + _t252*_t466 + _t254*_t483 + _t361*(0.12e2*M_PI*_hc0[0]*_hc0[1]*_t40*_t42*_t61 + _t927 + _t928 + _t929 + _t930 + _t931 - _t941) + _t376*(_hc1[6]*_t12*_t309*_t61 + _t25*(_t25*(_hc1[13]*_t12*_t25*_t61 - _t942) - _t313*_t476 - _t76*_t944 - _t77*_t946 + _t900 + _t950) + (0.4e1 / 0.9e1)*_t26*_t481*_t6*_t7 - _t327*_t476 + (0.56e2 / 0.9e1)*_t4*_t478*_t85 + 0.2e1*_t474*_t75 + (0.56e2 / 0.9e1)*_t61*_t81*_t85 - _t76*(_t25*_t944 - _t323*_t476 - _t76*(_hc1[8]*_t12*_t25*_t61 - _t951) - _t77*_t953 + _t909 + _t955) - _t77*(_t25*_t946 - _t325*_t476 - _t76*_t953 - _t77*(_hc1[29]*_t12*_t25*_t61 - _t956) + _t914 + _t957) - _t961) + 0.3e1*_t467 + 0.3e1*_t484 + 0.3e1*_t862 + _t925*_t926;
  const double d4F_dna3_dgbb = _t924;
  const double d4F_dna2_dnb_dgaa = _t982;
  const double d4F_dna2_dnb_dgab = _t145*_t466 + _t192*_t455 + _t198*_t456 + _t200*_t360 + _t202*_t375 + _t211*_t677 + _t213*_t779 + _t361*(0.6e1*_t875 + 0.6e1*_t876 + 0.60e2*_t877 - _t932 - _t933 - _t934 - _t935 - _t936 - _t937 - _t938 - _t939 + _t984) + _t376*(_t132*_t954 + _t25*(_t25*_t990 + 0.2e1*_t976 + _t991) + _t316*_t478 + _t316*_t499 + _t317*_t481 + _t317*_t500 - _t371*_t476 + _t474*_t74 + _t498*_t75 - _t76*(_t25*_t988 + 0.2e1*_t973 + _t989) - _t77*(_t25*_t985 + 0.2e1*_t969 + _t987) + _t81*_t954 - _t958 - _t959 - _t960 + _t965) + _t377*_t483 + _t378*_t992 + _t379*_t993 + _t448*_t497 + _t467 + _t468*_t502 + _t484 + _t861 + _t862 + _t994;
  const double d4F_dna2_dnb_dgbb = _t982;
  const double d4F_dna_dnb2_dgaa = _t1005;
  const double d4F_dna_dnb2_dgab = _t1001*_t213 + _t1003 + _t1008*_t379 + _t1009 + _t146*_t213 + _t192*_t848 + _t198*_t847 + _t200*_t384 + _t202*_t391 + _t211*_t512 + _t251*_t513 + _t253*_t515 + _t361*(0.60e2*M_PI*_hc0[0]*_hc0[1]*_t18*_t48*_t61 + 0.6e1*_hc0[0]*_hc0[2]*_t113*_t123*_t18 + 0.6e1*_t113*_t114*_t123*_t18 - _t940 - _t984) + _t376*(_t1006*_t25 - _t1007 + 0.4e1*_t11*_t37*_t498 - 0.2e1*_t490 - 0.6e1*_t997) + _t497*_t509 + _t502*_t510 + _t514 + _t516 + _t994;
  const double d4F_dna_dnb2_dgbb = _t1005;
  const double d4F_dnb3_dgaa = _t1014;
  const double d4F_dnb3_dgab = 0.3e1*_t1003 + _t1004*_t926 + _t1010*_t211 + _t1011*_t213 + _t1012*_t211 + _t1013*_t213 + _t200*_t397 + _t202*_t403 + _t361*(-_t927 - _t928 - _t929 - _t930 - _t931 - _t941 + _t983) + _t376*(_hc1[6]*_t12*_t399*_t61 + _t1006*_t54 - _t1007 + 0.2e1*_t147*_t498) + _t392*_t513 + _t393*_t515 + 0.3e1*_t514 + 0.3e1*_t516;
  const double d4F_dnb3_dgbb = _t1014;
  const double d4F_dna2_dgaa2 = _t1071;
  const double d4F_dna2_dgaa_dgab = _t1096;
  const double d4F_dna2_dgaa_dgbb = _t1071;
  const double d4F_dna2_dgab2 = -_t1059 + _t1060 + _t1063*_t456 - _t1065*_t456 + 0.4e1*_t1091 + _t1092*_t65 + _t1094*_t66 + _t1097 + _t1098 + _t1099*_t198 + 0.4e1*_t192*_t992 + _t361*(-_t1100 - _t1101 - _t1102 - _t1103 + _t1104 + _t1109) + _t376*(_hc1[7]*_t173*_t221*_t75 - _t1054 - _t1114*_t478 - _t1116 + (0.4e1 / 0.3e1)*_t216*_t26*_t81 + _t25*(_hc1[11]*_t173*_t221*_t25 - _t1045 - _t1112) - _t76*(_hc1[8]*_t173*_t221*_t25 - _t1051 - _t1113) - _t77*(_hc1[21]*_t173*_t221*_t25 - _t1055 - _t1115)) + _t448*_t582 - _t455*_t593 + _t466*_t590 + _t468*_t588 + _t483*_t592 + 0.2e1*_t583 + 0.2e1*_t589 - _t591*_t89;
  const double d4F_dna2_dgab_dgbb = _t1096;
  const double d4F_dna2_dgbb2 = _t1071;
  const double d4F_dna_dnb_dgaa2 = _t1135;
  const double d4F_dna_dnb_dgaa_dgab = _t1145;
  const double d4F_dna_dnb_dgaa_dgbb = _t1135;
  const double d4F_dna_dnb_dgab2 = _t1090*_t211 + 0.2e1*_t1091 + _t1095 - _t1127 + _t1129 + 0.2e1*_t1138 + _t1139*_t65 + _t1141*_t66 + _t1148 - _t135*_t591 + _t145*_t582 + _t157*_t198*_t239 + _t251*_t611 + _t253*_t613 + _t361*(-_t1105 + _t1106 - _t1107 + _t1108) + _t376*(0.2e1*_hc1[7]*_t11*_t221*_t917 - 0.2e1*_t1119 + _t1146*_t25 - _t1147) + _t377*_t588 + _t452*_t615 + _t497*_t590 + _t502*_t592 + _t583 + _t589 + _t612 + _t614 + _t615*_t993;
  const double d4F_dna_dnb_dgab_dgbb = _t1145;
  const double d4F_dna_dnb_dgbb2 = _t1135;
  const double d4F_dnb2_dgaa2 = _t1153;
  const double d4F_dnb2_dgaa_dgab = _t1156;
  const double d4F_dnb2_dgaa_dgbb = _t1153;
  const double d4F_dnb2_dgab2 = 0.4e1*_t1008*_t213 + _t1063*_t146 - _t1065*_t146 + _t1099*_t213 + _t1130 + _t1132 + 0.4e1*_t1138 - _t1150 + _t1151 + _t1154*_t65 + _t1155*_t66 - _t148*_t591 + _t361*(_t1100 + _t1101 + _t1102 + _t1103 - _t1104 + _t1109) + _t376*(_hc1[7]*_t147*_t173*_t221 + _t1146*_t54 - _t1147 - _t1149) + _t509*_t611 + _t510*_t613 - _t512*_t593 + _t513*_t590 + _t515*_t592 + 0.2e1*_t612 + 0.2e1*_t614;
  const double d4F_dnb2_dgab_dgbb = _t1156;
  const double d4F_dnb2_dgbb2 = _t1153;
  const double d4F_dna_dgaa3 = _t1219;
  const double d4F_dna_dgaa2_dgab = _t1249;
  const double d4F_dna_dgaa2_dgbb = _t1219;
  const double d4F_dna_dgaa_dgab2 = _t1265;
  const double d4F_dna_dgaa_dgab_dgbb = _t1249;
  const double d4F_dna_dgaa_dgbb2 = _t1219;
  const double d4F_dna_dgab3 = _t1069*_t632 + _t1194 + _t1197*_t1222 - _t1198*_t1275 + _t1205*_t1278 - 0.3e1*_t1233 - 0.3e1*_t1234 + 0.3e1*_t1235 + (0.3e1 / 0.4e1)*_t1239 - _t1263*_t648 + _t1274*_t582 + _t1276*_t198 - _t1277*_t198 + _t1279*_t588 + _t1280*_t198 + _t1281 + _t361*(_t1164 - _t1266 + _t1267 + _t1268 - _t1269 - _t1271) + _t376*(0.3e1*_hc1[6]*_t12*_t25*_t616 + _hc1[8]*_t13*_t216*_t25 - _t1182*_t1272 - _t1273);
  const double d4F_dna_dgab2_dgbb = _t1265;
  const double d4F_dna_dgab_dgbb2 = _t1249;
  const double d4F_dna_dgbb3 = _t1219;
  const double d4F_dnb_dgaa3 = _t1296;
  const double d4F_dnb_dgaa2_dgab = _t1304;
  const double d4F_dnb_dgaa2_dgbb = _t1296;
  const double d4F_dnb_dgaa_dgab2 = _t1306;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1304;
  const double d4F_dnb_dgaa_dgbb2 = _t1296;
  const double d4F_dnb_dgab3 = _t1222*_t1288 + _t1274*_t611 - _t1275*_t1289 + _t1276*_t213 - _t1277*_t213 + _t1278*_t1293 + _t1279*_t613 + _t1280*_t213 + _t1281 + _t1285 - 0.3e1*_t1298 - 0.3e1*_t1299 + 0.3e1*_t1300 + (0.3e1 / 0.4e1)*_t1302 - _t1305*_t648 + _t218*_t55*_t632 + _t361*(-_t1164 + _t1266 - _t1267 - _t1268 + _t1269 - _t1271) + _t376*(0.3e1*_hc1[6]*_t12*_t54*_t616 + _hc1[8]*_t13*_t216*_t54 - _t1272*_t1282 - _t1273);
  const double d4F_dnb_dgab2_dgbb = _t1306;
  const double d4F_dnb_dgab_dgbb2 = _t1304;
  const double d4F_dnb_dgbb3 = _t1296;
  const double d4F_dgaa4 = _t1339;
  const double d4F_dgaa3_dgab = _t1350;
  const double d4F_dgaa3_dgbb = _t1339;
  const double d4F_dgaa2_dgab2 = _t1356;
  const double d4F_dgaa2_dgab_dgbb = _t1350;
  const double d4F_dgaa2_dgbb2 = _t1339;
  const double d4F_dgaa_dgab3 = _t1359;
  const double d4F_dgaa_dgab2_dgbb = _t1356;
  const double d4F_dgaa_dgab_dgbb2 = _t1350;
  const double d4F_dgaa_dgbb3 = _t1339;
  const double d4F_dgab4 = -_hc1[3]*_t22*_t307*_t616 + _t115*_t1318*_t413 + _t118*_t1318*_t414 + _t123*_t651*_t656*_t717 + _t1270*_t1324 - 0.15e2*_t1308 + (0.15e2 / 0.2e1)*_t1315 + _t1321*_t670 - 0.9e1 / 0.2e1*_t1323 + (0.15e2 / 0.2e1)*_t1330 - 0.15e2*_t1334 + _t1338 + 0.30e2*_t1340 - 0.18e2*_t1341 - 0.9e1*_t1348 + 0.15e2*_t1349 + 0.4e1*_t1351 - 0.9e1*_t1352 - _t1354*_t662 + _t1355*_t1357 + _t1358*_t249;
  const double d4F_dgab3_dgbb = _t1359;
  const double d4F_dgab2_dgbb2 = _t1356;
  const double d4F_dgab_dgbb3 = _t1350;
  const double d4F_dgbb4 = _t1339;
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