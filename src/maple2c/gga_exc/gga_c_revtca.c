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
  const double _t22 = _t19*(_t20 - _t21);
  const double _t23 = _t22 <= 0;
  const double _t24 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t25 = _t22 > 0;
  const double _t26 = na - nb;
  const double _t27 = _t19*_t26;
  const double _t28 = p->zeta_threshold - 0.1e1;
  const double _t29 = my_piecewise3(_t25, _t27, _t28);
  const double _t30 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t29));
  const double _t31 = -0.2e1*nb;
  const double _t32 = _t19*(-_t21 - _t31);
  const double _t33 = _t32 <= 0;
  const double _t34 = _t32 > 0;
  const double _t35 = my_piecewise3(_t34, -_t27, _t28);
  const double _t36 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t35));
  const double _t37 = (0.1e1 / 0.2e1)*my_piecewise3(_t23, _t24, _t30) + (0.1e1 / 0.2e1)*my_piecewise3(_t33, _t24, _t36) + 0.1e1;
  const double _t38 = (_t37 * _t37 * _t37);
  const double _t39 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t41 = (_t26 * _t26 * _t26 * _t26);
  const double _t43 = (0.1e1 / (_t1 * _t1));
  const double _t44 = (_t26 * _t26);
  const double _t45 = _t43*_t44 + 0.1e1;
  const double _t46 = 0.4e1*_t43;
  const double _t47 = _t45*_t46;
  const double _t48 = _t47*nb;
  double _hc0[5];
  gga_s_total(p, _t3*_t5, _hc0);
  const double _t10 = _hc0[0]*_t9;
  double _hc1[5];
  msinc(p, _t10*_t6, _hc1);
  double _hc2[5];
  Bs(p, _hc0[0], _hc2);
  const double _t40 = ((_hc1[0]) * (_hc1[0]));
  const double _t42 = _t40*_t41;
  const double _t49 = _t39*_t42 + _t48*na;
  const double _t50 = _t38*_t49;
  const double _t51 = _hc2[0]*_t50;
  const double _t52 = _t51*_t6;
  const double zk = _t18*_t52;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t53 = (_t26 * _t26 * _t26);
  const double _t55 = 0.4e1*_t39;
  const double _t57 = pow(_t1, -0.5e1);
  const double _t58 = 0.4e1*_t57;
  const double _t60 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t61 = _t45*_t60;
  const double _t62 = 0.8e1*_t61;
  const double _t63 = _t62*na;
  const double _t64 = _t63*nb;
  const double _t65 = 0.2e1*_t60;
  const double _t66 = _t44*_t65;
  const double _t67 = _t20 + _t31;
  const double _t68 = _t43*_t67 - _t66;
  const double _t69 = _t46*na;
  const double _t70 = _t68*_t69;
  const double _t71 = _t39*_t41;
  const double _t72 = 0.2e1*_t71;
  const double _t74 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t82 = _t18*_t2;
  const double _t84 = _t26*_t43;
  const double _t85 = -_t19 + _t84;
  const double _t86 = my_piecewise3(_t25, -_t85, 0);
  const double _t87 = _t29 + 0.1e1;
  const double _t88 = (0.1e1 / (_t87));
  const double _t89 = _t30 + 0.1e1;
  const double _t90 = (0.2e1 / 0.3e1)*_t89;
  const double _t91 = _t88*_t90;
  const double _t92 = my_piecewise3(_t23, 0, _t86*_t91);
  const double _t93 = my_piecewise3(_t34, _t85, 0);
  const double _t94 = _t35 + 0.1e1;
  const double _t95 = (0.1e1 / (_t94));
  const double _t96 = _t36 + 0.1e1;
  const double _t97 = (0.2e1 / 0.3e1)*_t96;
  const double _t98 = _t95*_t97;
  const double _t99 = my_piecewise3(_t33, 0, _t93*_t98);
  const double _t100 = (0.3e1 / 0.2e1)*_t92 + (0.3e1 / 0.2e1)*_t99;
  const double _t101 = (_t37 * _t37);
  const double _t104 = (_t14 * _t14);
  const double _t105 = _t104 + 0.1e1;
  const double _t106 = (0.1e1 / (_t105));
  const double _t109 = (0.4e1 / 0.9e1)*_t17;
  const double _t114 = -_t67;
  const double _t115 = _t114*_t43 - _t66;
  const double _t118 = _t19 + _t84;
  const double _t119 = my_piecewise3(_t34, _t118, 0);
  const double _t120 = my_piecewise3(_t33, 0, _t119*_t98);
  const double _t121 = my_piecewise3(_t25, -_t118, 0);
  const double _t122 = my_piecewise3(_t23, 0, _t121*_t91);
  const double _t123 = (0.3e1 / 0.2e1)*_t120 + (0.3e1 / 0.2e1)*_t122;
  const double _t125 = (0.1e1 / (_t5));
  const double _t132 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t133 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t134 = _t133*_t15;
  const double _t135 = (M_PI * M_PI)*_t134;
  const double _t136 = _t132*_t135;
  double _hc3[5];
  gga_s_total(p, 0, _hc3);
  const double _t54 = _t40*_t53;
  const double _t56 = _t54*_t55;
  const double _t59 = _t42*_t58;
  const double _t73 = _hc1[0]*_t72;
  const double _t75 = _hc3[1]*_t5;
  const double _t76 = _t75*_t9;
  const double _t77 = (0.1e1 / 0.3e1)*_t10*_t74 - 0.4e1 / 0.3e1*_t43*_t76;
  const double _t78 = _hc1[1]*_t77;
  const double _t79 = _t48 + _t56 - _t59 - _t64 + _t70*nb + _t73*_t78;
  const double _t80 = _t38*_t79;
  const double _t81 = _hc2[0]*_t80;
  const double _t83 = _hc2[0]*_t82;
  const double _t102 = _t101*_t49;
  const double _t103 = _t100*_t102;
  const double _t107 = _hc2[0]*_t106;
  const double _t108 = 0.69457230103866663*_t107;
  const double _t110 = _t109*_t50;
  const double _t111 = _hc2[1]*_t75;
  const double _t112 = _t111*_t19;
  const double _t113 = _t108*_t50 + _t109*_t52 - _t110*_t112;
  const double _t116 = 0.2e1*_hc1[0]*_hc1[1]*_t39*_t41*_t77 + 0.4e1*_t115*_t43*na*nb + 0.4e1*_t43*_t45*na - _t56 - _t59 - _t64;
  const double _t117 = _t116*_t38;
  const double _t124 = _t102*_t123;
  const double _t126 = _hc3[1]*_t125;
  const double _t127 = _hc1[0]*_hc1[1];
  const double _t128 = _t127*_t38;
  const double _t129 = _hc2[0]*_t41;
  const double _t130 = _t128*_t129;
  const double _t131 = _t126*_t130;
  const double _t137 = _t131*_t136;
  const double _t138 = _hc2[1]*_t17;
  const double _t139 = _t138*_t50;
  const double _t140 = (0.1e1 / 0.6e1)*_t139;
  const double _t141 = _t126*_t140 + _t137;
  const double _t142 = _t18*_t50;
  const double _t143 = _hc2[1]*_t126;
  const double dF_dna = _t103*_t83 + _t113 + _t81*_t82;
  const double dF_dnb = _t113 + _t117*_t83 + _t124*_t83;
  const double dF_dgaa = _t141;
  const double dF_dgab = 0.2e1*_t137 + _t142*_t143;
  const double dF_dgbb = _t141;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t146 = 0.32e2*_t57;
  const double _t148 = 0.16e2*_t61;
  const double _t149 = 0.8e1*_t43;
  const double _t150 = _t149*_t68;
  const double _t151 = _t60*_t68;
  const double _t152 = 0.16e2*_t151;
  const double _t153 = _t152*na;
  const double _t154 = 0.4e1*_t60;
  const double _t155 = 0.2e1*_t43;
  const double _t156 = 0.6e1*_t39;
  const double _t157 = _t155 + _t156*_t44;
  const double _t158 = -_t154*_t67 + _t157;
  const double _t159 = _t158*_t69;
  const double _t162 = _t39*_t53;
  const double _t164 = 0.12e2*_t39;
  const double _t167 = pow(_t1, -0.6e1);
  const double _t168 = 0.20e2*_t167;
  const double _t172 = 0.24e2*_t39;
  const double _t173 = _t172*_t45;
  const double _t174 = _t173*na;
  const double _t175 = _t41*_t57;
  const double _t176 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t186 = (0.8e1 / 0.9e1)*_t17;
  const double _t187 = (_t86 * _t86);
  const double _t188 = (0.1e1 / (_t87 * _t87));
  const double _t189 = _t188*_t89;
  const double _t190 = (0.2e1 / 0.9e1)*_t189;
  const double _t191 = _t26*_t65;
  const double _t192 = -_t155 + _t191;
  const double _t193 = my_piecewise3(_t25, _t192, 0);
  const double _t194 = my_piecewise3(_t23, 0, -_t187*_t190 + _t193*_t91);
  const double _t195 = my_piecewise3(_t34, -_t192, 0);
  const double _t196 = (_t93 * _t93);
  const double _t197 = (0.1e1 / (_t94 * _t94));
  const double _t198 = _t197*_t96;
  const double _t199 = (0.2e1 / 0.9e1)*_t198;
  const double _t200 = my_piecewise3(_t33, 0, _t195*_t98 - _t196*_t199);
  const double _t201 = (0.3e1 / 0.2e1)*_t194 + (0.3e1 / 0.2e1)*_t200;
  const double _t207 = (0.2e1 / 0.3e1)*_t100;
  const double _t212 = _t92 + _t99;
  const double _t213 = _t100*_t212;
  const double _t220 = 0.92609640138488891*_t19;
  const double _t222 = (0.4e1 / 0.27e2)*_t74;
  const double _t226 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t227 = 1.8521928027697778*_t226;
  const double _t228 = (0.1e1 / (_t105 * _t105));
  const double _t230 = _t13*_t14;
  const double _t232 = 0.73556063319166065*_t3;
  const double _t234 = (0.4e1 / 0.27e2)*_t43;
  const double _t235 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t241 = (0.16e2 / 0.27e2)*_t4;
  const double _t244 = _t46*nb;
  const double _t245 = _t115*_t60;
  const double _t246 = 0.8e1*na;
  const double _t247 = _t246*nb;
  const double _t248 = -_t114*_t65 - _t155 + 0.6e1*_t39*_t44 - _t65*_t67;
  const double _t249 = _t69*nb;
  const double _t256 = my_piecewise3(_t25, _t191, 0);
  const double _t257 = _t121*_t190;
  const double _t258 = my_piecewise3(_t23, 0, _t256*_t91 - _t257*_t86);
  const double _t259 = my_piecewise3(_t34, -_t191, 0);
  const double _t260 = _t119*_t199;
  const double _t261 = my_piecewise3(_t33, 0, _t259*_t98 - _t260*_t93);
  const double _t262 = (0.3e1 / 0.2e1)*_t258 + (0.3e1 / 0.2e1)*_t261;
  const double _t266 = _t120 + _t122;
  const double _t267 = _t100*_t266;
  const double _t271 = _t115*_t149;
  const double _t272 = 0.16e2*_t245;
  const double _t273 = _t272*nb;
  const double _t274 = -_t114*_t154 + _t157;
  const double _t277 = _t155 + _t191;
  const double _t278 = my_piecewise3(_t25, _t277, 0);
  const double _t279 = (_t121 * _t121);
  const double _t280 = my_piecewise3(_t23, 0, -_t190*_t279 + _t278*_t91);
  const double _t281 = (_t119 * _t119);
  const double _t282 = my_piecewise3(_t34, -_t277, 0);
  const double _t283 = my_piecewise3(_t33, 0, -_t199*_t281 + _t282*_t98);
  const double _t284 = (0.3e1 / 0.2e1)*_t280 + (0.3e1 / 0.2e1)*_t283;
  const double _t287 = _t123*_t266;
  const double _t309 = _t100*_t101;
  const double _t318 = (0.4e1 / 0.3e1)*_t38;
  const double _t319 = _t167*_t41;
  const double _t324 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t325 = _t135*_t324;
  const double _t342 = _t101*_t123;
  const double _t347 = pow(_t4, 0.3e1 / 0.2e1);
  const double _t348 = (0.1e1 / (_t347));
  const double _t352 = (0.1e1 / (_t4));
  const double _t360 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t7;
  const double _t361 = _t324*_t360;
  const double _t370 = _t3*_t352;
  const double _t177 = _t10*_t176;
  const double _t144 = 1.3891446020773333*_t107;
  const double _t145 = _t100*_t144;
  const double _t147 = _t146*_t54;
  const double _t160 = _hc1[0]*_t78;
  const double _t161 = 0.16e2*_t160;
  const double _t163 = _t161*_t162;
  const double _t165 = _t40*_t44;
  const double _t166 = _t164*_t165;
  const double _t169 = ((_hc1[1]) * (_hc1[1]));
  const double _t170 = (_t77 * _t77);
  const double _t171 = _t169*_t170;
  const double _t178 = (0.20e2 / 0.9e1)*_hc3[1]*_t5*_t60*_t7*_t8 - 0.2e1 / 0.9e1*_t177;
  const double _t179 = _hc1[1]*_t178;
  const double _t180 = _hc1[2]*_t170;
  const double _t181 = -_t161*_t175 + _t168*_t42 + _t171*_t72 + _t174*nb + _t179*_t73 + _t180*_t73;
  const double _t182 = _t166 + _t181;
  const double _t183 = -_t147 - _t148*nb + _t150*nb - _t153*nb + _t159*nb + _t163 + _t182;
  const double _t184 = _t183*_t38;
  const double _t185 = _t6*_t81;
  const double _t202 = _t102*_t83;
  const double _t203 = _t101*_t79;
  const double _t204 = _hc2[0]*_t17;
  const double _t205 = _t2*_t204;
  const double _t206 = _t203*_t205;
  const double _t208 = _hc2[0]*_t6;
  const double _t209 = _t186*_t208;
  const double _t210 = _t19*_t80;
  const double _t211 = _t111*_t210;
  const double _t214 = _t37*_t49;
  const double _t215 = _t214*_t83;
  const double _t216 = _t111*_t186;
  const double _t217 = _t102*_t19;
  const double _t218 = _t100*_t217;
  const double _t219 = _t107*_t50;
  const double _t221 = _t17*_t51;
  const double _t223 = _t106*_t50;
  const double _t224 = _hc2[1]*_t223;
  const double _t225 = _t224*_t75;
  const double _t229 = _t228*_t51;
  const double _t231 = _t229*_t230;
  const double _t233 = _t139*_t75;
  const double _t236 = ((_hc3[1]) * (_hc3[1]));
  const double _t237 = _hc2[2]*_t236;
  const double _t238 = _t17*_t50;
  const double _t239 = _t237*_t238;
  const double _t240 = _t235*_t239;
  const double _t242 = _t219*_t220 + _t221*_t222 - _t225*_t227 + _t231*_t232 - _t233*_t234 + _t240*_t241;
  const double _t243 = _t102*_t108;
  const double _t250 = _t115*_t244 - _t151*_t247 - _t166 + _t181 - _t245*_t247 + _t248*_t249 + _t47 - _t62*nb - _t63 + _t70;
  const double _t251 = _t38*_t83;
  const double _t252 = _t109*_t117;
  const double _t253 = _t101*_t116;
  const double _t254 = _t100*_t253;
  const double _t255 = _t123*_t83;
  const double _t263 = _t109*_t208;
  const double _t264 = _t117*_t19;
  const double _t265 = _t111*_t264;
  const double _t268 = _t109*_t111;
  const double _t269 = _t109*_t112;
  const double _t270 = _t123*_t144;
  const double _t275 = _t147 - _t148*na - _t163 + _t182 + _t249*_t274 + _t271*na - _t273*na;
  const double _t276 = _t275*_t38;
  const double _t285 = _t123*_t253;
  const double _t286 = (0.2e1 / 0.3e1)*_t205;
  const double _t288 = _t214*_t287;
  const double _t289 = _t112*_t186;
  const double _t290 = _t126*_t9;
  const double _t291 = _hc1[0]*_t53;
  const double _t292 = _t290*_t291;
  const double _t293 = _hc1[1]*_t58;
  const double _t294 = _t292*_t293;
  const double _t295 = _t167*_t290;
  const double _t296 = _t295*_t41;
  const double _t297 = _t127*_t296;
  const double _t298 = 0.5e1*_t297;
  const double _t299 = _hc1[0]*_hc1[2];
  const double _t300 = _t299*_t77;
  const double _t301 = _t175*_t290;
  const double _t302 = _t300*_t301;
  const double _t303 = _t169*_t77;
  const double _t304 = _t301*_t303;
  const double _t305 = _t294 - _t298 + _t302 + _t304;
  const double _t306 = _t305*_t38;
  const double _t307 = _t126*_t138;
  const double _t308 = (0.1e1 / 0.6e1)*_t307;
  const double _t310 = _t127*_t309;
  const double _t311 = _t126*_t129;
  const double _t312 = _t136*_t311;
  const double _t313 = _t310*_t312;
  const double _t314 = _t126*_t3;
  const double _t315 = _t224*_t314;
  const double _t316 = _t226*_t237;
  const double _t317 = (0.2e1 / 0.9e1)*_t238;
  const double _t320 = _t127*_t319;
  const double _t321 = _hc2[1]*_t135;
  const double _t322 = _t236*_t321;
  const double _t323 = _t320*_t322;
  const double _t326 = _t131*_t325;
  const double _t327 = _t108*_t38;
  const double _t328 = _t127*_t301;
  const double _t329 = 0.34728615051933331*_t315 - _t316*_t317 - _t318*_t323 + (0.4e1 / 0.3e1)*_t326 + _t327*_t328;
  const double _t330 = _t103*_t308 + _t306*_t83 + _t308*_t80 + _t313 + _t329;
  const double _t331 = 0.8e1*_hc1[1];
  const double _t332 = _t331*_t57;
  const double _t333 = _t292*_t332;
  const double _t334 = 0.10e2*_t297;
  const double _t335 = 0.2e1*_t302 + 0.2e1*_t304 + _t333 - _t334;
  const double _t336 = _t143*_t18;
  const double _t337 = _t109*_t316;
  const double _t338 = (0.8e1 / 0.3e1)*_t323;
  const double _t339 = _t144*_t38;
  const double _t340 = 0.69457230103866663*_t315 + (0.8e1 / 0.3e1)*_t326 + _t328*_t339 - _t337*_t50 - _t338*_t38;
  const double _t341 = _hc1[0]*_hc1[2]*_hc3[1]*_t125*_t41*_t57*_t7*_t77*_t8 + _hc3[1]*_t125*_t169*_t41*_t57*_t7*_t77*_t8 - _t294 - _t298;
  const double _t343 = _t127*_t312;
  const double _t344 = _t342*_t343;
  const double _t345 = _t117*_t308 + _t124*_t308 + _t251*_t341 + _t329 + _t344;
  const double _t346 = 0.2e1*_hc1[0]*_hc1[2]*_hc3[1]*_t125*_t41*_t57*_t7*_t77*_t8 + 0.2e1*_hc3[1]*_t125*_t169*_t41*_t57*_t7*_t77*_t8 - _t333 - _t334;
  const double _t349 = _hc3[1]*_t348;
  const double _t350 = _t130*_t349;
  const double _t351 = _t136*_t350;
  const double _t353 = _t236*_t352;
  const double _t354 = _t321*_t353;
  const double _t355 = _t128*_t175;
  const double _t356 = _t354*_t355;
  const double _t357 = _t299*_t38;
  const double _t358 = _t134*_t357;
  const double _t359 = _t353*_t358;
  const double _t362 = _t129*_t361;
  const double _t363 = _t359*_t362;
  const double _t364 = _t169*_t41;
  const double _t365 = _t364*_t38;
  const double _t366 = _t353*_t365;
  const double _t367 = _hc2[0]*_t134;
  const double _t368 = _t361*_t367;
  const double _t369 = _t366*_t368;
  const double _t371 = _t239*_t370;
  const double _t372 = -0.1e1 / 0.12e2*_t139*_t349 - 0.1e1 / 0.2e1*_t351 + _t356 + (0.1e1 / 0.2e1)*_t363 + (0.1e1 / 0.2e1)*_t369 + (0.1e1 / 0.12e2)*_t371;
  const double _t373 = -_t140*_t349 - _t351 + 0.2e1*_t356 + _t363 + _t369 + (0.1e1 / 0.6e1)*_t371;
  const double _t374 = _t128*_t41;
  const double _t375 = _t354*_t58;
  const double _t376 = _hc2[1]*_t349;
  const double _t377 = _t237*_t370;
  const double d2F_dna2 = _t102*_t145 + _t103*_t209 + _t144*_t80 + _t184*_t83 + _t185*_t186 - _t186*_t211 + _t201*_t202 + _t206*_t207 + _t213*_t215 - _t216*_t218 + _t242;
  const double d2F_dna_dnb = _t100*_t243 + _t103*_t263 + _t108*_t117 + _t108*_t80 + _t109*_t185 - _t109*_t211 - _t109*_t265 + _t123*_t243 + _t124*_t263 - _t124*_t269 + _t202*_t262 + _t203*_t255 + _t208*_t252 + _t215*_t267 - _t218*_t268 + _t242 + _t250*_t251 + _t254*_t83;
  const double d2F_dnb2 = _t102*_t270 + _t117*_t144 + _t117*_t209 + _t124*_t209 - _t124*_t289 - _t186*_t265 + _t202*_t284 + _t242 + _t276*_t83 + _t285*_t286 + _t288*_t83;
  const double d2F_dna_dgaa = _t330;
  const double d2F_dna_dgab = _t103*_t336 + _t251*_t335 + 0.2e1*_t313 + _t336*_t80 + _t340;
  const double d2F_dna_dgbb = _t330;
  const double d2F_dnb_dgaa = _t345;
  const double d2F_dnb_dgab = _t117*_t336 + _t124*_t336 + _t251*_t346 + _t340 + 0.2e1*_t344;
  const double d2F_dnb_dgbb = _t345;
  const double d2F_dgaa2 = _t372;
  const double d2F_dgaa_dgab = _t373;
  const double d2F_dgaa_dgbb = _t372;
  const double d2F_dgab2 = -_t142*_t376 + _t142*_t377 - 0.2e1*_t351 + 0.2e1*_t363 + 0.2e1*_t369 + _t374*_t375;
  const double d2F_dgab_dgbb = _t373;
  const double d2F_dgbb2 = _t372;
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
  const double _t386 = 0.48e2*_t151;
  const double _t387 = 0.12e2*_t43;
  const double _t388 = _t158*_t387;
  const double _t389 = _t164*_t67;
  const double _t390 = 0.72e2*_t39;
  const double _t391 = _t390*_t45;
  const double _t394 = _t60*nb;
  const double _t395 = _t158*_t394;
  const double _t396 = 0.24e2*_t395;
  const double _t397 = 0.24e2*_t57;
  const double _t398 = _t397*_t44;
  const double _t399 = _t398 + 0.12e2*_t60;
  const double _t400 = 0.18e2*_t39*_t67 - _t399;
  const double _t401 = _t400*nb;
  const double _t404 = _t68*na;
  const double _t405 = _t390*_t404;
  const double _t406 = 0.192e3*_t57;
  const double _t410 = _t172*_t53;
  const double _t416 = pow(_t1, -0.7e1);
  const double _t417 = 0.120e3*_t416;
  const double _t418 = _t45*_t57;
  const double _t419 = _t418*nb;
  const double _t420 = 0.96e2*na;
  const double _t422 = _t397*_t41;
  const double _t423 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t433 = _t156*_t41;
  const double _t437 = 0.120e3*_t167;
  const double _t445 = (0.4e1 / 0.3e1)*_t17;
  const double _t454 = (_t86 * _t86 * _t86);
  const double _t455 = (0.1e1 / (_t87 * _t87 * _t87));
  const double _t456 = (0.8e1 / 0.27e2)*_t455*_t89;
  const double _t457 = 0.6e1*_t60;
  const double _t458 = _t156*_t26;
  const double _t459 = -_t457 + _t458;
  const double _t460 = my_piecewise3(_t25, -_t459, 0);
  const double _t461 = _t188*_t90;
  const double _t462 = _t193*_t461;
  const double _t463 = my_piecewise3(_t23, 0, _t454*_t456 + _t460*_t91 - _t462*_t86);
  const double _t464 = my_piecewise3(_t34, _t459, 0);
  const double _t465 = (_t93 * _t93 * _t93);
  const double _t466 = (0.1e1 / (_t94 * _t94 * _t94));
  const double _t467 = (0.8e1 / 0.27e2)*_t466*_t96;
  const double _t468 = _t197*_t97;
  const double _t469 = _t195*_t468;
  const double _t470 = my_piecewise3(_t33, 0, _t464*_t98 + _t465*_t467 - _t469*_t93);
  const double _t471 = (0.3e1 / 0.2e1)*_t463 + (0.3e1 / 0.2e1)*_t470;
  const double _t479 = _t228*_t230;
  const double _t491 = (0.1e1 / 0.2e1)*_t92 + (0.1e1 / 0.2e1)*_t99;
  const double _t494 = _t194 + _t200;
  const double _t495 = _t100*_t494;
  const double _t502 = (0.16e2 / 0.9e1)*_t4;
  const double _t515 = 0.61739760092325935*_t43;
  const double _t516 = (0.8e1 / 0.81e2)*_t176;
  const double _t517 = 2.778289204154667*_t235;
  const double _t520 = 3.7043856055395552*_t4;
  const double _t521 = _t12/(M_CBRTPI * M_CBRTPI);
  const double _t522 = _t423*_t521;
  const double _t523 = 0.38948389123222227*_t522;
  const double _t524 = 2.2204460492503131e-16*_t226;
  const double _t525 = (0.1e1 / (_t105 * _t105 * _t105));
  const double _t526 = _t104*_t525;
  const double _t527 = _t522*_t526;
  const double _t528 = 1.5579355649288891*_t527;
  const double _t532 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t533 = _t347*_t532;
  const double _t534 = (0.64e2 / 0.81e2)*_t533;
  const double _t535 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t537 = (0.8e1 / 0.81e2)*_t60;
  const double _t539 = _t132*_t479;
  const double _t540 = 2.9422425327666426*_t539;
  const double _t546 = 1.8521928027697778*_t19;
  const double _t547 = _t114*_t164;
  const double _t549 = _t149*_t248;
  const double _t550 = _t39*_t45;
  const double _t551 = 0.48e2*_t550;
  const double _t553 = _t154 - _t398;
  const double _t554 = _t114*_t156 + _t389 + _t553;
  const double _t555 = _t554*nb;
  const double _t556 = 0.8e1*_t39;
  const double _t558 = _t115*nb;
  const double _t559 = _t558*na;
  const double _t560 = _t39*_t68;
  const double _t561 = _t560*nb;
  const double _t562 = 0.48e2*na;
  const double _t564 = _t53*_t556;
  const double _t567 = _t248*_t394;
  const double _t571 = (0.8e1 / 0.27e2)*_t17;
  const double _t575 = _t458 - _t65;
  const double _t576 = my_piecewise3(_t25, -_t575, 0);
  const double _t577 = (0.4e1 / 0.9e1)*_t189;
  const double _t578 = _t256*_t577;
  const double _t579 = my_piecewise3(_t23, 0, _t121*_t187*_t456 - _t193*_t257 + _t576*_t91 - _t578*_t86);
  const double _t580 = my_piecewise3(_t34, _t575, 0);
  const double _t581 = (0.4e1 / 0.9e1)*_t198;
  const double _t582 = _t259*_t581;
  const double _t583 = my_piecewise3(_t33, 0, _t119*_t196*_t467 - _t195*_t260 + _t580*_t98 - _t582*_t93);
  const double _t584 = (0.3e1 / 0.2e1)*_t579 + (0.3e1 / 0.2e1)*_t583;
  const double _t597 = (0.1e1 / 0.2e1)*_t120 + (0.1e1 / 0.2e1)*_t122;
  const double _t599 = _t258 + _t261;
  const double _t604 = _t201*_t266;
  const double _t609 = (0.32e2 / 0.27e2)*_t4;
  const double _t626 = _t274*_t394;
  const double _t627 = _t156*_t67 + _t547 + _t553;
  const double _t628 = _t627*nb;
  const double _t629 = _t404*nb;
  const double _t630 = _t39*_t558;
  const double _t638 = _t458 + _t65;
  const double _t639 = my_piecewise3(_t25, -_t638, 0);
  const double _t640 = _t190*_t278;
  const double _t641 = my_piecewise3(_t23, 0, -_t121*_t578 + _t279*_t456*_t86 + _t639*_t91 - _t640*_t86);
  const double _t642 = my_piecewise3(_t34, _t638, 0);
  const double _t643 = _t199*_t282;
  const double _t644 = my_piecewise3(_t33, 0, -_t119*_t582 + _t281*_t467*_t93 + _t642*_t98 - _t643*_t93);
  const double _t645 = (0.3e1 / 0.2e1)*_t641 + (0.3e1 / 0.2e1)*_t644;
  const double _t655 = _t280 + _t283;
  const double _t659 = _t262*_t266;
  const double _t664 = 0.48e2*_t245;
  const double _t665 = _t274*_t387;
  const double _t666 = 0.24e2*_t626;
  const double _t667 = 0.18e2*_t114*_t39 - _t399;
  const double _t668 = _t390*_t558;
  const double _t671 = _t457 + _t458;
  const double _t672 = my_piecewise3(_t25, -_t671, 0);
  const double _t673 = (_t121 * _t121 * _t121);
  const double _t674 = _t278*_t461;
  const double _t675 = my_piecewise3(_t23, 0, -_t121*_t674 + _t456*_t673 + _t672*_t91);
  const double _t676 = (_t119 * _t119 * _t119);
  const double _t677 = my_piecewise3(_t34, _t671, 0);
  const double _t678 = _t282*_t468;
  const double _t679 = my_piecewise3(_t33, 0, -_t119*_t678 + _t467*_t676 + _t677*_t98);
  const double _t680 = (0.3e1 / 0.2e1)*_t675 + (0.3e1 / 0.2e1)*_t679;
  const double _t683 = _t123*_t655;
  const double _t684 = _t266*_t284;
  const double _t687 = _t167*_t53;
  const double _t691 = 0.8e1*_t57;
  const double _t698 = _t44*_t57;
  const double _t704 = _t41*_t416;
  const double _t737 = 0.46304820069244446*_t226;
  const double _t739 = _t324*_t5;
  const double _t744 = _t423*_t479;
  const double _t748 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t756 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t762 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t763 = _t14*_t228;
  const double _t764 = POW_1_3(0.18e2)*(M_PI * M_CBRTPI)*_t763;
  const double _t770 = 0.16e2*_t57;
  const double _t799 = (0.2e1 / 0.9e1)*_t17;
  const double _t827 = 0.3e1*_t416;
  const double _t828 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t829 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t830 = _t828*_t829;
  const double _t835 = _t41*_t827;
  const double _t876 = _t352*_t423;
  const double _t880 = _t125*_t132;
  const double _t881 = (0.1e1 / 0.9e1)*_t880;
  const double _t959 = pow(_t4, -0.5e1 / 0.2e1);
  const double _t963 = (_t4 * _t4);
  const double _t964 = (0.1e1 / (_t963));
  const double _t974 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t16;
  const double _t994 = _t3*_t964;
  const double _t1003 = (0.3e1 / 0.2e1)*_t167;
  const double _t424 = _t10*_t423;
  const double _t378 = 2.0837169031159997*_t107;
  const double _t379 = _t102*_t378;
  const double _t380 = _t100*_t107;
  const double _t381 = 4.1674338062319993*_t380;
  const double _t382 = 2.7782892041546665*_t107;
  const double _t383 = _t214*_t378;
  const double _t384 = _t102*_t382;
  const double _t385 = _t19*_t384;
  const double _t392 = _t167*_t54;
  const double _t393 = 0.240e3*_t392;
  const double _t402 = _t171*_t53;
  const double _t403 = _t172*_t402;
  const double _t407 = _t160*_t53;
  const double _t408 = _t406*_t407;
  const double _t409 = _hc1[0]*_t179;
  const double _t411 = _t409*_t410;
  const double _t412 = _hc1[0]*_t180;
  const double _t413 = _t410*_t412;
  const double _t414 = _t165*_t57;
  const double _t415 = _t160*_t44;
  const double _t421 = _t171*_t41;
  const double _t425 = _t39*_t76;
  const double _t426 = (0.10e2 / 0.27e2)*_t424 - 0.172e3 / 0.27e2*_t425;
  const double _t427 = _hc1[1]*_t426;
  const double _t428 = (_t77 * _t77 * _t77);
  const double _t429 = _hc1[3]*_t428;
  const double _t430 = (0.40e2 / 0.9e1)*_hc3[1]*_t5*_t60*_t7*_t8 - 0.4e1 / 0.9e1*_t177;
  const double _t431 = _t169*_t72;
  const double _t432 = _t431*_t77;
  const double _t434 = _hc1[1]*_t433;
  const double _t435 = _hc1[2]*_t428;
  const double _t436 = _t160*_t41;
  const double _t438 = _hc1[2]*_t73;
  const double _t439 = _t438*_t77;
  const double _t440 = _t178*_t432 + _t178*_t439 - _t397*_t421 - _t409*_t422 - _t412*_t422 - _t417*_t42 - _t419*_t420 + _t427*_t73 + _t429*_t73 + _t430*_t432 + _t430*_t439 + _t434*_t435 + _t436*_t437;
  const double _t441 = _t390*_t415 - 0.144e3*_t414 + _t440;
  const double _t442 = -_t386*nb + _t388*nb + _t389*_t40 + _t391*nb + _t393 - _t396*na + _t401*_t69 + _t403 + _t405*nb - _t408 + _t411 + _t413 + _t441;
  const double _t443 = _t38*_t442;
  const double _t444 = _t184*_t208;
  const double _t446 = _t74*_t81;
  const double _t447 = _hc2[1]*_t226;
  const double _t448 = _t106*_t80;
  const double _t449 = _t448*_t75;
  const double _t450 = _t447*_t449;
  const double _t451 = _t101*_t183;
  const double _t452 = _t100*_t451;
  const double _t453 = _t201*_t203;
  const double _t472 = _t208*_t445;
  const double _t473 = _t102*_t201;
  const double _t474 = _hc2[0]*_t74;
  const double _t475 = _t109*_t474;
  const double _t476 = _t100*_t203;
  const double _t477 = _t17*_t208;
  const double _t478 = (0.8e1 / 0.3e1)*_t477;
  const double _t480 = _t479*_t81;
  const double _t481 = _t3*_t480;
  const double _t482 = _t106*_t75;
  const double _t483 = _t447*_t482;
  const double _t484 = 5.556578408309333*_t483;
  const double _t485 = _t37*_t79;
  const double _t486 = _t205*_t213;
  const double _t487 = _t184*_t19;
  const double _t488 = _t111*_t487;
  const double _t489 = _t111*_t43;
  const double _t490 = _t109*_t80;
  const double _t492 = _t213*_t49;
  const double _t493 = _t491*_t492;
  const double _t496 = _t212*_t214;
  const double _t497 = _t201*_t496;
  const double _t498 = _t213*_t214;
  const double _t499 = _t17*_t237;
  const double _t500 = _t235*_t499;
  const double _t501 = _t500*_t80;
  const double _t503 = _hc2[0]*_t479;
  const double _t504 = _t3*_t503;
  const double _t505 = 2.2066818995749822*_t504;
  const double _t506 = _t19*_t203;
  const double _t507 = _t100*_t506;
  const double _t508 = _t138*_t75;
  const double _t509 = (0.8e1 / 0.3e1)*_t508;
  const double _t510 = _t201*_t217;
  const double _t511 = _t111*_t445;
  const double _t512 = _t109*_t489;
  const double _t513 = _t103*_t500;
  const double _t514 = _t112*_t445;
  const double _t518 = _t223*_t237;
  const double _t519 = _t324*_t518;
  const double _t529 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t530 = _hc2[3]*_t529;
  const double _t531 = _t238*_t530;
  const double _t536 = _t239*_t535;
  const double _t538 = _t111*_t50;
  const double _t541 = -_t219*_t515 - _t221*_t516 + _t225*_t517 - _t229*_t523 + _t231*_t524 + _t233*_t537 - _t502*_t536 + _t51*_t528 + _t519*_t520 - _t531*_t534 - _t538*_t540;
  const double _t542 = _t107*_t220;
  const double _t543 = 1.8521928027697778*_t107;
  const double _t544 = _t108*_t214;
  const double _t545 = _t102*_t380;
  const double _t548 = _t40*_t547;
  const double _t552 = 0.80e2*_t392;
  const double _t557 = _t402*_t556;
  const double _t563 = 0.64e2*_t407*_t57;
  const double _t565 = _t409*_t564;
  const double _t566 = _t412*_t564;
  const double _t568 = -_t148 - _t153 - _t172*_t415 - _t273 + 0.48e2*_t414 + _t440 - 0.16e2*_t567*na;
  const double _t569 = _t150 - _t152*nb + _t159 + _t172*_t559 + _t174 - _t246*_t395 + _t548 + _t549*nb + _t551*nb + _t552 + _t555*_t69 + _t557 + _t561*_t562 - _t563 + _t565 + _t566 + _t568;
  const double _t570 = _t117*_t204;
  const double _t572 = _hc2[1]*_t227;
  const double _t573 = _t117*_t482;
  const double _t574 = _t201*_t253;
  const double _t585 = _t101*_t250;
  const double _t586 = _t205*_t585;
  const double _t587 = _t203*_t262;
  const double _t588 = _t204*_t222;
  const double _t589 = _t204*_t74;
  const double _t590 = (0.8e1 / 0.27e2)*_t589;
  const double _t591 = _hc2[0]*_t117;
  const double _t592 = _t479*_t591;
  const double _t593 = _t482*_t572;
  const double _t594 = 3.7043856055395556*_t483;
  const double _t595 = _t489*_t571;
  const double _t596 = _t234*_t508;
  const double _t598 = _t492*_t83;
  const double _t600 = _t100*_t83;
  const double _t601 = _t214*_t600;
  const double _t602 = _t116*_t37;
  const double _t603 = _t213*_t83;
  const double _t605 = _t262*_t83;
  const double _t606 = _t266*_t485;
  const double _t607 = _t205*_t207;
  const double _t608 = _t117*_t500;
  const double _t610 = _t232*_t503;
  const double _t611 = 1.4711212663833213*_t504;
  const double _t612 = _t124*_t500;
  const double _t613 = _t102*_t144;
  const double _t614 = _t145*_t266;
  const double _t615 = _t209*_t38;
  const double _t616 = _t123*_t203;
  const double _t617 = _t102*_t262;
  const double _t618 = _t19*_t250;
  const double _t619 = _t38*_t618;
  const double _t620 = _t214*_t267;
  const double _t621 = _t19*_t253;
  const double _t622 = _t123*_t506;
  const double _t623 = _t217*_t262;
  const double _t624 = -_t100*_t216*_t621 + _t145*_t253 + _t203*_t270 + _t209*_t254 + _t209*_t616 + _t209*_t617 + _t209*_t620 + _t214*_t614 - _t216*_t619 - _t216*_t622 - _t216*_t623 + _t250*_t339 + _t250*_t615 + _t262*_t613 - _t289*_t620 + _t541;
  const double _t625 = _t19*_t543;
  const double _t631 = _t172*_t629 + _t173*nb + _t244*_t274 - _t246*_t626 + _t271 - _t272*na - _t548 + _t549*na + _t551*na - _t552 - _t557 + _t562*_t630 + _t563 - _t565 - _t566 + _t568 + _t628*_t69;
  const double _t632 = _t208*_t276;
  const double _t633 = _t17*_t81;
  const double _t634 = (0.8e1 / 0.27e2)*_t570;
  const double _t635 = _t447*_t573;
  const double _t636 = _t101*_t275;
  const double _t637 = _t203*_t284;
  const double _t646 = _t123*_t205;
  const double _t647 = (0.2e1 / 0.3e1)*_t585;
  const double _t648 = _t253*_t262;
  const double _t649 = _t102*_t284;
  const double _t650 = _t3*_t592;
  const double _t651 = _t19*_t276;
  const double _t652 = _t111*_t651;
  const double _t653 = _t49*_t597;
  const double _t654 = _t653*_t83;
  const double _t656 = _t214*_t655;
  const double _t657 = _t287*_t83;
  const double _t658 = _t266*_t602;
  const double _t660 = _t214*_t659;
  const double _t661 = _t19*_t285;
  const double _t662 = _t217*_t284;
  const double _t663 = 4.1674338062319993*_t107;
  const double _t669 = _t249*_t667 + _t391*na - _t393 - _t403 + _t408 - _t411 - _t413 + _t441 + _t548 - _t664*na + _t665*na - _t666*na + _t668*na;
  const double _t670 = _t253*_t284;
  const double _t681 = _t205*_t602;
  const double _t682 = _t287*_t653;
  const double _t685 = _t214*_t286;
  const double _t686 = _t500*_t502;
  const double _t688 = _t127*_t290;
  const double _t689 = _t687*_t688;
  const double _t690 = 0.40e2*_t689;
  const double _t692 = _t290*_t53;
  const double _t693 = _t303*_t692;
  const double _t694 = _t691*_t693;
  const double _t695 = _t300*_t692;
  const double _t696 = _t691*_t695;
  const double _t697 = 0.12e2*_t688;
  const double _t699 = _t697*_t698;
  const double _t700 = _t169*_t301;
  const double _t701 = _t178*_t700;
  const double _t702 = _t303*_t41;
  const double _t703 = 0.10e2*_t702;
  const double _t705 = _t688*_t704;
  const double _t706 = _t299*_t301;
  const double _t707 = _t178*_t706;
  const double _t708 = _hc1[3]*_t170;
  const double _t709 = _hc1[0]*_t301;
  const double _t710 = _t708*_t709;
  const double _t711 = _t300*_t41;
  const double _t712 = 0.10e2*_t711;
  const double _t713 = 0.3e1*_t301;
  const double _t714 = _hc1[1]*_t180;
  const double _t715 = -_t295*_t703 - _t295*_t712 + _t701 + 0.30e2*_t705 + _t707 + _t710 + _t713*_t714;
  const double _t716 = _t699 + _t715;
  const double _t717 = -_t690 + _t694 + _t696 + _t716;
  const double _t718 = _t101*_t205;
  const double _t719 = _t100*_t718;
  const double _t720 = (0.2e1 / 0.3e1)*_t719;
  const double _t721 = _t101*_t343;
  const double _t722 = _t201*_t721;
  const double _t723 = _t343*_t37;
  const double _t724 = _t213*_t723;
  const double _t725 = _hc2[1]*_t314;
  const double _t726 = 0.69457230103866663*_t448;
  const double _t727 = _t106*_t725;
  const double _t728 = _t103*_t727;
  const double _t729 = _t311*_t325;
  const double _t730 = (0.8e1 / 0.3e1)*_t310;
  const double _t731 = _t101*_t145;
  const double _t732 = -_t103*_t337 - _t309*_t338 + _t328*_t731 - _t337*_t80 + _t725*_t726 + 0.69457230103866663*_t728 + _t729*_t730;
  const double _t733 = 0.92609640138488891*_t223;
  const double _t734 = _t132*_t237;
  const double _t735 = _t733*_t734;
  const double _t736 = _t126*_t224;
  const double _t738 = _t50*_t571;
  const double _t740 = _t530*_t739;
  const double _t741 = _t322*_t704;
  const double _t742 = _t128*_t741;
  const double _t743 = _t143*_t50;
  const double _t745 = _t743*_t744;
  const double _t746 = _hc2[1]*_t106;
  const double _t747 = 1.8521928027697778*_t746;
  const double _t749 = _t374*_t748;
  const double _t750 = _t236*_t9;
  const double _t751 = _t749*_t750;
  const double _t752 = _t131*_t135;
  const double _t753 = _t532*_t752;
  const double _t754 = _t135*_t374;
  const double _t755 = (0.16e2 / 0.9e1)*_t754;
  const double _t757 = _hc2[2]*_t756;
  const double _t758 = _t5*_t529;
  const double _t759 = _t757*_t758;
  const double _t760 = _t107*_t38;
  const double _t761 = 0.92609640138488891*_t760;
  const double _t765 = _t131*_t764;
  const double _t766 = _t762*_t765;
  const double _t767 = (0.14e2 / 0.27e2)*_t240 + _t297*_t761 - _t735 - _t736*_t737 + _t738*_t740 - 0.4e1 / 0.9e1*_t742 + 0.36778031659583033*_t745 - _t747*_t751 + (0.4e1 / 0.9e1)*_t753 + _t755*_t759 + 0.73556063319166065*_t766;
  const double _t768 = _t184*_t308 + _t209*_t306 + _t251*_t717 - _t289*_t306 + _t305*_t339 + _t305*_t720 + _t308*_t473 + _t308*_t498 + _t336*_t476 + _t722 + _t724 + _t732 + _t767;
  const double _t769 = 0.80e2*_t689;
  const double _t771 = _t693*_t770;
  const double _t772 = _t695*_t770;
  const double _t773 = _t398*_t688;
  const double _t774 = _t290*_t702;
  const double _t775 = _t290*_t711;
  const double _t776 = 0.6e1*_t301;
  const double _t777 = -_t168*_t774 - _t168*_t775 + 0.2e1*_t701 + 0.60e2*_t705 + 0.2e1*_t707 + 0.2e1*_t710 + _t714*_t776;
  const double _t778 = _t773 + _t777;
  const double _t779 = -_t769 + _t771 + _t772 + _t778;
  const double _t780 = _t448*_t725;
  const double _t781 = _t316*_t80;
  const double _t782 = _t335*_t38;
  const double _t783 = _t186*_t316;
  const double _t784 = _t207*_t307;
  const double _t785 = _t309*_t323;
  const double _t786 = _t310*_t729;
  const double _t787 = _t100*_t382;
  const double _t788 = _t101*_t787;
  const double _t789 = 1.8521928027697778*_t734;
  const double _t790 = _t126*_t447;
  const double _t791 = 3.7043856055395556*_t746;
  const double _t792 = (0.32e2 / 0.9e1)*_t759;
  const double _t793 = _t38*_t543;
  const double _t794 = -_t223*_t789 + (0.28e2 / 0.27e2)*_t240 + _t297*_t793 + (0.16e2 / 0.27e2)*_t531*_t739 - _t733*_t790 - 0.8e1 / 0.9e1*_t742 + 0.73556063319166065*_t745 - _t751*_t791 + (0.8e1 / 0.9e1)*_t753 + _t754*_t792 + 1.4711212663833213*_t766;
  const double _t795 = -_t699 + _t715;
  const double _t796 = _t341*_t38;
  const double _t797 = _t106*_t117;
  const double _t798 = _t725*_t797;
  const double _t800 = _t117*_t316;
  const double _t801 = _t101*_t600;
  const double _t802 = _t101*_t255;
  const double _t803 = _t250*_t38;
  const double _t804 = _t124*_t727;
  const double _t805 = _t316*_t799;
  const double _t806 = _t323*_t342;
  const double _t807 = _t262*_t721;
  const double _t808 = _t127*_t342;
  const double _t809 = _t729*_t808;
  const double _t810 = _t108*_t328;
  const double _t811 = _t267*_t723;
  const double _t812 = -_t103*_t805 - _t124*_t805 + _t251*_t795 + _t254*_t308 + _t263*_t306 + _t263*_t796 - _t269*_t306 - _t269*_t796 + _t305*_t327 + _t305*_t802 + _t308*_t616 + _t308*_t617 + _t308*_t620 + _t308*_t803 + _t309*_t810 + _t327*_t341 + _t341*_t801 + _t342*_t810 + 0.34728615051933331*_t728 + _t767 + 0.34728615051933331*_t780 - _t781*_t799 - 0.4e1 / 0.3e1*_t785 + (0.4e1 / 0.3e1)*_t786 + 0.34728615051933331*_t798 - _t799*_t800 + 0.34728615051933331*_t804 - 0.4e1 / 0.3e1*_t806 + _t807 + (0.4e1 / 0.3e1)*_t809 + _t811;
  const double _t813 = -_t773 + _t777;
  const double _t814 = _t263*_t38;
  const double _t815 = _t346*_t38;
  const double _t816 = _t101*_t270;
  const double _t817 = -_t124*_t337 - _t252*_t316 + _t328*_t816 - _t338*_t342 + 0.69457230103866663*_t798 + 0.69457230103866663*_t804 + (0.8e1 / 0.3e1)*_t809;
  const double _t818 = _t690 - _t694 - _t696 + _t716;
  const double _t819 = _t101*_t646;
  const double _t820 = (0.2e1 / 0.3e1)*_t819;
  const double _t821 = _t284*_t721;
  const double _t822 = _t287*_t723;
  const double _t823 = _t251*_t818 + _t276*_t308 + _t285*_t336 + _t288*_t308 - _t289*_t796 + _t308*_t649 + _t339*_t341 + _t341*_t615 + _t341*_t820 + _t767 + _t817 + _t821 + _t822;
  const double _t824 = _t769 - _t771 - _t772 + _t778;
  const double _t825 = (0.2e1 / 0.3e1)*_t307;
  const double _t826 = _t328*_t382;
  const double _t831 = _t353*_t830;
  const double _t832 = _t364*_t831;
  const double _t833 = _t827*_t832;
  const double _t834 = _t299*_t831;
  const double _t836 = _t834*_t835;
  const double _t837 = _t349*_t9;
  const double _t838 = _t175*_t837;
  const double _t839 = _t303*_t838;
  const double _t840 = (0.1e1 / 0.2e1)*_t839;
  const double _t841 = _t127*_t837;
  const double _t842 = _t319*_t841;
  const double _t843 = _hc1[3]*_t77;
  const double _t844 = _t319*_t831;
  const double _t845 = _hc1[0]*_t844;
  const double _t846 = _t843*_t845;
  const double _t847 = _t300*_t838;
  const double _t848 = (0.1e1 / 0.2e1)*_t847;
  const double _t849 = _hc1[2]*_t844;
  const double _t850 = _t78*_t849;
  const double _t851 = _t169*_t831;
  const double _t852 = _t687*_t851;
  const double _t853 = _t291*_t837;
  const double _t854 = _hc1[1]*_t57;
  const double _t855 = _t687*_t834;
  const double _t856 = 0.2e1*_t852 - 0.2e1*_t853*_t854 + 0.2e1*_t855;
  const double _t857 = -_t833 - _t836 - _t840 + (0.5e1 / 0.2e1)*_t842 + (0.1e1 / 0.2e1)*_t846 - _t848 + (0.3e1 / 0.2e1)*_t850 + _t856;
  const double _t858 = _t138*_t349;
  const double _t859 = _t80*_t858;
  const double _t860 = _t306*_t336;
  const double _t861 = _t103*_t858;
  const double _t862 = _t370*_t499;
  const double _t863 = _t80*_t862;
  const double _t864 = _t103*_t862;
  const double _t865 = _t175*_t354;
  const double _t866 = _t310*_t865;
  const double _t867 = _t309*_t353;
  const double _t868 = _t364*_t368;
  const double _t869 = _t867*_t868;
  const double _t870 = _t129*_t349;
  const double _t871 = _t136*_t870;
  const double _t872 = _t310*_t871;
  const double _t873 = _t299*_t362;
  const double _t874 = _t134*_t867;
  const double _t875 = _t873*_t874;
  const double _t877 = _t518*_t876;
  const double _t878 = _t224*_t349;
  const double _t879 = _t3*_t878;
  const double _t882 = _t167*_t832;
  const double _t883 = 0.34728615051933331*_t760;
  const double _t884 = _t135*_t749;
  const double _t885 = _t125*_t529;
  const double _t886 = _hc2[2]*_t885;
  const double _t887 = _t884*_t886;
  const double _t888 = _t325*_t350;
  const double _t889 = _t360*_t365;
  const double _t890 = _hc2[1]*_t134;
  const double _t891 = _t416*_t890;
  const double _t892 = _t889*_t891;
  const double _t893 = _t885*_t892;
  const double _t894 = _t320*_t38;
  const double _t895 = _t354*_t894;
  const double _t896 = _t367*_t532;
  const double _t897 = _t360*_t896;
  const double _t898 = _t366*_t897;
  const double _t899 = _t319*_t834;
  const double _t900 = _t374*_t9;
  const double _t901 = _t746*_t762*_t900;
  const double _t902 = _t353*_t901;
  const double _t903 = 0.34728615051933331*_t107;
  const double _t904 = _t838*_t903;
  const double _t905 = _t360*_t885;
  const double _t906 = _t704*_t890;
  const double _t907 = _t357*_t906;
  const double _t908 = _t905*_t907;
  const double _t909 = _t129*_t532;
  const double _t910 = _t360*_t909;
  const double _t911 = _t359*_t910;
  const double _t912 = -_t128*_t904 - _t531*_t881 + 0.17364307525966666*_t877 - 0.17364307525966666*_t879 + _t882*_t883 + _t883*_t899 - 0.4e1 / 0.3e1*_t887 - 0.2e1 / 0.3e1*_t888 - 0.2e1 / 0.3e1*_t893 + (0.2e1 / 0.3e1)*_t895 + (0.2e1 / 0.3e1)*_t898 + 0.69457230103866663*_t902 - 0.2e1 / 0.3e1*_t908 + (0.2e1 / 0.3e1)*_t911;
  const double _t913 = _t251*_t857 - 0.1e1 / 0.12e2*_t859 + _t860 - 0.1e1 / 0.12e2*_t861 + (0.1e1 / 0.12e2)*_t863 + (0.1e1 / 0.12e2)*_t864 + _t866 + (0.1e1 / 0.2e1)*_t869 - 0.1e1 / 0.2e1*_t872 + (0.1e1 / 0.2e1)*_t875 + _t912;
  const double _t914 = _t416*_t832;
  const double _t915 = 0.6e1*_t914;
  const double _t916 = _t704*_t834;
  const double _t917 = 0.6e1*_t916;
  const double _t918 = -_t293*_t853 + 0.4e1*_t852 + 0.4e1*_t855;
  const double _t919 = -_t839 + 0.5e1*_t842 + _t846 - _t847 + 0.3e1*_t850 - _t915 - _t917 + _t918;
  const double _t920 = _t530*_t880;
  const double _t921 = _t318*_t364;
  const double _t922 = _t891*_t905;
  const double _t923 = _t320*_t354;
  const double _t924 = _t353*_t897;
  const double _t925 = _t127*_t838;
  const double _t926 = _t299*_t318;
  const double _t927 = _t905*_t906;
  const double _t928 = _t134*_t353;
  const double _t929 = _t910*_t928;
  const double _t930 = -_t317*_t920 + _t318*_t923 + _t327*_t882 + _t327*_t899 - _t327*_t925 + 0.34728615051933331*_t877 - 0.34728615051933331*_t879 - 0.8e1 / 0.3e1*_t887 - 0.4e1 / 0.3e1*_t888 + 1.3891446020773333*_t902 - _t921*_t922 + _t921*_t924 - _t926*_t927 + _t926*_t929;
  const double _t931 = _t251*_t919 + _t308*_t782 - 0.1e1 / 0.6e1*_t859 + _t860 - 0.1e1 / 0.6e1*_t861 + (0.1e1 / 0.6e1)*_t863 + (0.1e1 / 0.6e1)*_t864 + 0.2e1*_t866 + _t869 - _t872 + _t875 + _t930;
  const double _t932 = 0.12e2*_t914;
  const double _t933 = 0.12e2*_t916;
  const double _t934 = 0.2e1*_t839;
  const double _t935 = 0.2e1*_t847;
  const double _t936 = 0.6e1*_t78;
  const double _t937 = -_t332*_t853 + 0.8e1*_t852 + 0.8e1*_t855;
  const double _t938 = 0.10e2*_t842 + 0.2e1*_t846 + _t849*_t936 - _t932 - _t933 - _t934 - _t935 + _t937;
  const double _t939 = _t18*_t376;
  const double _t940 = _t18*_t377;
  const double _t941 = _t375*_t41;
  const double _t942 = -_t110*_t920 + _t339*_t882 + _t339*_t899 - _t339*_t925 + 0.69457230103866663*_t877 - 0.69457230103866663*_t879 - 0.16e2 / 0.3e1*_t887 - 0.8e1 / 0.3e1*_t888 - 0.8e1 / 0.3e1*_t893 + (0.8e1 / 0.3e1)*_t895 + (0.8e1 / 0.3e1)*_t898 + 2.7782892041546665*_t902 - 0.8e1 / 0.3e1*_t908 + (0.8e1 / 0.3e1)*_t911;
  const double _t943 = (0.5e1 / 0.2e1)*_hc1[0]*_hc1[1]*_hc3[1]*_t167*_t348*_t41*_t7*_t8 + (0.1e1 / 0.2e1)*_hc1[0]*_hc1[3]*_t167*_t236*_t352*_t41*_t77*_t828*_t829 + (0.3e1 / 0.2e1)*_hc1[1]*_hc1[2]*_t167*_t236*_t352*_t41*_t77*_t828*_t829 - _t833 - _t836 - _t840 - _t848 - _t856;
  const double _t944 = _t117*_t858;
  const double _t945 = _t336*_t796;
  const double _t946 = _t124*_t858;
  const double _t947 = _t117*_t862;
  const double _t948 = _t124*_t862;
  const double _t949 = _t808*_t865;
  const double _t950 = _t353*_t868;
  const double _t951 = _t342*_t950;
  const double _t952 = _t808*_t871;
  const double _t953 = _t873*_t928;
  const double _t954 = _t342*_t953;
  const double _t955 = _t251*_t943 + _t912 - 0.1e1 / 0.12e2*_t944 + _t945 - 0.1e1 / 0.12e2*_t946 + (0.1e1 / 0.12e2)*_t947 + (0.1e1 / 0.12e2)*_t948 + _t949 + (0.1e1 / 0.2e1)*_t951 - 0.1e1 / 0.2e1*_t952 + (0.1e1 / 0.2e1)*_t954;
  const double _t956 = 0.5e1*_hc1[0]*_hc1[1]*_hc3[1]*_t167*_t348*_t41*_t7*_t8 + _hc1[0]*_hc1[3]*_t167*_t236*_t352*_t41*_t77*_t828*_t829 + 0.3e1*_hc1[1]*_hc1[2]*_t167*_t236*_t352*_t41*_t77*_t828*_t829 - _t839 - _t847 - _t915 - _t917 - _t918;
  const double _t957 = _t251*_t956 + _t308*_t815 + _t930 - 0.1e1 / 0.6e1*_t944 + _t945 - 0.1e1 / 0.6e1*_t946 + (0.1e1 / 0.6e1)*_t947 + (0.1e1 / 0.6e1)*_t948 + 0.2e1*_t949 + _t951 - _t952 + _t954;
  const double _t958 = 0.10e2*_hc1[0]*_hc1[1]*_hc3[1]*_t167*_t348*_t41*_t7*_t8 + 0.2e1*_hc1[0]*_hc1[3]*_t167*_t236*_t352*_t41*_t77*_t828*_t829 + 0.6e1*_hc1[1]*_hc1[2]*_t167*_t236*_t352*_t41*_t77*_t828*_t829 - _t932 - _t933 - _t934 - _t935 - _t937;
  const double _t960 = _hc3[1]*_t959;
  const double _t961 = _t130*_t960;
  const double _t962 = _t136*_t961;
  const double _t965 = _t236*_t964;
  const double _t966 = _t321*_t965;
  const double _t967 = _t355*_t966;
  const double _t968 = _t348*_t529;
  const double _t969 = _hc2[2]*_t968;
  const double _t970 = _t754*_t762;
  const double _t971 = _t969*_t970;
  const double _t972 = _hc1[0]*_t38;
  const double _t973 = _t968*_t972;
  const double _t975 = _hc1[3]*_t974;
  const double _t976 = _t909*_t975;
  const double _t977 = _t973*_t976;
  const double _t978 = _hc1[2]*_t974;
  const double _t979 = _hc1[1]*_t978;
  const double _t980 = _t968*_t979;
  const double _t981 = _t38*_t909;
  const double _t982 = _t980*_t981;
  const double _t983 = (0.3e1 / 0.4e1)*_t965;
  const double _t984 = _t358*_t362;
  const double _t985 = _t360*_t968;
  const double _t986 = (0.3e1 / 0.4e1)*_t985;
  const double _t987 = _t357*_t890;
  const double _t988 = _t319*_t987;
  const double _t989 = _t365*_t368;
  const double _t990 = _t889*_t890;
  const double _t991 = _t968*_t990;
  const double _t992 = _t167*_t991;
  const double _t993 = _t139*_t960;
  const double _t995 = _t239*_t994;
  const double _t996 = _t423*_t531;
  const double _t997 = _t348*_t996;
  const double _t998 = (0.3e1 / 0.4e1)*_t962 - 0.3e1 / 0.2e1*_t967 + (0.3e1 / 0.4e1)*_t971 + (0.1e1 / 0.4e1)*_t977 + (0.3e1 / 0.4e1)*_t982 - _t983*_t984 - _t983*_t989 + _t986*_t988 + (0.3e1 / 0.4e1)*_t992 + (0.1e1 / 0.8e1)*_t993 - 0.1e1 / 0.8e1*_t995 + (0.1e1 / 0.24e2)*_t997;
  const double _t999 = _t358*_t965;
  const double _t1000 = _t362*_t999;
  const double _t1001 = _t985*_t988;
  const double _t1002 = _t965*_t989;
  const double _t1004 = -0.3e1 / 0.2e1*_t1000 + (0.3e1 / 0.2e1)*_t1001 - 0.3e1 / 0.2e1*_t1002 + _t1003*_t991 + (0.3e1 / 0.2e1)*_t962 - 0.3e1*_t967 + (0.3e1 / 0.2e1)*_t971 + (0.1e1 / 0.2e1)*_t977 + (0.3e1 / 0.2e1)*_t982 + (0.1e1 / 0.4e1)*_t993 - 0.1e1 / 0.4e1*_t995 + (0.1e1 / 0.12e2)*_t997;
  const double _t1005 = -0.3e1*_t1000 + 0.3e1*_t1001 - 0.3e1*_t1002 + 0.3e1*_t962 - 0.6e1*_t967 + 0.3e1*_t971 + _t977 + 0.3e1*_t982 + 0.3e1*_t992 + (0.1e1 / 0.2e1)*_t993 - 0.1e1 / 0.2e1*_t995 + (0.1e1 / 0.6e1)*_t997;
  const double _t1006 = _t348*_t530;
  const double _t1007 = _t1006*_t423;
  const double d3F_dna3 = _t100*_t385 + _t103*_t475 - _t103*_t484 + _t103*_t505 - _t103*_t512 + _t109*_t446 + _t184*_t378 + _t201*_t379 + _t202*_t471 + _t203*_t381 + _t205*_t452 + _t205*_t453 + _t210*_t382 + _t213*_t383 + _t215*_t495 + _t286*_t497 + _t443*_t83 + _t444*_t445 - _t445*_t488 - 5.556578408309333*_t450 + _t472*_t473 + _t472*_t498 + _t476*_t478 + 2.2066818995749822*_t481 + _t485*_t486 - _t489*_t490 + _t493*_t83 - _t498*_t514 + _t501*_t502 + _t502*_t513 - _t507*_t509 - _t510*_t511 + _t541;
  const double d3F_dna2_dnb = _t103*_t590 - _t103*_t594 - _t103*_t595 + _t103*_t611 + _t108*_t184 + _t109*_t444 - _t109*_t488 + _t117*_t542 - _t117*_t596 + _t124*_t542 + _t124*_t588 - _t124*_t593 - _t124*_t596 + _t124*_t610 + _t145*_t203 + _t201*_t243 + _t202*_t584 + _t207*_t586 + _t209*_t476 + _t210*_t543 + _t213*_t544 + _t215*_t604 - _t216*_t507 + _t222*_t570 + _t232*_t592 + _t241*_t608 + _t241*_t612 + _t251*_t569 + _t255*_t451 + _t263*_t473 + _t263*_t498 - _t268*_t510 - _t269*_t498 + _t286*_t587 + _t446*_t571 - 3.7043856055395556*_t450 + 1.4711212663833213*_t481 + _t496*_t605 + _t501*_t609 + _t513*_t609 + _t545*_t546 - _t572*_t573 + _t574*_t83 - _t595*_t80 + _t597*_t598 + _t599*_t601 + _t602*_t603 + _t606*_t607 + _t624;
  const double d3F_dna_dnb2 = _t103*_t588 - _t103*_t593 - _t103*_t596 + _t103*_t610 + _t108*_t276 + _t109*_t632 - _t109*_t652 - _t117*_t595 + _t124*_t590 - _t124*_t594 - _t124*_t595 + _t124*_t611 + _t124*_t625 + _t202*_t645 + _t209*_t285 - _t216*_t661 + _t220*_t545 + _t222*_t633 + _t232*_t480 + _t241*_t501 + _t241*_t513 + _t243*_t284 + _t251*_t631 + _t253*_t270 + _t263*_t288 + _t263*_t649 + _t264*_t543 + _t267*_t654 - _t268*_t662 - _t269*_t288 + _t286*_t648 + _t286*_t660 + _t287*_t544 - _t449*_t572 + _t485*_t657 + _t542*_t80 - _t596*_t80 + _t600*_t636 + _t600*_t656 + _t607*_t658 + _t608*_t609 + _t609*_t612 + _t624 + _t634*_t74 - 3.7043856055395556*_t635 + _t637*_t83 + _t646*_t647 + 1.4711212663833213*_t650;
  const double d3F_dnb3 = _t123*_t385 + _t124*_t475 - _t124*_t484 + _t124*_t505 - _t124*_t512 + _t124*_t686 + _t202*_t680 + _t205*_t670 + _t215*_t683 + _t251*_t669 + _t252*_t474 - _t252*_t489 + _t264*_t382 + _t276*_t378 + _t284*_t379 + _t285*_t478 + _t285*_t663 + _t287*_t383 + _t287*_t681 + _t288*_t472 - _t288*_t514 + _t445*_t632 - _t445*_t652 + _t472*_t649 + _t502*_t608 - _t509*_t661 - _t511*_t662 + _t541 - 5.556578408309333*_t635 + _t636*_t646 + 2.2066818995749822*_t650 + _t682*_t83 + _t684*_t685;
  const double d3F_dna2_dgaa = _t768;
  const double d3F_dna2_dgab = -_t103*_t783 + _t184*_t336 - _t186*_t781 + _t203*_t784 + _t251*_t779 - _t289*_t782 + _t328*_t788 + _t335*_t339 + _t335*_t615 + _t335*_t720 + _t336*_t473 + _t336*_t498 + 0.2e1*_t722 + 0.2e1*_t724 + 1.3891446020773333*_t728 + 1.3891446020773333*_t780 - 0.16e2 / 0.3e1*_t785 + (0.16e2 / 0.3e1)*_t786 + _t794;
  const double d3F_dna2_dgbb = _t768;
  const double d3F_dna_dnb_dgaa = _t812;
  const double d3F_dna_dnb_dgab = _t251*_t813 + _t254*_t336 - _t269*_t782 - _t269*_t815 + _t327*_t335 + _t327*_t346 + _t335*_t802 + _t335*_t814 + _t336*_t616 + _t336*_t617 + _t336*_t620 + _t336*_t803 + _t346*_t801 + _t346*_t814 + _t732 + _t794 + 0.2e1*_t807 + 0.2e1*_t811 + _t817;
  const double d3F_dna_dnb_dgbb = _t812;
  const double d3F_dnb2_dgaa = _t823;
  const double d3F_dnb2_dgab = -_t124*_t783 - _t186*_t800 + _t251*_t824 + _t276*_t336 + _t285*_t825 + _t288*_t336 - _t289*_t815 + _t336*_t649 + _t339*_t346 + _t342*_t826 + _t346*_t615 + _t346*_t820 + _t794 + 1.3891446020773333*_t798 + 1.3891446020773333*_t804 - 0.16e2 / 0.3e1*_t806 + (0.16e2 / 0.3e1)*_t809 + 0.2e1*_t821 + 0.2e1*_t822;
  const double d3F_dnb2_dgbb = _t823;
  const double d3F_dna_dgaa2 = _t913;
  const double d3F_dna_dgaa_dgab = _t931;
  const double d3F_dna_dgaa_dgbb = _t913;
  const double d3F_dna_dgab2 = -_t103*_t939 + _t103*_t940 + _t251*_t938 + _t310*_t941 + _t782*_t825 - _t80*_t939 + _t80*_t940 + 0.2e1*_t869 - 0.2e1*_t872 + 0.2e1*_t875 + _t942;
  const double d3F_dna_dgab_dgbb = _t931;
  const double d3F_dna_dgbb2 = _t913;
  const double d3F_dnb_dgaa2 = _t955;
  const double d3F_dnb_dgaa_dgab = _t957;
  const double d3F_dnb_dgaa_dgbb = _t955;
  const double d3F_dnb_dgab2 = -_t117*_t939 + _t117*_t940 - _t124*_t939 + _t124*_t940 + _t251*_t958 + _t808*_t941 + _t815*_t825 + _t942 + 0.2e1*_t951 - 0.2e1*_t952 + 0.2e1*_t954;
  const double d3F_dnb_dgab_dgbb = _t957;
  const double d3F_dnb_dgbb2 = _t955;
  const double d3F_dgaa3 = _t998;
  const double d3F_dgaa2_dgab = _t1004;
  const double d3F_dgaa2_dgbb = _t998;
  const double d3F_dgaa_dgab2 = _t1005;
  const double d3F_dgaa_dgab_dgbb = _t1004;
  const double d3F_dgaa_dgbb2 = _t998;
  const double d3F_dgab3 = -0.6e1*_t1000 + 0.6e1*_t1001 - 0.6e1*_t1002 + _t1007*_t142 + 0.6e1*_t962 - 0.12e2*_t967 + 0.6e1*_t971 + 0.2e1*_t977 + 0.6e1*_t982 + 0.6e1*_t992 + _t993 - _t995;
  const double d3F_dgab2_dgbb = _t1005;
  const double d3F_dgab_dgbb2 = _t1004;
  const double d3F_dgbb3 = _t998;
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
  const double _t1021 = _t57*_t67;
  const double _t1023 = 0.16e2*_t43;
  const double _t1024 = 0.288e3*nb;
  const double _t1025 = 0.384e3*_t57;
  const double _t1027 = _t394*_t400;
  const double _t1028 = _t167*_t44;
  const double _t1029 = 0.120e3*_t1028;
  const double _t1030 = _t1029 + _t390;
  const double _t1031 = 0.144e3*_t39;
  const double _t1032 = na*nb;
  const double _t1033 = _t1032*_t158;
  const double _t1034 = _t1025*_t53;
  const double _t1038 = 0.32e2*_t162;
  const double _t1046 = 0.96e2*_t39;
  const double _t1056 = _t1031*_t44;
  const double _t1058 = pow(_t1, -0.8e1);
  const double _t1062 = 0.240e3*_t167;
  const double _t1063 = 0.96e2*_t57;
  const double _t1064 = _t146*_t41;
  const double _t1070 = _t1062*_t41;
  const double _t1087 = _t228*_t522;
  const double _t1092 = (0.56e2 / 0.81e2)*_t89/(_t87 * _t87 * _t87 * _t87);
  const double _t1093 = _t26*_t397;
  const double _t1094 = _t1093 - _t172;
  const double _t1095 = (0.8e1 / 0.9e1)*_t189;
  const double _t1096 = (0.56e2 / 0.81e2)*_t96/(_t94 * _t94 * _t94 * _t94);
  const double _t1097 = (0.8e1 / 0.9e1)*_t198;
  const double _t1121 = (0.64e2 / 0.9e1)*_t4;
  const double _t1126 = _t213*_t491;
  const double _t1131 = (0.32e2 / 0.9e1)*_t4;
  const double _t1155 = _t132*_t521;
  const double _t1161 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1162 = _t228*_t521;
  const double _t1167 = _t521*_t526;
  const double _t1175 = _t212*_t262;
  const double _t1178 = _t114*_t57;
  const double _t1179 = _t418*na;
  const double _t1180 = 0.48e2*_t1021;
  const double _t1181 = _t60*na;
  const double _t1182 = _t1181*_t158;
  const double _t1183 = _t1024*_t57;
  const double _t1185 = _t554*na;
  const double _t1186 = _t1185*_t394;
  const double _t1187 = _t114*_t397;
  const double _t1188 = -0.120e3*_t167*_t44;
  const double _t1189 = _t406*_t53;
  const double _t1192 = 0.16e2*_t162;
  const double _t1198 = 0.48e2*_t39;
  const double _t1205 = _t1032*_t390;
  const double _t1211 = _t228*_t523;
  const double _t1216 = _t1093 - _t164;
  const double _t1228 = _t100*_t599;
  const double _t1230 = (0.16e2 / 0.3e1)*_t4;
  const double _t1234 = _t201*_t212;
  const double _t1268 = _t1181*_t248;
  const double _t1269 = _t115*_t39;
  const double _t1270 = _t627*na;
  const double _t1271 = _t1270*_t394;
  const double _t1272 = _t1032*_t274;
  const double _t1273 = _t1198*_t44;
  const double _t1287 = 4.4408920985006262e-16*_t226;
  const double _t1295 = (0.1e1 / 0.2e1)*_t280 + (0.1e1 / 0.2e1)*_t283;
  const double _t1298 = _t207*_t599;
  const double _t1301 = _t207*_t655;
  const double _t1303 = _t100*_t655;
  const double _t1309 = (0.64e2 / 0.27e2)*_t4;
  const double _t1322 = _t19*_t287;
  const double _t1329 = _t1181*_t274;
  const double _t1330 = 0.96e2*_t1178;
  const double _t1331 = _t1269*na;
  const double _t1332 = _t667*na;
  const double _t1333 = _t1332*_t394;
  const double _t1334 = _t397*_t67;
  const double _t1337 = _t1093 + _t164;
  const double _t1340 = 6.6613381477509392e-16*_t226;
  const double _t1346 = _t675 + _t679;
  const double _t1355 = _t1093 + _t172;
  const double _t1363 = 0.12e2*_t57;
  const double _t1365 = _t416*_t53;
  const double _t1387 = _t1058*_t41;
  const double _t1419 = (0.2e1 / 0.3e1)*_t17;
  const double _t1439 = _t101*_t201;
  const double _t1448 = _t213*_t37;
  const double _t1453 = _t135*_t41;
  const double _t1483 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1488 = 2.9422425327666426*_t764;
  const double _t1491 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1493 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1518 = (0.8e1 / 0.3e1)*_t17;
  const double _t1519 = (0.16e2 / 0.9e1)*_t17;
  const double _t1567 = _t762*_t764;
  const double _t1574 = _t101*_t262;
  const double _t1575 = _t267*_t37;
  const double _t1583 = (0.16e2 / 0.27e2)*_t17;
  const double _t1597 = (0.32e2 / 0.27e2)*_t17;
  const double _t1615 = _t101*_t284;
  const double _t1617 = _t287*_t37;
  const double _t1719 = (0.4e1 / 0.3e1)*_t309;
  const double _t1729 = _t125*_t57;
  const double _t1748 = (0.2e1 / 0.9e1)*_t360;
  const double _t1750 = (0.8e1 / 0.9e1)*_t360;
  const double _t1754 = M_CBRT2*(M_PI * M_PI * M_PI)*_t748*_t763;
  const double _t1755 = 1.1033409497874911*_t1754;
  const double _t1762 = _t1161*_t38;
  const double _t1790 = (0.8e1 / 0.3e1)*_t309;
  const double _t1795 = (0.4e1 / 0.9e1)*_t360;
  const double _t1824 = (0.16e2 / 0.3e1)*_t309;
  const double _t1837 = _t101*_t207;
  const double _t1839 = (0.2e1 / 0.3e1)*_t342;
  const double _t1860 = (0.4e1 / 0.3e1)*_t342;
  const double _t1866 = (0.8e1 / 0.3e1)*_t342;
  const double _t1883 = (0.16e2 / 0.3e1)*_t342;
  const double _t1905 = (0.9e1 / 0.2e1)*_t416;
  const double _t1958 = _t352*_t57;
  const double _t1972 = _t1491*_t352;
  const double _t1975 = _t352*_t38;
  const double _t1983 = _t1387*_t352;
  const double _t2082 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t2083 = (0.15e2 / 0.4e1)*_t2082;
  const double _t2088 = _t1493*_t964;
  const double _t2090 = pow(M_PI, 0.7e1)*_t964;
  const double _t2096 = _t704*_t964;
  const double _t2114 = _t39*_t964;
  const double _t1008 = 8.3348676124639987*_t380;
  const double _t1009 = 8.3348676124639987*_t107;
  const double _t1010 = 5.556578408309333*_t107;
  const double _t1011 = _t107*_t43;
  const double _t1012 = _t1011*_t80;
  const double _t1013 = _t212*_t485;
  const double _t1014 = _t214*_t382;
  const double _t1015 = _t1010*_t201;
  const double _t1016 = _t380*_t506;
  const double _t1017 = _t43*_t545;
  const double _t1018 = _t176*_t633;
  const double _t1019 = _t416*_t54;
  const double _t1020 = 0.1920e4*_t1019;
  const double _t1022 = 0.192e3*_t40;
  const double _t1026 = _t1025*_t402;
  const double _t1035 = _t1034*_t409;
  const double _t1036 = _t1034*_t412;
  const double _t1037 = _hc1[0]*_t427;
  const double _t1039 = _t1037*_t1038;
  const double _t1040 = _hc1[0]*_t429;
  const double _t1041 = _t1038*_t1040;
  const double _t1042 = _t1038*_t303;
  const double _t1043 = _t1042*_t430;
  const double _t1044 = _t1042*_t178;
  const double _t1045 = _t160*_t67;
  const double _t1047 = _hc1[1]*_t435;
  const double _t1048 = 0.96e2*_t1047*_t162;
  const double _t1049 = _t167*_t407;
  const double _t1050 = 0.1920e4*_t1049;
  const double _t1051 = _t1038*_t300;
  const double _t1052 = _t1051*_t430;
  const double _t1053 = _t1051*_t178;
  const double _t1054 = _t1028*_t40;
  const double _t1055 = _t171*_t44;
  const double _t1057 = _t172*_t40;
  const double _t1059 = (_t178 * _t178);
  const double _t1060 = ((_hc1[2]) * (_hc1[2]));
  const double _t1061 = (_t77 * _t77 * _t77 * _t77);
  const double _t1065 = _t1064*_t303;
  const double _t1066 = _t178*_t430;
  const double _t1067 = (0.20e2 / 0.27e2)*_t424 - 0.344e3 / 0.27e2*_t425;
  const double _t1068 = _t426*_t55;
  const double _t1069 = _hc1[3]*_t331;
  const double _t1071 = _t1064*_t300;
  const double _t1072 = _t708*_t73;
  const double _t1073 = (0.20e2 / 0.3e1)*_hc3[1]*_t5*_t60*_t7*_t8 - 0.2e1 / 0.3e1*_t177;
  const double _t1074 = _t180*_t434;
  const double _t1075 = _hc1[1]*_t73*((0.2024e4 / 0.81e2)*_hc3[1]*_t5*_t57*_t7*_t8 - 0.80e2 / 0.81e2*_t10*_t132) + _hc1[4]*_t1061*_t73 + 0.480e3*_t1032*_t167*_t45 - _t1037*_t1064 - _t1040*_t1064 - _t1047*_t1063*_t41 + 0.840e3*_t1058*_t42 + _t1059*_t431 + _t1059*_t438 + _t1060*_t1061*_t433 + _t1061*_t1069*_t71 + _t1062*_t421 - _t1065*_t178 - _t1065*_t430 + _t1066*_t431 + _t1066*_t438 + _t1067*_t432 + _t1067*_t439 + _t1068*_t702 + _t1068*_t711 + _t1070*_t409 + _t1070*_t412 - _t1071*_t178 - _t1071*_t430 + _t1072*_t1073 + _t1072*_t178 + _t1072*_t430 + _t1073*_t1074 + _t1074*_t430 + _t179*_t180*_t433 - 0.960e3*_t416*_t436;
  const double _t1076 = _t1057 + _t1075;
  const double _t1077 = _t1031*_t1055 + 0.1440e4*_t1054 + _t1056*_t409 + _t1056*_t412 + _t1076 - 0.1152e4*_t415*_t57;
  const double _t1078 = _t184*_t474;
  const double _t1079 = (0.16e2 / 0.9e1)*_t443;
  const double _t1080 = _t380*_t496;
  const double _t1081 = _hc2[1]*_t235;
  const double _t1082 = _t1081*_t449;
  const double _t1083 = _t237*_t324;
  const double _t1084 = _t1083*_t4;
  const double _t1085 = _t1084*_t448;
  const double _t1086 = _t184*_t483;
  const double _t1088 = _t1087*_t81;
  const double _t1089 = _t201*_t205;
  const double _t1090 = _t176*_t204;
  const double _t1091 = (0.32e2 / 0.81e2)*_t103;
  const double _t1098 = _hc2[0]*_t2*_t445;
  const double _t1099 = _t186*_t474;
  const double _t1100 = (0.16e2 / 0.3e1)*_t477;
  const double _t1101 = (0.16e2 / 0.9e1)*_t589;
  const double _t1102 = (0.16e2 / 0.9e1)*_t477;
  const double _t1103 = _t102*_t471;
  const double _t1104 = _t184*_t3;
  const double _t1105 = _t1104*_t503;
  const double _t1106 = 11.113156816618666*_t103;
  const double _t1107 = _t1081*_t482;
  const double _t1108 = _t106*_t1084;
  const double _t1109 = _t103*_t1108;
  const double _t1110 = _t527*_t81;
  const double _t1111 = 11.113156816618666*_t483;
  const double _t1112 = 22.226313633237332*_t483;
  const double _t1113 = _hc2[0]*_t1087;
  const double _t1114 = _t103*_t1113;
  const double _t1115 = _t49*_t491;
  const double _t1116 = _t214*_t494;
  const double _t1117 = _t183*_t37;
  const double _t1118 = _t17*_t530;
  const double _t1119 = _t1118*_t533;
  const double _t1120 = _t1119*_t80;
  const double _t1122 = _t499*_t535;
  const double _t1123 = _t1122*_t80;
  const double _t1124 = _t19*_t508;
  const double _t1125 = _t184*_t489;
  const double _t1127 = _t213*_t485;
  const double _t1128 = _t214*_t495;
  const double _t1129 = (0.32e2 / 0.9e1)*_t477;
  const double _t1130 = _t184*_t500;
  const double _t1132 = _t60*_t80;
  const double _t1133 = _t1132*_t508;
  const double _t1134 = _t473*_t504;
  const double _t1135 = _t476*_t504;
  const double _t1136 = _hc2[0]*_t527;
  const double _t1137 = _t103*_t1136;
  const double _t1138 = _t103*_t1119;
  const double _t1139 = _t103*_t1122;
  const double _t1140 = (0.16e2 / 0.3e1)*_t1124;
  const double _t1141 = _t217*_t471;
  const double _t1142 = (0.16e2 / 0.9e1)*_t508;
  const double _t1143 = _t43*_t508;
  const double _t1144 = (0.16e2 / 0.9e1)*_t1143;
  const double _t1145 = _t186*_t489;
  const double _t1146 = _t1131*_t500;
  const double _t1147 = _t508*_t60;
  const double _t1148 = _t1121*_t500;
  const double _t1149 = 4.4133637991499644*_t504;
  const double _t1150 = _t111*_t539;
  const double _t1151 = _t1150*_t80;
  const double _t1152 = (0.32e2 / 0.9e1)*_t1124;
  const double _t1153 = (0.16e2 / 0.9e1)*_t1124;
  const double _t1154 = _t103*_t1150;
  const double _t1156 = _t39*_t51/M_PI;
  const double _t1157 = _t223*_t530;
  const double _t1158 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t1159 = _hc2[4]*_t1158;
  const double _t1160 = _t1159*_t238;
  const double _t1163 = _t50*_t57;
  const double _t1164 = _t111*_t1163;
  const double _t1165 = _t237*_t479;
  const double _t1166 = _t1165*_t50;
  const double _t1168 = (0.256e3 / 0.243e3)*_t1058*_t1160*_t963 + 1.0386237099525923*_t1155*_t229 - 4.1544948398103694*_t1155*_t51*_t526 - 14.848856800184945*_t1156*_t14*_t525 - 6.5855744098480979*_t1157*_t347*_t416 + (0.1664e4 / 0.243e3)*_t1161*_t347*_t531 + 2.0772474199051851*_t1162*_t1164 - 8.3089896796207405*_t1164*_t1167 + 7.845980087377713*_t1166*_t167*_t4 + 1.0289960015387656*_t219*_t60 + (0.40e2 / 0.243e3)*_t221*_t423 - 8.2319680123101246*_t225*_t535 - 0.65383167394814357*_t231*_t235 - 0.40e2 / 0.243e3*_t233*_t39 + 13.730465152910998*_t324*_t479*_t538 - 24.695904036930372*_t4*_t518*_t532 + 29.697713600369891*_t1156*(_t14 * _t14 * _t14)/(_t105 * _t105 * _t105 * _t105) + (0.1840e4 / 0.243e3)*_t239*_t4/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1169 = _t378*_t38;
  const double _t1170 = _t378*_t451;
  const double _t1171 = _t107*_t515;
  const double _t1172 = _t378*_t597;
  const double _t1173 = _t100*_t383;
  const double _t1174 = _t213*_t378;
  const double _t1176 = _t144*_t496;
  const double _t1177 = 0.960e3*_t1019;
  const double _t1184 = _t402*_t406;
  const double _t1190 = _t1189*_t409;
  const double _t1191 = _t1189*_t412;
  const double _t1193 = _t1037*_t1192;
  const double _t1194 = _t1040*_t1192;
  const double _t1195 = _t1192*_t303;
  const double _t1196 = _t1195*_t430;
  const double _t1197 = _t1195*_t178;
  const double _t1199 = _t1047*_t1198*_t53;
  const double _t1200 = _t114*_t160;
  const double _t1201 = 0.960e3*_t1049;
  const double _t1202 = _t1192*_t300;
  const double _t1203 = _t1202*_t430;
  const double _t1204 = _t1202*_t178;
  const double _t1206 = -_t1057 + _t1075 + _t1205*_t248 + _t391 + _t405 + _t668;
  const double _t1207 = _t38*_t569;
  const double _t1208 = _t1014*_t19;
  const double _t1209 = _hc2[1]*_t517;
  const double _t1210 = _t1083*_t520;
  const double _t1212 = _t205*_t262;
  const double _t1213 = _t103*_t1090;
  const double _t1214 = _t204*_t516;
  const double _t1215 = _t471*_t83;
  const double _t1217 = _t123*_t451;
  const double _t1218 = _t102*_t584;
  const double _t1219 = _t100*_t585;
  const double _t1220 = _t103*_t1107;
  const double _t1221 = _t1209*_t482;
  const double _t1222 = _t106*_t1210;
  const double _t1223 = _hc2[0]*_t1211;
  const double _t1224 = _t597*_t79;
  const double _t1225 = _t250*_t37;
  const double _t1226 = _t205*_t267;
  const double _t1227 = _t205*_t485;
  const double _t1229 = _t1118*_t534;
  const double _t1231 = _t1122*_t117;
  const double _t1232 = _t214*_t266;
  const double _t1233 = _t286*_t653;
  const double _t1235 = _t286*_t602;
  const double _t1236 = _t286*_t584;
  const double _t1237 = _t492*_t597;
  const double _t1238 = _t214*_t472;
  const double _t1239 = _t213*_t602;
  const double _t1240 = _t262*_t496;
  const double _t1241 = _t100*_t606;
  const double _t1242 = _t111*_t571;
  const double _t1243 = _t117*_t508;
  const double _t1244 = _t124*_t503;
  const double _t1245 = _hc2[0]*_t528;
  const double _t1246 = _t1122*_t124;
  const double _t1247 = (0.8e1 / 0.3e1)*_t1124;
  const double _t1248 = _t217*_t584;
  const double _t1249 = _t1242*_t60;
  const double _t1250 = _t508*_t537;
  const double _t1251 = _t111*_t540;
  const double _t1252 = _t214*_t514;
  const double _t1253 = _t38*_t382;
  const double _t1254 = _t483*_t803;
  const double _t1255 = _t504*_t803;
  const double _t1256 = _t500*_t803;
  const double _t1257 = _t1168 + _t1208*_t267 + _t1253*_t618 - 5.556578408309333*_t1254 + 2.2066818995749822*_t1255 + _t1256*_t502 + _t254*_t475 - _t254*_t484 + _t254*_t505 - _t254*_t512 + _t254*_t686 + _t262*_t385 + _t382*_t622 + _t475*_t616 + _t475*_t617 + _t475*_t620 + _t475*_t803 - _t484*_t616 - _t484*_t617 - _t484*_t620 + _t505*_t616 + _t505*_t617 + _t505*_t620 - _t512*_t616 - _t512*_t617 - _t512*_t620 - _t512*_t803 + _t616*_t686 + _t617*_t686 + _t620*_t686 + _t621*_t787;
  const double _t1258 = _t382*_t585;
  const double _t1259 = 3.7043856055395556*_t107;
  const double _t1260 = _t1011*_t117;
  const double _t1261 = _t145*_t212;
  const double _t1262 = _t145*_t214;
  const double _t1263 = _t144*_t214;
  const double _t1264 = _t102*_t542;
  const double _t1265 = 3.7043856055395556*_t380;
  const double _t1266 = _t1011*_t124;
  const double _t1267 = _t176*_t570;
  const double _t1274 = (0.16e2 / 0.27e2)*_t803;
  const double _t1275 = _t1081*_t573;
  const double _t1276 = _t1084*_t797;
  const double _t1277 = _t1087*_t591;
  const double _t1278 = _t1090*_t124;
  const double _t1279 = _t201*_t83;
  const double _t1280 = _t284*_t83;
  const double _t1281 = _t205*_t253;
  const double _t1282 = _t1098*_t262;
  const double _t1283 = _t100*_t636;
  const double _t1284 = _t102*_t645;
  const double _t1285 = _t123*_t585;
  const double _t1286 = (0.16e2 / 0.27e2)*_t589;
  const double _t1288 = _t527*_t591;
  const double _t1289 = _t1107*_t124;
  const double _t1290 = _t1108*_t124;
  const double _t1291 = _t1113*_t124;
  const double _t1292 = 7.4087712110791113*_t483;
  const double _t1293 = _t1119*_t117;
  const double _t1294 = _t38*_t631;
  const double _t1296 = _t275*_t37;
  const double _t1297 = _t205*_t653;
  const double _t1299 = _t116*_t597;
  const double _t1300 = _t267*_t286;
  const double _t1302 = _t267*_t653;
  const double _t1304 = _t209*_t214;
  const double _t1305 = _t287*_t485;
  const double _t1306 = _t100*_t658;
  const double _t1307 = _t276*_t500;
  const double _t1308 = _t1243*_t60;
  const double _t1310 = _t103*_t503;
  const double _t1311 = _t1136*_t124;
  const double _t1312 = 2.9422425327666426*_t504;
  const double _t1313 = _t1119*_t124;
  const double _t1314 = (0.16e2 / 0.27e2)*_t1143;
  const double _t1315 = _t217*_t645;
  const double _t1316 = _t241*_t500;
  const double _t1317 = (0.16e2 / 0.81e2)*_t1147;
  const double _t1318 = _t500*_t609;
  const double _t1319 = _t1309*_t500;
  const double _t1320 = _t1150*_t117;
  const double _t1321 = _t214*_t289;
  const double _t1323 = _t1322*_t485;
  const double _t1324 = _t1150*_t124;
  const double _t1325 = _t378*_t636;
  const double _t1326 = _t123*_t663;
  const double _t1327 = _t267*_t49;
  const double _t1328 = _t287*_t378;
  const double _t1335 = _t38*_t472;
  const double _t1336 = _t276*_t483;
  const double _t1338 = _t123*_t636;
  const double _t1339 = _t102*_t680;
  const double _t1341 = _t276*_t504;
  const double _t1342 = 5.5565784083093339*_t483;
  const double _t1343 = _t205*_t287;
  const double _t1344 = _t1232*_t205;
  const double _t1345 = _t38*_t669;
  const double _t1347 = _t287*_t602;
  const double _t1348 = _t214*_t683;
  const double _t1349 = _t217*_t680;
  const double _t1350 = _t214*_t684;
  const double _t1351 = _t1322*_t602;
  const double _t1352 = _t1009*_t123;
  const double _t1353 = _t1010*_t214;
  const double _t1354 = _t205*_t284;
  const double _t1356 = _t101*_t381;
  const double _t1357 = _t1253*_t19;
  const double _t1358 = _t106*_t734;
  const double _t1359 = _t1358*_t80;
  const double _t1360 = _t437*_t693;
  const double _t1361 = _t169*_t178;
  const double _t1362 = _t1361*_t692;
  const double _t1364 = _t1362*_t1363;
  const double _t1366 = _hc1[1]*_t1365;
  const double _t1367 = _hc1[0]*_t290;
  const double _t1368 = _t1366*_t1367;
  const double _t1369 = 0.360e3*_t1368;
  const double _t1370 = _t437*_t695;
  const double _t1371 = _t178*_t299;
  const double _t1372 = _t1371*_t692;
  const double _t1373 = _t1363*_t1372;
  const double _t1374 = _t292*_t708;
  const double _t1375 = _t1363*_t1374;
  const double _t1376 = _t180*_t692;
  const double _t1377 = _t1376*_t854;
  const double _t1378 = 0.36e2*_t1377;
  const double _t1379 = _t1028*_t688;
  const double _t1380 = _t290*_t303;
  const double _t1381 = _t1380*_t698;
  const double _t1382 = _t290*_t300;
  const double _t1383 = _t1382*_t698;
  const double _t1384 = _t426*_t700;
  const double _t1385 = _t295*_t364;
  const double _t1386 = _t1385*_t430;
  const double _t1388 = _hc1[1]*_t1387;
  const double _t1389 = _t1367*_t1388;
  const double _t1390 = 0.210e3*_t1389;
  const double _t1391 = _t1385*_t178;
  const double _t1392 = 0.13e2*_t1391;
  const double _t1393 = _t1060*_t428;
  const double _t1394 = _t416*_t774;
  const double _t1395 = _t426*_t706;
  const double _t1396 = _hc1[4]*_t428*_t709;
  const double _t1397 = _t296*_t299;
  const double _t1398 = _t1397*_t430;
  const double _t1399 = _t296*_t714;
  const double _t1400 = 0.45e2*_t1399;
  const double _t1401 = _hc1[0]*_t708;
  const double _t1402 = _t1401*_t296;
  const double _t1403 = 0.15e2*_t1402;
  const double _t1404 = _t1397*_t178;
  const double _t1405 = 0.13e2*_t1404;
  const double _t1406 = _t416*_t775;
  const double _t1407 = _t709*_t843;
  const double _t1408 = _t1407*_t430;
  const double _t1409 = _t1407*_t178;
  const double _t1410 = _hc1[2]*_t78;
  const double _t1411 = _t1410*_t713;
  const double _t1412 = _t1384 - _t1386 - _t1390 - _t1392 + _t1393*_t713 + 0.90e2*_t1394 + _t1395 + _t1396 - _t1398 - _t1400 - _t1403 - _t1405 + 0.90e2*_t1406 + _t1408 + _t1409 + _t1411*_t178 + _t1411*_t430 + _t290*_t293*_t41*_t429;
  const double _t1413 = -0.180e3*_t1379 + 0.36e2*_t1381 + 0.36e2*_t1383 + _t1412;
  const double _t1414 = _t184*_t727;
  const double _t1415 = _t448*_t790;
  const double _t1416 = 2.7782892041546665*_t1358;
  const double _t1417 = _t201*_t718;
  const double _t1418 = _t184*_t316;
  const double _t1420 = _t309*_t478;
  const double _t1421 = _t473*_t727;
  const double _t1422 = _t476*_t727;
  const double _t1423 = _t106*_t790;
  const double _t1424 = _t103*_t1423;
  const double _t1425 = _t37*_t486;
  const double _t1426 = _t307*_t452;
  const double _t1427 = _t307*_t453;
  const double _t1428 = _t38*_t514;
  const double _t1429 = _t316*_t476;
  const double _t1430 = _t316*_t473;
  const double _t1431 = _t740*_t80;
  const double _t1432 = _t498*_t727;
  const double _t1433 = _t1127*_t307;
  const double _t1434 = _t305*_t309;
  const double _t1435 = _t316*_t498;
  const double _t1436 = _t103*_t740;
  const double _t1437 = _t143*_t744;
  const double _t1438 = _t1437*_t80;
  const double _t1440 = 0.4e1*_t323;
  const double _t1441 = _t310*_t741;
  const double _t1442 = _t103*_t1437;
  const double _t1443 = _t746*_t748;
  const double _t1444 = _t41*_t750;
  const double _t1445 = _t1444*_t310;
  const double _t1446 = _t1443*_t1445;
  const double _t1447 = _t471*_t721;
  const double _t1449 = _t127*_t1439;
  const double _t1450 = _t1449*_t729;
  const double _t1451 = (0.4e1 / 0.3e1)*_t310;
  const double _t1452 = _t126*_t135*_t909;
  const double _t1454 = _t1453*_t759;
  const double _t1455 = (0.16e2 / 0.3e1)*_t310;
  const double _t1456 = _t1439*_t328;
  const double _t1457 = _t1126*_t343;
  const double _t1458 = _t495*_t723;
  const double _t1459 = _t1234*_t723;
  const double _t1460 = _t127*_t1448;
  const double _t1461 = _t1460*_t729;
  const double _t1462 = _t328*_t37;
  const double _t1463 = _t310*_t762;
  const double _t1464 = _t1463*_t311;
  const double _t1465 = _t1464*_t764;
  const double _t1466 = _t235*_t736;
  const double _t1467 = _t1157*_t167*_t5;
  const double _t1468 = _t5*_t531*_t532;
  const double _t1469 = _t1160*_t4*_t416;
  const double _t1470 = _t39*_t743;
  const double _t1471 = _t1162*_t1470;
  const double _t1472 = _t1163*_t1165;
  const double _t1473 = _t1388*_t322*_t972;
  const double _t1474 = _t1167*_t1470;
  const double _t1475 = _t746*_t756;
  const double _t1476 = _t1475*_t374*_t750;
  const double _t1477 = _hc2[3]*_t1158;
  const double _t1478 = _t1477*_t754;
  const double _t1479 = _t1478/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t1480 = _hc2[2]/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1481 = _t1480*_t754*_t758;
  const double _t1482 = _t1161*_t752;
  const double _t1484 = _t106*_t900;
  const double _t1485 = _hc2[2]*_t1484;
  const double _t1486 = _t1483*_t1485*_t758;
  const double _t1487 = _t705*_t760;
  const double _t1489 = _hc2[1]*_t374;
  const double _t1490 = _t1488*_t1489;
  const double _t1492 = _t1491*_t236;
  const double _t1494 = M_PI*_t131*_t133*_t1493;
  const double _t1495 = _t1494*_t228;
  const double _t1496 = _t748*_t765;
  const double _t1497 = _t1494*_t526;
  const double _t1498 = -_t1309*_t1479 + 1.0804458016157037*_t1466 + 1.8521928027697776*_t1467 - 0.56e2 / 0.27e2*_t1468 - 0.32e2 / 0.81e2*_t1469 - 0.19474194561611113*_t1471 - 1.4711212663833213*_t1472 + (0.8e1 / 0.27e2)*_t1473 + 0.77896778246444454*_t1474 + 2.778289204154667*_t1476 - 0.16e2 / 0.3e1*_t1481 - 0.8e1 / 0.27e2*_t1482 + 3.7043856055395552*_t1486 - 0.61739760092325935*_t1487 - _t1490*_t1492 - 1.1684516736966668*_t1495 + 2.2204460492503131e-16*_t1496 + 4.6738066947866672*_t1497 + 5.0935302076168885*_t519 - 0.140e3 / 0.81e2*_t536 - 1.4711212663833213*_t539*_t743;
  const double _t1499 = -_t103*_t1416 + _t1103*_t308 + _t1128*_t308 + _t1169*_t717 + _t1174*_t1462 - _t1247*_t1434 + _t1335*_t717 + _t1356*_t305 + _t1357*_t305 - 2.7782892041546665*_t1359 + 1.0418584515579998*_t1414 - 1.3891446020773333*_t1415 + _t1417*_t305 - _t1418*_t1419 - _t1419*_t1430 - _t1419*_t1435 + _t1420*_t305 + 1.0418584515579998*_t1421 + 2.0837169031159997*_t1422 - 1.3891446020773333*_t1424 + _t1425*_t305 + (0.1e1 / 0.2e1)*_t1426 + (0.1e1 / 0.2e1)*_t1427 - _t1428*_t717 - _t1429*_t445 + _t1431*_t186 + 1.0418584515579998*_t1432 + (0.1e1 / 0.2e1)*_t1433 + _t1436*_t186 + 1.1033409497874911*_t1438 - _t1439*_t1440 - _t1440*_t1448 - 0.4e1 / 0.3e1*_t1441 + 1.1033409497874911*_t1442 - 5.556578408309333*_t1446 + _t1447 + 0.4e1*_t1450 + _t1451*_t1452 + _t1454*_t1455 + _t1456*_t378 + _t1457 + _t1458 + 0.2e1*_t1459 + 0.4e1*_t1461 + 2.2066818995749822*_t1465 + _t1498 + _t251*(_t1021*_t697 - _t1360 + _t1364 + _t1369 - _t1370 + _t1373 + _t1375 + _t1378 + _t1413) + _t297*_t788 + _t306*_t475 - _t306*_t484 + _t306*_t505 - _t306*_t512 + _t306*_t686 + _t308*_t443 + _t308*_t493 + _t336*_t497 + (0.14e2 / 0.9e1)*_t501 + (0.14e2 / 0.9e1)*_t513 + _t717*_t719;
  const double _t1500 = _t1062*_t693;
  const double _t1501 = _t1362*_t397;
  const double _t1502 = 0.720e3*_t1368;
  const double _t1503 = _t1062*_t695;
  const double _t1504 = _t1372*_t397;
  const double _t1505 = _t1374*_t397;
  const double _t1506 = 0.72e2*_t1377;
  const double _t1507 = 0.420e3*_t1389;
  const double _t1508 = 0.26e2*_t1391;
  const double _t1509 = 0.2e1*_t1386;
  const double _t1510 = 0.90e2*_t1399;
  const double _t1511 = 0.30e2*_t1402;
  const double _t1512 = 0.26e2*_t1404;
  const double _t1513 = 0.2e1*_t1398;
  const double _t1514 = _t1410*_t776;
  const double _t1515 = 0.2e1*_t1384 + _t1393*_t776 + 0.180e3*_t1394 + 0.2e1*_t1395 + 0.2e1*_t1396 + 0.180e3*_t1406 + 0.2e1*_t1408 + 0.2e1*_t1409 - _t1507 - _t1508 - _t1509 - _t1510 - _t1511 - _t1512 - _t1513 + _t1514*_t178 + _t1514*_t430 + _t301*_t331*_t429;
  const double _t1516 = -0.360e3*_t1379 + 0.72e2*_t1381 + 0.72e2*_t1383 + _t1515;
  const double _t1517 = _t103*_t1358;
  const double _t1520 = _t309*_t335;
  const double _t1521 = _hc1[0]*_t1439;
  const double _t1522 = _t319*_t331;
  const double _t1523 = _t1522*_t322;
  const double _t1524 = _hc1[0]*_t1523;
  const double _t1525 = _t331*_t729;
  const double _t1526 = _t1454*_t310;
  const double _t1527 = _t101*_t297;
  const double _t1528 = _t1527*_t380;
  const double _t1529 = _hc1[0]*_t1525;
  const double _t1530 = _t1489*_t764;
  const double _t1531 = 2.1608916032314074*_t1466 + 3.7043856055395552*_t1467 - 0.112e3 / 0.27e2*_t1468 - 0.64e2 / 0.81e2*_t1469 - 0.38948389123222227*_t1471 - 2.9422425327666426*_t1472 + (0.16e2 / 0.27e2)*_t1473 + 1.5579355649288891*_t1474 + 5.5565784083093339*_t1476 - 0.128e3 / 0.27e2*_t1479*_t4 - 0.32e2 / 0.3e1*_t1481 - 0.16e2 / 0.27e2*_t1482 + 7.4087712110791104*_t1486 - 1.2347952018465187*_t1487 - 5.8844850655332852*_t1492*_t1530 - 2.3369033473933336*_t1495 + 4.4408920985006262e-16*_t1496 + 9.3476133895733344*_t1497 + 10.187060415233777*_t519 - 0.280e3 / 0.81e2*_t536 - _t540*_t743;
  const double _t1532 = _t38*_t542;
  const double _t1533 = _t117*_t1358;
  const double _t1534 = 0.12e2*_t1381;
  const double _t1535 = 0.12e2*_t1383;
  const double _t1536 = _t1380*_t687;
  const double _t1537 = _t1178*_t697;
  const double _t1538 = _t1382*_t687;
  const double _t1539 = _hc1[1]*_t292*_t417 + _t1362*_t58 + _t1372*_t58 + _t1374*_t58 + 0.12e2*_t1377 - 0.40e2*_t1536 + _t1537 - 0.40e2*_t1538;
  const double _t1540 = _t790*_t797;
  const double _t1541 = _t124*_t1358;
  const double _t1542 = _t101*_t1279;
  const double _t1543 = (0.2e1 / 0.3e1)*_t262*_t718;
  const double _t1544 = _t209*_t309;
  const double _t1545 = _t124*_t1423;
  const double _t1546 = _t269*_t38;
  const double _t1547 = _t37*_t603;
  const double _t1548 = _t1300*_t37;
  const double _t1549 = _t117*_t740;
  const double _t1550 = _t214*_t308;
  const double _t1551 = _t124*_t740;
  const double _t1552 = _t117*_t1437;
  const double _t1553 = (0.4e1 / 0.3e1)*_t323;
  const double _t1554 = _t741*_t808;
  const double _t1555 = _t124*_t1437;
  const double _t1556 = _t747*_t748;
  const double _t1557 = _t1444*_t808;
  const double _t1558 = _t584*_t721;
  const double _t1559 = _t1452*_t808;
  const double _t1560 = _t1454*_t808;
  const double _t1561 = _t297*_t342;
  const double _t1562 = _t343*_t597;
  const double _t1563 = _t1562*_t213;
  const double _t1564 = _t1228*_t723;
  const double _t1565 = _t604*_t723;
  const double _t1566 = _t1175*_t723;
  const double _t1568 = _t1567*_t311*_t808;
  const double _t1569 = _t727*_t803;
  const double _t1570 = _t209*_t342;
  const double _t1571 = 0.69457230103866663*_t727;
  const double _t1572 = _t289*_t38;
  const double _t1573 = _t309*_t341;
  const double _t1576 = _t127*_t1574;
  const double _t1577 = _t1576*_t729;
  const double _t1578 = _t144*_t328;
  const double _t1579 = _t127*_t1575;
  const double _t1580 = _t1579*_t729;
  const double _t1581 = _t1462*_t614 + _t1498 + _t1544*_t341 + 0.69457230103866663*_t1569 + _t1570*_t305 + _t1571*_t254 + _t1571*_t616 + _t1571*_t617 + _t1571*_t620 - _t1572*_t795 - _t1573*_t289 + _t1574*_t1578 - _t1574*_t338 - _t1575*_t338 + (0.8e1 / 0.3e1)*_t1577 + (0.8e1 / 0.3e1)*_t1580 - _t254*_t337 - _t289*_t305*_t342 + _t305*_t816 - _t337*_t616 - _t337*_t617 - _t337*_t620 - _t337*_t803 + _t339*_t795 + _t341*_t731 + _t615*_t795;
  const double _t1582 = _t106*_t789;
  const double _t1584 = _t748*_t791;
  const double _t1585 = _t1452*_t310;
  const double _t1586 = _t1453*_t792;
  const double _t1587 = -_t103*_t1582 - 0.92609640138488891*_t1415 - 0.92609640138488891*_t1424 + _t1431*_t1583 + _t1436*_t1583 + 0.73556063319166065*_t1438 - 0.8e1 / 0.9e1*_t1441 + 0.73556063319166065*_t1442 - _t1445*_t1584 + 1.4711212663833213*_t1465 + 1.8521928027697778*_t1528 - _t1582*_t80 + (0.8e1 / 0.9e1)*_t1585 + _t1586*_t310 + (0.28e2 / 0.27e2)*_t501 + (0.28e2 / 0.27e2)*_t513;
  const double _t1588 = 0.92609640138488891*_t107*_t1561 + _t1207*_t308 + _t1217*_t308 + _t1218*_t308 + _t1219*_t336 + _t1228*_t1550 + _t1237*_t308 + _t1239*_t308 + _t1240*_t308 + _t1241*_t336 + _t1316*_t796 + _t1318*_t306 + 0.34728615051933331*_t1414 - _t1418*_t799 + 0.34728615051933331*_t1421 + 0.69457230103866663*_t1422 + 0.34728615051933331*_t1432 - _t1434*_t289 - _t1439*_t1553 + _t1439*_t810 - _t1448*_t1553 + _t1448*_t810 + (0.4e1 / 0.3e1)*_t1450 + (0.4e1 / 0.3e1)*_t1461 + _t1532*_t341 - 0.92609640138488891*_t1533 - 0.46304820069244446*_t1540 - 0.92609640138488891*_t1541 + _t1542*_t341 + _t1543*_t305 + _t1544*_t305 - 0.46304820069244446*_t1545 - _t1546*_t717 + _t1547*_t341 + _t1548*_t305 + _t1549*_t571 + _t1550*_t604 + _t1551*_t571 + 0.36778031659583033*_t1552 - 0.4e1 / 0.9e1*_t1554 + 0.36778031659583033*_t1555 - _t1556*_t1557 + _t1558 + (0.4e1 / 0.9e1)*_t1559 + (0.16e2 / 0.9e1)*_t1560 + _t1563 + _t1564 + _t1565 + _t1566 + 0.73556063319166065*_t1568 + _t1581 + _t1587 + _t251*(0.60e2*_t1379 + _t1412 - _t1534 - _t1535 + _t1539) + _t305*_t731 + _t306*_t590 - _t306*_t594 - _t306*_t595 + _t306*_t611 + _t306*_t625 + _t308*_t574 + _t327*_t717 + _t336*_t587 - _t337*_t476 - _t473*_t805 - _t498*_t805 + _t588*_t796 - _t593*_t796 - _t596*_t796 + (0.14e2 / 0.27e2)*_t608 + _t610*_t796 + (0.14e2 / 0.27e2)*_t612 + _t717*_t802 + _t717*_t814 + _t720*_t795;
  const double _t1589 = _t38*_t625;
  const double _t1590 = _t1380*_t398;
  const double _t1591 = _t1382*_t398;
  const double _t1592 = _t1187*_t688;
  const double _t1593 = _hc1[1]*_t397;
  const double _t1594 = _t1362*_t691 + 0.240e3*_t1368 + _t1372*_t691 + _t1374*_t691 + _t1376*_t1593 - 0.80e2*_t1536 - 0.80e2*_t1538 + _t1592;
  const double _t1595 = _t126*_t572;
  const double _t1596 = _t106*_t1595;
  const double _t1598 = _t214*_t336;
  const double _t1599 = -_t117*_t1582 - _t124*_t1582 - 0.92609640138488891*_t1540 - 0.92609640138488891*_t1545 + _t1549*_t1583 + _t1551*_t1583 + 0.73556063319166065*_t1552 - 0.8e1 / 0.9e1*_t1554 + 0.73556063319166065*_t1555 - _t1557*_t1584 + (0.8e1 / 0.9e1)*_t1559 + _t1561*_t543 + 1.4711212663833213*_t1568 + _t1586*_t808 + (0.28e2 / 0.27e2)*_t608 + (0.28e2 / 0.27e2)*_t612;
  const double _t1600 = 1.3891446020773333*_t727;
  const double _t1601 = _t309*_t346;
  const double _t1602 = _t335*_t342;
  const double _t1603 = (0.16e2 / 0.3e1)*_t323;
  const double _t1604 = _t1462*_t266;
  const double _t1605 = _t1531 + _t1544*_t346 + 1.3891446020773333*_t1569 + _t1570*_t335 - _t1572*_t813 - _t1574*_t1603 + _t1574*_t826 - _t1575*_t1603 + (0.16e2 / 0.3e1)*_t1577 + (0.16e2 / 0.3e1)*_t1580 + _t1600*_t254 + _t1600*_t616 + _t1600*_t617 + _t1600*_t620 - _t1601*_t289 - _t1602*_t289 + _t1604*_t787 - _t254*_t783 + _t335*_t816 + _t339*_t813 + _t346*_t731 + _t615*_t813 - _t616*_t783 - _t617*_t783 - _t620*_t783 - _t783*_t803;
  const double _t1606 = _t276*_t727;
  const double _t1607 = _t276*_t316;
  const double _t1608 = _t101*_t1280;
  const double _t1609 = _t307*_t38;
  const double _t1610 = (0.1e1 / 0.6e1)*_t1609;
  const double _t1611 = _t649*_t727;
  const double _t1612 = _t37*_t657;
  const double _t1613 = _t288*_t727;
  const double _t1614 = _t341*_t342;
  const double _t1616 = _t645*_t721;
  const double _t1618 = _t127*_t1615;
  const double _t1619 = _t1618*_t729;
  const double _t1620 = _t1562*_t267;
  const double _t1621 = _t1303*_t723;
  const double _t1622 = _t659*_t723;
  const double _t1623 = _t127*_t1617;
  const double _t1624 = _t1623*_t729;
  const double _t1625 = _t1283*_t308 + _t1284*_t308 + _t1285*_t336 + _t1302*_t308 + _t1303*_t1550 + _t1305*_t308 + _t1306*_t336 + _t1316*_t306 + _t1318*_t796 - 0.92609640138488891*_t1359 - 0.46304820069244446*_t1415 - 0.46304820069244446*_t1424 + _t1431*_t571 + _t1436*_t571 + 0.36778031659583033*_t1438 - 0.4e1 / 0.9e1*_t1441 + 0.36778031659583033*_t1442 - _t1445*_t1556 + 0.73556063319166065*_t1465 - 0.92609640138488891*_t1517 + (0.16e2 / 0.9e1)*_t1526 + 0.92609640138488891*_t1528 + _t1532*_t305 + _t1543*_t341 - _t1546*_t818 + _t1548*_t341 - _t1553*_t1615 - _t1553*_t1617 + _t1570*_t341 + _t1571*_t285 + _t1581 + (0.4e1 / 0.9e1)*_t1585 + _t1589*_t341 + _t1599 + 0.34728615051933331*_t1606 - _t1607*_t799 + _t1608*_t305 + _t1610*_t631 + 0.34728615051933331*_t1611 + _t1612*_t305 + 0.34728615051933331*_t1613 - _t1614*_t289 + _t1615*_t810 + _t1616 + _t1617*_t810 + (0.4e1 / 0.3e1)*_t1619 + _t1620 + _t1621 + 0.2e1*_t1622 + (0.4e1 / 0.3e1)*_t1624 + _t251*(0.60e2*_hc1[0]*_hc1[1]*_hc3[1]*_t125*_t167*_t44*_t7*_t8 + 0.90e2*_hc1[0]*_hc1[2]*_hc3[1]*_t125*_t41*_t416*_t7*_t77*_t8 + _hc1[0]*_hc1[2]*_hc3[1]*_t125*_t41*_t426*_t57*_t7*_t8 + _hc1[0]*_hc1[3]*_hc3[1]*_t125*_t178*_t41*_t57*_t7*_t77*_t8 + _hc1[0]*_hc1[3]*_hc3[1]*_t125*_t41*_t430*_t57*_t7*_t77*_t8 + _hc1[0]*_hc1[4]*_hc3[1]*_t125*_t41*_t428*_t57*_t7*_t8 + 0.3e1*_hc1[1]*_hc1[2]*_hc3[1]*_t125*_t178*_t41*_t57*_t7*_t77*_t8 + 0.3e1*_hc1[1]*_hc1[2]*_hc3[1]*_t125*_t41*_t430*_t57*_t7*_t77*_t8 + 0.4e1*_hc1[1]*_hc1[3]*_hc3[1]*_t125*_t41*_t428*_t57*_t7*_t8 + 0.3e1*_hc3[1]*_t1060*_t125*_t41*_t428*_t57*_t7*_t8 + 0.90e2*_hc3[1]*_t125*_t169*_t41*_t416*_t7*_t77*_t8 + _hc3[1]*_t125*_t169*_t41*_t426*_t57*_t7*_t8 - _t1386 - _t1390 - _t1392 - _t1398 - _t1400 - _t1403 - _t1405 - _t1534 - _t1535 - _t1539) - _t285*_t337 - _t288*_t805 + _t306*_t588 - _t306*_t593 - _t306*_t596 + _t306*_t610 + _t308*_t637 + _t327*_t818 + _t336*_t648 + _t336*_t660 + _t341*_t816 + (0.14e2 / 0.27e2)*_t501 + (0.14e2 / 0.27e2)*_t513 + _t590*_t796 - _t594*_t796 - _t595*_t796 + _t611*_t796 - _t649*_t805 + _t795*_t820 + _t801*_t818 + _t814*_t818;
  const double _t1626 = _t336*_t38;
  const double _t1627 = _t342*_t346;
  const double _t1628 = _t1443*_t1557;
  const double _t1629 = _t762*_t808;
  const double _t1630 = _t101*_t1326;
  const double _t1631 = _t284*_t718;
  const double _t1632 = _t342*_t478;
  const double _t1633 = _t285*_t727;
  const double _t1634 = _t1343*_t37;
  const double _t1635 = _t1338*_t307;
  const double _t1636 = _t307*_t670;
  const double _t1637 = _t285*_t316;
  const double _t1638 = _t316*_t649;
  const double _t1639 = _t1347*_t307;
  const double _t1640 = _t288*_t316;
  const double _t1641 = _t680*_t721;
  const double _t1642 = _t1615*_t328;
  const double _t1643 = _t1562*_t287;
  const double _t1644 = _t683*_t723;
  const double _t1645 = _t684*_t723;
  const double _t1646 = _t1169*_t818 - _t124*_t1416 - _t1247*_t1614 + _t1328*_t1462 + _t1335*_t818 + _t1339*_t308 + _t1345*_t308 + _t1348*_t308 + _t1350*_t336 + _t1357*_t341 - _t1419*_t1607 - _t1419*_t1638 - _t1419*_t1640 - _t1428*_t818 - _t1440*_t1615 - _t1440*_t1617 + _t1498 - 2.7782892041546665*_t1533 - 1.3891446020773333*_t1540 - 1.3891446020773333*_t1545 + _t1549*_t186 + _t1551*_t186 + 1.1033409497874911*_t1552 - 0.4e1 / 0.3e1*_t1554 + 1.1033409497874911*_t1555 + (0.4e1 / 0.3e1)*_t1559 + (0.16e2 / 0.3e1)*_t1560 + _t1561*_t382 + 2.2066818995749822*_t1568 + 1.0418584515579998*_t1606 + 1.0418584515579998*_t1611 + 1.0418584515579998*_t1613 + 0.4e1*_t1619 + 0.4e1*_t1624 - 5.556578408309333*_t1628 + _t1630*_t341 + _t1631*_t341 + _t1632*_t341 + 2.0837169031159997*_t1633 + _t1634*_t341 + (0.1e1 / 0.2e1)*_t1635 + (0.1e1 / 0.2e1)*_t1636 - _t1637*_t445 + (0.1e1 / 0.2e1)*_t1639 + _t1641 + _t1642*_t378 + _t1643 + _t1644 + 0.2e1*_t1645 + _t251*(_t1360 - _t1364 - _t1369 + _t1370 - _t1373 - _t1375 - _t1378 + _t1413 + _t1537) + _t308*_t682 + _t475*_t796 - _t484*_t796 + _t505*_t796 - _t512*_t796 + (0.14e2 / 0.9e1)*_t608 + (0.14e2 / 0.9e1)*_t612 + _t686*_t796 + _t818*_t819;
  const double _t1647 = 0.24e2*_t851;
  const double _t1648 = _t1365*_t1647;
  const double _t1649 = _t1365*_t834;
  const double _t1650 = 0.24e2*_t1649;
  const double _t1651 = _t53*_t837;
  const double _t1652 = _t1651*_t303;
  const double _t1653 = _t1652*_t58;
  const double _t1654 = _hc1[1]*_t168*_t853;
  const double _t1655 = _t1651*_t300;
  const double _t1656 = _t1655*_t58;
  const double _t1657 = _hc1[0]*_t831;
  const double _t1658 = _t1657*_t687*_t843;
  const double _t1659 = 0.4e1*_t1658;
  const double _t1660 = _t1410*_t831;
  const double _t1661 = _t1660*_t687;
  const double _t1662 = 0.12e2*_t1661;
  const double _t1663 = _t1028*_t851;
  const double _t1664 = 0.6e1*_t1663;
  const double _t1665 = _t698*_t841;
  const double _t1666 = 0.6e1*_t1665;
  const double _t1667 = _t1028*_t834;
  const double _t1668 = 0.6e1*_t1667;
  const double _t1669 = _t1058*_t832;
  const double _t1670 = _t704*_t841;
  const double _t1671 = _t167*_t837;
  const double _t1672 = 0.5e1*_t1671;
  const double _t1673 = _t1387*_t834;
  const double _t1674 = _t1361*_t838;
  const double _t1675 = _t1060*_t41;
  const double _t1676 = _t1675*_t170*_t831;
  const double _t1677 = _hc1[3]*_t178*_t845;
  const double _t1678 = _hc1[4]*_t170*_t845;
  const double _t1679 = _t1660*_t704;
  const double _t1680 = 0.6e1*_hc1[3];
  const double _t1681 = _t704*_t77;
  const double _t1682 = _t1657*_t1681;
  const double _t1683 = 0.2e1*_hc1[1];
  const double _t1684 = _t708*_t844;
  const double _t1685 = _t714*_t838;
  const double _t1686 = _t1371*_t838;
  const double _t1687 = _t1401*_t838;
  const double _t1688 = _t179*_t849;
  const double _t1689 = _t1003*_t1676 + 0.21e2*_t1669 - 0.15e2*_t1670 + _t1672*_t702 + _t1672*_t711 + 0.21e2*_t1673 - 0.1e1 / 0.2e1*_t1674 + (0.1e1 / 0.2e1)*_t1677 + (0.1e1 / 0.2e1)*_t1678 - 0.18e2*_t1679 - _t1680*_t1682 + _t1683*_t1684 - 0.3e1 / 0.2e1*_t1685 - 0.1e1 / 0.2e1*_t1686 - 0.1e1 / 0.2e1*_t1687 + (0.3e1 / 0.2e1)*_t1688;
  const double _t1690 = _t1664 - _t1666 + _t1668 + _t1689;
  const double _t1691 = _t184*_t858;
  const double _t1692 = (0.1e1 / 0.6e1)*_t858;
  const double _t1693 = (0.1e1 / 0.12e2)*_t858;
  const double _t1694 = _t1104*_t352;
  const double _t1695 = _t1694*_t499;
  const double _t1696 = (0.1e1 / 0.6e1)*_t862;
  const double _t1697 = (0.1e1 / 0.12e2)*_t862;
  const double _t1698 = _t1449*_t865;
  const double _t1699 = _t1439*_t950;
  const double _t1700 = _t1449*_t871;
  const double _t1701 = _t1460*_t865;
  const double _t1702 = _t1439*_t953;
  const double _t1703 = _t1448*_t950;
  const double _t1704 = _t1460*_t871;
  const double _t1705 = _t1448*_t953;
  const double _t1706 = _t306*_t727;
  const double _t1707 = _t101*_t784;
  const double _t1708 = _t1626*_t717 + 1.3891446020773333*_t1706 + _t1707*_t305 - _t306*_t783;
  const double _t1709 = 0.34728615051933331*_t448;
  const double _t1710 = _t237*_t876;
  const double _t1711 = _t3*_t376;
  const double _t1712 = _t103*_t106;
  const double _t1713 = 0.34728615051933331*_t1712;
  const double _t1714 = _t80*_t920;
  const double _t1715 = _t103*_t920;
  const double _t1716 = _t108*_t882;
  const double _t1717 = _t1453*_t748*_t886;
  const double _t1718 = _t325*_t870;
  const double _t1720 = _t364*_t922;
  const double _t1721 = _t364*_t924;
  const double _t1722 = _t108*_t899;
  const double _t1723 = _t353*_t41*_t746*_t9;
  const double _t1724 = _t1463*_t1723;
  const double _t1725 = _t299*_t927;
  const double _t1726 = _t299*_t874*_t910;
  const double _t1727 = -_t108*_t310*_t838 - _t1451*_t1718 + _t1709*_t1710 - _t1709*_t1711 + _t1710*_t1713 - _t1711*_t1713 - _t1714*_t799 - _t1715*_t799 + _t1716*_t309 - _t1717*_t730 - _t1719*_t1720 + _t1719*_t1721 - _t1719*_t1725 + _t1719*_t923 + _t1722*_t309 + 1.3891446020773333*_t1724 + (0.4e1 / 0.3e1)*_t1726;
  const double _t1728 = _t223*_t352*_t734;
  const double _t1730 = _t1157*_t1729;
  const double _t1731 = _t1159*_t167;
  const double _t1732 = _t1731*_t238;
  const double _t1733 = _t125*_t324*_t531;
  const double _t1734 = (0.8e1 / 0.9e1)*_t889;
  const double _t1735 = _t1158*_t134;
  const double _t1736 = _t1480*_t1735;
  const double _t1737 = _t1477*_t1483;
  const double _t1738 = _t1166*_t352*_t39;
  const double _t1739 = _t760*_t914;
  const double _t1740 = _t376*_t50*_t744;
  const double _t1741 = _t365*_t830;
  const double _t1742 = _t1741*_t885;
  const double _t1743 = 0.92609640138488891*_t1475;
  const double _t1744 = _t135*_t350*_t532;
  const double _t1745 = _t1058*_t885;
  const double _t1746 = _t1745*_t990;
  const double _t1747 = _t128*_t354*_t704;
  const double _t1749 = _t1161*_t366*_t367;
  const double _t1751 = _t357*_t41;
  const double _t1752 = _t1736*_t1751;
  const double _t1753 = _t754*_t757*_t885;
  const double _t1756 = _hc2[0]*_t366;
  const double _t1757 = 0.46304820069244446*_t760;
  const double _t1758 = _t1751*_t830;
  const double _t1759 = _t1758*_t885;
  const double _t1760 = _t1484*_t1491*_t886;
  const double _t1761 = _t1387*_t905*_t987;
  const double _t1763 = _t129*_t1762;
  const double _t1764 = _t1763*_t299*_t928;
  const double _t1765 = _t129*_t353*_t357;
  const double _t1766 = _t1493*_t353;
  const double _t1767 = _t1530*_t1766;
  const double _t1768 = _t1567*_t350;
  const double _t1769 = -0.23152410034622223*_t1728 - 0.46304820069244446*_t1730 + (0.4e1 / 0.27e2)*_t1732 + (0.11e2 / 0.27e2)*_t1733 + _t1734*_t1736 + _t1737*_t755 + 0.18389015829791516*_t1738 + 0.46304820069244446*_t1739 - 0.18389015829791516*_t1740 - _t1742*_t1743 - _t1743*_t1759 - 0.2e1 / 0.9e1*_t1744 - 0.2e1 / 0.9e1*_t1746 + (0.2e1 / 0.9e1)*_t1747 + _t1748*_t1749 + _t1748*_t1764 + _t1750*_t1752 + (0.20e2 / 0.9e1)*_t1753 + _t1755*_t1756 + _t1755*_t1765 - _t1757*_t842 + _t1757*_t916 - 1.8521928027697778*_t1760 - 0.2e1 / 0.9e1*_t1761 + 0.73556063319166065*_t1767 - 0.36778031659583033*_t1768 + 0.23152410034622223*_t226*_t878;
  const double _t1770 = -_t1572*_t857 - 0.1e1 / 0.12e2*_t1691 - _t1692*_t476 - _t1693*_t473 - _t1693*_t498 + (0.1e1 / 0.12e2)*_t1695 + _t1696*_t476 + _t1697*_t473 + _t1697*_t498 + _t1698 + (0.1e1 / 0.2e1)*_t1699 - 0.1e1 / 0.2e1*_t1700 + _t1701 + (0.1e1 / 0.2e1)*_t1702 + (0.1e1 / 0.2e1)*_t1703 - 0.1e1 / 0.2e1*_t1704 + (0.1e1 / 0.2e1)*_t1705 + _t1708 + _t1727 + _t1769 + _t251*(-_t1648 - _t1650 - _t1653 + _t1654 - _t1656 + _t1659 + _t1662 + _t1690) + _t339*_t857 + _t615*_t857 + _t720*_t857;
  const double _t1771 = _t1365*_t851;
  const double _t1772 = 0.48e2*_t1771;
  const double _t1773 = 0.48e2*_t1649;
  const double _t1774 = _t1652*_t691;
  const double _t1775 = _t687*_t841;
  const double _t1776 = 0.40e2*_t1775;
  const double _t1777 = _t1655*_t691;
  const double _t1778 = 0.8e1*_t1658;
  const double _t1779 = 0.24e2*_t1661;
  const double _t1780 = 0.12e2*_t1663;
  const double _t1781 = 0.12e2*_t1665;
  const double _t1782 = 0.12e2*_t1667;
  const double _t1783 = _t167*_t1676;
  const double _t1784 = _hc1[3]*_t1682;
  const double _t1785 = 0.4e1*_hc1[1];
  const double _t1786 = 0.42e2*_t1669 - 0.30e2*_t1670 + _t1671*_t703 + _t1671*_t712 + 0.42e2*_t1673 - _t1674 + _t1677 + _t1678 - 0.36e2*_t1679 + _t1684*_t1785 - 0.3e1*_t1685 - _t1686 - _t1687 + 0.3e1*_t1688 + 0.3e1*_t1783 - 0.12e2*_t1784;
  const double _t1787 = _t1780 - _t1781 + _t1782 + _t1786;
  const double _t1788 = _t727*_t782;
  const double _t1789 = 0.69457230103866663*_t1712;
  const double _t1791 = -_t109*_t1715 - _t1455*_t1717 + _t1710*_t1789 + _t1710*_t726 - _t1711*_t1789 - _t1711*_t726 - _t1718*_t730 - _t1720*_t1790 + _t1721*_t1790 + 2.7782892041546665*_t1724 - _t1725*_t1790 + (0.8e1 / 0.3e1)*_t1726 + _t1790*_t923 - _t490*_t920 + _t731*_t882 + _t731*_t899 - _t731*_t925;
  const double _t1792 = _t1736*_t889;
  const double _t1793 = _t1737*_t754;
  const double _t1794 = _t1742*_t756;
  const double _t1796 = _t1752*_t360;
  const double _t1797 = _t1754*_t1756;
  const double _t1798 = _t1759*_t756;
  const double _t1799 = _t1754*_t1765;
  const double _t1800 = -0.46304820069244446*_t1728 - _t1729*_t530*_t733 + _t1731*_t738 + (0.22e2 / 0.27e2)*_t1733 + 0.36778031659583033*_t1738 + 0.92609640138488891*_t1739 - 0.36778031659583033*_t1740 - 0.4e1 / 0.9e1*_t1744 - 0.4e1 / 0.9e1*_t1746 + (0.4e1 / 0.9e1)*_t1747 + _t1749*_t1795 + (0.40e2 / 0.9e1)*_t1753 - 3.7043856055395556*_t1760 - 0.4e1 / 0.9e1*_t1761 + _t1764*_t1795 + 1.4711212663833213*_t1767 - 0.73556063319166065*_t1768 + (0.16e2 / 0.9e1)*_t1792 + (0.32e2 / 0.9e1)*_t1793 - _t1794*_t747 + (0.16e2 / 0.9e1)*_t1796 + 2.2066818995749822*_t1797 - _t1798*_t747 + 2.2066818995749822*_t1799 + _t737*_t878 - _t761*_t842 + _t761*_t916;
  const double _t1801 = _t1520*_t336 - _t1572*_t919 + _t1610*_t779 - 0.1e1 / 0.6e1*_t1691 - _t1692*_t473 - _t1692*_t498 + (0.1e1 / 0.6e1)*_t1695 + _t1696*_t473 + _t1696*_t498 + 0.2e1*_t1698 + _t1699 - _t1700 + 0.2e1*_t1701 + _t1702 + _t1703 - _t1704 + _t1705 + _t1708 + 0.69457230103866663*_t1788 + _t1791 + _t1800 + _t251*(-_t1772 - _t1773 - _t1774 + _t1776 - _t1777 + _t1778 + _t1779 + _t1787) - _t337*_t782 + _t339*_t919 - _t476*_t939 + _t476*_t940 + _t615*_t919 + _t720*_t919;
  const double _t1802 = 0.96e2*_t1771;
  const double _t1803 = 0.96e2*_t1649;
  const double _t1804 = _t1652*_t770;
  const double _t1805 = 0.80e2*_t1775;
  const double _t1806 = _t1655*_t770;
  const double _t1807 = 0.16e2*_t1658;
  const double _t1808 = 0.48e2*_t1661;
  const double _t1809 = _t1028*_t1647;
  const double _t1810 = _t398*_t841;
  const double _t1811 = 0.24e2*_t1667;
  const double _t1812 = _t168*_t837;
  const double _t1813 = _t1069*_t170*_t844 + 0.84e2*_t1669 - 0.60e2*_t1670 + 0.84e2*_t1673 - 0.2e1*_t1674 + 0.2e1*_t1677 + 0.2e1*_t1678 - 0.72e2*_t1679 - 0.6e1*_t1685 - 0.2e1*_t1686 - 0.2e1*_t1687 + 0.6e1*_t1688 + 0.6e1*_t1783 - 0.24e2*_t1784 + _t1812*_t702 + _t1812*_t711;
  const double _t1814 = _t1809 - _t1810 + _t1811 + _t1813;
  const double _t1815 = 1.3891446020773333*_t448;
  const double _t1816 = _t316*_t782;
  const double _t1817 = (0.2e1 / 0.3e1)*_t1609;
  const double _t1818 = 1.3891446020773333*_t1712;
  const double _t1819 = _t38*_t938;
  const double _t1820 = _t203*_t207;
  const double _t1821 = _t143*_t445;
  const double _t1822 = _t101*_t882;
  const double _t1823 = (0.32e2 / 0.3e1)*_t1717;
  const double _t1825 = _t1490*_t1766 - 1.8521928027697778*_t1730 + (0.16e2 / 0.27e2)*_t1732 + (0.44e2 / 0.27e2)*_t1733 - _t1734*_t1745*_t890 + 0.73556063319166065*_t1738 - 0.73556063319166065*_t1740 - 0.8e1 / 0.9e1*_t1744 + (0.8e1 / 0.9e1)*_t1747 + _t1749*_t1750 + _t1750*_t1764 + (0.80e2 / 0.9e1)*_t1753 - 7.4087712110791113*_t1760 - 0.8e1 / 0.9e1*_t1761 - 1.4711212663833213*_t1768 + (0.32e2 / 0.9e1)*_t1792 + (0.64e2 / 0.9e1)*_t1793 - _t1794*_t791 + (0.32e2 / 0.9e1)*_t1796 + 4.4133637991499644*_t1797 - _t1798*_t791 + 4.4133637991499644*_t1799 + _t349*_t447*_t733 - _t352*_t735 - _t793*_t842 + _t793*_t914 + _t793*_t916;
  const double _t1826 = 0.17364307525966666*_t1710;
  const double _t1827 = 0.17364307525966666*_t1711;
  const double _t1828 = _t803*_t858;
  const double _t1829 = _t106*_t124;
  const double _t1830 = _t1118*_t881;
  const double _t1831 = _t803*_t862;
  const double _t1832 = 0.34728615051933331*_t380;
  const double _t1833 = _t342*_t882;
  const double _t1834 = _t1576*_t865;
  const double _t1835 = _t1574*_t950;
  const double _t1836 = _t1717*_t808;
  const double _t1838 = _t1718*_t808;
  const double _t1840 = _t1576*_t871;
  const double _t1841 = _t101*_t1832;
  const double _t1842 = _t342*_t899;
  const double _t1843 = _t1629*_t1723;
  const double _t1844 = _t1579*_t865;
  const double _t1845 = _t1574*_t953;
  const double _t1846 = _t1575*_t950;
  const double _t1847 = _t1579*_t871;
  const double _t1848 = _t299*_t929;
  const double _t1849 = _t1575*_t953;
  const double _t1850 = _t727*_t796;
  const double _t1851 = _t336*_t342;
  const double _t1852 = _t1573*_t336 + _t1626*_t795 + 0.69457230103866663*_t1706 + 0.69457230103866663*_t1850 + _t1851*_t305 - _t306*_t337 - _t337*_t796;
  const double _t1853 = -_t103*_t1830 - _t117*_t1830 - _t124*_t1830 - _t127*_t1718*_t1837 - _t1451*_t1717 - _t1546*_t857 - _t1546*_t943 - _t1693*_t254 - _t1693*_t616 - _t1693*_t617 - _t1693*_t620 + _t1697*_t254 + _t1697*_t616 + _t1697*_t617 + _t1697*_t620 + _t1712*_t1826 - _t1712*_t1827 - _t1720*_t1837 - _t1720*_t1839 + _t1721*_t1837 + _t1721*_t1839 + 0.69457230103866663*_t1724 - _t1725*_t1837 - _t1725*_t1839 + _t1769 + _t1822*_t1832 + _t1826*_t1829 + _t1826*_t448 + _t1826*_t797 - _t1827*_t1829 - _t1827*_t448 - _t1827*_t797 - 0.1e1 / 0.12e2*_t1828 - _t1830*_t80 + (0.1e1 / 0.12e2)*_t1831 + _t1833*_t903 + _t1834 + (0.1e1 / 0.2e1)*_t1835 - 0.4e1 / 0.3e1*_t1836 + _t1837*_t1848 + _t1837*_t923 - 0.2e1 / 0.3e1*_t1838 + _t1839*_t1848 + _t1839*_t923 - 0.1e1 / 0.2e1*_t1840 + _t1841*_t899 - _t1841*_t925 + _t1842*_t903 + 0.69457230103866663*_t1843 + _t1844 + (0.1e1 / 0.2e1)*_t1845 + (0.1e1 / 0.2e1)*_t1846 - 0.1e1 / 0.2e1*_t1847 + (0.1e1 / 0.2e1)*_t1849 + _t1852 + _t251*(-_t1664 + _t1666 - _t1668 + _t1689) + _t327*_t857 + _t327*_t943 + _t801*_t943 + _t802*_t857 - _t808*_t904 + _t814*_t857 + _t814*_t943;
  const double _t1854 = _t727*_t815;
  const double _t1855 = _t316*_t815;
  const double _t1856 = 0.34728615051933331*_t797;
  const double _t1857 = 0.34728615051933331*_t1829;
  const double _t1858 = _t117*_t920;
  const double _t1859 = _t124*_t920;
  const double _t1861 = _t342*_t925;
  const double _t1862 = -_t108*_t1861 + _t1710*_t1856 + _t1710*_t1857 - _t1711*_t1856 - _t1711*_t1857 + _t1716*_t342 - _t1720*_t1860 + _t1721*_t1860 + _t1722*_t342 - _t1725*_t1860 - 0.8e1 / 0.3e1*_t1836 - 0.4e1 / 0.3e1*_t1838 + 1.3891446020773333*_t1843 + _t1848*_t1860 - _t1858*_t799 - _t1859*_t799 + _t1860*_t923;
  const double _t1863 = -_t1546*_t919 - _t1546*_t956 + _t1601*_t308 + _t1602*_t308 + _t1610*_t813 - _t1692*_t254 - _t1692*_t616 - _t1692*_t617 - _t1692*_t620 + _t1696*_t254 + _t1696*_t616 + _t1696*_t617 + _t1696*_t620 + _t1727 + 0.34728615051933331*_t1788 + _t1800 - _t1816*_t799 - 0.1e1 / 0.6e1*_t1828 + (0.1e1 / 0.6e1)*_t1831 + 0.2e1*_t1834 + _t1835 - _t1840 + 0.2e1*_t1844 + _t1845 + _t1846 - _t1847 + _t1849 + _t1852 + 0.34728615051933331*_t1854 - _t1855*_t799 + _t1862 + _t251*(-_t1780 + _t1781 - _t1782 + _t1786) + _t327*_t919 + _t327*_t956 + _t801*_t956 + _t802*_t919 + _t814*_t919 + _t814*_t956;
  const double _t1864 = 0.69457230103866663*_t797;
  const double _t1865 = 0.69457230103866663*_t1829;
  const double _t1867 = -_t109*_t1859 + _t1710*_t1864 + _t1710*_t1865 - _t1711*_t1864 - _t1711*_t1865 - _t1720*_t1866 + _t1721*_t1866 - _t1725*_t1866 - 0.16e2 / 0.3e1*_t1836 - 0.8e1 / 0.3e1*_t1838 + 2.7782892041546665*_t1843 + _t1848*_t1866 + _t1866*_t923 - _t252*_t920 + _t816*_t882 + _t816*_t899 - _t816*_t925;
  const double _t1868 = _t276*_t858;
  const double _t1869 = _t276*_t862;
  const double _t1870 = _t1618*_t865;
  const double _t1871 = _t1615*_t950;
  const double _t1872 = _t1618*_t871;
  const double _t1873 = _t1623*_t865;
  const double _t1874 = _t1615*_t953;
  const double _t1875 = _t1617*_t950;
  const double _t1876 = _t1623*_t871;
  const double _t1877 = _t1617*_t953;
  const double _t1878 = _t1614*_t825 + _t1626*_t818 + 1.3891446020773333*_t1850 - _t783*_t796;
  const double _t1879 = -_t1572*_t943 - _t1692*_t285 - _t1693*_t288 - _t1693*_t649 + _t1696*_t285 + _t1697*_t288 + _t1697*_t649 + _t1769 + _t1862 - 0.1e1 / 0.12e2*_t1868 + (0.1e1 / 0.12e2)*_t1869 + _t1870 + (0.1e1 / 0.2e1)*_t1871 - 0.1e1 / 0.2e1*_t1872 + _t1873 + (0.1e1 / 0.2e1)*_t1874 + (0.1e1 / 0.2e1)*_t1875 - 0.1e1 / 0.2e1*_t1876 + (0.1e1 / 0.2e1)*_t1877 + _t1878 + _t251*(_t1648 + _t1650 + _t1653 - _t1654 + _t1656 - _t1659 - _t1662 + _t1690) + _t339*_t943 + _t615*_t943 + _t820*_t943;
  const double _t1880 = -_t1572*_t956 + _t1610*_t824 - _t1692*_t288 - _t1692*_t649 + _t1696*_t288 + _t1696*_t649 + _t1800 + _t1851*_t346 + 0.69457230103866663*_t1854 + _t1867 - 0.1e1 / 0.6e1*_t1868 + (0.1e1 / 0.6e1)*_t1869 + 0.2e1*_t1870 + _t1871 - _t1872 + 0.2e1*_t1873 + _t1874 + _t1875 - _t1876 + _t1877 + _t1878 + _t251*(_t1772 + _t1773 + _t1774 - _t1776 + _t1777 - _t1778 - _t1779 + _t1787) - _t285*_t939 + _t285*_t940 - _t337*_t815 + _t339*_t956 + _t615*_t956 + _t820*_t956;
  const double _t1881 = 1.3891446020773333*_t797;
  const double _t1882 = 1.3891446020773333*_t1829;
  const double _t1884 = _t830*_t965;
  const double _t1885 = _t1884*_t687;
  const double _t1886 = _t169*_t1885;
  const double _t1887 = 0.3e1*_t1886;
  const double _t1888 = pow(M_PI, 0.5e1)*_t968;
  const double _t1889 = _hc1[3]*_t1888;
  const double _t1890 = _t1889*_t827;
  const double _t1891 = _t1890*_t291;
  const double _t1892 = 0.9e1*_t1888;
  const double _t1893 = _hc1[2]*_t1366;
  const double _t1894 = _t1892*_t1893;
  const double _t1895 = _t1885*_t299;
  const double _t1896 = 0.3e1*_t1895;
  const double _t1897 = _t9*_t960;
  const double _t1898 = 0.3e1*_t1897;
  const double _t1899 = _t291*_t854;
  const double _t1900 = _t1898*_t1899;
  const double _t1901 = _hc1[2]*_t1888;
  const double _t1902 = _t1388*_t1901;
  const double _t1903 = _hc1[0]*_t1889;
  const double _t1904 = _t1387*_t1903;
  const double _t1906 = _t1884*_t364;
  const double _t1907 = (0.9e1 / 0.4e1)*_t1060;
  const double _t1908 = _t1888*_t77;
  const double _t1909 = _t1908*_t704;
  const double _t1910 = _t1897*_t320;
  const double _t1911 = _hc1[0]*_hc1[4];
  const double _t1912 = _t1909*_t1911;
  const double _t1913 = _t175*_t303;
  const double _t1914 = _t1897*_t1913;
  const double _t1915 = _t1884*_t299;
  const double _t1916 = _t1884*_t319;
  const double _t1917 = _t1410*_t1916;
  const double _t1918 = (0.3e1 / 0.4e1)*_hc1[0];
  const double _t1919 = _t1916*_t843;
  const double _t1920 = _t175*_t300;
  const double _t1921 = _t1897*_t1920;
  const double _t1922 = _t1890*_t41*_t78 - 0.63e2 / 0.4e1*_t1902 - 0.21e2 / 0.4e1*_t1904 + _t1905*_t1906 + _t1905*_t1915*_t41 + _t1907*_t1909 - 0.15e2 / 0.4e1*_t1910 + (0.3e1 / 0.4e1)*_t1912 + (0.3e1 / 0.4e1)*_t1914 - 0.9e1 / 0.4e1*_t1917 - _t1918*_t1919 + (0.3e1 / 0.4e1)*_t1921;
  const double _t1923 = (0.1e1 / 0.2e1)*_t1609;
  const double _t1924 = (0.1e1 / 0.4e1)*_t858;
  const double _t1925 = _t138*_t960;
  const double _t1926 = _t1925*_t80;
  const double _t1927 = _t499*_t994;
  const double _t1928 = _t1927*_t80;
  const double _t1929 = (0.1e1 / 0.4e1)*_t862;
  const double _t1930 = _t103*_t1925;
  const double _t1931 = _t1007*_t80;
  const double _t1932 = _t17*_t1931;
  const double _t1933 = _t103*_t1927;
  const double _t1934 = _t1007*_t103;
  const double _t1935 = _t17*_t1934;
  const double _t1936 = (0.3e1 / 0.2e1)*_t310;
  const double _t1937 = _t175*_t966;
  const double _t1938 = _t309*_t868;
  const double _t1939 = _hc1[0]*_t968*_t976;
  const double _t1940 = _t1939*_t309;
  const double _t1941 = _t129*_t960;
  const double _t1942 = _t136*_t1941;
  const double _t1943 = _t1942*_t310;
  const double _t1944 = _t1453*_t969;
  const double _t1945 = _t1463*_t1944;
  const double _t1946 = _t909*_t980;
  const double _t1947 = _t1946*_t309;
  const double _t1948 = _t364*_t890;
  const double _t1949 = _t1948*_t309;
  const double _t1950 = _t167*_t1949;
  const double _t1951 = _t134*_t873;
  const double _t1952 = _t1951*_t309;
  const double _t1953 = _t299*_t319*_t890;
  const double _t1954 = _t1953*_t309;
  const double _t1955 = _t224*_t3*_t960;
  const double _t1956 = _t1157*_t348*_t39;
  const double _t1957 = _t423*_t518*_t964;
  const double _t1959 = _t1160*_t1958;
  const double _t1960 = _t132*_t348*_t531;
  const double _t1961 = _t704*_t760;
  const double _t1962 = _t1903*_t1961;
  const double _t1963 = 0.52092922577899992*_t968;
  const double _t1964 = _t1443*_t1741;
  const double _t1965 = _hc1[1]*_t1901*_t1961;
  const double _t1966 = _t167*_t1906;
  const double _t1967 = 0.52092922577899992*_t760;
  const double _t1968 = _t325*_t961;
  const double _t1969 = _t884*_t969;
  const double _t1970 = _t892*_t968;
  const double _t1971 = _t894*_t966;
  const double _t1973 = _t1478*_t1972;
  const double _t1974 = _hc2[1]*_t1158;
  const double _t1976 = _t1974*_t1975*_t978;
  const double _t1977 = _t1388*_t1976;
  const double _t1978 = _t889*_t896*_t965;
  const double _t1979 = _t1735*_t757;
  const double _t1980 = _t1979*_t352*_t889;
  const double _t1981 = _t1974*_t975;
  const double _t1982 = _t1981*_t972;
  const double _t1984 = _t1982*_t1983;
  const double _t1985 = _t1161*_t129*_t975;
  const double _t1986 = _t1985*_t973;
  const double _t1987 = _t1897*_t355;
  const double _t1988 = _t107*_t1987;
  const double _t1989 = _t1443*_t1758;
  const double _t1990 = _t1915*_t319;
  const double _t1991 = _t901*_t965;
  const double _t1992 = _t907*_t985;
  const double _t1993 = _t910*_t999;
  const double _t1994 = _t1975*_t1979*_t299*_t360*_t41;
  const double _t1995 = _t1485*_t1493*_t1963 + _t1763*_t980 + 0.26046461288949996*_t1955 + 0.086821537629833329*_t1956 - 0.26046461288949996*_t1957 - 0.1e1 / 0.18e2*_t1959 + (0.1e1 / 0.18e2)*_t1960 + 0.52092922577899992*_t1962 + _t1963*_t1964 + _t1963*_t1989 + 1.5627876773369997*_t1965 - _t1966*_t1967 - _t1967*_t1990 + _t1968 + _t1969 + _t1970 - _t1971 - _t1973 - _t1977 - _t1978 - _t1980 - 0.1e1 / 0.3e1*_t1984 + (0.1e1 / 0.3e1)*_t1986 + 0.52092922577899992*_t1988 - 1.0418584515580001*_t1991 + _t1992 - _t1993 - _t1994;
  const double _t1996 = _t1923*_t857 - _t1924*_t306 + (0.1e1 / 0.8e1)*_t1926 - 0.1e1 / 0.8e1*_t1928 + _t1929*_t306 + (0.1e1 / 0.8e1)*_t1930 + (0.1e1 / 0.24e2)*_t1932 - 0.1e1 / 0.8e1*_t1933 + (0.1e1 / 0.24e2)*_t1935 - _t1936*_t1937 - _t1938*_t983 + (0.1e1 / 0.4e1)*_t1940 + (0.3e1 / 0.4e1)*_t1943 + (0.3e1 / 0.4e1)*_t1945 + (0.3e1 / 0.4e1)*_t1947 + _t1950*_t986 - _t1952*_t983 + _t1954*_t986 + _t1995 + _t251*(-_t1887 + _t1891 + _t1894 - _t1896 + _t1900 + _t1922);
  const double _t1997 = 0.6e1*_t1886;
  const double _t1998 = _t1365*_t1903;
  const double _t1999 = 0.6e1*_t1998;
  const double _t2000 = _t1888*_t1893;
  const double _t2001 = 0.18e2*_t2000;
  const double _t2002 = 0.6e1*_t1895;
  const double _t2003 = _t1897*_t1899;
  const double _t2004 = 0.6e1*_t2003;
  const double _t2005 = _t1906*_t416;
  const double _t2006 = _t1889*_t704;
  const double _t2007 = _t1915*_t704;
  const double _t2008 = _hc1[0]*_t1919;
  const double _t2009 = _t1675*_t1905*_t1908 - 0.63e2 / 0.2e1*_t1902 - 0.21e2 / 0.2e1*_t1904 - 0.15e2 / 0.2e1*_t1910 + (0.3e1 / 0.2e1)*_t1912 + (0.3e1 / 0.2e1)*_t1914 - 0.9e1 / 0.2e1*_t1917 + (0.3e1 / 0.2e1)*_t1921 + 0.9e1*_t2005 + _t2006*_t936 + 0.9e1*_t2007 - 0.3e1 / 0.2e1*_t2008;
  const double _t2010 = _t782*_t858;
  const double _t2011 = _t782*_t862;
  const double _t2012 = _t1937*_t310;
  const double _t2013 = _t1938*_t965;
  const double _t2014 = _t1003*_t985;
  const double _t2015 = _t1952*_t965;
  const double _t2016 = _t1954*_t985;
  const double _t2017 = -_t306*_t939 + _t306*_t940;
  const double _t2018 = _t1964*_t968;
  const double _t2019 = 1.0418584515579998*_t760;
  const double _t2020 = _t1763*_t968*_t978;
  const double _t2021 = _t1484*_t1493*_t969;
  const double _t2022 = _t1989*_t968;
  const double _t2023 = _t1683*_t2020 + 0.52092922577899992*_t1955 + 0.17364307525966666*_t1956 - 0.52092922577899992*_t1957 - 0.1e1 / 0.9e1*_t1959 + (0.1e1 / 0.9e1)*_t1960 + 1.0418584515579998*_t1962 + 3.1255753546739995*_t1965 - _t1966*_t2019 + 0.2e1*_t1968 + 0.2e1*_t1969 + 0.2e1*_t1970 - 0.2e1*_t1971 - 0.2e1*_t1973 - 0.2e1*_t1977 - 0.2e1*_t1978 - 0.2e1*_t1980 - 0.2e1 / 0.3e1*_t1984 + (0.2e1 / 0.3e1)*_t1986 + 1.0418584515579998*_t1988 - _t1990*_t2019 - 2.0837169031160001*_t1991 + 0.2e1*_t1992 - 0.2e1*_t1993 - 0.2e1*_t1994 + 1.0418584515579998*_t2018 + 1.0418584515579998*_t2021 + 1.0418584515579998*_t2022;
  const double _t2024 = _t1626*_t857 + _t1626*_t919 + (0.1e1 / 0.4e1)*_t1926 - 0.1e1 / 0.4e1*_t1928 + (0.1e1 / 0.4e1)*_t1930 + (0.1e1 / 0.12e2)*_t1932 - 0.1e1 / 0.4e1*_t1933 + (0.1e1 / 0.12e2)*_t1935 + _t1936*_t1942 + (0.1e1 / 0.2e1)*_t1940 + (0.3e1 / 0.2e1)*_t1945 + (0.3e1 / 0.2e1)*_t1947 + _t1949*_t2014 - 0.1e1 / 0.12e2*_t2010 + (0.1e1 / 0.12e2)*_t2011 - 0.3e1*_t2012 - 0.3e1 / 0.2e1*_t2013 - 0.3e1 / 0.2e1*_t2015 + (0.3e1 / 0.2e1)*_t2016 + _t2017 + _t2023 + _t251*(-_t1997 + _t1999 + _t2001 - _t2002 + _t2004 + _t2009);
  const double _t2025 = 0.12e2*_t1886;
  const double _t2026 = 0.12e2*_t1998;
  const double _t2027 = 0.36e2*_t2000;
  const double _t2028 = 0.12e2*_t1895;
  const double _t2029 = 0.12e2*_t2003;
  const double _t2030 = _t2006*_t78;
  const double _t2031 = _t1060*_t1681*_t1892 + _t1898*_t1913 + _t1898*_t1920 - 0.63e2*_t1902 - 0.21e2*_t1904 + _t1908*_t1911*_t835 - 0.15e2*_t1910 - 0.9e1*_t1917 + 0.18e2*_t2005 + 0.18e2*_t2007 - 0.3e1*_t2008 + 0.12e2*_t2030;
  const double _t2032 = _t1819*_t307;
  const double _t2033 = _t1950*_t985;
  const double _t2034 = _t1159*_t1958;
  const double _t2035 = _t1006*_t132;
  const double _t2036 = _t1903*_t704;
  const double _t2037 = _hc1[0]*_t318;
  const double _t2038 = _t1169*_t127*_t175*_t1897 - _t1169*_t1966 - _t1169*_t1990 + _t1169*_t2036 + _t1785*_t2020 + 1.0418584515579998*_t1955 + 0.34728615051933331*_t1956 - 1.0418584515579998*_t1957 + 6.251150709347999*_t1965 + 0.4e1*_t1968 + 0.4e1*_t1969 + 0.4e1*_t1970 - 0.4e1*_t1971 - 0.4e1*_t1973 - 0.4e1*_t1977 - 0.4e1*_t1978 - 0.4e1*_t1980 - _t1981*_t1983*_t2037 + _t1985*_t2037*_t968 - 4.1674338062320002*_t1991 + 0.4e1*_t1992 - 0.4e1*_t1993 - 0.4e1*_t1994 + 2.0837169031159997*_t2018 + 2.0837169031159997*_t2021 + 2.0837169031159997*_t2022 - _t2034*_t317 + _t2035*_t317;
  const double _t2039 = _t1817*_t919 + (0.1e1 / 0.2e1)*_t1926 - 0.1e1 / 0.2e1*_t1928 + (0.1e1 / 0.2e1)*_t1930 + (0.1e1 / 0.6e1)*_t1932 - 0.1e1 / 0.2e1*_t1933 + (0.1e1 / 0.6e1)*_t1935 + _t1940 + 0.3e1*_t1943 + 0.3e1*_t1945 + 0.3e1*_t1947 - 0.6e1*_t2012 - 0.3e1*_t2013 - 0.3e1*_t2015 + 0.3e1*_t2016 + _t2017 + (0.1e1 / 0.6e1)*_t2032 + 0.3e1*_t2033 + _t2038 + _t251*(-_t2025 + _t2026 + _t2027 - _t2028 + _t2029 + _t2031) - _t782*_t939 + _t782*_t940;
  const double _t2040 = 0.24e2*_t1886;
  const double _t2041 = 0.24e2*_t1998;
  const double _t2042 = 0.72e2*_t2000;
  const double _t2043 = 0.24e2*_t1895;
  const double _t2044 = _t1593*_t1897*_t291;
  const double _t2045 = 0.18e2*_t1060*_t1909 - 0.126e3*_t1902 - 0.42e2*_t1904 - 0.30e2*_t1910 + 0.6e1*_t1912 + 0.6e1*_t1914 - 0.18e2*_t1917 + 0.6e1*_t1921 + 0.36e2*_t2005 + 0.36e2*_t2007 - 0.6e1*_t2008 + 0.24e2*_t2030;
  const double _t2046 = _t38*_t663;
  const double _t2047 = _t331*_t972;
  const double _t2048 = _t1453*_t1477*_t2047;
  const double _t2049 = _hc2[2]*_t748;
  const double _t2050 = -_t110*_t2034 + _t110*_t2035 - _t1387*_t1976*_t331 + _t1453*_t2049*_t331*_t973 - _t1522*_t966*_t972 + _t1941*_t2047*_t325 + 2.0837169031159997*_t1955 + 0.69457230103866663*_t1956 - 2.0837169031159997*_t1957 + 12.502301418695998*_t1965 - _t1966*_t2046 + 0.8e1*_t1970 - _t1972*_t2048 - 0.8e1*_t1978 - 0.8e1*_t1980 - 0.8e1 / 0.3e1*_t1984 + (0.8e1 / 0.3e1)*_t1986 + _t1987*_t663 - _t1990*_t2046 - 8.3348676124640004*_t1991 + 0.8e1*_t1992 - 0.8e1*_t1993 - 0.8e1*_t1994 + 4.1674338062319993*_t2018 + _t2020*_t331 + 4.1674338062319993*_t2021 + 4.1674338062319993*_t2022 + _t2036*_t2046;
  const double _t2051 = _t117*_t1925;
  const double _t2052 = _t117*_t1927;
  const double _t2053 = _t124*_t1925;
  const double _t2054 = _t1007*_t117;
  const double _t2055 = _t17*_t2054;
  const double _t2056 = _t124*_t1927;
  const double _t2057 = _t1007*_t124;
  const double _t2058 = _t17*_t2057;
  const double _t2059 = _t1937*_t808;
  const double _t2060 = _t342*_t868;
  const double _t2061 = _t1939*_t342;
  const double _t2062 = _t1942*_t808;
  const double _t2063 = _t1629*_t1944;
  const double _t2064 = _t1946*_t342;
  const double _t2065 = _t1948*_t342;
  const double _t2066 = _t167*_t2065;
  const double _t2067 = _t1951*_t342;
  const double _t2068 = _t1953*_t342;
  const double _t2069 = _t1923*_t943 - _t1924*_t796 + _t1929*_t796 + _t1995 + (0.1e1 / 0.8e1)*_t2051 - 0.1e1 / 0.8e1*_t2052 + (0.1e1 / 0.8e1)*_t2053 + (0.1e1 / 0.24e2)*_t2055 - 0.1e1 / 0.8e1*_t2056 + (0.1e1 / 0.24e2)*_t2058 - 0.3e1 / 0.2e1*_t2059 - _t2060*_t983 + (0.1e1 / 0.4e1)*_t2061 + (0.3e1 / 0.4e1)*_t2062 + (0.3e1 / 0.4e1)*_t2063 + (0.3e1 / 0.4e1)*_t2064 + _t2066*_t986 - _t2067*_t983 + _t2068*_t986 + _t251*(_t1887 - _t1891 - _t1894 + _t1896 - _t1900 + _t1922);
  const double _t2070 = _t815*_t858;
  const double _t2071 = _t815*_t862;
  const double _t2072 = _t2060*_t965;
  const double _t2073 = _t2067*_t965;
  const double _t2074 = _t2068*_t985;
  const double _t2075 = -_t796*_t939 + _t796*_t940;
  const double _t2076 = _t1626*_t943 + _t1626*_t956 + _t2014*_t2065 + _t2023 + (0.1e1 / 0.4e1)*_t2051 - 0.1e1 / 0.4e1*_t2052 + (0.1e1 / 0.4e1)*_t2053 + (0.1e1 / 0.12e2)*_t2055 - 0.1e1 / 0.4e1*_t2056 + (0.1e1 / 0.12e2)*_t2058 - 0.3e1*_t2059 + (0.1e1 / 0.2e1)*_t2061 + (0.3e1 / 0.2e1)*_t2062 + (0.3e1 / 0.2e1)*_t2063 + (0.3e1 / 0.2e1)*_t2064 - 0.1e1 / 0.12e2*_t2070 + (0.1e1 / 0.12e2)*_t2071 - 0.3e1 / 0.2e1*_t2072 - 0.3e1 / 0.2e1*_t2073 + (0.3e1 / 0.2e1)*_t2074 + _t2075 + _t251*(_t1997 - _t1999 - _t2001 + _t2002 - _t2004 + _t2009);
  const double _t2077 = _t1609*_t958;
  const double _t2078 = _t2066*_t985;
  const double _t2079 = _t1817*_t956 + _t2038 + (0.1e1 / 0.2e1)*_t2051 - 0.1e1 / 0.2e1*_t2052 + (0.1e1 / 0.2e1)*_t2053 + (0.1e1 / 0.6e1)*_t2055 - 0.1e1 / 0.2e1*_t2056 + (0.1e1 / 0.6e1)*_t2058 - 0.6e1*_t2059 + _t2061 + 0.3e1*_t2062 + 0.3e1*_t2063 + 0.3e1*_t2064 - 0.3e1*_t2072 - 0.3e1*_t2073 + 0.3e1*_t2074 + _t2075 + (0.1e1 / 0.6e1)*_t2077 + 0.3e1*_t2078 + _t251*(_t2025 - _t2026 - _t2027 + _t2028 - _t2029 + _t2031) - _t815*_t939 + _t815*_t940;
  const double _t2080 = _hc3[1]/pow(_t4, 0.7e1 / 0.2e1);
  const double _t2081 = _t130*_t136*_t2080;
  const double _t2084 = _t322*_t355;
  const double _t2085 = _t529*_t959;
  const double _t2086 = (0.9e1 / 0.4e1)*_t2085;
  const double _t2087 = _hc2[2]*_t970;
  const double _t2089 = _t1478*_t2088;
  const double _t2091 = _t1735*_t1763*_t2090;
  const double _t2092 = _t1911*_t2091;
  const double _t2093 = _hc1[1]*_t2091;
  const double _t2094 = _hc1[3]*_t2093;
  const double _t2095 = _t2085*_t976;
  const double _t2097 = _t1982*_t2096;
  const double _t2098 = _t979*_t981;
  const double _t2099 = _t1974*_t38*_t979;
  const double _t2100 = _t2096*_t2099;
  const double _t2101 = _t1158*_t1675*_t1762*_t2090*_t367;
  const double _t2102 = _t236*_t984;
  const double _t2103 = _t2082*_t2102;
  const double _t2104 = _t360*_t988;
  const double _t2105 = _t1735*_t2049*_t964;
  const double _t2106 = _t1751*_t2105*_t360;
  const double _t2107 = _t236*_t989;
  const double _t2108 = _t2082*_t2107;
  const double _t2109 = _t167*_t990;
  const double _t2110 = _t2105*_t889;
  const double _t2111 = _t139*_t2080;
  const double _t2112 = _t2082*_t239*_t3;
  const double _t2113 = _t959*_t996;
  const double _t2115 = _t1160*_t2114;
  const double _t2116 = -_t1918*_t2095*_t38 - 0.15e2 / 0.8e1*_t2081 + _t2083*_t2084 - _t2086*_t2087 - _t2086*_t2098 - _t2086*_t2104 - _t2086*_t2109 + (0.1e1 / 0.2e1)*_t2089 + (0.3e1 / 0.8e1)*_t2092 + (0.3e1 / 0.2e1)*_t2094 + (0.1e1 / 0.2e1)*_t2097 + (0.3e1 / 0.2e1)*_t2100 + (0.9e1 / 0.8e1)*_t2101 + (0.15e2 / 0.8e1)*_t2103 + (0.3e1 / 0.4e1)*_t2106 + (0.15e2 / 0.8e1)*_t2108 + (0.3e1 / 0.4e1)*_t2110 - 0.5e1 / 0.16e2*_t2111 + (0.5e1 / 0.16e2)*_t2112 - 0.1e1 / 0.8e1*_t2113 + (0.1e1 / 0.48e2)*_t2115;
  const double _t2117 = _t2082*_t2084;
  const double _t2118 = (0.9e1 / 0.2e1)*_t2085;
  const double _t2119 = _t2095*_t972;
  const double _t2120 = _t1907*_t2091 - 0.15e2 / 0.4e1*_t2081 + _t2083*_t2102 + _t2083*_t2107 - _t2087*_t2118 + _t2089 + (0.3e1 / 0.4e1)*_t2092 + 0.3e1*_t2094 + _t2097 - _t2098*_t2118 + _t2099*_t835*_t964 - _t2104*_t2118 + (0.3e1 / 0.2e1)*_t2106 - _t2109*_t2118 + (0.3e1 / 0.2e1)*_t2110 - 0.5e1 / 0.8e1*_t2111 + (0.5e1 / 0.8e1)*_t2112 - 0.1e1 / 0.4e1*_t2113 + (0.1e1 / 0.24e2)*_t2115 + (0.15e2 / 0.2e1)*_t2117 - 0.3e1 / 0.2e1*_t2119;
  const double _t2121 = 0.9e1*_t2085;
  const double _t2122 = _t1680*_t2093 - 0.15e2 / 0.2e1*_t2081 - _t2087*_t2121 + 0.2e1*_t2089 + (0.3e1 / 0.2e1)*_t2092 + 0.2e1*_t2097 - _t2098*_t2121 + 0.6e1*_t2100 + (0.9e1 / 0.2e1)*_t2101 + (0.15e2 / 0.2e1)*_t2103 - _t2104*_t2121 + 0.3e1*_t2106 + (0.15e2 / 0.2e1)*_t2108 - _t2109*_t2121 + 0.3e1*_t2110 - 0.5e1 / 0.4e1*_t2111 + (0.5e1 / 0.4e1)*_t2112 - 0.1e1 / 0.2e1*_t2113 + (0.1e1 / 0.12e2)*_t2115 + 0.15e2*_t2117 - 0.3e1*_t2119;
  const double _t2123 = 0.18e2*_t2085;
  const double _t2124 = -_t1680*_t2085*_t909*_t972*_t974 - 0.15e2*_t2081 - _t2087*_t2123 + 0.4e1*_t2089 + 0.3e1*_t2092 + 0.12e2*_t2094 + 0.4e1*_t2097 - _t2098*_t2123 + 0.12e2*_t2100 + 0.9e1*_t2101 + 0.15e2*_t2103 - _t2104*_t2123 + 0.6e1*_t2106 + 0.15e2*_t2108 - _t2109*_t2123 + 0.6e1*_t2110 - 0.5e1 / 0.2e1*_t2111 + (0.5e1 / 0.2e1)*_t2112 - _t2113 + (0.1e1 / 0.6e1)*_t2115 + 0.30e2*_t2117;
  const double _t2125 = 0.36e2*_t2085;
  const double d4F_dna4 = _t1008*_t1013 + _t1008*_t451 + _t1009*_t453 + _t1010*_t487 - 2.4695904036930365*_t1012 + (0.8e1 / 0.3e1)*_t1013*_t1089 + _t1014*_t495 + _t1015*_t217 + _t1015*_t496 + 11.113156816618666*_t1016 - 2.4695904036930365*_t1017 - 0.32e2 / 0.81e2*_t1018 + _t1078*_t186 - _t1079*_t1124 + _t1079*_t477 + 5.556578408309333*_t1080*_t19 + 11.113156816618666*_t1082 + 14.817542422158223*_t1085 - 11.113156816618666*_t1086 - 1.5579355649288893*_t1088 + _t1089*_t1115*_t212 + _t1089*_t1116 + 0.2e1*_t1089*_t451 - _t1090*_t1091 + _t1091*_t1147 + _t1098*_t1126*_t79 + _t1098*_t203*_t471 + _t1098*_t309*_t442 + _t1098*_t485*_t495 + _t1099*_t473 + _t1099*_t498 + _t1100*_t1127 + _t1100*_t452 + _t1100*_t453 + _t1101*_t476 + _t1102*_t1103 + _t1102*_t1128 + _t1102*_t493 + 4.4133637991499644*_t1105 + _t1106*_t1107 + 14.817542422158223*_t1109 + 6.2317422597155572*_t1110 - _t1111*_t473 - _t1111*_t498 - _t1112*_t476 - 1.5579355649288893*_t1114 + _t1115*_t286*_t495 + 0.2e1*_t1117*_t486 - 0.256e3 / 0.81e2*_t1120 - _t1121*_t1123 - _t1121*_t1139 - _t1125*_t186 - _t1127*_t1140 - _t1128*_t1153 + _t1129*_t497 + _t1130*_t1131 + (0.32e2 / 0.81e2)*_t1133 + 4.4133637991499644*_t1134 + 8.8267275982999287*_t1135 + 6.2317422597155572*_t1137 - 0.256e3 / 0.81e2*_t1138 - _t1140*_t452 - _t1140*_t453 - _t1141*_t1142 - _t1144*_t476 - _t1145*_t473 - _t1145*_t498 + _t1146*_t473 + _t1146*_t498 + _t1148*_t476 + _t1149*_t498 - 11.76897013106657*_t1151 - _t1152*_t497 - _t1153*_t493 - 11.76897013106657*_t1154 + _t1168 + _t202*((0.3e1 / 0.2e1)*my_piecewise3(_t23, 0, -_t1092*(_t86 * _t86 * _t86 * _t86) - _t1095*_t460*_t86 + (0.16e2 / 0.9e1)*_t187*_t193*_t455*_t89 - (_t193 * _t193)*_t461 + (0.2e1 / 0.3e1)*_t88*_t89*my_piecewise3(_t25, _t1094, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t33, 0, -_t1096*(_t93 * _t93 * _t93 * _t93) - _t1097*_t464*_t93 - (_t195 * _t195)*_t468 + (0.16e2 / 0.9e1)*_t195*_t196*_t466*_t96 + (0.2e1 / 0.3e1)*_t95*_t96*my_piecewise3(_t34, -_t1094, 0))) + _t205*_t471*_t496 + _t251*(-_t1020 - _t1021*_t1022 + _t1023*_t401 + _t1024*_t560 - _t1025*_t629 - _t1026 - 0.32e2*_t1027*na + _t1031*_t1033 - _t1035 - _t1036 + _t1039 + _t1041 + _t1043 + _t1044 + _t1045*_t1046 + _t1048 + _t1050 + _t1052 + _t1053 + _t1077 + _t249*(-0.96e2*_t1021 + _t1030) - 0.96e2*_t395 - 0.384e3*_t419) + _t382*_t443 + _t382*_t493 + _t384*_t471 + _t598*((0.1e1 / 0.2e1)*_t194 + (0.1e1 / 0.2e1)*_t200) + _t601*(_t463 + _t470);
  const double d4F_dna3_dnb = _t100*_t1170 - 1.8521928027697776*_t1012 + _t1013*_t1212 + 5.556578408309333*_t1016 - 1.8521928027697776*_t1017 + _t103*_t1249 + _t1078*_t109 + _t108*_t493 + 8.3348676124640004*_t1082 + 11.113156816618666*_t1085 - 5.556578408309333*_t1086 - 1.168451673696667*_t1088 - _t109*_t1125 + _t1099*_t476 + _t1103*_t263 + 2.2066818995749817*_t1105 + _t1106*_t1108 + 4.6738066947866681*_t1110 - _t1111*_t476 - 1.168451673696667*_t1114 + _t1115*_t1175*_t83 + _t1115*_t599*_t600 + _t1116*_t605 + _t1117*_t1226 - 0.64e2 / 0.27e2*_t1120 - _t1123*_t1230 + _t1127*_t472 - _t1127*_t514 + _t1128*_t263 - _t1128*_t269 + _t1130*_t502 + _t1132*_t1242 + 2.2066818995749817*_t1134 + 4.4133637991499635*_t1135 + 4.6738066947866681*_t1137 - 0.64e2 / 0.27e2*_t1138 - _t1139*_t1230 - _t1141*_t268 - _t1145*_t476 + _t1146*_t476 - 8.8267275982999287*_t1151 - 8.8267275982999287*_t1154 + _t116*_t491*_t603 + _t1169*_t569 - _t117*_t1171 - _t117*_t1229 - _t117*_t1251 + _t1170*_t123 - _t1171*_t124 + _t1172*_t492 + _t1173*_t599 + _t1174*_t485 + _t1174*_t602 + _t1175*_t383 + _t1176*_t201 + _t1207*_t472 - _t1207*_t514 + _t1208*_t213 + _t1209*_t573 + _t1210*_t797 - _t1211*_t591 + _t1212*_t451 - 0.8e1 / 0.27e2*_t1213 - _t1214*_t124 + _t1215*_t1232 + _t1215*_t253 + _t1217*_t472 - _t1217*_t514 + _t1218*_t472 - _t1219*_t1247 + _t1219*_t478 + 8.3348676124640004*_t1220 + _t1221*_t124 + _t1222*_t124 - _t1223*_t124 + _t1224*_t486 + _t1225*_t486 + _t1227*_t1228 + _t1227*_t604 + _t1228*_t1238 - _t1228*_t1252 - _t1229*_t124 - _t1231*_t502 + _t1233*_t1234 + _t1234*_t1235 + _t1236*_t496 + _t1237*_t472 - _t1237*_t514 + _t1238*_t604 + _t1239*_t472 - _t1239*_t514 + _t124*_t1245 + _t124*_t1250 - _t124*_t1251 + _t1240*_t472 - _t1240*_t514 - _t1241*_t1247 + _t1241*_t478 + _t1243*_t537 + _t1244*_t524 - _t1246*_t502 - _t1247*_t587 - _t1248*_t511 - _t1252*_t604 + _t1257 - _t176*_t571*_t81 + _t201*_t385 + _t201*_t586 + _t201*_t599*_t685 + _t202*((0.3e1 / 0.2e1)*my_piecewise3(_t23, 0, -_t1092*_t121*_t454 + (0.8e1 / 0.9e1)*_t121*_t193*_t455*_t86*_t89 + (0.8e1 / 0.9e1)*_t187*_t256*_t455*_t89 - _t256*_t462 - _t257*_t460 - _t461*_t576*_t86 + (0.2e1 / 0.3e1)*_t88*_t89*my_piecewise3(_t25, _t1216, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t33, 0, -_t1096*_t119*_t465 + (0.8e1 / 0.9e1)*_t119*_t195*_t466*_t93*_t96 + (0.8e1 / 0.9e1)*_t196*_t259*_t466*_t96 - _t259*_t469 - _t260*_t464 - _t468*_t580*_t93 + (0.2e1 / 0.3e1)*_t95*_t96*my_piecewise3(_t34, -_t1216, 0))) + _t206*_t584 + _t209*_t497 + _t243*_t471 + _t251*(-_t1027*_t246 + _t1033*_t390 + _t1045*_t172 - _t1177 - 0.144e3*_t1178*_t40 - 0.96e2*_t1179 - _t1180*_t40 - 0.24e2*_t1182 - _t1183*_t404 - _t1184 - 0.24e2*_t1186 - _t1190 - _t1191 + _t1193 + _t1194 + _t1196 + _t1197 + _t1199 + _t1200*_t390 + _t1201 + _t1203 + _t1204 + _t1206 + _t249*(-0.72e2*_t1021 - _t1187 - _t1188) - _t386 + _t387*_t555 + _t388 - _t396 + _t400*_t69 - 0.288e3*_t419 - _t420*_t558*_t57 + 0.144e3*_t561 - 0.48e2*_t567) + _t263*_t443 + _t263*_t493 - _t269*_t443 - _t269*_t493 - _t289*_t497 + _t327*_t442 + _t378*_t453 + _t378*_t574 + _t379*_t584 + _t381*_t585 + _t381*_t606 + _t382*_t487 + _t383*_t604 + _t442*_t802 + _t452*_t472 - _t452*_t514 + _t453*_t472 - _t453*_t514 + _t472*_t574 + _t473*_t475 - _t473*_t484 - _t473*_t512 + _t473*_t686 + _t475*_t498 + _t478*_t587 - _t484*_t498 + _t495*_t544 + _t495*_t602*_t83 + _t495*_t654 + 2.2066818995749817*_t498*_t504 - _t498*_t512 + _t498*_t686 - _t514*_t574 - _t516*_t570 + _t524*_t592 + _t528*_t591 + _t569*_t719 + _t587*_t663 + _t598*((0.1e1 / 0.2e1)*_t258 + (0.1e1 / 0.2e1)*_t261) + _t601*(_t579 + _t583);
  const double d4F_dna2_dnb2 = _t100*_t1258 - 1.2347952018465187*_t1012 + _t1014*_t659 - 1.2347952018465187*_t1017 - 0.16e2 / 0.81e2*_t1018 + _t103*_t1317 + _t1080*_t220 + 5.5565784083093339*_t1082 + 7.4087712110791104*_t1085 - 0.77896778246444454*_t1088 + _t1098*_t1225*_t267 + _t1102*_t1219 + _t1102*_t1241 + _t1102*_t1285 + _t1102*_t1306 + _t1102*_t587 + _t1102*_t648 + _t1102*_t660 + 7.4087712110791104*_t1109 + 3.1158711298577781*_t1110 - 0.77896778246444454*_t1114 + _t1117*_t657 - 0.128e3 / 0.81e2*_t1120 - _t1123*_t1131 + _t1130*_t241 - _t1131*_t1139 - _t1131*_t1231 - _t1131*_t1246 + (0.16e2 / 0.81e2)*_t1133 + 3.1158711298577781*_t1137 - 0.128e3 / 0.81e2*_t1138 - _t1143*_t1274 - 5.8844850655332852*_t1151 - _t1153*_t1219 - _t1153*_t1241 - _t1153*_t1285 - _t1153*_t1306 - _t1153*_t587 - _t1153*_t648 - _t1153*_t660 - 5.8844850655332852*_t1154 + _t1168 + _t1175*_t1233 + _t1175*_t1235 + _t1176*_t262 - _t1207*_t289 + (0.2e1 / 0.3e1)*_t1212*_t214*_t599 - 0.16e2 / 0.81e2*_t1213 + _t1217*_t209 - _t1217*_t289 + _t1218*_t209 + 5.5565784083093339*_t1220 + _t1224*_t1300 + _t1227*_t1301 + _t1228*_t1304 - _t1228*_t1321 + _t123*_t1258 + _t1232*_t1236 + _t1232*_t1265*_t19 + _t1235*_t604 + _t1237*_t209 - _t1237*_t289 + _t1239*_t209 - _t1239*_t289 + _t124*_t1317 + _t1240*_t209 - _t1240*_t289 + _t1244*_t1287 - _t1248*_t216 - 7.4087712110791113*_t1254 + 2.9422425327666426*_t1255 + _t1256*_t1309 + _t1259*_t619 + _t1259*_t622 + _t1259*_t623 - 1.2347952018465187*_t1260 + _t1261*_t602 + _t1261*_t653 + _t1262*_t599 + _t1262*_t655 + _t1263*_t604 + _t1264*_t201 + _t1264*_t284 + _t1265*_t621 - 1.2347952018465187*_t1266 - 0.16e2 / 0.81e2*_t1267 + _t1274*_t589 + 5.556578408309333*_t1275 + 7.4087712110791104*_t1276 - 0.77896778246444454*_t1277 - 0.16e2 / 0.81e2*_t1278 + _t1279*_t636 + _t1279*_t656 + _t1280*_t451 + (0.2e1 / 0.3e1)*_t1281*_t584 + _t1282*_t585 + _t1282*_t606 + _t1283*_t209 - _t1283*_t289 + _t1284*_t209 + _t1286*_t254 + _t1286*_t616 + _t1286*_t617 + _t1286*_t620 + _t1287*_t1310 + _t1287*_t480 + _t1287*_t592 + 3.1158711298577781*_t1288 + 5.556578408309333*_t1289 + 7.4087712110791104*_t1290 - 0.77896778246444454*_t1291 - _t1292*_t254 - _t1292*_t616 - _t1292*_t617 - _t1292*_t620 - 0.128e3 / 0.81e2*_t1293 - _t1294*_t289 + _t1295*_t598 + _t1296*_t603 + _t1297*_t1298 + _t1298*_t681 + _t1299*_t213*_t286 + _t1302*_t209 - _t1302*_t289 + _t1303*_t1304 - _t1303*_t1321 + _t1304*_t604 + _t1305*_t209 + _t1307*_t241 + (0.16e2 / 0.81e2)*_t1308 + 3.1158711298577781*_t1311 + _t1312*_t254 + _t1312*_t616 + _t1312*_t617 + _t1312*_t620 - 0.128e3 / 0.81e2*_t1313 - _t1314*_t254 - _t1314*_t616 - _t1314*_t617 - _t1314*_t620 - _t1315*_t216 + _t1316*_t288 + _t1316*_t473 + _t1316*_t498 + _t1316*_t649 + _t1318*_t285 + _t1318*_t476 + _t1319*_t254 + _t1319*_t616 + _t1319*_t617 + _t1319*_t620 - 5.8844850655332852*_t1320 - _t1321*_t604 - _t1323*_t216 - 5.8844850655332852*_t1324 + _t144*_t574 + _t144*_t637 + _t145*_t636 + _t184*_t542 + _t184*_t588 - _t184*_t593 - _t184*_t596 + _t184*_t610 + _t202*((0.3e1 / 0.2e1)*my_piecewise3(_t23, 0, -_t1092*_t187*_t279 + (0.32e2 / 0.27e2)*_t121*_t256*_t455*_t86*_t89 - _t121*_t576*_t577 + (0.8e1 / 0.27e2)*_t187*_t278*_t455*_t89 + (0.8e1 / 0.27e2)*_t193*_t279*_t455*_t89 - _t193*_t640 - (_t256 * _t256)*_t577 - _t577*_t639*_t86 + (0.2e1 / 0.3e1)*_t88*_t89*my_piecewise3(_t25, _t1093, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t33, 0, -_t1096*_t196*_t281 + (0.32e2 / 0.27e2)*_t119*_t259*_t466*_t93*_t96 - _t119*_t580*_t581 + (0.8e1 / 0.27e2)*_t195*_t281*_t466*_t96 - _t195*_t643 + (0.8e1 / 0.27e2)*_t196*_t282*_t466*_t96 - (_t259 * _t259)*_t581 - _t581*_t642*_t93 + (0.2e1 / 0.3e1)*_t95*_t96*my_piecewise3(_t34, -_t1093, 0))) + _t203*_t380*_t546 + (0.2e1 / 0.3e1)*_t206*_t645 + _t209*_t574 + _t209*_t637 + _t251*(_t1023*_t248 + _t1025*_t415 + _t1033*_t172 - 0.480e3*_t1054 - _t1055*_t1198 + _t1076 - 0.192e3*_t1179 - 0.16e2*_t1182 + _t1185*_t149 - 0.16e2*_t1186 - 0.32e2*_t1268 + _t1269*_t562 - 0.16e2*_t1271 + _t1272*_t172 - _t1273*_t409 - _t1273*_t412 + _t149*_t628 - 0.32e2*_t151 - 0.32e2*_t245 + _t248*_t39*_t420*nb + _t249*(-0.48e2*_t1178 - _t1180 - _t1188 - _t172) - _t406*_t559 - _t406*_t629 - 0.192e3*_t419 + _t420*_t560 + 0.96e2*_t550 + 0.48e2*_t561 - 0.32e2*_t567 - 0.16e2*_t626 + 0.96e2*_t630) + _t270*_t451 + _t270*_t606 + _t276*_t542 + _t276*_t588 - _t276*_t593 - _t276*_t596 + _t276*_t610 + _t285*_t590 - _t285*_t594 - _t285*_t595 + _t285*_t611 + _t285*_t625 + _t288*_t542 + _t288*_t588 - _t288*_t593 - _t288*_t596 + _t288*_t610 - _t289*_t574 - _t289*_t637 + _t339*_t569 + _t339*_t631 + _t382*_t587 + _t382*_t648 + _t473*_t588 - _t473*_t593 - _t473*_t596 + _t473*_t610 + _t476*_t590 - _t476*_t594 - _t476*_t595 + _t476*_t611 + _t496*_t645*_t83 + _t498*_t588 - _t498*_t593 - _t498*_t596 + _t498*_t610 + _t569*_t615 + _t569*_t820 + _t584*_t613 + _t588*_t649 - _t593*_t649 - _t596*_t649 + _t601*(_t641 + _t644) + _t604*_t654 + _t606*_t787 + _t610*_t649 + _t613*_t645 + _t614*_t653 + _t615*_t631 + _t631*_t720 + _t658*_t787;
  const double d4F_dna_dnb3 = _t100*_t1325 + _t1010*_t661 - _t103*_t1214 + _t103*_t1221 + _t103*_t1222 - _t103*_t1223 - _t103*_t1229 + _t103*_t1245 + _t103*_t1250 - _t103*_t1251 + _t108*_t682 + _t1099*_t285 - _t1111*_t285 - _t1123*_t502 - _t1139*_t502 - _t1145*_t285 + _t1146*_t285 + _t1149*_t285 + _t1169*_t631 + _t117*_t1249 - _t1171*_t80 + _t1172*_t1327 + _t1173*_t655 + _t1208*_t287 + _t1209*_t449 + _t1210*_t448 - _t1211*_t81 + _t1212*_t636 + _t1212*_t656 + 0.2e1*_t1212*_t658 + _t1224*_t657 + _t1225*_t1343 + _t1226*_t1296 + _t1226*_t1299 - _t1229*_t80 + _t123*_t1325 - _t1230*_t1231 - _t1230*_t1246 + _t1238*_t1303 + _t124*_t1249 + _t1244*_t1340 - _t1247*_t1285 - _t1247*_t1306 - _t1247*_t648 - _t1247*_t660 + _t1250*_t80 - _t1251*_t80 - _t1252*_t1303 + _t1257 - 1.8521928027697783*_t1260 + _t1263*_t684 - 1.8521928027697783*_t1266 + 8.3348676124640022*_t1275 + 11.113156816618666*_t1276 - 1.1684516736966668*_t1277 - 0.8e1 / 0.27e2*_t1278 + _t1281*_t645 + _t1283*_t472 - _t1283*_t514 + _t1284*_t472 + _t1285*_t478 + 4.6738066947866672*_t1288 + 8.3348676124640022*_t1289 + 11.113156816618666*_t1290 - 1.1684516736966668*_t1291 - 0.64e2 / 0.27e2*_t1293 - _t1294*_t514 + _t1295*_t1327*_t83 + _t1297*_t1301 + _t1297*_t659 + _t1302*_t472 - _t1302*_t514 + _t1303*_t681 + _t1304*_t684 + _t1305*_t472 + _t1306*_t478 + _t1307*_t502 + _t1310*_t524 + 4.6738066947866672*_t1311 - 0.64e2 / 0.27e2*_t1313 - _t1315*_t511 - 8.8267275982999287*_t1320 - _t1323*_t511 - 8.8267275982999287*_t1324 + _t1326*_t585 + _t1328*_t485 + _t1328*_t602 + _t1335*_t631 - 5.5565784083093339*_t1336 + _t1338*_t472 - _t1338*_t514 + _t1339*_t263 + _t1340*_t592 + 2.2066818995749822*_t1341 - _t1342*_t288 - _t1342*_t649 + _t1344*_t645 - _t1345*_t269 + _t1346*_t601 + _t1347*_t472 + _t1348*_t263 - _t1348*_t269 - _t1349*_t268 - _t1350*_t289 - _t1351*_t511 - _t176*_t634 + _t202*((0.3e1 / 0.2e1)*my_piecewise3(_t23, 0, -_t1092*_t673*_t86 + (0.8e1 / 0.9e1)*_t121*_t278*_t455*_t86*_t89 - _t121*_t461*_t639 - _t190*_t672*_t86 + (0.8e1 / 0.9e1)*_t256*_t279*_t455*_t89 - _t256*_t674 + (0.2e1 / 0.3e1)*_t88*_t89*my_piecewise3(_t25, _t1337, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t33, 0, -_t1096*_t676*_t93 + (0.8e1 / 0.9e1)*_t119*_t282*_t466*_t93*_t96 - _t119*_t468*_t642 - _t199*_t677*_t93 + (0.8e1 / 0.9e1)*_t259*_t281*_t466*_t96 - _t259*_t678 + (0.2e1 / 0.3e1)*_t95*_t96*my_piecewise3(_t34, -_t1337, 0))) + _t203*_t680*_t83 + _t243*_t680 + _t251*(-_t1063*_t629 - _t115*_t1183*na + _t1177 - 0.288e3*_t1179 + _t1184 + _t1190 + _t1191 - _t1193 - _t1194 - _t1196 - _t1197 - _t1198*_t1200 - _t1199 - _t1201 - _t1203 - _t1204 + _t1205*_t274 + _t1206 - 0.48e2*_t1268 + _t1270*_t387 - 0.24e2*_t1271 - 0.24e2*_t1329 + _t1330*_t40 + 0.144e3*_t1331 - 0.8e1*_t1333 + _t244*_t667 + _t249*(-0.72e2*_t1178 - _t1188 - _t1334) - 0.96e2*_t419 - _t664 + _t665 - _t666) + _t263*_t682 - _t269*_t682 + _t276*_t475 - _t276*_t512 + _t284*_t286*_t606 + _t284*_t385 + _t284*_t586 + _t288*_t475 + _t288*_t505 - _t288*_t512 + _t288*_t686 + _t327*_t669 + _t378*_t637 + _t378*_t670 + _t379*_t645 + _t381*_t658 + _t382*_t651 + _t472*_t637 + _t472*_t670 + _t475*_t649 + _t478*_t648 + _t478*_t660 + _t480*_t524 + _t485*_t683*_t83 + _t505*_t649 - _t512*_t649 - _t514*_t637 - _t514*_t670 - _t515*_t545 - _t516*_t633 + _t528*_t81 + _t544*_t683 + _t631*_t819 + _t648*_t663 + _t649*_t686 + _t660*_t663 + _t669*_t801 + _t669*_t814;
  const double d4F_dnb4 = _t1009*_t670 + _t1010*_t651 + _t1010*_t662 + _t1014*_t683 + 11.113156816618666*_t107*_t661 + _t1098*_t1299*_t287 + _t1098*_t253*_t680 + _t1098*_t342*_t669 + _t1098*_t602*_t683 + _t1099*_t276 + _t1099*_t288 + _t1099*_t649 + _t1100*_t1338 + _t1100*_t1347 + _t1100*_t670 + _t1101*_t285 + _t1102*_t1339 + _t1102*_t1345 + _t1102*_t1348 + _t1102*_t682 - _t1111*_t288 - _t1111*_t649 - _t1112*_t285 - _t1121*_t1231 - _t1121*_t1246 + _t1129*_t1350 + _t1131*_t1307 - _t1140*_t1338 - _t1140*_t670 - _t1142*_t1349 - _t1144*_t285 - _t1145*_t276 - _t1145*_t288 - _t1145*_t649 + _t1146*_t288 + _t1146*_t649 + (0.32e2 / 0.81e2)*_t1147*_t124 + _t1148*_t285 + _t1149*_t288 + _t1149*_t649 - _t1152*_t1350 - _t1153*_t1345 - _t1153*_t1348 - _t1153*_t682 + _t1168 + _t1233*_t683 + _t1253*_t669 - 2.4695904036930365*_t1260 - 2.4695904036930365*_t1266 - 0.32e2 / 0.81e2*_t1267 + 11.113156816618666*_t1275 + 14.817542422158223*_t1276 - 1.5579355649288893*_t1277 - 0.32e2 / 0.81e2*_t1278 + 6.2317422597155572*_t1288 + 11.113156816618666*_t1289 + 14.817542422158223*_t1290 - 1.5579355649288893*_t1291 - 0.256e3 / 0.81e2*_t1293 + _t1295*_t49*_t657 + 0.2e1*_t1296*_t1343 + _t1297*_t684 + (0.32e2 / 0.81e2)*_t1308 + 6.2317422597155572*_t1311 - 0.256e3 / 0.81e2*_t1313 - 11.76897013106657*_t1320 + _t1322*_t1353 - 11.76897013106657*_t1324 - 11.113156816618666*_t1336 + 4.4133637991499644*_t1341 + _t1344*_t680 + _t1346*_t214*_t255 - 0.16e2 / 0.3e1*_t1351*_t508 + _t1352*_t636 + _t1352*_t658 + _t1353*_t684 + 0.2e1*_t1354*_t636 + _t1354*_t656 + (0.8e1 / 0.3e1)*_t1354*_t658 + _t202*((0.3e1 / 0.2e1)*my_piecewise3(_t23, 0, -_t1092*(_t121 * _t121 * _t121 * _t121) - _t1095*_t121*_t672 - (_t278 * _t278)*_t461 + (0.16e2 / 0.9e1)*_t278*_t279*_t455*_t89 + (0.2e1 / 0.3e1)*_t88*_t89*my_piecewise3(_t25, _t1355, 0)) + (0.3e1 / 0.2e1)*my_piecewise3(_t33, 0, -_t1096*(_t119 * _t119 * _t119 * _t119) - _t1097*_t119*_t677 + (0.16e2 / 0.9e1)*_t281*_t282*_t466*_t96 - (_t282 * _t282)*_t468 + (0.2e1 / 0.3e1)*_t95*_t96*my_piecewise3(_t34, -_t1355, 0))) + _t251*(_t1020 - _t1022*_t1178 + _t1023*_t1332 - _t1025*_t559 + _t1026 + _t1031*_t1272 + _t1035 + _t1036 - _t1039 - _t1041 - _t1043 - _t1044 + _t1046*_t1200 - _t1048 - _t1050 - _t1052 - _t1053 + _t1077 - 0.384e3*_t1179 - 0.96e2*_t1329 + 0.288e3*_t1331 - 0.32e2*_t1333 + _t249*(_t1030 - _t1330)) + 8.8267275982999287*_t285*_t504 + _t382*_t682 + _t384*_t680;
  const double d4F_dna3_dgaa = _t1499;
  const double d4F_dna3_dgab = _t1103*_t336 + _t1128*_t336 + _t1169*_t779 - _t1247*_t1520 + _t1335*_t779 + _t1356*_t335 + _t1357*_t335 - 5.556578408309333*_t1359 + 2.0837169031159997*_t1414 - 2.7782892041546665*_t1415 + _t1417*_t335 - _t1418*_t445 + _t1420*_t335 + 2.0837169031159997*_t1421 + 4.1674338062319993*_t1422 - 2.7782892041546665*_t1424 + _t1425*_t335 + _t1426 + _t1427 - _t1428*_t779 - _t1429*_t1518 - _t1430*_t445 + _t1431*_t1519 + 2.0837169031159997*_t1432 + _t1433 - _t1435*_t445 + _t1436*_t1519 + 2.2066818995749822*_t1438 - 0.8e1 / 0.3e1*_t1441 + 2.2066818995749822*_t1442 - 11.113156816618666*_t1446 + 0.2e1*_t1447 - _t1448*_t1524 + _t1448*_t1529 + _t1452*_t730 + _t1456*_t663 + 0.2e1*_t1457 + 0.2e1*_t1458 + 0.4e1*_t1459 + _t1462*_t212*_t381 + 4.4133637991499644*_t1465 - 5.556578408309333*_t1517 - _t1521*_t1523 + _t1521*_t1525 + (0.32e2 / 0.3e1)*_t1526 + 5.556578408309333*_t1528 + _t1531 + _t251*(_t1334*_t688 - _t1500 + _t1501 + _t1502 - _t1503 + _t1504 + _t1505 + _t1506 + _t1516) + _t336*_t443 + _t336*_t493 + _t475*_t782 - _t484*_t782 + _t497*_t825 + (0.28e2 / 0.9e1)*_t501 + _t505*_t782 - _t512*_t782 + (0.28e2 / 0.9e1)*_t513 + _t686*_t782 + _t719*_t779;
  const double d4F_dna3_dgbb = _t1499;
  const double d4F_dna2_dnb_dgaa = _t1588;
  const double d4F_dna2_dnb_dgab = -_t103*_t1596 + _t1207*_t336 + _t1217*_t336 + _t1218*_t336 + _t1228*_t1598 + _t1237*_t336 + _t1239*_t336 + _t1240*_t336 + _t1261*_t1462 + _t1265*_t1527 + _t1316*_t815 + _t1318*_t782 - 3.7043856055395556*_t1359 + 0.69457230103866663*_t1414 + 0.69457230103866663*_t1421 + 1.3891446020773333*_t1422 + _t1431*_t1597 + _t1436*_t1597 + 1.4711212663833213*_t1438 - _t1439*_t338 + _t144*_t1456 - 0.16e2 / 0.9e1*_t1441 + 1.4711212663833213*_t1442 - 7.4087712110791113*_t1446 - _t1448*_t338 + (0.8e1 / 0.3e1)*_t1450 + (0.8e1 / 0.3e1)*_t1461 + _t1464*_t1488 - 3.7043856055395556*_t1517 - _t1520*_t289 + (0.64e2 / 0.9e1)*_t1526 + _t1532*_t346 + _t1542*_t346 + _t1543*_t335 + _t1544*_t335 - _t1546*_t779 + _t1547*_t346 + _t1548*_t335 + 0.2e1*_t1558 + 0.2e1*_t1563 + 0.2e1*_t1564 + 0.2e1*_t1565 + 0.2e1*_t1566 + _t1571*_t498 + (0.16e2 / 0.9e1)*_t1585 + _t1589*_t335 - _t1595*_t448 + _t1598*_t604 + _t1599 + _t1605 - _t184*_t337 + _t251*(_t1029*_t688 + _t1515 - _t1590 - _t1591 + _t1594) + _t327*_t779 + _t335*_t731 + _t336*_t574 - _t337*_t473 - _t337*_t498 - _t476*_t783 + (0.56e2 / 0.27e2)*_t501 + (0.56e2 / 0.27e2)*_t513 + _t585*_t784 + _t587*_t825 + _t588*_t815 + _t590*_t782 - _t593*_t815 - _t594*_t782 - _t595*_t782 - _t596*_t815 + _t606*_t784 + _t610*_t815 + _t611*_t782 + _t720*_t813 + _t779*_t802 + _t779*_t814;
  const double d4F_dna2_dnb_dgbb = _t1588;
  const double d4F_dna_dnb2_dgaa = _t1625;
  const double d4F_dna_dnb2_dgab = _t123*_t307*_t647 - _t124*_t1596 + _t1259*_t1561 + _t1283*_t336 + _t1284*_t336 + _t1302*_t336 + _t1303*_t1598 + _t1305*_t336 + _t1316*_t782 + _t1318*_t815 + _t1488*_t1629*_t311 + _t1532*_t335 - 3.7043856055395556*_t1533 - 3.7043856055395556*_t1541 + _t1543*_t346 - _t1546*_t824 + _t1548*_t346 + _t1549*_t1597 + _t1551*_t1597 + 1.4711212663833213*_t1552 - 0.16e2 / 0.9e1*_t1554 + 1.4711212663833213*_t1555 + (0.16e2 / 0.9e1)*_t1559 + (0.64e2 / 0.9e1)*_t1560 + _t1570*_t346 + _t1571*_t288 + _t1571*_t649 + _t1578*_t1615 + _t1587 + _t1589*_t346 - _t1595*_t797 + _t1600*_t285 + _t1604*_t270 + _t1605 + 0.69457230103866663*_t1606 + _t1608*_t335 + _t1612*_t335 - _t1615*_t338 + 0.2e1*_t1616 - _t1617*_t338 + (0.8e1 / 0.3e1)*_t1619 + 0.2e1*_t1620 + 0.2e1*_t1621 + 0.4e1*_t1622 + (0.8e1 / 0.3e1)*_t1624 + _t1626*_t631 - _t1627*_t289 - 7.4087712110791113*_t1628 + _t251*(0.120e3*_hc1[0]*_hc1[1]*_hc3[1]*_t125*_t167*_t44*_t7*_t8 + 0.180e3*_hc1[0]*_hc1[2]*_hc3[1]*_t125*_t41*_t416*_t7*_t77*_t8 + 0.2e1*_hc1[0]*_hc1[2]*_hc3[1]*_t125*_t41*_t426*_t57*_t7*_t8 + 0.2e1*_hc1[0]*_hc1[3]*_hc3[1]*_t125*_t178*_t41*_t57*_t7*_t77*_t8 + 0.2e1*_hc1[0]*_hc1[3]*_hc3[1]*_t125*_t41*_t430*_t57*_t7*_t77*_t8 + 0.2e1*_hc1[0]*_hc1[4]*_hc3[1]*_t125*_t41*_t428*_t57*_t7*_t8 + 0.6e1*_hc1[1]*_hc1[2]*_hc3[1]*_t125*_t178*_t41*_t57*_t7*_t77*_t8 + 0.6e1*_hc1[1]*_hc1[2]*_hc3[1]*_t125*_t41*_t430*_t57*_t7*_t77*_t8 + 0.8e1*_hc1[1]*_hc1[3]*_hc3[1]*_t125*_t41*_t428*_t57*_t7*_t8 + 0.6e1*_hc3[1]*_t1060*_t125*_t41*_t428*_t57*_t7*_t8 + 0.180e3*_hc3[1]*_t125*_t169*_t41*_t416*_t7*_t77*_t8 + 0.2e1*_hc3[1]*_t125*_t169*_t41*_t426*_t57*_t7*_t8 - _t1507 - _t1508 - _t1509 - _t1510 - _t1511 - _t1512 - _t1513 - _t1590 - _t1591 - _t1594) - _t276*_t337 - _t285*_t783 - _t288*_t337 + _t327*_t824 + _t336*_t637 - _t337*_t649 + _t346*_t816 + _t588*_t782 + _t590*_t815 - _t593*_t782 - _t594*_t815 - _t595*_t815 - _t596*_t782 + (0.56e2 / 0.27e2)*_t608 + _t610*_t782 + _t611*_t815 + (0.56e2 / 0.27e2)*_t612 + _t648*_t825 + _t658*_t784 + _t660*_t825 + _t801*_t824 + _t813*_t820 + _t814*_t824;
  const double d4F_dna_dnb2_dgbb = _t1625;
  const double d4F_dnb3_dgaa = _t1646;
  const double d4F_dnb3_dgab = _t1010*_t1561 + _t1169*_t824 - _t1247*_t1627 + _t1326*_t1604 + _t1335*_t824 + _t1339*_t336 + _t1345*_t336 + _t1348*_t336 + _t1350*_t825 + _t1357*_t346 - _t1428*_t824 - _t1518*_t1637 + _t1519*_t1549 + _t1519*_t1551 - _t1524*_t1615 - _t1524*_t1617 + _t1529*_t1615 + _t1529*_t1617 + _t1531 - 5.556578408309333*_t1533 - 2.7782892041546665*_t1540 - 5.556578408309333*_t1541 - 2.7782892041546665*_t1545 + 2.2066818995749822*_t1552 - 0.8e1 / 0.3e1*_t1554 + 2.2066818995749822*_t1555 + (0.8e1 / 0.3e1)*_t1559 + (0.32e2 / 0.3e1)*_t1560 + 4.4133637991499644*_t1568 + 2.0837169031159997*_t1606 - _t1607*_t445 + 2.0837169031159997*_t1611 + 2.0837169031159997*_t1613 - 11.113156816618666*_t1628 + _t1630*_t346 + _t1631*_t346 + _t1632*_t346 + 4.1674338062319993*_t1633 + _t1634*_t346 + _t1635 + _t1636 - _t1638*_t445 + _t1639 - _t1640*_t445 + 0.2e1*_t1641 + _t1642*_t663 + 0.2e1*_t1643 + 0.2e1*_t1644 + 0.4e1*_t1645 + _t251*(_t1500 - _t1501 - _t1502 + _t1503 - _t1504 - _t1505 - _t1506 + _t1516 + _t1592) + _t336*_t682 + _t475*_t815 - _t484*_t815 + _t505*_t815 - _t512*_t815 + (0.28e2 / 0.9e1)*_t608 + (0.28e2 / 0.9e1)*_t612 + _t686*_t815 + _t819*_t824;
  const double d4F_dnb3_dgbb = _t1646;
  const double d4F_dna2_dgaa2 = _t1770;
  const double d4F_dna2_dgaa_dgab = _t1801;
  const double d4F_dna2_dgaa_dgbb = _t1770;
  const double d4F_dna2_dgab2 = _t1449*_t941 - _t1455*_t1718 + _t1460*_t941 - _t1519*_t1816 + _t1520*_t1821 + _t1694*_t18*_t237 + 0.2e1*_t1699 - 0.2e1*_t1700 + 0.2e1*_t1702 + 0.2e1*_t1703 - 0.2e1*_t1704 + 0.2e1*_t1705 + _t1710*_t1815 + _t1710*_t1818 - _t1711*_t1815 - _t1711*_t1818 - _t1714*_t186 - _t1715*_t186 - _t1720*_t1824 + _t1721*_t1824 + 5.556578408309333*_t1724 - _t1725*_t1824 + (0.16e2 / 0.3e1)*_t1726 + 2.7782892041546665*_t1788 + _t1817*_t779 - _t1819*_t289 - _t1820*_t858 + _t1820*_t862 + _t1822*_t787 - _t1823*_t310 + _t1824*_t923 + _t1825 - _t184*_t939 + _t251*(-_t1802 - _t1803 - _t1804 + _t1805 - _t1806 + _t1807 + _t1808 + _t1814) + _t339*_t938 - _t473*_t939 + _t473*_t940 - _t498*_t939 + _t498*_t940 + _t615*_t938 + _t720*_t938 + _t788*_t899 - _t788*_t925;
  const double d4F_dna2_dgab_dgbb = _t1801;
  const double d4F_dna2_dgbb2 = _t1770;
  const double d4F_dna_dnb_dgaa2 = _t1853;
  const double d4F_dna_dnb_dgaa_dgab = _t1863;
  const double d4F_dna_dnb_dgaa_dgbb = _t1853;
  const double d4F_dna_dnb_dgab2 = -_t1546*_t958 + _t1576*_t941 + _t1579*_t941 + _t1602*_t825 + _t1707*_t346 + 1.3891446020773333*_t1788 + _t1791 + _t1817*_t813 - _t1819*_t269 + _t1825 + 0.2e1*_t1835 - 0.2e1*_t1840 + 0.2e1*_t1845 + 0.2e1*_t1846 - 0.2e1*_t1847 + 0.2e1*_t1849 + 1.3891446020773333*_t1854 + _t1867 + _t251*(-_t1809 + _t1810 - _t1811 + _t1813) - _t254*_t939 + _t254*_t940 + _t327*_t938 + _t327*_t958 - _t616*_t939 + _t616*_t940 - _t617*_t939 + _t617*_t940 - _t620*_t939 + _t620*_t940 - _t782*_t783 - _t783*_t815 + _t801*_t958 + _t802*_t938 - _t803*_t939 + _t803*_t940 + _t814*_t938 + _t814*_t958;
  const double d4F_dna_dnb_dgab_dgbb = _t1863;
  const double d4F_dna_dnb_dgbb2 = _t1853;
  const double d4F_dnb2_dgaa2 = _t1879;
  const double d4F_dnb2_dgaa_dgab = _t1880;
  const double d4F_dnb2_dgaa_dgbb = _t1879;
  const double d4F_dnb2_dgab2 = _t1419*_t285*_t377 - _t1519*_t1855 - _t1572*_t958 + _t1618*_t941 + _t1623*_t941 + _t1627*_t1821 + _t1710*_t1881 + _t1710*_t1882 - _t1711*_t1881 - _t1711*_t1882 - _t1720*_t1883 + _t1721*_t1883 - _t1725*_t1883 + _t1817*_t824 - _t1823*_t808 + _t1825 + _t1833*_t382 - 0.16e2 / 0.3e1*_t1838 + _t1842*_t382 + 5.556578408309333*_t1843 + _t1848*_t1883 + 2.7782892041546665*_t1854 - _t1858*_t186 - _t1859*_t186 - _t1861*_t382 + 0.2e1*_t1871 - 0.2e1*_t1872 + 0.2e1*_t1874 + 0.2e1*_t1875 - 0.2e1*_t1876 + 0.2e1*_t1877 + _t1883*_t923 + _t251*(_t1802 + _t1803 + _t1804 - _t1805 + _t1806 - _t1807 - _t1808 + _t1814) - _t276*_t939 + _t276*_t940 - 0.2e1 / 0.3e1*_t285*_t858 - _t288*_t939 + _t288*_t940 + _t339*_t958 + _t615*_t958 - _t649*_t939 + _t649*_t940 + _t820*_t958;
  const double d4F_dnb2_dgab_dgbb = _t1880;
  const double d4F_dnb2_dgbb2 = _t1879;
  const double d4F_dna_dgaa3 = _t1996;
  const double d4F_dna_dgaa2_dgab = _t2024;
  const double d4F_dna_dgaa2_dgbb = _t1996;
  const double d4F_dna_dgaa_dgab2 = _t2039;
  const double d4F_dna_dgaa_dgab_dgbb = _t2024;
  const double d4F_dna_dgaa_dgbb2 = _t1996;
  const double d4F_dna_dgab3 = _t18*_t1931 + _t18*_t1934 + _t1926 - _t1928 + _t1930 - _t1933 + 0.2e1*_t1940 + 0.6e1*_t1943 + 0.6e1*_t1945 + 0.6e1*_t1947 - _t2010 + _t2011 - 0.12e2*_t2012 - 0.6e1*_t2013 - 0.6e1*_t2015 + 0.6e1*_t2016 + _t2032 + 0.6e1*_t2033 + _t2050 + _t251*(-_t2040 + _t2041 + _t2042 - _t2043 + _t2044 + _t2045);
  const double d4F_dna_dgab2_dgbb = _t2039;
  const double d4F_dna_dgab_dgbb2 = _t2024;
  const double d4F_dna_dgbb3 = _t1996;
  const double d4F_dnb_dgaa3 = _t2069;
  const double d4F_dnb_dgaa2_dgab = _t2076;
  const double d4F_dnb_dgaa2_dgbb = _t2069;
  const double d4F_dnb_dgaa_dgab2 = _t2079;
  const double d4F_dnb_dgaa_dgab_dgbb = _t2076;
  const double d4F_dnb_dgaa_dgbb2 = _t2069;
  const double d4F_dnb_dgab3 = _t18*_t2054 + _t18*_t2057 + _t2050 + _t2051 - _t2052 + _t2053 - _t2056 - 0.12e2*_t2059 + 0.2e1*_t2061 + 0.6e1*_t2062 + 0.6e1*_t2063 + 0.6e1*_t2064 - _t2070 + _t2071 - 0.6e1*_t2072 - 0.6e1*_t2073 + 0.6e1*_t2074 + _t2077 + 0.6e1*_t2078 + _t251*(_t2040 - _t2041 - _t2042 + _t2043 - _t2044 + _t2045);
  const double d4F_dnb_dgab2_dgbb = _t2079;
  const double d4F_dnb_dgab_dgbb2 = _t2076;
  const double d4F_dnb_dgbb3 = _t2069;
  const double d4F_dgaa4 = _t2116;
  const double d4F_dgaa3_dgab = _t2120;
  const double d4F_dgaa3_dgbb = _t2116;
  const double d4F_dgaa2_dgab2 = _t2122;
  const double d4F_dgaa2_dgab_dgbb = _t2120;
  const double d4F_dgaa2_dgbb2 = _t2116;
  const double d4F_dgaa_dgab3 = _t2124;
  const double d4F_dgaa_dgab2_dgbb = _t2122;
  const double d4F_dgaa_dgab_dgbb2 = _t2120;
  const double d4F_dgaa_dgbb3 = _t2116;
  const double d4F_dgab4 = _t1159*_t142*_t2114 + _t2048*_t2088 - 0.30e2*_t2081 - _t2087*_t2125 + 0.6e1*_t2092 + 0.24e2*_t2094 + 0.8e1*_t2097 - _t2098*_t2125 + 0.24e2*_t2100 + 0.18e2*_t2101 + 0.30e2*_t2103 - _t2104*_t2125 + 0.12e2*_t2106 + 0.30e2*_t2108 - _t2109*_t2125 + 0.12e2*_t2110 - 0.5e1*_t2111 + 0.5e1*_t2112 - 0.2e1*_t2113 + 0.60e2*_t2117 - 0.12e2*_t2119;
  const double d4F_dgab3_dgbb = _t2124;
  const double d4F_dgab2_dgbb2 = _t2122;
  const double d4F_dgab_dgbb3 = _t2120;
  const double d4F_dgbb4 = _t2116;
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