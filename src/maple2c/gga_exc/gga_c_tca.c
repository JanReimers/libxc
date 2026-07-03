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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = 0;
  out[4] = d4f_dxt4;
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

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = POW_1_3(na);
  const double _t4 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t5 = ((xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1) * (xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1) * (xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1));
  const double _t8 = M_CBRTPI;
  const double _t9 = POW_1_3(0.6e1);
  const double _t10 = (0.1e1 / (_t8));
  const double _t11 = _t10*_t9;
  const double _t12 = 1.5885184999999999*_t11/_t3 + 4.8882700000000003;
  const double _t13 = 0.89788900000000005 - 0.65586800000000001*atan(_t12);
  const double _t14 = _t13*_t8;
  double _hc0[5];
  gga_s_total(p, _t1*_t2, _hc0);
  double _hc1[5];
  Bs(p, _hc0[0], _hc1);
  const double _t6 = _hc1[0]*_t5;
  const double _t7 = _t4*_t6;
  const double _t15 = _t14*_t7;
  const double _t16 = _t15*_t3;
  const double zk = (0.1e1 / 0.3e1)*_t16;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t17 = (_t12 * _t12);
  const double _t18 = _t17 + 0.1e1;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = _t19*_t5;
  const double _t22 = (0.1e1 / (na));
  const double _t25 = _t14*_t4;
  const double _t28 = (0.1e1 / (_t1));
  double _hc2[5];
  gga_s_total(p, 0, _hc2);
  const double _t21 = _hc1[0]*_t20;
  const double _t23 = _hc1[1]*_hc2[1];
  const double _t24 = _t23*_t5;
  const double _t26 = _t24*_t25;
  const double _t27 = _t1*_t26;
  const double _t29 = _t24*_t28;
  const double dF_dna = (0.4e1 / 0.9e1)*_t16 + 0.69457230103866663*_t21 - 0.4e1 / 0.9e1*_t22*_t27;
  const double dF_dgaa = (0.1e1 / 0.6e1)*_t25*_t29;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t32 = (0.1e1 / (na * na));
  const double _t33 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t36 = _t25*_t5;
  const double _t39 = (0.1e1 / (_t18 * _t18));
  const double _t40 = _t11*_t12;
  const double _t41 = _t39*_t40;
  const double _t45 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t46 = (0.1e1 / (_t45));
  const double _t47 = (0.1e1 / (gaa));
  const double _t31 = _t1*_t20*_t23;
  const double _t34 = ((_hc2[1]) * (_hc2[1]));
  const double _t35 = _hc1[2]*_t34;
  const double _t37 = _t35*_t36;
  const double _t38 = _t33*_t37;
  const double _t42 = _t41*_t6;
  const double _t43 = _t20*_t23;
  const double _t44 = _t28*_t43;
  const double d2F_dna2 = (0.4e1 / 0.27e2)*_t15/(POW_1_3(na) * POW_1_3(na)) + 0.73556063319166065*_t2*_t42 + 0.92609640138488891*_t21*_t22 - 0.4e1 / 0.27e2*_t27*_t32 - 1.8521928027697778*_t30*_t31 + (0.16e2 / 0.27e2)*_t38*gaa;
  const double d2F_dna_dgaa = 0.34728615051933331*_t2*_t44 - 0.2e1 / 0.9e1*_t30*_t37;
  const double d2F_dgaa2 = (0.1e1 / 0.12e2)*_hc1[2]*_t13*_t2*_t34*_t4*_t47*_t5*_t8 - 0.1e1 / 0.12e2*_t26*_t46;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t48 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t49 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t51 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t52 = _t39*_t51;
  const double _t53 = (0.1e1 / (na * na * na));
  const double _t54 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t56 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t61 = (0.1e1 / (_t18 * _t18 * _t18));
  const double _t62 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t68 = _t40*_t52;
  const double _t71 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t72 = (0.1e1 / 0.8e1)*_t71;
  const double _t73 = (gaa * gaa);
  const double _t74 = (0.1e1 / (_t73));
  const double _t50 = _t49*_t7;
  const double _t55 = _t37*_t54;
  const double _t57 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t58 = _hc1[3]*_t57;
  const double _t59 = _t36*_t58;
  const double _t60 = _t45*_t59;
  const double _t63 = _t1*_t24;
  const double _t64 = _t41*_t63;
  const double _t65 = _t20*_t35;
  const double _t66 = _t62*_t65;
  const double _t67 = _t1*_t59;
  const double _t69 = _t43*_t46;
  const double _t70 = _t28*_t59;
  const double _t75 = _t46*_t59;
  const double d3F_dna3 = 2.2204460492503131e-16*_hc1[0]*_t10*_t12*_t30*_t39*_t5*_t9 + 1.5579355649288891*_hc1[0]*_t17*_t4*_t49*_t5*_t51*_t61 + (0.8e1 / 0.81e2)*_hc1[1]*_hc2[1]*_t1*_t13*_t4*_t5*_t53*_t8 + 2.778289204154667*_hc1[1]*_hc2[1]*_t1*_t19*_t33*_t5 + 3.7043856055395552*_hc1[2]*_t19*_t34*_t48*_t5*gaa - 0.8e1 / 0.81e2*_t15/(na * POW_1_3(na) * POW_1_3(na)) - 0.61739760092325935*_t21*_t32 - 0.38948389123222227*_t50*_t52 - 0.16e2 / 0.9e1*_t55*gaa - 0.64e2 / 0.81e2*_t56*_t60 - 2.9422425327666426*_t62*_t64;
  const double d3F_dna2_dgaa = 0.36778031659583033*_t29*_t68 - 0.46304820069244446*_t30*_t44 + (0.14e2 / 0.27e2)*_t38 + (0.8e1 / 0.27e2)*_t48*_t67 - 0.92609640138488891*_t66;
  const double d3F_dna_dgaa2 = 0.17364307525966666*_hc1[2]*_t19*_t34*_t47*_t5*_t51 - 0.17364307525966666*_t2*_t69 - 0.1e1 / 0.9e1*_t62*_t70;
  const double d3F_dgaa3 = -0.1e1 / 0.8e1*_t2*_t37*_t74 + _t26*_t72 + (0.1e1 / 0.24e2)*_t51*_t75;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t77 = pow(na, -0.7e1);
  const double _t79 = (0.1e1 / (na * na * na * na));
  const double _t80 = _t4*_t49;
  const double _t81 = _t39*_t80;
  const double _t82 = pow(na, -0.5e1);
  const double _t87 = _t17*_t61;
  const double _t88 = pow(na, -0.6e1);
  const double _t91 = 1.4711212663833213*_t41;
  const double _t76 = _t50*_t62;
  const double _t78 = _t20*_t58;
  const double _t83 = _t63*_t82;
  const double _t84 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t85 = _hc1[4]*_t36*_t84;
  const double _t86 = _t6*_t79/M_PI;
  const double _t89 = _t35*_t5;
  const double _t90 = _t41*_t89;
  const double d4F_dna4 = 29.697713600369891*(_t12 * _t12 * _t12)*_t86/(_t18 * _t18 * _t18 * _t18) - 14.848856800184945*_t12*_t61*_t86 + (0.40e2 / 0.243e3)*_t15*_t51 + 1.0289960015387656*_t21*_t53 - 0.40e2 / 0.243e3*_t27*_t79 - 8.2319680123101246*_t31*_t54 - 0.65383167394814357*_t33*_t42 + (0.1840e4 / 0.243e3)*_t37*gaa/(na * na * na * na * na * POW_1_3(na)) + 1.0386237099525923*_t39*_t76 - 6.5855744098480979*_t45*_t77*_t78 + 13.730465152910998*_t48*_t64 - 24.695904036930372*_t56*_t65*gaa + (0.1664e4 / 0.243e3)*_t60/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.256e3 / 0.243e3)*_t73*_t85/pow(na, 0.8e1) - 4.1544948398103694*_t76*_t87 - 8.3089896796207405*_t80*_t83*_t87 + 2.0772474199051851*_t81*_t83 + 7.845980087377713*_t88*_t90*gaa;
  const double d4F_dna3_dgaa = 0.77896778246444454*_hc1[1]*_hc2[1]*_t17*_t28*_t4*_t49*_t5*_t61*_t79 + 1.0804458016157037*_hc1[1]*_hc2[1]*_t19*_t28*_t33*_t5 + 5.0935302076168885*_hc1[2]*_t19*_t34*_t48*_t5 + 1.8521928027697776*_hc1[3]*_t1*_t19*_t5*_t57*_t88 - _t29*_t62*_t91 - 0.19474194561611113*_t29*_t79*_t81 - 0.140e3 / 0.81e2*_t55 - 0.56e2 / 0.27e2*_t56*_t67 - 0.32e2 / 0.81e2*_t77*_t85*gaa - _t82*_t89*_t91;
  const double d4F_dna2_dgaa2 = -0.18389015829791516*_t24*_t46*_t68 - 0.46304820069244446*_t28*_t78*_t82 + 0.23152410034622223*_t30*_t69 - 0.23152410034622223*_t47*_t66 + 0.18389015829791516*_t47*_t79*_t90 + (0.11e2 / 0.27e2)*_t48*_t70 + (0.4e1 / 0.27e2)*_t85*_t88;
  const double d4F_dna_dgaa3 = 0.26046461288949996*_t2*_t43*_t71 + 0.086821537629833329*_t46*_t78*_t79 - 0.1e1 / 0.18e2*_t47*_t82*_t85 - 0.26046461288949996*_t51*_t65*_t74 + (0.1e1 / 0.18e2)*_t62*_t75;
  const double d4F_dgaa4 = (0.5e1 / 0.16e2)*_hc1[2]*_t13*_t2*_t34*_t4*_t5*_t8/(gaa * gaa * gaa) + (0.1e1 / 0.48e2)*_hc1[4]*_t13*_t4*_t5*_t74*_t79*_t8*_t84 - 0.5e1 / 0.16e2*_t26/pow(gaa, 0.7e1 / 0.2e1) - _t51*_t59*_t72;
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
  const double _t6 = M_CBRTPI;
  const double _t7 = POW_1_3(_t1);
  const double _t8 = POW_1_3(0.6e1);
  const double _t9 = (0.1e1 / (_t6));
  const double _t10 = _t8*_t9;
  const double _t11 = 1.5885184999999999*_t10/_t7 + 4.8882700000000003;
  const double _t12 = 0.89788900000000005 - 0.65586800000000001*atan(_t11);
  const double _t13 = _t12*_t6;
  const double _t14 = (0.1e1 / 0.3e1)*_t13;
  const double _t15 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t16 = (0.1e1 / (_t1));
  const double _t17 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t18 = _t16*(-_t17 + 0.2e1*na);
  const double _t19 = _t18 <= 0;
  const double _t20 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t21 = _t18 > 0;
  const double _t22 = na - nb;
  const double _t23 = _t16*_t22;
  const double _t24 = p->zeta_threshold - 0.1e1;
  const double _t25 = my_piecewise3(_t21, _t23, _t24);
  const double _t26 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t25));
  const double _t27 = _t16*(-_t17 + 0.2e1*nb);
  const double _t28 = _t27 <= 0;
  const double _t29 = _t27 > 0;
  const double _t30 = my_piecewise3(_t29, -_t23, _t24);
  const double _t31 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t30));
  const double _t32 = (0.1e1 / 0.2e1)*my_piecewise3(_t19, _t20, _t26) + (0.1e1 / 0.2e1)*my_piecewise3(_t28, _t20, _t31) + 0.1e1;
  const double _t33 = (_t32 * _t32 * _t32);
  double _hc0[5];
  gga_s_total(p, _t3*_t5, _hc0);
  double _hc1[5];
  Bs(p, _hc0[0], _hc1);
  const double _t34 = _hc1[0]*_t33;
  const double _t35 = _t15*_t34;
  const double _t36 = _t35*_t7;
  const double zk = _t14*_t36;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t37 = (_t32 * _t32);
  const double _t38 = (0.1e1 / (_t1 * _t1));
  const double _t39 = _t22*_t38;
  const double _t40 = -_t16 + _t39;
  const double _t41 = my_piecewise3(_t21, -_t40, 0);
  const double _t42 = _t25 + 0.1e1;
  const double _t43 = (0.1e1 / (_t42));
  const double _t44 = _t26 + 0.1e1;
  const double _t45 = (0.2e1 / 0.3e1)*_t44;
  const double _t46 = _t43*_t45;
  const double _t47 = my_piecewise3(_t19, 0, _t41*_t46);
  const double _t48 = my_piecewise3(_t29, _t40, 0);
  const double _t49 = _t30 + 0.1e1;
  const double _t50 = (0.1e1 / (_t49));
  const double _t51 = _t31 + 0.1e1;
  const double _t52 = (0.2e1 / 0.3e1)*_t51;
  const double _t53 = _t50*_t52;
  const double _t54 = my_piecewise3(_t28, 0, _t48*_t53);
  const double _t55 = (0.3e1 / 0.2e1)*_t47 + (0.3e1 / 0.2e1)*_t54;
  const double _t56 = _t37*_t55;
  const double _t59 = _t14*_t2;
  const double _t60 = (_t11 * _t11);
  const double _t61 = _t60 + 0.1e1;
  const double _t62 = (0.1e1 / (_t61));
  const double _t65 = (0.4e1 / 0.9e1)*_t13;
  const double _t66 = _t15*_t33;
  const double _t67 = _t65*_t66;
  const double _t72 = _t16 + _t39;
  const double _t73 = my_piecewise3(_t29, _t72, 0);
  const double _t74 = my_piecewise3(_t28, 0, _t53*_t73);
  const double _t75 = my_piecewise3(_t21, -_t72, 0);
  const double _t76 = my_piecewise3(_t19, 0, _t46*_t75);
  const double _t77 = (0.3e1 / 0.2e1)*_t74 + (0.3e1 / 0.2e1)*_t76;
  const double _t78 = _t37*_t77;
  const double _t80 = (0.1e1 / (_t5));
  const double _t82 = _t13*_t66;
  const double _t83 = (0.1e1 / 0.6e1)*_t82;
  const double _t85 = _t14*_t66;
  double _hc2[5];
  gga_s_total(p, 0, _hc2);
  const double _t57 = _hc1[0]*_t15;
  const double _t58 = _t56*_t57;
  const double _t63 = _hc1[0]*_t62;
  const double _t64 = _t33*_t63;
  const double _t68 = _hc1[1]*_hc2[1];
  const double _t69 = _t5*_t68;
  const double _t70 = _t16*_t69;
  const double _t71 = _t36*_t65 + 0.69457230103866663*_t64 - _t67*_t70;
  const double _t79 = _t57*_t59;
  const double _t81 = _t68*_t80;
  const double _t84 = _t81*_t83;
  const double dF_dna = _t58*_t59 + _t71;
  const double dF_dnb = _t71 + _t78*_t79;
  const double dF_dgaa = _t84;
  const double dF_dgab = _t81*_t85;
  const double dF_dgbb = _t84;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t87 = 1.3891446020773333*_t55;
  const double _t88 = (_t41 * _t41);
  const double _t89 = (0.1e1 / (_t42 * _t42));
  const double _t90 = _t44*_t89;
  const double _t91 = (0.2e1 / 0.9e1)*_t90;
  const double _t92 = 0.2e1*_t38;
  const double _t93 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t94 = 0.2e1*_t93;
  const double _t95 = _t22*_t94;
  const double _t96 = -_t92 + _t95;
  const double _t97 = my_piecewise3(_t21, _t96, 0);
  const double _t98 = my_piecewise3(_t19, 0, _t46*_t97 - _t88*_t91);
  const double _t99 = my_piecewise3(_t29, -_t96, 0);
  const double _t100 = (_t48 * _t48);
  const double _t101 = (0.1e1 / (_t49 * _t49));
  const double _t102 = _t101*_t51;
  const double _t103 = (0.2e1 / 0.9e1)*_t102;
  const double _t104 = my_piecewise3(_t28, 0, -_t100*_t103 + _t53*_t99);
  const double _t105 = (0.3e1 / 0.2e1)*_t104 + (0.3e1 / 0.2e1)*_t98;
  const double _t108 = (0.8e1 / 0.9e1)*_t13;
  const double _t109 = _t47 + _t54;
  const double _t110 = _t109*_t55;
  const double _t112 = _t108*_t15;
  const double _t113 = _t16*_t55;
  const double _t116 = 0.92609640138488891*_t16;
  const double _t118 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t119 = (0.4e1 / 0.27e2)*_t118;
  const double _t120 = _t33*_t62;
  const double _t121 = 1.8521928027697778*_t120;
  const double _t122 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t124 = (0.1e1 / (_t61 * _t61));
  const double _t125 = _t10*_t11;
  const double _t126 = _t124*_t125;
  const double _t128 = 0.73556063319166065*_t3;
  const double _t130 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t135 = (0.16e2 / 0.27e2)*_t4;
  const double _t138 = my_piecewise3(_t21, _t95, 0);
  const double _t139 = _t75*_t91;
  const double _t140 = my_piecewise3(_t19, 0, _t138*_t46 - _t139*_t41);
  const double _t141 = my_piecewise3(_t29, -_t95, 0);
  const double _t142 = _t103*_t73;
  const double _t143 = my_piecewise3(_t28, 0, _t141*_t53 - _t142*_t48);
  const double _t144 = (0.3e1 / 0.2e1)*_t140 + (0.3e1 / 0.2e1)*_t143;
  const double _t146 = _t65*_t78;
  const double _t147 = _t74 + _t76;
  const double _t148 = _t147*_t55;
  const double _t149 = _t15*_t65;
  const double _t150 = _t16*_t77;
  const double _t153 = _t92 + _t95;
  const double _t154 = my_piecewise3(_t21, _t153, 0);
  const double _t155 = (_t75 * _t75);
  const double _t156 = my_piecewise3(_t19, 0, _t154*_t46 - _t155*_t91);
  const double _t157 = (_t73 * _t73);
  const double _t158 = my_piecewise3(_t29, -_t153, 0);
  const double _t159 = my_piecewise3(_t28, 0, -_t103*_t157 + _t158*_t53);
  const double _t160 = (0.3e1 / 0.2e1)*_t156 + (0.3e1 / 0.2e1)*_t159;
  const double _t162 = _t147*_t77;
  const double _t163 = _t15*_t56;
  const double _t165 = (0.1e1 / 0.6e1)*_t13;
  const double _t166 = 0.34728615051933331*_t120;
  const double _t169 = (0.2e1 / 0.9e1)*_t82;
  const double _t172 = 0.69457230103866663*_t120;
  const double _t174 = _t15*_t78;
  const double _t177 = pow(_t4, 0.3e1 / 0.2e1);
  const double _t178 = (0.1e1 / (_t177));
  const double _t180 = (0.1e1 / 0.12e2)*_t82;
  const double _t181 = (0.1e1 / (_t4));
  const double _t86 = _t37*_t63;
  const double _t106 = _t37*_t79;
  const double _t107 = _t58*_t7;
  const double _t111 = _t32*_t79;
  const double _t114 = _t37*_t69;
  const double _t115 = _t113*_t114;
  const double _t117 = _t13*_t35;
  const double _t123 = _t122*_t69;
  const double _t127 = _t126*_t34;
  const double _t129 = _t38*_t69;
  const double _t131 = ((_hc2[1]) * (_hc2[1]));
  const double _t132 = _hc1[2]*_t131;
  const double _t133 = _t132*_t82;
  const double _t134 = _t130*_t133;
  const double _t136 = _t116*_t64 + _t117*_t119 - _t121*_t123 + _t127*_t128 - 0.4e1 / 0.27e2*_t129*_t82 + _t134*_t135;
  const double _t137 = 0.69457230103866663*_t86;
  const double _t145 = _t57*_t7;
  const double _t151 = _t114*_t150;
  const double _t152 = 1.3891446020773333*_t86;
  const double _t161 = _t108*_t145;
  const double _t164 = _t163*_t81;
  const double _t167 = _t3*_t81;
  const double _t168 = _t122*_t132;
  const double _t170 = _t166*_t167 - _t168*_t169;
  const double _t171 = _t164*_t165 + _t170;
  const double _t173 = _t167*_t172 - _t168*_t67;
  const double _t175 = _t174*_t81;
  const double _t176 = _t165*_t175 + _t170;
  const double _t179 = _t178*_t68;
  const double _t182 = (0.1e1 / 0.12e2)*_hc1[2]*_t12*_t131*_t15*_t181*_t3*_t33*_t6 - _t179*_t180;
  const double _t183 = (0.1e1 / 0.6e1)*_hc1[2]*_t12*_t131*_t15*_t181*_t3*_t33*_t6 - _t179*_t83;
  const double d2F_dna2 = _t105*_t106 + _t107*_t108 + _t110*_t111 - _t112*_t115 + _t136 + _t86*_t87;
  const double d2F_dna_dnb = _t106*_t144 + _t107*_t65 + _t111*_t148 - _t115*_t149 + _t136 + _t137*_t55 + _t137*_t77 + _t145*_t146 - _t149*_t151;
  const double d2F_dnb2 = _t106*_t160 + _t111*_t162 - _t112*_t151 + _t136 + _t152*_t77 + _t161*_t78;
  const double d2F_dna_dgaa = _t171;
  const double d2F_dna_dgab = _t14*_t164 + _t173;
  const double d2F_dna_dgbb = _t171;
  const double d2F_dnb_dgaa = _t176;
  const double d2F_dnb_dgab = _t14*_t175 + _t173;
  const double d2F_dnb_dgbb = _t176;
  const double d2F_dgaa2 = _t182;
  const double d2F_dgaa_dgab = _t183;
  const double d2F_dgaa_dgbb = _t182;
  const double d2F_dgab2 = (0.1e1 / 0.3e1)*_hc1[2]*_t12*_t131*_t15*_t181*_t3*_t33*_t6 - _t179*_t85;
  const double d2F_dgab_dgbb = _t183;
  const double d2F_dgbb2 = _t182;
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
  const double _t188 = (_t41 * _t41 * _t41);
  const double _t189 = (0.1e1 / (_t42 * _t42 * _t42));
  const double _t190 = (0.8e1 / 0.27e2)*_t189*_t44;
  const double _t191 = 0.6e1*_t93;
  const double _t192 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t193 = 0.6e1*_t192*_t22;
  const double _t194 = -_t191 + _t193;
  const double _t195 = my_piecewise3(_t21, -_t194, 0);
  const double _t196 = _t45*_t89;
  const double _t197 = _t196*_t97;
  const double _t198 = my_piecewise3(_t19, 0, _t188*_t190 + _t195*_t46 - _t197*_t41);
  const double _t199 = my_piecewise3(_t29, _t194, 0);
  const double _t200 = (_t48 * _t48 * _t48);
  const double _t201 = (0.1e1 / (_t49 * _t49 * _t49));
  const double _t202 = (0.8e1 / 0.27e2)*_t201*_t51;
  const double _t203 = _t101*_t52;
  const double _t204 = _t203*_t99;
  const double _t205 = my_piecewise3(_t28, 0, _t199*_t53 + _t200*_t202 - _t204*_t48);
  const double _t206 = (0.3e1 / 0.2e1)*_t198 + (0.3e1 / 0.2e1)*_t205;
  const double _t207 = _t105*_t13;
  const double _t213 = (0.1e1 / 0.2e1)*_t47 + (0.1e1 / 0.2e1)*_t54;
  const double _t215 = _t104 + _t98;
  const double _t216 = _t215*_t55;
  const double _t221 = (0.4e1 / 0.3e1)*_t13;
  const double _t224 = 2.2066818995749822*_t56;
  const double _t227 = _t207*_t37;
  const double _t230 = (0.16e2 / 0.9e1)*_t4;
  const double _t234 = _t110*_t16;
  const double _t237 = _t15*_t221;
  const double _t238 = 0.61739760092325935*_t38;
  const double _t239 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t240 = (0.8e1 / 0.81e2)*_t239;
  const double _t242 = 2.778289204154667*_t130;
  const double _t243 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t246 = 3.7043856055395552*_t4;
  const double _t247 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t249 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t250 = _t124*_t249;
  const double _t251 = 0.38948389123222227*_t250;
  const double _t252 = 2.2204460492503131e-16*_t122;
  const double _t253 = (0.1e1 / (_t61 * _t61 * _t61));
  const double _t254 = _t253*_t60;
  const double _t255 = _t249*_t254;
  const double _t256 = 1.5579355649288891*_t255;
  const double _t261 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t262 = (0.64e2 / 0.81e2)*_t261;
  const double _t263 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t266 = (0.8e1 / 0.81e2)*_t93;
  const double _t267 = _t126*_t33;
  const double _t269 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t270 = 2.9422425327666426*_t269;
  const double _t275 = _t193 - _t94;
  const double _t276 = my_piecewise3(_t21, -_t275, 0);
  const double _t277 = (0.4e1 / 0.9e1)*_t90;
  const double _t278 = _t138*_t277;
  const double _t279 = my_piecewise3(_t19, 0, -_t139*_t97 + _t190*_t75*_t88 + _t276*_t46 - _t278*_t41);
  const double _t280 = my_piecewise3(_t29, _t275, 0);
  const double _t281 = (0.4e1 / 0.9e1)*_t102;
  const double _t282 = _t141*_t281;
  const double _t283 = my_piecewise3(_t28, 0, _t100*_t202*_t73 - _t142*_t99 + _t280*_t53 - _t282*_t48);
  const double _t284 = (0.3e1 / 0.2e1)*_t279 + (0.3e1 / 0.2e1)*_t283;
  const double _t286 = _t119*_t13;
  const double _t288 = (0.8e1 / 0.27e2)*_t13;
  const double _t290 = (0.1e1 / 0.2e1)*_t74 + (0.1e1 / 0.2e1)*_t76;
  const double _t291 = _t140 + _t143;
  const double _t293 = _t105*_t147;
  const double _t294 = _t109*_t144;
  const double _t297 = _t105*_t37;
  const double _t300 = (0.4e1 / 0.27e2)*_t13;
  const double _t302 = (0.32e2 / 0.27e2)*_t4;
  const double _t303 = _t147*_t87;
  const double _t304 = _t144*_t37;
  const double _t305 = _t148*_t32;
  const double _t307 = _t113*_t147;
  const double _t308 = _t112*_t307;
  const double _t310 = _t193 + _t94;
  const double _t311 = my_piecewise3(_t21, -_t310, 0);
  const double _t312 = _t154*_t91;
  const double _t313 = my_piecewise3(_t19, 0, _t155*_t190*_t41 - _t278*_t75 + _t311*_t46 - _t312*_t41);
  const double _t314 = my_piecewise3(_t29, _t310, 0);
  const double _t315 = _t103*_t158;
  const double _t316 = my_piecewise3(_t28, 0, _t157*_t202*_t48 - _t282*_t73 + _t314*_t53 - _t315*_t48);
  const double _t317 = (0.3e1 / 0.2e1)*_t313 + (0.3e1 / 0.2e1)*_t316;
  const double _t320 = _t156 + _t159;
  const double _t321 = _t144*_t147;
  const double _t327 = _t160*_t37;
  const double _t328 = _t16*_t162;
  const double _t330 = _t191 + _t193;
  const double _t331 = my_piecewise3(_t21, -_t330, 0);
  const double _t332 = (_t75 * _t75 * _t75);
  const double _t333 = _t154*_t196;
  const double _t334 = my_piecewise3(_t19, 0, _t190*_t332 + _t331*_t46 - _t333*_t75);
  const double _t335 = (_t73 * _t73 * _t73);
  const double _t336 = my_piecewise3(_t29, _t330, 0);
  const double _t337 = _t158*_t203;
  const double _t338 = my_piecewise3(_t28, 0, _t202*_t335 + _t336*_t53 - _t337*_t73);
  const double _t339 = (0.3e1 / 0.2e1)*_t334 + (0.3e1 / 0.2e1)*_t338;
  const double _t342 = _t320*_t77;
  const double _t343 = _t147*_t160;
  const double _t350 = _t110*_t32;
  const double _t355 = 0.92609640138488891*_t120;
  const double _t359 = 0.46304820069244446*_t120;
  const double _t362 = _t125*_t250*_t33;
  const double _t370 = (0.2e1 / 0.9e1)*_t13;
  const double _t372 = _t13*_t304;
  const double _t376 = _t162*_t32;
  const double _t379 = (0.1e1 / 0.12e2)*_t13;
  const double _t381 = 0.17364307525966666*_t120;
  const double _t384 = (0.1e1 / 0.9e1)*_t82;
  const double _t393 = pow(_t4, -0.5e1 / 0.2e1);
  const double _t396 = (_t4 * _t4);
  const double _t397 = (0.1e1 / (_t396));
  const double _t398 = _t3*_t397;
  const double _t401 = (0.1e1 / 0.24e2)*_t178;
  const double _t184 = 2.0837169031159997*_t86;
  const double _t185 = _t32*_t63;
  const double _t186 = 2.0837169031159997*_t185;
  const double _t187 = 2.7782892041546665*_t86;
  const double _t208 = _t145*_t37;
  const double _t209 = (0.4e1 / 0.3e1)*_t208;
  const double _t210 = _t118*_t58;
  const double _t211 = _t123*_t62;
  const double _t212 = _t211*_t56;
  const double _t214 = _t110*_t79;
  const double _t217 = _t207*_t57;
  const double _t218 = _t2*_t217;
  const double _t219 = _t109*_t218;
  const double _t220 = (0.2e1 / 0.3e1)*_t219;
  const double _t222 = _t145*_t32;
  const double _t223 = _t110*_t222;
  const double _t225 = _hc1[0]*_t126;
  const double _t226 = _t225*_t3;
  const double _t228 = _t15*_t70;
  const double _t229 = _t129*_t163;
  const double _t231 = _t13*_t132;
  const double _t232 = _t130*_t231;
  const double _t233 = _t163*_t232;
  const double _t235 = _t32*_t69;
  const double _t236 = _t234*_t235;
  const double _t241 = _t120*_t69;
  const double _t244 = _t120*_t132;
  const double _t245 = _t243*_t244;
  const double _t248 = _t247*_t35;
  const double _t257 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t258 = _hc1[3]*_t257;
  const double _t259 = _t258*_t82;
  const double _t260 = _t177*_t259;
  const double _t264 = _t133*_t263;
  const double _t265 = _t69*_t82;
  const double _t268 = _t267*_t69;
  const double _t271 = -_t117*_t240 + _t127*_t252 - _t230*_t264 - _t238*_t64 + _t241*_t242 + _t245*_t246 - _t248*_t251 + _t248*_t256 - _t260*_t262 + _t265*_t266 - _t268*_t270;
  const double _t272 = 0.69457230103866663*_t185;
  const double _t273 = _t116*_t86;
  const double _t274 = 1.8521928027697778*_t86;
  const double _t285 = _t208*_t65;
  const double _t287 = _t57*_t78;
  const double _t289 = _t211*_t78;
  const double _t292 = _t111*_t55;
  const double _t295 = _t128*_t225;
  const double _t296 = 1.4711212663833213*_t226;
  const double _t298 = _t149*_t70;
  const double _t299 = _t129*_t174;
  const double _t301 = _t174*_t232;
  const double _t306 = _t112*_t70;
  const double _t309 = _t144*_t152 + _t161*_t304 + _t161*_t305 + _t185*_t303 - _t235*_t308 + _t271 - _t304*_t306;
  const double _t318 = _t287*_t288;
  const double _t319 = _t290*_t79;
  const double _t322 = _t2*_t57;
  const double _t323 = _t13*_t322;
  const double _t324 = _t32*_t323;
  const double _t325 = (0.2e1 / 0.3e1)*_t324;
  const double _t326 = _t162*_t222;
  const double _t329 = _t235*_t328;
  const double _t340 = _t13*_t209;
  const double _t341 = _t118*_t57;
  const double _t344 = 2.2066818995749822*_t226;
  const double _t345 = _t221*_t228;
  const double _t346 = _t129*_t15;
  const double _t347 = _t15*_t81;
  const double _t348 = (0.1e1 / 0.6e1)*_t347;
  const double _t349 = _t165*_t347;
  const double _t351 = _t167*_t62;
  const double _t352 = _t351*_t56;
  const double _t353 = _t163*_t168;
  const double _t354 = 0.69457230103866663*_t352 - _t353*_t65;
  const double _t356 = _t132*_t269;
  const double _t357 = _t355*_t356;
  const double _t358 = _t122*_t81;
  const double _t360 = _t259*_t5;
  const double _t361 = _t243*_t360;
  const double _t363 = _t362*_t81;
  const double _t364 = (0.14e2 / 0.27e2)*_t134 - _t357 - _t358*_t359 + (0.8e1 / 0.27e2)*_t361 + 0.36778031659583033*_t363;
  const double _t365 = _t227*_t348 + _t349*_t350 + _t354 + _t364;
  const double _t366 = _t351*_t37;
  const double _t367 = _t14*_t347;
  const double _t368 = -_t121*_t356 + (0.28e2 / 0.27e2)*_t134 - _t355*_t358 + (0.16e2 / 0.27e2)*_t361 + 0.73556063319166065*_t363;
  const double _t369 = _t351*_t78;
  const double _t371 = _t168*_t174;
  const double _t373 = _t305*_t349 + _t348*_t372 + 0.34728615051933331*_t352 - _t353*_t370 + _t364 + 0.34728615051933331*_t369 - _t370*_t371;
  const double _t374 = _t15*_t168;
  const double _t375 = -_t146*_t374 + 0.69457230103866663*_t369;
  const double _t377 = _t327*_t349 + _t349*_t376 + _t364 + _t375;
  const double _t378 = _t163*_t179;
  const double _t380 = _t179*_t3;
  const double _t382 = _t258*_t80;
  const double _t383 = _t269*_t382;
  const double _t385 = -0.17364307525966666*_hc1[2]*_t131*_t181*_t249*_t33*_t62 + _t380*_t381 + _t383*_t384;
  const double _t386 = (0.1e1 / 0.12e2)*_hc1[2]*_t12*_t131*_t15*_t181*_t3*_t37*_t55*_t6 - _t378*_t379 - _t385;
  const double _t387 = -0.34728615051933331*_hc1[2]*_t131*_t181*_t249*_t33*_t62 + _t166*_t380 + _t169*_t383;
  const double _t388 = (0.1e1 / 0.6e1)*_hc1[2]*_t12*_t131*_t15*_t181*_t3*_t37*_t55*_t6 - _t165*_t378 - _t387;
  const double _t389 = -0.69457230103866663*_hc1[2]*_t131*_t181*_t249*_t33*_t62 + _t172*_t380 + _t383*_t67;
  const double _t390 = _t174*_t179;
  const double _t391 = (0.1e1 / 0.12e2)*_hc1[2]*_t12*_t131*_t15*_t181*_t3*_t37*_t6*_t77 - _t379*_t390 - _t385;
  const double _t392 = (0.1e1 / 0.6e1)*_hc1[2]*_t12*_t131*_t15*_t181*_t3*_t37*_t6*_t77 - _t165*_t390 - _t387;
  const double _t394 = _t393*_t68;
  const double _t395 = _t394*_t82;
  const double _t399 = _t133*_t398;
  const double _t400 = _t249*_t259;
  const double _t402 = (0.1e1 / 0.8e1)*_t395 - 0.1e1 / 0.8e1*_t399 + _t400*_t401;
  const double _t403 = _t178*_t258;
  const double _t404 = _t249*_t403;
  const double _t405 = _t180*_t404 + (0.1e1 / 0.4e1)*_t395 - 0.1e1 / 0.4e1*_t399;
  const double _t406 = (0.1e1 / 0.2e1)*_t395 - 0.1e1 / 0.2e1*_t399 + _t404*_t83;
  const double d3F_dna3 = _t105*_t184 + _t106*_t206 + _t110*_t186 + _t111*_t216 + _t113*_t187 + _t207*_t209 + _t210*_t65 - 5.556578408309333*_t212 + _t213*_t214 + _t220*_t32 + _t221*_t223 + _t224*_t226 - 0.4e1 / 0.3e1*_t227*_t228 - _t229*_t65 + _t230*_t233 - _t236*_t237 + _t271;
  const double d3F_dna2_dnb = _t105*_t137 + _t105*_t285 + _t106*_t284 + _t110*_t272 + _t111*_t293 + _t111*_t294 + _t113*_t274 + _t135*_t301 - _t149*_t236 + _t210*_t288 - 3.7043856055395556*_t212 + _t214*_t290 + _t223*_t65 - _t229*_t288 + _t233*_t302 + _t273*_t77 + _t286*_t287 - 1.8521928027697778*_t289 + _t291*_t292 + _t295*_t78 + _t296*_t56 - _t297*_t298 - _t299*_t300 + _t309;
  const double d3F_dna_dnb2 = _t106*_t317 + _t118*_t318 + _t135*_t233 + _t137*_t160 + _t148*_t319 - _t149*_t329 + _t150*_t274 + _t160*_t285 + _t162*_t272 - 1.8521928027697778*_t212 - _t229*_t300 + _t273*_t55 + _t286*_t58 - _t288*_t299 - 3.7043856055395556*_t289 + _t292*_t320 + _t295*_t56 + _t296*_t78 - _t298*_t327 + _t301*_t302 + _t309 + _t321*_t325 + _t326*_t65;
  const double d3F_dnb3 = _t106*_t339 + _t111*_t342 + _t146*_t341 - _t146*_t346 + _t150*_t187 + _t160*_t184 + _t160*_t340 + _t162*_t186 + _t162*_t319 + _t221*_t326 + _t230*_t301 - _t237*_t329 + _t271 - 5.556578408309333*_t289 + _t325*_t343 - _t327*_t345 + _t344*_t78;
  const double d3F_dna2_dgaa = _t365;
  const double d3F_dna2_dgab = -_t108*_t353 + _t297*_t367 + _t350*_t367 + _t366*_t87 + _t368;
  const double d3F_dna2_dgbb = _t365;
  const double d3F_dna_dnb_dgaa = _t373;
  const double d3F_dna_dnb_dgab = _t304*_t367 + _t305*_t367 + _t354 + _t368 + _t375;
  const double d3F_dna_dnb_dgbb = _t373;
  const double d3F_dnb2_dgaa = _t377;
  const double d3F_dnb2_dgab = -_t108*_t371 + _t327*_t367 + _t367*_t376 + _t368 + 1.3891446020773333*_t369;
  const double d3F_dnb2_dgbb = _t377;
  const double d3F_dna_dgaa2 = _t386;
  const double d3F_dna_dgaa_dgab = _t388;
  const double d3F_dna_dgaa_dgbb = _t386;
  const double d3F_dna_dgab2 = (0.1e1 / 0.3e1)*_hc1[2]*_t12*_t131*_t15*_t181*_t3*_t37*_t55*_t6 - _t14*_t378 - _t389;
  const double d3F_dna_dgab_dgbb = _t388;
  const double d3F_dna_dgbb2 = _t386;
  const double d3F_dnb_dgaa2 = _t391;
  const double d3F_dnb_dgaa_dgab = _t392;
  const double d3F_dnb_dgaa_dgbb = _t391;
  const double d3F_dnb_dgab2 = (0.1e1 / 0.3e1)*_hc1[2]*_t12*_t131*_t15*_t181*_t3*_t37*_t6*_t77 - _t14*_t390 - _t389;
  const double d3F_dnb_dgab_dgbb = _t392;
  const double d3F_dnb_dgbb2 = _t391;
  const double d3F_dgaa3 = _t402;
  const double d3F_dgaa2_dgab = _t405;
  const double d3F_dgaa2_dgbb = _t402;
  const double d3F_dgaa_dgab2 = _t406;
  const double d3F_dgaa_dgab_dgbb = _t405;
  const double d3F_dgaa_dgbb2 = _t402;
  const double d3F_dgab3 = _t395 - _t399 + _t404*_t85;
  const double d3F_dgab2_dgbb = _t406;
  const double d3F_dgab_dgbb2 = _t405;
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
  const double _t410 = 5.556578408309333*_t105;
  const double _t417 = (0.32e2 / 0.81e2)*_t13;
  const double _t418 = (0.56e2 / 0.81e2)*_t44/(_t42 * _t42 * _t42 * _t42);
  const double _t419 = 0.24e2*_t192;
  const double _t420 = pow(_t1, -0.5e1);
  const double _t421 = 0.24e2*_t22*_t420;
  const double _t422 = -_t419 + _t421;
  const double _t423 = (0.8e1 / 0.9e1)*_t90;
  const double _t424 = (0.56e2 / 0.81e2)*_t51/(_t49 * _t49 * _t49 * _t49);
  const double _t425 = (0.8e1 / 0.9e1)*_t102;
  const double _t427 = _t13*_t206;
  const double _t429 = _t56*_t62;
  const double _t430 = 11.113156816618666*_t429;
  const double _t436 = _t247*_t250;
  const double _t438 = _t215*_t32;
  const double _t439 = _t109*_t32;
  const double _t441 = (0.16e2 / 0.9e1)*_t13;
  const double _t445 = _t207*_t439;
  const double _t446 = (0.32e2 / 0.9e1)*_t445;
  const double _t448 = _t247*_t255;
  const double _t451 = _t13*_t163;
  const double _t456 = _t163*_t4;
  const double _t461 = _t130*_t15*_t227;
  const double _t465 = _t15*_t441;
  const double _t469 = _t113*_t438;
  const double _t471 = (0.32e2 / 0.9e1)*_t13;
  const double _t472 = _t130*_t15;
  const double _t479 = pow(_t1, -0.7e1);
  const double _t484 = _t247*_t66;
  const double _t485 = _t124*_t484;
  const double _t487 = pow(_t1, -0.6e1);
  const double _t489 = _t254*_t484;
  const double _t491 = 2.0837169031159997*_t290;
  const double _t497 = 0.12e2*_t192;
  const double _t498 = _t421 - _t497;
  const double _t501 = _t62*_t78;
  const double _t504 = _t247*_t251;
  const double _t507 = _t291*_t55;
  const double _t508 = (0.2e1 / 0.3e1)*_t32;
  const double _t509 = (0.2e1 / 0.3e1)*_t284;
  const double _t510 = _t221*_t290;
  const double _t512 = _t105*_t439;
  const double _t514 = _t247*_t256;
  const double _t515 = _t13*_t174;
  const double _t518 = _t284*_t37;
  const double _t522 = _t15*_t510;
  const double _t533 = _t372*_t472;
  const double _t534 = _t13*_t305;
  const double _t535 = _t472*_t534;
  const double _t542 = (0.16e2 / 0.81e2)*_t13;
  const double _t550 = (0.1e1 / 0.2e1)*_t156 + (0.1e1 / 0.2e1)*_t159;
  const double _t556 = _t320*_t55;
  const double _t558 = 4.4408920985006262e-16*_t122;
  const double _t564 = _t263*_t471;
  const double _t566 = _t317*_t37;
  const double _t578 = _t421 + _t497;
  const double _t581 = _t334 + _t338;
  const double _t582 = _t162*_t290;
  const double _t585 = (0.8e1 / 0.3e1)*_t13;
  const double _t587 = _t290*_t328;
  const double _t589 = _t419 + _t421;
  const double _t590 = _t13*_t339;
  const double _t591 = _t343*_t471;
  const double _t595 = _t37*_t62*_t87;
  const double _t599 = (0.2e1 / 0.3e1)*_t13;
  const double _t601 = _t110*_t213;
  const double _t602 = _t216*_t32;
  const double _t603 = _t108*_t163;
  const double _t625 = _t110*_t290;
  const double _t645 = _t148*_t290;
  const double _t647 = _t13*_t508;
  const double _t684 = _t178*_t192;
  const double _t686 = _t181*_t420;
  const double _t706 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t407 = _t110*_t63;
  const double _t408 = _t213*_t407;
  const double _t409 = 2.7782892041546665*_t185;
  const double _t411 = _t16*_t86;
  const double _t412 = _t109*_t185;
  const double _t413 = _t38*_t86;
  const double _t414 = _t413*_t55;
  const double _t415 = 5.556578408309333*_t185;
  const double _t416 = _t239*_t58;
  const double _t426 = _t108*_t341;
  const double _t428 = (0.16e2 / 0.9e1)*_t208;
  const double _t431 = _t130*_t69;
  const double _t432 = _t132*_t243;
  const double _t433 = _t4*_t432;
  const double _t434 = _t429*_t433;
  const double _t435 = _t211*_t297;
  const double _t437 = _t436*_t58;
  const double _t440 = _t322*_t439;
  const double _t442 = _t110*_t145;
  const double _t443 = _t213*_t442;
  const double _t444 = _t216*_t222;
  const double _t447 = _t226*_t297;
  const double _t449 = _t448*_t58;
  const double _t450 = _t211*_t350;
  const double _t452 = _t177*_t258;
  const double _t453 = _t261*_t452;
  const double _t454 = _t451*_t453;
  const double _t455 = _t231*_t263;
  const double _t457 = _t455*_t456;
  const double _t458 = (0.16e2 / 0.9e1)*_t228*_t37;
  const double _t459 = _t129*_t297;
  const double _t460 = _t132*_t4;
  const double _t462 = _t69*_t93;
  const double _t463 = _t163*_t462;
  const double _t464 = 4.4133637991499644*_t226;
  const double _t466 = _t234*_t69;
  const double _t467 = _t213*_t466;
  const double _t468 = _t465*_t69;
  const double _t470 = _t112*_t129;
  const double _t473 = _t460*_t471*_t472;
  const double _t474 = _t126*_t69;
  const double _t475 = _t269*_t474;
  const double _t476 = _t475*_t56;
  const double _t477 = _t248*_t269;
  const double _t478 = _t192*_t34/M_PI;
  const double _t480 = _t120*_t258;
  const double _t481 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t482 = _hc1[4]*_t481;
  const double _t483 = _t482*_t82;
  const double _t486 = _t420*_t69;
  const double _t488 = _t132*_t267;
  const double _t490 = 29.697713600369891*(_t11 * _t11 * _t11)*_t478/(_t61 * _t61 * _t61 * _t61) - 14.848856800184945*_t11*_t253*_t478 + (0.40e2 / 0.243e3)*_t117*_t249 + 1.0386237099525923*_t124*_t477 - 0.65383167394814357*_t127*_t130 - 6.5855744098480979*_t177*_t479*_t480 - 0.40e2 / 0.243e3*_t192*_t265 - 8.2319680123101246*_t241*_t263 + 13.730465152910998*_t243*_t268 - 24.695904036930372*_t244*_t261*_t4 - 4.1544948398103694*_t254*_t477 + 7.845980087377713*_t4*_t487*_t488 + 2.0772474199051851*_t485*_t486 - 8.3089896796207405*_t486*_t489 + 1.0289960015387656*_t64*_t93 + (0.256e3 / 0.243e3)*_t396*_t483/pow(_t1, 0.8e1) + (0.1840e4 / 0.243e3)*_t133*_t4/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + (0.1664e4 / 0.243e3)*_t260/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t492 = _t186*_t55;
  const double _t493 = 1.3891446020773333*_t412;
  const double _t494 = _t16*_t187;
  const double _t495 = _t238*_t86;
  const double _t496 = _t13*_t287;
  const double _t499 = _t341*_t65;
  const double _t500 = _t429*_t431;
  const double _t502 = _t242*_t69;
  const double _t503 = _t246*_t432;
  const double _t505 = _t211*_t37;
  const double _t506 = _t213*_t79;
  const double _t511 = _t221*_t222;
  const double _t513 = _t225*_t78;
  const double _t516 = _t262*_t452;
  const double _t517 = _t174*_t455;
  const double _t519 = _t298*_t37;
  const double _t520 = _t266*_t69;
  const double _t521 = _t132*_t230;
  const double _t523 = _t113*_t235;
  const double _t524 = _t291*_t523;
  const double _t525 = _t32*_t345;
  const double _t526 = _t149*_t69;
  const double _t527 = _t129*_t149;
  const double _t528 = _t15*_t232;
  const double _t529 = _t350*_t528;
  const double _t530 = _t270*_t474;
  const double _t531 = _t211*_t304;
  const double _t532 = _t211*_t305;
  const double _t536 = _t144*_t494 + _t304*_t344 + _t304*_t499 - _t304*_t527 + _t305*_t344 + _t305*_t499 - _t305*_t527 + _t307*_t409 + _t490 + _t521*_t533 + _t521*_t535 - 5.556578408309333*_t531 - 5.556578408309333*_t532;
  const double _t537 = _t290*_t63;
  const double _t538 = _t185*_t87;
  const double _t539 = 1.3891446020773333*_t185;
  const double _t540 = _t413*_t77;
  const double _t541 = _t116*_t185;
  const double _t543 = _t286*_t57;
  const double _t544 = _t161*_t37;
  const double _t545 = (0.16e2 / 0.27e2)*_t341;
  const double _t546 = _t431*_t501;
  const double _t547 = _t433*_t501;
  const double _t548 = _t287*_t436;
  const double _t549 = _t160*_t505;
  const double _t551 = _t290*_t323;
  const double _t552 = (0.2e1 / 0.3e1)*_t551;
  const double _t553 = _t147*_t324;
  const double _t554 = _t161*_t290;
  const double _t555 = _t161*_t32;
  const double _t557 = _t222*_t321;
  const double _t559 = _t225*_t56;
  const double _t560 = _t287*_t448;
  const double _t561 = 2.9422425327666426*_t226;
  const double _t562 = _t211*_t376;
  const double _t563 = _t453*_t515;
  const double _t565 = (0.16e2 / 0.27e2)*_t346;
  const double _t567 = _t300*_t346;
  const double _t568 = _t15*_t232*_t327;
  const double _t569 = _t174*_t462;
  const double _t570 = (0.64e2 / 0.27e2)*_t460;
  const double _t571 = _t228*_t32;
  const double _t572 = _t321*_t571;
  const double _t573 = _t320*_t523;
  const double _t574 = _t306*_t32;
  const double _t575 = _t376*_t528;
  const double _t576 = _t475*_t78;
  const double _t577 = _t162*_t537;
  const double _t579 = _t320*_t324;
  const double _t580 = _t550*_t79;
  const double _t583 = _t145*_t582;
  const double _t584 = _t222*_t342;
  const double _t586 = _t4*_t517;
  const double _t588 = _t150*_t235*_t320;
  const double _t592 = _t356*_t62;
  const double _t593 = _t56*_t592;
  const double _t594 = _t105*_t366;
  const double _t596 = _t227*_t374;
  const double _t597 = _t348*_t37;
  const double _t598 = _t350*_t351;
  const double _t600 = _t350*_t374;
  const double _t604 = _t243*_t258*_t5;
  const double _t605 = _t125*_t250*_t81;
  const double _t606 = _t56*_t605;
  const double _t607 = _t120*_t130*_t81;
  const double _t608 = _t480*_t487*_t5;
  const double _t609 = _t261*_t360;
  const double _t610 = _t4*_t479*_t483;
  const double _t611 = _t192*_t81;
  const double _t612 = _t485*_t611;
  const double _t613 = _t420*_t488;
  const double _t614 = _t489*_t611;
  const double _t615 = _t267*_t81;
  const double _t616 = 5.0935302076168885*_t245 - 0.140e3 / 0.81e2*_t264 - 1.4711212663833213*_t269*_t615 + 1.0804458016157037*_t607 + 1.8521928027697776*_t608 - 0.56e2 / 0.27e2*_t609 - 0.32e2 / 0.81e2*_t610 - 0.19474194561611113*_t612 - 1.4711212663833213*_t613 + 0.77896778246444454*_t614;
  const double _t617 = (0.14e2 / 0.9e1)*_t233 + _t349*_t601 + _t349*_t602 - _t358*_t595 + _t367*_t512 + _t427*_t597 - 2.7782892041546665*_t593 + 1.0418584515579998*_t594 - 0.2e1 / 0.3e1*_t596 + 1.0418584515579998*_t598 - _t599*_t600 + _t603*_t604 + 1.1033409497874911*_t606 + _t616;
  const double _t618 = _t358*_t429;
  const double _t619 = _t367*_t37;
  const double _t620 = _t163*_t604;
  const double _t621 = 10.187060415233777*_t245 - 0.280e3 / 0.81e2*_t264 - _t270*_t615 + 2.1608916032314074*_t607 + 3.7043856055395552*_t608 - 0.112e3 / 0.27e2*_t609 - 0.64e2 / 0.81e2*_t610 - 0.38948389123222227*_t612 - 2.9422425327666426*_t613 + 1.5579355649288891*_t614;
  const double _t622 = _t592*_t78;
  const double _t623 = _t358*_t501;
  const double _t624 = _t349*_t37;
  const double _t626 = _t32*_t349;
  const double _t627 = _t174*_t604;
  const double _t628 = _t605*_t78;
  const double _t629 = _t304*_t351;
  const double _t630 = _t304*_t374;
  const double _t631 = 0.69457230103866663*_t351;
  const double _t632 = _t374*_t65;
  const double _t633 = _t305*_t631 - _t305*_t632 + _t616 + 0.69457230103866663*_t629 - _t630*_t65;
  const double _t634 = (0.16e2 / 0.27e2)*_t604;
  const double _t635 = (0.28e2 / 0.27e2)*_t233 + _t451*_t634 - 1.8521928027697778*_t593 + 0.73556063319166065*_t606 - 0.92609640138488891*_t618;
  const double _t636 = _t284*_t624 + _t288*_t627 + _t293*_t626 + _t294*_t626 + (0.14e2 / 0.27e2)*_t301 + _t349*_t625 - _t370*_t600 + _t507*_t626 + 0.34728615051933331*_t594 - 0.2e1 / 0.9e1*_t596 + 0.34728615051933331*_t598 - 0.92609640138488891*_t622 - 0.46304820069244446*_t623 + 0.36778031659583033*_t628 + _t633 + _t635;
  const double _t637 = _t32*_t367;
  const double _t638 = (0.32e2 / 0.27e2)*_t604;
  const double _t639 = (0.28e2 / 0.27e2)*_t301 + _t515*_t634 - 1.8521928027697778*_t622 - 0.92609640138488891*_t623 + 0.73556063319166065*_t628;
  const double _t640 = -_t108*_t305*_t374 - _t108*_t630 + _t303*_t32*_t351 + _t621 + 1.3891446020773333*_t629;
  const double _t641 = _t160*_t366;
  const double _t642 = _t327*_t374;
  const double _t643 = _t351*_t376;
  const double _t644 = _t374*_t376;
  const double _t646 = (0.14e2 / 0.27e2)*_t233 + _t288*_t620 + _t317*_t624 + _t321*_t637 + _t349*_t645 - _t370*_t642 - _t370*_t644 + _t556*_t626 - 0.92609640138488891*_t593 + 0.36778031659583033*_t606 - 0.46304820069244446*_t618 + _t633 + _t639 + 0.34728615051933331*_t641 + 0.34728615051933331*_t643;
  const double _t648 = _t347*_t647;
  const double _t649 = _t108*_t627 - _t162*_t374*_t647 + (0.14e2 / 0.9e1)*_t301 + _t342*_t626 + _t343*_t637 + _t349*_t582 + _t590*_t597 - _t599*_t642 + _t616 - 2.7782892041546665*_t622 - 1.3891446020773333*_t623 + 1.1033409497874911*_t628 + 1.0418584515579998*_t641 + 1.0418584515579998*_t643;
  const double _t650 = _t15*_t179;
  const double _t651 = _t227*_t650;
  const double _t652 = _t350*_t650;
  const double _t653 = _t163*_t383;
  const double _t654 = -0.34728615051933331*_hc1[2]*_t131*_t181*_t249*_t37*_t55*_t62 + _t370*_t653 + 0.34728615051933331*_t380*_t429;
  const double _t655 = _t181*_t356;
  const double _t656 = _t382*_t420;
  const double _t657 = _t179*_t362;
  const double _t658 = -0.23152410034622223*_hc1[1]*_hc2[1]*_t122*_t178*_t33*_t62 - 0.18389015829791516*_hc1[2]*_t11*_t124*_t131*_t181*_t192*_t33*_t8*_t9 - 0.11e2 / 0.27e2*_hc1[3]*_t12*_t15*_t243*_t257*_t33*_t6*_t80 - 0.4e1 / 0.27e2*_hc1[4]*_t12*_t15*_t33*_t481*_t487*_t6 + 0.23152410034622223*_t120*_t655 + _t359*_t656 + 0.18389015829791516*_t657;
  const double _t659 = (0.1e1 / 0.12e2)*_hc1[2]*_t105*_t12*_t131*_t15*_t181*_t3*_t37*_t6 + (0.1e1 / 0.12e2)*_hc1[2]*_t109*_t12*_t131*_t15*_t181*_t3*_t32*_t55*_t6 - _t379*_t652 - 0.1e1 / 0.12e2*_t651 - _t654 - _t658;
  const double _t660 = -0.69457230103866663*_hc1[2]*_t131*_t181*_t249*_t37*_t55*_t62 + 0.69457230103866663*_t380*_t429 + _t65*_t653;
  const double _t661 = -0.46304820069244446*_hc1[1]*_hc2[1]*_t122*_t178*_t33*_t62 - 0.36778031659583033*_hc1[2]*_t11*_t124*_t131*_t181*_t192*_t33*_t8*_t9 - 0.22e2 / 0.27e2*_hc1[3]*_t12*_t15*_t243*_t257*_t33*_t6*_t80 - 0.8e1 / 0.27e2*_hc1[4]*_t12*_t15*_t33*_t481*_t487*_t6 + _t355*_t656 + _t359*_t655 + 0.36778031659583033*_t657;
  const double _t662 = (0.1e1 / 0.6e1)*_hc1[2]*_t105*_t12*_t131*_t15*_t181*_t3*_t37*_t6 + (0.1e1 / 0.6e1)*_hc1[2]*_t109*_t12*_t131*_t15*_t181*_t3*_t32*_t55*_t6 - _t165*_t652 - 0.1e1 / 0.6e1*_t651 - _t660 - _t661;
  const double _t663 = _t14*_t650;
  const double _t664 = -0.92609640138488891*_hc1[1]*_hc2[1]*_t122*_t178*_t33*_t62 - 0.73556063319166065*_hc1[2]*_t11*_t124*_t131*_t181*_t192*_t33*_t8*_t9 - 0.44e2 / 0.27e2*_hc1[3]*_t12*_t15*_t243*_t257*_t33*_t6*_t80 - 0.16e2 / 0.27e2*_hc1[4]*_t12*_t15*_t33*_t481*_t487*_t6 + _t121*_t656 + _t181*_t357 + 0.73556063319166065*_t657;
  const double _t665 = 0.17364307525966666*_t380;
  const double _t666 = _t372*_t650;
  const double _t667 = (0.1e1 / 0.9e1)*_t383;
  const double _t668 = _t305*_t650;
  const double _t669 = (0.1e1 / 0.12e2)*_hc1[2]*_t12*_t131*_t144*_t15*_t181*_t3*_t37*_t6 + (0.1e1 / 0.12e2)*_hc1[2]*_t12*_t131*_t147*_t15*_t181*_t3*_t32*_t55*_t6 + 0.17364307525966666*_hc1[2]*_t131*_t181*_t249*_t37*_t55*_t62 + 0.17364307525966666*_hc1[2]*_t131*_t181*_t249*_t37*_t62*_t77 - _t379*_t668 - _t429*_t665 - _t451*_t667 - _t501*_t665 - _t515*_t667 - _t658 - 0.1e1 / 0.12e2*_t666;
  const double _t670 = _t174*_t383;
  const double _t671 = -0.34728615051933331*_hc1[2]*_t131*_t181*_t249*_t37*_t62*_t77 + _t370*_t670 + 0.34728615051933331*_t380*_t501;
  const double _t672 = (0.1e1 / 0.6e1)*_hc1[2]*_t12*_t131*_t144*_t15*_t181*_t3*_t37*_t6 + (0.1e1 / 0.6e1)*_hc1[2]*_t12*_t131*_t147*_t15*_t181*_t3*_t32*_t55*_t6 - _t165*_t668 - _t654 - _t661 - 0.1e1 / 0.6e1*_t666 - _t671;
  const double _t673 = -0.69457230103866663*_hc1[2]*_t131*_t181*_t249*_t37*_t62*_t77 + _t146*_t15*_t383 + 0.69457230103866663*_t380*_t501;
  const double _t674 = _t327*_t650;
  const double _t675 = _t376*_t650;
  const double _t676 = (0.1e1 / 0.12e2)*_hc1[2]*_t12*_t131*_t147*_t15*_t181*_t3*_t32*_t6*_t77 + (0.1e1 / 0.12e2)*_hc1[2]*_t12*_t131*_t15*_t160*_t181*_t3*_t37*_t6 - _t379*_t674 - _t379*_t675 - _t658 - _t671;
  const double _t677 = (0.1e1 / 0.6e1)*_hc1[2]*_t12*_t131*_t147*_t15*_t181*_t3*_t32*_t6*_t77 + (0.1e1 / 0.6e1)*_hc1[2]*_t12*_t131*_t15*_t160*_t181*_t3*_t37*_t6 - _t165*_t674 - _t165*_t675 - _t661 - _t673;
  const double _t678 = _t13*_t394;
  const double _t679 = _t163*_t678;
  const double _t680 = _t231*_t398;
  const double _t681 = _t163*_t680;
  const double _t682 = _t249*_t258*_t401;
  const double _t683 = _t120*_t3*_t394;
  const double _t685 = _t244*_t249*_t397;
  const double _t687 = _t178*_t259*_t269;
  const double _t688 = 0.086821537629833329*_t480*_t684 - 0.1e1 / 0.18e2*_t483*_t686 + 0.26046461288949996*_t683 - 0.26046461288949996*_t685 + (0.1e1 / 0.18e2)*_t687;
  const double _t689 = _t451*_t682 + (0.1e1 / 0.8e1)*_t679 - 0.1e1 / 0.8e1*_t681 + _t688;
  const double _t690 = _t163*_t404;
  const double _t691 = _t258*_t684;
  const double _t692 = _t482*_t686;
  const double _t693 = _t381*_t691 - _t384*_t692 + 0.52092922577899992*_t683 - 0.52092922577899992*_t685 + (0.1e1 / 0.9e1)*_t687;
  const double _t694 = _t379*_t690 + (0.1e1 / 0.4e1)*_t679 - 0.1e1 / 0.4e1*_t681 + _t693;
  const double _t695 = _t269*_t403;
  const double _t696 = _t166*_t691 - _t169*_t692 + _t169*_t695 + 1.0418584515579998*_t683 - 1.0418584515579998*_t685;
  const double _t697 = _t165*_t690 + (0.1e1 / 0.2e1)*_t679 - 0.1e1 / 0.2e1*_t681 + _t696;
  const double _t698 = _t172*_t691 - _t67*_t692 + _t67*_t695 + 2.0837169031159997*_t683 - 2.0837169031159997*_t685;
  const double _t699 = _t174*_t678;
  const double _t700 = _t174*_t680;
  const double _t701 = _t515*_t682 + _t688 + (0.1e1 / 0.8e1)*_t699 - 0.1e1 / 0.8e1*_t700;
  const double _t702 = _t174*_t404;
  const double _t703 = _t379*_t702 + _t693 + (0.1e1 / 0.4e1)*_t699 - 0.1e1 / 0.4e1*_t700;
  const double _t704 = _t165*_t702 + _t696 + (0.1e1 / 0.2e1)*_t699 - 0.1e1 / 0.2e1*_t700;
  const double _t705 = _t68*_t82/pow(_t4, 0.7e1 / 0.2e1);
  const double _t707 = _t393*_t400;
  const double _t708 = (0.5e1 / 0.16e2)*_hc1[2]*_t12*_t131*_t15*_t3*_t33*_t6*_t706 + (0.1e1 / 0.48e2)*_hc1[4]*_t12*_t15*_t192*_t33*_t397*_t481*_t6 - 0.5e1 / 0.16e2*_t705 - 0.1e1 / 0.8e1*_t707;
  const double _t709 = (0.5e1 / 0.8e1)*_hc1[2]*_t12*_t131*_t15*_t3*_t33*_t6*_t706 + (0.1e1 / 0.24e2)*_hc1[4]*_t12*_t15*_t192*_t33*_t397*_t481*_t6 - 0.5e1 / 0.8e1*_t705 - 0.1e1 / 0.4e1*_t707;
  const double _t710 = (0.5e1 / 0.4e1)*_hc1[2]*_t12*_t131*_t15*_t3*_t33*_t6*_t706 + (0.1e1 / 0.12e2)*_hc1[4]*_t12*_t15*_t192*_t33*_t397*_t481*_t6 - 0.5e1 / 0.4e1*_t705 - 0.1e1 / 0.2e1*_t707;
  const double _t711 = (0.5e1 / 0.2e1)*_hc1[2]*_t12*_t131*_t15*_t3*_t33*_t6*_t706 + (0.1e1 / 0.6e1)*_hc1[4]*_t12*_t15*_t192*_t33*_t397*_t481*_t6 - 0.5e1 / 0.2e1*_t705 - _t707;
  const double d4F_dna4 = _t106*((0.3e1 / 0.2e1)*my_piecewise3(_t19, 0, (0.16e2 / 0.9e1)*_t189*_t44*_t88*_t97 - _t195*_t41*_t423 - _t196*(_t97 * _t97) - (_t41 * _t41 * _t41 * _t41)*_t418 + (0.2e1 / 0.3e1)*_t43*_t44*my_piecewise3(_t21, _t422, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t28, 0, (0.16e2 / 0.9e1)*_t100*_t201*_t51*_t99 - _t199*_t425*_t48 - _t203*(_t99 * _t99) - _t424*(_t48 * _t48 * _t48 * _t48) + (0.2e1 / 0.3e1)*_t50*_t51*my_piecewise3(_t29, -_t422, 0))) - _t112*_t459 + _t145*_t446 + _t187*_t206 + (0.2e1 / 0.3e1)*_t213*_t216*_t323 + _t213*_t219 + _t214*((0.1e1 / 0.2e1)*_t104 + (0.1e1 / 0.2e1)*_t98) + _t216*_t409 + _t218*_t438 - _t228*_t446 + _t234*_t415 + _t292*(_t198 + _t205) + _t297*_t426 + _t350*_t426 + _t350*_t464 - _t350*_t470 + _t350*_t473 + 2.7782892041546665*_t408 + _t410*_t411 + _t410*_t412 - 2.4695904036930365*_t414 - _t416*_t417 + _t417*_t463 + _t427*_t428 + _t427*_t440 - _t427*_t458 + _t430*_t431 + 14.817542422158223*_t434 - 11.113156816618666*_t435 - 1.5579355649288893*_t437 + _t441*_t443 + _t441*_t444 + 4.4133637991499644*_t447 + 6.2317422597155572*_t449 - 11.113156816618666*_t450 - 0.256e3 / 0.81e2*_t454 - 0.64e2 / 0.9e1*_t457 + (0.32e2 / 0.9e1)*_t460*_t461 - _t465*_t467 - _t468*_t469 - 11.76897013106657*_t476 + _t490;
  const double d4F_dna3_dnb = _t105*_t493 + _t105*_t494 + _t106*((0.3e1 / 0.2e1)*my_piecewise3(_t19, 0, (0.8e1 / 0.9e1)*_t138*_t189*_t44*_t88 - _t138*_t197 - _t139*_t195 - _t188*_t418*_t75 + (0.8e1 / 0.9e1)*_t189*_t41*_t44*_t75*_t97 - _t196*_t276*_t41 + (0.2e1 / 0.3e1)*_t43*_t44*my_piecewise3(_t21, _t498, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t28, 0, (0.8e1 / 0.9e1)*_t100*_t141*_t201*_t51 - _t141*_t204 - _t142*_t199 - _t200*_t424*_t73 + (0.8e1 / 0.9e1)*_t201*_t48*_t51*_t73*_t99 - _t203*_t280*_t48 + (0.2e1 / 0.3e1)*_t50*_t51*my_piecewise3(_t29, -_t498, 0))) + _t111*_t147*_t206 + _t13*_t440*_t509 + _t137*_t206 + _t144*_t438*_t79 - _t149*_t459 - _t149*_t467 + _t161*_t512 + _t184*_t284 + _t186*_t293 + _t186*_t294 + _t206*_t285 - _t206*_t519 + _t214*((0.1e1 / 0.2e1)*_t140 + (0.1e1 / 0.2e1)*_t143) + _t216*_t272 + _t216*_t319 + _t218*_t291*_t508 + _t220*_t290 + 2.2066818995749817*_t226*_t350 - _t230*_t517 + _t230*_t529 + _t234*_t409 - _t237*_t524 - _t240*_t496 + _t252*_t513 + _t284*_t340 - _t287*_t504 + _t287*_t514 - _t288*_t416 + _t288*_t463 + _t291*_t492 + _t292*(_t279 + _t283) + _t293*_t511 - _t293*_t525 + _t294*_t506 + _t294*_t511 - _t294*_t525 + _t297*_t499 - _t306*_t512 - _t345*_t518 + _t350*_t499 - _t350*_t527 + _t407*_t491 + 0.69457230103866663*_t408 - _t410*_t505 - 1.8521928027697776*_t414 + _t430*_t433 - 1.168451673696667*_t437 + _t442*_t510 + _t443*_t65 + _t444*_t65 + 2.2066818995749817*_t447 + 4.6738066947866681*_t449 - 5.556578408309333*_t450 - 0.64e2 / 0.27e2*_t454 - 0.16e2 / 0.3e1*_t457 + _t461*_t521 - _t466*_t522 - _t469*_t526 - 8.8267275982999287*_t476 - _t495*_t77 + 8.3348676124640004*_t500 + _t501*_t502 + _t501*_t503 + _t506*_t507 + _t507*_t511 - _t515*_t516 + _t515*_t520 - _t530*_t78 + _t536;
  const double d4F_dna2_dnb2 = _t105*_t111*_t320 + _t105*_t273 + _t106*((0.3e1 / 0.2e1)*my_piecewise3(_t19, 0, -(_t138 * _t138)*_t277 + (0.32e2 / 0.27e2)*_t138*_t189*_t41*_t44*_t75 + (0.8e1 / 0.27e2)*_t154*_t189*_t44*_t88 + (0.8e1 / 0.27e2)*_t155*_t189*_t44*_t97 - _t155*_t418*_t88 - _t276*_t277*_t75 - _t277*_t311*_t41 - _t312*_t97 + (0.2e1 / 0.3e1)*_t43*_t44*my_piecewise3(_t21, _t421, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t28, 0, -_t100*_t157*_t424 + (0.8e1 / 0.27e2)*_t100*_t158*_t201*_t51 - (_t141 * _t141)*_t281 + (0.32e2 / 0.27e2)*_t141*_t201*_t48*_t51*_t73 + (0.8e1 / 0.27e2)*_t157*_t201*_t51*_t99 - _t280*_t281*_t73 - _t281*_t314*_t48 - _t315*_t99 + (0.2e1 / 0.3e1)*_t50*_t51*my_piecewise3(_t29, -_t421, 0))) + _t109*_t537*_t87 + _t110*_t541 + _t110*_t554 - _t112*_t290*_t466 - _t112*_t524 - _t112*_t573 + _t119*_t217*_t37 + _t132*_t135*_t461 - _t132*_t456*_t564 + _t135*_t529 + _t135*_t568 + _t135*_t575 + _t144*_t291*_t325 + 3.7043856055395556*_t144*_t411 + _t144*_t493 + _t148*_t554 + _t152*_t284 + _t152*_t317 + _t160*_t273 + _t162*_t541 - _t174*_t460*_t564 + 3.7043856055395556*_t185*_t307 + _t214*_t550 - 0.4e1 / 0.27e2*_t227*_t346 - 0.16e2 / 0.81e2*_t239*_t496 + _t284*_t544 - _t290*_t308*_t69 + _t291*_t538 + _t292*(_t313 + _t316) + _t293*_t319 + _t293*_t539 + _t293*_t555 - _t293*_t574 + _t294*_t552 + _t294*_t555 - _t294*_t574 + _t295*_t297 + _t295*_t327 + _t295*_t350 + _t295*_t376 + _t303*_t537 + _t304*_t561 + _t305*_t561 - _t306*_t518 - _t306*_t566 + _t317*_t439*_t79 + _t317*_t544 + _t320*_t538 + _t321*_t409 + _t327*_t543 - _t327*_t567 + _t350*_t543 - _t350*_t567 + _t372*_t545 - _t372*_t565 + _t376*_t543 - _t376*_t567 - 1.2347952018465187*_t414 - _t416*_t542 + 7.4087712110791104*_t434 - 1.8521928027697778*_t435 - 0.77896778246444454*_t437 + _t441*_t557 - _t441*_t572 + 3.1158711298577781*_t449 - 1.8521928027697778*_t450 - 0.128e3 / 0.81e2*_t454 + _t463*_t542 - 5.8844850655332852*_t476 + _t490 + 5.5565784083093339*_t500 + _t507*_t552 + _t507*_t555 + _t509*_t553 + _t513*_t558 - 7.4087712110791113*_t531 - 7.4087712110791113*_t532 + _t533*_t570 + _t534*_t545 - _t534*_t565 + _t535*_t570 - 1.2347952018465187*_t540 + _t542*_t569 + 5.556578408309333*_t546 + 7.4087712110791104*_t547 - 0.77896778246444454*_t548 - 1.8521928027697778*_t549 + _t555*_t556 + _t558*_t559 + 3.1158711298577781*_t560 - 1.8521928027697778*_t562 - 0.128e3 / 0.81e2*_t563 - 5.8844850655332852*_t576;
  const double d4F_dna_dnb3 = _t106*((0.3e1 / 0.2e1)*my_piecewise3(_t19, 0, (0.8e1 / 0.9e1)*_t138*_t155*_t189*_t44 - _t138*_t333 + (0.8e1 / 0.9e1)*_t154*_t189*_t41*_t44*_t75 - _t196*_t311*_t75 - _t331*_t41*_t91 - _t332*_t41*_t418 + (0.2e1 / 0.3e1)*_t43*_t44*my_piecewise3(_t21, _t578, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t28, 0, -_t103*_t336*_t48 + (0.8e1 / 0.9e1)*_t141*_t157*_t201*_t51 - _t141*_t337 + (0.8e1 / 0.9e1)*_t158*_t201*_t48*_t51*_t73 - _t203*_t314*_t73 - _t335*_t424*_t48 + (0.2e1 / 0.3e1)*_t50*_t51*my_piecewise3(_t29, -_t578, 0))) + 6.6613381477509392e-16*_t122*_t513 - _t13*_t240*_t58 + _t137*_t339 + _t144*_t579 + _t145*_t148*_t510 + _t148*_t491*_t63 + _t148*_t580 - _t149*_t588 + _t160*_t494 - _t163*_t230*_t455 + _t184*_t317 + 4.1674338062319993*_t185*_t321 + _t230*_t568 + _t230*_t575 - _t237*_t573 - _t239*_t318 + _t252*_t559 + _t272*_t342 + _t285*_t339 + _t288*_t569 + _t292*_t581 - _t307*_t522*_t69 + _t317*_t340 + _t317*_t553 + _t320*_t492 + _t321*_t551 + _t327*_t344 + _t327*_t499 - _t327*_t527 + _t328*_t409 - _t339*_t519 + _t343*_t539 + _t343*_t555 - _t343*_t574 + _t344*_t376 - _t345*_t566 + _t376*_t499 - _t376*_t527 + _t429*_t502 + _t429*_t503 - _t451*_t516 + _t451*_t520 - _t495*_t55 - _t504*_t58 + _t511*_t556 + _t514*_t58 - _t526*_t587 - _t530*_t56 + _t536 - 1.8521928027697783*_t540 + 8.3348676124640022*_t546 + 11.113156816618666*_t547 - 1.1684516736966668*_t548 - 5.5565784083093339*_t549 + _t552*_t556 + _t557*_t585 + 4.6738066947866672*_t560 - 5.5565784083093339*_t562 - 0.64e2 / 0.27e2*_t563 - _t572*_t585 - 8.8267275982999287*_t576 + 0.69457230103866663*_t577 + _t583*_t65 + _t584*_t65 - 0.16e2 / 0.3e1*_t586;
  const double d4F_dnb4 = _t106*((0.3e1 / 0.2e1)*my_piecewise3(_t19, 0, -(_t154 * _t154)*_t196 + (0.16e2 / 0.9e1)*_t154*_t155*_t189*_t44 - _t331*_t423*_t75 - _t418*(_t75 * _t75 * _t75 * _t75) + (0.2e1 / 0.3e1)*_t43*_t44*my_piecewise3(_t21, _t589, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t28, 0, (0.16e2 / 0.9e1)*_t157*_t158*_t201*_t51 - (_t158 * _t158)*_t203 - _t336*_t425*_t73 - _t424*(_t73 * _t73 * _t73 * _t73) + (0.2e1 / 0.3e1)*_t50*_t51*my_piecewise3(_t29, -_t589, 0))) + _t111*_t581*_t77 + 5.556578408309333*_t160*_t411 + _t160*_t579 + _t162*_t580 + _t187*_t339 + _t222*_t591 - _t239*_t287*_t417 + _t327*_t426 + _t327*_t464 - _t327*_t470 + _t327*_t473 + _t328*_t415 + _t339*_t553 + _t342*_t409 + _t342*_t552 + _t343*_t415 + _t343*_t551 + _t376*_t426 + _t376*_t464 - _t376*_t470 + _t376*_t473 + _t417*_t569 + _t428*_t590 + _t441*_t583 + _t441*_t584 - _t458*_t590 - _t465*_t588 - _t468*_t587 + _t490 - 2.4695904036930365*_t540 + 11.113156816618666*_t546 + 14.817542422158223*_t547 - 1.5579355649288893*_t548 - 11.113156816618666*_t549 + 6.2317422597155572*_t560 - 11.113156816618666*_t562 - 0.256e3 / 0.81e2*_t563 - _t571*_t591 - 11.76897013106657*_t576 + 2.7782892041546665*_t577 - 0.64e2 / 0.9e1*_t586;
  const double d4F_dna3_dgaa = _t617;
  const double d4F_dna3_dgab = _t206*_t619 - _t221*_t600 + _t224*_t605 + (0.28e2 / 0.9e1)*_t233 + (0.2e1 / 0.3e1)*_t347*_t445 + _t367*_t601 + _t367*_t602 + _t441*_t620 - 5.556578408309333*_t593 + 2.0837169031159997*_t594 - 0.4e1 / 0.3e1*_t596 + 2.0837169031159997*_t598 - 2.7782892041546665*_t618 + _t621;
  const double d4F_dna3_dgbb = _t617;
  const double d4F_dna2_dnb_dgaa = _t636;
  const double d4F_dna2_dnb_dgab = (0.56e2 / 0.27e2)*_t233 + _t284*_t619 + _t293*_t637 + _t294*_t637 - _t297*_t632 - _t350*_t632 + _t367*_t625 + _t451*_t638 + _t507*_t637 - 3.7043856055395556*_t593 + 0.69457230103866663*_t594 + 0.69457230103866663*_t598 + 1.4711212663833213*_t606 - 1.8521928027697778*_t618 + _t639 + _t640;
  const double d4F_dna2_dnb_dgbb = _t636;
  const double d4F_dna_dnb2_dgaa = _t646;
  const double d4F_dna_dnb2_dgab = (0.56e2 / 0.27e2)*_t301 + _t317*_t619 + _t321*_t648 - _t327*_t632 + _t367*_t645 + _t376*_t631 - _t376*_t632 + _t515*_t638 + _t556*_t637 - 3.7043856055395556*_t622 - 1.8521928027697778*_t623 + 1.4711212663833213*_t628 + _t635 + _t640 + 0.69457230103866663*_t641;
  const double d4F_dna_dnb2_dgbb = _t646;
  const double d4F_dnb3_dgaa = _t649;
  const double d4F_dnb3_dgab = -_t221*_t642 - _t221*_t644 + (0.28e2 / 0.9e1)*_t301 + _t339*_t619 + _t342*_t637 + _t343*_t648 + _t367*_t582 + _t441*_t627 + _t621 - 5.556578408309333*_t622 - 2.7782892041546665*_t623 + 2.2066818995749822*_t628 + 2.0837169031159997*_t641 + 2.0837169031159997*_t643;
  const double d4F_dnb3_dgbb = _t649;
  const double d4F_dna2_dgaa2 = _t659;
  const double d4F_dna2_dgaa_dgab = _t662;
  const double d4F_dna2_dgaa_dgbb = _t659;
  const double d4F_dna2_dgab2 = (0.1e1 / 0.3e1)*_hc1[2]*_t105*_t12*_t131*_t15*_t181*_t3*_t37*_t6 + (0.1e1 / 0.3e1)*_hc1[2]*_t109*_t12*_t131*_t15*_t181*_t3*_t32*_t55*_t6 + 1.3891446020773333*_hc1[2]*_t131*_t181*_t249*_t37*_t55*_t62 - _t297*_t663 - _t350*_t663 - _t380*_t595 - _t383*_t603 - _t664;
  const double d4F_dna2_dgab_dgbb = _t662;
  const double d4F_dna2_dgbb2 = _t659;
  const double d4F_dna_dnb_dgaa2 = _t669;
  const double d4F_dna_dnb_dgaa_dgab = _t672;
  const double d4F_dna_dnb_dgaa_dgbb = _t669;
  const double d4F_dna_dnb_dgab2 = (0.1e1 / 0.3e1)*_hc1[2]*_t12*_t131*_t144*_t15*_t181*_t3*_t37*_t6 + (0.1e1 / 0.3e1)*_hc1[2]*_t12*_t131*_t147*_t15*_t181*_t3*_t32*_t55*_t6 - _t304*_t663 - _t305*_t663 - _t660 - _t664 - _t673;
  const double d4F_dna_dnb_dgab_dgbb = _t672;
  const double d4F_dna_dnb_dgbb2 = _t669;
  const double d4F_dnb2_dgaa2 = _t676;
  const double d4F_dnb2_dgaa_dgab = _t677;
  const double d4F_dnb2_dgaa_dgbb = _t676;
  const double d4F_dnb2_dgab2 = (0.1e1 / 0.3e1)*_hc1[2]*_t12*_t131*_t147*_t15*_t181*_t3*_t32*_t6*_t77 + (0.1e1 / 0.3e1)*_hc1[2]*_t12*_t131*_t15*_t160*_t181*_t3*_t37*_t6 + 1.3891446020773333*_hc1[2]*_t131*_t181*_t249*_t37*_t62*_t77 - _t108*_t670 - _t327*_t663 - _t376*_t663 - 1.3891446020773333*_t380*_t501 - _t664;
  const double d4F_dnb2_dgab_dgbb = _t677;
  const double d4F_dnb2_dgbb2 = _t676;
  const double d4F_dna_dgaa3 = _t689;
  const double d4F_dna_dgaa2_dgab = _t694;
  const double d4F_dna_dgaa2_dgbb = _t689;
  const double d4F_dna_dgaa_dgab2 = _t697;
  const double d4F_dna_dgaa_dgab_dgbb = _t694;
  const double d4F_dna_dgaa_dgbb2 = _t689;
  const double d4F_dna_dgab3 = _t14*_t690 + _t679 - _t681 + _t698;
  const double d4F_dna_dgab2_dgbb = _t697;
  const double d4F_dna_dgab_dgbb2 = _t694;
  const double d4F_dna_dgbb3 = _t689;
  const double d4F_dnb_dgaa3 = _t701;
  const double d4F_dnb_dgaa2_dgab = _t703;
  const double d4F_dnb_dgaa2_dgbb = _t701;
  const double d4F_dnb_dgaa_dgab2 = _t704;
  const double d4F_dnb_dgaa_dgab_dgbb = _t703;
  const double d4F_dnb_dgaa_dgbb2 = _t701;
  const double d4F_dnb_dgab3 = _t14*_t702 + _t698 + _t699 - _t700;
  const double d4F_dnb_dgab2_dgbb = _t704;
  const double d4F_dnb_dgab_dgbb2 = _t703;
  const double d4F_dnb_dgbb3 = _t701;
  const double d4F_dgaa4 = _t708;
  const double d4F_dgaa3_dgab = _t709;
  const double d4F_dgaa3_dgbb = _t708;
  const double d4F_dgaa2_dgab2 = _t710;
  const double d4F_dgaa2_dgab_dgbb = _t709;
  const double d4F_dgaa2_dgbb2 = _t708;
  const double d4F_dgaa_dgab3 = _t711;
  const double d4F_dgaa_dgab2_dgbb = _t710;
  const double d4F_dgaa_dgab_dgbb2 = _t709;
  const double d4F_dgaa_dgbb3 = _t708;
  const double d4F_dgab4 = 0.5e1*_hc1[2]*_t12*_t131*_t15*_t3*_t33*_t6*_t706 + (0.1e1 / 0.3e1)*_hc1[4]*_t12*_t15*_t192*_t33*_t397*_t481*_t6 - 0.5e1*_t705 - 0.2e1*_t707;
  const double d4F_dgab3_dgbb = _t711;
  const double d4F_dgab2_dgbb2 = _t710;
  const double d4F_dgab_dgbb3 = _t709;
  const double d4F_dgbb4 = _t708;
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