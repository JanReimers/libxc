/*
  Generated from python/gga_exc/gga_c_lyp.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_lyp
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void lyp_omega(const xc_func_type *p, double rr, double *out) {
  const gga_c_lyp_params *params = (const gga_c_lyp_params *)(p->params);

  const double _t1 = params->d*rr + 0.1e1;
  const double _t2 = params->b*exp(-params->c*rr);
  const double _t3 = _t2/_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2*params->d/(_t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = ((params->c) * (params->c));
  const double _t6 = _t2*((params->d) * (params->d))/(_t1 * _t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = ((params->c) * (params->c) * (params->c));
  const double _t8 = _t2*((params->d) * (params->d) * (params->d))/(_t1 * _t1 * _t1 * _t1);
#endif

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = -_t3*params->c - _t4;
  out[1] = df_drr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr2 = _t3*_t5 + 0.2e1*_t4*params->c + 0.2e1*_t6;
  out[2] = d2f_drr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr3 = -_t3*_t7 - 0.3e1*_t4*_t5 - 0.6e1*_t6*params->c - 0.6e1*_t8;
  out[3] = d3f_drr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr4 = _t3*((params->c) * (params->c) * (params->c) * (params->c)) + 0.4e1*_t4*_t7 + 0.12e2*_t5*_t6 + 0.24e2*_t8*params->c + 0.24e2*_t2*((params->d) * (params->d) * (params->d) * (params->d))/pow(_t1, 0.5e1);
  out[4] = d4f_drr4;
#endif
}

static inline void lyp_delta(const xc_func_type *p, double rr, double *out) {
  const gga_c_lyp_params *params = (const gga_c_lyp_params *)(p->params);

  const double _t1 = params->d*rr + 0.1e1;
  const double _t2 = params->c + params->d/_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = ((params->d) * (params->d))/(_t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t5 = ((params->d) * (params->d) * (params->d));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = ((params->d) * (params->d) * (params->d) * (params->d))/(_t1 * _t1 * _t1 * _t1);
#endif

  const double f = _t2*rr;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = _t2 - _t3*rr;
  out[1] = df_drr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr2 = -0.2e1*_t3 + 0.2e1*_t4*_t5*rr;
  out[2] = d2f_drr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr3 = 0.6e1*_t4*_t5 - 0.6e1*_t6*rr;
  out[3] = d3f_drr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr4 = -0.24e2*_t6 + 0.24e2*pow(params->d, 0.5e1)*rr/pow(_t1, 0.5e1);
  out[4] = d4f_drr4;
#endif
}

static inline void lyp_t1(const xc_func_type *p, double rr, double z, double *out) {
  const gga_c_lyp_params *params = (const gga_c_lyp_params *)(p->params);

  const double _t1 = 0.1e1 - z;
  const double _t2 = z + 0.1e1;
  const double _t3 = params->d*rr + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = params->d/(_t3 * _t3);
  const double _t6 = _t1*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t8 = ((params->d) * (params->d));
  const double _t9 = _t7*_t8;
  const double _t10 = 0.2e1*_t1*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = 0.6e1*((params->d) * (params->d) * (params->d))/(_t3 * _t3 * _t3 * _t3);
  const double _t12 = _t11*_t2;
#endif

  const double f = -_t1*_t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t1*_t4 + _t2*_t4;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_t4;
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
  const double df_drr = _t2*_t6;
  out[5] = df_drr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dz = -_t2*_t5 + _t6;
  out[6] = d2f_drr_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz2 = -0.2e1*_t5;
  out[7] = d3f_drr_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz3 = 0;
  out[8] = d4f_drr_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr2 = -_t10*_t2;
  out[9] = d2f_drr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dz = -_t10 + 0.2e1*_t2*_t7*_t8;
  out[10] = d3f_drr2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dz2 = 0.4e1*_t9;
  out[11] = d4f_drr2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr3 = _t1*_t12;
  out[12] = d3f_drr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr3_dz = _t1*_t11 - _t12;
  out[13] = d4f_drr3_dz;
  const double d4f_drr4 = -0.24e2*_t1*_t2*((params->d) * (params->d) * (params->d) * (params->d))/pow(_t3, 0.5e1);
  out[14] = d4f_drr4;
#endif
}

static inline void lyp_t2(const xc_func_type *p, double rr, double z, double xt, double *out) {

  double _hc0[5];
  lyp_delta(p, rr, _hc0);
  const double _t1 = (xt * xt);
  const double _t2 = 0.1e1 - z;
  const double _t3 = z + 0.1e1;
  const double _t4 = 0.47e2 - 0.7e1*_hc0[0];
  const double _t5 = (0.1e1 / 0.72e2)*_t4;
  const double _t6 = _t3*_t5;
  const double _t7 = _t2*_t6 - 0.2e1 / 0.3e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = 0.2e1*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = (0.1e1 / 0.36e2)*_t2*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _t2*_t5 - _t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = (0.7e1 / 0.36e2)*_hc0[0] - 0.47e2 / 0.36e2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = (0.7e1 / 0.72e2)*_t1;
  const double _t13 = _hc0[1]*_t12;
  const double _t14 = _t13*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = (0.7e1 / 0.36e2)*_hc0[1];
  const double _t16 = _t15*_t3;
  const double _t17 = _t16*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _t15*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = _hc0[2]*_t12;
  const double _t20 = _t19*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = (0.7e1 / 0.36e2)*_hc0[2];
  const double _t22 = _t21*_t3;
  const double _t23 = _t2*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t24 = _t2*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = _hc0[3]*_t12;
  const double _t26 = _t25*_t3;
#endif

  const double f = -_t1*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t7*_t8;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = -_t3*_t9 + 0.4e1 / 0.3e1;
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
  const double df_dz = -_t1*_t10;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = -_t10*_t8;
  out[6] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = (0.1e1 / 0.36e2)*_t3*_t4 - _t9;
  out[7] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt3 = 0;
  out[8] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t1*_t11;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = -_t11*_t8;
  out[10] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt2 = 0.47e2 / 0.18e2 - 0.7e1 / 0.18e2*_hc0[0];
  out[11] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxt = 0;
  out[13] = d4f_dz3_dxt;
  const double d4f_dz4 = 0;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = _t14*_t2;
  out[15] = df_drr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxt = _t17*xt;
  out[16] = d2f_drr_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxt2 = _t17;
  out[17] = d3f_drr_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxt3 = 0;
  out[18] = d4f_drr_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dz = _t13*_t2 - _t14;
  out[19] = d2f_drr_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxt = -_t16*xt + _t18*xt;
  out[20] = d3f_drr_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxt2 = -_t16 + _t18;
  out[21] = d4f_drr_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz2 = -_t1*_t15;
  out[22] = d3f_drr_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz2_dxt = -0.7e1 / 0.18e2*_hc0[1]*xt;
  out[23] = d4f_drr_dz2_dxt;
  const double d4f_drr_dz3 = 0;
  out[24] = d4f_drr_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr2 = _t2*_t20;
  out[25] = d2f_drr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxt = _t23*xt;
  out[26] = d3f_drr2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxt2 = _t23;
  out[27] = d4f_drr2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dz = _t19*_t2 - _t20;
  out[28] = d3f_drr2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dz_dxt = _t21*_t24 - _t22*xt;
  out[29] = d4f_drr2_dz_dxt;
  const double d4f_drr2_dz2 = -_t1*_t21;
  out[30] = d4f_drr2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr3 = _t2*_t26;
  out[31] = d3f_drr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr3_dxt = (0.7e1 / 0.36e2)*_hc0[3]*_t24*_t3;
  out[32] = d4f_drr3_dxt;
  const double d4f_drr3_dz = _t2*_t25 - _t26;
  out[33] = d4f_drr3_dz;
  const double d4f_drr4 = _hc0[4]*_t12*_t2*_t3;
  out[34] = d4f_drr4;
#endif
}

static inline void lyp_t3(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = 0.1e1 - z;
  const double _t3 = _t1 <= p->zeta_threshold;
  const double _t4 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = _t2 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t3, _t4, (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, _t4, (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t8 = (M_PI * M_CBRTPI);
  const double _t9 = _t7*_t8;
  const double _t10 = (0.3e1 / 0.20e2)*_t2*_t6*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = my_piecewise3(_t3, 0, (0.8e1 / 0.3e1)*(_t1 * POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, 0, -0.8e1 / 0.3e1*(_t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t12 = _t11*_t9;
  const double _t13 = (0.3e1 / 0.20e2)*_t1;
  const double _t14 = _t13*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = my_piecewise3(_t3, 0, (0.40e2 / 0.9e1)*(POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, 0, (0.40e2 / 0.9e1)*(POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t16 = _t15*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = my_piecewise3(_t3, 0, (0.80e2 / 0.27e2)/POW_1_3(_t1)) + my_piecewise3(_t5, 0, -(0.80e2 / 0.27e2)/POW_1_3(_t2));
  const double _t18 = _t2*_t9;
  const double _t19 = _t13*_t18;
#endif

  const double f = -_t1*_t10;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.3e1 / 0.20e2)*_t1*_t6*_t7*_t8 - _t10 - _t12*_t14;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.3e1 / 0.10e2)*_t1*_t11*_t7*_t8 - 0.3e1 / 0.10e2*_t12*_t2 - _t14*_t16 + (0.3e1 / 0.10e2)*_t6*_t7*_t8;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.9e1 / 0.20e2)*_t1*_t15*_t7*_t8 + (0.9e1 / 0.10e2)*_t11*_t7*_t8 - 0.9e1 / 0.20e2*_t16*_t2 - _t17*_t19;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.3e1 / 0.5e1)*_t1*_t17*_t7*_t8 + (0.9e1 / 0.5e1)*_t15*_t7*_t8 - 0.3e1 / 0.5e1*_t17*_t18 - _t19*(my_piecewise3(_t3, 0, -(0.80e2 / 0.81e2)/(_t1 * POW_1_3(_t1))) + my_piecewise3(_t5, 0, -(0.80e2 / 0.81e2)/(_t2 * POW_1_3(_t2))));
  out[4] = d4f_dz4;
#endif
}

static inline void lyp_t4(const xc_func_type *p, double rr, double z, double xs0, double xs1, double *out) {

  double _hc0[5];
  lyp_delta(p, rr, _hc0);
  const double _t1 = 0.1e1 - z;
  const double _t2 = z + 0.1e1;
  const double _t3 = (xs0 * xs0);
  const double _t4 = _t2 <= p->zeta_threshold;
  const double _t5 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = my_piecewise3(_t4, _t5, (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t7 = (xs1 * xs1);
  const double _t8 = _t1 <= p->zeta_threshold;
  const double _t9 = my_piecewise3(_t8, _t5, (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t10 = _t3*_t6 + _t7*_t9;
  const double _t11 = M_CBRT2;
  const double _t12 = _t11*(0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0]);
  const double _t13 = _t10*_t12;
  const double _t14 = (0.1e1 / 0.32e2)*_t13;
  const double _t15 = _t14*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (0.1e1 / 0.16e2)*_t12;
  const double _t17 = _t2*_t9;
  const double _t18 = _t16*_t17;
  const double _t19 = _t1*_t18;
  const double _t20 = _t1*_t16;
  const double _t21 = _t2*_t6;
  const double _t22 = _t20*_t21;
  const double _t23 = my_piecewise3(_t4, 0, (0.8e1 / 0.3e1)*(_t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t24 = my_piecewise3(_t8, 0, -0.8e1 / 0.3e1*(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t25 = _t23*_t3 + _t24*_t7;
  const double _t26 = _t12*_t25;
  const double _t27 = _t1*_t2;
  const double _t28 = (0.1e1 / 0.32e2)*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = _t20*_t9;
  const double _t30 = _t24*xs1;
  const double _t31 = _t2*_t20;
  const double _t32 = _t16*_t21;
  const double _t33 = _t20*_t6;
  const double _t34 = _t23*xs0;
  const double _t35 = (0.1e1 / 0.16e2)*_t26;
  const double _t36 = my_piecewise3(_t4, 0, (0.40e2 / 0.9e1)*(POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t37 = my_piecewise3(_t8, 0, (0.40e2 / 0.9e1)*(POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t38 = _t3*_t36 + _t37*_t7;
  const double _t39 = _t12*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = (0.1e1 / 0.8e1)*_t12;
  const double _t41 = _t40*_t9;
  const double _t42 = _t24*_t40;
  const double _t43 = _t2*_t42;
  const double _t44 = _t1*_t42;
  const double _t45 = _t31*_t37;
  const double _t46 = _t40*_t6;
  const double _t47 = _t23*_t40;
  const double _t48 = _t2*_t47;
  const double _t49 = _t1*_t47;
  const double _t50 = _t31*_t36;
  const double _t51 = (0.3e1 / 0.32e2)*_t39;
  const double _t52 = my_piecewise3(_t4, 0, (0.80e2 / 0.27e2)/POW_1_3(_t2));
  const double _t53 = my_piecewise3(_t8, 0, -(0.80e2 / 0.27e2)/POW_1_3(_t1));
  const double _t54 = _t3*_t52 + _t53*_t7;
  const double _t55 = _t12*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = (0.3e1 / 0.8e1)*_t12;
  const double _t57 = (0.3e1 / 0.16e2)*_t12;
  const double _t58 = _t2*_t57;
  const double _t59 = _t37*xs1;
  const double _t60 = _t1*_t57;
  const double _t61 = _t36*xs0;
  const double _t62 = _t40*_t54;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t63 = _hc0[1]*_t11;
  const double _t64 = _t1*_t63;
  const double _t65 = (0.1e1 / 0.576e3)*_t10;
  const double _t66 = _t64*_t65;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t67 = (0.1e1 / 0.288e3)*_t64;
  const double _t68 = _t17*_t67;
  const double _t69 = _t21*_t67;
  const double _t70 = _t25*_t63;
  const double _t71 = (0.1e1 / 0.576e3)*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = _t67*_t9;
  const double _t73 = _t2*_t67;
  const double _t74 = _t6*_t67;
  const double _t75 = (0.1e1 / 0.576e3)*_t2;
  const double _t76 = _t64*_t75;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t77 = _hc0[2]*_t11;
  const double _t78 = _t1*_t65*_t77;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = (0.1e1 / 0.288e3)*_t77;
  const double _t80 = _t1*_t79;
  const double _t81 = _t17*_t80;
  const double _t82 = _t21*_t80;
  const double _t83 = _t1*_t25;
  const double _t84 = _t75*_t83;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = _t1*_t2*_t79;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t86 = _hc0[3]*_t11;
  const double _t87 = _t1*_t65*_t86;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = (0.1e1 / 0.288e3)*_t1*_t86;
#endif

  const double f = _t1*_t15;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t19*xs1;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _t19;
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
  const double df_dxs0 = _t22*xs0;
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
  const double d2f_dxs02 = _t22;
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
  const double df_dz = _t1*_t14 - _t15 + _t26*_t28;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_t18*xs1 + _t29*xs1 + _t30*_t31;
  out[16] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = -_t18 + _t24*_t31 + _t29;
  out[17] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[18] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _t31*_t34 - _t32*xs0 + _t33*xs0;
  out[19] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[20] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = 0;
  out[21] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = _t23*_t31 - _t32 + _t33;
  out[22] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[23] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[24] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t1*_t35 - 0.1e1 / 0.16e2*_t13 - _t2*_t35 + _t28*_t39;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = -_t41*xs1 - _t43*xs1 + _t44*xs1 + _t45*xs1;
  out[26] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = -_t41 - _t43 + _t44 + _t45;
  out[27] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = -_t46*xs0 - _t48*xs0 + _t49*xs0 + _t50*xs0;
  out[28] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[29] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = -_t46 - _t48 + _t49 + _t50;
  out[30] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t1*_t51 - _t2*_t51 - 0.3e1 / 0.16e2*_t26 + _t54*_t55;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = -_t30*_t56 + _t31*_t53*xs1 - _t58*_t59 + _t59*_t60;
  out[32] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _t31*_t52*xs0 - _t34*_t56 - _t58*_t61 + _t60*_t61;
  out[33] = d4f_dz3_dxs0;
  const double d4f_dz4 = _t1*_t62 - _t2*_t62 - 0.3e1 / 0.8e1*_t39 + _t55*(_t3*my_piecewise3(_t4, 0, -(0.80e2 / 0.81e2)/(_t2 * POW_1_3(_t2))) + _t7*my_piecewise3(_t8, 0, -(0.80e2 / 0.81e2)/(_t1 * POW_1_3(_t1))));
  out[34] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = -_t2*_t66;
  out[35] = df_drr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxs1 = -_t68*xs1;
  out[36] = d2f_drr_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxs12 = -_t68;
  out[37] = d3f_drr_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs13 = 0;
  out[38] = d4f_drr_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxs0 = -_t69*xs0;
  out[39] = d2f_drr_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxs0_dxs1 = 0;
  out[40] = d3f_drr_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs0_dxs12 = 0;
  out[41] = d4f_drr_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxs02 = -_t69;
  out[42] = d3f_drr_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs02_dxs1 = 0;
  out[43] = d4f_drr_dxs02_dxs1;
  const double d4f_drr_dxs03 = 0;
  out[44] = d4f_drr_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dz = (0.1e1 / 0.576e3)*_hc0[1]*_t10*_t11*_t2 - _t66 - _t70*_t71;
  out[45] = d2f_drr_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxs1 = (0.1e1 / 0.288e3)*_hc0[1]*_t11*_t2*_t9*xs1 - _t30*_t73 - _t72*xs1;
  out[46] = d3f_drr_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxs12 = (0.1e1 / 0.288e3)*_hc0[1]*_t11*_t2*_t9 - _t24*_t73 - _t72;
  out[47] = d4f_drr_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxs0 = (0.1e1 / 0.288e3)*_hc0[1]*_t11*_t2*_t6*xs0 - _t34*_t73 - _t74*xs0;
  out[48] = d3f_drr_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxs0_dxs1 = 0;
  out[49] = d4f_drr_dz_dxs0_dxs1;
  const double d4f_drr_dz_dxs02 = (0.1e1 / 0.288e3)*_hc0[1]*_t11*_t2*_t6 - _t23*_t73 - _t74;
  out[50] = d4f_drr_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz2 = (0.1e1 / 0.288e3)*_hc0[1]*_t10*_t11 + (0.1e1 / 0.288e3)*_hc0[1]*_t11*_t2*_t25 - 0.1e1 / 0.288e3*_t1*_t70 - _t38*_t76;
  out[51] = d3f_drr_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz2_dxs1 = (0.1e1 / 0.144e3)*_hc0[1]*_t11*_t2*_t24*xs1 + (0.1e1 / 0.144e3)*_hc0[1]*_t11*_t9*xs1 - 0.1e1 / 0.144e3*_t30*_t64 - _t59*_t73;
  out[52] = d4f_drr_dz2_dxs1;
  const double d4f_drr_dz2_dxs0 = (0.1e1 / 0.144e3)*_hc0[1]*_t11*_t2*_t23*xs0 + (0.1e1 / 0.144e3)*_hc0[1]*_t11*_t6*xs0 - 0.1e1 / 0.144e3*_t34*_t64 - _t61*_t73;
  out[53] = d4f_drr_dz2_dxs0;
  const double d4f_drr_dz3 = (0.1e1 / 0.192e3)*_hc0[1]*_t11*_t2*_t38 + (0.1e1 / 0.96e2)*_hc0[1]*_t11*_t25 - 0.1e1 / 0.192e3*_t38*_t64 - _t54*_t76;
  out[54] = d4f_drr_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr2 = -_t2*_t78;
  out[55] = d2f_drr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxs1 = -_t81*xs1;
  out[56] = d3f_drr2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxs12 = -_t81;
  out[57] = d4f_drr2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxs0 = -_t82*xs0;
  out[58] = d3f_drr2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxs0_dxs1 = 0;
  out[59] = d4f_drr2_dxs0_dxs1;
  const double d4f_drr2_dxs02 = -_t82;
  out[60] = d4f_drr2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dz = (0.1e1 / 0.576e3)*_hc0[2]*_t10*_t11*_t2 - _t77*_t84 - _t78;
  out[61] = d3f_drr2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dz_dxs1 = (0.1e1 / 0.288e3)*_hc0[2]*_t11*_t2*_t9*xs1 - _t30*_t85 - _t80*_t9*xs1;
  out[62] = d4f_drr2_dz_dxs1;
  const double d4f_drr2_dz_dxs0 = (0.1e1 / 0.288e3)*_hc0[2]*_t11*_t2*_t6*xs0 - _t34*_t85 - _t6*_t80*xs0;
  out[63] = d4f_drr2_dz_dxs0;
  const double d4f_drr2_dz2 = (0.1e1 / 0.288e3)*_hc0[2]*_t10*_t11 + (0.1e1 / 0.288e3)*_hc0[2]*_t11*_t2*_t25 - _t38*_t71*_t77 - _t79*_t83;
  out[64] = d4f_drr2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr3 = -_t2*_t87;
  out[65] = d3f_drr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr3_dxs1 = -_t17*_t88*xs1;
  out[66] = d4f_drr3_dxs1;
  const double d4f_drr3_dxs0 = -_t21*_t88*xs0;
  out[67] = d4f_drr3_dxs0;
  const double d4f_drr3_dz = (0.1e1 / 0.576e3)*_hc0[3]*_t10*_t11*_t2 - _t84*_t86 - _t87;
  out[68] = d4f_drr3_dz;
  const double d4f_drr4 = -_hc0[4]*_t11*_t27*_t65;
  out[69] = d4f_drr4;
#endif
}

static inline void lyp_t5(const xc_func_type *p, double rr, double z, double xs0, double xs1, double *out) {

  double _hc0[5];
  lyp_delta(p, rr, _hc0);
  const double _t1 = 0.1e1 - z;
  const double _t2 = z + 0.1e1;
  const double _t3 = M_CBRT2;
  const double _t4 = _t3*(_hc0[0] - 0.11e2);
  const double _t5 = _t2*_t4;
  const double _t6 = (xs0 * xs0);
  const double _t7 = _t2 <= p->zeta_threshold;
  const double _t8 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t9 = my_piecewise3(_t7, _t8, (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t10 = (xs1 * xs1);
  const double _t11 = _t1 <= p->zeta_threshold;
  const double _t12 = my_piecewise3(_t11, _t8, (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t13 = _t10*_t12 + _t6*_t9;
  const double _t14 = (0.1e1 / 0.576e3)*_t13;
  const double _t15 = _t14*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (0.1e1 / 0.288e3)*_t12;
  const double _t17 = _t16*_t5;
  const double _t18 = _t1*_t17;
  const double _t19 = (0.1e1 / 0.288e3)*_t9;
  const double _t20 = _t19*_t5;
  const double _t21 = _t1*_t20;
  const double _t22 = _t1*_t4;
  const double _t23 = my_piecewise3(_t7, 0, (0.11e2 / 0.3e1)*(_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t24 = my_piecewise3(_t11, 0, -0.11e2 / 0.3e1*(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t25 = _t10*_t24 + _t23*_t6;
  const double _t26 = _t1*_t5;
  const double _t27 = (0.1e1 / 0.576e3)*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = _t16*_t22;
  const double _t29 = _t24*xs1;
  const double _t30 = (0.1e1 / 0.288e3)*_t26;
  const double _t31 = _t19*_t22;
  const double _t32 = _t23*xs0;
  const double _t33 = (0.1e1 / 0.288e3)*_t13;
  const double _t34 = (0.1e1 / 0.288e3)*_t25;
  const double _t35 = my_piecewise3(_t7, 0, (0.88e2 / 0.9e1)*(_t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t36 = my_piecewise3(_t11, 0, (0.88e2 / 0.9e1)*(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t37 = _t10*_t36 + _t35*_t6;
  const double _t38 = _t37*_t4;
  const double _t39 = (0.1e1 / 0.576e3)*_t1;
  const double _t40 = _t2*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = (0.1e1 / 0.144e3)*_t4;
  const double _t42 = _t12*_t41;
  const double _t43 = _t24*_t41;
  const double _t44 = _t2*_t43;
  const double _t45 = _t1*_t43;
  const double _t46 = _t30*_t36;
  const double _t47 = _t41*_t9;
  const double _t48 = _t23*_t41;
  const double _t49 = _t2*_t48;
  const double _t50 = _t1*_t48;
  const double _t51 = _t30*_t35;
  const double _t52 = (0.1e1 / 0.96e2)*_t25;
  const double _t53 = (0.1e1 / 0.192e3)*_t38;
  const double _t54 = my_piecewise3(_t7, 0, (0.440e3 / 0.27e2)*(POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t55 = my_piecewise3(_t11, 0, -0.440e3 / 0.27e2*(POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t56 = _t10*_t55 + _t54*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = (0.1e1 / 0.48e2)*_t4;
  const double _t58 = (0.1e1 / 0.96e2)*_t5;
  const double _t59 = _t36*xs1;
  const double _t60 = (0.1e1 / 0.96e2)*_t22;
  const double _t61 = _t35*xs0;
  const double _t62 = _t41*_t56;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t63 = _hc0[1]*_t3;
  const double _t64 = _t14*_t63;
  const double _t65 = _t2*_t64;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t66 = _t16*_t63;
  const double _t67 = _t2*_t66;
  const double _t68 = _t1*_t67;
  const double _t69 = _t19*_t63;
  const double _t70 = _t2*_t69;
  const double _t71 = _t1*_t70;
  const double _t72 = _t2*_t63;
  const double _t73 = _t39*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = _t1*_t66;
  const double _t75 = (0.1e1 / 0.288e3)*_t1;
  const double _t76 = _t72*_t75;
  const double _t77 = _t1*_t69;
  const double _t78 = _t34*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = (0.1e1 / 0.144e3)*_t63;
  const double _t80 = _t29*_t79;
  const double _t81 = _t32*_t79;
  const double _t82 = (0.1e1 / 0.192e3)*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t83 = _hc0[2]*_t3;
  const double _t84 = _t14*_t83;
  const double _t85 = _t2*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t86 = _t2*_t83;
  const double _t87 = _t1*_t86;
  const double _t88 = _t16*_t87;
  const double _t89 = _t19*_t87;
  const double _t90 = _t40*_t83;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t91 = _t16*xs1;
  const double _t92 = _t1*_t83;
  const double _t93 = _t75*_t86;
  const double _t94 = _t19*xs0;
  const double _t95 = _t34*_t83;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = _hc0[3]*_t14*_t3;
  const double _t97 = _t2*_t96;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t98 = _hc0[3]*_t3;
  const double _t99 = _t1*_t2;
  const double _t100 = _t98*_t99;
#endif

  const double f = _t1*_t15;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t18*xs1;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _t18;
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
  const double df_dxs0 = _t21*xs0;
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
  const double d2f_dxs02 = _t21;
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
  const double df_dz = _t14*_t22 - _t15 + _t25*_t27;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_t17*xs1 + _t28*xs1 + _t29*_t30;
  out[16] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = -_t17 + _t24*_t30 + _t28;
  out[17] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[18] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = -_t20*xs0 + _t30*_t32 + _t31*xs0;
  out[19] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[20] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = 0;
  out[21] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = -_t20 + _t23*_t30 + _t31;
  out[22] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[23] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[24] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t22*_t34 - _t33*_t4 - _t34*_t5 + _t38*_t40;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = -_t42*xs1 - _t44*xs1 + _t45*xs1 + _t46*xs1;
  out[26] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = -_t42 - _t44 + _t45 + _t46;
  out[27] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = -_t47*xs0 - _t49*xs0 + _t50*xs0 + _t51*xs0;
  out[28] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[29] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = -_t47 - _t49 + _t50 + _t51;
  out[30] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t1*_t53 - _t2*_t53 + _t27*_t56 - _t4*_t52;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = -_t29*_t57 + _t30*_t55*xs1 - _t58*_t59 + _t59*_t60;
  out[32] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _t30*_t54*xs0 - _t32*_t57 - _t58*_t61 + _t60*_t61;
  out[33] = d4f_dz3_dxs0;
  const double d4f_dz4 = _t1*_t62 - _t2*_t62 + _t27*(_t10*my_piecewise3(_t11, 0, (0.880e3 / 0.81e2)/POW_1_3(_t1)) + _t6*my_piecewise3(_t7, 0, (0.880e3 / 0.81e2)/POW_1_3(_t2))) - 0.1e1 / 0.48e2*_t38;
  out[34] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = _t1*_t65;
  out[35] = df_drr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxs1 = _t68*xs1;
  out[36] = d2f_drr_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxs12 = _t68;
  out[37] = d3f_drr_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs13 = 0;
  out[38] = d4f_drr_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxs0 = _t71*xs0;
  out[39] = d2f_drr_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxs0_dxs1 = 0;
  out[40] = d3f_drr_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs0_dxs12 = 0;
  out[41] = d4f_drr_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxs02 = _t71;
  out[42] = d3f_drr_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs02_dxs1 = 0;
  out[43] = d4f_drr_dxs02_dxs1;
  const double d4f_drr_dxs03 = 0;
  out[44] = d4f_drr_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dz = _t1*_t64 + _t25*_t73 - _t65;
  out[45] = d2f_drr_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxs1 = _t29*_t76 - _t67*xs1 + _t74*xs1;
  out[46] = d3f_drr_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxs12 = _t24*_t76 - _t67 + _t74;
  out[47] = d4f_drr_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxs0 = _t32*_t76 - _t70*xs0 + _t77*xs0;
  out[48] = d3f_drr_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxs0_dxs1 = 0;
  out[49] = d4f_drr_dz_dxs0_dxs1;
  const double d4f_drr_dz_dxs02 = _t23*_t76 - _t70 + _t77;
  out[50] = d4f_drr_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz2 = _t1*_t78 - _t2*_t78 - _t33*_t63 + _t37*_t73;
  out[51] = d3f_drr_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz2_dxs1 = _t1*_t80 - _t12*_t79*xs1 - _t2*_t80 + _t59*_t76;
  out[52] = d4f_drr_dz2_dxs1;
  const double d4f_drr_dz2_dxs0 = _t1*_t81 - _t2*_t81 + _t61*_t76 - _t79*_t9*xs0;
  out[53] = d4f_drr_dz2_dxs0;
  const double d4f_drr_dz3 = _t1*_t63*_t82 - _t52*_t63 + _t56*_t73 - _t72*_t82;
  out[54] = d4f_drr_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr2 = _t1*_t85;
  out[55] = d2f_drr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxs1 = _t88*xs1;
  out[56] = d3f_drr2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxs12 = _t88;
  out[57] = d4f_drr2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxs0 = _t89*xs0;
  out[58] = d3f_drr2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxs0_dxs1 = 0;
  out[59] = d4f_drr2_dxs0_dxs1;
  const double d4f_drr2_dxs02 = _t89;
  out[60] = d4f_drr2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dz = _t1*_t84 + _t25*_t90 - _t85;
  out[61] = d3f_drr2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dz_dxs1 = _t29*_t93 - _t86*_t91 + _t91*_t92;
  out[62] = d4f_drr2_dz_dxs1;
  const double d4f_drr2_dz_dxs0 = _t32*_t93 - _t86*_t94 + _t92*_t94;
  out[63] = d4f_drr2_dz_dxs0;
  const double d4f_drr2_dz2 = _t1*_t95 - _t2*_t95 - _t33*_t83 + _t37*_t90;
  out[64] = d4f_drr2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr3 = _t1*_t97;
  out[65] = d3f_drr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr3_dxs1 = _t100*_t91;
  out[66] = d4f_drr3_dxs1;
  const double d4f_drr3_dxs0 = _t100*_t94;
  out[67] = d4f_drr3_dxs0;
  const double d4f_drr3_dz = _t1*_t96 + _t25*_t40*_t98 - _t97;
  out[68] = d4f_drr3_dz;
  const double d4f_drr4 = _hc0[4]*_t14*_t3*_t99;
  out[69] = d4f_drr4;
#endif
}

static inline void lyp_t6(const xc_func_type *p, double z, double xs0, double xs1, double *out) {

  const double _t1 = (xs0 * xs0);
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = my_piecewise3(_t3, _t4, (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t6 = (xs1 * xs1);
  const double _t7 = 0.1e1 - z;
  const double _t8 = _t7 <= p->zeta_threshold;
  const double _t9 = my_piecewise3(_t8, _t4, (_t7 * _t7 * POW_1_3(_t7) * POW_1_3(_t7)));
  const double _t10 = (0.1e1 / 0.4e1)*_t5;
  const double _t11 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t12 = my_piecewise3(_t8, _t11, (_t7 * _t7));
  const double _t13 = _t1*_t12;
  const double _t14 = (0.1e1 / 0.4e1)*_t9;
  const double _t15 = my_piecewise3(_t3, _t11, (_t2 * _t2));
  const double _t16 = _t15*_t6;
  const double _t17 = (0.1e1 / 0.8e1)*M_CBRT2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = (0.1e1 / 0.2e1)*_t9;
  const double _t19 = _t15*_t18;
  const double _t20 = (0.1e1 / 0.2e1)*_t12;
  const double _t21 = _t20*_t5;
  const double _t22 = my_piecewise3(_t3, 0, (0.8e1 / 0.3e1)*(_t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t23 = my_piecewise3(_t8, 0, -0.8e1 / 0.3e1*(_t7 * POW_1_3(_t7) * POW_1_3(_t7)));
  const double _t24 = 0.2e1*z;
  const double _t25 = my_piecewise3(_t8, 0, _t24 - 0.2e1);
  const double _t26 = _t1*_t25;
  const double _t27 = my_piecewise3(_t3, 0, _t24 + 0.2e1);
  const double _t28 = _t27*_t6;
  const double _t29 = (0.1e1 / 0.4e1)*_t13;
  const double _t30 = (0.1e1 / 0.4e1)*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = _t18*_t27;
  const double _t32 = (0.1e1 / 0.2e1)*_t15;
  const double _t33 = _t23*_t32;
  const double _t34 = (0.1e1 / 0.2e1)*_t5;
  const double _t35 = _t25*_t34;
  const double _t36 = _t20*_t22;
  const double _t37 = my_piecewise3(_t3, 0, (0.40e2 / 0.9e1)*(POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t38 = my_piecewise3(_t8, 0, (0.40e2 / 0.9e1)*(POW_1_3(_t7) * POW_1_3(_t7)));
  const double _t39 = my_piecewise3(_t8, 0, 0.2e1);
  const double _t40 = _t1*_t39;
  const double _t41 = my_piecewise3(_t3, 0, 0.2e1);
  const double _t42 = _t41*_t6;
  const double _t43 = _t22*_t25;
  const double _t44 = _t23*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _t18*_t41;
  const double _t46 = _t32*_t38;
  const double _t47 = _t34*_t39;
  const double _t48 = _t20*_t37;
  const double _t49 = my_piecewise3(_t3, 0, (0.80e2 / 0.27e2)/POW_1_3(_t2));
  const double _t50 = my_piecewise3(_t8, 0, -(0.80e2 / 0.27e2)/POW_1_3(_t7));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = (0.3e1 / 0.2e1)*xs1;
  const double _t52 = (0.3e1 / 0.2e1)*xs0;
  const double _t53 = my_piecewise3(_t3, 0, -(0.80e2 / 0.81e2)/(_t2 * POW_1_3(_t2)));
  const double _t54 = my_piecewise3(_t8, 0, -(0.80e2 / 0.81e2)/(_t7 * POW_1_3(_t7)));
#endif

  const double f = -_t17*((0.2e1 / 0.3e1)*_t1*_t5 - _t10*_t13 - _t14*_t16 + (0.2e1 / 0.3e1)*_t6*_t9);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t17*(-_t19*xs1 + (0.4e1 / 0.3e1)*_t9*xs1);
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = -_t17*(-_t19 + (0.4e1 / 0.3e1)*_t9);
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
  const double df_dxs0 = -_t17*(-_t21*xs0 + (0.4e1 / 0.3e1)*_t5*xs0);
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
  const double d2f_dxs02 = -_t17*(-_t21 + (0.4e1 / 0.3e1)*_t5);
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
  const double df_dz = -_t17*((0.2e1 / 0.3e1)*_t1*_t22 - _t10*_t26 - _t14*_t28 - _t22*_t29 - _t23*_t30 + (0.2e1 / 0.3e1)*_t23*_t6);
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_t17*((0.4e1 / 0.3e1)*_t23*xs1 - _t31*xs1 - _t33*xs1);
  out[16] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = -_t17*((0.4e1 / 0.3e1)*_t23 - _t31 - _t33);
  out[17] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[18] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = -_t17*((0.4e1 / 0.3e1)*_t22*xs0 - _t35*xs0 - _t36*xs0);
  out[19] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[20] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = 0;
  out[21] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = -_t17*((0.4e1 / 0.3e1)*_t22 - _t35 - _t36);
  out[22] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[23] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[24] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t17*((0.2e1 / 0.3e1)*_t1*_t37 - 0.1e1 / 0.2e1*_t1*_t43 - _t10*_t40 - _t14*_t42 - _t29*_t37 - _t30*_t38 + (0.2e1 / 0.3e1)*_t38*_t6 - 0.1e1 / 0.2e1*_t44*_t6);
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = -_t17*((0.4e1 / 0.3e1)*_t38*xs1 - _t44*xs1 - _t45*xs1 - _t46*xs1);
  out[26] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = -_t17*((0.4e1 / 0.3e1)*_t38 - _t44 - _t45 - _t46);
  out[27] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = -_t17*((0.4e1 / 0.3e1)*_t37*xs0 - _t43*xs0 - _t47*xs0 - _t48*xs0);
  out[28] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[29] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = -_t17*((0.4e1 / 0.3e1)*_t37 - _t43 - _t47 - _t48);
  out[30] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_t17*((0.2e1 / 0.3e1)*_t1*_t49 - 0.3e1 / 0.4e1*_t22*_t40 - 0.3e1 / 0.4e1*_t23*_t42 - 0.3e1 / 0.4e1*_t26*_t37 - 0.3e1 / 0.4e1*_t28*_t38 - _t29*_t49 - _t30*_t50 + (0.2e1 / 0.3e1)*_t50*_t6);
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = -_t17*(-_t23*_t41*_t51 - _t27*_t38*_t51 - _t32*_t50*xs1 + (0.4e1 / 0.3e1)*_t50*xs1);
  out[32] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = -_t17*(-_t20*_t49*xs0 - _t22*_t39*_t52 - _t25*_t37*_t52 + (0.4e1 / 0.3e1)*_t49*xs0);
  out[33] = d4f_dz3_dxs0;
  const double d4f_dz4 = -_t17*((0.2e1 / 0.3e1)*_t1*_t53 - _t26*_t49 - _t28*_t50 - _t29*_t53 - _t30*_t54 - 0.3e1 / 0.2e1*_t37*_t40 - 0.3e1 / 0.2e1*_t38*_t42 + (0.2e1 / 0.3e1)*_t54*_t6);
  out[34] = d4f_dz4;
#endif
}

static inline void f_lyp_rr(const xc_func_type *p, double rr, double z, double xt, double xs0, double xs1, double *out) {
  const gga_c_lyp_params *params = (const gga_c_lyp_params *)(p->params);

  double _hc0[35];
  lyp_t2(p, rr, z, xt, _hc0);
  double _hc1[5];
  lyp_t3(p, z, _hc1);
  double _hc2[70];
  lyp_t4(p, rr, z, xs0, xs1, _hc2);
  double _hc3[70];
  lyp_t5(p, rr, z, xs0, xs1, _hc3);
  double _hc4[35];
  lyp_t6(p, z, xs0, xs1, _hc4);
  double _hc5[5];
  lyp_omega(p, rr, _hc5);
  double _hc6[15];
  lyp_t1(p, rr, z, _hc6);
  const double _t1 = _hc0[0] + _hc1[0] + _hc2[0] + _hc3[0] + _hc4[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc2[1] + _hc3[1] + _hc4[1];
  const double _t3 = _hc5[0]*params->a;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = _hc2[2] + _hc3[2] + _hc4[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _hc2[5] + _hc3[5] + _hc4[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = _hc2[9] + _hc3[9] + _hc4[9];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _hc0[5] + _hc1[1] + _hc2[15] + _hc3[15] + _hc4[15];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = _hc2[16] + _hc3[16] + _hc4[16];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = _hc2[17] + _hc3[17] + _hc4[17];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc2[19] + _hc3[19] + _hc4[19];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _hc2[22] + _hc3[22] + _hc4[22];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _hc0[9] + _hc1[2] + _hc2[25] + _hc3[25] + _hc4[25];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = _hc2[26] + _hc3[26] + _hc4[26];
  const double _t14 = _hc2[28] + _hc3[28] + _hc4[28];
  const double _t15 = _hc1[3] + _hc2[31] + _hc3[31] + _hc4[31];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _hc0[15] + _hc2[35] + _hc3[35];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = _hc2[36] + _hc3[36];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _hc2[37] + _hc3[37];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = _hc2[39] + _hc3[39];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = _hc2[42] + _hc3[42];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc0[19] + _hc2[45] + _hc3[45];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = _hc2[46] + _hc3[46];
  const double _t23 = _hc2[48] + _hc3[48];
  const double _t24 = _hc0[22] + _hc2[51] + _hc3[51];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _hc0[25] + _hc2[55] + _hc3[55];
  const double _t26 = 0.2e1*_hc5[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _hc2[56] + _hc3[56];
  const double _t28 = _hc2[58] + _hc3[58];
  const double _t29 = _hc0[28] + _hc2[61] + _hc3[61];
  const double _t30 = _hc0[31] + _hc2[65] + _hc3[65];
  const double _t31 = 0.3e1*_hc5[1];
  const double _t32 = 0.3e1*_hc5[2];
#endif

  const double f = params->a*(_hc5[0]*_t1 + _hc6[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t2*_t3;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _t3*_t4;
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
  const double df_dxs0 = _t3*_t5;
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
  const double d2f_dxs02 = _t3*_t6;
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
  const double df_dxt = _hc0[1]*_t3;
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
  const double d2f_dxt2 = _hc0[2]*_t3;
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
  const double d3f_dxt3 = 0;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = 0;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = params->a*(_hc5[0]*_t7 + _hc6[1]);
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _t3*_t8;
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = _t3*_t9;
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _t10*_t3;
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
  const double d3f_dz_dxs02 = _t11*_t3;
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[6]*_t3;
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
  const double d3f_dz_dxt2 = _hc0[7]*_t3;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = 0;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = params->a*(_hc5[0]*_t12 + _hc6[2]);
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _t13*_t3;
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = _t3*(_hc2[27] + _hc3[27] + _hc4[27]);
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = _t14*_t3;
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = _t3*(_hc2[30] + _hc3[30] + _hc4[30]);
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc0[10]*_t3;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc0[11]*_t3;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t15*_t3;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = _t3*(_hc2[32] + _hc3[32] + _hc4[32]);
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _t3*(_hc2[33] + _hc3[33] + _hc4[33]);
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = 0;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _t3*(_hc1[4] + _hc2[34] + _hc3[34] + _hc4[34]);
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = params->a*(_hc5[0]*_t16 + _hc5[1]*_t1 + _hc6[5]);
  out[70] = df_drr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxs1 = params->a*(_hc5[0]*_t17 + _hc5[1]*_t2);
  out[71] = d2f_drr_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxs12 = params->a*(_hc5[0]*_t18 + _hc5[1]*_t4);
  out[72] = d3f_drr_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs13 = 0;
  out[73] = d4f_drr_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxs0 = params->a*(_hc5[0]*_t19 + _hc5[1]*_t5);
  out[74] = d2f_drr_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxs0_dxs1 = 0;
  out[75] = d3f_drr_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs0_dxs12 = 0;
  out[76] = d4f_drr_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxs02 = params->a*(_hc5[0]*_t20 + _hc5[1]*_t6);
  out[77] = d3f_drr_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs02_dxs1 = 0;
  out[78] = d4f_drr_dxs02_dxs1;
  const double d4f_drr_dxs03 = 0;
  out[79] = d4f_drr_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxt = params->a*(_hc0[1]*_hc5[1] + _hc0[16]*_hc5[0]);
  out[80] = d2f_drr_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxt_dxs1 = 0;
  out[81] = d3f_drr_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxt_dxs12 = 0;
  out[82] = d4f_drr_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxt_dxs0 = 0;
  out[83] = d3f_drr_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxt_dxs0_dxs1 = 0;
  out[84] = d4f_drr_dxt_dxs0_dxs1;
  const double d4f_drr_dxt_dxs02 = 0;
  out[85] = d4f_drr_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxt2 = params->a*(_hc0[17]*_hc5[0] + _hc0[2]*_hc5[1]);
  out[86] = d3f_drr_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxt2_dxs1 = 0;
  out[87] = d4f_drr_dxt2_dxs1;
  const double d4f_drr_dxt2_dxs0 = 0;
  out[88] = d4f_drr_dxt2_dxs0;
  const double d4f_drr_dxt3 = 0;
  out[89] = d4f_drr_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dz = params->a*(_hc5[0]*_t21 + _hc5[1]*_t7 + _hc6[6]);
  out[90] = d2f_drr_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxs1 = params->a*(_hc5[0]*_t22 + _hc5[1]*_t8);
  out[91] = d3f_drr_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxs12 = params->a*(_hc5[0]*(_hc2[47] + _hc3[47]) + _hc5[1]*_t9);
  out[92] = d4f_drr_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxs0 = params->a*(_hc5[0]*_t23 + _hc5[1]*_t10);
  out[93] = d3f_drr_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxs0_dxs1 = 0;
  out[94] = d4f_drr_dz_dxs0_dxs1;
  const double d4f_drr_dz_dxs02 = params->a*(_hc5[0]*(_hc2[50] + _hc3[50]) + _hc5[1]*_t11);
  out[95] = d4f_drr_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxt = params->a*(_hc0[20]*_hc5[0] + _hc0[6]*_hc5[1]);
  out[96] = d3f_drr_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxt_dxs1 = 0;
  out[97] = d4f_drr_dz_dxt_dxs1;
  const double d4f_drr_dz_dxt_dxs0 = 0;
  out[98] = d4f_drr_dz_dxt_dxs0;
  const double d4f_drr_dz_dxt2 = params->a*(_hc0[21]*_hc5[0] + _hc0[7]*_hc5[1]);
  out[99] = d4f_drr_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz2 = params->a*(_hc5[0]*_t24 + _hc5[1]*_t12 + _hc6[7]);
  out[100] = d3f_drr_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz2_dxs1 = params->a*(_hc5[0]*(_hc2[52] + _hc3[52]) + _hc5[1]*_t13);
  out[101] = d4f_drr_dz2_dxs1;
  const double d4f_drr_dz2_dxs0 = params->a*(_hc5[0]*(_hc2[53] + _hc3[53]) + _hc5[1]*_t14);
  out[102] = d4f_drr_dz2_dxs0;
  const double d4f_drr_dz2_dxt = params->a*(_hc0[10]*_hc5[1] + _hc0[23]*_hc5[0]);
  out[103] = d4f_drr_dz2_dxt;
  const double d4f_drr_dz3 = params->a*(_hc5[0]*(_hc2[54] + _hc3[54]) + _hc5[1]*_t15);
  out[104] = d4f_drr_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr2 = params->a*(_hc5[0]*_t25 + _hc5[2]*_t1 + _hc6[9] + _t16*_t26);
  out[105] = d2f_drr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxs1 = params->a*(_hc5[0]*_t27 + _hc5[2]*_t2 + _t17*_t26);
  out[106] = d3f_drr2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxs12 = params->a*(_hc5[0]*(_hc2[57] + _hc3[57]) + _hc5[2]*_t4 + _t18*_t26);
  out[107] = d4f_drr2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxs0 = params->a*(_hc5[0]*_t28 + _hc5[2]*_t5 + _t19*_t26);
  out[108] = d3f_drr2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxs0_dxs1 = 0;
  out[109] = d4f_drr2_dxs0_dxs1;
  const double d4f_drr2_dxs02 = params->a*(_hc5[0]*(_hc2[60] + _hc3[60]) + _hc5[2]*_t6 + _t20*_t26);
  out[110] = d4f_drr2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxt = params->a*(_hc0[1]*_hc5[2] + _hc0[16]*_t26 + _hc0[26]*_hc5[0]);
  out[111] = d3f_drr2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxt_dxs1 = 0;
  out[112] = d4f_drr2_dxt_dxs1;
  const double d4f_drr2_dxt_dxs0 = 0;
  out[113] = d4f_drr2_dxt_dxs0;
  const double d4f_drr2_dxt2 = params->a*(_hc0[17]*_t26 + _hc0[2]*_hc5[2] + _hc0[27]*_hc5[0]);
  out[114] = d4f_drr2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dz = params->a*(_hc5[0]*_t29 + _hc5[2]*_t7 + _hc6[10] + _t21*_t26);
  out[115] = d3f_drr2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dz_dxs1 = params->a*(_hc5[0]*(_hc2[62] + _hc3[62]) + _hc5[2]*_t8 + _t22*_t26);
  out[116] = d4f_drr2_dz_dxs1;
  const double d4f_drr2_dz_dxs0 = params->a*(_hc5[0]*(_hc2[63] + _hc3[63]) + _hc5[2]*_t10 + _t23*_t26);
  out[117] = d4f_drr2_dz_dxs0;
  const double d4f_drr2_dz_dxt = params->a*(_hc0[20]*_t26 + _hc0[29]*_hc5[0] + _hc0[6]*_hc5[2]);
  out[118] = d4f_drr2_dz_dxt;
  const double d4f_drr2_dz2 = params->a*(_hc5[0]*(_hc0[30] + _hc2[64] + _hc3[64]) + _hc5[2]*_t12 + _hc6[11] + _t24*_t26);
  out[119] = d4f_drr2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr3 = params->a*(_hc5[0]*_t30 + _hc5[3]*_t1 + _hc6[12] + _t16*_t32 + _t25*_t31);
  out[120] = d3f_drr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr3_dxs1 = params->a*(_hc5[0]*(_hc2[66] + _hc3[66]) + _hc5[3]*_t2 + _t17*_t32 + _t27*_t31);
  out[121] = d4f_drr3_dxs1;
  const double d4f_drr3_dxs0 = params->a*(_hc5[0]*(_hc2[67] + _hc3[67]) + _hc5[3]*_t5 + _t19*_t32 + _t28*_t31);
  out[122] = d4f_drr3_dxs0;
  const double d4f_drr3_dxt = params->a*(_hc0[1]*_hc5[3] + _hc0[16]*_t32 + _hc0[26]*_t31 + _hc0[32]*_hc5[0]);
  out[123] = d4f_drr3_dxt;
  const double d4f_drr3_dz = params->a*(_hc5[0]*(_hc0[33] + _hc2[68] + _hc3[68]) + _hc5[3]*_t7 + _hc6[13] + _t21*_t32 + _t29*_t31);
  out[124] = d4f_drr3_dz;
  const double d4f_drr4 = params->a*(_hc5[0]*(_hc0[34] + _hc2[69] + _hc3[69]) + 0.4e1*_hc5[1]*_t30 + 0.6e1*_hc5[2]*_t25 + 0.4e1*_hc5[3]*_t16 + _hc5[4]*_t1 + _hc6[14]);
  out[125] = d4f_drr4;
#endif
}

static inline void f_lyp(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = (0.1e1 / 0.3e1)*M_CBRTPI*_t1;
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = (0.2e1 / 0.3e1)*POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = (0.4e1 / 0.3e1)*M_PI;
#endif
  double _hc0[126];
  f_lyp_rr(p, _t2*rs, z, xt, xs0, xs1, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc0[1];
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc0[2];
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc0[3];
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = _hc0[4];
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[5];
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc0[6];
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = _hc0[7];
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = _hc0[8];
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc0[9];
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = _hc0[10];
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = _hc0[11];
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = _hc0[12];
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = _hc0[13];
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = _hc0[14];
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[15];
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
  const double d2f_dxt2 = _hc0[25];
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
  const double d3f_dxt3 = _hc0[31];
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc0[34];
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[35];
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _hc0[36];
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = _hc0[37];
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = _hc0[38];
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc0[39];
  out[39] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = _hc0[40];
  out[40] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = _hc0[41];
  out[41] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = _hc0[42];
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = _hc0[43];
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = _hc0[44];
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[45];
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
  const double d3f_dz_dxt2 = _hc0[51];
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc0[54];
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[55];
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _hc0[56];
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = _hc0[57];
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = _hc0[58];
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = _hc0[59];
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = _hc0[60];
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc0[61];
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc0[64];
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[65];
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = _hc0[66];
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _hc0[67];
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc0[68];
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[69];
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[70]*_t2;
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc0[71]*_t2;
  out[71] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _hc0[72]*_t2;
  out[72] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = _hc0[73]*_t2;
  out[73] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc0[74]*_t2;
  out[74] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = _hc0[75]*_t2;
  out[75] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = _hc0[76]*_t2;
  out[76] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = _hc0[77]*_t2;
  out[77] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = _hc0[78]*_t2;
  out[78] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _hc0[79]*_t2;
  out[79] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[80]*_t2;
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
  const double d3f_drs_dxt2 = _hc0[86]*_t2;
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc0[89]*_t2;
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[90]*_t2;
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = _hc0[91]*_t2;
  out[91] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = _hc0[92]*_t2;
  out[92] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = _hc0[93]*_t2;
  out[93] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = _hc0[94]*_t2;
  out[94] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = _hc0[95]*_t2;
  out[95] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc0[96]*_t2;
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc0[99]*_t2;
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[100]*_t2;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = _hc0[101]*_t2;
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = _hc0[102]*_t2;
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc0[103]*_t2;
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[104]*_t2;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[105]*_t3;
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc0[106]*_t3;
  out[106] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = _hc0[107]*_t3;
  out[107] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _hc0[108]*_t3;
  out[108] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = _hc0[109]*_t3;
  out[109] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = _hc0[110]*_t3;
  out[110] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[111]*_t3;
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[114]*_t3;
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[115]*_t3;
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = _hc0[116]*_t3;
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = _hc0[117]*_t3;
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc0[118]*_t3;
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[119]*_t3;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[120]*_t4;
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = _hc0[121]*_t4;
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _hc0[122]*_t4;
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[123]*_t4;
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[124]*_t4;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = (0.4e1 / 0.9e1)*(M_PI * M_CBRTPI)*_hc0[125]*_t1;
  out[125] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lyp_params *params = (const gga_c_lyp_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t3 = _t2*gaa;
  double _hc0[5];
  lyp_delta(p, _t1, _hc0);
  double _hc1[5];
  lyp_omega(p, _t1, _hc1);

  const double zk = params->a*(_hc1[0]*((0.1e1 / 0.8e1)*_t2*gaa*(0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0]) + (0.1e1 / 0.144e3)*_t2*gaa*(_hc0[0] - 0.11e2) - _t3*(-0.7e1 / 0.72e2*_hc0[0] - 0.1e1 / 0.72e2) - 0.5e1 / 0.24e2*_t3 - 0.3e1 / 0.10e2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)) - 0.1e1/(_t1*params->d + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lyp_params *params = (const gga_c_lyp_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = _t1*params->d + 0.1e1;
  const double _t3 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = (0.5e1 / 0.24e2)*_t3;
  const double _t11 = (0.1e1 / 0.3e1)/(na * POW_1_3(na));
  const double _t12 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = _t12*gaa;
  const double _t14 = na*params->a;
  double _hc0[5];
  lyp_delta(p, _t1, _hc0);
  double _hc1[5];
  lyp_omega(p, _t1, _hc1);
  const double _t5 = _hc0[0] - 0.11e2;
  const double _t6 = -0.7e1 / 0.72e2*_hc0[0] - 0.1e1 / 0.72e2;
  const double _t7 = _t3*_t6;
  const double _t8 = 0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0];
  const double _t9 = (0.1e1 / 0.144e3)*_t3*_t5*gaa + (0.1e1 / 0.8e1)*_t3*_t8*gaa - _t4*gaa - _t7*gaa - 0.3e1 / 0.10e2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t10 = params->a*(_hc1[0]*_t9 - 0.1e1/_t2);

  const double zk = _t10;
  const double dF_dna = _t10 + _t14*(_hc1[0]*(-0.7e1 / 0.216e3*_hc0[1]*gaa/(na * na * na * na) + (0.8e1 / 0.3e1)*_t12*_t6*gaa + (0.5e1 / 0.9e1)*_t12*gaa - 0.1e1 / 0.54e2*_t13*_t5 - 0.1e1 / 0.3e1*_t13*_t8) - _hc1[1]*_t11*_t9 - _t11*params->d/(_t2 * _t2));
  const double dF_dgaa = _hc1[0]*_t14*((0.1e1 / 0.144e3)*_t3*_t5 + (0.1e1 / 0.8e1)*_t3*_t8 - _t4 - _t7);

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
  const gga_c_lyp_params *params = (const gga_c_lyp_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = _t1*params->d + 0.1e1;
  const double _t3 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = (0.5e1 / 0.24e2)*_t3;
  const double _t11 = (0.1e1 / (na * POW_1_3(na)));
  const double _t12 = (0.1e1 / 0.3e1)*_t11;
  const double _t13 = params->d/(_t2 * _t2);
  const double _t14 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t21 = na*params->a;
  const double _t24 = (0.4e1 / 0.9e1)/(na * na * POW_1_3(na));
  const double _t25 = gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  double _hc0[5];
  lyp_delta(p, _t1, _hc0);
  double _hc1[5];
  lyp_omega(p, _t1, _hc1);
  const double _t5 = _hc0[0] - 0.11e2;
  const double _t6 = -0.7e1 / 0.72e2*_hc0[0] - 0.1e1 / 0.72e2;
  const double _t7 = _t3*_t6;
  const double _t8 = 0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0];
  const double _t9 = (0.1e1 / 0.144e3)*_t3*_t5*gaa + (0.1e1 / 0.8e1)*_t3*_t8*gaa - _t4*gaa - _t7*gaa - 0.3e1 / 0.10e2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t10 = params->a*(_hc1[0]*_t9 - 0.1e1/_t2);
  const double _t15 = (0.7e1 / 0.216e3)*_hc0[1]/(na * na * na * na);
  const double _t16 = (0.1e1 / 0.54e2)*_t14*_t5;
  const double _t17 = (0.1e1 / 0.3e1)*_t14*_t8;
  const double _t18 = (0.8e1 / 0.3e1)*_t14*_t6*gaa + (0.5e1 / 0.9e1)*_t14*gaa - _t15*gaa - _t16*gaa - _t17*gaa;
  const double _t19 = _hc1[1]*_t9;
  const double _t20 = params->a*(_hc1[0]*_t18 - _t12*_t13 - _t12*_t19);
  const double _t22 = (0.1e1 / 0.144e3)*_t3*_t5 + (0.1e1 / 0.8e1)*_t3*_t8 - _t4 - _t7;
  const double _t23 = _hc1[0]*_t22;

  const double zk = _t10;
  const double dF_dna = _t10 + _t20*na;
  const double dF_dgaa = _t21*_t23;
  const double d2F_dna2 = 0.2e1*_t20 + _t21*(_hc1[0]*((0.35e2 / 0.162e3)*_hc0[1]*gaa/pow(na, 0.5e1) + (0.7e1 / 0.648e3)*_hc0[2]*gaa/(na * na * na * na * na * POW_1_3(na)) + (0.11e2 / 0.162e3)*_t25*_t5 - 0.88e2 / 0.9e1*_t25*_t6 + (0.11e2 / 0.9e1)*_t25*_t8 - 0.55e2 / 0.27e2*_t25) - 0.2e1 / 0.3e1*_hc1[1]*_t11*_t18 + (0.1e1 / 0.9e1)*_hc1[2]*_t3*_t9 + _t13*_t24 + _t19*_t24 - 0.2e1 / 0.9e1*_t3*((params->d) * (params->d))/(_t2 * _t2 * _t2));
  const double d2F_dna_dgaa = _t21*(_hc1[0]*((0.8e1 / 0.3e1)*_t14*_t6 + (0.5e1 / 0.9e1)*_t14 - _t15 - _t16 - _t17) - _hc1[1]*_t12*_t22) + _t23*params->a;
  const double d2F_dgaa2 = 0;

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
  const gga_c_lyp_params *params = (const gga_c_lyp_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = _t1*params->d + 0.1e1;
  const double _t3 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = (0.5e1 / 0.24e2)*_t3;
  const double _t11 = (0.1e1 / (na * POW_1_3(na)));
  const double _t12 = params->d/(_t2 * _t2);
  const double _t13 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = (0.1e1 / (na * na * na * na));
  const double _t22 = na*params->a;
  const double _t25 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t26 = (0.4e1 / 0.9e1)*_t25;
  const double _t27 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t28 = ((params->d) * (params->d));
  const double _t32 = (0.1e1 / 0.9e1)*_t3;
  const double _t33 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = (0.55e2 / 0.27e2)*_t33;
  const double _t44 = (0.28e2 / 0.27e2)/(na * na * na * POW_1_3(na));
  const double _t45 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t46 = _t45*gaa;
  double _hc0[5];
  lyp_delta(p, _t1, _hc0);
  double _hc1[5];
  lyp_omega(p, _t1, _hc1);
  const double _t5 = _hc0[0] - 0.11e2;
  const double _t6 = -0.7e1 / 0.72e2*_hc0[0] - 0.1e1 / 0.72e2;
  const double _t7 = _t3*_t6;
  const double _t8 = 0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0];
  const double _t9 = (0.1e1 / 0.144e3)*_t3*_t5*gaa + (0.1e1 / 0.8e1)*_t3*_t8*gaa - _t4*gaa - _t7*gaa - 0.3e1 / 0.10e2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t10 = params->a*(_hc1[0]*_t9 - 0.1e1/_t2);
  const double _t15 = (0.7e1 / 0.216e3)*_hc0[1]*_t14;
  const double _t16 = (0.1e1 / 0.54e2)*_t13*_t5;
  const double _t17 = (0.1e1 / 0.3e1)*_t13*_t8;
  const double _t18 = (0.8e1 / 0.3e1)*_t13*_t6*gaa + (0.5e1 / 0.9e1)*_t13*gaa - _t15*gaa - _t16*gaa - _t17*gaa;
  const double _t19 = _hc1[1]*_t11;
  const double _t20 = (0.1e1 / 0.3e1)*_t19;
  const double _t21 = params->a*(_hc1[0]*_t18 - 0.1e1 / 0.3e1*_t11*_t12 - _t20*_t9);
  const double _t23 = (0.1e1 / 0.144e3)*_t3*_t5 + (0.1e1 / 0.8e1)*_t3*_t8 - _t4 - _t7;
  const double _t24 = _hc1[0]*_t23;
  const double _t29 = (0.2e1 / 0.3e1)*_t19;
  const double _t30 = _hc1[1]*_t9;
  const double _t31 = _hc1[2]*_t9;
  const double _t35 = (0.35e2 / 0.162e3)*_hc0[1]/pow(na, 0.5e1);
  const double _t36 = (0.7e1 / 0.648e3)*_hc0[2]/(na * na * na * na * na * POW_1_3(na));
  const double _t37 = (0.11e2 / 0.162e3)*_t33*_t5;
  const double _t38 = (0.11e2 / 0.9e1)*_t33*_t8;
  const double _t39 = (0.88e2 / 0.9e1)*_t33*_t6;
  const double _t40 = -_t34*gaa + _t35*gaa + _t36*gaa + _t37*gaa + _t38*gaa - _t39*gaa;
  const double _t41 = _hc1[0]*_t40 + _t12*_t26 - _t18*_t29 + _t26*_t30 - 0.2e1 / 0.9e1*_t27*_t28*_t3 + _t31*_t32;
  const double _t42 = (0.8e1 / 0.3e1)*_t13*_t6 + (0.5e1 / 0.9e1)*_t13 - _t15 - _t16 - _t17;
  const double _t43 = _hc1[0]*_t42 - _t20*_t23;

  const double zk = _t10;
  const double dF_dna = _t10 + _t21*na;
  const double dF_dgaa = _t22*_t24;
  const double d2F_dna2 = 0.2e1*_t21 + _t22*_t41;
  const double d2F_dna_dgaa = _t22*_t43 + _t24*params->a;
  const double d2F_dgaa2 = 0;
  const double d3F_dna3 = _t22*(_hc1[0]*(-0.679e3 / 0.486e3*_hc0[1]*gaa/pow(na, 0.6e1) - 0.7e1 / 0.54e2*_hc0[2]*gaa/(na * na * na * na * na * na * POW_1_3(na)) - 0.7e1 / 0.1944e4*_hc0[3]*gaa/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.1232e4 / 0.27e2)*_t45*_t6*gaa + (0.770e3 / 0.81e2)*_t45*gaa - 0.77e2 / 0.243e3*_t46*_t5 - 0.154e3 / 0.27e2*_t46*_t8) + (0.4e1 / 0.3e1)*_hc1[1]*_t18*_t25 + (0.1e1 / 0.3e1)*_hc1[2]*_t18*_t3 - 0.1e1 / 0.27e2*_hc1[3]*_t14*_t9 - _t12*_t44 + (0.8e1 / 0.9e1)*_t13*_t27*_t28 - 0.4e1 / 0.9e1*_t13*_t31 - 0.2e1 / 0.9e1*_t14*((params->d) * (params->d) * (params->d))/(_t2 * _t2 * _t2 * _t2) - _t19*_t40 - _t30*_t44) + 0.3e1*_t41*params->a;
  const double d3F_dna2_dgaa = _t22*(_hc1[0]*(-_t34 + _t35 + _t36 + _t37 + _t38 - _t39) + _hc1[1]*_t23*_t26 + _hc1[2]*_t23*_t32 - _t29*_t42) + 0.2e1*_t43*params->a;
  const double d3F_dna_dgaa2 = 0;
  const double d3F_dgaa3 = 0;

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
  const gga_c_lyp_params *params = (const gga_c_lyp_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = _t1*params->d + 0.1e1;
  const double _t3 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = (0.5e1 / 0.24e2)*_t3;
  const double _t11 = (0.1e1 / (na * POW_1_3(na)));
  const double _t12 = params->d/(_t2 * _t2);
  const double _t13 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = (0.1e1 / (na * na * na * na));
  const double _t22 = na*params->a;
  const double _t25 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t26 = (0.4e1 / 0.9e1)*_t25;
  const double _t27 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t28 = ((params->d) * (params->d));
  const double _t29 = _t27*_t28;
  const double _t33 = (0.1e1 / 0.9e1)*_t3;
  const double _t34 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t35 = (0.55e2 / 0.27e2)*_t34;
  const double _t36 = pow(na, -0.5e1);
  const double _t38 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t47 = 0.3e1*params->a;
  const double _t48 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t49 = (0.28e2 / 0.27e2)*_t48;
  const double _t50 = ((params->d) * (params->d) * (params->d))/(_t2 * _t2 * _t2 * _t2);
  const double _t51 = (0.4e1 / 0.9e1)*_t13;
  const double _t54 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t57 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t58 = _t57*gaa;
  const double _t68 = (0.280e3 / 0.81e2)/(na * na * na * na * POW_1_3(na));
  double _hc0[5];
  lyp_delta(p, _t1, _hc0);
  double _hc1[5];
  lyp_omega(p, _t1, _hc1);
  const double _t5 = _hc0[0] - 0.11e2;
  const double _t6 = -0.7e1 / 0.72e2*_hc0[0] - 0.1e1 / 0.72e2;
  const double _t7 = _t3*_t6;
  const double _t8 = 0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0];
  const double _t9 = (0.1e1 / 0.144e3)*_t3*_t5*gaa + (0.1e1 / 0.8e1)*_t3*_t8*gaa - _t4*gaa - _t7*gaa - 0.3e1 / 0.10e2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t10 = params->a*(_hc1[0]*_t9 - 0.1e1/_t2);
  const double _t15 = (0.7e1 / 0.216e3)*_hc0[1]*_t14;
  const double _t16 = (0.1e1 / 0.54e2)*_t13*_t5;
  const double _t17 = (0.1e1 / 0.3e1)*_t13*_t8;
  const double _t18 = (0.8e1 / 0.3e1)*_t13*_t6*gaa + (0.5e1 / 0.9e1)*_t13*gaa - _t15*gaa - _t16*gaa - _t17*gaa;
  const double _t19 = _hc1[1]*_t11;
  const double _t20 = (0.1e1 / 0.3e1)*_t19;
  const double _t21 = params->a*(_hc1[0]*_t18 - 0.1e1 / 0.3e1*_t11*_t12 - _t20*_t9);
  const double _t23 = (0.1e1 / 0.144e3)*_t3*_t5 + (0.1e1 / 0.8e1)*_t3*_t8 - _t4 - _t7;
  const double _t24 = _hc1[0]*_t23;
  const double _t30 = (0.2e1 / 0.3e1)*_t19;
  const double _t31 = _hc1[1]*_t9;
  const double _t32 = _hc1[2]*_t9;
  const double _t37 = (0.35e2 / 0.162e3)*_hc0[1]*_t36;
  const double _t39 = (0.7e1 / 0.648e3)*_hc0[2]*_t38;
  const double _t40 = (0.11e2 / 0.162e3)*_t34*_t5;
  const double _t41 = (0.11e2 / 0.9e1)*_t34*_t8;
  const double _t42 = (0.88e2 / 0.9e1)*_t34*_t6;
  const double _t43 = -_t35*gaa + _t37*gaa + _t39*gaa + _t40*gaa + _t41*gaa - _t42*gaa;
  const double _t44 = _hc1[0]*_t43 + _t12*_t26 - _t18*_t30 + _t26*_t31 - 0.2e1 / 0.9e1*_t29*_t3 + _t32*_t33;
  const double _t45 = (0.8e1 / 0.3e1)*_t13*_t6 + (0.5e1 / 0.9e1)*_t13 - _t15 - _t16 - _t17;
  const double _t46 = _hc1[0]*_t45 - _t20*_t23;
  const double _t52 = _hc1[3]*_t14;
  const double _t53 = (0.1e1 / 0.27e2)*_t52;
  const double _t55 = (0.679e3 / 0.486e3)*_hc0[1]/pow(na, 0.6e1);
  const double _t56 = (0.7e1 / 0.54e2)*_hc0[2]/(na * na * na * na * na * na * POW_1_3(na));
  const double _t59 = (0.7e1 / 0.1944e4)*_hc0[3];
  const double _t60 = (0.77e2 / 0.243e3)*_t5*_t54;
  const double _t61 = (0.154e3 / 0.27e2)*_t54*_t8;
  const double _t62 = (0.1232e4 / 0.27e2)*_t54*_t6*gaa + (0.770e3 / 0.81e2)*_t54*gaa - _t55*gaa - _t56*gaa - _t58*_t59 - _t60*gaa - _t61*gaa;
  const double _t63 = _hc1[0]*_t62 + (0.4e1 / 0.3e1)*_hc1[1]*_t18*_t25 + (0.1e1 / 0.3e1)*_hc1[2]*_t18*_t3 - _t12*_t49 + (0.8e1 / 0.9e1)*_t13*_t27*_t28 - 0.2e1 / 0.9e1*_t14*_t50 - _t19*_t43 - _t31*_t49 - _t32*_t51 - _t53*_t9;
  const double _t64 = _hc1[1]*_t23;
  const double _t65 = _hc1[2]*_t23;
  const double _t66 = -_t35 + _t37 + _t39 + _t40 + _t41 - _t42;
  const double _t67 = _hc1[0]*_t66 + _t26*_t64 - _t30*_t45 + _t33*_t65;

  const double zk = _t10;
  const double dF_dna = _t10 + _t21*na;
  const double dF_dgaa = _t22*_t24;
  const double d2F_dna2 = 0.2e1*_t21 + _t22*_t44;
  const double d2F_dna_dgaa = _t22*_t46 + _t24*params->a;
  const double d2F_dgaa2 = 0;
  const double d3F_dna3 = _t22*_t63 + _t44*_t47;
  const double d3F_dna2_dgaa = _t22*_t67 + 0.2e1*_t46*params->a;
  const double d3F_dna_dgaa2 = 0;
  const double d3F_dgaa3 = 0;
  const double d4F_dna4 = _t22*(_hc1[0]*((0.7189e4 / 0.729e3)*_hc0[1]*gaa/pow(na, 0.7e1) + (0.938e3 / 0.729e3)*_hc0[2]*gaa/(na * na * na * na * na * na * na * POW_1_3(na)) + (0.49e2 / 0.729e3)*_hc0[3]*gaa/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.7e1 / 0.5832e4)*_hc0[4]*gaa/pow(na, 0.8e1) + (0.1309e4 / 0.729e3)*_t5*_t58 - 0.20944e5 / 0.81e2*_t58*_t6 + (0.2618e4 / 0.81e2)*_t58*_t8 - 0.13090e5 / 0.243e3*_t58) - 0.112e3 / 0.27e2*_hc1[1]*_t18*_t48 + (0.8e1 / 0.3e1)*_hc1[1]*_t25*_t43 - 0.16e2 / 0.9e1*_hc1[2]*_t13*_t18 + (0.2e1 / 0.3e1)*_hc1[2]*_t3*_t43 + (0.8e1 / 0.27e2)*_hc1[3]*_t36*_t9 + (0.1e1 / 0.81e2)*_hc1[4]*_t38*_t9 + _t12*_t68 - 0.4e1 / 0.27e2*_t18*_t52 - 0.4e1 / 0.3e1*_t19*_t62 - 0.320e3 / 0.81e2*_t29*_t34 + _t31*_t68 + (0.160e3 / 0.81e2)*_t32*_t34 + (0.16e2 / 0.9e1)*_t36*_t50 - 0.8e1 / 0.27e2*_t38*((params->d) * (params->d) * (params->d) * (params->d))/pow(_t2, 0.5e1)) + 0.4e1*_t63*params->a;
  const double d4F_dna3_dgaa = _t22*(_hc1[0]*((0.1232e4 / 0.27e2)*_t54*_t6 + (0.770e3 / 0.81e2)*_t54 - _t55 - _t56 - _t57*_t59 - _t60 - _t61) + (0.4e1 / 0.3e1)*_hc1[1]*_t25*_t45 + (0.1e1 / 0.3e1)*_hc1[2]*_t3*_t45 - _t19*_t66 - _t23*_t53 - _t49*_t64 - _t51*_t65) + _t47*_t67;
  const double d4F_dna2_dgaa2 = 0;
  const double d4F_dna_dgaa3 = 0;
  const double d4F_dgaa4 = 0;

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
  const gga_c_lyp_params *params = (const gga_c_lyp_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = (0.1e1 / (_t1 * _t1));
  const double _t4 = 0.4e1*_t3;
  const double _t5 = na*nb;
  const double _t6 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t7 = _t3*_t5;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t10 = _t8*(-_t9 + 0.2e1*na) <= 0;
  const double _t11 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = 0.4e1*_t13*_t6;
  const double _t15 = my_piecewise3(_t10, _t11, _t12*_t14);
  const double _t16 = _t8*(-_t9 + 0.2e1*nb) <= 0;
  const double _t17 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t18 = my_piecewise3(_t16, _t11, _t14*_t17);
  const double _t19 = M_CBRT2;
  const double _t20 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t21 = 0.8e1*_t13/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t22 = (0.1e1 / (_t12));
  const double _t23 = _t22*gaa;
  const double _t24 = (0.1e1 / (_t17));
  const double _t25 = _t24*gbb;
  const double _t26 = _t15*_t23;
  const double _t27 = _t18*_t25;
  const double _t28 = ((p->zeta_threshold) * (p->zeta_threshold));
  double _hc0[5];
  lyp_delta(p, _t2, _hc0);
  double _hc1[5];
  lyp_omega(p, _t2, _hc1);

  const double zk = params->a*(_hc1[0]*((0.1e1 / 0.8e1)*_t19*_t3*na*nb*(0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0])*(_t26 + _t27) + (0.1e1 / 0.144e3)*_t19*_t3*na*nb*(_hc0[0] - 0.11e2)*(_t23*my_piecewise3(_t10, _t20, _t21*(na * na * na * POW_1_3(na) * POW_1_3(na))) + _t25*my_piecewise3(_t16, _t20, _t21*(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)))) - 0.1e1 / 0.8e1*_t19*((0.2e1 / 0.3e1)*_t15*_t22*gaa + (0.2e1 / 0.3e1)*_t18*_t24*gbb - 0.1e1 / 0.4e1*_t26*my_piecewise3(_t16, _t28, _t4*(nb * nb)) - 0.1e1 / 0.4e1*_t27*my_piecewise3(_t10, _t28, _t4*(na * na))) - _t6*((0.1e1 / 0.18e2)*_t7*(0.47e2 - 0.7e1*_hc0[0]) - 0.2e1 / 0.3e1)*(gaa + 0.2e1*gab + gbb) - 0.3e1 / 0.5e1*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_t7*(_t15 + _t18)) - _t4*_t5/(_t2*params->d + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lyp_params *params = (const gga_c_lyp_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = _t2*params->d + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = (0.1e1 / (_t1 * _t1));
  const double _t6 = 0.4e1*_t5;
  const double _t7 = _t4*_t6;
  const double _t8 = _t7*nb;
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t13 = (0.1e1 / 0.18e2)*_t5;
  const double _t17 = (0.1e1 / (_t1));
  const double _t18 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t19 = _t17*(-_t18 + 0.2e1*na) <= 0;
  const double _t20 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t21 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t22 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t23 = _t21*_t22;
  const double _t24 = 0.4e1*_t10;
  const double _t25 = my_piecewise3(_t19, _t20, _t23*_t24);
  const double _t26 = _t17*(-_t18 + 0.2e1*nb) <= 0;
  const double _t27 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t28 = _t21*_t27;
  const double _t29 = my_piecewise3(_t26, _t20, _t24*_t28);
  const double _t30 = _t25 + _t29;
  const double _t31 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t32 = (M_PI * M_CBRTPI);
  const double _t33 = (0.3e1 / 0.5e1)*_t31*_t32;
  const double _t34 = _t30*_t33;
  const double _t35 = na*nb;
  const double _t36 = _t35*_t5;
  const double _t37 = M_CBRT2;
  const double _t39 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t40 = (na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t41 = _t21*_t40;
  const double _t42 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t43 = 0.8e1*_t42;
  const double _t44 = my_piecewise3(_t19, _t39, _t41*_t43);
  const double _t45 = (0.1e1 / (_t22));
  const double _t46 = _t45*gaa;
  const double _t47 = (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t48 = _t21*_t47;
  const double _t49 = my_piecewise3(_t26, _t39, _t43*_t48);
  const double _t50 = (0.1e1 / (_t27));
  const double _t51 = _t50*gbb;
  const double _t52 = _t44*_t46 + _t49*_t51;
  const double _t54 = _t25*_t46;
  const double _t55 = _t29*_t51;
  const double _t56 = _t54 + _t55;
  const double _t57 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t58 = (nb * nb);
  const double _t59 = my_piecewise3(_t26, _t57, _t58*_t6);
  const double _t60 = (0.1e1 / 0.4e1)*_t59;
  const double _t61 = (na * na);
  const double _t62 = my_piecewise3(_t19, _t57, _t6*_t61);
  const double _t63 = (0.1e1 / 0.4e1)*_t62;
  const double _t64 = (0.1e1 / 0.8e1)*_t37;
  const double _t67 = (0.32e2 / 0.3e1)*_t42;
  const double _t68 = _t28*_t67;
  const double _t69 = my_piecewise3(_t26, 0, -_t68);
  const double _t70 = (0.1e1 / (_t40));
  const double _t71 = _t70*gaa;
  const double _t72 = _t25*_t71;
  const double _t73 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t74 = _t23*_t67;
  const double _t75 = my_piecewise3(_t19, 0, (0.32e2 / 0.3e1)*_t10*_t21*_t73 - _t74);
  const double _t76 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t77 = 0.8e1*_t76;
  const double _t78 = _t58*_t77;
  const double _t79 = (0.1e1 / 0.4e1)*_t54;
  const double _t80 = _t51*_t69;
  const double _t81 = _t61*_t77;
  const double _t82 = (0.1e1 / 0.4e1)*_t55;
  const double _t83 = _t46*_t75;
  const double _t84 = _t76*na;
  const double _t85 = _t35/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t88 = _t10*_t9;
  const double _t89 = _t5*nb;
  const double _t92 = _t37*_t52;
  const double _t95 = _t33*_t36;
  const double _t98 = (0.88e2 / 0.3e1)/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t99 = _t48*_t98;
  const double _t100 = _t41*_t98;
  const double _t103 = _t84*nb;
  const double _t107 = _t1*params->a;
  const double _t108 = my_piecewise3(_t19, 0, -_t74);
  const double _t109 = (0.1e1 / (_t47));
  const double _t110 = _t109*gbb;
  const double _t111 = _t110*_t29;
  const double _t112 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t113 = my_piecewise3(_t26, 0, (0.32e2 / 0.3e1)*_t10*_t112*_t21 - _t68);
  const double _t114 = _t108*_t46;
  const double _t115 = _t113*_t51;
  const double _t116 = _t5*na;
  const double _t117 = (0.1e1 / (_t73));
  const double _t119 = _t116/_t112;
  double _hc0[5];
  lyp_delta(p, _t2, _hc0);
  double _hc1[5];
  lyp_omega(p, _t2, _hc1);
  const double _t11 = 0.47e2 - 0.7e1*_hc0[0];
  const double _t12 = _t11*nb;
  const double _t14 = _t12*_t13;
  const double _t15 = _t14*na - 0.2e1 / 0.3e1;
  const double _t16 = _t10*_t15;
  const double _t38 = _hc0[0] - 0.11e2;
  const double _t53 = 0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0];
  const double _t65 = -_t16*_t9 - _t34*_t36 + (0.1e1 / 0.144e3)*_t37*_t38*_t5*_t52*na*nb + (0.1e1 / 0.8e1)*_t37*_t5*_t53*_t56*na*nb - _t64*((0.2e1 / 0.3e1)*_t25*_t45*gaa + (0.2e1 / 0.3e1)*_t29*_t50*gbb - _t54*_t60 - _t55*_t63);
  const double _t66 = params->a*(_hc1[0]*_t65 - _t8*na);
  const double _t86 = _hc0[1]*_t85;
  const double _t87 = -0.1e1 / 0.9e1*_t12*_t84 + (0.7e1 / 0.54e2)*_t86;
  const double _t90 = _t53*_t56;
  const double _t91 = _t64*_t90;
  const double _t93 = _t38*_t92;
  const double _t94 = (0.1e1 / 0.144e3)*_t93;
  const double _t96 = _t53*_t64;
  const double _t97 = _t36*_t96;
  const double _t101 = (0.1e1 / 0.144e3)*_t37*_t38;
  const double _t102 = _t101*_t36;
  const double _t104 = (0.1e1 / 0.432e3)*_t86;
  const double _t105 = (0.6e1 / 0.5e1)*_t103*_t30*_t31*_t32 - 0.1e1 / 0.4e1*_t103*_t37*_t90 - 0.1e1 / 0.72e2*_t103*_t93 + _t104*_t37*_t56 - _t104*_t92 + (0.8e1 / 0.3e1)*_t15*_t42*_t9;
  const double _t106 = (0.1e1 / 0.3e1)*_hc1[1]*_t65/(_t1 * POW_1_3(_t1)) - 0.8e1*_t4*_t76*na*nb + (0.4e1 / 0.3e1)*_t85*params->d/(_t3 * _t3);
  const double _t118 = _hc1[0]*_t107;

  const double zk = _t66;
  const double dF_dna = _t107*(_hc1[0]*(_t102*(-0.8e1 / 0.3e1*_t44*_t71 + _t46*my_piecewise3(_t19, 0, -_t100 + (0.88e2 / 0.3e1)*_t21*_t22*_t42) + _t51*my_piecewise3(_t26, 0, -_t99)) + _t105 - _t34*_t89 - _t64*((0.2e1 / 0.3e1)*_t25*_t59*_t70*gaa + (0.2e1 / 0.3e1)*_t45*_t75*gaa + (0.2e1 / 0.3e1)*_t50*_t69*gbb - _t60*_t83 - _t63*_t80 - 0.16e2 / 0.9e1*_t72 - _t79*my_piecewise3(_t26, 0, -_t78) - _t82*my_piecewise3(_t19, 0, 0.8e1*_t5*na - _t81)) - _t88*(_t14 + _t87) + _t89*_t91 + _t89*_t94 - _t95*(_t69 + _t75) + _t97*(-0.8e1 / 0.3e1*_t72 + _t80 + _t83)) - _t106 - _t8) + _t66;
  const double dF_dnb = _t107*(_hc1[0]*(_t102*(-0.8e1 / 0.3e1*_t110*_t49 + _t46*my_piecewise3(_t19, 0, -_t100) + _t51*my_piecewise3(_t26, 0, (0.88e2 / 0.3e1)*_t21*_t27*_t42 - _t99)) + _t105 - _t116*_t34 + _t116*_t91 + _t116*_t94 - _t64*((0.2e1 / 0.3e1)*_t108*_t45*gaa + (0.2e1 / 0.3e1)*_t109*_t29*_t62*gbb - 0.16e2 / 0.9e1*_t111 + (0.2e1 / 0.3e1)*_t113*_t50*gbb - _t114*_t60 - _t115*_t63 - _t79*my_piecewise3(_t26, 0, 0.8e1*_t5*nb - _t78) - _t82*my_piecewise3(_t19, 0, -_t81)) - _t88*(_t11*_t13*na + _t87) - _t95*(_t108 + _t113) + _t97*(-0.8e1 / 0.3e1*_t111 + _t114 + _t115)) - _t106 - _t7*na) + _t66;
  const double dF_dgaa = _t118*((0.1e1 / 0.8e1)*_t117*_t25*_t37*_t5*_t53*nb + (0.1e1 / 0.144e3)*_t117*_t37*_t38*_t44*_t5*nb - _t16 - _t64*(-_t25*_t45*_t60 + (0.2e1 / 0.3e1)*_t25*_t45));
  const double dF_dgab = -0.2e1*_hc1[0]*_t15*params->a/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double dF_dgbb = _t118*(_t101*_t119*_t49 + _t119*_t29*_t96 - _t16 - _t64*(-_t29*_t50*_t63 + (0.2e1 / 0.3e1)*_t29*_t50));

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
  const gga_c_lyp_params *params = (const gga_c_lyp_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = _t2*params->d + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = (0.1e1 / (_t1 * _t1));
  const double _t6 = 0.4e1*_t5;
  const double _t7 = _t4*_t6;
  const double _t8 = _t7*nb;
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t16 = na*nb;
  const double _t17 = (0.1e1 / (_t1));
  const double _t18 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t19 = _t17*(-_t18 + 0.2e1*na) <= 0;
  const double _t20 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t21 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t22 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t23 = _t21*_t22;
  const double _t24 = 0.4e1*_t10;
  const double _t25 = my_piecewise3(_t19, _t20, _t23*_t24);
  const double _t26 = _t17*(-_t18 + 0.2e1*nb) <= 0;
  const double _t27 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t28 = _t21*_t27;
  const double _t29 = my_piecewise3(_t26, _t20, _t24*_t28);
  const double _t30 = _t25 + _t29;
  const double _t31 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t32 = (M_PI * M_CBRTPI);
  const double _t33 = _t31*_t32;
  const double _t34 = _t33*_t5;
  const double _t35 = (0.3e1 / 0.5e1)*_t34;
  const double _t36 = _t30*_t35;
  const double _t37 = M_CBRT2;
  const double _t39 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t40 = (na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t41 = _t21*_t40;
  const double _t42 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t43 = 0.8e1*_t42;
  const double _t44 = my_piecewise3(_t19, _t39, _t41*_t43);
  const double _t45 = (0.1e1 / (_t22));
  const double _t46 = _t45*gaa;
  const double _t47 = (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t48 = _t21*_t47;
  const double _t49 = my_piecewise3(_t26, _t39, _t43*_t48);
  const double _t50 = (0.1e1 / (_t27));
  const double _t51 = _t50*gbb;
  const double _t52 = _t44*_t46 + _t49*_t51;
  const double _t54 = _t25*_t46;
  const double _t55 = _t29*_t51;
  const double _t56 = _t54 + _t55;
  const double _t57 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t58 = (nb * nb);
  const double _t59 = my_piecewise3(_t26, _t57, _t58*_t6);
  const double _t60 = (0.1e1 / 0.4e1)*_t59;
  const double _t61 = (na * na);
  const double _t62 = my_piecewise3(_t19, _t57, _t6*_t61);
  const double _t63 = (0.1e1 / 0.4e1)*_t62;
  const double _t64 = (0.1e1 / 0.8e1)*_t37;
  const double _t67 = (0.32e2 / 0.3e1)*_t42;
  const double _t68 = _t28*_t67;
  const double _t69 = my_piecewise3(_t26, 0, -_t68);
  const double _t70 = (0.1e1 / (_t40));
  const double _t71 = _t25*_t70;
  const double _t72 = (0.16e2 / 0.9e1)*_t71;
  const double _t73 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t74 = _t23*_t67;
  const double _t75 = my_piecewise3(_t19, 0, (0.32e2 / 0.3e1)*_t10*_t21*_t73 - _t74);
  const double _t76 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t77 = 0.8e1*_t76;
  const double _t78 = _t58*_t77;
  const double _t79 = my_piecewise3(_t26, 0, -_t78);
  const double _t80 = (0.1e1 / 0.4e1)*_t54;
  const double _t81 = _t51*_t69;
  const double _t82 = _t61*_t77;
  const double _t83 = my_piecewise3(_t19, 0, 0.8e1*_t5*na - _t82);
  const double _t84 = (0.1e1 / 0.4e1)*_t55;
  const double _t85 = _t45*_t75;
  const double _t86 = _t85*gaa;
  const double _t87 = _t76*na;
  const double _t90 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t97 = _t5*_t64;
  const double _t99 = _t37*_t52;
  const double _t101 = (0.1e1 / 0.144e3)*_t5;
  const double _t103 = _t69 + _t75;
  const double _t104 = _t103*_t35;
  const double _t105 = (0.8e1 / 0.3e1)*_t71;
  const double _t106 = -_t105*gaa + _t81 + _t86;
  const double _t109 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t110 = (0.88e2 / 0.3e1)*_t109;
  const double _t111 = _t110*_t48;
  const double _t112 = my_piecewise3(_t26, 0, -_t111);
  const double _t113 = (0.8e1 / 0.3e1)*_t70;
  const double _t114 = _t113*_t44;
  const double _t115 = _t110*_t41;
  const double _t116 = my_piecewise3(_t19, 0, -_t115 + (0.88e2 / 0.3e1)*_t21*_t22*_t42);
  const double _t117 = _t116*_t45;
  const double _t118 = _t112*_t51 - _t114*gaa + _t117*gaa;
  const double _t121 = _t16*_t37;
  const double _t128 = (0.1e1 / 0.432e3)*_t99;
  const double _t130 = _t37*_t56;
  const double _t131 = (0.1e1 / 0.432e3)*_t130;
  const double _t133 = _t30*_t33;
  const double _t134 = (0.6e1 / 0.5e1)*_t133*_t87;
  const double _t139 = (0.1e1 / (_t3 * _t3));
  const double _t140 = _t139*params->d;
  const double _t141 = _t140*_t90;
  const double _t144 = my_piecewise3(_t19, 0, -_t74);
  const double _t145 = (0.1e1 / (_t47));
  const double _t146 = _t145*_t29;
  const double _t147 = (0.16e2 / 0.9e1)*_t146;
  const double _t148 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t149 = my_piecewise3(_t26, 0, (0.32e2 / 0.3e1)*_t10*_t148*_t21 - _t68);
  const double _t150 = _t144*_t46;
  const double _t151 = my_piecewise3(_t19, 0, -_t82);
  const double _t152 = my_piecewise3(_t26, 0, 0.8e1*_t5*nb - _t78);
  const double _t153 = _t149*_t50;
  const double _t154 = _t153*gbb;
  const double _t157 = _t144 + _t149;
  const double _t158 = _t157*_t35;
  const double _t159 = (0.8e1 / 0.3e1)*_t146;
  const double _t160 = _t150 + _t154 - _t159*gbb;
  const double _t163 = my_piecewise3(_t19, 0, -_t115);
  const double _t164 = (0.8e1 / 0.3e1)*_t145;
  const double _t165 = _t164*_t49;
  const double _t166 = my_piecewise3(_t26, 0, -_t111 + (0.88e2 / 0.3e1)*_t21*_t27*_t42);
  const double _t167 = _t166*_t50;
  const double _t168 = _t163*_t46 - _t165*gbb + _t167*gbb;
  const double _t173 = (0.1e1 / (_t73));
  const double _t174 = _t25*_t45;
  const double _t176 = _t1*params->a;
  const double _t180 = (0.1e1 / (_t148));
  const double _t181 = _t180*_t49;
  const double _t182 = _t37*na;
  const double _t186 = _t180*_t29;
  const double _t188 = _t29*_t50;
  const double _t190 = (0.352e3 / 0.9e1)*_t109;
  const double _t191 = _t190*_t28;
  const double _t192 = my_piecewise3(_t26, 0, _t191);
  const double _t193 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t194 = _t70*gaa;
  const double _t195 = _t194*_t75;
  const double _t196 = (0.160e3 / 0.9e1)*_t10*_t21;
  const double _t197 = _t21*_t42*_t73;
  const double _t198 = _t190*_t23;
  const double _t199 = my_piecewise3(_t19, 0, _t196*(POW_1_3(na) * POW_1_3(na)) - 0.512e3 / 0.9e1*_t197 + _t198);
  const double _t200 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t201 = 0.24e2*_t200;
  const double _t202 = _t201*_t58;
  const double _t203 = _t192*_t51;
  const double _t204 = _t193*gaa;
  const double _t205 = _t204*_t25;
  const double _t206 = 0.8e1*_t5;
  const double _t207 = _t201*_t61;
  const double _t208 = _t199*_t46;
  const double _t209 = _t76*nb;
  const double _t211 = _t109*_t16;
  const double _t213 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t214 = _t16*_t213;
  const double _t217 = _t10*_t9;
  const double _t221 = (0.6e1 / 0.5e1)*_t34;
  const double _t222 = _t103*nb;
  const double _t223 = _t37*nb;
  const double _t224 = _t223*_t87;
  const double _t225 = (0.1e1 / 0.2e1)*_t224;
  const double _t226 = (0.1232e4 / 0.9e1)/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t227 = _t226*_t48;
  const double _t228 = _t109*_t23;
  const double _t229 = _t226*_t41;
  const double _t230 = (0.1e1 / 0.36e2)*_t224;
  const double _t232 = _t16*_t35;
  const double _t238 = _t16*_t200;
  const double _t239 = (0.18e2 / 0.5e1)*_t133*_t238;
  const double _t241 = 0.16e2*_t209;
  const double _t243 = _t141*nb;
  const double _t244 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t245 = _t16*_t201*_t4;
  const double _t246 = (0.8e1 / 0.9e1)*_t211*((params->d) * (params->d))/(_t3 * _t3 * _t3);
  const double _t248 = _t141*na;
  const double _t249 = _t42*_t9;
  const double _t251 = _t33*_t87;
  const double _t252 = my_piecewise3(_t19, 0, -0.256e3 / 0.9e1*_t197 + _t198);
  const double _t253 = _t148*_t21*_t42;
  const double _t254 = my_piecewise3(_t26, 0, _t191 - 0.256e3 / 0.9e1*_t253);
  const double _t257 = _t113*gaa;
  const double _t258 = _t109*_t28;
  const double _t261 = _t69*gbb;
  const double _t262 = _t252*_t46;
  const double _t263 = _t254*_t51;
  const double _t265 = 0.16e2*_t87;
  const double _t266 = my_piecewise3(_t19, 0, _t198);
  const double _t267 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t268 = _t145*gbb;
  const double _t269 = _t149*_t268;
  const double _t270 = my_piecewise3(_t26, 0, _t191 + _t196*(POW_1_3(nb) * POW_1_3(nb)) - 0.512e3 / 0.9e1*_t253);
  const double _t271 = _t266*_t46;
  const double _t272 = _t267*gbb;
  const double _t273 = _t272*_t29;
  const double _t274 = _t270*_t51;
  const double _t277 = (0.1e1 / 0.4e1)*_t174;
  const double _t281 = _t173*_t25;
  const double _t282 = _t209*_t37;
  const double _t284 = _t173*_t44;
  const double _t293 = (0.1e1 / 0.4e1)*_t188;
  const double _t295 = _t37*_t87;
  double _hc0[5];
  lyp_delta(p, _t2, _hc0);
  double _hc1[5];
  lyp_omega(p, _t2, _hc1);
  const double _t11 = 0.47e2 - 0.7e1*_hc0[0];
  const double _t12 = (0.1e1 / 0.18e2)*_t11*_t5;
  const double _t13 = _t12*nb;
  const double _t14 = _t13*na - 0.2e1 / 0.3e1;
  const double _t15 = _t10*_t14;
  const double _t38 = _hc0[0] - 0.11e2;
  const double _t53 = 0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0];
  const double _t65 = -_t15*_t9 - _t16*_t36 + (0.1e1 / 0.144e3)*_t37*_t38*_t5*_t52*na*nb + (0.1e1 / 0.8e1)*_t37*_t5*_t53*_t56*na*nb - _t64*((0.2e1 / 0.3e1)*_t25*_t45*gaa + (0.2e1 / 0.3e1)*_t29*_t50*gbb - _t54*_t60 - _t55*_t63);
  const double _t66 = params->a*(_hc1[0]*_t65 - _t8*na);
  const double _t88 = _t11*_t87;
  const double _t89 = (0.1e1 / 0.9e1)*_t88;
  const double _t91 = _hc0[1]*_t90;
  const double _t92 = _t91*nb;
  const double _t93 = -_t89*nb + (0.7e1 / 0.54e2)*_t92*na;
  const double _t94 = _t13 + _t93;
  const double _t95 = _t10*_t94;
  const double _t96 = _t53*_t56;
  const double _t98 = _t96*_t97;
  const double _t100 = _t38*_t99;
  const double _t102 = _t100*_t101;
  const double _t107 = _t106*_t53;
  const double _t108 = _t107*_t97;
  const double _t119 = _t118*_t38;
  const double _t120 = _t101*_t119;
  const double _t122 = (0.8e1 / 0.3e1)*_t14*_t42;
  const double _t123 = _t37*_t96;
  const double _t124 = _t123*_t87;
  const double _t125 = (0.1e1 / 0.4e1)*_t124;
  const double _t126 = _t100*_t87;
  const double _t127 = (0.1e1 / 0.72e2)*_t126;
  const double _t129 = _t128*_t92;
  const double _t132 = _t131*_t92;
  const double _t135 = _t122*_t9 - _t125*nb - _t127*nb - _t129*na + _t132*na + _t134*nb;
  const double _t136 = _t102*nb - _t104*_t16 + _t108*_t16 + _t120*_t121 + _t135 - _t36*nb - _t64*((0.2e1 / 0.3e1)*_t25*_t59*_t70*gaa + (0.2e1 / 0.3e1)*_t45*_t75*gaa + (0.2e1 / 0.3e1)*_t50*_t69*gbb - _t60*_t86 - _t63*_t81 - _t72*gaa - _t79*_t80 - _t83*_t84) - _t9*_t95 + _t98*nb;
  const double _t137 = _hc1[1]/(_t1 * POW_1_3(_t1));
  const double _t138 = (0.1e1 / 0.3e1)*_t137;
  const double _t142 = _t138*_t65 + (0.4e1 / 0.3e1)*_t141*_t16 - 0.8e1*_t4*_t76*na*nb;
  const double _t143 = params->a*(_hc1[0]*_t136 - _t142 - _t8);
  const double _t155 = _t12*na + _t93;
  const double _t156 = _t10*_t155;
  const double _t161 = _t160*_t53;
  const double _t162 = _t161*_t97;
  const double _t169 = _t168*_t38;
  const double _t170 = _t101*_t169;
  const double _t171 = _t102*na + _t121*_t170 + _t135 - _t156*_t9 - _t158*_t16 + _t16*_t162 - _t36*na - _t64*((0.2e1 / 0.3e1)*_t144*_t45*gaa + (0.2e1 / 0.3e1)*_t145*_t29*_t62*gbb - _t147*gbb + (0.2e1 / 0.3e1)*_t149*_t50*gbb - _t150*_t60 - _t151*_t84 - _t152*_t80 - _t154*_t63) + _t98*na;
  const double _t172 = params->a*(_hc1[0]*_t171 - _t142 - _t7*na);
  const double _t175 = -_t15 + (0.1e1 / 0.8e1)*_t173*_t25*_t37*_t5*_t53*nb + (0.1e1 / 0.144e3)*_t173*_t37*_t38*_t44*_t5*nb - _t64*(-_t174*_t60 + (0.2e1 / 0.3e1)*_t25*_t45);
  const double _t177 = _hc1[0]*_t176;
  const double _t178 = _hc1[0]*params->a;
  const double _t179 = 0.2e1*_t178;
  const double _t183 = _t101*_t38;
  const double _t184 = _t182*_t183;
  const double _t185 = _t53*_t97;
  const double _t187 = _t185*_t186;
  const double _t189 = -_t15 + _t181*_t184 + _t187*na - _t64*(-_t188*_t63 + (0.2e1 / 0.3e1)*_t29*_t50);
  const double _t210 = _t11*_t209;
  const double _t212 = _hc0[2]*_t211;
  const double _t215 = _hc0[1]*_t214;
  const double _t216 = -0.1e1 / 0.3e1*_t11*_t200*na*nb + (0.7e1 / 0.162e3)*_t212 + (0.56e2 / 0.81e2)*_t215;
  const double _t218 = _t123*_t209;
  const double _t219 = _t100*_t209;
  const double _t220 = (0.1e1 / 0.216e3)*_t92;
  const double _t231 = _t182*_t220;
  const double _t233 = (0.88e2 / 0.9e1)*_t109*_t14*_t9;
  const double _t234 = (0.1e1 / 0.81e2)*_t215;
  const double _t235 = _t130*_t234;
  const double _t236 = (0.1e1 / 0.1296e4)*_t212;
  const double _t237 = _t130*_t236;
  const double _t240 = -0.1e1 / 0.81e2*_hc0[1]*_t213*_t37*_t52*na*nb - 0.1e1 / 0.1296e4*_hc0[2]*_t109*_t37*_t52*na*nb - 0.1e1 / 0.24e2*_t200*_t37*_t38*_t52*na*nb - 0.3e1 / 0.4e1*_t200*_t37*_t53*_t56*na*nb + _t233 + _t235 + _t237 + _t239;
  const double _t242 = (0.2e1 / 0.3e1)*_t137;
  const double _t247 = (0.4e1 / 0.9e1)*_hc1[1]*_t244*_t65 + (0.1e1 / 0.9e1)*_hc1[2]*_t10*_t65 + (0.64e2 / 0.9e1)*_t140*_t214 - _t245 - _t246;
  const double _t250 = _t91*na;
  const double _t255 = (0.1e1 / 0.432e3)*_t92;
  const double _t256 = _t182*_t255;
  const double _t259 = _t183*_t37;
  const double _t260 = _t16*_t259;
  const double _t264 = _t16*_t185;
  const double _t275 = _t175*_t178;
  const double _t276 = -_t138*_t175;
  const double _t278 = _t185*nb;
  const double _t279 = _t183*_t223;
  const double _t280 = _t122 - _t95;
  const double _t283 = (0.1e1 / 0.4e1)*_t53;
  const double _t285 = (0.1e1 / 0.72e2)*_t38;
  const double _t286 = _t255*_t37;
  const double _t287 = -_t281*_t282*_t283 + _t281*_t286 - _t282*_t284*_t285 - _t284*_t286;
  const double _t288 = _t15*_t179;
  const double _t289 = (0.2e1 / 0.3e1)*_hc1[1]*_t14*_t200;
  const double _t290 = -0.16e2 / 0.3e1*_t14*_t42;
  const double _t291 = _t178*_t189;
  const double _t292 = -_t138*_t189;
  const double _t294 = _t185*na;
  const double _t296 = (0.1e1 / 0.432e3)*_t250*_t37;
  const double _t297 = -_t181*_t285*_t295 - _t181*_t296 - _t186*_t283*_t295 + _t186*_t296;
  const double _t298 = _t122 - _t156;

  const double zk = _t66;
  const double dF_dna = _t1*_t143 + _t66;
  const double dF_dnb = _t1*_t172 + _t66;
  const double dF_dgaa = _t175*_t177;
  const double dF_dgab = -_t14*_t179/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double dF_dgbb = _t177*_t189;
  const double d2F_dna2 = 0.2e1*_t143 + _t176*(_hc1[0]*((0.1e1 / 0.216e3)*_hc0[1]*_t106*_t37*_t90*na*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t37*_t56*_t90*nb + (0.12e2 / 0.5e1)*_t103*_t31*_t32*_t76*na*nb + (0.1e1 / 0.4e1)*_t106*_t37*_t5*_t53*nb - _t107*_t225 - _t118*_t231 + (0.1e1 / 0.72e2)*_t118*_t37*_t38*_t5*nb - _t119*_t230 - _t217*((0.7e1 / 0.27e2)*_hc0[1]*_t90*nb - 0.2e1 / 0.9e1*_t210 - _t216) - 0.1e1 / 0.2e1*_t218 - 0.1e1 / 0.36e2*_t219 - _t220*_t99 - _t221*_t222 - _t232*(_t192 + _t199) - _t240 + (0.12e2 / 0.5e1)*_t30*_t31*_t32*_t76*nb + (0.1e1 / 0.144e3)*_t37*_t38*_t5*na*nb*(-0.16e2 / 0.3e1*_t116*_t194 + (0.88e2 / 0.9e1)*_t204*_t44 + _t46*my_piecewise3(_t19, 0, (0.704e3 / 0.9e1)*_t197 - 0.1936e4 / 0.9e1*_t228 + _t229) + _t51*my_piecewise3(_t26, 0, _t227)) + (0.1e1 / 0.8e1)*_t37*_t5*_t53*na*nb*(-0.16e2 / 0.3e1*_t195 + _t203 + (0.88e2 / 0.9e1)*_t205 + _t208) + (0.16e2 / 0.3e1)*_t42*_t9*_t94 - _t64*((0.2e1 / 0.3e1)*_t192*_t50*gbb + (0.176e3 / 0.27e2)*_t193*_t25*gaa - 0.32e2 / 0.9e1*_t195 + (0.2e1 / 0.3e1)*_t199*_t45*gaa - _t203*_t63 - 0.22e2 / 0.9e1*_t205*_t59 - _t208*_t60 + (0.4e1 / 0.3e1)*_t25*_t70*_t79*gaa + (0.4e1 / 0.3e1)*_t59*_t70*_t75*gaa - 0.1e1 / 0.2e1*_t79*_t86 - _t80*my_piecewise3(_t26, 0, _t202) - 0.1e1 / 0.2e1*_t81*_t83 - _t84*my_piecewise3(_t19, 0, _t206 + _t207 - 0.32e2*_t87))) - _t136*_t242 + _t241*_t4 - 0.8e1 / 0.3e1*_t243 + _t247);
  const double d2F_dna_dnb = _t143 + _t172 + _t176*(_hc1[0]*((0.1e1 / 0.24e2)*_t100*_t238 + _t102 - _t104*na + _t106*_t256 - 0.1e1 / 0.4e1*_t107*_t224 + _t108*na - _t118*_t256 - 0.1e1 / 0.72e2*_t119*_t224 + _t120*_t182 + (0.3e1 / 0.4e1)*_t123*_t238 - _t125 - _t127 - _t128*_t250 - _t129 + _t131*_t250 + _t132 + (0.6e1 / 0.5e1)*_t133*_t209 + _t134 + (0.8e1 / 0.3e1)*_t155*_t249 + (0.6e1 / 0.5e1)*_t157*_t251*nb - _t158*nb + _t160*_t256 - 0.1e1 / 0.4e1*_t161*_t224 + _t162*nb - _t168*_t256 - 0.1e1 / 0.72e2*_t169*_t224 + _t170*_t223 - _t217*((0.7e1 / 0.54e2)*_hc0[1]*_t90*na + (0.7e1 / 0.54e2)*_hc0[1]*_t90*nb + (0.1e1 / 0.18e2)*_t11*_t5 - 0.1e1 / 0.9e1*_t210 - _t216 - _t89) - 0.1e1 / 0.4e1*_t218 - 0.1e1 / 0.72e2*_t219 + (0.6e1 / 0.5e1)*_t222*_t251 - _t232*(_t252 + _t254) - _t233 + _t234*_t99 - _t235 + _t236*_t99 - _t237 - _t239 + (0.8e1 / 0.3e1)*_t249*_t94 + _t260*(-_t112*_t164*gbb - _t163*_t257 + _t46*my_piecewise3(_t19, 0, -0.968e3 / 0.9e1*_t228 + _t229) + _t51*my_piecewise3(_t26, 0, _t227 - 0.968e3 / 0.9e1*_t258)) + _t264*(-_t144*_t257 - _t164*_t261 + _t262 + _t263) - _t36 - _t64*(-0.16e2 / 0.9e1*_t144*_t194 + (0.2e1 / 0.3e1)*_t144*_t59*_t70*gaa - 0.16e2 / 0.9e1*_t145*_t261 + (0.2e1 / 0.3e1)*_t145*_t29*_t83*gbb + (0.2e1 / 0.3e1)*_t145*_t62*_t69*gbb - 0.1e1 / 0.4e1*_t150*_t79 - 0.1e1 / 0.4e1*_t151*_t81 + (0.2e1 / 0.3e1)*_t152*_t25*_t70*gaa - 0.1e1 / 0.4e1*_t152*_t86 - 0.1e1 / 0.4e1*_t154*_t83 + (0.2e1 / 0.3e1)*_t252*_t45*gaa + (0.2e1 / 0.3e1)*_t254*_t50*gbb - _t262*_t60 - _t263*_t63 - _t80*my_piecewise3(_t26, 0, _t202 - _t241) - _t84*my_piecewise3(_t19, 0, _t207 - _t265)) + _t98) + (0.4e1 / 0.9e1)*_hc1[1]*_t244*_t65 + (0.1e1 / 0.9e1)*_hc1[2]*_t10*_t65 - _t136*_t138 - _t138*_t171 + (0.64e2 / 0.9e1)*_t139*_t213*na*nb*params->d - 0.4e1 / 0.3e1*_t243 - _t245 - _t246 - 0.4e1 / 0.3e1*_t248 + 0.8e1*_t4*_t76*na + 0.8e1*_t4*_t76*nb - _t7);
  const double d2F_dnb2 = 0.2e1*_t172 + _t176*(_hc1[0]*((0.1e1 / 0.216e3)*_hc0[1]*_t160*_t37*_t90*na*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t37*_t56*_t90*na - 0.1e1 / 0.2e1*_t124 - 0.1e1 / 0.36e2*_t126 + (0.16e2 / 0.3e1)*_t155*_t42*_t9 - _t157*_t221*na + (0.12e2 / 0.5e1)*_t157*_t31*_t32*_t76*na*nb + (0.1e1 / 0.4e1)*_t160*_t37*_t5*_t53*na - _t161*_t225 - _t168*_t231 + (0.1e1 / 0.72e2)*_t168*_t37*_t38*_t5*na - _t169*_t230 - _t217*((0.7e1 / 0.27e2)*_hc0[1]*_t90*na - _t216 - 0.2e1 / 0.9e1*_t88) - _t232*(_t266 + _t270) - _t240 - 0.1e1 / 0.216e3*_t250*_t99 + (0.12e2 / 0.5e1)*_t30*_t31*_t32*_t76*na + (0.1e1 / 0.144e3)*_t37*_t38*_t5*na*nb*(-0.16e2 / 0.3e1*_t166*_t268 + (0.88e2 / 0.9e1)*_t272*_t49 + _t46*my_piecewise3(_t19, 0, _t229) + _t51*my_piecewise3(_t26, 0, _t227 + (0.704e3 / 0.9e1)*_t253 - 0.1936e4 / 0.9e1*_t258)) + (0.1e1 / 0.8e1)*_t37*_t5*_t53*na*nb*(-0.16e2 / 0.3e1*_t269 + _t271 + (0.88e2 / 0.9e1)*_t273 + _t274) - _t64*((0.4e1 / 0.3e1)*_t145*_t149*_t62*gbb + (0.4e1 / 0.3e1)*_t145*_t151*_t29*gbb - 0.1e1 / 0.2e1*_t150*_t152 - 0.1e1 / 0.2e1*_t151*_t154 + (0.2e1 / 0.3e1)*_t266*_t45*gaa + (0.176e3 / 0.27e2)*_t267*_t29*gbb - 0.32e2 / 0.9e1*_t269 + (0.2e1 / 0.3e1)*_t270*_t50*gbb - _t271*_t60 - 0.22e2 / 0.9e1*_t273*_t62 - _t274*_t63 - _t80*my_piecewise3(_t26, 0, _t202 + _t206 - 0.32e2*_t209) - _t84*my_piecewise3(_t19, 0, _t207))) - _t171*_t242 + _t247 - 0.8e1 / 0.3e1*_t248 + _t265*_t4);
  const double d2F_dna_dgaa = _t176*(_hc1[0]*(_t174*_t278 + _t260*(-_t114 + _t117) + _t264*(-_t105 + _t85) + _t279*_t44*_t45 + _t280 + _t287 - _t64*((0.2e1 / 0.3e1)*_t25*_t59*_t70 - _t277*_t79 + (0.2e1 / 0.3e1)*_t45*_t75 - _t60*_t85 - _t72)) + _t276) + _t275;
  const double d2F_dna_dgab = _t1*params->a*(_hc1[0]*(-_t290 - 0.2e1*_t95) + _t289) - _t288;
  const double d2F_dna_dgbb = _t176*(_hc1[0]*(_t112*_t180*_t184 + _t180*_t294*_t69 + _t181*_t259 + _t187 + _t280 + _t297 - _t64*(-_t293*_t83 - _t50*_t63*_t69 + (0.2e1 / 0.3e1)*_t50*_t69)) + _t292) + _t291;
  const double d2F_dnb_dgaa = _t176*(_hc1[0]*(_t144*_t173*_t278 + _t163*_t173*_t279 + _t185*_t281 + _t259*_t284 + _t287 + _t298 - _t64*(-_t144*_t45*_t60 + (0.2e1 / 0.3e1)*_t144*_t45 - _t152*_t277)) + _t276) + _t275;
  const double d2F_dnb_dgab = _t1*params->a*(_hc1[0]*(-0.2e1*_t156 - _t290) + _t289) - _t288;
  const double d2F_dnb_dgbb = _t176*(_hc1[0]*(_t184*_t49*_t50 + _t188*_t294 + _t260*(-_t165 + _t167) + _t264*(_t153 - _t159) + _t297 + _t298 - _t64*((0.2e1 / 0.3e1)*_t145*_t29*_t62 - _t147 + (0.2e1 / 0.3e1)*_t149*_t50 - _t151*_t293 - _t153*_t63)) + _t292) + _t291;
  const double d2F_dgaa2 = 0;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = 0;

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
  const gga_c_lyp_params *params = (const gga_c_lyp_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = _t2*params->d + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = (0.1e1 / (_t1 * _t1));
  const double _t6 = 0.4e1*_t5;
  const double _t7 = _t4*_t6;
  const double _t8 = _t7*nb;
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t16 = (0.1e1 / (_t1));
  const double _t17 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t18 = _t16*(-_t17 + 0.2e1*na) <= 0;
  const double _t19 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t20 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t21 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t22 = _t20*_t21;
  const double _t23 = 0.4e1*_t10;
  const double _t24 = my_piecewise3(_t18, _t19, _t22*_t23);
  const double _t25 = _t16*(-_t17 + 0.2e1*nb) <= 0;
  const double _t26 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t27 = _t20*_t26;
  const double _t28 = my_piecewise3(_t25, _t19, _t23*_t27);
  const double _t29 = _t24 + _t28;
  const double _t30 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t31 = (M_PI * M_CBRTPI);
  const double _t32 = _t30*_t31;
  const double _t33 = _t32*_t5;
  const double _t34 = (0.3e1 / 0.5e1)*_t33;
  const double _t35 = _t29*_t34;
  const double _t36 = na*nb;
  const double _t37 = M_CBRT2;
  const double _t39 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t40 = (na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t41 = _t20*_t40;
  const double _t42 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t43 = 0.8e1*_t42;
  const double _t44 = my_piecewise3(_t18, _t39, _t41*_t43);
  const double _t45 = (0.1e1 / (_t21));
  const double _t46 = _t45*gaa;
  const double _t47 = (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t48 = _t20*_t47;
  const double _t49 = my_piecewise3(_t25, _t39, _t43*_t48);
  const double _t50 = (0.1e1 / (_t26));
  const double _t51 = _t50*gbb;
  const double _t52 = _t44*_t46 + _t49*_t51;
  const double _t54 = _t24*_t46;
  const double _t55 = _t28*_t51;
  const double _t56 = _t54 + _t55;
  const double _t57 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t58 = (nb * nb);
  const double _t59 = my_piecewise3(_t25, _t57, _t58*_t6);
  const double _t60 = (0.1e1 / 0.4e1)*_t59;
  const double _t61 = (na * na);
  const double _t62 = my_piecewise3(_t18, _t57, _t6*_t61);
  const double _t63 = (0.1e1 / 0.4e1)*_t62;
  const double _t64 = (0.1e1 / 0.8e1)*_t37;
  const double _t67 = (0.32e2 / 0.3e1)*_t42;
  const double _t68 = _t27*_t67;
  const double _t69 = my_piecewise3(_t25, 0, -_t68);
  const double _t70 = (0.1e1 / (_t40));
  const double _t71 = _t24*_t70;
  const double _t72 = (0.16e2 / 0.9e1)*_t71;
  const double _t73 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t74 = _t22*_t67;
  const double _t75 = my_piecewise3(_t18, 0, (0.32e2 / 0.3e1)*_t10*_t20*_t73 - _t74);
  const double _t76 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t77 = 0.8e1*_t76;
  const double _t78 = _t58*_t77;
  const double _t79 = my_piecewise3(_t25, 0, -_t78);
  const double _t80 = (0.1e1 / 0.4e1)*_t79;
  const double _t81 = _t51*_t69;
  const double _t82 = _t61*_t77;
  const double _t83 = my_piecewise3(_t18, 0, 0.8e1*_t5*na - _t82);
  const double _t84 = (0.1e1 / 0.4e1)*_t83;
  const double _t85 = _t45*_t75;
  const double _t86 = _t85*gaa;
  const double _t90 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t96 = _t5*_t64;
  const double _t98 = _t37*_t52;
  const double _t100 = (0.1e1 / 0.144e3)*_t5;
  const double _t102 = _t69 + _t75;
  const double _t103 = _t34*_t36;
  const double _t104 = (0.8e1 / 0.3e1)*_t71;
  const double _t105 = -_t104*gaa + _t81 + _t86;
  const double _t107 = _t36*_t96;
  const double _t108 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t109 = (0.88e2 / 0.3e1)*_t108;
  const double _t110 = _t109*_t48;
  const double _t111 = my_piecewise3(_t25, 0, -_t110);
  const double _t112 = (0.8e1 / 0.3e1)*_t70;
  const double _t113 = _t112*_t44;
  const double _t114 = _t109*_t41;
  const double _t115 = my_piecewise3(_t18, 0, -_t114 + (0.88e2 / 0.3e1)*_t20*_t21*_t42);
  const double _t116 = _t115*_t45;
  const double _t117 = _t111*_t51 - _t113*gaa + _t116*gaa;
  const double _t119 = _t100*_t37;
  const double _t120 = _t119*_t36;
  const double _t122 = _t37*_t76;
  const double _t129 = _t37*_t56;
  const double _t131 = _t29*_t32;
  const double _t132 = _t131*_t76;
  const double _t133 = (0.6e1 / 0.5e1)*_t132;
  const double _t138 = (0.1e1 / (_t3 * _t3));
  const double _t139 = _t138*params->d;
  const double _t140 = _t139*_t90;
  const double _t141 = (0.4e1 / 0.3e1)*_t140;
  const double _t142 = _t141*na;
  const double _t145 = my_piecewise3(_t18, 0, -_t74);
  const double _t146 = (0.1e1 / (_t47));
  const double _t147 = _t146*_t28;
  const double _t148 = (0.16e2 / 0.9e1)*_t147;
  const double _t149 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t150 = my_piecewise3(_t25, 0, (0.32e2 / 0.3e1)*_t10*_t149*_t20 - _t68);
  const double _t151 = _t145*_t46;
  const double _t152 = my_piecewise3(_t18, 0, -_t82);
  const double _t153 = (0.1e1 / 0.4e1)*_t152;
  const double _t154 = my_piecewise3(_t25, 0, 0.8e1*_t5*nb - _t78);
  const double _t155 = (0.1e1 / 0.4e1)*_t154;
  const double _t156 = _t150*_t50;
  const double _t157 = _t156*gbb;
  const double _t160 = _t145 + _t150;
  const double _t161 = (0.8e1 / 0.3e1)*_t147;
  const double _t162 = _t151 + _t157 - _t161*gbb;
  const double _t164 = my_piecewise3(_t18, 0, -_t114);
  const double _t165 = (0.8e1 / 0.3e1)*_t146;
  const double _t166 = _t165*_t49;
  const double _t167 = my_piecewise3(_t25, 0, -_t110 + (0.88e2 / 0.3e1)*_t20*_t26*_t42);
  const double _t168 = _t167*_t50;
  const double _t169 = _t164*_t46 - _t166*gbb + _t168*gbb;
  const double _t173 = (0.1e1 / (_t73));
  const double _t174 = _t24*_t45;
  const double _t176 = _t1*params->a;
  const double _t181 = (0.1e1 / (_t149));
  const double _t182 = _t181*_t49;
  const double _t185 = _t181*_t28;
  const double _t187 = _t28*_t50;
  const double _t189 = (0.352e3 / 0.9e1)*_t108;
  const double _t190 = _t189*_t27;
  const double _t191 = my_piecewise3(_t25, 0, _t190);
  const double _t192 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t193 = _t70*_t75;
  const double _t194 = (0.32e2 / 0.9e1)*_t193;
  const double _t195 = (POW_1_3(na) * POW_1_3(na));
  const double _t196 = _t195*_t20;
  const double _t197 = (0.160e3 / 0.9e1)*_t10;
  const double _t198 = _t20*_t73;
  const double _t199 = _t198*_t42;
  const double _t200 = _t189*_t22;
  const double _t201 = my_piecewise3(_t18, 0, _t196*_t197 - 0.512e3 / 0.9e1*_t199 + _t200);
  const double _t202 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t203 = 0.24e2*_t202;
  const double _t204 = _t203*_t58;
  const double _t205 = my_piecewise3(_t25, 0, _t204);
  const double _t206 = (0.1e1 / 0.4e1)*_t54;
  const double _t207 = _t191*_t51;
  const double _t208 = _t192*_t24;
  const double _t209 = (0.22e2 / 0.9e1)*_t59;
  const double _t210 = _t208*_t209;
  const double _t211 = (0.1e1 / 0.2e1)*_t83;
  const double _t212 = (0.1e1 / 0.2e1)*_t79;
  const double _t213 = 0.8e1*_t5;
  const double _t214 = 0.32e2*_t76;
  const double _t215 = _t203*_t61;
  const double _t216 = my_piecewise3(_t18, 0, _t213 - _t214*na + _t215);
  const double _t217 = (0.1e1 / 0.4e1)*_t55;
  const double _t218 = _t201*_t45;
  const double _t219 = _t218*gaa;
  const double _t224 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t235 = (0.6e1 / 0.5e1)*_t33;
  const double _t236 = _t102*_t235;
  const double _t237 = (0.1e1 / 0.2e1)*_t122;
  const double _t238 = _t237*_t36;
  const double _t239 = (0.88e2 / 0.9e1)*_t208;
  const double _t240 = (0.16e2 / 0.3e1)*_t193;
  const double _t241 = _t207 + _t219 + _t239*gaa - _t240*gaa;
  const double _t242 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t243 = (0.1232e4 / 0.9e1)*_t242;
  const double _t244 = _t243*_t48;
  const double _t245 = my_piecewise3(_t25, 0, _t244);
  const double _t246 = (0.88e2 / 0.9e1)*_t192;
  const double _t247 = _t246*_t44;
  const double _t248 = (0.16e2 / 0.3e1)*_t70;
  const double _t249 = _t115*_t248;
  const double _t250 = _t108*_t22;
  const double _t251 = _t243*_t41;
  const double _t252 = my_piecewise3(_t18, 0, (0.704e3 / 0.9e1)*_t199 - 0.1936e4 / 0.9e1*_t250 + _t251);
  const double _t253 = _t252*_t45;
  const double _t254 = _t245*_t51 + _t247*gaa - _t249*gaa + _t253*gaa;
  const double _t255 = (0.1e1 / 0.36e2)*_t122;
  const double _t257 = _t117*_t37;
  const double _t259 = _t191 + _t201;
  const double _t269 = _t202*na;
  const double _t270 = _t131*_t269;
  const double _t271 = (0.18e2 / 0.5e1)*_t270;
  const double _t272 = _t271*nb;
  const double _t275 = 0.16e2*_t76;
  const double _t276 = _t275*nb;
  const double _t278 = (0.8e1 / 0.3e1)*_t140;
  const double _t280 = (0.1e1 / 0.9e1)*_t10;
  const double _t282 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t283 = (0.4e1 / 0.9e1)*_t282;
  const double _t284 = _t203*_t4;
  const double _t285 = _t284*na;
  const double _t286 = _t285*nb;
  const double _t287 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t288 = ((params->d) * (params->d));
  const double _t289 = _t108*_t287*_t288;
  const double _t290 = (0.8e1 / 0.9e1)*_t289*_t36;
  const double _t297 = _t98*na;
  const double _t299 = _t34*na;
  const double _t300 = _t160*nb;
  const double _t303 = _t32*_t76;
  const double _t304 = _t160*_t303;
  const double _t305 = (0.6e1 / 0.5e1)*_t36;
  const double _t306 = _t102*_t303;
  const double _t307 = _t37*nb;
  const double _t308 = _t269*_t307;
  const double _t309 = (0.3e1 / 0.4e1)*_t308;
  const double _t312 = my_piecewise3(_t18, 0, -0.256e3 / 0.9e1*_t199 + _t200);
  const double _t313 = _t149*_t20;
  const double _t314 = _t313*_t42;
  const double _t315 = my_piecewise3(_t25, 0, _t190 - 0.256e3 / 0.9e1*_t314);
  const double _t316 = _t312 + _t315;
  const double _t317 = _t162*_t37;
  const double _t318 = _t169*_t37;
  const double _t322 = (0.1e1 / 0.72e2)*_t122;
  const double _t326 = (0.1e1 / 0.4e1)*_t122;
  const double _t327 = _t326*_t36;
  const double _t329 = _t122*_t36;
  const double _t330 = _t112*_t164;
  const double _t331 = _t111*_t165;
  const double _t332 = my_piecewise3(_t18, 0, -0.968e3 / 0.9e1*_t250 + _t251);
  const double _t333 = _t332*_t45;
  const double _t334 = _t108*_t27;
  const double _t335 = my_piecewise3(_t25, 0, _t244 - 0.968e3 / 0.9e1*_t334);
  const double _t336 = _t335*_t50;
  const double _t337 = -_t330*gaa - _t331*gbb + _t333*gaa + _t336*gbb;
  const double _t339 = _t112*_t145;
  const double _t340 = _t165*_t69;
  const double _t341 = _t312*_t45;
  const double _t342 = _t341*gaa;
  const double _t343 = _t315*_t50;
  const double _t344 = _t343*gbb;
  const double _t345 = -_t339*gaa - _t340*gbb + _t342 + _t344;
  const double _t347 = (0.16e2 / 0.9e1)*_t70;
  const double _t348 = _t145*_t347;
  const double _t349 = (0.16e2 / 0.9e1)*_t146;
  const double _t350 = _t349*_t69;
  const double _t351 = my_piecewise3(_t25, 0, _t204 - _t276);
  const double _t352 = _t275*na;
  const double _t353 = my_piecewise3(_t18, 0, _t215 - _t352);
  const double _t356 = my_piecewise3(_t18, 0, _t200);
  const double _t357 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t358 = _t146*_t150;
  const double _t359 = (0.32e2 / 0.9e1)*_t358;
  const double _t360 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t361 = _t20*_t360;
  const double _t362 = my_piecewise3(_t25, 0, _t190 + _t197*_t361 - 0.512e3 / 0.9e1*_t314);
  const double _t363 = _t356*_t46;
  const double _t364 = my_piecewise3(_t18, 0, _t215);
  const double _t365 = _t28*_t357;
  const double _t366 = (0.22e2 / 0.9e1)*_t365;
  const double _t367 = _t366*_t62;
  const double _t368 = (0.1e1 / 0.2e1)*_t154;
  const double _t369 = (0.1e1 / 0.2e1)*_t152;
  const double _t370 = my_piecewise3(_t25, 0, _t204 + _t213 - _t214*nb);
  const double _t371 = _t362*_t50;
  const double _t372 = _t371*gbb;
  const double _t375 = _t160*_t235;
  const double _t376 = (0.88e2 / 0.9e1)*_t365;
  const double _t377 = (0.16e2 / 0.3e1)*_t358;
  const double _t378 = _t363 + _t372 + _t376*gbb - _t377*gbb;
  const double _t379 = my_piecewise3(_t18, 0, _t251);
  const double _t380 = (0.88e2 / 0.9e1)*_t357;
  const double _t381 = _t380*_t49;
  const double _t382 = (0.16e2 / 0.3e1)*_t146;
  const double _t383 = _t167*_t382;
  const double _t384 = my_piecewise3(_t25, 0, _t244 + (0.704e3 / 0.9e1)*_t314 - 0.1936e4 / 0.9e1*_t334);
  const double _t385 = _t384*_t50;
  const double _t386 = _t379*_t46 + _t381*gbb - _t383*gbb + _t385*gbb;
  const double _t387 = _t356 + _t362;
  const double _t388 = _t34*_t387;
  const double _t393 = (0.1e1 / 0.4e1)*_t174;
  const double _t394 = -_t104 + _t85;
  const double _t396 = -_t113 + _t116;
  const double _t398 = _t44*_t45;
  const double _t400 = _t173*_t24;
  const double _t402 = _t122*nb;
  const double _t403 = (0.1e1 / 0.4e1)*_t402;
  const double _t404 = _t173*_t44;
  const double _t406 = (0.1e1 / 0.72e2)*_t402;
  const double _t419 = _t50*_t69;
  const double _t420 = (0.1e1 / 0.4e1)*_t187;
  const double _t422 = _t181*_t69;
  const double _t424 = _t111*_t181;
  const double _t434 = _t145*_t45;
  const double _t435 = _t145*_t173;
  const double _t436 = _t164*_t173;
  const double _t442 = _t156 - _t161;
  const double _t443 = -_t166 + _t168;
  const double _t444 = _t49*_t50;
  const double _t447 = (0.4928e4 / 0.27e2)*_t242;
  const double _t448 = _t27*_t447;
  const double _t449 = my_piecewise3(_t25, 0, -_t448);
  const double _t450 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t451 = _t450*gaa;
  const double _t452 = _t24*_t451;
  const double _t453 = _t201*gaa;
  const double _t454 = pow(_t1, -0.5e1);
  const double _t455 = 0.96e2*_t454;
  const double _t456 = _t455*_t58;
  const double _t457 = _t449*_t51;
  const double _t458 = _t196*_t42;
  const double _t459 = _t22*_t447;
  const double _t460 = my_piecewise3(_t18, 0, (0.320e3 / 0.27e2)*_t10*_t20/POW_1_3(na) + (0.2816e4 / 0.9e1)*_t108*_t20*_t73 - 0.1280e4 / 0.9e1*_t458 - _t459);
  const double _t461 = _t192*gaa;
  const double _t462 = _t461*_t75;
  const double _t463 = 0.48e2*_t76;
  const double _t464 = _t455*_t61;
  const double _t465 = _t46*_t460;
  const double _t466 = _t202*nb;
  const double _t468 = _t36*_t454;
  const double _t469 = _t36/pow(_t1, 0.6e1);
  const double _t472 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t473 = _t36*_t472;
  const double _t476 = _t10*_t9;
  const double _t479 = _t131*_t466;
  const double _t480 = (0.9e1 / 0.5e1)*_t33;
  const double _t484 = _t257*nb;
  const double _t488 = _t52*_t64;
  const double _t489 = _t37*_t5;
  const double _t490 = _t489*nb;
  const double _t492 = _t105*_t307;
  const double _t496 = _t306*nb;
  const double _t497 = (0.54e2 / 0.5e1)*_t32;
  const double _t498 = _t269*nb;
  const double _t499 = _t102*_t498;
  const double _t501 = (0.3e1 / 0.4e1)*_t329;
  const double _t502 = (0.1e1 / 0.24e2)*_t329;
  const double _t504 = _t105*_t37;
  const double _t505 = _t254*_t36;
  const double _t508 = 0.8e1*_t70;
  const double _t509 = _t241*_t36;
  const double _t510 = (0.20944e5 / 0.27e2)/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t511 = _t48*_t510;
  const double _t512 = _t108*_t198;
  const double _t513 = _t41*_t510;
  const double _t515 = _t259*_t303;
  const double _t516 = (0.18e2 / 0.5e1)*_t36;
  const double _t522 = 0.72e2*_t4;
  const double _t523 = _t289*nb;
  const double _t526 = _t191*gbb;
  const double _t527 = _t312*gaa;
  const double _t528 = my_piecewise3(_t25, 0, (0.2816e4 / 0.27e2)*_t108*_t149*_t20 - _t448);
  const double _t529 = my_piecewise3(_t18, 0, (0.5632e4 / 0.27e2)*_t108*_t20*_t73 - 0.1280e4 / 0.27e2*_t458 - _t459);
  const double _t530 = (0.1e1 / 0.2e1)*_t353;
  const double _t531 = _t51*_t528;
  const double _t532 = (0.1e1 / 0.2e1)*_t351;
  const double _t533 = _t46*_t529;
  const double _t538 = (0.176e3 / 0.9e1)*_t108;
  const double _t540 = (0.88e2 / 0.9e1)*_t108;
  const double _t541 = (0.8e1 / 0.3e1)*_t42;
  const double _t542 = (0.1e1 / 0.72e2)*_t489;
  const double _t543 = _t235*_t316;
  const double _t548 = (0.1e1 / 0.4e1)*_t489;
  const double _t555 = (0.36e2 / 0.5e1)*_t32;
  const double _t556 = _t269*_t300;
  const double _t557 = (0.18e2 / 0.5e1)*_t32;
  const double _t558 = _t504*na;
  const double _t559 = _t322*_t36;
  const double _t560 = _t317*na;
  const double _t561 = _t246*gaa;
  const double _t563 = _t269*_t37;
  const double _t565 = _t318*na;
  const double _t566 = _t257*na;
  const double _t571 = (0.12e2 / 0.5e1)*na;
  const double _t572 = (0.12e2 / 0.5e1)*_t303;
  const double _t574 = _t337*_t36;
  const double _t579 = _t289*na;
  const double _t581 = _t356*gaa;
  const double _t582 = my_piecewise3(_t18, 0, (0.2816e4 / 0.27e2)*_t108*_t20*_t73 - _t459);
  const double _t583 = _t315*gbb;
  const double _t584 = _t361*_t42;
  const double _t585 = my_piecewise3(_t25, 0, (0.5632e4 / 0.27e2)*_t108*_t149*_t20 - _t448 - 0.1280e4 / 0.27e2*_t584);
  const double _t586 = _t69*gbb;
  const double _t587 = _t46*_t582;
  const double _t588 = _t51*_t585;
  const double _t597 = _t382*gbb;
  const double _t598 = _t108*_t313;
  const double _t599 = _t303*_t387;
  const double _t601 = my_piecewise3(_t18, 0, -_t459);
  const double _t602 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t603 = _t602*gbb;
  const double _t604 = _t28*_t603;
  const double _t605 = _t46*_t601;
  const double _t606 = my_piecewise3(_t25, 0, (0.320e3 / 0.27e2)*_t10*_t20/POW_1_3(nb) + (0.2816e4 / 0.9e1)*_t108*_t149*_t20 - _t448 - 0.1280e4 / 0.9e1*_t584);
  const double _t607 = _t357*gbb;
  const double _t608 = _t150*_t607;
  const double _t609 = _t51*_t606;
  const double _t614 = _t489*na;
  const double _t616 = 0.8e1*_t146*gbb;
  const double _t621 = (0.1e1 / 0.36e2)*_t402;
  const double _t624 = _t37*_t400;
  const double _t625 = _t37*_t404;
  const double _t635 = _t424*na;
  const double _t636 = _t185*_t37;
  const double _t637 = _t182*_t37;
  const double _t647 = _t444*na;
  double _hc0[5];
  lyp_delta(p, _t2, _hc0);
  double _hc1[5];
  lyp_omega(p, _t2, _hc1);
  const double _t11 = 0.47e2 - 0.7e1*_hc0[0];
  const double _t12 = (0.1e1 / 0.18e2)*_t11*_t5;
  const double _t13 = _t12*nb;
  const double _t14 = _t13*na - 0.2e1 / 0.3e1;
  const double _t15 = _t10*_t14;
  const double _t38 = _hc0[0] - 0.11e2;
  const double _t53 = 0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0];
  const double _t65 = -_t15*_t9 - _t35*_t36 + (0.1e1 / 0.144e3)*_t37*_t38*_t5*_t52*na*nb + (0.1e1 / 0.8e1)*_t37*_t5*_t53*_t56*na*nb - _t64*((0.2e1 / 0.3e1)*_t24*_t45*gaa + (0.2e1 / 0.3e1)*_t28*_t50*gbb - _t54*_t60 - _t55*_t63);
  const double _t66 = params->a*(_hc1[0]*_t65 - _t8*na);
  const double _t87 = _t11*_t76;
  const double _t88 = (0.1e1 / 0.9e1)*_t87;
  const double _t89 = _t88*na;
  const double _t91 = _hc0[1]*_t90;
  const double _t92 = -_t89*nb + (0.7e1 / 0.54e2)*_t91*na*nb;
  const double _t93 = _t13 + _t92;
  const double _t94 = _t10*_t93;
  const double _t95 = _t53*_t56;
  const double _t97 = _t95*_t96;
  const double _t99 = _t38*_t98;
  const double _t101 = _t100*_t99;
  const double _t106 = _t105*_t53;
  const double _t118 = _t117*_t38;
  const double _t121 = (0.8e1 / 0.3e1)*_t14*_t42;
  const double _t123 = _t122*_t95;
  const double _t124 = (0.1e1 / 0.4e1)*_t123;
  const double _t125 = _t76*_t99;
  const double _t126 = (0.1e1 / 0.72e2)*_t125;
  const double _t127 = (0.1e1 / 0.432e3)*_t91;
  const double _t128 = _t127*_t36;
  const double _t130 = _t127*_t129;
  const double _t134 = _t121*_t9 - _t124*_t36 - _t126*_t36 - _t128*_t98 + _t130*_t36 + _t133*_t36;
  const double _t135 = _t101*nb - _t102*_t103 + _t106*_t107 + _t118*_t120 + _t134 - _t35*nb - _t64*((0.2e1 / 0.3e1)*_t24*_t59*_t70*gaa + (0.2e1 / 0.3e1)*_t45*_t75*gaa + (0.2e1 / 0.3e1)*_t50*_t69*gbb - _t54*_t80 - _t55*_t84 - _t60*_t86 - _t63*_t81 - _t72*gaa) - _t9*_t94 + _t97*nb;
  const double _t136 = _hc1[1]/(_t1 * POW_1_3(_t1));
  const double _t137 = (0.1e1 / 0.3e1)*_t136;
  const double _t143 = _t137*_t65 + _t142*nb - 0.8e1*_t4*_t76*na*nb;
  const double _t144 = params->a*(_hc1[0]*_t135 - _t143 - _t8);
  const double _t158 = _t12*na + _t92;
  const double _t159 = _t10*_t158;
  const double _t163 = _t162*_t53;
  const double _t170 = _t169*_t38;
  const double _t171 = _t101*na - _t103*_t160 + _t107*_t163 + _t120*_t170 + _t134 - _t159*_t9 - _t35*na - _t64*((0.2e1 / 0.3e1)*_t145*_t45*gaa + (0.2e1 / 0.3e1)*_t146*_t28*_t62*gbb - _t148*gbb + (0.2e1 / 0.3e1)*_t150*_t50*gbb - _t151*_t60 - _t153*_t55 - _t155*_t54 - _t157*_t63) + _t97*na;
  const double _t172 = params->a*(_hc1[0]*_t171 - _t143 - _t7*na);
  const double _t175 = -_t15 + (0.1e1 / 0.8e1)*_t173*_t24*_t37*_t5*_t53*nb + (0.1e1 / 0.144e3)*_t173*_t37*_t38*_t44*_t5*nb - _t64*(-_t174*_t60 + (0.2e1 / 0.3e1)*_t24*_t45);
  const double _t177 = _hc1[0]*_t176;
  const double _t178 = _hc1[0]*params->a;
  const double _t179 = 0.2e1*_t178;
  const double _t180 = _t119*_t38;
  const double _t183 = _t180*_t182;
  const double _t184 = _t53*_t96;
  const double _t186 = _t184*_t185;
  const double _t188 = -_t15 + _t183*na + _t186*na - _t64*(-_t187*_t63 + (0.2e1 / 0.3e1)*_t28*_t50);
  const double _t220 = (0.2e1 / 0.9e1)*_t87;
  const double _t221 = _hc0[2]*_t108;
  const double _t222 = _t221*nb;
  const double _t223 = (0.7e1 / 0.162e3)*_t222;
  const double _t225 = _hc0[1]*_t224;
  const double _t226 = _t225*nb;
  const double _t227 = (0.56e2 / 0.81e2)*_t226;
  const double _t228 = -0.1e1 / 0.3e1*_t11*_t202*na*nb + _t223*na + _t227*na;
  const double _t229 = (0.7e1 / 0.27e2)*_hc0[1]*_t90*nb - _t220*nb - _t228;
  const double _t230 = _t10*_t229;
  const double _t231 = (0.1e1 / 0.2e1)*_t123;
  const double _t232 = (0.1e1 / 0.36e2)*_t125;
  const double _t233 = (0.1e1 / 0.216e3)*_t91;
  const double _t234 = _t233*_t98;
  const double _t256 = _t118*_t36;
  const double _t258 = _t233*_t36;
  const double _t260 = _t108*_t14;
  const double _t261 = (0.88e2 / 0.9e1)*_t260;
  const double _t262 = _t261*_t9;
  const double _t263 = (0.1e1 / 0.81e2)*_t226;
  const double _t264 = _t129*_t263;
  const double _t265 = _t264*na;
  const double _t266 = (0.1e1 / 0.1296e4)*_t222;
  const double _t267 = _t129*_t266;
  const double _t268 = _t267*na;
  const double _t273 = -0.1e1 / 0.81e2*_hc0[1]*_t224*_t37*_t52*na*nb - 0.1e1 / 0.1296e4*_hc0[2]*_t108*_t37*_t52*na*nb - 0.1e1 / 0.24e2*_t202*_t37*_t38*_t52*na*nb - 0.3e1 / 0.4e1*_t202*_t37*_t53*_t56*na*nb + _t262 + _t265 + _t268 + _t272;
  const double _t274 = (0.1e1 / 0.216e3)*_hc0[1]*_t105*_t37*_t90*na*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t37*_t56*_t90*nb + (0.12e2 / 0.5e1)*_t102*_t30*_t31*_t76*na*nb - _t103*_t259 + (0.1e1 / 0.4e1)*_t105*_t37*_t5*_t53*nb - _t106*_t238 + (0.1e1 / 0.72e2)*_t117*_t37*_t38*_t5*nb - _t230*_t9 - _t231*nb - _t232*nb - _t234*nb - _t236*nb + (0.1e1 / 0.8e1)*_t241*_t37*_t5*_t53*na*nb + (0.1e1 / 0.144e3)*_t254*_t37*_t38*_t5*na*nb - _t255*_t256 - _t257*_t258 - _t273 + (0.12e2 / 0.5e1)*_t29*_t30*_t31*_t76*nb + (0.16e2 / 0.3e1)*_t42*_t9*_t93 - _t64*((0.2e1 / 0.3e1)*_t191*_t50*gbb + (0.176e3 / 0.27e2)*_t192*_t24*gaa - _t194*gaa + (0.2e1 / 0.3e1)*_t201*_t45*gaa - _t205*_t206 - _t207*_t63 - _t210*gaa - _t211*_t81 - _t212*_t86 - _t216*_t217 - _t219*_t60 + (0.4e1 / 0.3e1)*_t24*_t70*_t79*gaa + (0.4e1 / 0.3e1)*_t59*_t70*_t75*gaa);
  const double _t277 = (0.2e1 / 0.3e1)*_t136;
  const double _t279 = _hc1[2]*_t65;
  const double _t281 = _hc1[1]*_t65;
  const double _t291 = (0.64e2 / 0.9e1)*_t139*_t224*_t36 + _t279*_t280 + _t281*_t283 - _t286 - _t290;
  const double _t292 = params->a*(_hc1[0]*_t274 - _t135*_t277 + _t276*_t4 - _t278*nb + _t291);
  const double _t293 = _t158*_t42;
  const double _t294 = (0.8e1 / 0.3e1)*_t293;
  const double _t295 = _t42*_t93;
  const double _t296 = (0.8e1 / 0.3e1)*_t295;
  const double _t298 = _t127*nb;
  const double _t301 = (0.1e1 / 0.24e2)*_t99;
  const double _t302 = _t269*_t301;
  const double _t310 = (0.7e1 / 0.54e2)*_hc0[1]*_t90*na + (0.7e1 / 0.54e2)*_hc0[1]*_t90*nb + (0.1e1 / 0.18e2)*_t11*_t5 - _t228 - _t88*nb - _t89;
  const double _t311 = _t10*_t310;
  const double _t319 = _t127*_t37;
  const double _t320 = _t118*na;
  const double _t321 = _t170*nb;
  const double _t323 = _t170*_t36;
  const double _t324 = _t106*na;
  const double _t325 = _t163*nb;
  const double _t328 = (0.1e1 / 0.4e1)*_t106;
  const double _t338 = _t180*_t36;
  const double _t346 = _t184*_t36;
  const double _t354 = _t101 - _t102*_t299 - _t103*_t316 + _t105*_t319*_t36 + _t119*_t320 + _t119*_t321 - _t124*na - _t124*nb - _t126*na - _t126*nb - _t127*_t297 - _t128*_t257 + _t128*_t317 - _t128*_t318 + _t129*_t298 + _t130*na + _t133*na + _t133*nb - _t163*_t327 - _t256*_t322 - _t262 + _t263*_t297 - _t265 + _t266*_t297 - _t268 - _t272 + _t294*_t9 + _t296*_t9 - _t298*_t98 - _t300*_t34 + _t302*nb + _t304*_t305 + (0.6e1 / 0.5e1)*_t306*_t36 + _t309*_t95 - _t311*_t9 - _t322*_t323 + _t324*_t96 + _t325*_t96 - _t328*_t329 + _t337*_t338 + _t345*_t346 - _t35 - _t64*((0.2e1 / 0.3e1)*_t145*_t59*_t70*gaa + (0.2e1 / 0.3e1)*_t146*_t28*_t83*gbb + (0.2e1 / 0.3e1)*_t146*_t62*_t69*gbb - _t151*_t80 - _t153*_t81 + (0.2e1 / 0.3e1)*_t154*_t24*_t70*gaa - _t155*_t86 - _t157*_t84 - _t206*_t351 - _t217*_t353 + (0.2e1 / 0.3e1)*_t312*_t45*gaa + (0.2e1 / 0.3e1)*_t315*_t50*gbb - _t342*_t60 - _t344*_t63 - _t348*gaa - _t350*gbb) + _t97;
  const double _t355 = _hc1[0]*_t354 + (0.4e1 / 0.9e1)*_hc1[1]*_t282*_t65 + (0.1e1 / 0.9e1)*_hc1[2]*_t10*_t65 - _t135*_t137 - _t137*_t171 + (0.64e2 / 0.9e1)*_t138*_t224*na*nb*params->d - _t141*nb - _t142 - _t286 - _t290 + 0.8e1*_t4*_t76*na + 0.8e1*_t4*_t76*nb - _t7;
  const double _t373 = (0.7e1 / 0.27e2)*_hc0[1]*_t90*na - _t220*na - _t228;
  const double _t374 = _t10*_t373;
  const double _t389 = (0.1e1 / 0.216e3)*_hc0[1]*_t162*_t37*_t90*na*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t37*_t56*_t90*na + (0.16e2 / 0.3e1)*_t158*_t42*_t9 + (0.12e2 / 0.5e1)*_t160*_t30*_t31*_t76*na*nb + (0.1e1 / 0.4e1)*_t162*_t37*_t5*_t53*na - _t163*_t238 + (0.1e1 / 0.72e2)*_t169*_t37*_t38*_t5*na - _t231*na - _t232*na - _t234*na - _t255*_t323 - _t258*_t318 - _t273 + (0.12e2 / 0.5e1)*_t29*_t30*_t31*_t76*na - _t36*_t388 + (0.1e1 / 0.8e1)*_t37*_t378*_t5*_t53*na*nb + (0.1e1 / 0.144e3)*_t37*_t38*_t386*_t5*na*nb - _t374*_t9 - _t375*na - _t64*((0.4e1 / 0.3e1)*_t146*_t150*_t62*gbb + (0.4e1 / 0.3e1)*_t146*_t152*_t28*gbb - _t151*_t368 - _t157*_t369 - _t206*_t370 - _t217*_t364 + (0.176e3 / 0.27e2)*_t28*_t357*gbb + (0.2e1 / 0.3e1)*_t356*_t45*gaa - _t359*gbb + (0.2e1 / 0.3e1)*_t362*_t50*gbb - _t363*_t60 - _t367*gbb - _t372*_t63);
  const double _t390 = params->a*(_hc1[0]*_t389 - _t171*_t277 - _t278*na + _t291 + _t352*_t4);
  const double _t391 = _t175*_t178;
  const double _t392 = -_t137*_t175;
  const double _t395 = _t184*nb;
  const double _t397 = _t180*nb;
  const double _t399 = _t121 - _t94;
  const double _t401 = _t400*_t53;
  const double _t405 = _t38*_t404;
  const double _t407 = _t298*_t37;
  const double _t408 = _t400*_t407 - _t401*_t403 - _t404*_t407 - _t405*_t406;
  const double _t409 = _t174*_t395 + _t338*_t396 + _t346*_t394 + _t397*_t398 + _t399 + _t408 - _t64*((0.2e1 / 0.3e1)*_t24*_t59*_t70 - _t393*_t79 + (0.2e1 / 0.3e1)*_t45*_t75 - _t60*_t85 - _t72);
  const double _t410 = params->a*(_hc1[0]*_t409 + _t392);
  const double _t411 = _t15*_t179;
  const double _t412 = _hc1[1]*_t14;
  const double _t413 = (0.2e1 / 0.3e1)*_t202*_t412;
  const double _t414 = -0.16e2 / 0.3e1*_t14*_t42;
  const double _t415 = -_t414 - 0.2e1*_t94;
  const double _t416 = _hc1[0]*_t415 + _t413;
  const double _t417 = _t178*_t188;
  const double _t418 = -_t137*_t188;
  const double _t421 = _t184*na;
  const double _t423 = _t180*na;
  const double _t425 = _t185*_t53;
  const double _t426 = _t326*_t425;
  const double _t427 = _t182*_t38;
  const double _t428 = _t322*_t427;
  const double _t429 = _t182*_t319;
  const double _t430 = _t185*_t319;
  const double _t431 = -_t426*na - _t428*na - _t429*na + _t430*na;
  const double _t432 = _t183 + _t186 + _t399 + _t421*_t422 + _t423*_t424 + _t431 - _t64*(-_t419*_t63 - _t420*_t83 + (0.2e1 / 0.3e1)*_t50*_t69);
  const double _t433 = params->a*(_hc1[0]*_t432 + _t418);
  const double _t437 = _t121 - _t159;
  const double _t438 = _t180*_t404 + _t184*_t400 + _t395*_t435 + _t397*_t436 + _t408 + _t437 - _t64*((0.2e1 / 0.3e1)*_t145*_t45 - _t154*_t393 - _t434*_t60);
  const double _t439 = params->a*(_hc1[0]*_t438 + _t392);
  const double _t440 = -0.2e1*_t159 - _t414;
  const double _t441 = _hc1[0]*_t440 + _t413;
  const double _t445 = _t187*_t421 + _t338*_t443 + _t346*_t442 + _t423*_t444 + _t431 + _t437 - _t64*((0.2e1 / 0.3e1)*_t146*_t28*_t62 - _t148 + (0.2e1 / 0.3e1)*_t150*_t50 - _t152*_t420 - _t156*_t63);
  const double _t446 = params->a*(_hc1[0]*_t445 + _t418);
  const double _t467 = _t11*_t466;
  const double _t470 = _hc0[3]*_t469;
  const double _t471 = _hc0[2]*_t242*_t36;
  const double _t474 = _hc0[1]*_t473;
  const double _t475 = -0.4e1 / 0.3e1*_t11*_t468 + (0.7e1 / 0.486e3)*_t470 + (0.35e2 / 0.81e2)*_t471 + (0.917e3 / 0.243e3)*_t474;
  const double _t477 = _t229*_t9;
  const double _t478 = _t9*_t93;
  const double _t481 = _t106*_t402;
  const double _t482 = _t118*_t402;
  const double _t483 = (0.1e1 / 0.27e2)*_t226;
  const double _t485 = (0.1e1 / 0.72e2)*_t91;
  const double _t486 = (0.1e1 / 0.432e3)*_t222;
  const double _t487 = _t38*_t466;
  const double _t491 = _t254*_t38;
  const double _t493 = (0.3e1 / 0.8e1)*_t53;
  const double _t494 = _t37*_t95;
  const double _t495 = _t466*_t494;
  const double _t500 = _t241*_t53;
  const double _t503 = _t483*na;
  const double _t506 = (0.1e1 / 0.144e3)*_t37*_t91;
  const double _t507 = _t486*na;
  const double _t514 = _t106*_t308;
  const double _t517 = (0.131e3 / 0.1944e4)*_t474;
  const double _t518 = (0.5e1 / 0.648e3)*_t471;
  const double _t519 = (0.1e1 / 0.3888e4)*_t470;
  const double _t520 = _t129*_t517 + _t129*_t518 + _t129*_t519 + (0.72e2 / 0.5e1)*_t131*_t468 + (0.1232e4 / 0.27e2)*_t14*_t242*_t9 - 0.3e1*_t468*_t494 - 0.1e1 / 0.6e1*_t468*_t99 - _t517*_t98 - _t518*_t98 - _t519*_t98;
  const double _t521 = _t136*_t274;
  const double _t524 = (0.1e1 / 0.27e2)*_hc1[3]*_t202*_t65 + (0.1048e4 / 0.27e2)*_t139*_t473 - 0.80e2 / 0.9e1*_t242*_t287*_t288*na*nb + (0.4e1 / 0.9e1)*_t279*_t42 + (0.28e2 / 0.27e2)*_t281*_t90 - 0.96e2*_t4*_t454*na*nb + (0.8e1 / 0.9e1)*_t469*((params->d) * (params->d) * (params->d))/(_t3 * _t3 * _t3 * _t3);
  const double _t525 = 0.2e1*_t355*params->a;
  const double _t534 = _t225*na;
  const double _t535 = _t221*na;
  const double _t536 = _t11*_t269;
  const double _t537 = -_t220 + _t475 + (0.7e1 / 0.27e2)*_t91;
  const double _t539 = _t158*_t9;
  const double _t544 = (0.2e1 / 0.81e2)*_t226;
  const double _t545 = (0.1e1 / 0.81e2)*_t534;
  const double _t546 = (0.1e1 / 0.648e3)*_t222;
  const double _t547 = (0.1e1 / 0.1296e4)*_t535;
  const double _t549 = _t53*_t548;
  const double _t550 = _t345*_t549;
  const double _t551 = (0.1e1 / 0.12e2)*_t99;
  const double _t552 = _t38*_t542;
  const double _t553 = _t337*_t552;
  const double _t554 = _t269*_t494;
  const double _t562 = _t118*_t308;
  const double _t564 = _t321*_t563;
  const double _t567 = _t325*_t563;
  const double _t568 = _t233*na;
  const double _t569 = _t233*_t307;
  const double _t570 = _t37*_t568;
  const double _t573 = _t238*_t53;
  const double _t575 = _t255*_t38;
  const double _t576 = _t233*_t37;
  const double _t577 = _t36*_t576;
  const double _t578 = _t105*_t570 + _t129*_t233 + (0.12e2 / 0.5e1)*_t132 + _t162*_t569 - _t169*_t569 - _t231 - _t232 - _t234 - _t237*_t324 - _t237*_t325 - _t255*_t320 - _t255*_t321 - _t257*_t568 + _t300*_t572 + _t306*_t571 + (0.16e2 / 0.3e1)*_t310*_t42*_t9 + _t316*_t36*_t572 - _t345*_t573 + _t345*_t577 + _t520 - _t574*_t575 - _t574*_t576;
  const double _t580 = _t277*_t354 + _t278 - 0.16e2*_t4*_t76 + _t524;
  const double _t589 = _t373*_t9;
  const double _t590 = (0.2e1 / 0.81e2)*_t534;
  const double _t591 = _t163*na;
  const double _t592 = _t170*na;
  const double _t593 = (0.1e1 / 0.648e3)*_t535;
  const double _t594 = _t378*_t53;
  const double _t595 = _t38*_t386;
  const double _t596 = _t319*_t36;
  const double _t600 = _t136*_t389;
  const double _t610 = (0.1e1 / 0.27e2)*_t534;
  const double _t611 = _t485*na;
  const double _t612 = (0.1e1 / 0.432e3)*_t535;
  const double _t613 = _t269*_t38;
  const double _t615 = _t36*_t506;
  const double _t617 = _t402*_t53;
  const double _t618 = (0.1e1 / 0.2e1)*_t617;
  const double _t619 = _t36*_t575;
  const double _t620 = _t38*_t398;
  const double _t622 = -_t261;
  const double _t623 = -_t230 + (0.16e2 / 0.3e1)*_t295 + _t622;
  const double _t626 = -_t263*_t624 + _t263*_t625 - _t266*_t624 + _t266*_t625 + (0.3e1 / 0.4e1)*_t37*_t401*_t466 + (0.1e1 / 0.24e2)*_t487*_t625;
  const double _t627 = _hc1[2]*_t280;
  const double _t628 = _hc1[1]*_t283;
  const double _t629 = _t175*_t627 + _t175*_t628;
  const double _t630 = _t416*params->a;
  const double _t631 = (0.176e3 / 0.9e1)*_t260;
  const double _t632 = (0.2e1 / 0.9e1)*_hc1[2]*_t14*_t472 + (0.8e1 / 0.9e1)*_t412*_t454;
  const double _t633 = _t53*na;
  const double _t634 = _t422*_t633;
  const double _t638 = (0.3e1 / 0.4e1)*_t425*_t563 - _t545*_t636 + _t545*_t637 - _t547*_t636 + _t547*_t637 + (0.1e1 / 0.24e2)*_t613*_t637;
  const double _t639 = _t188*_t627 + _t188*_t628;
  const double _t640 = _t327*_t53;
  const double _t641 = _t38*_t559;
  const double _t642 = _t38*_t436;
  const double _t643 = _t622 + _t626;
  const double _t644 = _t294 + _t296 - _t311;
  const double _t645 = _t441*params->a;
  const double _t646 = _t322*_t38;
  const double _t648 = _t319*na;
  const double _t649 = _t622 + _t638;
  const double _t650 = (0.16e2 / 0.3e1)*_t293 - _t374;

  const double zk = _t66;
  const double dF_dna = _t1*_t144 + _t66;
  const double dF_dnb = _t1*_t172 + _t66;
  const double dF_dgaa = _t175*_t177;
  const double dF_dgab = -_t14*_t179/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double dF_dgbb = _t177*_t188;
  const double d2F_dna2 = _t1*_t292 + 0.2e1*_t144;
  const double d2F_dna_dnb = _t144 + _t172 + _t176*_t355;
  const double d2F_dnb2 = _t1*_t390 + 0.2e1*_t172;
  const double d2F_dna_dgaa = _t1*_t410 + _t391;
  const double d2F_dna_dgab = _t1*_t416*params->a - _t411;
  const double d2F_dna_dgbb = _t1*_t433 + _t417;
  const double d2F_dnb_dgaa = _t1*_t439 + _t391;
  const double d2F_dnb_dgab = _t1*_t441*params->a - _t411;
  const double d2F_dnb_dgbb = _t1*_t446 + _t417;
  const double d2F_dgaa2 = 0;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = 0;
  const double d3F_dna3 = _t176*(_hc1[0]*(-_t103*(_t449 + _t460) - _t109*_t478 + _t118*_t498*_t64 - _t129*_t483 - _t129*_t486 + _t241*_t490*_t493 + _t257*_t503 + _t257*_t507 - _t259*_t480*nb + _t338*((0.88e2 / 0.3e1)*_t115*_t461 - _t252*_t508*gaa - 0.1232e4 / 0.27e2*_t44*_t451 + _t46*my_piecewise3(_t18, 0, (0.3520e4 / 0.27e2)*_t195*_t20*_t42 + (0.13552e5 / 0.9e1)*_t20*_t21*_t242 - 0.7744e4 / 0.9e1*_t512 - _t513) + _t51*my_piecewise3(_t25, 0, -_t511)) + _t346*(-0.1232e4 / 0.27e2*_t452 - _t453*_t508 + _t457 + (0.88e2 / 0.3e1)*_t462 + _t465) + _t43*_t477 - _t476*(-0.7e1 / 0.54e2*_t222 - 0.56e2 / 0.27e2*_t226 + _t467 + _t475) - 0.54e2 / 0.5e1*_t479 - 0.3e1 / 0.2e1*_t481 - 0.1e1 / 0.12e2*_t482 + _t483*_t98 - _t484*_t485 + _t485*_t492 + _t486*_t98 + _t487*_t488 + (0.1e1 / 0.48e2)*_t490*_t491 - _t491*_t502 + (0.9e1 / 0.4e1)*_t495 + (0.36e2 / 0.5e1)*_t496 - _t497*_t499 - _t500*_t501 - _t503*_t504 - _t504*_t507 - _t505*_t506 + _t506*_t509 + (0.9e1 / 0.4e1)*_t514 + _t515*_t516 + _t520 - _t64*((0.176e3 / 0.9e1)*_t192*_t75*gaa + 0.2e1*_t201*_t59*_t70*gaa + 0.2e1*_t205*_t24*_t70*gaa - 0.3e1 / 0.4e1*_t205*_t86 - _t206*my_piecewise3(_t25, 0, -_t456) - 0.3e1 / 0.4e1*_t207*_t83 - 0.22e2 / 0.3e1*_t208*_t79*gaa - 0.3e1 / 0.4e1*_t216*_t81 - _t217*my_piecewise3(_t18, 0, 0.144e3*_t202*na - _t463 - _t464) - 0.3e1 / 0.4e1*_t219*_t79 + (0.308e3 / 0.27e2)*_t24*_t450*_t59*gaa - _t248*_t453 + (0.2e1 / 0.3e1)*_t449*_t50*gbb + (0.2e1 / 0.3e1)*_t45*_t460*gaa - 0.2464e4 / 0.81e2*_t452 - _t457*_t63 - 0.22e2 / 0.3e1*_t462*_t59 - _t465*_t60 + 0.4e1*_t70*_t75*_t79*gaa)) + (0.4e1 / 0.3e1)*_hc1[1]*_t135*_t282 + (0.1e1 / 0.3e1)*_hc1[2]*_t10*_t135 + (0.64e2 / 0.3e1)*_t138*_t224*nb*params->d - _t466*_t522 - _t521 - 0.8e1 / 0.3e1*_t523 - _t524) + 0.3e1*_t292;
  const double d3F_dna2_dnb = _t176*(_hc1[0]*(-_t103*(_t528 + _t529) + _t118*_t542 - _t129*_t544 - _t129*_t545 - _t129*_t546 - _t129*_t547 - _t233*_t484 + _t233*_t492 - _t236 + _t241*_t421 + _t254*_t423 - _t259*_t299 - _t263*_t560 + _t263*_t565 - _t266*_t560 + _t266*_t565 - _t271 + _t302 + _t305*_t515 - _t319*_t505 + _t319*_t509 - _t327*_t500 + _t328*_t489 + _t338*(_t164*_t561 - _t165*_t245*gbb - _t248*_t332*gaa + _t46*my_piecewise3(_t18, 0, (0.27104e5 / 0.27e2)*_t20*_t21*_t242 - 0.7744e4 / 0.27e2*_t512 - _t513) + _t51*my_piecewise3(_t25, 0, (0.13552e5 / 0.27e2)*_t20*_t242*_t26 - _t511)) + _t346*(_t145*_t561 - _t165*_t526 - _t248*_t527 + _t531 + _t533) + _t466*_t551 - _t476*(-0.7e1 / 0.81e2*_t222 - 0.112e3 / 0.81e2*_t226 + (0.2e1 / 0.3e1)*_t467 - 0.56e2 / 0.81e2*_t534 - 0.7e1 / 0.162e3*_t535 + (0.1e1 / 0.3e1)*_t536 + _t537) + _t477*_t541 - _t478*_t538 - 0.36e2 / 0.5e1*_t479 - 0.1e1 / 0.2e1*_t481 - 0.1e1 / 0.36e2*_t482 - _t491*_t559 + (0.3e1 / 0.2e1)*_t495 + (0.12e2 / 0.5e1)*_t496 - _t499*_t555 + (0.3e1 / 0.2e1)*_t514 - _t539*_t540 - _t543*nb - _t544*_t558 + _t544*_t566 + _t544*_t98 + _t545*_t98 - _t546*_t558 + _t546*_t566 + _t546*_t98 + _t547*_t98 + _t550*nb + _t553*nb + (0.3e1 / 0.4e1)*_t554 - _t556*_t557 + (0.1e1 / 0.12e2)*_t562 + (0.1e1 / 0.24e2)*_t564 + (0.3e1 / 0.4e1)*_t567 + _t578 - _t64*((0.176e3 / 0.27e2)*_t145*_t192*gaa - _t145*_t209*_t461 + (0.4e1 / 0.3e1)*_t145*_t70*_t79*gaa + (0.2e1 / 0.3e1)*_t146*_t191*_t62*gbb + (0.2e1 / 0.3e1)*_t146*_t216*_t28*gbb + (0.4e1 / 0.3e1)*_t146*_t69*_t83*gbb - 0.1e1 / 0.4e1*_t151*_t205 - _t153*_t207 - 0.22e2 / 0.9e1*_t154*_t208*gaa + (0.4e1 / 0.3e1)*_t154*_t70*_t75*gaa - _t155*_t219 - 0.1e1 / 0.4e1*_t157*_t216 - _t206*my_piecewise3(_t25, 0, 0.48e2*_t202*nb - _t456) - _t211*_t344 - _t212*_t342 - _t217*my_piecewise3(_t18, 0, 0.96e2*_t202*na - _t275 - _t464) + (0.4e1 / 0.3e1)*_t24*_t351*_t70*gaa + (0.4e1 / 0.3e1)*_t312*_t59*_t70*gaa - _t349*_t526 + (0.2e1 / 0.3e1)*_t45*_t529*gaa + (0.2e1 / 0.3e1)*_t50*_t528*gbb - 0.32e2 / 0.9e1*_t527*_t70 - _t530*_t81 - _t531*_t63 - _t532*_t86 - _t533*_t60)) + (0.8e1 / 0.9e1)*_hc1[1]*_t135*_t282 + (0.4e1 / 0.9e1)*_hc1[1]*_t171*_t282 + (0.2e1 / 0.9e1)*_hc1[2]*_t10*_t135 + (0.1e1 / 0.9e1)*_hc1[2]*_t10*_t171 + (0.64e2 / 0.9e1)*_t138*_t224*na*params->d + (0.128e3 / 0.9e1)*_t138*_t224*nb*params->d - _t285 - 0.48e2*_t4*_t466 - 0.1e1 / 0.3e1*_t521 - 0.16e2 / 0.9e1*_t523 - 0.8e1 / 0.9e1*_t579 - _t580) + _t292 + _t525;
  const double d3F_dna_dnb2 = _t176*(_hc1[0]*(-_t103*(_t582 + _t585) + _t106*_t309 - _t129*_t590 - _t129*_t593 + _t162*_t570 + _t163*_t548 - _t169*_t570 + _t170*_t542 - _t237*_t591 - _t255*_t592 - _t263*_t558 + _t263*_t566 + _t263*_t98 - _t264 - _t266*_t558 + _t266*_t566 + _t266*_t98 - _t267 + _t269*_t551 - 0.36e2 / 0.5e1*_t270 + _t301*_t466 + _t304*_t571 + _t305*_t599 - _t327*_t594 + _t338*(_t111*_t380*gbb - _t112*_t379*gaa - _t335*_t597 + _t46*my_piecewise3(_t18, 0, (0.13552e5 / 0.27e2)*_t20*_t21*_t242 - _t513) + _t51*my_piecewise3(_t25, 0, (0.27104e5 / 0.27e2)*_t20*_t242*_t26 - _t511 - 0.7744e4 / 0.27e2*_t598)) + _t346*(-_t112*_t581 + _t380*_t586 - _t382*_t583 + _t587 + _t588) - _t375 + _t378*_t395 + _t378*_t596 + _t386*_t397 - _t386*_t596 - _t388*nb - _t476*(-_t223 - _t227 + (0.1e1 / 0.3e1)*_t467 - 0.112e3 / 0.81e2*_t534 - 0.7e1 / 0.81e2*_t535 + (0.2e1 / 0.3e1)*_t536 + _t537) - _t478*_t540 - 0.18e2 / 0.5e1*_t479 + (0.3e1 / 0.4e1)*_t495 - _t499*_t557 - _t538*_t539 + _t541*_t589 - _t543*na - _t544*_t560 + _t544*_t565 - _t546*_t560 + _t546*_t565 + _t550*na + _t553*na + (0.3e1 / 0.2e1)*_t554 - _t555*_t556 - _t559*_t595 + (0.1e1 / 0.24e2)*_t562 + (0.1e1 / 0.12e2)*_t564 + (0.3e1 / 0.2e1)*_t567 + _t578 + _t590*_t98 + _t593*_t98 - _t64*((0.4e1 / 0.3e1)*_t145*_t154*_t70*gaa + (0.4e1 / 0.3e1)*_t146*_t150*_t83*gbb + (0.4e1 / 0.3e1)*_t146*_t152*_t69*gbb + (0.4e1 / 0.3e1)*_t146*_t28*_t353*gbb + (0.4e1 / 0.3e1)*_t146*_t315*_t62*gbb - 0.32e2 / 0.9e1*_t146*_t583 - _t151*_t532 - _t157*_t530 - _t206*my_piecewise3(_t25, 0, 0.96e2*_t202*nb - _t275 - _t456) - _t217*my_piecewise3(_t18, 0, 0.48e2*_t202*na - _t464) + (0.2e1 / 0.3e1)*_t24*_t370*_t70*gaa - _t342*_t368 - _t344*_t369 - _t347*_t581 + (0.2e1 / 0.3e1)*_t356*_t59*_t70*gaa - 0.22e2 / 0.9e1*_t357*_t586*_t62 + (0.176e3 / 0.27e2)*_t357*_t69*gbb - _t363*_t80 - 0.1e1 / 0.4e1*_t364*_t81 - _t366*_t83*gbb - 0.1e1 / 0.4e1*_t370*_t86 - _t372*_t84 + (0.2e1 / 0.3e1)*_t45*_t582*gaa + (0.2e1 / 0.3e1)*_t50*_t585*gbb - _t587*_t60 - _t588*_t63)) + (0.4e1 / 0.9e1)*_hc1[1]*_t135*_t282 + (0.8e1 / 0.9e1)*_hc1[1]*_t171*_t282 + (0.1e1 / 0.9e1)*_hc1[2]*_t10*_t135 + (0.2e1 / 0.9e1)*_hc1[2]*_t10*_t171 + (0.128e3 / 0.9e1)*_t138*_t224*na*params->d + (0.64e2 / 0.9e1)*_t138*_t224*nb*params->d - 0.48e2*_t269*_t4 - _t284*nb - 0.8e1 / 0.9e1*_t523 - 0.16e2 / 0.9e1*_t579 - _t580 - 0.1e1 / 0.3e1*_t600) + _t390 + _t525;
  const double d3F_dnb3 = _t176*(_hc1[0]*(-_t103*(_t601 + _t606) - _t109*_t539 - 0.3e1 / 0.2e1*_t122*_t591 - 0.1e1 / 0.12e2*_t122*_t592 - _t129*_t610 - _t129*_t612 + _t269*_t321*_t64 - 0.54e2 / 0.5e1*_t270 + (0.36e2 / 0.5e1)*_t304*na - _t317*_t503 - _t317*_t507 + _t317*_t611 + _t318*_t503 + _t318*_t507 - _t318*_t611 + _t338*((0.88e2 / 0.3e1)*_t167*_t607 - _t384*_t616 + _t46*my_piecewise3(_t18, 0, -_t513) - 0.1232e4 / 0.27e2*_t49*_t603 + _t51*my_piecewise3(_t25, 0, (0.13552e5 / 0.9e1)*_t20*_t242*_t26 + (0.3520e4 / 0.27e2)*_t20*_t360*_t42 - _t511 - 0.7744e4 / 0.9e1*_t598)) + _t346*(-_t362*_t616 - 0.1232e4 / 0.27e2*_t604 + _t605 + (0.88e2 / 0.3e1)*_t608 + _t609) + _t378*_t493*_t614 + _t378*_t615 - _t386*_t615 - _t387*_t480*na + _t43*_t589 - _t476*(_t475 - 0.56e2 / 0.27e2*_t534 - 0.7e1 / 0.54e2*_t535 + _t536) + _t488*_t613 - _t497*_t556 - _t501*_t594 - _t502*_t595 + _t516*_t599 + _t520 + (0.9e1 / 0.4e1)*_t554 + (0.9e1 / 0.4e1)*_t567 + (0.1e1 / 0.48e2)*_t595*_t614 + _t610*_t98 + _t612*_t98 - _t64*(0.4e1*_t146*_t150*_t152*gbb + 0.2e1*_t146*_t28*_t364*gbb + 0.2e1*_t146*_t362*_t62*gbb + (0.176e3 / 0.9e1)*_t150*_t357*gbb - 0.3e1 / 0.4e1*_t151*_t370 - 0.22e2 / 0.3e1*_t152*_t365*gbb - 0.3e1 / 0.4e1*_t152*_t372 - 0.3e1 / 0.4e1*_t154*_t363 - 0.3e1 / 0.4e1*_t157*_t364 - _t206*my_piecewise3(_t25, 0, 0.144e3*_t202*nb - _t456 - _t463) - _t217*my_piecewise3(_t18, 0, -_t464) + (0.308e3 / 0.27e2)*_t28*_t602*_t62*gbb - _t362*_t597 + (0.2e1 / 0.3e1)*_t45*_t601*gaa + (0.2e1 / 0.3e1)*_t50*_t606*gbb - _t60*_t605 - 0.2464e4 / 0.81e2*_t604 - 0.22e2 / 0.3e1*_t608*_t62 - _t609*_t63)) + (0.4e1 / 0.3e1)*_hc1[1]*_t171*_t282 + (0.1e1 / 0.3e1)*_hc1[2]*_t10*_t171 + (0.64e2 / 0.3e1)*_t138*_t224*na*params->d - _t269*_t522 - _t524 - 0.8e1 / 0.3e1*_t579 - _t600) + 0.3e1*_t390;
  const double d3F_dna2_dgaa = _t176*(_hc1[0]*(_t174*_t569 - _t174*_t618 + _t338*(_t247 - _t249 + _t253) + _t346*(_t218 + _t239 - _t240) + _t394*_t549*nb - _t394*_t573 + _t394*_t577 + _t396*_t552*nb - _t396*_t577 - _t396*_t619 - _t398*_t569 - _t620*_t621 + _t623 + _t626 - _t64*((0.176e3 / 0.27e2)*_t192*_t24 - _t194 + (0.2e1 / 0.3e1)*_t201*_t45 - _t205*_t393 - _t210 - _t212*_t85 - _t218*_t60 + (0.4e1 / 0.3e1)*_t24*_t70*_t79 + (0.4e1 / 0.3e1)*_t59*_t70*_t75)) - _t277*_t409 + _t629) + 0.2e1*_t410;
  const double d3F_dna2_dgab = _t176*(_hc1[0]*(-0.2e1*_t230 + (0.32e2 / 0.3e1)*_t42*_t93 - _t631) - _t277*_t415 - _t632) + 0.2e1*_t630;
  const double d3F_dna2_dgbb = _t176*(_hc1[0]*(_t181*_t191*_t421 + _t181*_t245*_t423 - _t182*_t576 + _t185*_t576 - _t237*_t425 - _t237*_t634 - _t255*_t427 + _t422*_t549 + _t422*_t570 + _t424*_t552 - _t424*_t570 - _t575*_t635 + _t623 + _t638 - _t64*(-_t191*_t50*_t63 + (0.2e1 / 0.3e1)*_t191*_t50 - _t211*_t419 - _t216*_t420)) - _t277*_t432 + _t639) + 0.2e1*_t433;
  const double d3F_dna_dnb_dgaa = _t176*(_hc1[0]*(_t164*_t397*_t45 + _t174*_t184 + _t174*_t407 + _t180*_t398 + _t319*_t400 - _t319*_t404 - _t322*_t405 - _t326*_t401 + _t338*(-_t330 + _t333) + _t346*(-_t339 + _t341) - _t393*_t617 + _t394*_t421 + _t394*_t596 - _t394*_t640 + _t395*_t434 + _t396*_t423 - _t396*_t596 - _t396*_t641 - _t398*_t407 - _t403*_t435*_t53 - _t406*_t620 - _t406*_t642 + _t407*_t435 - _t407*_t436 - _t64*((0.2e1 / 0.3e1)*_t145*_t59*_t70 + (0.2e1 / 0.3e1)*_t154*_t24*_t70 - _t155*_t85 + (0.2e1 / 0.3e1)*_t312*_t45 - _t341*_t60 - _t348 - _t351*_t393 - _t434*_t80) + _t643 + _t644) - _t137*_t409 - _t137*_t438 + _t629) + _t410 + _t439;
  const double d3F_dna_dnb_dgab = _t176*(_hc1[0]*((0.16e2 / 0.3e1)*_t158*_t42 - 0.2e1*_t311 + (0.16e2 / 0.3e1)*_t42*_t93 - _t631) - _t137*_t415 - _t137*_t440 - _t632) + _t630 + _t645;
  const double d3F_dna_dnb_dgbb = _t176*(_hc1[0]*(_t111*_t423*_t50 - _t122*_t420*_t633 + _t180*_t444 + _t184*_t187 + _t187*_t648 - _t319*_t635 - _t319*_t647 - _t326*_t634 + _t338*(-_t331 + _t336) + _t346*(-_t340 + _t343) + _t395*_t442 + _t397*_t443 + _t419*_t421 + _t422*_t648 - _t426 - _t428 - _t429 + _t430 + _t442*_t596 - _t442*_t640 - _t443*_t596 - _t443*_t641 - _t635*_t646 - _t64*((0.2e1 / 0.3e1)*_t146*_t28*_t83 + (0.2e1 / 0.3e1)*_t146*_t62*_t69 - _t153*_t419 - _t156*_t84 + (0.2e1 / 0.3e1)*_t315*_t50 - _t343*_t63 - _t350 - _t353*_t420) + _t644 - _t646*_t647 + _t649) - _t137*_t432 - _t137*_t445 + _t639) + _t433 + _t446;
  const double d3F_dnb2_dgaa = _t176*(_hc1[0]*(_t173*_t356*_t395 + _t173*_t379*_t397 - _t237*_t401 - _t255*_t405 + _t400*_t576 - _t404*_t576 + _t435*_t549 + _t435*_t569 - _t435*_t618 + _t436*_t552 - _t436*_t569 - _t621*_t642 - _t64*(-_t356*_t45*_t60 + (0.2e1 / 0.3e1)*_t356*_t45 - _t368*_t434 - _t370*_t393) + _t643 + _t650) - _t277*_t438 + _t629) + 0.2e1*_t439;
  const double d3F_dnb2_dgab = _t176*(_hc1[0]*((0.32e2 / 0.3e1)*_t158*_t42 - 0.2e1*_t374 - _t631) - _t277*_t440 - _t632) + 0.2e1*_t645;
  const double d3F_dnb2_dgbb = _t176*(_hc1[0]*(-_t187*_t237*_t633 + _t187*_t570 + _t338*(_t381 - _t383 + _t385) + _t346*(_t371 + _t376 - _t377) + _t442*_t549*na - _t442*_t573 + _t442*_t577 + _t443*_t552*na - _t443*_t577 - _t443*_t619 - _t444*_t570 - _t575*_t647 - _t64*((0.4e1 / 0.3e1)*_t146*_t150*_t62 + (0.4e1 / 0.3e1)*_t146*_t152*_t28 - _t156*_t369 + (0.176e3 / 0.27e2)*_t28*_t357 - _t359 + (0.2e1 / 0.3e1)*_t362*_t50 - _t364*_t420 - _t367 - _t371*_t63) + _t649 + _t650) - _t277*_t445 + _t639) + 0.2e1*_t446;
  const double d3F_dna_dgaa2 = 0;
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = 0;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = 0;
  const double d3F_dnb_dgaa2 = 0;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = 0;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = 0;
  const double d3F_dgaa3 = 0;
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = 0;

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
  const gga_c_lyp_params *params = (const gga_c_lyp_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = _t2*params->d + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = (0.1e1 / (_t1 * _t1));
  const double _t6 = 0.4e1*_t5;
  const double _t7 = _t4*_t6;
  const double _t8 = _t7*nb;
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t16 = (0.1e1 / (_t1));
  const double _t17 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t18 = _t16*(-_t17 + 0.2e1*na) <= 0;
  const double _t19 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t20 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t21 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t22 = _t20*_t21;
  const double _t23 = 0.4e1*_t10;
  const double _t24 = my_piecewise3(_t18, _t19, _t22*_t23);
  const double _t25 = _t16*(-_t17 + 0.2e1*nb) <= 0;
  const double _t26 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t27 = _t20*_t26;
  const double _t28 = my_piecewise3(_t25, _t19, _t23*_t27);
  const double _t29 = _t24 + _t28;
  const double _t30 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t31 = (M_PI * M_CBRTPI);
  const double _t32 = _t30*_t31;
  const double _t33 = _t32*_t5;
  const double _t34 = (0.3e1 / 0.5e1)*_t33;
  const double _t35 = _t29*_t34;
  const double _t36 = na*nb;
  const double _t37 = M_CBRT2;
  const double _t39 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t40 = (na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t41 = _t20*_t40;
  const double _t42 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t43 = 0.8e1*_t42;
  const double _t44 = my_piecewise3(_t18, _t39, _t41*_t43);
  const double _t45 = (0.1e1 / (_t21));
  const double _t46 = _t45*gaa;
  const double _t47 = (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t48 = _t20*_t47;
  const double _t49 = my_piecewise3(_t25, _t39, _t43*_t48);
  const double _t50 = (0.1e1 / (_t26));
  const double _t51 = _t50*gbb;
  const double _t52 = _t44*_t46 + _t49*_t51;
  const double _t54 = _t24*_t46;
  const double _t55 = _t28*_t51;
  const double _t56 = _t54 + _t55;
  const double _t57 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t58 = (nb * nb);
  const double _t59 = my_piecewise3(_t25, _t57, _t58*_t6);
  const double _t60 = (0.1e1 / 0.4e1)*_t59;
  const double _t61 = (na * na);
  const double _t62 = my_piecewise3(_t18, _t57, _t6*_t61);
  const double _t63 = (0.1e1 / 0.4e1)*_t62;
  const double _t64 = (0.1e1 / 0.8e1)*_t37;
  const double _t67 = (0.32e2 / 0.3e1)*_t42;
  const double _t68 = _t27*_t67;
  const double _t69 = my_piecewise3(_t25, 0, -_t68);
  const double _t70 = (0.1e1 / (_t40));
  const double _t71 = _t24*_t70;
  const double _t72 = (0.16e2 / 0.9e1)*_t71;
  const double _t73 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t74 = _t22*_t67;
  const double _t75 = my_piecewise3(_t18, 0, (0.32e2 / 0.3e1)*_t10*_t20*_t73 - _t74);
  const double _t76 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t77 = 0.8e1*_t76;
  const double _t78 = _t58*_t77;
  const double _t79 = my_piecewise3(_t25, 0, -_t78);
  const double _t80 = (0.1e1 / 0.4e1)*_t79;
  const double _t81 = _t51*_t69;
  const double _t82 = _t61*_t77;
  const double _t83 = my_piecewise3(_t18, 0, 0.8e1*_t5*na - _t82);
  const double _t84 = (0.1e1 / 0.4e1)*_t83;
  const double _t85 = _t45*_t75;
  const double _t86 = _t85*gaa;
  const double _t90 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t99 = _t37*_t5;
  const double _t100 = (0.1e1 / 0.144e3)*_t99;
  const double _t102 = _t69 + _t75;
  const double _t103 = _t34*_t36;
  const double _t104 = (0.8e1 / 0.3e1)*_t71;
  const double _t105 = -_t104*gaa + _t81 + _t86;
  const double _t107 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t108 = (0.88e2 / 0.3e1)*_t107;
  const double _t109 = _t108*_t48;
  const double _t110 = my_piecewise3(_t25, 0, -_t109);
  const double _t111 = (0.8e1 / 0.3e1)*_t70;
  const double _t112 = _t111*_t44;
  const double _t113 = _t108*_t41;
  const double _t114 = my_piecewise3(_t18, 0, -_t113 + (0.88e2 / 0.3e1)*_t20*_t21*_t42);
  const double _t115 = _t114*_t45;
  const double _t116 = _t110*_t51 - _t112*gaa + _t115*gaa;
  const double _t118 = _t100*_t36;
  const double _t120 = _t37*_t76;
  const double _t130 = _t29*_t32;
  const double _t131 = _t130*_t76;
  const double _t132 = (0.6e1 / 0.5e1)*_t131;
  const double _t137 = (0.1e1 / (_t3 * _t3));
  const double _t138 = _t137*params->d;
  const double _t139 = _t138*_t90;
  const double _t140 = (0.4e1 / 0.3e1)*_t139;
  const double _t141 = _t140*na;
  const double _t144 = my_piecewise3(_t18, 0, -_t74);
  const double _t145 = (0.1e1 / (_t47));
  const double _t146 = _t145*_t28;
  const double _t147 = (0.16e2 / 0.9e1)*_t146;
  const double _t148 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t149 = my_piecewise3(_t25, 0, (0.32e2 / 0.3e1)*_t10*_t148*_t20 - _t68);
  const double _t150 = _t144*_t46;
  const double _t151 = my_piecewise3(_t18, 0, -_t82);
  const double _t152 = (0.1e1 / 0.4e1)*_t151;
  const double _t153 = my_piecewise3(_t25, 0, 0.8e1*_t5*nb - _t78);
  const double _t154 = (0.1e1 / 0.4e1)*_t153;
  const double _t155 = _t149*_t50;
  const double _t156 = _t155*gbb;
  const double _t159 = _t144 + _t149;
  const double _t160 = (0.8e1 / 0.3e1)*_t146;
  const double _t161 = _t150 + _t156 - _t160*gbb;
  const double _t164 = _t36*_t64;
  const double _t165 = my_piecewise3(_t18, 0, -_t113);
  const double _t166 = (0.8e1 / 0.3e1)*_t145;
  const double _t167 = _t166*_t49;
  const double _t168 = my_piecewise3(_t25, 0, -_t109 + (0.88e2 / 0.3e1)*_t20*_t26*_t42);
  const double _t169 = _t168*_t50;
  const double _t170 = _t165*_t46 - _t167*gbb + _t169*gbb;
  const double _t174 = (0.1e1 / (_t73));
  const double _t175 = _t24*_t45;
  const double _t180 = (0.1e1 / (_t148));
  const double _t181 = _t180*_t49;
  const double _t182 = _t100*na;
  const double _t185 = _t180*_t28;
  const double _t186 = _t28*_t50;
  const double _t189 = (0.352e3 / 0.9e1)*_t107;
  const double _t190 = _t189*_t27;
  const double _t191 = my_piecewise3(_t25, 0, _t190);
  const double _t192 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t193 = _t70*_t75;
  const double _t194 = (0.32e2 / 0.9e1)*_t193;
  const double _t195 = (POW_1_3(na) * POW_1_3(na));
  const double _t196 = _t195*_t20;
  const double _t197 = (0.160e3 / 0.9e1)*_t10;
  const double _t198 = _t20*_t73;
  const double _t199 = _t198*_t42;
  const double _t200 = _t189*_t22;
  const double _t201 = my_piecewise3(_t18, 0, _t196*_t197 - 0.512e3 / 0.9e1*_t199 + _t200);
  const double _t202 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t203 = 0.24e2*_t202;
  const double _t204 = _t203*_t58;
  const double _t205 = my_piecewise3(_t25, 0, _t204);
  const double _t206 = (0.1e1 / 0.4e1)*_t54;
  const double _t207 = _t191*_t51;
  const double _t208 = _t192*_t24;
  const double _t209 = (0.22e2 / 0.9e1)*_t59;
  const double _t210 = _t208*_t209;
  const double _t211 = (0.1e1 / 0.2e1)*_t83;
  const double _t212 = (0.1e1 / 0.2e1)*_t79;
  const double _t213 = 0.8e1*_t5;
  const double _t214 = 0.32e2*_t76;
  const double _t215 = _t203*_t61;
  const double _t216 = my_piecewise3(_t18, 0, _t213 - _t214*na + _t215);
  const double _t217 = (0.1e1 / 0.4e1)*_t55;
  const double _t218 = _t201*_t45;
  const double _t219 = _t218*gaa;
  const double _t224 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t235 = (0.6e1 / 0.5e1)*_t33;
  const double _t236 = _t102*_t235;
  const double _t239 = (0.88e2 / 0.9e1)*_t208;
  const double _t240 = (0.16e2 / 0.3e1)*_t193;
  const double _t241 = _t207 + _t219 + _t239*gaa - _t240*gaa;
  const double _t242 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t243 = (0.1232e4 / 0.9e1)*_t242;
  const double _t244 = _t243*_t48;
  const double _t245 = my_piecewise3(_t25, 0, _t244);
  const double _t246 = (0.88e2 / 0.9e1)*_t192;
  const double _t247 = _t246*_t44;
  const double _t248 = (0.16e2 / 0.3e1)*_t70;
  const double _t249 = _t114*_t248;
  const double _t250 = _t107*_t22;
  const double _t251 = _t243*_t41;
  const double _t252 = my_piecewise3(_t18, 0, (0.704e3 / 0.9e1)*_t199 - 0.1936e4 / 0.9e1*_t250 + _t251);
  const double _t253 = _t252*_t45;
  const double _t254 = _t245*_t51 + _t247*gaa - _t249*gaa + _t253*gaa;
  const double _t258 = _t191 + _t201;
  const double _t262 = _t37*_t56;
  const double _t264 = (0.1e1 / 0.81e2)*_t36;
  const double _t267 = (0.1e1 / 0.1296e4)*_t36;
  const double _t269 = _t130*_t202;
  const double _t270 = (0.18e2 / 0.5e1)*_t269;
  const double _t271 = _t270*_t36;
  const double _t274 = 0.16e2*_t76;
  const double _t275 = _t274*nb;
  const double _t277 = (0.8e1 / 0.3e1)*_t139;
  const double _t279 = (0.1e1 / 0.9e1)*_t10;
  const double _t281 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t282 = (0.4e1 / 0.9e1)*_t281;
  const double _t283 = _t203*_t4;
  const double _t284 = _t283*na;
  const double _t285 = _t284*nb;
  const double _t286 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t287 = ((params->d) * (params->d));
  const double _t288 = _t286*_t287;
  const double _t289 = _t107*_t288;
  const double _t290 = (0.8e1 / 0.9e1)*_t289;
  const double _t291 = _t290*na;
  const double _t292 = _t291*nb;
  const double _t293 = _t138*_t224;
  const double _t300 = _t37*_t52;
  const double _t303 = _t34*na;
  const double _t304 = _t34*nb;
  const double _t308 = _t32*_t76;
  const double _t309 = _t159*_t308;
  const double _t310 = (0.6e1 / 0.5e1)*_t36;
  const double _t311 = _t102*_t308;
  const double _t317 = my_piecewise3(_t18, 0, -0.256e3 / 0.9e1*_t199 + _t200);
  const double _t318 = _t148*_t20;
  const double _t319 = _t318*_t42;
  const double _t320 = my_piecewise3(_t25, 0, _t190 - 0.256e3 / 0.9e1*_t319);
  const double _t321 = _t317 + _t320;
  const double _t323 = _t100*nb;
  const double _t325 = (0.1e1 / 0.72e2)*_t36;
  const double _t326 = _t64*nb;
  const double _t328 = (0.1e1 / 0.4e1)*_t36;
  const double _t329 = _t111*_t165;
  const double _t330 = _t110*_t166;
  const double _t331 = my_piecewise3(_t18, 0, -0.968e3 / 0.9e1*_t250 + _t251);
  const double _t332 = _t331*_t45;
  const double _t333 = _t107*_t27;
  const double _t334 = my_piecewise3(_t25, 0, _t244 - 0.968e3 / 0.9e1*_t333);
  const double _t335 = _t334*_t50;
  const double _t336 = -_t329*gaa - _t330*gbb + _t332*gaa + _t335*gbb;
  const double _t339 = _t111*_t144;
  const double _t340 = _t166*_t69;
  const double _t341 = _t317*_t45;
  const double _t342 = _t341*gaa;
  const double _t343 = _t320*_t50;
  const double _t344 = _t343*gbb;
  const double _t345 = -_t339*gaa - _t340*gbb + _t342 + _t344;
  const double _t346 = (0.16e2 / 0.9e1)*_t70;
  const double _t347 = _t144*_t346;
  const double _t348 = (0.16e2 / 0.9e1)*_t145;
  const double _t349 = _t348*_t69;
  const double _t350 = my_piecewise3(_t25, 0, _t204 - _t275);
  const double _t351 = _t274*na;
  const double _t352 = my_piecewise3(_t18, 0, _t215 - _t351);
  const double _t355 = my_piecewise3(_t18, 0, _t200);
  const double _t356 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t357 = _t145*_t149;
  const double _t358 = (0.32e2 / 0.9e1)*_t357;
  const double _t359 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t360 = _t20*_t359;
  const double _t361 = my_piecewise3(_t25, 0, _t190 + _t197*_t360 - 0.512e3 / 0.9e1*_t319);
  const double _t362 = _t355*_t46;
  const double _t363 = my_piecewise3(_t18, 0, _t215);
  const double _t364 = (0.1e1 / 0.4e1)*_t363;
  const double _t365 = _t28*_t356;
  const double _t366 = (0.22e2 / 0.9e1)*_t365;
  const double _t367 = _t366*_t62;
  const double _t368 = (0.1e1 / 0.2e1)*_t153;
  const double _t369 = (0.1e1 / 0.2e1)*_t151;
  const double _t370 = my_piecewise3(_t25, 0, _t204 + _t213 - _t214*nb);
  const double _t371 = (0.1e1 / 0.4e1)*_t370;
  const double _t372 = _t361*_t50;
  const double _t373 = _t372*gbb;
  const double _t376 = _t159*_t235;
  const double _t378 = (0.88e2 / 0.9e1)*_t365;
  const double _t379 = (0.16e2 / 0.3e1)*_t357;
  const double _t380 = _t362 + _t373 + _t378*gbb - _t379*gbb;
  const double _t381 = my_piecewise3(_t18, 0, _t251);
  const double _t382 = (0.88e2 / 0.9e1)*_t356;
  const double _t383 = _t382*_t49;
  const double _t384 = (0.16e2 / 0.3e1)*_t145;
  const double _t385 = _t168*_t384;
  const double _t386 = my_piecewise3(_t25, 0, _t244 + (0.704e3 / 0.9e1)*_t319 - 0.1936e4 / 0.9e1*_t333);
  const double _t387 = _t386*_t50;
  const double _t388 = _t381*_t46 + _t383*gbb - _t385*gbb + _t387*gbb;
  const double _t391 = _t355 + _t361;
  const double _t395 = (0.1e1 / 0.4e1)*_t175;
  const double _t396 = -_t104 + _t85;
  const double _t398 = -_t112 + _t115;
  const double _t400 = _t44*_t45;
  const double _t402 = _t174*_t24;
  const double _t405 = _t174*_t44;
  const double _t421 = _t50*_t69;
  const double _t422 = (0.1e1 / 0.4e1)*_t186;
  const double _t423 = _t180*_t69;
  const double _t424 = _t110*_t180;
  const double _t434 = _t144*_t45;
  const double _t435 = _t144*_t174;
  const double _t436 = _t165*_t174;
  const double _t442 = _t155 - _t160;
  const double _t443 = -_t167 + _t169;
  const double _t444 = _t49*_t50;
  const double _t447 = (0.4928e4 / 0.27e2)*_t242;
  const double _t448 = _t27*_t447;
  const double _t449 = my_piecewise3(_t25, 0, -_t448);
  const double _t450 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t451 = _t24*_t450;
  const double _t452 = (0.2464e4 / 0.81e2)*_t451;
  const double _t453 = _t201*_t248;
  const double _t454 = (0.22e2 / 0.3e1)*_t79;
  const double _t455 = _t208*_t454;
  const double _t456 = pow(_t1, -0.5e1);
  const double _t457 = 0.96e2*_t456;
  const double _t458 = _t457*_t58;
  const double _t459 = my_piecewise3(_t25, 0, -_t458);
  const double _t460 = _t449*_t51;
  const double _t461 = (0.1e1 / (POW_1_3(na)));
  const double _t462 = _t196*_t42;
  const double _t463 = _t22*_t447;
  const double _t464 = my_piecewise3(_t18, 0, (0.320e3 / 0.27e2)*_t10*_t20*_t461 + (0.2816e4 / 0.9e1)*_t107*_t20*_t73 - 0.1280e4 / 0.9e1*_t462 - _t463);
  const double _t465 = (0.3e1 / 0.4e1)*_t83;
  const double _t466 = (0.3e1 / 0.4e1)*_t205;
  const double _t467 = _t192*_t75;
  const double _t468 = (0.22e2 / 0.3e1)*_t59;
  const double _t469 = _t467*_t468;
  const double _t470 = (0.3e1 / 0.4e1)*_t216;
  const double _t471 = 0.48e2*_t76;
  const double _t472 = _t457*_t61;
  const double _t473 = my_piecewise3(_t18, 0, 0.144e3*_t202*na - _t471 - _t472);
  const double _t474 = (0.3e1 / 0.4e1)*_t79;
  const double _t475 = _t45*_t464;
  const double _t476 = _t475*gaa;
  const double _t481 = _t456*na;
  const double _t484 = pow(_t1, -0.6e1);
  const double _t489 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t499 = (0.54e2 / 0.5e1)*_t269;
  const double _t500 = (0.9e1 / 0.5e1)*_t33;
  const double _t501 = _t258*_t500;
  const double _t519 = (0.9e1 / 0.4e1)*_t202;
  const double _t521 = (0.36e2 / 0.5e1)*_t311;
  const double _t522 = _t102*_t32;
  const double _t523 = _t202*_t36;
  const double _t524 = _t522*_t523;
  const double _t527 = _t449 + _t464;
  const double _t529 = _t254*_t36;
  const double _t530 = _t105*_t37;
  const double _t531 = _t36*_t530;
  const double _t533 = (0.1232e4 / 0.27e2)*_t451;
  const double _t534 = (0.88e2 / 0.3e1)*_t467;
  const double _t535 = _t534*gaa;
  const double _t536 = 0.8e1*_t70;
  const double _t537 = _t201*_t536;
  const double _t538 = _t460 + _t476 - _t533*gaa + _t535 - _t537*gaa;
  const double _t539 = _t116*_t37;
  const double _t540 = _t36*_t539;
  const double _t542 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t543 = (0.20944e5 / 0.27e2)*_t542;
  const double _t544 = _t48*_t543;
  const double _t545 = my_piecewise3(_t25, 0, -_t544);
  const double _t546 = (0.1232e4 / 0.27e2)*_t450;
  const double _t547 = _t44*_t546;
  const double _t548 = (0.88e2 / 0.3e1)*_t192;
  const double _t549 = _t114*_t548;
  const double _t550 = _t252*_t536;
  const double _t551 = _t107*_t198;
  const double _t552 = _t41*_t543;
  const double _t553 = my_piecewise3(_t18, 0, (0.3520e4 / 0.27e2)*_t195*_t20*_t42 + (0.13552e5 / 0.9e1)*_t20*_t21*_t242 - 0.7744e4 / 0.9e1*_t551 - _t552);
  const double _t554 = _t45*_t553;
  const double _t555 = _t51*_t545 - _t547*gaa + _t549*gaa - _t550*gaa + _t554*gaa;
  const double _t558 = _t258*_t308;
  const double _t559 = (0.18e2 / 0.5e1)*_t558;
  const double _t568 = _t37*nb;
  const double _t569 = (0.1e1 / 0.6e1)*_t568;
  const double _t574 = (0.72e2 / 0.5e1)*nb;
  const double _t575 = _t130*_t481;
  const double _t580 = 0.72e2*_t202*_t4;
  const double _t581 = (0.8e1 / 0.3e1)*_t289;
  const double _t584 = (0.4e1 / 0.9e1)*_t42;
  const double _t585 = (0.28e2 / 0.27e2)*_t90;
  const double _t586 = _t36*_t484;
  const double _t587 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t588 = ((params->d) * (params->d) * (params->d));
  const double _t589 = _t587*_t588;
  const double _t590 = _t138*_t489;
  const double _t594 = _t191*_t348;
  const double _t595 = (0.32e2 / 0.9e1)*_t70;
  const double _t596 = _t317*_t595;
  const double _t597 = my_piecewise3(_t25, 0, (0.2816e4 / 0.27e2)*_t107*_t148*_t20 - _t448);
  const double _t598 = my_piecewise3(_t18, 0, (0.5632e4 / 0.27e2)*_t107*_t20*_t73 - 0.1280e4 / 0.27e2*_t462 - _t463);
  const double _t599 = (0.1e1 / 0.4e1)*_t150;
  const double _t600 = _t192*gaa;
  const double _t601 = _t144*_t209;
  const double _t602 = (0.1e1 / 0.2e1)*_t352;
  const double _t603 = (0.22e2 / 0.9e1)*_t208;
  const double _t604 = _t153*_t603;
  const double _t605 = my_piecewise3(_t25, 0, 0.48e2*_t202*nb - _t458);
  const double _t606 = _t50*_t597;
  const double _t607 = _t606*gbb;
  const double _t608 = my_piecewise3(_t18, 0, 0.96e2*_t202*na - _t274 - _t472);
  const double _t609 = (0.1e1 / 0.2e1)*_t350;
  const double _t610 = _t45*_t598;
  const double _t611 = _t610*gaa;
  const double _t612 = (0.1e1 / 0.4e1)*_t156;
  const double _t624 = (0.1e1 / 0.72e2)*_t99;
  const double _t625 = (0.36e2 / 0.5e1)*_t269;
  const double _t626 = _t235*_t321;
  const double _t627 = (0.2e1 / 0.81e2)*nb;
  const double _t628 = (0.1e1 / 0.81e2)*na;
  const double _t629 = (0.1e1 / 0.648e3)*nb;
  const double _t630 = (0.1e1 / 0.1296e4)*na;
  const double _t637 = (0.12e2 / 0.5e1)*_t311;
  const double _t638 = _t159*_t32;
  const double _t639 = _t523*_t638;
  const double _t640 = _t597 + _t598;
  const double _t644 = _t161*_t37;
  const double _t645 = _t36*_t644;
  const double _t648 = _t144*_t246;
  const double _t649 = _t166*_t191;
  const double _t650 = _t248*_t317;
  const double _t651 = _t607 + _t611 + _t648*gaa - _t649*gbb - _t650*gaa;
  const double _t652 = (0.1e1 / 0.12e2)*_t37;
  const double _t654 = (0.1e1 / 0.24e2)*_t37;
  const double _t657 = _t170*_t37;
  const double _t658 = _t36*_t657;
  const double _t659 = _t165*_t246;
  const double _t660 = _t166*_t245;
  const double _t661 = my_piecewise3(_t25, 0, (0.13552e5 / 0.27e2)*_t20*_t242*_t26 - _t544);
  const double _t662 = _t50*_t661;
  const double _t663 = _t248*_t331;
  const double _t664 = my_piecewise3(_t18, 0, (0.27104e5 / 0.27e2)*_t20*_t21*_t242 - 0.7744e4 / 0.27e2*_t551 - _t552);
  const double _t665 = _t45*_t664;
  const double _t666 = _t659*gaa - _t660*gbb + _t662*gbb - _t663*gaa + _t665*gaa;
  const double _t667 = (0.3e1 / 0.2e1)*_t202;
  const double _t668 = _t36*_t667;
  const double _t670 = (0.3e1 / 0.4e1)*_t202;
  const double _t671 = _t36*_t670;
  const double _t674 = (0.12e2 / 0.5e1)*_t309;
  const double _t678 = _t308*_t36;
  const double _t681 = 0.48e2*_t202;
  const double _t682 = (0.16e2 / 0.9e1)*_t289;
  const double _t685 = _t1*params->a;
  const double _t686 = _t346*_t355;
  const double _t687 = my_piecewise3(_t18, 0, (0.2816e4 / 0.27e2)*_t107*_t20*_t73 - _t463);
  const double _t688 = (0.32e2 / 0.9e1)*_t145;
  const double _t689 = _t320*_t688;
  const double _t690 = _t360*_t42;
  const double _t691 = my_piecewise3(_t25, 0, (0.5632e4 / 0.27e2)*_t107*_t148*_t20 - _t448 - 0.1280e4 / 0.27e2*_t690);
  const double _t692 = _t69*gbb;
  const double _t693 = (0.22e2 / 0.9e1)*_t356*_t62;
  const double _t694 = _t366*_t83;
  const double _t695 = my_piecewise3(_t18, 0, 0.48e2*_t202*na - _t472);
  const double _t696 = _t45*_t687;
  const double _t697 = _t696*gaa;
  const double _t698 = my_piecewise3(_t25, 0, 0.96e2*_t202*nb - _t274 - _t458);
  const double _t699 = _t50*_t691;
  const double _t700 = _t699*gbb;
  const double _t707 = (0.2e1 / 0.81e2)*na;
  const double _t708 = (0.1e1 / 0.81e2)*nb;
  const double _t709 = (0.1e1 / 0.648e3)*na;
  const double _t710 = (0.1e1 / 0.1296e4)*nb;
  const double _t711 = _t687 + _t691;
  const double _t713 = _t111*_t355;
  const double _t714 = _t382*_t69;
  const double _t715 = _t320*_t384;
  const double _t716 = _t697 + _t700 - _t713*gaa + _t714*gbb - _t715*gbb;
  const double _t717 = _t111*_t381;
  const double _t718 = _t110*_t382;
  const double _t719 = my_piecewise3(_t18, 0, (0.13552e5 / 0.27e2)*_t20*_t21*_t242 - _t552);
  const double _t720 = _t45*_t719;
  const double _t721 = _t334*_t384;
  const double _t722 = _t107*_t318;
  const double _t723 = my_piecewise3(_t25, 0, (0.27104e5 / 0.27e2)*_t20*_t242*_t26 - _t544 - 0.7744e4 / 0.27e2*_t722);
  const double _t724 = _t50*_t723;
  const double _t725 = -_t717*gaa + _t718*gbb + _t720*gaa - _t721*gbb + _t724*gbb;
  const double _t726 = _t308*_t310;
  const double _t730 = my_piecewise3(_t18, 0, -_t463);
  const double _t731 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t732 = _t28*_t731;
  const double _t733 = (0.2464e4 / 0.81e2)*_t732;
  const double _t734 = _t361*_t384;
  const double _t735 = _t46*_t730;
  const double _t736 = (0.22e2 / 0.3e1)*_t151;
  const double _t737 = _t365*_t736;
  const double _t738 = my_piecewise3(_t18, 0, -_t472);
  const double _t739 = (0.1e1 / (POW_1_3(nb)));
  const double _t740 = my_piecewise3(_t25, 0, (0.320e3 / 0.27e2)*_t10*_t20*_t739 + (0.2816e4 / 0.9e1)*_t107*_t148*_t20 - _t448 - 0.1280e4 / 0.9e1*_t690);
  const double _t741 = (0.3e1 / 0.4e1)*_t153;
  const double _t742 = (0.3e1 / 0.4e1)*_t363;
  const double _t743 = (0.3e1 / 0.4e1)*_t370;
  const double _t744 = _t149*_t356;
  const double _t745 = (0.22e2 / 0.3e1)*_t744;
  const double _t746 = _t62*_t745;
  const double _t747 = my_piecewise3(_t25, 0, 0.144e3*_t202*nb - _t458 - _t471);
  const double _t748 = (0.3e1 / 0.4e1)*_t151;
  const double _t749 = _t50*_t740;
  const double _t750 = _t749*gbb;
  const double _t755 = _t391*_t500;
  const double _t762 = (0.36e2 / 0.5e1)*_t309;
  const double _t763 = _t730 + _t740;
  const double _t765 = (0.1232e4 / 0.27e2)*_t732;
  const double _t766 = (0.88e2 / 0.3e1)*_t744;
  const double _t767 = _t766*gbb;
  const double _t768 = 0.8e1*_t145;
  const double _t769 = _t361*_t768;
  const double _t770 = _t735 + _t750 - _t765*gbb + _t767 - _t769*gbb;
  const double _t771 = my_piecewise3(_t18, 0, -_t552);
  const double _t772 = (0.1232e4 / 0.27e2)*_t731;
  const double _t773 = _t49*_t772;
  const double _t774 = (0.88e2 / 0.3e1)*_t356;
  const double _t775 = _t168*_t774;
  const double _t776 = _t386*_t768;
  const double _t777 = my_piecewise3(_t25, 0, (0.13552e5 / 0.9e1)*_t20*_t242*_t26 + (0.3520e4 / 0.27e2)*_t20*_t359*_t42 - _t544 - 0.7744e4 / 0.9e1*_t722);
  const double _t778 = _t50*_t777;
  const double _t779 = _t46*_t771 - _t773*gbb + _t775*gbb - _t776*gbb + _t778*gbb;
  const double _t781 = _t36*_t37;
  const double _t782 = (0.18e2 / 0.5e1)*_t678;
  const double _t791 = _t218 + _t239 - _t240;
  const double _t792 = _t247 - _t249 + _t253;
  const double _t795 = _t37*_t402;
  const double _t798 = _t37*_t405;
  const double _t799 = (0.1e1 / 0.24e2)*_t798;
  const double _t800 = _t202*nb;
  const double _t803 = (0.3e1 / 0.4e1)*_t800;
  const double _t816 = _t191*_t50;
  const double _t817 = (0.1e1 / 0.2e1)*_t421;
  const double _t820 = _t180*_t191;
  const double _t821 = _t180*_t245;
  const double _t822 = _t185*_t37;
  const double _t825 = _t181*_t37;
  const double _t826 = _t202*na;
  const double _t829 = (0.3e1 / 0.4e1)*_t826;
  const double _t834 = (0.1e1 / 0.4e1)*_t434;
  const double _t837 = _t400*nb;
  const double _t839 = _t436*nb;
  const double _t840 = -_t339 + _t341;
  const double _t841 = -_t329 + _t332;
  const double _t842 = _t165*_t45;
  const double _t851 = (0.1e1 / 0.4e1)*_t155;
  const double _t857 = -_t340 + _t343;
  const double _t858 = -_t330 + _t335;
  const double _t859 = _t110*_t50;
  const double _t863 = _t355*_t45;
  const double _t864 = (0.1e1 / 0.2e1)*_t434;
  const double _t867 = _t174*_t355;
  const double _t868 = _t174*_t381;
  const double _t876 = _t372 + _t378 - _t379;
  const double _t877 = _t383 - _t385 + _t387;
  const double _t880 = (0.83776e5 / 0.81e2)*_t542;
  const double _t881 = _t27*_t880;
  const double _t882 = my_piecewise3(_t25, 0, _t881);
  const double _t883 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t884 = _t450*gaa;
  const double _t885 = _t75*_t884;
  const double _t886 = 0.480e3*_t484;
  const double _t887 = _t58*_t886;
  const double _t888 = _t51*_t882;
  const double _t889 = _t883*gaa;
  const double _t890 = _t24*_t889;
  const double _t891 = _t70*gaa;
  const double _t892 = _t464*_t891;
  const double _t893 = 0.288e3*_t202;
  const double _t894 = _t61*_t886;
  const double _t895 = (0.320e3 / 0.81e2)*_t10*_t20;
  const double _t896 = _t20*_t42*_t461;
  const double _t897 = _t198*_t242;
  const double _t898 = my_piecewise3(_t18, 0, (0.28160e5 / 0.27e2)*_t107*_t195*_t20 + (0.83776e5 / 0.81e2)*_t20*_t21*_t542 - _t895/(na * POW_1_3(na)) - 0.10240e5 / 0.81e2*_t896 - 0.157696e6 / 0.81e2*_t897);
  const double _t899 = _t201*_t600;
  const double _t900 = _t46*_t898;
  const double _t901 = _t456*nb;
  const double _t903 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t904 = _t36*_t903;
  const double _t906 = pow(_t1, -0.7e1);
  const double _t907 = _t36*_t906;
  const double _t909 = _t36*_t542;
  const double _t911 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t912 = _t36*_t911;
  const double _t915 = _t10*_t9;
  const double _t918 = _t241*nb;
  const double _t921 = _t254*nb;
  const double _t924 = _t530*nb;
  const double _t928 = (0.2e1 / 0.3e1)*_t37;
  const double _t931 = (0.12e2 / 0.5e1)*_t33;
  const double _t933 = _t522*_t800;
  const double _t935 = _t481*nb;
  const double _t937 = (0.418880e6 / 0.81e2)/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t938 = _t48*_t937;
  const double _t939 = _t107*_t196;
  const double _t940 = _t22*_t542;
  const double _t941 = _t41*_t937;
  const double _t943 = _t36*_t555;
  const double _t946 = _t241*_t781;
  const double _t947 = _t539*na;
  const double _t950 = _t32*_t523;
  const double _t951 = _t258*_t950;
  const double _t954 = 0.72e2*_t130*_t586;
  const double _t964 = 0.384e3*_t901;
  const double _t973 = _t590*nb;
  const double _t974 = _t484*_t589;
  const double _t975 = _t974*nb;
  const double _t976 = _t242*_t288;
  const double _t977 = _t976*nb;
  const double _t978 = _t36*_t4*_t886;
  const double _t979 = (0.6176e4 / 0.81e2)*_t288*_t909;
  const double _t980 = (0.32e2 / 0.27e2)*_t904*((params->d) * (params->d) * (params->d) * (params->d))/pow(_t3, 0.5e1);
  const double _t983 = _t449*gbb;
  const double _t984 = _t242*_t318;
  const double _t985 = my_piecewise3(_t25, 0, _t881 - 0.39424e5 / 0.81e2*_t984);
  const double _t986 = _t598*gaa;
  const double _t987 = _t144*_t600;
  const double _t988 = _t22*_t880;
  const double _t989 = my_piecewise3(_t18, 0, -0.2560e4 / 0.81e2*_t896 - 0.39424e5 / 0.27e2*_t897 + (0.14080e5 / 0.27e2)*_t939 + _t988);
  const double _t990 = (0.3e1 / 0.4e1)*_t352;
  const double _t991 = 0.192e3*_t901;
  const double _t992 = _t51*_t985;
  const double _t993 = 0.144e3*_t202;
  const double _t994 = (0.3e1 / 0.4e1)*_t350;
  const double _t995 = _t46*_t989;
  const double _t997 = (0.8e1 / 0.3e1)*_t42;
  const double _t1000 = (0.1232e4 / 0.27e2)*_t242;
  const double _t1009 = _t241*na;
  const double _t1010 = (0.1e1 / 0.2e1)*_t37;
  const double _t1011 = (0.1e1 / 0.6e1)*_t37;
  const double _t1012 = _t336*nb;
  const double _t1014 = _t254*na;
  const double _t1019 = _t116*_t568;
  const double _t1021 = _t308*nb;
  const double _t1022 = _t130*_t901;
  const double _t1023 = _t481*_t568;
  const double _t1025 = _t657*na;
  const double _t1027 = _t481*_t569;
  const double _t1031 = _t546*gaa;
  const double _t1032 = _t548*gaa;
  const double _t1033 = _t37*_t529;
  const double _t1034 = _t27*_t542;
  const double _t1035 = _t644*na;
  const double _t1036 = _t530*na;
  const double _t1038 = _t481*_t574;
  const double _t1040 = _t522*_t826;
  const double _t1041 = _t638*_t800;
  const double _t1042 = _t161*_t568;
  const double _t1043 = _t170*_t568;
  const double _t1044 = _t321*_t950;
  const double _t1045 = _t345*_t781;
  const double _t1046 = _t336*_t781;
  const double _t1051 = _t974*na;
  const double _t1052 = _t590*na;
  const double _t1055 = _t687*gaa;
  const double _t1056 = _t597*gbb;
  const double _t1057 = my_piecewise3(_t18, 0, -0.78848e5 / 0.81e2*_t897 + (0.14080e5 / 0.81e2)*_t939 + _t988);
  const double _t1058 = _t107*_t360;
  const double _t1059 = my_piecewise3(_t25, 0, (0.14080e5 / 0.81e2)*_t1058 + _t881 - 0.78848e5 / 0.81e2*_t984);
  const double _t1060 = _t191*gbb;
  const double _t1061 = _t356*_t692;
  const double _t1062 = 0.384e3*_t481;
  const double _t1063 = _t1057*_t46;
  const double _t1064 = _t1059*_t51;
  const double _t1070 = _t380*nb;
  const double _t1071 = (0.1e1 / 0.3e1)*_t37;
  const double _t1072 = _t336*na;
  const double _t1073 = _t388*nb;
  const double _t1076 = (0.1e1 / 0.1944e4)*_t300;
  const double _t1079 = (0.5e1 / 0.324e3)*_t300;
  const double _t1080 = _t638*_t826;
  const double _t1081 = (0.131e3 / 0.972e3)*_t300;
  const double _t1083 = _t384*gbb;
  const double _t1084 = (0.1e1 / 0.3e1)*_t1023;
  const double _t1085 = _t380*_t781;
  const double _t1088 = _t391*_t950;
  const double _t1090 = 0.192e3*_t481;
  const double _t1095 = _t976*na;
  const double _t1096 = _t730*gaa;
  const double _t1097 = my_piecewise3(_t18, 0, -0.39424e5 / 0.81e2*_t897 + _t988);
  const double _t1098 = _t20*_t42*_t739;
  const double _t1099 = my_piecewise3(_t25, 0, (0.14080e5 / 0.27e2)*_t1058 - 0.2560e4 / 0.81e2*_t1098 + _t881 - 0.39424e5 / 0.27e2*_t984);
  const double _t1100 = _t1097*_t46;
  const double _t1101 = _t320*gbb;
  const double _t1102 = _t1099*_t51;
  const double _t1105 = _t380*na;
  const double _t1106 = _t388*na;
  const double _t1110 = _t308*na;
  const double _t1113 = _t768*gbb;
  const double _t1114 = _t388*_t781;
  const double _t1115 = my_piecewise3(_t18, 0, _t988);
  const double _t1116 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1117 = _t731*gbb;
  const double _t1118 = _t1117*_t149;
  const double _t1119 = _t1115*_t46;
  const double _t1120 = _t1116*gbb;
  const double _t1121 = _t1120*_t28;
  const double _t1122 = _t145*gbb;
  const double _t1123 = _t1122*_t740;
  const double _t1124 = my_piecewise3(_t25, 0, (0.28160e5 / 0.27e2)*_t107*_t20*_t359 - 0.10240e5 / 0.81e2*_t1098 + (0.83776e5 / 0.81e2)*_t20*_t26*_t542 - _t895/(nb * POW_1_3(nb)) - 0.157696e6 / 0.81e2*_t984);
  const double _t1125 = _t356*gbb;
  const double _t1126 = _t1125*_t361;
  const double _t1127 = _t1124*_t51;
  const double _t1128 = _t396*nb;
  const double _t1130 = _t398*nb;
  const double _t1132 = _t396*_t781;
  const double _t1133 = _t175*_t568;
  const double _t1135 = _t398*_t781;
  const double _t1136 = _t400*_t568;
  const double _t1153 = _t820*na;
  const double _t1154 = _t821*na;
  const double _t1155 = _t37*na;
  const double _t1156 = _t1155*_t423;
  const double _t1158 = _t1155*_t424;
  const double _t1161 = _t519*na;
  const double _t1168 = 0.2e1*params->a;
  const double _t1172 = _t175*_t37;
  const double _t1173 = _t37*_t435;
  const double _t1178 = _t37*_t436;
  const double _t1179 = _t37*_t400;
  const double _t1182 = (0.3e1 / 0.2e1)*_t800;
  const double _t1195 = _t37*_t423;
  const double _t1196 = _t442*_t781;
  const double _t1197 = _t186*_t37;
  const double _t1200 = _t443*_t781;
  const double _t1201 = _t37*_t444;
  const double _t1202 = _t37*_t424;
  const double _t1203 = (0.3e1 / 0.2e1)*_t826;
  const double _t1212 = _t868*nb;
  const double _t1218 = _t867*nb;
  const double _t1219 = _t435*_t568;
  const double _t1220 = _t436*_t568;
  const double _t1222 = _t442*na;
  const double _t1223 = _t443*na;
  const double _t1224 = _t1155*_t186;
  const double _t1225 = _t1155*_t444;
  double _hc0[5];
  lyp_delta(p, _t2, _hc0);
  double _hc1[5];
  lyp_omega(p, _t2, _hc1);
  const double _t11 = 0.47e2 - 0.7e1*_hc0[0];
  const double _t12 = (0.1e1 / 0.18e2)*_t11*_t5;
  const double _t13 = _t12*nb;
  const double _t14 = _t13*na - 0.2e1 / 0.3e1;
  const double _t15 = _t10*_t14;
  const double _t38 = _hc0[0] - 0.11e2;
  const double _t53 = 0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0];
  const double _t65 = -_t15*_t9 - _t35*_t36 + (0.1e1 / 0.144e3)*_t37*_t38*_t5*_t52*na*nb + (0.1e1 / 0.8e1)*_t37*_t5*_t53*_t56*na*nb - _t64*((0.2e1 / 0.3e1)*_t24*_t45*gaa + (0.2e1 / 0.3e1)*_t28*_t50*gbb - _t54*_t60 - _t55*_t63);
  const double _t66 = params->a*(_hc1[0]*_t65 - _t8*na);
  const double _t87 = _t11*_t76;
  const double _t88 = (0.1e1 / 0.9e1)*_t87;
  const double _t89 = _t88*na;
  const double _t91 = _hc0[1]*_t90;
  const double _t92 = -_t89*nb + (0.7e1 / 0.54e2)*_t91*na*nb;
  const double _t93 = _t13 + _t92;
  const double _t94 = _t10*_t93;
  const double _t95 = _t5*_t53;
  const double _t96 = _t64*_t95;
  const double _t97 = _t56*_t96;
  const double _t98 = _t38*_t52;
  const double _t101 = _t100*_t98;
  const double _t106 = _t36*_t96;
  const double _t117 = _t116*_t38;
  const double _t119 = (0.8e1 / 0.3e1)*_t14*_t42;
  const double _t121 = _t120*_t53;
  const double _t122 = _t121*_t56;
  const double _t123 = (0.1e1 / 0.4e1)*_t122;
  const double _t124 = _t120*_t98;
  const double _t125 = (0.1e1 / 0.72e2)*_t124;
  const double _t126 = _t37*_t91;
  const double _t127 = (0.1e1 / 0.432e3)*_t126;
  const double _t128 = _t127*_t52;
  const double _t129 = _t127*_t56;
  const double _t133 = _t119*_t9 - _t123*_t36 - _t125*_t36 - _t128*_t36 + _t129*_t36 + _t132*_t36;
  const double _t134 = _t101*nb - _t102*_t103 + _t105*_t106 + _t117*_t118 + _t133 - _t35*nb - _t64*((0.2e1 / 0.3e1)*_t24*_t59*_t70*gaa + (0.2e1 / 0.3e1)*_t45*_t75*gaa + (0.2e1 / 0.3e1)*_t50*_t69*gbb - _t54*_t80 - _t55*_t84 - _t60*_t86 - _t63*_t81 - _t72*gaa) - _t9*_t94 + _t97*nb;
  const double _t135 = _hc1[1]/(_t1 * POW_1_3(_t1));
  const double _t136 = (0.1e1 / 0.3e1)*_t135;
  const double _t142 = _t136*_t65 + _t141*nb - 0.8e1*_t4*_t76*na*nb;
  const double _t143 = params->a*(_hc1[0]*_t134 - _t142 - _t8);
  const double _t157 = _t12*na + _t92;
  const double _t158 = _t10*_t157;
  const double _t162 = _t161*_t53;
  const double _t163 = _t162*_t5;
  const double _t171 = _t170*_t38;
  const double _t172 = _t101*na - _t103*_t159 + _t118*_t171 + _t133 - _t158*_t9 + _t163*_t164 - _t35*na - _t64*((0.2e1 / 0.3e1)*_t144*_t45*gaa + (0.2e1 / 0.3e1)*_t145*_t28*_t62*gbb - _t147*gbb + (0.2e1 / 0.3e1)*_t149*_t50*gbb - _t150*_t60 - _t152*_t55 - _t154*_t54 - _t156*_t63) + _t97*na;
  const double _t173 = params->a*(_hc1[0]*_t172 - _t142 - _t7*na);
  const double _t176 = -_t15 + (0.1e1 / 0.8e1)*_t174*_t24*_t37*_t5*_t53*nb + (0.1e1 / 0.144e3)*_t174*_t37*_t38*_t44*_t5*nb - _t64*(-_t175*_t60 + (0.2e1 / 0.3e1)*_t24*_t45);
  const double _t177 = _hc1[0]*params->a;
  const double _t178 = _t176*_t177;
  const double _t179 = 0.2e1*_t177;
  const double _t183 = _t182*_t38;
  const double _t184 = _t96*na;
  const double _t187 = -_t15 + _t181*_t183 + _t184*_t185 - _t64*(-_t186*_t63 + (0.2e1 / 0.3e1)*_t28*_t50);
  const double _t188 = _t177*_t187;
  const double _t220 = (0.2e1 / 0.9e1)*_t87;
  const double _t221 = _hc0[2]*_t107;
  const double _t222 = (0.7e1 / 0.162e3)*_t221;
  const double _t223 = _t222*na;
  const double _t225 = _hc0[1]*_t224;
  const double _t226 = (0.56e2 / 0.81e2)*_t225;
  const double _t227 = _t226*na;
  const double _t228 = -0.1e1 / 0.3e1*_t11*_t202*na*nb + _t223*nb + _t227*nb;
  const double _t229 = (0.7e1 / 0.27e2)*_hc0[1]*_t90*nb - _t220*nb - _t228;
  const double _t230 = _t10*_t229;
  const double _t231 = (0.1e1 / 0.2e1)*_t122;
  const double _t232 = (0.1e1 / 0.36e2)*_t124;
  const double _t233 = (0.1e1 / 0.216e3)*_t126;
  const double _t234 = _t233*_t52;
  const double _t237 = _t105*_t121;
  const double _t238 = (0.1e1 / 0.2e1)*_t237;
  const double _t255 = _t117*_t120;
  const double _t256 = (0.1e1 / 0.36e2)*_t255;
  const double _t257 = _t116*_t233;
  const double _t259 = _t107*_t14;
  const double _t260 = (0.88e2 / 0.9e1)*_t259;
  const double _t261 = _t260*_t9;
  const double _t263 = _t225*_t262;
  const double _t265 = _t263*_t264;
  const double _t266 = _t221*_t262;
  const double _t268 = _t266*_t267;
  const double _t272 = -0.1e1 / 0.81e2*_hc0[1]*_t224*_t37*_t52*na*nb - 0.1e1 / 0.1296e4*_hc0[2]*_t107*_t37*_t52*na*nb - 0.1e1 / 0.24e2*_t202*_t37*_t38*_t52*na*nb - 0.3e1 / 0.4e1*_t202*_t37*_t53*_t56*na*nb + _t261 + _t265 + _t268 + _t271;
  const double _t273 = (0.1e1 / 0.216e3)*_hc0[1]*_t105*_t37*_t90*na*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t37*_t56*_t90*nb + (0.12e2 / 0.5e1)*_t102*_t30*_t31*_t76*na*nb - _t103*_t258 + (0.1e1 / 0.4e1)*_t105*_t37*_t5*_t53*nb + (0.1e1 / 0.72e2)*_t116*_t37*_t38*_t5*nb - _t230*_t9 - _t231*nb - _t232*nb - _t234*nb - _t236*nb - _t238*_t36 + (0.1e1 / 0.8e1)*_t241*_t37*_t5*_t53*na*nb + (0.1e1 / 0.144e3)*_t254*_t37*_t38*_t5*na*nb - _t256*_t36 - _t257*_t36 - _t272 + (0.12e2 / 0.5e1)*_t29*_t30*_t31*_t76*nb + (0.16e2 / 0.3e1)*_t42*_t9*_t93 - _t64*((0.2e1 / 0.3e1)*_t191*_t50*gbb + (0.176e3 / 0.27e2)*_t192*_t24*gaa - _t194*gaa + (0.2e1 / 0.3e1)*_t201*_t45*gaa - _t205*_t206 - _t207*_t63 - _t210*gaa - _t211*_t81 - _t212*_t86 - _t216*_t217 - _t219*_t60 + (0.4e1 / 0.3e1)*_t24*_t70*_t79*gaa + (0.4e1 / 0.3e1)*_t59*_t70*_t75*gaa);
  const double _t276 = (0.2e1 / 0.3e1)*_t135;
  const double _t278 = _hc1[2]*_t65;
  const double _t280 = _hc1[1]*_t65;
  const double _t294 = _t278*_t279 + _t280*_t282 - _t285 - _t292 + (0.64e2 / 0.9e1)*_t293*na*nb;
  const double _t295 = params->a*(_hc1[0]*_t273 - _t134*_t276 + _t275*_t4 - _t277*nb + _t294);
  const double _t296 = _t157*_t42;
  const double _t297 = (0.8e1 / 0.3e1)*_t296;
  const double _t298 = _t42*_t93;
  const double _t299 = (0.8e1 / 0.3e1)*_t298;
  const double _t301 = _t225*_t300;
  const double _t302 = _t221*_t300;
  const double _t305 = _t202*_t98;
  const double _t306 = _t305*_t37;
  const double _t307 = (0.1e1 / 0.24e2)*_t306;
  const double _t312 = _t262*_t53;
  const double _t313 = _t202*_t312;
  const double _t314 = (0.3e1 / 0.4e1)*_t313;
  const double _t315 = (0.7e1 / 0.54e2)*_hc0[1]*_t90*na + (0.7e1 / 0.54e2)*_hc0[1]*_t90*nb + (0.1e1 / 0.18e2)*_t11*_t5 - _t228 - _t88*nb - _t89;
  const double _t316 = _t10*_t315;
  const double _t322 = _t127*_t36;
  const double _t324 = _t120*_t171;
  const double _t327 = _t120*_t162;
  const double _t337 = _t100*_t38;
  const double _t338 = _t337*_t36;
  const double _t353 = _t101 - _t102*_t303 - _t103*_t321 + _t105*_t127*_t36 + _t105*_t184 + _t106*_t345 - _t116*_t322 + _t117*_t182 - _t123*na - _t123*nb - _t125*na - _t125*nb - _t128*na - _t128*nb + _t129*na + _t129*nb + _t132*na + _t132*nb - _t159*_t304 + _t161*_t322 + _t163*_t326 - _t170*_t322 + _t171*_t323 - _t237*_t328 - _t255*_t325 - _t261 + _t264*_t301 - _t265 + _t267*_t302 - _t268 - _t271 + _t297*_t9 + _t299*_t9 + _t307*_t36 + _t309*_t310 + _t310*_t311 + _t314*_t36 - _t316*_t9 - _t324*_t325 - _t327*_t328 + _t336*_t338 - _t35 - _t64*((0.2e1 / 0.3e1)*_t144*_t59*_t70*gaa + (0.2e1 / 0.3e1)*_t145*_t28*_t83*gbb + (0.2e1 / 0.3e1)*_t145*_t62*_t69*gbb - _t150*_t80 - _t152*_t81 + (0.2e1 / 0.3e1)*_t153*_t24*_t70*gaa - _t154*_t86 - _t156*_t84 - _t206*_t350 - _t217*_t352 + (0.2e1 / 0.3e1)*_t317*_t45*gaa + (0.2e1 / 0.3e1)*_t320*_t50*gbb - _t342*_t60 - _t344*_t63 - _t347*gaa - _t349*gbb) + _t97;
  const double _t354 = params->a*(_hc1[0]*_t353 + (0.4e1 / 0.9e1)*_hc1[1]*_t281*_t65 + (0.1e1 / 0.9e1)*_hc1[2]*_t10*_t65 - _t134*_t136 - _t136*_t172 + (0.64e2 / 0.9e1)*_t137*_t224*na*nb*params->d - _t140*nb - _t141 - _t285 - _t292 + 0.8e1*_t4*_t76*na + 0.8e1*_t4*_t76*nb - _t7);
  const double _t374 = (0.7e1 / 0.27e2)*_hc0[1]*_t90*na - _t220*na - _t228;
  const double _t375 = _t10*_t374;
  const double _t377 = (0.1e1 / 0.2e1)*_t327;
  const double _t389 = (0.1e1 / 0.36e2)*_t324;
  const double _t390 = _t233*_t36;
  const double _t392 = (0.1e1 / 0.216e3)*_hc0[1]*_t161*_t37*_t90*na*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t37*_t56*_t90*na - _t103*_t391 + (0.16e2 / 0.3e1)*_t157*_t42*_t9 + (0.12e2 / 0.5e1)*_t159*_t30*_t31*_t76*na*nb + (0.1e1 / 0.4e1)*_t161*_t37*_t5*_t53*na + (0.1e1 / 0.72e2)*_t170*_t37*_t38*_t5*na - _t170*_t390 - _t231*na - _t232*na - _t234*na - _t272 + (0.12e2 / 0.5e1)*_t29*_t30*_t31*_t76*na - _t36*_t377 - _t36*_t389 + (0.1e1 / 0.144e3)*_t37*_t38*_t388*_t5*na*nb + (0.1e1 / 0.8e1)*_t37*_t380*_t5*_t53*na*nb - _t375*_t9 - _t376*na - _t64*((0.4e1 / 0.3e1)*_t145*_t149*_t62*gbb + (0.4e1 / 0.3e1)*_t145*_t151*_t28*gbb - _t150*_t368 - _t156*_t369 + (0.176e3 / 0.27e2)*_t28*_t356*gbb + (0.2e1 / 0.3e1)*_t355*_t45*gaa - _t358*gbb + (0.2e1 / 0.3e1)*_t361*_t50*gbb - _t362*_t60 - _t364*_t55 - _t367*gbb - _t371*_t54 - _t373*_t63);
  const double _t393 = params->a*(_hc1[0]*_t392 - _t172*_t276 - _t277*na + _t294 + _t351*_t4);
  const double _t394 = -_t136*_t176;
  const double _t397 = _t96*nb;
  const double _t399 = _t323*_t38;
  const double _t401 = _t119 - _t94;
  const double _t403 = _t121*_t402;
  const double _t404 = (0.1e1 / 0.4e1)*_t403;
  const double _t406 = _t120*_t38;
  const double _t407 = _t405*_t406;
  const double _t408 = (0.1e1 / 0.72e2)*_t407;
  const double _t409 = _t127*_t405;
  const double _t410 = _t127*_t402;
  const double _t411 = -_t404*nb - _t408*nb - _t409*nb + _t410*nb;
  const double _t412 = _t106*_t396 + _t175*_t397 + _t338*_t398 + _t399*_t400 + _t401 + _t411 - _t64*((0.2e1 / 0.3e1)*_t24*_t59*_t70 - _t395*_t79 + (0.2e1 / 0.3e1)*_t45*_t75 - _t60*_t85 - _t72);
  const double _t413 = params->a*(_hc1[0]*_t412 + _t394);
  const double _t414 = _t15*_t179;
  const double _t415 = _hc1[1]*_t14;
  const double _t416 = (0.2e1 / 0.3e1)*_t202*_t415;
  const double _t417 = -0.16e2 / 0.3e1*_t14*_t42;
  const double _t418 = -_t417 - 0.2e1*_t94;
  const double _t419 = _hc1[0]*_t418 + _t416;
  const double _t420 = -_t136*_t187;
  const double _t425 = _t121*_t185;
  const double _t426 = (0.1e1 / 0.4e1)*_t425;
  const double _t427 = _t181*_t406;
  const double _t428 = (0.1e1 / 0.72e2)*_t427;
  const double _t429 = _t127*_t181;
  const double _t430 = _t127*_t185;
  const double _t431 = -_t426*na - _t428*na - _t429*na + _t430*na;
  const double _t432 = _t181*_t337 + _t183*_t424 + _t184*_t423 + _t185*_t96 + _t401 + _t431 - _t64*(-_t421*_t63 - _t422*_t83 + (0.2e1 / 0.3e1)*_t50*_t69);
  const double _t433 = params->a*(_hc1[0]*_t432 + _t420);
  const double _t437 = _t119 - _t158;
  const double _t438 = _t337*_t405 + _t397*_t435 + _t399*_t436 + _t402*_t96 + _t411 + _t437 - _t64*((0.2e1 / 0.3e1)*_t144*_t45 - _t153*_t395 - _t434*_t60);
  const double _t439 = params->a*(_hc1[0]*_t438 + _t394);
  const double _t440 = -0.2e1*_t158 - _t417;
  const double _t441 = _hc1[0]*_t440 + _t416;
  const double _t445 = _t106*_t442 + _t183*_t444 + _t184*_t186 + _t338*_t443 + _t431 + _t437 - _t64*((0.2e1 / 0.3e1)*_t145*_t28*_t62 - _t147 + (0.2e1 / 0.3e1)*_t149*_t50 - _t151*_t422 - _t155*_t63);
  const double _t446 = params->a*(_hc1[0]*_t445 + _t420);
  const double _t477 = _t11*_t202;
  const double _t478 = _t477*nb;
  const double _t479 = (0.56e2 / 0.27e2)*_t225;
  const double _t480 = (0.7e1 / 0.54e2)*_t221;
  const double _t482 = _t11*_t481;
  const double _t483 = (0.4e1 / 0.3e1)*_t482;
  const double _t485 = _hc0[3]*_t484;
  const double _t486 = _t485*nb;
  const double _t487 = _hc0[2]*_t242;
  const double _t488 = _t487*nb;
  const double _t490 = _hc0[1]*_t489;
  const double _t491 = _t490*nb;
  const double _t492 = -_t483*nb + (0.7e1 / 0.486e3)*_t486*na + (0.35e2 / 0.81e2)*_t488*na + (0.917e3 / 0.243e3)*_t491*na;
  const double _t493 = _t478 - _t479*nb - _t480*nb + _t492;
  const double _t494 = _t10*_t493;
  const double _t495 = _t229*_t42;
  const double _t496 = 0.8e1*_t495;
  const double _t497 = _t107*_t93;
  const double _t498 = (0.88e2 / 0.3e1)*_t497;
  const double _t502 = (0.3e1 / 0.2e1)*_t237;
  const double _t503 = (0.1e1 / 0.12e2)*_t255;
  const double _t504 = (0.1e1 / 0.27e2)*_t225;
  const double _t505 = _t262*_t504;
  const double _t506 = (0.1e1 / 0.72e2)*_t126;
  const double _t507 = _t116*_t506;
  const double _t508 = (0.1e1 / 0.432e3)*_t221;
  const double _t509 = _t262*_t508;
  const double _t510 = _t305*_t64;
  const double _t511 = _t300*_t504;
  const double _t512 = (0.1e1 / 0.48e2)*_t38*_t99;
  const double _t513 = _t254*_t512;
  const double _t514 = _t105*_t506;
  const double _t515 = _t300*_t508;
  const double _t516 = _t37*_t95;
  const double _t517 = (0.3e1 / 0.8e1)*_t516;
  const double _t518 = _t241*_t517;
  const double _t520 = _t312*_t519;
  const double _t525 = _t121*_t36;
  const double _t526 = _t241*_t525;
  const double _t528 = (0.1e1 / 0.24e2)*_t406;
  const double _t532 = (0.1e1 / 0.144e3)*_t126;
  const double _t541 = _t36*_t532;
  const double _t556 = _t53*_t530;
  const double _t557 = _t519*_t556;
  const double _t560 = (0.1232e4 / 0.27e2)*_t14*_t242;
  const double _t561 = _t312*_t481;
  const double _t562 = 0.3e1*_t561;
  const double _t563 = (0.131e3 / 0.1944e4)*_t491;
  const double _t564 = _t300*_t563;
  const double _t565 = (0.5e1 / 0.648e3)*_t488;
  const double _t566 = _t300*_t565;
  const double _t567 = _t481*_t98;
  const double _t570 = (0.1e1 / 0.3888e4)*_t486;
  const double _t571 = _t300*_t570;
  const double _t572 = _t262*_t570;
  const double _t573 = _t262*_t565;
  const double _t576 = _t262*_t563;
  const double _t577 = _t560*_t9 - _t562*nb - _t564*na - _t566*na - _t567*_t569 - _t571*na + _t572*na + _t573*na + _t574*_t575 + _t576*na;
  const double _t578 = -_t103*_t527 + _t106*_t538 + _t117*_t164*_t202 + _t241*_t541 + _t338*_t555 + _t36*_t557 + _t36*_t559 - _t494*_t9 + _t496*_t9 - _t498*_t9 - _t499*nb - _t501*nb - _t502*nb - _t503*nb - _t504*_t531 + _t504*_t540 - _t505*nb - _t507*nb - _t508*_t531 + _t508*_t540 - _t509*nb + _t510*nb + _t511*nb + _t513*nb + _t514*nb + _t515*nb + _t518*nb + _t520*nb + _t521*nb - 0.54e2 / 0.5e1*_t524 - 0.3e1 / 0.4e1*_t526 - _t528*_t529 - _t529*_t532 + _t577 - _t64*((0.176e3 / 0.9e1)*_t192*_t75*gaa + 0.2e1*_t201*_t59*_t70*gaa + 0.2e1*_t205*_t24*_t70*gaa - _t206*_t459 - _t207*_t465 - _t217*_t473 - _t219*_t474 + (0.308e3 / 0.27e2)*_t24*_t450*_t59*gaa + (0.2e1 / 0.3e1)*_t449*_t50*gbb + (0.2e1 / 0.3e1)*_t45*_t464*gaa - _t452*gaa - _t453*gaa - _t455*gaa - _t460*_t63 - _t466*_t86 - _t469*gaa - _t470*_t81 - _t476*_t60 + 0.4e1*_t70*_t75*_t79*gaa);
  const double _t579 = _t135*_t273;
  const double _t582 = _hc1[3]*_t202;
  const double _t583 = (0.1e1 / 0.27e2)*_t582;
  const double _t591 = -0.80e2 / 0.9e1*_t242*_t286*_t287*na*nb + _t278*_t584 + _t280*_t585 + (0.1048e4 / 0.27e2)*_t36*_t590 - 0.96e2*_t4*_t456*na*nb + _t583*_t65 + (0.8e1 / 0.9e1)*_t586*_t589;
  const double _t592 = params->a*(_hc1[0]*_t578 + (0.4e1 / 0.3e1)*_hc1[1]*_t134*_t281 + (0.1e1 / 0.3e1)*_hc1[2]*_t10*_t134 + (0.64e2 / 0.3e1)*_t137*_t224*nb*params->d - _t579 - _t580*nb - _t581*nb - _t591);
  const double _t593 = 0.2e1*_t354;
  const double _t613 = (0.112e3 / 0.81e2)*_t225;
  const double _t614 = (0.7e1 / 0.81e2)*_t221;
  const double _t615 = _t477*na;
  const double _t616 = -_t220 + _t492 + (0.7e1 / 0.27e2)*_t91;
  const double _t617 = -_t223 - _t227 + (0.2e1 / 0.3e1)*_t478 - _t613*nb - _t614*nb + (0.1e1 / 0.3e1)*_t615 + _t616;
  const double _t618 = _t10*_t617;
  const double _t619 = (0.176e3 / 0.9e1)*_t497;
  const double _t620 = _t107*_t157;
  const double _t621 = (0.88e2 / 0.9e1)*_t620;
  const double _t622 = (0.8e1 / 0.3e1)*_t495;
  const double _t623 = (0.1e1 / 0.4e1)*_t516;
  const double _t631 = _t345*_t623;
  const double _t632 = (0.1e1 / 0.12e2)*_t306;
  const double _t633 = _t38*_t624;
  const double _t634 = _t336*_t633;
  const double _t635 = _t233*nb;
  const double _t636 = (0.3e1 / 0.2e1)*_t313;
  const double _t641 = (0.2e1 / 0.81e2)*_t225;
  const double _t642 = _t325*_t406;
  const double _t643 = (0.1e1 / 0.81e2)*_t225;
  const double _t646 = (0.1e1 / 0.648e3)*_t221;
  const double _t647 = (0.1e1 / 0.1296e4)*_t221;
  const double _t653 = _t117*_t523;
  const double _t655 = _t171*_t202;
  const double _t656 = _t36*_t655;
  const double _t669 = _t162*_t37;
  const double _t672 = (0.16e2 / 0.3e1)*_t315*_t42;
  const double _t673 = _t233*na;
  const double _t675 = _t121*_t345;
  const double _t676 = (0.1e1 / 0.36e2)*_t406;
  const double _t677 = _t36*_t676;
  const double _t679 = _t105*_t673 + (0.12e2 / 0.5e1)*_t131 + _t161*_t635 - _t170*_t635 - _t231 - _t232 + _t233*_t56 - _t234 - _t238*na - _t256*na - _t257*na + (0.12e2 / 0.5e1)*_t321*_t678 - _t336*_t390 - _t336*_t677 + _t345*_t390 - 0.1e1 / 0.2e1*_t36*_t675 - _t377*nb - _t389*nb + _t577 + _t637*na + _t672*_t9 + _t674*nb;
  const double _t680 = -_t103*_t640 + _t105*_t623 + _t105*_t635 + _t106*_t651 + _t117*_t624 + _t183*_t254 + _t184*_t241 - _t236 - _t238*nb + _t241*_t322 - _t254*_t322 - _t254*_t642 - _t256*nb - _t257*nb - _t258*_t303 - _t263*_t627 - _t263*_t628 - _t266*_t629 - _t266*_t630 - _t270*na + _t301*_t627 + _t301*_t628 + _t302*_t629 + _t302*_t630 + _t307*na + _t310*_t558 + _t314*na + _t338*_t666 - 0.36e2 / 0.5e1*_t524 - 0.1e1 / 0.4e1*_t526 - _t531*_t641 - _t531*_t646 + _t540*_t641 + _t540*_t646 + _t556*_t668 - _t618*_t9 - _t619*_t9 - _t621*_t9 + _t622*_t9 - _t625*nb - _t626*nb + _t631*nb + _t632*nb + _t634*nb + _t636*nb + _t637*nb - 0.18e2 / 0.5e1*_t639 - _t64*((0.176e3 / 0.27e2)*_t144*_t192*gaa + (0.4e1 / 0.3e1)*_t144*_t70*_t79*gaa + (0.2e1 / 0.3e1)*_t145*_t191*_t62*gbb + (0.2e1 / 0.3e1)*_t145*_t216*_t28*gbb + (0.4e1 / 0.3e1)*_t145*_t69*_t83*gbb - _t152*_t207 + (0.4e1 / 0.3e1)*_t153*_t70*_t75*gaa - _t154*_t219 - _t205*_t599 - _t206*_t605 - _t211*_t344 - _t212*_t342 - _t216*_t612 - _t217*_t608 + (0.4e1 / 0.3e1)*_t24*_t350*_t70*gaa + (0.4e1 / 0.3e1)*_t317*_t59*_t70*gaa + (0.2e1 / 0.3e1)*_t45*_t598*gaa + (0.2e1 / 0.3e1)*_t50*_t597*gbb - _t594*gbb - _t596*gaa - _t60*_t611 - _t600*_t601 - _t602*_t81 - _t604*gaa - _t607*_t63 - _t609*_t86) - _t643*_t645 + _t643*_t658 - _t645*_t647 + _t647*_t658 + _t652*_t653 + _t654*_t656 + _t669*_t671 + _t679;
  const double _t683 = _t276*_t353 + _t277 - 0.16e2*_t4*_t76 + _t591;
  const double _t684 = _hc1[0]*_t680 + (0.8e1 / 0.9e1)*_hc1[1]*_t134*_t281 + (0.4e1 / 0.9e1)*_hc1[1]*_t172*_t281 + (0.2e1 / 0.9e1)*_hc1[2]*_t10*_t134 + (0.1e1 / 0.9e1)*_hc1[2]*_t10*_t172 + (0.64e2 / 0.9e1)*_t137*_t224*na*params->d + (0.128e3 / 0.9e1)*_t137*_t224*nb*params->d - _t284 - _t291 - _t4*_t681*nb - 0.1e1 / 0.3e1*_t579 - _t682*nb - _t683;
  const double _t701 = -_t222*nb - _t226*nb + (0.1e1 / 0.3e1)*_t478 - _t613*na - _t614*na + (0.2e1 / 0.3e1)*_t615 + _t616;
  const double _t702 = _t10*_t701;
  const double _t703 = (0.176e3 / 0.9e1)*_t620;
  const double _t704 = (0.88e2 / 0.9e1)*_t497;
  const double _t705 = _t374*_t42;
  const double _t706 = (0.8e1 / 0.3e1)*_t705;
  const double _t712 = _t380*_t525;
  const double _t727 = -_t103*_t711 + _t106*_t716 + _t161*_t673 + (0.1e1 / 0.4e1)*_t162*_t99 - _t170*_t673 + _t171*_t624 - _t263*_t707 - _t263*_t708 - _t266*_t709 - _t266*_t710 - _t270*nb + _t301*_t707 + _t301*_t708 + _t302*_t709 + _t302*_t710 - _t304*_t391 + _t307*nb + _t314*nb + _t322*_t380 - _t322*_t388 + _t338*_t725 - _t376 - _t377*na + _t380*_t397 + _t388*_t399 - _t388*_t642 - _t389*na + _t391*_t726 - 0.18e2 / 0.5e1*_t524 - _t531*_t643 - _t531*_t647 + _t540*_t643 + _t540*_t647 + _t556*_t671 - _t625*na - _t626*na + _t631*na + _t632*na + _t634*na + _t636*na - 0.36e2 / 0.5e1*_t639 - _t64*((0.4e1 / 0.3e1)*_t144*_t153*_t70*gaa + (0.4e1 / 0.3e1)*_t145*_t149*_t83*gbb + (0.4e1 / 0.3e1)*_t145*_t151*_t69*gbb + (0.4e1 / 0.3e1)*_t145*_t28*_t352*gbb + (0.4e1 / 0.3e1)*_t145*_t320*_t62*gbb - _t150*_t609 - _t156*_t602 - _t206*_t698 - _t217*_t695 + (0.2e1 / 0.3e1)*_t24*_t370*_t70*gaa - _t342*_t368 - _t344*_t369 + (0.2e1 / 0.3e1)*_t355*_t59*_t70*gaa + (0.176e3 / 0.27e2)*_t356*_t69*gbb - _t362*_t80 - _t364*_t81 - _t371*_t86 - _t373*_t84 + (0.2e1 / 0.3e1)*_t45*_t687*gaa + (0.2e1 / 0.3e1)*_t50*_t691*gbb - _t60*_t697 - _t63*_t700 - _t686*gaa - _t689*gbb - _t692*_t693 - _t694*gbb) - _t641*_t645 + _t641*_t658 - _t645*_t646 + _t646*_t658 + _t652*_t656 + _t653*_t654 + _t668*_t669 + _t674*na + _t679 - _t702*_t9 - _t703*_t9 - _t704*_t9 + _t706*_t9 - 0.1e1 / 0.4e1*_t712;
  const double _t728 = _t135*_t392;
  const double _t729 = _hc1[0]*_t727 + (0.4e1 / 0.9e1)*_hc1[1]*_t134*_t281 + (0.8e1 / 0.9e1)*_hc1[1]*_t172*_t281 + (0.1e1 / 0.9e1)*_hc1[2]*_t10*_t134 + (0.2e1 / 0.9e1)*_hc1[2]*_t10*_t172 + (0.128e3 / 0.9e1)*_t137*_t224*na*params->d + (0.64e2 / 0.9e1)*_t137*_t224*nb*params->d - _t283*nb - _t290*nb - _t4*_t681*na - _t682*na - _t683 - 0.1e1 / 0.3e1*_t728;
  const double _t751 = -_t479*na - _t480*na + _t492 + _t615;
  const double _t752 = _t10*_t751;
  const double _t753 = 0.8e1*_t705;
  const double _t754 = (0.88e2 / 0.3e1)*_t620;
  const double _t756 = (0.3e1 / 0.2e1)*_t327;
  const double _t757 = (0.1e1 / 0.12e2)*_t324;
  const double _t758 = _t170*_t506;
  const double _t759 = _t388*_t512;
  const double _t760 = _t161*_t506;
  const double _t761 = _t380*_t517;
  const double _t764 = _t36*_t528;
  const double _t780 = _t162*_t519;
  const double _t783 = -_t103*_t763 + _t106*_t770 + _t164*_t655 + _t338*_t779 + _t380*_t541 - _t388*_t541 - _t388*_t764 + _t391*_t782 - _t499*na - _t504*_t645 + _t504*_t658 - _t505*na - _t508*_t645 + _t508*_t658 - _t509*na + _t510*na + _t511*na + _t515*na + _t520*na + _t577 - 0.54e2 / 0.5e1*_t639 - _t64*(0.4e1*_t145*_t149*_t151*gbb + 0.2e1*_t145*_t28*_t363*gbb + 0.2e1*_t145*_t361*_t62*gbb + (0.176e3 / 0.9e1)*_t149*_t356*gbb - _t150*_t743 - _t156*_t742 - _t206*_t747 - _t217*_t738 + (0.308e3 / 0.27e2)*_t28*_t62*_t731*gbb - _t362*_t741 - _t373*_t748 + (0.2e1 / 0.3e1)*_t45*_t730*gaa + (0.2e1 / 0.3e1)*_t50*_t740*gbb - _t60*_t735 - _t63*_t750 - _t733*gbb - _t734*gbb - _t737*gbb - _t746*gbb) - 0.3e1 / 0.4e1*_t712 - _t752*_t9 + _t753*_t9 - _t754*_t9 - _t755*na - _t756*na - _t757*na - _t758*na + _t759*na + _t760*na + _t761*na + _t762*na + _t780*_t781;
  const double _t784 = params->a*(_hc1[0]*_t783 + (0.4e1 / 0.3e1)*_hc1[1]*_t172*_t281 + (0.1e1 / 0.3e1)*_hc1[2]*_t10*_t172 + (0.64e2 / 0.3e1)*_t137*_t224*na*params->d - _t580*na - _t581*na - _t591 - _t728);
  const double _t785 = _t396*_t623;
  const double _t786 = _t398*_t633;
  const double _t787 = _t396*_t525;
  const double _t788 = (0.1e1 / 0.2e1)*_t121;
  const double _t789 = _t175*_t788;
  const double _t790 = _t400*_t676;
  const double _t793 = -_t260;
  const double _t794 = -_t230 + (0.16e2 / 0.3e1)*_t298 + _t793;
  const double _t796 = _t225*_t708;
  const double _t797 = _t221*_t710;
  const double _t801 = _t38*_t800;
  const double _t802 = _t53*_t795;
  const double _t804 = -_t795*_t796 - _t795*_t797 + _t796*_t798 + _t797*_t798 + _t799*_t801 + _t802*_t803;
  const double _t805 = _t106*_t791 + _t175*_t635 + _t338*_t792 + _t390*_t396 - _t390*_t398 - _t398*_t677 - _t400*_t635 - _t64*((0.176e3 / 0.27e2)*_t192*_t24 - _t194 + (0.2e1 / 0.3e1)*_t201*_t45 - _t205*_t395 - _t210 - _t212*_t85 - _t218*_t60 + (0.4e1 / 0.3e1)*_t24*_t70*_t79 + (0.4e1 / 0.3e1)*_t59*_t70*_t75) + _t785*nb + _t786*nb - 0.1e1 / 0.2e1*_t787 - _t789*nb - _t790*nb + _t794 + _t804;
  const double _t806 = _hc1[2]*_t279;
  const double _t807 = _hc1[1]*_t282;
  const double _t808 = _t176*_t806 + _t176*_t807;
  const double _t809 = params->a*(_hc1[0]*_t805 - _t276*_t412 + _t808);
  const double _t810 = _t419*params->a;
  const double _t811 = (0.176e3 / 0.9e1)*_t259;
  const double _t812 = -0.2e1*_t230 + (0.32e2 / 0.3e1)*_t42*_t93 - _t811;
  const double _t813 = _hc1[2]*_t14;
  const double _t814 = (0.8e1 / 0.9e1)*_t415*_t456 + (0.2e1 / 0.9e1)*_t489*_t813;
  const double _t815 = params->a*(_hc1[0]*_t812 - _t276*_t418 - _t814);
  const double _t818 = _t788*na;
  const double _t819 = _t676*na;
  const double _t823 = _t225*_t628;
  const double _t824 = _t221*_t630;
  const double _t827 = _t38*_t826;
  const double _t828 = _t53*_t822;
  const double _t830 = -_t822*_t823 - _t822*_t824 + _t823*_t825 + _t824*_t825 + (0.1e1 / 0.24e2)*_t825*_t827 + _t828*_t829;
  const double _t831 = -_t181*_t233 + _t183*_t821 + _t184*_t820 + _t185*_t233 + _t423*_t623 + _t423*_t673 - _t423*_t818 + _t424*_t633 - _t424*_t673 - _t424*_t819 - 0.1e1 / 0.2e1*_t425 - 0.1e1 / 0.36e2*_t427 - _t64*((0.2e1 / 0.3e1)*_t191*_t50 - _t216*_t422 - _t63*_t816 - _t817*_t83) + _t794 + _t830;
  const double _t832 = _t187*_t806 + _t187*_t807;
  const double _t833 = params->a*(_hc1[0]*_t831 - _t276*_t432 + _t832);
  const double _t835 = _t121*nb;
  const double _t836 = (0.1e1 / 0.4e1)*_t835;
  const double _t838 = (0.1e1 / 0.72e2)*_t406;
  const double _t843 = _t127*nb;
  const double _t844 = _t793 + _t804;
  const double _t845 = _t297 + _t299 - _t316;
  const double _t846 = _t106*_t840 - _t127*_t837 - _t127*_t839 + _t175*_t843 + _t175*_t96 + _t183*_t398 + _t184*_t396 + _t322*_t396 - _t322*_t398 + _t337*_t400 + _t338*_t841 - _t395*_t835 + _t397*_t434 - _t398*_t642 + _t399*_t842 - _t404 - _t408 - _t409 + _t410 - _t435*_t836 + _t435*_t843 - _t64*((0.2e1 / 0.3e1)*_t144*_t59*_t70 + (0.2e1 / 0.3e1)*_t153*_t24*_t70 - _t154*_t85 + (0.2e1 / 0.3e1)*_t317*_t45 - _t341*_t60 - _t347 - _t350*_t395 - _t79*_t834) - 0.1e1 / 0.4e1*_t787 - _t837*_t838 - _t838*_t839 + _t844 + _t845;
  const double _t847 = _hc1[0]*_t846 - _t136*_t412 - _t136*_t438 + _t808;
  const double _t848 = _t441*params->a;
  const double _t849 = (0.16e2 / 0.3e1)*_t157*_t42 - 0.2e1*_t316 + (0.16e2 / 0.3e1)*_t42*_t93 - _t811;
  const double _t850 = _hc1[0]*_t849 - _t136*_t418 - _t136*_t440 - _t814;
  const double _t852 = _t442*_t525;
  const double _t853 = _t121*na;
  const double _t854 = (0.1e1 / 0.4e1)*_t853;
  const double _t855 = _t838*na;
  const double _t856 = _t127*na;
  const double _t860 = _t793 + _t830;
  const double _t861 = _t106*_t857 + _t183*_t859 + _t184*_t421 + _t186*_t856 + _t186*_t96 + _t322*_t442 - _t322*_t443 + _t337*_t444 + _t338*_t858 + _t397*_t442 + _t399*_t443 - _t422*_t853 - _t423*_t854 + _t423*_t856 - _t424*_t855 - _t424*_t856 - _t426 - _t428 - _t429 + _t430 - _t443*_t642 - _t444*_t855 - _t444*_t856 - _t64*((0.2e1 / 0.3e1)*_t145*_t28*_t83 + (0.2e1 / 0.3e1)*_t145*_t62*_t69 - _t152*_t421 + (0.2e1 / 0.3e1)*_t320*_t50 - _t343*_t63 - _t349 - _t352*_t422 - _t83*_t851) + _t845 - 0.1e1 / 0.4e1*_t852 + _t860;
  const double _t862 = _hc1[0]*_t861 - _t136*_t432 - _t136*_t445 + _t832;
  const double _t865 = _t788*nb;
  const double _t866 = _t676*nb;
  const double _t869 = (0.16e2 / 0.3e1)*_t296 - _t375;
  const double _t870 = _t233*_t402 - _t233*_t405 + _t397*_t867 + _t399*_t868 - 0.1e1 / 0.2e1*_t403 - 0.1e1 / 0.36e2*_t407 + _t435*_t623 + _t435*_t635 - _t435*_t865 + _t436*_t633 - _t436*_t635 - _t436*_t866 - _t64*(-_t153*_t864 + (0.2e1 / 0.3e1)*_t355*_t45 - _t370*_t395 - _t60*_t863) + _t844 + _t869;
  const double _t871 = params->a*(_hc1[0]*_t870 - _t276*_t438 + _t808);
  const double _t872 = (0.32e2 / 0.3e1)*_t157*_t42 - 0.2e1*_t375 - _t811;
  const double _t873 = params->a*(_hc1[0]*_t872 - _t276*_t440 - _t814);
  const double _t874 = _t442*_t623;
  const double _t875 = _t443*_t633;
  const double _t878 = _t106*_t876 + _t186*_t673 - _t186*_t818 + _t338*_t877 + _t390*_t442 - _t390*_t443 - _t443*_t677 - _t444*_t673 - _t444*_t819 - _t64*((0.4e1 / 0.3e1)*_t145*_t149*_t62 + (0.4e1 / 0.3e1)*_t145*_t151*_t28 - _t155*_t369 + (0.176e3 / 0.27e2)*_t28*_t356 - _t358 + (0.2e1 / 0.3e1)*_t361*_t50 - _t363*_t422 - _t367 - _t372*_t63) - 0.1e1 / 0.2e1*_t852 + _t860 + _t869 + _t874*na + _t875*na;
  const double _t879 = params->a*(_hc1[0]*_t878 - _t276*_t445 + _t832);
  const double _t902 = _t11*_t901;
  const double _t905 = _hc0[4]*_t904;
  const double _t908 = _hc0[3]*_t907;
  const double _t910 = _hc0[2]*_t909;
  const double _t913 = _hc0[1]*_t912;
  const double _t914 = -0.20e2 / 0.3e1*_t11*_t484*na*nb + (0.7e1 / 0.1458e4)*_t905 + (0.56e2 / 0.243e3)*_t908 + (0.2702e4 / 0.729e3)*_t910 + (0.16940e5 / 0.729e3)*_t913;
  const double _t916 = _t229*_t9;
  const double _t917 = _t107*_t916;
  const double _t919 = 0.3e1*_t121;
  const double _t920 = _t312*_t901;
  const double _t922 = (0.1e1 / 0.6e1)*_t406;
  const double _t923 = (0.1e1 / 0.36e2)*_t126;
  const double _t925 = (0.1e1 / 0.108e3)*_t221;
  const double _t926 = (0.1e1 / 0.972e3)*_t486;
  const double _t927 = _t901*_t98;
  const double _t929 = (0.4e1 / 0.27e2)*_t225;
  const double _t930 = (0.5e1 / 0.162e3)*_t488;
  const double _t932 = (0.131e3 / 0.486e3)*_t491;
  const double _t934 = _t525*_t538;
  const double _t936 = _t556*_t935;
  const double _t942 = (0.1e1 / 0.18e2)*_t406;
  const double _t944 = (0.1e1 / 0.108e3)*_t126;
  const double _t945 = (0.1e1 / 0.216e3)*_t221;
  const double _t948 = _t117*_t935;
  const double _t949 = (0.2e1 / 0.27e2)*_t225;
  const double _t952 = _t14*_t542;
  const double _t953 = (0.20944e5 / 0.81e2)*_t9*_t952;
  const double _t955 = (0.1e1 / 0.243e3)*_t908;
  const double _t956 = _t262*_t955;
  const double _t957 = (0.1e1 / 0.11664e5)*_t905;
  const double _t958 = _t262*_t957;
  const double _t959 = (0.193e3 / 0.2916e4)*_t910;
  const double _t960 = _t262*_t959;
  const double _t961 = (0.605e3 / 0.1458e4)*_t913;
  const double _t962 = _t262*_t961;
  const double _t963 = -0.605e3 / 0.1458e4*_hc0[1]*_t37*_t52*_t911*na*nb - 0.193e3 / 0.2916e4*_hc0[2]*_t37*_t52*_t542*na*nb - 0.1e1 / 0.243e3*_hc0[3]*_t37*_t52*_t906*na*nb - 0.1e1 / 0.11664e5*_hc0[4]*_t37*_t52*_t903*na*nb - 0.5e1 / 0.6e1*_t37*_t38*_t484*_t52*na*nb - 0.15e2*_t37*_t484*_t53*_t56*na*nb + _t953 + _t954 + _t956 + _t958 + _t960 + _t962;
  const double _t965 = _hc1[1]*_t134;
  const double _t966 = _t90*_t965;
  const double _t967 = _hc1[2]*_t134;
  const double _t968 = _t42*_t967;
  const double _t969 = (0.4e1 / 0.3e1)*_t135;
  const double _t970 = _t134*_t582;
  const double _t971 = _hc1[2]*_t10;
  const double _t972 = _hc1[1]*_t281;
  const double _t981 = (0.8e1 / 0.27e2)*_hc1[3]*_t456*_t65 + (0.1e1 / 0.81e2)*_hc1[4]*_t489*_t65 + (0.160e3 / 0.81e2)*_t107*_t278 + (0.19360e5 / 0.81e2)*_t138*_t912 + (0.280e3 / 0.81e2)*_t224*_t280 + (0.128e3 / 0.9e1)*_t589*_t907 - _t978 - _t979 - _t980;
  const double _t982 = _t684*params->a;
  const double _t996 = -_t11*_t202 + _t479 + _t480 + _t914;
  const double _t998 = _t9*_t93;
  const double _t999 = _t157*_t9;
  const double _t1001 = (0.131e3 / 0.648e3)*_t491;
  const double _t1002 = _t490*na;
  const double _t1003 = (0.131e3 / 0.1944e4)*_t1002;
  const double _t1004 = (0.5e1 / 0.216e3)*_t488;
  const double _t1005 = _t487*na;
  const double _t1006 = (0.5e1 / 0.648e3)*_t1005;
  const double _t1007 = _t675*nb;
  const double _t1008 = (0.3e1 / 0.4e1)*_t121;
  const double _t1013 = (0.1e1 / 0.12e2)*_t406;
  const double _t1015 = (0.1e1 / 0.1296e4)*_t486;
  const double _t1016 = _t485*na;
  const double _t1017 = (0.1e1 / 0.3888e4)*_t1016;
  const double _t1018 = _t512*nb;
  const double _t1020 = _t517*nb;
  const double _t1024 = _t1023*_t162;
  const double _t1026 = _t525*_t651;
  const double _t1028 = _t486*_t630;
  const double _t1029 = _t202*_t38;
  const double _t1030 = _t1029*_t164;
  const double _t1037 = _t519*_t53;
  const double _t1039 = _t315*_t9;
  const double _t1047 = _t1030*_t336 - _t1036*_t504 - _t1036*_t508 + _t1037*_t1045 - _t1039*_t108 - 0.54e2 / 0.5e1*_t1040 - 0.54e2 / 0.5e1*_t1041 - _t1042*_t504 - _t1042*_t508 + _t1043*_t504 + _t1043*_t508 - 0.54e2 / 0.5e1*_t1044 - _t1045*_t504 - _t1045*_t508 + _t1046*_t504 + _t1046*_t508 + _t117*_t64*_t826 + _t300*_t955 + _t300*_t957 + _t300*_t959 + _t300*_t961 + 0.15e2*_t312*_t586 + _t326*_t655 + (0.5e1 / 0.6e1)*_t37*_t586*_t98 - _t499 + _t504*_t947 - _t505 + _t508*_t947 - _t509 + _t510 + _t511 + _t515 + _t520 + _t557*na + _t568*_t780 - _t953 - _t954 - _t956 - _t958 - _t960 - _t962;
  const double _t1048 = _t135*_t680;
  const double _t1049 = _hc1[2]*_t172;
  const double _t1050 = _hc1[1]*_t172;
  const double _t1053 = -0.280e3 / 0.81e2*_hc1[1]*_t224*_t65 - 0.4e1 / 0.3e1*_hc1[1]*_t281*_t353 - 0.1e1 / 0.3e1*_hc1[2]*_t10*_t353 - 0.160e3 / 0.81e2*_hc1[2]*_t107*_t65 - 0.8e1 / 0.27e2*_hc1[3]*_t456*_t65 - 0.1e1 / 0.81e2*_hc1[4]*_t489*_t65 - 0.64e2 / 0.3e1*_t137*_t224*params->d - 0.19360e5 / 0.81e2*_t137*_t911*na*nb*params->d + _t580 + _t581 - 0.128e3 / 0.9e1*_t587*_t588*_t906*na*nb + _t978 + _t979 + _t980;
  const double _t1054 = _t729*params->a;
  const double _t1065 = _t374*_t9;
  const double _t1066 = _t1065*_t107;
  const double _t1067 = (0.1e1 / 0.324e3)*_t221;
  const double _t1068 = (0.4e1 / 0.81e2)*_t225;
  const double _t1069 = _t675*na;
  const double _t1074 = _t221*_t709;
  const double _t1075 = _t221*_t629;
  const double _t1077 = _t225*_t707;
  const double _t1078 = _t225*_t627;
  const double _t1082 = _t525*_t716;
  const double _t1086 = (0.1e1 / 0.1944e4)*_t486;
  const double _t1087 = (0.5e1 / 0.324e3)*_t488;
  const double _t1089 = (0.131e3 / 0.972e3)*_t491;
  const double _t1091 = _t1050*_t90;
  const double _t1092 = _t1049*_t42;
  const double _t1093 = _t135*_t727;
  const double _t1094 = _t172*_t582;
  const double _t1103 = (0.131e3 / 0.648e3)*_t1002;
  const double _t1104 = (0.5e1 / 0.216e3)*_t1005;
  const double _t1107 = (0.1e1 / 0.1296e4)*_t1016;
  const double _t1108 = _t512*na;
  const double _t1109 = _t517*na;
  const double _t1111 = _t171*_t935;
  const double _t1112 = _t525*_t770;
  const double _t1129 = (0.3e1 / 0.2e1)*_t121;
  const double _t1131 = _t525*_t791;
  const double _t1134 = _t1029*_t326;
  const double _t1137 = -_t494 + _t496 - _t498 + _t560;
  const double _t1138 = _t1011*_t38;
  const double _t1139 = -_t1138*_t405*_t901 + _t563*_t795 - _t563*_t798 + _t565*_t795 - _t565*_t798 + _t570*_t795 - _t570*_t798 - 0.3e1*_t802*_t901;
  const double _t1140 = _t135*_t805;
  const double _t1141 = _t176*_t583;
  const double _t1142 = _hc1[2]*_t584;
  const double _t1143 = _t1142*_t176;
  const double _t1144 = _hc1[1]*_t585;
  const double _t1145 = _t1144*_t176;
  const double _t1146 = _t1141 + _t1143 + _t1145;
  const double _t1147 = -0.2464e4 / 0.27e2*_t14*_t242;
  const double _t1148 = _t135*_t812;
  const double _t1149 = (0.1e1 / 0.3e1)*_t971;
  const double _t1150 = (0.4e1 / 0.3e1)*_t972;
  const double _t1151 = (0.2e1 / 0.27e2)*_hc1[3]*_t952 + (0.56e2 / 0.27e2)*_t415*_t484 + (0.8e1 / 0.9e1)*_t813*_t911;
  const double _t1152 = _t1029*_t181;
  const double _t1157 = _t424*_t827;
  const double _t1159 = _t37*_t53;
  const double _t1160 = _t1159*_t423;
  const double _t1162 = _t1003*_t822 - _t1003*_t825 + _t1006*_t822 - _t1006*_t825 + _t1017*_t822 - _t1017*_t825 - _t1138*_t181*_t481 - 0.3e1*_t481*_t828;
  const double _t1163 = _t135*_t831;
  const double _t1164 = _t187*_t583;
  const double _t1165 = _t1142*_t187;
  const double _t1166 = _t1144*_t187;
  const double _t1167 = _t1164 + _t1165 + _t1166;
  const double _t1169 = _t1168*_t847;
  const double _t1170 = _t623*nb;
  const double _t1171 = _t633*nb;
  const double _t1174 = _t1029*_t36;
  const double _t1175 = _t1174*_t398;
  const double _t1176 = _t652*_t801;
  const double _t1177 = _t654*_t801;
  const double _t1180 = _t1159*_t668;
  const double _t1181 = _t1159*_t175;
  const double _t1183 = _t1159*_t435;
  const double _t1184 = -_t618 - _t619 - _t621 + _t622 + _t672;
  const double _t1185 = (0.1e1 / 0.2e1)*_t525;
  const double _t1186 = _t1139 + _t560;
  const double _t1187 = -_t1185*_t840 + _t1186 + _t175*_t233 - _t233*_t400 + _t390*_t840 - _t390*_t841 + _t396*_t673 - _t396*_t818 - _t398*_t673 - _t398*_t819 + _t434*_t635 - _t635*_t842 - _t677*_t841 - _t789 - _t790 - _t835*_t864 - _t842*_t866;
  const double _t1188 = (0.2e1 / 0.9e1)*_t971;
  const double _t1189 = (0.8e1 / 0.9e1)*_t972;
  const double _t1190 = -_t1141 - _t1143 - _t1145 - _t276*_t846;
  const double _t1191 = _t1168*_t850;
  const double _t1192 = _t1147 - 0.32e2 / 0.3e1*_t315*_t42;
  const double _t1193 = _t1151 - _t276*_t849;
  const double _t1194 = _t1168*_t862;
  const double _t1198 = _t1174*_t443;
  const double _t1199 = _t444*_t827;
  const double _t1204 = _t1159*_t671;
  const double _t1205 = _t1159*_t186;
  const double _t1206 = _t1162 + _t560;
  const double _t1207 = -_t1185*_t857 + _t1206 + _t186*_t233 - _t186*_t788 - _t233*_t444 + _t390*_t857 - _t390*_t858 + _t421*_t673 + _t442*_t635 - _t442*_t865 - _t443*_t635 - _t443*_t866 - _t444*_t676 - _t673*_t859 - _t677*_t858 - _t817*_t853 - _t819*_t859;
  const double _t1208 = -_t1164 - _t1165 - _t1166 - _t276*_t861;
  const double _t1209 = _t623*na;
  const double _t1210 = _t1029*_t405;
  const double _t1211 = _t633*na;
  const double _t1213 = _t672 - _t702 - _t703 - _t704 + _t706;
  const double _t1214 = _t135*_t870;
  const double _t1215 = _t135*_t872;
  const double _t1216 = _t525*_t876;
  const double _t1217 = _t135*_t878;
  const double _t1221 = -_t752 + _t753 - _t754;

  const double zk = _t66;
  const double dF_dna = _t1*_t143 + _t66;
  const double dF_dnb = _t1*_t173 + _t66;
  const double dF_dgaa = _t1*_t178;
  const double dF_dgab = -_t14*_t179/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double dF_dgbb = _t1*_t188;
  const double d2F_dna2 = _t1*_t295 + 0.2e1*_t143;
  const double d2F_dna_dnb = _t1*_t354 + _t143 + _t173;
  const double d2F_dnb2 = _t1*_t393 + 0.2e1*_t173;
  const double d2F_dna_dgaa = _t1*_t413 + _t178;
  const double d2F_dna_dgab = _t1*_t419*params->a - _t414;
  const double d2F_dna_dgbb = _t1*_t433 + _t188;
  const double d2F_dnb_dgaa = _t1*_t439 + _t178;
  const double d2F_dnb_dgab = _t1*_t441*params->a - _t414;
  const double d2F_dnb_dgbb = _t1*_t446 + _t188;
  const double d2F_dgaa2 = 0;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = 0;
  const double d3F_dna3 = _t1*_t592 + 0.3e1*_t295;
  const double d3F_dna2_dnb = _t295 + _t593 + _t684*_t685;
  const double d3F_dna_dnb2 = _t393 + _t593 + _t685*_t729;
  const double d3F_dnb3 = _t1*_t784 + 0.3e1*_t393;
  const double d3F_dna2_dgaa = _t1*_t809 + 0.2e1*_t413;
  const double d3F_dna2_dgab = _t1*_t815 + 0.2e1*_t810;
  const double d3F_dna2_dgbb = _t1*_t833 + 0.2e1*_t433;
  const double d3F_dna_dnb_dgaa = _t413 + _t439 + _t685*_t847;
  const double d3F_dna_dnb_dgab = _t685*_t850 + _t810 + _t848;
  const double d3F_dna_dnb_dgbb = _t433 + _t446 + _t685*_t862;
  const double d3F_dnb2_dgaa = _t1*_t871 + 0.2e1*_t439;
  const double d3F_dnb2_dgab = _t1*_t873 + 0.2e1*_t848;
  const double d3F_dnb2_dgbb = _t1*_t879 + 0.2e1*_t446;
  const double d3F_dna_dgaa2 = 0;
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = 0;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = 0;
  const double d3F_dnb_dgaa2 = 0;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = 0;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = 0;
  const double d3F_dgaa3 = 0;
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = 0;
  const double d4F_dna4 = 0.4e1*_t592 + _t685*(_hc1[0]*((0.131e3 / 0.486e3)*_hc0[1]*_t105*_t37*_t489*na*nb + (0.4e1 / 0.27e2)*_hc0[1]*_t116*_t224*_t37*nb + (0.2e1 / 0.27e2)*_hc0[1]*_t224*_t254*_t37*na*nb + (0.1e1 / 0.36e2)*_hc0[1]*_t241*_t37*_t90*nb + (0.131e3 / 0.486e3)*_hc0[1]*_t37*_t489*_t56*nb + (0.1e1 / 0.108e3)*_hc0[1]*_t37*_t538*_t90*na*nb + (0.5e1 / 0.162e3)*_hc0[2]*_t105*_t242*_t37*na*nb + (0.1e1 / 0.108e3)*_hc0[2]*_t107*_t116*_t37*nb + (0.1e1 / 0.216e3)*_hc0[2]*_t107*_t254*_t37*na*nb + (0.5e1 / 0.162e3)*_hc0[2]*_t242*_t37*_t56*nb + (0.1e1 / 0.972e3)*_hc0[3]*_t105*_t37*_t484*na*nb + (0.1e1 / 0.972e3)*_hc0[3]*_t37*_t484*_t56*nb + (0.288e3 / 0.5e1)*_t102*_t30*_t31*_t456*na*nb - _t103*(_t882 + _t898) + 0.9e1*_t105*_t202*_t37*_t53*nb + (0.1e1 / 0.2e1)*_t116*_t202*_t37*_t38*nb + (0.9e1 / 0.2e1)*_t202*_t241*_t37*_t53*na*nb + (0.1e1 / 0.4e1)*_t202*_t254*_t37*_t38*na*nb + (0.4928e4 / 0.27e2)*_t242*_t9*_t93 + (0.72e2 / 0.5e1)*_t258*_t30*_t31*_t76*nb + (0.288e3 / 0.5e1)*_t29*_t30*_t31*_t456*nb + (0.24e2 / 0.5e1)*_t30*_t31*_t527*_t76*na*nb - _t300*_t926 - _t300*_t930 - _t300*_t932 + (0.1e1 / 0.36e2)*_t37*_t38*_t5*_t555*nb + (0.1e1 / 0.144e3)*_t37*_t38*_t5*na*nb*(-0.4928e4 / 0.27e2*_t114*_t884 + (0.176e3 / 0.3e1)*_t252*_t600 + (0.20944e5 / 0.81e2)*_t44*_t889 + _t46*my_piecewise3(_t18, 0, (0.7040e4 / 0.81e2)*_t896 + (0.216832e6 / 0.27e2)*_t897 - 0.154880e6 / 0.81e2*_t939 - 0.921536e6 / 0.81e2*_t940 + _t941) + _t51*my_piecewise3(_t25, 0, _t938) - 0.32e2 / 0.3e1*_t553*_t891) + (0.1e1 / 0.2e1)*_t37*_t5*_t53*_t538*nb + (0.1e1 / 0.8e1)*_t37*_t5*_t53*na*nb*(-0.4928e4 / 0.27e2*_t885 + _t888 + (0.20944e5 / 0.81e2)*_t890 - 0.32e2 / 0.3e1*_t892 + (0.176e3 / 0.3e1)*_t899 + _t900) + (0.32e2 / 0.3e1)*_t42*_t493*_t9 - _t527*_t931*nb - _t64*((0.352e3 / 0.9e1)*_t192*_t201*gaa + 0.8e1*_t201*_t70*_t79*gaa - 0.44e2 / 0.3e1*_t205*_t208*gaa - 0.3e1 / 0.2e1*_t205*_t219 + 0.8e1*_t205*_t70*_t75*gaa - _t206*my_piecewise3(_t25, 0, _t887) - 0.3e1 / 0.2e1*_t207*_t216 - _t217*my_piecewise3(_t18, 0, -0.768e3*_t481 + _t893 + _t894) + (0.1232e4 / 0.27e2)*_t24*_t450*_t79*gaa + (0.8e1 / 0.3e1)*_t24*_t459*_t70*gaa + (0.41888e5 / 0.243e3)*_t24*_t883*gaa + (0.2e1 / 0.3e1)*_t45*_t898*gaa + (0.1232e4 / 0.27e2)*_t450*_t59*_t75*gaa - _t459*_t86 - _t460*_t83 + (0.8e1 / 0.3e1)*_t464*_t59*_t70*gaa - _t473*_t81 - _t476*_t79 + (0.2e1 / 0.3e1)*_t50*_t882*gbb - _t535*_t79 - 0.5236e4 / 0.81e2*_t59*_t890 - 0.44e2 / 0.3e1*_t59*_t899 - _t60*_t900 - _t63*_t888 - 0.9856e4 / 0.81e2*_t885 - 0.64e2 / 0.9e1*_t892) - _t915*((0.3668e4 / 0.243e3)*_hc0[1]*_t489*nb + (0.140e3 / 0.81e2)*_hc0[2]*_t242*nb + (0.14e2 / 0.243e3)*_hc0[3]*_t484*nb - 0.16e2 / 0.3e1*_t902 - _t914) - 0.176e3 / 0.3e1*_t917 - _t918*_t919 - 0.12e2*_t920 - _t921*_t922 - _t921*_t923 - _t924*_t925 - _t924*_t929 - _t926*_t947 - _t927*_t928 - _t928*_t948 - _t930*_t947 - _t932*_t947 - 0.216e3 / 0.5e1*_t933 - _t934 - 0.12e2*_t936 - _t942*_t943 - _t943*_t944 - _t945*_t946 - _t946*_t949 - 0.108e3 / 0.5e1*_t951 - _t963) + (0.2e1 / 0.3e1)*_t273*_t971 + (0.8e1 / 0.3e1)*_t273*_t972 + _t4*_t964 - _t578*_t969 - 0.112e3 / 0.27e2*_t966 - 0.16e2 / 0.9e1*_t968 - 0.4e1 / 0.27e2*_t970 - 0.4192e4 / 0.27e2*_t973 - 0.32e2 / 0.9e1*_t975 + (0.320e3 / 0.9e1)*_t977 + _t981);
  const double d4F_dna3_dnb = _t592 + _t685*(_hc1[0]*(_t1000*_t999 + _t1001*_t1036 + _t1001*_t262 - _t1001*_t300 - _t1001*_t947 + _t1003*_t262 - _t1003*_t300 + _t1004*_t1036 + _t1004*_t262 - _t1004*_t300 - _t1004*_t947 + _t1006*_t262 - _t1006*_t300 - 0.3e1 / 0.2e1*_t1007 - _t1008*_t1009 - _t1008*_t918 + _t1009*_t532 - _t1010*_t927 - _t1010*_t948 - _t1011*_t567 - _t1012*_t1013 - _t1012*_t506 - _t1014*_t528 - _t1014*_t532 + _t1015*_t262 - _t1015*_t300 + _t1017*_t262 - _t1017*_t300 + _t1018*_t666 + _t1019*_t945 + _t1019*_t949 + _t1020*_t651 + (0.36e2 / 0.5e1)*_t1021*_t321 + (0.216e3 / 0.5e1)*_t1022 - 0.3e1*_t1024 - _t1025*_t563 - _t1025*_t565 - _t1025*_t570 - 0.3e1 / 0.4e1*_t1026 - _t1027*_t171 + _t1028*_t530 - _t1028*_t539 - _t103*(_t985 + _t989) + _t1030*_t254 + _t1033*_t504 + _t1033*_t508 + _t1035*_t563 + _t1035*_t565 + _t1035*_t570 + _t1037*_t946 + _t1038*_t638 + _t1047 + _t106*(-_t1031*_t144 + _t1032*_t317 - _t166*_t983 - _t536*_t986 + _t992 + _t995) - _t108*_t916 + (0.1e1 / 0.4e1)*_t117*_t37*_t800 + _t183*_t555 + _t184*_t538 + _t243*_t998 - _t303*_t527 + _t322*_t538 - _t322*_t555 + _t338*(-_t1031*_t165 + _t1032*_t331 - _t166*_t545*gbb + _t46*my_piecewise3(_t18, 0, (0.108416e6 / 0.27e2)*_t897 - 0.38720e5 / 0.81e2*_t939 - 0.230384e6 / 0.27e2*_t940 + _t941) + _t51*my_piecewise3(_t25, 0, -0.230384e6 / 0.81e2*_t1034 + _t938) - _t536*_t664*gaa) + _t345*_t506*nb + _t43*_t617*_t9 + _t493*_t9*_t997 - _t500*_t640*nb - _t501 - _t502 - _t503 - _t504*_t946 - _t507 - _t508*_t946 + _t513 + _t514 + _t518 + _t521 + (0.216e3 / 0.5e1)*_t522*_t935 + _t527*_t726 - _t528*_t921 + _t532*_t918 - _t532*_t921 + _t541*_t651 - _t541*_t666 - _t555*_t642 + (0.9e1 / 0.2e1)*_t556*_t800 + _t559*na + _t559*nb - _t562 + (0.72e2 / 0.5e1)*_t575 - _t64*(0.2e1*_t144*_t205*_t70*gaa + (0.308e3 / 0.27e2)*_t144*_t450*_t59*gaa - 0.2464e4 / 0.81e2*_t144*_t884 + 0.2e1*_t145*_t191*_t83*gbb + 0.2e1*_t145*_t216*_t69*gbb + (0.2e1 / 0.3e1)*_t145*_t28*_t473*gbb + (0.2e1 / 0.3e1)*_t145*_t449*_t62*gbb - _t152*_t460 + 0.2e1*_t153*_t201*_t70*gaa + (0.308e3 / 0.27e2)*_t153*_t24*_t450*gaa - 0.22e2 / 0.3e1*_t153*_t467*gaa - _t154*_t476 + (0.176e3 / 0.9e1)*_t192*_t317*gaa - _t206*my_piecewise3(_t25, 0, _t887 - _t991) - _t207*_t990 - 0.22e2 / 0.3e1*_t208*_t350*gaa - _t217*my_piecewise3(_t18, 0, -0.576e3*_t481 + _t894 + _t993) - _t219*_t994 + 0.2e1*_t24*_t605*_t70*gaa - _t248*_t986 - _t317*_t468*_t600 + 0.4e1*_t317*_t70*_t79*gaa - _t342*_t466 - _t344*_t470 - _t348*_t983 + 0.4e1*_t350*_t70*_t75*gaa + (0.2e1 / 0.3e1)*_t45*_t989*gaa - _t454*_t987 - _t459*_t599 - _t465*_t607 - _t473*_t612 - _t474*_t611 + (0.2e1 / 0.3e1)*_t50*_t985*gbb + 0.2e1*_t59*_t598*_t70*gaa - _t60*_t995 - 0.3e1 / 0.4e1*_t605*_t86 - 0.3e1 / 0.4e1*_t608*_t81 - _t63*_t992) + _t640*_t782 - _t666*_t764 - _t915*((0.917e3 / 0.243e3)*_hc0[1]*_t489*na + (0.917e3 / 0.81e2)*_hc0[1]*_t489*nb + (0.35e2 / 0.81e2)*_hc0[2]*_t242*na + (0.35e2 / 0.27e2)*_hc0[2]*_t242*nb + (0.7e1 / 0.486e3)*_hc0[3]*_t484*na + (0.7e1 / 0.162e3)*_hc0[3]*_t484*nb - _t483 - 0.4e1*_t902 - _t996) - 0.9e1*_t920 - _t924*_t945 - _t924*_t949 - 0.108e3 / 0.5e1*_t933 - 0.1e1 / 0.4e1*_t934 - 0.9e1*_t936 - 0.54e2 / 0.5e1*_t951) + (0.4e1 / 0.3e1)*_hc1[1]*_t273*_t281 + (0.1e1 / 0.3e1)*_hc1[2]*_t10*_t273 - _t1048 - _t1049*_t584 - _t1050*_t585 - 0.8e1 / 0.9e1*_t1051 - 0.1048e4 / 0.27e2*_t1052 - _t1053 - _t136*_t578 - _t172*_t583 + (0.80e2 / 0.9e1)*_t242*_t286*_t287*na + (0.80e2 / 0.3e1)*_t242*_t286*_t287*nb + 0.96e2*_t4*_t456*na + 0.288e3*_t4*_t456*nb - 0.28e2 / 0.9e1*_t966 - 0.4e1 / 0.3e1*_t968 - 0.1e1 / 0.9e1*_t970 - 0.1048e4 / 0.9e1*_t973 - 0.8e1 / 0.3e1*_t975) + 0.3e1*_t982;
  const double d4F_dna2_dnb2 = 0.2e1*_t1054 + _t685*(_hc1[0]*((0.131e3 / 0.972e3)*_hc0[1]*_t105*_t37*_t489*na*nb + (0.1e1 / 0.108e3)*_hc0[1]*_t105*_t37*_t90 + (0.4e1 / 0.81e2)*_hc0[1]*_t116*_t224*_t37*na + (0.2e1 / 0.81e2)*_hc0[1]*_t116*_t224*_t37*nb + (0.131e3 / 0.972e3)*_hc0[1]*_t161*_t37*_t489*na*nb + (0.1e1 / 0.108e3)*_hc0[1]*_t161*_t37*_t90 + (0.2e1 / 0.81e2)*_hc0[1]*_t170*_t224*_t37*na + (0.4e1 / 0.81e2)*_hc0[1]*_t170*_t224*_t37*nb + (0.1e1 / 0.81e2)*_hc0[1]*_t224*_t254*_t37*na*nb + (0.4e1 / 0.81e2)*_hc0[1]*_t224*_t336*_t37*na*nb + (0.1e1 / 0.81e2)*_hc0[1]*_t224*_t37*_t388*na*nb + (0.4e1 / 0.81e2)*_hc0[1]*_t224*_t37*_t52 + (0.1e1 / 0.216e3)*_hc0[1]*_t241*_t37*_t90*na + (0.1e1 / 0.108e3)*_hc0[1]*_t345*_t37*_t90*na + (0.1e1 / 0.108e3)*_hc0[1]*_t345*_t37*_t90*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t37*_t380*_t90*nb + (0.131e3 / 0.972e3)*_hc0[1]*_t37*_t489*_t56*na + (0.131e3 / 0.972e3)*_hc0[1]*_t37*_t489*_t56*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t37*_t651*_t90*na*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t37*_t716*_t90*na*nb + (0.5e1 / 0.324e3)*_hc0[2]*_t105*_t242*_t37*na*nb + (0.1e1 / 0.324e3)*_hc0[2]*_t107*_t116*_t37*na + (0.1e1 / 0.648e3)*_hc0[2]*_t107*_t116*_t37*nb + (0.1e1 / 0.648e3)*_hc0[2]*_t107*_t170*_t37*na + (0.1e1 / 0.324e3)*_hc0[2]*_t107*_t170*_t37*nb + (0.1e1 / 0.1296e4)*_hc0[2]*_t107*_t254*_t37*na*nb + (0.1e1 / 0.324e3)*_hc0[2]*_t107*_t336*_t37*na*nb + (0.1e1 / 0.1296e4)*_hc0[2]*_t107*_t37*_t388*na*nb + (0.1e1 / 0.324e3)*_hc0[2]*_t107*_t37*_t52 + (0.5e1 / 0.324e3)*_hc0[2]*_t161*_t242*_t37*na*nb + (0.5e1 / 0.324e3)*_hc0[2]*_t242*_t37*_t56*na + (0.5e1 / 0.324e3)*_hc0[2]*_t242*_t37*_t56*nb + (0.1e1 / 0.1944e4)*_hc0[3]*_t105*_t37*_t484*na*nb + (0.1e1 / 0.1944e4)*_hc0[3]*_t161*_t37*_t484*na*nb + (0.1e1 / 0.1944e4)*_hc0[3]*_t37*_t484*_t56*na + (0.1e1 / 0.1944e4)*_hc0[3]*_t37*_t484*_t56*nb - _t1002*_t1081 - _t1005*_t1079 - _t1007 - _t1009*_t788 - _t1012*_t942 - _t1012*_t944 - _t1014*_t676 - _t1016*_t1076 + (0.144e3 / 0.5e1)*_t102*_t30*_t31*_t456*na*nb + (0.24e2 / 0.5e1)*_t102*_t30*_t31*_t76 - 0.6e1*_t1024 - _t1025*_t1086 - _t1025*_t1087 - _t1025*_t1089 - 0.1e1 / 0.2e1*_t1026 - _t103*(_t1057 + _t1059) - _t1036*_t1067 - _t1036*_t1068 - _t1039*_t189 - 0.72e2 / 0.5e1*_t1040 - 0.72e2 / 0.5e1*_t1041 - _t1042*_t1067 - _t1042*_t1068 - 0.72e2 / 0.5e1*_t1044 - _t1045*_t1067 - _t1045*_t1068 + 0.3e1*_t105*_t202*_t37*_t53*na + (0.3e1 / 0.2e1)*_t105*_t202*_t37*_t53*nb - 0.88e2 / 0.9e1*_t1066 - _t1067*_t262 - _t1068*_t262 - _t1069 - _t1070*_t788 - _t1071*_t567 - _t1071*_t927 - _t1072*_t942 - _t1072*_t944 - _t1073*_t676 - _t1074*_t644 - _t1075*_t530 - _t1076*_t486 - _t1077*_t644 - _t1078*_t530 - _t1079*_t488 - 0.36e2 / 0.5e1*_t1080 - _t1081*_t491 - 0.1e1 / 0.2e1*_t1082 - _t1084*_t117 - _t1084*_t171 - _t1085*_t643 - _t1085*_t647 - _t1086*_t947 - _t1087*_t947 - 0.18e2 / 0.5e1*_t1088 - _t1089*_t947 + (0.1e1 / 0.6e1)*_t116*_t202*_t37*_t38*na + (0.1e1 / 0.12e2)*_t116*_t202*_t37*_t38*nb - _t116*_t944 + (0.2464e4 / 0.27e2)*_t157*_t242*_t9 + (0.144e3 / 0.5e1)*_t159*_t30*_t31*_t456*na*nb + (0.24e2 / 0.5e1)*_t159*_t30*_t31*_t76 + (0.3e1 / 0.2e1)*_t161*_t202*_t37*_t53*na + 0.3e1*_t161*_t202*_t37*_t53*nb + (0.1e1 / 0.12e2)*_t170*_t202*_t37*_t38*na + (0.1e1 / 0.6e1)*_t170*_t202*_t37*_t38*nb - _t170*_t944 + (0.3e1 / 0.4e1)*_t202*_t241*_t37*_t53*na*nb + (0.1e1 / 0.24e2)*_t202*_t254*_t37*_t38*na*nb + (0.1e1 / 0.6e1)*_t202*_t336*_t37*_t38*na*nb + 0.3e1*_t202*_t345*_t37*_t53*na*nb + (0.1e1 / 0.24e2)*_t202*_t37*_t38*_t388*na*nb + (0.1e1 / 0.6e1)*_t202*_t37*_t38*_t52 + (0.3e1 / 0.4e1)*_t202*_t37*_t380*_t53*na*nb + 0.3e1*_t202*_t37*_t53*_t56 - _t235*_t640*na - _t235*_t711*nb - _t237 + (0.2464e4 / 0.27e2)*_t242*_t9*_t93 - _t254*_t673 - 0.1e1 / 0.18e2*_t255 + (0.12e2 / 0.5e1)*_t258*_t30*_t31*_t76*na - 0.72e2 / 0.5e1*_t269 + (0.144e3 / 0.5e1)*_t29*_t30*_t31*_t456*na + (0.144e3 / 0.5e1)*_t29*_t30*_t31*_t456*nb + (0.24e2 / 0.5e1)*_t30*_t31*_t321*_t76*na + (0.24e2 / 0.5e1)*_t30*_t31*_t321*_t76*nb + (0.12e2 / 0.5e1)*_t30*_t31*_t391*_t76*nb + (0.12e2 / 0.5e1)*_t30*_t31*_t640*_t76*na*nb + (0.12e2 / 0.5e1)*_t30*_t31*_t711*_t76*na*nb - _t321*_t931 - 0.1e1 / 0.18e2*_t324 - _t327 + (0.1e1 / 0.36e2)*_t336*_t37*_t38*_t5 + (0.1e1 / 0.2e1)*_t345*_t37*_t5*_t53 + (0.1e1 / 0.72e2)*_t37*_t38*_t5*_t666*na + (0.1e1 / 0.72e2)*_t37*_t38*_t5*_t725*nb + (0.1e1 / 0.144e3)*_t37*_t38*_t5*na*nb*(-_t1083*_t661 + _t245*_t382*gbb + _t246*_t381*gaa - _t248*_t719*gaa + _t46*my_piecewise3(_t18, 0, (0.108416e6 / 0.81e2)*_t897 - 0.460768e6 / 0.81e2*_t940 + _t941) + _t51*my_piecewise3(_t25, 0, -0.460768e6 / 0.81e2*_t1034 + _t938 + (0.108416e6 / 0.81e2)*_t984)) + (0.1e1 / 0.4e1)*_t37*_t5*_t53*_t651*na + (0.1e1 / 0.4e1)*_t37*_t5*_t53*_t716*nb + (0.1e1 / 0.8e1)*_t37*_t5*_t53*na*nb*(-_t1055*_t248 - _t1056*_t384 + _t1060*_t382 + _t1063 + _t1064 + _t246*_t355*gaa) - _t388*_t635 - _t390*_t666 - _t390*_t725 + (0.16e2 / 0.3e1)*_t42*_t617*_t9 + (0.16e2 / 0.3e1)*_t42*_t701*_t9 - 0.6e1*_t561 - _t64*(-_t1055*_t595 - _t1056*_t688 + (0.2e1 / 0.3e1)*_t1057*_t45*gaa + (0.2e1 / 0.3e1)*_t1059*_t50*gbb - _t1060*_t693 - 0.44e2 / 0.9e1*_t1061*_t83 - _t1063*_t60 - _t1064*_t63 + (0.8e1 / 0.3e1)*_t144*_t350*_t70*gaa + (0.4e1 / 0.3e1)*_t145*_t149*_t216*gbb + (0.4e1 / 0.3e1)*_t145*_t151*_t191*gbb + (0.4e1 / 0.3e1)*_t145*_t28*_t608*gbb + (0.8e1 / 0.3e1)*_t145*_t320*_t83*gbb + (0.8e1 / 0.3e1)*_t145*_t352*_t69*gbb + (0.4e1 / 0.3e1)*_t145*_t597*_t62*gbb - 0.1e1 / 0.2e1*_t150*_t605 + (0.8e1 / 0.3e1)*_t153*_t317*_t70*gaa - 0.44e2 / 0.9e1*_t153*_t987 - 0.1e1 / 0.2e1*_t156*_t608 + (0.176e3 / 0.27e2)*_t191*_t356*gbb + (0.176e3 / 0.27e2)*_t192*_t355*gaa - 0.1e1 / 0.4e1*_t205*_t362 - _t206*my_piecewise3(_t25, 0, _t681 + _t887 - _t964) - _t207*_t364 - _t209*_t355*_t600 - _t211*_t700 - _t212*_t697 - _t216*_t366*gbb - 0.1e1 / 0.4e1*_t216*_t373 - _t217*my_piecewise3(_t18, 0, -_t1062 + _t681 + _t894) - _t219*_t371 + (0.4e1 / 0.3e1)*_t24*_t698*_t70*gaa - _t342*_t350 - _t344*_t352 + (0.4e1 / 0.3e1)*_t355*_t70*_t79*gaa - _t368*_t611 - _t369*_t607 - _t370*_t603*gaa + (0.4e1 / 0.3e1)*_t370*_t70*_t75*gaa + (0.4e1 / 0.3e1)*_t59*_t687*_t70*gaa - 0.1e1 / 0.2e1*_t695*_t81 - 0.1e1 / 0.2e1*_t698*_t86) - _t643*_t946 - _t647*_t946 - _t666*_t677 - _t677*_t725 - _t915*((0.1834e4 / 0.243e3)*_hc0[1]*_t489*na + (0.1834e4 / 0.243e3)*_hc0[1]*_t489*nb + (0.70e2 / 0.81e2)*_hc0[2]*_t242*na + (0.70e2 / 0.81e2)*_hc0[2]*_t242*nb + (0.7e1 / 0.243e3)*_hc0[3]*_t484*na + (0.7e1 / 0.243e3)*_hc0[3]*_t484*nb + (0.4e1 / 0.3e1)*_t11*_t202 - 0.14e2 / 0.81e2*_t221 - 0.224e3 / 0.81e2*_t225 - 0.8e1 / 0.3e1*_t482 - 0.8e1 / 0.3e1*_t902 - _t914) - 0.88e2 / 0.9e1*_t917 - 0.6e1*_t920 - 0.36e2 / 0.5e1*_t933 - 0.6e1*_t936 - 0.18e2 / 0.5e1*_t951 - _t963) - 0.2e1 / 0.3e1*_t1048 - 0.16e2 / 0.9e1*_t1051 - 0.2096e4 / 0.27e2*_t1052 + _t1090*_t4 - 0.56e2 / 0.27e2*_t1091 - 0.8e1 / 0.9e1*_t1092 - 0.2e1 / 0.3e1*_t1093 - 0.2e1 / 0.27e2*_t1094 + (0.160e3 / 0.9e1)*_t1095 - 0.96e2*_t202*_t4 + _t273*_t806 + _t273*_t807 - 0.32e2 / 0.9e1*_t289 + (0.256e3 / 0.9e1)*_t293 + (0.4e1 / 0.9e1)*_t353*_t971 + (0.16e2 / 0.9e1)*_t353*_t972 + _t392*_t806 + _t392*_t807 + _t4*_t991 - 0.56e2 / 0.27e2*_t966 - 0.8e1 / 0.9e1*_t968 - 0.2e1 / 0.27e2*_t970 - 0.2096e4 / 0.27e2*_t973 - 0.16e2 / 0.9e1*_t975 + (0.160e3 / 0.9e1)*_t977 + _t981) + 0.2e1*_t982;
  const double d4F_dna_dnb3 = 0.3e1*_t1054 + _t685*(_hc1[0]*(_t1000*_t998 - _t1001*_t1025 + _t1001*_t1035 - _t1004*_t1025 + _t1004*_t1035 - _t1008*_t1070 - _t1008*_t1105 - _t1010*_t1111 - _t1010*_t567 - _t1011*_t927 - _t1013*_t1072 + (0.18e2 / 0.5e1)*_t1021*_t391 + (0.72e2 / 0.5e1)*_t1022 - 0.9e1*_t1024 + _t1025*_t945 + _t1025*_t949 - _t1027*_t117 + _t1028*_t644 - _t1028*_t657 - _t103*(_t1097 + _t1099) + _t1030*_t388 - _t1035*_t945 - _t1035*_t949 + _t1036*_t563 + _t1036*_t565 + _t1036*_t570 + _t1037*_t1085 + _t1038*_t522 + _t1047 + _t106*(-_t1096*_t111 + _t1100 + _t1101*_t774 + _t1102 - _t1113*_t691 - _t692*_t772) - _t1065*_t108 - 0.3e1 / 0.2e1*_t1069 + _t1070*_t532 - _t1072*_t506 - _t1073*_t528 - _t1073*_t532 - 0.108e3 / 0.5e1*_t1080 - 0.3e1 / 0.4e1*_t1082 - _t1085*_t504 - _t1085*_t508 - 0.54e2 / 0.5e1*_t1088 + _t1103*_t262 - _t1103*_t300 + _t1104*_t262 - _t1104*_t300 + _t1105*_t532 - _t1106*_t528 - _t1106*_t532 + _t1107*_t262 - _t1107*_t300 + _t1108*_t725 + _t1109*_t716 + (0.36e2 / 0.5e1)*_t1110*_t321 + (0.18e2 / 0.5e1)*_t1110*_t391 - 0.1e1 / 0.4e1*_t1112 + _t1114*_t504 + _t1114*_t508 + (0.1e1 / 0.4e1)*_t171*_t37*_t826 + _t243*_t999 - _t304*_t763 + _t322*_t770 - _t322*_t779 + _t338*(-_t110*_t772*gbb - _t111*_t771*gaa - _t1113*_t723 + _t334*_t774*gbb + _t46*my_piecewise3(_t18, 0, -0.230384e6 / 0.81e2*_t940 + _t941) + _t51*my_piecewise3(_t25, 0, -0.230384e6 / 0.27e2*_t1034 - 0.38720e5 / 0.81e2*_t1058 + _t938 + (0.108416e6 / 0.27e2)*_t984)) + _t345*_t506*na + _t397*_t770 + _t399*_t779 + _t43*_t701*_t9 - _t500*_t711*na + _t541*_t716 - _t541*_t725 - 0.3e1*_t556*_t935 - 0.9e1*_t561 - _t563*_t947 - _t564 - _t565*_t947 - _t566 - _t570*_t947 - _t571 + _t572 + _t573 + (0.216e3 / 0.5e1)*_t575 + _t576 + (0.216e3 / 0.5e1)*_t638*_t935 - _t64*(-_t1061*_t736 - _t1083*_t691 - _t1096*_t346 + (0.2e1 / 0.3e1)*_t1097*_t45*gaa + (0.2e1 / 0.3e1)*_t1099*_t50*gbb - _t1100*_t60 - 0.22e2 / 0.3e1*_t1101*_t356*_t62 - _t1102*_t63 + 0.2e1*_t144*_t370*_t70*gaa + 0.4e1*_t145*_t149*_t352*gbb + 0.4e1*_t145*_t151*_t320*gbb + 0.2e1*_t145*_t28*_t695*gbb + 0.2e1*_t145*_t361*_t83*gbb + 0.2e1*_t145*_t363*_t69*gbb + 0.2e1*_t145*_t62*_t691*gbb - 0.3e1 / 0.4e1*_t150*_t698 + 0.2e1*_t153*_t355*_t70*gaa - 0.3e1 / 0.4e1*_t156*_t695 - _t206*my_piecewise3(_t25, 0, _t887 - 0.576e3*_t901 + _t993) - _t217*my_piecewise3(_t18, 0, -_t1090 + _t894) + (0.2e1 / 0.3e1)*_t24*_t70*_t747*gaa + (0.308e3 / 0.27e2)*_t28*_t731*_t83*gbb + (0.176e3 / 0.9e1)*_t320*_t356*gbb - _t342*_t743 - _t344*_t742 - 0.22e2 / 0.3e1*_t352*_t365*gbb - _t362*_t994 - _t373*_t990 + (0.2e1 / 0.3e1)*_t59*_t70*_t730*gaa + (0.308e3 / 0.27e2)*_t62*_t69*_t731*gbb - 0.2464e4 / 0.81e2*_t692*_t731 - _t697*_t741 - _t700*_t748 - _t735*_t80 - 0.1e1 / 0.4e1*_t738*_t81 - _t745*_t83*gbb - 0.1e1 / 0.4e1*_t747*_t86 - _t750*_t84) - _t642*_t779 + (0.9e1 / 0.2e1)*_t669*_t826 + _t711*_t782 - _t725*_t764 + _t726*_t763 + _t751*_t9*_t997 - _t755 - _t756 - _t757 - _t758 + _t759 + _t760 + _t761 + _t762 - _t915*((0.917e3 / 0.81e2)*_hc0[1]*_t489*na + (0.917e3 / 0.243e3)*_hc0[1]*_t489*nb + (0.35e2 / 0.27e2)*_hc0[2]*_t242*na + (0.35e2 / 0.81e2)*_hc0[2]*_t242*nb + (0.7e1 / 0.162e3)*_hc0[3]*_t484*na + (0.7e1 / 0.486e3)*_hc0[3]*_t484*nb - 0.4e1*_t482 - 0.4e1 / 0.3e1*_t902 - _t996) - 0.3e1*_t920) + (0.4e1 / 0.3e1)*_hc1[1]*_t281*_t392 + (0.1e1 / 0.3e1)*_hc1[2]*_t10*_t392 - 0.8e1 / 0.3e1*_t1051 - 0.1048e4 / 0.9e1*_t1052 - _t1053 - 0.28e2 / 0.9e1*_t1091 - 0.4e1 / 0.3e1*_t1092 - _t1093 - 0.1e1 / 0.9e1*_t1094 - _t134*_t583 - _t136*_t783 + (0.80e2 / 0.3e1)*_t242*_t286*_t287*na + (0.80e2 / 0.9e1)*_t242*_t286*_t287*nb + 0.288e3*_t4*_t456*na + 0.96e2*_t4*_t456*nb - _t584*_t967 - _t585*_t965 - 0.1048e4 / 0.27e2*_t973 - 0.8e1 / 0.9e1*_t975) + _t784;
  const double d4F_dnb4 = _t685*(_hc1[0]*((0.131e3 / 0.486e3)*_hc0[1]*_t161*_t37*_t489*na*nb + (0.4e1 / 0.27e2)*_hc0[1]*_t170*_t224*_t37*na + (0.2e1 / 0.27e2)*_hc0[1]*_t224*_t37*_t388*na*nb + (0.1e1 / 0.36e2)*_hc0[1]*_t37*_t380*_t90*na + (0.131e3 / 0.486e3)*_hc0[1]*_t37*_t489*_t56*na + (0.1e1 / 0.108e3)*_hc0[1]*_t37*_t770*_t90*na*nb + (0.1e1 / 0.108e3)*_hc0[2]*_t107*_t170*_t37*na + (0.1e1 / 0.216e3)*_hc0[2]*_t107*_t37*_t388*na*nb + (0.5e1 / 0.162e3)*_hc0[2]*_t161*_t242*_t37*na*nb + (0.5e1 / 0.162e3)*_hc0[2]*_t242*_t37*_t56*na + (0.1e1 / 0.972e3)*_hc0[3]*_t161*_t37*_t484*na*nb + (0.1e1 / 0.972e3)*_hc0[3]*_t37*_t484*_t56*na - 0.131e3 / 0.486e3*_t1002*_t300 - 0.5e1 / 0.162e3*_t1005*_t300 - 0.1e1 / 0.972e3*_t1016*_t300 - 0.12e2*_t1024 - _t1025*_t926 - _t1025*_t930 - _t1025*_t932 - _t103*(_t1115 + _t1124) - _t1035*_t925 - _t1035*_t929 - 0.176e3 / 0.3e1*_t1066 - 0.216e3 / 0.5e1*_t1080 - _t1085*_t945 - _t1085*_t949 - 0.108e3 / 0.5e1*_t1088 - _t1105*_t919 - _t1106*_t922 - _t1106*_t923 - _t1111*_t928 - _t1112 + (0.4928e4 / 0.27e2)*_t157*_t242*_t9 + (0.288e3 / 0.5e1)*_t159*_t30*_t31*_t456*na*nb + 0.9e1*_t161*_t202*_t37*_t53*na + (0.1e1 / 0.2e1)*_t170*_t202*_t37*_t38*na + (0.1e1 / 0.4e1)*_t202*_t37*_t38*_t388*na*nb + (0.9e1 / 0.2e1)*_t202*_t37*_t380*_t53*na*nb + (0.288e3 / 0.5e1)*_t29*_t30*_t31*_t456*na + (0.72e2 / 0.5e1)*_t30*_t31*_t391*_t76*na + (0.24e2 / 0.5e1)*_t30*_t31*_t76*_t763*na*nb - _t36*_t779*_t942 - _t36*_t779*_t944 + (0.1e1 / 0.36e2)*_t37*_t38*_t5*_t779*na + (0.1e1 / 0.144e3)*_t37*_t38*_t5*na*nb*(-0.4928e4 / 0.27e2*_t1117*_t168 + (0.20944e5 / 0.81e2)*_t1120*_t49 - 0.32e2 / 0.3e1*_t1122*_t777 + (0.176e3 / 0.3e1)*_t1125*_t386 + _t46*my_piecewise3(_t18, 0, _t941) + _t51*my_piecewise3(_t25, 0, -0.921536e6 / 0.81e2*_t1034 - 0.154880e6 / 0.81e2*_t1058 + (0.7040e4 / 0.81e2)*_t1098 + _t938 + (0.216832e6 / 0.27e2)*_t984)) + (0.1e1 / 0.2e1)*_t37*_t5*_t53*_t770*na + (0.1e1 / 0.8e1)*_t37*_t5*_t53*na*nb*(-0.4928e4 / 0.27e2*_t1118 + _t1119 + (0.20944e5 / 0.81e2)*_t1121 - 0.32e2 / 0.3e1*_t1123 + (0.176e3 / 0.3e1)*_t1126 + _t1127) + (0.32e2 / 0.3e1)*_t42*_t751*_t9 - 0.12e2*_t561 - _t567*_t928 - _t64*((0.2e1 / 0.3e1)*_t1115*_t45*gaa + (0.41888e5 / 0.243e3)*_t1116*_t28*gbb - 0.9856e4 / 0.81e2*_t1118 - _t1119*_t60 - 0.5236e4 / 0.81e2*_t1121*_t62 - 0.64e2 / 0.9e1*_t1123 + (0.2e1 / 0.3e1)*_t1124*_t50*gbb - 0.44e2 / 0.3e1*_t1126*_t62 - _t1127*_t63 + 0.8e1*_t145*_t149*_t363*gbb + 0.8e1*_t145*_t151*_t361*gbb + (0.8e1 / 0.3e1)*_t145*_t28*_t738*gbb + (0.8e1 / 0.3e1)*_t145*_t62*_t740*gbb + (0.1232e4 / 0.27e2)*_t149*_t62*_t731*gbb - _t150*_t747 + (0.1232e4 / 0.27e2)*_t151*_t28*_t731*gbb - _t151*_t750 - _t151*_t767 - _t153*_t735 - _t156*_t738 - _t206*my_piecewise3(_t25, 0, _t887 + _t893 - 0.768e3*_t901) - _t217*my_piecewise3(_t18, 0, _t894) + (0.352e3 / 0.9e1)*_t356*_t361*gbb - 0.3e1 / 0.2e1*_t362*_t370 - 0.44e2 / 0.3e1*_t363*_t365*gbb - 0.3e1 / 0.2e1*_t363*_t373) - _t763*_t931*na - _t915*((0.3668e4 / 0.243e3)*_hc0[1]*_t489*na + (0.140e3 / 0.81e2)*_hc0[2]*_t242*na + (0.14e2 / 0.243e3)*_hc0[3]*_t484*na - 0.16e2 / 0.3e1*_t482 - _t914) - _t963) - 0.32e2 / 0.9e1*_t1051 - 0.4192e4 / 0.27e2*_t1052 + _t1062*_t4 - 0.112e3 / 0.27e2*_t1091 - 0.16e2 / 0.9e1*_t1092 - 0.4e1 / 0.27e2*_t1094 + (0.320e3 / 0.9e1)*_t1095 + (0.2e1 / 0.3e1)*_t392*_t971 + (0.8e1 / 0.3e1)*_t392*_t972 - _t783*_t969 + _t981) + 0.4e1*_t784;
  const double d4F_dna3_dgaa = _t685*(_hc1[0]*(-_t1013*_t1130 + _t1018*_t792 + _t1020*_t791 + _t1030*_t398 + _t1037*_t1132 + _t1037*_t1133 + _t106*(_t475 - _t533 + _t534 - _t537) - _t1128*_t1129 + _t1128*_t506 - _t1130*_t506 - 0.3e1 / 0.4e1*_t1131 - _t1132*_t504 - _t1132*_t508 - _t1133*_t504 - _t1133*_t508 + _t1134*_t400 + _t1135*_t504 + _t1135*_t508 + _t1136*_t504 + _t1136*_t508 + _t1137 + _t1139 + _t338*(-_t547 + _t549 - _t550 + _t554) + _t541*_t791 - _t541*_t792 - _t64*((0.176e3 / 0.9e1)*_t192*_t75 + 0.2e1*_t201*_t59*_t70 + 0.2e1*_t205*_t24*_t70 - _t218*_t474 + (0.308e3 / 0.27e2)*_t24*_t450*_t59 - _t395*_t459 + (0.2e1 / 0.3e1)*_t45*_t464 - _t452 - _t453 - _t455 - _t466*_t85 - _t469 - _t475*_t60 + 0.4e1*_t70*_t75*_t79) - _t764*_t792) + (0.4e1 / 0.3e1)*_hc1[1]*_t281*_t412 + (0.1e1 / 0.3e1)*_hc1[2]*_t10*_t412 - _t1140 - _t1146) + 0.3e1*_t809;
  const double d4F_dna3_dgab = _t685*(_hc1[0]*(-_t1147 + 0.16e2*_t229*_t42 - 0.2e1*_t494 - 0.176e3 / 0.3e1*_t497) - _t1148 + _t1149*_t418 + _t1150*_t418 + _t1151) + 0.3e1*_t815;
  const double d4F_dna3_dgbb = _t685*(_hc1[0]*(-_t1008*_t1153 - _t1013*_t424 - _t1129*_t423 + _t1137 + _t1152*_t64 + _t1153*_t532 - _t1154*_t528 - _t1154*_t532 - _t1156*_t504 - _t1156*_t508 + _t1157*_t64 + _t1158*_t504 + _t1158*_t508 + _t1160*_t1161 + _t1162 + _t180*_t183*_t545 + _t180*_t184*_t449 + _t423*_t506 - _t424*_t506 - _t504*_t822 + _t504*_t825 - _t508*_t822 + _t508*_t825 + _t512*_t821 + _t517*_t820 + _t519*_t828 - _t64*(-_t421*_t470 - _t422*_t473 - _t449*_t50*_t63 + (0.2e1 / 0.3e1)*_t449*_t50 - _t465*_t816)) + (0.4e1 / 0.3e1)*_hc1[1]*_t281*_t432 + (0.1e1 / 0.3e1)*_hc1[2]*_t10*_t432 - _t1163 - _t1167) + 0.3e1*_t833;
  const double d4F_dna2_dnb_dgaa = _t1169 + _t685*(_hc1[0]*(_t1029*_t799 + _t106*(_t610 + _t648 - _t650) - _t1075*_t1172 + _t1075*_t1179 - _t1078*_t1172 + _t1078*_t1179 - _t1128*_t788 - _t1130*_t676 - 0.1e1 / 0.4e1*_t1131 - _t1132*_t641 - _t1132*_t646 + _t1135*_t641 + _t1135*_t646 + _t1170*_t840 + _t1171*_t841 - _t1173*_t796 - _t1173*_t797 + _t1175*_t652 + _t1176*_t400 + _t1177*_t436 + _t1178*_t796 + _t1178*_t797 + _t1180*_t396 + _t1181*_t1182 + _t1183*_t803 + _t1184 + _t1187 + _t183*_t792 + _t184*_t791 + _t322*_t791 - _t322*_t792 + _t338*(_t659 - _t663 + _t665) + _t396*_t635 - _t398*_t635 - _t64*((0.176e3 / 0.27e2)*_t144*_t192 + (0.4e1 / 0.3e1)*_t144*_t70*_t79 + (0.4e1 / 0.3e1)*_t153*_t70*_t75 - _t154*_t218 - _t192*_t601 - _t205*_t834 - _t212*_t341 + (0.4e1 / 0.3e1)*_t24*_t350*_t70 + (0.4e1 / 0.3e1)*_t317*_t59*_t70 - _t395*_t605 + (0.2e1 / 0.3e1)*_t45*_t598 - _t596 - _t60*_t610 - _t604 - _t609*_t85) - _t642*_t792 - _t643*_t795 + _t643*_t798 - _t647*_t795 + _t647*_t798 + _t670*_t802 + _t785 + _t786) - 0.1e1 / 0.3e1*_t1140 + _t1188*_t412 + _t1189*_t412 + _t1190 + _t438*_t806 + _t438*_t807) + _t809;
  const double d4F_dna2_dnb_dgab = _t1191 + _t685*(_hc1[0]*(-_t1192 + (0.16e2 / 0.3e1)*_t229*_t42 - 0.352e3 / 0.9e1*_t497 - 0.2e1*_t618 - _t703) - 0.1e1 / 0.3e1*_t1148 + _t1188*_t418 + _t1189*_t418 + _t1193 + _t440*_t806 + _t440*_t807) + _t815;
  const double d4F_dna2_dnb_dgbb = _t1194 + _t685*(_hc1[0]*(_t106*(_t606 - _t649) - _t1074*_t1195 + _t1074*_t1202 - _t1077*_t1195 + _t1077*_t1202 + _t1152*_t652 + _t1157*_t652 + _t1160*_t1203 + _t1170*_t857 + _t1171*_t858 + _t1184 - _t1196*_t643 - _t1196*_t647 - _t1197*_t823 - _t1197*_t824 + _t1198*_t654 + _t1199*_t654 + _t1200*_t643 + _t1200*_t647 + _t1201*_t823 + _t1201*_t824 + _t1204*_t442 + _t1205*_t829 + _t1207 + _t183*_t245*_t50 + _t184*_t816 + _t233*_t423 - _t233*_t424 + _t338*(-_t660 + _t662) + _t421*_t623 - _t423*_t788 - _t424*_t676 + _t633*_t859 - _t64*((0.2e1 / 0.3e1)*_t145*_t191*_t62 + (0.2e1 / 0.3e1)*_t145*_t216*_t28 + (0.4e1 / 0.3e1)*_t145*_t69*_t83 - _t152*_t816 - _t211*_t343 - _t216*_t851 - _t352*_t817 - _t422*_t608 + (0.2e1 / 0.3e1)*_t50*_t597 - _t594 - _t606*_t63) - _t641*_t822 + _t641*_t825 - _t646*_t822 + _t646*_t825 + _t667*_t828 - _t820*_t854 + _t820*_t856 - _t821*_t855 - _t821*_t856) - 0.1e1 / 0.3e1*_t1163 + _t1188*_t432 + _t1189*_t432 + _t1208 + _t445*_t806 + _t445*_t807) + _t833;
  const double d4F_dna_dnb2_dgaa = _t1169 + _t685*(_hc1[0]*(_t106*(_t696 - _t713) - _t1075*_t1173 + _t1075*_t1178 - _t1078*_t1173 + _t1078*_t1178 - _t1132*_t643 - _t1132*_t647 + _t1135*_t643 + _t1135*_t647 - _t1172*_t796 - _t1172*_t797 + _t1175*_t654 + _t1176*_t436 + _t1177*_t400 + _t1179*_t796 + _t1179*_t797 + _t1181*_t803 + _t1182*_t1183 + _t1187 + _t1204*_t396 + _t1209*_t840 + _t1210*_t652 + _t1211*_t841 - _t1212*_t838 + _t1213 + _t233*_t435 - _t233*_t436 + _t338*(-_t717 + _t720) + _t381*_t399*_t45 + _t397*_t863 - _t435*_t788 - _t436*_t676 + _t516*_t834 + _t633*_t842 - _t64*((0.4e1 / 0.3e1)*_t144*_t153*_t70 + (0.2e1 / 0.3e1)*_t24*_t370*_t70 - _t341*_t368 - _t350*_t864 + (0.2e1 / 0.3e1)*_t355*_t59*_t70 - _t371*_t85 - _t395*_t698 + (0.2e1 / 0.3e1)*_t45*_t687 - _t60*_t696 - _t686 - _t80*_t863) - _t641*_t795 + _t641*_t798 - _t646*_t795 + _t646*_t798 + _t667*_t802 - _t836*_t867 + _t843*_t867 - _t843*_t868) + _t1188*_t438 + _t1189*_t438 + _t1190 - 0.1e1 / 0.3e1*_t1214 + _t412*_t806 + _t412*_t807) + _t871;
  const double d4F_dna_dnb2_dgab = _t1191 + _t685*(_hc1[0]*(-_t1192 + (0.16e2 / 0.3e1)*_t374*_t42 - _t619 - 0.352e3 / 0.9e1*_t620 - 0.2e1*_t702) + _t1188*_t440 + _t1189*_t440 + _t1193 - 0.1e1 / 0.3e1*_t1215 + _t418*_t806 + _t418*_t807) + _t873;
  const double d4F_dna_dnb2_dgbb = _t1194 + _t685*(_hc1[0]*(_t106*(_t699 + _t714 - _t715) - _t1074*_t1197 + _t1074*_t1201 - _t1077*_t1197 + _t1077*_t1201 + _t1152*_t654 + _t1157*_t654 + _t1160*_t829 + _t1180*_t442 - _t1195*_t823 - _t1195*_t824 - _t1196*_t641 - _t1196*_t646 + _t1198*_t652 + _t1199*_t652 + _t1200*_t641 + _t1200*_t646 + _t1202*_t823 + _t1202*_t824 + _t1203*_t1205 + _t1207 + _t1209*_t857 + _t1211*_t858 + _t1213 - 0.1e1 / 0.4e1*_t1216 + _t322*_t876 - _t322*_t877 + _t338*(_t718 - _t721 + _t724) + _t397*_t876 + _t399*_t877 + _t442*_t673 - _t442*_t818 - _t443*_t673 - _t443*_t819 - _t64*((0.4e1 / 0.3e1)*_t145*_t149*_t83 + (0.4e1 / 0.3e1)*_t145*_t151*_t69 + (0.4e1 / 0.3e1)*_t145*_t28*_t352 + (0.4e1 / 0.3e1)*_t145*_t320*_t62 - _t155*_t602 - _t343*_t369 + (0.176e3 / 0.27e2)*_t356*_t69 - _t364*_t421 - _t372*_t84 - _t422*_t695 + (0.2e1 / 0.3e1)*_t50*_t691 - _t63*_t699 - _t689 - _t69*_t693 - _t694) - _t642*_t877 - _t643*_t822 + _t643*_t825 - _t647*_t822 + _t647*_t825 + _t670*_t828 + _t874 + _t875) + _t1188*_t445 + _t1189*_t445 + _t1208 - 0.1e1 / 0.3e1*_t1217 + _t432*_t806 + _t432*_t807) + _t879;
  const double d4F_dnb3_dgaa = _t685*(_hc1[0]*(-_t1008*_t1218 - _t1013*_t436 + _t1037*_t1219 - _t1129*_t435 + _t1134*_t436 + _t1186 + _t1210*_t64 - _t1212*_t528 - _t1212*_t532 + _t1218*_t532 - _t1219*_t504 - _t1219*_t508 + _t1220*_t504 + _t1220*_t508 + _t1221 + _t174*_t397*_t730 + _t174*_t399*_t771 + _t435*_t506 - _t436*_t506 - _t504*_t795 + _t504*_t798 - _t508*_t795 + _t508*_t798 + _t512*_t868 + _t517*_t867 + _t519*_t802 - _t64*(-_t395*_t747 - _t434*_t743 - _t45*_t60*_t730 + (0.2e1 / 0.3e1)*_t45*_t730 - _t741*_t863)) + (0.4e1 / 0.3e1)*_hc1[1]*_t281*_t438 + (0.1e1 / 0.3e1)*_hc1[2]*_t10*_t438 - _t1146 - _t1214) + 0.3e1*_t871;
  const double d4F_dnb3_dgab = _t685*(_hc1[0]*(-_t1147 + 0.16e2*_t374*_t42 - 0.176e3 / 0.3e1*_t620 - 0.2e1*_t752) + _t1149*_t440 + _t1150*_t440 + _t1151 - _t1215) + 0.3e1*_t873;
  const double d4F_dnb3_dgbb = _t685*(_hc1[0]*(-_t1013*_t1223 + _t1030*_t443 + _t1037*_t1196 + _t106*(_t749 - _t765 + _t766 - _t769) + _t1108*_t877 + _t1109*_t876 - _t1129*_t1222 + _t1161*_t1205 - _t1196*_t504 - _t1196*_t508 + _t1199*_t64 + _t1200*_t504 + _t1200*_t508 + _t1206 - 0.3e1 / 0.4e1*_t1216 + _t1221 + _t1222*_t506 - _t1223*_t506 - _t1224*_t504 - _t1224*_t508 + _t1225*_t504 + _t1225*_t508 + _t338*(-_t773 + _t775 - _t776 + _t778) + _t541*_t876 - _t541*_t877 - _t64*(0.4e1*_t145*_t149*_t151 + 0.2e1*_t145*_t28*_t363 + 0.2e1*_t145*_t361*_t62 + (0.176e3 / 0.9e1)*_t149*_t356 - _t155*_t742 + (0.308e3 / 0.27e2)*_t28*_t62*_t731 - _t372*_t748 - _t422*_t738 + (0.2e1 / 0.3e1)*_t50*_t740 - _t63*_t749 - _t733 - _t734 - _t737 - _t746) - _t764*_t877) + (0.4e1 / 0.3e1)*_hc1[1]*_t281*_t445 + (0.1e1 / 0.3e1)*_hc1[2]*_t10*_t445 - _t1167 - _t1217) + 0.3e1*_t879;
  const double d4F_dna2_dgaa2 = 0;
  const double d4F_dna2_dgaa_dgab = 0;
  const double d4F_dna2_dgaa_dgbb = 0;
  const double d4F_dna2_dgab2 = 0;
  const double d4F_dna2_dgab_dgbb = 0;
  const double d4F_dna2_dgbb2 = 0;
  const double d4F_dna_dnb_dgaa2 = 0;
  const double d4F_dna_dnb_dgaa_dgab = 0;
  const double d4F_dna_dnb_dgaa_dgbb = 0;
  const double d4F_dna_dnb_dgab2 = 0;
  const double d4F_dna_dnb_dgab_dgbb = 0;
  const double d4F_dna_dnb_dgbb2 = 0;
  const double d4F_dnb2_dgaa2 = 0;
  const double d4F_dnb2_dgaa_dgab = 0;
  const double d4F_dnb2_dgaa_dgbb = 0;
  const double d4F_dnb2_dgab2 = 0;
  const double d4F_dnb2_dgab_dgbb = 0;
  const double d4F_dnb2_dgbb2 = 0;
  const double d4F_dna_dgaa3 = 0;
  const double d4F_dna_dgaa2_dgab = 0;
  const double d4F_dna_dgaa2_dgbb = 0;
  const double d4F_dna_dgaa_dgab2 = 0;
  const double d4F_dna_dgaa_dgab_dgbb = 0;
  const double d4F_dna_dgaa_dgbb2 = 0;
  const double d4F_dna_dgab3 = 0;
  const double d4F_dna_dgab2_dgbb = 0;
  const double d4F_dna_dgab_dgbb2 = 0;
  const double d4F_dna_dgbb3 = 0;
  const double d4F_dnb_dgaa3 = 0;
  const double d4F_dnb_dgaa2_dgab = 0;
  const double d4F_dnb_dgaa2_dgbb = 0;
  const double d4F_dnb_dgaa_dgab2 = 0;
  const double d4F_dnb_dgaa_dgab_dgbb = 0;
  const double d4F_dnb_dgaa_dgbb2 = 0;
  const double d4F_dnb_dgab3 = 0;
  const double d4F_dnb_dgab2_dgbb = 0;
  const double d4F_dnb_dgab_dgbb2 = 0;
  const double d4F_dnb_dgbb3 = 0;
  const double d4F_dgaa4 = 0;
  const double d4F_dgaa3_dgab = 0;
  const double d4F_dgaa3_dgbb = 0;
  const double d4F_dgaa2_dgab2 = 0;
  const double d4F_dgaa2_dgab_dgbb = 0;
  const double d4F_dgaa2_dgbb2 = 0;
  const double d4F_dgaa_dgab3 = 0;
  const double d4F_dgaa_dgab2_dgbb = 0;
  const double d4F_dgaa_dgab_dgbb2 = 0;
  const double d4F_dgaa_dgbb3 = 0;
  const double d4F_dgab4 = 0;
  const double d4F_dgab3_dgbb = 0;
  const double d4F_dgab2_dgbb2 = 0;
  const double d4F_dgab_dgbb3 = 0;
  const double d4F_dgbb4 = 0;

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
