/*
  Generated from python/gga_exc/gga_c_p86vwn.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_p86vwn
*/

#ifndef _GGA_C_P86VWN_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void p86_DD(const xc_func_type *p, double z, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.5e1 / 0.3e1, _hc1);
  const double _t1 = _hc0[0] + _hc1[0] + 0.2e1;
  const double _t2 = sqrt(_t1);
  const double _t3 = M_SQRT2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  const double _t6 = _t4/_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9];
  const double _t8 = pow(_t1, -0.3e1 / 0.2e1);
  const double _t9 = -_t5;
  const double _t10 = _t8*_t9;
  const double _t11 = _t4*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = (0.1e1 / 0.2e1)*_hc0[12] - 0.1e1 / 0.2e1*_hc1[12];
  const double _t13 = _t10*_t3;
  const double _t14 = -_t7;
  const double _t15 = _t11*_t8;
  const double _t16 = pow(_t1, -0.5e1 / 0.2e1);
  const double _t17 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t18 = _t16*_t17;
  const double _t19 = _t11*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t20 = _t14*_t3;
  const double _t21 = (0.3e1 / 0.2e1)*_t7;
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t5*_t6;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t10*_t11 + _t6*_t7;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t12*_t6 + _t13*_t7 + _t14*_t15 + _t18*_t19;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.3e1 / 0.2e1)*_t12*_t13 - _t12*_t15 + _t16*_t19*(-0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9]) + _t18*_t20*_t5 + _t18*_t21*_t3*_t9 + _t20*_t21*_t8 + _t6*((0.1e1 / 0.2e1)*_hc0[14] + (0.1e1 / 0.2e1)*_hc1[14]) + _t17*_t19*(-0.5e1 / 0.2e1*_hc0[5] + (0.5e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.7e1 / 0.2e1);
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void p86_CC(const xc_func_type *p, double rs, double *out) {
  const gga_c_p86vwn_params *params = (const gga_c_p86vwn_params *)(p->params);

  const double _t1 = (rs * rs);
  const double _t2 = _t1*params->mbeta;
  const double _t3 = _t2 + params->bb + params->malpha*rs;
  const double _t4 = _t1*params->mdelta + 10000.0*params->mbeta*(rs * rs * rs) + params->mgamma*rs + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = 0.2e1*params->mbeta;
  const double _t7 = _t6*rs + params->malpha;
  const double _t8 = 0.2e1*params->mdelta;
  const double _t9 = -30000.0*_t2 - _t8*rs - params->mgamma;
  const double _t10 = (0.1e1 / (_t4 * _t4));
  const double _t11 = _t10*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = params->mbeta*rs;
  const double _t13 = -60000.0*_t12 - _t8;
  const double _t14 = _t10*_t7;
  const double _t15 = 0.2e1*_t9;
  const double _t16 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t17 = _t16*_t3;
  const double _t18 = 0.4e1*params->mdelta;
  const double _t19 = -_t18*rs - 60000.0*_t2 - 0.2e1*params->mgamma;
  const double _t20 = _t19*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = 0.3e1*_t13;
  const double _t22 = _t10*params->mbeta;
  const double _t23 = -120000.0*_t12 - _t18;
  const double _t24 = _t17*_t23;
  const double _t25 = _t13*_t19;
  const double _t26 = _t16*_t7;
  const double _t27 = 0.6e1*params->mdelta;
  const double _t28 = -90000.0*_t2 - _t27*rs - 0.3e1*params->mgamma;
  const double _t29 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t30 = _t20*_t29*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = _t17*params->mbeta;
  const double _t32 = _t28*_t29;
  const double _t33 = _t3*_t32;
#endif

  const double f = _t3*_t5 + params->aa;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t11*_t9 + _t5*_t7;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t11*_t13 + _t14*_t15 + _t17*_t20 + _t5*_t6;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -60000.0*_t11*params->mbeta + _t14*_t21 + 0.2e1*_t17*_t25 + 0.3e1*_t20*_t26 + 0.6e1*_t22*_t9 + _t24*_t9 + _t28*_t30;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.12e2*_t13*_t22 - 240000.0*_t14*params->mbeta + _t15*_t23*_t33 + 0.12e2*_t16*_t20*params->mbeta + _t19*_t21*_t33 - 180000.0*_t19*_t31 + _t20*_t28*_t3*(-120000.0*_t2 - 0.8e1*params->mdelta*rs - 0.4e1*params->mgamma)/pow(_t4, 0.5e1) + 0.4e1*_t20*_t32*_t7 + _t21*_t24 + 0.4e1*_t23*_t26*_t9 + 0.8e1*_t25*_t26 + _t30*(-180000.0*_t12 - _t27) - 120000.0*_t31*_t9;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void p86_x1(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)/pow(M_PI, 0.1e1 / 0.6e1);
  const double _t2 = (0.1e1 / 0.2e1)*_t1/sqrt(rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / 0.4e1)*_t1/pow(rs, 0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.3e1 / 0.8e1)*_t1/pow(rs, 0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = (0.15e2 / 0.16e2)*_t1/pow(rs, 0.7e1 / 0.2e1);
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
  const double d4f_drs4 = (0.105e3 / 0.32e2)*_t1*xt/pow(rs, 0.9e1 / 0.2e1);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void p86_mPhi(const xc_func_type *p, double rs, double xt, double *out) {
  const gga_c_p86vwn_params *params = (const gga_c_p86vwn_params *)(p->params);

  double _hc0[5];
  p86_CC(p, rs, _hc0);
  double _hc1[15];
  p86_x1(p, rs, xt, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = params->aa + params->bb;
  const double _t3 = _t2*params->ftilde;
  const double _t4 = _t1*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t3/((_hc0[0]) * (_hc0[0]));
  const double _t6 = _hc0[1]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = 0.2e1*_t6;
  const double _t8 = _hc0[2]*_t5;
  const double _t9 = _hc1[0]*_t3;
  const double _t10 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  const double _t12 = _t10*_t11;
  const double _t13 = 0.2e1*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _hc1[1]*_t3;
  const double _t15 = _hc0[3]*_t5;
  const double _t16 = 0.3e1*_t6;
  const double _t17 = 0.3e1*_t8;
  const double _t18 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t19 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t18;
  const double _t20 = 0.6e1*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = 0.24e2*_hc1[5]*_t3;
#endif

  const double f = _hc1[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc1[1]*_t4;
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
  const double df_drs = -_hc1[0]*_t6 + _hc1[5]*_t4;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_hc1[1]*_t6 + _hc1[6]*_t4;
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
  const double d2f_drs2 = -_hc1[0]*_t8 - _hc1[5]*_t7 + _hc1[9]*_t4 + _t13*_t9;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = -_hc1[1]*_t8 + _hc1[10]*_t4 - _hc1[6]*_t7 + _t13*_t14;
  out[10] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = 0;
  out[11] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_t10*_t2*params->ftilde - _hc1[0]*_t15 + _hc1[12]*_t1*_t2*params->ftilde + 0.6e1*_hc1[5]*_t10*_t11*_t2*params->ftilde - _hc1[5]*_t17 - _hc1[9]*_t16 - _t19*_t20;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = 0.6e1*_hc0[1]*_hc0[2]*_hc1[1]*_t10*_t2*params->ftilde - _hc1[1]*_t15 - _hc1[10]*_t16 + _hc1[13]*_t1*_t2*params->ftilde + 0.6e1*_hc1[6]*_t10*_t11*_t2*params->ftilde - _hc1[6]*_t17 - 0.6e1*_t14*_t19;
  out[13] = d4f_drs3_dxt;
  const double d4f_drs4 = _hc0[1]*_hc0[2]*_t10*_t21 + 0.8e1*_hc0[1]*_hc0[3]*_t10*_t9 + ((_hc0[2]) * (_hc0[2]))*_t10*_t20 - 0.36e2*_hc0[2]*_t11*_t18*_t9 - _hc0[4]*_hc1[0]*_t5 - 0.4e1*_hc1[12]*_t6 + _hc1[14]*_t4 - 0.4e1*_hc1[5]*_t15 + 0.12e2*_hc1[9]*_t12*_t3 - 0.6e1*_hc1[9]*_t8 - _t19*_t21 + 0.24e2*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t9/pow(_hc0[0], 0.5e1);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void p86_H(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[5];
  p86_DD(p, z, _hc0);
  double _hc1[15];
  p86_x1(p, rs, xt, _hc1);
  double _hc2[15];
  p86_mPhi(p, rs, xt, _hc2);
  double _hc3[5];
  p86_CC(p, rs, _hc3);
  const double _t1 = ((_hc1[0]) * (_hc1[0]));
  const double _t2 = (0.1e1 / ((_hc0[0])));
  const double _t3 = exp(-_hc2[0]);
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = _hc3[0]*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _hc2[1]*_t6;
  const double _t8 = _hc3[0]*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = ((_hc1[1]) * (_hc1[1]));
  const double _t10 = 0.2e1*_t9;
  const double _t11 = _t10*_t8;
  const double _t12 = 0.4e1*_t8;
  const double _t13 = _hc1[0]*_hc1[1];
  const double _t14 = _hc2[1]*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = _hc2[2]*_t6;
  const double _t17 = ((_hc2[1]) * (_hc2[1]));
  const double _t18 = _t17*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = 0.6e1*_t8;
  const double _t20 = _t13*_t19;
  const double _t21 = _hc2[1]*_t9;
  const double _t22 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = 0.8e1*_t13;
  const double _t24 = _t23*_t8;
  const double _t25 = 0.12e2*_t8;
  const double _t26 = _t25*_t9;
  const double _t27 = 0.3e1*_t6;
  const double _t28 = 0.6e1*_hc2[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t29 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t30 = _t1*_t29;
  const double _t31 = _hc3[0]*_t3;
  const double _t32 = _hc0[1]*_t31;
  const double _t33 = _t30*_t32;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = 0.2e1*_t13;
  const double _t35 = _t29*_t32;
  const double _t36 = _t34*_t35;
  const double _t37 = _hc2[1]*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _t10*_t29;
  const double _t39 = _t32*_t38;
  const double _t40 = _t17*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = 0.6e1*_t35;
  const double _t42 = _t13*_t17;
  const double _t43 = 0.3e1*_hc2[2];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = _t30*_t31;
  const double _t45 = _hc0[2]*_t44;
  const double _t46 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t47 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc0[2]*_t31;
  const double _t49 = _t29*_t34;
  const double _t50 = _hc2[1]*_t45;
  const double _t51 = _t46*_t47;
  const double _t52 = _t31*_t51;
  const double _t53 = 0.4e1*_t52;
  const double _t54 = _t13*_t53;
  const double _t55 = _t1*_t31;
  const double _t56 = 0.2e1*_t51;
  const double _t57 = _t55*_t56;
  const double _t58 = _hc0[3]*_t44;
  const double _t59 = 0.6e1*_t55;
  const double _t60 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t61 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t62 = _t60*_t61;
  const double _t63 = _t59*_t62;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = _hc0[3]*_t31;
  const double _t65 = 0.12e2*_t13;
  const double _t66 = _hc0[2]*_t46;
  const double _t67 = _t31*_t62;
  const double _t68 = 0.6e1*_t1*_t32*_t66;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t69 = _hc3[1]*_t5;
  const double _t70 = 0.2e1*_t8;
  const double _t71 = _hc1[0]*_t70;
  const double _t72 = _hc1[5]*_t71;
  const double _t73 = _hc2[5]*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = _hc3[1]*_t4;
  const double _t75 = _hc1[1]*_t71;
  const double _t76 = _hc2[1]*_t69;
  const double _t77 = _hc2[6]*_t6;
  const double _t78 = _hc2[5]*_t7;
  const double _t79 = 0.4e1*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = _hc2[6]*_t12;
  const double _t81 = _hc1[0]*_hc1[6]*_t12;
  const double _t82 = _hc1[1]*_hc1[5];
  const double _t83 = _t12*_t82;
  const double _t84 = 0.6e1*_hc3[1];
  const double _t85 = _t4*_t84;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t86 = _t13*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = _hc1[0]*_hc1[6];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = _hc2[2]*_t19;
  const double _t89 = _hc1[1]*_hc1[6];
  const double _t90 = _hc2[6]*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t91 = _hc2[5]*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t92 = _t3*_t30;
  const double _t93 = _hc3[1]*_t92;
  const double _t94 = _hc0[1]*_t93;
  const double _t95 = _hc1[0]*_hc1[5];
  const double _t96 = 0.2e1*_t35;
  const double _t97 = _t95*_t96;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = _hc3[1]*_t3;
  const double _t99 = _hc0[1]*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = 0.4e1*_t35;
  const double _t101 = 0.4e1*_t14;
  const double _t102 = _hc2[6]*_t100;
  const double _t103 = _hc2[1]*_t100;
  const double _t104 = 0.4e1*_hc2[5];
  const double _t105 = _t104*_t35;
  const double _t106 = 0.2e1*_hc2[6];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = _t29*_t95;
  const double _t108 = 0.2e1*_t48;
  const double _t109 = _t53*_t95;
  const double _t110 = _t1*_t56*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t111 = _hc0[2]*_t98;
  const double _t112 = _t108*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = 0.12e2*_t95;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t114 = _t3*_t84;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t115 = _hc3[2]*_t5;
  const double _t116 = _t79*_t95;
  const double _t117 = _hc1[9]*_t71;
  const double _t118 = ((_hc1[5]) * (_hc1[5]));
  const double _t119 = _t118*_t70;
  const double _t120 = _t12*_t95;
  const double _t121 = _hc2[5]*_t120;
  const double _t122 = 0.2e1*_t69;
  const double _t123 = ((_hc2[5]) * (_hc2[5]));
  const double _t124 = _t123*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t125 = _hc2[5]*_t13;
  const double _t126 = _hc3[2]*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t127 = _hc2[6]*_t74;
  const double _t128 = 0.8e1*_t87;
  const double _t129 = _hc2[1]*_t74;
  const double _t130 = _hc2[6]*_t8;
  const double _t131 = 0.8e1*_t82;
  const double _t132 = _hc1[6]*_hc2[5];
  const double _t133 = _hc1[1]*_hc1[9];
  const double _t134 = _hc1[5]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t135 = _hc2[5]*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t136 = 0.2e1*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t137 = _hc3[2]*_t92;
  const double _t138 = _hc0[1]*_t137;
  const double _t139 = 0.4e1*_t99;
  const double _t140 = _t107*_t139;
  const double _t141 = _hc1[0]*_hc1[9];
  const double _t142 = _t141*_t96;
  const double _t143 = _t118*_t29;
  const double _t144 = 0.2e1*_t143;
  const double _t145 = _t144*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t146 = _hc0[1]*_hc3[2]*_t3;
  const double _t147 = _hc1[0]*_hc1[10];
  const double _t148 = _t139*_t29;
  const double _t149 = _hc2[5]*_t33;
  const double _t150 = 0.8e1*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t151 = _hc3[3]*_t5;
  const double _t152 = _hc1[12]*_t71;
  const double _t153 = 0.6e1*_t126;
  const double _t154 = _t153*_t95;
  const double _t155 = _hc1[0]*_hc1[9]*_t85;
  const double _t156 = _hc1[5]*_hc1[9]*_t19;
  const double _t157 = _t118*_t4;
  const double _t158 = _t157*_t84;
  const double _t159 = _t19*_t95;
  const double _t160 = 0.3e1*_t115;
  const double _t161 = 0.3e1*_t69;
  const double _t162 = _t123*_t159;
  const double _t163 = 0.3e1*_hc2[9];
  const double _t164 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t165 = 0.12e2*_t135;
  const double _t166 = _hc2[9]*_t19;
  const double _t167 = 0.3e1*_t123;
  const double _t168 = _hc0[1]*_t114;
  const double _t169 = _hc1[5]*_hc1[9];
  const double _t170 = 0.8e1*_hc1[12];
  const double _t171 = _hc1[0]*_t170;
  const double _t172 = 0.12e2*_hc3[2];
  const double _t173 = 0.24e2*_t74;
  const double _t174 = _t150*_t8;
  const double _t175 = 0.24e2*_hc2[5];
  const double _t176 = _t175*_t95;
  const double _t177 = _t173*_t95;
  const double _t178 = _t141*_t25;
  const double _t179 = 0.4e1*_t69;
  const double _t180 = 0.6e1*_t115;
  const double _t181 = _t118*_t25;
#endif

  const double f = _t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = 0.2e1*_hc1[0]*_hc1[1]*_hc3[0]*_t2*_t3 - _t7;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t11 - _t15 - _t16 + _t18;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0.6e1*_hc1[0]*_hc1[1]*_hc3[0]*_t17*_t2*_t3 + 0.3e1*_hc2[1]*_hc2[2]*_hc3[0]*_t1*_t2*_t3 - _hc2[2]*_t20 - _hc2[3]*_t6 - _t19*_t21 - _t22*_t6;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t6 + ((_hc2[2]) * (_hc2[2]))*_t27 + 0.24e2*_hc2[2]*_t14*_t8 - _hc2[2]*_t26 - _hc2[3]*_t24 + 0.4e1*_hc2[3]*_t7 - _hc2[4]*_t6 + _t17*_t26 - _t18*_t28 - _t22*_t24;
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t33;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = -_t36 + _t37;
  out[6] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0.4e1*_hc0[1]*_hc1[0]*_hc1[1]*_hc2[1]*_hc3[0]*_t29*_t3 + _hc0[1]*_hc2[2]*_hc3[0]*_t1*_t29*_t3 - _t39 - _t40;
  out[7] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt3 = _hc2[3]*_t33 + _t13*_t28*_t35 + _t21*_t41 + _t22*_t33 - _t37*_t43 - _t41*_t42;
  out[8] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc3[0]*_t1*_t3*_t46*_t47 - _t45;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = -_hc2[1]*_t57 - _t48*_t49 + _t50 + _t54;
  out[10] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt2 = 0.4e1*_hc0[2]*_hc1[0]*_hc1[1]*_hc2[1]*_hc3[0]*_t29*_t3 + _hc0[2]*_hc2[2]*_hc3[0]*_t1*_t29*_t3 - _hc2[2]*_t57 + 0.2e1*_hc3[0]*_t1*_t17*_t3*_t46*_t47 + 0.4e1*_hc3[0]*_t3*_t46*_t47*_t9 - 0.8e1*_t14*_t52 - _t17*_t45 - _t38*_t48;
  out[11] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.6e1*_hc0[1]*_hc0[2]*_hc3[0]*_t1*_t3*_t46 - _t58 - _t63;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxt = _hc2[1]*_t58 + _hc2[1]*_t63 - _hc2[1]*_t68 + _t32*_t65*_t66 - _t49*_t64 - _t65*_t67;
  out[13] = d4f_dz3_dxt;
  const double d4f_dz4 = ((_hc0[2]) * (_hc0[2]))*_t46*_t59 - 0.36e2*_hc0[2]*_t47*_t55*_t60 + 0.8e1*_hc0[3]*_t1*_t32*_t46 - _hc0[4]*_t44 + 0.24e2*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t55/pow(_hc0[0], 0.5e1);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t69 + _t72 - _t73;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc1[1]*_hc1[5]*_t70 + _hc1[6]*_t71 - _hc2[1]*_t72 - _hc2[5]*_t75 + _t34*_t74 - _t76 - _t77 + _t78;
  out[16] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0.4e1*_hc1[0]*_hc1[1]*_hc2[1]*_hc2[5]*_hc3[0]*_t2*_t3 + 0.2e1*_hc1[0]*_hc1[5]*_hc3[0]*_t17*_t2*_t3 + 0.4e1*_hc1[1]*_hc1[6]*_hc3[0]*_t2*_t3 + 0.2e1*_hc2[1]*_hc2[6]*_hc3[0]*_t1*_t2*_t3 - _hc2[1]*_t81 - _hc2[1]*_t83 + _hc2[2]*_hc2[5]*_hc3[0]*_t1*_t2*_t3 - _hc2[2]*_t69 - _hc2[2]*_t72 - _hc2[5]*_t11 - _hc2[5]*_t18 - _hc2[7]*_t6 + _hc3[1]*_t1*_t17*_t2*_t3 + 0.2e1*_hc3[1]*_t2*_t3*_t9 - _t13*_t80 - _t14*_t79;
  out[17] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = 0.12e2*_hc1[0]*_hc1[1]*_hc2[1]*_hc2[6]*_hc3[0]*_t2*_t3 + 0.6e1*_hc1[0]*_hc1[1]*_hc2[2]*_hc2[5]*_hc3[0]*_t2*_t3 + 0.6e1*_hc1[0]*_hc1[1]*_hc3[1]*_t17*_t2*_t3 + 0.6e1*_hc1[0]*_hc1[5]*_hc2[1]*_hc2[2]*_hc3[0]*_t2*_t3 + 0.6e1*_hc1[0]*_hc1[6]*_hc3[0]*_t17*_t2*_t3 + 0.6e1*_hc1[1]*_hc1[5]*_hc3[0]*_t17*_t2*_t3 + 0.3e1*_hc2[1]*_hc2[2]*_hc3[1]*_t1*_t2*_t3 + 0.6e1*_hc2[1]*_hc2[5]*_hc3[0]*_t2*_t3*_t9 + 0.3e1*_hc2[1]*_hc2[7]*_hc3[0]*_t1*_t2*_t3 - _hc2[1]*_t25*_t89 + 0.3e1*_hc2[2]*_hc2[6]*_hc3[0]*_t1*_t2*_t3 - _hc2[2]*_t86 + _hc2[3]*_hc2[5]*_hc3[0]*_t1*_t2*_t3 - _hc2[3]*_t69 - _hc2[3]*_t72 + _hc2[5]*_hc3[0]*_t1*_t2*_t22*_t3 - 0.3e1*_hc2[6]*_t18 - _hc2[7]*_t20 - _hc2[8]*_t6 - _t21*_t85 - _t22*_t69 - _t22*_t72 - _t42*_t91 - _t43*_t78 - _t82*_t88 - _t87*_t88 - _t9*_t90;
  out[18] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_hc2[5]*_hc3[0]*_t1*_t29*_t3 - _t94 - _t97;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = 0.2e1*_hc0[1]*_hc1[0]*_hc1[1]*_hc2[5]*_hc3[0]*_t29*_t3 + 0.2e1*_hc0[1]*_hc1[0]*_hc1[5]*_hc2[1]*_hc3[0]*_t29*_t3 + _hc0[1]*_hc2[1]*_hc3[1]*_t1*_t29*_t3 + _hc0[1]*_hc2[6]*_hc3[0]*_t1*_t29*_t3 - _hc2[5]*_t37 - _t49*_t99 - _t82*_t96 - _t87*_t96;
  out[20] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt2 = -_hc2[2]*_hc2[5]*_t33 + _hc2[2]*_t94 + _hc2[2]*_t97 + _hc2[5]*_t39 + _hc2[5]*_t40 + _hc2[7]*_t33 - _t100*_t89 + _t101*_t29*_t99 + _t102*_t13 + _t103*_t82 + _t103*_t87 - _t105*_t14 - _t106*_t37 - _t17*_t94 - _t17*_t97 - _t38*_t99;
  out[21] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc0[2]*_t93 + _hc2[5]*_t45 - _hc2[5]*_t57 - _t107*_t108 + _t109 + _t110;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxt = 0.2e1*_hc0[2]*_hc1[0]*_hc1[1]*_hc2[5]*_hc3[0]*_t29*_t3 + 0.2e1*_hc0[2]*_hc1[0]*_hc1[5]*_hc2[1]*_hc3[0]*_t29*_t3 + _hc0[2]*_hc2[1]*_hc3[1]*_t1*_t29*_t3 + _hc0[2]*_hc2[6]*_hc3[0]*_t1*_t29*_t3 + 0.4e1*_hc1[0]*_hc1[1]*_hc3[1]*_t3*_t46*_t47 + 0.4e1*_hc1[0]*_hc1[6]*_hc3[0]*_t3*_t46*_t47 + 0.4e1*_hc1[1]*_hc1[5]*_hc3[0]*_t3*_t46*_t47 + 0.2e1*_hc2[1]*_hc2[5]*_hc3[0]*_t1*_t3*_t46*_t47 - _hc2[1]*_t109 - _hc2[1]*_t110 - _hc2[5]*_t50 - _hc2[5]*_t54 - _hc2[6]*_t57 - _t111*_t49 - _t112*_t82 - _t112*_t87;
  out[23] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = 0.12e2*_hc0[1]*_hc0[2]*_hc1[0]*_hc1[5]*_hc3[0]*_t3*_t46 + 0.6e1*_hc0[1]*_hc0[2]*_hc3[1]*_t1*_t3*_t46 + _hc0[3]*_hc2[5]*_hc3[0]*_t1*_t29*_t3 - _hc0[3]*_t93 + 0.6e1*_hc2[5]*_hc3[0]*_t1*_t3*_t60*_t61 - _hc2[5]*_t68 - _t1*_t114*_t62 - 0.2e1*_t107*_t64 - _t113*_t67;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc2[5]*_t122 - _hc2[9]*_t6 + _t115 + _t116 + _t117 + _t119 - _t121 + _t124;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = 0.2e1*_hc1[0]*_hc1[1]*_hc3[0]*_t123*_t2*_t3 + 0.2e1*_hc1[0]*_hc1[1]*_hc3[2]*_t2*_t3 + 0.2e1*_hc1[0]*_hc1[10]*_hc3[0]*_t2*_t3 + 0.4e1*_hc1[0]*_hc1[5]*_hc2[1]*_hc2[5]*_hc3[0]*_t2*_t3 + 0.4e1*_hc1[0]*_hc1[6]*_hc3[1]*_t2*_t3 + 0.4e1*_hc1[1]*_hc1[5]*_hc3[1]*_t2*_t3 + 0.2e1*_hc1[1]*_hc1[9]*_hc3[0]*_t2*_t3 + 0.4e1*_hc1[5]*_hc1[6]*_hc3[0]*_t2*_t3 + 0.2e1*_hc2[1]*_hc2[5]*_hc3[1]*_t1*_t2*_t3 + _hc2[1]*_hc2[9]*_hc3[0]*_t1*_t2*_t3 - _hc2[1]*_t115 - _hc2[1]*_t116 - _hc2[1]*_t117 - _hc2[1]*_t119 - _hc2[10]*_t6 + 0.2e1*_hc2[5]*_hc2[6]*_hc3[0]*_t1*_t2*_t3 - _hc2[5]*_t81 - _hc2[5]*_t83 - _hc2[6]*_t122 - _hc2[9]*_t75 - _t123*_t7 - _t125*_t79 - _t80*_t95;
  out[26] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = 0.8e1*_hc1[0]*_hc1[1]*_hc2[1]*_hc2[5]*_hc3[1]*_t2*_t3 + 0.4e1*_hc1[0]*_hc1[1]*_hc2[1]*_hc2[9]*_hc3[0]*_t2*_t3 + 0.8e1*_hc1[0]*_hc1[1]*_hc2[5]*_hc2[6]*_hc3[0]*_t2*_t3 - _hc1[0]*_hc1[10]*_hc2[1]*_t12 + 0.8e1*_hc1[0]*_hc1[5]*_hc2[1]*_hc2[6]*_hc3[0]*_t2*_t3 + 0.4e1*_hc1[0]*_hc1[5]*_hc2[2]*_hc2[5]*_hc3[0]*_t2*_t3 + 0.4e1*_hc1[0]*_hc1[5]*_hc3[1]*_t17*_t2*_t3 + 0.8e1*_hc1[0]*_hc1[6]*_hc2[1]*_hc2[5]*_hc3[0]*_t2*_t3 + 0.2e1*_hc1[0]*_hc1[9]*_hc3[0]*_t17*_t2*_t3 + 0.4e1*_hc1[1]*_hc1[10]*_hc3[0]*_t2*_t3 + 0.8e1*_hc1[1]*_hc1[5]*_hc2[1]*_hc2[5]*_hc3[0]*_t2*_t3 + 0.8e1*_hc1[1]*_hc1[6]*_hc3[1]*_t2*_t3 - 0.8e1*_hc1[1]*_t132*_t8 + 0.4e1*((_hc1[6]) * (_hc1[6]))*_hc3[0]*_t2*_t3 - 0.8e1*_hc1[6]*_hc2[1]*_t134 + 0.2e1*_hc2[1]*_hc2[10]*_hc3[0]*_t1*_t2*_t3 + 0.4e1*_hc2[1]*_hc2[6]*_hc3[1]*_t1*_t2*_t3 - _hc2[1]*_t12*_t133 - _hc2[10]*_t12*_t13 - _hc2[11]*_t6 + 0.2e1*_hc2[2]*_hc2[5]*_hc3[1]*_t1*_t2*_t3 + _hc2[2]*_hc2[9]*_hc3[0]*_t1*_t2*_t3 - _hc2[2]*_t115 - _hc2[2]*_t116 - _hc2[2]*_t117 - _hc2[2]*_t119 + 0.2e1*_hc2[5]*_hc2[7]*_hc3[0]*_t1*_t2*_t3 + 0.2e1*((_hc2[6]) * (_hc2[6]))*_hc3[0]*_t1*_t2*_t3 - 0.4e1*_hc2[6]*_t78 - _hc2[7]*_t120 - _hc2[7]*_t122 - _hc2[9]*_t11 - _hc2[9]*_t18 + _hc3[0]*_t1*_t123*_t17*_t2*_t3 + 0.2e1*_hc3[0]*_t118*_t17*_t2*_t3 + 0.2e1*_hc3[0]*_t123*_t2*_t3*_t9 + _hc3[2]*_t1*_t17*_t2*_t3 + 0.2e1*_hc3[2]*_t2*_t3*_t9 - _t101*_t126 - _t121*_t17 - _t123*_t15 - _t123*_t16 - _t127*_t23 - _t128*_t129 - _t128*_t130 - _t129*_t131 - _t130*_t131 - 0.4e1*_t135*_t9 - _t136*_t17*_t69;
  out[27] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0.4e1*_hc0[1]*_hc1[0]*_hc1[5]*_hc2[5]*_hc3[0]*_t29*_t3 + 0.2e1*_hc0[1]*_hc2[5]*_hc3[1]*_t1*_t29*_t3 + _hc0[1]*_hc2[9]*_hc3[0]*_t1*_t29*_t3 - _t123*_t33 - _t138 - _t140 - _t142 - _t145;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxt = -_hc1[5]*_hc1[6]*_t100 - _hc2[1]*_t105*_t95 - _hc2[1]*_t136*_t94 + _hc2[1]*_t138 + _hc2[1]*_t140 + _hc2[1]*_t142 + _hc2[1]*_t145 + _hc2[10]*_t33 + _hc2[9]*_t36 - _hc2[9]*_t37 + _t102*_t95 + _t104*_t13*_t29*_t99 + _t105*_t82 + _t105*_t87 - _t106*_t149 + _t106*_t94 - _t123*_t36 + _t123*_t37 - _t133*_t96 - _t146*_t49 - _t147*_t96 - _t148*_t82 - _t148*_t87;
  out[29] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = 0.4e1*_hc0[2]*_hc1[0]*_hc1[5]*_hc2[5]*_hc3[0]*_t29*_t3 + 0.2e1*_hc0[2]*_hc2[5]*_hc3[1]*_t1*_t29*_t3 + _hc0[2]*_hc2[9]*_hc3[0]*_t1*_t29*_t3 - _hc0[2]*_t137 + 0.8e1*_hc1[0]*_hc1[5]*_hc3[1]*_t3*_t46*_t47 + 0.4e1*_hc1[0]*_hc1[9]*_hc3[0]*_t3*_t46*_t47 - _hc2[5]*_t150*_t52 - _hc2[9]*_t57 + 0.2e1*_hc3[0]*_t1*_t123*_t3*_t46*_t47 + 0.4e1*_hc3[0]*_t118*_t3*_t46*_t47 + 0.2e1*_hc3[2]*_t1*_t3*_t46*_t47 - _t1*_t104*_t51*_t98 - 0.4e1*_t107*_t111 - _t112*_t141 - _t123*_t45 - _t144*_t48;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc2[12]*_t6 - _hc2[5]*_t160 - _hc2[9]*_t159 - _hc2[9]*_t161 - _t113*_t135 - _t118*_t91 + _t123*_t161 - _t141*_t91 + _t151 + _t152 + _t154 + _t155 + _t156 + _t158 + _t162 + _t163*_t73 - _t164*_t6;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = 0.6e1*_hc1[0]*_hc1[1]*_hc2[5]*_hc2[9]*_hc3[0]*_t2*_t3 + 0.6e1*_hc1[0]*_hc1[1]*_hc3[1]*_t123*_t2*_t3 + 0.2e1*_hc1[0]*_hc1[1]*_hc3[3]*_t2*_t3 + 0.6e1*_hc1[0]*_hc1[10]*_hc3[1]*_t2*_t3 + 0.2e1*_hc1[0]*_hc1[13]*_hc3[0]*_t2*_t3 + 0.12e2*_hc1[0]*_hc1[5]*_hc2[1]*_hc2[5]*_hc3[1]*_t2*_t3 + 0.6e1*_hc1[0]*_hc1[5]*_hc2[1]*_hc2[9]*_hc3[0]*_t2*_t3 + 0.12e2*_hc1[0]*_hc1[5]*_hc2[5]*_hc2[6]*_hc3[0]*_t2*_t3 + 0.6e1*_hc1[0]*_hc1[6]*_hc3[0]*_t123*_t2*_t3 + 0.6e1*_hc1[0]*_hc1[6]*_hc3[2]*_t2*_t3 + 0.6e1*_hc1[0]*_hc1[9]*_hc2[1]*_hc2[5]*_hc3[0]*_t2*_t3 + 0.2e1*_hc1[1]*_hc1[12]*_hc3[0]*_t2*_t3 + 0.6e1*_hc1[1]*_hc1[5]*_hc3[0]*_t123*_t2*_t3 + 0.6e1*_hc1[1]*_hc1[5]*_hc3[2]*_t2*_t3 + 0.6e1*_hc1[1]*_hc1[9]*_hc3[1]*_t2*_t3 + 0.6e1*_hc1[10]*_hc1[5]*_hc3[0]*_t2*_t3 + 0.12e2*_hc1[5]*_hc1[6]*_hc3[1]*_t2*_t3 - _hc1[5]*_t132*_t25 + 0.6e1*_hc1[6]*_hc1[9]*_hc3[0]*_t2*_t3 + _hc2[1]*_hc2[12]*_hc3[0]*_t1*_t2*_t3 + 0.6e1*_hc2[1]*_hc2[5]*_hc3[0]*_t118*_t2*_t3 + 0.3e1*_hc2[1]*_hc2[5]*_hc3[2]*_t1*_t2*_t3 + 0.3e1*_hc2[1]*_hc2[9]*_hc3[1]*_t1*_t2*_t3 + _hc2[1]*_hc3[0]*_t1*_t164*_t2*_t3 - _hc2[1]*_t151 - _hc2[1]*_t152 - _hc2[1]*_t154 - _hc2[1]*_t155 - _hc2[1]*_t156 - _hc2[1]*_t158 - _hc2[1]*_t162 + 0.3e1*_hc2[10]*_hc2[5]*_hc3[0]*_t1*_t2*_t3 - _hc2[10]*_t159 - _hc2[10]*_t161 - _hc2[12]*_t75 - _hc2[13]*_t6 + 0.6e1*_hc2[5]*_hc2[6]*_hc3[1]*_t1*_t2*_t3 + 0.3e1*_hc2[6]*_hc2[9]*_hc3[0]*_t1*_t2*_t3 - _hc2[6]*_t160 - _hc2[9]*_t86 - _t113*_t127 - _t118*_t90 - _t125*_t153 - _t133*_t91 - _t141*_t90 - _t147*_t91 - _t163*_t78 - _t164*_t75 - _t165*_t82 - _t165*_t87 - _t166*_t82 - _t166*_t87 - _t167*_t76 - _t167*_t77;
  out[32] = d4f_drs3_dxt;
  const double d4f_drs3_dz = 0.12e2*_hc0[1]*_hc1[0]*_hc1[5]*_hc2[5]*_hc3[1]*_t29*_t3 + 0.6e1*_hc0[1]*_hc1[0]*_hc1[5]*_hc2[9]*_hc3[0]*_t29*_t3 + 0.6e1*_hc0[1]*_hc1[0]*_hc1[9]*_hc2[5]*_hc3[0]*_t29*_t3 + _hc0[1]*_hc2[12]*_hc3[0]*_t1*_t29*_t3 + 0.6e1*_hc0[1]*_hc2[5]*_hc3[0]*_t118*_t29*_t3 + 0.3e1*_hc0[1]*_hc2[5]*_hc3[2]*_t1*_t29*_t3 + 0.3e1*_hc0[1]*_hc2[9]*_hc3[1]*_t1*_t29*_t3 + _hc0[1]*_hc3[0]*_t1*_t164*_t29*_t3 - _hc0[1]*_hc3[3]*_t92 - _hc1[0]*_hc1[12]*_t96 - 0.6e1*_t107*_t146 - _t123*_t41*_t95 - _t141*_t168*_t29 - _t143*_t168 - _t149*_t163 - _t167*_t94 - _t169*_t41;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc1[14]*_t71 + ((_hc1[9]) * (_hc1[9]))*_t19 - _hc1[9]*_t134*_t175 - _hc2[12]*_t174 - _hc2[12]*_t179 + 0.4e1*_hc2[12]*_t73 - _hc2[14]*_t6 + ((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_t6 + 0.12e2*_hc2[5]*_hc2[9]*_t69 - _hc2[5]*_t171*_t8 + ((_hc2[9]) * (_hc2[9]))*_t27 - 0.6e1*_hc2[9]*_t124 + _hc2[9]*_t176*_t8 - _hc2[9]*_t177 - _hc2[9]*_t178 - _hc2[9]*_t180 - _hc2[9]*_t181 - _hc3[1]*_t157*_t175 + _hc3[3]*_t150*_t4 + _hc3[4]*_t5 - _t104*_t151 + _t123*_t177 + _t123*_t178 + _t123*_t180 + _t123*_t181 - _t126*_t176 + _t134*_t170 - 0.24e2*_t135*_t141 + _t141*_t172*_t4 + _t157*_t172 - _t164*_t174 - _t164*_t179 + _t169*_t173 + _t171*_t74;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void Q_vwn(const xc_func_type *p, double b, double c, double *out) {

  const double _t1 = (b * b);
  const double _t2 = -_t1 + 0.4e1*c;
  const double _t3 = sqrt(_t2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (_t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = pow(_t2, -0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = pow(_t2, -0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t7 = pow(_t2, -0.7e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = 0.2e1*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = 0.12e2*_t6;
  const double _t10 = _t1*_t6;
  const double _t11 = 0.3e1*_t5;
  const double _t12 = (b * b * b);
#endif

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = 0.2e1*_t4;
  out[1] = df_dc;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc2 = -0.4e1*_t5;
  out[2] = d2f_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc3 = 0.24e2*_t6;
  out[3] = d3f_dc3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc4 = -0.240e3*_t7;
  out[4] = d4f_dc4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = -_t4*b;
  out[5] = df_db;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dc = _t8*b;
  out[6] = d2f_db_dc;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc2 = -_t9*b;
  out[7] = d3f_db_dc2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dc3 = 0.120e3*_t7*b;
  out[8] = d4f_db_dc3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db2 = -_t1*_t5 - _t4;
  out[9] = d2f_db2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_dc = 0.6e1*_t10 + _t8;
  out[10] = d3f_db2_dc;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db2_dc2 = -0.60e2*_t1*_t7 - _t9;
  out[11] = d4f_db2_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db3 = -_t11*b - 0.3e1*_t12*_t6;
  out[12] = d3f_db3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db3_dc = 0.30e2*_t12*_t7 + 0.18e2*_t6*b;
  out[13] = d4f_db3_dc;
  const double d4f_db4 = -0.18e2*_t10 - _t11 - 0.15e2*_t7*(b * b * b * b);
  out[14] = d4f_db4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f3_vwn(const xc_func_type *p, double b, double c, double x0, double *out) {

  double _hc0[15];
  Q_vwn(p, b, c, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = 0.2e1*b + 0.4e1*x0;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t4 = _hc0[1]*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[2]*_t3;
  const double _t6 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = _hc0[3]*_t3;
  const double _t9 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t10 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t11 = _t10*_t9;
  const double _t12 = 0.6e1*_t2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _t2*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = _hc0[1]*_t6;
  const double _t15 = pow(_hc0[0], -0.5e1);
  const double _t16 = 0.24e2*_t2;
  const double _t17 = _t15*_t16;
  const double _t18 = _t12*_t6;
  const double _t19 = 0.36e2*_t9;
  const double _t20 = _t2*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = 0.4e1*_t3;
  const double _t22 = _hc0[5]*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = -0.8e1*_hc0[1]*_hc0[5]*_t6 + _hc0[6]*_t21;
  const double _t24 = _hc0[5]*_t7;
  const double _t25 = _t12*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = _hc0[7]*_t21;
  const double _t27 = 0.24e2*_t9;
  const double _t28 = _t24*_t27;
  const double _t29 = 0.18e2*_t9;
  const double _t30 = _hc0[1]*_hc0[5];
  const double _t31 = _t2*_t29*_t30;
  const double _t32 = _hc0[6]*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _hc0[1]*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t35 = _hc0[2]*_t6;
  const double _t36 = 0.4e1*_t2;
  const double _t37 = 0.2e1*_t2;
  const double _t38 = _hc0[5]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = 0.6e1*_t3;
  const double _t40 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t41 = _t40*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = _t2*_t33;
#endif

  const double f = _t1*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx0 = 0.4e1*_t1;
  out[1] = df_dx0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx02 = 0;
  out[2] = d2f_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx03 = 0;
  out[3] = d3f_dx03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx04 = 0;
  out[4] = d4f_dx04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = -_t2*_t4;
  out[5] = df_dc;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc_dx0 = -0.4e1*_t4;
  out[6] = d2f_dc_dx0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc_dx02 = 0;
  out[7] = d3f_dc_dx02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc_dx03 = 0;
  out[8] = d4f_dc_dx03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc2 = -_t2*_t5 + 0.2e1*_t2*_t6*_t7;
  out[9] = d2f_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc2_dx0 = -0.4e1*_t5 + 0.8e1*_t6*_t7;
  out[10] = d3f_dc2_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc2_dx02 = 0;
  out[11] = d4f_dc2_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc3 = 0.6e1*_hc0[1]*_hc0[2]*_t2*_t6 - _t11*_t12 - _t2*_t8;
  out[12] = d3f_dc3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc3_dx0 = 0.24e2*_hc0[1]*_hc0[2]*_t6 - 0.24e2*_t11 - 0.4e1*_t8;
  out[13] = d4f_dc3_dx0;
  const double d4f_dc4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t17 + ((_hc0[2]) * (_hc0[2]))*_t18 - _hc0[2]*_t19*_t20 + 0.8e1*_hc0[3]*_t14*_t2 - _hc0[4]*_t13;
  out[14] = d4f_dc4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = -_hc0[5]*_t13 + 0.2e1*_t1;
  out[15] = df_db;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dx0 = -_t22;
  out[16] = d2f_db_dx0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dx02 = 0;
  out[17] = d3f_db_dx02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dx03 = 0;
  out[18] = d4f_db_dx03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dc = 0.2e1*_hc0[1]*_hc0[5]*_t2*_t6 - _hc0[6]*_t13 - 0.2e1*_t4;
  out[19] = d2f_db_dc;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc_dx0 = -_t23;
  out[20] = d3f_db_dc_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dc_dx02 = 0;
  out[21] = d4f_db_dc_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc2 = 0.4e1*_hc0[1]*_hc0[6]*_t2*_t6 + 0.2e1*_hc0[2]*_hc0[5]*_t2*_t6 - _hc0[7]*_t13 - _t24*_t25 - 0.2e1*_t5 + 0.4e1*_t6*_t7;
  out[22] = d3f_db_dc2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dc2_dx0 = 0.16e2*_hc0[1]*_hc0[6]*_t6 + 0.8e1*_hc0[2]*_hc0[5]*_t6 - _t26 - _t28;
  out[23] = d4f_db_dc2_dx0;
  const double d4f_db_dc3 = 0.12e2*_hc0[1]*_hc0[2]*_t6 + 0.6e1*_hc0[1]*_hc0[7]*_t2*_t6 + 0.6e1*_hc0[2]*_hc0[6]*_t2*_t6 - _hc0[2]*_t31 + 0.2e1*_hc0[3]*_hc0[5]*_t2*_t6 + 0.24e2*_hc0[5]*_t10*_t15*_t2 - _hc0[8]*_t13 - 0.12e2*_t11 - _t20*_t32 - 0.2e1*_t8;
  out[24] = d4f_db_dc3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db2 = -_hc0[9]*_t13 + 0.2e1*_t2*_t33*_t6 - _t22;
  out[25] = d2f_db2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_dx0 = -_hc0[9]*_t21 + 0.8e1*_t33*_t6;
  out[26] = d3f_db2_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db2_dx02 = 0;
  out[27] = d4f_db2_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_dc = 0.2e1*_hc0[1]*_hc0[9]*_t2*_t6 - _hc0[10]*_t13 + 0.4e1*_hc0[5]*_hc0[6]*_t2*_t6 - _t23 - _t25*_t34;
  out[28] = d3f_db2_dc;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db2_dc_dx0 = 0.8e1*_hc0[1]*_hc0[9]*_t6 - _hc0[10]*_t21 + 0.16e2*_hc0[5]*_hc0[6]*_t6 - _t27*_t34;
  out[29] = d4f_db2_dc_dx0;
  const double d4f_db2_dc2 = _hc0[10]*_t14*_t36 - _hc0[11]*_t13 - _hc0[2]*_t25*_t33 + 0.8e1*_hc0[5]*_t35 + ((_hc0[6]) * (_hc0[6]))*_t36*_t6 + 0.16e2*_hc0[6]*_t14 - _hc0[6]*_t16*_t30*_t9 + _hc0[7]*_t36*_t38 - _hc0[9]*_t25*_t7 + _hc0[9]*_t35*_t37 + _t17*_t33*_t7 - _t26 - _t28;
  out[30] = d4f_db2_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db3 = -_hc0[12]*_t13 + 0.6e1*_hc0[5]*_hc0[9]*_t2*_t6 - _hc0[9]*_t39 - _t12*_t41 + 0.12e2*_t33*_t6;
  out[31] = d3f_db3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db3_dx0 = -_hc0[12]*_t21 + 0.24e2*_hc0[5]*_hc0[9]*_t6 - 0.24e2*_t41;
  out[32] = d4f_db3_dx0;
  const double d4f_db3_dc = _hc0[1]*_t17*_t40 + _hc0[10]*_hc0[5]*_t18 - _hc0[10]*_t39 + _hc0[12]*_t14*_t37 - _hc0[13]*_t13 + _hc0[6]*_hc0[9]*_t18 + 0.24e2*_hc0[6]*_t38 + 0.12e2*_hc0[9]*_t14 - _hc0[9]*_t31 - _t19*_t34 - _t32*_t42;
  out[33] = d4f_db3_dc;
  const double d4f_db4 = 0.8e1*_hc0[12]*_hc0[5]*_t2*_t6 - 0.8e1*_hc0[12]*_t3 - _hc0[14]*_t13 + 0.24e2*((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t15*_t2 + 0.48e2*_hc0[5]*_hc0[9]*_t6 + 0.6e1*((_hc0[9]) * (_hc0[9]))*_t2*_t6 - _hc0[9]*_t19*_t42 - 0.48e2*_t41;
  out[34] = d4f_db4;
#endif
}

GPU_DEVICE_FUNCTION static inline void fx_vwn(const xc_func_type *p, double b, double c, double rs, double *out) {

  const double _t1 = sqrt(rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.1e1 / 0.2e1)/_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = (0.1e1 / 0.4e1)/pow(rs, 0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = (0.3e1 / 0.8e1)/pow(rs, 0.5e1 / 0.2e1);
#endif

  const double f = _t1*b + c + rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t2*b + 0.1e1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t3*b;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t4*b;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -0.15e2 / 0.16e2*b/pow(rs, 0.7e1 / 0.2e1);
  out[4] = d4f_drs4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = 0.1e1;
  out[5] = df_dc;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc_drs = 0;
  out[6] = d2f_dc_drs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc_drs2 = 0;
  out[7] = d3f_dc_drs2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc_drs3 = 0;
  out[8] = d4f_dc_drs3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc2 = 0;
  out[9] = d2f_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc2_drs = 0;
  out[10] = d3f_dc2_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc2_drs2 = 0;
  out[11] = d4f_dc2_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc3 = 0;
  out[12] = d3f_dc3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc3_drs = 0;
  out[13] = d4f_dc3_drs;
  const double d4f_dc4 = 0;
  out[14] = d4f_dc4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = _t1;
  out[15] = df_db;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_drs = _t2;
  out[16] = d2f_db_drs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_drs2 = -_t3;
  out[17] = d3f_db_drs2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_drs3 = _t4;
  out[18] = d4f_db_drs3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dc = 0;
  out[19] = d2f_db_dc;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc_drs = 0;
  out[20] = d3f_db_dc_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dc_drs2 = 0;
  out[21] = d4f_db_dc_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc2 = 0;
  out[22] = d3f_db_dc2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dc2_drs = 0;
  out[23] = d4f_db_dc2_drs;
  const double d4f_db_dc3 = 0;
  out[24] = d4f_db_dc3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db2 = 0;
  out[25] = d2f_db2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_drs = 0;
  out[26] = d3f_db2_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db2_drs2 = 0;
  out[27] = d4f_db2_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_dc = 0;
  out[28] = d3f_db2_dc;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db2_dc_drs = 0;
  out[29] = d4f_db2_dc_drs;
  const double d4f_db2_dc2 = 0;
  out[30] = d4f_db2_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db3 = 0;
  out[31] = d3f_db3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db3_drs = 0;
  out[32] = d4f_db3_drs;
  const double d4f_db3_dc = 0;
  out[33] = d4f_db3_dc;
  const double d4f_db4 = 0;
  out[34] = d4f_db4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f2_vwn(const xc_func_type *p, double b, double c, double x0, double *out) {

  const double _t1 = (x0 * x0);
  const double _t2 = b*x0;
  const double _t3 = _t1 + _t2 + c;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.2e1*x0;
  const double _t6 = -_t5 - b;
  const double _t7 = (0.1e1 / (_t3 * _t3));
  const double _t8 = _t2*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = 0.2e1*_t8;
  const double _t10 = 0.2e1*b;
  const double _t11 = _t10*_t7;
  const double _t12 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t13 = 0.4e1*x0;
  const double _t14 = -_t10 - _t13;
  const double _t15 = _t12*_t14;
  const double _t16 = _t15*_t2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _t7*b;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = 0.4e1*_t16;
  const double _t19 = _t12*_t2;
  const double _t20 = 0.4e1*_t19;
  const double _t21 = 0.3e1*b;
  const double _t22 = 0.6e1*x0;
  const double _t23 = -_t21 - _t22;
  const double _t24 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _t12*b;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = 0.16e2*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = 0.6e1*_t24;
  const double _t28 = _t2*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t29 = _t14*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _t23*_t24;
  const double _t31 = _t2*_t30;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = 0.8e1*_t31;
  const double _t33 = 0.4e1*b;
  const double _t34 = 0.8e1*x0;
  const double _t35 = -_t33 - _t34;
  const double _t36 = pow(_t3, -0.5e1);
  const double _t37 = -0.24e2*_t12*b*x0 + _t23*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _t10*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = _t14*_t30;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t40 = _t35*_t36;
  const double _t41 = _t23*_t40;
  const double _t42 = _t2*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = 0.2e1*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = 0.12e2*_t24;
  const double _t45 = _t2*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = _t27*b;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = 0.6e1*_t40;
  const double _t48 = 0.24e2*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = _t14*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = _t1*b;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = _t12*_t13;
  const double _t52 = _t1*_t44;
  const double _t53 = _t52*b;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = _t14*_t43;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = (x0 * x0 * x0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _t55*b;
  const double _t57 = 0.18e2*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = (x0 * x0 * x0 * x0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = 0.24e2*_t24;
  const double _t60 = _t48*b;
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx0 = _t4*b + _t6*_t8;
  out[1] = df_dx0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx02 = _t11*_t6 + _t16*_t6 - _t9;
  out[2] = d2f_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx03 = 0.3e1*_t12*_t14*_t6*b + _t14*_t23*_t24*_t6*b*x0 - 0.6e1*_t17 - _t18 - _t20*_t6;
  out[3] = d3f_dx03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx04 = 0.4e1*_t14*_t23*_t24*_t6*b + _t14*_t23*_t35*_t36*_t6*b*x0 - _t14*_t26 - _t26*_t6 - _t29*_t6 - _t32*_t6 - _t37;
  out[4] = d4f_dx04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = -_t8;
  out[5] = df_dc;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc_dx0 = -_t16 - _t17;
  out[6] = d2f_dc_dx0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc_dx02 = 0.4e1*_t12*b*x0 - _t14*_t38 - _t2*_t39;
  out[7] = d3f_dc_dx02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc_dx03 = -_t14*_t42 - _t21*_t39 + 0.12e2*_t25 + _t29 + _t32;
  out[8] = d4f_dc_dx03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc2 = _t2*_t43;
  out[9] = d2f_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc2_dx0 = 0.2e1*_t31 + _t38;
  out[10] = d3f_dc2_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc2_dx02 = _t30*_t33 + 0.2e1*_t42 - _t45;
  out[11] = d4f_dc2_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc3 = -_t28;
  out[12] = d3f_dc3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc3_dx0 = -_t2*_t47 - _t46;
  out[13] = d4f_dc3_dx0;
  const double d4f_dc4 = _t2*_t48;
  out[14] = d4f_dc4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = -_t1*_t17 + _t4*x0;
  out[15] = df_db;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dx0 = -_t1*_t49 + _t4 + _t6*_t7*x0 - _t9;
  out[16] = d2f_db_dx0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dx02 = 0.4e1*_t1*_t12*b - _t11 + _t12*_t14*_t6*x0 - _t18 - _t39*_t50 - _t5*_t7 + 0.2e1*_t6*_t7;
  out[17] = d3f_db_dx02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dx03 = 0.6e1*_t1*_t14*_t24*b + 0.8e1*_t1*_t23*_t24*b + 0.3e1*_t12*_t14*_t6 - _t13*_t15 + _t14*_t23*_t24*_t6*x0 - _t14*_t41*_t50 - _t37 - 0.6e1*_t49 - _t51*_t6 - 0.6e1*_t7;
  out[18] = d4f_db_dx03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dc = _t1*_t38 - _t7*x0;
  out[19] = d2f_db_dc;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc_dx0 = _t1*_t10*_t30 - _t15*x0 + _t20 - _t7;
  out[20] = d3f_db_dc_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dc_dx02 = _t1*_t10*_t41 + _t12*_t33 + _t32 - _t39*x0 + _t51 - _t53 - _t54;
  out[21] = d4f_db_dc_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc2 = -_t1*_t46 + 0.2e1*_t12*x0;
  out[22] = d3f_db_dc2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dc2_dx0 = 0.2e1*_t12 + 0.2e1*_t23*_t24*x0 - _t45 - _t47*_t50;
  out[23] = d4f_db_dc2_dx0;
  const double d4f_db_dc3 = -_t22*_t24 + _t48*_t50;
  out[24] = d4f_db_dc3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db2 = -0.2e1*_t1*_t7 + _t38*_t55;
  out[25] = d2f_db2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_dx0 = 0.6e1*_t1*_t25 - _t1*_t54 + _t10*_t30*_t55 - _t13*_t7;
  out[26] = d3f_db2_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db2_dx02 = 0.8e1*_t1*_t12 - 0.2e1*_t1*_t39 + _t10*_t23*_t40*_t55 - _t15*_t34 + 0.12e2*_t19 + _t23*_t53 - _t44*_t56 - 0.4e1*_t7;
  out[27] = d4f_db2_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_dc = 0.4e1*_t1*_t12 - _t46*_t55;
  out[28] = d3f_db2_dc;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db2_dc_dx0 = 0.4e1*_t1*_t23*_t24 + 0.8e1*_t12*x0 - 0.6e1*_t40*_t55*b - _t50*_t57;
  out[29] = d4f_db2_dc_dx0;
  const double d4f_db2_dc2 = _t48*_t56 - _t52;
  out[30] = d4f_db2_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db3 = 0.6e1*_t12*_t55 - _t46*_t58;
  out[31] = d3f_db3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db3_dx0 = 0.18e2*_t1*_t12 + 0.6e1*_t23*_t24*_t55 - _t47*_t58*b - _t56*_t59;
  out[32] = d4f_db3_dx0;
  const double d4f_db3_dc = -_t55*_t57 + _t58*_t60;
  out[33] = d4f_db3_dc;
  const double d4f_db4 = -_t58*_t59 + _t60*pow(x0, 0.5e1);
  out[34] = d4f_db4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f1_vwn(const xc_func_type *p, double b, double c, double *out) {

  double _hc0[15];
  Q_vwn(p, b, c, _hc0);
  const double _t1 = 0.2e1/_hc0[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t3 = 0.2e1*_t2;
  const double _t4 = _hc0[1]*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[2]*_t3;
  const double _t6 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = _hc0[3]*_t3;
  const double _t9 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t10 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t11 = 0.12e2*_t10;
  const double _t12 = _t11*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _t3*b;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = 0.16e2*_hc0[1];
  const double _t15 = pow(_hc0[0], -0.5e1);
  const double _t16 = _t15*b;
  const double _t17 = 0.48e2*_t16;
  const double _t18 = 0.12e2*_t6;
  const double _t19 = _t18*b;
  const double _t20 = _t10*_t7;
  const double _t21 = _t20*b;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = _t11*b;
  const double _t23 = _t22*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t24 = 0.36e2*_t10;
  const double _t25 = _hc0[1]*_hc0[5]*b;
  const double _t26 = _t24*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = 0.4e1*_t2;
  const double _t28 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = _hc0[1]*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = _hc0[6]*_t6;
  const double _t31 = 0.8e1*_t6;
  const double _t32 = _t31*b;
  const double _t33 = 0.4e1*_t6*b;
  const double _t34 = 0.24e2*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = 0.6e1*_t2;
  const double _t36 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = 0.48e2*_t36;
  const double _t38 = _t28*b;
#endif

  const double f = _t1*b;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = -_t4*b;
  out[1] = df_dc;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc2 = -_t5*b + 0.4e1*_t6*_t7*b;
  out[2] = d2f_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc3 = 0.12e2*_hc0[1]*_hc0[2]*_t6*b - _t12*b - _t8*b;
  out[3] = d3f_dc3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t17 + ((_hc0[2]) * (_hc0[2]))*_t19 - 0.72e2*_hc0[2]*_t21 + _hc0[3]*_t14*_t6*b - _hc0[4]*_t13;
  out[4] = d4f_dc4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = -_hc0[5]*_t13 + _t1;
  out[5] = df_db;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dc = 0.4e1*_hc0[1]*_hc0[5]*_t6*b - _hc0[6]*_t13 - _t4;
  out[6] = d2f_db_dc;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc2 = 0.8e1*_hc0[1]*_hc0[6]*_t6*b + 0.4e1*_hc0[2]*_hc0[5]*_t6*b - _hc0[5]*_t23 - _hc0[7]*_t13 - _t5 + 0.4e1*_t6*_t7;
  out[7] = d3f_db_dc2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dc3 = 0.12e2*_hc0[1]*_hc0[2]*_t6 + 0.12e2*_hc0[1]*_hc0[7]*_t6*b + 0.12e2*_hc0[2]*_hc0[6]*_t6*b - _hc0[2]*_t26 + 0.4e1*_hc0[3]*_hc0[5]*_t6*b + 0.48e2*_hc0[5]*_t15*_t9*b - 0.36e2*_hc0[6]*_t21 - _hc0[8]*_t13 - _t12 - _t8;
  out[8] = d4f_db_dc3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db2 = -_hc0[5]*_t27 - _hc0[9]*_t13 + 0.4e1*_t28*_t6*b;
  out[9] = d2f_db2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_dc = 0.8e1*_hc0[1]*_hc0[5]*_t6 + 0.4e1*_hc0[1]*_hc0[9]*_t6*b - _hc0[10]*_t13 + 0.8e1*_hc0[5]*_hc0[6]*_t6*b - _hc0[6]*_t27 - _t22*_t29;
  out[10] = d3f_db2_dc;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db2_dc2 = _hc0[1]*_hc0[10]*_t32 - _hc0[11]*_t13 + _hc0[2]*_hc0[5]*_t31 + _hc0[2]*_hc0[9]*_t33 - _hc0[2]*_t22*_t28 + _hc0[5]*_hc0[7]*_t32 + ((_hc0[6]) * (_hc0[6]))*_t32 - 0.48e2*_hc0[6]*_t10*_t25 - _hc0[7]*_t27 - _hc0[9]*_t23 + _t14*_t30 + _t17*_t28*_t7 - _t20*_t34;
  out[11] = d4f_db2_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db3 = -_hc0[12]*_t13 + 0.12e2*_hc0[5]*_hc0[9]*_t6*b - _hc0[9]*_t35 - _t22*_t36 + 0.12e2*_t28*_t6;
  out[12] = d3f_db3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db3_dc = _hc0[1]*_hc0[12]*_t33 + _hc0[1]*_hc0[9]*_t18 + _hc0[1]*_t16*_t37 + _hc0[10]*_hc0[5]*_t19 - _hc0[10]*_t35 - _hc0[13]*_t13 + _hc0[6]*_hc0[9]*_t19 - _hc0[6]*_t24*_t38 - _hc0[9]*_t26 - _t24*_t29 + _t30*_t34;
  out[13] = d4f_db3_dc;
  const double d4f_db4 = 0.16e2*_hc0[12]*_hc0[5]*_t6*b - 0.8e1*_hc0[12]*_t2 - _hc0[14]*_t13 + 0.48e2*((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t15*b + 0.48e2*_hc0[5]*_hc0[9]*_t6 + 0.12e2*((_hc0[9]) * (_hc0[9]))*_t6*b - 0.72e2*_hc0[9]*_t10*_t38 - _t10*_t37;
  out[14] = d4f_db4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_aux(const xc_func_type *p, double A, double b, double c, double x0, double rs, double *out) {

  double _hc0[35];
  f2_vwn(p, b, c, x0, _hc0);
  double _hc1[35];
  f3_vwn(p, b, c, x0, _hc1);
  double _hc2[15];
  f1_vwn(p, b, c, _hc2);
  double _hc3[15];
  Q_vwn(p, b, c, _hc3);
  double _hc4[35];
  fx_vwn(p, b, c, rs, _hc4);
  const double _t1 = (0.1e1 / ((_hc4[0])));
  const double _t2 = -_hc4[0] + rs;
  const double _t3 = _t1*_t2;
  const double _t4 = -_hc0[0]*_hc1[0] + _hc2[0];
  const double _t5 = sqrt(rs);
  const double _t6 = 0.2e1*_t5;
  const double _t7 = _t6 + b;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = atan(_hc3[0]*_t8);
  const double _t10 = _t5 - x0;
  const double _t11 = (_t10 * _t10);
  const double _t12 = -_hc4[0] + _t11;
  const double _t13 = _t1*_t12;
  const double _t14 = xc_log1p(_t13);
  const double _t15 = -_hc0[0]*_t14 + _t4*_t9 + xc_log1p(_t3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _t3 + 0.1e1;
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = 0.1e1 - _hc4[1];
  const double _t19 = _t1*_t18;
  const double _t20 = (0.1e1 / ((_hc4[0]) * (_hc4[0])));
  const double _t21 = _hc4[1]*_t20;
  const double _t22 = _t19 - _t2*_t21;
  const double _t23 = ((_hc3[0]) * (_hc3[0]));
  const double _t24 = (0.1e1 / (_t7 * _t7));
  const double _t25 = _t23*_t24 + 0.1e1;
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = _t26*_t4;
  const double _t28 = (0.1e1 / (_t5));
  const double _t29 = _hc3[0]*_t24;
  const double _t30 = _t28*_t29;
  const double _t31 = -_hc4[1] + _t10*_t28;
  const double _t32 = _t1*_t31;
  const double _t33 = -_t12*_t21 + _t32;
  const double _t34 = _t13 + 0.1e1;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = _hc0[0]*_t35;
  const double _t37 = _t17*_t22 - _t27*_t30 - _t33*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = pow(rs, -0.3e1 / 0.2e1);
  const double _t39 = (0.1e1 / 0.2e1)*_t38;
  const double _t40 = _t27*_t29;
  const double _t41 = (0.1e1 / (rs));
  const double _t42 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t43 = 0.2e1*_t42;
  const double _t44 = _hc3[0]*_t43;
  const double _t45 = _t41*_t44;
  const double _t46 = (0.1e1 / (_t25 * _t25));
  const double _t47 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t48 = _t46*_t47;
  const double _t49 = pow(_t7, -0.5e1);
  const double _t50 = _t4*_t49;
  const double _t51 = _t48*_t50;
  const double _t52 = 0.2e1*_t41;
  const double _t53 = _hc4[2]*_t1;
  const double _t54 = _hc4[2]*_t20;
  const double _t55 = 0.2e1*_hc4[1];
  const double _t56 = _t20*_t55;
  const double _t57 = (0.1e1 / ((_hc4[0]) * (_hc4[0]) * (_hc4[0])));
  const double _t58 = ((_hc4[1]) * (_hc4[1]));
  const double _t59 = _t18*_t56 + _t2*_t54 - 0.2e1*_t2*_t57*_t58 + _t53;
  const double _t60 = -_t59;
  const double _t61 = -_t22;
  const double _t62 = (0.1e1 / (_t16 * _t16));
  const double _t63 = _t22*_t62;
  const double _t64 = (0.1e1 / (_t34 * _t34));
  const double _t65 = _t33*_t64;
  const double _t66 = -_t33;
  const double _t67 = _hc0[0]*_t66;
  const double _t68 = _t57*_t58;
  const double _t69 = 0.2e1*_t68;
  const double _t70 = _t10*_t38;
  const double _t71 = -_hc4[2] + (0.1e1 / 0.2e1)*_t41 - 0.1e1 / 0.2e1*_t70;
  const double _t72 = _t1*_t71;
  const double _t73 = -_t12*_t54 + _t12*_t69 - _t31*_t56 + _t72;
  const double _t74 = _t17*_t60 + _t27*_t45 - _t36*_t73 + _t39*_t40 - _t51*_t52 + _t61*_t63 - _t65*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = pow(rs, -0.5e1 / 0.2e1);
  const double _t76 = (0.3e1 / 0.4e1)*_t75;
  const double _t77 = (0.1e1 / (rs * rs));
  const double _t78 = 0.3e1*_t77;
  const double _t79 = _hc3[0]*_t42;
  const double _t80 = _t27*_t79;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t81 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = 0.6e1*_t81;
  const double _t83 = _hc3[0]*_t82;
  const double _t84 = _t38*_t83;
  const double _t85 = pow(_t7, -0.6e1);
  const double _t86 = _t38*_t4;
  const double _t87 = (0.1e1 / (_t25 * _t25 * _t25));
  const double _t88 = 0.8e1*_t87;
  const double _t89 = pow(_hc3[0], 0.5e1);
  const double _t90 = pow(_t7, -0.8e1);
  const double _t91 = _t89*_t90;
  const double _t92 = _t88*_t91;
  const double _t93 = (0.1e1 / (_t16 * _t16 * _t16));
  const double _t94 = 0.2e1*_hc4[1]*_t2*_t20 - 0.2e1*_t19;
  const double _t95 = _hc4[3]*_t20;
  const double _t96 = 0.3e1*_t54;
  const double _t97 = (0.1e1 / ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0])));
  const double _t98 = 0.6e1*_t97;
  const double _t99 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t100 = _t2*_t99;
  const double _t101 = -0.6e1*_hc4[1]*_hc4[2]*_t2*_t57 - 0.3e1*_hc4[1]*_hc4[2]*_t20 + _hc4[3]*_t1 + _t100*_t98 - 0.6e1*_t18*_t57*_t58 + _t18*_t96 + _t2*_t95;
  const double _t102 = -_t101;
  const double _t103 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t104 = 0.2e1*_hc4[1]*_t12*_t20 - 0.2e1*_t32;
  const double _t105 = _t103*_t104;
  const double _t106 = _t33*_t67;
  const double _t107 = -_t73;
  const double _t108 = _hc0[0]*_t65;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t109 = _t64*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = 0.2e1*_t109;
  const double _t111 = _t98*_t99;
  const double _t112 = -_hc4[3] + (0.3e1 / 0.4e1)*_t10*_t75 - 0.3e1 / 0.4e1*_t77;
  const double _t113 = 0.3e1*_hc4[1];
  const double _t114 = _t113*_t20;
  const double _t115 = -0.6e1*_hc4[1]*_hc4[2]*_t12*_t57 - _t1*_t112 + _t111*_t12 + _t114*_t71 + _t12*_t95 - 0.6e1*_t31*_t57*_t58 + _t31*_t96;
  const double _t116 = -_t115;
  const double _t117 = _t102*_t17 - _t105*_t106 - _t107*_t108 - _t110*_t73 - _t116*_t36 + _t22*_t59*_t62 + _t22*_t61*_t93*_t94 - _t27*_t84 + 0.14e2*_t38*_t4*_t46*_t47*_t85 + 0.3e1*_t4*_t46*_t47*_t49*_t77 - _t40*_t76 + 0.2e1*_t60*_t61*_t62 - _t78*_t80 - _t86*_t92;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t118 = (0.15e2 / 0.8e1)/pow(rs, 0.7e1 / 0.2e1);
  const double _t119 = (0.1e1 / (rs * rs * rs));
  const double _t120 = (0.15e2 / 0.2e1)*_t119;
  const double _t121 = _hc3[0]*_t81;
  const double _t122 = 0.24e2*_t49;
  const double _t123 = _hc3[0]*_t122;
  const double _t124 = _t4*_t75;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t125 = pow(_t7, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t126 = _t4*_t77;
  const double _t127 = _t125*_t126;
  const double _t128 = _t87*_t91;
  const double _t129 = pow(_t7, -0.9e1);
  const double _t130 = _t129*_t89;
  const double _t131 = (0.1e1 / (_t25 * _t25 * _t25 * _t25));
  const double _t132 = 0.48e2*_t131;
  const double _t133 = _t59*_t62;
  const double _t134 = _t22*_t94;
  const double _t135 = 0.4e1*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = 0.2e1*_hc4[2];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t137 = _t136*_t20;
  const double _t138 = 0.4e1*_t68;
  const double _t139 = _t135*_t18 + _t137*_t2 - _t138*_t2 + 0.2e1*_t53;
  const double _t140 = _t61*_t93;
  const double _t141 = _t140*_t94;
  const double _t142 = (0.1e1 / (_t16 * _t16 * _t16 * _t16));
  const double _t143 = 0.3e1*_hc4[1]*_t2*_t20 - 0.3e1*_t19;
  const double _t144 = _t142*_t143;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t145 = _t61*_t62;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t146 = ((_hc4[2]) * (_hc4[2]));
  const double _t147 = 0.12e2*_t68;
  const double _t148 = _hc4[4]*_t20;
  const double _t149 = 0.4e1*_t95;
  const double _t150 = pow(_hc4[0], -0.5e1);
  const double _t151 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t152 = 0.24e2*_t97;
  const double _t153 = _t152*_t99;
  const double _t154 = _hc4[2]*_t2;
  const double _t155 = _t58*_t97;
  const double _t156 = 0.36e2*_t155;
  const double _t157 = (0.1e1 / (_t34 * _t34 * _t34 * _t34));
  const double _t158 = 0.3e1*_hc4[1]*_t12*_t20 - 0.3e1*_t32;
  const double _t159 = _t104*_t158;
  const double _t160 = _t157*_t159;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t161 = _t105*_t67;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t162 = 0.3e1*_t161;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t163 = _hc0[0]*_t105;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t164 = 0.2e1*_t163;
  const double _t165 = _t107*_t164;
  const double _t166 = 0.4e1*_hc4[1]*_t20*_t31 + 0.2e1*_hc4[2]*_t12*_t20 - _t12*_t138 - 0.2e1*_t72;
  const double _t167 = _t103*_t166;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t168 = _hc0[0]*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t169 = _t107*_t168;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t170 = 0.3e1*_t169;
  const double _t171 = 0.3e1*_t109;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t172 = _hc4[1]*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t173 = 0.8e1*_t172;
  const double _t174 = _hc4[3]*_t12;
  const double _t175 = 0.24e2*_t150;
  const double _t176 = _hc4[2]*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t177 = _t172*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t178 = 0.6e1*_t54;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t179 = -_hc0[0]*_hc1[1] - _hc0[1]*_hc1[0];
  const double _t180 = -_t6 + 0.2e1*x0;
  const double _t181 = _t1*_t36;
  const double _t182 = -_hc0[1]*_t14 + _t179*_t9 - _t180*_t181;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t183 = _t179*_t26;
  const double _t184 = _hc0[1]*_t35;
  const double _t185 = _t1*_t180;
  const double _t186 = _hc0[0]*_hc4[1]*_t180*_t20*_t35 + _hc0[0]*_t1*_t28*_t35 - _t109*_t185 - _t183*_t30 - _t184*_t33;
  const double _t187 = _t180*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t188 = _t48*_t49;
  const double _t189 = _hc0[1]*_t65;
  const double _t190 = 0.2e1*_hc0[0]*_hc4[1]*_t180*_t20*_t64*_t66 + _hc0[0]*_hc4[2]*_t180*_t20*_t35 + 0.2e1*_hc0[0]*_t1*_t28*_t64*_t66 + (0.1e1 / 0.2e1)*_hc3[0]*_t179*_t24*_t26*_t38 + 0.2e1*_hc3[0]*_t179*_t26*_t41*_t42 - _t161*_t185 - _t169*_t185 - _t179*_t188*_t52 - _t181*_t39 - _t184*_t73 - _t187*_t69 - _t189*_t66 - _t28*_t36*_t56;
  const double _t191 = _t28*_t36;
  const double _t192 = 0.6e1*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t193 = _hc4[1]*_t192;
  const double _t194 = _t78*_t79;
  const double _t195 = _t179*_t38;
  const double _t196 = 0.6e1*_t28;
  const double _t197 = 0.6e1*_t68;
  const double _t198 = _t109*_t180;
  const double _t199 = _hc0[1]*_t105;
  const double _t200 = _t33*_t66;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t201 = 0.2e1*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t202 = _t64*_t66;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t203 = _t202*_t73;
  const double _t204 = _t160*_t67;
  const double _t205 = _t167*_t67;
  const double _t206 = _t107*_t185;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t207 = _t168*_t185;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t208 = -_hc0[2]*_hc1[0] - _hc1[1]*_t201;
  const double _t209 = _t1*_t184;
  const double _t210 = (_t180 * _t180);
  const double _t211 = _hc0[0]*_t20*_t210*_t64 - _hc0[2]*_t14 - 0.2e1*_t180*_t209 - 0.2e1*_t181 + _t208*_t9;
  const double _t212 = _t55*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t213 = _t168*_t210;
  const double _t214 = _t180*_t28;
  const double _t215 = _t168*_t20;
  const double _t216 = 0.2e1*_t215;
  const double _t217 = _t208*_t26;
  const double _t218 = _hc0[2]*_t35;
  const double _t219 = _t185*_t202;
  const double _t220 = _t1*(_t214 + _t55) + _t12*_t56;
  const double _t221 = 0.2e1*_hc0[0]*_hc4[1]*_t20*_t35 + _hc0[0]*_t103*_t20*_t210*_t220 + 0.2e1*_hc0[1]*_hc4[1]*_t180*_t20*_t35 + 0.2e1*_hc0[1]*_t1*_t28*_t35 - _t1*_t110 - _t201*_t219 - _t212*_t213 - _t214*_t216 - _t217*_t30 - _t218*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t222 = _t184*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t223 = _t136*_t57;
  const double _t224 = _t180*_t184;
  const double _t225 = _t188*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t226 = _t20*_t214;
  const double _t227 = 0.4e1*_t226;
  const double _t228 = 0.4e1*_t172;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t229 = _hc0[0]*_t103;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t230 = _t210*_t228*_t229;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t231 = _t65*_t66;
  const double _t232 = 0.2e1*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t233 = _t185*_t66;
  const double _t234 = _t105*_t201;
  const double _t235 = _t1*(_t113 + _t28*(-0.3e1*_t5 + 0.3e1*x0)) + _t114*_t12;
  const double _t236 = _t201*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t237 = 0.3e1*_hc0[2];
  const double _t238 = -_hc0[3]*_hc1[0] - _hc1[1]*_t237;
  const double _t239 = -0.8e1*_t5 + 0.8e1*x0;
  const double _t240 = _t1*_t218;
  const double _t241 = _t229*_t57;
  const double _t242 = (_t180 * _t180 * _t180);
  const double _t243 = 0.2e1*_t242;
  const double _t244 = _hc0[1]*_t64;
  const double _t245 = _t20*_t210;
  const double _t246 = -_hc0[3]*_t14 + _t180*_t216 - 0.3e1*_t180*_t240 - 0.6e1*_t209 + _t215*_t239 + _t238*_t9 - _t241*_t243 + 0.3e1*_t244*_t245;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t247 = _t168*_t239;
  const double _t248 = _t168*_t180;
  const double _t249 = _t210*_t244;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t250 = _t26*_t30;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t251 = _t33*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t252 = 0.6e1*_t1;
  const double _t253 = _t244*_t66;
  const double _t254 = _hc0[0]*_t157;
  const double _t255 = _t235*_t254;
  const double _t256 = 0.4e1*_hc0[3];
  const double _t257 = _t20*_t239;
  const double _t258 = _t180*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t259 = _t185*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t260 = _t210*_t241;
  const double _t261 = _hc0[1]*_t103;
  const double _t262 = 0.8e1*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t263 = _t245*_t64;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t264 = -_hc0[0]*_hc1[5] - _hc0[5]*_hc1[0] + _hc2[1];
  const double _t265 = _hc4[5]*_t1;
  const double _t266 = _hc4[5]*_t20;
  const double _t267 = _t2*_t266;
  const double _t268 = _t265 + _t267;
  const double _t269 = -_t268;
  const double _t270 = _hc3[1]*_t8;
  const double _t271 = _t12*_t266;
  const double _t272 = _t265 + _t271;
  const double _t273 = -_t272;
  const double _t274 = -_hc0[5]*_t14 + _t17*_t269 + _t264*_t9 + _t27*_t270 - _t273*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t275 = _hc3[1]*_t24;
  const double _t276 = _t275*_t28;
  const double _t277 = _t26*_t264;
  const double _t278 = _hc4[5]*_t21;
  const double _t279 = _hc4[5]*_t2;
  const double _t280 = -_t18*_t266 + _t212*_t279 + _t278;
  const double _t281 = _hc4[5]*_t12;
  const double _t282 = _t212*_t281 - _t266*_t31 + _t278;
  const double _t283 = _t273*_t64;
  const double _t284 = -_hc0[5]*_t251 + 0.2e1*_hc3[1]*_t23*_t28*_t4*_t46*_t81 + _t17*_t280 + _t269*_t61*_t62 - _t27*_t276 - _t277*_t30 - _t282*_t36 - _t283*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t285 = _t23*_t81;
  const double _t286 = _hc3[1]*_t46;
  const double _t287 = _t285*_t286;
  const double _t288 = _t23*_t286;
  const double _t289 = 0.10e2*_t41;
  const double _t290 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t291 = -_hc4[5]*_t69;
  const double _t292 = _t172*_t18;
  const double _t293 = 0.4e1*_hc4[5];
  const double _t294 = _t58*_t98;
  const double _t295 = _t136*_t266 + _t223*_t279 - _t279*_t294 + _t291 + _t292*_t293;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t296 = _hc0[5]*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t297 = _t273*_t67;
  const double _t298 = _hc4[5]*_t54 + _t177*_t293 + _t223*_t281 - _t266*_t71 - _t281*_t294 + _t291;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t299 = _t168*_t273;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t300 = -_hc0[5]*_t231 + (0.1e1 / 0.2e1)*_hc3[0]*_t24*_t26*_t264*_t38 + 0.2e1*_hc3[0]*_t26*_t264*_t41*_t42 + 0.8e1*_hc3[1]*_t125*_t290*_t4*_t41*_t87 + (0.1e1 / 0.2e1)*_hc3[1]*_t24*_t26*_t38*_t4 + 0.2e1*_hc3[1]*_t26*_t4*_t41*_t42 - _t105*_t297 - _t107*_t299 - _t110*_t282 + _t17*_t295 - _t225*_t264 + _t269*_t59*_t62 + _t269*_t61*_t93*_t94 + 0.2e1*_t280*_t61*_t62 - _t287*_t86 - _t288*_t289*_t50 - _t296*_t73 - _t298*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t301 = _hc3[1]*_t82;
  const double _t302 = 0.12e2*_hc3[1];
  const double _t303 = _t290*_t87;
  const double _t304 = pow(_hc3[0], 0.6e1);
  const double _t305 = _t29*_t76;
  const double _t306 = 0.8e1*_t264;
  const double _t307 = _t128*_t38;
  const double _t308 = _hc4[5]*_t95;
  const double _t309 = _hc4[2]*_hc4[5];
  const double _t310 = 0.12e2*_t172;
  const double _t311 = _hc4[5]*_t111;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t312 = _hc4[5]*_t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t313 = _hc4[2]*_t192;
  const double _t314 = _hc4[3]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t315 = 0.2e1*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t316 = _hc4[5]*_t315;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t317 = _hc4[1]*_t97;
  const double _t318 = 0.18e2*_t317;
  const double _t319 = _hc4[5]*_t318;
  const double _t320 = _t100*_t175;
  const double _t321 = 0.18e2*_t155;
  const double _t322 = _t105*_t200;
  const double _t323 = _t107*_t65;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t324 = 0.2e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t325 = _t175*_t99;
  const double _t326 = _t192*_t309;
  const double _t327 = _t31*_t321;
  const double _t328 = _t193*_t71;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t329 = -_hc0[0]*_hc1[6] - _hc0[1]*_hc1[5] - _hc0[5]*_hc1[1] - _hc0[6]*_hc1[0];
  const double _t330 = _t1*_t296;
  const double _t331 = -_hc0[6]*_t14 - _t180*_t330 + _t183*_t270 - _t184*_t273 + _t185*_t299 + _t187*_t266 + _t329*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t332 = _hc4[5]*_t187;
  const double _t333 = _t1*_t28;
  const double _t334 = _t180*_t21;
  const double _t335 = _hc0[5]*_t64;
  const double _t336 = _t335*_t66;
  const double _t337 = _hc0[1]*_t283;
  const double _t338 = _hc0[0]*_hc4[5]*_t180*_t20*_t64*_t66 + _hc0[0]*_t1*_t103*_t104*_t180*_t273 + _hc0[0]*_t1*_t180*_t282*_t64 + _hc0[5]*_hc4[1]*_t180*_t20*_t35 + _hc0[5]*_t1*_t28*_t35 - _hc0[6]*_t251 + 0.2e1*_hc3[1]*_t179*_t23*_t28*_t46*_t81 - _t183*_t276 - _t184*_t282 - _t185*_t336 - _t191*_t266 - _t212*_t332 - _t250*_t329 - _t299*_t333 - _t299*_t334 - _t337*_t66;
  const double _t339 = _t180*_t296;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t340 = _t288*_t49;
  const double _t341 = _t289*_t340;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t342 = 0.2e1*_t329;
  const double _t343 = _t188*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t344 = _t180*_t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t345 = 0.2e1*_t266;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t346 = _t172*_t293;
  const double _t347 = _t168*_t232;
  const double _t348 = _t163*_t273;
  const double _t349 = _t180*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t350 = _t35*_t73;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t351 = _t202*_t282;
  const double _t352 = _hc0[5]*_t105;
  const double _t353 = _t199*_t273;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t354 = 0.2e1*_hc0[6];
  const double _t355 = -_hc0[2]*_hc1[5] - _hc0[7]*_hc1[0] - _hc1[1]*_t354 - _hc1[6]*_t201;
  const double _t356 = _t201*_t283;
  const double _t357 = 0.2e1*_t229*_t245;
  const double _t358 = -_hc0[7]*_t14 + _t185*_t356 - _t213*_t316 + _t217*_t270 - _t218*_t273 + _t224*_t345 + _t232*_t299 + _t245*_t335 - _t259*_t354 - _t273*_t357 - 0.2e1*_t330 + _t345*_t36 + _t355*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t359 = _t210*_t212;
  const double _t360 = _t324*_t64;
  const double _t361 = _t1*_t202;
  const double _t362 = 0.2e1*_t220*_t260;
  const double _t363 = _hc0[2]*_t283;
  const double _t364 = _t245*_t273;
  const double _t365 = 0.2e1*_t255;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t366 = _hc0[6]*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t367 = 0.3e1*_hc1[1];
  const double _t368 = 0.3e1*_t259;
  const double _t369 = _t324*_t57;
  const double _t370 = _t103*_t242;
  const double _t371 = _t192*_t249;
  const double _t372 = _hc0[3]*_t35;
  const double _t373 = _t229*_t273;
  const double _t374 = 0.2e1*_t257;
  const double _t375 = 0.4e1*_t258;
  const double _t376 = 0.6e1*_t261;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t377 = -_hc0[0]*_hc1[9] - _hc0[9]*_hc1[0] - _hc1[5]*_t324 + _hc2[2];
  const double _t378 = ((_hc4[5]) * (_hc4[5]));
  const double _t379 = _t20*_t378;
  const double _t380 = 0.2e1*_t379;
  const double _t381 = _t378*_t57;
  const double _t382 = 0.2e1*_t381;
  const double _t383 = _t2*_t382 + _t380;
  const double _t384 = ((_hc3[1]) * (_hc3[1]));
  const double _t385 = _t384*_t46;
  const double _t386 = _t385*_t44;
  const double _t387 = 0.2e1*_t296;
  const double _t388 = _t12*_t382 + _t380;
  const double _t389 = -_hc0[9]*_t14 + 0.2e1*_hc3[1]*_t26*_t264*_t8 + _hc3[2]*_t26*_t4*_t8 + _t17*_t383 + _t268*_t269*_t62 - _t272*_t299 - _t273*_t387 - _t36*_t388 + _t377*_t9 - _t386*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t390 = _hc3[2]*_t24;
  const double _t391 = _t28*_t390;
  const double _t392 = _t384*_t47;
  const double _t393 = _t28*_t4;
  const double _t394 = _t393*_t85;
  const double _t395 = 0.4e1*_t381;
  const double _t396 = _hc4[1]*_t395;
  const double _t397 = _t378*_t98;
  const double _t398 = _hc4[1]*_t2;
  const double _t399 = -0.2e1*_t18*_t378*_t57 + _t396 + _t397*_t398;
  const double _t400 = -_t399;
  const double _t401 = -_t280;
  const double _t402 = _hc4[1]*_t397;
  const double _t403 = _t12*_t402 - 0.2e1*_t31*_t378*_t57 + _t396;
  const double _t404 = -_t403;
  const double _t405 = _t283*_t324;
  const double _t406 = _t388*_t64;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t407 = _t168*_t272;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t408 = -_t282;
  const double _t409 = _t272*_t273;
  const double _t410 = -_hc0[9]*_t251 + 0.6e1*_hc3[0]*_t28*_t384*_t4*_t46*_t81 + 0.4e1*_hc3[1]*_t23*_t264*_t28*_t46*_t81 + 0.2e1*_hc3[2]*_t23*_t28*_t4*_t46*_t81 - _t163*_t409 + _t17*_t400 - _t250*_t377 + _t268*_t269*_t93*_t94 + _t268*_t280*_t62 + _t269*_t401*_t62 - _t27*_t391 - 0.2e1*_t276*_t277 - _t282*_t387 - _t282*_t407 - _t299*_t408 - _t36*_t404 + _t383*_t61*_t62 - _t392*_t394*_t88 - _t405*_t66 - _t406*_t67;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t411 = _hc3[2]*_t46;
  const double _t412 = 0.3e1*_t38;
  const double _t413 = _t121*_t412;
  const double _t414 = _t385*_t4;
  const double _t415 = _t123*_t41;
  const double _t416 = _t23*_t50;
  const double _t417 = _t4*_t41;
  const double _t418 = _t287*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t419 = _t192*_t378;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t420 = -0.12e2*_t378*_t58*_t97;
  const double _t421 = 0.12e2*_t317;
  const double _t422 = _t378*_t421;
  const double _t423 = -_t295;
  const double _t424 = 0.4e1*_hc0[5];
  const double _t425 = _t168*_t408;
  const double _t426 = 0.2e1*_t425;
  const double _t427 = _t273*_t66;
  const double _t428 = _t105*_t324;
  const double _t429 = _t272*_t282;
  const double _t430 = _t159*_t254;
  const double _t431 = -_t298;
  const double _t432 = _hc0[0]*_t167;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t433 = _hc0[9]*_t35;
  const double _t434 = _t1*_t433;
  const double _t435 = _hc3[2]*_t8;
  const double _t436 = _t180*_t266;
  const double _t437 = -_hc0[0]*_hc1[10] - _hc0[1]*_hc1[9] - _hc0[10]*_hc1[0] - _hc0[9]*_hc1[1] - _hc1[5]*_t354 - _hc1[6]*_t324;
  const double _t438 = _t26*_t270;
  const double _t439 = _t273*_t35;
  const double _t440 = _t229*_t409;
  const double _t441 = 0.2e1*_t185;
  const double _t442 = -_hc0[10]*_t14 - _t179*_t386 - _t180*_t434 + _t183*_t435 - _t184*_t388 + _t185*_t405 - _t187*_t382 + _t207*_t388 - _t272*_t337 - _t299*_t436 + _t342*_t438 - _t354*_t439 + _t387*_t436 + _t407*_t436 + _t437*_t9 + _t440*_t441;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t443 = _t266*_t28;
  const double _t444 = 0.4e1*_t296;
  const double _t445 = _t180*_t444;
  const double _t446 = _t179*_t88;
  const double _t447 = _t28*_t85;
  const double _t448 = _t26*_t276;
  const double _t449 = _t168*_t333;
  const double _t450 = _t180*_t407;
  const double _t451 = _hc4[5]*_t212;
  const double _t452 = _t282*_t35;
  const double _t453 = _t232*_t28;
  const double _t454 = _t283*_t66;
  const double _t455 = _t406*_t66;
  const double _t456 = 0.2e1*_t259;
  const double _t457 = 0.4e1*_hc0[6];
  const double _t458 = _t35*_t436;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t459 = 0.2e1*_hc1[1];
  const double _t460 = 0.2e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t461 = _t210*_t64;
  const double _t462 = _hc4[5]*_t461;
  const double _t463 = 0.2e1*_t438;
  const double _t464 = 0.2e1*_t439;
  const double _t465 = _t283*_t424;
  const double _t466 = _t201*_t272;
  const double _t467 = _t466*_t64;
  const double _t468 = _t185*_t283;
  const double _t469 = _t260*_t293;
  const double _t470 = _t103*_t424;
  const double _t471 = 0.6e1*_t245*_t254;
  const double _t472 = _t185*_t406;
  const double _t473 = _t57*(-0.2e1*_hc4[0] + 0.2e1*_t11);
  const double _t474 = 0.4e1*_t1;
  const double _t475 = 0.4e1*_t185;
  const double _t476 = _t261*_t475;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t477 = 0.3e1*_hc0[5];
  const double _t478 = 0.3e1*_hc1[5];
  const double _t479 = -_hc0[0]*_hc1[12] - _hc0[12]*_hc1[0] - _hc0[9]*_t478 - _hc1[9]*_t477 + _hc2[3];
  const double _t480 = ((_hc4[5]) * (_hc4[5]) * (_hc4[5]));
  const double _t481 = _t192*_t480;
  const double _t482 = _t480*_t98;
  const double _t483 = _t2*_t482 + _t481;
  const double _t484 = -_t483;
  const double _t485 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t486 = _t46*_t485;
  const double _t487 = _t43*_t486;
  const double _t488 = 0.6e1*_t42;
  const double _t489 = _hc3[0]*_t488;
  const double _t490 = _hc3[2]*_t286;
  const double _t491 = _t489*_t490;
  const double _t492 = _hc3[0]*_t385;
  const double _t493 = _t488*_t492;
  const double _t494 = 0.3e1*_hc0[9];
  const double _t495 = _t12*_t482 + _t481;
  const double _t496 = -_t495;
  const double _t497 = 0.3e1*_t296;
  const double _t498 = -_t383;
  const double _t499 = 0.2e1*_t265;
  const double _t500 = 0.2e1*_t267 + _t499;
  const double _t501 = _t283*_t477;
  const double _t502 = 0.2e1*_t407;
  const double _t503 = -_t388;
  const double _t504 = 0.2e1*_t271 + _t499;
  const double _t505 = -_hc0[12]*_t14 + 0.3e1*_hc3[1]*_t26*_t377*_t8 + 0.3e1*_hc3[2]*_t26*_t264*_t8 + _hc3[3]*_t26*_t4*_t8 + _t17*_t484 + 0.8e1*_t23*_t4*_t485*_t49*_t87 - _t264*_t493 + _t268*_t269*_t500*_t93 + 0.2e1*_t268*_t383*_t62 + _t269*_t498*_t62 - _t272*_t501 - _t299*_t503 - _t36*_t496 - _t388*_t497 - _t388*_t502 - _t4*_t487 - _t4*_t491 - _t439*_t494 - _t440*_t504 + _t479*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t506 = _hc3[3]*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t507 = _hc3[1]*_t47;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t508 = _t23*_t485;
  const double _t509 = _t264*_t28;
  const double _t510 = _t392*_t87;
  const double _t511 = 0.24e2*_t85;
  const double _t512 = _t318*_t480;
  const double _t513 = _t12*_t175;
  const double _t514 = _t266*_t55;
  const double _t515 = 0.2e1*_hc4[5]*_t18*_t20 - _t228*_t279 - _t514;
  const double _t516 = _t477*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t517 = _t168*_t503;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t518 = _t164*_t272;
  const double _t519 = _t163*_t503;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t520 = _t229*_t504;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t521 = 0.2e1*_hc4[5]*_t20*_t31 - _t228*_t281 - _t514;
  const double _t522 = _t408*_t520;
  const double _t523 = _t409*_t504;
  const double _t524 = _t254*_t523;
  const double _t525 = 0.3e1*_hc1[9];
  const double _t526 = _t26*_t435;
  const double _t527 = 0.3e1*_t439;
  const double _t528 = 0.3e1*_t388;
  const double _t529 = _t272*_t283;
  const double _t530 = _hc0[5]*_t103;
  const double _t531 = _t180*_t252;
  const double _t532 = _t272*_t520;
  const double _t533 = _t180*_t345;
  const double _t534 = _t273*_t520;
  const double _t535 = _t229*_t272;
  const double _t536 = 0.2e1*_t503;
  const double _t537 = _t261*_t504;
  const double _t538 = 0.3e1*_t185;
  const double _t539 = 0.4e1*_hc0[12];
  const double _t540 = 0.6e1*_hc0[9];
  const double _t541 = ((_hc4[5]) * (_hc4[5]) * (_hc4[5]) * (_hc4[5]));
  const double _t542 = _t152*_t541;
  const double _t543 = _t175*_t541;
  const double _t544 = _t4*_t46;
  const double _t545 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t546 = 0.12e2*_t42;
  const double _t547 = 0.4e1*_t379;
  const double _t548 = -_t2*_t395 - _t547;
  const double _t549 = 0.3e1*_t407;
  const double _t550 = _t272*_t335;
  const double _t551 = 0.3e1*_t265;
  const double _t552 = 0.3e1*_t267 + _t551;
  const double _t553 = -_t12*_t395 - _t547;
  const double _t554 = 0.3e1*_t271 + _t551;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t555 = -_hc0[0]*_hc1[15] - _hc0[15]*_hc1[0] + _hc2[5];
  const double _t556 = _hc4[15]*_t1;
  const double _t557 = _hc4[15]*_t20;
  const double _t558 = _t2*_t557;
  const double _t559 = _t556 + _t558;
  const double _t560 = -_t559;
  const double _t561 = _hc3[5]*_t8 - _t29;
  const double _t562 = _t12*_t557;
  const double _t563 = _t556 + _t562;
  const double _t564 = -_t563;
  const double _t565 = -_hc0[15]*_t14 + _t17*_t560 + _t27*_t561 - _t36*_t564 + _t555*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t566 = _t26*_t555;
  const double _t567 = _t24*_t28;
  const double _t568 = -_hc3[5]*_t567 + _t28*_t44;
  const double _t569 = _t18*_t557;
  const double _t570 = _hc4[16]*_t20;
  const double _t571 = _t2*_t570;
  const double _t572 = _hc4[16]*_t1;
  const double _t573 = -_hc4[1]*_hc4[15]*_t20 + _t572;
  const double _t574 = -0.2e1*_hc4[1]*_hc4[15]*_t2*_t57 + _t569 + _t571 + _t573;
  const double _t575 = -_t574;
  const double _t576 = _t31*_t557;
  const double _t577 = _t12*_t570;
  const double _t578 = -0.2e1*_hc4[1]*_hc4[15]*_t12*_t57 + _t573 + _t576 + _t577;
  const double _t579 = -_t578;
  const double _t580 = -_hc0[15]*_t251 - _t109*_t564 + _t17*_t575 + 0.2e1*_t23*_t28*_t4*_t42*_t46*_t561 + _t26*_t4*_t568 - _t30*_t566 - _t36*_t579 + _t560*_t61*_t62;
  const double _t581 = 0.2e1*_t555;
  const double _t582 = _t46*_t561;
  const double _t583 = _t4*_t582;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t584 = _t38*_t42;
  const double _t585 = _t23*_t584;
  const double _t586 = _t23*_t82;
  const double _t587 = _t41*_t586;
  const double _t588 = _hc3[0]*_t584;
  const double _t589 = (0.1e1 / 0.2e1)*_hc3[5]*_t24*_t38 + 0.2e1*_hc3[5]*_t41*_t42 - _t41*_t83 - _t588;
  const double _t590 = _hc4[17]*_t20;
  const double _t591 = 0.2e1*_t570;
  const double _t592 = _hc4[15]*_t2;
  const double _t593 = -0.2e1*_hc4[1]*_hc4[16]*_t20 + _hc4[15]*_t69 + _hc4[17]*_t1;
  const double _t594 = -0.4e1*_hc4[1]*_hc4[15]*_t18*_t57 - 0.4e1*_hc4[1]*_hc4[16]*_t2*_t57 - 0.2e1*_hc4[15]*_hc4[2]*_t2*_t57 - 0.2e1*_hc4[15]*_hc4[2]*_t20 + _t18*_t591 + _t2*_t590 + _t294*_t592 + _t593;
  const double _t595 = -_t594;
  const double _t596 = _hc4[15]*_t12;
  const double _t597 = -0.4e1*_hc4[1]*_hc4[15]*_t31*_t57 - 0.4e1*_hc4[1]*_hc4[16]*_t12*_t57 - 0.2e1*_hc4[15]*_hc4[2]*_t12*_t57 - _hc4[15]*_hc4[2]*_t20 + _t12*_t590 + _t294*_t596 + _t31*_t591 + _t557*_t71 + _t593;
  const double _t598 = -_t597;
  const double _t599 = -_hc0[15]*_t231 - _hc0[15]*_t350 + (0.1e1 / 0.2e1)*_hc3[0]*_t24*_t26*_t38*_t555 + 0.2e1*_hc3[0]*_t26*_t41*_t42*_t555 - _t110*_t579 - _t161*_t564 - _t169*_t564 + _t17*_t595 + 0.4e1*_t23*_t28*_t4*_t42*_t46*_t568 + _t26*_t4*_t589 + 0.8e1*_t290*_t4*_t41*_t561*_t85*_t87 - _t343*_t581 - _t36*_t598 + _t560*_t59*_t62 + _t560*_t61*_t93*_t94 + 0.2e1*_t575*_t61*_t62 - _t583*_t585 - _t583*_t587;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t600 = 0.8e1*_t555;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t601 = _t561*_t87;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t602 = _t290*_t601;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t603 = _t46*_t568;
  const double _t604 = _t4*_t603;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t605 = _hc3[5]*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t606 = 0.2e1*_hc0[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t607 = _t163*_t564;
  const double _t608 = 0.2e1*_t607;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t609 = _hc0[15]*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t610 = _hc4[18]*_t20;
  const double _t611 = 0.3e1*_t590;
  const double _t612 = _hc4[15]*_t95;
  const double _t613 = _hc4[15]*_t18;
  const double _t614 = 0.18e2*_hc4[16];
  const double _t615 = _t155*_t614;
  const double _t616 = _hc4[15]*_hc4[2];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t617 = _hc4[15]*_t315;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t618 = _hc4[17]*_t193;
  const double _t619 = _hc4[16]*_t192;
  const double _t620 = 0.12e2*_hc4[16];
  const double _t621 = _hc4[15]*_t318;
  const double _t622 = _hc4[15]*_t111 - _hc4[16]*_t197 - _hc4[18]*_t1 + _t113*_t590;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t623 = _t168*_t564;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t624 = _hc4[15]*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t625 = -_hc0[0]*_hc1[16] - _hc0[1]*_hc1[15] - _hc0[15]*_hc1[1] - _hc0[16]*_hc1[0];
  const double _t626 = -_hc0[16]*_t14 + _t183*_t561 - _t184*_t564 - _t185*_t609 + _t185*_t623 + _t187*_t557 + _t625*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t627 = _hc4[15]*_t212;
  const double _t628 = _hc0[15]*_t64;
  const double _t629 = _t244*_t564;
  const double _t630 = _hc0[0]*_hc4[15]*_t180*_t20*_t64*_t66 + _hc0[0]*_hc4[16]*_t180*_t20*_t35 + _hc0[0]*_t1*_t103*_t104*_t180*_t564 + _hc0[0]*_t1*_t180*_t579*_t64 + _hc0[15]*_hc4[1]*_t180*_t20*_t35 + _hc0[15]*_t1*_t28*_t35 - _hc0[16]*_t251 + 0.2e1*_t179*_t23*_t28*_t42*_t46*_t561 + _t179*_t26*_t568 - _t184*_t579 - _t185*_t628*_t66 - _t187*_t627 - _t191*_t557 - _t250*_t625 - _t333*_t623 - _t334*_t623 - _t629*_t66;
  const double _t631 = _t1*_t609;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t632 = _t56*_t609;
  const double _t633 = _hc4[15]*_t187;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t634 = _t180*_t609;
  const double _t635 = 0.2e1*_t625;
  const double _t636 = _t179*_t582;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t637 = _t28*_t557;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t638 = 0.4e1*_hc4[15];
  const double _t639 = _t172*_t638;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t640 = _t232*_t607;
  const double _t641 = _t168*_t579;
  const double _t642 = _t232*_t641;
  const double _t643 = _hc0[15]*_t105;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t644 = _t564*_t66;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t645 = _t202*_t579;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t646 = -_hc0[16]*_t459 - _hc0[17]*_hc1[0] - _hc0[2]*_hc1[15] - _hc1[16]*_t201;
  const double _t647 = _hc0[16]*_t35;
  const double _t648 = 0.2e1*_t647;
  const double _t649 = _t180*_t557;
  const double _t650 = 0.2e1*_t184;
  const double _t651 = _t564*_t64;
  const double _t652 = _t185*_t651;
  const double _t653 = _hc0[15]*_t263 - _hc0[17]*_t14 - _t185*_t648 + _t201*_t652 - _t213*_t617 + _t217*_t561 - _t218*_t564 + _t232*_t623 - _t357*_t564 + 0.2e1*_t36*_t557 - 0.2e1*_t631 + _t646*_t9 + _t649*_t650;
  const double _t654 = _hc4[16]*_t315;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t655 = _t606*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t656 = _hc4[1]*_t98;
  const double _t657 = _hc4[15]*_t656;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t658 = _t57*_t638;
  const double _t659 = _t201*_t651;
  const double _t660 = _t229*_t564;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t661 = _t23*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t662 = _t28*_t661;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t663 = _t208*_t582;
  const double _t664 = 0.2e1*_hc0[16];
  const double _t665 = _hc0[15]*_t103;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t666 = _t64*_t644;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t667 = _t185*_t564;
  const double _t668 = _t245*_t564;
  const double _t669 = _t57*_t606;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t670 = -_hc0[0]*_hc1[19] - _hc0[15]*_hc1[5] - _hc0[19]*_hc1[0] - _hc0[5]*_hc1[15] + _hc2[6];
  const double _t671 = _hc4[15]*_t345;
  const double _t672 = _t279*_t617 + _t671;
  const double _t673 = _hc3[6]*_t8 - _t275;
  const double _t674 = _t281*_t617 + _t671;
  const double _t675 = 0.2e1*_t29;
  const double _t676 = _hc3[1]*_t675;
  const double _t677 = -_hc0[19]*_t14 + _hc3[1]*_t26*_t555*_t8 + _t17*_t672 + _t26*_t264*_t561 + _t26*_t4*_t673 + _t268*_t560*_t62 - _t273*_t609 - _t296*_t564 - _t36*_t674 - _t407*_t564 - _t583*_t676 + _t670*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t678 = _hc3[1]*_t43;
  const double _t679 = -_hc3[6]*_t567 + _t28*_t678;
  const double _t680 = 0.8e1*_t601;
  const double _t681 = _t28*_t50*_t507;
  const double _t682 = _hc4[16]*_t345 - _hc4[5]*_t639;
  const double _t683 = _t279*_t654 - _t279*_t657 + _t312*_t617 + _t682;
  const double _t684 = _hc0[15]*_t283;
  const double _t685 = _t281*_t654 - _t281*_t657 + _t316*_t624 + _t682;
  const double _t686 = _t272*_t564;
  const double _t687 = -_hc0[19]*_t251 + 0.4e1*_hc3[0]*_hc3[1]*_t28*_t4*_t42*_t46*_t561 + 0.2e1*_hc3[1]*_t23*_t28*_t46*_t555*_t81 - _t109*_t674 - _t163*_t686 + _t17*_t683 + 0.2e1*_t23*_t264*_t28*_t42*_t46*_t561 + 0.2e1*_t23*_t28*_t4*_t42*_t46*_t673 - _t250*_t670 + _t26*_t264*_t568 + _t26*_t4*_t679 + _t268*_t560*_t93*_t94 + _t268*_t575*_t62 - _t276*_t566 - _t282*_t609 - _t296*_t579 - _t335*_t644 - _t36*_t685 + _t401*_t560*_t62 - _t407*_t579 - _t408*_t623 - _t604*_t676 + _t61*_t62*_t672 - _t66*_t684 - _t680*_t681;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t688 = 0.2e1*_t670;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t689 = _t46*_t673;
  const double _t690 = _t4*_t689;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t691 = _hc3[1]*_t583;
  const double _t692 = 0.12e2*_t41;
  const double _t693 = _t4*_t561;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t694 = _t264*_t582;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t695 = _t568*_t87;
  const double _t696 = 0.16e2*_t681;
  const double _t697 = _t286*_t4;
  const double _t698 = _t675*_t697;
  const double _t699 = _hc4[17]*_t315;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t700 = _hc4[16]*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t701 = _t293*_t700;
  const double _t702 = _hc4[16]*_t421;
  const double _t703 = _hc4[15]*_hc4[5];
  const double _t704 = _t703*_t98;
  const double _t705 = _hc4[15]*_t279;
  const double _t706 = _t175*_t58;
  const double _t707 = 0.12e2*_t155;
  const double _t708 = -_hc4[16]*_hc4[5]*_t173 + _hc4[17]*_t345 + _t703*_t707;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t709 = _t335*_t564;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t710 = _t272*_t579;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t711 = _hc4[15]*_t316;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t712 = _hc4[15]*_t281;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t713 = -_hc0[0]*_hc1[20] - _hc0[1]*_hc1[19] - _hc0[15]*_hc1[6] - _hc0[16]*_hc1[5] - _hc0[19]*_hc1[1] - _hc0[20]*_hc1[0] - _hc0[5]*_hc1[16] - _hc0[6]*_hc1[15];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t714 = _t26*_t561;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t715 = _t168*_t674;
  const double _t716 = _t229*_t686;
  const double _t717 = -_hc0[19]*_t259 - _hc0[20]*_t14 + _t183*_t673 - _t184*_t674 + _t185*_t684 + _t185*_t709 + _t185*_t715 - _t187*_t711 + _t266*_t634 - _t272*_t629 - _t273*_t647 + _t329*_t714 + _t339*_t557 - _t366*_t564 + _t407*_t649 - _t436*_t623 + _t438*_t625 + _t441*_t716 - _t636*_t676 + _t713*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t718 = _t49*_t507;
  const double _t719 = _t179*_t676;
  const double _t720 = _t57*_t703;
  const double _t721 = _hc0[16]*_t283;
  const double _t722 = _t244*_t579;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t723 = 0.2e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t724 = _hc4[5]*_t658;
  const double _t725 = _t180*_t647;
  const double _t726 = _hc4[15]*_t461;
  const double _t727 = 0.2e1*_hc1[6];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t728 = _t35*_t564;
  const double _t729 = _t324*_t651;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t730 = _t260*_t638;
  const double _t731 = _t64*_t674;
  const double _t732 = _t185*_t731;
  const double _t733 = _t103*_t606;
  const double _t734 = _t103*_t668;
  const double _t735 = _hc0[2]*_t651;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t736 = _hc4[15]*_t419;
  const double _t737 = _t397*_t592 + _t736;
  const double _t738 = -_t737;
  const double _t739 = -_hc0[0]*_hc1[22] - _hc0[15]*_hc1[9] - _hc0[19]*_t460 - _hc0[22]*_hc1[0] - _hc0[9]*_hc1[15] - _hc1[19]*_t324 + _hc2[7];
  const double _t740 = _hc3[7]*_t8 - _t390;
  const double _t741 = _t397*_t596 + _t736;
  const double _t742 = -_t741;
  const double _t743 = 0.4e1*_t29;
  const double _t744 = _hc3[1]*_t743;
  const double _t745 = _hc3[2]*_t675;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t746 = 0.2e1*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t747 = _t384*_t746;
  const double _t748 = -_hc0[22]*_t14 - _hc0[9]*_t728 + 0.2e1*_hc3[1]*_t26*_t670*_t8 + _hc3[2]*_t26*_t555*_t8 + _t17*_t738 + 0.8e1*_t23*_t384*_t4*_t561*_t81*_t87 + 0.2e1*_t26*_t264*_t673 + _t26*_t377*_t561 + _t26*_t4*_t740 + _t268*_t500*_t560*_t93 + 0.2e1*_t268*_t62*_t672 - _t272*_t684 - _t272*_t729 - _t36*_t742 - _t386*_t555 - _t387*_t674 - _t388*_t609 - _t439*_t723 + _t498*_t560*_t62 - _t502*_t674 - _t517*_t564 - _t520*_t686 - _t583*_t745 - _t583*_t747 - _t690*_t744 - _t694*_t744 + _t739*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t749 = _hc3[2]*_t43;
  const double _t750 = _t697*_t743;
  const double _t751 = _t28*_t601;
  const double _t752 = _t603*_t744;
  const double _t753 = _hc4[16]*_t397;
  const double _t754 = -0.18e2*_hc4[1]*_hc4[15]*_t378*_t97 + _hc4[16]*_t419;
  const double _t755 = _t202*_t674;
  const double _t756 = _t504*_t686;
  const double _t757 = _t158*_t254;
  const double _t758 = _t35*_t723;
  const double _t759 = _t35*_t674;
  const double _t760 = _t26*_t673;
  const double _t761 = _t185*_t674;
  const double _t762 = _t180*_t623;
  const double _t763 = _t582*_t744;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t764 = _t272*_t651;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t765 = _t185*_t686;
  const double _t766 = _t520*_t564;
  const double _t767 = _t229*_t667;
  const double _t768 = _t254*_t538;
  const double _t769 = _hc4[15]*_t480;
  const double _t770 = _t152*_t769;
  const double _t771 = _t175*_t2;
  const double _t772 = _hc0[19]*_t35;
  const double _t773 = 0.6e1*_t29;
  const double _t774 = _hc3[2]*_t773;
  const double _t775 = 0.6e1*_t24*_t384;
  const double _t776 = _t29*_t689;
  const double _t777 = _hc3[1]*_t773;
  const double _t778 = 0.3e1*_hc0[19];
  const double _t779 = _t272*_t606;
  const double _t780 = _t503*_t651;
  const double _t781 = 0.3e1*_t674;
  const double _t782 = _t254*_t554;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t783 = -_hc0[0]*_hc1[25] - _hc0[25]*_hc1[0] - _hc1[15]*_t606 + _hc2[9];
  const double _t784 = ((_hc4[15]) * (_hc4[15]));
  const double _t785 = _t20*_t784;
  const double _t786 = 0.2e1*_t785;
  const double _t787 = _t57*_t784;
  const double _t788 = 0.2e1*_t787;
  const double _t789 = _t2*_t788 + _t786;
  const double _t790 = _t560*_t62;
  const double _t791 = 0.2e1*_t609;
  const double _t792 = _t12*_t788 + _t786;
  const double _t793 = -_hc3[5]*_t746 + _hc3[9]*_t8 + _t44;
  const double _t794 = 0.2e1*_hc3[5];
  const double _t795 = -_t29*_t794 + _t661;
  const double _t796 = _t4*_t795;
  const double _t797 = -_hc0[25]*_t14 + _t17*_t789 + _t27*_t793 - _t36*_t792 + _t559*_t790 - _t563*_t623 - _t564*_t791 + _t581*_t714 + _t582*_t796 + _t783*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t798 = _t26*_t568;
  const double _t799 = _t555*_t582;
  const double _t800 = 0.4e1*_t42;
  const double _t801 = _t23*_t800;
  const double _t802 = _t28*_t801;
  const double _t803 = _t784*_t98;
  const double _t804 = _t638*_t700;
  const double _t805 = 0.4e1*_t787;
  const double _t806 = 0.4e1*_t557;
  const double _t807 = -_hc4[1]*_t805 + _hc4[16]*_t806;
  const double _t808 = _t18*_t788 + _t2*_t804 - _t398*_t803 + _t807;
  const double _t809 = 0.4e1*_hc3[5]*_t28*_t42 - _hc3[9]*_t567 - _t28*_t83;
  const double _t810 = _t560*_t94;
  const double _t811 = _t559*_t93;
  const double _t812 = _t46*_t793;
  const double _t813 = _t4*_t812;
  const double _t814 = _t559*_t62;
  const double _t815 = 0.4e1*_hc3[0]*_hc3[5]*_t28*_t42 - _t28*_t586;
  const double _t816 = _t46*_t796;
  const double _t817 = _t601*_t796;
  const double _t818 = _hc4[1]*_t803;
  const double _t819 = _t12*_t804 - _t12*_t818 + _t31*_t788 + _t807;
  const double _t820 = _t563*_t564;
  const double _t821 = _t168*_t563;
  const double _t822 = -_hc0[25]*_t251 - _t109*_t792 + _t145*_t789 - _t163*_t820 + _t17*_t808 - _t250*_t783 + _t27*_t809 - _t36*_t819 + _t568*_t816 + _t574*_t790 + _t575*_t814 - _t578*_t623 - _t579*_t791 - _t579*_t821 + _t581*_t798 + _t583*_t815 - _t606*_t666 + _t662*_t813 + _t799*_t802 + _t802*_t817 + _t810*_t811;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t823 = _t26*_t783;
  const double _t824 = 0.12e2*_t285;
  const double _t825 = _t41*_t824;
  const double _t826 = _t290*_t41;
  const double _t827 = 0.16e2*_t555;
  const double _t828 = _t23*_t28*_t42;
  const double _t829 = _t793*_t88;
  const double _t830 = _t393*_t46;
  const double _t831 = _t4*_t815;
  const double _t832 = 0.2e1*_t831;
  const double _t833 = _t144*_t559;
  const double _t834 = _t131*_t561;
  const double _t835 = _t796*_t834;
  const double _t836 = _t796*_t828;
  const double _t837 = 0.2e1*_t574;
  const double _t838 = _t810*_t93;
  const double _t839 = _t575*_t811;
  const double _t840 = 0.2e1*_t94;
  const double _t841 = _t575*_t62;
  const double _t842 = _hc3[5]*_t81;
  const double _t843 = _t692*_t842;
  const double _t844 = _t122*_t23;
  const double _t845 = _t105*_t606;
  const double _t846 = 0.4e1*_hc0[15];
  const double _t847 = _t606*_t651;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t848 = _t192*_t784;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t849 = 0.4e1*((_hc4[16]) * (_hc4[16]));
  const double _t850 = _t57*_t849;
  const double _t851 = _t421*_t784;
  const double _t852 = _hc4[17]*_t658;
  const double _t853 = _hc4[16]*_t262;
  const double _t854 = _t58*_t784;
  const double _t855 = _hc4[15]*_hc4[16];
  const double _t856 = _hc4[17]*_t806 - 0.16e2*_t172*_t855 + _t20*_t849 + _t707*_t784;
  const double _t857 = 0.2e1*_t578;
  const double _t858 = _t563*_t579;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t859 = _hc0[25]*_t35;
  const double _t860 = 0.2e1*_hc1[15];
  const double _t861 = -_hc0[0]*_hc1[26] - _hc0[1]*_hc1[25] - _hc0[16]*_t860 - _hc0[25]*_hc1[1] - _hc0[26]*_hc1[0] - _hc1[16]*_t606;
  const double _t862 = _t229*_t820;
  const double _t863 = -_hc0[26]*_t14 + _t183*_t793 - _t184*_t792 - _t185*_t859 - _t187*_t788 + _t207*_t792 + _t441*_t862 - _t563*_t629 - _t564*_t648 + _t606*_t652 - _t623*_t649 + _t635*_t714 + _t636*_t795 + _t649*_t791 + _t649*_t821 + _t861*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t864 = _t180*_t821;
  const double _t865 = _t168*_t792;
  const double _t866 = 0.4e1*_hc0[16];
  const double _t867 = 0.2e1*_t728;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t868 = 0.2e1*_t821;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t869 = _t651*_t846;
  const double _t870 = 0.2e1*_t714;
  const double _t871 = _t563*_t649;
  const double _t872 = _t185*_t792;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t873 = _t582*_t795;
  const double _t874 = _hc4[5]*_t848;
  const double _t875 = _t279*_t803 + _t874;
  const double _t876 = -_t875;
  const double _t877 = -_hc0[0]*_hc1[28] - _hc0[19]*_t860 - _hc0[25]*_hc1[5] - _hc0[28]*_hc1[0] - _hc0[5]*_hc1[25] - _hc1[19]*_t606 + _hc2[10];
  const double _t878 = -_t672;
  const double _t879 = _t281*_t803 + _t874;
  const double _t880 = -_t879;
  const double _t881 = _hc3[10]*_t8 - _hc3[6]*_t746 + _t678;
  const double _t882 = -_t674;
  const double _t883 = 0.4e1*_hc3[0]*_hc3[1]*_t42 - _hc3[6]*_t675 - _t275*_t794;
  const double _t884 = -_hc0[25]*_t439 - _hc0[28]*_t14 + _hc3[1]*_t26*_t783*_t8 + _t17*_t876 + _t26*_t264*_t793 + _t26*_t4*_t881 + 0.2e1*_t26*_t555*_t673 + 0.2e1*_t26*_t561*_t670 + _t264*_t46*_t561*_t795 + _t268*_t62*_t789 - _t296*_t792 - _t36*_t880 + _t4*_t46*_t561*_t883 + _t4*_t46*_t673*_t795 - _t407*_t792 + _t500*_t559*_t560*_t93 - _t520*_t820 + _t559*_t62*_t672 + _t560*_t62*_t878 - _t563*_t709 - _t606*_t764 - _t623*_t882 - _t674*_t791 - _t674*_t821 - _t676*_t813 - _t723*_t728 - _t744*_t799 - _t744*_t817 + _t877*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t885 = _t620*_t97;
  const double _t886 = -0.18e2*_hc4[1]*_hc4[5]*_t784*_t97 + _t620*_t720;
  const double _t887 = _t28*_t507;
  const double _t888 = _hc0[25]*_t283;
  const double _t889 = _t601*_t744;
  const double _t890 = _t121*_t302;
  const double _t891 = _t28*_t800;
  const double _t892 = _hc4[5]*_t803;
  const double _t893 = _t563*_t674;
  const double _t894 = _t272*_t792;
  const double _t895 = _t504*_t820;
  const double _t896 = _t564*_t578;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t897 = _t26*_t793;
  const double _t898 = _t563*_t651;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t899 = _t179*_t795;
  const double _t900 = _t103*_t846;
  const double _t901 = _t229*_t441;
  const double _t902 = 0.2e1*_t882;
  const double _t903 = _t378*_t784;
  const double _t904 = _t152*_t903;
  const double _t905 = 0.4e1*_hc0[19];
  const double _t906 = _hc3[2]*_t743;
  const double _t907 = 0.4e1*_t24;
  const double _t908 = _t384*_t907;
  const double _t909 = _hc3[1]*_t29;
  const double _t910 = _t582*_t909;
  const double _t911 = _t796*_t909;
  const double _t912 = _t103*_t895;
  const double _t913 = 0.2e1*_t520;
  const double _t914 = 0.4e1*_hc3[6];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t915 = 0.3e1*_hc0[15];
  const double _t916 = 0.3e1*_hc0[25];
  const double _t917 = -_hc0[0]*_hc1[31] - _hc0[31]*_hc1[0] - _hc1[15]*_t916 - _hc1[25]*_t915 + _hc2[12];
  const double _t918 = ((_hc4[15]) * (_hc4[15]) * (_hc4[15]));
  const double _t919 = _t192*_t918;
  const double _t920 = _t918*_t98;
  const double _t921 = _t2*_t920 + _t919;
  const double _t922 = -_t921;
  const double _t923 = 0.2e1*_t814;
  const double _t924 = _t12*_t920 + _t919;
  const double _t925 = -_t924;
  const double _t926 = 0.3e1*_t609;
  const double _t927 = -_t789;
  const double _t928 = 0.3e1*_t783;
  const double _t929 = 0.3e1*_t897;
  const double _t930 = 0.2e1*_t556;
  const double _t931 = 0.2e1*_t558 + _t930;
  const double _t932 = _t560*_t811;
  const double _t933 = 0.3e1*_t24;
  const double _t934 = _hc3[12]*_t8 + 0.6e1*_hc3[5]*_t42 - _hc3[9]*_t933 - _t83;
  const double _t935 = -_t792;
  const double _t936 = 0.3e1*_t555;
  const double _t937 = 0.2e1*_t816;
  const double _t938 = 0.2e1*_t562 + _t930;
  const double _t939 = ((_hc3[5]) * (_hc3[5]));
  const double _t940 = 0.8e1*_hc3[0]*_hc3[5]*_t42 - _hc3[9]*_t675 - _t586 - _t746*_t939;
  const double _t941 = 0.4e1*_hc3[5];
  const double _t942 = -_t29*_t941 + _t801;
  const double _t943 = -_hc0[31]*_t14 + _t17*_t922 + _t27*_t934 - _t36*_t925 + _t555*_t929 + _t583*_t940 - _t623*_t935 + _t714*_t928 - _t728*_t916 + _t789*_t923 + _t790*_t927 - _t792*_t868 - _t792*_t926 + _t793*_t937 + _t817*_t942 - _t862*_t938 + _t873*_t936 - _t898*_t915 + _t9*_t917 + _t931*_t932;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t944 = _t23*_t488;
  const double _t945 = _t28*_t944;
  const double _t946 = _t614*_t784*_t97;
  const double _t947 = -0.18e2*_hc4[1]*_t918*_t97 + _t614*_t787;
  const double _t948 = _t789*_t811;
  const double _t949 = _t555*_t812;
  const double _t950 = _t62*_t789;
  const double _t951 = _t560*_t931;
  const double _t952 = _t93*_t931;
  const double _t953 = -_t55*_t557 + 0.2e1*_t572;
  const double _t954 = _t555*_t795;
  const double _t955 = 0.3e1*_t859;
  const double _t956 = _t601*_t942;
  const double _t957 = _t796*_t942;
  const double _t958 = 0.24e2*_t842;
  const double _t959 = _t563*_t792;
  const double _t960 = _t834*_t957;
  const double _t961 = _t651*_t915;
  const double _t962 = _t64*_t915;
  const double _t963 = _t820*_t938;
  const double _t964 = _t229*_t938;
  const double _t965 = 0.3e1*_hc1[25];
  const double _t966 = 0.3e1*_hc1[15];
  const double _t967 = 0.3e1*_t728;
  const double _t968 = 0.3e1*_t792;
  const double _t969 = _t168*_t935;
  const double _t970 = 0.2e1*_t649;
  const double _t971 = _t564*_t964;
  const double _t972 = 0.2e1*_t935;
  const double _t973 = _t254*_t963;
  const double _t974 = _hc4[5]*_t918;
  const double _t975 = _t152*_t974;
  const double _t976 = 0.6e1*_t783;
  const double _t977 = _t266*_t638;
  const double _t978 = 0.6e1*_hc0[25];
  const double _t979 = 0.4e1*_hc0[31];
  const double _t980 = ((_hc4[15]) * (_hc4[15]) * (_hc4[15]) * (_hc4[15]));
  const double _t981 = _t152*_t980;
  const double _t982 = _t175*_t980;
  const double _t983 = 0.4e1*_t785;
  const double _t984 = _hc3[9]*_t546;
  const double _t985 = 0.3e1*_t556;
#endif

  const double f = A*_t15;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = A*_t37;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = A*_t74;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = A*_t117;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = A*(-pow(_hc3[0], 0.7e1)*_t126*_t132/pow(_t7, 0.11e2) + _t101*_t63 + 0.3e1*_t102*_t145 - _t106*_t160 - _t106*_t167 - _t108*_t115 - _t116*_t171 + _t118*_t40 - _t120*_t51 + _t120*_t80 + 0.18e2*_t121*_t27*_t75 + _t123*_t27*_t77 + 0.24e2*_t124*_t128 - 0.42e2*_t124*_t48*_t85 + 0.120e3*_t126*_t130*_t87 - 0.96e2*_t127*_t48 + 0.3e1*_t133*_t60 + _t134*_t144*_t61 + 0.2e1*_t134*_t59*_t93 + _t139*_t140*_t22 + 0.3e1*_t141*_t60 - _t162*_t73 - _t165*_t33 + _t17*(0.24e2*_hc4[1]*_hc4[2]*_t18*_t57 + 0.8e1*_hc4[1]*_hc4[3]*_t2*_t57 + 0.4e1*_hc4[1]*_hc4[3]*_t20 - _hc4[2]*_t147 - _hc4[4]*_t1 + 0.6e1*_t146*_t2*_t57 + 0.6e1*_t146*_t20 - _t148*_t2 - _t149*_t18 + 0.24e2*_t150*_t151*_t2 - _t153*_t18 - _t154*_t156) - _t170*_t73 - _t36*(0.24e2*_hc4[2]*_t177 + _t1*(-_hc4[4] - _t10*_t118 + (0.15e2 / 0.8e1)*_t119) - _t112*_t135 + 0.6e1*_t12*_t146*_t57 - _t12*_t148 + _t12*_t151*_t175 + _t147*_t71 - _t149*_t31 - _t153*_t31 - _t156*_t176 + _t173*_t174 - _t178*_t71));
  out[4] = d4f_drs4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx0 = A*_t182;
  out[5] = df_dx0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx0_drs = A*_t186;
  out[6] = d2f_dx0_drs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx0_drs2 = A*_t190;
  out[7] = d3f_dx0_drs2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx0_drs3 = A*(0.3e1*_hc0[0]*_hc4[1]*_t103*_t104*_t180*_t20*_t66 + 0.3e1*_hc0[0]*_hc4[1]*_t107*_t180*_t20*_t64 + (0.3e1 / 0.2e1)*_hc0[0]*_hc4[1]*_t20*_t35*_t38 + 0.3e1*_hc0[0]*_hc4[2]*_t180*_t20*_t64*_t66 + _hc0[0]*_hc4[3]*_t180*_t20*_t35 + 0.3e1*_hc0[0]*_t1*_t103*_t104*_t28*_t66 + 0.3e1*_hc0[0]*_t1*_t107*_t28*_t64 + (0.3e1 / 0.4e1)*_hc0[0]*_t1*_t35*_t75 + 0.6e1*_hc0[0]*_t180*_t35*_t97*_t99 + 0.6e1*_hc0[0]*_t28*_t35*_t57*_t58 - _hc4[2]*_t187*_t193 - 0.3e1 / 0.2e1*_t1*_t109*_t38 - _t107*_t189 - _t109*_t196*_t21 - _t115*_t207 - _t116*_t184 - _t164*_t206 + 0.14e2*_t179*_t38*_t46*_t47*_t85 + 0.3e1*_t179*_t46*_t47*_t49*_t77 - _t183*_t194 - _t183*_t29*_t76 - _t183*_t84 - _t185*_t204 - _t185*_t205 - _t191*_t96 - _t195*_t92 - _t197*_t198 - _t199*_t200 - _t201*_t203);
  out[8] = d4f_dx0_drs3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx02 = A*_t211;
  out[9] = d2f_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx02_drs = A*_t221;
  out[10] = d3f_dx02_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx02_drs2 = A*(0.8e1*_hc0[0]*_hc4[1]*_t180*_t28*_t57*_t64 + 0.4e1*_hc0[0]*_hc4[1]*_t20*_t64*_t66 + 0.2e1*_hc0[0]*_hc4[2]*_t20*_t35 + _hc0[0]*_t103*_t20*_t210*(_t1*(_t136 - _t41 + _t70) + _t12*_t137 + _t135*_t31 + _t68*(0.4e1*_hc4[0] - 0.4e1*_t11)) + _hc0[0]*_t157*_t20*_t210*_t220*_t235 + _hc0[0]*_t180*_t20*_t38*_t64 + 0.2e1*_hc0[0]*_t20*_t41*_t64 + 0.6e1*_hc0[0]*_t210*_t58*_t64*_t97 + 0.4e1*_hc0[1]*_hc4[1]*_t180*_t20*_t64*_t66 + 0.2e1*_hc0[1]*_hc4[2]*_t180*_t20*_t35 + 0.4e1*_hc0[1]*_t1*_t28*_t64*_t66 - _hc0[2]*_t231 + (0.1e1 / 0.2e1)*_hc3[0]*_t208*_t24*_t26*_t38 + 0.2e1*_hc3[0]*_t208*_t26*_t41*_t42 - _t135*_t222 - _t138*_t224 - _t138*_t36 - _t161*_t232 - _t163*_t227 - _t169*_t232 - _t206*_t236 - _t208*_t225 - _t209*_t38 - _t213*_t223 - _t218*_t73 - _t220*_t230 - _t233*_t234);
  out[11] = d4f_dx02_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx03 = A*_t246;
  out[12] = d3f_dx03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx03_drs = A*(0.6e1*_hc0[0]*_hc4[1]*_t103*_t242*_t97 + 0.2e1*_hc0[0]*_t103*_t104*_t180*_t20 + _hc0[0]*_t103*_t104*_t20*_t239 + 0.6e1*_hc0[0]*_t103*_t210*_t28*_t57 + 0.6e1*_hc0[1]*_hc4[1]*_t20*_t35 + 0.3e1*_hc0[1]*_t103*_t20*_t210*_t220 + 0.3e1*_hc0[2]*_hc4[1]*_t180*_t20*_t35 + 0.3e1*_hc0[2]*_t1*_t28*_t35 - _hc0[3]*_t251 - _t193*_t249 - _t196*_t215 - _t212*_t247 - _t219*_t237 - 0.6e1*_t226*_t244 - _t228*_t248 - _t238*_t250 - _t243*_t255*_t57 - _t252*_t253);
  out[13] = d4f_dx03_drs;
  const double d4f_dx04 = A*(0.6e1*_hc0[2]*_t263 - _hc0[4]*_t14 + (_t180 * _t180 * _t180 * _t180)*_t254*_t98 - 0.2e1*_t180*_t239*_t241 + 0.12e2*_t215 - 0.12e2*_t240 - _t242*_t261*_t262 + 0.4e1*_t244*_t257 + 0.8e1*_t244*_t258 - _t256*_t259 - 0.16e2*_t260 + _t9*(-_hc0[4]*_hc1[0] - _hc1[1]*_t256));
  out[14] = d4f_dx04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = A*_t274;
  out[15] = df_dc;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc_drs = A*_t284;
  out[16] = d2f_dc_drs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc_drs2 = A*_t300;
  out[17] = d3f_dc_drs2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc_drs3 = A*(-_hc0[5]*_t322 - _hc0[5]*_t323 + 0.48e2*_hc3[1]*_t131*_t304*_t38*_t4/pow(_t7, 0.10e2) + 0.54e2*_hc3[1]*_t23*_t38*_t4*_t46*_t85 + 0.15e2*_hc3[1]*_t23*_t4*_t46*_t49*_t77 + (0.3e1 / 0.2e1)*_hc3[1]*_t23*_t4*_t46*_t75*_t81 - _hc3[1]*_t27*_t42*_t78 - 0.96e2*_hc3[1]*_t303*_t86*_t90 + _t101*_t269*_t62 - _t115*_t299 - _t116*_t296 - _t127*_t302*_t303 + _t139*_t269*_t61*_t93 + _t142*_t143*_t269*_t61*_t94 - _t160*_t297 - _t162*_t282 - _t165*_t273 - _t167*_t297 + _t17*(_hc4[5]*_t320 - _t154*_t319 + 0.2e1*_t308 - _t309*_t310 + _t311 + _t312*_t313 - _t312*_t321 + _t314*_t316) - _t170*_t282 - _t171*_t298 - _t194*_t277 - _t203*_t324 + 0.14e2*_t264*_t38*_t46*_t47*_t85 + 0.3e1*_t264*_t46*_t47*_t49*_t77 + 0.2e1*_t269*_t59*_t93*_t94 - _t27*_t275*_t76 - _t27*_t301*_t38 - _t277*_t305 - _t277*_t38*_t83 + 0.3e1*_t280*_t59*_t62 + 0.3e1*_t280*_t61*_t93*_t94 + 0.3e1*_t295*_t61*_t62 - _t306*_t307 - _t36*(-_hc4[5]*_t327 + _hc4[5]*_t328 - _t112*_t266 + _t174*_t316 - _t176*_t319 - _t193*_t309 + _t281*_t325 + _t308 + _t31*_t326 + _t311));
  out[18] = d4f_dc_drs3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc_dx0 = A*_t331;
  out[19] = d2f_dc_dx0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc_dx0_drs = A*_t338;
  out[20] = d3f_dc_dx0_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc_dx0_drs2 = A*(0.4e1*_hc0[0]*_hc4[1]*_hc4[5]*_t28*_t35*_t57 + 0.2e1*_hc0[0]*_hc4[1]*_t20*_t273*_t28*_t64 + _hc0[0]*_hc4[5]*_t103*_t104*_t180*_t20*_t66 + _hc0[0]*_hc4[5]*_t107*_t180*_t20*_t64 + 0.6e1*_hc0[0]*_hc4[5]*_t180*_t35*_t58*_t97 + (0.1e1 / 0.2e1)*_hc0[0]*_hc4[5]*_t20*_t35*_t38 + 0.2e1*_hc0[0]*_t1*_t103*_t104*_t180*_t282 + _hc0[0]*_t1*_t103*_t166*_t180*_t273 + _hc0[0]*_t1*_t104*_t157*_t158*_t180*_t273 + _hc0[0]*_t1*_t180*_t298*_t64 + (0.1e1 / 0.2e1)*_hc0[0]*_t1*_t273*_t38*_t64 + 0.2e1*_hc0[0]*_t180*_t273*_t57*_t58*_t64 + 0.2e1*_hc0[5]*_hc4[1]*_t180*_t20*_t64*_t66 + _hc0[5]*_hc4[2]*_t180*_t20*_t35 + 0.2e1*_hc0[5]*_t1*_t28*_t64*_t66 - _hc0[6]*_t231 - _hc0[6]*_t350 + (0.1e1 / 0.2e1)*_hc3[0]*_t24*_t26*_t329*_t38 + 0.2e1*_hc3[0]*_t26*_t329*_t41*_t42 + 0.8e1*_hc3[1]*_t125*_t179*_t290*_t41*_t87 + (0.1e1 / 0.2e1)*_hc3[1]*_t179*_t24*_t26*_t38 + 0.2e1*_hc3[1]*_t179*_t26*_t41*_t42 - _t107*_t337 - _t109*_t28*_t345 - _t179*_t341 - _t184*_t298 - _t195*_t287 - _t198*_t346 - _t201*_t351 - _t206*_t335 - _t223*_t332 - _t232*_t28*_t348 - _t233*_t352 - _t248*_t282*_t56 - _t28*_t282*_t347 - _t28*_t296*_t56 - _t299*_t344 - _t330*_t39 - _t339*_t69 - _t342*_t343 - _t348*_t349 - _t353*_t66);
  out[21] = d4f_dc_dx0_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc_dx02 = A*_t358;
  out[22] = d3f_dc_dx02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc_dx02_drs = A*(0.6e1*_hc0[0]*_hc4[1]*_hc4[5]*_t210*_t64*_t97 + 0.4e1*_hc0[0]*_hc4[1]*_t103*_t210*_t273*_t57 + 0.4e1*_hc0[0]*_hc4[5]*_t180*_t28*_t57*_t64 + 0.2e1*_hc0[0]*_hc4[5]*_t20*_t64*_t66 + 0.2e1*_hc0[0]*_t1*_t103*_t104*_t273 + 0.2e1*_hc0[0]*_t1*_t282*_t64 + 0.4e1*_hc0[0]*_t103*_t180*_t20*_t273*_t28 + 0.2e1*_hc0[1]*_hc4[5]*_t180*_t20*_t64*_t66 + 0.2e1*_hc0[1]*_t1*_t103*_t104*_t180*_t273 + 0.2e1*_hc0[1]*_t1*_t180*_t282*_t64 + 0.2e1*_hc0[5]*_hc4[1]*_t20*_t35 + _hc0[5]*_t103*_t20*_t210*_t220 + 0.2e1*_hc0[6]*_hc4[1]*_t180*_t20*_t35 + 0.2e1*_hc0[6]*_t1*_t28*_t35 - _hc0[7]*_t251 + 0.2e1*_hc3[1]*_t208*_t23*_t28*_t46*_t81 - _hc4[5]*_t362 - _t217*_t276 - _t218*_t282 - _t219*_t354 - _t222*_t345 - _t224*_t346 - _t226*_t360 - _t250*_t355 - _t282*_t357 - _t299*_t56 - _t324*_t361 - _t333*_t356 - _t335*_t359 - _t337*_t349 - _t346*_t36 - _t363*_t66 - _t364*_t365);
  out[23] = d4f_dc_dx02_drs;
  const double d4f_dc_dx03 = A*(0.6e1*_hc0[0]*_hc4[5]*_t103*_t242*_t97 + 0.6e1*_hc0[0]*_t157*_t242*_t273*_t57 + 0.6e1*_hc0[1]*_hc4[5]*_t20*_t35 + 0.6e1*_hc0[1]*_t1*_t273*_t64 + 0.3e1*_hc0[2]*_hc4[5]*_t180*_t20*_t35 + 0.3e1*_hc0[2]*_t1*_t180*_t273*_t64 + 0.2e1*_hc0[5]*_t180*_t20*_t64 + _hc0[5]*_t20*_t239*_t64 + 0.3e1*_hc0[6]*_t20*_t210*_t64 - _hc0[7]*_t368 - _hc0[8]*_t14 + _hc3[1]*_t238*_t26*_t8 - _hc4[5]*_t371 - _t247*_t316 - _t248*_t293*_t57 - _t252*_t366 - _t273*_t372 - _t364*_t376 - _t369*_t370 - _t373*_t374 - _t373*_t375 + _t9*(-_hc0[3]*_hc1[5] - _hc0[7]*_t367 - _hc0[8]*_hc1[0] - _hc1[6]*_t237));
  out[24] = d4f_dc_dx03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc2 = A*_t389;
  out[25] = d2f_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc2_drs = A*_t410;
  out[26] = d3f_dc2_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc2_drs2 = A*(-_hc0[9]*_t231 - _hc0[9]*_t350 + (0.1e1 / 0.2e1)*_hc3[0]*_t24*_t26*_t377*_t38 + 0.2e1*_hc3[0]*_t26*_t377*_t41*_t42 + 0.16e2*_hc3[1]*_t125*_t264*_t290*_t41*_t87 + _hc3[1]*_t24*_t26*_t264*_t38 + 0.4e1*_hc3[1]*_t26*_t264*_t41*_t42 + 0.8e1*_hc3[2]*_t125*_t290*_t4*_t41*_t87 + (0.1e1 / 0.2e1)*_hc3[2]*_t24*_t26*_t38*_t4 + 0.2e1*_hc3[2]*_t26*_t4*_t41*_t42 - _t107*_t405 - _t110*_t404 + 0.72e2*_t125*_t384*_t4*_t41*_t47*_t87 - _t130*_t132*_t384*_t417 + _t139*_t268*_t269*_t93 + _t142*_t143*_t268*_t269*_t94 - _t161*_t388 - _t164*_t273*_t408 - _t164*_t429 - _t169*_t388 + _t17*(-_hc4[2]*_t419 + 0.24e2*_t150*_t2*_t378*_t58 - _t154*_t397 - _t18*_t422 - _t420) - _t225*_t377 - 0.20e2*_t264*_t340*_t41 - 0.2e1*_t264*_t418 + 0.2e1*_t268*_t280*_t93*_t94 + _t268*_t295*_t62 + 0.2e1*_t269*_t401*_t93*_t94 + _t269*_t423*_t62 + 0.2e1*_t280*_t401*_t62 - _t282*_t426 - _t285*_t411*_t86 - _t289*_t411*_t416 - _t298*_t387 - _t298*_t407 - _t299*_t431 - _t351*_t424 - _t36*(-_hc4[2]*_t395 + 0.24e2*_t12*_t150*_t378*_t58 - _t176*_t397 - _t31*_t422 + 0.2e1*_t378*_t57*_t71 - _t420) + 0.4e1*_t38*_t384*_t4*_t47*_t85*_t87 + _t383*_t59*_t62 + _t383*_t61*_t93*_t94 + 0.2e1*_t400*_t61*_t62 - _t409*_t430 - _t409*_t432 - _t413*_t414 - _t414*_t415 - _t427*_t428);
  out[27] = d4f_dc2_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc2_dx0 = A*_t442;
  out[28] = d3f_dc2_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc2_dx0_drs = A*(0.2e1*_hc0[0]*_hc4[1]*_hc4[5]*_t180*_t273*_t57*_t64 + _hc0[0]*_hc4[5]*_t103*_t104*_t180*_t20*_t272 + _hc0[0]*_hc4[5]*_t180*_t20*_t408*_t64 + _hc0[0]*_hc4[5]*_t20*_t273*_t28*_t64 + _hc0[0]*_t1*_t103*_t104*_t180*_t388 + 0.2e1*_hc0[0]*_t1*_t103*_t180*_t272*_t282 + 0.2e1*_hc0[0]*_t1*_t103*_t180*_t273*_t408 + 0.2e1*_hc0[0]*_t1*_t157*_t158*_t180*_t272*_t273 + _hc0[0]*_t1*_t180*_t404*_t64 - _hc0[1]*_t455 - _hc0[10]*_t251 + 0.2e1*_hc0[5]*_hc4[5]*_t180*_t20*_t64*_t66 + 0.2e1*_hc0[5]*_t1*_t103*_t104*_t180*_t273 + 0.2e1*_hc0[5]*_t1*_t180*_t282*_t64 - _hc0[5]*_t283*_t349 + _hc0[9]*_hc4[1]*_t180*_t20*_t35 + _hc0[9]*_t1*_t28*_t35 - _hc0[9]*_t219 + 0.6e1*_hc3[0]*_t179*_t28*_t384*_t46*_t81 + 0.4e1*_hc3[1]*_t23*_t28*_t329*_t46*_t81 + 0.2e1*_hc3[2]*_t179*_t23*_t28*_t46*_t81 - _hc4[5]*_t172*_t445 - _t168*_t282*_t436 - _t168*_t334*_t388 - _t183*_t391 - _t184*_t404 - _t198*_t382 - _t244*_t429 - _t250*_t437 - _t272*_t353 - _t333*_t405 - _t337*_t408 - _t342*_t448 - _t348*_t436 - _t349*_t440 - _t354*_t452 - _t354*_t454 - _t36*(-_t180*_t402 - _t28*_t382) - _t387*_t443 - _t388*_t449 - _t392*_t446*_t447 - _t407*_t443 - _t440*_t453 - _t450*_t451);
  out[29] = d4f_dc2_dx0_drs;
  const double d4f_dc2_dx02 = A*(-_hc0[10]*_t456 - _hc0[11]*_t14 - _hc0[7]*_t464 + _hc0[9]*_t263 + _t1*_t465 + _t201*_t472 - _t208*_t386 + _t213*_t397 + _t217*_t435 - _t218*_t388 - _t224*_t395 + _t266*_t444 - _t272*_t363 - _t272*_t469 + (_t273 * _t273)*_t471 + _t273*_t469 - _t299*_t345 + _t345*_t407 + _t347*_t388 + _t355*_t463 - _t356*_t436 - _t357*(_t378*_t473 + _t380) - _t36*_t395 - _t364*_t470 + _t409*_t476 - _t424*_t462*_t57 - 0.2e1*_t434 + _t436*_t467 + _t440*_t474 + _t457*_t458 + _t457*_t468 + _t9*(-_hc0[10]*_t459 - _hc0[11]*_hc1[0] - _hc0[2]*_hc1[9] - _hc0[7]*_t460 - _hc1[10]*_t201 - _hc1[6]*_t457));
  out[30] = d4f_dc2_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc3 = A*_t505;
  out[31] = d3f_dc3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc3_drs = A*(-_hc0[12]*_t251 + 0.18e2*_hc3[0]*_hc3[1]*_hc3[2]*_t28*_t4*_t46*_t81 + 0.18e2*_hc3[0]*_t264*_t28*_t384*_t46*_t81 + 0.6e1*_hc3[1]*_t23*_t28*_t377*_t46*_t81 + 0.6e1*_hc3[2]*_t23*_t264*_t28*_t46*_t81 - 0.24e2*_hc3[2]*_t394*_t507*_t87 + 0.2e1*_hc3[3]*_t23*_t28*_t4*_t46*_t81 - _t105*_t409*_t477 - _t109*_t496 + 0.48e2*_t131*_t28*_t290*_t4*_t485*_t90 + _t142*_t143*_t268*_t269*_t500 - _t158*_t524 + _t17*(_t175*_t398*_t480 - _t18*_t482 + _t512) - _t250*_t479 + _t268*_t269*_t515*_t93 + _t268*_t280*_t500*_t93 + 0.2e1*_t268*_t383*_t93*_t94 + 0.2e1*_t268*_t400*_t62 + _t269*_t399*_t62 + _t269*_t401*_t500*_t93 + _t269*_t498*_t93*_t94 - _t27*_t28*_t506 - _t273*_t519 - _t273*_t522 - 0.3e1*_t277*_t391 + 0.6e1*_t28*_t4*_t46*_t485*_t81 + _t280*_t498*_t62 - _t282*_t517 - _t299*_t403 - _t36*(_hc4[1]*_t480*_t513 - _t31*_t482 + _t512) - 0.3e1*_t377*_t448 + 0.2e1*_t383*_t401*_t62 - _t388*_t426 - _t388*_t518 - 0.48e2*_t394*_t508*_t87 - _t404*_t497 - _t404*_t502 - _t408*_t501 - _t429*_t516 - _t429*_t520 - _t440*_t521 - _t452*_t494 - _t454*_t494 - _t455*_t477 + _t484*_t61*_t62 - _t509*_t510*_t511);
  out[32] = d4f_dc3_drs;
  const double d4f_dc3_dx0 = A*(-_hc0[10]*_t527 - _hc0[12]*_t259 - _hc0[13]*_t14 - 0.3e1*_hc0[6]*_t529 + _hc3[3]*_t183*_t8 - _t179*_t487 - _t179*_t491 + _t180*_t299*_t382 - _t184*_t496 + _t185*_t229*_t273*_t536 + _t187*_t482 + _t207*_t496 - _t248*_t345*_t388 + _t272*_t436*_t516 - _t329*_t493 + 0.3e1*_t329*_t526 - _t337*_t503 - _t339*_t419 - _t366*_t528 + _t388*_t475*_t535 - _t395*_t450 - _t406*_t466 + _t409*_t530*_t531 - _t409*_t537 - _t436*_t501 + _t436*_t517 + _t436*_t532 - _t436*_t534 + 0.3e1*_t437*_t438 - _t440*_t533 + _t446*_t49*_t508 + _t458*_t494 + _t468*_t494 + _t472*_t477 + _t524*_t538 + _t9*(-_hc0[0]*_hc1[13] - _hc0[1]*_hc1[12] - _hc0[10]*_t478 - _hc0[12]*_hc1[1] - _hc0[13]*_hc1[0] - _hc0[6]*_t525 - _hc1[10]*_t477 - _hc1[6]*_t494));
  out[33] = d4f_dc3_dx0;
  const double d4f_dc4 = A*(-_hc0[14]*_t14 + 0.24e2*_hc3[0]*_t4*_t49*_t545*_t87 - 0.8e1*_hc3[1]*_hc3[3]*_t544*_t79 + 0.4e1*_hc3[1]*_t26*_t479*_t8 - ((_hc3[2]) * (_hc3[2]))*_t489*_t544 + 0.48e2*_hc3[2]*_t23*_t384*_t4*_t49*_t87 + 0.6e1*_hc3[2]*_t26*_t377*_t8 - _hc3[2]*_t414*_t546 + 0.4e1*_hc3[3]*_t26*_t264*_t8 + _hc3[4]*_t26*_t4*_t8 - _t125*_t132*_t4*_t47*_t545 + _t142*_t268*_t269*_t500*_t552 + _t17*(_t2*_t543 + _t542) + 0.32e2*_t23*_t264*_t485*_t49*_t87 - 0.24e2*_t264*_t490*_t79 + _t268*_t269*_t548*_t93 + 0.3e1*_t268*_t383*_t500*_t93 + 0.3e1*_t268*_t484*_t62 + _t269*_t483*_t62 + 0.2e1*_t269*_t498*_t500*_t93 - _t299*_t495 - _t306*_t42*_t486 - _t35*_t388*_t540 - _t36*(_t12*_t543 + _t542) - _t377*_t492*_t546 + 0.3e1*_t383*_t498*_t62 - 0.8e1*_t388*_t550 - _t439*_t539 - _t440*_t553 - _t444*_t496 - _t465*_t503 - _t470*_t523 - _t496*_t549 - _t517*_t528 - _t524*_t554 - _t528*_t532 - _t529*_t540 - _t534*_t536 + _t9*(-_hc0[0]*_hc1[14] - _hc0[14]*_hc1[0] - _hc1[12]*_t424 - _hc1[5]*_t539 - _hc1[9]*_t540 + _hc2[4]));
  out[34] = d4f_dc4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = A*_t565;
  out[35] = df_db;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_drs = A*_t580;
  out[36] = d2f_db_drs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_drs2 = A*_t599;
  out[37] = d3f_db_drs2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_drs3 = A*(-_hc0[15]*_t322 - _hc0[15]*_t323 + _t101*_t560*_t62 - _t107*_t608 - _t115*_t623 - _t116*_t609 - 0.72e2*_t125*_t602*_t86 - 0.12e2*_t126*_t602*_t85 + 0.48e2*_t129*_t131*_t304*_t38*_t4*_t561 + _t139*_t560*_t61*_t93 + _t142*_t143*_t560*_t61*_t94 - _t162*_t579 + _t17*(_hc4[15]*_t320 + _hc4[16]*_t178 + _t154*_t619 - _t154*_t621 - _t18*_t611 - _t2*_t610 - _t2*_t615 + _t2*_t618 + _t292*_t620 - _t310*_t616 + _t313*_t613 + _t314*_t617 - _t321*_t613 + 0.2e1*_t612 + _t622) - _t170*_t579 - _t171*_t598 - _t194*_t566 - _t203*_t606 - _t204*_t564 - _t205*_t564 + 0.6e1*_t23*_t28*_t4*_t42*_t46*_t589 + 0.24e2*_t23*_t38*_t4*_t46*_t49*_t561 + (0.3e1 / 0.2e1)*_t23*_t4*_t42*_t46*_t561*_t75 + 0.9e1*_t23*_t4*_t46*_t561*_t77*_t81 + _t26*_t4*(-_hc3[5]*_t38*_t82 - _hc3[5]*_t42*_t78 + 0.9e1*_t121*_t77 + _t123*_t38 - _t605*_t76 + (0.3e1 / 0.2e1)*_t75*_t79) - 0.18e2*_t285*_t41*_t604 + 0.24e2*_t290*_t4*_t41*_t568*_t85*_t87 - _t305*_t566 - _t307*_t600 - _t36*(-_hc4[15]*_t327 + _hc4[15]*_t328 + _hc4[16]*_t96 - _t112*_t557 - _t12*_t610 - _t12*_t615 + _t12*_t618 + _t174*_t617 + _t176*_t619 - _t176*_t621 + _t177*_t620 - _t193*_t616 - _t31*_t611 + _t313*_t624 + _t325*_t596 - 0.3e1*_t570*_t71 + _t612 + _t622) + 0.14e2*_t38*_t46*_t47*_t555*_t85 + 0.3e1*_t46*_t47*_t49*_t555*_t77 + 0.2e1*_t560*_t59*_t93*_t94 - _t566*_t84 + 0.3e1*_t575*_t59*_t62 + 0.3e1*_t575*_t61*_t93*_t94 - 0.3e1*_t585*_t604 + 0.3e1*_t595*_t61*_t62);
  out[38] = d4f_db_drs3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dx0 = A*_t626;
  out[39] = d2f_db_dx0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dx0_drs = A*_t630;
  out[40] = d3f_db_dx0_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dx0_drs2 = A*(0.4e1*_hc0[0]*_hc4[1]*_hc4[15]*_t28*_t35*_t57 + 0.2e1*_hc0[0]*_hc4[1]*_t20*_t28*_t564*_t64 + _hc0[0]*_hc4[15]*_t103*_t104*_t180*_t20*_t66 + _hc0[0]*_hc4[15]*_t107*_t180*_t20*_t64 + 0.6e1*_hc0[0]*_hc4[15]*_t180*_t35*_t58*_t97 + (0.1e1 / 0.2e1)*_hc0[0]*_hc4[15]*_t20*_t35*_t38 + 0.2e1*_hc0[0]*_hc4[16]*_t180*_t20*_t64*_t66 + _hc0[0]*_hc4[17]*_t180*_t20*_t35 + 0.2e1*_hc0[0]*_t1*_t103*_t104*_t180*_t579 + _hc0[0]*_t1*_t103*_t166*_t180*_t564 + _hc0[0]*_t1*_t104*_t157*_t158*_t180*_t564 + _hc0[0]*_t1*_t180*_t598*_t64 + (0.1e1 / 0.2e1)*_hc0[0]*_t1*_t38*_t564*_t64 + 0.2e1*_hc0[0]*_t180*_t564*_t57*_t58*_t64 + 0.2e1*_hc0[15]*_hc4[1]*_t180*_t20*_t64*_t66 + _hc0[15]*_hc4[2]*_t180*_t20*_t35 + 0.2e1*_hc0[15]*_t1*_t28*_t64*_t66 - _hc0[16]*_t231 - _hc0[16]*_t350 + (0.1e1 / 0.2e1)*_hc3[0]*_t24*_t26*_t38*_t625 + 0.2e1*_hc3[0]*_t26*_t41*_t42*_t625 - _hc4[16]*_t187*_t228 - _t107*_t629 - _t110*_t637 + 0.4e1*_t179*_t23*_t28*_t42*_t46*_t568 + _t179*_t26*_t589 + 0.8e1*_t179*_t290*_t41*_t561*_t85*_t87 - _t184*_t598 - _t191*_t591 - _t198*_t639 - _t199*_t644 - _t201*_t645 - _t206*_t628 - _t223*_t633 - _t233*_t643 - _t28*_t632 - _t28*_t640 - _t28*_t642 - _t343*_t635 - _t344*_t623 - _t349*_t607 - _t349*_t641 - _t39*_t631 - _t585*_t636 - _t587*_t636 - _t634*_t69);
  out[41] = d4f_db_dx0_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dx02 = A*_t653;
  out[42] = d3f_db_dx02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dx02_drs = A*(-_hc0[17]*_t251 - _hc0[2]*_t666 - _hc4[15]*_t362 + _t110*_t557 + _t168*_t214*_t658 + _t185*_t236*_t579 + _t201*_t202*_t649 - _t213*_t654 + _t213*_t657 + _t217*_t568 - _t218*_t579 - _t219*_t664 + _t220*_t245*_t665 + _t224*_t591 - _t224*_t639 - _t226*_t655 + _t227*_t660 + _t230*_t564 + _t234*_t667 - _t250*_t646 + _t333*_t648 - _t333*_t659 - _t349*_t629 + _t349*_t647 - _t357*_t579 - _t359*_t628 + _t36*_t591 - _t36*_t639 - _t361*_t606 - _t365*_t668 - _t56*_t623 + _t632 - _t637*_t650 + _t640 + _t642 + _t662*_t663);
  out[43] = d4f_db_dx02_drs;
  const double d4f_db_dx03 = A*(0.6e1*_hc0[0]*_hc4[15]*_t103*_t242*_t97 + 0.6e1*_hc0[0]*_t157*_t242*_t564*_t57 + 0.6e1*_hc0[1]*_hc4[15]*_t20*_t35 + 0.6e1*_hc0[1]*_t1*_t564*_t64 + 0.2e1*_hc0[15]*_t180*_t20*_t64 + _hc0[15]*_t20*_t239*_t64 + 0.3e1*_hc0[16]*_t20*_t210*_t64 - _hc0[17]*_t368 - _hc0[18]*_t14 + 0.3e1*_hc0[2]*_hc4[15]*_t180*_t20*_t35 + 0.3e1*_hc0[2]*_t1*_t180*_t564*_t64 - _hc4[15]*_t371 + _t238*_t26*_t561 - _t247*_t617 - _t248*_t658 - _t252*_t647 - _t370*_t669 - _t372*_t564 - _t374*_t660 - _t375*_t660 - _t376*_t668 + _t9*(-_hc0[17]*_t367 - _hc0[18]*_hc1[0] - _hc0[3]*_hc1[15] - _hc1[16]*_t237));
  out[44] = d4f_db_dx03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dc = A*_t677;
  out[45] = d2f_db_dc;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc_drs = A*_t687;
  out[46] = d3f_db_dc_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dc_drs2 = A*(-_hc0[19]*_t231 - _hc0[19]*_t350 + 0.8e1*_hc3[0]*_hc3[1]*_t28*_t4*_t42*_t46*_t568 + (0.1e1 / 0.2e1)*_hc3[0]*_t24*_t26*_t38*_t670 + 0.2e1*_hc3[0]*_t26*_t41*_t42*_t670 + 0.8e1*_hc3[1]*_t125*_t290*_t41*_t555*_t87 - _hc3[1]*_t132*_t41*_t693*_t91 + (0.1e1 / 0.2e1)*_hc3[1]*_t24*_t26*_t38*_t555 + 0.2e1*_hc3[1]*_t26*_t41*_t42*_t555 + 0.4e1*_hc3[1]*_t38*_t4*_t47*_t49*_t561*_t87 + 0.56e2*_hc3[1]*_t4*_t41*_t47*_t561*_t85*_t87 - _t107*_t684 - _t107*_t709 - _t110*_t685 - _t121*_t691*_t692 + _t139*_t268*_t560*_t93 + _t142*_t143*_t268*_t560*_t94 - _t161*_t674 - _t164*_t710 - _t169*_t674 + _t17*(-_hc4[15]*_t312*_t421 - _hc4[15]*_t326 - _t154*_t704 + _t18*_t701 + _t279*_t699 - _t279*_t702 + _t705*_t706 + _t708) + 0.4e1*_t23*_t264*_t28*_t42*_t46*_t568 + 0.4e1*_t23*_t28*_t4*_t42*_t46*_t679 + _t26*_t264*_t589 + _t26*_t4*(-_hc3[1]*_t584 + (0.1e1 / 0.2e1)*_hc3[6]*_t24*_t38 + 0.2e1*_hc3[6]*_t41*_t42 - _t301*_t41) + 0.8e1*_t264*_t290*_t41*_t561*_t85*_t87 + 0.2e1*_t268*_t575*_t93*_t94 + _t268*_t595*_t62 + 0.8e1*_t290*_t4*_t41*_t673*_t85*_t87 - _t296*_t598 - _t298*_t609 - _t324*_t645 - _t341*_t555 - _t343*_t688 - _t351*_t606 - _t352*_t644 - _t36*(-_hc4[5]*_t421*_t624 - _t176*_t704 + _t281*_t699 - _t281*_t702 - _t309*_t658 + _t31*_t701 + _t706*_t712 + _t708 + _t71*_t711) + 0.2e1*_t401*_t560*_t93*_t94 + 0.2e1*_t401*_t575*_t62 - _t407*_t598 - _t408*_t608 - _t418*_t555 + _t423*_t560*_t62 - _t426*_t579 - _t427*_t643 - _t430*_t686 - _t431*_t623 - _t432*_t686 - _t585*_t690 - _t585*_t694 - _t587*_t690 - _t587*_t694 - 0.2e1*_t588*_t691 - _t589*_t698 + _t59*_t62*_t672 + 0.2e1*_t61*_t62*_t683 + _t61*_t672*_t93*_t94 - _t695*_t696);
  out[47] = d4f_db_dc_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc_dx0 = A*_t717;
  out[48] = d3f_db_dc_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dc_dx0_drs = A*(0.2e1*_hc0[0]*_hc4[1]*_hc4[5]*_t180*_t564*_t57*_t64 + _hc0[0]*_hc4[15]*_t103*_t104*_t180*_t20*_t272 + _hc0[0]*_hc4[15]*_t180*_t20*_t408*_t64 + _hc0[0]*_hc4[16]*_t180*_t20*_t272*_t64 + _hc0[0]*_hc4[5]*_t20*_t28*_t564*_t64 + _hc0[0]*_t1*_t103*_t104*_t180*_t674 + 0.2e1*_hc0[0]*_t1*_t103*_t180*_t272*_t579 + 0.2e1*_hc0[0]*_t1*_t103*_t180*_t408*_t564 + 0.2e1*_hc0[0]*_t1*_t157*_t158*_t180*_t272*_t564 + _hc0[0]*_t1*_t180*_t64*_t685 + _hc0[15]*_hc4[5]*_t180*_t20*_t64*_t66 + _hc0[15]*_t1*_t103*_t104*_t180*_t273 + _hc0[15]*_t1*_t180*_t282*_t64 + _hc0[19]*_hc4[1]*_t180*_t20*_t35 + _hc0[19]*_t1*_t28*_t35 - _hc0[19]*_t219 - _hc0[20]*_t251 + _hc0[5]*_hc4[15]*_t180*_t20*_t64*_t66 + _hc0[5]*_hc4[16]*_t180*_t20*_t35 + _hc0[5]*_t1*_t103*_t104*_t180*_t564 + _hc0[5]*_t1*_t180*_t579*_t64 - _hc0[6]*_t666 + 0.4e1*_hc3[0]*_hc3[1]*_t179*_t28*_t42*_t46*_t561 + 0.2e1*_hc3[1]*_t23*_t28*_t46*_t625*_t81 - _t110*_t180*_t720 + 0.2e1*_t179*_t23*_t28*_t42*_t46*_t673 + _t179*_t26*_t679 - _t179*_t28*_t680*_t718 - _t184*_t685 - _t199*_t686 + 0.2e1*_t23*_t28*_t329*_t42*_t46*_t561 - _t250*_t713 - _t253*_t674 + _t26*_t329*_t568 - _t272*_t722 - _t282*_t647 - _t296*_t637 - _t333*_t684 - _t333*_t709 - _t333*_t715 - _t334*_t684 - _t334*_t709 - _t334*_t715 - _t339*_t627 - _t349*_t716 - _t36*(0.2e1*_hc4[16]*_hc4[5]*_t180*_t57 - _t180*_t656*_t703 - _t28*_t711) - _t366*_t579 - _t407*_t637 - _t408*_t629 - _t436*_t607 - _t436*_t641 - _t443*_t609 - _t448*_t625 - _t450*_t627 - _t451*_t634 - _t453*_t716 - _t603*_t719 - _t66*_t721);
  out[49] = d4f_db_dc_dx0_drs;
  const double d4f_db_dc_dx02 = A*(-_hc0[17]*_t439 + _hc0[19]*_t263 - _hc0[20]*_t456 - _hc0[21]*_t14 - _hc0[7]*_t728 + _t1*_t283*_t606 - _t1*_t35*_t723 + _t1*_t729 + _t201*_t732 + _t213*_t704 + _t217*_t673 - _t218*_t674 - _t224*_t724 + _t232*_t715 - _t272*_t730 - _t272*_t735 - _t324*_t734 + _t345*_t609 - _t345*_t623 + _t345*_t725 + _t35*_t354*_t649 + _t354*_t652 + _t355*_t714 - _t357*_t674 - _t36*_t724 - _t364*_t733 - _t369*_t726 + _t387*_t557 - _t436*_t659 + _t438*_t646 - _t462*_t669 + _t467*_t649 + _t468*_t664 + _t469*_t564 - _t471*_t686 + _t474*_t716 + _t476*_t686 + _t502*_t557 - _t663*_t676 + _t9*(-_hc0[16]*_t727 - _hc0[17]*_hc1[5] - _hc0[2]*_hc1[19] - _hc0[20]*_t459 - _hc0[21]*_hc1[0] - _hc0[7]*_hc1[15] - _hc1[16]*_t354 - _hc1[20]*_t201));
  out[50] = d4f_db_dc_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc2 = A*_t748;
  out[51] = d3f_db_dc2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dc2_drs = A*(-_hc0[15]*_t455 - _hc0[22]*_t251 - _hc0[9]*_t666 + 0.8e1*_hc3[0]*_hc3[1]*_t264*_t28*_t42*_t46*_t561 + 0.8e1*_hc3[0]*_hc3[1]*_t28*_t4*_t42*_t46*_t673 + 0.4e1*_hc3[0]*_hc3[2]*_t28*_t4*_t42*_t46*_t561 + 0.6e1*_hc3[0]*_t28*_t384*_t46*_t555*_t81 + 0.4e1*_hc3[1]*_t23*_t28*_t46*_t670*_t81 + 0.2e1*_hc3[2]*_t23*_t28*_t46*_t555*_t81 - _hc3[2]*_t28*_t47*_t50*_t680 - _t109*_t742 + 0.48e2*_t125*_t131*_t28*_t290*_t384*_t4*_t561 + _t142*_t143*_t268*_t500*_t560 + _t17*(0.24e2*_hc4[1]*_hc4[15]*_t150*_t2*_t378 - _t2*_t753 - _t397*_t613 - _t754) + 0.4e1*_t23*_t264*_t28*_t42*_t46*_t673 + 0.2e1*_t23*_t28*_t377*_t42*_t46*_t561 + 0.2e1*_t23*_t28*_t4*_t42*_t46*_t740 + 0.8e1*_t23*_t384*_t4*_t568*_t81*_t87 - _t250*_t739 + 0.2e1*_t26*_t264*_t679 + _t26*_t377*_t568 + _t26*_t4*(-_hc3[7]*_t567 + _t28*_t749) - _t264*_t752 + _t268*_t500*_t575*_t93 + _t268*_t515*_t560*_t93 + 0.2e1*_t268*_t62*_t683 + 0.2e1*_t268*_t672*_t93*_t94 + 0.4e1*_t28*_t384*_t4*_t42*_t46*_t561 - _t324*_t755 - _t36*(0.24e2*_hc4[1]*_hc4[15]*_t12*_t150*_t378 - _t12*_t753 - _t397*_t624 - _t754) - _t360*_t710 - 0.40e2*_t384*_t416*_t751 - _t387*_t685 - _t391*_t566 + _t399*_t560*_t62 + _t401*_t500*_t560*_t93 + 0.2e1*_t401*_t62*_t672 - _t403*_t623 - _t404*_t609 - _t408*_t684 - _t408*_t729 - _t409*_t643 - _t426*_t674 - _t428*_t686 - _t429*_t628 - _t433*_t579 - _t447*_t510*_t600 - _t448*_t688 - _t452*_t723 - _t454*_t723 + _t498*_t560*_t93*_t94 + _t498*_t575*_t62 - _t502*_t685 - 0.16e2*_t509*_t601*_t718 - _t517*_t579 - _t518*_t674 - _t519*_t564 - _t520*_t710 - _t521*_t716 - _t522*_t564 - _t604*_t745 - _t604*_t747 + _t61*_t62*_t738 - _t673*_t696*_t87 - _t679*_t750 - _t756*_t757);
  out[52] = d4f_db_dc2_drs;
  const double d4f_db_dc2_dx0 = A*(-_hc0[10]*_t728 + _hc0[15]*_t472 - _hc0[20]*_t464 - _hc0[22]*_t259 - _hc0[23]*_t14 + _hc0[9]*_t652 + _t179*_t285*_t384*_t680 - _t179*_t689*_t744 + _t183*_t740 - _t184*_t742 + _t185*_t409*_t733 + _t207*_t742 + _t272*_t360*_t649 + _t272*_t436*_t628 - _t272*_t721 - _t329*_t763 + _t342*_t760 - _t354*_t759 - _t354*_t764 + _t360*_t761 - _t382*_t634 + _t382*_t762 - _t386*_t625 - _t388*_t647 + _t397*_t633 + _t433*_t649 - _t436*_t684 - _t436*_t729 + _t436*_t758 - _t436*_t766 + _t437*_t714 - _t445*_t720 - _t450*_t724 + _t463*_t713 - _t466*_t731 + _t468*_t723 + _t470*_t765 - _t503*_t629 + _t517*_t649 + _t526*_t625 + _t532*_t649 - _t533*_t715 - _t533*_t716 + 0.4e1*_t535*_t761 + _t536*_t767 - _t537*_t686 - _t636*_t745 - _t636*_t747 + _t756*_t768 + _t9*(-_hc0[0]*_hc1[23] - _hc0[1]*_hc1[22] - _hc0[10]*_hc1[15] - _hc0[15]*_hc1[10] - _hc0[16]*_hc1[9] - _hc0[19]*_t727 - _hc0[20]*_t460 - _hc0[22]*_hc1[1] - _hc0[23]*_hc1[0] - _hc0[9]*_hc1[16] - _hc1[19]*_t354 - _hc1[20]*_t324));
  out[53] = d4f_db_dc2_dx0;
  const double d4f_db_dc3 = A*(-_hc0[12]*_t728 - _hc0[22]*_t527 - _hc0[24]*_t14 + 0.24e2*_hc3[0]*_t4*_t485*_t561*_t81*_t87 + 0.24e2*_hc3[1]*_hc3[2]*_t23*_t4*_t561*_t81*_t87 + 0.3e1*_hc3[1]*_t26*_t739*_t8 + 0.3e1*_hc3[2]*_t26*_t670*_t8 - 0.6e1*_hc3[2]*_t275*_t583 + _hc3[3]*_t26*_t555*_t8 - _hc3[3]*_t583*_t675 - _t103*_t477*_t756 - _t132*_t47*_t485*_t693*_t85 + _t142*_t268*_t500*_t552*_t560 + _t17*(_t769*_t771 + _t770) + 0.24e2*_t23*_t264*_t384*_t561*_t81*_t87 + 0.24e2*_t23*_t384*_t4*_t673*_t81*_t87 + 0.8e1*_t23*_t485*_t49*_t555*_t87 + 0.3e1*_t26*_t264*_t740 + 0.3e1*_t26*_t377*_t673 + _t26*_t4*(_hc3[8]*_t8 - _t506) + _t26*_t479*_t561 - _t264*_t302*_t776 + 0.3e1*_t268*_t500*_t672*_t93 + _t268*_t548*_t560*_t93 + 0.3e1*_t268*_t62*_t738 - _t36*(_t513*_t769 + _t770) - _t377*_t582*_t777 - _t406*_t779 - _t477*_t780 + _t483*_t560*_t62 - _t487*_t555 - _t491*_t555 - _t493*_t670 - _t494*_t759 - _t494*_t764 - _t495*_t623 - _t496*_t609 - _t497*_t742 + 0.2e1*_t498*_t500*_t560*_t93 + 0.3e1*_t498*_t62*_t672 - _t503*_t684 - _t517*_t781 - _t523*_t665 - _t528*_t772 - _t529*_t778 - _t532*_t781 - _t536*_t766 - _t549*_t742 - 0.6e1*_t550*_t674 - _t553*_t716 - _t690*_t774 - _t690*_t775 - _t694*_t774 - _t694*_t775 - _t697*_t740*_t773 - _t756*_t782 + _t9*(-_hc0[0]*_hc1[24] - _hc0[12]*_hc1[15] - _hc0[15]*_hc1[12] - _hc0[19]*_t525 - _hc0[22]*_t478 - _hc0[24]*_hc1[0] - _hc1[19]*_t494 - _hc1[22]*_t477 + _hc2[8]));
  out[54] = d4f_db_dc3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db2 = A*_t797;
  out[55] = d2f_db2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_drs = A*_t822;
  out[56] = d3f_db2_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db2_drs2 = A*(-_hc0[25]*_t231 - _hc0[25]*_t350 - _t107*_t847 - _t110*_t819 + _t133*_t789 + _t139*_t560*_t811 + _t141*_t789 + 0.2e1*_t145*_t808 - _t161*_t792 - _t164*_t858 - _t169*_t792 + _t17*(-_hc4[2]*_t848 - _t152*_t398*_t855 - _t154*_t803 - _t18*_t851 + _t2*_t850 + _t2*_t852 + _t613*_t853 + _t771*_t854 + _t856) - _t225*_t783 + _t27*((0.1e1 / 0.2e1)*_hc3[9]*_t24*_t38 + _hc3[9]*_t41*_t43 + _t413 + _t415 - _t584*_t794 - _t843) + _t29*_t39*_t823 + _t290*_t417*_t829*_t85 - _t36*(-_hc4[1]*_hc4[16]*_t152*_t596 - _hc4[2]*_t805 + _t12*_t850 + _t12*_t852 - _t176*_t803 - _t31*_t851 + _t513*_t854 + _t624*_t853 + _t71*_t788 + _t856) - _t430*_t820 - _t432*_t820 + _t45*_t823 + _t511*_t826*_t835 + 0.2e1*_t566*_t589 - _t581*_t582*_t585 + _t583*(-_hc3[0]*_t843 + _t285*_t412 + _t41*_t844 - _t588*_t794) - _t585*_t813 - 0.2e1*_t585*_t817 - _t587*_t813 + _t589*_t816 + _t594*_t790 + _t595*_t814 - _t597*_t623 - _t598*_t791 - _t598*_t821 + _t600*_t603*_t828 + _t601*_t826*_t827*_t85 + _t603*_t832 - _t607*_t857 - _t641*_t857 - _t644*_t845 - _t645*_t846 + _t680*_t828*_t831 + 0.8e1*_t695*_t836 - _t799*_t825 + _t801*_t809*_t830 + _t810*_t833 - _t817*_t825 + _t837*_t838 + _t837*_t841 + _t839*_t840);
  out[57] = d4f_db2_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_dx0 = A*_t863;
  out[58] = d3f_db2_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db2_dx0_drs = A*(0.2e1*_hc0[0]*_hc4[1]*_hc4[15]*_t180*_t564*_t57*_t64 + _hc0[0]*_hc4[15]*_t103*_t104*_t180*_t20*_t563 + _hc0[0]*_hc4[15]*_t180*_t20*_t578*_t64 + _hc0[0]*_hc4[15]*_t20*_t28*_t564*_t64 + _hc0[0]*_hc4[16]*_t180*_t20*_t563*_t64 + _hc0[0]*_t1*_t103*_t104*_t180*_t792 + 0.2e1*_hc0[0]*_t1*_t103*_t180*_t563*_t579 + 0.2e1*_hc0[0]*_t1*_t103*_t180*_t564*_t578 + 0.2e1*_hc0[0]*_t1*_t157*_t158*_t180*_t563*_t564 + _hc0[0]*_t1*_t180*_t64*_t819 + 0.2e1*_hc0[15]*_hc4[15]*_t180*_t20*_t64*_t66 + 0.2e1*_hc0[15]*_hc4[16]*_t180*_t20*_t35 + 0.2e1*_hc0[15]*_t1*_t103*_t104*_t180*_t564 + 0.2e1*_hc0[15]*_t1*_t180*_t579*_t64 + _hc0[25]*_hc4[1]*_t180*_t20*_t35 + _hc0[25]*_t1*_t28*_t35 - _hc0[25]*_t219 - _hc0[26]*_t251 + 0.2e1*_t179*_t23*_t28*_t42*_t46*_t793 + 0.4e1*_t179*_t23*_t28*_t42*_t561*_t795*_t87 + _t179*_t26*_t809 + _t179*_t46*_t561*_t815 + _t179*_t46*_t568*_t795 - _t180*_t570*_t623 - _t184*_t819 - _t198*_t788 - _t199*_t820 + 0.4e1*_t23*_t28*_t42*_t46*_t561*_t625 - _t250*_t861 - _t253*_t792 + 0.2e1*_t26*_t568*_t625 - _t333*_t847 - _t334*_t865 - _t349*_t564*_t628 - _t349*_t862 - _t36*(0.4e1*_hc4[15]*_hc4[16]*_t180*_t57 - _t180*_t818 - _t28*_t788) - _t449*_t792 - _t453*_t862 - _t563*_t722 - _t578*_t629 - _t579*_t648 - _t607*_t649 - _t627*_t864 - _t634*_t639 - _t637*_t791 - _t637*_t821 - _t641*_t649 - _t664*_t666);
  out[59] = d4f_db2_dx0_drs;
  const double d4f_db2_dx02 = A*(-_hc0[17]*_t867 + _hc0[25]*_t263 - _hc0[26]*_t456 - _hc0[27]*_t14 - 0.2e1*_t1*_t859 + _t1*_t869 + _t208*_t873 + _t213*_t803 + _t217*_t793 - _t218*_t792 - _t224*_t805 + _t236*_t871 + _t236*_t872 + _t347*_t792 - _t357*(_t473*_t784 + _t786) - _t36*_t805 + _t471*(_t564 * _t564) + _t474*_t862 + _t476*_t820 - 0.2e1*_t557*_t623 + _t557*_t868 - _t563*_t730 - _t563*_t735 + _t564*_t730 - _t57*_t726*_t846 + _t609*_t806 + _t646*_t870 - _t649*_t659 + _t652*_t866 + _t725*_t806 - _t734*_t846 + _t9*(-_hc0[17]*_t860 - _hc0[2]*_hc1[25] - _hc0[26]*_t459 - _hc0[27]*_hc1[0] - _hc1[16]*_t866 - _hc1[26]*_t201));
  out[60] = d4f_db2_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_dc = A*_t884;
  out[61] = d3f_db2_dc;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db2_dc_drs = A*(-_hc0[28]*_t251 + 0.4e1*_hc3[0]*_hc3[1]*_t28*_t4*_t42*_t46*_t793 + 0.8e1*_hc3[0]*_hc3[1]*_t28*_t4*_t42*_t561*_t795*_t87 + 0.8e1*_hc3[0]*_hc3[1]*_t28*_t42*_t46*_t555*_t561 + 0.2e1*_hc3[1]*_t23*_t28*_t46*_t783*_t81 - _t109*_t880 - _t122*_t835*_t887 + _t142*_t143*_t500*_t559*_t560 - _t163*_t893 - _t163*_t894 + _t17*(0.24e2*_hc4[1]*_hc4[5]*_t150*_t2*_t784 - _t312*_t803 - _t705*_t885 - _t886) + 0.2e1*_t23*_t264*_t28*_t42*_t46*_t793 + 0.4e1*_t23*_t264*_t28*_t42*_t561*_t795*_t87 + 0.2e1*_t23*_t28*_t4*_t42*_t46*_t881 + 0.4e1*_t23*_t28*_t4*_t42*_t561*_t87*_t883 + 0.4e1*_t23*_t28*_t4*_t42*_t673*_t795*_t87 + 0.4e1*_t23*_t28*_t42*_t46*_t555*_t673 + 0.4e1*_t23*_t28*_t42*_t46*_t561*_t670 - _t250*_t877 + _t26*_t264*_t809 + _t26*_t4*(-_hc3[10]*_t567 + 0.4e1*_hc3[6]*_t28*_t42 - _t28*_t301) + 0.2e1*_t26*_t555*_t679 + 0.2e1*_t26*_t568*_t670 + _t264*_t46*_t561*_t815 + _t264*_t46*_t568*_t795 + _t268*_t62*_t808 + _t268*_t789*_t93*_t94 - _t282*_t859 - _t296*_t819 - _t335*_t563*_t579 - _t336*_t792 - _t352*_t820 - _t36*(0.24e2*_hc4[1]*_hc4[5]*_t12*_t150*_t784 - _t31*_t892 - _t712*_t885 - _t886) + _t4*_t46*_t561*(_hc3[0]*_hc3[6]*_t891 + _hc3[1]*_hc3[5]*_t891 - _t28*_t890) + _t4*_t46*_t568*_t883 + _t4*_t46*_t673*_t815 + _t4*_t46*_t679*_t795 + _t401*_t62*_t789 - _t407*_t819 - _t408*_t847 - _t425*_t792 - _t448*_t783 - _t50*_t793*_t88*_t887 + _t500*_t559*_t575*_t93 + _t500*_t560*_t574*_t93 + _t515*_t559*_t560*_t93 - _t520*_t858 - _t520*_t896 - _t521*_t862 - _t555*_t752 + _t559*_t62*_t683 + _t559*_t672*_t93*_t94 - _t560*_t62*_t683 + _t560*_t878*_t93*_t94 + _t574*_t62*_t672 + _t575*_t62*_t878 - _t578*_t709 - _t578*_t715 - _t579*_t758 - _t606*_t755 - _t607*_t882 + _t61*_t62*_t876 + _t623*_t685 - _t641*_t882 - _t655*_t710 - _t66*_t888 - _t666*_t723 - _t685*_t791 - _t685*_t821 - _t686*_t845 - _t695*_t744*_t796 - _t698*_t809 - _t718*_t751*_t827 - _t757*_t895 - _t831*_t889);
  out[62] = d4f_db2_dc_drs;
  const double d4f_db2_dc_dx0 = A*(-_hc0[20]*_t867 - _hc0[26]*_t439 - _hc0[28]*_t259 - _hc0[29]*_t14 - _hc0[6]*_t898 + _t103*_t185*_t324*_t820 + _t168*_t649*_t882 - _t180*_t387*_t787 + _t183*_t881 - _t184*_t880 + _t185*_t888 + _t187*_t892 + _t207*_t880 - _t244*_t893 - _t244*_t894 + _t329*_t873 + _t329*_t897 + _t335*_t871 + _t335*_t872 - _t366*_t792 - _t436*_t847 + _t436*_t859 - _t436*_t865 + _t438*_t861 - _t450*_t788 + _t520*_t871 - _t533*_t862 - _t537*_t820 + _t606*_t732 - _t625*_t763 - _t629*_t882 - _t634*_t724 + _t635*_t760 + _t636*_t883 + _t64*_t649*_t779 - _t648*_t674 - _t649*_t709 - _t649*_t715 + _t649*_t758 - _t649*_t766 + _t652*_t723 - _t664*_t764 + _t689*_t899 + _t711*_t762 - _t711*_t864 + _t713*_t870 - _t719*_t812 + _t765*_t900 + _t767*_t902 + _t768*_t895 - _t889*_t899 + _t893*_t901 + _t894*_t901 + _t9*(-_hc0[0]*_hc1[29] - _hc0[1]*_hc1[28] - _hc0[20]*_t860 - _hc0[25]*_hc1[6] - _hc0[26]*_hc1[5] - _hc0[28]*_hc1[1] - _hc0[29]*_hc1[0] - _hc0[5]*_hc1[26] - _hc0[6]*_hc1[25] - _hc1[16]*_t723 - _hc1[19]*_t664 - _hc1[20]*_t606));
  out[63] = d4f_db2_dc_dx0;
  const double d4f_db2_dc2 = A*(-_hc0[22]*_t867 - _hc0[28]*_t464 - _hc0[30]*_t14 - _hc0[9]*_t898 + 0.2e1*_hc3[1]*_t26*_t8*_t877 - _hc3[1]*_t600*_t776 + _hc3[2]*_t26*_t783*_t8 + 0.24e2*_t131*_t23*_t384*_t4*_t561*_t795*_t81 + _t142*_t500*_t552*_t559*_t560 + _t17*(_t771*_t903 + _t904) + 0.8e1*_t23*_t384*_t4*_t793*_t81*_t87 + 0.16e2*_t23*_t384*_t555*_t561*_t81*_t87 + 0.2e1*_t26*_t264*_t881 + _t26*_t377*_t793 + _t26*_t4*(_hc3[11]*_t8 - _hc3[7]*_t746 + _t749) + 0.2e1*_t26*_t555*_t740 + 0.2e1*_t26*_t561*_t739 + 0.4e1*_t26*_t670*_t673 + 0.2e1*_t264*_t46*_t561*_t883 + 0.2e1*_t264*_t46*_t673*_t795 - _t264*_t680*_t795*_t909 - _t264*_t744*_t812 + _t268*_t500*_t789*_t93 + 0.2e1*_t268*_t62*_t876 - _t272*_t731*_t846 - _t272*_t888 - _t324*_t912 - _t36*(_t513*_t903 + _t904) - _t360*_t893 - _t360*_t894 + _t377*_t46*_t561*_t795 - _t386*_t783 - _t387*_t880 - _t388*_t859 + _t4*_t46*_t561*(0.4e1*_hc3[0]*_hc3[2]*_t42 - _hc3[7]*_t675 - _t275*_t914 + 0.4e1*_t384*_t42 - _t390*_t794) + 0.2e1*_t4*_t46*_t673*_t883 + _t4*_t46*_t740*_t795 - _t4*_t680*_t883*_t909 - _t433*_t792 + _t498*_t62*_t789 + 0.2e1*_t500*_t559*_t672*_t93 + 0.2e1*_t500*_t560*_t878*_t93 - _t502*_t880 - _t517*_t792 - _t520*_t894 + _t548*_t559*_t560*_t93 - _t553*_t862 + _t559*_t62*_t738 + _t560*_t62*_t737 - _t606*_t780 + 0.2e1*_t62*_t672*_t878 - _t623*_t741 - 0.8e1*_t670*_t910 - _t673*_t88*_t911 - _t715*_t902 - _t729*_t882 - _t733*_t756 - _t742*_t791 - _t742*_t821 - _t745*_t813 - _t747*_t813 - _t750*_t881 - _t759*_t905 - _t764*_t905 - _t766*_t902 - _t782*_t895 - _t799*_t906 - _t799*_t908 - _t817*_t906 - _t817*_t908 - _t893*_t913 + _t9*(-_hc0[0]*_hc1[30] - _hc0[22]*_t860 - _hc0[25]*_hc1[9] - _hc0[28]*_t460 - _hc0[30]*_hc1[0] - _hc0[9]*_hc1[25] - _hc1[19]*_t905 - _hc1[22]*_t606 - _hc1[28]*_t324 + _hc2[11]));
  out[64] = d4f_db2_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db3 = A*_t943;
  out[65] = d3f_db3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db3_drs = A*(-_hc0[31]*_t251 - _t105*_t820*_t915 - _t109*_t925 + _t145*_t922 - _t164*_t959 + _t17*(0.24e2*_hc4[1]*_t150*_t2*_t918 - _t18*_t920 - _t2*_t946 - _t947) - _t202*_t792*_t915 + _t23*_t546*_t751*_t954 - _t250*_t917 + _t27*(-_hc3[12]*_t567 + _hc3[9]*_t28*_t488 + _t123*_t28 - 0.18e2*_t28*_t842) - _t36*(0.24e2*_hc4[1]*_t12*_t150*_t918 - _t12*_t946 - _t31*_t920 - _t947) + _t393*_t601*_t801*_t940 + _t560*_t574*_t952 + 0.3e1*_t566*_t809 - _t578*_t961 - _t579*_t955 + _t582*_t783*_t945 + _t582*_t815*_t936 + _t583*(_hc3[0]*_hc3[9]*_t891 - _hc3[0]*_t28*_t958 + _t28*_t844 + _t891*_t939) + _t603*_t795*_t936 + _t604*_t940 - _t607*_t935 + _t623*_t819 - _t641*_t935 + _t661*_t830*_t934 - _t666*_t916 + _t695*_t957 - _t757*_t963 - _t790*_t808 + _t798*_t928 + _t808*_t923 + _t809*_t937 + _t812*_t832 + _t817*(0.8e1*_hc3[0]*_hc3[5]*_t28*_t42 - _t28*_t824) - _t819*_t868 - _t819*_t926 + _t829*_t836 + _t831*_t956 + _t833*_t951 + _t837*_t950 + _t838*_t927 + _t839*_t931 + _t840*_t948 + _t841*_t927 - _t857*_t865 - _t858*_t962 - _t858*_t964 - _t862*(-_t12*_t639 + 0.2e1*_t576 + 0.2e1*_t577 + _t953) - _t896*_t964 + _t932*(-_t2*_t639 + 0.2e1*_t569 + 0.2e1*_t571 + _t953) + _t945*_t949 + _t945*_t960);
  out[66] = d4f_db3_drs;
  const double d4f_db3_dx0 = A*(-0.3e1*_hc0[16]*_t898 - _hc0[26]*_t967 - _hc0[31]*_t259 - _hc0[32]*_t14 + _t183*_t934 - _t184*_t925 + _t187*_t920 + _t207*_t925 + 0.4e1*_t229*_t563*_t872 - _t236*_t959 - _t261*_t963 + _t531*_t665*_t820 + _t538*_t973 + 0.3e1*_t625*_t873 + _t625*_t929 - _t629*_t935 - _t634*_t848 + _t636*_t940 - _t647*_t968 + _t649*_t955 - _t649*_t961 + _t649*_t969 - _t649*_t971 + _t652*_t916 + 0.3e1*_t714*_t861 + _t762*_t788 + _t767*_t972 - _t805*_t864 + 0.2e1*_t812*_t899 - _t862*_t970 - _t865*_t970 + _t871*_t962 + _t871*_t964 + _t872*_t962 + _t899*_t956 + _t9*(-_hc0[0]*_hc1[32] - _hc0[1]*_hc1[31] - _hc0[16]*_t965 - _hc0[26]*_t966 - _hc0[31]*_hc1[1] - _hc0[32]*_hc1[0] - _hc1[16]*_t916 - _hc1[26]*_t915));
  out[67] = d4f_db3_dx0;
  const double d4f_db3_dc = A*(-_hc0[28]*_t967 - _hc0[31]*_t439 - _hc0[33]*_t14 + _hc3[1]*_t26*_t8*_t917 + _t142*_t552*_t559*_t560*_t931 + _t17*(_t771*_t974 + _t975) + _t26*_t264*_t934 + _t26*_t4*(-_hc3[10]*_t933 + _hc3[13]*_t8 + 0.6e1*_hc3[6]*_t42 - _t301) + 0.3e1*_t26*_t555*_t881 + 0.3e1*_t26*_t561*_t877 + 0.3e1*_t26*_t670*_t793 + 0.3e1*_t26*_t673*_t783 + _t264*_t46*_t561*_t940 + 0.2e1*_t264*_t46*_t793*_t795 + _t264*_t561*_t795*_t87*_t942 + _t268*_t62*_t922 - _t29*_t302*_t601*_t954 - _t296*_t925 - _t36*(_t513*_t974 + _t975) - _t360*_t959 + _t4*_t46*_t561*(0.8e1*_hc3[0]*_hc3[6]*_t42 + 0.8e1*_hc3[1]*_hc3[5]*_t42 - _hc3[10]*_t675 - _hc3[5]*_hc3[6]*_t907 - 0.2e1*_hc3[9]*_t275 - _t890) + _t4*_t46*_t673*_t940 + 0.2e1*_t4*_t46*_t793*_t883 + 0.2e1*_t4*_t46*_t795*_t881 + _t4*_t561*_t795*_t87*(0.8e1*_hc3[0]*_hc3[1]*_t42 - _t275*_t941 - _t29*_t914) + _t4*_t561*_t87*_t883*_t942 - _t4*_t601*_t744*_t940 + _t4*_t673*_t795*_t87*_t942 - _t407*_t925 + 0.3e1*_t46*_t555*_t561*_t883 + 0.3e1*_t46*_t555*_t673*_t795 + 0.3e1*_t46*_t561*_t670*_t795 + 0.2e1*_t500*_t559*_t789*_t93 + _t500*_t560*_t927*_t93 - _t530*_t963 + _t559*_t560*_t93*(-_t279*_t658 - _t977) + 0.2e1*_t559*_t62*_t876 + _t559*_t672*_t93*_t931 + _t560*_t62*_t875 + _t560*_t878*_t93*_t931 + _t62*_t672*_t927 + 0.2e1*_t62*_t789*_t878 - _t623*_t879 - _t674*_t955 - _t698*_t934 - _t709*_t935 - _t715*_t935 - _t764*_t916 - _t766*_t935 - _t772*_t968 - _t777*_t949 - _t777*_t960 - _t778*_t898 - _t782*_t963 - _t829*_t911 - _t862*(-_t281*_t658 - _t977) - _t865*_t902 - _t868*_t880 - _t880*_t926 - _t882*_t961 - _t882*_t971 - _t893*_t962 - _t893*_t964 - _t894*_t962 + _t9*(-_hc0[0]*_hc1[33] - _hc0[19]*_t965 - _hc0[28]*_t966 - _hc0[31]*_hc1[5] - _hc0[33]*_hc1[0] - _hc0[5]*_hc1[31] - _hc1[19]*_t916 - _hc1[28]*_t915 + _hc2[13]) - _t910*_t976 - _t912*_t915 - _t913*_t959);
  out[68] = d4f_db3_dc;
  const double d4f_db4 = A*(-_hc0[34]*_t14 + _t142*_t559*_t951*(0.3e1*_t558 + _t985) + _t17*(_t2*_t982 + _t981) + _t27*(-_hc3[12]*_t907 + _hc3[14]*_t8 + _t123 - _t958 + _t984) - _t36*(_t12*_t982 + _t981) + 0.2e1*_t4*_t940*_t956 + 0.2e1*_t560*_t927*_t952 - _t563*_t964*_t968 + 0.4e1*_t566*_t934 + _t583*(-0.36e2*_hc3[0]*_t842 + _hc3[0]*_t984 - _hc3[12]*_t675 - 0.6e1*_hc3[9]*_t605 + _t546*_t939 + _t844) + _t600*_t795*_t812 - 0.4e1*_t609*_t925 - _t623*_t924 - 0.8e1*_t628*_t959 + 0.4e1*_t714*_t917 - _t728*_t979 + _t790*_t921 - 0.6e1*_t792*_t859 + 0.3e1*_t793*_t87*_t957 + 0.4e1*_t799*_t940 + 0.3e1*_t813*_t940 + 0.3e1*_t814*_t922 + 0.3e1*_t816*_t934 + _t817*(0.16e2*_hc3[0]*_hc3[5]*_t42 - _hc3[9]*_t743 - _t824 - _t907*_t939) - 0.3e1*_t821*_t925 - _t862*(-_t12*_t805 - _t983) - _t869*_t935 + _t873*_t976 + _t897*_t976 - _t898*_t978 + _t9*(-_hc0[0]*_hc1[34] - _hc0[34]*_hc1[0] - _hc1[15]*_t979 - _hc1[25]*_t978 - _hc1[31]*_t846 + _hc2[14]) - _t900*_t963 + 0.3e1*_t927*_t950 + 0.3e1*_t931*_t948 + _t932*(-_t2*_t805 - _t983) + 0.4e1*_t954*_t956 + _t960*(-_hc3[5]*_t773 + _t944) - _t968*_t969 - _t971*_t972 - _t973*(0.3e1*_t562 + _t985));
  out[69] = d4f_db4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dA = _t15;
  out[70] = df_dA;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dA_drs = _t37;
  out[71] = d2f_dA_drs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_drs2 = _t74;
  out[72] = d3f_dA_drs2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA_drs3 = _t117;
  out[73] = d4f_dA_drs3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dA_dx0 = _t182;
  out[74] = d2f_dA_dx0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_dx0_drs = _t186;
  out[75] = d3f_dA_dx0_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA_dx0_drs2 = _t190;
  out[76] = d4f_dA_dx0_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_dx02 = _t211;
  out[77] = d3f_dA_dx02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA_dx02_drs = _t221;
  out[78] = d4f_dA_dx02_drs;
  const double d4f_dA_dx03 = _t246;
  out[79] = d4f_dA_dx03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dA_dc = _t274;
  out[80] = d2f_dA_dc;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_dc_drs = _t284;
  out[81] = d3f_dA_dc_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA_dc_drs2 = _t300;
  out[82] = d4f_dA_dc_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_dc_dx0 = _t331;
  out[83] = d3f_dA_dc_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA_dc_dx0_drs = _t338;
  out[84] = d4f_dA_dc_dx0_drs;
  const double d4f_dA_dc_dx02 = _t358;
  out[85] = d4f_dA_dc_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_dc2 = _t389;
  out[86] = d3f_dA_dc2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA_dc2_drs = _t410;
  out[87] = d4f_dA_dc2_drs;
  const double d4f_dA_dc2_dx0 = _t442;
  out[88] = d4f_dA_dc2_dx0;
  const double d4f_dA_dc3 = _t505;
  out[89] = d4f_dA_dc3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dA_db = _t565;
  out[90] = d2f_dA_db;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_db_drs = _t580;
  out[91] = d3f_dA_db_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA_db_drs2 = _t599;
  out[92] = d4f_dA_db_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_db_dx0 = _t626;
  out[93] = d3f_dA_db_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA_db_dx0_drs = _t630;
  out[94] = d4f_dA_db_dx0_drs;
  const double d4f_dA_db_dx02 = _t653;
  out[95] = d4f_dA_db_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_db_dc = _t677;
  out[96] = d3f_dA_db_dc;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA_db_dc_drs = _t687;
  out[97] = d4f_dA_db_dc_drs;
  const double d4f_dA_db_dc_dx0 = _t717;
  out[98] = d4f_dA_db_dc_dx0;
  const double d4f_dA_db_dc2 = _t748;
  out[99] = d4f_dA_db_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_db2 = _t797;
  out[100] = d3f_dA_db2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA_db2_drs = _t822;
  out[101] = d4f_dA_db2_drs;
  const double d4f_dA_db2_dx0 = _t863;
  out[102] = d4f_dA_db2_dx0;
  const double d4f_dA_db2_dc = _t884;
  out[103] = d4f_dA_db2_dc;
  const double d4f_dA_db3 = _t943;
  out[104] = d4f_dA_db3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dA2 = 0;
  out[105] = d2f_dA2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA2_drs = 0;
  out[106] = d3f_dA2_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA2_drs2 = 0;
  out[107] = d4f_dA2_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA2_dx0 = 0;
  out[108] = d3f_dA2_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA2_dx0_drs = 0;
  out[109] = d4f_dA2_dx0_drs;
  const double d4f_dA2_dx02 = 0;
  out[110] = d4f_dA2_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA2_dc = 0;
  out[111] = d3f_dA2_dc;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA2_dc_drs = 0;
  out[112] = d4f_dA2_dc_drs;
  const double d4f_dA2_dc_dx0 = 0;
  out[113] = d4f_dA2_dc_dx0;
  const double d4f_dA2_dc2 = 0;
  out[114] = d4f_dA2_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA2_db = 0;
  out[115] = d3f_dA2_db;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA2_db_drs = 0;
  out[116] = d4f_dA2_db_drs;
  const double d4f_dA2_db_dx0 = 0;
  out[117] = d4f_dA2_db_dx0;
  const double d4f_dA2_db_dc = 0;
  out[118] = d4f_dA2_db_dc;
  const double d4f_dA2_db2 = 0;
  out[119] = d4f_dA2_db2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA3 = 0;
  out[120] = d3f_dA3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA3_drs = 0;
  out[121] = d4f_dA3_drs;
  const double d4f_dA3_dx0 = 0;
  out[122] = d4f_dA3_dx0;
  const double d4f_dA3_dc = 0;
  out[123] = d4f_dA3_dc;
  const double d4f_dA3_db = 0;
  out[124] = d4f_dA3_db;
  const double d4f_dA4 = 0;
  out[125] = d4f_dA4;
#endif
}

GPU_DEVICE_FUNCTION static inline void DMC(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, rs, _hc0);
  double _hc1[126];
  f_aux(p, 0.015545349999999999, 7.0604199999999997, 18.0578, -0.32500000000000001, rs, _hc1);

  const double f = -_hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = 0;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[1] + _hc1[1];
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = 0;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[2] + _hc1[2];
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = 0;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[3] + _hc1[3];
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 0;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -_hc0[4] + _hc1[4];
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_vwn(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  DMC(p, rs, 0, _hc0);
  double _hc1[5];
  f_zeta(p, z, _hc1);
  double _hc2[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, rs, _hc2);
  double _hc3[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, rs, _hc3);
  const double _t1 = (z * z * z * z);
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = z + 0.1e1;
  const double _t4 = -0.9e1 / 0.4e1 + (0.9e1 / 0.4e1)*M_CBRT2;
  const double _t5 = _hc2[0]*_t4;
  const double _t6 = _hc1[0]*_t5;
  const double _t7 = (z * z);
  const double _t8 = _t7 + 0.1e1;
  const double _t9 = 0.1e1 - z;
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _hc0[0]*_hc1[0];
  const double _t13 = (z * z * z);
  const double _t14 = 0.4e1*_t13;
  const double _t15 = _t6*_t8;
  const double _t16 = _t3*_t6;
  const double _t17 = 0.2e1*_t9;
  const double _t18 = _t16*_t17;
  const double _t19 = _hc1[1]*_t5;
  const double _t20 = _t10*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = 0.12e2*_t7;
  const double _t22 = _hc0[0]*_t13;
  const double _t23 = 0.8e1*_hc1[1];
  const double _t24 = 0.4e1*z;
  const double _t25 = _t24*_t9;
  const double _t26 = _t3*_t8;
  const double _t27 = 0.2e1*_t26;
  const double _t28 = _hc1[1]*z;
  const double _t29 = _t28*_t5;
  const double _t30 = _t3*_t9;
  const double _t31 = 0.4e1*_t30;
  const double _t32 = _hc1[2]*_t3;
  const double _t33 = _t10*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = 0.24e2*_t12;
  const double _t35 = _hc0[0]*_t7;
  const double _t36 = 0.36e2*_hc1[1];
  const double _t37 = 0.12e2*_hc1[2];
  const double _t38 = 0.12e2*z;
  const double _t39 = 0.6e1*_t6;
  const double _t40 = 0.12e2*_t29;
  const double _t41 = 0.6e1*_t8;
  const double _t42 = 0.6e1*_t30;
  const double _t43 = _t5*_t8;
  const double _t44 = _t5*z;
  const double _t45 = 0.6e1*_t32*_t9;
  const double _t46 = 0.3e1*_hc1[2];
  const double _t47 = _hc1[3]*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = 0.24e2*_hc1[0];
  const double _t49 = 0.24e2*_t19;
  const double _t50 = 0.24e2*_t44;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = _hc0[5]*_t1;
  const double _t52 = _hc2[1]*_t4;
  const double _t53 = _hc1[0]*_t52;
  const double _t54 = _t10*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = _hc0[5]*_hc1[0];
  const double _t56 = _t53*_t8;
  const double _t57 = _t3*_t53;
  const double _t58 = _t17*_t57;
  const double _t59 = _hc1[1]*_t52;
  const double _t60 = _t10*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _hc0[5]*_t13;
  const double _t62 = _t28*_t52;
  const double _t63 = _t10*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = 0.6e1*_t53;
  const double _t65 = 0.12e2*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t66 = _hc0[9]*_t1;
  const double _t67 = _hc1[0]*_t4;
  const double _t68 = _hc2[2]*_t67;
  const double _t69 = _t10*_t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _hc0[9]*_hc1[0];
  const double _t71 = _t68*_t8;
  const double _t72 = _t3*_t68;
  const double _t73 = _t17*_t72;
  const double _t74 = _t10*_t3;
  const double _t75 = _hc2[2]*_t4;
  const double _t76 = _hc1[1]*_t75;
  const double _t77 = _hc0[12]*_t1;
  const double _t78 = _hc2[3]*_t67;
  const double _t79 = _t10*_t78;
#endif

  const double f = _hc1[0]*_t2 + _hc3[0] + _t11*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t2 + _t11 + _t12*_t14 - _t15*_t3 + _t18*z + _t20*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t2 + _t12*_t21 - 0.2e1*_t15 - _t16*_t24 + _t18 - _t19*_t27 + 0.2e1*_t20 + _t22*_t23 + _t25*_t6 + _t29*_t31 + _t32*_t33;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[3]*_t2 - _t19*_t41 + _t19*_t42 + _t22*_t37 - _t3*_t39 - _t3*_t40 - 0.3e1*_t32*_t43 + _t33*_t46 + _t33*_t47 + _t34*z + _t35*_t36 - _t38*_t6 + _t39*_t9 + _t40*_t9 + _t44*_t45;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = 0.96e2*_hc0[0]*_t28 + 0.72e2*_hc1[2]*_t35 + _hc1[2]*_t50*_t9 + 0.16e2*_hc1[3]*_t22 + 0.8e1*_hc1[3]*_t30*_t44 + 0.4e1*_hc1[3]*_t33 + _hc1[4]*_t2 + _hc1[4]*_t3*_t33 - 0.48e2*_t29 - _t3*_t49 + _t30*_t37*_t5 - _t32*_t50 + _t34 - _t37*_t43 - 0.4e1*_t43*_t47 - _t48*_t5 + _t49*_t9;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t51 + _hc3[1] + _t3*_t54;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t51 + _t14*_t55 - _t3*_t56 + _t3*_t60 + _t54 + _t58*z;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t51 + _t21*_t55 + _t23*_t61 - _t24*_t57 + _t25*_t53 - _t27*_t59 + _t31*_t62 + _t32*_t63 - 0.2e1*_t56 + _t58 + 0.2e1*_t60;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[5]*_t36*_t7 + _hc0[5]*_t48*z + _hc1[3]*_t51 - _t26*_t46*_t52 - _t3*_t64 - _t3*_t65 + _t37*_t61 - _t38*_t53 - _t41*_t59 + _t42*_t59 + _t45*_t52*z + _t46*_t63 + _t47*_t63 + _t64*_t9 + _t65*_t9;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t66 + _hc3[2] + _t3*_t69;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t66 + _t14*_t70 - _t3*_t71 + _t69 + _t73*z + _t74*_t76;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc0[9]*_t13*_t23 + _hc1[2]*_t66 + _t10*_t32*_t75 + 0.2e1*_t10*_t76 + _t21*_t70 - _t24*_t72 + _t25*_t68 - _t27*_t76 + _t28*_t31*_t75 - 0.2e1*_t71 + _t73;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t77 + _hc3[3] + _t3*_t79;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[12]*_hc1[0]*_t14 + _hc1[1]*_hc2[3]*_t4*_t74 + _hc1[1]*_t77 + _t17*_t3*_t78*z - _t26*_t78 + _t79;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[14]*_hc1[0]*_t1 + _hc2[4]*_t67*_t74 + _hc3[4];
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_p86(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[15];
  f_vwn(p, rs, z, _hc0);
  double _hc1[35];
  p86_H(p, rs, z, xt, _hc1);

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
  const double df_dxt = _hc1[1];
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
  const double d2f_dxt2 = _hc1[2];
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
  const double d3f_dxt3 = _hc1[3];
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc1[4];
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1] + _hc1[5];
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
  const double d2f_dz_dxt = _hc1[6];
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
  const double d3f_dz_dxt2 = _hc1[7];
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc1[8];
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[2] + _hc1[9];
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
  const double d3f_dz2_dxt = _hc1[10];
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc1[11];
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[3] + _hc1[12];
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = 0;
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc1[13];
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[4] + _hc1[14];
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5] + _hc1[15];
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
  const double d2f_drs_dxt = _hc1[16];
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
  const double d3f_drs_dxt2 = _hc1[17];
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc1[18];
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[6] + _hc1[19];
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
  const double d3f_drs_dz_dxt = _hc1[20];
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc1[21];
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[7] + _hc1[22];
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = 0;
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc1[23];
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[8] + _hc1[24];
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9] + _hc1[25];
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
  const double d3f_drs2_dxt = _hc1[26];
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc1[27];
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[10] + _hc1[28];
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = 0;
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc1[29];
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[11] + _hc1[30];
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12] + _hc1[31];
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc1[32];
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[13] + _hc1[33];
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[14] + _hc1[34];
  out[125] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void fx_vwn_b1p13107000000000_c13p0045000000000(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);

  const double f = 1.13107*_t1 + rs + 13.0045;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.1e1 + 0.56553500000000001/_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.2827675/pow(rs, 0.3e1 / 0.2e1);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.42415124999999998/pow(rs, 0.5e1 / 0.2e1);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -1.0603781249999999/pow(rs, 0.7e1 / 0.2e1);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_aux_Am1__6_pi__2__b1p13107000000000_c13p0045000000000_x0m0p00475840000000000(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  fx_vwn_b1p13107000000000_c13p0045000000000(p, rs, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = -_hc0[0] + rs;
  const double _t3 = _t1*_t2;
  const double _t4 = sqrt(rs);
  const double _t5 = 0.2e1*_t4 + 1.13107;
  const double _t6 = _t4 + 0.0047584000000000003;
  const double _t7 = -_hc0[0] + (_t6 * _t6);
  const double _t8 = _t1*_t7;
  const double _t9 = (0.1e1 / 0.6e1)/(M_PI * M_PI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (_t4));
  const double _t11 = (0.1e1 / (_t5 * _t5));
  const double _t12 = 50.738680655099998*_t11 + 0.1e1;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t11*_t13;
  const double _t15 = _t3 + 0.1e1;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = 0.1e1 - _hc0[1];
  const double _t18 = _t1*_t17;
  const double _t19 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t20 = _hc0[1]*_t19;
  const double _t21 = _t18 - _t2*_t20;
  const double _t22 = -_hc0[1] + _t10*_t6;
  const double _t23 = _t1*_t22;
  const double _t24 = -_t20*_t7 + _t23;
  const double _t25 = _t8 + 0.1e1;
  const double _t26 = 0.00041403379428206282/_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = pow(rs, -0.3e1 / 0.2e1);
  const double _t28 = (0.1e1 / (rs));
  const double _t29 = (0.1e1 / (_t12 * _t12));
  const double _t30 = pow(_t5, -0.5e1);
  const double _t31 = _t29*_t30;
  const double _t32 = _t13/(_t5 * _t5 * _t5);
  const double _t33 = _hc0[2]*_t1;
  const double _t34 = _hc0[2]*_t19;
  const double _t35 = _t2*_t34;
  const double _t36 = 0.2e1*_t20;
  const double _t37 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t38 = ((_hc0[1]) * (_hc0[1]));
  const double _t39 = _t17*_t36 - 0.2e1*_t2*_t37*_t38 + _t33 + _t35;
  const double _t40 = -_t39;
  const double _t41 = -_t21;
  const double _t42 = (0.1e1 / (_t15 * _t15));
  const double _t43 = _t21*_t42;
  const double _t44 = (0.1e1 / (_t25 * _t25));
  const double _t45 = -_t24;
  const double _t46 = _t44*_t45;
  const double _t47 = 0.00041403379428206282*_t24;
  const double _t48 = _t37*_t38;
  const double _t49 = -_hc0[2] - 0.1e1 / 0.2e1*_t27*_t6 + (0.1e1 / 0.2e1)*_t28;
  const double _t50 = _t1*_t49;
  const double _t51 = -_t22*_t36 - _t34*_t7 + 0.2e1*_t48*_t7 + _t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = pow(rs, -0.5e1 / 0.2e1);
  const double _t53 = (0.1e1 / (rs * rs));
  const double _t54 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t55 = _t54/pow(_t5, 0.8e1);
  const double _t56 = _t29/pow(_t5, 0.6e1);
  const double _t57 = _t13/(_t5 * _t5 * _t5 * _t5);
  const double _t58 = _t41*_t42;
  const double _t59 = 0.2e1*_hc0[1]*_t19*_t2 - 0.2e1*_t18;
  const double _t60 = (0.1e1 / (_t15 * _t15 * _t15));
  const double _t61 = _t21*_t41*_t60;
  const double _t62 = _hc0[3]*_t19;
  const double _t63 = 0.3e1*_t34;
  const double _t64 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t65 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t64;
  const double _t66 = -0.3e1*_hc0[1]*_hc0[2]*_t19 - 0.6e1*_hc0[1]*_hc0[2]*_t2*_t37 + _hc0[3]*_t1 - 0.6e1*_t17*_t37*_t38 + _t17*_t63 + _t2*_t62 + 0.6e1*_t2*_t65;
  const double _t67 = -_t66;
  const double _t68 = (0.1e1 / (_t25 * _t25 * _t25));
  const double _t69 = 0.2e1*_hc0[1]*_t19*_t7 - 0.2e1*_t23;
  const double _t70 = _t68*_t69;
  const double _t71 = _t45*_t70;
  const double _t72 = -_t51;
  const double _t73 = _t44*_t72;
  const double _t74 = -_hc0[3] + (0.3e1 / 0.4e1)*_t52*_t6 - 0.3e1 / 0.4e1*_t53;
  const double _t75 = -0.6e1*_hc0[1]*_hc0[2]*_t37*_t7 - _t1*_t74 + 0.3e1*_t20*_t49 - 0.6e1*_t22*_t37*_t38 + _t22*_t63 + _t62*_t7 + 0.6e1*_t65*_t7;
  const double _t76 = -_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = pow(rs, -0.7e1 / 0.2e1);
  const double _t78 = (0.1e1 / (rs * rs * rs));
  const double _t79 = 0.3e1*_t40;
  const double _t80 = _t59*_t60;
  const double _t81 = 0.4e1*_t20;
  const double _t82 = 0.4e1*_t48;
  const double _t83 = ((_hc0[2]) * (_hc0[2]));
  const double _t84 = 0.12e2*_t48;
  const double _t85 = _hc0[4]*_t19;
  const double _t86 = 0.4e1*_t62;
  const double _t87 = pow(_hc0[0], -0.5e1);
  const double _t88 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t89 = 0.24e2*_t65;
  const double _t90 = 0.36e2*_hc0[2]*_t38*_t64;
  const double _t91 = _t45*_t47;
  const double _t92 = 0.0012421013828461886*_t51;
  const double _t93 = _hc0[1]*_t37;
#endif

  const double f = -_t9*(0.31770800474394145*atan(7.1231089178181177/_t5) + xc_log1p(_t3) + 0.00041403379428206282*xc_log1p(_t8));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t9*(-2.2630687218537702*_t10*_t14 + _t16*_t21 + _t24*_t26);
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t9*(1.1315343609268851*_t14*_t27 + _t16*_t40 + _t26*_t51 - 229.65024235736755*_t28*_t31 + 4.5261374437075403*_t28*_t32 + _t41*_t43 + _t46*_t47);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t9*(-1.6973015413903276*_t14*_t52 + _t16*_t67 + _t26*_t76 - 46608.60123734716*_t27*_t55 + 1607.5516965015729*_t27*_t56 - 13.578412331122621*_t27*_t57 + 344.4753635360513*_t31*_t53 - 6.7892061655613105*_t32*_t53 + _t39*_t43 + 0.2e1*_t40*_t58 + 0.00082806758856412564*_t46*_t51 + _t47*_t71 + _t47*_t73 + _t59*_t61);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -_t9*(54.313649324490484*_t13*_t30*_t53 + 4.2432538534758191*_t14*_t77 + _t16*(0.24e2*_hc0[1]*_hc0[2]*_t17*_t37 + 0.4e1*_hc0[1]*_hc0[3]*_t19 + 0.8e1*_hc0[1]*_hc0[3]*_t2*_t37 - _hc0[2]*_t84 - _hc0[4]*_t1 - _t17*_t86 - _t17*_t89 + 0.6e1*_t19*_t83 + 0.6e1*_t2*_t37*_t83 - _t2*_t85 + 0.24e2*_t2*_t87*_t88 - _t2*_t90) + 0.2e1*_t21*_t39*_t80 + 0.00082806758856412564*_t24*_t70*_t72 + _t26*(0.24e2*_hc0[2]*_t22*_t93 + 0.8e1*_hc0[3]*_t7*_t93 + _t1*(-_hc0[4] - 0.15e2 / 0.8e1*_t6*_t77 + (0.15e2 / 0.8e1)*_t78) - _t22*_t86 - _t22*_t89 - 0.6e1*_t34*_t49 + 0.6e1*_t37*_t7*_t83 + _t49*_t84 - _t7*_t85 + 0.24e2*_t7*_t87*_t88 - _t7*_t90 - _t74*_t81) - 11023.211633153642*_t29*_t53/pow(_t5, 0.7e1) - 861.1884088401282*_t31*_t78 + 16.973015413903276*_t32*_t78 + _t39*_t42*_t79 + _t41*_t79*_t80 + _t43*_t66 + _t44*_t47*_t75 + 0.0012421013828461886*_t46*_t76 + 139825.80371204147*_t52*_t55 - 4822.6550895047185*_t52*_t56 + 40.735236993367863*_t52*_t57 + 0.3e1*_t58*_t67 + _t61*(_t17*_t81 - _t2*_t82 + 0.2e1*_t33 + 0.2e1*_t35) + _t68*_t91*(0.4e1*_hc0[1]*_t19*_t22 + 0.2e1*_hc0[2]*_t19*_t7 - 0.2e1*_t50 - _t7*_t82) + _t71*_t92 + _t73*_t92 + 699129.01856020745*_t53*_t54/pow(_t5, 0.9e1) + _t69*_t91*(0.3e1*_hc0[1]*_t19*_t7 - 0.3e1*_t23)/(_t25 * _t25 * _t25 * _t25) + _t21*_t41*_t59*(0.3e1*_hc0[1]*_t19*_t2 - 0.3e1*_t18)/(_t15 * _t15 * _t15 * _t15) - 14189153.603775939*_t53/((_t12 * _t12 * _t12 * _t12)*pow(_t5, 0.11e2)));
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void fx_vwn_b3p72744000000000_c12p9352000000000(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);

  const double f = 3.7274400000000001*_t1 + rs + 12.9352;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.1e1 + 1.86372/_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.93186000000000002/pow(rs, 0.3e1 / 0.2e1);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 1.3977900000000001/pow(rs, 0.5e1 / 0.2e1);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -3.4944750000000004/pow(rs, 0.7e1 / 0.2e1);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  fx_vwn_b3p72744000000000_c12p9352000000000(p, rs, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = -_hc0[0] + rs;
  const double _t3 = _t1*_t2;
  const double _t4 = sqrt(rs);
  const double _t5 = 0.2e1*_t4 + 3.7274400000000001;
  const double _t6 = _t4 + 0.10498;
  const double _t7 = -_hc0[0] + (_t6 * _t6);
  const double _t8 = _t1*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = (0.1e1 / (_t5 * _t5));
  const double _t11 = 37.846991046399992*_t10 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t10*_t12;
  const double _t14 = 0.1e1 - _hc0[1];
  const double _t15 = _t1*_t14;
  const double _t16 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t17 = _hc0[1]*_t16;
  const double _t18 = _t15 - _t17*_t2;
  const double _t19 = _t3 + 0.1e1;
  const double _t20 = 0.031090699999999999/_t19;
  const double _t21 = -_hc0[1] + _t6*_t9;
  const double _t22 = _t1*_t21;
  const double _t23 = -_t17*_t7 + _t22;
  const double _t24 = _t8 + 0.1e1;
  const double _t25 = 0.00096902277115443745/_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = pow(rs, -0.3e1 / 0.2e1);
  const double _t27 = (0.1e1 / (rs));
  const double _t28 = (0.1e1 / (_t11 * _t11));
  const double _t29 = pow(_t5, -0.5e1);
  const double _t30 = _t28*_t29;
  const double _t31 = _t12/(_t5 * _t5 * _t5);
  const double _t32 = _hc0[2]*_t1;
  const double _t33 = _hc0[2]*_t16;
  const double _t34 = _t2*_t33;
  const double _t35 = 0.2e1*_t17;
  const double _t36 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t37 = ((_hc0[1]) * (_hc0[1]));
  const double _t38 = _t14*_t35 - 0.2e1*_t2*_t36*_t37 + _t32 + _t34;
  const double _t39 = -_t38;
  const double _t40 = (0.1e1 / (_t19 * _t19));
  const double _t41 = -_t18;
  const double _t42 = _t40*_t41;
  const double _t43 = 0.031090699999999999*_t18;
  const double _t44 = (0.1e1 / (_t24 * _t24));
  const double _t45 = -_t23;
  const double _t46 = _t44*_t45;
  const double _t47 = 0.00096902277115443745*_t23;
  const double _t48 = _t36*_t37;
  const double _t49 = -_hc0[2] - 0.1e1 / 0.2e1*_t26*_t6 + (0.1e1 / 0.2e1)*_t27;
  const double _t50 = _t1*_t49;
  const double _t51 = -_t21*_t35 - _t33*_t7 + 0.2e1*_t48*_t7 + _t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = pow(rs, -0.5e1 / 0.2e1);
  const double _t53 = (0.1e1 / (rs * rs));
  const double _t54 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t55 = _t54/pow(_t5, 0.8e1);
  const double _t56 = _t28/pow(_t5, 0.6e1);
  const double _t57 = _t12/(_t5 * _t5 * _t5 * _t5);
  const double _t58 = _t40*_t43;
  const double _t59 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t60 = 0.2e1*_hc0[1]*_t16*_t2 - 0.2e1*_t15;
  const double _t61 = _t59*_t60;
  const double _t62 = _t41*_t43;
  const double _t63 = _hc0[3]*_t16;
  const double _t64 = 0.3e1*_t33;
  const double _t65 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t66 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t65;
  const double _t67 = -0.3e1*_hc0[1]*_hc0[2]*_t16 - 0.6e1*_hc0[1]*_hc0[2]*_t2*_t36 + _hc0[3]*_t1 - 0.6e1*_t14*_t36*_t37 + _t14*_t64 + _t2*_t63 + 0.6e1*_t2*_t66;
  const double _t68 = -_t67;
  const double _t69 = (0.1e1 / (_t24 * _t24 * _t24));
  const double _t70 = 0.2e1*_hc0[1]*_t16*_t7 - 0.2e1*_t22;
  const double _t71 = _t69*_t70;
  const double _t72 = _t45*_t71;
  const double _t73 = -_t51;
  const double _t74 = _t44*_t73;
  const double _t75 = -_hc0[3] + (0.3e1 / 0.4e1)*_t52*_t6 - 0.3e1 / 0.4e1*_t53;
  const double _t76 = -0.6e1*_hc0[1]*_hc0[2]*_t36*_t7 - _t1*_t75 + 0.3e1*_t17*_t49 - 0.6e1*_t21*_t36*_t37 + _t21*_t64 + _t63*_t7 + 0.6e1*_t66*_t7;
  const double _t77 = -_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = pow(rs, -0.7e1 / 0.2e1);
  const double _t79 = (0.1e1 / (rs * rs * rs));
  const double _t80 = 0.093272099999999997*_t39;
  const double _t81 = 0.4e1*_t17;
  const double _t82 = 0.4e1*_t48;
  const double _t83 = ((_hc0[2]) * (_hc0[2]));
  const double _t84 = 0.12e2*_t48;
  const double _t85 = _hc0[4]*_t16;
  const double _t86 = 0.4e1*_t63;
  const double _t87 = pow(_hc0[0], -0.5e1);
  const double _t88 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t89 = 0.24e2*_t66;
  const double _t90 = 0.36e2*_hc0[2]*_t37*_t65;
  const double _t91 = _t45*_t47;
  const double _t92 = 0.0029070683134633122*_t51;
  const double _t93 = _hc0[1]*_t36;
#endif

  const double f = 0.038783294878113016*atan(6.1519908197590798/_t5) + 0.031090699999999999*xc_log1p(_t3) + 0.00096902277115443745*xc_log1p(_t8);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.2385944740501606*_t13*_t9 + _t18*_t20 + _t23*_t25;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.1192972370250803*_t13*_t26 + _t20*_t39 + _t25*_t51 - 18.060165846193886*_t27*_t30 + 0.4771889481003212*_t27*_t31 + _t42*_t43 + _t46*_t47;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.17894585553762044*_t13*_t52 + _t20*_t68 + _t25*_t77 - 2734.0917403095959*_t26*_t55 + 126.42116092335721*_t26*_t56 - 1.4315668443009635*_t26*_t57 + 27.090248769290831*_t30*_t53 - 0.71578342215048174*_t31*_t53 + _t38*_t58 + 0.062181399999999998*_t39*_t42 + 0.0019380455423088749*_t46*_t51 + _t47*_t72 + _t47*_t74 + _t61*_t62;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 5.7262673772038539*_t12*_t29*_t53 + 0.44736463884405109*_t13*_t78 + 0.062181399999999998*_t18*_t38*_t61 + _t20*(0.24e2*_hc0[1]*_hc0[2]*_t14*_t36 + 0.4e1*_hc0[1]*_hc0[3]*_t16 + 0.8e1*_hc0[1]*_hc0[3]*_t2*_t36 - _hc0[2]*_t84 - _hc0[4]*_t1 - _t14*_t86 - _t14*_t89 + 0.6e1*_t16*_t83 + 0.6e1*_t2*_t36*_t83 - _t2*_t85 + 0.24e2*_t2*_t87*_t88 - _t2*_t90) + 0.0019380455423088749*_t23*_t71*_t73 + _t25*(0.24e2*_hc0[2]*_t21*_t93 + 0.8e1*_hc0[3]*_t7*_t93 + _t1*(-_hc0[4] - 0.15e2 / 0.8e1*_t6*_t78 + (0.15e2 / 0.8e1)*_t79) - _t21*_t86 - _t21*_t89 - 0.6e1*_t33*_t49 + 0.6e1*_t36*_t7*_t83 + _t49*_t84 - _t7*_t85 + 0.24e2*_t7*_t87*_t88 - _t7*_t90 - _t75*_t81) - 866.88796061730659*_t28*_t53/pow(_t5, 0.7e1) - 67.725621923227081*_t30*_t79 + 1.7894585553762044*_t31*_t79 + _t38*_t40*_t80 + _t41*_t61*_t80 + 0.093272099999999997*_t42*_t68 + _t44*_t47*_t76 + 0.0029070683134633122*_t46*_t77 + 8202.2752209287883*_t52*_t55 - 379.26348277007162*_t52*_t56 + 4.2947005329028904*_t52*_t57 + _t58*_t67 + _t59*_t62*(_t14*_t81 - _t2*_t82 + 0.2e1*_t32 + 0.2e1*_t34) + _t69*_t91*(0.4e1*_hc0[1]*_t16*_t21 + 0.2e1*_hc0[2]*_t16*_t7 - 0.2e1*_t50 - _t7*_t82) + _t72*_t92 + _t74*_t92 + 41011.376104643939*_t53*_t54/pow(_t5, 0.9e1) + _t70*_t91*(0.3e1*_hc0[1]*_t16*_t7 - 0.3e1*_t22)/(_t24 * _t24 * _t24 * _t24) + _t60*_t62*(0.3e1*_hc0[1]*_t16*_t2 - 0.3e1*_t15)/(_t19 * _t19 * _t19 * _t19) - 620862.87369320076*_t53/((_t11 * _t11 * _t11 * _t11)*pow(_t5, 0.11e2));
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void p86_H_z0(const xc_func_type *p, double rs, double xt, double *out) {

  double _hc0[15];
  p86_x1(p, rs, xt, _hc0);
  double _hc1[15];
  p86_mPhi(p, rs, xt, _hc1);
  double _hc2[5];
  p86_CC(p, rs, _hc2);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = exp(-_hc1[0]);
  const double _t3 = _t1*_t2;
  const double _t4 = _hc2[0]*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _hc1[1]*_t4;
  const double _t6 = _hc2[0]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
  const double _t8 = 0.2e1*_t6*_t7;
  const double _t9 = 0.4e1*_t6;
  const double _t10 = _hc0[0]*_hc0[1];
  const double _t11 = _hc1[1]*_t10;
  const double _t12 = _t11*_t9;
  const double _t13 = _hc1[2]*_t4;
  const double _t14 = ((_hc1[1]) * (_hc1[1]));
  const double _t15 = _t14*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = 0.6e1*_t6;
  const double _t17 = _t10*_t16;
  const double _t18 = _hc1[1]*_t7;
  const double _t19 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t20 = 0.8e1*_t10;
  const double _t21 = _t20*_t6;
  const double _t22 = 0.12e2*_t6;
  const double _t23 = _t22*_t7;
  const double _t24 = 0.3e1*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = _hc2[1]*_t3;
  const double _t26 = 0.2e1*_t6;
  const double _t27 = _hc0[0]*_t26;
  const double _t28 = _hc0[5]*_t27;
  const double _t29 = _hc1[5]*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _hc2[1]*_t2;
  const double _t31 = _hc0[1]*_t27;
  const double _t32 = _hc1[1]*_t25;
  const double _t33 = _hc1[6]*_t4;
  const double _t34 = _hc1[5]*_t5;
  const double _t35 = 0.4e1*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _hc1[6]*_t9;
  const double _t37 = _hc0[0]*_hc0[6]*_t9;
  const double _t38 = _hc0[1]*_hc0[5];
  const double _t39 = _t38*_t9;
  const double _t40 = 0.6e1*_hc2[1];
  const double _t41 = _t2*_t40;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = _t10*_t41;
  const double _t43 = _hc0[0]*_hc0[6];
  const double _t44 = _hc1[2]*_t16;
  const double _t45 = _hc0[6]*_hc1[1];
  const double _t46 = _hc1[6]*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _hc1[5]*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t48 = _hc2[2]*_t3;
  const double _t49 = _hc0[0]*_hc0[5];
  const double _t50 = _t35*_t49;
  const double _t51 = _hc0[9]*_t27;
  const double _t52 = ((_hc0[5]) * (_hc0[5]));
  const double _t53 = _t26*_t52;
  const double _t54 = _t49*_t9;
  const double _t55 = _hc1[5]*_t54;
  const double _t56 = 0.2e1*_t25;
  const double _t57 = ((_hc1[5]) * (_hc1[5]));
  const double _t58 = _t4*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = _hc1[5]*_t35;
  const double _t60 = _hc2[2]*_t2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t61 = _hc1[6]*_t30;
  const double _t62 = 0.8e1*_t43;
  const double _t63 = _hc1[1]*_t30;
  const double _t64 = _hc1[6]*_t6;
  const double _t65 = 0.8e1*_t38;
  const double _t66 = _hc0[6]*_hc1[5];
  const double _t67 = _hc0[1]*_hc0[9];
  const double _t68 = _hc0[5]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = _hc2[3]*_t3;
  const double _t70 = _hc0[12]*_t27;
  const double _t71 = 0.6e1*_t60;
  const double _t72 = _t49*_t71;
  const double _t73 = _hc0[0]*_hc0[9]*_t41;
  const double _t74 = _hc0[5]*_hc0[9]*_t16;
  const double _t75 = _t2*_t52;
  const double _t76 = _t40*_t75;
  const double _t77 = 0.12e2*_t49;
  const double _t78 = _hc1[5]*_t30;
  const double _t79 = _t16*_t49;
  const double _t80 = _hc0[0]*_hc0[9];
  const double _t81 = 0.3e1*_t48;
  const double _t82 = 0.3e1*_t25;
  const double _t83 = _t57*_t79;
  const double _t84 = 0.3e1*_hc1[9];
  const double _t85 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t86 = 0.12e2*_t78;
  const double _t87 = _hc1[9]*_t16;
  const double _t88 = 0.3e1*_t57;
  const double _t89 = 0.8e1*_hc0[12];
  const double _t90 = _hc0[0]*_t30;
  const double _t91 = 0.8e1*_t49;
  const double _t92 = 0.12e2*_hc2[2];
  const double _t93 = 0.24e2*_t30;
  const double _t94 = _t6*_t91;
  const double _t95 = 0.24e2*_hc1[5];
  const double _t96 = _t49*_t95;
  const double _t97 = _t49*_t93;
  const double _t98 = _hc0[9]*_t95;
  const double _t99 = _t22*_t80;
  const double _t100 = 0.4e1*_t25;
  const double _t101 = 0.6e1*_t48;
  const double _t102 = _t22*_t52;
#endif

  const double f = _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = 0.2e1*_hc0[0]*_hc0[1]*_hc2[0]*_t2 - _t5;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = -_t12 - _t13 + _t15 + _t8;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0.6e1*_hc0[0]*_hc0[1]*_hc2[0]*_t14*_t2 + 0.3e1*_hc1[1]*_hc1[2]*_hc2[0]*_t1*_t2 - _hc1[2]*_t17 - _hc1[3]*_t4 - _t16*_t18 - _t19*_t4;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t4 + ((_hc1[2]) * (_hc1[2]))*_t24 + 0.24e2*_hc1[2]*_t11*_t6 - 0.6e1*_hc1[2]*_t15 - _hc1[2]*_t23 - _hc1[3]*_t21 + 0.4e1*_hc1[3]*_t5 - _hc1[4]*_t4 + _t14*_t23 - _t19*_t21;
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t25 + _t28 - _t29;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[1]*_hc0[5]*_t26 + _hc0[6]*_t27 - _hc1[1]*_t28 - _hc1[5]*_t31 + 0.2e1*_t10*_t30 - _t32 - _t33 + _t34;
  out[6] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0.4e1*_hc0[0]*_hc0[1]*_hc1[1]*_hc1[5]*_hc2[0]*_t2 + 0.2e1*_hc0[0]*_hc0[5]*_hc2[0]*_t14*_t2 + 0.4e1*_hc0[1]*_hc0[6]*_hc2[0]*_t2 + 0.2e1*_hc1[1]*_hc1[6]*_hc2[0]*_t1*_t2 - _hc1[1]*_t37 - _hc1[1]*_t39 + _hc1[2]*_hc1[5]*_hc2[0]*_t1*_t2 - _hc1[2]*_t25 - _hc1[2]*_t28 - _hc1[5]*_t15 - _hc1[5]*_t8 - _hc1[7]*_t4 + _hc2[1]*_t1*_t14*_t2 + 0.2e1*_hc2[1]*_t2*_t7 - _t10*_t36 - _t11*_t35;
  out[7] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = 0.12e2*_hc0[0]*_hc0[1]*_hc1[1]*_hc1[6]*_hc2[0]*_t2 + 0.6e1*_hc0[0]*_hc0[1]*_hc1[2]*_hc1[5]*_hc2[0]*_t2 + 0.6e1*_hc0[0]*_hc0[1]*_hc2[1]*_t14*_t2 + 0.6e1*_hc0[0]*_hc0[5]*_hc1[1]*_hc1[2]*_hc2[0]*_t2 + 0.6e1*_hc0[0]*_hc0[6]*_hc2[0]*_t14*_t2 + 0.6e1*_hc0[1]*_hc0[5]*_hc2[0]*_t14*_t2 - _hc0[1]*_t22*_t45 + 0.3e1*_hc1[1]*_hc1[2]*_hc2[1]*_t1*_t2 + 0.6e1*_hc1[1]*_hc1[5]*_hc2[0]*_t2*_t7 + 0.3e1*_hc1[1]*_hc1[7]*_hc2[0]*_t1*_t2 + 0.3e1*_hc1[2]*_hc1[6]*_hc2[0]*_t1*_t2 - 0.3e1*_hc1[2]*_t34 - _hc1[2]*_t42 + _hc1[3]*_hc1[5]*_hc2[0]*_t1*_t2 - _hc1[3]*_t25 - _hc1[3]*_t28 + _hc1[5]*_hc2[0]*_t1*_t19*_t2 - 0.3e1*_hc1[6]*_t15 - _hc1[7]*_t17 - _hc1[8]*_t4 - _t10*_t14*_t47 - _t18*_t41 - _t19*_t25 - _t19*_t28 - _t38*_t44 - _t43*_t44 - _t46*_t7;
  out[8] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc1[5]*_t56 - _hc1[9]*_t4 + _t48 + _t50 + _t51 + _t53 - _t55 + _t58;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = 0.2e1*_hc0[0]*_hc0[1]*_hc2[0]*_t2*_t57 + 0.2e1*_hc0[0]*_hc0[1]*_hc2[2]*_t2 + 0.2e1*_hc0[0]*_hc0[10]*_hc2[0]*_t2 + 0.4e1*_hc0[0]*_hc0[5]*_hc1[1]*_hc1[5]*_hc2[0]*_t2 + 0.4e1*_hc0[0]*_hc0[6]*_hc2[1]*_t2 + 0.4e1*_hc0[1]*_hc0[5]*_hc2[1]*_t2 + 0.2e1*_hc0[1]*_hc0[9]*_hc2[0]*_t2 + 0.4e1*_hc0[5]*_hc0[6]*_hc2[0]*_t2 + 0.2e1*_hc1[1]*_hc1[5]*_hc2[1]*_t1*_t2 + _hc1[1]*_hc1[9]*_hc2[0]*_t1*_t2 - _hc1[1]*_t48 - _hc1[1]*_t50 - _hc1[1]*_t51 - _hc1[1]*_t53 - _hc1[10]*_t4 + 0.2e1*_hc1[5]*_hc1[6]*_hc2[0]*_t1*_t2 - _hc1[5]*_t37 - _hc1[5]*_t39 - _hc1[6]*_t56 - _hc1[9]*_t31 - _t10*_t59 - _t36*_t49 - _t5*_t57;
  out[10] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = 0.8e1*_hc0[0]*_hc0[1]*_hc1[1]*_hc1[5]*_hc2[1]*_t2 + 0.4e1*_hc0[0]*_hc0[1]*_hc1[1]*_hc1[9]*_hc2[0]*_t2 + 0.8e1*_hc0[0]*_hc0[1]*_hc1[5]*_hc1[6]*_hc2[0]*_t2 - _hc0[0]*_hc0[10]*_hc1[1]*_t9 + 0.8e1*_hc0[0]*_hc0[5]*_hc1[1]*_hc1[6]*_hc2[0]*_t2 + 0.4e1*_hc0[0]*_hc0[5]*_hc1[2]*_hc1[5]*_hc2[0]*_t2 + 0.4e1*_hc0[0]*_hc0[5]*_hc2[1]*_t14*_t2 + 0.8e1*_hc0[0]*_hc0[6]*_hc1[1]*_hc1[5]*_hc2[0]*_t2 + 0.2e1*_hc0[0]*_hc0[9]*_hc2[0]*_t14*_t2 + 0.4e1*_hc0[1]*_hc0[10]*_hc2[0]*_t2 + 0.8e1*_hc0[1]*_hc0[5]*_hc1[1]*_hc1[5]*_hc2[0]*_t2 + 0.8e1*_hc0[1]*_hc0[6]*_hc2[1]*_t2 - 0.8e1*_hc0[1]*_t6*_t66 + 0.4e1*((_hc0[6]) * (_hc0[6]))*_hc2[0]*_t2 + 0.2e1*_hc1[1]*_hc1[10]*_hc2[0]*_t1*_t2 + 0.4e1*_hc1[1]*_hc1[6]*_hc2[1]*_t1*_t2 - _hc1[1]*_t67*_t9 - _hc1[10]*_t10*_t9 - _hc1[11]*_t4 + 0.2e1*_hc1[2]*_hc1[5]*_hc2[1]*_t1*_t2 + _hc1[2]*_hc1[9]*_hc2[0]*_t1*_t2 - _hc1[2]*_t48 - _hc1[2]*_t50 - _hc1[2]*_t51 - _hc1[2]*_t53 + 0.2e1*_hc1[5]*_hc1[7]*_hc2[0]*_t1*_t2 - 0.2e1*_hc1[5]*_t14*_t25 + 0.2e1*((_hc1[6]) * (_hc1[6]))*_hc2[0]*_t1*_t2 - 0.4e1*_hc1[6]*_t34 - _hc1[7]*_t54 - _hc1[7]*_t56 - _hc1[9]*_t15 - _hc1[9]*_t8 + _hc2[0]*_t1*_t14*_t2*_t57 + 0.2e1*_hc2[0]*_t14*_t2*_t52 + 0.2e1*_hc2[0]*_t2*_t57*_t7 + _hc2[2]*_t1*_t14*_t2 + 0.2e1*_hc2[2]*_t2*_t7 - 0.4e1*_t11*_t60 - _t12*_t57 - _t13*_t57 - _t14*_t55 - _t20*_t61 - 0.8e1*_t45*_t68 - _t59*_t7 - _t62*_t63 - _t62*_t64 - _t63*_t65 - _t64*_t65;
  out[11] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc1[12]*_t4 - _hc1[5]*_t81 - _hc1[9]*_t79 - _hc1[9]*_t82 + _t29*_t84 - _t4*_t85 - _t47*_t52 - _t47*_t80 + _t57*_t82 + _t69 + _t70 + _t72 + _t73 + _t74 + _t76 - _t77*_t78 + _t83;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = 0.6e1*_hc0[0]*_hc0[1]*_hc1[5]*_hc1[9]*_hc2[0]*_t2 + 0.6e1*_hc0[0]*_hc0[1]*_hc2[1]*_t2*_t57 + 0.2e1*_hc0[0]*_hc0[1]*_hc2[3]*_t2 + 0.6e1*_hc0[0]*_hc0[10]*_hc2[1]*_t2 - _hc0[0]*_hc0[10]*_t47 + 0.2e1*_hc0[0]*_hc0[13]*_hc2[0]*_t2 + 0.12e2*_hc0[0]*_hc0[5]*_hc1[1]*_hc1[5]*_hc2[1]*_t2 + 0.6e1*_hc0[0]*_hc0[5]*_hc1[1]*_hc1[9]*_hc2[0]*_t2 + 0.12e2*_hc0[0]*_hc0[5]*_hc1[5]*_hc1[6]*_hc2[0]*_t2 + 0.6e1*_hc0[0]*_hc0[6]*_hc2[0]*_t2*_t57 + 0.6e1*_hc0[0]*_hc0[6]*_hc2[2]*_t2 + 0.6e1*_hc0[0]*_hc0[9]*_hc1[1]*_hc1[5]*_hc2[0]*_t2 + 0.2e1*_hc0[1]*_hc0[12]*_hc2[0]*_t2 + 0.6e1*_hc0[1]*_hc0[5]*_hc2[0]*_t2*_t57 + 0.6e1*_hc0[1]*_hc0[5]*_hc2[2]*_t2 + 0.6e1*_hc0[1]*_hc0[9]*_hc2[1]*_t2 + 0.6e1*_hc0[10]*_hc0[5]*_hc2[0]*_t2 + 0.12e2*_hc0[5]*_hc0[6]*_hc2[1]*_t2 - _hc0[5]*_t22*_t66 + 0.6e1*_hc0[6]*_hc0[9]*_hc2[0]*_t2 + _hc1[1]*_hc1[12]*_hc2[0]*_t1*_t2 + 0.6e1*_hc1[1]*_hc1[5]*_hc2[0]*_t2*_t52 + 0.3e1*_hc1[1]*_hc1[5]*_hc2[2]*_t1*_t2 + 0.3e1*_hc1[1]*_hc1[9]*_hc2[1]*_t1*_t2 + _hc1[1]*_hc2[0]*_t1*_t2*_t85 - _hc1[1]*_t69 - _hc1[1]*_t70 - _hc1[1]*_t72 - _hc1[1]*_t73 - _hc1[1]*_t74 - _hc1[1]*_t76 - _hc1[1]*_t83 + 0.3e1*_hc1[10]*_hc1[5]*_hc2[0]*_t1*_t2 - _hc1[10]*_t79 - _hc1[10]*_t82 - _hc1[12]*_t31 - _hc1[13]*_t4 + 0.6e1*_hc1[5]*_hc1[6]*_hc2[1]*_t1*_t2 - _hc1[5]*_t10*_t71 + 0.3e1*_hc1[6]*_hc1[9]*_hc2[0]*_t1*_t2 - _hc1[6]*_t81 - _hc1[9]*_t42 - _t31*_t85 - _t32*_t88 - _t33*_t88 - _t34*_t84 - _t38*_t86 - _t38*_t87 - _t43*_t86 - _t43*_t87 - _t46*_t52 - _t46*_t80 - _t47*_t67 - _t61*_t77;
  out[13] = d4f_drs3_dxt;
  const double d4f_drs4 = -_hc0[0]*_hc1[5]*_t6*_t89 + _hc0[14]*_t27 + _hc0[5]*_hc0[9]*_t93 + ((_hc0[9]) * (_hc0[9]))*_t16 - _hc1[12]*_t100 + 0.4e1*_hc1[12]*_t29 - _hc1[12]*_t94 - _hc1[14]*_t4 + ((_hc1[5]) * (_hc1[5]) * (_hc1[5]) * (_hc1[5]))*_t4 + 0.12e2*_hc1[5]*_hc1[9]*_t25 - 0.4e1*_hc1[5]*_t69 + ((_hc1[9]) * (_hc1[9]))*_t24 - _hc1[9]*_t101 - _hc1[9]*_t102 - 0.6e1*_hc1[9]*_t58 + _hc1[9]*_t6*_t96 - _hc1[9]*_t97 - _hc1[9]*_t99 - _hc2[1]*_t75*_t95 + _hc2[3]*_t2*_t91 + _hc2[4]*_t3 - _t100*_t85 + _t101*_t57 + _t102*_t57 + _t2*_t80*_t92 + _t57*_t97 + _t57*_t99 - _t60*_t96 + _t68*_t89 - _t68*_t98 + _t75*_t92 - _t85*_t94 + _t89*_t90 - _t90*_t98;
  out[14] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_C_P86VWN_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_p86vwn.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_p86vwn.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_p86vwn.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_p86vwn.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_p86vwn.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_p86vwn.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_p86vwn.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_p86vwn.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_c_p86vwn.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_c_p86vwn.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_p86vwn_params *params = (const gga_c_p86vwn_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  double _hc0[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t6, _hc0);
  double _hc1[15];
  p86_H_z0(p, _t6, _t7*_t8, _hc1);
  const double _t9 = _hc0[0] + _hc1[0];
  const double zk = _t9;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t10 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t11 = _t10*_t7;
  const double _t12 = (0.4e1 / 0.3e1)*_t11;
  const double _t14 = (0.1e1 / 0.6e1)*_t8;
  const double _t15 = _t14*_t5;
  const double _t16 = (0.1e1 / (_t7));
  const double _t13 = _hc0[1]*_t5;
  const double _t17 = _hc1[1]*_t16;
  const double dF_dna = _t9 + na*(-_hc1[1]*_t12 - _hc1[5]*_t15 - _t13*_t14);
  const double dF_dgaa = _t17*_t2;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t18 = (0.1e1 / 0.3e1)*_t8;
  const double _t21 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t22 = (0.28e2 / 0.9e1)*_t21;
  const double _t23 = (0.2e1 / 0.9e1)*_t10;
  const double _t24 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t30 = (0.1e1 / 0.2e1)*_t8;
  const double _t31 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t32 = (0.2e1 / 0.3e1)*_t31;
  const double _t34 = (0.2e1 / 0.3e1)*_t10;
  const double _t35 = _t16*_t5;
  const double _t37 = (0.1e1 / 0.12e2)*_t24;
  const double _t38 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t41 = (0.1e1 / (gaa));
  const double _t42 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t19 = _hc1[5]*_t5;
  const double _t20 = _hc1[1]*_t7;
  const double _t25 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[2]/(M_CBRTPI * M_CBRTPI);
  const double _t26 = _t24*_t25;
  const double _t27 = (0.4e1 / 0.3e1)*_hc1[2];
  const double _t28 = -_hc1[6]*_t15 - _t11*_t27;
  const double _t29 = -_hc1[6]*_t12 - _hc1[9]*_t15;
  const double _t33 = _hc1[2]*_t32;
  const double _t36 = _hc1[6]*_t35;
  const double _t39 = _hc1[1]*_t38;
  const double _t40 = (0.1e1 / 0.4e1)*_t39;
  const double d2F_dna2 = -0.8e1 / 0.3e1*_hc1[1]*_t11 - _t13*_t18 - _t18*_t19 + na*(-_t12*_t28 + _t13*_t23 - _t15*_t29 + _t19*_t23 + _t20*_t22 + (0.1e1 / 0.36e2)*_t26);
  const double d2F_dna_dgaa = _t17*_t30 + na*(-_t17*_t34 - _t33 - _t36*_t37);
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*_hc1[2]*_t41*_t42 - _t1*_t40;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t43 = (0.28e2 / 0.3e1)*_t21;
  const double _t44 = 0.4e1*_t11;
  const double _t46 = (0.1e1 / (na * na * na * na));
  const double _t49 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t50 = (0.280e3 / 0.27e2)*_t49;
  const double _t51 = (0.14e2 / 0.27e2)*_t21;
  const double _t53 = _t22*_t7;
  const double _t54 = _t23*_t5;
  const double _t60 = (0.4e1 / 0.3e1)*_t10;
  const double _t61 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t62 = (0.14e2 / 0.9e1)*_t61;
  const double _t63 = (0.14e2 / 0.9e1)*_t21;
  const double _t64 = (0.1e1 / 0.9e1)*_t31;
  const double _t65 = _t16*_t34;
  const double _t66 = _t35*_t37;
  const double _t70 = (0.1e1 / 0.3e1)*_t31;
  const double _t72 = pow(na, -0.5e1);
  const double _t73 = (0.1e1 / 0.3e1)*_t72;
  const double _t74 = (0.1e1 / 0.24e2)*_t5;
  const double _t75 = _t41*_t46;
  const double _t76 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t79 = (0.1e1 / (gaa * gaa));
  const double _t82 = (0.1e1 / 0.8e1)*_t38;
  const double _t45 = _t29*_t5;
  const double _t47 = _hc0[3]/M_PI;
  const double _t48 = _t46*_t47;
  const double _t52 = _t25*_t31;
  const double _t55 = -_hc1[3]*_t12 - _hc1[7]*_t15;
  const double _t56 = -_hc1[10]*_t15 - _hc1[7]*_t12;
  const double _t57 = _hc1[2]*_t53 + _hc1[6]*_t54 - _t12*_t55 - _t15*_t56;
  const double _t58 = -_hc1[10]*_t12 - _hc1[12]*_t15;
  const double _t59 = _hc1[6]*_t53 + _hc1[9]*_t54 - _t12*_t56 - _t15*_t58;
  const double _t67 = -_hc1[2]*_t65 - _hc1[3]*_t32 - _hc1[7]*_t66;
  const double _t68 = -_hc1[10]*_t66 - _hc1[6]*_t65 - _hc1[7]*_t32;
  const double _t69 = _hc1[2]*_t41;
  const double _t71 = _hc1[3]*_t16;
  const double _t77 = _hc1[1]*_t76;
  const double _t78 = (0.3e1 / 0.8e1)*_t77;
  const double _t80 = (0.3e1 / 0.8e1)*_hc1[2]*_t79;
  const double _t81 = _hc1[3]/(na * na * na);
  const double d3F_dna3 = _t13*_t34 + _t19*_t34 + _t20*_t43 + (0.1e1 / 0.12e2)*_t26 - _t28*_t44 - _t30*_t45 + na*((0.4e1 / 0.9e1)*_t10*_t29*_t3*_t4 - _t12*_t57 - _t13*_t51 - _t15*_t59 - _t19*_t51 - _t20*_t50 + (0.56e2 / 0.9e1)*_t21*_t28*_t7 - 0.1e1 / 0.36e2*_t48 - 0.1e1 / 0.9e1*_t52);
  const double d3F_dna2_dgaa = -_t17*_t60 - 0.1e1 / 0.6e1*_t24*_t36 - _t27*_t31 + na*(_hc1[2]*_t62 - _t12*_t67 - _t15*_t68 + _t17*_t63 - _t28*_t65 + _t36*_t64);
  const double d3F_dna_dgaa2 = (0.1e1 / 0.4e1)*_t24*_t69 - _t40*_t8 + na*((0.1e1 / 0.3e1)*_hc1[1]*_t10*_t38 + (0.1e1 / 0.24e2)*_hc1[6]*_t24*_t3*_t38*_t4 - _hc1[7]*_t74*_t75 - _t69*_t70 - _t71*_t73);
  const double d3F_dgaa3 = _t1*_t78 - _t42*_t80 + _t81*_t82;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t83 = (0.56e2 / 0.27e2)*_t21;
  const double _t85 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t86 = (0.140e3 / 0.81e2)*_t49;
  const double _t87 = _t50*_t7;
  const double _t88 = _t5*_t51;
  const double _t92 = _t16*_t63;
  const double _t93 = _t35*_t64;
  const double _t96 = _t41*_t70;
  const double _t97 = _t16*_t73;
  const double _t98 = _t74*_t75;
  const double _t84 = _t5*_t59;
  const double _t89 = -_hc1[11]*_t15 - _hc1[8]*_t12;
  const double _t90 = -_hc1[11]*_t12 - _hc1[13]*_t15;
  const double _t91 = _hc1[10]*_t54 + _hc1[7]*_t53 - _t12*_t89 - _t15*_t90;
  const double _t94 = -_hc1[11]*_t66 - _hc1[7]*_t65 - _hc1[8]*_t32;
  const double _t95 = _hc1[6]*_t38;
  const double d4F_dna4 = (0.16e2 / 0.9e1)*_t10*_t29*_t3*_t4 - 0.16e2 / 0.3e1*_t11*_t57 - _t13*_t83 - _t19*_t83 - 0.1120e4 / 0.27e2*_t20*_t49 + (0.224e3 / 0.9e1)*_t21*_t28*_t7 - 0.1e1 / 0.9e1*_t48 - 0.4e1 / 0.9e1*_t52 - 0.2e1 / 0.3e1*_t8*_t84 + na*((0.1e1 / 0.216e3)*_hc0[4]*_t3*_t85/(M_PI * M_CBRTPI) - _t12*(-_hc1[2]*_t87 - _hc1[6]*_t88 + (0.4e1 / 0.9e1)*_t10*_t3*_t4*_t56 - _t12*(_hc1[3]*_t53 + _hc1[7]*_t54 - _t12*(-_hc1[4]*_t12 - _hc1[8]*_t15) - _t15*_t89) - _t15*_t91 + (0.56e2 / 0.9e1)*_t21*_t55*_t7) + _t13*_t86 - _t15*(-_hc1[6]*_t87 - _hc1[9]*_t88 + (0.4e1 / 0.9e1)*_t10*_t3*_t4*_t58 - _t12*_t91 - _t15*(_hc1[10]*_t53 + _hc1[12]*_t54 - _t12*_t90 - _t15*(-_hc1[13]*_t12 - _hc1[14]*_t15)) + (0.56e2 / 0.9e1)*_t21*_t56*_t7) + _t19*_t86 + (0.3640e4 / 0.81e2)*_t20*_t85 + (0.40e2 / 0.81e2)*_t25*_t61 - 0.280e3 / 0.9e1*_t28*_t49*_t7 + _t34*_t84 + _t43*_t57*_t7 - _t45*_t63 + (0.2e1 / 0.9e1)*_t47*_t72);
  const double d4F_dna3_dgaa = (0.14e2 / 0.3e1)*_hc1[2]*_t61 - 0.2e1*_t10*_t16*_t28 + (0.14e2 / 0.3e1)*_t17*_t21 - _t30*_t5*_t68 + _t36*_t70 - _t44*_t67 + na*(-0.140e3 / 0.27e2*_hc1[2]/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t10*_t3*_t4*_t68 - _t12*(_hc1[2]*_t92 + _hc1[3]*_t62 + _hc1[7]*_t93 - _t12*(-_hc1[3]*_t65 - _hc1[4]*_t32 - _hc1[8]*_t66) - _t15*_t94 - _t55*_t65) - _t15*(_hc1[10]*_t93 + _hc1[6]*_t92 + _hc1[7]*_t62 - _t12*_t94 - _t15*(-_hc1[10]*_t65 - _hc1[11]*_t32 - _hc1[13]*_t66) - _t56*_t65) + (0.28e2 / 0.9e1)*_t16*_t21*_t28 - 0.140e3 / 0.27e2*_t17*_t49 + (0.56e2 / 0.9e1)*_t21*_t67*_t7 - 0.7e1 / 0.27e2*_t36*_t61 - _t57*_t65);
  const double d4F_dna2_dgaa2 = -0.1e1 / 0.12e2*_hc1[7]*_t5*_t75 - _t33*_t41 + _t34*_t39 + _t37*_t5*_t95 - 0.2e1 / 0.3e1*_t71*_t72 + na*((0.7e1 / 0.9e1)*_hc1[2]*_t41*_t61 + (0.7e1 / 0.9e1)*_hc1[3]*_t16/pow(na, 0.6e1) + (0.1e1 / 0.18e2)*_hc1[7]*_t3*_t4*_t41*_t72 + (0.1e1 / 0.3e1)*_t10*_t28*_t38 - _t12*((0.1e1 / 0.3e1)*_hc1[2]*_t10*_t38 - _hc1[3]*_t96 - _hc1[4]*_t97 + (0.1e1 / 0.24e2)*_hc1[7]*_t24*_t3*_t38*_t4 - _hc1[8]*_t98) - _t15*((0.1e1 / 0.24e2)*_hc1[10]*_t24*_t3*_t38*_t4 - _hc1[11]*_t98 + (0.1e1 / 0.3e1)*_hc1[6]*_t10*_t38 - _hc1[7]*_t96 - _hc1[8]*_t97) - _t16*_t60*_t67 - 0.7e1 / 0.9e1*_t21*_t39 - 0.1e1 / 0.18e2*_t31*_t5*_t95);
  const double d4F_dna_dgaa3 = _hc1[3]*_t46*_t82 - _t24*_t80 + _t78*_t8 + na*((0.1e1 / 0.2e1)*_hc1[2]*_t31*_t79 - 0.1e1 / 0.6e1*_hc1[4]*_t41/(na * na * na * na * na * na * POW_1_3(na)) - 0.1e1 / 0.16e2*_hc1[6]*_t24*_t5*_t76 + (0.1e1 / 0.16e2)*_hc1[7]*_t3*_t4*_t46*_t79 - 0.1e1 / 0.48e2*_hc1[8]*_t38*_t5*_t85 - 0.1e1 / 0.2e1*_t10*_t77);
  const double d4F_dgaa4 = -0.15e2 / 0.16e2*_hc1[1]*_t1/pow(gaa, 0.7e1 / 0.2e1) + (0.15e2 / 0.16e2)*_hc1[2]*_t42/(gaa * gaa * gaa) + (0.1e1 / 0.16e2)*_hc1[4]*_t49*_t79 - 0.3e1 / 0.8e1*_t76*_t81;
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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t2*_t6;
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t8*_t9;
  const double _t11 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t13 = sqrt(_t12);
  const double _t15 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t16 = (_t8 * _t8 * _t8 * _t8);
  const double _t17 = _t15*_t16;
  const double _t18 = (0.1e1 / (_t1 * _t1));
  const double _t19 = 0.4e1*_t18;
  const double _t20 = (_t8 * _t8);
  const double _t21 = _t18*_t20 + 0.1e1;
  const double _t22 = -0.9e1 / 0.4e1 + (0.9e1 / 0.4e1)*M_CBRT2;
  double _hc0[15];
  DMC(p, _t7, 0, _hc0);
  double _hc1[5];
  f_zeta(p, _t10, _hc1);
  double _hc2[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t7, _hc2);
  double _hc3[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t7, _hc3);
  double _hc4[35];
  p86_H(p, _t7, _t10, _t11*_t13, _hc4);
  const double _t14 = _hc0[0]*_hc1[0];
  const double _t23 = _hc2[0]*_t22;
  const double _t24 = _hc1[0]*_t23;
  const double _t25 = _t21*_t24;
  const double _t26 = _t19*_t25;
  const double _t27 = _t26*nb;
  const double _t28 = _hc3[0] + _hc4[0] + _t14*_t17 + _t27*na;
  const double zk = _t28;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t29 = -_t9;
  const double _t30 = _t18*_t8;
  const double _t31 = -_t29 - _t30;
  const double _t33 = (_t8 * _t8 * _t8);
  const double _t34 = _t15*_t33;
  const double _t36 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t37 = 0.2e1*_t36;
  const double _t38 = _t20*_t37;
  const double _t39 = 0.2e1*na;
  const double _t40 = 0.2e1*nb;
  const double _t41 = _t39 - _t40;
  const double _t42 = _t18*_t41 - _t38;
  const double _t43 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t45 = (0.4e1 / 0.3e1)*_t13;
  const double _t46 = pow(_t1, -0.5e1);
  const double _t47 = _t16*_t46;
  const double _t49 = (0.1e1 / 0.6e1)*_t11;
  const double _t50 = _t49*_t5;
  const double _t53 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t54 = _t16*_t53;
  const double _t56 = 0.8e1*na;
  const double _t61 = na*nb;
  const double _t62 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t63 = (0.2e1 / 0.3e1)*_t5;
  const double _t64 = _t62*_t63;
  const double _t68 = -_t30 - _t9;
  const double _t69 = -_t41;
  const double _t70 = _t18*_t69 - _t38;
  const double _t71 = (0.1e1 / (_t13));
  const double _t32 = 0.4e1*_t14;
  const double _t35 = _t32*_t34;
  const double _t44 = _hc4[1]*_t43;
  const double _t48 = _hc3[1]*_t5;
  const double _t51 = _hc0[5]*_t5;
  const double _t52 = _hc1[0]*_t51;
  const double _t55 = _t52*_t54;
  const double _t57 = _t25*_t36;
  const double _t58 = _t56*_t57;
  const double _t59 = _hc1[0]*_t22;
  const double _t60 = _t21*_t59;
  const double _t65 = _hc2[1]*_t64;
  const double _t66 = _t61*_t65;
  const double _t67 = _hc4[15]*_t50 + _t32*_t47 + _t44*_t45 + _t48*_t49 + (0.1e1 / 0.6e1)*_t55 + _t58*nb + _t60*_t66;
  const double _t72 = _hc4[1]*_t71;
  const double _t73 = _t2*_t72;
  const double _t74 = (0.1e1 / 0.2e1)*_t73;
  const double dF_dna = _t1*(_hc0[0]*_hc1[1]*_t15*_t16*_t31 + 0.4e1*_hc1[0]*_hc2[0]*_t18*_t21*_t22*nb + 0.4e1*_hc1[0]*_hc2[0]*_t18*_t22*_t42*na*nb + 0.4e1*_hc1[1]*_hc2[0]*_t18*_t21*_t22*_t31*na*nb + _hc4[5]*_t31 + _t35 - _t67) + _t28;
  const double dF_dnb = _t1*(_hc0[0]*_hc1[1]*_t15*_t16*_t68 + 0.4e1*_hc1[0]*_hc2[0]*_t18*_t21*_t22*na + 0.4e1*_hc1[0]*_hc2[0]*_t18*_t22*_t70*na*nb + 0.4e1*_hc1[1]*_hc2[0]*_t18*_t21*_t22*_t68*na*nb + _hc4[5]*_t68 - _t35 - _t67) + _t28;
  const double dF_dgaa = _t74;
  const double dF_dgab = _t73;
  const double dF_dgbb = _t74;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t89 = _t36*nb;
  const double _t90 = 0.16e2*_t89;
  const double _t99 = (0.4e1 / 0.3e1)*_t61;
  const double _t100 = _t21*_t22;
  const double _t104 = 0.12e2*_t15;
  const double _t108 = (0.28e2 / 0.9e1)*_t62;
  const double _t109 = (0.2e1 / 0.9e1)*_t43;
  const double _t110 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t111 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t112 = _t110*_t111;
  const double _t114 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t115 = (0.1e1 / 0.36e2)*_t114;
  const double _t119 = pow(_t1, -0.6e1);
  const double _t122 = _t112*_t115;
  const double _t125 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t126 = _t125*_t16;
  const double _t127 = 0.24e2*_t15;
  const double _t129 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t133 = (0.1e1 / 0.9e1)*_t61;
  const double _t134 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t140 = 0.2e1*_t18;
  const double _t141 = -_t140;
  const double _t142 = _t37*_t8;
  const double _t143 = _t141 + _t142;
  const double _t145 = _t43*_t45;
  const double _t152 = 0.32e2*_t33;
  const double _t158 = (_t31 * _t31);
  const double _t161 = 0.8e1*nb;
  const double _t163 = _t33*_t53;
  const double _t165 = _t19*na;
  const double _t166 = 0.4e1*_t36;
  const double _t167 = 0.6e1*_t15;
  const double _t168 = _t167*_t20;
  const double _t169 = _t140 + _t168;
  const double _t170 = -_t166*_t41 + _t169;
  const double _t173 = _t161*_t18;
  const double _t174 = _t165*nb;
  const double _t181 = _t18*_t56;
  const double _t186 = (0.8e1 / 0.3e1)*_t13;
  const double _t189 = (0.1e1 / 0.3e1)*_t11;
  const double _t204 = pow(_t8, 0.5e1);
  const double _t205 = 0.2e1*_t204;
  const double _t206 = pow(_t1, -0.7e1);
  const double _t209 = 0.4e1*_t47;
  const double _t212 = 0.4e1*_t34;
  const double _t215 = _t19*nb;
  const double _t219 = -_t140 + 0.6e1*_t15*_t20 - _t37*_t41 - _t37*_t69;
  const double _t222 = _t56*_t89;
  const double _t229 = _t56*nb;
  const double _t233 = _t31*_t68;
  const double _t251 = _t140 + _t142;
  const double _t254 = (_t68 * _t68);
  const double _t257 = -_t166*_t69 + _t169;
  const double _t265 = _t181*nb;
  const double _t270 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t274 = (0.1e1 / 0.12e2)*_t114;
  const double _t275 = _t5*_t71;
  const double _t281 = (0.1e1 / 0.6e1)*_t114;
  const double _t288 = pow(_t12, -0.3e1 / 0.2e1);
  const double _t291 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t292 = (0.1e1 / (_t12));
  const double _t75 = _hc1[1]*_t31;
  const double _t76 = 0.8e1*_hc0[0];
  const double _t77 = _t75*_t76;
  const double _t78 = _t34*_t77;
  const double _t79 = 0.16e2*_t57;
  const double _t80 = _t79*nb;
  const double _t81 = _t24*_t42;
  const double _t82 = _t36*_t81;
  const double _t83 = 0.16e2*_t82;
  const double _t84 = _t83*na;
  const double _t85 = _t51*_t54;
  const double _t86 = _t75*_t85;
  const double _t87 = _t21*_t23;
  const double _t88 = _t75*_t87;
  const double _t91 = _t88*_t90;
  const double _t92 = (0.4e1 / 0.3e1)*_t60;
  const double _t93 = _hc2[1]*_t5;
  const double _t94 = _t62*_t93;
  const double _t95 = _t92*_t94;
  const double _t96 = _t42*_t59;
  const double _t97 = _t94*_t96;
  const double _t98 = (0.4e1 / 0.3e1)*_t97;
  const double _t101 = _t100*_t94;
  const double _t102 = _t101*_t75;
  const double _t103 = -_t102*_t99 - _t47*_t77 - _t61*_t98 - _t80 - _t84*nb - 0.1e1 / 0.3e1*_t86 - _t91*na - _t95*nb;
  const double _t105 = _t14*_t20;
  const double _t106 = _t104*_t105;
  const double _t107 = _hc4[1]*_t13;
  const double _t113 = _hc0[9]*_t112;
  const double _t116 = _t109*_t51 + _t113*_t115;
  const double _t117 = _hc1[0]*_t17;
  const double _t118 = _t116*_t117;
  const double _t120 = _t14*_t16;
  const double _t121 = _t119*_t120;
  const double _t123 = _hc4[15]*_t5;
  const double _t124 = (0.4e1 / 0.3e1)*_t52;
  const double _t128 = _t127*_t25*na;
  const double _t130 = _hc2[2]*_t112;
  const double _t131 = _t129*_t130;
  const double _t132 = _t131*_t60;
  const double _t135 = _t134*_t93;
  const double _t136 = _t135*_t60;
  const double _t137 = (0.32e2 / 0.9e1)*_t136;
  const double _t138 = _hc3[2]*_t122 + _t107*_t108 + _t109*_t123 + _t109*_t48 + _t118 + 0.20e2*_t121 + _t124*_t126 + _t128*nb + _t132*_t133 + _t137*_t61;
  const double _t139 = _t106 + _t138;
  const double _t144 = _hc4[5]*_t143;
  const double _t146 = _hc4[19]*_t50 + _hc4[6]*_t145;
  const double _t147 = _hc4[9]*_t31 - _t146;
  const double _t148 = _t147*_t31;
  const double _t149 = _hc4[16]*_t50 + _hc4[2]*_t145;
  const double _t150 = _hc4[6]*_t31 - _t149;
  const double _t151 = _t14*_t46;
  const double _t153 = _t151*_t152;
  const double _t154 = _hc4[16]*_t145 + _hc4[25]*_t50;
  const double _t155 = _hc4[19]*_t31 - _t154;
  const double _t156 = _hc0[0]*_t17;
  const double _t157 = _hc1[1]*_t156;
  const double _t159 = _hc1[2]*_t156;
  const double _t160 = _t158*_t159;
  const double _t162 = _t18*_t81;
  const double _t164 = _t124*_t163;
  const double _t171 = _t170*_t24;
  const double _t172 = _t165*_t171;
  const double _t175 = _hc1[1]*_t143;
  const double _t176 = _t175*_t87;
  const double _t177 = _hc1[2]*_t158;
  const double _t178 = _t177*_t87;
  const double _t179 = _t23*_t75;
  const double _t180 = _t179*_t42;
  const double _t182 = _t180*_t181;
  const double _t183 = _t143*_t157 + _t144 - _t145*_t150 + _t148 - _t153 - _t155*_t50 + _t160 + _t161*_t162 - _t164 + _t172*nb + _t173*_t88 + _t174*_t176 + _t174*_t178 + _t182*nb;
  const double _t184 = 0.8e1*_t14;
  const double _t185 = _t184*_t34;
  const double _t187 = _t186*_t44;
  const double _t188 = _t184*_t47;
  const double _t190 = _t189*_t48;
  const double _t191 = _t123*_t189;
  const double _t192 = (0.1e1 / 0.3e1)*_t55;
  const double _t193 = _t80*na;
  const double _t194 = _t61*_t95;
  const double _t195 = _t187 + _t188 + _t190 + _t191 + _t192 + _t193 + _t194;
  const double _t196 = _t24*_t70;
  const double _t197 = _t196*nb;
  const double _t198 = _t165*_t81;
  const double _t199 = _hc1[1]*_t68;
  const double _t200 = _t199*_t87;
  const double _t201 = _hc4[9]*_t68 - _t146;
  const double _t202 = _t201*_t31;
  const double _t203 = -_t106;
  const double _t207 = _hc0[0]*_hc1[1];
  const double _t208 = _t206*_t207;
  const double _t210 = _hc0[0]*_t75;
  const double _t211 = _t207*_t68;
  const double _t213 = _t159*_t31;
  const double _t214 = _t213*_t68;
  const double _t216 = _t196*_t36;
  const double _t217 = _t216*nb;
  const double _t218 = _t82*nb;
  const double _t220 = _t219*_t24;
  const double _t221 = _t199*_t85;
  const double _t223 = _t179*_t70;
  const double _t224 = _t199*_t23;
  const double _t225 = _t224*_t42;
  const double _t226 = _hc1[1]*_t87;
  const double _t227 = _t226*_t46;
  const double _t228 = _t227*_t8;
  const double _t230 = _t60*na;
  const double _t231 = _hc2[1]*_t230;
  const double _t232 = _t60*nb;
  const double _t234 = _hc1[2]*_t233;
  const double _t235 = _t174*_t87;
  const double _t236 = _t59*_t70;
  const double _t237 = _t100*_t75;
  const double _t238 = _t100*_t199;
  const double _t239 = _hc4[6]*_t68 - _t149;
  const double _t240 = _hc4[19]*_t68 - _t154;
  const double _t241 = -_t145*_t239 - _t240*_t50;
  const double _t242 = 0.8e1*_t211;
  const double _t243 = _t242*_t34;
  const double _t244 = 0.16e2*_t216;
  const double _t245 = _t244*nb;
  const double _t246 = _t200*_t90;
  const double _t247 = _t236*_t94;
  const double _t248 = (0.4e1 / 0.3e1)*_t199;
  const double _t249 = _t101*_t248;
  const double _t250 = -0.1e1 / 0.3e1*_t221 - _t242*_t47 - _t245*na - _t246*na - _t247*_t99 - _t249*_t61 - _t79*na - _t95*na;
  const double _t252 = _hc4[5]*_t251;
  const double _t253 = _t201*_t68;
  const double _t255 = _t159*_t254;
  const double _t256 = _t18*_t196;
  const double _t258 = _t24*_t257;
  const double _t259 = _t18*_t87;
  const double _t260 = _t199*_t259;
  const double _t261 = _t226*_t251;
  const double _t262 = _hc1[2]*_t254;
  const double _t263 = _t262*_t87;
  const double _t264 = _t224*_t70;
  const double _t266 = _t153 + _t157*_t251 + _t164 + _t174*_t258 + _t174*_t261 + _t174*_t263 + _t252 + _t253 + _t255 + _t256*_t56 + _t260*_t56 + _t264*_t265;
  const double _t267 = _t11*_t72;
  const double _t268 = (0.1e1 / 0.2e1)*_t267;
  const double _t269 = -0.1e1 / 0.2e1*_hc4[6]*_t11*_t31*_t71;
  const double _t271 = _hc4[2]*_t270;
  const double _t272 = (0.2e1 / 0.3e1)*_t271;
  const double _t273 = _t43*_t72;
  const double _t276 = _hc4[16]*_t275;
  const double _t277 = _t272 + (0.2e1 / 0.3e1)*_t273 + _t274*_t276;
  const double _t278 = _t1*(-_t269 - _t277) + _t268;
  const double _t279 = -_hc4[6]*_t11*_t31*_t71;
  const double _t280 = (0.4e1 / 0.3e1)*_t271;
  const double _t282 = (0.4e1 / 0.3e1)*_t273 + _t276*_t281 + _t280;
  const double _t283 = _t279 + _t282;
  const double _t284 = -0.1e1 / 0.2e1*_hc4[6]*_t11*_t68*_t71;
  const double _t285 = _t1*(-_t277 - _t284) + _t268;
  const double _t286 = -_hc4[6]*_t11*_t68*_t71;
  const double _t287 = _t282 + _t286;
  const double _t289 = _hc4[1]*_t288;
  const double _t290 = _t2*_t289;
  const double _t293 = (0.1e1 / 0.4e1)*_hc4[2]*_t291*_t292 - 0.1e1 / 0.4e1*_t290;
  const double _t294 = (0.1e1 / 0.2e1)*_hc4[2]*_t291*_t292 - 0.1e1 / 0.2e1*_t290;
  const double d2F_dna2 = 0.2e1*_hc0[0]*_hc1[1]*_t15*_t16*_t31 + 0.8e1*_hc1[0]*_hc2[0]*_t18*_t21*_t22*nb + 0.8e1*_hc1[0]*_hc2[0]*_t18*_t22*_t42*na*nb + 0.8e1*_hc1[1]*_hc2[0]*_t18*_t21*_t22*_t31*na*nb + 0.2e1*_hc4[5]*_t31 + _t1*(_t103 + _t139 + _t183 + _t78) + _t185 - _t195;
  const double d2F_dna_dnb = _hc4[5]*_t31 + _hc4[5]*_t68 + _t1*(_hc4[5]*_t142 + _t138 - _t161*_t57 + _t165*_t88 + _t174*_t220 + _t174*_t223 + _t174*_t225 + _t196*_t215 + _t198 + _t200*_t215 - _t200*_t222 + _t202 + _t203 + _t205*_t208 - _t209*_t210 - _t209*_t211 - _t210*_t212 + _t211*_t212 + _t214 - _t217*_t56 - _t218*_t56 - 0.1e1 / 0.6e1*_t221 - _t222*_t88 + _t228*_t229 - _t231*_t64 - _t232*_t65 + _t234*_t235 - _t236*_t66 - _t237*_t66 - _t238*_t66 + _t241 + _t26 - _t58 - _t66*_t96 - 0.1e1 / 0.6e1*_t86) + _t156*_t75 + _t157*_t68 + _t165*_t197 + _t174*_t200 + _t174*_t88 - _t187 - _t188 - _t190 - _t191 - _t192 - _t193 - _t194 + _t198*nb + _t26*na + _t27;
  const double d2F_dnb2 = 0.2e1*_hc0[0]*_hc1[1]*_t15*_t16*_t68 + 0.8e1*_hc1[0]*_hc2[0]*_t18*_t21*_t22*na + 0.8e1*_hc1[0]*_hc2[0]*_t18*_t22*_t70*na*nb + 0.8e1*_hc1[1]*_hc2[0]*_t18*_t21*_t22*_t68*na*nb + 0.2e1*_hc4[5]*_t68 + _t1*(_t139 + _t241 - _t243 + _t250 + _t266) - _t185 - _t195;
  const double d2F_dna_dgaa = _t278;
  const double d2F_dna_dgab = -_t1*_t283 + _t267;
  const double d2F_dna_dgbb = _t278;
  const double d2F_dnb_dgaa = _t285;
  const double d2F_dnb_dgab = -_t1*_t287 + _t267;
  const double d2F_dnb_dgbb = _t285;
  const double d2F_dgaa2 = _t293;
  const double d2F_dgaa_dgab = _t294;
  const double d2F_dgaa_dgbb = _t293;
  const double d2F_dgab2 = _hc4[2]*_t291*_t292 - _t290;
  const double d2F_dgab_dgbb = _t294;
  const double d2F_dgbb2 = _t293;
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
  const double _t299 = 0.240e3*_t119;
  const double _t301 = 0.12e2*_t47;
  const double _t305 = _t104*_t33;
  const double _t311 = 0.48e2*_t89;
  const double _t317 = 0.24e2*_t89;
  const double _t320 = 0.4e1*nb;
  const double _t335 = (0.56e2 / 0.9e1)*_t62;
  const double _t337 = (0.4e1 / 0.9e1)*_t43;
  const double _t341 = 0.36e2*_t15;
  const double _t346 = 0.72e2*_t15;
  const double _t368 = (0.280e3 / 0.27e2)*_t134;
  const double _t370 = (0.1e1 / (M_PI));
  const double _t374 = (0.14e2 / 0.27e2)*_t62;
  const double _t375 = (0.2e1 / 0.27e2)*_t270;
  const double _t376 = _t109*_t5;
  const double _t386 = (0.1e1 / 0.9e1)*_t270;
  const double _t388 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t396 = _t119*_t61;
  const double _t403 = _t5*_t53;
  const double _t404 = (0.524e3 / 0.27e2)*_t403;
  const double _t406 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t412 = 0.6e1*_t36;
  const double _t413 = _t167*_t8;
  const double _t414 = _t412 - _t413;
  const double _t422 = _t108*_t13;
  const double _t426 = 0.2e1*_t143;
  const double _t434 = _t104*_t41;
  const double _t440 = (_t31 * _t31 * _t31);
  const double _t443 = 0.96e2*_t33;
  const double _t446 = _t166*_t8;
  const double _t447 = -_t19 + _t446;
  const double _t456 = 0.12e2*_t36;
  const double _t457 = 0.24e2*_t46;
  const double _t458 = _t20*_t457;
  const double _t459 = _t456 + _t458;
  const double _t460 = 0.18e2*_t15*_t41 - _t459;
  const double _t468 = 0.24e2*_t18;
  const double _t473 = 0.12e2*_t170;
  const double _t474 = _t18*nb;
  const double _t485 = 0.4e1*_t43;
  const double _t487 = _t11*_t6;
  const double _t488 = 0.3e1*_t143;
  const double _t489 = _t127*_t33;
  const double _t496 = (0.28e2 / 0.3e1)*_t62;
  const double _t497 = (0.2e1 / 0.3e1)*_t43;
  const double _t500 = 0.2e1*_t36 - _t413;
  const double _t513 = pow(_t1, -0.8e1);
  const double _t525 = 0.4e1*_t204;
  const double _t526 = 0.8e1*_t18;
  const double _t531 = -_t18*_t8;
  const double _t532 = _t29 + _t531;
  const double _t539 = 0.48e2*_t15;
  const double _t540 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t547 = _t36*na;
  const double _t548 = 0.16e2*_t547;
  const double _t550 = _t166 - _t458;
  const double _t551 = _t167*_t69 + _t434 + _t550;
  const double _t552 = _t551*nb;
  const double _t554 = 0.16e2*nb;
  const double _t563 = _t119*nb;
  const double _t566 = _t90*na;
  const double _t575 = _t46*_t8;
  const double _t579 = _t127*_t61;
  const double _t580 = _t539*_t61;
  const double _t582 = (0.4e1 / 0.3e1)*nb;
  const double _t592 = _t158*_t532;
  const double _t595 = _t554*na;
  const double _t600 = (0.4e1 / 0.3e1)*na;
  const double _t617 = _t22*_t42;
  const double _t627 = _t104*_t69;
  const double _t635 = 0.16e2*_t47;
  const double _t639 = 0.32e2*_t89;
  const double _t655 = _t531 + _t9;
  const double _t656 = _t167*_t41 + _t550 + _t627;
  const double _t662 = _t22*_t70;
  const double _t673 = 0.48e2*_t36;
  const double _t679 = 0.4e1*na;
  const double _t694 = _t346*_t61;
  const double _t698 = -_t412 - _t413;
  const double _t703 = (_t68 * _t68 * _t68);
  const double _t707 = _t19 + _t446;
  const double _t713 = 0.18e2*_t15*_t69 - _t459;
  const double _t724 = 0.12e2*_t257;
  const double _t733 = 0.3e1*_t251;
  const double _t738 = _t320*na;
  const double _t740 = (0.14e2 / 0.9e1)*_t62;
  const double _t742 = (0.2e1 / 0.3e1)*_t270;
  const double _t745 = _t274*_t275;
  const double _t750 = _t497*_t71;
  const double _t753 = _t11*_t71;
  const double _t762 = (0.4e1 / 0.3e1)*_t270;
  const double _t764 = (0.4e1 / 0.3e1)*_t43;
  const double _t765 = _t275*_t281;
  const double _t770 = _t71*_t764;
  const double _t778 = (0.1e1 / 0.3e1)*_t114;
  const double _t803 = _t11*_t288;
  const double _t806 = (0.1e1 / 0.3e1)*_t292;
  const double _t808 = (0.1e1 / 0.24e2)*_t5;
  const double _t819 = (0.1e1 / 0.12e2)*_t5;
  const double _t826 = (0.1e1 / 0.6e1)*_t292;
  const double _t827 = _t5*_t826;
  const double _t836 = pow(_t12, -0.5e1 / 0.2e1);
  const double _t839 = (0.1e1 / (_t12 * _t12));
  const double _t295 = _hc1[0]*_t116;
  const double _t296 = _t295*_t33;
  const double _t297 = _t104*_t296;
  const double _t298 = _t14*_t33;
  const double _t300 = _t298*_t299;
  const double _t302 = _t143*_t207;
  const double _t303 = _hc0[0]*_hc1[2];
  const double _t304 = _t158*_t303;
  const double _t306 = 0.48e2*_t82;
  const double _t307 = _t306*nb;
  const double _t308 = _t125*_t52;
  const double _t309 = _t308*_t33;
  const double _t310 = 0.16e2*_t309;
  const double _t312 = _t311*_t88;
  const double _t313 = _t171*_t89;
  const double _t314 = 0.24e2*_t313;
  const double _t315 = _hc0[5]*_t54*_t6;
  const double _t316 = _t180*na;
  const double _t318 = _t176*_t317;
  const double _t319 = _t178*_t317;
  const double _t321 = _t320*_t97;
  const double _t322 = _t102*_t320;
  const double _t323 = _t59*_t94;
  const double _t324 = _t170*_t323;
  const double _t325 = _t324*_t40;
  const double _t326 = _t22*_t75;
  const double _t327 = _t326*_t94;
  const double _t328 = _t327*_t42;
  const double _t329 = _t320*_t328;
  const double _t330 = _t101*_t175;
  const double _t331 = _t330*_t40;
  const double _t332 = _t101*_t177;
  const double _t333 = _t332*_t40;
  const double _t334 = _t13*_t150;
  const double _t336 = _t155*_t5;
  const double _t338 = _t334*_t335 + _t336*_t337;
  const double _t339 = _t116*_t17;
  const double _t340 = _t339*_t75;
  const double _t342 = _t20*_t210;
  const double _t343 = _t341*_t342;
  const double _t344 = _t16*_t210;
  const double _t345 = _t119*_t344;
  const double _t347 = _t25*_t346;
  const double _t348 = _t347*nb;
  const double _t349 = 0.4e1*_t75;
  const double _t350 = _t126*_t51;
  const double _t351 = _t81*na;
  const double _t352 = _t346*_t351;
  const double _t353 = _t346*_t88;
  const double _t354 = (0.1e1 / 0.3e1)*_t132;
  const double _t355 = (0.32e2 / 0.3e1)*_t136;
  const double _t356 = _t131*_t96;
  const double _t357 = (0.1e1 / 0.3e1)*_t356;
  const double _t358 = _t135*_t96;
  const double _t359 = _t358*_t61;
  const double _t360 = _t131*_t237;
  const double _t361 = _t360*_t61;
  const double _t362 = _t135*_t237;
  const double _t363 = _t362*_t61;
  const double _t364 = 0.3e1*_t340 + _t343 + 0.60e2*_t345 + _t348 + _t349*_t350 + _t352*nb + _t353*_t61 + _t354*nb + _t355*nb + _t357*_t61 + (0.32e2 / 0.3e1)*_t359 + (0.1e1 / 0.3e1)*_t361 + (0.32e2 / 0.3e1)*_t363;
  const double _t365 = _t151*_t20;
  const double _t366 = _t52*_t53;
  const double _t367 = _t20*_t366;
  const double _t369 = _t107*_t368;
  const double _t371 = _hc3[3]*_t370;
  const double _t372 = _t15*_t371;
  const double _t373 = (0.1e1 / 0.36e2)*_t372;
  const double _t377 = _hc0[12]*_t122 + _hc0[9]*_t376;
  const double _t378 = -_t113*_t375 - _t374*_t51 - _t377*_t50;
  const double _t379 = _t117*_t378;
  const double _t380 = _t120*_t206;
  const double _t381 = 0.120e3*_t380;
  const double _t382 = _t295*_t301;
  const double _t383 = _t374*_t48;
  const double _t384 = _t123*_t374;
  const double _t385 = _hc3[2]*_t112;
  const double _t387 = _t385*_t386;
  const double _t389 = _t388*_t52;
  const double _t390 = _t16*_t389;
  const double _t391 = 0.10e2*_t390;
  const double _t392 = _t25*_t46;
  const double _t393 = _t392*na;
  const double _t394 = 0.96e2*_t393;
  const double _t395 = _t394*nb;
  const double _t397 = _hc2[3]*_t370;
  const double _t398 = _t397*_t60;
  const double _t399 = (0.1e1 / 0.9e1)*_t398;
  const double _t400 = _t396*_t399;
  const double _t401 = _t60*_t61;
  const double _t402 = _hc2[1]*_t401;
  const double _t405 = _t402*_t404;
  const double _t407 = _t130*_t406;
  const double _t408 = _t401*_t407;
  const double _t409 = (0.10e2 / 0.9e1)*_t408;
  const double _t410 = -_t369 - _t373 + _t379 - _t381 - _t382 - _t383 - _t384 - _t387 - _t391 - _t395 - _t400 - _t405 - _t409;
  const double _t411 = -0.144e3*_t365 - 0.6e1*_t367 + _t410;
  const double _t415 = _hc4[5]*_t414;
  const double _t416 = _hc4[10]*_t145 + _hc4[22]*_t50;
  const double _t417 = _hc4[12]*_t31 - _t416;
  const double _t418 = _hc4[20]*_t50 + _hc4[7]*_t145;
  const double _t419 = _hc4[10]*_t31 - _t418;
  const double _t420 = _hc4[20]*_t145 + _hc4[28]*_t50;
  const double _t421 = _hc4[22]*_t31 - _t420;
  const double _t423 = _hc4[19]*_t376 + _hc4[6]*_t422;
  const double _t424 = _hc4[9]*_t143 - _t145*_t419 + _t31*_t417 - _t421*_t50 + _t423;
  const double _t425 = _t31*_t424;
  const double _t427 = _hc4[6]*_t143;
  const double _t428 = _hc4[17]*_t50 + _hc4[3]*_t145;
  const double _t429 = _hc4[7]*_t31 - _t428;
  const double _t430 = _hc4[17]*_t145 + _hc4[26]*_t50;
  const double _t431 = _hc4[20]*_t31 - _t430;
  const double _t432 = _hc4[16]*_t376 + _hc4[2]*_t422;
  const double _t433 = -_t145*_t429 + _t31*_t419 + _t427 - _t431*_t50 + _t432;
  const double _t435 = _hc4[26]*_t145 + _hc4[31]*_t50;
  const double _t436 = _hc4[28]*_t31 - _t435;
  const double _t437 = _hc4[16]*_t422 + _hc4[25]*_t376;
  const double _t438 = _hc4[19]*_t143 - _t145*_t431 + _t31*_t421 - _t436*_t50 + _t437;
  const double _t439 = _t157*_t414;
  const double _t441 = _hc1[3]*_t156;
  const double _t442 = _t440*_t441;
  const double _t444 = _t210*_t46;
  const double _t445 = _t443*_t444;
  const double _t448 = _t213*_t447;
  const double _t449 = _t143*_t213;
  const double _t450 = _t18*_t24;
  const double _t451 = 0.12e2*_t450;
  const double _t452 = _t170*_t451;
  const double _t453 = _t452*nb;
  const double _t454 = _t163*_t51;
  const double _t455 = _t349*_t454;
  const double _t461 = _t165*_t24;
  const double _t462 = _t460*_t461;
  const double _t463 = 0.12e2*_t259;
  const double _t464 = _t175*_t463;
  const double _t465 = _t464*nb;
  const double _t466 = _t177*_t463;
  const double _t467 = _t466*nb;
  const double _t469 = _t180*_t468;
  const double _t470 = _t469*nb;
  const double _t471 = _t226*_t414;
  const double _t472 = _hc1[3]*_t440;
  const double _t475 = _t179*_t474;
  const double _t476 = _t475*na;
  const double _t477 = 0.12e2*_t175;
  const double _t478 = _t23*_t42;
  const double _t479 = _t474*_t478;
  const double _t480 = _t479*na;
  const double _t481 = 0.12e2*_t177;
  const double _t482 = _hc1[2]*_t31;
  const double _t483 = _t235*_t482;
  const double _t484 = _t14*_t434 + _t143*_t483 - _t145*_t433 + _t147*_t426 + _t174*_t471 + _t235*_t472 + _t415 + _t425 - _t438*_t50 + _t439 + _t442 - _t445 + _t447*_t483 + _t448 + _t449 + _t453 - _t455 + _t462*nb + _t465 + _t467 + _t470 + _t473*_t476 + _t477*_t480 + _t480*_t481;
  const double _t486 = _t151*_t443;
  const double _t490 = 0.48e2*_t57;
  const double _t491 = 0.4e1*_t52;
  const double _t492 = _t163*_t491;
  const double _t493 = 0.24e2*_t162;
  const double _t494 = _t468*_t88;
  const double _t495 = _t60*_t94;
  const double _t498 = _t107*_t496 + 0.3e1*_t118 + 0.60e2*_t121 + _t123*_t497 + _t126*_t491 + _t274*_t385 + _t348*na + _t354*_t61 + _t355*_t61 + _t48*_t497;
  const double _t499 = _t105*_t341 + _t498;
  const double _t501 = _hc4[5]*_t500;
  const double _t502 = _hc4[12]*_t68 - _t416;
  const double _t503 = _hc4[10]*_t68 - _t418;
  const double _t504 = _hc4[22]*_t68 - _t420;
  const double _t505 = -_t145*_t503 + _t423 - _t50*_t504;
  const double _t506 = _hc4[9]*_t142 + _t31*_t502 + _t505;
  const double _t507 = _t31*_t506;
  const double _t508 = _t143*_t201;
  const double _t509 = _hc4[7]*_t68 - _t428;
  const double _t510 = _hc4[20]*_t68 - _t430;
  const double _t511 = -_t145*_t509 + _t432 - _t50*_t510;
  const double _t512 = _hc4[6]*_t142 + _t31*_t503 + _t511;
  const double _t514 = _t207*_t513;
  const double _t515 = _t204*_t514;
  const double _t516 = _t16*_t208;
  const double _t517 = _hc4[28]*_t68 - _t435;
  const double _t518 = -_t145*_t510 + _t437 - _t50*_t517;
  const double _t519 = _hc4[19]*_t142 + _t31*_t504 + _t518;
  const double _t520 = _t157*_t500;
  const double _t521 = _t199*_t339;
  const double _t522 = _t211*_t46;
  const double _t523 = -_t127*_t342;
  const double _t524 = _t303*_t31;
  const double _t527 = _t20*_t211;
  const double _t528 = _t16*_t211;
  const double _t529 = _t119*_t528;
  const double _t530 = _t159*_t68;
  const double _t533 = _t158*_t441;
  const double _t534 = _t532*_t533;
  const double _t535 = _hc1[2]*_t76;
  const double _t536 = _t47*_t535;
  const double _t537 = _t233*_t536;
  const double _t538 = _t219*_t450;
  const double _t541 = _hc1[1]*_t51;
  const double _t542 = _t540*_t541;
  const double _t543 = (0.2e1 / 0.3e1)*_t542;
  const double _t544 = _t204*_t543;
  const double _t545 = _t220*na;
  const double _t546 = _t545*_t90;
  const double _t549 = _t548*_t88;
  const double _t553 = _t165*_t87;
  const double _t555 = _t227*_t554;
  const double _t556 = _t555*_t8;
  const double _t557 = _t197*na;
  const double _t558 = _t351*nb;
  const double _t559 = _t175*_t85;
  const double _t560 = _t177*_t85;
  const double _t561 = _t350*_t75;
  const double _t562 = _t226*na;
  const double _t564 = _t562*_t563;
  const double _t565 = 0.32e2*_t564;
  const double _t567 = _t223*_t566;
  const double _t568 = _t225*_t566;
  const double _t569 = _t174*_t226;
  const double _t570 = _t170*_t224;
  const double _t571 = _t23*_t70;
  const double _t572 = _t174*_t571;
  const double _t573 = _t179*_t219;
  const double _t574 = _t234*_t259;
  const double _t576 = _t478*na;
  const double _t577 = _hc1[1]*_t576;
  const double _t578 = _t575*_t577;
  const double _t581 = _t98*na;
  const double _t583 = _t247*_t582;
  const double _t584 = _t234*_t85;
  const double _t585 = (0.1e1 / 0.3e1)*_t584;
  const double _t586 = _t132*na;
  const double _t587 = _t132*nb;
  const double _t588 = _t234*_t87;
  const double _t589 = _t566*_t588;
  const double _t590 = _hc1[2]*_t68;
  const double _t591 = _t143*_t590;
  const double _t593 = _hc1[3]*_t592;
  const double _t594 = _t234*_t478;
  const double _t596 = _t482*_t87;
  const double _t597 = _t575*_t596;
  const double _t598 = _t219*_t323;
  const double _t599 = _t598*_t99;
  const double _t601 = _t102*_t600;
  const double _t602 = _t249*nb;
  const double _t603 = _t59*_t66;
  const double _t604 = _t131*_t236;
  const double _t605 = _t604*_t61;
  const double _t606 = _t356*_t61;
  const double _t607 = _t135*_t236;
  const double _t608 = _t607*_t61;
  const double _t609 = _t125*_t93;
  const double _t610 = _t100*_t609;
  const double _t611 = _t610*_t8;
  const double _t612 = _hc1[1]*_t61;
  const double _t613 = (0.8e1 / 0.3e1)*_t612;
  const double _t614 = _t611*_t613;
  const double _t615 = _t327*_t70;
  const double _t616 = _t615*_t99;
  const double _t618 = _t617*_t94;
  const double _t619 = _t248*_t61;
  const double _t620 = _t618*_t619;
  const double _t621 = _t100*_t66;
  const double _t622 = _t131*_t133;
  const double _t623 = (0.32e2 / 0.9e1)*_t135;
  const double _t624 = _t238*_t61;
  const double _t625 = _t101*_t234;
  const double _t626 = _t625*_t99;
  const double _t628 = _t14*_t627;
  const double _t629 = _t295*_t34;
  const double _t630 = _t119*_t298;
  const double _t631 = _t34*_t535;
  const double _t632 = _t233*_t631 + (0.16e2 / 0.3e1)*_t309 + _t628 + 0.4e1*_t629 + 0.80e2*_t630;
  const double _t633 = _t239*_t43;
  const double _t634 = _t240*_t5;
  const double _t636 = 0.32e2*_t57;
  const double _t637 = 0.32e2*_t82;
  const double _t638 = _t637*nb;
  const double _t640 = _t639*_t88;
  const double _t641 = (0.8e1 / 0.3e1)*_t94;
  const double _t642 = _t641*_t96;
  const double _t643 = _t100*_t641;
  const double _t644 = _t643*_t75;
  const double _t645 = _hc4[5]*_t446 + _t161*_t256 + _t161*_t260 + _t162*_t56 + _t181*_t223*nb + _t181*_t225*nb + _t181*_t88 + 0.2e1*_t202 + _t203 + _t208*_t525 + 0.2e1*_t214 + _t229*_t574 + _t25*_t526 + _t498 + _t538*_t56*nb + _t556*na;
  const double _t646 = _hc4[9]*_t251 + _t502*_t68 + _t505;
  const double _t647 = _hc4[6]*_t251;
  const double _t648 = _t503*_t68 + _t511 + _t647;
  const double _t649 = _t145*_t648;
  const double _t650 = _hc4[19]*_t251 + _t504*_t68 + _t518;
  const double _t651 = _t50*_t650;
  const double _t652 = _t207*_t251;
  const double _t653 = _t254*_t303;
  const double _t654 = _t127*_t527;
  const double _t657 = _t258*_t89;
  const double _t658 = _hc1[1]*_t251;
  const double _t659 = _t658*_t85;
  const double _t660 = _t262*_t85;
  const double _t661 = _t564*_t8;
  const double _t663 = _t662*_t94;
  const double _t664 = 0.32e2*_t216;
  const double _t665 = _t664*na;
  const double _t666 = _t200*na;
  const double _t667 = _t236*_t641;
  const double _t668 = _t199*_t643;
  const double _t669 = _t13*_t239;
  const double _t670 = -_t240*_t487 - _t485*_t669;
  const double _t671 = 0.48e2*_t216;
  const double _t672 = _t671*na;
  const double _t674 = _t200*_t673;
  const double _t675 = 0.24e2*_t657;
  const double _t676 = _t264*_t311;
  const double _t677 = _t317*_t562;
  const double _t678 = _t263*_t317;
  const double _t680 = _t101*_t199;
  const double _t681 = _t257*_t323;
  const double _t682 = _t40*_t681;
  const double _t683 = _t320*_t94;
  const double _t684 = _t199*_t22;
  const double _t685 = _t684*_t70;
  const double _t686 = _t683*_t685;
  const double _t687 = _t101*_t658;
  const double _t688 = _t40*_t687;
  const double _t689 = _t101*na;
  const double _t690 = _t40*_t689;
  const double _t691 = _t341*_t527;
  const double _t692 = _t199*_t350;
  const double _t693 = _t197*_t346;
  const double _t695 = (0.1e1 / 0.3e1)*_t131;
  const double _t696 = (0.32e2 / 0.3e1)*_t135;
  const double _t697 = _t200*_t694 + _t347*na + _t354*na + _t355*na + 0.3e1*_t521 + 0.60e2*_t529 + (0.1e1 / 0.3e1)*_t605 + (0.32e2 / 0.3e1)*_t608 + _t624*_t695 + _t624*_t696 + _t691 + 0.4e1*_t692 + _t693*na;
  const double _t699 = _hc4[5]*_t698;
  const double _t700 = _t646*_t68;
  const double _t701 = 0.2e1*_t201;
  const double _t702 = _t157*_t698;
  const double _t704 = _t441*_t703;
  const double _t705 = _t443*_t522;
  const double _t706 = _t251*_t530;
  const double _t708 = _t530*_t707;
  const double _t709 = _t257*_t451;
  const double _t710 = _t709*na;
  const double _t711 = 0.4e1*_t199;
  const double _t712 = _t454*_t711;
  const double _t714 = _t461*nb;
  const double _t715 = _t463*_t658;
  const double _t716 = _t715*na;
  const double _t717 = _t262*_t463;
  const double _t718 = _t717*na;
  const double _t719 = _t264*_t468;
  const double _t720 = _t719*na;
  const double _t721 = _t226*_t698;
  const double _t722 = _hc1[3]*_t703;
  const double _t723 = _t224*_t474;
  const double _t725 = _t723*_t724;
  const double _t726 = _t474*_t571;
  const double _t727 = 0.12e2*_t658;
  const double _t728 = _t726*_t727;
  const double _t729 = 0.12e2*_t262;
  const double _t730 = _t726*_t729;
  const double _t731 = _t235*_t590;
  const double _t732 = _t174*_t721 + _t235*_t722 + _t251*_t701 + _t251*_t731 + _t699 + _t700 + _t702 + _t704 + _t705 + _t706 + _t707*_t731 + _t708 + _t710 + _t712 + _t713*_t714 + _t716 + _t718 + _t720 + _t725*na + _t728*na + _t730*na;
  const double _t734 = 0.24e2*_t256;
  const double _t735 = 0.24e2*_t260;
  const double _t736 = _t200*_t311;
  const double _t737 = _t247*_t320;
  const double _t739 = _hc4[2]*_t129;
  const double _t741 = _t276*_t386 + _t72*_t740 + (0.14e2 / 0.9e1)*_t739;
  const double _t743 = _hc4[7]*_t742;
  const double _t744 = _hc4[6]*_t71;
  const double _t746 = _hc4[20]*_t745 + _t497*_t744 + _t743;
  const double _t747 = (0.1e1 / 0.2e1)*_hc4[10]*_t11*_t31*_t71 - _t746;
  const double _t748 = _t31*_t747;
  const double _t749 = _hc4[3]*_t742;
  const double _t751 = _hc4[17]*_t745 + _hc4[2]*_t750 + _t749;
  const double _t752 = (0.1e1 / 0.2e1)*_hc4[7]*_t11*_t31*_t71 - _t751;
  const double _t754 = _t427*_t753;
  const double _t755 = _hc4[17]*_t742;
  const double _t756 = _hc4[16]*_t750 + _hc4[26]*_t745 + _t755;
  const double _t757 = (0.1e1 / 0.2e1)*_hc4[20]*_t11*_t31*_t71 - _t756;
  const double _t758 = -_t145*_t752 - _t150*_t750 - _t50*_t757 + _t748 + (0.1e1 / 0.2e1)*_t754;
  const double _t759 = _t1*(_t741 + _t758) - _t283;
  const double _t760 = _t270*_t276;
  const double _t761 = _t108*_t72 + (0.28e2 / 0.9e1)*_t739 + (0.2e1 / 0.9e1)*_t760;
  const double _t763 = _hc4[7]*_t762;
  const double _t766 = _hc4[20]*_t765 + _t744*_t764 + _t763;
  const double _t767 = _hc4[10]*_t11*_t31*_t71 - _t766;
  const double _t768 = _t31*_t767;
  const double _t769 = _hc4[3]*_t762;
  const double _t771 = _hc4[17]*_t765 + _hc4[2]*_t770 + _t769;
  const double _t772 = _hc4[7]*_t11*_t31*_t71 - _t771;
  const double _t773 = _hc4[17]*_t762;
  const double _t774 = _hc4[16]*_t770 + _hc4[26]*_t765 + _t773;
  const double _t775 = _hc4[20]*_t11*_t31*_t71 - _t774;
  const double _t776 = -_t145*_t772 - _t150*_t770 - _t50*_t775 + _t754 + _t768;
  const double _t777 = (0.8e1 / 0.3e1)*_t271;
  const double _t779 = (0.8e1 / 0.3e1)*_t273 + _t276*_t778 + _t777;
  const double _t780 = (0.1e1 / 0.2e1)*_hc4[10]*_t11*_t68*_t71 - _t746;
  const double _t781 = _t31*_t780;
  const double _t782 = _t134*_t744;
  const double _t783 = _t782*_t8;
  const double _t784 = (0.1e1 / 0.2e1)*_hc4[7]*_t11*_t68*_t71 - _t751;
  const double _t785 = _t633*_t71;
  const double _t786 = (0.1e1 / 0.2e1)*_hc4[20]*_t11*_t68*_t71 - _t756;
  const double _t787 = -_t145*_t784 - _t50*_t786 + _t741 - 0.2e1 / 0.3e1*_t785;
  const double _t788 = _t1*(_t781 + _t783 + _t787) - _t269 - _t282 - _t284;
  const double _t789 = _hc4[10]*_t11*_t68*_t71 - _t766;
  const double _t790 = _t31*_t789;
  const double _t791 = -0.4e1 / 0.3e1*_t785;
  const double _t792 = 0.2e1*_t783;
  const double _t793 = _t791 + _t792;
  const double _t794 = _hc4[7]*_t11*_t68*_t71 - _t771;
  const double _t795 = _hc4[20]*_t11*_t68*_t71 - _t774;
  const double _t796 = -_t145*_t794 - _t50*_t795 + _t761;
  const double _t797 = _t68*_t780;
  const double _t798 = _t647*_t753;
  const double _t799 = _t797 + (0.1e1 / 0.2e1)*_t798;
  const double _t800 = _t1*(_t787 + _t799) - _t287;
  const double _t801 = _t68*_t789;
  const double _t802 = _t798 + _t801;
  const double _t804 = _hc4[6]*_t31*_t803;
  const double _t805 = (0.1e1 / 0.4e1)*_t804;
  const double _t807 = _hc4[3]*_t46*_t71;
  const double _t809 = _hc4[17]*_t15;
  const double _t810 = _t292*_t809;
  const double _t811 = -0.1e1 / 0.3e1*_hc4[1]*_t288*_t43 - 0.1e1 / 0.24e2*_hc4[16]*_t114*_t288*_t3*_t4 + _t271*_t806 + (0.1e1 / 0.3e1)*_t807 + _t808*_t810;
  const double _t812 = _t11*_t289;
  const double _t813 = _hc4[2]*_t114*_t292;
  const double _t814 = -0.1e1 / 0.4e1*_t812 + (0.1e1 / 0.4e1)*_t813;
  const double _t815 = _t1*((0.1e1 / 0.4e1)*_hc4[7]*_t114*_t292*_t31 - _t805 - _t811) + _t814;
  const double _t816 = (0.1e1 / 0.2e1)*_t804;
  const double _t817 = _t272*_t292;
  const double _t818 = (0.2e1 / 0.3e1)*_t807;
  const double _t820 = _t810*_t819;
  const double _t821 = -0.2e1 / 0.3e1*_hc4[1]*_t288*_t43 - 0.1e1 / 0.12e2*_hc4[16]*_t114*_t288*_t3*_t4 + _t817 + _t818 + _t820;
  const double _t822 = -0.1e1 / 0.2e1*_t812 + (0.1e1 / 0.2e1)*_t813;
  const double _t823 = _t1*((0.1e1 / 0.2e1)*_hc4[7]*_t114*_t292*_t31 - _t816 - _t821) + _t822;
  const double _t824 = _t280*_t292;
  const double _t825 = (0.4e1 / 0.3e1)*_t807;
  const double _t828 = _t809*_t827;
  const double _t829 = -0.4e1 / 0.3e1*_hc4[1]*_t288*_t43 - 0.1e1 / 0.6e1*_hc4[16]*_t114*_t288*_t3*_t4 + _t824 + _t825 + _t828;
  const double _t830 = -_t812 + _t813;
  const double _t831 = _hc4[6]*_t68*_t803;
  const double _t832 = (0.1e1 / 0.4e1)*_t831;
  const double _t833 = _t1*((0.1e1 / 0.4e1)*_hc4[7]*_t114*_t292*_t68 - _t811 - _t832) + _t814;
  const double _t834 = (0.1e1 / 0.2e1)*_t831;
  const double _t835 = _t1*((0.1e1 / 0.2e1)*_hc4[7]*_t114*_t292*_t68 - _t821 - _t834) + _t822;
  const double _t837 = _hc4[1]*_t836;
  const double _t838 = _t2*_t837;
  const double _t840 = _hc4[2]*_t839;
  const double _t841 = _t291*_t840;
  const double _t842 = _hc4[3]*_t288;
  const double _t843 = _t36*_t842;
  const double _t844 = (0.3e1 / 0.8e1)*_t838 - 0.3e1 / 0.8e1*_t841 + (0.1e1 / 0.8e1)*_t843;
  const double _t845 = (0.3e1 / 0.4e1)*_t838 - 0.3e1 / 0.4e1*_t841 + (0.1e1 / 0.4e1)*_t843;
  const double _t846 = (0.3e1 / 0.2e1)*_t838 - 0.3e1 / 0.2e1*_t841 + (0.1e1 / 0.2e1)*_t843;
  const double d3F_dna3 = _t1*(-_t175*_t315 - _t177*_t315 + _t297 + _t300 - _t301*_t302 - _t301*_t304 + _t302*_t305 + _t304*_t305 - _t307 + _t310 - _t311*_t316 - _t312 - _t314*na - _t318*na - _t319*na - _t321 - _t322 - _t325*na - _t329*na - _t331*na - _t333*na + _t338 + _t364 + _t411 + _t484) + 0.3e1*_t144 + 0.3e1*_t148 - _t155*_t487 + _t157*_t488 + 0.3e1*_t160 + _t210*_t489 - _t307*na - _t312*na - _t320*_t495 - _t321*na - _t322*na - _t334*_t485 - _t344*_t457 + _t453*na + _t465*na + _t467*na + _t470*na - _t486 - _t490*nb - _t492 + _t493*nb + _t494*nb + _t499 - _t86;
  const double d3F_dna2_dnb = _t1*(-_t102*_t582 + _t104*_t527 + _t127*_t557 + _t128 + (0.64e2 / 0.9e1)*_t136*nb + _t137*na + _t142*_t147 + _t143*_t530 - _t145*_t512 + _t150*_t422 - _t152*_t522 + _t155*_t376 + _t161*_t538 + _t161*_t574 - _t170*_t603 + _t172 + _t173*_t223 + _t173*_t225 + _t174*_t570 + _t175*_t553 + _t175*_t572 - _t175*_t621 - _t176*_t222 + _t177*_t553 + _t177*_t572 - _t177*_t621 - _t178*_t222 + _t182 + _t200*_t579 + _t206*_t524*_t525 - _t209*_t302 - _t209*_t304 - _t212*_t302 - _t212*_t304 + _t235*_t591 + _t235*_t593 + _t238*_t622 + _t239*_t422 + _t240*_t376 - _t245 - _t246 + _t248*_t350 - _t248*_t454 + _t25*_t539*nb + _t265*_t573 + _t265*_t594 - _t313*_t56 - _t316*_t90 - _t328*_t99 + 0.2e1*_t340 + 0.40e2*_t345 + (0.64e2 / 0.9e1)*_t359 + (0.2e1 / 0.9e1)*_t361 + (0.64e2 / 0.9e1)*_t363 + 0.48e2*_t365 + 0.2e1*_t367 + _t410 + _t461*_t552 - _t50*_t519 + _t500*_t569 + _t501 + _t507 + _t508 - 0.16e2*_t515 + 0.16e2*_t516 + _t520 + _t521 + _t523 + _t526*_t75*_t87 + _t526*_t81 + 0.20e2*_t529 + _t534 - _t537 + _t539*_t558 - _t544 - _t546 - _t549 + _t554*_t578 + _t556 - 0.1e1 / 0.6e1*_t559 - 0.1e1 / 0.6e1*_t560 + (0.8e1 / 0.3e1)*_t561 - _t565*_t8 - _t567 - _t568 + _t580*_t88 - _t581 - _t583 - _t585 + (0.1e1 / 0.9e1)*_t586 + (0.2e1 / 0.9e1)*_t587 - _t589 + _t595*_t597 - _t599 - _t601 - _t602 + (0.1e1 / 0.9e1)*_t605 + (0.2e1 / 0.9e1)*_t606 + (0.32e2 / 0.9e1)*_t608 - _t614 - _t616 - _t620 + _t623*_t624 - _t626 + _t632 - _t79 - _t83*nb - _t84 - _t91 - _t95 - _t98*nb) + _t183 - _t186*_t633 - _t189*_t634 - _t210*_t635 - _t232*_t641 + _t243 + _t250 - _t61*_t642 - _t61*_t644 - _t636*nb - _t638*na - _t640*na + _t645 - 0.2e1 / 0.3e1*_t86;
  const double d3F_dna_dnb2 = _t1*(0.48e2*_hc0[0]*_hc1[0]*_t20*_t46 + 0.20e2*_hc0[0]*_hc1[1]*_t119*_t16*_t31 + 0.40e2*_hc0[0]*_hc1[1]*_t119*_t16*_t68 + 0.12e2*_hc0[0]*_hc1[1]*_t15*_t20*_t31 + 0.4e1*_hc0[0]*_hc1[1]*_t15*_t251*_t33 + 0.32e2*_hc0[0]*_hc1[1]*_t31*_t33*_t46 + _hc0[0]*_hc1[2]*_t15*_t16*_t251*_t31 + 0.4e1*_hc0[0]*_hc1[2]*_t15*_t254*_t33 + 0.4e1*_hc0[0]*_hc1[2]*_t204*_t206*_t68 + _hc0[0]*_hc1[3]*_t15*_t16*_t254*_t655 + 0.2e1*_hc0[5]*_hc1[0]*_t20*_t3*_t4*_t53 + (0.4e1 / 0.3e1)*_hc0[5]*_hc1[1]*_t125*_t16*_t3*_t31*_t4 + (0.8e1 / 0.3e1)*_hc0[5]*_hc1[1]*_t125*_t16*_t3*_t4*_t68 + (0.4e1 / 0.3e1)*_hc0[5]*_hc1[1]*_t3*_t31*_t33*_t4*_t53 + 0.48e2*_hc1[0]*_hc2[0]*_t15*_t21*_t22*na + 0.24e2*_hc1[0]*_hc2[0]*_t15*_t21*_t22*nb + 0.24e2*_hc1[0]*_hc2[0]*_t15*_t22*_t42*na*nb + 0.48e2*_hc1[0]*_hc2[0]*_t15*_t22*_t70*na*nb + 0.8e1*_hc1[0]*_hc2[0]*_t18*_t219*_t22*na + 0.4e1*_hc1[0]*_hc2[0]*_t18*_t22*_t257*nb + 0.4e1*_hc1[0]*_hc2[0]*_t18*_t22*_t656*na*nb + 0.8e1*_hc1[0]*_hc2[0]*_t18*_t22*_t70 + (0.64e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t134*_t21*_t22*_t3*_t4*na + (0.32e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t134*_t21*_t22*_t3*_t4*nb + (0.32e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t134*_t22*_t3*_t4*_t42*na*nb + (0.64e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t134*_t22*_t3*_t4*_t70*na*nb + (0.2e1 / 0.9e1)*_hc1[0]*_hc2[2]*_t110*_t111*_t129*_t21*_t22*na + (0.1e1 / 0.9e1)*_hc1[0]*_hc2[2]*_t110*_t111*_t129*_t21*_t22*nb + (0.1e1 / 0.9e1)*_hc1[0]*_hc2[2]*_t110*_t111*_t129*_t22*_t42*na*nb + (0.2e1 / 0.9e1)*_hc1[0]*_hc2[2]*_t110*_t111*_t129*_t22*_t70*na*nb + _hc1[0]*_t15*_t16*_t378 + 0.24e2*_hc1[1]*_hc2[0]*_t15*_t21*_t22*_t31*na*nb + 0.48e2*_hc1[1]*_hc2[0]*_t15*_t21*_t22*_t68*na*nb + 0.4e1*_hc1[1]*_hc2[0]*_t18*_t21*_t22*_t251*nb + 0.8e1*_hc1[1]*_hc2[0]*_t18*_t21*_t22*_t68 + 0.8e1*_hc1[1]*_hc2[0]*_t18*_t219*_t22*_t68*na*nb + 0.4e1*_hc1[1]*_hc2[0]*_t18*_t22*_t251*_t42*na*nb + 0.4e1*_hc1[1]*_hc2[0]*_t18*_t22*_t257*_t31*na*nb + 0.8e1*_hc1[1]*_hc2[0]*_t18*_t22*_t31*_t70*na + 0.8e1*_hc1[1]*_hc2[0]*_t18*_t22*_t42*_t68*na + 0.8e1*_hc1[1]*_hc2[0]*_t18*_t22*_t68*_t70*nb + 0.16e2*_hc1[1]*_hc2[0]*_t21*_t22*_t46*_t8*na + 0.16e2*_hc1[1]*_hc2[0]*_t22*_t46*_t70*_t8*na*nb + (0.32e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t134*_t21*_t22*_t3*_t31*_t4*na*nb + (0.64e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t134*_t21*_t22*_t3*_t4*_t68*na*nb + (0.1e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t110*_t111*_t129*_t21*_t22*_t31*na*nb + (0.2e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t110*_t111*_t129*_t21*_t22*_t68*na*nb + _hc1[1]*_t116*_t15*_t16*_t31 + 0.2e1*_hc1[1]*_t116*_t15*_t16*_t68 + 0.4e1*_hc1[2]*_hc2[0]*_t18*_t21*_t22*_t251*_t31*na*nb + 0.4e1*_hc1[2]*_hc2[0]*_t18*_t21*_t22*_t254*nb + 0.8e1*_hc1[2]*_hc2[0]*_t18*_t21*_t22*_t31*_t68*na + 0.4e1*_hc1[2]*_hc2[0]*_t18*_t22*_t254*_t42*na*nb + 0.8e1*_hc1[2]*_hc2[0]*_t18*_t22*_t31*_t68*_t70*na*nb + 0.16e2*_hc1[2]*_hc2[0]*_t21*_t22*_t46*_t68*_t8*na*nb + 0.4e1*_hc1[3]*_hc2[0]*_t18*_t21*_t22*_t254*_t655*na*nb - _hc4[5]*_t37 - _hc4[5]*_t413 + (0.56e2 / 0.9e1)*_t13*_t239*_t62 - _t200*_t548 + 0.4e1*_t201*_t36*_t8 - _t209*_t652 - _t209*_t653 - _t222*_t261 - _t222*_t263 - _t227*_t229 + (0.4e1 / 0.9e1)*_t240*_t3*_t4*_t43 - _t244*na - _t245 - _t246 - _t247*_t600 - _t249*na - _t257*_t603 - _t262*_t621 - _t264*_t566 + _t31*_t646 - _t369 - _t373 - _t381 - _t382 - _t383 - _t384 - _t387 - _t391 - _t395 - _t400 - _t405 - _t409 - 0.22e2*_t515 - 0.18e2*_t516 - _t537 - _t544 - _t546 - _t549 - _t56*_t657 - _t567 - _t568 - _t581 - _t583 - _t585 - _t589 - _t599 - _t601 - _t602 - _t614 - _t616 - _t619*_t663 - _t620 - _t621*_t658 - _t626 - _t632 - _t649 - _t651 - _t654 - 0.1e1 / 0.6e1*_t659 - 0.1e1 / 0.6e1*_t660 - 0.56e2*_t661 - _t79 - _t84 - _t95) + _t103 - _t211*_t635 - 0.2e1 / 0.3e1*_t221 - _t230*_t641 + _t266 - _t61*_t667 - _t61*_t668 - _t636*na - _t639*_t666 + _t645 - _t665*nb + _t670 - _t78;
  const double d3F_dnb3 = _t1*(-_t247*_t679 - _t251*_t677 - _t262*_t315 - _t262*_t690 - _t297 - _t300 - _t301*_t652 - _t301*_t653 - _t305*_t652 - _t305*_t653 - _t310 - _t315*_t658 + _t335*_t669 + _t337*_t634 + _t411 + _t628 - _t649 - _t651 - _t672 - _t674*na - _t675*na - _t676*na - _t678*na - _t679*_t680 - _t682*na - _t686*na - _t688*na + _t697 + _t732) + _t157*_t733 - _t211*_t489 - _t221 + 0.3e1*_t252 + 0.3e1*_t253 + 0.3e1*_t255 - _t457*_t528 + _t486 - _t490*na + _t492 - _t495*_t679 + _t499 + _t670 - _t672*nb - _t680*_t738 + _t710*nb + _t716*nb + _t718*nb + _t720*nb + _t734*na + _t735*na - _t736*na - _t737*na;
  const double d3F_dna2_dgaa = _t759;
  const double d3F_dna2_dgab = 0.2e1*_hc4[6]*_t11*_t31*_t71 + _t1*(_t761 + _t776) - _t779;
  const double d3F_dna2_dgbb = _t759;
  const double d3F_dna_dnb_dgaa = _t788;
  const double d3F_dna_dnb_dgab = _t1*(_t790 + _t793 + _t796) - _t279 - _t286 - _t779;
  const double d3F_dna_dnb_dgbb = _t788;
  const double d3F_dnb2_dgaa = _t800;
  const double d3F_dnb2_dgab = 0.2e1*_hc4[6]*_t11*_t68*_t71 + _t1*(_t791 + _t796 + _t802) - _t779;
  const double d3F_dnb2_dgbb = _t800;
  const double d3F_dna_dgaa2 = _t815;
  const double d3F_dna_dgaa_dgab = _t823;
  const double d3F_dna_dgaa_dgbb = _t815;
  const double d3F_dna_dgab2 = _t1*(_hc4[7]*_t114*_t292*_t31 - _t804 - _t829) + _t830;
  const double d3F_dna_dgab_dgbb = _t823;
  const double d3F_dna_dgbb2 = _t815;
  const double d3F_dnb_dgaa2 = _t833;
  const double d3F_dnb_dgaa_dgab = _t835;
  const double d3F_dnb_dgaa_dgbb = _t833;
  const double d3F_dnb_dgab2 = _t1*(_hc4[7]*_t114*_t292*_t68 - _t829 - _t831) + _t830;
  const double d3F_dnb_dgab_dgbb = _t835;
  const double d3F_dnb_dgbb2 = _t833;
  const double d3F_dgaa3 = _t844;
  const double d3F_dgaa2_dgab = _t845;
  const double d3F_dgaa2_dgbb = _t844;
  const double d3F_dgaa_dgab2 = _t846;
  const double d3F_dgaa_dgab_dgbb = _t845;
  const double d3F_dgaa_dgbb2 = _t844;
  const double d3F_dgab3 = 0.3e1*_t838 - 0.3e1*_t841 + _t843;
  const double d3F_dgab2_dgbb = _t846;
  const double d3F_dgab_dgbb2 = _t845;
  const double d3F_dgbb3 = _t844;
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
  const double _t847 = _t457*_t8;
  const double _t848 = -_t127 + _t847;
  const double _t862 = _t13*_t335;
  const double _t867 = _t337*_t5;
  const double _t868 = _t13*_t368;
  const double _t870 = _t374*_t5;
  const double _t890 = _t41*_t46;
  const double _t902 = _t497*_t5;
  const double _t903 = (_t143 * _t143);
  const double _t904 = (_t31 * _t31 * _t31 * _t31);
  const double _t909 = 0.192e3*_t33;
  const double _t911 = 0.48e2*_t47;
  const double _t919 = _t16*_t167;
  const double _t922 = 0.16e2*_t34;
  const double _t923 = 0.48e2*_t34;
  const double _t924 = _t20*_t346;
  const double _t925 = 0.120e3*_t119;
  const double _t926 = _t16*_t925;
  const double _t929 = _t104*_t8;
  const double _t930 = _t456 - _t929;
  const double _t932 = 0.6e1*_t18;
  const double _t933 = 0.6e1*na - 0.6e1*nb;
  const double _t934 = _t36*_t933 - _t932;
  const double _t935 = -_t320 + _t679;
  const double _t936 = -_t19 + _t36*_t935;
  const double _t937 = -_t140 + _t36*_t41;
  const double _t938 = 0.384e3*nb;
  const double _t949 = 0.288e3*nb;
  const double _t953 = 0.192e3*_t89;
  const double _t954 = 0.96e2*_t89;
  const double _t956 = _t16*_t388;
  const double _t959 = _t20*_t53;
  const double _t961 = 0.8e1*_t143;
  const double _t964 = _t20*_t925 + _t346;
  const double _t969 = 0.48e2*_t170;
  const double _t975 = _t125*_t33;
  const double _t977 = 0.144e3*_t15;
  const double _t984 = _t46*_t938;
  const double _t986 = 0.96e2*na;
  const double _t987 = _t89*_t986;
  const double _t990 = _t639*na;
  const double _t1002 = _t468*_t61;
  const double _t1004 = _t56 - 0.8e1*nb;
  const double _t1005 = -_t1004*_t36 + _t169;
  const double _t1007 = _t61*_t977;
  const double _t1008 = _t15*_t949;
  const double _t1009 = (0.2096e4 / 0.27e2)*_t403;
  const double _t1015 = (0.128e3 / 0.3e1)*nb;
  const double _t1039 = _t100*_t61;
  const double _t1053 = (0.140e3 / 0.81e2)*_t134;
  const double _t1054 = (0.7e1 / 0.27e2)*_t129;
  const double _t1055 = _t3/(M_PI * M_CBRTPI);
  const double _t1056 = 0.80e2*_t16;
  const double _t1060 = (0.16e2 / 0.3e1)*_t43;
  const double _t1065 = _t11*_t63;
  const double _t1074 = 0.192e3*na;
  const double _t1075 = _t1074*_t89;
  const double _t1077 = (0.56e2 / 0.27e2)*_t62;
  const double _t1080 = -_t104 + _t847;
  const double _t1092 = 0.2e1*_t500;
  const double _t1101 = _t46*_t69;
  const double _t1103 = 0.48e2*_t890;
  const double _t1107 = (0.28e2 / 0.27e2)*_t62;
  const double _t1114 = _t204*_t513;
  const double _t1115 = _t20*_t341;
  const double _t1116 = 0.36e2*_t47;
  const double _t1119 = _t204*_t206;
  const double _t1123 = 0.6e1*_t1119;
  const double _t1127 = _t341*_t69;
  const double _t1128 = _t16*_t206;
  const double _t1130 = 0.60e2*_t119;
  const double _t1136 = 0.4e1*_t36 - _t929;
  const double _t1137 = _t440*_t532;
  const double _t1152 = _t204/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1163 = 0.24e2*_t547;
  const double _t1174 = -0.120e3*_t119*_t20;
  const double _t1184 = _t468*nb;
  const double _t1191 = _t119*na;
  const double _t1192 = _t46*_t949;
  const double _t1194 = _t563*_t986;
  const double _t1195 = _t1194*_t8;
  const double _t1196 = _t986*nb;
  const double _t1199 = _t317*na;
  const double _t1207 = _t474*na;
  const double _t1210 = _t36*_t935;
  const double _t1216 = 0.48e2*nb;
  const double _t1239 = _t61*_t847;
  const double _t1252 = _t219*na;
  const double _t1253 = _t40*na;
  const double _t1273 = _t1130*_t16;
  const double _t1274 = _t346*nb;
  const double _t1290 = _t13*_t485;
  const double _t1291 = _t412*_t8;
  const double _t1294 = 0.12e2*_t1119;
  const double _t1299 = 0.48e2*na;
  const double _t1300 = 0.216e3*_t61;
  const double _t1301 = _t311*na;
  const double _t1302 = 0.32e2*nb;
  const double _t1305 = 0.32e2*_t61;
  const double _t1306 = 0.48e2*_t61;
  const double _t1307 = _t16*_t457;
  const double _t1324 = _t152*_t46;
  const double _t1326 = _t127*_t69;
  const double _t1328 = 0.8e1*_t34;
  const double _t1329 = _t104*_t20;
  const double _t1331 = 0.20e2*_t119;
  const double _t1332 = _t1331*_t16;
  const double _t1334 = _t140 + _t36*_t41;
  const double _t1336 = _t158*_t254;
  const double _t1339 = 0.32e2*_t36;
  const double _t1341 = _t251*_t31;
  const double _t1345 = _t254*_t655;
  const double _t1349 = 0.16e2*_t18;
  const double _t1354 = 0.96e2*_t15;
  const double _t1357 = 0.64e2*na;
  const double _t1358 = 0.32e2*_t547;
  const double _t1360 = _t656*na;
  const double _t1362 = _t46*_t554;
  const double _t1372 = _t18*_t554;
  const double _t1377 = _t1196*_t15;
  const double _t1379 = (0.4e1 / 0.3e1)*_t251;
  const double _t1381 = (0.4e1 / 0.3e1)*_t204;
  const double _t1385 = (0.4e1 / 0.3e1)*_t143;
  const double _t1387 = _t1074*_t46;
  const double _t1388 = _t396*_t8;
  const double _t1389 = 0.112e3*_t1388;
  const double _t1391 = _t1357*_t563*_t8;
  const double _t1395 = _t1004*_t36 + _t169;
  const double _t1404 = 0.32e2*na;
  const double _t1417 = _t1372*na;
  const double _t1418 = _t1305*_t575;
  const double _t1420 = (0.16e2 / 0.3e1)*na;
  const double _t1443 = (0.2e1 / 0.9e1)*_t61;
  const double _t1454 = _t186*_t43;
  const double _t1456 = _t189*_t5;
  const double _t1460 = 0.2e1*_t251;
  const double _t1463 = _t1357*_t89;
  const double _t1464 = 0.16e2*na;
  const double _t1467 = (0.16e2 / 0.3e1)*nb;
  const double _t1469 = (0.16e2 / 0.3e1)*_t61;
  const double _t1472 = 0.18e2*_t15*_t8;
  const double _t1473 = 0.96e2*_t1101;
  const double _t1476 = _t655*_t703;
  const double _t1485 = _t673*na;
  const double _t1486 = _t457*_t61;
  const double _t1489 = _t468*na;
  const double _t1491 = 0.168e3*_t1388;
  const double _t1511 = 0.96e2*_t547;
  const double _t1515 = _t127 + _t847;
  const double _t1516 = (_t251 * _t251);
  const double _t1517 = (_t68 * _t68 * _t68 * _t68);
  const double _t1518 = _t46*_t909;
  const double _t1519 = -_t456 - _t929;
  const double _t1520 = _t251*_t707;
  const double _t1521 = _t1210 + _t19;
  const double _t1522 = _t36*_t933 + _t932;
  const double _t1526 = 0.288e3*_t15;
  const double _t1527 = 0.192e3*_t547;
  const double _t1530 = 0.48e2*_t257;
  const double _t1541 = (0.128e3 / 0.3e1)*na;
  const double _t1552 = (0.14e2 / 0.9e1)*_t129;
  const double _t1553 = _t275*_t386;
  const double _t1559 = _t71*_t740;
  const double _t1577 = (0.28e2 / 0.9e1)*_t129;
  const double _t1578 = (0.2e1 / 0.9e1)*_t270;
  const double _t1579 = _t1578*_t275;
  const double _t1584 = _t108*_t71;
  const double _t1596 = _t134*_t8;
  const double _t1597 = _t1596*_t71;
  const double _t1629 = _t270*_t806;
  const double _t1630 = _t46*_t71;
  const double _t1631 = (0.1e1 / 0.3e1)*_t1630;
  const double _t1632 = _t15*_t292;
  const double _t1633 = _t1632*_t808;
  const double _t1644 = _t114*_t292;
  const double _t1649 = (0.2e1 / 0.3e1)*_t1630;
  const double _t1650 = _t1632*_t819;
  const double _t1658 = (0.4e1 / 0.3e1)*_t1630;
  const double _t1659 = _t15*_t827;
  const double _t1662 = (0.8e1 / 0.3e1)*_t43;
  const double _t1663 = _t1662*_t71;
  const double _t1687 = _t114*_t839;
  const double _t1716 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t849 = _hc4[13]*_t145 + _hc4[24]*_t50;
  const double _t850 = _hc4[11]*_t145 + _hc4[23]*_t50;
  const double _t851 = _hc4[13]*_t31 - _t850;
  const double _t852 = _hc4[23]*_t145 + _hc4[30]*_t50;
  const double _t853 = _hc4[24]*_t31 - _t852;
  const double _t854 = _hc4[10]*_t422 + _hc4[22]*_t376;
  const double _t855 = _hc4[10]*_t143;
  const double _t856 = _hc4[21]*_t50 + _hc4[8]*_t145;
  const double _t857 = _hc4[11]*_t31 - _t856;
  const double _t858 = _hc4[21]*_t145 + _hc4[29]*_t50;
  const double _t859 = _hc4[23]*_t31 - _t858;
  const double _t860 = _hc4[20]*_t376 + _hc4[7]*_t422;
  const double _t861 = -_t145*_t857 + _t31*_t851 - _t50*_t859 + _t855 + _t860;
  const double _t863 = _hc4[29]*_t145 + _hc4[33]*_t50;
  const double _t864 = _hc4[30]*_t31 - _t863;
  const double _t865 = _hc4[20]*_t422 + _hc4[28]*_t376;
  const double _t866 = _hc4[22]*_t143 - _t145*_t859 + _t31*_t853 - _t50*_t864 + _t865;
  const double _t869 = _hc4[6]*_t868;
  const double _t871 = _hc4[19]*_t870;
  const double _t872 = -_t869 - _t871;
  const double _t873 = _t134*_t334;
  const double _t874 = _hc4[7]*_t143;
  const double _t875 = _hc4[18]*_t50 + _hc4[4]*_t145;
  const double _t876 = _hc4[18]*_t145 + _hc4[27]*_t50;
  const double _t877 = _hc4[21]*_t31 - _t876;
  const double _t878 = _hc4[17]*_t376 + _hc4[3]*_t422;
  const double _t879 = _hc4[20]*_t143;
  const double _t880 = _hc4[27]*_t145 + _hc4[32]*_t50;
  const double _t881 = _hc4[29]*_t31 - _t880;
  const double _t882 = _hc4[17]*_t422 + _hc4[26]*_t376;
  const double _t883 = -_t145*_t877 + _t31*_t859 - _t50*_t881 + _t879 + _t882;
  const double _t884 = _hc4[2]*_t868;
  const double _t885 = _hc4[16]*_t870;
  const double _t886 = -_t884 - _t885;
  const double _t887 = _t13*_t433;
  const double _t888 = _t206*_t298;
  const double _t889 = 0.1920e4*_t888;
  const double _t891 = 0.192e3*_t14;
  const double _t892 = _t296*_t46;
  const double _t893 = 0.192e3*_t892;
  const double _t894 = _hc1[0]*_t378;
  const double _t895 = _t34*_t894;
  const double _t896 = 0.16e2*_t895;
  const double _t897 = _hc4[32]*_t145 + _hc4[34]*_t50;
  const double _t898 = _hc4[26]*_t422 + _hc4[31]*_t376;
  const double _t899 = _hc4[16]*_t868;
  const double _t900 = _hc4[25]*_t870;
  const double _t901 = -_t899 - _t900;
  const double _t905 = _hc1[4]*_t156;
  const double _t906 = _t20*_t444;
  const double _t907 = _t206*_t344;
  const double _t908 = _t302*_t46;
  const double _t910 = _t304*_t46;
  const double _t912 = _t116*_t75;
  const double _t913 = _t207*_t414;
  const double _t914 = _hc0[0]*_hc1[3];
  const double _t915 = _t440*_t914;
  const double _t916 = _t17*_t378;
  const double _t917 = _t75*_t916;
  const double _t918 = _hc1[1]*_t116;
  const double _t920 = _t918*_t919;
  const double _t921 = _t116*_t919;
  const double _t927 = _t210*_t33;
  const double _t928 = _t119*_t927;
  const double _t931 = _t143*_t159;
  const double _t939 = _t392*_t938;
  const double _t940 = _t33*_t389;
  const double _t941 = 0.160e3*_t940;
  const double _t942 = 0.96e2*_t313;
  const double _t943 = _t524*_t635;
  const double _t944 = _t366*_t41;
  const double _t945 = _t524*_t922;
  const double _t946 = _t450*nb;
  const double _t947 = 0.16e2*_t946;
  const double _t948 = _t460*_t947;
  const double _t950 = _t15*_t81;
  const double _t951 = _t949*_t950;
  const double _t952 = _t351*_t46;
  const double _t955 = _t51*_t75;
  const double _t957 = _t955*_t956;
  const double _t958 = _t24*na;
  const double _t960 = _t955*_t959;
  const double _t962 = _t541*_t961;
  const double _t963 = 0.8e1*_t177;
  const double _t965 = _t259*_t554;
  const double _t966 = _hc1[1]*_t414;
  const double _t967 = _t965*_t966;
  const double _t968 = _t472*_t965;
  const double _t970 = _t475*_t969;
  const double _t971 = 0.48e2*_t175;
  const double _t972 = _t479*_t971;
  const double _t973 = 0.48e2*_t177;
  const double _t974 = _t479*_t973;
  const double _t976 = _t955*_t975;
  const double _t978 = _t171*_t61;
  const double _t979 = _t15*_t88;
  const double _t980 = _t949*_t979;
  const double _t981 = (0.4e1 / 0.9e1)*_t60;
  const double _t982 = _t397*_t981;
  const double _t983 = (0.2e1 / 0.3e1)*_t85;
  const double _t985 = _t88*na;
  const double _t988 = _t478*_t987;
  const double _t989 = _t562*_t639;
  const double _t991 = _t472*_t87;
  const double _t992 = _hc1[2]*_t235;
  const double _t993 = _hc1[4]*_t235;
  const double _t994 = _t179*na;
  const double _t995 = _t18*_t994;
  const double _t996 = _t554*_t995;
  const double _t997 = _t18*_t576;
  const double _t998 = _t554*_t997;
  const double _t999 = _t482*_t965;
  const double _t1000 = _t447*_t999;
  const double _t1001 = _t143*_t999;
  const double _t1003 = _t175*_t23;
  const double _t1006 = _t177*_t23;
  const double _t1010 = _hc2[1]*_t232;
  const double _t1011 = _t232*_t407;
  const double _t1012 = _t396*_t397;
  const double _t1013 = (0.4e1 / 0.9e1)*_t96;
  const double _t1014 = _t482*_t983;
  const double _t1016 = _t596*_t990;
  const double _t1017 = _t101*_t161;
  const double _t1018 = _t143*_t992;
  const double _t1019 = _hc1[3]*_t158;
  const double _t1020 = _t1019*_t235;
  const double _t1021 = _t229*_t259;
  const double _t1022 = _t482*_t998;
  const double _t1023 = _t61*_t96;
  const double _t1024 = _hc2[1]*_t1023;
  const double _t1025 = _t1023*_t407;
  const double _t1026 = _t59*_t641;
  const double _t1027 = _t1026*_t61;
  const double _t1028 = _t1012*_t237;
  const double _t1029 = _t59*_t61;
  const double _t1030 = _t1029*_t170;
  const double _t1031 = (0.2e1 / 0.3e1)*_t131;
  const double _t1032 = _t1030*_t135;
  const double _t1033 = _t170*_t327;
  const double _t1034 = _t229*_t618;
  const double _t1035 = _t237*_t61;
  const double _t1036 = _hc2[1]*_t1009;
  const double _t1037 = _t1035*_t407;
  const double _t1038 = _t61*_t643;
  const double _t1040 = _t1031*_t1039;
  const double _t1041 = _t326*_t42;
  const double _t1042 = _t1041*_t131;
  const double _t1043 = (0.64e2 / 0.3e1)*_t135;
  const double _t1044 = _t1039*_t1043;
  const double _t1045 = _t1041*_t61;
  const double _t1046 = (0.128e3 / 0.3e1)*_t135;
  const double _t1047 = _t482*_t61;
  const double _t1048 = _t1047*_t643;
  const double _t1049 = _t20*_t295;
  const double _t1050 = _t105*_t119;
  const double _t1051 = _t20*_t308;
  const double _t1052 = _t127*_t14;
  const double _t1057 = (0.1e1 / 0.54e2)*_hc2[4]*_t1055*_t388*_t401 + (0.1e1 / 0.216e3)*_hc3[4]*_t1055*_t53 + _t1053*_t123 + _t1053*_t48 + _t1056*_t52*_t540 + (0.3640e4 / 0.81e2)*_t107*_t53 + _t117*(_t1053*_t51 + _t1054*_t113 + _t377*_t902 - _t50*(-_hc0[12]*_t112*_t375 - _hc0[9]*_t870 - _t50*(_hc0[12]*_t376 + _hc0[14]*_t122))) + 0.840e3*_t120*_t513 + (0.40e2 / 0.81e2)*_t129*_t385 + (0.16e2 / 0.9e1)*_t206*_t398*_t61 + 0.480e3*_t25*_t396 + _t295*_t926 + (0.2e1 / 0.9e1)*_t371*_t46 + (0.9680e4 / 0.81e2)*_t401*_t609 - _t635*_t894 + (0.772e3 / 0.81e2)*_t130*_t401/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t1058 = _t1052 + _t1057;
  const double _t1059 = _t1049*_t346 + 0.1440e4*_t1050 + 0.96e2*_t1051 + _t1058;
  const double _t1061 = _t334*_t62;
  const double _t1062 = _t14*_t539;
  const double _t1063 = 0.48e2*_t629;
  const double _t1064 = 0.960e3*_t630;
  const double _t1066 = _t336*_t43;
  const double _t1067 = _t33*_t444;
  const double _t1068 = _t16*_t912;
  const double _t1069 = 0.64e2*_t309;
  const double _t1070 = _t15*_t25;
  const double _t1071 = _t454*_t75;
  const double _t1072 = _hc1[1]*_t85;
  const double _t1073 = _t259*nb;
  const double _t1076 = _t131*nb;
  const double _t1078 = -_t1009*_t402 - 0.1120e4 / 0.27e2*_t107*_t134 - _t1077*_t123 - _t1077*_t48 - 0.4e1 / 0.9e1*_t270*_t385 - _t295*_t911 - 0.1e1 / 0.9e1*_t372 + 0.4e1*_t379 - 0.480e3*_t380 - 0.40e2*_t390 - _t396*_t982 - 0.40e2 / 0.9e1*_t408 - _t939*na;
  const double _t1079 = _t1078 - 0.576e3*_t365 - 0.24e2*_t367;
  const double _t1081 = _hc4[14]*_t68 - _t849;
  const double _t1082 = _hc4[13]*_t68 - _t850;
  const double _t1083 = _hc4[24]*_t68 - _t852;
  const double _t1084 = -_t1082*_t145 - _t1083*_t50 + _t854;
  const double _t1085 = _hc4[11]*_t68 - _t856;
  const double _t1086 = _hc4[23]*_t68 - _t858;
  const double _t1087 = -_t1085*_t145 - _t1086*_t50 + _t860;
  const double _t1088 = _hc4[10]*_t142 + _t1082*_t31 + _t1087;
  const double _t1089 = _hc4[30]*_t68 - _t863;
  const double _t1090 = -_t1086*_t145 - _t1089*_t50 + _t865;
  const double _t1091 = _hc4[22]*_t142 + _t1083*_t31 + _t1090;
  const double _t1093 = _hc4[6]*_t500;
  const double _t1094 = _hc4[21]*_t68 - _t876;
  const double _t1095 = -_t1094*_t50 - _t145*(_hc4[8]*_t68 - _t875) + _t878;
  const double _t1096 = _hc4[29]*_t68 - _t880;
  const double _t1097 = -_t1094*_t145 - _t1096*_t50 + _t882;
  const double _t1098 = _hc4[20]*_t142 + _t1086*_t31 + _t1097;
  const double _t1099 = 0.960e3*_t888;
  const double _t1100 = _t16*_t514;
  const double _t1102 = 0.96e2*_t892;
  const double _t1104 = 0.8e1*_t895;
  const double _t1105 = _t208*_t33;
  const double _t1106 = _t204*_t207/pow(_t1, 0.9e1);
  const double _t1108 = -_t1096*_t145 - _t50*(_hc4[33]*_t68 - _t897) + _t898;
  const double _t1109 = _t199*_t916;
  const double _t1110 = _t20*_t522;
  const double _t1111 = 0.144e3*_t1110;
  const double _t1112 = _t516*_t68;
  const double _t1113 = 0.48e2*_t524;
  const double _t1117 = _t207*_t500;
  const double _t1118 = _t116*_t199;
  const double _t1120 = _hc1[1]*_t339;
  const double _t1121 = _hc1[2]*_t339;
  const double _t1122 = _t1121*_t158;
  const double _t1124 = _t1123*_t914;
  const double _t1125 = _t305*_t912;
  const double _t1126 = _t1118*_t305;
  const double _t1129 = _t16*_t302;
  const double _t1131 = _t16*_t304;
  const double _t1132 = 0.144e3*_t906;
  const double _t1133 = _t299*_t927;
  const double _t1134 = _t211*_t33;
  const double _t1135 = _t1134*_t299;
  const double _t1138 = _t524*_t68;
  const double _t1139 = _t1138*_t443*_t46;
  const double _t1140 = 0.80e2*_t940;
  const double _t1141 = _t220*_t311;
  const double _t1142 = _t673*_t88;
  const double _t1143 = _t171*_t547;
  const double _t1144 = _t303*_t68;
  const double _t1145 = _t1144*_t143;
  const double _t1146 = _t301*_t914;
  const double _t1147 = _t16*_t542;
  const double _t1148 = _t366*_t69;
  const double _t1149 = _t209*_t524;
  const double _t1150 = _t212*_t524;
  const double _t1151 = 0.8e1*_t541;
  const double _t1153 = _t305*_t914;
  const double _t1154 = _t451*_t552;
  const double _t1155 = _t81*nb;
  const double _t1156 = _t233*_t441;
  const double _t1157 = _t197*_t46;
  const double _t1158 = _t226*_t8;
  const double _t1159 = _t1158*_t563;
  const double _t1160 = _t223*_t311;
  const double _t1161 = _t225*_t311;
  const double _t1162 = _t551*_t958;
  const double _t1164 = _t199*_t51;
  const double _t1165 = _t1164*_t956;
  const double _t1166 = _t1164*_t959;
  const double _t1167 = 0.6e1*_t1166;
  const double _t1168 = 0.4e1*_t94;
  const double _t1169 = _t51*_t540;
  const double _t1170 = _t1169*_t482;
  const double _t1171 = _t126*_t541;
  const double _t1172 = _t1171*_t143;
  const double _t1173 = _t177*_t350;
  const double _t1175 = 0.6e1*_t960;
  const double _t1176 = _hc1[1]*nb;
  const double _t1177 = _t463*_t500;
  const double _t1178 = _t473*_t723;
  const double _t1179 = _t477*_t726;
  const double _t1180 = _t481*_t726;
  const double _t1181 = 0.16e2*_t976;
  const double _t1182 = _t1164*_t975;
  const double _t1183 = 0.16e2*_t1182;
  const double _t1185 = _t1176*_t575;
  const double _t1186 = 0.48e2*_t478;
  const double _t1187 = _t88*nb;
  const double _t1188 = _hc1[1]*_t500;
  const double _t1189 = _t398*_t563;
  const double _t1190 = (0.1e1 / 0.6e1)*_t85;
  const double _t1193 = _hc1[1]*_t478;
  const double _t1197 = _t219*_t994;
  const double _t1198 = _t317*_t994;
  const double _t1200 = _t1199*_t571;
  const double _t1201 = _t317*_t576;
  const double _t1202 = 0.4e1*_t234;
  const double _t1203 = _t1202*_t454;
  const double _t1204 = _t320*_t598;
  const double _t1205 = _t482*_t553;
  const double _t1206 = _t219*_t23;
  const double _t1208 = _t1206*_t1207;
  const double _t1209 = 0.12e2*_t480;
  const double _t1211 = _t1207*_t23;
  const double _t1212 = _t1211*(_t1210 + _t141 + _t168 - _t36*_t935);
  const double _t1213 = _t463*nb;
  const double _t1214 = _t170*_t23;
  const double _t1215 = _t612*_t847;
  const double _t1217 = _t562*_t8;
  const double _t1218 = _t1217*_t206;
  const double _t1219 = _t1010*_t403;
  const double _t1220 = _t231*_t403;
  const double _t1221 = _t230*_t407;
  const double _t1222 = _t1012*_t96;
  const double _t1223 = _t1190*_t482;
  const double _t1224 = _t1012*_t236;
  const double _t1225 = _t356*nb;
  const double _t1226 = _t358*nb;
  const double _t1227 = _t234*_t576;
  const double _t1228 = _t1199*_t87;
  const double _t1229 = _hc1[1]*_t611;
  const double _t1230 = _t222*_t596;
  const double _t1231 = _t320*_t615;
  const double _t1232 = _t42*_t684;
  const double _t1233 = _t1232*_t683;
  const double _t1234 = _t323*_t40;
  const double _t1235 = _t482*_t572;
  const double _t1236 = _hc1[2]*_t87;
  const double _t1237 = _t1236*_t229*_t575;
  const double _t1238 = _t1211*_t234;
  const double _t1240 = _t1239*_t87;
  const double _t1241 = _t1047*_t575;
  const double _t1242 = _t1024*_t403;
  const double _t1243 = _t236*_t61;
  const double _t1244 = _hc2[1]*_t1243;
  const double _t1245 = _t1243*_t407;
  const double _t1246 = _t1012*_t238;
  const double _t1247 = _t1076*_t237;
  const double _t1248 = _t362*nb;
  const double _t1249 = _t609*_t8;
  const double _t1250 = _t1249*_t617;
  const double _t1251 = _hc1[1]*_t229;
  const double _t1254 = _t170*_t94;
  const double _t1255 = _t1253*_t684;
  const double _t1256 = _t1253*_t175;
  const double _t1257 = _t1253*_t177;
  const double _t1258 = _hc1[3]*_t233;
  const double _t1259 = _t1258*_t235;
  const double _t1260 = _hc2[1]*_t403;
  const double _t1261 = _t1035*_t1260;
  const double _t1262 = _hc2[1]*_t404;
  const double _t1263 = _t407*_t624;
  const double _t1264 = _t1039*_t695;
  const double _t1265 = _t1039*_t696;
  const double _t1266 = _t100*_t612*_t8;
  const double _t1267 = _t1266*_t388*_t93;
  const double _t1268 = _t229*_t611;
  const double _t1269 = _t234*_t617;
  const double _t1270 = _t683*na;
  const double _t1271 = _t482*_t621;
  const double _t1272 = _t1121*_t233;
  const double _t1275 = _t1076*_t236;
  const double _t1276 = _t358*na;
  const double _t1277 = _t607*nb;
  const double _t1278 = _t1029*_t219;
  const double _t1279 = _t131*na;
  const double _t1280 = _t1279*_t237;
  const double _t1281 = _t1076*_t238;
  const double _t1282 = _t362*na;
  const double _t1283 = _t238*nb;
  const double _t1284 = _t326*_t70;
  const double _t1285 = _t61*_t695;
  const double _t1286 = _t1266*_t130/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t1287 = _t61*_t696;
  const double _t1288 = -_t1052 + _t1057 + _t1115*_t1138 + _t1123*_t918 + _t1138*_t1273 + _t1202*_t350 + _t1232*_t1285 + _t1232*_t1287 + _t1264*_t234 + _t1265*_t234 + 0.3e1*_t1272 + _t1274*_t200 + _t1274*_t545 + (0.1e1 / 0.3e1)*_t1275 + (0.32e2 / 0.3e1)*_t1276 + (0.32e2 / 0.3e1)*_t1277 + _t1278*_t695 + _t1278*_t696 + (0.1e1 / 0.3e1)*_t1280 + (0.1e1 / 0.3e1)*_t1281 + (0.32e2 / 0.3e1)*_t1282 + _t1283*_t696 + _t1284*_t1285 + _t1284*_t1287 + (0.2e1 / 0.3e1)*_t1286 + _t223*_t694 + _t225*_t694 + _t347 + _t352 + _t353*na + _t354 + _t355 + _t357*na + _t588*_t694 + _t693;
  const double _t1289 = _t512*_t862 + _t519*_t867;
  const double _t1292 = _t127*_t296;
  const double _t1293 = 0.480e3*_t630;
  const double _t1295 = _t1138*_t489;
  const double _t1296 = 0.24e2*_t538;
  const double _t1297 = _t152*_t308;
  const double _t1298 = 0.216e3*_t1070;
  const double _t1303 = _t575*_t612;
  const double _t1304 = _t463*_t61;
  const double _t1308 = -_t102*_t679 + _t1078 - _t1138*_t1307 - _t1141*na - _t1142*na - _t1160*na - _t1161*na - _t1168*_t60 - _t1204*na - _t1229*_t229 - _t1231*na - _t1233*na - _t1301*_t588 - _t205*_t542 - _t306*na - _t320*_t680 - _t490 - _t584 - _t625*_t738 - _t671*nb - _t679*_t97 - _t736 - _t737;
  const double _t1309 = _hc4[22]*_t251 + _t1083*_t68 + _t1090;
  const double _t1310 = _t1309*_t50;
  const double _t1311 = _hc4[10]*_t251;
  const double _t1312 = _t1082*_t68 + _t1087 + _t1311;
  const double _t1313 = _t1312*_t145;
  const double _t1314 = _hc4[12]*_t251 + _t1081*_t68 + _t1084;
  const double _t1315 = _t134*_t669;
  const double _t1316 = _hc4[20]*_t251;
  const double _t1317 = _t1086*_t68 + _t1097 + _t1316;
  const double _t1318 = _t1317*_t50;
  const double _t1319 = _hc4[7]*_t251;
  const double _t1320 = _t145*(_t1085*_t68 + _t1095 + _t1319);
  const double _t1321 = _t50*(_hc4[28]*_t251 + _t1089*_t68 + _t1108);
  const double _t1322 = _t1317*_t145;
  const double _t1323 = _t1121*_t254;
  const double _t1325 = 0.32e2*_t1144;
  const double _t1327 = 0.8e1*_t1117;
  const double _t1330 = 0.16e2*_t538;
  const double _t1333 = _t1134*_t119;
  const double _t1335 = _t254*_t441;
  const double _t1337 = _t392*nb;
  const double _t1338 = 0.32e2*_t220;
  const double _t1340 = 0.16e2*_t657;
  const double _t1342 = _t1144*_t961;
  const double _t1343 = _hc1[3]*_t76;
  const double _t1344 = _t1343*_t47;
  const double _t1346 = _t1343*_t34;
  const double _t1347 = _t450*_t56;
  const double _t1348 = _t161*_t450;
  const double _t1350 = _t1349*_t223;
  const double _t1351 = _t1349*_t225;
  const double _t1352 = 0.32e2*_t228;
  const double _t1353 = _t196*na;
  const double _t1355 = _t1152*_t541;
  const double _t1356 = _t46*_t558;
  const double _t1359 = _t264*_t639;
  const double _t1361 = _t1360*_t24;
  const double _t1363 = _t263*_t90;
  const double _t1364 = _t51*_t959;
  const double _t1365 = _t259*_t56;
  const double _t1366 = _t181*_t570;
  const double _t1367 = _t181*_t571;
  const double _t1368 = _t1367*_t175;
  const double _t1369 = _t179*_t257;
  const double _t1370 = _t173*_t478;
  const double _t1371 = _t1367*_t177;
  const double _t1373 = _t219*_t224;
  const double _t1374 = _t1372*_t1373;
  const double _t1375 = _t258*_t61;
  const double _t1376 = 0.32e2*_t571;
  const double _t1378 = _t200*nb;
  const double _t1380 = _t163*_t541;
  const double _t1382 = _t1169*_t590;
  const double _t1383 = (0.4e1 / 0.3e1)*_t262;
  const double _t1384 = _t1191*_t398;
  const double _t1386 = (0.4e1 / 0.3e1)*_t177;
  const double _t1390 = _hc1[1]*_t571;
  const double _t1392 = _t562*_t90;
  const double _t1393 = _t566*_t571;
  const double _t1394 = _t576*_t90;
  const double _t1396 = _t23*_t262;
  const double _t1397 = _t161*_t259;
  const double _t1398 = _hc1[2]*_t1341;
  const double _t1399 = _hc1[3]*_t1345;
  const double _t1400 = _t234*_t571;
  const double _t1401 = _t1372*_t1400;
  const double _t1402 = _t251*_t562;
  const double _t1403 = _t1402*nb;
  const double _t1405 = _t590*_t87;
  const double _t1406 = _t1405*_t575;
  const double _t1407 = (0.1e1 / 0.3e1)*_t85;
  const double _t1408 = _t1279*_t236;
  const double _t1409 = (0.16e2 / 0.3e1)*_t234;
  const double _t1410 = _t607*na;
  const double _t1411 = _t566*_t87;
  const double _t1412 = _hc1[3]*_t254;
  const double _t1413 = _t1412*_t235;
  const double _t1414 = _t1021*_t590;
  const double _t1415 = _t265*_t478;
  const double _t1416 = _t1367*nb;
  const double _t1419 = _t1244*_t403;
  const double _t1421 = (0.16e2 / 0.3e1)*_t611;
  const double _t1422 = _t641*na;
  const double _t1423 = _t641*nb;
  const double _t1424 = _t101*_t1383;
  const double _t1425 = _t59*_t622;
  const double _t1426 = _t1279*_t238;
  const double _t1427 = (0.4e1 / 0.9e1)*_t131;
  const double _t1428 = _t1029*_t257;
  const double _t1429 = _t135*_t238;
  const double _t1430 = _t1429*na;
  const double _t1431 = (0.128e3 / 0.9e1)*_t135;
  const double _t1432 = _t1260*_t624;
  const double _t1433 = (0.16e2 / 0.3e1)*_t612;
  const double _t1434 = _t1249*_t662;
  const double _t1435 = _t61*_t641;
  const double _t1436 = _t1435*_t219;
  const double _t1437 = _t234*_t643;
  const double _t1438 = _t101*_t99;
  const double _t1439 = _t257*_t327;
  const double _t1440 = _t618*_t658;
  const double _t1441 = _t1386*_t61;
  const double _t1442 = _t100*_t622;
  const double _t1444 = _t1427*_t61;
  const double _t1445 = _t1039*_t623;
  const double _t1446 = (0.64e2 / 0.9e1)*_t135*_t61;
  const double _t1447 = _t1431*_t61;
  const double _t1448 = _t590*_t61;
  const double _t1449 = _t234*_t662;
  const double _t1450 = _t1039*_t234;
  const double _t1451 = _hc4[5]*_t847 + _t1218*_t938;
  const double _t1452 = _t31*_t646;
  const double _t1453 = 0.8e1*_t201;
  const double _t1455 = _t62*_t669;
  const double _t1457 = _t33*_t522;
  const double _t1458 = _t207*_t961;
  const double _t1459 = _t1119*_t535;
  const double _t1461 = _t1335*_t655;
  const double _t1462 = _t25*_t977;
  const double _t1465 = _t56*_t946;
  const double _t1466 = _t199*_t454;
  const double _t1468 = (0.64e2 / 0.3e1)*_t136;
  const double _t1470 = _t1429*_t61;
  const double _t1471 = _hc4[9]*_t698 - _t1310 - _t1313 + _t1314*_t68 + _t1460*_t502 + _t503*_t862 + _t504*_t867 + _t872;
  const double _t1474 = _t207*_t698;
  const double _t1475 = _t703*_t914;
  const double _t1477 = _t258*_t547;
  const double _t1478 = _t457*_t562;
  const double _t1479 = _t251*_t524;
  const double _t1480 = _t1144*_t209;
  const double _t1481 = _t1144*_t212;
  const double _t1482 = _t24*_t713;
  const double _t1483 = _t1360*_t451;
  const double _t1484 = _t1353*_t46;
  const double _t1487 = _t262*_t350;
  const double _t1488 = _t215*_t87;
  const double _t1490 = _t1390*_t575;
  const double _t1492 = _t224*na;
  const double _t1493 = _t722*_t87;
  const double _t1494 = _hc1[1]*_t698;
  const double _t1495 = _t174*_t478;
  const double _t1496 = _t1488*_t590;
  const double _t1497 = _t463*na;
  const double _t1498 = _t23*_t257;
  const double _t1499 = _t1190*_t590;
  const double _t1500 = _t1405*_t222;
  const double _t1501 = _t679*_t94;
  const double _t1502 = _t101*_t262;
  const double _t1503 = _t1495*_t590;
  const double _t1504 = 0.12e2*_t726*na;
  const double _t1505 = _t257*_t94;
  const double _t1506 = _t1253*_t663;
  const double _t1507 = _t61*_t685;
  const double _t1508 = _t590*_t621;
  const double _t1509 = _t13*_t648;
  const double _t1510 = -0.280e3 / 0.9e1*_t1315 - _t145*(_hc4[6]*_t698 + _t1312*_t68 - _t1318 - _t1320 + _t1460*_t503 + _t509*_t862 + _t510*_t867 + _t886) + _t1509*_t496 - _t50*(_hc4[19]*_t698 + _t1309*_t68 - _t1321 - _t1322 + _t1460*_t504 + _t510*_t862 + _t517*_t867 + _t901) - _t634*_t740 + _t650*_t902;
  const double _t1512 = _t264*_t986;
  const double _t1513 = _t685*_t94;
  const double _t1514 = -_t1060*_t1509 - _t1065*_t650 + (0.224e3 / 0.9e1)*_t1455 + (0.16e2 / 0.9e1)*_t43*_t634;
  const double _t1523 = _t1144*_t635;
  const double _t1524 = _t1144*_t922;
  const double _t1525 = _t450*na;
  const double _t1528 = _t1151*_t251;
  const double _t1529 = _t1464*_t259;
  const double _t1531 = _t1299*_t658;
  const double _t1532 = _t18*_t571;
  const double _t1533 = _t1299*_t262;
  const double _t1534 = _t571*_t987;
  const double _t1535 = _t1529*_t590;
  const double _t1536 = _t1417*_t571;
  const double _t1537 = _t590*_t983;
  const double _t1538 = _t1405*_t990;
  const double _t1539 = _t1536*_t590;
  const double _t1540 = _t100*_t248;
  const double _t1542 = _t229*_t663;
  const double _t1543 = _t1038*_t590;
  const double _t1544 = _t965*na;
  const double _t1545 = _t1544*_t590;
  const double _t1546 = _hc4[10]*_t750 + _hc4[11]*_t742 + _hc4[23]*_t745;
  const double _t1547 = _hc4[21]*_t745 + _hc4[7]*_t750 + _hc4[8]*_t742;
  const double _t1548 = (0.1e1 / 0.2e1)*_hc4[11]*_t11*_t31*_t71 - _t1547;
  const double _t1549 = _t753*_t855;
  const double _t1550 = _hc4[20]*_t750 + _hc4[21]*_t742 + _hc4[29]*_t745;
  const double _t1551 = (0.1e1 / 0.2e1)*_hc4[23]*_t11*_t31*_t71 - _t1550;
  const double _t1554 = _hc4[20]*_t1553 + _hc4[7]*_t1552 + _t740*_t744;
  const double _t1555 = _hc4[18]*_t745 + _hc4[3]*_t750 + _hc4[4]*_t742;
  const double _t1556 = _t753*_t874;
  const double _t1557 = _hc4[17]*_t750 + _hc4[18]*_t742 + _hc4[27]*_t745;
  const double _t1558 = (0.1e1 / 0.2e1)*_hc4[21]*_t11*_t31*_t71 - _t1557;
  const double _t1560 = _hc4[17]*_t1553 + _hc4[2]*_t1559 + _hc4[3]*_t1552;
  const double _t1561 = _t753*_t879;
  const double _t1562 = _hc4[26]*_t750 + _hc4[27]*_t742 + _hc4[32]*_t745;
  const double _t1563 = _hc4[16]*_t1559 + _hc4[17]*_t1552 + _hc4[26]*_t1553;
  const double _t1564 = _hc4[2]*_t406;
  const double _t1565 = (0.140e3 / 0.27e2)*_t1564;
  const double _t1566 = (0.140e3 / 0.27e2)*_t134*_t72;
  const double _t1567 = _t1054*_t276;
  const double _t1568 = _t1565 + _t1566 + _t1567;
  const double _t1569 = _t150*_t71;
  const double _t1570 = (0.14e2 / 0.3e1)*_t62*_t72 + (0.14e2 / 0.3e1)*_t739 + (0.1e1 / 0.3e1)*_t760;
  const double _t1571 = _t1*((0.1e1 / 0.2e1)*_hc4[6]*_t11*_t414*_t71 + (0.56e2 / 0.9e1)*_t13*_t62*_t752 + 0.2e1*_t143*_t747 - _t145*(-_t145*((0.1e1 / 0.2e1)*_hc4[8]*_t11*_t31*_t71 - _t1555) + _t1548*_t31 + (0.1e1 / 0.2e1)*_t1556 - _t1558*_t50 + _t1560 - _t429*_t750) + (0.28e2 / 0.9e1)*_t150*_t62*_t71 - _t1568 + (0.4e1 / 0.9e1)*_t3*_t4*_t43*_t757 + _t31*(-_t145*_t1548 + (0.1e1 / 0.2e1)*_t1549 - _t1551*_t50 + _t1554 + _t31*((0.1e1 / 0.2e1)*_hc4[13]*_t11*_t31*_t71 - _t1546) - _t419*_t750) - _t433*_t750 - _t50*(-_t145*_t1558 + _t1551*_t31 + (0.1e1 / 0.2e1)*_t1561 + _t1563 - _t431*_t750 - _t50*((0.1e1 / 0.2e1)*_hc4[29]*_t11*_t31*_t71 - _t1562))) - _t1290*_t752 - 0.2e1*_t1569*_t43 + _t1570 - _t487*_t757 + 0.3e1*_t748 + (0.3e1 / 0.2e1)*_t754;
  const double _t1572 = _hc4[10]*_t770 + _hc4[11]*_t762 + _hc4[23]*_t765;
  const double _t1573 = _hc4[21]*_t765 + _hc4[7]*_t770 + _hc4[8]*_t762;
  const double _t1574 = _hc4[11]*_t11*_t31*_t71 - _t1573;
  const double _t1575 = _hc4[20]*_t770 + _hc4[21]*_t762 + _hc4[29]*_t765;
  const double _t1576 = _hc4[23]*_t11*_t31*_t71 - _t1575;
  const double _t1580 = _hc4[20]*_t1579 + _hc4[7]*_t1577 + _t108*_t744;
  const double _t1581 = _hc4[18]*_t765 + _hc4[3]*_t770 + _hc4[4]*_t762;
  const double _t1582 = _hc4[17]*_t770 + _hc4[18]*_t762 + _hc4[27]*_t765;
  const double _t1583 = _hc4[21]*_t11*_t31*_t71 - _t1582;
  const double _t1585 = _hc4[17]*_t1579 + _hc4[2]*_t1584 + _hc4[3]*_t1577;
  const double _t1586 = _hc4[26]*_t770 + _hc4[27]*_t762 + _hc4[32]*_t765;
  const double _t1587 = _hc4[16]*_t1584 + _hc4[17]*_t1577 + _hc4[26]*_t1579;
  const double _t1588 = (0.280e3 / 0.27e2)*_t1564;
  const double _t1589 = _t368*_t72;
  const double _t1590 = (0.14e2 / 0.27e2)*_t129*_t276;
  const double _t1591 = _t1588 + _t1589 + _t1590;
  const double _t1592 = _t276*_t742 + _t496*_t72 + (0.28e2 / 0.3e1)*_t739;
  const double _t1593 = 0.2e1*_t781;
  const double _t1594 = _t1093*_t753;
  const double _t1595 = (0.1e1 / 0.2e1)*_hc4[23]*_t11*_t68*_t71 - _t1550;
  const double _t1598 = _hc4[20]*_t1597;
  const double _t1599 = (0.1e1 / 0.2e1)*_hc4[21]*_t11*_t68*_t71 - _t1557;
  const double _t1600 = -_t145*_t1599 + _t1563 - _t50*((0.1e1 / 0.2e1)*_hc4[29]*_t11*_t68*_t71 - _t1562) - _t510*_t750;
  const double _t1601 = (0.1e1 / 0.2e1)*_hc4[11]*_t11*_t68*_t71 - _t1547;
  const double _t1602 = _hc4[7]*_t1597;
  const double _t1603 = -_t145*((0.1e1 / 0.2e1)*_hc4[8]*_t11*_t68*_t71 - _t1555) + _t1560 - _t1599*_t50 - _t509*_t750;
  const double _t1604 = (0.1e1 / 0.2e1)*_hc4[13]*_t11*_t68*_t71 - _t1546;
  const double _t1605 = _hc4[10]*_t1597;
  const double _t1606 = -_t145*_t1601 + _t1554 - _t1595*_t50 - _t503*_t750;
  const double _t1607 = _t1*(_t142*_t747 + _t143*_t780 - _t145*(_t1601*_t31 + _t1602 + _t1603) + _t150*_t1559 + _t1559*_t239 - _t1565 - _t1566 - _t1567 + (0.1e1 / 0.2e1)*_t1594 + _t31*(_t1604*_t31 + _t1605 + _t1606) + _t376*_t757 + _t376*_t786 + _t422*_t752 + _t422*_t784 - _t50*(_t1595*_t31 + _t1598 + _t1600) - _t512*_t750) - _t1454*_t784 - _t1456*_t786 + _t1570 + _t1593 + _t758 + _t793;
  const double _t1608 = _hc4[23]*_t11*_t68*_t71 - _t1575;
  const double _t1609 = _hc4[21]*_t11*_t68*_t71 - _t1582;
  const double _t1610 = -_t145*_t1609 + _t1587 - _t50*(_hc4[29]*_t11*_t68*_t71 - _t1586) - _t510*_t770;
  const double _t1611 = _hc4[11]*_t11*_t68*_t71 - _t1573;
  const double _t1612 = -_t145*(_hc4[8]*_t11*_t68*_t71 - _t1581) + _t1585 - _t1609*_t50 - _t509*_t770;
  const double _t1613 = _hc4[13]*_t11*_t68*_t71 - _t1572;
  const double _t1614 = -_t145*_t1611 + _t1580 - _t1608*_t50 - _t503*_t770;
  const double _t1615 = 0.4e1*_t783 + 0.2e1*_t790;
  const double _t1616 = _t1311*_t753;
  const double _t1617 = _t1604*_t68 + _t1606 + (0.1e1 / 0.2e1)*_t1616;
  const double _t1618 = _t53*_t744*_t8;
  const double _t1619 = _t1319*_t753;
  const double _t1620 = _t1316*_t753;
  const double _t1621 = -0.56e2 / 0.9e1*_t13*_t62*_t784 + _t145*(_t1601*_t68 + _t1603 + (0.1e1 / 0.2e1)*_t1619) + _t1568 - 0.28e2 / 0.9e1*_t239*_t62*_t71 - 0.4e1 / 0.9e1*_t3*_t4*_t43*_t786 + _t50*(_t1595*_t68 + _t1600 + (0.1e1 / 0.2e1)*_t1620) + _t648*_t750;
  const double _t1622 = -_t1290*_t784 + _t1570 - _t487*_t786 - 0.2e1*_t785;
  const double _t1623 = _t1*(_t1617*_t31 - 0.3e1*_t1618 - _t1621 + 0.4e1*_t36*_t780*_t8 - _t782) + _t1593 + _t1622 + _t792 + _t799;
  const double _t1624 = _t1613*_t68 + _t1614 + _t1616;
  const double _t1625 = -0.56e2 / 0.9e1*_t13*_t62*_t794 + _t145*(_t1611*_t68 + _t1612 + _t1619) + _t1591 - 0.56e2 / 0.9e1*_t239*_t62*_t71 - 0.4e1 / 0.9e1*_t3*_t4*_t43*_t795 + _t50*(_t1608*_t68 + _t1610 + _t1620) + _t648*_t770;
  const double _t1626 = -_t1290*_t794 + _t1592 - _t239*_t485*_t71 - _t487*_t795;
  const double _t1627 = _t1*((0.1e1 / 0.2e1)*_hc4[6]*_t11*_t698*_t71 + _t1617*_t68 - _t1621 + 0.2e1*_t251*_t780) + _t1622 + 0.3e1*_t797 + (0.3e1 / 0.2e1)*_t798;
  const double _t1628 = _hc4[10]*_t31*_t803;
  const double _t1634 = -0.1e1 / 0.24e2*_hc4[20]*_t114*_t288*_t3*_t4 + _hc4[21]*_t1633 - 0.1e1 / 0.3e1*_hc4[6]*_t288*_t43 + _hc4[7]*_t1629 + _hc4[8]*_t1631;
  const double _t1635 = _hc4[7]*_t31;
  const double _t1636 = _t1635*_t803;
  const double _t1637 = -0.1e1 / 0.24e2*_hc4[17]*_t114*_t288*_t3*_t4 + _hc4[18]*_t1633 - 0.1e1 / 0.3e1*_hc4[2]*_t288*_t43 + _hc4[3]*_t1629 + _hc4[4]*_t1631;
  const double _t1638 = _t752*_t770;
  const double _t1639 = _t427*_t803;
  const double _t1640 = _hc4[20]*_t31*_t803;
  const double _t1641 = -0.1e1 / 0.3e1*_hc4[16]*_t288*_t43 + _hc4[17]*_t1629 + _hc4[18]*_t1631 - 0.1e1 / 0.24e2*_hc4[26]*_t114*_t288*_t3*_t4 + _hc4[27]*_t1633;
  const double _t1642 = _hc4[16]*_t288*_t5;
  const double _t1643 = -0.1e1 / 0.18e2*_hc4[17]*_t292*_t3*_t4*_t46 - 0.7e1 / 0.9e1*_hc4[2]*_t129*_t292 - 0.7e1 / 0.9e1*_hc4[3]*_t119*_t71 + (0.1e1 / 0.18e2)*_t1642*_t270 + (0.7e1 / 0.9e1)*_t289*_t62;
  const double _t1645 = _t1635*_t1644;
  const double _t1646 = (0.1e1 / 0.2e1)*_t1645 - _t816;
  const double _t1647 = _t1642*_t274 + _t289*_t497 - _t817 - _t818 - _t820;
  const double _t1648 = _t1*((0.1e1 / 0.4e1)*_hc4[7]*_t114*_t143*_t292 - _t145*((0.1e1 / 0.4e1)*_hc4[8]*_t114*_t292*_t31 - 0.1e1 / 0.4e1*_t1636 - _t1637) + (0.1e1 / 0.3e1)*_t150*_t288*_t43 - _t1638 - 0.1e1 / 0.4e1*_t1639 - _t1643 + _t31*((0.1e1 / 0.4e1)*_hc4[11]*_t114*_t292*_t31 - 0.1e1 / 0.4e1*_t1628 - _t1634) - _t50*((0.1e1 / 0.4e1)*_hc4[21]*_t114*_t292*_t31 - 0.1e1 / 0.4e1*_t1640 - _t1641)) + _t1646 + _t1647;
  const double _t1651 = -0.1e1 / 0.12e2*_hc4[20]*_t114*_t288*_t3*_t4 + _hc4[21]*_t1650 - 0.2e1 / 0.3e1*_hc4[6]*_t288*_t43 + _hc4[8]*_t1649 + _t292*_t743;
  const double _t1652 = -0.1e1 / 0.12e2*_hc4[17]*_t114*_t288*_t3*_t4 + _hc4[18]*_t1650 - 0.2e1 / 0.3e1*_hc4[2]*_t288*_t43 + _hc4[4]*_t1649 + _t292*_t749;
  const double _t1653 = -0.2e1 / 0.3e1*_hc4[16]*_t288*_t43 + _hc4[18]*_t1649 - 0.1e1 / 0.12e2*_hc4[26]*_t114*_t288*_t3*_t4 + _hc4[27]*_t1650 + _t292*_t755;
  const double _t1654 = -0.1e1 / 0.9e1*_hc4[17]*_t292*_t3*_t4*_t46 - 0.14e2 / 0.9e1*_hc4[2]*_t129*_t292 - 0.14e2 / 0.9e1*_hc4[3]*_t119*_t71 + _t1642*_t386 + _t289*_t740;
  const double _t1655 = _t1645 - _t804;
  const double _t1656 = _t1642*_t281 + _t289*_t764 - _t824 - _t825 - _t828;
  const double _t1657 = _t1*((0.1e1 / 0.2e1)*_hc4[7]*_t114*_t143*_t292 - _t145*((0.1e1 / 0.2e1)*_hc4[8]*_t114*_t292*_t31 - 0.1e1 / 0.2e1*_t1636 - _t1652) + (0.2e1 / 0.3e1)*_t150*_t288*_t43 - _t1638 - 0.1e1 / 0.2e1*_t1639 - _t1654 + _t31*((0.1e1 / 0.2e1)*_hc4[11]*_t114*_t292*_t31 - 0.1e1 / 0.2e1*_t1628 - _t1651) - _t50*((0.1e1 / 0.2e1)*_hc4[21]*_t114*_t292*_t31 - 0.1e1 / 0.2e1*_t1640 - _t1653) - _t750*_t772) + _t1655 + _t1656;
  const double _t1660 = -0.1e1 / 0.6e1*_hc4[20]*_t114*_t288*_t3*_t4 + _hc4[21]*_t1659 - 0.4e1 / 0.3e1*_hc4[6]*_t288*_t43 + _hc4[8]*_t1658 + _t292*_t763;
  const double _t1661 = -0.1e1 / 0.6e1*_hc4[17]*_t114*_t288*_t3*_t4 + _hc4[18]*_t1659 - 0.4e1 / 0.3e1*_hc4[2]*_t288*_t43 + _hc4[4]*_t1658 + _t292*_t769;
  const double _t1664 = -0.4e1 / 0.3e1*_hc4[16]*_t288*_t43 + _hc4[18]*_t1658 - 0.1e1 / 0.6e1*_hc4[26]*_t114*_t288*_t3*_t4 + _hc4[27]*_t1659 + _t292*_t773;
  const double _t1665 = -0.2e1 / 0.9e1*_hc4[17]*_t292*_t3*_t4*_t46 - 0.28e2 / 0.9e1*_hc4[2]*_t129*_t292 - 0.28e2 / 0.9e1*_hc4[3]*_t119*_t71 + _t108*_t289 + _t1578*_t1642;
  const double _t1666 = _t1642*_t778 + _t1662*_t289 - _t292*_t777 - _t5*_t806*_t809 - 0.8e1 / 0.3e1*_t807;
  const double _t1667 = _hc4[10]*_t68*_t803;
  const double _t1668 = (0.1e1 / 0.4e1)*_hc4[11]*_t114*_t292*_t68 - _t1634 - 0.1e1 / 0.4e1*_t1667;
  const double _t1669 = _hc4[6]*_t1596*_t288;
  const double _t1670 = _hc4[7]*_t68;
  const double _t1671 = _t1670*_t803;
  const double _t1672 = _t770*_t784;
  const double _t1673 = _hc4[20]*_t68*_t803;
  const double _t1674 = _t145*((0.1e1 / 0.4e1)*_hc4[8]*_t114*_t292*_t68 - _t1637 - 0.1e1 / 0.4e1*_t1671) + _t1643 + _t1672 - 0.1e1 / 0.3e1*_t239*_t288*_t43 + _t50*((0.1e1 / 0.4e1)*_hc4[21]*_t114*_t292*_t68 - _t1641 - 0.1e1 / 0.4e1*_t1673);
  const double _t1675 = _t1644*_t1670;
  const double _t1676 = _t1*((0.1e1 / 0.2e1)*_hc4[7]*_t292*_t406*_t8 + _t1668*_t31 - 0.1e1 / 0.2e1*_t1669 - _t1674) + (0.1e1 / 0.4e1)*_t1645 + _t1647 + (0.1e1 / 0.4e1)*_t1675 - _t805 - _t832;
  const double _t1677 = (0.1e1 / 0.2e1)*_hc4[11]*_t114*_t292*_t68 - _t1651 - 0.1e1 / 0.2e1*_t1667;
  const double _t1678 = _t145*((0.1e1 / 0.2e1)*_hc4[8]*_t114*_t292*_t68 - _t1652 - 0.1e1 / 0.2e1*_t1671) + _t1654 + _t1672 - 0.2e1 / 0.3e1*_t239*_t288*_t43 + _t50*((0.1e1 / 0.2e1)*_hc4[21]*_t114*_t292*_t68 - _t1653 - 0.1e1 / 0.2e1*_t1673) + _t750*_t794;
  const double _t1679 = (0.1e1 / 0.2e1)*_t1675 - _t834;
  const double _t1680 = _t1*(_hc4[7]*_t292*_t406*_t8 - _t1669 + _t1677*_t31 - _t1678) + _t1646 + _t1656 + _t1679;
  const double _t1681 = _hc4[11]*_t114*_t292*_t68 - _t1660 - _t1667;
  const double _t1682 = _t145*(_hc4[8]*_t114*_t292*_t68 - _t1661 - _t1671) + _t1663*_t794 + _t1665 - 0.4e1 / 0.3e1*_t239*_t288*_t43 + _t50*(_hc4[21]*_t114*_t292*_t68 - _t1664 - _t1673);
  const double _t1683 = _t1675 - _t831;
  const double _t1684 = _t647*_t803;
  const double _t1685 = _t1*((0.1e1 / 0.4e1)*_hc4[7]*_t114*_t251*_t292 + _t1668*_t68 - _t1674 - 0.1e1 / 0.4e1*_t1684) + _t1647 + _t1679;
  const double _t1686 = _t1*((0.1e1 / 0.2e1)*_hc4[7]*_t114*_t251*_t292 + _t1677*_t68 - _t1678 - 0.1e1 / 0.2e1*_t1684) + _t1656 + _t1683;
  const double _t1688 = _t1635*_t1687;
  const double _t1689 = _t44*_t836;
  const double _t1690 = _hc4[4]*_t125;
  const double _t1691 = _hc4[16]*_t114*_t836;
  const double _t1692 = _t1691*_t5;
  const double _t1693 = _hc4[18]*_t288;
  const double _t1694 = _t1693*_t403;
  const double _t1695 = -0.1e1 / 0.16e2*_hc4[17]*_t15*_t3*_t4*_t839 - 0.1e1 / 0.2e1*_hc4[2]*_t270*_t839 + (0.1e1 / 0.2e1)*_t1689 + _t1690*_t826 + (0.1e1 / 0.16e2)*_t1692 + (0.1e1 / 0.48e2)*_t1694;
  const double _t1696 = _t114*_t840;
  const double _t1697 = _t15*_t842;
  const double _t1698 = _t11*_t837;
  const double _t1699 = -0.3e1 / 0.8e1*_t1696 + (0.1e1 / 0.8e1)*_t1697 + (0.3e1 / 0.8e1)*_t1698;
  const double _t1700 = _t1*((0.3e1 / 0.8e1)*_hc4[6]*_t11*_t31*_t836 + (0.1e1 / 0.8e1)*_hc4[8]*_t15*_t288*_t31 - 0.3e1 / 0.8e1*_t1688 - _t1695) + _t1699;
  const double _t1701 = _t1693*_t53;
  const double _t1702 = -0.1e1 / 0.8e1*_hc4[17]*_t15*_t3*_t4*_t839 - _hc4[2]*_t270*_t839 + _t1689 + _t1690*_t806 + (0.1e1 / 0.8e1)*_t1692 + _t1701*_t808;
  const double _t1703 = -0.3e1 / 0.4e1*_t1696 + (0.1e1 / 0.4e1)*_t1697 + (0.3e1 / 0.4e1)*_t1698;
  const double _t1704 = _t1*((0.3e1 / 0.4e1)*_hc4[6]*_t11*_t31*_t836 + (0.1e1 / 0.4e1)*_hc4[8]*_t15*_t288*_t31 - 0.3e1 / 0.4e1*_t1688 - _t1702) + _t1703;
  const double _t1705 = _t1690*_t292;
  const double _t1706 = -0.1e1 / 0.4e1*_hc4[17]*_t15*_t3*_t4*_t839 - 0.2e1*_hc4[2]*_t270*_t839 + 0.2e1*_t1689 + (0.1e1 / 0.4e1)*_t1692 + _t1701*_t819 + (0.2e1 / 0.3e1)*_t1705;
  const double _t1707 = -0.3e1 / 0.2e1*_t1696 + (0.1e1 / 0.2e1)*_t1697 + (0.3e1 / 0.2e1)*_t1698;
  const double _t1708 = _t1*((0.3e1 / 0.2e1)*_hc4[6]*_t11*_t31*_t836 + (0.1e1 / 0.2e1)*_hc4[8]*_t15*_t288*_t31 - 0.3e1 / 0.2e1*_t1688 - _t1706) + _t1707;
  const double _t1709 = -0.1e1 / 0.2e1*_hc4[17]*_t15*_t3*_t4*_t839 - 0.4e1*_hc4[2]*_t270*_t839 + 0.4e1*_t1689 + _t1691*_t6 + (0.1e1 / 0.6e1)*_t1694 + (0.4e1 / 0.3e1)*_t1705;
  const double _t1710 = -0.3e1*_t1696 + _t1697 + 0.3e1*_t1698;
  const double _t1711 = _t1670*_t1687;
  const double _t1712 = _t1*((0.3e1 / 0.8e1)*_hc4[6]*_t11*_t68*_t836 + (0.1e1 / 0.8e1)*_hc4[8]*_t15*_t288*_t68 - _t1695 - 0.3e1 / 0.8e1*_t1711) + _t1699;
  const double _t1713 = _t1*((0.3e1 / 0.4e1)*_hc4[6]*_t11*_t68*_t836 + (0.1e1 / 0.4e1)*_hc4[8]*_t15*_t288*_t68 - _t1702 - 0.3e1 / 0.4e1*_t1711) + _t1703;
  const double _t1714 = _t1*((0.3e1 / 0.2e1)*_hc4[6]*_t11*_t68*_t836 + (0.1e1 / 0.2e1)*_hc4[8]*_t15*_t288*_t68 - _t1706 - 0.3e1 / 0.2e1*_t1711) + _t1707;
  const double _t1715 = _hc4[1]*_t2/pow(_t12, 0.7e1 / 0.2e1);
  const double _t1717 = _hc4[3]*_t836;
  const double _t1718 = _t1717*_t36;
  const double _t1719 = (0.15e2 / 0.16e2)*_hc4[2]*_t1716*_t291 + (0.1e1 / 0.16e2)*_hc4[4]*_t134*_t839 - 0.15e2 / 0.16e2*_t1715 - 0.3e1 / 0.8e1*_t1718;
  const double _t1720 = (0.15e2 / 0.8e1)*_hc4[2]*_t1716*_t291 + (0.1e1 / 0.8e1)*_hc4[4]*_t134*_t839 - 0.15e2 / 0.8e1*_t1715 - 0.3e1 / 0.4e1*_t1718;
  const double _t1721 = (0.15e2 / 0.4e1)*_hc4[2]*_t1716*_t291 + (0.1e1 / 0.4e1)*_hc4[4]*_t134*_t839 - 0.15e2 / 0.4e1*_t1715 - 0.3e1 / 0.2e1*_t1718;
  const double _t1722 = (0.15e2 / 0.2e1)*_hc4[2]*_t1716*_t291 + (0.1e1 / 0.2e1)*_hc4[4]*_t134*_t839 - 0.15e2 / 0.2e1*_t1715 - 0.3e1*_t1718;
  const double d4F_dna4 = _t1*(_hc4[5]*_t848 + _t1000 + _t1001 + _t1002*_t1003*_t170 + _t1002*_t1005*_t1006 + _t1007*_t176 + _t1007*_t178 + _t1008*_t316 - _t1009*_t1010 - _t1009*_t1024 - 0.40e2 / 0.9e1*_t1011 - _t1012*_t1013 - _t1014*_t143 - _t1014*_t447 + _t1015*_t358 + _t1015*_t362 - _t1016*_t143 - _t1016*_t447 - _t1017*_t175 - _t1017*_t177 + _t1018*_t447 + _t1020*_t934 + _t1020*_t936 + _t1020*_t937 + _t1021*_t414*_t482 + _t1022*_t143 + _t1022*_t447 - 0.40e2 / 0.9e1*_t1025 - _t1027*_t460 - 0.4e1 / 0.9e1*_t1028 + _t1030*_t1031 + (0.64e2 / 0.3e1)*_t1032 - _t1033*_t229 - _t1034*_t175 - _t1034*_t177 - _t1035*_t1036 - 0.40e2 / 0.9e1*_t1037 - _t1038*_t472 - _t1038*_t966 + _t1040*_t175 + _t1040*_t177 + _t1042*_t99 + _t1044*_t175 + _t1044*_t177 + _t1045*_t1046 - _t1048*_t143 - _t1048*_t447 + _t1059 + _t126*_t962 + _t143*_t920 - _t143*_t943 + _t143*_t945 - _t145*(_hc4[6]*_t414 - _t145*(-_t145*(_hc4[8]*_t31 - _t875) + _t31*_t857 - _t50*_t877 + _t874 + _t878) + _t31*_t861 + _t419*_t426 + _t429*_t862 + _t431*_t867 - _t50*_t883 + _t886) + 0.3e1*_t147*_t414 + _t157*_t848 + _t159*_t903 - _t161*_t324 - _t163*_t962 - _t170*_t179*_t987 - _t175*_t988 - _t176*_t954 + _t177*_t921 - _t177*_t988 - _t178*_t954 - _t180*_t953 + _t210*_t41*_t539 + 0.2e1*_t213*_t414 + _t213*_t930 + _t302*_t924 + _t302*_t926 + _t304*_t924 + _t304*_t926 + _t31*(_hc4[9]*_t414 - _t145*_t861 + _t31*(_hc4[12]*_t143 - _t145*_t851 + _t31*(_hc4[14]*_t31 - _t849) - _t50*_t853 + _t854) + _t417*_t426 + _t419*_t862 + _t421*_t867 - _t50*_t866 + _t872) - _t328*_t554 - _t336*_t740 + _t350*_t963 + _t356*_t582 + _t360*_t582 - _t414*_t989 + _t424*_t488 + _t438*_t902 + _t447*_t931 - _t447*_t943 + _t447*_t945 - _t454*_t963 - _t460*_t639*_t958 + _t460*_t996 - _t472*_t983 + _t472*_t998 + _t483*_t930 + _t496*_t887 - _t50*(_hc4[19]*_t414 - _t145*_t883 + _t31*_t866 + _t421*_t426 + _t431*_t862 + _t436*_t867 - _t50*(_hc4[28]*_t143 - _t145*_t881 + _t31*_t864 - _t50*(_hc4[33]*_t31 - _t897) + _t898) + _t901) + _t533*_t934 + _t533*_t936 + _t533*_t937 - _t563*_t982 + _t569*_t848 - _t635*_t913 - _t635*_t915 + _t714*(-0.96e2*_t890 + _t964) - 0.280e3 / 0.9e1*_t873 - _t889 - _t890*_t891 - _t893 + _t896 + _t903*_t992 + _t904*_t905 + _t904*_t993 - 0.576e3*_t906 - 0.480e3*_t907 - _t908*_t909 - _t909*_t910 - _t911*_t912 + _t912*_t923 + _t913*_t922 + _t915*_t922 + 0.4e1*_t917 + 0.960e3*_t928 - _t938*_t952 - _t939 - _t941 - _t942 - 0.8e1*_t944 + _t948 + _t951 - 0.40e2*_t957 - 0.24e2*_t960 - _t966*_t983 + _t966*_t998 + _t967 + _t968 + _t970 + _t972 + _t974 + 0.64e2*_t976 + _t977*_t978 + _t980 - _t984*_t985 - _t990*_t991) + _t1000*na + _t1001*na + _t1015*_t136 - _t102*_t554 + _t104*_t1068 - _t1060*_t887 + (0.224e3 / 0.9e1)*_t1061 + _t1062*_t41 + _t1063 + _t1064 - _t1065*_t438 + (0.16e2 / 0.9e1)*_t1066 - 0.384e3*_t1067 + _t1069 + _t1070*_t949 - 0.16e2*_t1071 - _t1072*_t426 + _t1073*_t971 + _t1073*_t973 - _t1075*_t180 + _t1076*_t92 + _t1079 + _t147*_t961 - _t176*_t987 - _t178*_t987 + 0.96e2*_t180*_t474 - 0.192e3*_t218 - _t229*_t324 - _t229*_t330 - _t229*_t332 + _t299*_t344 - _t302*_t911 + _t302*_t923 - _t304*_t911 + _t304*_t923 - _t328*_t595 + _t342*_t977 + (0.128e3 / 0.3e1)*_t359 + _t360*_t99 + (0.128e3 / 0.3e1)*_t363 + 0.4e1*_t415 + 0.4e1*_t425 + 0.4e1*_t439 + 0.4e1*_t442 + 0.4e1*_t448 + 0.4e1*_t449 - _t554*_t97 - 0.2e1*_t560 + 0.16e2*_t561 + (0.4e1 / 0.3e1)*_t606 - _t88*_t953 - _t942*na + _t946*_t969 + _t948*na + _t951*na + _t967*na + _t968*na + _t970*na + _t972*na + _t974*na + _t980*na;
  const double d4F_dna3_dnb = _t1*(_hc4[5]*_t1080 + _t1007*_t180 - _t101*_t349 - 0.10e2 / 0.3e1*_t1011 + _t1019*_t1240 - 0.10e2 / 0.3e1*_t1025 - 0.1e1 / 0.3e1*_t1028 + _t1030*_t695 + _t1031*_t1045 + (0.32e2 / 0.3e1)*_t1032 - _t1033*_t1253 - 0.10e2 / 0.3e1*_t1037 + _t1043*_t1045 + _t1080*_t157 + _t1080*_t569 + _t1092*_t147 - _t1099 - 0.192e3*_t1100 - 0.144e3*_t1101*_t14 - _t1102 - _t1103*_t14 + _t1104 + 0.72e2*_t1105 + 0.120e3*_t1106 - _t1107*_t336 + _t1109 - _t1111 - 0.120e3*_t1112 - _t1113*_t1114 + _t1113*_t1128 - _t1115*_t302 - _t1115*_t304 - _t1116*_t912 - _t1117*_t301 + _t1117*_t305 - _t1118*_t301 + _t1119*_t303*_t426 + _t1120*_t488 + 0.3e1*_t1122 + _t1124*_t158 + _t1125 + _t1126 + _t1127*_t210 + _t1129*_t1130 + _t1130*_t1131 + _t1132 + _t1133 + _t1135 + _t1136*_t213 + _t1136*_t483 + _t1137*_t905 + _t1137*_t993 - _t1139 - _t1140 - _t1141 - _t1142 - 0.24e2*_t1143 - _t1145*_t301 + _t1145*_t305 - _t1146*_t592 - 0.8e1*_t1147 - 0.6e1*_t1148 - _t1149*_t143 - _t1149*_t447 - _t1150*_t143 - _t1150*_t447 + _t1151*_t1152 + _t1153*_t592 + _t1154 + _t1155*_t977 + _t1156*_t143 + _t1156*_t447 - _t1157*_t986 - 0.96e2*_t1159 - _t1160 - _t1161 - _t1162*_t317 - _t1163*_t176 - _t1163*_t178 - 0.10e2*_t1165 - _t1167 - _t1168*_t96 - _t1170*_t205 + 0.4e1*_t1172 + 0.4e1*_t1173 + _t1175 + _t1176*_t1177 + _t1178 + _t1179 + _t1180 + _t1181 + _t1183 + _t1184*_t573 + _t1184*_t594 + _t1185*_t1186 + _t1186*_t1241 + _t1187*_t977 + _t1188*_t1209 - _t1188*_t315 - _t1188*_t690 - 0.1e1 / 0.3e1*_t1189 - _t1190*_t472 - _t1190*_t966 - _t1191*_t399 - _t1192*_t985 - _t1193*_t1195 - _t1195*_t596 - _t1196*_t200*_t46 - _t1197*_t311 - _t1198*_t170 - _t1199*_t570 - _t1200*_t175 - _t1200*_t177 - _t1201*_t175 - _t1201*_t177 - _t1203 - _t1204 + _t1205*_t143 + _t1205*_t447 + _t1208*_t477 + _t1209*_t591 + _t1209*_t593 + _t1212*_t481 + _t1213*_t591 + _t1213*_t593 + _t1214*_t1215 + _t1216*_t597 + 0.144e3*_t1218*nb - 0.524e3 / 0.9e1*_t1219 - 0.524e3 / 0.27e2*_t1220 - 0.10e2 / 0.9e1*_t1221 - 0.1e1 / 0.3e1*_t1222 - _t1223*_t143 - _t1223*_t447 - 0.1e1 / 0.9e1*_t1224 + (0.2e1 / 0.3e1)*_t1225 + (0.64e2 / 0.3e1)*_t1226 - _t1227*_t311 - _t1228*_t591 - _t1228*_t593 - _t1229*_t161 - _t1230*_t143 - _t1230*_t447 - _t1231 - _t1233 - _t1234*_t551*na + _t1235*_t143 + _t1235*_t447 + _t1237*_t143 + _t1237*_t447 + _t1238*_t473 - 0.524e3 / 0.9e1*_t1242 - _t1244*_t404 - 0.10e2 / 0.9e1*_t1245 - 0.1e1 / 0.9e1*_t1246 + (0.2e1 / 0.3e1)*_t1247 + (0.64e2 / 0.3e1)*_t1248 - _t1250*_t1251 - _t1252*_t320*_t327 - _t1254*_t1255 - _t1256*_t618 - _t1256*_t663 - _t1257*_t618 - _t1257*_t663 + _t1259*_t143 + _t1259*_t447 - 0.524e3 / 0.9e1*_t1261 - _t1262*_t624 - 0.10e2 / 0.9e1*_t1263 + _t1264*_t175 + _t1264*_t177 + _t1265*_t175 + _t1265*_t177 + (0.64e2 / 0.3e1)*_t1267 - _t1268*_t482 - _t1269*_t1270 - _t1271*_t143 - _t1271*_t447 + _t1288 + _t1289 + _t142*_t424 - _t145*(_t1088*_t31 + _t1093 - _t1098*_t50 + _t142*_t419 + _t143*_t503 - _t145*(_hc4[7]*_t142 + _t1085*_t31 + _t1095) + _t376*_t431 + _t376*_t510 + _t422*_t429 + _t422*_t509 + _t886) + _t165*_t471 + _t174*_t224*_t460 + _t176*_t694 + _t178*_t694 - _t180*_t311 + _t201*_t414 + _t205*_t206*_t303*_t447 - _t209*_t913 - _t209*_t915 + _t211*_t434 - _t212*_t913 - _t212*_t915 + _t213*_t500 - _t222*_t24*_t460 - _t222*_t471 - _t222*_t991 - _t306 + _t31*(_hc4[9]*_t500 - _t1088*_t145 - _t1091*_t50 + _t142*_t417 + _t143*_t502 + _t31*(_hc4[12]*_t142 + _t1081*_t31 + _t1084) + _t376*_t421 + _t376*_t504 + _t419*_t422 + _t422*_t503 + _t872) - _t311*_t588 - _t314 - _t315*_t591 - _t315*_t593 - _t316*_t673 - _t318 - _t319 - _t320*_t625 - _t324*_t39 - _t325 - _t328*_t679 - _t329 - _t330*_t39 - _t331 - _t332*_t39 - _t333 + _t346*_t978 - _t368*_t669 - _t374*_t634 + _t376*_t438 - _t392*_t949 - _t394 + _t414*_t530 + _t414*_t731 + _t422*_t433 + _t426*_t506 + _t452 - _t460*_t603 + _t462 + _t464 + _t466 + _t469 + _t472*_t553 + _t472*_t572 - _t472*_t621 + _t473*_t995 + _t477*_t997 + _t481*_t997 + _t483*_t500 - _t50*(_hc4[19]*_t500 + _t1091*_t31 - _t1098*_t145 + _t142*_t421 + _t143*_t504 + _t376*_t436 + _t376*_t517 + _t422*_t431 + _t422*_t510 - _t50*(_hc4[28]*_t142 + _t1089*_t31 + _t1108) + _t901) - _t500*_t677 + 0.12e2*_t552*_t995 + _t572*_t966 - _t591*_t690 - _t593*_t690 - _t621*_t966 + _t714*(-_t1174 - _t457*_t69 - 0.72e2*_t890) - 0.560e3 / 0.27e2*_t873 - 0.360e3*_t907 + 0.3e1*_t917 - 0.2e1*_t944 - _t949*_t952 - 0.30e2*_t957) + _t1002*_t573 + _t1002*_t594 - _t102*_t161 + (0.140e3 / 0.9e1)*_t1061 + (0.10e2 / 0.9e1)*_t1066 + 0.24e2*_t1073*_t234 + _t1127*_t14 - _t1129*_t457 - _t1131*_t457 + _t1154*na - _t1159*_t986 + _t1177*_t612 + _t1178*na + _t1179*na + _t1180*na + _t1184*_t223 + _t1184*_t225 + _t1186*_t1303 + _t1216*_t228 - _t1290*_t512 + _t1291*_t147 + _t1292 + _t1293 + _t1294*_t524 + _t1295 + _t1296*nb + _t1297 + _t1298*nb - _t1299*_t313 + _t1300*_t950 + _t1300*_t979 - _t1301*_t176 - _t1301*_t178 + _t1302*_t136 + _t1304*_t591 + _t1304*_t593 + _t1305*_t358 + _t1305*_t362 + _t1306*_t597 + _t1308 - _t161*_t97 - _t180*_t987 - 0.96e2*_t218 - _t229*_t328 - _t324*_t738 - _t330*_t738 - _t332*_t738 + 0.9e1*_t340 - _t343 + 0.180e3*_t345 + _t361 + _t452*na + _t464*na + _t466*na + _t469*na + _t484 - _t487*_t519 + _t488*_t530 + _t493 + _t494 + _t496*_t669 + _t497*_t634 + 0.3e1*_t501 + 0.3e1*_t507 + 0.3e1*_t508 - 0.48e2*_t515 + 0.48e2*_t516 + 0.3e1*_t520 + 0.3e1*_t534 - _t559 - _t560 + 0.12e2*_t561 + _t587 + _t606 + _t697 - _t705 - _t712 - _t88*_t954;
  const double d4F_dna2_dnb2 = -_hc4[5]*_t166 - _hc4[5]*_t929 + _t1*(_t1003*_t174*_t257 + _t1005*_t1396*_t174 + _t1006*_t1395*_t174 - _t101*_t1385*_t1448 - 0.20e2 / 0.9e1*_t1011 + _t1013*_t1279 + _t1018*_t251 + _t1020*_t1334 - 0.20e2 / 0.9e1*_t1025 - _t1026*_t1252 - _t1026*_t219*nb - 0.2e1 / 0.9e1*_t1028 + (0.32e2 / 0.9e1)*_t1032 - 0.20e2 / 0.9e1*_t1037 - _t1041*_t1422 + _t1041*_t1446 + _t1042*_t1443 - _t1047*_t1421 - _t1049*_t127 - 0.480e3*_t1050 - 0.32e2*_t1051 + _t1056*_t1138*_t119 + _t1058 - _t1068*_t457 + 0.96e2*_t1070 - 0.1e1 / 0.3e1*_t1072*_t500 - _t1074*_t1157 + _t1092*_t530 - 0.32e2*_t1100 - 0.112e3*_t1105 + 0.232e3*_t1106 - _t1107*_t634 + 0.2e1*_t1109 + 0.96e2*_t1110 - 0.240e3*_t1112 - _t1114*_t1325 - 0.44e2*_t1114*_t524 - _t1118*_t1307 + _t1118*_t1328 + _t1119*_t1343*_t233 + 0.8e1*_t1119*_t918 + _t1120*_t143 + _t1120*_t251 + _t1122 + _t1128*_t1325 - 0.36e2*_t1128*_t524 + _t1129*_t1331 + _t1131*_t1331 - _t1138*_t20*_t539 - 0.16e2*_t1143 + _t1155*_t539 - _t1158*_t119*_t1357 - 0.112e3*_t1159 - _t1162*_t90 - 0.20e2*_t1165 - _t1170*_t1381 + _t1171*_t1379 + (0.4e1 / 0.3e1)*_t1172 + (0.4e1 / 0.3e1)*_t1173 + _t1176*_t1367*_t500 - _t1176*_t1421 + (0.32e2 / 0.3e1)*_t1182 + _t1185*_t1376 - _t1187*_t1387 + _t1187*_t539 + _t1188*_t1365 - _t1188*_t1438 - 0.2e1 / 0.9e1*_t1189 - _t1193*_t1389 + _t1197*_t1349 - _t1197*_t639 + 0.32e2*_t1206*_t1303 + _t1206*_t1417*_t234 + _t1214*_t174*_t658 - 0.1048e4 / 0.27e2*_t1219 - 0.1048e4 / 0.27e2*_t1220 - 0.20e2 / 0.9e1*_t1221 - 0.2e1 / 0.9e1*_t1222 - 0.2e1 / 0.9e1*_t1224 + (0.2e1 / 0.9e1)*_t1225 + (0.64e2 / 0.9e1)*_t1226 + _t1227*_t1349 - _t1227*_t639 - _t1229*_t1420 - _t1232*_t1422 - _t1232*_t1423 + _t1232*_t1444 + _t1232*_t1447 + _t1236*_t1305*_t20*_t513 + _t1241*_t1376 - 0.1048e4 / 0.27e2*_t1242 - 0.20e2 / 0.9e1*_t1245 - 0.2e1 / 0.9e1*_t1246 + (0.2e1 / 0.9e1)*_t1247 + (0.64e2 / 0.9e1)*_t1248 - _t1250*_t1433 - _t1254*_t22*_t619 + _t1258*_t1418*_t87 - 0.1048e4 / 0.27e2*_t1261 - 0.20e2 / 0.9e1*_t1263 + (0.328e3 / 0.9e1)*_t1267 - _t1269*_t1435 + _t127*_t1375 + _t127*_t1403 + _t127*_t978 + 0.4e1*_t1272 + (0.4e1 / 0.9e1)*_t1275 + (0.128e3 / 0.9e1)*_t1276 + (0.128e3 / 0.9e1)*_t1277 + _t1278*_t1427 + _t1278*_t1431 + (0.4e1 / 0.9e1)*_t1280 + (0.4e1 / 0.9e1)*_t1281 + (0.128e3 / 0.9e1)*_t1282 + _t1283*_t1431 - _t1284*_t1422 - _t1284*_t1423 + _t1284*_t1444 + _t1284*_t1447 + (0.8e1 / 0.9e1)*_t1286 + _t1289 + _t1302*_t1406 + _t131*_t1443*_t685 + _t131*_t981 - 0.560e3 / 0.27e2*_t1315 + _t1323 - _t1324*_t652 - _t1324*_t653 - _t1326*_t210 + _t1326*_t211 - _t1327*_t34 - _t1327*_t47 - _t1328*_t912 + _t1329*_t302 + _t1329*_t304 + _t1329*_t652 + _t1329*_t653 + _t1330 + _t1332*_t652 + _t1332*_t653 + 0.160e3*_t1333 + _t1334*_t533 + _t1335*_t937 + _t1336*_t905 + _t1336*_t993 - 0.192e3*_t1337 - _t1338*_t547 - _t1338*_t89 - _t1339*_t200 - _t1339*_t88 - _t1340 - _t1341*_t536 + _t1341*_t631 - _t1342*_t34 - _t1342*_t47 - _t1344*_t1345 - _t1344*_t592 + _t1345*_t1346 - _t1346*_t592 + _t1347*_t551 + _t1348*_t656 + _t1350 + _t1351 + _t1352 + _t1353*_t539 + _t1354*_t1378 + _t1354*_t197 + (0.38e2 / 0.3e1)*_t1355 - 0.192e3*_t1356 - _t1358*_t180 - _t1358*_t223 - _t1358*_t225 - _t1358*_t588 - _t1359 + (0.128e3 / 0.9e1)*_t136 - _t1360*_t323*_t582 - _t1361*_t90 - _t1362*_t577 - _t1362*_t596*na - _t1363 + _t1364*_t349 + _t1364*_t711 + _t1365*_t591 + _t1365*_t593 + _t1366 + _t1368 + _t1369*_t173 + _t1370*_t262 + _t1370*_t658 + _t1371 - _t1373*_t990 + _t1374 + _t1377*_t220 + _t1377*_t223 + _t1377*_t225 + _t1377*_t588 - _t1378*_t1387 - _t1379*_t1380 + _t1380*_t1385 - _t1381*_t1382 + _t1383*_t350 - _t1383*_t454 - _t1383*_t61*_t618 - 0.2e1 / 0.9e1*_t1384 + _t1386*_t454 - _t1386*_t689 - _t1389*_t596 - _t1390*_t1391 - _t1391*_t1405 - _t1392*_t500 - _t1393*_t175 - _t1393*_t177 - _t1394*_t262 - _t1394*_t658 + _t1397*_t1398 + _t1397*_t1399 - _t1398*_t1407 - _t1398*_t1411 + _t1398*_t1415 - _t1398*_t1438 - _t1399*_t1407 - _t1399*_t1411 + _t1399*_t1415 - _t1399*_t1438 - _t1400*_t990 + _t1401 + _t1404*_t597 - _t1407*_t591 - _t1407*_t593 + (0.2e1 / 0.9e1)*_t1408 + _t1409*_t350 + (0.64e2 / 0.9e1)*_t1410 - _t1411*_t591 - _t1411*_t593 + _t1413*_t937 + _t1414*_t500 + _t1416*_t591 + _t1416*_t593 + _t1418*_t478*_t590 - 0.1048e4 / 0.27e2*_t1419 - _t1421*_t1448 - _t1423*_t685 - _t1424*nb + _t1425*_t170 + _t1425*_t257 + (0.2e1 / 0.9e1)*_t1426 + _t1427*_t1450 + _t1428*_t623 + _t143*_t646 + (0.64e2 / 0.9e1)*_t1430 + _t1431*_t1450 - 0.1048e4 / 0.27e2*_t1432 - _t1433*_t1434 - _t1435*_t1449 - _t1436*_t326 - _t1436*_t684 - _t1437*na - _t1437*nb - _t1438*_t593 - _t1439*_t99 - _t1440*_t99 - _t1441*_t663 + _t1442*_t175 + _t1442*_t177 + _t1442*_t262 + _t1442*_t658 + _t1445*_t175 + _t1445*_t177 + _t1445*_t262 + _t1445*_t658 + _t1446*_t685 - _t145*(-_hc4[6]*_t37 - _hc4[6]*_t413 + (0.56e2 / 0.9e1)*_t13*_t509*_t62 + _t1312*_t31 - _t1318 - _t1320 + (0.4e1 / 0.9e1)*_t3*_t4*_t43*_t510 + 0.4e1*_t36*_t503*_t8 - _t884 - _t885) + _t1451 - _t147*_t37 - _t147*_t413 + _t152*_t908 + _t152*_t910 + _t16*_t543 - _t175*_t663*_t99 - _t176*_t548 + _t176*_t579 - _t178*_t548 + _t178*_t579 + _t179*_t265*_t656 + _t180*_t580 + _t181*_t224*_t552 - _t223*_t639 - _t225*_t639 + _t251*_t931 - _t257*_t90*_t994 - _t261*_t90 + _t263*_t579 + _t264*_t580 + _t31*(-_hc4[9]*_t37 - _hc4[9]*_t413 + (0.56e2 / 0.9e1)*_t13*_t503*_t62 - _t1310 - _t1313 + _t1314*_t31 + (0.4e1 / 0.9e1)*_t3*_t4*_t43*_t504 + 0.4e1*_t36*_t502*_t8 - _t869 - _t871) - _t323*_t552*_t600 - _t324*_t600 - _t330*_t600 - _t334*_t368 - _t336*_t374 + _t376*_t650 - 0.192e3*_t393 + _t422*_t648 + _t446*_t506 - _t50*(-_hc4[19]*_t37 - _hc4[19]*_t413 + (0.56e2 / 0.9e1)*_t13*_t510*_t62 + _t1309*_t31 - _t1321 - _t1322 + (0.4e1 / 0.9e1)*_t3*_t4*_t43*_t517 + 0.4e1*_t36*_t504*_t8 - _t899 - _t900) + _t500*_t701 + _t539*_t666 - _t555 + _t565 - _t566*_t570 + 0.16e2*_t574 + 0.32e2*_t578 - _t582*_t681 - _t582*_t687 - _t588*_t639 + _t610*_t613 - _t637 - _t642 - _t644 - _t664 - _t667 - _t668 + _t714*(-0.48e2*_t1101 - _t1103 - _t1174 - _t127) + 0.96e2*_t906 - 0.240e3*_t907 + 0.2e1*_t917 - 0.160e3*_t928 + _t950*_t986 - 0.20e2*_t957 - 0.32e2 / 0.3e1*_t976 + _t979*_t986 + _t535*pow(_t8, 0.6e1)/pow(_t1, 0.10e2)) + _t1007*_t200 + _t1007*_t88 - _t101*_t1409*_t61 - _t101*_t1441 - _t102*_t1420 + _t1021*_t1188 + _t1021*_t1398 + _t1021*_t1399 + _t1021*_t591 + _t1021*_t593 + _t1031*_t1035 + _t1031*_t624 - _t1045*_t641 + 0.64e2*_t1067 + (0.8e1 / 0.3e1)*_t1071 + _t1078 + _t1092*_t157 - 0.32e2*_t1138*_t47 + _t1193*_t1418 - _t1232*_t1469*_t94 + _t1303*_t1376 + _t1305*_t1406 + _t1305*_t597 + _t1328*_t652 + _t1330*na + _t1330*nb - _t1340*na + _t1347*_t170 + _t1348*_t257 + _t1349*_t316 + _t1349*_t88 + _t1350*na + _t1351*na + _t1352*na + _t1352*nb - _t1357*_t82 - _t1358*_t200 - _t1359*na - _t1363*na + _t1365*_t175 + _t1365*_t177 + _t1366*nb + _t1368*nb + _t1369*_t265 + _t1371*nb + _t1372*_t223 + _t1372*_t225 + _t1372*_t264 + _t1374*na - _t1392*_t251 + _t1397*_t262 + _t1397*_t658 + _t1401*na + _t1415*_t262 + _t1415*_t658 - _t1420*_t97 - _t1424*_t61 - _t1435*_t685 + 0.2e1*_t1452 + _t1453*_t36*_t8 - _t1454*_t512 - _t1454*_t648 + (0.56e2 / 0.3e1)*_t1455 - _t1456*_t519 - _t1456*_t650 - 0.64e2*_t1457 - _t1458*_t34 - _t1458*_t47 + _t1459*_t31 + _t1459*_t68 + _t1460*_t213 + 0.2e1*_t1461 + _t1462*na + _t1462*nb - _t1463*_t220 - _t1463*_t223 - _t1463*_t225 - _t1463*_t588 - _t1464*_t313 + _t1464*_t574 + _t1465*_t551 + _t1465*_t656 - 0.8e1 / 0.3e1*_t1466 - _t1467*_t247 - _t1467*_t680 + _t1468*na + _t1468*nb - _t1469*_t598 - _t1469*_t615 + _t147*_t446 + (0.64e2 / 0.3e1)*_t1470 - _t158*_t536 - _t158*_t631 + 0.16e2*_t162 - _t176*_t566 - _t178*_t566 + _t199*_t921 - 0.64e2*_t200*_t89 - 0.8e1 / 0.3e1*_t204*_t542 + _t210*_t926 + _t211*_t926 - 0.64e2*_t217 + _t219*_t996 + _t234*_t965 + _t234*_t998 - _t254*_t536 + _t254*_t631 + 0.16e2*_t256 + 0.16e2*_t260 - _t316*_t639 - _t324*_t99 - _t330*_t99 + _t338 + (0.64e2 / 0.3e1)*_t359 + (0.64e2 / 0.3e1)*_t363 + 0.192e3*_t365 + 0.8e1*_t367 + _t426*_t530 - 0.8e1*_t47*_t652 - 0.16e2 / 0.3e1*_t495 + 0.2e1*_t501 + 0.2e1*_t507 + 0.2e1*_t508 - 0.76e2*_t515 - 0.4e1*_t516 + _t523 + 0.2e1*_t534 - 0.64e2*_t547*_t88 - _t555*na + _t557*_t977 + _t558*_t977 - 0.1e1 / 0.3e1*_t559 - 0.1e1 / 0.3e1*_t560 + 0.8e1*_t561 - 0.64e2*_t57 - 0.4e1 / 0.3e1*_t584 + (0.2e1 / 0.3e1)*_t586 + (0.2e1 / 0.3e1)*_t587 + (0.2e1 / 0.3e1)*_t605 + (0.2e1 / 0.3e1)*_t606 + (0.64e2 / 0.3e1)*_t608 - 0.32e2 / 0.3e1*_t611*_t612 + _t634*_t764 - _t638 - _t640 - _t642*nb - _t644*nb - _t654 - 0.1e1 / 0.3e1*_t659 - 0.1e1 / 0.3e1*_t660 - 0.176e3*_t661 - _t665 - _t667*na - _t668*na - _t681*_t99 - _t687*_t99 + 0.8e1*_t692 + _t912*_t919;
  const double d4F_dna_dnb3 = -_hc4[5]*_t1472 - _hc4[5]*_t412 + _t1*(_hc1[1]*_t610*_t738 + _hc4[5]*_t104 + _t1007*_t264 - _t101*_t711 - 0.10e2 / 0.9e1*_t1011 - _t1024*_t404 - 0.10e2 / 0.9e1*_t1025 - 0.1e1 / 0.9e1*_t1028 + _t1031*_t1507 - _t1035*_t1262 - 0.10e2 / 0.9e1*_t1037 + _t1043*_t1507 - 0.1e1 / 0.6e1*_t1072*_t698 + _t1099 + 0.300e3*_t1100 + _t1102 - _t1104 + 0.216e3*_t1106 + 0.3e1*_t1109 + _t1111 - 0.360e3*_t1112 - 0.66e2*_t1114*_t1144 - _t1115*_t652 - _t1115*_t653 - _t1116*_t1118 + _t1120*_t733 + _t1123*_t251*_t303 + _t1124*_t254 - _t1125 - _t1126 - _t1127*_t211 - 0.54e2*_t1128*_t1144 - _t1132 - _t1133 - _t1135 + _t1139 + _t1140 - _t1146*_t1345 + 0.9e1*_t1147 + 0.4e1*_t1148 - _t1153*_t1345 + _t1156*_t251 + _t1156*_t707 - _t1163*_t261 - _t1163*_t263 - 0.30e2*_t1165 + _t1167 - _t1168*_t236 + 0.4e1*_t1171*_t251 - _t1175 - _t1181 - _t1183 - _t1187*_t46*_t986 - 0.1e1 / 0.9e1*_t1189 - 0.168e3*_t119*_t1217 - _t1190*_t722 - _t1192*_t666 + _t1194*_t226 - _t1198*_t257 - _t1200*_t262 - _t1200*_t658 - _t1201*_t262 - _t1201*_t658 + _t1203 + _t1208*_t727 + _t1212*_t729 + _t1215*_t1498 - 0.524e3 / 0.27e2*_t1219 - 0.524e3 / 0.9e1*_t1220 - 0.10e2 / 0.3e1*_t1221 - 0.1e1 / 0.9e1*_t1222 - 0.1e1 / 0.3e1*_t1224 - _t1228*_t1398 - _t1228*_t1399 - _t1229*_t56 - _t1232*_t1501 - _t1234*_t1360 + _t1236*_t1239*_t251 + _t1238*_t724 + _t1240*_t1412 - 0.10e2 / 0.3e1*_t1245 - 0.1e1 / 0.3e1*_t1246 - _t1251*_t1434 - _t1252*_t683*_t684 - _t1253*_t1439 - _t1253*_t1440 - _t1253*_t262*_t618 - _t1255*_t1505 + _t1259*_t251 + _t1259*_t707 - 0.10e2 / 0.3e1*_t1263 + _t1264*_t262 + _t1264*_t658 + _t1265*_t262 + _t1265*_t658 + (0.100e3 / 0.3e1)*_t1267 - _t1268*_t590 - _t1270*_t1449 + _t1273*_t652 + _t1273*_t653 + _t1274*_t1402 + _t1288 + _t1291*_t646 + _t1299*_t1406 + _t1299*_t1490 - _t1301*_t1373 - _t1301*_t1400 + _t1306*_t571*_t575*_t590 + 0.3e1*_t1323 - 0.96e2*_t1337 + _t1353*_t977 + 0.11e2*_t1355 - 0.96e2*_t1356 + 0.12e2*_t1360*_t723 - _t1361*_t317 + _t1373*_t1489 + _t1375*_t346 - _t1382*_t205 - 0.1e1 / 0.3e1*_t1384 - _t1390*_t1486 - _t1390*_t1491 + _t1398*_t1497 + _t1398*_t1504 - _t1398*_t315 - _t1398*_t690 + _t1399*_t1497 + _t1399*_t1504 - _t1399*_t315 - _t1399*_t690 + _t14*_t1473 + _t1400*_t1489 - _t1405*_t1486 - _t1405*_t1491 + (0.2e1 / 0.3e1)*_t1408 + (0.64e2 / 0.3e1)*_t1410 - 0.524e3 / 0.9e1*_t1419 + (0.2e1 / 0.3e1)*_t1426 + _t1428*_t695 + _t1428*_t696 + (0.64e2 / 0.3e1)*_t1430 - 0.524e3 / 0.9e1*_t1432 + _t1451 + _t1471*_t31 - _t1472*_t201 - _t1474*_t209 + _t1474*_t212 - _t1475*_t209 + _t1475*_t212 + _t1476*_t905 + _t1476*_t993 - 0.24e2*_t1477 - _t1478 - _t1479*_t301 - _t1479*_t305 - _t1480*_t251 - _t1480*_t707 + _t1481*_t251 + _t1481*_t707 + _t1482*_t215 - _t1482*_t222 + _t1483 - _t1484*_t949 - _t1485*_t223 - _t1485*_t225 - _t1485*_t264 - _t1485*_t588 + 0.4e1*_t1487 + _t1488*_t722 - _t1492*_t257*_t317 - _t1493*_t222 + _t1494*_t1495 - _t1494*_t621 + _t1495*_t722 + _t1496*_t251 + _t1496*_t707 - _t1499*_t251 - _t1499*_t707 - _t1500*_t251 - _t1500*_t707 - _t1501*_t685 - _t1502*_t39 - _t1502*_t40 + _t1503*_t251 + _t1503*_t707 - _t1506*_t262 - _t1506*_t658 - _t1508*_t251 - _t1508*_t707 + _t1510 + _t174*_t179*_t713 - _t201*_t412 + _t208*_t443 + _t210*_t627 + _t213*_t698 + _t215*_t721 - _t222*_t721 - _t261*_t317 + _t263*_t694 - _t301*_t912 - _t39*_t681 - _t39*_t687 - 0.288e3*_t393 + _t483*_t698 - _t545*_t673 - _t598*_t679 - _t603*_t713 - _t615*_t679 - _t621*_t722 - _t625*_t679 + _t666*_t977 - _t671 - _t674 - _t675 - _t676 - _t678 - _t682 - _t686 - _t688 + _t709 + _t714*(-0.72e2*_t1101 - _t1174 - _t41*_t457) + _t715 + _t717 + _t719 + _t724*_t995 + _t725 + _t727*_t997 + _t728 + _t729*_t997 + _t730 - 0.120e3*_t907 + _t917 - 0.10e2*_t957) + _t1002*_t1373 + _t1002*_t1400 - _t1052*_t69 + _t1144*_t1294 - _t1292 - _t1293 - _t1295 + _t1296*na - _t1297 + _t1298*na + _t1299*_t228 + _t1300*_t15*_t200 - _t1301*_t258 - _t1301*_t263 + _t1304*_t1398 + _t1304*_t1399 + _t1305*_t1429 + _t1305*_t607 + _t1306*_t1406 + _t1306*_t1490 - _t1307*_t652 - _t1307*_t653 + _t1308 + _t131*_t624 + _t136*_t1404 - _t1402*_t311 + 0.3e1*_t1452 + 0.3e1*_t1461 - _t1478*nb + _t1483*nb + _t1489*_t223 + _t1489*_t225 + 0.216e3*_t15*_t557 - _t1502*_t738 - _t1511*_t200 - _t1512*_t89 - _t1513*_t229 + _t1514 + _t201*_t456*_t8 + _t213*_t733 - _t216*_t986 - _t247*_t56 + _t364 + _t445 + _t455 + _t476*_t724 + _t480*_t727 + _t480*_t729 - 0.66e2*_t515 - 0.54e2*_t516 + 0.9e1*_t521 + 0.180e3*_t529 - _t56*_t680 + 0.24e2*_t574*na + _t586 + _t605 - _t659 - _t660 - 0.168e3*_t661 - _t681*_t738 - _t687*_t738 - _t691 + 0.12e2*_t692 + _t709*nb + _t715*nb + _t717*nb + _t719*nb + _t732 + _t734 + _t735;
  const double d4F_dnb4 = _t1*(_hc4[5]*_t1515 + _t1002*_t1395*_t1396 + _t1002*_t1498*_t658 + _t1007*_t263 + _t1008*_t264*na - _t1009*_t1244 - _t1009*_t231 - _t1027*_t713 + _t1031*_t1428 - _t1036*_t624 - _t1038*_t1494 - _t1038*_t722 + _t1040*_t262 + _t1040*_t658 + _t1043*_t1428 + _t1044*_t262 + _t1044*_t658 + _t1046*_t1507 + _t1059 - _t1101*_t891 + 0.4e1*_t1109 - 0.576e3*_t1110 - 0.480e3*_t1112 - _t1118*_t911 - _t1118*_t923 - 0.8e1*_t1148 - 0.40e2*_t1165 - 0.24e2*_t1166 - 0.64e2*_t1182 - _t1191*_t982 - 0.40e2 / 0.9e1*_t1221 - 0.4e1 / 0.9e1*_t1224 - 0.40e2 / 0.9e1*_t1245 - 0.4e1 / 0.9e1*_t1246 + _t126*_t1528 - 0.40e2 / 0.9e1*_t1263 + _t1279*_t1540 + _t131*_t619*_t662 - 0.960e3*_t1333 + _t1334*_t1335 + _t1334*_t1413 + _t1335*_t1521 + _t1335*_t1522 + _t1353*_t1526 + _t1372*_t1492*_t713 + _t1375*_t977 + _t1390*_t1417*_t698 + _t1403*_t977 + (0.128e3 / 0.3e1)*_t1410 + _t1413*_t1521 + _t1413*_t1522 + _t1414*_t698 + _t1429*_t1541 - _t1464*_t1513 + _t1471*_t68 - _t1474*_t635 - _t1474*_t922 - _t1475*_t635 - _t1475*_t922 - 0.96e2*_t1477 - _t1482*_t990 - _t1484*_t938 + 0.8e1*_t1487 + _t1492*_t1530*_t18 - _t1493*_t990 + _t1494*_t1529 - _t1494*_t983 - _t1502*_t56 - _t1505*_t229*_t684 + _t1510 - _t1511*_t261 - _t1511*_t263 + _t1515*_t157 + _t1515*_t569 + _t1516*_t159 + _t1516*_t992 + _t1517*_t905 + _t1517*_t993 + _t1518*_t652 + _t1518*_t653 + _t1519*_t530 + _t1519*_t731 + _t1520*_t159 + _t1520*_t992 - _t1523*_t251 - _t1523*_t707 - _t1524*_t251 - _t1524*_t707 + 0.16e2*_t1525*_t713 + _t1526*_t666 - _t1527*_t264 + _t1528*_t163 + _t1529*_t722 + _t1531*_t1532 + _t1532*_t1533 - _t1534*_t262 - _t1534*_t658 + _t1535*_t251 + _t1535*_t707 + _t1536*_t722 - _t1537*_t251 - _t1537*_t707 - _t1538*_t251 - _t1538*_t707 + _t1539*_t251 + _t1539*_t707 - _t1542*_t262 - _t1542*_t658 - _t1543*_t251 - _t1543*_t707 + 0.3e1*_t201*_t698 + _t211*_t539*_t69 - _t224*_t257*_t987 + _t251*_t920 + 0.8e1*_t262*_t454 + _t262*_t921 - 0.384e3*_t393 + 0.2e1*_t530*_t698 - _t56*_t681 - _t56*_t687 + _t600*_t604 + _t646*_t733 + _t652*_t924 + _t652*_t926 + _t653*_t924 + _t653*_t926 - _t666*_t984 - _t698*_t989 + _t714*(-_t1473 + _t964) - _t722*_t983 + _t889 + _t893 - _t896 + _t941) + _t1008*_t1353 + _t1008*_t666 + _t104*_t1118*_t16 + _t1062*_t69 - _t1063 - _t1064 - _t1069 + 0.288e3*_t1070*na - _t1072*_t1460 - _t1074*_t216 - _t1075*_t264 + _t1079 + _t1279*_t92 + _t131*_t1540*_t61 + _t136*_t1541 + _t1453*_t251 + 0.384e3*_t1457 - _t1464*_t247 - _t1464*_t680 + 0.16e2*_t1466 + (0.128e3 / 0.3e1)*_t1470 + _t1494*_t1544 - _t1502*_t229 + _t1512*_t18 - _t1513*_t595 + _t1514 + _t1525*_t1530 - _t1527*_t200 + _t1530*_t723*na + _t1531*_t259 + _t1531*_t726 + _t1533*_t259 + _t1533*_t726 + _t1544*_t722 + _t1545*_t251 + _t1545*_t707 - _t229*_t681 - _t229*_t687 - _t261*_t987 - _t263*_t987 + _t299*_t528 + _t527*_t977 + (0.4e1 / 0.3e1)*_t605 + (0.128e3 / 0.3e1)*_t608 - _t652*_t911 - _t652*_t923 - _t653*_t911 - _t653*_t923 - _t657*_t986 - 0.2e1*_t660 + 0.16e2*_t692 + 0.4e1*_t699 + 0.4e1*_t700 + 0.4e1*_t702 + 0.4e1*_t704 + 0.4e1*_t706 + 0.4e1*_t708 + _t713*_t947*na;
  const double d4F_dna3_dgaa = _t1571;
  const double d4F_dna3_dgab = _t1*(_hc4[6]*_t11*_t414*_t71 + (0.56e2 / 0.9e1)*_t13*_t62*_t772 + 0.2e1*_t143*_t767 - _t145*(-_t145*(_hc4[8]*_t11*_t31*_t71 - _t1581) + _t1556 + _t1574*_t31 - _t1583*_t50 + _t1585 - _t429*_t770) + (0.56e2 / 0.9e1)*_t150*_t62*_t71 - _t1591 + (0.4e1 / 0.9e1)*_t3*_t4*_t43*_t775 + _t31*(-_t145*_t1574 + _t1549 - _t1576*_t50 + _t1580 + _t31*(_hc4[13]*_t11*_t31*_t71 - _t1572) - _t419*_t770) - _t433*_t770 - _t50*(-_t145*_t1583 + _t1561 + _t1576*_t31 + _t1587 - _t431*_t770 - _t50*(_hc4[29]*_t11*_t31*_t71 - _t1586))) - _t1290*_t772 - _t1569*_t485 + _t1592 - _t487*_t775 + 0.3e1*_t754 + 0.3e1*_t768;
  const double d4F_dna3_dgbb = _t1571;
  const double d4F_dna2_dnb_dgaa = _t1607;
  const double d4F_dna2_dnb_dgab = _t1*(_t108*_t1569 + _t142*_t767 + _t143*_t789 - _t145*(0.2e1*_t1602 + _t1611*_t31 + _t1612) + _t1584*_t239 - _t1588 - _t1589 - _t1590 + _t1594 + _t31*(0.2e1*_t1605 + _t1613*_t31 + _t1614) + _t376*_t775 + _t376*_t795 + _t422*_t772 + _t422*_t794 - _t50*(0.2e1*_t1598 + _t1608*_t31 + _t1610) - _t512*_t770) - _t1454*_t794 - _t1456*_t795 + _t1592 + _t1615 + _t776 - 0.8e1 / 0.3e1*_t785;
  const double d4F_dna2_dnb_dgbb = _t1607;
  const double d4F_dna_dnb2_dgaa = _t1623;
  const double d4F_dna_dnb2_dgab = _t1*(-0.6e1*_t1618 + _t1624*_t31 - _t1625 + 0.4e1*_t36*_t789*_t8 - 0.2e1*_t782) + _t1615 + _t1626 + _t802;
  const double d4F_dna_dnb2_dgbb = _t1623;
  const double d4F_dnb3_dgaa = _t1627;
  const double d4F_dnb3_dgab = _t1*(_hc4[6]*_t11*_t698*_t71 + _t1624*_t68 - _t1625 + 0.2e1*_t251*_t789) + _t1626 + 0.3e1*_t798 + 0.3e1*_t801;
  const double d4F_dnb3_dgbb = _t1627;
  const double d4F_dna2_dgaa2 = _t1648;
  const double d4F_dna2_dgaa_dgab = _t1657;
  const double d4F_dna2_dgaa_dgbb = _t1648;
  const double d4F_dna2_dgab2 = _t1*(_hc4[7]*_t114*_t143*_t292 - _t145*(_hc4[8]*_t114*_t292*_t31 - _t1636 - _t1661) + (0.4e1 / 0.3e1)*_t150*_t288*_t43 - _t1639 - _t1663*_t772 - _t1665 + _t31*(_hc4[11]*_t114*_t292*_t31 - _t1628 - _t1660) - _t50*(_hc4[21]*_t114*_t292*_t31 - _t1640 - _t1664)) + 0.2e1*_t1645 + _t1666 - 0.2e1*_t804;
  const double d4F_dna2_dgab_dgbb = _t1657;
  const double d4F_dna2_dgbb2 = _t1648;
  const double d4F_dna_dnb_dgaa2 = _t1676;
  const double d4F_dna_dnb_dgaa_dgab = _t1680;
  const double d4F_dna_dnb_dgaa_dgbb = _t1676;
  const double d4F_dna_dnb_dgab2 = _t1*(0.2e1*_hc4[7]*_t292*_t406*_t8 - 0.2e1*_t1669 + _t1681*_t31 - _t1682) + _t1655 + _t1666 + _t1683;
  const double d4F_dna_dnb_dgab_dgbb = _t1680;
  const double d4F_dna_dnb_dgbb2 = _t1676;
  const double d4F_dnb2_dgaa2 = _t1685;
  const double d4F_dnb2_dgaa_dgab = _t1686;
  const double d4F_dnb2_dgaa_dgbb = _t1685;
  const double d4F_dnb2_dgab2 = _t1*(_hc4[7]*_t114*_t251*_t292 + _t1681*_t68 - _t1682 - _t1684) + _t1666 + 0.2e1*_t1675 - 0.2e1*_t831;
  const double d4F_dnb2_dgab_dgbb = _t1686;
  const double d4F_dnb2_dgbb2 = _t1685;
  const double d4F_dna_dgaa3 = _t1700;
  const double d4F_dna_dgaa2_dgab = _t1704;
  const double d4F_dna_dgaa2_dgbb = _t1700;
  const double d4F_dna_dgaa_dgab2 = _t1708;
  const double d4F_dna_dgaa_dgab_dgbb = _t1704;
  const double d4F_dna_dgaa_dgbb2 = _t1700;
  const double d4F_dna_dgab3 = _t1*(0.3e1*_hc4[6]*_t11*_t31*_t836 + _hc4[8]*_t15*_t288*_t31 - 0.3e1*_t1688 - _t1709) + _t1710;
  const double d4F_dna_dgab2_dgbb = _t1708;
  const double d4F_dna_dgab_dgbb2 = _t1704;
  const double d4F_dna_dgbb3 = _t1700;
  const double d4F_dnb_dgaa3 = _t1712;
  const double d4F_dnb_dgaa2_dgab = _t1713;
  const double d4F_dnb_dgaa2_dgbb = _t1712;
  const double d4F_dnb_dgaa_dgab2 = _t1714;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1713;
  const double d4F_dnb_dgaa_dgbb2 = _t1712;
  const double d4F_dnb_dgab3 = _t1*(0.3e1*_hc4[6]*_t11*_t68*_t836 + _hc4[8]*_t15*_t288*_t68 - _t1709 - 0.3e1*_t1711) + _t1710;
  const double d4F_dnb_dgab2_dgbb = _t1714;
  const double d4F_dnb_dgab_dgbb2 = _t1713;
  const double d4F_dnb_dgbb3 = _t1712;
  const double d4F_dgaa4 = _t1719;
  const double d4F_dgaa3_dgab = _t1720;
  const double d4F_dgaa3_dgbb = _t1719;
  const double d4F_dgaa2_dgab2 = _t1721;
  const double d4F_dgaa2_dgab_dgbb = _t1720;
  const double d4F_dgaa2_dgbb2 = _t1719;
  const double d4F_dgaa_dgab3 = _t1722;
  const double d4F_dgaa_dgab2_dgbb = _t1721;
  const double d4F_dgaa_dgab_dgbb2 = _t1720;
  const double d4F_dgaa_dgbb3 = _t1719;
  const double d4F_dgab4 = 0.15e2*_hc4[2]*_t1716*_t291 + _hc4[4]*_t134*_t839 - 0.15e2*_t1715 - _t1717*_t412;
  const double d4F_dgab3_dgbb = _t1722;
  const double d4F_dgab2_dgbb2 = _t1721;
  const double d4F_dgab_dgbb3 = _t1720;
  const double d4F_dgbb4 = _t1719;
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