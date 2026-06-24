/*
  Generated from python/gga_exc/gga_c_lypr.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_lypr
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void lyp_omega(const xc_func_type *p, double rr, double *out) {
  const gga_c_lypr_params *params = (const gga_c_lypr_params *)(p->params);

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
  const gga_c_lypr_params *params = (const gga_c_lypr_params *)(p->params);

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
  const gga_c_lypr_params *params = (const gga_c_lypr_params *)(p->params);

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

static inline void lypr_eta(const xc_func_type *p, double rr, double *out) {
  const gga_c_lypr_params *params = (const gga_c_lypr_params *)(p->params);

  const double _t1 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t2 = (rr * rr);
  const double _t3 = exp(-_t2*((params->m2) * (params->m2))*((params->omega) * (params->omega)));
  const double _t4 = _t1*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = ((params->m2) * (params->m2) * (params->m2));
  const double _t6 = ((params->omega) * (params->omega) * (params->omega));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = _t4*pow(params->m2, 0.5e1)*pow(params->omega, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = 0.8e1*_t7;
  const double _t9 = pow(params->m2, 0.7e1);
  const double _t10 = pow(params->omega, 0.7e1);
#endif

  const double f = -0.2e1 / 0.3e1*_t4*params->m2*params->omega;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = (0.4e1 / 0.3e1)*_t4*_t5*_t6*rr;
  out[1] = df_drr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr2 = (0.4e1 / 0.3e1)*_t1*_t3*_t5*_t6 - 0.8e1 / 0.3e1*_t2*_t7;
  out[2] = d2f_drr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr3 = (0.16e2 / 0.3e1)*_t10*_t4*_t9*(rr * rr * rr) - _t8*rr;
  out[3] = d3f_drr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr4 = 0.32e2*_t1*_t10*_t2*_t3*_t9 - 0.32e2 / 0.3e1*_t4*pow(params->m2, 0.9e1)*pow(params->omega, 0.9e1)*(rr * rr * rr * rr) - _t8;
  out[4] = d4f_drr4;
#endif
}

static inline void lypr_t7(const xc_func_type *p, double rr, double z, double xt, double xs0, double xs1, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = 0.1e1 - z;
  const double _t3 = (xt * xt);
  const double _t4 = (xs0 * xs0);
  const double _t5 = _t1 <= p->zeta_threshold;
  const double _t6 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = my_piecewise3(_t5, _t6, (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t8 = _t4*_t7;
  const double _t9 = (0.1e1 / 0.6e1)*z;
  const double _t10 = _t9 + 0.7e1 / 0.6e1;
  const double _t11 = M_CBRT2;
  const double _t12 = (0.1e1 / 0.8e1)*_t11;
  const double _t13 = _t10*_t12;
  const double _t14 = (xs1 * xs1);
  const double _t15 = _t2 <= p->zeta_threshold;
  const double _t16 = my_piecewise3(_t15, _t6, (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t17 = _t14*_t16;
  const double _t18 = 0.7e1 / 0.6e1 - _t9;
  const double _t19 = _t12*_t18;
  const double _t20 = _t17 + _t8;
  const double _t21 = (0.7e1 / 0.48e2)*_t11;
  const double _t22 = _t13*_t8 + _t17*_t19 - _t20*_t21 + (0.7e1 / 0.6e1)*_t3;
  const double _t23 = (0.1e1 / 0.4e1)*_t2*_t22;
  const double _t24 = _t23*rr;
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = (0.7e1 / 0.24e2)*_t11;
  const double _t26 = _t16*_t25;
  const double _t27 = (0.1e1 / 0.4e1)*_t11;
  const double _t28 = _t16*_t18*_t27;
  const double _t29 = -_t26*xs1 + _t28*xs1;
  const double _t30 = (0.1e1 / 0.4e1)*_t2*_t29;
  const double _t31 = _t30*rr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = -_t26 + _t28;
  const double _t33 = (0.1e1 / 0.4e1)*_t2*_t32;
  const double _t34 = _t33*rr;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t35 = _t25*_t7;
  const double _t36 = _t10*_t27;
  const double _t37 = _t36*_t7;
  const double _t38 = -_t35*xs0 + _t37*xs0;
  const double _t39 = (0.1e1 / 0.4e1)*_t2*_t38;
  const double _t40 = _t39*rr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t41 = -_t35 + _t37;
  const double _t42 = (0.1e1 / 0.4e1)*_t2*_t41;
  const double _t43 = _t42*rr;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t44 = (0.7e1 / 0.12e2)*_t2*rr;
  const double _t45 = (0.1e1 / 0.48e2)*_t11;
  const double _t46 = my_piecewise3(_t5, 0, (0.8e1 / 0.3e1)*(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t47 = _t4*_t46;
  const double _t48 = my_piecewise3(_t15, 0, -0.8e1 / 0.3e1*(_t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t49 = _t14*_t48;
  const double _t50 = _t47 + _t49;
  const double _t51 = _t13*_t47 - _t17*_t45 + _t19*_t49 - _t21*_t50 + _t45*_t8;
  const double _t52 = (0.1e1 / 0.4e1)*_t1;
  const double _t53 = _t2*_t52;
  const double _t54 = _t51*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = _t25*_t48;
  const double _t56 = (0.1e1 / 0.24e2)*_t11;
  const double _t57 = _t16*_t56;
  const double _t58 = (0.1e1 / 0.4e1)*_t11*_t18*_t48*xs1 - _t55*xs1 - _t57*xs1;
  const double _t59 = _t53*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = (0.1e1 / 0.4e1)*_t11*_t18*_t48 - _t55 - _t57;
  const double _t61 = _t53*_t60;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = _t25*_t46;
  const double _t63 = _t56*_t7;
  const double _t64 = _t36*_t46;
  const double _t65 = -_t62*xs0 + _t63*xs0 + _t64*xs0;
  const double _t66 = _t53*_t65;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = -_t62 + _t63 + _t64;
  const double _t68 = _t53*_t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = (0.1e1 / 0.2e1)*rr;
  const double _t70 = my_piecewise3(_t5, 0, (0.40e2 / 0.9e1)*(POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t71 = _t4*_t70;
  const double _t72 = my_piecewise3(_t15, 0, (0.40e2 / 0.9e1)*(POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t73 = _t14*_t72;
  const double _t74 = _t13*_t71 + _t19*_t73 - _t21*(_t71 + _t73) + _t47*_t56 - _t49*_t56;
  const double _t75 = _t74*rr;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = _t25*_t72;
  const double _t77 = (0.1e1 / 0.12e2)*_t11;
  const double _t78 = _t48*_t77;
  const double _t79 = (0.1e1 / 0.4e1)*_t11*_t18*_t72*xs1 - _t76*xs1 - _t78*xs1;
  const double _t80 = _t2*_t79;
  const double _t81 = _t52*_t80;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t82 = _t53*rr;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = _t25*_t70;
  const double _t84 = _t46*_t77;
  const double _t85 = _t36*_t70;
  const double _t86 = -_t83*xs0 + _t84*xs0 + _t85*xs0;
  const double _t87 = _t2*_t86;
  const double _t88 = _t52*_t87;
  const double _t89 = (0.7e1 / 0.6e1)*rr;
  const double _t90 = (0.1e1 / 0.16e2)*_t11;
  const double _t91 = my_piecewise3(_t5, 0, (0.80e2 / 0.27e2)/POW_1_3(_t1));
  const double _t92 = _t4*_t91;
  const double _t93 = my_piecewise3(_t15, 0, -(0.80e2 / 0.27e2)/POW_1_3(_t2));
  const double _t94 = _t14*_t93;
  const double _t95 = _t13*_t92 + _t19*_t94 - _t21*(_t92 + _t94) + _t71*_t90 - _t73*_t90;
  const double _t96 = _t95*rr;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t97 = (0.3e1 / 0.4e1)*rr;
  const double _t98 = _t91*xs0;
  const double _t99 = _t4*my_piecewise3(_t5, 0, -(0.80e2 / 0.81e2)/(_t1 * POW_1_3(_t1)));
  const double _t100 = _t14*my_piecewise3(_t15, 0, -(0.80e2 / 0.81e2)/(_t2 * POW_1_3(_t2)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t101 = (0.7e1 / 0.12e2)*_t2;
  const double _t102 = _t1*_t101;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t103 = (0.1e1 / 0.2e1)*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t104 = (0.1e1 / 0.32e2)*_t11;
  const double _t105 = (0.3e1 / 0.16e2)*_t11;
  const double _t106 = (0.3e1 / 0.4e1)*_t74;
#endif

  const double f = -_t1*_t24;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t1*_t31;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = -_t1*_t34;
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
  const double df_dxs0 = -_t1*_t40;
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
  const double d2f_dxs02 = -_t1*_t43;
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
  const double df_dxt = -_t1*_t44*xt;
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
  const double d2f_dxt2 = -_t1*_t44;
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
  const double df_dz = (0.1e1 / 0.4e1)*_t1*_t22*rr - _t24 - _t54*rr;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = (0.1e1 / 0.4e1)*_t1*_t29*rr - _t31 - _t59*rr;
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = (0.1e1 / 0.4e1)*_t1*_t32*rr - _t34 - _t61*rr;
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = (0.1e1 / 0.4e1)*_t1*_t38*rr - _t40 - _t66*rr;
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
  const double d3f_dz_dxs02 = (0.1e1 / 0.4e1)*_t1*_t41*rr - _t43 - _t68*rr;
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = (0.7e1 / 0.12e2)*_t1*rr*xt - _t44*xt;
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
  const double d3f_dz_dxt2 = (0.7e1 / 0.12e2)*_t1*rr - _t44;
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
  const double d2f_dz2 = (0.1e1 / 0.2e1)*_t1*_t51*rr - _t2*_t51*_t69 + (0.1e1 / 0.2e1)*_t22*rr - _t53*_t75;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = (0.1e1 / 0.2e1)*_t1*_t58*rr - _t2*_t58*_t69 + (0.1e1 / 0.2e1)*_t29*rr - _t81*rr;
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = (0.1e1 / 0.2e1)*_t1*_t60*rr - _t2*_t60*_t69 + (0.1e1 / 0.2e1)*_t32*rr - _t82*((0.1e1 / 0.4e1)*_t11*_t18*_t72 - _t76 - _t78);
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = (0.1e1 / 0.2e1)*_t1*_t65*rr - _t2*_t65*_t69 + (0.1e1 / 0.2e1)*_t38*rr - _t88*rr;
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = (0.1e1 / 0.2e1)*_t1*_t67*rr - _t2*_t67*_t69 + (0.1e1 / 0.2e1)*_t41*rr - _t82*(-_t83 + _t84 + _t85);
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t89*xt;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _t89;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -0.1e1 / 0.4e1*_t1*_t2*_t96 + (0.3e1 / 0.4e1)*_t1*_t74*rr - 0.3e1 / 0.4e1*_t2*_t75 + (0.3e1 / 0.2e1)*_t51*rr;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = (0.3e1 / 0.4e1)*_t1*_t79*rr + (0.3e1 / 0.2e1)*_t58*rr - _t80*_t97 - _t82*((0.1e1 / 0.4e1)*_t11*_t18*_t93*xs1 - _t12*_t72*xs1 - _t25*_t93*xs1);
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = (0.3e1 / 0.4e1)*_t1*_t86*rr + (0.3e1 / 0.2e1)*_t65*rr - _t82*(_t12*_t70*xs0 - _t25*_t98 + _t36*_t98) - _t87*_t97;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = 0;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _t1*_t95*rr - _t2*_t96 + 0.3e1*_t74*rr - _t82*(_t100*_t19 + _t13*_t99 - _t21*(_t100 + _t99) + _t77*_t92 - _t77*_t94);
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = -_t1*_t23;
  out[70] = df_drr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxs1 = -_t1*_t30;
  out[71] = d2f_drr_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxs12 = -_t1*_t33;
  out[72] = d3f_drr_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs13 = 0;
  out[73] = d4f_drr_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxs0 = -_t1*_t39;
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
  const double d3f_drr_dxs02 = -_t1*_t42;
  out[77] = d3f_drr_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs02_dxs1 = 0;
  out[78] = d4f_drr_dxs02_dxs1;
  const double d4f_drr_dxs03 = 0;
  out[79] = d4f_drr_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxt = -_t102*xt;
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
  const double d3f_drr_dxt2 = -_t102;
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
  const double d2f_drr_dz = (0.1e1 / 0.4e1)*_t1*_t22 - _t23 - _t54;
  out[90] = d2f_drr_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxs1 = (0.1e1 / 0.4e1)*_t1*_t29 - _t30 - _t59;
  out[91] = d3f_drr_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxs12 = (0.1e1 / 0.4e1)*_t1*_t32 - _t33 - _t61;
  out[92] = d4f_drr_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxs0 = (0.1e1 / 0.4e1)*_t1*_t38 - _t39 - _t66;
  out[93] = d3f_drr_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxs0_dxs1 = 0;
  out[94] = d4f_drr_dz_dxs0_dxs1;
  const double d4f_drr_dz_dxs02 = (0.1e1 / 0.4e1)*_t1*_t41 - _t42 - _t68;
  out[95] = d4f_drr_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxt = (0.7e1 / 0.12e2)*_t1*xt - _t101*xt;
  out[96] = d3f_drr_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxt_dxs1 = 0;
  out[97] = d4f_drr_dz_dxt_dxs1;
  const double d4f_drr_dz_dxt_dxs0 = 0;
  out[98] = d4f_drr_dz_dxt_dxs0;
  const double d4f_drr_dz_dxt2 = (0.7e1 / 0.6e1)*z;
  out[99] = d4f_drr_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz2 = _t1*_t103 + _t10*_t8*_t90 - _t103*_t2 - 0.7e1 / 0.96e2*_t11*_t20 + _t17*_t18*_t90 + (0.7e1 / 0.12e2)*_t3 - _t53*_t74;
  out[100] = d3f_drr_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz2_dxs1 = (0.1e1 / 0.2e1)*_t1*_t58 + (0.1e1 / 0.8e1)*_t11*_t16*_t18*xs1 - _t16*_t21*xs1 - 0.1e1 / 0.2e1*_t2*_t58 - _t81;
  out[101] = d4f_drr_dz2_dxs1;
  const double d4f_drr_dz2_dxs0 = (0.1e1 / 0.2e1)*_t1*_t65 + (0.1e1 / 0.8e1)*_t10*_t11*_t7*xs0 - 0.1e1 / 0.2e1*_t2*_t65 - _t21*_t7*xs0 - _t88;
  out[102] = d4f_drr_dz2_dxs0;
  const double d4f_drr_dz2_dxt = (0.7e1 / 0.6e1)*xt;
  out[103] = d4f_drr_dz2_dxt;
  const double d4f_drr_dz3 = _t1*_t106 + _t10*_t105*_t47 - _t104*_t17 + _t104*_t8 + _t105*_t18*_t49 - _t106*_t2 - 0.7e1 / 0.32e2*_t11*_t50 - _t53*_t95;
  out[104] = d4f_drr_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr2 = 0;
  out[105] = d2f_drr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxs1 = 0;
  out[106] = d3f_drr2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxs12 = 0;
  out[107] = d4f_drr2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxs0 = 0;
  out[108] = d3f_drr2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxs0_dxs1 = 0;
  out[109] = d4f_drr2_dxs0_dxs1;
  const double d4f_drr2_dxs02 = 0;
  out[110] = d4f_drr2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxt = 0;
  out[111] = d3f_drr2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxt_dxs1 = 0;
  out[112] = d4f_drr2_dxt_dxs1;
  const double d4f_drr2_dxt_dxs0 = 0;
  out[113] = d4f_drr2_dxt_dxs0;
  const double d4f_drr2_dxt2 = 0;
  out[114] = d4f_drr2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dz = 0;
  out[115] = d3f_drr2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dz_dxs1 = 0;
  out[116] = d4f_drr2_dz_dxs1;
  const double d4f_drr2_dz_dxs0 = 0;
  out[117] = d4f_drr2_dz_dxs0;
  const double d4f_drr2_dz_dxt = 0;
  out[118] = d4f_drr2_dz_dxt;
  const double d4f_drr2_dz2 = 0;
  out[119] = d4f_drr2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr3 = 0;
  out[120] = d3f_drr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr3_dxs1 = 0;
  out[121] = d4f_drr3_dxs1;
  const double d4f_drr3_dxs0 = 0;
  out[122] = d4f_drr3_dxs0;
  const double d4f_drr3_dxt = 0;
  out[123] = d4f_drr3_dxt;
  const double d4f_drr3_dz = 0;
  out[124] = d4f_drr3_dz;
  const double d4f_drr4 = 0;
  out[125] = d4f_drr4;
#endif
}

static inline void f_lypr_rr(const xc_func_type *p, double rr, double z, double xt, double xs0, double xs1, double *out) {
  const gga_c_lypr_params *params = (const gga_c_lypr_params *)(p->params);

  double _hc0[15];
  lyp_t1(p, rr, z, _hc0);
  double _hc1[35];
  lyp_t2(p, rr, z, xt, _hc1);
  double _hc2[5];
  lyp_t3(p, z, _hc2);
  double _hc3[70];
  lyp_t4(p, rr, z, xs0, xs1, _hc3);
  double _hc4[70];
  lyp_t5(p, rr, z, xs0, xs1, _hc4);
  double _hc5[35];
  lyp_t6(p, z, xs0, xs1, _hc5);
  double _hc6[5];
  lyp_omega(p, rr, _hc6);
  double _hc7[5];
  lypr_eta(p, rr, _hc7);
  double _hc8[126];
  lypr_t7(p, rr, z, xt, xs0, xs1, _hc8);
  const double _t1 = _hc6[0]*_hc7[0];
  const double _t2 = params->omega*rr;
  const double _t3 = erfc(_t2*params->m1);
  const double _t4 = _hc1[0] + _hc2[0] + _hc3[0] + _hc4[0] + _hc5[0];
  const double _t5 = erfc(_t2*params->m2);
  const double _t6 = _hc6[0]*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _hc3[1] + _hc4[1] + _hc5[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = _hc3[2] + _hc4[2] + _hc5[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _hc3[5] + _hc4[5] + _hc5[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc3[9] + _hc4[9] + _hc5[9];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _hc1[5] + _hc2[1] + _hc3[15] + _hc4[15] + _hc5[15];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _hc3[16] + _hc4[16] + _hc5[16];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = _hc3[17] + _hc4[17] + _hc5[17];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc3[19] + _hc4[19] + _hc5[19];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = _hc3[22] + _hc4[22] + _hc5[22];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _hc1[9] + _hc2[2] + _hc3[25] + _hc4[25] + _hc5[25];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = _hc3[26] + _hc4[26] + _hc5[26];
  const double _t18 = _hc3[28] + _hc4[28] + _hc5[28];
  const double _t19 = _hc2[3] + _hc3[31] + _hc4[31] + _hc5[31];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = _hc6[0]*_hc7[1];
  const double _t21 = _hc6[1]*_hc7[0];
  const double _t22 = _hc1[15] + _hc3[35] + _hc4[35];
  const double _t23 = _hc6[1]*_t5;
  const double _t24 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t25 = (rr * rr);
  const double _t26 = _t25*((params->omega) * (params->omega));
  const double _t27 = _t24*exp(-_t26*((params->m1) * (params->m1)));
  const double _t28 = _hc0[0]*_t27;
  const double _t29 = 0.2e1*params->omega;
  const double _t30 = _t29*params->m1;
  const double _t31 = _t24*exp(-_t26*((params->m2) * (params->m2)));
  const double _t32 = _t31*params->m2;
  const double _t33 = _hc6[0]*_t32;
  const double _t34 = _t29*_t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = _hc3[36] + _hc4[36];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _hc3[37] + _hc4[37];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = _hc3[39] + _hc4[39];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _hc3[42] + _hc4[42];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = _hc1[19] + _hc3[45] + _hc4[45];
  const double _t40 = _t27*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _hc3[46] + _hc4[46];
  const double _t42 = _hc3[48] + _hc4[48];
  const double _t43 = _hc1[22] + _hc3[51] + _hc4[51];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = _hc6[0]*_hc7[2];
  const double _t45 = _hc6[2]*_hc7[0];
  const double _t46 = 0.2e1*_hc8[70];
  const double _t47 = _hc6[1]*_hc8[0];
  const double _t48 = 0.2e1*_hc7[1];
  const double _t49 = _hc1[25] + _hc3[55] + _hc4[55];
  const double _t50 = 0.2e1*_t23;
  const double _t51 = _hc6[2]*_t5;
  const double _t52 = 0.4e1*_t27;
  const double _t53 = params->m1*params->omega;
  const double _t54 = _t52*_t53;
  const double _t55 = 0.4e1*_t22;
  const double _t56 = _t33*params->omega;
  const double _t57 = ((params->omega) * (params->omega) * (params->omega));
  const double _t58 = _t57*((params->m1) * (params->m1) * (params->m1));
  const double _t59 = 0.4e1*_t28*_t58;
  const double _t60 = 0.4e1*_t4;
  const double _t61 = _t32*params->omega;
  const double _t62 = _hc6[1]*_t61;
  const double _t63 = _hc6[0]*_t31;
  const double _t64 = _t57*((params->m2) * (params->m2) * (params->m2));
  const double _t65 = _t63*_t64;
  const double _t66 = _t60*_t65;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = 0.2e1*_hc8[71];
  const double _t68 = _hc6[1]*_t48;
  const double _t69 = _hc3[56] + _hc4[56];
  const double _t70 = 0.4e1*_t56;
  const double _t71 = 0.4e1*_t62;
  const double _t72 = 0.4e1*_t65;
  const double _t73 = _t7*_t72;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t74 = 0.2e1*_hc8[72];
  const double _t75 = _t72*rr;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = 0.2e1*_hc8[74];
  const double _t77 = _hc3[58] + _hc4[58];
  const double _t78 = _t72*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = 0.2e1*_hc8[77];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = 0.2e1*_hc8[80];
  const double _t81 = _hc1[1]*_t72;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t82 = 0.2e1*_hc8[86];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = 0.2e1*_hc8[90];
  const double _t84 = _hc1[28] + _hc3[61] + _hc4[61];
  const double _t85 = _t52*_t58;
  const double _t86 = _hc0[1]*_t85;
  const double _t87 = _t11*_t72;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = 0.2e1*_hc8[91];
  const double _t89 = 0.2e1*_hc8[93];
  const double _t90 = 0.2e1*_hc8[96];
  const double _t91 = 0.2e1*_hc8[100];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t92 = _hc6[0]*_hc7[3];
  const double _t93 = _hc6[3]*_hc7[0];
  const double _t94 = 0.3e1*_hc8[70];
  const double _t95 = _hc6[1]*_hc8[70];
  const double _t96 = 0.6e1*_hc7[1];
  const double _t97 = 0.3e1*_hc7[2];
  const double _t98 = _hc7[1]*_hc8[0];
  const double _t99 = 0.3e1*_hc6[2];
  const double _t100 = _hc1[31] + _hc3[65] + _hc4[65];
  const double _t101 = 0.3e1*_t23;
  const double _t102 = 0.3e1*_t51;
  const double _t103 = _hc6[3]*_t5;
  const double _t104 = _t27*_t53;
  const double _t105 = 0.6e1*_t104;
  const double _t106 = 0.6e1*_t49;
  const double _t107 = 0.12e2*_t62;
  const double _t108 = _t27*_t58;
  const double _t109 = _hc0[5]*_t108;
  const double _t110 = 0.12e2*rr;
  const double _t111 = 0.6e1*_hc6[2];
  const double _t112 = _t111*_t61;
  const double _t113 = pow(params->m1, 0.5e1);
  const double _t114 = pow(params->omega, 0.5e1);
  const double _t115 = _t114*_t25;
  const double _t116 = _t113*_t115;
  const double _t117 = 0.8e1*_t116;
  const double _t118 = _t22*_t65;
  const double _t119 = _hc6[1]*_t31*_t64;
  const double _t120 = _t119*_t4;
  const double _t121 = 0.8e1*_t4;
  const double _t122 = pow(params->m2, 0.5e1);
  const double _t123 = _t115*_t122;
  const double _t124 = _t123*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t125 = 0.3e1*_hc8[71];
  const double _t126 = _hc6[1]*_t96;
  const double _t127 = _hc6[1]*_t97;
  const double _t128 = _hc7[1]*_t99;
  const double _t129 = 0.6e1*_t56;
  const double _t130 = _t110*_t65;
  const double _t131 = _t110*_t119;
  const double _t132 = 0.8e1*_t124;
  const double _t133 = 0.3e1*_hc8[74];
  const double _t134 = 0.3e1*_hc8[80];
  const double _t135 = 0.3e1*_hc8[90];
  const double _t136 = 0.4e1*_hc8[70];
  const double _t137 = 0.24e2*rr;
  const double _t138 = _t114*_t137;
  const double _t139 = 0.16e2*pow(params->omega, 0.7e1)*(rr * rr * rr);
  const double _t140 = _t4*_t63;
  const double _t141 = _t31*_t4;
#endif

  const double f = params->a*(_hc0[0]*_t3 + _hc8[0]*_t1 + _t4*_t6);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = params->a*(_hc8[1]*_t1 + _t6*_t7);
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = params->a*(_hc8[2]*_t1 + _t6*_t8);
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
  const double df_dxs0 = params->a*(_hc8[5]*_t1 + _t6*_t9);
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
  const double d2f_dxs02 = params->a*(_hc8[9]*_t1 + _t10*_t6);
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
  const double df_dxt = params->a*(_hc1[1]*_t6 + _hc8[15]*_t1);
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
  const double d2f_dxt2 = params->a*(_hc1[2]*_t6 + _hc8[25]*_t1);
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
  const double df_dz = params->a*(_hc0[1]*_t3 + _hc8[35]*_t1 + _t11*_t6);
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = params->a*(_hc8[36]*_t1 + _t12*_t6);
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = params->a*(_hc8[37]*_t1 + _t13*_t6);
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = params->a*(_hc8[39]*_t1 + _t14*_t6);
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
  const double d3f_dz_dxs02 = params->a*(_hc8[42]*_t1 + _t15*_t6);
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = params->a*(_hc1[6]*_t6 + _hc8[45]*_t1);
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
  const double d3f_dz_dxt2 = params->a*(_hc1[7]*_t6 + _hc8[51]*_t1);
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
  const double d2f_dz2 = params->a*(_hc0[2]*_t3 + _hc8[55]*_t1 + _t16*_t6);
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = params->a*(_hc8[56]*_t1 + _t17*_t6);
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = params->a*(_hc8[57]*_t1 + _t6*(_hc3[27] + _hc4[27] + _hc5[27]));
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = params->a*(_hc8[58]*_t1 + _t18*_t6);
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = params->a*(_hc8[60]*_t1 + _t6*(_hc3[30] + _hc4[30] + _hc5[30]));
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = params->a*(_hc1[10]*_t6 + _hc8[61]*_t1);
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = params->a*(_hc1[11]*_t6 + _hc8[64]*_t1);
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = params->a*(_hc8[65]*_t1 + _t19*_t6);
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = params->a*(_hc8[66]*_t1 + _t6*(_hc3[32] + _hc4[32] + _hc5[32]));
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = params->a*(_hc8[67]*_t1 + _t6*(_hc3[33] + _hc4[33] + _hc5[33]));
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = 0;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = params->a*(_hc8[69]*_t1 + _t6*(_hc2[4] + _hc3[34] + _hc4[34] + _hc5[34]));
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = params->a*(_hc0[5]*_t3 + _hc8[0]*_t20 + _hc8[0]*_t21 + _hc8[70]*_t1 + _t22*_t6 + _t23*_t4 - _t28*_t30 - _t34*_t4);
  out[70] = df_drr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxs1 = params->a*(_hc8[1]*_t20 + _hc8[1]*_t21 + _hc8[71]*_t1 + _t23*_t7 - _t34*_t7 + _t35*_t6);
  out[71] = d2f_drr_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxs12 = params->a*(_hc8[2]*_t20 + _hc8[2]*_t21 + _hc8[72]*_t1 + _t23*_t8 - _t34*_t8 + _t36*_t6);
  out[72] = d3f_drr_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs13 = 0;
  out[73] = d4f_drr_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxs0 = params->a*(_hc8[5]*_t20 + _hc8[5]*_t21 + _hc8[74]*_t1 + _t23*_t9 - _t34*_t9 + _t37*_t6);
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
  const double d3f_drr_dxs02 = params->a*(_hc8[77]*_t1 + _hc8[9]*_t20 + _hc8[9]*_t21 + _t10*_t23 - _t10*_t34 + _t38*_t6);
  out[77] = d3f_drr_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs02_dxs1 = 0;
  out[78] = d4f_drr_dxs02_dxs1;
  const double d4f_drr_dxs03 = 0;
  out[79] = d4f_drr_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxt = params->a*(_hc1[1]*_t23 - _hc1[1]*_t34 + _hc1[16]*_t6 + _hc8[15]*_t20 + _hc8[15]*_t21 + _hc8[80]*_t1);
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
  const double d3f_drr_dxt2 = params->a*(_hc1[17]*_t6 + _hc1[2]*_t23 - _hc1[2]*_t34 + _hc8[25]*_t20 + _hc8[25]*_t21 + _hc8[86]*_t1);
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
  const double d2f_drr_dz = params->a*(-_hc0[1]*_t40 + _hc0[6]*_t3 + _hc8[35]*_t20 + _hc8[35]*_t21 + _hc8[90]*_t1 + _t11*_t23 - _t11*_t34 + _t39*_t6);
  out[90] = d2f_drr_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxs1 = params->a*(_hc8[36]*_t20 + _hc8[36]*_t21 + _hc8[91]*_t1 + _t12*_t23 - _t12*_t34 + _t41*_t6);
  out[91] = d3f_drr_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxs12 = params->a*(_hc8[37]*_t20 + _hc8[37]*_t21 + _hc8[92]*_t1 + _t13*_t23 - _t13*_t34 + _t6*(_hc3[47] + _hc4[47]));
  out[92] = d4f_drr_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxs0 = params->a*(_hc8[39]*_t20 + _hc8[39]*_t21 + _hc8[93]*_t1 + _t14*_t23 - _t14*_t34 + _t42*_t6);
  out[93] = d3f_drr_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxs0_dxs1 = 0;
  out[94] = d4f_drr_dz_dxs0_dxs1;
  const double d4f_drr_dz_dxs02 = params->a*(_hc8[42]*_t20 + _hc8[42]*_t21 + _hc8[95]*_t1 + _t15*_t23 - _t15*_t34 + _t6*(_hc3[50] + _hc4[50]));
  out[95] = d4f_drr_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxt = params->a*(_hc1[20]*_t6 + _hc1[6]*_t23 - _hc1[6]*_t34 + _hc8[45]*_t20 + _hc8[45]*_t21 + _hc8[96]*_t1);
  out[96] = d3f_drr_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxt_dxs1 = 0;
  out[97] = d4f_drr_dz_dxt_dxs1;
  const double d4f_drr_dz_dxt_dxs0 = 0;
  out[98] = d4f_drr_dz_dxt_dxs0;
  const double d4f_drr_dz_dxt2 = params->a*(_hc1[21]*_t6 + _hc1[7]*_t23 - _hc1[7]*_t34 + _hc8[51]*_t20 + _hc8[51]*_t21 + _hc8[99]*_t1);
  out[99] = d4f_drr_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz2 = params->a*(-_hc0[2]*_t40 + _hc0[7]*_t3 + _hc8[100]*_t1 + _hc8[55]*_t20 + _hc8[55]*_t21 + _t16*_t23 - _t16*_t34 + _t43*_t6);
  out[100] = d3f_drr_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz2_dxs1 = params->a*(_hc8[101]*_t1 + _hc8[56]*_t20 + _hc8[56]*_t21 + _t17*_t23 - _t17*_t34 + _t6*(_hc3[52] + _hc4[52]));
  out[101] = d4f_drr_dz2_dxs1;
  const double d4f_drr_dz2_dxs0 = params->a*(_hc8[102]*_t1 + _hc8[58]*_t20 + _hc8[58]*_t21 + _t18*_t23 - _t18*_t34 + _t6*(_hc3[53] + _hc4[53]));
  out[102] = d4f_drr_dz2_dxs0;
  const double d4f_drr_dz2_dxt = params->a*(_hc1[10]*_t23 - _hc1[10]*_t34 + _hc1[23]*_t6 + _hc8[103]*_t1 + _hc8[61]*_t20 + _hc8[61]*_t21);
  out[103] = d4f_drr_dz2_dxt;
  const double d4f_drr_dz3 = params->a*(_hc8[104]*_t1 + _hc8[65]*_t20 + _hc8[65]*_t21 + _t19*_t23 - _t19*_t34 + _t6*(_hc3[54] + _hc4[54]));
  out[104] = d4f_drr_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr2 = params->a*(-_hc0[5]*_t54 + _hc0[9]*_t3 + _hc8[0]*_t44 + _hc8[0]*_t45 + _t20*_t46 + _t21*_t46 + _t22*_t50 + _t4*_t51 + _t47*_t48 + _t49*_t6 - _t55*_t56 + _t59*rr - _t60*_t62 + _t66*rr);
  out[105] = d2f_drr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxs1 = params->a*(_hc8[1]*_t44 + _hc8[1]*_t45 + _hc8[1]*_t68 + _t20*_t67 + _t21*_t67 + _t35*_t50 - _t35*_t70 + _t51*_t7 + _t6*_t69 - _t7*_t71 + _t73*rr);
  out[106] = d3f_drr2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxs12 = params->a*(_hc8[2]*_t44 + _hc8[2]*_t45 + _hc8[2]*_t68 + _t20*_t74 + _t21*_t74 + _t36*_t50 - _t36*_t70 + _t51*_t8 + _t6*(_hc3[57] + _hc4[57]) - _t71*_t8 + _t75*_t8);
  out[107] = d4f_drr2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxs0 = params->a*(_hc8[5]*_t44 + _hc8[5]*_t45 + _hc8[5]*_t68 + _t20*_t76 + _t21*_t76 + _t37*_t50 - _t37*_t70 + _t51*_t9 + _t6*_t77 - _t71*_t9 + _t78*rr);
  out[108] = d3f_drr2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxs0_dxs1 = 0;
  out[109] = d4f_drr2_dxs0_dxs1;
  const double d4f_drr2_dxs02 = params->a*(_hc8[9]*_t44 + _hc8[9]*_t45 + _hc8[9]*_t68 + _t10*_t51 - _t10*_t71 + _t10*_t75 + _t20*_t79 + _t21*_t79 + _t38*_t50 - _t38*_t70 + _t6*(_hc3[60] + _hc4[60]));
  out[110] = d4f_drr2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxt = params->a*(_hc1[1]*_t51 - _hc1[1]*_t71 + _hc1[16]*_t50 - _hc1[16]*_t70 + _hc1[26]*_t6 + _hc8[15]*_t44 + _hc8[15]*_t45 + _hc8[15]*_t68 + _t20*_t80 + _t21*_t80 + _t81*rr);
  out[111] = d3f_drr2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxt_dxs1 = 0;
  out[112] = d4f_drr2_dxt_dxs1;
  const double d4f_drr2_dxt_dxs0 = 0;
  out[113] = d4f_drr2_dxt_dxs0;
  const double d4f_drr2_dxt2 = params->a*(_hc1[17]*_t50 - _hc1[17]*_t70 + _hc1[2]*_t51 - _hc1[2]*_t71 + _hc1[2]*_t75 + _hc1[27]*_t6 + _hc8[25]*_t44 + _hc8[25]*_t45 + _hc8[25]*_t68 + _t20*_t82 + _t21*_t82);
  out[114] = d4f_drr2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dz = params->a*(_hc0[10]*_t3 - _hc0[6]*_t54 + _hc8[35]*_t44 + _hc8[35]*_t45 + _hc8[35]*_t68 + _t11*_t51 - _t11*_t71 + _t20*_t83 + _t21*_t83 + _t39*_t50 - _t39*_t70 + _t6*_t84 + _t86*rr + _t87*rr);
  out[115] = d3f_drr2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dz_dxs1 = params->a*(_hc8[36]*_t44 + _hc8[36]*_t45 + _hc8[36]*_t68 + _t12*_t51 - _t12*_t71 + _t12*_t75 + _t20*_t88 + _t21*_t88 + _t41*_t50 - _t41*_t70 + _t6*(_hc3[62] + _hc4[62]));
  out[116] = d4f_drr2_dz_dxs1;
  const double d4f_drr2_dz_dxs0 = params->a*(_hc8[39]*_t44 + _hc8[39]*_t45 + _hc8[39]*_t68 + _t14*_t51 - _t14*_t71 + _t14*_t75 + _t20*_t89 + _t21*_t89 + _t42*_t50 - _t42*_t70 + _t6*(_hc3[63] + _hc4[63]));
  out[117] = d4f_drr2_dz_dxs0;
  const double d4f_drr2_dz_dxt = params->a*(_hc1[20]*_t50 - _hc1[20]*_t70 + _hc1[29]*_t6 + _hc1[6]*_t51 - _hc1[6]*_t71 + _hc1[6]*_t75 + _hc8[45]*_t44 + _hc8[45]*_t45 + _hc8[45]*_t68 + _t20*_t90 + _t21*_t90);
  out[118] = d4f_drr2_dz_dxt;
  const double d4f_drr2_dz2 = params->a*(_hc0[11]*_t3 + _hc0[2]*_t85*rr - _hc0[7]*_t54 + _hc8[55]*_t44 + _hc8[55]*_t45 + _hc8[55]*_t68 + _t16*_t51 - _t16*_t71 + _t16*_t75 + _t20*_t91 + _t21*_t91 + _t43*_t50 - _t43*_t70 + _t6*(_hc1[30] + _hc3[64] + _hc4[64]));
  out[119] = d4f_drr2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr3 = params->a*(_hc0[12]*_t3 - _hc0[9]*_t105 + _hc8[0]*_t92 + _hc8[0]*_t93 + _t100*_t6 + _t101*_t49 + _t102*_t22 + _t103*_t4 - _t106*_t56 - _t107*_t22 + _t109*_t110 + _t110*_t118 + _t110*_t120 - _t112*_t4 - _t117*_t28 - _t121*_t124 + _t44*_t94 + _t45*_t94 + _t47*_t97 + _t59 + _t66 + _t95*_t96 + _t98*_t99);
  out[120] = d3f_drr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr3_dxs1 = params->a*(_hc8[1]*_t127 + _hc8[1]*_t128 + _hc8[1]*_t92 + _hc8[1]*_t93 + _hc8[71]*_t126 + _t101*_t69 + _t102*_t35 + _t103*_t7 - _t107*_t35 - _t112*_t7 + _t125*_t44 + _t125*_t45 - _t129*_t69 + _t130*_t35 + _t131*_t7 - _t132*_t7 + _t6*(_hc3[66] + _hc4[66]) + _t73);
  out[121] = d4f_drr3_dxs1;
  const double d4f_drr3_dxs0 = params->a*(_hc8[5]*_t127 + _hc8[5]*_t128 + _hc8[5]*_t92 + _hc8[5]*_t93 + _hc8[74]*_t126 + _t101*_t77 + _t102*_t37 + _t103*_t9 - _t107*_t37 - _t112*_t9 - _t129*_t77 + _t130*_t37 + _t131*_t9 - _t132*_t9 + _t133*_t44 + _t133*_t45 + _t6*(_hc3[67] + _hc4[67]) + _t78);
  out[122] = d4f_drr3_dxs0;
  const double d4f_drr3_dxt = params->a*(_hc1[1]*_t103 - _hc1[1]*_t112 + _hc1[1]*_t131 - _hc1[1]*_t132 + _hc1[16]*_t102 - _hc1[16]*_t107 + _hc1[16]*_t130 + _hc1[26]*_t101 - _hc1[26]*_t129 + _hc1[32]*_t6 + _hc8[15]*_t127 + _hc8[15]*_t128 + _hc8[15]*_t92 + _hc8[15]*_t93 + _hc8[80]*_t126 + _t134*_t44 + _t134*_t45 + _t81);
  out[123] = d4f_drr3_dxt;
  const double d4f_drr3_dz = params->a*(-_hc0[1]*_t117*_t27 - _hc0[10]*_t105 + _hc0[13]*_t3 + _hc0[6]*_t108*_t110 + _hc8[35]*_t127 + _hc8[35]*_t128 + _hc8[35]*_t92 + _hc8[35]*_t93 + _hc8[90]*_t126 + _t101*_t84 + _t102*_t39 + _t103*_t11 - _t107*_t39 - _t11*_t112 + _t11*_t131 - _t11*_t132 - _t129*_t84 + _t130*_t39 + _t135*_t44 + _t135*_t45 + _t6*(_hc1[33] + _hc3[68] + _hc4[68]) + _t86 + _t87);
  out[124] = d4f_drr3_dz;
  const double d4f_drr4 = params->a*(-0.8e1*_hc0[12]*_t104 + _hc0[14]*_t3 - 0.32e2*_hc0[5]*_t116*_t27 + _hc0[9]*_t108*_t137 + _hc6[0]*_hc7[4]*_hc8[0] - 0.32e2*_hc6[1]*_t123*_t141 + 0.12e2*_hc6[2]*_hc7[1]*_hc8[70] + _hc6[2]*_t137*_t141*_t64 - 0.24e2*_hc6[2]*_t22*_t61 - _hc6[3]*_t121*_t61 + 0.4e1*_hc6[3]*_t98 + _hc6[4]*_hc7[0]*_hc8[0] + _hc6[4]*_t4*_t5 + _hc7[2]*_hc8[0]*_t111 + 0.12e2*_hc7[2]*_t95 + 0.4e1*_hc7[3]*_t47 + 0.4e1*_t100*_t23 - 0.8e1*_t100*_t56 + _t103*_t55 + _t106*_t51 + 0.16e2*_t109 - _t113*_t138*_t28 + 0.16e2*_t118 + 0.48e2*_t119*_t22*rr + 0.16e2*_t120 - _t122*_t138*_t140 - 0.32e2*_t124*_t22 + _t136*_t92 + _t136*_t93 + _t137*_t49*_t65 + _t139*_t140*pow(params->m2, 0.7e1) + _t139*_t28*pow(params->m1, 0.7e1) - 0.24e2*_t49*_t62 + _t6*(_hc1[34] + _hc3[69] + _hc4[69]));
  out[125] = d4f_drr4;
#endif
}

static inline void f_lypr(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = (0.1e1 / 0.3e1)*M_CBRTPI*_t1;
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = (0.2e1 / 0.3e1)*POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = (0.4e1 / 0.3e1)*M_PI;
#endif
  double _hc0[126];
  f_lypr_rr(p, _t2*rs, z, xt, xs0, xs1, _hc0);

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
  const double d2f_dxt_dxs1 = _hc0[16];
  out[16] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = _hc0[17];
  out[17] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs13 = _hc0[18];
  out[18] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = _hc0[19];
  out[19] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = _hc0[20];
  out[20] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs12 = _hc0[21];
  out[21] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = _hc0[22];
  out[22] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dxs1 = _hc0[23];
  out[23] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = _hc0[24];
  out[24] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[25];
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = _hc0[26];
  out[26] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs12 = _hc0[27];
  out[27] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = _hc0[28];
  out[28] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dxs1 = _hc0[29];
  out[29] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = _hc0[30];
  out[30] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc0[31];
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = _hc0[32];
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = _hc0[33];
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
  const double d3f_dz_dxt_dxs1 = _hc0[46];
  out[46] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs12 = _hc0[47];
  out[47] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = _hc0[48];
  out[48] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_dxs1 = _hc0[49];
  out[49] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = _hc0[50];
  out[50] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc0[51];
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = _hc0[52];
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = _hc0[53];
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
  const double d4f_dz2_dxt_dxs1 = _hc0[62];
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = _hc0[63];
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
  const double d3f_drs_dxt_dxs1 = _hc0[81]*_t2;
  out[81] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs12 = _hc0[82]*_t2;
  out[82] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = _hc0[83]*_t2;
  out[83] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dxs1 = _hc0[84]*_t2;
  out[84] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = _hc0[85]*_t2;
  out[85] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc0[86]*_t2;
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = _hc0[87]*_t2;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = _hc0[88]*_t2;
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
  const double d4f_drs_dz_dxt_dxs1 = _hc0[97]*_t2;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = _hc0[98]*_t2;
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
  const double d4f_drs2_dxt_dxs1 = _hc0[112]*_t3;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = _hc0[113]*_t3;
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
  const gga_c_lypr_params *params = (const gga_c_lypr_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = _t1*params->omega;
  const double _t3 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = _t3*gaa;
  double _hc0[5];
  lyp_delta(p, _t1, _hc0);
  double _hc1[5];
  lyp_omega(p, _t1, _hc1);
  double _hc2[5];
  lypr_eta(p, _t1, _hc2);

  const double zk = params->a*(-0.7e1 / 0.24e2*_hc1[0]*_hc2[0]*gaa/(na * na * na) + _hc1[0]*((0.1e1 / 0.8e1)*_t3*gaa*(0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0]) + (0.1e1 / 0.144e3)*_t3*gaa*(_hc0[0] - 0.11e2) - _t4*(-0.7e1 / 0.72e2*_hc0[0] - 0.1e1 / 0.72e2) - 0.5e1 / 0.24e2*_t4 - 0.3e1 / 0.10e2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI))*erfc(_t2*params->m2) - erfc(_t2*params->m1)/(_t1*params->d + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lypr_params *params = (const gga_c_lypr_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = _t1*params->omega;
  const double _t5 = erfc(_t4*params->m1);
  const double _t6 = _t1*params->d + 0.1e1;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = erfc(_t4*params->m2);
  const double _t9 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t10 = (0.5e1 / 0.24e2)*_t9;
  const double _t17 = gaa/(na * na * na * na);
  const double _t18 = (0.7e1 / 0.72e2)*gaa/(na * na * na * na * POW_1_3(na));
  const double _t19 = (0.1e1 / (na * POW_1_3(na)));
  const double _t20 = (0.1e1 / 0.3e1)*_t19;
  const double _t21 = ((params->omega) * (params->omega))/(POW_1_3(na) * POW_1_3(na));
  const double _t22 = (0.2e1 / 0.3e1)*_t19*params->omega/sqrt(M_PI);
  const double _t23 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t24 = _t23*gaa;
  const double _t25 = na*params->a;
  double _hc0[5];
  lyp_delta(p, _t1, _hc0);
  double _hc1[5];
  lyp_omega(p, _t1, _hc1);
  double _hc2[5];
  lypr_eta(p, _t1, _hc2);
  const double _t2 = _hc1[0]*_hc2[0];
  const double _t3 = (0.7e1 / 0.24e2)*_t2/(na * na * na);
  const double _t11 = _hc0[0] - 0.11e2;
  const double _t12 = -0.7e1 / 0.72e2*_hc0[0] - 0.1e1 / 0.72e2;
  const double _t13 = _t12*_t9;
  const double _t14 = 0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0];
  const double _t15 = -_t10*gaa + (0.1e1 / 0.144e3)*_t11*_t9*gaa - _t13*gaa + (0.1e1 / 0.8e1)*_t14*_t9*gaa - 0.3e1 / 0.10e2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t16 = params->a*(_hc1[0]*_t15*_t8 - _t3*gaa - _t5*_t7);

  const double zk = _t16;
  const double dF_dna = _t16 + _t25*(_hc1[0]*_hc2[1]*_t18 + _hc1[0]*_t15*_t22*params->m2*exp(-_t21*((params->m2) * (params->m2))) + _hc1[0]*_t8*(-0.7e1 / 0.216e3*_hc0[1]*_t17 - 0.1e1 / 0.54e2*_t11*_t24 + (0.8e1 / 0.3e1)*_t12*_t23*gaa - 0.1e1 / 0.3e1*_t14*_t24 + (0.5e1 / 0.9e1)*_t23*gaa) + _hc1[1]*_hc2[0]*_t18 - _hc1[1]*_t15*_t20*_t8 + (0.7e1 / 0.8e1)*_t17*_t2 - _t20*_t5*params->d/(_t6 * _t6) - _t22*_t7*params->m1*exp(-_t21*((params->m1) * (params->m1))));
  const double dF_dgaa = _t25*(_hc1[0]*_t8*(-_t10 + (0.1e1 / 0.144e3)*_t11*_t9 - _t13 + (0.1e1 / 0.8e1)*_t14*_t9) - _t3);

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
  const gga_c_lypr_params *params = (const gga_c_lypr_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (na * na * na));
  const double _t5 = _t1*params->omega;
  const double _t6 = erfc(_t5*params->m1);
  const double _t7 = _t1*params->d + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = erfc(_t5*params->m2);
  const double _t10 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t11 = (0.5e1 / 0.24e2)*_t10;
  const double _t18 = (0.1e1 / (na * na * na * na));
  const double _t20 = (0.7e1 / 0.72e2)/(na * na * na * na * POW_1_3(na));
  const double _t25 = (0.1e1 / (na * POW_1_3(na)));
  const double _t26 = (0.1e1 / 0.3e1)*_t25;
  const double _t27 = (0.1e1 / (_t7 * _t7));
  const double _t28 = _t27*params->d;
  const double _t29 = (0.2e1 / 0.3e1)*_t25;
  const double _t30 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t31 = _t30*params->omega;
  const double _t32 = _t29*_t31;
  const double _t33 = ((params->omega) * (params->omega))/(POW_1_3(na) * POW_1_3(na));
  const double _t34 = exp(-_t33*((params->m1) * (params->m1)));
  const double _t35 = _t34*_t8;
  const double _t36 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t42 = exp(-_t33*((params->m2) * (params->m2)));
  const double _t48 = gaa/pow(na, 0.5e1);
  const double _t49 = gaa/(na * na * na * na * na * POW_1_3(na));
  const double _t50 = (0.77e2 / 0.108e3)*_t49;
  const double _t51 = gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t52 = (0.7e1 / 0.216e3)*_t51;
  const double _t53 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t54 = (0.4e1 / 0.9e1)*_t10*_t31;
  const double _t55 = ((params->omega) * (params->omega) * (params->omega));
  const double _t57 = gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t58 = na*params->a;
  double _hc0[5];
  lyp_delta(p, _t1, _hc0);
  double _hc1[5];
  lyp_omega(p, _t1, _hc1);
  double _hc2[5];
  lypr_eta(p, _t1, _hc2);
  const double _t3 = _hc1[0]*_hc2[0];
  const double _t4 = (0.7e1 / 0.24e2)*_t2*_t3;
  const double _t12 = _hc0[0] - 0.11e2;
  const double _t13 = -0.7e1 / 0.72e2*_hc0[0] - 0.1e1 / 0.72e2;
  const double _t14 = _t10*_t13;
  const double _t15 = 0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0];
  const double _t16 = (0.1e1 / 0.144e3)*_t10*_t12*gaa + (0.1e1 / 0.8e1)*_t10*_t15*gaa - _t11*gaa - _t14*gaa - 0.3e1 / 0.10e2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t17 = params->a*(_hc1[0]*_t16*_t9 - _t4*gaa - _t6*_t8);
  const double _t19 = (0.7e1 / 0.8e1)*_t18*_t3;
  const double _t21 = _hc1[0]*_hc2[1];
  const double _t22 = _t20*_t21;
  const double _t23 = _hc1[1]*_hc2[0];
  const double _t24 = _t20*_t23;
  const double _t37 = (0.7e1 / 0.216e3)*_hc0[1]*_t18;
  const double _t38 = (0.1e1 / 0.54e2)*_t12*_t36;
  const double _t39 = (0.1e1 / 0.3e1)*_t15*_t36;
  const double _t40 = (0.8e1 / 0.3e1)*_t13*_t36*gaa + (0.5e1 / 0.9e1)*_t36*gaa - _t37*gaa - _t38*gaa - _t39*gaa;
  const double _t41 = _hc1[0]*_t9;
  const double _t43 = _t16*_t42*params->m2;
  const double _t44 = _hc1[0]*_t43;
  const double _t45 = params->a*(-_hc1[1]*_t16*_t26*_t9 + _t19*gaa + _t22*gaa + _t24*gaa - _t26*_t28*_t6 - _t32*_t35*params->m1 + _t32*_t44 + _t40*_t41);
  const double _t46 = (0.1e1 / 0.144e3)*_t10*_t12 + (0.1e1 / 0.8e1)*_t10*_t15 - _t11 - _t14;
  const double _t47 = params->a*(_hc1[0]*_t46*_t9 - _t4);
  const double _t56 = _hc1[1]*_t9;

  const double zk = _t17;
  const double dF_dna = _t17 + _t45*na;
  const double dF_dgaa = _t47*na;
  const double d2F_dna2 = 0.2e1*_t45 + _t58*(-_hc1[0]*_hc2[2]*_t52 + (0.4e1 / 0.9e1)*_hc1[0]*_t16*_t2*_t30*_t42*_t55*((params->m2) * (params->m2) * (params->m2)) + (0.4e1 / 0.3e1)*_hc1[0]*_t25*_t30*_t40*_t42*params->m2*params->omega + _hc1[0]*_t9*((0.35e2 / 0.162e3)*_hc0[1]*_t48 + (0.7e1 / 0.648e3)*_hc0[2]*_t49 + (0.11e2 / 0.162e3)*_t12*_t57 - 0.88e2 / 0.9e1*_t13*_t57 + (0.11e2 / 0.9e1)*_t15*_t57 - 0.55e2 / 0.27e2*_t57) - 0.7e1 / 0.108e3*_hc1[1]*_hc2[1]*_t51 + (0.4e1 / 0.9e1)*_hc1[1]*_t16*_t53*_t9 - _hc1[1]*_t43*_t54 - _hc1[2]*_hc2[0]*_t52 + (0.1e1 / 0.9e1)*_hc1[2]*_t10*_t16*_t9 - 0.2e1 / 0.9e1*_t10*_t6*((params->d) * (params->d))/(_t7 * _t7 * _t7) - 0.4e1 / 0.9e1*_t2*_t30*_t35*_t55*((params->m1) * (params->m1) * (params->m1)) - _t21*_t50 - _t23*_t50 + (0.4e1 / 0.9e1)*_t27*_t53*_t6*params->d - _t28*_t34*_t54*params->m1 - _t29*_t40*_t56 - 0.7e1 / 0.2e1*_t3*_t48 + (0.8e1 / 0.9e1)*_t30*_t34*_t53*_t8*params->m1*params->omega - 0.8e1 / 0.9e1*_t31*_t44*_t53);
  const double d2F_dna_dgaa = _t47 + _t58*(_hc1[0]*_t32*_t42*_t46*params->m2 + _t19 + _t22 + _t24 - _t26*_t46*_t56 + _t41*((0.8e1 / 0.3e1)*_t13*_t36 + (0.5e1 / 0.9e1)*_t36 - _t37 - _t38 - _t39));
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
  const gga_c_lypr_params *params = (const gga_c_lypr_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (na * na * na));
  const double _t5 = _t1*params->omega;
  const double _t6 = erfc(_t5*params->m1);
  const double _t7 = _t1*params->d + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = erfc(_t5*params->m2);
  const double _t10 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t11 = (0.5e1 / 0.24e2)*_t10;
  const double _t18 = (0.1e1 / (na * na * na * na));
  const double _t20 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t21 = (0.7e1 / 0.72e2)*_t20;
  const double _t26 = (0.1e1 / (na * POW_1_3(na)));
  const double _t27 = (0.1e1 / 0.3e1)*_t26;
  const double _t28 = (0.1e1 / (_t7 * _t7));
  const double _t29 = _t28*params->d;
  const double _t30 = _t29*_t6;
  const double _t31 = (0.2e1 / 0.3e1)*_t26;
  const double _t32 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t33 = _t32*params->omega;
  const double _t34 = _t31*_t33;
  const double _t35 = ((params->omega) * (params->omega))/(POW_1_3(na) * POW_1_3(na));
  const double _t36 = exp(-_t35*((params->m1) * (params->m1)));
  const double _t37 = _t36*_t8;
  const double _t38 = _t37*params->m1;
  const double _t39 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t47 = exp(-_t35*((params->m2) * (params->m2)));
  const double _t48 = _t47*params->m2;
  const double _t54 = pow(na, -0.5e1);
  const double _t56 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t57 = (0.77e2 / 0.108e3)*_t56;
  const double _t60 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t61 = _t60*gaa;
  const double _t62 = (0.7e1 / 0.216e3)*_t61;
  const double _t67 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t68 = (0.2e1 / 0.9e1)*_t6;
  const double _t69 = ((params->d) * (params->d))/(_t7 * _t7 * _t7);
  const double _t70 = (0.4e1 / 0.9e1)*_t10;
  const double _t71 = _t29*_t36;
  const double _t72 = _t33*params->m1;
  const double _t73 = _t71*_t72;
  const double _t74 = ((params->m1) * (params->m1) * (params->m1));
  const double _t75 = _t32*_t37;
  const double _t76 = _t74*_t75;
  const double _t77 = ((params->omega) * (params->omega) * (params->omega));
  const double _t78 = (0.4e1 / 0.9e1)*_t77;
  const double _t80 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t81 = (0.55e2 / 0.27e2)*_t80;
  const double _t88 = (0.8e1 / 0.9e1)*_t67;
  const double _t92 = ((params->m2) * (params->m2) * (params->m2));
  const double _t94 = na*params->a;
  const double _t98 = gaa/pow(na, 0.6e1);
  const double _t99 = gaa/(na * na * na * na * na * na * POW_1_3(na));
  const double _t100 = (0.805e3 / 0.162e3)*_t99;
  const double _t101 = gaa/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t102 = (0.91e2 / 0.216e3)*_t101;
  const double _t103 = gaa/pow(na, 0.7e1);
  const double _t104 = (0.7e1 / 0.648e3)*_t103;
  const double _t105 = (0.7e1 / 0.216e3)*_t103;
  const double _t106 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t107 = (0.28e2 / 0.27e2)*_t106;
  const double _t108 = (0.56e2 / 0.27e2)*_t106;
  const double _t109 = (0.16e2 / 0.9e1)*_t39;
  const double _t110 = (0.8e1 / 0.27e2)*_t80*pow(params->omega, 0.5e1);
  const double _t111 = (0.52e2 / 0.27e2)*_t18*_t77;
  const double _t112 = _t20*_t78;
  const double _t120 = (0.7e1 / 0.216e3)*_t60;
  double _hc0[5];
  lyp_delta(p, _t1, _hc0);
  double _hc1[5];
  lyp_omega(p, _t1, _hc1);
  double _hc2[5];
  lypr_eta(p, _t1, _hc2);
  const double _t3 = _hc1[0]*_hc2[0];
  const double _t4 = (0.7e1 / 0.24e2)*_t2*_t3;
  const double _t12 = _hc0[0] - 0.11e2;
  const double _t13 = -0.7e1 / 0.72e2*_hc0[0] - 0.1e1 / 0.72e2;
  const double _t14 = _t10*_t13;
  const double _t15 = 0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0];
  const double _t16 = (0.1e1 / 0.144e3)*_t10*_t12*gaa + (0.1e1 / 0.8e1)*_t10*_t15*gaa - _t11*gaa - _t14*gaa - 0.3e1 / 0.10e2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t17 = params->a*(_hc1[0]*_t16*_t9 - _t4*gaa - _t6*_t8);
  const double _t19 = (0.7e1 / 0.8e1)*_t18*_t3;
  const double _t22 = _hc1[0]*_hc2[1];
  const double _t23 = _t21*_t22;
  const double _t24 = _hc1[1]*_hc2[0];
  const double _t25 = _t21*_t24;
  const double _t40 = (0.7e1 / 0.216e3)*_hc0[1]*_t18;
  const double _t41 = (0.1e1 / 0.54e2)*_t12*_t39;
  const double _t42 = (0.1e1 / 0.3e1)*_t15*_t39;
  const double _t43 = (0.8e1 / 0.3e1)*_t13*_t39*gaa + (0.5e1 / 0.9e1)*_t39*gaa - _t40*gaa - _t41*gaa - _t42*gaa;
  const double _t44 = _hc1[0]*_t9;
  const double _t45 = _hc1[1]*_t9;
  const double _t46 = _t16*_t45;
  const double _t49 = _t16*_t48;
  const double _t50 = _hc1[0]*_t49;
  const double _t51 = params->a*(_t19*gaa + _t23*gaa + _t25*gaa - _t27*_t30 - _t27*_t46 - _t34*_t38 + _t34*_t50 + _t43*_t44);
  const double _t52 = (0.1e1 / 0.144e3)*_t10*_t12 + (0.1e1 / 0.8e1)*_t10*_t15 - _t11 - _t14;
  const double _t53 = params->a*(_hc1[0]*_t52*_t9 - _t4);
  const double _t55 = (0.7e1 / 0.2e1)*_t3*_t54;
  const double _t58 = _t22*_t57;
  const double _t59 = _hc1[0]*_hc2[2];
  const double _t63 = _t24*_t57;
  const double _t64 = _hc1[1]*_hc2[1];
  const double _t65 = (0.7e1 / 0.108e3)*_t64;
  const double _t66 = _hc1[2]*_hc2[0];
  const double _t79 = _t43*_t45;
  const double _t82 = (0.35e2 / 0.162e3)*_hc0[1]*_t54;
  const double _t83 = (0.7e1 / 0.648e3)*_hc0[2]*_t56;
  const double _t84 = (0.11e2 / 0.162e3)*_t12*_t80;
  const double _t85 = (0.11e2 / 0.9e1)*_t15*_t80;
  const double _t86 = (0.88e2 / 0.9e1)*_t13*_t80;
  const double _t87 = -_t81*gaa + _t82*gaa + _t83*gaa + _t84*gaa + _t85*gaa - _t86*gaa;
  const double _t89 = _t33*_t50;
  const double _t90 = _hc1[1]*_t33;
  const double _t91 = _t49*_t90;
  const double _t93 = (0.4e1 / 0.9e1)*_hc1[0]*_t16*_t2*_t32*_t47*_t77*_t92 + (0.4e1 / 0.3e1)*_hc1[0]*_t26*_t32*_t43*_t47*params->m2*params->omega + _hc1[0]*_t87*_t9 + (0.4e1 / 0.9e1)*_hc1[1]*_t16*_t67*_t9 + (0.1e1 / 0.9e1)*_hc1[2]*_t10*_t16*_t9 - _t10*_t68*_t69 - _t2*_t76*_t78 + (0.4e1 / 0.9e1)*_t28*_t6*_t67*params->d - _t31*_t79 + (0.8e1 / 0.9e1)*_t32*_t36*_t67*_t8*params->m1*params->omega - _t55*gaa - _t58*gaa - _t59*_t62 - _t61*_t65 - _t62*_t66 - _t63*gaa - _t70*_t73 - _t70*_t91 - _t88*_t89;
  const double _t95 = (0.8e1 / 0.3e1)*_t13*_t39 + (0.5e1 / 0.9e1)*_t39 - _t40 - _t41 - _t42;
  const double _t96 = _hc1[0]*_t48;
  const double _t97 = _t19 + _t23 + _t25 - _t27*_t45*_t52 + _t34*_t52*_t96 + _t44*_t95;
  const double _t113 = _t10*_t43;
  const double _t114 = _t16*_t9;
  const double _t115 = _t26*_t87;
  const double _t116 = _t33*_t96;
  const double _t117 = _t48*_t90;
  const double _t118 = _hc1[0]*_t32*_t47;
  const double _t119 = _t16*_t32*_t47*_t92;

  const double zk = _t17;
  const double dF_dna = _t17 + _t51*na;
  const double dF_dgaa = _t53*na;
  const double d2F_dna2 = 0.2e1*_t51 + _t93*_t94;
  const double d2F_dna_dgaa = _t53 + _t94*_t97;
  const double d2F_dgaa2 = 0;
  const double d3F_dna3 = 0.3e1*_t93*params->a + _t94*(_hc1[0]*_hc2[3]*_t104 - _hc1[0]*_t111*_t119 + _hc1[1]*_hc2[2]*_t105 - _hc1[1]*_t112*_t119 + _hc1[2]*_hc2[1]*_t105 + (0.1e1 / 0.3e1)*_hc1[2]*_t113*_t9 - 0.4e1 / 0.9e1*_hc1[2]*_t114*_t39 + (0.2e1 / 0.9e1)*_hc1[2]*_t18*_t33*_t49 + _hc1[3]*_hc2[0]*_t104 - 0.1e1 / 0.27e2*_hc1[3]*_t114*_t18 + _t100*_t22 + _t100*_t24 + (0.91e2 / 0.108e3)*_t101*_t64 + _t102*_t59 + _t102*_t66 - _t107*_t30 - _t107*_t46 - _t108*_t33*_t38 + _t108*_t89 + _t109*_t73 + _t109*_t91 + _t110*_t118*_t16*pow(params->m2, 0.5e1) - _t110*_t75*pow(params->m1, 0.5e1) + _t111*_t76 - _t112*_t32*_t71*_t74 - 0.4e1 / 0.3e1*_t113*_t117 + 0.2e1*_t115*_t116 - _t115*_t45 - 0.8e1 / 0.3e1*_t116*_t43*_t67 + (0.4e1 / 0.3e1)*_t118*_t2*_t43*_t77*_t92 - 0.4e1 / 0.9e1*_t18*_t36*_t69*_t72 - _t18*_t68*((params->d) * (params->d) * (params->d))/(_t7 * _t7 * _t7 * _t7) + (0.35e2 / 0.2e1)*_t3*_t98 + (0.8e1 / 0.9e1)*_t39*_t6*_t69 + _t44*(-0.679e3 / 0.486e3*_hc0[1]*_t98 - 0.7e1 / 0.54e2*_hc0[2]*_t99 - 0.7e1 / 0.1944e4*_hc0[3]*_t101 - 0.77e2 / 0.243e3*_t12*_t61 + (0.1232e4 / 0.27e2)*_t13*_t60*gaa - 0.154e3 / 0.27e2*_t15*_t61 + (0.770e3 / 0.81e2)*_t60*gaa) + (0.4e1 / 0.3e1)*_t67*_t79);
  const double d3F_dna2_dgaa = _t94*((0.4e1 / 0.9e1)*_hc1[0]*_t2*_t32*_t47*_t52*_t77*_t92 + (0.4e1 / 0.3e1)*_hc1[0]*_t26*_t32*_t47*_t95*params->m2*params->omega + _hc1[0]*_t9*(-_t81 + _t82 + _t83 + _t84 + _t85 - _t86) + (0.4e1 / 0.9e1)*_hc1[1]*_t52*_t67*_t9 + (0.1e1 / 0.9e1)*_hc1[2]*_t10*_t52*_t9 - _t116*_t52*_t88 - _t117*_t52*_t70 - _t120*_t59 - _t120*_t66 - _t31*_t45*_t95 - _t55 - _t58 - _t60*_t65 - _t63) + 0.2e1*_t97*params->a;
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
  const gga_c_lypr_params *params = (const gga_c_lypr_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (na * na * na));
  const double _t5 = _t1*params->omega;
  const double _t6 = erfc(_t5*params->m1);
  const double _t7 = _t1*params->d + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = erfc(_t5*params->m2);
  const double _t10 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t11 = (0.5e1 / 0.24e2)*_t10;
  const double _t18 = (0.1e1 / (na * na * na * na));
  const double _t20 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t21 = (0.7e1 / 0.72e2)*_t20;
  const double _t26 = (0.1e1 / (na * POW_1_3(na)));
  const double _t27 = (0.1e1 / (_t7 * _t7));
  const double _t28 = _t27*params->d;
  const double _t29 = _t28*_t6;
  const double _t30 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t31 = _t30*params->omega;
  const double _t32 = _t26*_t31;
  const double _t33 = (0.2e1 / 0.3e1)*_t32;
  const double _t34 = ((params->omega) * (params->omega))/(POW_1_3(na) * POW_1_3(na));
  const double _t35 = exp(-_t34*((params->m1) * (params->m1)));
  const double _t36 = _t35*_t8;
  const double _t37 = _t36*params->m1;
  const double _t38 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t47 = exp(-_t34*((params->m2) * (params->m2)));
  const double _t48 = _t47*params->m2;
  const double _t54 = pow(na, -0.5e1);
  const double _t56 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t57 = (0.77e2 / 0.108e3)*_t56;
  const double _t59 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t60 = (0.7e1 / 0.216e3)*_t59;
  const double _t68 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t69 = (0.2e1 / 0.9e1)*_t6;
  const double _t70 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t71 = ((params->d) * (params->d));
  const double _t72 = _t70*_t71;
  const double _t73 = (0.4e1 / 0.9e1)*_t10;
  const double _t74 = _t28*_t35;
  const double _t75 = _t31*params->m1;
  const double _t76 = _t74*_t75;
  const double _t77 = ((params->m1) * (params->m1) * (params->m1));
  const double _t78 = _t30*_t36;
  const double _t79 = _t77*_t78;
  const double _t80 = ((params->omega) * (params->omega) * (params->omega));
  const double _t81 = (0.4e1 / 0.9e1)*_t80;
  const double _t83 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t84 = (0.55e2 / 0.27e2)*_t83;
  const double _t91 = (0.8e1 / 0.9e1)*_t68;
  const double _t95 = ((params->m2) * (params->m2) * (params->m2));
  const double _t97 = na*params->a;
  const double _t102 = 0.3e1*params->a;
  const double _t103 = pow(na, -0.6e1);
  const double _t105 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t106 = (0.805e3 / 0.162e3)*_t105;
  const double _t108 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t109 = _t108*gaa;
  const double _t110 = (0.91e2 / 0.216e3)*_t109;
  const double _t112 = pow(na, -0.7e1);
  const double _t113 = _t112*gaa;
  const double _t114 = (0.7e1 / 0.648e3)*_t113;
  const double _t118 = (0.7e1 / 0.216e3)*_t113;
  const double _t121 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t122 = (0.28e2 / 0.27e2)*_t121;
  const double _t123 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t124 = ((params->d) * (params->d) * (params->d));
  const double _t125 = _t123*_t124;
  const double _t126 = _t6*_t72;
  const double _t127 = (0.56e2 / 0.27e2)*_t121;
  const double _t128 = (0.16e2 / 0.9e1)*_t38;
  const double _t129 = _t35*_t72;
  const double _t130 = pow(params->m1, 0.5e1);
  const double _t131 = pow(params->omega, 0.5e1);
  const double _t132 = _t130*_t131;
  const double _t133 = (0.8e1 / 0.27e2)*_t83;
  const double _t134 = _t79*_t80;
  const double _t135 = (0.52e2 / 0.27e2)*_t18;
  const double _t136 = _t20*_t81;
  const double _t137 = _t30*_t74;
  const double _t139 = (0.4e1 / 0.3e1)*_t68;
  const double _t144 = (0.4e1 / 0.9e1)*_t38;
  const double _t154 = (0.8e1 / 0.3e1)*_t68;
  const double _t159 = (0.2e1 / 0.9e1)*_t18;
  const double _t160 = _t47*_t95;
  const double _t162 = _t30*_t80;
  const double _t165 = (0.4e1 / 0.3e1)*_t2;
  const double _t167 = pow(params->m2, 0.5e1);
  const double _t168 = _t131*_t167;
  const double _t177 = gaa/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t178 = (0.9065e4 / 0.243e3)*_t177;
  const double _t179 = gaa/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t180 = (0.1085e4 / 0.243e3)*_t179;
  const double _t181 = gaa/pow(na, 0.8e1);
  const double _t182 = (0.35e2 / 0.162e3)*_t181;
  const double _t183 = gaa/(na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t184 = (0.7e1 / 0.1944e4)*_t183;
  const double _t185 = (0.35e2 / 0.54e2)*_t181;
  const double _t186 = (0.7e1 / 0.486e3)*_t183;
  const double _t187 = (0.640e3 / 0.81e2)*_t83;
  const double _t188 = pow(params->omega, 0.7e1);
  const double _t189 = (0.32e2 / 0.81e2)*_t103;
  const double _t191 = (0.91e2 / 0.216e3)*_t108;
  const double _t192 = (0.7e1 / 0.648e3)*_t112;
  const double _t193 = (0.7e1 / 0.216e3)*_t112;
  double _hc0[5];
  lyp_delta(p, _t1, _hc0);
  double _hc1[5];
  lyp_omega(p, _t1, _hc1);
  double _hc2[5];
  lypr_eta(p, _t1, _hc2);
  const double _t3 = _hc1[0]*_hc2[0];
  const double _t4 = (0.7e1 / 0.24e2)*_t2*_t3;
  const double _t12 = _hc0[0] - 0.11e2;
  const double _t13 = -0.7e1 / 0.72e2*_hc0[0] - 0.1e1 / 0.72e2;
  const double _t14 = _t10*_t13;
  const double _t15 = 0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0];
  const double _t16 = (0.1e1 / 0.144e3)*_t10*_t12*gaa + (0.1e1 / 0.8e1)*_t10*_t15*gaa - _t11*gaa - _t14*gaa - 0.3e1 / 0.10e2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t17 = params->a*(_hc1[0]*_t16*_t9 - _t4*gaa - _t6*_t8);
  const double _t19 = (0.7e1 / 0.8e1)*_t18*_t3;
  const double _t22 = _hc1[0]*_hc2[1];
  const double _t23 = _t21*_t22;
  const double _t24 = _hc1[1]*_hc2[0];
  const double _t25 = _t21*_t24;
  const double _t39 = (0.7e1 / 0.216e3)*_hc0[1]*_t18;
  const double _t40 = (0.1e1 / 0.54e2)*_t12*_t38;
  const double _t41 = (0.1e1 / 0.3e1)*_t15*_t38;
  const double _t42 = (0.8e1 / 0.3e1)*_t13*_t38*gaa + (0.5e1 / 0.9e1)*_t38*gaa - _t39*gaa - _t40*gaa - _t41*gaa;
  const double _t43 = _hc1[0]*_t9;
  const double _t44 = _hc1[1]*_t9;
  const double _t45 = _t26*_t44;
  const double _t46 = (0.1e1 / 0.3e1)*_t45;
  const double _t49 = _t16*_t48;
  const double _t50 = _hc1[0]*_t49;
  const double _t51 = params->a*(-_t16*_t46 + _t19*gaa + _t23*gaa + _t25*gaa - 0.1e1 / 0.3e1*_t26*_t29 - _t33*_t37 + _t33*_t50 + _t42*_t43);
  const double _t52 = (0.1e1 / 0.144e3)*_t10*_t12 + (0.1e1 / 0.8e1)*_t10*_t15 - _t11 - _t14;
  const double _t53 = params->a*(_hc1[0]*_t52*_t9 - _t4);
  const double _t55 = (0.7e1 / 0.2e1)*_t3*_t54;
  const double _t58 = _t22*_t57;
  const double _t61 = _hc1[0]*_hc2[2];
  const double _t62 = _t60*_t61;
  const double _t63 = _t24*_t57;
  const double _t64 = _hc1[1]*_hc2[1];
  const double _t65 = (0.7e1 / 0.108e3)*_t59*_t64;
  const double _t66 = _hc1[2]*_hc2[0];
  const double _t67 = _t60*_t66;
  const double _t82 = (0.2e1 / 0.3e1)*_t45;
  const double _t85 = (0.35e2 / 0.162e3)*_hc0[1]*_t54;
  const double _t86 = (0.7e1 / 0.648e3)*_hc0[2]*_t56;
  const double _t87 = (0.11e2 / 0.162e3)*_t12*_t83;
  const double _t88 = (0.11e2 / 0.9e1)*_t15*_t83;
  const double _t89 = (0.88e2 / 0.9e1)*_t13*_t83;
  const double _t90 = -_t84*gaa + _t85*gaa + _t86*gaa + _t87*gaa + _t88*gaa - _t89*gaa;
  const double _t92 = _t31*_t50;
  const double _t93 = _hc1[1]*_t31;
  const double _t94 = _t49*_t93;
  const double _t96 = (0.4e1 / 0.9e1)*_hc1[0]*_t16*_t2*_t30*_t47*_t80*_t95 + (0.4e1 / 0.3e1)*_hc1[0]*_t26*_t30*_t42*_t47*params->m2*params->omega + _hc1[0]*_t9*_t90 + (0.4e1 / 0.9e1)*_hc1[1]*_t16*_t68*_t9 + (0.1e1 / 0.9e1)*_hc1[2]*_t10*_t16*_t9 - _t10*_t69*_t72 - _t2*_t79*_t81 + (0.4e1 / 0.9e1)*_t27*_t6*_t68*params->d + (0.8e1 / 0.9e1)*_t30*_t35*_t68*_t8*params->m1*params->omega - _t42*_t82 - _t55*gaa - _t58*gaa - _t62*gaa - _t63*gaa - _t65*gaa - _t67*gaa - _t73*_t76 - _t73*_t94 - _t91*_t92;
  const double _t98 = (0.8e1 / 0.3e1)*_t13*_t38 + (0.5e1 / 0.9e1)*_t38 - _t39 - _t40 - _t41;
  const double _t99 = _hc1[0]*_t48;
  const double _t100 = _t52*_t99;
  const double _t101 = _t100*_t33 + _t19 + _t23 + _t25 + _t43*_t98 - _t46*_t52;
  const double _t104 = (0.35e2 / 0.2e1)*_t103*_t3;
  const double _t107 = _t106*_t22;
  const double _t111 = _hc1[0]*_hc2[3];
  const double _t115 = _t106*_t24;
  const double _t116 = (0.91e2 / 0.108e3)*_t64;
  const double _t117 = _hc1[1]*_hc2[2];
  const double _t119 = _hc1[2]*_hc2[1];
  const double _t120 = _hc1[3]*_hc2[0];
  const double _t138 = _t42*_t44;
  const double _t140 = _t10*_t42;
  const double _t141 = _hc1[2]*_t9;
  const double _t142 = (0.1e1 / 0.3e1)*_t141;
  const double _t143 = _t16*_t9;
  const double _t145 = _hc1[3]*_t18;
  const double _t146 = (0.1e1 / 0.27e2)*_t145;
  const double _t147 = _t26*_t90;
  const double _t148 = (0.679e3 / 0.486e3)*_hc0[1]*_t103;
  const double _t149 = (0.7e1 / 0.54e2)*_hc0[2]*_t105;
  const double _t150 = (0.7e1 / 0.1944e4)*_hc0[3];
  const double _t151 = (0.77e2 / 0.243e3)*_t12*_t59;
  const double _t152 = (0.154e3 / 0.27e2)*_t15*_t59;
  const double _t153 = -_t109*_t150 + (0.1232e4 / 0.27e2)*_t13*_t59*gaa - _t148*gaa - _t149*gaa - _t151*gaa - _t152*gaa + (0.770e3 / 0.81e2)*_t59*gaa;
  const double _t155 = _t48*_t93;
  const double _t156 = (0.4e1 / 0.3e1)*_t155;
  const double _t157 = _t31*_t49;
  const double _t158 = _hc1[2]*_t157;
  const double _t161 = _hc1[0]*_t160;
  const double _t163 = _t162*_t42;
  const double _t164 = _t161*_t163;
  const double _t166 = _t16*_t30*_t47;
  const double _t169 = _hc1[0]*_t166*_t168;
  const double _t170 = _t166*_t95;
  const double _t171 = _t31*_t99;
  const double _t172 = -_hc1[0]*_t135*_t170*_t80 - _hc1[1]*_t136*_t170 - _hc1[2]*_t143*_t144 + _t104*gaa + _t107*gaa + _t109*_t116 + _t110*_t61 + _t110*_t66 + _t111*_t114 + _t114*_t120 + _t115*gaa + _t117*_t118 + _t118*_t119 - _t122*_t16*_t44 - _t122*_t29 - _t125*_t18*_t69 + (0.8e1 / 0.9e1)*_t126*_t38 - _t127*_t31*_t37 + _t127*_t92 + _t128*_t76 + _t128*_t94 - 0.4e1 / 0.9e1*_t129*_t18*_t75 - _t132*_t133*_t78 + _t133*_t169 + _t134*_t135 - _t136*_t137*_t77 + _t138*_t139 + _t140*_t142 - _t140*_t156 - _t143*_t146 + 0.2e1*_t147*_t171 - _t147*_t44 + _t153*_t43 - _t154*_t31*_t42*_t99 + _t158*_t159 + _t164*_t165;
  const double _t173 = -_t84 + _t85 + _t86 + _t87 + _t88 - _t89;
  const double _t174 = _t100*_t31;
  const double _t175 = _t155*_t52;
  const double _t176 = _hc1[0]*_t173*_t9 + (0.4e1 / 0.9e1)*_hc1[0]*_t2*_t30*_t47*_t52*_t80*_t95 + (0.4e1 / 0.3e1)*_hc1[0]*_t26*_t30*_t47*_t98*params->m2*params->omega + (0.4e1 / 0.9e1)*_hc1[1]*_t52*_t68*_t9 + (0.1e1 / 0.9e1)*_hc1[2]*_t10*_t52*_t9 - _t174*_t91 - _t175*_t73 - _t55 - _t58 - _t62 - _t63 - _t65 - _t67 - _t82*_t98;
  const double _t190 = _hc1[1]*_t160;
  const double _t194 = _t10*_t98;

  const double zk = _t17;
  const double dF_dna = _t17 + _t51*na;
  const double dF_dgaa = _t53*na;
  const double d2F_dna2 = 0.2e1*_t51 + _t96*_t97;
  const double d2F_dna_dgaa = _t101*_t97 + _t53;
  const double d2F_dgaa2 = 0;
  const double d3F_dna3 = _t102*_t96 + _t172*_t97;
  const double d3F_dna2_dgaa = 0.2e1*_t101*params->a + _t176*_t97;
  const double d3F_dna_dgaa2 = 0;
  const double d3F_dgaa3 = 0;
  const double d4F_dna4 = 0.4e1*_t172*params->a + _t97*(-_hc1[0]*_hc2[4]*_t184 + (0.16e2 / 0.81e2)*_hc1[0]*_t105*_t16*_t188*_t30*_t47*pow(params->m2, 0.7e1) + (0.224e3 / 0.27e2)*_hc1[0]*_t121*_t30*_t42*_t47*params->m2*params->omega + (0.32e2 / 0.27e2)*_hc1[0]*_t131*_t167*_t30*_t42*_t47*_t83 + (0.8e1 / 0.3e1)*_hc1[0]*_t153*_t26*_t30*_t47*params->m2*params->omega + (0.736e3 / 0.81e2)*_hc1[0]*_t16*_t30*_t47*_t54*_t80*_t95 + (0.8e1 / 0.3e1)*_hc1[0]*_t2*_t30*_t47*_t80*_t90*_t95 + _hc1[0]*_t9*((0.7189e4 / 0.729e3)*_hc0[1]*_t113 + (0.938e3 / 0.729e3)*_hc0[2]*_t177 + (0.49e2 / 0.729e3)*_hc0[3]*_t179 + (0.7e1 / 0.5832e4)*_hc0[4]*_t181 + (0.1309e4 / 0.729e3)*_t109*_t12 - 0.20944e5 / 0.81e2*_t109*_t13 + (0.2618e4 / 0.81e2)*_t109*_t15 - 0.13090e5 / 0.243e3*_t109) - _hc1[1]*_hc2[3]*_t186 + (0.280e3 / 0.81e2)*_hc1[1]*_t16*_t20*_t9 + (0.304e3 / 0.81e2)*_hc1[1]*_t16*_t30*_t47*_t56*_t80*_t95 - _hc1[1]*_t166*_t168*_t189 + (0.64e2 / 0.9e1)*_hc1[1]*_t30*_t38*_t42*_t47*params->m2*params->omega + (0.8e1 / 0.3e1)*_hc1[1]*_t68*_t9*_t90 - 0.7e1 / 0.324e3*_hc1[2]*_hc2[2]*_t183 + (0.2e1 / 0.3e1)*_hc1[2]*_t10*_t9*_t90 + (0.8e1 / 0.27e2)*_hc1[2]*_t16*_t30*_t47*_t59*_t80*_t95 + (0.160e3 / 0.81e2)*_hc1[2]*_t16*_t83*_t9 + (0.8e1 / 0.9e1)*_hc1[2]*_t18*_t30*_t42*_t47*params->m2*params->omega - _hc1[3]*_hc2[1]*_t186 - 0.8e1 / 0.81e2*_hc1[3]*_t157*_t56 + (0.8e1 / 0.27e2)*_hc1[3]*_t16*_t54*_t9 - _hc1[4]*_hc2[0]*_t184 + (0.1e1 / 0.81e2)*_hc1[4]*_t16*_t56*_t9 - 0.8e1 / 0.3e1*_t10*_t155*_t90 - 0.16e2 / 0.81e2*_t105*_t188*_t78*pow(params->m1, 0.7e1) - _t111*_t182 - 0.105e3*_t113*_t3 - _t117*_t185 - _t119*_t185 - _t120*_t182 - 0.112e3 / 0.27e2*_t121*_t138 + (0.16e2 / 0.9e1)*_t123*_t124*_t54*_t6 - 0.16e2 / 0.27e2*_t125*_t35*_t56*_t75 - 0.320e3 / 0.81e2*_t126*_t83 - _t128*_t141*_t42 - 0.16e2 / 0.27e2*_t129*_t162*_t59*_t77 + (0.8e1 / 0.3e1)*_t130*_t131*_t30*_t35*_t59*_t8 - _t132*_t137*_t189 - 0.736e3 / 0.81e2*_t134*_t54 - 0.4e1 / 0.27e2*_t145*_t42*_t9 - 0.4e1 / 0.3e1*_t153*_t45 - 0.16e2 / 0.9e1*_t158*_t54 - 0.16e2 / 0.9e1*_t163*_t190*_t20 - 0.208e3 / 0.27e2*_t164*_t18 - 0.8e1 / 0.3e1*_t169*_t59 - 0.16e2 / 0.3e1*_t171*_t68*_t90 - _t178*_t22 - _t178*_t24 - 0.2170e4 / 0.243e3*_t179*_t64 - _t180*_t61 - _t180*_t66 - _t187*_t76 - _t187*_t94 + (0.280e3 / 0.81e2)*_t20*_t27*_t6*params->d + (0.560e3 / 0.81e2)*_t20*_t30*_t35*_t8*params->m1*params->omega - 0.560e3 / 0.81e2*_t20*_t92 + (0.304e3 / 0.81e2)*_t27*_t30*_t35*_t56*_t77*_t80*params->d + (0.32e2 / 0.9e1)*_t30*_t35*_t54*_t70*_t71*params->m1*params->omega - 0.8e1 / 0.27e2*_t56*_t6*((params->d) * (params->d) * (params->d) * (params->d))/pow(_t7, 0.5e1));
  const double d4F_dna3_dgaa = _t102*_t176 + _t97*(_hc1[0]*_t133*_t168*_t30*_t47*_t52 + _hc1[2]*_t159*_t31*_t48*_t52 + _t104 + _t107 + _t108*_t116 + _t111*_t192 + _t115 + _t117*_t193 + _t119*_t193 + _t120*_t192 - _t122*_t44*_t52 + _t127*_t174 + _t128*_t175 - _t135*_t161*_t162*_t52 - _t136*_t190*_t30*_t52 + _t139*_t44*_t98 - _t141*_t144*_t52 + _t142*_t194 - _t146*_t52*_t9 - _t154*_t171*_t98 - _t156*_t194 + _t161*_t162*_t165*_t98 + 0.2e1*_t173*_t32*_t99 - _t173*_t45 + _t191*_t61 + _t191*_t66 + _t43*(-_t108*_t150 + (0.1232e4 / 0.27e2)*_t13*_t59 - _t148 - _t149 - _t151 - _t152 + (0.770e3 / 0.81e2)*_t59));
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
  const gga_c_lypr_params *params = (const gga_c_lypr_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = _t2*params->omega;
  const double _t4 = (0.1e1 / (_t1 * _t1));
  const double _t5 = 0.4e1*_t4;
  const double _t6 = na*nb;
  const double _t7 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t8 = _t7*(gaa + 0.2e1*gab + gbb);
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = (0.1e1 / 0.6e1)*_t9*(na - nb);
  const double _t11 = M_CBRT2;
  const double _t12 = (0.1e1 / 0.8e1)*_t11;
  const double _t13 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t14 = _t9*(-_t13 + 0.2e1*na) <= 0;
  const double _t15 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t16 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t17 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t18 = 0.4e1*_t17*_t7;
  const double _t19 = my_piecewise3(_t14, _t15, _t16*_t18);
  const double _t20 = (0.1e1 / (_t16));
  const double _t21 = _t20*gaa;
  const double _t22 = _t19*_t21;
  const double _t23 = _t9*(-_t13 + 0.2e1*nb) <= 0;
  const double _t24 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t25 = my_piecewise3(_t23, _t15, _t18*_t24);
  const double _t26 = (0.1e1 / (_t24));
  const double _t27 = _t26*gbb;
  const double _t28 = _t25*_t27;
  const double _t29 = _t22 + _t28;
  const double _t30 = _t4*_t6;
  const double _t31 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t32 = 0.8e1*_t17/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t33 = ((p->zeta_threshold) * (p->zeta_threshold));
  double _hc0[5];
  lyp_delta(p, _t2, _hc0);
  double _hc1[5];
  lyp_omega(p, _t2, _hc1);
  double _hc2[5];
  lypr_eta(p, _t2, _hc2);

  const double zk = params->a*(-_hc1[0]*_hc2[0]*_t6*(-0.7e1 / 0.48e2*_t11*_t29 + _t12*_t22*(_t10 + 0.7e1 / 0.6e1) + _t12*_t28*(0.7e1 / 0.6e1 - _t10) + (0.7e1 / 0.6e1)*_t8)/(_t1 * _t1 * POW_1_3(_t1)) + _hc1[0]*((0.1e1 / 0.8e1)*_t11*_t29*_t4*na*nb*(0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0]) + (0.1e1 / 0.144e3)*_t11*_t4*na*nb*(_hc0[0] - 0.11e2)*(_t21*my_piecewise3(_t14, _t31, _t32*(na * na * na * POW_1_3(na) * POW_1_3(na))) + _t27*my_piecewise3(_t23, _t31, _t32*(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)))) - _t12*((0.2e1 / 0.3e1)*_t19*_t20*gaa - 0.1e1 / 0.4e1*_t22*my_piecewise3(_t23, _t33, _t5*(nb * nb)) + (0.2e1 / 0.3e1)*_t25*_t26*gbb - 0.1e1 / 0.4e1*_t28*my_piecewise3(_t14, _t33, _t5*(na * na))) - 0.3e1 / 0.5e1*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_t30*(_t19 + _t25) - _t8*((0.1e1 / 0.18e2)*_t30*(0.47e2 - 0.7e1*_hc0[0]) - 0.2e1 / 0.3e1))*erfc(_t3*params->m2) - _t5*_t6*erfc(_t3*params->m1)/(_t2*params->d + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lypr_params *params = (const gga_c_lypr_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = na*nb;
  const double _t4 = (0.1e1 / (_t1 * _t1));
  const double _t5 = 0.4e1*_t4;
  const double _t6 = _t2*params->d + 0.1e1;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t2*params->omega;
  const double _t9 = erfc(_t8*params->m1);
  const double _t10 = _t5*_t7*_t9;
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t13 = (0.7e1 / 0.6e1)*_t12;
  const double _t14 = (0.1e1 / (_t1));
  const double _t15 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t16 = _t14*(-_t15 + 0.2e1*na) <= 0;
  const double _t17 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t18 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t19 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t20 = _t18*_t19;
  const double _t21 = 0.4e1*_t12;
  const double _t22 = my_piecewise3(_t16, _t17, _t20*_t21);
  const double _t23 = (0.1e1 / (_t19));
  const double _t24 = _t23*gaa;
  const double _t25 = _t22*_t24;
  const double _t26 = na - nb;
  const double _t27 = (0.1e1 / 0.6e1)*_t14;
  const double _t28 = _t26*_t27;
  const double _t29 = _t28 + 0.7e1 / 0.6e1;
  const double _t30 = M_CBRT2;
  const double _t31 = (0.1e1 / 0.8e1)*_t30;
  const double _t32 = _t29*_t31;
  const double _t33 = _t14*(-_t15 + 0.2e1*nb) <= 0;
  const double _t34 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t35 = _t18*_t34;
  const double _t36 = my_piecewise3(_t33, _t17, _t21*_t35);
  const double _t37 = (0.1e1 / (_t34));
  const double _t38 = _t37*gbb;
  const double _t39 = _t36*_t38;
  const double _t40 = 0.7e1 / 0.6e1 - _t28;
  const double _t41 = _t31*_t40;
  const double _t42 = _t25 + _t39;
  const double _t43 = (0.7e1 / 0.48e2)*_t30;
  const double _t44 = _t11*_t13 + _t25*_t32 + _t39*_t41 - _t42*_t43;
  const double _t48 = erfc(_t8*params->m2);
  const double _t51 = (0.1e1 / 0.18e2)*_t4;
  const double _t55 = _t22 + _t36;
  const double _t56 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t57 = (M_PI * M_CBRTPI);
  const double _t58 = (0.3e1 / 0.5e1)*_t56*_t57;
  const double _t59 = _t55*_t58;
  const double _t60 = _t3*_t4;
  const double _t62 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t63 = (na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t64 = _t18*_t63;
  const double _t65 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t66 = 0.8e1*_t65;
  const double _t67 = my_piecewise3(_t16, _t62, _t64*_t66);
  const double _t68 = (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t69 = _t18*_t68;
  const double _t70 = my_piecewise3(_t33, _t62, _t66*_t69);
  const double _t71 = _t24*_t67 + _t38*_t70;
  const double _t73 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t74 = (nb * nb);
  const double _t75 = my_piecewise3(_t33, _t73, _t5*_t74);
  const double _t76 = (0.1e1 / 0.4e1)*_t75;
  const double _t77 = (na * na);
  const double _t78 = my_piecewise3(_t16, _t73, _t5*_t77);
  const double _t79 = (0.1e1 / 0.4e1)*_t78;
  const double _t82 = (0.32e2 / 0.3e1)*_t65;
  const double _t83 = _t35*_t82;
  const double _t84 = my_piecewise3(_t33, 0, -_t83);
  const double _t85 = (0.1e1 / (_t63));
  const double _t86 = _t85*gaa;
  const double _t87 = _t22*_t86;
  const double _t88 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t89 = _t20*_t82;
  const double _t90 = my_piecewise3(_t16, 0, (0.32e2 / 0.3e1)*_t12*_t18*_t88 - _t89);
  const double _t91 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t92 = 0.8e1*_t91;
  const double _t93 = _t74*_t92;
  const double _t94 = (0.1e1 / 0.4e1)*_t25;
  const double _t95 = _t38*_t84;
  const double _t96 = _t77*_t92;
  const double _t97 = (0.1e1 / 0.4e1)*_t39;
  const double _t98 = _t24*_t90;
  const double _t99 = _t91*na;
  const double _t100 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t101 = _t100*_t3;
  const double _t104 = _t11*_t12;
  const double _t105 = _t4*nb;
  const double _t108 = _t30*_t71;
  const double _t111 = _t58*_t60;
  const double _t112 = -0.8e1 / 0.3e1*_t87 + _t95 + _t98;
  const double _t115 = (0.88e2 / 0.3e1)/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t116 = _t115*_t69;
  const double _t117 = _t115*_t64;
  const double _t120 = _t11*_t65;
  const double _t121 = _t99*nb;
  const double _t124 = -0.28e2 / 0.9e1*_t120;
  const double _t125 = (0.1e1 / 0.3e1)*_t30;
  const double _t126 = (0.1e1 / 0.6e1)*_t26*_t4;
  const double _t127 = _t126 - _t27;
  const double _t128 = _t25*_t31;
  const double _t129 = _t31*_t39;
  const double _t131 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t132 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t133 = ((params->omega) * (params->omega))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t135 = _t1*params->a;
  const double _t136 = my_piecewise3(_t16, 0, -_t89);
  const double _t137 = (0.1e1 / (_t68));
  const double _t138 = _t137*gbb;
  const double _t139 = _t138*_t36;
  const double _t140 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t141 = my_piecewise3(_t33, 0, (0.32e2 / 0.3e1)*_t12*_t140*_t18 - _t83);
  const double _t142 = _t136*_t24;
  const double _t143 = _t141*_t38;
  const double _t144 = _t4*na;
  const double _t145 = -0.8e1 / 0.3e1*_t139 + _t142 + _t143;
  const double _t146 = _t126 + _t27;
  const double _t147 = _t22*_t23;
  const double _t148 = (0.1e1 / (_t88));
  const double _t149 = _t36*_t37;
  const double _t150 = _t144/_t140;
  double _hc0[5];
  lyp_delta(p, _t2, _hc0);
  double _hc1[5];
  lyp_omega(p, _t2, _hc1);
  double _hc2[5];
  lypr_eta(p, _t2, _hc2);
  const double _t45 = _hc1[0]*_hc2[0];
  const double _t46 = _t45/(_t1 * _t1 * POW_1_3(_t1));
  const double _t47 = _t44*_t46;
  const double _t49 = 0.47e2 - 0.7e1*_hc0[0];
  const double _t50 = _t49*nb;
  const double _t52 = _t50*_t51;
  const double _t53 = _t52*na - 0.2e1 / 0.3e1;
  const double _t54 = _t12*_t53;
  const double _t61 = _hc0[0] - 0.11e2;
  const double _t72 = 0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0];
  const double _t80 = -_t11*_t54 + (0.1e1 / 0.8e1)*_t30*_t4*_t42*_t72*na*nb + (0.1e1 / 0.144e3)*_t30*_t4*_t61*_t71*na*nb - _t31*((0.2e1 / 0.3e1)*_t22*_t23*gaa - _t25*_t76 + (0.2e1 / 0.3e1)*_t36*_t37*gbb - _t39*_t79) - _t59*_t60;
  const double _t81 = params->a*(_hc1[0]*_t48*_t80 - _t10*_t3 - _t3*_t47);
  const double _t102 = _hc0[1]*_t101;
  const double _t103 = (0.7e1 / 0.54e2)*_t102 - 0.1e1 / 0.9e1*_t50*_t99;
  const double _t106 = _t42*_t72;
  const double _t107 = _t106*_t31;
  const double _t109 = _t108*_t61;
  const double _t110 = (0.1e1 / 0.144e3)*_t109;
  const double _t113 = _t31*_t72;
  const double _t114 = _t113*_t60;
  const double _t118 = (0.1e1 / 0.144e3)*_t30*_t61;
  const double _t119 = _t118*_t60;
  const double _t122 = (0.1e1 / 0.432e3)*_t102;
  const double _t123 = -0.1e1 / 0.4e1*_t106*_t121*_t30 - _t108*_t122 - 0.1e1 / 0.72e2*_t109*_t121 + (0.8e1 / 0.3e1)*_t120*_t53 + (0.6e1 / 0.5e1)*_t121*_t55*_t56*_t57 + _t122*_t30*_t42;
  const double _t130 = _t3*_t46;
  const double _t134 = -0.7e1 / 0.3e1*_hc1[0]*_hc2[0]*_t100*_t44*na*nb - 0.1e1 / 0.3e1*_hc1[0]*_hc2[1]*_t44*_t65*na*nb - 0.2e1 / 0.3e1*_hc1[0]*_t131*_t132*_t80*params->m2*params->omega*exp(-_t133*((params->m2) * (params->m2))) - 0.1e1 / 0.3e1*_hc1[1]*_hc2[0]*_t44*_t65*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_t131*_t48*_t80 + (0.8e1 / 0.3e1)*_t101*_t132*_t7*params->m1*params->omega*exp(-_t133*((params->m1) * (params->m1))) + (0.4e1 / 0.3e1)*_t101*_t9*params->d/(_t6 * _t6) - 0.8e1*_t7*_t9*_t91*na*nb;

  const double zk = _t81;
  const double dF_dna = _t135*(_hc1[0]*_t48*(-_t104*(_t103 + _t52) + _t105*_t107 + _t105*_t110 - _t105*_t59 - _t111*(_t84 + _t90) + _t112*_t114 + _t119*(_t24*my_piecewise3(_t16, 0, -_t117 + (0.88e2 / 0.3e1)*_t18*_t19*_t65) + _t38*my_piecewise3(_t33, 0, -_t116) - 0.8e1 / 0.3e1*_t67*_t86) + _t123 - _t31*((0.2e1 / 0.3e1)*_t22*_t75*_t85*gaa + (0.2e1 / 0.3e1)*_t23*_t90*gaa + (0.2e1 / 0.3e1)*_t37*_t84*gbb - _t76*_t98 - _t79*_t95 - 0.16e2 / 0.9e1*_t87 - _t94*my_piecewise3(_t33, 0, -_t93) - _t97*my_piecewise3(_t16, 0, 0.8e1*_t4*na - _t96))) - _t10*nb - _t130*(-_t112*_t43 + _t124 - _t125*_t29*_t87 - _t127*_t128 + _t127*_t129 + _t32*_t98 + _t41*_t95) - _t134 - _t47*nb) + _t81;
  const double dF_dnb = _t135*(_hc1[0]*_t48*(-_t104*(_t103 + _t49*_t51*na) + _t107*_t144 + _t110*_t144 - _t111*(_t136 + _t141) + _t114*_t145 + _t119*(-0.8e1 / 0.3e1*_t138*_t70 + _t24*my_piecewise3(_t16, 0, -_t117) + _t38*my_piecewise3(_t33, 0, -_t116 + (0.88e2 / 0.3e1)*_t18*_t34*_t65)) + _t123 - _t144*_t59 - _t31*((0.2e1 / 0.3e1)*_t136*_t23*gaa + (0.2e1 / 0.3e1)*_t137*_t36*_t78*gbb - 0.16e2 / 0.9e1*_t139 + (0.2e1 / 0.3e1)*_t141*_t37*gbb - _t142*_t76 - _t143*_t79 - _t94*my_piecewise3(_t33, 0, 0.8e1*_t4*nb - _t93) - _t97*my_piecewise3(_t16, 0, -_t96))) - _t10*na - _t130*(_t124 - _t125*_t139*_t40 - _t128*_t146 + _t129*_t146 + _t142*_t32 + _t143*_t41 - _t145*_t43) - _t134 - _t47*na) + _t81;
  const double dF_dgaa = _t135*(_hc1[0]*_t48*((0.1e1 / 0.8e1)*_t148*_t22*_t30*_t4*_t72*nb + (0.1e1 / 0.144e3)*_t148*_t30*_t4*_t61*_t67*nb - _t31*(-_t147*_t76 + (0.2e1 / 0.3e1)*_t22*_t23) - _t54) - _t130*(_t13 + _t147*_t32 - _t147*_t43));
  const double dF_dgab = _t135*(-0.2e1*_hc1[0]*_t48*_t54 - 0.7e1 / 0.3e1*_t3*_t45/pow(_t1, 0.5e1));
  const double dF_dgbb = _t135*(_hc1[0]*_t48*(_t113*_t150*_t36 + _t118*_t150*_t70 - _t31*(-_t149*_t79 + (0.2e1 / 0.3e1)*_t36*_t37) - _t54) - _t130*(_t13 + _t149*_t41 - _t149*_t43));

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
  const gga_c_lypr_params *params = (const gga_c_lypr_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = (0.1e1 / (_t1 * _t1));
  const double _t4 = 0.4e1*_t3;
  const double _t5 = _t2*params->d + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t2*params->omega;
  const double _t8 = erfc(_t7*params->m1);
  const double _t9 = _t6*_t8;
  const double _t10 = _t4*_t9;
  const double _t11 = _t10*nb;
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t13 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t14 = (0.7e1 / 0.6e1)*_t13;
  const double _t15 = (0.1e1 / (_t1));
  const double _t16 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t17 = _t15*(-_t16 + 0.2e1*na) <= 0;
  const double _t18 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t19 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t20 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t21 = _t19*_t20;
  const double _t22 = 0.4e1*_t13;
  const double _t23 = my_piecewise3(_t17, _t18, _t21*_t22);
  const double _t24 = (0.1e1 / (_t20));
  const double _t25 = _t24*gaa;
  const double _t26 = _t23*_t25;
  const double _t27 = na - nb;
  const double _t28 = (0.1e1 / 0.6e1)*_t15;
  const double _t29 = _t27*_t28;
  const double _t30 = _t29 + 0.7e1 / 0.6e1;
  const double _t31 = M_CBRT2;
  const double _t32 = (0.1e1 / 0.8e1)*_t31;
  const double _t33 = _t30*_t32;
  const double _t34 = _t15*(-_t16 + 0.2e1*nb) <= 0;
  const double _t35 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t36 = _t19*_t35;
  const double _t37 = my_piecewise3(_t34, _t18, _t22*_t36);
  const double _t38 = (0.1e1 / (_t35));
  const double _t39 = _t38*gbb;
  const double _t40 = _t37*_t39;
  const double _t41 = 0.7e1 / 0.6e1 - _t29;
  const double _t42 = _t32*_t41;
  const double _t43 = _t26 + _t40;
  const double _t44 = (0.7e1 / 0.48e2)*_t31;
  const double _t45 = _t12*_t14 + _t26*_t33 + _t40*_t42 - _t43*_t44;
  const double _t46 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t51 = erfc(_t7*params->m2);
  const double _t57 = na*nb;
  const double _t58 = _t23 + _t37;
  const double _t59 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t60 = (M_PI * M_CBRTPI);
  const double _t61 = _t59*_t60;
  const double _t62 = _t3*_t61;
  const double _t63 = (0.3e1 / 0.5e1)*_t62;
  const double _t64 = _t58*_t63;
  const double _t66 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t67 = (na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t68 = _t19*_t67;
  const double _t69 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t70 = 0.8e1*_t69;
  const double _t71 = my_piecewise3(_t17, _t66, _t68*_t70);
  const double _t72 = (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t73 = _t19*_t72;
  const double _t74 = my_piecewise3(_t34, _t66, _t70*_t73);
  const double _t75 = _t25*_t71 + _t39*_t74;
  const double _t77 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t78 = (nb * nb);
  const double _t79 = my_piecewise3(_t34, _t77, _t4*_t78);
  const double _t80 = (0.1e1 / 0.4e1)*_t79;
  const double _t81 = (na * na);
  const double _t82 = my_piecewise3(_t17, _t77, _t4*_t81);
  const double _t83 = (0.1e1 / 0.4e1)*_t82;
  const double _t86 = (0.32e2 / 0.3e1)*_t69;
  const double _t87 = _t36*_t86;
  const double _t88 = my_piecewise3(_t34, 0, -_t87);
  const double _t89 = (0.1e1 / (_t67));
  const double _t90 = _t23*_t89;
  const double _t91 = (0.16e2 / 0.9e1)*_t90;
  const double _t92 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t93 = _t21*_t86;
  const double _t94 = my_piecewise3(_t17, 0, (0.32e2 / 0.3e1)*_t13*_t19*_t92 - _t93);
  const double _t95 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t96 = 0.8e1*_t95;
  const double _t97 = _t78*_t96;
  const double _t98 = my_piecewise3(_t34, 0, -_t97);
  const double _t99 = (0.1e1 / 0.4e1)*_t26;
  const double _t100 = _t39*_t88;
  const double _t101 = _t81*_t96;
  const double _t102 = my_piecewise3(_t17, 0, -_t101 + 0.8e1*_t3*na);
  const double _t103 = (0.1e1 / 0.4e1)*_t40;
  const double _t104 = _t24*_t94;
  const double _t105 = _t104*gaa;
  const double _t106 = _t95*na;
  const double _t109 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t116 = _t3*_t32;
  const double _t118 = _t31*_t75;
  const double _t120 = (0.1e1 / 0.144e3)*_t3;
  const double _t122 = _t88 + _t94;
  const double _t123 = _t122*_t63;
  const double _t124 = (0.8e1 / 0.3e1)*_t90;
  const double _t125 = _t100 + _t105 - _t124*gaa;
  const double _t128 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t129 = (0.88e2 / 0.3e1)*_t128;
  const double _t130 = _t129*_t73;
  const double _t131 = my_piecewise3(_t34, 0, -_t130);
  const double _t132 = (0.8e1 / 0.3e1)*_t89;
  const double _t133 = _t132*_t71;
  const double _t134 = _t129*_t68;
  const double _t135 = my_piecewise3(_t17, 0, -_t134 + (0.88e2 / 0.3e1)*_t19*_t20*_t69);
  const double _t136 = _t135*_t24;
  const double _t137 = _t131*_t39 - _t133*gaa + _t136*gaa;
  const double _t140 = _t31*_t57;
  const double _t147 = (0.1e1 / 0.432e3)*_t118;
  const double _t149 = _t31*_t43;
  const double _t150 = (0.1e1 / 0.432e3)*_t149;
  const double _t152 = _t58*_t61;
  const double _t153 = (0.6e1 / 0.5e1)*_t106*_t152;
  const double _t156 = (0.28e2 / 0.9e1)*_t69;
  const double _t157 = -_t12*_t156;
  const double _t158 = _t90*gaa;
  const double _t159 = (0.1e1 / 0.3e1)*_t31;
  const double _t160 = _t159*_t30;
  const double _t161 = (0.1e1 / 0.6e1)*_t27*_t3;
  const double _t162 = _t161 - _t28;
  const double _t163 = -_t162;
  const double _t164 = _t26*_t32;
  const double _t165 = _t32*_t40;
  const double _t166 = _t100*_t42 + _t105*_t33 - _t125*_t44 + _t157 - _t158*_t160 + _t162*_t165 + _t163*_t164;
  const double _t168 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t171 = (0.1e1 / (_t5 * _t5));
  const double _t172 = _t171*params->d;
  const double _t173 = _t172*_t8;
  const double _t174 = (0.4e1 / 0.3e1)*_t173;
  const double _t175 = _t109*_t57;
  const double _t176 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t177 = ((params->omega) * (params->omega))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t178 = exp(-_t177*((params->m2) * (params->m2)));
  const double _t179 = exp(-_t177*((params->m1) * (params->m1)));
  const double _t180 = _t179*_t6;
  const double _t181 = _t176*params->omega;
  const double _t182 = _t181*params->m1;
  const double _t183 = _t180*_t182;
  const double _t186 = my_piecewise3(_t17, 0, -_t93);
  const double _t187 = (0.1e1 / (_t72));
  const double _t188 = _t187*_t37;
  const double _t189 = (0.16e2 / 0.9e1)*_t188;
  const double _t190 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t191 = my_piecewise3(_t34, 0, (0.32e2 / 0.3e1)*_t13*_t19*_t190 - _t87);
  const double _t192 = _t186*_t25;
  const double _t193 = my_piecewise3(_t17, 0, -_t101);
  const double _t194 = my_piecewise3(_t34, 0, 0.8e1*_t3*nb - _t97);
  const double _t195 = _t191*_t38;
  const double _t196 = _t195*gbb;
  const double _t199 = _t186 + _t191;
  const double _t200 = _t199*_t63;
  const double _t201 = (0.8e1 / 0.3e1)*_t188;
  const double _t202 = _t192 + _t196 - _t201*gbb;
  const double _t205 = my_piecewise3(_t17, 0, -_t134);
  const double _t206 = (0.8e1 / 0.3e1)*_t187;
  const double _t207 = _t206*_t74;
  const double _t208 = my_piecewise3(_t34, 0, -_t130 + (0.88e2 / 0.3e1)*_t19*_t35*_t69);
  const double _t209 = _t208*_t38;
  const double _t210 = _t205*_t25 - _t207*gbb + _t209*gbb;
  const double _t214 = _t188*gbb;
  const double _t215 = _t159*_t41;
  const double _t216 = _t161 + _t28;
  const double _t217 = -_t216;
  const double _t218 = _t157 + _t164*_t217 + _t165*_t216 + _t192*_t33 + _t196*_t42 - _t202*_t44 - _t214*_t215;
  const double _t220 = _t23*_t24;
  const double _t221 = _t14 + _t220*_t33 - _t220*_t44;
  const double _t222 = (0.1e1 / (_t92));
  const double _t225 = pow(_t1, -0.5e1);
  const double _t226 = (0.7e1 / 0.3e1)*_t225;
  const double _t230 = _t37*_t38;
  const double _t231 = _t14 + _t230*_t42 - _t230*_t44;
  const double _t232 = (0.1e1 / (_t190));
  const double _t233 = _t232*_t74;
  const double _t234 = _t31*na;
  const double _t238 = _t232*_t37;
  const double _t242 = (0.352e3 / 0.9e1)*_t128;
  const double _t243 = _t242*_t36;
  const double _t244 = my_piecewise3(_t34, 0, _t243);
  const double _t245 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t246 = _t89*gaa;
  const double _t247 = _t246*_t94;
  const double _t248 = (0.160e3 / 0.9e1)*_t13*_t19;
  const double _t249 = _t19*_t69*_t92;
  const double _t250 = _t21*_t242;
  const double _t251 = my_piecewise3(_t17, 0, _t248*(POW_1_3(na) * POW_1_3(na)) - 0.512e3 / 0.9e1*_t249 + _t250);
  const double _t252 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t253 = 0.24e2*_t252;
  const double _t254 = _t253*_t78;
  const double _t255 = _t244*_t39;
  const double _t256 = _t245*gaa;
  const double _t257 = _t23*_t256;
  const double _t258 = 0.8e1*_t3;
  const double _t259 = _t253*_t81;
  const double _t260 = _t25*_t251;
  const double _t261 = _t95*nb;
  const double _t263 = _t128*_t57;
  const double _t265 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t266 = _t265*_t57;
  const double _t269 = _t12*_t13;
  const double _t273 = (0.6e1 / 0.5e1)*_t62;
  const double _t274 = _t122*nb;
  const double _t275 = _t31*nb;
  const double _t276 = _t106*_t275;
  const double _t277 = (0.1e1 / 0.2e1)*_t276;
  const double _t278 = -0.16e2 / 0.3e1*_t247 + _t255 + (0.88e2 / 0.9e1)*_t257 + _t260;
  const double _t279 = (0.1232e4 / 0.9e1)/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t280 = _t279*_t73;
  const double _t281 = _t128*_t21;
  const double _t282 = _t279*_t68;
  const double _t283 = (0.1e1 / 0.36e2)*_t276;
  const double _t285 = _t57*_t63;
  const double _t286 = _t12*_t128;
  const double _t292 = _t252*_t57;
  const double _t293 = (0.18e2 / 0.5e1)*_t152*_t292;
  const double _t298 = _t109*nb;
  const double _t299 = (0.8e1 / 0.3e1)*_t298;
  const double _t300 = (0.308e3 / 0.27e2)*_t286;
  const double _t301 = _t30*_t31;
  const double _t302 = (0.1e1 / 0.4e1)*_t100;
  const double _t303 = _t163*_t31;
  const double _t304 = (0.1e1 / 0.3e1)*_t3;
  const double _t305 = _t27*_t95;
  const double _t306 = (0.1e1 / 0.3e1)*_t305;
  const double _t307 = -_t304 + _t306;
  const double _t308 = (0.1e1 / 0.4e1)*_t105;
  const double _t309 = (0.16e2 / 0.3e1)*_t183;
  const double _t311 = 0.2e1*na;
  const double _t312 = _t128*_t311*_t45*nb;
  const double _t314 = _t225*_t45;
  const double _t315 = _t314*_t57;
  const double _t317 = ((params->omega) * (params->omega) * (params->omega));
  const double _t318 = _t181*params->m2;
  const double _t319 = _t178*_t318;
  const double _t321 = _t1*params->a;
  const double _t322 = _t12*_t69;
  const double _t324 = _t106*_t61;
  const double _t325 = my_piecewise3(_t17, 0, -0.256e3 / 0.9e1*_t249 + _t250);
  const double _t326 = _t19*_t190*_t69;
  const double _t327 = my_piecewise3(_t34, 0, _t243 - 0.256e3 / 0.9e1*_t326);
  const double _t330 = _t132*gaa;
  const double _t331 = _t128*_t36;
  const double _t334 = _t88*gbb;
  const double _t335 = _t25*_t325;
  const double _t336 = _t327*_t39;
  const double _t337 = -_t186*_t330 - _t206*_t334 + _t335 + _t336;
  const double _t339 = _t186*_t246;
  const double _t340 = _t187*_t334;
  const double _t341 = (0.1e1 / 0.4e1)*_t192;
  const double _t342 = (0.1e1 / 0.4e1)*_t196;
  const double _t346 = _t109*na;
  const double _t347 = (0.1e1 / 0.24e2)*_t305*_t31;
  const double _t348 = (0.8e1 / 0.3e1)*_t346;
  const double _t349 = my_piecewise3(_t17, 0, _t250);
  const double _t350 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t351 = _t187*gbb;
  const double _t352 = _t191*_t351;
  const double _t353 = my_piecewise3(_t34, 0, _t243 + _t248*(POW_1_3(nb) * POW_1_3(nb)) - 0.512e3 / 0.9e1*_t326);
  const double _t354 = _t25*_t349;
  const double _t355 = _t350*gbb;
  const double _t356 = _t355*_t37;
  const double _t357 = _t353*_t39;
  const double _t358 = -0.16e2 / 0.3e1*_t352 + _t354 + (0.88e2 / 0.9e1)*_t356 + _t357;
  const double _t359 = _t31*_t41;
  const double _t360 = _t304 + _t306;
  const double _t361 = _t216*_t31;
  const double _t362 = (0.1e1 / 0.4e1)*_t220;
  const double _t363 = _t104 - _t124;
  const double _t367 = _t222*_t23;
  const double _t368 = _t261*_t31;
  const double _t370 = _t222*_t71;
  const double _t376 = _t221*_t69;
  const double _t384 = (0.7e1 / 0.9e1)*_t57/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t386 = _t38*_t88;
  const double _t387 = (0.1e1 / 0.4e1)*_t230;
  const double _t389 = _t106*_t31;
  const double _t392 = _t231*_t69;
  const double _t394 = _t186*_t24;
  const double _t396 = _t195 - _t201;
  double _hc0[5];
  lyp_delta(p, _t2, _hc0);
  double _hc1[5];
  lyp_omega(p, _t2, _hc1);
  double _hc2[5];
  lypr_eta(p, _t2, _hc2);
  const double _t47 = _hc1[0]*_hc2[0];
  const double _t48 = _t46*_t47;
  const double _t49 = _t45*_t48;
  const double _t50 = _t49*nb;
  const double _t52 = 0.47e2 - 0.7e1*_hc0[0];
  const double _t53 = (0.1e1 / 0.18e2)*_t3*_t52;
  const double _t54 = _t53*nb;
  const double _t55 = _t54*na - 0.2e1 / 0.3e1;
  const double _t56 = _t13*_t55;
  const double _t65 = _hc0[0] - 0.11e2;
  const double _t76 = 0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0];
  const double _t84 = -_t12*_t56 + (0.1e1 / 0.8e1)*_t3*_t31*_t43*_t76*na*nb + (0.1e1 / 0.144e3)*_t3*_t31*_t65*_t75*na*nb - _t32*((0.2e1 / 0.3e1)*_t23*_t24*gaa - _t26*_t80 + (0.2e1 / 0.3e1)*_t37*_t38*gbb - _t40*_t83) - _t57*_t64;
  const double _t85 = params->a*(_hc1[0]*_t51*_t84 - _t11*na - _t50*na);
  const double _t107 = _t106*_t52;
  const double _t108 = (0.1e1 / 0.9e1)*_t107;
  const double _t110 = _hc0[1]*_t109;
  const double _t111 = _t110*nb;
  const double _t112 = -_t108*nb + (0.7e1 / 0.54e2)*_t111*na;
  const double _t113 = _t112 + _t54;
  const double _t114 = _t113*_t13;
  const double _t115 = _t43*_t76;
  const double _t117 = _t115*_t116;
  const double _t119 = _t118*_t65;
  const double _t121 = _t119*_t120;
  const double _t126 = _t125*_t76;
  const double _t127 = _t116*_t126;
  const double _t138 = _t137*_t65;
  const double _t139 = _t120*_t138;
  const double _t141 = (0.8e1 / 0.3e1)*_t55*_t69;
  const double _t142 = _t115*_t31;
  const double _t143 = _t106*_t142;
  const double _t144 = (0.1e1 / 0.4e1)*_t143;
  const double _t145 = _t106*_t119;
  const double _t146 = (0.1e1 / 0.72e2)*_t145;
  const double _t148 = _t111*_t147;
  const double _t151 = _t111*_t150;
  const double _t154 = _t12*_t141 - _t144*nb - _t146*nb - _t148*na + _t151*na + _t153*nb;
  const double _t155 = -_t114*_t12 + _t117*nb + _t121*nb - _t123*_t57 + _t127*_t57 + _t139*_t140 + _t154 - _t32*(-_t100*_t83 - _t102*_t103 - _t105*_t80 + (0.2e1 / 0.3e1)*_t23*_t79*_t89*gaa + (0.2e1 / 0.3e1)*_t24*_t94*gaa + (0.2e1 / 0.3e1)*_t38*_t88*gbb - _t91*gaa - _t98*_t99) - _t64*nb;
  const double _t167 = _t48*_t57;
  const double _t169 = (0.1e1 / 0.3e1)*_hc1[1];
  const double _t170 = _t168*_t169;
  const double _t184 = -0.7e1 / 0.3e1*_hc1[0]*_hc2[0]*_t109*_t45*na*nb - 0.1e1 / 0.3e1*_hc1[0]*_hc2[1]*_t45*_t69*na*nb - 0.2e1 / 0.3e1*_hc1[0]*_t168*_t176*_t178*_t84*params->m2*params->omega - 0.1e1 / 0.3e1*_hc1[1]*_hc2[0]*_t45*_t69*na*nb + _t170*_t51*_t84 + _t174*_t175 + (0.8e1 / 0.3e1)*_t175*_t183 - 0.8e1*_t6*_t8*_t95*na*nb;
  const double _t185 = params->a*(_hc1[0]*_t155*_t51 - _t11 - _t166*_t167 - _t184 - _t50);
  const double _t197 = _t112 + _t53*na;
  const double _t198 = _t13*_t197;
  const double _t203 = _t202*_t76;
  const double _t204 = _t116*_t203;
  const double _t211 = _t210*_t65;
  const double _t212 = _t120*_t211;
  const double _t213 = _t117*na - _t12*_t198 + _t121*na + _t140*_t212 + _t154 - _t200*_t57 + _t204*_t57 - _t32*(-_t103*_t193 + (0.2e1 / 0.3e1)*_t186*_t24*gaa + (0.2e1 / 0.3e1)*_t187*_t37*_t82*gbb - _t189*gbb + (0.2e1 / 0.3e1)*_t191*_t38*gbb - _t192*_t80 - _t194*_t99 - _t196*_t83) - _t64*na;
  const double _t219 = params->a*(_hc1[0]*_t213*_t51 - _t10*na - _t167*_t218 - _t184 - _t49*na);
  const double _t223 = (0.1e1 / 0.8e1)*_t222*_t23*_t3*_t31*_t76*nb + (0.1e1 / 0.144e3)*_t222*_t3*_t31*_t65*_t71*nb - _t32*(-_t220*_t80 + (0.2e1 / 0.3e1)*_t23*_t24) - _t56;
  const double _t224 = params->a*(_hc1[0]*_t223*_t51 - _t167*_t221);
  const double _t227 = _t226*_t47;
  const double _t228 = _hc1[0]*_t51;
  const double _t229 = params->a*(-_t227*_t57 - 0.2e1*_t228*_t56);
  const double _t235 = _t120*_t65;
  const double _t236 = _t234*_t235;
  const double _t237 = _t116*_t76;
  const double _t239 = _t237*_t238;
  const double _t240 = _t233*_t236 + _t239*na - _t32*(-_t230*_t83 + (0.2e1 / 0.3e1)*_t37*_t38) - _t56;
  const double _t241 = params->a*(_hc1[0]*_t240*_t51 - _t167*_t231);
  const double _t262 = _t261*_t52;
  const double _t264 = _hc0[2]*_t263;
  const double _t267 = _hc0[1]*_t266;
  const double _t268 = -0.1e1 / 0.3e1*_t252*_t52*na*nb + (0.7e1 / 0.162e3)*_t264 + (0.56e2 / 0.81e2)*_t267;
  const double _t270 = _t142*_t261;
  const double _t271 = _t119*_t261;
  const double _t272 = (0.1e1 / 0.216e3)*_t111;
  const double _t284 = _t234*_t272;
  const double _t287 = (0.88e2 / 0.9e1)*_t286*_t55;
  const double _t288 = (0.1e1 / 0.81e2)*_t267;
  const double _t289 = _t149*_t288;
  const double _t290 = (0.1e1 / 0.1296e4)*_t264;
  const double _t291 = _t149*_t290;
  const double _t294 = -0.1e1 / 0.81e2*_hc0[1]*_t265*_t31*_t75*na*nb - 0.1e1 / 0.1296e4*_hc0[2]*_t128*_t31*_t75*na*nb - 0.3e1 / 0.4e1*_t252*_t31*_t43*_t76*na*nb - 0.1e1 / 0.24e2*_t252*_t31*_t65*_t75*na*nb + _t287 + _t289 + _t291 + _t293;
  const double _t295 = _t155*_t51;
  const double _t296 = (0.2e1 / 0.3e1)*_hc1[1];
  const double _t297 = _t168*_t296;
  const double _t310 = _hc1[0]*_hc2[1];
  const double _t313 = _hc1[1]*_hc2[0];
  const double _t316 = _hc2[0]*_t57;
  const double _t320 = (0.1e1 / 0.9e1)*_hc1[0]*_hc2[2]*_t315 - 0.4e1 / 0.9e1*_hc1[0]*_t176*_t178*_t317*_t84*_t95*((params->m2) * (params->m2) * (params->m2)) + (0.8e1 / 0.9e1)*_hc1[0]*_t178*_t318*_t46*_t84 + (0.2e1 / 0.9e1)*_hc1[1]*_hc2[1]*_t315 + (0.4e1 / 0.9e1)*_hc1[1]*_t13*_t319*_t84 - 0.4e1 / 0.9e1*_hc1[1]*_t46*_t51*_t84 - 0.1e1 / 0.9e1*_hc1[2]*_t13*_t51*_t84 + (0.1e1 / 0.9e1)*_hc1[2]*_t314*_t316 - 0.64e2 / 0.9e1*_t171*_t265*_t8*na*nb*params->d + (0.16e2 / 0.9e1)*_t172*_t179*_t182*_t263 - 0.128e3 / 0.9e1*_t176*_t179*_t265*_t6*na*nb*params->m1*params->omega + (0.16e2 / 0.9e1)*_t176*_t180*_t225*_t317*_t57*((params->m1) * (params->m1) * (params->m1)) + _t253*_t57*_t9 + (0.8e1 / 0.9e1)*_t263*_t8*((params->d) * (params->d))/(_t5 * _t5 * _t5) + (0.70e2 / 0.9e1)*_t266*_t45*_t47 + _t310*_t312 + _t312*_t313;
  const double _t323 = _t110*na;
  const double _t328 = (0.1e1 / 0.432e3)*_t111;
  const double _t329 = _t234*_t328;
  const double _t332 = _t235*_t31;
  const double _t333 = _t332*_t57;
  const double _t338 = _t237*_t57;
  const double _t343 = _t213*_t51;
  const double _t344 = _t48*na;
  const double _t345 = _t48*nb;
  const double _t364 = _t237*nb;
  const double _t365 = _t235*_t275;
  const double _t366 = -_t114 + _t141;
  const double _t369 = (0.1e1 / 0.4e1)*_t76;
  const double _t371 = (0.1e1 / 0.72e2)*_t65;
  const double _t372 = _t31*_t328;
  const double _t373 = -_t367*_t368*_t369 + _t367*_t372 - _t368*_t370*_t371 - _t370*_t372;
  const double _t374 = _t170*_t51;
  const double _t375 = (0.1e1 / 0.3e1)*_t310*_t57;
  const double _t377 = _t169*_t316;
  const double _t378 = (0.7e1 / 0.3e1)*_t175*_t47;
  const double _t379 = _hc1[0]*_t319;
  const double _t380 = (0.2e1 / 0.3e1)*_t168*_t379;
  const double _t381 = _t221*_t378 - _t223*_t374 + _t223*_t380 + _t375*_t376 + _t376*_t377;
  const double _t382 = -0.16e2 / 0.3e1*_t55*_t69;
  const double _t383 = _t252*_t55;
  const double _t385 = _t296*_t383*_t51 + _t310*_t384 + _t313*_t384 - 0.4e1 / 0.3e1*_t379*_t383 + (0.35e2 / 0.3e1)*_t47*_t57/pow(_t1, 0.6e1);
  const double _t388 = _t237*na;
  const double _t390 = (0.1e1 / 0.432e3)*_t31*_t323;
  const double _t391 = -_t233*_t371*_t389 - _t233*_t390 - _t238*_t369*_t389 + _t238*_t390;
  const double _t393 = _t231*_t378 - _t240*_t374 + _t240*_t380 + _t375*_t392 + _t377*_t392;
  const double _t395 = _t141 - _t198;

  const double zk = _t85;
  const double dF_dna = _t1*_t185 + _t85;
  const double dF_dnb = _t1*_t219 + _t85;
  const double dF_dgaa = _t1*_t224;
  const double dF_dgab = _t1*_t229;
  const double dF_dgbb = _t1*_t241;
  const double d2F_dna2 = 0.2e1*_t185 + _t321*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t166*na*nb + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t45*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t166*_t69*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t45*_t69*nb + (0.4e1 / 0.3e1)*_hc1[0]*_t155*_t168*_t176*_t178*params->m2*params->omega + _hc1[0]*_t51*((0.1e1 / 0.216e3)*_hc0[1]*_t109*_t125*_t31*na*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t109*_t31*_t43*nb + (0.16e2 / 0.3e1)*_t113*_t12*_t69 - _t118*_t272 + (0.12e2 / 0.5e1)*_t122*_t59*_t60*_t95*na*nb + (0.1e1 / 0.4e1)*_t125*_t3*_t31*_t76*nb - _t126*_t277 - _t137*_t284 + (0.1e1 / 0.72e2)*_t137*_t3*_t31*_t65*nb - _t138*_t283 - _t269*((0.7e1 / 0.27e2)*_hc0[1]*_t109*nb - 0.2e1 / 0.9e1*_t262 - _t268) - 0.1e1 / 0.2e1*_t270 - 0.1e1 / 0.36e2*_t271 - _t273*_t274 + (0.1e1 / 0.8e1)*_t278*_t3*_t31*_t76*na*nb - _t285*(_t244 + _t251) - _t294 + (0.1e1 / 0.144e3)*_t3*_t31*_t65*na*nb*(-0.16e2 / 0.3e1*_t135*_t246 + _t25*my_piecewise3(_t17, 0, (0.704e3 / 0.9e1)*_t249 - 0.1936e4 / 0.9e1*_t281 + _t282) + (0.88e2 / 0.9e1)*_t256*_t71 + _t39*my_piecewise3(_t34, 0, _t280)) - _t32*(-0.1e1 / 0.2e1*_t100*_t102 - _t103*my_piecewise3(_t17, 0, -0.32e2*_t106 + _t258 + _t259) - 0.1e1 / 0.2e1*_t105*_t98 + (0.176e3 / 0.27e2)*_t23*_t245*gaa + (0.4e1 / 0.3e1)*_t23*_t89*_t98*gaa + (0.2e1 / 0.3e1)*_t24*_t251*gaa + (0.2e1 / 0.3e1)*_t244*_t38*gbb - 0.32e2 / 0.9e1*_t247 - _t255*_t83 - 0.22e2 / 0.9e1*_t257*_t79 - _t260*_t80 + (0.4e1 / 0.3e1)*_t79*_t89*_t94*gaa - _t99*my_piecewise3(_t34, 0, _t254)) + (0.12e2 / 0.5e1)*_t58*_t59*_t60*_t95*nb) + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t166*_t69*na*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t45*_t69*nb - 0.2e1*_t166*_t48*nb - _t167*(-0.2e1 / 0.3e1*_t158*_t303 + _t162*_t302*_t31 + _t164*_t307 - _t165*_t307 - 0.2e1 / 0.3e1*_t247*_t301 + _t255*_t42 + (0.11e2 / 0.9e1)*_t257*_t301 + _t260*_t33 - _t278*_t44 + _t300 + _t303*_t308) - _t173*_t299 - _t295*_t297 - _t298*_t309 - _t320 + 0.16e2*_t6*_t8*_t95*nb);
  const double d2F_dna_dnb = _t185 + _t219 + _t321*((0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t166*na*nb + (0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t218*na*nb + (0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t45*na + (0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t45*nb + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t166*_t69*na*nb + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t218*_t69*na*nb + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t45*_t69*na + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t45*_t69*nb + (0.2e1 / 0.3e1)*_hc1[0]*_t155*_t168*_t176*_t178*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t213*params->m2*params->omega + _hc1[0]*_t51*((0.8e1 / 0.3e1)*_t113*_t322 + _t117 + _t118*_t288 + _t118*_t290 + (0.1e1 / 0.24e2)*_t119*_t292 + _t121 - _t123*na + _t125*_t329 - 0.1e1 / 0.4e1*_t126*_t276 + _t127*na - _t137*_t329 - 0.1e1 / 0.72e2*_t138*_t276 + _t139*_t234 + (0.3e1 / 0.4e1)*_t142*_t292 - _t144 - _t146 - _t147*_t323 - _t148 + _t150*_t323 + _t151 + (0.6e1 / 0.5e1)*_t152*_t261 + _t153 + (0.8e1 / 0.3e1)*_t197*_t322 + (0.6e1 / 0.5e1)*_t199*_t324*nb - _t200*nb + _t202*_t329 - 0.1e1 / 0.4e1*_t203*_t276 + _t204*nb - _t210*_t329 - 0.1e1 / 0.72e2*_t211*_t276 + _t212*_t275 - _t269*((0.7e1 / 0.54e2)*_hc0[1]*_t109*na + (0.7e1 / 0.54e2)*_hc0[1]*_t109*nb - _t108 - 0.1e1 / 0.9e1*_t262 - _t268 + (0.1e1 / 0.18e2)*_t3*_t52) - 0.1e1 / 0.4e1*_t270 - 0.1e1 / 0.72e2*_t271 + (0.6e1 / 0.5e1)*_t274*_t324 - _t285*(_t325 + _t327) - _t287 - _t289 - _t291 - _t293 - _t32*((0.2e1 / 0.3e1)*_t102*_t187*_t37*gbb - _t102*_t342 - _t103*my_piecewise3(_t17, 0, -0.16e2*_t106 + _t259) + (0.2e1 / 0.3e1)*_t186*_t79*_t89*gaa + (0.2e1 / 0.3e1)*_t187*_t82*_t88*gbb - _t193*_t302 + (0.2e1 / 0.3e1)*_t194*_t23*_t89*gaa - _t194*_t308 + (0.2e1 / 0.3e1)*_t24*_t325*gaa + (0.2e1 / 0.3e1)*_t327*_t38*gbb - _t335*_t80 - _t336*_t83 - 0.16e2 / 0.9e1*_t339 - 0.16e2 / 0.9e1*_t340 - _t341*_t98 - _t99*my_piecewise3(_t34, 0, _t254 - 0.16e2*_t261)) + _t333*(-_t131*_t206*gbb - _t205*_t330 + _t25*my_piecewise3(_t17, 0, -0.968e3 / 0.9e1*_t281 + _t282) + _t39*my_piecewise3(_t34, 0, _t280 - 0.968e3 / 0.9e1*_t331)) + _t337*_t338 - _t64) + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t166*_t69*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t218*_t69*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t45*_t69*na + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t45*_t69*nb - _t10 - _t166*_t344 - _t167*(_t100*_t216*_t32 + _t105*_t217*_t32 - _t158*_t159*_t217 - _t159*_t162*_t214 - _t160*_t339 + _t162*_t196*_t32 + _t163*_t192*_t32 - _t215*_t340 + _t26*_t347 + _t300 + _t33*_t335 + _t336*_t42 - _t337*_t44 - _t347*_t40) - _t170*_t295 - _t170*_t343 - _t174*_t298 - _t174*_t346 - _t183*_t299 - _t183*_t348 - _t218*_t345 - _t320 - _t49 + 0.8e1*_t6*_t8*_t95*na + 0.8e1*_t6*_t8*_t95*nb);
  const double d2F_dnb2 = 0.2e1*_t219 + _t321*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t218*na*nb + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t45*na + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t218*_t69*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t45*_t69*na + (0.4e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t213*params->m2*params->omega + _hc1[0]*_t51*((0.1e1 / 0.216e3)*_hc0[1]*_t109*_t202*_t31*na*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t109*_t31*_t43*na - 0.1e1 / 0.216e3*_t118*_t323 + (0.16e2 / 0.3e1)*_t12*_t197*_t69 - 0.1e1 / 0.2e1*_t143 - 0.1e1 / 0.36e2*_t145 - _t199*_t273*na + (0.12e2 / 0.5e1)*_t199*_t59*_t60*_t95*na*nb + (0.1e1 / 0.4e1)*_t202*_t3*_t31*_t76*na - _t203*_t277 - _t210*_t284 + (0.1e1 / 0.72e2)*_t210*_t3*_t31*_t65*na - _t211*_t283 - _t269*((0.7e1 / 0.27e2)*_hc0[1]*_t109*na - 0.2e1 / 0.9e1*_t107 - _t268) - _t285*(_t349 + _t353) - _t294 + (0.1e1 / 0.8e1)*_t3*_t31*_t358*_t76*na*nb + (0.1e1 / 0.144e3)*_t3*_t31*_t65*na*nb*(-0.16e2 / 0.3e1*_t208*_t351 + _t25*my_piecewise3(_t17, 0, _t282) + (0.88e2 / 0.9e1)*_t355*_t74 + _t39*my_piecewise3(_t34, 0, _t280 + (0.704e3 / 0.9e1)*_t326 - 0.1936e4 / 0.9e1*_t331)) - _t32*(-_t103*my_piecewise3(_t17, 0, _t259) + (0.4e1 / 0.3e1)*_t187*_t191*_t82*gbb + (0.4e1 / 0.3e1)*_t187*_t193*_t37*gbb - 0.1e1 / 0.2e1*_t192*_t194 - 0.1e1 / 0.2e1*_t193*_t196 + (0.2e1 / 0.3e1)*_t24*_t349*gaa + (0.176e3 / 0.27e2)*_t350*_t37*gbb - 0.32e2 / 0.9e1*_t352 + (0.2e1 / 0.3e1)*_t353*_t38*gbb - _t354*_t80 - 0.22e2 / 0.9e1*_t356*_t82 - _t357*_t83 - _t99*my_piecewise3(_t34, 0, _t254 + _t258 - 0.32e2*_t261)) + (0.12e2 / 0.5e1)*_t58*_t59*_t60*_t95*na) + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t218*_t69*na*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t45*_t69*na - _t167*(_t164*_t360 - _t165*_t360 - 0.2e1 / 0.3e1*_t188*_t361*gbb + _t217*_t31*_t341 + _t300 + _t33*_t354 + _t342*_t361 - 0.2e1 / 0.3e1*_t352*_t359 + (0.11e2 / 0.9e1)*_t356*_t359 + _t357*_t42 - _t358*_t44) - _t173*_t348 - _t218*_t311*_t48 - _t297*_t343 - _t309*_t346 - _t320 + 0.16e2*_t6*_t8*_t95*na);
  const double d2F_dna_dgaa = _t224 + _t321*(-_t167*(-_t156 - _t160*_t90 + (0.1e1 / 0.8e1)*_t163*_t23*_t24*_t31 + (0.1e1 / 0.8e1)*_t24*_t30*_t31*_t94 - _t363*_t44) - _t221*_t345 + _t228*(_t220*_t364 + _t24*_t365*_t71 - _t32*(-_t104*_t80 + (0.2e1 / 0.3e1)*_t23*_t79*_t89 + (0.2e1 / 0.3e1)*_t24*_t94 - _t362*_t98 - _t91) + _t333*(-_t133 + _t136) + _t338*_t363 + _t366 + _t373) + _t381);
  const double d2F_dna_dgab = _t229 + _t321*(-_t226*_t47*nb + _t228*(-0.2e1*_t114 - _t382) + _t385);
  const double d2F_dna_dgbb = _t241 + _t321*(-_t167*(-_t156 + (0.1e1 / 0.8e1)*_t162*_t31*_t37*_t38 + (0.1e1 / 0.8e1)*_t31*_t38*_t41*_t88 - _t386*_t44) + _t228*(_t131*_t232*_t236 + _t232*_t388*_t88 + _t233*_t332 + _t239 - _t32*(-_t102*_t387 + (0.2e1 / 0.3e1)*_t38*_t88 - _t386*_t83) + _t366 + _t391) - _t231*_t345 + _t393);
  const double d2F_dnb_dgaa = _t224 + _t321*(-_t167*(-_t156 + (0.1e1 / 0.8e1)*_t186*_t24*_t30*_t31 + (0.1e1 / 0.8e1)*_t217*_t23*_t24*_t31 - _t394*_t44) - _t221*_t344 + _t228*(_t186*_t222*_t364 + _t205*_t222*_t365 + _t237*_t367 - _t32*((0.2e1 / 0.3e1)*_t186*_t24 - _t194*_t362 - _t394*_t80) + _t332*_t370 + _t373 + _t395) + _t381);
  const double d2F_dnb_dgab = _t229 + _t321*(-_t227*na + _t228*(-0.2e1*_t198 - _t382) + _t385);
  const double d2F_dnb_dgbb = _t241 + _t321*(-_t167*(-_t156 - _t188*_t215 + (0.1e1 / 0.8e1)*_t191*_t31*_t38*_t41 + (0.1e1 / 0.8e1)*_t216*_t31*_t37*_t38 - _t396*_t44) + _t228*(_t230*_t388 + _t236*_t38*_t74 - _t32*((0.2e1 / 0.3e1)*_t187*_t37*_t82 - _t189 + (0.2e1 / 0.3e1)*_t191*_t38 - _t193*_t387 - _t195*_t83) + _t333*(-_t207 + _t209) + _t338*_t396 + _t391 + _t395) - _t231*_t344 + _t393);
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
  const gga_c_lypr_params *params = (const gga_c_lypr_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = (0.1e1 / (_t1 * _t1));
  const double _t4 = 0.4e1*_t3;
  const double _t5 = _t2*params->d + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t2*params->omega;
  const double _t8 = erfc(_t7*params->m1);
  const double _t9 = _t6*_t8;
  const double _t10 = _t4*_t9;
  const double _t11 = _t10*nb;
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t13 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t14 = (0.7e1 / 0.6e1)*_t13;
  const double _t15 = (0.1e1 / (_t1));
  const double _t16 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t17 = _t15*(-_t16 + 0.2e1*na) <= 0;
  const double _t18 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t19 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t20 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t21 = _t19*_t20;
  const double _t22 = 0.4e1*_t13;
  const double _t23 = my_piecewise3(_t17, _t18, _t21*_t22);
  const double _t24 = (0.1e1 / (_t20));
  const double _t25 = _t24*gaa;
  const double _t26 = _t23*_t25;
  const double _t27 = na - nb;
  const double _t28 = (0.1e1 / 0.6e1)*_t15;
  const double _t29 = _t27*_t28;
  const double _t30 = _t29 + 0.7e1 / 0.6e1;
  const double _t31 = M_CBRT2;
  const double _t32 = (0.1e1 / 0.8e1)*_t31;
  const double _t33 = _t30*_t32;
  const double _t34 = _t15*(-_t16 + 0.2e1*nb) <= 0;
  const double _t35 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t36 = _t19*_t35;
  const double _t37 = my_piecewise3(_t34, _t18, _t22*_t36);
  const double _t38 = (0.1e1 / (_t35));
  const double _t39 = _t38*gbb;
  const double _t40 = _t37*_t39;
  const double _t41 = 0.7e1 / 0.6e1 - _t29;
  const double _t42 = _t32*_t41;
  const double _t43 = _t26 + _t40;
  const double _t44 = (0.7e1 / 0.48e2)*_t31;
  const double _t45 = _t12*_t14 + _t26*_t33 + _t40*_t42 - _t43*_t44;
  const double _t46 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t51 = erfc(_t7*params->m2);
  const double _t57 = _t23 + _t37;
  const double _t58 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t59 = (M_PI * M_CBRTPI);
  const double _t60 = _t58*_t59;
  const double _t61 = _t3*_t60;
  const double _t62 = (0.3e1 / 0.5e1)*_t61;
  const double _t63 = _t57*_t62;
  const double _t64 = na*nb;
  const double _t66 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t67 = (na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t68 = _t19*_t67;
  const double _t69 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t70 = 0.8e1*_t69;
  const double _t71 = my_piecewise3(_t17, _t66, _t68*_t70);
  const double _t72 = (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t73 = _t19*_t72;
  const double _t74 = my_piecewise3(_t34, _t66, _t70*_t73);
  const double _t75 = _t25*_t71 + _t39*_t74;
  const double _t77 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t78 = (nb * nb);
  const double _t79 = my_piecewise3(_t34, _t77, _t4*_t78);
  const double _t80 = (0.1e1 / 0.4e1)*_t79;
  const double _t81 = (na * na);
  const double _t82 = my_piecewise3(_t17, _t77, _t4*_t81);
  const double _t83 = (0.1e1 / 0.4e1)*_t82;
  const double _t86 = (0.32e2 / 0.3e1)*_t69;
  const double _t87 = _t36*_t86;
  const double _t88 = my_piecewise3(_t34, 0, -_t87);
  const double _t89 = (0.1e1 / (_t67));
  const double _t90 = _t23*_t89;
  const double _t91 = (0.16e2 / 0.9e1)*_t90;
  const double _t92 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t93 = _t21*_t86;
  const double _t94 = my_piecewise3(_t17, 0, (0.32e2 / 0.3e1)*_t13*_t19*_t92 - _t93);
  const double _t95 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t96 = 0.8e1*_t95;
  const double _t97 = _t78*_t96;
  const double _t98 = my_piecewise3(_t34, 0, -_t97);
  const double _t99 = (0.1e1 / 0.4e1)*_t98;
  const double _t100 = _t39*_t88;
  const double _t101 = _t81*_t96;
  const double _t102 = my_piecewise3(_t17, 0, -_t101 + 0.8e1*_t3*na);
  const double _t103 = (0.1e1 / 0.4e1)*_t102;
  const double _t104 = _t24*_t94;
  const double _t105 = _t104*gaa;
  const double _t109 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t115 = _t3*_t32;
  const double _t117 = _t31*_t75;
  const double _t119 = (0.1e1 / 0.144e3)*_t3;
  const double _t121 = _t88 + _t94;
  const double _t122 = _t62*_t64;
  const double _t123 = (0.8e1 / 0.3e1)*_t90;
  const double _t124 = _t100 + _t105 - _t123*gaa;
  const double _t126 = _t115*_t64;
  const double _t127 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t128 = (0.88e2 / 0.3e1)*_t127;
  const double _t129 = _t128*_t73;
  const double _t130 = my_piecewise3(_t34, 0, -_t129);
  const double _t131 = (0.8e1 / 0.3e1)*_t89;
  const double _t132 = _t131*_t71;
  const double _t133 = _t128*_t68;
  const double _t134 = my_piecewise3(_t17, 0, -_t133 + (0.88e2 / 0.3e1)*_t19*_t20*_t69);
  const double _t135 = _t134*_t24;
  const double _t136 = _t130*_t39 - _t132*gaa + _t135*gaa;
  const double _t138 = _t119*_t31;
  const double _t139 = _t138*_t64;
  const double _t141 = _t31*_t95;
  const double _t148 = _t31*_t43;
  const double _t150 = _t57*_t60;
  const double _t151 = _t150*_t95;
  const double _t152 = (0.6e1 / 0.5e1)*_t151;
  const double _t155 = (0.28e2 / 0.9e1)*_t69;
  const double _t156 = -_t12*_t155;
  const double _t157 = (0.1e1 / 0.3e1)*_t31;
  const double _t158 = _t157*_t30;
  const double _t159 = _t158*_t90;
  const double _t160 = (0.1e1 / 0.6e1)*_t27*_t3;
  const double _t161 = _t160 - _t28;
  const double _t162 = -_t161;
  const double _t163 = _t162*_t32;
  const double _t164 = _t161*_t32;
  const double _t165 = _t100*_t42 + _t105*_t33 - _t124*_t44 + _t156 - _t159*gaa + _t163*_t26 + _t164*_t40;
  const double _t168 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t172 = (0.4e1 / 0.3e1)*_t64;
  const double _t173 = (0.1e1 / (_t5 * _t5));
  const double _t174 = _t173*params->d;
  const double _t175 = _t109*_t174;
  const double _t176 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t177 = ((params->omega) * (params->omega))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t178 = exp(-_t177*((params->m2) * (params->m2)));
  const double _t179 = _t176*params->omega;
  const double _t180 = _t109*_t179*params->m1;
  const double _t181 = (0.8e1 / 0.3e1)*_t180;
  const double _t182 = exp(-_t177*((params->m1) * (params->m1)));
  const double _t183 = _t182*_t6;
  const double _t184 = _t183*_t64;
  const double _t187 = my_piecewise3(_t17, 0, -_t93);
  const double _t188 = (0.1e1 / (_t72));
  const double _t189 = _t188*_t37;
  const double _t190 = (0.16e2 / 0.9e1)*_t189;
  const double _t191 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t192 = my_piecewise3(_t34, 0, (0.32e2 / 0.3e1)*_t13*_t19*_t191 - _t87);
  const double _t193 = _t187*_t25;
  const double _t194 = my_piecewise3(_t17, 0, -_t101);
  const double _t195 = (0.1e1 / 0.4e1)*_t194;
  const double _t196 = my_piecewise3(_t34, 0, 0.8e1*_t3*nb - _t97);
  const double _t197 = (0.1e1 / 0.4e1)*_t196;
  const double _t198 = _t192*_t38;
  const double _t199 = _t198*gbb;
  const double _t202 = _t187 + _t192;
  const double _t203 = (0.8e1 / 0.3e1)*_t189;
  const double _t204 = _t193 + _t199 - _t203*gbb;
  const double _t206 = my_piecewise3(_t17, 0, -_t133);
  const double _t207 = (0.8e1 / 0.3e1)*_t188;
  const double _t208 = _t207*_t74;
  const double _t209 = my_piecewise3(_t34, 0, -_t129 + (0.88e2 / 0.3e1)*_t19*_t35*_t69);
  const double _t210 = _t209*_t38;
  const double _t211 = _t206*_t25 - _t208*gbb + _t210*gbb;
  const double _t214 = _t157*_t41;
  const double _t215 = _t189*_t214;
  const double _t216 = _t160 + _t28;
  const double _t217 = -_t216;
  const double _t218 = _t217*_t32;
  const double _t219 = _t216*_t32;
  const double _t220 = _t156 + _t193*_t33 + _t199*_t42 - _t204*_t44 - _t215*gbb + _t218*_t26 + _t219*_t40;
  const double _t224 = _t23*_t24;
  const double _t225 = _t14 + _t224*_t33 - _t224*_t44;
  const double _t228 = (0.1e1 / (_t92));
  const double _t231 = pow(_t1, -0.5e1);
  const double _t237 = _t37*_t38;
  const double _t238 = _t14 + _t237*_t42 - _t237*_t44;
  const double _t242 = (0.1e1 / (_t191));
  const double _t243 = _t242*_t74;
  const double _t246 = _t242*_t37;
  const double _t250 = (0.352e3 / 0.9e1)*_t127;
  const double _t251 = _t250*_t36;
  const double _t252 = my_piecewise3(_t34, 0, _t251);
  const double _t253 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t254 = _t89*_t94;
  const double _t255 = (0.32e2 / 0.9e1)*_t254;
  const double _t256 = (POW_1_3(na) * POW_1_3(na));
  const double _t257 = _t19*_t256;
  const double _t258 = (0.160e3 / 0.9e1)*_t13;
  const double _t259 = _t19*_t92;
  const double _t260 = _t259*_t69;
  const double _t261 = _t21*_t250;
  const double _t262 = my_piecewise3(_t17, 0, _t257*_t258 - 0.512e3 / 0.9e1*_t260 + _t261);
  const double _t263 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t264 = 0.24e2*_t263;
  const double _t265 = _t264*_t78;
  const double _t266 = my_piecewise3(_t34, 0, _t265);
  const double _t267 = (0.1e1 / 0.4e1)*_t26;
  const double _t268 = _t252*_t39;
  const double _t269 = _t23*_t253;
  const double _t270 = (0.22e2 / 0.9e1)*_t79;
  const double _t271 = _t269*_t270;
  const double _t272 = (0.1e1 / 0.2e1)*_t102;
  const double _t273 = (0.1e1 / 0.2e1)*_t98;
  const double _t274 = 0.8e1*_t3;
  const double _t275 = 0.32e2*_t95;
  const double _t276 = _t264*_t81;
  const double _t277 = my_piecewise3(_t17, 0, _t274 - _t275*na + _t276);
  const double _t278 = (0.1e1 / 0.4e1)*_t40;
  const double _t279 = _t24*_t262;
  const double _t280 = _t279*gaa;
  const double _t285 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t296 = (0.6e1 / 0.5e1)*_t61;
  const double _t297 = _t121*_t296;
  const double _t298 = (0.1e1 / 0.2e1)*_t141;
  const double _t299 = _t298*_t64;
  const double _t300 = (0.88e2 / 0.9e1)*_t269;
  const double _t301 = (0.16e2 / 0.3e1)*_t254;
  const double _t302 = _t268 + _t280 + _t300*gaa - _t301*gaa;
  const double _t303 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t304 = (0.1232e4 / 0.9e1)*_t303;
  const double _t305 = _t304*_t73;
  const double _t306 = my_piecewise3(_t34, 0, _t305);
  const double _t307 = (0.88e2 / 0.9e1)*_t253;
  const double _t308 = _t307*_t71;
  const double _t309 = (0.16e2 / 0.3e1)*_t89;
  const double _t310 = _t134*_t309;
  const double _t311 = _t127*_t21;
  const double _t312 = _t304*_t68;
  const double _t313 = my_piecewise3(_t17, 0, (0.704e3 / 0.9e1)*_t260 - 0.1936e4 / 0.9e1*_t311 + _t312);
  const double _t314 = _t24*_t313;
  const double _t315 = _t306*_t39 + _t308*gaa - _t310*gaa + _t314*gaa;
  const double _t316 = (0.1e1 / 0.36e2)*_t141;
  const double _t318 = _t136*_t31;
  const double _t320 = _t252 + _t262;
  const double _t330 = _t263*na;
  const double _t331 = _t150*_t330;
  const double _t332 = (0.18e2 / 0.5e1)*_t331;
  const double _t333 = _t332*nb;
  const double _t337 = 0.2e1*nb;
  const double _t338 = (0.8e1 / 0.3e1)*_t8;
  const double _t339 = _t175*_t338;
  const double _t340 = (0.308e3 / 0.27e2)*_t127;
  const double _t341 = _t12*_t340;
  const double _t342 = _t30*_t31;
  const double _t343 = (0.11e2 / 0.9e1)*_t342;
  const double _t344 = _t269*_t343;
  const double _t345 = (0.1e1 / 0.4e1)*_t100;
  const double _t346 = _t161*_t31;
  const double _t347 = (0.2e1 / 0.3e1)*_t90;
  const double _t348 = _t162*_t31;
  const double _t349 = (0.1e1 / 0.3e1)*_t3;
  const double _t350 = (0.1e1 / 0.3e1)*_t27*_t95;
  const double _t351 = -_t349 + _t350;
  const double _t352 = _t26*_t32;
  const double _t353 = -_t351;
  const double _t354 = _t32*_t40;
  const double _t355 = (0.2e1 / 0.3e1)*_t342;
  const double _t356 = _t254*_t355;
  const double _t357 = (0.1e1 / 0.4e1)*_t105;
  const double _t358 = _t268*_t42 + _t280*_t33 - _t302*_t44 + _t341 + _t344*gaa + _t345*_t346 - _t347*_t348*gaa + _t348*_t357 + _t351*_t352 + _t353*_t354 - _t356*gaa;
  const double _t360 = (0.16e2 / 0.3e1)*_t183;
  const double _t361 = _t180*_t360;
  const double _t362 = _t264*_t9;
  const double _t364 = _t45*nb;
  const double _t366 = 0.2e1*na;
  const double _t367 = _t127*_t366;
  const double _t370 = _t45*_t64;
  const double _t371 = _t231*_t370;
  const double _t378 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t379 = ((params->d) * (params->d));
  const double _t380 = _t378*_t379;
  const double _t381 = _t127*_t380;
  const double _t382 = (0.8e1 / 0.9e1)*_t381;
  const double _t385 = ((params->m2) * (params->m2) * (params->m2));
  const double _t386 = ((params->omega) * (params->omega) * (params->omega));
  const double _t388 = _t179*params->m2;
  const double _t392 = (0.8e1 / 0.9e1)*_t46;
  const double _t393 = _t231*_t64;
  const double _t394 = ((params->m1) * (params->m1) * (params->m1));
  const double _t395 = _t176*_t386;
  const double _t396 = _t394*_t395;
  const double _t397 = _t179*params->m1;
  const double _t398 = _t182*_t397;
  const double _t399 = _t174*_t398;
  const double _t400 = (0.16e2 / 0.9e1)*_t64;
  const double _t407 = _t117*na;
  const double _t409 = _t62*na;
  const double _t410 = _t202*nb;
  const double _t413 = _t60*_t95;
  const double _t414 = _t202*_t413;
  const double _t415 = (0.6e1 / 0.5e1)*_t64;
  const double _t416 = _t121*_t413;
  const double _t417 = _t31*nb;
  const double _t418 = _t330*_t417;
  const double _t419 = (0.3e1 / 0.4e1)*_t418;
  const double _t422 = my_piecewise3(_t17, 0, -0.256e3 / 0.9e1*_t260 + _t261);
  const double _t423 = _t19*_t191;
  const double _t424 = _t423*_t69;
  const double _t425 = my_piecewise3(_t34, 0, _t251 - 0.256e3 / 0.9e1*_t424);
  const double _t426 = _t422 + _t425;
  const double _t427 = _t204*_t31;
  const double _t428 = _t211*_t31;
  const double _t432 = (0.1e1 / 0.72e2)*_t141;
  const double _t436 = (0.1e1 / 0.4e1)*_t141;
  const double _t437 = _t436*_t64;
  const double _t439 = _t141*_t64;
  const double _t440 = _t131*_t206;
  const double _t441 = _t130*_t207;
  const double _t442 = my_piecewise3(_t17, 0, -0.968e3 / 0.9e1*_t311 + _t312);
  const double _t443 = _t24*_t442;
  const double _t444 = _t127*_t36;
  const double _t445 = my_piecewise3(_t34, 0, _t305 - 0.968e3 / 0.9e1*_t444);
  const double _t446 = _t38*_t445;
  const double _t447 = -_t440*gaa - _t441*gbb + _t443*gaa + _t446*gbb;
  const double _t449 = _t131*_t187;
  const double _t450 = _t207*_t88;
  const double _t451 = _t24*_t422;
  const double _t452 = _t451*gaa;
  const double _t453 = _t38*_t425;
  const double _t454 = _t453*gbb;
  const double _t455 = -_t449*gaa - _t450*gbb + _t452 + _t454;
  const double _t457 = (0.16e2 / 0.9e1)*_t89;
  const double _t458 = _t187*_t457;
  const double _t459 = (0.16e2 / 0.9e1)*_t188;
  const double _t460 = _t459*_t88;
  const double _t461 = 0.16e2*_t95;
  const double _t462 = my_piecewise3(_t34, 0, _t265 - _t461*nb);
  const double _t463 = my_piecewise3(_t17, 0, _t276 - _t461*na);
  const double _t465 = _t8*na;
  const double _t466 = (0.4e1 / 0.3e1)*_t175;
  const double _t467 = _t8*nb;
  const double _t468 = (0.1e1 / 0.24e2)*_t141;
  const double _t469 = _t26*_t468;
  const double _t470 = _t40*_t468;
  const double _t471 = _t187*_t89;
  const double _t472 = _t471*gaa;
  const double _t473 = _t88*gbb;
  const double _t474 = _t188*_t473;
  const double _t475 = _t90*gaa;
  const double _t476 = _t157*_t217;
  const double _t477 = _t189*gbb;
  const double _t478 = _t157*_t161;
  const double _t479 = _t100*_t219 + _t105*_t218 - _t158*_t472 + _t163*_t193 + _t164*_t199 - _t214*_t474 + _t27*_t469 - _t27*_t470 + _t33*_t452 + _t341 + _t42*_t454 - _t44*_t455 - _t475*_t476 - _t477*_t478;
  const double _t480 = _t183*na;
  const double _t481 = _t183*nb;
  const double _t483 = _t1*params->a;
  const double _t484 = my_piecewise3(_t17, 0, _t261);
  const double _t485 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t486 = _t188*_t192;
  const double _t487 = (0.32e2 / 0.9e1)*_t486;
  const double _t488 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t489 = _t19*_t488;
  const double _t490 = my_piecewise3(_t34, 0, _t251 + _t258*_t489 - 0.512e3 / 0.9e1*_t424);
  const double _t491 = _t25*_t484;
  const double _t492 = my_piecewise3(_t17, 0, _t276);
  const double _t493 = _t37*_t485;
  const double _t494 = (0.22e2 / 0.9e1)*_t493;
  const double _t495 = _t494*_t82;
  const double _t496 = (0.1e1 / 0.2e1)*_t196;
  const double _t497 = (0.1e1 / 0.2e1)*_t194;
  const double _t498 = my_piecewise3(_t34, 0, _t265 + _t274 - _t275*nb);
  const double _t499 = _t38*_t490;
  const double _t500 = _t499*gbb;
  const double _t503 = _t202*_t296;
  const double _t504 = (0.88e2 / 0.9e1)*_t493;
  const double _t505 = (0.16e2 / 0.3e1)*_t486;
  const double _t506 = _t491 + _t500 + _t504*gbb - _t505*gbb;
  const double _t507 = my_piecewise3(_t17, 0, _t312);
  const double _t508 = (0.88e2 / 0.9e1)*_t485;
  const double _t509 = _t508*_t74;
  const double _t510 = (0.16e2 / 0.3e1)*_t188;
  const double _t511 = _t209*_t510;
  const double _t512 = my_piecewise3(_t34, 0, _t305 + (0.704e3 / 0.9e1)*_t424 - 0.1936e4 / 0.9e1*_t444);
  const double _t513 = _t38*_t512;
  const double _t514 = _t25*_t507 + _t509*gbb - _t511*gbb + _t513*gbb;
  const double _t515 = _t484 + _t490;
  const double _t516 = _t515*_t62;
  const double _t518 = _t31*_t41;
  const double _t519 = (0.11e2 / 0.9e1)*_t518;
  const double _t520 = _t493*_t519;
  const double _t521 = (0.1e1 / 0.4e1)*_t193;
  const double _t522 = _t217*_t31;
  const double _t523 = _t349 + _t350;
  const double _t524 = (0.2e1 / 0.3e1)*_t189;
  const double _t525 = _t216*_t31;
  const double _t526 = -_t523;
  const double _t527 = (0.2e1 / 0.3e1)*_t518;
  const double _t528 = _t486*_t527;
  const double _t529 = (0.1e1 / 0.4e1)*_t199;
  const double _t530 = _t33*_t491 + _t341 + _t352*_t523 + _t354*_t526 + _t42*_t500 - _t44*_t506 + _t520*gbb + _t521*_t522 - _t524*_t525*gbb + _t525*_t529 - _t528*gbb;
  const double _t532 = (0.1e1 / 0.4e1)*_t224;
  const double _t533 = _t104 - _t123;
  const double _t535 = -_t132 + _t135;
  const double _t537 = _t24*_t71;
  const double _t539 = _t228*_t23;
  const double _t541 = _t141*nb;
  const double _t542 = (0.1e1 / 0.4e1)*_t541;
  const double _t543 = _t228*_t71;
  const double _t545 = (0.1e1 / 0.72e2)*_t541;
  const double _t549 = -_t155 - _t159 + (0.1e1 / 0.8e1)*_t162*_t23*_t24*_t31 + (0.1e1 / 0.8e1)*_t24*_t30*_t31*_t94 - _t44*_t533;
  const double _t552 = _t225*_t64;
  const double _t556 = _t178*_t388;
  const double _t564 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t565 = pow(_t1, -0.6e1);
  const double _t566 = _t565*_t64;
  const double _t569 = _t38*_t88;
  const double _t570 = (0.1e1 / 0.4e1)*_t237;
  const double _t572 = _t242*_t88;
  const double _t574 = _t130*_t242;
  const double _t583 = -_t155 + (0.1e1 / 0.8e1)*_t161*_t31*_t37*_t38 + (0.1e1 / 0.8e1)*_t31*_t38*_t41*_t88 - _t44*_t569;
  const double _t584 = _t238*_t64;
  const double _t587 = _t187*_t24;
  const double _t588 = _t187*_t228;
  const double _t589 = _t206*_t228;
  const double _t592 = -_t155 + (0.1e1 / 0.8e1)*_t187*_t24*_t30*_t31 + (0.1e1 / 0.8e1)*_t217*_t23*_t24*_t31 - _t44*_t587;
  const double _t596 = _t198 - _t203;
  const double _t597 = -_t208 + _t210;
  const double _t598 = _t38*_t74;
  const double _t600 = -_t155 + (0.1e1 / 0.8e1)*_t192*_t31*_t38*_t41 - _t215 + (0.1e1 / 0.8e1)*_t216*_t31*_t37*_t38 - _t44*_t596;
  const double _t602 = (0.4928e4 / 0.27e2)*_t303;
  const double _t603 = _t36*_t602;
  const double _t604 = my_piecewise3(_t34, 0, -_t603);
  const double _t605 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t606 = _t605*gaa;
  const double _t607 = _t23*_t606;
  const double _t608 = _t262*gaa;
  const double _t609 = 0.96e2*_t231;
  const double _t610 = _t609*_t78;
  const double _t611 = _t39*_t604;
  const double _t612 = _t257*_t69;
  const double _t613 = _t21*_t602;
  const double _t614 = my_piecewise3(_t17, 0, (0.2816e4 / 0.9e1)*_t127*_t19*_t92 + (0.320e3 / 0.27e2)*_t13*_t19/POW_1_3(na) - 0.1280e4 / 0.9e1*_t612 - _t613);
  const double _t615 = _t253*gaa;
  const double _t616 = _t615*_t94;
  const double _t617 = 0.48e2*_t95;
  const double _t618 = _t609*_t81;
  const double _t619 = _t25*_t614;
  const double _t620 = _t263*nb;
  const double _t624 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t625 = _t624*_t64;
  const double _t628 = _t12*_t13;
  const double _t631 = _t150*_t620;
  const double _t632 = (0.9e1 / 0.5e1)*_t61;
  const double _t636 = _t318*nb;
  const double _t640 = _t32*_t75;
  const double _t641 = _t3*_t31;
  const double _t642 = _t641*nb;
  const double _t644 = _t124*_t417;
  const double _t648 = _t416*nb;
  const double _t649 = (0.54e2 / 0.5e1)*_t60;
  const double _t650 = _t330*nb;
  const double _t651 = _t121*_t650;
  const double _t653 = (0.3e1 / 0.4e1)*_t439;
  const double _t656 = _t124*_t31;
  const double _t657 = _t315*_t64;
  const double _t660 = 0.8e1*_t89;
  const double _t661 = -0.1232e4 / 0.27e2*_t607 - _t608*_t660 + _t611 + (0.88e2 / 0.3e1)*_t616 + _t619;
  const double _t662 = _t302*_t64;
  const double _t663 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t664 = (0.20944e5 / 0.27e2)*_t663;
  const double _t665 = _t664*_t73;
  const double _t666 = _t127*_t259;
  const double _t667 = _t664*_t68;
  const double _t669 = _t320*_t413;
  const double _t670 = (0.18e2 / 0.5e1)*_t64;
  const double _t671 = _t12*_t303;
  const double _t677 = 0.72e2*_t9;
  const double _t679 = 0.6e1*_t127;
  const double _t681 = _t231*_t364;
  const double _t686 = _t127*nb;
  const double _t687 = _t338*_t380;
  const double _t689 = -0.4312e4 / 0.81e2*_t671;
  const double _t690 = _t263*_t27;
  const double _t691 = _t690 - _t95;
  const double _t692 = (0.3e1 / 0.8e1)*_t31;
  const double _t693 = _t348*gaa;
  const double _t694 = _t31*_t351;
  const double _t695 = _t165*_t64;
  const double _t698 = _t231*_t695;
  const double _t706 = _t231*_t396;
  const double _t707 = _t360*_t706;
  const double _t708 = _t399*_t686;
  const double _t710 = pow(params->omega, 0.5e1);
  const double _t711 = _t385*_t395;
  const double _t714 = _t252*gbb;
  const double _t715 = _t422*gaa;
  const double _t716 = _t715*_t89;
  const double _t717 = my_piecewise3(_t34, 0, (0.2816e4 / 0.27e2)*_t127*_t19*_t191 - _t603);
  const double _t718 = my_piecewise3(_t17, 0, (0.5632e4 / 0.27e2)*_t127*_t19*_t92 - 0.1280e4 / 0.27e2*_t612 - _t613);
  const double _t719 = _t187*_t615;
  const double _t720 = (0.1e1 / 0.2e1)*_t463;
  const double _t721 = _t39*_t717;
  const double _t722 = (0.1e1 / 0.2e1)*_t462;
  const double _t723 = _t25*_t718;
  const double _t728 = (0.176e3 / 0.9e1)*_t127;
  const double _t730 = (0.88e2 / 0.9e1)*_t127;
  const double _t731 = (0.8e1 / 0.3e1)*_t69;
  const double _t732 = (0.1e1 / 0.72e2)*_t641;
  const double _t733 = _t296*_t426;
  const double _t738 = (0.1e1 / 0.4e1)*_t641;
  const double _t745 = (0.36e2 / 0.5e1)*_t60;
  const double _t746 = _t330*_t410;
  const double _t747 = (0.18e2 / 0.5e1)*_t60;
  const double _t748 = _t656*na;
  const double _t749 = _t427*na;
  const double _t750 = _t307*gaa;
  const double _t751 = _t187*_t750 - _t207*_t714 - _t309*_t715 + _t721 + _t723;
  const double _t753 = _t31*_t330;
  const double _t755 = _t428*na;
  const double _t756 = _t318*na;
  const double _t761 = (0.12e2 / 0.5e1)*na;
  const double _t762 = (0.12e2 / 0.5e1)*_t413;
  const double _t764 = _t447*_t64;
  const double _t771 = _t127*_t45;
  const double _t774 = 0.4e1*_t127;
  const double _t775 = _t45*na;
  const double _t776 = _t231*_t775;
  const double _t781 = (0.16e2 / 0.9e1)*_t381;
  const double _t782 = (0.1e1 / 0.12e2)*_t141;
  const double _t783 = _t27*_t782;
  const double _t784 = (0.2e1 / 0.9e1)*_t141*_t27;
  const double _t785 = _t188*_t214;
  const double _t786 = (0.2e1 / 0.3e1)*_t472;
  const double _t787 = (0.2e1 / 0.3e1)*_t346;
  const double _t788 = _t690 - 0.1e1 / 0.3e1*_t95;
  const double _t789 = _t522*gaa;
  const double _t790 = (0.1e1 / 0.4e1)*_t348;
  const double _t791 = (0.1e1 / 0.4e1)*_t31;
  const double _t792 = _t161*_t791;
  const double _t797 = _t220*_t64;
  const double _t798 = _t231*_t797;
  const double _t801 = (0.16e2 / 0.9e1)*_t706;
  const double _t802 = (0.32e2 / 0.9e1)*_t706;
  const double _t803 = _t127*na;
  const double _t804 = _t399*_t803;
  const double _t806 = _t484*gaa;
  const double _t807 = my_piecewise3(_t17, 0, (0.2816e4 / 0.27e2)*_t127*_t19*_t92 - _t613);
  const double _t808 = _t425*gbb;
  const double _t809 = _t188*_t808;
  const double _t810 = _t489*_t69;
  const double _t811 = my_piecewise3(_t34, 0, (0.5632e4 / 0.27e2)*_t127*_t19*_t191 - _t603 - 0.1280e4 / 0.27e2*_t810);
  const double _t812 = _t473*_t485;
  const double _t813 = _t25*_t807;
  const double _t814 = _t39*_t811;
  const double _t824 = -_t131*_t806 + _t473*_t508 - _t510*_t808 + _t813 + _t814;
  const double _t825 = _t510*gbb;
  const double _t826 = _t127*_t423;
  const double _t827 = _t413*_t515;
  const double _t830 = _t45*_t774;
  const double _t833 = _t493*gbb;
  const double _t834 = _t217*_t791;
  const double _t835 = _t486*gbb;
  const double _t836 = _t216*_t791;
  const double _t837 = _t165*nb;
  const double _t844 = my_piecewise3(_t17, 0, -_t613);
  const double _t845 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t846 = _t845*gbb;
  const double _t847 = _t37*_t846;
  const double _t848 = _t25*_t844;
  const double _t849 = my_piecewise3(_t34, 0, (0.2816e4 / 0.9e1)*_t127*_t19*_t191 + (0.320e3 / 0.27e2)*_t13*_t19/POW_1_3(nb) - _t603 - 0.1280e4 / 0.9e1*_t810);
  const double _t850 = _t485*gbb;
  const double _t851 = _t192*_t850;
  const double _t852 = _t39*_t849;
  const double _t857 = _t641*na;
  const double _t859 = 0.8e1*_t188*gbb;
  const double _t860 = -_t490*_t859 - 0.1232e4 / 0.27e2*_t847 + _t848 + (0.88e2 / 0.3e1)*_t851 + _t852;
  const double _t861 = _t45*_t679;
  const double _t862 = _t690 + _t95;
  const double _t863 = _t31*_t526;
  const double _t866 = _t535*_t64;
  const double _t868 = (0.1e1 / 0.36e2)*_t541;
  const double _t869 = _t279 + _t300 - _t301;
  const double _t872 = _t31*_t539;
  const double _t873 = _t31*_t543;
  const double _t876 = _t224*_t32;
  const double _t880 = _t231*_t552;
  const double _t890 = _t64/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t891 = (0.7e1 / 0.27e2)*_t890;
  const double _t892 = (0.238e3 / 0.27e2)/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t895 = _t252*_t38;
  const double _t898 = _t574*na;
  const double _t899 = _t246*_t31;
  const double _t900 = _t243*_t31;
  const double _t902 = _t237*_t32;
  const double _t905 = _t231*_t584;
  const double _t914 = _t225*nb;
  const double _t915 = (0.1e1 / 0.3e1)*_t69;
  const double _t916 = (0.1e1 / 0.3e1)*_t914;
  const double _t918 = _t592*_t64;
  const double _t922 = _t549*_t64;
  const double _t923 = _t27*_t468;
  const double _t924 = -_t449 + _t451;
  const double _t930 = _t238*nb;
  const double _t931 = (0.1e1 / 0.3e1)*_t930;
  const double _t932 = _t583*_t64;
  const double _t933 = _t600*_t64;
  const double _t934 = -_t450 + _t453;
  const double _t935 = _t597*_t64;
  const double _t936 = _t598*na;
  const double _t939 = _t24*_t484;
  const double _t942 = _t499 + _t504 - _t505;
  double _hc0[5];
  lyp_delta(p, _t2, _hc0);
  double _hc1[5];
  lyp_omega(p, _t2, _hc1);
  double _hc2[5];
  lypr_eta(p, _t2, _hc2);
  const double _t47 = _hc1[0]*_hc2[0];
  const double _t48 = _t46*_t47;
  const double _t49 = _t45*_t48;
  const double _t50 = _t49*nb;
  const double _t52 = 0.47e2 - 0.7e1*_hc0[0];
  const double _t53 = (0.1e1 / 0.18e2)*_t3*_t52;
  const double _t54 = _t53*nb;
  const double _t55 = _t54*na - 0.2e1 / 0.3e1;
  const double _t56 = _t13*_t55;
  const double _t65 = _hc0[0] - 0.11e2;
  const double _t76 = 0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0];
  const double _t84 = -_t12*_t56 + (0.1e1 / 0.8e1)*_t3*_t31*_t43*_t76*na*nb + (0.1e1 / 0.144e3)*_t3*_t31*_t65*_t75*na*nb - _t32*((0.2e1 / 0.3e1)*_t23*_t24*gaa - _t26*_t80 + (0.2e1 / 0.3e1)*_t37*_t38*gbb - _t40*_t83) - _t63*_t64;
  const double _t85 = params->a*(_hc1[0]*_t51*_t84 - _t11*na - _t50*na);
  const double _t106 = _t52*_t95;
  const double _t107 = (0.1e1 / 0.9e1)*_t106;
  const double _t108 = _t107*na;
  const double _t110 = _hc0[1]*_t109;
  const double _t111 = -_t108*nb + (0.7e1 / 0.54e2)*_t110*na*nb;
  const double _t112 = _t111 + _t54;
  const double _t113 = _t112*_t13;
  const double _t114 = _t43*_t76;
  const double _t116 = _t114*_t115;
  const double _t118 = _t117*_t65;
  const double _t120 = _t118*_t119;
  const double _t125 = _t124*_t76;
  const double _t137 = _t136*_t65;
  const double _t140 = (0.8e1 / 0.3e1)*_t55*_t69;
  const double _t142 = _t114*_t141;
  const double _t143 = (0.1e1 / 0.4e1)*_t142;
  const double _t144 = _t118*_t95;
  const double _t145 = (0.1e1 / 0.72e2)*_t144;
  const double _t146 = (0.1e1 / 0.432e3)*_t110;
  const double _t147 = _t146*_t64;
  const double _t149 = _t146*_t148;
  const double _t153 = -_t117*_t147 + _t12*_t140 - _t143*_t64 - _t145*_t64 + _t149*_t64 + _t152*_t64;
  const double _t154 = -_t113*_t12 + _t116*nb + _t120*nb - _t121*_t122 + _t125*_t126 + _t137*_t139 + _t153 - _t32*(-_t100*_t83 - _t103*_t40 - _t105*_t80 + (0.2e1 / 0.3e1)*_t23*_t79*_t89*gaa + (0.2e1 / 0.3e1)*_t24*_t94*gaa - _t26*_t99 + (0.2e1 / 0.3e1)*_t38*_t88*gbb - _t91*gaa) - _t63*nb;
  const double _t166 = _t165*_t48;
  const double _t167 = _t166*na;
  const double _t169 = _hc1[1]*_t51;
  const double _t170 = _t168*_t169;
  const double _t171 = (0.1e1 / 0.3e1)*_t170;
  const double _t185 = -0.7e1 / 0.3e1*_hc1[0]*_hc2[0]*_t109*_t45*na*nb - 0.1e1 / 0.3e1*_hc1[0]*_hc2[1]*_t45*_t69*na*nb - 0.2e1 / 0.3e1*_hc1[0]*_t168*_t176*_t178*_t84*params->m2*params->omega - 0.1e1 / 0.3e1*_hc1[1]*_hc2[0]*_t45*_t69*na*nb + _t171*_t84 + _t172*_t175*_t8 + _t181*_t184 - 0.8e1*_t6*_t8*_t95*na*nb;
  const double _t186 = params->a*(_hc1[0]*_t154*_t51 - _t11 - _t167*nb - _t185 - _t50);
  const double _t200 = _t111 + _t53*na;
  const double _t201 = _t13*_t200;
  const double _t205 = _t204*_t76;
  const double _t212 = _t211*_t65;
  const double _t213 = _t116*na - _t12*_t201 + _t120*na - _t122*_t202 + _t126*_t205 + _t139*_t212 + _t153 - _t32*((0.2e1 / 0.3e1)*_t187*_t24*gaa + (0.2e1 / 0.3e1)*_t188*_t37*_t82*gbb - _t190*gbb + (0.2e1 / 0.3e1)*_t192*_t38*gbb - _t193*_t80 - _t195*_t40 - _t197*_t26 - _t199*_t83) - _t63*na;
  const double _t221 = _t220*_t48;
  const double _t222 = _t221*nb;
  const double _t223 = params->a*(_hc1[0]*_t213*_t51 - _t10*na - _t185 - _t222*na - _t49*na);
  const double _t226 = _t225*_t48;
  const double _t227 = _t226*nb;
  const double _t229 = (0.1e1 / 0.8e1)*_t228*_t23*_t3*_t31*_t76*nb + (0.1e1 / 0.144e3)*_t228*_t3*_t31*_t65*_t71*nb - _t32*(-_t224*_t80 + (0.2e1 / 0.3e1)*_t23*_t24) - _t56;
  const double _t230 = params->a*(_hc1[0]*_t229*_t51 - _t227*na);
  const double _t232 = (0.7e1 / 0.3e1)*_t47;
  const double _t233 = _t231*_t232;
  const double _t234 = _t233*nb;
  const double _t235 = _hc1[0]*_t51;
  const double _t236 = params->a*(-_t234*na - 0.2e1*_t235*_t56);
  const double _t239 = _t238*_t48;
  const double _t240 = _t239*nb;
  const double _t241 = _t138*_t65;
  const double _t244 = _t241*_t243;
  const double _t245 = _t115*_t76;
  const double _t247 = _t245*_t246;
  const double _t248 = _t244*na + _t247*na - _t32*(-_t237*_t83 + (0.2e1 / 0.3e1)*_t37*_t38) - _t56;
  const double _t249 = params->a*(_hc1[0]*_t248*_t51 - _t240*na);
  const double _t281 = (0.2e1 / 0.9e1)*_t106;
  const double _t282 = _hc0[2]*_t127;
  const double _t283 = _t282*nb;
  const double _t284 = (0.7e1 / 0.162e3)*_t283;
  const double _t286 = _hc0[1]*_t285;
  const double _t287 = _t286*nb;
  const double _t288 = (0.56e2 / 0.81e2)*_t287;
  const double _t289 = -0.1e1 / 0.3e1*_t263*_t52*na*nb + _t284*na + _t288*na;
  const double _t290 = (0.7e1 / 0.27e2)*_hc0[1]*_t109*nb - _t281*nb - _t289;
  const double _t291 = _t13*_t290;
  const double _t292 = (0.1e1 / 0.2e1)*_t142;
  const double _t293 = (0.1e1 / 0.36e2)*_t144;
  const double _t294 = (0.1e1 / 0.216e3)*_t110;
  const double _t295 = _t117*_t294;
  const double _t317 = _t137*_t64;
  const double _t319 = _t294*_t64;
  const double _t321 = _t127*_t55;
  const double _t322 = (0.88e2 / 0.9e1)*_t321;
  const double _t323 = _t12*_t322;
  const double _t324 = (0.1e1 / 0.81e2)*_t287;
  const double _t325 = _t148*_t324;
  const double _t326 = _t325*na;
  const double _t327 = (0.1e1 / 0.1296e4)*_t283;
  const double _t328 = _t148*_t327;
  const double _t329 = _t328*na;
  const double _t334 = -0.1e1 / 0.81e2*_hc0[1]*_t285*_t31*_t75*na*nb - 0.1e1 / 0.1296e4*_hc0[2]*_t127*_t31*_t75*na*nb - 0.3e1 / 0.4e1*_t263*_t31*_t43*_t76*na*nb - 0.1e1 / 0.24e2*_t263*_t31*_t65*_t75*na*nb + _t323 + _t326 + _t329 + _t333;
  const double _t335 = (0.1e1 / 0.216e3)*_hc0[1]*_t109*_t124*_t31*na*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t109*_t31*_t43*nb + (0.16e2 / 0.3e1)*_t112*_t12*_t69 - _t12*_t291 + (0.12e2 / 0.5e1)*_t121*_t58*_t59*_t95*na*nb - _t122*_t320 + (0.1e1 / 0.4e1)*_t124*_t3*_t31*_t76*nb - _t125*_t299 + (0.1e1 / 0.72e2)*_t136*_t3*_t31*_t65*nb - _t292*nb - _t293*nb - _t295*nb - _t297*nb + (0.1e1 / 0.8e1)*_t3*_t302*_t31*_t76*na*nb + (0.1e1 / 0.144e3)*_t3*_t31*_t315*_t65*na*nb - _t316*_t317 - _t318*_t319 - _t32*(-_t100*_t272 - _t105*_t273 + (0.176e3 / 0.27e2)*_t23*_t253*gaa + (0.4e1 / 0.3e1)*_t23*_t89*_t98*gaa + (0.2e1 / 0.3e1)*_t24*_t262*gaa + (0.2e1 / 0.3e1)*_t252*_t38*gbb - _t255*gaa - _t266*_t267 - _t268*_t83 - _t271*gaa - _t277*_t278 - _t280*_t80 + (0.4e1 / 0.3e1)*_t79*_t89*_t94*gaa) - _t334 + (0.12e2 / 0.5e1)*_t57*_t58*_t59*_t95*nb;
  const double _t336 = (0.2e1 / 0.3e1)*_t170;
  const double _t359 = _t48*_t64;
  const double _t363 = _hc1[0]*_hc2[1];
  const double _t365 = _t363*_t364;
  const double _t368 = _hc1[1]*_hc2[0];
  const double _t369 = _t364*_t368;
  const double _t372 = _hc1[0]*_hc2[2];
  const double _t373 = (0.1e1 / 0.9e1)*_t372;
  const double _t374 = (0.1e1 / 0.9e1)*_hc1[2];
  const double _t375 = _hc2[0]*_t374;
  const double _t376 = _hc1[1]*_hc2[1];
  const double _t377 = (0.2e1 / 0.9e1)*_t376;
  const double _t383 = _t285*_t47;
  const double _t384 = (0.70e2 / 0.9e1)*_t383;
  const double _t387 = _t178*_t84;
  const double _t389 = _hc1[1]*_t13;
  const double _t390 = (0.4e1 / 0.9e1)*_t389;
  const double _t391 = _hc1[0]*_t387;
  const double _t401 = -0.4e1 / 0.9e1*_hc1[0]*_t176*_t178*_t385*_t386*_t84*_t95 - 0.4e1 / 0.9e1*_hc1[1]*_t46*_t51*_t84 - 0.1e1 / 0.9e1*_hc1[2]*_t13*_t51*_t84 + _t127*_t399*_t400 - 0.64e2 / 0.9e1*_t173*_t285*_t8*na*nb*params->d - 0.128e3 / 0.9e1*_t176*_t182*_t285*_t6*na*nb*params->m1*params->omega + (0.16e2 / 0.9e1)*_t183*_t393*_t396 + _t362*_t64 + _t365*_t367 + _t367*_t369 + _t370*_t384 + _t371*_t373 + _t371*_t375 + _t371*_t377 + _t382*_t64*_t8 + _t387*_t388*_t390 + _t388*_t391*_t392;
  const double _t402 = params->a*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t165*na*nb + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t45*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t165*_t69*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t45*_t69*nb + (0.4e1 / 0.3e1)*_hc1[0]*_t154*_t168*_t176*_t178*params->m2*params->omega + _hc1[0]*_t335*_t51 + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t165*_t69*na*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t45*_t69*nb - _t154*_t336 - _t166*_t337 - _t339*nb - _t358*_t359 - _t361*nb - _t401 + 0.16e2*_t6*_t8*_t95*nb);
  const double _t403 = _t200*_t69;
  const double _t404 = (0.8e1 / 0.3e1)*_t403;
  const double _t405 = _t112*_t69;
  const double _t406 = (0.8e1 / 0.3e1)*_t405;
  const double _t408 = _t146*nb;
  const double _t411 = (0.1e1 / 0.24e2)*_t118;
  const double _t412 = _t330*_t411;
  const double _t420 = (0.7e1 / 0.54e2)*_hc0[1]*_t109*na + (0.7e1 / 0.54e2)*_hc0[1]*_t109*nb - _t107*nb - _t108 - _t289 + (0.1e1 / 0.18e2)*_t3*_t52;
  const double _t421 = _t13*_t420;
  const double _t429 = _t146*_t31;
  const double _t430 = _t137*na;
  const double _t431 = _t212*nb;
  const double _t433 = _t212*_t64;
  const double _t434 = _t125*na;
  const double _t435 = _t205*nb;
  const double _t438 = (0.1e1 / 0.4e1)*_t125;
  const double _t448 = _t241*_t64;
  const double _t456 = _t245*_t64;
  const double _t464 = _t114*_t419 + _t115*_t434 + _t115*_t435 + _t116 - _t117*_t408 + _t12*_t404 + _t12*_t406 - _t12*_t421 + _t120 - _t121*_t409 - _t122*_t426 + _t124*_t429*_t64 + _t138*_t430 + _t138*_t431 - _t143*na - _t143*nb - _t145*na - _t145*nb - _t146*_t407 - _t147*_t318 + _t147*_t427 - _t147*_t428 + _t148*_t408 + _t149*na + _t152*na + _t152*nb - _t205*_t437 - _t317*_t432 - _t32*(-_t100*_t195 + (0.2e1 / 0.3e1)*_t102*_t188*_t37*gbb - _t103*_t199 - _t105*_t197 + (0.2e1 / 0.3e1)*_t187*_t79*_t89*gaa + (0.2e1 / 0.3e1)*_t188*_t82*_t88*gbb - _t193*_t99 + (0.2e1 / 0.3e1)*_t196*_t23*_t89*gaa + (0.2e1 / 0.3e1)*_t24*_t422*gaa - _t267*_t462 - _t278*_t463 + (0.2e1 / 0.3e1)*_t38*_t425*gbb - _t452*_t80 - _t454*_t83 - _t458*gaa - _t460*gbb) - _t323 + _t324*_t407 - _t326 + _t327*_t407 - _t329 - _t333 - _t410*_t62 + _t412*nb + _t414*_t415 + (0.6e1 / 0.5e1)*_t416*_t64 - _t432*_t433 - _t438*_t439 + _t447*_t448 + _t455*_t456 - _t63;
  const double _t482 = (0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t165*na*nb + (0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t220*na*nb + (0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t45*na + (0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t45*nb + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t165*_t69*na*nb + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t220*_t69*na*nb + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t45*_t69*na + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t45*_t69*nb + (0.2e1 / 0.3e1)*_hc1[0]*_t154*_t168*_t176*_t178*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t213*params->m2*params->omega + _hc1[0]*_t464*_t51 + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t165*_t69*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t220*_t69*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t45*_t69*na + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t45*_t69*nb - _t10 - _t154*_t171 - _t167 - _t171*_t213 - _t181*_t480 - _t181*_t481 - _t222 - _t359*_t479 - _t401 - _t465*_t466 - _t466*_t467 - _t49 + 0.8e1*_t6*_t8*_t95*na + 0.8e1*_t6*_t8*_t95*nb;
  const double _t501 = (0.7e1 / 0.27e2)*_hc0[1]*_t109*na - _t281*na - _t289;
  const double _t502 = _t13*_t501;
  const double _t517 = (0.1e1 / 0.216e3)*_hc0[1]*_t109*_t204*_t31*na*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t109*_t31*_t43*na + (0.16e2 / 0.3e1)*_t12*_t200*_t69 - _t12*_t502 + (0.12e2 / 0.5e1)*_t202*_t58*_t59*_t95*na*nb + (0.1e1 / 0.4e1)*_t204*_t3*_t31*_t76*na - _t205*_t299 + (0.1e1 / 0.72e2)*_t211*_t3*_t31*_t65*na - _t292*na - _t293*na - _t295*na + (0.1e1 / 0.8e1)*_t3*_t31*_t506*_t76*na*nb + (0.1e1 / 0.144e3)*_t3*_t31*_t514*_t65*na*nb - _t316*_t433 - _t319*_t428 - _t32*((0.4e1 / 0.3e1)*_t188*_t192*_t82*gbb + (0.4e1 / 0.3e1)*_t188*_t194*_t37*gbb - _t193*_t496 - _t199*_t497 + (0.2e1 / 0.3e1)*_t24*_t484*gaa - _t267*_t498 - _t278*_t492 + (0.176e3 / 0.27e2)*_t37*_t485*gbb + (0.2e1 / 0.3e1)*_t38*_t490*gbb - _t487*gbb - _t491*_t80 - _t495*gbb - _t500*_t83) - _t334 - _t503*na - _t516*_t64 + (0.12e2 / 0.5e1)*_t57*_t58*_t59*_t95*na;
  const double _t531 = params->a*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t220*na*nb + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t45*na + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t220*_t69*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t45*_t69*na + (0.4e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t213*params->m2*params->omega + _hc1[0]*_t51*_t517 + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t220*_t69*na*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t45*_t69*na - _t213*_t336 - _t221*_t366 - _t339*na - _t359*_t530 - _t361*na - _t401 + 0.16e2*_t6*_t8*_t95*na);
  const double _t534 = _t245*nb;
  const double _t536 = _t241*nb;
  const double _t538 = -_t113 + _t140;
  const double _t540 = _t539*_t76;
  const double _t544 = _t543*_t65;
  const double _t546 = _t31*_t408;
  const double _t547 = _t539*_t546 - _t540*_t542 - _t543*_t546 - _t544*_t545;
  const double _t548 = _t224*_t534 - _t32*(-_t104*_t80 + (0.2e1 / 0.3e1)*_t23*_t79*_t89 + (0.2e1 / 0.3e1)*_t24*_t94 - _t532*_t98 - _t91) + _t448*_t535 + _t456*_t533 + _t536*_t537 + _t538 + _t547;
  const double _t550 = _t363*_t69;
  const double _t551 = (0.1e1 / 0.3e1)*_t550;
  const double _t553 = _t368*_t69;
  const double _t554 = (0.1e1 / 0.3e1)*_t553;
  const double _t555 = _t109*_t232;
  const double _t557 = _hc1[0]*_t556;
  const double _t558 = (0.2e1 / 0.3e1)*_t168*_t557;
  const double _t559 = -_t171*_t229 + _t229*_t558 + _t551*_t552 + _t552*_t554 + _t552*_t555;
  const double _t560 = params->a*(-_t227 + _t235*_t548 - _t359*_t549 + _t559);
  const double _t561 = -0.16e2 / 0.3e1*_t55*_t69;
  const double _t562 = -0.2e1*_t113 - _t561;
  const double _t563 = _t169*_t55;
  const double _t567 = -0.4e1 / 0.3e1*_t263*_t55*_t557 + (0.2e1 / 0.3e1)*_t263*_t563 + (0.7e1 / 0.9e1)*_t363*_t564*_t64 + (0.7e1 / 0.9e1)*_t368*_t564*_t64 + (0.35e2 / 0.3e1)*_t47*_t566;
  const double _t568 = params->a*(-_t234 + _t235*_t562 + _t567);
  const double _t571 = _t245*na;
  const double _t573 = _t241*na;
  const double _t575 = _t246*_t76;
  const double _t576 = _t436*_t575;
  const double _t577 = _t243*_t65;
  const double _t578 = _t432*_t577;
  const double _t579 = _t243*_t429;
  const double _t580 = _t246*_t429;
  const double _t581 = -_t576*na - _t578*na - _t579*na + _t580*na;
  const double _t582 = _t244 + _t247 - _t32*(-_t102*_t570 + (0.2e1 / 0.3e1)*_t38*_t88 - _t569*_t83) + _t538 + _t571*_t572 + _t573*_t574 + _t581;
  const double _t585 = -_t171*_t248 + _t248*_t558 + _t551*_t584 + _t554*_t584 + _t555*_t584;
  const double _t586 = params->a*(_t235*_t582 - _t240 - _t359*_t583 + _t585);
  const double _t590 = _t140 - _t201;
  const double _t591 = _t241*_t543 + _t245*_t539 - _t32*((0.2e1 / 0.3e1)*_t187*_t24 - _t196*_t532 - _t587*_t80) + _t534*_t588 + _t536*_t589 + _t547 + _t590;
  const double _t593 = params->a*(-_t226*na + _t235*_t591 - _t359*_t592 + _t559);
  const double _t594 = -0.2e1*_t201 - _t561;
  const double _t595 = params->a*(-_t233*na + _t235*_t594 + _t567);
  const double _t599 = _t237*_t571 - _t32*((0.2e1 / 0.3e1)*_t188*_t37*_t82 - _t190 + (0.2e1 / 0.3e1)*_t192*_t38 - _t194*_t570 - _t198*_t83) + _t448*_t597 + _t456*_t596 + _t573*_t598 + _t581 + _t590;
  const double _t601 = params->a*(_t235*_t599 - _t239*na - _t359*_t600 + _t585);
  const double _t621 = _t52*_t620;
  const double _t622 = _hc0[3]*_t566;
  const double _t623 = _hc0[2]*_t303*_t64;
  const double _t626 = _hc0[1]*_t625;
  const double _t627 = -_t172*_t231*_t52 + (0.7e1 / 0.486e3)*_t622 + (0.35e2 / 0.81e2)*_t623 + (0.917e3 / 0.243e3)*_t626;
  const double _t629 = _t12*_t290;
  const double _t630 = _t112*_t12;
  const double _t633 = _t125*_t541;
  const double _t634 = _t137*_t541;
  const double _t635 = (0.1e1 / 0.27e2)*_t287;
  const double _t637 = (0.1e1 / 0.72e2)*_t110;
  const double _t638 = (0.1e1 / 0.432e3)*_t283;
  const double _t639 = _t620*_t65;
  const double _t643 = _t315*_t65;
  const double _t645 = (0.3e1 / 0.8e1)*_t76;
  const double _t646 = _t114*_t31;
  const double _t647 = _t620*_t646;
  const double _t652 = _t302*_t76;
  const double _t654 = _t64*_t643;
  const double _t655 = _t635*na;
  const double _t658 = (0.1e1 / 0.144e3)*_t110*_t31;
  const double _t659 = _t638*na;
  const double _t668 = _t125*_t418;
  const double _t672 = (0.131e3 / 0.1944e4)*_t626;
  const double _t673 = (0.5e1 / 0.648e3)*_t623;
  const double _t674 = (0.1e1 / 0.3888e4)*_t622;
  const double _t675 = -_t117*_t672 - _t117*_t673 - _t117*_t674 - 0.1e1 / 0.6e1*_t118*_t393 + _t148*_t672 + _t148*_t673 + _t148*_t674 + (0.72e2 / 0.5e1)*_t150*_t393 - 0.3e1*_t393*_t646 + (0.1232e4 / 0.27e2)*_t55*_t671;
  const double _t676 = _t168*_t169*_t335;
  const double _t678 = _t48*nb;
  const double _t680 = _t363*_t679;
  const double _t682 = _t372*_t681;
  const double _t683 = (0.1e1 / 0.3e1)*_hc1[2];
  const double _t684 = _hc2[0]*_t681;
  const double _t685 = _t376*_t681;
  const double _t688 = _t364*_t383;
  const double _t696 = _t368*_t64;
  const double _t697 = _t165*_t696;
  const double _t699 = _t372*_t698;
  const double _t700 = _hc2[0]*_t698;
  const double _t701 = _t376*_t698;
  const double _t702 = _t383*_t695;
  const double _t703 = _t389*_t556;
  const double _t704 = _t154*_t557;
  const double _t705 = _t46*_t704;
  const double _t709 = _t51*_t84;
  const double _t712 = -0.910e3 / 0.27e2*_hc1[0]*_hc2[0]*_t45*_t624*na*nb - 0.322e3 / 0.27e2*_hc1[0]*_hc2[1]*_t303*_t45*na*nb - 0.11e2 / 0.9e1*_hc1[0]*_hc2[2]*_t45*_t565*na*nb - 0.1e1 / 0.27e2*_hc1[0]*_hc2[3]*_t45*_t564*na*nb - 0.56e2 / 0.27e2*_hc1[0]*_t109*_t176*_t178*_t84*params->m2*params->omega - 0.8e1 / 0.27e2*_hc1[0]*_t127*_t176*_t178*_t710*_t84*pow(params->m2, 0.5e1) - 0.322e3 / 0.27e2*_hc1[1]*_hc2[0]*_t303*_t45*na*nb - 0.22e2 / 0.9e1*_hc1[1]*_hc2[1]*_t45*_t565*na*nb - 0.1e1 / 0.9e1*_hc1[1]*_hc2[2]*_t45*_t564*na*nb - 0.16e2 / 0.9e1*_hc1[1]*_t176*_t178*_t69*_t84*params->m2*params->omega + (0.4e1 / 0.9e1)*_hc1[1]*_t285*_t387*_t711 - 0.11e2 / 0.9e1*_hc1[2]*_hc2[0]*_t45*_t565*na*nb - 0.1e1 / 0.9e1*_hc1[2]*_hc2[1]*_t45*_t564*na*nb - 0.2e1 / 0.9e1*_hc1[2]*_t176*_t178*_t263*_t84*params->m2*params->omega + (0.4e1 / 0.9e1)*_hc1[2]*_t69*_t709 - 0.1e1 / 0.27e2*_hc1[3]*_hc2[0]*_t45*_t564*na*nb + (0.1e1 / 0.27e2)*_hc1[3]*_t263*_t709 + (0.28e2 / 0.27e2)*_t109*_t169*_t84 - 0.160e3 / 0.9e1*_t173*_t176*_t182*_t303*na*nb*params->d*params->m1*params->omega + _t174*_t182*_t396*_t400*_t564 + (0.1048e4 / 0.27e2)*_t174*_t625*_t8 - 0.496e3 / 0.27e2*_t176*_t182*_t386*_t394*_t565*_t6*na*nb + (0.32e2 / 0.27e2)*_t176*_t184*_t663*_t710*pow(params->m1, 0.5e1) + (0.2096e4 / 0.27e2)*_t183*_t397*_t625 - 0.96e2*_t231*_t6*_t8*na*nb + (0.52e2 / 0.27e2)*_t263*_t391*_t711 - 0.80e2 / 0.9e1*_t303*_t378*_t379*_t8*na*nb + (0.16e2 / 0.9e1)*_t380*_t398*_t566 + (0.8e1 / 0.9e1)*_t566*_t8*((params->d) * (params->d) * (params->d))/(_t5 * _t5 * _t5 * _t5);
  const double _t713 = 0.2e1*_t482*params->a;
  const double _t724 = _t286*na;
  const double _t725 = _t282*na;
  const double _t726 = _t330*_t52;
  const double _t727 = (0.7e1 / 0.27e2)*_t110 - _t281 + _t627;
  const double _t729 = _t12*_t200;
  const double _t734 = (0.2e1 / 0.81e2)*_t287;
  const double _t735 = (0.1e1 / 0.81e2)*_t724;
  const double _t736 = (0.1e1 / 0.648e3)*_t283;
  const double _t737 = (0.1e1 / 0.1296e4)*_t725;
  const double _t739 = _t738*_t76;
  const double _t740 = _t455*_t739;
  const double _t741 = (0.1e1 / 0.12e2)*_t118;
  const double _t742 = _t65*_t732;
  const double _t743 = _t447*_t742;
  const double _t744 = _t330*_t646;
  const double _t752 = _t137*_t418;
  const double _t754 = _t431*_t753;
  const double _t757 = _t435*_t753;
  const double _t758 = _t294*na;
  const double _t759 = _t294*_t417;
  const double _t760 = _t31*_t758;
  const double _t763 = _t299*_t76;
  const double _t765 = _t316*_t65;
  const double _t766 = _t294*_t31;
  const double _t767 = _t64*_t766;
  const double _t768 = (0.16e2 / 0.3e1)*_t12*_t420*_t69 + _t124*_t760 + _t148*_t294 + (0.12e2 / 0.5e1)*_t151 + _t204*_t759 - _t211*_t759 - _t292 - _t293 - _t295 - _t298*_t434 - _t298*_t435 - _t316*_t430 - _t316*_t431 - _t318*_t758 + _t410*_t762 + _t416*_t761 + _t426*_t64*_t762 - _t455*_t763 + _t455*_t767 + _t675 - _t764*_t765 - _t764*_t766;
  const double _t769 = _t48*na;
  const double _t770 = _t479*_t48;
  const double _t772 = _t363*_t366;
  const double _t773 = _t368*_t771;
  const double _t777 = _t372*_t776;
  const double _t778 = _hc2[0]*_t776;
  const double _t779 = _t376*_t776;
  const double _t780 = (0.2e1 / 0.9e1)*_hc1[2];
  const double _t793 = _t686*_t772;
  const double _t794 = _t368*_t686;
  const double _t795 = _t363*_t64;
  const double _t796 = _t774*_t795;
  const double _t799 = _t390*_t556;
  const double _t800 = _t213*_t557;
  const double _t805 = -0.14e2 / 0.3e1*_hc1[0]*_hc2[0]*_t109*_t165*na - 0.14e2 / 0.3e1*_hc1[0]*_hc2[0]*_t109*_t220*nb - 0.14e2 / 0.3e1*_hc1[0]*_hc2[0]*_t109*_t45 - 0.14e2 / 0.3e1*_hc1[0]*_hc2[0]*_t109*_t479*na*nb - 0.2e1 / 0.3e1*_hc1[0]*_hc2[1]*_t165*_t69*na - 0.2e1 / 0.3e1*_hc1[0]*_hc2[1]*_t220*_t69*nb - 0.2e1 / 0.3e1*_hc1[0]*_hc2[1]*_t45*_t69 - 0.2e1 / 0.3e1*_hc1[0]*_hc2[1]*_t479*_t69*na*nb - 0.4e1 / 0.3e1*_hc1[0]*_t168*_t176*_t178*_t464*params->m2*params->omega - 0.2e1 / 0.3e1*_hc1[1]*_hc2[0]*_t165*_t69*na - 0.2e1 / 0.3e1*_hc1[1]*_hc2[0]*_t220*_t69*nb - 0.2e1 / 0.3e1*_hc1[1]*_hc2[0]*_t45*_t69 - 0.2e1 / 0.3e1*_hc1[1]*_hc2[0]*_t479*_t69*na*nb + _t336*_t464 + _t339 + _t361 - 0.16e2*_t6*_t8*_t95 + _t712;
  const double _t815 = _t12*_t501;
  const double _t816 = (0.2e1 / 0.81e2)*_t724;
  const double _t817 = _t205*na;
  const double _t818 = _t212*na;
  const double _t819 = (0.1e1 / 0.648e3)*_t725;
  const double _t820 = _t506*_t76;
  const double _t821 = _t514*_t65;
  const double _t822 = _t64*_t821;
  const double _t823 = _t429*_t64;
  const double _t828 = _t170*_t517;
  const double _t829 = _t363*na;
  const double _t831 = _t368*na;
  const double _t832 = _t383*_t775;
  const double _t838 = _t220*_t696;
  const double _t839 = _t372*_t798;
  const double _t840 = _hc2[0]*_t798;
  const double _t841 = _t376*_t798;
  const double _t842 = _t383*_t797;
  const double _t843 = _t46*_t800;
  const double _t853 = (0.1e1 / 0.27e2)*_t724;
  const double _t854 = _t637*na;
  const double _t855 = (0.1e1 / 0.432e3)*_t725;
  const double _t856 = _t330*_t65;
  const double _t858 = _t64*_t658;
  const double _t864 = _t541*_t76;
  const double _t865 = (0.1e1 / 0.2e1)*_t864;
  const double _t867 = _t537*_t65;
  const double _t870 = -_t322;
  const double _t871 = -_t291 + (0.16e2 / 0.3e1)*_t405 + _t870;
  const double _t874 = (0.3e1 / 0.4e1)*_t31*_t540*_t620 - _t324*_t872 + _t324*_t873 - _t327*_t872 + _t327*_t873 + (0.1e1 / 0.24e2)*_t639*_t873;
  const double _t875 = _t337*_t48;
  const double _t877 = _t225*_t793;
  const double _t878 = _t366*_t794;
  const double _t879 = _t225*_t878;
  const double _t881 = _t373*_t880;
  const double _t882 = _t375*_t880;
  const double _t883 = _t377*_t880;
  const double _t884 = _t384*_t552;
  const double _t885 = _t229*_t799;
  const double _t886 = _t392*_t557;
  const double _t887 = _t229*_t886;
  const double _t888 = -0.4e1 / 0.9e1*_hc1[0]*_t176*_t178*_t229*_t385*_t386*_t95 - 0.4e1 / 0.9e1*_hc1[1]*_t229*_t46*_t51 - 0.1e1 / 0.9e1*_hc1[2]*_t13*_t229*_t51 + _t877 + _t879 + _t881 + _t882 + _t883 + _t884 + _t885 + _t887;
  const double _t889 = (0.176e3 / 0.9e1)*_t321;
  const double _t893 = _hc1[0]*_t178*_t711;
  const double _t894 = -0.16e2 / 0.9e1*_hc1[0]*_t176*_t178*_t231*_t55*params->m2*params->omega - 0.8e1 / 0.9e1*_hc1[1]*_t176*_t178*_t55*_t624*params->m2*params->omega + _hc1[2]*_hc2[0]*_t891 + (0.8e1 / 0.9e1)*_t231*_t563 + (0.8e1 / 0.9e1)*_t303*_t55*_t893 + _t372*_t891 + (0.14e2 / 0.27e2)*_t376*_t890 + _t51*_t55*_t624*_t780 + _t696*_t892 + _t795*_t892 + 0.70e2*_t47*_t64/pow(_t1, 0.7e1);
  const double _t896 = _t76*na;
  const double _t897 = _t572*_t896;
  const double _t901 = (0.3e1 / 0.4e1)*_t575*_t753 - _t735*_t899 + _t735*_t900 - _t737*_t899 + _t737*_t900 + (0.1e1 / 0.24e2)*_t856*_t900;
  const double _t903 = _t238*_t793;
  const double _t904 = _t238*_t878;
  const double _t906 = _t373*_t905;
  const double _t907 = _t375*_t905;
  const double _t908 = _t377*_t905;
  const double _t909 = _t384*_t584;
  const double _t910 = _t248*_t799;
  const double _t911 = _t248*_t886;
  const double _t912 = -0.4e1 / 0.9e1*_hc1[0]*_t176*_t178*_t248*_t385*_t386*_t95 - 0.4e1 / 0.9e1*_hc1[1]*_t248*_t46*_t51 - 0.1e1 / 0.9e1*_hc1[2]*_t13*_t248*_t51 + _t903 + _t904 + _t906 + _t907 + _t908 + _t909 + _t910 + _t911;
  const double _t913 = _t555*na;
  const double _t917 = _t831*_t915;
  const double _t919 = (0.4e1 / 0.9e1)*_t169*_t46;
  const double _t920 = _t13*_t374*_t51;
  const double _t921 = (0.4e1 / 0.9e1)*_t893*_t95;
  const double _t925 = _t437*_t76;
  const double _t926 = _t432*_t65;
  const double _t927 = _t589*_t65;
  const double _t928 = _t870 + _t874;
  const double _t929 = _t404 + _t406 - _t421;
  const double _t937 = _t429*na;
  const double _t938 = _t870 + _t901;
  const double _t940 = (0.16e2 / 0.3e1)*_t403 - _t502;
  const double _t941 = _t366*_t48;

  const double zk = _t85;
  const double dF_dna = _t1*_t186 + _t85;
  const double dF_dnb = _t1*_t223 + _t85;
  const double dF_dgaa = _t1*_t230;
  const double dF_dgab = _t1*_t236;
  const double dF_dgbb = _t1*_t249;
  const double d2F_dna2 = _t1*_t402 + 0.2e1*_t186;
  const double d2F_dna_dnb = _t186 + _t223 + _t482*_t483;
  const double d2F_dnb2 = _t1*_t531 + 0.2e1*_t223;
  const double d2F_dna_dgaa = _t1*_t560 + _t230;
  const double d2F_dna_dgab = _t1*_t568 + _t236;
  const double d2F_dna_dgbb = _t1*_t586 + _t249;
  const double d2F_dnb_dgaa = _t1*_t593 + _t230;
  const double d2F_dnb_dgab = _t1*_t595 + _t236;
  const double d2F_dnb_dgbb = _t1*_t601 + _t249;
  const double d2F_dgaa2 = 0;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = 0;
  const double d3F_dna3 = 0.3e1*_t402 + _t483*(0.14e2*_hc1[0]*_hc2[0]*_t109*_t165*nb + 0.7e1*_hc1[0]*_hc2[0]*_t109*_t358*na*nb + 0.2e1*_hc1[0]*_hc2[1]*_t165*_t69*nb + _hc1[0]*_hc2[1]*_t358*_t69*na*nb + (0.4e1 / 0.3e1)*_hc1[0]*_t154*_t176*_t178*_t385*_t386*_t95 + 0.2e1*_hc1[0]*_t168*_t176*_t178*_t335*params->m2*params->omega + _hc1[0]*_t51*(_t117*_t635 + _t117*_t638 - _t122*(_t604 + _t614) - _t128*_t630 + _t137*_t32*_t650 - _t148*_t635 - _t148*_t638 + _t302*_t642*_t645 + _t318*_t655 + _t318*_t659 - _t32*(-0.3e1 / 0.4e1*_t100*_t277 - 0.3e1 / 0.4e1*_t102*_t268 - 0.3e1 / 0.4e1*_t105*_t266 + 0.2e1*_t23*_t266*_t89*gaa + (0.308e3 / 0.27e2)*_t23*_t605*_t79*gaa + (0.2e1 / 0.3e1)*_t24*_t614*gaa + (0.176e3 / 0.9e1)*_t253*_t94*gaa + 0.2e1*_t262*_t79*_t89*gaa - _t267*my_piecewise3(_t34, 0, -_t610) - 0.22e2 / 0.3e1*_t269*_t98*gaa - _t278*my_piecewise3(_t17, 0, 0.144e3*_t263*na - _t617 - _t618) - 0.3e1 / 0.4e1*_t280*_t98 - _t309*_t608 + (0.2e1 / 0.3e1)*_t38*_t604*gbb - 0.2464e4 / 0.81e2*_t607 - _t611*_t83 - 0.22e2 / 0.3e1*_t616*_t79 - _t619*_t80 + 0.4e1*_t89*_t94*_t98*gaa) - _t320*_t632*nb + _t448*((0.88e2 / 0.3e1)*_t134*_t615 + _t25*my_piecewise3(_t17, 0, (0.13552e5 / 0.9e1)*_t19*_t20*_t303 + (0.3520e4 / 0.27e2)*_t19*_t256*_t69 - 0.7744e4 / 0.9e1*_t666 - _t667) - _t313*_t660*gaa + _t39*my_piecewise3(_t34, 0, -_t665) - 0.1232e4 / 0.27e2*_t606*_t71) + _t456*_t661 - _t468*_t654 - _t628*(-0.7e1 / 0.54e2*_t283 - 0.56e2 / 0.27e2*_t287 + _t621 + _t627) + _t629*_t70 - 0.54e2 / 0.5e1*_t631 - 0.3e1 / 0.2e1*_t633 - 0.1e1 / 0.12e2*_t634 - _t636*_t637 + _t637*_t644 + _t639*_t640 + (0.1e1 / 0.48e2)*_t642*_t643 + (0.9e1 / 0.4e1)*_t647 + (0.36e2 / 0.5e1)*_t648 - _t649*_t651 - _t652*_t653 - _t655*_t656 - _t656*_t659 - _t657*_t658 + _t658*_t662 + (0.9e1 / 0.4e1)*_t668 + _t669*_t670 + _t675) + 0.2e1*_hc1[1]*_hc2[0]*_t165*_t69*nb + _hc1[1]*_hc2[0]*_t358*_t69*na*nb + (0.4e1 / 0.3e1)*_hc1[1]*_t154*_t46*_t51 + (0.1e1 / 0.3e1)*_hc1[2]*_t13*_t154*_t51 - 0.4e1 / 0.3e1*_t154*_t703 + (0.64e2 / 0.3e1)*_t173*_t285*_t8*nb*params->d + (0.128e3 / 0.3e1)*_t176*_t182*_t285*_t6*nb*params->m1*params->omega - 0.3e1*_t358*_t678 - _t359*(_t100*_t353*_t692 + (0.3e1 / 0.8e1)*_t105*_t694 - 0.2e1*_t254*_t693 + (0.3e1 / 0.8e1)*_t268*_t346 + (0.11e2 / 0.3e1)*_t269*_t693 + (0.3e1 / 0.8e1)*_t280*_t348 + _t33*_t619 - 0.154e3 / 0.27e2*_t342*_t607 - _t342*_t608*_t89 + (0.11e2 / 0.3e1)*_t342*_t616 - _t352*_t691 + _t354*_t691 + _t42*_t611 - _t44*_t661 - _t475*_t694 + _t689) - _t364*_t680 - _t369*_t679 - _t620*_t677 - _t676 - _t679*_t697 - _t680*_t695 - 0.1e1 / 0.3e1*_t682 - _t683*_t684 - _t683*_t700 - 0.2e1 / 0.3e1*_t685 - _t686*_t687 - 0.70e2 / 0.3e1*_t688 - 0.1e1 / 0.3e1*_t699 - 0.2e1 / 0.3e1*_t701 - 0.70e2 / 0.3e1*_t702 - 0.8e1 / 0.3e1*_t705 - _t707*nb - 0.16e2 / 0.3e1*_t708 - _t712);
  const double d3F_dna2_dnb = _t402 + _t483*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t165*nb + (0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t358*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t165*_t69*nb + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t358*_t69*na*nb + (0.8e1 / 0.9e1)*_hc1[0]*_t154*_t176*_t178*_t385*_t386*_t95 + (0.2e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t335*params->m2*params->omega + (0.4e1 / 0.9e1)*_hc1[0]*_t176*_t178*_t213*_t385*_t386*_t95 + _hc1[0]*_t51*(_t117*_t734 + _t117*_t735 + _t117*_t736 + _t117*_t737 - _t122*(_t717 + _t718) + _t137*_t732 - _t148*_t734 - _t148*_t735 - _t148*_t736 - _t148*_t737 - _t294*_t636 + _t294*_t644 - _t297 + _t302*_t571 + _t315*_t573 - _t32*(-_t100*_t720 + (0.4e1 / 0.3e1)*_t102*_t188*_t88*gbb - _t105*_t722 + (0.176e3 / 0.27e2)*_t187*_t253*gaa + (0.4e1 / 0.3e1)*_t187*_t89*_t98*gaa + (0.2e1 / 0.3e1)*_t188*_t252*_t82*gbb + (0.2e1 / 0.3e1)*_t188*_t277*_t37*gbb - _t195*_t268 - 0.22e2 / 0.9e1*_t196*_t269*gaa + (0.4e1 / 0.3e1)*_t196*_t89*_t94*gaa - _t197*_t280 + (0.4e1 / 0.3e1)*_t23*_t462*_t89*gaa + (0.2e1 / 0.3e1)*_t24*_t718*gaa - _t266*_t521 - _t267*my_piecewise3(_t34, 0, 0.48e2*_t263*nb - _t610) - _t270*_t719 - _t272*_t454 - _t273*_t452 - _t277*_t529 - _t278*my_piecewise3(_t17, 0, 0.96e2*_t263*na - _t461 - _t618) + (0.2e1 / 0.3e1)*_t38*_t717*gbb + (0.4e1 / 0.3e1)*_t422*_t79*_t89*gaa - _t459*_t714 - 0.32e2 / 0.9e1*_t716 - _t721*_t83 - _t723*_t80) - _t320*_t409 - _t324*_t749 + _t324*_t755 - _t327*_t749 + _t327*_t755 - _t332 + _t412 + _t415*_t669 - _t429*_t657 + _t429*_t662 - _t432*_t654 - _t437*_t652 + _t438*_t641 + _t448*(_t206*_t750 - _t207*_t306*gbb + _t25*my_piecewise3(_t17, 0, (0.27104e5 / 0.27e2)*_t19*_t20*_t303 - 0.7744e4 / 0.27e2*_t666 - _t667) - _t309*_t442*gaa + _t39*my_piecewise3(_t34, 0, (0.13552e5 / 0.27e2)*_t19*_t303*_t35 - _t665)) + _t456*_t751 + _t620*_t741 - _t628*(-0.7e1 / 0.81e2*_t283 - 0.112e3 / 0.81e2*_t287 + (0.2e1 / 0.3e1)*_t621 - 0.56e2 / 0.81e2*_t724 - 0.7e1 / 0.162e3*_t725 + (0.1e1 / 0.3e1)*_t726 + _t727) + _t629*_t731 - _t630*_t728 - 0.36e2 / 0.5e1*_t631 - 0.1e1 / 0.2e1*_t633 - 0.1e1 / 0.36e2*_t634 + (0.3e1 / 0.2e1)*_t647 + (0.12e2 / 0.5e1)*_t648 - _t651*_t745 + (0.3e1 / 0.2e1)*_t668 - _t729*_t730 - _t733*nb - _t734*_t748 + _t734*_t756 - _t736*_t748 + _t736*_t756 + _t740*nb + _t743*nb + (0.3e1 / 0.4e1)*_t744 - _t746*_t747 + (0.1e1 / 0.12e2)*_t752 + (0.1e1 / 0.24e2)*_t754 + (0.3e1 / 0.4e1)*_t757 + _t768) + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t165*_t69*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t358*_t69*na*nb + (0.8e1 / 0.9e1)*_hc1[1]*_t154*_t46*_t51 + (0.4e1 / 0.9e1)*_hc1[1]*_t213*_t46*_t51 + (0.2e1 / 0.9e1)*_hc1[2]*_t13*_t154*_t51 + (0.1e1 / 0.9e1)*_hc1[2]*_t13*_t213*_t51 - 0.8e1 / 0.9e1*_t154*_t703 - _t165*_t796 - 0.2e1*_t166 + (0.64e2 / 0.9e1)*_t173*_t285*_t8*na*params->d + (0.128e3 / 0.9e1)*_t173*_t285*_t8*nb*params->d + (0.128e3 / 0.9e1)*_t176*_t182*_t285*_t6*na*params->m1*params->omega + (0.256e3 / 0.9e1)*_t176*_t182*_t285*_t6*nb*params->m1*params->omega - _t213*_t799 - _t220*_t366*_t794 - _t220*_t793 - _t337*_t770 - _t358*_t769 - _t359*(-_t100*_t783 + _t105*_t783 - _t157*_t353*_t477 + _t193*_t32*_t351 + _t199*_t32*_t353 + _t218*_t280 + _t219*_t268 - 0.2e1 / 0.3e1*_t254*_t789 + (0.11e2 / 0.9e1)*_t269*_t789 + _t33*_t723 + _t343*_t719 - _t348*_t786 - _t352*_t788 + _t354*_t788 - _t355*_t716 + _t42*_t721 - _t44*_t751 + _t452*_t790 + _t454*_t792 - _t474*_t787 - _t475*_t784 + _t689 - _t714*_t785) - _t362*na - _t365*_t774 - _t366*_t773 - _t369*_t774 - _t373*_t798 - _t374*_t778 - _t375*_t798 - _t377*_t798 - _t382*_t465 - _t384*_t775 - _t384*_t797 - _t392*_t800 - _t467*_t781 - _t480*_t801 - _t481*_t802 - 0.48e2*_t620*_t9 - 0.1e1 / 0.3e1*_t676 - 0.2e1 / 0.9e1*_t682 - _t684*_t780 - 0.4e1 / 0.9e1*_t685 - 0.140e3 / 0.9e1*_t688 - _t697*_t774 - 0.2e1 / 0.9e1*_t699 - _t700*_t780 - 0.4e1 / 0.9e1*_t701 - 0.140e3 / 0.9e1*_t702 - 0.16e2 / 0.9e1*_t705 - 0.32e2 / 0.9e1*_t708 - _t771*_t772 - 0.1e1 / 0.9e1*_t777 - 0.2e1 / 0.9e1*_t779 - 0.16e2 / 0.9e1*_t804 - _t805) + _t713;
  const double d3F_dna_dnb2 = _t483*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t220*na + (0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t530*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t220*_t69*na + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t530*_t69*na*nb + (0.4e1 / 0.9e1)*_hc1[0]*_t154*_t176*_t178*_t385*_t386*_t95 + (0.2e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t517*params->m2*params->omega + (0.8e1 / 0.9e1)*_hc1[0]*_t176*_t178*_t213*_t385*_t386*_t95 + _hc1[0]*_t51*(_t117*_t324 + _t117*_t327 + _t117*_t816 + _t117*_t819 - _t122*(_t807 + _t811) + _t125*_t419 - _t148*_t816 - _t148*_t819 + _t204*_t760 + _t205*_t738 - _t211*_t760 + _t212*_t732 - _t298*_t817 - _t316*_t818 - _t32*((0.4e1 / 0.3e1)*_t102*_t188*_t192*gbb - _t102*_t494*gbb - _t103*_t500 + (0.4e1 / 0.3e1)*_t187*_t196*_t89*gaa + (0.4e1 / 0.3e1)*_t188*_t194*_t88*gbb + (0.4e1 / 0.3e1)*_t188*_t37*_t463*gbb + (0.4e1 / 0.3e1)*_t188*_t425*_t82*gbb - _t193*_t722 - _t199*_t720 + (0.2e1 / 0.3e1)*_t23*_t498*_t89*gaa + (0.2e1 / 0.3e1)*_t24*_t807*gaa - _t267*my_piecewise3(_t34, 0, 0.96e2*_t263*nb - _t461 - _t610) - _t278*my_piecewise3(_t17, 0, 0.48e2*_t263*na - _t618) - _t345*_t492 - _t357*_t498 + (0.2e1 / 0.3e1)*_t38*_t811*gbb - _t452*_t496 - _t454*_t497 - _t457*_t806 + (0.2e1 / 0.3e1)*_t484*_t79*_t89*gaa + (0.176e3 / 0.27e2)*_t485*_t88*gbb - _t491*_t99 - _t80*_t813 - 0.32e2 / 0.9e1*_t809 - 0.22e2 / 0.9e1*_t812*_t82 - _t814*_t83) - _t324*_t748 + _t324*_t756 - _t325 - _t327*_t748 + _t327*_t756 - _t328 + _t330*_t741 - 0.36e2 / 0.5e1*_t331 + _t411*_t620 + _t414*_t761 + _t415*_t827 - _t432*_t822 - _t437*_t820 + _t448*(_t130*_t508*gbb - _t131*_t507*gaa + _t25*my_piecewise3(_t17, 0, (0.13552e5 / 0.27e2)*_t19*_t20*_t303 - _t667) + _t39*my_piecewise3(_t34, 0, (0.27104e5 / 0.27e2)*_t19*_t303*_t35 - _t665 - 0.7744e4 / 0.27e2*_t826) - _t445*_t825) + _t456*_t824 - _t503 + _t506*_t534 + _t506*_t823 + _t514*_t536 - _t514*_t823 - _t516*nb - _t628*(-_t284 - _t288 + (0.1e1 / 0.3e1)*_t621 - 0.112e3 / 0.81e2*_t724 - 0.7e1 / 0.81e2*_t725 + (0.2e1 / 0.3e1)*_t726 + _t727) - _t630*_t730 - 0.18e2 / 0.5e1*_t631 + (0.3e1 / 0.4e1)*_t647 - _t651*_t747 - _t728*_t729 + _t731*_t815 - _t733*na - _t734*_t749 + _t734*_t755 - _t736*_t749 + _t736*_t755 + _t740*na + _t743*na + (0.3e1 / 0.2e1)*_t744 - _t745*_t746 + (0.1e1 / 0.24e2)*_t752 + (0.1e1 / 0.12e2)*_t754 + (0.3e1 / 0.2e1)*_t757 + _t768) + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t220*_t69*na + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t530*_t69*na*nb + (0.4e1 / 0.9e1)*_hc1[1]*_t154*_t46*_t51 + (0.8e1 / 0.9e1)*_hc1[1]*_t213*_t46*_t51 + (0.1e1 / 0.9e1)*_hc1[2]*_t13*_t154*_t51 + (0.2e1 / 0.9e1)*_hc1[2]*_t13*_t213*_t51 - _t127*_t772*_t837 - _t154*_t799 + (0.128e3 / 0.9e1)*_t173*_t285*_t8*na*params->d + (0.64e2 / 0.9e1)*_t173*_t285*_t8*nb*params->d + (0.256e3 / 0.9e1)*_t176*_t182*_t285*_t6*na*params->m1*params->omega + (0.128e3 / 0.9e1)*_t176*_t182*_t285*_t6*nb*params->m1*params->omega - 0.8e1 / 0.9e1*_t213*_t703 - _t220*_t796 - 0.2e1*_t221 - 0.48e2*_t330*_t9 - _t337*_t363*_t771 - _t337*_t773 - _t359*(_t100*_t32*_t526 + _t105*_t32*_t523 - _t157*_t475*_t523 - _t158*_t806*_t89 + _t163*_t491 + _t164*_t500 + _t193*_t783 - _t199*_t783 + _t33*_t813 + (0.11e2 / 0.9e1)*_t346*_t833 - _t352*_t690 + _t354*_t690 + _t42*_t814 - _t44*_t824 + _t452*_t834 + _t454*_t836 - _t469 + _t470 - 0.2e1 / 0.3e1*_t474*_t525 + _t477*_t784 + _t519*_t812 - _t522*_t786 - _t527*_t809 + _t689 - _t787*_t835) - _t362*nb - _t366*_t770 - _t367*_t368*_t837 - _t373*_t698 - _t374*_t684 - _t375*_t698 - _t377*_t698 - _t382*_t467 - _t384*_t695 - _t392*_t704 - _t465*_t781 - _t480*_t802 - _t481*_t801 - _t530*_t678 - 0.1e1 / 0.9e1*_t682 - 0.2e1 / 0.9e1*_t685 - 0.70e2 / 0.9e1*_t688 - 0.16e2 / 0.9e1*_t708 - _t774*_t838 - 0.2e1 / 0.9e1*_t777 - _t778*_t780 - 0.4e1 / 0.9e1*_t779 - _t780*_t840 - 0.32e2 / 0.9e1*_t804 - _t805 - 0.1e1 / 0.3e1*_t828 - _t829*_t830 - _t830*_t831 - 0.140e3 / 0.9e1*_t832 - 0.2e1 / 0.9e1*_t839 - 0.4e1 / 0.9e1*_t841 - 0.140e3 / 0.9e1*_t842 - 0.16e2 / 0.9e1*_t843) + _t531 + _t713;
  const double d3F_dnb3 = _t483*(0.14e2*_hc1[0]*_hc2[0]*_t109*_t220*na + 0.7e1*_hc1[0]*_hc2[0]*_t109*_t530*na*nb + 0.2e1*_hc1[0]*_hc2[1]*_t220*_t69*na + _hc1[0]*_hc2[1]*_t530*_t69*na*nb + 0.2e1*_hc1[0]*_t168*_t176*_t178*_t517*params->m2*params->omega + (0.4e1 / 0.3e1)*_hc1[0]*_t176*_t178*_t213*_t385*_t386*_t95 + _hc1[0]*_t51*(_t117*_t853 + _t117*_t855 - _t122*(_t844 + _t849) - _t128*_t729 - 0.3e1 / 0.2e1*_t141*_t817 - _t148*_t853 - _t148*_t855 + _t32*_t330*_t431 - _t32*(0.4e1*_t188*_t192*_t194*gbb + 0.2e1*_t188*_t37*_t492*gbb + 0.2e1*_t188*_t490*_t82*gbb + (0.176e3 / 0.9e1)*_t192*_t485*gbb - 0.3e1 / 0.4e1*_t193*_t498 - 0.22e2 / 0.3e1*_t194*_t493*gbb - 0.3e1 / 0.4e1*_t194*_t500 - 0.3e1 / 0.4e1*_t196*_t491 - 0.3e1 / 0.4e1*_t199*_t492 + (0.2e1 / 0.3e1)*_t24*_t844*gaa - _t267*my_piecewise3(_t34, 0, 0.144e3*_t263*nb - _t610 - _t617) - _t278*my_piecewise3(_t17, 0, -_t618) + (0.308e3 / 0.27e2)*_t37*_t82*_t845*gbb + (0.2e1 / 0.3e1)*_t38*_t849*gbb - _t490*_t825 - _t80*_t848 - 0.22e2 / 0.3e1*_t82*_t851 - _t83*_t852 - 0.2464e4 / 0.81e2*_t847) - 0.54e2 / 0.5e1*_t331 + (0.36e2 / 0.5e1)*_t414*na - _t427*_t655 - _t427*_t659 + _t427*_t854 + _t428*_t655 + _t428*_t659 - _t428*_t854 + _t448*((0.88e2 / 0.3e1)*_t209*_t850 + _t25*my_piecewise3(_t17, 0, -_t667) + _t39*my_piecewise3(_t34, 0, (0.13552e5 / 0.9e1)*_t19*_t303*_t35 + (0.3520e4 / 0.27e2)*_t19*_t488*_t69 - _t665 - 0.7744e4 / 0.9e1*_t826) - _t512*_t859 - 0.1232e4 / 0.27e2*_t74*_t846) + _t456*_t860 - _t468*_t822 + _t506*_t645*_t857 + _t506*_t858 - _t514*_t858 - _t515*_t632*na - _t628*(_t627 - 0.56e2 / 0.27e2*_t724 - 0.7e1 / 0.54e2*_t725 + _t726) + _t640*_t856 - _t649*_t746 - _t653*_t820 + _t670*_t827 + _t675 + _t70*_t815 + (0.9e1 / 0.4e1)*_t744 + (0.9e1 / 0.4e1)*_t757 - _t782*_t818 + (0.1e1 / 0.48e2)*_t821*_t857) + 0.2e1*_hc1[1]*_hc2[0]*_t220*_t69*na + _hc1[1]*_hc2[0]*_t530*_t69*na*nb + (0.4e1 / 0.3e1)*_hc1[1]*_t213*_t46*_t51 + (0.1e1 / 0.3e1)*_hc1[2]*_t13*_t213*_t51 + (0.64e2 / 0.3e1)*_t173*_t285*_t8*na*params->d + (0.128e3 / 0.3e1)*_t176*_t182*_t285*_t6*na*params->m1*params->omega - 0.4e1 / 0.3e1*_t213*_t703 - _t330*_t677 - _t359*(-_t188*_t490*_t518*gbb + _t193*_t523*_t692 + (0.3e1 / 0.8e1)*_t199*_t863 + _t33*_t848 - _t352*_t862 + _t354*_t862 + _t42*_t852 - _t44*_t860 - _t477*_t863 + (0.3e1 / 0.8e1)*_t491*_t522 + (0.3e1 / 0.8e1)*_t500*_t525 - 0.154e3 / 0.27e2*_t518*_t847 + (0.11e2 / 0.3e1)*_t518*_t851 + (0.11e2 / 0.3e1)*_t525*_t833 - 0.2e1*_t525*_t835 + _t689) - 0.3e1*_t530*_t769 - _t679*_t838 - _t680*_t797 - _t683*_t778 - _t683*_t840 - _t687*_t803 - _t707*na - _t712 - 0.1e1 / 0.3e1*_t777 - 0.2e1 / 0.3e1*_t779 - 0.16e2 / 0.3e1*_t804 - _t828 - _t829*_t861 - _t831*_t861 - 0.70e2 / 0.3e1*_t832 - 0.1e1 / 0.3e1*_t839 - 0.2e1 / 0.3e1*_t841 - 0.70e2 / 0.3e1*_t842 - 0.8e1 / 0.3e1*_t843) + 0.3e1*_t531;
  const double d3F_dna2_dgaa = _t483*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t225*nb + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t549*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t225*_t69*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t549*_t69*na*nb + (0.4e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t548*params->m2*params->omega + _hc1[0]*_t51*(_t224*_t759 - _t224*_t865 - _t32*(-_t104*_t273 + (0.176e3 / 0.27e2)*_t23*_t253 + (0.4e1 / 0.3e1)*_t23*_t89*_t98 + (0.2e1 / 0.3e1)*_t24*_t262 - _t255 - _t266*_t532 - _t271 - _t279*_t80 + (0.4e1 / 0.3e1)*_t79*_t89*_t94) + _t448*(_t308 - _t310 + _t314) + _t456*_t869 + _t533*_t739*nb - _t533*_t763 + _t533*_t767 + _t535*_t742*nb - _t535*_t767 - _t537*_t759 - _t765*_t866 - _t867*_t868 + _t871 + _t874) + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t225*_t69*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t549*_t69*na*nb - _t336*_t548 - _t359*(_t104*_t790 + _t279*_t33 + _t340 + _t344 - _t347*_t348 + _t351*_t876 - _t356 - _t44*_t869) - _t549*_t875 - _t888) + 0.2e1*_t560;
  const double d3F_dna2_dgab = _t483*((0.70e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t565*nb + (0.14e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t564*nb + (0.4e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t562*params->m2*params->omega + _hc1[0]*_t51*((0.32e2 / 0.3e1)*_t112*_t69 - 0.2e1*_t291 - _t889) + (0.14e2 / 0.9e1)*_hc1[1]*_hc2[0]*_t564*nb - _t336*_t562 - _t894) + 0.2e1*_t568;
  const double d3F_dna2_dgbb = _t483*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t238*nb + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t583*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t238*_t69*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t583*_t69*na*nb + (0.4e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t582*params->m2*params->omega + _hc1[0]*_t51*(_t242*_t252*_t571 + _t242*_t306*_t573 - _t243*_t766 + _t246*_t766 - _t298*_t575 - _t298*_t897 - _t316*_t577 - _t32*((0.2e1 / 0.3e1)*_t252*_t38 - _t272*_t569 - _t277*_t570 - _t83*_t895) + _t572*_t739 + _t572*_t760 + _t574*_t742 - _t574*_t760 - _t765*_t898 + _t871 + _t901) + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t238*_t69*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t583*_t69*na*nb - _t336*_t582 - _t359*(_t340 + _t353*_t902 + _t42*_t895 - _t44*_t895 + _t569*_t792) - _t583*_t875 - _t912) + 0.2e1*_t586;
  const double d3F_dna_dnb_dgaa = _t483*(-_t171*_t548 - _t171*_t591 + _t225*_t829*_t915 + _t225*_t913 + _t225*_t917 - _t226 + _t229*_t919 + _t229*_t920 + _t229*_t921 + _t235*(_t206*_t24*_t536 + _t224*_t245 + _t224*_t546 + _t241*_t537 - _t32*(-_t104*_t197 + (0.2e1 / 0.3e1)*_t187*_t79*_t89 + (0.2e1 / 0.3e1)*_t196*_t23*_t89 + (0.2e1 / 0.3e1)*_t24*_t422 - _t451*_t80 - _t458 - _t462*_t532 - _t587*_t99) + _t429*_t539 - _t429*_t543 - _t432*_t544 - _t436*_t540 + _t448*(-_t440 + _t443) + _t456*_t924 - _t532*_t864 + _t533*_t571 + _t533*_t823 - _t533*_t925 + _t534*_t587 + _t535*_t573 - _t535*_t823 - _t537*_t546 - _t542*_t588*_t76 - _t545*_t867 - _t545*_t927 + _t546*_t588 - _t546*_t589 - _t866*_t926 + _t928 + _t929) - _t359*(_t104*_t218 - _t158*_t471 + _t163*_t587 + _t224*_t923 + _t33*_t451 + _t340 - _t44*_t924 - _t476*_t90) + _t548*_t558 - _t549*_t769 + _t550*_t916 + _t551*_t918 + _t551*_t922 + _t553*_t916 + _t554*_t918 + _t554*_t922 + _t555*_t914 + _t555*_t918 + _t555*_t922 + _t558*_t591 - _t592*_t678 - _t877 - _t879 - _t881 - _t882 - _t883 - _t884 - _t885 - _t887) + _t560 + _t593;
  const double d3F_dna_dnb_dgab = _t483*((0.35e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t565*na + (0.35e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t565*nb + (0.7e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t564*na + (0.7e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t564*nb + (0.2e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t562*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t594*params->m2*params->omega + _hc1[0]*_t51*((0.16e2 / 0.3e1)*_t112*_t69 + (0.16e2 / 0.3e1)*_t200*_t69 - 0.2e1*_t421 - _t889) + (0.7e1 / 0.9e1)*_hc1[1]*_hc2[0]*_t564*na + (0.7e1 / 0.9e1)*_hc1[1]*_hc2[0]*_t564*nb - _t171*_t562 - _t171*_t594 - _t233 - _t894) + _t568 + _t595;
  const double d3F_dna_dnb_dgbb = _t483*(-_t171*_t582 - _t171*_t599 + _t235*(_t130*_t38*_t573 - _t141*_t570*_t896 + _t237*_t245 + _t237*_t937 + _t241*_t598 - _t32*((0.2e1 / 0.3e1)*_t102*_t188*_t37 - _t103*_t198 + (0.2e1 / 0.3e1)*_t188*_t82*_t88 - _t195*_t569 + (0.2e1 / 0.3e1)*_t38*_t425 - _t453*_t83 - _t460 - _t463*_t570) - _t429*_t898 - _t429*_t936 - _t436*_t897 + _t448*(-_t441 + _t446) + _t456*_t934 + _t534*_t596 + _t536*_t597 + _t569*_t571 + _t572*_t937 - _t576 - _t578 - _t579 + _t580 + _t596*_t823 - _t596*_t925 - _t597*_t823 - _t898*_t926 - _t926*_t935 - _t926*_t936 + _t929 + _t938) + _t238*_t829*_t915 + _t238*_t913 + _t238*_t917 - _t239 + _t248*_t919 + _t248*_t920 + _t248*_t921 - _t359*((0.308e3 / 0.27e2)*_t127 + (0.1e1 / 0.8e1)*_t161*_t192*_t31*_t38 - _t189*_t478 + (0.1e1 / 0.8e1)*_t216*_t31*_t38*_t88 - _t237*_t923 + (0.1e1 / 0.8e1)*_t31*_t38*_t41*_t425 - _t44*_t934 - _t785*_t88) + _t550*_t931 + _t551*_t932 + _t551*_t933 + _t553*_t931 + _t554*_t932 + _t554*_t933 + _t555*_t930 + _t555*_t932 + _t555*_t933 + _t558*_t582 + _t558*_t599 - _t583*_t769 - _t600*_t678 - _t903 - _t904 - _t906 - _t907 - _t908 - _t909 - _t910 - _t911) + _t586 + _t601;
  const double d3F_dnb2_dgaa = _t483*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t225*na + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t592*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t225*_t69*na + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t592*_t69*na*nb + (0.4e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t591*params->m2*params->omega + _hc1[0]*_t51*(_t228*_t484*_t534 + _t228*_t507*_t536 - _t298*_t540 - _t316*_t544 - _t32*((0.2e1 / 0.3e1)*_t24*_t484 - _t496*_t587 - _t498*_t532 - _t80*_t939) + _t539*_t766 - _t543*_t766 + _t588*_t739 + _t588*_t759 - _t588*_t865 + _t589*_t742 - _t589*_t759 - _t868*_t927 + _t928 + _t940) + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t225*_t69*na + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t592*_t69*na*nb - _t336*_t591 - _t359*(_t33*_t939 + _t340 - _t44*_t939 + _t523*_t876 + _t587*_t834) - _t592*_t941 - _t888) + 0.2e1*_t593;
  const double d3F_dnb2_dgab = _t483*((0.70e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t565*na + (0.14e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t564*na + (0.4e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t594*params->m2*params->omega + _hc1[0]*_t51*((0.32e2 / 0.3e1)*_t200*_t69 - 0.2e1*_t502 - _t889) + (0.14e2 / 0.9e1)*_hc1[1]*_hc2[0]*_t564*na - _t336*_t594 - _t894) + 0.2e1*_t595;
  const double d3F_dnb2_dgbb = _t483*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t238*na + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t600*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t238*_t69*na + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t600*_t69*na*nb + (0.4e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t599*params->m2*params->omega + _hc1[0]*_t51*(-_t237*_t298*_t896 + _t237*_t760 - _t32*((0.4e1 / 0.3e1)*_t188*_t192*_t82 + (0.4e1 / 0.3e1)*_t188*_t194*_t37 - _t198*_t497 + (0.176e3 / 0.27e2)*_t37*_t485 + (0.2e1 / 0.3e1)*_t38*_t490 - _t487 - _t492*_t570 - _t495 - _t499*_t83) + _t448*(_t509 - _t511 + _t513) + _t456*_t942 + _t596*_t739*na - _t596*_t763 + _t596*_t767 + _t597*_t742*na - _t597*_t767 - _t598*_t760 - _t765*_t935 - _t765*_t936 + _t938 + _t940) + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t238*_t69*na + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t600*_t69*na*nb - _t336*_t599 - _t359*(_t198*_t836 + _t340 + _t42*_t499 - _t44*_t942 + _t520 - _t524*_t525 + _t526*_t902 - _t528) - _t600*_t941 - _t912) + 0.2e1*_t601;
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
  const gga_c_lypr_params *params = (const gga_c_lypr_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = (0.1e1 / (_t1 * _t1));
  const double _t4 = 0.4e1*_t3;
  const double _t5 = _t2*params->d + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t2*params->omega;
  const double _t8 = erfc(_t7*params->m1);
  const double _t9 = _t6*_t8;
  const double _t10 = _t4*_t9;
  const double _t11 = _t10*nb;
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t13 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t14 = (0.7e1 / 0.6e1)*_t13;
  const double _t15 = (0.1e1 / (_t1));
  const double _t16 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t17 = _t15*(-_t16 + 0.2e1*na) <= 0;
  const double _t18 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t19 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t20 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t21 = _t19*_t20;
  const double _t22 = 0.4e1*_t13;
  const double _t23 = my_piecewise3(_t17, _t18, _t21*_t22);
  const double _t24 = (0.1e1 / (_t20));
  const double _t25 = _t24*gaa;
  const double _t26 = _t23*_t25;
  const double _t27 = na - nb;
  const double _t28 = (0.1e1 / 0.6e1)*_t15;
  const double _t29 = _t27*_t28;
  const double _t30 = _t29 + 0.7e1 / 0.6e1;
  const double _t31 = M_CBRT2;
  const double _t32 = (0.1e1 / 0.8e1)*_t31;
  const double _t33 = _t30*_t32;
  const double _t34 = _t15*(-_t16 + 0.2e1*nb) <= 0;
  const double _t35 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t36 = _t19*_t35;
  const double _t37 = my_piecewise3(_t34, _t18, _t22*_t36);
  const double _t38 = (0.1e1 / (_t35));
  const double _t39 = _t38*gbb;
  const double _t40 = _t37*_t39;
  const double _t41 = 0.7e1 / 0.6e1 - _t29;
  const double _t42 = _t32*_t41;
  const double _t43 = _t26 + _t40;
  const double _t44 = (0.7e1 / 0.48e2)*_t31;
  const double _t45 = _t12*_t14 + _t26*_t33 + _t40*_t42 - _t43*_t44;
  const double _t46 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t51 = erfc(_t7*params->m2);
  const double _t57 = _t23 + _t37;
  const double _t58 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t59 = (M_PI * M_CBRTPI);
  const double _t60 = _t58*_t59;
  const double _t61 = _t3*_t60;
  const double _t62 = (0.3e1 / 0.5e1)*_t61;
  const double _t63 = _t57*_t62;
  const double _t64 = na*nb;
  const double _t66 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t67 = (na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t68 = _t19*_t67;
  const double _t69 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t70 = 0.8e1*_t69;
  const double _t71 = my_piecewise3(_t17, _t66, _t68*_t70);
  const double _t72 = (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t73 = _t19*_t72;
  const double _t74 = my_piecewise3(_t34, _t66, _t70*_t73);
  const double _t75 = _t25*_t71 + _t39*_t74;
  const double _t77 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t78 = (nb * nb);
  const double _t79 = my_piecewise3(_t34, _t77, _t4*_t78);
  const double _t80 = (0.1e1 / 0.4e1)*_t79;
  const double _t81 = (na * na);
  const double _t82 = my_piecewise3(_t17, _t77, _t4*_t81);
  const double _t83 = (0.1e1 / 0.4e1)*_t82;
  const double _t86 = (0.32e2 / 0.3e1)*_t69;
  const double _t87 = _t36*_t86;
  const double _t88 = my_piecewise3(_t34, 0, -_t87);
  const double _t89 = (0.1e1 / (_t67));
  const double _t90 = _t23*_t89;
  const double _t91 = (0.16e2 / 0.9e1)*_t90;
  const double _t92 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t93 = _t21*_t86;
  const double _t94 = my_piecewise3(_t17, 0, (0.32e2 / 0.3e1)*_t13*_t19*_t92 - _t93);
  const double _t95 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t96 = 0.8e1*_t95;
  const double _t97 = _t78*_t96;
  const double _t98 = my_piecewise3(_t34, 0, -_t97);
  const double _t99 = (0.1e1 / 0.4e1)*_t98;
  const double _t100 = _t39*_t88;
  const double _t101 = _t81*_t96;
  const double _t102 = my_piecewise3(_t17, 0, -_t101 + 0.8e1*_t3*na);
  const double _t103 = (0.1e1 / 0.4e1)*_t102;
  const double _t104 = _t24*_t94;
  const double _t105 = _t104*gaa;
  const double _t109 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t118 = _t3*_t31;
  const double _t119 = (0.1e1 / 0.144e3)*_t118;
  const double _t121 = _t88 + _t94;
  const double _t122 = _t62*_t64;
  const double _t123 = (0.8e1 / 0.3e1)*_t90;
  const double _t124 = _t100 + _t105 - _t123*gaa;
  const double _t126 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t127 = (0.88e2 / 0.3e1)*_t126;
  const double _t128 = _t127*_t73;
  const double _t129 = my_piecewise3(_t34, 0, -_t128);
  const double _t130 = (0.8e1 / 0.3e1)*_t89;
  const double _t131 = _t130*_t71;
  const double _t132 = _t127*_t68;
  const double _t133 = my_piecewise3(_t17, 0, -_t132 + (0.88e2 / 0.3e1)*_t19*_t20*_t69);
  const double _t134 = _t133*_t24;
  const double _t135 = _t129*_t39 - _t131*gaa + _t134*gaa;
  const double _t137 = _t119*_t64;
  const double _t139 = _t31*_t95;
  const double _t149 = _t57*_t60;
  const double _t150 = _t149*_t95;
  const double _t151 = (0.6e1 / 0.5e1)*_t150;
  const double _t154 = (0.28e2 / 0.9e1)*_t69;
  const double _t155 = -_t12*_t154;
  const double _t156 = _t30*_t31;
  const double _t157 = (0.1e1 / 0.3e1)*_t156;
  const double _t158 = _t157*_t90;
  const double _t159 = (0.1e1 / 0.6e1)*_t27;
  const double _t160 = _t159*_t3;
  const double _t161 = _t160 - _t28;
  const double _t162 = -_t161;
  const double _t163 = _t162*_t32;
  const double _t164 = _t161*_t32;
  const double _t165 = _t100*_t42 + _t105*_t33 - _t124*_t44 + _t155 - _t158*gaa + _t163*_t26 + _t164*_t40;
  const double _t168 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t172 = (0.1e1 / (_t5 * _t5));
  const double _t173 = _t172*params->d;
  const double _t174 = _t109*_t173;
  const double _t175 = (0.4e1 / 0.3e1)*_t174;
  const double _t176 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t177 = ((params->omega) * (params->omega))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t178 = exp(-_t177*((params->m2) * (params->m2)));
  const double _t179 = _t176*params->omega;
  const double _t180 = _t109*_t179;
  const double _t181 = _t180*params->m1;
  const double _t182 = (0.8e1 / 0.3e1)*_t181;
  const double _t183 = exp(-_t177*((params->m1) * (params->m1)));
  const double _t184 = _t183*_t6;
  const double _t185 = _t184*_t64;
  const double _t188 = my_piecewise3(_t17, 0, -_t93);
  const double _t189 = (0.1e1 / (_t72));
  const double _t190 = _t189*_t37;
  const double _t191 = (0.16e2 / 0.9e1)*_t190;
  const double _t192 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t193 = my_piecewise3(_t34, 0, (0.32e2 / 0.3e1)*_t13*_t19*_t192 - _t87);
  const double _t194 = _t188*_t25;
  const double _t195 = my_piecewise3(_t17, 0, -_t101);
  const double _t196 = (0.1e1 / 0.4e1)*_t195;
  const double _t197 = my_piecewise3(_t34, 0, 0.8e1*_t3*nb - _t97);
  const double _t198 = (0.1e1 / 0.4e1)*_t197;
  const double _t199 = _t193*_t38;
  const double _t200 = _t199*gbb;
  const double _t203 = _t188 + _t193;
  const double _t204 = (0.8e1 / 0.3e1)*_t190;
  const double _t205 = _t194 + _t200 - _t204*gbb;
  const double _t208 = _t32*_t64;
  const double _t209 = my_piecewise3(_t17, 0, -_t132);
  const double _t210 = (0.8e1 / 0.3e1)*_t189;
  const double _t211 = _t210*_t74;
  const double _t212 = my_piecewise3(_t34, 0, -_t128 + (0.88e2 / 0.3e1)*_t19*_t35*_t69);
  const double _t213 = _t212*_t38;
  const double _t214 = _t209*_t25 - _t211*gbb + _t213*gbb;
  const double _t217 = _t31*_t41;
  const double _t218 = (0.1e1 / 0.3e1)*_t217;
  const double _t219 = _t190*_t218;
  const double _t220 = _t160 + _t28;
  const double _t221 = -_t220;
  const double _t222 = _t221*_t32;
  const double _t223 = _t220*_t32;
  const double _t224 = _t155 + _t194*_t33 + _t200*_t42 - _t205*_t44 - _t219*gbb + _t222*_t26 + _t223*_t40;
  const double _t228 = _t23*_t24;
  const double _t229 = _t14 + _t228*_t33 - _t228*_t44;
  const double _t232 = (0.1e1 / (_t92));
  const double _t235 = pow(_t1, -0.5e1);
  const double _t236 = _t235*na;
  const double _t241 = _t37*_t38;
  const double _t242 = _t14 + _t241*_t42 - _t241*_t44;
  const double _t245 = (0.1e1 / (_t192));
  const double _t246 = _t245*_t74;
  const double _t247 = _t119*na;
  const double _t250 = _t245*_t37;
  const double _t253 = (0.352e3 / 0.9e1)*_t126;
  const double _t254 = _t253*_t36;
  const double _t255 = my_piecewise3(_t34, 0, _t254);
  const double _t256 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t257 = _t89*_t94;
  const double _t258 = (0.32e2 / 0.9e1)*_t257;
  const double _t259 = (POW_1_3(na) * POW_1_3(na));
  const double _t260 = _t19*_t259;
  const double _t261 = (0.160e3 / 0.9e1)*_t13;
  const double _t262 = _t19*_t92;
  const double _t263 = _t262*_t69;
  const double _t264 = _t21*_t253;
  const double _t265 = my_piecewise3(_t17, 0, _t260*_t261 - 0.512e3 / 0.9e1*_t263 + _t264);
  const double _t266 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t267 = 0.24e2*_t266;
  const double _t268 = _t267*_t78;
  const double _t269 = my_piecewise3(_t34, 0, _t268);
  const double _t270 = (0.1e1 / 0.4e1)*_t26;
  const double _t271 = _t255*_t39;
  const double _t272 = _t23*_t256;
  const double _t273 = (0.22e2 / 0.9e1)*_t79;
  const double _t274 = _t272*_t273;
  const double _t275 = (0.1e1 / 0.2e1)*_t102;
  const double _t276 = (0.1e1 / 0.2e1)*_t98;
  const double _t277 = 0.8e1*_t3;
  const double _t278 = 0.32e2*_t95;
  const double _t279 = _t267*_t81;
  const double _t280 = my_piecewise3(_t17, 0, _t277 - _t278*na + _t279);
  const double _t281 = (0.1e1 / 0.4e1)*_t40;
  const double _t282 = _t24*_t265;
  const double _t283 = _t282*gaa;
  const double _t288 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t299 = (0.6e1 / 0.5e1)*_t61;
  const double _t300 = _t121*_t299;
  const double _t303 = (0.88e2 / 0.9e1)*_t272;
  const double _t304 = (0.16e2 / 0.3e1)*_t257;
  const double _t305 = _t271 + _t283 + _t303*gaa - _t304*gaa;
  const double _t306 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t307 = (0.1232e4 / 0.9e1)*_t306;
  const double _t308 = _t307*_t73;
  const double _t309 = my_piecewise3(_t34, 0, _t308);
  const double _t310 = (0.88e2 / 0.9e1)*_t256;
  const double _t311 = _t310*_t71;
  const double _t312 = (0.16e2 / 0.3e1)*_t89;
  const double _t313 = _t133*_t312;
  const double _t314 = _t126*_t21;
  const double _t315 = _t307*_t68;
  const double _t316 = my_piecewise3(_t17, 0, (0.704e3 / 0.9e1)*_t263 - 0.1936e4 / 0.9e1*_t314 + _t315);
  const double _t317 = _t24*_t316;
  const double _t318 = _t309*_t39 + _t311*gaa - _t313*gaa + _t317*gaa;
  const double _t322 = _t255 + _t265;
  const double _t326 = _t31*_t43;
  const double _t328 = (0.1e1 / 0.81e2)*_t64;
  const double _t331 = (0.1e1 / 0.1296e4)*_t64;
  const double _t333 = _t149*_t266;
  const double _t334 = (0.18e2 / 0.5e1)*_t333;
  const double _t335 = _t334*_t64;
  const double _t339 = 0.2e1*nb;
  const double _t340 = (0.8e1 / 0.3e1)*_t8;
  const double _t341 = _t174*_t340;
  const double _t342 = (0.308e3 / 0.27e2)*_t126;
  const double _t343 = _t12*_t342;
  const double _t344 = (0.11e2 / 0.9e1)*_t156;
  const double _t345 = _t272*_t344;
  const double _t346 = (0.1e1 / 0.4e1)*_t31;
  const double _t347 = _t161*_t346;
  const double _t348 = (0.2e1 / 0.3e1)*_t90;
  const double _t349 = _t162*_t31;
  const double _t350 = _t348*_t349;
  const double _t351 = (0.1e1 / 0.3e1)*_t3;
  const double _t352 = (0.1e1 / 0.3e1)*_t95;
  const double _t353 = _t27*_t352;
  const double _t354 = -_t351 + _t353;
  const double _t355 = _t26*_t32;
  const double _t356 = -_t354;
  const double _t357 = _t32*_t40;
  const double _t358 = (0.2e1 / 0.3e1)*_t156;
  const double _t359 = _t257*_t358;
  const double _t360 = _t162*_t346;
  const double _t361 = _t100*_t347 + _t105*_t360 + _t271*_t42 + _t283*_t33 - _t305*_t44 + _t343 + _t345*gaa - _t350*gaa + _t354*_t355 + _t356*_t357 - _t359*gaa;
  const double _t364 = (0.16e2 / 0.3e1)*_t184;
  const double _t365 = _t181*_t364;
  const double _t366 = _t267*_t9;
  const double _t367 = _t366*na;
  const double _t368 = 0.2e1*na;
  const double _t377 = _t236*_t45;
  const double _t386 = (0.2e1 / 0.9e1)*_t236;
  const double _t388 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t389 = ((params->d) * (params->d));
  const double _t390 = _t388*_t389;
  const double _t391 = _t126*_t390;
  const double _t392 = _t391*_t8;
  const double _t393 = (0.8e1 / 0.9e1)*_t392;
  const double _t397 = ((params->m2) * (params->m2) * (params->m2));
  const double _t398 = ((params->omega) * (params->omega) * (params->omega));
  const double _t400 = _t179*params->m2;
  const double _t405 = (0.8e1 / 0.9e1)*_t46;
  const double _t406 = _t236*nb;
  const double _t407 = ((params->m1) * (params->m1) * (params->m1));
  const double _t408 = _t176*_t398;
  const double _t409 = _t407*_t408;
  const double _t410 = (0.16e2 / 0.9e1)*_t184;
  const double _t411 = _t173*_t183;
  const double _t412 = _t179*params->m1;
  const double _t413 = _t126*_t412;
  const double _t414 = _t411*_t413;
  const double _t415 = (0.16e2 / 0.9e1)*_t414;
  const double _t422 = _t31*_t75;
  const double _t425 = _t62*na;
  const double _t426 = _t62*nb;
  const double _t430 = _t60*_t95;
  const double _t431 = _t203*_t430;
  const double _t432 = (0.6e1 / 0.5e1)*_t64;
  const double _t433 = _t121*_t430;
  const double _t439 = my_piecewise3(_t17, 0, -0.256e3 / 0.9e1*_t263 + _t264);
  const double _t440 = _t19*_t192;
  const double _t441 = _t440*_t69;
  const double _t442 = my_piecewise3(_t34, 0, _t254 - 0.256e3 / 0.9e1*_t441);
  const double _t443 = _t439 + _t442;
  const double _t445 = _t119*nb;
  const double _t447 = (0.1e1 / 0.72e2)*_t64;
  const double _t448 = _t32*nb;
  const double _t450 = (0.1e1 / 0.4e1)*_t64;
  const double _t451 = _t130*_t209;
  const double _t452 = _t129*_t210;
  const double _t453 = my_piecewise3(_t17, 0, -0.968e3 / 0.9e1*_t314 + _t315);
  const double _t454 = _t24*_t453;
  const double _t455 = _t126*_t36;
  const double _t456 = my_piecewise3(_t34, 0, _t308 - 0.968e3 / 0.9e1*_t455);
  const double _t457 = _t38*_t456;
  const double _t458 = -_t451*gaa - _t452*gbb + _t454*gaa + _t457*gbb;
  const double _t461 = _t130*_t188;
  const double _t462 = _t210*_t88;
  const double _t463 = _t24*_t439;
  const double _t464 = _t463*gaa;
  const double _t465 = _t38*_t442;
  const double _t466 = _t465*gbb;
  const double _t467 = -_t461*gaa - _t462*gbb + _t464 + _t466;
  const double _t468 = (0.16e2 / 0.9e1)*_t89;
  const double _t469 = _t188*_t468;
  const double _t470 = (0.16e2 / 0.9e1)*_t189;
  const double _t471 = _t470*_t88;
  const double _t472 = 0.16e2*_t95;
  const double _t473 = my_piecewise3(_t34, 0, _t268 - _t472*nb);
  const double _t474 = my_piecewise3(_t17, 0, _t279 - _t472*na);
  const double _t476 = _t8*nb;
  const double _t477 = (0.1e1 / 0.24e2)*_t139;
  const double _t478 = _t26*_t477;
  const double _t479 = _t40*_t477;
  const double _t480 = _t188*_t89;
  const double _t481 = _t157*_t480;
  const double _t482 = _t189*_t88;
  const double _t483 = _t218*_t482;
  const double _t484 = _t31*_t90;
  const double _t485 = (0.1e1 / 0.3e1)*_t484;
  const double _t486 = _t221*_t485;
  const double _t487 = _t190*_t31;
  const double _t488 = (0.1e1 / 0.3e1)*_t487;
  const double _t489 = _t161*_t488;
  const double _t490 = _t100*_t223 + _t105*_t222 + _t163*_t194 + _t164*_t200 + _t27*_t478 - _t27*_t479 + _t33*_t464 + _t343 + _t42*_t466 - _t44*_t467 - _t481*gaa - _t483*gbb - _t486*gaa - _t489*gbb;
  const double _t492 = _t184*na;
  const double _t493 = _t184*nb;
  const double _t495 = my_piecewise3(_t17, 0, _t264);
  const double _t496 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t497 = _t189*_t193;
  const double _t498 = (0.32e2 / 0.9e1)*_t497;
  const double _t499 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t500 = _t19*_t499;
  const double _t501 = my_piecewise3(_t34, 0, _t254 + _t261*_t500 - 0.512e3 / 0.9e1*_t441);
  const double _t502 = _t25*_t495;
  const double _t503 = my_piecewise3(_t17, 0, _t279);
  const double _t504 = (0.1e1 / 0.4e1)*_t503;
  const double _t505 = _t37*_t496;
  const double _t506 = (0.22e2 / 0.9e1)*_t505;
  const double _t507 = _t506*_t82;
  const double _t508 = (0.1e1 / 0.2e1)*_t197;
  const double _t509 = (0.1e1 / 0.2e1)*_t195;
  const double _t510 = my_piecewise3(_t34, 0, _t268 + _t277 - _t278*nb);
  const double _t511 = (0.1e1 / 0.4e1)*_t510;
  const double _t512 = _t38*_t501;
  const double _t513 = _t512*gbb;
  const double _t516 = _t203*_t299;
  const double _t518 = (0.88e2 / 0.9e1)*_t505;
  const double _t519 = (0.16e2 / 0.3e1)*_t497;
  const double _t520 = _t502 + _t513 + _t518*gbb - _t519*gbb;
  const double _t521 = my_piecewise3(_t17, 0, _t315);
  const double _t522 = (0.88e2 / 0.9e1)*_t496;
  const double _t523 = _t522*_t74;
  const double _t524 = (0.16e2 / 0.3e1)*_t189;
  const double _t525 = _t212*_t524;
  const double _t526 = my_piecewise3(_t34, 0, _t308 + (0.704e3 / 0.9e1)*_t441 - 0.1936e4 / 0.9e1*_t455);
  const double _t527 = _t38*_t526;
  const double _t528 = _t25*_t521 + _t523*gbb - _t525*gbb + _t527*gbb;
  const double _t531 = _t495 + _t501;
  const double _t533 = (0.11e2 / 0.9e1)*_t217;
  const double _t534 = _t505*_t533;
  const double _t535 = (0.1e1 / 0.4e1)*_t194;
  const double _t536 = _t221*_t31;
  const double _t537 = _t351 + _t353;
  const double _t538 = _t32*_t537;
  const double _t539 = (0.2e1 / 0.3e1)*_t190;
  const double _t540 = _t220*_t31;
  const double _t541 = _t539*_t540;
  const double _t542 = -_t537;
  const double _t543 = _t32*_t542;
  const double _t544 = (0.2e1 / 0.3e1)*_t217;
  const double _t545 = _t497*_t544;
  const double _t546 = (0.1e1 / 0.4e1)*_t200;
  const double _t547 = _t26*_t538 + _t33*_t502 + _t343 + _t40*_t543 + _t42*_t513 - _t44*_t520 + _t534*gbb + _t535*_t536 + _t540*_t546 - _t541*gbb - _t545*gbb;
  const double _t548 = _t547*nb;
  const double _t550 = (0.1e1 / 0.4e1)*_t228;
  const double _t551 = _t104 - _t123;
  const double _t553 = -_t131 + _t134;
  const double _t555 = _t24*_t71;
  const double _t557 = _t23*_t232;
  const double _t560 = _t232*_t71;
  const double _t568 = -_t154 - _t158 + (0.1e1 / 0.8e1)*_t162*_t23*_t24*_t31 + (0.1e1 / 0.8e1)*_t24*_t30*_t31*_t94 - _t44*_t551;
  const double _t571 = (0.1e1 / 0.3e1)*_t69;
  const double _t572 = _t571*nb;
  const double _t578 = _t178*_t400;
  const double _t585 = _t235*nb;
  const double _t587 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t588 = (0.7e1 / 0.9e1)*_t587;
  const double _t589 = pow(_t1, -0.6e1);
  const double _t594 = _t38*_t88;
  const double _t595 = (0.1e1 / 0.4e1)*_t241;
  const double _t596 = _t245*_t88;
  const double _t597 = _t129*_t245;
  const double _t606 = -_t154 + (0.1e1 / 0.8e1)*_t161*_t31*_t37*_t38 + (0.1e1 / 0.8e1)*_t31*_t38*_t41*_t88 - _t44*_t594;
  const double _t610 = _t188*_t24;
  const double _t611 = _t188*_t232;
  const double _t612 = _t209*_t232;
  const double _t615 = -_t154 + (0.1e1 / 0.8e1)*_t188*_t24*_t30*_t31 + (0.1e1 / 0.8e1)*_t221*_t23*_t24*_t31 - _t44*_t610;
  const double _t619 = _t199 - _t204;
  const double _t620 = -_t211 + _t213;
  const double _t621 = _t38*_t74;
  const double _t623 = -_t154 + (0.1e1 / 0.8e1)*_t193*_t31*_t38*_t41 - _t219 + (0.1e1 / 0.8e1)*_t220*_t31*_t37*_t38 - _t44*_t619;
  const double _t625 = (0.4928e4 / 0.27e2)*_t306;
  const double _t626 = _t36*_t625;
  const double _t627 = my_piecewise3(_t34, 0, -_t626);
  const double _t628 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t629 = _t23*_t628;
  const double _t630 = (0.2464e4 / 0.81e2)*_t629;
  const double _t631 = _t265*_t312;
  const double _t632 = (0.22e2 / 0.3e1)*_t98;
  const double _t633 = _t272*_t632;
  const double _t634 = 0.96e2*_t235;
  const double _t635 = _t634*_t78;
  const double _t636 = my_piecewise3(_t34, 0, -_t635);
  const double _t637 = _t39*_t627;
  const double _t638 = (0.1e1 / (POW_1_3(na)));
  const double _t639 = _t260*_t69;
  const double _t640 = _t21*_t625;
  const double _t641 = my_piecewise3(_t17, 0, (0.2816e4 / 0.9e1)*_t126*_t19*_t92 + (0.320e3 / 0.27e2)*_t13*_t19*_t638 - 0.1280e4 / 0.9e1*_t639 - _t640);
  const double _t642 = (0.3e1 / 0.4e1)*_t102;
  const double _t643 = (0.3e1 / 0.4e1)*_t269;
  const double _t644 = _t256*_t94;
  const double _t645 = (0.22e2 / 0.3e1)*_t79;
  const double _t646 = _t644*_t645;
  const double _t647 = (0.3e1 / 0.4e1)*_t280;
  const double _t648 = 0.48e2*_t95;
  const double _t649 = _t634*_t81;
  const double _t650 = my_piecewise3(_t17, 0, 0.144e3*_t266*na - _t648 - _t649);
  const double _t651 = (0.3e1 / 0.4e1)*_t98;
  const double _t652 = _t24*_t641;
  const double _t653 = _t652*gaa;
  const double _t659 = (0.4e1 / 0.3e1)*_t236;
  const double _t664 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t674 = (0.54e2 / 0.5e1)*_t333;
  const double _t675 = (0.9e1 / 0.5e1)*_t61;
  const double _t676 = _t322*_t675;
  const double _t694 = (0.9e1 / 0.4e1)*_t266;
  const double _t696 = (0.36e2 / 0.5e1)*_t433;
  const double _t697 = _t121*_t60;
  const double _t698 = _t266*_t64;
  const double _t699 = _t697*_t698;
  const double _t702 = _t627 + _t641;
  const double _t704 = _t318*_t64;
  const double _t705 = _t124*_t31;
  const double _t706 = _t64*_t705;
  const double _t708 = (0.1232e4 / 0.27e2)*_t629;
  const double _t709 = (0.88e2 / 0.3e1)*_t644;
  const double _t710 = _t709*gaa;
  const double _t711 = 0.8e1*_t89;
  const double _t712 = _t265*_t711;
  const double _t713 = _t637 + _t653 - _t708*gaa + _t710 - _t712*gaa;
  const double _t714 = _t135*_t31;
  const double _t715 = _t64*_t714;
  const double _t717 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t718 = (0.20944e5 / 0.27e2)*_t717;
  const double _t719 = _t718*_t73;
  const double _t720 = my_piecewise3(_t34, 0, -_t719);
  const double _t721 = (0.1232e4 / 0.27e2)*_t628;
  const double _t722 = _t71*_t721;
  const double _t723 = (0.88e2 / 0.3e1)*_t256;
  const double _t724 = _t133*_t723;
  const double _t725 = _t316*_t711;
  const double _t726 = _t126*_t262;
  const double _t727 = _t68*_t718;
  const double _t728 = my_piecewise3(_t17, 0, (0.13552e5 / 0.9e1)*_t19*_t20*_t306 + (0.3520e4 / 0.27e2)*_t19*_t259*_t69 - 0.7744e4 / 0.9e1*_t726 - _t727);
  const double _t729 = _t24*_t728;
  const double _t730 = _t39*_t720 - _t722*gaa + _t724*gaa - _t725*gaa + _t729*gaa;
  const double _t733 = _t322*_t430;
  const double _t734 = (0.18e2 / 0.5e1)*_t733;
  const double _t744 = _t31*nb;
  const double _t745 = (0.1e1 / 0.6e1)*_t744;
  const double _t750 = (0.72e2 / 0.5e1)*nb;
  const double _t751 = _t149*_t236;
  const double _t756 = 0.72e2*_t266*_t9;
  const double _t759 = 0.6e1*_t126;
  const double _t762 = _t45*_t585;
  const double _t767 = _t340*_t391;
  const double _t769 = (0.4312e4 / 0.81e2)*_t306;
  const double _t770 = -_t12*_t769;
  const double _t771 = (0.154e3 / 0.27e2)*_t156;
  const double _t772 = _t629*_t771;
  const double _t773 = _t266*_t27;
  const double _t774 = _t773 - _t95;
  const double _t775 = -_t774;
  const double _t776 = (0.3e1 / 0.8e1)*_t31;
  const double _t777 = _t356*_t776;
  const double _t778 = _t161*_t31;
  const double _t779 = (0.3e1 / 0.8e1)*_t778;
  const double _t780 = (0.11e2 / 0.3e1)*_t349;
  const double _t781 = _t354*_t484;
  const double _t782 = (0.11e2 / 0.3e1)*_t156;
  const double _t783 = _t257*_t349;
  const double _t784 = _t354*_t776;
  const double _t785 = _t89*gaa;
  const double _t786 = _t265*_t785;
  const double _t787 = (0.3e1 / 0.8e1)*_t349;
  const double _t788 = _t100*_t777 + _t105*_t784 - _t156*_t786 + _t271*_t779 + _t272*_t780*gaa + _t283*_t787 + _t33*_t653 + _t355*_t775 + _t357*_t774 + _t42*_t637 - _t44*_t713 + _t644*_t782*gaa + _t770 - _t772*gaa - _t781*gaa - 0.2e1*_t783*gaa;
  const double _t790 = _t165*_t759;
  const double _t794 = _t165*_t236;
  const double _t806 = _t409*_t585;
  const double _t807 = (0.16e2 / 0.3e1)*_t411;
  const double _t808 = _t413*_t807;
  const double _t814 = (0.28e2 / 0.27e2)*_t109;
  const double _t815 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t816 = ((params->d) * (params->d) * (params->d));
  const double _t817 = _t815*_t816;
  const double _t818 = _t8*_t817;
  const double _t819 = _t589*_t64;
  const double _t820 = _t173*_t8;
  const double _t821 = _t64*_t664;
  const double _t822 = pow(params->m2, 0.5e1);
  const double _t823 = pow(params->omega, 0.5e1);
  const double _t824 = _t397*_t408;
  const double _t825 = _t288*_t824;
  const double _t827 = (0.52e2 / 0.27e2)*_t266;
  const double _t828 = _t64*_t717;
  const double _t829 = pow(params->m1, 0.5e1);
  const double _t830 = _t176*_t823;
  const double _t831 = _t829*_t830;
  const double _t832 = _t179*_t184*params->m1;
  const double _t833 = _t183*_t412;
  const double _t834 = _t390*_t833;
  const double _t835 = _t587*_t64;
  const double _t836 = _t409*_t411;
  const double _t840 = _t255*_t470;
  const double _t841 = (0.32e2 / 0.9e1)*_t89;
  const double _t842 = _t439*_t841;
  const double _t843 = my_piecewise3(_t34, 0, (0.2816e4 / 0.27e2)*_t126*_t19*_t192 - _t626);
  const double _t844 = my_piecewise3(_t17, 0, (0.5632e4 / 0.27e2)*_t126*_t19*_t92 - 0.1280e4 / 0.27e2*_t639 - _t640);
  const double _t845 = _t256*gaa;
  const double _t846 = _t188*_t273;
  const double _t847 = (0.1e1 / 0.2e1)*_t474;
  const double _t848 = (0.22e2 / 0.9e1)*_t272;
  const double _t849 = _t197*_t848;
  const double _t850 = my_piecewise3(_t34, 0, 0.48e2*_t266*nb - _t635);
  const double _t851 = _t38*_t843;
  const double _t852 = _t851*gbb;
  const double _t853 = my_piecewise3(_t17, 0, 0.96e2*_t266*na - _t472 - _t649);
  const double _t854 = (0.1e1 / 0.2e1)*_t473;
  const double _t855 = _t24*_t844;
  const double _t856 = _t855*gaa;
  const double _t868 = (0.1e1 / 0.72e2)*_t118;
  const double _t869 = (0.36e2 / 0.5e1)*_t333;
  const double _t870 = _t299*_t443;
  const double _t871 = (0.2e1 / 0.81e2)*nb;
  const double _t872 = (0.1e1 / 0.81e2)*na;
  const double _t873 = (0.1e1 / 0.648e3)*nb;
  const double _t874 = (0.1e1 / 0.1296e4)*na;
  const double _t881 = (0.12e2 / 0.5e1)*_t433;
  const double _t882 = _t203*_t60;
  const double _t883 = _t698*_t882;
  const double _t884 = _t843 + _t844;
  const double _t888 = _t205*_t31;
  const double _t889 = _t64*_t888;
  const double _t892 = _t188*_t310;
  const double _t893 = _t210*_t255;
  const double _t894 = _t312*_t439;
  const double _t895 = _t852 + _t856 + _t892*gaa - _t893*gbb - _t894*gaa;
  const double _t896 = (0.1e1 / 0.12e2)*_t31;
  const double _t899 = (0.1e1 / 0.24e2)*_t31;
  const double _t900 = _t214*_t31;
  const double _t901 = _t64*_t900;
  const double _t902 = _t209*_t310;
  const double _t903 = _t210*_t309;
  const double _t904 = my_piecewise3(_t34, 0, (0.13552e5 / 0.27e2)*_t19*_t306*_t35 - _t719);
  const double _t905 = _t38*_t904;
  const double _t906 = _t312*_t453;
  const double _t907 = my_piecewise3(_t17, 0, (0.27104e5 / 0.27e2)*_t19*_t20*_t306 - 0.7744e4 / 0.27e2*_t726 - _t727);
  const double _t908 = _t24*_t907;
  const double _t909 = _t902*gaa - _t903*gbb + _t905*gbb - _t906*gaa + _t908*gaa;
  const double _t910 = (0.3e1 / 0.2e1)*_t698;
  const double _t912 = (0.3e1 / 0.4e1)*_t698;
  const double _t915 = (0.12e2 / 0.5e1)*_t431;
  const double _t919 = _t430*_t64;
  const double _t922 = 0.48e2*_t266;
  const double _t924 = 0.4e1*nb;
  const double _t927 = (0.16e2 / 0.9e1)*_t392;
  const double _t929 = (0.1e1 / 0.12e2)*_t139;
  const double _t930 = _t100*_t929;
  const double _t931 = (0.2e1 / 0.9e1)*_t139;
  const double _t932 = _t90*_t931;
  const double _t933 = _t932*gaa;
  const double _t934 = _t188*_t845;
  const double _t935 = _t255*gbb;
  const double _t936 = _t189*_t935;
  const double _t937 = _t480*gaa;
  const double _t938 = (0.2e1 / 0.3e1)*_t349;
  const double _t939 = _t194*_t32;
  const double _t940 = _t482*gbb;
  const double _t941 = (0.2e1 / 0.3e1)*_t778;
  const double _t942 = _t773 - 0.1e1 / 0.3e1*_t95;
  const double _t943 = (0.11e2 / 0.9e1)*_t272;
  const double _t944 = _t536*_t943;
  const double _t945 = -_t942;
  const double _t946 = _t356*_t488;
  const double _t947 = _t105*_t929;
  const double _t948 = _t439*_t785;
  const double _t949 = (0.2e1 / 0.3e1)*_t536;
  const double _t950 = _t257*_t949;
  const double _t951 = _t200*_t32;
  const double _t952 = -_t218*_t936 + _t222*_t283 + _t223*_t271 - _t27*_t930 - _t27*_t933 + _t27*_t947 + _t33*_t856 + _t344*_t934 + _t347*_t466 + _t354*_t939 + _t355*_t945 + _t356*_t951 + _t357*_t942 - _t358*_t948 + _t360*_t464 + _t42*_t852 - _t44*_t895 + _t770 - _t937*_t938 - _t940*_t941 + _t944*gaa - _t946*gbb - _t950*gaa;
  const double _t954 = _t126*_t224*_t368;
  const double _t956 = _t126*_t165;
  const double _t957 = _t924*_t956;
  const double _t958 = _t224*_t236;
  const double _t959 = _t958*nb;
  const double _t962 = _t165*nb;
  const double _t966 = _t794*nb;
  const double _t973 = _t236*_t409;
  const double _t974 = (0.32e2 / 0.9e1)*_t184;
  const double _t975 = (0.32e2 / 0.9e1)*_t414;
  const double _t978 = _t1*params->a;
  const double _t979 = _t468*_t495;
  const double _t980 = my_piecewise3(_t17, 0, (0.2816e4 / 0.27e2)*_t126*_t19*_t92 - _t640);
  const double _t981 = (0.32e2 / 0.9e1)*_t189;
  const double _t982 = _t442*_t981;
  const double _t983 = _t500*_t69;
  const double _t984 = my_piecewise3(_t34, 0, (0.5632e4 / 0.27e2)*_t126*_t19*_t192 - _t626 - 0.1280e4 / 0.27e2*_t983);
  const double _t985 = (0.22e2 / 0.9e1)*_t82;
  const double _t986 = _t88*gbb;
  const double _t987 = _t496*_t986;
  const double _t988 = _t102*_t506;
  const double _t989 = my_piecewise3(_t17, 0, 0.48e2*_t266*na - _t649);
  const double _t990 = _t24*_t980;
  const double _t991 = _t990*gaa;
  const double _t992 = my_piecewise3(_t34, 0, 0.96e2*_t266*nb - _t472 - _t635);
  const double _t993 = _t38*_t984;
  const double _t994 = _t993*gbb;
  const double _t1001 = (0.2e1 / 0.81e2)*na;
  const double _t1002 = (0.1e1 / 0.81e2)*nb;
  const double _t1003 = (0.1e1 / 0.648e3)*na;
  const double _t1004 = (0.1e1 / 0.1296e4)*nb;
  const double _t1005 = _t980 + _t984;
  const double _t1007 = _t130*_t495;
  const double _t1008 = _t522*_t88;
  const double _t1009 = _t442*_t524;
  const double _t1010 = -_t1007*gaa + _t1008*gbb - _t1009*gbb + _t991 + _t994;
  const double _t1011 = _t266*_t31;
  const double _t1012 = (0.1e1 / 0.24e2)*_t1011;
  const double _t1013 = _t130*_t521;
  const double _t1014 = _t129*_t522;
  const double _t1015 = my_piecewise3(_t17, 0, (0.13552e5 / 0.27e2)*_t19*_t20*_t306 - _t727);
  const double _t1016 = _t1015*_t24;
  const double _t1017 = _t456*_t524;
  const double _t1018 = _t126*_t440;
  const double _t1019 = my_piecewise3(_t34, 0, -0.7744e4 / 0.27e2*_t1018 + (0.27104e5 / 0.27e2)*_t19*_t306*_t35 - _t719);
  const double _t1020 = _t1019*_t38;
  const double _t1021 = -_t1013*gaa + _t1014*gbb + _t1016*gaa - _t1017*gbb + _t1020*gbb;
  const double _t1022 = _t430*_t432;
  const double _t1025 = 0.4e1*_t126;
  const double _t1027 = (0.2e1 / 0.9e1)*_t585;
  const double _t1028 = _t27*_t929;
  const double _t1029 = _t190*_t27*_t931;
  const double _t1030 = _t495*_t785;
  const double _t1031 = (0.2e1 / 0.3e1)*_t540;
  const double _t1032 = _t485*_t537;
  const double _t1033 = (0.11e2 / 0.9e1)*_t505;
  const double _t1034 = _t1033*_t778;
  const double _t1035 = _t442*gbb;
  const double _t1036 = _t1035*_t189;
  const double _t1037 = _t221*_t346;
  const double _t1038 = _t497*_t941;
  const double _t1039 = _t220*_t346;
  const double _t1040 = _t100*_t543 - _t1010*_t44 + _t1028*_t194 - _t1028*_t200 + _t1029*gbb - _t1030*_t157 - _t1031*_t940 - _t1032*gaa + _t1034*gbb - _t1036*_t544 + _t1037*_t464 - _t1038*gbb + _t1039*_t466 + _t105*_t538 + _t163*_t502 + _t164*_t513 + _t33*_t991 - _t355*_t773 + _t357*_t773 + _t42*_t994 - _t478 + _t479 + _t533*_t987 + _t770 - _t937*_t949;
  const double _t1041 = _t368*_t956;
  const double _t1042 = _t126*_t224;
  const double _t1043 = _t1042*_t924;
  const double _t1052 = my_piecewise3(_t17, 0, -_t640);
  const double _t1053 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1054 = _t1053*_t37;
  const double _t1055 = (0.2464e4 / 0.81e2)*_t1054;
  const double _t1056 = _t501*_t524;
  const double _t1057 = _t1052*_t25;
  const double _t1058 = (0.22e2 / 0.3e1)*_t195;
  const double _t1059 = _t1058*_t505;
  const double _t1060 = my_piecewise3(_t17, 0, -_t649);
  const double _t1061 = (0.1e1 / (POW_1_3(nb)));
  const double _t1062 = my_piecewise3(_t34, 0, (0.320e3 / 0.27e2)*_t1061*_t13*_t19 + (0.2816e4 / 0.9e1)*_t126*_t19*_t192 - _t626 - 0.1280e4 / 0.9e1*_t983);
  const double _t1063 = (0.3e1 / 0.4e1)*_t197;
  const double _t1064 = (0.3e1 / 0.4e1)*_t503;
  const double _t1065 = (0.3e1 / 0.4e1)*_t510;
  const double _t1066 = _t193*_t496;
  const double _t1067 = (0.22e2 / 0.3e1)*_t1066;
  const double _t1068 = _t1067*_t82;
  const double _t1069 = my_piecewise3(_t34, 0, 0.144e3*_t266*nb - _t635 - _t648);
  const double _t1070 = (0.3e1 / 0.4e1)*_t195;
  const double _t1071 = _t1062*_t38;
  const double _t1072 = _t1071*gbb;
  const double _t1077 = _t531*_t675;
  const double _t1084 = (0.36e2 / 0.5e1)*_t431;
  const double _t1085 = _t1052 + _t1062;
  const double _t1087 = (0.1232e4 / 0.27e2)*_t1054;
  const double _t1088 = (0.88e2 / 0.3e1)*_t1066;
  const double _t1089 = _t1088*gbb;
  const double _t1090 = 0.8e1*_t189;
  const double _t1091 = _t1090*_t501;
  const double _t1092 = _t1057 + _t1072 - _t1087*gbb + _t1089 - _t1091*gbb;
  const double _t1093 = my_piecewise3(_t17, 0, -_t727);
  const double _t1094 = (0.1232e4 / 0.27e2)*_t1053;
  const double _t1095 = _t1094*_t74;
  const double _t1096 = (0.88e2 / 0.3e1)*_t496;
  const double _t1097 = _t1096*_t212;
  const double _t1098 = _t1090*_t526;
  const double _t1099 = my_piecewise3(_t34, 0, -0.7744e4 / 0.9e1*_t1018 + (0.13552e5 / 0.9e1)*_t19*_t306*_t35 + (0.3520e4 / 0.27e2)*_t19*_t499*_t69 - _t719);
  const double _t1100 = _t1099*_t38;
  const double _t1101 = _t1093*_t25 - _t1095*gbb + _t1097*gbb - _t1098*gbb + _t1100*gbb;
  const double _t1103 = _t31*_t64;
  const double _t1104 = (0.18e2 / 0.5e1)*_t919;
  const double _t1107 = (0.154e3 / 0.27e2)*_t217;
  const double _t1108 = _t1054*_t1107;
  const double _t1109 = _t773 + _t95;
  const double _t1110 = _t537*_t776;
  const double _t1111 = (0.3e1 / 0.8e1)*_t536;
  const double _t1112 = -_t1109;
  const double _t1113 = (0.11e2 / 0.3e1)*_t540;
  const double _t1114 = _t487*_t542;
  const double _t1115 = (0.11e2 / 0.3e1)*_t217;
  const double _t1116 = _t497*_t540;
  const double _t1117 = _t542*_t776;
  const double _t1118 = _t189*gbb;
  const double _t1119 = _t217*_t501;
  const double _t1120 = (0.3e1 / 0.8e1)*_t540;
  const double _t1121 = _t1057*_t33 + _t1066*_t1115*gbb + _t1072*_t42 - _t1092*_t44 - _t1108*gbb + _t1109*_t357 + _t1110*_t194 + _t1111*_t502 + _t1112*_t355 + _t1113*_t505*gbb - _t1114*gbb - 0.2e1*_t1116*gbb + _t1117*_t200 - _t1118*_t1119 + _t1120*_t513 + _t770;
  const double _t1122 = _t224*_t759;
  const double _t1133 = _t282 + _t303 - _t304;
  const double _t1134 = _t311 - _t313 + _t317;
  const double _t1137 = _t31*_t557;
  const double _t1141 = _t266*nb;
  const double _t1142 = _t1141*_t899;
  const double _t1143 = _t31*_t560;
  const double _t1144 = (0.3e1 / 0.4e1)*_t31;
  const double _t1150 = _t228*_t32;
  const double _t1151 = _t104*_t360 - _t1133*_t44 + _t1150*_t354 + _t282*_t33 + _t342 + _t345 - _t350 - _t359;
  const double _t1153 = _t126*_t229;
  const double _t1154 = _t1153*_t368;
  const double _t1157 = _t229*_t236;
  const double _t1165 = (0.70e2 / 0.9e1)*_t64;
  const double _t1174 = (0.8e1 / 0.9e1)*_t235;
  const double _t1175 = pow(_t1, -0.7e1);
  const double _t1176 = _t1175*_t64;
  const double _t1177 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1178 = _t1177*_t64;
  const double _t1179 = (0.7e1 / 0.27e2)*_t1178;
  const double _t1181 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1182 = _t1181*nb;
  const double _t1183 = (0.238e3 / 0.27e2)*_t1182;
  const double _t1188 = _t255*_t38;
  const double _t1189 = (0.1e1 / 0.2e1)*_t594;
  const double _t1192 = _t245*_t255;
  const double _t1193 = _t245*_t309;
  const double _t1194 = _t250*_t31;
  const double _t1197 = _t246*_t31;
  const double _t1198 = _t266*na;
  const double _t1203 = _t241*_t32;
  const double _t1204 = _t1188*_t42 - _t1188*_t44 + _t1203*_t356 + _t342 + _t347*_t594;
  const double _t1206 = _t126*_t242;
  const double _t1207 = _t1206*_t368;
  const double _t1210 = _t236*_t242;
  const double _t1225 = _t229*_t571;
  const double _t1227 = (0.1e1 / 0.3e1)*nb;
  const double _t1228 = _t1227*_t229;
  const double _t1233 = _t228*_t477;
  const double _t1234 = _t32*_t610;
  const double _t1235 = -_t461 + _t463;
  const double _t1236 = _t104*_t222 + _t1233*_t27 + _t1234*_t162 - _t1235*_t44 + _t33*_t463 + _t342 - _t481 - _t486;
  const double _t1237 = (0.1e1 / 0.4e1)*_t610;
  const double _t1240 = _t555*nb;
  const double _t1242 = _t612*nb;
  const double _t1243 = -_t451 + _t454;
  const double _t1244 = _t209*_t24;
  const double _t1252 = _t242*_t571;
  const double _t1253 = _t1227*_t242;
  const double _t1254 = _t241*_t477;
  const double _t1255 = -_t462 + _t465;
  const double _t1256 = -_t1254*_t27 - _t1255*_t44 + (0.308e3 / 0.27e2)*_t126 + (0.1e1 / 0.8e1)*_t161*_t193*_t31*_t38 + (0.1e1 / 0.8e1)*_t220*_t31*_t38*_t88 + (0.1e1 / 0.8e1)*_t31*_t38*_t41*_t442 - _t483 - _t489;
  const double _t1257 = (0.1e1 / 0.4e1)*_t199;
  const double _t1263 = -_t452 + _t457;
  const double _t1264 = _t129*_t38;
  const double _t1268 = _t24*_t495;
  const double _t1269 = (0.1e1 / 0.2e1)*_t610;
  const double _t1272 = _t232*_t495;
  const double _t1273 = _t232*_t521;
  const double _t1277 = _t1150*_t537 + _t1237*_t536 + _t1268*_t33 - _t1268*_t44 + _t342;
  const double _t1283 = _t512 + _t518 - _t519;
  const double _t1284 = _t523 - _t525 + _t527;
  const double _t1286 = _t1203*_t542 + _t1257*_t540 - _t1283*_t44 + _t342 + _t42*_t512 + _t534 - _t541 - _t545;
  const double _t1288 = (0.83776e5 / 0.81e2)*_t717;
  const double _t1289 = _t1288*_t36;
  const double _t1290 = my_piecewise3(_t34, 0, _t1289);
  const double _t1291 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1292 = _t628*gaa;
  const double _t1293 = _t1292*_t94;
  const double _t1294 = 0.480e3*_t589;
  const double _t1295 = _t1294*_t78;
  const double _t1296 = _t1290*_t39;
  const double _t1297 = _t1291*gaa;
  const double _t1298 = _t1297*_t23;
  const double _t1299 = _t641*_t785;
  const double _t1300 = 0.288e3*_t266;
  const double _t1301 = _t1294*_t81;
  const double _t1302 = (0.320e3 / 0.81e2)*_t13*_t19;
  const double _t1303 = _t19*_t638*_t69;
  const double _t1304 = _t262*_t306;
  const double _t1305 = my_piecewise3(_t17, 0, (0.28160e5 / 0.27e2)*_t126*_t19*_t259 - _t1302/(na * POW_1_3(na)) - 0.10240e5 / 0.81e2*_t1303 - 0.157696e6 / 0.81e2*_t1304 + (0.83776e5 / 0.81e2)*_t19*_t20*_t717);
  const double _t1306 = _t265*_t845;
  const double _t1307 = _t1305*_t25;
  const double _t1309 = _t1181*_t64;
  const double _t1315 = _t12*_t13;
  const double _t1318 = _t305*nb;
  const double _t1321 = _t318*nb;
  const double _t1324 = _t705*nb;
  const double _t1328 = (0.2e1 / 0.3e1)*_t31;
  const double _t1331 = (0.12e2 / 0.5e1)*_t61;
  const double _t1333 = _t1141*_t697;
  const double _t1336 = -0.4928e4 / 0.27e2*_t1293 + _t1296 + (0.20944e5 / 0.81e2)*_t1298 - 0.32e2 / 0.3e1*_t1299 + (0.176e3 / 0.3e1)*_t1306 + _t1307;
  const double _t1337 = (0.418880e6 / 0.81e2)*_t1177;
  const double _t1338 = _t1337*_t73;
  const double _t1339 = _t126*_t260;
  const double _t1340 = _t21*_t717;
  const double _t1341 = _t1337*_t68;
  const double _t1343 = _t64*_t730;
  const double _t1346 = _t1103*_t305;
  const double _t1347 = _t714*na;
  const double _t1350 = _t60*_t698;
  const double _t1351 = _t1350*_t322;
  const double _t1352 = _t12*_t717;
  const double _t1354 = 0.72e2*_t149*_t819;
  const double _t1370 = 0.24e2*_t956;
  const double _t1371 = _t165*_t585;
  const double _t1372 = (0.4e1 / 0.3e1)*_t1371;
  const double _t1374 = (0.32e2 / 0.9e1)*_t589;
  const double _t1375 = _t476*_t817;
  const double _t1377 = _t664*nb;
  const double _t1378 = _t1377*_t820;
  const double _t1379 = (0.73304e5 / 0.243e3)*_t1352;
  const double _t1380 = (0.1e1 / 0.2e1)*_t100;
  const double _t1381 = _t484*gaa;
  const double _t1382 = _t31*_t356;
  const double _t1383 = _t349*gaa;
  const double _t1384 = (0.22e2 / 0.3e1)*_t272;
  const double _t1385 = _t31*_t354;
  const double _t1386 = _t1385*gaa;
  const double _t1387 = 0.4e1*_t266;
  const double _t1388 = 0.4e1*_t235;
  const double _t1389 = _t1388*_t27;
  const double _t1390 = -_t1387 + _t1389;
  const double _t1391 = (0.1e1 / 0.2e1)*_t105;
  const double _t1392 = _t361*nb;
  const double _t1394 = 0.12e2*_t126;
  const double _t1397 = _t1392*_t236;
  const double _t1408 = _t717*_t831;
  const double _t1409 = _t1408*_t493;
  const double _t1411 = _t1377*_t832;
  const double _t1412 = _t589*nb;
  const double _t1413 = _t1412*_t834;
  const double _t1414 = _t587*nb;
  const double _t1415 = _t1414*_t836;
  const double _t1416 = _t1178*_t45;
  const double _t1417 = (0.4e1 / 0.81e2)*_t1416;
  const double _t1419 = _t1309*_t45;
  const double _t1420 = (0.52e2 / 0.27e2)*_t1419;
  const double _t1423 = (0.52e2 / 0.81e2)*_t1419;
  const double _t1425 = (0.916e3 / 0.81e2)*_t1176;
  const double _t1426 = (0.2128e4 / 0.27e2)*_t828;
  const double _t1427 = pow(params->omega, 0.7e1);
  const double _t1428 = _t822*_t830;
  const double _t1429 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1430 = pow(_t1, -0.8e1);
  const double _t1433 = _t1292*_t188;
  const double _t1434 = _t627*gbb;
  const double _t1435 = _t306*_t440;
  const double _t1436 = my_piecewise3(_t34, 0, _t1289 - 0.39424e5 / 0.81e2*_t1435);
  const double _t1437 = _t844*gaa;
  const double _t1438 = _t1288*_t21;
  const double _t1439 = my_piecewise3(_t17, 0, -0.2560e4 / 0.81e2*_t1303 - 0.39424e5 / 0.27e2*_t1304 + (0.14080e5 / 0.27e2)*_t1339 + _t1438);
  const double _t1440 = (0.3e1 / 0.4e1)*_t474;
  const double _t1441 = _t439*_t845;
  const double _t1442 = _t1436*_t39;
  const double _t1443 = 0.144e3*_t266;
  const double _t1444 = (0.3e1 / 0.4e1)*_t473;
  const double _t1445 = _t1439*_t25;
  const double _t1448 = (0.8e1 / 0.3e1)*_t69;
  const double _t1451 = (0.1232e4 / 0.27e2)*_t306;
  const double _t1460 = _t305*na;
  const double _t1461 = (0.1e1 / 0.2e1)*_t31;
  const double _t1462 = (0.1e1 / 0.6e1)*_t31;
  const double _t1463 = _t458*nb;
  const double _t1465 = _t318*na;
  const double _t1470 = _t135*_t744;
  const double _t1472 = _t430*nb;
  const double _t1473 = _t149*_t585;
  const double _t1474 = 0.3e1*_t236;
  const double _t1476 = _t900*na;
  const double _t1482 = _t721*gaa;
  const double _t1483 = _t723*gaa;
  const double _t1484 = -_t1434*_t210 - _t1437*_t711 + _t1442 + _t1445 - _t1482*_t188 + _t1483*_t439;
  const double _t1485 = _t31*_t704;
  const double _t1486 = _t36*_t717;
  const double _t1487 = _t888*na;
  const double _t1488 = _t705*na;
  const double _t1490 = _t236*_t750;
  const double _t1492 = _t1198*_t697;
  const double _t1493 = _t1141*_t882;
  const double _t1494 = _t205*_t744;
  const double _t1495 = _t214*_t744;
  const double _t1496 = _t1350*_t443;
  const double _t1497 = _t1103*_t467;
  const double _t1498 = _t1103*_t458;
  const double _t1504 = 0.12e2*_t956;
  const double _t1506 = _t340*_t817;
  const double _t1507 = _t589*na;
  const double _t1508 = _t1507*_t818;
  const double _t1509 = _t664*na;
  const double _t1510 = _t1509*_t820;
  const double _t1511 = _t27*_t95;
  const double _t1512 = _t1511*_t32;
  const double _t1513 = _t139*_t27;
  const double _t1514 = _t1513*gaa;
  const double _t1515 = _t189*_t218;
  const double _t1516 = _t31*_t937;
  const double _t1517 = _t31*_t940;
  const double _t1518 = _t536*gaa;
  const double _t1519 = _t1389 - 0.2e1*_t266;
  const double _t1523 = _t1408*_t492;
  const double _t1525 = _t1509*_t832;
  const double _t1526 = _t409*_t807;
  const double _t1527 = _t1507*_t834;
  const double _t1528 = _t836*na;
  const double _t1529 = _t1528*_t587;
  const double _t1530 = _t235*_t45;
  const double _t1533 = _t224*_t585;
  const double _t1536 = _t490*nb;
  const double _t1537 = _t1536*_t759;
  const double _t1538 = _t1536*_t236;
  const double _t1539 = _t235*_t409;
  const double _t1544 = _t980*gaa;
  const double _t1545 = _t843*gbb;
  const double _t1546 = my_piecewise3(_t17, 0, -0.78848e5 / 0.81e2*_t1304 + (0.14080e5 / 0.81e2)*_t1339 + _t1438);
  const double _t1547 = _t126*_t500;
  const double _t1548 = my_piecewise3(_t34, 0, _t1289 - 0.78848e5 / 0.81e2*_t1435 + (0.14080e5 / 0.81e2)*_t1547);
  const double _t1549 = _t495*_t845;
  const double _t1550 = _t496*_t935;
  const double _t1551 = (0.1e1 / 0.2e1)*_t194;
  const double _t1552 = _t1546*_t25;
  const double _t1553 = _t1548*_t39;
  const double _t1554 = (0.1e1 / 0.2e1)*_t200;
  const double _t1560 = _t520*nb;
  const double _t1561 = (0.1e1 / 0.3e1)*_t31;
  const double _t1562 = _t458*na;
  const double _t1563 = _t528*nb;
  const double _t1566 = (0.1e1 / 0.1944e4)*_t422;
  const double _t1569 = (0.5e1 / 0.324e3)*_t422;
  const double _t1570 = _t1198*_t882;
  const double _t1571 = (0.131e3 / 0.972e3)*_t422;
  const double _t1574 = -_t1544*_t312 - _t1545*_t524 + _t1552 + _t1553 + _t310*_t495*gaa + _t522*_t935;
  const double _t1575 = _t524*gbb;
  const double _t1576 = _t1227*_t31;
  const double _t1578 = _t1103*_t520;
  const double _t1581 = _t1350*_t531;
  const double _t1583 = 0.8e1*_t126;
  const double _t1589 = _t1025*_t224;
  const double _t1590 = _t1583*_t165;
  const double _t1591 = _t1583*_t224;
  const double _t1596 = _t1375*_t589;
  const double _t1598 = _t537*gaa;
  const double _t1599 = _t189*_t544;
  const double _t1600 = _t31*_t942;
  const double _t1601 = _t497*gbb;
  const double _t1602 = _t32*_t502;
  const double _t1603 = _t32*_t513;
  const double _t1604 = _t1033*gbb;
  const double _t1605 = (0.4e1 / 0.9e1)*_t1513;
  const double _t1606 = _t346*_t773;
  const double _t1607 = _t139*_t159;
  const double _t1608 = _t1461*_t235*_t27;
  const double _t1609 = _t1379 + _t1608*_t26 - _t1608*_t40;
  const double _t1610 = _t126*_t368;
  const double _t1613 = _t1536*_t1583;
  const double _t1614 = _t236*_t548;
  const double _t1617 = (0.32e2 / 0.9e1)*_t587;
  const double _t1618 = _t1052*gaa;
  const double _t1619 = _t1053*_t986;
  const double _t1620 = my_piecewise3(_t17, 0, -0.39424e5 / 0.81e2*_t1304 + _t1438);
  const double _t1621 = _t1061*_t19*_t69;
  const double _t1622 = my_piecewise3(_t34, 0, _t1289 - 0.39424e5 / 0.27e2*_t1435 + (0.14080e5 / 0.27e2)*_t1547 - 0.2560e4 / 0.81e2*_t1621);
  const double _t1623 = (0.22e2 / 0.3e1)*_t505;
  const double _t1624 = _t1620*_t25;
  const double _t1625 = _t1035*_t496;
  const double _t1626 = _t1622*_t39;
  const double _t1629 = _t520*na;
  const double _t1630 = _t528*na;
  const double _t1634 = _t430*na;
  const double _t1637 = _t1090*gbb;
  const double _t1638 = _t1035*_t1096 - _t1094*_t986 - _t130*_t1618 + _t1624 + _t1626 - _t1637*_t984;
  const double _t1639 = _t1103*_t528;
  const double _t1640 = 0.12e2*_t1042;
  const double _t1641 = _t224*_t659;
  const double _t1642 = _t1118*_t501;
  const double _t1643 = _t778*gbb;
  const double _t1644 = _t487*gbb;
  const double _t1645 = _t773*_t776;
  const double _t1646 = _t548*_t759;
  const double _t1650 = my_piecewise3(_t17, 0, _t1438);
  const double _t1651 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1652 = _t1053*gbb;
  const double _t1653 = _t1652*_t193;
  const double _t1654 = _t1650*_t25;
  const double _t1655 = _t1651*gbb;
  const double _t1656 = _t1655*_t37;
  const double _t1657 = _t1062*_t1118;
  const double _t1658 = my_piecewise3(_t34, 0, (0.28160e5 / 0.27e2)*_t126*_t19*_t499 - _t1302/(nb * POW_1_3(nb)) - 0.157696e6 / 0.81e2*_t1435 - 0.10240e5 / 0.81e2*_t1621 + (0.83776e5 / 0.81e2)*_t19*_t35*_t717);
  const double _t1659 = _t496*gbb;
  const double _t1660 = _t1659*_t501;
  const double _t1661 = _t1658*_t39;
  const double _t1662 = -0.4928e4 / 0.27e2*_t1653 + _t1654 + (0.20944e5 / 0.81e2)*_t1656 - 0.32e2 / 0.3e1*_t1657 + (0.176e3 / 0.3e1)*_t1660 + _t1661;
  const double _t1663 = 0.24e2*_t1042;
  const double _t1664 = _t1109*_t31;
  const double _t1665 = _t1387 + _t1389;
  const double _t1666 = _t540*gbb;
  const double _t1667 = _t31*_t542;
  const double _t1668 = _t1667*gbb;
  const double _t1669 = _t1394*_t548;
  const double _t1670 = _t551*nb;
  const double _t1672 = _t553*nb;
  const double _t1674 = _t1103*_t551;
  const double _t1675 = _t228*_t744;
  const double _t1676 = _t652 - _t708 + _t709 - _t712;
  const double _t1678 = _t1103*_t553;
  const double _t1679 = _t555*_t744;
  const double _t1683 = _t13*_t51;
  const double _t1687 = _t229*_t759;
  const double _t1688 = _t339*_t568;
  const double _t1692 = (0.70e2 / 0.3e1)*nb;
  const double _t1693 = _t229*_t585;
  const double _t1695 = _t1151*nb;
  const double _t1697 = _t568*_t759;
  const double _t1700 = _t406*_t568;
  const double _t1709 = _t229*_t835;
  const double _t1711 = (0.1e1 / 0.27e2)*_t1709;
  const double _t1712 = (0.11e2 / 0.9e1)*_t589*_t64;
  const double _t1713 = _t1712*_t229;
  const double _t1715 = (0.322e3 / 0.27e2)*_t306*nb;
  const double _t1716 = _t1715*_t229;
  const double _t1721 = (0.8e1 / 0.27e2)*_t126*_t1428;
  const double _t1724 = (0.56e2 / 0.27e2)*_t180*params->m2;
  const double _t1730 = (0.238e3 / 0.9e1)*_t1182;
  const double _t1731 = _t1177*nb;
  const double _t1733 = (0.7e1 / 0.9e1)*_t1731;
  const double _t1734 = _t64/pow(_t1, 0.9e1);
  const double _t1735 = (0.7e1 / 0.27e2)*_t1734;
  const double _t1736 = (0.7e1 / 0.81e2)*_t1734;
  const double _t1737 = _t64/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t1738 = (0.133e3 / 0.27e2)*_t1737;
  const double _t1739 = (0.7126e4 / 0.81e2)*_t1429;
  const double _t1742 = _t38*_t627;
  const double _t1744 = _t1192*na;
  const double _t1745 = _t1193*na;
  const double _t1746 = _t31*na;
  const double _t1747 = _t1746*_t596;
  const double _t1749 = _t1746*_t597;
  const double _t1752 = _t242*_t759;
  const double _t1753 = _t339*_t606;
  const double _t1754 = _t242*_t585;
  const double _t1755 = _t1204*nb;
  const double _t1756 = -_t769;
  const double _t1757 = _t606*_t759;
  const double _t1758 = _t406*_t606;
  const double _t1760 = _t242*_t835;
  const double _t1761 = (0.1e1 / 0.27e2)*_t1760;
  const double _t1762 = _t1712*_t242;
  const double _t1763 = _t1715*_t242;
  const double _t1766 = 0.2e1*params->a;
  const double _t1772 = _t228*_t31;
  const double _t1773 = _t31*_t611;
  const double _t1774 = _t855 + _t892 - _t894;
  const double _t1777 = _t1141*_t896;
  const double _t1779 = _t31*_t612;
  const double _t1780 = _t31*_t555;
  const double _t1792 = _t1153*_t924;
  const double _t1793 = (0.140e3 / 0.9e1)*nb;
  const double _t1794 = (0.70e2 / 0.9e1)*na;
  const double _t1795 = (0.2e1 / 0.3e1)*_t69;
  const double _t1796 = _t1795*_t568;
  const double _t1799 = _t126*_t924;
  const double _t1800 = _t1799*_t568;
  const double _t1801 = _t368*_t615;
  const double _t1802 = _t126*_t1801;
  const double _t1805 = _t406*_t615;
  const double _t1808 = _t1795*_t229;
  const double _t1809 = _t1795*_t615;
  const double _t1811 = _t1236*_t1795;
  const double _t1818 = (0.476e3 / 0.27e2)*_t1182;
  const double _t1819 = (0.238e3 / 0.27e2)*_t1181;
  const double _t1820 = (0.14e2 / 0.27e2)*_t1731;
  const double _t1821 = _t1177*na;
  const double _t1823 = (0.7e1 / 0.27e2)*_t1821;
  const double _t1825 = (0.14e2 / 0.9e1)*_t587;
  const double _t1829 = _t31*_t596;
  const double _t1830 = _t1103*_t619;
  const double _t1831 = _t241*_t31;
  const double _t1832 = _t851 - _t893;
  const double _t1836 = _t1103*_t620;
  const double _t1837 = _t31*_t621;
  const double _t1838 = _t31*_t597;
  const double _t1843 = _t1206*_t924;
  const double _t1844 = _t1795*_t606;
  const double _t1845 = _t1799*_t606;
  const double _t1846 = _t368*_t623;
  const double _t1847 = _t126*_t1846;
  const double _t1848 = _t406*_t623;
  const double _t1850 = _t1795*_t242;
  const double _t1851 = _t1795*_t623;
  const double _t1853 = _t1256*_t1795;
  const double _t1858 = _t1273*nb;
  const double _t1859 = -_t1007 + _t990;
  const double _t1862 = _t1025*_t229;
  const double _t1863 = _t1153*_t339;
  const double _t1864 = (0.140e3 / 0.9e1)*na;
  const double _t1865 = (0.70e2 / 0.9e1)*nb;
  const double _t1867 = _t1799*_t615;
  const double _t1868 = _t1610*_t568;
  const double _t1870 = (0.476e3 / 0.27e2)*_t1181;
  const double _t1871 = (0.14e2 / 0.27e2)*_t1821;
  const double _t1872 = (0.7e1 / 0.27e2)*_t1731;
  const double _t1875 = _t496*_t88;
  const double _t1877 = _t1008 - _t1009 + _t993;
  const double _t1879 = _t1025*_t242;
  const double _t1880 = _t1206*_t339;
  const double _t1881 = _t1799*_t623;
  const double _t1882 = _t1610*_t606;
  const double _t1884 = _t1052*_t24;
  const double _t1885 = _t1272*nb;
  const double _t1886 = _t611*_t744;
  const double _t1887 = _t612*_t744;
  const double _t1890 = (0.70e2 / 0.3e1)*na;
  const double _t1891 = _t1277*nb;
  const double _t1892 = _t615*_t759;
  const double _t1893 = (0.238e3 / 0.9e1)*_t1181;
  const double _t1894 = (0.7e1 / 0.9e1)*_t1821;
  const double _t1895 = _t619*na;
  const double _t1896 = _t620*na;
  const double _t1897 = _t1746*_t241;
  const double _t1898 = _t1071 - _t1087 + _t1088 - _t1091;
  const double _t1899 = _t1746*_t621;
  const double _t1900 = _t1286*nb;
  const double _t1901 = _t623*_t759;
  double _hc0[5];
  lyp_delta(p, _t2, _hc0);
  double _hc1[5];
  lyp_omega(p, _t2, _hc1);
  double _hc2[5];
  lypr_eta(p, _t2, _hc2);
  const double _t47 = _hc1[0]*_hc2[0];
  const double _t48 = _t46*_t47;
  const double _t49 = _t45*_t48;
  const double _t50 = _t49*nb;
  const double _t52 = 0.47e2 - 0.7e1*_hc0[0];
  const double _t53 = (0.1e1 / 0.18e2)*_t3*_t52;
  const double _t54 = _t53*nb;
  const double _t55 = _t54*na - 0.2e1 / 0.3e1;
  const double _t56 = _t13*_t55;
  const double _t65 = _hc0[0] - 0.11e2;
  const double _t76 = 0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0];
  const double _t84 = -_t12*_t56 + (0.1e1 / 0.8e1)*_t3*_t31*_t43*_t76*na*nb + (0.1e1 / 0.144e3)*_t3*_t31*_t65*_t75*na*nb - _t32*((0.2e1 / 0.3e1)*_t23*_t24*gaa - _t26*_t80 + (0.2e1 / 0.3e1)*_t37*_t38*gbb - _t40*_t83) - _t63*_t64;
  const double _t85 = params->a*(_hc1[0]*_t51*_t84 - _t11*na - _t50*na);
  const double _t106 = _t52*_t95;
  const double _t107 = (0.1e1 / 0.9e1)*_t106;
  const double _t108 = _t107*na;
  const double _t110 = _hc0[1]*_t109;
  const double _t111 = -_t108*nb + (0.7e1 / 0.54e2)*_t110*na*nb;
  const double _t112 = _t111 + _t54;
  const double _t113 = _t112*_t13;
  const double _t114 = _t3*_t76;
  const double _t115 = _t114*_t32;
  const double _t116 = _t115*_t43;
  const double _t117 = _t65*_t75;
  const double _t120 = _t117*_t119;
  const double _t125 = _t115*_t64;
  const double _t136 = _t135*_t65;
  const double _t138 = (0.8e1 / 0.3e1)*_t55*_t69;
  const double _t140 = _t139*_t76;
  const double _t141 = _t140*_t43;
  const double _t142 = (0.1e1 / 0.4e1)*_t141;
  const double _t143 = _t117*_t139;
  const double _t144 = (0.1e1 / 0.72e2)*_t143;
  const double _t145 = _t110*_t31;
  const double _t146 = (0.1e1 / 0.432e3)*_t145;
  const double _t147 = _t146*_t75;
  const double _t148 = _t146*_t43;
  const double _t152 = _t12*_t138 - _t142*_t64 - _t144*_t64 - _t147*_t64 + _t148*_t64 + _t151*_t64;
  const double _t153 = -_t113*_t12 + _t116*nb + _t120*nb - _t121*_t122 + _t124*_t125 + _t136*_t137 + _t152 - _t32*(-_t100*_t83 - _t103*_t40 - _t105*_t80 + (0.2e1 / 0.3e1)*_t23*_t79*_t89*gaa + (0.2e1 / 0.3e1)*_t24*_t94*gaa - _t26*_t99 + (0.2e1 / 0.3e1)*_t38*_t88*gbb - _t91*gaa) - _t63*nb;
  const double _t166 = _t165*_t48;
  const double _t167 = _t166*na;
  const double _t169 = _hc1[1]*_t51;
  const double _t170 = _t168*_t169;
  const double _t171 = (0.1e1 / 0.3e1)*_t170;
  const double _t186 = -0.7e1 / 0.3e1*_hc1[0]*_hc2[0]*_t109*_t45*na*nb - 0.1e1 / 0.3e1*_hc1[0]*_hc2[1]*_t45*_t69*na*nb - 0.2e1 / 0.3e1*_hc1[0]*_t168*_t176*_t178*_t84*params->m2*params->omega - 0.1e1 / 0.3e1*_hc1[1]*_hc2[0]*_t45*_t69*na*nb + _t171*_t84 + _t175*_t64*_t8 + _t182*_t185 - 0.8e1*_t6*_t8*_t95*na*nb;
  const double _t187 = params->a*(_hc1[0]*_t153*_t51 - _t11 - _t167*nb - _t186 - _t50);
  const double _t201 = _t111 + _t53*na;
  const double _t202 = _t13*_t201;
  const double _t206 = _t205*_t76;
  const double _t207 = _t206*_t3;
  const double _t215 = _t214*_t65;
  const double _t216 = _t116*na - _t12*_t202 + _t120*na - _t122*_t203 + _t137*_t215 + _t152 + _t207*_t208 - _t32*((0.2e1 / 0.3e1)*_t188*_t24*gaa + (0.2e1 / 0.3e1)*_t189*_t37*_t82*gbb - _t191*gbb + (0.2e1 / 0.3e1)*_t193*_t38*gbb - _t194*_t80 - _t196*_t40 - _t198*_t26 - _t200*_t83) - _t63*na;
  const double _t225 = _t224*_t48;
  const double _t226 = _t225*nb;
  const double _t227 = params->a*(_hc1[0]*_t216*_t51 - _t10*na - _t186 - _t226*na - _t49*na);
  const double _t230 = _t229*_t48;
  const double _t231 = _t230*nb;
  const double _t233 = (0.1e1 / 0.8e1)*_t23*_t232*_t3*_t31*_t76*nb + (0.1e1 / 0.144e3)*_t232*_t3*_t31*_t65*_t71*nb - _t32*(-_t228*_t80 + (0.2e1 / 0.3e1)*_t23*_t24) - _t56;
  const double _t234 = params->a*(_hc1[0]*_t233*_t51 - _t231*na);
  const double _t237 = (0.7e1 / 0.3e1)*_t47;
  const double _t238 = _t236*_t237;
  const double _t239 = _hc1[0]*_t51;
  const double _t240 = params->a*(-_t238*nb - 0.2e1*_t239*_t56);
  const double _t243 = _t242*_t48;
  const double _t244 = _t243*nb;
  const double _t248 = _t247*_t65;
  const double _t249 = _t115*na;
  const double _t251 = _t246*_t248 + _t249*_t250 - _t32*(-_t241*_t83 + (0.2e1 / 0.3e1)*_t37*_t38) - _t56;
  const double _t252 = params->a*(_hc1[0]*_t251*_t51 - _t244*na);
  const double _t284 = (0.2e1 / 0.9e1)*_t106;
  const double _t285 = _hc0[2]*_t126;
  const double _t286 = (0.7e1 / 0.162e3)*_t285;
  const double _t287 = _t286*na;
  const double _t289 = _hc0[1]*_t288;
  const double _t290 = (0.56e2 / 0.81e2)*_t289;
  const double _t291 = _t290*na;
  const double _t292 = -0.1e1 / 0.3e1*_t266*_t52*na*nb + _t287*nb + _t291*nb;
  const double _t293 = (0.7e1 / 0.27e2)*_hc0[1]*_t109*nb - _t284*nb - _t292;
  const double _t294 = _t13*_t293;
  const double _t295 = (0.1e1 / 0.2e1)*_t141;
  const double _t296 = (0.1e1 / 0.36e2)*_t143;
  const double _t297 = (0.1e1 / 0.216e3)*_t145;
  const double _t298 = _t297*_t75;
  const double _t301 = _t124*_t140;
  const double _t302 = (0.1e1 / 0.2e1)*_t301;
  const double _t319 = _t136*_t139;
  const double _t320 = (0.1e1 / 0.36e2)*_t319;
  const double _t321 = _t135*_t297;
  const double _t323 = _t126*_t55;
  const double _t324 = (0.88e2 / 0.9e1)*_t323;
  const double _t325 = _t12*_t324;
  const double _t327 = _t289*_t326;
  const double _t329 = _t327*_t328;
  const double _t330 = _t285*_t326;
  const double _t332 = _t330*_t331;
  const double _t336 = -0.1e1 / 0.81e2*_hc0[1]*_t288*_t31*_t75*na*nb - 0.1e1 / 0.1296e4*_hc0[2]*_t126*_t31*_t75*na*nb - 0.3e1 / 0.4e1*_t266*_t31*_t43*_t76*na*nb - 0.1e1 / 0.24e2*_t266*_t31*_t65*_t75*na*nb + _t325 + _t329 + _t332 + _t335;
  const double _t337 = (0.1e1 / 0.216e3)*_hc0[1]*_t109*_t124*_t31*na*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t109*_t31*_t43*nb + (0.16e2 / 0.3e1)*_t112*_t12*_t69 - _t12*_t294 + (0.12e2 / 0.5e1)*_t121*_t58*_t59*_t95*na*nb - _t122*_t322 + (0.1e1 / 0.4e1)*_t124*_t3*_t31*_t76*nb + (0.1e1 / 0.72e2)*_t135*_t3*_t31*_t65*nb - _t295*nb - _t296*nb - _t298*nb + (0.1e1 / 0.8e1)*_t3*_t305*_t31*_t76*na*nb + (0.1e1 / 0.144e3)*_t3*_t31*_t318*_t65*na*nb - _t300*nb - _t302*_t64 - _t32*(-_t100*_t275 - _t105*_t276 + (0.176e3 / 0.27e2)*_t23*_t256*gaa + (0.4e1 / 0.3e1)*_t23*_t89*_t98*gaa + (0.2e1 / 0.3e1)*_t24*_t265*gaa + (0.2e1 / 0.3e1)*_t255*_t38*gbb - _t258*gaa - _t269*_t270 - _t271*_t83 - _t274*gaa - _t280*_t281 - _t283*_t80 + (0.4e1 / 0.3e1)*_t79*_t89*_t94*gaa) - _t320*_t64 - _t321*_t64 - _t336 + (0.12e2 / 0.5e1)*_t57*_t58*_t59*_t95*nb;
  const double _t338 = (0.2e1 / 0.3e1)*_t170;
  const double _t362 = _t48*na;
  const double _t363 = _t361*_t362;
  const double _t369 = _hc1[0]*_hc2[1];
  const double _t370 = _t369*_t45;
  const double _t371 = _t126*_t370;
  const double _t372 = _t368*_t371;
  const double _t373 = _hc1[1]*_hc2[0];
  const double _t374 = _t373*_t45;
  const double _t375 = _t126*_t374;
  const double _t376 = _t368*_t375;
  const double _t378 = _hc1[0]*_hc2[2];
  const double _t379 = (0.1e1 / 0.9e1)*_t378;
  const double _t380 = _t377*_t379;
  const double _t381 = (0.1e1 / 0.9e1)*_hc1[2];
  const double _t382 = _hc2[0]*_t377;
  const double _t383 = _t381*_t382;
  const double _t384 = _hc1[1]*_hc2[1];
  const double _t385 = _t384*_t45;
  const double _t387 = _t385*_t386;
  const double _t394 = _t288*_t47;
  const double _t395 = _t394*_t45;
  const double _t396 = (0.70e2 / 0.9e1)*_t395;
  const double _t399 = _t178*_t84;
  const double _t401 = _t399*_t400;
  const double _t402 = (0.4e1 / 0.9e1)*_hc1[1];
  const double _t403 = _t13*_t402;
  const double _t404 = _hc1[0]*_t399;
  const double _t416 = -0.4e1 / 0.9e1*_hc1[0]*_t176*_t178*_t397*_t398*_t84*_t95 - 0.4e1 / 0.9e1*_hc1[1]*_t46*_t51*_t84 - 0.1e1 / 0.9e1*_hc1[2]*_t13*_t51*_t84 - 0.64e2 / 0.9e1*_t172*_t288*_t8*na*nb*params->d - 0.128e3 / 0.9e1*_t176*_t183*_t288*_t6*na*nb*params->m1*params->omega + _t367*nb + _t372*nb + _t376*nb + _t380*nb + _t383*nb + _t387*nb + _t393*_t64 + _t396*_t64 + _t400*_t404*_t405 + _t401*_t403 + _t406*_t409*_t410 + _t415*_t64;
  const double _t417 = params->a*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t165*na*nb + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t45*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t165*_t69*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t45*_t69*nb + (0.4e1 / 0.3e1)*_hc1[0]*_t153*_t168*_t176*_t178*params->m2*params->omega + _hc1[0]*_t337*_t51 + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t165*_t69*na*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t45*_t69*nb - _t153*_t338 - _t166*_t339 - _t341*nb - _t363*nb - _t365*nb - _t416 + 0.16e2*_t6*_t8*_t95*nb);
  const double _t418 = _t201*_t69;
  const double _t419 = (0.8e1 / 0.3e1)*_t418;
  const double _t420 = _t112*_t69;
  const double _t421 = (0.8e1 / 0.3e1)*_t420;
  const double _t423 = _t289*_t422;
  const double _t424 = _t285*_t422;
  const double _t427 = _t117*_t266;
  const double _t428 = _t31*_t427;
  const double _t429 = (0.1e1 / 0.24e2)*_t428;
  const double _t434 = _t326*_t76;
  const double _t435 = _t266*_t434;
  const double _t436 = (0.3e1 / 0.4e1)*_t435;
  const double _t437 = (0.7e1 / 0.54e2)*_hc0[1]*_t109*na + (0.7e1 / 0.54e2)*_hc0[1]*_t109*nb - _t107*nb - _t108 - _t292 + (0.1e1 / 0.18e2)*_t3*_t52;
  const double _t438 = _t13*_t437;
  const double _t444 = _t146*_t64;
  const double _t446 = _t139*_t215;
  const double _t449 = _t139*_t206;
  const double _t459 = _t119*_t65;
  const double _t460 = _t459*_t64;
  const double _t475 = _t116 + _t12*_t419 + _t12*_t421 - _t12*_t438 + _t120 - _t121*_t425 - _t122*_t443 + _t124*_t146*_t64 + _t124*_t249 + _t125*_t467 - _t135*_t444 + _t136*_t247 - _t142*na - _t142*nb - _t144*na - _t144*nb - _t147*na - _t147*nb + _t148*na + _t148*nb + _t151*na + _t151*nb - _t203*_t426 + _t205*_t444 + _t207*_t448 - _t214*_t444 + _t215*_t445 - _t301*_t450 - _t319*_t447 - _t32*(-_t100*_t196 + (0.2e1 / 0.3e1)*_t102*_t189*_t37*gbb - _t103*_t200 - _t105*_t198 + (0.2e1 / 0.3e1)*_t188*_t79*_t89*gaa + (0.2e1 / 0.3e1)*_t189*_t82*_t88*gbb - _t194*_t99 + (0.2e1 / 0.3e1)*_t197*_t23*_t89*gaa + (0.2e1 / 0.3e1)*_t24*_t439*gaa - _t270*_t473 - _t281*_t474 + (0.2e1 / 0.3e1)*_t38*_t442*gbb - _t464*_t80 - _t466*_t83 - _t469*gaa - _t471*gbb) - _t325 + _t328*_t423 - _t329 + _t331*_t424 - _t332 - _t335 + _t429*_t64 + _t431*_t432 + _t432*_t433 + _t436*_t64 - _t446*_t447 - _t449*_t450 + _t458*_t460 - _t63;
  const double _t491 = _t362*nb;
  const double _t494 = params->a*((0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t165*na*nb + (0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t224*na*nb + (0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t45*na + (0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t45*nb + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t165*_t69*na*nb + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t224*_t69*na*nb + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t45*_t69*na + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t45*_t69*nb + (0.2e1 / 0.3e1)*_hc1[0]*_t153*_t168*_t176*_t178*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t216*params->m2*params->omega + _hc1[0]*_t475*_t51 + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t165*_t69*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t224*_t69*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t45*_t69*na + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t45*_t69*nb - _t10 - _t153*_t171 - _t167 - _t171*_t216 - _t175*_t476 - _t175*_t8*na - _t182*_t492 - _t182*_t493 - _t226 - _t416 - _t49 - _t490*_t491 + 0.8e1*_t6*_t8*_t95*na + 0.8e1*_t6*_t8*_t95*nb);
  const double _t514 = (0.7e1 / 0.27e2)*_hc0[1]*_t109*na - _t284*na - _t292;
  const double _t515 = _t13*_t514;
  const double _t517 = (0.1e1 / 0.2e1)*_t449;
  const double _t529 = (0.1e1 / 0.36e2)*_t446;
  const double _t530 = _t297*_t64;
  const double _t532 = (0.1e1 / 0.216e3)*_hc0[1]*_t109*_t205*_t31*na*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t109*_t31*_t43*na + (0.16e2 / 0.3e1)*_t12*_t201*_t69 - _t12*_t515 - _t122*_t531 + (0.12e2 / 0.5e1)*_t203*_t58*_t59*_t95*na*nb + (0.1e1 / 0.4e1)*_t205*_t3*_t31*_t76*na + (0.1e1 / 0.72e2)*_t214*_t3*_t31*_t65*na - _t214*_t530 - _t295*na - _t296*na - _t298*na + (0.1e1 / 0.8e1)*_t3*_t31*_t520*_t76*na*nb + (0.1e1 / 0.144e3)*_t3*_t31*_t528*_t65*na*nb - _t32*((0.4e1 / 0.3e1)*_t189*_t193*_t82*gbb + (0.4e1 / 0.3e1)*_t189*_t195*_t37*gbb - _t194*_t508 - _t200*_t509 + (0.2e1 / 0.3e1)*_t24*_t495*gaa - _t26*_t511 + (0.176e3 / 0.27e2)*_t37*_t496*gbb + (0.2e1 / 0.3e1)*_t38*_t501*gbb - _t40*_t504 - _t498*gbb - _t502*_t80 - _t507*gbb - _t513*_t83) - _t336 - _t516*na - _t517*_t64 - _t529*_t64 + (0.12e2 / 0.5e1)*_t57*_t58*_t59*_t95*na;
  const double _t549 = params->a*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t224*na*nb + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t45*na + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t224*_t69*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t45*_t69*na + (0.4e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t216*params->m2*params->omega + _hc1[0]*_t51*_t532 + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t224*_t69*na*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t45*_t69*na - _t216*_t338 - _t225*_t368 - _t341*na - _t362*_t548 - _t365*na - _t416 + 0.16e2*_t6*_t8*_t95*na);
  const double _t552 = _t115*nb;
  const double _t554 = _t445*_t65;
  const double _t556 = -_t113 + _t138;
  const double _t558 = _t140*_t557;
  const double _t559 = (0.1e1 / 0.4e1)*_t558;
  const double _t561 = _t139*_t65;
  const double _t562 = _t560*_t561;
  const double _t563 = (0.1e1 / 0.72e2)*_t562;
  const double _t564 = _t146*_t560;
  const double _t565 = _t146*_t557;
  const double _t566 = -_t559*nb - _t563*nb - _t564*nb + _t565*nb;
  const double _t567 = _t125*_t551 + _t228*_t552 - _t32*(-_t104*_t80 + (0.2e1 / 0.3e1)*_t23*_t79*_t89 + (0.2e1 / 0.3e1)*_t24*_t94 - _t550*_t98 - _t91) + _t460*_t553 + _t554*_t555 + _t556 + _t566;
  const double _t569 = _t362*_t568;
  const double _t570 = _t369*na;
  const double _t573 = _t570*_t572;
  const double _t574 = _t373*na;
  const double _t575 = _t572*_t574;
  const double _t576 = _t109*_t237;
  const double _t577 = _t576*_t64;
  const double _t579 = _hc1[0]*_t578;
  const double _t580 = (0.2e1 / 0.3e1)*_t168*_t579;
  const double _t581 = -_t171*_t233 + _t229*_t573 + _t229*_t575 + _t229*_t577 + _t233*_t580;
  const double _t582 = params->a*(-_t231 + _t239*_t567 - _t569*nb + _t581);
  const double _t583 = -0.16e2 / 0.3e1*_t55*_t69;
  const double _t584 = -0.2e1*_t113 - _t583;
  const double _t586 = _t169*_t55;
  const double _t590 = _t47*_t589;
  const double _t591 = _t55*_t579;
  const double _t592 = (0.2e1 / 0.3e1)*_t266*_t586 - 0.4e1 / 0.3e1*_t266*_t591 + _t570*_t588*nb + _t574*_t588*nb + (0.35e2 / 0.3e1)*_t590*na*nb;
  const double _t593 = params->a*(-_t237*_t585 + _t239*_t584 + _t592);
  const double _t598 = _t140*_t250;
  const double _t599 = (0.1e1 / 0.4e1)*_t598;
  const double _t600 = _t246*_t561;
  const double _t601 = (0.1e1 / 0.72e2)*_t600;
  const double _t602 = _t146*_t246;
  const double _t603 = _t146*_t250;
  const double _t604 = -_t599*na - _t601*na - _t602*na + _t603*na;
  const double _t605 = _t115*_t250 + _t246*_t459 + _t248*_t597 + _t249*_t596 - _t32*(-_t102*_t595 + (0.2e1 / 0.3e1)*_t38*_t88 - _t594*_t83) + _t556 + _t604;
  const double _t607 = _t362*_t606;
  const double _t608 = -_t171*_t251 + _t242*_t573 + _t242*_t575 + _t242*_t577 + _t251*_t580;
  const double _t609 = params->a*(_t239*_t605 - _t244 - _t607*nb + _t608);
  const double _t613 = _t138 - _t202;
  const double _t614 = _t115*_t557 - _t32*((0.2e1 / 0.3e1)*_t188*_t24 - _t197*_t550 - _t610*_t80) + _t459*_t560 + _t552*_t611 + _t554*_t612 + _t566 + _t613;
  const double _t616 = params->a*(-_t230*na + _t239*_t614 - _t491*_t615 + _t581);
  const double _t617 = -0.2e1*_t202 - _t583;
  const double _t618 = params->a*(-_t238 + _t239*_t617 + _t592);
  const double _t622 = _t125*_t619 + _t241*_t249 + _t248*_t621 - _t32*((0.2e1 / 0.3e1)*_t189*_t37*_t82 - _t191 + (0.2e1 / 0.3e1)*_t193*_t38 - _t195*_t595 - _t199*_t83) + _t460*_t620 + _t604 + _t613;
  const double _t624 = params->a*(_t239*_t622 - _t243*na - _t491*_t623 + _t608);
  const double _t654 = _t266*_t52;
  const double _t655 = _t654*nb;
  const double _t656 = (0.56e2 / 0.27e2)*_t289;
  const double _t657 = (0.7e1 / 0.54e2)*_t285;
  const double _t658 = _t52*nb;
  const double _t660 = _hc0[3]*_t589;
  const double _t661 = _t660*nb;
  const double _t662 = _hc0[2]*_t306;
  const double _t663 = _t662*nb;
  const double _t665 = _hc0[1]*_t664;
  const double _t666 = _t665*nb;
  const double _t667 = -_t658*_t659 + (0.7e1 / 0.486e3)*_t661*na + (0.35e2 / 0.81e2)*_t663*na + (0.917e3 / 0.243e3)*_t666*na;
  const double _t668 = _t655 - _t656*nb - _t657*nb + _t667;
  const double _t669 = _t13*_t668;
  const double _t670 = _t293*_t69;
  const double _t671 = 0.8e1*_t670;
  const double _t672 = _t112*_t126;
  const double _t673 = (0.88e2 / 0.3e1)*_t672;
  const double _t677 = (0.3e1 / 0.2e1)*_t301;
  const double _t678 = (0.1e1 / 0.12e2)*_t319;
  const double _t679 = (0.1e1 / 0.27e2)*_t289;
  const double _t680 = _t326*_t679;
  const double _t681 = (0.1e1 / 0.72e2)*_t145;
  const double _t682 = _t135*_t681;
  const double _t683 = (0.1e1 / 0.432e3)*_t285;
  const double _t684 = _t326*_t683;
  const double _t685 = _t32*_t427;
  const double _t686 = _t422*_t679;
  const double _t687 = (0.1e1 / 0.48e2)*_t118*_t65;
  const double _t688 = _t318*_t687;
  const double _t689 = _t124*_t681;
  const double _t690 = _t422*_t683;
  const double _t691 = _t114*_t31;
  const double _t692 = (0.3e1 / 0.8e1)*_t691;
  const double _t693 = _t305*_t692;
  const double _t695 = _t434*_t694;
  const double _t700 = _t140*_t64;
  const double _t701 = _t305*_t700;
  const double _t703 = _t477*_t65;
  const double _t707 = (0.1e1 / 0.144e3)*_t145;
  const double _t716 = _t64*_t707;
  const double _t731 = _t705*_t76;
  const double _t732 = _t694*_t731;
  const double _t735 = _t306*_t55;
  const double _t736 = (0.1232e4 / 0.27e2)*_t735;
  const double _t737 = _t236*_t434;
  const double _t738 = 0.3e1*_t737;
  const double _t739 = (0.131e3 / 0.1944e4)*_t666;
  const double _t740 = _t422*_t739;
  const double _t741 = (0.5e1 / 0.648e3)*_t663;
  const double _t742 = _t422*_t741;
  const double _t743 = _t117*_t236;
  const double _t746 = (0.1e1 / 0.3888e4)*_t661;
  const double _t747 = _t422*_t746;
  const double _t748 = _t326*_t746;
  const double _t749 = _t326*_t741;
  const double _t752 = _t326*_t739;
  const double _t753 = _t12*_t736 - _t738*nb - _t740*na - _t742*na - _t743*_t745 - _t747*na + _t748*na + _t749*na + _t750*_t751 + _t752*na;
  const double _t754 = -_t12*_t669 + _t12*_t671 - _t12*_t673 - _t122*_t702 + _t125*_t713 + _t136*_t208*_t266 + _t305*_t716 - _t32*(-_t100*_t647 - _t105*_t643 + 0.2e1*_t23*_t269*_t89*gaa + (0.308e3 / 0.27e2)*_t23*_t628*_t79*gaa + (0.2e1 / 0.3e1)*_t24*_t641*gaa + (0.176e3 / 0.9e1)*_t256*_t94*gaa + 0.2e1*_t265*_t79*_t89*gaa - _t270*_t636 - _t271*_t642 - _t281*_t650 - _t283*_t651 + (0.2e1 / 0.3e1)*_t38*_t627*gbb - _t630*gaa - _t631*gaa - _t633*gaa - _t637*_t83 - _t646*gaa - _t653*_t80 + 0.4e1*_t89*_t94*_t98*gaa) + _t460*_t730 + _t64*_t732 + _t64*_t734 - _t674*nb - _t676*nb - _t677*nb - _t678*nb - _t679*_t706 + _t679*_t715 - _t680*nb - _t682*nb - _t683*_t706 + _t683*_t715 - _t684*nb + _t685*nb + _t686*nb + _t688*nb + _t689*nb + _t690*nb + _t693*nb + _t695*nb + _t696*nb - 0.54e2 / 0.5e1*_t699 - 0.3e1 / 0.4e1*_t701 - _t703*_t704 - _t704*_t707 + _t753;
  const double _t755 = _t168*_t169*_t337;
  const double _t757 = _t48*nb;
  const double _t758 = 0.3e1*_t757;
  const double _t760 = _t370*_t759;
  const double _t761 = _t374*_t759;
  const double _t763 = _t378*_t762;
  const double _t764 = (0.1e1 / 0.3e1)*_hc1[2];
  const double _t765 = _hc2[0]*_t762;
  const double _t766 = (0.2e1 / 0.3e1)*_t384;
  const double _t768 = (0.70e2 / 0.3e1)*_t395;
  const double _t789 = _t362*_t788;
  const double _t791 = _t570*_t790;
  const double _t792 = _t574*_t790;
  const double _t793 = (0.1e1 / 0.3e1)*_t378;
  const double _t795 = _t793*_t794;
  const double _t796 = _hc2[0]*_t764;
  const double _t797 = _t794*_t796;
  const double _t798 = _t766*_t794;
  const double _t799 = _t165*_t394;
  const double _t800 = _t64*_t799;
  const double _t801 = (0.4e1 / 0.3e1)*_t153;
  const double _t802 = _hc1[1]*_t578;
  const double _t803 = _t13*_t802;
  const double _t804 = _t46*_t579;
  const double _t805 = _t153*_t804;
  const double _t809 = _t51*_t84;
  const double _t810 = _hc1[3]*_t266;
  const double _t811 = (0.1e1 / 0.27e2)*_t810;
  const double _t812 = _hc1[2]*_t69;
  const double _t813 = (0.4e1 / 0.9e1)*_t812;
  const double _t826 = _t402*_t825;
  const double _t837 = -0.910e3 / 0.27e2*_hc1[0]*_hc2[0]*_t45*_t664*na*nb - 0.322e3 / 0.27e2*_hc1[0]*_hc2[1]*_t306*_t45*na*nb - 0.11e2 / 0.9e1*_hc1[0]*_hc2[2]*_t45*_t589*na*nb - 0.1e1 / 0.27e2*_hc1[0]*_hc2[3]*_t45*_t587*na*nb - 0.56e2 / 0.27e2*_hc1[0]*_t109*_t176*_t178*_t84*params->m2*params->omega - 0.8e1 / 0.27e2*_hc1[0]*_t126*_t176*_t178*_t822*_t823*_t84 - 0.322e3 / 0.27e2*_hc1[1]*_hc2[0]*_t306*_t45*na*nb - 0.22e2 / 0.9e1*_hc1[1]*_hc2[1]*_t45*_t589*na*nb - 0.1e1 / 0.9e1*_hc1[1]*_hc2[2]*_t45*_t587*na*nb - 0.16e2 / 0.9e1*_hc1[1]*_t176*_t178*_t69*_t84*params->m2*params->omega - 0.11e2 / 0.9e1*_hc1[2]*_hc2[0]*_t45*_t589*na*nb - 0.1e1 / 0.9e1*_hc1[2]*_hc2[1]*_t45*_t587*na*nb - 0.2e1 / 0.9e1*_hc1[2]*_t176*_t178*_t266*_t84*params->m2*params->omega - 0.1e1 / 0.27e2*_hc1[3]*_hc2[0]*_t45*_t587*na*nb + _t169*_t814*_t84 - 0.160e3 / 0.9e1*_t172*_t176*_t183*_t306*na*nb*params->d*params->m1*params->omega - 0.496e3 / 0.27e2*_t176*_t183*_t398*_t407*_t589*_t6*na*nb + (0.32e2 / 0.27e2)*_t184*_t828*_t831 - 0.96e2*_t235*_t6*_t8*na*nb - 0.80e2 / 0.9e1*_t306*_t388*_t389*_t8*na*nb + _t399*_t826 + _t404*_t824*_t827 + _t809*_t811 + _t809*_t813 + (0.8e1 / 0.9e1)*_t818*_t819 + (0.16e2 / 0.9e1)*_t819*_t834 + (0.1048e4 / 0.27e2)*_t820*_t821 + (0.2096e4 / 0.27e2)*_t821*_t832 + (0.16e2 / 0.9e1)*_t835*_t836;
  const double _t838 = params->a*(0.14e2*_hc1[0]*_hc2[0]*_t109*_t165*nb + 0.7e1*_hc1[0]*_hc2[0]*_t109*_t361*na*nb + 0.2e1*_hc1[0]*_hc2[1]*_t165*_t69*nb + _hc1[0]*_hc2[1]*_t361*_t69*na*nb + (0.4e1 / 0.3e1)*_hc1[0]*_t153*_t176*_t178*_t397*_t398*_t95 + 0.2e1*_hc1[0]*_t168*_t176*_t178*_t337*params->m2*params->omega + _hc1[0]*_t51*_t754 + 0.2e1*_hc1[1]*_hc2[0]*_t165*_t69*nb + _hc1[1]*_hc2[0]*_t361*_t69*na*nb + (0.4e1 / 0.3e1)*_hc1[1]*_t153*_t46*_t51 + (0.1e1 / 0.3e1)*_hc1[2]*_t13*_t153*_t51 + (0.64e2 / 0.3e1)*_t172*_t288*_t8*nb*params->d + (0.128e3 / 0.3e1)*_t176*_t183*_t288*_t6*nb*params->m1*params->omega - _t361*_t758 - _t364*_t806 - _t755 - _t756*nb - _t760*nb - _t761*nb - _t762*_t766 - 0.1e1 / 0.3e1*_t763 - _t764*_t765 - _t767*nb - _t768*nb - _t789*nb - _t791*nb - _t792*nb - _t795*nb - _t797*nb - _t798*nb - 0.70e2 / 0.3e1*_t800 - _t801*_t803 - 0.8e1 / 0.3e1*_t805 - _t808*nb - _t837);
  const double _t839 = 0.2e1*_t494;
  const double _t857 = (0.112e3 / 0.81e2)*_t289;
  const double _t858 = (0.7e1 / 0.81e2)*_t285;
  const double _t859 = _t654*na;
  const double _t860 = (0.7e1 / 0.27e2)*_t110 - _t284 + _t667;
  const double _t861 = -_t287 - _t291 + (0.2e1 / 0.3e1)*_t655 - _t857*nb - _t858*nb + (0.1e1 / 0.3e1)*_t859 + _t860;
  const double _t862 = _t13*_t861;
  const double _t863 = (0.176e3 / 0.9e1)*_t672;
  const double _t864 = _t126*_t201;
  const double _t865 = (0.88e2 / 0.9e1)*_t864;
  const double _t866 = (0.8e1 / 0.3e1)*_t670;
  const double _t867 = _t114*_t346;
  const double _t875 = _t467*_t867;
  const double _t876 = (0.1e1 / 0.12e2)*_t428;
  const double _t877 = _t65*_t868;
  const double _t878 = _t458*_t877;
  const double _t879 = _t297*nb;
  const double _t880 = (0.3e1 / 0.2e1)*_t435;
  const double _t885 = (0.2e1 / 0.81e2)*_t289;
  const double _t886 = _t447*_t561;
  const double _t887 = (0.1e1 / 0.81e2)*_t289;
  const double _t890 = (0.1e1 / 0.648e3)*_t285;
  const double _t891 = (0.1e1 / 0.1296e4)*_t285;
  const double _t897 = _t215*_t266;
  const double _t898 = _t64*_t897;
  const double _t911 = _t206*_t31;
  const double _t913 = (0.16e2 / 0.3e1)*_t437*_t69;
  const double _t914 = _t297*na;
  const double _t916 = _t140*_t467;
  const double _t917 = (0.1e1 / 0.36e2)*_t561;
  const double _t918 = _t64*_t917;
  const double _t920 = _t12*_t913 + _t124*_t914 + (0.12e2 / 0.5e1)*_t150 + _t205*_t879 - _t214*_t879 - _t295 - _t296 + _t297*_t43 - _t298 - _t302*na - _t320*na - _t321*na + (0.12e2 / 0.5e1)*_t443*_t919 - _t458*_t530 - _t458*_t918 + _t467*_t530 - _t517*nb - _t529*nb - 0.1e1 / 0.2e1*_t64*_t916 + _t753 + _t881*na + _t915*nb;
  const double _t921 = -_t12*_t862 - _t12*_t863 - _t12*_t865 + _t12*_t866 - _t122*_t884 + _t124*_t867 + _t124*_t879 + _t125*_t895 + _t136*_t698*_t896 + _t136*_t868 + _t248*_t318 + _t249*_t305 - _t300 - _t302*nb + _t305*_t444 - _t318*_t444 - _t318*_t886 - _t32*(-_t100*_t847 + (0.4e1 / 0.3e1)*_t102*_t189*_t88*gbb - _t105*_t854 + (0.176e3 / 0.27e2)*_t188*_t256*gaa + (0.4e1 / 0.3e1)*_t188*_t89*_t98*gaa + (0.2e1 / 0.3e1)*_t189*_t255*_t82*gbb + (0.2e1 / 0.3e1)*_t189*_t280*_t37*gbb - _t196*_t271 + (0.4e1 / 0.3e1)*_t197*_t89*_t94*gaa - _t198*_t283 + (0.4e1 / 0.3e1)*_t23*_t473*_t89*gaa + (0.2e1 / 0.3e1)*_t24*_t844*gaa - _t269*_t535 - _t270*_t850 - _t275*_t466 - _t276*_t464 - _t280*_t546 - _t281*_t853 + (0.2e1 / 0.3e1)*_t38*_t843*gbb + (0.4e1 / 0.3e1)*_t439*_t79*_t89*gaa - _t80*_t856 - _t83*_t852 - _t840*gbb - _t842*gaa - _t845*_t846 - _t849*gaa) - _t320*nb - _t321*nb - _t322*_t425 - _t327*_t871 - _t327*_t872 - _t330*_t873 - _t330*_t874 - _t334*na + _t423*_t871 + _t423*_t872 + _t424*_t873 + _t424*_t874 + _t429*na + _t432*_t733 + _t436*na + _t460*_t909 - 0.36e2 / 0.5e1*_t699 - 0.1e1 / 0.4e1*_t701 - _t706*_t885 - _t706*_t890 + _t715*_t885 + _t715*_t890 + _t731*_t910 - _t869*nb - _t870*nb + _t875*nb + _t876*nb + _t878*nb + _t880*nb + _t881*nb - 0.18e2 / 0.5e1*_t883 - _t887*_t889 + _t887*_t901 - _t889*_t891 + _t891*_t901 + _t898*_t899 + _t911*_t912 + _t920;
  const double _t923 = _t48*_t490;
  const double _t925 = (0.2e1 / 0.9e1)*_hc1[2];
  const double _t926 = (0.4e1 / 0.9e1)*_t385;
  const double _t928 = (0.140e3 / 0.9e1)*_t395;
  const double _t953 = _t369*nb;
  const double _t955 = _t373*nb;
  const double _t960 = _hc2[0]*_t958;
  const double _t961 = _t378*_t386;
  const double _t963 = _t384*_t386;
  const double _t964 = _t963*nb;
  const double _t965 = _hc2[0]*_t925;
  const double _t967 = (0.4e1 / 0.9e1)*_t384;
  const double _t968 = _t224*_t394;
  const double _t969 = _t64*_t968;
  const double _t970 = _t403*_t578;
  const double _t971 = _t405*_t579;
  const double _t972 = (0.8e1 / 0.9e1)*_t153;
  const double _t976 = -0.14e2 / 0.3e1*_hc1[0]*_hc2[0]*_t109*_t165*na - 0.14e2 / 0.3e1*_hc1[0]*_hc2[0]*_t109*_t224*nb - 0.14e2 / 0.3e1*_hc1[0]*_hc2[0]*_t109*_t45 - 0.14e2 / 0.3e1*_hc1[0]*_hc2[0]*_t109*_t490*na*nb - 0.2e1 / 0.3e1*_hc1[0]*_hc2[1]*_t165*_t69*na - 0.2e1 / 0.3e1*_hc1[0]*_hc2[1]*_t224*_t69*nb - 0.2e1 / 0.3e1*_hc1[0]*_hc2[1]*_t45*_t69 - 0.2e1 / 0.3e1*_hc1[0]*_hc2[1]*_t490*_t69*na*nb - 0.4e1 / 0.3e1*_hc1[0]*_t168*_t176*_t178*_t475*params->m2*params->omega - 0.2e1 / 0.3e1*_hc1[1]*_hc2[0]*_t165*_t69*na - 0.2e1 / 0.3e1*_hc1[1]*_hc2[0]*_t224*_t69*nb - 0.2e1 / 0.3e1*_hc1[1]*_hc2[0]*_t45*_t69 - 0.2e1 / 0.3e1*_hc1[1]*_hc2[0]*_t490*_t69*na*nb + _t338*_t475 + _t341 + _t365 - 0.16e2*_t6*_t8*_t95 + _t837;
  const double _t977 = (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t165*nb + (0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t361*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t165*_t69*nb + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t361*_t69*na*nb + (0.8e1 / 0.9e1)*_hc1[0]*_t153*_t176*_t178*_t397*_t398*_t95 + (0.2e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t337*params->m2*params->omega + (0.4e1 / 0.9e1)*_hc1[0]*_t176*_t178*_t216*_t397*_t398*_t95 + _hc1[0]*_t51*_t921 + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t165*_t69*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t361*_t69*na*nb + (0.8e1 / 0.9e1)*_hc1[1]*_t153*_t46*_t51 + (0.4e1 / 0.9e1)*_hc1[1]*_t216*_t46*_t51 + (0.2e1 / 0.9e1)*_hc1[2]*_t13*_t153*_t51 + (0.1e1 / 0.9e1)*_hc1[2]*_t13*_t216*_t51 - 0.2e1*_t166 + (0.64e2 / 0.9e1)*_t172*_t288*_t8*na*params->d + (0.128e3 / 0.9e1)*_t172*_t288*_t8*nb*params->d + (0.128e3 / 0.9e1)*_t176*_t183*_t288*_t6*na*params->m1*params->omega + (0.256e3 / 0.9e1)*_t176*_t183*_t288*_t6*nb*params->m1*params->omega - _t216*_t970 - _t216*_t971 - _t224*_t964 - _t339*_t923 - _t363 - _t367 - _t371*_t924 - _t372 - _t375*_t924 - _t376 - _t379*_t959 - _t380 - _t381*_t960*nb - _t383 - _t387 - _t393*na - _t396*na - _t410*_t973 - _t415*na - _t491*_t952 - _t570*_t957 - _t574*_t957 - _t585*_t926 - 0.1e1 / 0.3e1*_t755 - 0.2e1 / 0.9e1*_t763 - _t765*_t925 - 0.140e3 / 0.9e1*_t800 - _t803*_t972 - 0.16e2 / 0.9e1*_t805 - _t806*_t974 - _t9*_t922*nb - _t927*nb - _t928*nb - _t953*_t954 - _t954*_t955 - _t961*_t962 - _t965*_t966 - _t966*_t967 - 0.70e2 / 0.9e1*_t969 - _t975*nb - _t976;
  const double _t995 = -_t286*nb - _t290*nb + (0.1e1 / 0.3e1)*_t655 - _t857*na - _t858*na + (0.2e1 / 0.3e1)*_t859 + _t860;
  const double _t996 = _t13*_t995;
  const double _t997 = (0.176e3 / 0.9e1)*_t864;
  const double _t998 = (0.88e2 / 0.9e1)*_t672;
  const double _t999 = _t514*_t69;
  const double _t1000 = (0.8e1 / 0.3e1)*_t999;
  const double _t1006 = _t520*_t700;
  const double _t1023 = _t1000*_t12 - _t1001*_t327 + _t1001*_t423 - _t1002*_t327 + _t1002*_t423 - _t1003*_t330 + _t1003*_t424 - _t1004*_t330 + _t1004*_t424 - _t1005*_t122 - 0.1e1 / 0.4e1*_t1006 + _t1010*_t125 + _t1012*_t136*_t64 + _t1021*_t460 + _t1022*_t531 + (0.1e1 / 0.4e1)*_t118*_t206 - _t12*_t996 - _t12*_t997 - _t12*_t998 + _t205*_t914 - _t214*_t914 + _t215*_t868 - _t32*(-_t100*_t504 + (0.4e1 / 0.3e1)*_t102*_t189*_t193*gbb - _t103*_t513 - _t105*_t511 + (0.4e1 / 0.3e1)*_t188*_t197*_t89*gaa + (0.4e1 / 0.3e1)*_t189*_t195*_t88*gbb + (0.4e1 / 0.3e1)*_t189*_t37*_t474*gbb + (0.4e1 / 0.3e1)*_t189*_t442*_t82*gbb - _t194*_t854 - _t200*_t847 + (0.2e1 / 0.3e1)*_t23*_t510*_t89*gaa + (0.2e1 / 0.3e1)*_t24*_t980*gaa - _t270*_t992 - _t281*_t989 + (0.2e1 / 0.3e1)*_t38*_t984*gbb - _t464*_t508 - _t466*_t509 + (0.2e1 / 0.3e1)*_t495*_t79*_t89*gaa + (0.176e3 / 0.27e2)*_t496*_t88*gbb - _t502*_t99 - _t80*_t991 - _t83*_t994 - _t979*gaa - _t982*gbb - _t985*_t987 - _t988*gbb) - _t334*nb - _t426*_t531 + _t429*nb + _t436*nb + _t444*_t520 - _t444*_t528 - _t516 - _t517*na + _t520*_t552 + _t528*_t554 - _t528*_t886 - _t529*na - 0.18e2 / 0.5e1*_t699 - _t706*_t887 - _t706*_t891 + _t715*_t887 + _t715*_t891 + _t731*_t912 - _t869*na - _t870*na + _t875*na + _t876*na + _t878*na + _t880*na - 0.36e2 / 0.5e1*_t883 - _t885*_t889 + _t885*_t901 - _t889*_t890 + _t890*_t901 + _t896*_t898 + _t910*_t911 + _t915*na + _t920;
  const double _t1024 = _t170*_t532;
  const double _t1026 = _t378*_t45;
  const double _t1044 = _hc2[0]*_t381;
  const double _t1045 = _t224*_t378;
  const double _t1046 = _t1045*_t386;
  const double _t1047 = _t925*_t960;
  const double _t1048 = _t958*_t967;
  const double _t1049 = (0.8e1 / 0.9e1)*_t216;
  const double _t1050 = _t216*_t804;
  const double _t1051 = (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t224*na + (0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t547*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t224*_t69*na + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t547*_t69*na*nb + _hc1[0]*_t1023*_t51 + (0.4e1 / 0.9e1)*_hc1[0]*_t153*_t176*_t178*_t397*_t398*_t95 + (0.2e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t532*params->m2*params->omega + (0.8e1 / 0.9e1)*_hc1[0]*_t176*_t178*_t216*_t397*_t398*_t95 + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t224*_t69*na + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t547*_t69*na*nb + (0.4e1 / 0.9e1)*_hc1[1]*_t153*_t46*_t51 + (0.8e1 / 0.9e1)*_hc1[1]*_t216*_t46*_t51 + (0.1e1 / 0.9e1)*_hc1[2]*_t13*_t153*_t51 + (0.2e1 / 0.9e1)*_hc1[2]*_t13*_t216*_t51 - 0.1e1 / 0.3e1*_t1024 - _t1025*_t370*na - _t1025*_t374*na - _t1026*_t386 - _t1027*_t385 - _t1040*_t491 - _t1041*_t953 - _t1041*_t955 - _t1043*_t570 - _t1043*_t574 - _t1044*_t966 - _t1046*nb - _t1047*nb - _t1048*nb - _t1049*_t803 - 0.16e2 / 0.9e1*_t1050 - _t153*_t970 - _t153*_t971 + (0.128e3 / 0.9e1)*_t172*_t288*_t8*na*params->d + (0.64e2 / 0.9e1)*_t172*_t288*_t8*nb*params->d + (0.256e3 / 0.9e1)*_t176*_t183*_t288*_t6*na*params->m1*params->omega + (0.128e3 / 0.9e1)*_t176*_t183*_t288*_t6*nb*params->m1*params->omega - 0.2e1*_t225 - _t236*_t926 - _t339*_t371 - _t339*_t375 - _t366*nb - _t368*_t923 - _t379*_t966 - _t381*_t765 - _t382*_t925 - _t393*nb - _t396*nb - _t410*_t806 - _t415*nb - _t547*_t757 - 0.1e1 / 0.9e1*_t763 - 0.70e2 / 0.9e1*_t800 - _t9*_t922*na - _t927*na - _t928*na - _t962*_t963 - 0.140e3 / 0.9e1*_t969 - _t973*_t974 - _t975*na - _t976;
  const double _t1073 = -_t656*na - _t657*na + _t667 + _t859;
  const double _t1074 = _t1073*_t13;
  const double _t1075 = 0.8e1*_t999;
  const double _t1076 = (0.88e2 / 0.3e1)*_t864;
  const double _t1078 = (0.3e1 / 0.2e1)*_t449;
  const double _t1079 = (0.1e1 / 0.12e2)*_t446;
  const double _t1080 = _t214*_t681;
  const double _t1081 = _t528*_t687;
  const double _t1082 = _t205*_t681;
  const double _t1083 = _t520*_t692;
  const double _t1086 = _t64*_t703;
  const double _t1102 = _t206*_t694;
  const double _t1105 = -0.3e1 / 0.4e1*_t1006 - _t1074*_t12 + _t1075*_t12 - _t1076*_t12 - _t1077*na - _t1078*na - _t1079*na - _t1080*na + _t1081*na + _t1082*na + _t1083*na + _t1084*na - _t1085*_t122 - _t1086*_t528 + _t1092*_t125 + _t1101*_t460 + _t1102*_t1103 + _t1104*_t531 + _t208*_t897 - _t32*((0.2e1 / 0.3e1)*_t1052*_t24*gaa + (0.308e3 / 0.27e2)*_t1053*_t37*_t82*gbb - _t1055*gbb - _t1056*gbb - _t1057*_t80 - _t1059*gbb - _t1060*_t281 + (0.2e1 / 0.3e1)*_t1062*_t38*gbb - _t1063*_t502 - _t1064*_t200 - _t1065*_t194 - _t1068*gbb - _t1069*_t270 - _t1070*_t513 - _t1072*_t83 + 0.4e1*_t189*_t193*_t195*gbb + 0.2e1*_t189*_t37*_t503*gbb + 0.2e1*_t189*_t501*_t82*gbb + (0.176e3 / 0.9e1)*_t193*_t496*gbb) + _t520*_t716 - _t528*_t716 - _t674*na - _t679*_t889 + _t679*_t901 - _t680*na - _t683*_t889 + _t683*_t901 - _t684*na + _t685*na + _t686*na + _t690*na + _t695*na + _t753 - 0.54e2 / 0.5e1*_t883;
  const double _t1106 = 0.3e1*_t362;
  const double _t1123 = _t570*nb;
  const double _t1124 = _t574*nb;
  const double _t1125 = (0.4e1 / 0.3e1)*_t216;
  const double _t1126 = params->a*(0.14e2*_hc1[0]*_hc2[0]*_t109*_t224*na + 0.7e1*_hc1[0]*_hc2[0]*_t109*_t547*na*nb + 0.2e1*_hc1[0]*_hc2[1]*_t224*_t69*na + _hc1[0]*_hc2[1]*_t547*_t69*na*nb + _hc1[0]*_t1105*_t51 + 0.2e1*_hc1[0]*_t168*_t176*_t178*_t532*params->m2*params->omega + (0.4e1 / 0.3e1)*_hc1[0]*_t176*_t178*_t216*_t397*_t398*_t95 + 0.2e1*_hc1[1]*_hc2[0]*_t224*_t69*na + _hc1[1]*_hc2[0]*_t547*_t69*na*nb + (0.4e1 / 0.3e1)*_hc1[1]*_t216*_t46*_t51 + (0.1e1 / 0.3e1)*_hc1[2]*_t13*_t216*_t51 - _t1024 - 0.8e1 / 0.3e1*_t1050 - _t1106*_t547 - _t1121*_t491 - _t1122*_t1123 - _t1122*_t1124 - _t1125*_t803 + (0.64e2 / 0.3e1)*_t172*_t288*_t8*na*params->d + (0.128e3 / 0.3e1)*_t176*_t183*_t288*_t6*na*params->m1*params->omega - _t364*_t973 - _t377*_t766 - _t377*_t793 - _t382*_t764 - _t756*na - _t760*na - _t761*na - _t766*_t959 - _t767*na - _t768*na - _t793*_t959 - _t796*_t959 - _t808*na - _t837 - 0.70e2 / 0.3e1*_t969);
  const double _t1127 = _t551*_t867;
  const double _t1128 = _t553*_t877;
  const double _t1129 = _t551*_t700;
  const double _t1130 = (0.1e1 / 0.2e1)*_t140;
  const double _t1131 = _t1130*_t228;
  const double _t1132 = _t555*_t917;
  const double _t1135 = -_t324;
  const double _t1136 = _t1135 - _t294 + (0.16e2 / 0.3e1)*_t420;
  const double _t1138 = _t1002*_t289;
  const double _t1139 = _t1004*_t285;
  const double _t1140 = _t560*_t65;
  const double _t1145 = _t1144*_t76;
  const double _t1146 = _t1141*_t1145;
  const double _t1147 = -_t1137*_t1138 - _t1137*_t1139 + _t1138*_t1143 + _t1139*_t1143 + _t1140*_t1142 + _t1146*_t557;
  const double _t1148 = _t1127*nb + _t1128*nb - 0.1e1 / 0.2e1*_t1129 - _t1131*nb - _t1132*nb + _t1133*_t125 + _t1134*_t460 + _t1136 + _t1147 + _t228*_t879 - _t32*(-_t104*_t276 + (0.176e3 / 0.27e2)*_t23*_t256 + (0.4e1 / 0.3e1)*_t23*_t89*_t98 + (0.2e1 / 0.3e1)*_t24*_t265 - _t258 - _t269*_t550 - _t274 - _t282*_t80 + (0.4e1 / 0.3e1)*_t79*_t89*_t94) + _t530*_t551 - _t530*_t553 - _t553*_t918 - _t555*_t879;
  const double _t1149 = _t339*_t48;
  const double _t1152 = _t1151*_t362;
  const double _t1155 = _t1154*_t953;
  const double _t1156 = _t1154*_t955;
  const double _t1158 = _t1157*_t379;
  const double _t1159 = _t1158*nb;
  const double _t1160 = _t1044*_t1157;
  const double _t1161 = _t1160*nb;
  const double _t1162 = _t229*_t963;
  const double _t1163 = _t1162*nb;
  const double _t1164 = _t229*_t394;
  const double _t1166 = _t1164*_t1165;
  const double _t1167 = _t233*_t970;
  const double _t1168 = _t233*_t971;
  const double _t1169 = -0.4e1 / 0.9e1*_hc1[0]*_t176*_t178*_t233*_t397*_t398*_t95 - 0.4e1 / 0.9e1*_hc1[1]*_t233*_t46*_t51 - 0.1e1 / 0.9e1*_hc1[2]*_t13*_t233*_t51 + _t1155 + _t1156 + _t1159 + _t1161 + _t1163 + _t1166 + _t1167 + _t1168;
  const double _t1170 = params->a*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t229*nb + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t568*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t229*_t69*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t568*_t69*na*nb + _hc1[0]*_t1148*_t51 + (0.4e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t567*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t229*_t69*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t568*_t69*na*nb - _t1149*_t568 - _t1152*nb - _t1169 - _t338*_t567);
  const double _t1171 = (0.176e3 / 0.9e1)*_t323;
  const double _t1172 = (0.32e2 / 0.3e1)*_t112*_t69 - _t1171 - 0.2e1*_t294;
  const double _t1173 = _t51*_t55;
  const double _t1180 = _hc1[2]*_hc2[0];
  const double _t1184 = _hc1[0]*_t178;
  const double _t1185 = _t1184*_t824;
  const double _t1186 = -0.16e2 / 0.9e1*_hc1[0]*_t176*_t178*_t235*_t55*params->m2*params->omega - 0.8e1 / 0.9e1*_hc1[1]*_t176*_t178*_t55*_t664*params->m2*params->omega + _t1173*_t664*_t925 + _t1174*_t586 + 0.70e2*_t1176*_t47 + (0.14e2 / 0.27e2)*_t1178*_t384 + _t1179*_t1180 + _t1179*_t378 + _t1183*_t570 + _t1183*_t574 + (0.8e1 / 0.9e1)*_t1185*_t735;
  const double _t1187 = params->a*((0.70e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t589*nb + (0.14e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t587*nb + _hc1[0]*_t1172*_t51 + (0.4e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t584*params->m2*params->omega + (0.14e2 / 0.9e1)*_hc1[1]*_hc2[0]*_t587*nb - _t1186 - _t338*_t584);
  const double _t1190 = _t1130*na;
  const double _t1191 = _t917*na;
  const double _t1195 = _t289*_t872;
  const double _t1196 = _t285*_t874;
  const double _t1199 = _t1198*_t65;
  const double _t1200 = _t1145*_t1198;
  const double _t1201 = -_t1194*_t1195 - _t1194*_t1196 + _t1195*_t1197 + _t1196*_t1197 + (0.1e1 / 0.24e2)*_t1197*_t1199 + _t1200*_t250;
  const double _t1202 = _t1136 - _t1190*_t596 - _t1191*_t597 + _t1192*_t249 + _t1193*_t248 + _t1201 - _t246*_t297 + _t250*_t297 - _t32*(-_t102*_t1189 - _t1188*_t83 + (0.2e1 / 0.3e1)*_t255*_t38 - _t280*_t595) + _t596*_t867 + _t596*_t914 + _t597*_t877 - _t597*_t914 - 0.1e1 / 0.2e1*_t598 - 0.1e1 / 0.36e2*_t600;
  const double _t1205 = _t1204*_t362;
  const double _t1208 = _t1207*_t953;
  const double _t1209 = _t1207*_t955;
  const double _t1211 = _t1210*_t379;
  const double _t1212 = _t1211*nb;
  const double _t1213 = _t1044*_t1210;
  const double _t1214 = _t1213*nb;
  const double _t1215 = _t242*_t963;
  const double _t1216 = _t1215*nb;
  const double _t1217 = _t242*_t394;
  const double _t1218 = _t1165*_t1217;
  const double _t1219 = _t251*_t970;
  const double _t1220 = _t251*_t971;
  const double _t1221 = -0.4e1 / 0.9e1*_hc1[0]*_t176*_t178*_t251*_t397*_t398*_t95 - 0.4e1 / 0.9e1*_hc1[1]*_t251*_t46*_t51 - 0.1e1 / 0.9e1*_hc1[2]*_t13*_t251*_t51 + _t1208 + _t1209 + _t1212 + _t1214 + _t1216 + _t1218 + _t1219 + _t1220;
  const double _t1222 = params->a*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t242*nb + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t606*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t242*_t69*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t606*_t69*na*nb + _hc1[0]*_t1202*_t51 + (0.4e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t605*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t242*_t69*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t606*_t69*na*nb - _t1149*_t606 - _t1205*nb - _t1221 - _t338*_t605);
  const double _t1223 = _t576*na;
  const double _t1224 = _t576*nb;
  const double _t1226 = _t369*_t69;
  const double _t1229 = _t373*_t69;
  const double _t1230 = (0.4e1 / 0.9e1)*_t169*_t46;
  const double _t1231 = _t13*_t381*_t51;
  const double _t1232 = (0.4e1 / 0.9e1)*_t1185*_t95;
  const double _t1238 = _t140*nb;
  const double _t1239 = (0.1e1 / 0.4e1)*_t1238;
  const double _t1241 = (0.1e1 / 0.72e2)*_t561;
  const double _t1245 = _t146*nb;
  const double _t1246 = _t1135 + _t1147;
  const double _t1247 = _t419 + _t421 - _t438;
  const double _t1248 = -0.1e1 / 0.4e1*_t1129 + _t115*_t228 + _t1235*_t125 - _t1238*_t550 - _t1239*_t611 - _t1240*_t1241 - _t1240*_t146 - _t1241*_t1242 - _t1242*_t146 + _t1243*_t460 + _t1244*_t554 + _t1245*_t228 + _t1245*_t611 + _t1246 + _t1247 + _t248*_t553 + _t249*_t551 - _t32*(-_t104*_t198 - _t1237*_t98 + (0.2e1 / 0.3e1)*_t188*_t79*_t89 + (0.2e1 / 0.3e1)*_t197*_t23*_t89 + (0.2e1 / 0.3e1)*_t24*_t439 - _t463*_t80 - _t469 - _t473*_t550) + _t444*_t551 - _t444*_t553 + _t459*_t555 + _t552*_t610 - _t553*_t886 - _t559 - _t563 - _t564 + _t565;
  const double _t1249 = -_t1155 - _t1156 - _t1159 - _t1161 - _t1163 - _t1166 - _t1167 - _t1168 + _t1223*_t229 + _t1224*_t229 + _t1225*_t570 + _t1225*_t574 + _t1226*_t1228 + _t1228*_t1229 + _t1230*_t233 + _t1231*_t233 + _t1232*_t233 - _t1236*_t491 + _t1248*_t239 - _t171*_t567 - _t171*_t614 - _t230 + _t567*_t580 + _t568*_t573 + _t568*_t575 + _t568*_t577 - _t569 + _t573*_t615 + _t575*_t615 + _t577*_t615 + _t580*_t614 - _t615*_t757;
  const double _t1250 = (0.16e2 / 0.3e1)*_t112*_t69 - _t1171 + (0.16e2 / 0.3e1)*_t201*_t69 - 0.2e1*_t438;
  const double _t1251 = (0.35e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t589*na + (0.35e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t589*nb + (0.7e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t587*na + (0.7e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t587*nb + _hc1[0]*_t1250*_t51 + (0.2e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t584*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t617*params->m2*params->omega + (0.7e1 / 0.9e1)*_hc1[1]*_hc2[0]*_t587*na + (0.7e1 / 0.9e1)*_hc1[1]*_hc2[0]*_t587*nb - _t1186 - _t171*_t584 - _t171*_t617 - _t235*_t237;
  const double _t1258 = _t619*_t700;
  const double _t1259 = _t140*na;
  const double _t1260 = (0.1e1 / 0.4e1)*_t1259;
  const double _t1261 = _t1241*na;
  const double _t1262 = _t146*na;
  const double _t1265 = _t1135 + _t1201;
  const double _t1266 = _t115*_t241 + _t1247 + _t125*_t1255 - 0.1e1 / 0.4e1*_t1258 - _t1259*_t595 - _t1260*_t596 - _t1261*_t597 - _t1261*_t621 + _t1262*_t241 + _t1262*_t596 - _t1262*_t597 - _t1262*_t621 + _t1263*_t460 + _t1264*_t248 + _t1265 + _t249*_t594 - _t32*(-_t102*_t1257 + (0.2e1 / 0.3e1)*_t102*_t189*_t37 + (0.2e1 / 0.3e1)*_t189*_t82*_t88 - _t196*_t594 + (0.2e1 / 0.3e1)*_t38*_t442 - _t465*_t83 - _t471 - _t474*_t595) + _t444*_t619 - _t444*_t620 + _t459*_t621 + _t552*_t619 + _t554*_t620 - _t599 - _t601 - _t602 + _t603 - _t620*_t886;
  const double _t1267 = -_t1208 - _t1209 - _t1212 - _t1214 - _t1216 - _t1218 - _t1219 - _t1220 + _t1223*_t242 + _t1224*_t242 + _t1226*_t1253 + _t1229*_t1253 + _t1230*_t251 + _t1231*_t251 + _t1232*_t251 + _t1252*_t570 + _t1252*_t574 - _t1256*_t491 + _t1266*_t239 - _t171*_t605 - _t171*_t622 - _t243 + _t573*_t606 + _t573*_t623 + _t575*_t606 + _t575*_t623 + _t577*_t606 + _t577*_t623 + _t580*_t605 + _t580*_t622 - _t607 - _t623*_t757;
  const double _t1270 = _t1130*nb;
  const double _t1271 = _t917*nb;
  const double _t1274 = (0.16e2 / 0.3e1)*_t418 - _t515;
  const double _t1275 = _t1246 - _t1270*_t611 - _t1271*_t612 + _t1272*_t552 + _t1273*_t554 + _t1274 + _t297*_t557 - _t297*_t560 - _t32*(-_t1268*_t80 - _t1269*_t197 + (0.2e1 / 0.3e1)*_t24*_t495 - _t510*_t550) - 0.1e1 / 0.2e1*_t558 - 0.1e1 / 0.36e2*_t562 + _t611*_t867 + _t611*_t879 + _t612*_t877 - _t612*_t879;
  const double _t1276 = _t368*_t48;
  const double _t1278 = params->a*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t229*na + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t615*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t229*_t69*na + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t615*_t69*na*nb + _hc1[0]*_t1275*_t51 + (0.4e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t614*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t229*_t69*na + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t615*_t69*na*nb - _t1169 - _t1276*_t615 - _t1277*_t491 - _t338*_t614);
  const double _t1279 = -_t1171 + (0.32e2 / 0.3e1)*_t201*_t69 - 0.2e1*_t515;
  const double _t1280 = params->a*((0.70e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t589*na + (0.14e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t587*na + _hc1[0]*_t1279*_t51 + (0.4e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t617*params->m2*params->omega + (0.14e2 / 0.9e1)*_hc1[1]*_hc2[0]*_t587*na - _t1186 - _t338*_t617);
  const double _t1281 = _t619*_t867;
  const double _t1282 = _t620*_t877;
  const double _t1285 = -_t1190*_t241 - _t1191*_t621 + _t125*_t1283 - 0.1e1 / 0.2e1*_t1258 + _t1265 + _t1274 + _t1281*na + _t1282*na + _t1284*_t460 + _t241*_t914 - _t32*((0.4e1 / 0.3e1)*_t189*_t193*_t82 + (0.4e1 / 0.3e1)*_t189*_t195*_t37 - _t199*_t509 + (0.176e3 / 0.27e2)*_t37*_t496 + (0.2e1 / 0.3e1)*_t38*_t501 - _t498 - _t503*_t595 - _t507 - _t512*_t83) + _t530*_t619 - _t530*_t620 - _t620*_t918 - _t621*_t914;
  const double _t1287 = params->a*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t242*na + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t623*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t242*_t69*na + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t623*_t69*na*nb + _hc1[0]*_t1285*_t51 + (0.4e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t622*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t242*_t69*na + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t623*_t69*na*nb - _t1221 - _t1276*_t623 - _t1286*_t491 - _t338*_t622);
  const double _t1308 = _t52*_t585;
  const double _t1310 = _hc0[4]*_t1309;
  const double _t1311 = _hc0[3]*_t1176;
  const double _t1312 = _hc0[2]*_t828;
  const double _t1313 = _hc0[1]*_t835;
  const double _t1314 = (0.7e1 / 0.1458e4)*_t1310 + (0.56e2 / 0.243e3)*_t1311 + (0.2702e4 / 0.729e3)*_t1312 + (0.16940e5 / 0.729e3)*_t1313 - 0.20e2 / 0.3e1*_t52*_t589*na*nb;
  const double _t1316 = _t12*_t293;
  const double _t1317 = _t126*_t1316;
  const double _t1319 = 0.3e1*_t140;
  const double _t1320 = _t434*_t585;
  const double _t1322 = (0.1e1 / 0.6e1)*_t561;
  const double _t1323 = (0.1e1 / 0.36e2)*_t145;
  const double _t1325 = (0.1e1 / 0.108e3)*_t285;
  const double _t1326 = (0.1e1 / 0.972e3)*_t661;
  const double _t1327 = _t117*_t585;
  const double _t1329 = (0.4e1 / 0.27e2)*_t289;
  const double _t1330 = (0.5e1 / 0.162e3)*_t663;
  const double _t1332 = (0.131e3 / 0.486e3)*_t666;
  const double _t1334 = _t700*_t713;
  const double _t1335 = _t406*_t731;
  const double _t1342 = (0.1e1 / 0.18e2)*_t561;
  const double _t1344 = (0.1e1 / 0.108e3)*_t145;
  const double _t1345 = (0.1e1 / 0.216e3)*_t285;
  const double _t1348 = _t136*_t406;
  const double _t1349 = (0.2e1 / 0.27e2)*_t289;
  const double _t1353 = (0.20944e5 / 0.81e2)*_t1352*_t55;
  const double _t1355 = (0.1e1 / 0.243e3)*_t1311;
  const double _t1356 = _t1355*_t326;
  const double _t1357 = (0.1e1 / 0.11664e5)*_t1310;
  const double _t1358 = _t1357*_t326;
  const double _t1359 = (0.193e3 / 0.2916e4)*_t1312;
  const double _t1360 = _t1359*_t326;
  const double _t1361 = (0.605e3 / 0.1458e4)*_t1313;
  const double _t1362 = _t1361*_t326;
  const double _t1363 = -0.605e3 / 0.1458e4*_hc0[1]*_t31*_t587*_t75*na*nb - 0.193e3 / 0.2916e4*_hc0[2]*_t31*_t717*_t75*na*nb - 0.1e1 / 0.243e3*_hc0[3]*_t1175*_t31*_t75*na*nb - 0.1e1 / 0.11664e5*_hc0[4]*_t1181*_t31*_t75*na*nb + _t1353 + _t1354 + _t1356 + _t1358 + _t1360 + _t1362 - 0.15e2*_t31*_t43*_t589*_t76*na*nb - 0.5e1 / 0.6e1*_t31*_t589*_t65*_t75*na*nb;
  const double _t1364 = (0.4e1 / 0.3e1)*_t170;
  const double _t1365 = _t153*_t51;
  const double _t1366 = _t1365*_t810;
  const double _t1367 = _t1365*_t812;
  const double _t1368 = _t153*_t169;
  const double _t1369 = _t109*_t1368;
  const double _t1373 = (0.8e1 / 0.3e1)*_t384;
  const double _t1376 = _t799*nb;
  const double _t1393 = _t1392*_t570;
  const double _t1395 = _t1392*_t574;
  const double _t1396 = (0.2e1 / 0.3e1)*_t378;
  const double _t1398 = (0.2e1 / 0.3e1)*_hc1[2];
  const double _t1399 = _hc2[0]*_t1398;
  const double _t1400 = _t384*_t659;
  const double _t1401 = _t394*_t64;
  const double _t1402 = _t1401*_t361;
  const double _t1403 = (0.8e1 / 0.3e1)*_t337;
  const double _t1404 = (0.16e2 / 0.3e1)*_t804;
  const double _t1405 = _t153*_t178;
  const double _t1406 = _hc1[1]*_t825;
  const double _t1407 = (0.16e2 / 0.9e1)*_t1406;
  const double _t1410 = _t1185*_t153*_t266;
  const double _t1418 = _hc1[1]*_hc2[2];
  const double _t1421 = _hc1[2]*_hc2[1];
  const double _t1422 = _hc1[0]*_hc2[3];
  const double _t1424 = _hc1[3]*_hc2[0];
  const double _t1431 = (0.1e1 / 0.81e2)*_hc1[0]*_hc2[4]*_t1416 - 0.16e2 / 0.81e2*_hc1[0]*_t1427*_t176*_t178*_t587*_t84*pow(params->m2, 0.7e1) - 0.736e3 / 0.81e2*_hc1[0]*_t176*_t178*_t235*_t397*_t398*_t84 + _hc1[1]*_hc2[3]*_t1417 + (0.640e3 / 0.81e2)*_hc1[1]*_t126*_t401 + (0.32e2 / 0.81e2)*_hc1[1]*_t1428*_t399*_t589 - 0.304e3 / 0.81e2*_hc1[1]*_t176*_t178*_t397*_t398*_t664*_t84 - 0.280e3 / 0.81e2*_hc1[1]*_t288*_t51*_t84 + (0.2e1 / 0.27e2)*_hc1[2]*_hc2[2]*_t1416 - 0.160e3 / 0.81e2*_hc1[2]*_t126*_t51*_t84 - 0.8e1 / 0.27e2*_hc1[2]*_t176*_t178*_t306*_t397*_t398*_t84 + (0.16e2 / 0.9e1)*_hc1[2]*_t235*_t401 + _hc1[3]*_hc2[1]*_t1417 - 0.8e1 / 0.27e2*_hc1[3]*_t235*_t51*_t84 + (0.8e1 / 0.81e2)*_hc1[3]*_t401*_t664 + (0.1e1 / 0.81e2)*_hc1[4]*_hc2[0]*_t1416 - 0.1e1 / 0.81e2*_hc1[4]*_t51*_t664*_t84 + _t1026*_t1425 - 0.256e3 / 0.9e1*_t1175*_t176*_t183*_t388*_t389*na*nb*params->m1*params->omega - 0.128e3 / 0.9e1*_t1175*_t8*_t815*_t816*na*nb + (0.13120e5 / 0.81e2)*_t1176*_t184*_t409 + (0.1832e4 / 0.81e2)*_t1176*_t385 - 0.544e3 / 0.27e2*_t1177*_t176*_t183*_t6*_t823*_t829*na*nb + (0.64e2 / 0.27e2)*_t1178*_t183*_t390*_t409 + _t1180*_t1425*_t45 - 0.2368e4 / 0.81e2*_t1181*_t172*_t176*_t183*_t398*_t407*na*nb*params->d + _t1294*_t64*_t9 + (0.64e2 / 0.27e2)*_t1309*_t817*_t833 + (0.32e2 / 0.27e2)*_t1309*_t8*((params->d) * (params->d) * (params->d) * (params->d))/pow(_t5, 0.5e1) + _t1418*_t1420 + _t1420*_t1421 + _t1422*_t1423 + _t1423*_t1424 + _t1426*_t370 + _t1426*_t374 + (0.64e2 / 0.81e2)*_t1427*_t1429*_t176*_t185*pow(params->m1, 0.7e1) + (0.8e1 / 0.3e1)*_t1428*_t306*_t404 + (0.128e3 / 0.81e2)*_t1430*_t411*_t64*_t831 - 0.19360e5 / 0.81e2*_t172*_t587*_t8*na*nb*params->d - 0.38720e5 / 0.81e2*_t176*_t183*_t587*_t6*na*nb*params->m1*params->omega + (0.560e3 / 0.81e2)*_t179*_t288*_t404*params->m2 + (0.6176e4 / 0.81e2)*_t390*_t8*_t828 + (0.12352e5 / 0.81e2)*_t411*_t412*_t828 + (0.14560e5 / 0.81e2)*_t45*_t47*_t835;
  const double _t1432 = _t977*params->a;
  const double _t1446 = _t236*_t52;
  const double _t1447 = _t1314 - _t266*_t52 + _t656 + _t657;
  const double _t1449 = _t112*_t12;
  const double _t1450 = _t12*_t201;
  const double _t1452 = (0.131e3 / 0.648e3)*_t666;
  const double _t1453 = _t665*na;
  const double _t1454 = (0.131e3 / 0.1944e4)*_t1453;
  const double _t1455 = (0.5e1 / 0.216e3)*_t663;
  const double _t1456 = _t662*na;
  const double _t1457 = (0.5e1 / 0.648e3)*_t1456;
  const double _t1458 = _t916*nb;
  const double _t1459 = (0.3e1 / 0.4e1)*_t140;
  const double _t1464 = (0.1e1 / 0.12e2)*_t561;
  const double _t1466 = (0.1e1 / 0.1296e4)*_t661;
  const double _t1467 = _t660*na;
  const double _t1468 = (0.1e1 / 0.3888e4)*_t1467;
  const double _t1469 = _t687*nb;
  const double _t1471 = _t692*nb;
  const double _t1475 = _t206*_t744;
  const double _t1477 = _t700*_t895;
  const double _t1478 = _t215*_t236;
  const double _t1479 = _t661*_t874;
  const double _t1480 = _t266*_t65;
  const double _t1481 = _t1480*_t208;
  const double _t1489 = _t694*_t76;
  const double _t1491 = _t12*_t437;
  const double _t1499 = _t1102*_t744 + (0.5e1 / 0.6e1)*_t117*_t31*_t819 + _t1198*_t136*_t32 - _t127*_t1491 + _t1347*_t679 + _t1347*_t683 - _t1353 - _t1354 + _t1355*_t422 - _t1356 + _t1357*_t422 - _t1358 + _t1359*_t422 - _t1360 + _t1361*_t422 - _t1362 + _t1481*_t458 - _t1488*_t679 - _t1488*_t683 + _t1489*_t1497 - 0.54e2 / 0.5e1*_t1492 - 0.54e2 / 0.5e1*_t1493 - _t1494*_t679 - _t1494*_t683 + _t1495*_t679 + _t1495*_t683 - 0.54e2 / 0.5e1*_t1496 - _t1497*_t679 - _t1497*_t683 + _t1498*_t679 + _t1498*_t683 + 0.15e2*_t434*_t819 + _t448*_t897 - _t674 - _t680 - _t684 + _t685 + _t686 + _t690 + _t695 + _t732*na;
  const double _t1500 = _t170*_t921;
  const double _t1501 = 0.3e1*_t48;
  const double _t1502 = _t216*_t51;
  const double _t1503 = _t169*_t216;
  const double _t1505 = _hc2[0]*_t1371;
  const double _t1520 = _t1406*_t178;
  const double _t1521 = (0.4e1 / 0.3e1)*_t803;
  const double _t1522 = _t178*_t216;
  const double _t1524 = _t1185*_t216;
  const double _t1531 = _t1530*_t378;
  const double _t1532 = _hc2[0]*_t1530;
  const double _t1534 = _t799*na;
  const double _t1535 = _t968*nb;
  const double _t1540 = _t1401*_t490;
  const double _t1541 = _t475*_t804;
  const double _t1542 = -0.4e1 / 0.3e1*_hc1[0]*_t176*_t178*_t397*_t398*_t475*_t95 - 0.4e1 / 0.3e1*_hc1[1]*_t46*_t475*_t51 - 0.1e1 / 0.3e1*_hc1[2]*_t13*_t475*_t51 + _t1122*_t953 + _t1122*_t955 + _t1431 + _t1521*_t475 + _t1530*_t766 + (0.1e1 / 0.3e1)*_t1531 + _t1532*_t764 + _t1533*_t766 + _t1533*_t793 + _t1533*_t796 + (0.70e2 / 0.3e1)*_t1534 + (0.70e2 / 0.3e1)*_t1535 + _t1537*_t570 + _t1537*_t574 + _t1538*_t766 + _t1538*_t793 + _t1538*_t796 + _t1539*_t364 + (0.70e2 / 0.3e1)*_t1540 + (0.8e1 / 0.3e1)*_t1541 - 0.64e2 / 0.3e1*_t172*_t288*_t8*params->d - 0.128e3 / 0.3e1*_t176*_t183*_t288*_t6*params->m1*params->omega + _t756 + _t760 + _t761 + _t767 + _t768 + _t791 + _t792 + _t795 + _t797 + _t798 + _t808;
  const double _t1543 = _t1051*params->a;
  const double _t1555 = _t12*_t514;
  const double _t1556 = _t126*_t1555;
  const double _t1557 = (0.1e1 / 0.324e3)*_t285;
  const double _t1558 = (0.4e1 / 0.81e2)*_t289;
  const double _t1559 = _t916*na;
  const double _t1564 = _t1003*_t285;
  const double _t1565 = _t285*_t873;
  const double _t1567 = _t1001*_t289;
  const double _t1568 = _t289*_t871;
  const double _t1572 = _t1010*_t700;
  const double _t1573 = _t1475*_t236;
  const double _t1577 = _t136*_t236;
  const double _t1579 = (0.1e1 / 0.1944e4)*_t661;
  const double _t1580 = (0.5e1 / 0.324e3)*_t663;
  const double _t1582 = (0.131e3 / 0.972e3)*_t666;
  const double _t1584 = _t1023*_t170;
  const double _t1585 = _t1502*_t810;
  const double _t1586 = (0.4e1 / 0.9e1)*_hc1[2];
  const double _t1587 = _t1502*_t812;
  const double _t1588 = _t109*_t1503;
  const double _t1592 = _t1027*_t378;
  const double _t1593 = (0.4e1 / 0.9e1)*_t378;
  const double _t1594 = _hc2[0]*_t1586;
  const double _t1595 = (0.8e1 / 0.9e1)*_t384;
  const double _t1597 = _t968*na;
  const double _t1611 = _t1610*_t369;
  const double _t1612 = _t1610*_t373;
  const double _t1615 = _t1165*_t394;
  const double _t1616 = _t1524*_t266;
  const double _t1627 = (0.131e3 / 0.648e3)*_t1453;
  const double _t1628 = (0.5e1 / 0.216e3)*_t1456;
  const double _t1631 = (0.1e1 / 0.1296e4)*_t1467;
  const double _t1632 = _t687*na;
  const double _t1633 = _t692*na;
  const double _t1635 = _t215*_t406;
  const double _t1636 = _t1092*_t700;
  const double _t1647 = _t1401*_t547;
  const double _t1648 = (0.8e1 / 0.3e1)*_t532;
  const double _t1649 = _t1185*_t827;
  const double _t1671 = (0.3e1 / 0.2e1)*_t140;
  const double _t1673 = _t1133*_t700;
  const double _t1677 = _t1480*_t448;
  const double _t1680 = -_t669 + _t671 - _t673 + _t736;
  const double _t1681 = -0.3e1*_t1137*_t585*_t76 + _t1137*_t739 + _t1137*_t741 + _t1137*_t746 - _t1140*_t1462*_t585 - _t1143*_t739 - _t1143*_t741 - _t1143*_t746;
  const double _t1682 = _t1148*_t170;
  const double _t1684 = _t1683*_t764;
  const double _t1685 = _t169*_t46;
  const double _t1686 = (0.4e1 / 0.3e1)*_t1685;
  const double _t1689 = _t109*_t47;
  const double _t1690 = 0.14e2*_t1689;
  const double _t1691 = _t1690*nb;
  const double _t1694 = _t570*_t69;
  const double _t1696 = _t574*_t69;
  const double _t1698 = 0.7e1*_t1689*_t64;
  const double _t1699 = (0.70e2 / 0.3e1)*_t1401;
  const double _t1701 = _t168*_t579;
  const double _t1702 = 0.2e1*_t1701;
  const double _t1703 = (0.8e1 / 0.3e1)*_t804;
  const double _t1704 = _t1185*_t95;
  const double _t1705 = (0.4e1 / 0.3e1)*_t1704;
  const double _t1706 = _t169*_t814;
  const double _t1707 = _t233*_t51;
  const double _t1708 = (0.1e1 / 0.9e1)*_t1418;
  const double _t1710 = _hc2[1]*_t381;
  const double _t1714 = (0.22e2 / 0.9e1)*_t384*_t589*_t64;
  const double _t1717 = _t47*_t64;
  const double _t1718 = (0.910e3 / 0.27e2)*_t1717*_t664;
  const double _t1719 = _t178*_t826;
  const double _t1720 = _t266*_t578*_t925;
  const double _t1722 = _t1184*_t233;
  const double _t1723 = (0.16e2 / 0.9e1)*_t69*_t802;
  const double _t1725 = _t1180*_t1713 + _t1422*_t1711 + _t1424*_t1711 - _t1649*_t233 - _t1706*_t233 - _t1707*_t811 - _t1707*_t813 + _t1708*_t1709 + _t1709*_t1710 + _t1713*_t378 + _t1714*_t229 + _t1716*_t570 + _t1716*_t574 + _t1718*_t229 - _t1719*_t233 + _t1720*_t233 + _t1721*_t1722 + _t1722*_t1724 + _t1723*_t233;
  const double _t1726 = -0.2464e4 / 0.27e2*_t306*_t55;
  const double _t1727 = _t1172*_t170;
  const double _t1728 = _t1175*_t47;
  const double _t1729 = _t1728*nb;
  const double _t1732 = _t1731*_t384;
  const double _t1740 = _t55*_t717;
  const double _t1741 = (0.8e1 / 0.9e1)*_hc1[1]*_t1175*_t178*_t55*_t824 + (0.8e1 / 0.9e1)*_hc1[2]*_t1173*_t587 + (0.2e1 / 0.27e2)*_hc1[3]*_t1173*_t717 + _t1123*_t1739 + _t1124*_t1739 + _t1180*_t1738 - 0.16e2 / 0.27e2*_t1181*_t1184*_t1428*_t55 + (0.104e3 / 0.27e2)*_t1185*_t1740 + _t1418*_t1735 + _t1421*_t1735 + _t1422*_t1736 + _t1424*_t1736 + 0.490e3*_t1430*_t1717 - _t1586*_t1740*_t578 - _t1617*_t55*_t802 + (0.266e3 / 0.27e2)*_t1737*_t384 + _t1738*_t378 + (0.56e2 / 0.27e2)*_t586*_t589 - 0.112e3 / 0.27e2*_t589*_t591;
  const double _t1743 = _t1480*_t246;
  const double _t1748 = _t1199*_t597;
  const double _t1750 = _t1194*_t1454 + _t1194*_t1457 + _t1194*_t1468 - _t1194*_t1474*_t76 - _t1197*_t1454 - _t1197*_t1457 - _t1197*_t1468 - _t1462*_t236*_t246*_t65;
  const double _t1751 = _t1202*_t170;
  const double _t1759 = _t251*_t51;
  const double _t1764 = _t1184*_t251;
  const double _t1765 = _t1180*_t1762 + _t1422*_t1761 + _t1424*_t1761 - _t1649*_t251 - _t1706*_t251 + _t1708*_t1760 + _t1710*_t1760 + _t1714*_t242 + _t1718*_t242 - _t1719*_t251 + _t1720*_t251 + _t1721*_t1764 + _t1723*_t251 + _t1724*_t1764 - _t1759*_t811 - _t1759*_t813 + _t1762*_t378 + _t1763*_t570 + _t1763*_t574;
  const double _t1767 = _t1249*_t1766;
  const double _t1768 = _t867*nb;
  const double _t1769 = _t877*nb;
  const double _t1770 = _t1011*_t76;
  const double _t1771 = _t1770*_t557;
  const double _t1775 = _t1480*_t64*_t896;
  const double _t1776 = _t555*_t65;
  const double _t1778 = _t612*_t65;
  const double _t1781 = _t1770*_t64;
  const double _t1782 = _t1781*_t551;
  const double _t1783 = (0.3e1 / 0.2e1)*_t76;
  const double _t1784 = _t1141*_t1783;
  const double _t1785 = -_t862 - _t863 - _t865 + _t866 + _t913;
  const double _t1786 = (0.1e1 / 0.2e1)*_t700;
  const double _t1787 = _t1681 + _t736;
  const double _t1788 = -_t1131 - _t1132 - _t1190*_t551 - _t1191*_t553 - _t1235*_t1786 + _t1235*_t530 - _t1238*_t1269 - _t1243*_t530 - _t1243*_t918 - _t1244*_t1271 - _t1244*_t879 + _t1787 + _t228*_t297 - _t297*_t555 + _t551*_t914 - _t553*_t914 + _t610*_t879;
  const double _t1789 = 0.2e1*_t48;
  const double _t1790 = _t1683*_t925;
  const double _t1791 = (0.8e1 / 0.9e1)*_t1685;
  const double _t1797 = (0.14e2 / 0.3e1)*_t1689;
  const double _t1798 = _t1797*_t568;
  const double _t1803 = (0.140e3 / 0.9e1)*_t1401;
  const double _t1804 = _t961*nb;
  const double _t1806 = (0.16e2 / 0.9e1)*_t804;
  const double _t1807 = (0.8e1 / 0.9e1)*_t567;
  const double _t1810 = _t1797*nb;
  const double _t1812 = _t1797*_t64;
  const double _t1813 = (0.4e1 / 0.3e1)*_t1701;
  const double _t1814 = _t1123*_t1811 + _t1124*_t1811 + _t1236*_t1812 + _t1248*_t1813 - _t1248*_t338 + _t1725 + _t1796*_t570 + _t1796*_t574 + _t1797*_t229 + _t1798*na + _t1808*_t369 + _t1808*_t373 + _t1809*_t953 + _t1809*_t955 + _t1810*_t615;
  const double _t1815 = _t1251*_t1766;
  const double _t1816 = _t1726 - 0.32e2 / 0.3e1*_t437*_t69;
  const double _t1817 = _t1728*na;
  const double _t1822 = _t1821*_t384;
  const double _t1824 = (0.8e1 / 0.9e1)*_t584;
  const double _t1826 = _t1250*_t1813 - _t1250*_t338 + _t1741 + _t1825*_t369 + _t1825*_t373 + (0.70e2 / 0.3e1)*_t590;
  const double _t1827 = _t1267*_t1766;
  const double _t1828 = _t1770*_t250;
  const double _t1833 = _t1012*_t65;
  const double _t1834 = _t1833*_t64;
  const double _t1835 = _t1199*_t621;
  const double _t1839 = _t1198*_t1783;
  const double _t1840 = _t1781*_t619;
  const double _t1841 = _t1750 + _t736;
  const double _t1842 = -_t1130*_t241 - _t1189*_t1259 - _t1191*_t1264 - _t1255*_t1786 + _t1255*_t530 - _t1263*_t530 - _t1263*_t918 - _t1264*_t914 - _t1270*_t619 - _t1271*_t620 + _t1841 + _t241*_t297 - _t297*_t621 + _t594*_t914 + _t619*_t879 - _t620*_t879 - _t621*_t917;
  const double _t1849 = (0.8e1 / 0.9e1)*_t605;
  const double _t1852 = _t1797*na;
  const double _t1854 = _t1123*_t1853 + _t1124*_t1853 + _t1256*_t1812 + _t1266*_t1813 - _t1266*_t338 + _t1765 + _t1797*_t242 + _t1810*_t623 + _t1844*_t570 + _t1844*_t574 + _t1850*_t369 + _t1850*_t373 + _t1851*_t953 + _t1851*_t955 + _t1852*_t606;
  const double _t1855 = _t867*na;
  const double _t1856 = _t1480*_t560;
  const double _t1857 = _t877*na;
  const double _t1860 = _t1000 + _t913 - _t996 - _t997 - _t998;
  const double _t1861 = _t1275*_t170;
  const double _t1866 = _t1027*_t384;
  const double _t1869 = (0.8e1 / 0.9e1)*_t614;
  const double _t1873 = _t1279*_t170;
  const double _t1874 = (0.8e1 / 0.9e1)*_t617;
  const double _t1876 = _t1283*_t700;
  const double _t1878 = _t1285*_t170;
  const double _t1883 = (0.8e1 / 0.9e1)*_t622;
  const double _t1888 = -_t1074 + _t1075 - _t1076;
  const double _t1889 = _t1690*na;

  const double zk = _t85;
  const double dF_dna = _t1*_t187 + _t85;
  const double dF_dnb = _t1*_t227 + _t85;
  const double dF_dgaa = _t1*_t234;
  const double dF_dgab = _t1*_t240;
  const double dF_dgbb = _t1*_t252;
  const double d2F_dna2 = _t1*_t417 + 0.2e1*_t187;
  const double d2F_dna_dnb = _t1*_t494 + _t187 + _t227;
  const double d2F_dnb2 = _t1*_t549 + 0.2e1*_t227;
  const double d2F_dna_dgaa = _t1*_t582 + _t234;
  const double d2F_dna_dgab = _t1*_t593 + _t240;
  const double d2F_dna_dgbb = _t1*_t609 + _t252;
  const double d2F_dnb_dgaa = _t1*_t616 + _t234;
  const double d2F_dnb_dgab = _t1*_t618 + _t240;
  const double d2F_dnb_dgbb = _t1*_t624 + _t252;
  const double d2F_dgaa2 = 0;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = 0;
  const double d3F_dna3 = _t1*_t838 + 0.3e1*_t417;
  const double d3F_dna2_dnb = _t417 + _t839 + _t977*_t978;
  const double d3F_dna_dnb2 = _t1051*_t978 + _t549 + _t839;
  const double d3F_dnb3 = _t1*_t1126 + 0.3e1*_t549;
  const double d3F_dna2_dgaa = _t1*_t1170 + 0.2e1*_t582;
  const double d3F_dna2_dgab = _t1*_t1187 + 0.2e1*_t593;
  const double d3F_dna2_dgbb = _t1*_t1222 + 0.2e1*_t609;
  const double d3F_dna_dnb_dgaa = _t1249*_t978 + _t582 + _t616;
  const double d3F_dna_dnb_dgab = _t1251*_t978 + _t593 + _t618;
  const double d3F_dna_dnb_dgbb = _t1267*_t978 + _t609 + _t624;
  const double d3F_dnb2_dgaa = _t1*_t1278 + 0.2e1*_t616;
  const double d3F_dnb2_dgab = _t1*_t1280 + 0.2e1*_t618;
  const double d3F_dnb2_dgbb = _t1*_t1287 + 0.2e1*_t624;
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
  const double d4F_dna4 = 0.4e1*_t838 + _t978*(0.28e2*_hc1[0]*_hc2[0]*_t109*_t361*nb + (0.28e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t788*na*nb + (0.3640e4 / 0.27e2)*_hc1[0]*_hc2[0]*_t165*_t664*na*nb + (0.3640e4 / 0.27e2)*_hc1[0]*_hc2[0]*_t45*_t664*nb + (0.1288e4 / 0.27e2)*_hc1[0]*_hc2[1]*_t165*_t306*na*nb + (0.1288e4 / 0.27e2)*_hc1[0]*_hc2[1]*_t306*_t45*nb + 0.4e1*_hc1[0]*_hc2[1]*_t361*_t69*nb + (0.4e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t69*_t788*na*nb + (0.44e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t165*_t589*na*nb + (0.44e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t45*_t589*nb + (0.4e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t165*_t587*na*nb + (0.4e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t45*_t587*nb + (0.224e3 / 0.27e2)*_hc1[0]*_t109*_t153*_t176*_t178*params->m2*params->omega + (0.32e2 / 0.27e2)*_hc1[0]*_t126*_t153*_t176*_t178*_t822*_t823 + (0.8e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t754*params->m2*params->omega + (0.8e1 / 0.3e1)*_hc1[0]*_t176*_t178*_t337*_t397*_t398*_t95 + _hc1[0]*_t51*((0.1e1 / 0.36e2)*_hc0[1]*_t109*_t305*_t31*nb + (0.1e1 / 0.108e3)*_hc0[1]*_t109*_t31*_t713*na*nb + (0.131e3 / 0.486e3)*_hc0[1]*_t124*_t31*_t664*na*nb + (0.4e1 / 0.27e2)*_hc0[1]*_t135*_t288*_t31*nb + (0.2e1 / 0.27e2)*_hc0[1]*_t288*_t31*_t318*na*nb + (0.131e3 / 0.486e3)*_hc0[1]*_t31*_t43*_t664*nb + (0.5e1 / 0.162e3)*_hc0[2]*_t124*_t306*_t31*na*nb + (0.1e1 / 0.108e3)*_hc0[2]*_t126*_t135*_t31*nb + (0.1e1 / 0.216e3)*_hc0[2]*_t126*_t31*_t318*na*nb + (0.5e1 / 0.162e3)*_hc0[2]*_t306*_t31*_t43*nb + (0.1e1 / 0.972e3)*_hc0[3]*_t124*_t31*_t589*na*nb + (0.1e1 / 0.972e3)*_hc0[3]*_t31*_t43*_t589*nb + (0.4928e4 / 0.27e2)*_t112*_t12*_t306 + (0.32e2 / 0.3e1)*_t12*_t668*_t69 + (0.288e3 / 0.5e1)*_t121*_t235*_t58*_t59*na*nb - _t122*(_t1290 + _t1305) + 0.9e1*_t124*_t266*_t31*_t76*nb - _t1315*((0.3668e4 / 0.243e3)*_hc0[1]*_t664*nb + (0.140e3 / 0.81e2)*_hc0[2]*_t306*nb + (0.14e2 / 0.243e3)*_hc0[3]*_t589*nb - 0.16e2 / 0.3e1*_t1308 - _t1314) - 0.176e3 / 0.3e1*_t1317 - _t1318*_t1319 - 0.12e2*_t1320 - _t1321*_t1322 - _t1321*_t1323 - _t1324*_t1325 - _t1324*_t1329 - _t1326*_t1347 - _t1326*_t422 - _t1327*_t1328 - _t1328*_t1348 - _t1330*_t1347 - _t1330*_t422 - _t1331*_t702*nb - _t1332*_t1347 - _t1332*_t422 - 0.216e3 / 0.5e1*_t1333 - _t1334 - 0.12e2*_t1335 + (0.1e1 / 0.8e1)*_t1336*_t3*_t31*_t76*na*nb - _t1342*_t1343 - _t1343*_t1344 - _t1345*_t1346 - _t1346*_t1349 + (0.1e1 / 0.2e1)*_t135*_t266*_t31*_t65*nb - 0.108e3 / 0.5e1*_t1351 - _t1363 + (0.288e3 / 0.5e1)*_t235*_t57*_t58*_t59*nb + (0.9e1 / 0.2e1)*_t266*_t305*_t31*_t76*na*nb + (0.1e1 / 0.4e1)*_t266*_t31*_t318*_t65*na*nb + (0.1e1 / 0.36e2)*_t3*_t31*_t65*_t730*nb + (0.1e1 / 0.144e3)*_t3*_t31*_t65*na*nb*(-0.4928e4 / 0.27e2*_t1292*_t133 + (0.20944e5 / 0.81e2)*_t1297*_t71 + _t25*my_piecewise3(_t17, 0, (0.7040e4 / 0.81e2)*_t1303 + (0.216832e6 / 0.27e2)*_t1304 - 0.154880e6 / 0.81e2*_t1339 - 0.921536e6 / 0.81e2*_t1340 + _t1341) + (0.176e3 / 0.3e1)*_t316*_t845 + _t39*my_piecewise3(_t34, 0, _t1338) - 0.32e2 / 0.3e1*_t728*_t785) + (0.1e1 / 0.2e1)*_t3*_t31*_t713*_t76*nb - _t32*(-_t100*_t650 - _t102*_t637 - _t105*_t636 + (0.2e1 / 0.3e1)*_t1290*_t38*gbb + (0.41888e5 / 0.243e3)*_t1291*_t23*gaa - 0.9856e4 / 0.81e2*_t1293 - _t1296*_t83 - 0.5236e4 / 0.81e2*_t1298*_t79 - 0.64e2 / 0.9e1*_t1299 + (0.2e1 / 0.3e1)*_t1305*_t24*gaa - 0.44e2 / 0.3e1*_t1306*_t79 - _t1307*_t80 + (0.1232e4 / 0.27e2)*_t23*_t628*_t98*gaa + (0.8e1 / 0.3e1)*_t23*_t636*_t89*gaa + (0.352e3 / 0.9e1)*_t256*_t265*gaa + 0.8e1*_t265*_t89*_t98*gaa - 0.44e2 / 0.3e1*_t269*_t272*gaa - 0.3e1 / 0.2e1*_t269*_t283 + 0.8e1*_t269*_t89*_t94*gaa - _t270*my_piecewise3(_t34, 0, _t1295) - 0.3e1 / 0.2e1*_t271*_t280 - _t281*my_piecewise3(_t17, 0, _t1300 + _t1301 - 0.768e3*_t236) + (0.1232e4 / 0.27e2)*_t628*_t79*_t94*gaa + (0.8e1 / 0.3e1)*_t641*_t79*_t89*gaa - _t653*_t98 - _t710*_t98) + (0.72e2 / 0.5e1)*_t322*_t58*_t59*_t95*nb + (0.24e2 / 0.5e1)*_t58*_t59*_t702*_t95*na*nb) + (0.1288e4 / 0.27e2)*_hc1[1]*_hc2[0]*_t165*_t306*na*nb + (0.1288e4 / 0.27e2)*_hc1[1]*_hc2[0]*_t306*_t45*nb + 0.4e1*_hc1[1]*_hc2[0]*_t361*_t69*nb + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t69*_t788*na*nb + (0.88e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t165*_t589*na*nb + (0.88e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t45*_t589*nb + (0.4e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t165*_t587*na*nb + (0.4e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t45*_t587*nb + (0.64e2 / 0.9e1)*_hc1[1]*_t153*_t176*_t178*_t69*params->m2*params->omega + (0.8e1 / 0.3e1)*_hc1[1]*_t337*_t46*_t51 + (0.44e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t165*_t589*na*nb + (0.44e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t45*_t589*nb + (0.4e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t165*_t587*na*nb + (0.4e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t45*_t587*nb + (0.2e1 / 0.3e1)*_hc1[2]*_t13*_t337*_t51 + (0.8e1 / 0.9e1)*_hc1[2]*_t153*_t176*_t178*_t266*params->m2*params->omega + (0.4e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t165*_t587*na*nb + (0.4e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t45*_t587*nb - _t1180*_t1372 - _t1364*_t754 - 0.4e1 / 0.27e2*_t1366 - 0.16e2 / 0.9e1*_t1367 - 0.112e3 / 0.27e2*_t1369 - _t1370*_t953 - _t1370*_t955 - _t1371*_t1373 - _t1372*_t378 - _t1374*_t1375 - 0.280e3 / 0.3e1*_t1376 - 0.4192e4 / 0.27e2*_t1378 - _t1392*_t1400 - _t1393*_t1394 - _t1394*_t1395 - _t1396*_t1397 - _t1397*_t1399 - 0.140e3 / 0.3e1*_t1402 - _t1403*_t803 - _t1404*_t337 - _t1405*_t1407 - 0.128e3 / 0.27e2*_t1409 - 0.208e3 / 0.27e2*_t1410 - 0.8384e4 / 0.27e2*_t1411 - 0.64e2 / 0.9e1*_t1413 - 0.64e2 / 0.9e1*_t1415 - _t1431 + (0.640e3 / 0.9e1)*_t172*_t176*_t183*_t306*nb*params->d*params->m1*params->omega + (0.1984e4 / 0.27e2)*_t176*_t183*_t398*_t407*_t589*_t6*nb + 0.384e3*_t235*_t6*_t8*nb + (0.320e3 / 0.9e1)*_t306*_t388*_t389*_t8*nb - _t491*(-0.616e3 / 0.27e2*_t1293*_t156 + _t1296*_t42 + (0.2618e4 / 0.81e2)*_t1298*_t156 - 0.4e1 / 0.3e1*_t1299*_t156 + (0.22e2 / 0.3e1)*_t1306*_t156 + _t1307*_t33 - _t1336*_t44 + _t1379 + _t1380*_t31*_t774 - 0.4e1 / 0.3e1*_t1381*_t775 + (0.3e1 / 0.4e1)*_t1382*_t271 - 0.616e3 / 0.27e2*_t1383*_t629 + (0.44e2 / 0.3e1)*_t1383*_t644 + _t1384*_t1386 + (0.3e1 / 0.4e1)*_t1385*_t283 - 0.4e1*_t1386*_t257 + _t1390*_t355 - _t1390*_t357 + _t1391*_t31*_t775 + (0.1e1 / 0.2e1)*_t349*_t653 - 0.4e1*_t349*_t786 + (0.1e1 / 0.2e1)*_t637*_t778) - 0.4e1*_t757*_t788);
  const double d4F_dna3_dnb = 0.3e1*_t1432 + _t838 + _t978*(0.14e2*_hc1[0]*_hc2[0]*_t109*_t165 + 0.7e1*_hc1[0]*_hc2[0]*_t109*_t361*na + 0.7e1*_hc1[0]*_hc2[0]*_t109*_t361*nb + 0.14e2*_hc1[0]*_hc2[0]*_t109*_t490*nb + (0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t788*na*nb + 0.7e1*_hc1[0]*_hc2[0]*_t109*_t952*na*nb + (0.910e3 / 0.9e1)*_hc1[0]*_hc2[0]*_t165*_t664*na*nb + (0.910e3 / 0.27e2)*_hc1[0]*_hc2[0]*_t224*_t664*na*nb + (0.910e3 / 0.27e2)*_hc1[0]*_hc2[0]*_t45*_t664*na + (0.910e3 / 0.9e1)*_hc1[0]*_hc2[0]*_t45*_t664*nb + (0.322e3 / 0.9e1)*_hc1[0]*_hc2[1]*_t165*_t306*na*nb + 0.2e1*_hc1[0]*_hc2[1]*_t165*_t69 + (0.322e3 / 0.27e2)*_hc1[0]*_hc2[1]*_t224*_t306*na*nb + (0.322e3 / 0.27e2)*_hc1[0]*_hc2[1]*_t306*_t45*na + (0.322e3 / 0.9e1)*_hc1[0]*_hc2[1]*_t306*_t45*nb + _hc1[0]*_hc2[1]*_t361*_t69*na + _hc1[0]*_hc2[1]*_t361*_t69*nb + 0.2e1*_hc1[0]*_hc2[1]*_t490*_t69*nb + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t69*_t788*na*nb + _hc1[0]*_hc2[1]*_t69*_t952*na*nb + (0.11e2 / 0.3e1)*_hc1[0]*_hc2[2]*_t165*_t589*na*nb + (0.11e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t224*_t589*na*nb + (0.11e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t45*_t589*na + (0.11e2 / 0.3e1)*_hc1[0]*_hc2[2]*_t45*_t589*nb + (0.1e1 / 0.9e1)*_hc1[0]*_hc2[3]*_t165*_t587*na*nb + (0.1e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t224*_t587*na*nb + (0.1e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t45*_t587*na + (0.1e1 / 0.9e1)*_hc1[0]*_hc2[3]*_t45*_t587*nb + (0.56e2 / 0.9e1)*_hc1[0]*_t109*_t153*_t176*_t178*params->m2*params->omega + (0.56e2 / 0.27e2)*_hc1[0]*_t109*_t176*_t178*_t216*params->m2*params->omega + (0.8e1 / 0.9e1)*_hc1[0]*_t126*_t153*_t176*_t178*_t822*_t823 + (0.8e1 / 0.27e2)*_hc1[0]*_t126*_t176*_t178*_t216*_t822*_t823 + (0.2e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t754*params->m2*params->omega + 0.2e1*_hc1[0]*_t168*_t176*_t178*_t921*params->m2*params->omega + (0.4e1 / 0.3e1)*_hc1[0]*_t176*_t178*_t337*_t397*_t398*_t95 + _hc1[0]*_t51*(_t1022*_t702 - _t1086*_t909 + _t1104*_t884 + _t1141*_t136*_t346 + (0.9e1 / 0.2e1)*_t1141*_t731 + _t12*_t1448*_t668 + _t12*_t70*_t861 - _t122*(_t1436 + _t1439) + _t125*_t1484 - _t127*_t1316 - _t1315*((0.917e3 / 0.243e3)*_hc0[1]*_t664*na + (0.917e3 / 0.81e2)*_hc0[1]*_t664*nb + (0.35e2 / 0.81e2)*_hc0[2]*_t306*na + (0.35e2 / 0.27e2)*_hc0[2]*_t306*nb + (0.7e1 / 0.486e3)*_hc0[3]*_t589*na + (0.7e1 / 0.162e3)*_hc0[3]*_t589*nb - _t1388*_t658 - 0.4e1 / 0.3e1*_t1446 - _t1447) - _t1318*_t1459 + _t1318*_t707 - 0.9e1*_t1320 - _t1321*_t703 - _t1321*_t707 - _t1324*_t1345 - _t1324*_t1349 - _t1327*_t1461 - 0.108e3 / 0.5e1*_t1333 - 0.1e1 / 0.4e1*_t1334 - 0.9e1*_t1335 + _t1345*_t1470 + _t1346*_t1489 - _t1346*_t679 - _t1346*_t683 - _t1347*_t1452 - _t1347*_t1455 - _t1348*_t1461 + _t1349*_t1470 - 0.54e2 / 0.5e1*_t1351 + _t1449*_t307 + _t1450*_t1451 + _t1452*_t1488 + _t1452*_t326 - _t1452*_t422 + _t1454*_t326 - _t1454*_t422 + _t1455*_t1488 + _t1455*_t326 - _t1455*_t422 + _t1457*_t326 - _t1457*_t422 - 0.3e1 / 0.2e1*_t1458 - _t1459*_t1460 + _t1460*_t707 - _t1462*_t743 - _t1463*_t1464 - _t1463*_t681 - _t1465*_t703 - _t1465*_t707 + _t1466*_t326 - _t1466*_t422 + _t1468*_t326 - _t1468*_t422 + _t1469*_t909 + _t1471*_t895 + (0.36e2 / 0.5e1)*_t1472*_t443 + (0.216e3 / 0.5e1)*_t1473 - _t1474*_t1475 - _t1476*_t739 - _t1476*_t741 - _t1476*_t746 - 0.3e1 / 0.4e1*_t1477 - _t1478*_t745 + _t1479*_t705 - _t1479*_t714 + _t1481*_t318 + _t1485*_t679 + _t1485*_t683 + _t1487*_t739 + _t1487*_t741 + _t1487*_t746 + _t1490*_t882 + _t1499 + _t248*_t730 + _t249*_t713 - _t32*(-0.3e1 / 0.4e1*_t100*_t853 + 0.2e1*_t102*_t189*_t255*gbb - 0.3e1 / 0.4e1*_t105*_t850 - _t1384*_t473*gaa - 0.2464e4 / 0.81e2*_t1433 - _t1434*_t470 + (0.2e1 / 0.3e1)*_t1436*_t38*gbb - _t1437*_t312 + (0.2e1 / 0.3e1)*_t1439*_t24*gaa - _t1440*_t271 - _t1441*_t645 - _t1442*_t83 - _t1444*_t283 - _t1445*_t80 + 0.2e1*_t188*_t269*_t89*gaa + (0.308e3 / 0.27e2)*_t188*_t628*_t79*gaa + 0.2e1*_t189*_t280*_t88*gbb + (0.2e1 / 0.3e1)*_t189*_t37*_t650*gbb + (0.2e1 / 0.3e1)*_t189*_t627*_t82*gbb - _t196*_t637 + (0.308e3 / 0.27e2)*_t197*_t23*_t628*gaa + 0.2e1*_t197*_t265*_t89*gaa - 0.22e2 / 0.3e1*_t197*_t644*gaa - _t198*_t653 + 0.2e1*_t23*_t850*_t89*gaa + (0.176e3 / 0.9e1)*_t256*_t439*gaa - _t270*my_piecewise3(_t34, 0, _t1295 - 0.192e3*_t585) - _t281*my_piecewise3(_t17, 0, _t1301 + _t1443 - 0.576e3*_t236) + 0.4e1*_t439*_t89*_t98*gaa - _t464*_t643 - _t466*_t647 + 0.4e1*_t473*_t89*_t94*gaa - _t535*_t636 - _t546*_t650 - _t632*_t934 - _t642*_t852 - _t651*_t856 + 0.2e1*_t79*_t844*_t89*gaa) + (0.216e3 / 0.5e1)*_t406*_t697 - _t425*_t702 + _t444*_t713 - _t444*_t730 + _t460*(-_t1482*_t209 + _t1483*_t453 - _t210*_t720*gbb + _t25*my_piecewise3(_t17, 0, (0.108416e6 / 0.27e2)*_t1304 - 0.38720e5 / 0.81e2*_t1339 - 0.230384e6 / 0.27e2*_t1340 + _t1341) + _t39*my_piecewise3(_t34, 0, _t1338 - 0.230384e6 / 0.81e2*_t1486) - _t711*_t907*gaa) + _t467*_t681*nb - _t675*_t884*nb - _t676 - _t677 - _t678 - _t682 + _t688 + _t689 + _t693 + _t696 + _t716*_t895 - _t716*_t909 - _t730*_t886 + _t734*na + _t734*nb - _t738 + (0.72e2 / 0.5e1)*_t751) + (0.322e3 / 0.9e1)*_hc1[1]*_hc2[0]*_t165*_t306*na*nb + 0.2e1*_hc1[1]*_hc2[0]*_t165*_t69 + (0.322e3 / 0.27e2)*_hc1[1]*_hc2[0]*_t224*_t306*na*nb + (0.322e3 / 0.27e2)*_hc1[1]*_hc2[0]*_t306*_t45*na + (0.322e3 / 0.9e1)*_hc1[1]*_hc2[0]*_t306*_t45*nb + _hc1[1]*_hc2[0]*_t361*_t69*na + _hc1[1]*_hc2[0]*_t361*_t69*nb + 0.2e1*_hc1[1]*_hc2[0]*_t490*_t69*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t69*_t788*na*nb + _hc1[1]*_hc2[0]*_t69*_t952*na*nb + (0.22e2 / 0.3e1)*_hc1[1]*_hc2[1]*_t165*_t589*na*nb + (0.22e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t224*_t589*na*nb + (0.22e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t45*_t589*na + (0.22e2 / 0.3e1)*_hc1[1]*_hc2[1]*_t45*_t589*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[2]*_t165*_t587*na*nb + (0.1e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t224*_t587*na*nb + (0.1e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t45*_t587*na + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[2]*_t45*_t587*nb + (0.16e2 / 0.3e1)*_hc1[1]*_t153*_t176*_t178*_t69*params->m2*params->omega + (0.16e2 / 0.9e1)*_hc1[1]*_t176*_t178*_t216*_t69*params->m2*params->omega + (0.4e1 / 0.3e1)*_hc1[1]*_t337*_t46*_t51 + (0.11e2 / 0.3e1)*_hc1[2]*_hc2[0]*_t165*_t589*na*nb + (0.11e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t224*_t589*na*nb + (0.11e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t45*_t589*na + (0.11e2 / 0.3e1)*_hc1[2]*_hc2[0]*_t45*_t589*nb + (0.1e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t165*_t587*na*nb + (0.1e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t224*_t587*na*nb + (0.1e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t45*_t587*na + (0.1e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t45*_t587*nb + (0.1e1 / 0.3e1)*_hc1[2]*_t13*_t337*_t51 + (0.2e1 / 0.3e1)*_hc1[2]*_t153*_t176*_t178*_t266*params->m2*params->omega + (0.2e1 / 0.9e1)*_hc1[2]*_t176*_t178*_t216*_t266*params->m2*params->omega + (0.1e1 / 0.9e1)*_hc1[3]*_hc2[0]*_t165*_t587*na*nb + (0.1e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t224*_t587*na*nb + (0.1e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t45*_t587*na + (0.1e1 / 0.9e1)*_hc1[3]*_hc2[0]*_t45*_t587*nb - 0.1e1 / 0.9e1*_t1366 - 0.4e1 / 0.3e1*_t1367 - 0.28e2 / 0.9e1*_t1369 - _t1371*_t1396 - _t1372*_t384 - 0.140e3 / 0.3e1*_t1376 - 0.1048e4 / 0.9e1*_t1378 - _t1393*_t759 - _t1395*_t759 - _t1397*_t766 - _t1397*_t793 - _t1397*_t796 - _t1398*_t1505 - 0.70e2 / 0.3e1*_t1402 - _t1403*_t804 - 0.32e2 / 0.9e1*_t1409 - 0.52e2 / 0.9e1*_t1410 - 0.2096e4 / 0.9e1*_t1411 - _t1412*_t1506 - 0.16e2 / 0.3e1*_t1413 - _t1414*_t1526 - _t1500 - _t1501*_t361 - _t1502*_t811 - _t1502*_t813 - _t1503*_t814 - _t1504*_t953 - _t1504*_t955 - 0.8e1 / 0.9e1*_t1508 - 0.1048e4 / 0.27e2*_t1510 - _t1520*_t801 - _t1521*_t337 - _t1522*_t826 - 0.32e2 / 0.27e2*_t1523 - _t1524*_t827 - 0.2096e4 / 0.27e2*_t1525 - 0.16e2 / 0.9e1*_t1527 - 0.16e2 / 0.9e1*_t1529 - _t1542 - _t171*_t754 + (0.160e3 / 0.9e1)*_t172*_t176*_t183*_t306*na*params->d*params->m1*params->omega + (0.160e3 / 0.3e1)*_t172*_t176*_t183*_t306*nb*params->d*params->m1*params->omega + (0.496e3 / 0.27e2)*_t176*_t183*_t398*_t407*_t589*_t6*na + (0.496e3 / 0.9e1)*_t176*_t183*_t398*_t407*_t589*_t6*nb + 0.96e2*_t235*_t6*_t8*na + 0.288e3*_t235*_t6*_t8*nb + (0.80e2 / 0.9e1)*_t306*_t388*_t389*_t8*na + (0.80e2 / 0.3e1)*_t306*_t388*_t389*_t8*nb - _t491*(_t100*_t776*_t942 + _t105*_t776*_t945 + _t1379 - _t1381*_t945 - _t1433*_t771 - _t1434*_t1515 + _t1441*_t782 + _t1442*_t42 + _t1445*_t33 - _t1484*_t44 - _t1512*_t271 + _t1512*_t283 - 0.2e1 / 0.3e1*_t1514*_t257 + _t1514*_t943 - _t1516*_t354 - _t1517*_t356 - 0.154e3 / 0.27e2*_t1518*_t629 + (0.11e2 / 0.3e1)*_t1518*_t644 + _t1519*_t355 - _t1519*_t357 - _t156*_t785*_t844 + _t222*_t653 + _t223*_t637 - 0.2e1*_t349*_t948 + _t464*_t784 + _t466*_t777 - _t488*_t774*gbb - _t536*_t786 + _t774*_t951 + _t775*_t939 - _t778*_t936 + _t779*_t852 + _t780*_t934 + _t787*_t856) - _t758*_t952 - _t789);
  const double d4F_dna2_dnb2 = 0.2e1*_t1432 + 0.2e1*_t1543 + _t978*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t1040*_t109*na*nb + (0.28e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t165 + (0.28e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t224 + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t361*na + (0.28e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t490*na + (0.28e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t490*nb + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t547*nb + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t952*na*nb + (0.1820e4 / 0.27e2)*_hc1[0]*_hc2[0]*_t165*_t664*na*nb + (0.1820e4 / 0.27e2)*_hc1[0]*_hc2[0]*_t224*_t664*na*nb + (0.1820e4 / 0.27e2)*_hc1[0]*_hc2[0]*_t45*_t664*na + (0.1820e4 / 0.27e2)*_hc1[0]*_hc2[0]*_t45*_t664*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t1040*_t69*na*nb + (0.644e3 / 0.27e2)*_hc1[0]*_hc2[1]*_t165*_t306*na*nb + (0.4e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t165*_t69 + (0.644e3 / 0.27e2)*_hc1[0]*_hc2[1]*_t224*_t306*na*nb + (0.4e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t224*_t69 + (0.644e3 / 0.27e2)*_hc1[0]*_hc2[1]*_t306*_t45*na + (0.644e3 / 0.27e2)*_hc1[0]*_hc2[1]*_t306*_t45*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t361*_t69*na + (0.4e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t490*_t69*na + (0.4e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t490*_t69*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t547*_t69*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t69*_t952*na*nb + (0.22e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t165*_t589*na*nb + (0.22e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t224*_t589*na*nb + (0.22e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t45*_t589*na + (0.22e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t45*_t589*nb + (0.2e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t165*_t587*na*nb + (0.2e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t224*_t587*na*nb + (0.2e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t45*_t587*na + (0.2e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t45*_t587*nb + (0.4e1 / 0.3e1)*_hc1[0]*_t1023*_t168*_t176*_t178*params->m2*params->omega + (0.112e3 / 0.27e2)*_hc1[0]*_t109*_t153*_t176*_t178*params->m2*params->omega + (0.112e3 / 0.27e2)*_hc1[0]*_t109*_t176*_t178*_t216*params->m2*params->omega + (0.16e2 / 0.27e2)*_hc1[0]*_t126*_t153*_t176*_t178*_t822*_t823 + (0.16e2 / 0.27e2)*_hc1[0]*_t126*_t176*_t178*_t216*_t822*_t823 + (0.4e1 / 0.3e1)*_hc1[0]*_t168*_t176*_t178*_t921*params->m2*params->omega + (0.4e1 / 0.9e1)*_hc1[0]*_t176*_t178*_t337*_t397*_t398*_t95 + (0.16e2 / 0.9e1)*_hc1[0]*_t176*_t178*_t397*_t398*_t475*_t95 + (0.4e1 / 0.9e1)*_hc1[0]*_t176*_t178*_t397*_t398*_t532*_t95 + _hc1[0]*_t51*((0.1e1 / 0.216e3)*_hc0[1]*_t1010*_t109*_t31*na*nb + (0.1e1 / 0.108e3)*_hc0[1]*_t109*_t124*_t31 + (0.1e1 / 0.108e3)*_hc0[1]*_t109*_t205*_t31 + (0.1e1 / 0.216e3)*_hc0[1]*_t109*_t305*_t31*na + (0.1e1 / 0.108e3)*_hc0[1]*_t109*_t31*_t467*na + (0.1e1 / 0.108e3)*_hc0[1]*_t109*_t31*_t467*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t109*_t31*_t520*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t109*_t31*_t895*na*nb + (0.131e3 / 0.972e3)*_hc0[1]*_t124*_t31*_t664*na*nb + (0.4e1 / 0.81e2)*_hc0[1]*_t135*_t288*_t31*na + (0.2e1 / 0.81e2)*_hc0[1]*_t135*_t288*_t31*nb + (0.131e3 / 0.972e3)*_hc0[1]*_t205*_t31*_t664*na*nb + (0.2e1 / 0.81e2)*_hc0[1]*_t214*_t288*_t31*na + (0.4e1 / 0.81e2)*_hc0[1]*_t214*_t288*_t31*nb + (0.1e1 / 0.81e2)*_hc0[1]*_t288*_t31*_t318*na*nb + (0.4e1 / 0.81e2)*_hc0[1]*_t288*_t31*_t458*na*nb + (0.1e1 / 0.81e2)*_hc0[1]*_t288*_t31*_t528*na*nb + (0.4e1 / 0.81e2)*_hc0[1]*_t288*_t31*_t75 + (0.131e3 / 0.972e3)*_hc0[1]*_t31*_t43*_t664*na + (0.131e3 / 0.972e3)*_hc0[1]*_t31*_t43*_t664*nb + (0.5e1 / 0.324e3)*_hc0[2]*_t124*_t306*_t31*na*nb + (0.1e1 / 0.324e3)*_hc0[2]*_t126*_t135*_t31*na + (0.1e1 / 0.648e3)*_hc0[2]*_t126*_t135*_t31*nb + (0.1e1 / 0.648e3)*_hc0[2]*_t126*_t214*_t31*na + (0.1e1 / 0.324e3)*_hc0[2]*_t126*_t214*_t31*nb + (0.1e1 / 0.1296e4)*_hc0[2]*_t126*_t31*_t318*na*nb + (0.1e1 / 0.324e3)*_hc0[2]*_t126*_t31*_t458*na*nb + (0.1e1 / 0.1296e4)*_hc0[2]*_t126*_t31*_t528*na*nb + (0.1e1 / 0.324e3)*_hc0[2]*_t126*_t31*_t75 + (0.5e1 / 0.324e3)*_hc0[2]*_t205*_t306*_t31*na*nb + (0.5e1 / 0.324e3)*_hc0[2]*_t306*_t31*_t43*na + (0.5e1 / 0.324e3)*_hc0[2]*_t306*_t31*_t43*nb + (0.1e1 / 0.1944e4)*_hc0[3]*_t124*_t31*_t589*na*nb + (0.1e1 / 0.1944e4)*_hc0[3]*_t205*_t31*_t589*na*nb + (0.1e1 / 0.1944e4)*_hc0[3]*_t31*_t43*_t589*na + (0.1e1 / 0.1944e4)*_hc0[3]*_t31*_t43*_t589*nb - _t1005*_t299*nb + (0.12e2 / 0.5e1)*_t1005*_t58*_t59*_t95*na*nb + (0.1e1 / 0.4e1)*_t1010*_t3*_t31*_t76*nb + (0.1e1 / 0.72e2)*_t1021*_t3*_t31*_t65*nb - _t1021*_t530 - _t1021*_t918 + (0.2464e4 / 0.27e2)*_t112*_t12*_t306 - _t1130*_t1460 - _t1130*_t1560 + (0.2464e4 / 0.27e2)*_t12*_t201*_t306 + (0.16e2 / 0.3e1)*_t12*_t69*_t861 + (0.16e2 / 0.3e1)*_t12*_t69*_t995 + (0.144e3 / 0.5e1)*_t121*_t235*_t58*_t59*na*nb + (0.24e2 / 0.5e1)*_t121*_t58*_t59*_t95 - _t122*(_t1546 + _t1548) + 0.3e1*_t124*_t266*_t31*_t76*na + (0.3e1 / 0.2e1)*_t124*_t266*_t31*_t76*nb - _t1315*((0.1834e4 / 0.243e3)*_hc0[1]*_t664*na + (0.1834e4 / 0.243e3)*_hc0[1]*_t664*nb + (0.70e2 / 0.81e2)*_hc0[2]*_t306*na + (0.70e2 / 0.81e2)*_hc0[2]*_t306*nb + (0.7e1 / 0.243e3)*_hc0[3]*_t589*na + (0.7e1 / 0.243e3)*_hc0[3]*_t589*nb - 0.8e1 / 0.3e1*_t1308 - _t1314 - 0.8e1 / 0.3e1*_t1446 + (0.4e1 / 0.3e1)*_t266*_t52 - 0.14e2 / 0.81e2*_t285 - 0.224e3 / 0.81e2*_t289) - 0.88e2 / 0.9e1*_t1317 - 0.6e1*_t1320 - _t1327*_t1561 - _t1331*_t443 - 0.36e2 / 0.5e1*_t1333 - 0.6e1*_t1335 - _t1342*_t1463 - _t1342*_t1562 - _t1344*_t135 - _t1344*_t1463 - _t1344*_t1562 - _t1344*_t214 - _t1346*_t887 - _t1346*_t891 - _t1347*_t1579 - _t1347*_t1580 - _t1347*_t1582 + (0.1e1 / 0.6e1)*_t135*_t266*_t31*_t65*na + (0.1e1 / 0.12e2)*_t135*_t266*_t31*_t65*nb - 0.18e2 / 0.5e1*_t1351 - _t1363 - _t1453*_t1571 - _t1456*_t1569 - _t1458 - _t1465*_t917 - _t1467*_t1566 - _t1476*_t1579 - _t1476*_t1580 - _t1476*_t1582 - 0.1e1 / 0.2e1*_t1477 - _t1478*_t1576 - _t1488*_t1557 - _t1488*_t1558 - _t1491*_t253 - 0.72e2 / 0.5e1*_t1492 - 0.72e2 / 0.5e1*_t1493 - _t1494*_t1557 - _t1494*_t1558 - 0.72e2 / 0.5e1*_t1496 - _t1497*_t1557 - _t1497*_t1558 - 0.88e2 / 0.9e1*_t1556 - _t1557*_t326 - _t1558*_t326 - _t1559 - _t1561*_t743 - _t1563*_t917 - _t1564*_t888 - _t1565*_t705 - _t1566*_t661 - _t1567*_t888 - _t1568*_t705 - _t1569*_t663 - 0.36e2 / 0.5e1*_t1570 - _t1571*_t666 - 0.1e1 / 0.2e1*_t1572 - 0.6e1*_t1573 + (0.1e1 / 0.8e1)*_t1574*_t3*_t31*_t76*na*nb - _t1576*_t1577 - _t1578*_t887 - _t1578*_t891 - 0.18e2 / 0.5e1*_t1581 + (0.144e3 / 0.5e1)*_t203*_t235*_t58*_t59*na*nb + (0.24e2 / 0.5e1)*_t203*_t58*_t59*_t95 + (0.3e1 / 0.2e1)*_t205*_t266*_t31*_t76*na + 0.3e1*_t205*_t266*_t31*_t76*nb + (0.1e1 / 0.12e2)*_t214*_t266*_t31*_t65*na + (0.1e1 / 0.6e1)*_t214*_t266*_t31*_t65*nb + (0.144e3 / 0.5e1)*_t235*_t57*_t58*_t59*na + (0.144e3 / 0.5e1)*_t235*_t57*_t58*_t59*nb + (0.3e1 / 0.4e1)*_t266*_t305*_t31*_t76*na*nb + (0.1e1 / 0.24e2)*_t266*_t31*_t318*_t65*na*nb + 0.3e1*_t266*_t31*_t43*_t76 + (0.1e1 / 0.6e1)*_t266*_t31*_t458*_t65*na*nb + 0.3e1*_t266*_t31*_t467*_t76*na*nb + (0.3e1 / 0.4e1)*_t266*_t31*_t520*_t76*na*nb + (0.1e1 / 0.24e2)*_t266*_t31*_t528*_t65*na*nb + (0.1e1 / 0.6e1)*_t266*_t31*_t65*_t75 - _t299*_t884*na + (0.1e1 / 0.36e2)*_t3*_t31*_t458*_t65 + (0.1e1 / 0.2e1)*_t3*_t31*_t467*_t76 + (0.1e1 / 0.72e2)*_t3*_t31*_t65*_t909*na + (0.1e1 / 0.144e3)*_t3*_t31*_t65*na*nb*(-_t1015*_t312*gaa - _t1575*_t904 + _t25*my_piecewise3(_t17, 0, (0.108416e6 / 0.81e2)*_t1304 - 0.460768e6 / 0.81e2*_t1340 + _t1341) + _t309*_t522*gbb + _t310*_t521*gaa + _t39*my_piecewise3(_t34, 0, _t1338 + (0.108416e6 / 0.81e2)*_t1435 - 0.460768e6 / 0.81e2*_t1486)) + (0.1e1 / 0.4e1)*_t3*_t31*_t76*_t895*na - _t301 - _t318*_t914 - 0.1e1 / 0.18e2*_t319 - _t32*((0.8e1 / 0.3e1)*_t102*_t189*_t442*gbb - 0.44e2 / 0.9e1*_t102*_t987 - _t1380*_t989 - _t1391*_t992 - _t1544*_t841 - _t1545*_t981 + (0.2e1 / 0.3e1)*_t1546*_t24*gaa + (0.2e1 / 0.3e1)*_t1548*_t38*gbb - _t1549*_t273 - _t1550*_t985 - _t1551*_t850 - _t1552*_t80 - _t1553*_t83 - _t1554*_t853 + (0.8e1 / 0.3e1)*_t188*_t473*_t89*gaa + (0.4e1 / 0.3e1)*_t189*_t193*_t280*gbb + (0.4e1 / 0.3e1)*_t189*_t195*_t255*gbb + (0.4e1 / 0.3e1)*_t189*_t37*_t853*gbb + (0.8e1 / 0.3e1)*_t189*_t474*_t88*gbb + (0.4e1 / 0.3e1)*_t189*_t82*_t843*gbb + (0.8e1 / 0.3e1)*_t197*_t439*_t89*gaa - 0.44e2 / 0.9e1*_t197*_t934 + (0.4e1 / 0.3e1)*_t23*_t89*_t992*gaa + (0.176e3 / 0.27e2)*_t255*_t496*gbb + (0.176e3 / 0.27e2)*_t256*_t495*gaa - 0.1e1 / 0.4e1*_t269*_t502 - _t270*my_piecewise3(_t34, 0, _t1295 - 0.384e3*_t585 + _t922) - _t271*_t504 - _t275*_t994 - _t276*_t991 - _t280*_t506*gbb - 0.1e1 / 0.4e1*_t280*_t513 - _t281*my_piecewise3(_t17, 0, _t1301 - 0.384e3*_t236 + _t922) - _t283*_t511 - _t464*_t473 - _t466*_t474 + (0.4e1 / 0.3e1)*_t495*_t89*_t98*gaa - _t508*_t856 - _t509*_t852 - _t510*_t848*gaa + (0.4e1 / 0.3e1)*_t510*_t89*_t94*gaa + (0.4e1 / 0.3e1)*_t79*_t89*_t980*gaa) + (0.12e2 / 0.5e1)*_t322*_t58*_t59*_t95*na - 0.72e2 / 0.5e1*_t333 + (0.24e2 / 0.5e1)*_t443*_t58*_t59*_t95*na + (0.24e2 / 0.5e1)*_t443*_t58*_t59*_t95*nb - 0.1e1 / 0.18e2*_t446 - _t449 - _t528*_t879 - _t530*_t909 + (0.12e2 / 0.5e1)*_t531*_t58*_t59*_t95*nb + (0.12e2 / 0.5e1)*_t58*_t59*_t884*_t95*na*nb - 0.6e1*_t737 - _t909*_t918) + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t1040*_t69*na*nb + (0.644e3 / 0.27e2)*_hc1[1]*_hc2[0]*_t165*_t306*na*nb + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t165*_t69 + (0.644e3 / 0.27e2)*_hc1[1]*_hc2[0]*_t224*_t306*na*nb + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t224*_t69 + (0.644e3 / 0.27e2)*_hc1[1]*_hc2[0]*_t306*_t45*na + (0.644e3 / 0.27e2)*_hc1[1]*_hc2[0]*_t306*_t45*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t361*_t69*na + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t490*_t69*na + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t490*_t69*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t547*_t69*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t69*_t952*na*nb + (0.44e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t165*_t589*na*nb + (0.44e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t224*_t589*na*nb + (0.44e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t45*_t589*na + (0.44e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t45*_t589*nb + (0.2e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t165*_t587*na*nb + (0.2e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t224*_t587*na*nb + (0.2e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t45*_t587*na + (0.2e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t45*_t587*nb + (0.32e2 / 0.9e1)*_hc1[1]*_t153*_t176*_t178*_t69*params->m2*params->omega + (0.32e2 / 0.9e1)*_hc1[1]*_t176*_t178*_t216*_t69*params->m2*params->omega + (0.4e1 / 0.9e1)*_hc1[1]*_t337*_t46*_t51 + (0.16e2 / 0.9e1)*_hc1[1]*_t46*_t475*_t51 + (0.4e1 / 0.9e1)*_hc1[1]*_t46*_t51*_t532 + (0.22e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t165*_t589*na*nb + (0.22e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t224*_t589*na*nb + (0.22e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t45*_t589*na + (0.22e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t45*_t589*nb + (0.2e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t165*_t587*na*nb + (0.2e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t224*_t587*na*nb + (0.2e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t45*_t587*na + (0.2e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t45*_t587*nb + (0.1e1 / 0.9e1)*_hc1[2]*_t13*_t337*_t51 + (0.4e1 / 0.9e1)*_hc1[2]*_t13*_t475*_t51 + (0.1e1 / 0.9e1)*_hc1[2]*_t13*_t51*_t532 + (0.4e1 / 0.9e1)*_hc1[2]*_t153*_t176*_t178*_t266*params->m2*params->omega + (0.4e1 / 0.9e1)*_hc1[2]*_t176*_t178*_t216*_t266*params->m2*params->omega + (0.2e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t165*_t587*na*nb + (0.2e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t224*_t587*na*nb + (0.2e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t45*_t587*na + (0.2e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t45*_t587*nb - _t1040*_t1149 - _t1044*_t1397 - _t1044*_t1614 - _t1046 - _t1047 - _t1048 - _t1049*_t1520 - _t1174*_t385 - _t1276*_t952 - 0.2e1 / 0.27e2*_t1366 - 0.8e1 / 0.9e1*_t1367 - 0.56e2 / 0.27e2*_t1369 - _t1371*_t967 - _t1374*_t834*nb - 0.140e3 / 0.9e1*_t1376 - 0.2096e4 / 0.27e2*_t1378 - _t1392*_t1611 - _t1392*_t1612 - _t1392*_t963 - _t1397*_t379 - 0.64e2 / 0.27e2*_t1409 - 0.104e3 / 0.27e2*_t1410 - 0.4192e4 / 0.27e2*_t1411 - _t1431 - 0.2e1 / 0.3e1*_t1500 - _t1505*_t925 - 0.16e2 / 0.9e1*_t1508 - 0.2096e4 / 0.27e2*_t1510 - _t1520*_t972 - 0.64e2 / 0.27e2*_t1523 - 0.4192e4 / 0.27e2*_t1525 - 0.32e2 / 0.9e1*_t1527 - _t1528*_t1617 - 0.4e1 / 0.9e1*_t1531 - _t1532*_t1586 - _t1533*_t1593 - _t1533*_t1594 - _t1533*_t1595 - 0.280e3 / 0.9e1*_t1534 - 0.280e3 / 0.9e1*_t1535 - _t1538*_t1593 - _t1538*_t1594 - _t1538*_t1595 - 0.64e2 / 0.9e1*_t1539*_t184 - 0.280e3 / 0.9e1*_t1540 - 0.32e2 / 0.9e1*_t1541 - _t1583*_t370 - _t1583*_t374 - 0.2e1 / 0.3e1*_t1584 - 0.2e1 / 0.27e2*_t1585 - 0.8e1 / 0.9e1*_t1587 - 0.56e2 / 0.27e2*_t1588 - _t1589*_t570 - _t1589*_t574 - _t1590*_t570 - _t1590*_t574 - _t1591*_t953 - _t1591*_t955 - _t1592*_t165 - _t1593*_t794 - _t1594*_t794 - _t1595*_t794 - 0.16e2 / 0.9e1*_t1596 - 0.140e3 / 0.9e1*_t1597 - _t1611*_t548 - _t1612*_t548 - _t1613*_t570 - _t1613*_t574 - _t1614*_t379 - _t1615*_t361 - _t1615*_t547 - 0.104e3 / 0.27e2*_t1616 - _t1617*_t836*nb + (0.320e3 / 0.9e1)*_t172*_t176*_t183*_t306*na*params->d*params->m1*params->omega + (0.320e3 / 0.9e1)*_t172*_t176*_t183*_t306*nb*params->d*params->m1*params->omega + (0.256e3 / 0.9e1)*_t172*_t288*_t8*params->d + (0.512e3 / 0.9e1)*_t176*_t183*_t288*_t6*params->m1*params->omega + (0.992e3 / 0.27e2)*_t176*_t183*_t398*_t407*_t589*_t6*na + (0.992e3 / 0.27e2)*_t176*_t183*_t398*_t407*_t589*_t6*nb + 0.192e3*_t235*_t6*_t8*na + 0.192e3*_t235*_t6*_t8*nb - 0.96e2*_t266*_t9 + (0.160e3 / 0.9e1)*_t306*_t388*_t389*_t8*na + (0.160e3 / 0.9e1)*_t306*_t388*_t389*_t8*nb - _t337*_t970 - _t337*_t971 - _t369*_t957 - _t373*_t957 - 0.32e2 / 0.9e1*_t392 - 0.280e3 / 0.9e1*_t395 - 0.64e2 / 0.9e1*_t414 - 0.16e2 / 0.9e1*_t475*_t803 - _t491*(_t100*_t1606 - _t1030*_t938 - _t1031*_t936 - 0.4e1 / 0.3e1*_t1036*_t778 + _t1037*_t856 + _t1039*_t852 - _t105*_t1606 - _t1328*_t1598*_t257 - _t1328*_t1601*_t356 + _t1382*_t1604 - _t1545*_t1599 + _t1549*_t344 + _t1550*_t533 + _t1552*_t33 + _t1553*_t42 - _t1574*_t44 + _t1598*_t31*_t943 - _t1600*_t539*gbb + _t1600*_t546 + _t1602*_t354 + _t1603*_t356 - _t1605*_t937 + _t1605*_t940 + _t1607*_t464 - _t1607*_t466 + _t1609 + _t271*_t543 + _t283*_t538 + _t31*_t348*_t773*gaa + _t31*_t535*_t945 + _t347*_t994 - _t358*_t785*_t980 + _t360*_t991 + (0.22e2 / 0.9e1)*_t536*_t934 - 0.4e1 / 0.3e1*_t536*_t948 + (0.22e2 / 0.9e1)*_t778*_t987 + _t930 + _t933 - _t947) - _t532*_t970 - _t532*_t971 - _t548*_t963 - 0.4e1*_t923);
  const double d4F_dna_dnb3 = _t1126 + 0.3e1*_t1543 + _t978*(0.7e1*_hc1[0]*_hc2[0]*_t1040*_t109*na*nb + (0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t1121*na*nb + 0.14e2*_hc1[0]*_hc2[0]*_t109*_t224 + 0.14e2*_hc1[0]*_hc2[0]*_t109*_t490*na + 0.7e1*_hc1[0]*_hc2[0]*_t109*_t547*na + 0.7e1*_hc1[0]*_hc2[0]*_t109*_t547*nb + (0.910e3 / 0.27e2)*_hc1[0]*_hc2[0]*_t165*_t664*na*nb + (0.910e3 / 0.9e1)*_hc1[0]*_hc2[0]*_t224*_t664*na*nb + (0.910e3 / 0.9e1)*_hc1[0]*_hc2[0]*_t45*_t664*na + (0.910e3 / 0.27e2)*_hc1[0]*_hc2[0]*_t45*_t664*nb + _hc1[0]*_hc2[1]*_t1040*_t69*na*nb + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t1121*_t69*na*nb + (0.322e3 / 0.27e2)*_hc1[0]*_hc2[1]*_t165*_t306*na*nb + (0.322e3 / 0.9e1)*_hc1[0]*_hc2[1]*_t224*_t306*na*nb + 0.2e1*_hc1[0]*_hc2[1]*_t224*_t69 + (0.322e3 / 0.9e1)*_hc1[0]*_hc2[1]*_t306*_t45*na + (0.322e3 / 0.27e2)*_hc1[0]*_hc2[1]*_t306*_t45*nb + 0.2e1*_hc1[0]*_hc2[1]*_t490*_t69*na + _hc1[0]*_hc2[1]*_t547*_t69*na + _hc1[0]*_hc2[1]*_t547*_t69*nb + (0.11e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t165*_t589*na*nb + (0.11e2 / 0.3e1)*_hc1[0]*_hc2[2]*_t224*_t589*na*nb + (0.11e2 / 0.3e1)*_hc1[0]*_hc2[2]*_t45*_t589*na + (0.11e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t45*_t589*nb + (0.1e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t165*_t587*na*nb + (0.1e1 / 0.9e1)*_hc1[0]*_hc2[3]*_t224*_t587*na*nb + (0.1e1 / 0.9e1)*_hc1[0]*_hc2[3]*_t45*_t587*na + (0.1e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t45*_t587*nb + 0.2e1*_hc1[0]*_t1023*_t168*_t176*_t178*params->m2*params->omega + (0.56e2 / 0.27e2)*_hc1[0]*_t109*_t153*_t176*_t178*params->m2*params->omega + (0.56e2 / 0.9e1)*_hc1[0]*_t109*_t176*_t178*_t216*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc1[0]*_t1105*_t168*_t176*_t178*params->m2*params->omega + (0.8e1 / 0.27e2)*_hc1[0]*_t126*_t153*_t176*_t178*_t822*_t823 + (0.8e1 / 0.9e1)*_hc1[0]*_t126*_t176*_t178*_t216*_t822*_t823 + (0.4e1 / 0.3e1)*_hc1[0]*_t176*_t178*_t397*_t398*_t532*_t95 + _hc1[0]*_t51*(_t1005*_t1104 - _t1005*_t675*na + _t1010*_t1633 + _t1010*_t716 - _t1021*_t1086 + _t1021*_t1632 - _t1021*_t716 + _t1022*_t1085 + _t1073*_t12*_t1448 - _t1077 - _t1078 - _t1079 - _t1080 + _t1081 + _t1082 + _t1083 + _t1084 - _t1085*_t426 + _t1092*_t444 + _t1092*_t552 - _t1101*_t444 + _t1101*_t554 - _t1101*_t886 + _t1198*_t215*_t346 + (0.9e1 / 0.2e1)*_t1198*_t911 + _t12*_t70*_t995 - _t122*(_t1620 + _t1622) + _t125*_t1638 - _t127*_t1555 - _t1315*((0.917e3 / 0.81e2)*_hc0[1]*_t664*na + (0.917e3 / 0.243e3)*_hc0[1]*_t664*nb + (0.35e2 / 0.27e2)*_hc0[2]*_t306*na + (0.35e2 / 0.81e2)*_hc0[2]*_t306*nb + (0.7e1 / 0.162e3)*_hc0[3]*_t589*na + (0.7e1 / 0.486e3)*_hc0[3]*_t589*nb - 0.4e1 / 0.3e1*_t1308 - 0.4e1*_t1446 - _t1447) - 0.3e1*_t1320 - _t1327*_t1462 + _t1345*_t1476 - _t1345*_t1487 - _t1347*_t739 - _t1347*_t741 - _t1347*_t746 + _t1349*_t1476 - _t1349*_t1487 + _t1449*_t1451 + _t1450*_t307 - _t1452*_t1476 + _t1452*_t1487 - _t1455*_t1476 + _t1455*_t1487 - _t1459*_t1560 - _t1459*_t1629 - _t1461*_t1635 - _t1461*_t743 - _t1464*_t1562 + (0.18e2 / 0.5e1)*_t1472*_t531 + (0.72e2 / 0.5e1)*_t1473 + _t1479*_t888 - _t1479*_t900 + _t1481*_t528 + _t1488*_t739 + _t1488*_t741 + _t1488*_t746 + _t1489*_t1578 + _t1490*_t697 + _t1499 - 0.3e1 / 0.2e1*_t1559 + _t1560*_t707 - _t1562*_t681 - _t1563*_t703 - _t1563*_t707 - 0.108e3 / 0.5e1*_t1570 - 0.3e1 / 0.4e1*_t1572 - 0.9e1*_t1573 - _t1577*_t745 - _t1578*_t679 - _t1578*_t683 - 0.54e2 / 0.5e1*_t1581 + _t1627*_t326 - _t1627*_t422 + _t1628*_t326 - _t1628*_t422 + _t1629*_t707 - _t1630*_t703 - _t1630*_t707 + _t1631*_t326 - _t1631*_t422 + (0.36e2 / 0.5e1)*_t1634*_t443 + (0.18e2 / 0.5e1)*_t1634*_t531 - 0.1e1 / 0.4e1*_t1636 + _t1639*_t679 + _t1639*_t683 - _t32*(-0.1e1 / 0.4e1*_t100*_t1060 + (0.308e3 / 0.27e2)*_t102*_t1053*_t37*gbb - _t102*_t1067*gbb + 0.2e1*_t102*_t189*_t501*gbb - _t103*_t1072 - 0.1e1 / 0.4e1*_t105*_t1069 + (0.2e1 / 0.3e1)*_t1052*_t79*_t89*gaa + (0.308e3 / 0.27e2)*_t1053*_t82*_t88*gbb - _t1057*_t99 - _t1058*_t987 - _t1063*_t991 - _t1064*_t466 - _t1065*_t464 + (0.2e1 / 0.3e1)*_t1069*_t23*_t89*gaa - _t1070*_t994 - _t1440*_t513 - _t1444*_t502 - _t1575*_t984 - _t1618*_t468 - 0.2464e4 / 0.81e2*_t1619 + (0.2e1 / 0.3e1)*_t1620*_t24*gaa + (0.2e1 / 0.3e1)*_t1622*_t38*gbb - _t1623*_t474*gbb - _t1624*_t80 - 0.22e2 / 0.3e1*_t1625*_t82 - _t1626*_t83 + 0.2e1*_t188*_t510*_t89*gaa + 0.4e1*_t189*_t193*_t474*gbb + 0.4e1*_t189*_t195*_t442*gbb + 0.2e1*_t189*_t37*_t989*gbb + 0.2e1*_t189*_t503*_t88*gbb + 0.2e1*_t189*_t82*_t984*gbb - 0.3e1 / 0.4e1*_t194*_t992 + 0.2e1*_t197*_t495*_t89*gaa - 0.3e1 / 0.4e1*_t200*_t989 - _t270*my_piecewise3(_t34, 0, _t1295 + _t1443 - 0.576e3*_t585) - _t281*my_piecewise3(_t17, 0, _t1301 - 0.192e3*_t236) + (0.176e3 / 0.9e1)*_t442*_t496*gbb) - 0.3e1*_t406*_t731 + (0.216e3 / 0.5e1)*_t406*_t882 + _t460*(-_t1019*_t1637 - _t1093*_t130*gaa - _t1094*_t129*gbb + _t1096*_t456*gbb + _t25*my_piecewise3(_t17, 0, -0.230384e6 / 0.81e2*_t1340 + _t1341) + _t39*my_piecewise3(_t34, 0, _t1338 + (0.108416e6 / 0.27e2)*_t1435 - 0.230384e6 / 0.27e2*_t1486 - 0.38720e5 / 0.81e2*_t1547)) + _t467*_t681*na - 0.9e1*_t737 - _t740 - _t742 - _t747 + _t748 + _t749 + (0.216e3 / 0.5e1)*_t751 + _t752) + _hc1[1]*_hc2[0]*_t1040*_t69*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t1121*_t69*na*nb + (0.322e3 / 0.27e2)*_hc1[1]*_hc2[0]*_t165*_t306*na*nb + (0.322e3 / 0.9e1)*_hc1[1]*_hc2[0]*_t224*_t306*na*nb + 0.2e1*_hc1[1]*_hc2[0]*_t224*_t69 + (0.322e3 / 0.9e1)*_hc1[1]*_hc2[0]*_t306*_t45*na + (0.322e3 / 0.27e2)*_hc1[1]*_hc2[0]*_t306*_t45*nb + 0.2e1*_hc1[1]*_hc2[0]*_t490*_t69*na + _hc1[1]*_hc2[0]*_t547*_t69*na + _hc1[1]*_hc2[0]*_t547*_t69*nb + (0.22e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t165*_t589*na*nb + (0.22e2 / 0.3e1)*_hc1[1]*_hc2[1]*_t224*_t589*na*nb + (0.22e2 / 0.3e1)*_hc1[1]*_hc2[1]*_t45*_t589*na + (0.22e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t45*_t589*nb + (0.1e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t165*_t587*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[2]*_t224*_t587*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[2]*_t45*_t587*na + (0.1e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t45*_t587*nb + (0.16e2 / 0.9e1)*_hc1[1]*_t153*_t176*_t178*_t69*params->m2*params->omega + (0.16e2 / 0.3e1)*_hc1[1]*_t176*_t178*_t216*_t69*params->m2*params->omega + (0.4e1 / 0.3e1)*_hc1[1]*_t46*_t51*_t532 + (0.11e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t165*_t589*na*nb + (0.11e2 / 0.3e1)*_hc1[2]*_hc2[0]*_t224*_t589*na*nb + (0.11e2 / 0.3e1)*_hc1[2]*_hc2[0]*_t45*_t589*na + (0.11e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t45*_t589*nb + (0.1e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t165*_t587*na*nb + (0.1e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t224*_t587*na*nb + (0.1e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t45*_t587*na + (0.1e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t45*_t587*nb + (0.1e1 / 0.3e1)*_hc1[2]*_t13*_t51*_t532 + (0.2e1 / 0.9e1)*_hc1[2]*_t153*_t176*_t178*_t266*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc1[2]*_t176*_t178*_t216*_t266*params->m2*params->omega + (0.1e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t165*_t587*na*nb + (0.1e1 / 0.9e1)*_hc1[3]*_hc2[0]*_t224*_t587*na*nb + (0.1e1 / 0.9e1)*_hc1[3]*_hc2[0]*_t45*_t587*na + (0.1e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t45*_t587*nb - _t1040*_t1106 - _t1105*_t171 - _t1121*_t757 - _t1125*_t1520 - _t1365*_t811 - _t1365*_t813 - _t1368*_t814 - 0.1048e4 / 0.27e2*_t1378 - _t1396*_t958 - _t1398*_t960 - _t1405*_t826 - 0.32e2 / 0.27e2*_t1409 - 0.2096e4 / 0.27e2*_t1411 - 0.16e2 / 0.9e1*_t1413 - 0.16e2 / 0.9e1*_t1415 - _t1501*_t547 - _t1506*_t1507 - 0.1048e4 / 0.9e1*_t1510 - _t1521*_t532 - 0.32e2 / 0.9e1*_t1523 - 0.2096e4 / 0.9e1*_t1525 - _t1526*_t587*na - 0.16e2 / 0.3e1*_t1527 - _t153*_t1649 - _t1542 - _t1584 - 0.1e1 / 0.9e1*_t1585 - 0.4e1 / 0.3e1*_t1587 - 0.28e2 / 0.9e1*_t1588 - 0.8e1 / 0.9e1*_t1596 - 0.140e3 / 0.3e1*_t1597 - _t1614*_t766 - _t1614*_t793 - _t1614*_t796 - 0.52e2 / 0.9e1*_t1616 - _t1640*_t570 - _t1640*_t574 - _t1641*_t384 - _t1646*_t570 - _t1646*_t574 - 0.70e2 / 0.3e1*_t1647 - _t1648*_t804 + (0.160e3 / 0.3e1)*_t172*_t176*_t183*_t306*na*params->d*params->m1*params->omega + (0.160e3 / 0.9e1)*_t172*_t176*_t183*_t306*nb*params->d*params->m1*params->omega + (0.496e3 / 0.9e1)*_t176*_t183*_t398*_t407*_t589*_t6*na + (0.496e3 / 0.27e2)*_t176*_t183*_t398*_t407*_t589*_t6*nb + 0.288e3*_t235*_t6*_t8*na + 0.96e2*_t235*_t6*_t8*nb + (0.80e2 / 0.3e1)*_t306*_t388*_t389*_t8*na + (0.80e2 / 0.9e1)*_t306*_t388*_t389*_t8*nb - _t491*(_t100*_t1109*_t32 + _t1011*_t270 - _t1011*_t281 - _t1030*_t536 - 0.2e1*_t1036*_t540 + _t105*_t1112*_t32 - _t1052*_t157*_t785 - 0.154e3 / 0.27e2*_t1054*_t1643 + _t1057*_t163 + (0.11e2 / 0.3e1)*_t1066*_t1643 + _t1072*_t164 - _t1107*_t1619 + _t1110*_t464 + _t1111*_t991 - _t1112*_t485*gaa + _t1113*_t987 + _t1115*_t1625 + _t1117*_t466 - _t1118*_t217*_t984 + _t1120*_t994 + _t1511*_t1602 - _t1511*_t1603 + (0.2e1 / 0.3e1)*_t1513*_t1601 - _t1513*_t1604 - _t1516*_t537 - _t1517*_t542 + _t1609 + _t1624*_t33 + _t1626*_t42 - _t1638*_t44 - _t1642*_t778 - _t1644*_t352 - _t1644*_t773 - _t1645*_t194 + _t1645*_t200 - _t939*_t95 + _t95*_t951));
  const double d4F_dnb4 = 0.4e1*_t1126 + _t978*((0.28e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t109*_t1121*na*nb + 0.28e2*_hc1[0]*_hc2[0]*_t109*_t547*na + (0.3640e4 / 0.27e2)*_hc1[0]*_hc2[0]*_t224*_t664*na*nb + (0.3640e4 / 0.27e2)*_hc1[0]*_hc2[0]*_t45*_t664*na + (0.4e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t1121*_t69*na*nb + (0.1288e4 / 0.27e2)*_hc1[0]*_hc2[1]*_t224*_t306*na*nb + (0.1288e4 / 0.27e2)*_hc1[0]*_hc2[1]*_t306*_t45*na + 0.4e1*_hc1[0]*_hc2[1]*_t547*_t69*na + (0.44e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t224*_t589*na*nb + (0.44e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t45*_t589*na + (0.4e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t224*_t587*na*nb + (0.4e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t45*_t587*na + (0.224e3 / 0.27e2)*_hc1[0]*_t109*_t176*_t178*_t216*params->m2*params->omega + (0.8e1 / 0.3e1)*_hc1[0]*_t1105*_t168*_t176*_t178*params->m2*params->omega + (0.32e2 / 0.27e2)*_hc1[0]*_t126*_t176*_t178*_t216*_t822*_t823 + (0.8e1 / 0.3e1)*_hc1[0]*_t176*_t178*_t397*_t398*_t532*_t95 + _hc1[0]*_t51*((0.1e1 / 0.108e3)*_hc0[1]*_t109*_t1092*_t31*na*nb + (0.1e1 / 0.36e2)*_hc0[1]*_t109*_t31*_t520*na + (0.131e3 / 0.486e3)*_hc0[1]*_t205*_t31*_t664*na*nb + (0.4e1 / 0.27e2)*_hc0[1]*_t214*_t288*_t31*na + (0.2e1 / 0.27e2)*_hc0[1]*_t288*_t31*_t528*na*nb + (0.131e3 / 0.486e3)*_hc0[1]*_t31*_t43*_t664*na + (0.1e1 / 0.108e3)*_hc0[2]*_t126*_t214*_t31*na + (0.1e1 / 0.216e3)*_hc0[2]*_t126*_t31*_t528*na*nb + (0.5e1 / 0.162e3)*_hc0[2]*_t205*_t306*_t31*na*nb + (0.5e1 / 0.162e3)*_hc0[2]*_t306*_t31*_t43*na + (0.1e1 / 0.972e3)*_hc0[3]*_t205*_t31*_t589*na*nb + (0.1e1 / 0.972e3)*_hc0[3]*_t31*_t43*_t589*na + (0.32e2 / 0.3e1)*_t1073*_t12*_t69 - _t1085*_t1331*na + (0.24e2 / 0.5e1)*_t1085*_t58*_t59*_t95*na*nb + (0.1e1 / 0.2e1)*_t1092*_t3*_t31*_t76*na - _t1101*_t1342*_t64 - _t1101*_t1344*_t64 + (0.1e1 / 0.36e2)*_t1101*_t3*_t31*_t65*na + (0.4928e4 / 0.27e2)*_t12*_t201*_t306 - _t122*(_t1650 + _t1658) - _t1315*((0.3668e4 / 0.243e3)*_hc0[1]*_t664*na + (0.140e3 / 0.81e2)*_hc0[2]*_t306*na + (0.14e2 / 0.243e3)*_hc0[3]*_t589*na - _t1314 - 0.16e2 / 0.3e1*_t1446) - _t1319*_t1629 - _t1322*_t1630 - _t1323*_t1630 - _t1325*_t1487 - _t1326*_t1476 - _t1328*_t1635 - _t1328*_t743 - _t1329*_t1487 - _t1330*_t1476 - _t1332*_t1476 - _t1345*_t1578 - _t1349*_t1578 - _t1363 - 0.131e3 / 0.486e3*_t1453*_t422 - 0.5e1 / 0.162e3*_t1456*_t422 - 0.1e1 / 0.972e3*_t1467*_t422 - 0.176e3 / 0.3e1*_t1556 - 0.216e3 / 0.5e1*_t1570 - 0.12e2*_t1573 - 0.108e3 / 0.5e1*_t1581 - _t1636 + (0.1e1 / 0.8e1)*_t1662*_t3*_t31*_t76*na*nb + (0.288e3 / 0.5e1)*_t203*_t235*_t58*_t59*na*nb + 0.9e1*_t205*_t266*_t31*_t76*na + (0.1e1 / 0.2e1)*_t214*_t266*_t31*_t65*na + (0.288e3 / 0.5e1)*_t235*_t57*_t58*_t59*na + (0.9e1 / 0.2e1)*_t266*_t31*_t520*_t76*na*nb + (0.1e1 / 0.4e1)*_t266*_t31*_t528*_t65*na*nb + (0.1e1 / 0.144e3)*_t3*_t31*_t65*na*nb*(-0.32e2 / 0.3e1*_t1099*_t1118 - 0.4928e4 / 0.27e2*_t1652*_t212 + (0.20944e5 / 0.81e2)*_t1655*_t74 + (0.176e3 / 0.3e1)*_t1659*_t526 + _t25*my_piecewise3(_t17, 0, _t1341) + _t39*my_piecewise3(_t34, 0, _t1338 + (0.216832e6 / 0.27e2)*_t1435 - 0.921536e6 / 0.81e2*_t1486 - 0.154880e6 / 0.81e2*_t1547 + (0.7040e4 / 0.81e2)*_t1621)) - _t32*((0.1232e4 / 0.27e2)*_t1053*_t193*_t82*gbb + (0.1232e4 / 0.27e2)*_t1053*_t195*_t37*gbb - _t1057*_t197 + (0.8e1 / 0.3e1)*_t1060*_t189*_t37*gbb - _t1060*_t200 + (0.8e1 / 0.3e1)*_t1062*_t189*_t82*gbb - _t1069*_t194 - _t1072*_t195 - _t1089*_t195 + (0.2e1 / 0.3e1)*_t1650*_t24*gaa + (0.41888e5 / 0.243e3)*_t1651*_t37*gbb - 0.9856e4 / 0.81e2*_t1653 - _t1654*_t80 - 0.5236e4 / 0.81e2*_t1656*_t82 - 0.64e2 / 0.9e1*_t1657 + (0.2e1 / 0.3e1)*_t1658*_t38*gbb - 0.44e2 / 0.3e1*_t1660*_t82 - _t1661*_t83 + 0.8e1*_t189*_t193*_t503*gbb + 0.8e1*_t189*_t195*_t501*gbb - _t270*my_piecewise3(_t34, 0, _t1295 + _t1300 - 0.768e3*_t585) - _t281*my_piecewise3(_t17, 0, _t1301) + (0.352e3 / 0.9e1)*_t496*_t501*gbb - 0.3e1 / 0.2e1*_t502*_t510 - 0.44e2 / 0.3e1*_t503*_t505*gbb - 0.3e1 / 0.2e1*_t503*_t513) + (0.72e2 / 0.5e1)*_t531*_t58*_t59*_t95*na - 0.12e2*_t737) + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t1121*_t69*na*nb + (0.1288e4 / 0.27e2)*_hc1[1]*_hc2[0]*_t224*_t306*na*nb + (0.1288e4 / 0.27e2)*_hc1[1]*_hc2[0]*_t306*_t45*na + 0.4e1*_hc1[1]*_hc2[0]*_t547*_t69*na + (0.88e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t224*_t589*na*nb + (0.88e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t45*_t589*na + (0.4e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t224*_t587*na*nb + (0.4e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t45*_t587*na + (0.64e2 / 0.9e1)*_hc1[1]*_t176*_t178*_t216*_t69*params->m2*params->omega + (0.8e1 / 0.3e1)*_hc1[1]*_t46*_t51*_t532 + (0.44e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t224*_t589*na*nb + (0.44e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t45*_t589*na + (0.4e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t224*_t587*na*nb + (0.4e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t45*_t587*na + (0.2e1 / 0.3e1)*_hc1[2]*_t13*_t51*_t532 + (0.8e1 / 0.9e1)*_hc1[2]*_t176*_t178*_t216*_t266*params->m2*params->omega + (0.4e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t224*_t587*na*nb + (0.4e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t45*_t587*na - _t1045*_t659 - _t1105*_t1364 - 0.4e1*_t1121*_t362 - _t1180*_t1641 - _t1373*_t958 - _t1396*_t1614 - _t1399*_t1614 - _t1400*_t548 - _t1404*_t532 - _t1407*_t1522 - _t1431 - 0.32e2 / 0.9e1*_t1508 - 0.4192e4 / 0.27e2*_t1510 - 0.128e3 / 0.27e2*_t1523 - 0.8384e4 / 0.27e2*_t1525 - 0.64e2 / 0.9e1*_t1527 - 0.64e2 / 0.9e1*_t1529 - 0.4e1 / 0.27e2*_t1585 - 0.16e2 / 0.9e1*_t1587 - 0.112e3 / 0.27e2*_t1588 - 0.280e3 / 0.3e1*_t1597 - 0.208e3 / 0.27e2*_t1616 - 0.140e3 / 0.3e1*_t1647 - _t1648*_t803 - _t1663*_t570 - _t1663*_t574 - _t1669*_t570 - _t1669*_t574 + (0.640e3 / 0.9e1)*_t172*_t176*_t183*_t306*na*params->d*params->m1*params->omega + (0.1984e4 / 0.27e2)*_t176*_t183*_t398*_t407*_t589*_t6*na + 0.384e3*_t235*_t6*_t8*na + (0.320e3 / 0.9e1)*_t306*_t388*_t389*_t8*na - _t491*(-0.616e3 / 0.27e2*_t1054*_t1666 + (0.1e1 / 0.2e1)*_t1057*_t536 + (0.44e2 / 0.3e1)*_t1066*_t1666 + (0.1e1 / 0.2e1)*_t1072*_t540 + _t1112*_t1551*_t31 + _t1144*_t502*_t537 + _t1379 + _t1554*_t1664 + _t1623*_t1668 - 0.4e1*_t1642*_t540 - 0.616e3 / 0.27e2*_t1653*_t217 + _t1654*_t33 + (0.2618e4 / 0.81e2)*_t1656*_t217 - 0.4e1 / 0.3e1*_t1657*_t217 + (0.22e2 / 0.3e1)*_t1660*_t217 + _t1661*_t42 - _t1662*_t44 - 0.4e1 / 0.3e1*_t1664*_t190*gbb + _t1665*_t355 - _t1665*_t357 + (0.3e1 / 0.4e1)*_t1667*_t513 - 0.4e1*_t1668*_t497));
  const double d4F_dna3_dgaa = 0.3e1*_t1170 + _t978*(-_t1123*_t1697 - _t1124*_t1697 + _t1148*_t1702 + _t1151*_t1698 - _t1151*_t758 - _t1164*_t1692 + _t1226*_t1688 + _t1229*_t1688 - _t1521*_t567 - _t1682 + _t1684*_t567 + _t1686*_t567 - _t1687*_t953 - _t1687*_t955 + _t1691*_t568 - _t1693*_t766 - _t1693*_t793 - _t1693*_t796 + _t1694*_t1695 + _t1695*_t1696 - _t1699*_t568 - _t1700*_t766 - _t1700*_t793 - _t1700*_t796 - _t1703*_t567 + _t1705*_t567 + _t1725 + _t239*(-_t1086*_t1134 + _t1133*_t1471 + _t1133*_t716 + _t1134*_t1469 - _t1134*_t716 + _t125*_t1676 - _t1464*_t1672 + _t1481*_t553 + _t1489*_t1674 + _t1489*_t1675 - _t1670*_t1671 + _t1670*_t681 - _t1672*_t681 - 0.3e1 / 0.4e1*_t1673 - _t1674*_t679 - _t1674*_t683 - _t1675*_t679 - _t1675*_t683 + _t1677*_t555 + _t1678*_t679 + _t1678*_t683 + _t1679*_t679 + _t1679*_t683 + _t1680 + _t1681 - _t32*(-_t104*_t643 + 0.2e1*_t23*_t269*_t89 + (0.308e3 / 0.27e2)*_t23*_t628*_t79 + (0.2e1 / 0.3e1)*_t24*_t641 + (0.176e3 / 0.9e1)*_t256*_t94 + 0.2e1*_t265*_t79*_t89 - _t282*_t651 - _t550*_t636 - _t630 - _t631 - _t633 - _t646 - _t652*_t80 + 0.4e1*_t89*_t94*_t98) + _t460*(-_t722 + _t724 - _t725 + _t729)) - _t491*(-_t156*_t265*_t89 + (0.11e2 / 0.3e1)*_t162*_t23*_t256*_t31 + (0.3e1 / 0.8e1)*_t162*_t24*_t265*_t31 - _t1676*_t44 + (0.1e1 / 0.8e1)*_t23*_t24*_t31*_t775 + (0.1e1 / 0.8e1)*_t24*_t30*_t31*_t641 + (0.3e1 / 0.8e1)*_t24*_t31*_t354*_t94 + (0.11e2 / 0.3e1)*_t256*_t30*_t31*_t94 - _t769 - _t772 - _t781 - 0.2e1*_t783));
  const double d4F_dna3_dgab = 0.3e1*_t1187 + _t978*(_t1172*_t1702 - _t1180*_t1733 - _t1521*_t584 + _t1684*_t584 + _t1686*_t584 - _t1703*_t584 + _t1705*_t584 - _t1727 - 0.210e3*_t1729 - _t1730*_t369 - _t1730*_t373 - 0.14e2 / 0.9e1*_t1732 - _t1733*_t378 + _t1741 + _t239*(-_t1726 + 0.16e2*_t293*_t69 - 0.2e1*_t669 - 0.176e3 / 0.3e1*_t672));
  const double d4F_dna3_dgbb = 0.3e1*_t1222 + _t978*(-_t1123*_t1757 - _t1124*_t1757 + _t1202*_t1702 + _t1204*_t1698 - _t1204*_t758 - _t1217*_t1692 + _t1226*_t1753 + _t1229*_t1753 - _t1521*_t605 + _t1684*_t605 + _t1686*_t605 + _t1691*_t606 + _t1694*_t1755 + _t1696*_t1755 - _t1699*_t606 - _t1703*_t605 + _t1705*_t605 - _t1751 - _t1752*_t953 - _t1752*_t955 - _t1754*_t766 - _t1754*_t793 - _t1754*_t796 - _t1758*_t766 - _t1758*_t793 - _t1758*_t796 + _t1765 + _t239*(_t1192*_t692 + _t1193*_t687 + _t1194*_t1489 - _t1194*_t679 - _t1194*_t683 + _t1197*_t679 + _t1197*_t683 - _t1459*_t1744 - _t1464*_t597 + _t1489*_t1747 - _t1671*_t596 + _t1680 + _t1743*_t32 + _t1744*_t707 - _t1745*_t703 - _t1745*_t707 - _t1747*_t679 - _t1747*_t683 + _t1748*_t32 + _t1749*_t679 + _t1749*_t683 + _t1750 + _t245*_t248*_t720 + _t245*_t249*_t627 - _t32*(-_t1188*_t642 - _t1742*_t83 + (0.2e1 / 0.3e1)*_t38*_t627 - _t594*_t647 - _t595*_t650) + _t596*_t681 - _t597*_t681) - _t491*(_t1188*_t779 + _t1203*_t774 + _t1742*_t42 - _t1742*_t44 + _t1756 + _t594*_t777));
  const double d4F_dna2_dnb_dgaa = _t1170 + _t1767 + _t978*(-_t1044*_t1805 + _t1148*_t580 - _t1149*_t1236 + _t1151*_t573 + _t1151*_t575 + _t1151*_t577 - _t1152 - _t1154*_t369 - _t1154*_t373 - _t1158 - _t1160 - _t1162 - _t1164*_t1793 - _t1164*_t1794 + _t1230*_t614 + _t1231*_t614 + _t1232*_t614 - _t1592*_t229 - _t1615*_t615 - 0.1e1 / 0.3e1*_t1682 - _t1693*_t965 - _t1693*_t967 - _t1700*_t965 - _t1700*_t967 + _t1704*_t1807 - _t1789*_t568 + _t1790*_t567 + _t1791*_t567 - _t1792*_t369 - _t1792*_t373 + _t1796*_t953 + _t1796*_t955 + _t1798*nb - _t1800*_t570 - _t1800*_t574 - _t1802*_t953 - _t1802*_t955 - _t1803*_t568 - _t1804*_t568 - _t1805*_t379 - _t1806*_t567 - _t1807*_t803 + _t1814 + _t239*(_t1012*_t1140 + _t1127 + _t1128 - _t1130*_t1670 + _t1133*_t249 + _t1133*_t444 + _t1134*_t248 - _t1134*_t444 - _t1134*_t886 - _t1137*_t887 - _t1137*_t891 - _t1138*_t1773 + _t1138*_t1779 - _t1139*_t1773 + _t1139*_t1779 + _t1142*_t1778 + _t1143*_t887 + _t1143*_t891 + _t1146*_t611 + _t1235*_t1768 + _t1243*_t1769 + _t125*_t1774 - _t1565*_t1772 + _t1565*_t1780 - _t1568*_t1772 + _t1568*_t1780 - _t1672*_t917 - 0.1e1 / 0.4e1*_t1673 - _t1674*_t885 - _t1674*_t890 + _t1678*_t885 + _t1678*_t890 + (0.3e1 / 0.4e1)*_t1771 + _t1772*_t1784 + _t1775*_t553 + _t1776*_t1777 + (0.3e1 / 0.2e1)*_t1782 + _t1785 + _t1788 - _t32*(-_t104*_t854 - _t1237*_t269 + (0.176e3 / 0.27e2)*_t188*_t256 + (0.4e1 / 0.3e1)*_t188*_t89*_t98 + (0.4e1 / 0.3e1)*_t197*_t89*_t94 - _t198*_t282 + (0.4e1 / 0.3e1)*_t23*_t473*_t89 + (0.2e1 / 0.3e1)*_t24*_t844 - _t256*_t846 - _t276*_t463 + (0.4e1 / 0.3e1)*_t439*_t79*_t89 - _t550*_t850 - _t80*_t855 - _t842 - _t849) + _t460*(_t902 - _t906 + _t908) + _t551*_t879 - _t553*_t879) - _t491*(_t1028*_t104 + _t1150*_t945 + _t1234*_t354 + _t1756 - _t1774*_t44 + _t188*_t256*_t344 + _t222*_t282 - _t27*_t932 + _t33*_t855 - _t358*_t439*_t89 + _t360*_t463 - _t480*_t938 + _t944 - _t950) - _t614*_t970 - _t614*_t971 - _t615*_t964);
  const double d4F_dna2_dnb_dgab = _t1187 + _t1815 + _t978*(_t1172*_t580 - _t1180*_t1820 - _t1180*_t1823 + _t1230*_t617 + _t1231*_t617 + _t1232*_t617 + _t1704*_t1824 - 0.1e1 / 0.3e1*_t1727 - 0.140e3*_t1729 - 0.28e2 / 0.27e2*_t1732 + _t1790*_t584 + _t1791*_t584 - _t1806*_t584 - 0.70e2*_t1817 - _t1818*_t369 - _t1818*_t373 - _t1819*_t570 - _t1819*_t574 - _t1820*_t378 - 0.14e2 / 0.27e2*_t1822 - _t1823*_t378 - _t1824*_t803 + _t1826 + _t239*(-_t1816 + (0.16e2 / 0.3e1)*_t293*_t69 - 0.352e3 / 0.9e1*_t672 - 0.2e1*_t862 - _t997) - _t617*_t970 - _t617*_t971);
  const double d4F_dna2_dnb_dgbb = _t1222 + _t1827 + _t978*(-_t1044*_t1848 - _t1149*_t1256 + _t1202*_t580 + _t1204*_t573 + _t1204*_t575 + _t1204*_t577 - _t1205 - _t1207*_t369 - _t1207*_t373 - _t1211 - _t1213 - _t1215 - _t1217*_t1793 - _t1217*_t1794 + _t1230*_t622 + _t1231*_t622 + _t1232*_t622 - _t1592*_t242 - _t1615*_t623 + _t1704*_t1849 - 0.1e1 / 0.3e1*_t1751 - _t1754*_t965 - _t1754*_t967 - _t1758*_t965 - _t1758*_t967 - _t1789*_t606 + _t1790*_t605 + _t1791*_t605 - _t1803*_t606 - _t1804*_t606 - _t1806*_t605 + _t1810*_t606 - _t1843*_t369 - _t1843*_t373 + _t1844*_t953 + _t1844*_t955 - _t1845*_t570 - _t1845*_t574 - _t1847*_t953 - _t1847*_t955 - _t1848*_t379 - _t1849*_t803 + _t1854 + _t239*(-_t1130*_t596 + _t1188*_t249 - _t1192*_t1260 + _t1192*_t1262 - _t1193*_t1261 - _t1193*_t1262 - _t1194*_t885 - _t1194*_t890 - _t1195*_t1831 + _t1195*_t1837 - _t1196*_t1831 + _t1196*_t1837 + _t1197*_t885 + _t1197*_t890 + _t1200*_t241 + _t125*_t1832 + _t1255*_t1768 + _t1263*_t1769 + _t1264*_t877 - _t1564*_t1829 + _t1564*_t1838 - _t1567*_t1829 + _t1567*_t1838 + _t1743*_t896 + _t1748*_t896 + _t1785 + (0.3e1 / 0.2e1)*_t1828 + _t1829*_t1839 - _t1830*_t887 - _t1830*_t891 + _t1834*_t620 + _t1835*_t899 + _t1836*_t887 + _t1836*_t891 + (0.3e1 / 0.4e1)*_t1840 + _t1842 + _t248*_t309*_t38 + _t297*_t596 - _t297*_t597 - _t32*((0.4e1 / 0.3e1)*_t102*_t189*_t88 - _t1188*_t196 - _t1189*_t474 - _t1257*_t280 + (0.2e1 / 0.3e1)*_t189*_t255*_t82 + (0.2e1 / 0.3e1)*_t189*_t280*_t37 - _t275*_t465 + (0.2e1 / 0.3e1)*_t38*_t843 - _t595*_t853 - _t83*_t851 - _t840) + _t460*(-_t903 + _t905) + _t594*_t867 - _t597*_t917) - _t491*(-_t1028*_t594 - _t1515*_t255 + (0.1e1 / 0.4e1)*_t161*_t31*_t38*_t442 - _t1832*_t44 + (0.1e1 / 0.8e1)*_t193*_t31*_t356*_t38 + (0.1e1 / 0.8e1)*_t220*_t255*_t31*_t38 + (0.1e1 / 0.8e1)*_t31*_t37*_t38*_t942 + (0.1e1 / 0.8e1)*_t31*_t38*_t41*_t843 - _t482*_t941 - _t769 - _t946) - _t622*_t970 - _t622*_t971 - _t623*_t964);
  const double d4F_dna_dnb2_dgaa = _t1278 + _t1767 + _t978*(-_t1044*_t1693 - _t1044*_t1700 - _t1157*_t965 - _t1157*_t967 - _t1164*_t1864 - _t1164*_t1865 + _t1230*_t567 + _t1231*_t567 + _t1232*_t567 - _t1236*_t1276 + _t1275*_t580 + _t1277*_t573 + _t1277*_t575 + _t1277*_t577 - _t1277*_t757 - _t1615*_t568 - _t1693*_t379 - _t1700*_t379 + _t1704*_t1869 - _t1789*_t615 + _t1790*_t614 + _t1791*_t614 - _t1803*_t615 - _t1804*_t615 - _t1805*_t965 - _t1805*_t967 - _t1806*_t614 + _t1809*_t570 + _t1809*_t574 + _t1814 + _t1852*_t615 - 0.1e1 / 0.3e1*_t1861 - _t1862*_t570 - _t1862*_t574 - _t1863*_t369 - _t1863*_t373 - _t1866*_t229 - _t1867*_t570 - _t1867*_t574 - _t1868*_t953 - _t1868*_t955 - _t1869*_t803 - _t229*_t961 + _t239*(-_t1130*_t611 - _t1137*_t885 - _t1137*_t890 - _t1138*_t1772 + _t1138*_t1780 - _t1139*_t1772 + _t1139*_t1780 + _t1142*_t1776 + _t1143*_t885 + _t1143*_t890 + _t1146*_t228 + _t1235*_t1855 + _t1237*_t691 - _t1239*_t1272 - _t1241*_t1858 + _t1243*_t1857 + _t1244*_t877 + _t1245*_t1272 - _t1245*_t1273 + _t125*_t1859 + _t1268*_t552 - _t1565*_t1773 + _t1565*_t1779 - _t1568*_t1773 + _t1568*_t1779 - _t1674*_t887 - _t1674*_t891 + _t1678*_t887 + _t1678*_t891 + (0.3e1 / 0.2e1)*_t1771 + _t1773*_t1784 + _t1777*_t1778 + (0.3e1 / 0.4e1)*_t1782 + _t1788 + _t1834*_t553 + _t1856*_t896 + _t1860 + _t24*_t521*_t554 + _t297*_t611 - _t297*_t612 - _t32*(-_t104*_t511 - _t1268*_t99 - _t1269*_t473 + (0.4e1 / 0.3e1)*_t188*_t197*_t89 + (0.2e1 / 0.3e1)*_t23*_t510*_t89 + (0.2e1 / 0.3e1)*_t24*_t980 - _t463*_t508 + (0.2e1 / 0.3e1)*_t495*_t79*_t89 - _t550*_t992 - _t80*_t990 - _t979) + _t460*(-_t1013 + _t1016) - _t612*_t917) - _t491*(-_t1032 - _t1150*_t773 - _t1233 - _t157*_t495*_t89 + (0.1e1 / 0.8e1)*_t162*_t24*_t31*_t495 - _t1859*_t44 + (0.1e1 / 0.12e2)*_t188*_t24*_t27*_t31*_t95 + (0.1e1 / 0.4e1)*_t221*_t24*_t31*_t439 + (0.1e1 / 0.8e1)*_t24*_t30*_t31*_t980 + (0.1e1 / 0.8e1)*_t24*_t31*_t537*_t94 - _t480*_t949 - _t769) - _t567*_t970 - _t567*_t971 - _t568*_t964);
  const double d4F_dna_dnb2_dgab = _t1280 + _t1815 + _t978*(-_t1180*_t1871 - _t1180*_t1872 - _t1183*_t369 - _t1183*_t373 + _t1230*_t584 + _t1231*_t584 + _t1232*_t584 + _t1279*_t580 + _t1704*_t1874 - 0.70e2*_t1729 - 0.14e2 / 0.27e2*_t1732 + _t1790*_t617 + _t1791*_t617 - _t1806*_t617 - 0.140e3*_t1817 - 0.28e2 / 0.27e2*_t1822 + _t1826 - _t1870*_t570 - _t1870*_t574 - _t1871*_t378 - _t1872*_t378 - 0.1e1 / 0.3e1*_t1873 - _t1874*_t803 + _t239*(-_t1816 + (0.16e2 / 0.3e1)*_t514*_t69 - _t863 - 0.352e3 / 0.9e1*_t864 - 0.2e1*_t996) - _t584*_t970 - _t584*_t971);
  const double d4F_dna_dnb2_dgbb = _t1287 + _t1827 + _t978*(-_t1044*_t1754 - _t1044*_t1758 - _t1210*_t965 - _t1210*_t967 - _t1217*_t1864 - _t1217*_t1865 + _t1230*_t605 + _t1231*_t605 + _t1232*_t605 - _t1256*_t1276 + _t1285*_t580 + _t1286*_t573 + _t1286*_t575 + _t1286*_t577 - _t1286*_t757 - _t1615*_t606 + _t1704*_t1883 - _t1754*_t379 - _t1758*_t379 - _t1789*_t623 + _t1790*_t622 + _t1791*_t622 - _t1803*_t623 - _t1804*_t623 - _t1806*_t622 - _t1848*_t965 - _t1848*_t967 + _t1851*_t570 + _t1851*_t574 + _t1852*_t623 + _t1854 - _t1866*_t242 - 0.1e1 / 0.3e1*_t1878 - _t1879*_t570 - _t1879*_t574 - _t1880*_t369 - _t1880*_t373 - _t1881*_t570 - _t1881*_t574 - _t1882*_t953 - _t1882*_t955 - _t1883*_t803 + _t239*(-_t1190*_t619 - _t1191*_t620 - _t1194*_t887 - _t1194*_t891 - _t1195*_t1829 + _t1195*_t1838 - _t1196*_t1829 + _t1196*_t1838 + _t1197*_t887 + _t1197*_t891 + _t1200*_t596 + _t125*_t1877 + _t1255*_t1855 + _t1263*_t1857 + _t1281 + _t1282 + _t1283*_t444 + _t1283*_t552 - _t1284*_t444 + _t1284*_t554 - _t1284*_t886 - _t1564*_t1831 + _t1564*_t1837 - _t1567*_t1831 + _t1567*_t1837 + _t1748*_t899 + _t1775*_t620 + (0.3e1 / 0.4e1)*_t1828 - _t1830*_t885 - _t1830*_t890 + _t1831*_t1839 + _t1833*_t246 + _t1835*_t896 + _t1836*_t885 + _t1836*_t890 + (0.3e1 / 0.2e1)*_t1840 + _t1842 + _t1860 - 0.1e1 / 0.4e1*_t1876 - _t32*((0.4e1 / 0.3e1)*_t102*_t189*_t193 - _t103*_t512 - _t1875*_t985 + (0.4e1 / 0.3e1)*_t189*_t195*_t88 + (0.4e1 / 0.3e1)*_t189*_t37*_t474 + (0.4e1 / 0.3e1)*_t189*_t442*_t82 - _t199*_t847 + (0.2e1 / 0.3e1)*_t38*_t984 - _t465*_t509 + (0.176e3 / 0.27e2)*_t496*_t88 - _t504*_t594 - _t595*_t989 - _t83*_t993 - _t982 - _t988) + _t460*(_t1014 - _t1017 + _t1020) + _t619*_t914 - _t620*_t914) - _t242*_t961 - _t491*(-_t1028*_t199 + _t1029 - _t1031*_t482 + _t1034 - _t1038 + _t1039*_t465 + _t1203*_t773 + _t1254 - _t1599*_t442 + _t164*_t512 + _t1756 + _t1875*_t533 - _t1877*_t44 + _t42*_t993 + _t543*_t594) - _t605*_t970 - _t605*_t971 - _t606*_t964);
  const double d4F_dnb3_dgaa = 0.3e1*_t1278 + _t978*(-_t1106*_t1277 - _t1123*_t1892 - _t1124*_t1892 - _t1157*_t766 - _t1157*_t793 - _t1157*_t796 - _t1164*_t1890 + _t1226*_t1801 + _t1229*_t1801 + _t1275*_t1702 + _t1277*_t1698 - _t1521*_t614 + _t1684*_t614 + _t1686*_t614 - _t1687*_t570 - _t1687*_t574 + _t1694*_t1891 + _t1696*_t1891 - _t1699*_t615 - _t1703*_t614 + _t1705*_t614 + _t1725 - _t1805*_t766 - _t1805*_t793 - _t1805*_t796 - _t1861 + _t1889*_t615 + _t239*(_t1052*_t232*_t552 + _t1093*_t232*_t554 + _t1137*_t1489 - _t1137*_t679 - _t1137*_t683 + _t1143*_t679 + _t1143*_t683 + _t1272*_t692 + _t1273*_t687 - _t1459*_t1885 - _t1464*_t612 + _t1489*_t1886 - _t1671*_t611 + _t1677*_t612 + _t1787 + _t1856*_t32 - _t1858*_t703 - _t1858*_t707 + _t1885*_t707 - _t1886*_t679 - _t1886*_t683 + _t1887*_t679 + _t1887*_t683 + _t1888 - _t32*((0.2e1 / 0.3e1)*_t1052*_t24 - _t1063*_t1268 - _t1065*_t610 - _t1069*_t550 - _t1884*_t80) + _t611*_t681 - _t612*_t681) - _t491*(_t1110*_t610 + _t1111*_t1268 + _t1112*_t1150 + _t1756 + _t1884*_t33 - _t1884*_t44));
  const double d4F_dnb3_dgab = 0.3e1*_t1280 + _t978*(-_t1180*_t1894 + _t1279*_t1702 - _t1521*_t617 + _t1684*_t617 + _t1686*_t617 - _t1703*_t617 + _t1705*_t617 + _t1741 - 0.210e3*_t1817 - 0.14e2 / 0.9e1*_t1822 - _t1873 - _t1893*_t570 - _t1893*_t574 - _t1894*_t378 + _t239*(-0.2e1*_t1074 - _t1726 + 0.16e2*_t514*_t69 - 0.176e3 / 0.3e1*_t864));
  const double d4F_dnb3_dgbb = 0.3e1*_t1287 + _t978*(-_t1106*_t1286 - _t1123*_t1901 - _t1124*_t1901 - _t1210*_t766 - _t1210*_t793 - _t1210*_t796 - _t1217*_t1890 + _t1226*_t1846 + _t1229*_t1846 + _t1285*_t1702 + _t1286*_t1698 - _t1521*_t622 + _t1684*_t622 + _t1686*_t622 + _t1694*_t1900 + _t1696*_t1900 - _t1699*_t623 - _t1703*_t622 + _t1705*_t622 - _t1752*_t570 - _t1752*_t574 + _t1765 - _t1848*_t766 - _t1848*_t793 - _t1848*_t796 - _t1878 + _t1889*_t623 + _t239*(-_t1086*_t1284 + _t125*_t1898 + _t1283*_t1633 + _t1283*_t716 + _t1284*_t1632 - _t1284*_t716 - _t1464*_t1896 + _t1481*_t620 + _t1489*_t1830 + _t1489*_t1897 - _t1671*_t1895 - _t1830*_t679 - _t1830*_t683 + _t1835*_t32 + _t1836*_t679 + _t1836*_t683 + _t1841 - 0.3e1 / 0.4e1*_t1876 + _t1888 + _t1895*_t681 - _t1896*_t681 - _t1897*_t679 - _t1897*_t683 + _t1899*_t679 + _t1899*_t683 - _t32*((0.308e3 / 0.27e2)*_t1053*_t37*_t82 - _t1055 - _t1056 - _t1059 - _t1060*_t595 + (0.2e1 / 0.3e1)*_t1062*_t38 - _t1064*_t199 - _t1068 - _t1070*_t512 - _t1071*_t83 + 0.4e1*_t189*_t193*_t195 + 0.2e1*_t189*_t37*_t503 + 0.2e1*_t189*_t501*_t82 + (0.176e3 / 0.9e1)*_t193*_t496) + _t460*(-_t1095 + _t1097 - _t1098 + _t1100)) - _t491*((0.1e1 / 0.8e1)*_t1062*_t31*_t38*_t41 - _t1108 + (0.1e1 / 0.8e1)*_t1109*_t31*_t37*_t38 - _t1114 - 0.2e1*_t1116 - _t1119*_t189 - _t1898*_t44 + (0.3e1 / 0.8e1)*_t193*_t31*_t38*_t542 + (0.11e2 / 0.3e1)*_t193*_t31*_t41*_t496 + (0.11e2 / 0.3e1)*_t220*_t31*_t37*_t496 + (0.3e1 / 0.8e1)*_t220*_t31*_t38*_t501 - _t769));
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
