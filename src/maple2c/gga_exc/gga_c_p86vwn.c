/*
  Generated from python/gga_exc/gga_c_p86vwn.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_p86vwn
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[4] = d4f_dz4;
#endif
}

static inline void p86_DD(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t2, _t3, (_t1 * POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, _t3, (_t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = sqrt(_t6);
  const double _t8 = M_SQRT2;
  const double _t9 = (0.1e1 / 0.2e1)*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = my_piecewise3(_t2, 0, (0.5e1 / 0.3e1)*(POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t11 = my_piecewise3(_t5, 0, -0.5e1 / 0.3e1*(POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t12 = (0.1e1 / 0.2e1)*_t10 + (0.1e1 / 0.2e1)*_t11;
  const double _t13 = _t9/_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = my_piecewise3(_t2, 0, (0.10e2 / 0.9e1)/POW_1_3(_t1));
  const double _t15 = my_piecewise3(_t5, 0, (0.10e2 / 0.9e1)/POW_1_3(_t4));
  const double _t16 = (0.1e1 / 0.2e1)*_t14 + (0.1e1 / 0.2e1)*_t15;
  const double _t17 = pow(_t6, -0.3e1 / 0.2e1);
  const double _t18 = -_t12;
  const double _t19 = _t17*_t18;
  const double _t20 = _t12*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, -(0.10e2 / 0.27e2)/(_t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, (0.10e2 / 0.27e2)/(_t4 * POW_1_3(_t4)));
  const double _t22 = _t19*_t8;
  const double _t23 = -_t16;
  const double _t24 = _t17*_t20;
  const double _t25 = pow(_t6, -0.5e1 / 0.2e1);
  const double _t26 = -0.3e1 / 0.2e1*_t10 - 0.3e1 / 0.2e1*_t11;
  const double _t27 = _t25*_t26;
  const double _t28 = _t18*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t29 = _t23*_t8;
  const double _t30 = (0.3e1 / 0.2e1)*_t16;
#endif

  const double f = _t7*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t12*_t13;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t13*_t16 + _t19*_t20;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t13*_t21 + _t16*_t22 + _t23*_t24 + _t27*_t28;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t12*_t27*_t29 + _t13*((0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, (0.40e2 / 0.81e2)/(_t4 * _t4 * POW_1_3(_t4)))) + _t17*_t29*_t30 + _t18*_t27*_t30*_t8 + (0.3e1 / 0.2e1)*_t21*_t22 - _t21*_t24 + _t25*_t28*(-0.3e1 / 0.2e1*_t14 - 0.3e1 / 0.2e1*_t15) + _t26*_t28*(-0.5e1 / 0.2e1*_t10 - 0.5e1 / 0.2e1*_t11)/pow(_t6, 0.7e1 / 0.2e1);
  out[4] = d4f_dz4;
#endif
}

static inline void p86_CC(const xc_func_type *p, double rs, double *out) {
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

static inline void p86_x1(const xc_func_type *p, double rs, double xt, double *out) {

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

static inline void p86_mPhi(const xc_func_type *p, double rs, double xt, double *out) {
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

static inline void p86_H(const xc_func_type *p, double rs, double z, double xt, double *out) {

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

static inline void f2_vwn(const xc_func_type *p, double b, double c, double x0, double *out) {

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

static inline void Q_vwn(const xc_func_type *p, double b, double c, double *out) {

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

static inline void f1_vwn(const xc_func_type *p, double b, double c, double *out) {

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

static inline void f3_vwn(const xc_func_type *p, double b, double c, double x0, double *out) {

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

static inline void fx_vwn(const xc_func_type *p, double b, double c, double rs, double *out) {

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

static inline void f_aux(const xc_func_type *p, double A, double b, double c, double x0, double rs, double *out) {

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

static inline void DMC(const xc_func_type *p, double rs, double z, double *out) {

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

static inline void f_vwn(const xc_func_type *p, double rs, double z, double *out) {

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

static inline void f_p86(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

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

static inline void fx_vwn_b1p13107000000000_c13p0045000000000(const xc_func_type *p, double rs, double *out) {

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

static inline void f_aux_Am1__6_pi__2__b1p13107000000000_c13p0045000000000_x0m0p00475840000000000(const xc_func_type *p, double rs, double *out) {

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

static inline void fx_vwn_b3p72744000000000_c12p9352000000000(const xc_func_type *p, double rs, double *out) {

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

static inline void f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(const xc_func_type *p, double rs, double *out) {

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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_p86vwn_params *params = (const gga_c_p86vwn_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = sqrt(gaa)/(na * POW_1_3(na));
  double _hc0[15];
  p86_x1(p, _t1, _t2, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t1, _t2, _hc1);
  double _hc2[5];
  p86_CC(p, _t1, _hc2);
  double _hc3[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t1, _hc3);

  const double zk = ((_hc0[0]) * (_hc0[0]))*_hc2[0]*exp(-_hc1[0]) + _hc3[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_p86vwn_params *params = (const gga_c_p86vwn_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*_t1/POW_1_3(na);
  const double _t3 = sqrt(gaa);
  const double _t4 = (0.1e1 / (na * POW_1_3(na)));
  const double _t5 = _t3*_t4;
  const double _t11 = _t1*_t4;
  const double _t12 = (0.1e1 / 0.6e1)*_t11;
  const double _t13 = _t3/(na * na * POW_1_3(na));
  const double _t14 = (0.1e1 / (_t3));
  double _hc0[15];
  p86_x1(p, _t2, _t5, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t2, _t5, _hc1);
  double _hc2[5];
  p86_CC(p, _t2, _hc2);
  double _hc3[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t2, _hc3);
  double _hc4[15];
  p86_mPhi(p, _t2, 0, _hc4);
  double _hc5[15];
  p86_x1(p, _t2, 0, _hc5);
  const double _t6 = ((_hc0[0]) * (_hc0[0]));
  const double _t7 = exp(-_hc1[0]);
  const double _t8 = _hc2[0]*_t7;
  const double _t9 = _t6*_t8;
  const double _t10 = _hc3[0] + _t9;

  const double zk = _t10;
  const double dF_dna = _t10 + na*(_hc0[0]*_t8*(-0.1e1 / 0.3e1*_hc0[5]*_t11 - 0.8e1 / 0.3e1*_hc5[1]*_t13) - _hc2[1]*_t12*_t6*_t7 - _hc3[1]*_t12 + _t9*(_hc1[5]*_t12 + (0.4e1 / 0.3e1)*_hc4[1]*_t13));
  const double dF_dgaa = na*(_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t4*_t7 - 0.1e1 / 0.2e1*_hc4[1]*_t14*_t4*_t9);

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
  assert(p->params != NULL);
  const gga_c_p86vwn_params *params = (const gga_c_p86vwn_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t13 = _t3*_t6;
  const double _t14 = (0.1e1 / 0.6e1)*_t13;
  const double _t17 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t18 = _t17*_t5;
  const double _t20 = (0.1e1 / 0.3e1)*_t13;
  const double _t24 = (0.4e1 / 0.3e1)*_t18;
  const double _t27 = (0.1e1 / (_t5));
  const double _t28 = _t27*_t6;
  const double _t29 = (0.1e1 / 0.2e1)*_t28;
  const double _t34 = _t17*_t3;
  const double _t35 = (0.2e1 / 0.9e1)*_t34;
  const double _t36 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t37 = (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t36/(M_CBRTPI * M_CBRTPI);
  const double _t40 = _t5/(na * na * na * POW_1_3(na));
  const double _t41 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t45 = _t27*_t36;
  const double _t46 = (0.1e1 / 0.6e1)*_t45;
  const double _t47 = (0.1e1 / 0.12e2)*_t3*_t45;
  const double _t48 = _t17*_t27;
  const double _t50 = _t6/pow(gaa, 0.3e1 / 0.2e1);
  const double _t51 = _t36/gaa;
  double _hc0[15];
  p86_x1(p, _t4, _t7, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t4, _t7, _hc1);
  double _hc2[5];
  p86_CC(p, _t4, _hc2);
  double _hc3[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t4, _hc3);
  double _hc4[15];
  p86_mPhi(p, _t4, 0, _hc4);
  double _hc5[15];
  p86_x1(p, _t4, 0, _hc5);
  const double _t8 = ((_hc0[0]) * (_hc0[0]));
  const double _t9 = exp(-_hc1[0]);
  const double _t10 = _hc2[0]*_t9;
  const double _t11 = _t10*_t8;
  const double _t12 = _hc3[0] + _t11;
  const double _t15 = _t8*_t9;
  const double _t16 = _hc2[1]*_t15;
  const double _t19 = _hc5[1]*_t18;
  const double _t21 = -_hc0[5]*_t20 - 0.8e1 / 0.3e1*_t19;
  const double _t22 = _hc0[0]*_t10;
  const double _t23 = _t21*_t22;
  const double _t25 = _hc1[5]*_t14 + _hc4[1]*_t24;
  const double _t26 = _t11*_t25;
  const double _t30 = _hc4[1]*_t11;
  const double _t31 = _t29*_t30;
  const double _t32 = _t16*_t20;
  const double _t33 = 0.2e1*_t23;
  const double _t38 = _hc0[0]*_hc2[1]*_t9;
  const double _t39 = _t10*_t21;
  const double _t42 = _hc5[6]*_t3;
  const double _t43 = _hc5[1]*_t22;
  const double _t44 = _t28*_t43;
  const double _t49 = _hc4[1]*_t29;
  const double _t52 = (0.1e1 / 0.4e1)*_t11*_t51;

  const double zk = _t12;
  const double dF_dna = _t12 + na*(-_hc3[1]*_t14 - _t14*_t16 + _t23 + _t26);
  const double dF_dgaa = na*(_hc0[0]*_hc2[0]*_hc5[1]*_t27*_t6*_t9 - _t31);
  const double d2F_dna2 = -_hc3[1]*_t20 + 0.2e1*_t26 - _t32 + _t33 + na*(_hc2[2]*_t15*_t37 + _hc3[1]*_t35 + _hc3[2]*_t37 + _t11*(_t25 * _t25) + _t11*(-_hc1[5]*_t35 - 0.28e2 / 0.9e1*_hc4[1]*_t40 + (0.1e1 / 0.6e1)*_t1*_t2*_t6*(-_hc1[9]*_t14 - _hc4[6]*_t24) + (0.4e1 / 0.3e1)*_t17*_t5*(-_hc4[2]*_t24 - _hc4[6]*_t14)) + _t16*_t35 - _t20*_t21*_t38 + _t22*((0.4e1 / 0.9e1)*_hc0[5]*_t34 + (0.56e2 / 0.9e1)*_hc5[1]*_t40 - _t20*(-_hc0[9]*_t14 - _hc5[6]*_t24) + (0.4e1 / 0.9e1)*_t41*_t42*_t5) - _t25*_t32 + _t25*_t33 + _t39*(-_hc0[5]*_t14 - 0.4e1 / 0.3e1*_t19));
  const double d2F_dna_dgaa = -_t31 + _t44 + na*(_hc4[1]*_t16*_t47 + _hc5[1]*_t29*_t39 - _hc5[1]*_t3*_t38*_t46 + _t11*((0.2e1 / 0.3e1)*_hc4[1]*_t48 + (0.2e1 / 0.3e1)*_hc4[2]*_t41 + _hc4[6]*_t47) + _t22*(-0.4e1 / 0.3e1*_hc5[1]*_t48 - _t42*_t46) - _t23*_t49 + _t25*_t44 - _t26*_t49);
  const double d2F_dgaa2 = na*(((_hc4[1]) * (_hc4[1]))*_t52 - _hc4[1]*_t43*_t51 - _hc4[2]*_t52 + (0.1e1 / 0.2e1)*((_hc5[1]) * (_hc5[1]))*_t10*_t51 + (0.1e1 / 0.4e1)*_t30*_t50 - 0.1e1 / 0.2e1*_t43*_t50);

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
  assert(p->params != NULL);
  const gga_c_p86vwn_params *params = (const gga_c_p86vwn_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = _t4/POW_1_3(na);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t14 = _t3*_t7;
  const double _t15 = (0.1e1 / 0.6e1)*_t14;
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t19 = _t18*_t6;
  const double _t21 = (0.1e1 / 0.3e1)*_t14;
  const double _t25 = (0.4e1 / 0.3e1)*_t19;
  const double _t28 = (0.1e1 / (_t6));
  const double _t30 = _t28*_t7;
  const double _t31 = (0.1e1 / 0.2e1)*_t30;
  const double _t35 = _t18*_t3;
  const double _t36 = (0.2e1 / 0.9e1)*_t35;
  const double _t37 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t39 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t40 = (0.1e1 / 0.36e2)*_t39;
  const double _t41 = _t37*_t40;
  const double _t51 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t52 = _t51*_t6;
  const double _t53 = (0.56e2 / 0.9e1)*_t52;
  const double _t54 = (0.4e1 / 0.9e1)*_t35;
  const double _t56 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t57 = _t56*_t6;
  const double _t62 = (0.28e2 / 0.9e1)*_t52;
  const double _t71 = (0.1e1 / 0.6e1)*_t39;
  const double _t72 = _t28*_t3;
  const double _t73 = _t71*_t72;
  const double _t74 = (0.1e1 / 0.12e2)*_t39;
  const double _t75 = _t28*_t74;
  const double _t76 = _t3*_t75;
  const double _t78 = _t18*_t28;
  const double _t87 = (0.2e1 / 0.3e1)*_t56;
  const double _t88 = (0.2e1 / 0.3e1)*_t78;
  const double _t92 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t93 = _t7*_t92;
  const double _t96 = (0.1e1 / (gaa));
  const double _t97 = _t39*_t96;
  const double _t102 = (0.1e1 / 0.4e1)*_t93;
  const double _t109 = (0.2e1 / 0.3e1)*_t35;
  const double _t118 = (0.1e1 / (na * na * na * na));
  const double _t119 = (0.1e1 / 0.36e2)*_t118;
  const double _t120 = _t119/M_PI;
  const double _t121 = _t3*_t51;
  const double _t122 = (0.14e2 / 0.27e2)*_t121;
  const double _t123 = (0.1e1 / 0.9e1)*_t56;
  const double _t125 = _t4*_t7;
  const double _t130 = _t6/(na * na * na * na * POW_1_3(na));
  const double _t131 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t134 = (0.1e1 / 0.3e1)*_t28;
  const double _t141 = _t28*_t51;
  const double _t142 = _t74*_t92;
  const double _t143 = _t118*_t3*_t96;
  const double _t144 = (0.1e1 / 0.24e2)*_t39*_t92;
  const double _t145 = (0.1e1 / 0.24e2)*_t143;
  const double _t146 = _t18*_t92;
  const double _t151 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t152 = (0.1e1 / (gaa * gaa));
  const double _t153 = _t152*_t39;
  const double _t155 = _t118*_t92;
  double _hc0[15];
  p86_x1(p, _t5, _t8, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t5, _t8, _hc1);
  double _hc2[5];
  p86_CC(p, _t5, _hc2);
  double _hc3[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t5, _hc3);
  double _hc4[15];
  p86_mPhi(p, _t5, 0, _hc4);
  double _hc5[15];
  p86_x1(p, _t5, 0, _hc5);
  const double _t9 = ((_hc0[0]) * (_hc0[0]));
  const double _t10 = exp(-_hc1[0]);
  const double _t11 = _hc2[0]*_t10;
  const double _t12 = _t11*_t9;
  const double _t13 = _hc3[0] + _t12;
  const double _t16 = _t10*_t9;
  const double _t17 = _hc2[1]*_t16;
  const double _t20 = _hc5[1]*_t19;
  const double _t22 = -_hc0[5]*_t21 - 0.8e1 / 0.3e1*_t20;
  const double _t23 = _hc0[0]*_t11;
  const double _t24 = _t22*_t23;
  const double _t26 = _hc1[5]*_t15 + _hc4[1]*_t25;
  const double _t27 = _t12*_t26;
  const double _t29 = _hc4[1]*_t12;
  const double _t32 = _t29*_t31;
  const double _t33 = _t17*_t21;
  const double _t34 = 0.2e1*_t24;
  const double _t38 = _hc3[2]*_t37;
  const double _t42 = _hc2[2]*_t16;
  const double _t43 = (_t26 * _t26);
  const double _t44 = _t12*_t43;
  const double _t45 = _hc2[1]*_t10;
  const double _t46 = _hc0[0]*_t45;
  const double _t47 = _t22*_t46;
  const double _t48 = -_hc0[5]*_t15 - 0.4e1 / 0.3e1*_t20;
  const double _t49 = _t11*_t22;
  const double _t50 = _t48*_t49;
  const double _t55 = _hc5[6]*_t3;
  const double _t58 = _t55*_t57;
  const double _t59 = -_hc0[9]*_t15 - _hc5[6]*_t25;
  const double _t60 = _hc0[5]*_t54 + _hc5[1]*_t53 - _t21*_t59 + (0.4e1 / 0.9e1)*_t58;
  const double _t61 = _t23*_t60;
  const double _t63 = (0.4e1 / 0.3e1)*_hc4[2];
  const double _t64 = -_hc4[6]*_t15 - _t19*_t63;
  const double _t65 = -_hc1[9]*_t15 - _hc4[6]*_t25;
  const double _t66 = -_hc1[5]*_t36 - _hc4[1]*_t62 + (0.1e1 / 0.6e1)*_t1*_t2*_t65*_t7 + (0.4e1 / 0.3e1)*_t18*_t6*_t64;
  const double _t67 = _t12*_t66;
  const double _t68 = _hc5[1]*_t23;
  const double _t69 = _t30*_t68;
  const double _t70 = _hc5[1]*_t46;
  const double _t77 = _hc4[1]*_t17;
  const double _t79 = _hc5[1]*_t78;
  const double _t80 = _t28*_t55;
  const double _t81 = -_t71*_t80 - 0.4e1 / 0.3e1*_t79;
  const double _t82 = _t23*_t81;
  const double _t83 = _hc5[1]*_t30;
  const double _t84 = _t49*_t83;
  const double _t85 = _t26*_t69;
  const double _t86 = _hc4[1]*_t31;
  const double _t89 = _hc4[6]*_t3;
  const double _t90 = _hc4[1]*_t88 + _hc4[2]*_t87 + _t75*_t89;
  const double _t91 = _t12*_t90;
  const double _t94 = (0.1e1 / 0.2e1)*_t68*_t93;
  const double _t95 = ((_hc5[1]) * (_hc5[1]));
  const double _t98 = (0.1e1 / 0.2e1)*_t11;
  const double _t99 = _t95*_t97*_t98;
  const double _t100 = _hc4[1]*_t97;
  const double _t101 = _t100*_t68;
  const double _t103 = (0.1e1 / 0.4e1)*_t12;
  const double _t104 = _hc4[2]*_t96;
  const double _t105 = _t104*_t39;
  const double _t106 = ((_hc4[1]) * (_hc4[1]));
  const double _t107 = _t106*_t97;
  const double _t108 = -_t101 + _t102*_t29 - _t103*_t105 + _t103*_t107 - _t94 + _t99;
  const double _t110 = _t109*_t17;
  const double _t111 = _t37*_t42;
  const double _t112 = _t111*_t74;
  const double _t113 = _t14*_t47;
  const double _t114 = _t17*_t26;
  const double _t115 = 0.3e1*_t50;
  const double _t116 = _t24*_t26;
  const double _t117 = 0.3e1*_t61;
  const double _t124 = _hc0[0]*_hc2[2]*_t10*_t37;
  const double _t126 = _t125*_t17;
  const double _t127 = 0.3e1*_t24;
  const double _t128 = _t22*_t45;
  const double _t129 = _t11*_t48;
  const double _t132 = _hc5[10]*_t3;
  const double _t133 = -_hc4[10]*_t15 - _hc4[7]*_t25;
  const double _t135 = _t3*_t70;
  const double _t136 = _t134*_t135*_t39;
  const double _t137 = 0.2e1*_t82;
  const double _t138 = _hc4[1]*_t30;
  const double _t139 = _hc4[1]*_t73;
  const double _t140 = _t28*_t89;
  const double _t147 = _hc5[1]*_t49;
  const double _t148 = _hc4[1]*_t102;
  const double _t149 = (0.1e1 / 0.4e1)*_t105;
  const double _t150 = (0.1e1 / 0.4e1)*_t107;
  const double _t154 = (0.3e1 / 0.4e1)*_t11*_t95;
  const double _t156 = (0.1e1 / 0.8e1)*_t12*_t155;

  const double zk = _t13;
  const double dF_dna = _t13 + na*(-_hc3[1]*_t15 - _t15*_t17 + _t24 + _t27);
  const double dF_dgaa = na*(_hc0[0]*_hc2[0]*_hc5[1]*_t10*_t28*_t7 - _t32);
  const double d2F_dna2 = -_hc3[1]*_t21 + 0.2e1*_t27 - _t33 + _t34 + na*(_hc3[1]*_t36 + _t17*_t36 - _t21*_t47 - _t26*_t33 + _t26*_t34 + _t38*_t40 + _t41*_t42 + _t44 + _t50 + _t61 + _t67);
  const double d2F_dna_dgaa = -_t32 + _t69 + na*(-_t24*_t86 - _t27*_t86 - _t70*_t73 + _t76*_t77 + _t82 + (0.1e1 / 0.2e1)*_t84 + _t85 + _t91);
  const double d2F_dgaa2 = _t108*na;
  const double d3F_dna3 = _hc3[1]*_t109 + _t110 + _t112 - _t113 - _t114*_t14 + _t115 + 0.6e1*_t116 + _t117 + _t38*_t74 + 0.3e1*_t44 + 0.3e1*_t67 + na*(-_hc2[3]*_t120*_t16 - _hc3[1]*_t122 - _hc3[3]*_t120 + _t109*_t47 + _t110*_t26 - _t111*_t123 + _t112*_t26 - _t113*_t26 + _t115*_t26 + _t117*_t26 + _t12*(_t26 * _t26 * _t26) + _t12*(_hc1[5]*_t122 + (0.280e3 / 0.27e2)*_hc4[1]*_t130 + _t15*(_hc1[9]*_t36 + _hc4[6]*_t62 - _t133*_t25 - _t15*(-_hc1[12]*_t15 - _hc4[10]*_t25)) + _t25*(_hc4[2]*_t62 + _hc4[6]*_t36 - _t133*_t15 - _t25*(-_hc4[3]*_t25 - _hc4[7]*_t15)) - _t53*_t64 - _t54*_t65) - _t122*_t17 - _t123*_t38 + _t124*_t22*_t74 - _t125*_t128*_t48 - _t125*_t46*_t60 - _t126*_t43 - _t126*_t66 + _t127*_t43 + _t127*_t66 + 0.2e1*_t129*_t60 + _t23*(-0.28e2 / 0.27e2*_hc0[5]*_t121 - 0.560e3 / 0.27e2*_hc5[1]*_t130 + (0.8e1 / 0.9e1)*_t1*_t18*_t2*_t59 - 0.56e2 / 0.27e2*_t131*_t55*_t6 - 0.8e1 / 0.3e1*_t19*(_hc5[10]*_t41 + _hc5[6]*_t36) - _t21*(_hc0[9]*_t36 + _hc5[6]*_t62 + (0.2e1 / 0.9e1)*_t132*_t57 - _t15*(-_hc0[12]*_t15 - _hc5[10]*_t25))) + _t27*_t66 + _t27*(-_hc1[5]*_t54 - _hc4[1]*_t53 + (0.1e1 / 0.3e1)*_t1*_t2*_t65*_t7 + (0.8e1 / 0.3e1)*_t18*_t6*_t64) + _t49*(_hc0[5]*_t36 + _hc5[1]*_t62 - _t15*_t59 + (0.2e1 / 0.9e1)*_t58));
  const double d3F_dna2_dgaa = -_t136 + _t137 - _t138*_t24 - _t138*_t27 + _t73*_t77 + _t84 + 0.2e1*_t85 + 0.2e1*_t91 + na*(-0.1e1 / 0.72e2*_hc4[1]*_t111*_t118*_t28 + _hc5[1]*_t119*_t124*_t28 - _hc5[1]*_t128*_t73 + _t114*_t139 - _t116*_t138 + _t12*(-0.14e2 / 0.9e1*_hc4[1]*_t141 - 0.14e2 / 0.9e1*_hc4[2]*_t131 + (0.1e1 / 0.6e1)*_t1*_t2*_t7*(-_hc4[10]*_t76 - _hc4[6]*_t88 - _hc4[7]*_t87) - _t123*_t140 + (0.2e1 / 0.3e1)*_t18*_t28*_t64 + (0.4e1 / 0.3e1)*_t18*_t6*(-_hc4[2]*_t88 - _hc4[3]*_t87 - _hc4[7]*_t76)) - _t123*_t72*_t77 + _t129*_t81 - _t136*_t26 + _t137*_t26 + _t139*_t47 - _t21*_t46*_t81 + _t23*((0.28e2 / 0.9e1)*_hc5[1]*_t141 - _t21*(-_hc5[6]*_t88 - _t132*_t75) + (0.4e1 / 0.9e1)*_t56*_t80) + _t26*_t84 + _t27*((0.4e1 / 0.3e1)*_hc4[1]*_t78 + _t140*_t71 + _t56*_t63) - _t33*_t90 + _t34*_t90 + _t43*_t69 - _t44*_t86 + _t49*(-_t74*_t80 - 0.2e1 / 0.3e1*_t79) - _t50*_t86 + (0.2e1 / 0.9e1)*_t56*_t70*_t72 + _t60*_t83*_t98 - _t61*_t86 + _t66*_t69 - _t67*_t86);
  const double d3F_dna_dgaa2 = _t108 + na*((0.1e1 / 0.6e1)*_hc4[1]*_t143*_t70 - 0.1e1 / 0.2e1*_t100*_t147 - _t101*_t26 - _t102*_t147 + (0.1e1 / 0.24e2)*_t104*_t118*_t17*_t3 - _t106*_t145*_t17 + _t11*_t81*_t83 + _t12*(-0.1e1 / 0.3e1*_hc4[1]*_t146 + _hc4[3]*_t134/pow(na, 0.5e1) + _hc4[7]*_t145 + (0.1e1 / 0.3e1)*_t104*_t56 - _t144*_t89) + _t135*_t142 - _t138*_t82 - _t138*_t91 - 0.1e1 / 0.12e2*_t143*_t45*_t95 - _t144*_t3*_t77 + _t148*_t24 + _t148*_t27 - _t149*_t24 - _t149*_t27 + _t150*_t24 + _t150*_t27 + _t23*((0.2e1 / 0.3e1)*_hc5[1]*_t146 + _t142*_t55) - _t26*_t94 + _t26*_t99 + 0.2e1*_t69*_t90);
  const double d3F_dgaa3 = na*((0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t10*_t152*_t39 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t10*_t106*_t118*_t92 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t10*_t151*_t7 + (0.3e1 / 0.8e1)*_hc2[0]*_hc4[1]*_hc4[2]*_t10*_t118*_t9*_t92 + (0.3e1 / 0.8e1)*_hc2[0]*_hc4[2]*_t10*_t152*_t39*_t9 - ((_hc4[1]) * (_hc4[1]) * (_hc4[1]))*_t156 - _hc4[1]*_t154*_t155 - 0.3e1 / 0.4e1*_hc4[2]*_t155*_t68 - _hc4[3]*_t156 - 0.3e1 / 0.8e1*_t106*_t12*_t153 - 0.3e1 / 0.8e1*_t151*_t29*_t7 - _t153*_t154);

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
  assert(p->params != NULL);
  const gga_c_p86vwn_params *params = (const gga_c_p86vwn_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = _t4/POW_1_3(na);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t14 = _t3*_t7;
  const double _t15 = (0.1e1 / 0.6e1)*_t14;
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t21 = (0.1e1 / 0.3e1)*_t14;
  const double _t26 = (0.4e1 / 0.3e1)*_t18;
  const double _t29 = (0.1e1 / (_t6));
  const double _t31 = (0.1e1 / 0.2e1)*_t7;
  const double _t37 = _t18*_t3;
  const double _t38 = (0.2e1 / 0.9e1)*_t37;
  const double _t39 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t41 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t42 = (0.1e1 / 0.36e2)*_t41;
  const double _t43 = _t39*_t42;
  const double _t54 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t55 = (0.56e2 / 0.9e1)*_t54;
  const double _t56 = (0.4e1 / 0.9e1)*_t37;
  const double _t57 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t58 = (0.4e1 / 0.9e1)*_t57;
  const double _t61 = _t26*_t6;
  const double _t65 = (0.28e2 / 0.9e1)*_t54;
  const double _t74 = (0.1e1 / 0.6e1)*_t41;
  const double _t77 = (0.1e1 / 0.12e2)*_t41;
  const double _t86 = (0.2e1 / 0.3e1)*_t57;
  const double _t88 = (0.2e1 / 0.3e1)*_t18;
  const double _t90 = _t29*_t77;
  const double _t93 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t99 = (0.1e1 / (gaa));
  const double _t100 = _t41*_t99;
  const double _t101 = (0.1e1 / 0.2e1)*_t100;
  const double _t110 = (0.1e1 / 0.4e1)*_t41;
  const double _t115 = _t3*_t88;
  const double _t126 = (0.1e1 / (M_PI));
  const double _t128 = (0.1e1 / (na * na * na * na));
  const double _t129 = (0.1e1 / 0.36e2)*_t128;
  const double _t130 = _t3*_t54;
  const double _t131 = (0.14e2 / 0.27e2)*_t130;
  const double _t135 = (0.1e1 / 0.9e1)*_t57;
  const double _t141 = _t4*_t7;
  const double _t148 = (0.2e1 / 0.9e1)*_t57;
  const double _t156 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t159 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t164 = (0.8e1 / 0.3e1)*_t18;
  const double _t165 = _t6*_t65;
  const double _t172 = (0.280e3 / 0.27e2)*_t156;
  const double _t175 = _t54*_t6;
  const double _t183 = (0.1e1 / 0.3e1)*_t41;
  const double _t189 = _t148*_t3;
  const double _t194 = (0.1e1 / 0.72e2)*_t128;
  const double _t212 = _t29*_t88;
  const double _t219 = (0.14e2 / 0.9e1)*_t159;
  const double _t220 = (0.14e2 / 0.9e1)*_t54;
  const double _t221 = _t3*_t90;
  const double _t228 = (0.1e1 / 0.12e2)*_t128;
  const double _t234 = (0.1e1 / 0.6e1)*_t99;
  const double _t235 = _t128*_t234;
  const double _t236 = (0.1e1 / 0.24e2)*_t41;
  const double _t238 = (0.1e1 / 0.24e2)*_t128;
  const double _t240 = _t238*_t99;
  const double _t241 = _t240*_t3;
  const double _t255 = (0.1e1 / 0.3e1)*_t18;
  const double _t256 = (0.1e1 / 0.3e1)*_t99;
  const double _t258 = pow(na, -0.5e1);
  const double _t259 = (0.1e1 / 0.3e1)*_t258;
  const double _t265 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t267 = (0.1e1 / (gaa * gaa));
  const double _t268 = (0.3e1 / 0.4e1)*_t267;
  const double _t278 = (0.1e1 / 0.8e1)*_t93;
  const double _t287 = (0.1e1 / 0.9e1)*_t128;
  const double _t288 = (0.56e2 / 0.27e2)*_t130;
  const double _t292 = _t164*_t3;
  const double _t304 = (0.2e1 / 0.9e1)*_t258;
  const double _t305 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t306 = (0.1e1 / 0.216e3)*_t1*_t305/(M_PI * M_CBRTPI);
  const double _t307 = _t156*_t3;
  const double _t308 = (0.140e3 / 0.81e2)*_t307;
  const double _t309 = (0.40e2 / 0.81e2)*_t159;
  const double _t310 = _t26*_t3;
  const double _t323 = _t164*_t6;
  const double _t324 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t326 = _t172*_t6;
  const double _t332 = (0.1e1 / 0.3e1)*_t57;
  const double _t336 = _t4*_t41;
  const double _t348 = (0.1e1 / 0.36e2)*_t305;
  const double _t349 = (0.1e1 / 0.72e2)*_t305;
  const double _t350 = (0.1e1 / 0.9e1)*_t258;
  const double _t351 = (0.7e1 / 0.27e2)*_t159;
  const double _t352 = (0.1e1 / 0.18e2)*_t258;
  const double _t364 = _t26*_t29;
  const double _t365 = _t220*_t29;
  const double _t367 = _t135*_t29;
  const double _t391 = (0.1e1 / 0.18e2)*_t57;
  const double _t403 = _t255*_t93;
  const double _t405 = _t256*_t57;
  const double _t406 = _t259*_t29;
  const double _t408 = _t265*_t41;
  const double _t409 = (0.1e1 / 0.8e1)*_t408;
  const double _t413 = (0.1e1 / 0.16e2)*_t267;
  const double _t414 = _t128*_t413;
  const double _t415 = (0.1e1 / 0.48e2)*_t305*_t93;
  const double _t417 = _t265*_t7;
  const double _t426 = (0.3e1 / 0.2e1)*_t267;
  const double _t436 = (0.1e1 / 0.2e1)*_t267;
  const double _t437 = _t7/pow(gaa, 0.7e1 / 0.2e1);
  const double _t438 = (0.1e1 / (gaa * gaa * gaa));
  double _hc0[15];
  p86_x1(p, _t5, _t8, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t5, _t8, _hc1);
  double _hc2[5];
  p86_CC(p, _t5, _hc2);
  double _hc3[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t5, _hc3);
  double _hc4[15];
  p86_mPhi(p, _t5, 0, _hc4);
  double _hc5[15];
  p86_x1(p, _t5, 0, _hc5);
  const double _t9 = ((_hc0[0]) * (_hc0[0]));
  const double _t10 = exp(-_hc1[0]);
  const double _t11 = _hc2[0]*_t10;
  const double _t12 = _t11*_t9;
  const double _t13 = _hc3[0] + _t12;
  const double _t16 = _t10*_t9;
  const double _t17 = _hc2[1]*_t16;
  const double _t19 = _hc5[1]*_t18;
  const double _t20 = _t19*_t6;
  const double _t22 = -_hc0[5]*_t21 - 0.8e1 / 0.3e1*_t20;
  const double _t23 = _hc0[0]*_t11;
  const double _t24 = _t22*_t23;
  const double _t25 = _hc4[1]*_t6;
  const double _t27 = _hc1[5]*_t15 + _t25*_t26;
  const double _t28 = _t12*_t27;
  const double _t30 = _hc4[1]*_t29;
  const double _t32 = _t30*_t31;
  const double _t33 = _t12*_t32;
  const double _t34 = _t17*_t21;
  const double _t35 = 0.2e1*_t24;
  const double _t36 = 0.2e1*_t28;
  const double _t40 = _hc3[2]*_t39;
  const double _t44 = _hc2[2]*_t16;
  const double _t45 = (_t27 * _t27);
  const double _t46 = _t12*_t45;
  const double _t47 = _hc2[1]*_t10;
  const double _t48 = _hc0[0]*_t22;
  const double _t49 = _t47*_t48;
  const double _t50 = -_hc0[5]*_t15 - 0.4e1 / 0.3e1*_t20;
  const double _t51 = _t11*_t22;
  const double _t52 = _t50*_t51;
  const double _t53 = _hc5[1]*_t6;
  const double _t59 = _hc5[6]*_t3;
  const double _t60 = _t59*_t6;
  const double _t62 = -_hc0[9]*_t15 - _hc5[6]*_t61;
  const double _t63 = _hc0[5]*_t56 - _t21*_t62 + _t53*_t55 + _t58*_t60;
  const double _t64 = _t23*_t63;
  const double _t66 = -_hc4[2]*_t61 - _hc4[6]*_t15;
  const double _t67 = -_hc1[9]*_t15 - _hc4[6]*_t61;
  const double _t68 = -_hc1[5]*_t38 + (0.1e1 / 0.6e1)*_t1*_t2*_t67*_t7 + (0.4e1 / 0.3e1)*_t18*_t6*_t66 - _t25*_t65;
  const double _t69 = _t12*_t68;
  const double _t70 = _hc5[1]*_t29;
  const double _t71 = _t7*_t70;
  const double _t72 = _t23*_t71;
  const double _t73 = _hc0[0]*_t70;
  const double _t75 = _t3*_t47;
  const double _t76 = _t74*_t75;
  const double _t78 = _t17*_t3;
  const double _t79 = _t30*_t78;
  const double _t80 = _t19*_t29;
  const double _t81 = _t29*_t59;
  const double _t82 = -_t74*_t81 - 0.4e1 / 0.3e1*_t80;
  const double _t83 = _t23*_t82;
  const double _t84 = _t51*_t71;
  const double _t85 = _t27*_t72;
  const double _t87 = _hc4[2]*_t86;
  const double _t89 = _hc4[6]*_t3;
  const double _t91 = _t30*_t88 + _t87 + _t89*_t90;
  const double _t92 = _t12*_t91;
  const double _t94 = _hc5[1]*_t93;
  const double _t95 = _t31*_t94;
  const double _t96 = _t23*_t95;
  const double _t97 = ((_hc5[1]) * (_hc5[1]));
  const double _t98 = _t11*_t97;
  const double _t102 = _t101*_t98;
  const double _t103 = _hc5[1]*_t23;
  const double _t104 = _hc4[1]*_t100;
  const double _t105 = _t103*_t104;
  const double _t106 = (0.1e1 / 0.4e1)*_t12;
  const double _t107 = _hc4[1]*_t93;
  const double _t108 = _t107*_t7;
  const double _t109 = _hc4[2]*_t99;
  const double _t111 = _t109*_t110;
  const double _t112 = ((_hc4[1]) * (_hc4[1]));
  const double _t113 = _t100*_t112;
  const double _t114 = _t102 - _t105 + _t106*_t108 + _t106*_t113 - _t111*_t12 - _t96;
  const double _t116 = _t115*_t17;
  const double _t117 = _t39*_t44;
  const double _t118 = _t117*_t77;
  const double _t119 = _t14*_t47;
  const double _t120 = _t119*_t48;
  const double _t121 = _t14*_t17;
  const double _t122 = _t121*_t27;
  const double _t123 = 0.3e1*_t52;
  const double _t124 = 0.6e1*_t24;
  const double _t125 = 0.3e1*_t64;
  const double _t127 = _hc3[3]*_t126;
  const double _t132 = _t40*_t57;
  const double _t133 = _hc2[3]*_t126;
  const double _t134 = _t133*_t16;
  const double _t136 = (_t27 * _t27 * _t27);
  const double _t137 = _t12*_t136;
  const double _t138 = _t10*_t48;
  const double _t139 = _hc2[2]*_t39;
  const double _t140 = _t138*_t139;
  const double _t142 = _t141*_t17;
  const double _t143 = 0.3e1*_t24;
  const double _t144 = _t141*_t47;
  const double _t145 = _t22*_t50;
  const double _t146 = _t120*_t27;
  const double _t147 = _hc0[0]*_t63;
  const double _t149 = _hc0[5]*_t38 + _t148*_t60 - _t15*_t62 + _t53*_t65;
  const double _t150 = _t149*_t51;
  const double _t151 = _t11*_t50;
  const double _t152 = _t151*_t63;
  const double _t153 = -_hc1[5]*_t56 + (0.1e1 / 0.3e1)*_t1*_t2*_t67*_t7 + (0.8e1 / 0.3e1)*_t18*_t6*_t66 - _t25*_t55;
  const double _t154 = _t153*_t28;
  const double _t155 = _t28*_t68;
  const double _t157 = _t156*_t53;
  const double _t158 = _hc0[5]*_t130;
  const double _t160 = _t159*_t60;
  const double _t161 = _hc5[10]*_t39;
  const double _t162 = _hc5[6]*_t38 + _t161*_t42;
  const double _t163 = _t162*_t6;
  const double _t166 = _hc5[10]*_t3;
  const double _t167 = _t166*_t6;
  const double _t168 = -_hc0[12]*_t15 - _hc5[10]*_t61;
  const double _t169 = _hc0[9]*_t38 + _hc5[6]*_t165 + _t148*_t167 - _t15*_t168;
  const double _t170 = (0.8e1 / 0.9e1)*_t1*_t18*_t2*_t62 - 0.560e3 / 0.27e2*_t157 - 0.28e2 / 0.27e2*_t158 - 0.56e2 / 0.27e2*_t160 - _t163*_t164 - _t169*_t21;
  const double _t171 = _t170*_t23;
  const double _t173 = _t6*_t66;
  const double _t174 = (0.28e2 / 0.9e1)*_hc4[2];
  const double _t176 = -_hc4[3]*_t61 - _hc4[7]*_t15;
  const double _t177 = -_hc4[10]*_t15 - _hc4[7]*_t61;
  const double _t178 = _hc4[6]*_t38 - _t15*_t177 + _t174*_t175 - _t176*_t61;
  const double _t179 = -_hc1[12]*_t15 - _hc4[10]*_t61;
  const double _t180 = _hc1[9]*_t38 + _hc4[6]*_t165 - _t15*_t179 - _t177*_t61;
  const double _t181 = _hc1[5]*_t131 + _t15*_t180 + _t172*_t25 - _t173*_t55 + _t178*_t61 - _t56*_t67;
  const double _t182 = _t12*_t181;
  const double _t184 = _t73*_t75;
  const double _t185 = 0.2e1*_t83;
  const double _t186 = _t30*_t7;
  const double _t187 = _t186*_t24;
  const double _t188 = 0.2e1*_t85;
  const double _t190 = _t47*_t73;
  const double _t191 = _t10*_t139;
  const double _t192 = _t191*_t73;
  const double _t193 = _t117*_t30;
  const double _t195 = _t45*_t72;
  const double _t196 = _hc0[0]*_t82;
  const double _t197 = _t196*_t47;
  const double _t198 = _t22*_t70;
  const double _t199 = _t3*_t30;
  const double _t200 = _t199*_t74;
  const double _t201 = _t183*_t27;
  const double _t202 = _t17*_t27;
  const double _t203 = _t11*_t82;
  const double _t204 = _t203*_t50;
  const double _t205 = -_t77*_t81 - 0.2e1 / 0.3e1*_t80;
  const double _t206 = _t205*_t51;
  const double _t207 = _t27*_t84;
  const double _t208 = _hc4[2]*_t57;
  const double _t209 = _t29*_t89;
  const double _t210 = (0.4e1 / 0.3e1)*_t208 + _t209*_t74 + _t26*_t30;
  const double _t211 = _t210*_t28;
  const double _t213 = -_hc5[6]*_t212 - _t166*_t90;
  const double _t214 = -_t21*_t213 + _t58*_t81 + _t65*_t70;
  const double _t215 = _t214*_t23;
  const double _t216 = _t11*_t63;
  const double _t217 = _t216*_t71;
  const double _t218 = _t68*_t72;
  const double _t222 = -_hc4[2]*_t212 - _hc4[3]*_t86 - _hc4[7]*_t221;
  const double _t223 = -_hc4[10]*_t221 - _hc4[6]*_t212 - _hc4[7]*_t86;
  const double _t224 = -_hc4[2]*_t219 + (0.1e1 / 0.6e1)*_t1*_t2*_t223*_t7 - _t135*_t209 + (0.4e1 / 0.3e1)*_t18*_t222*_t6 + (0.2e1 / 0.3e1)*_t18*_t29*_t66 - _t220*_t30;
  const double _t225 = _t12*_t224;
  const double _t226 = _hc0[0]*_t94;
  const double _t227 = _t226*_t75;
  const double _t229 = _t97*_t99;
  const double _t230 = _t229*_t75;
  const double _t231 = _hc0[0]*_hc5[1];
  const double _t232 = _t231*_t75;
  const double _t233 = _hc4[1]*_t232;
  const double _t237 = _t107*_t78;
  const double _t239 = _t109*_t78;
  const double _t242 = _t19*_t93;
  const double _t243 = _t59*_t93;
  const double _t244 = (0.2e1 / 0.3e1)*_t242 + _t243*_t77;
  const double _t245 = _t23*_t244;
  const double _t246 = _t7*_t94;
  const double _t247 = (0.1e1 / 0.4e1)*_t246;
  const double _t248 = (0.1e1 / 0.4e1)*_t24;
  const double _t249 = _hc5[1]*_t51;
  const double _t250 = _hc4[1]*_t101;
  const double _t251 = _t203*_t71;
  const double _t252 = _t105*_t27;
  const double _t253 = (0.1e1 / 0.4e1)*_t28;
  const double _t254 = 0.2e1*_t72;
  const double _t257 = _hc4[3]*_t29;
  const double _t260 = _t89*_t93;
  const double _t261 = _hc4[7]*_t3;
  const double _t262 = _t261*_t99;
  const double _t263 = -_t107*_t255 + _t208*_t256 - _t236*_t260 + _t238*_t262 + _t257*_t259;
  const double _t264 = _t12*_t263;
  const double _t266 = _t41*_t98;
  const double _t269 = _t266*_t268;
  const double _t270 = _hc4[2]*_t128;
  const double _t271 = _t270*_t94;
  const double _t272 = (0.3e1 / 0.4e1)*_t23;
  const double _t273 = _t271*_t272;
  const double _t274 = (0.3e1 / 0.8e1)*_t12;
  const double _t275 = _hc4[1]*_t265;
  const double _t276 = _t275*_t7;
  const double _t277 = _hc4[3]*_t128;
  const double _t279 = _t12*_t278;
  const double _t280 = _t128*_t98;
  const double _t281 = (0.3e1 / 0.4e1)*_t107*_t280;
  const double _t282 = _t112*_t41;
  const double _t283 = _t267*_t274;
  const double _t284 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t285 = _t128*_t284;
  const double _t286 = -0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t10*_t267*_t41 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc5[1]*_t10*_t112*_t128*_t93 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc5[1]*_t10*_t265*_t7 - 0.3e1 / 0.8e1*_hc2[0]*_hc4[1]*_hc4[2]*_t10*_t128*_t9*_t93 - 0.3e1 / 0.8e1*_hc2[0]*_hc4[2]*_t10*_t267*_t41*_t9 + _t269 + _t273 + _t274*_t276 + _t277*_t279 + _t279*_t285 + _t281 + _t282*_t283;
  const double _t289 = _t134*_t287;
  const double _t290 = _t17*_t288;
  const double _t291 = _t117*_t58;
  const double _t293 = _t292*_t49;
  const double _t294 = _t140*_t183;
  const double _t295 = 0.2e1*_t121;
  const double _t296 = 0.12e2*_t24;
  const double _t297 = 0.2e1*_t119;
  const double _t298 = _t145*_t297;
  const double _t299 = 0.12e2*_t27;
  const double _t300 = _t147*_t297;
  const double _t301 = 0.4e1*_t150;
  const double _t302 = 0.8e1*_t152;
  const double _t303 = 0.4e1*_t171;
  const double _t311 = _t17*_t310;
  const double _t312 = (0.2e1 / 0.3e1)*_t121;
  const double _t313 = _t117*_t74;
  const double _t314 = 0.4e1*_t24;
  const double _t315 = _t310*_t47;
  const double _t316 = _t191*_t74;
  const double _t317 = 0.2e1*_t120;
  const double _t318 = 0.6e1*_t52;
  const double _t319 = 0.6e1*_t64;
  const double _t320 = (0.2e1 / 0.3e1)*_t119;
  const double _t321 = (0.2e1 / 0.3e1)*_t122;
  const double _t322 = _t27*_t314;
  const double _t325 = _hc5[10]*_t38 + _hc5[13]*_t43;
  const double _t327 = -_hc4[11]*_t15 - _hc4[8]*_t61;
  const double _t328 = -_hc4[11]*_t61 - _hc4[13]*_t15;
  const double _t329 = _hc4[10]*_t38 + _hc4[7]*_t165 - _t15*_t328 - _t327*_t61;
  const double _t330 = _t184*_t86;
  const double _t331 = _t192*_t228;
  const double _t333 = _t193*_t238;
  const double _t334 = (0.3e1 / 0.2e1)*_t186;
  const double _t335 = _t119*_t196;
  const double _t337 = _t198*_t336*_t47;
  const double _t338 = _t30*_t336;
  const double _t339 = _t338*_t49;
  const double _t340 = _t184*_t41;
  const double _t341 = 0.3e1*_t204;
  const double _t342 = 0.3e1*_t206;
  const double _t343 = _t27*_t83;
  const double _t344 = _t334*_t52;
  const double _t345 = 0.3e1*_t215;
  const double _t346 = (0.3e1 / 0.2e1)*_t217;
  const double _t347 = _t334*_t64;
  const double _t353 = _t199*_t332;
  const double _t354 = _t190*_t336;
  const double _t355 = _t110*_t79;
  const double _t356 = 0.3e1*_t83;
  const double _t357 = (0.3e1 / 0.2e1)*_t84;
  const double _t358 = (0.3e1 / 0.2e1)*_t187;
  const double _t359 = 0.2e1*_t30;
  const double _t360 = _t110*_t30*_t75;
  const double _t361 = _t210*_t27;
  const double _t362 = _t70*_t75;
  const double _t363 = 0.2e1*_t205;
  const double _t366 = _t11*_t71;
  const double _t368 = -_hc4[11]*_t221 - _hc4[7]*_t212 - _hc4[8]*_t86;
  const double _t369 = _t226*_t76;
  const double _t370 = _t75*_t97;
  const double _t371 = _t128*_t370;
  const double _t372 = _t234*_t371;
  const double _t373 = _t128*_t233*_t256;
  const double _t374 = _t112*_t78;
  const double _t375 = _t374*_t99;
  const double _t376 = 0.2e1*_t245;
  const double _t377 = _t51*_t95;
  const double _t378 = _t100*_t98;
  const double _t379 = _t107*_t31;
  const double _t380 = _t24*_t379;
  const double _t381 = _t109*_t41;
  const double _t382 = (0.1e1 / 0.2e1)*_t381;
  const double _t383 = _t24*_t382;
  const double _t384 = _t23*_t246;
  const double _t385 = _t104*_t249;
  const double _t386 = 0.2e1*_t251;
  const double _t387 = _t101*_t112;
  const double _t388 = _t24*_t387;
  const double _t389 = _t359*_t7;
  const double _t390 = 0.4e1*_t91;
  const double _t392 = (0.1e1 / 0.144e3)*_t117;
  const double _t393 = _t112*_t305;
  const double _t394 = (0.1e1 / 0.4e1)*_t108;
  const double _t395 = _t22*_t75;
  const double _t396 = (0.1e1 / 0.4e1)*_t113;
  const double _t397 = _t3*_t49;
  const double _t398 = _t107*_t77;
  const double _t399 = _t228*_t397;
  const double _t400 = _t112*_t99;
  const double _t401 = _t202*_t3;
  const double _t402 = _t228*_t401;
  const double _t404 = (0.1e1 / 0.4e1)*_t64;
  const double _t407 = _hc4[8]*_t3;
  const double _t410 = _hc4[1]*_t267;
  const double _t411 = _hc4[2]*_t305;
  const double _t412 = (0.1e1 / 0.8e1)*_t227;
  const double _t416 = _t415*_t78;
  const double _t418 = (0.3e1 / 0.8e1)*_t24;
  const double _t419 = _hc4[2]*_t41;
  const double _t420 = _t267*_t419;
  const double _t421 = _t24*_t278;
  const double _t422 = _hc4[1]*_t41;
  const double _t423 = (0.3e1 / 0.8e1)*_t51;
  const double _t424 = _t107*_t270;
  const double _t425 = _t103*_t422;
  const double _t427 = _t267*_t282;
  const double _t428 = (0.3e1 / 0.8e1)*_t28;
  const double _t429 = _t278*_t28;
  const double _t430 = _t112*_t128;
  const double _t431 = _t430*_t94;
  const double _t432 = (0.3e1 / 0.4e1)*_t83;
  const double _t433 = (0.3e1 / 0.4e1)*_t381;
  const double _t434 = (0.3e1 / 0.2e1)*_t91;
  const double _t435 = (0.3e1 / 0.4e1)*_t92;
  const double _t439 = (0.9e1 / 0.4e1)*_t103*_t265;
  const double _t440 = _hc4[3]*_t305;
  const double _t441 = _t103*_t436;
  const double _t442 = (0.15e2 / 0.16e2)*_t12;
  const double _t443 = _t438*_t442;
  const double _t444 = _t265*_t274;
  const double _t445 = _t12*_t305;
  const double _t446 = _t413*_t445;
  const double _t447 = _t268*_t98;

  const double zk = _t13;
  const double dF_dna = _t13 + na*(-_hc3[1]*_t15 - _t15*_t17 + _t24 + _t28);
  const double dF_dgaa = na*(_hc0[0]*_hc2[0]*_hc5[1]*_t10*_t29*_t7 - _t33);
  const double d2F_dna2 = -_hc3[1]*_t21 - _t34 + _t35 + _t36 + na*(_hc3[1]*_t38 + _t17*_t38 - _t21*_t49 - _t27*_t34 + _t27*_t35 + _t40*_t42 + _t43*_t44 + _t46 + _t52 + _t64 + _t69);
  const double d2F_dna_dgaa = -_t33 + _t72 + na*(-_t24*_t32 - _t28*_t32 - _t73*_t76 + _t77*_t79 + _t83 + (0.1e1 / 0.2e1)*_t84 + _t85 + _t92);
  const double d2F_dgaa2 = _t114*na;
  const double d3F_dna3 = _hc3[1]*_t115 + _t116 + _t118 - _t120 - _t122 + _t123 + _t124*_t27 + _t125 + _t40*_t77 + 0.3e1*_t46 + 0.3e1*_t69 + na*(-_hc3[1]*_t131 + _t115*_t49 + _t116*_t27 - _t117*_t135 + _t118*_t27 + _t123*_t27 + _t125*_t27 - _t127*_t129 - _t129*_t134 - _t131*_t17 - 0.1e1 / 0.9e1*_t132 + _t137 + _t140*_t77 - _t142*_t45 - _t142*_t68 + _t143*_t45 + _t143*_t68 - _t144*_t145 - _t144*_t147 - _t146 + _t150 + 0.2e1*_t152 + _t154 + _t155 + _t171 + _t182);
  const double d3F_dna2_dgaa = -_t183*_t184 + _t185 - _t186*_t28 - _t187 + _t188 + _t74*_t79 + _t84 + 0.2e1*_t92 + na*(_t129*_t192 - _t135*_t79 - _t184*_t201 + _t185*_t27 - _t187*_t27 + _t189*_t190 - _t193*_t194 + _t195 - _t197*_t21 - _t198*_t76 + _t200*_t202 + _t200*_t49 + _t204 + _t206 + _t207 + _t211 + _t215 + (0.1e1 / 0.2e1)*_t217 + _t218 + _t225 - _t32*_t46 - _t32*_t52 - _t32*_t64 - _t32*_t69 - _t34*_t91 + _t35*_t91);
  const double d3F_dna_dgaa2 = _t114 + na*(_t102*_t27 + _t108*_t248 + _t108*_t253 - _t111*_t24 - _t111*_t28 - _t112*_t17*_t241 + _t113*_t248 + _t113*_t253 - _t186*_t83 - _t186*_t92 + _t227*_t77 - _t228*_t230 + _t233*_t235 - _t236*_t237 + _t238*_t239 + _t245 - _t247*_t51 - _t249*_t250 + _t251 - _t252 + _t254*_t91 + _t264 - _t27*_t96);
  const double d3F_dgaa3 = -_t286*na;
  const double d4F_dna4 = -_hc3[1]*_t288 + _t117*_t201 - _t127*_t287 - 0.4e1 / 0.9e1*_t132 + 0.4e1*_t137 - 0.4e1*_t146 + 0.4e1*_t154 + 0.4e1*_t155 + 0.4e1*_t182 + _t202*_t292 - _t289 - _t290 - _t291 + _t293 + _t294 - _t295*_t45 - _t295*_t68 + _t296*_t45 + _t296*_t68 - _t298 + _t299*_t52 + _t299*_t64 - _t300 + _t301 + _t302 + _t303 + na*(-_hc0[0]*_t170*_t320 + _hc2[4]*_t16*_t306 + _hc3[1]*_t308 + _hc3[4]*_t306 + _t117*_t309 - 0.4e1 / 0.3e1*_t119*_t50*_t63 + _t12*(_t27 * _t27 * _t27 * _t27) + _t12*(_t68 * _t68) + _t12*(-_hc1[5]*_t308 + (0.14e2 / 0.9e1)*_t1*_t2*_t54*_t67 + (0.1e1 / 0.6e1)*_t1*_t2*_t7*(-_hc1[9]*_t131 - _hc4[6]*_t326 + (0.4e1 / 0.9e1)*_t1*_t179*_t18*_t2 - _t15*(_hc1[12]*_t38 + _hc4[10]*_t165 - _t15*(-_hc1[14]*_t15 - _hc4[13]*_t61) - _t328*_t61) + (0.56e2 / 0.9e1)*_t177*_t54*_t6 - _t329*_t61) - _t115*_t180 + (0.280e3 / 0.9e1)*_t156*_t6*_t66 - 0.28e2 / 0.3e1*_t175*_t178 + (0.4e1 / 0.3e1)*_t18*_t6*(-_hc4[2]*_t326 - _hc4[6]*_t131 + (0.4e1 / 0.9e1)*_t1*_t177*_t18*_t2 - _t15*_t329 + (0.56e2 / 0.9e1)*_t176*_t54*_t6 - _t61*(_hc4[3]*_t165 + _hc4[7]*_t38 - _t15*_t327 - _t61*(-_hc4[4]*_t61 - _hc4[8]*_t15))) - 0.3640e4 / 0.81e2*_t25*_t305) + _t127*_t304 - _t133*_t138*_t287 + _t134*_t304 - _t136*_t312 + _t136*_t314 - _t140*_t58 + _t145*_t315 + _t145*_t316 + _t147*_t315 + _t147*_t316 + 0.3e1*_t149*_t216 - _t149*_t22*_t320 + 0.3e1*_t151*_t170 - _t153*_t321 + _t153*_t322 + _t153*_t46 + _t153*_t69 + _t17*_t308 - _t181*_t312 + _t181*_t314 + _t181*_t36 + _t23*((0.280e3 / 0.81e2)*_hc0[5]*_t307 + (0.56e2 / 0.3e1)*_t163*_t54 + _t169*_t310 - _t21*(-_hc0[9]*_t131 - _hc5[6]*_t326 + (0.4e1 / 0.9e1)*_t1*_t168*_t18*_t2 - _t15*(_hc0[12]*_t38 + _hc5[10]*_t165 + _hc5[13]*_t189*_t6 - _t15*(-_hc0[14]*_t15 - _hc5[13]*_t61)) - 0.28e2 / 0.27e2*_t159*_t167 - _t325*_t61) - _t3*_t62*_t65 + (0.7280e4 / 0.81e2)*_t305*_t53 - _t323*(-_hc5[6]*_t131 - _t15*_t325 - 0.2e1 / 0.27e2*_t161*_t57) + (0.280e3 / 0.27e2)*_t324*_t60) - _t27*_t289 - _t27*_t290 - _t27*_t291 + _t27*_t293 + _t27*_t294 - _t27*_t298 - _t27*_t300 + _t27*_t301 + _t27*_t302 + _t27*_t303 + _t28*((0.28e2 / 0.27e2)*_hc1[5]*_t130 + (0.560e3 / 0.27e2)*_t156*_t25 - 0.112e3 / 0.9e1*_t173*_t54 + _t178*_t323 + _t180*_t21 - 0.8e1 / 0.9e1*_t37*_t67) - _t288*_t49 + _t309*_t40 + _t311*_t45 + _t311*_t68 + _t313*_t45 + _t313*_t68 - _t317*_t45 - _t317*_t68 + _t318*_t45 + _t318*_t68 + _t319*_t45 + _t319*_t68 - _t321*_t68 + _t322*_t68 + _t46*_t68 + _t46*(-_hc1[5]*_t115 + (0.1e1 / 0.2e1)*_t1*_t2*_t67*_t7 + 0.4e1*_t18*_t6*_t66 - 0.28e2 / 0.3e1*_t25*_t54) + _t51*((0.4e1 / 0.9e1)*_t1*_t18*_t2*_t62 - _t15*_t169 - 0.280e3 / 0.27e2*_t157 - 0.14e2 / 0.27e2*_t158 - 0.28e2 / 0.27e2*_t160 - _t162*_t61));
  const double d4F_dna3_dgaa = -_t121*_t91 + _t124*_t91 - _t143*_t186*_t27 + 0.3e1*_t195 + _t202*_t338 + 0.3e1*_t207 + 0.3e1*_t211 + 0.3e1*_t218 + 0.3e1*_t225 - _t27*_t340 + _t330 + _t331 - _t332*_t79 - _t333 - _t334*_t46 - _t334*_t69 - _t335 - _t337 + _t339 + _t341 + _t342 + 0.6e1*_t343 - _t344 + _t345 + _t346 - _t347 + na*(-_hc0[0]*_t144*_t214 - _t10*_t133*_t348*_t73 - _t110*_t362*_t63 + _t115*_t197 + _t116*_t91 + _t118*_t91 + _t12*((0.140e3 / 0.27e2)*_hc4[2]*_t324 + _t15*(_hc4[10]*_t3*_t367 + _hc4[6]*_t365 + _hc4[7]*_t219 - _t15*(-_hc4[10]*_t212 - _hc4[11]*_t86 - _hc4[13]*_t221) - _t177*_t212 - _t368*_t61) + (0.140e3 / 0.27e2)*_t156*_t30 + _t178*_t212 + _t209*_t351 - _t222*_t55*_t6 - _t223*_t56 - _t29*_t65*_t66 + _t61*(_hc4[2]*_t365 + _hc4[3]*_t219 - _t15*_t368 - _t176*_t212 + _t261*_t367 - _t61*(-_hc4[3]*_t212 - _hc4[4]*_t86 - _hc4[8]*_t221))) - _t120*_t91 + _t123*_t91 + _t125*_t91 + _t134*_t30*_t349 + _t136*_t72 - _t137*_t32 - _t140*_t238*_t30 - _t142*_t224 - _t142*_t361 + _t143*_t224 + _t143*_t361 - _t144*_t205*_t22 - _t144*_t50*_t82 + _t145*_t360 + _t147*_t360 + _t149*_t203 - _t150*_t32 + 0.2e1*_t151*_t214 - _t152*_t186 + _t153*_t85 + _t153*_t92 - _t154*_t32 - _t155*_t32 - 0.14e2 / 0.27e2*_t159*_t184 + (0.1e1 / 0.2e1)*_t170*_t366 - _t171*_t32 + _t181*_t72 - _t182*_t32 + _t191*_t196*_t77 + _t191*_t198*_t238 - _t192*_t350 + _t193*_t352 + _t198*_t332*_t75 - _t202*_t353 + _t216*_t363 + _t224*_t28 + _t23*((0.8e1 / 0.9e1)*_t1*_t18*_t2*_t213 - _t162*_t364 - _t172*_t70 - _t21*(_hc5[6]*_t365 + _t148*_t166*_t29 - _t15*(-_hc5[10]*_t212 - _hc5[13]*_t221)) - _t219*_t81) + _t27*_t330 + _t27*_t331 - _t27*_t333 - _t27*_t335 - _t27*_t337 + _t27*_t339 + _t27*_t341 + _t27*_t342 - _t27*_t344 + _t27*_t345 + _t27*_t346 - _t27*_t347 + _t28*((0.1e1 / 0.3e1)*_t1*_t2*_t223*_t7 - _t148*_t209 - _t159*_t174 + (0.8e1 / 0.3e1)*_t18*_t222*_t6 + (0.4e1 / 0.3e1)*_t18*_t29*_t66 - _t30*_t65) + _t351*_t79 - _t353*_t49 - _t354*_t45 - _t354*_t68 + _t355*_t45 + _t355*_t68 + _t356*_t45 + _t356*_t68 + _t357*_t45 + _t357*_t68 - _t358*_t45 - _t358*_t68 + _t46*(_t110*_t209 + _t18*_t359 + 0.2e1*_t208) + _t51*(_t148*_t81 - _t15*_t213 + _t220*_t70) + _t68*_t85 + _t69*_t91);
  const double d4F_dna2_dgaa2 = _t228*_t239 - _t228*_t375 - _t237*_t77 - 0.2e1*_t252 + 0.2e1*_t264 + _t27*_t378 - _t27*_t384 + _t28*_t379 - _t28*_t382 + _t28*_t387 + _t369 - _t372 + _t373 + _t376 - _t377 + _t380 - _t383 - _t385 + _t386 + _t388 - _t389*_t83 - _t389*_t92 + _t390*_t72 + na*(-_hc0[0]*_t21*_t244*_t47 + _hc4[1]*_hc5[1]*_t235*_t395 - _hc4[1]*_t191*_t231*_t348*_t99 - _hc5[1]*_t216*_t250 + _t102*_t45 + _t102*_t68 - _t105*_t45 - _t105*_t68 + _t107*_t128*_t392 + _t108*_t404 - _t109*_t305*_t392 + _t109*_t399 + _t109*_t402 - _t111*_t46 - _t111*_t52 - _t111*_t64 - _t111*_t69 + _t113*_t404 + _t12*((0.7e1 / 0.9e1)*_t107*_t54 - 0.7e1 / 0.9e1*_t109*_t159 + _t15*((0.1e1 / 0.24e2)*_hc4[10]*_t1*_t2*_t41*_t93 - _hc4[11]*_t241 + (0.1e1 / 0.3e1)*_hc4[6]*_t18*_t93 - _hc4[7]*_t405 - _hc4[8]*_t406) + _t222*_t364 - 0.7e1 / 0.9e1*_t257/pow(na, 0.6e1) + _t260*_t391 - _t262*_t352 - _t403*_t66 + _t61*((0.1e1 / 0.3e1)*_hc4[2]*_t18*_t93 - _hc4[3]*_t405 - _hc4[4]*_t406 + (0.1e1 / 0.24e2)*_hc4[7]*_t1*_t2*_t41*_t93 - _t240*_t407)) - _t135*_t227 + _t151*_t244 + _t183*_t197*_t199 - _t183*_t362*_t82 + _t183*_t79*_t91 - _t186*_t204 - _t186*_t206 - _t186*_t211 - _t186*_t215 - _t186*_t225 + _t188*_t210 - _t191*_t194*_t226 + _t191*_t229*_t349 + _t203*_t363 + _t210*_t92 + _t214*_t366 - _t216*_t247 + _t224*_t254 + _t23*(-_t148*_t243 - _t21*(_hc5[6]*_t403 + _t166*_t236*_t93) - _t220*_t94) + _t230*_t350 - _t233*_t304*_t99 + _t237*_t391 - _t239*_t352 - _t24*_t389*_t91 - _t263*_t34 + _t263*_t35 + _t27*_t369 - _t27*_t372 + _t27*_t373 + _t27*_t376 - _t27*_t377 + _t27*_t380 - _t27*_t383 - _t27*_t385 + _t27*_t386 + _t27*_t388 + _t28*(-_t107*_t88 + _t228*_t262 + (0.2e1 / 0.3e1)*_t257*_t258 - _t260*_t77 + _t87*_t99) - 0.2e1 / 0.3e1*_t340*_t91 - _t343*_t389 + _t352*_t375 + _t390*_t83 + _t392*_t393*_t99 + _t394*_t46 + _t394*_t52 + _t394*_t69 + _t395*_t77*_t94 + _t396*_t46 + _t396*_t52 + _t396*_t69 - _t397*_t398 - _t398*_t401 - _t399*_t400 - _t400*_t402 - _t45*_t96 + _t51*(_t236*_t243 + (0.1e1 / 0.3e1)*_t242) - _t68*_t96 + 0.2e1*_t84*_t91);
  const double d4F_dna_dgaa3 = -_t286 + na*(-_hc4[2]*_t414*_t78 + _hc4[3]*_t416 - 0.3e1 / 0.2e1*_hc5[1]*_t104*_t203 + (0.3e1 / 0.4e1)*_t103*_t27*_t417 - 0.3e1*_t105*_t91 + (0.1e1 / 0.8e1)*_t107*_t305*_t370 + _t108*_t432 + _t108*_t435 + _t113*_t432 + _t113*_t435 + _t12*(_hc4[4]*_t234/(na * na * na * na * na * na * POW_1_3(na)) + (0.1e1 / 0.2e1)*_t18*_t275 - _t208*_t436 - _t261*_t414 + _t407*_t415 + (0.1e1 / 0.16e2)*_t408*_t89) - 0.1e1 / 0.4e1*_t128*_t232*_t410 - 0.3e1 / 0.4e1*_t203*_t246 + _t23*(-_t19*_t265 - _t409*_t59) - _t232*_t409 - 0.1e1 / 0.16e2*_t237*_t411 + (0.3e1 / 0.2e1)*_t244*_t366 - _t245*_t334 + _t249*_t268*_t422 + (0.3e1 / 0.8e1)*_t249*_t417 + 0.3e1*_t263*_t72 - _t264*_t334 + (0.1e1 / 0.8e1)*_t267*_t371 - _t269*_t27 + _t27*_t272*_t431 - _t27*_t273 - _t27*_t281 + _t27*_t425*_t426 - _t271*_t423 + (0.1e1 / 0.16e2)*_t275*_t41*_t78 - _t276*_t418 - _t276*_t428 - _t277*_t421 - _t277*_t429 + _t284*_t416 - _t285*_t421 - _t285*_t429 + _t374*_t414 + _t378*_t434 - _t384*_t434 - _t393*_t412 + _t411*_t412 + _t418*_t420 + _t418*_t424 - _t418*_t427 + _t420*_t428 + _t423*_t431 + _t424*_t428 - _t427*_t428 - _t433*_t83 - _t433*_t92);
  const double d4F_dgaa4 = na*(((_hc4[1]) * (_hc4[1]) * (_hc4[1]) * (_hc4[1]))*_t446 + _hc4[1]*_t103*_t411*_t426 + _hc4[1]*_t437*_t442 + (0.3e1 / 0.16e2)*((_hc4[2]) * (_hc4[2]))*_t267*_t445 - _hc4[4]*_t446 - 0.15e2 / 0.8e1*_t103*_t437 + _t106*_t410*_t440 - _t112*_t283*_t411 - 0.9e1 / 0.8e1*_t12*_t270*_t275 + (0.15e2 / 0.8e1)*_t266*_t438 + _t270*_t439 + (0.9e1 / 0.4e1)*_t275*_t280 + _t277*_t444 + _t282*_t443 - _t284*_t305*_t441 + _t285*_t444 + _t393*_t447 - _t411*_t447 - _t419*_t443 - 0.15e2 / 0.4e1*_t425*_t438 - _t430*_t439 - _t440*_t441);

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
  assert(p->params != NULL);
  const gga_c_p86vwn_params *params = (const gga_c_p86vwn_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1));
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t4*_t5;
  const double _t7 = M_CBRT2;
  const double _t9 = (0.1e1 / (_t1 * _t1));
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = 0.2e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  double _hc0[15];
  p86_x1(p, _t2, _t3, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t2, _t3, _hc1);
  double _hc2[5];
  p86_CC(p, _t2, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, _t6, _hc3);
  double _hc4[5];
  opz_pow_n_4_3(p, -_t6, _hc4);
  double _hc5[15];
  DMC(p, _t2, 0, _hc5);
  double _hc6[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t2, _hc6);
  double _hc7[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t2, _hc7);
  const double _t8 = (_hc3[0] + _hc4[0] - 0.2e1)/(0.2e1*_t7 - 0.2e1);

  const double zk = M_SQRT2*((_hc0[0]) * (_hc0[0]))*_hc2[0]*exp(-_hc1[0])/sqrt(my_piecewise3(_t5*(-_t10 + 0.2e1*na) <= 0, _t11, _t12*(na * POW_1_3(na) * POW_1_3(na))) + my_piecewise3(_t5*(-_t10 + 0.2e1*nb) <= 0, _t11, _t12*(nb * POW_1_3(nb) * POW_1_3(nb)))) + _hc5[0]*(_t4 * _t4 * _t4 * _t4)*_t8/(_t1 * _t1 * _t1 * _t1) + 0.4e1*_hc6[0]*_t8*_t9*na*nb*((0.9e1 / 0.4e1)*_t7 - 0.9e1 / 0.4e1)*((_t4 * _t4)*_t9 + 0.1e1) + _hc7[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_p86vwn_params *params = (const gga_c_p86vwn_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = POW_1_3(0.6e1)*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1);
  const double _t5 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t6 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t7 = _t5*_t6;
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t8*_t9;
  const double _t11 = (_t8 * _t8 * _t8 * _t8);
  const double _t12 = M_CBRT2;
  const double _t13 = (0.1e1 / ((0.2e1*_t12 - 0.2e1)));
  const double _t17 = (0.1e1 / (_t1 * _t1));
  const double _t18 = (_t8 * _t8);
  const double _t19 = _t17*_t18 + 0.1e1;
  const double _t20 = (0.9e1 / 0.4e1)*_t12 - 0.9e1 / 0.4e1;
  const double _t21 = _t19*_t20*nb;
  const double _t27 = 0.2e1*na;
  const double _t28 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t29 = _t9*(_t27 - _t28) <= 0;
  const double _t30 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t31 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t32 = _t31*(na * POW_1_3(na) * POW_1_3(na));
  const double _t33 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t34 = 0.2e1*_t33;
  const double _t35 = -0.2e1*nb;
  const double _t36 = _t9*(-_t28 - _t35) <= 0;
  const double _t37 = _t31*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t38 = my_piecewise3(_t29, _t30, _t32*_t34) + my_piecewise3(_t36, _t30, _t34*_t37);
  const double _t39 = pow(_t38, -0.1e1 / 0.2e1);
  const double _t42 = M_SQRT2;
  const double _t46 = -_t17*_t8;
  const double _t47 = -_t9;
  const double _t48 = _t17*_t8;
  const double _t52 = (0.10e2 / 0.3e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t53 = _t37*_t52;
  const double _t54 = _t32*_t52;
  const double _t59 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t60 = 0.2e1*_t18*_t59;
  const double _t61 = _t27 + _t35;
  const double _t64 = _t3*_t5;
  const double _t65 = (0.1e1 / 0.6e1)*_t64;
  const double _t66 = _t6/(_t1 * _t1 * POW_1_3(_t1));
  const double _t69 = (0.1e1 / (_t6));
  double _hc0[15];
  p86_x1(p, _t4, _t7, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t4, _t7, _hc1);
  double _hc2[5];
  p86_CC(p, _t4, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, _t10, _hc3);
  double _hc4[5];
  opz_pow_n_4_3(p, -_t10, _hc4);
  double _hc5[15];
  DMC(p, _t4, 0, _hc5);
  double _hc6[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t4, _hc6);
  double _hc7[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t4, _hc7);
  double _hc8[15];
  p86_mPhi(p, _t4, 0, _hc8);
  double _hc9[15];
  p86_x1(p, _t4, 0, _hc9);
  const double _t14 = _t13*(_hc3[0] + _hc4[0] - 0.2e1);
  const double _t15 = _t11*_t14;
  const double _t16 = _hc5[0]/(_t1 * _t1 * _t1 * _t1);
  const double _t22 = _hc6[0]*_t21;
  const double _t23 = 0.4e1*_t14;
  const double _t24 = _t17*_t23;
  const double _t25 = _t22*_t24;
  const double _t26 = ((_hc0[0]) * (_hc0[0]));
  const double _t40 = exp(-_hc1[0]);
  const double _t41 = _t26*_t39*_t40;
  const double _t43 = _hc2[0]*_t42;
  const double _t44 = _t41*_t43;
  const double _t45 = _hc7[0] + _t15*_t16 + _t25*na + _t44;
  const double _t49 = _t13*(_hc3[1]*(_t46 + _t9) + _hc4[1]*(_t47 + _t48));
  const double _t50 = _t11*_t16;
  const double _t51 = _t16*_t23*(_t8 * _t8 * _t8);
  const double _t55 = _t40*_t43;
  const double _t56 = _t26*_t55/pow(_t38, 0.3e1 / 0.2e1);
  const double _t57 = _t22*na;
  const double _t58 = 0.4e1*_t17*_t57;
  const double _t62 = _hc6[0]*_t20*_t24*na;
  const double _t63 = _t62*nb;
  const double _t67 = _hc0[0]*_t39*_t55*(-0.1e1 / 0.3e1*_hc0[5]*_t64 - 0.8e1 / 0.3e1*_hc9[1]*_t66) - 0.1e1 / 0.6e1*pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_hc2[1]*_t2*_t41*_t5 - 0.4e1*_hc5[0]*_t15/pow(_t1, 0.5e1) - 0.1e1 / 0.6e1*_hc5[5]*_t15*_t3/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) - 0.2e1 / 0.3e1*_hc6[1]*_t14*_t21*_t3*na/(_t1 * _t1 * _t1 * POW_1_3(_t1)) - _hc7[1]*_t65 - 0.8e1*_t14*_t57*_t59 + _t44*(_hc1[5]*_t65 + (0.4e1 / 0.3e1)*_hc8[1]*_t66);
  const double _t68 = _t13*(_hc3[1]*(_t46 + _t47) + _hc4[1]*(_t48 + _t9));
  const double _t70 = _hc8[1]*_t44*_t5*_t69;
  const double _t71 = _t1*(_hc0[0]*_hc2[0]*_hc9[1]*_t39*_t40*_t42*_t5*_t69 - 0.1e1 / 0.2e1*_t70);

  const double zk = _t45;
  const double dF_dna = _t1*(_t25 + _t49*_t50 + _t49*_t58 + _t51 + _t56*(-0.1e1 / 0.2e1*my_piecewise3(_t29, 0, (0.10e2 / 0.3e1)*_t31*_t33*(POW_1_3(na) * POW_1_3(na)) - _t54) - 0.1e1 / 0.2e1*my_piecewise3(_t36, 0, -_t53)) + _t63*(_t17*_t61 - _t60) + _t67) + _t45;
  const double dF_dnb = _t1*(_t19*_t62 + _t50*_t68 - _t51 + _t56*(-0.1e1 / 0.2e1*my_piecewise3(_t29, 0, -_t54) - 0.1e1 / 0.2e1*my_piecewise3(_t36, 0, (0.10e2 / 0.3e1)*_t31*_t33*(POW_1_3(nb) * POW_1_3(nb)) - _t53)) + _t58*_t68 + _t63*(-_t17*_t61 - _t60) + _t67) + _t45;
  const double dF_dgaa = _t71;
  const double dF_dgab = _t1*(0.2e1*_hc0[0]*_hc2[0]*_hc9[1]*_t39*_t40*_t42*_t5*_t69 - _t70);
  const double dF_dgbb = _t71;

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
  assert(p->params != NULL);
  const gga_c_p86vwn_params *params = (const gga_c_p86vwn_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(_t1);
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = gaa + 0.2e1*gab + gbb;
  const double _t8 = sqrt(_t7);
  const double _t9 = _t6*_t8;
  const double _t10 = na - nb;
  const double _t11 = (0.1e1 / (_t1));
  const double _t12 = _t10*_t11;
  const double _t13 = M_CBRT2;
  const double _t14 = (0.1e1 / ((0.2e1*_t13 - 0.2e1)));
  const double _t17 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t18 = (_t10 * _t10 * _t10 * _t10);
  const double _t19 = _t17*_t18;
  const double _t20 = 0.4e1*na;
  const double _t21 = (0.1e1 / (_t1 * _t1));
  const double _t22 = (_t10 * _t10);
  const double _t23 = (0.9e1 / 0.4e1)*_t13 - 0.9e1 / 0.4e1;
  const double _t24 = _t23*(_t21*_t22 + 0.1e1);
  const double _t29 = M_SQRT2;
  const double _t32 = 0.2e1*na;
  const double _t33 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t34 = _t11*(_t32 - _t33) <= 0;
  const double _t35 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t36 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t37 = _t36*(na * POW_1_3(na) * POW_1_3(na));
  const double _t38 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t39 = 0.2e1*_t38;
  const double _t40 = -0.2e1*nb;
  const double _t41 = _t11*(-_t33 - _t40) <= 0;
  const double _t42 = _t36*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t43 = my_piecewise3(_t34, _t35, _t37*_t39) + my_piecewise3(_t41, _t35, _t39*_t42);
  const double _t44 = pow(_t43, -0.1e1 / 0.2e1);
  const double _t51 = (_t10 * _t10 * _t10);
  const double _t52 = _t17*_t51;
  const double _t54 = -_t10*_t21;
  const double _t55 = _t11 + _t54;
  const double _t56 = -_t11;
  const double _t57 = _t10*_t21;
  const double _t58 = _t56 + _t57;
  const double _t63 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t64 = (0.10e2 / 0.3e1)*_t63;
  const double _t65 = _t42*_t64;
  const double _t66 = my_piecewise3(_t41, 0, -_t65);
  const double _t67 = (POW_1_3(na) * POW_1_3(na));
  const double _t68 = _t37*_t64;
  const double _t69 = my_piecewise3(_t34, 0, (0.10e2 / 0.3e1)*_t36*_t38*_t67 - _t68);
  const double _t70 = -0.1e1 / 0.2e1*_t66 - 0.1e1 / 0.2e1*_t69;
  const double _t71 = pow(_t43, -0.3e1 / 0.2e1);
  const double _t75 = 0.4e1*nb;
  const double _t78 = _t20*_t21;
  const double _t80 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t81 = 0.2e1*_t80;
  const double _t82 = _t22*_t81;
  const double _t83 = _t32 + _t40;
  const double _t84 = _t21*_t83 - _t82;
  const double _t90 = _t4*_t6;
  const double _t91 = (0.1e1 / 0.6e1)*_t90;
  const double _t92 = pow(_t1, -0.5e1);
  const double _t93 = _t18*_t92;
  const double _t94 = (0.1e1 / 0.3e1)*_t90;
  const double _t95 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t96 = _t8*_t95;
  const double _t102 = (0.4e1 / 0.3e1)*_t96;
  const double _t105 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t109 = 0.8e1*na;
  const double _t116 = na*nb;
  const double _t117 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t122 = _t11 + _t57;
  const double _t123 = _t54 + _t56;
  const double _t126 = my_piecewise3(_t34, 0, -_t68);
  const double _t127 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t128 = my_piecewise3(_t41, 0, (0.10e2 / 0.3e1)*_t127*_t36*_t38 - _t65);
  const double _t129 = -0.1e1 / 0.2e1*_t126 - 0.1e1 / 0.2e1*_t128;
  const double _t133 = _t78*nb;
  const double _t134 = -_t83;
  const double _t135 = _t134*_t21 - _t82;
  const double _t138 = (0.1e1 / (_t8));
  const double _t139 = _t138*_t6;
  const double _t144 = 0.2e1*_t21;
  const double _t145 = _t134*_t80;
  const double _t148 = 0.8e1*_t93;
  const double _t150 = 0.8e1*_t52;
  const double _t151 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t152 = (0.80e2 / 0.9e1)*_t151;
  const double _t153 = _t152*_t42;
  const double _t154 = (0.20e2 / 0.9e1)*_t36*_t38;
  const double _t155 = _t36*_t63*_t67;
  const double _t156 = _t152*_t37;
  const double _t167 = 0.8e1*nb;
  const double _t168 = _t167*_t21;
  const double _t175 = 0.16e2*_t116;
  const double _t178 = _t109 - 0.8e1*nb;
  const double _t179 = _t17*_t22;
  const double _t180 = 0.6e1*_t179;
  const double _t181 = _t144 + _t180;
  const double _t183 = _t109*_t21;
  const double _t184 = _t183*nb;
  const double _t195 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t196 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t197 = _t196*_t63;
  const double _t198 = (0.1e1 / 0.36e2)*_t195*_t197;
  const double _t199 = _t4*_t95;
  const double _t200 = (0.2e1 / 0.9e1)*_t199;
  const double _t201 = _t117*_t8;
  const double _t211 = _t10*_t81;
  const double _t213 = 0.4e1*_t93;
  const double _t215 = 0.4e1*_t52;
  const double _t216 = _t127*_t36*_t63;
  const double _t218 = -0.3e1 / 0.2e1*_t126 - 0.3e1 / 0.2e1*_t128;
  const double _t220 = _t21*_t75;
  const double _t223 = _t109*nb;
  const double _t224 = _t223*_t80;
  const double _t226 = -_t144;
  const double _t227 = _t20 - 0.4e1*nb;
  const double _t237 = _t175*_t80;
  const double _t243 = _t138*_t95;
  const double _t245 = _t138*_t63;
  const double _t249 = (0.1e1 / 0.12e2)*_t245;
  const double _t256 = (0.1e1 / 0.6e1)*_t245;
  const double _t268 = _t6/pow(_t7, 0.3e1 / 0.2e1);
  const double _t270 = _t63/_t7;
  double _hc0[15];
  p86_x1(p, _t5, _t9, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t5, _t9, _hc1);
  double _hc2[5];
  p86_CC(p, _t5, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, _t12, _hc3);
  double _hc4[5];
  opz_pow_n_4_3(p, -_t12, _hc4);
  double _hc5[15];
  DMC(p, _t5, 0, _hc5);
  double _hc6[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t5, _hc6);
  double _hc7[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t5, _hc7);
  double _hc8[15];
  p86_mPhi(p, _t5, 0, _hc8);
  double _hc9[15];
  p86_x1(p, _t5, 0, _hc9);
  const double _t15 = _t14*(_hc3[0] + _hc4[0] - 0.2e1);
  const double _t16 = _hc5[0]*_t15;
  const double _t25 = _hc6[0]*_t24;
  const double _t26 = _t15*_t25;
  const double _t27 = _t21*_t26;
  const double _t28 = _t20*_t27;
  const double _t30 = _hc2[0]*_t29;
  const double _t31 = ((_hc0[0]) * (_hc0[0]));
  const double _t45 = exp(-_hc1[0]);
  const double _t46 = _t44*_t45;
  const double _t47 = _t31*_t46;
  const double _t48 = _t30*_t47;
  const double _t49 = _hc7[0] + _t16*_t19 + _t28*nb + _t48;
  const double _t50 = 0.4e1*_t16;
  const double _t53 = _t50*_t52;
  const double _t59 = _hc3[1]*_t55 + _hc4[1]*_t58;
  const double _t60 = _hc5[0]*_t14;
  const double _t61 = _t19*_t60;
  const double _t62 = _t59*_t61;
  const double _t72 = _t30*_t45*_t71;
  const double _t73 = _t31*_t72;
  const double _t74 = _t70*_t73;
  const double _t76 = _t14*_t59;
  const double _t77 = _t25*_t76;
  const double _t79 = _t77*_t78;
  const double _t85 = _hc6[0]*_t23;
  const double _t86 = _t15*_t85;
  const double _t87 = _t84*_t86;
  const double _t88 = _t78*_t87;
  const double _t89 = _t27*_t75 + _t62 + _t74 + _t79*nb + _t88*nb;
  const double _t97 = _hc9[1]*_t96;
  const double _t98 = -_hc0[5]*_t94 - 0.8e1 / 0.3e1*_t97;
  const double _t99 = _t30*_t46;
  const double _t100 = _hc0[0]*_t99;
  const double _t101 = _t100*_t98;
  const double _t103 = _hc1[5]*_t91 + _hc8[1]*_t102;
  const double _t104 = _t103*_t48;
  const double _t106 = _t15*_t4;
  const double _t107 = _hc5[5]*_t105*_t106;
  const double _t108 = _t107*_t18;
  const double _t110 = _t26*_t80;
  const double _t111 = _t109*_t110;
  const double _t112 = pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_hc2[1]*_t3;
  const double _t113 = _t112*_t47;
  const double _t114 = _t113*_t6;
  const double _t115 = (0.2e1 / 0.3e1)*_t106;
  const double _t118 = _hc6[1]*_t24;
  const double _t119 = _t117*_t118;
  const double _t120 = _t116*_t119;
  const double _t121 = -_hc7[1]*_t91 + _t101 + _t104 - 0.1e1 / 0.6e1*_t108 - _t111*nb - 0.1e1 / 0.6e1*_t114 - _t115*_t120 - _t50*_t93;
  const double _t124 = _hc3[1]*_t123 + _hc4[1]*_t122;
  const double _t125 = _t124*_t61;
  const double _t130 = _t129*_t73;
  const double _t131 = _t124*_t14;
  const double _t132 = _t131*_t25;
  const double _t136 = _t135*_t86;
  const double _t137 = _t125 + _t130 + _t132*_t133 + _t133*_t136 + _t28;
  const double _t140 = _hc8[1]*_t48;
  const double _t141 = _t139*_t140;
  const double _t142 = (0.1e1 / 0.2e1)*_t141;
  const double _t143 = _t1*(_hc0[0]*_hc2[0]*_hc9[1]*_t138*_t29*_t44*_t45*_t6 - _t142);
  const double _t146 = _hc3[1]*(-_t144 + _t80*_t83) + _hc3[2]*(_t58 * _t58) + _hc4[1]*(_t144 + _t145) + _hc4[2]*(_t58 * _t58);
  const double _t147 = 0.32e2*_t16*_t51*_t92;
  const double _t149 = _t59*_t60;
  const double _t157 = _t31*_t45;
  const double _t158 = _t157*_t70;
  const double _t159 = _t30/pow(_t43, 0.5e1 / 0.2e1);
  const double _t160 = _t158*_t159;
  const double _t161 = 0.16e2*_t110;
  const double _t162 = _t161*nb;
  const double _t163 = _hc0[0]*_t72;
  const double _t164 = _t163*_t98;
  const double _t165 = _t164*_t70;
  const double _t166 = 0.2e1*_t74;
  const double _t169 = (0.4e1 / 0.3e1)*_t107*_t51;
  const double _t170 = _t4*_t76;
  const double _t171 = _hc5[5]*_t18;
  const double _t172 = _t105*_t171;
  const double _t173 = _t170*_t172;
  const double _t174 = _t77*_t80;
  const double _t176 = _t80*_t87;
  const double _t177 = _t133*_t14*_t25;
  const double _t182 = _t133*_t86;
  const double _t185 = _t76*_t85;
  const double _t186 = (0.4e1 / 0.3e1)*_t106;
  const double _t187 = _t119*nb;
  const double _t188 = _t112*_t6;
  const double _t189 = (0.1e1 / 0.3e1)*_t188;
  const double _t190 = _t158*_t71;
  const double _t191 = _t120*_t170;
  const double _t192 = _hc6[1]*_t116*_t117*_t23;
  const double _t193 = _t192*_t84;
  const double _t194 = 0.12e2*_t16*_t179;
  const double _t202 = _hc9[6]*_t4;
  const double _t203 = _t98*_t99;
  const double _t204 = 0.2e1*_t101;
  const double _t205 = _hc0[0]*_t46;
  const double _t206 = (0.1e1 / 0.3e1)*_t114;
  const double _t207 = (0.1e1 / 0.18e2)*pow(0.2e1, 0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc2[2]*_t197*_t47 + (0.1e1 / 0.9e1)*_hc6[2]*_t116*_t15*_t195*_t196*_t24/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + _hc7[1]*_t200 + _hc7[2]*_t198 + _t100*((0.4e1 / 0.9e1)*_hc0[5]*_t199 + (0.56e2 / 0.9e1)*_hc9[1]*_t201 + (0.4e1 / 0.9e1)*_t151*_t202*_t8 - _t94*(-_hc0[9]*_t91 - _hc9[6]*_t102)) + (_t103 * _t103)*_t48 + _t103*_t204 - _t103*_t206 + (0.2e1 / 0.9e1)*_t113*_t95 + 0.24e2*_t116*_t17*_t26 + _t15*_t19*(_hc5[5]*_t200 + _hc5[9]*_t198) - _t189*_t205*_t98 + _t203*(-_hc0[5]*_t91 - 0.4e1 / 0.3e1*_t97) + _t48*(-_hc1[5]*_t200 - 0.28e2 / 0.9e1*_hc8[1]*_t201 + (0.1e1 / 0.6e1)*_t2*_t3*_t6*(-_hc1[9]*_t91 - _hc8[6]*_t102) + (0.4e1 / 0.3e1)*_t8*_t95*(-_hc8[2]*_t102 - _hc8[6]*_t91)) + 0.20e2*_t16*_t18/pow(_t1, 0.6e1) + (0.32e2 / 0.9e1)*_t106*_t116*_t118/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + _t171*_t186/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t208 = _t194 + _t207;
  const double _t209 = _t150*_t16;
  const double _t210 = -_hc7[1]*_t94 + 0.2e1*_t104 - 0.1e1 / 0.3e1*_t108 - _t120*_t186 - _t148*_t16 - _t162*na + _t204 - _t206;
  const double _t212 = _hc3[1]*_t211 + _hc3[2]*_t123*_t55 - _hc4[1]*_t211 + _hc4[2]*_t122*_t58;
  const double _t214 = _t124*_t60;
  const double _t217 = _t129*_t164;
  const double _t219 = _t103*_t130;
  const double _t221 = _t131*_t4;
  const double _t222 = _t172*_t221;
  const double _t225 = _t131*_t85;
  const double _t228 = _t119*na;
  const double _t229 = (0.1e1 / 0.6e1)*_t188;
  const double _t230 = _t129*_t157;
  const double _t231 = _t230*_t71;
  const double _t232 = _t120*_t221;
  const double _t233 = _t135*_t192;
  const double _t234 = _hc3[1]*(_t144 + _t80*_t83) + _hc3[2]*(_t122 * _t122) + _hc4[1]*(_t145 + _t226) + _hc4[2]*(_t122 * _t122);
  const double _t235 = _t132*_t183;
  const double _t236 = _t136*_t183;
  const double _t238 = _hc9[1]*_t139;
  const double _t239 = _t163*_t238;
  const double _t240 = _t239*_t70;
  const double _t241 = _hc8[1]*_t139;
  const double _t242 = _t241*_t74;
  const double _t244 = _hc9[1]*_t243;
  const double _t246 = _t202*_t245;
  const double _t247 = _hc8[2]*_t151;
  const double _t248 = _hc8[1]*_t243;
  const double _t250 = _hc8[6]*_t4;
  const double _t251 = _t203*_t238;
  const double _t252 = _hc9[1]*_t100;
  const double _t253 = _t139*_t252;
  const double _t254 = _t101*_t241;
  const double _t255 = _t104*_t241;
  const double _t257 = _hc9[1]*_t112*_t205;
  const double _t258 = _hc8[1]*_t113;
  const double _t259 = _t100*(-0.4e1 / 0.3e1*_t244 - 0.1e1 / 0.6e1*_t246) + _t103*_t253 + _t249*_t258 + (0.1e1 / 0.2e1)*_t251 - 0.1e1 / 0.2e1*_t254 - 0.1e1 / 0.2e1*_t255 - _t256*_t257 + _t48*((0.2e1 / 0.3e1)*_t247 + (0.2e1 / 0.3e1)*_t248 + _t249*_t250);
  const double _t260 = -_t142 + _t253;
  const double _t261 = _t1*(_t240 - 0.1e1 / 0.2e1*_t242 + _t259) + _t260;
  const double _t262 = 0.2e1*_t253;
  const double _t263 = _t100*(-0.8e1 / 0.3e1*_t244 - 0.1e1 / 0.3e1*_t246) + _t103*_t262 - 0.1e1 / 0.3e1*_t245*_t257 + _t251 - _t254 - _t255 + _t256*_t258 + _t48*((0.4e1 / 0.3e1)*_t247 + (0.4e1 / 0.3e1)*_t248 + _t250*_t256);
  const double _t264 = -_t141 + _t262;
  const double _t265 = _t129*_t239;
  const double _t266 = _t130*_t241;
  const double _t267 = _t1*(_t259 + _t265 - 0.1e1 / 0.2e1*_t266) + _t260;
  const double _t269 = _t252*_t268;
  const double _t271 = ((_hc9[1]) * (_hc9[1]))*_t270*_t99;
  const double _t272 = _hc8[1]*_t252*_t270;
  const double _t273 = _t140*_t268;
  const double _t274 = _t270*_t48;
  const double _t275 = _hc8[2]*_t274;
  const double _t276 = ((_hc8[1]) * (_hc8[1]))*_t274;
  const double _t277 = _t1*(-0.1e1 / 0.2e1*_t269 + (0.1e1 / 0.2e1)*_t271 - _t272 + (0.1e1 / 0.4e1)*_t273 - 0.1e1 / 0.4e1*_t275 + (0.1e1 / 0.4e1)*_t276);
  const double _t278 = _t1*(-_t269 + _t271 - 0.2e1*_t272 + (0.1e1 / 0.2e1)*_t273 - 0.1e1 / 0.2e1*_t275 + (0.1e1 / 0.2e1)*_t276);

  const double zk = _t49;
  const double dF_dna = _t1*(_t121 + _t53 + _t89) + _t49;
  const double dF_dnb = _t1*(_t121 + _t137 - _t53) + _t49;
  const double dF_dgaa = _t143;
  const double dF_dgab = _t1*(0.2e1*_hc0[0]*_hc2[0]*_hc9[1]*_t138*_t29*_t44*_t45*_t6 - _t141);
  const double dF_dgbb = _t143;
  const double d2F_dna2 = _t1*(_t103*_t166 + _t146*_t177 + _t146*_t61 - _t147 - _t148*_t149 + _t149*_t150 + _t160*(-0.3e1 / 0.2e1*_t66 - 0.3e1 / 0.2e1*_t69) - _t162 + 0.2e1*_t165 + _t168*_t77 + _t168*_t87 - _t169 - 0.1e1 / 0.3e1*_t173 - _t174*_t175 - _t175*_t176 + _t182*(-_t178*_t80 + _t181) + _t184*_t185*_t84 - _t186*_t187 - _t186*_t193 - _t189*_t190 - 0.4e1 / 0.3e1*_t191 + _t208 + _t73*(-0.1e1 / 0.2e1*my_piecewise3(_t34, 0, _t154/POW_1_3(na) - 0.100e3 / 0.9e1*_t155 + _t156) - 0.1e1 / 0.2e1*my_piecewise3(_t41, 0, _t153))) + _t166 + _t167*_t27 + _t184*_t77 + _t184*_t87 + _t209 + _t210 + 0.2e1*_t62;
  const double d2F_dna_dnb = _t1*(_t103*_t74 - _t110*_t167 - _t111 - _t115*_t187 - _t115*_t193 - _t115*_t228 - _t115*_t233 + _t132*_t220 - _t132*_t224 + _t133*_t135*_t185 + _t133*_t225*_t84 + _t136*_t220 - _t136*_t224 - _t149*_t213 - _t149*_t215 + _t160*_t218 + _t165 - 0.1e1 / 0.6e1*_t173 - _t174*_t223 - _t176*_t223 + _t177*_t212 + _t182*(_t180 + _t226) - _t190*_t229 - 0.2e1 / 0.3e1*_t191 - _t194 + _t207 + _t212*_t61 - _t213*_t214 + _t214*_t215 + _t217 + _t219 - 0.1e1 / 0.6e1*_t222 - _t229*_t231 - 0.2e1 / 0.3e1*_t232 + 0.4e1*_t27 + _t73*(-0.1e1 / 0.2e1*my_piecewise3(_t34, 0, -0.50e2 / 0.9e1*_t155 + _t156) - 0.1e1 / 0.2e1*my_piecewise3(_t41, 0, _t153 - 0.50e2 / 0.9e1*_t216)) + _t79 + _t88) + _t137 + _t210 + _t89;
  const double d2F_dnb2 = _t1*(-_t132*_t237 + _t135*_t184*_t225 - _t136*_t237 + _t147 - _t148*_t214 - _t150*_t214 + _t159*_t218*_t230 - _t161*na + _t169 + _t177*_t234 + _t182*(_t178*_t80 + _t181) - _t186*_t228 - _t186*_t233 - _t189*_t231 + _t208 + 0.2e1*_t217 + 0.2e1*_t219 - 0.1e1 / 0.3e1*_t222 - 0.4e1 / 0.3e1*_t232 + _t234*_t61 + _t235 + _t236 + _t73*(-0.1e1 / 0.2e1*my_piecewise3(_t34, 0, _t156) - 0.1e1 / 0.2e1*my_piecewise3(_t41, 0, _t153 + _t154/POW_1_3(nb) - 0.100e3 / 0.9e1*_t216))) + _t109*_t27 + 0.2e1*_t125 + 0.2e1*_t130 - _t209 + _t210 + _t235*nb + _t236*nb;
  const double d2F_dna_dgaa = _t261;
  const double d2F_dna_dgab = _t1*(0.2e1*_t240 - _t242 + _t263) + _t264;
  const double d2F_dna_dgbb = _t261;
  const double d2F_dnb_dgaa = _t267;
  const double d2F_dnb_dgab = _t1*(_t263 + 0.2e1*_t265 - _t266) + _t264;
  const double d2F_dnb_dgbb = _t267;
  const double d2F_dgaa2 = _t277;
  const double d2F_dgaa_dgab = _t278;
  const double d2F_dgaa_dgbb = _t277;
  const double d2F_dgab2 = _t1*(-0.2e1*_t269 + 0.2e1*_t271 - 0.4e1*_t272 + _t273 - _t275 + _t276);
  const double d2F_dgab_dgbb = _t278;
  const double d2F_dgbb2 = _t277;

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
  assert(p->params != NULL);
  const gga_c_p86vwn_params *params = (const gga_c_p86vwn_params *)(p->params);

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
  const double _t14 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t15 = (_t11 * _t11 * _t11 * _t11);
  const double _t16 = _t14*_t15;
  const double _t18 = M_CBRT2;
  const double _t19 = (0.1e1 / ((0.2e1*_t18 - 0.2e1)));
  const double _t22 = 0.4e1*na;
  const double _t23 = (0.1e1 / (_t1 * _t1));
  const double _t25 = (_t11 * _t11);
  const double _t26 = _t23*_t25 + 0.1e1;
  const double _t27 = (0.9e1 / 0.4e1)*_t18 - 0.9e1 / 0.4e1;
  const double _t33 = M_SQRT2;
  const double _t36 = 0.2e1*na;
  const double _t37 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t38 = _t12*(_t36 - _t37) <= 0;
  const double _t39 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t40 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t41 = _t40*(na * POW_1_3(na) * POW_1_3(na));
  const double _t42 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t43 = 0.2e1*_t42;
  const double _t44 = -0.2e1*nb;
  const double _t45 = _t12*(-_t37 - _t44) <= 0;
  const double _t46 = _t40*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t47 = my_piecewise3(_t38, _t39, _t41*_t43) + my_piecewise3(_t45, _t39, _t43*_t46);
  const double _t48 = pow(_t47, -0.1e1 / 0.2e1);
  const double _t55 = (_t11 * _t11 * _t11);
  const double _t56 = _t14*_t55;
  const double _t58 = -_t11*_t23;
  const double _t59 = _t12 + _t58;
  const double _t60 = -_t12;
  const double _t61 = _t11*_t23;
  const double _t62 = _t60 + _t61;
  const double _t66 = pow(_t47, -0.3e1 / 0.2e1);
  const double _t69 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t70 = (0.10e2 / 0.3e1)*_t69;
  const double _t71 = _t46*_t70;
  const double _t72 = my_piecewise3(_t45, 0, -_t71);
  const double _t73 = (POW_1_3(na) * POW_1_3(na));
  const double _t74 = _t41*_t70;
  const double _t75 = my_piecewise3(_t38, 0, (0.10e2 / 0.3e1)*_t40*_t42*_t73 - _t74);
  const double _t76 = -0.1e1 / 0.2e1*_t72 - 0.1e1 / 0.2e1*_t75;
  const double _t79 = 0.4e1*nb;
  const double _t82 = _t22*_t23;
  const double _t84 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t85 = 0.2e1*_t84;
  const double _t86 = _t25*_t85;
  const double _t87 = _t36 + _t44;
  const double _t88 = _t23*_t87 - _t86;
  const double _t93 = _t4*_t7;
  const double _t94 = (0.1e1 / 0.6e1)*_t93;
  const double _t95 = pow(_t1, -0.5e1);
  const double _t96 = _t15*_t95;
  const double _t98 = (0.1e1 / 0.3e1)*_t93;
  const double _t99 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t100 = _t9*_t99;
  const double _t105 = (0.4e1 / 0.3e1)*_t100;
  const double _t108 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t113 = 0.8e1*na;
  const double _t119 = na*nb;
  const double _t120 = _t26*_t27;
  const double _t121 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t122 = _t121*_t4;
  const double _t128 = _t12 + _t61;
  const double _t129 = _t58 + _t60;
  const double _t132 = my_piecewise3(_t38, 0, -_t74);
  const double _t133 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t134 = my_piecewise3(_t45, 0, (0.10e2 / 0.3e1)*_t133*_t40*_t42 - _t71);
  const double _t135 = -0.1e1 / 0.2e1*_t132 - 0.1e1 / 0.2e1*_t134;
  const double _t140 = _t82*nb;
  const double _t141 = -_t87;
  const double _t142 = _t141*_t23 - _t86;
  const double _t145 = (0.1e1 / (_t9));
  const double _t146 = _t145*_t7;
  const double _t152 = 0.8e1*_t56;
  const double _t154 = -_t62;
  const double _t155 = (_t154 * _t154);
  const double _t156 = 0.2e1*_t23;
  const double _t157 = -_t156 + _t84*_t87;
  const double _t158 = _t141*_t84;
  const double _t159 = _t156 + _t158;
  const double _t160 = (_t62 * _t62);
  const double _t163 = _t55*_t95;
  const double _t166 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t167 = (0.80e2 / 0.9e1)*_t166;
  const double _t168 = _t167*_t46;
  const double _t169 = my_piecewise3(_t45, 0, _t168);
  const double _t170 = _t40/POW_1_3(na);
  const double _t171 = (0.20e2 / 0.9e1)*_t42;
  const double _t172 = _t40*_t69*_t73;
  const double _t173 = _t167*_t41;
  const double _t174 = my_piecewise3(_t38, 0, _t170*_t171 - 0.100e3 / 0.9e1*_t172 + _t173);
  const double _t175 = -0.1e1 / 0.2e1*_t169 - 0.1e1 / 0.2e1*_t174;
  const double _t177 = -0.3e1 / 0.2e1*_t72 - 0.3e1 / 0.2e1*_t75;
  const double _t178 = pow(_t47, -0.5e1 / 0.2e1);
  const double _t182 = 0.8e1*nb;
  const double _t183 = _t182*_t23;
  const double _t190 = _t113 - 0.8e1*nb;
  const double _t191 = 0.6e1*_t14;
  const double _t192 = _t191*_t25;
  const double _t193 = _t156 + _t192;
  const double _t194 = -_t190*_t84 + _t193;
  const double _t197 = _t113*_t23;
  const double _t202 = 0.8e1*_t96;
  const double _t212 = 0.16e2*na;
  const double _t227 = _t14*_t25;
  const double _t230 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t231 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t230;
  const double _t233 = (0.1e1 / 0.36e2)*_t69;
  const double _t234 = _t4*_t99;
  const double _t235 = (0.2e1 / 0.9e1)*_t234;
  const double _t240 = pow(_t1, -0.6e1);
  const double _t243 = (0.4e1 / 0.9e1)*_t234;
  const double _t244 = _t121*_t9;
  const double _t245 = (0.56e2 / 0.9e1)*_t244;
  const double _t246 = (0.4e1 / 0.9e1)*_t166;
  const double _t255 = (0.28e2 / 0.9e1)*_t244;
  const double _t265 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t268 = 0.24e2*nb;
  const double _t283 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t285 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t304 = 0.4e1*_t96;
  const double _t306 = 0.4e1*_t56;
  const double _t307 = my_piecewise3(_t38, 0, -0.50e2 / 0.9e1*_t172 + _t173);
  const double _t308 = _t133*_t40*_t69;
  const double _t309 = my_piecewise3(_t45, 0, _t168 - 0.50e2 / 0.9e1*_t308);
  const double _t310 = -0.1e1 / 0.2e1*_t307 - 0.1e1 / 0.2e1*_t309;
  const double _t312 = 0.4e1*_t23;
  const double _t314 = -0.3e1 / 0.2e1*_t132 - 0.3e1 / 0.2e1*_t134;
  const double _t318 = _t23*_t79;
  const double _t320 = _t113*nb;
  const double _t321 = _t320*_t84;
  const double _t327 = -_t156;
  const double _t328 = _t22 - 0.4e1*nb;
  const double _t329 = -_t328*_t84;
  const double _t330 = _t328*_t84;
  const double _t331 = _t192 + _t327 + _t329 + _t330;
  const double _t336 = (0.2e1 / 0.3e1)*_t119;
  const double _t342 = (_t128 * _t128);
  const double _t343 = _t156 + _t84*_t87;
  const double _t344 = _t158 + _t327;
  const double _t345 = -_t128;
  const double _t346 = (_t345 * _t345);
  const double _t349 = my_piecewise3(_t38, 0, _t173);
  const double _t350 = _t40/POW_1_3(nb);
  const double _t351 = my_piecewise3(_t45, 0, _t168 + _t171*_t350 - 0.100e3 / 0.9e1*_t308);
  const double _t352 = -0.1e1 / 0.2e1*_t349 - 0.1e1 / 0.2e1*_t351;
  const double _t361 = _t190*_t84 + _t193;
  const double _t364 = _t197*nb;
  const double _t368 = _t212*_t84;
  const double _t384 = _t145*_t99;
  const double _t387 = (0.1e1 / 0.6e1)*_t145;
  const double _t394 = (0.1e1 / 0.12e2)*_t69;
  const double _t395 = _t145*_t394;
  const double _t404 = _t387*_t69;
  const double _t414 = (0.1e1 / 0.3e1)*_t145;
  const double _t421 = _t414*_t69;
  const double _t434 = pow(_t8, -0.3e1 / 0.2e1);
  const double _t435 = _t434*_t7;
  const double _t438 = (0.1e1 / (_t8));
  const double _t439 = _t438*_t69;
  const double _t460 = 0.6e1*_t84;
  const double _t461 = 0.6e1*na - 0.6e1*nb;
  const double _t462 = -_t14*_t461;
  const double _t463 = -_t14*_t461;
  const double _t466 = 0.12e2*_t96;
  const double _t470 = 0.12e2*_t56;
  const double _t474 = 0.36e2*_t227;
  const double _t475 = _t15*_t240;
  const double _t479 = (0.880e3 / 0.27e2)*_t283;
  const double _t480 = _t46*_t479;
  const double _t481 = (0.20e2 / 0.27e2)*_t40*_t42;
  const double _t482 = _t170*_t69;
  const double _t483 = _t41*_t479;
  const double _t484 = 0.48e2*nb;
  const double _t489 = 0.2e1*_t175;
  const double _t498 = 0.12e2*_t23*nb;
  const double _t501 = _t23*_t268;
  const double _t509 = _t84*na;
  const double _t510 = _t484*_t509;
  const double _t511 = _t268*_t509;
  const double _t517 = 0.36e2*na - 0.36e2*nb;
  const double _t518 = _t25*_t95;
  const double _t519 = 0.24e2*_t518;
  const double _t520 = _t519 + 0.12e2*_t84;
  const double _t523 = 0.12e2*na;
  const double _t524 = _t23*_t523;
  const double _t525 = _t524*nb;
  const double _t528 = 0.72e2*_t119;
  const double _t542 = _t22*nb;
  const double _t543 = _t36*nb;
  const double _t558 = (0.1e1 / (M_PI));
  const double _t559 = (0.1e1 / 0.36e2)*_t14;
  const double _t560 = _t558*_t559;
  const double _t561 = (0.14e2 / 0.27e2)*_t122;
  const double _t562 = (0.1e1 / 0.9e1)*_t166;
  const double _t563 = _t285*_t9;
  const double _t564 = (0.2e1 / 0.9e1)*_t166;
  const double _t588 = 0.4e1*_t84;
  const double _t589 = _t11*_t588;
  const double _t601 = 0.8e1*_t23;
  const double _t607 = 0.16e2*nb;
  const double _t609 = 0.24e2*na;
  const double _t613 = -0.5e1 / 0.2e1*_t132 - 0.5e1 / 0.2e1*_t134;
  const double _t614 = _t368*nb;
  const double _t616 = -_t268 + _t609;
  const double _t617 = _t523 - 0.12e2*nb;
  const double _t618 = -_t519 + _t588;
  const double _t619 = _t331*_t364;
  const double _t622 = _t268*na;
  const double _t625 = _t484*na;
  const double _t643 = _t607*_t84;
  const double _t644 = 0.2e1*_t310;
  const double _t646 = 0.2e1*_t314;
  const double _t651 = 0.16e2*_t96;
  const double _t653 = 0.32e2*_t119;
  const double _t655 = (0.8e1 / 0.3e1)*_t119;
  const double _t661 = _t11*_t191;
  const double _t664 = _t350*_t69;
  const double _t666 = -0.3e1 / 0.2e1*_t349 - 0.3e1 / 0.2e1*_t351;
  const double _t668 = 0.48e2*na;
  const double _t670 = _t135*_t314;
  const double _t685 = _t653*_t84;
  const double _t687 = _t668*_t84;
  const double _t688 = 0.2e1*_t352;
  const double _t691 = _t23*_t609;
  const double _t714 = _t121*_t145;
  const double _t717 = (0.2e1 / 0.3e1)*_t384;
  const double _t721 = (0.2e1 / 0.3e1)*_t166;
  const double _t722 = _t395*_t4;
  const double _t745 = _t145*_t69;
  const double _t748 = (0.4e1 / 0.3e1)*_t384;
  const double _t749 = (0.4e1 / 0.3e1)*_t166;
  const double _t750 = _t4*_t404;
  const double _t790 = _t434*_t99;
  const double _t791 = _t394*_t434;
  const double _t793 = (0.1e1 / 0.3e1)*_t438;
  const double _t796 = _t14*_t438;
  const double _t797 = (0.1e1 / 0.24e2)*_t796;
  const double _t803 = (0.1e1 / 0.12e2)*_t796;
  const double _t810 = (0.1e1 / 0.6e1)*_t796;
  const double _t823 = _t434*_t69;
  const double _t825 = _t14*_t793;
  const double _t838 = pow(_t8, -0.5e1 / 0.2e1);
  const double _t840 = (0.1e1 / (_t8 * _t8));
  const double _t841 = _t69*_t840;
  const double _t842 = _t14*_t434;
  const double _t844 = _t7*_t838;
  const double _t856 = _t191*_t434;
  double _hc0[15];
  p86_x1(p, _t6, _t10, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t6, _t10, _hc1);
  double _hc2[5];
  p86_CC(p, _t6, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, _t13, _hc3);
  double _hc4[5];
  opz_pow_n_4_3(p, -_t13, _hc4);
  double _hc5[15];
  DMC(p, _t6, 0, _hc5);
  double _hc6[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t6, _hc6);
  double _hc7[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t6, _hc7);
  double _hc8[15];
  p86_mPhi(p, _t6, 0, _hc8);
  double _hc9[15];
  p86_x1(p, _t6, 0, _hc9);
  const double _t17 = _hc3[0] + _hc4[0] - 0.2e1;
  const double _t20 = _hc5[0]*_t19;
  const double _t21 = _t17*_t20;
  const double _t24 = _t17*_t19;
  const double _t28 = _hc6[0]*_t27;
  const double _t29 = _t26*_t28;
  const double _t30 = _t24*_t29;
  const double _t31 = _t23*_t30;
  const double _t32 = _t22*_t31;
  const double _t34 = _hc2[0]*_t33;
  const double _t35 = ((_hc0[0]) * (_hc0[0]));
  const double _t49 = exp(-_hc1[0]);
  const double _t50 = _t48*_t49;
  const double _t51 = _t35*_t50;
  const double _t52 = _t34*_t51;
  const double _t53 = _hc7[0] + _t16*_t21 + _t32*nb + _t52;
  const double _t54 = 0.4e1*_t21;
  const double _t57 = _t54*_t56;
  const double _t63 = _hc3[1]*_t59 + _hc4[1]*_t62;
  const double _t64 = _t16*_t20;
  const double _t65 = _t63*_t64;
  const double _t67 = _t34*_t49;
  const double _t68 = _t66*_t67;
  const double _t77 = _t35*_t76;
  const double _t78 = _t68*_t77;
  const double _t80 = _t19*_t63;
  const double _t81 = _t29*_t80;
  const double _t83 = _t81*_t82;
  const double _t89 = _t24*_t28;
  const double _t90 = _t88*_t89;
  const double _t91 = _t82*_t90;
  const double _t92 = _t31*_t79 + _t65 + _t78 + _t83*nb + _t91*nb;
  const double _t97 = _t34*_t50;
  const double _t101 = _hc9[1]*_t100;
  const double _t102 = -_hc0[5]*_t98 - 0.8e1 / 0.3e1*_t101;
  const double _t103 = _hc0[0]*_t102;
  const double _t104 = _t103*_t97;
  const double _t106 = _hc1[5]*_t94 + _hc8[1]*_t105;
  const double _t107 = _t106*_t52;
  const double _t109 = _hc5[5]*_t4;
  const double _t110 = _t108*_t109;
  const double _t111 = _t110*_t15;
  const double _t112 = _t111*_t24;
  const double _t114 = _t30*_t84;
  const double _t115 = _t113*_t114;
  const double _t116 = (0.1e1 / 0.6e1)*_t51;
  const double _t117 = pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_hc2[1]*_t3;
  const double _t118 = _t117*_t7;
  const double _t123 = _hc6[1]*_t122;
  const double _t124 = _t120*_t123;
  const double _t125 = _t124*_t24;
  const double _t126 = (0.2e1 / 0.3e1)*_t125;
  const double _t127 = -_hc7[1]*_t94 + _t104 + _t107 - 0.1e1 / 0.6e1*_t112 - _t115*nb - _t116*_t118 - _t119*_t126 - _t54*_t96;
  const double _t130 = _hc3[1]*_t129 + _hc4[1]*_t128;
  const double _t131 = _t130*_t64;
  const double _t136 = _t35*_t68;
  const double _t137 = _t135*_t136;
  const double _t138 = _t130*_t19;
  const double _t139 = _t138*_t29;
  const double _t143 = _t142*_t89;
  const double _t144 = _t131 + _t137 + _t139*_t140 + _t140*_t143 + _t32;
  const double _t147 = _hc8[1]*_t52;
  const double _t148 = _t146*_t147;
  const double _t149 = (0.1e1 / 0.2e1)*_t148;
  const double _t150 = _t1*(_hc0[0]*_hc2[0]*_hc9[1]*_t145*_t33*_t48*_t49*_t7 - _t149);
  const double _t151 = _t20*_t63;
  const double _t153 = _t151*_t152;
  const double _t161 = _hc3[1]*_t157 + _hc3[2]*_t155 + _hc4[1]*_t159 + _hc4[2]*_t160;
  const double _t162 = _t161*_t64;
  const double _t164 = _t163*_t21;
  const double _t165 = 0.32e2*_t164;
  const double _t176 = _t136*_t175;
  const double _t179 = _t178*_t67;
  const double _t180 = _t179*_t77;
  const double _t181 = _t177*_t180;
  const double _t184 = (0.4e1 / 0.3e1)*_t24;
  const double _t185 = _t110*_t55;
  const double _t186 = _t184*_t185;
  const double _t187 = _t161*_t19;
  const double _t188 = _t187*_t29;
  const double _t189 = _t188*_t82;
  const double _t195 = _t194*_t89;
  const double _t196 = _t195*_t82;
  const double _t198 = _t28*_t80;
  const double _t199 = _t198*_t88;
  const double _t200 = _t197*_t199;
  const double _t201 = _t162 - _t165 + _t176 + _t181 + _t183*_t81 + _t183*_t90 - _t186 + _t189*nb + _t196*nb + _t200*nb;
  const double _t203 = 0.16e2*_t114;
  const double _t204 = _t203*nb;
  const double _t205 = _t103*_t68;
  const double _t206 = _t205*_t76;
  const double _t207 = 0.2e1*_t206;
  const double _t208 = 0.2e1*_t78;
  const double _t209 = _t106*_t208;
  const double _t210 = _t111*_t80;
  const double _t211 = _t81*_t84;
  const double _t213 = _t211*_t212;
  const double _t214 = _t84*_t90;
  const double _t215 = _t212*_t214;
  const double _t216 = _t124*_t184;
  const double _t217 = _t49*_t66;
  const double _t218 = _t118*_t217;
  const double _t219 = _t218*_t77;
  const double _t220 = (0.1e1 / 0.3e1)*_t219;
  const double _t221 = (0.4e1 / 0.3e1)*_t80;
  const double _t222 = _t124*_t221;
  const double _t223 = _t123*_t27;
  const double _t224 = _t223*_t88;
  const double _t225 = _t184*_t224;
  const double _t226 = -_t119*_t222 - _t119*_t225 - _t151*_t202 - _t204 + _t207 + _t209 - 0.1e1 / 0.3e1*_t210 - _t213*nb - _t215*nb - _t216*nb - _t220;
  const double _t228 = 0.12e2*_t21;
  const double _t229 = _t227*_t228;
  const double _t232 = _hc7[2]*_t231;
  const double _t236 = _hc5[9]*_t231;
  const double _t237 = _hc5[5]*_t235 + _t233*_t236;
  const double _t238 = _t16*_t24;
  const double _t239 = _t237*_t238;
  const double _t241 = _t15*_t21;
  const double _t242 = _t240*_t241;
  const double _t247 = _hc9[6]*_t4;
  const double _t248 = _t247*_t9;
  const double _t249 = -_hc0[9]*_t94 - _hc9[6]*_t105;
  const double _t250 = _hc0[5]*_t243 + _hc9[1]*_t245 + _t246*_t248 - _t249*_t98;
  const double _t251 = _hc0[0]*_t97;
  const double _t252 = _t250*_t251;
  const double _t253 = (_t106 * _t106);
  const double _t254 = _t253*_t52;
  const double _t256 = -_hc1[9]*_t94 - _hc8[6]*_t105;
  const double _t257 = -_hc8[2]*_t105 - _hc8[6]*_t94;
  const double _t258 = -_hc1[5]*_t235 - _hc8[1]*_t255 + (0.1e1 / 0.6e1)*_t2*_t256*_t3*_t7 + (0.4e1 / 0.3e1)*_t257*_t9*_t99;
  const double _t259 = _t258*_t52;
  const double _t260 = -_hc0[5]*_t94 - 0.4e1 / 0.3e1*_t101;
  const double _t261 = _t102*_t97;
  const double _t262 = _t260*_t261;
  const double _t263 = 0.2e1*_t104;
  const double _t264 = _t106*_t263;
  const double _t266 = _t109*_t15;
  const double _t267 = _t265*_t266;
  const double _t269 = _t14*_t30;
  const double _t270 = _t268*_t269;
  const double _t271 = _t51*_t69;
  const double _t272 = pow(0.2e1, 0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc2[2]*_t230;
  const double _t273 = (0.1e1 / 0.18e2)*_t272;
  const double _t274 = _t117*_t51;
  const double _t275 = _t274*_t99;
  const double _t276 = _t118*_t50;
  const double _t277 = _t103*_t276;
  const double _t278 = _t118*_t51;
  const double _t279 = (0.1e1 / 0.3e1)*_t278;
  const double _t280 = _t120*_t24;
  const double _t281 = (0.1e1 / 0.9e1)*_t280;
  const double _t282 = _t119*_t281;
  const double _t284 = _hc6[2]*_t231*_t283;
  const double _t286 = _hc6[1]*_t4;
  const double _t287 = _t285*_t286;
  const double _t288 = (0.32e2 / 0.9e1)*_t287;
  const double _t289 = _t119*_t280;
  const double _t290 = _hc7[1]*_t235 - _t106*_t279 + _t184*_t267 + _t232*_t233 + _t239 + 0.20e2*_t242 + _t252 + _t254 + _t259 + _t262 + _t264 + _t270*na + _t271*_t273 + (0.2e1 / 0.9e1)*_t275 - 0.1e1 / 0.3e1*_t277 + _t282*_t284 + _t288*_t289;
  const double _t291 = _t229 + _t290;
  const double _t292 = _t152*_t21;
  const double _t293 = _t197*_t81;
  const double _t294 = _t197*_t90;
  const double _t295 = 0.2e1*_t107;
  const double _t296 = -_hc7[1]*_t98 - 0.1e1 / 0.3e1*_t112 - _t119*_t216 - _t202*_t21 - _t204*na + _t263 - _t279 + _t295;
  const double _t297 = _hc3[1]*_t85;
  const double _t298 = _hc4[1]*_t85;
  const double _t299 = _hc3[2]*_t59;
  const double _t300 = _hc4[2]*_t62;
  const double _t301 = _t11*_t297 - _t11*_t298 + _t128*_t300 + _t129*_t299;
  const double _t302 = _t301*_t64;
  const double _t303 = -_t229;
  const double _t305 = _t130*_t20;
  const double _t311 = _t136*_t310;
  const double _t313 = _t135*_t205;
  const double _t315 = _t180*_t314;
  const double _t316 = _t106*_t137;
  const double _t317 = _t106*_t78;
  const double _t319 = _t111*_t138;
  const double _t322 = _t19*_t301;
  const double _t323 = _t29*_t322;
  const double _t324 = _t142*_t198;
  const double _t325 = _t138*_t28;
  const double _t326 = _t325*_t88;
  const double _t332 = _t331*_t89;
  const double _t333 = _t218*_t35;
  const double _t334 = _t135*_t333;
  const double _t335 = _t124*_t80;
  const double _t337 = _t124*_t138;
  const double _t338 = _t142*_t223;
  const double _t339 = _t24*_t338;
  const double _t340 = _t224*_t24;
  const double _t341 = _t152*_t305;
  const double _t347 = _hc3[1]*_t343 + _hc3[2]*_t346 + _hc4[1]*_t344 + _hc4[2]*_t342;
  const double _t348 = _t347*_t64;
  const double _t353 = _t136*_t352;
  const double _t354 = _t179*_t35;
  const double _t355 = _t314*_t354;
  const double _t356 = _t135*_t355;
  const double _t357 = _t139*_t197;
  const double _t358 = _t143*_t197;
  const double _t359 = _t19*_t347;
  const double _t360 = _t29*_t359;
  const double _t362 = _t361*_t89;
  const double _t363 = _t142*_t325;
  const double _t365 = _t140*_t360 + _t140*_t362 + _t165 + _t186 + _t348 + _t353 + _t356 + _t357 + _t358 + _t363*_t364;
  const double _t366 = 0.2e1*_t313;
  const double _t367 = 0.2e1*_t316;
  const double _t369 = _t139*_t368;
  const double _t370 = _t143*_t368;
  const double _t371 = (0.1e1 / 0.3e1)*_t334;
  const double _t372 = (0.4e1 / 0.3e1)*_t138;
  const double _t373 = _t124*_t372;
  const double _t374 = _t184*_t338;
  const double _t375 = -_t119*_t373 - _t119*_t374 - _t202*_t305 - _t203*na - _t216*na - 0.1e1 / 0.3e1*_t319 + _t366 + _t367 - _t369*nb - _t370*nb - _t371;
  const double _t376 = 0.2e1*_t137;
  const double _t377 = _t68*_t76;
  const double _t378 = _hc9[1]*_t146;
  const double _t379 = _hc0[0]*_t378;
  const double _t380 = _t377*_t379;
  const double _t381 = _hc8[1]*_t146;
  const double _t382 = _t381*_t78;
  const double _t383 = _t380 - 0.1e1 / 0.2e1*_t382;
  const double _t385 = _hc9[1]*_t384;
  const double _t386 = _t247*_t69;
  const double _t388 = -0.4e1 / 0.3e1*_t385 - _t386*_t387;
  const double _t389 = _t251*_t388;
  const double _t390 = _hc8[2]*_t166;
  const double _t391 = (0.2e1 / 0.3e1)*_t390;
  const double _t392 = _hc8[1]*_t384;
  const double _t393 = _hc8[6]*_t4;
  const double _t396 = _t391 + (0.2e1 / 0.3e1)*_t392 + _t393*_t395;
  const double _t397 = _t396*_t52;
  const double _t398 = _t261*_t378;
  const double _t399 = _hc9[1]*_t251;
  const double _t400 = _t146*_t399;
  const double _t401 = _t106*_t400;
  const double _t402 = _t104*_t381;
  const double _t403 = _t107*_t381;
  const double _t405 = _t117*_t50;
  const double _t406 = _hc0[0]*_hc9[1];
  const double _t407 = _t405*_t406;
  const double _t408 = _hc8[1]*_t274;
  const double _t409 = _t389 + _t395*_t408 + _t397 + (0.1e1 / 0.2e1)*_t398 + _t401 - 0.1e1 / 0.2e1*_t402 - 0.1e1 / 0.2e1*_t403 - _t404*_t407;
  const double _t410 = -_t149 + _t400;
  const double _t411 = _t1*(_t383 + _t409) + _t410;
  const double _t412 = 0.2e1*_t380;
  const double _t413 = -_t382 + _t412;
  const double _t415 = -0.8e1 / 0.3e1*_t385 - _t386*_t414;
  const double _t416 = _t251*_t415;
  const double _t417 = (0.4e1 / 0.3e1)*_t390;
  const double _t418 = (0.4e1 / 0.3e1)*_t392 + _t393*_t404 + _t417;
  const double _t419 = _t418*_t52;
  const double _t420 = 0.2e1*_t400;
  const double _t422 = _t407*_t421;
  const double _t423 = _t404*_t408;
  const double _t424 = _t106*_t420 + _t398 - _t402 - _t403 - _t422 + _t423;
  const double _t425 = _t416 + _t419 + _t424;
  const double _t426 = -_t148 + _t420;
  const double _t427 = _t135*_t68;
  const double _t428 = _t379*_t427;
  const double _t429 = _t137*_t381;
  const double _t430 = _t428 - 0.1e1 / 0.2e1*_t429;
  const double _t431 = _t1*(_t409 + _t430) + _t410;
  const double _t432 = 0.2e1*_t428;
  const double _t433 = -_t429 + _t432;
  const double _t436 = _t399*_t435;
  const double _t437 = (0.1e1 / 0.2e1)*_t436;
  const double _t440 = ((_hc9[1]) * (_hc9[1]));
  const double _t441 = _t440*_t97;
  const double _t442 = _t439*_t441;
  const double _t443 = (0.1e1 / 0.2e1)*_t442;
  const double _t444 = _hc8[1]*_t439;
  const double _t445 = _t399*_t444;
  const double _t446 = _t147*_t435;
  const double _t447 = _t439*_t52;
  const double _t448 = _hc8[2]*_t447;
  const double _t449 = ((_hc8[1]) * (_hc8[1]));
  const double _t450 = _t447*_t449;
  const double _t451 = -_t437 + _t443 - _t445 + (0.1e1 / 0.4e1)*_t446 - 0.1e1 / 0.4e1*_t448 + (0.1e1 / 0.4e1)*_t450;
  const double _t452 = _t1*_t451;
  const double _t453 = 0.2e1*_t445;
  const double _t454 = -_t436 + _t442 + (0.1e1 / 0.2e1)*_t446 - 0.1e1 / 0.2e1*_t448 + (0.1e1 / 0.2e1)*_t450 - _t453;
  const double _t455 = _t1*_t454;
  const double _t456 = 0.2e1*_t436;
  const double _t457 = 0.2e1*_t442;
  const double _t458 = 0.4e1*_t445;
  const double _t459 = _t446 - _t448 + _t450 - _t456 + _t457 - _t458;
  const double _t464 = _hc3[1]*(_t460 + _t462) + _hc3[3]*(_t154 * _t154 * _t154) + _hc4[1]*(-_t460 - _t463) + _hc4[3]*(_t62 * _t62 * _t62) + _t157*_t299 + _t159*_t300 + _t299*(-_t312 + _t328*_t84) + _t300*(_t312 + _t329);
  const double _t465 = _t151*_t163;
  const double _t467 = _t161*_t20;
  const double _t468 = _t16*_t237;
  const double _t469 = _t468*_t80;
  const double _t471 = _t14*_t228;
  const double _t472 = _t237*_t24;
  const double _t473 = _t470*_t472;
  const double _t476 = _t151*_t475;
  const double _t477 = _t21*_t240*_t55;
  const double _t478 = 0.240e3*_t477;
  const double _t485 = _t211*_t484;
  const double _t486 = _t214*_t484;
  const double _t487 = 0.4e1*_t80;
  const double _t488 = _t177*_t354;
  const double _t490 = _hc0[0]*_t250;
  const double _t491 = _t377*_t490;
  const double _t492 = _t175*_t205;
  const double _t493 = _t253*_t78;
  const double _t494 = _t258*_t78;
  const double _t495 = 0.3e1*_t176;
  const double _t496 = _t102*_t260;
  const double _t497 = _t377*_t496;
  const double _t499 = _t109*_t24*_t265*_t55;
  const double _t500 = 0.16e2*_t499;
  const double _t502 = _t199*_t501;
  const double _t503 = 0.72e2*_t269;
  const double _t504 = _t503*nb;
  const double _t505 = _hc5[5]*_t108*_t15*_t5;
  const double _t506 = _t67/pow(_t47, 0.7e1 / 0.2e1);
  const double _t507 = _t177*_t77;
  const double _t508 = _t506*_t507;
  const double _t512 = _t103*_t179;
  const double _t513 = _t512*_t76;
  const double _t514 = _t177*_t513;
  const double _t515 = 0.3e1*_t181;
  const double _t516 = _t140*_t19*_t29;
  const double _t521 = _t140*_t89;
  const double _t522 = 0.6e1*_t206;
  const double _t526 = _t187*_t28;
  const double _t527 = _t14*_t81;
  const double _t529 = _t14*_t90;
  const double _t530 = _t175*_t333;
  const double _t531 = _t280*nb;
  const double _t532 = (0.1e1 / 0.3e1)*_t284;
  const double _t533 = _t272*_t69;
  const double _t534 = (0.1e1 / 0.6e1)*_t533;
  const double _t535 = _t217*_t77;
  const double _t536 = _t117*_t99;
  const double _t537 = (0.2e1 / 0.3e1)*_t536;
  const double _t538 = _t287*_t531;
  const double _t539 = _t103*_t218;
  const double _t540 = _t539*_t76;
  const double _t541 = _t106*_t219;
  const double _t544 = _t124*_t187;
  const double _t545 = _t223*_t24;
  const double _t546 = _t194*_t545;
  const double _t547 = _t118*_t178*_t49;
  const double _t548 = _t507*_t547;
  const double _t549 = _t119*_t532;
  const double _t550 = _t120*_t80;
  const double _t551 = _t24*_t27;
  const double _t552 = _t551*_t88;
  const double _t553 = (0.32e2 / 0.3e1)*_t287;
  const double _t554 = _t119*_t550;
  const double _t555 = _t119*_t552;
  const double _t556 = _t21*_t518;
  const double _t557 = _t110*_t24*_t25;
  const double _t565 = _hc9[10]*_t4;
  const double _t566 = -_hc8[10]*_t94 - _hc8[7]*_t105;
  const double _t567 = _t260*_t97;
  const double _t568 = 0.2e1*_t250;
  const double _t569 = 0.3e1*_t104;
  const double _t570 = 0.3e1*_t252;
  const double _t571 = 0.3e1*_t262;
  const double _t572 = _t272*_t51;
  const double _t573 = (0.1e1 / 0.2e1)*_t276;
  const double _t574 = (0.1e1 / 0.2e1)*_t278;
  const double _t575 = _t103*_t50;
  const double _t576 = _t116*_t533;
  const double _t577 = (0.2e1 / 0.3e1)*_t275;
  const double _t578 = -_hc2[3]*_t33*_t51*_t560 - 0.10e2 / 0.9e1*_hc6[2]*_t231*_t289/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) - _hc6[3]*_t240*_t282*_t558 - _hc7[1]*_t561 - _hc7[3]*_t560 + (_t106 * _t106 * _t106)*_t52 - _t106*_t277 + _t106*_t570 + _t106*_t571 + _t106*_t576 + _t106*_t577 + _t107*_t258 + _t107*(-_hc1[5]*_t243 - _hc8[1]*_t245 + (0.1e1 / 0.3e1)*_t2*_t256*_t3*_t7 + (0.8e1 / 0.3e1)*_t257*_t9*_t99) - 0.524e3 / 0.27e2*_t108*_t286*_t289 - 0.96e2*_t119*_t30*_t95 - 0.14e2 / 0.27e2*_t121*_t274 - _t232*_t562 + _t238*(-_hc5[5]*_t561 - 0.2e1 / 0.27e2*_t166*_t236 + _t2*_t3*_t7*(-0.1e1 / 0.216e3*_hc5[12]*_t231*_t69 - 0.1e1 / 0.27e2*_hc5[9]*_t234)) + _t251*(-0.28e2 / 0.27e2*_hc0[5]*_t122 - 0.560e3 / 0.27e2*_hc9[1]*_t563 - 0.8e1 / 0.3e1*_t100*(_hc9[10]*_t231*_t233 + _hc9[6]*_t235) + (0.8e1 / 0.9e1)*_t2*_t249*_t3*_t99 - 0.56e2 / 0.27e2*_t248*_t283 - _t98*(_hc0[9]*_t235 + _hc9[6]*_t255 + _t564*_t565*_t9 - _t94*(-_hc0[12]*_t94 - _hc9[10]*_t105))) + _t253*_t569 - _t253*_t574 + _t258*_t569 - _t258*_t574 + _t261*(_hc0[5]*_t235 + _hc9[1]*_t255 + _t248*_t564 - _t249*_t94) - _t466*_t472 - _t490*_t573 - _t496*_t573 + _t52*(_hc1[5]*_t561 + (0.280e3 / 0.27e2)*_hc8[1]*_t563 + _t105*(_hc8[2]*_t255 + _hc8[6]*_t235 - _t105*(-_hc8[3]*_t105 - _hc8[7]*_t94) - _t566*_t94) - _t243*_t256 - _t245*_t257 + _t94*(_hc1[9]*_t235 + _hc8[6]*_t255 - _t105*_t566 - _t94*(-_hc1[12]*_t94 - _hc8[10]*_t105))) + _t534*_t575 + _t537*_t575 - _t564*_t572 + _t567*_t568 - 0.120e3*_t241/pow(_t1, 0.7e1) - 0.10e2*_t24*_t266/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t579 = -0.144e3*_t556 - 0.6e1*_t557 + _t578;
  const double _t580 = 0.96e2*_t164;
  const double _t581 = 0.24e2*_t151;
  const double _t582 = 0.4e1*_t24;
  const double _t583 = _t185*_t582;
  const double _t584 = 0.6e1*_t106;
  const double _t585 = (0.2e1 / 0.3e1)*_hc7[1]*_t234 + _t104*_t584 - _t106*_t278 + _t232*_t394 + 0.3e1*_t239 + 0.60e2*_t242 + 0.3e1*_t254 + 0.3e1*_t259 + _t267*_t582 - _t277 + _t289*_t532 + _t289*_t553 + _t504*na + _t570 + _t571 + _t576 + _t577;
  const double _t586 = _t21*_t474 + _t585;
  const double _t587 = _t141*_t471;
  const double _t590 = _hc4[2]*_t128;
  const double _t591 = _hc3[2]*_t129;
  const double _t592 = _hc3[1]*(_t462 + _t85) + _hc3[3]*_t129*_t155 + _hc4[1]*(-_t463 - _t85) + _hc4[3]*_t128*_t160 + _t157*_t591 + _t159*_t590 + _t299*_t589 - _t300*_t589;
  const double _t593 = _t138*_t468;
  const double _t594 = _t163*_t305;
  const double _t595 = _t306*_t472;
  const double _t596 = _t20*_t301;
  const double _t597 = _t152*_t596;
  const double _t598 = _t227*_t305;
  const double _t599 = _t305*_t475;
  const double _t600 = 0.80e2*_t477;
  const double _t602 = _t601*_t89;
  const double _t603 = _t427*_t490;
  const double _t604 = _t137*_t253;
  const double _t605 = _t137*_t258;
  const double _t606 = _t427*_t496;
  const double _t608 = _hc0[0]*_t568;
  const double _t610 = (0.1e1 / 0.6e1)*_t111;
  const double _t611 = _t267*_t80;
  const double _t612 = (0.16e2 / 0.3e1)*_t499;
  const double _t615 = 0.4e1*_t206;
  const double _t620 = _t28*_t88;
  const double _t621 = _t322*_t364;
  const double _t623 = _t139*_t14;
  const double _t624 = _t14*_t143;
  const double _t626 = (0.1e1 / 0.9e1)*_t533;
  const double _t627 = _t281*_t284;
  const double _t628 = _t273*_t69;
  const double _t629 = _t135*_t217;
  const double _t630 = _t35*_t629;
  const double _t631 = (0.2e1 / 0.9e1)*_t536;
  const double _t632 = (0.2e1 / 0.9e1)*_t284;
  const double _t633 = (0.4e1 / 0.9e1)*_t536;
  const double _t634 = _t280*na;
  const double _t635 = _t119*_t221;
  const double _t636 = _t135*_t539;
  const double _t637 = _t120*_t138;
  const double _t638 = (0.1e1 / 0.9e1)*_t284;
  const double _t639 = _t119*_t638;
  const double _t640 = _t142*_t551;
  const double _t641 = _t119*_t288;
  const double _t642 = (0.64e2 / 0.9e1)*_t287;
  const double _t645 = 0.2e1*_t311;
  const double _t647 = 0.2e1*_t315;
  const double _t648 = _t119*_t372;
  const double _t649 = _t314*_t77;
  const double _t650 = _t106*_t645 + _t106*_t647 - 0.1e1 / 0.3e1*_t111*_t322 - 0.4e1 / 0.3e1*_t119*_t124*_t322 - _t119*_t184*_t223*_t331 - _t139*_t643 - _t143*_t643 - _t202*_t596 - _t203 + _t205*_t644 - _t213 - _t215 - _t216 - _t222*na - _t224*_t648 - _t225*na - 0.1e1 / 0.3e1*_t310*_t333 - _t323*_t614 - _t324*_t614 - _t326*_t614 - _t332*_t614 - _t338*_t635 - _t373*nb - _t374*nb + _t513*_t646 - 0.1e1 / 0.3e1*_t547*_t649 + 0.48e2*_t556 + 0.2e1*_t557 + _t578;
  const double _t652 = 0.32e2*_t114;
  const double _t654 = (0.8e1 / 0.3e1)*_t125;
  const double _t656 = _t197*_t323;
  const double _t657 = _t197*_t324;
  const double _t658 = _t197*_t326;
  const double _t659 = _t197*_t332;
  const double _t660 = _t139*_t183 + _t143*_t183 + _t293 + _t294 + _t30*_t601 + 0.2e1*_t302 + _t303 + _t585 + _t645 + _t647 + _t656*nb + _t657*nb + _t658*nb + _t659*nb;
  const double _t662 = -_hc3[1]*_t661 + _hc3[3]*_t346*_t59 + _hc4[1]*_t661 + _hc4[3]*_t342*_t62 - _t297 + _t298 + _t299*_t343 + _t300*_t344 - _t589*_t590 + _t589*_t591;
  const double _t663 = _t20*_t347;
  const double _t665 = _t205*_t352;
  const double _t667 = _t106*_t353;
  const double _t669 = _t138*_t267;
  const double _t671 = _t512*_t670;
  const double _t672 = _t506*_t613;
  const double _t673 = _t106*_t356;
  const double _t674 = 0.4e1*_t313;
  const double _t675 = _t142*_t28;
  const double _t676 = _t333*_t352;
  const double _t677 = _t287*_t634;
  const double _t678 = (0.2e1 / 0.3e1)*_t334;
  const double _t679 = _t124*_t359;
  const double _t680 = _t361*_t545;
  const double _t681 = _t35*_t670;
  const double _t682 = _t547*_t681;
  const double _t683 = _t119*_t632;
  const double _t684 = _t119*_t642;
  const double _t686 = _hc3[1]*(-_t460 + _t462) + _hc3[3]*(_t345 * _t345 * _t345) + _hc4[1]*(_t14*_t461 + _t460) + _hc4[3]*(_t128 * _t128 * _t128) + _t343*_t591 + _t344*_t590 + _t590*(-_t312 + _t329) + _t591*(_t312 + _t330);
  const double _t689 = _t360*_t524;
  const double _t690 = _t362*_t524;
  const double _t692 = _t22*_t337;
  const double _t693 = _t22*_t339;
  const double _t694 = _t119*_t553;
  const double _t695 = 0.24e2*_t305;
  const double _t696 = _hc0[0]*_t388;
  const double _t697 = _t377*_t696;
  const double _t698 = _t379*_t68;
  const double _t699 = _t176*_t381;
  const double _t700 = _t179*_t379;
  const double _t701 = _t700*_t76;
  const double _t702 = _t177*_t701;
  const double _t703 = _t181*_t381;
  const double _t704 = _t102*_t378;
  const double _t705 = _t377*_t704;
  const double _t706 = _t206*_t381;
  const double _t707 = _t317*_t381;
  const double _t708 = _t217*_t76;
  const double _t709 = _t117*_t406;
  const double _t710 = _t421*_t709;
  const double _t711 = _hc8[1]*_t117;
  const double _t712 = _t404*_t711;
  const double _t713 = _t106*_t412 + _t535*_t712 + _t705 - _t706 - _t707 - _t708*_t710;
  const double _t715 = _hc9[1]*_t714;
  const double _t716 = _t145*_t247;
  const double _t718 = _hc8[2]*_t283;
  const double _t719 = _hc8[1]*_t714;
  const double _t720 = _t145*_t393;
  const double _t723 = 0.2e1*_t389;
  const double _t724 = _t378*_t97;
  const double _t725 = _t250*_t724;
  const double _t726 = _t106*_t398;
  const double _t727 = _t252*_t381;
  const double _t728 = _t254*_t381;
  const double _t729 = _t259*_t381;
  const double _t730 = _t262*_t381;
  const double _t731 = (0.1e1 / 0.3e1)*_t276;
  const double _t732 = _hc9[1]*_t102*_t405;
  const double _t733 = _t145*_t408;
  const double _t734 = _hc8[1]*_t145;
  const double _t735 = _t14*_t273;
  const double _t736 = _t145*_t406*_t50;
  const double _t737 = _t145*_t407;
  const double _t738 = -_t106*_t402 - _t106*_t422 + _t106*_t423 + _t106*_t723 + _t107*_t418 + _t251*(_t246*_t716 + (0.28e2 / 0.9e1)*_t715 - _t98*(-_hc9[6]*_t717 - _t395*_t565)) + _t253*_t400 + _t258*_t400 + _t261*(-_t247*_t395 - 0.2e1 / 0.3e1*_t385) + _t263*_t396 - _t279*_t396 + _t388*_t567 - _t404*_t732 + _t52*((0.2e1 / 0.3e1)*_t145*_t257*_t99 + (0.1e1 / 0.6e1)*_t2*_t3*_t7*(-_hc8[10]*_t722 - _hc8[6]*_t717 - _hc8[7]*_t721) - _t562*_t720 - 0.14e2 / 0.9e1*_t718 - 0.14e2 / 0.9e1*_t719 + (0.4e1 / 0.3e1)*_t9*_t99*(-_hc8[2]*_t717 - _hc8[3]*_t721 - _hc8[7]*_t722)) - _t559*_t572*_t734 - _t562*_t733 + _t564*_t737 + _t575*_t712 - _t696*_t731 + (0.1e1 / 0.2e1)*_t725 + _t726 - 0.1e1 / 0.2e1*_t727 - 0.1e1 / 0.2e1*_t728 - 0.1e1 / 0.2e1*_t729 - 0.1e1 / 0.2e1*_t730 + _t735*_t736;
  const double _t739 = 0.2e1*_t397 + _t424 + _t723;
  const double _t740 = _t1*(_t175*_t698 + _t208*_t396 + 0.2e1*_t697 - 0.1e1 / 0.2e1*_t699 + _t702 - 0.1e1 / 0.2e1*_t703 + _t713 + _t738) + _t413 + _t739;
  const double _t741 = _hc0[0]*_t415;
  const double _t742 = _t377*_t741;
  const double _t743 = 0.4e1*_t380;
  const double _t744 = (0.2e1 / 0.3e1)*_hc9[1];
  const double _t746 = _hc0[0]*_t117*_t744*_t745;
  const double _t747 = _t421*_t711;
  const double _t751 = _t393*_t69;
  const double _t752 = 0.2e1*_t416;
  const double _t753 = _hc0[0]*_t405*_t744;
  const double _t754 = _t745*_t753;
  const double _t755 = _t271*_t711;
  const double _t756 = _t414*_t755;
  const double _t757 = _t106*_t752 - _t106*_t754 + _t106*_t756 + _t107*((0.8e1 / 0.3e1)*_t390 + (0.8e1 / 0.3e1)*_t392 + _t414*_t751) + (0.1e1 / 0.9e1)*_t14*_t272*_t736 + _t246*_t737 + _t251*((0.8e1 / 0.9e1)*_t166*_t716 + (0.56e2 / 0.9e1)*_t715 - _t98*(-_hc9[6]*_t748 - _t404*_t565)) + _t253*_t420 + _t258*_t420 + _t261*_t388 + _t263*_t418 - _t264*_t381 - _t279*_t418 + _t415*_t567 - _t421*_t732 - _t51*_t734*_t735 + _t52*((0.4e1 / 0.3e1)*_t145*_t257*_t99 + (0.1e1 / 0.6e1)*_t2*_t3*_t7*(-_hc8[10]*_t750 - _hc8[6]*_t748 - _hc8[7]*_t749) - _t564*_t720 - 0.28e2 / 0.9e1*_t718 - 0.28e2 / 0.9e1*_t719 + (0.4e1 / 0.3e1)*_t9*_t99*(-_hc8[2]*_t748 - _hc8[3]*_t749 - _hc8[7]*_t750)) - _t564*_t733 + _t575*_t747 + _t725 + 0.2e1*_t726 - _t727 - _t728 - _t729 - _t730 - _t731*_t741;
  const double _t758 = 0.2e1*_t419;
  const double _t759 = -_t263*_t381 - _t295*_t381 + 0.2e1*_t398 + 0.4e1*_t401 + _t752 - _t754 + _t756 + _t758;
  const double _t760 = _t427*_t696;
  const double _t761 = _t427*_t704;
  const double _t762 = _t311*_t381;
  const double _t763 = _t106*_t428;
  const double _t764 = _t313*_t381;
  const double _t765 = _t315*_t381;
  const double _t766 = _t316*_t381;
  const double _t767 = _t404*_t709;
  const double _t768 = _t395*_t711;
  const double _t769 = _t1*(_t106*_t380 + _t137*_t396 + _t310*_t698 + _t314*_t701 + _t396*_t78 + _t535*_t768 - _t629*_t767 + _t630*_t768 + _t697 + (0.1e1 / 0.2e1)*_t705 - 0.1e1 / 0.2e1*_t706 - 0.1e1 / 0.2e1*_t707 - _t708*_t767 + _t738 + _t760 + (0.1e1 / 0.2e1)*_t761 - 0.1e1 / 0.2e1*_t762 + _t763 - 0.1e1 / 0.2e1*_t764 - 0.1e1 / 0.2e1*_t765 - 0.1e1 / 0.2e1*_t766) + _t383 + _t430 + _t739;
  const double _t770 = _t427*_t741;
  const double _t771 = _t106*_t432 - _t629*_t710 + _t630*_t712 + _t761 - _t764 - _t766;
  const double _t772 = _t353*_t381;
  const double _t773 = _t670*_t700;
  const double _t774 = _t356*_t381;
  const double _t775 = _t1*(_t352*_t698 + _t376*_t396 + _t738 + 0.2e1*_t760 + _t771 - 0.1e1 / 0.2e1*_t772 + _t773 - 0.1e1 / 0.2e1*_t774) + _t433 + _t739;
  const double _t776 = _t439*_t440;
  const double _t777 = _t377*_t776;
  const double _t778 = _hc9[1]*_t435;
  const double _t779 = _hc0[0]*_t778;
  const double _t780 = _t377*_t779;
  const double _t781 = _hc8[2]*_t439;
  const double _t782 = _t78*_t781;
  const double _t783 = _hc8[1]*_t435;
  const double _t784 = _t78*_t783;
  const double _t785 = _t439*_t449;
  const double _t786 = _t78*_t785;
  const double _t787 = _hc9[1]*_t444;
  const double _t788 = _hc0[0]*_t787;
  const double _t789 = _t377*_t788;
  const double _t792 = _hc8[1]*_t790;
  const double _t794 = _hc8[3]*_t95;
  const double _t795 = _t434*_t751;
  const double _t798 = _hc8[7]*_t4;
  const double _t799 = _t261*_t778;
  const double _t800 = _t261*_t787;
  const double _t801 = _t104*_t781;
  const double _t802 = _t107*_t781;
  const double _t804 = _t405*_t440;
  const double _t805 = _t104*_t783;
  const double _t806 = _t104*_t785;
  const double _t807 = _t107*_t783;
  const double _t808 = _t107*_t785;
  const double _t809 = _t274*_t797;
  const double _t811 = _hc8[1]*_t407;
  const double _t812 = -_t381*_t389 - _t381*_t397 + _t388*_t724 + _t396*_t420;
  const double _t813 = _hc8[2]*_t809 - _t106*_t437 + _t106*_t443 - _t106*_t445 + _t251*(_t247*_t791 + _t744*_t790) + _t407*_t791 - 0.1e1 / 0.24e2*_t434*_t755 - _t449*_t809 + _t52*(_t390*_t793 + _t414*_t794 - 0.1e1 / 0.3e1*_t792 - 0.1e1 / 0.24e2*_t795 + _t797*_t798) - 0.1e1 / 0.4e1*_t799 - 0.1e1 / 0.2e1*_t800 - 0.1e1 / 0.4e1*_t801 - 0.1e1 / 0.4e1*_t802 - _t803*_t804 + (0.1e1 / 0.4e1)*_t805 + (0.1e1 / 0.4e1)*_t806 + (0.1e1 / 0.4e1)*_t807 + (0.1e1 / 0.4e1)*_t808 + _t810*_t811 + _t812;
  const double _t814 = _t1*((0.1e1 / 0.2e1)*_t777 - 0.1e1 / 0.2e1*_t780 - 0.1e1 / 0.4e1*_t782 + (0.1e1 / 0.4e1)*_t784 + (0.1e1 / 0.4e1)*_t786 - _t789 + _t813) + _t451;
  const double _t815 = _hc9[1]*_t790;
  const double _t816 = _t386*_t434;
  const double _t817 = _t145*_t794;
  const double _t818 = _t796*_t798;
  const double _t819 = _t415*_t724;
  const double _t820 = _t400*_t418;
  const double _t821 = (0.1e1 / 0.2e1)*_t381;
  const double _t822 = _t274*_t803;
  const double _t824 = _t407*_t823;
  const double _t826 = _hc8[2]*_t822 - _t106*_t436 + _t106*_t442 - _t106*_t453 + _t251*((0.4e1 / 0.3e1)*_t815 + (0.1e1 / 0.6e1)*_t816) - _t408*_t791 - _t416*_t821 - _t419*_t821 - _t449*_t822 + _t52*(_t391*_t438 - _t393*_t791 - 0.2e1 / 0.3e1*_t792 + (0.2e1 / 0.3e1)*_t817 + (0.1e1 / 0.12e2)*_t818) - 0.1e1 / 0.2e1*_t799 - _t800 - 0.1e1 / 0.2e1*_t801 - 0.1e1 / 0.2e1*_t802 - _t804*_t810 + (0.1e1 / 0.2e1)*_t805 + (0.1e1 / 0.2e1)*_t806 + (0.1e1 / 0.2e1)*_t807 + (0.1e1 / 0.2e1)*_t808 + _t811*_t825 + _t812 + (0.1e1 / 0.2e1)*_t819 + _t820 + (0.1e1 / 0.6e1)*_t824;
  const double _t827 = _t1*(_t777 - _t780 - 0.1e1 / 0.2e1*_t782 + (0.1e1 / 0.2e1)*_t784 + (0.1e1 / 0.2e1)*_t786 - 0.2e1*_t789 + _t826) + _t454;
  const double _t828 = _t116*_t117*_t796;
  const double _t829 = _hc8[1]*_t753*_t796 + _hc8[2]*_t828 - _t106*_t456 + _t106*_t457 - _t106*_t458 - _t116*_t711*_t823 + _t251*((0.8e1 / 0.3e1)*_t815 + (0.1e1 / 0.3e1)*_t816) - _t381*_t752 - _t381*_t758 - _t449*_t828 + _t52*(_t417*_t438 - 0.4e1 / 0.3e1*_t792 - 0.1e1 / 0.6e1*_t795 + (0.4e1 / 0.3e1)*_t817 + (0.1e1 / 0.6e1)*_t818) - _t799 - 0.2e1*_t800 - _t801 - _t802 - _t804*_t825 + _t805 + _t806 + _t807 + _t808 + 0.2e1*_t819 + 0.4e1*_t820 + (0.1e1 / 0.3e1)*_t824;
  const double _t830 = _t427*_t776;
  const double _t831 = _t427*_t779;
  const double _t832 = _t137*_t781;
  const double _t833 = _t137*_t783;
  const double _t834 = _t137*_t785;
  const double _t835 = _t427*_t788;
  const double _t836 = _t1*(_t813 + (0.1e1 / 0.2e1)*_t830 - 0.1e1 / 0.2e1*_t831 - 0.1e1 / 0.4e1*_t832 + (0.1e1 / 0.4e1)*_t833 + (0.1e1 / 0.4e1)*_t834 - _t835) + _t451;
  const double _t837 = _t1*(_t826 + _t830 - _t831 - 0.1e1 / 0.2e1*_t832 + (0.1e1 / 0.2e1)*_t833 + (0.1e1 / 0.2e1)*_t834 - 0.2e1*_t835) + _t454;
  const double _t839 = (0.3e1 / 0.4e1)*_t441;
  const double _t843 = _hc8[2]*_t842;
  const double _t845 = _t52*_t842;
  const double _t846 = _hc8[3]*_t845;
  const double _t847 = _hc8[1]*_t842;
  const double _t848 = _t52*_t841;
  const double _t849 = ((_hc8[1]) * (_hc8[1]) * (_hc8[1]))*_t845;
  const double _t850 = _t1*((0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t33*_t48*_t49*_t69*_t840 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc9[1]*_t14*_t33*_t434*_t449*_t48*_t49 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc9[1]*_t33*_t48*_t49*_t7*_t838 + (0.3e1 / 0.8e1)*_hc2[0]*_hc8[1]*_hc8[2]*_t14*_t33*_t35*_t434*_t48*_t49 + (0.3e1 / 0.8e1)*_hc2[0]*_hc8[2]*_t33*_t35*_t48*_t49*_t69*_t840 - 0.3e1 / 0.8e1*_t147*_t844 - 0.3e1 / 0.4e1*_t399*_t843 - 0.3e1 / 0.8e1*_t449*_t848 - _t839*_t841 - _t839*_t847 - 0.1e1 / 0.8e1*_t846 - 0.1e1 / 0.8e1*_t849);
  const double _t851 = _t441*_t841;
  const double _t852 = _t441*_t847;
  const double _t853 = _t1*(0.3e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t33*_t48*_t49*_t69*_t840 + (0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc9[1]*_t14*_t33*_t434*_t449*_t48*_t49 + (0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc9[1]*_t33*_t48*_t49*_t7*_t838 + (0.3e1 / 0.4e1)*_hc2[0]*_hc8[1]*_hc8[2]*_t14*_t33*_t35*_t434*_t48*_t49 + (0.3e1 / 0.4e1)*_hc2[0]*_hc8[2]*_t33*_t35*_t48*_t49*_t69*_t840 - 0.3e1 / 0.4e1*_t147*_t844 - 0.3e1 / 0.2e1*_t399*_t843 - 0.3e1 / 0.4e1*_t449*_t848 - 0.1e1 / 0.4e1*_t846 - 0.1e1 / 0.4e1*_t849 - 0.3e1 / 0.2e1*_t851 - 0.3e1 / 0.2e1*_t852);
  const double _t854 = _t147*_t844;
  const double _t855 = _t1*(0.6e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t33*_t48*_t49*_t69*_t840 + 0.3e1*_hc0[0]*_hc2[0]*_hc9[1]*_t14*_t33*_t434*_t449*_t48*_t49 + 0.3e1*_hc0[0]*_hc2[0]*_hc9[1]*_t33*_t48*_t49*_t7*_t838 + (0.3e1 / 0.2e1)*_hc2[0]*_hc8[1]*_hc8[2]*_t14*_t33*_t35*_t434*_t48*_t49 + (0.3e1 / 0.2e1)*_hc2[0]*_hc8[2]*_t33*_t35*_t48*_t49*_t69*_t840 - 0.3e1*_t399*_t843 - 0.3e1 / 0.2e1*_t449*_t848 - 0.1e1 / 0.2e1*_t846 - 0.1e1 / 0.2e1*_t849 - 0.3e1*_t851 - 0.3e1*_t852 - 0.3e1 / 0.2e1*_t854);

  const double zk = _t53;
  const double dF_dna = _t1*(_t127 + _t57 + _t92) + _t53;
  const double dF_dnb = _t1*(_t127 + _t144 - _t57) + _t53;
  const double dF_dgaa = _t150;
  const double dF_dgab = _t1*(0.2e1*_hc0[0]*_hc2[0]*_hc9[1]*_t145*_t33*_t48*_t49*_t7 - _t148);
  const double dF_dgbb = _t150;
  const double d2F_dna2 = _t1*(_t153 + _t201 + _t226 + _t291) + _t182*_t31 + _t208 + _t292 + _t293*nb + _t294*nb + _t296 + 0.2e1*_t65;
  const double d2F_dna_dnb = _t1*(-_t114*_t182 - _t115 - _t126*na - _t126*nb + _t139*_t318 - _t139*_t321 + _t140*_t323 + _t140*_t324 + _t140*_t326 + _t140*_t332 + _t143*_t318 - _t143*_t321 - _t151*_t304 - _t151*_t306 + _t206 - 0.1e1 / 0.6e1*_t210 - _t211*_t320 - _t214*_t320 - 0.1e1 / 0.6e1*_t219 + _t290 + _t30*_t312 + _t302 + _t303 - _t304*_t305 + _t305*_t306 + _t311 + _t313 + _t315 + _t316 + _t317 - 0.1e1 / 0.6e1*_t319 - 0.1e1 / 0.6e1*_t334 - _t335*_t336 - _t336*_t337 - _t336*_t339 - _t336*_t340 + _t83 + _t91) + _t144 + _t296 + _t92;
  const double d2F_dnb2 = _t1*(_t291 - _t341 + _t365 + _t375) + _t113*_t31 + 0.2e1*_t131 - _t292 + _t296 + _t357*nb + _t358*nb + _t376;
  const double d2F_dna_dgaa = _t411;
  const double d2F_dna_dgab = _t1*(_t413 + _t425) + _t426;
  const double d2F_dna_dgbb = _t411;
  const double d2F_dnb_dgaa = _t431;
  const double d2F_dnb_dgab = _t1*(_t425 + _t433) + _t426;
  const double d2F_dnb_dgbb = _t431;
  const double d2F_dgaa2 = _t452;
  const double d2F_dgaa_dgab = _t455;
  const double d2F_dgaa_dgbb = _t452;
  const double d2F_dgab2 = _t1*_t459;
  const double d2F_dgab_dgbb = _t455;
  const double d2F_dgbb2 = _t452;
  const double d3F_dna3 = _t1*(_t106*_t495 + _t106*_t515 + _t106*_t522 + _t136*(-0.1e1 / 0.2e1*my_piecewise3(_t38, 0, (0.400e3 / 0.9e1)*_t166*_t40*_t73 - _t481/(na * POW_1_3(na)) - 0.100e3 / 0.9e1*_t482 - _t483) - 0.1e1 / 0.2e1*my_piecewise3(_t45, 0, -_t480)) + _t151*_t474 + _t180*(-0.3e1 / 0.2e1*_t169 - 0.3e1 / 0.2e1*_t174) - _t185*_t487 - _t187*_t505 + _t188*_t498 - _t188*_t511 + _t194*_t198*_t525 + _t195*_t498 - _t195*_t511 - _t199*_t510 - _t224*_t542*_t80 + _t267*_t487 - _t335*_t79 - _t340*_t79 + _t464*_t516 + _t464*_t64 - 0.96e2*_t465 - _t466*_t467 + _t467*_t470 + 0.3e1*_t469 + _t471*_t87 + _t473 + 0.60e2*_t476 + _t478 - _t485 - _t486 + _t488*_t489 + 0.3e1*_t491 + 0.3e1*_t492 + 0.3e1*_t493 + 0.3e1*_t494 + 0.3e1*_t497 + _t500 + _t502 + _t504 + _t508*(-0.5e1 / 0.2e1*_t72 - 0.5e1 / 0.2e1*_t75) + 0.3e1*_t514 + _t521*(_t14*_t517 - _t520) + _t525*_t526*_t88 + _t527*_t528 + _t528*_t529 - 0.1e1 / 0.2e1*_t530 + _t531*_t532 + _t534*_t535 + _t535*_t537 + (0.32e2 / 0.3e1)*_t538 - _t540 - _t541 - _t543*_t544 - _t543*_t546 - 0.1e1 / 0.2e1*_t548 + _t549*_t550 + _t549*_t552 + _t553*_t554 + _t553*_t555 + _t579) - _t114*_t484 - _t125*_t79 + 0.3e1*_t162 + _t188*_t525 + _t195*_t525 - _t210 - _t219 + 0.6e1*_t317 - _t335*_t542 - _t340*_t542 - _t485*na - _t486*na + _t495 + _t501*_t81 + _t501*_t90 + _t502*na + _t515 + _t522 + _t56*_t581 - _t580 - _t581*_t96 - _t583 + _t586;
  const double d3F_dna2_dnb = _t1*(_t106*_t176 + _t106*_t181 + _t106*_t366 - _t106*_t371 + _t106*_t615 + _t136*(-0.1e1 / 0.2e1*my_piecewise3(_t38, 0, (0.800e3 / 0.27e2)*_t166*_t40*_t73 - 0.100e3 / 0.27e2*_t482 - _t483) - 0.1e1 / 0.2e1*my_piecewise3(_t45, 0, (0.400e3 / 0.27e2)*_t133*_t166*_t40 - _t480)) + _t140*_t142*_t526 + _t140*_t194*_t325 + _t175*_t355 + _t180*(-0.3e1 / 0.2e1*_t307 - 0.3e1 / 0.2e1*_t309) + _t183*_t323 + _t183*_t324 + _t183*_t326 + _t183*_t332 - _t185*_t372 - _t187*_t610 - _t188*_t321 + _t189 - _t195*_t321 + _t196 + _t198*_t619 - _t199*_t614 + _t200 + _t208*_t253 + _t208*_t258 - _t211*_t607 - _t214*_t607 - _t222*nb - _t224*_t635 - _t225*nb - _t227*_t581 + _t267*_t372 + _t269*_t484 + _t269*_t609 + _t288*_t634 - _t304*_t467 - _t306*_t467 + _t310*_t488 - _t336*_t544 - _t336*_t546 + _t377*_t608 + 0.2e1*_t469 + 0.40e2*_t476 + _t492 + 0.2e1*_t497 + _t508*_t613 + _t514 + _t516*_t592 + _t521*(_t14*_t616 - _t14*_t617 + _t618) + _t527*_t625 + _t529*_t625 - 0.1e1 / 0.6e1*_t530 + _t531*_t632 + _t535*_t626 + _t535*_t633 + (0.64e2 / 0.9e1)*_t538 - 0.2e1 / 0.3e1*_t540 - 0.2e1 / 0.3e1*_t541 - 0.1e1 / 0.6e1*_t548 + _t554*_t632 + _t554*_t642 + _t555*_t632 + _t555*_t642 + _t587 + _t592*_t64 + _t593 - 0.32e2*_t594 + _t595 + _t597 + 0.12e2*_t598 + 0.20e2*_t599 + _t600 + _t601*_t81 + _t602*_t88 + _t603 + _t604 + _t605 + _t606 + (0.8e1 / 0.3e1)*_t611 + _t612 + _t620*_t621 + _t622*_t623 + _t622*_t624 + _t627*na + _t628*_t630 + _t630*_t631 - 0.1e1 / 0.3e1*_t636 + _t637*_t639 + _t637*_t641 + _t639*_t640 + _t640*_t641 + _t650) - _t151*_t651 + _t201 - 0.2e1 / 0.3e1*_t210 - _t211*_t653 - _t214*_t653 - 0.2e1 / 0.3e1*_t219 + 0.4e1*_t317 - _t335*_t655 - _t340*_t655 + _t341 + _t375 + _t615 - _t652*nb - _t654*nb + _t660;
  const double d3F_dna_dnb2 = _t1*(_t106*_t207 - _t106*_t220 + _t106*_t674 - _t106*_t678 + _t136*(-0.1e1 / 0.2e1*my_piecewise3(_t38, 0, (0.400e3 / 0.27e2)*_t166*_t40*_t73 - _t483) - 0.1e1 / 0.2e1*my_piecewise3(_t45, 0, (0.800e3 / 0.27e2)*_t133*_t166*_t40 - _t480 - 0.100e3 / 0.27e2*_t664)) + _t139*_t601 + _t140*_t198*_t361 + _t140*_t359*_t620 + _t142*_t602 + 0.12e2*_t151*_t227 + _t180*_t666 + _t183*_t363 + _t185*_t221 + _t253*_t376 + _t258*_t376 + _t269*_t668 + _t270 + _t288*_t554 + _t288*_t555 - _t304*_t663 + _t306*_t663 + _t318*_t360 + _t318*_t362 - _t321*_t360 - _t321*_t362 + _t325*_t619 - _t336*_t679 - _t336*_t680 - _t338*_t648 + _t355*_t644 - _t359*_t610 - _t363*_t614 - _t369 - _t370 - _t373*na - _t374*na + _t427*_t608 + 0.32e2*_t465 + _t469 + 0.20e2*_t476 + _t491 + _t493 + _t494 + _t497 + _t516*_t662 + _t521*(-_t14*_t616 + _t14*_t617 + _t618) + _t527*_t622 + _t529*_t622 + _t535*_t628 + _t535*_t631 + (0.32e2 / 0.9e1)*_t538 - 0.1e1 / 0.3e1*_t540 + _t554*_t638 + _t555*_t638 - _t587 + 0.2e1*_t593 - _t595 - _t597 - 0.24e2*_t598 + 0.40e2*_t599 - _t600 + 0.2e1*_t606 + (0.4e1 / 0.3e1)*_t611 - _t612 + _t621*_t675 + _t623*_t625 + _t624*_t625 + _t626*_t630 + _t627*nb + _t630*_t633 + _t632*_t634 - 0.2e1 / 0.3e1*_t636 + _t637*_t683 + _t637*_t684 + _t64*_t662 + _t640*_t683 + _t640*_t684 + _t649*_t672 + _t650 + _t656 + _t657 + _t658 + _t659 + _t665 + _t667 + (0.8e1 / 0.3e1)*_t669 + _t671 + _t673 - 0.1e1 / 0.6e1*_t676 + (0.64e2 / 0.9e1)*_t677 - 0.1e1 / 0.6e1*_t682) - _t139*_t685 - _t143*_t685 - _t153 + _t226 - _t305*_t651 + 0.4e1*_t316 - 0.2e1 / 0.3e1*_t319 - _t337*_t655 - _t339*_t655 + _t365 - _t652*na - _t654*na + _t660 + _t674 - _t678;
  const double d3F_dnb3 = _t1*(-_t106*_t334 + _t135*_t354*_t666 + _t136*(-0.1e1 / 0.2e1*my_piecewise3(_t38, 0, -_t483) - 0.1e1 / 0.2e1*my_piecewise3(_t45, 0, (0.400e3 / 0.9e1)*_t133*_t166*_t40 - _t480 - _t481/(nb * POW_1_3(nb)) - 0.100e3 / 0.9e1*_t664)) + 0.4e1*_t138*_t185 - _t138*_t338*_t542 - _t139*_t687 - _t143*_t687 + _t305*_t474 + _t313*_t584 + _t325*_t361*_t525 + _t355*_t688 - _t359*_t505 + _t359*_t525*_t675 - _t360*_t511 - _t362*_t511 - _t363*_t510 + _t363*_t691 - _t466*_t663 - _t470*_t663 - _t473 - _t478 - _t500 + _t503*na + _t516*_t686 + _t521*(-_t14*_t517 - _t520) + _t528*_t623 + _t528*_t624 + _t532*_t634 + _t534*_t630 + _t537*_t630 - _t543*_t679 - _t543*_t680 + _t549*_t637 + _t549*_t640 + _t579 + _t587 + 0.3e1*_t593 + 0.96e2*_t594 + 0.60e2*_t599 + 0.3e1*_t603 + 0.3e1*_t604 + 0.3e1*_t605 + 0.3e1*_t606 - _t636 + _t637*_t694 + _t64*_t686 + _t640*_t694 + 0.3e1*_t665 + 0.3e1*_t667 + 0.4e1*_t669 + 0.3e1*_t671 + _t672*_t681 + 0.3e1*_t673 - 0.1e1 / 0.2e1*_t676 + (0.32e2 / 0.3e1)*_t677 - 0.1e1 / 0.2e1*_t682 + _t689 + _t690 - _t692 - _t693) - _t114*_t668 - _t125*_t22 - _t139*_t510 + _t139*_t691 - _t143*_t510 + _t143*_t691 + 0.6e1*_t313 + 0.6e1*_t316 - _t319 - _t334 + 0.3e1*_t348 + 0.3e1*_t353 + 0.3e1*_t356 + _t363*_t501*na - _t56*_t695 + _t580 + _t583 + _t586 + _t689*nb + _t690*nb - _t692*nb - _t693*nb - _t695*_t96;
  const double d3F_dna2_dgaa = _t740;
  const double d3F_dna2_dgab = _t1*(_t106*_t743 - _t207*_t381 + _t208*_t418 - _t209*_t381 + _t489*_t698 + _t535*_t747 - _t699 + 0.2e1*_t702 - _t703 + 0.2e1*_t705 - _t708*_t746 + 0.2e1*_t742 + _t757) - _t208*_t381 + _t743 + _t759;
  const double d3F_dna2_dgbb = _t740;
  const double d3F_dna_dnb_dgaa = _t769;
  const double d3F_dna_dnb_dgab = _t1*(_t137*_t418 + _t418*_t78 + _t644*_t698 + _t646*_t701 + _t713 + _t742 + _t757 - _t762 - _t765 + _t770 + _t771) + _t413 + _t433 + _t759;
  const double d3F_dna_dnb_dgbb = _t769;
  const double d3F_dnb2_dgaa = _t775;
  const double d3F_dnb2_dgab = _t1*(-_t366*_t381 - _t367*_t381 + _t376*_t418 - _t629*_t746 + _t630*_t747 + _t688*_t698 + _t757 + 0.2e1*_t761 + 0.4e1*_t763 + 0.2e1*_t770 - _t772 + 0.2e1*_t773 - _t774) - _t376*_t381 + 0.4e1*_t428 + _t759;
  const double d3F_dnb2_dgbb = _t775;
  const double d3F_dna_dgaa2 = _t814;
  const double d3F_dna_dgaa_dgab = _t827;
  const double d3F_dna_dgaa_dgbb = _t814;
  const double d3F_dna_dgab2 = _t1*(0.2e1*_t777 - 0.2e1*_t780 - _t782 + _t784 + _t786 - 0.4e1*_t789 + _t829) + _t459;
  const double d3F_dna_dgab_dgbb = _t827;
  const double d3F_dna_dgbb2 = _t814;
  const double d3F_dnb_dgaa2 = _t836;
  const double d3F_dnb_dgaa_dgab = _t837;
  const double d3F_dnb_dgaa_dgbb = _t836;
  const double d3F_dnb_dgab2 = _t1*(_t829 + 0.2e1*_t830 - 0.2e1*_t831 - _t832 + _t833 + _t834 - 0.4e1*_t835) + _t459;
  const double d3F_dnb_dgab_dgbb = _t837;
  const double d3F_dnb_dgbb2 = _t836;
  const double d3F_dgaa3 = _t850;
  const double d3F_dgaa2_dgab = _t853;
  const double d3F_dgaa2_dgbb = _t850;
  const double d3F_dgaa_dgab2 = _t855;
  const double d3F_dgaa_dgab_dgbb = _t853;
  const double d3F_dgaa_dgbb2 = _t850;
  const double d3F_dgab3 = _t1*(0.12e2*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t33*_t48*_t49*_t69*_t840 + 0.6e1*_hc0[0]*_hc2[0]*_hc9[1]*_t14*_t33*_t434*_t449*_t48*_t49 + 0.6e1*_hc0[0]*_hc2[0]*_hc9[1]*_t33*_t48*_t49*_t7*_t838 + 0.3e1*_hc2[0]*_hc8[1]*_hc8[2]*_t14*_t33*_t35*_t434*_t48*_t49 + 0.3e1*_hc2[0]*_hc8[2]*_t33*_t35*_t48*_t49*_t69*_t840 - _hc8[1]*_t441*_t856 - _hc8[2]*_t399*_t856 - 0.3e1*_t449*_t848 - _t846 - _t849 - 0.6e1*_t851 - 0.3e1*_t854);
  const double d3F_dgab2_dgbb = _t855;
  const double d3F_dgab_dgbb2 = _t853;
  const double d3F_dgbb3 = _t850;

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
  assert(p->params != NULL);
  const gga_c_p86vwn_params *params = (const gga_c_p86vwn_params *)(p->params);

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
  const double _t14 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t15 = (_t11 * _t11 * _t11 * _t11);
  const double _t16 = _t14*_t15;
  const double _t18 = M_CBRT2;
  const double _t19 = (0.1e1 / ((0.2e1*_t18 - 0.2e1)));
  const double _t22 = 0.4e1*na;
  const double _t23 = (0.1e1 / (_t1 * _t1));
  const double _t25 = (_t11 * _t11);
  const double _t26 = _t23*_t25 + 0.1e1;
  const double _t27 = (0.9e1 / 0.4e1)*_t18 - 0.9e1 / 0.4e1;
  const double _t33 = M_SQRT2;
  const double _t36 = 0.2e1*na;
  const double _t37 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t38 = _t12*(_t36 - _t37) <= 0;
  const double _t39 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t40 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t41 = _t40*(na * POW_1_3(na) * POW_1_3(na));
  const double _t42 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t43 = 0.2e1*_t42;
  const double _t44 = 0.2e1*nb;
  const double _t45 = -_t44;
  const double _t46 = _t12*(-_t37 - _t45) <= 0;
  const double _t47 = _t40*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t48 = my_piecewise3(_t38, _t39, _t41*_t43) + my_piecewise3(_t46, _t39, _t43*_t47);
  const double _t49 = pow(_t48, -0.1e1 / 0.2e1);
  const double _t56 = (_t11 * _t11 * _t11);
  const double _t57 = _t14*_t56;
  const double _t59 = -_t11*_t23;
  const double _t60 = _t12 + _t59;
  const double _t61 = -_t12;
  const double _t62 = _t11*_t23;
  const double _t63 = _t61 + _t62;
  const double _t67 = pow(_t48, -0.3e1 / 0.2e1);
  const double _t70 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t71 = (0.10e2 / 0.3e1)*_t70;
  const double _t72 = _t47*_t71;
  const double _t73 = my_piecewise3(_t46, 0, -_t72);
  const double _t74 = (POW_1_3(na) * POW_1_3(na));
  const double _t75 = _t41*_t71;
  const double _t76 = my_piecewise3(_t38, 0, (0.10e2 / 0.3e1)*_t40*_t42*_t74 - _t75);
  const double _t77 = -0.1e1 / 0.2e1*_t73 - 0.1e1 / 0.2e1*_t76;
  const double _t80 = 0.4e1*nb;
  const double _t83 = _t22*_t23;
  const double _t85 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t86 = 0.2e1*_t85;
  const double _t87 = _t25*_t86;
  const double _t88 = _t36 + _t45;
  const double _t89 = _t23*_t88 - _t87;
  const double _t94 = _t4*_t7;
  const double _t95 = (0.1e1 / 0.6e1)*_t94;
  const double _t96 = pow(_t1, -0.5e1);
  const double _t97 = _t15*_t96;
  const double _t98 = (0.1e1 / 0.3e1)*_t94;
  const double _t99 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t100 = _t9*_t99;
  const double _t106 = (0.4e1 / 0.3e1)*_t100;
  const double _t109 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t114 = 0.8e1*na;
  const double _t118 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t119 = M_CBRT3;
  const double _t120 = _t118*_t119;
  const double _t123 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t124 = _t123*_t4;
  const double _t126 = _t26*_t27;
  const double _t132 = _t12 + _t62;
  const double _t133 = _t59 + _t61;
  const double _t136 = my_piecewise3(_t38, 0, -_t75);
  const double _t137 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t138 = my_piecewise3(_t46, 0, (0.10e2 / 0.3e1)*_t137*_t40*_t42 - _t72);
  const double _t139 = -0.1e1 / 0.2e1*_t136 - 0.1e1 / 0.2e1*_t138;
  const double _t144 = _t83*nb;
  const double _t145 = -_t88;
  const double _t146 = _t145*_t23 - _t87;
  const double _t149 = (0.1e1 / (_t9));
  const double _t150 = _t149*_t7;
  const double _t156 = 0.8e1*_t57;
  const double _t158 = -_t63;
  const double _t159 = (_t158 * _t158);
  const double _t160 = 0.2e1*_t23;
  const double _t161 = -_t160 + _t85*_t88;
  const double _t162 = _t145*_t85;
  const double _t163 = _t160 + _t162;
  const double _t164 = (_t63 * _t63);
  const double _t168 = 0.32e2*_t56;
  const double _t170 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t171 = (0.80e2 / 0.9e1)*_t170;
  const double _t172 = _t171*_t47;
  const double _t173 = my_piecewise3(_t46, 0, _t172);
  const double _t174 = _t40/POW_1_3(na);
  const double _t175 = (0.20e2 / 0.9e1)*_t42;
  const double _t176 = _t40*_t74;
  const double _t177 = _t176*_t70;
  const double _t178 = _t171*_t41;
  const double _t179 = my_piecewise3(_t38, 0, _t174*_t175 - 0.100e3 / 0.9e1*_t177 + _t178);
  const double _t180 = -0.1e1 / 0.2e1*_t173 - 0.1e1 / 0.2e1*_t179;
  const double _t182 = pow(_t48, -0.5e1 / 0.2e1);
  const double _t184 = -0.3e1 / 0.2e1*_t73 - 0.3e1 / 0.2e1*_t76;
  const double _t187 = 0.8e1*nb;
  const double _t188 = _t187*_t23;
  const double _t195 = _t114 - 0.8e1*nb;
  const double _t196 = 0.6e1*_t14;
  const double _t197 = _t196*_t25;
  const double _t198 = _t160 + _t197;
  const double _t199 = -_t195*_t85 + _t198;
  const double _t204 = _t114*_t23;
  const double _t207 = 0.8e1*_t97;
  const double _t217 = 0.16e2*_t85;
  const double _t238 = 0.12e2*_t14;
  const double _t241 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t242 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t241;
  const double _t244 = (0.1e1 / 0.36e2)*_t70;
  const double _t245 = _t4*_t99;
  const double _t246 = (0.2e1 / 0.9e1)*_t245;
  const double _t249 = _t16*_t19;
  const double _t252 = pow(_t1, -0.6e1);
  const double _t255 = (0.4e1 / 0.9e1)*_t245;
  const double _t256 = _t123*_t9;
  const double _t257 = (0.56e2 / 0.9e1)*_t256;
  const double _t259 = _t170*_t9;
  const double _t266 = (0.28e2 / 0.9e1)*_t256;
  const double _t276 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t279 = 0.24e2*nb;
  const double _t293 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t298 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t299 = _t298*_t4;
  const double _t318 = 0.4e1*_t97;
  const double _t320 = 0.4e1*_t57;
  const double _t321 = my_piecewise3(_t38, 0, -0.50e2 / 0.9e1*_t177 + _t178);
  const double _t322 = _t137*_t40;
  const double _t323 = _t322*_t70;
  const double _t324 = my_piecewise3(_t46, 0, _t172 - 0.50e2 / 0.9e1*_t323);
  const double _t325 = -0.1e1 / 0.2e1*_t321 - 0.1e1 / 0.2e1*_t324;
  const double _t327 = 0.4e1*_t23;
  const double _t330 = -0.3e1 / 0.2e1*_t136 - 0.3e1 / 0.2e1*_t138;
  const double _t335 = _t23*_t80;
  const double _t338 = _t114*_t85;
  const double _t339 = _t338*nb;
  const double _t345 = -_t160;
  const double _t346 = _t22 - 0.4e1*nb;
  const double _t347 = -_t346*_t85;
  const double _t348 = _t346*_t85;
  const double _t349 = _t197 + _t345 + _t347 + _t348;
  const double _t354 = (0.2e1 / 0.3e1)*na;
  const double _t356 = _t354*nb;
  const double _t362 = (_t132 * _t132);
  const double _t363 = _t160 + _t85*_t88;
  const double _t364 = _t162 + _t345;
  const double _t365 = -_t132;
  const double _t366 = (_t365 * _t365);
  const double _t369 = my_piecewise3(_t38, 0, _t178);
  const double _t370 = _t40/POW_1_3(nb);
  const double _t371 = my_piecewise3(_t46, 0, _t172 + _t175*_t370 - 0.100e3 / 0.9e1*_t323);
  const double _t372 = -0.1e1 / 0.2e1*_t369 - 0.1e1 / 0.2e1*_t371;
  const double _t380 = _t195*_t85 + _t198;
  const double _t383 = _t204*nb;
  const double _t387 = _t217*nb;
  const double _t404 = _t149*_t99;
  const double _t407 = (0.1e1 / 0.6e1)*_t70;
  const double _t413 = (0.1e1 / 0.12e2)*_t70;
  const double _t414 = _t149*_t4;
  const double _t436 = (0.1e1 / 0.3e1)*_t70;
  const double _t456 = pow(_t8, -0.3e1 / 0.2e1);
  const double _t457 = _t456*_t7;
  const double _t460 = (0.1e1 / (_t8));
  const double _t461 = _t460*_t70;
  const double _t470 = (0.1e1 / 0.4e1)*_t70;
  const double _t471 = _t460*_t470;
  const double _t486 = 0.12e2*_t97;
  const double _t488 = _t238*_t56;
  const double _t493 = 0.240e3*_t252;
  const double _t495 = 0.48e2*nb;
  const double _t496 = _t495*_t85;
  const double _t509 = _t279*_t85;
  const double _t532 = (_t158 * _t158 * _t158);
  const double _t533 = 0.6e1*_t85;
  const double _t534 = 0.6e1*na - 0.6e1*nb;
  const double _t535 = -_t534;
  const double _t536 = _t14*_t535;
  const double _t537 = _t533 + _t536;
  const double _t538 = -_t14*_t534;
  const double _t539 = -_t533 - _t538;
  const double _t540 = (_t63 * _t63 * _t63);
  const double _t541 = -_t327 + _t346*_t85;
  const double _t542 = _t327 + _t347;
  const double _t545 = 0.96e2*_t56;
  const double _t548 = (0.880e3 / 0.27e2)*_t293;
  const double _t549 = _t47*_t548;
  const double _t550 = my_piecewise3(_t46, 0, -_t549);
  const double _t551 = (0.1e1 / (na * POW_1_3(na)));
  const double _t552 = _t40*_t42;
  const double _t553 = (0.20e2 / 0.27e2)*_t552;
  const double _t554 = _t174*_t70;
  const double _t555 = _t41*_t548;
  const double _t556 = my_piecewise3(_t38, 0, (0.400e3 / 0.9e1)*_t170*_t40*_t74 - _t551*_t553 - 0.100e3 / 0.9e1*_t554 - _t555);
  const double _t557 = -0.1e1 / 0.2e1*_t550 - 0.1e1 / 0.2e1*_t556;
  const double _t559 = -0.3e1 / 0.2e1*_t173 - 0.3e1 / 0.2e1*_t179;
  const double _t568 = 0.12e2*_t23*nb;
  const double _t569 = _t23*_t279;
  const double _t571 = -0.5e1 / 0.2e1*_t73 - 0.5e1 / 0.2e1*_t76;
  const double _t572 = pow(_t48, -0.7e1 / 0.2e1);
  const double _t579 = 0.36e2*na - 0.36e2*nb;
  const double _t580 = 0.12e2*_t85;
  const double _t581 = 0.24e2*_t96;
  const double _t582 = _t25*_t581;
  const double _t583 = _t580 + _t582;
  const double _t584 = _t14*_t579 - _t583;
  const double _t587 = 0.12e2*na;
  const double _t588 = _t23*_t587;
  const double _t598 = 0.36e2*_t14;
  const double _t613 = 0.72e2*_t14;
  const double _t638 = _t27*_t89;
  const double _t651 = (0.1e1 / (M_PI));
  const double _t653 = (0.1e1 / 0.36e2)*_t14;
  const double _t654 = (0.14e2 / 0.27e2)*_t124;
  const double _t656 = (0.2e1 / 0.27e2)*_t170;
  const double _t658 = _t242*_t70;
  const double _t662 = pow(_t1, -0.7e1);
  const double _t664 = (0.28e2 / 0.27e2)*_t124;
  const double _t665 = _t298*_t9;
  const double _t667 = _t293*_t9;
  const double _t671 = (0.8e1 / 0.3e1)*_t100;
  const double _t673 = (0.2e1 / 0.9e1)*_t259;
  const double _t680 = (0.280e3 / 0.27e2)*_t665;
  const double _t696 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t708 = 0.96e2*na;
  const double _t713 = (0.2e1 / 0.9e1)*_t170;
  const double _t719 = _t252*nb;
  const double _t720 = _t719*na;
  const double _t728 = _t4*nb;
  const double _t731 = (0.524e3 / 0.27e2)*na;
  const double _t734 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t740 = 0.24e2*_t14;
  const double _t741 = _t56*_t740;
  const double _t748 = _t25*_t598;
  const double _t749 = (0.2e1 / 0.3e1)*_t245;
  const double _t758 = _t536 + _t86;
  const double _t759 = -_t538 - _t86;
  const double _t760 = 0.4e1*_t85;
  const double _t780 = my_piecewise3(_t46, 0, (0.400e3 / 0.27e2)*_t137*_t170*_t40 - _t549);
  const double _t781 = my_piecewise3(_t38, 0, (0.800e3 / 0.27e2)*_t170*_t40*_t74 - 0.100e3 / 0.27e2*_t554 - _t555);
  const double _t782 = -0.1e1 / 0.2e1*_t780 - 0.1e1 / 0.2e1*_t781;
  const double _t784 = 0.8e1*_t23;
  const double _t789 = -0.3e1 / 0.2e1*_t321 - 0.3e1 / 0.2e1*_t324;
  const double _t800 = 0.24e2*na;
  const double _t805 = -0.5e1 / 0.2e1*_t136 - 0.5e1 / 0.2e1*_t138;
  const double _t808 = _t387*na;
  const double _t816 = -_t279 + _t800;
  const double _t817 = -_t582;
  const double _t818 = _t587 - 0.12e2*nb;
  const double _t819 = -_t14*_t818;
  const double _t820 = _t760 + _t819;
  const double _t821 = _t14*_t816 + _t817 + _t820;
  const double _t826 = _t14*_t279;
  const double _t829 = _t14*_t495;
  const double _t840 = (0.4e1 / 0.3e1)*na;
  const double _t845 = _t146*_t27;
  const double _t856 = 0.2e1*_t325;
  const double _t877 = 0.16e2*_t97;
  const double _t880 = 0.32e2*_t85;
  const double _t898 = _t11*_t196;
  const double _t899 = _t11*_t760;
  const double _t906 = my_piecewise3(_t38, 0, (0.400e3 / 0.27e2)*_t170*_t40*_t74 - _t555);
  const double _t907 = _t370*_t70;
  const double _t908 = my_piecewise3(_t46, 0, (0.800e3 / 0.27e2)*_t137*_t170*_t40 - _t549 - 0.100e3 / 0.27e2*_t907);
  const double _t909 = -0.1e1 / 0.2e1*_t906 - 0.1e1 / 0.2e1*_t908;
  const double _t912 = -0.3e1 / 0.2e1*_t369 - 0.3e1 / 0.2e1*_t371;
  const double _t915 = _t217*na;
  const double _t921 = 0.48e2*na;
  const double _t927 = _t330*_t805;
  const double _t937 = -_t816;
  const double _t938 = _t14*_t818;
  const double _t939 = _t14*_t937 + _t760 + _t817 + _t938;
  const double _t966 = _t85*_t921;
  const double _t981 = (_t132 * _t132 * _t132);
  const double _t982 = -_t533 + _t536;
  const double _t983 = _t14*_t534 + _t533;
  const double _t984 = (_t365 * _t365 * _t365);
  const double _t985 = -_t327 + _t347;
  const double _t986 = _t327 + _t348;
  const double _t990 = my_piecewise3(_t38, 0, -_t555);
  const double _t991 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t992 = my_piecewise3(_t46, 0, (0.400e3 / 0.9e1)*_t137*_t170*_t40 - _t549 - _t553*_t991 - 0.100e3 / 0.9e1*_t907);
  const double _t993 = -0.1e1 / 0.2e1*_t990 - 0.1e1 / 0.2e1*_t992;
  const double _t1003 = _t23*_t800;
  const double _t1009 = -_t14*_t579 - _t583;
  const double _t1012 = _t588*nb;
  const double _t1021 = _t613*nb;
  const double _t1066 = (0.2e1 / 0.3e1)*_t404;
  const double _t1067 = _t413*_t414;
  const double _t1069 = _t123*_t149;
  const double _t1079 = (0.2e1 / 0.3e1)*_t170;
  const double _t1134 = (0.4e1 / 0.3e1)*_t404;
  const double _t1135 = _t407*_t414;
  const double _t1139 = (0.4e1 / 0.3e1)*_t170;
  const double _t1156 = (0.1e1 / 0.9e1)*_t14;
  const double _t1158 = (0.4e1 / 0.9e1)*_t170;
  const double _t1229 = _t456*_t99;
  const double _t1234 = (0.1e1 / 0.3e1)*_t460;
  const double _t1238 = (0.1e1 / 0.24e2)*_t4;
  const double _t1239 = _t1238*_t456;
  const double _t1246 = _t14*_t460;
  const double _t1251 = (0.1e1 / 0.24e2)*_t70;
  const double _t1256 = _t413*_t456;
  const double _t1258 = (0.1e1 / 0.6e1)*_t460;
  const double _t1259 = _t1258*_t14;
  const double _t1279 = (0.1e1 / 0.12e2)*_t4;
  const double _t1302 = _t407*_t456;
  const double _t1305 = _t1234*_t14;
  const double _t1318 = _t1258*_t4;
  const double _t1355 = pow(_t8, -0.5e1 / 0.2e1);
  const double _t1357 = (0.1e1 / (_t8 * _t8));
  const double _t1358 = (0.3e1 / 0.4e1)*_t1357;
  const double _t1360 = _t14*_t456;
  const double _t1361 = (0.3e1 / 0.4e1)*_t1360;
  const double _t1363 = _t1355*_t7;
  const double _t1381 = (0.3e1 / 0.4e1)*_t1363;
  const double _t1384 = _t1358*_t70;
  const double _t1395 = _t196*_t456;
  const double _t1399 = -_t816*_t96;
  const double _t1400 = _t937*_t96;
  const double _t1401 = _t11*_t86;
  const double _t1402 = _t1401 + _t345;
  const double _t1403 = -_t14*_t818;
  const double _t1404 = 0.6e1*_t23;
  const double _t1407 = _t535*_t85;
  const double _t1414 = 0.192e3*_t56;
  const double _t1418 = 0.48e2*_t97;
  const double _t1425 = 0.16e2*_t57;
  const double _t1428 = 0.48e2*_t14;
  const double _t1429 = _t1428*_t88;
  const double _t1430 = 0.48e2*_t57;
  const double _t1431 = _t25*_t613;
  const double _t1432 = _t15*_t252;
  const double _t1433 = 0.120e3*_t1432;
  const double _t1436 = (0.12320e5 / 0.81e2)*_t734;
  const double _t1437 = _t1436*_t47;
  const double _t1438 = (0.80e2 / 0.81e2)*_t552;
  const double _t1439 = _t40*_t70;
  const double _t1440 = _t1439*_t551;
  const double _t1441 = _t170*_t174;
  const double _t1442 = _t176*_t293;
  const double _t1443 = _t1436*_t41;
  const double _t1445 = 0.192e3*nb;
  const double _t1446 = _t1445*_t85;
  const double _t1449 = 0.96e2*nb;
  const double _t1450 = _t1449*_t85;
  const double _t1472 = 0.16e2*_t23;
  const double _t1473 = _t1472*nb;
  const double _t1476 = _t23*_t495;
  const double _t1480 = 0.288e3*nb;
  const double _t1485 = 0.384e3*nb;
  const double _t1487 = _t708*_t85;
  const double _t1488 = _t1487*nb;
  const double _t1489 = _t880*na;
  const double _t1490 = _t1489*nb;
  const double _t1492 = 0.2e1*_t571;
  const double _t1495 = 0.3e1*_t180;
  const double _t1499 = 0.192e3*na;
  const double _t1500 = _t1499 - 0.192e3*nb;
  const double _t1501 = _t25*_t252;
  const double _t1502 = 0.120e3*_t1501;
  const double _t1503 = _t1502 + _t613;
  const double _t1519 = _t1473*na;
  const double _t1520 = _t569*na;
  const double _t1521 = 0.144e3*na;
  const double _t1522 = _t14*_t1521;
  const double _t1523 = _t1522*nb;
  const double _t1524 = _t14*_t1480;
  const double _t1542 = (0.8e1 / 0.9e1)*_t170;
  const double _t1562 = 0.2e1*_t180;
  const double _t1575 = na*nb;
  const double _t1591 = _t199*_t27;
  const double _t1597 = _t126*_t1575;
  const double _t1613 = (0.2e1 / 0.9e1)*_t96;
  const double _t1614 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t1615 = _t1614*_t2;
  const double _t1616 = (0.1e1 / 0.216e3)*_t109;
  const double _t1617 = (0.140e3 / 0.81e2)*_t299;
  const double _t1618 = (0.7e1 / 0.27e2)*_t293;
  const double _t1619 = _t109*_t9;
  const double _t1621 = (0.28e2 / 0.3e1)*_t256;
  const double _t1652 = _t126*na;
  const double _t1659 = 0.144e3*_t14;
  const double _t1662 = _t1499*_t85;
  const double _t1665 = _t114*nb;
  const double _t1672 = _t11*_t533;
  const double _t1684 = 0.36e2*_t97;
  const double _t1691 = _t145*_t598;
  const double _t1692 = 0.60e2*_t1432;
  const double _t1697 = _t293*_t322;
  const double _t1698 = 0.48e2*_t85;
  const double _t1699 = 0.12e2*_t23;
  const double _t1701 = 0.24e2*_t23;
  const double _t1711 = _t800*_t85;
  const double _t1717 = 0.2e1*_t789;
  const double _t1718 = 0.2e1*_t782;
  const double _t1729 = 0.144e3*nb;
  const double _t1732 = _t96*nb;
  const double _t1733 = _t1732*_t708;
  const double _t1734 = _t496*na;
  const double _t1735 = _t509*na;
  const double _t1739 = 0.3e1*_t325;
  const double _t1745 = _t1521 - 0.144e3*nb;
  const double _t1746 = -_t495 + _t921;
  const double _t1752 = _t1012*_t349;
  const double _t1753 = _t1021*na;
  const double _t1758 = -0.7e1 / 0.2e1*_t136 - 0.7e1 / 0.2e1*_t138;
  const double _t1787 = _t36*nb;
  const double _t1845 = _t15*_t581;
  const double _t1851 = 0.216e3*nb;
  const double _t1852 = _t14*_t1851;
  const double _t1862 = 0.8e1*_t1501;
  const double _t1863 = _t11*_t238;
  const double _t1864 = 0.8e1*_t11*_t85;
  const double _t1865 = _t11*_t581;
  const double _t1870 = _t145*_t740;
  const double _t1873 = _t238*_t25;
  const double _t1874 = 0.20e2*_t1432;
  const double _t1876 = _t170*_t370;
  const double _t1886 = _t880*nb;
  const double _t1889 = 0.2e1*_t909;
  const double _t1892 = 0.4e1*_t325;
  const double _t1899 = _t1472*na;
  const double _t1902 = _t14*_t921;
  const double _t1903 = _t14*_t1449;
  const double _t1910 = -0.5e1 / 0.2e1*_t369 - 0.5e1 / 0.2e1*_t371;
  const double _t1914 = _t1499*_t1732;
  const double _t1915 = 0.2e1*_t912;
  const double _t1926 = -_t740;
  const double _t1927 = _t708 - 0.96e2*nb;
  const double _t1929 = _t826*na;
  const double _t1931 = _t14*_t708*nb;
  const double _t1945 = (0.8e1 / 0.3e1)*na;
  const double _t1996 = 0.64e2*_t85;
  const double _t1997 = _t1996*nb;
  const double _t1999 = _t1997*na;
  const double _t2000 = _t1521*nb;
  const double _t2003 = (0.16e2 / 0.3e1)*na;
  const double _t2004 = (0.16e2 / 0.3e1)*nb;
  const double _t2008 = 0.18e2*_t14;
  const double _t2009 = _t11*_t2008;
  const double _t2014 = _t1439*_t991;
  const double _t2016 = -0.3e1 / 0.2e1*_t990 - 0.3e1 / 0.2e1*_t992;
  const double _t2020 = 0.3e1*_t912;
  const double _t2029 = _t1910*_t330;
  const double _t2031 = _t1480*_t96;
  const double _t2032 = 0.2e1*_t372;
  const double _t2035 = 0.6e1*_t325;
  const double _t2060 = _t1401 + _t160;
  const double _t2062 = _t1428*_t145;
  const double _t2066 = 0.3e1*_t372;
  const double _t2068 = _t23*_t921;
  const double _t2069 = 0.288e3*na;
  const double _t2070 = _t14*_t2069;
  const double _t2072 = _t1485*_t96;
  const double _t2073 = 0.8e1*_t372;
  const double _t2076 = 0.16e2*na;
  const double _t2084 = _t1476*na;
  const double _t2127 = (0.1e1 / 0.3e1)*_t170;
  const double _t2130 = (0.1e1 / 0.6e1)*_t14;
  const double _t2142 = _t149*_t298;
  const double _t2144 = (0.14e2 / 0.9e1)*_t293;
  const double _t2145 = (0.14e2 / 0.9e1)*_t1069;
  const double _t2146 = _t170*_t414;
  const double _t2150 = (0.28e2 / 0.9e1)*_t1069;
  const double _t2151 = (0.1e1 / 0.9e1)*_t2146;
  const double _t2169 = _t109*_t149;
  const double _t2170 = (0.1e1 / 0.36e2)*_t2169;
  const double _t2176 = (0.14e2 / 0.27e2)*_t293;
  const double _t2185 = _t149*_t96;
  const double _t2186 = (0.1e1 / 0.12e2)*_t14;
  const double _t2220 = (0.1e1 / 0.3e1)*_t14;
  const double _t2223 = (0.28e2 / 0.9e1)*_t293;
  const double _t2224 = (0.8e1 / 0.3e1)*_t404;
  const double _t2225 = (0.2e1 / 0.9e1)*_t2146;
  const double _t2267 = (0.1e1 / 0.9e1)*_t170;
  const double _t2296 = (0.2e1 / 0.9e1)*_t14;
  const double _t2389 = _t123*_t456;
  const double _t2392 = (0.1e1 / 0.3e1)*_t1229;
  const double _t2398 = _t460*_t96;
  const double _t2399 = (0.1e1 / 0.18e2)*_t2398;
  const double _t2401 = _t1234*_t170;
  const double _t2402 = (0.1e1 / 0.3e1)*_t2185;
  const double _t2403 = _t1238*_t1246;
  const double _t2414 = (0.1e1 / 0.9e1)*_t2398;
  const double _t2415 = _t109*_t460;
  const double _t2416 = (0.1e1 / 0.36e2)*_t2415;
  const double _t2425 = _t1613*_t460;
  const double _t2426 = (0.1e1 / 0.12e2)*_t1246;
  const double _t2437 = (0.2e1 / 0.3e1)*_t1229;
  const double _t2438 = (0.2e1 / 0.3e1)*_t2185;
  const double _t2439 = _t1246*_t1279;
  const double _t2457 = (0.4e1 / 0.9e1)*_t2398;
  const double _t2470 = _t436*_t456;
  const double _t2488 = (0.4e1 / 0.3e1)*_t1229;
  const double _t2489 = (0.4e1 / 0.3e1)*_t2185;
  const double _t2490 = _t1318*_t14;
  const double _t2519 = (0.1e1 / 0.24e2)*_t1246;
  const double _t2571 = _t1357*_t70;
  const double _t2575 = _t1355*_t99;
  const double _t2577 = _t1355*_t70;
  const double _t2599 = _t1357*_t14;
  const double _t2600 = (0.1e1 / 0.4e1)*_t2599;
  const double _t2621 = _t2577*_t5;
  const double _t2640 = _t7/pow(_t8, 0.7e1 / 0.2e1);
  const double _t2642 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t2644 = _t2642*_t70;
  const double _t2645 = (0.15e2 / 0.4e1)*_t2644;
  const double _t2647 = _t1355*_t14;
  const double _t2648 = (0.9e1 / 0.4e1)*_t2647;
  const double _t2654 = (0.15e2 / 0.16e2)*_t2644;
  const double _t2655 = (0.3e1 / 0.8e1)*_t2647;
  const double _t2673 = (0.15e2 / 0.2e1)*_t2644;
  const double _t2674 = (0.9e1 / 0.2e1)*_t2647;
  const double _t2675 = (0.15e2 / 0.8e1)*_t2644;
  const double _t2676 = (0.3e1 / 0.4e1)*_t2647;
  const double _t2680 = _t109*_t1358;
  const double _t2682 = 0.15e2*_t2644;
  const double _t2683 = 0.9e1*_t2647;
  const double _t2684 = (0.3e1 / 0.2e1)*_t2647;
  const double _t2688 = _t1355*_t2008;
  const double _t2689 = 0.3e1*_t2647;
  const double _t2693 = _t1355*_t598;
  const double _t2694 = _t1355*_t196;
  double _hc0[15];
  p86_x1(p, _t6, _t10, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t6, _t10, _hc1);
  double _hc2[5];
  p86_CC(p, _t6, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, _t13, _hc3);
  double _hc4[5];
  opz_pow_n_4_3(p, -_t13, _hc4);
  double _hc5[15];
  DMC(p, _t6, 0, _hc5);
  double _hc6[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t6, _hc6);
  double _hc7[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t6, _hc7);
  double _hc8[15];
  p86_mPhi(p, _t6, 0, _hc8);
  double _hc9[15];
  p86_x1(p, _t6, 0, _hc9);
  const double _t17 = _hc3[0] + _hc4[0] - 0.2e1;
  const double _t20 = _hc5[0]*_t19;
  const double _t21 = _t17*_t20;
  const double _t24 = _t17*_t19;
  const double _t28 = _hc6[0]*_t27;
  const double _t29 = _t26*_t28;
  const double _t30 = _t24*_t29;
  const double _t31 = _t23*_t30;
  const double _t32 = _t22*_t31;
  const double _t34 = _hc2[0]*_t33;
  const double _t35 = ((_hc0[0]) * (_hc0[0]));
  const double _t50 = exp(-_hc1[0]);
  const double _t51 = _t49*_t50;
  const double _t52 = _t35*_t51;
  const double _t53 = _t34*_t52;
  const double _t54 = _hc7[0] + _t16*_t21 + _t32*nb + _t53;
  const double _t55 = 0.4e1*_t21;
  const double _t58 = _t55*_t57;
  const double _t64 = _hc3[1]*_t60 + _hc4[1]*_t63;
  const double _t65 = _t16*_t20;
  const double _t66 = _t64*_t65;
  const double _t68 = _t34*_t50;
  const double _t69 = _t67*_t68;
  const double _t78 = _t35*_t77;
  const double _t79 = _t69*_t78;
  const double _t81 = _t19*_t64;
  const double _t82 = _t29*_t81;
  const double _t84 = _t82*_t83;
  const double _t90 = _t24*_t28;
  const double _t91 = _t89*_t90;
  const double _t92 = _t83*_t91;
  const double _t93 = _t31*_t80 + _t66 + _t79 + _t84*nb + _t92*nb;
  const double _t101 = _hc9[1]*_t100;
  const double _t102 = -_hc0[5]*_t98 - 0.8e1 / 0.3e1*_t101;
  const double _t103 = _t34*_t51;
  const double _t104 = _hc0[0]*_t103;
  const double _t105 = _t102*_t104;
  const double _t107 = _hc1[5]*_t95 + _hc8[1]*_t106;
  const double _t108 = _t107*_t53;
  const double _t110 = _hc5[5]*_t4;
  const double _t111 = _t109*_t110;
  const double _t112 = _t111*_t15;
  const double _t113 = _t112*_t24;
  const double _t115 = _t30*_t85;
  const double _t116 = _t114*_t115;
  const double _t117 = (0.1e1 / 0.6e1)*_t52;
  const double _t121 = _hc2[1]*_t120*_t3;
  const double _t122 = _t121*_t7;
  const double _t125 = _hc6[1]*_t124;
  const double _t127 = _t126*_t24;
  const double _t128 = _t125*_t127;
  const double _t129 = (0.2e1 / 0.3e1)*_t128;
  const double _t130 = _t129*na;
  const double _t131 = -_hc7[1]*_t95 + _t105 + _t108 - 0.1e1 / 0.6e1*_t113 - _t116*nb - _t117*_t122 - _t130*nb - _t55*_t97;
  const double _t134 = _hc3[1]*_t133 + _hc4[1]*_t132;
  const double _t135 = _t134*_t65;
  const double _t140 = _t35*_t69;
  const double _t141 = _t139*_t140;
  const double _t142 = _t134*_t19;
  const double _t143 = _t142*_t29;
  const double _t147 = _t146*_t90;
  const double _t148 = _t135 + _t141 + _t143*_t144 + _t144*_t147 + _t32;
  const double _t151 = _hc8[1]*_t53;
  const double _t152 = _t150*_t151;
  const double _t153 = (0.1e1 / 0.2e1)*_t152;
  const double _t154 = _t1*(_hc0[0]*_hc2[0]*_hc9[1]*_t149*_t33*_t49*_t50*_t7 - _t153);
  const double _t155 = _t20*_t64;
  const double _t157 = _t155*_t156;
  const double _t165 = _hc3[1]*_t161 + _hc3[2]*_t159 + _hc4[1]*_t163 + _hc4[2]*_t164;
  const double _t166 = _t165*_t65;
  const double _t167 = _t21*_t96;
  const double _t169 = _t167*_t168;
  const double _t181 = _t140*_t180;
  const double _t183 = _t182*_t68;
  const double _t185 = _t184*_t78;
  const double _t186 = _t183*_t185;
  const double _t189 = (0.4e1 / 0.3e1)*_t24;
  const double _t190 = _t111*_t56;
  const double _t191 = _t189*_t190;
  const double _t192 = _t165*_t19;
  const double _t193 = _t192*_t29;
  const double _t194 = _t193*_t83;
  const double _t200 = _t199*_t90;
  const double _t201 = _t200*_t83;
  const double _t202 = _t28*_t81;
  const double _t203 = _t202*_t89;
  const double _t205 = _t203*_t204;
  const double _t206 = _t166 - _t169 + _t181 + _t186 + _t188*_t82 + _t188*_t91 - _t191 + _t194*nb + _t201*nb + _t205*nb;
  const double _t208 = 0.16e2*_t115;
  const double _t209 = _t208*nb;
  const double _t210 = _hc0[0]*_t69;
  const double _t211 = _t102*_t210;
  const double _t212 = _t211*_t77;
  const double _t213 = 0.2e1*_t212;
  const double _t214 = 0.2e1*_t79;
  const double _t215 = _t107*_t214;
  const double _t216 = _t112*_t81;
  const double _t218 = _t82*na;
  const double _t219 = _t217*_t218;
  const double _t220 = _t217*_t91;
  const double _t221 = _t220*na;
  const double _t222 = _t126*_t189;
  const double _t223 = _t125*_t222;
  const double _t224 = _t223*nb;
  const double _t225 = _t50*_t67;
  const double _t226 = _t122*_t225;
  const double _t227 = _t226*_t78;
  const double _t228 = (0.1e1 / 0.3e1)*_t227;
  const double _t229 = _t125*_t126;
  const double _t230 = _t229*_t81;
  const double _t231 = (0.4e1 / 0.3e1)*_t230;
  const double _t232 = _t231*na;
  const double _t233 = _t125*_t27;
  const double _t234 = _t233*_t89;
  const double _t235 = _t189*_t234;
  const double _t236 = _t235*na;
  const double _t237 = -_t155*_t207 - _t209 + _t213 + _t215 - 0.1e1 / 0.3e1*_t216 - _t219*nb - _t221*nb - _t224 - _t228 - _t232*nb - _t236*nb;
  const double _t239 = _t21*_t238;
  const double _t240 = _t239*_t25;
  const double _t243 = _hc7[2]*_t242;
  const double _t247 = _hc5[9]*_t242;
  const double _t248 = _hc5[5]*_t246 + _t244*_t247;
  const double _t250 = _t17*_t249;
  const double _t251 = _t248*_t250;
  const double _t253 = _t15*_t21;
  const double _t254 = _t252*_t253;
  const double _t258 = _hc9[6]*_t4;
  const double _t260 = _t258*_t259;
  const double _t261 = -_hc0[9]*_t95 - _hc9[6]*_t106;
  const double _t262 = _hc0[5]*_t255 + _hc9[1]*_t257 + (0.4e1 / 0.9e1)*_t260 - _t261*_t98;
  const double _t263 = _t104*_t262;
  const double _t264 = (_t107 * _t107);
  const double _t265 = _t264*_t53;
  const double _t267 = -_hc1[9]*_t95 - _hc8[6]*_t106;
  const double _t268 = -_hc8[2]*_t106 - _hc8[6]*_t95;
  const double _t269 = -_hc1[5]*_t246 - _hc8[1]*_t266 + (0.1e1 / 0.6e1)*_t2*_t267*_t3*_t7 + (0.4e1 / 0.3e1)*_t268*_t9*_t99;
  const double _t270 = _t269*_t53;
  const double _t271 = -_hc0[5]*_t95 - 0.4e1 / 0.3e1*_t101;
  const double _t272 = _t102*_t103;
  const double _t273 = _t271*_t272;
  const double _t274 = 0.2e1*_t105;
  const double _t275 = _t107*_t274;
  const double _t277 = _t110*_t15;
  const double _t278 = _t276*_t277;
  const double _t280 = _t14*_t30;
  const double _t281 = _t279*_t280;
  const double _t282 = _t52*_t70;
  const double _t283 = pow(0.2e1, 0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc2[2]*_t241;
  const double _t284 = (0.1e1 / 0.18e2)*_t283;
  const double _t285 = _t121*_t52;
  const double _t286 = _t285*_t99;
  const double _t287 = _hc0[0]*_t122;
  const double _t288 = _t102*_t51;
  const double _t289 = _t287*_t288;
  const double _t290 = _t122*_t52;
  const double _t291 = (0.1e1 / 0.3e1)*_t290;
  const double _t292 = (0.1e1 / 0.9e1)*_t127;
  const double _t294 = _hc6[2]*_t242;
  const double _t295 = _t293*_t294;
  const double _t296 = _t292*_t295;
  const double _t297 = _t296*na;
  const double _t300 = _hc6[1]*_t127;
  const double _t301 = _t299*_t300;
  const double _t302 = (0.32e2 / 0.9e1)*_t301;
  const double _t303 = _t302*na;
  const double _t304 = _hc7[1]*_t246 - _t107*_t291 + _t189*_t278 + _t243*_t244 + _t251 + 0.20e2*_t254 + _t263 + _t265 + _t270 + _t273 + _t275 + _t281*na + _t282*_t284 + (0.2e1 / 0.9e1)*_t286 - 0.1e1 / 0.3e1*_t289 + _t297*nb + _t303*nb;
  const double _t305 = _t240 + _t304;
  const double _t306 = _t156*_t21;
  const double _t307 = _t204*_t82;
  const double _t308 = _t204*_t91;
  const double _t309 = 0.2e1*_t108;
  const double _t310 = -_hc7[1]*_t98 - 0.1e1 / 0.3e1*_t113 - _t207*_t21 - _t209*na - _t224*na + _t274 - _t291 + _t309;
  const double _t311 = _hc3[1]*_t86;
  const double _t312 = _hc4[1]*_t86;
  const double _t313 = _hc3[2]*_t60;
  const double _t314 = _hc4[2]*_t63;
  const double _t315 = _t11*_t311 - _t11*_t312 + _t132*_t314 + _t133*_t313;
  const double _t316 = _t315*_t65;
  const double _t317 = -_t240;
  const double _t319 = _t134*_t20;
  const double _t326 = _t140*_t325;
  const double _t328 = _t102*_t139;
  const double _t329 = _t210*_t328;
  const double _t331 = _t183*_t330;
  const double _t332 = _t331*_t78;
  const double _t333 = _t107*_t141;
  const double _t334 = _t107*_t79;
  const double _t336 = _t112*_t142;
  const double _t337 = _t82*nb;
  const double _t340 = _t19*_t315;
  const double _t341 = _t29*_t340;
  const double _t342 = _t146*_t202;
  const double _t343 = _t142*_t28;
  const double _t344 = _t343*_t89;
  const double _t350 = _t349*_t90;
  const double _t351 = _t139*_t35;
  const double _t352 = _t226*_t351;
  const double _t353 = _t230*nb;
  const double _t355 = _t142*_t229;
  const double _t357 = _t146*_t233;
  const double _t358 = _t24*_t357;
  const double _t359 = _t234*nb;
  const double _t360 = _t24*_t354;
  const double _t361 = _t156*_t319;
  const double _t367 = _hc3[1]*_t363 + _hc3[2]*_t366 + _hc4[1]*_t364 + _hc4[2]*_t362;
  const double _t368 = _t367*_t65;
  const double _t373 = _t140*_t372;
  const double _t374 = _t331*_t35;
  const double _t375 = _t139*_t374;
  const double _t376 = _t143*_t204;
  const double _t377 = _t147*_t204;
  const double _t378 = _t19*_t367;
  const double _t379 = _t29*_t378;
  const double _t381 = _t380*_t90;
  const double _t382 = _t146*_t343;
  const double _t384 = _t144*_t379 + _t144*_t381 + _t169 + _t191 + _t368 + _t373 + _t375 + _t376 + _t377 + _t382*_t383;
  const double _t385 = 0.2e1*_t329;
  const double _t386 = 0.2e1*_t333;
  const double _t388 = _t143*_t387;
  const double _t389 = _t147*_t387;
  const double _t390 = (0.1e1 / 0.3e1)*_t352;
  const double _t391 = (0.4e1 / 0.3e1)*_t142;
  const double _t392 = _t229*_t391;
  const double _t393 = _t392*nb;
  const double _t394 = _t189*_t357;
  const double _t395 = _t394*nb;
  const double _t396 = -_t207*_t319 - _t208*na - _t223*na - 0.1e1 / 0.3e1*_t336 + _t385 + _t386 - _t388*na - _t389*na - _t390 - _t393*na - _t395*na;
  const double _t397 = 0.2e1*_t141;
  const double _t398 = _t210*_t77;
  const double _t399 = _hc9[1]*_t150;
  const double _t400 = _t398*_t399;
  const double _t401 = _hc8[1]*_t150;
  const double _t402 = _t401*_t79;
  const double _t403 = _t400 - 0.1e1 / 0.2e1*_t402;
  const double _t405 = (0.4e1 / 0.3e1)*_hc9[1];
  const double _t406 = _t149*_t258;
  const double _t408 = -_t404*_t405 - _t406*_t407;
  const double _t409 = _t104*_t408;
  const double _t410 = _hc8[2]*_t170;
  const double _t411 = (0.2e1 / 0.3e1)*_t410;
  const double _t412 = _hc8[1]*_t404;
  const double _t415 = _hc8[6]*_t414;
  const double _t416 = _t411 + (0.2e1 / 0.3e1)*_t412 + _t413*_t415;
  const double _t417 = _t416*_t53;
  const double _t418 = _t272*_t399;
  const double _t419 = _hc9[1]*_t104;
  const double _t420 = _t150*_t419;
  const double _t421 = _t107*_t420;
  const double _t422 = _t105*_t401;
  const double _t423 = _t108*_t401;
  const double _t424 = _t121*_t51;
  const double _t425 = _hc0[0]*_t424;
  const double _t426 = _hc9[1]*_t149;
  const double _t427 = _t425*_t426;
  const double _t428 = _hc8[1]*_t149;
  const double _t429 = _t285*_t428;
  const double _t430 = -_t407*_t427 + _t409 + _t413*_t429 + _t417 + (0.1e1 / 0.2e1)*_t418 + _t421 - 0.1e1 / 0.2e1*_t422 - 0.1e1 / 0.2e1*_t423;
  const double _t431 = -_t153 + _t420;
  const double _t432 = _t1*(_t403 + _t430) + _t431;
  const double _t433 = 0.2e1*_t400;
  const double _t434 = -_t402 + _t433;
  const double _t435 = _hc9[1]*_t404;
  const double _t437 = -_t406*_t436 - 0.8e1 / 0.3e1*_t435;
  const double _t438 = _t104*_t437;
  const double _t439 = (0.4e1 / 0.3e1)*_t410;
  const double _t440 = _t407*_t415 + (0.4e1 / 0.3e1)*_t412 + _t439;
  const double _t441 = _t440*_t53;
  const double _t442 = 0.2e1*_t420;
  const double _t443 = _t107*_t442;
  const double _t444 = _t427*_t436;
  const double _t445 = _t407*_t429;
  const double _t446 = _t418 - _t422 - _t423 + _t443 - _t444 + _t445;
  const double _t447 = _t438 + _t441 + _t446;
  const double _t448 = -_t152 + _t442;
  const double _t449 = _t139*_t210;
  const double _t450 = _t399*_t449;
  const double _t451 = _t141*_t401;
  const double _t452 = _t450 - 0.1e1 / 0.2e1*_t451;
  const double _t453 = _t1*(_t430 + _t452) + _t431;
  const double _t454 = 0.2e1*_t450;
  const double _t455 = -_t451 + _t454;
  const double _t458 = _t419*_t457;
  const double _t459 = (0.1e1 / 0.2e1)*_t458;
  const double _t462 = ((_hc9[1]) * (_hc9[1]));
  const double _t463 = _t103*_t462;
  const double _t464 = _t461*_t463;
  const double _t465 = (0.1e1 / 0.2e1)*_t464;
  const double _t466 = _hc8[1]*_t461;
  const double _t467 = _t419*_t466;
  const double _t468 = _t151*_t457;
  const double _t469 = _hc8[2]*_t53;
  const double _t472 = ((_hc8[1]) * (_hc8[1]));
  const double _t473 = _t472*_t53;
  const double _t474 = -_t459 + _t465 - _t467 + (0.1e1 / 0.4e1)*_t468 - _t469*_t471 + _t471*_t473;
  const double _t475 = _t1*_t474;
  const double _t476 = 0.2e1*_t467;
  const double _t477 = _t461*_t53;
  const double _t478 = _hc8[2]*_t477;
  const double _t479 = _t472*_t477;
  const double _t480 = -_t458 + _t464 + (0.1e1 / 0.2e1)*_t468 - _t476 - 0.1e1 / 0.2e1*_t478 + (0.1e1 / 0.2e1)*_t479;
  const double _t481 = _t1*_t480;
  const double _t482 = 0.2e1*_t458;
  const double _t483 = 0.2e1*_t464;
  const double _t484 = 0.4e1*_t467;
  const double _t485 = _t468 - _t478 + _t479 - _t482 + _t483 - _t484;
  const double _t487 = _t165*_t20;
  const double _t489 = _t19*_t248;
  const double _t490 = _t17*_t489;
  const double _t491 = _t488*_t490;
  const double _t492 = _t21*_t56;
  const double _t494 = _t492*_t493;
  const double _t497 = _t496*_t82;
  const double _t498 = _t496*_t91;
  const double _t499 = _t180*_t211;
  const double _t500 = 0.3e1*_t499;
  const double _t501 = 0.3e1*_t181;
  const double _t502 = _t107*_t501;
  const double _t503 = 0.16e2*_t24;
  const double _t504 = _t110*_t56;
  const double _t505 = _t276*_t504;
  const double _t506 = _t503*_t505;
  const double _t507 = _hc5[5]*_t109*_t15*_t5;
  const double _t508 = _t203*_t496;
  const double _t510 = _t193*_t509;
  const double _t511 = _t200*_t509;
  const double _t512 = _t102*_t77;
  const double _t513 = _hc0[0]*_t183;
  const double _t514 = _t512*_t513;
  const double _t515 = _t184*_t514;
  const double _t516 = 0.3e1*_t515;
  const double _t517 = 0.3e1*_t186;
  const double _t518 = _t107*_t517;
  const double _t519 = _t234*_t80;
  const double _t520 = _t226*_t35;
  const double _t521 = _t180*_t520;
  const double _t522 = _t81*nb;
  const double _t523 = _t234*_t522;
  const double _t524 = _t192*_t229;
  const double _t525 = _t36*_t524;
  const double _t526 = _t233*_t24;
  const double _t527 = _t199*_t526;
  const double _t528 = _t36*_t527;
  const double _t529 = _t182*_t50;
  const double _t530 = _t122*_t529;
  const double _t531 = _t185*_t530;
  const double _t543 = _hc3[1]*_t537 + _hc3[3]*_t532 + _hc4[1]*_t539 + _hc4[3]*_t540 + _t161*_t313 + _t163*_t314 + _t313*_t541 + _t314*_t542;
  const double _t544 = _t543*_t65;
  const double _t546 = _t155*_t96;
  const double _t547 = _t545*_t546;
  const double _t558 = _t140*_t557;
  const double _t560 = _t183*_t78;
  const double _t561 = _t559*_t560;
  const double _t562 = 0.4e1*_t81;
  const double _t563 = _t190*_t562;
  const double _t564 = _t183*_t35;
  const double _t565 = _t184*_t564;
  const double _t566 = _t180*_t565;
  const double _t567 = 0.2e1*_t566;
  const double _t570 = _t203*_t569;
  const double _t573 = _t572*_t68;
  const double _t574 = _t185*_t573;
  const double _t575 = _t571*_t574;
  const double _t576 = _t19*_t543;
  const double _t577 = _t29*_t576;
  const double _t578 = _t577*_t83;
  const double _t585 = _t584*_t90;
  const double _t586 = _t585*_t83;
  const double _t589 = _t199*_t202;
  const double _t590 = _t588*_t589;
  const double _t591 = _t192*_t28;
  const double _t592 = _t591*_t89;
  const double _t593 = _t588*_t592;
  const double _t594 = _t193*_t568 + _t200*_t568 + _t239*_t88 + _t544 - _t547 + _t558 + _t561 - _t563 + _t567 + _t570 + _t575 + _t578*nb + _t586*nb + _t590*nb + _t593*nb;
  const double _t595 = _t248*_t249;
  const double _t596 = _t595*_t64;
  const double _t597 = _t155*_t25;
  const double _t599 = _t597*_t598;
  const double _t600 = _t15*_t155;
  const double _t601 = _t252*_t600;
  const double _t602 = _t210*_t262;
  const double _t603 = _t602*_t77;
  const double _t604 = 0.3e1*_t603;
  const double _t605 = _t264*_t79;
  const double _t606 = 0.3e1*_t605;
  const double _t607 = _t269*_t79;
  const double _t608 = 0.3e1*_t607;
  const double _t609 = _t271*_t69;
  const double _t610 = _t102*_t609;
  const double _t611 = _t610*_t77;
  const double _t612 = 0.3e1*_t611;
  const double _t614 = _t30*_t613;
  const double _t615 = _t614*nb;
  const double _t616 = 0.6e1*_t212;
  const double _t617 = _t107*_t616;
  const double _t618 = _t218*_t613;
  const double _t619 = _t91*na;
  const double _t620 = _t613*_t619;
  const double _t621 = (0.1e1 / 0.3e1)*_t127;
  const double _t622 = _t295*_t621;
  const double _t623 = _t622*nb;
  const double _t624 = _t225*_t78;
  const double _t625 = _t283*_t407;
  const double _t626 = _t624*_t625;
  const double _t627 = _t121*_t99;
  const double _t628 = _t624*_t627;
  const double _t629 = (0.2e1 / 0.3e1)*_t628;
  const double _t630 = (0.32e2 / 0.3e1)*_t301;
  const double _t631 = _t630*nb;
  const double _t632 = _t225*_t287;
  const double _t633 = _t512*_t632;
  const double _t634 = _t107*_t227;
  const double _t635 = _t126*_t522;
  const double _t636 = _t295*_t635;
  const double _t637 = _t636*na;
  const double _t639 = _t24*_t638;
  const double _t640 = _t639*na;
  const double _t641 = _t295*nb;
  const double _t642 = (0.1e1 / 0.3e1)*_t641;
  const double _t643 = _hc6[1]*_t299;
  const double _t644 = (0.32e2 / 0.3e1)*_t643;
  const double _t645 = _t644*na;
  const double _t646 = _t639*nb;
  const double _t647 = _t278*_t562 + 0.3e1*_t596 + _t599 + 0.60e2*_t601 + _t604 + _t606 + _t608 + _t612 + _t615 + _t617 + _t618*nb + _t620*nb + _t623 + _t626 + _t629 + _t631 - _t633 - _t634 + _t635*_t645 + (0.1e1 / 0.3e1)*_t637 + _t640*_t642 + _t645*_t646;
  const double _t648 = _t167*_t25;
  const double _t649 = _t111*_t25;
  const double _t650 = _t24*_t649;
  const double _t652 = _hc7[3]*_t651;
  const double _t655 = _t170*_t243;
  const double _t657 = _hc5[9]*_t245;
  const double _t659 = _hc5[12]*_t658;
  const double _t660 = -_hc5[5]*_t654 + _t2*_t3*_t7*(-0.1e1 / 0.27e2*_t657 - 0.1e1 / 0.216e3*_t659) - _t247*_t656;
  const double _t661 = _t250*_t660;
  const double _t663 = _t253*_t662;
  const double _t666 = _hc9[1]*_t665;
  const double _t668 = _t258*_t667;
  const double _t669 = _hc9[10]*_t242;
  const double _t670 = _hc9[6]*_t246 + _t244*_t669;
  const double _t672 = _hc9[10]*_t4;
  const double _t674 = -_hc0[12]*_t95 - _hc9[10]*_t106;
  const double _t675 = _hc0[9]*_t246 + _hc9[6]*_t266 + _t672*_t673 - _t674*_t95;
  const double _t676 = -_hc0[5]*_t664 + (0.8e1 / 0.9e1)*_t2*_t261*_t3*_t99 - 0.560e3 / 0.27e2*_t666 - 0.56e2 / 0.27e2*_t668 - _t670*_t671 - _t675*_t98;
  const double _t677 = _t104*_t676;
  const double _t678 = (_t107 * _t107 * _t107);
  const double _t679 = _t53*_t678;
  const double _t681 = -_hc1[12]*_t95 - _hc8[10]*_t106;
  const double _t682 = -_hc8[10]*_t95 - _hc8[7]*_t106;
  const double _t683 = _hc1[9]*_t246 + _hc8[6]*_t266 - _t106*_t682 - _t681*_t95;
  const double _t684 = -_hc8[3]*_t106 - _hc8[7]*_t95;
  const double _t685 = _hc8[2]*_t266 + _hc8[6]*_t246 - _t106*_t684 - _t682*_t95;
  const double _t686 = _hc1[5]*_t654 + _hc8[1]*_t680 + _t106*_t685 - _t255*_t267 - _t257*_t268 + _t683*_t95;
  const double _t687 = _t53*_t686;
  const double _t688 = _hc0[5]*_t246 + _hc9[1]*_t266 + (0.2e1 / 0.9e1)*_t260 - _t261*_t95;
  const double _t689 = _t272*_t688;
  const double _t690 = _t103*_t271;
  const double _t691 = _t262*_t690;
  const double _t692 = 0.2e1*_t691;
  const double _t693 = -_hc1[5]*_t255 - _hc8[1]*_t257 + (0.1e1 / 0.3e1)*_t2*_t267*_t3*_t7 + (0.8e1 / 0.3e1)*_t268*_t9*_t99;
  const double _t694 = _t108*_t693;
  const double _t695 = _t108*_t269;
  const double _t697 = _t24*_t696;
  const double _t698 = _t277*_t697;
  const double _t699 = 0.3e1*_t105;
  const double _t700 = _t264*_t699;
  const double _t701 = _t269*_t699;
  const double _t702 = 0.3e1*_t263;
  const double _t703 = _t107*_t702;
  const double _t704 = 0.3e1*_t273;
  const double _t705 = _t107*_t704;
  const double _t706 = _t52*_t653;
  const double _t707 = _hc2[3]*_t33*_t651;
  const double _t709 = _t30*_t96;
  const double _t710 = _t709*nb;
  const double _t711 = _t123*_t285;
  const double _t712 = _t283*_t52;
  const double _t714 = _t287*_t51;
  const double _t715 = (0.1e1 / 0.2e1)*_t714;
  const double _t716 = (0.1e1 / 0.2e1)*_t290;
  const double _t717 = _t122*_t271;
  const double _t718 = (0.1e1 / 0.2e1)*_t288;
  const double _t721 = _hc6[3]*_t651;
  const double _t722 = _t720*_t721;
  const double _t723 = _hc0[0]*_t288;
  const double _t724 = _t407*_t712;
  const double _t725 = (0.2e1 / 0.3e1)*_t723;
  const double _t726 = (0.2e1 / 0.3e1)*_t286;
  const double _t727 = _t107*_t289;
  const double _t729 = _t109*_t300;
  const double _t730 = _t728*_t729;
  const double _t732 = _t127*nb;
  const double _t733 = _t732*na;
  const double _t735 = _t294*_t734;
  const double _t736 = (0.10e2 / 0.9e1)*_t735;
  const double _t737 = -_hc7[1]*_t654 + _t107*_t724 + _t107*_t726 - _t262*_t715 - _t264*_t716 - _t269*_t716 - _t292*_t722 - _t486*_t490 + _t625*_t723 + _t627*_t725 - _t652*_t653 - 0.1e1 / 0.9e1*_t655 + _t661 - 0.120e3*_t663 + _t677 + _t679 + _t687 + _t689 + _t692 + _t694 + _t695 - 0.10e2*_t698 + _t700 + _t701 + _t703 + _t705 - _t706*_t707 - _t708*_t710 - 0.14e2 / 0.27e2*_t711 - _t712*_t713 - _t717*_t718 - _t727 - _t730*_t731 - _t733*_t736;
  const double _t738 = -0.144e3*_t648 - 0.6e1*_t650 + _t737;
  const double _t739 = _t167*_t545;
  const double _t742 = 0.4e1*_t24;
  const double _t743 = _t190*_t742;
  const double _t744 = 0.6e1*_t334;
  const double _t745 = _t193*_t588;
  const double _t746 = _t200*_t588;
  const double _t747 = _t22*_t24;
  const double _t750 = 0.3e1*_t265;
  const double _t751 = 0.3e1*_t270;
  const double _t752 = 0.6e1*_t107;
  const double _t753 = _t105*_t752;
  const double _t754 = _t107*_t290;
  const double _t755 = _hc7[1]*_t749 + _t243*_t413 + 0.3e1*_t251 + 0.60e2*_t254 + _t278*_t742 - _t289 + _t615*na + _t623*na + _t631*na + _t702 + _t704 + _t724 + _t726 + _t750 + _t751 + _t753 - _t754;
  const double _t756 = _t21*_t748 + _t755;
  const double _t757 = _t145*_t239;
  const double _t761 = _t313*_t760;
  const double _t762 = _t314*_t760;
  const double _t763 = _hc4[2]*_t132;
  const double _t764 = _hc4[3]*_t164;
  const double _t765 = _hc3[3]*_t159;
  const double _t766 = _hc3[2]*_t133;
  const double _t767 = _hc3[1]*_t758 + _hc4[1]*_t759 + _t11*_t761 - _t11*_t762 + _t132*_t764 + _t133*_t765 + _t161*_t766 + _t163*_t763;
  const double _t768 = _t65*_t767;
  const double _t769 = _t134*_t595;
  const double _t770 = _t319*_t96;
  const double _t771 = -_t597*_t740;
  const double _t772 = _t320*_t490;
  const double _t773 = _t20*_t315;
  const double _t774 = _t156*_t773;
  const double _t775 = _t25*_t319;
  const double _t776 = _t15*_t319;
  const double _t777 = _t252*_t776;
  const double _t778 = _t252*_t492;
  const double _t779 = 0.80e2*_t778;
  const double _t783 = _t140*_t782;
  const double _t785 = _t784*_t90;
  const double _t786 = _t139*_t602;
  const double _t787 = _t141*_t264;
  const double _t788 = _t180*_t374;
  const double _t790 = _t560*_t789;
  const double _t791 = _t325*_t564;
  const double _t792 = _t184*_t791;
  const double _t793 = _t141*_t269;
  const double _t794 = _t107*_t181;
  const double _t795 = _t328*_t609;
  const double _t796 = 0.2e1*_t603;
  const double _t797 = _t214*_t264;
  const double _t798 = _t214*_t269;
  const double _t799 = 0.2e1*_t611;
  const double _t801 = _t112*_t192;
  const double _t802 = _t278*_t81;
  const double _t803 = _t24*_t505;
  const double _t804 = (0.16e2 / 0.3e1)*_t803;
  const double _t806 = _t574*_t805;
  const double _t807 = _t107*_t186;
  const double _t809 = _t107*_t385;
  const double _t810 = 0.4e1*_t212;
  const double _t811 = _t107*_t810;
  const double _t812 = _t19*_t767;
  const double _t813 = _t29*_t812;
  const double _t814 = _t199*_t343;
  const double _t815 = _t146*_t591;
  const double _t822 = _t821*_t90;
  const double _t823 = _t202*_t349;
  const double _t824 = _t28*_t89;
  const double _t825 = _t340*_t824;
  const double _t827 = _t143*na;
  const double _t828 = _t147*na;
  const double _t830 = _t14*_t91;
  const double _t831 = _t495*_t830;
  const double _t832 = _t624*_t70;
  const double _t833 = (0.1e1 / 0.9e1)*_t283;
  const double _t834 = _t225*_t351;
  const double _t835 = _t70*_t834;
  const double _t836 = _t627*_t834;
  const double _t837 = _t127*_t295;
  const double _t838 = _t837*nb;
  const double _t839 = (0.64e2 / 0.9e1)*_t301;
  const double _t841 = _t328*_t632;
  const double _t842 = _t126*_t142;
  const double _t843 = _t842*na;
  const double _t844 = _t641*_t843;
  const double _t846 = _t24*_t845;
  const double _t847 = _t846*na;
  const double _t848 = _t641*_t847;
  const double _t849 = _t640*_t641;
  const double _t850 = (0.32e2 / 0.9e1)*_t643;
  const double _t851 = _t843*nb;
  const double _t852 = _t847*nb;
  const double _t853 = (0.64e2 / 0.9e1)*_t643;
  const double _t854 = _t635*_t853;
  const double _t855 = _t646*_t853;
  const double _t857 = _t211*_t856;
  const double _t858 = 0.2e1*_t326;
  const double _t859 = _t107*_t858;
  const double _t860 = _t112*_t340;
  const double _t861 = _hc0[0]*_t331;
  const double _t862 = _t512*_t861;
  const double _t863 = 0.2e1*_t862;
  const double _t864 = 0.2e1*_t332;
  const double _t865 = _t107*_t864;
  const double _t866 = _t325*_t520;
  const double _t867 = _t229*_t340;
  const double _t868 = _t357*na;
  const double _t869 = (0.4e1 / 0.3e1)*_t522;
  const double _t870 = _t359*na;
  const double _t871 = _t233*na;
  const double _t872 = _t189*_t871;
  const double _t873 = _t872*nb;
  const double _t874 = _t330*_t530;
  const double _t875 = _t78*_t874;
  const double _t876 = -_t207*_t773 - _t208 - _t219 - _t221 - _t223 - _t232 - _t236 - _t341*_t808 - _t342*_t808 - _t344*_t808 - _t349*_t873 - _t350*_t808 - _t388 - _t389 - _t391*_t870 - _t393 - _t395 + 0.48e2*_t648 + 0.2e1*_t650 + _t737 - _t840*_t867*nb + _t857 + _t859 - 0.1e1 / 0.3e1*_t860 + _t863 + _t865 - 0.1e1 / 0.3e1*_t866 - _t868*_t869 - 0.1e1 / 0.3e1*_t875;
  const double _t878 = 0.32e2*_t115;
  const double _t879 = 0.4e1*_t334;
  const double _t881 = _t82*_t880;
  const double _t882 = _t881*nb;
  const double _t883 = _t880*_t91;
  const double _t884 = _t883*nb;
  const double _t885 = (0.8e1 / 0.3e1)*_t128;
  const double _t886 = (0.2e1 / 0.3e1)*_t227;
  const double _t887 = (0.8e1 / 0.3e1)*_t229;
  const double _t888 = _t81*_t887;
  const double _t889 = _t888*nb;
  const double _t890 = (0.8e1 / 0.3e1)*_t24;
  const double _t891 = _t234*_t890;
  const double _t892 = _t891*nb;
  const double _t893 = _t204*_t341;
  const double _t894 = _t204*_t342;
  const double _t895 = _t204*_t344;
  const double _t896 = _t204*_t350;
  const double _t897 = _t143*_t188 + _t147*_t188 + _t30*_t784 + _t307 + _t308 + 0.2e1*_t316 + _t317 + _t755 + _t858 + _t864 + _t893*nb + _t894*nb + _t895*nb + _t896*nb;
  const double _t900 = _hc4[3]*_t362;
  const double _t901 = _hc3[3]*_t366;
  const double _t902 = -_hc3[1]*_t898 + _hc4[1]*_t898 - _t311 + _t312 + _t313*_t363 + _t314*_t364 + _t60*_t901 + _t63*_t900 - _t763*_t899 + _t766*_t899;
  const double _t903 = _t65*_t902;
  const double _t904 = -_t740*_t775;
  const double _t905 = _t20*_t367;
  const double _t910 = _t140*_t909;
  const double _t911 = _t211*_t372;
  const double _t913 = _t560*_t912;
  const double _t914 = _t107*_t373;
  const double _t916 = 0.2e1*_t786;
  const double _t917 = _t264*_t397;
  const double _t918 = _t374*_t856;
  const double _t919 = _t269*_t397;
  const double _t920 = 0.2e1*_t795;
  const double _t922 = _t112*_t378;
  const double _t923 = _t190*_t81;
  const double _t924 = _t142*_t278;
  const double _t925 = _t328*_t861;
  const double _t926 = _t573*_t78;
  const double _t928 = _t926*_t927;
  const double _t929 = _t107*_t375;
  const double _t930 = _t107*_t213;
  const double _t931 = 0.4e1*_t329;
  const double _t932 = _t107*_t931;
  const double _t933 = _t19*_t902;
  const double _t934 = _t29*_t933;
  const double _t935 = _t202*_t380;
  const double _t936 = _t378*_t824;
  const double _t940 = _t90*_t939;
  const double _t941 = _t343*_t349;
  const double _t942 = _t146*_t28;
  const double _t943 = _t340*_t942;
  const double _t944 = _t830*na;
  const double _t945 = _t372*_t520;
  const double _t946 = _t837*na;
  const double _t947 = _t391*nb;
  const double _t948 = (0.2e1 / 0.3e1)*_t352;
  const double _t949 = _t229*na;
  const double _t950 = _t949*nb;
  const double _t951 = (0.2e1 / 0.3e1)*_t950;
  const double _t952 = _t380*_t526;
  const double _t953 = _t351*_t874;
  const double _t954 = _t850*na;
  const double _t955 = _t843*_t853;
  const double _t956 = _t847*_t853;
  const double _t957 = 0.4e1*_t333;
  const double _t958 = _t143*_t880;
  const double _t959 = _t958*na;
  const double _t960 = _t147*_t880;
  const double _t961 = _t960*na;
  const double _t962 = _t142*_t887;
  const double _t963 = _t962*na;
  const double _t964 = _t357*_t890;
  const double _t965 = _t964*na;
  const double _t967 = 0.3e1*_t911;
  const double _t968 = 0.3e1*_t914;
  const double _t969 = _t382*_t496;
  const double _t970 = _t379*_t509;
  const double _t971 = _t381*_t509;
  const double _t972 = 0.3e1*_t925;
  const double _t973 = 0.3e1*_t929;
  const double _t974 = _t22*_t355;
  const double _t975 = _t357*_t747;
  const double _t976 = _t142*nb;
  const double _t977 = _t22*_t357;
  const double _t978 = _t229*nb;
  const double _t979 = _t36*_t978;
  const double _t980 = _t36*_t952;
  const double _t987 = _hc3[1]*_t982 + _hc3[3]*_t984 + _hc4[1]*_t983 + _hc4[3]*_t981 + _t363*_t766 + _t364*_t763 + _t763*_t985 + _t766*_t986;
  const double _t988 = _t65*_t987;
  const double _t989 = _t545*_t770;
  const double _t994 = _t140*_t993;
  const double _t995 = _t564*_t912;
  const double _t996 = _t139*_t995;
  const double _t997 = 0.2e1*_t374;
  const double _t998 = _t372*_t997;
  const double _t999 = 0.4e1*_t190;
  const double _t1000 = _t142*_t999;
  const double _t1001 = _t379*_t588;
  const double _t1002 = _t381*_t588;
  const double _t1004 = _t35*_t573;
  const double _t1005 = _t1004*_t927;
  const double _t1006 = _t1005*_t139;
  const double _t1007 = _t19*_t987;
  const double _t1008 = _t1007*_t29;
  const double _t1010 = _t1009*_t90;
  const double _t1011 = _t343*_t380;
  const double _t1013 = _t378*_t942;
  const double _t1014 = _t1000 + _t1001 + _t1002 + _t1003*_t382 + _t1006 + _t1008*_t144 + _t1010*_t144 + _t1011*_t1012 + _t1012*_t1013 + _t988 + _t989 + _t994 + _t996 + _t998;
  const double _t1015 = _t319*_t748;
  const double _t1016 = 0.3e1*_t786;
  const double _t1017 = 0.3e1*_t787;
  const double _t1018 = 0.3e1*_t793;
  const double _t1019 = 0.3e1*_t795;
  const double _t1020 = _t329*_t752;
  const double _t1022 = _t1021*_t143;
  const double _t1023 = _t1021*_t147;
  const double _t1024 = _t625*_t834;
  const double _t1025 = (0.2e1 / 0.3e1)*_t836;
  const double _t1026 = _t107*_t352;
  const double _t1027 = _t642*_t842;
  const double _t1028 = _t642*_t846;
  const double _t1029 = _t644*nb;
  const double _t1030 = _t1029*_t842;
  const double _t1031 = _t1029*_t846;
  const double _t1032 = _t1015 + _t1016 + _t1017 + _t1018 + _t1019 + _t1020 + _t1022*na + _t1023*na + _t1024 + _t1025 - _t1026 + _t1027*na + _t1028*na + _t1030*na + _t1031*na + _t614*na + _t622*na + _t630*na + 0.3e1*_t769 + 0.60e2*_t777 - _t841 + 0.4e1*_t924;
  const double _t1033 = 0.3e1*_t373;
  const double _t1034 = 0.3e1*_t375;
  const double _t1035 = 0.6e1*_t329;
  const double _t1036 = 0.6e1*_t333;
  const double _t1037 = _t143*_t496;
  const double _t1038 = _t147*_t496;
  const double _t1039 = _t382*_t569;
  const double _t1040 = _t210*_t399;
  const double _t1041 = _t1040*_t180;
  const double _t1042 = _t181*_t401;
  const double _t1043 = _t184*_t513;
  const double _t1044 = _t1043*_t77;
  const double _t1045 = _t1044*_t399;
  const double _t1046 = _t186*_t401;
  const double _t1047 = _t1041 - 0.1e1 / 0.2e1*_t1042 + _t1045 - 0.1e1 / 0.2e1*_t1046;
  const double _t1048 = _t210*_t408;
  const double _t1049 = _t1048*_t77;
  const double _t1050 = 0.2e1*_t1049;
  const double _t1051 = _t214*_t416;
  const double _t1052 = _t512*_t69;
  const double _t1053 = _t1052*_t399;
  const double _t1054 = _t212*_t401;
  const double _t1055 = _t334*_t401;
  const double _t1056 = _t121*_t436;
  const double _t1057 = _hc0[0]*_t225;
  const double _t1058 = _t1057*_t77;
  const double _t1059 = _t1058*_t426;
  const double _t1060 = _t1056*_t1059;
  const double _t1061 = _t121*_t428;
  const double _t1062 = _t1061*_t624;
  const double _t1063 = _t1062*_t407;
  const double _t1064 = _t1053 - _t1054 - _t1055 - _t1060 + _t1063 + _t107*_t433;
  const double _t1065 = _t1050 + _t1051 + _t1064;
  const double _t1068 = -_hc9[10]*_t1067 - _hc9[6]*_t1066;
  const double _t1070 = _hc9[1]*_t1069;
  const double _t1071 = _t170*_t406;
  const double _t1072 = (0.28e2 / 0.9e1)*_t1070 + (0.4e1 / 0.9e1)*_t1071;
  const double _t1073 = -_t1068*_t98 + _t1072;
  const double _t1074 = _t104*_t1073;
  const double _t1075 = _hc8[2]*_t293;
  const double _t1076 = (0.14e2 / 0.9e1)*_t1075;
  const double _t1077 = _hc8[1]*_t1069;
  const double _t1078 = _t170*_t415;
  const double _t1080 = _hc8[7]*_t1079;
  const double _t1081 = -_hc8[10]*_t1067 - _hc8[6]*_t1066 - _t1080;
  const double _t1082 = _hc8[3]*_t1079;
  const double _t1083 = -_hc8[2]*_t1066 - _hc8[7]*_t1067 - _t1082;
  const double _t1084 = -_t1076 - 0.14e2 / 0.9e1*_t1077 - 0.1e1 / 0.9e1*_t1078 + (0.1e1 / 0.6e1)*_t1081*_t2*_t3*_t7 + (0.4e1 / 0.3e1)*_t1083*_t9*_t99 + (0.2e1 / 0.3e1)*_t149*_t268*_t99;
  const double _t1085 = _t1084*_t53;
  const double _t1086 = -_t406*_t413 - 0.2e1 / 0.3e1*_t435;
  const double _t1087 = _t1086*_t272;
  const double _t1088 = _t408*_t690;
  const double _t1089 = _t108*_t440;
  const double _t1090 = _t274*_t416;
  const double _t1091 = 0.2e1*_t409;
  const double _t1092 = _t107*_t1091;
  const double _t1093 = _t103*_t399;
  const double _t1094 = _t1093*_t262;
  const double _t1095 = _t264*_t420;
  const double _t1096 = _t269*_t420;
  const double _t1097 = _t107*_t418;
  const double _t1098 = _t263*_t401;
  const double _t1099 = _t265*_t401;
  const double _t1100 = _t270*_t401;
  const double _t1101 = _t273*_t401;
  const double _t1102 = _t408*_t714;
  const double _t1103 = _t288*_t426;
  const double _t1104 = _t1103*_t121;
  const double _t1105 = _t170*_t429;
  const double _t1106 = _t283*_t428;
  const double _t1107 = _t14*_t284;
  const double _t1108 = _hc0[0]*_t51;
  const double _t1109 = _hc9[1]*_t1108;
  const double _t1110 = _t1109*_t149;
  const double _t1111 = _t428*_t723;
  const double _t1112 = _t121*_t407;
  const double _t1113 = -_t107*_t422 - _t107*_t444 + _t107*_t445 + _t1074 + _t1085 + _t1087 + _t1088 + _t1089 + _t1090 + _t1092 + (0.1e1 / 0.2e1)*_t1094 + _t1095 + _t1096 + _t1097 - 0.1e1 / 0.2e1*_t1098 - 0.1e1 / 0.2e1*_t1099 - 0.1e1 / 0.2e1*_t1100 - 0.1e1 / 0.2e1*_t1101 - 0.1e1 / 0.3e1*_t1102 - _t1104*_t407 - 0.1e1 / 0.9e1*_t1105 - _t1106*_t706 + _t1107*_t1110 + _t1111*_t1112 - _t291*_t416 + _t427*_t713;
  const double _t1114 = 0.2e1*_t417;
  const double _t1115 = _t1091 + _t1114 + _t446;
  const double _t1116 = _t1*(_t1047 + _t1065 + _t1113) + _t1115 + _t434;
  const double _t1117 = 0.2e1*_t1041;
  const double _t1118 = 0.2e1*_t1045;
  const double _t1119 = -_t1042 - _t1046 + _t1117 + _t1118;
  const double _t1120 = _t210*_t437;
  const double _t1121 = _t1120*_t77;
  const double _t1122 = 0.2e1*_t1121;
  const double _t1123 = _t214*_t440;
  const double _t1124 = 0.2e1*_t1053;
  const double _t1125 = 0.4e1*_t400;
  const double _t1126 = _t121*_t70;
  const double _t1127 = (0.2e1 / 0.3e1)*_hc9[1];
  const double _t1128 = _t1127*_t149;
  const double _t1129 = _t1126*_t1128;
  const double _t1130 = _t1058*_t1129;
  const double _t1131 = _t1062*_t436;
  const double _t1132 = _t107*_t1125 + _t1124 - _t1130 + _t1131 - _t213*_t401 - _t215*_t401;
  const double _t1133 = _t1122 + _t1123 + _t1132;
  const double _t1136 = -_hc9[10]*_t1135 - _hc9[6]*_t1134;
  const double _t1137 = (0.56e2 / 0.9e1)*_t1070 + (0.8e1 / 0.9e1)*_t1071 - _t1136*_t98;
  const double _t1138 = _t104*_t1137;
  const double _t1140 = _hc8[3]*_t1139;
  const double _t1141 = -_hc8[2]*_t1134 - _hc8[7]*_t1135 - _t1140;
  const double _t1142 = _hc8[7]*_t1139;
  const double _t1143 = -_hc8[10]*_t1135 - _hc8[6]*_t1134 - _t1142;
  const double _t1144 = (0.28e2 / 0.9e1)*_t1075;
  const double _t1145 = (0.28e2 / 0.9e1)*_t1077 + (0.2e1 / 0.9e1)*_t1078 + _t1144 - 0.4e1 / 0.3e1*_t149*_t268*_t99;
  const double _t1146 = (0.4e1 / 0.3e1)*_t1141*_t9*_t99 + (0.1e1 / 0.6e1)*_t1143*_t2*_t3*_t7 - _t1145;
  const double _t1147 = _t1146*_t53;
  const double _t1148 = _t272*_t408;
  const double _t1149 = _t437*_t690;
  const double _t1150 = (0.8e1 / 0.3e1)*_t410;
  const double _t1151 = _t1150 + (0.8e1 / 0.3e1)*_t412 + _t415*_t436;
  const double _t1152 = _t108*_t1151;
  const double _t1153 = 0.2e1*_t438;
  const double _t1154 = _t437*_t714;
  const double _t1155 = _t1107*_t428;
  const double _t1157 = _t1110*_t283;
  const double _t1159 = _t425*_t70;
  const double _t1160 = _t1128*_t1159;
  const double _t1161 = _t429*_t436;
  const double _t1162 = _t1056*_t1111 + _t107*_t1153 - _t107*_t1160 + _t107*_t1161 + _t1094 + 0.2e1*_t1097 - _t1098 - _t1099 - _t1100 - _t1101 - _t1104*_t436 + _t1138 + _t1147 + _t1148 + _t1149 + _t1152 - 0.1e1 / 0.3e1*_t1154 - _t1155*_t52 + _t1156*_t1157 + _t1158*_t427 + _t264*_t442 + _t269*_t442 + _t274*_t440 - _t275*_t401 - _t291*_t440 - _t429*_t713;
  const double _t1163 = 0.2e1*_t441;
  const double _t1164 = 0.2e1*_t418;
  const double _t1165 = _t309*_t401;
  const double _t1166 = 0.4e1*_t421;
  const double _t1167 = _t1153 - _t1160 + _t1161 + _t1163 + _t1164 - _t1165 + _t1166 - _t274*_t401;
  const double _t1168 = _t1048*_t139;
  const double _t1169 = _t141*_t416;
  const double _t1170 = _t416*_t79;
  const double _t1171 = _t328*_t69;
  const double _t1172 = _t1171*_t399;
  const double _t1173 = _t326*_t401;
  const double _t1174 = _t77*_t861;
  const double _t1175 = _t1174*_t399;
  const double _t1176 = _t107*_t450;
  const double _t1177 = _t329*_t401;
  const double _t1178 = _t332*_t401;
  const double _t1179 = _t333*_t401;
  const double _t1180 = _t1057*_t139;
  const double _t1181 = _t1112*_t426;
  const double _t1182 = _t1061*_t834;
  const double _t1183 = _t1*(_t1040*_t325 + _t1049 + (0.1e1 / 0.2e1)*_t1053 - 0.1e1 / 0.2e1*_t1054 - 0.1e1 / 0.2e1*_t1055 - _t1059*_t1112 + _t1062*_t413 + _t107*_t400 + _t1113 + _t1168 + _t1169 + _t1170 + (0.1e1 / 0.2e1)*_t1172 - 0.1e1 / 0.2e1*_t1173 + _t1175 + _t1176 - 0.1e1 / 0.2e1*_t1177 - 0.1e1 / 0.2e1*_t1178 - 0.1e1 / 0.2e1*_t1179 - _t1180*_t1181 + _t1182*_t413) + _t1115 + _t403 + _t452;
  const double _t1184 = _t1120*_t139;
  const double _t1185 = _t141*_t440;
  const double _t1186 = _t440*_t79;
  const double _t1187 = _t1056*_t426;
  const double _t1188 = _t1180*_t1187;
  const double _t1189 = _t1182*_t407;
  const double _t1190 = _t107*_t454 + _t1172 - _t1177 - _t1179 - _t1188 + _t1189;
  const double _t1191 = _t1040*_t856;
  const double _t1192 = 0.2e1*_t1175;
  const double _t1193 = -_t1173 - _t1178 + _t1191 + _t1192;
  const double _t1194 = _t1040*_t372;
  const double _t1195 = _t373*_t401;
  const double _t1196 = _t139*_t861;
  const double _t1197 = _t1196*_t399;
  const double _t1198 = _t375*_t401;
  const double _t1199 = _t1194 - 0.1e1 / 0.2e1*_t1195 + _t1197 - 0.1e1 / 0.2e1*_t1198;
  const double _t1200 = 0.2e1*_t1168;
  const double _t1201 = _t397*_t416;
  const double _t1202 = _t1190 + _t1200 + _t1201;
  const double _t1203 = _t1*(_t1113 + _t1199 + _t1202) + _t1115 + _t455;
  const double _t1204 = 0.2e1*_t1194;
  const double _t1205 = 0.2e1*_t1197;
  const double _t1206 = -_t1195 - _t1198 + _t1204 + _t1205;
  const double _t1207 = 0.2e1*_t1184;
  const double _t1208 = _t397*_t440;
  const double _t1209 = 0.2e1*_t1172;
  const double _t1210 = _t1129*_t1180;
  const double _t1211 = _t1182*_t436;
  const double _t1212 = 0.4e1*_t1176 + _t1209 - _t1210 + _t1211 - _t385*_t401 - _t386*_t401;
  const double _t1213 = _t1207 + _t1208 + _t1212;
  const double _t1214 = 0.4e1*_t450;
  const double _t1215 = _t69*_t77;
  const double _t1216 = _t461*_t462;
  const double _t1217 = _t1215*_t1216;
  const double _t1218 = (0.1e1 / 0.2e1)*_t1217;
  const double _t1219 = _hc9[1]*_t457;
  const double _t1220 = _t1219*_t398;
  const double _t1221 = (0.1e1 / 0.2e1)*_t1220;
  const double _t1222 = _hc8[2]*_t471;
  const double _t1223 = _hc8[1]*_t457;
  const double _t1224 = _t1223*_t79;
  const double _t1225 = _t471*_t472;
  const double _t1226 = _hc9[1]*_t466;
  const double _t1227 = _t1226*_t398;
  const double _t1228 = _t1218 - _t1221 - _t1222*_t79 + (0.1e1 / 0.4e1)*_t1224 + _t1225*_t79 - _t1227;
  const double _t1230 = _t258*_t456;
  const double _t1231 = _t1127*_t1229 + _t1230*_t413;
  const double _t1232 = _t104*_t1231;
  const double _t1233 = _hc8[1]*_t1229;
  const double _t1235 = _hc8[3]*_t149;
  const double _t1236 = _t1235*_t96;
  const double _t1237 = _hc8[6]*_t70;
  const double _t1240 = _hc8[7]*_t14;
  const double _t1241 = _t1240*_t460;
  const double _t1242 = -0.1e1 / 0.3e1*_t1233 + _t1234*_t410 + (0.1e1 / 0.3e1)*_t1236 - _t1237*_t1239 + _t1238*_t1241;
  const double _t1243 = _t1242*_t53;
  const double _t1244 = _t1219*_t272;
  const double _t1245 = _t1226*_t272;
  const double _t1247 = _t424*_t462;
  const double _t1248 = _t1246*_t1247;
  const double _t1249 = _t105*_t1223;
  const double _t1250 = _t108*_t1223;
  const double _t1252 = _hc8[1]*_t456;
  const double _t1253 = _t1252*_t285;
  const double _t1254 = _t1246*_t285;
  const double _t1255 = (0.1e1 / 0.24e2)*_t1254;
  const double _t1257 = _hc9[1]*_t425;
  const double _t1260 = _hc8[1]*_t1257;
  const double _t1261 = _t103*_t408;
  const double _t1262 = _t1261*_t399;
  const double _t1263 = _t1262 - _t401*_t409 - _t401*_t417 + _t416*_t442;
  const double _t1264 = _hc8[2]*_t1255 - _t105*_t1222 + _t105*_t1225 - _t107*_t459 + _t107*_t465 - _t107*_t467 - _t108*_t1222 + _t108*_t1225 + _t1232 + _t1243 - 0.1e1 / 0.4e1*_t1244 - 0.1e1 / 0.2e1*_t1245 - 0.1e1 / 0.12e2*_t1248 + (0.1e1 / 0.4e1)*_t1249 + (0.1e1 / 0.4e1)*_t1250 - _t1251*_t1253 - _t1255*_t472 + _t1256*_t1257 + _t1259*_t1260 + _t1263;
  const double _t1265 = _t1*(_t1228 + _t1264) + _t474;
  const double _t1266 = (0.1e1 / 0.2e1)*_t1224;
  const double _t1267 = _t461*_t472;
  const double _t1268 = _t1267*_t79;
  const double _t1269 = (0.1e1 / 0.2e1)*_t1268;
  const double _t1270 = -_t1220;
  const double _t1271 = _hc8[2]*_t461;
  const double _t1272 = _t1271*_t79;
  const double _t1273 = -0.1e1 / 0.2e1*_t1272;
  const double _t1274 = 0.2e1*_t1227;
  const double _t1275 = -_t1274;
  const double _t1276 = _t1229*_t405 + _t1230*_t407;
  const double _t1277 = _t104*_t1276;
  const double _t1278 = _hc8[6]*_t4;
  const double _t1280 = -0.2e1 / 0.3e1*_t1233 + (0.2e1 / 0.3e1)*_t1236 + _t1241*_t1279 - _t1256*_t1278 + _t411*_t460;
  const double _t1281 = _t1280*_t53;
  const double _t1282 = _t1093*_t437;
  const double _t1283 = _t420*_t440;
  const double _t1284 = _t401*_t438;
  const double _t1285 = _t401*_t441;
  const double _t1286 = _t107*_t464;
  const double _t1287 = (0.1e1 / 0.2e1)*_t1244;
  const double _t1288 = (0.1e1 / 0.2e1)*_t1249;
  const double _t1289 = _t105*_t1267;
  const double _t1290 = (0.1e1 / 0.2e1)*_t1289;
  const double _t1291 = _t108*_t1267;
  const double _t1292 = _t107*_t458;
  const double _t1293 = _t105*_t1271;
  const double _t1294 = (0.1e1 / 0.2e1)*_t1293;
  const double _t1295 = _t108*_t1271;
  const double _t1296 = _t1247*_t14;
  const double _t1297 = _t1258*_t1296;
  const double _t1298 = _hc8[1]*_t285;
  const double _t1299 = _t1256*_t1298;
  const double _t1300 = (0.1e1 / 0.12e2)*_t1254;
  const double _t1301 = _t1300*_t472;
  const double _t1303 = _t1257*_t1302;
  const double _t1304 = _hc8[2]*_t1300;
  const double _t1306 = _t1260*_t1305;
  const double _t1307 = -_t107*_t476 - _t1245 + (0.1e1 / 0.2e1)*_t1250 + _t1286 - _t1287 + _t1288 + _t1290 + (0.1e1 / 0.2e1)*_t1291 - _t1292 - _t1294 - 0.1e1 / 0.2e1*_t1295 - _t1297 - _t1299 - _t1301 + _t1303 + _t1304 + _t1306;
  const double _t1308 = _t1263 + _t1277 + _t1281 + (0.1e1 / 0.2e1)*_t1282 + _t1283 - 0.1e1 / 0.2e1*_t1284 - 0.1e1 / 0.2e1*_t1285 + _t1307;
  const double _t1309 = _t1*(_t1217 + _t1266 + _t1269 + _t1270 + _t1273 + _t1275 + _t1308) + _t480;
  const double _t1310 = 0.2e1*_t1217;
  const double _t1311 = 0.2e1*_t1220;
  const double _t1312 = 0.4e1*_t1227;
  const double _t1313 = _t1224 + _t1268 - _t1272 + _t1310 - _t1311 - _t1312;
  const double _t1314 = _hc9[1]*_t1229;
  const double _t1315 = _t1230*_t436 + (0.8e1 / 0.3e1)*_t1314;
  const double _t1316 = _t104*_t1315;
  const double _t1317 = _t1278*_t456;
  const double _t1319 = -0.4e1 / 0.3e1*_t1233 + (0.4e1 / 0.3e1)*_t1236 + _t1240*_t1318 - _t1317*_t407 + _t439*_t460;
  const double _t1320 = _t1319*_t53;
  const double _t1321 = 0.2e1*_t437;
  const double _t1322 = 0.4e1*_t440;
  const double _t1323 = 0.2e1*_t1245;
  const double _t1324 = _t1234*_t1296;
  const double _t1325 = _t1298*_t1302;
  const double _t1326 = _t285*_t472;
  const double _t1327 = _t1259*_t1326;
  const double _t1328 = _t1257*_t456;
  const double _t1329 = _t1328*_t436;
  const double _t1330 = _hc8[2]*_t285;
  const double _t1331 = _t1259*_t1330;
  const double _t1332 = _hc8[1]*_t1246;
  const double _t1333 = _t1127*_t1332;
  const double _t1334 = _t1333*_t425;
  const double _t1335 = -_t107*_t482 + _t107*_t483 - _t107*_t484 - _t1244 + _t1249 + _t1250 + _t1289 + _t1291 - _t1293 - _t1295 - _t1323 - _t1324 - _t1325 - _t1327 + _t1329 + _t1331 + _t1334;
  const double _t1336 = _t1093*_t1321 - _t1153*_t401 - _t1163*_t401 + _t1316 + _t1320 + _t1322*_t420 + _t1335;
  const double _t1337 = _t1216*_t69;
  const double _t1338 = _t1337*_t139;
  const double _t1339 = (0.1e1 / 0.2e1)*_t1338;
  const double _t1340 = _t1219*_t449;
  const double _t1341 = (0.1e1 / 0.2e1)*_t1340;
  const double _t1342 = _t1223*_t141;
  const double _t1343 = _t1226*_t449;
  const double _t1344 = -_t1222*_t141 + _t1225*_t141 + _t1339 - _t1341 + (0.1e1 / 0.4e1)*_t1342 - _t1343;
  const double _t1345 = _t1*(_t1264 + _t1344) + _t474;
  const double _t1346 = _t1267*_t141;
  const double _t1347 = _t1271*_t141;
  const double _t1348 = 0.2e1*_t1343;
  const double _t1349 = _t1338 - _t1340 + (0.1e1 / 0.2e1)*_t1342 + (0.1e1 / 0.2e1)*_t1346 - 0.1e1 / 0.2e1*_t1347 - _t1348;
  const double _t1350 = _t1*(_t1308 + _t1349) + _t480;
  const double _t1351 = 0.2e1*_t1338;
  const double _t1352 = 0.2e1*_t1340;
  const double _t1353 = 0.4e1*_t1343;
  const double _t1354 = _t1342 + _t1346 - _t1347 + _t1351 - _t1352 - _t1353;
  const double _t1356 = _t463*_t70;
  const double _t1359 = _t1356*_t1358;
  const double _t1362 = _hc8[2]*_t1361*_t419;
  const double _t1364 = _hc8[3]*_t53;
  const double _t1365 = _t1360*_t1364;
  const double _t1366 = _hc8[1]*_t463;
  const double _t1367 = _t1361*_t1366;
  const double _t1368 = _t1357*_t53;
  const double _t1369 = _t1368*_t70;
  const double _t1370 = (0.3e1 / 0.8e1)*_t472;
  const double _t1371 = ((_hc8[1]) * (_hc8[1]) * (_hc8[1]));
  const double _t1372 = _t1360*_t1371;
  const double _t1373 = _t1372*_t53;
  const double _t1374 = -0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1357*_t33*_t49*_t50*_t70 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1355*_t33*_t49*_t50*_t7 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc9[1]*_t14*_t33*_t456*_t472*_t49*_t50 - 0.3e1 / 0.8e1*_hc2[0]*_hc8[1]*_hc8[2]*_t14*_t33*_t35*_t456*_t49*_t50 - 0.3e1 / 0.8e1*_hc2[0]*_hc8[2]*_t1357*_t33*_t35*_t49*_t50*_t70 + _t1359 + _t1362 + (0.3e1 / 0.8e1)*_t1363*_t151 + (0.1e1 / 0.8e1)*_t1365 + _t1367 + _t1369*_t1370 + (0.1e1 / 0.8e1)*_t1373;
  const double _t1375 = -_t1*_t1374;
  const double _t1376 = _t1356*_t1357;
  const double _t1377 = (0.3e1 / 0.2e1)*_t1376;
  const double _t1378 = (0.3e1 / 0.2e1)*_hc8[2];
  const double _t1379 = _t1360*_t1378;
  const double _t1380 = _t1379*_t419;
  const double _t1382 = _t1360*_t1366;
  const double _t1383 = (0.3e1 / 0.2e1)*_t1382;
  const double _t1385 = -0.3e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1357*_t33*_t49*_t50*_t70 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1355*_t33*_t49*_t50*_t7 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc9[1]*_t14*_t33*_t456*_t472*_t49*_t50 - 0.3e1 / 0.4e1*_hc2[0]*_hc8[1]*_hc8[2]*_t14*_t33*_t35*_t456*_t49*_t50 - 0.3e1 / 0.4e1*_hc2[0]*_hc8[2]*_t1357*_t33*_t35*_t49*_t50*_t70 + (0.1e1 / 0.4e1)*_t1365 + (0.1e1 / 0.4e1)*_t1373 + _t1377 + _t1380 + _t1381*_t151 + _t1383 + _t1384*_t473;
  const double _t1386 = -_t1*_t1385;
  const double _t1387 = 0.3e1*_t1376;
  const double _t1388 = _hc8[2]*_t1360;
  const double _t1389 = 0.3e1*_t1388*_t419;
  const double _t1390 = _t1363*_t151;
  const double _t1391 = 0.3e1*_t1382;
  const double _t1392 = _t1369*_t472;
  const double _t1393 = -0.6e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1357*_t33*_t49*_t50*_t70 - 0.3e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1355*_t33*_t49*_t50*_t7 - 0.3e1*_hc0[0]*_hc2[0]*_hc9[1]*_t14*_t33*_t456*_t472*_t49*_t50 - 0.3e1 / 0.2e1*_hc2[0]*_hc8[1]*_hc8[2]*_t14*_t33*_t35*_t456*_t49*_t50 - 0.3e1 / 0.2e1*_hc2[0]*_hc8[2]*_t1357*_t33*_t35*_t49*_t50*_t70 + (0.1e1 / 0.2e1)*_t1365 + (0.1e1 / 0.2e1)*_t1373 + _t1387 + _t1389 + (0.3e1 / 0.2e1)*_t1390 + _t1391 + (0.3e1 / 0.2e1)*_t1392;
  const double _t1394 = -_t1*_t1393;
  const double _t1396 = _hc8[2]*_t1395*_t419;
  const double _t1397 = _t1366*_t1395;
  const double _t1398 = -0.12e2*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1357*_t33*_t49*_t50*_t70 - 0.6e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1355*_t33*_t49*_t50*_t7 - 0.6e1*_hc0[0]*_hc2[0]*_hc9[1]*_t14*_t33*_t456*_t472*_t49*_t50 - 0.3e1*_hc2[0]*_hc8[1]*_hc8[2]*_t14*_t33*_t35*_t456*_t49*_t50 - 0.3e1*_hc2[0]*_hc8[2]*_t1357*_t33*_t35*_t49*_t50*_t70 + _t1365 + _t1373 + 0.6e1*_t1376 + 0.3e1*_t1390 + 0.3e1*_t1392 + _t1396 + _t1397;
  const double _t1405 = _hc3[2]*_t161;
  const double _t1406 = _hc4[2]*_t163;
  const double _t1408 = _hc3[1]*(-_t1399 - _t740) + _hc3[2]*(_t1402 * _t1402) + _hc3[4]*(_t158 * _t158 * _t158 * _t158) + _hc4[1]*(_t1400 + _t740) + _hc4[2]*(_t1402 * _t1402) + _hc4[4]*(_t63 * _t63 * _t63 * _t63) + _t1405*_t541 + _t1406*_t542 + _t161*_t765 + _t163*_t764 + 0.2e1*_t313*_t537 + _t313*(_t580 + _t819) + 0.2e1*_t314*_t539 + _t314*(-_t1403 - _t580) + _t541*_t765 + _t542*_t764 + _t764*(_t1404 + _t1407) + _t765*(-_t1404 + _t534*_t85);
  const double _t1409 = _t492*_t662;
  const double _t1410 = 0.1920e4*_t1409;
  const double _t1411 = _t25*_t546;
  const double _t1412 = _t600*_t662;
  const double _t1413 = _t487*_t96;
  const double _t1415 = _t167*_t88;
  const double _t1416 = _t490*_t96;
  const double _t1417 = _t1414*_t1416;
  const double _t1419 = _t489*_t64;
  const double _t1420 = _t20*_t543;
  const double _t1421 = _t249*_t660;
  const double _t1422 = _t1421*_t64;
  const double _t1423 = _t15*_t489;
  const double _t1424 = _t1423*_t196;
  const double _t1426 = _t24*_t660;
  const double _t1427 = _t1425*_t1426;
  const double _t1434 = _t155*_t56;
  const double _t1435 = _t1434*_t252;
  const double _t1444 = 0.384e3*_t710;
  const double _t1447 = _t504*_t697;
  const double _t1448 = 0.160e3*_t1447;
  const double _t1451 = _t277*_t696;
  const double _t1452 = _t1451*_t81;
  const double _t1453 = _t649*_t81;
  const double _t1454 = 0.8e1*_t192;
  const double _t1455 = _t111*_t24;
  const double _t1456 = _t1455*_t88;
  const double _t1457 = _t180*_t564;
  const double _t1458 = _t210*_t676;
  const double _t1459 = _t1458*_t77;
  const double _t1460 = _t211*_t557;
  const double _t1461 = _t678*_t79;
  const double _t1462 = _t686*_t79;
  const double _t1463 = 0.4e1*_t558;
  const double _t1464 = _t688*_t69;
  const double _t1465 = _t1464*_t512;
  const double _t1466 = _t180*_t602;
  const double _t1467 = _t181*_t264;
  const double _t1468 = _t181*_t269;
  const double _t1469 = _t180*_t610;
  const double _t1470 = _t609*_t77;
  const double _t1471 = _t1470*_t262;
  const double _t1474 = _t1473*_t577;
  const double _t1475 = _t1473*_t585;
  const double _t1477 = _t1476*_t589;
  const double _t1478 = _t1476*_t592;
  const double _t1479 = _t505*_t81;
  const double _t1481 = _t14*_t82;
  const double _t1482 = _t1480*_t830;
  const double _t1483 = _t112*_t576;
  const double _t1484 = _t218*_t96;
  const double _t1486 = _t619*_t96;
  const double _t1491 = _t559*_t926;
  const double _t1493 = _t1004*_t184;
  const double _t1494 = _t1493*_t571;
  const double _t1496 = _t514*_t559;
  const double _t1497 = 0.4e1*_t561;
  const double _t1498 = _t144*_t19*_t29;
  const double _t1504 = _t144*_t90;
  const double _t1505 = _t262*_t77;
  const double _t1506 = _t1043*_t1505;
  const double _t1507 = _t186*_t264;
  const double _t1508 = _t186*_t269;
  const double _t1509 = _t184*_t512;
  const double _t1510 = _t1509*_t183;
  const double _t1511 = _t1510*_t271;
  const double _t1512 = _t102*_t1043;
  const double _t1513 = _t1512*_t180;
  const double _t1514 = 0.8e1*_t566;
  const double _t1515 = 0.12e2*_t212;
  const double _t1516 = 0.12e2*_t603;
  const double _t1517 = 0.12e2*_t499;
  const double _t1518 = 0.12e2*_t107;
  const double _t1525 = _t203*na;
  const double _t1526 = (0.4e1 / 0.9e1)*_t127;
  const double _t1527 = _t719*_t721;
  const double _t1528 = _t1156*_t707;
  const double _t1529 = _t68/pow(_t48, 0.9e1 / 0.2e1);
  const double _t1530 = _t185*_t571;
  const double _t1531 = _t1529*_t1530;
  const double _t1532 = 0.16e2*_t523;
  const double _t1533 = _hc0[0]*_t573;
  const double _t1534 = _t1509*_t1533;
  const double _t1535 = _t1534*_t571;
  const double _t1536 = 0.4e1*_t575;
  const double _t1537 = (0.2096e4 / 0.27e2)*_t730;
  const double _t1538 = _t121*_t123;
  const double _t1539 = (0.56e2 / 0.27e2)*_t1538;
  const double _t1540 = (0.40e2 / 0.9e1)*_t735;
  const double _t1541 = _t1540*_t732;
  const double _t1543 = _t1542*_t283;
  const double _t1544 = (0.4e1 / 0.9e1)*_t722;
  const double _t1545 = _t126*_t81;
  const double _t1546 = _t520*_t557;
  const double _t1547 = _t283*_t436;
  const double _t1548 = _t225*_t35;
  const double _t1549 = _t1548*_t180;
  const double _t1550 = (0.4e1 / 0.3e1)*_t627;
  const double _t1551 = (0.4e1 / 0.3e1)*_t636;
  const double _t1552 = _t638*_t641;
  const double _t1553 = _t1552*_t189;
  const double _t1554 = (0.128e3 / 0.3e1)*_t643;
  const double _t1555 = _t1554*_t635;
  const double _t1556 = _t1554*_t646;
  const double _t1557 = _t199*_t233;
  const double _t1558 = _t1557*_t522;
  const double _t1559 = _t192*_t359;
  const double _t1560 = 0.2e1*_t262;
  const double _t1561 = _t632*_t77;
  const double _t1563 = _t102*_t632;
  const double _t1564 = _t227*_t264;
  const double _t1565 = _t227*_t269;
  const double _t1566 = _t1562*_t520;
  const double _t1567 = _t226*_t271;
  const double _t1568 = _t1567*_t512;
  const double _t1569 = _hc6[1]*_t109;
  const double _t1570 = (0.2096e4 / 0.27e2)*_t1569;
  const double _t1571 = _t635*na;
  const double _t1572 = _t1571*_t4;
  const double _t1573 = _t640*_t728;
  const double _t1574 = _t646*na;
  const double _t1576 = _t1575*_t887;
  const double _t1577 = _t871*_t890*nb;
  const double _t1578 = _t184*_t35*_t530;
  const double _t1579 = _t1578*_t180;
  const double _t1580 = _t559*_t78;
  const double _t1581 = (0.2e1 / 0.3e1)*_t122;
  const double _t1582 = _t1581*_t529;
  const double _t1583 = _t185*_t529;
  const double _t1584 = _t283*_t70;
  const double _t1585 = _t1057*_t512;
  const double _t1586 = _t1584*_t1585;
  const double _t1587 = (0.2e1 / 0.3e1)*_t283;
  const double _t1588 = _t1587*_t832;
  const double _t1589 = _t126*_t192;
  const double _t1590 = _t354*_t641;
  const double _t1592 = _t1591*_t641;
  const double _t1593 = _t295*na;
  const double _t1594 = (0.8e1 / 0.3e1)*_t627;
  const double _t1595 = (0.8e1 / 0.3e1)*_t628;
  const double _t1596 = (0.64e2 / 0.3e1)*_t643;
  const double _t1598 = _t1596*_t1597;
  const double _t1599 = _t1591*_t24;
  const double _t1600 = _t1575*_t1596;
  const double _t1601 = _t522*na;
  const double _t1602 = _t1601*_t638;
  const double _t1603 = 0.4e1*_t633;
  const double _t1604 = _t1509*_t287*_t529;
  const double _t1605 = 0.2e1*_t531;
  const double _t1606 = _t50*_t572;
  const double _t1607 = _t1530*_t1606;
  const double _t1608 = _t1501*_t21;
  const double _t1609 = _t24*_t276;
  const double _t1610 = _t110*_t1609;
  const double _t1611 = _t1610*_t25;
  const double _t1612 = _t21*_t740;
  const double _t1620 = _hc9[10]*_t246 + _hc9[13]*_t242*_t244;
  const double _t1622 = -_hc8[11]*_t106 - _hc8[13]*_t95;
  const double _t1623 = -_hc8[11]*_t95 - _hc8[8]*_t106;
  const double _t1624 = _hc8[10]*_t246 + _hc8[7]*_t266 - _t106*_t1623 - _t1622*_t95;
  const double _t1625 = 0.3e1*_t676;
  const double _t1626 = _t103*_t688;
  const double _t1627 = 0.3e1*_t262;
  const double _t1628 = 0.4e1*_t105;
  const double _t1629 = 0.4e1*_t677;
  const double _t1630 = 0.4e1*_t689;
  const double _t1631 = 0.6e1*_t263;
  const double _t1632 = 0.6e1*_t273;
  const double _t1633 = 0.8e1*_t691;
  const double _t1634 = _t52*_t707;
  const double _t1635 = _t107*_t1628;
  const double _t1636 = _t1156*_t1634;
  const double _t1637 = (0.56e2 / 0.27e2)*_t711;
  const double _t1638 = _t1542*_t712;
  const double _t1639 = _t262*_t51;
  const double _t1640 = (0.2e1 / 0.3e1)*_t290;
  const double _t1641 = _hc0[0]*_t1547;
  const double _t1642 = _t436*_t712;
  const double _t1643 = _t271*_t288;
  const double _t1644 = _t425*_t99;
  const double _t1645 = (0.4e1 / 0.3e1)*_t286;
  const double _t1646 = 0.2e1*_t289;
  const double _t1647 = _t1560*_t714;
  const double _t1648 = 0.2e1*_t288*_t717;
  const double _t1649 = (0.2e1 / 0.3e1)*_t754;
  const double _t1650 = _t1584*_t725;
  const double _t1651 = _t1594*_t723;
  const double _t1653 = _hc2[4]*_t120*_t1614*_t1616*_t52 + (0.9680e4 / 0.81e2)*_hc6[1]*_t1609*_t1652*_t728 + (0.1e1 / 0.54e2)*_hc6[4]*_t1597*_t1615*_t697 + _hc7[1]*_t1617 + _hc7[4]*_t1615*_t1616 + _t104*((0.280e3 / 0.81e2)*_hc0[5]*_t299 + (0.7280e4 / 0.81e2)*_hc9[1]*_t1619 - 0.28e2 / 0.9e1*_t124*_t261 + (0.4e1 / 0.3e1)*_t245*_t675 + (0.56e2 / 0.3e1)*_t256*_t670 + (0.280e3 / 0.27e2)*_t258*_t734*_t9 - _t671*(-_hc9[6]*_t654 - _t1620*_t95 - _t656*_t669) - _t98*(-_hc0[9]*_t654 - _hc9[6]*_t680 - _t106*_t1620 + (0.4e1 / 0.9e1)*_t2*_t3*_t674*_t99 - 0.28e2 / 0.27e2*_t667*_t672 - _t95*(_hc0[12]*_t246 + _hc9[10]*_t266 + _hc9[13]*_t4*_t673 - _t95*(-_hc0[14]*_t95 - _hc9[13]*_t106)))) + (_t107 * _t107 * _t107 * _t107)*_t53 + _t107*_t1629 + _t107*_t1630 + _t107*_t1633 - _t107*_t1636 - _t107*_t1637 - _t107*_t1638 - _t107*_t1647 - _t107*_t1648 + _t107*_t1650 + _t107*_t1651 + _t108*(_hc1[5]*_t664 + (0.560e3 / 0.27e2)*_hc8[1]*_t665 - 0.8e1 / 0.9e1*_t245*_t267 - 0.112e3 / 0.9e1*_t256*_t268 + _t671*_t685 + _t683*_t98) - _t1426*_t877 + _t1433*_t490 - _t1528*_t723 - _t1539*_t723 - _t1543*_t723 + _t1547*_t1643 + _t1550*_t1643 - _t1581*_t288*_t688 + _t1613*_t1634 + _t1613*_t652 + _t1625*_t690 + _t1626*_t1627 + _t1628*_t678 + _t1628*_t686 + _t1631*_t264 + _t1631*_t269 + _t1632*_t264 + _t1632*_t269 + _t1635*_t269 + _t1635*_t693 + _t1639*_t1641 - 0.4e1 / 0.3e1*_t1639*_t717 - _t1640*_t678 - _t1640*_t686 + _t1642*_t264 + _t1642*_t269 + (0.4e1 / 0.3e1)*_t1644*_t262 + _t1645*_t264 + _t1645*_t269 - _t1646*_t264 - _t1646*_t269 - _t1649*_t269 - _t1649*_t693 + (0.40e2 / 0.81e2)*_t243*_t293 + _t250*(_hc5[5]*_t1617 + _t1618*_t247 + _t245*((0.4e1 / 0.27e2)*_t657 + (0.1e1 / 0.54e2)*_t659) + _t94*((0.1e1 / 0.81e2)*_hc5[12]*_t170*_t242 + (0.7e1 / 0.81e2)*_hc5[9]*_t124 + _t94*((0.1e1 / 0.162e3)*_hc5[12]*_t245 + (0.1e1 / 0.1296e4)*_hc5[14]*_t658))) + _t265*_t269 + _t265*_t693 + _t265*(-_hc1[5]*_t749 - _hc8[1]*_t1621 + (0.1e1 / 0.2e1)*_t2*_t267*_t3*_t7 + 0.4e1*_t268*_t9*_t99) + (_t269 * _t269)*_t53 + _t270*_t693 + _t272*(-_hc0[5]*_t654 - _t106*_t670 + (0.4e1 / 0.9e1)*_t2*_t261*_t3*_t99 - 0.280e3 / 0.27e2*_t666 - 0.28e2 / 0.27e2*_t668 - _t675*_t95) + (0.140e3 / 0.81e2)*_t285*_t298 + (0.80e2 / 0.81e2)*_t293*_t712 + 0.480e3*_t30*_t720 + _t309*_t686 + _t53*(-_hc1[5]*_t1617 - 0.3640e4 / 0.81e2*_hc8[1]*_t1619 + (0.14e2 / 0.9e1)*_t123*_t2*_t267*_t3 - _t1621*_t685 + (0.1e1 / 0.6e1)*_t2*_t3*_t7*(-_hc1[9]*_t654 - _hc8[6]*_t680 - _t106*_t1624 + (0.56e2 / 0.9e1)*_t123*_t682*_t9 + (0.4e1 / 0.9e1)*_t2*_t3*_t681*_t99 - _t95*(_hc1[12]*_t246 + _hc8[10]*_t266 - _t106*_t1622 - _t95*(-_hc1[14]*_t95 - _hc8[13]*_t106))) + (0.280e3 / 0.9e1)*_t268*_t298*_t9 - _t683*_t749 + (0.4e1 / 0.3e1)*_t9*_t99*(-_hc8[2]*_t680 - _hc8[6]*_t654 - _t106*(_hc8[3]*_t266 + _hc8[7]*_t246 - _t106*(-_hc8[4]*_t106 - _hc8[8]*_t95) - _t1623*_t95) + (0.56e2 / 0.9e1)*_t123*_t684*_t9 - _t1624*_t95 + (0.4e1 / 0.9e1)*_t2*_t3*_t682*_t99)) + (0.16e2 / 0.9e1)*_t662*_t721*_t733 - 0.2e1 / 0.3e1*_t676*_t714 + 0.840e3*_t253/pow(_t1, 0.8e1) + (0.772e3 / 0.81e2)*_t294*_t733/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + 0.80e2*_t24*_t277/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1654 = _t1612 + _t1653;
  const double _t1655 = _t1431*_t490 + 0.1440e4*_t1608 + 0.96e2*_t1611 + _t1654;
  const double _t1656 = _t546*_t56;
  const double _t1657 = _t1419*_t15;
  const double _t1658 = _t1430*_t490;
  const double _t1660 = 0.960e3*_t778;
  const double _t1661 = 0.64e2*_t803;
  const double _t1663 = _t107*_t212;
  const double _t1664 = _t301*nb;
  const double _t1666 = 0.12e2*_t105;
  const double _t1667 = 0.2e1*_t290;
  const double _t1668 = _t107*_t1587;
  const double _t1669 = (0.8e1 / 0.3e1)*_t107;
  const double _t1670 = -0.56e2 / 0.27e2*_hc7[1]*_t124 - _t1156*_t652 - _t1418*_t490 - _t1444*na + _t1518*_t263 + _t1518*_t273 - _t1526*_t722 - _t1537*na - _t1541*na + _t1629 + _t1630 + _t1633 - _t1636 - _t1637 - _t1638 - _t1647 - _t1648 + _t1650 + _t1651 + _t1666*_t264 + _t1666*_t269 - _t1667*_t264 - _t1667*_t269 + _t1668*_t282 + _t1669*_t286 - 0.4e1 / 0.9e1*_t655 + 0.4e1*_t661 - 0.480e3*_t663 + 0.4e1*_t679 + 0.4e1*_t687 + 0.4e1*_t694 + 0.4e1*_t695 - 0.40e2*_t698 - 0.4e1*_t727;
  const double _t1671 = _t1670 - 0.576e3*_t648 - 0.24e2*_t650;
  const double _t1673 = _hc3[3]*_t133*_t60;
  const double _t1674 = _hc4[3]*_t132*_t63;
  const double _t1675 = _hc3[1]*(-_t1399 - _t238) + _hc3[2]*_t1401*_t541 + _hc3[4]*_t133*_t532 + _hc4[1]*(_t1400 + _t238) - _hc4[2]*_t1401*_t542 + _hc4[4]*_t132*_t540 + _t1401*_t1405 - _t1401*_t1406 + _t161*_t1673 + _t163*_t1674 - _t1672*_t764 + _t1672*_t765 + _t1673*_t541 + _t1674*_t542 + _t313*_t758 + _t313*_t820 + _t314*_t759 + _t314*(-_t1403 - _t760) + _t537*_t766 + _t539*_t763;
  const double _t1676 = _t134*_t1421;
  const double _t1677 = 0.960e3*_t1409;
  const double _t1678 = _t25*_t770;
  const double _t1679 = 0.144e3*_t1678;
  const double _t1680 = _t145*_t167;
  const double _t1681 = _t662*_t776;
  const double _t1682 = _t545*_t773*_t96;
  const double _t1683 = _t1416*_t545;
  const double _t1685 = _t20*_t767;
  const double _t1686 = _t134*_t489;
  const double _t1687 = _t165*_t595;
  const double _t1688 = _t1426*_t156;
  const double _t1689 = _t1419*_t488;
  const double _t1690 = _t1686*_t488;
  const double _t1693 = 0.144e3*_t1411;
  const double _t1694 = _t1434*_t493;
  const double _t1695 = _t319*_t56;
  const double _t1696 = _t1695*_t493;
  const double _t1700 = _t1699*_t90;
  const double _t1702 = _t139*_t1458;
  const double _t1703 = _t141*_t678;
  const double _t1704 = _t141*_t686;
  const double _t1705 = _t1464*_t328;
  const double _t1706 = 0.80e2*_t1447;
  const double _t1707 = _t341*_t496;
  const double _t1708 = _t342*_t496;
  const double _t1709 = _t344*_t496;
  const double _t1710 = _t350*_t496;
  const double _t1712 = _t142*_t1451;
  const double _t1713 = _t142*_t649;
  const double _t1714 = 0.6e1*_t1713;
  const double _t1715 = _t145*_t1455;
  const double _t1716 = _t340*_t999;
  const double _t1719 = _t139*_t609;
  const double _t1720 = 0.3e1*_t211;
  const double _t1721 = 0.3e1*_t783;
  const double _t1722 = 0.4e1*_t278;
  const double _t1723 = 0.6e1*_t1453;
  const double _t1724 = 0.16e2*_t1479;
  const double _t1725 = _t142*_t505;
  const double _t1726 = 0.16e2*_t1725;
  const double _t1727 = _t569*_t823;
  const double _t1728 = _t569*_t825;
  const double _t1730 = _t333*_t693;
  const double _t1731 = _t269*_t333;
  const double _t1736 = _t1493*_t805;
  const double _t1737 = 0.3e1*_t329;
  const double _t1738 = _t102*_t861;
  const double _t1740 = 0.3e1*_t788;
  const double _t1741 = 0.3e1*_t790;
  const double _t1742 = 0.3e1*_t792;
  const double _t1743 = _t334*_t693;
  const double _t1744 = _t269*_t334;
  const double _t1747 = 0.9e1*_t212;
  const double _t1748 = 0.9e1*_t603;
  const double _t1749 = 0.9e1*_t611;
  const double _t1750 = _t199*_t28;
  const double _t1751 = _t1012*_t340;
  const double _t1754 = _t252*_t721*na;
  const double _t1755 = _t14*_t707;
  const double _t1756 = (0.1e1 / 0.12e2)*_t624;
  const double _t1757 = _t653*_t707;
  const double _t1759 = _t234*_t81;
  const double _t1760 = _t357*_t80;
  const double _t1761 = _t349*_t526;
  const double _t1762 = _t1534*_t805;
  const double _t1763 = 0.3e1*_t806;
  const double _t1764 = _t4*_t729;
  const double _t1765 = _t1538*_t624;
  const double _t1766 = _t1538*_t834;
  const double _t1767 = _t732*_t735;
  const double _t1768 = _t127*na;
  const double _t1769 = _t283*_t624;
  const double _t1770 = _t283*_t834;
  const double _t1771 = _t520*_t782;
  const double _t1772 = (0.1e1 / 0.3e1)*_t722;
  const double _t1773 = (0.1e1 / 0.9e1)*_t722;
  const double _t1774 = (0.2e1 / 0.3e1)*_t627;
  const double _t1775 = (0.2e1 / 0.3e1)*_t636;
  const double _t1776 = _t639*_t641;
  const double _t1777 = _t1596*_t635;
  const double _t1778 = _t1596*_t646;
  const double _t1779 = (0.1e1 / 0.2e1)*_t283;
  const double _t1780 = _t1779*_t832;
  const double _t1781 = _t1563*_t180;
  const double _t1782 = _t107*_t521;
  const double _t1783 = _t233*_t349;
  const double _t1784 = _t1783*_t522;
  const double _t1785 = _t340*_t359;
  const double _t1786 = _t36*_t976;
  const double _t1788 = _t1787*_t357;
  const double _t1789 = _t1787*_t526;
  const double _t1790 = 0.2e1*_t627;
  const double _t1791 = 0.2e1*_t628;
  const double _t1792 = (0.524e3 / 0.9e1)*_t1569;
  const double _t1793 = _t1569*_t728;
  const double _t1794 = _t1793*_t731;
  const double _t1795 = (0.10e2 / 0.3e1)*_t735;
  const double _t1796 = _t1505*_t632;
  const double _t1797 = _t356*_t526;
  const double _t1798 = _t139*_t632;
  const double _t1799 = _t1798*_t262;
  const double _t1800 = _t264*_t352;
  const double _t1801 = _t35*_t874;
  const double _t1802 = _t180*_t1801;
  const double _t1803 = _t530*_t78;
  const double _t1804 = _t1803*_t789;
  const double _t1805 = _t1578*_t325;
  const double _t1806 = _t269*_t352;
  const double _t1807 = _t1567*_t328;
  const double _t1808 = (0.1e1 / 0.6e1)*_t530;
  const double _t1809 = _t642*na;
  const double _t1810 = _hc0[0]*_t625;
  const double _t1811 = _t225*_t328;
  const double _t1812 = _t1057*_t328;
  const double _t1813 = (0.2e1 / 0.3e1)*_t295;
  const double _t1814 = _t1029*na;
  const double _t1815 = _t107*_t841;
  const double _t1816 = _t107*_t531;
  const double _t1817 = 0.3e1*_t633;
  const double _t1818 = _t185*_t805;
  const double _t1819 = _t122*_t1606;
  const double _t1820 = _t1818*_t1819;
  const double _t1821 = _t315*_t595;
  const double _t1822 = 0.3e1*_t326;
  const double _t1823 = 0.3e1*_t332;
  const double _t1824 = _t271*_t331;
  const double _t1825 = _t1824*_t512;
  const double _t1826 = _t211*_t325;
  const double _t1827 = _t1545*na;
  const double _t1828 = (0.1e1 / 0.3e1)*_t295;
  const double _t1829 = _t1548*_t325;
  const double _t1830 = _t102*_t325;
  const double _t1831 = _t1830*_t632;
  const double _t1832 = _t107*_t866;
  const double _t1833 = _t1652*_t340;
  const double _t1834 = _t1601*_t845;
  const double _t1835 = _t142*na;
  const double _t1836 = _t1552*_t1835;
  const double _t1837 = _t24*_t27;
  const double _t1838 = _t1837*_t349;
  const double _t1839 = _t330*_t529;
  const double _t1840 = _t1839*_t78;
  const double _t1841 = _t1839*_t287;
  const double _t1842 = _t1841*_t512;
  const double _t1843 = _t107*_t875;
  const double _t1844 = _t1022 + _t1023 + _t1027 + _t1028 + _t1029*_t1833 + _t1029*_t1835*_t638 + _t1030 + _t1031 + _t1174*_t1627 - _t1612 + _t1653 + _t1692*_t773 + _t1722*_t340 + _t1739*_t602 + _t1739*_t610 + _t1753*_t341 + _t1753*_t342 + _t1753*_t344 + _t1753*_t350 + _t1774*_t1829 + _t1774*_t1840 + _t1809*_t1838 + _t1814*_t1838 + 0.3e1*_t1821 + _t1822*_t264 + _t1822*_t269 + _t1823*_t264 + _t1823*_t269 + 0.3e1*_t1825 + _t1826*_t752 + _t1827*_t1828 + _t1827*_t644 + _t1828*_t1834 + _t1828*_t640 + _t1829*_t625 - _t1831 - _t1832 + _t1833*_t642 + (0.1e1 / 0.3e1)*_t1836 + _t1840*_t625 - _t1842 - _t1843 + _t522*_t645*_t845 + _t614 + _t618 + _t620 + _t622 + _t630 + _t640*_t644 + _t748*_t773 + _t752*_t862;
  const double _t1846 = _t741*_t773;
  const double _t1847 = _t490*_t741;
  const double _t1848 = 0.480e3*_t778;
  const double _t1849 = _t1610*_t168;
  const double _t1850 = 0.216e3*_t280;
  const double _t1853 = _t234*_t24;
  const double _t1854 = _t233*nb;
  const double _t1855 = _t1854*_t747;
  const double _t1856 = 0.32e2*_t643;
  const double _t1857 = _t22*_t867;
  const double _t1858 = _t142*_t359;
  const double _t1859 = -_t1037 - _t1038 - 0.48e2*_t115 + _t1670 - _t1707*na - _t1708*na - _t1709*na - _t1710*na - _t1760*_t24 + 0.6e1*_t1826 - _t1845*_t773 - _t1855*_t349 - _t1857*nb - _t1858*_t22 - _t22*_t230 - _t229*_t742 - _t234*_t747 + _t326*_t752 + _t332*_t752 - _t355*_t80 - _t522*_t977 - _t82*_t966 - _t860 + 0.6e1*_t862 - _t866 - _t875 - _t91*_t966;
  const double _t1860 = 0.2e1*_t766;
  const double _t1861 = 0.2e1*_t763;
  const double _t1866 = _hc3[1]*_t1865 - _hc4[1]*_t1865;
  const double _t1867 = _hc3[2]*_t1862 + _hc3[4]*_t159*_t366 + _hc4[2]*_t1862 + _hc4[4]*_t164*_t362 + _t1405*_t363 + _t1406*_t364 + _t161*_t901 + _t163*_t900 + _t1673*_t1864 - _t1674*_t1864 + _t1860*_t758 + _t1861*_t759 - _t1863*_t313 + _t1863*_t314 + _t1866 + _t363*_t765 + _t364*_t764 - _t761 + _t762;
  const double _t1868 = _t367*_t595;
  const double _t1869 = _t905*_t96;
  const double _t1871 = _t134*_t1423;
  const double _t1872 = _t20*_t902;
  const double _t1875 = _t1695*_t252;
  const double _t1877 = _t1472*_t341;
  const double _t1878 = _t1472*_t342;
  const double _t1879 = _t1472*_t344;
  const double _t1880 = _t1472*_t350;
  const double _t1881 = _t372*_t602;
  const double _t1882 = _t264*_t373;
  const double _t1883 = _t269*_t373;
  const double _t1884 = _t372*_t610;
  const double _t1885 = _t1489*_t203;
  const double _t1887 = _t379*_t387;
  const double _t1888 = _t381*_t387;
  const double _t1890 = 0.2e1*_t910;
  const double _t1891 = 0.2e1*_t783;
  const double _t1893 = 0.4e1*_t326;
  const double _t1894 = _t1719*_t262;
  const double _t1895 = _t204*_t813;
  const double _t1896 = _t204*_t814;
  const double _t1897 = _t204*_t815;
  const double _t1898 = _t204*_t822;
  const double _t1900 = _t1473*_t941;
  const double _t1901 = _t1473*_t943;
  const double _t1904 = (0.4e1 / 0.3e1)*_t378;
  const double _t1905 = (0.1e1 / 0.3e1)*_t112;
  const double _t1906 = (0.4e1 / 0.3e1)*_t192;
  const double _t1907 = (0.16e2 / 0.3e1)*_t340;
  const double _t1908 = _t1196*_t262;
  const double _t1909 = _t264*_t375;
  const double _t1911 = _t269*_t375;
  const double _t1912 = _t1824*_t328;
  const double _t1913 = _t337*_t96;
  const double _t1916 = 0.2e1*_t911;
  const double _t1917 = 0.2e1*_t499;
  const double _t1918 = _t805*_t926;
  const double _t1919 = 0.2e1*_t788;
  const double _t1920 = 0.2e1*_t913;
  const double _t1921 = 0.2e1*_t790;
  const double _t1922 = 0.2e1*_t792;
  const double _t1923 = 0.4e1*_t861;
  const double _t1924 = 0.4e1*_t332;
  const double _t1925 = _t1892*_t374;
  const double _t1928 = 0.8e1*_t1826;
  const double _t1930 = _t382*na;
  const double _t1932 = (0.2e1 / 0.9e1)*_t127;
  const double _t1933 = (0.1e1 / 0.18e2)*_t1755;
  const double _t1934 = _t1529*_t1758;
  const double _t1935 = _t1533*_t927;
  const double _t1936 = _t1935*_t512;
  const double _t1937 = 0.2e1*_t925;
  const double _t1938 = 0.2e1*_t515;
  const double _t1939 = 0.2e1*_t928;
  const double _t1940 = 0.2e1*_t806;
  const double _t1941 = 0.8e1*_t107;
  const double _t1942 = _t1764*na;
  const double _t1943 = _t1768*_t735;
  const double _t1944 = _t340*_t887;
  const double _t1946 = _t357*_t81;
  const double _t1947 = _t142*_t234;
  const double _t1948 = _t349*_t890;
  const double _t1949 = (0.8e1 / 0.3e1)*_t357;
  const double _t1950 = _t1906*_t949;
  const double _t1951 = _t199*_t872;
  const double _t1952 = _t1854*_t380;
  const double _t1953 = (0.2e1 / 0.9e1)*_t722;
  const double _t1954 = _t520*_t909;
  const double _t1955 = _t284*_t70;
  const double _t1956 = _t1548*_t372;
  const double _t1957 = (0.2e1 / 0.9e1)*_t627;
  const double _t1958 = (0.2e1 / 0.9e1)*_t1584;
  const double _t1959 = (0.2e1 / 0.9e1)*_t295;
  const double _t1960 = (0.4e1 / 0.9e1)*_t295;
  const double _t1961 = (0.4e1 / 0.9e1)*_t641;
  const double _t1962 = (0.8e1 / 0.9e1)*_t627;
  const double _t1963 = (0.128e3 / 0.9e1)*_t643;
  const double _t1964 = _t1963*nb;
  const double _t1965 = (0.1048e4 / 0.27e2)*_t1569;
  const double _t1966 = (0.1048e4 / 0.27e2)*_t1793;
  const double _t1967 = (0.20e2 / 0.9e1)*_t735;
  const double _t1968 = _t1945*_t976;
  const double _t1969 = _t340*nb;
  const double _t1970 = (0.4e1 / 0.3e1)*_t950;
  const double _t1971 = _t1563*_t372;
  const double _t1972 = _t1803*_t912;
  const double _t1973 = (0.1e1 / 0.3e1)*_t945;
  const double _t1974 = _t225*_t512;
  const double _t1975 = _t1547*_t834;
  const double _t1976 = _t1547*_t624;
  const double _t1977 = (0.1e1 / 0.9e1)*_t641;
  const double _t1978 = _t1977*na;
  const double _t1979 = _t1652*_t378;
  const double _t1980 = _t1837*_t380;
  const double _t1981 = _t1839*_t351;
  const double _t1982 = _t641*_t845;
  const double _t1983 = (0.4e1 / 0.3e1)*_t836;
  const double _t1984 = (0.4e1 / 0.3e1)*_t628;
  const double _t1985 = _t1838*na;
  const double _t1986 = _t954*nb;
  const double _t1987 = _t126*_t378;
  const double _t1988 = _t976*na;
  const double _t1989 = _t1988*_t845;
  const double _t1990 = 0.2e1*_t633;
  const double _t1991 = _t1841*_t328;
  const double _t1992 = _t1819*_t927;
  const double _t1993 = _t1992*_t78;
  const double _t1994 = (0.1e1 / 0.3e1)*_t953;
  const double _t1995 = _t56*_t770;
  const double _t1998 = _t142*_t190;
  const double _t2001 = _t143*_t1522;
  const double _t2002 = _t147*_t1522;
  const double _t2005 = _t301*na;
  const double _t2006 = _t1596*_t843;
  const double _t2007 = _t1596*_t847;
  const double _t2010 = _hc4[2]*_t364;
  const double _t2011 = _hc3[2]*_t363;
  const double _t2012 = _hc3[1]*_t238 + _hc3[4]*_t60*_t984 - _hc4[1]*_t238 + _hc4[4]*_t63*_t981 - _t1672*_t2010 + _t1672*_t2011 - _t1672*_t900 + _t1672*_t901 + _t1673*_t363 + _t1673*_t986 + _t1674*_t364 + _t1674*_t985 + _t1866 + _t2009*_t763 - _t2009*_t766 + _t313*_t982 + _t314*_t983 + _t533*_t763 - _t533*_t766;
  const double _t2013 = _t20*_t987;
  const double _t2015 = _t211*_t993;
  const double _t2017 = _t107*_t994;
  const double _t2018 = _t709*na;
  const double _t2019 = 0.3e1*_t374;
  const double _t2021 = 0.3e1*_t910;
  const double _t2022 = _t588*_t934;
  const double _t2023 = _t588*_t935;
  const double _t2024 = _t588*_t936;
  const double _t2025 = _t588*_t940;
  const double _t2026 = _t1007*_t112;
  const double _t2027 = _t513*_t912;
  const double _t2028 = _t2027*_t328;
  const double _t2030 = _t107*_t996;
  const double _t2033 = 0.3e1*_t212;
  const double _t2034 = 0.3e1*_t913;
  const double _t2036 = _t325*_t374;
  const double _t2037 = 0.9e1*_t329;
  const double _t2038 = 0.9e1*_t786;
  const double _t2039 = 0.9e1*_t795;
  const double _t2040 = _t28*_t380;
  const double _t2041 = (0.1e1 / 0.12e2)*_t834;
  const double _t2042 = _t1935*_t328;
  const double _t2043 = _t1934*_t927;
  const double _t2044 = _t1006*_t107;
  const double _t2045 = _t142*_t357;
  const double _t2046 = _t229*_t378;
  const double _t2047 = 0.3e1*_t928;
  const double _t2048 = _t520*_t993;
  const double _t2049 = _t1584*_t1812;
  const double _t2050 = _t1779*_t835;
  const double _t2051 = _t233*_t380;
  const double _t2052 = 0.2e1*_t836;
  const double _t2053 = _t1792*_t728;
  const double _t2054 = _t1801*_t372;
  const double _t2055 = _t351*_t912;
  const double _t2056 = _t107*_t953;
  const double _t2057 = _t107*_t329;
  const double _t2058 = _t114*_t976;
  const double _t2059 = _t378*_t978;
  const double _t2061 = _hc3[1]*(_t740 + _t816*_t96) + _hc3[2]*(_t2060 * _t2060) + _hc3[4]*(_t365 * _t365 * _t365 * _t365) + _hc4[1]*(_t1400 + _t1926) + _hc4[2]*(_t2060 * _t2060) + _hc4[4]*(_t132 * _t132 * _t132 * _t132) + _t1860*_t982 + _t1861*_t983 + _t2010*_t985 + _t2011*_t986 + _t363*_t901 + _t364*_t900 + _t763*(_t580 + _t938) + _t766*(-_t580 + _t819) + _t900*_t985 + _t900*(-_t1404 + _t1407) + _t901*_t986 + _t901*(_t1404 + _t534*_t85);
  const double _t2063 = _t1662*_t382;
  const double _t2064 = _t1487*_t379;
  const double _t2065 = _t1487*_t381;
  const double _t2067 = 0.8e1*_t378;
  const double _t2071 = _t1004*_t139;
  const double _t2074 = _t372*_t374;
  const double _t2075 = 0.12e2*_t329;
  const double _t2077 = _t114*_t952;
  const double _t2078 = _t126*_t391;
  const double _t2079 = _t189*_t845;
  const double _t2080 = _t1554*_t843;
  const double _t2081 = _t1554*_t847;
  const double _t2082 = _t2032*_t520;
  const double _t2083 = _t1570*_t728;
  const double _t2085 = _t641*na;
  const double _t2086 = _t1073*_t398;
  const double _t2087 = _t1048*_t180;
  const double _t2088 = _t1084*_t79;
  const double _t2089 = _t1052*_t1086;
  const double _t2090 = _t1470*_t408;
  const double _t2091 = _t1044*_t408;
  const double _t2092 = _t334*_t440;
  const double _t2093 = _t1040*_t557;
  const double _t2094 = _t401*_t558;
  const double _t2095 = _t1215*_t399;
  const double _t2096 = _t2095*_t262;
  const double _t2097 = _t399*_t69;
  const double _t2098 = _t102*_t2097;
  const double _t2099 = _t180*_t2098;
  const double _t2100 = _t399*_t77;
  const double _t2101 = _t2100*_t513;
  const double _t2102 = _t2101*_t559;
  const double _t2103 = _t1561*_t408;
  const double _t2104 = _t1043*_t399;
  const double _t2105 = _t264*_t400;
  const double _t2106 = _t269*_t400;
  const double _t2107 = 0.3e1*_t1041;
  const double _t2108 = 0.3e1*_t1053;
  const double _t2109 = _t401*_t603;
  const double _t2110 = _t401*_t499;
  const double _t2111 = _t401*_t605;
  const double _t2112 = _t401*_t607;
  const double _t2113 = _t401*_t794;
  const double _t2114 = _t401*_t611;
  const double _t2115 = _t401*_t561;
  const double _t2116 = _t1510*_t399;
  const double _t2117 = _t1533*_t184*_t2100;
  const double _t2118 = 0.3e1*_t401;
  const double _t2119 = 0.3e1*_t1045;
  const double _t2120 = _t401*_t515;
  const double _t2121 = _t401*_t807;
  const double _t2122 = _t1126*_t426;
  const double _t2123 = _t1057*_t2122;
  const double _t2124 = _t180*_t2123;
  const double _t2125 = (0.1e1 / 0.2e1)*_t401;
  const double _t2126 = _t1974*_t2122;
  const double _t2128 = _t1106*_t14;
  const double _t2129 = _t1061*_t470;
  const double _t2131 = _t1059*_t283;
  const double _t2132 = _t1059*_t121;
  const double _t2133 = _t1126*_t428;
  const double _t2134 = (0.1e1 / 0.2e1)*_t2133;
  const double _t2135 = _t1061*_t832;
  const double _t2136 = (0.1e1 / 0.2e1)*_t2135;
  const double _t2137 = _t2123*_t77;
  const double _t2138 = _t107*_t2137;
  const double _t2139 = _hc0[0]*_t2122;
  const double _t2140 = _t184*_t529*_t77;
  const double _t2141 = _t2139*_t2140;
  const double _t2143 = _hc9[1]*_t2142;
  const double _t2147 = _hc9[10]*_t2146;
  const double _t2148 = _hc8[2]*_t734;
  const double _t2149 = _hc8[1]*_t2142;
  const double _t2152 = -_hc8[11]*_t1067 - _hc8[7]*_t1066 - _hc8[8]*_t1079;
  const double _t2153 = 0.2e1*_t690;
  const double _t2154 = _t103*_t1086;
  const double _t2155 = 0.2e1*_t410;
  const double _t2156 = 0.3e1*_t409;
  const double _t2157 = 0.3e1*_t1074;
  const double _t2158 = 0.3e1*_t1087;
  const double _t2159 = 0.3e1*_t1088;
  const double _t2160 = _t1093*_t676;
  const double _t2161 = _t107*_t699;
  const double _t2162 = _t401*_t677;
  const double _t2163 = _t401*_t679;
  const double _t2164 = _t401*_t687;
  const double _t2165 = _t401*_t689;
  const double _t2166 = _t122*_t718;
  const double _t2167 = _t408*_t51;
  const double _t2168 = (0.1e1 / 0.2e1)*_t717;
  const double _t2171 = _t1109*_t707;
  const double _t2172 = _hc8[1]*_t1634;
  const double _t2173 = (0.2e1 / 0.3e1)*_t1644;
  const double _t2174 = (0.3e1 / 0.2e1)*_t418;
  const double _t2175 = (0.3e1 / 0.2e1)*_t1094;
  const double _t2177 = (0.3e1 / 0.2e1)*_t422;
  const double _t2178 = (0.3e1 / 0.2e1)*_t1098;
  const double _t2179 = (0.3e1 / 0.2e1)*_t1101;
  const double _t2180 = _t401*_t694;
  const double _t2181 = _t401*_t695;
  const double _t2182 = (0.1e1 / 0.2e1)*_t754;
  const double _t2183 = _t424*_t426;
  const double _t2184 = _t262*_t470;
  const double _t2187 = _t1103*_t283;
  const double _t2188 = _t427*_t70;
  const double _t2189 = _t2188*_t264;
  const double _t2190 = _t2188*_t269;
  const double _t2191 = _t2122*_t718;
  const double _t2192 = _t1111*_t121;
  const double _t2193 = (0.1e1 / 0.3e1)*_t1105;
  const double _t2194 = _t1106*_t723;
  const double _t2195 = _t428*_t712;
  const double _t2196 = _t2186*_t2195;
  const double _t2197 = _t425*_t428;
  const double _t2198 = _t429*_t470;
  const double _t2199 = _t1157*_t2130;
  const double _t2200 = _t1079*_t427;
  const double _t2201 = _t1111*_t1126;
  const double _t2202 = (0.1e1 / 0.2e1)*_t2201;
  const double _t2203 = (0.1e1 / 0.9e1)*_hc8[1]*_t2185*_t712 + _t104*((0.8e1 / 0.9e1)*_t1068*_t2*_t3*_t99 - _t1134*_t670 - 0.280e3 / 0.27e2*_t2143 - _t2144*_t406 - _t98*(_hc9[6]*_t2145 + (0.2e1 / 0.9e1)*_t2147 - _t95*(-_hc9[10]*_t1066 - _hc9[13]*_t1067))) - _t107*_t1102 + _t107*_t2157 + _t107*_t2158 + _t107*_t2159 + _t107*_t2175 - _t107*_t2178 - _t107*_t2179 - _t107*_t2191 - _t107*_t2193 - _t107*_t2196 + _t107*_t2199 + _t107*_t2200 + _t107*_t2202 + _t1073*_t2153 - _t1073*_t715 + _t108*_t1084 + _t108*((0.1e1 / 0.3e1)*_t1081*_t2*_t3*_t7 + (0.8e1 / 0.3e1)*_t1083*_t9*_t99 - _t1145) + _t1084*_t699 - _t1084*_t716 - _t1086*_t2166 + _t1104*_t2127 - _t1157*_t1613 + _t1560*_t2154 + _t1618*_t429 + _t1626*_t408 + _t1643*_t2129 + _t1810*_t2167 - _t2127*_t2192 + _t2156*_t264 + _t2156*_t269 + (0.1e1 / 0.2e1)*_t2160 + _t2161*_t440 - 0.1e1 / 0.2e1*_t2162 - 0.1e1 / 0.2e1*_t2163 - 0.1e1 / 0.2e1*_t2164 - 0.1e1 / 0.2e1*_t2165 - _t2167*_t2168 + (0.1e1 / 0.72e2)*_t2169*_t2172 - _t2170*_t2171 + _t2173*_t408 + _t2174*_t264 + _t2174*_t269 - _t2176*_t427 - _t2177*_t264 - _t2177*_t269 - 0.1e1 / 0.2e1*_t2180 - 0.1e1 / 0.2e1*_t2181 - _t2182*_t440 - _t2183*_t2184 + _t2184*_t2197 + _t2186*_t2187 - _t2186*_t2194 - 0.1e1 / 0.2e1*_t2189 - 0.1e1 / 0.2e1*_t2190 + _t2198*_t264 + _t2198*_t269 + _t265*(_t2155 + 0.2e1*_t412 + _t415*_t470) + _t269*_t421 + _t270*_t416 + _t272*(-_t1068*_t95 + (0.14e2 / 0.9e1)*_t1070 + (0.2e1 / 0.9e1)*_t1071) - _t289*_t416 - _t401*_t691 + _t416*_t702 + _t416*_t704 + _t416*_t724 + _t416*_t726 + _t417*_t693 + _t420*_t678 + _t420*_t686 + _t421*_t693 + _t53*(_t106*(_hc8[2]*_t2145 + _hc8[3]*_t2144 + _hc8[7]*_t2151 - _t106*(-_hc8[3]*_t1066 - _hc8[4]*_t1079 - _hc8[8]*_t1067) - _t1066*_t684 - _t2152*_t95) + _t1066*_t685 - _t1081*_t255 - _t1083*_t257 + _t1618*_t415 + (0.140e3 / 0.27e2)*_t2148 + (0.140e3 / 0.27e2)*_t2149 - _t2150*_t268 + _t95*(_hc8[10]*_t2151 + _hc8[6]*_t2145 + _hc8[7]*_t2144 - _t106*_t2152 - _t1066*_t682 - _t95*(-_hc8[10]*_t1066 - _hc8[11]*_t1079 - _hc8[13]*_t1067)));
  const double _t2204 = 0.6e1*_t105;
  const double _t2205 = _t1061*_t282;
  const double _t2206 = _t107*_t2205;
  const double _t2207 = _t107*_t2188;
  const double _t2208 = 0.3e1*_t1085 + 0.3e1*_t1089 + 0.3e1*_t1095 + 0.3e1*_t1096 + 0.3e1*_t1097 - 0.3e1 / 0.2e1*_t1099 - 0.3e1 / 0.2e1*_t1100 - _t1102 + _t2157 + _t2158 + _t2159 - _t2161*_t401 + _t2175 - _t2178 - _t2179 - _t2191 - _t2193 - _t2196 + _t2199 + _t2200 + _t2202 + _t2204*_t416 + (0.1e1 / 0.2e1)*_t2206 - _t2207 - _t290*_t416 + _t409*_t752;
  const double _t2209 = _t1*(_t1049*_t752 - _t1062*_t2127 + _t107*_t2107 + _t107*_t2108 + _t107*_t2119 + _t107*_t2136 + _t1079*_t2132 + _t1549*_t2129 + _t1562*_t2104 + _t1583*_t2129 + _t1585*_t2134 - _t1663*_t2118 - _t1756*_t2128 + 0.3e1*_t2086 + 0.3e1*_t2087 + 0.3e1*_t2088 + 0.3e1*_t2089 + 0.3e1*_t2090 + 0.3e1*_t2091 + 0.3e1*_t2092 + _t2093 - 0.1e1 / 0.2e1*_t2094 + (0.3e1 / 0.2e1)*_t2096 + (0.3e1 / 0.2e1)*_t2099 + _t2102 - _t2103 + 0.3e1*_t2105 + 0.3e1*_t2106 - 0.3e1 / 0.2e1*_t2109 - 0.3e1 / 0.2e1*_t2110 - 0.3e1 / 0.2e1*_t2111 - 0.3e1 / 0.2e1*_t2112 - 0.3e1 / 0.2e1*_t2113 - 0.3e1 / 0.2e1*_t2114 - 0.1e1 / 0.2e1*_t2115 + (0.3e1 / 0.2e1)*_t2116 + _t2117*_t571 - 0.3e1 / 0.2e1*_t2120 - 0.3e1 / 0.2e1*_t2121 - 0.1e1 / 0.2e1*_t2124 - _t2125*_t575 - 0.1e1 / 0.2e1*_t2126 + _t2130*_t2131 - _t2138 - 0.1e1 / 0.2e1*_t2141 + _t2203 - _t227*_t416 - _t401*_t566 + _t416*_t501 + _t416*_t517 + _t416*_t616) - 0.3e1 / 0.2e1*_t1042 - 0.3e1 / 0.2e1*_t1046 + 0.6e1*_t1049 - 0.3e1*_t1055 + 0.6e1*_t1170 - _t2033*_t401 + _t2107 + _t2108 + _t2119 + _t2136 - _t2137 + _t2208 + _t400*_t752;
  const double _t2210 = _t1137*_t398;
  const double _t2211 = _t1120*_t180;
  const double _t2212 = _t1146*_t79;
  const double _t2213 = _t1052*_t408;
  const double _t2214 = _t1470*_t437;
  const double _t2215 = _t1044*_t437;
  const double _t2216 = _t1151*_t334;
  const double _t2217 = _t1561*_t437;
  const double _t2218 = _t180*_t399;
  const double _t2219 = _t1769*_t428;
  const double _t2221 = _t1585*_t2133;
  const double _t2222 = _t107*_t2135;
  const double _t2226 = -_hc8[11]*_t1135 - _hc8[7]*_t1134 - _hc8[8]*_t1139;
  const double _t2227 = 0.4e1*_t410;
  const double _t2228 = 0.3e1*_t438;
  const double _t2229 = 0.3e1*_t1138;
  const double _t2230 = 0.3e1*_t1148;
  const double _t2231 = 0.3e1*_t1149;
  const double _t2232 = 0.3e1*_t418;
  const double _t2233 = _t1093*_t1627;
  const double _t2234 = _t1109*_t283;
  const double _t2235 = (0.1e1 / 0.2e1)*_t262;
  const double _t2236 = _t1159*_t428;
  const double _t2237 = (0.1e1 / 0.2e1)*_t2205;
  const double _t2238 = _t1103*_t1126;
  const double _t2239 = _t1079*_t429;
  const double _t2240 = _t117*_t2128;
  const double _t2241 = _t1157*_t2220;
  const double _t2242 = _t1139*_t427;
  const double _t2243 = _t104*((0.8e1 / 0.9e1)*_t1136*_t2*_t3*_t99 - 0.560e3 / 0.27e2*_t2143 - _t2223*_t406 - _t2224*_t670 - _t98*(_hc9[6]*_t2150 + (0.4e1 / 0.9e1)*_t2147 - _t95*(-_hc9[10]*_t1134 - _hc9[13]*_t1135))) - _t107*_t1154 + _t107*_t2201 + _t107*_t2229 + _t107*_t2230 + _t107*_t2231 + _t107*_t2233 - _t107*_t2238 - _t107*_t2239 - _t107*_t2240 + _t107*_t2241 + _t107*_t2242 + _t1079*_t1104 - _t1079*_t2192 + _t108*_t1146 + _t108*(-0.56e2 / 0.9e1*_t1075 - 0.56e2 / 0.9e1*_t1077 - 0.4e1 / 0.9e1*_t1078 + (0.8e1 / 0.3e1)*_t1141*_t9*_t99 + (0.1e1 / 0.3e1)*_t1143*_t2*_t3*_t7 + (0.8e1 / 0.3e1)*_t149*_t268*_t99) + _t1108*_t437*_t625 + _t1137*_t2153 - _t1137*_t715 + _t1146*_t699 - _t1146*_t716 + _t1151*_t2161 - _t1151*_t2182 + _t1261*_t1560 + _t1613*_t2195 + _t1626*_t437 + _t2130*_t2187 - _t2130*_t2194 + _t2133*_t271*_t718 + _t2160 - _t2162 - _t2163 - _t2164 - _t2165 - _t2166*_t408 - _t2168*_t437*_t51 - 0.1e1 / 0.18e2*_t2169*_t2171 + _t2170*_t2172 + _t2173*_t437 + _t2176*_t429 - _t2180 - _t2181 - _t2183*_t2235*_t70 - 0.4e1 / 0.9e1*_t2185*_t2234 - _t2189 - _t2190 + _t2228*_t264 + _t2228*_t269 + _t2232*_t264 + _t2232*_t269 + _t2235*_t2236 + _t2237*_t264 + _t2237*_t269 + _t265*(_t1237*_t149*_t5 + _t2227 + 0.4e1*_t412) + _t269*_t443 + _t270*_t440 + _t272*(_t1072 - _t1136*_t95) - _t289*_t440 - 0.28e2 / 0.27e2*_t293*_t427 - _t401*_t692 - _t401*_t700 - _t401*_t701 - _t401*_t703 - _t401*_t705 + _t440*_t702 + _t440*_t704 + _t440*_t724 + _t440*_t726 + _t441*_t693 + _t442*_t678 + _t442*_t686 + _t443*_t693 + _t53*(_t106*(_hc8[2]*_t2150 + _hc8[3]*_t2223 + _hc8[7]*_t2225 - _t106*(-_hc8[3]*_t1134 - _hc8[4]*_t1139 - _hc8[8]*_t1135) - _t1134*_t684 - _t2226*_t95) - 0.56e2 / 0.9e1*_t1069*_t268 + _t1134*_t685 - _t1141*_t257 - _t1143*_t255 + (0.280e3 / 0.27e2)*_t2148 + (0.280e3 / 0.27e2)*_t2149 + _t2176*_t415 + _t95*(_hc8[10]*_t2225 + _hc8[6]*_t2150 + _hc8[7]*_t2223 - _t106*_t2226 - _t1134*_t682 - _t95*(-_hc8[10]*_t1134 - _hc8[11]*_t1139 - _hc8[13]*_t1135)));
  const double _t2244 = 0.6e1*_t1095 + 0.6e1*_t1096 + 0.3e1*_t1147 + 0.3e1*_t1152 - _t1154 + _t2201 + _t2204*_t440 + _t2206 - 0.2e1*_t2207 + _t2229 + _t2230 + _t2231 + _t2233 - _t2238 - _t2239 - _t2240 + _t2241 + _t2242 - _t290*_t440 - _t401*_t702 - _t401*_t704 - _t401*_t750 - _t401*_t751 - _t401*_t753 + _t418*_t752 + _t438*_t752;
  const double _t2245 = _t1073*_t449;
  const double _t2246 = _t1084*_t141;
  const double _t2247 = _t1086*_t1171;
  const double _t2248 = _t1719*_t408;
  const double _t2249 = _t333*_t440;
  const double _t2250 = 0.4e1*_t1049;
  const double _t2251 = _t139*_t2097;
  const double _t2252 = _t2251*_t262;
  const double _t2253 = _t401*_t783;
  const double _t2254 = _t264*_t450;
  const double _t2255 = _t269*_t450;
  const double _t2256 = _t107*_t1172;
  const double _t2257 = _t401*_t786;
  const double _t2258 = _t401*_t787;
  const double _t2259 = _t401*_t788;
  const double _t2260 = _t401*_t790;
  const double _t2261 = _t401*_t792;
  const double _t2262 = _t401*_t793;
  const double _t2263 = _t401*_t795;
  const double _t2264 = _t1798*_t408;
  const double _t2265 = _t2117*_t805;
  const double _t2266 = _t1057*_t180;
  const double _t2268 = _t1770*_t428;
  const double _t2269 = _t1061*_t1549;
  const double _t2270 = _t1180*_t426;
  const double _t2271 = _t121*_t2270;
  const double _t2272 = _hc0[0]*_t1181;
  const double _t2273 = _t1061*_t407;
  const double _t2274 = _t1061*_t413;
  const double _t2275 = 0.2e1*_t408;
  const double _t2276 = _t331*_t399;
  const double _t2277 = _t2276*_t512;
  const double _t2278 = _t1057*_t325;
  const double _t2279 = _t1061*_t1829;
  const double _t2280 = _hc0[0]*_t1187;
  const double _t2281 = _t1839*_t77;
  const double _t2282 = _t1048*_t856 - _t107*_t1173 - _t107*_t1178 + _t107*_t1191 + _t107*_t1192 + _t1174*_t2275 - _t1187*_t2278 - _t1826*_t401 + _t1830*_t2097 + _t1840*_t2273 + _t2203 + _t2277 + _t2279*_t407 - _t2280*_t2281 - _t401*_t862 + _t416*_t858 + _t416*_t864;
  const double _t2283 = _t1061*_t436;
  const double _t2284 = -_t1062*_t713 + _t107*_t1124 - _t107*_t1130 + _t107*_t1131 - _t1155*_t624 + _t1156*_t2131 + _t1158*_t2132 - _t1187*_t1974 + _t1585*_t2283 + _t2096 - _t2109 - _t2111 - _t2112 - _t2114 + _t264*_t433 + _t269*_t433 - _t401*_t930;
  const double _t2285 = _t1193 + _t2208;
  const double _t2286 = _t1*(_t1040*_t782 + _t1041*_t107 + _t1045*_t107 - _t107*_t1188 + _t107*_t1189 + _t107*_t1200 + _t107*_t2250 + _t1084*_t214 + _t1107*_t2270 - _t1181*_t1811 - _t1181*_t2266 - _t1182*_t2267 + _t1583*_t2274 + _t181*_t416 + _t1812*_t2273 + _t186*_t416 - _t2057*_t401 + 0.2e1*_t2086 + _t2087 + 0.2e1*_t2089 + 0.2e1*_t2090 + _t2091 + (0.1e1 / 0.2e1)*_t2099 + _t2101*_t789 - 0.2e1 / 0.3e1*_t2103 + _t2104*_t325 - 0.1e1 / 0.2e1*_t2110 - 0.1e1 / 0.2e1*_t2113 + (0.1e1 / 0.2e1)*_t2116 - _t2125*_t515 - _t2125*_t806 - _t2125*_t807 - _t2140*_t2272 + _t215*_t440 + _t2218*_t861 + _t2245 + _t2246 + _t2247 + _t2248 + _t2249 + (0.1e1 / 0.2e1)*_t2252 - 0.1e1 / 0.2e1*_t2253 + _t2254 + _t2255 + _t2256 - 0.1e1 / 0.2e1*_t2257 - 0.1e1 / 0.2e1*_t2258 - 0.1e1 / 0.2e1*_t2259 - 0.1e1 / 0.2e1*_t2260 - 0.1e1 / 0.2e1*_t2261 - 0.1e1 / 0.2e1*_t2262 - 0.1e1 / 0.2e1*_t2263 - 0.1e1 / 0.3e1*_t2264 + _t2265 - _t2268*_t653 + _t2269*_t413 + _t2271*_t713 + _t2282 + _t2284 + _t385*_t416 - _t390*_t416 + _t416*_t810 - _t416*_t886) + _t1047 + _t1132 + 0.4e1*_t1170 + _t1202 + _t2250 + _t2285;
  const double _t2287 = _t1137*_t449;
  const double _t2288 = _t1146*_t141;
  const double _t2289 = _t1171*_t408;
  const double _t2290 = _t1719*_t437;
  const double _t2291 = _t1151*_t333;
  const double _t2292 = 0.4e1*_t1121;
  const double _t2293 = _t399*_t861;
  const double _t2294 = 0.4e1*_t1053;
  const double _t2295 = _t1798*_t437;
  const double _t2297 = _t149*_t405;
  const double _t2298 = _t1058*_t1126;
  const double _t2299 = _t2297*_t2298;
  const double _t2300 = _t2270*_t283;
  const double _t2301 = _t107*_t1209 - _t107*_t1210 + _t107*_t1211 - _t1155*_t834 + _t1156*_t2300 + _t1158*_t2271 - _t1182*_t713 - _t1187*_t1811 + _t1812*_t2283 + _t2252 - _t2257 - _t2258 - _t2262 - _t2263 + _t264*_t454 + _t269*_t454 - _t401*_t809;
  const double _t2302 = _t1040*_t1892;
  const double _t2303 = 0.4e1*_t1175;
  const double _t2304 = -_hc0[0]*_t1129*_t2281 + _t107*_t2302 + _t107*_t2303 + _t1120*_t856 - _t1129*_t2278 + _t1174*_t1321 + _t1840*_t2283 + _t2098*_t856 + _t2243 + 0.2e1*_t2277 + _t2279*_t436 - _t401*_t857 - _t401*_t859 - _t401*_t863 - _t401*_t865 + _t440*_t858 + _t440*_t864;
  const double _t2305 = 0.4e1*_t1186;
  const double _t2306 = _t2244 + _t2302 + _t2303 - _t401*_t858 - _t401*_t864;
  const double _t2307 = _t1048*_t372;
  const double _t2308 = _t1196*_t408;
  const double _t2309 = 0.4e1*_t1168;
  const double _t2310 = _t2098*_t372;
  const double _t2311 = _t401*_t910;
  const double _t2312 = _t2027*_t2100;
  const double _t2313 = _t2276*_t328;
  const double _t2314 = _t401*_t911;
  const double _t2315 = _t401*_t913;
  const double _t2316 = _t401*_t914;
  const double _t2317 = _t1935*_t2100;
  const double _t2318 = _t107*_t1197;
  const double _t2319 = _t1057*_t372;
  const double _t2320 = _t1061*_t1956;
  const double _t2321 = _t139*_t1839;
  const double _t2322 = _t1*(_t1040*_t909 + _t1050*_t107 + _t1053*_t107 + _t1059*_t1107 - _t1060*_t107 - _t1062*_t2267 + _t1063*_t107 + _t107*_t1194 + _t107*_t2309 + _t1084*_t397 - _t1181*_t1974 - _t1181*_t2319 + _t1585*_t2273 - _t1663*_t401 + _t1981*_t2274 - _t2036*_t401 + _t2086 + _t2088 + _t2089 + _t2090 + _t2092 + (0.1e1 / 0.2e1)*_t2096 - 0.1e1 / 0.3e1*_t2103 + _t2105 + _t2106 - 0.1e1 / 0.2e1*_t2109 - 0.1e1 / 0.2e1*_t2111 - 0.1e1 / 0.2e1*_t2112 - 0.1e1 / 0.2e1*_t2114 - _t2125*_t925 - _t2125*_t928 - _t2125*_t929 + _t213*_t416 + _t2132*_t713 - _t2219*_t653 + 0.2e1*_t2245 + 0.2e1*_t2247 + 0.2e1*_t2248 - 0.2e1 / 0.3e1*_t2264 - _t2272*_t2321 - _t228*_t416 + _t2282 + _t2293*_t856 + _t2301 + _t2307 + _t2308 + (0.1e1 / 0.2e1)*_t2310 - 0.1e1 / 0.2e1*_t2311 + _t2312 + (0.1e1 / 0.2e1)*_t2313 - 0.1e1 / 0.2e1*_t2314 - 0.1e1 / 0.2e1*_t2315 - 0.1e1 / 0.2e1*_t2316 + _t2317 + _t2318 + _t2320*_t413 + _t373*_t416 + _t375*_t416 + _t386*_t440 + _t416*_t931 - _t416*_t948) + _t1065 + 0.4e1*_t1169 + _t1199 + _t1212 + _t2285 + _t2309;
  const double _t2323 = _t1120*_t372;
  const double _t2324 = _t1196*_t437;
  const double _t2325 = 0.4e1*_t1184;
  const double _t2326 = _t401*_t925;
  const double _t2327 = _t401*_t929;
  const double _t2328 = _t1126*_t1180;
  const double _t2329 = _t2297*_t2328;
  const double _t2330 = _t1812*_t2133;
  const double _t2331 = _t1061*_t835;
  const double _t2332 = (0.2e1 / 0.3e1)*_t2331;
  const double _t2333 = 0.4e1*_t1185;
  const double _t2334 = _t1040*_t993;
  const double _t2335 = _t401*_t994;
  const double _t2336 = _t139*_t399;
  const double _t2337 = _t2027*_t2336;
  const double _t2338 = _t1040*_t2066;
  const double _t2339 = _t401*_t996;
  const double _t2340 = _t1935*_t2336;
  const double _t2341 = _t1737*_t401;
  const double _t2342 = _t2123*_t372;
  const double _t2343 = _t1811*_t2122;
  const double _t2344 = (0.1e1 / 0.2e1)*_t2331;
  const double _t2345 = _t139*_t2123;
  const double _t2346 = _t107*_t2345;
  const double _t2347 = _t2139*_t2321;
  const double _t2348 = _t1*(-_t1006*_t2125 + _t1033*_t416 + _t1034*_t416 + _t1035*_t416 + _t107*_t2338 - _t107*_t2341 + _t107*_t2344 + _t1079*_t2271 + _t1168*_t752 - _t1182*_t2127 + _t1812*_t2134 + _t1956*_t2129 + _t1981*_t2129 + _t2032*_t2293 - _t2041*_t2128 - _t2074*_t401 + _t2130*_t2300 + _t2203 + 0.3e1*_t2245 + 0.3e1*_t2246 + 0.3e1*_t2247 + 0.3e1*_t2248 + 0.3e1*_t2249 + (0.3e1 / 0.2e1)*_t2252 + 0.3e1*_t2254 + 0.3e1*_t2255 + 0.3e1*_t2256 - 0.3e1 / 0.2e1*_t2257 - 0.3e1 / 0.2e1*_t2258 - 0.3e1 / 0.2e1*_t2262 - 0.3e1 / 0.2e1*_t2263 - _t2264 + 0.3e1*_t2307 + 0.3e1*_t2308 + (0.3e1 / 0.2e1)*_t2310 + (0.3e1 / 0.2e1)*_t2313 - 0.3e1 / 0.2e1*_t2314 - 0.3e1 / 0.2e1*_t2316 + 0.3e1*_t2318 - 0.3e1 / 0.2e1*_t2326 - 0.3e1 / 0.2e1*_t2327 + _t2334 - 0.1e1 / 0.2e1*_t2335 + _t2337 - 0.1e1 / 0.2e1*_t2339 + _t2340 - 0.1e1 / 0.2e1*_t2342 - 0.1e1 / 0.2e1*_t2343 - _t2346 - 0.1e1 / 0.2e1*_t2347 - _t352*_t416) + 0.6e1*_t1168 + 0.6e1*_t1169 + 0.3e1*_t1172 - 0.3e1*_t1179 - 0.3e1 / 0.2e1*_t1195 + 0.3e1*_t1197 - 0.3e1 / 0.2e1*_t1198 + _t2208 + _t2338 - _t2341 + _t2344 - _t2345 + _t450*_t752;
  const double _t2349 = _t1231*_t398;
  const double _t2350 = _t1337*_t180;
  const double _t2351 = _t1216*_t77;
  const double _t2352 = _t183*_t184*_t2351;
  const double _t2353 = _t1219*_t210;
  const double _t2354 = _t180*_t2353;
  const double _t2355 = _t1223*_t181;
  const double _t2356 = _t1226*_t210;
  const double _t2357 = _t180*_t2356;
  const double _t2358 = _t1044*_t1219;
  const double _t2359 = _t1223*_t186;
  const double _t2360 = _t1044*_t1226;
  const double _t2361 = 0.4e1*_t416;
  const double _t2362 = 0.2e1*_t1262;
  const double _t2363 = _t408*_t436;
  const double _t2364 = _t107*_t2362 + _t1073*_t1093 - _t1074*_t401 + _t1084*_t442 - _t1085*_t401 - _t1087*_t401 - _t1088*_t401 - _t1089*_t401 - _t1090*_t401 - _t1092*_t401 - _t1160*_t416 + _t1161*_t416 + _t1164*_t416 - _t2183*_t2363 + _t2197*_t2363 + _t440*_t443;
  const double _t2365 = -_t1050*_t401 - _t1051*_t401 + _t2095*_t2275 + _t2361*_t400 + _t2364;
  const double _t2366 = _t107*_t1217;
  const double _t2367 = _t1052*_t1219;
  const double _t2368 = _t1223*_t212;
  const double _t2369 = _t1267*_t212;
  const double _t2370 = _t1223*_t334;
  const double _t2371 = _t1267*_t334;
  const double _t2372 = _t107*_t1220;
  const double _t2373 = _t1052*_t1226;
  const double _t2374 = _t1271*_t212;
  const double _t2375 = _t1271*_t334;
  const double _t2376 = _t121*_t225;
  const double _t2377 = _t1259*_t2376;
  const double _t2378 = _t462*_t77;
  const double _t2379 = _t121*_t1256;
  const double _t2380 = _hc8[1]*_t2379;
  const double _t2381 = _t121*_t472;
  const double _t2382 = _t1246*_t1756;
  const double _t2383 = _t121*_t1302;
  const double _t2384 = _hc9[1]*_t1058;
  const double _t2385 = _hc8[2]*_t121;
  const double _t2386 = _hc8[1]*_t121;
  const double _t2387 = _t2384*_t2386;
  const double _t2388 = -_t107*_t1274 + _t1305*_t2387 + _t2366 - 0.1e1 / 0.2e1*_t2367 + (0.1e1 / 0.2e1)*_t2368 + (0.1e1 / 0.2e1)*_t2369 + (0.1e1 / 0.2e1)*_t2370 + (0.1e1 / 0.2e1)*_t2371 - _t2372 - _t2373 - 0.1e1 / 0.2e1*_t2374 - 0.1e1 / 0.2e1*_t2375 - _t2377*_t2378 - _t2380*_t624 - _t2381*_t2382 + _t2382*_t2385 + _t2383*_t2384;
  const double _t2390 = _hc9[1]*_t2389;
  const double _t2391 = _t1230*_t170;
  const double _t2393 = _t456*_t672;
  const double _t2394 = _hc8[1]*_t2389;
  const double _t2395 = _t1235*_t252;
  const double _t2396 = _t1317*_t170;
  const double _t2397 = _hc8[7]*_t4;
  const double _t2400 = _t1083*_t1134;
  const double _t2404 = 0.2e1*_t1232;
  const double _t2405 = _t103*_t1219;
  const double _t2406 = _t2405*_t262;
  const double _t2407 = _t103*_t1226;
  const double _t2408 = _t2407*_t262;
  const double _t2409 = (0.1e1 / 0.3e1)*_t714;
  const double _t2410 = _t1223*_t263;
  const double _t2411 = _t1223*_t265;
  const double _t2412 = _t1223*_t270;
  const double _t2413 = _t1223*_t273;
  const double _t2417 = _t462*_t51;
  const double _t2418 = _t107*_t1245;
  const double _t2419 = _t2234*_t456;
  const double _t2420 = (0.1e1 / 0.72e2)*_t712;
  const double _t2421 = _hc8[2]*_t2415;
  const double _t2422 = _hc9[1]*_t288;
  const double _t2423 = _hc8[1]*_t1360;
  const double _t2424 = _t2415*_t472;
  const double _t2427 = _t2426*_t723;
  const double _t2428 = _t1109*_t284;
  const double _t2429 = _hc8[1]*_t2415;
  const double _t2430 = _t121*_t2422;
  const double _t2431 = _hc8[1]*_t2430;
  const double _t2432 = _t104*(-0.14e2 / 0.9e1*_t2390 - 0.2e1 / 0.9e1*_t2391 - _t98*(_hc9[6]*_t2392 + _t1251*_t2393)) - _t107*_t1287 + _t107*_t1288 + _t107*_t1290 - _t107*_t1294 - _t107*_t1297 - _t107*_t1299 - _t107*_t1301 + _t107*_t1303 + _t107*_t1304 + _t107*_t1306 + _t107*_t2404 + _t108*_t1280 - _t1222*_t263 - _t1222*_t265 - _t1222*_t270 - _t1222*_t273 + _t1225*_t263 + _t1225*_t265 + _t1225*_t270 + _t1225*_t273 - _t1231*_t2409 + _t1231*_t690 + _t1242*_t274 - _t1242*_t291 + _t1247*_t2414 + (0.1e1 / 0.18e2)*_t1253*_t170 + _t1259*_t2431 - _t1260*_t2425 + _t1326*_t2399 - _t1328*_t2267 - _t1330*_t2399 + _t2154*_t2275 + _t2361*_t409 + _t2379*_t2422 - _t2380*_t723 - _t2381*_t2427 + _t2385*_t2427 - 0.1e1 / 0.4e1*_t2406 - 0.1e1 / 0.2e1*_t2408 + (0.1e1 / 0.4e1)*_t2410 + (0.1e1 / 0.4e1)*_t2411 + (0.1e1 / 0.4e1)*_t2412 + (0.1e1 / 0.4e1)*_t2413 + _t2416*_t2417*_t283 - _t2418 - _t2419*_t653 - _t2420*_t2421 + _t2420*_t2423 + _t2420*_t2424 - _t2428*_t2429 - _t264*_t459 + _t264*_t465 - _t264*_t467 - _t269*_t459 + _t269*_t465 - _t269*_t467 + _t272*(_t1230*_t1251 + (0.1e1 / 0.3e1)*_t1314) + _t417*_t440 + _t53*(_t106*((0.1e1 / 0.3e1)*_hc8[2]*_t456*_t99 - _hc8[3]*_t2401 - _hc8[4]*_t2402 + (0.1e1 / 0.24e2)*_hc8[7]*_t2*_t3*_t456*_t70 - _hc8[8]*_t2403) - 0.7e1 / 0.9e1*_t1075*_t460 - _t2392*_t268 + (0.7e1 / 0.9e1)*_t2394 - 0.7e1 / 0.9e1*_t2395 + (0.1e1 / 0.18e2)*_t2396 - _t2397*_t2399 + _t2400 + _t95*((0.1e1 / 0.24e2)*_hc8[10]*_t2*_t3*_t456*_t70 - _hc8[11]*_t2403 + (0.1e1 / 0.3e1)*_hc8[6]*_t456*_t99 - _hc8[7]*_t2401 - _hc8[8]*_t2402));
  const double _t2433 = -_t1091*_t401 - _t1114*_t401 + _t2361*_t420 + _t2362;
  const double _t2434 = _t1217 + _t1266 + _t1269 + _t1270 + _t1273 + _t1275 + _t2433;
  const double _t2435 = 0.2e1*_t1243 + _t1307 + _t2404;
  const double _t2436 = _t1*(-_t1222*_t181 - _t1222*_t186 + _t1225*_t181 + _t1225*_t186 + _t1242*_t214 + 0.2e1*_t2349 + (0.1e1 / 0.2e1)*_t2350 + (0.1e1 / 0.2e1)*_t2352 - 0.1e1 / 0.2e1*_t2354 + (0.1e1 / 0.4e1)*_t2355 - _t2357 - 0.1e1 / 0.2e1*_t2358 + (0.1e1 / 0.4e1)*_t2359 - _t2360 + _t2365 + _t2388 + _t2432) + _t2434 + _t2435;
  const double _t2440 = 0.2e1*_t1277;
  const double _t2441 = _t1093*_t1137;
  const double _t2442 = _t1146*_t420;
  const double _t2443 = _t107*_t1282;
  const double _t2444 = _t1267*_t263;
  const double _t2445 = _t1267*_t265;
  const double _t2446 = _t1267*_t270;
  const double _t2447 = _t1267*_t273;
  const double _t2448 = _t107*_t1244;
  const double _t2449 = _t1271*_t263;
  const double _t2450 = _t1271*_t265;
  const double _t2451 = _t1271*_t270;
  const double _t2452 = _t1271*_t273;
  const double _t2453 = _t2415*_t2417;
  const double _t2454 = _t107*_t1284;
  const double _t2455 = _t407*_t437;
  const double _t2456 = _t2416*_t712;
  const double _t2458 = _hc8[1]*_t2383;
  const double _t2459 = _t1259*_t2381;
  const double _t2460 = _t1259*_t2385;
  const double _t2461 = -_hc8[2]*_t2456 + _t103*(_t408 * _t408) + _t104*(-0.28e2 / 0.9e1*_t2390 - 0.4e1 / 0.9e1*_t2391 - _t98*(_hc9[6]*_t2437 + _t1256*_t672)) + _t107*_t1249 + _t107*_t1289 - _t107*_t1293 - _t107*_t1323 - _t107*_t1324 - _t107*_t1325 - _t107*_t1327 + _t107*_t1329 + _t107*_t1331 + _t107*_t1334 + _t107*_t2440 + _t108*_t1319 + _t1091*_t440 - _t1109*_t2429*_t833 - _t1138*_t2125 - _t1147*_t2125 - _t1148*_t2125 - _t1149*_t2125 + _t1151*_t421 - _t1152*_t2125 + _t1153*_t416 + _t1231*_t272 + _t1247*_t2425 + _t1252*_t283*_t706 + _t1253*_t2267 - _t1260*_t2457 - _t1276*_t2409 + _t1276*_t690 + _t1280*_t274 - _t1280*_t291 + _t1302*_t2430 + _t1305*_t2431 + _t1326*_t2414 - _t1328*_t713 - _t1330*_t2414 - _t1360*_t2428 + _t2154*_t437 - _t2183*_t2455 + _t2197*_t2455 - 0.1e1 / 0.2e1*_t2406 - _t2408 + (0.1e1 / 0.2e1)*_t2410 + (0.1e1 / 0.2e1)*_t2411 + (0.1e1 / 0.2e1)*_t2412 + (0.1e1 / 0.2e1)*_t2413 + (0.1e1 / 0.2e1)*_t2441 + _t2442 + _t2443 + (0.1e1 / 0.2e1)*_t2444 + (0.1e1 / 0.2e1)*_t2445 + (0.1e1 / 0.2e1)*_t2446 + (0.1e1 / 0.2e1)*_t2447 - _t2448 - 0.1e1 / 0.2e1*_t2449 - 0.1e1 / 0.2e1*_t2450 - 0.1e1 / 0.2e1*_t2451 - 0.1e1 / 0.2e1*_t2452 + _t2453*_t284 - _t2454 + _t2456*_t472 - _t2458*_t723 - _t2459*_t723 + _t2460*_t723 - _t264*_t458 + _t264*_t464 - _t264*_t476 - _t269*_t458 + _t269*_t464 - _t269*_t476 + _t418*_t440 - _t422*_t440 - _t440*_t444 + _t440*_t445 + _t53*(_t106*((0.2e1 / 0.3e1)*_hc8[2]*_t456*_t99 - _hc8[4]*_t2438 + (0.1e1 / 0.12e2)*_hc8[7]*_t2*_t3*_t456*_t70 - _hc8[8]*_t2439 - _t1082*_t460) + _t1066*_t1141 - _t1076*_t460 + (0.14e2 / 0.9e1)*_t2394 - 0.14e2 / 0.9e1*_t2395 + (0.1e1 / 0.9e1)*_t2396 - _t2397*_t2414 + _t2400 - _t2437*_t268 + _t95*((0.1e1 / 0.12e2)*_hc8[10]*_t2*_t3*_t456*_t70 - _hc8[11]*_t2439 + (0.2e1 / 0.3e1)*_hc8[6]*_t456*_t99 - _hc8[8]*_t2438 - _t1080*_t460));
  const double _t2462 = _t2461 + (_t440 * _t440)*_t53;
  const double _t2463 = _t1276*_t398;
  const double _t2464 = _t2095*_t437;
  const double _t2465 = _t1267*_t181;
  const double _t2466 = _t1271*_t181;
  const double _t2467 = _t1267*_t186;
  const double _t2468 = _t1271*_t186;
  const double _t2469 = _t2376*_t2378;
  const double _t2471 = _t121*_t2470;
  const double _t2472 = _t121*_t1333;
  const double _t2473 = _t1058*_t2472 + _t107*_t1310 - _t107*_t1311 - _t107*_t1312 - _t1305*_t2469 - _t2367 + _t2368 + _t2369 + _t2370 + _t2371 - 0.2e1*_t2373 - _t2374 - _t2375 + _t2384*_t2471 - _t2458*_t624 - _t2459*_t624 + _t2460*_t624;
  const double _t2474 = -_t1121*_t401 - _t1186*_t401 + _t1280*_t214 - _t1562*_t2356 + _t2350 + _t2352 - _t2354 + (0.1e1 / 0.2e1)*_t2355 - _t2358 + (0.1e1 / 0.2e1)*_t2359 - 0.2e1*_t2360 + _t2365 + 0.2e1*_t2463 + _t2464 + (0.1e1 / 0.2e1)*_t2465 - 0.1e1 / 0.2e1*_t2466 + (0.1e1 / 0.2e1)*_t2467 - 0.1e1 / 0.2e1*_t2468 + _t2473 + _t433*_t440;
  const double _t2475 = 0.2e1*_t1281;
  const double _t2476 = _t1282 - _t1284 - _t1285 + _t1335 + _t2440 + _t2475 + _t440*_t442;
  const double _t2477 = _t2433 + _t2476;
  const double _t2478 = _t1313 + _t2477;
  const double _t2479 = _t1315*_t398;
  const double _t2480 = _t400*_t440;
  const double _t2481 = _t1246*_t2469;
  const double _t2482 = _t1056*_t1252;
  const double _t2483 = _t1305*_t2381;
  const double _t2484 = _t1305*_t2385;
  const double _t2485 = _t1127*_t456;
  const double _t2486 = _t1332*_t405;
  const double _t2487 = _t121*_t2486;
  const double _t2491 = _t1240*_t4;
  const double _t2492 = 0.2e1*_t1316;
  const double _t2493 = 0.2e1*_t401;
  const double _t2494 = (0.2e1 / 0.3e1)*_t1248;
  const double _t2495 = _t284*_t52;
  const double _t2496 = _t1253*_t436;
  const double _t2497 = _t1305*_t1326;
  const double _t2498 = _t1305*_t1330;
  const double _t2499 = _t1159*_t2485;
  const double _t2500 = _t2486*_t425;
  const double _t2501 = _t104*(-0.56e2 / 0.9e1*_t2390 - 0.8e1 / 0.9e1*_t2391 - _t98*(_hc9[6]*_t2488 + _t2393*_t407)) + _t107*_t2492 - _t107*_t2494 - _t107*_t2496 - _t107*_t2497 + _t107*_t2498 + _t107*_t2499 + _t107*_t2500 + _t108*(_t1150*_t460 - 0.8e1 / 0.3e1*_t1233 + _t1234*_t2491 + (0.8e1 / 0.3e1)*_t1236 - _t1317*_t436) - _t1128*_t424*_t437*_t70 - _t1138*_t2493 - _t1147*_t2493 - _t1148*_t2493 - _t1149*_t2493 - _t1151*_t1165 + _t1151*_t1166 + _t1151*_t441 - _t1156*_t2419 - _t1158*_t1328 - _t1159*_t2297*_t440 + _t1223*_t275 + _t1247*_t2457 + _t1253*_t713 - 0.8e1 / 0.9e1*_t1260*_t2398 + _t1261*_t1321 + _t1267*_t275 - _t1271*_t275 + _t1276*_t272 - _t1315*_t2409 + _t1315*_t690 + _t1319*_t274 - _t1319*_t291 + _t1322*_t418 + _t1322*_t438 + _t1326*_t2425 - _t1330*_t2425 - _t1560*_t2407 - _t1628*_t401*_t440 + (0.2e1 / 0.3e1)*_t2205*_t440 - 0.2e1 / 0.9e1*_t2234*_t2429 + (0.2e1 / 0.3e1)*_t2236*_t437 - _t2406 + _t2410 + _t2411 + _t2412 + _t2413 - 0.4e1*_t2418 - _t2421*_t2495 + _t2423*_t2495 + _t2424*_t2495 + _t2430*_t2470 + 0.2e1*_t2441 + 0.4e1*_t2442 + 0.4e1*_t2443 + _t2444 + _t2445 + _t2446 + _t2447 - 0.2e1*_t2448 - _t2449 - _t2450 - _t2451 - _t2452 + _t2453*_t833 - 0.4e1*_t2454 + _t2472*_t288 - _t2482*_t723 - _t2483*_t723 + _t2484*_t723 - _t264*_t482 + _t264*_t483 - _t264*_t484 - _t269*_t482 + _t269*_t483 - _t269*_t484 + _t53*(_t106*((0.4e1 / 0.3e1)*_hc8[2]*_t456*_t99 - _hc8[4]*_t2489 + (0.1e1 / 0.6e1)*_hc8[7]*_t2*_t3*_t456*_t70 - _hc8[8]*_t2490 - _t1140*_t460) + _t1141*_t2224 - _t1144*_t460 + (0.28e2 / 0.9e1)*_t2394 - 0.28e2 / 0.9e1*_t2395 + (0.2e1 / 0.9e1)*_t2396 - _t2397*_t2425 - _t2488*_t268 + _t95*((0.1e1 / 0.6e1)*_hc8[10]*_t2*_t3*_t456*_t70 - _hc8[11]*_t2490 + (0.4e1 / 0.3e1)*_hc8[6]*_t456*_t99 - _hc8[8]*_t2489 - _t1142*_t460));
  const double _t2502 = _t1223*_t274 + _t1223*_t309 - 0.2e1*_t1244 - 0.4e1*_t1245 + _t1267*_t274 + _t1267*_t309 - _t1271*_t274 - _t1271*_t309 + 0.4e1*_t1282 + 0.8e1*_t1283 - 0.4e1*_t1284 - 0.4e1*_t1285 + 0.4e1*_t1286 - 0.4e1*_t1292 + 0.2e1*_t1320 - _t1941*_t467 + _t2492 - _t2494 - _t2496 - _t2497 + _t2498 + _t2499 + _t2500;
  const double _t2503 = _t1151*_t417 + _t2461;
  const double _t2504 = _t1231*_t449;
  const double _t2505 = _t1337*_t325;
  const double _t2506 = _t2351*_t331;
  const double _t2507 = _t2353*_t325;
  const double _t2508 = _t1171*_t1219;
  const double _t2509 = _t1223*_t326;
  const double _t2510 = _t1174*_t1219;
  const double _t2511 = _t1171*_t1226;
  const double _t2512 = _t139*_t462;
  const double _t2513 = _t2376*_t2512;
  const double _t2514 = _t1223*_t329;
  const double _t2515 = _t1223*_t332;
  const double _t2516 = _t1223*_t333;
  const double _t2517 = _t1174*_t1226;
  const double _t2518 = _t121*_t1251*_t1252;
  const double _t2520 = _t2381*_t2519;
  const double _t2521 = _hc9[1]*_t1180;
  const double _t2522 = _t2385*_t2519;
  const double _t2523 = _t2386*_t2521;
  const double _t2524 = _t2364 + _t2432;
  const double _t2525 = -_t1049*_t401 - _t1168*_t401 - _t1169*_t401 - _t1170*_t401 + _t2095*_t408 + _t2251*_t408 + _t416*_t433 + _t416*_t454;
  const double _t2526 = _t2433 + _t2435;
  const double _t2527 = _t1*(_t107*_t1218 - _t107*_t1221 - _t107*_t1227 + _t107*_t1339 - _t107*_t1341 - _t107*_t1343 - _t1222*_t212 - _t1222*_t326 - _t1222*_t329 - _t1222*_t332 - _t1222*_t333 - _t1222*_t334 + _t1225*_t212 + _t1225*_t326 + _t1225*_t329 + _t1225*_t332 + _t1225*_t333 + _t1225*_t334 + _t1242*_t141 + _t1242*_t79 + _t1259*_t2387 + _t1259*_t2523 + _t2349 - _t2356*_t325 - 0.1e1 / 0.4e1*_t2367 + (0.1e1 / 0.4e1)*_t2368 + (0.1e1 / 0.4e1)*_t2370 - 0.1e1 / 0.2e1*_t2373 + _t2379*_t2384 + _t2379*_t2521 - _t2426*_t2513 - 0.1e1 / 0.12e2*_t2481 + _t2504 + (0.1e1 / 0.2e1)*_t2505 + (0.1e1 / 0.2e1)*_t2506 - 0.1e1 / 0.2e1*_t2507 - 0.1e1 / 0.4e1*_t2508 + (0.1e1 / 0.4e1)*_t2509 - 0.1e1 / 0.2e1*_t2510 - 0.1e1 / 0.2e1*_t2511 + (0.1e1 / 0.4e1)*_t2514 + (0.1e1 / 0.4e1)*_t2515 + (0.1e1 / 0.4e1)*_t2516 - _t2517 - _t2518*_t624 - _t2518*_t834 - _t2520*_t624 - _t2520*_t834 + _t2522*_t624 + _t2522*_t834 + _t2524 + _t2525) + _t1228 + _t1344 + _t2526;
  const double _t2528 = _t2364 + _t2462;
  const double _t2529 = _t1276*_t449;
  const double _t2530 = _t2251*_t437;
  const double _t2531 = _t1267*_t326;
  const double _t2532 = _t1271*_t326;
  const double _t2533 = _t440*_t450;
  const double _t2534 = _t1267*_t332;
  const double _t2535 = _t1271*_t332;
  const double _t2536 = _t107*_t1338;
  const double _t2537 = _t1267*_t329;
  const double _t2538 = _t1267*_t333;
  const double _t2539 = _t107*_t1340;
  const double _t2540 = _t1271*_t329;
  const double _t2541 = _t1271*_t333;
  const double _t2542 = _t1246*_t2041;
  const double _t2543 = -_t107*_t1348 + _t1305*_t2523 - _t2377*_t2512 - _t2380*_t834 - _t2381*_t2542 + _t2383*_t2521 + _t2385*_t2542 - 0.1e1 / 0.2e1*_t2508 - _t2511 + (0.1e1 / 0.2e1)*_t2514 + (0.1e1 / 0.2e1)*_t2516 + _t2536 + (0.1e1 / 0.2e1)*_t2537 + (0.1e1 / 0.2e1)*_t2538 - _t2539 - 0.1e1 / 0.2e1*_t2540 - 0.1e1 / 0.2e1*_t2541;
  const double _t2544 = -_t1121*_t2125 - _t1184*_t2125 - _t1185*_t2125 - _t1186*_t2125 + _t1280*_t141 + _t1280*_t79 - _t2356*_t856 + _t2388 + _t2463 + (0.1e1 / 0.2e1)*_t2464 + _t2480 + _t2505 + _t2506 - _t2507 + (0.1e1 / 0.2e1)*_t2509 - _t2510 + (0.1e1 / 0.2e1)*_t2515 - 0.2e1*_t2517 + _t2525 + _t2529 + (0.1e1 / 0.2e1)*_t2530 + (0.1e1 / 0.2e1)*_t2531 - 0.1e1 / 0.2e1*_t2532 + _t2533 + (0.1e1 / 0.2e1)*_t2534 - 0.1e1 / 0.2e1*_t2535 + _t2543;
  const double _t2545 = _t1349 + _t2434 + _t2476;
  const double _t2546 = _t1315*_t449;
  const double _t2547 = _t107*_t1351 - _t107*_t1352 - _t107*_t1353 + _t1180*_t2472 - _t1305*_t2513 - _t2458*_t834 - _t2459*_t834 + _t2460*_t834 + _t2471*_t2521 - _t2508 - 0.2e1*_t2511 + _t2514 + _t2516 + _t2537 + _t2538 - _t2540 - _t2541;
  const double _t2548 = _t2364 + _t2503;
  const double _t2549 = _t1337*_t372;
  const double _t2550 = _t1216*_t139*_t331;
  const double _t2551 = _t2353*_t372;
  const double _t2552 = _t1223*_t373;
  const double _t2553 = _t2356*_t372;
  const double _t2554 = _t1196*_t1219;
  const double _t2555 = _t1223*_t375;
  const double _t2556 = _t1196*_t1226;
  const double _t2557 = -_t1200*_t401 - _t1201*_t401 + _t2251*_t2275 + _t2361*_t450;
  const double _t2558 = _t1*(-_t1222*_t373 - _t1222*_t375 + _t1225*_t373 + _t1225*_t375 + _t1242*_t397 + 0.2e1*_t2504 + _t2524 + _t2543 + (0.1e1 / 0.2e1)*_t2549 + (0.1e1 / 0.2e1)*_t2550 - 0.1e1 / 0.2e1*_t2551 + (0.1e1 / 0.4e1)*_t2552 - _t2553 - 0.1e1 / 0.2e1*_t2554 + (0.1e1 / 0.4e1)*_t2555 - _t2556 + _t2557) + _t1349 + _t2526;
  const double _t2559 = _t1267*_t373;
  const double _t2560 = _t1271*_t373;
  const double _t2561 = _t1267*_t375;
  const double _t2562 = _t1271*_t375;
  const double _t2563 = -_t1184*_t401 - _t1185*_t401 + _t1280*_t397 - _t2032*_t2356 + 0.2e1*_t2529 + _t2530 + _t2547 + _t2549 + _t2550 - _t2551 + (0.1e1 / 0.2e1)*_t2552 - _t2554 + (0.1e1 / 0.2e1)*_t2555 - 0.2e1*_t2556 + _t2557 + (0.1e1 / 0.2e1)*_t2559 - 0.1e1 / 0.2e1*_t2560 + (0.1e1 / 0.2e1)*_t2561 - 0.1e1 / 0.2e1*_t2562 + _t440*_t454;
  const double _t2564 = _t1354 + _t2477;
  const double _t2565 = _t1215*_t462;
  const double _t2566 = _hc8[3]*_t1360;
  const double _t2567 = _t2566*_t79;
  const double _t2568 = _t1372*_t79;
  const double _t2569 = _hc8[1]*_t2565;
  const double _t2570 = (0.3e1 / 0.8e1)*_hc8[1]*_t1363;
  const double _t2572 = _t1370*_t2571;
  const double _t2573 = _hc8[2]*_t1361;
  const double _t2574 = _hc9[1]*_t398;
  const double _t2576 = _hc9[1]*_t2575;
  const double _t2578 = _t2577*_t258;
  const double _t2579 = _hc8[1]*_t2575;
  const double _t2580 = _t1357*_t410;
  const double _t2581 = _hc8[4]*_t276;
  const double _t2582 = _t1278*_t2577;
  const double _t2583 = _t1357*_t2491;
  const double _t2584 = _hc8[8]*_t109;
  const double _t2585 = _t2584*_t456;
  const double _t2586 = _t2585*_t4;
  const double _t2587 = _t1219*_t1261;
  const double _t2588 = _t105*_t2566;
  const double _t2589 = _t105*_t1372;
  const double _t2590 = _t108*_t2566;
  const double _t2591 = _t108*_t1372;
  const double _t2592 = _t1232*_t401;
  const double _t2593 = _t1226*_t1261;
  const double _t2594 = _t1243*_t401;
  const double _t2595 = _t1271*_t409;
  const double _t2596 = _t1271*_t417;
  const double _t2597 = _hc9[1]*_t272;
  const double _t2598 = _t1257*_t2577;
  const double _t2601 = _t109*_t1328*_t472;
  const double _t2602 = _t109*_t1252*_t1330;
  const double _t2603 = -0.3e1 / 0.8e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc8[2]*_t102*_t14*_t33*_t456*_t49*_t50 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t107*_t1357*_t33*_t49*_t50*_t70 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc8[1]*_t33*_t408*_t456*_t49*_t50*_t7 - 0.3e1 / 0.8e1*_hc0[0]*_hc2[0]*_hc8[2]*_t102*_t1357*_t33*_t49*_t50*_t70 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc9[1]*_t107*_t1355*_t33*_t49*_t50*_t7 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc9[1]*_t107*_t14*_t33*_t456*_t472*_t49*_t50 - 0.3e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1242*_t149*_t33*_t49*_t50*_t7 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_t33*_t408*_t460*_t472*_t49*_t50*_t70 - _hc0[0]*_hc2[0]*_t33*_t49*_t50*(-_t2576 - 0.1e1 / 0.8e1*_t2578) - 0.1e1 / 0.8e1*_hc0[0]*_hc2[1]*_hc8[2]*_hc9[1]*_t109*_t118*_t119*_t3*_t456*_t49*_t50 - 0.3e1 / 0.8e1*_hc2[0]*_hc8[1]*_hc8[2]*_t107*_t14*_t33*_t35*_t456*_t49*_t50 - 0.3e1 / 0.4e1*_hc2[0]*_hc8[1]*_hc9[1]*_t102*_t1357*_t33*_t49*_t50*_t70 - 0.3e1 / 0.4e1*_hc2[0]*_hc8[1]*_t33*_t35*_t416*_t456*_t49*_t50*_t7 - 0.3e1 / 0.8e1*_hc2[0]*_hc8[2]*_t107*_t1357*_t33*_t35*_t49*_t50*_t70 - 0.3e1 / 0.8e1*_hc2[0]*_hc9[1]*_t102*_t1355*_t33*_t49*_t50*_t7 - 0.3e1 / 0.8e1*_hc2[0]*_hc9[1]*_t102*_t14*_t33*_t456*_t472*_t49*_t50 - 0.3e1 / 0.2e1*_hc2[0]*_hc9[1]*_t1231*_t149*_t33*_t49*_t50*_t7 - 0.3e1 / 0.4e1*_hc2[0]*_t33*_t35*_t416*_t460*_t472*_t49*_t50*_t70 - _hc2[0]*_t33*_t35*_t49*_t50*(_t1258*_t2581 + (0.1e1 / 0.2e1)*_t2579 - 0.1e1 / 0.2e1*_t2580 + (0.1e1 / 0.16e2)*_t2582 - 0.1e1 / 0.16e2*_t2583 + (0.1e1 / 0.48e2)*_t2586) - 0.3e1 / 0.2e1*_hc2[0]*_t33*_t416*_t460*_t462*_t49*_t50*_t70 - 0.1e1 / 0.8e1*_hc2[1]*_hc8[1]*_t109*_t118*_t119*_t3*_t456*_t462*_t49*_t50 - 0.1e1 / 0.16e2*_hc2[1]*_hc8[1]*_t118*_t119*_t1355*_t3*_t35*_t49*_t50*_t70 - 0.1e1 / 0.48e2*_hc2[1]*_hc8[3]*_t109*_t118*_t119*_t3*_t35*_t456*_t49*_t50 - 0.1e1 / 0.48e2*_hc2[1]*_t109*_t118*_t119*_t1371*_t3*_t35*_t456*_t49*_t50 - 0.1e1 / 0.16e2*_hc2[1]*_t118*_t119*_t1357*_t14*_t3*_t35*_t472*_t49*_t50 - 0.1e1 / 0.8e1*_hc2[1]*_t118*_t119*_t1357*_t14*_t3*_t462*_t49*_t50 + _t105*_t2570 + _t105*_t2572 + _t107*_t1359 + _t107*_t1362 + _t107*_t1367 + _t108*_t2570 + _t108*_t2572 + _t1260*_t2600 + (0.1e1 / 0.16e2)*_t1330*_t2599 + (0.3e1 / 0.8e1)*_t1388*_t2597 + (0.3e1 / 0.4e1)*_t2587 + (0.1e1 / 0.8e1)*_t2588 + (0.1e1 / 0.8e1)*_t2589 + (0.1e1 / 0.8e1)*_t2590 + (0.1e1 / 0.8e1)*_t2591 + (0.3e1 / 0.2e1)*_t2592 + (0.3e1 / 0.2e1)*_t2593 + (0.3e1 / 0.2e1)*_t2594 + (0.3e1 / 0.4e1)*_t2595 + (0.3e1 / 0.4e1)*_t2596 + (0.1e1 / 0.8e1)*_t2598 + (0.1e1 / 0.8e1)*_t2601 + (0.1e1 / 0.16e2)*_t2602 + (0.3e1 / 0.2e1)*_t416*_t458 + 0.3e1*_t416*_t467;
  const double _t2604 = _t1*((0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1357*_t33*_t50*_t67*_t70*_t77 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc9[1]*_t1355*_t33*_t50*_t67*_t7*_t77 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc9[1]*_t14*_t33*_t456*_t472*_t50*_t67*_t77 + (0.3e1 / 0.8e1)*_hc2[0]*_hc8[1]*_hc8[2]*_t14*_t33*_t35*_t456*_t50*_t67*_t77 + (0.3e1 / 0.8e1)*_hc2[0]*_hc8[2]*_t1357*_t33*_t35*_t50*_t67*_t70*_t77 - _t1361*_t2569 - _t1384*_t2565 - 0.1e1 / 0.8e1*_t2567 - 0.1e1 / 0.8e1*_t2568 - _t2570*_t79 - _t2572*_t79 - _t2573*_t2574 - _t2603) - _t1374;
  const double _t2605 = (0.3e1 / 0.2e1)*_t2565;
  const double _t2606 = _hc8[1]*_t1381;
  const double _t2607 = _t1384*_t472;
  const double _t2608 = _t2405*_t437;
  const double _t2609 = _t2407*_t437;
  const double _t2610 = _t440*_t467;
  const double _t2611 = _t1260*_t2599;
  const double _t2612 = -_hc0[0]*_hc2[0]*_hc8[1]*_t33*_t408*_t456*_t49*_t50*_t7 - _hc0[0]*_hc2[0]*_t33*_t408*_t460*_t472*_t49*_t50*_t70 - _hc2[0]*_hc8[1]*_t33*_t35*_t416*_t456*_t49*_t50*_t7 - _hc2[0]*_t33*_t35*_t416*_t460*_t472*_t49*_t50*_t70 - 0.2e1*_hc2[0]*_t33*_t416*_t460*_t462*_t49*_t50*_t70 + _t2361*_t467 + _t2587 + 0.2e1*_t2593 + _t2595 + _t2596 + _t416*_t482;
  const double _t2613 = -0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc8[2]*_t102*_t14*_t33*_t456*_t49*_t50 - 0.3e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t107*_t1357*_t33*_t49*_t50*_t70 - 0.1e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc8[1]*_t33*_t437*_t456*_t49*_t50*_t7 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc8[2]*_t102*_t1357*_t33*_t49*_t50*_t70 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc9[1]*_t107*_t1355*_t33*_t49*_t50*_t7 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc9[1]*_t107*_t14*_t33*_t456*_t472*_t49*_t50 - 0.2e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1242*_t149*_t33*_t49*_t50*_t7 - 0.2e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1280*_t149*_t33*_t49*_t50*_t7 - 0.1e1 / 0.4e1*_hc0[0]*_hc2[0]*_t33*_t437*_t460*_t472*_t49*_t50*_t70 - _hc0[0]*_hc2[0]*_t33*_t49*_t50*(-0.2e1*_t2576 - 0.1e1 / 0.4e1*_t2578) - 0.1e1 / 0.4e1*_hc0[0]*_hc2[1]*_hc8[2]*_hc9[1]*_t109*_t118*_t119*_t3*_t456*_t49*_t50 - 0.3e1 / 0.4e1*_hc2[0]*_hc8[1]*_hc8[2]*_t107*_t14*_t33*_t35*_t456*_t49*_t50 - 0.3e1 / 0.2e1*_hc2[0]*_hc8[1]*_hc9[1]*_t102*_t1357*_t33*_t49*_t50*_t70 - 0.1e1 / 0.4e1*_hc2[0]*_hc8[1]*_t33*_t35*_t440*_t456*_t49*_t50*_t7 - 0.3e1 / 0.4e1*_hc2[0]*_hc8[2]*_t107*_t1357*_t33*_t35*_t49*_t50*_t70 - 0.3e1 / 0.4e1*_hc2[0]*_hc9[1]*_t102*_t1355*_t33*_t49*_t50*_t7 - 0.3e1 / 0.4e1*_hc2[0]*_hc9[1]*_t102*_t14*_t33*_t456*_t472*_t49*_t50 - _hc2[0]*_hc9[1]*_t1231*_t149*_t33*_t49*_t50*_t7 - _hc2[0]*_hc9[1]*_t1276*_t149*_t33*_t49*_t50*_t7 - 0.1e1 / 0.4e1*_hc2[0]*_t33*_t35*_t440*_t460*_t472*_t49*_t50*_t70 - _hc2[0]*_t33*_t35*_t49*_t50*(_t1234*_t2581 + _t1239*_t2584 + _t2579 - _t2580 + (0.1e1 / 0.8e1)*_t2582 - 0.1e1 / 0.8e1*_t2583) - 0.1e1 / 0.2e1*_hc2[0]*_t33*_t440*_t460*_t462*_t49*_t50*_t70 - 0.1e1 / 0.4e1*_hc2[1]*_hc8[1]*_t109*_t118*_t119*_t3*_t456*_t462*_t49*_t50 - 0.1e1 / 0.8e1*_hc2[1]*_hc8[1]*_t118*_t119*_t1355*_t3*_t35*_t49*_t50*_t70 - 0.1e1 / 0.24e2*_hc2[1]*_hc8[3]*_t109*_t118*_t119*_t3*_t35*_t456*_t49*_t50 - 0.1e1 / 0.24e2*_hc2[1]*_t109*_t118*_t119*_t1371*_t3*_t35*_t456*_t49*_t50 - 0.1e1 / 0.8e1*_hc2[1]*_t118*_t119*_t1357*_t14*_t3*_t35*_t472*_t49*_t50 - 0.1e1 / 0.4e1*_hc2[1]*_t118*_t119*_t1357*_t14*_t3*_t462*_t49*_t50 + _t105*_t2606 + _t105*_t2607 + _t107*_t1377 + _t107*_t1380 + _t107*_t1383 + _t108*_t2606 + _t108*_t2607 + _t1222*_t438 + _t1222*_t441 + _t1277*_t401 + _t1281*_t401 + (0.1e1 / 0.8e1)*_t1330*_t2599 + _t2573*_t2597 + (0.1e1 / 0.4e1)*_t2588 + (0.1e1 / 0.4e1)*_t2589 + (0.1e1 / 0.4e1)*_t2590 + (0.1e1 / 0.4e1)*_t2591 + _t2592 + _t2594 + (0.1e1 / 0.4e1)*_t2598 + (0.1e1 / 0.4e1)*_t2601 + (0.1e1 / 0.8e1)*_t2602 + (0.1e1 / 0.4e1)*_t2608 + (0.1e1 / 0.2e1)*_t2609 + _t2610 + (0.1e1 / 0.2e1)*_t2611 + _t2612 + _t440*_t459;
  const double _t2614 = _t1*(0.3e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1357*_t33*_t50*_t67*_t70*_t77 + (0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc9[1]*_t1355*_t33*_t50*_t67*_t7*_t77 + (0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc9[1]*_t14*_t33*_t456*_t472*_t50*_t67*_t77 + (0.3e1 / 0.4e1)*_hc2[0]*_hc8[1]*_hc8[2]*_t14*_t33*_t35*_t456*_t50*_t67*_t77 + (0.3e1 / 0.4e1)*_hc2[0]*_hc8[2]*_t1357*_t33*_t35*_t50*_t67*_t70*_t77 - _t1379*_t2574 - _t2423*_t2605 - 0.1e1 / 0.4e1*_t2567 - 0.1e1 / 0.4e1*_t2568 - _t2571*_t2605 - _t2606*_t79 - _t2607*_t79 - _t2613) - _t1385;
  const double _t2615 = _t2565*_t2571;
  const double _t2616 = _hc8[1]*_t1363;
  const double _t2617 = (0.3e1 / 0.2e1)*_t2616;
  const double _t2618 = _t2571*_t472;
  const double _t2619 = (0.3e1 / 0.2e1)*_t2618;
  const double _t2620 = 0.3e1*_t1388;
  const double _t2622 = _t2581*_t460;
  const double _t2623 = _t1271*_t441;
  const double _t2624 = (0.3e1 / 0.2e1)*_t105;
  const double _t2625 = -0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc8[2]*_t102*_t14*_t33*_t456*_t49*_t50 - 0.6e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t107*_t1357*_t33*_t49*_t50*_t70 - _hc0[0]*_hc2[0]*_hc8[1]*_t33*_t437*_t456*_t49*_t50*_t7 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc8[2]*_t102*_t1357*_t33*_t49*_t50*_t70 - 0.3e1*_hc0[0]*_hc2[0]*_hc9[1]*_t107*_t1355*_t33*_t49*_t50*_t7 - 0.3e1*_hc0[0]*_hc2[0]*_hc9[1]*_t107*_t14*_t33*_t456*_t472*_t49*_t50 - 0.4e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1280*_t149*_t33*_t49*_t50*_t7 - _hc0[0]*_hc2[0]*_hc9[1]*_t1319*_t149*_t33*_t49*_t50*_t7 - _hc0[0]*_hc2[0]*_t33*_t437*_t460*_t472*_t49*_t50*_t70 - _hc0[0]*_hc2[0]*_t33*_t49*_t50*(-_hc9[6]*_t2621 - 0.4e1*_t2576) - 0.1e1 / 0.2e1*_hc0[0]*_hc2[1]*_hc8[2]*_hc9[1]*_t109*_t118*_t119*_t3*_t456*_t49*_t50 - 0.3e1 / 0.2e1*_hc2[0]*_hc8[1]*_hc8[2]*_t107*_t14*_t33*_t35*_t456*_t49*_t50 - 0.3e1*_hc2[0]*_hc8[1]*_hc9[1]*_t102*_t1357*_t33*_t49*_t50*_t70 - _hc2[0]*_hc8[1]*_t33*_t35*_t440*_t456*_t49*_t50*_t7 - 0.3e1 / 0.2e1*_hc2[0]*_hc8[2]*_t107*_t1357*_t33*_t35*_t49*_t50*_t70 - 0.3e1 / 0.2e1*_hc2[0]*_hc9[1]*_t102*_t1355*_t33*_t49*_t50*_t7 - 0.3e1 / 0.2e1*_hc2[0]*_hc9[1]*_t102*_t14*_t33*_t456*_t472*_t49*_t50 - 0.2e1*_hc2[0]*_hc9[1]*_t1276*_t149*_t33*_t49*_t50*_t7 - 0.1e1 / 0.2e1*_hc2[0]*_hc9[1]*_t1315*_t149*_t33*_t49*_t50*_t7 - _hc2[0]*_t33*_t35*_t440*_t460*_t472*_t49*_t50*_t70 - _hc2[0]*_t33*_t35*_t49*_t50*(_t1279*_t2585 - _t1357*_t2155 + 0.2e1*_t2579 + (0.1e1 / 0.4e1)*_t2582 - 0.1e1 / 0.4e1*_t2583 + (0.2e1 / 0.3e1)*_t2622) - 0.2e1*_hc2[0]*_t33*_t440*_t460*_t462*_t49*_t50*_t70 - 0.1e1 / 0.2e1*_hc2[1]*_hc8[1]*_t109*_t118*_t119*_t3*_t456*_t462*_t49*_t50 - 0.1e1 / 0.4e1*_hc2[1]*_hc8[1]*_t118*_t119*_t1355*_t3*_t35*_t49*_t50*_t70 - 0.1e1 / 0.12e2*_hc2[1]*_hc8[3]*_t109*_t118*_t119*_t3*_t35*_t456*_t49*_t50 - 0.1e1 / 0.12e2*_hc2[1]*_t109*_t118*_t119*_t1371*_t3*_t35*_t456*_t49*_t50 - 0.1e1 / 0.4e1*_hc2[1]*_t118*_t119*_t1357*_t14*_t3*_t35*_t472*_t49*_t50 - 0.1e1 / 0.2e1*_hc2[1]*_t118*_t119*_t1357*_t14*_t3*_t462*_t49*_t50 + _t107*_t1387 + _t107*_t1389 + _t107*_t1391 + _t108*_t2617 + _t108*_t2619 + _t1271*_t438 + _t1316*_t2125 + _t1320*_t2125 + _t1321*_t2407 + _t1322*_t467 + _t1330*_t2600 + _t1379*_t2597 + _t2440*_t401 + _t2475*_t401 + (0.1e1 / 0.2e1)*_t2588 + (0.1e1 / 0.2e1)*_t2589 + (0.1e1 / 0.2e1)*_t2590 + (0.1e1 / 0.2e1)*_t2591 + (0.1e1 / 0.2e1)*_t2598 + (0.1e1 / 0.2e1)*_t2601 + (0.1e1 / 0.4e1)*_t2602 + _t2608 + _t2611 + _t2612 + _t2616*_t2624 + _t2618*_t2624 + _t2623 + _t440*_t482;
  const double _t2626 = _t1*(0.6e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1357*_t33*_t50*_t67*_t70*_t77 + 0.3e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1355*_t33*_t50*_t67*_t7*_t77 + 0.3e1*_hc0[0]*_hc2[0]*_hc9[1]*_t14*_t33*_t456*_t472*_t50*_t67*_t77 + (0.3e1 / 0.2e1)*_hc2[0]*_hc8[1]*_hc8[2]*_t14*_t33*_t35*_t456*_t50*_t67*_t77 + (0.3e1 / 0.2e1)*_hc2[0]*_hc8[2]*_t1357*_t33*_t35*_t50*_t67*_t70*_t77 - 0.3e1*_t1360*_t2569 - 0.1e1 / 0.2e1*_t2567 - 0.1e1 / 0.2e1*_t2568 - _t2574*_t2620 - 0.3e1*_t2615 - _t2617*_t79 - _t2619*_t79 - _t2625) - _t1393;
  const double _t2627 = 0.3e1*_t2616;
  const double _t2628 = 0.3e1*_t2618;
  const double _t2629 = -0.3e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc8[2]*_t102*_t14*_t33*_t456*_t49*_t50 - 0.12e2*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t107*_t1357*_t33*_t49*_t50*_t70 - 0.3e1*_hc0[0]*_hc2[0]*_hc8[1]*_t33*_t437*_t456*_t49*_t50*_t7 - 0.3e1*_hc0[0]*_hc2[0]*_hc8[2]*_t102*_t1357*_t33*_t49*_t50*_t70 - 0.6e1*_hc0[0]*_hc2[0]*_hc9[1]*_t107*_t1355*_t33*_t49*_t50*_t7 - 0.6e1*_hc0[0]*_hc2[0]*_hc9[1]*_t107*_t14*_t33*_t456*_t472*_t49*_t50 - 0.6e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1319*_t149*_t33*_t49*_t50*_t7 - 0.3e1*_hc0[0]*_hc2[0]*_t33*_t437*_t460*_t472*_t49*_t50*_t70 - _hc0[0]*_hc2[0]*_t33*_t49*_t50*(-0.8e1*_t2576 - _t2578) - _hc0[0]*_hc2[1]*_hc8[2]*_hc9[1]*_t109*_t118*_t119*_t3*_t456*_t49*_t50 - 0.3e1*_hc2[0]*_hc8[1]*_hc8[2]*_t107*_t14*_t33*_t35*_t456*_t49*_t50 - 0.6e1*_hc2[0]*_hc8[1]*_hc9[1]*_t102*_t1357*_t33*_t49*_t50*_t70 - 0.3e1*_hc2[0]*_hc8[1]*_t33*_t35*_t440*_t456*_t49*_t50*_t7 - 0.3e1*_hc2[0]*_hc8[2]*_t107*_t1357*_t33*_t35*_t49*_t50*_t70 - 0.3e1*_hc2[0]*_hc9[1]*_t102*_t1355*_t33*_t49*_t50*_t7 - 0.3e1*_hc2[0]*_hc9[1]*_t102*_t14*_t33*_t456*_t472*_t49*_t50 - 0.3e1*_hc2[0]*_hc9[1]*_t1315*_t149*_t33*_t49*_t50*_t7 - 0.3e1*_hc2[0]*_t33*_t35*_t440*_t460*_t472*_t49*_t50*_t70 - _hc2[0]*_t33*_t35*_t49*_t50*(_hc8[6]*_t2621 - _t1240*_t1357*_t5 - _t1357*_t2227 + 0.4e1*_t2579 + (0.1e1 / 0.6e1)*_t2586 + (0.4e1 / 0.3e1)*_t2622) - 0.6e1*_hc2[0]*_t33*_t440*_t460*_t462*_t49*_t50*_t70 - _hc2[1]*_hc8[1]*_t109*_t118*_t119*_t3*_t456*_t462*_t49*_t50 - 0.1e1 / 0.2e1*_hc2[1]*_hc8[1]*_t118*_t119*_t1355*_t3*_t35*_t49*_t50*_t70 - 0.1e1 / 0.6e1*_hc2[1]*_hc8[3]*_t109*_t118*_t119*_t3*_t35*_t456*_t49*_t50 - 0.1e1 / 0.6e1*_hc2[1]*_t109*_t118*_t119*_t1371*_t3*_t35*_t456*_t49*_t50 - 0.1e1 / 0.2e1*_hc2[1]*_t118*_t119*_t1357*_t14*_t3*_t35*_t472*_t49*_t50 - _hc2[1]*_t118*_t119*_t1357*_t14*_t3*_t462*_t49*_t50 + _t107*_t1396 + _t107*_t1397 + _t108*_t2627 + _t108*_t2628 + _t1271*_t2228 + _t1316*_t2118 + _t1320*_t2118 + (0.1e1 / 0.2e1)*_t1330*_t2599 + _t1376*_t752 + _t2588 + _t2589 + _t2590 + _t2591 + _t2597*_t2620 + _t2598 + _t2601 + (0.1e1 / 0.2e1)*_t2602 + 0.3e1*_t2608 + 0.6e1*_t2609 + 0.12e2*_t2610 + 0.2e1*_t2611 + _t2616*_t699 + _t2618*_t699 + 0.3e1*_t2623 + 0.6e1*_t440*_t458;
  const double _t2630 = _t2512*_t69;
  const double _t2631 = _t141*_t2566;
  const double _t2632 = _t1372*_t141;
  const double _t2633 = _hc8[1]*_t2630;
  const double _t2634 = _hc9[1]*_t449;
  const double _t2635 = _t1*((0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1357*_t139*_t33*_t50*_t67*_t70 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc9[1]*_t1355*_t139*_t33*_t50*_t67*_t7 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc9[1]*_t139*_t14*_t33*_t456*_t472*_t50*_t67 + (0.3e1 / 0.8e1)*_hc2[0]*_hc8[1]*_hc8[2]*_t139*_t14*_t33*_t35*_t456*_t50*_t67 + (0.3e1 / 0.8e1)*_hc2[0]*_hc8[2]*_t1357*_t139*_t33*_t35*_t50*_t67*_t70 - _t1361*_t2633 - _t1384*_t2630 - _t141*_t2570 - _t141*_t2572 - _t2573*_t2634 - _t2603 - 0.1e1 / 0.8e1*_t2631 - 0.1e1 / 0.8e1*_t2632) - _t1374;
  const double _t2636 = _t2571*_t2630;
  const double _t2637 = _t2423*_t2630;
  const double _t2638 = _t1*(0.3e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1357*_t139*_t33*_t50*_t67*_t70 + (0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc9[1]*_t1355*_t139*_t33*_t50*_t67*_t7 + (0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc9[1]*_t139*_t14*_t33*_t456*_t472*_t50*_t67 + (0.3e1 / 0.4e1)*_hc2[0]*_hc8[1]*_hc8[2]*_t139*_t14*_t33*_t35*_t456*_t50*_t67 + (0.3e1 / 0.4e1)*_hc2[0]*_hc8[2]*_t1357*_t139*_t33*_t35*_t50*_t67*_t70 - _t1379*_t2634 - _t141*_t2606 - _t141*_t2607 - _t2613 - 0.1e1 / 0.4e1*_t2631 - 0.1e1 / 0.4e1*_t2632 - 0.3e1 / 0.2e1*_t2636 - 0.3e1 / 0.2e1*_t2637) - _t1385;
  const double _t2639 = _t1*(0.6e1*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1357*_t139*_t33*_t50*_t67*_t70 + 0.3e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1355*_t139*_t33*_t50*_t67*_t7 + 0.3e1*_hc0[0]*_hc2[0]*_hc9[1]*_t139*_t14*_t33*_t456*_t472*_t50*_t67 + (0.3e1 / 0.2e1)*_hc2[0]*_hc8[1]*_hc8[2]*_t139*_t14*_t33*_t35*_t456*_t50*_t67 + (0.3e1 / 0.2e1)*_hc2[0]*_hc8[2]*_t1357*_t139*_t33*_t35*_t50*_t67*_t70 - _t141*_t2617 - _t141*_t2619 - _t2620*_t2634 - _t2625 - 0.1e1 / 0.2e1*_t2631 - 0.1e1 / 0.2e1*_t2632 - 0.3e1*_t2636 - 0.3e1*_t2637) - _t1393;
  const double _t2641 = _t2640*_t419;
  const double _t2643 = _t1356*_t2642;
  const double _t2646 = _hc8[1]*_t419;
  const double _t2649 = _hc8[2]*_t419;
  const double _t2650 = _hc8[3]*_t109;
  const double _t2651 = _t1357*_t419;
  const double _t2652 = _t2650*_t2651;
  const double _t2653 = _t151*_t2640;
  const double _t2656 = _t109*_t1368;
  const double _t2657 = _hc8[4]*_t2656;
  const double _t2658 = _t1366*_t2647;
  const double _t2659 = _t109*_t463;
  const double _t2660 = _t1358*_t2659;
  const double _t2661 = _hc8[1]*_t109*_t2651;
  const double _t2662 = _t419*_t472;
  const double _t2663 = _t109*_t1371*_t2651;
  const double _t2664 = _hc8[2]*_t151;
  const double _t2665 = _t2647*_t2664;
  const double _t2666 = _t1357*_t151*_t2650;
  const double _t2667 = _t1371*_t53;
  const double _t2668 = ((_hc8[1]) * (_hc8[1]) * (_hc8[1]) * (_hc8[1]))*_t2656;
  const double _t2669 = ((_hc8[2]) * (_hc8[2]));
  const double _t2670 = _t2656*_t2669;
  const double _t2671 = _hc8[2]*_t2656;
  const double _t2672 = _t1*(-_hc8[2]*_t2660 + _t1364*_t2655 - _t1370*_t2671 + _t1378*_t2661 - 0.15e2 / 0.8e1*_t2641 + (0.15e2 / 0.8e1)*_t2643 - _t2645*_t2646 + _t2648*_t2649 - _t2648*_t2662 - 0.1e1 / 0.2e1*_t2652 + (0.15e2 / 0.16e2)*_t2653 - _t2654*_t469 + _t2654*_t473 + _t2655*_t2667 - 0.1e1 / 0.16e2*_t2657 + (0.9e1 / 0.4e1)*_t2658 + _t2660*_t472 - 0.1e1 / 0.2e1*_t2663 - 0.9e1 / 0.8e1*_t2665 + (0.1e1 / 0.4e1)*_t2666 + (0.1e1 / 0.16e2)*_t2668 + (0.3e1 / 0.16e2)*_t2670);
  const double _t2677 = _t1357*_t2659;
  const double _t2678 = _hc8[2]*_t2661;
  const double _t2679 = _t2677*_t472;
  const double _t2681 = _t1*(_t1364*_t2676 - _t1378*_t2677 - 0.15e2 / 0.4e1*_t2641 + (0.15e2 / 0.4e1)*_t2643 - _t2646*_t2673 - _t2648*_t2664 + _t2649*_t2674 - _t2652 + (0.15e2 / 0.8e1)*_t2653 - 0.1e1 / 0.8e1*_t2657 + (0.9e1 / 0.2e1)*_t2658 - _t2662*_t2674 - _t2663 + (0.1e1 / 0.2e1)*_t2666 + _t2667*_t2676 + (0.1e1 / 0.8e1)*_t2668 + (0.3e1 / 0.8e1)*_t2670 - _t2675*_t469 + _t2675*_t473 + 0.3e1*_t2678 + (0.3e1 / 0.2e1)*_t2679 - _t2680*_t469*_t472);
  const double _t2685 = _hc8[2]*_t2677;
  const double _t2686 = _t1*(_t1364*_t2684 - _t1378*_t2656*_t472 - 0.15e2 / 0.2e1*_t2641 + (0.15e2 / 0.2e1)*_t2643 - _t2645*_t469 + _t2645*_t473 - _t2646*_t2682 + _t2649*_t2683 - 0.2e1*_t2652 + (0.15e2 / 0.4e1)*_t2653 - 0.1e1 / 0.4e1*_t2657 + 0.9e1*_t2658 - _t2662*_t2683 - 0.2e1*_t2663 - 0.9e1 / 0.2e1*_t2665 + _t2666 + _t2667*_t2684 + (0.1e1 / 0.4e1)*_t2668 + _t2669*_t2680*_t53 + 0.6e1*_t2678 + 0.3e1*_t2679 - 0.3e1*_t2685);
  const double _t2687 = _t2644*_t2646;
  const double _t2690 = _t1355*_t1366;
  const double _t2691 = _t2671*_t472;
  const double _t2692 = _t1*(_t1364*_t2689 + _t2008*_t2690 - 0.15e2*_t2641 + 0.15e2*_t2643 + _t2649*_t2688 - 0.4e1*_t2652 + (0.15e2 / 0.2e1)*_t2653 - 0.1e1 / 0.2e1*_t2657 - _t2662*_t2688 - 0.4e1*_t2663 - 0.9e1*_t2665 + 0.2e1*_t2666 + _t2667*_t2689 + (0.1e1 / 0.2e1)*_t2668 + (0.3e1 / 0.2e1)*_t2670 - _t2673*_t469 + _t2673*_t473 + 0.12e2*_t2678 + 0.6e1*_t2679 - 0.6e1*_t2685 - 0.30e2*_t2687 - 0.3e1*_t2691);

  const double zk = _t54;
  const double dF_dna = _t1*(_t131 + _t58 + _t93) + _t54;
  const double dF_dnb = _t1*(_t131 + _t148 - _t58) + _t54;
  const double dF_dgaa = _t154;
  const double dF_dgab = _t1*(0.2e1*_hc0[0]*_hc2[0]*_hc9[1]*_t149*_t33*_t49*_t50*_t7 - _t152);
  const double dF_dgbb = _t154;
  const double d2F_dna2 = _t1*(_t157 + _t206 + _t237 + _t305) + _t187*_t31 + _t214 + _t306 + _t307*nb + _t308*nb + _t310 + 0.2e1*_t66;
  const double d2F_dna_dnb = _t1*(-_t115*_t187 - _t116 - _t129*nb - _t130 + _t143*_t335 - _t143*_t339 + _t144*_t341 + _t144*_t342 + _t144*_t344 + _t144*_t350 + _t147*_t335 - _t147*_t339 - _t155*_t318 - _t155*_t320 + _t212 - 0.1e1 / 0.6e1*_t216 - 0.1e1 / 0.6e1*_t227 + _t30*_t327 + _t304 + _t316 + _t317 - _t318*_t319 + _t319*_t320 + _t326 + _t329 + _t332 + _t333 + _t334 - 0.1e1 / 0.6e1*_t336 - _t337*_t338 - _t339*_t91 - 0.1e1 / 0.6e1*_t352 - _t353*_t354 - _t355*_t356 - _t356*_t358 - _t359*_t360 + _t84 + _t92) + _t148 + _t310 + _t93;
  const double d2F_dnb2 = _t1*(_t305 - _t361 + _t384 + _t396) + _t114*_t31 + 0.2e1*_t135 - _t306 + _t310 + _t376*nb + _t377*nb + _t397;
  const double d2F_dna_dgaa = _t432;
  const double d2F_dna_dgab = _t1*(_t434 + _t447) + _t448;
  const double d2F_dna_dgbb = _t432;
  const double d2F_dnb_dgaa = _t453;
  const double d2F_dnb_dgab = _t1*(_t447 + _t455) + _t448;
  const double d2F_dnb_dgbb = _t453;
  const double d2F_dgaa2 = _t475;
  const double d2F_dgaa_dgab = _t481;
  const double d2F_dgaa_dgbb = _t475;
  const double d2F_dgab2 = _t1*_t485;
  const double d2F_dgab_dgbb = _t481;
  const double d2F_dgbb2 = _t475;
  const double d3F_dna3 = _t1*(-_t192*_t507 - _t22*_t523 - _t230*_t80 - _t24*_t519 - _t486*_t487 + _t487*_t488 + _t491 + _t494 - _t497 - _t498 + _t500 + _t502 + _t506 - _t508*na - _t510*na - _t511*na + _t516 + _t518 - 0.1e1 / 0.2e1*_t521 - _t525*nb - _t528*nb - 0.1e1 / 0.2e1*_t531 + _t594 + _t647 + _t738) - _t115*_t495 - _t128*_t80 + _t155*_t741 + 0.3e1*_t166 - _t216 - _t22*_t353 - _t227 - _t359*_t747 - _t497*na - _t498*na + _t501 + _t517 + _t569*_t82 + _t569*_t91 + _t570*na - _t581*_t600 + _t616 - _t739 - _t743 + _t744 + _t745*nb + _t746*nb + _t756;
  const double d3F_dna2_dnb = _t1*(-_t107*_t390 + _t144*_t813 + _t144*_t814 + _t144*_t815 + _t144*_t822 - _t168*_t770 + _t188*_t341 + _t188*_t342 + _t188*_t344 + _t188*_t350 - _t190*_t391 - _t193*_t339 + _t194 - _t200*_t339 + _t201 - _t203*_t808 + _t205 + _t218*_t829 - _t220*nb - _t231*nb - _t235*nb + _t238*_t775 + _t278*_t391 + _t280*_t495 + _t280*_t800 + _t284*_t835 + _t297 + _t303 - _t318*_t487 - _t320*_t487 - _t356*_t524 - _t356*_t527 + _t383*_t823 + _t383*_t825 - _t387*_t82 + _t499 + _t515 - 0.1e1 / 0.6e1*_t521 - _t523*_t840 - 0.1e1 / 0.6e1*_t531 + 0.2e1*_t596 + 0.40e2*_t601 + (0.4e1 / 0.9e1)*_t628 - 0.2e1 / 0.3e1*_t633 - 0.2e1 / 0.3e1*_t634 + (0.2e1 / 0.9e1)*_t637 + _t757 + _t768 + _t769 + _t771 + _t772 + _t774 + 0.20e2*_t777 + _t779 + _t783 + _t784*_t82 + _t785*_t89 + _t786 + _t787 + _t788 + _t790 + _t792 + _t793 + _t794 + _t795 + _t796 + _t797 + _t798 + _t799 - 0.1e1 / 0.6e1*_t801 + (0.8e1 / 0.3e1)*_t802 + _t804 + _t806 + _t807 + _t809 + _t811 + _t826*_t827 + _t826*_t828 + _t831*na + _t832*_t833 + (0.2e1 / 0.9e1)*_t836 + (0.2e1 / 0.9e1)*_t838 + _t839*nb - 0.1e1 / 0.3e1*_t841 + (0.1e1 / 0.9e1)*_t844 + (0.1e1 / 0.9e1)*_t848 + (0.2e1 / 0.9e1)*_t849 + _t850*_t851 + _t850*_t852 + _t854*na + _t855*na + _t876) - _t155*_t877 + _t206 - 0.2e1 / 0.3e1*_t216 + _t361 + _t396 + _t810 - _t878*nb + _t879 - _t882*na - _t884*na - _t885*nb - _t886 - _t889*na - _t892*na + _t897;
  const double d3F_dna_dnb2 = _t1*(-_t107*_t228 - _t107*_t948 + _t143*_t784 - _t143*_t915 + _t144*_t934 + _t144*_t935 + _t144*_t936 + _t144*_t940 + _t146*_t785 - _t147*_t915 + _t168*_t546 + _t188*_t382 + _t218*_t826 + _t238*_t597 + _t279*_t944 + _t280*_t921 + _t281 + _t284*_t832 + _t296*nb + _t302*nb - _t318*_t905 + _t320*_t905 + _t335*_t379 + _t335*_t381 - _t339*_t379 - _t339*_t381 - _t356*_t952 - _t378*_t951 - _t382*_t808 + _t383*_t941 + _t383*_t943 - _t392*na - _t394*na + _t596 + 0.20e2*_t601 + _t603 + _t605 + _t607 + _t611 + (0.2e1 / 0.9e1)*_t628 - 0.1e1 / 0.3e1*_t633 + _t635*_t954 + (0.1e1 / 0.9e1)*_t637 + _t646*_t954 - _t757 + 0.2e1*_t769 - _t772 - _t774 + 0.40e2*_t777 - _t779 + (0.4e1 / 0.3e1)*_t802 - _t804 + _t827*_t829 + _t828*_t829 + _t833*_t835 + (0.4e1 / 0.9e1)*_t836 + _t839*na - 0.2e1 / 0.3e1*_t841 + (0.2e1 / 0.9e1)*_t844 + (0.2e1 / 0.9e1)*_t848 + (0.1e1 / 0.9e1)*_t849 - _t868*_t947 + _t876 + _t893 + _t894 + _t895 + _t896 + _t903 + _t904 + _t910 + _t911 + _t913 + _t914 + _t916 + _t917 + _t918 + _t919 + _t920 - 0.1e1 / 0.6e1*_t922 + (0.4e1 / 0.3e1)*_t923 + (0.8e1 / 0.3e1)*_t924 + _t925 + _t928 + _t929 + _t930 + _t932 - 0.1e1 / 0.6e1*_t945 + (0.2e1 / 0.9e1)*_t946 - 0.1e1 / 0.6e1*_t953 + _t955*nb + _t956*nb) - _t157 + _t237 - _t319*_t877 - 0.2e1 / 0.3e1*_t336 + _t384 - _t878*na - _t885*na + _t897 + _t931 - _t948 + _t957 - _t959*nb - _t961*nb - _t963*nb - _t965*nb;
  const double d3F_dnb3 = _t1*(_t1014 + _t1032 - _t143*_t966 - _t147*_t966 - _t378*_t507 - _t378*_t979 - _t486*_t905 - _t488*_t905 - _t491 - _t494 - _t506 + _t738 + _t757 - 0.1e1 / 0.2e1*_t945 - 0.1e1 / 0.2e1*_t953 + _t967 + _t968 - _t969*na - _t970*na - _t971*na + _t972 + _t973 - _t974 - _t975 - _t976*_t977 - _t980*nb) + _t1001*nb + _t1002*nb + _t1003*_t143 + _t1003*_t147 + _t1033 + _t1034 + _t1035 + _t1036 - _t1037*na - _t1038*na + _t1039*na - _t115*_t921 - _t128*_t22 - _t319*_t741 - _t336 - _t352 + 0.3e1*_t368 - _t581*_t776 + _t739 + _t743 + _t756 - _t974*nb - _t975*nb;
  const double d3F_dna2_dgaa = _t1116;
  const double d3F_dna2_dgab = _t1*(_t1119 + _t1133 + _t1162) + _t1125 + _t1167 - _t214*_t401;
  const double d3F_dna2_dgbb = _t1116;
  const double d3F_dna_dnb_dgaa = _t1183;
  const double d3F_dna_dnb_dgab = _t1*(_t1064 + _t1121 + _t1162 + _t1184 + _t1185 + _t1186 + _t1190 + _t1193) + _t1167 + _t434 + _t455;
  const double d3F_dna_dnb_dgbb = _t1183;
  const double d3F_dnb2_dgaa = _t1203;
  const double d3F_dnb2_dgab = _t1*(_t1162 + _t1206 + _t1213) + _t1167 + _t1214 - _t397*_t401;
  const double d3F_dnb2_dgbb = _t1203;
  const double d3F_dna_dgaa2 = _t1265;
  const double d3F_dna_dgaa_dgab = _t1309;
  const double d3F_dna_dgaa_dgbb = _t1265;
  const double d3F_dna_dgab2 = _t1*(_t1313 + _t1336) + _t485;
  const double d3F_dna_dgab_dgbb = _t1309;
  const double d3F_dna_dgbb2 = _t1265;
  const double d3F_dnb_dgaa2 = _t1345;
  const double d3F_dnb_dgaa_dgab = _t1350;
  const double d3F_dnb_dgaa_dgbb = _t1345;
  const double d3F_dnb_dgab2 = _t1*(_t1336 + _t1354) + _t485;
  const double d3F_dnb_dgab_dgbb = _t1350;
  const double d3F_dnb_dgbb2 = _t1345;
  const double d3F_dgaa3 = _t1375;
  const double d3F_dgaa2_dgab = _t1386;
  const double d3F_dgaa2_dgbb = _t1375;
  const double d3F_dgaa_dgab2 = _t1394;
  const double d3F_dgaa_dgab_dgbb = _t1386;
  const double d3F_dgaa_dgbb2 = _t1375;
  const double d3F_dgab3 = -_t1*_t1398;
  const double d3F_dgab2_dgbb = _t1394;
  const double d3F_dgab_dgbb2 = _t1386;
  const double d3F_dgbb3 = _t1375;
  const double d4F_dna4 = _t1*(_t107*_t1463 + _t107*_t1497 + _t107*_t1514 + _t107*_t1516 + _t107*_t1517 + _t107*_t1536 - _t107*_t1566 + _t107*_t1588 + _t107*_t1595 - _t107*_t1603 - _t107*_t1605 - _t114*_t1558 - _t114*_t1559 + _t140*(-0.1e1 / 0.2e1*my_piecewise3(_t38, 0, _t1438/(na * na * POW_1_3(na)) + (0.400e3 / 0.81e2)*_t1440 + (0.1600e4 / 0.27e2)*_t1441 - 0.17600e5 / 0.81e2*_t1442 + _t1443) - 0.1e1 / 0.2e1*my_piecewise3(_t46, 0, _t1437)) + _t1408*_t1498 + _t1408*_t65 - _t1410 - 0.576e3*_t1411 - 0.480e3*_t1412 - _t1413*_t1414 - 0.192e3*_t1415 - _t1417 - _t1418*_t1419 + _t1419*_t1430 + _t1420*_t1425 - _t1420*_t877 + 0.4e1*_t1422 + _t1424*_t165 + _t1427 + _t1429*_t155 + _t1431*_t487 + _t1433*_t487 + 0.960e3*_t1435 - _t1444 - _t1446*_t203 - _t1448 - _t1450*_t193 - _t1450*_t200 - 0.40e2*_t1452 - 0.24e2*_t1453 - _t1454*_t190 + _t1454*_t278 - 0.8e1*_t1456 + 0.3e1*_t1457*_t559 + 0.4e1*_t1459 + 0.4e1*_t1460 + 0.4e1*_t1461 + 0.4e1*_t1462 + 0.4e1*_t1465 + 0.6e1*_t1466 + 0.6e1*_t1467 + 0.6e1*_t1468 + 0.6e1*_t1469 + 0.8e1*_t1471 + _t1474 + _t1475 + _t1477 + _t1478 + 0.64e2*_t1479 + _t1480*_t1481 + _t1482 - 0.2e1 / 0.3e1*_t1483 - _t1484*_t1485 - _t1485*_t1486 - _t1488*_t589 - _t1488*_t592 - _t1490*_t577 - _t1490*_t585 + _t1491*_t1492 + _t1494*_t1495 + 0.4e1*_t1496 + _t1504*(-_t1500*_t96 + _t1503) + 0.6e1*_t1506 + 0.6e1*_t1507 + 0.6e1*_t1508 + 0.6e1*_t1511 + 0.8e1*_t1513 + _t1515*_t264 + _t1515*_t269 + _t1518*_t515 + _t1518*_t611 + _t1519*_t202*_t584 + _t1519*_t576*_t824 + _t1520*_t199*_t591 + _t1523*_t193 + _t1523*_t200 + _t1524*_t1525 - _t1526*_t1527 - _t1528*_t624 + _t1531*(-0.7e1 / 0.2e1*_t73 - 0.7e1 / 0.2e1*_t76) - _t1532 + 0.4e1*_t1535 - _t1537 - _t1539*_t624 - _t1540*_t1571 - _t1540*_t1574 - _t1541 - _t1543*_t624 - _t1544*_t1545 - _t1544*_t639 - 0.2e1 / 0.3e1*_t1546 + _t1547*_t1549 + _t1547*_t1583 + _t1549*_t1550 + _t1550*_t1583 + _t1551 + _t1553 + _t1554*_t1602 + _t1555 + _t1556 - _t1560*_t1561 - _t1562*_t1563 - 0.2e1*_t1564 - 0.2e1*_t1565 - 0.2e1*_t1568 - _t1570*_t1572 - _t1570*_t1573 - _t1576*_t576 - _t1577*_t584 - 0.4e1 / 0.3e1*_t1579 - _t1580*_t1582 - _t1581*_t1607 + _t1585*_t1594 + (0.2e1 / 0.3e1)*_t1586 + _t1589*_t1590 + _t1592*_t360 + _t1593*_t638*_t869 + _t1598*_t192 + _t1599*_t1600 - 0.2e1*_t1604 + _t1655 - _t187*_t524 - _t187*_t527 + _t269*_t879 + 0.3e1*_t557*_t565 + _t560*(-0.3e1 / 0.2e1*_t550 - 0.3e1 / 0.2e1*_t556) + _t574*(-0.5e1 / 0.2e1*_t173 - 0.5e1 / 0.2e1*_t179) + _t693*_t879) - _t1418*_t487 + _t1429*_t21 + _t1430*_t487 - _t1446*_t82 - _t1446*_t91 + _t1449*_t203*_t23 + _t1463 + _t1474*na + _t1475*na + _t1476*_t193 + _t1476*_t200 + _t1477*na + _t1478*na + _t1480*_t280 + _t1482*na - _t1488*_t193 - _t1488*_t200 + _t1497 + _t1514 + _t1516 + _t1517 + _t1524*_t218 - _t1532*na + _t1536 + _t1551*na + _t1553*na + _t1555*na + _t1556*na - _t1566 + _t1588 + _t1595 - _t1603 - _t1605 - 0.384e3*_t1656 + _t1657*_t238 + _t1658 + _t1659*_t597 + _t1660 + _t1661 - _t1662*_t203*nb + 0.24e2*_t1663 + (0.128e3 / 0.3e1)*_t1664 - _t1665*_t524 - _t1665*_t527 + _t1671 + _t222*_t641 - 0.16e2*_t353 - _t359*_t503 + 0.12e2*_t515 + 0.4e1*_t544 + 0.240e3*_t601 + 0.12e2*_t605 + 0.12e2*_t607 + 0.12e2*_t611 - 0.4e1*_t634 + 0.12e2*_t794 - 0.2e1*_t801 + 0.16e2*_t802 + 0.12e2*_t807 - 0.16e2*_t923;
  const double d4F_dna3_dnb = _t1*(_t1012*_t202*_t821 + _t1012*_t812*_t824 + _t1016*_t107 + _t1019*_t107 + _t1024*_t107 + _t1025*_t107 + _t1044*_t1627 + _t107*_t1721 + _t107*_t1740 + _t107*_t1741 + _t107*_t1742 + _t107*_t1748 + _t107*_t1749 + _t107*_t1763 + _t107*_t1780 + _t107*_t1791 - _t107*_t1817 + _t107*_t558 + _t107*_t561 + _t107*_t567 + _t107*_t575 - _t1079*_t1769 - 0.1e1 / 0.6e1*_t122*_t1607 + _t140*(-0.1e1 / 0.2e1*my_piecewise3(_t38, 0, (0.100e3 / 0.81e2)*_t1440 + (0.800e3 / 0.27e2)*_t1441 - 0.4400e4 / 0.27e2*_t1442 + _t1443) - 0.1e1 / 0.2e1*my_piecewise3(_t46, 0, _t1437 - 0.4400e4 / 0.81e2*_t1697)) - 0.360e3*_t1412 - 0.48e2*_t1415 - _t1419*_t1684 - _t142*_t519 - _t1420*_t318 - _t1420*_t320 + 0.3e1*_t1422 - _t143*_t1733 + _t144*_t343*_t584 + _t144*_t576*_t942 - 0.30e2*_t1452 - 0.2e1*_t1456 + _t1457*_t1717 + _t1460 + 0.3e1*_t1461 + 0.3e1*_t1462 + 0.3e1*_t1465 + 0.3e1*_t1466 + 0.3e1*_t1469 - _t147*_t1733 + 0.6e1*_t1471 - _t1480*_t1484 - _t1480*_t1486 + _t1481*_t1729 - 0.1e1 / 0.6e1*_t1483 + _t1491*_t805 + _t1494*_t325 + _t1495*_t1738 + _t1496 + _t1498*_t1675 + _t1504*(_t1502 - _t1745*_t96 + _t1746*_t96) + 0.3e1*_t1511 + _t1512*_t1739 + 0.2e1*_t1513 + _t1523*_t203 - _t1527*_t621 + _t1531*_t1758 + _t1535 - _t1545*_t1772 - 0.1e1 / 0.6e1*_t1546 + _t1549*_t1774 + _t1549*_t625 + _t155*_t1691 - _t1557*_t1786 - _t1558*_t36 - _t1559*_t36 + _t1560*_t1719 + _t1562*_t1736 - 0.3e1 / 0.2e1*_t1564 - 0.3e1 / 0.2e1*_t1565 - 0.3e1 / 0.2e1*_t1568 - _t1571*_t1795 - _t1572*_t1792 - _t1573*_t1792 - _t1574*_t1795 - 0.1e1 / 0.3e1*_t1579 - _t1580*_t1808 + _t1583*_t1774 + _t1583*_t625 + _t1585*_t1790 + (0.1e1 / 0.2e1)*_t1586 + _t1589*_t1809 + _t1589*_t1814 + _t1596*_t1602 + _t1599*_t1809 + _t1599*_t1814 + _t1602*_t1813 - _t1604 + _t1625*_t398 + _t1675*_t65 + _t1676 - _t1677 - _t1679 - 0.144e3*_t1680 - 0.120e3*_t1681 - _t1682 - _t1683 - _t1685*_t486 + _t1685*_t488 - _t1686*_t486 + 0.3e1*_t1687 + _t1688 + _t1689 + _t1690 + _t1692*_t487 + _t1693 + _t1694 + _t1696 - _t1698*_t82 - _t1698*_t91 + _t1699*_t193 + _t1700*_t199 + _t1701*_t203 + _t1702 + _t1703 + _t1704 + _t1705 - _t1706 - _t1707 - _t1708 - _t1709 - _t1710 - _t1711*_t193 - _t1711*_t200 - 0.10e2*_t1712 - _t1714 - 0.6e1*_t1715 - _t1716 + _t1718*_t565 + _t1720*_t782 + _t1722*_t192 + _t1723 + _t1724 + _t1726 + _t1727 + _t1728 + _t1729*_t830 + _t1730 + _t1731 - _t1734*_t823 - _t1734*_t825 - _t1735*_t589 - _t1735*_t592 - _t1735*_t813 - _t1735*_t814 - _t1735*_t815 - _t1735*_t822 + _t1737*_t264 + _t1737*_t269 + 0.3e1*_t1743 + 0.3e1*_t1744 + _t1747*_t264 + _t1747*_t269 + _t1750*_t1751 + _t1752*_t591 + _t1753*_t193 + _t1753*_t200 - _t1754*_t292 - _t1755*_t1756 - _t1757*_t834 - _t1759*_t22 - _t1760*_t81 - _t1761*_t80 + 0.3e1*_t1762 - _t1764*_t731 - 0.14e2 / 0.9e1*_t1765 - 0.14e2 / 0.27e2*_t1766 - 0.10e2 / 0.3e1*_t1767 - _t1768*_t736 - _t1770*_t713 - 0.1e1 / 0.2e1*_t1771 - _t1772*_t639 - _t1773*_t842 - _t1773*_t846 + _t1774*_t1812 + _t1775 + (0.2e1 / 0.3e1)*_t1776 + _t1777 + _t1778 - _t1781 - _t1782 - _t1784*_t22 - _t1785*_t22 - _t1788*_t192 - _t1789*_t821 - _t1794*_t842 - _t1794*_t846 - 0.3e1 / 0.2e1*_t1796 - _t1797*_t584 - 0.1e1 / 0.2e1*_t1799 - 0.1e1 / 0.2e1*_t1800 - 0.1e1 / 0.2e1*_t1802 - 0.1e1 / 0.2e1*_t1804 - 0.1e1 / 0.2e1*_t1805 - 0.1e1 / 0.2e1*_t1806 - 0.1e1 / 0.2e1*_t1807 + _t1810*_t1811 - _t1815 - _t1816 - 0.1e1 / 0.2e1*_t1820 + _t1844 - _t203*_t966 - _t229*_t562 - _t234*_t742 + _t238*_t319*_t88 + _t264*_t501 + _t264*_t517 + _t269*_t501 + _t269*_t517 - _t339*_t577 - _t339*_t585 + _t374*_t557 - _t44*_t524 - _t44*_t527 - _t487*_t748 + _t499*_t752 - _t507*_t812 - _t508 - _t510 - _t511 + 0.3e1*_t514*_t789 + _t515*_t752 - _t519*_t81 - _t525 - _t528 + _t559*_t791 + _t560*(-0.3e1 / 0.2e1*_t780 - 0.3e1 / 0.2e1*_t781) + _t568*_t813 + _t568*_t814 + _t568*_t815 + _t568*_t822 + _t571*_t789*_t926 + _t574*(-0.5e1 / 0.2e1*_t321 - 0.5e1 / 0.2e1*_t324) - _t576*_t951 + _t578 + _t586 + _t590 + _t593 - _t708*_t709 - 0.288e3*_t710 - 0.524e3 / 0.9e1*_t730 - _t736*_t851 - _t736*_t852 - _t80*_t867 - _t812*_t979) - _t1000 + _t1003*_t203 + _t1012*_t813 + _t1012*_t814 + _t1012*_t815 + _t1012*_t822 + _t1032 - _t114*_t523 - _t1450*_t82 - _t1450*_t91 - _t1488*_t203 + _t1571*_t1856 + _t1574*_t1856 + 0.18e2*_t1663 + 0.32e2*_t1664 + _t1691*_t21 + _t1701*_t82 + _t1701*_t91 + _t1721 + _t1727*na + _t1728*na - _t1734*_t193 - _t1734*_t200 + _t1740 + _t1741 + _t1742 + _t1748 + _t1749 + _t1763 + _t1780 + _t1791 - _t1817 - _t1845*_t487 + _t1846 + _t1847 + _t1848 + _t1849 + _t1850*nb + _t1851*_t944 + _t1852*_t218 - _t1853*_t187 - _t1855*_t199 + _t1859 + _t186*_t752 - _t187*_t230 - _t22*_t524*nb + _t341*_t569 + _t342*_t569 + _t344*_t569 + _t350*_t569 + 0.6e1*_t499 + 0.6e1*_t515 - _t521 - _t531 + _t594 + 0.9e1*_t596 - _t599 + 0.180e3*_t601 + 0.9e1*_t605 + 0.9e1*_t607 - 0.3e1*_t634 + _t637 + _t745 + _t746 + 0.3e1*_t768 + 0.6e1*_t794 - _t801 + 0.12e2*_t802 + _t838 + _t849 - _t989;
  const double d4F_dna2_dnb2 = _t1*(_t1005*_t180 + _t1035*_t264 + _t1035*_t269 + _t107*_t1890 + _t107*_t1891 + _t107*_t1916 + _t107*_t1917 + _t107*_t1919 + _t107*_t1920 + _t107*_t1921 + _t107*_t1922 + _t107*_t1925 + _t107*_t1928 + _t107*_t1937 + _t107*_t1938 + _t107*_t1939 + _t107*_t1940 - _t107*_t1973 + _t107*_t1975 + _t107*_t1976 + _t107*_t1983 + _t107*_t1984 - _t107*_t1990 - _t107*_t1994 - _t1158*_t1769 - _t1158*_t1770 + _t140*(-0.1e1 / 0.2e1*my_piecewise3(_t38, 0, (0.800e3 / 0.81e2)*_t1441 - 0.8800e4 / 0.81e2*_t1442 + _t1443) - 0.1e1 / 0.2e1*my_piecewise3(_t46, 0, _t1437 - 0.8800e4 / 0.81e2*_t1697 + (0.800e3 / 0.81e2)*_t1876)) + 0.96e2*_t1411 - 0.240e3*_t1412 + _t1413*_t168 - _t1419*_t156 + 0.2e1*_t1422 - _t1428*_t25*_t773 + _t143*_t1902 + _t143*_t1903 - _t143*_t1914 + 0.80e2*_t1432*_t773 - 0.160e3*_t1435 + _t144*_t1750*_t378 + _t144*_t380*_t591 - _t1445*_t709 - 0.20e2*_t1452 + 0.2e1*_t1459 + 0.2e1*_t1465 + _t1466 + _t1467 + _t1468 + _t1469 + _t147*_t1902 + _t147*_t1903 - _t147*_t1914 + 0.4e1*_t1471 - 0.32e2 / 0.3e1*_t1479 + _t1481*_t495 + _t1481*_t708 - _t1489*_t341 - _t1489*_t342 - _t1489*_t344 - _t1489*_t350 - _t1490*_t823 - _t1490*_t825 - _t1490*_t941 - _t1490*_t943 + _t1498*_t1867 - _t1499*_t1913 - _t1499*_t709 + _t1504*(_t1502 + _t1926) + _t1505*_t1923 + _t1506 + _t1507 + _t1508 + _t1511 + _t1512*_t856 + _t1519*_t28*_t340*_t349 + _t1525*_t829 + _t1526*_t295 - _t1527*_t1932 - _t1545*_t1953 + _t1549*_t1955 + _t1549*_t1957 - _t155*_t1870 + _t1550*_t1585 + _t1550*_t1812 - _t156*_t1685 + _t156*_t1686 + _t156*_t1872 + _t1562*_t1738 - _t1564 - _t1565 - _t1568 - _t1571*_t1967 - _t1572*_t1965 - _t1573*_t1965 - _t1574*_t1967 - _t1582*_t325*_t330*_t35 + _t1583*_t1955 + _t1583*_t1957 + _t1589*_t1978 + _t1589*_t1986 + (0.1e1 / 0.9e1)*_t1592*_t24*na + _t1599*_t1986 + _t1602*_t1959 + _t1602*_t853 - 0.1e1 / 0.3e1*_t1604 - 0.480e3*_t1608 - 0.32e2*_t1611 + _t1641*_t1811 + _t1641*_t1974 + _t1654 - _t1657*_t581 + 0.2e1*_t1676 + 0.96e2*_t1678 - _t168*_t1869 - 0.240e3*_t1681 - _t1685*_t207 + _t1687 + 0.2e1*_t1702 + 0.2e1*_t1705 - 0.20e2*_t1712 + 0.4e1*_t1713 + _t1717*_t1918 + _t1717*_t514 + _t1717*_t791 + _t1718*_t211 + (0.32e2 / 0.3e1)*_t1725 + _t1736*_t856 + _t1738*_t1892 - _t1754*_t1932 - _t1759*_t1945 + 0.2e1*_t1762 - 0.28e2 / 0.27e2*_t1765 - 0.28e2 / 0.27e2*_t1766 - 0.20e2 / 0.9e1*_t1767 - 0.1e1 / 0.3e1*_t1771 + (0.2e1 / 0.9e1)*_t1776 - 0.1e1 / 0.3e1*_t1781 - 0.1e1 / 0.3e1*_t1782 - _t1783*_t1968 - _t1784*_t1945 - _t1785*_t1945 - _t1796 - _t1799 + _t180*_t995 - _t1800 - 0.1e1 / 0.3e1*_t1802 - 0.1e1 / 0.3e1*_t1804 - 0.1e1 / 0.3e1*_t1805 - _t1806 - _t1807 - 0.2e1*_t1815 - 0.1e1 / 0.3e1*_t1816 + _t1818*_t1934 - 0.1e1 / 0.3e1*_t1820 + 0.4e1*_t1821 + 0.4e1*_t1825 + _t1827*_t1960 + _t1827*_t1963 + _t1829*_t1958 + _t1829*_t1962 - 0.4e1 / 0.3e1*_t1831 - 0.4e1 / 0.3e1*_t1832 + _t1833*_t1961 + _t1833*_t1964 + _t1834*_t1960 + _t1834*_t1963 + (0.2e1 / 0.9e1)*_t1835*_t1982 + (0.4e1 / 0.9e1)*_t1836 + _t1840*_t1958 + _t1840*_t1962 - 0.4e1 / 0.3e1*_t1842 - 0.4e1 / 0.3e1*_t1843 - _t1854*_t1948 - 0.8e1 / 0.3e1*_t1858 + _t1867*_t65 + _t1868 + _t1870*_t319 - _t1871*_t581 - _t1872*_t207 + _t1873*_t487 + _t1873*_t905 + _t1874*_t487 + _t1874*_t905 + 0.160e3*_t1875 + _t1877 + _t1878 + _t1879 + _t188*_t934 + _t188*_t935 + _t188*_t936 + _t188*_t940 + _t1880 + _t1881 + _t1882 + _t1883 + _t1884 - _t1885 - _t1886*_t341 - _t1886*_t342 - _t1886*_t344 - _t1886*_t350 - _t1886*_t382 - _t1887 - _t1888 + _t1889*_t211 - _t189*_t1952 + _t1892*_t602 + _t1892*_t610 + _t1893*_t264 + _t1893*_t269 + 0.4e1*_t1894 + _t1895 + _t1896 + _t1897 + _t1898 + _t1899*_t823 + _t1899*_t825 - _t190*_t1904 + _t190*_t1906 + _t1900 + _t1901 + _t1904*_t278 - _t1904*_t870 - _t1904*_t978 - _t1905*_t812 - _t1905*_t933 + _t1906*_t278 - _t1906*_t868*nb + _t1907*_t278 + _t1908 + _t1909 + _t1910*_t574 + _t1911 + _t1912 - _t1914*_t91 + _t1915*_t514 + _t1924*_t264 + _t1924*_t269 + _t1929*_t193 + _t1929*_t200 + _t1929*_t379 + _t1929*_t381 - _t193*_t915 + _t1930*_t829 + _t1931*_t341 + _t1931*_t342 + _t1931*_t344 + _t1931*_t350 - _t1933*_t624 - _t1933*_t834 + 0.2e1*_t1936 + _t1941*_t862 - 0.1048e4 / 0.27e2*_t1942 - 0.20e2 / 0.9e1*_t1943 - _t1944*na - _t1944*nb - _t1945*_t1946 - _t1945*_t1947 - _t1945*_t1969*_t357 - _t1948*_t871 - _t1949*_t522 - _t1949*_t976 - _t1950 - _t1951 - _t1953*_t639 - _t1953*_t842 - _t1953*_t846 - 0.1e1 / 0.3e1*_t1954 + _t1955*_t1956 + _t1955*_t1981 + _t1956*_t1957 + _t1957*_t1981 + _t1959*_t843 + _t1959*_t847 + _t1960*_t640 + _t1961*_t1985 + _t1961*_t842 + _t1961*_t846 + _t1963*_t1988*_t638 + _t1963*_t640 + _t1964*_t1985 + _t1964*_t842 + _t1964*_t846 - _t1966*_t843 - _t1966*_t847 - _t1967*_t851 - _t1967*_t852 - _t1970*_t812 - _t1970*_t933 - 0.1e1 / 0.3e1*_t1971 - 0.1e1 / 0.3e1*_t1972 + _t1977*_t1979 + _t1978*_t1980 + _t1980*_t1986 + _t1986*_t1987 + _t1989*_t853 - _t199*_t871*_t947 - 0.1e1 / 0.3e1*_t1991 - 0.1e1 / 0.3e1*_t1993 - _t200*_t915 + _t202*_t383*_t939 + _t214*_t678 + _t214*_t686 + _t215*_t269 + _t215*_t693 - _t25*_t490*_t740 + _t264*_t616 + _t269*_t386 + _t269*_t616 + 0.96e2*_t280 + (0.128e3 / 0.9e1)*_t301 + _t343*_t383*_t821 - _t380*_t869*_t871 + _t383*_t812*_t942 + _t383*_t824*_t933 + _t386*_t693 + _t397*_t678 + _t397*_t686 + _t560*(-0.3e1 / 0.2e1*_t906 - 0.3e1 / 0.2e1*_t908) + _t562*_t649 + _t565*_t909 + _t603*_t752 + _t611*_t752 + (0.2e1 / 0.9e1)*_t636 + _t708*_t830 - 0.1048e4 / 0.27e2*_t730 + _t752*_t786 + _t752*_t795 + _t782*_t997 - _t808*_t813 - _t808*_t814 - _t808*_t815 - _t808*_t822 - _t808*_t934 - _t808*_t935 - _t808*_t936 - _t808*_t940 - _t821*_t873 + _t831 + _t854 + _t855 - _t873*_t939 - _t881 - _t883 - _t888 - _t891 + _t955 + _t956 - _t958 - _t960 - _t962 - _t964) - 0.2e1*_t1026 - 0.64e2*_t115 - 0.16e2 / 0.3e1*_t128 + _t134*_t1424 + _t143*_t1472 - _t143*_t1997 + _t147*_t1472 - _t147*_t1997 + _t1472*_t82 + _t1472*_t91 + _t1473*_t382 + _t1481*_t2000 - _t1490*_t382 + _t1518*_t212 + _t1518*_t329 + _t1519*_t823 + _t1519*_t825 + _t1521*_t280 - _t156*_t487 + _t156*_t905 + 0.64e2*_t1656 + _t1657*_t196 + (0.64e2 / 0.3e1)*_t1664 + _t1670 + _t1729*_t280 - _t1761*_t2003*nb + _t1775*na + _t1777*na + _t1778*na - _t1853*_t2003 - _t1858*_t2003 + _t1877*na + _t1877*nb + _t1878*na + _t1878*nb + _t1879*na + _t1879*nb + _t188*_t379 + _t188*_t381 + _t1880*na + _t1880*nb - _t1885*nb - _t1887*na - _t1888*na + _t1890 + _t1891 + _t1895*nb + _t1896*nb + _t1897*nb + _t1898*nb + _t1899*_t203 + _t1900*na + _t1901*na - _t1904*_t950 - _t1907*_t950 + _t1916 + _t1917 + _t1919 + _t1920 + _t1921 + _t1922 + _t1925 + _t1928 + _t193*_t204 - _t193*_t808 + _t1937 + _t1938 + _t1939 + _t1940 + _t1941*_t326 + _t1941*_t332 - _t1945*_t523 - _t1950*nb - _t1951*nb - _t1968*_t357 - _t1973 + _t1975 + _t1976 + _t1983 + _t1984 - _t1990 - _t1994 - 0.64e2*_t1995 - _t1996*_t218 - _t1996*_t619 - 0.8e1 / 0.3e1*_t1998 - _t1999*_t341 - _t1999*_t342 - _t1999*_t344 - _t1999*_t350 + _t200*_t204 - _t200*_t808 + _t2000*_t830 + _t2001*nb + _t2002*nb - _t2003*_t230 - _t2003*_t357*_t522 - _t2004*_t355 - _t2004*_t358 + (0.64e2 / 0.3e1)*_t2005 + _t2006*nb + _t2007*nb - _t207*_t487 - _t207*_t905 - _t380*_t873 + _t383*_t934 + _t383*_t935 + _t383*_t936 + _t383*_t940 - 0.1e1 / 0.3e1*_t521 - 0.1e1 / 0.3e1*_t531 + 0.120e3*_t601 + 0.6e1*_t603 + 0.6e1*_t605 + 0.6e1*_t607 + 0.6e1*_t611 - 0.2e1*_t634 + 0.192e3*_t648 + 0.8e1*_t650 + 0.2e1*_t768 + _t771 - 0.32e2*_t773*_t97 + 0.120e3*_t777 + 0.6e1*_t786 + 0.6e1*_t787 + 0.6e1*_t793 + 0.2e1*_t794 + 0.6e1*_t795 - 0.1e1 / 0.3e1*_t801 + 0.8e1*_t802 + 0.2e1*_t807 + (0.2e1 / 0.3e1)*_t838 - 0.2e1*_t841 + (0.2e1 / 0.3e1)*_t844 + (0.2e1 / 0.3e1)*_t848 + (0.2e1 / 0.3e1)*_t849 - 0.4e1 / 0.3e1*_t860 + 0.8e1*_t862 - 0.4e1 / 0.3e1*_t866 - 0.4e1 / 0.3e1*_t875 - _t882 - _t884 - _t889 - _t892 + 0.2e1*_t903 + _t904 + 0.2e1*_t914 - 0.1e1 / 0.3e1*_t922 + (0.8e1 / 0.3e1)*_t923 + 0.8e1*_t924 + 0.2e1*_t929 + (0.2e1 / 0.3e1)*_t946 - _t959 - _t961 - _t963 - _t965;
  const double d4F_dna_dnb3 = _t1*(_t1003*_t941 + _t1003*_t943 + _t1005*_t1739 + _t1007*_t144*_t824 - _t1007*_t951 + _t1008*_t335 - _t1008*_t339 + _t1009*_t144*_t202 - _t1009*_t1797 + _t1010*_t335 - _t1010*_t339 - _t1011*_t1735 + _t1011*_t568 + _t1012*_t343*_t939 + _t1012*_t933*_t942 - _t1013*_t1735 + _t1013*_t568 + _t1029*_t1979 + _t1033*_t264 + _t1033*_t269 + _t1034*_t264 + _t1034*_t269 + _t107*_t2021 + _t107*_t2034 + _t107*_t2038 + _t107*_t2039 + _t107*_t2047 + _t107*_t2050 + _t107*_t2052 + _t107*_t604 + _t107*_t612 + _t107*_t626 + _t107*_t629 - _t107*_t633 - _t107*_t945 + _t107*_t998 - _t1079*_t1770 + _t111*_t145*_t742 + _t1196*_t1627 + _t140*(-0.1e1 / 0.2e1*my_piecewise3(_t38, 0, -0.4400e4 / 0.81e2*_t1442 + _t1443) - 0.1e1 / 0.2e1*my_piecewise3(_t46, 0, _t1437 - 0.4400e4 / 0.27e2*_t1697 + (0.800e3 / 0.27e2)*_t1876 + (0.100e3 / 0.81e2)*_t2014)) - 0.120e3*_t1412 - _t1419*_t486 + _t142*_t1590*_t845 - _t142*_t1760 + _t1422 - _t143*_t1698 - _t1449*_t709 + _t145*_t155*_t238 - 0.10e2*_t1452 + _t1459 + _t1461 + _t1462 + _t1465 - _t147*_t1698 + _t1470*_t1560 + _t1498*_t2012 + _t1504*(_t1502 + _t1745*_t96 - _t1746*_t96) + _t1523*_t382 - _t1527*_t292 - _t1545*_t1773 - 0.1e1 / 0.2e1*_t1564 - 0.1e1 / 0.2e1*_t1565 - 0.1e1 / 0.2e1*_t1568 - _t1569*_t4*_t635*_t731 - _t1571*_t736 - _t1574*_t736 + _t1585*_t1774 + _t1596*_t1989 + _t1625*_t449 + 0.3e1*_t1676 + _t1677 + _t1679 + 0.96e2*_t1680 - 0.360e3*_t1681 + _t1682 + _t1683 - _t1684*_t1686 - _t1688 - _t1689 - _t1690 - _t1691*_t319 + _t1692*_t905 - _t1693 - _t1694 - _t1696 + _t1699*_t379 + _t1700*_t380 + _t1701*_t382 + 0.3e1*_t1703 + 0.3e1*_t1704 + 0.3e1*_t1705 + _t1706 - _t1711*_t379 - _t1711*_t381 - 0.30e2*_t1712 + _t1714 + _t1716 + _t1720*_t909 + _t1722*_t378 - _t1723 - _t1724 - _t1726 + 0.3e1*_t1730 + 0.3e1*_t1731 - _t1733*_t91 - _t1734*_t941 - _t1734*_t943 - _t1735*_t934 - _t1735*_t935 - _t1735*_t936 - _t1735*_t940 + _t1738*_t2032 + _t1738*_t2035 + _t1743 + _t1744 + _t1751*_t2040 + _t1752*_t28*_t378 + _t1753*_t379 + _t1753*_t381 - _t1754*_t621 - _t1755*_t2041 - _t1757*_t624 - 0.14e2 / 0.27e2*_t1765 - 0.14e2 / 0.9e1*_t1766 - 0.10e2 / 0.9e1*_t1767 - _t1769*_t713 - _t1772*_t842 - _t1772*_t846 - _t1773*_t639 + _t1774*_t1956 + _t1774*_t1981 - _t1783*_t22*_t976 - _t1783*_t747 - _t1786*_t2051 - _t1788*_t378 - _t1789*_t939 + _t1790*_t1812 - _t1794*_t639 - _t1795*_t851 - _t1795*_t852 - 0.1e1 / 0.2e1*_t1796 - 0.3e1 / 0.2e1*_t1799 - 0.3e1 / 0.2e1*_t1800 - _t1801*_t325 - 0.3e1 / 0.2e1*_t1806 - 0.3e1 / 0.2e1*_t1807 - _t1808*_t2055 + _t1809*_t1980 + _t1810*_t1974 + _t1813*_t843 + _t1813*_t847 + _t1814*_t1980 - 0.3e1*_t1815 + _t1844 - _t1857 + 0.3e1*_t1868 - _t1872*_t486 - _t1872*_t488 + 0.3e1*_t1881 + 0.3e1*_t1884 + 0.6e1*_t1894 + 0.3e1*_t1912 - _t1913*_t708 + _t1915*_t1918 + 0.3e1*_t1936 - 0.524e3 / 0.9e1*_t1942 - 0.10e2 / 0.3e1*_t1943 - _t1946*_t22 - _t1947*_t22 - 0.1e1 / 0.2e1*_t1954 + _t1956*_t625 - _t1969*_t977 - _t1971 - 0.1e1 / 0.2e1*_t1972 + _t1979*_t642 + _t1981*_t625 - _t1991 - 0.1e1 / 0.6e1*_t1992*_t351 - 0.1e1 / 0.2e1*_t1993 + _t2001 + _t2002 + _t2006 + _t2007 + _t2012*_t65 - _t2013*_t318 + _t2013*_t320 + _t2015 + _t2016*_t560 + _t2017 - 0.288e3*_t2018 + _t2019*_t909 + _t2020*_t514 + _t2020*_t791 + _t2022 + _t2023 + _t2024 + _t2025 - 0.1e1 / 0.6e1*_t2026 + _t2028 + _t2029*_t926 + _t2030 - _t2031*_t827 - _t2031*_t828 + _t2033*_t264 + _t2033*_t269 + _t2036*_t752 + _t2037*_t264 + _t2037*_t269 + _t2042 + _t2043*_t78 + _t2044 - _t2045*_t22 - _t2046*_t36 - _t2046*_t44 - 0.1e1 / 0.6e1*_t2048 + (0.1e1 / 0.2e1)*_t2049 - _t2051*_t36*_t522 - _t2053*_t843 - _t2053*_t847 - 0.1e1 / 0.3e1*_t2054 - _t2056 - _t341*_t966 - _t342*_t966 - _t344*_t966 - _t350*_t966 - 0.4e1*_t355 - _t357*_t742 - _t359*_t36*_t378 - _t382*_t966 - _t44*_t952 - _t507*_t933 - 0.524e3 / 0.27e2*_t730 - _t748*_t905 + _t752*_t911 + _t752*_t925 - _t933*_t979 - _t969 - _t970 - _t971 - _t980) + _t1003*_t341 + _t1003*_t342 + _t1003*_t344 + _t1003*_t350 + _t1014 - _t1015 - 0.3e1*_t1026 + _t1039 - _t114*_t355 - _t114*_t358 - _t143*_t1487 + _t143*_t1701 - _t145*_t1612 - _t147*_t1487 + _t147*_t1701 - _t1488*_t382 + _t1520*_t941 + _t1520*_t943 - _t1734*_t379 - _t1734*_t381 - _t1845*_t905 - _t1846 - _t1847 - _t1848 - _t1849 + _t1850*na + _t1852*_t827 + _t1852*_t828 + _t1856*_t851 + _t1856*_t852 + _t1859 - _t1952*_t747 + 0.32e2*_t2005 + _t2021 + _t2022*nb + _t2023*nb + _t2024*nb + _t2025*nb + _t2034 + _t2035*_t374 + _t2038 + _t2039 + _t2047 + _t2050 + _t2052 + 0.18e2*_t2057 - _t2058*_t357 - _t2059*_t22 + _t375*_t752 + _t379*_t568 + _t381*_t568 + _t547 + _t563 + _t647 + 0.9e1*_t769 + 0.180e3*_t777 + 0.9e1*_t787 + 0.9e1*_t793 - 0.3e1*_t841 + _t844 + _t848 + 0.3e1*_t903 + 0.6e1*_t911 + 0.6e1*_t914 - _t922 + 0.12e2*_t924 + 0.6e1*_t925 - _t945 + _t946 - _t953;
  const double d4F_dnb4 = _t1*(_t1005*_t2066 + _t1007*_t1519*_t942 - _t1007*_t1576 - _t1008*_t1490 + _t1008*_t1899 + _t1009*_t1519*_t343 - _t1009*_t1577 - _t1010*_t1490 + _t1010*_t1899 - _t1011*_t1488 + _t1011*_t2068 - _t1013*_t1488 + _t1013*_t2068 - _t107*_t2082 - _t114*_t2046 + _t139*_t2016*_t564 + _t140*(-0.1e1 / 0.2e1*my_piecewise3(_t38, 0, _t1443) - 0.1e1 / 0.2e1*my_piecewise3(_t46, 0, _t1437 + _t1438/(nb * nb * POW_1_3(nb)) - 0.17600e5 / 0.81e2*_t1697 + (0.1600e4 / 0.27e2)*_t1876 + (0.400e3 / 0.81e2)*_t2014)) + _t1410 + _t1414*_t1869 + _t1417 - _t1418*_t1686 + _t1424*_t367 - _t1425*_t2013 - _t1427 + _t143*_t2070 - _t1430*_t1686 + _t1431*_t905 + _t1433*_t905 + _t1448 + _t147*_t2070 + _t1498*_t2061 + _t1504*(_t1500*_t96 + _t1503) + _t1518*_t786 + _t1518*_t795 + _t1518*_t911 + _t1518*_t925 + _t1520*_t2040*_t378 + _t1523*_t379 + _t1523*_t381 + _t1524*_t1930 - _t1526*_t1754 - _t1528*_t834 - _t1539*_t834 - _t1540*_t1768 - _t1540*_t851 - _t1540*_t852 - _t1543*_t834 - _t1544*_t842 - _t1544*_t846 + _t1547*_t1956 + _t1547*_t1981 + _t1550*_t1956 + _t1550*_t1981 + _t1554*_t1989 - _t1560*_t1798 - _t1563*_t2032 - _t1581*_t1606*_t351*_t927 - _t1582*_t2055 + _t1590*_t1987 + _t1593*_t2078 + _t1593*_t2079 + _t1594*_t1812 + _t1598*_t378 + _t1600*_t1980 + _t1655 - _t1665*_t357*_t378 + _t1668*_t835 + _t1669*_t836 + 0.4e1*_t1676 - 0.576e3*_t1678 - 0.192e3*_t1680 - 0.480e3*_t1681 + 0.4e1*_t1702 + 0.4e1*_t1703 + 0.4e1*_t1704 + 0.4e1*_t1705 - 0.40e2*_t1712 - 0.24e2*_t1713 - 0.8e1*_t1715 - 0.64e2*_t1725 + _t1738*_t2073 - 0.2e1*_t1800 - 0.2e1*_t1806 - 0.2e1*_t1807 - 0.4e1*_t1815 - 0.960e3*_t1875 + 0.6e1*_t1881 + 0.6e1*_t1882 + 0.6e1*_t1883 + 0.6e1*_t1884 + 0.8e1*_t1894 + _t190*_t2067 + 0.6e1*_t1908 + 0.6e1*_t1909 + 0.6e1*_t1911 + 0.6e1*_t1912 + _t1915*_t2071*_t805 + _t1941*_t2074 - 0.2096e4 / 0.27e2*_t1942 + _t1982*_t391*na - 0.2e1*_t1991 - _t2013*_t877 + 0.4e1*_t2015 + 0.4e1*_t2017 - 0.384e3*_t2018 + _t2019*_t993 - 0.2e1 / 0.3e1*_t2026 + 0.4e1*_t2028 + _t2029*_t2071 + 0.4e1*_t2030 + 0.4e1*_t2042 + _t2043*_t351 + 0.4e1*_t2044 - _t2045*_t2076 - 0.2e1 / 0.3e1*_t2048 + (0.2e1 / 0.3e1)*_t2049 - _t2051*_t2058 - 0.4e1 / 0.3e1*_t2054 - 0.2e1*_t2056 + _t2061*_t65 + _t2062*_t319 - _t2063 - _t2064 - _t2065 + _t2066*_t995 + _t2067*_t278 - _t2072*_t827 - _t2072*_t828 + _t2075*_t264 + _t2075*_t269 - _t2077 + _t2080 + _t2081 - _t2083*_t843 - _t2083*_t847 + _t269*_t957 + _t27*_t360*_t380*_t641 + _t693*_t957) + 0.4e1*_t1006 + _t1008*_t1519 + _t1010*_t1519 + _t1011*_t2084 + _t1013*_t2084 - 0.4e1*_t1026 - _t114*_t2059 - _t1418*_t905 - _t143*_t1662 - _t1430*_t905 - _t147*_t1662 + _t1524*_t827 + _t1524*_t828 + _t1587*_t835 + _t1593*_t222 - _t1658 + _t1659*_t775 - _t1660 - _t1661 + _t1671 + _t1871*_t238 + 0.384e3*_t1995 + 0.16e2*_t1998 + (0.128e3 / 0.3e1)*_t2005 + 0.24e2*_t2057 + _t2062*_t21 - _t2063*nb - _t2064*nb - _t2065*nb + _t2068*_t379 + _t2068*_t381 + _t2069*_t280 + _t2073*_t374 - _t2076*_t355 - _t2076*_t357*_t976 - _t2077*nb + _t2078*_t2085 + _t2079*_t2085 + _t2080*nb + _t2081*nb - _t2082 + _t23*_t382*_t708 + _t493*_t776 - _t503*_t868 + 0.12e2*_t786 + 0.12e2*_t787 + 0.12e2*_t793 + 0.12e2*_t795 + (0.8e1 / 0.3e1)*_t836 - 0.4e1*_t841 + 0.12e2*_t911 + 0.12e2*_t914 - 0.2e1*_t922 + 0.16e2*_t924 + 0.12e2*_t925 + 0.12e2*_t929 - 0.2e1*_t953 + 0.4e1*_t988 + 0.4e1*_t994 + 0.4e1*_t996;
  const double d4F_dna3_dgaa = _t2209;
  const double d4F_dna3_dgab = _t1*(_t1041*_t752 + 0.4e1*_t1043*_t2218 + _t1045*_t752 + _t1053*_t752 - _t1062*_t1079 + _t1121*_t752 + _t1139*_t2132 + _t1492*_t2117 + _t1495*_t2098 + _t1549*_t2134 + _t1583*_t2134 + _t1627*_t2095 + 0.2e1*_t2093 - _t2094 + 0.2e1*_t2102 + 0.6e1*_t2105 + 0.6e1*_t2106 - _t2115 + 0.3e1*_t2116 - _t2124 - _t2126 - _t2130*_t2219 + _t2131*_t2220 - 0.2e1*_t2138 - _t2141 + 0.3e1*_t2210 + 0.3e1*_t2211 + 0.3e1*_t2212 + 0.3e1*_t2213 + 0.3e1*_t2214 + 0.3e1*_t2215 + 0.3e1*_t2216 - _t2217 + _t2221 + _t2222 + _t2243 - _t227*_t440 - _t401*_t500 - _t401*_t502 - _t401*_t516 - _t401*_t518 - _t401*_t567 - _t401*_t575 - _t401*_t604 - _t401*_t606 - _t401*_t608 - _t401*_t612 - _t401*_t617 + _t440*_t501 + _t440*_t517 + _t440*_t616) + 0.6e1*_t1041 + 0.6e1*_t1045 + 0.6e1*_t1053 + 0.6e1*_t1121 + 0.6e1*_t1186 + _t1518*_t400 + _t2135 - 0.2e1*_t2137 + _t2244 - _t401*_t501 - _t401*_t517 - _t401*_t616 - _t401*_t744;
  const double d4F_dna3_dgbb = _t2209;
  const double d4F_dna2_dnb_dgaa = _t2286;
  const double d4F_dna2_dnb_dgab = _t1*(_t1040*_t1718 - _t1062*_t1158 + _t107*_t1117 + _t107*_t1118 + _t107*_t1207 + _t107*_t2292 + _t107*_t2294 - _t107*_t2299 + _t1125*_t264 + _t1125*_t269 - _t1129*_t1974 + _t1146*_t214 + _t1151*_t215 - _t1156*_t2219 - _t1187*_t2266 + _t1542*_t2132 + _t1560*_t2095 + _t1562*_t2293 + _t1583*_t2273 + _t1717*_t2101 + _t181*_t440 + _t186*_t440 + _t2099 + _t2104*_t856 - _t2110 - _t2113 + _t2116 - _t2120 - _t2121 + _t2131*_t2296 - _t2140*_t2280 + 0.2e1*_t2210 + _t2211 + 0.2e1*_t2213 + 0.2e1*_t2214 + _t2215 - 0.2e1 / 0.3e1*_t2217 + (0.2e1 / 0.3e1)*_t2221 + (0.2e1 / 0.3e1)*_t2222 - _t2253 - _t2259 - _t2260 - _t2261 + 0.2e1*_t2265 + _t2269*_t407 + _t2287 + _t2288 + _t2289 + _t2290 + _t2291 - 0.1e1 / 0.3e1*_t2295 + _t2301 + _t2304 + _t385*_t440 - _t390*_t440 - _t401*_t796 - _t401*_t797 - _t401*_t798 - _t401*_t799 - _t401*_t806 - _t401*_t811 + _t440*_t810 - _t440*_t886) + _t1119 + _t1213 + _t1941*_t400 + (0.2e1 / 0.3e1)*_t2135 + _t2292 + _t2294 - _t2299 + _t2305 + _t2306 - _t401*_t810 - _t401*_t879;
  const double d4F_dna2_dnb_dgbb = _t2286;
  const double d4F_dna_dnb2_dgaa = _t2322;
  const double d4F_dna_dnb2_dgab = _t1*(_t1040*_t1889 + _t107*_t1122 + _t107*_t1204 + _t107*_t1205 + _t107*_t2325 - _t107*_t2329 + _t107*_t2332 - _t1129*_t1811 + _t1146*_t397 + _t1151*_t386 - _t1156*_t2268 - _t1158*_t1182 - _t1187*_t2319 + _t1214*_t264 + _t1214*_t269 + _t1542*_t2271 + _t1560*_t2251 + _t1892*_t2293 + _t1981*_t2273 + _t213*_t440 + _t2210 + _t2212 + _t2213 + _t2214 + _t2216 - 0.1e1 / 0.3e1*_t2217 + 0.4e1*_t2256 - _t228*_t440 - _t2280*_t2321 + _t2284 + 0.2e1*_t2287 + 0.2e1*_t2289 + 0.2e1*_t2290 - 0.2e1 / 0.3e1*_t2295 + _t2296*_t2300 + _t2304 + _t2310 - _t2311 + 0.2e1*_t2312 + _t2313 - _t2314 - _t2315 - _t2316 + 0.2e1*_t2317 + _t2320*_t407 + _t2323 + _t2324 - _t2326 - _t2327 + (0.2e1 / 0.3e1)*_t2330 + _t373*_t440 + _t375*_t440 - _t401*_t916 - _t401*_t917 - _t401*_t918 - _t401*_t919 - _t401*_t920 - _t401*_t928 - _t401*_t932 + _t440*_t931 - _t440*_t948) + _t1133 + 0.4e1*_t1172 + _t1206 + _t1941*_t450 + _t2306 + _t2325 - _t2329 + _t2332 + _t2333 - _t401*_t931 - _t401*_t957;
  const double d4F_dna_dnb2_dgbb = _t2322;
  const double d4F_dnb3_dgaa = _t2348;
  const double d4F_dnb3_dgab = _t1*(-_t1006*_t401 - _t1016*_t401 - _t1017*_t401 - _t1018*_t401 - _t1019*_t401 - _t1020*_t401 + _t1033*_t440 + _t1034*_t440 + _t1035*_t440 + _t107*_t2331 - _t1079*_t1182 + _t1139*_t2271 + _t1172*_t752 + _t1184*_t752 + _t1194*_t752 + _t1197*_t752 + _t1627*_t2251 + _t1923*_t372*_t399 + _t1956*_t2134 + _t1981*_t2134 + _t2066*_t2098 - _t2130*_t2268 + _t2220*_t2300 + _t2243 + 0.6e1*_t2254 + 0.6e1*_t2255 + 0.3e1*_t2287 + 0.3e1*_t2288 + 0.3e1*_t2289 + 0.3e1*_t2290 + 0.3e1*_t2291 - _t2295 + 0.3e1*_t2313 + 0.3e1*_t2323 + 0.3e1*_t2324 + _t2330 + 0.2e1*_t2334 - _t2335 + 0.2e1*_t2337 - _t2339 + 0.2e1*_t2340 - _t2342 - _t2343 - 0.2e1*_t2346 - _t2347 - _t352*_t440 - _t401*_t967 - _t401*_t968 - _t401*_t972 - _t401*_t973 - _t401*_t998) - _t1033*_t401 - _t1034*_t401 - _t1035*_t401 - _t1036*_t401 + 0.6e1*_t1172 + 0.6e1*_t1184 + 0.6e1*_t1185 + 0.6e1*_t1194 + 0.6e1*_t1197 + _t1518*_t450 + _t2244 + _t2331 - 0.2e1*_t2345;
  const double d4F_dnb3_dgbb = _t2348;
  const double d4F_dna2_dgaa2 = _t2436;
  const double d4F_dna2_dgaa_dgab = _t1*(_t2462 + _t2474) + _t2478;
  const double d4F_dna2_dgaa_dgbb = _t2436;
  const double d4F_dna2_dgab2 = _t1*(_t1058*_t2487 + _t1223*_t213 + _t1223*_t215 - _t1227*_t1941 + _t1267*_t213 + _t1267*_t215 - _t1271*_t213 - _t1271*_t215 + _t1319*_t214 - _t1562*_t2353 - _t2292*_t401 + _t2298*_t2485 - _t2305*_t401 + 0.2e1*_t2350 + 0.2e1*_t2352 + _t2355 - 0.4e1*_t2357 - 0.2e1*_t2358 + _t2359 - 0.4e1*_t2360 + 0.4e1*_t2366 - 0.2e1*_t2367 - 0.4e1*_t2372 - 0.4e1*_t2373 + 0.4e1*_t2464 + _t2465 - _t2466 + _t2467 - _t2468 + 0.2e1*_t2479 + 0.8e1*_t2480 - 0.2e1 / 0.3e1*_t2481 - _t2482*_t624 - _t2483*_t624 + _t2484*_t624 + _t2501) + 0.4e1*_t1217 - 0.4e1*_t1220 + _t1223*_t214 - 0.8e1*_t1227 + _t1267*_t214 - _t1271*_t214 + _t2502;
  const double d4F_dna2_dgab_dgbb = _t1*(_t2474 + _t2503) + _t2478;
  const double d4F_dna2_dgbb2 = _t2436;
  const double d4F_dna_dnb_dgaa2 = _t2527;
  const double d4F_dna_dnb_dgaa_dgab = _t1*(_t2528 + _t2544) + _t2545;
  const double d4F_dna_dnb_dgaa_dgbb = _t2527;
  const double d4F_dna_dnb_dgab2 = _t1*(-_t1122*_t401 - _t1123*_t401 - _t1207*_t401 - _t1208*_t401 + _t1319*_t141 + _t1319*_t79 + _t1321*_t2095 + _t1321*_t2251 + _t1322*_t400 + _t1322*_t450 + _t1337*_t856 - _t1892*_t2356 - _t2353*_t856 + _t2473 + _t2479 + _t2501 + 0.2e1*_t2506 + _t2509 - 0.2e1*_t2510 + _t2515 - 0.4e1*_t2517 + _t2531 - _t2532 + _t2534 - _t2535 + _t2546 + _t2547) + _t1313 + _t1354 + _t2502;
  const double d4F_dna_dnb_dgab_dgbb = _t1*(_t2544 + _t2548) + _t2545;
  const double d4F_dna_dnb_dgbb2 = _t2527;
  const double d4F_dnb2_dgaa2 = _t2558;
  const double d4F_dnb2_dgaa_dgab = _t1*(_t2528 + _t2563) + _t2564;
  const double d4F_dnb2_dgaa_dgbb = _t2558;
  const double d4F_dnb2_dgab2 = _t1*(_t1180*_t2487 + _t1223*_t385 + _t1223*_t386 - 0.2e1 / 0.3e1*_t1246*_t2513 + _t1267*_t385 + _t1267*_t386 - _t1271*_t385 - _t1271*_t386 + _t1319*_t397 - _t1343*_t1941 - _t2032*_t2353 - _t2325*_t401 + _t2328*_t2485 - _t2333*_t401 - _t2482*_t834 - _t2483*_t834 + _t2484*_t834 + _t2501 - 0.2e1*_t2508 - 0.4e1*_t2511 + 0.4e1*_t2530 + 0.8e1*_t2533 + 0.4e1*_t2536 - 0.4e1*_t2539 + 0.2e1*_t2546 + 0.2e1*_t2549 + 0.2e1*_t2550 + _t2552 - 0.4e1*_t2553 - 0.2e1*_t2554 + _t2555 - 0.4e1*_t2556 + _t2559 - _t2560 + _t2561 - _t2562) + _t1223*_t397 + _t1267*_t397 - _t1271*_t397 + 0.4e1*_t1338 - 0.4e1*_t1340 - 0.8e1*_t1343 + _t2502;
  const double d4F_dnb2_dgab_dgbb = _t1*(_t2548 + _t2563) + _t2564;
  const double d4F_dnb2_dgbb2 = _t2558;
  const double d4F_dna_dgaa3 = _t2604;
  const double d4F_dna_dgaa2_dgab = _t2614;
  const double d4F_dna_dgaa2_dgbb = _t2604;
  const double d4F_dna_dgaa_dgab2 = _t2626;
  const double d4F_dna_dgaa_dgab_dgbb = _t2614;
  const double d4F_dna_dgaa_dgbb2 = _t2604;
  const double d4F_dna_dgab3 = _t1*(0.12e2*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1357*_t33*_t50*_t67*_t70*_t77 + 0.6e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1355*_t33*_t50*_t67*_t7*_t77 + 0.6e1*_hc0[0]*_hc2[0]*_hc9[1]*_t14*_t33*_t456*_t472*_t50*_t67*_t77 + 0.3e1*_hc2[0]*_hc8[1]*_hc8[2]*_t14*_t33*_t35*_t456*_t50*_t67*_t77 + 0.3e1*_hc2[0]*_hc8[2]*_t1357*_t33*_t35*_t50*_t67*_t70*_t77 - _hc8[2]*_t1395*_t2574 - _t1395*_t2569 - _t2567 - _t2568 - 0.6e1*_t2615 - _t2627*_t79 - _t2628*_t79 - _t2629) - _t1398;
  const double d4F_dna_dgab2_dgbb = _t2626;
  const double d4F_dna_dgab_dgbb2 = _t2614;
  const double d4F_dna_dgbb3 = _t2604;
  const double d4F_dnb_dgaa3 = _t2635;
  const double d4F_dnb_dgaa2_dgab = _t2638;
  const double d4F_dnb_dgaa2_dgbb = _t2635;
  const double d4F_dnb_dgaa_dgab2 = _t2639;
  const double d4F_dnb_dgaa_dgab_dgbb = _t2638;
  const double d4F_dnb_dgaa_dgbb2 = _t2635;
  const double d4F_dnb_dgab3 = _t1*(0.12e2*_hc0[0]*_hc2[0]*_hc8[1]*_hc9[1]*_t1357*_t139*_t33*_t50*_t67*_t70 + 0.6e1*_hc0[0]*_hc2[0]*_hc9[1]*_t1355*_t139*_t33*_t50*_t67*_t7 + 0.6e1*_hc0[0]*_hc2[0]*_hc9[1]*_t139*_t14*_t33*_t456*_t472*_t50*_t67 + 0.3e1*_hc2[0]*_hc8[1]*_hc8[2]*_t139*_t14*_t33*_t35*_t456*_t50*_t67 + 0.3e1*_hc2[0]*_hc8[2]*_t1357*_t139*_t33*_t35*_t50*_t67*_t70 - _hc8[2]*_t1395*_t2634 - _t1395*_t2633 - _t141*_t2627 - _t141*_t2628 - _t2629 - _t2631 - _t2632 - 0.6e1*_t2636) - _t1398;
  const double d4F_dnb_dgab2_dgbb = _t2639;
  const double d4F_dnb_dgab_dgbb2 = _t2638;
  const double d4F_dnb_dgbb3 = _t2635;
  const double d4F_dgaa4 = _t2672;
  const double d4F_dgaa3_dgab = _t2681;
  const double d4F_dgaa3_dgbb = _t2672;
  const double d4F_dgaa2_dgab2 = _t2686;
  const double d4F_dgaa2_dgab_dgbb = _t2681;
  const double d4F_dgaa2_dgbb2 = _t2672;
  const double d4F_dgaa_dgab3 = _t2692;
  const double d4F_dgaa_dgab2_dgbb = _t2686;
  const double d4F_dgaa_dgab_dgbb2 = _t2681;
  const double d4F_dgaa_dgbb3 = _t2672;
  const double d4F_dgab4 = _t1*(_t1364*_t2694 - 0.30e2*_t2641 + 0.30e2*_t2643 + _t2649*_t2693 - 0.8e1*_t2652 + 0.15e2*_t2653 - _t2657 - _t2662*_t2693 - 0.8e1*_t2663 - _t2664*_t2688 + 0.4e1*_t2666 + _t2667*_t2694 + _t2668 + 0.3e1*_t2670 + 0.24e2*_t2678 + 0.12e2*_t2679 - _t2682*_t469 + _t2682*_t473 - 0.12e2*_t2685 - 0.60e2*_t2687 + _t2690*_t598 - 0.6e1*_t2691);
  const double d4F_dgab3_dgbb = _t2692;
  const double d4F_dgab2_dgbb2 = _t2686;
  const double d4F_dgab_dgbb3 = _t2681;
  const double d4F_dgbb4 = _t2672;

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
