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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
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

  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -z, _hc1);
  double _hc2[15];
  DMC(p, rs, 0, _hc2);
  double _hc3[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, rs, _hc3);
  double _hc4[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, rs, _hc4);
  const double _t1 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / ((0.2e1*_t2 - 0.2e1)));
  const double _t4 = _t3*(z * z * z * z);
  const double _t5 = _hc2[0]*_t4;
  const double _t6 = z + 0.1e1;
  const double _t7 = _t1*_t3;
  const double _t8 = (0.9e1 / 0.4e1)*_t2 - 0.9e1 / 0.4e1;
  const double _t9 = _hc3[0]*_t8;
  const double _t10 = _t7*_t9;
  const double _t11 = (z * z);
  const double _t12 = _t11 + 0.1e1;
  const double _t13 = 0.1e1 - z;
  const double _t14 = _t12*_t13;
  const double _t15 = _t10*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _hc2[0]*_t3;
  const double _t17 = _t1*_t16;
  const double _t18 = (z * z * z);
  const double _t19 = 0.4e1*_t18;
  const double _t20 = _hc0[1] - _hc1[1];
  const double _t21 = _t10*_t12;
  const double _t22 = _t10*_t6;
  const double _t23 = 0.2e1*_t13;
  const double _t24 = _t22*_t23;
  const double _t25 = _t3*_t9;
  const double _t26 = _t20*_t25;
  const double _t27 = _t14*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = _hc0[2] + _hc1[2];
  const double _t29 = 0.12e2*_t11;
  const double _t30 = _t16*_t18;
  const double _t31 = 0.8e1*_t20;
  const double _t32 = 0.4e1*z;
  const double _t33 = _t13*_t32;
  const double _t34 = _t12*_t6;
  const double _t35 = 0.2e1*_t34;
  const double _t36 = _t20*z;
  const double _t37 = _t25*_t36;
  const double _t38 = _t13*_t6;
  const double _t39 = 0.4e1*_t38;
  const double _t40 = _t28*_t6;
  const double _t41 = _t14*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = 0.24e2*_t17;
  const double _t43 = 0.12e2*_t28;
  const double _t44 = _hc0[3] - _hc1[3];
  const double _t45 = _t11*_t16;
  const double _t46 = 0.36e2*_t20;
  const double _t47 = 0.12e2*z;
  const double _t48 = 0.6e1*_t10;
  const double _t49 = 0.12e2*_t37;
  const double _t50 = 0.6e1*_t12;
  const double _t51 = _t12*_t25;
  const double _t52 = _t25*z;
  const double _t53 = 0.6e1*_t13*_t40;
  const double _t54 = 0.6e1*_t38;
  const double _t55 = 0.3e1*_t28;
  const double _t56 = _t44*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = _hc0[4] + _hc1[4];
  const double _t58 = 0.24e2*_t7;
  const double _t59 = 0.24e2*_t52;
  const double _t60 = 0.24e2*_t26;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t61 = _hc2[5]*_t4;
  const double _t62 = _hc3[1]*_t8;
  const double _t63 = _t62*_t7;
  const double _t64 = _t14*_t63;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = _hc2[5]*_t7;
  const double _t66 = _t12*_t63;
  const double _t67 = _t6*_t63;
  const double _t68 = _t23*_t67;
  const double _t69 = _t3*_t62;
  const double _t70 = _t20*_t69;
  const double _t71 = _t14*_t70;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = _hc2[5]*_t3;
  const double _t73 = _t18*_t72;
  const double _t74 = _t36*_t69;
  const double _t75 = _t14*_t69;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = 0.6e1*_t63;
  const double _t77 = 0.12e2*_t74;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t78 = _hc2[9]*_t4;
  const double _t79 = _t7*_t8;
  const double _t80 = _hc3[2]*_t79;
  const double _t81 = _t14*_t80;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = _hc2[9]*_t7;
  const double _t83 = _t12*_t80;
  const double _t84 = _t6*_t80;
  const double _t85 = _t23*_t84;
  const double _t86 = _t14*_t6;
  const double _t87 = _hc3[2]*_t3*_t8;
  const double _t88 = _t20*_t87;
  const double _t89 = _hc2[12]*_t4;
  const double _t90 = _hc3[3]*_t79;
  const double _t91 = _t14*_t90;
#endif

  const double f = _hc4[0] + _t1*_t5 + _t15*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t15 + _t17*_t19 + _t20*_t5 - _t21*_t6 + _t24*z + _t27*_t6;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t10*_t33 + _t17*_t29 - 0.2e1*_t21 - _t22*_t32 + _t24 - _t26*_t35 + 0.2e1*_t27 + _t28*_t5 + _t30*_t31 + _t37*_t39 + _t40*_t41;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_t10*_t47 + _t13*_t48 + _t13*_t49 - _t26*_t50 + _t26*_t54 + _t30*_t43 - 0.3e1*_t40*_t51 + _t41*_t55 + _t41*_t56 + _t42*z + _t44*_t5 + _t45*_t46 - _t48*_t6 - _t49*_t6 + _t52*_t53;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t13*_t28*_t59 + _t13*_t60 + 0.96e2*_t16*_t36 + _t25*_t38*_t43 + 0.72e2*_t28*_t45 + 0.16e2*_t30*_t44 - 0.48e2*_t37 + 0.8e1*_t38*_t44*_t52 - _t40*_t59 + 0.4e1*_t41*_t44 + _t41*_t57*_t6 + _t42 - _t43*_t51 + _t5*_t57 - 0.4e1*_t51*_t56 - _t58*_t9 - _t6*_t60;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc4[1] + _t1*_t61 + _t6*_t64;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t19*_t65 + _t20*_t61 - _t6*_t66 + _t6*_t71 + _t64 + _t68*z;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t28*_t61 + _t29*_t65 + _t31*_t73 - _t32*_t67 + _t33*_t63 - _t35*_t70 + _t39*_t74 + _t40*_t75 - 0.2e1*_t66 + _t68 + 0.2e1*_t71;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc2[5]*_t58*z + _t11*_t46*_t72 + _t13*_t76 + _t13*_t77 - _t34*_t55*_t69 + _t43*_t73 + _t44*_t61 - _t47*_t63 - _t50*_t70 + _t53*_t69*z + _t54*_t70 + _t55*_t75 + _t56*_t75 - _t6*_t76 - _t6*_t77;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc4[2] + _t1*_t78 + _t6*_t81;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t19*_t82 + _t20*_t78 - _t6*_t83 + _t81 + _t85*z + _t86*_t88;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc2[9]*_t18*_t3*_t31 + _t14*_t40*_t87 + 0.2e1*_t14*_t88 + _t28*_t78 + _t29*_t82 - _t32*_t84 + _t33*_t80 - _t35*_t88 + _t36*_t39*_t87 - 0.2e1*_t83 + _t85;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc4[3] + _t1*_t89 + _t6*_t91;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc2[12]*_t19*_t7 + _hc3[3]*_t20*_t3*_t8*_t86 + _t20*_t89 + _t23*_t6*_t90*z - _t34*_t90 + _t91;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[14]*_t1*_t4 + _hc3[4]*_t79*_t86 + _hc4[4];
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

  const double f = -_t9*(xc_log1p(_t3) + 0.00041403379428206282*xc_log1p(_t8) + 0.31770800474394145*atan(7.1231089178181177/_t5));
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

  const double f = 0.031090699999999999*xc_log1p(_t3) + 0.00096902277115443745*xc_log1p(_t8) + 0.038783294878113016*atan(6.1519908197590798/_t5);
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

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t9 = pow(0.2e1*xc_expm1((0.5e1 / 0.3e1)*xc_log1p(0)) + 0.2e1, -0.1e1 / 0.2e1);
  const double _t13 = M_SQRT2;
  double _hc0[15];
  p86_x1(p, _t4, _t7, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t4, _t7, _hc1);
  double _hc2[5];
  p86_CC(p, _t4, _hc2);
  double _hc3[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t4, _hc3);
  const double _t8 = ((_hc0[0]) * (_hc0[0]));
  const double _t10 = exp(-_hc1[0]);
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t8;
  const double _t14 = _hc2[0]*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = _hc3[0] + _t15;
  const double zk = _t16;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t17 = _t3*_t6;
  const double _t18 = (0.1e1 / 0.6e1)*_t17;
  const double _t19 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t20 = M_CBRT3;
  const double _t25 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t28 = (0.1e1 / 0.3e1)*_t17;
  const double _t34 = (0.4e1 / 0.3e1)*_t25;
  const double _t37 = (0.1e1 / (_t5));
  const double _t39 = (0.1e1 / 0.2e1)*_t6;
  double _hc4[15];
  p86_mPhi(p, _t4, 0, _hc4);
  double _hc5[15];
  p86_x1(p, _t4, 0, _hc5);
  const double _t21 = _t12*_t19*_t20;
  const double _t22 = _hc2[1]*_t2;
  const double _t23 = _t21*_t22;
  const double _t24 = _t23*_t6;
  const double _t26 = _hc5[1]*_t25;
  const double _t27 = _t26*_t5;
  const double _t29 = -_hc0[5]*_t28 - 0.8e1 / 0.3e1*_t27;
  const double _t30 = _t11*_t14;
  const double _t31 = _hc0[0]*_t30;
  const double _t32 = _t29*_t31;
  const double _t33 = _hc4[1]*_t5;
  const double _t35 = _hc1[5]*_t18 + _t33*_t34;
  const double _t36 = _t15*_t35;
  const double _t38 = _hc4[1]*_t37;
  const double _t40 = _t38*_t39;
  const double _t41 = _t15*_t40;
  const double dF_dna = _t16 + na*(-_hc3[1]*_t18 - 0.1e1 / 0.6e1*_t24 + _t32 + _t36);
  const double dF_dgaa = na*(_hc0[0]*_hc2[0]*_hc5[1]*_t10*_t13*_t37*_t6*_t9 - _t41);
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t45 = _t25*_t3;
  const double _t46 = (0.2e1 / 0.9e1)*_t45;
  const double _t47 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t48 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t47;
  const double _t50 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t51 = (0.1e1 / 0.36e2)*_t50;
  const double _t66 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t67 = (0.56e2 / 0.9e1)*_t66;
  const double _t68 = (0.4e1 / 0.9e1)*_t45;
  const double _t70 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t71 = _t5*_t70;
  const double _t73 = _t34*_t5;
  const double _t77 = (0.28e2 / 0.9e1)*_t66;
  const double _t86 = (0.1e1 / 0.6e1)*_t50;
  const double _t88 = (0.1e1 / 0.12e2)*_t50;
  const double _t96 = (0.2e1 / 0.3e1)*_t70;
  const double _t98 = (0.2e1 / 0.3e1)*_t25;
  const double _t100 = _t37*_t88;
  const double _t103 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t109 = (0.1e1 / (gaa));
  const double _t110 = _t109*_t50;
  const double _t111 = (0.1e1 / 0.2e1)*_t110;
  const double _t116 = (0.1e1 / 0.4e1)*_t6;
  const double _t119 = (0.1e1 / 0.4e1)*_t50;
  const double _t42 = (0.1e1 / 0.3e1)*_t24;
  const double _t43 = 0.2e1*_t32;
  const double _t44 = 0.2e1*_t36;
  const double _t49 = _hc3[2]*_t48;
  const double _t52 = pow(0.2e1, 0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc2[2]*_t47;
  const double _t53 = _t12*_t52;
  const double _t54 = _t50*_t53;
  const double _t55 = (_t35 * _t35);
  const double _t56 = _t15*_t55;
  const double _t57 = _hc0[0]*_t11;
  const double _t58 = _t29*_t57;
  const double _t59 = _t19*_t20*_t22;
  const double _t60 = _t59*_t6;
  const double _t61 = _t58*_t60;
  const double _t62 = -_hc0[5]*_t18 - 0.4e1 / 0.3e1*_t27;
  const double _t63 = _t29*_t30;
  const double _t64 = _t62*_t63;
  const double _t65 = _hc5[1]*_t5;
  const double _t69 = _hc5[6]*_t3;
  const double _t72 = _t69*_t71;
  const double _t74 = -_hc0[9]*_t18 - _hc5[6]*_t73;
  const double _t75 = _hc0[5]*_t68 - _t28*_t74 + _t65*_t67 + (0.4e1 / 0.9e1)*_t72;
  const double _t76 = _t31*_t75;
  const double _t78 = -_hc4[2]*_t73 - _hc4[6]*_t18;
  const double _t79 = -_hc1[9]*_t18 - _hc4[6]*_t73;
  const double _t80 = -_hc1[5]*_t46 + (0.1e1 / 0.6e1)*_t1*_t2*_t6*_t79 + (0.4e1 / 0.3e1)*_t25*_t5*_t78 - _t33*_t77;
  const double _t81 = _t15*_t80;
  const double _t82 = _hc5[1]*_t37;
  const double _t83 = _t6*_t82;
  const double _t84 = _t31*_t83;
  const double _t85 = _t57*_t82;
  const double _t87 = _t59*_t86;
  const double _t89 = _t23*_t38;
  const double _t90 = _t26*_t37;
  const double _t91 = _t37*_t69;
  const double _t92 = -_t86*_t91 - 0.4e1 / 0.3e1*_t90;
  const double _t93 = _t31*_t92;
  const double _t94 = _t63*_t83;
  const double _t95 = _t35*_t84;
  const double _t97 = _hc4[2]*_t96;
  const double _t99 = _hc4[6]*_t3;
  const double _t101 = _t100*_t99 + _t38*_t98 + _t97;
  const double _t102 = _t101*_t15;
  const double _t104 = _hc5[1]*_t103;
  const double _t105 = _t104*_t39;
  const double _t106 = _t105*_t31;
  const double _t107 = ((_hc5[1]) * (_hc5[1]));
  const double _t108 = _t107*_t30;
  const double _t112 = _t108*_t111;
  const double _t113 = _hc5[1]*_t31;
  const double _t114 = _hc4[1]*_t110;
  const double _t115 = _t113*_t114;
  const double _t117 = _hc4[1]*_t103;
  const double _t118 = _hc4[2]*_t109;
  const double _t120 = _t119*_t15;
  const double _t121 = ((_hc4[1]) * (_hc4[1]));
  const double _t122 = _t109*_t121;
  const double _t123 = -_t106 + _t112 - _t115 + _t116*_t117*_t15 - _t118*_t120 + _t120*_t122;
  const double d2F_dna2 = -_hc3[1]*_t28 - _t42 + _t43 + _t44 + na*(_hc3[1]*_t46 + (0.2e1 / 0.9e1)*_t23*_t25 - _t35*_t42 + _t35*_t43 + _t49*_t51 + (0.1e1 / 0.18e2)*_t54 + _t56 - 0.1e1 / 0.3e1*_t61 + _t64 + _t76 + _t81);
  const double d2F_dna_dgaa = -_t41 + _t84 + na*(_t102 - _t32*_t40 - _t36*_t40 - _t85*_t87 + _t88*_t89 + _t93 + (0.1e1 / 0.2e1)*_t94 + _t95);
  const double d2F_dgaa2 = _t123*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t131 = (0.1e1 / (M_PI));
  const double _t133 = (0.1e1 / (na * na * na * na));
  const double _t134 = (0.1e1 / 0.36e2)*_t133;
  const double _t135 = _t3*_t66;
  const double _t136 = (0.14e2 / 0.27e2)*_t135;
  const double _t140 = (0.2e1 / 0.9e1)*_t70;
  const double _t160 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t162 = (0.28e2 / 0.27e2)*_t135;
  const double _t163 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t164 = _t163*_t5;
  const double _t169 = (0.8e1 / 0.3e1)*_t25;
  const double _t170 = _t5*_t77;
  const double _t172 = (0.2e1 / 0.9e1)*_t71;
  const double _t177 = (0.280e3 / 0.27e2)*_t160;
  const double _t180 = _t5*_t66;
  const double _t188 = (0.1e1 / 0.3e1)*_t50;
  const double _t197 = (0.1e1 / 0.9e1)*_t70;
  const double _t215 = _t37*_t98;
  const double _t222 = (0.14e2 / 0.9e1)*_t163;
  const double _t223 = (0.14e2 / 0.9e1)*_t66;
  const double _t224 = _t100*_t3;
  const double _t231 = _t109*_t133;
  const double _t232 = (0.1e1 / 0.12e2)*_t231;
  const double _t238 = (0.1e1 / 0.6e1)*_t109;
  const double _t239 = _t133*_t238;
  const double _t240 = (0.1e1 / 0.24e2)*_t50;
  const double _t244 = (0.1e1 / 0.24e2)*_t231;
  const double _t259 = (0.1e1 / 0.3e1)*_t25;
  const double _t260 = (0.1e1 / 0.3e1)*_t109;
  const double _t262 = pow(na, -0.5e1);
  const double _t263 = (0.1e1 / 0.3e1)*_t262;
  const double _t268 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t270 = (0.1e1 / (gaa * gaa));
  const double _t271 = (0.3e1 / 0.4e1)*_t270;
  const double _t281 = (0.1e1 / 0.8e1)*_t103;
  const double _t124 = _hc3[1]*_t3;
  const double _t125 = _t53*_t86;
  const double _t126 = _t23*_t98;
  const double _t127 = _t24*_t35;
  const double _t128 = 0.3e1*_t64;
  const double _t129 = 0.6e1*_t32;
  const double _t130 = 0.3e1*_t76;
  const double _t132 = _hc3[3]*_t131;
  const double _t137 = _t49*_t70;
  const double _t138 = _t12*_t134;
  const double _t139 = _hc2[3]*_t13*_t131;
  const double _t141 = _t23*_t66;
  const double _t142 = (_t35 * _t35 * _t35);
  const double _t143 = _t142*_t15;
  const double _t144 = _t52*_t58;
  const double _t145 = _t58*_t59;
  const double _t146 = (0.1e1 / 0.2e1)*_t24;
  const double _t147 = 0.3e1*_t32;
  const double _t148 = _t39*_t59;
  const double _t149 = _t11*_t62;
  const double _t150 = _t149*_t29;
  const double _t151 = _t35*_t61;
  const double _t152 = _t57*_t75;
  const double _t153 = _hc0[5]*_t46 - _t18*_t74 + _t65*_t77 + (0.2e1 / 0.9e1)*_t72;
  const double _t154 = _t153*_t63;
  const double _t155 = _t30*_t62;
  const double _t156 = _t155*_t75;
  const double _t157 = -_hc1[5]*_t68 + (0.1e1 / 0.3e1)*_t1*_t2*_t6*_t79 + (0.8e1 / 0.3e1)*_t25*_t5*_t78 - _t33*_t67;
  const double _t158 = _t157*_t36;
  const double _t159 = _t36*_t80;
  const double _t161 = _t160*_t65;
  const double _t165 = _t164*_t69;
  const double _t166 = _hc5[10]*_t48;
  const double _t167 = _hc5[6]*_t46 + _t166*_t51;
  const double _t168 = _t167*_t5;
  const double _t171 = _hc5[10]*_t3;
  const double _t173 = -_hc0[12]*_t18 - _hc5[10]*_t73;
  const double _t174 = _hc0[9]*_t46 + _hc5[6]*_t170 + _t171*_t172 - _t173*_t18;
  const double _t175 = -_hc0[5]*_t162 + (0.8e1 / 0.9e1)*_t1*_t2*_t25*_t74 - 0.560e3 / 0.27e2*_t161 - 0.56e2 / 0.27e2*_t165 - _t168*_t169 - _t174*_t28;
  const double _t176 = _t175*_t31;
  const double _t178 = _t5*_t78;
  const double _t179 = (0.28e2 / 0.9e1)*_hc4[2];
  const double _t181 = -_hc4[3]*_t73 - _hc4[7]*_t18;
  const double _t182 = -_hc4[10]*_t18 - _hc4[7]*_t73;
  const double _t183 = _hc4[6]*_t46 + _t179*_t180 - _t18*_t182 - _t181*_t73;
  const double _t184 = -_hc1[12]*_t18 - _hc4[10]*_t73;
  const double _t185 = _hc1[9]*_t46 + _hc4[6]*_t170 - _t18*_t184 - _t182*_t73;
  const double _t186 = _hc1[5]*_t136 + _t177*_t33 - _t178*_t67 + _t18*_t185 + _t183*_t73 - _t68*_t79;
  const double _t187 = _t15*_t186;
  const double _t189 = _t59*_t85;
  const double _t190 = _t188*_t189;
  const double _t191 = 0.2e1*_t93;
  const double _t192 = _t38*_t6;
  const double _t193 = _t192*_t32;
  const double _t194 = 0.2e1*_t95;
  const double _t195 = _t52*_t85;
  const double _t196 = _t133*_t195;
  const double _t198 = _t55*_t84;
  const double _t199 = _t57*_t60;
  const double _t200 = _t199*_t92;
  const double _t201 = _t11*_t29;
  const double _t202 = _t201*_t82;
  const double _t203 = _t38*_t86;
  const double _t204 = _t23*_t35;
  const double _t205 = _t30*_t92;
  const double _t206 = _t205*_t62;
  const double _t207 = -_t88*_t91 - 0.2e1 / 0.3e1*_t90;
  const double _t208 = _t207*_t63;
  const double _t209 = _t35*_t94;
  const double _t210 = _hc4[2]*_t70;
  const double _t211 = _t37*_t99;
  const double _t212 = (0.4e1 / 0.3e1)*_t210 + _t211*_t86 + _t34*_t38;
  const double _t213 = _t212*_t36;
  const double _t214 = _t70*_t91;
  const double _t216 = -_hc5[6]*_t215 - _t100*_t171;
  const double _t217 = (0.4e1 / 0.9e1)*_t214 - _t216*_t28 + _t77*_t82;
  const double _t218 = _t217*_t31;
  const double _t219 = _t30*_t75;
  const double _t220 = _t219*_t83;
  const double _t221 = _t80*_t84;
  const double _t225 = -_hc4[2]*_t215 - _hc4[3]*_t96 - _hc4[7]*_t224;
  const double _t226 = -_hc4[10]*_t224 - _hc4[6]*_t215 - _hc4[7]*_t96;
  const double _t227 = -_hc4[2]*_t222 + (0.1e1 / 0.6e1)*_t1*_t2*_t226*_t6 - _t197*_t211 - _t223*_t38 + (0.4e1 / 0.3e1)*_t225*_t25*_t5 + (0.2e1 / 0.3e1)*_t25*_t37*_t78;
  const double _t228 = _t15*_t227;
  const double _t229 = _t104*_t57;
  const double _t230 = _t229*_t59;
  const double _t233 = _t107*_t11;
  const double _t234 = _t233*_t59;
  const double _t235 = _hc5[1]*_t57;
  const double _t236 = _t235*_t59;
  const double _t237 = _hc4[1]*_t236;
  const double _t241 = _t117*_t23;
  const double _t242 = _t118*_t23;
  const double _t243 = _t133*_t242;
  const double _t245 = _t121*_t23;
  const double _t246 = _t103*_t26;
  const double _t247 = _t103*_t69;
  const double _t248 = (0.2e1 / 0.3e1)*_t246 + _t247*_t88;
  const double _t249 = _t248*_t31;
  const double _t250 = _t104*_t116;
  const double _t251 = _t116*_t117;
  const double _t252 = _t118*_t119;
  const double _t253 = _hc5[1]*_t63;
  const double _t254 = _hc4[1]*_t111;
  const double _t255 = _t205*_t83;
  const double _t256 = _t115*_t35;
  const double _t257 = _t119*_t122;
  const double _t258 = 0.2e1*_t84;
  const double _t261 = _hc4[3]*_t37;
  const double _t264 = _t103*_t99;
  const double _t265 = _hc4[7]*_t3;
  const double _t266 = -_t117*_t259 + _t210*_t260 - _t240*_t264 + _t244*_t265 + _t261*_t263;
  const double _t267 = _t15*_t266;
  const double _t269 = _t108*_t50;
  const double _t272 = _t269*_t271;
  const double _t273 = _hc4[2]*_t133;
  const double _t274 = _t104*_t31;
  const double _t275 = (0.3e1 / 0.4e1)*_t274;
  const double _t276 = _t273*_t275;
  const double _t277 = (0.3e1 / 0.8e1)*_t15;
  const double _t278 = _hc4[1]*_t268;
  const double _t279 = _t278*_t6;
  const double _t280 = _hc4[3]*_t133;
  const double _t282 = _t15*_t281;
  const double _t283 = _t108*_t133;
  const double _t284 = (0.3e1 / 0.4e1)*_t117;
  const double _t285 = _t283*_t284;
  const double _t286 = _t121*_t50;
  const double _t287 = _t270*_t277;
  const double _t288 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t289 = _t133*_t288;
  const double _t290 = -0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t10*_t13*_t270*_t50*_t9 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc5[1]*_t10*_t103*_t121*_t13*_t133*_t9 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc5[1]*_t10*_t13*_t268*_t6*_t9 - 0.3e1 / 0.8e1*_hc2[0]*_hc4[1]*_hc4[2]*_t10*_t103*_t13*_t133*_t8*_t9 - 0.3e1 / 0.8e1*_hc2[0]*_hc4[2]*_t10*_t13*_t270*_t50*_t8*_t9 + _t272 + _t276 + _t277*_t279 + _t280*_t282 + _t282*_t289 + _t285 + _t286*_t287;
  const double d3F_dna3 = _t124*_t98 + _t125 + _t126 - _t127 + _t128 + _t129*_t35 + _t130 + _t49*_t88 + 0.3e1*_t56 - _t61 + 0.3e1*_t81 + na*(-_hc3[1]*_t136 + _t125*_t35 + _t126*_t35 + _t128*_t35 + _t130*_t35 - _t132*_t134 - 0.1e1 / 0.9e1*_t137 - _t138*_t139 - _t140*_t53 - 0.14e2 / 0.27e2*_t141 + _t143 + _t144*_t86 + _t145*_t98 - _t146*_t55 - _t146*_t80 + _t147*_t55 + _t147*_t80 - _t148*_t150 - _t148*_t152 - _t151 + _t154 + 0.2e1*_t156 + _t158 + _t159 + _t176 + _t187);
  const double d3F_dna2_dgaa = 0.2e1*_t102 - _t190 + _t191 - _t192*_t36 - _t193 + _t194 + _t86*_t89 + _t94 + na*(-_t101*_t42 + _t101*_t43 - _t138*_t38*_t52 + _t140*_t189 + _t145*_t203 - _t190*_t35 + _t191*_t35 - _t193*_t35 + (0.1e1 / 0.18e2)*_t196 - _t197*_t89 + _t198 - 0.1e1 / 0.3e1*_t200 - _t202*_t87 + _t203*_t204 + _t206 + _t208 + _t209 + _t213 + _t218 + (0.1e1 / 0.2e1)*_t220 + _t221 + _t228 - _t40*_t56 - _t40*_t64 - _t40*_t76 - _t40*_t81);
  const double d3F_dna_dgaa2 = _t123 + na*(_t101*_t258 - _t102*_t192 - _t106*_t35 + _t112*_t35 - _t192*_t93 + _t230*_t88 - _t232*_t234 + _t237*_t239 - _t240*_t241 + (0.1e1 / 0.24e2)*_t243 - _t244*_t245 + _t249 - _t250*_t63 + _t251*_t32 + _t251*_t36 - _t252*_t32 - _t252*_t36 - _t253*_t254 + _t255 - _t256 + _t257*_t32 + _t257*_t36 + _t267);
  const double d3F_dgaa3 = -_t290*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t291 = (0.1e1 / 0.9e1)*_t133;
  const double _t294 = (0.8e1 / 0.9e1)*_t70;
  const double _t297 = (0.2e1 / 0.3e1)*_t50;
  const double _t308 = (0.2e1 / 0.9e1)*_t262;
  const double _t309 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t310 = (0.1e1 / 0.216e3)*_t309/(M_PI * M_CBRTPI);
  const double _t311 = (0.140e3 / 0.81e2)*_t160;
  const double _t324 = _t169*_t5;
  const double _t325 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t327 = _t177*_t5;
  const double _t334 = (0.1e1 / 0.12e2)*_t133;
  const double _t336 = (0.1e1 / 0.3e1)*_t70;
  const double _t339 = (0.1e1 / 0.2e1)*_t50;
  const double _t351 = (0.1e1 / 0.36e2)*_t309;
  const double _t352 = (0.1e1 / 0.72e2)*_t309;
  const double _t353 = (0.7e1 / 0.27e2)*_t163;
  const double _t367 = _t34*_t37;
  const double _t368 = _t223*_t37;
  const double _t370 = _t197*_t37;
  const double _t392 = _t109*_t262;
  const double _t394 = (0.1e1 / 0.18e2)*_t70;
  const double _t395 = (0.1e1 / 0.18e2)*_t392;
  const double _t400 = _t103*_t259;
  const double _t401 = _t260*_t70;
  const double _t402 = _t263*_t37;
  const double _t403 = _t244*_t3;
  const double _t404 = _t268*_t50;
  const double _t405 = (0.1e1 / 0.8e1)*_t404;
  const double _t409 = (0.1e1 / 0.16e2)*_t270;
  const double _t410 = _t133*_t409;
  const double _t411 = (0.1e1 / 0.48e2)*_t103*_t309;
  const double _t418 = (0.3e1 / 0.4e1)*_t6;
  const double _t425 = (0.3e1 / 0.2e1)*_t270;
  const double _t434 = (0.1e1 / 0.2e1)*_t270;
  const double _t435 = _t6/pow(gaa, 0.7e1 / 0.2e1);
  const double _t436 = (0.1e1 / (gaa * gaa * gaa));
  const double _t292 = _t12*_t139;
  const double _t293 = _t291*_t292;
  const double _t295 = _t294*_t53;
  const double _t296 = (0.56e2 / 0.27e2)*_t141;
  const double _t298 = _t144*_t297;
  const double _t299 = _t145*_t169;
  const double _t300 = 0.2e1*_t24;
  const double _t301 = 0.12e2*_t32;
  const double _t302 = 0.2e1*_t150*_t60;
  const double _t303 = 0.12e2*_t35;
  const double _t304 = 0.2e1*_t199*_t75;
  const double _t305 = 0.4e1*_t154;
  const double _t306 = 0.8e1*_t156;
  const double _t307 = 0.4e1*_t176;
  const double _t312 = (0.1e1 / 0.3e1)*_t54;
  const double _t313 = _t23*_t34;
  const double _t314 = (0.2e1 / 0.3e1)*_t24;
  const double _t315 = 0.4e1*_t32;
  const double _t316 = _t188*_t52;
  const double _t317 = _t34*_t59;
  const double _t318 = 0.2e1*_t61;
  const double _t319 = 0.6e1*_t64;
  const double _t320 = 0.6e1*_t76;
  const double _t321 = _hc1[5]*_t3;
  const double _t322 = (0.2e1 / 0.3e1)*_t127;
  const double _t323 = _t315*_t35;
  const double _t326 = _hc5[10]*_t46 + _hc5[13]*_t48*_t51;
  const double _t328 = -_hc4[11]*_t18 - _hc4[8]*_t73;
  const double _t329 = -_hc4[11]*_t73 - _hc4[13]*_t18;
  const double _t330 = _hc4[10]*_t46 + _hc4[7]*_t170 - _t18*_t329 - _t328*_t73;
  const double _t331 = (0.1e1 / 0.6e1)*_t196;
  const double _t332 = _t189*_t96;
  const double _t333 = _t38*_t53;
  const double _t335 = _t333*_t334;
  const double _t337 = (0.3e1 / 0.2e1)*_t192;
  const double _t338 = _t202*_t59;
  const double _t340 = _t338*_t339;
  const double _t341 = _t339*_t38;
  const double _t342 = _t145*_t341;
  const double _t343 = 0.3e1*_t206;
  const double _t344 = 0.3e1*_t208;
  const double _t345 = _t35*_t93;
  const double _t346 = _t337*_t64;
  const double _t347 = _t147*_t35;
  const double _t348 = 0.3e1*_t218;
  const double _t349 = (0.3e1 / 0.2e1)*_t220;
  const double _t350 = _t337*_t76;
  const double _t354 = _t57*_t92;
  const double _t355 = _t354*_t59;
  const double _t356 = _t336*_t38;
  const double _t357 = _t189*_t339;
  const double _t358 = _t119*_t89;
  const double _t359 = 0.3e1*_t93;
  const double _t360 = (0.3e1 / 0.2e1)*_t94;
  const double _t361 = (0.3e1 / 0.2e1)*_t193;
  const double _t362 = 0.2e1*_t38;
  const double _t363 = _t119*_t59;
  const double _t364 = _t363*_t38;
  const double _t365 = _t11*_t82;
  const double _t366 = 0.2e1*_t207;
  const double _t369 = _t30*_t83;
  const double _t371 = -_hc4[11]*_t224 - _hc4[7]*_t215 - _hc4[8]*_t96;
  const double _t372 = _t229*_t87;
  const double _t373 = _t133*_t234;
  const double _t374 = _t238*_t373;
  const double _t375 = _t133*_t237*_t260;
  const double _t376 = 0.2e1*_t249;
  const double _t377 = _t105*_t63;
  const double _t378 = _t108*_t110;
  const double _t379 = _t117*_t39;
  const double _t380 = _t32*_t379;
  const double _t381 = _t118*_t50;
  const double _t382 = (0.1e1 / 0.2e1)*_t381;
  const double _t383 = _t32*_t382;
  const double _t384 = _t274*_t6;
  const double _t385 = _t114*_t253;
  const double _t386 = 0.2e1*_t255;
  const double _t387 = _t111*_t121;
  const double _t388 = _t32*_t387;
  const double _t389 = _t362*_t6;
  const double _t390 = 0.4e1*_t101;
  const double _t391 = _t109*_t52;
  const double _t393 = _t352*_t53;
  const double _t396 = _t201*_t59;
  const double _t397 = _t117*_t88;
  const double _t398 = _t118*_t334;
  const double _t399 = _t121*_t232;
  const double _t406 = (0.1e1 / 0.4e1)*_hc4[1];
  const double _t407 = _hc4[2]*_t309;
  const double _t408 = (0.1e1 / 0.8e1)*_t230;
  const double _t412 = _t23*_t411;
  const double _t413 = _t121*_t309;
  const double _t414 = (0.3e1 / 0.8e1)*_t32;
  const double _t415 = _hc4[2]*_t50;
  const double _t416 = _t270*_t415;
  const double _t417 = _t281*_t32;
  const double _t419 = _t113*_t268;
  const double _t420 = _hc4[1]*_t50;
  const double _t421 = (0.3e1 / 0.8e1)*_t273;
  const double _t422 = _t104*_t63;
  const double _t423 = _t117*_t421;
  const double _t424 = _t113*_t420;
  const double _t426 = _t270*_t286;
  const double _t427 = (0.3e1 / 0.8e1)*_t36;
  const double _t428 = _t281*_t36;
  const double _t429 = _t121*_t133;
  const double _t430 = _t284*_t6;
  const double _t431 = (0.3e1 / 0.4e1)*_t381;
  const double _t432 = (0.3e1 / 0.4e1)*_t110*_t121;
  const double _t433 = (0.3e1 / 0.2e1)*_t101;
  const double _t437 = (0.9e1 / 0.4e1)*_t419;
  const double _t438 = _t113*_t309*_t434;
  const double _t439 = (0.15e2 / 0.16e2)*_t15;
  const double _t440 = _t436*_t439;
  const double _t441 = _t268*_t277;
  const double _t442 = _t15*_t309;
  const double _t443 = _t409*_t442;
  const double _t444 = _t108*_t271;
  const double _t445 = _t270*_t442;
  const double d4F_dna4 = -0.56e2 / 0.27e2*_hc3[1]*_t135 - _t132*_t291 - 0.4e1 / 0.9e1*_t137 + 0.4e1*_t143 - 0.4e1*_t151 + 0.4e1*_t158 + 0.4e1*_t159 + _t169*_t204 + 0.4e1*_t187 - _t293 - _t295 - _t296 + _t298 + _t299 - _t300*_t55 - _t300*_t80 + _t301*_t55 + _t301*_t80 - _t302 + _t303*_t64 + _t303*_t76 - _t304 + _t305 + _t306 + _t307 + (0.2e1 / 0.3e1)*_t35*_t54 + na*(_hc2[4]*_t21*_t310 + _hc3[4]*_t1*_t310 + _t124*_t311 + _t132*_t308 - _t139*_t291*_t58 - _t142*_t314 + _t142*_t315 - _t144*_t294 - 0.56e2 / 0.27e2*_t145*_t66 - 0.4e1 / 0.3e1*_t149*_t60*_t75 + _t15*(_t35 * _t35 * _t35 * _t35) + _t15*(_t80 * _t80) + _t15*((0.1e1 / 0.6e1)*_t1*_t2*_t6*(-_hc1[9]*_t136 - _hc4[6]*_t327 + (0.4e1 / 0.9e1)*_t1*_t184*_t2*_t25 - _t18*(_hc1[12]*_t46 + _hc4[10]*_t170 - _t18*(-_hc1[14]*_t18 - _hc4[13]*_t73) - _t329*_t73) + (0.56e2 / 0.9e1)*_t182*_t5*_t66 - _t330*_t73) + (0.14e2 / 0.9e1)*_t1*_t2*_t66*_t79 + (0.280e3 / 0.9e1)*_t160*_t5*_t78 - 0.28e2 / 0.3e1*_t180*_t183 - _t185*_t3*_t98 + (0.4e1 / 0.3e1)*_t25*_t5*(-_hc4[2]*_t327 - _hc4[6]*_t136 + (0.4e1 / 0.9e1)*_t1*_t182*_t2*_t25 - _t18*_t330 + (0.56e2 / 0.9e1)*_t181*_t5*_t66 - _t73*(_hc4[3]*_t170 + _hc4[7]*_t46 - _t18*_t328 - _t73*(-_hc4[4]*_t73 - _hc4[8]*_t18))) - 0.3640e4 / 0.81e2*_t309*_t33 - _t311*_t321) + _t150*_t316 + _t150*_t317 + _t152*_t316 + _t152*_t317 - 0.2e1 / 0.3e1*_t153*_t201*_t60 + 0.3e1*_t153*_t219 + 0.3e1*_t155*_t175 - _t157*_t322 + _t157*_t323 + _t157*_t56 + _t157*_t81 + (0.40e2 / 0.81e2)*_t163*_t49 + (0.80e2 / 0.81e2)*_t163*_t53 - 0.2e1 / 0.3e1*_t175*_t199 - _t186*_t314 + _t186*_t315 + _t186*_t44 + _t23*_t311 + _t292*_t308 - _t293*_t35 - _t295*_t35 - _t296*_t35 + _t298*_t35 + _t299*_t35 - _t302*_t35 - _t304*_t35 + _t305*_t35 + _t306*_t35 + _t307*_t35 + _t31*((0.280e3 / 0.81e2)*_hc0[5]*_t160*_t3 + (0.56e2 / 0.3e1)*_t168*_t66 + _t174*_t3*_t34 - _t28*(-_hc0[9]*_t136 - _hc5[6]*_t327 + (0.4e1 / 0.9e1)*_t1*_t173*_t2*_t25 - 0.28e2 / 0.27e2*_t164*_t171 - _t18*(_hc0[12]*_t46 + _hc5[10]*_t170 + _hc5[13]*_t172*_t3 - _t18*(-_hc0[14]*_t18 - _hc5[13]*_t73)) - _t326*_t73) - _t3*_t74*_t77 + (0.7280e4 / 0.81e2)*_t309*_t65 - _t324*(-_hc5[6]*_t136 - 0.2e1 / 0.27e2*_t166*_t70 - _t18*_t326) + (0.280e3 / 0.27e2)*_t325*_t5*_t69) + _t312*_t55 + _t312*_t80 + _t313*_t55 + _t313*_t80 - _t318*_t55 - _t318*_t80 + _t319*_t55 + _t319*_t80 + _t320*_t55 + _t320*_t80 - _t322*_t80 + _t323*_t80 + _t36*(_hc1[5]*_t162 + (0.560e3 / 0.27e2)*_t160*_t33 - 0.112e3 / 0.9e1*_t178*_t66 + _t183*_t324 + _t185*_t28 - 0.8e1 / 0.9e1*_t45*_t79) + _t56*_t80 + _t56*((0.1e1 / 0.2e1)*_t1*_t2*_t6*_t79 + 0.4e1*_t25*_t5*_t78 - _t321*_t98 - 0.28e2 / 0.3e1*_t33*_t66) + _t63*(-_hc0[5]*_t136 + (0.4e1 / 0.9e1)*_t1*_t2*_t25*_t74 - 0.280e3 / 0.27e2*_t161 - 0.28e2 / 0.27e2*_t165 - _t167*_t73 - _t174*_t18));
  const double d4F_dna3_dgaa = _t101*_t129 - _t101*_t24 - _t189*_t35*_t50 - _t192*_t347 + 0.3e1*_t198 - _t200 + _t204*_t341 + 0.3e1*_t209 + 0.3e1*_t213 + 0.3e1*_t221 + 0.3e1*_t228 + _t331 + _t332 - _t335 - _t336*_t89 - _t337*_t56 - _t337*_t81 - _t340 + _t342 + _t343 + _t344 + 0.6e1*_t345 - _t346 + _t348 + _t349 - _t350 + na*(_t101*_t125 + _t101*_t126 + _t101*_t128 + _t101*_t130 - _t101*_t61 + _t101*_t81 + _t102*_t157 - 0.1e1 / 0.2e1*_t127*_t212 - _t139*_t351*_t85 + _t142*_t84 - _t143*_t40 - _t144*_t334*_t38 - _t145*_t356 - _t146*_t227 + _t147*_t227 - _t148*_t149*_t92 - _t148*_t201*_t207 - _t148*_t217*_t57 + _t15*((0.140e3 / 0.27e2)*_hc4[2]*_t325 + (0.140e3 / 0.27e2)*_t160*_t38 + _t18*(_hc4[10]*_t3*_t370 + _hc4[6]*_t368 + _hc4[7]*_t222 - _t18*(-_hc4[10]*_t215 - _hc4[11]*_t96 - _hc4[13]*_t224) - _t182*_t215 - _t371*_t73) + _t183*_t215 + _t211*_t353 - _t225*_t5*_t67 - _t226*_t68 - _t37*_t77*_t78 + _t73*(_hc4[2]*_t368 + _hc4[3]*_t222 - _t18*_t371 - _t181*_t215 + _t265*_t370 - _t73*(-_hc4[3]*_t215 - _hc4[4]*_t96 - _hc4[8]*_t224))) + _t150*_t364 + _t152*_t364 + _t153*_t205 - _t154*_t40 + 0.2e1*_t155*_t217 - _t156*_t192 + _t157*_t95 - _t158*_t40 - _t159*_t40 - 0.14e2 / 0.27e2*_t163*_t189 + (0.1e1 / 0.2e1)*_t175*_t369 - _t176*_t40 + _t186*_t84 - _t187*_t40 - _t195*_t308 - _t200*_t35 + _t202*_t334*_t52 - _t204*_t356 + _t212*_t347 + _t219*_t366 + _t227*_t36 + (0.1e1 / 0.9e1)*_t262*_t333 + _t292*_t352*_t38 + _t31*((0.8e1 / 0.9e1)*_t1*_t2*_t216*_t25 - _t167*_t367 - _t177*_t82 - _t222*_t91 - _t28*(_hc5[6]*_t368 + _t140*_t171*_t37 - _t18*(-_hc5[10]*_t215 - _hc5[13]*_t224))) + _t331*_t35 + _t332*_t35 - _t335*_t35 + _t336*_t338 - _t340*_t35 + _t342*_t35 + _t343*_t35 + _t344*_t35 - _t346*_t35 + _t348*_t35 + _t349*_t35 - _t35*_t350 + _t353*_t89 + _t354*_t52*_t86 + _t355*_t98 - _t357*_t55 - _t357*_t80 + _t358*_t55 + _t358*_t80 + _t359*_t55 + _t359*_t80 + _t36*((0.1e1 / 0.3e1)*_t1*_t2*_t226*_t6 - _t140*_t211 - _t163*_t179 + (0.8e1 / 0.3e1)*_t225*_t25*_t5 + (0.4e1 / 0.3e1)*_t25*_t37*_t78 - _t38*_t77) + _t360*_t55 + _t360*_t80 - _t361*_t55 - _t361*_t80 - _t363*_t365*_t75 + _t56*(_t119*_t211 + 0.2e1*_t210 + _t25*_t362) + _t63*(-_t18*_t216 + (0.2e1 / 0.9e1)*_t214 + _t223*_t82) + _t80*_t95);
  const double d4F_dna2_dgaa2 = -_t102*_t389 - _t232*_t245 - _t241*_t88 + (0.1e1 / 0.12e2)*_t243 - 0.2e1*_t256 + 0.2e1*_t267 + _t35*_t378 - _t35*_t384 + _t36*_t379 - _t36*_t382 + _t36*_t387 + _t372 - _t374 + _t375 + _t376 - _t377 + _t380 - _t383 - _t385 + _t386 + _t388 - _t389*_t93 + _t390*_t84 + na*(_hc4[1]*_hc5[1]*_t239*_t396 - 0.1e1 / 0.18e2*_hc4[1]*_t235*_t309*_t391 - _hc5[1]*_t219*_t254 + _t101*_t188*_t89 - _t101*_t189*_t297 - _t101*_t32*_t389 + 0.2e1*_t101*_t94 + _t102*_t212 + _t104*_t396*_t88 - _t106*_t55 - _t106*_t80 - _t109*_t237*_t308 + _t112*_t55 + _t112*_t80 - _t115*_t55 - _t115*_t80 + (0.1e1 / 0.72e2)*_t117*_t133*_t53 - _t118*_t393 + _t122*_t393 - _t134*_t229*_t52 - _t145*_t397 + _t145*_t398 - _t145*_t399 + _t15*((0.7e1 / 0.9e1)*_t117*_t66 - 0.7e1 / 0.9e1*_t118*_t163 + _t18*((0.1e1 / 0.24e2)*_hc4[10]*_t1*_t103*_t2*_t50 - _hc4[11]*_t403 + (0.1e1 / 0.3e1)*_hc4[6]*_t103*_t25 - _hc4[7]*_t401 - _hc4[8]*_t402) + _t225*_t367 - 0.7e1 / 0.9e1*_t261/pow(na, 0.6e1) + _t264*_t394 - _t265*_t395 - _t400*_t78 + _t73*((0.1e1 / 0.3e1)*_hc4[2]*_t103*_t25 - _hc4[3]*_t401 - _hc4[4]*_t402 + (0.1e1 / 0.24e2)*_hc4[7]*_t1*_t103*_t2*_t50 - _hc4[8]*_t403)) + _t155*_t248 + _t188*_t355*_t38 - _t188*_t365*_t59*_t92 - _t192*_t206 - _t192*_t208 - _t192*_t213 - _t192*_t218 - _t192*_t228 + _t194*_t212 - _t197*_t230 - 0.1e1 / 0.3e1*_t199*_t248 - _t204*_t397 + _t204*_t398 - _t204*_t399 + _t205*_t366 + _t217*_t369 - _t219*_t250 + _t227*_t258 + _t233*_t351*_t391 + (0.1e1 / 0.9e1)*_t234*_t392 + _t241*_t394 - 0.1e1 / 0.18e2*_t242*_t262 + _t245*_t395 + _t251*_t56 + _t251*_t64 + _t251*_t76 + _t251*_t81 - _t252*_t56 - _t252*_t64 - _t252*_t76 - _t252*_t81 + _t257*_t56 + _t257*_t64 + _t257*_t76 + _t257*_t81 - _t266*_t42 + _t266*_t43 + _t31*(-_t104*_t223 - _t140*_t247 - _t28*(_hc5[6]*_t400 + _t103*_t171*_t240)) - _t345*_t389 + _t35*_t372 - _t35*_t374 + _t35*_t375 + _t35*_t376 - _t35*_t377 + _t35*_t380 - _t35*_t383 - _t35*_t385 + _t35*_t386 + _t35*_t388 + _t36*(_t109*_t97 - _t117*_t98 + _t232*_t265 + (0.2e1 / 0.3e1)*_t261*_t262 - _t264*_t88) + _t390*_t93 + _t63*(_t240*_t247 + (0.1e1 / 0.3e1)*_t246));
  const double d4F_dna_dgaa3 = -_t290 + na*(-_hc4[2]*_t23*_t410 + _hc4[3]*_t412 - 0.3e1 / 0.2e1*_hc5[1]*_t114*_t205 - 0.3e1*_t101*_t115 + _t102*_t430 - _t102*_t431 + _t102*_t432 - _t104*_t205*_t418 + (0.1e1 / 0.8e1)*_t117*_t234*_t309 - _t133*_t236*_t270*_t406 + _t15*(_hc4[4]*_t238/(na * na * na * na * na * na * POW_1_3(na)) + _hc4[8]*_t3*_t411 - _t210*_t434 + (0.1e1 / 0.2e1)*_t25*_t278 - _t265*_t410 + (0.1e1 / 0.16e2)*_t404*_t99) + (0.1e1 / 0.16e2)*_t23*_t278*_t50 - _t236*_t405 - 0.1e1 / 0.16e2*_t241*_t407 + _t245*_t410 + (0.3e1 / 0.2e1)*_t248*_t369 - _t249*_t337 + (0.3e1 / 0.8e1)*_t253*_t268*_t6 + _t253*_t271*_t420 + 0.3e1*_t266*_t84 - _t267*_t337 + (0.1e1 / 0.8e1)*_t270*_t373 - _t272*_t35 + _t275*_t35*_t429 - _t276*_t35 - _t279*_t414 - _t279*_t427 - _t280*_t417 - _t280*_t428 - _t285*_t35 + _t288*_t412 - _t289*_t417 - _t289*_t428 + _t31*(-_t26*_t268 - _t405*_t69) + _t32*_t423 + _t35*_t418*_t419 + _t35*_t424*_t425 + _t36*_t423 + _t378*_t433 - _t384*_t433 + _t407*_t408 - _t408*_t413 + _t414*_t416 - _t414*_t426 + _t416*_t427 - _t421*_t422 + (0.3e1 / 0.8e1)*_t422*_t429 - _t426*_t427 + _t430*_t93 - _t431*_t93 + _t432*_t93);
  const double d4F_dgaa4 = na*(((_hc4[1]) * (_hc4[1]) * (_hc4[1]) * (_hc4[1]))*_t443 + _hc4[1]*_t113*_t407*_t425 + _hc4[1]*_t435*_t439 + (0.3e1 / 0.16e2)*((_hc4[2]) * (_hc4[2]))*_t445 + _hc4[3]*_t406*_t445 - _hc4[3]*_t438 - _hc4[4]*_t443 - 0.15e2 / 0.8e1*_t113*_t435 - _t121*_t287*_t407 - 0.9e1 / 0.8e1*_t15*_t273*_t278 + (0.15e2 / 0.8e1)*_t269*_t436 + _t273*_t437 + (0.9e1 / 0.4e1)*_t278*_t283 + _t280*_t441 + _t286*_t440 - _t288*_t438 + _t289*_t441 - _t407*_t444 + _t413*_t444 - _t415*_t440 - 0.15e2 / 0.4e1*_t424*_t436 - _t429*_t437);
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
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t5/POW_1_3(_t1);
  const double _t7 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t8 = gaa + 0.2e1*gab + gbb;
  const double _t9 = sqrt(_t8);
  const double _t10 = _t7*_t9;
  const double _t11 = na - nb;
  const double _t12 = (0.1e1 / (_t1));
  const double _t13 = _t11*_t12;
  const double _t14 = -_t13;
  const double _t15 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t16 = (_t11 * _t11 * _t11 * _t11);
  const double _t17 = _t15*_t16;
  const double _t19 = M_CBRT2;
  const double _t20 = (0.1e1 / ((0.2e1*_t19 - 0.2e1)));
  const double _t23 = 0.4e1*na;
  const double _t24 = (0.1e1 / (_t1 * _t1));
  const double _t26 = (_t11 * _t11);
  const double _t27 = _t24*_t26 + 0.1e1;
  const double _t28 = (0.9e1 / 0.4e1)*_t19 - 0.9e1 / 0.4e1;
  const double _t34 = M_SQRT2;
  const double _t37 = 0.2e1*na;
  const double _t38 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t39 = _t12*(_t37 - _t38);
  const double _t40 = _t39 <= 0;
  const double _t41 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t42 = _t39 > 0;
  const double _t43 = p->zeta_threshold - 0.1e1;
  const double _t44 = my_piecewise3(_t42, _t13, _t43);
  const double _t45 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t44));
  const double _t46 = 0.2e1*nb;
  const double _t47 = -_t46;
  const double _t48 = _t12*(-_t38 - _t47);
  const double _t49 = _t48 <= 0;
  const double _t50 = _t48 > 0;
  const double _t51 = my_piecewise3(_t50, _t14, _t43);
  const double _t52 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t51));
  const double _t53 = my_piecewise3(_t40, _t41, _t45) + my_piecewise3(_t49, _t41, _t52) + 0.2e1;
  const double _t54 = pow(_t53, -0.1e1 / 0.2e1);
  const double _t738 = 0.96e2*na;
  const double _t1991 = _t738 - 0.96e2*nb;
  double _hc0[15];
  p86_x1(p, _t6, _t10, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t6, _t10, _hc1);
  double _hc2[5];
  p86_CC(p, _t6, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, _t13, _hc3);
  double _hc4[5];
  opz_pow_n_4_3(p, _t14, _hc4);
  double _hc5[15];
  DMC(p, _t6, 0, _hc5);
  double _hc6[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t6, _hc6);
  double _hc7[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t6, _hc7);
  const double _t18 = _hc3[0] + _hc4[0] - 0.2e1;
  const double _t21 = _hc5[0]*_t20;
  const double _t22 = _t18*_t21;
  const double _t25 = _t18*_t20;
  const double _t29 = _hc6[0]*_t28;
  const double _t30 = _t27*_t29;
  const double _t31 = _t25*_t30;
  const double _t32 = _t24*_t31;
  const double _t33 = _t23*_t32;
  const double _t35 = _hc2[0]*_t34;
  const double _t36 = ((_hc0[0]) * (_hc0[0]));
  const double _t55 = exp(-_hc1[0]);
  const double _t56 = _t54*_t55;
  const double _t57 = _t36*_t56;
  const double _t58 = _t35*_t57;
  const double _t59 = _hc7[0] + _t17*_t22 + _t33*nb + _t58;
  const double zk = _t59;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t61 = (_t11 * _t11 * _t11);
  const double _t62 = _t15*_t61;
  const double _t64 = -_t11*_t24;
  const double _t65 = _t12 + _t64;
  const double _t66 = -_t12;
  const double _t67 = _t11*_t24;
  const double _t68 = _t66 + _t67;
  const double _t72 = pow(_t53, -0.3e1 / 0.2e1);
  const double _t75 = _t45 + 0.1e1;
  const double _t76 = -_t68;
  const double _t77 = my_piecewise3(_t42, _t76, 0);
  const double _t78 = _t75*_t77;
  const double _t79 = _t44 + 0.1e1;
  const double _t80 = (0.5e1 / 0.3e1)/_t79;
  const double _t81 = my_piecewise3(_t40, 0, _t78*_t80);
  const double _t82 = _t52 + 0.1e1;
  const double _t83 = my_piecewise3(_t50, _t68, 0);
  const double _t84 = _t82*_t83;
  const double _t85 = _t51 + 0.1e1;
  const double _t86 = (0.5e1 / 0.3e1)/_t85;
  const double _t87 = my_piecewise3(_t49, 0, _t84*_t86);
  const double _t88 = -0.1e1 / 0.2e1*_t81 - 0.1e1 / 0.2e1*_t87;
  const double _t91 = 0.4e1*nb;
  const double _t94 = _t23*_t24;
  const double _t96 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t97 = 0.2e1*_t96;
  const double _t98 = _t26*_t97;
  const double _t99 = _t37 + _t47;
  const double _t100 = _t24*_t99 - _t98;
  const double _t105 = _t4*_t7;
  const double _t106 = (0.1e1 / 0.6e1)*_t105;
  const double _t107 = pow(_t1, -0.5e1);
  const double _t108 = _t107*_t16;
  const double _t109 = (0.1e1 / 0.3e1)*_t105;
  const double _t110 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t111 = _t110*_t9;
  const double _t117 = (0.4e1 / 0.3e1)*_t111;
  const double _t120 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t125 = 0.8e1*na;
  const double _t129 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t130 = M_CBRT3;
  const double _t131 = _t129*_t130;
  const double _t134 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t135 = _t134*_t4;
  const double _t137 = _t27*_t28;
  const double _t143 = _t12 + _t67;
  const double _t144 = _t64 + _t66;
  const double _t147 = my_piecewise3(_t50, _t143, 0);
  const double _t148 = _t82*_t86;
  const double _t149 = my_piecewise3(_t49, 0, _t147*_t148);
  const double _t150 = -_t143;
  const double _t151 = my_piecewise3(_t42, _t150, 0);
  const double _t152 = _t75*_t80;
  const double _t153 = my_piecewise3(_t40, 0, _t151*_t152);
  const double _t154 = -0.1e1 / 0.2e1*_t149 - 0.1e1 / 0.2e1*_t153;
  const double _t159 = _t94*nb;
  const double _t160 = -_t99;
  const double _t161 = _t160*_t24 - _t98;
  const double _t164 = (0.1e1 / (_t9));
  const double _t165 = _t164*_t7;
  double _hc8[15];
  p86_mPhi(p, _t6, 0, _hc8);
  double _hc9[15];
  p86_x1(p, _t6, 0, _hc9);
  const double _t60 = 0.4e1*_t22;
  const double _t63 = _t60*_t62;
  const double _t69 = _hc3[1]*_t65 + _hc4[1]*_t68;
  const double _t70 = _t17*_t21;
  const double _t71 = _t69*_t70;
  const double _t73 = _t35*_t55;
  const double _t74 = _t72*_t73;
  const double _t89 = _t36*_t88;
  const double _t90 = _t74*_t89;
  const double _t92 = _t20*_t69;
  const double _t93 = _t30*_t92;
  const double _t95 = _t93*_t94;
  const double _t101 = _t25*_t29;
  const double _t102 = _t100*_t101;
  const double _t103 = _t102*_t94;
  const double _t104 = _t103*nb + _t32*_t91 + _t71 + _t90 + _t95*nb;
  const double _t112 = _hc9[1]*_t111;
  const double _t113 = -_hc0[5]*_t109 - 0.8e1 / 0.3e1*_t112;
  const double _t114 = _t35*_t56;
  const double _t115 = _hc0[0]*_t114;
  const double _t116 = _t113*_t115;
  const double _t118 = _hc1[5]*_t106 + _hc8[1]*_t117;
  const double _t119 = _t118*_t58;
  const double _t121 = _hc5[5]*_t4;
  const double _t122 = _t120*_t121;
  const double _t123 = _t122*_t16;
  const double _t124 = _t123*_t25;
  const double _t126 = _t31*_t96;
  const double _t127 = _t125*_t126;
  const double _t128 = (0.1e1 / 0.6e1)*_t57;
  const double _t132 = _hc2[1]*_t131*_t3;
  const double _t133 = _t132*_t7;
  const double _t136 = _hc6[1]*_t135;
  const double _t138 = _t137*_t25;
  const double _t139 = _t136*_t138;
  const double _t140 = (0.2e1 / 0.3e1)*_t139;
  const double _t141 = _t140*na;
  const double _t142 = -_hc7[1]*_t106 - _t108*_t60 + _t116 + _t119 - 0.1e1 / 0.6e1*_t124 - _t127*nb - _t128*_t133 - _t141*nb;
  const double _t145 = _hc3[1]*_t144 + _hc4[1]*_t143;
  const double _t146 = _t145*_t70;
  const double _t155 = _t36*_t74;
  const double _t156 = _t154*_t155;
  const double _t157 = _t145*_t20;
  const double _t158 = _t157*_t30;
  const double _t162 = _t101*_t161;
  const double _t163 = _t146 + _t156 + _t158*_t159 + _t159*_t162 + _t33;
  const double _t166 = _hc8[1]*_t58;
  const double _t167 = _t165*_t166;
  const double _t168 = (0.1e1 / 0.2e1)*_t167;
  const double _t169 = _t1*(_hc0[0]*_hc2[0]*_hc9[1]*_t164*_t34*_t54*_t55*_t7 - _t168);
  const double dF_dna = _t1*(_t104 + _t142 + _t63) + _t59;
  const double dF_dnb = _t1*(_t142 + _t163 - _t63) + _t59;
  const double dF_dgaa = _t169;
  const double dF_dgab = _t1*(0.2e1*_hc0[0]*_hc2[0]*_hc9[1]*_t164*_t34*_t54*_t55*_t7 - _t167);
  const double dF_dgbb = _t169;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t171 = 0.8e1*_t62;
  const double _t173 = (_t76 * _t76);
  const double _t174 = 0.2e1*_t24;
  const double _t175 = -_t174 + _t96*_t99;
  const double _t176 = _t160*_t96;
  const double _t177 = _t174 + _t176;
  const double _t178 = (_t68 * _t68);
  const double _t182 = 0.32e2*_t61;
  const double _t184 = (_t77 * _t77);
  const double _t185 = (0.1e1 / (_t79 * _t79));
  const double _t186 = _t185*_t75;
  const double _t187 = (0.10e2 / 0.9e1)*_t186;
  const double _t188 = -_t174;
  const double _t189 = _t11*_t97;
  const double _t190 = _t188 + _t189;
  const double _t191 = my_piecewise3(_t42, _t190, 0);
  const double _t192 = my_piecewise3(_t40, 0, _t152*_t191 + _t184*_t187);
  const double _t193 = -_t190;
  const double _t194 = my_piecewise3(_t50, _t193, 0);
  const double _t195 = (_t83 * _t83);
  const double _t196 = (0.1e1 / (_t85 * _t85));
  const double _t197 = _t196*_t82;
  const double _t198 = (0.10e2 / 0.9e1)*_t197;
  const double _t199 = my_piecewise3(_t49, 0, _t148*_t194 + _t195*_t198);
  const double _t200 = -0.1e1 / 0.2e1*_t192 - 0.1e1 / 0.2e1*_t199;
  const double _t202 = pow(_t53, -0.5e1 / 0.2e1);
  const double _t204 = -0.3e1 / 0.2e1*_t81 - 0.3e1 / 0.2e1*_t87;
  const double _t207 = 0.8e1*nb;
  const double _t208 = _t207*_t24;
  const double _t215 = _t125 - 0.8e1*nb;
  const double _t216 = 0.6e1*_t15;
  const double _t217 = _t216*_t26;
  const double _t218 = _t174 + _t217;
  const double _t219 = -_t215*_t96 + _t218;
  const double _t224 = _t125*_t24;
  const double _t227 = 0.8e1*_t108;
  const double _t237 = 0.16e2*_t96;
  const double _t258 = 0.12e2*_t15;
  const double _t261 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t262 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t261;
  const double _t264 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t265 = (0.1e1 / 0.36e2)*_t264;
  const double _t266 = _t110*_t4;
  const double _t267 = (0.2e1 / 0.9e1)*_t266;
  const double _t270 = _t17*_t20;
  const double _t273 = pow(_t1, -0.6e1);
  const double _t276 = (0.4e1 / 0.9e1)*_t266;
  const double _t277 = _t134*_t9;
  const double _t278 = (0.56e2 / 0.9e1)*_t277;
  const double _t280 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t281 = _t280*_t9;
  const double _t288 = (0.28e2 / 0.9e1)*_t277;
  const double _t298 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t301 = 0.24e2*nb;
  const double _t315 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t320 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t321 = _t320*_t4;
  const double _t338 = 0.4e1*_t108;
  const double _t340 = 0.4e1*_t62;
  const double _t341 = my_piecewise3(_t42, _t189, 0);
  const double _t342 = _t185*_t78;
  const double _t343 = (0.10e2 / 0.9e1)*_t342;
  const double _t344 = my_piecewise3(_t40, 0, _t151*_t343 + _t152*_t341);
  const double _t345 = my_piecewise3(_t50, -_t189, 0);
  const double _t346 = _t196*_t84;
  const double _t347 = (0.10e2 / 0.9e1)*_t346;
  const double _t348 = my_piecewise3(_t49, 0, _t147*_t347 + _t148*_t345);
  const double _t349 = -0.1e1 / 0.2e1*_t344 - 0.1e1 / 0.2e1*_t348;
  const double _t351 = 0.4e1*_t24;
  const double _t354 = -0.3e1 / 0.2e1*_t149 - 0.3e1 / 0.2e1*_t153;
  const double _t359 = _t24*_t91;
  const double _t362 = _t125*_t96;
  const double _t363 = _t362*nb;
  const double _t369 = _t23 - 0.4e1*nb;
  const double _t370 = -_t369*_t96;
  const double _t371 = _t369*_t96;
  const double _t372 = _t188 + _t217 + _t370 + _t371;
  const double _t377 = (0.2e1 / 0.3e1)*na;
  const double _t379 = _t377*nb;
  const double _t385 = (_t143 * _t143);
  const double _t386 = _t174 + _t96*_t99;
  const double _t387 = _t176 + _t188;
  const double _t388 = (_t150 * _t150);
  const double _t391 = _t174 + _t189;
  const double _t392 = my_piecewise3(_t42, _t391, 0);
  const double _t393 = (_t151 * _t151);
  const double _t394 = my_piecewise3(_t40, 0, _t152*_t392 + _t187*_t393);
  const double _t395 = (_t147 * _t147);
  const double _t396 = -_t391;
  const double _t397 = my_piecewise3(_t50, _t396, 0);
  const double _t398 = my_piecewise3(_t49, 0, _t148*_t397 + _t198*_t395);
  const double _t399 = -0.1e1 / 0.2e1*_t394 - 0.1e1 / 0.2e1*_t398;
  const double _t407 = _t215*_t96 + _t218;
  const double _t410 = _t224*nb;
  const double _t414 = _t237*nb;
  const double _t431 = _t110*_t164;
  const double _t434 = (0.1e1 / 0.6e1)*_t264;
  const double _t440 = (0.1e1 / 0.12e2)*_t264;
  const double _t441 = _t164*_t4;
  const double _t463 = (0.1e1 / 0.3e1)*_t264;
  const double _t482 = pow(_t8, -0.3e1 / 0.2e1);
  const double _t483 = _t482*_t7;
  const double _t486 = (0.1e1 / (_t8));
  const double _t487 = _t264*_t486;
  const double _t496 = (0.1e1 / 0.4e1)*_t264;
  const double _t497 = _t486*_t496;
  const double _t170 = _t21*_t69;
  const double _t172 = _t170*_t171;
  const double _t179 = _hc3[1]*_t175 + _hc3[2]*_t173 + _hc4[1]*_t177 + _hc4[2]*_t178;
  const double _t180 = _t179*_t70;
  const double _t181 = _t107*_t22;
  const double _t183 = _t181*_t182;
  const double _t201 = _t155*_t200;
  const double _t203 = _t202*_t73;
  const double _t205 = _t204*_t89;
  const double _t206 = _t203*_t205;
  const double _t209 = (0.4e1 / 0.3e1)*_t25;
  const double _t210 = _t122*_t61;
  const double _t211 = _t209*_t210;
  const double _t212 = _t179*_t20;
  const double _t213 = _t212*_t30;
  const double _t214 = _t213*_t94;
  const double _t220 = _t101*_t219;
  const double _t221 = _t220*_t94;
  const double _t222 = _t29*_t92;
  const double _t223 = _t100*_t222;
  const double _t225 = _t223*_t224;
  const double _t226 = _t102*_t208 + _t180 - _t183 + _t201 + _t206 + _t208*_t93 - _t211 + _t214*nb + _t221*nb + _t225*nb;
  const double _t228 = 0.16e2*_t126;
  const double _t229 = _t228*nb;
  const double _t230 = _hc0[0]*_t74;
  const double _t231 = _t113*_t88;
  const double _t232 = _t230*_t231;
  const double _t233 = 0.2e1*_t232;
  const double _t234 = 0.2e1*_t90;
  const double _t235 = _t118*_t234;
  const double _t236 = _t123*_t92;
  const double _t238 = _t93*na;
  const double _t239 = _t237*_t238;
  const double _t240 = _t102*_t237;
  const double _t241 = _t240*na;
  const double _t242 = _t137*_t209;
  const double _t243 = _t136*_t242;
  const double _t244 = _t243*nb;
  const double _t245 = _t55*_t72;
  const double _t246 = _t133*_t245;
  const double _t247 = _t246*_t89;
  const double _t248 = (0.1e1 / 0.3e1)*_t247;
  const double _t249 = _t136*_t137;
  const double _t250 = _t249*_t92;
  const double _t251 = (0.4e1 / 0.3e1)*_t250;
  const double _t252 = _t251*na;
  const double _t253 = _t136*_t28;
  const double _t254 = _t100*_t253;
  const double _t255 = _t209*_t254;
  const double _t256 = _t255*na;
  const double _t257 = -_t170*_t227 - _t229 + _t233 + _t235 - 0.1e1 / 0.3e1*_t236 - _t239*nb - _t241*nb - _t244 - _t248 - _t252*nb - _t256*nb;
  const double _t259 = _t22*_t258;
  const double _t260 = _t259*_t26;
  const double _t263 = _hc7[2]*_t262;
  const double _t268 = _hc5[9]*_t262;
  const double _t269 = _hc5[5]*_t267 + _t265*_t268;
  const double _t271 = _t18*_t270;
  const double _t272 = _t269*_t271;
  const double _t274 = _t16*_t22;
  const double _t275 = _t273*_t274;
  const double _t279 = _hc9[6]*_t4;
  const double _t282 = _t279*_t281;
  const double _t283 = -_hc0[9]*_t106 - _hc9[6]*_t117;
  const double _t284 = _hc0[5]*_t276 + _hc9[1]*_t278 - _t109*_t283 + (0.4e1 / 0.9e1)*_t282;
  const double _t285 = _t115*_t284;
  const double _t286 = (_t118 * _t118);
  const double _t287 = _t286*_t58;
  const double _t289 = -_hc1[9]*_t106 - _hc8[6]*_t117;
  const double _t290 = -_hc8[2]*_t117 - _hc8[6]*_t106;
  const double _t291 = -_hc1[5]*_t267 - _hc8[1]*_t288 + (0.4e1 / 0.3e1)*_t110*_t290*_t9 + (0.1e1 / 0.6e1)*_t2*_t289*_t3*_t7;
  const double _t292 = _t291*_t58;
  const double _t293 = -_hc0[5]*_t106 - 0.4e1 / 0.3e1*_t112;
  const double _t294 = _t113*_t114;
  const double _t295 = _t293*_t294;
  const double _t296 = 0.2e1*_t116;
  const double _t297 = _t118*_t296;
  const double _t299 = _t121*_t16;
  const double _t300 = _t298*_t299;
  const double _t302 = _t15*_t31;
  const double _t303 = _t301*_t302;
  const double _t304 = _t264*_t57;
  const double _t305 = pow(0.2e1, 0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc2[2]*_t261;
  const double _t306 = (0.1e1 / 0.18e2)*_t305;
  const double _t307 = _t132*_t57;
  const double _t308 = _t110*_t307;
  const double _t309 = _hc0[0]*_t133;
  const double _t310 = _t113*_t56;
  const double _t311 = _t309*_t310;
  const double _t312 = _t133*_t57;
  const double _t313 = (0.1e1 / 0.3e1)*_t312;
  const double _t314 = (0.1e1 / 0.9e1)*_t138;
  const double _t316 = _hc6[2]*_t262;
  const double _t317 = _t315*_t316;
  const double _t318 = _t314*_t317;
  const double _t319 = _t318*na;
  const double _t322 = _hc6[1]*_t138;
  const double _t323 = _t321*_t322;
  const double _t324 = (0.32e2 / 0.9e1)*_t323;
  const double _t325 = _t324*na;
  const double _t326 = _hc7[1]*_t267 - _t118*_t313 + _t209*_t300 + _t263*_t265 + _t272 + 0.20e2*_t275 + _t285 + _t287 + _t292 + _t295 + _t297 + _t303*na + _t304*_t306 + (0.2e1 / 0.9e1)*_t308 - 0.1e1 / 0.3e1*_t311 + _t319*nb + _t325*nb;
  const double _t327 = _t260 + _t326;
  const double _t328 = _t171*_t22;
  const double _t329 = _t224*_t93;
  const double _t330 = _t102*_t224;
  const double _t331 = 0.2e1*_t119;
  const double _t332 = -_hc7[1]*_t109 - 0.1e1 / 0.3e1*_t124 - _t22*_t227 - _t229*na - _t244*na + _t296 - _t313 + _t331;
  const double _t333 = _hc3[2]*_t65;
  const double _t334 = _hc4[2]*_t68;
  const double _t335 = _hc3[1]*_t189 - _hc4[1]*_t189 + _t143*_t334 + _t144*_t333;
  const double _t336 = _t335*_t70;
  const double _t337 = -_t260;
  const double _t339 = _t145*_t21;
  const double _t350 = _t155*_t349;
  const double _t352 = _t154*_t230;
  const double _t353 = _t113*_t352;
  const double _t355 = _t203*_t354;
  const double _t356 = _t355*_t89;
  const double _t357 = _t118*_t90;
  const double _t358 = _t118*_t156;
  const double _t360 = _t123*_t157;
  const double _t361 = _t93*nb;
  const double _t364 = _t20*_t335;
  const double _t365 = _t30*_t364;
  const double _t366 = _t161*_t222;
  const double _t367 = _t157*_t29;
  const double _t368 = _t100*_t367;
  const double _t373 = _t101*_t372;
  const double _t374 = _t154*_t36;
  const double _t375 = _t246*_t374;
  const double _t376 = _t250*nb;
  const double _t378 = _t157*_t249;
  const double _t380 = _t161*_t253;
  const double _t381 = _t25*_t380;
  const double _t382 = _t254*nb;
  const double _t383 = _t25*_t377;
  const double _t384 = _t171*_t339;
  const double _t389 = _hc3[1]*_t386 + _hc3[2]*_t388 + _hc4[1]*_t387 + _hc4[2]*_t385;
  const double _t390 = _t389*_t70;
  const double _t400 = _t155*_t399;
  const double _t401 = _t355*_t36;
  const double _t402 = _t154*_t401;
  const double _t403 = _t158*_t224;
  const double _t404 = _t162*_t224;
  const double _t405 = _t20*_t389;
  const double _t406 = _t30*_t405;
  const double _t408 = _t101*_t407;
  const double _t409 = _t161*_t367;
  const double _t411 = _t159*_t406 + _t159*_t408 + _t183 + _t211 + _t390 + _t400 + _t402 + _t403 + _t404 + _t409*_t410;
  const double _t412 = 0.2e1*_t353;
  const double _t413 = 0.2e1*_t358;
  const double _t415 = _t158*_t414;
  const double _t416 = _t162*_t414;
  const double _t417 = (0.1e1 / 0.3e1)*_t375;
  const double _t418 = (0.4e1 / 0.3e1)*_t157;
  const double _t419 = _t249*_t418;
  const double _t420 = _t419*nb;
  const double _t421 = _t209*_t380;
  const double _t422 = _t421*nb;
  const double _t423 = -_t227*_t339 - _t228*na - _t243*na - 0.1e1 / 0.3e1*_t360 + _t412 + _t413 - _t415*na - _t416*na - _t417 - _t420*na - _t422*na;
  const double _t424 = 0.2e1*_t156;
  const double _t425 = _t230*_t88;
  const double _t426 = _hc9[1]*_t165;
  const double _t427 = _t425*_t426;
  const double _t428 = _hc8[1]*_t165;
  const double _t429 = _t428*_t90;
  const double _t430 = _t427 - 0.1e1 / 0.2e1*_t429;
  const double _t432 = (0.4e1 / 0.3e1)*_hc9[1];
  const double _t433 = _t164*_t279;
  const double _t435 = -_t431*_t432 - _t433*_t434;
  const double _t436 = _t115*_t435;
  const double _t437 = _hc8[2]*_t280;
  const double _t438 = (0.2e1 / 0.3e1)*_t437;
  const double _t439 = _hc8[1]*_t431;
  const double _t442 = _hc8[6]*_t441;
  const double _t443 = _t438 + (0.2e1 / 0.3e1)*_t439 + _t440*_t442;
  const double _t444 = _t443*_t58;
  const double _t445 = _t294*_t426;
  const double _t446 = _hc9[1]*_t115;
  const double _t447 = _t165*_t446;
  const double _t448 = _t118*_t447;
  const double _t449 = _t116*_t428;
  const double _t450 = _t119*_t428;
  const double _t451 = _t132*_t56;
  const double _t452 = _hc0[0]*_t451;
  const double _t453 = _hc9[1]*_t164;
  const double _t454 = _t452*_t453;
  const double _t455 = _hc8[1]*_t164;
  const double _t456 = _t307*_t455;
  const double _t457 = -_t434*_t454 + _t436 + _t440*_t456 + _t444 + (0.1e1 / 0.2e1)*_t445 + _t448 - 0.1e1 / 0.2e1*_t449 - 0.1e1 / 0.2e1*_t450;
  const double _t458 = -_t168 + _t447;
  const double _t459 = _t1*(_t430 + _t457) + _t458;
  const double _t460 = 0.2e1*_t427;
  const double _t461 = -_t429 + _t460;
  const double _t462 = _hc9[1]*_t431;
  const double _t464 = -_t433*_t463 - 0.8e1 / 0.3e1*_t462;
  const double _t465 = _t115*_t464;
  const double _t466 = (0.4e1 / 0.3e1)*_t437;
  const double _t467 = _t434*_t442 + (0.4e1 / 0.3e1)*_t439 + _t466;
  const double _t468 = _t467*_t58;
  const double _t469 = 0.2e1*_t447;
  const double _t470 = _t118*_t469;
  const double _t471 = _t454*_t463;
  const double _t472 = _t434*_t456;
  const double _t473 = _t445 - _t449 - _t450 + _t470 - _t471 + _t472;
  const double _t474 = _t465 + _t468 + _t473;
  const double _t475 = -_t167 + _t469;
  const double _t476 = _t352*_t426;
  const double _t477 = _t156*_t428;
  const double _t478 = _t476 - 0.1e1 / 0.2e1*_t477;
  const double _t479 = _t1*(_t457 + _t478) + _t458;
  const double _t480 = 0.2e1*_t476;
  const double _t481 = -_t477 + _t480;
  const double _t484 = _t446*_t483;
  const double _t485 = (0.1e1 / 0.2e1)*_t484;
  const double _t488 = ((_hc9[1]) * (_hc9[1]));
  const double _t489 = _t114*_t488;
  const double _t490 = _t487*_t489;
  const double _t491 = (0.1e1 / 0.2e1)*_t490;
  const double _t492 = _hc8[1]*_t487;
  const double _t493 = _t446*_t492;
  const double _t494 = _t166*_t483;
  const double _t495 = _hc8[2]*_t58;
  const double _t498 = ((_hc8[1]) * (_hc8[1]));
  const double _t499 = _t498*_t58;
  const double _t500 = -_t485 + _t491 - _t493 + (0.1e1 / 0.4e1)*_t494 - _t495*_t497 + _t497*_t499;
  const double _t501 = _t1*_t500;
  const double _t502 = 0.2e1*_t493;
  const double _t503 = _t487*_t58;
  const double _t504 = _hc8[2]*_t503;
  const double _t505 = _t498*_t503;
  const double _t506 = -_t484 + _t490 + (0.1e1 / 0.2e1)*_t494 - _t502 - 0.1e1 / 0.2e1*_t504 + (0.1e1 / 0.2e1)*_t505;
  const double _t507 = _t1*_t506;
  const double _t508 = 0.2e1*_t484;
  const double _t509 = 0.2e1*_t490;
  const double _t510 = 0.4e1*_t493;
  const double _t511 = _t494 - _t504 + _t505 - _t508 + _t509 - _t510;
  const double d2F_dna2 = _t1*(_t172 + _t226 + _t257 + _t327) + _t207*_t32 + _t234 + _t328 + _t329*nb + _t330*nb + _t332 + 0.2e1*_t71;
  const double d2F_dna_dnb = _t1*(-_t102*_t363 + _t103 - _t126*_t207 - _t127 - _t140*nb - _t141 + _t158*_t359 - _t158*_t363 + _t159*_t365 + _t159*_t366 + _t159*_t368 + _t159*_t373 + _t162*_t359 - _t162*_t363 - _t170*_t338 - _t170*_t340 + _t232 - 0.1e1 / 0.6e1*_t236 - 0.1e1 / 0.6e1*_t247 + _t31*_t351 + _t326 + _t336 + _t337 - _t338*_t339 + _t339*_t340 + _t350 + _t353 + _t356 + _t357 + _t358 - 0.1e1 / 0.6e1*_t360 - _t361*_t362 - 0.1e1 / 0.6e1*_t375 - _t376*_t377 - _t378*_t379 - _t379*_t381 - _t382*_t383 + _t95) + _t104 + _t163 + _t332;
  const double d2F_dnb2 = _t1*(_t327 - _t384 + _t411 + _t423) + _t125*_t32 + 0.2e1*_t146 - _t328 + _t332 + _t403*nb + _t404*nb + _t424;
  const double d2F_dna_dgaa = _t459;
  const double d2F_dna_dgab = _t1*(_t461 + _t474) + _t475;
  const double d2F_dna_dgbb = _t459;
  const double d2F_dnb_dgaa = _t479;
  const double d2F_dnb_dgab = _t1*(_t474 + _t481) + _t475;
  const double d2F_dnb_dgbb = _t479;
  const double d2F_dgaa2 = _t501;
  const double d2F_dgaa_dgab = _t507;
  const double d2F_dgaa_dgbb = _t501;
  const double d2F_dgab2 = _t1*_t511;
  const double d2F_dgab_dgbb = _t507;
  const double d2F_dgbb2 = _t501;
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
  const double _t512 = 0.12e2*_t108;
  const double _t514 = _t258*_t61;
  const double _t519 = 0.240e3*_t273;
  const double _t521 = 0.48e2*nb;
  const double _t522 = _t521*_t96;
  const double _t536 = _t301*_t96;
  const double _t558 = (_t76 * _t76 * _t76);
  const double _t559 = 0.6e1*_t96;
  const double _t560 = 0.6e1*na - 0.6e1*nb;
  const double _t561 = -_t560;
  const double _t562 = _t15*_t561;
  const double _t563 = _t559 + _t562;
  const double _t564 = -_t15*_t560;
  const double _t565 = -_t559 - _t564;
  const double _t566 = (_t68 * _t68 * _t68);
  const double _t567 = -_t351 + _t369*_t96;
  const double _t568 = _t351 + _t370;
  const double _t571 = 0.96e2*_t61;
  const double _t574 = (0.1e1 / (_t79 * _t79 * _t79));
  const double _t575 = (0.10e2 / 0.27e2)*_t574;
  const double _t576 = _t75*(_t77 * _t77 * _t77);
  const double _t577 = -_t559;
  const double _t578 = _t11*_t216;
  const double _t579 = _t577 + _t578;
  const double _t580 = my_piecewise3(_t42, -_t579, 0);
  const double _t581 = (0.10e2 / 0.3e1)*_t342;
  const double _t582 = my_piecewise3(_t40, 0, _t152*_t580 + _t191*_t581 - _t575*_t576);
  const double _t583 = my_piecewise3(_t50, _t579, 0);
  const double _t584 = (0.1e1 / (_t85 * _t85 * _t85));
  const double _t585 = (0.10e2 / 0.27e2)*_t584;
  const double _t586 = _t82*(_t83 * _t83 * _t83);
  const double _t587 = (0.10e2 / 0.3e1)*_t346;
  const double _t588 = my_piecewise3(_t49, 0, _t148*_t583 + _t194*_t587 - _t585*_t586);
  const double _t589 = -0.1e1 / 0.2e1*_t582 - 0.1e1 / 0.2e1*_t588;
  const double _t591 = -0.3e1 / 0.2e1*_t192 - 0.3e1 / 0.2e1*_t199;
  const double _t600 = 0.12e2*_t24*nb;
  const double _t601 = _t24*_t301;
  const double _t603 = -0.5e1 / 0.2e1*_t81 - 0.5e1 / 0.2e1*_t87;
  const double _t604 = pow(_t53, -0.7e1 / 0.2e1);
  const double _t611 = 0.36e2*na - 0.36e2*nb;
  const double _t612 = 0.12e2*_t96;
  const double _t613 = 0.24e2*_t107;
  const double _t614 = _t26*_t613;
  const double _t615 = _t612 + _t614;
  const double _t616 = _t15*_t611 - _t615;
  const double _t619 = 0.12e2*na;
  const double _t620 = _t24*_t619;
  const double _t630 = 0.36e2*_t15;
  const double _t643 = 0.72e2*_t15;
  const double _t668 = _t100*_t28;
  const double _t681 = (0.1e1 / (M_PI));
  const double _t683 = (0.1e1 / 0.36e2)*_t15;
  const double _t684 = (0.14e2 / 0.27e2)*_t135;
  const double _t686 = (0.2e1 / 0.27e2)*_t280;
  const double _t688 = _t262*_t264;
  const double _t692 = pow(_t1, -0.7e1);
  const double _t694 = (0.28e2 / 0.27e2)*_t135;
  const double _t695 = _t320*_t9;
  const double _t697 = _t315*_t9;
  const double _t701 = (0.8e1 / 0.3e1)*_t111;
  const double _t703 = (0.2e1 / 0.9e1)*_t281;
  const double _t710 = (0.280e3 / 0.27e2)*_t695;
  const double _t726 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t743 = (0.2e1 / 0.9e1)*_t280;
  const double _t749 = _t273*nb;
  const double _t750 = _t749*na;
  const double _t758 = _t4*nb;
  const double _t761 = (0.524e3 / 0.27e2)*na;
  const double _t764 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t770 = 0.24e2*_t15;
  const double _t771 = _t61*_t770;
  const double _t778 = _t26*_t630;
  const double _t779 = (0.2e1 / 0.3e1)*_t266;
  const double _t788 = _t562 + _t97;
  const double _t789 = -_t564 - _t97;
  const double _t790 = 0.4e1*_t96;
  const double _t810 = _t578 - _t97;
  const double _t811 = my_piecewise3(_t42, -_t810, 0);
  const double _t812 = (0.20e2 / 0.9e1)*_t342;
  const double _t813 = _t575*_t75;
  const double _t814 = _t184*_t813;
  const double _t815 = _t151*_t187;
  const double _t816 = my_piecewise3(_t40, 0, -_t151*_t814 + _t152*_t811 + _t191*_t815 + _t341*_t812);
  const double _t817 = my_piecewise3(_t50, _t810, 0);
  const double _t818 = (0.20e2 / 0.9e1)*_t346;
  const double _t819 = _t147*_t198;
  const double _t820 = _t585*_t82;
  const double _t821 = _t195*_t820;
  const double _t822 = my_piecewise3(_t49, 0, -_t147*_t821 + _t148*_t817 + _t194*_t819 + _t345*_t818);
  const double _t823 = -0.1e1 / 0.2e1*_t816 - 0.1e1 / 0.2e1*_t822;
  const double _t825 = 0.8e1*_t24;
  const double _t832 = -0.3e1 / 0.2e1*_t344 - 0.3e1 / 0.2e1*_t348;
  const double _t842 = 0.24e2*na;
  const double _t847 = -0.5e1 / 0.2e1*_t149 - 0.5e1 / 0.2e1*_t153;
  const double _t850 = _t414*na;
  const double _t858 = -_t301 + _t842;
  const double _t859 = -_t614;
  const double _t860 = _t619 - 0.12e2*nb;
  const double _t861 = -_t15*_t860;
  const double _t862 = _t790 + _t861;
  const double _t863 = _t15*_t858 + _t859 + _t862;
  const double _t868 = _t15*_t301;
  const double _t871 = _t15*_t521;
  const double _t882 = (0.4e1 / 0.3e1)*na;
  const double _t887 = _t161*_t28;
  const double _t898 = 0.2e1*_t349;
  const double _t919 = 0.16e2*_t108;
  const double _t922 = 0.32e2*_t96;
  const double _t940 = _t11*_t790;
  const double _t947 = _t578 + _t97;
  const double _t948 = my_piecewise3(_t42, -_t947, 0);
  const double _t949 = (0.20e2 / 0.9e1)*_t186;
  const double _t950 = _t151*_t949;
  const double _t951 = my_piecewise3(_t40, 0, _t152*_t948 + _t341*_t950 + _t343*_t392 - _t393*_t575*_t78);
  const double _t952 = my_piecewise3(_t50, _t947, 0);
  const double _t953 = (0.20e2 / 0.9e1)*_t197;
  const double _t954 = _t147*_t953;
  const double _t955 = my_piecewise3(_t49, 0, _t148*_t952 + _t345*_t954 + _t347*_t397 - _t395*_t585*_t84);
  const double _t956 = -0.1e1 / 0.2e1*_t951 - 0.1e1 / 0.2e1*_t955;
  const double _t959 = -0.3e1 / 0.2e1*_t394 - 0.3e1 / 0.2e1*_t398;
  const double _t962 = _t237*na;
  const double _t968 = 0.48e2*na;
  const double _t974 = _t354*_t847;
  const double _t984 = -_t858;
  const double _t985 = _t15*_t860;
  const double _t986 = _t15*_t984 + _t790 + _t859 + _t985;
  const double _t1013 = _t96*_t968;
  const double _t1028 = (_t143 * _t143 * _t143);
  const double _t1029 = _t562 + _t577;
  const double _t1030 = _t15*_t560 + _t559;
  const double _t1031 = (_t150 * _t150 * _t150);
  const double _t1032 = -_t351 + _t370;
  const double _t1033 = _t351 + _t371;
  const double _t1037 = _t559 + _t578;
  const double _t1038 = my_piecewise3(_t42, -_t1037, 0);
  const double _t1039 = (_t151 * _t151 * _t151);
  const double _t1040 = (0.10e2 / 0.3e1)*_t186;
  const double _t1041 = _t1040*_t392;
  const double _t1042 = my_piecewise3(_t40, 0, _t1038*_t152 - _t1039*_t813 + _t1041*_t151);
  const double _t1043 = (_t147 * _t147 * _t147);
  const double _t1044 = my_piecewise3(_t50, _t1037, 0);
  const double _t1045 = (0.10e2 / 0.3e1)*_t197;
  const double _t1046 = _t1045*_t397;
  const double _t1047 = my_piecewise3(_t49, 0, -_t1043*_t820 + _t1044*_t148 + _t1046*_t147);
  const double _t1048 = -0.1e1 / 0.2e1*_t1042 - 0.1e1 / 0.2e1*_t1047;
  const double _t1058 = _t24*_t842;
  const double _t1064 = -_t15*_t611 - _t615;
  const double _t1067 = _t620*nb;
  const double _t1076 = _t643*nb;
  const double _t1120 = (0.2e1 / 0.3e1)*_t431;
  const double _t1121 = _t440*_t441;
  const double _t1123 = _t134*_t164;
  const double _t1133 = (0.2e1 / 0.3e1)*_t280;
  const double _t1188 = (0.4e1 / 0.3e1)*_t431;
  const double _t1189 = _t434*_t441;
  const double _t1193 = (0.4e1 / 0.3e1)*_t280;
  const double _t1210 = (0.1e1 / 0.9e1)*_t15;
  const double _t1212 = (0.4e1 / 0.9e1)*_t280;
  const double _t1286 = _t110*_t482;
  const double _t1291 = (0.1e1 / 0.3e1)*_t486;
  const double _t1295 = (0.1e1 / 0.24e2)*_t4;
  const double _t1296 = _t1295*_t482;
  const double _t1303 = _t15*_t486;
  const double _t1308 = (0.1e1 / 0.24e2)*_t264;
  const double _t1313 = _t440*_t482;
  const double _t1315 = (0.1e1 / 0.6e1)*_t486;
  const double _t1316 = _t1315*_t15;
  const double _t1336 = (0.1e1 / 0.12e2)*_t4;
  const double _t1359 = _t434*_t482;
  const double _t1362 = _t1291*_t15;
  const double _t1375 = _t1315*_t4;
  const double _t1412 = pow(_t8, -0.5e1 / 0.2e1);
  const double _t1414 = (0.1e1 / (_t8 * _t8));
  const double _t1415 = (0.3e1 / 0.4e1)*_t1414;
  const double _t1417 = _t15*_t482;
  const double _t1418 = (0.3e1 / 0.4e1)*_t1417;
  const double _t1420 = _t1412*_t7;
  const double _t1438 = (0.3e1 / 0.4e1)*_t1420;
  const double _t1441 = _t1415*_t264;
  const double _t1452 = _t216*_t482;
  const double _t513 = _t179*_t21;
  const double _t515 = _t20*_t269;
  const double _t516 = _t18*_t515;
  const double _t517 = _t514*_t516;
  const double _t518 = _t22*_t61;
  const double _t520 = _t518*_t519;
  const double _t523 = _t522*_t93;
  const double _t524 = _t102*_t522;
  const double _t525 = _t113*_t230;
  const double _t526 = _t200*_t525;
  const double _t527 = 0.3e1*_t526;
  const double _t528 = 0.3e1*_t201;
  const double _t529 = _t118*_t528;
  const double _t530 = 0.16e2*_t25;
  const double _t531 = _t121*_t61;
  const double _t532 = _t298*_t531;
  const double _t533 = _t530*_t532;
  const double _t534 = _hc5[5]*_t120*_t16*_t5;
  const double _t535 = _t223*_t522;
  const double _t537 = _t213*_t536;
  const double _t538 = _t220*_t536;
  const double _t539 = _hc0[0]*_t203;
  const double _t540 = _t231*_t539;
  const double _t541 = _t204*_t540;
  const double _t542 = 0.3e1*_t541;
  const double _t543 = 0.3e1*_t206;
  const double _t544 = _t118*_t543;
  const double _t545 = _t254*_t91;
  const double _t546 = _t246*_t36;
  const double _t547 = _t200*_t546;
  const double _t548 = _t92*nb;
  const double _t549 = _t254*_t548;
  const double _t550 = _t212*_t249;
  const double _t551 = _t37*_t550;
  const double _t552 = _t25*_t253;
  const double _t553 = _t219*_t552;
  const double _t554 = _t37*_t553;
  const double _t555 = _t202*_t55;
  const double _t556 = _t133*_t555;
  const double _t557 = _t205*_t556;
  const double _t569 = _hc3[1]*_t563 + _hc3[3]*_t558 + _hc4[1]*_t565 + _hc4[3]*_t566 + _t175*_t333 + _t177*_t334 + _t333*_t567 + _t334*_t568;
  const double _t570 = _t569*_t70;
  const double _t572 = _t107*_t170;
  const double _t573 = _t571*_t572;
  const double _t590 = _t155*_t589;
  const double _t592 = _t203*_t89;
  const double _t593 = _t591*_t592;
  const double _t594 = 0.4e1*_t92;
  const double _t595 = _t210*_t594;
  const double _t596 = _t203*_t36;
  const double _t597 = _t204*_t596;
  const double _t598 = _t200*_t597;
  const double _t599 = 0.2e1*_t598;
  const double _t602 = _t223*_t601;
  const double _t605 = _t604*_t73;
  const double _t606 = _t205*_t605;
  const double _t607 = _t603*_t606;
  const double _t608 = _t20*_t569;
  const double _t609 = _t30*_t608;
  const double _t610 = _t609*_t94;
  const double _t617 = _t101*_t616;
  const double _t618 = _t617*_t94;
  const double _t621 = _t219*_t222;
  const double _t622 = _t620*_t621;
  const double _t623 = _t212*_t29;
  const double _t624 = _t100*_t623;
  const double _t625 = _t620*_t624;
  const double _t626 = _t213*_t600 + _t220*_t600 + _t259*_t99 + _t570 - _t573 + _t590 + _t593 - _t595 + _t599 + _t602 + _t607 + _t610*nb + _t618*nb + _t622*nb + _t625*nb;
  const double _t627 = _t269*_t270;
  const double _t628 = _t627*_t69;
  const double _t629 = _t170*_t26;
  const double _t631 = _t629*_t630;
  const double _t632 = _t16*_t170;
  const double _t633 = _t273*_t632;
  const double _t634 = _t284*_t425;
  const double _t635 = 0.3e1*_t634;
  const double _t636 = _t286*_t90;
  const double _t637 = 0.3e1*_t636;
  const double _t638 = _t291*_t90;
  const double _t639 = 0.3e1*_t638;
  const double _t640 = _t293*_t74;
  const double _t641 = _t231*_t640;
  const double _t642 = 0.3e1*_t641;
  const double _t644 = _t31*_t643;
  const double _t645 = _t644*nb;
  const double _t646 = 0.6e1*_t232;
  const double _t647 = _t118*_t646;
  const double _t648 = _t238*_t643;
  const double _t649 = _t102*na;
  const double _t650 = _t643*_t649;
  const double _t651 = (0.1e1 / 0.3e1)*_t138;
  const double _t652 = _t317*_t651;
  const double _t653 = _t652*nb;
  const double _t654 = _t245*_t89;
  const double _t655 = _t305*_t434;
  const double _t656 = _t654*_t655;
  const double _t657 = _t110*_t132;
  const double _t658 = _t654*_t657;
  const double _t659 = (0.2e1 / 0.3e1)*_t658;
  const double _t660 = (0.32e2 / 0.3e1)*_t323;
  const double _t661 = _t660*nb;
  const double _t662 = _t245*_t309;
  const double _t663 = _t231*_t662;
  const double _t664 = _t118*_t247;
  const double _t665 = _t137*_t548;
  const double _t666 = _t317*_t665;
  const double _t667 = _t666*na;
  const double _t669 = _t25*_t668;
  const double _t670 = _t669*na;
  const double _t671 = _t317*nb;
  const double _t672 = (0.1e1 / 0.3e1)*_t671;
  const double _t673 = _hc6[1]*_t321;
  const double _t674 = (0.32e2 / 0.3e1)*_t673;
  const double _t675 = _t674*na;
  const double _t676 = _t669*nb;
  const double _t677 = _t300*_t594 + 0.3e1*_t628 + _t631 + 0.60e2*_t633 + _t635 + _t637 + _t639 + _t642 + _t645 + _t647 + _t648*nb + _t650*nb + _t653 + _t656 + _t659 + _t661 - _t663 - _t664 + _t665*_t675 + (0.1e1 / 0.3e1)*_t667 + _t670*_t672 + _t675*_t676;
  const double _t678 = _t181*_t26;
  const double _t679 = _t122*_t26;
  const double _t680 = _t25*_t679;
  const double _t682 = _hc7[3]*_t681;
  const double _t685 = _t263*_t280;
  const double _t687 = _hc5[9]*_t266;
  const double _t689 = _hc5[12]*_t688;
  const double _t690 = -_hc5[5]*_t684 + _t2*_t3*_t7*(-0.1e1 / 0.27e2*_t687 - 0.1e1 / 0.216e3*_t689) - _t268*_t686;
  const double _t691 = _t271*_t690;
  const double _t693 = _t274*_t692;
  const double _t696 = _hc9[1]*_t695;
  const double _t698 = _t279*_t697;
  const double _t699 = _hc9[10]*_t262;
  const double _t700 = _hc9[6]*_t267 + _t265*_t699;
  const double _t702 = _hc9[10]*_t4;
  const double _t704 = -_hc0[12]*_t106 - _hc9[10]*_t117;
  const double _t705 = _hc0[9]*_t267 + _hc9[6]*_t288 - _t106*_t704 + _t702*_t703;
  const double _t706 = -_hc0[5]*_t694 - _t109*_t705 + (0.8e1 / 0.9e1)*_t110*_t2*_t283*_t3 - 0.560e3 / 0.27e2*_t696 - 0.56e2 / 0.27e2*_t698 - _t700*_t701;
  const double _t707 = _t115*_t706;
  const double _t708 = (_t118 * _t118 * _t118);
  const double _t709 = _t58*_t708;
  const double _t711 = -_hc1[12]*_t106 - _hc8[10]*_t117;
  const double _t712 = -_hc8[10]*_t106 - _hc8[7]*_t117;
  const double _t713 = _hc1[9]*_t267 + _hc8[6]*_t288 - _t106*_t711 - _t117*_t712;
  const double _t714 = -_hc8[3]*_t117 - _hc8[7]*_t106;
  const double _t715 = _hc8[2]*_t288 + _hc8[6]*_t267 - _t106*_t712 - _t117*_t714;
  const double _t716 = _hc1[5]*_t684 + _hc8[1]*_t710 + _t106*_t713 + _t117*_t715 - _t276*_t289 - _t278*_t290;
  const double _t717 = _t58*_t716;
  const double _t718 = _hc0[5]*_t267 + _hc9[1]*_t288 - _t106*_t283 + (0.2e1 / 0.9e1)*_t282;
  const double _t719 = _t294*_t718;
  const double _t720 = _t114*_t293;
  const double _t721 = _t284*_t720;
  const double _t722 = 0.2e1*_t721;
  const double _t723 = -_hc1[5]*_t276 - _hc8[1]*_t278 + (0.8e1 / 0.3e1)*_t110*_t290*_t9 + (0.1e1 / 0.3e1)*_t2*_t289*_t3*_t7;
  const double _t724 = _t119*_t723;
  const double _t725 = _t119*_t291;
  const double _t727 = _t25*_t726;
  const double _t728 = _t299*_t727;
  const double _t729 = 0.3e1*_t116;
  const double _t730 = _t286*_t729;
  const double _t731 = _t291*_t729;
  const double _t732 = 0.3e1*_t285;
  const double _t733 = _t118*_t732;
  const double _t734 = 0.3e1*_t295;
  const double _t735 = _t118*_t734;
  const double _t736 = _t57*_t683;
  const double _t737 = _hc2[3]*_t34*_t681;
  const double _t739 = _t107*_t31;
  const double _t740 = _t739*nb;
  const double _t741 = _t134*_t307;
  const double _t742 = _t305*_t57;
  const double _t744 = _t309*_t56;
  const double _t745 = (0.1e1 / 0.2e1)*_t744;
  const double _t746 = (0.1e1 / 0.2e1)*_t312;
  const double _t747 = _t133*_t293;
  const double _t748 = (0.1e1 / 0.2e1)*_t310;
  const double _t751 = _hc6[3]*_t681;
  const double _t752 = _t750*_t751;
  const double _t753 = _hc0[0]*_t310;
  const double _t754 = _t434*_t742;
  const double _t755 = (0.2e1 / 0.3e1)*_t753;
  const double _t756 = (0.2e1 / 0.3e1)*_t308;
  const double _t757 = _t118*_t311;
  const double _t759 = _t120*_t322;
  const double _t760 = _t758*_t759;
  const double _t762 = _t138*nb;
  const double _t763 = _t762*na;
  const double _t765 = _t316*_t764;
  const double _t766 = (0.10e2 / 0.9e1)*_t765;
  const double _t767 = -_hc7[1]*_t684 + _t118*_t754 + _t118*_t756 - _t284*_t745 - _t286*_t746 - _t291*_t746 - _t314*_t752 - _t512*_t516 + _t655*_t753 + _t657*_t755 - _t682*_t683 - 0.1e1 / 0.9e1*_t685 + _t691 - 0.120e3*_t693 + _t707 + _t709 + _t717 + _t719 + _t722 + _t724 + _t725 - 0.10e2*_t728 + _t730 + _t731 + _t733 + _t735 - _t736*_t737 - _t738*_t740 - 0.14e2 / 0.27e2*_t741 - _t742*_t743 - _t747*_t748 - _t757 - _t760*_t761 - _t763*_t766;
  const double _t768 = -0.144e3*_t678 - 0.6e1*_t680 + _t767;
  const double _t769 = _t181*_t571;
  const double _t772 = 0.4e1*_t25;
  const double _t773 = _t210*_t772;
  const double _t774 = 0.6e1*_t357;
  const double _t775 = _t213*_t620;
  const double _t776 = _t220*_t620;
  const double _t777 = _t23*_t25;
  const double _t780 = 0.3e1*_t287;
  const double _t781 = 0.3e1*_t292;
  const double _t782 = 0.6e1*_t118;
  const double _t783 = _t116*_t782;
  const double _t784 = _t118*_t312;
  const double _t785 = _hc7[1]*_t779 + _t263*_t440 + 0.3e1*_t272 + 0.60e2*_t275 + _t300*_t772 - _t311 + _t645*na + _t653*na + _t661*na + _t732 + _t734 + _t754 + _t756 + _t780 + _t781 + _t783 - _t784;
  const double _t786 = _t22*_t778 + _t785;
  const double _t787 = _t160*_t259;
  const double _t791 = _t333*_t790;
  const double _t792 = _t334*_t790;
  const double _t793 = _hc4[2]*_t143;
  const double _t794 = _hc4[3]*_t178;
  const double _t795 = _hc3[3]*_t173;
  const double _t796 = _hc3[2]*_t144;
  const double _t797 = _hc3[1]*_t788 + _hc4[1]*_t789 + _t11*_t791 - _t11*_t792 + _t143*_t794 + _t144*_t795 + _t175*_t796 + _t177*_t793;
  const double _t798 = _t70*_t797;
  const double _t799 = _t145*_t627;
  const double _t800 = _t107*_t339;
  const double _t801 = -_t629*_t770;
  const double _t802 = _t340*_t516;
  const double _t803 = _t21*_t335;
  const double _t804 = _t171*_t803;
  const double _t805 = _t26*_t339;
  const double _t806 = _t16*_t339;
  const double _t807 = _t273*_t806;
  const double _t808 = _t273*_t518;
  const double _t809 = 0.80e2*_t808;
  const double _t824 = _t155*_t823;
  const double _t826 = _t101*_t825;
  const double _t827 = _t284*_t352;
  const double _t828 = _t156*_t286;
  const double _t829 = _t349*_t596;
  const double _t830 = _t204*_t829;
  const double _t831 = _t200*_t401;
  const double _t833 = _t592*_t832;
  const double _t834 = _t156*_t291;
  const double _t835 = _t118*_t201;
  const double _t836 = _t113*_t154;
  const double _t837 = _t640*_t836;
  const double _t838 = 0.2e1*_t634;
  const double _t839 = _t234*_t286;
  const double _t840 = _t234*_t291;
  const double _t841 = 0.2e1*_t641;
  const double _t843 = _t123*_t212;
  const double _t844 = _t300*_t92;
  const double _t845 = _t25*_t532;
  const double _t846 = (0.16e2 / 0.3e1)*_t845;
  const double _t848 = _t606*_t847;
  const double _t849 = _t118*_t206;
  const double _t851 = _t118*_t412;
  const double _t852 = 0.4e1*_t232;
  const double _t853 = _t118*_t852;
  const double _t854 = _t20*_t797;
  const double _t855 = _t30*_t854;
  const double _t856 = _t219*_t367;
  const double _t857 = _t161*_t623;
  const double _t864 = _t101*_t863;
  const double _t865 = _t222*_t372;
  const double _t866 = _t100*_t29;
  const double _t867 = _t364*_t866;
  const double _t869 = _t158*na;
  const double _t870 = _t162*na;
  const double _t872 = _t102*_t15;
  const double _t873 = _t521*_t872;
  const double _t874 = _t264*_t654;
  const double _t875 = (0.1e1 / 0.9e1)*_t305;
  const double _t876 = _t245*_t374;
  const double _t877 = _t264*_t876;
  const double _t878 = _t657*_t876;
  const double _t879 = _t138*_t317;
  const double _t880 = _t879*nb;
  const double _t881 = (0.64e2 / 0.9e1)*_t323;
  const double _t883 = _t662*_t836;
  const double _t884 = _t137*_t157;
  const double _t885 = _t884*na;
  const double _t886 = _t671*_t885;
  const double _t888 = _t25*_t887;
  const double _t889 = _t888*na;
  const double _t890 = _t671*_t889;
  const double _t891 = _t670*_t671;
  const double _t892 = (0.32e2 / 0.9e1)*_t673;
  const double _t893 = _t885*nb;
  const double _t894 = _t889*nb;
  const double _t895 = (0.64e2 / 0.9e1)*_t673;
  const double _t896 = _t665*_t895;
  const double _t897 = _t676*_t895;
  const double _t899 = _t525*_t898;
  const double _t900 = 0.2e1*_t350;
  const double _t901 = _t118*_t900;
  const double _t902 = _t123*_t364;
  const double _t903 = _hc0[0]*_t355;
  const double _t904 = _t231*_t903;
  const double _t905 = 0.2e1*_t904;
  const double _t906 = 0.2e1*_t356;
  const double _t907 = _t118*_t906;
  const double _t908 = _t349*_t546;
  const double _t909 = _t249*_t364;
  const double _t910 = _t380*na;
  const double _t911 = (0.4e1 / 0.3e1)*_t548;
  const double _t912 = _t382*na;
  const double _t913 = _t253*na;
  const double _t914 = _t209*_t913;
  const double _t915 = _t914*nb;
  const double _t916 = _t354*_t556;
  const double _t917 = _t89*_t916;
  const double _t918 = -_t227*_t803 - _t228 - _t239 - _t241 - _t243 - _t252 - _t256 - _t365*_t850 - _t366*_t850 - _t368*_t850 - _t372*_t915 - _t373*_t850 - _t415 - _t416 - _t418*_t912 - _t420 - _t422 + 0.48e2*_t678 + 0.2e1*_t680 + _t767 - _t882*_t909*nb + _t899 + _t901 - 0.1e1 / 0.3e1*_t902 + _t905 + _t907 - 0.1e1 / 0.3e1*_t908 - _t910*_t911 - 0.1e1 / 0.3e1*_t917;
  const double _t920 = 0.32e2*_t126;
  const double _t921 = 0.4e1*_t357;
  const double _t923 = _t922*_t93;
  const double _t924 = _t923*nb;
  const double _t925 = _t102*_t922;
  const double _t926 = _t925*nb;
  const double _t927 = (0.8e1 / 0.3e1)*_t139;
  const double _t928 = (0.2e1 / 0.3e1)*_t247;
  const double _t929 = (0.8e1 / 0.3e1)*_t249;
  const double _t930 = _t92*_t929;
  const double _t931 = _t930*nb;
  const double _t932 = (0.8e1 / 0.3e1)*_t25;
  const double _t933 = _t254*_t932;
  const double _t934 = _t933*nb;
  const double _t935 = _t224*_t365;
  const double _t936 = _t224*_t366;
  const double _t937 = _t224*_t368;
  const double _t938 = _t224*_t373;
  const double _t939 = _t158*_t208 + _t162*_t208 + _t31*_t825 + _t329 + _t330 + 0.2e1*_t336 + _t337 + _t785 + _t900 + _t906 + _t935*nb + _t936*nb + _t937*nb + _t938*nb;
  const double _t941 = _hc4[3]*_t385;
  const double _t942 = _hc3[3]*_t388;
  const double _t943 = -_hc3[1]*_t578 - _hc3[1]*_t97 + _hc4[1]*_t578 + _hc4[1]*_t97 + _t333*_t386 + _t334*_t387 + _t65*_t942 + _t68*_t941 - _t793*_t940 + _t796*_t940;
  const double _t944 = _t70*_t943;
  const double _t945 = -_t770*_t805;
  const double _t946 = _t21*_t389;
  const double _t957 = _t155*_t956;
  const double _t958 = _t399*_t525;
  const double _t960 = _t592*_t959;
  const double _t961 = _t118*_t400;
  const double _t963 = 0.2e1*_t827;
  const double _t964 = _t286*_t424;
  const double _t965 = _t401*_t898;
  const double _t966 = _t291*_t424;
  const double _t967 = 0.2e1*_t837;
  const double _t969 = _t123*_t405;
  const double _t970 = _t210*_t92;
  const double _t971 = _t157*_t300;
  const double _t972 = _t836*_t903;
  const double _t973 = _t605*_t89;
  const double _t975 = _t973*_t974;
  const double _t976 = _t118*_t402;
  const double _t977 = _t118*_t233;
  const double _t978 = 0.4e1*_t353;
  const double _t979 = _t118*_t978;
  const double _t980 = _t20*_t943;
  const double _t981 = _t30*_t980;
  const double _t982 = _t222*_t407;
  const double _t983 = _t405*_t866;
  const double _t987 = _t101*_t986;
  const double _t988 = _t367*_t372;
  const double _t989 = _t161*_t29;
  const double _t990 = _t364*_t989;
  const double _t991 = _t872*na;
  const double _t992 = _t399*_t546;
  const double _t993 = _t879*na;
  const double _t994 = _t418*nb;
  const double _t995 = (0.2e1 / 0.3e1)*_t375;
  const double _t996 = _t249*na;
  const double _t997 = _t996*nb;
  const double _t998 = (0.2e1 / 0.3e1)*_t997;
  const double _t999 = _t407*_t552;
  const double _t1000 = _t374*_t916;
  const double _t1001 = _t892*na;
  const double _t1002 = _t885*_t895;
  const double _t1003 = _t889*_t895;
  const double _t1004 = 0.4e1*_t358;
  const double _t1005 = _t158*_t922;
  const double _t1006 = _t1005*na;
  const double _t1007 = _t162*_t922;
  const double _t1008 = _t1007*na;
  const double _t1009 = _t157*_t929;
  const double _t1010 = _t1009*na;
  const double _t1011 = _t380*_t932;
  const double _t1012 = _t1011*na;
  const double _t1014 = 0.3e1*_t958;
  const double _t1015 = 0.3e1*_t961;
  const double _t1016 = _t409*_t522;
  const double _t1017 = _t406*_t536;
  const double _t1018 = _t408*_t536;
  const double _t1019 = 0.3e1*_t972;
  const double _t1020 = 0.3e1*_t976;
  const double _t1021 = _t23*_t378;
  const double _t1022 = _t380*_t777;
  const double _t1023 = _t157*nb;
  const double _t1024 = _t23*_t380;
  const double _t1025 = _t249*nb;
  const double _t1026 = _t1025*_t37;
  const double _t1027 = _t37*_t999;
  const double _t1034 = _hc3[1]*_t1029 + _hc3[3]*_t1031 + _hc4[1]*_t1030 + _hc4[3]*_t1028 + _t1032*_t793 + _t1033*_t796 + _t386*_t796 + _t387*_t793;
  const double _t1035 = _t1034*_t70;
  const double _t1036 = _t571*_t800;
  const double _t1049 = _t1048*_t155;
  const double _t1050 = _t596*_t959;
  const double _t1051 = _t1050*_t154;
  const double _t1052 = 0.2e1*_t401;
  const double _t1053 = _t1052*_t399;
  const double _t1054 = 0.4e1*_t210;
  const double _t1055 = _t1054*_t157;
  const double _t1056 = _t406*_t620;
  const double _t1057 = _t408*_t620;
  const double _t1059 = _t36*_t605;
  const double _t1060 = _t1059*_t974;
  const double _t1061 = _t1060*_t154;
  const double _t1062 = _t1034*_t20;
  const double _t1063 = _t1062*_t30;
  const double _t1065 = _t101*_t1064;
  const double _t1066 = _t367*_t407;
  const double _t1068 = _t405*_t989;
  const double _t1069 = _t1035 + _t1036 + _t1049 + _t1051 + _t1053 + _t1055 + _t1056 + _t1057 + _t1058*_t409 + _t1061 + _t1063*_t159 + _t1065*_t159 + _t1066*_t1067 + _t1067*_t1068;
  const double _t1070 = _t339*_t778;
  const double _t1071 = 0.3e1*_t827;
  const double _t1072 = 0.3e1*_t828;
  const double _t1073 = 0.3e1*_t834;
  const double _t1074 = 0.3e1*_t837;
  const double _t1075 = _t353*_t782;
  const double _t1077 = _t1076*_t158;
  const double _t1078 = _t1076*_t162;
  const double _t1079 = _t655*_t876;
  const double _t1080 = (0.2e1 / 0.3e1)*_t878;
  const double _t1081 = _t118*_t375;
  const double _t1082 = _t672*_t884;
  const double _t1083 = _t672*_t888;
  const double _t1084 = _t674*nb;
  const double _t1085 = _t1084*_t884;
  const double _t1086 = _t1084*_t888;
  const double _t1087 = _t1070 + _t1071 + _t1072 + _t1073 + _t1074 + _t1075 + _t1077*na + _t1078*na + _t1079 + _t1080 - _t1081 + _t1082*na + _t1083*na + _t1085*na + _t1086*na + _t644*na + _t652*na + _t660*na + 0.3e1*_t799 + 0.60e2*_t807 - _t883 + 0.4e1*_t971;
  const double _t1088 = 0.3e1*_t400;
  const double _t1089 = 0.3e1*_t402;
  const double _t1090 = 0.6e1*_t353;
  const double _t1091 = 0.6e1*_t358;
  const double _t1092 = _t158*_t522;
  const double _t1093 = _t162*_t522;
  const double _t1094 = _t409*_t601;
  const double _t1095 = _t200*_t230;
  const double _t1096 = _t1095*_t426;
  const double _t1097 = _t201*_t428;
  const double _t1098 = _t204*_t539;
  const double _t1099 = _t1098*_t88;
  const double _t1100 = _t1099*_t426;
  const double _t1101 = _t206*_t428;
  const double _t1102 = _t1096 - 0.1e1 / 0.2e1*_t1097 + _t1100 - 0.1e1 / 0.2e1*_t1101;
  const double _t1103 = _t425*_t435;
  const double _t1104 = 0.2e1*_t1103;
  const double _t1105 = _t234*_t443;
  const double _t1106 = _t231*_t74;
  const double _t1107 = _t1106*_t426;
  const double _t1108 = _t232*_t428;
  const double _t1109 = _t357*_t428;
  const double _t1110 = _t132*_t88;
  const double _t1111 = _hc0[0]*_t245;
  const double _t1112 = _t1111*_t453;
  const double _t1113 = _t1110*_t1112;
  const double _t1114 = _t1113*_t463;
  const double _t1115 = _t132*_t455;
  const double _t1116 = _t1115*_t654;
  const double _t1117 = _t1116*_t434;
  const double _t1118 = _t1107 - _t1108 - _t1109 - _t1114 + _t1117 + _t118*_t460;
  const double _t1119 = _t1104 + _t1105 + _t1118;
  const double _t1122 = -_hc9[10]*_t1121 - _hc9[6]*_t1120;
  const double _t1124 = _hc9[1]*_t1123;
  const double _t1125 = _t280*_t433;
  const double _t1126 = (0.28e2 / 0.9e1)*_t1124 + (0.4e1 / 0.9e1)*_t1125;
  const double _t1127 = -_t109*_t1122 + _t1126;
  const double _t1128 = _t1127*_t115;
  const double _t1129 = _hc8[2]*_t315;
  const double _t1130 = (0.14e2 / 0.9e1)*_t1129;
  const double _t1131 = _hc8[1]*_t1123;
  const double _t1132 = _t280*_t442;
  const double _t1134 = _hc8[7]*_t1133;
  const double _t1135 = -_hc8[10]*_t1121 - _hc8[6]*_t1120 - _t1134;
  const double _t1136 = _hc8[3]*_t1133;
  const double _t1137 = -_hc8[2]*_t1120 - _hc8[7]*_t1121 - _t1136;
  const double _t1138 = (0.4e1 / 0.3e1)*_t110*_t1137*_t9 + (0.2e1 / 0.3e1)*_t110*_t164*_t290 - _t1130 - 0.14e2 / 0.9e1*_t1131 - 0.1e1 / 0.9e1*_t1132 + (0.1e1 / 0.6e1)*_t1135*_t2*_t3*_t7;
  const double _t1139 = _t1138*_t58;
  const double _t1140 = -_t433*_t440 - 0.2e1 / 0.3e1*_t462;
  const double _t1141 = _t1140*_t294;
  const double _t1142 = _t435*_t720;
  const double _t1143 = _t119*_t467;
  const double _t1144 = _t296*_t443;
  const double _t1145 = 0.2e1*_t436;
  const double _t1146 = _t1145*_t118;
  const double _t1147 = _t114*_t426;
  const double _t1148 = _t1147*_t284;
  const double _t1149 = _t286*_t447;
  const double _t1150 = _t291*_t447;
  const double _t1151 = _t118*_t445;
  const double _t1152 = _t285*_t428;
  const double _t1153 = _t287*_t428;
  const double _t1154 = _t292*_t428;
  const double _t1155 = _t295*_t428;
  const double _t1156 = _t435*_t744;
  const double _t1157 = _t310*_t453;
  const double _t1158 = _t1157*_t132;
  const double _t1159 = _t280*_t456;
  const double _t1160 = _t305*_t455;
  const double _t1161 = _t15*_t306;
  const double _t1162 = _hc0[0]*_t56;
  const double _t1163 = _hc9[1]*_t1162;
  const double _t1164 = _t1163*_t164;
  const double _t1165 = _t455*_t753;
  const double _t1166 = _t1165*_t132;
  const double _t1167 = _t1128 + _t1139 + _t1141 + _t1142 + _t1143 + _t1144 + _t1146 + (0.1e1 / 0.2e1)*_t1148 + _t1149 + _t1150 + _t1151 - 0.1e1 / 0.2e1*_t1152 - 0.1e1 / 0.2e1*_t1153 - 0.1e1 / 0.2e1*_t1154 - 0.1e1 / 0.2e1*_t1155 - 0.1e1 / 0.3e1*_t1156 - _t1158*_t434 - 0.1e1 / 0.9e1*_t1159 - _t1160*_t736 + _t1161*_t1164 + _t1166*_t434 - _t118*_t449 - _t118*_t471 + _t118*_t472 - _t313*_t443 + _t454*_t743;
  const double _t1168 = 0.2e1*_t444;
  const double _t1169 = _t1145 + _t1168 + _t473;
  const double _t1170 = _t1*(_t1102 + _t1119 + _t1167) + _t1169 + _t461;
  const double _t1171 = 0.2e1*_t1096;
  const double _t1172 = 0.2e1*_t1100;
  const double _t1173 = -_t1097 - _t1101 + _t1171 + _t1172;
  const double _t1174 = _t425*_t464;
  const double _t1175 = 0.2e1*_t1174;
  const double _t1176 = _t234*_t467;
  const double _t1177 = 0.2e1*_t1107;
  const double _t1178 = 0.4e1*_t427;
  const double _t1179 = _t132*_t264;
  const double _t1180 = (0.2e1 / 0.3e1)*_hc9[1];
  const double _t1181 = _t1180*_t164;
  const double _t1182 = _t1179*_t1181;
  const double _t1183 = _t1111*_t1182;
  const double _t1184 = _t1183*_t88;
  const double _t1185 = _t1116*_t463;
  const double _t1186 = _t1177 + _t1178*_t118 - _t1184 + _t1185 - _t233*_t428 - _t235*_t428;
  const double _t1187 = _t1175 + _t1176 + _t1186;
  const double _t1190 = -_hc9[10]*_t1189 - _hc9[6]*_t1188;
  const double _t1191 = -_t109*_t1190 + (0.56e2 / 0.9e1)*_t1124 + (0.8e1 / 0.9e1)*_t1125;
  const double _t1192 = _t115*_t1191;
  const double _t1194 = _hc8[3]*_t1193;
  const double _t1195 = -_hc8[2]*_t1188 - _hc8[7]*_t1189 - _t1194;
  const double _t1196 = _hc8[7]*_t1193;
  const double _t1197 = -_hc8[10]*_t1189 - _hc8[6]*_t1188 - _t1196;
  const double _t1198 = (0.28e2 / 0.9e1)*_t1129;
  const double _t1199 = -0.4e1 / 0.3e1*_t110*_t164*_t290 + (0.28e2 / 0.9e1)*_t1131 + (0.2e1 / 0.9e1)*_t1132 + _t1198;
  const double _t1200 = (0.4e1 / 0.3e1)*_t110*_t1195*_t9 + (0.1e1 / 0.6e1)*_t1197*_t2*_t3*_t7 - _t1199;
  const double _t1201 = _t1200*_t58;
  const double _t1202 = _t294*_t435;
  const double _t1203 = _t464*_t720;
  const double _t1204 = (0.8e1 / 0.3e1)*_t437;
  const double _t1205 = _t1204 + (0.8e1 / 0.3e1)*_t439 + _t442*_t463;
  const double _t1206 = _t119*_t1205;
  const double _t1207 = 0.2e1*_t465;
  const double _t1208 = _t464*_t744;
  const double _t1209 = _t1161*_t455;
  const double _t1211 = _t1164*_t305;
  const double _t1213 = _t264*_t452;
  const double _t1214 = _t1181*_t1213;
  const double _t1215 = _t456*_t463;
  const double _t1216 = _t1148 + 0.2e1*_t1151 - _t1152 - _t1153 - _t1154 - _t1155 - _t1158*_t463 + _t1166*_t463 + _t118*_t1207 - _t118*_t1214 + _t118*_t1215 + _t1192 + _t1201 + _t1202 + _t1203 + _t1206 - 0.1e1 / 0.3e1*_t1208 - _t1209*_t57 + _t1210*_t1211 + _t1212*_t454 + _t286*_t469 + _t291*_t469 + _t296*_t467 - _t297*_t428 - _t313*_t467 - _t456*_t743;
  const double _t1217 = 0.2e1*_t468;
  const double _t1218 = 0.2e1*_t445;
  const double _t1219 = _t331*_t428;
  const double _t1220 = 0.4e1*_t448;
  const double _t1221 = _t1207 - _t1214 + _t1215 + _t1217 + _t1218 - _t1219 + _t1220 - _t296*_t428;
  const double _t1222 = _t352*_t435;
  const double _t1223 = _t443*_t90;
  const double _t1224 = _t156*_t443;
  const double _t1225 = _t230*_t349;
  const double _t1226 = _t1225*_t426;
  const double _t1227 = _t74*_t836;
  const double _t1228 = _t1227*_t426;
  const double _t1229 = _t350*_t428;
  const double _t1230 = _t88*_t903;
  const double _t1231 = _t1230*_t426;
  const double _t1232 = _t118*_t476;
  const double _t1233 = _t353*_t428;
  const double _t1234 = _t356*_t428;
  const double _t1235 = _t358*_t428;
  const double _t1236 = _t132*_t154;
  const double _t1237 = _t1112*_t1236;
  const double _t1238 = _t1115*_t876;
  const double _t1239 = _t1*(_t1103 + (0.1e1 / 0.2e1)*_t1107 - 0.1e1 / 0.2e1*_t1108 - 0.1e1 / 0.2e1*_t1109 - _t1113*_t434 + _t1116*_t440 + _t1167 + _t118*_t427 + _t1222 + _t1223 + _t1224 + _t1226 + (0.1e1 / 0.2e1)*_t1228 - 0.1e1 / 0.2e1*_t1229 + _t1231 + _t1232 - 0.1e1 / 0.2e1*_t1233 - 0.1e1 / 0.2e1*_t1234 - 0.1e1 / 0.2e1*_t1235 - _t1237*_t434 + _t1238*_t440) + _t1169 + _t430 + _t478;
  const double _t1240 = _t352*_t464;
  const double _t1241 = _t467*_t90;
  const double _t1242 = _t156*_t467;
  const double _t1243 = _t1237*_t463;
  const double _t1244 = _t1238*_t434;
  const double _t1245 = _t118*_t480 + _t1228 - _t1233 - _t1235 - _t1243 + _t1244;
  const double _t1246 = _t230*_t426;
  const double _t1247 = _t1246*_t898;
  const double _t1248 = 0.2e1*_t1231;
  const double _t1249 = -_t1229 - _t1234 + _t1247 + _t1248;
  const double _t1250 = _t230*_t399;
  const double _t1251 = _t1250*_t426;
  const double _t1252 = _t400*_t428;
  const double _t1253 = _t154*_t903;
  const double _t1254 = _t1253*_t426;
  const double _t1255 = _t402*_t428;
  const double _t1256 = _t1251 - 0.1e1 / 0.2e1*_t1252 + _t1254 - 0.1e1 / 0.2e1*_t1255;
  const double _t1257 = 0.2e1*_t1222;
  const double _t1258 = _t424*_t443;
  const double _t1259 = _t1245 + _t1257 + _t1258;
  const double _t1260 = _t1*(_t1167 + _t1256 + _t1259) + _t1169 + _t481;
  const double _t1261 = 0.2e1*_t1251;
  const double _t1262 = 0.2e1*_t1254;
  const double _t1263 = -_t1252 - _t1255 + _t1261 + _t1262;
  const double _t1264 = 0.2e1*_t1240;
  const double _t1265 = _t424*_t467;
  const double _t1266 = 0.2e1*_t1228;
  const double _t1267 = _t1183*_t154;
  const double _t1268 = _t1238*_t463;
  const double _t1269 = 0.4e1*_t1232 + _t1266 - _t1267 + _t1268 - _t412*_t428 - _t413*_t428;
  const double _t1270 = _t1264 + _t1265 + _t1269;
  const double _t1271 = 0.4e1*_t476;
  const double _t1272 = _t74*_t88;
  const double _t1273 = _t487*_t488;
  const double _t1274 = _t1272*_t1273;
  const double _t1275 = (0.1e1 / 0.2e1)*_t1274;
  const double _t1276 = _hc9[1]*_t483;
  const double _t1277 = _t1276*_t425;
  const double _t1278 = (0.1e1 / 0.2e1)*_t1277;
  const double _t1279 = _hc8[2]*_t497;
  const double _t1280 = _hc8[1]*_t483;
  const double _t1281 = _t1280*_t90;
  const double _t1282 = _t497*_t498;
  const double _t1283 = _hc9[1]*_t492;
  const double _t1284 = _t1283*_t425;
  const double _t1285 = _t1275 - _t1278 - _t1279*_t90 + (0.1e1 / 0.4e1)*_t1281 + _t1282*_t90 - _t1284;
  const double _t1287 = _t279*_t482;
  const double _t1288 = _t1180*_t1286 + _t1287*_t440;
  const double _t1289 = _t115*_t1288;
  const double _t1290 = _hc8[1]*_t1286;
  const double _t1292 = _hc8[3]*_t164;
  const double _t1293 = _t107*_t1292;
  const double _t1294 = _hc8[6]*_t264;
  const double _t1297 = _hc8[7]*_t15;
  const double _t1298 = _t1297*_t486;
  const double _t1299 = -0.1e1 / 0.3e1*_t1290 + _t1291*_t437 + (0.1e1 / 0.3e1)*_t1293 - _t1294*_t1296 + _t1295*_t1298;
  const double _t1300 = _t1299*_t58;
  const double _t1301 = _t1276*_t294;
  const double _t1302 = _t1283*_t294;
  const double _t1304 = _t451*_t488;
  const double _t1305 = _t1303*_t1304;
  const double _t1306 = _t116*_t1280;
  const double _t1307 = _t119*_t1280;
  const double _t1309 = _hc8[1]*_t482;
  const double _t1310 = _t1309*_t307;
  const double _t1311 = _t1303*_t307;
  const double _t1312 = (0.1e1 / 0.24e2)*_t1311;
  const double _t1314 = _hc9[1]*_t452;
  const double _t1317 = _hc8[1]*_t1314;
  const double _t1318 = _t114*_t435;
  const double _t1319 = _t1318*_t426;
  const double _t1320 = _t1319 - _t428*_t436 - _t428*_t444 + _t443*_t469;
  const double _t1321 = _hc8[2]*_t1312 - _t116*_t1279 + _t116*_t1282 - _t118*_t485 + _t118*_t491 - _t118*_t493 - _t119*_t1279 + _t119*_t1282 + _t1289 + _t1300 - 0.1e1 / 0.4e1*_t1301 - 0.1e1 / 0.2e1*_t1302 - 0.1e1 / 0.12e2*_t1305 + (0.1e1 / 0.4e1)*_t1306 + (0.1e1 / 0.4e1)*_t1307 - _t1308*_t1310 - _t1312*_t498 + _t1313*_t1314 + _t1316*_t1317 + _t1320;
  const double _t1322 = _t1*(_t1285 + _t1321) + _t500;
  const double _t1323 = (0.1e1 / 0.2e1)*_t1281;
  const double _t1324 = _t487*_t498;
  const double _t1325 = _t1324*_t90;
  const double _t1326 = (0.1e1 / 0.2e1)*_t1325;
  const double _t1327 = -_t1277;
  const double _t1328 = _hc8[2]*_t487;
  const double _t1329 = _t1328*_t90;
  const double _t1330 = -0.1e1 / 0.2e1*_t1329;
  const double _t1331 = 0.2e1*_t1284;
  const double _t1332 = -_t1331;
  const double _t1333 = _t1286*_t432 + _t1287*_t434;
  const double _t1334 = _t115*_t1333;
  const double _t1335 = _hc8[6]*_t4;
  const double _t1337 = -0.2e1 / 0.3e1*_t1290 + (0.2e1 / 0.3e1)*_t1293 + _t1298*_t1336 - _t1313*_t1335 + _t438*_t486;
  const double _t1338 = _t1337*_t58;
  const double _t1339 = _t1147*_t464;
  const double _t1340 = _t447*_t467;
  const double _t1341 = _t428*_t465;
  const double _t1342 = _t428*_t468;
  const double _t1343 = _t118*_t490;
  const double _t1344 = (0.1e1 / 0.2e1)*_t1301;
  const double _t1345 = (0.1e1 / 0.2e1)*_t1306;
  const double _t1346 = _t116*_t1324;
  const double _t1347 = (0.1e1 / 0.2e1)*_t1346;
  const double _t1348 = _t119*_t1324;
  const double _t1349 = _t118*_t484;
  const double _t1350 = _t116*_t1328;
  const double _t1351 = (0.1e1 / 0.2e1)*_t1350;
  const double _t1352 = _t119*_t1328;
  const double _t1353 = _t1304*_t15;
  const double _t1354 = _t1315*_t1353;
  const double _t1355 = _hc8[1]*_t307;
  const double _t1356 = _t1313*_t1355;
  const double _t1357 = (0.1e1 / 0.12e2)*_t1311;
  const double _t1358 = _t1357*_t498;
  const double _t1360 = _t1314*_t1359;
  const double _t1361 = _hc8[2]*_t1357;
  const double _t1363 = _t1317*_t1362;
  const double _t1364 = -_t118*_t502 - _t1302 + (0.1e1 / 0.2e1)*_t1307 + _t1343 - _t1344 + _t1345 + _t1347 + (0.1e1 / 0.2e1)*_t1348 - _t1349 - _t1351 - 0.1e1 / 0.2e1*_t1352 - _t1354 - _t1356 - _t1358 + _t1360 + _t1361 + _t1363;
  const double _t1365 = _t1320 + _t1334 + _t1338 + (0.1e1 / 0.2e1)*_t1339 + _t1340 - 0.1e1 / 0.2e1*_t1341 - 0.1e1 / 0.2e1*_t1342 + _t1364;
  const double _t1366 = _t1*(_t1274 + _t1323 + _t1326 + _t1327 + _t1330 + _t1332 + _t1365) + _t506;
  const double _t1367 = 0.2e1*_t1274;
  const double _t1368 = 0.2e1*_t1277;
  const double _t1369 = 0.4e1*_t1284;
  const double _t1370 = _t1281 + _t1325 - _t1329 + _t1367 - _t1368 - _t1369;
  const double _t1371 = _hc9[1]*_t1286;
  const double _t1372 = _t1287*_t463 + (0.8e1 / 0.3e1)*_t1371;
  const double _t1373 = _t115*_t1372;
  const double _t1374 = _t1335*_t482;
  const double _t1376 = -0.4e1 / 0.3e1*_t1290 + (0.4e1 / 0.3e1)*_t1293 + _t1297*_t1375 - _t1374*_t434 + _t466*_t486;
  const double _t1377 = _t1376*_t58;
  const double _t1378 = 0.2e1*_t464;
  const double _t1379 = 0.4e1*_t467;
  const double _t1380 = 0.2e1*_t1302;
  const double _t1381 = _t1291*_t1353;
  const double _t1382 = _t1355*_t1359;
  const double _t1383 = _t307*_t498;
  const double _t1384 = _t1316*_t1383;
  const double _t1385 = _t1314*_t482;
  const double _t1386 = _t1385*_t463;
  const double _t1387 = _hc8[2]*_t307;
  const double _t1388 = _t1316*_t1387;
  const double _t1389 = _hc8[1]*_t1303;
  const double _t1390 = _t1180*_t1389;
  const double _t1391 = _t1390*_t452;
  const double _t1392 = -_t118*_t508 + _t118*_t509 - _t118*_t510 - _t1301 + _t1306 + _t1307 + _t1346 + _t1348 - _t1350 - _t1352 - _t1380 - _t1381 - _t1382 - _t1384 + _t1386 + _t1388 + _t1391;
  const double _t1393 = _t1147*_t1378 - _t1207*_t428 - _t1217*_t428 + _t1373 + _t1377 + _t1379*_t447 + _t1392;
  const double _t1394 = _t1273*_t74;
  const double _t1395 = _t1394*_t154;
  const double _t1396 = (0.1e1 / 0.2e1)*_t1395;
  const double _t1397 = _t1276*_t352;
  const double _t1398 = (0.1e1 / 0.2e1)*_t1397;
  const double _t1399 = _t1280*_t156;
  const double _t1400 = _t1283*_t352;
  const double _t1401 = -_t1279*_t156 + _t1282*_t156 + _t1396 - _t1398 + (0.1e1 / 0.4e1)*_t1399 - _t1400;
  const double _t1402 = _t1*(_t1321 + _t1401) + _t500;
  const double _t1403 = _t1324*_t156;
  const double _t1404 = _t1328*_t156;
  const double _t1405 = 0.2e1*_t1400;
  const double _t1406 = _t1395 - _t1397 + (0.1e1 / 0.2e1)*_t1399 + (0.1e1 / 0.2e1)*_t1403 - 0.1e1 / 0.2e1*_t1404 - _t1405;
  const double _t1407 = _t1*(_t1365 + _t1406) + _t506;
  const double _t1408 = 0.2e1*_t1395;
  const double _t1409 = 0.2e1*_t1397;
  const double _t1410 = 0.4e1*_t1400;
  const double _t1411 = _t1399 + _t1403 - _t1404 + _t1408 - _t1409 - _t1410;
  const double _t1413 = _t264*_t489;
  const double _t1416 = _t1413*_t1415;
  const double _t1419 = _hc8[2]*_t1418*_t446;
  const double _t1421 = _hc8[3]*_t58;
  const double _t1422 = _t1417*_t1421;
  const double _t1423 = _hc8[1]*_t489;
  const double _t1424 = _t1418*_t1423;
  const double _t1425 = _t1414*_t58;
  const double _t1426 = _t1425*_t264;
  const double _t1427 = (0.3e1 / 0.8e1)*_t498;
  const double _t1428 = ((_hc8[1]) * (_hc8[1]) * (_hc8[1]));
  const double _t1429 = _t1417*_t1428;
  const double _t1430 = _t1429*_t58;
  const double _t1431 = -0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1414*_t264*_t34*_t54*_t55 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1412*_t34*_t54*_t55*_t7 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc9[1]*_t15*_t34*_t482*_t498*_t54*_t55 - 0.3e1 / 0.8e1*_hc2[0]*_hc8[1]*_hc8[2]*_t15*_t34*_t36*_t482*_t54*_t55 - 0.3e1 / 0.8e1*_hc2[0]*_hc8[2]*_t1414*_t264*_t34*_t36*_t54*_t55 + _t1416 + _t1419 + (0.3e1 / 0.8e1)*_t1420*_t166 + (0.1e1 / 0.8e1)*_t1422 + _t1424 + _t1426*_t1427 + (0.1e1 / 0.8e1)*_t1430;
  const double _t1432 = -_t1*_t1431;
  const double _t1433 = _t1413*_t1414;
  const double _t1434 = (0.3e1 / 0.2e1)*_t1433;
  const double _t1435 = (0.3e1 / 0.2e1)*_hc8[2];
  const double _t1436 = _t1417*_t1435;
  const double _t1437 = _t1436*_t446;
  const double _t1439 = _t1417*_t1423;
  const double _t1440 = (0.3e1 / 0.2e1)*_t1439;
  const double _t1442 = -0.3e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1414*_t264*_t34*_t54*_t55 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1412*_t34*_t54*_t55*_t7 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc9[1]*_t15*_t34*_t482*_t498*_t54*_t55 - 0.3e1 / 0.4e1*_hc2[0]*_hc8[1]*_hc8[2]*_t15*_t34*_t36*_t482*_t54*_t55 - 0.3e1 / 0.4e1*_hc2[0]*_hc8[2]*_t1414*_t264*_t34*_t36*_t54*_t55 + (0.1e1 / 0.4e1)*_t1422 + (0.1e1 / 0.4e1)*_t1430 + _t1434 + _t1437 + _t1438*_t166 + _t1440 + _t1441*_t499;
  const double _t1443 = -_t1*_t1442;
  const double _t1444 = 0.3e1*_t1433;
  const double _t1445 = _hc8[2]*_t1417;
  const double _t1446 = 0.3e1*_t1445*_t446;
  const double _t1447 = _t1420*_t166;
  const double _t1448 = 0.3e1*_t1439;
  const double _t1449 = _t1426*_t498;
  const double _t1450 = -0.6e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1414*_t264*_t34*_t54*_t55 - 0.3e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1412*_t34*_t54*_t55*_t7 - 0.3e1*_hc0[0]*_hc2[0]*_hc9[1]*_t15*_t34*_t482*_t498*_t54*_t55 - 0.3e1 / 0.2e1*_hc2[0]*_hc8[1]*_hc8[2]*_t15*_t34*_t36*_t482*_t54*_t55 - 0.3e1 / 0.2e1*_hc2[0]*_hc8[2]*_t1414*_t264*_t34*_t36*_t54*_t55 + (0.1e1 / 0.2e1)*_t1422 + (0.1e1 / 0.2e1)*_t1430 + _t1444 + _t1446 + (0.3e1 / 0.2e1)*_t1447 + _t1448 + (0.3e1 / 0.2e1)*_t1449;
  const double _t1451 = -_t1*_t1450;
  const double _t1453 = _hc8[2]*_t1452*_t446;
  const double _t1454 = _t1423*_t1452;
  const double _t1455 = -0.12e2*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1414*_t264*_t34*_t54*_t55 - 0.6e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1412*_t34*_t54*_t55*_t7 - 0.6e1*_hc0[0]*_hc2[0]*_hc9[1]*_t15*_t34*_t482*_t498*_t54*_t55 - 0.3e1*_hc2[0]*_hc8[1]*_hc8[2]*_t15*_t34*_t36*_t482*_t54*_t55 - 0.3e1*_hc2[0]*_hc8[2]*_t1414*_t264*_t34*_t36*_t54*_t55 + _t1422 + _t1430 + 0.6e1*_t1433 + 0.3e1*_t1447 + 0.3e1*_t1449 + _t1453 + _t1454;
  const double d3F_dna3 = _t1*(-_t212*_t534 - _t23*_t549 - _t25*_t545 - _t250*_t91 - _t512*_t513 + _t513*_t514 + _t517 + _t520 - _t523 - _t524 + _t527 + _t529 + _t533 - _t535*na - _t537*na - _t538*na + _t542 + _t544 - 0.1e1 / 0.2e1*_t547 - _t551*nb - _t554*nb - 0.1e1 / 0.2e1*_t557 + _t626 + _t677 + _t768) + _t102*_t601 - _t126*_t521 - _t139*_t91 + _t170*_t771 + 0.3e1*_t180 - _t23*_t376 - _t236 - _t247 - _t382*_t777 - _t523*na - _t524*na + _t528 + _t543 + _t601*_t93 + _t602*na - _t613*_t632 + _t646 - _t769 - _t773 + _t774 + _t775*nb + _t776*nb + _t786;
  const double d3F_dna2_dnb = _t1*(_t100*_t826 - _t118*_t417 + _t159*_t855 + _t159*_t856 + _t159*_t857 + _t159*_t864 - _t182*_t800 + _t208*_t365 + _t208*_t366 + _t208*_t368 + _t208*_t373 - _t210*_t418 - _t213*_t363 + _t214 - _t220*_t363 + _t221 - _t223*_t850 + _t225 + _t238*_t871 - _t240*nb - _t251*nb - _t255*nb + _t258*_t805 + _t300*_t418 + _t302*_t521 + _t302*_t842 + _t306*_t877 + _t319 + _t325 - _t338*_t513 - _t340*_t513 - _t379*_t550 - _t379*_t553 + _t410*_t865 + _t410*_t867 - _t414*_t93 + _t526 + _t541 - 0.1e1 / 0.6e1*_t547 - _t549*_t882 - 0.1e1 / 0.6e1*_t557 + 0.2e1*_t628 + 0.40e2*_t633 + (0.4e1 / 0.9e1)*_t658 - 0.2e1 / 0.3e1*_t663 - 0.2e1 / 0.3e1*_t664 + (0.2e1 / 0.9e1)*_t667 + _t787 + _t798 + _t799 + _t801 + _t802 + _t804 + 0.20e2*_t807 + _t809 + _t824 + _t825*_t93 + _t827 + _t828 + _t830 + _t831 + _t833 + _t834 + _t835 + _t837 + _t838 + _t839 + _t840 + _t841 - 0.1e1 / 0.6e1*_t843 + (0.8e1 / 0.3e1)*_t844 + _t846 + _t848 + _t849 + _t851 + _t853 + _t868*_t869 + _t868*_t870 + _t873*na + _t874*_t875 + (0.2e1 / 0.9e1)*_t878 + (0.2e1 / 0.9e1)*_t880 + _t881*nb - 0.1e1 / 0.3e1*_t883 + (0.1e1 / 0.9e1)*_t886 + (0.1e1 / 0.9e1)*_t890 + (0.2e1 / 0.9e1)*_t891 + _t892*_t893 + _t892*_t894 + _t896*na + _t897*na + _t918) - _t170*_t919 + _t226 - 0.2e1 / 0.3e1*_t236 + _t384 + _t423 + _t852 - _t920*nb + _t921 - _t924*na - _t926*na - _t927*nb - _t928 - _t931*na - _t934*na + _t939;
  const double d3F_dna_dnb2 = _t1*(-0.1e1 / 0.6e1*_t1000 + _t1001*_t665 + _t1001*_t676 + _t1002*nb + _t1003*nb - _t118*_t248 - _t118*_t995 + _t158*_t825 - _t158*_t962 + _t159*_t981 + _t159*_t982 + _t159*_t983 + _t159*_t987 + _t161*_t826 - _t162*_t962 + _t182*_t572 + _t208*_t409 + _t238*_t868 + _t258*_t629 + _t301*_t991 + _t302*_t968 + _t303 + _t306*_t874 + _t318*nb + _t324*nb - _t338*_t946 + _t340*_t946 + _t359*_t406 + _t359*_t408 - _t363*_t406 - _t363*_t408 - _t379*_t999 - _t405*_t998 - _t409*_t850 + _t410*_t988 + _t410*_t990 - _t419*na - _t421*na + _t628 + 0.20e2*_t633 + _t634 + _t636 + _t638 + _t641 + (0.2e1 / 0.9e1)*_t658 - 0.1e1 / 0.3e1*_t663 + (0.1e1 / 0.9e1)*_t667 - _t787 + 0.2e1*_t799 - _t802 - _t804 + 0.40e2*_t807 - _t809 + (0.4e1 / 0.3e1)*_t844 - _t846 + _t869*_t871 + _t870*_t871 + _t875*_t877 + (0.4e1 / 0.9e1)*_t878 + _t881*na - 0.2e1 / 0.3e1*_t883 + (0.2e1 / 0.9e1)*_t886 + (0.2e1 / 0.9e1)*_t890 + (0.1e1 / 0.9e1)*_t891 - _t910*_t994 + _t918 + _t935 + _t936 + _t937 + _t938 + _t944 + _t945 + _t957 + _t958 + _t960 + _t961 + _t963 + _t964 + _t965 + _t966 + _t967 - 0.1e1 / 0.6e1*_t969 + (0.4e1 / 0.3e1)*_t970 + (0.8e1 / 0.3e1)*_t971 + _t972 + _t975 + _t976 + _t977 + _t979 - 0.1e1 / 0.6e1*_t992 + (0.2e1 / 0.9e1)*_t993) + _t1004 - _t1006*nb - _t1008*nb - _t1010*nb - _t1012*nb - _t172 + _t257 - _t339*_t919 - 0.2e1 / 0.3e1*_t360 + _t411 - _t920*na - _t927*na + _t939 + _t978 - _t995;
  const double d3F_dnb3 = _t1*(-0.1e1 / 0.2e1*_t1000 - _t1013*_t158 - _t1013*_t162 + _t1014 + _t1015 - _t1016*na - _t1017*na - _t1018*na + _t1019 + _t1020 - _t1021 - _t1022 - _t1023*_t1024 - _t1026*_t405 - _t1027*nb + _t1069 + _t1087 - _t405*_t534 - _t512*_t946 - _t514*_t946 - _t517 - _t520 - _t533 + _t768 + _t787 - 0.1e1 / 0.2e1*_t992) - _t1021*nb - _t1022*nb + _t1056*nb + _t1057*nb + _t1058*_t158 + _t1058*_t162 + _t1088 + _t1089 + _t1090 + _t1091 - _t1092*na - _t1093*na + _t1094*na - _t126*_t968 - _t139*_t23 - _t339*_t771 - _t360 - _t375 + 0.3e1*_t390 - _t613*_t806 + _t769 + _t773 + _t786;
  const double d3F_dna2_dgaa = _t1170;
  const double d3F_dna2_dgab = _t1*(_t1173 + _t1187 + _t1216) + _t1178 + _t1221 - _t234*_t428;
  const double d3F_dna2_dgbb = _t1170;
  const double d3F_dna_dnb_dgaa = _t1239;
  const double d3F_dna_dnb_dgab = _t1*(_t1118 + _t1174 + _t1216 + _t1240 + _t1241 + _t1242 + _t1245 + _t1249) + _t1221 + _t461 + _t481;
  const double d3F_dna_dnb_dgbb = _t1239;
  const double d3F_dnb2_dgaa = _t1260;
  const double d3F_dnb2_dgab = _t1*(_t1216 + _t1263 + _t1270) + _t1221 + _t1271 - _t424*_t428;
  const double d3F_dnb2_dgbb = _t1260;
  const double d3F_dna_dgaa2 = _t1322;
  const double d3F_dna_dgaa_dgab = _t1366;
  const double d3F_dna_dgaa_dgbb = _t1322;
  const double d3F_dna_dgab2 = _t1*(_t1370 + _t1393) + _t511;
  const double d3F_dna_dgab_dgbb = _t1366;
  const double d3F_dna_dgbb2 = _t1322;
  const double d3F_dnb_dgaa2 = _t1402;
  const double d3F_dnb_dgaa_dgab = _t1407;
  const double d3F_dnb_dgaa_dgbb = _t1402;
  const double d3F_dnb_dgab2 = _t1*(_t1393 + _t1411) + _t511;
  const double d3F_dnb_dgab_dgbb = _t1407;
  const double d3F_dnb_dgbb2 = _t1402;
  const double d3F_dgaa3 = _t1432;
  const double d3F_dgaa2_dgab = _t1443;
  const double d3F_dgaa2_dgbb = _t1432;
  const double d3F_dgaa_dgab2 = _t1451;
  const double d3F_dgaa_dgab_dgbb = _t1443;
  const double d3F_dgaa_dgbb2 = _t1432;
  const double d3F_dgab3 = -_t1*_t1455;
  const double d3F_dgab2_dgbb = _t1451;
  const double d3F_dgab_dgbb2 = _t1443;
  const double d3F_dgbb3 = _t1432;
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
  const double _t1456 = -_t107*_t858;
  const double _t1457 = _t107*_t984;
  const double _t1458 = -_t15*_t860;
  const double _t1459 = 0.6e1*_t24;
  const double _t1462 = _t561*_t96;
  const double _t1469 = 0.192e3*_t61;
  const double _t1473 = 0.48e2*_t108;
  const double _t1480 = 0.16e2*_t62;
  const double _t1483 = 0.48e2*_t15;
  const double _t1484 = _t1483*_t99;
  const double _t1485 = 0.48e2*_t62;
  const double _t1486 = _t26*_t643;
  const double _t1487 = _t16*_t273;
  const double _t1488 = 0.120e3*_t1487;
  const double _t1491 = (0.40e2 / 0.81e2)/(_t79 * _t79 * _t79 * _t79);
  const double _t1492 = _t1491*_t75;
  const double _t1493 = -_t770;
  const double _t1494 = _t11*_t613;
  const double _t1495 = _t1493 + _t1494;
  const double _t1496 = _t574*_t75;
  const double _t1497 = _t1496*_t184;
  const double _t1498 = (0.40e2 / 0.81e2)/(_t85 * _t85 * _t85 * _t85);
  const double _t1499 = _t1498*_t82;
  const double _t1500 = _t584*_t82;
  const double _t1501 = _t1500*_t195;
  const double _t1503 = 0.192e3*nb;
  const double _t1504 = _t1503*_t96;
  const double _t1507 = 0.96e2*nb;
  const double _t1508 = _t1507*_t96;
  const double _t1531 = 0.16e2*_t24;
  const double _t1532 = _t1531*nb;
  const double _t1535 = _t24*_t521;
  const double _t1539 = 0.288e3*nb;
  const double _t1544 = 0.384e3*nb;
  const double _t1546 = _t738*_t96;
  const double _t1547 = _t1546*nb;
  const double _t1548 = _t922*na;
  const double _t1549 = _t1548*nb;
  const double _t1551 = 0.2e1*_t591;
  const double _t1554 = 0.3e1*_t200;
  const double _t1558 = 0.192e3*na;
  const double _t1559 = _t1558 - 0.192e3*nb;
  const double _t1560 = _t26*_t273;
  const double _t1561 = 0.120e3*_t1560;
  const double _t1562 = _t1561 + _t643;
  const double _t1578 = _t1532*na;
  const double _t1579 = _t601*na;
  const double _t1580 = 0.144e3*na;
  const double _t1581 = _t15*_t1580;
  const double _t1582 = _t1581*nb;
  const double _t1583 = _t15*_t1539;
  const double _t1602 = (0.8e1 / 0.9e1)*_t280;
  const double _t1622 = 0.2e1*_t200;
  const double _t1634 = na*nb;
  const double _t1651 = _t219*_t28;
  const double _t1657 = _t137*_t1634;
  const double _t1673 = (0.2e1 / 0.9e1)*_t107;
  const double _t1674 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t1675 = _t1674*_t2;
  const double _t1676 = (0.1e1 / 0.216e3)*_t120;
  const double _t1677 = (0.140e3 / 0.81e2)*_t321;
  const double _t1678 = (0.7e1 / 0.27e2)*_t315;
  const double _t1679 = _t120*_t9;
  const double _t1681 = (0.28e2 / 0.3e1)*_t277;
  const double _t1712 = _t137*na;
  const double _t1719 = 0.144e3*_t15;
  const double _t1722 = _t1558*_t96;
  const double _t1725 = _t125*nb;
  const double _t1732 = _t11*_t559;
  const double _t1744 = 0.36e2*_t108;
  const double _t1751 = _t160*_t630;
  const double _t1752 = 0.60e2*_t1487;
  const double _t1757 = _t1494 - _t258;
  const double _t1758 = (0.10e2 / 0.9e1)*_t341;
  const double _t1759 = _t151*_t574*_t78;
  const double _t1760 = (0.10e2 / 0.9e1)*_t1759;
  const double _t1761 = (0.10e2 / 0.9e1)*_t345;
  const double _t1762 = _t147*_t584*_t84;
  const double _t1763 = (0.10e2 / 0.9e1)*_t1762;
  const double _t1764 = 0.48e2*_t96;
  const double _t1765 = 0.12e2*_t24;
  const double _t1767 = 0.24e2*_t24;
  const double _t1777 = _t842*_t96;
  const double _t1783 = 0.2e1*_t823;
  const double _t1784 = 0.2e1*_t832;
  const double _t1795 = 0.144e3*nb;
  const double _t1799 = _t107*nb;
  const double _t1800 = _t1799*_t738;
  const double _t1801 = _t522*na;
  const double _t1802 = _t536*na;
  const double _t1805 = 0.3e1*_t349;
  const double _t1812 = _t1580 - 0.144e3*nb;
  const double _t1813 = -_t521 + _t968;
  const double _t1819 = _t1067*_t372;
  const double _t1820 = _t1076*na;
  const double _t1825 = -0.7e1 / 0.2e1*_t149 - 0.7e1 / 0.2e1*_t153;
  const double _t1854 = _t37*nb;
  const double _t1913 = _t16*_t613;
  const double _t1919 = 0.216e3*nb;
  const double _t1920 = _t15*_t1919;
  const double _t1930 = 0.8e1*_t1560;
  const double _t1931 = _t11*_t258;
  const double _t1932 = 0.8e1*_t11*_t96;
  const double _t1937 = _t160*_t770;
  const double _t1940 = _t258*_t26;
  const double _t1941 = 0.20e2*_t1487;
  const double _t1952 = _t922*nb;
  const double _t1955 = 0.2e1*_t956;
  const double _t1958 = 0.4e1*_t349;
  const double _t1965 = _t1531*na;
  const double _t1968 = _t15*_t968;
  const double _t1969 = _t15*_t1507;
  const double _t1976 = -0.5e1 / 0.2e1*_t394 - 0.5e1 / 0.2e1*_t398;
  const double _t1980 = _t1558*_t1799;
  const double _t1981 = 0.2e1*_t959;
  const double _t1993 = _t868*na;
  const double _t1995 = _t15*_t738*nb;
  const double _t2009 = (0.8e1 / 0.3e1)*na;
  const double _t2060 = 0.64e2*_t96;
  const double _t2061 = _t2060*nb;
  const double _t2063 = _t2061*na;
  const double _t2064 = _t1580*nb;
  const double _t2067 = (0.16e2 / 0.3e1)*na;
  const double _t2068 = (0.16e2 / 0.3e1)*nb;
  const double _t2072 = 0.18e2*_t15;
  const double _t2073 = _t11*_t2072;
  const double _t2078 = _t1494 + _t258;
  const double _t2079 = _t1496*_t393;
  const double _t2080 = _t1500*_t395;
  const double _t2082 = -0.3e1 / 0.2e1*_t1042 - 0.3e1 / 0.2e1*_t1047;
  const double _t2086 = 0.3e1*_t959;
  const double _t2095 = _t1976*_t354;
  const double _t2097 = _t107*_t1539;
  const double _t2098 = 0.2e1*_t399;
  const double _t2101 = 0.6e1*_t349;
  const double _t2127 = _t1483*_t160;
  const double _t2128 = _t1494 + _t770;
  const double _t2132 = 0.3e1*_t399;
  const double _t2134 = _t24*_t968;
  const double _t2135 = 0.288e3*na;
  const double _t2136 = _t15*_t2135;
  const double _t2138 = _t107*_t1544;
  const double _t2139 = 0.8e1*_t399;
  const double _t2142 = 0.16e2*na;
  const double _t2150 = _t1535*na;
  const double _t2194 = (0.1e1 / 0.3e1)*_t280;
  const double _t2197 = (0.1e1 / 0.6e1)*_t15;
  const double _t2209 = _t164*_t320;
  const double _t2211 = (0.14e2 / 0.9e1)*_t315;
  const double _t2212 = (0.14e2 / 0.9e1)*_t1123;
  const double _t2213 = _t280*_t441;
  const double _t2217 = (0.28e2 / 0.9e1)*_t1123;
  const double _t2218 = (0.1e1 / 0.9e1)*_t2213;
  const double _t2236 = _t120*_t164;
  const double _t2237 = (0.1e1 / 0.36e2)*_t2236;
  const double _t2243 = (0.14e2 / 0.27e2)*_t315;
  const double _t2252 = _t107*_t164;
  const double _t2253 = (0.1e1 / 0.12e2)*_t15;
  const double _t2286 = (0.1e1 / 0.3e1)*_t15;
  const double _t2289 = (0.28e2 / 0.9e1)*_t315;
  const double _t2290 = (0.8e1 / 0.3e1)*_t431;
  const double _t2291 = (0.2e1 / 0.9e1)*_t2213;
  const double _t2336 = (0.1e1 / 0.9e1)*_t280;
  const double _t2365 = (0.2e1 / 0.9e1)*_t15;
  const double _t2455 = _t134*_t482;
  const double _t2458 = (0.1e1 / 0.3e1)*_t1286;
  const double _t2464 = _t107*_t486;
  const double _t2465 = (0.1e1 / 0.18e2)*_t2464;
  const double _t2467 = _t1291*_t280;
  const double _t2468 = (0.1e1 / 0.3e1)*_t2252;
  const double _t2469 = _t1295*_t1303;
  const double _t2480 = (0.1e1 / 0.9e1)*_t2464;
  const double _t2481 = _t120*_t486;
  const double _t2482 = (0.1e1 / 0.36e2)*_t2481;
  const double _t2491 = _t1673*_t486;
  const double _t2492 = (0.1e1 / 0.12e2)*_t1303;
  const double _t2503 = (0.2e1 / 0.3e1)*_t1286;
  const double _t2504 = (0.2e1 / 0.3e1)*_t2252;
  const double _t2505 = _t1303*_t1336;
  const double _t2523 = (0.4e1 / 0.9e1)*_t2464;
  const double _t2536 = _t463*_t482;
  const double _t2552 = (0.4e1 / 0.3e1)*_t1286;
  const double _t2553 = (0.4e1 / 0.3e1)*_t2252;
  const double _t2554 = _t1375*_t15;
  const double _t2583 = (0.1e1 / 0.24e2)*_t1303;
  const double _t2636 = _t1414*_t264;
  const double _t2640 = _t110*_t1412;
  const double _t2642 = _t1412*_t264;
  const double _t2664 = _t1414*_t15;
  const double _t2665 = (0.1e1 / 0.4e1)*_t2664;
  const double _t2686 = _t2642*_t5;
  const double _t2705 = _t7/pow(_t8, 0.7e1 / 0.2e1);
  const double _t2707 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t2709 = _t264*_t2707;
  const double _t2710 = (0.15e2 / 0.4e1)*_t2709;
  const double _t2712 = _t1412*_t15;
  const double _t2713 = (0.9e1 / 0.4e1)*_t2712;
  const double _t2719 = (0.15e2 / 0.16e2)*_t2709;
  const double _t2720 = (0.3e1 / 0.8e1)*_t2712;
  const double _t2738 = (0.15e2 / 0.2e1)*_t2709;
  const double _t2739 = (0.9e1 / 0.2e1)*_t2712;
  const double _t2740 = (0.15e2 / 0.8e1)*_t2709;
  const double _t2741 = (0.3e1 / 0.4e1)*_t2712;
  const double _t2745 = _t120*_t1415;
  const double _t2747 = 0.15e2*_t2709;
  const double _t2748 = 0.9e1*_t2712;
  const double _t2749 = (0.3e1 / 0.2e1)*_t2712;
  const double _t2753 = _t1412*_t2072;
  const double _t2754 = 0.3e1*_t2712;
  const double _t2758 = _t1412*_t630;
  const double _t2759 = _t1412*_t216;
  const double _t1460 = _hc3[2]*_t175;
  const double _t1461 = _hc4[2]*_t177;
  const double _t1463 = _hc3[1]*(-_t1456 - _t770) + _hc3[2]*(_t190 * _t190) + _hc3[4]*(_t76 * _t76 * _t76 * _t76) + _hc4[1]*(_t1457 + _t770) + _hc4[2]*(_t193 * _t193) + _hc4[4]*(_t68 * _t68 * _t68 * _t68) + _t1460*_t567 + _t1461*_t568 + _t175*_t795 + _t177*_t794 + 0.2e1*_t333*_t563 + _t333*(_t612 + _t861) + 0.2e1*_t334*_t565 + _t334*(-_t1458 - _t612) + _t567*_t795 + _t568*_t794 + _t794*(_t1459 + _t1462) + _t795*(-_t1459 + _t560*_t96);
  const double _t1464 = _t518*_t692;
  const double _t1465 = 0.1920e4*_t1464;
  const double _t1466 = _t26*_t572;
  const double _t1467 = _t632*_t692;
  const double _t1468 = _t107*_t513;
  const double _t1470 = _t181*_t99;
  const double _t1471 = _t107*_t516;
  const double _t1472 = _t1469*_t1471;
  const double _t1474 = _t515*_t69;
  const double _t1475 = _t21*_t569;
  const double _t1476 = _t270*_t690;
  const double _t1477 = _t1476*_t69;
  const double _t1478 = _t16*_t515;
  const double _t1479 = _t1478*_t216;
  const double _t1481 = _t25*_t690;
  const double _t1482 = _t1480*_t1481;
  const double _t1489 = _t170*_t61;
  const double _t1490 = _t1489*_t273;
  const double _t1502 = 0.384e3*_t740;
  const double _t1505 = _t531*_t727;
  const double _t1506 = 0.160e3*_t1505;
  const double _t1509 = _t299*_t726;
  const double _t1510 = _t1509*_t92;
  const double _t1511 = _t679*_t92;
  const double _t1512 = 0.8e1*_t212;
  const double _t1513 = _t122*_t25;
  const double _t1514 = _t1513*_t99;
  const double _t1515 = _t200*_t596;
  const double _t1516 = _t425*_t706;
  const double _t1517 = _t525*_t589;
  const double _t1518 = _t708*_t90;
  const double _t1519 = _t716*_t90;
  const double _t1520 = 0.4e1*_t590;
  const double _t1521 = _t718*_t74;
  const double _t1522 = _t1521*_t231;
  const double _t1523 = _t230*_t284;
  const double _t1524 = _t1523*_t200;
  const double _t1525 = _t201*_t286;
  const double _t1526 = _t201*_t291;
  const double _t1527 = _t113*_t640;
  const double _t1528 = _t1527*_t200;
  const double _t1529 = _t640*_t88;
  const double _t1530 = _t1529*_t284;
  const double _t1533 = _t1532*_t609;
  const double _t1534 = _t1532*_t617;
  const double _t1536 = _t1535*_t621;
  const double _t1537 = _t1535*_t624;
  const double _t1538 = _t532*_t92;
  const double _t1540 = _t15*_t93;
  const double _t1541 = _t1539*_t872;
  const double _t1542 = _t123*_t608;
  const double _t1543 = _t107*_t238;
  const double _t1545 = _t107*_t649;
  const double _t1550 = _t603*_t973;
  const double _t1552 = _t1059*_t204;
  const double _t1553 = _t1552*_t603;
  const double _t1555 = _t540*_t591;
  const double _t1556 = 0.4e1*_t593;
  const double _t1557 = _t159*_t20*_t30;
  const double _t1563 = _t101*_t159;
  const double _t1564 = _t284*_t88;
  const double _t1565 = _t1098*_t1564;
  const double _t1566 = _t206*_t286;
  const double _t1567 = _t206*_t291;
  const double _t1568 = _t231*_t293;
  const double _t1569 = _t203*_t204;
  const double _t1570 = _t1568*_t1569;
  const double _t1571 = _t1098*_t113;
  const double _t1572 = _t1571*_t200;
  const double _t1573 = 0.8e1*_t598;
  const double _t1574 = 0.12e2*_t232;
  const double _t1575 = 0.12e2*_t634;
  const double _t1576 = 0.12e2*_t526;
  const double _t1577 = 0.12e2*_t118;
  const double _t1584 = _t223*na;
  const double _t1585 = (0.4e1 / 0.9e1)*_t138;
  const double _t1586 = _t749*_t751;
  const double _t1587 = _t1210*_t737;
  const double _t1588 = _t73/pow(_t53, 0.9e1 / 0.2e1);
  const double _t1589 = _t205*_t603;
  const double _t1590 = _t1588*_t1589;
  const double _t1591 = 0.16e2*_t549;
  const double _t1592 = _hc0[0]*_t605;
  const double _t1593 = _t204*_t231;
  const double _t1594 = _t1592*_t1593;
  const double _t1595 = _t1594*_t603;
  const double _t1596 = 0.4e1*_t607;
  const double _t1597 = (0.2096e4 / 0.27e2)*_t760;
  const double _t1598 = _t132*_t134;
  const double _t1599 = (0.56e2 / 0.27e2)*_t1598;
  const double _t1600 = (0.40e2 / 0.9e1)*_t765;
  const double _t1601 = _t1600*_t762;
  const double _t1603 = _t1602*_t305;
  const double _t1604 = (0.4e1 / 0.9e1)*_t752;
  const double _t1605 = _t137*_t92;
  const double _t1606 = _t546*_t589;
  const double _t1607 = _t305*_t463;
  const double _t1608 = _t245*_t36;
  const double _t1609 = _t1608*_t200;
  const double _t1610 = (0.4e1 / 0.3e1)*_t657;
  const double _t1611 = (0.4e1 / 0.3e1)*_t666;
  const double _t1612 = _t668*_t671;
  const double _t1613 = _t1612*_t209;
  const double _t1614 = (0.128e3 / 0.3e1)*_t673;
  const double _t1615 = _t1614*_t665;
  const double _t1616 = _t1614*_t676;
  const double _t1617 = _t219*_t253;
  const double _t1618 = _t1617*_t548;
  const double _t1619 = _t212*_t382;
  const double _t1620 = 0.2e1*_t284;
  const double _t1621 = _t662*_t88;
  const double _t1623 = _t113*_t662;
  const double _t1624 = _t247*_t286;
  const double _t1625 = _t247*_t291;
  const double _t1626 = _t1622*_t546;
  const double _t1627 = _t1568*_t246;
  const double _t1628 = _hc6[1]*_t120;
  const double _t1629 = (0.2096e4 / 0.27e2)*_t1628;
  const double _t1630 = _t665*na;
  const double _t1631 = _t1630*_t4;
  const double _t1632 = _t670*_t758;
  const double _t1633 = _t676*na;
  const double _t1635 = _t1634*_t929;
  const double _t1636 = _t913*_t932*nb;
  const double _t1637 = _t204*_t556;
  const double _t1638 = _t200*_t36;
  const double _t1639 = _t1637*_t1638;
  const double _t1640 = _t591*_t89;
  const double _t1641 = (0.2e1 / 0.3e1)*_t133;
  const double _t1642 = _t1641*_t555;
  const double _t1643 = _t205*_t555;
  const double _t1644 = _t264*_t305;
  const double _t1645 = _t1111*_t231;
  const double _t1646 = _t1644*_t1645;
  const double _t1647 = (0.2e1 / 0.3e1)*_t305;
  const double _t1648 = _t1647*_t874;
  const double _t1649 = _t137*_t212;
  const double _t1650 = _t377*_t671;
  const double _t1652 = _t1651*_t671;
  const double _t1653 = _t317*na;
  const double _t1654 = (0.8e1 / 0.3e1)*_t657;
  const double _t1655 = (0.8e1 / 0.3e1)*_t658;
  const double _t1656 = (0.64e2 / 0.3e1)*_t673;
  const double _t1658 = _t1656*_t1657;
  const double _t1659 = _t1651*_t25;
  const double _t1660 = _t1634*_t1656;
  const double _t1661 = _t548*na;
  const double _t1662 = _t1661*_t668;
  const double _t1663 = 0.4e1*_t663;
  const double _t1664 = _t1593*_t309*_t555;
  const double _t1665 = 0.2e1*_t557;
  const double _t1666 = _t55*_t604;
  const double _t1667 = _t1589*_t1666;
  const double _t1668 = _t1560*_t22;
  const double _t1669 = _t25*_t298;
  const double _t1670 = _t121*_t1669;
  const double _t1671 = _t1670*_t26;
  const double _t1672 = _t22*_t770;
  const double _t1680 = _hc9[10]*_t267 + _hc9[13]*_t262*_t265;
  const double _t1682 = -_hc8[11]*_t117 - _hc8[13]*_t106;
  const double _t1683 = -_hc8[11]*_t106 - _hc8[8]*_t117;
  const double _t1684 = _hc8[10]*_t267 + _hc8[7]*_t288 - _t106*_t1682 - _t117*_t1683;
  const double _t1685 = 0.3e1*_t706;
  const double _t1686 = _t114*_t718;
  const double _t1687 = 0.3e1*_t284;
  const double _t1688 = 0.4e1*_t116;
  const double _t1689 = 0.4e1*_t707;
  const double _t1690 = 0.4e1*_t719;
  const double _t1691 = 0.6e1*_t285;
  const double _t1692 = 0.6e1*_t295;
  const double _t1693 = 0.8e1*_t721;
  const double _t1694 = _t57*_t737;
  const double _t1695 = _t118*_t1688;
  const double _t1696 = _t1210*_t1694;
  const double _t1697 = (0.56e2 / 0.27e2)*_t741;
  const double _t1698 = _t1602*_t742;
  const double _t1699 = _t284*_t56;
  const double _t1700 = (0.2e1 / 0.3e1)*_t312;
  const double _t1701 = _hc0[0]*_t1607;
  const double _t1702 = _t463*_t742;
  const double _t1703 = _t293*_t310;
  const double _t1704 = _t110*_t452;
  const double _t1705 = (0.4e1 / 0.3e1)*_t308;
  const double _t1706 = 0.2e1*_t311;
  const double _t1707 = _t1620*_t744;
  const double _t1708 = 0.2e1*_t310*_t747;
  const double _t1709 = (0.2e1 / 0.3e1)*_t784;
  const double _t1710 = _t1644*_t755;
  const double _t1711 = _t1654*_t753;
  const double _t1713 = _hc2[4]*_t131*_t1674*_t1676*_t57 + (0.9680e4 / 0.81e2)*_hc6[1]*_t1669*_t1712*_t758 + (0.1e1 / 0.54e2)*_hc6[4]*_t1657*_t1675*_t727 + _hc7[1]*_t1677 + _hc7[4]*_t1675*_t1676 + _t115*((0.280e3 / 0.81e2)*_hc0[5]*_t321 + (0.7280e4 / 0.81e2)*_hc9[1]*_t1679 - _t109*(-_hc0[9]*_t684 - _hc9[6]*_t710 - _t106*(_hc0[12]*_t267 + _hc9[10]*_t288 + _hc9[13]*_t4*_t703 - _t106*(-_hc0[14]*_t106 - _hc9[13]*_t117)) + (0.4e1 / 0.9e1)*_t110*_t2*_t3*_t704 - _t117*_t1680 - 0.28e2 / 0.27e2*_t697*_t702) - 0.28e2 / 0.9e1*_t135*_t283 + (0.4e1 / 0.3e1)*_t266*_t705 + (0.56e2 / 0.3e1)*_t277*_t700 + (0.280e3 / 0.27e2)*_t279*_t764*_t9 - _t701*(-_hc9[6]*_t684 - _t106*_t1680 - _t686*_t699)) + (_t118 * _t118 * _t118 * _t118)*_t58 + _t118*_t1689 + _t118*_t1690 + _t118*_t1693 - _t118*_t1696 - _t118*_t1697 - _t118*_t1698 - _t118*_t1707 - _t118*_t1708 + _t118*_t1710 + _t118*_t1711 + _t119*(_hc1[5]*_t694 + (0.560e3 / 0.27e2)*_hc8[1]*_t695 + _t109*_t713 - 0.8e1 / 0.9e1*_t266*_t289 - 0.112e3 / 0.9e1*_t277*_t290 + _t701*_t715) - _t1481*_t919 + _t1488*_t516 - _t1587*_t753 - _t1599*_t753 - _t1603*_t753 + _t1607*_t1703 + _t1610*_t1703 - _t1641*_t310*_t718 + _t1673*_t1694 + _t1673*_t682 + _t1685*_t720 + _t1686*_t1687 + _t1688*_t708 + _t1688*_t716 + _t1691*_t286 + _t1691*_t291 + _t1692*_t286 + _t1692*_t291 + _t1695*_t291 + _t1695*_t723 + _t1699*_t1701 - 0.4e1 / 0.3e1*_t1699*_t747 - _t1700*_t708 - _t1700*_t716 + _t1702*_t286 + _t1702*_t291 + (0.4e1 / 0.3e1)*_t1704*_t284 + _t1705*_t286 + _t1705*_t291 - _t1706*_t286 - _t1706*_t291 - _t1709*_t291 - _t1709*_t723 + (0.40e2 / 0.81e2)*_t263*_t315 + _t271*(_hc5[5]*_t1677 + _t105*((0.1e1 / 0.81e2)*_hc5[12]*_t262*_t280 + (0.7e1 / 0.81e2)*_hc5[9]*_t135 + _t105*((0.1e1 / 0.162e3)*_hc5[12]*_t266 + (0.1e1 / 0.1296e4)*_hc5[14]*_t688)) + _t1678*_t268 + _t266*((0.4e1 / 0.27e2)*_t687 + (0.1e1 / 0.54e2)*_t689)) + _t287*_t291 + _t287*_t723 + _t287*(-_hc1[5]*_t779 - _hc8[1]*_t1681 + 0.4e1*_t110*_t290*_t9 + (0.1e1 / 0.2e1)*_t2*_t289*_t3*_t7) + (_t291 * _t291)*_t58 + _t292*_t723 + _t294*(-_hc0[5]*_t684 - _t106*_t705 + (0.4e1 / 0.9e1)*_t110*_t2*_t283*_t3 - _t117*_t700 - 0.280e3 / 0.27e2*_t696 - 0.28e2 / 0.27e2*_t698) + (0.140e3 / 0.81e2)*_t307*_t320 + 0.480e3*_t31*_t750 + (0.80e2 / 0.81e2)*_t315*_t742 + _t331*_t716 + _t58*(-_hc1[5]*_t1677 - 0.3640e4 / 0.81e2*_hc8[1]*_t1679 + (0.4e1 / 0.3e1)*_t110*_t9*(-_hc8[2]*_t710 - _hc8[6]*_t684 - _t106*_t1684 + (0.4e1 / 0.9e1)*_t110*_t2*_t3*_t712 - _t117*(_hc8[3]*_t288 + _hc8[7]*_t267 - _t106*_t1683 - _t117*(-_hc8[4]*_t117 - _hc8[8]*_t106)) + (0.56e2 / 0.9e1)*_t134*_t714*_t9) + (0.14e2 / 0.9e1)*_t134*_t2*_t289*_t3 - _t1681*_t715 + (0.1e1 / 0.6e1)*_t2*_t3*_t7*(-_hc1[9]*_t684 - _hc8[6]*_t710 - _t106*(_hc1[12]*_t267 + _hc8[10]*_t288 - _t106*(-_hc1[14]*_t106 - _hc8[13]*_t117) - _t117*_t1682) + (0.4e1 / 0.9e1)*_t110*_t2*_t3*_t711 - _t117*_t1684 + (0.56e2 / 0.9e1)*_t134*_t712*_t9) + (0.280e3 / 0.9e1)*_t290*_t320*_t9 - _t713*_t779) + (0.16e2 / 0.9e1)*_t692*_t751*_t763 - 0.2e1 / 0.3e1*_t706*_t744 + 0.840e3*_t274/pow(_t1, 0.8e1) + (0.772e3 / 0.81e2)*_t316*_t763/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + 0.80e2*_t25*_t299/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1714 = _t1672 + _t1713;
  const double _t1715 = _t1486*_t516 + 0.1440e4*_t1668 + 0.96e2*_t1671 + _t1714;
  const double _t1716 = _t572*_t61;
  const double _t1717 = _t1474*_t16;
  const double _t1718 = _t1485*_t516;
  const double _t1720 = 0.960e3*_t808;
  const double _t1721 = 0.64e2*_t845;
  const double _t1723 = _t118*_t232;
  const double _t1724 = _t323*nb;
  const double _t1726 = 0.12e2*_t116;
  const double _t1727 = 0.2e1*_t312;
  const double _t1728 = _t118*_t1647;
  const double _t1729 = (0.8e1 / 0.3e1)*_t118;
  const double _t1730 = -0.56e2 / 0.27e2*_hc7[1]*_t135 - _t1210*_t682 - _t1473*_t516 - _t1502*na + _t1577*_t285 + _t1577*_t295 - _t1585*_t752 - _t1597*na - _t1601*na + _t1689 + _t1690 + _t1693 - _t1696 - _t1697 - _t1698 - _t1707 - _t1708 + _t1710 + _t1711 + _t1726*_t286 + _t1726*_t291 - _t1727*_t286 - _t1727*_t291 + _t1728*_t304 + _t1729*_t308 - 0.4e1 / 0.9e1*_t685 + 0.4e1*_t691 - 0.480e3*_t693 + 0.4e1*_t709 + 0.4e1*_t717 + 0.4e1*_t724 + 0.4e1*_t725 - 0.40e2*_t728 - 0.4e1*_t757;
  const double _t1731 = _t1730 - 0.576e3*_t678 - 0.24e2*_t680;
  const double _t1733 = _hc3[3]*_t144*_t65;
  const double _t1734 = _hc4[3]*_t143*_t68;
  const double _t1735 = _hc3[1]*(-_t1456 - _t258) + _hc3[2]*_t189*_t567 + _hc3[4]*_t144*_t558 + _hc4[1]*(_t1457 + _t258) - _hc4[2]*_t189*_t568 + _hc4[4]*_t143*_t566 + _t1460*_t189 - _t1461*_t189 - _t1732*_t794 + _t1732*_t795 + _t1733*_t175 + _t1733*_t567 + _t1734*_t177 + _t1734*_t568 + _t333*_t788 + _t333*_t862 + _t334*_t789 + _t334*(-_t1458 - _t790) + _t563*_t796 + _t565*_t793;
  const double _t1736 = _t145*_t1476;
  const double _t1737 = 0.960e3*_t1464;
  const double _t1738 = _t26*_t800;
  const double _t1739 = 0.144e3*_t1738;
  const double _t1740 = _t160*_t181;
  const double _t1741 = _t692*_t806;
  const double _t1742 = _t107*_t571*_t803;
  const double _t1743 = _t1471*_t571;
  const double _t1745 = _t21*_t797;
  const double _t1746 = _t145*_t515;
  const double _t1747 = _t179*_t627;
  const double _t1748 = _t1481*_t171;
  const double _t1749 = _t1474*_t514;
  const double _t1750 = _t1746*_t514;
  const double _t1753 = 0.144e3*_t1466;
  const double _t1754 = _t1489*_t519;
  const double _t1755 = _t339*_t61;
  const double _t1756 = _t1755*_t519;
  const double _t1766 = _t101*_t1765;
  const double _t1768 = _t352*_t706;
  const double _t1769 = _t156*_t708;
  const double _t1770 = _t156*_t716;
  const double _t1771 = _t1521*_t836;
  const double _t1772 = 0.80e2*_t1505;
  const double _t1773 = _t365*_t522;
  const double _t1774 = _t366*_t522;
  const double _t1775 = _t368*_t522;
  const double _t1776 = _t373*_t522;
  const double _t1778 = _t1509*_t157;
  const double _t1779 = _t157*_t679;
  const double _t1780 = 0.6e1*_t1779;
  const double _t1781 = _t1513*_t160;
  const double _t1782 = _t1054*_t364;
  const double _t1785 = _t154*_t640;
  const double _t1786 = 0.3e1*_t525;
  const double _t1787 = 0.3e1*_t824;
  const double _t1788 = 0.4e1*_t300;
  const double _t1789 = 0.6e1*_t1511;
  const double _t1790 = 0.16e2*_t1538;
  const double _t1791 = _t157*_t532;
  const double _t1792 = 0.16e2*_t1791;
  const double _t1793 = _t601*_t865;
  const double _t1794 = _t601*_t867;
  const double _t1796 = _t847*_t973;
  const double _t1797 = _t358*_t723;
  const double _t1798 = _t291*_t358;
  const double _t1803 = _t1552*_t847;
  const double _t1804 = 0.3e1*_t353;
  const double _t1806 = _t113*_t903;
  const double _t1807 = 0.3e1*_t830;
  const double _t1808 = 0.3e1*_t831;
  const double _t1809 = 0.3e1*_t833;
  const double _t1810 = _t357*_t723;
  const double _t1811 = _t291*_t357;
  const double _t1814 = 0.9e1*_t232;
  const double _t1815 = 0.9e1*_t634;
  const double _t1816 = 0.9e1*_t641;
  const double _t1817 = _t219*_t29;
  const double _t1818 = _t1067*_t364;
  const double _t1821 = _t273*_t751*na;
  const double _t1822 = _t15*_t737;
  const double _t1823 = (0.1e1 / 0.12e2)*_t654;
  const double _t1824 = _t683*_t737;
  const double _t1826 = _t254*_t92;
  const double _t1827 = _t380*_t91;
  const double _t1828 = _t372*_t552;
  const double _t1829 = _t1594*_t847;
  const double _t1830 = 0.3e1*_t848;
  const double _t1831 = _t4*_t759;
  const double _t1832 = _t1598*_t654;
  const double _t1833 = _t1598*_t876;
  const double _t1834 = _t762*_t765;
  const double _t1835 = _t138*na;
  const double _t1836 = _t305*_t654;
  const double _t1837 = _t305*_t876;
  const double _t1838 = _t546*_t823;
  const double _t1839 = (0.1e1 / 0.3e1)*_t752;
  const double _t1840 = (0.1e1 / 0.9e1)*_t752;
  const double _t1841 = (0.2e1 / 0.3e1)*_t657;
  const double _t1842 = (0.2e1 / 0.3e1)*_t666;
  const double _t1843 = _t669*_t671;
  const double _t1844 = _t1656*_t665;
  const double _t1845 = _t1656*_t676;
  const double _t1846 = (0.1e1 / 0.2e1)*_t305;
  const double _t1847 = _t1846*_t874;
  const double _t1848 = _t1623*_t200;
  const double _t1849 = _t118*_t547;
  const double _t1850 = _t253*_t372;
  const double _t1851 = _t1850*_t548;
  const double _t1852 = _t364*_t382;
  const double _t1853 = _t1023*_t37;
  const double _t1855 = _t1854*_t380;
  const double _t1856 = _t1854*_t552;
  const double _t1857 = 0.2e1*_t657;
  const double _t1858 = 0.2e1*_t658;
  const double _t1859 = (0.524e3 / 0.9e1)*_t1628;
  const double _t1860 = _t1628*_t758;
  const double _t1861 = _t1860*_t761;
  const double _t1862 = (0.10e2 / 0.3e1)*_t765;
  const double _t1863 = _t1564*_t662;
  const double _t1864 = _t379*_t552;
  const double _t1865 = _t154*_t662;
  const double _t1866 = _t1865*_t284;
  const double _t1867 = _t286*_t375;
  const double _t1868 = _t349*_t36;
  const double _t1869 = _t1637*_t1868;
  const double _t1870 = _t1638*_t916;
  const double _t1871 = _t556*_t89;
  const double _t1872 = _t1871*_t832;
  const double _t1873 = _t291*_t375;
  const double _t1874 = _t293*_t836;
  const double _t1875 = _t1874*_t246;
  const double _t1876 = (0.1e1 / 0.6e1)*_t556;
  const double _t1877 = _t672*na;
  const double _t1878 = _hc0[0]*_t655;
  const double _t1879 = _t245*_t836;
  const double _t1880 = _t1111*_t836;
  const double _t1881 = (0.2e1 / 0.3e1)*_t317;
  const double _t1882 = _t1084*na;
  const double _t1883 = _t118*_t883;
  const double _t1884 = _t118*_t557;
  const double _t1885 = 0.3e1*_t663;
  const double _t1886 = _t205*_t847;
  const double _t1887 = _t133*_t1666;
  const double _t1888 = _t1886*_t1887;
  const double _t1889 = _t335*_t627;
  const double _t1890 = 0.3e1*_t350;
  const double _t1891 = _t1527*_t349;
  const double _t1892 = 0.3e1*_t356;
  const double _t1893 = _t1568*_t355;
  const double _t1894 = _t349*_t525;
  const double _t1895 = _t1605*na;
  const double _t1896 = (0.1e1 / 0.3e1)*_t317;
  const double _t1897 = _t1608*_t349;
  const double _t1898 = _t113*_t349;
  const double _t1899 = _t1898*_t662;
  const double _t1900 = _t118*_t908;
  const double _t1901 = _t1712*_t364;
  const double _t1902 = _t1661*_t887;
  const double _t1903 = _t157*na;
  const double _t1904 = _t1612*_t1903;
  const double _t1905 = _t25*_t28;
  const double _t1906 = _t1905*_t372;
  const double _t1907 = _t354*_t555;
  const double _t1908 = _t1907*_t89;
  const double _t1909 = _t1907*_t309;
  const double _t1910 = _t1909*_t231;
  const double _t1911 = _t118*_t917;
  const double _t1912 = _t1077 + _t1078 + _t1082 + _t1083 + _t1084*_t1901 + _t1084*_t1903*_t668 + _t1085 + _t1086 + _t1225*_t1687 + _t1230*_t1687 - _t1672 + _t1713 + _t1752*_t803 + _t1788*_t364 + _t1820*_t365 + _t1820*_t366 + _t1820*_t368 + _t1820*_t373 + _t1841*_t1897 + _t1841*_t1908 + _t1877*_t1906 + _t1882*_t1906 + 0.3e1*_t1889 + _t1890*_t286 + _t1890*_t291 + 0.3e1*_t1891 + _t1892*_t286 + _t1892*_t291 + 0.3e1*_t1893 + _t1894*_t782 + _t1895*_t1896 + _t1895*_t674 + _t1896*_t1902 + _t1896*_t670 + _t1897*_t655 - _t1899 - _t1900 + _t1901*_t672 + (0.1e1 / 0.3e1)*_t1904 + _t1908*_t655 - _t1910 - _t1911 + _t548*_t675*_t887 + _t644 + _t648 + _t650 + _t652 + _t660 + _t670*_t674 + _t778*_t803 + _t782*_t904;
  const double _t1914 = _t771*_t803;
  const double _t1915 = _t516*_t771;
  const double _t1916 = 0.480e3*_t808;
  const double _t1917 = _t1670*_t182;
  const double _t1918 = 0.216e3*_t302;
  const double _t1921 = _t25*_t254;
  const double _t1922 = _t253*nb;
  const double _t1923 = _t1922*_t777;
  const double _t1924 = 0.32e2*_t673;
  const double _t1925 = _t23*_t909;
  const double _t1926 = _t157*_t382;
  const double _t1927 = -_t1013*_t102 - _t1013*_t93 - _t1024*_t548 - _t1092 - _t1093 - 0.48e2*_t126 + _t1730 - _t1773*na - _t1774*na - _t1775*na - _t1776*na - _t1827*_t25 + 0.6e1*_t1894 - _t1913*_t803 - _t1923*_t372 - _t1925*nb - _t1926*_t23 - _t23*_t250 - _t249*_t772 - _t254*_t777 + _t350*_t782 + _t356*_t782 - _t378*_t91 - _t902 + 0.6e1*_t904 - _t908 - _t917;
  const double _t1928 = 0.2e1*_t796;
  const double _t1929 = 0.2e1*_t793;
  const double _t1933 = _hc3[1]*_t1494 - _hc4[1]*_t1494;
  const double _t1934 = _hc3[2]*_t1930 + _hc3[4]*_t173*_t388 + _hc4[2]*_t1930 + _hc4[4]*_t178*_t385 + _t1460*_t386 + _t1461*_t387 + _t1733*_t1932 - _t1734*_t1932 + _t175*_t942 + _t177*_t941 + _t1928*_t788 + _t1929*_t789 - _t1931*_t333 + _t1931*_t334 + _t1933 + _t386*_t795 + _t387*_t794 - _t791 + _t792;
  const double _t1935 = _t389*_t627;
  const double _t1936 = _t107*_t946;
  const double _t1938 = _t145*_t1478;
  const double _t1939 = _t21*_t943;
  const double _t1942 = _t1755*_t273;
  const double _t1943 = _t1531*_t365;
  const double _t1944 = _t1531*_t366;
  const double _t1945 = _t1531*_t368;
  const double _t1946 = _t1531*_t373;
  const double _t1947 = _t1523*_t399;
  const double _t1948 = _t286*_t400;
  const double _t1949 = _t291*_t400;
  const double _t1950 = _t1527*_t399;
  const double _t1951 = _t1548*_t223;
  const double _t1953 = _t406*_t414;
  const double _t1954 = _t408*_t414;
  const double _t1956 = 0.2e1*_t957;
  const double _t1957 = 0.2e1*_t824;
  const double _t1959 = 0.4e1*_t350;
  const double _t1960 = _t1785*_t284;
  const double _t1961 = _t224*_t855;
  const double _t1962 = _t224*_t856;
  const double _t1963 = _t224*_t857;
  const double _t1964 = _t224*_t864;
  const double _t1966 = _t1532*_t988;
  const double _t1967 = _t1532*_t990;
  const double _t1970 = (0.4e1 / 0.3e1)*_t405;
  const double _t1971 = (0.1e1 / 0.3e1)*_t123;
  const double _t1972 = (0.4e1 / 0.3e1)*_t212;
  const double _t1973 = (0.16e2 / 0.3e1)*_t364;
  const double _t1974 = _t1253*_t284;
  const double _t1975 = _t286*_t402;
  const double _t1977 = _t291*_t402;
  const double _t1978 = _t1874*_t355;
  const double _t1979 = _t107*_t361;
  const double _t1982 = 0.2e1*_t526;
  const double _t1983 = 0.2e1*_t958;
  const double _t1984 = 0.2e1*_t830;
  const double _t1985 = 0.2e1*_t831;
  const double _t1986 = 0.2e1*_t833;
  const double _t1987 = 0.2e1*_t960;
  const double _t1988 = 0.4e1*_t903;
  const double _t1989 = 0.4e1*_t356;
  const double _t1990 = _t1958*_t401;
  const double _t1992 = 0.8e1*_t1894;
  const double _t1994 = _t409*na;
  const double _t1996 = (0.2e1 / 0.9e1)*_t138;
  const double _t1997 = (0.1e1 / 0.18e2)*_t1822;
  const double _t1998 = _t1588*_t1825;
  const double _t1999 = _t1592*_t974;
  const double _t2000 = _t1999*_t231;
  const double _t2001 = 0.2e1*_t541;
  const double _t2002 = 0.2e1*_t972;
  const double _t2003 = 0.2e1*_t848;
  const double _t2004 = 0.2e1*_t975;
  const double _t2005 = 0.8e1*_t118;
  const double _t2006 = _t1831*na;
  const double _t2007 = _t1835*_t765;
  const double _t2008 = _t364*_t929;
  const double _t2010 = _t380*_t92;
  const double _t2011 = _t157*_t254;
  const double _t2012 = _t372*_t932;
  const double _t2013 = (0.8e1 / 0.3e1)*_t380;
  const double _t2014 = _t1972*_t996;
  const double _t2015 = _t219*_t914;
  const double _t2016 = _t1922*_t407;
  const double _t2017 = (0.2e1 / 0.9e1)*_t752;
  const double _t2018 = _t546*_t956;
  const double _t2019 = _t264*_t306;
  const double _t2020 = _t1608*_t399;
  const double _t2021 = (0.2e1 / 0.9e1)*_t657;
  const double _t2022 = (0.2e1 / 0.9e1)*_t1644;
  const double _t2023 = (0.2e1 / 0.9e1)*_t317;
  const double _t2024 = (0.4e1 / 0.9e1)*_t317;
  const double _t2025 = (0.4e1 / 0.9e1)*_t671;
  const double _t2026 = (0.8e1 / 0.9e1)*_t657;
  const double _t2027 = (0.128e3 / 0.9e1)*_t673;
  const double _t2028 = _t2027*nb;
  const double _t2029 = (0.1048e4 / 0.27e2)*_t1628;
  const double _t2030 = (0.1048e4 / 0.27e2)*_t1860;
  const double _t2031 = (0.20e2 / 0.9e1)*_t765;
  const double _t2032 = _t1023*_t2009;
  const double _t2033 = _t364*nb;
  const double _t2034 = (0.4e1 / 0.3e1)*_t997;
  const double _t2035 = _t1623*_t399;
  const double _t2036 = _t1871*_t959;
  const double _t2037 = (0.1e1 / 0.3e1)*_t992;
  const double _t2038 = _t231*_t245;
  const double _t2039 = _t1607*_t654;
  const double _t2040 = _t1607*_t876;
  const double _t2041 = (0.1e1 / 0.9e1)*_t671;
  const double _t2042 = _t2041*na;
  const double _t2043 = _t1712*_t405;
  const double _t2044 = _t1905*_t407;
  const double _t2045 = _t1907*_t374;
  const double _t2046 = _t671*_t887;
  const double _t2047 = (0.4e1 / 0.3e1)*_t658;
  const double _t2048 = (0.4e1 / 0.3e1)*_t878;
  const double _t2049 = _t1906*na;
  const double _t2050 = _t1001*nb;
  const double _t2051 = _t137*_t405;
  const double _t2052 = _t1023*na;
  const double _t2053 = _t2052*_t887;
  const double _t2054 = 0.2e1*_t663;
  const double _t2055 = _t1909*_t836;
  const double _t2056 = _t1887*_t974;
  const double _t2057 = _t2056*_t89;
  const double _t2058 = (0.1e1 / 0.3e1)*_t1000;
  const double _t2059 = _t61*_t800;
  const double _t2062 = _t157*_t210;
  const double _t2065 = _t158*_t1581;
  const double _t2066 = _t1581*_t162;
  const double _t2069 = _t323*na;
  const double _t2070 = _t1656*_t885;
  const double _t2071 = _t1656*_t889;
  const double _t2074 = _hc4[2]*_t387;
  const double _t2075 = _hc3[2]*_t386;
  const double _t2076 = _hc3[1]*_t258 + _hc3[4]*_t1031*_t65 - _hc4[1]*_t258 + _hc4[4]*_t1028*_t68 + _t1029*_t333 + _t1030*_t334 + _t1032*_t1734 + _t1033*_t1733 - _t1732*_t2074 + _t1732*_t2075 - _t1732*_t941 + _t1732*_t942 + _t1733*_t386 + _t1734*_t387 + _t1933 + _t2073*_t793 - _t2073*_t796 + _t559*_t793 - _t559*_t796;
  const double _t2077 = _t1034*_t21;
  const double _t2081 = _t1048*_t525;
  const double _t2083 = _t1049*_t118;
  const double _t2084 = _t739*na;
  const double _t2085 = 0.3e1*_t401;
  const double _t2087 = 0.3e1*_t957;
  const double _t2088 = _t620*_t981;
  const double _t2089 = _t620*_t982;
  const double _t2090 = _t620*_t983;
  const double _t2091 = _t620*_t987;
  const double _t2092 = _t1062*_t123;
  const double _t2093 = _t539*_t959;
  const double _t2094 = _t2093*_t836;
  const double _t2096 = _t1051*_t118;
  const double _t2099 = 0.3e1*_t232;
  const double _t2100 = 0.3e1*_t960;
  const double _t2102 = _t349*_t401;
  const double _t2103 = 0.9e1*_t353;
  const double _t2104 = 0.9e1*_t827;
  const double _t2105 = 0.9e1*_t837;
  const double _t2106 = _t29*_t407;
  const double _t2107 = (0.1e1 / 0.12e2)*_t876;
  const double _t2108 = _t1999*_t836;
  const double _t2109 = _t1998*_t974;
  const double _t2110 = _t1061*_t118;
  const double _t2111 = _t157*_t380;
  const double _t2112 = _t249*_t405;
  const double _t2113 = 0.3e1*_t975;
  const double _t2114 = _t1048*_t546;
  const double _t2115 = _t1644*_t1880;
  const double _t2116 = _t1846*_t877;
  const double _t2117 = _t253*_t407;
  const double _t2118 = 0.2e1*_t878;
  const double _t2119 = _t1859*_t758;
  const double _t2120 = _t36*_t399*_t916;
  const double _t2121 = _t374*_t959;
  const double _t2122 = _t1000*_t118;
  const double _t2123 = _t118*_t353;
  const double _t2124 = _t1023*_t125;
  const double _t2125 = _t1025*_t405;
  const double _t2126 = _hc3[1]*(_t107*_t858 + _t770) + _hc3[2]*(_t391 * _t391) + _hc3[4]*(_t150 * _t150 * _t150 * _t150) + _hc4[1]*(_t1457 + _t1493) + _hc4[2]*(_t396 * _t396) + _hc4[4]*(_t143 * _t143 * _t143 * _t143) + _t1029*_t1928 + _t1030*_t1929 + _t1032*_t2074 + _t1032*_t941 + _t1033*_t2075 + _t1033*_t942 + _t386*_t942 + _t387*_t941 + _t793*(_t612 + _t985) + _t796*(-_t612 + _t861) + _t941*(-_t1459 + _t1462) + _t942*(_t1459 + _t560*_t96);
  const double _t2129 = _t1722*_t409;
  const double _t2130 = _t1546*_t406;
  const double _t2131 = _t1546*_t408;
  const double _t2133 = 0.8e1*_t405;
  const double _t2137 = _t1059*_t154;
  const double _t2140 = _t399*_t401;
  const double _t2141 = 0.12e2*_t353;
  const double _t2143 = _t125*_t999;
  const double _t2144 = _t137*_t418;
  const double _t2145 = _t209*_t887;
  const double _t2146 = _t1614*_t885;
  const double _t2147 = _t1614*_t889;
  const double _t2148 = _t2098*_t546;
  const double _t2149 = _t1629*_t758;
  const double _t2151 = _t671*na;
  const double _t2152 = _t1127*_t425;
  const double _t2153 = _t1095*_t435;
  const double _t2154 = _t1138*_t90;
  const double _t2155 = _t1106*_t1140;
  const double _t2156 = _t1529*_t435;
  const double _t2157 = _t1099*_t435;
  const double _t2158 = _t357*_t467;
  const double _t2159 = _t1246*_t589;
  const double _t2160 = _t428*_t590;
  const double _t2161 = _t284*_t426;
  const double _t2162 = _t1272*_t2161;
  const double _t2163 = _t426*_t74;
  const double _t2164 = _t113*_t2163;
  const double _t2165 = _t200*_t2164;
  const double _t2166 = _t426*_t88;
  const double _t2167 = _t2166*_t539;
  const double _t2168 = _t1621*_t435;
  const double _t2169 = _t1098*_t426;
  const double _t2170 = _t286*_t427;
  const double _t2171 = _t291*_t427;
  const double _t2172 = 0.3e1*_t1096;
  const double _t2173 = 0.3e1*_t1107;
  const double _t2174 = _t428*_t634;
  const double _t2175 = _t428*_t526;
  const double _t2176 = _t428*_t636;
  const double _t2177 = _t428*_t638;
  const double _t2178 = _t428*_t835;
  const double _t2179 = _t428*_t641;
  const double _t2180 = _t428*_t593;
  const double _t2181 = _t231*_t426;
  const double _t2182 = _t1569*_t2181;
  const double _t2183 = _t1592*_t204*_t2166;
  const double _t2184 = _t2183*_t603;
  const double _t2185 = 0.3e1*_t428;
  const double _t2186 = 0.3e1*_t1100;
  const double _t2187 = _t428*_t541;
  const double _t2188 = _t428*_t849;
  const double _t2189 = _t1179*_t453;
  const double _t2190 = _t1111*_t2189;
  const double _t2191 = _t200*_t2190;
  const double _t2192 = (0.1e1 / 0.2e1)*_t428;
  const double _t2193 = _t2038*_t2189;
  const double _t2195 = _t1160*_t15;
  const double _t2196 = _t1115*_t496;
  const double _t2198 = _t1112*_t305;
  const double _t2199 = _t2198*_t88;
  const double _t2200 = _t1179*_t455;
  const double _t2201 = (0.1e1 / 0.2e1)*_t2200;
  const double _t2202 = _t1115*_t874;
  const double _t2203 = (0.1e1 / 0.2e1)*_t2202;
  const double _t2204 = _t2190*_t88;
  const double _t2205 = _t118*_t2204;
  const double _t2206 = _hc0[0]*_t2189;
  const double _t2207 = _t204*_t555;
  const double _t2208 = _t2206*_t2207*_t88;
  const double _t2210 = _hc9[1]*_t2209;
  const double _t2214 = _hc9[10]*_t2213;
  const double _t2215 = _hc8[2]*_t764;
  const double _t2216 = _hc8[1]*_t2209;
  const double _t2219 = -_hc8[11]*_t1121 - _hc8[7]*_t1120 - _hc8[8]*_t1133;
  const double _t2220 = 0.2e1*_t720;
  const double _t2221 = _t114*_t1140;
  const double _t2222 = 0.2e1*_t437;
  const double _t2223 = 0.3e1*_t436;
  const double _t2224 = 0.3e1*_t1128;
  const double _t2225 = 0.3e1*_t1141;
  const double _t2226 = 0.3e1*_t1142;
  const double _t2227 = _t1147*_t706;
  const double _t2228 = _t118*_t729;
  const double _t2229 = _t428*_t707;
  const double _t2230 = _t428*_t709;
  const double _t2231 = _t428*_t717;
  const double _t2232 = _t428*_t719;
  const double _t2233 = _t133*_t748;
  const double _t2234 = _t435*_t56;
  const double _t2235 = (0.1e1 / 0.2e1)*_t747;
  const double _t2238 = _t1163*_t737;
  const double _t2239 = _hc8[1]*_t1694;
  const double _t2240 = (0.2e1 / 0.3e1)*_t1704;
  const double _t2241 = (0.3e1 / 0.2e1)*_t445;
  const double _t2242 = (0.3e1 / 0.2e1)*_t1148;
  const double _t2244 = (0.3e1 / 0.2e1)*_t449;
  const double _t2245 = (0.3e1 / 0.2e1)*_t1152;
  const double _t2246 = (0.3e1 / 0.2e1)*_t1155;
  const double _t2247 = _t428*_t724;
  const double _t2248 = _t428*_t725;
  const double _t2249 = (0.1e1 / 0.2e1)*_t784;
  const double _t2250 = _t451*_t453;
  const double _t2251 = _t284*_t496;
  const double _t2254 = _t1157*_t305;
  const double _t2255 = _t264*_t454;
  const double _t2256 = _t2255*_t286;
  const double _t2257 = _t2255*_t291;
  const double _t2258 = _t2189*_t748;
  const double _t2259 = (0.1e1 / 0.3e1)*_t1159;
  const double _t2260 = _t1160*_t753;
  const double _t2261 = _t455*_t742;
  const double _t2262 = _t2253*_t2261;
  const double _t2263 = _t452*_t455;
  const double _t2264 = _t456*_t496;
  const double _t2265 = _t1211*_t2197;
  const double _t2266 = _t1133*_t454;
  const double _t2267 = _t1165*_t1179;
  const double _t2268 = (0.1e1 / 0.2e1)*_t2267;
  const double _t2269 = (0.1e1 / 0.9e1)*_hc8[1]*_t2252*_t742 + _t1127*_t2220 - _t1127*_t745 + _t1138*_t119 + _t1138*_t729 - _t1138*_t746 - _t1140*_t2233 + _t115*(-_t109*(_hc9[6]*_t2212 - _t106*(-_hc9[10]*_t1120 - _hc9[13]*_t1121) + (0.2e1 / 0.9e1)*_t2214) + (0.8e1 / 0.9e1)*_t110*_t1122*_t2*_t3 - _t1188*_t700 - 0.280e3 / 0.27e2*_t2210 - _t2211*_t433) - _t1156*_t118 + _t1158*_t2194 - _t1166*_t2194 + _t118*_t2224 + _t118*_t2225 + _t118*_t2226 + _t118*_t2242 - _t118*_t2245 - _t118*_t2246 - _t118*_t2258 - _t118*_t2259 - _t118*_t2262 + _t118*_t2265 + _t118*_t2266 + _t118*_t2268 + _t119*((0.8e1 / 0.3e1)*_t110*_t1137*_t9 + (0.1e1 / 0.3e1)*_t1135*_t2*_t3*_t7 - _t1199) - _t1211*_t1673 + _t1620*_t2221 + _t1678*_t456 + _t1686*_t435 + _t1703*_t2196 + _t1878*_t2234 + _t2223*_t286 + _t2223*_t291 + (0.1e1 / 0.2e1)*_t2227 + _t2228*_t467 - 0.1e1 / 0.2e1*_t2229 - 0.1e1 / 0.2e1*_t2230 - 0.1e1 / 0.2e1*_t2231 - 0.1e1 / 0.2e1*_t2232 - _t2234*_t2235 + (0.1e1 / 0.72e2)*_t2236*_t2239 - _t2237*_t2238 + _t2240*_t435 + _t2241*_t286 + _t2241*_t291 - _t2243*_t454 - _t2244*_t286 - _t2244*_t291 - 0.1e1 / 0.2e1*_t2247 - 0.1e1 / 0.2e1*_t2248 - _t2249*_t467 - _t2250*_t2251 + _t2251*_t2263 + _t2253*_t2254 - _t2253*_t2260 - 0.1e1 / 0.2e1*_t2256 - 0.1e1 / 0.2e1*_t2257 + _t2264*_t286 + _t2264*_t291 + _t287*(_t2222 + 0.2e1*_t439 + _t442*_t496) + _t291*_t448 + _t292*_t443 + _t294*(-_t106*_t1122 + (0.14e2 / 0.9e1)*_t1124 + (0.2e1 / 0.9e1)*_t1125) - _t311*_t443 - _t428*_t721 + _t443*_t732 + _t443*_t734 + _t443*_t754 + _t443*_t756 + _t444*_t723 + _t447*_t708 + _t447*_t716 + _t448*_t723 + _t58*(_t106*(_hc8[10]*_t2218 + _hc8[6]*_t2212 + _hc8[7]*_t2211 - _t106*(-_hc8[10]*_t1120 - _hc8[11]*_t1133 - _hc8[13]*_t1121) - _t1120*_t712 - _t117*_t2219) + _t1120*_t715 - _t1135*_t276 - _t1137*_t278 + _t117*(_hc8[2]*_t2212 + _hc8[3]*_t2211 + _hc8[7]*_t2218 - _t106*_t2219 - _t1120*_t714 - _t117*(-_hc8[3]*_t1120 - _hc8[4]*_t1133 - _hc8[8]*_t1121)) + _t1678*_t442 + (0.140e3 / 0.27e2)*_t2215 + (0.140e3 / 0.27e2)*_t2216 - _t2217*_t290);
  const double _t2270 = 0.6e1*_t116;
  const double _t2271 = _t1115*_t304;
  const double _t2272 = _t118*_t2271;
  const double _t2273 = _t118*_t2255;
  const double _t2274 = 0.3e1*_t1139 + 0.3e1*_t1143 + 0.3e1*_t1149 + 0.3e1*_t1150 + 0.3e1*_t1151 - 0.3e1 / 0.2e1*_t1153 - 0.3e1 / 0.2e1*_t1154 - _t1156 + _t2224 + _t2225 + _t2226 - _t2228*_t428 + _t2242 - _t2245 - _t2246 - _t2258 - _t2259 - _t2262 + _t2265 + _t2266 + _t2268 + _t2270*_t443 + (0.1e1 / 0.2e1)*_t2272 - _t2273 - _t312*_t443 + _t436*_t782;
  const double _t2275 = _t1*(_t1103*_t782 + _t1113*_t1133 - _t1116*_t2194 + _t118*_t2172 + _t118*_t2173 + _t118*_t2186 + _t118*_t2203 + _t1609*_t2196 + _t1622*_t2169 + _t1643*_t2196 + _t1645*_t2201 - _t1723*_t2185 - _t1823*_t2195 + 0.3e1*_t2152 + 0.3e1*_t2153 + 0.3e1*_t2154 + 0.3e1*_t2155 + 0.3e1*_t2156 + 0.3e1*_t2157 + 0.3e1*_t2158 + _t2159 - 0.1e1 / 0.2e1*_t2160 + (0.3e1 / 0.2e1)*_t2162 + (0.3e1 / 0.2e1)*_t2165 + _t2167*_t591 - _t2168 + 0.3e1*_t2170 + 0.3e1*_t2171 - 0.3e1 / 0.2e1*_t2174 - 0.3e1 / 0.2e1*_t2175 - 0.3e1 / 0.2e1*_t2176 - 0.3e1 / 0.2e1*_t2177 - 0.3e1 / 0.2e1*_t2178 - 0.3e1 / 0.2e1*_t2179 - 0.1e1 / 0.2e1*_t2180 + (0.3e1 / 0.2e1)*_t2182 + _t2184 - 0.3e1 / 0.2e1*_t2187 - 0.3e1 / 0.2e1*_t2188 - 0.1e1 / 0.2e1*_t2191 - _t2192*_t607 - 0.1e1 / 0.2e1*_t2193 + _t2197*_t2199 - _t2205 - 0.1e1 / 0.2e1*_t2208 + _t2269 - _t247*_t443 - _t428*_t598 + _t443*_t528 + _t443*_t543 + _t443*_t646) - 0.3e1 / 0.2e1*_t1097 - 0.3e1 / 0.2e1*_t1101 + 0.6e1*_t1103 - 0.3e1*_t1109 + 0.6e1*_t1223 - _t2099*_t428 + _t2172 + _t2173 + _t2186 + _t2203 - _t2204 + _t2274 + _t427*_t782;
  const double _t2276 = _t1191*_t425;
  const double _t2277 = _t1095*_t464;
  const double _t2278 = _t1200*_t90;
  const double _t2279 = _t1106*_t435;
  const double _t2280 = _t1529*_t464;
  const double _t2281 = _t1099*_t464;
  const double _t2282 = _t1205*_t357;
  const double _t2283 = _t1272*_t426;
  const double _t2284 = _t1621*_t464;
  const double _t2285 = _t1836*_t455;
  const double _t2287 = _t1645*_t2200;
  const double _t2288 = _t118*_t2202;
  const double _t2292 = -_hc8[11]*_t1189 - _hc8[7]*_t1188 - _hc8[8]*_t1193;
  const double _t2293 = 0.4e1*_t437;
  const double _t2294 = 0.3e1*_t465;
  const double _t2295 = 0.3e1*_t1192;
  const double _t2296 = 0.3e1*_t1202;
  const double _t2297 = 0.3e1*_t1203;
  const double _t2298 = 0.3e1*_t445;
  const double _t2299 = _t1147*_t1687;
  const double _t2300 = _t1163*_t305;
  const double _t2301 = (0.1e1 / 0.2e1)*_t284;
  const double _t2302 = _t1213*_t455;
  const double _t2303 = (0.1e1 / 0.2e1)*_t2271;
  const double _t2304 = _t1157*_t1179;
  const double _t2305 = _t1133*_t456;
  const double _t2306 = _t128*_t2195;
  const double _t2307 = _t1211*_t2286;
  const double _t2308 = _t1193*_t454;
  const double _t2309 = _t1133*_t1158 - _t1133*_t1166 + _t115*(-_t109*(_hc9[6]*_t2217 - _t106*(-_hc9[10]*_t1188 - _hc9[13]*_t1189) + (0.4e1 / 0.9e1)*_t2214) + (0.8e1 / 0.9e1)*_t110*_t1190*_t2*_t3 - 0.560e3 / 0.27e2*_t2210 - _t2289*_t433 - _t2290*_t700) + _t1162*_t464*_t655 - _t118*_t1208 + _t118*_t2267 + _t118*_t2295 + _t118*_t2296 + _t118*_t2297 + _t118*_t2299 - _t118*_t2304 - _t118*_t2305 - _t118*_t2306 + _t118*_t2307 + _t118*_t2308 + _t119*_t1200 + _t119*((0.8e1 / 0.3e1)*_t110*_t1195*_t9 + (0.8e1 / 0.3e1)*_t110*_t164*_t290 - 0.56e2 / 0.9e1*_t1129 - 0.56e2 / 0.9e1*_t1131 - 0.4e1 / 0.9e1*_t1132 + (0.1e1 / 0.3e1)*_t1197*_t2*_t3*_t7) + _t1191*_t2220 - _t1191*_t745 + _t1200*_t729 - _t1200*_t746 + _t1205*_t2228 - _t1205*_t2249 + _t1318*_t1620 + _t1673*_t2261 + _t1686*_t464 + _t2197*_t2254 - _t2197*_t2260 + _t2200*_t293*_t748 + _t2227 - _t2229 - _t2230 - _t2231 - _t2232 - _t2233*_t435 - _t2235*_t464*_t56 - 0.1e1 / 0.18e2*_t2236*_t2238 + _t2237*_t2239 + _t2240*_t464 + _t2243*_t456 - _t2247 - _t2248 - _t2250*_t2301*_t264 - 0.4e1 / 0.9e1*_t2252*_t2300 - _t2256 - _t2257 + _t2294*_t286 + _t2294*_t291 + _t2298*_t286 + _t2298*_t291 + _t2301*_t2302 + _t2303*_t286 + _t2303*_t291 + _t287*(_t1294*_t164*_t5 + _t2293 + 0.4e1*_t439) + _t291*_t470 + _t292*_t467 + _t294*(-_t106*_t1190 + _t1126) - _t311*_t467 - 0.28e2 / 0.27e2*_t315*_t454 - _t428*_t722 - _t428*_t730 - _t428*_t731 - _t428*_t733 - _t428*_t735 + _t467*_t732 + _t467*_t734 + _t467*_t754 + _t467*_t756 + _t468*_t723 + _t469*_t708 + _t469*_t716 + _t470*_t723 + _t58*(_t106*(_hc8[10]*_t2291 + _hc8[6]*_t2217 + _hc8[7]*_t2289 - _t106*(-_hc8[10]*_t1188 - _hc8[11]*_t1193 - _hc8[13]*_t1189) - _t117*_t2292 - _t1188*_t712) - 0.56e2 / 0.9e1*_t1123*_t290 + _t117*(_hc8[2]*_t2217 + _hc8[3]*_t2289 + _hc8[7]*_t2291 - _t106*_t2292 - _t117*(-_hc8[3]*_t1188 - _hc8[4]*_t1193 - _hc8[8]*_t1189) - _t1188*_t714) + _t1188*_t715 - _t1195*_t278 - _t1197*_t276 + (0.280e3 / 0.27e2)*_t2215 + (0.280e3 / 0.27e2)*_t2216 + _t2243*_t442);
  const double _t2310 = 0.6e1*_t1149 + 0.6e1*_t1150 + 0.3e1*_t1201 + 0.3e1*_t1206 - _t1208 + _t2267 + _t2270*_t467 + _t2272 - 0.2e1*_t2273 + _t2295 + _t2296 + _t2297 + _t2299 - _t2304 - _t2305 - _t2306 + _t2307 + _t2308 - _t312*_t467 - _t428*_t732 - _t428*_t734 - _t428*_t780 - _t428*_t781 - _t428*_t783 + _t445*_t782 + _t465*_t782;
  const double _t2311 = _t1127*_t352;
  const double _t2312 = _t1138*_t156;
  const double _t2313 = _t1140*_t1227;
  const double _t2314 = _t1785*_t435;
  const double _t2315 = _t358*_t467;
  const double _t2316 = 0.4e1*_t1103;
  const double _t2317 = _t154*_t74;
  const double _t2318 = _t2161*_t2317;
  const double _t2319 = _t428*_t824;
  const double _t2320 = _t286*_t476;
  const double _t2321 = _t426*_t903;
  const double _t2322 = _t291*_t476;
  const double _t2323 = _t118*_t1228;
  const double _t2324 = _t428*_t827;
  const double _t2325 = _t428*_t828;
  const double _t2326 = _t428*_t830;
  const double _t2327 = _t428*_t831;
  const double _t2328 = _t428*_t833;
  const double _t2329 = _t428*_t834;
  const double _t2330 = _t428*_t837;
  const double _t2331 = _t1865*_t435;
  const double _t2332 = _t2183*_t847;
  const double _t2333 = _t132*_t434;
  const double _t2334 = _t1112*_t2333;
  const double _t2335 = _t2333*_t453;
  const double _t2337 = _t1837*_t455;
  const double _t2338 = _t1115*_t1609;
  const double _t2339 = _t1112*_t1161;
  const double _t2340 = _t1110*_t453;
  const double _t2341 = _hc0[0]*_t2207;
  const double _t2342 = _t1115*_t434;
  const double _t2343 = _t1115*_t440;
  const double _t2344 = 0.2e1*_t435;
  const double _t2345 = _t2181*_t355;
  const double _t2346 = _t132*_t463;
  const double _t2347 = _t1112*_t2346;
  const double _t2348 = _t1115*_t1897;
  const double _t2349 = _hc0[0]*_t1907;
  const double _t2350 = _t2340*_t463;
  const double _t2351 = -_t118*_t1229 - _t118*_t1234 + _t118*_t1247 + _t118*_t1248 + _t1225*_t2344 + _t1230*_t2344 - _t1894*_t428 + _t1898*_t2163 + _t1908*_t2342 + _t2269 + _t2345 - _t2347*_t349 + _t2348*_t434 - _t2349*_t2350 - _t428*_t904 + _t443*_t900 + _t443*_t906;
  const double _t2352 = _t2346*_t453;
  const double _t2353 = _t1115*_t463;
  const double _t2354 = _t1113*_t1212 - _t1116*_t743 + _t1177*_t118 - _t118*_t1184 + _t118*_t1185 - _t1209*_t654 + _t1210*_t2199 + _t1645*_t2353 - _t2038*_t2352 + _t2162 - _t2174 - _t2176 - _t2177 - _t2179 + _t286*_t460 + _t291*_t460 - _t428*_t977;
  const double _t2355 = _t1249 + _t2274;
  const double _t2356 = _t1*(_t1096*_t118 + _t1100*_t118 + _t1138*_t234 - _t118*_t1243 + _t118*_t1244 + _t118*_t1257 + _t118*_t2316 + _t1237*_t743 - _t1238*_t2336 + _t1246*_t823 + _t154*_t2339 + _t1643*_t2343 - _t1879*_t2335 + _t1880*_t2342 + _t200*_t2321 - _t200*_t2334 + _t201*_t443 + _t206*_t443 - _t2123*_t428 + 0.2e1*_t2152 + _t2153 + 0.2e1*_t2155 + 0.2e1*_t2156 + _t2157 + (0.1e1 / 0.2e1)*_t2165 + _t2167*_t832 - 0.2e1 / 0.3e1*_t2168 + _t2169*_t349 - 0.1e1 / 0.2e1*_t2175 - 0.1e1 / 0.2e1*_t2178 + (0.1e1 / 0.2e1)*_t2182 - _t2192*_t541 - _t2192*_t848 - _t2192*_t849 + _t2311 + _t2312 + _t2313 + _t2314 + _t2315 + (0.1e1 / 0.2e1)*_t2318 - 0.1e1 / 0.2e1*_t2319 + _t2320 + _t2322 + _t2323 - 0.1e1 / 0.2e1*_t2324 - 0.1e1 / 0.2e1*_t2325 - 0.1e1 / 0.2e1*_t2326 - 0.1e1 / 0.2e1*_t2327 - 0.1e1 / 0.2e1*_t2328 - 0.1e1 / 0.2e1*_t2329 - 0.1e1 / 0.2e1*_t2330 - 0.1e1 / 0.3e1*_t2331 + _t2332 - _t2337*_t683 + _t2338*_t440 - _t2340*_t2341*_t434 + _t235*_t467 + _t2351 + _t2354 + _t412*_t443 - _t417*_t443 + _t443*_t852 - _t443*_t928) + _t1102 + _t1186 + 0.4e1*_t1223 + _t1259 + _t2316 + _t2355;
  const double _t2357 = _t1191*_t352;
  const double _t2358 = _t1200*_t156;
  const double _t2359 = _t1227*_t435;
  const double _t2360 = _t1785*_t464;
  const double _t2361 = _t1205*_t358;
  const double _t2362 = 0.4e1*_t1174;
  const double _t2363 = 0.4e1*_t1107;
  const double _t2364 = _t1865*_t464;
  const double _t2366 = _t164*_t432;
  const double _t2367 = _t1111*_t1179;
  const double _t2368 = _t2367*_t88;
  const double _t2369 = _t2366*_t2368;
  const double _t2370 = _t154*_t2198;
  const double _t2371 = _t118*_t1266 - _t118*_t1267 + _t118*_t1268 - _t1209*_t876 + _t1210*_t2370 + _t1212*_t1237 - _t1238*_t743 - _t1879*_t2352 + _t1880*_t2353 + _t2318 - _t2324 - _t2325 - _t2329 - _t2330 + _t286*_t480 + _t291*_t480 - _t428*_t851;
  const double _t2372 = 0.4e1*_t1226;
  const double _t2373 = 0.4e1*_t1231;
  const double _t2374 = _t118*_t2372 + _t118*_t2373 - _t1182*_t2349*_t88 - _t1183*_t349 + _t1225*_t1378 + _t1230*_t1378 + _t1908*_t2353 + _t2164*_t898 + _t2309 + 0.2e1*_t2345 + _t2348*_t463 - _t428*_t899 - _t428*_t901 - _t428*_t905 - _t428*_t907 + _t467*_t900 + _t467*_t906;
  const double _t2375 = 0.4e1*_t1241;
  const double _t2376 = _t2310 + _t2372 + _t2373 - _t428*_t900 - _t428*_t906;
  const double _t2377 = _t1250*_t435;
  const double _t2378 = _t1253*_t435;
  const double _t2379 = 0.4e1*_t1222;
  const double _t2380 = _t2164*_t399;
  const double _t2381 = _t428*_t957;
  const double _t2382 = _t2093*_t2166;
  const double _t2383 = _t118*_t1251;
  const double _t2384 = _t355*_t426*_t836;
  const double _t2385 = _t428*_t958;
  const double _t2386 = _t428*_t960;
  const double _t2387 = _t428*_t961;
  const double _t2388 = _t1999*_t2166;
  const double _t2389 = _t118*_t1254;
  const double _t2390 = _t1115*_t2020;
  const double _t2391 = _t1236*_t2349*_t453;
  const double _t2392 = _t1*(_t1104*_t118 + _t1107*_t118 + _t1113*_t743 - _t1114*_t118 - _t1116*_t2336 + _t1117*_t118 + _t1138*_t424 + _t118*_t2379 + _t1246*_t956 + _t1645*_t2342 - _t1723*_t428 - _t2038*_t2335 + _t2045*_t2343 - _t2102*_t428 + _t2152 + _t2154 + _t2155 + _t2156 + _t2158 + (0.1e1 / 0.2e1)*_t2162 - 0.1e1 / 0.3e1*_t2168 + _t2170 + _t2171 - 0.1e1 / 0.2e1*_t2174 - 0.1e1 / 0.2e1*_t2176 - 0.1e1 / 0.2e1*_t2177 - 0.1e1 / 0.2e1*_t2179 - _t2192*_t972 - _t2192*_t975 - _t2192*_t976 - _t2285*_t683 + 0.2e1*_t2311 + 0.2e1*_t2313 + 0.2e1*_t2314 + _t2321*_t898 + _t233*_t443 - 0.2e1 / 0.3e1*_t2331 - _t2334*_t399 + _t2339*_t88 + _t2351 + _t2371 + _t2377 + _t2378 + (0.1e1 / 0.2e1)*_t2380 - 0.1e1 / 0.2e1*_t2381 + _t2382 + _t2383 + (0.1e1 / 0.2e1)*_t2384 - 0.1e1 / 0.2e1*_t2385 - 0.1e1 / 0.2e1*_t2386 - 0.1e1 / 0.2e1*_t2387 + _t2388 + _t2389 + _t2390*_t440 - _t2391*_t434 - _t248*_t443 + _t400*_t443 + _t402*_t443 + _t413*_t467 + _t443*_t978 - _t443*_t995) + _t1119 + 0.4e1*_t1224 + _t1256 + _t1269 + _t2355 + _t2379;
  const double _t2393 = _t1250*_t464;
  const double _t2394 = _t1253*_t464;
  const double _t2395 = 0.4e1*_t1240;
  const double _t2396 = _t154*_t2163;
  const double _t2397 = _t428*_t972;
  const double _t2398 = _t428*_t976;
  const double _t2399 = _t154*_t2367;
  const double _t2400 = _t2366*_t2399;
  const double _t2401 = _t1880*_t2200;
  const double _t2402 = _t1115*_t877;
  const double _t2403 = (0.2e1 / 0.3e1)*_t2402;
  const double _t2404 = 0.4e1*_t1242;
  const double _t2405 = _t1048*_t1246;
  const double _t2406 = _t1049*_t428;
  const double _t2407 = _t154*_t426;
  const double _t2408 = _t2093*_t2407;
  const double _t2409 = _t1051*_t428;
  const double _t2410 = _t1999*_t2407;
  const double _t2411 = _t1804*_t428;
  const double _t2412 = _t2190*_t399;
  const double _t2413 = _t1879*_t2189;
  const double _t2414 = (0.1e1 / 0.2e1)*_t2402;
  const double _t2415 = _t154*_t2190;
  const double _t2416 = _t118*_t2415;
  const double _t2417 = _t154*_t1907*_t2206;
  const double _t2418 = _t1*(-_t1061*_t2192 + _t1088*_t443 + _t1089*_t443 + _t1090*_t443 + _t1133*_t1237 - _t118*_t2411 + _t118*_t2414 + _t1222*_t782 - _t1238*_t2194 + _t1880*_t2201 + _t2020*_t2196 + _t2045*_t2196 + _t2098*_t2321 - _t2107*_t2195 - _t2140*_t428 + _t2197*_t2370 + _t2269 + 0.3e1*_t2311 + 0.3e1*_t2312 + 0.3e1*_t2313 + 0.3e1*_t2314 + 0.3e1*_t2315 + (0.3e1 / 0.2e1)*_t2318 + 0.3e1*_t2320 + 0.3e1*_t2322 + 0.3e1*_t2323 - 0.3e1 / 0.2e1*_t2324 - 0.3e1 / 0.2e1*_t2325 - 0.3e1 / 0.2e1*_t2329 - 0.3e1 / 0.2e1*_t2330 - _t2331 + 0.3e1*_t2377 + 0.3e1*_t2378 + (0.3e1 / 0.2e1)*_t2380 + 0.3e1*_t2383 + (0.3e1 / 0.2e1)*_t2384 - 0.3e1 / 0.2e1*_t2385 - 0.3e1 / 0.2e1*_t2387 + 0.3e1*_t2389 - 0.3e1 / 0.2e1*_t2397 - 0.3e1 / 0.2e1*_t2398 + _t2405 - 0.1e1 / 0.2e1*_t2406 + _t2408 - 0.1e1 / 0.2e1*_t2409 + _t2410 - 0.1e1 / 0.2e1*_t2412 - 0.1e1 / 0.2e1*_t2413 - _t2416 - 0.1e1 / 0.2e1*_t2417 - _t375*_t443) + 0.6e1*_t1222 + 0.6e1*_t1224 + 0.3e1*_t1228 - 0.3e1*_t1235 + 0.3e1*_t1251 - 0.3e1 / 0.2e1*_t1252 + 0.3e1*_t1254 - 0.3e1 / 0.2e1*_t1255 + _t2274 - _t2411 + _t2414 - _t2415 + _t476*_t782;
  const double _t2419 = _t1288*_t425;
  const double _t2420 = _t1394*_t200;
  const double _t2421 = _t1273*_t88;
  const double _t2422 = _t1569*_t2421;
  const double _t2423 = _t1095*_t1276;
  const double _t2424 = _t1280*_t201;
  const double _t2425 = _t1095*_t1283;
  const double _t2426 = _t1099*_t1276;
  const double _t2427 = _t1280*_t206;
  const double _t2428 = _t1099*_t1283;
  const double _t2429 = 0.4e1*_t443;
  const double _t2430 = 0.2e1*_t1319;
  const double _t2431 = _t435*_t463;
  const double _t2432 = _t1127*_t1147 - _t1128*_t428 + _t1138*_t469 - _t1139*_t428 - _t1141*_t428 - _t1142*_t428 - _t1143*_t428 - _t1144*_t428 - _t1146*_t428 + _t118*_t2430 - _t1214*_t443 + _t1215*_t443 + _t1218*_t443 - _t2250*_t2431 + _t2263*_t2431 + _t467*_t470;
  const double _t2433 = -_t1104*_t428 - _t1105*_t428 + _t2283*_t2344 + _t2429*_t427 + _t2432;
  const double _t2434 = _t118*_t1274;
  const double _t2435 = _t1106*_t1276;
  const double _t2436 = _t1280*_t232;
  const double _t2437 = _t1324*_t232;
  const double _t2438 = _t1280*_t357;
  const double _t2439 = _t1324*_t357;
  const double _t2440 = _t118*_t1277;
  const double _t2441 = _t1106*_t1283;
  const double _t2442 = _t1328*_t232;
  const double _t2443 = _t1328*_t357;
  const double _t2444 = _t245*_t488;
  const double _t2445 = _t1110*_t1316;
  const double _t2446 = _t1313*_t132;
  const double _t2447 = _hc8[1]*_t2446;
  const double _t2448 = _t132*_t498;
  const double _t2449 = _t1303*_t1823;
  const double _t2450 = _hc9[1]*_t1111;
  const double _t2451 = _t1110*_t2450;
  const double _t2452 = _hc8[2]*_t132;
  const double _t2453 = _hc8[1]*_t1362;
  const double _t2454 = -_t118*_t1331 + _t1359*_t2451 + _t2434 - 0.1e1 / 0.2e1*_t2435 + (0.1e1 / 0.2e1)*_t2436 + (0.1e1 / 0.2e1)*_t2437 + (0.1e1 / 0.2e1)*_t2438 + (0.1e1 / 0.2e1)*_t2439 - _t2440 - _t2441 - 0.1e1 / 0.2e1*_t2442 - 0.1e1 / 0.2e1*_t2443 - _t2444*_t2445 - _t2447*_t654 - _t2448*_t2449 + _t2449*_t2452 + _t2451*_t2453;
  const double _t2456 = _hc9[1]*_t2455;
  const double _t2457 = _t1287*_t280;
  const double _t2459 = _t482*_t702;
  const double _t2460 = _hc8[1]*_t2455;
  const double _t2461 = _t1292*_t273;
  const double _t2462 = _t1374*_t280;
  const double _t2463 = _hc8[7]*_t4;
  const double _t2466 = _t1137*_t1188;
  const double _t2470 = 0.2e1*_t1289;
  const double _t2471 = _t114*_t1276;
  const double _t2472 = _t2471*_t284;
  const double _t2473 = _t114*_t1283;
  const double _t2474 = _t2473*_t284;
  const double _t2475 = (0.1e1 / 0.3e1)*_t744;
  const double _t2476 = _t1280*_t285;
  const double _t2477 = _t1280*_t287;
  const double _t2478 = _t1280*_t292;
  const double _t2479 = _t1280*_t295;
  const double _t2483 = _t488*_t56;
  const double _t2484 = _t118*_t1302;
  const double _t2485 = _t2300*_t482;
  const double _t2486 = (0.1e1 / 0.72e2)*_t742;
  const double _t2487 = _hc8[2]*_t2481;
  const double _t2488 = _hc9[1]*_t310;
  const double _t2489 = _hc8[1]*_t1417;
  const double _t2490 = _t2481*_t498;
  const double _t2493 = _t2492*_t753;
  const double _t2494 = _t1163*_t306;
  const double _t2495 = _hc8[1]*_t2481;
  const double _t2496 = _t132*_t2488;
  const double _t2497 = _hc8[1]*_t2496;
  const double _t2498 = _t115*(-_t109*(_hc9[6]*_t2458 + _t1308*_t2459) - 0.14e2 / 0.9e1*_t2456 - 0.2e1 / 0.9e1*_t2457) - _t118*_t1344 + _t118*_t1345 + _t118*_t1347 - _t118*_t1351 - _t118*_t1354 - _t118*_t1356 - _t118*_t1358 + _t118*_t1360 + _t118*_t1361 + _t118*_t1363 + _t118*_t2470 + _t119*_t1337 - _t1279*_t285 - _t1279*_t287 - _t1279*_t292 - _t1279*_t295 + _t1282*_t285 + _t1282*_t287 + _t1282*_t292 + _t1282*_t295 - _t1288*_t2475 + _t1288*_t720 + _t1299*_t296 - _t1299*_t313 + _t1304*_t2480 + (0.1e1 / 0.18e2)*_t1310*_t280 + _t1316*_t2497 - _t1317*_t2491 + _t1383*_t2465 - _t1385*_t2336 - _t1387*_t2465 + _t2221*_t2344 + _t2429*_t436 + _t2446*_t2488 - _t2447*_t753 - _t2448*_t2493 + _t2452*_t2493 - 0.1e1 / 0.4e1*_t2472 - 0.1e1 / 0.2e1*_t2474 + (0.1e1 / 0.4e1)*_t2476 + (0.1e1 / 0.4e1)*_t2477 + (0.1e1 / 0.4e1)*_t2478 + (0.1e1 / 0.4e1)*_t2479 + _t2482*_t2483*_t305 - _t2484 - _t2485*_t683 - _t2486*_t2487 + _t2486*_t2489 + _t2486*_t2490 - _t2494*_t2495 - _t286*_t485 + _t286*_t491 - _t286*_t493 - _t291*_t485 + _t291*_t491 - _t291*_t493 + _t294*(_t1287*_t1308 + (0.1e1 / 0.3e1)*_t1371) + _t444*_t467 + _t58*(_t106*((0.1e1 / 0.24e2)*_hc8[10]*_t2*_t264*_t3*_t482 - _hc8[11]*_t2469 + (0.1e1 / 0.3e1)*_hc8[6]*_t110*_t482 - _hc8[7]*_t2467 - _hc8[8]*_t2468) - 0.7e1 / 0.9e1*_t1129*_t486 + _t117*((0.1e1 / 0.3e1)*_hc8[2]*_t110*_t482 - _hc8[3]*_t2467 - _hc8[4]*_t2468 + (0.1e1 / 0.24e2)*_hc8[7]*_t2*_t264*_t3*_t482 - _hc8[8]*_t2469) - _t2458*_t290 + (0.7e1 / 0.9e1)*_t2460 - 0.7e1 / 0.9e1*_t2461 + (0.1e1 / 0.18e2)*_t2462 - _t2463*_t2465 + _t2466);
  const double _t2499 = -_t1145*_t428 - _t1168*_t428 + _t2429*_t447 + _t2430;
  const double _t2500 = _t1274 + _t1323 + _t1326 + _t1327 + _t1330 + _t1332 + _t2499;
  const double _t2501 = 0.2e1*_t1300 + _t1364 + _t2470;
  const double _t2502 = _t1*(-_t1279*_t201 - _t1279*_t206 + _t1282*_t201 + _t1282*_t206 + _t1299*_t234 + 0.2e1*_t2419 + (0.1e1 / 0.2e1)*_t2420 + (0.1e1 / 0.2e1)*_t2422 - 0.1e1 / 0.2e1*_t2423 + (0.1e1 / 0.4e1)*_t2424 - _t2425 - 0.1e1 / 0.2e1*_t2426 + (0.1e1 / 0.4e1)*_t2427 - _t2428 + _t2433 + _t2454 + _t2498) + _t2500 + _t2501;
  const double _t2506 = 0.2e1*_t1334;
  const double _t2507 = _t1147*_t1191;
  const double _t2508 = _t1200*_t447;
  const double _t2509 = _t118*_t1339;
  const double _t2510 = _t1324*_t285;
  const double _t2511 = _t1324*_t287;
  const double _t2512 = _t1324*_t292;
  const double _t2513 = _t1324*_t295;
  const double _t2514 = _t118*_t1301;
  const double _t2515 = _t1328*_t285;
  const double _t2516 = _t1328*_t287;
  const double _t2517 = _t1328*_t292;
  const double _t2518 = _t1328*_t295;
  const double _t2519 = _t2481*_t2483;
  const double _t2520 = _t118*_t1341;
  const double _t2521 = _t434*_t464;
  const double _t2522 = _t2482*_t742;
  const double _t2524 = _hc8[1]*_t132*_t1359;
  const double _t2525 = _t1316*_t2448;
  const double _t2526 = _t1316*_t2452;
  const double _t2527 = -_hc8[2]*_t2522 + _t114*(_t435 * _t435) + _t1145*_t467 + _t115*(-_t109*(_hc9[6]*_t2503 + _t1313*_t702) - 0.28e2 / 0.9e1*_t2456 - 0.4e1 / 0.9e1*_t2457) - _t1163*_t2495*_t875 + _t118*_t1306 + _t118*_t1346 - _t118*_t1350 - _t118*_t1380 - _t118*_t1381 - _t118*_t1382 - _t118*_t1384 + _t118*_t1386 + _t118*_t1388 + _t118*_t1391 + _t118*_t2506 + _t119*_t1376 - _t1192*_t2192 - _t1201*_t2192 - _t1202*_t2192 - _t1203*_t2192 + _t1205*_t448 - _t1206*_t2192 + _t1207*_t443 + _t1288*_t294 + _t1304*_t2491 + _t1309*_t305*_t736 + _t1310*_t2336 - _t1317*_t2523 - _t1333*_t2475 + _t1333*_t720 + _t1337*_t296 - _t1337*_t313 + _t1359*_t2496 + _t1362*_t2497 + _t1383*_t2480 - _t1385*_t743 - _t1387*_t2480 - _t1417*_t2494 + _t2221*_t464 - _t2250*_t2521 + _t2263*_t2521 - 0.1e1 / 0.2e1*_t2472 - _t2474 + (0.1e1 / 0.2e1)*_t2476 + (0.1e1 / 0.2e1)*_t2477 + (0.1e1 / 0.2e1)*_t2478 + (0.1e1 / 0.2e1)*_t2479 + (0.1e1 / 0.2e1)*_t2507 + _t2508 + _t2509 + (0.1e1 / 0.2e1)*_t2510 + (0.1e1 / 0.2e1)*_t2511 + (0.1e1 / 0.2e1)*_t2512 + (0.1e1 / 0.2e1)*_t2513 - _t2514 - 0.1e1 / 0.2e1*_t2515 - 0.1e1 / 0.2e1*_t2516 - 0.1e1 / 0.2e1*_t2517 - 0.1e1 / 0.2e1*_t2518 + _t2519*_t306 - _t2520 + _t2522*_t498 - _t2524*_t753 - _t2525*_t753 + _t2526*_t753 - _t286*_t484 + _t286*_t490 - _t286*_t502 - _t291*_t484 + _t291*_t490 - _t291*_t502 + _t445*_t467 - _t449*_t467 - _t467*_t471 + _t467*_t472 + _t58*(_t106*((0.1e1 / 0.12e2)*_hc8[10]*_t2*_t264*_t3*_t482 - _hc8[11]*_t2505 + (0.2e1 / 0.3e1)*_hc8[6]*_t110*_t482 - _hc8[8]*_t2504 - _t1134*_t486) + _t1120*_t1195 - _t1130*_t486 + _t117*((0.2e1 / 0.3e1)*_hc8[2]*_t110*_t482 - _hc8[4]*_t2504 + (0.1e1 / 0.12e2)*_hc8[7]*_t2*_t264*_t3*_t482 - _hc8[8]*_t2505 - _t1136*_t486) + (0.14e2 / 0.9e1)*_t2460 - 0.14e2 / 0.9e1*_t2461 + (0.1e1 / 0.9e1)*_t2462 - _t2463*_t2480 + _t2466 - _t2503*_t290);
  const double _t2528 = _t2527 + (_t467 * _t467)*_t58;
  const double _t2529 = _t1333*_t425;
  const double _t2530 = _t2283*_t464;
  const double _t2531 = _t1324*_t201;
  const double _t2532 = _t1328*_t201;
  const double _t2533 = _t1324*_t206;
  const double _t2534 = _t1328*_t206;
  const double _t2535 = _t1110*_t2444;
  const double _t2537 = _t1110*_t1111;
  const double _t2538 = _t118*_t1367 - _t118*_t1368 - _t118*_t1369 - _t1362*_t2535 + _t1390*_t2537 - _t2435 + _t2436 + _t2437 + _t2438 + _t2439 - 0.2e1*_t2441 - _t2442 - _t2443 + _t2451*_t2536 - _t2524*_t654 - _t2525*_t654 + _t2526*_t654;
  const double _t2539 = -_t1174*_t428 - _t1241*_t428 + _t1337*_t234 + _t2420 + _t2422 - _t2423 + (0.1e1 / 0.2e1)*_t2424 - 0.2e1*_t2425 - _t2426 + (0.1e1 / 0.2e1)*_t2427 - 0.2e1*_t2428 + _t2433 + 0.2e1*_t2529 + _t2530 + (0.1e1 / 0.2e1)*_t2531 - 0.1e1 / 0.2e1*_t2532 + (0.1e1 / 0.2e1)*_t2533 - 0.1e1 / 0.2e1*_t2534 + _t2538 + _t460*_t467;
  const double _t2540 = 0.2e1*_t1338;
  const double _t2541 = _t1339 - _t1341 - _t1342 + _t1392 + _t2506 + _t2540 + _t467*_t469;
  const double _t2542 = _t2499 + _t2541;
  const double _t2543 = _t1370 + _t2542;
  const double _t2544 = _t1372*_t425;
  const double _t2545 = _t427*_t467;
  const double _t2546 = _t1303*_t2535;
  const double _t2547 = _t1309*_t2346;
  const double _t2548 = _t1362*_t2448;
  const double _t2549 = _t1362*_t2452;
  const double _t2550 = _t1180*_t482;
  const double _t2551 = _t1389*_t432;
  const double _t2555 = _t1297*_t4;
  const double _t2556 = 0.2e1*_t1373;
  const double _t2557 = 0.2e1*_t428;
  const double _t2558 = (0.2e1 / 0.3e1)*_t1305;
  const double _t2559 = _t306*_t57;
  const double _t2560 = _t1310*_t463;
  const double _t2561 = _t1362*_t1383;
  const double _t2562 = _t1362*_t1387;
  const double _t2563 = _t1213*_t2550;
  const double _t2564 = _t2551*_t452;
  const double _t2565 = _t115*(-_t109*(_hc9[6]*_t2552 + _t2459*_t434) - 0.56e2 / 0.9e1*_t2456 - 0.8e1 / 0.9e1*_t2457) + _t118*_t2556 - _t118*_t2558 - _t118*_t2560 - _t118*_t2561 + _t118*_t2562 + _t118*_t2563 + _t118*_t2564 - _t1181*_t264*_t451*_t464 + _t119*(_t1204*_t486 - 0.8e1 / 0.3e1*_t1290 + _t1291*_t2555 + (0.8e1 / 0.3e1)*_t1293 - _t1374*_t463) - _t1192*_t2557 - _t1201*_t2557 - _t1202*_t2557 - _t1203*_t2557 - _t1205*_t1219 + _t1205*_t1220 + _t1205*_t468 - _t1210*_t2485 - _t1212*_t1385 - _t1213*_t2366*_t467 + _t1280*_t297 + _t1304*_t2523 + _t1310*_t743 - 0.8e1 / 0.9e1*_t1317*_t2464 + _t1318*_t1378 + _t132*_t1390*_t310 + _t1324*_t297 - _t1328*_t297 + _t1333*_t294 - _t1372*_t2475 + _t1372*_t720 + _t1376*_t296 - _t1376*_t313 + _t1379*_t445 + _t1379*_t465 + _t1383*_t2491 - _t1387*_t2491 - _t1620*_t2473 - _t1688*_t428*_t467 + (0.2e1 / 0.3e1)*_t2271*_t467 - 0.2e1 / 0.9e1*_t2300*_t2495 + (0.2e1 / 0.3e1)*_t2302*_t464 - _t2472 + _t2476 + _t2477 + _t2478 + _t2479 - 0.4e1*_t2484 - _t2487*_t2559 + _t2489*_t2559 + _t2490*_t2559 + _t2496*_t2536 + 0.2e1*_t2507 + 0.4e1*_t2508 + 0.4e1*_t2509 + _t2510 + _t2511 + _t2512 + _t2513 - 0.2e1*_t2514 - _t2515 - _t2516 - _t2517 - _t2518 + _t2519*_t875 - 0.4e1*_t2520 - _t2547*_t753 - _t2548*_t753 + _t2549*_t753 - _t286*_t508 + _t286*_t509 - _t286*_t510 - _t291*_t508 + _t291*_t509 - _t291*_t510 + _t58*(_t106*((0.1e1 / 0.6e1)*_hc8[10]*_t2*_t264*_t3*_t482 - _hc8[11]*_t2554 + (0.4e1 / 0.3e1)*_hc8[6]*_t110*_t482 - _hc8[8]*_t2553 - _t1196*_t486) + _t117*((0.4e1 / 0.3e1)*_hc8[2]*_t110*_t482 - _hc8[4]*_t2553 + (0.1e1 / 0.6e1)*_hc8[7]*_t2*_t264*_t3*_t482 - _hc8[8]*_t2554 - _t1194*_t486) + _t1195*_t2290 - _t1198*_t486 + (0.28e2 / 0.9e1)*_t2460 - 0.28e2 / 0.9e1*_t2461 + (0.2e1 / 0.9e1)*_t2462 - _t2463*_t2491 - _t2552*_t290);
  const double _t2566 = _t1280*_t296 + _t1280*_t331 - 0.2e1*_t1301 - 0.4e1*_t1302 + _t1324*_t296 + _t1324*_t331 - _t1328*_t296 - _t1328*_t331 + 0.4e1*_t1339 + 0.8e1*_t1340 - 0.4e1*_t1341 - 0.4e1*_t1342 + 0.4e1*_t1343 - 0.4e1*_t1349 + 0.2e1*_t1377 - _t2005*_t493 + _t2556 - _t2558 - _t2560 - _t2561 + _t2562 + _t2563 + _t2564;
  const double _t2567 = _t1205*_t444 + _t2527;
  const double _t2568 = _t1288*_t352;
  const double _t2569 = _t1394*_t349;
  const double _t2570 = _t2421*_t355;
  const double _t2571 = _t1225*_t1276;
  const double _t2572 = _t1227*_t1276;
  const double _t2573 = _t1280*_t350;
  const double _t2574 = _t1225*_t1283;
  const double _t2575 = _t1230*_t1276;
  const double _t2576 = _t1227*_t1283;
  const double _t2577 = _t1236*_t2444;
  const double _t2578 = _t1280*_t353;
  const double _t2579 = _t1280*_t356;
  const double _t2580 = _t1280*_t358;
  const double _t2581 = _t1230*_t1283;
  const double _t2582 = _t1308*_t1309*_t132;
  const double _t2584 = _t2448*_t2583;
  const double _t2585 = _t2452*_t2583;
  const double _t2586 = _t1236*_t2450;
  const double _t2587 = _t2432 + _t2498;
  const double _t2588 = -_t1103*_t428 - _t1222*_t428 - _t1223*_t428 - _t1224*_t428 + _t2283*_t435 + _t2396*_t435 + _t443*_t460 + _t443*_t480;
  const double _t2589 = _t2499 + _t2501;
  const double _t2590 = _t1*(_hc8[1]*_t1316*_t2586 + _hc8[1]*_t2445*_t2450 + _t118*_t1275 - _t118*_t1278 - _t118*_t1284 + _t118*_t1396 - _t118*_t1398 - _t118*_t1400 - _t1279*_t232 - _t1279*_t350 - _t1279*_t353 - _t1279*_t356 - _t1279*_t357 - _t1279*_t358 + _t1282*_t232 + _t1282*_t350 + _t1282*_t353 + _t1282*_t356 + _t1282*_t357 + _t1282*_t358 + _t1299*_t156 + _t1299*_t90 + _t1313*_t2451 + _t154*_t2446*_t2450 + _t2419 - 0.1e1 / 0.4e1*_t2435 + (0.1e1 / 0.4e1)*_t2436 + (0.1e1 / 0.4e1)*_t2438 - 0.1e1 / 0.2e1*_t2441 - _t2492*_t2577 - 0.1e1 / 0.12e2*_t2546 + _t2568 + (0.1e1 / 0.2e1)*_t2569 + (0.1e1 / 0.2e1)*_t2570 - 0.1e1 / 0.2e1*_t2571 - 0.1e1 / 0.4e1*_t2572 + (0.1e1 / 0.4e1)*_t2573 - _t2574 - 0.1e1 / 0.2e1*_t2575 - 0.1e1 / 0.2e1*_t2576 + (0.1e1 / 0.4e1)*_t2578 + (0.1e1 / 0.4e1)*_t2579 + (0.1e1 / 0.4e1)*_t2580 - _t2581 - _t2582*_t654 - _t2582*_t876 - _t2584*_t654 - _t2584*_t876 + _t2585*_t654 + _t2585*_t876 + _t2587 + _t2588) + _t1285 + _t1401 + _t2589;
  const double _t2591 = _t2432 + _t2528;
  const double _t2592 = _t1333*_t352;
  const double _t2593 = _t2396*_t464;
  const double _t2594 = _t1324*_t350;
  const double _t2595 = _t1328*_t350;
  const double _t2596 = _t467*_t476;
  const double _t2597 = _t1324*_t356;
  const double _t2598 = _t230*_t898;
  const double _t2599 = _t1328*_t356;
  const double _t2600 = _t118*_t1395;
  const double _t2601 = _t1324*_t353;
  const double _t2602 = _t1324*_t358;
  const double _t2603 = _t118*_t1397;
  const double _t2604 = _t1328*_t353;
  const double _t2605 = _t1328*_t358;
  const double _t2606 = _t1303*_t2107;
  const double _t2607 = -_t118*_t1405 - _t1316*_t2577 + _t1359*_t2586 - _t2447*_t876 - _t2448*_t2606 + _t2452*_t2606 + _t2453*_t2586 - 0.1e1 / 0.2e1*_t2572 - _t2576 + (0.1e1 / 0.2e1)*_t2578 + (0.1e1 / 0.2e1)*_t2580 + _t2600 + (0.1e1 / 0.2e1)*_t2601 + (0.1e1 / 0.2e1)*_t2602 - _t2603 - 0.1e1 / 0.2e1*_t2604 - 0.1e1 / 0.2e1*_t2605;
  const double _t2608 = -_t1174*_t2192 - _t1240*_t2192 - _t1241*_t2192 - _t1242*_t2192 - _t1283*_t2598 + _t1337*_t156 + _t1337*_t90 + _t2454 + _t2529 + (0.1e1 / 0.2e1)*_t2530 + _t2545 + _t2569 + _t2570 - _t2571 + (0.1e1 / 0.2e1)*_t2573 - _t2575 + (0.1e1 / 0.2e1)*_t2579 - 0.2e1*_t2581 + _t2588 + _t2592 + (0.1e1 / 0.2e1)*_t2593 + (0.1e1 / 0.2e1)*_t2594 - 0.1e1 / 0.2e1*_t2595 + _t2596 + (0.1e1 / 0.2e1)*_t2597 - 0.1e1 / 0.2e1*_t2599 + _t2607;
  const double _t2609 = _t1406 + _t2500 + _t2541;
  const double _t2610 = _t1372*_t352;
  const double _t2611 = _t1111*_t1236;
  const double _t2612 = _t118*_t1408 - _t118*_t1409 - _t118*_t1410 - _t1362*_t2577 + _t1390*_t2611 - _t2524*_t876 - _t2525*_t876 + _t2526*_t876 + _t2536*_t2586 - _t2572 - 0.2e1*_t2576 + _t2578 + _t2580 + _t2601 + _t2602 - _t2604 - _t2605;
  const double _t2613 = _t2432 + _t2567;
  const double _t2614 = _t1394*_t399;
  const double _t2615 = _t1273*_t154*_t355;
  const double _t2616 = _t1250*_t1276;
  const double _t2617 = _t1280*_t400;
  const double _t2618 = _t1250*_t1283;
  const double _t2619 = _t1253*_t1276;
  const double _t2620 = _t1280*_t402;
  const double _t2621 = _t1253*_t1283;
  const double _t2622 = -_t1257*_t428 - _t1258*_t428 + _t2344*_t2396 + _t2429*_t476;
  const double _t2623 = _t1*(-_t1279*_t400 - _t1279*_t402 + _t1282*_t400 + _t1282*_t402 + _t1299*_t424 + 0.2e1*_t2568 + _t2587 + _t2607 + (0.1e1 / 0.2e1)*_t2614 + (0.1e1 / 0.2e1)*_t2615 - 0.1e1 / 0.2e1*_t2616 + (0.1e1 / 0.4e1)*_t2617 - _t2618 - 0.1e1 / 0.2e1*_t2619 + (0.1e1 / 0.4e1)*_t2620 - _t2621 + _t2622) + _t1406 + _t2589;
  const double _t2624 = _t1324*_t400;
  const double _t2625 = _t1328*_t400;
  const double _t2626 = _t1324*_t402;
  const double _t2627 = _t1328*_t402;
  const double _t2628 = -_t1240*_t428 - _t1242*_t428 + _t1337*_t424 + 0.2e1*_t2592 + _t2593 + _t2612 + _t2614 + _t2615 - _t2616 + (0.1e1 / 0.2e1)*_t2617 - 0.2e1*_t2618 - _t2619 + (0.1e1 / 0.2e1)*_t2620 - 0.2e1*_t2621 + _t2622 + (0.1e1 / 0.2e1)*_t2624 - 0.1e1 / 0.2e1*_t2625 + (0.1e1 / 0.2e1)*_t2626 - 0.1e1 / 0.2e1*_t2627 + _t467*_t480;
  const double _t2629 = _t1411 + _t2542;
  const double _t2630 = _t1272*_t488;
  const double _t2631 = _hc8[3]*_t1417;
  const double _t2632 = _t2631*_t90;
  const double _t2633 = _t1429*_t90;
  const double _t2634 = _hc8[1]*_t2630;
  const double _t2635 = (0.3e1 / 0.8e1)*_hc8[1]*_t1420;
  const double _t2637 = _t1427*_t2636;
  const double _t2638 = _hc8[2]*_t1418;
  const double _t2639 = _hc9[1]*_t425;
  const double _t2641 = _hc9[1]*_t2640;
  const double _t2643 = _t2642*_t279;
  const double _t2644 = _hc8[1]*_t2640;
  const double _t2645 = _t1414*_t437;
  const double _t2646 = _hc8[4]*_t298;
  const double _t2647 = _t1335*_t2642;
  const double _t2648 = _t1414*_t2555;
  const double _t2649 = _hc8[8]*_t120;
  const double _t2650 = _t2649*_t482;
  const double _t2651 = _t2650*_t4;
  const double _t2652 = _t1276*_t1318;
  const double _t2653 = _t116*_t2631;
  const double _t2654 = _t116*_t1429;
  const double _t2655 = _t119*_t2631;
  const double _t2656 = _t119*_t1429;
  const double _t2657 = _t1289*_t428;
  const double _t2658 = _t1283*_t1318;
  const double _t2659 = _t1300*_t428;
  const double _t2660 = _t1328*_t436;
  const double _t2661 = _t1328*_t444;
  const double _t2662 = _hc9[1]*_t294;
  const double _t2663 = _t1314*_t2642;
  const double _t2666 = _t120*_t1385*_t498;
  const double _t2667 = _t120*_t1309*_t1387;
  const double _t2668 = -0.3e1 / 0.8e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc8[2]*_t113*_t15*_t34*_t482*_t54*_t55 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t118*_t1414*_t264*_t34*_t54*_t55 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc8[1]*_t34*_t435*_t482*_t54*_t55*_t7 - 0.3e1 / 0.8e1*_hc0[0]*_hc2[0]*_hc8[2]*_t113*_t1414*_t264*_t34*_t54*_t55 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc9[1]*_t118*_t1412*_t34*_t54*_t55*_t7 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc9[1]*_t118*_t15*_t34*_t482*_t498*_t54*_t55 - 0.3e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1299*_t164*_t34*_t54*_t55*_t7 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_t264*_t34*_t435*_t486*_t498*_t54*_t55 - _hc0[0]*_hc2[0]*_t34*_t54*_t55*(-_t2641 - 0.1e1 / 0.8e1*_t2643) - 0.1e1 / 0.8e1*_hc0[0]*_hc2[1]*_hc8[2]*_hc9[1]*_t120*_t129*_t130*_t3*_t482*_t54*_t55 - 0.3e1 / 0.8e1*_hc2[0]*_hc8[1]*_hc8[2]*_t118*_t15*_t34*_t36*_t482*_t54*_t55 - 0.3e1 / 0.4e1*_hc2[0]*_hc8[1]*_hc9[1]*_t113*_t1414*_t264*_t34*_t54*_t55 - 0.3e1 / 0.4e1*_hc2[0]*_hc8[1]*_t34*_t36*_t443*_t482*_t54*_t55*_t7 - 0.3e1 / 0.8e1*_hc2[0]*_hc8[2]*_t118*_t1414*_t264*_t34*_t36*_t54*_t55 - 0.3e1 / 0.8e1*_hc2[0]*_hc9[1]*_t113*_t1412*_t34*_t54*_t55*_t7 - 0.3e1 / 0.8e1*_hc2[0]*_hc9[1]*_t113*_t15*_t34*_t482*_t498*_t54*_t55 - 0.3e1 / 0.2e1*_hc2[0]*_hc9[1]*_t1288*_t164*_t34*_t54*_t55*_t7 - 0.3e1 / 0.4e1*_hc2[0]*_t264*_t34*_t36*_t443*_t486*_t498*_t54*_t55 - 0.3e1 / 0.2e1*_hc2[0]*_t264*_t34*_t443*_t486*_t488*_t54*_t55 - _hc2[0]*_t34*_t36*_t54*_t55*(_t1315*_t2646 + (0.1e1 / 0.2e1)*_t2644 - 0.1e1 / 0.2e1*_t2645 + (0.1e1 / 0.16e2)*_t2647 - 0.1e1 / 0.16e2*_t2648 + (0.1e1 / 0.48e2)*_t2651) - 0.1e1 / 0.8e1*_hc2[1]*_hc8[1]*_t120*_t129*_t130*_t3*_t482*_t488*_t54*_t55 - 0.1e1 / 0.16e2*_hc2[1]*_hc8[1]*_t129*_t130*_t1412*_t264*_t3*_t36*_t54*_t55 - 0.1e1 / 0.48e2*_hc2[1]*_hc8[3]*_t120*_t129*_t130*_t3*_t36*_t482*_t54*_t55 - 0.1e1 / 0.48e2*_hc2[1]*_t120*_t129*_t130*_t1428*_t3*_t36*_t482*_t54*_t55 - 0.1e1 / 0.16e2*_hc2[1]*_t129*_t130*_t1414*_t15*_t3*_t36*_t498*_t54*_t55 - 0.1e1 / 0.8e1*_hc2[1]*_t129*_t130*_t1414*_t15*_t3*_t488*_t54*_t55 + _t116*_t2635 + _t116*_t2637 + _t118*_t1416 + _t118*_t1419 + _t118*_t1424 + _t119*_t2635 + _t119*_t2637 + _t1317*_t2665 + (0.1e1 / 0.16e2)*_t1387*_t2664 + (0.3e1 / 0.8e1)*_t1445*_t2662 + (0.3e1 / 0.4e1)*_t2652 + (0.1e1 / 0.8e1)*_t2653 + (0.1e1 / 0.8e1)*_t2654 + (0.1e1 / 0.8e1)*_t2655 + (0.1e1 / 0.8e1)*_t2656 + (0.3e1 / 0.2e1)*_t2657 + (0.3e1 / 0.2e1)*_t2658 + (0.3e1 / 0.2e1)*_t2659 + (0.3e1 / 0.4e1)*_t2660 + (0.3e1 / 0.4e1)*_t2661 + (0.1e1 / 0.8e1)*_t2663 + (0.1e1 / 0.8e1)*_t2666 + (0.1e1 / 0.16e2)*_t2667 + (0.3e1 / 0.2e1)*_t443*_t484 + 0.3e1*_t443*_t493;
  const double _t2669 = _t1*((0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1414*_t264*_t34*_t55*_t72*_t88 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc9[1]*_t1412*_t34*_t55*_t7*_t72*_t88 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc9[1]*_t15*_t34*_t482*_t498*_t55*_t72*_t88 + (0.3e1 / 0.8e1)*_hc2[0]*_hc8[1]*_hc8[2]*_t15*_t34*_t36*_t482*_t55*_t72*_t88 + (0.3e1 / 0.8e1)*_hc2[0]*_hc8[2]*_t1414*_t264*_t34*_t36*_t55*_t72*_t88 - _t1418*_t2634 - _t1441*_t2630 - 0.1e1 / 0.8e1*_t2632 - 0.1e1 / 0.8e1*_t2633 - _t2635*_t90 - _t2637*_t90 - _t2638*_t2639 - _t2668) - _t1431;
  const double _t2670 = (0.3e1 / 0.2e1)*_t2630;
  const double _t2671 = _hc8[1]*_t1438;
  const double _t2672 = _t1441*_t498;
  const double _t2673 = _t2471*_t464;
  const double _t2674 = _t2473*_t464;
  const double _t2675 = _t467*_t493;
  const double _t2676 = _t1317*_t2664;
  const double _t2677 = -_hc0[0]*_hc2[0]*_hc8[1]*_t34*_t435*_t482*_t54*_t55*_t7 - _hc0[0]*_hc2[0]*_t264*_t34*_t435*_t486*_t498*_t54*_t55 - _hc2[0]*_hc8[1]*_t34*_t36*_t443*_t482*_t54*_t55*_t7 - _hc2[0]*_t264*_t34*_t36*_t443*_t486*_t498*_t54*_t55 - 0.2e1*_hc2[0]*_t264*_t34*_t443*_t486*_t488*_t54*_t55 + _t2429*_t493 + _t2652 + 0.2e1*_t2658 + _t2660 + _t2661 + _t443*_t508;
  const double _t2678 = -0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc8[2]*_t113*_t15*_t34*_t482*_t54*_t55 - 0.3e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t118*_t1414*_t264*_t34*_t54*_t55 - 0.1e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc8[1]*_t34*_t464*_t482*_t54*_t55*_t7 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc8[2]*_t113*_t1414*_t264*_t34*_t54*_t55 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc9[1]*_t118*_t1412*_t34*_t54*_t55*_t7 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc9[1]*_t118*_t15*_t34*_t482*_t498*_t54*_t55 - 0.2e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1299*_t164*_t34*_t54*_t55*_t7 - 0.2e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1337*_t164*_t34*_t54*_t55*_t7 - 0.1e1 / 0.4e1*_hc0[0]*_hc2[0]*_t264*_t34*_t464*_t486*_t498*_t54*_t55 - _hc0[0]*_hc2[0]*_t34*_t54*_t55*(-0.2e1*_t2641 - 0.1e1 / 0.4e1*_t2643) - 0.1e1 / 0.4e1*_hc0[0]*_hc2[1]*_hc8[2]*_hc9[1]*_t120*_t129*_t130*_t3*_t482*_t54*_t55 - 0.3e1 / 0.4e1*_hc2[0]*_hc8[1]*_hc8[2]*_t118*_t15*_t34*_t36*_t482*_t54*_t55 - 0.3e1 / 0.2e1*_hc2[0]*_hc8[1]*_hc9[1]*_t113*_t1414*_t264*_t34*_t54*_t55 - 0.1e1 / 0.4e1*_hc2[0]*_hc8[1]*_t34*_t36*_t467*_t482*_t54*_t55*_t7 - 0.3e1 / 0.4e1*_hc2[0]*_hc8[2]*_t118*_t1414*_t264*_t34*_t36*_t54*_t55 - 0.3e1 / 0.4e1*_hc2[0]*_hc9[1]*_t113*_t1412*_t34*_t54*_t55*_t7 - 0.3e1 / 0.4e1*_hc2[0]*_hc9[1]*_t113*_t15*_t34*_t482*_t498*_t54*_t55 - _hc2[0]*_hc9[1]*_t1288*_t164*_t34*_t54*_t55*_t7 - _hc2[0]*_hc9[1]*_t1333*_t164*_t34*_t54*_t55*_t7 - 0.1e1 / 0.4e1*_hc2[0]*_t264*_t34*_t36*_t467*_t486*_t498*_t54*_t55 - 0.1e1 / 0.2e1*_hc2[0]*_t264*_t34*_t467*_t486*_t488*_t54*_t55 - _hc2[0]*_t34*_t36*_t54*_t55*(_t1291*_t2646 + _t1296*_t2649 + _t2644 - _t2645 + (0.1e1 / 0.8e1)*_t2647 - 0.1e1 / 0.8e1*_t2648) - 0.1e1 / 0.4e1*_hc2[1]*_hc8[1]*_t120*_t129*_t130*_t3*_t482*_t488*_t54*_t55 - 0.1e1 / 0.8e1*_hc2[1]*_hc8[1]*_t129*_t130*_t1412*_t264*_t3*_t36*_t54*_t55 - 0.1e1 / 0.24e2*_hc2[1]*_hc8[3]*_t120*_t129*_t130*_t3*_t36*_t482*_t54*_t55 - 0.1e1 / 0.24e2*_hc2[1]*_t120*_t129*_t130*_t1428*_t3*_t36*_t482*_t54*_t55 - 0.1e1 / 0.8e1*_hc2[1]*_t129*_t130*_t1414*_t15*_t3*_t36*_t498*_t54*_t55 - 0.1e1 / 0.4e1*_hc2[1]*_t129*_t130*_t1414*_t15*_t3*_t488*_t54*_t55 + _t116*_t2671 + _t116*_t2672 + _t118*_t1434 + _t118*_t1437 + _t118*_t1440 + _t119*_t2671 + _t119*_t2672 + _t1279*_t465 + _t1279*_t468 + _t1334*_t428 + _t1338*_t428 + (0.1e1 / 0.8e1)*_t1387*_t2664 + _t2638*_t2662 + (0.1e1 / 0.4e1)*_t2653 + (0.1e1 / 0.4e1)*_t2654 + (0.1e1 / 0.4e1)*_t2655 + (0.1e1 / 0.4e1)*_t2656 + _t2657 + _t2659 + (0.1e1 / 0.4e1)*_t2663 + (0.1e1 / 0.4e1)*_t2666 + (0.1e1 / 0.8e1)*_t2667 + (0.1e1 / 0.4e1)*_t2673 + (0.1e1 / 0.2e1)*_t2674 + _t2675 + (0.1e1 / 0.2e1)*_t2676 + _t2677 + _t467*_t485;
  const double _t2679 = _t1*(0.3e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1414*_t264*_t34*_t55*_t72*_t88 + (0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc9[1]*_t1412*_t34*_t55*_t7*_t72*_t88 + (0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc9[1]*_t15*_t34*_t482*_t498*_t55*_t72*_t88 + (0.3e1 / 0.4e1)*_hc2[0]*_hc8[1]*_hc8[2]*_t15*_t34*_t36*_t482*_t55*_t72*_t88 + (0.3e1 / 0.4e1)*_hc2[0]*_hc8[2]*_t1414*_t264*_t34*_t36*_t55*_t72*_t88 - _t1436*_t2639 - _t2489*_t2670 - 0.1e1 / 0.4e1*_t2632 - 0.1e1 / 0.4e1*_t2633 - _t2636*_t2670 - _t2671*_t90 - _t2672*_t90 - _t2678) - _t1442;
  const double _t2680 = _t2630*_t2636;
  const double _t2681 = _hc8[1]*_t1420;
  const double _t2682 = (0.3e1 / 0.2e1)*_t2681;
  const double _t2683 = _t2636*_t498;
  const double _t2684 = (0.3e1 / 0.2e1)*_t2683;
  const double _t2685 = 0.3e1*_t1445;
  const double _t2687 = _t2646*_t486;
  const double _t2688 = _t1328*_t468;
  const double _t2689 = (0.3e1 / 0.2e1)*_t116;
  const double _t2690 = -0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc8[2]*_t113*_t15*_t34*_t482*_t54*_t55 - 0.6e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t118*_t1414*_t264*_t34*_t54*_t55 - _hc0[0]*_hc2[0]*_hc8[1]*_t34*_t464*_t482*_t54*_t55*_t7 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc8[2]*_t113*_t1414*_t264*_t34*_t54*_t55 - 0.3e1*_hc0[0]*_hc2[0]*_hc9[1]*_t118*_t1412*_t34*_t54*_t55*_t7 - 0.3e1*_hc0[0]*_hc2[0]*_hc9[1]*_t118*_t15*_t34*_t482*_t498*_t54*_t55 - 0.4e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1337*_t164*_t34*_t54*_t55*_t7 - _hc0[0]*_hc2[0]*_hc9[1]*_t1376*_t164*_t34*_t54*_t55*_t7 - _hc0[0]*_hc2[0]*_t264*_t34*_t464*_t486*_t498*_t54*_t55 - _hc0[0]*_hc2[0]*_t34*_t54*_t55*(-_hc9[6]*_t2686 - 0.4e1*_t2641) - 0.1e1 / 0.2e1*_hc0[0]*_hc2[1]*_hc8[2]*_hc9[1]*_t120*_t129*_t130*_t3*_t482*_t54*_t55 - 0.3e1 / 0.2e1*_hc2[0]*_hc8[1]*_hc8[2]*_t118*_t15*_t34*_t36*_t482*_t54*_t55 - 0.3e1*_hc2[0]*_hc8[1]*_hc9[1]*_t113*_t1414*_t264*_t34*_t54*_t55 - _hc2[0]*_hc8[1]*_t34*_t36*_t467*_t482*_t54*_t55*_t7 - 0.3e1 / 0.2e1*_hc2[0]*_hc8[2]*_t118*_t1414*_t264*_t34*_t36*_t54*_t55 - 0.3e1 / 0.2e1*_hc2[0]*_hc9[1]*_t113*_t1412*_t34*_t54*_t55*_t7 - 0.3e1 / 0.2e1*_hc2[0]*_hc9[1]*_t113*_t15*_t34*_t482*_t498*_t54*_t55 - 0.2e1*_hc2[0]*_hc9[1]*_t1333*_t164*_t34*_t54*_t55*_t7 - 0.1e1 / 0.2e1*_hc2[0]*_hc9[1]*_t1372*_t164*_t34*_t54*_t55*_t7 - _hc2[0]*_t264*_t34*_t36*_t467*_t486*_t498*_t54*_t55 - 0.2e1*_hc2[0]*_t264*_t34*_t467*_t486*_t488*_t54*_t55 - _hc2[0]*_t34*_t36*_t54*_t55*(_t1336*_t2650 - _t1414*_t2222 + 0.2e1*_t2644 + (0.1e1 / 0.4e1)*_t2647 - 0.1e1 / 0.4e1*_t2648 + (0.2e1 / 0.3e1)*_t2687) - 0.1e1 / 0.2e1*_hc2[1]*_hc8[1]*_t120*_t129*_t130*_t3*_t482*_t488*_t54*_t55 - 0.1e1 / 0.4e1*_hc2[1]*_hc8[1]*_t129*_t130*_t1412*_t264*_t3*_t36*_t54*_t55 - 0.1e1 / 0.12e2*_hc2[1]*_hc8[3]*_t120*_t129*_t130*_t3*_t36*_t482*_t54*_t55 - 0.1e1 / 0.12e2*_hc2[1]*_t120*_t129*_t130*_t1428*_t3*_t36*_t482*_t54*_t55 - 0.1e1 / 0.4e1*_hc2[1]*_t129*_t130*_t1414*_t15*_t3*_t36*_t498*_t54*_t55 - 0.1e1 / 0.2e1*_hc2[1]*_t129*_t130*_t1414*_t15*_t3*_t488*_t54*_t55 + _t118*_t1444 + _t118*_t1446 + _t118*_t1448 + _t119*_t2682 + _t119*_t2684 + _t1328*_t465 + _t1373*_t2192 + _t1377*_t2192 + _t1378*_t2473 + _t1379*_t493 + _t1387*_t2665 + _t1436*_t2662 + _t2506*_t428 + _t2540*_t428 + (0.1e1 / 0.2e1)*_t2653 + (0.1e1 / 0.2e1)*_t2654 + (0.1e1 / 0.2e1)*_t2655 + (0.1e1 / 0.2e1)*_t2656 + (0.1e1 / 0.2e1)*_t2663 + (0.1e1 / 0.2e1)*_t2666 + (0.1e1 / 0.4e1)*_t2667 + _t2673 + _t2676 + _t2677 + _t2681*_t2689 + _t2683*_t2689 + _t2688 + _t467*_t508;
  const double _t2691 = _t1*(0.6e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1414*_t264*_t34*_t55*_t72*_t88 + 0.3e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1412*_t34*_t55*_t7*_t72*_t88 + 0.3e1*_hc0[0]*_hc2[0]*_hc9[1]*_t15*_t34*_t482*_t498*_t55*_t72*_t88 + (0.3e1 / 0.2e1)*_hc2[0]*_hc8[1]*_hc8[2]*_t15*_t34*_t36*_t482*_t55*_t72*_t88 + (0.3e1 / 0.2e1)*_hc2[0]*_hc8[2]*_t1414*_t264*_t34*_t36*_t55*_t72*_t88 - 0.3e1*_t1417*_t2634 - 0.1e1 / 0.2e1*_t2632 - 0.1e1 / 0.2e1*_t2633 - _t2639*_t2685 - 0.3e1*_t2680 - _t2682*_t90 - _t2684*_t90 - _t2690) - _t1450;
  const double _t2692 = 0.3e1*_t2681;
  const double _t2693 = 0.3e1*_t2683;
  const double _t2694 = -0.3e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc8[2]*_t113*_t15*_t34*_t482*_t54*_t55 - 0.12e2*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t118*_t1414*_t264*_t34*_t54*_t55 - 0.3e1*_hc0[0]*_hc2[0]*_hc8[1]*_t34*_t464*_t482*_t54*_t55*_t7 - 0.3e1*_hc0[0]*_hc2[0]*_hc8[2]*_t113*_t1414*_t264*_t34*_t54*_t55 - 0.6e1*_hc0[0]*_hc2[0]*_hc9[1]*_t118*_t1412*_t34*_t54*_t55*_t7 - 0.6e1*_hc0[0]*_hc2[0]*_hc9[1]*_t118*_t15*_t34*_t482*_t498*_t54*_t55 - 0.6e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1376*_t164*_t34*_t54*_t55*_t7 - 0.3e1*_hc0[0]*_hc2[0]*_t264*_t34*_t464*_t486*_t498*_t54*_t55 - _hc0[0]*_hc2[0]*_t34*_t54*_t55*(-0.8e1*_t2641 - _t2643) - _hc0[0]*_hc2[1]*_hc8[2]*_hc9[1]*_t120*_t129*_t130*_t3*_t482*_t54*_t55 - 0.3e1*_hc2[0]*_hc8[1]*_hc8[2]*_t118*_t15*_t34*_t36*_t482*_t54*_t55 - 0.6e1*_hc2[0]*_hc8[1]*_hc9[1]*_t113*_t1414*_t264*_t34*_t54*_t55 - 0.3e1*_hc2[0]*_hc8[1]*_t34*_t36*_t467*_t482*_t54*_t55*_t7 - 0.3e1*_hc2[0]*_hc8[2]*_t118*_t1414*_t264*_t34*_t36*_t54*_t55 - 0.3e1*_hc2[0]*_hc9[1]*_t113*_t1412*_t34*_t54*_t55*_t7 - 0.3e1*_hc2[0]*_hc9[1]*_t113*_t15*_t34*_t482*_t498*_t54*_t55 - 0.3e1*_hc2[0]*_hc9[1]*_t1372*_t164*_t34*_t54*_t55*_t7 - 0.3e1*_hc2[0]*_t264*_t34*_t36*_t467*_t486*_t498*_t54*_t55 - 0.6e1*_hc2[0]*_t264*_t34*_t467*_t486*_t488*_t54*_t55 - _hc2[0]*_t34*_t36*_t54*_t55*(_hc8[6]*_t2686 - _t1297*_t1414*_t5 - _t1414*_t2293 + 0.4e1*_t2644 + (0.1e1 / 0.6e1)*_t2651 + (0.4e1 / 0.3e1)*_t2687) - _hc2[1]*_hc8[1]*_t120*_t129*_t130*_t3*_t482*_t488*_t54*_t55 - 0.1e1 / 0.2e1*_hc2[1]*_hc8[1]*_t129*_t130*_t1412*_t264*_t3*_t36*_t54*_t55 - 0.1e1 / 0.6e1*_hc2[1]*_hc8[3]*_t120*_t129*_t130*_t3*_t36*_t482*_t54*_t55 - 0.1e1 / 0.6e1*_hc2[1]*_t120*_t129*_t130*_t1428*_t3*_t36*_t482*_t54*_t55 - 0.1e1 / 0.2e1*_hc2[1]*_t129*_t130*_t1414*_t15*_t3*_t36*_t498*_t54*_t55 - _hc2[1]*_t129*_t130*_t1414*_t15*_t3*_t488*_t54*_t55 + _t118*_t1453 + _t118*_t1454 + _t119*_t2692 + _t119*_t2693 + _t1328*_t2294 + _t1373*_t2185 + _t1377*_t2185 + (0.1e1 / 0.2e1)*_t1387*_t2664 + _t1433*_t782 + _t2653 + _t2654 + _t2655 + _t2656 + _t2662*_t2685 + _t2663 + _t2666 + (0.1e1 / 0.2e1)*_t2667 + 0.3e1*_t2673 + 0.6e1*_t2674 + 0.12e2*_t2675 + 0.2e1*_t2676 + _t2681*_t729 + _t2683*_t729 + 0.3e1*_t2688 + 0.6e1*_t467*_t484;
  const double _t2695 = _t2317*_t488;
  const double _t2696 = _t156*_t2631;
  const double _t2697 = _t1429*_t156;
  const double _t2698 = _hc8[1]*_t2695;
  const double _t2699 = _hc9[1]*_t352;
  const double _t2700 = _t1*((0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1414*_t154*_t264*_t34*_t55*_t72 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc9[1]*_t1412*_t154*_t34*_t55*_t7*_t72 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc9[1]*_t15*_t154*_t34*_t482*_t498*_t55*_t72 + (0.3e1 / 0.8e1)*_hc2[0]*_hc8[1]*_hc8[2]*_t15*_t154*_t34*_t36*_t482*_t55*_t72 + (0.3e1 / 0.8e1)*_hc2[0]*_hc8[2]*_t1414*_t154*_t264*_t34*_t36*_t55*_t72 - _t1418*_t2698 - _t1441*_t2695 - _t156*_t2635 - _t156*_t2637 - _t2638*_t2699 - _t2668 - 0.1e1 / 0.8e1*_t2696 - 0.1e1 / 0.8e1*_t2697) - _t1431;
  const double _t2701 = _t2636*_t2695;
  const double _t2702 = _t2489*_t2695;
  const double _t2703 = _t1*(0.3e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1414*_t154*_t264*_t34*_t55*_t72 + (0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc9[1]*_t1412*_t154*_t34*_t55*_t7*_t72 + (0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc9[1]*_t15*_t154*_t34*_t482*_t498*_t55*_t72 + (0.3e1 / 0.4e1)*_hc2[0]*_hc8[1]*_hc8[2]*_t15*_t154*_t34*_t36*_t482*_t55*_t72 + (0.3e1 / 0.4e1)*_hc2[0]*_hc8[2]*_t1414*_t154*_t264*_t34*_t36*_t55*_t72 - _t1436*_t2699 - _t156*_t2671 - _t156*_t2672 - _t2678 - 0.1e1 / 0.4e1*_t2696 - 0.1e1 / 0.4e1*_t2697 - 0.3e1 / 0.2e1*_t2701 - 0.3e1 / 0.2e1*_t2702) - _t1442;
  const double _t2704 = _t1*(0.6e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1414*_t154*_t264*_t34*_t55*_t72 + 0.3e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1412*_t154*_t34*_t55*_t7*_t72 + 0.3e1*_hc0[0]*_hc2[0]*_hc9[1]*_t15*_t154*_t34*_t482*_t498*_t55*_t72 + (0.3e1 / 0.2e1)*_hc2[0]*_hc8[1]*_hc8[2]*_t15*_t154*_t34*_t36*_t482*_t55*_t72 + (0.3e1 / 0.2e1)*_hc2[0]*_hc8[2]*_t1414*_t154*_t264*_t34*_t36*_t55*_t72 - _t156*_t2682 - _t156*_t2684 - _t2685*_t2699 - _t2690 - 0.1e1 / 0.2e1*_t2696 - 0.1e1 / 0.2e1*_t2697 - 0.3e1*_t2701 - 0.3e1*_t2702) - _t1450;
  const double _t2706 = _t2705*_t446;
  const double _t2708 = _t1413*_t2707;
  const double _t2711 = _hc8[1]*_t446;
  const double _t2714 = _hc8[2]*_t446;
  const double _t2715 = _hc8[3]*_t120;
  const double _t2716 = _t1414*_t446;
  const double _t2717 = _t2715*_t2716;
  const double _t2718 = _t166*_t2705;
  const double _t2721 = _t120*_t1425;
  const double _t2722 = _hc8[4]*_t2721;
  const double _t2723 = _t1423*_t2712;
  const double _t2724 = _t120*_t489;
  const double _t2725 = _t1415*_t2724;
  const double _t2726 = _hc8[1]*_t120*_t2716;
  const double _t2727 = _t446*_t498;
  const double _t2728 = _t120*_t1428*_t2716;
  const double _t2729 = _hc8[2]*_t166;
  const double _t2730 = _t2712*_t2729;
  const double _t2731 = _t1414*_t166*_t2715;
  const double _t2732 = _t1428*_t58;
  const double _t2733 = ((_hc8[1]) * (_hc8[1]) * (_hc8[1]) * (_hc8[1]))*_t2721;
  const double _t2734 = ((_hc8[2]) * (_hc8[2]));
  const double _t2735 = _t2721*_t2734;
  const double _t2736 = _hc8[2]*_t2721;
  const double _t2737 = _t1*(-_hc8[2]*_t2725 + _t1421*_t2720 - _t1427*_t2736 + _t1435*_t2726 - 0.15e2 / 0.8e1*_t2706 + (0.15e2 / 0.8e1)*_t2708 - _t2710*_t2711 + _t2713*_t2714 - _t2713*_t2727 - 0.1e1 / 0.2e1*_t2717 + (0.15e2 / 0.16e2)*_t2718 - _t2719*_t495 + _t2719*_t499 + _t2720*_t2732 - 0.1e1 / 0.16e2*_t2722 + (0.9e1 / 0.4e1)*_t2723 + _t2725*_t498 - 0.1e1 / 0.2e1*_t2728 - 0.9e1 / 0.8e1*_t2730 + (0.1e1 / 0.4e1)*_t2731 + (0.1e1 / 0.16e2)*_t2733 + (0.3e1 / 0.16e2)*_t2735);
  const double _t2742 = _t1414*_t2724;
  const double _t2743 = _hc8[2]*_t2726;
  const double _t2744 = _t2742*_t498;
  const double _t2746 = _t1*(_t1421*_t2741 - _t1435*_t2742 - 0.15e2 / 0.4e1*_t2706 + (0.15e2 / 0.4e1)*_t2708 - _t2711*_t2738 - _t2713*_t2729 + _t2714*_t2739 - _t2717 + (0.15e2 / 0.8e1)*_t2718 - 0.1e1 / 0.8e1*_t2722 + (0.9e1 / 0.2e1)*_t2723 - _t2727*_t2739 - _t2728 + (0.1e1 / 0.2e1)*_t2731 + _t2732*_t2741 + (0.1e1 / 0.8e1)*_t2733 + (0.3e1 / 0.8e1)*_t2735 - _t2740*_t495 + _t2740*_t499 + 0.3e1*_t2743 + (0.3e1 / 0.2e1)*_t2744 - _t2745*_t495*_t498);
  const double _t2750 = _hc8[2]*_t2742;
  const double _t2751 = _t1*(_t1421*_t2749 - _t1435*_t2721*_t498 - 0.15e2 / 0.2e1*_t2706 + (0.15e2 / 0.2e1)*_t2708 - _t2710*_t495 + _t2710*_t499 - _t2711*_t2747 + _t2714*_t2748 - 0.2e1*_t2717 + (0.15e2 / 0.4e1)*_t2718 - 0.1e1 / 0.4e1*_t2722 + 0.9e1*_t2723 - _t2727*_t2748 - 0.2e1*_t2728 - 0.9e1 / 0.2e1*_t2730 + _t2731 + _t2732*_t2749 + (0.1e1 / 0.4e1)*_t2733 + _t2734*_t2745*_t58 + 0.6e1*_t2743 + 0.3e1*_t2744 - 0.3e1*_t2750);
  const double _t2752 = _t2709*_t2711;
  const double _t2755 = _t1412*_t1423;
  const double _t2756 = _t2736*_t498;
  const double _t2757 = _t1*(_t1421*_t2754 + _t2072*_t2755 - 0.15e2*_t2706 + 0.15e2*_t2708 + _t2714*_t2753 - 0.4e1*_t2717 + (0.15e2 / 0.2e1)*_t2718 - 0.1e1 / 0.2e1*_t2722 - _t2727*_t2753 - 0.4e1*_t2728 - 0.9e1*_t2730 + 0.2e1*_t2731 + _t2732*_t2754 + (0.1e1 / 0.2e1)*_t2733 + (0.3e1 / 0.2e1)*_t2735 - _t2738*_t495 + _t2738*_t499 + 0.12e2*_t2743 + 0.6e1*_t2744 - 0.6e1*_t2750 - 0.30e2*_t2752 - 0.3e1*_t2756);
  const double d4F_dna4 = _t1*(_t118*_t1520 + _t118*_t1556 + _t118*_t1573 + _t118*_t1575 + _t118*_t1576 + _t118*_t1596 - _t118*_t1626 + _t118*_t1648 + _t118*_t1655 - _t118*_t1663 - _t118*_t1665 - _t125*_t1618 - _t125*_t1619 + _t1463*_t1557 + _t1463*_t70 - _t1465 - 0.576e3*_t1466 - 0.480e3*_t1467 - _t1468*_t1469 - 0.192e3*_t1470 - _t1472 - _t1473*_t1474 + _t1474*_t1485 + _t1475*_t1480 - _t1475*_t919 + 0.4e1*_t1477 + _t1479*_t179 + _t1482 + _t1484*_t170 + _t1486*_t513 + _t1488*_t513 + 0.960e3*_t1490 - _t1502 - _t1504*_t223 - _t1506 - _t1508*_t213 - _t1508*_t220 - 0.40e2*_t1510 - 0.24e2*_t1511 - _t1512*_t210 + _t1512*_t300 - 0.8e1*_t1514 + 0.3e1*_t1515*_t591 + 0.4e1*_t1516 + 0.4e1*_t1517 + 0.4e1*_t1518 + 0.4e1*_t1519 + 0.4e1*_t1522 + 0.6e1*_t1524 + 0.6e1*_t1525 + 0.6e1*_t1526 + 0.6e1*_t1528 + 0.8e1*_t1530 + _t1533 + _t1534 + _t1536 + _t1537 + 0.64e2*_t1538 + _t1539*_t1540 + _t1541 - 0.2e1 / 0.3e1*_t1542 - _t1543*_t1544 - _t1544*_t1545 - _t1547*_t621 - _t1547*_t624 - _t1549*_t609 - _t1549*_t617 + _t155*(-0.1e1 / 0.2e1*my_piecewise3(_t40, 0, _t1040*(_t191 * _t191) + _t1492*(_t77 * _t77 * _t77 * _t77) - 0.20e2 / 0.9e1*_t1497*_t191 + _t152*my_piecewise3(_t42, _t1495, 0) + (0.40e2 / 0.9e1)*_t342*_t580) - 0.1e1 / 0.2e1*my_piecewise3(_t49, 0, _t1045*(_t194 * _t194) + _t148*my_piecewise3(_t50, -_t1495, 0) + _t1499*(_t83 * _t83 * _t83 * _t83) - 0.20e2 / 0.9e1*_t1501*_t194 + (0.40e2 / 0.9e1)*_t346*_t583)) + _t1550*_t1551 + _t1553*_t1554 + 0.4e1*_t1555 + _t1563*(-_t107*_t1559 + _t1562) + 0.6e1*_t1565 + 0.6e1*_t1566 + 0.6e1*_t1567 + 0.6e1*_t1570 + 0.8e1*_t1572 + _t1574*_t286 + _t1574*_t291 + _t1577*_t541 + _t1577*_t641 + _t1578*_t222*_t616 + _t1578*_t608*_t866 + _t1579*_t219*_t623 + _t1582*_t213 + _t1582*_t220 + _t1583*_t1584 - _t1585*_t1586 - _t1587*_t654 + _t1590*(-0.7e1 / 0.2e1*_t81 - 0.7e1 / 0.2e1*_t87) - _t1591 + 0.4e1*_t1595 - _t1597 - _t1599*_t654 - _t1600*_t1630 - _t1600*_t1633 - _t1601 - _t1603*_t654 - _t1604*_t1605 - _t1604*_t669 - 0.2e1 / 0.3e1*_t1606 + _t1607*_t1609 + _t1607*_t1643 + _t1609*_t1610 + _t1610*_t1643 + _t1611 + _t1613 + _t1614*_t1662 + _t1615 + _t1616 - _t1620*_t1621 - _t1622*_t1623 - 0.2e1*_t1624 - 0.2e1*_t1625 - 0.2e1*_t1627 - _t1629*_t1631 - _t1629*_t1632 - _t1635*_t608 - _t1636*_t616 - 0.4e1 / 0.3e1*_t1639 - _t1640*_t1642 - _t1641*_t1667 + _t1645*_t1654 + (0.2e1 / 0.3e1)*_t1646 + _t1649*_t1650 + _t1652*_t383 + _t1653*_t668*_t911 + _t1658*_t212 + _t1659*_t1660 - 0.2e1*_t1664 + _t1715 - _t207*_t550 - _t207*_t553 + _t291*_t921 + 0.3e1*_t589*_t597 + _t592*(-0.3e1 / 0.2e1*_t582 - 0.3e1 / 0.2e1*_t588) + _t606*(-0.5e1 / 0.2e1*_t192 - 0.5e1 / 0.2e1*_t199) + _t723*_t921) - _t102*_t1504 - _t1473*_t513 + _t1484*_t22 + _t1485*_t513 - _t1504*_t93 + _t1507*_t223*_t24 + _t1520 + _t1533*na + _t1534*na + _t1535*_t213 + _t1535*_t220 + _t1536*na + _t1537*na + _t1539*_t302 + _t1541*na - _t1547*_t213 - _t1547*_t220 + _t1556 + _t1573 + _t1575 + _t1576 + _t1583*_t238 - _t1591*na + _t1596 + _t1611*na + _t1613*na + _t1615*na + _t1616*na - _t1626 + _t1648 + _t1655 - _t1663 - _t1665 - 0.384e3*_t1716 + _t1717*_t258 + _t1718 + _t1719*_t629 + _t1720 + _t1721 - _t1722*_t223*nb + 0.24e2*_t1723 + (0.128e3 / 0.3e1)*_t1724 - _t1725*_t550 - _t1725*_t553 + _t1731 + _t242*_t671 - 0.16e2*_t376 - _t382*_t530 + 0.12e2*_t541 + 0.4e1*_t570 + 0.240e3*_t633 + 0.12e2*_t636 + 0.12e2*_t638 + 0.12e2*_t641 - 0.4e1*_t664 + 0.12e2*_t835 - 0.2e1*_t843 + 0.16e2*_t844 + 0.12e2*_t849 - 0.16e2*_t970;
  const double d4F_dna3_dnb = _t1*(-_t1013*_t223 - _t102*_t1764 - _t1026*_t854 + _t1067*_t222*_t863 + _t1067*_t854*_t866 + _t1071*_t118 + _t1074*_t118 + _t1079*_t118 + _t1080*_t118 + _t1095*_t1687 + _t1099*_t1687 - _t1133*_t1836 + _t118*_t1787 + _t118*_t1807 + _t118*_t1808 + _t118*_t1809 + _t118*_t1815 + _t118*_t1816 + _t118*_t1830 + _t118*_t1847 + _t118*_t1858 - _t118*_t1885 + _t118*_t590 + _t118*_t593 + _t118*_t599 + _t118*_t607 - 0.1e1 / 0.6e1*_t133*_t1667 - 0.360e3*_t1467 - 0.48e2*_t1470 - _t1474*_t1744 - _t1475*_t338 - _t1475*_t340 + 0.3e1*_t1477 - 0.30e2*_t1510 - 0.2e1*_t1514 + _t1515*_t1784 + _t1517 + 0.3e1*_t1518 + 0.3e1*_t1519 + 0.3e1*_t1522 + 0.3e1*_t1528 + 0.6e1*_t1530 - _t1539*_t1543 - _t1539*_t1545 + _t1540*_t1795 - 0.1e1 / 0.6e1*_t1542 + _t155*(-0.1e1 / 0.2e1*my_piecewise3(_t40, 0, _t1040*_t191*_t341 + _t1491*_t151*_t576 - _t1497*_t1758 + _t152*my_piecewise3(_t42, _t1757, 0) - _t1760*_t191 + _t580*_t815 + _t581*_t811) - 0.1e1 / 0.2e1*my_piecewise3(_t49, 0, _t1045*_t194*_t345 + _t147*_t1498*_t586 + _t148*my_piecewise3(_t50, -_t1757, 0) - _t1501*_t1761 - _t1763*_t194 + _t583*_t819 + _t587*_t817)) + _t1550*_t832 + _t1553*_t349 + _t1554*_t1806 + _t1555 + _t1557*_t1735 + _t1563*(-_t107*_t1812 + _t107*_t1813 + _t1561) - _t157*_t545 + 0.3e1*_t1570 + _t1571*_t1805 + 0.2e1*_t1572 - _t158*_t1800 + _t1582*_t223 - _t1586*_t651 + _t159*_t367*_t616 + _t159*_t608*_t989 + _t1590*_t1825 + _t1595 - _t1605*_t1839 - 0.1e1 / 0.6e1*_t1606 + _t1609*_t1841 + _t1609*_t655 - _t1617*_t1853 - _t1618*_t37 - _t1619*_t37 - _t162*_t1800 + _t1620*_t1785 + _t1622*_t1803 - 0.3e1 / 0.2e1*_t1624 - 0.3e1 / 0.2e1*_t1625 - 0.3e1 / 0.2e1*_t1627 - _t1630*_t1862 - _t1631*_t1859 - _t1632*_t1859 - _t1633*_t1862 - 0.1e1 / 0.3e1*_t1639 - _t1640*_t1876 + _t1643*_t1841 + _t1643*_t655 + _t1645*_t1857 + (0.1e1 / 0.2e1)*_t1646 + _t1649*_t1877 + _t1649*_t1882 + _t1656*_t1662 + _t1659*_t1877 + _t1659*_t1882 + _t1662*_t1881 - _t1664 + _t1685*_t425 + _t170*_t1751 + _t1735*_t70 + _t1736 - _t1737 - _t1739 - 0.144e3*_t1740 - 0.120e3*_t1741 - _t1742 - _t1743 - _t1745*_t512 + _t1745*_t514 - _t1746*_t512 + 0.3e1*_t1747 + _t1748 + _t1749 + _t1750 + _t1752*_t513 + _t1753 + _t1754 + _t1756 - _t1764*_t93 + _t1765*_t213 + _t1766*_t219 + _t1767*_t223 + _t1768 + _t1769 + _t1770 + _t1771 - _t1772 - _t1773 - _t1774 - _t1775 - _t1776 - _t1777*_t213 - _t1777*_t220 - 0.10e2*_t1778 - _t1780 - 0.6e1*_t1781 - _t1782 + _t1783*_t597 + _t1786*_t823 + _t1788*_t212 + _t1789 + _t1790 + _t1792 + _t1793 + _t1794 + _t1795*_t872 + _t1796*_t591 + _t1797 + _t1798 - _t1801*_t865 - _t1801*_t867 - _t1802*_t621 - _t1802*_t624 - _t1802*_t855 - _t1802*_t856 - _t1802*_t857 - _t1802*_t864 + _t1804*_t286 + _t1804*_t291 + 0.3e1*_t1810 + 0.3e1*_t1811 + _t1814*_t286 + _t1814*_t291 + _t1817*_t1818 + _t1819*_t623 + _t1820*_t213 + _t1820*_t220 - _t1821*_t314 - _t1822*_t1823 - _t1824*_t876 - _t1826*_t23 - _t1827*_t92 - _t1828*_t91 + 0.3e1*_t1829 - _t1831*_t761 - 0.14e2 / 0.9e1*_t1832 - 0.14e2 / 0.27e2*_t1833 - 0.10e2 / 0.3e1*_t1834 - _t1835*_t766 - _t1837*_t743 - 0.1e1 / 0.2e1*_t1838 - _t1839*_t669 - _t1840*_t884 - _t1840*_t888 + _t1841*_t1880 + _t1842 + (0.2e1 / 0.3e1)*_t1843 + _t1844 + _t1845 - _t1848 - _t1849 - _t1851*_t23 - _t1852*_t23 - _t1855*_t212 - _t1856*_t863 - _t1861*_t884 - _t1861*_t888 - 0.3e1 / 0.2e1*_t1863 - _t1864*_t616 - 0.1e1 / 0.2e1*_t1866 - 0.1e1 / 0.2e1*_t1867 - 0.1e1 / 0.2e1*_t1869 - 0.1e1 / 0.2e1*_t1870 - 0.1e1 / 0.2e1*_t1872 - 0.1e1 / 0.2e1*_t1873 - 0.1e1 / 0.2e1*_t1875 + _t1878*_t1879 - _t1883 - _t1884 - 0.1e1 / 0.2e1*_t1888 + _t1912 - _t249*_t594 - _t254*_t772 + _t258*_t339*_t99 + _t286*_t528 + _t286*_t543 + _t291*_t528 + _t291*_t543 - _t363*_t609 - _t363*_t617 + _t401*_t589 - _t46*_t550 - _t46*_t553 - _t513*_t778 + _t526*_t782 - _t534*_t854 - _t535 - _t537 - _t538 + 0.3e1*_t540*_t832 + _t541*_t782 - _t545*_t92 - _t551 - _t554 + _t591*_t829 + _t592*(-0.3e1 / 0.2e1*_t816 - 0.3e1 / 0.2e1*_t822) + _t600*_t855 + _t600*_t856 + _t600*_t857 + _t600*_t864 + _t606*(-0.5e1 / 0.2e1*_t344 - 0.5e1 / 0.2e1*_t348) - _t608*_t998 + _t610 + _t618 + _t622 + _t625 - _t738*_t739 - 0.288e3*_t740 - 0.524e3 / 0.9e1*_t760 - _t766*_t893 - _t766*_t894 - _t909*_t91) - _t102*_t1508 + _t102*_t1767 - _t1036 - _t1055 + _t1058*_t223 + _t1067*_t855 + _t1067*_t856 + _t1067*_t857 + _t1067*_t864 + _t1087 - _t125*_t549 - _t1508*_t93 - _t1547*_t223 + _t1630*_t1924 + _t1633*_t1924 + 0.18e2*_t1723 + 0.32e2*_t1724 + _t1751*_t22 + _t1767*_t93 + _t1787 + _t1793*na + _t1794*na - _t1801*_t213 - _t1801*_t220 + _t1807 + _t1808 + _t1809 + _t1815 + _t1816 + _t1830 + _t1847 + _t1858 - _t1885 - _t1913*_t513 + _t1914 + _t1915 + _t1916 + _t1917 + _t1918*nb + _t1919*_t991 + _t1920*_t238 - _t1921*_t207 - _t1923*_t219 + _t1927 + _t206*_t782 - _t207*_t250 - _t23*_t550*nb + _t365*_t601 + _t366*_t601 + _t368*_t601 + _t373*_t601 + 0.6e1*_t526 + 0.6e1*_t541 - _t547 - _t557 + _t626 + 0.9e1*_t628 - _t631 + 0.180e3*_t633 + 0.9e1*_t636 + 0.9e1*_t638 - 0.3e1*_t664 + _t667 + _t775 + _t776 + 0.3e1*_t798 + 0.6e1*_t835 - _t843 + 0.12e2*_t844 + _t880 + _t891;
  const double d4F_dna2_dnb2 = _t1*(_t1002 + _t1003 - _t1005 - _t1007 - _t1009 - _t1011 - _t102*_t1980 - _t1023*_t2013 - _t1025*_t1970 + _t1050*_t200 + _t1052*_t823 + _t1060*_t200 + _t1090*_t286 + _t1090*_t291 + _t118*_t1956 + _t118*_t1957 + _t118*_t1982 + _t118*_t1983 + _t118*_t1984 + _t118*_t1985 + _t118*_t1986 + _t118*_t1987 + _t118*_t1990 + _t118*_t1992 + _t118*_t2001 + _t118*_t2002 + _t118*_t2003 + _t118*_t2004 - _t118*_t2037 + _t118*_t2039 + _t118*_t2040 + _t118*_t2047 + _t118*_t2048 - _t118*_t2054 - _t118*_t2058 - _t1212*_t1836 - _t1212*_t1837 + 0.96e2*_t1466 - 0.240e3*_t1467 + _t1468*_t182 - _t1474*_t171 + 0.2e1*_t1477 - _t1483*_t26*_t803 + 0.80e2*_t1487*_t803 - 0.160e3*_t1490 - _t1503*_t739 - 0.20e2*_t1510 + 0.2e1*_t1516 + 0.2e1*_t1522 + _t1523*_t1958 + _t1524 + _t1525 + _t1526 + _t1528 + 0.4e1*_t1530 - 0.32e2 / 0.3e1*_t1538 + _t1540*_t521 + _t1540*_t738 - _t1548*_t365 - _t1548*_t366 - _t1548*_t368 - _t1548*_t373 - _t1549*_t865 - _t1549*_t867 - _t1549*_t988 - _t1549*_t990 + _t155*(-0.1e1 / 0.2e1*my_piecewise3(_t40, 0, _t1492*_t184*_t393 + _t152*my_piecewise3(_t42, _t1494, 0) - 0.40e2 / 0.27e2*_t1759*_t341 + _t187*_t191*_t392 - _t191*_t393*_t813 + (_t341 * _t341)*_t949 - _t392*_t814 + _t811*_t950 + _t812*_t948) - 0.1e1 / 0.2e1*my_piecewise3(_t49, 0, _t148*my_piecewise3(_t50, -_t1494, 0) + _t1499*_t195*_t395 - 0.40e2 / 0.27e2*_t1762*_t345 + _t194*_t198*_t397 - _t194*_t395*_t820 + (_t345 * _t345)*_t953 - _t397*_t821 + _t817*_t954 + _t818*_t952)) + _t1557*_t1934 - _t1558*_t1979 - _t1558*_t739 + _t1563*(_t1493 + _t1561) + _t1564*_t1988 + _t1565 + _t1566 + _t1567 + _t1570 + _t1571*_t898 + _t1578*_t29*_t364*_t372 + _t158*_t1968 + _t158*_t1969 - _t158*_t1980 + _t1584*_t871 + _t1585*_t317 - _t1586*_t1996 + _t159*_t1817*_t405 + _t159*_t407*_t623 - _t1605*_t2017 + _t1609*_t2019 + _t1609*_t2021 + _t1610*_t1645 + _t1610*_t1880 + _t162*_t1968 + _t162*_t1969 - _t162*_t1980 + _t1622*_t1806 - _t1624 - _t1625 - _t1627 - _t1630*_t2031 - _t1631*_t2029 - _t1632*_t2029 - _t1633*_t2031 - _t1642*_t1868*_t354 + _t1643*_t2019 + _t1643*_t2021 + _t1649*_t2042 + _t1649*_t2050 + (0.1e1 / 0.9e1)*_t1652*_t25*na + _t1659*_t2050 + _t1662*_t2023 + _t1662*_t895 - 0.1e1 / 0.3e1*_t1664 - 0.480e3*_t1668 - 0.32e2*_t1671 - _t170*_t1937 + _t1701*_t1879 + _t1701*_t2038 - _t171*_t1745 + _t171*_t1746 + _t171*_t1939 + _t1714 - _t1717*_t613 + 0.2e1*_t1736 + 0.96e2*_t1738 - 0.240e3*_t1741 - _t1745*_t227 + _t1747 + 0.2e1*_t1768 + 0.2e1*_t1771 - 0.20e2*_t1778 + 0.4e1*_t1779 + _t1783*_t525 + _t1784*_t1796 + _t1784*_t540 + _t1784*_t829 + (0.32e2 / 0.3e1)*_t1791 + _t1803*_t898 + _t1806*_t1958 - _t182*_t1936 - _t1821*_t1996 - _t1826*_t2009 + 0.2e1*_t1829 - 0.28e2 / 0.27e2*_t1832 - 0.28e2 / 0.27e2*_t1833 - 0.20e2 / 0.9e1*_t1834 - 0.1e1 / 0.3e1*_t1838 + (0.2e1 / 0.9e1)*_t1843 - 0.1e1 / 0.3e1*_t1848 - 0.1e1 / 0.3e1*_t1849 - _t1850*_t2032 - _t1851*_t2009 - _t1852*_t2009 - _t1863 - _t1866 - _t1867 - 0.1e1 / 0.3e1*_t1869 - 0.1e1 / 0.3e1*_t1870 - 0.1e1 / 0.3e1*_t1872 - _t1873 - _t1875 - 0.2e1*_t1883 - 0.1e1 / 0.3e1*_t1884 + _t1886*_t1998 - 0.1e1 / 0.3e1*_t1888 + 0.4e1*_t1889 + 0.4e1*_t1891 + 0.4e1*_t1893 + _t1895*_t2024 + _t1895*_t2027 + _t1897*_t2022 + _t1897*_t2026 - 0.4e1 / 0.3e1*_t1899 - 0.4e1 / 0.3e1*_t1900 + _t1901*_t2025 + _t1901*_t2028 + _t1902*_t2024 + _t1902*_t2027 + (0.2e1 / 0.9e1)*_t1903*_t2046 + (0.4e1 / 0.9e1)*_t1904 + _t1908*_t2022 + _t1908*_t2026 - 0.4e1 / 0.3e1*_t1910 - 0.4e1 / 0.3e1*_t1911 - _t1922*_t2012 - 0.8e1 / 0.3e1*_t1926 + _t1934*_t70 + _t1935 + _t1937*_t339 - _t1938*_t613 - _t1939*_t227 + _t1940*_t513 + _t1940*_t946 + _t1941*_t513 + _t1941*_t946 + 0.160e3*_t1942 + _t1943 + _t1944 + _t1945 + _t1946 + _t1947 + _t1948 + _t1949 + _t1950 - _t1951 - _t1952*_t365 - _t1952*_t366 - _t1952*_t368 - _t1952*_t373 - _t1952*_t409 - _t1953 - _t1954 + _t1955*_t525 + _t1959*_t286 + _t1959*_t291 + 0.4e1*_t1960 + _t1961 + _t1962 + _t1963 + _t1964 + _t1965*_t865 + _t1965*_t867 + _t1966 + _t1967 - _t1970*_t210 + _t1970*_t300 - _t1970*_t912 - _t1971*_t854 - _t1971*_t980 + _t1972*_t210 + _t1972*_t300 - _t1972*_t910*nb + _t1973*_t300 + _t1974 + _t1975 + _t1976*_t606 + _t1977 + _t1978 + _t1981*_t540 + _t1989*_t286 + _t1989*_t291 + _t1993*_t213 + _t1993*_t220 + _t1993*_t406 + _t1993*_t408 + _t1994*_t871 + _t1995*_t365 + _t1995*_t366 + _t1995*_t368 + _t1995*_t373 - _t1997*_t654 - _t1997*_t876 + 0.2e1*_t2000 + _t2005*_t904 - 0.1048e4 / 0.27e2*_t2006 - 0.20e2 / 0.9e1*_t2007 - _t2008*na - _t2008*nb - _t2009*_t2010 - _t2009*_t2011 - _t2009*_t2033*_t380 - _t2012*_t913 - _t2013*_t548 - _t2014 - _t2015 - _t2016*_t209 - _t2017*_t669 - _t2017*_t884 - _t2017*_t888 - 0.1e1 / 0.3e1*_t2018 + _t2019*_t2020 + _t2019*_t2045 + _t2020*_t2021 + _t2021*_t2045 + _t2023*_t885 + _t2023*_t889 + _t2024*_t670 + _t2025*_t2049 + _t2025*_t884 + _t2025*_t888 + _t2027*_t2052*_t668 + _t2027*_t670 + _t2028*_t2049 + _t2028*_t884 + _t2028*_t888 - _t2030*_t885 - _t2030*_t889 - _t2031*_t893 - _t2031*_t894 - _t2034*_t854 - _t2034*_t980 - 0.1e1 / 0.3e1*_t2035 - 0.1e1 / 0.3e1*_t2036 + _t2041*_t2043 + _t2042*_t2044 + _t2044*_t2050 + _t2050*_t2051 + _t2053*_t895 - 0.1e1 / 0.3e1*_t2055 - 0.1e1 / 0.3e1*_t2057 + _t208*_t981 + _t208*_t982 + _t208*_t983 + _t208*_t987 - _t213*_t962 - _t219*_t913*_t994 - _t220*_t962 + _t222*_t410*_t986 + _t234*_t708 + _t234*_t716 + _t235*_t291 + _t235*_t723 - _t26*_t516*_t770 + _t286*_t646 + _t291*_t413 + _t291*_t646 + 0.96e2*_t302 + (0.128e3 / 0.9e1)*_t323 + _t367*_t410*_t863 - _t407*_t911*_t913 + _t410*_t854*_t989 + _t410*_t866*_t980 + _t413*_t723 + _t424*_t708 + _t424*_t716 + _t592*(-0.3e1 / 0.2e1*_t951 - 0.3e1 / 0.2e1*_t955) + _t594*_t679 + _t597*_t956 + _t634*_t782 + _t641*_t782 + (0.2e1 / 0.9e1)*_t666 + _t738*_t872 - 0.1048e4 / 0.27e2*_t760 + _t782*_t827 + _t782*_t837 - _t850*_t855 - _t850*_t856 - _t850*_t857 - _t850*_t864 - _t850*_t981 - _t850*_t982 - _t850*_t983 - _t850*_t987 - _t863*_t915 + _t873 + _t896 + _t897 - _t915*_t986 - _t923 - _t925 - _t930 - _t933) - _t1006 - _t1008 - _t1010 - _t1012 + _t102*_t1531 - 0.32e2*_t108*_t803 - 0.2e1*_t1081 - 0.64e2*_t126 - 0.16e2 / 0.3e1*_t139 + _t145*_t1479 + _t1531*_t158 + _t1531*_t162 + _t1531*_t93 + _t1532*_t409 + _t1540*_t2064 - _t1549*_t409 + _t1577*_t232 + _t1577*_t353 + _t1578*_t865 + _t1578*_t867 - _t158*_t2061 + _t1580*_t302 - _t162*_t2061 - _t171*_t513 + _t171*_t946 + 0.64e2*_t1716 + _t1717*_t216 + (0.64e2 / 0.3e1)*_t1724 + _t1730 + _t1795*_t302 - _t1828*_t2067*nb + _t1842*na + _t1844*na + _t1845*na - _t1921*_t2067 - _t1926*_t2067 + _t1943*na + _t1943*nb + _t1944*na + _t1944*nb + _t1945*na + _t1945*nb + _t1946*na + _t1946*nb - _t1951*nb - _t1953*na - _t1954*na + _t1956 + _t1957 + _t1961*nb + _t1962*nb + _t1963*nb + _t1964*nb + _t1965*_t223 + _t1966*na + _t1967*na - _t1970*_t997 - _t1973*_t997 + _t1982 + _t1983 + _t1984 + _t1985 + _t1986 + _t1987 + _t1990 + _t1992 + _t2001 + _t2002 + _t2003 + _t2004 + _t2005*_t350 + _t2005*_t356 - _t2009*_t549 - _t2014*nb - _t2015*nb - _t2032*_t380 - _t2037 + _t2039 + _t2040 + _t2047 + _t2048 - _t2054 - _t2058 - 0.64e2*_t2059 - _t2060*_t238 - _t2060*_t649 - 0.8e1 / 0.3e1*_t2062 - _t2063*_t365 - _t2063*_t366 - _t2063*_t368 - _t2063*_t373 + _t2064*_t872 + _t2065*nb + _t2066*nb - _t2067*_t250 - _t2067*_t380*_t548 - _t2068*_t378 - _t2068*_t381 + (0.64e2 / 0.3e1)*_t2069 + _t2070*nb + _t2071*nb + _t208*_t406 + _t208*_t408 + _t213*_t224 - _t213*_t850 + _t220*_t224 - _t220*_t850 - _t227*_t513 - _t227*_t946 - _t407*_t915 + _t410*_t981 + _t410*_t982 + _t410*_t983 + _t410*_t987 - 0.1e1 / 0.3e1*_t547 - 0.1e1 / 0.3e1*_t557 + 0.120e3*_t633 + 0.6e1*_t634 + 0.6e1*_t636 + 0.6e1*_t638 + 0.6e1*_t641 - 0.2e1*_t664 + 0.192e3*_t678 + 0.8e1*_t680 + 0.2e1*_t798 + _t801 + 0.120e3*_t807 + 0.6e1*_t827 + 0.6e1*_t828 + 0.6e1*_t834 + 0.2e1*_t835 + 0.6e1*_t837 - 0.1e1 / 0.3e1*_t843 + 0.8e1*_t844 + 0.2e1*_t849 + (0.2e1 / 0.3e1)*_t880 - 0.2e1*_t883 + (0.2e1 / 0.3e1)*_t886 + (0.2e1 / 0.3e1)*_t890 + (0.2e1 / 0.3e1)*_t891 - 0.4e1 / 0.3e1*_t902 + 0.8e1*_t904 - 0.4e1 / 0.3e1*_t908 - 0.4e1 / 0.3e1*_t917 - _t924 - _t926 - _t931 - _t934 + 0.2e1*_t944 + _t945 + 0.2e1*_t961 - 0.1e1 / 0.3e1*_t969 + (0.8e1 / 0.3e1)*_t970 + 0.8e1*_t971 + 0.2e1*_t976 + (0.2e1 / 0.3e1)*_t993;
  const double d4F_dna_dnb3 = _t1*(-_t1013*_t365 - _t1013*_t366 - _t1013*_t368 - _t1013*_t373 - _t1013*_t409 - _t1016 - _t1017 - _t1018 - _t102*_t1800 - _t1023*_t1850*_t23 - _t1024*_t2033 - _t1026*_t980 - _t1027 + _t1053*_t118 + _t1058*_t988 + _t1058*_t990 + _t1060*_t1805 + _t1062*_t159*_t866 - _t1062*_t998 + _t1063*_t359 - _t1063*_t363 + _t1064*_t159*_t222 - _t1064*_t1864 + _t1065*_t359 - _t1065*_t363 - _t1066*_t1802 + _t1066*_t600 + _t1067*_t367*_t986 + _t1067*_t980*_t989 - _t1068*_t1802 + _t1068*_t600 + _t1084*_t2043 + _t1088*_t286 + _t1088*_t291 + _t1089*_t286 + _t1089*_t291 - _t1133*_t1837 + _t118*_t2087 + _t118*_t2100 + _t118*_t2104 + _t118*_t2105 + _t118*_t2113 + _t118*_t2116 + _t118*_t2118 + _t118*_t635 + _t118*_t642 + _t118*_t656 + _t118*_t659 - _t118*_t663 - _t118*_t992 + _t122*_t160*_t772 + _t1250*_t1687 + _t1253*_t1687 - 0.120e3*_t1467 - _t1474*_t512 + _t1477 - _t1507*_t739 - 0.10e2*_t1510 + _t1516 + _t1518 + _t1519 + _t1522 + _t1529*_t1620 + _t155*(-0.1e1 / 0.2e1*my_piecewise3(_t40, 0, _t1038*_t343 + _t1039*_t1491*_t78 + _t1040*_t151*_t948 + _t1041*_t341 + _t152*my_piecewise3(_t42, _t2078, 0) - _t1758*_t2079 - _t1760*_t392) - 0.1e1 / 0.2e1*my_piecewise3(_t49, 0, _t1043*_t1498*_t84 + _t1044*_t347 + _t1045*_t147*_t952 + _t1046*_t345 + _t148*my_piecewise3(_t50, -_t2078, 0) - _t1761*_t2080 - _t1763*_t397)) + _t1557*_t2076 + _t1563*(_t107*_t1812 - _t107*_t1813 + _t1561) + _t157*_t1650*_t887 - _t157*_t1827 - _t158*_t1764 + _t1582*_t409 - _t1586*_t314 + _t160*_t170*_t258 - _t1605*_t1840 - _t162*_t1764 - 0.1e1 / 0.2e1*_t1624 - 0.1e1 / 0.2e1*_t1625 - 0.1e1 / 0.2e1*_t1627 - _t1628*_t4*_t665*_t761 - _t1630*_t766 - _t1633*_t766 + _t1645*_t1841 + _t1656*_t2053 + _t1685*_t352 + 0.3e1*_t1736 + _t1737 + _t1739 + 0.96e2*_t1740 - 0.360e3*_t1741 + _t1742 + _t1743 - _t1744*_t1746 - _t1748 - _t1749 - _t1750 - _t1751*_t339 + _t1752*_t946 - _t1753 - _t1754 - _t1756 + _t1765*_t406 + _t1766*_t407 + _t1767*_t409 + 0.3e1*_t1769 + 0.3e1*_t1770 + 0.3e1*_t1771 + _t1772 - _t1777*_t406 - _t1777*_t408 - 0.30e2*_t1778 + _t1780 + _t1782 + _t1786*_t956 + _t1788*_t405 - _t1789 - _t1790 - _t1792 + _t1796*_t1981 + 0.3e1*_t1797 + 0.3e1*_t1798 - _t1801*_t988 - _t1801*_t990 - _t1802*_t981 - _t1802*_t982 - _t1802*_t983 - _t1802*_t987 + _t1806*_t2098 + _t1806*_t2101 + _t1810 + _t1811 + _t1818*_t2106 + _t1819*_t29*_t405 + _t1820*_t406 + _t1820*_t408 - _t1821*_t651 - _t1822*_t2107 - _t1824*_t654 - 0.14e2 / 0.27e2*_t1832 - 0.14e2 / 0.9e1*_t1833 - 0.10e2 / 0.9e1*_t1834 - _t1836*_t743 - _t1839*_t884 - _t1839*_t888 - _t1840*_t669 + _t1841*_t2020 + _t1841*_t2045 - _t1850*_t777 - _t1853*_t2117 - _t1855*_t405 - _t1856*_t986 + _t1857*_t1880 - _t1861*_t669 - _t1862*_t893 - _t1862*_t894 - 0.1e1 / 0.2e1*_t1863 - 0.3e1 / 0.2e1*_t1866 - 0.3e1 / 0.2e1*_t1867 - _t1868*_t916 - 0.3e1 / 0.2e1*_t1873 - 0.3e1 / 0.2e1*_t1875 - _t1876*_t2121 + _t1877*_t2044 + _t1878*_t2038 + _t1881*_t885 + _t1881*_t889 + _t1882*_t2044 - 0.3e1*_t1883 + _t1912 - _t1925 + 0.3e1*_t1935 - _t1939*_t512 - _t1939*_t514 + 0.3e1*_t1950 + 0.6e1*_t1960 + 0.3e1*_t1978 - _t1979*_t738 + 0.3e1*_t2000 - 0.524e3 / 0.9e1*_t2006 - 0.10e2 / 0.3e1*_t2007 - _t2010*_t23 - _t2011*_t23 - 0.1e1 / 0.2e1*_t2018 + _t2020*_t655 - _t2035 - 0.1e1 / 0.2e1*_t2036 + _t2043*_t672 + _t2045*_t655 - _t2055 - 0.1e1 / 0.6e1*_t2056*_t374 - 0.1e1 / 0.2e1*_t2057 + _t2065 + _t2066 + _t2070 + _t2071 + _t2076*_t70 - _t2077*_t338 + _t2077*_t340 + _t2081 + _t2082*_t592 + _t2083 - 0.288e3*_t2084 + _t2085*_t956 + _t2086*_t540 + _t2086*_t829 + _t2088 + _t2089 + _t2090 + _t2091 - 0.1e1 / 0.6e1*_t2092 + _t2094 + _t2095*_t973 + _t2096 - _t2097*_t869 - _t2097*_t870 + _t2099*_t286 + _t2099*_t291 + _t2102*_t782 + _t2103*_t286 + _t2103*_t291 + _t2108 + _t2109*_t89 + _t2110 - _t2111*_t23 - _t2112*_t37 - _t2112*_t46 - 0.1e1 / 0.6e1*_t2114 + (0.1e1 / 0.2e1)*_t2115 - _t2117*_t37*_t548 - _t2119*_t885 - _t2119*_t889 - 0.1e1 / 0.3e1*_t2120 - _t2122 - _t37*_t382*_t405 - 0.4e1*_t378 - _t380*_t772 - _t46*_t999 - _t534*_t980 - 0.524e3 / 0.27e2*_t760 - _t778*_t946 + _t782*_t958 + _t782*_t972) - _t1000 + _t1058*_t365 + _t1058*_t366 + _t1058*_t368 + _t1058*_t373 + _t1069 - _t1070 - 0.3e1*_t1081 + _t1094 - _t125*_t378 - _t125*_t381 - _t1546*_t158 - _t1546*_t162 - _t1547*_t409 + _t1579*_t988 + _t1579*_t990 + _t158*_t1767 - _t160*_t1672 + _t162*_t1767 - _t1801*_t406 - _t1801*_t408 - _t1913*_t946 - _t1914 - _t1915 - _t1916 - _t1917 + _t1918*na + _t1920*_t869 + _t1920*_t870 + _t1924*_t893 + _t1924*_t894 + _t1927 - _t2016*_t777 + 0.32e2*_t2069 + _t2087 + _t2088*nb + _t2089*nb + _t2090*nb + _t2091*nb + _t2100 + _t2101*_t401 + _t2104 + _t2105 + _t2113 + _t2116 + _t2118 + 0.18e2*_t2123 - _t2124*_t380 - _t2125*_t23 + _t402*_t782 + _t406*_t600 + _t408*_t600 + _t573 + _t595 + _t677 + 0.9e1*_t799 + 0.180e3*_t807 + 0.9e1*_t828 + 0.9e1*_t834 - 0.3e1*_t883 + _t886 + _t890 + 0.3e1*_t944 + 0.6e1*_t958 + 0.6e1*_t961 - _t969 + 0.12e2*_t971 + 0.6e1*_t972 - _t992 + _t993;
  const double d4F_dnb4 = _t1*(_t1004*_t291 + _t1004*_t723 + _t1048*_t2085 + _t1050*_t2132 + _t1060*_t2132 + _t1062*_t1578*_t989 - _t1062*_t1635 - _t1063*_t1549 + _t1063*_t1965 + _t1064*_t1578*_t367 - _t1064*_t1636 - _t1065*_t1549 + _t1065*_t1965 - _t1066*_t1547 + _t1066*_t2134 - _t1068*_t1547 + _t1068*_t2134 - _t118*_t2148 - _t125*_t2112 + _t1465 + _t1469*_t1936 + _t1472 - _t1473*_t1746 + _t1479*_t389 - _t1480*_t2077 - _t1482 - _t1485*_t1746 + _t1486*_t946 + _t1488*_t946 + _t1506 + _t154*_t2082*_t596 + _t155*(-0.1e1 / 0.2e1*my_piecewise3(_t40, 0, (0.40e2 / 0.9e1)*_t1038*_t151*_t186 + _t1040*(_t392 * _t392) + _t1492*(_t151 * _t151 * _t151 * _t151) + _t152*my_piecewise3(_t42, _t2128, 0) - 0.20e2 / 0.9e1*_t2079*_t392) - 0.1e1 / 0.2e1*my_piecewise3(_t49, 0, (0.40e2 / 0.9e1)*_t1044*_t147*_t197 + _t1045*(_t397 * _t397) + (_t147 * _t147 * _t147 * _t147)*_t1499 + _t148*my_piecewise3(_t50, -_t2128, 0) - 0.20e2 / 0.9e1*_t2080*_t397)) + _t1557*_t2126 + _t1563*(_t107*_t1559 + _t1562) + _t1577*_t827 + _t1577*_t837 + _t1577*_t958 + _t1577*_t972 + _t1579*_t2106*_t405 + _t158*_t2136 + _t1582*_t406 + _t1582*_t408 + _t1583*_t1994 - _t1585*_t1821 - _t1587*_t876 - _t1599*_t876 - _t1600*_t1835 - _t1600*_t893 - _t1600*_t894 - _t1603*_t876 - _t1604*_t884 - _t1604*_t888 + _t1607*_t2020 + _t1607*_t2045 + _t1610*_t2020 + _t1610*_t2045 + _t1614*_t2053 + _t162*_t2136 - _t1620*_t1865 - _t1623*_t2098 - _t1641*_t1666*_t374*_t974 - _t1642*_t2121 + _t1650*_t2051 + _t1653*_t2144 + _t1653*_t2145 + _t1654*_t1880 + _t1658*_t405 + _t1660*_t2044 + _t1715 - _t1725*_t380*_t405 + _t1728*_t877 + _t1729*_t878 + 0.4e1*_t1736 - 0.576e3*_t1738 - 0.192e3*_t1740 - 0.480e3*_t1741 + 0.4e1*_t1768 + 0.4e1*_t1769 + 0.4e1*_t1770 + 0.4e1*_t1771 - 0.40e2*_t1778 - 0.24e2*_t1779 - 0.8e1*_t1781 - 0.64e2*_t1791 + _t1806*_t2139 - 0.2e1*_t1867 - 0.2e1*_t1873 - 0.2e1*_t1875 - 0.4e1*_t1883 - 0.960e3*_t1942 + 0.6e1*_t1947 + 0.6e1*_t1948 + 0.6e1*_t1949 + 0.6e1*_t1950 + 0.8e1*_t1960 + 0.6e1*_t1974 + 0.6e1*_t1975 + 0.6e1*_t1977 + 0.6e1*_t1978 + _t1981*_t2137*_t847 + _t2005*_t2140 - 0.2096e4 / 0.27e2*_t2006 + _t2046*_t418*na - 0.2e1*_t2055 - _t2077*_t919 + 0.4e1*_t2081 + 0.4e1*_t2083 - 0.384e3*_t2084 - 0.2e1 / 0.3e1*_t2092 + 0.4e1*_t2094 + _t2095*_t2137 + 0.4e1*_t2096 + _t210*_t2133 + 0.4e1*_t2108 + _t2109*_t374 + 0.4e1*_t2110 - _t2111*_t2142 - 0.2e1 / 0.3e1*_t2114 + (0.2e1 / 0.3e1)*_t2115 - _t2117*_t2124 - 0.4e1 / 0.3e1*_t2120 - 0.2e1*_t2122 + _t2126*_t70 + _t2127*_t339 - _t2129 - _t2130 - _t2131 + _t2133*_t300 - _t2138*_t869 - _t2138*_t870 + _t2141*_t286 + _t2141*_t291 - _t2143 + _t2146 + _t2147 - _t2149*_t885 - _t2149*_t889 + _t28*_t383*_t407*_t671) - 0.2e1*_t1000 - _t1023*_t2142*_t380 + 0.4e1*_t1035 + 0.4e1*_t1049 + 0.4e1*_t1051 + 0.4e1*_t1061 + _t1063*_t1578 + _t1065*_t1578 + _t1066*_t2150 + _t1068*_t2150 - 0.4e1*_t1081 - _t125*_t2125 - _t1473*_t946 - _t1485*_t946 - _t158*_t1722 + _t1583*_t869 + _t1583*_t870 - _t162*_t1722 + _t1647*_t877 + _t1653*_t242 - _t1718 + _t1719*_t805 - _t1720 - _t1721 + _t1731 + _t1938*_t258 + 0.384e3*_t2059 + 0.16e2*_t2062 + (0.128e3 / 0.3e1)*_t2069 + 0.24e2*_t2123 + _t2127*_t22 - _t2129*nb - _t2130*nb - _t2131*nb + _t2134*_t406 + _t2134*_t408 + _t2135*_t302 + _t2139*_t401 - _t2142*_t378 - _t2143*nb + _t2144*_t2151 + _t2145*_t2151 + _t2146*nb + _t2147*nb - _t2148 + _t24*_t409*_t738 + _t519*_t806 - _t530*_t910 + 0.12e2*_t827 + 0.12e2*_t828 + 0.12e2*_t834 + 0.12e2*_t837 + (0.8e1 / 0.3e1)*_t878 - 0.4e1*_t883 + 0.12e2*_t958 + 0.12e2*_t961 - 0.2e1*_t969 + 0.16e2*_t971 + 0.12e2*_t972 + 0.12e2*_t976;
  const double d4F_dna3_dgaa = _t2275;
  const double d4F_dna3_dgab = _t1*(_t1096*_t782 + _t1100*_t782 + _t1107*_t782 + _t1113*_t1193 - _t1116*_t1133 + _t1174*_t782 + _t1551*_t2167 + _t1554*_t2164 + _t1609*_t2201 + _t1643*_t2201 + _t1687*_t2283 + 0.4e1*_t200*_t2169 + 0.2e1*_t2159 - _t2160 + 0.6e1*_t2170 + 0.6e1*_t2171 - _t2180 + 0.3e1*_t2182 + 0.2e1*_t2184 - _t2191 - _t2193 - _t2197*_t2285 + _t2199*_t2286 - 0.2e1*_t2205 - _t2208 + 0.3e1*_t2276 + 0.3e1*_t2277 + 0.3e1*_t2278 + 0.3e1*_t2279 + 0.3e1*_t2280 + 0.3e1*_t2281 + 0.3e1*_t2282 - _t2284 + _t2287 + _t2288 + _t2309 - _t247*_t467 - _t428*_t527 - _t428*_t529 - _t428*_t542 - _t428*_t544 - _t428*_t599 - _t428*_t607 - _t428*_t635 - _t428*_t637 - _t428*_t639 - _t428*_t642 - _t428*_t647 + _t467*_t528 + _t467*_t543 + _t467*_t646) + 0.6e1*_t1096 + 0.6e1*_t1100 + 0.6e1*_t1107 + 0.6e1*_t1174 + 0.6e1*_t1241 + _t1577*_t427 + _t2202 - 0.2e1*_t2204 + _t2310 - _t428*_t528 - _t428*_t543 - _t428*_t646 - _t428*_t774;
  const double d4F_dna3_dgbb = _t2275;
  const double d4F_dna2_dnb_dgaa = _t2356;
  const double d4F_dna2_dnb_dgab = _t1*(_t1113*_t1602 - _t1116*_t1212 + _t1171*_t118 + _t1172*_t118 + _t1178*_t286 + _t1178*_t291 + _t118*_t1264 + _t118*_t2362 + _t118*_t2363 - _t118*_t2369 - _t1182*_t2038 + _t1200*_t234 + _t1205*_t235 - _t1210*_t2285 + _t1246*_t1783 + _t1620*_t2283 + _t1622*_t2321 + _t1643*_t2342 + _t1784*_t2167 - _t200*_t2347 + _t201*_t467 + _t206*_t467 + _t2165 + _t2169*_t898 - _t2175 - _t2178 + _t2182 - _t2187 - _t2188 + _t2199*_t2365 + 0.2e1*_t2276 + _t2277 + 0.2e1*_t2279 + 0.2e1*_t2280 + _t2281 - 0.2e1 / 0.3e1*_t2284 + (0.2e1 / 0.3e1)*_t2287 + (0.2e1 / 0.3e1)*_t2288 - _t2319 - _t2326 - _t2327 - _t2328 + 0.2e1*_t2332 + _t2338*_t434 - _t2341*_t2350 + _t2357 + _t2358 + _t2359 + _t2360 + _t2361 - 0.1e1 / 0.3e1*_t2364 + _t2371 + _t2374 + _t412*_t467 - _t417*_t467 - _t428*_t838 - _t428*_t839 - _t428*_t840 - _t428*_t841 - _t428*_t848 - _t428*_t853 + _t467*_t852 - _t467*_t928) + _t1173 + _t1270 + _t2005*_t427 + (0.2e1 / 0.3e1)*_t2202 + _t2362 + _t2363 - _t2369 + _t2375 + _t2376 - _t428*_t852 - _t428*_t921;
  const double d4F_dna2_dnb_dgbb = _t2356;
  const double d4F_dna_dnb2_dgaa = _t2392;
  const double d4F_dna_dnb2_dgab = _t1*(_t1175*_t118 + _t118*_t1261 + _t118*_t1262 + _t118*_t2395 - _t118*_t2400 + _t118*_t2403 - _t1182*_t1879 + _t1200*_t424 + _t1205*_t413 - _t1210*_t2337 - _t1212*_t1238 + _t1237*_t1602 + _t1246*_t1955 + _t1271*_t286 + _t1271*_t291 + _t1620*_t2396 + _t1958*_t2321 + _t2045*_t2342 + _t2276 + _t2278 + _t2279 + _t2280 + _t2282 - 0.1e1 / 0.3e1*_t2284 + 0.4e1*_t2323 + _t233*_t467 - _t2347*_t399 + _t2354 + 0.2e1*_t2357 + 0.2e1*_t2359 + 0.2e1*_t2360 - 0.2e1 / 0.3e1*_t2364 + _t2365*_t2370 + _t2374 + _t2380 - _t2381 + 0.2e1*_t2382 + _t2384 - _t2385 - _t2386 - _t2387 + 0.2e1*_t2388 + _t2390*_t434 - _t2391*_t463 + _t2393 + _t2394 - _t2397 - _t2398 + (0.2e1 / 0.3e1)*_t2401 - _t248*_t467 + _t400*_t467 + _t402*_t467 - _t428*_t963 - _t428*_t964 - _t428*_t965 - _t428*_t966 - _t428*_t967 - _t428*_t975 - _t428*_t979 + _t467*_t978 - _t467*_t995) - _t1004*_t428 + _t1187 + 0.4e1*_t1228 + _t1263 + _t2005*_t476 + _t2376 + _t2395 - _t2400 + _t2403 + _t2404 - _t428*_t978;
  const double d4F_dna_dnb2_dgbb = _t2392;
  const double d4F_dnb3_dgaa = _t2418;
  const double d4F_dnb3_dgab = _t1*(-_t1014*_t428 - _t1015*_t428 - _t1019*_t428 - _t1020*_t428 - _t1053*_t428 - _t1061*_t428 - _t1071*_t428 - _t1072*_t428 - _t1073*_t428 - _t1074*_t428 - _t1075*_t428 + _t1088*_t467 + _t1089*_t467 + _t1090*_t467 - _t1133*_t1238 + _t118*_t2402 + _t1193*_t1237 + _t1228*_t782 + _t1240*_t782 + _t1251*_t782 + _t1254*_t782 + _t1687*_t2396 + _t1988*_t399*_t426 + _t2020*_t2201 + _t2045*_t2201 + _t2132*_t2164 - _t2197*_t2337 + _t2286*_t2370 + _t2309 + 0.6e1*_t2320 + 0.6e1*_t2322 + 0.3e1*_t2357 + 0.3e1*_t2358 + 0.3e1*_t2359 + 0.3e1*_t2360 + 0.3e1*_t2361 - _t2364 + 0.3e1*_t2384 + 0.3e1*_t2393 + 0.3e1*_t2394 + _t2401 + 0.2e1*_t2405 - _t2406 + 0.2e1*_t2408 - _t2409 + 0.2e1*_t2410 - _t2412 - _t2413 - 0.2e1*_t2416 - _t2417 - _t375*_t467) - _t1088*_t428 - _t1089*_t428 - _t1090*_t428 - _t1091*_t428 + 0.6e1*_t1228 + 0.6e1*_t1240 + 0.6e1*_t1242 + 0.6e1*_t1251 + 0.6e1*_t1254 + _t1577*_t476 + _t2310 + _t2402 - 0.2e1*_t2415;
  const double d4F_dnb3_dgbb = _t2418;
  const double d4F_dna2_dgaa2 = _t2502;
  const double d4F_dna2_dgaa_dgab = _t1*(_t2528 + _t2539) + _t2543;
  const double d4F_dna2_dgaa_dgbb = _t2502;
  const double d4F_dna2_dgab2 = _t1*(_t1280*_t233 + _t1280*_t235 - _t1284*_t2005 + _t1324*_t233 + _t1324*_t235 - _t1328*_t233 - _t1328*_t235 + _t1376*_t234 - _t2362*_t428 + _t2368*_t2550 - _t2375*_t428 + 0.2e1*_t2420 + 0.2e1*_t2422 - 0.2e1*_t2423 + _t2424 - 0.4e1*_t2425 - 0.2e1*_t2426 + _t2427 - 0.4e1*_t2428 + 0.4e1*_t2434 - 0.2e1*_t2435 - 0.4e1*_t2440 - 0.4e1*_t2441 + 0.4e1*_t2530 + _t2531 - _t2532 + _t2533 - _t2534 + _t2537*_t2551 + 0.2e1*_t2544 + 0.8e1*_t2545 - 0.2e1 / 0.3e1*_t2546 - _t2547*_t654 - _t2548*_t654 + _t2549*_t654 + _t2565) + 0.4e1*_t1274 - 0.4e1*_t1277 + _t1280*_t234 - 0.8e1*_t1284 + _t1324*_t234 - _t1328*_t234 + _t2566;
  const double d4F_dna2_dgab_dgbb = _t1*(_t2539 + _t2567) + _t2543;
  const double d4F_dna2_dgbb2 = _t2502;
  const double d4F_dna_dnb_dgaa2 = _t2590;
  const double d4F_dna_dnb_dgaa_dgab = _t1*(_t2591 + _t2608) + _t2609;
  const double d4F_dna_dnb_dgaa_dgbb = _t2590;
  const double d4F_dna_dnb_dgab2 = _t1*(-_t1175*_t428 - _t1176*_t428 - _t1264*_t428 - _t1265*_t428 - _t1276*_t2598 + _t1376*_t156 + _t1376*_t90 + _t1378*_t2283 + _t1378*_t2396 + _t1379*_t427 + _t1379*_t476 + _t1394*_t898 + _t2538 + _t2544 + _t2565 + 0.2e1*_t2570 + _t2573 - 0.4e1*_t2574 - 0.2e1*_t2575 + _t2579 - 0.4e1*_t2581 + _t2594 - _t2595 + _t2597 - _t2599 + _t2610 + _t2612) + _t1370 + _t1411 + _t2566;
  const double d4F_dna_dnb_dgab_dgbb = _t1*(_t2608 + _t2613) + _t2609;
  const double d4F_dna_dnb_dgbb2 = _t2590;
  const double d4F_dnb2_dgaa2 = _t2623;
  const double d4F_dnb2_dgaa_dgab = _t1*(_t2591 + _t2628) + _t2629;
  const double d4F_dnb2_dgaa_dgbb = _t2623;
  const double d4F_dnb2_dgab2 = _t1*(_t1280*_t412 + _t1280*_t413 - 0.2e1 / 0.3e1*_t1303*_t2577 + _t1324*_t412 + _t1324*_t413 - _t1328*_t412 - _t1328*_t413 + _t1376*_t424 - _t1400*_t2005 - _t2395*_t428 + _t2399*_t2550 - _t2404*_t428 - _t2547*_t876 - _t2548*_t876 + _t2549*_t876 + _t2551*_t2611 + _t2565 - 0.2e1*_t2572 - 0.4e1*_t2576 + 0.4e1*_t2593 + 0.8e1*_t2596 + 0.4e1*_t2600 - 0.4e1*_t2603 + 0.2e1*_t2610 + 0.2e1*_t2614 + 0.2e1*_t2615 - 0.2e1*_t2616 + _t2617 - 0.4e1*_t2618 - 0.2e1*_t2619 + _t2620 - 0.4e1*_t2621 + _t2624 - _t2625 + _t2626 - _t2627) + _t1280*_t424 + _t1324*_t424 - _t1328*_t424 + 0.4e1*_t1395 - 0.4e1*_t1397 - 0.8e1*_t1400 + _t2566;
  const double d4F_dnb2_dgab_dgbb = _t1*(_t2613 + _t2628) + _t2629;
  const double d4F_dnb2_dgbb2 = _t2623;
  const double d4F_dna_dgaa3 = _t2669;
  const double d4F_dna_dgaa2_dgab = _t2679;
  const double d4F_dna_dgaa2_dgbb = _t2669;
  const double d4F_dna_dgaa_dgab2 = _t2691;
  const double d4F_dna_dgaa_dgab_dgbb = _t2679;
  const double d4F_dna_dgaa_dgbb2 = _t2669;
  const double d4F_dna_dgab3 = _t1*(0.12e2*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1414*_t264*_t34*_t55*_t72*_t88 + 0.6e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1412*_t34*_t55*_t7*_t72*_t88 + 0.6e1*_hc0[0]*_hc2[0]*_hc9[1]*_t15*_t34*_t482*_t498*_t55*_t72*_t88 + 0.3e1*_hc2[0]*_hc8[1]*_hc8[2]*_t15*_t34*_t36*_t482*_t55*_t72*_t88 + 0.3e1*_hc2[0]*_hc8[2]*_t1414*_t264*_t34*_t36*_t55*_t72*_t88 - _hc8[2]*_t1452*_t2639 - _t1452*_t2634 - _t2632 - _t2633 - 0.6e1*_t2680 - _t2692*_t90 - _t2693*_t90 - _t2694) - _t1455;
  const double d4F_dna_dgab2_dgbb = _t2691;
  const double d4F_dna_dgab_dgbb2 = _t2679;
  const double d4F_dna_dgbb3 = _t2669;
  const double d4F_dnb_dgaa3 = _t2700;
  const double d4F_dnb_dgaa2_dgab = _t2703;
  const double d4F_dnb_dgaa2_dgbb = _t2700;
  const double d4F_dnb_dgaa_dgab2 = _t2704;
  const double d4F_dnb_dgaa_dgab_dgbb = _t2703;
  const double d4F_dnb_dgaa_dgbb2 = _t2700;
  const double d4F_dnb_dgab3 = _t1*(0.12e2*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1414*_t154*_t264*_t34*_t55*_t72 + 0.6e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1412*_t154*_t34*_t55*_t7*_t72 + 0.6e1*_hc0[0]*_hc2[0]*_hc9[1]*_t15*_t154*_t34*_t482*_t498*_t55*_t72 + 0.3e1*_hc2[0]*_hc8[1]*_hc8[2]*_t15*_t154*_t34*_t36*_t482*_t55*_t72 + 0.3e1*_hc2[0]*_hc8[2]*_t1414*_t154*_t264*_t34*_t36*_t55*_t72 - _hc8[2]*_t1452*_t2699 - _t1452*_t2698 - _t156*_t2692 - _t156*_t2693 - _t2694 - _t2696 - _t2697 - 0.6e1*_t2701) - _t1455;
  const double d4F_dnb_dgab2_dgbb = _t2704;
  const double d4F_dnb_dgab_dgbb2 = _t2703;
  const double d4F_dnb_dgbb3 = _t2700;
  const double d4F_dgaa4 = _t2737;
  const double d4F_dgaa3_dgab = _t2746;
  const double d4F_dgaa3_dgbb = _t2737;
  const double d4F_dgaa2_dgab2 = _t2751;
  const double d4F_dgaa2_dgab_dgbb = _t2746;
  const double d4F_dgaa2_dgbb2 = _t2737;
  const double d4F_dgaa_dgab3 = _t2757;
  const double d4F_dgaa_dgab2_dgbb = _t2751;
  const double d4F_dgaa_dgab_dgbb2 = _t2746;
  const double d4F_dgaa_dgbb3 = _t2737;
  const double d4F_dgab4 = _t1*(_t1421*_t2759 - 0.30e2*_t2706 + 0.30e2*_t2708 + _t2714*_t2758 - 0.8e1*_t2717 + 0.15e2*_t2718 - _t2722 - _t2727*_t2758 - 0.8e1*_t2728 - _t2729*_t2753 + 0.4e1*_t2731 + _t2732*_t2759 + _t2733 + 0.3e1*_t2735 + 0.24e2*_t2743 + 0.12e2*_t2744 - _t2747*_t495 + _t2747*_t499 - 0.12e2*_t2750 - 0.60e2*_t2752 + _t2755*_t630 - 0.6e1*_t2756);
  const double d4F_dgab3_dgbb = _t2757;
  const double d4F_dgab2_dgbb2 = _t2751;
  const double d4F_dgab_dgbb3 = _t2746;
  const double d4F_dgbb4 = _t2737;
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