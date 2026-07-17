/*
  Generated from python/gga_exc/gga_c_lypr.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_lypr
*/

#ifndef _GGA_C_LYPR_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void lyp_omega(const xc_func_type *p, double rr, double *out) {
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

GPU_DEVICE_FUNCTION static inline void lyp_delta(const xc_func_type *p, double rr, double *out) {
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

GPU_DEVICE_FUNCTION static inline void lyp_t1(const xc_func_type *p, double rr, double z, double *out) {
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

GPU_DEVICE_FUNCTION static inline void lyp_t2(const xc_func_type *p, double rr, double z, double xt2, double *out) {

  double _hc0[5];
  lyp_delta(p, rr, _hc0);
  const double _t1 = 0.1e1 - z;
  const double _t2 = z + 0.1e1;
  const double _t3 = 0.47e2 / 0.72e2 - 0.7e1 / 0.72e2*_hc0[0];
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4 - 0.2e1 / 0.3e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t1*_t3 - _t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (0.7e1 / 0.36e2)*_hc0[0] - 0.47e2 / 0.36e2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = (0.7e1 / 0.72e2)*_hc0[1];
  const double _t9 = _t2*_t8;
  const double _t10 = _t1*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _t1*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = (0.7e1 / 0.36e2)*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = (0.7e1 / 0.72e2)*_hc0[2];
  const double _t14 = _t13*_t2;
  const double _t15 = _t1*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = _t1*_t13;
  const double _t17 = (0.7e1 / 0.72e2)*_hc0[3]*_t2;
  const double _t18 = _t1*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t19 = (0.7e1 / 0.72e2)*_t1*xt2;
#endif

  const double f = -_t5*xt2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt2 = -_t5;
  out[1] = df_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt22 = 0;
  out[2] = d2f_dxt22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt23 = 0;
  out[3] = d3f_dxt23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt24 = 0;
  out[4] = d4f_dxt24;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t6*xt2;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt2 = -_t6;
  out[6] = d2f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt22 = 0;
  out[7] = d3f_dz_dxt22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt23 = 0;
  out[8] = d4f_dz_dxt23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t7*xt2;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt2 = -_t7;
  out[10] = d3f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt22 = 0;
  out[11] = d4f_dz2_dxt22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxt2 = 0;
  out[13] = d4f_dz3_dxt2;
  const double d4f_dz4 = 0;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = _t10*xt2;
  out[15] = df_drr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxt2 = _t10;
  out[16] = d2f_drr_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxt22 = 0;
  out[17] = d3f_drr_dxt22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxt23 = 0;
  out[18] = d4f_drr_dxt23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dz = _t11*xt2 - _t9*xt2;
  out[19] = d2f_drr_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxt2 = _t11 - _t9;
  out[20] = d3f_drr_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxt22 = 0;
  out[21] = d4f_drr_dz_dxt22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz2 = -_t12*xt2;
  out[22] = d3f_drr_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz2_dxt2 = -_t12;
  out[23] = d4f_drr_dz2_dxt2;
  const double d4f_drr_dz3 = 0;
  out[24] = d4f_drr_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr2 = _t15*xt2;
  out[25] = d2f_drr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxt2 = _t15;
  out[26] = d3f_drr2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxt22 = 0;
  out[27] = d4f_drr2_dxt22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dz = -_t14*xt2 + _t16*xt2;
  out[28] = d3f_drr2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dz_dxt2 = -_t14 + _t16;
  out[29] = d4f_drr2_dz_dxt2;
  const double d4f_drr2_dz2 = -0.7e1 / 0.36e2*_hc0[2]*xt2;
  out[30] = d4f_drr2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr3 = _t18*xt2;
  out[31] = d3f_drr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr3_dxt2 = _t18;
  out[32] = d4f_drr3_dxt2;
  const double d4f_drr3_dz = _hc0[3]*_t19 - _t17*xt2;
  out[33] = d4f_drr3_dz;
  const double d4f_drr4 = _hc0[4]*_t19*_t2;
  out[34] = d4f_drr4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lyp_t3(const xc_func_type *p, double z, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.8e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.8e1 / 0.3e1, _hc1);
  const double _t1 = z + 0.1e1;
  const double _t2 = 0.1e1 - z;
  const double _t3 = _hc0[0] + _hc1[0] + 0.2e1;
  const double _t4 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t5 = (M_PI * M_CBRTPI);
  const double _t6 = _t4*_t5;
  const double _t7 = (0.3e1 / 0.20e2)*_t2*_t3*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _hc0[5] - _hc1[5];
  const double _t9 = _t6*_t8;
  const double _t10 = (0.3e1 / 0.20e2)*_t1;
  const double _t11 = _t10*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _hc0[9] + _hc1[9];
  const double _t13 = _t12*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _hc0[12] - _hc1[12];
  const double _t15 = _t2*_t6;
  const double _t16 = _t10*_t15;
#endif

  const double f = -_t1*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.3e1 / 0.20e2)*_t1*_t3*_t4*_t5 - _t11*_t9 - _t7;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.3e1 / 0.10e2)*_t1*_t4*_t5*_t8 - _t11*_t13 - 0.3e1 / 0.10e2*_t2*_t9 + (0.3e1 / 0.10e2)*_t3*_t4*_t5;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.9e1 / 0.20e2)*_t1*_t12*_t4*_t5 - 0.9e1 / 0.20e2*_t13*_t2 - _t14*_t16 + (0.9e1 / 0.10e2)*_t4*_t5*_t8;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.3e1 / 0.5e1)*_t1*_t14*_t4*_t5 + (0.9e1 / 0.5e1)*_t12*_t4*_t5 - 0.3e1 / 0.5e1*_t14*_t15 - _t16*(_hc0[14] + _hc1[14]);
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lyp_t4(const xc_func_type *p, double rr, double z, double xs02, double xs12, double *out) {

  double _hc0[5];
  lyp_delta(p, rr, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, z, 0.8e1 / 0.3e1, _hc1);
  double _hc2[15];
  opz_pow_n_m1(p, -z, 0.8e1 / 0.3e1, _hc2);
  const double _t1 = 0.1e1 - z;
  const double _t2 = M_CBRT2;
  const double _t3 = 0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0];
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.32e2)*_t4;
  const double _t6 = _hc1[0] + 0.1e1;
  const double _t7 = _hc2[0] + 0.1e1;
  const double _t8 = _t6*xs02 + _t7*xs12;
  const double _t9 = z + 0.1e1;
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t1*_t5;
  const double _t13 = _t12*_t6;
  const double _t14 = _hc1[5]*xs02 - _hc2[5]*xs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = _t5*_t9;
  const double _t16 = _t12*_t9;
  const double _t17 = (0.1e1 / 0.16e2)*_t4;
  const double _t18 = _t14*_t17;
  const double _t19 = _hc1[9]*xs02 + _hc2[9]*xs12;
  const double _t20 = _t19*_t4;
  const double _t21 = _t1*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = _hc1[5]*_t17;
  const double _t23 = _hc1[9]*_t9;
  const double _t24 = (0.3e1 / 0.16e2)*_t4;
  const double _t25 = (0.3e1 / 0.32e2)*_t20;
  const double _t26 = _hc1[12]*xs02 - _hc2[12]*xs12;
  const double _t27 = _t26*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t28 = (0.3e1 / 0.32e2)*_t4;
  const double _t29 = _hc2[9]*_t9;
  const double _t30 = (0.1e1 / 0.8e1)*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = _hc0[1]*_t2;
  const double _t32 = (0.1e1 / 0.576e3)*_t31;
  const double _t33 = _t1*_t32;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = _t33*_t7;
  const double _t35 = _t33*_t6;
  const double _t36 = (0.1e1 / 0.576e3)*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = _t33*_t9;
  const double _t38 = (0.1e1 / 0.288e3)*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t39 = _hc2[5]*_t38;
  const double _t40 = _t1*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t41 = _hc0[2]*_t2;
  const double _t42 = (0.1e1 / 0.576e3)*_t1*_t41*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = (0.1e1 / 0.576e3)*_t41;
  const double _t44 = _t43*_t7;
  const double _t45 = _t1*_t44;
  const double _t46 = _t1*_t43*_t6;
  const double _t47 = _t1*_t14;
  const double _t48 = _t43*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = _t21*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = _hc0[3]*_t2;
  const double _t51 = _t36*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = _t51*_t9;
#endif

  const double f = _t1*_t11;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs12 = _t12*_t7*_t9;
  out[1] = df_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs122 = 0;
  out[2] = d2f_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs123 = 0;
  out[3] = d3f_dxs123;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs124 = 0;
  out[4] = d4f_dxs124;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs02 = _t13*_t9;
  out[5] = df_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02_dxs12 = 0;
  out[6] = d2f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs122 = 0;
  out[7] = d3f_dxs02_dxs122;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs123 = 0;
  out[8] = d4f_dxs02_dxs123;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs022 = 0;
  out[9] = d2f_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs022_dxs12 = 0;
  out[10] = d3f_dxs022_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs022_dxs122 = 0;
  out[11] = d4f_dxs022_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs023 = 0;
  out[12] = d3f_dxs023;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs023_dxs12 = 0;
  out[13] = d4f_dxs023_dxs12;
  const double d4f_dxs024 = 0;
  out[14] = d4f_dxs024;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t11 + _t12*_t14*_t9 + _t12*_t8;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs12 = -_hc2[5]*_t16 + (0.1e1 / 0.32e2)*_t1*_t2*_t3*_t7 - _t15*_t7;
  out[16] = d2f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs122 = 0;
  out[17] = d3f_dz_dxs122;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs123 = 0;
  out[18] = d4f_dz_dxs123;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs02 = _hc1[5]*_t16 + _t13 - _t15*_t6;
  out[19] = d2f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02_dxs12 = 0;
  out[20] = d3f_dz_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs122 = 0;
  out[21] = d4f_dz_dxs02_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs022 = 0;
  out[22] = d3f_dz_dxs022;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs022_dxs12 = 0;
  out[23] = d4f_dz_dxs022_dxs12;
  const double d4f_dz_dxs023 = 0;
  out[24] = d4f_dz_dxs023;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t1*_t18 - _t17*_t8 - _t18*_t9 + (0.1e1 / 0.32e2)*_t20*_t21;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs12 = -_hc2[5]*_t1*_t17 + (0.1e1 / 0.16e2)*_hc2[5]*_t2*_t3*_t9 + (0.1e1 / 0.32e2)*_hc2[9]*_t1*_t2*_t3*_t9 - _t17*_t7;
  out[26] = d3f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs122 = 0;
  out[27] = d4f_dz2_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs02 = _t1*_t22 + _t12*_t23 - _t17*_t6 - _t22*_t9;
  out[28] = d3f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs02_dxs12 = 0;
  out[29] = d4f_dz2_dxs02_dxs12;
  const double d4f_dz2_dxs022 = 0;
  out[30] = d4f_dz2_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t1*_t25 + _t12*_t27 - _t14*_t24 - _t25*_t9;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs12 = -_hc2[12]*_t16 + (0.3e1 / 0.16e2)*_hc2[5]*_t2*_t3 + (0.3e1 / 0.32e2)*_hc2[9]*_t1*_t2*_t3 - _t28*_t29;
  out[32] = d4f_dz3_dxs12;
  const double d4f_dz3_dxs02 = _hc1[12]*_t16 - _hc1[5]*_t24 + _hc1[9]*_t1*_t28 - _t23*_t28;
  out[33] = d4f_dz3_dxs02;
  const double d4f_dz4 = _t1*_t26*_t30 + _t16*(_hc1[14]*xs02 + _hc2[14]*xs12) - 0.3e1 / 0.8e1*_t20 - _t27*_t30;
  out[34] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = -_t10*_t33;
  out[35] = df_drr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxs12 = -_t34*_t9;
  out[36] = d2f_drr_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxs122 = 0;
  out[37] = d3f_drr_dxs122;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs123 = 0;
  out[38] = d4f_drr_dxs123;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxs02 = -_t35*_t9;
  out[39] = d2f_drr_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxs02_dxs12 = 0;
  out[40] = d3f_drr_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs02_dxs122 = 0;
  out[41] = d4f_drr_dxs02_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxs022 = 0;
  out[42] = d3f_drr_dxs022;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs022_dxs12 = 0;
  out[43] = d4f_drr_dxs022_dxs12;
  const double d4f_drr_dxs023 = 0;
  out[44] = d4f_drr_dxs023;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dz = (0.1e1 / 0.576e3)*_hc0[1]*_t2*_t8*_t9 - _t14*_t31*_t36*_t9 - _t33*_t8;
  out[45] = d2f_drr_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxs12 = _hc2[5]*_t37 + _t32*_t7*_t9 - _t34;
  out[46] = d3f_drr_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxs122 = 0;
  out[47] = d4f_drr_dz_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxs02 = (0.1e1 / 0.576e3)*_hc0[1]*_t2*_t6*_t9 - _hc1[5]*_t37 - _t35;
  out[48] = d3f_drr_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxs02_dxs12 = 0;
  out[49] = d4f_drr_dz_dxs02_dxs12;
  const double d4f_drr_dz_dxs022 = 0;
  out[50] = d4f_drr_dz_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz2 = (0.1e1 / 0.288e3)*_hc0[1]*_t14*_t2*_t9 + (0.1e1 / 0.288e3)*_hc0[1]*_t2*_t8 - _t1*_t14*_t38 - _t19*_t33*_t9;
  out[51] = d3f_drr_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz2_dxs12 = _t1*_t39 - _t29*_t33 + _t38*_t7 - _t39*_t9;
  out[52] = d4f_drr_dz2_dxs12;
  const double d4f_drr_dz2_dxs02 = (0.1e1 / 0.288e3)*_hc0[1]*_hc1[5]*_t2*_t9 + (0.1e1 / 0.288e3)*_hc0[1]*_t2*_t6 - _hc1[5]*_t1*_t38 - _t23*_t33;
  out[53] = d4f_drr_dz2_dxs02;
  const double d4f_drr_dz3 = (0.1e1 / 0.96e2)*_hc0[1]*_t14*_t2 + (0.1e1 / 0.192e3)*_hc0[1]*_t19*_t2*_t9 - _t27*_t33 - 0.1e1 / 0.192e3*_t31*_t40;
  out[54] = d4f_drr_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr2 = -_t42*_t9;
  out[55] = d2f_drr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxs12 = -_t45*_t9;
  out[56] = d3f_drr2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxs122 = 0;
  out[57] = d4f_drr2_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxs02 = -_t46*_t9;
  out[58] = d3f_drr2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxs02_dxs12 = 0;
  out[59] = d4f_drr2_dxs02_dxs12;
  const double d4f_drr2_dxs022 = 0;
  out[60] = d4f_drr2_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dz = (0.1e1 / 0.576e3)*_hc0[2]*_t2*_t8*_t9 - _t42 - _t47*_t48;
  out[61] = d3f_drr2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dz_dxs12 = _hc2[5]*_t49 + _t44*_t9 - _t45;
  out[62] = d4f_drr2_dz_dxs12;
  const double d4f_drr2_dz_dxs02 = (0.1e1 / 0.576e3)*_hc0[2]*_t2*_t6*_t9 - _hc1[5]*_t49 - _t46;
  out[63] = d4f_drr2_dz_dxs02;
  const double d4f_drr2_dz2 = (0.1e1 / 0.288e3)*_hc0[2]*_t14*_t2*_t9 + (0.1e1 / 0.288e3)*_hc0[2]*_t2*_t8 - _t40*_t48 - 0.1e1 / 0.288e3*_t41*_t47;
  out[64] = d4f_drr2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr3 = -_t10*_t51;
  out[65] = d3f_drr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr3_dxs12 = -_t52*_t7;
  out[66] = d4f_drr3_dxs12;
  const double d4f_drr3_dxs02 = -_t52*_t6;
  out[67] = d4f_drr3_dxs02;
  const double d4f_drr3_dz = (0.1e1 / 0.576e3)*_hc0[3]*_t2*_t8*_t9 - 0.1e1 / 0.576e3*_t47*_t50*_t9 - _t51*_t8;
  out[68] = d4f_drr3_dz;
  const double d4f_drr4 = -_hc0[4]*_t10*_t2*_t36;
  out[69] = d4f_drr4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lyp_t5(const xc_func_type *p, double rr, double z, double xs02, double xs12, double *out) {

  double _hc0[5];
  lyp_delta(p, rr, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, z, 0.11e2 / 0.3e1, _hc1);
  double _hc2[15];
  opz_pow_n_m1(p, -z, 0.11e2 / 0.3e1, _hc2);
  const double _t1 = 0.1e1 - z;
  const double _t2 = z + 0.1e1;
  const double _t3 = _hc1[0] + 0.1e1;
  const double _t4 = _hc2[0] + 0.1e1;
  const double _t5 = _t3*xs02 + _t4*xs12;
  const double _t6 = M_CBRT2;
  const double _t7 = _hc0[0] - 0.11e2;
  const double _t8 = _t6*_t7;
  const double _t9 = (0.1e1 / 0.576e3)*_t8;
  const double _t10 = _t5*_t9;
  const double _t11 = _t10*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t2*_t4*_t9;
  const double _t13 = _t3*_t9;
  const double _t14 = _t13*_t2;
  const double _t15 = _hc1[5]*xs02 - _hc2[5]*xs12;
  const double _t16 = _t15*_t2;
  const double _t17 = _t1*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = _t17*_t2;
  const double _t19 = (0.1e1 / 0.288e3)*_t8;
  const double _t20 = _t15*_t19;
  const double _t21 = _hc1[9]*xs02 + _hc2[9]*xs12;
  const double _t22 = _t21*_t8;
  const double _t23 = (0.1e1 / 0.576e3)*_t2;
  const double _t24 = _t1*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = _hc1[5]*_t19;
  const double _t26 = _hc1[9]*_t2;
  const double _t27 = (0.1e1 / 0.96e2)*_t8;
  const double _t28 = (0.1e1 / 0.192e3)*_t22;
  const double _t29 = _hc1[12]*xs02 - _hc2[12]*xs12;
  const double _t30 = _t2*_t29;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = (0.1e1 / 0.192e3)*_t8;
  const double _t32 = (0.1e1 / 0.144e3)*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = _hc0[1]*_t6;
  const double _t34 = (0.1e1 / 0.576e3)*_t33;
  const double _t35 = _t34*_t5;
  const double _t36 = _t2*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = _t2*_t34*_t4;
  const double _t38 = _t3*_t34;
  const double _t39 = _t2*_t38;
  const double _t40 = _t15*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _t1*_t34;
  const double _t42 = _t2*_t41;
  const double _t43 = (0.1e1 / 0.288e3)*_t33;
  const double _t44 = _t15*_t43;
  const double _t45 = _t2*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = _hc1[5]*_t43;
  const double _t47 = (0.1e1 / 0.192e3)*_t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t48 = _hc0[2]*_t6;
  const double _t49 = _t48*_t5;
  const double _t50 = (0.1e1 / 0.576e3)*_t49;
  const double _t51 = _t2*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = (0.1e1 / 0.576e3)*_t48;
  const double _t53 = _t2*_t4*_t52;
  const double _t54 = _t3*_t52;
  const double _t55 = _t2*_t54;
  const double _t56 = _t1*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = _t2*_t56;
  const double _t58 = (0.1e1 / 0.288e3)*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = _hc0[3]*_t6;
  const double _t60 = _t5*_t59;
  const double _t61 = _t23*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t62 = _t24*_t59;
  const double _t63 = (0.1e1 / 0.576e3)*_t1;
#endif

  const double f = _t1*_t11;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs12 = _t1*_t12;
  out[1] = df_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs122 = 0;
  out[2] = d2f_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs123 = 0;
  out[3] = d3f_dxs123;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs124 = 0;
  out[4] = d4f_dxs124;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs02 = _t1*_t14;
  out[5] = df_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02_dxs12 = 0;
  out[6] = d2f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs122 = 0;
  out[7] = d3f_dxs02_dxs122;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs123 = 0;
  out[8] = d4f_dxs02_dxs123;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs022 = 0;
  out[9] = d2f_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs022_dxs12 = 0;
  out[10] = d3f_dxs022_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs022_dxs122 = 0;
  out[11] = d4f_dxs022_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs023 = 0;
  out[12] = d3f_dxs023;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs023_dxs12 = 0;
  out[13] = d4f_dxs023_dxs12;
  const double d4f_dxs024 = 0;
  out[14] = d4f_dxs024;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t1*_t10 - _t11 + _t16*_t17;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs12 = -_hc2[5]*_t18 + (0.1e1 / 0.576e3)*_t1*_t4*_t6*_t7 - _t12;
  out[16] = d2f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs122 = 0;
  out[17] = d3f_dz_dxs122;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs123 = 0;
  out[18] = d4f_dz_dxs123;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs02 = _hc1[5]*_t18 + _t1*_t13 - _t14;
  out[19] = d2f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02_dxs12 = 0;
  out[20] = d3f_dz_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs122 = 0;
  out[21] = d4f_dz_dxs02_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs022 = 0;
  out[22] = d3f_dz_dxs022;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs022_dxs12 = 0;
  out[23] = d4f_dz_dxs022_dxs12;
  const double d4f_dz_dxs023 = 0;
  out[24] = d4f_dz_dxs023;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t1*_t20 - _t19*_t5 - _t2*_t20 + _t22*_t24;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs12 = -_hc2[5]*_t1*_t19 + (0.1e1 / 0.288e3)*_hc2[5]*_t2*_t6*_t7 + (0.1e1 / 0.576e3)*_hc2[9]*_t1*_t2*_t6*_t7 - _t19*_t4;
  out[26] = d3f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs122 = 0;
  out[27] = d4f_dz2_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs02 = _t1*_t25 + _t17*_t26 - _t19*_t3 - _t2*_t25;
  out[28] = d3f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs02_dxs12 = 0;
  out[29] = d4f_dz2_dxs02_dxs12;
  const double d4f_dz2_dxs022 = 0;
  out[30] = d4f_dz2_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t1*_t28 - _t15*_t27 + _t17*_t30 - _t2*_t28;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs12 = -_hc2[12]*_t18 + (0.1e1 / 0.96e2)*_hc2[5]*_t6*_t7 + (0.1e1 / 0.192e3)*_hc2[9]*_t1*_t6*_t7 - _hc2[9]*_t2*_t31;
  out[32] = d4f_dz3_dxs12;
  const double d4f_dz3_dxs02 = _hc1[12]*_t18 - _hc1[5]*_t27 + _hc1[9]*_t1*_t31 - _t26*_t31;
  out[33] = d4f_dz3_dxs02;
  const double d4f_dz4 = _t1*_t29*_t32 + _t18*(_hc1[14]*xs02 + _hc2[14]*xs12) - 0.1e1 / 0.48e2*_t22 - _t30*_t32;
  out[34] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = _t1*_t36;
  out[35] = df_drr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxs12 = _t1*_t37;
  out[36] = d2f_drr_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxs122 = 0;
  out[37] = d3f_drr_dxs122;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs123 = 0;
  out[38] = d4f_drr_dxs123;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxs02 = _t1*_t39;
  out[39] = d2f_drr_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxs02_dxs12 = 0;
  out[40] = d3f_drr_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs02_dxs122 = 0;
  out[41] = d4f_drr_dxs02_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxs022 = 0;
  out[42] = d3f_drr_dxs022;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs022_dxs12 = 0;
  out[43] = d4f_drr_dxs022_dxs12;
  const double d4f_drr_dxs023 = 0;
  out[44] = d4f_drr_dxs023;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dz = _t1*_t35 + _t24*_t40 - _t36;
  out[45] = d2f_drr_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxs12 = (0.1e1 / 0.576e3)*_hc0[1]*_t1*_t4*_t6 - _hc2[5]*_t42 - _t37;
  out[46] = d3f_drr_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxs122 = 0;
  out[47] = d4f_drr_dz_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxs02 = _hc1[5]*_t42 + _t1*_t38 - _t39;
  out[48] = d3f_drr_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxs02_dxs12 = 0;
  out[49] = d4f_drr_dz_dxs02_dxs12;
  const double d4f_drr_dz_dxs022 = 0;
  out[50] = d4f_drr_dz_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz2 = _t1*_t44 - _t2*_t44 + _t41*_t45 - _t43*_t5;
  out[51] = d3f_drr_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz2_dxs12 = (0.1e1 / 0.288e3)*_hc0[1]*_hc2[5]*_t2*_t6 + (0.1e1 / 0.576e3)*_hc0[1]*_hc2[9]*_t1*_t2*_t6 - _hc2[5]*_t1*_t43 - _t4*_t43;
  out[52] = d4f_drr_dz2_dxs12;
  const double d4f_drr_dz2_dxs02 = _t1*_t46 - _t2*_t46 + _t26*_t41 - _t3*_t43;
  out[53] = d4f_drr_dz2_dxs02;
  const double d4f_drr_dz3 = _t1*_t21*_t47 + _t30*_t41 - 0.1e1 / 0.96e2*_t40 - _t45*_t47;
  out[54] = d4f_drr_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr2 = _t1*_t51;
  out[55] = d2f_drr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxs12 = _t1*_t53;
  out[56] = d3f_drr2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxs122 = 0;
  out[57] = d4f_drr2_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxs02 = _t1*_t55;
  out[58] = d3f_drr2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxs02_dxs12 = 0;
  out[59] = d4f_drr2_dxs02_dxs12;
  const double d4f_drr2_dxs022 = 0;
  out[60] = d4f_drr2_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dz = _t1*_t50 + _t16*_t56 - _t51;
  out[61] = d3f_drr2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dz_dxs12 = (0.1e1 / 0.576e3)*_hc0[2]*_t1*_t4*_t6 - _hc2[5]*_t57 - _t53;
  out[62] = d4f_drr2_dz_dxs12;
  const double d4f_drr2_dz_dxs02 = _hc1[5]*_t57 + _t1*_t54 - _t55;
  out[63] = d4f_drr2_dz_dxs02;
  const double d4f_drr2_dz2 = _t1*_t15*_t58 - _t16*_t58 + _t45*_t56 - 0.1e1 / 0.288e3*_t49;
  out[64] = d4f_drr2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr3 = _t1*_t61;
  out[65] = d3f_drr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr3_dxs12 = _t4*_t62;
  out[66] = d4f_drr3_dxs12;
  const double d4f_drr3_dxs02 = _t3*_t62;
  out[67] = d4f_drr3_dxs02;
  const double d4f_drr3_dz = _t16*_t59*_t63 + _t60*_t63 - _t61;
  out[68] = d4f_drr3_dz;
  const double d4f_drr4 = _hc0[4]*_t24*_t5*_t6;
  out[69] = d4f_drr4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lyp_t6(const xc_func_type *p, double z, double xs02, double xs12, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.8e1 / 0.3e1, _hc0);
  const double _t1 = -z;
  const double _t2 = _hc0[0] + 0.1e1;
  const double _t9 = (0.1e1 / 0.8e1)*M_CBRT2;
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = (0.1e1 / 0.4e1)*_t2;
  const double _t14 = (0.2e1 / 0.3e1)*_hc0[9];
#endif
  double _hc1[15];
  opz_pow_n_m1(p, _t1, 0.8e1 / 0.3e1, _hc1);
  double _hc2[15];
  opz_pow_n_m1(p, _t1, 0.2e1, _hc2);
  double _hc3[15];
  opz_pow_n_m1(p, z, 0.2e1, _hc3);
  const double _t3 = _hc1[0] + 0.1e1;
  const double _t4 = (0.1e1 / 0.4e1)*_hc2[0] + 0.1e1 / 0.4e1;
  const double _t5 = _t2*_t4;
  const double _t6 = _hc3[0] + 0.1e1;
  const double _t7 = (0.1e1 / 0.4e1)*_t3;
  const double _t8 = _t6*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.2e1 / 0.3e1)*_hc1[5];
  const double _t11 = _hc0[5]*_t4;
  const double _t12 = _hc3[5]*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = (0.2e1 / 0.3e1)*_hc1[9];
  const double _t16 = (0.1e1 / 0.2e1)*_hc0[5]*_hc2[5];
  const double _t17 = (0.1e1 / 0.2e1)*_hc1[5]*_hc3[5];
  const double _t18 = _hc0[9]*_t4;
  const double _t19 = (0.1e1 / 0.4e1)*_t6;
  const double _t20 = _hc1[9]*_t19;
  const double _t21 = _hc2[9]*_t13;
  const double _t22 = _hc3[9]*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = (0.2e1 / 0.3e1)*_hc1[12];
  const double _t24 = (0.3e1 / 0.4e1)*_hc0[5]*_hc2[9];
  const double _t25 = (0.3e1 / 0.4e1)*_hc1[9]*_hc3[5];
  const double _t26 = _hc0[12]*_t4;
  const double _t27 = _hc3[12]*_t7;
#endif

  const double f = -_t9*((0.2e1 / 0.3e1)*_t2*xs02 + (0.2e1 / 0.3e1)*_t3*xs12 - _t5*xs02 - _t8*xs12);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs12 = -_t9*((0.2e1 / 0.3e1)*_hc1[0] - _t8 + 0.2e1 / 0.3e1);
  out[1] = df_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs122 = 0;
  out[2] = d2f_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs123 = 0;
  out[3] = d3f_dxs123;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs124 = 0;
  out[4] = d4f_dxs124;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs02 = -_t9*((0.2e1 / 0.3e1)*_hc0[0] - _t5 + 0.2e1 / 0.3e1);
  out[5] = df_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02_dxs12 = 0;
  out[6] = d2f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs122 = 0;
  out[7] = d3f_dxs02_dxs122;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs123 = 0;
  out[8] = d4f_dxs02_dxs123;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs022 = 0;
  out[9] = d2f_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs022_dxs12 = 0;
  out[10] = d3f_dxs022_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs022_dxs122 = 0;
  out[11] = d4f_dxs022_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs023 = 0;
  out[12] = d3f_dxs023;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs023_dxs12 = 0;
  out[13] = d4f_dxs023_dxs12;
  const double d4f_dxs024 = 0;
  out[14] = d4f_dxs024;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t9*((0.2e1 / 0.3e1)*_hc0[5]*xs02 + (0.1e1 / 0.4e1)*_hc1[5]*_t6*xs12 + (0.1e1 / 0.4e1)*_hc2[5]*_t2*xs02 - _t10*xs12 - _t11*xs02 - _t12*xs12);
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs12 = -_t9*((0.1e1 / 0.4e1)*_hc1[5]*_t6 - _t10 - _t12);
  out[16] = d2f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs122 = 0;
  out[17] = d3f_dz_dxs122;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs123 = 0;
  out[18] = d4f_dz_dxs123;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs02 = -_t9*((0.2e1 / 0.3e1)*_hc0[5] + _hc2[5]*_t13 - _t11);
  out[19] = d2f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02_dxs12 = 0;
  out[20] = d3f_dz_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs122 = 0;
  out[21] = d4f_dz_dxs02_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs022 = 0;
  out[22] = d3f_dz_dxs022;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs022_dxs12 = 0;
  out[23] = d4f_dz_dxs022_dxs12;
  const double d4f_dz_dxs023 = 0;
  out[24] = d4f_dz_dxs023;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t9*(_t14*xs02 + _t15*xs12 + _t16*xs02 + _t17*xs12 - _t18*xs02 - _t20*xs12 - _t21*xs02 - _t22*xs12);
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs12 = -_t9*(_t15 + _t17 - _t20 - _t22);
  out[26] = d3f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs122 = 0;
  out[27] = d4f_dz2_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs02 = -_t9*(_t14 + _t16 - _t18 - _t21);
  out[28] = d3f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs02_dxs12 = 0;
  out[29] = d4f_dz2_dxs02_dxs12;
  const double d4f_dz2_dxs022 = 0;
  out[30] = d4f_dz2_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_t9*((0.2e1 / 0.3e1)*_hc0[12]*xs02 + (0.3e1 / 0.4e1)*_hc0[9]*_hc2[5]*xs02 + (0.1e1 / 0.4e1)*_hc1[12]*_t6*xs12 + (0.3e1 / 0.4e1)*_hc1[5]*_hc3[9]*xs12 + (0.1e1 / 0.4e1)*_hc2[12]*_t2*xs02 - _t23*xs12 - _t24*xs02 - _t25*xs12 - _t26*xs02 - _t27*xs12);
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs12 = -_t9*((0.1e1 / 0.4e1)*_hc1[12]*_t6 + (0.3e1 / 0.4e1)*_hc1[5]*_hc3[9] - _t23 - _t25 - _t27);
  out[32] = d4f_dz3_dxs12;
  const double d4f_dz3_dxs02 = -_t9*((0.2e1 / 0.3e1)*_hc0[12] + (0.3e1 / 0.4e1)*_hc0[9]*_hc2[5] + _hc2[12]*_t13 - _t24 - _t26);
  out[33] = d4f_dz3_dxs02;
  const double d4f_dz4 = -_t9*(_hc0[12]*_hc2[5]*xs02 - _hc0[14]*_t4*xs02 + (0.2e1 / 0.3e1)*_hc0[14]*xs02 + _hc0[5]*_hc2[12]*xs02 - 0.3e1 / 0.2e1*_hc0[9]*_hc2[9]*xs02 + _hc1[12]*_hc3[5]*xs12 - _hc1[14]*_t19*xs12 + (0.2e1 / 0.3e1)*_hc1[14]*xs12 + _hc1[5]*_hc3[12]*xs12 - 0.3e1 / 0.2e1*_hc1[9]*_hc3[9]*xs12 - _hc2[14]*_t13*xs02 - _hc3[14]*_t7*xs12);
  out[34] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lypr_eta(const xc_func_type *p, double rr, double *out) {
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

GPU_DEVICE_FUNCTION static inline void lypr_t7(const xc_func_type *p, double rr, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.8e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.8e1 / 0.3e1, _hc1);
  const double _t1 = z + 0.1e1;
  const double _t2 = 0.1e1 - z;
  const double _t3 = (xt * xt);
  const double _t4 = (xs0 * xs0);
  const double _t5 = _hc0[0] + 0.1e1;
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / 0.6e1)*z;
  const double _t8 = _t7 + 0.7e1 / 0.6e1;
  const double _t9 = M_CBRT2;
  const double _t10 = (0.1e1 / 0.8e1)*_t9;
  const double _t11 = _t10*_t8;
  const double _t12 = (xs1 * xs1);
  const double _t13 = _hc1[0] + 0.1e1;
  const double _t14 = _t12*_t13;
  const double _t15 = 0.7e1 / 0.6e1 - _t7;
  const double _t16 = _t10*_t15;
  const double _t17 = _t14 + _t6;
  const double _t18 = (0.7e1 / 0.48e2)*_t9;
  const double _t19 = _t11*_t6 + _t14*_t16 - _t17*_t18 + (0.7e1 / 0.6e1)*_t3;
  const double _t20 = (0.1e1 / 0.4e1)*_t19*_t2;
  const double _t21 = _t20*rr;
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = (0.7e1 / 0.24e2)*_t9;
  const double _t23 = _t13*_t22;
  const double _t24 = (0.1e1 / 0.4e1)*_t9;
  const double _t25 = _t15*_t24;
  const double _t26 = _t13*_t25;
  const double _t27 = -_t23*xs1 + _t26*xs1;
  const double _t28 = (0.1e1 / 0.4e1)*_t2*_t27;
  const double _t29 = _t28*rr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = -_t23 + _t26;
  const double _t31 = (0.1e1 / 0.4e1)*_t2*_t30;
  const double _t32 = _t31*rr;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = _t22*_t5;
  const double _t34 = _t24*_t8;
  const double _t35 = _t34*_t5;
  const double _t36 = -_t33*xs0 + _t35*xs0;
  const double _t37 = (0.1e1 / 0.4e1)*_t2*_t36;
  const double _t38 = _t37*rr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = -_t33 + _t35;
  const double _t40 = (0.1e1 / 0.4e1)*_t2*_t39;
  const double _t41 = _t40*rr;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t42 = (0.7e1 / 0.12e2)*_t2*rr;
  const double _t43 = _hc1[5]*_t12;
  const double _t44 = _hc0[5]*_t4;
  const double _t45 = -_t43 + _t44;
  const double _t46 = (0.1e1 / 0.8e1)*_hc0[5]*_t4*_t8*_t9 - 0.1e1 / 0.48e2*_t14*_t9 - _t16*_t43 - _t18*_t45 + (0.1e1 / 0.48e2)*_t4*_t5*_t9;
  const double _t47 = (0.1e1 / 0.4e1)*_t1;
  const double _t48 = _t2*_t47;
  const double _t49 = _t46*_t48;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t50 = (0.1e1 / 0.24e2)*_t9;
  const double _t51 = _t13*_t50;
  const double _t52 = _hc1[5]*_t25;
  const double _t53 = (0.7e1 / 0.24e2)*_hc1[5]*_t9*xs1 - _t51*xs1 - _t52*xs1;
  const double _t54 = _t48*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = (0.7e1 / 0.24e2)*_hc1[5]*_t9 - _t51 - _t52;
  const double _t56 = _t48*_t55;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = _hc0[5]*_t22;
  const double _t58 = _t5*_t50;
  const double _t59 = _hc0[5]*_t34;
  const double _t60 = -_t57*xs0 + _t58*xs0 + _t59*xs0;
  const double _t61 = _t48*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t62 = -_t57 + _t58 + _t59;
  const double _t63 = _t48*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t64 = _hc0[9]*_t4;
  const double _t65 = _hc1[9]*_t12;
  const double _t66 = _t11*_t64 + _t16*_t65 - _t18*(_t64 + _t65) + _t43*_t50 + _t44*_t50;
  const double _t67 = _t66*rr;
  const double _t68 = (0.1e1 / 0.2e1)*rr;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = (0.1e1 / 0.12e2)*_t9;
  const double _t70 = _hc1[5]*_t69;
  const double _t71 = _hc1[9]*_t22;
  const double _t72 = _hc1[9]*_t25;
  const double _t73 = _t70*xs1 - _t71*xs1 + _t72*xs1;
  const double _t74 = _t2*_t73;
  const double _t75 = _t47*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = _t48*rr;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t77 = _hc0[5]*_t69;
  const double _t78 = _hc0[9]*_t22;
  const double _t79 = _hc0[9]*_t34;
  const double _t80 = _t77*xs0 - _t78*xs0 + _t79*xs0;
  const double _t81 = _t2*_t80;
  const double _t82 = _t47*_t81;
  const double _t83 = (0.7e1 / 0.6e1)*rr;
  const double _t84 = (0.1e1 / 0.16e2)*_t9;
  const double _t85 = _hc1[12]*_t12;
  const double _t86 = _hc0[12]*_t4;
  const double _t87 = (0.1e1 / 0.8e1)*_hc0[12]*_t4*_t8*_t9 + (0.1e1 / 0.16e2)*_hc0[9]*_t4*_t9 - _t16*_t85 - _t18*(-_t85 + _t86) - _t65*_t84;
  const double _t88 = _t87*rr;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = (0.3e1 / 0.4e1)*rr;
  const double _t90 = _hc0[12]*xs0;
  const double _t91 = _hc0[14]*_t4;
  const double _t92 = _hc1[14]*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t93 = (0.7e1 / 0.12e2)*_t2;
  const double _t94 = _t1*_t93;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t95 = (0.1e1 / 0.2e1)*_t46;
#endif

  const double f = -_t1*_t21;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t1*_t29;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = -_t1*_t32;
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
  const double df_dxs0 = -_t1*_t38;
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
  const double d2f_dxs02 = -_t1*_t41;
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
  const double df_dxt = -_t1*_t42*xt;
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
  const double d2f_dxt2 = -_t1*_t42;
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
  const double df_dz = (0.1e1 / 0.4e1)*_t1*_t19*rr - _t21 - _t49*rr;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = (0.1e1 / 0.4e1)*_t1*_t27*rr - _t29 - _t54*rr;
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = (0.1e1 / 0.4e1)*_t1*_t30*rr - _t32 - _t56*rr;
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = (0.1e1 / 0.4e1)*_t1*_t36*rr - _t38 - _t61*rr;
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
  const double d3f_dz_dxs02 = (0.1e1 / 0.4e1)*_t1*_t39*rr - _t41 - _t63*rr;
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = (0.7e1 / 0.12e2)*_t1*rr*xt - _t42*xt;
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
  const double d3f_dz_dxt2 = (0.7e1 / 0.12e2)*_t1*rr - _t42;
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
  const double d2f_dz2 = (0.1e1 / 0.2e1)*_t1*_t46*rr + (0.1e1 / 0.2e1)*_t19*rr - _t2*_t46*_t68 - _t48*_t67;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = (0.1e1 / 0.2e1)*_t1*_t53*rr - _t2*_t53*_t68 + (0.1e1 / 0.2e1)*_t27*rr - _t75*rr;
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = (0.1e1 / 0.2e1)*_t1*_t55*rr - _t2*_t55*_t68 + (0.1e1 / 0.2e1)*_t30*rr - _t76*(_t70 - _t71 + _t72);
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = (0.1e1 / 0.2e1)*_t1*_t60*rr - _t2*_t60*_t68 + (0.1e1 / 0.2e1)*_t36*rr - _t82*rr;
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = (0.1e1 / 0.2e1)*_t1*_t62*rr - _t2*_t62*_t68 + (0.1e1 / 0.2e1)*_t39*rr - _t76*(_t77 - _t78 + _t79);
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t83*xt;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _t83;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -0.1e1 / 0.4e1*_t1*_t2*_t88 + (0.3e1 / 0.4e1)*_t1*_t66*rr - 0.3e1 / 0.4e1*_t2*_t67 + (0.3e1 / 0.2e1)*_t46*rr;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = (0.3e1 / 0.4e1)*_t1*_t73*rr + (0.3e1 / 0.2e1)*_t53*rr - _t74*_t89 - _t76*(-_hc1[12]*_t25*xs1 + (0.7e1 / 0.24e2)*_hc1[12]*_t9*xs1 - _hc1[9]*_t10*xs1);
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = (0.3e1 / 0.4e1)*_t1*_t80*rr + (0.3e1 / 0.2e1)*_t60*rr - _t76*(_hc0[9]*_t10*xs0 - _t22*_t90 + _t34*_t90) - _t81*_t89;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = 0;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _t1*_t87*rr - _t2*_t88 + 0.3e1*_t66*rr - _t76*(_t11*_t91 + _t16*_t92 - _t18*(_t91 + _t92) + _t69*_t85 + _t69*_t86);
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = -_t1*_t20;
  out[70] = df_drr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxs1 = -_t1*_t28;
  out[71] = d2f_drr_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxs12 = -_t1*_t31;
  out[72] = d3f_drr_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs13 = 0;
  out[73] = d4f_drr_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxs0 = -_t1*_t37;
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
  const double d3f_drr_dxs02 = -_t1*_t40;
  out[77] = d3f_drr_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs02_dxs1 = 0;
  out[78] = d4f_drr_dxs02_dxs1;
  const double d4f_drr_dxs03 = 0;
  out[79] = d4f_drr_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxt = -_t94*xt;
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
  const double d3f_drr_dxt2 = -_t94;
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
  const double d2f_drr_dz = (0.1e1 / 0.4e1)*_t1*_t19 - _t20 - _t49;
  out[90] = d2f_drr_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxs1 = (0.1e1 / 0.4e1)*_t1*_t27 - _t28 - _t54;
  out[91] = d3f_drr_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxs12 = (0.1e1 / 0.4e1)*_t1*_t30 - _t31 - _t56;
  out[92] = d4f_drr_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxs0 = (0.1e1 / 0.4e1)*_t1*_t36 - _t37 - _t61;
  out[93] = d3f_drr_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxs0_dxs1 = 0;
  out[94] = d4f_drr_dz_dxs0_dxs1;
  const double d4f_drr_dz_dxs02 = (0.1e1 / 0.4e1)*_t1*_t39 - _t40 - _t63;
  out[95] = d4f_drr_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxt = (0.7e1 / 0.12e2)*_t1*xt - _t93*xt;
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
  const double d3f_drr_dz2 = _t1*_t95 + _t14*_t15*_t84 - 0.7e1 / 0.96e2*_t17*_t9 - _t2*_t95 + (0.7e1 / 0.12e2)*_t3 - _t48*_t66 + _t6*_t8*_t84;
  out[100] = d3f_drr_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz2_dxs1 = (0.1e1 / 0.2e1)*_t1*_t53 + (0.1e1 / 0.8e1)*_t13*_t15*_t9*xs1 - _t13*_t18*xs1 - 0.1e1 / 0.2e1*_t2*_t53 - _t75;
  out[101] = d4f_drr_dz2_dxs1;
  const double d4f_drr_dz2_dxs0 = (0.1e1 / 0.2e1)*_t1*_t60 - _t18*_t5*xs0 - 0.1e1 / 0.2e1*_t2*_t60 + (0.1e1 / 0.8e1)*_t5*_t8*_t9*xs0 - _t82;
  out[102] = d4f_drr_dz2_dxs0;
  const double d4f_drr_dz2_dxt = (0.7e1 / 0.6e1)*xt;
  out[103] = d4f_drr_dz2_dxt;
  const double d4f_drr_dz3 = (0.3e1 / 0.16e2)*_hc0[5]*_t4*_t8*_t9 + (0.3e1 / 0.4e1)*_t1*_t66 - 0.1e1 / 0.32e2*_t14*_t9 - 0.3e1 / 0.16e2*_t15*_t43*_t9 - 0.3e1 / 0.4e1*_t2*_t66 + (0.1e1 / 0.32e2)*_t4*_t5*_t9 - 0.7e1 / 0.32e2*_t45*_t9 - _t48*_t87;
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

GPU_DEVICE_FUNCTION static inline void f_lypr_rr(const xc_func_type *p, double rr, double z, double xt, double xs0, double xs1, double *out) {
  const gga_c_lypr_params *params = (const gga_c_lypr_params *)(p->params);

  double _hc0[15];
  lyp_t1(p, rr, z, _hc0);
  double _hc1[35];
  lyp_t2(p, rr, z, (xt * xt), _hc1);
  double _hc2[5];
  lyp_t3(p, z, _hc2);
  const double _t1 = (xs0 * xs0);
  const double _t2 = (xs1 * xs1);
  const double _t4 = params->omega*rr;
  const double _t5 = erfc(_t4*params->m1);
  const double _t7 = erfc(_t4*params->m2);
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = 0.2e1*xs1;
  const double _t45 = 0.2e1*xs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t50 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t51 = (rr * rr);
  const double _t52 = _t51*((params->omega) * (params->omega));
  const double _t53 = _t50*exp(-_t52*((params->m1) * (params->m1)));
  const double _t54 = _hc0[0]*_t53;
  const double _t55 = 0.2e1*params->omega;
  const double _t56 = _t55*params->m1;
  const double _t57 = _t50*exp(-_t52*((params->m2) * (params->m2)));
  const double _t58 = _t57*params->m2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t72 = _hc1[1]*xt;
  const double _t76 = _t53*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = _hc1[6]*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t87 = _hc1[10]*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t96 = 0.4e1*_t53;
  const double _t97 = params->m1*params->omega;
  const double _t98 = _t96*_t97;
  const double _t100 = ((params->omega) * (params->omega) * (params->omega));
  const double _t101 = _t100*((params->m1) * (params->m1) * (params->m1));
  const double _t102 = 0.4e1*_t101*_t54;
  const double _t104 = _t58*params->omega;
  const double _t107 = _t100*((params->m2) * (params->m2) * (params->m2));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t133 = _hc1[16]*xt;
  const double _t140 = _t101*_t96;
  const double _t141 = _hc0[1]*_t140;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t146 = _hc1[20]*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t160 = _t53*_t97;
  const double _t161 = 0.6e1*_t160;
  const double _t164 = _t101*_t53;
  const double _t165 = _hc0[5]*_t164;
  const double _t166 = 0.12e2*rr;
  const double _t169 = pow(params->m1, 0.5e1);
  const double _t170 = pow(params->omega, 0.5e1);
  const double _t171 = _t170*_t51;
  const double _t172 = _t169*_t171;
  const double _t173 = 0.8e1*_t172;
  const double _t178 = pow(params->m2, 0.5e1);
  const double _t179 = _t171*_t178;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t191 = _hc1[26]*xt;
  const double _t194 = 0.24e2*rr;
  const double _t198 = _t170*_t194;
  const double _t199 = 0.16e2*pow(params->omega, 0.7e1)*(rr * rr * rr);
#endif
  double _hc3[70];
  lyp_t4(p, rr, z, _t1, _t2, _hc3);
  double _hc4[70];
  lyp_t5(p, rr, z, _t1, _t2, _hc4);
  double _hc5[35];
  lyp_t6(p, z, _t1, _t2, _hc5);
  double _hc6[5];
  lyp_omega(p, rr, _hc6);
  double _hc7[5];
  lypr_eta(p, rr, _hc7);
  double _hc8[126];
  lypr_t7(p, rr, z, xt, xs0, xs1, _hc8);
  const double _t3 = _hc6[0]*_hc7[0];
  const double _t6 = _hc1[0] + _hc2[0] + _hc3[0] + _hc4[0] + _hc5[0];
  const double _t8 = _hc6[0]*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = 0.2e1*_hc3[1];
  const double _t10 = 0.2e1*_hc4[1];
  const double _t11 = 0.2e1*_hc5[1];
  const double _t12 = _t10*xs1 + _t11*xs1 + _t9*xs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _t10 + _t11 + _t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = 0.2e1*_hc3[5];
  const double _t15 = 0.2e1*_hc4[5];
  const double _t16 = 0.2e1*_hc5[5];
  const double _t17 = _t14*xs0 + _t15*xs0 + _t16*xs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = _t14 + _t15 + _t16;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = 0.2e1*_t8;
  const double _t20 = _hc1[1]*_t19;
  const double _t21 = _hc1[5] + _hc2[1] + _hc3[15] + _hc4[15] + _hc5[15];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = 0.2e1*_hc3[16];
  const double _t23 = 0.2e1*_hc4[16];
  const double _t24 = 0.2e1*_hc5[16];
  const double _t25 = _t22*xs1 + _t23*xs1 + _t24*xs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = _t22 + _t23 + _t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = 0.2e1*_hc3[19];
  const double _t28 = 0.2e1*_hc4[19];
  const double _t29 = 0.2e1*_hc5[19];
  const double _t30 = _t27*xs0 + _t28*xs0 + _t29*xs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = _t27 + _t28 + _t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc1[6]*_t19;
  const double _t33 = _hc1[9] + _hc2[2] + _hc3[25] + _hc4[25] + _hc5[25];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = 0.2e1*_hc3[26];
  const double _t35 = 0.2e1*_hc4[26];
  const double _t36 = 0.2e1*_hc5[26];
  const double _t37 = _t34*xs1 + _t35*xs1 + _t36*xs1;
  const double _t38 = 0.2e1*_hc3[28];
  const double _t39 = 0.2e1*_hc4[28];
  const double _t40 = 0.2e1*_hc5[28];
  const double _t41 = _t38*xs0 + _t39*xs0 + _t40*xs0;
  const double _t42 = _hc1[10]*_t19;
  const double _t43 = _hc2[3] + _hc3[31] + _hc4[31] + _hc5[31];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t46 = _hc6[0]*_hc7[1];
  const double _t47 = _hc6[1]*_hc7[0];
  const double _t48 = _hc1[15] + _hc3[35] + _hc4[35];
  const double _t49 = _hc6[1]*_t7;
  const double _t59 = _hc6[0]*_t58;
  const double _t60 = _t55*_t59;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = 0.2e1*_hc3[36];
  const double _t62 = 0.2e1*_hc4[36];
  const double _t63 = _t61*xs1 + _t62*xs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _t61 + _t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = 0.2e1*_hc3[39];
  const double _t66 = 0.2e1*_hc4[39];
  const double _t67 = _t65*xs0 + _t66*xs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _t65 + _t66;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = 0.2e1*_t49;
  const double _t70 = _hc1[1]*_t69;
  const double _t71 = _hc1[16]*_t19;
  const double _t73 = _t59*params->omega;
  const double _t74 = 0.4e1*_t73;
  const double _t75 = _hc1[19] + _hc3[45] + _hc4[45];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t77 = 0.2e1*_hc3[46];
  const double _t78 = 0.2e1*_hc4[46];
  const double _t79 = _t77*xs1 + _t78*xs1;
  const double _t80 = 0.2e1*_hc3[48];
  const double _t81 = 0.2e1*_hc4[48];
  const double _t82 = _t80*xs0 + _t81*xs0;
  const double _t83 = _hc1[20]*_t19;
  const double _t84 = _hc1[6]*_t69;
  const double _t86 = _hc1[22] + _hc3[51] + _hc4[51];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = _t19*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t89 = _hc6[0]*_hc7[2];
  const double _t90 = _hc6[2]*_hc7[0];
  const double _t91 = 0.2e1*_hc8[70];
  const double _t92 = _hc6[1]*_hc8[0];
  const double _t93 = 0.2e1*_hc7[1];
  const double _t94 = _hc1[25] + _hc3[55] + _hc4[55];
  const double _t95 = _hc6[2]*_t7;
  const double _t99 = 0.4e1*_t48;
  const double _t103 = 0.4e1*_t6;
  const double _t105 = _hc6[1]*_t104;
  const double _t106 = _hc6[0]*_t57;
  const double _t108 = _t106*_t107;
  const double _t109 = _t103*_t108;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = 0.2e1*_hc8[71];
  const double _t111 = _hc6[1]*_t93;
  const double _t112 = 0.2e1*_hc3[56];
  const double _t113 = 0.2e1*_hc4[56];
  const double _t114 = _t112*xs1 + _t113*xs1;
  const double _t115 = 0.4e1*_t105;
  const double _t116 = 0.4e1*_t108;
  const double _t117 = _t116*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t118 = 0.2e1*_hc8[72];
  const double _t119 = _t116*rr;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t120 = 0.2e1*_hc8[74];
  const double _t121 = 0.2e1*_hc3[58];
  const double _t122 = 0.2e1*_hc4[58];
  const double _t123 = _t121*xs0 + _t122*xs0;
  const double _t124 = _t116*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t125 = 0.2e1*_hc8[77];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t126 = 0.2e1*_hc8[80];
  const double _t127 = 0.2e1*_t95;
  const double _t128 = _hc1[1]*_t127;
  const double _t129 = 0.4e1*_t49;
  const double _t130 = _hc1[16]*_t129;
  const double _t131 = _hc1[26]*_t19;
  const double _t132 = 0.8e1*_t105;
  const double _t134 = 0.8e1*_t73;
  const double _t135 = 0.8e1*_t108;
  const double _t136 = _t135*rr;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t137 = 0.2e1*_hc8[86];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t138 = 0.2e1*_hc8[90];
  const double _t139 = _hc1[28] + _hc3[61] + _hc4[61];
  const double _t142 = _t116*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t143 = 0.2e1*_hc8[91];
  const double _t144 = 0.2e1*_hc8[93];
  const double _t145 = 0.2e1*_hc8[96];
  const double _t147 = 0.2e1*_hc8[100];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t148 = _hc6[0]*_hc7[3];
  const double _t149 = _hc6[3]*_hc7[0];
  const double _t150 = 0.3e1*_hc8[70];
  const double _t151 = _hc6[1]*_hc8[70];
  const double _t152 = 0.6e1*_hc7[1];
  const double _t153 = 0.3e1*_hc7[2];
  const double _t154 = _hc7[1]*_hc8[0];
  const double _t155 = 0.3e1*_hc6[2];
  const double _t156 = _hc1[31] + _hc3[65] + _hc4[65];
  const double _t157 = 0.3e1*_t49;
  const double _t158 = 0.3e1*_t95;
  const double _t159 = _hc6[3]*_t7;
  const double _t162 = 0.6e1*_t73;
  const double _t163 = 0.12e2*_t105;
  const double _t167 = 0.6e1*_hc6[2];
  const double _t168 = _t104*_t167;
  const double _t174 = _t108*_t48;
  const double _t175 = _hc6[1]*_t107*_t57;
  const double _t176 = _t175*_t6;
  const double _t177 = 0.8e1*_t6;
  const double _t180 = _t106*_t179;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t181 = 0.3e1*_hc8[71];
  const double _t182 = _hc6[1]*_t152;
  const double _t183 = _hc6[1]*_t153;
  const double _t184 = _hc7[1]*_t155;
  const double _t185 = _t108*_t166;
  const double _t186 = _t166*_t175;
  const double _t187 = 0.8e1*_t180;
  const double _t188 = 0.3e1*_hc8[74];
  const double _t189 = 0.3e1*_hc8[80];
  const double _t190 = 0.6e1*_t95;
  const double _t192 = 0.12e2*_hc6[2];
  const double _t193 = 0.24e2*_t105;
  const double _t195 = _t108*_t194;
  const double _t196 = 0.3e1*_hc8[90];
  const double _t197 = 0.4e1*_hc8[70];
  const double _t200 = _t106*_t6;
  const double _t201 = _t57*_t6;
#endif

  const double f = params->a*(_hc0[0]*_t5 + _hc8[0]*_t3 + _t6*_t8);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = params->a*(_hc8[1]*_t3 + _t12*_t8);
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = params->a*(_hc8[2]*_t3 + _t13*_t8);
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
  const double df_dxs0 = params->a*(_hc8[5]*_t3 + _t17*_t8);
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
  const double d2f_dxs02 = params->a*(_hc8[9]*_t3 + _t18*_t8);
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
  const double df_dxt = params->a*(_hc8[15]*_t3 + _t20*xt);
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
  const double d2f_dxt2 = params->a*(_hc8[25]*_t3 + _t20);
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
  const double df_dz = params->a*(_hc0[1]*_t5 + _hc8[35]*_t3 + _t21*_t8);
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = params->a*(_hc8[36]*_t3 + _t25*_t8);
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = params->a*(_hc8[37]*_t3 + _t26*_t8);
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = params->a*(_hc8[39]*_t3 + _t30*_t8);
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
  const double d3f_dz_dxs02 = params->a*(_hc8[42]*_t3 + _t31*_t8);
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = params->a*(_hc8[45]*_t3 + _t32*xt);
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
  const double d3f_dz_dxt2 = params->a*(_hc8[51]*_t3 + _t32);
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
  const double d2f_dz2 = params->a*(_hc0[2]*_t5 + _hc8[55]*_t3 + _t33*_t8);
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = params->a*(_hc8[56]*_t3 + _t37*_t8);
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = params->a*(_hc8[57]*_t3 + _t8*(_t34 + _t35 + _t36));
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = params->a*(_hc8[58]*_t3 + _t41*_t8);
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = params->a*(_hc8[60]*_t3 + _t8*(_t38 + _t39 + _t40));
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = params->a*(_hc8[61]*_t3 + _t42*xt);
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = params->a*(_hc8[64]*_t3 + _t42);
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = params->a*(_hc8[65]*_t3 + _t43*_t8);
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = params->a*(_hc8[66]*_t3 + _t8*(_hc3[32]*_t44 + _hc4[32]*_t44 + _hc5[32]*_t44));
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = params->a*(_hc8[67]*_t3 + _t8*(_hc3[33]*_t45 + _hc4[33]*_t45 + _hc5[33]*_t45));
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = 0;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = params->a*(_hc8[69]*_t3 + _t8*(_hc2[4] + _hc3[34] + _hc4[34] + _hc5[34]));
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = params->a*(_hc0[5]*_t5 + _hc8[0]*_t46 + _hc8[0]*_t47 + _hc8[70]*_t3 + _t48*_t8 + _t49*_t6 - _t54*_t56 - _t6*_t60);
  out[70] = df_drr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxs1 = params->a*(_hc8[1]*_t46 + _hc8[1]*_t47 + _hc8[71]*_t3 + _t12*_t49 - _t12*_t60 + _t63*_t8);
  out[71] = d2f_drr_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxs12 = params->a*(_hc8[2]*_t46 + _hc8[2]*_t47 + _hc8[72]*_t3 + _t13*_t49 - _t13*_t60 + _t64*_t8);
  out[72] = d3f_drr_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs13 = 0;
  out[73] = d4f_drr_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxs0 = params->a*(_hc8[5]*_t46 + _hc8[5]*_t47 + _hc8[74]*_t3 + _t17*_t49 - _t17*_t60 + _t67*_t8);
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
  const double d3f_drr_dxs02 = params->a*(_hc8[77]*_t3 + _hc8[9]*_t46 + _hc8[9]*_t47 + _t18*_t49 - _t18*_t60 + _t68*_t8);
  out[77] = d3f_drr_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs02_dxs1 = 0;
  out[78] = d4f_drr_dxs02_dxs1;
  const double d4f_drr_dxs03 = 0;
  out[79] = d4f_drr_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxt = params->a*(_hc8[15]*_t46 + _hc8[15]*_t47 + _hc8[80]*_t3 + _t70*xt + _t71*xt - _t72*_t74);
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
  const double d3f_drr_dxt2 = params->a*(-_hc1[1]*_t74 + _hc8[25]*_t46 + _hc8[25]*_t47 + _hc8[86]*_t3 + _t70 + _t71);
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
  const double d2f_drr_dz = params->a*(-_hc0[1]*_t76 + _hc0[6]*_t5 + _hc8[35]*_t46 + _hc8[35]*_t47 + _hc8[90]*_t3 + _t21*_t49 - _t21*_t60 + _t75*_t8);
  out[90] = d2f_drr_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxs1 = params->a*(_hc8[36]*_t46 + _hc8[36]*_t47 + _hc8[91]*_t3 + _t25*_t49 - _t25*_t60 + _t79*_t8);
  out[91] = d3f_drr_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxs12 = params->a*(_hc8[37]*_t46 + _hc8[37]*_t47 + _hc8[92]*_t3 + _t26*_t49 - _t26*_t60 + _t8*(_t77 + _t78));
  out[92] = d4f_drr_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxs0 = params->a*(_hc8[39]*_t46 + _hc8[39]*_t47 + _hc8[93]*_t3 + _t30*_t49 - _t30*_t60 + _t8*_t82);
  out[93] = d3f_drr_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxs0_dxs1 = 0;
  out[94] = d4f_drr_dz_dxs0_dxs1;
  const double d4f_drr_dz_dxs02 = params->a*(_hc8[42]*_t46 + _hc8[42]*_t47 + _hc8[95]*_t3 + _t31*_t49 - _t31*_t60 + _t8*(_t80 + _t81));
  out[95] = d4f_drr_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxt = params->a*(_hc8[45]*_t46 + _hc8[45]*_t47 + _hc8[96]*_t3 - _t74*_t85 + _t83*xt + _t84*xt);
  out[96] = d3f_drr_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxt_dxs1 = 0;
  out[97] = d4f_drr_dz_dxt_dxs1;
  const double d4f_drr_dz_dxt_dxs0 = 0;
  out[98] = d4f_drr_dz_dxt_dxs0;
  const double d4f_drr_dz_dxt2 = params->a*(-_hc1[6]*_t74 + _hc8[51]*_t46 + _hc8[51]*_t47 + _hc8[99]*_t3 + _t83 + _t84);
  out[99] = d4f_drr_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz2 = params->a*(-_hc0[2]*_t76 + _hc0[7]*_t5 + _hc8[100]*_t3 + _hc8[55]*_t46 + _hc8[55]*_t47 + _t33*_t49 - _t33*_t60 + _t8*_t86);
  out[100] = d3f_drr_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz2_dxs1 = params->a*(_hc8[101]*_t3 + _hc8[56]*_t46 + _hc8[56]*_t47 + _t37*_t49 - _t37*_t60 + _t8*(_hc3[52]*_t44 + _hc4[52]*_t44));
  out[101] = d4f_drr_dz2_dxs1;
  const double d4f_drr_dz2_dxs0 = params->a*(_hc8[102]*_t3 + _hc8[58]*_t46 + _hc8[58]*_t47 + _t41*_t49 - _t41*_t60 + _t8*(_hc3[53]*_t45 + _hc4[53]*_t45));
  out[102] = d4f_drr_dz2_dxs0;
  const double d4f_drr_dz2_dxt = params->a*(_hc1[23]*_t88 + _hc8[103]*_t3 + _hc8[61]*_t46 + _hc8[61]*_t47 + _t69*_t87 - _t74*_t87);
  out[103] = d4f_drr_dz2_dxt;
  const double d4f_drr_dz3 = params->a*(_hc8[104]*_t3 + _hc8[65]*_t46 + _hc8[65]*_t47 + _t43*_t49 - _t43*_t60 + _t8*(_hc3[54] + _hc4[54]));
  out[104] = d4f_drr_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr2 = params->a*(-_hc0[5]*_t98 + _hc0[9]*_t5 + _hc8[0]*_t89 + _hc8[0]*_t90 + _t102*rr - _t103*_t105 + _t109*rr + _t46*_t91 + _t47*_t91 + _t48*_t69 + _t6*_t95 - _t73*_t99 + _t8*_t94 + _t92*_t93);
  out[105] = d2f_drr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxs1 = params->a*(_hc8[1]*_t111 + _hc8[1]*_t89 + _hc8[1]*_t90 + _t110*_t46 + _t110*_t47 + _t114*_t8 - _t115*_t12 + _t117*rr + _t12*_t95 + _t63*_t69 - _t63*_t74);
  out[106] = d3f_drr2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxs12 = params->a*(_hc8[2]*_t111 + _hc8[2]*_t89 + _hc8[2]*_t90 - _t115*_t13 + _t118*_t46 + _t118*_t47 + _t119*_t13 + _t13*_t95 + _t64*_t69 - _t64*_t74 + _t8*(_t112 + _t113));
  out[107] = d4f_drr2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxs0 = params->a*(_hc8[5]*_t111 + _hc8[5]*_t89 + _hc8[5]*_t90 - _t115*_t17 + _t120*_t46 + _t120*_t47 + _t123*_t8 + _t124*rr + _t17*_t95 + _t67*_t69 - _t67*_t74);
  out[108] = d3f_drr2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxs0_dxs1 = 0;
  out[109] = d4f_drr2_dxs0_dxs1;
  const double d4f_drr2_dxs02 = params->a*(_hc8[9]*_t111 + _hc8[9]*_t89 + _hc8[9]*_t90 - _t115*_t18 + _t119*_t18 + _t125*_t46 + _t125*_t47 + _t18*_t95 + _t68*_t69 - _t68*_t74 + _t8*(_t121 + _t122));
  out[110] = d4f_drr2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxt = params->a*(_hc8[15]*_t111 + _hc8[15]*_t89 + _hc8[15]*_t90 + _t126*_t46 + _t126*_t47 + _t128*xt + _t130*xt + _t131*xt - _t132*_t72 - _t133*_t134 + _t136*_t72);
  out[111] = d3f_drr2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxt_dxs1 = 0;
  out[112] = d4f_drr2_dxt_dxs1;
  const double d4f_drr2_dxt_dxs0 = 0;
  out[113] = d4f_drr2_dxt_dxs0;
  const double d4f_drr2_dxt2 = params->a*(-_hc1[1]*_t132 + _hc1[1]*_t136 - _hc1[16]*_t134 + _hc8[25]*_t111 + _hc8[25]*_t89 + _hc8[25]*_t90 + _t128 + _t130 + _t131 + _t137*_t46 + _t137*_t47);
  out[114] = d4f_drr2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dz = params->a*(_hc0[10]*_t5 - _hc0[6]*_t98 + _hc8[35]*_t111 + _hc8[35]*_t89 + _hc8[35]*_t90 - _t115*_t21 + _t138*_t46 + _t138*_t47 + _t139*_t8 + _t141*rr + _t142*rr + _t21*_t95 + _t69*_t75 - _t74*_t75);
  out[115] = d3f_drr2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dz_dxs1 = params->a*(_hc8[36]*_t111 + _hc8[36]*_t89 + _hc8[36]*_t90 - _t115*_t25 + _t119*_t25 + _t143*_t46 + _t143*_t47 + _t25*_t95 + _t69*_t79 - _t74*_t79 + _t8*(_hc3[62]*_t44 + _hc4[62]*_t44));
  out[116] = d4f_drr2_dz_dxs1;
  const double d4f_drr2_dz_dxs0 = params->a*(_hc8[39]*_t111 + _hc8[39]*_t89 + _hc8[39]*_t90 - _t115*_t30 + _t119*_t30 + _t144*_t46 + _t144*_t47 + _t30*_t95 + _t69*_t82 - _t74*_t82 + _t8*(_hc3[63]*_t45 + _hc4[63]*_t45));
  out[117] = d4f_drr2_dz_dxs0;
  const double d4f_drr2_dz_dxt = params->a*(_hc1[29]*_t88 + _hc8[45]*_t111 + _hc8[45]*_t89 + _hc8[45]*_t90 + _t127*_t85 + _t129*_t146 - _t132*_t85 - _t134*_t146 + _t136*_t85 + _t145*_t46 + _t145*_t47);
  out[118] = d4f_drr2_dz_dxt;
  const double d4f_drr2_dz2 = params->a*(_hc0[11]*_t5 + _hc0[2]*_t140*rr - _hc0[7]*_t98 + _hc8[55]*_t111 + _hc8[55]*_t89 + _hc8[55]*_t90 - _t115*_t33 + _t119*_t33 + _t147*_t46 + _t147*_t47 + _t33*_t95 + _t69*_t86 - _t74*_t86 + _t8*(_hc1[30] + _hc3[64] + _hc4[64]));
  out[119] = d4f_drr2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr3 = params->a*(_hc0[12]*_t5 - _hc0[9]*_t161 + _hc8[0]*_t148 + _hc8[0]*_t149 + _t102 + _t109 + _t150*_t89 + _t150*_t90 + _t151*_t152 + _t153*_t92 + _t154*_t155 + _t156*_t8 + _t157*_t94 + _t158*_t48 + _t159*_t6 - _t162*_t94 - _t163*_t48 + _t165*_t166 + _t166*_t174 + _t166*_t176 - _t168*_t6 - _t173*_t54 - _t177*_t180);
  out[120] = d3f_drr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr3_dxs1 = params->a*(_hc8[1]*_t148 + _hc8[1]*_t149 + _hc8[1]*_t183 + _hc8[1]*_t184 + _hc8[71]*_t182 + _t114*_t157 - _t114*_t162 + _t117 + _t12*_t159 - _t12*_t168 + _t12*_t186 - _t12*_t187 + _t158*_t63 - _t163*_t63 + _t181*_t89 + _t181*_t90 + _t185*_t63 + _t8*(_hc3[66]*_t44 + _hc4[66]*_t44));
  out[121] = d4f_drr3_dxs1;
  const double d4f_drr3_dxs0 = params->a*(_hc8[5]*_t148 + _hc8[5]*_t149 + _hc8[5]*_t183 + _hc8[5]*_t184 + _hc8[74]*_t182 + _t123*_t157 - _t123*_t162 + _t124 + _t158*_t67 + _t159*_t17 - _t163*_t67 - _t168*_t17 + _t17*_t186 - _t17*_t187 + _t185*_t67 + _t188*_t89 + _t188*_t90 + _t8*(_hc3[67]*_t45 + _hc4[67]*_t45));
  out[122] = d4f_drr3_dxs0;
  const double d4f_drr3_dxt = params->a*(_hc1[32]*_t88 + _hc8[15]*_t148 + _hc8[15]*_t149 + _hc8[15]*_t183 + _hc8[15]*_t184 + _hc8[80]*_t182 - _t104*_t192*_t72 + _t133*_t190 - _t133*_t193 + _t133*_t195 + _t135*_t72 + 0.2e1*_t159*_t72 + _t175*_t194*_t72 - 0.16e2*_t180*_t72 + _t189*_t89 + _t189*_t90 + 0.6e1*_t191*_t49 - 0.12e2*_t191*_t73);
  out[123] = d4f_drr3_dxt;
  const double d4f_drr3_dz = params->a*(-_hc0[1]*_t173*_t53 - _hc0[10]*_t161 + _hc0[13]*_t5 + _hc0[6]*_t164*_t166 + _hc8[35]*_t148 + _hc8[35]*_t149 + _hc8[35]*_t183 + _hc8[35]*_t184 + _hc8[90]*_t182 + _t139*_t157 - _t139*_t162 + _t141 + _t142 + _t158*_t75 + _t159*_t21 - _t163*_t75 - _t168*_t21 + _t185*_t75 + _t186*_t21 - _t187*_t21 + _t196*_t89 + _t196*_t90 + _t8*(_hc1[33] + _hc3[68] + _hc4[68]));
  out[124] = d4f_drr3_dz;
  const double d4f_drr4 = params->a*(-0.8e1*_hc0[12]*_t160 + _hc0[14]*_t5 - 0.32e2*_hc0[5]*_t172*_t53 + _hc0[9]*_t164*_t194 + _hc6[0]*_hc7[4]*_hc8[0] - 0.32e2*_hc6[1]*_t179*_t201 - 0.24e2*_hc6[2]*_t104*_t48 + _hc6[2]*_t107*_t194*_t201 - _hc6[3]*_t104*_t177 + 0.4e1*_hc6[3]*_t154 + _hc6[4]*_hc7[0]*_hc8[0] + _hc6[4]*_t6*_t7 + _hc7[1]*_hc8[70]*_t192 + _hc7[2]*_hc8[0]*_t167 + 0.12e2*_hc7[2]*_t151 + 0.4e1*_hc7[3]*_t92 + _t129*_t156 - _t134*_t156 + _t148*_t197 + _t149*_t197 + _t159*_t99 + 0.16e2*_t165 - _t169*_t198*_t54 + 0.16e2*_t174 + 0.48e2*_t175*_t48*rr + 0.16e2*_t176 - _t178*_t198*_t200 - 0.32e2*_t180*_t48 + _t190*_t94 - _t193*_t94 + _t195*_t94 + _t199*_t200*pow(params->m2, 0.7e1) + _t199*_t54*pow(params->m1, 0.7e1) + _t8*(_hc1[34] + _hc3[69] + _hc4[69]));
  out[125] = d4f_drr4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_lypr(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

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

GPU_DEVICE_FUNCTION static inline void lyp_t6_z0(const xc_func_type *p, double xs02, double xs12, double *out) {

  const double _t1 = M_CBRT2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = -0.5e1 / 0.96e2*_t1;
#endif

  const double f = -0.1e1 / 0.8e1*_t1*((0.5e1 / 0.12e2)*xs02 + (0.5e1 / 0.12e2)*xs12);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs12 = _t2;
  out[1] = df_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs122 = 0;
  out[2] = d2f_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs123 = 0;
  out[3] = d3f_dxs123;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs124 = 0;
  out[4] = d4f_dxs124;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs02 = _t2;
  out[5] = df_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02_dxs12 = 0;
  out[6] = d2f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs122 = 0;
  out[7] = d3f_dxs02_dxs122;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs123 = 0;
  out[8] = d4f_dxs02_dxs123;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs022 = 0;
  out[9] = d2f_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs022_dxs12 = 0;
  out[10] = d3f_dxs022_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs022_dxs122 = 0;
  out[11] = d4f_dxs022_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs023 = 0;
  out[12] = d3f_dxs023;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs023_dxs12 = 0;
  out[13] = d4f_dxs023_dxs12;
  const double d4f_dxs024 = 0;
  out[14] = d4f_dxs024;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_C_LYPR_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_lypr.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_lypr.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_lypr.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_lypr.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_lypr.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_lypr.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_lypr.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_lypr.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_c_lypr.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_c_lypr.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lypr_params *params = (const gga_c_lypr_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t4 = _t2*_t3;
  const double _t5 = _t4*gaa;
  const double _t6 = (0.1e1 / (na * na * na));
  const double _t9 = _t1*params->omega;
  const double _t10 = erfc(_t9*params->m1);
  const double _t11 = _t1*params->d + 0.1e1;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = erfc(_t9*params->m2);
  double _hc0[5];
  lyp_delta(p, _t1, _hc0);
  double _hc1[15];
  lyp_t6_z0(p, _t5, _t5, _hc1);
  double _hc2[5];
  lyp_omega(p, _t1, _hc2);
  double _hc3[5];
  lypr_eta(p, _t1, _hc3);
  const double _t7 = _hc2[0]*_hc3[0];
  const double _t8 = (0.7e1 / 0.24e2)*_t6*_t7;
  const double _t14 = _hc0[0] - 0.11e2;
  const double _t15 = (0.1e1 / 0.144e3)*_t14*_t2;
  const double _t16 = 0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0];
  const double _t17 = (0.1e1 / 0.8e1)*_t16*_t2;
  const double _t18 = -0.7e1 / 0.72e2*_hc0[0] - 0.1e1 / 0.72e2;
  const double _t19 = _t18*_t2;
  const double _t20 = _hc1[0] + _t15*gaa + _t17*gaa - _t19*gaa - 0.3e1 / 0.10e2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t21 = params->a*(_hc2[0]*_t13*_t20 - _t10*_t12 - _t8*gaa);
  const double zk = _t21;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t22 = (0.1e1 / (na * na * na * na));
  const double _t24 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t25 = (0.7e1 / 0.72e2)*_t24;
  const double _t30 = (0.1e1 / (na * POW_1_3(na)));
  const double _t31 = (0.1e1 / (_t11 * _t11));
  const double _t32 = _t31*params->d;
  const double _t33 = _t10*_t32;
  const double _t34 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t35 = _t34*params->omega;
  const double _t36 = _t30*_t35;
  const double _t37 = (0.2e1 / 0.3e1)*_t36;
  const double _t38 = ((params->omega) * (params->omega))/(POW_1_3(na) * POW_1_3(na));
  const double _t39 = exp(-_t38*((params->m1) * (params->m1)));
  const double _t40 = _t12*_t39;
  const double _t41 = _t40*params->m1;
  const double _t45 = exp(-_t38*((params->m2) * (params->m2)));
  const double _t46 = _t45*params->m2;
  const double _t50 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t52 = (0.8e1 / 0.3e1)*_t3*_t50;
  double _hc4[15];
  lyp_t6_z0(p, 0, 0, _hc4);
  const double _t23 = (0.7e1 / 0.8e1)*_t22*_t7;
  const double _t26 = _hc2[0]*_hc3[1];
  const double _t27 = _t25*_t26;
  const double _t28 = _hc2[1]*_hc3[0];
  const double _t29 = _t25*_t28;
  const double _t42 = _hc2[1]*_t13;
  const double _t43 = _t30*_t42;
  const double _t44 = (0.1e1 / 0.3e1)*_t43;
  const double _t47 = _t20*_t46;
  const double _t48 = _hc2[0]*_t47;
  const double _t49 = (0.7e1 / 0.216e3)*_hc0[1]*_t22;
  const double _t51 = (0.1e1 / 0.54e2)*_t14*_t50;
  const double _t53 = _hc4[1]*_t52;
  const double _t54 = _hc4[5]*_t52;
  const double _t55 = (0.1e1 / 0.3e1)*_t16*_t50;
  const double _t56 = (0.8e1 / 0.3e1)*_t18*_t50*gaa - _t49*gaa - _t51*gaa - _t53*gaa - _t54*gaa - _t55*gaa;
  const double _t57 = _hc2[0]*_t13;
  const double _t58 = params->a*(-_t20*_t44 + _t23*gaa + _t27*gaa + _t29*gaa - 0.1e1 / 0.3e1*_t30*_t33 - _t37*_t41 + _t37*_t48 + _t56*_t57);
  const double _t59 = _hc4[1]*_t4 + _hc4[5]*_t4 + _t15 + _t17 - _t19;
  const double _t60 = params->a*(_hc2[0]*_t13*_t59 - _t8);
  const double dF_dna = _t21 + _t58*na;
  const double dF_dgaa = _t60*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t61 = pow(na, -0.5e1);
  const double _t63 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t64 = (0.77e2 / 0.108e3)*_t63;
  const double _t66 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t67 = (0.7e1 / 0.216e3)*_t66;
  const double _t75 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t76 = (0.2e1 / 0.9e1)*_t10;
  const double _t77 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t78 = ((params->d) * (params->d));
  const double _t79 = _t77*_t78;
  const double _t80 = (0.4e1 / 0.9e1)*_t2;
  const double _t81 = _t32*_t39;
  const double _t82 = _t35*params->m1;
  const double _t83 = _t81*_t82;
  const double _t84 = ((params->m1) * (params->m1) * (params->m1));
  const double _t85 = _t34*_t40;
  const double _t86 = _t84*_t85;
  const double _t87 = ((params->omega) * (params->omega) * (params->omega));
  const double _t88 = (0.4e1 / 0.9e1)*_t87;
  const double _t89 = (0.8e1 / 0.9e1)*_t75;
  const double _t93 = ((params->m2) * (params->m2) * (params->m2));
  const double _t97 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t99 = (0.88e2 / 0.9e1)*_t97;
  const double _t100 = _t3*_t99;
  const double _t107 = na*params->a;
  const double _t62 = (0.7e1 / 0.2e1)*_t61*_t7;
  const double _t65 = _t26*_t64;
  const double _t68 = _hc2[0]*_hc3[2];
  const double _t69 = _t67*_t68;
  const double _t70 = _t28*_t64;
  const double _t71 = _hc2[1]*_hc3[1];
  const double _t72 = (0.7e1 / 0.108e3)*_t66*_t71;
  const double _t73 = _hc2[2]*_hc3[0];
  const double _t74 = _t67*_t73;
  const double _t90 = _t35*_t48;
  const double _t91 = _hc2[1]*_t35;
  const double _t92 = _t47*_t91;
  const double _t94 = (0.2e1 / 0.3e1)*_t43;
  const double _t95 = (0.35e2 / 0.162e3)*_hc0[1]*_t61;
  const double _t96 = (0.7e1 / 0.648e3)*_hc0[2]*_t63;
  const double _t98 = (0.11e2 / 0.162e3)*_t14*_t97;
  const double _t101 = _hc4[1]*_t100;
  const double _t102 = _hc4[5]*_t100;
  const double _t103 = (0.11e2 / 0.9e1)*_t16*_t97;
  const double _t104 = _t18*_t99;
  const double _t105 = _t101*gaa + _t102*gaa + _t103*gaa - _t104*gaa + _t95*gaa + _t96*gaa + _t98*gaa;
  const double _t106 = _hc2[0]*_t105*_t13 + (0.4e1 / 0.9e1)*_hc2[0]*_t20*_t34*_t45*_t6*_t87*_t93 + (0.4e1 / 0.3e1)*_hc2[0]*_t30*_t34*_t45*_t56*params->m2*params->omega + (0.4e1 / 0.9e1)*_hc2[1]*_t13*_t20*_t75 + (0.1e1 / 0.9e1)*_hc2[2]*_t13*_t2*_t20 + (0.4e1 / 0.9e1)*_t10*_t31*_t75*params->d + (0.8e1 / 0.9e1)*_t12*_t34*_t39*_t75*params->m1*params->omega - _t2*_t76*_t79 - _t56*_t94 - _t6*_t86*_t88 - _t62*gaa - _t65*gaa - _t69*gaa - _t70*gaa - _t72*gaa - _t74*gaa - _t80*_t83 - _t80*_t92 - _t89*_t90;
  const double _t108 = (0.8e1 / 0.3e1)*_t18*_t50 - _t49 - _t51 - _t53 - _t54 - _t55;
  const double _t109 = _hc2[0]*_t46;
  const double _t110 = _t109*_t59;
  const double _t111 = _t108*_t57 + _t110*_t37 + _t23 + _t27 + _t29 - _t44*_t59;
  const double d2F_dna2 = _t106*_t107 + 0.2e1*_t58;
  const double d2F_dna_dgaa = _t107*_t111 + _t60;
  const double d2F_dgaa2 = 0;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t112 = 0.3e1*params->a;
  const double _t113 = pow(na, -0.6e1);
  const double _t115 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t116 = (0.805e3 / 0.162e3)*_t115;
  const double _t118 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t119 = _t118*gaa;
  const double _t120 = (0.91e2 / 0.216e3)*_t119;
  const double _t122 = pow(na, -0.7e1);
  const double _t123 = _t122*gaa;
  const double _t124 = (0.7e1 / 0.648e3)*_t123;
  const double _t128 = (0.7e1 / 0.216e3)*_t123;
  const double _t131 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t132 = (0.28e2 / 0.27e2)*_t131;
  const double _t133 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t134 = ((params->d) * (params->d) * (params->d));
  const double _t135 = _t133*_t134;
  const double _t136 = _t10*_t79;
  const double _t137 = (0.56e2 / 0.27e2)*_t131;
  const double _t138 = (0.16e2 / 0.9e1)*_t50;
  const double _t139 = _t39*_t79;
  const double _t140 = pow(params->m1, 0.5e1);
  const double _t141 = pow(params->omega, 0.5e1);
  const double _t142 = _t140*_t141;
  const double _t143 = (0.8e1 / 0.27e2)*_t97;
  const double _t144 = _t86*_t87;
  const double _t145 = (0.52e2 / 0.27e2)*_t22;
  const double _t146 = _t24*_t88;
  const double _t147 = _t34*_t81;
  const double _t149 = (0.4e1 / 0.9e1)*_t50;
  const double _t154 = (0.2e1 / 0.9e1)*_t22;
  const double _t156 = pow(params->m2, 0.5e1);
  const double _t157 = _t141*_t156;
  const double _t161 = (0.4e1 / 0.3e1)*_t75;
  const double _t170 = (0.1232e4 / 0.27e2)*_t3*_t66;
  const double _t175 = (0.8e1 / 0.3e1)*_t75;
  const double _t178 = _t45*_t93;
  const double _t180 = _t34*_t87;
  const double _t183 = (0.4e1 / 0.3e1)*_t6;
  const double _t114 = (0.35e2 / 0.2e1)*_t113*_t7;
  const double _t117 = _t116*_t26;
  const double _t121 = _hc2[0]*_hc3[3];
  const double _t125 = _t116*_t28;
  const double _t126 = (0.91e2 / 0.108e3)*_t71;
  const double _t127 = _hc2[1]*_hc3[2];
  const double _t129 = _hc2[2]*_hc3[1];
  const double _t130 = _hc2[3]*_hc3[0];
  const double _t148 = _t13*_t20;
  const double _t150 = _hc2[3]*_t22;
  const double _t151 = (0.1e1 / 0.27e2)*_t150;
  const double _t152 = _t35*_t47;
  const double _t153 = _hc2[2]*_t152;
  const double _t155 = _t20*_t34*_t45;
  const double _t158 = _hc2[0]*_t155*_t157;
  const double _t159 = _t155*_t93;
  const double _t160 = _t42*_t56;
  const double _t162 = _t2*_t56;
  const double _t163 = _hc2[2]*_t13;
  const double _t164 = (0.1e1 / 0.3e1)*_t163;
  const double _t165 = _t105*_t30;
  const double _t166 = (0.679e3 / 0.486e3)*_hc0[1]*_t113;
  const double _t167 = (0.7e1 / 0.54e2)*_hc0[2]*_t115;
  const double _t168 = (0.7e1 / 0.1944e4)*_hc0[3]*_t118;
  const double _t169 = (0.77e2 / 0.243e3)*_t14*_t66;
  const double _t171 = _hc4[1]*_t170;
  const double _t172 = _hc4[5]*_t170;
  const double _t173 = (0.154e3 / 0.27e2)*_t16*_t66;
  const double _t174 = -_t166*gaa - _t167*gaa - _t168*gaa - _t169*gaa - _t171*gaa - _t172*gaa - _t173*gaa + (0.1232e4 / 0.27e2)*_t18*_t66*gaa;
  const double _t176 = _t46*_t91;
  const double _t177 = (0.4e1 / 0.3e1)*_t176;
  const double _t179 = _hc2[0]*_t178;
  const double _t181 = _t180*_t56;
  const double _t182 = _t179*_t181;
  const double _t184 = _t109*_t35;
  const double _t185 = -_hc2[0]*_t145*_t159*_t87 - _hc2[1]*_t146*_t159 - _hc2[2]*_t148*_t149 - _t109*_t175*_t35*_t56 + _t114*gaa + _t117*gaa + _t119*_t126 + _t120*_t68 + _t120*_t73 + _t121*_t124 + _t124*_t130 + _t125*gaa + _t127*_t128 + _t128*_t129 - _t132*_t20*_t42 - _t132*_t33 - _t135*_t22*_t76 + (0.8e1 / 0.9e1)*_t136*_t50 - _t137*_t35*_t41 + _t137*_t90 + _t138*_t83 + _t138*_t92 - 0.4e1 / 0.9e1*_t139*_t22*_t82 - _t142*_t143*_t85 + _t143*_t158 + _t144*_t145 - _t146*_t147*_t84 - _t148*_t151 + _t153*_t154 + _t160*_t161 + _t162*_t164 - _t162*_t177 + 0.2e1*_t165*_t184 - _t165*_t42 + _t174*_t57 + _t182*_t183;
  const double _t186 = _t110*_t35;
  const double _t187 = _t176*_t59;
  const double _t188 = _t101 + _t102 + _t103 - _t104 + _t95 + _t96 + _t98;
  const double _t189 = (0.4e1 / 0.3e1)*_hc2[0]*_t108*_t30*_t34*_t45*params->m2*params->omega + _hc2[0]*_t13*_t188 + (0.4e1 / 0.9e1)*_hc2[0]*_t34*_t45*_t59*_t6*_t87*_t93 + (0.4e1 / 0.9e1)*_hc2[1]*_t13*_t59*_t75 + (0.1e1 / 0.9e1)*_hc2[2]*_t13*_t2*_t59 - _t108*_t94 - _t186*_t89 - _t187*_t80 - _t62 - _t65 - _t69 - _t70 - _t72 - _t74;
  const double d3F_dna3 = _t106*_t112 + _t107*_t185;
  const double d3F_dna2_dgaa = _t107*_t189 + 0.2e1*_t111*params->a;
  const double d3F_dna_dgaa2 = 0;
  const double d3F_dgaa3 = 0;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t190 = gaa/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t191 = (0.9065e4 / 0.243e3)*_t190;
  const double _t192 = gaa/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t193 = (0.1085e4 / 0.243e3)*_t192;
  const double _t194 = gaa/pow(na, 0.8e1);
  const double _t195 = (0.35e2 / 0.162e3)*_t194;
  const double _t196 = gaa/(na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t197 = (0.7e1 / 0.1944e4)*_t196;
  const double _t198 = (0.35e2 / 0.54e2)*_t194;
  const double _t199 = (0.7e1 / 0.486e3)*_t196;
  const double _t200 = (0.640e3 / 0.81e2)*_t97;
  const double _t201 = pow(params->omega, 0.7e1);
  const double _t202 = (0.32e2 / 0.81e2)*_t113;
  const double _t204 = (0.20944e5 / 0.81e2)*_t119;
  const double _t205 = _t204*_t3;
  const double _t206 = (0.91e2 / 0.216e3)*_t118;
  const double _t207 = (0.7e1 / 0.648e3)*_t122;
  const double _t208 = (0.7e1 / 0.216e3)*_t122;
  const double _t203 = _hc2[1]*_t178;
  const double _t209 = _t108*_t2;
  const double d4F_dna4 = _t107*(-_hc2[0]*_hc3[4]*_t197 + (0.8e1 / 0.3e1)*_hc2[0]*_t105*_t34*_t45*_t6*_t87*_t93 + (0.16e2 / 0.81e2)*_hc2[0]*_t115*_t20*_t201*_t34*_t45*pow(params->m2, 0.7e1) + _hc2[0]*_t13*((0.7189e4 / 0.729e3)*_hc0[1]*_t123 + (0.938e3 / 0.729e3)*_hc0[2]*_t190 + (0.49e2 / 0.729e3)*_hc0[3]*_t192 + (0.7e1 / 0.5832e4)*_hc0[4]*_t194 + _hc4[1]*_t205 + _hc4[5]*_t205 + (0.1309e4 / 0.729e3)*_t119*_t14 + (0.2618e4 / 0.81e2)*_t119*_t16 - _t18*_t204) + (0.224e3 / 0.27e2)*_hc2[0]*_t131*_t34*_t45*_t56*params->m2*params->omega + (0.32e2 / 0.27e2)*_hc2[0]*_t141*_t156*_t34*_t45*_t56*_t97 + (0.8e1 / 0.3e1)*_hc2[0]*_t174*_t30*_t34*_t45*params->m2*params->omega + (0.736e3 / 0.81e2)*_hc2[0]*_t20*_t34*_t45*_t61*_t87*_t93 - _hc2[1]*_hc3[3]*_t199 + (0.8e1 / 0.3e1)*_hc2[1]*_t105*_t13*_t75 + (0.280e3 / 0.81e2)*_hc2[1]*_t13*_t20*_t24 - _hc2[1]*_t155*_t157*_t202 + (0.304e3 / 0.81e2)*_hc2[1]*_t20*_t34*_t45*_t63*_t87*_t93 + (0.64e2 / 0.9e1)*_hc2[1]*_t34*_t45*_t50*_t56*params->m2*params->omega - 0.7e1 / 0.324e3*_hc2[2]*_hc3[2]*_t196 + (0.2e1 / 0.3e1)*_hc2[2]*_t105*_t13*_t2 + (0.160e3 / 0.81e2)*_hc2[2]*_t13*_t20*_t97 + (0.8e1 / 0.27e2)*_hc2[2]*_t20*_t34*_t45*_t66*_t87*_t93 + (0.8e1 / 0.9e1)*_hc2[2]*_t22*_t34*_t45*_t56*params->m2*params->omega - _hc2[3]*_hc3[1]*_t199 + (0.8e1 / 0.27e2)*_hc2[3]*_t13*_t20*_t61 - 0.8e1 / 0.81e2*_hc2[3]*_t152*_t63 - _hc2[4]*_hc3[0]*_t197 + (0.1e1 / 0.81e2)*_hc2[4]*_t13*_t20*_t63 + (0.16e2 / 0.9e1)*_t10*_t133*_t134*_t61 + (0.280e3 / 0.81e2)*_t10*_t24*_t31*params->d - 0.8e1 / 0.27e2*_t10*_t63*((params->d) * (params->d) * (params->d) * (params->d))/pow(_t11, 0.5e1) - 0.8e1 / 0.3e1*_t105*_t176*_t2 - 0.16e2 / 0.3e1*_t105*_t184*_t75 - 0.16e2 / 0.81e2*_t115*_t201*_t85*pow(params->m1, 0.7e1) + (0.8e1 / 0.3e1)*_t12*_t140*_t141*_t34*_t39*_t66 + (0.560e3 / 0.81e2)*_t12*_t24*_t34*_t39*params->m1*params->omega - _t121*_t195 - 0.105e3*_t123*_t7 - _t127*_t198 - _t129*_t198 - 0.4e1 / 0.27e2*_t13*_t150*_t56 - _t130*_t195 - 0.112e3 / 0.27e2*_t131*_t160 - 0.16e2 / 0.27e2*_t135*_t39*_t63*_t82 - 0.320e3 / 0.81e2*_t136*_t97 - _t138*_t163*_t56 - 0.16e2 / 0.27e2*_t139*_t180*_t66*_t84 - _t142*_t147*_t202 - 0.736e3 / 0.81e2*_t144*_t61 - 0.16e2 / 0.9e1*_t153*_t61 - 0.8e1 / 0.3e1*_t158*_t66 - 0.4e1 / 0.3e1*_t174*_t43 - 0.16e2 / 0.9e1*_t181*_t203*_t24 - 0.208e3 / 0.27e2*_t182*_t22 - _t191*_t26 - _t191*_t28 - 0.2170e4 / 0.243e3*_t192*_t71 - _t193*_t68 - _t193*_t73 - _t200*_t83 - _t200*_t92 - 0.560e3 / 0.81e2*_t24*_t90 + (0.304e3 / 0.81e2)*_t31*_t34*_t39*_t63*_t84*_t87*params->d + (0.32e2 / 0.9e1)*_t34*_t39*_t61*_t77*_t78*params->m1*params->omega) + 0.4e1*_t185*params->a;
  const double d4F_dna3_dgaa = _t107*(_hc2[0]*_t143*_t157*_t34*_t45*_t59 + _hc2[2]*_t154*_t35*_t46*_t59 + _t108*_t161*_t42 - _t108*_t175*_t184 + _t108*_t179*_t180*_t183 + 0.2e1*_t109*_t188*_t36 + _t114 + _t117 + _t118*_t126 + _t121*_t207 + _t125 + _t127*_t208 + _t129*_t208 - _t13*_t151*_t59 + _t130*_t207 - _t132*_t42*_t59 + _t137*_t186 + _t138*_t187 - _t145*_t179*_t180*_t59 - _t146*_t203*_t34*_t59 - _t149*_t163*_t59 + _t164*_t209 - _t177*_t209 - _t188*_t43 + _t206*_t68 + _t206*_t73 + _t57*(-_t166 - _t167 - _t168 - _t169 - _t171 - _t172 - _t173 + (0.1232e4 / 0.27e2)*_t18*_t66)) + _t112*_t189;
  const double d4F_dna2_dgaa2 = 0;
  const double d4F_dna_dgaa3 = 0;
  const double d4F_dgaa4 = 0;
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
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t3*_t4;
  const double _t6 = -_t5;
  const double _t7 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t8 = _t7*gaa;
  const double _t9 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t10 = _t9*gbb;
  const double _t11 = (0.1e1 / (_t1 * _t1));
  const double _t12 = 0.4e1*_t11;
  const double _t13 = _t2*params->d + 0.1e1;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t2*params->omega;
  const double _t16 = erfc(_t15*params->m1);
  const double _t17 = _t14*_t16;
  const double _t18 = _t12*_t17;
  const double _t19 = _t18*nb;
  const double _t20 = gaa + 0.2e1*gab + gbb;
  const double _t21 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t22 = (0.7e1 / 0.6e1)*_t21;
  const double _t28 = M_CBRT2;
  const double _t29 = (0.7e1 / 0.48e2)*_t28;
  const double _t30 = (0.1e1 / 0.6e1)*_t5;
  const double _t31 = _t30 + 0.7e1 / 0.6e1;
  const double _t32 = (0.1e1 / 0.8e1)*_t28;
  const double _t34 = 0.7e1 / 0.6e1 - _t30;
  const double _t37 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t42 = erfc(_t15*params->m2);
  const double _t44 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t45 = _t11*_t44;
  const double _t46 = (0.3e1 / 0.5e1)*_t45;
  const double _t48 = na*nb;
  const double _t60 = (0.1e1 / 0.144e3)*_t11;
  double _hc0[5];
  lyp_delta(p, _t2, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, _t5, 0.8e1 / 0.3e1, _hc1);
  double _hc2[15];
  opz_pow_n_m1(p, _t6, 0.8e1 / 0.3e1, _hc2);
  double _hc3[15];
  opz_pow_n_m1(p, _t5, 0.11e2 / 0.3e1, _hc3);
  double _hc4[15];
  opz_pow_n_m1(p, _t6, 0.11e2 / 0.3e1, _hc4);
  double _hc5[35];
  lyp_t6(p, _t5, _t8, _t10, _hc5);
  double _hc6[5];
  lyp_omega(p, _t2, _hc6);
  double _hc7[5];
  lypr_eta(p, _t2, _hc7);
  const double _t23 = _hc1[0] + 0.1e1;
  const double _t24 = _t23*_t8;
  const double _t25 = _hc2[0] + 0.1e1;
  const double _t26 = _t10*_t25;
  const double _t27 = _t24 + _t26;
  const double _t33 = _t24*_t32;
  const double _t35 = _t26*_t32;
  const double _t36 = _t20*_t22 - _t27*_t29 + _t31*_t33 + _t34*_t35;
  const double _t38 = _hc6[0]*_hc7[0];
  const double _t39 = _t37*_t38;
  const double _t40 = _t36*_t39;
  const double _t41 = _t40*nb;
  const double _t43 = _hc1[0] + _hc2[0] + 0.2e1;
  const double _t47 = _t43*_t46;
  const double _t49 = 0.47e2 - 0.7e1*_hc0[0];
  const double _t50 = (0.1e1 / 0.18e2)*_t11*_t49;
  const double _t51 = _t50*nb;
  const double _t52 = _t51*na - 0.2e1 / 0.3e1;
  const double _t53 = _t21*_t52;
  const double _t54 = _hc0[0] - 0.11e2;
  const double _t55 = _hc3[0] + 0.1e1;
  const double _t56 = _hc4[0] + 0.1e1;
  const double _t57 = _t10*_t56 + _t55*_t8;
  const double _t58 = _t28*_t57;
  const double _t59 = _t54*_t58;
  const double _t61 = _t59*_t60;
  const double _t62 = _t28*(0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0]);
  const double _t63 = _t11*_t62;
  const double _t64 = (0.1e1 / 0.8e1)*_t63;
  const double _t65 = _t27*_t64;
  const double _t66 = _hc5[0] - _t20*_t53 - _t47*_t48 + _t48*_t61 + _t48*_t65;
  const double _t67 = params->a*(_hc6[0]*_t42*_t66 - _t19*na - _t41*na);
  const double zk = _t67;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t68 = -_t4;
  const double _t69 = _t11*_t3;
  const double _t70 = _t68 + _t69;
  const double _t71 = -_t70;
  const double _t72 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t76 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t81 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t82 = (0.8e1 / 0.3e1)*_t81;
  const double _t87 = _t46*_t48;
  const double _t98 = _t28*_t60;
  const double _t99 = _t48*_t98;
  const double _t100 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t115 = (0.28e2 / 0.9e1)*_t100;
  const double _t116 = -_t115*_t20;
  const double _t118 = (0.1e1 / 0.3e1)*_t28;
  const double _t121 = (0.1e1 / 0.6e1)*_t4;
  const double _t122 = -_t121;
  const double _t123 = (0.1e1 / 0.6e1)*_t69;
  const double _t124 = _t122 + _t123;
  const double _t125 = -_t124;
  const double _t126 = _t31*_t32;
  const double _t127 = _t32*_t34;
  const double _t131 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t135 = (0.1e1 / (_t13 * _t13));
  const double _t136 = _t135*params->d;
  const double _t137 = _t136*_t76;
  const double _t138 = (0.4e1 / 0.3e1)*_t137;
  const double _t139 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t140 = ((params->omega) * (params->omega))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t141 = exp(-_t140*((params->m2) * (params->m2)));
  const double _t142 = exp(-_t140*((params->m1) * (params->m1)));
  const double _t143 = _t14*_t142;
  const double _t144 = _t139*params->omega;
  const double _t145 = _t144*_t76;
  const double _t146 = _t145*params->m1;
  const double _t147 = _t143*_t146;
  const double _t148 = (0.8e1 / 0.3e1)*_t147;
  const double _t151 = _t4 + _t69;
  const double _t152 = -_t151;
  const double _t155 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t156 = (0.8e1 / 0.3e1)*_t155;
  const double _t172 = _t121 + _t123;
  const double _t173 = -_t172;
  const double _t185 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t193 = pow(_t1, -0.5e1);
  const double _t204 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc8[35];
  lyp_t6(p, _t5, 0, 0, _hc8);
  const double _t73 = _t49*_t72;
  const double _t74 = (0.1e1 / 0.9e1)*_t73;
  const double _t75 = _t74*na;
  const double _t77 = _hc0[1]*_t76;
  const double _t78 = -_t75*nb + (0.7e1 / 0.54e2)*_t77*na*nb;
  const double _t79 = _t51 + _t78;
  const double _t80 = _t21*_t79;
  const double _t83 = _hc8[5]*_t82;
  const double _t84 = _hc1[5]*_t71;
  const double _t85 = _hc2[5]*_t70;
  const double _t86 = _t84 + _t85;
  const double _t88 = _t23*_t82;
  const double _t89 = _t8*_t84;
  const double _t90 = _t10*_t85;
  const double _t91 = -_t88*gaa + _t89 + _t90;
  const double _t92 = _t48*_t64;
  const double _t93 = _t55*_t82;
  const double _t94 = _hc3[5]*_t8;
  const double _t95 = _hc4[5]*_t10;
  const double _t96 = _t70*_t95 + _t71*_t94 - _t93*gaa;
  const double _t97 = _t54*_t96;
  const double _t101 = (0.8e1 / 0.3e1)*_t100*_t52;
  const double _t102 = _t62*_t72;
  const double _t103 = _t102*_t27;
  const double _t104 = (0.1e1 / 0.4e1)*_t103;
  const double _t105 = _t59*_t72;
  const double _t106 = (0.1e1 / 0.72e2)*_t105;
  const double _t107 = (0.1e1 / 0.432e3)*_t77;
  const double _t108 = _t107*_t48;
  const double _t109 = _t27*_t28;
  const double _t110 = _t43*_t44;
  const double _t111 = _t110*_t72;
  const double _t112 = (0.6e1 / 0.5e1)*_t111;
  const double _t113 = _t101*_t20 - _t104*_t48 - _t106*_t48 + _t108*_t109 - _t108*_t58 + _t112*_t48;
  const double _t114 = _hc5[15]*_t71 + _t113 - _t20*_t80 - _t47*nb + _t61*nb + _t65*nb - _t83*gaa - _t86*_t87 + _t91*_t92 + _t97*_t99;
  const double _t117 = _t23*_t81;
  const double _t119 = _t117*_t118;
  const double _t120 = _t119*_t31;
  const double _t128 = _t116 - _t120*gaa + _t124*_t35 + _t125*_t33 + _t126*_t89 + _t127*_t90 - _t29*_t91;
  const double _t129 = _t128*_t39;
  const double _t130 = _t129*na;
  const double _t132 = _hc6[1]*_t42;
  const double _t133 = _t131*_t132;
  const double _t134 = (0.1e1 / 0.3e1)*_t133;
  const double _t149 = -0.7e1 / 0.3e1*_hc6[0]*_hc7[0]*_t36*_t76*na*nb - 0.1e1 / 0.3e1*_hc6[0]*_hc7[1]*_t100*_t36*na*nb - 0.2e1 / 0.3e1*_hc6[0]*_t131*_t139*_t141*_t66*params->m2*params->omega - 0.1e1 / 0.3e1*_hc6[1]*_hc7[0]*_t100*_t36*na*nb + _t134*_t66 + _t138*_t16*_t48 - 0.8e1*_t14*_t16*_t72*na*nb + _t148*_t48;
  const double _t150 = params->a*(_hc6[0]*_t114*_t42 - _t130*nb - _t149 - _t19 - _t41);
  const double _t153 = _t50*na + _t78;
  const double _t154 = _t153*_t21;
  const double _t157 = _hc8[1]*_t156;
  const double _t158 = _hc2[5]*_t151;
  const double _t159 = _hc1[5]*_t152;
  const double _t160 = _t158 + _t159;
  const double _t161 = _t156*_t25;
  const double _t162 = _t10*_t158;
  const double _t163 = _t159*_t8;
  const double _t164 = -_t161*gbb + _t162 + _t163;
  const double _t165 = _t156*_t56;
  const double _t166 = _t151*_t95 + _t152*_t94 - _t165*gbb;
  const double _t167 = _t166*_t54;
  const double _t168 = _hc5[15]*_t152 + _t113 - _t154*_t20 - _t157*gbb - _t160*_t87 + _t164*_t92 + _t167*_t99 - _t47*na + _t61*na + _t65*na;
  const double _t169 = _t155*_t25;
  const double _t170 = _t118*_t169;
  const double _t171 = _t170*_t34;
  const double _t174 = _t116 + _t126*_t163 + _t127*_t162 - _t164*_t29 - _t171*gbb + _t172*_t35 + _t173*_t33;
  const double _t175 = _t174*_t39;
  const double _t176 = _t175*nb;
  const double _t177 = params->a*(_hc6[0]*_t168*_t42 - _t149 - _t176*na - _t18*na - _t40*na);
  const double _t178 = _t23*_t7;
  const double _t179 = _t178*_t32;
  const double _t180 = -_t178*_t29 + _t179*_t31 + _t22;
  const double _t181 = _t180*_t39;
  const double _t182 = _t181*nb;
  const double _t183 = _t28*_t54;
  const double _t184 = _t183*_t60;
  const double _t186 = _t185*_t55;
  const double _t187 = _t184*_t186;
  const double _t188 = _t185*_t23;
  const double _t189 = _t188*_t64;
  const double _t190 = -_t53;
  const double _t191 = _hc8[5]*_t7 + _t187*nb + _t189*nb + _t190;
  const double _t192 = params->a*(_hc6[0]*_t191*_t42 - _t182*na);
  const double _t194 = (0.7e1 / 0.3e1)*_t38;
  const double _t195 = _t193*_t194;
  const double _t196 = _t195*nb;
  const double _t197 = _hc6[0]*_t42;
  const double _t198 = params->a*(-_t196*na - 0.2e1*_t197*_t53);
  const double _t199 = _t25*_t9;
  const double _t200 = _t199*_t32;
  const double _t201 = -_t199*_t29 + _t200*_t34 + _t22;
  const double _t202 = _t201*_t39;
  const double _t203 = _t202*nb;
  const double _t205 = _t204*_t56;
  const double _t206 = _t184*_t205;
  const double _t207 = _t64*na;
  const double _t208 = _t204*_t25;
  const double _t209 = _hc8[1]*_t9 + _t190 + _t206*na + _t207*_t208;
  const double _t210 = params->a*(_hc6[0]*_t209*_t42 - _t203*na);
  const double dF_dna = _t1*_t150 + _t67;
  const double dF_dnb = _t1*_t177 + _t67;
  const double dF_dgaa = _t1*_t192;
  const double dF_dgab = _t1*_t198;
  const double dF_dgbb = _t1*_t210;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t211 = 0.2e1*_t11;
  const double _t212 = 0.2e1*_t72;
  const double _t213 = _t212*_t3;
  const double _t214 = -_t211 + _t213;
  const double _t219 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t220 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t224 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t233 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t234 = (0.88e2 / 0.9e1)*_t233;
  const double _t236 = (0.6e1 / 0.5e1)*_t45;
  const double _t244 = (0.1e1 / 0.72e2)*_t28;
  const double _t245 = _t11*_t244;
  const double _t250 = (_t71 * _t71);
  const double _t252 = -_t214;
  const double _t254 = (_t70 * _t70);
  const double _t259 = _t28*_t72;
  const double _t265 = (0.16e2 / 0.3e1)*_t81;
  const double _t281 = _t44*_t72;
  const double _t300 = 0.2e1*nb;
  const double _t301 = (0.8e1 / 0.3e1)*_t16;
  const double _t302 = _t137*_t301;
  const double _t303 = (0.308e3 / 0.27e2)*_t220;
  const double _t304 = _t20*_t303;
  const double _t306 = _t233*gaa;
  const double _t307 = (0.11e2 / 0.9e1)*_t28;
  const double _t308 = _t306*_t307;
  const double _t309 = (0.2e1 / 0.3e1)*_t28;
  const double _t310 = _t125*_t309;
  const double _t312 = (0.1e1 / 0.3e1)*_t11;
  const double _t313 = -_t312;
  const double _t314 = (0.1e1 / 0.3e1)*_t72;
  const double _t315 = _t3*_t314;
  const double _t316 = _t313 + _t315;
  const double _t317 = _t28*_t316;
  const double _t318 = (0.1e1 / 0.8e1)*_t317;
  const double _t319 = -_t316;
  const double _t320 = _t31*_t81;
  const double _t323 = (0.1e1 / 0.6e1)*na;
  const double _t324 = (0.1e1 / 0.6e1)*nb;
  const double _t325 = _t323 - _t324;
  const double _t326 = _t325*_t4 + 0.7e1 / 0.6e1;
  const double _t327 = _t32*_t326;
  const double _t328 = (0.1e1 / 0.4e1)*_t28;
  const double _t329 = _t125*_t328;
  const double _t330 = _t124*_t328;
  const double _t334 = (0.16e2 / 0.3e1)*nb;
  const double _t335 = 0.24e2*_t219;
  const double _t336 = _t17*_t335;
  const double _t337 = _t336*na;
  const double _t340 = _t220*_t300;
  const double _t355 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t356 = ((params->d) * (params->d));
  const double _t357 = _t355*_t356;
  const double _t358 = _t220*_t357;
  const double _t359 = _t16*_t358;
  const double _t360 = (0.8e1 / 0.9e1)*_t359;
  const double _t364 = ((params->m2) * (params->m2) * (params->m2));
  const double _t365 = ((params->omega) * (params->omega) * (params->omega));
  const double _t367 = _t144*params->m2;
  const double _t372 = (0.8e1 / 0.9e1)*_t37;
  const double _t373 = _t193*_t48;
  const double _t374 = ((params->m1) * (params->m1) * (params->m1));
  const double _t375 = _t139*_t365;
  const double _t376 = _t374*_t375;
  const double _t377 = _t143*_t376;
  const double _t378 = (0.16e2 / 0.9e1)*_t377;
  const double _t379 = _t136*_t142;
  const double _t380 = _t144*params->m1;
  const double _t381 = _t220*_t380;
  const double _t382 = _t379*_t381;
  const double _t383 = (0.16e2 / 0.9e1)*_t382;
  const double _t396 = _t46*na;
  const double _t397 = _t46*nb;
  const double _t411 = (0.1e1 / 0.4e1)*_t48;
  const double _t413 = _t244*_t72;
  const double _t414 = _t413*_t48;
  const double _t426 = _t151*_t70;
  const double _t427 = _t152*_t71;
  const double _t429 = (0.6e1 / 0.5e1)*_t48;
  const double _t432 = _t16*na;
  const double _t433 = _t16*nb;
  const double _t434 = (0.1e1 / 0.24e2)*_t259;
  const double _t439 = (0.1e1 / 0.4e1)*_t259;
  const double _t443 = _t34*_t439;
  const double _t446 = _t155*gbb;
  const double _t448 = _t118*_t34;
  const double _t449 = _t118*_t320;
  const double _t451 = _t124*_t32;
  const double _t452 = _t173*_t32;
  const double _t453 = _t172*_t32;
  const double _t454 = _t125*_t32;
  const double _t458 = _t211 + _t213;
  const double _t462 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t463 = (0.88e2 / 0.9e1)*_t462;
  const double _t468 = (_t151 * _t151);
  const double _t471 = -_t458;
  const double _t473 = (_t152 * _t152);
  const double _t481 = (0.16e2 / 0.3e1)*_t155;
  const double _t494 = 0.2e1*na;
  const double _t496 = _t307*_t462;
  const double _t498 = _t312 + _t315;
  const double _t501 = -_t28*_t498;
  const double _t502 = (0.1e1 / 0.8e1)*_t501;
  const double _t505 = _t172*_t328;
  const double _t506 = _t173*_t328;
  const double _t509 = (0.16e2 / 0.3e1)*_t143;
  const double _t510 = _t146*_t509;
  const double _t512 = _t7*_t71;
  const double _t532 = (0.1e1 / 0.3e1)*nb;
  const double _t538 = _t141*_t367;
  const double _t546 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t547 = (0.7e1 / 0.9e1)*_t546;
  const double _t548 = pow(_t1, -0.6e1);
  const double _t566 = -_t115;
  const double _t215 = _hc8[19]*_t82;
  const double _t216 = _t215*gaa;
  const double _t217 = _hc5[25]*_t71 - _t216;
  const double _t218 = (0.2e1 / 0.9e1)*_t73;
  const double _t221 = _hc0[2]*_t220;
  const double _t222 = (0.7e1 / 0.162e3)*_t221;
  const double _t223 = _t222*na;
  const double _t225 = _hc0[1]*_t224;
  const double _t226 = (0.56e2 / 0.81e2)*_t225;
  const double _t227 = _t226*na;
  const double _t228 = -0.1e1 / 0.3e1*_t219*_t49*na*nb + _t223*nb + _t227*nb;
  const double _t229 = (0.7e1 / 0.27e2)*_hc0[1]*_t76*nb - _t218*nb - _t228;
  const double _t230 = _t21*_t229;
  const double _t231 = _t100*_t79;
  const double _t232 = (0.16e2 / 0.3e1)*_t231;
  const double _t235 = _hc8[5]*_t234;
  const double _t237 = _t236*_t86;
  const double _t238 = (0.1e1 / 0.2e1)*_t103;
  const double _t239 = (0.1e1 / 0.36e2)*_t105;
  const double _t240 = (0.1e1 / 0.216e3)*_t77;
  const double _t241 = _t240*_t58;
  const double _t242 = (0.1e1 / 0.4e1)*_t63;
  const double _t243 = _t242*_t91;
  const double _t246 = _t245*_t97;
  const double _t247 = _t109*_t240;
  const double _t248 = (0.12e2 / 0.5e1)*_t111;
  const double _t249 = _hc1[5]*_t214;
  const double _t251 = _hc1[9]*_t250;
  const double _t253 = _hc2[5]*_t252;
  const double _t255 = _hc2[9]*_t254;
  const double _t256 = _t249 + _t251 + _t253 + _t255;
  const double _t257 = _t102*_t91;
  const double _t258 = (0.1e1 / 0.2e1)*_t257;
  const double _t260 = _t259*_t97;
  const double _t261 = (0.1e1 / 0.36e2)*_t260;
  const double _t262 = _t28*_t96;
  const double _t263 = _t240*_t262;
  const double _t264 = _t23*_t234;
  const double _t266 = _t265*_t84;
  const double _t267 = _t249*_t8;
  const double _t268 = _t251*_t8;
  const double _t269 = _t10*_t253;
  const double _t270 = _t10*_t255;
  const double _t271 = _t264*gaa - _t266*gaa + _t267 + _t268 + _t269 + _t270;
  const double _t272 = _t234*_t55;
  const double _t273 = _hc3[5]*_t71;
  const double _t274 = _t265*_t273;
  const double _t275 = _hc3[9]*_t8;
  const double _t276 = _hc4[9]*_t10;
  const double _t277 = _t214*_t94 + _t250*_t275 + _t252*_t95 + _t254*_t276 + _t272*gaa - _t274*gaa;
  const double _t278 = _t184*_t48;
  const double _t279 = _t240*_t28;
  const double _t280 = _t48*_t91;
  const double _t282 = _t281*_t86;
  const double _t283 = (0.12e2 / 0.5e1)*_t282;
  const double _t284 = _t220*_t52;
  const double _t285 = (0.88e2 / 0.9e1)*_t284;
  const double _t286 = _t110*_t219;
  const double _t287 = (0.18e2 / 0.5e1)*_t286;
  const double _t288 = (0.1e1 / 0.81e2)*_t225;
  const double _t289 = _t109*_t48;
  const double _t290 = (0.1e1 / 0.1296e4)*_t221;
  const double _t291 = _t219*_t59;
  const double _t292 = (0.1e1 / 0.24e2)*_t291;
  const double _t293 = _t48*_t58;
  const double _t294 = _t27*_t62;
  const double _t295 = _t219*_t294;
  const double _t296 = (0.3e1 / 0.4e1)*_t295;
  const double _t297 = -_t20*_t285 - _t287*_t48 - _t288*_t289 + _t288*_t293 - _t289*_t290 + _t290*_t293 + _t292*_t48 + _t296*_t48;
  const double _t298 = _hc5[15]*_t214 - _t20*_t230 + _t20*_t232 - _t216*_t71 + _t217*_t71 + _t235*gaa - _t237*nb - _t238*nb - _t239*nb - _t241*nb + _t243*nb + _t246*nb + _t247*nb + _t248*nb - _t256*_t87 - _t258*_t48 - _t261*_t48 - _t263*_t48 + _t271*_t92 + _t277*_t278 + _t279*_t280 + _t283*_t48 + _t297;
  const double _t299 = (0.2e1 / 0.3e1)*_t133;
  const double _t305 = _t23*_t31;
  const double _t311 = _t117*_t310;
  const double _t321 = _t309*_t84;
  const double _t322 = _t320*_t321;
  const double _t331 = _t126*_t267 + _t127*_t269 + _t127*_t270 + _t24*_t318 + _t268*_t327 - _t271*_t29 + _t304 + _t305*_t308 - _t311*gaa + _t319*_t35 - _t322*gaa + _t329*_t89 + _t330*_t90;
  const double _t332 = _t39*na;
  const double _t333 = _t331*_t332;
  const double _t338 = _hc6[0]*_hc7[1];
  const double _t339 = _t338*_t36;
  const double _t341 = _t339*_t340;
  const double _t342 = _hc6[1]*_hc7[0];
  const double _t343 = _t342*_t36;
  const double _t344 = _t340*_t343;
  const double _t345 = _t193*_t36;
  const double _t346 = _hc6[0]*_hc7[2];
  const double _t347 = _t345*_t346;
  const double _t348 = (0.1e1 / 0.9e1)*_t347;
  const double _t349 = (0.1e1 / 0.9e1)*_hc6[2];
  const double _t350 = _hc7[0]*_t345;
  const double _t351 = _t349*_t350;
  const double _t352 = _hc6[1]*_hc7[1];
  const double _t353 = _t345*_t352;
  const double _t354 = (0.2e1 / 0.9e1)*_t353;
  const double _t361 = _t224*_t38;
  const double _t362 = _t36*_t361;
  const double _t363 = (0.70e2 / 0.9e1)*_t362;
  const double _t366 = _t141*_t66;
  const double _t368 = _t366*_t367;
  const double _t369 = (0.4e1 / 0.9e1)*_hc6[1];
  const double _t370 = _t21*_t369;
  const double _t371 = _hc6[0]*_t366;
  const double _t384 = -0.4e1 / 0.9e1*_hc6[0]*_t139*_t141*_t364*_t365*_t66*_t72 - 0.4e1 / 0.9e1*_hc6[1]*_t37*_t42*_t66 - 0.1e1 / 0.9e1*_hc6[2]*_t21*_t42*_t66 - 0.64e2 / 0.9e1*_t135*_t16*_t224*na*nb*params->d - 0.128e3 / 0.9e1*_t139*_t14*_t142*_t224*na*nb*params->m1*params->omega + _t337*nb + _t341*na + _t344*na + _t348*_t48 + _t351*_t48 + _t354*_t48 + _t360*_t48 + _t363*_t48 + _t367*_t371*_t372 + _t368*_t370 + _t373*_t378 + _t383*_t48;
  const double _t385 = params->a*((0.14e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t128*_t76*na*nb + (0.14e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t36*_t76*nb + (0.2e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t128*na*nb + (0.2e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t36*nb + (0.4e1 / 0.3e1)*_hc6[0]*_t114*_t131*_t139*_t141*params->m2*params->omega + _hc6[0]*_t298*_t42 + (0.2e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t128*na*nb + (0.2e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t36*nb - _t114*_t299 - _t129*_t300 + 0.16e2*_t14*_t16*_t72*nb - _t147*_t334 - _t302*nb - _t333*nb - _t384);
  const double _t386 = _hc8[16]*_t156;
  const double _t387 = _t386*gbb;
  const double _t388 = _hc5[25]*_t152 - _t387;
  const double _t389 = (0.7e1 / 0.54e2)*_hc0[1]*_t76*na + (0.7e1 / 0.54e2)*_hc0[1]*_t76*nb + (0.1e1 / 0.18e2)*_t11*_t49 - _t228 - _t74*nb - _t75;
  const double _t390 = _t21*_t389;
  const double _t391 = _t100*_t153;
  const double _t392 = (0.8e1 / 0.3e1)*_t391;
  const double _t393 = (0.8e1 / 0.3e1)*_t231;
  const double _t394 = _hc8[19]*_t152;
  const double _t395 = _t394*_t82;
  const double _t398 = _t58*na;
  const double _t399 = _t107*nb;
  const double _t400 = _t164*nb;
  const double _t401 = _t97*na;
  const double _t402 = _t167*nb;
  const double _t403 = _t109*na;
  const double _t404 = _hc1[5]*_t213;
  const double _t405 = _hc2[5]*_t213;
  const double _t406 = _hc2[9]*_t70;
  const double _t407 = _t151*_t406;
  const double _t408 = _hc1[9]*_t71;
  const double _t409 = _t152*_t408;
  const double _t410 = _t404 - _t405 + _t407 + _t409;
  const double _t412 = _t102*_t164;
  const double _t415 = _t107*_t28;
  const double _t416 = _t415*_t48;
  const double _t417 = _t156*_t85;
  const double _t418 = _t159*_t82;
  const double _t419 = _t10*_t407;
  const double _t420 = _t409*_t8;
  const double _t421 = -_t10*_t405 + _t404*_t8 - _t417*gbb - _t418*gaa + _t419 + _t420;
  const double _t422 = _hc4[5]*_t156;
  const double _t423 = _t422*_t70;
  const double _t424 = _hc3[5]*_t152;
  const double _t425 = _t424*_t82;
  const double _t428 = _t213*_t94 - _t213*_t95 + _t275*_t427 + _t276*_t426 - _t423*gbb - _t425*gaa;
  const double _t430 = _t160*_t281;
  const double _t431 = _hc5[15]*_t213 - _t104*na - _t104*nb - _t106*na - _t106*nb - _t107*_t398 + _t107*_t403 - _t108*_t262 + _t109*_t399 + _t112*na + _t112*nb - _t160*_t397 + _t164*_t416 - _t166*_t416 - _t167*_t414 - _t20*_t390 + _t20*_t392 + _t20*_t393 + _t207*_t91 - _t257*_t411 + _t278*_t428 + _t280*_t415 + _t282*_t429 + _t297 + _t388*_t71 - _t395*gaa - _t396*_t86 - _t399*_t58 + _t400*_t64 + _t401*_t98 + _t402*_t98 - _t410*_t87 - _t411*_t412 - _t414*_t97 + _t421*_t92 + _t429*_t430 - _t47 + _t61 + _t65;
  const double _t435 = _t24*_t434;
  const double _t436 = _t26*_t434;
  const double _t437 = _t119*_t173;
  const double _t438 = _t124*_t170;
  const double _t440 = _hc1[5]*_t31;
  const double _t441 = _t439*_t440;
  const double _t442 = _t441*_t8;
  const double _t444 = _hc2[5]*_t10;
  const double _t445 = _t443*_t444;
  const double _t447 = _t446*_t85;
  const double _t450 = _t159*_t449;
  const double _t455 = _t126*_t420 + _t127*_t419 + _t162*_t451 + _t163*_t454 - _t29*_t421 + _t3*_t435 - _t3*_t436 + _t3*_t442 - _t3*_t445 + _t304 - _t437*gaa - _t438*gbb - _t447*_t448 - _t450*gaa + _t452*_t89 + _t453*_t90;
  const double _t456 = _t332*nb;
  const double _t457 = params->a*((0.7e1 / 0.3e1)*_hc6[0]*_hc7[0]*_t128*_t76*na*nb + (0.7e1 / 0.3e1)*_hc6[0]*_hc7[0]*_t174*_t76*na*nb + (0.7e1 / 0.3e1)*_hc6[0]*_hc7[0]*_t36*_t76*na + (0.7e1 / 0.3e1)*_hc6[0]*_hc7[0]*_t36*_t76*nb + (0.1e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t128*na*nb + (0.1e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t174*na*nb + (0.1e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t36*na + (0.1e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t36*nb + (0.2e1 / 0.3e1)*_hc6[0]*_t114*_t131*_t139*_t141*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc6[0]*_t131*_t139*_t141*_t168*params->m2*params->omega + _hc6[0]*_t42*_t431 + (0.1e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t128*na*nb + (0.1e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t174*na*nb + (0.1e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t36*na + (0.1e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t36*nb - _t114*_t134 - _t130 - _t134*_t168 - _t138*_t432 - _t138*_t433 + 0.8e1*_t14*_t16*_t72*na + 0.8e1*_t14*_t16*_t72*nb - _t148*na - _t148*nb - _t176 - _t18 - _t384 - _t40 - _t455*_t456);
  const double _t459 = (0.7e1 / 0.27e2)*_hc0[1]*_t76*na - _t218*na - _t228;
  const double _t460 = _t21*_t459;
  const double _t461 = (0.16e2 / 0.3e1)*_t391;
  const double _t464 = _hc8[1]*_t463;
  const double _t465 = _t160*_t236;
  const double _t466 = _t164*_t242;
  const double _t467 = _t167*_t245;
  const double _t469 = _hc2[9]*_t468;
  const double _t470 = _hc1[5]*_t458;
  const double _t472 = _hc2[5]*_t471;
  const double _t474 = _hc1[9]*_t473;
  const double _t475 = _t469 + _t470 + _t472 + _t474;
  const double _t476 = (0.1e1 / 0.2e1)*_t412;
  const double _t477 = _t167*_t259;
  const double _t478 = (0.1e1 / 0.36e2)*_t477;
  const double _t479 = _t279*_t48;
  const double _t480 = _t25*_t463;
  const double _t482 = _t158*_t481;
  const double _t483 = _t10*_t469;
  const double _t484 = _t470*_t8;
  const double _t485 = _t10*_t472;
  const double _t486 = _t474*_t8;
  const double _t487 = _t480*gbb - _t482*gbb + _t483 + _t484 + _t485 + _t486;
  const double _t488 = _t463*_t56;
  const double _t489 = _hc4[5]*_t151;
  const double _t490 = _t481*_t489;
  const double _t491 = _t275*_t473 + _t276*_t468 + _t458*_t94 + _t471*_t95 + _t488*gbb - _t490*gbb;
  const double _t492 = (0.12e2 / 0.5e1)*_t430;
  const double _t493 = _hc5[15]*_t458 - _t152*_t387 + _t152*_t388 + _t164*_t479 - _t166*_t479 - _t20*_t460 + _t20*_t461 - _t238*na - _t239*na - _t241*na + _t247*na + _t248*na + _t278*_t491 + _t297 + _t464*gbb - _t465*na + _t466*na + _t467*na - _t475*_t87 - _t476*_t48 - _t478*_t48 + _t48*_t492 + _t487*_t92;
  const double _t495 = _t25*_t34;
  const double _t497 = _t495*_t496;
  const double _t499 = _t169*_t309;
  const double _t500 = _t172*_t499;
  const double _t503 = _t158*_t309;
  const double _t504 = _t446*_t503;
  const double _t507 = _t126*_t484 + _t127*_t483 + _t127*_t485 + _t162*_t505 + _t163*_t506 + _t26*_t502 - _t29*_t487 + _t304 + _t327*_t486 + _t33*_t498 - _t34*_t504 + _t497*gbb - _t500*gbb;
  const double _t508 = _t507*nb;
  const double _t511 = params->a*((0.14e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t174*_t76*na*nb + (0.14e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t36*_t76*na + (0.2e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t174*na*nb + (0.2e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t36*na + (0.4e1 / 0.3e1)*_hc6[0]*_t131*_t139*_t141*_t168*params->m2*params->omega + _hc6[0]*_t42*_t493 + (0.2e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t174*na*nb + (0.2e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t36*na + 0.16e2*_t14*_t16*_t72*na - _t168*_t299 - _t175*_t494 - _t302*na - _t332*_t508 - _t384 - _t510*na);
  const double _t513 = _t7*_t84;
  const double _t514 = _t513 - _t88;
  const double _t515 = _t64*nb;
  const double _t516 = _hc3[5]*_t512 - _t93;
  const double _t517 = _t184*nb;
  const double _t518 = _t55*_t7;
  const double _t519 = _t101 - _t80;
  const double _t520 = _t102*_t188;
  const double _t521 = (0.1e1 / 0.4e1)*_t520;
  const double _t522 = _t186*_t54;
  const double _t523 = _t413*_t522;
  const double _t524 = _t186*_t28;
  const double _t525 = _t188*_t28;
  const double _t526 = -_t399*_t524 + _t399*_t525 - _t521*nb - _t523*nb;
  const double _t527 = _hc8[19]*_t512 + _t178*_t515 + _t278*_t516 + _t514*_t92 + _t517*_t518 + _t519 + _t526 - _t83;
  const double _t528 = (0.1e1 / 0.8e1)*_hc1[5]*_t28*_t31*_t7*_t71 - _t115 - _t120 + (0.1e1 / 0.8e1)*_t125*_t23*_t28*_t7 - _t29*_t514;
  const double _t529 = _t332*_t528;
  const double _t530 = _t338*na;
  const double _t531 = _t100*_t530;
  const double _t533 = _t180*_t532;
  const double _t534 = _t342*na;
  const double _t535 = _t100*_t534;
  const double _t536 = _t194*_t76;
  const double _t537 = _t48*_t536;
  const double _t539 = _hc6[0]*_t538;
  const double _t540 = (0.2e1 / 0.3e1)*_t131*_t539;
  const double _t541 = -_t134*_t191 + _t180*_t537 + _t191*_t540 + _t531*_t533 + _t533*_t535;
  const double _t542 = params->a*(-_t182 + _t197*_t527 - _t529*nb + _t541);
  const double _t543 = -0.16e2 / 0.3e1*_t100*_t52;
  const double _t544 = -_t543 - 0.2e1*_t80;
  const double _t545 = _t132*_t52;
  const double _t549 = _t38*_t548;
  const double _t550 = _t52*_t539;
  const double _t551 = (0.2e1 / 0.3e1)*_t219*_t545 - 0.4e1 / 0.3e1*_t219*_t550 + _t530*_t547*nb + _t534*_t547*nb + (0.35e2 / 0.3e1)*_t549*na*nb;
  const double _t552 = params->a*(-_t196 + _t197*_t544 + _t551);
  const double _t553 = _hc8[16]*_t9;
  const double _t554 = _t204*_t85;
  const double _t555 = _t184*na;
  const double _t556 = _hc4[5]*_t70;
  const double _t557 = _t204*_t556;
  const double _t558 = _t102*_t208;
  const double _t559 = (0.1e1 / 0.4e1)*_t558;
  const double _t560 = _t205*_t54;
  const double _t561 = _t413*_t560;
  const double _t562 = _t205*_t415;
  const double _t563 = _t208*_t415;
  const double _t564 = -_t559*na - _t561*na - _t562*na + _t563*na;
  const double _t565 = _t206 + _t207*_t554 + _t208*_t64 + _t519 + _t553*_t71 + _t555*_t557 + _t564;
  const double _t567 = _t85*_t9;
  const double _t568 = _t124*_t200 + _t127*_t567 - _t29*_t567 + _t566;
  const double _t569 = _t332*_t568;
  const double _t570 = _t201*_t532;
  const double _t571 = -_t134*_t209 + _t201*_t537 + _t209*_t540 + _t531*_t570 + _t535*_t570;
  const double _t572 = params->a*(_t197*_t565 - _t203 - _t569*nb + _t571);
  const double _t573 = _t159*_t185;
  const double _t574 = _t185*_t424;
  const double _t575 = _t101 - _t154;
  const double _t576 = _t187 + _t189 + _t394*_t7 + _t515*_t573 + _t517*_t574 + _t526 + _t575;
  const double _t577 = _t159*_t7;
  const double _t578 = _t126*_t577 + _t173*_t179 - _t29*_t577 + _t566;
  const double _t579 = params->a*(-_t181*na + _t197*_t576 - _t456*_t578 + _t541);
  const double _t580 = -0.2e1*_t154 - _t543;
  const double _t581 = params->a*(-_t195*na + _t197*_t580 + _t551);
  const double _t582 = _t158*_t9;
  const double _t583 = -_t161 + _t582;
  const double _t584 = _hc4[5]*_t9;
  const double _t585 = _t151*_t584 - _t165;
  const double _t586 = _t56*_t9;
  const double _t587 = _t152*_t553 - _t157 + _t199*_t207 + _t278*_t585 + _t555*_t586 + _t564 + _t575 + _t583*_t92;
  const double _t588 = (0.1e1 / 0.8e1)*_hc2[5]*_t151*_t28*_t34*_t9 - _t115 - _t171 + (0.1e1 / 0.8e1)*_t172*_t25*_t28*_t9 - _t29*_t583;
  const double _t589 = params->a*(_t197*_t587 - _t202*na - _t456*_t588 + _t571);
  const double d2F_dna2 = _t1*_t385 + 0.2e1*_t150;
  const double d2F_dna_dnb = _t1*_t457 + _t150 + _t177;
  const double d2F_dnb2 = _t1*_t511 + 0.2e1*_t177;
  const double d2F_dna_dgaa = _t1*_t542 + _t192;
  const double d2F_dna_dgab = _t1*_t552 + _t198;
  const double d2F_dna_dgbb = _t1*_t572 + _t210;
  const double d2F_dnb_dgaa = _t1*_t579 + _t192;
  const double d2F_dnb_dgab = _t1*_t581 + _t198;
  const double d2F_dnb_dgbb = _t1*_t589 + _t210;
  const double d2F_dgaa2 = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgbb2 = 0;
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
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
#endif
#if _KMAX >= 3
  const double _t590 = 0.6e1*_t72;
  const double _t591 = _t219*_t3;
  const double _t592 = 0.6e1*_t591;
  const double _t593 = -_t590 + _t592;
  const double _t594 = -_t593;
  const double _t600 = 0.2e1*_t214;
  const double _t610 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t613 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t621 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t622 = (0.1232e4 / 0.27e2)*_t621;
  const double _t630 = (0.176e3 / 0.9e1)*_t233*_t71;
  const double _t632 = (0.9e1 / 0.5e1)*_t45;
  const double _t642 = _t219*_t32;
  const double _t656 = _t219*_t48;
  const double _t660 = (_t71 * _t71 * _t71);
  const double _t664 = (_t70 * _t70 * _t70);
  const double _t667 = 0.4e1*_t72;
  const double _t668 = _t3*_t667;
  const double _t669 = -_t12 + _t668;
  const double _t671 = -_t669;
  const double _t681 = _t48*_t642;
  const double _t683 = (0.88e2 / 0.3e1)*_t306;
  const double _t687 = 0.8e1*_t81;
  const double _t711 = (0.18e2 / 0.5e1)*_t48;
  const double _t715 = 0.3e1*_t48;
  const double _t718 = _t193*na;
  const double _t721 = (0.72e2 / 0.5e1)*_t373;
  const double _t725 = _t17*_t219;
  const double _t726 = 0.72e2*_t725;
  const double _t729 = 0.6e1*nb;
  const double _t730 = _t220*_t729;
  const double _t733 = _t301*_t358;
  const double _t735 = (0.4312e4 / 0.81e2)*_t610;
  const double _t736 = -_t20*_t735;
  const double _t737 = _t621*gaa;
  const double _t738 = (0.154e3 / 0.27e2)*_t28;
  const double _t740 = _t591 - _t72;
  const double _t741 = -_t740;
  const double _t743 = (0.11e2 / 0.3e1)*_t28;
  const double _t744 = _t306*_t743;
  const double _t748 = _t28*gaa;
  const double _t749 = _t748*_t81;
  const double _t753 = (0.3e1 / 0.8e1)*_t317;
  const double _t754 = (0.3e1 / 0.8e1)*_t28;
  const double _t755 = _t319*_t754;
  const double _t756 = _t125*_t754;
  const double _t757 = _t124*_t754;
  const double _t758 = -_t325;
  const double _t759 = _t11*_t758;
  const double _t760 = _t121 + _t759;
  const double _t761 = _t754*_t760;
  const double _t777 = _t193*_t376;
  const double _t778 = _t143*_t777;
  const double _t784 = (0.28e2 / 0.27e2)*_t76;
  const double _t785 = _t48*_t548;
  const double _t786 = (0.1e1 / (_t13 * _t13 * _t13 * _t13));
  const double _t787 = ((params->d) * (params->d) * (params->d));
  const double _t788 = _t786*_t787;
  const double _t789 = _t136*_t16;
  const double _t790 = _t48*_t613;
  const double _t791 = pow(params->m2, 0.5e1);
  const double _t792 = pow(params->omega, 0.5e1);
  const double _t793 = _t364*_t375;
  const double _t794 = _t224*_t793;
  const double _t796 = (0.52e2 / 0.27e2)*_t219;
  const double _t797 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t798 = _t48*_t797;
  const double _t799 = pow(params->m1, 0.5e1);
  const double _t800 = _t139*_t792;
  const double _t801 = _t799*_t800;
  const double _t802 = _t143*_t801;
  const double _t803 = _t143*_t144*params->m1;
  const double _t804 = _t142*_t380;
  const double _t805 = _t357*_t804;
  const double _t806 = _t48*_t546;
  const double _t807 = _t376*_t379;
  const double _t811 = _t592 - 0.2e1*_t72;
  const double _t812 = -_t811;
  const double _t819 = (0.1e1 / 0.3e1)*na;
  const double _t830 = _t234*gaa;
  const double _t853 = -_t11*_t3;
  const double _t854 = _t68 + _t853;
  const double _t862 = _t28*_t48;
  const double _t864 = (0.32e2 / 0.3e1)*_t81;
  const double _t865 = _t864*gaa;
  const double _t870 = _t156*gbb;
  const double _t877 = _t219*_t28;
  const double _t879 = (0.1e1 / 0.12e2)*_t48;
  const double _t881 = (0.1e1 / 0.24e2)*_t48;
  const double _t888 = _t151*_t254;
  const double _t889 = _t250*_t854;
  const double _t900 = (0.1e1 / 0.36e2)*_t259;
  const double _t903 = _t281*_t48;
  const double _t904 = (0.12e2 / 0.5e1)*_t903;
  const double _t907 = 0.48e2*_t725;
  const double _t909 = _t220*_t494;
  const double _t910 = 0.4e1*nb;
  const double _t911 = _t220*_t910;
  const double _t916 = (0.16e2 / 0.9e1)*_t359;
  const double _t918 = (0.2e1 / 0.9e1)*_t259;
  const double _t921 = _t591 - 0.1e1 / 0.3e1*_t72;
  const double _t923 = -_t921;
  const double _t925 = _t320*gaa;
  const double _t926 = (0.4e1 / 0.3e1)*_t259;
  const double _t929 = (0.1e1 / 0.12e2)*_t259;
  const double _t933 = (0.1e1 / 0.2e1)*_t259;
  const double _t934 = _t125*_t933;
  const double _t936 = _t124*_t933;
  const double _t939 = _t446*_t448;
  const double _t941 = _t81*gaa;
  const double _t945 = _t122 + _t759;
  const double _t946 = _t32*_t945;
  const double _t947 = _t3*_t933;
  const double _t948 = _t31*_t8;
  const double _t970 = _t193*nb;
  const double _t971 = (0.32e2 / 0.9e1)*_t377;
  const double _t972 = (0.32e2 / 0.9e1)*_t382;
  const double _t975 = _t1*params->a;
  const double _t998 = _t4 + _t853;
  const double _t1004 = (0.32e2 / 0.3e1)*_t446;
  const double _t1007 = _t463*gbb;
  const double _t1008 = _t82*gaa;
  const double _t1009 = _t481*gbb;
  const double _t1020 = _t468*_t70;
  const double _t1021 = _t473*_t998;
  const double _t1027 = 0.4e1*na;
  const double _t1028 = _t1027*_t220;
  const double _t1030 = _t3*_t918;
  const double _t1035 = (0.3e1 / 0.4e1)*_t28;
  const double _t1039 = _t28*_t34;
  const double _t1040 = _t10*_t1039;
  const double _t1043 = _t3*_t929;
  const double _t1046 = _t34*_t496;
  const double _t1051 = _t32*_t498;
  const double _t1054 = _t32*_t760;
  const double _t1056 = _t309*_t446;
  const double _t1057 = _t1056*_t34;
  const double _t1064 = _t590 + _t592;
  const double _t1065 = -_t1064;
  const double _t1070 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1071 = (0.1232e4 / 0.27e2)*_t1070;
  const double _t1078 = (0.176e3 / 0.9e1)*_t152*_t462;
  const double _t1087 = (_t151 * _t151 * _t151);
  const double _t1091 = (_t152 * _t152 * _t152);
  const double _t1093 = _t12 + _t668;
  const double _t1094 = -_t1093;
  const double _t1103 = (0.88e2 / 0.3e1)*_t462;
  const double _t1104 = _t1103*gbb;
  const double _t1108 = 0.8e1*_t155;
  const double _t1126 = 0.6e1*na;
  const double _t1127 = _t1126*_t220;
  const double _t1128 = _t1070*gbb;
  const double _t1130 = _t591 + _t72;
  const double _t1131 = -_t1130;
  const double _t1133 = _t462*gbb;
  const double _t1134 = _t1133*_t743;
  const double _t1137 = _t1039*_t446;
  const double _t1139 = _t28*_t446;
  const double _t1140 = _t1139*_t172;
  const double _t1141 = (0.3e1 / 0.8e1)*_t501;
  const double _t1142 = _t172*_t754;
  const double _t1143 = _t498*_t754;
  const double _t1144 = _t173*_t754;
  const double _t1145 = _t754*_t945;
  const double _t1151 = (0.16e2 / 0.3e1)*_t379;
  const double _t1152 = _t1151*_t381;
  const double _t1169 = _t28*nb;
  const double _t1171 = _t219*nb;
  const double _t1176 = (0.3e1 / 0.4e1)*_t1171;
  const double _t1180 = _t233*_t307;
  const double _t1191 = (0.70e2 / 0.9e1)*_t48;
  const double _t1200 = (0.8e1 / 0.9e1)*_t193;
  const double _t1201 = pow(_t1, -0.7e1);
  const double _t1202 = _t1201*_t48;
  const double _t1203 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1204 = _t1203*_t48;
  const double _t1205 = (0.7e1 / 0.27e2)*_t1204;
  const double _t1206 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1207 = _t1206*nb;
  const double _t1208 = (0.238e3 / 0.27e2)*_t1207;
  const double _t1221 = _t28*na;
  const double _t1223 = _t219*na;
  const double _t1280 = _t155*_t34;
  const double _t1281 = _t118*_t1280;
  const double _t595 = _hc8[19]*_t234;
  const double _t596 = _hc8[28]*_t82;
  const double _t597 = _t596*gaa;
  const double _t598 = _hc5[31]*_t71 - _t597;
  const double _t599 = _hc5[25]*_t214 + _t595*gaa - _t597*_t71 + _t598*_t71;
  const double _t601 = _t219*_t49;
  const double _t602 = _t601*nb;
  const double _t603 = (0.56e2 / 0.27e2)*_t225;
  const double _t604 = (0.7e1 / 0.54e2)*_t221;
  const double _t605 = _t193*_t49;
  const double _t606 = _t605*na;
  const double _t607 = (0.4e1 / 0.3e1)*_t606;
  const double _t608 = _hc0[3]*_t548;
  const double _t609 = _t608*nb;
  const double _t611 = _hc0[2]*_t610;
  const double _t612 = _t611*nb;
  const double _t614 = _hc0[1]*_t613;
  const double _t615 = _t614*nb;
  const double _t616 = -_t607*nb + (0.7e1 / 0.486e3)*_t609*na + (0.35e2 / 0.81e2)*_t612*na + (0.917e3 / 0.243e3)*_t615*na;
  const double _t617 = _t602 - _t603*nb - _t604*nb + _t616;
  const double _t618 = _t21*_t617;
  const double _t619 = _t100*_t229;
  const double _t620 = 0.8e1*_t619;
  const double _t623 = _hc8[5]*_t622;
  const double _t624 = _t220*_t79;
  const double _t625 = (0.88e2 / 0.3e1)*_t624;
  const double _t626 = _hc8[19]*_t214;
  const double _t627 = _hc8[28]*_t250 + _t626;
  const double _t628 = _t627*_t82;
  const double _t629 = _hc8[19]*gaa;
  const double _t631 = (0.54e2 / 0.5e1)*_t286;
  const double _t633 = _t256*_t632;
  const double _t634 = (0.3e1 / 0.2e1)*_t257;
  const double _t635 = (0.1e1 / 0.12e2)*_t260;
  const double _t636 = (0.1e1 / 0.27e2)*_t225;
  const double _t637 = _t109*_t636;
  const double _t638 = _t244*_t77;
  const double _t639 = _t638*_t96;
  const double _t640 = (0.1e1 / 0.432e3)*_t221;
  const double _t641 = _t109*_t640;
  const double _t643 = _t54*_t642;
  const double _t644 = _t57*_t643;
  const double _t645 = _t58*_t636;
  const double _t646 = _t11*_t183;
  const double _t647 = (0.1e1 / 0.48e2)*_t646;
  const double _t648 = _t277*_t647;
  const double _t649 = _t638*_t91;
  const double _t650 = _t58*_t640;
  const double _t651 = (0.3e1 / 0.8e1)*_t63;
  const double _t652 = _t271*_t651;
  const double _t653 = (0.9e1 / 0.4e1)*_t295;
  const double _t654 = (0.36e2 / 0.5e1)*_t282;
  const double _t655 = _t44*_t86;
  const double _t657 = _t655*_t656;
  const double _t658 = _t102*_t48;
  const double _t659 = _t271*_t658;
  const double _t661 = _hc1[12]*_t660;
  const double _t662 = _hc1[5]*_t594;
  const double _t663 = _hc2[5]*_t593;
  const double _t665 = _hc2[12]*_t664;
  const double _t666 = _t214*_t408;
  const double _t670 = _t408*_t669;
  const double _t672 = _t406*_t671;
  const double _t673 = _t252*_t406;
  const double _t674 = _t661 + _t662 + _t663 + _t665 + _t666 + _t670 + _t672 + _t673;
  const double _t675 = _t434*_t54;
  const double _t676 = _t277*_t48;
  const double _t677 = _t28*_t636;
  const double _t678 = (0.1e1 / 0.144e3)*_t77;
  const double _t679 = _t28*_t678;
  const double _t680 = _t28*_t640;
  const double _t682 = _t23*_t622;
  const double _t684 = _t661*_t8;
  const double _t685 = _t662*_t8;
  const double _t686 = _t10*_t663;
  const double _t688 = _t249*_t687;
  const double _t689 = _t251*_t687;
  const double _t690 = _t10*_t665;
  const double _t691 = _t666*_t8;
  const double _t692 = _t670*_t8;
  const double _t693 = _t10*_t672;
  const double _t694 = _t10*_t673;
  const double _t695 = -_t682*gaa + _t683*_t84 + _t684 + _t685 + _t686 - _t688*gaa - _t689*gaa + _t690 + _t691 + _t692 + _t693 + _t694;
  const double _t696 = _t262*_t48;
  const double _t697 = _t48*_t679;
  const double _t698 = _t55*_t622;
  const double _t699 = _hc3[12]*_t8;
  const double _t700 = _hc3[5]*_t214;
  const double _t701 = _t687*_t700;
  const double _t702 = _hc3[9]*_t250;
  const double _t703 = _t687*_t702;
  const double _t704 = _hc4[12]*_t10;
  const double _t705 = _t275*_t71;
  const double _t706 = _t276*_t70;
  const double _t707 = _t214*_t705 + _t252*_t706 + _t273*_t683 + _t593*_t95 + _t594*_t94 + _t660*_t699 + _t664*_t704 + _t669*_t705 + _t671*_t706 - _t698*gaa - _t701*gaa - _t703*gaa;
  const double _t708 = _t62*_t91;
  const double _t709 = _t656*_t708;
  const double _t710 = _t256*_t281;
  const double _t712 = _t52*_t610;
  const double _t713 = (0.1232e4 / 0.27e2)*_t712;
  const double _t714 = _t193*_t294;
  const double _t716 = (0.131e3 / 0.1944e4)*_t615;
  const double _t717 = (0.5e1 / 0.648e3)*_t612;
  const double _t719 = _t59*_t718;
  const double _t720 = (0.1e1 / 0.3888e4)*_t609;
  const double _t722 = _t110*_t721 + _t20*_t713 - _t324*_t719 - _t398*_t716 - _t398*_t717 - _t398*_t720 + _t403*_t716 + _t403*_t717 + _t403*_t720 - _t714*_t715;
  const double _t723 = _hc5[15]*_t594 - _t20*_t618 + _t20*_t620 - _t20*_t625 + _t217*_t600 + _t271*_t697 + _t278*_t707 - _t280*_t677 - _t280*_t680 + _t599*_t71 - _t623*gaa - _t628*gaa + _t629*_t630 - _t631*nb - _t633*nb - _t634*nb - _t635*nb + _t636*_t696 - _t637*nb - _t639*nb + _t640*_t696 - _t641*nb + _t644*nb + _t645*nb + _t648*nb + _t649*nb + _t650*nb + _t652*nb + _t653*nb + _t654*nb - 0.54e2 / 0.5e1*_t657 - 0.3e1 / 0.4e1*_t659 - _t674*_t87 - _t675*_t676 - _t676*_t679 + _t681*_t97 + _t695*_t92 + (0.9e1 / 0.4e1)*_t709 + _t710*_t711 + _t722;
  const double _t724 = _t131*_t132*_t298;
  const double _t727 = _t39*nb;
  const double _t728 = 0.3e1*_t727;
  const double _t731 = _hc6[2]*_t350;
  const double _t732 = (0.2e1 / 0.3e1)*_t353;
  const double _t734 = (0.70e2 / 0.3e1)*_t362;
  const double _t739 = _t305*_t738;
  const double _t742 = _t125*_t23;
  const double _t745 = _t117*_t317;
  const double _t746 = _t31*_t84;
  const double _t747 = _t249*_t31;
  const double _t750 = _t251*_t326;
  const double _t751 = _t125*_t84;
  const double _t752 = 0.2e1*_t751;
  const double _t762 = _t126*_t685 + _t126*_t691 + _t126*_t692 + _t127*_t686 + _t127*_t690 + _t127*_t693 + _t127*_t694 + _t267*_t756 + _t268*_t761 + _t269*_t757 + _t270*_t757 - _t29*_t695 + _t327*_t684 + _t33*_t741 + _t35*_t740 + _t736 - _t737*_t739 + _t742*_t744 + _t744*_t746 - _t745*gaa - _t747*_t749 - _t749*_t750 - _t749*_t752 + _t753*_t89 + _t755*_t90;
  const double _t763 = _t332*_t762;
  const double _t764 = _t128*_t730;
  const double _t765 = _t128*_t718;
  const double _t766 = _t532*_t765;
  const double _t767 = _hc6[2]*_hc7[0];
  const double _t768 = (0.2e1 / 0.3e1)*_t352;
  const double _t769 = _t128*_t373;
  const double _t770 = _t128*_t361;
  const double _t771 = _t48*_t770;
  const double _t772 = (0.4e1 / 0.3e1)*_t114;
  const double _t773 = _hc6[1]*_t538;
  const double _t774 = _t21*_t773;
  const double _t775 = _t37*_t539;
  const double _t776 = _t114*_t775;
  const double _t779 = _t42*_t66;
  const double _t780 = _hc6[3]*_t219;
  const double _t781 = (0.1e1 / 0.27e2)*_t780;
  const double _t782 = _hc6[2]*_t100;
  const double _t783 = (0.4e1 / 0.9e1)*_t782;
  const double _t795 = _t369*_t794;
  const double _t808 = -0.910e3 / 0.27e2*_hc6[0]*_hc7[0]*_t36*_t613*na*nb - 0.322e3 / 0.27e2*_hc6[0]*_hc7[1]*_t36*_t610*na*nb - 0.11e2 / 0.9e1*_hc6[0]*_hc7[2]*_t36*_t548*na*nb - 0.1e1 / 0.27e2*_hc6[0]*_hc7[3]*_t36*_t546*na*nb - 0.8e1 / 0.27e2*_hc6[0]*_t139*_t141*_t220*_t66*_t791*_t792 - 0.56e2 / 0.27e2*_hc6[0]*_t139*_t141*_t66*_t76*params->m2*params->omega - 0.322e3 / 0.27e2*_hc6[1]*_hc7[0]*_t36*_t610*na*nb - 0.22e2 / 0.9e1*_hc6[1]*_hc7[1]*_t36*_t548*na*nb - 0.1e1 / 0.9e1*_hc6[1]*_hc7[2]*_t36*_t546*na*nb - 0.16e2 / 0.9e1*_hc6[1]*_t100*_t139*_t141*_t66*params->m2*params->omega - 0.11e2 / 0.9e1*_hc6[2]*_hc7[0]*_t36*_t548*na*nb - 0.1e1 / 0.9e1*_hc6[2]*_hc7[1]*_t36*_t546*na*nb - 0.2e1 / 0.9e1*_hc6[2]*_t139*_t141*_t219*_t66*params->m2*params->omega - 0.1e1 / 0.27e2*_hc6[3]*_hc7[0]*_t36*_t546*na*nb + _t132*_t66*_t784 - 0.160e3 / 0.9e1*_t135*_t139*_t142*_t610*na*nb*params->d*params->m1*params->omega - 0.496e3 / 0.27e2*_t139*_t14*_t142*_t365*_t374*_t548*na*nb - 0.96e2*_t14*_t16*_t193*na*nb - 0.80e2 / 0.9e1*_t16*_t355*_t356*_t610*na*nb + (0.8e1 / 0.9e1)*_t16*_t785*_t788 + _t366*_t795 + _t371*_t793*_t796 + _t779*_t781 + _t779*_t783 + (0.16e2 / 0.9e1)*_t785*_t805 + (0.1048e4 / 0.27e2)*_t789*_t790 + (0.2096e4 / 0.27e2)*_t790*_t803 + (0.32e2 / 0.27e2)*_t798*_t802 + (0.16e2 / 0.9e1)*_t806*_t807;
  const double _t809 = params->a*(0.14e2*_hc6[0]*_hc7[0]*_t128*_t76*nb + 0.7e1*_hc6[0]*_hc7[0]*_t331*_t76*na*nb + 0.2e1*_hc6[0]*_hc7[1]*_t100*_t128*nb + _hc6[0]*_hc7[1]*_t100*_t331*na*nb + (0.4e1 / 0.3e1)*_hc6[0]*_t114*_t139*_t141*_t364*_t365*_t72 + 0.2e1*_hc6[0]*_t131*_t139*_t141*_t298*params->m2*params->omega + _hc6[0]*_t42*_t723 + 0.2e1*_hc6[1]*_hc7[0]*_t100*_t128*nb + _hc6[1]*_hc7[0]*_t100*_t331*na*nb + (0.4e1 / 0.3e1)*_hc6[1]*_t114*_t37*_t42 + (0.1e1 / 0.3e1)*_hc6[2]*_t114*_t21*_t42 + (0.64e2 / 0.3e1)*_t135*_t16*_t224*nb*params->d + (0.128e3 / 0.3e1)*_t139*_t14*_t142*_t224*nb*params->m1*params->omega - _t331*_t728 - _t334*_t382 - _t334*_t778 - _t339*_t730 - _t343*_t730 - _t346*_t766 - _t347*_t532 - _t530*_t764 - _t532*_t731 - _t534*_t764 - _t724 - _t726*nb - _t732*nb - _t733*nb - _t734*nb - _t763*nb - _t766*_t767 - _t768*_t769 - 0.70e2 / 0.3e1*_t771 - _t772*_t774 - 0.8e1 / 0.3e1*_t776 - _t808);
  const double _t810 = 0.2e1*_t457;
  const double _t813 = _hc8[26]*_t156;
  const double _t814 = _t813*gbb;
  const double _t815 = _hc5[31]*_t152 - _t814;
  const double _t816 = _hc5[25]*_t213 - _t152*_t597 + _t71*_t815;
  const double _t817 = (0.112e3 / 0.81e2)*_t225;
  const double _t818 = (0.7e1 / 0.81e2)*_t221;
  const double _t820 = -_t218 + _t616 + (0.7e1 / 0.27e2)*_t77;
  const double _t821 = -_t223 - _t227 + _t601*_t819 + (0.2e1 / 0.3e1)*_t602 - _t817*nb - _t818*nb + _t820;
  const double _t822 = _t21*_t821;
  const double _t823 = (0.176e3 / 0.9e1)*_t624;
  const double _t824 = _t153*_t220;
  const double _t825 = (0.88e2 / 0.9e1)*_t824;
  const double _t826 = _hc8[19]*_t213;
  const double _t827 = _hc8[28]*_t427 + _t826;
  const double _t828 = _t82*_t827;
  const double _t829 = (0.8e1 / 0.3e1)*_t619;
  const double _t831 = (0.36e2 / 0.5e1)*_t286;
  const double _t832 = _t236*_t410;
  const double _t833 = _t109*nb;
  const double _t834 = (0.2e1 / 0.81e2)*_t225;
  const double _t835 = (0.1e1 / 0.648e3)*_t221;
  const double _t836 = _t242*_t421;
  const double _t837 = (0.1e1 / 0.12e2)*_t291;
  const double _t838 = _t245*_t54;
  const double _t839 = _t428*_t838;
  const double _t840 = _t279*nb;
  const double _t841 = _t58*nb;
  const double _t842 = (0.3e1 / 0.2e1)*_t295;
  const double _t843 = _t160*_t44;
  const double _t844 = _t656*_t843;
  const double _t845 = _hc1[5]*_t812;
  const double _t846 = _hc2[5]*_t811;
  const double _t847 = _t408*_t668;
  const double _t848 = _t406*_t668;
  const double _t849 = _hc2[9]*_t151;
  const double _t850 = _t252*_t849;
  const double _t851 = _hc2[12]*_t254;
  const double _t852 = _t151*_t851;
  const double _t855 = _hc1[12]*_t250;
  const double _t856 = _t854*_t855;
  const double _t857 = _hc1[9]*_t152;
  const double _t858 = _t214*_t857;
  const double _t859 = _t845 + _t846 + _t847 - _t848 + _t850 + _t852 + _t856 + _t858;
  const double _t860 = _t28*_t280;
  const double _t861 = _t414*_t54;
  const double _t863 = _t164*_t862;
  const double _t866 = _hc1[5]*_t72;
  const double _t867 = _t865*_t866;
  const double _t868 = _t8*_t845;
  const double _t869 = _t10*_t846;
  const double _t871 = _t10*_t850;
  const double _t872 = _t10*_t852;
  const double _t873 = _t8*_t856;
  const double _t874 = _t265*_t409;
  const double _t875 = _t8*_t858;
  const double _t876 = -_t10*_t848 + _t159*_t830 - _t253*_t870 - _t255*_t870 - _t3*_t867 + _t8*_t847 + _t868 + _t869 + _t871 + _t872 + _t873 - _t874*gaa + _t875;
  const double _t878 = _t877*_t97;
  const double _t880 = _t167*_t877;
  const double _t882 = _t166*_t862;
  const double _t883 = _hc3[5]*_t865;
  const double _t884 = _t72*_t883;
  const double _t885 = _t252*_t422;
  const double _t886 = _hc4[9]*_t254;
  const double _t887 = _t151*_t276;
  const double _t890 = _hc3[9]*_t427;
  const double _t891 = _t265*_t890;
  const double _t892 = _t152*_t275;
  const double _t893 = _t214*_t892 + _t252*_t887 - _t3*_t884 + _t424*_t830 + _t668*_t705 - _t668*_t706 + _t699*_t889 + _t704*_t888 + _t811*_t95 + _t812*_t94 - _t870*_t886 - _t885*gbb - _t891*gaa;
  const double _t894 = _t219*_t62;
  const double _t895 = _t48*_t894;
  const double _t896 = _t164*_t895;
  const double _t897 = (0.16e2 / 0.3e1)*_t100*_t389;
  const double _t898 = _t279*na;
  const double _t899 = _t102*_t421;
  const double _t901 = _t54*_t900;
  const double _t902 = _t48*_t901;
  const double _t905 = -_t166*_t840 + _t20*_t897 - _t238 - _t239 - _t241 + _t247 + _t248 - _t258*na - _t261*na - _t263*na + _t279*_t400 + _t283*na + _t410*_t904 + _t421*_t479 - _t428*_t479 - _t428*_t902 - _t476*nb - _t478*nb - 0.1e1 / 0.2e1*_t48*_t899 + _t492*nb + _t722 + _t898*_t91;
  const double _t906 = _hc5[15]*_t812 - _t20*_t822 - _t20*_t823 - _t20*_t825 + _t20*_t829 + _t207*_t271 + _t213*_t217 + _t214*_t388 - _t237 + _t243 + _t246 - _t256*_t396 - _t258*nb - _t261*nb - _t263*nb + _t271*_t416 - _t277*_t416 + _t277*_t555 - _t277*_t861 + _t278*_t893 + _t283*nb - _t287*na + _t288*_t398 - _t288*_t403 - _t288*_t863 + _t288*_t882 + _t290*_t398 - _t290*_t403 - _t290*_t863 + _t290*_t882 + _t292*na + _t296*na + _t394*_t830 + _t429*_t710 - 0.36e2 / 0.5e1*_t657 - 0.1e1 / 0.4e1*_t659 + _t696*_t834 + _t696*_t835 + (0.3e1 / 0.2e1)*_t709 + _t71*_t816 - _t828*gaa - _t831*nb - _t832*nb - _t833*_t834 - _t833*_t835 + _t834*_t841 - _t834*_t860 + _t835*_t841 - _t835*_t860 + _t836*nb + _t837*nb + _t839*nb + _t840*_t91 + _t842*nb - 0.18e2 / 0.5e1*_t844 - _t859*_t87 + _t876*_t92 + _t878*_t879 + _t880*_t881 + (0.3e1 / 0.4e1)*_t896 + _t905;
  const double _t908 = _t39*_t455;
  const double _t912 = (0.2e1 / 0.9e1)*_t347;
  const double _t913 = (0.2e1 / 0.9e1)*_hc6[2];
  const double _t914 = _t350*_t913;
  const double _t915 = (0.4e1 / 0.9e1)*_t353;
  const double _t917 = (0.140e3 / 0.9e1)*_t362;
  const double _t919 = _t117*gaa;
  const double _t920 = _t918*_t919;
  const double _t922 = _t173*_t23;
  const double _t924 = _t170*_t319;
  const double _t927 = _hc1[5]*_t926;
  const double _t928 = _t925*_t927;
  const double _t930 = _t89*_t929;
  const double _t931 = _t90*_t929;
  const double _t932 = _hc1[5]*_t8;
  const double _t935 = _t932*_t934;
  const double _t937 = _t444*_t936;
  const double _t938 = _t159*_t31;
  const double _t940 = _t162*_t32;
  const double _t942 = _t321*_t941;
  const double _t943 = _t309*_t447;
  const double _t944 = _t159*_t941;
  const double _t949 = _t408*_t948;
  const double _t950 = _t10*_t406;
  const double _t951 = _t34*_t950;
  const double _t952 = _t309*_t409;
  const double _t953 = -_t124*_t943 + _t126*_t868 + _t126*_t875 + _t127*_t869 + _t127*_t871 + _t127*_t872 + _t163*_t318 - _t173*_t942 - _t253*_t939 - _t255*_t939 + _t267*_t452 + _t268*_t946 + _t269*_t453 + _t270*_t453 - _t29*_t876 - _t3*_t920 - _t3*_t928 + _t3*_t930 - _t3*_t931 + _t3*_t935 - _t3*_t937 + _t308*_t922 + _t308*_t938 - _t310*_t944 + _t319*_t940 + _t327*_t873 + _t329*_t420 + _t33*_t923 + _t330*_t419 + _t35*_t921 + _t736 - _t924*gbb - _t925*_t952 + _t947*_t949 - _t947*_t951;
  const double _t954 = _t174*_t340;
  const double _t955 = _t128*_t911;
  const double _t956 = _t193*_t346;
  const double _t957 = _t48*_t956;
  const double _t958 = (0.1e1 / 0.9e1)*_t957;
  const double _t959 = _hc7[0]*_t349;
  const double _t960 = _t174*_t373;
  const double _t961 = (0.2e1 / 0.9e1)*_t957;
  const double _t962 = (0.2e1 / 0.9e1)*_t352;
  const double _t963 = _hc7[0]*_t913;
  const double _t964 = (0.4e1 / 0.9e1)*_t352;
  const double _t965 = _t174*_t361;
  const double _t966 = _t48*_t965;
  const double _t967 = _t370*_t538;
  const double _t968 = _t372*_t539;
  const double _t969 = (0.8e1 / 0.9e1)*_t114;
  const double _t973 = -0.14e2 / 0.3e1*_hc6[0]*_hc7[0]*_t128*_t76*na - 0.14e2 / 0.3e1*_hc6[0]*_hc7[0]*_t174*_t76*nb - 0.14e2 / 0.3e1*_hc6[0]*_hc7[0]*_t36*_t76 - 0.14e2 / 0.3e1*_hc6[0]*_hc7[0]*_t455*_t76*na*nb - 0.2e1 / 0.3e1*_hc6[0]*_hc7[1]*_t100*_t128*na - 0.2e1 / 0.3e1*_hc6[0]*_hc7[1]*_t100*_t174*nb - 0.2e1 / 0.3e1*_hc6[0]*_hc7[1]*_t100*_t36 - 0.2e1 / 0.3e1*_hc6[0]*_hc7[1]*_t100*_t455*na*nb - 0.4e1 / 0.3e1*_hc6[0]*_t131*_t139*_t141*_t431*params->m2*params->omega - 0.2e1 / 0.3e1*_hc6[1]*_hc7[0]*_t100*_t128*na - 0.2e1 / 0.3e1*_hc6[1]*_hc7[0]*_t100*_t174*nb - 0.2e1 / 0.3e1*_hc6[1]*_hc7[0]*_t100*_t36 - 0.2e1 / 0.3e1*_hc6[1]*_hc7[0]*_t100*_t455*na*nb - 0.16e2*_t14*_t16*_t72 + _t299*_t431 + _t302 + _t510 + _t808;
  const double _t974 = (0.14e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t128*_t76*nb + (0.7e1 / 0.3e1)*_hc6[0]*_hc7[0]*_t331*_t76*na*nb + (0.2e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t128*nb + (0.1e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t331*na*nb + (0.8e1 / 0.9e1)*_hc6[0]*_t114*_t139*_t141*_t364*_t365*_t72 + (0.2e1 / 0.3e1)*_hc6[0]*_t131*_t139*_t141*_t298*params->m2*params->omega + (0.4e1 / 0.9e1)*_hc6[0]*_t139*_t141*_t168*_t364*_t365*_t72 + _hc6[0]*_t42*_t906 + (0.2e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t128*nb + (0.1e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t331*na*nb + (0.8e1 / 0.9e1)*_hc6[1]*_t114*_t37*_t42 + (0.4e1 / 0.9e1)*_hc6[1]*_t168*_t37*_t42 + (0.2e1 / 0.9e1)*_hc6[2]*_t114*_t21*_t42 + (0.1e1 / 0.9e1)*_hc6[2]*_t168*_t21*_t42 - _t128*_t961 - 0.2e1*_t129 + (0.64e2 / 0.9e1)*_t135*_t16*_t224*na*params->d + (0.128e3 / 0.9e1)*_t135*_t16*_t224*nb*params->d + (0.128e3 / 0.9e1)*_t139*_t14*_t142*_t224*na*params->m1*params->omega + (0.256e3 / 0.9e1)*_t139*_t14*_t142*_t224*nb*params->m1*params->omega - _t168*_t967 - _t168*_t968 - _t174*_t958 - _t300*_t908 - _t333 - _t337 - _t339*_t909 - _t339*_t911 - _t343*_t909 - _t343*_t911 - _t348*na - _t351*na - _t354*na - _t360*na - _t363*na - _t378*_t718 - _t383*na - _t456*_t953 - _t530*_t954 - _t530*_t955 - _t534*_t954 - _t534*_t955 - 0.1e1 / 0.3e1*_t724 - _t769*_t963 - _t769*_t964 - 0.140e3 / 0.9e1*_t771 - _t774*_t969 - 0.16e2 / 0.9e1*_t776 - _t907*nb - _t912*nb - _t914*nb - _t915*nb - _t916*nb - _t917*nb - _t959*_t960 - _t960*_t962 - 0.70e2 / 0.9e1*_t966 - _t970*_t971 - _t972*nb - _t973;
  const double _t976 = _hc8[16]*_t463;
  const double _t977 = _hc5[25]*_t458 - _t152*_t814 + _t152*_t815 + _t976*gbb;
  const double _t978 = _t601*na;
  const double _t979 = -_t222*nb - _t226*nb + _t532*_t601 - _t817*na - _t818*na + _t820 + (0.2e1 / 0.3e1)*_t978;
  const double _t980 = _t21*_t979;
  const double _t981 = (0.176e3 / 0.9e1)*_t824;
  const double _t982 = (0.88e2 / 0.9e1)*_t624;
  const double _t983 = _hc8[19]*_t458;
  const double _t984 = _hc8[28]*_t473;
  const double _t985 = _t983 + _t984;
  const double _t986 = _t82*_t985;
  const double _t987 = _t100*_t459;
  const double _t988 = (0.8e1 / 0.3e1)*_t987;
  const double _t989 = _hc1[5]*_t212;
  const double _t990 = _hc2[5]*_t212;
  const double _t991 = _hc1[5]*_t592;
  const double _t992 = _hc2[5]*_t592;
  const double _t993 = _t668*_t849;
  const double _t994 = _t668*_t857;
  const double _t995 = _t408*_t458;
  const double _t996 = _hc2[12]*_t468;
  const double _t997 = _t70*_t996;
  const double _t999 = _hc1[12]*_t473;
  const double _t1000 = _t998*_t999;
  const double _t1001 = _t406*_t471;
  const double _t1002 = _t1000 + _t1001 - _t989 + _t990 - _t991 + _t992 - _t993 + _t994 + _t995 + _t997;
  const double _t1003 = _t487*_t658;
  const double _t1005 = _hc2[5]*_t72;
  const double _t1006 = _t1005*_t3;
  const double _t1010 = _t8*_t995;
  const double _t1011 = _t10*_t997;
  const double _t1012 = _t1000*_t8;
  const double _t1013 = _t10*_t1001;
  const double _t1014 = _t10*_t990 + _t10*_t992 - _t10*_t993 + _t1004*_t1006 + _t1007*_t85 - _t1008*_t470 - _t1008*_t474 - _t1009*_t407 + _t1010 + _t1011 + _t1012 + _t1013 - _t8*_t989 - _t8*_t991 + _t8*_t994;
  const double _t1015 = _hc4[5]*_t72;
  const double _t1016 = _t1015*_t3;
  const double _t1017 = _hc3[5]*_t458;
  const double _t1018 = _hc3[9]*_t473;
  const double _t1019 = _hc4[9]*_t426;
  const double _t1022 = _t1004*_t1016 + _t1007*_t556 - _t1008*_t1017 - _t1008*_t1018 - _t1009*_t1019 + _t1020*_t704 + _t1021*_t699 - _t212*_t94 + _t212*_t95 + _t458*_t705 + _t471*_t706 - _t592*_t94 + _t592*_t95 - _t668*_t887 + _t668*_t892;
  const double _t1023 = (0.3e1 / 0.2e1)*_t164;
  const double _t1024 = _t281*_t475;
  const double _t1025 = -_hc5[15]*_t212 - _hc5[15]*_t592 - _t1002*_t87 - 0.1e1 / 0.4e1*_t1003 + _t1014*_t92 + _t1022*_t278 + _t1023*_t895 + _t1024*_t429 + _t164*_t898 - _t166*_t898 - _t20*_t980 - _t20*_t981 - _t20*_t982 + _t20*_t988 - _t287*nb + _t288*_t696 - _t288*_t833 + _t288*_t841 - _t288*_t860 + _t290*_t696 - _t290*_t833 + _t290*_t841 - _t290*_t860 + _t292*nb + _t296*nb + _t388*_t668 - _t397*_t475 + _t398*_t834 + _t398*_t835 - _t403*_t834 - _t403*_t835 + _t416*_t487 - _t416*_t491 - _t465 + _t466 + _t467 - _t476*na - _t478*na + _t487*_t515 + _t491*_t517 - _t491*_t861 + _t492*na - 0.18e2 / 0.5e1*_t657 + (0.3e1 / 0.4e1)*_t709 + _t71*_t977 - _t831*na - _t832*na - _t834*_t863 + _t834*_t882 - _t835*_t863 + _t835*_t882 + _t836*na + _t837*na + _t839*na + _t842*na - 0.36e2 / 0.5e1*_t844 + _t878*_t881 + _t879*_t880 + _t905 - _t986*gaa;
  const double _t1026 = _t133*_t493;
  const double _t1029 = _t169*gbb;
  const double _t1031 = _t119*_t498;
  const double _t1032 = _t25*_t496;
  const double _t1033 = _t1032*_t124;
  const double _t1034 = _hc1[5]*_t591;
  const double _t1036 = _t1034*_t1035;
  const double _t1037 = _hc2[5]*_t3;
  const double _t1038 = _t1037*_t926;
  const double _t1041 = _hc2[5]*_t591;
  const double _t1042 = (0.3e1 / 0.4e1)*_t1041;
  const double _t1044 = _t173*_t932;
  const double _t1045 = _t172*_t444;
  const double _t1047 = _t1046*_t85;
  const double _t1048 = _t449*_t470;
  const double _t1049 = _t326*_t474;
  const double _t1050 = _t1049*_t118;
  const double _t1052 = _t34*_t849;
  const double _t1053 = _t10*_t1052;
  const double _t1055 = _t857*_t948;
  const double _t1058 = _t1010*_t126 + _t1011*_t127 + _t1012*_t327 + _t1013*_t127 - _t1014*_t29 + _t1029*_t1030 - _t1031*gaa + _t1033*gbb - _t1036*_t948 + _t1038*_t34*_t446 + _t1040*_t1042 - _t1043*_t162 + _t1043*_t163 + _t1044*_t947 - _t1045*_t947 + _t1047*gbb - _t1048*gaa - _t1050*_t941 + _t1051*_t89 - _t1053*_t947 + _t1054*_t486 + _t1055*_t947 - _t1057*_t407 - _t124*_t504 - _t172*_t943 - _t173*_t309*_t944 - _t33*_t591 + _t35*_t591 + _t419*_t505 + _t420*_t506 - _t435 + _t436 - _t442 + _t445 + _t451*_t483 + _t451*_t485 + _t454*_t484 + _t502*_t90 + _t736;
  const double _t1059 = _t128*_t220*_t300;
  const double _t1060 = _t174*_t911;
  const double _t1061 = (0.8e1 / 0.9e1)*_t168;
  const double _t1062 = _t168*_t775;
  const double _t1063 = (0.14e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t174*_t76*na + (0.7e1 / 0.3e1)*_hc6[0]*_hc7[0]*_t507*_t76*na*nb + (0.2e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t174*na + (0.1e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t507*na*nb + _hc6[0]*_t1025*_t42 + (0.4e1 / 0.9e1)*_hc6[0]*_t114*_t139*_t141*_t364*_t365*_t72 + (0.2e1 / 0.3e1)*_hc6[0]*_t131*_t139*_t141*_t493*params->m2*params->omega + (0.8e1 / 0.9e1)*_hc6[0]*_t139*_t141*_t168*_t364*_t365*_t72 + (0.2e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t174*na + (0.1e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t507*na*nb + (0.4e1 / 0.9e1)*_hc6[1]*_t114*_t37*_t42 + (0.8e1 / 0.9e1)*_hc6[1]*_t168*_t37*_t42 + (0.1e1 / 0.9e1)*_hc6[2]*_t114*_t21*_t42 + (0.2e1 / 0.9e1)*_hc6[2]*_t168*_t21*_t42 - 0.1e1 / 0.3e1*_t1026 - _t1028*_t339 - _t1028*_t343 - _t1058*_t456 - _t1059*_t530 - _t1059*_t534 - _t1060*_t530 - _t1060*_t534 - _t1061*_t774 - 0.16e2 / 0.9e1*_t1062 - _t114*_t967 - _t114*_t968 - _t128*_t958 + (0.128e3 / 0.9e1)*_t135*_t16*_t224*na*params->d + (0.64e2 / 0.9e1)*_t135*_t16*_t224*nb*params->d + (0.256e3 / 0.9e1)*_t139*_t14*_t142*_t224*na*params->m1*params->omega + (0.128e3 / 0.9e1)*_t139*_t14*_t142*_t224*nb*params->m1*params->omega - _t174*_t961 - 0.2e1*_t175 - _t336*nb - _t341 - _t344 - _t348*nb - _t351*nb - _t354*nb - _t360*nb - _t363*nb - _t378*_t970 - _t383*nb - _t494*_t908 - _t507*_t727 - _t718*_t971 - _t769*_t959 - _t769*_t962 - 0.70e2 / 0.9e1*_t771 - _t907*na - _t912*na - _t914*na - _t915*na - _t916*na - _t917*na - _t960*_t963 - _t960*_t964 - 0.140e3 / 0.9e1*_t966 - _t972*na - _t973;
  const double _t1066 = 0.2e1*_t388;
  const double _t1067 = -_t603*na - _t604*na + _t616 + _t978;
  const double _t1068 = _t1067*_t21;
  const double _t1069 = 0.8e1*_t987;
  const double _t1072 = _hc8[1]*_t1071;
  const double _t1073 = (0.88e2 / 0.3e1)*_t824;
  const double _t1074 = _hc8[16]*_t458;
  const double _t1075 = _hc8[26]*_t473 + _t1074;
  const double _t1076 = _t1075*_t156;
  const double _t1077 = _hc8[16]*gbb;
  const double _t1079 = _t475*_t632;
  const double _t1080 = (0.3e1 / 0.2e1)*_t412;
  const double _t1081 = (0.1e1 / 0.12e2)*_t477;
  const double _t1082 = _t166*_t638;
  const double _t1083 = _t491*_t647;
  const double _t1084 = _t164*_t638;
  const double _t1085 = _t487*_t651;
  const double _t1086 = (0.36e2 / 0.5e1)*_t430;
  const double _t1088 = _hc2[12]*_t1087;
  const double _t1089 = _hc1[5]*_t1065;
  const double _t1090 = _hc2[5]*_t1064;
  const double _t1092 = _hc1[12]*_t1091;
  const double _t1095 = _t1094*_t849;
  const double _t1096 = _t471*_t849;
  const double _t1097 = _t458*_t857;
  const double _t1098 = _t1093*_t857;
  const double _t1099 = _t1088 + _t1089 + _t1090 + _t1092 + _t1095 + _t1096 + _t1097 + _t1098;
  const double _t1100 = _t48*_t675;
  const double _t1101 = _t164*_t48;
  const double _t1102 = _t1071*_t25;
  const double _t1105 = _t10*_t1088;
  const double _t1106 = _t1089*_t8;
  const double _t1107 = _t10*_t1090;
  const double _t1109 = _t1108*_t469;
  const double _t1110 = _t1108*_t472;
  const double _t1111 = _t1092*_t8;
  const double _t1112 = _t10*_t1095;
  const double _t1113 = _t10*_t1096;
  const double _t1114 = _t1097*_t8;
  const double _t1115 = _t1098*_t8;
  const double _t1116 = -_t1102*gbb + _t1104*_t158 + _t1105 + _t1106 + _t1107 - _t1109*gbb - _t1110*gbb + _t1111 + _t1112 + _t1113 + _t1114 + _t1115;
  const double _t1117 = _t166*_t48;
  const double _t1118 = _t1071*_t56;
  const double _t1119 = _hc4[9]*_t468;
  const double _t1120 = _t1108*_t1119;
  const double _t1121 = _hc4[5]*_t471;
  const double _t1122 = _t1108*_t1121;
  const double _t1123 = _t1064*_t95 + _t1065*_t94 + _t1087*_t704 + _t1091*_t699 + _t1093*_t892 + _t1094*_t887 + _t1104*_t489 - _t1118*gbb - _t1120*gbb - _t1122*gbb + _t458*_t892 + _t471*_t887;
  const double _t1124 = _hc5[15]*_t1065 - 0.3e1 / 0.4e1*_t1003 + _t1024*_t711 + _t1066*_t458 - _t1068*_t20 + _t1069*_t20 - _t1072*gbb - _t1073*_t20 - _t1076*gbb + _t1077*_t1078 - _t1079*na - _t1080*na - _t1081*na - _t1082*na + _t1083*na + _t1084*na + _t1085*na + _t1086*na - _t1099*_t87 - _t1100*_t491 - _t1101*_t677 - _t1101*_t680 + _t1116*_t92 + _t1117*_t677 + _t1117*_t680 + _t1123*_t278 + _t152*_t977 + _t167*_t681 + _t487*_t697 - _t491*_t697 - _t631*na - _t637*na - _t641*na + _t644*na + _t645*na + _t650*na + _t653*na + _t722 - 0.54e2 / 0.5e1*_t844 + (0.9e1 / 0.4e1)*_t896;
  const double _t1125 = 0.3e1*_t332;
  const double _t1129 = _t495*_t738;
  const double _t1132 = _t172*_t25;
  const double _t1135 = _t169*_t501;
  const double _t1136 = _t158*_t34;
  const double _t1138 = 0.2e1*_t158;
  const double _t1146 = _t1105*_t127 + _t1106*_t126 + _t1107*_t127 + _t1111*_t327 + _t1112*_t127 + _t1113*_t127 + _t1114*_t126 + _t1115*_t126 - _t1116*_t29 - _t1128*_t1129 + _t1130*_t35 + _t1131*_t33 + _t1132*_t1134 + _t1134*_t1136 - _t1135*gbb - _t1137*_t469 - _t1137*_t472 - _t1138*_t1140 + _t1141*_t162 + _t1142*_t483 + _t1142*_t485 + _t1143*_t163 + _t1144*_t484 + _t1145*_t486 + _t736;
  const double _t1147 = _t174*_t730;
  const double _t1148 = _t174*_t532;
  const double _t1149 = _t1148*_t718;
  const double _t1150 = (0.4e1 / 0.3e1)*_t168;
  const double _t1153 = params->a*(0.14e2*_hc6[0]*_hc7[0]*_t174*_t76*na + 0.7e1*_hc6[0]*_hc7[0]*_t507*_t76*na*nb + 0.2e1*_hc6[0]*_hc7[1]*_t100*_t174*na + _hc6[0]*_hc7[1]*_t100*_t507*na*nb + _hc6[0]*_t1124*_t42 + 0.2e1*_hc6[0]*_t131*_t139*_t141*_t493*params->m2*params->omega + (0.4e1 / 0.3e1)*_hc6[0]*_t139*_t141*_t168*_t364*_t365*_t72 + 0.2e1*_hc6[1]*_hc7[0]*_t100*_t174*na + _hc6[1]*_hc7[0]*_t100*_t507*na*nb + (0.4e1 / 0.3e1)*_hc6[1]*_t168*_t37*_t42 + (0.1e1 / 0.3e1)*_hc6[2]*_t168*_t21*_t42 - _t1026 - 0.8e1 / 0.3e1*_t1062 - _t1125*_t507 - _t1127*_t339 - _t1127*_t343 - _t1146*_t456 - _t1147*_t530 - _t1147*_t534 - _t1149*_t346 - _t1149*_t767 - _t1150*_t774 - _t1152*na + (0.64e2 / 0.3e1)*_t135*_t16*_t224*na*params->d + (0.128e3 / 0.3e1)*_t139*_t14*_t142*_t224*na*params->m1*params->omega - _t347*_t819 - _t376*_t509*_t718 - _t726*na - _t731*_t819 - _t732*na - _t733*na - _t734*na - _t768*_t960 - _t808 - 0.70e2 / 0.3e1*_t966);
  const double _t1154 = _hc8[28]*_t7*_t71 - _t215;
  const double _t1155 = _t242*_t514;
  const double _t1156 = _t516*_t838;
  const double _t1157 = _t514*_t658;
  const double _t1158 = (0.1e1 / 0.2e1)*_t102;
  const double _t1159 = _t1158*_t178;
  const double _t1160 = _t901*nb;
  const double _t1161 = _t249*_t7;
  const double _t1162 = _t251*_t7;
  const double _t1163 = _t1161 + _t1162 + _t264 - _t266;
  const double _t1164 = _hc3[5]*_t7;
  const double _t1165 = _hc3[9]*_t7;
  const double _t1166 = _t1164*_t214 + _t1165*_t250 + _t272 - _t274;
  const double _t1167 = -_t285;
  const double _t1168 = _t1167 - _t230 + _t232;
  const double _t1170 = _t1169*_t188;
  const double _t1172 = (0.1e1 / 0.24e2)*_t183;
  const double _t1173 = _t1171*_t1172;
  const double _t1174 = _t1169*_t186;
  const double _t1175 = _t188*_t62;
  const double _t1177 = -_t1170*_t288 - _t1170*_t290 + _t1173*_t186 + _t1174*_t288 + _t1174*_t290 + _t1175*_t1176;
  const double _t1178 = _t1154*_t71 + _t1155*nb + _t1156*nb - 0.1e1 / 0.2e1*_t1157 - _t1159*nb - _t1160*_t518 + _t1163*_t92 + _t1166*_t278 + _t1168 + _t1177 + _t178*_t840 - _t215*_t71 + _t235 + _t479*_t514 - _t479*_t516 - _t516*_t902 - _t518*_t840 + _t626*_t7;
  const double _t1179 = _t300*_t39;
  const double _t1181 = _t1161*_t126 + _t1162*_t327 - _t1163*_t29 + _t1180*_t305 + _t178*_t318 + _t303 - _t311 - _t322 + _t329*_t513;
  const double _t1182 = _t1181*_t332;
  const double _t1183 = _t180*_t340;
  const double _t1184 = _t1183*_t530;
  const double _t1185 = _t1183*_t534;
  const double _t1186 = _t180*_t958;
  const double _t1187 = _t180*_t373;
  const double _t1188 = _t1187*_t959;
  const double _t1189 = _t1187*_t962;
  const double _t1190 = _t180*_t361;
  const double _t1192 = _t1190*_t1191;
  const double _t1193 = _t191*_t967;
  const double _t1194 = _t191*_t968;
  const double _t1195 = -0.4e1 / 0.9e1*_hc6[0]*_t139*_t141*_t191*_t364*_t365*_t72 - 0.4e1 / 0.9e1*_hc6[1]*_t191*_t37*_t42 - 0.1e1 / 0.9e1*_hc6[2]*_t191*_t21*_t42 + _t1184 + _t1185 + _t1186 + _t1188 + _t1189 + _t1192 + _t1193 + _t1194;
  const double _t1196 = params->a*((0.14e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t180*_t76*nb + (0.14e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t528*_t76*na*nb + (0.2e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t180*nb + (0.2e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t528*na*nb + _hc6[0]*_t1178*_t42 + (0.4e1 / 0.3e1)*_hc6[0]*_t131*_t139*_t141*_t527*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t180*nb + (0.2e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t528*na*nb - _t1179*_t528 - _t1182*nb - _t1195 - _t299*_t527);
  const double _t1197 = (0.176e3 / 0.9e1)*_t284;
  const double _t1198 = (0.32e2 / 0.3e1)*_t100*_t79 - _t1197 - 0.2e1*_t230;
  const double _t1199 = _t42*_t52;
  const double _t1209 = _hc6[0]*_t141;
  const double _t1210 = _t1209*_t793;
  const double _t1211 = -0.16e2 / 0.9e1*_hc6[0]*_t139*_t141*_t193*_t52*params->m2*params->omega - 0.8e1 / 0.9e1*_hc6[1]*_t139*_t141*_t52*_t613*params->m2*params->omega + _t1199*_t613*_t913 + _t1200*_t545 + 0.70e2*_t1202*_t38 + (0.14e2 / 0.27e2)*_t1204*_t352 + _t1205*_t346 + _t1205*_t767 + _t1208*_t530 + _t1208*_t534 + (0.8e1 / 0.9e1)*_t1210*_t712;
  const double _t1212 = params->a*((0.70e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t548*nb + (0.14e2 / 0.9e1)*_hc6[0]*_hc7[1]*_t546*nb + _hc6[0]*_t1198*_t42 + (0.4e1 / 0.3e1)*_hc6[0]*_t131*_t139*_t141*_t544*params->m2*params->omega + (0.14e2 / 0.9e1)*_hc6[1]*_hc7[0]*_t546*nb - _t1211 - _t299*_t544);
  const double _t1213 = _hc8[26]*_t9;
  const double _t1214 = _t253*_t9;
  const double _t1215 = _t255*_t9;
  const double _t1216 = _t1214 + _t1215;
  const double _t1217 = _hc4[9]*_t9;
  const double _t1218 = _t1217*_t254 + _t252*_t584;
  const double _t1219 = _t1158*na;
  const double _t1220 = _t901*na;
  const double _t1222 = _t1221*_t208;
  const double _t1224 = _t1172*_t1223;
  const double _t1225 = _t1221*_t205;
  const double _t1226 = _t1223*_t62;
  const double _t1227 = (0.3e1 / 0.4e1)*_t1226;
  const double _t1228 = -_t1222*_t288 - _t1222*_t290 + _t1224*_t205 + _t1225*_t288 + _t1225*_t290 + _t1227*_t208;
  const double _t1229 = _t1168 + _t1213*_t250 + _t1216*_t92 + _t1218*_t278 - _t1219*_t554 - _t1220*_t557 + _t1228 - _t205*_t279 + _t208*_t279 + _t214*_t553 + _t242*_t554 + _t554*_t898 + _t557*_t838 - _t557*_t898 - 0.1e1 / 0.2e1*_t558 - _t560*_t900;
  const double _t1230 = _t1214*_t127 + _t1215*_t127 - _t1216*_t29 + _t200*_t319 + _t303 + _t330*_t567;
  const double _t1231 = _t1230*_t332;
  const double _t1232 = _t201*_t340;
  const double _t1233 = _t1232*_t530;
  const double _t1234 = _t1232*_t534;
  const double _t1235 = _t201*_t958;
  const double _t1236 = _t201*_t373;
  const double _t1237 = _t1236*_t959;
  const double _t1238 = _t1236*_t962;
  const double _t1239 = _t201*_t361;
  const double _t1240 = _t1191*_t1239;
  const double _t1241 = _t209*_t967;
  const double _t1242 = _t209*_t968;
  const double _t1243 = -0.4e1 / 0.9e1*_hc6[0]*_t139*_t141*_t209*_t364*_t365*_t72 - 0.4e1 / 0.9e1*_hc6[1]*_t209*_t37*_t42 - 0.1e1 / 0.9e1*_hc6[2]*_t209*_t21*_t42 + _t1233 + _t1234 + _t1235 + _t1237 + _t1238 + _t1240 + _t1241 + _t1242;
  const double _t1244 = params->a*((0.14e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t201*_t76*nb + (0.14e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t568*_t76*na*nb + (0.2e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t201*nb + (0.2e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t568*na*nb + _hc6[0]*_t1229*_t42 + (0.4e1 / 0.3e1)*_hc6[0]*_t131*_t139*_t141*_t565*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t201*nb + (0.2e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t568*na*nb - _t1179*_t568 - _t1231*nb - _t1243 - _t299*_t565);
  const double _t1245 = _t536*na;
  const double _t1246 = _t536*nb;
  const double _t1247 = _t100*_t338;
  const double _t1248 = _t1247*_t180;
  const double _t1249 = _t100*_t342;
  const double _t1250 = _t1249*_t180;
  const double _t1251 = (0.4e1 / 0.9e1)*_t132*_t37;
  const double _t1252 = _t21*_t349*_t42;
  const double _t1253 = (0.4e1 / 0.9e1)*_t1210*_t72;
  const double _t1254 = _t531*_t532;
  const double _t1255 = _t532*_t535;
  const double _t1256 = _t178*_t434;
  const double _t1257 = _t441*_t7;
  const double _t1258 = _t409*_t7;
  const double _t1259 = _t1258 + _t404*_t7 - _t418;
  const double _t1260 = _t1256*_t3 + _t1257*_t3 + _t1258*_t126 - _t1259*_t29 + _t303 - _t437 - _t450 + _t452*_t513 + _t454*_t577;
  const double _t1261 = (0.1e1 / 0.4e1)*_t102;
  const double _t1262 = _t1261*nb;
  const double _t1263 = _t413*_t54;
  const double _t1264 = _t518*nb;
  const double _t1265 = _t28*_t399;
  const double _t1266 = _hc3[9]*_t512;
  const double _t1267 = _t1164*_t213 + _t1266*_t152 - _t425;
  const double _t1268 = _t574*nb;
  const double _t1269 = _t1164*_t152;
  const double _t1270 = _t1167 - _t390 + _t392 + _t393;
  const double _t1271 = _hc8[28]*_t152*_t512 - 0.1e1 / 0.4e1*_t1157 + _t1177 + _t1259*_t92 - _t1262*_t178 - _t1262*_t573 - _t1263*_t1264 - _t1263*_t1268 + _t1265*_t178 - _t1265*_t518 + _t1265*_t573 - _t1265*_t574 + _t1267*_t278 + _t1269*_t517 + _t1270 + _t178*_t64 + _t184*_t518 - _t186*_t415 + _t188*_t415 + _t207*_t514 - _t395 + _t416*_t514 - _t416*_t516 + _t515*_t577 + _t516*_t555 - _t516*_t861 - _t521 - _t523 + _t7*_t826;
  const double _t1272 = -_t1184 - _t1185 - _t1186 - _t1188 - _t1189 - _t1192 - _t1193 - _t1194 + _t1245*_t180 + _t1246*_t180 + _t1248*_t532 + _t1248*_t819 + _t1250*_t532 + _t1250*_t819 + _t1251*_t191 + _t1252*_t191 + _t1253*_t191 + _t1254*_t528 + _t1254*_t578 + _t1255*_t528 + _t1255*_t578 - _t1260*_t456 + _t1271*_t197 - _t134*_t527 - _t134*_t576 - _t181 + _t527*_t540 + _t528*_t537 - _t529 + _t537*_t578 + _t540*_t576 - _t578*_t727;
  const double _t1273 = (0.16e2 / 0.3e1)*_t100*_t153 + (0.16e2 / 0.3e1)*_t100*_t79 - _t1197 - 0.2e1*_t390;
  const double _t1274 = (0.35e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t548*na + (0.35e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t548*nb + (0.7e1 / 0.9e1)*_hc6[0]*_hc7[1]*_t546*na + (0.7e1 / 0.9e1)*_hc6[0]*_hc7[1]*_t546*nb + _hc6[0]*_t1273*_t42 + (0.2e1 / 0.3e1)*_hc6[0]*_t131*_t139*_t141*_t544*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc6[0]*_t131*_t139*_t141*_t580*params->m2*params->omega + (0.7e1 / 0.9e1)*_hc6[1]*_hc7[0]*_t546*na + (0.7e1 / 0.9e1)*_hc6[1]*_hc7[0]*_t546*nb - _t1211 - _t134*_t544 - _t134*_t580 - _t195;
  const double _t1275 = _t1247*_t201;
  const double _t1276 = _t1249*_t201;
  const double _t1277 = _t199*_t434;
  const double _t1278 = _hc2[5]*_t9;
  const double _t1279 = _t1278*_t443;
  const double _t1282 = _hc2[9]*_t151*_t70*_t9 - _t405*_t9 - _t417;
  const double _t1283 = (0.1e1 / 0.8e1)*_hc2[5]*_t124*_t151*_t28*_t9 + (0.1e1 / 0.8e1)*_hc2[5]*_t172*_t28*_t70*_t9 + (0.1e1 / 0.8e1)*_hc2[9]*_t151*_t28*_t34*_t70*_t9 - _t1277*_t3 - _t1279*_t3 - _t1281*_t85 - _t1282*_t29 + (0.308e3 / 0.27e2)*_t220 - _t438;
  const double _t1284 = _hc8[26]*_t152*_t9 - _t386;
  const double _t1285 = _t583*_t658;
  const double _t1286 = _t199*na;
  const double _t1287 = _t586*na;
  const double _t1288 = _hc4[9]*_t151*_t70*_t9 - _t213*_t584 - _t423;
  const double _t1289 = _t554*na;
  const double _t1290 = _t557*na;
  const double _t1291 = _t584*_t70;
  const double _t1292 = _t1228 - _t1261*_t1286 - _t1261*_t1289 - _t1263*_t1287 - _t1263*_t1290 + _t1270 + _t1282*_t92 + _t1284*_t71 - 0.1e1 / 0.4e1*_t1285 + _t1286*_t415 - _t1287*_t415 + _t1288*_t278 + _t1289*_t415 - _t1290*_t415 + _t1291*_t555 + _t184*_t586 + _t199*_t64 + _t207*_t567 + _t213*_t553 + _t416*_t583 - _t416*_t585 + _t515*_t583 + _t517*_t585 - _t559 - _t561 - _t562 + _t563 - _t585*_t861;
  const double _t1293 = -_t1233 - _t1234 - _t1235 - _t1237 - _t1238 - _t1240 - _t1241 - _t1242 + _t1245*_t201 + _t1246*_t201 + _t1251*_t209 + _t1252*_t209 + _t1253*_t209 + _t1254*_t568 + _t1254*_t588 + _t1255*_t568 + _t1255*_t588 + _t1275*_t532 + _t1275*_t819 + _t1276*_t532 + _t1276*_t819 - _t1283*_t456 + _t1292*_t197 - _t134*_t565 - _t134*_t587 - _t202 + _t537*_t568 + _t537*_t588 + _t540*_t565 + _t540*_t587 - _t569 - _t588*_t727;
  const double _t1294 = _t470*_t7;
  const double _t1295 = _t474*_t7;
  const double _t1296 = _t1294 + _t1295;
  const double _t1297 = _t1164*_t458 + _t1165*_t473;
  const double _t1298 = _t1158*nb;
  const double _t1299 = _t1167 - _t460 + _t461;
  const double _t1300 = -_t1160*_t574 + _t1177 + _t1296*_t92 + _t1297*_t278 - _t1298*_t573 + _t1299 - _t186*_t279 + _t188*_t279 + _t242*_t573 - 0.1e1 / 0.2e1*_t520 - _t522*_t900 + _t573*_t840 + _t574*_t838 - _t574*_t840 + _t7*_t983 + _t7*_t984;
  const double _t1301 = _t39*_t494;
  const double _t1302 = _t126*_t1294 + _t1295*_t327 - _t1296*_t29 + _t179*_t498 + _t303 + _t506*_t577;
  const double _t1303 = params->a*((0.14e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t180*_t76*na + (0.14e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t578*_t76*na*nb + (0.2e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t180*na + (0.2e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t578*na*nb + _hc6[0]*_t1300*_t42 + (0.4e1 / 0.3e1)*_hc6[0]*_t131*_t139*_t141*_t576*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t180*na + (0.2e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t578*na*nb - _t1195 - _t1301*_t578 - _t1302*_t456 - _t299*_t576);
  const double _t1304 = (0.32e2 / 0.3e1)*_t100*_t153 - _t1197 - 0.2e1*_t460;
  const double _t1305 = params->a*((0.70e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t548*na + (0.14e2 / 0.9e1)*_hc6[0]*_hc7[1]*_t546*na + _hc6[0]*_t1304*_t42 + (0.4e1 / 0.3e1)*_hc6[0]*_t131*_t139*_t141*_t580*params->m2*params->omega + (0.14e2 / 0.9e1)*_hc6[1]*_hc7[0]*_t546*na - _t1211 - _t299*_t580);
  const double _t1306 = _t242*_t583;
  const double _t1307 = _t585*_t838;
  const double _t1308 = _t469*_t9;
  const double _t1309 = _t472*_t9;
  const double _t1310 = _t1308 + _t1309 + _t480 - _t482;
  const double _t1311 = _t1217*_t468 + _t471*_t584 + _t488 - _t490;
  const double _t1312 = _t1074*_t9 - _t1219*_t199 - _t1220*_t586 + _t1228 + _t1284*_t152 - 0.1e1 / 0.2e1*_t1285 + _t1299 + _t1306*na + _t1307*na + _t1310*_t92 + _t1311*_t278 - _t152*_t386 + _t199*_t898 + _t464 + _t479*_t583 - _t479*_t585 - _t585*_t902 - _t586*_t898;
  const double _t1313 = _t127*_t1308 + _t127*_t1309 - _t1280*_t503 - _t1310*_t29 + _t199*_t502 + _t303 + _t497 - _t500 + _t505*_t582;
  const double _t1314 = params->a*((0.14e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t201*_t76*na + (0.14e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t588*_t76*na*nb + (0.2e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t201*na + (0.2e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t588*na*nb + (0.4e1 / 0.3e1)*_hc6[0]*_t131*_t139*_t141*_t587*params->m2*params->omega + _hc6[0]*_t1312*_t42 + (0.2e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t201*na + (0.2e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t588*na*nb - _t1243 - _t1301*_t588 - _t1313*_t456 - _t299*_t587);
  const double d3F_dna3 = _t1*_t809 + 0.3e1*_t385;
  const double d3F_dna2_dnb = _t385 + _t810 + _t974*_t975;
  const double d3F_dna_dnb2 = _t1063*_t975 + _t511 + _t810;
  const double d3F_dnb3 = _t1*_t1153 + 0.3e1*_t511;
  const double d3F_dna2_dgaa = _t1*_t1196 + 0.2e1*_t542;
  const double d3F_dna2_dgab = _t1*_t1212 + 0.2e1*_t552;
  const double d3F_dna2_dgbb = _t1*_t1244 + 0.2e1*_t572;
  const double d3F_dna_dnb_dgaa = _t1272*_t975 + _t542 + _t579;
  const double d3F_dna_dnb_dgab = _t1274*_t975 + _t552 + _t581;
  const double d3F_dna_dnb_dgbb = _t1293*_t975 + _t572 + _t589;
  const double d3F_dnb2_dgaa = _t1*_t1303 + 0.2e1*_t579;
  const double d3F_dnb2_dgab = _t1*_t1305 + 0.2e1*_t581;
  const double d3F_dnb2_dgbb = _t1*_t1314 + 0.2e1*_t589;
  const double d3F_dna_dgaa2 = 0;
  const double d3F_dna_dgaa_dgbb = 0;
  const double d3F_dna_dgbb2 = 0;
  const double d3F_dnb_dgaa2 = 0;
  const double d3F_dnb_dgaa_dgbb = 0;
  const double d3F_dnb_dgbb2 = 0;
  const double d3F_dgaa3 = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgbb3 = 0;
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
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
#endif
#if _KMAX >= 4
  const double _t1315 = _t193*_t3;
  const double _t1316 = 0.24e2*_t1315;
  const double _t1317 = _t1316 - _t335;
  const double _t1318 = (0.176e3 / 0.9e1)*_t306;
  const double _t1323 = _t1206*_t48;
  const double _t1329 = _t20*_t21;
  const double _t1330 = _t20*_t220;
  const double _t1333 = 0.2e1*_t71;
  const double _t1334 = _t100*_t20;
  const double _t1336 = _t20*_t610;
  const double _t1338 = gaa/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t1339 = (0.20944e5 / 0.81e2)*_t1338;
  const double _t1340 = (0.1e1 / 0.2e1)*_t28;
  const double _t1349 = (0.12e2 / 0.5e1)*_t45;
  const double _t1367 = _t44*_t656;
  const double _t1369 = (_t71 * _t71 * _t71 * _t71);
  const double _t1372 = -_t1317;
  const double _t1374 = (_t70 * _t70 * _t70 * _t70);
  const double _t1376 = (_t214 * _t214);
  const double _t1378 = (_t252 * _t252);
  const double _t1380 = 0.12e2*_t72;
  const double _t1381 = 0.12e2*_t591;
  const double _t1382 = -_t1380 + _t1381;
  const double _t1383 = -_t1382;
  const double _t1390 = 0.2e1*_t593;
  const double _t1394 = 0.6e1*_t11;
  const double _t1395 = _t1126 - _t729;
  const double _t1396 = -_t1394 + _t1395*_t72;
  const double _t1398 = _t1027 - _t910;
  const double _t1399 = -_t12 + _t1398*_t72;
  const double _t1401 = -_t300 + _t494;
  const double _t1402 = _t1401*_t72 - _t211;
  const double _t1404 = _t3*_t590;
  const double _t1405 = _t1394 - _t1404;
  const double _t1419 = (0.4928e4 / 0.27e2)*_t737;
  const double _t1423 = (0.176e3 / 0.3e1)*_t306;
  const double _t1451 = (0.24e2 / 0.5e1)*_t903;
  const double _t1453 = _t20*_t797;
  const double _t1472 = (0.32e2 / 0.9e1)*_t548;
  const double _t1473 = _t433*_t788;
  const double _t1475 = _t613*nb;
  const double _t1476 = _t1475*_t789;
  const double _t1477 = (0.73304e5 / 0.243e3)*_t1453;
  const double _t1478 = (0.2618e4 / 0.81e2)*_t28;
  const double _t1480 = (0.616e3 / 0.27e2)*_t28;
  const double _t1481 = _t1480*_t737;
  const double _t1482 = (0.22e2 / 0.3e1)*_t306;
  const double _t1483 = 0.4e1*_t219;
  const double _t1484 = 0.4e1*_t1315;
  const double _t1485 = -_t1483 + _t1484;
  const double _t1486 = _t1482*_t28;
  const double _t1487 = _t31*_t749;
  const double _t1488 = (0.4e1 / 0.3e1)*_t1487;
  const double _t1489 = _t326*_t749;
  const double _t1490 = _t32*(_t4*_t758 + 0.7e1 / 0.6e1);
  const double _t1491 = _t28*_t306;
  const double _t1492 = 0.4e1*_t749;
  const double _t1493 = _t125*_t1340;
  const double _t1494 = (0.3e1 / 0.4e1)*_t317;
  const double _t1495 = _t124*_t1340;
  const double _t1496 = _t1035*_t319;
  const double _t1497 = _t72*(-_t532 + _t819);
  const double _t1498 = _t1497 + _t313;
  const double _t1499 = _t328*_t948;
  const double _t1500 = (0.1e1 / 0.4e1)*_t1040;
  const double _t1501 = 0.12e2*_t220;
  const double _t1515 = _t797*_t802;
  const double _t1516 = _t1515*nb;
  const double _t1519 = _t1475*_t803;
  const double _t1520 = _t548*nb;
  const double _t1521 = _t1520*_t805;
  const double _t1522 = _t546*_t807;
  const double _t1523 = _t1522*nb;
  const double _t1535 = (0.2128e4 / 0.27e2)*_t798;
  const double _t1536 = pow(params->omega, 0.7e1);
  const double _t1537 = _t791*_t800;
  const double _t1538 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1539 = pow(_t1, -0.8e1);
  const double _t1542 = 0.12e2*_t219;
  const double _t1543 = _t1316 - _t1542;
  const double _t1548 = 0.2e1*_t812;
  const double _t1554 = _t622*gaa;
  const double _t1577 = _t281*nb;
  const double _t1581 = _t193*_t715;
  const double _t1585 = -_t1543;
  const double _t1589 = _t213*_t669;
  const double _t1591 = _t213*_t671;
  const double _t1596 = _t1381 - 0.4e1*_t72;
  const double _t1597 = -_t1596;
  const double _t1600 = _t151*_t664;
  const double _t1602 = _t660*_t854;
  const double _t1613 = _t28*_t324;
  const double _t1617 = _t1423*_t3;
  const double _t1620 = _t687*gaa;
  const double _t1621 = _t3*_t72;
  const double _t1622 = 0.32e2*_t941;
  const double _t1623 = _t1621*_t1622;
  const double _t1638 = _t70*_t870;
  const double _t1644 = _t281*_t429;
  const double _t1645 = _t281*_t711;
  const double _t1663 = _t301*_t788;
  const double _t1664 = (0.8e1 / 0.9e1)*_t548;
  const double _t1665 = _t432*_t788;
  const double _t1666 = _t613*na;
  const double _t1667 = _t1666*_t789;
  const double _t1669 = _t737*_t738;
  const double _t1670 = _t1484 - 0.2e1*_t219;
  const double _t1671 = _t259*_t3;
  const double _t1672 = _t125*_t749;
  const double _t1673 = _t3*_t8;
  const double _t1674 = _t1621*_t32;
  const double _t1676 = (0.3e1 / 0.4e1)*_t259;
  const double _t1677 = _t1676*_t3;
  const double _t1679 = _t173*_t749;
  const double _t1680 = _t1139*_t124;
  const double _t1681 = _t749*_t945;
  const double _t1682 = _t3*_t439;
  const double _t1684 = _t10*_t3*_t443;
  const double _t1685 = _t1677*_t326*_t8;
  const double _t1686 = _t10*_t34;
  const double _t1687 = _t1677*_t1686;
  const double _t1689 = _t125*_t259;
  const double _t1693 = _t532*_t718;
  const double _t1699 = _t1515*na;
  const double _t1701 = _t1666*_t803;
  const double _t1702 = _t548*na;
  const double _t1703 = _t1702*_t805;
  const double _t1704 = _t1522*na;
  const double _t1705 = 0.6e1*_t220;
  const double _t1740 = (0.1e1 / 0.12e2)*_t28;
  const double _t1748 = _t281*na;
  const double _t1751 = _t718*_t729;
  const double _t1756 = _t1401*_t72 + _t211;
  const double _t1759 = _t250*_t473;
  const double _t1764 = _t254*_t468;
  const double _t1772 = (_t3 * _t3)*_t548;
  const double _t1773 = 0.8e1*_t1772;
  const double _t1778 = 0.8e1*_t1621;
  const double _t1785 = _t28*_t532;
  const double _t1798 = _t265*gaa;
  const double _t1799 = (0.64e2 / 0.3e1)*_t1621;
  const double _t1800 = _t1799*_t941;
  const double _t1801 = _t1799*_t446;
  const double _t1813 = 0.8e1*_t220;
  const double _t1828 = (0.16e2 / 0.9e1)*_t548;
  const double _t1831 = _t309*_t941;
  const double _t1832 = _t1056*_t172;
  const double _t1833 = _t118*_t1772;
  const double _t1834 = _t1497 + _t312;
  const double _t1836 = _t319*_t32;
  const double _t1837 = _t1046*gbb;
  const double _t1838 = _t1133*_t28;
  const double _t1840 = _t173*_t259;
  const double _t1841 = (0.4e1 / 0.9e1)*_t1671;
  const double _t1842 = (0.3e1 / 0.2e1)*_t28;
  const double _t1844 = _t328*_t591;
  const double _t1846 = _t10*_t124;
  const double _t1850 = (0.1e1 / 0.6e1)*_t1671;
  const double _t1851 = _t1040*_t591;
  const double _t1853 = _t1315*_t1340;
  const double _t1855 = 0.3e1*_t1315;
  const double _t1864 = _t1472*_t805;
  const double _t1865 = (0.32e2 / 0.9e1)*_t546;
  const double _t1866 = _t1865*_t807;
  const double _t1867 = 0.2e1*_t458;
  const double _t1871 = 0.18e2*_t591;
  const double _t1873 = 0.2e1*_t152;
  const double _t1888 = _t1091*_t998;
  const double _t1891 = _t1087*_t70;
  const double _t1911 = 0.16e2*_t446;
  const double _t1912 = _t1071*gbb;
  const double _t1917 = 0.48e2*_t446;
  const double _t1918 = _t1108*gbb;
  const double _t1919 = (0.176e3 / 0.3e1)*_t1133;
  const double _t1924 = 0.32e2*_t1621*_t446;
  const double _t1933 = _t1128*_t738;
  const double _t1935 = _t219*_t328;
  const double _t1936 = _t449*gaa;
  const double _t1937 = (0.22e2 / 0.3e1)*_t1133;
  const double _t1938 = (0.9e1 / 0.4e1)*_t28;
  const double _t1939 = (0.3e1 / 0.4e1)*_t501;
  const double _t1940 = _t591*_t754;
  const double _t1941 = _t10*_t172;
  const double _t1944 = _t1316 + _t335;
  const double _t1946 = gbb/(nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t1947 = (0.20944e5 / 0.81e2)*_t1946;
  const double _t1952 = (_t151 * _t151 * _t151 * _t151);
  const double _t1955 = -_t1944;
  const double _t1957 = (_t152 * _t152 * _t152 * _t152);
  const double _t1959 = (_t458 * _t458);
  const double _t1961 = (_t471 * _t471);
  const double _t1963 = _t1380 + _t1381;
  const double _t1966 = -_t1394 - _t1404;
  const double _t1970 = -_t1963;
  const double _t1977 = _t12 + _t1398*_t72;
  const double _t1979 = _t1394 + _t1395*_t72;
  const double _t1981 = (0.4928e4 / 0.27e2)*_t1128;
  const double _t1999 = _t1004*_t151;
  const double _t2001 = _t1483 + _t1484;
  const double _t2002 = (0.4e1 / 0.3e1)*_t1137;
  const double _t2003 = _t1039*_t1937;
  const double _t2004 = _t1340*_t172;
  const double _t2005 = 0.4e1*_t1140;
  const double _t2006 = _t1340*_t173;
  const double _t2013 = (0.88e2 / 0.3e1)*_t233;
  const double _t2026 = _t21*_t42;
  const double _t2035 = (0.70e2 / 0.3e1)*nb;
  const double _t2038 = -_t735;
  const double _t2039 = _t233*_t743;
  const double _t2040 = _t28*_t81;
  const double _t2059 = _t610*nb;
  const double _t2067 = (0.8e1 / 0.27e2)*_t1537*_t220;
  const double _t2070 = (0.56e2 / 0.27e2)*_t145*params->m2;
  const double _t2076 = (0.238e3 / 0.9e1)*_t1207;
  const double _t2077 = _t1203*nb;
  const double _t2079 = (0.7e1 / 0.9e1)*_t2077;
  const double _t2080 = _t48/pow(_t1, 0.9e1);
  const double _t2081 = (0.7e1 / 0.27e2)*_t2080;
  const double _t2082 = (0.7e1 / 0.81e2)*_t2080;
  const double _t2083 = _t48/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t2084 = (0.133e3 / 0.27e2)*_t2083;
  const double _t2086 = (0.7126e4 / 0.81e2)*_t1538;
  const double _t2114 = 0.2e1*params->a;
  const double _t2120 = _t3*_t864;
  const double _t2143 = (0.140e3 / 0.9e1)*nb;
  const double _t2144 = (0.70e2 / 0.9e1)*na;
  const double _t2149 = (0.2e1 / 0.3e1)*_t100;
  const double _t2153 = _t173*_t81;
  const double _t2154 = _t31*_t7;
  const double _t2171 = (0.476e3 / 0.27e2)*_t1207;
  const double _t2172 = (0.238e3 / 0.27e2)*_t1206;
  const double _t2173 = (0.14e2 / 0.27e2)*_t2077;
  const double _t2174 = _t1203*na;
  const double _t2176 = (0.7e1 / 0.27e2)*_t2174;
  const double _t2178 = (0.14e2 / 0.9e1)*_t546;
  const double _t2200 = _t124*_t155;
  const double _t2202 = _t9*_t947;
  const double _t2219 = (0.140e3 / 0.9e1)*na;
  const double _t2220 = (0.70e2 / 0.9e1)*nb;
  const double _t2223 = (0.476e3 / 0.27e2)*_t1206;
  const double _t2224 = (0.14e2 / 0.27e2)*_t2174;
  const double _t2225 = (0.7e1 / 0.27e2)*_t2077;
  const double _t2229 = (0.32e2 / 0.3e1)*_t155;
  const double _t2236 = _t155*_t172;
  const double _t2248 = (0.70e2 / 0.3e1)*na;
  const double _t2251 = (0.238e3 / 0.9e1)*_t1206;
  const double _t2252 = (0.7e1 / 0.9e1)*_t2174;
  const double _t2264 = _t462*_t743;
  const double _t2265 = _t1039*_t155;
  const double _t1319 = _hc8[28]*_t214;
  const double _t1320 = _hc8[33]*_t250 + _t1319;
  const double _t1321 = _hc8[28]*_t830;
  const double _t1322 = _hc8[33]*_t1008;
  const double _t1324 = _hc0[4]*_t1323;
  const double _t1325 = _hc0[3]*_t1202;
  const double _t1326 = _hc0[2]*_t798;
  const double _t1327 = _hc0[1]*_t806;
  const double _t1328 = (0.7e1 / 0.1458e4)*_t1324 + (0.56e2 / 0.243e3)*_t1325 + (0.2702e4 / 0.729e3)*_t1326 + (0.16940e5 / 0.729e3)*_t1327 - 0.20e2 / 0.3e1*_t49*_t548*na*nb;
  const double _t1331 = _t1330*_t229;
  const double _t1332 = _hc8[19]*_t594;
  const double _t1335 = _t1334*_t617;
  const double _t1337 = _t1336*_t79;
  const double _t1341 = _t1171*_t97;
  const double _t1342 = (0.1e1 / 0.2e1)*_t63;
  const double _t1343 = _t294*_t970;
  const double _t1344 = _t271*nb;
  const double _t1345 = 0.3e1*_t102;
  const double _t1346 = _t1171*_t708;
  const double _t1347 = _t1171*_t655;
  const double _t1348 = (0.131e3 / 0.486e3)*_t615;
  const double _t1350 = (0.5e1 / 0.162e3)*_t612;
  const double _t1351 = _t1169*_t91;
  const double _t1352 = (0.4e1 / 0.27e2)*_t225;
  const double _t1353 = _t59*_t970;
  const double _t1354 = _t259*_t54;
  const double _t1355 = (0.1e1 / 0.36e2)*_t77;
  const double _t1356 = _t1169*_t277;
  const double _t1357 = (0.1e1 / 0.108e3)*_t221;
  const double _t1358 = (0.1e1 / 0.972e3)*_t609;
  const double _t1359 = _t1344*_t28;
  const double _t1360 = (0.1e1 / 0.36e2)*_t646;
  const double _t1361 = _t262*nb;
  const double _t1362 = _t710*nb;
  const double _t1363 = _t110*_t970;
  const double _t1364 = _t658*_t695;
  const double _t1365 = _t373*_t708;
  const double _t1366 = _t262*na;
  const double _t1368 = _t1367*_t256;
  const double _t1370 = _hc1[14]*_t1369;
  const double _t1371 = _hc1[5]*_t1317;
  const double _t1373 = _hc2[5]*_t1372;
  const double _t1375 = _hc2[14]*_t1374;
  const double _t1377 = _hc1[9]*_t1376;
  const double _t1379 = _hc2[9]*_t1378;
  const double _t1384 = _t1383*_t408;
  const double _t1385 = _t408*_t594;
  const double _t1386 = 0.2e1*_t1385;
  const double _t1387 = _t1382*_t406;
  const double _t1388 = _hc1[9]*_t214;
  const double _t1389 = _t1388*_t669;
  const double _t1391 = _t1390*_t406;
  const double _t1392 = _hc2[9]*_t252;
  const double _t1393 = _t1392*_t671;
  const double _t1397 = _t1396*_t855;
  const double _t1400 = _t1399*_t855;
  const double _t1403 = _t1402*_t855;
  const double _t1406 = _t1405*_t851;
  const double _t1407 = _t671*_t851;
  const double _t1408 = _t252*_t851;
  const double _t1409 = _t373*_t97;
  const double _t1410 = (0.2e1 / 0.27e2)*_t225;
  const double _t1411 = _t271*_t862;
  const double _t1412 = (0.1e1 / 0.18e2)*_t1354;
  const double _t1413 = _t48*_t707;
  const double _t1414 = (0.1e1 / 0.108e3)*_t77;
  const double _t1415 = _t1414*_t28;
  const double _t1416 = (0.1e1 / 0.216e3)*_t221;
  const double _t1417 = _t183*_t219;
  const double _t1418 = _t1417*_t411;
  const double _t1420 = _t1370*_t8;
  const double _t1421 = _t1371*_t8;
  const double _t1422 = _t10*_t1373;
  const double _t1424 = _t10*_t1375;
  const double _t1425 = _t1377*_t8;
  const double _t1426 = _t10*_t1379;
  const double _t1427 = _t1384*_t8;
  const double _t1428 = _t10*_t1387;
  const double _t1429 = _t1389*_t8;
  const double _t1430 = _t10*_t1393;
  const double _t1431 = _t1397*_t8;
  const double _t1432 = _t1400*_t8;
  const double _t1433 = _t1403*_t8;
  const double _t1434 = _t10*_t1406;
  const double _t1435 = _t10*_t1407;
  const double _t1436 = _t10*_t1408;
  const double _t1437 = _t10*_t1391 + _t1339*_t23 + _t1386*_t8 - _t1419*_t84 + _t1420 + _t1421 + _t1422 + _t1423*_t249 + _t1423*_t251 + _t1424 + _t1425 + _t1426 + _t1427 + _t1428 + _t1429 + _t1430 + _t1431 + _t1432 + _t1433 + _t1434 + _t1435 + _t1436 - _t661*_t865 - _t662*_t865 - _t666*_t865 - _t670*_t865;
  const double _t1438 = _t1415*_t48;
  const double _t1439 = _hc3[14]*_t8;
  const double _t1440 = _hc4[14]*_t10;
  const double _t1441 = _hc3[9]*_t71;
  const double _t1442 = _t1441*_t865;
  const double _t1443 = _t214*_t275;
  const double _t1444 = _t252*_t276;
  const double _t1445 = _t250*_t699;
  const double _t1446 = _t254*_t704;
  const double _t1447 = _t28*_t676;
  const double _t1448 = _t91*na;
  const double _t1449 = _t1448*_t28;
  const double _t1450 = _t271*_t895;
  const double _t1452 = _t373*_t655;
  const double _t1454 = (0.605e3 / 0.1458e4)*_t1327;
  const double _t1455 = (0.193e3 / 0.2916e4)*_t1326;
  const double _t1456 = (0.1e1 / 0.243e3)*_t1325;
  const double _t1457 = (0.1e1 / 0.11664e5)*_t1324;
  const double _t1458 = -_t109*_t1454 - _t109*_t1455 - _t109*_t1456 - _t109*_t1457 - 0.72e2*_t110*_t785 - 0.20944e5 / 0.81e2*_t1453*_t52 + _t1454*_t58 + _t1455*_t58 + _t1456*_t58 + _t1457*_t58 + 0.15e2*_t294*_t785 + (0.5e1 / 0.6e1)*_t59*_t785;
  const double _t1459 = (0.4e1 / 0.3e1)*_t133;
  const double _t1460 = _t114*_t42;
  const double _t1461 = _t1460*_t780;
  const double _t1462 = _t1460*_t782;
  const double _t1463 = _t114*_t132;
  const double _t1464 = _t1463*_t76;
  const double _t1465 = _t338*nb;
  const double _t1466 = _t128*_t220;
  const double _t1467 = 0.24e2*_t1466;
  const double _t1468 = _t342*nb;
  const double _t1469 = _t128*_t970;
  const double _t1470 = (0.4e1 / 0.3e1)*_t1469;
  const double _t1471 = (0.8e1 / 0.3e1)*_t352;
  const double _t1474 = _t770*nb;
  const double _t1479 = _t117*_t748;
  const double _t1502 = _t1501*_t331*nb;
  const double _t1503 = (0.2e1 / 0.3e1)*_t957;
  const double _t1504 = _t331*_t373;
  const double _t1505 = (0.2e1 / 0.3e1)*_hc6[2];
  const double _t1506 = _hc7[0]*_t1505;
  const double _t1507 = (0.4e1 / 0.3e1)*_t352;
  const double _t1508 = _t361*_t48;
  const double _t1509 = _t1508*_t331;
  const double _t1510 = (0.8e1 / 0.3e1)*_t298;
  const double _t1511 = (0.16e2 / 0.3e1)*_t775;
  const double _t1512 = _t114*_t141;
  const double _t1513 = _hc6[1]*_t794;
  const double _t1514 = (0.16e2 / 0.9e1)*_t1513;
  const double _t1517 = _t1210*_t219;
  const double _t1518 = _t114*_t1517;
  const double _t1524 = _t1204*_t36;
  const double _t1525 = (0.4e1 / 0.81e2)*_t1524;
  const double _t1526 = _hc6[1]*_hc7[2];
  const double _t1527 = _t1323*_t36;
  const double _t1528 = (0.52e2 / 0.27e2)*_t1527;
  const double _t1529 = _hc6[2]*_hc7[1];
  const double _t1530 = _hc6[0]*_hc7[3];
  const double _t1531 = (0.52e2 / 0.81e2)*_t1527;
  const double _t1532 = _hc6[3]*_hc7[0];
  const double _t1533 = (0.916e3 / 0.81e2)*_t1202*_t36;
  const double _t1534 = _t352*_t36;
  const double _t1540 = (0.1e1 / 0.81e2)*_hc6[0]*_hc7[4]*_t1524 - 0.16e2 / 0.81e2*_hc6[0]*_t139*_t141*_t1536*_t546*_t66*pow(params->m2, 0.7e1) - 0.736e3 / 0.81e2*_hc6[0]*_t139*_t141*_t193*_t364*_t365*_t66 + _hc6[1]*_hc7[3]*_t1525 - 0.304e3 / 0.81e2*_hc6[1]*_t139*_t141*_t364*_t365*_t613*_t66 + (0.32e2 / 0.81e2)*_hc6[1]*_t1537*_t366*_t548 + (0.640e3 / 0.81e2)*_hc6[1]*_t220*_t368 - 0.280e3 / 0.81e2*_hc6[1]*_t224*_t42*_t66 + (0.2e1 / 0.27e2)*_hc6[2]*_hc7[2]*_t1524 - 0.8e1 / 0.27e2*_hc6[2]*_t139*_t141*_t364*_t365*_t610*_t66 + (0.16e2 / 0.9e1)*_hc6[2]*_t193*_t368 - 0.160e3 / 0.81e2*_hc6[2]*_t220*_t42*_t66 + _hc6[3]*_hc7[1]*_t1525 - 0.8e1 / 0.27e2*_hc6[3]*_t193*_t42*_t66 + (0.8e1 / 0.81e2)*_hc6[3]*_t368*_t613 + (0.1e1 / 0.81e2)*_hc6[4]*_hc7[0]*_t1524 - 0.1e1 / 0.81e2*_hc6[4]*_t42*_t613*_t66 - 0.256e3 / 0.9e1*_t1201*_t139*_t142*_t355*_t356*na*nb*params->m1*params->omega - 0.128e3 / 0.9e1*_t1201*_t16*_t786*_t787*na*nb + (0.1832e4 / 0.81e2)*_t1202*_t1534 + (0.13120e5 / 0.81e2)*_t1202*_t377 - 0.544e3 / 0.27e2*_t1203*_t139*_t14*_t142*_t792*_t799*na*nb + (0.64e2 / 0.27e2)*_t1204*_t142*_t357*_t376 - 0.2368e4 / 0.81e2*_t1206*_t135*_t139*_t142*_t365*_t374*na*nb*params->d + (0.64e2 / 0.27e2)*_t1323*_t788*_t804 - 0.19360e5 / 0.81e2*_t135*_t16*_t546*na*nb*params->d - 0.38720e5 / 0.81e2*_t139*_t14*_t142*_t546*na*nb*params->m1*params->omega + (0.64e2 / 0.81e2)*_t139*_t143*_t1536*_t1538*_t48*pow(params->m1, 0.7e1) + (0.560e3 / 0.81e2)*_t144*_t224*_t371*params->m2 + _t1526*_t1528 + _t1528*_t1529 + _t1530*_t1531 + _t1531*_t1532 + _t1533*_t346 + _t1533*_t767 + _t1535*_t339 + _t1535*_t343 + (0.8e1 / 0.3e1)*_t1537*_t371*_t610 + (0.128e3 / 0.81e2)*_t1539*_t379*_t48*_t801 + (0.6176e4 / 0.81e2)*_t16*_t357*_t798 + 0.480e3*_t17*_t785 + (0.14560e5 / 0.81e2)*_t36*_t38*_t806 + (0.12352e5 / 0.81e2)*_t379*_t380*_t798 + (0.32e2 / 0.27e2)*_t1323*_t16*((params->d) * (params->d) * (params->d) * (params->d))/pow(_t13, 0.5e1);
  const double _t1541 = _t974*params->a;
  const double _t1544 = _hc8[28]*_t213;
  const double _t1545 = _hc8[33]*_t427 + _t1544;
  const double _t1546 = _hc8[32]*_t870;
  const double _t1547 = _hc5[34]*_t152 - _t1546;
  const double _t1549 = _t1328 - _t219*_t49 + _t603 + _t604;
  const double _t1550 = _t1334*_t821;
  const double _t1551 = _hc8[19]*_t812;
  const double _t1552 = _t1319*_t152;
  const double _t1553 = _t1336*_t153;
  const double _t1555 = _t294*_t718;
  const double _t1556 = (0.131e3 / 0.648e3)*_t615;
  const double _t1557 = _t614*na;
  const double _t1558 = (0.131e3 / 0.1944e4)*_t1557;
  const double _t1559 = (0.5e1 / 0.216e3)*_t612;
  const double _t1560 = _t611*na;
  const double _t1561 = (0.5e1 / 0.648e3)*_t1560;
  const double _t1562 = _t899*nb;
  const double _t1563 = (0.3e1 / 0.4e1)*_t102;
  const double _t1564 = _t271*na;
  const double _t1565 = _t193*_t59;
  const double _t1566 = _t428*nb;
  const double _t1567 = (0.1e1 / 0.12e2)*_t1354;
  const double _t1568 = _t277*na;
  const double _t1569 = _t675*nb;
  const double _t1570 = (0.1e1 / 0.1296e4)*_t609;
  const double _t1571 = _t608*na;
  const double _t1572 = (0.1e1 / 0.3888e4)*_t1571;
  const double _t1573 = _t647*nb;
  const double _t1574 = _t421*nb;
  const double _t1575 = _t651*nb;
  const double _t1576 = _t710*na;
  const double _t1578 = _t1577*_t410;
  const double _t1579 = _t110*_t718;
  const double _t1580 = _t164*_t62;
  const double _t1582 = _t1221*_t166;
  const double _t1583 = _t658*_t876;
  const double _t1584 = _hc1[5]*_t1543;
  const double _t1586 = _hc2[5]*_t1585;
  const double _t1587 = _t1404*_t855;
  const double _t1588 = _t1388*_t213;
  const double _t1590 = _hc1[9]*_t1589;
  const double _t1592 = _hc2[9]*_t1591;
  const double _t1593 = _t1392*_t213;
  const double _t1594 = _t1404*_t851;
  const double _t1595 = _t593*_t849;
  const double _t1598 = _t1597*_t408;
  const double _t1599 = _t408*_t812;
  const double _t1601 = _hc2[14]*_t1600;
  const double _t1603 = _hc1[14]*_t1602;
  const double _t1604 = _t406*_t811;
  const double _t1605 = _t1596*_t406;
  const double _t1606 = _t594*_t857;
  const double _t1607 = _hc2[12]*_t426;
  const double _t1608 = _t1607*_t671;
  const double _t1609 = _t1607*_t252;
  const double _t1610 = _hc1[12]*_t427;
  const double _t1611 = _t1610*_t214;
  const double _t1612 = _t1610*_t669;
  const double _t1614 = _t167*_t718;
  const double _t1615 = _t48*_t677;
  const double _t1616 = _t48*_t680;
  const double _t1618 = _t1584*_t8;
  const double _t1619 = _t10*_t1586;
  const double _t1624 = _t10*_t1595;
  const double _t1625 = _t1598*_t8;
  const double _t1626 = _t1599*_t8;
  const double _t1627 = _t10*_t1601;
  const double _t1628 = _t1603*_t8;
  const double _t1629 = _t10*_t1604;
  const double _t1630 = _t10*_t1605;
  const double _t1631 = _t1606*_t8;
  const double _t1632 = _t10*_t1608;
  const double _t1633 = _t10*_t1609;
  const double _t1634 = _t1611*_t8;
  const double _t1635 = _t1612*_t8;
  const double _t1636 = -_t10*_t1592 - _t10*_t1593 - _t10*_t1594 - _t1554*_t159 + _t1587*_t8 + _t1588*_t8 + _t1590*_t8 + _t1617*_t866 + _t1618 + _t1619 - _t1620*_t845 - _t1620*_t856 - _t1620*_t858 - _t1623*_t408 + _t1624 + _t1625 + _t1626 + _t1627 + _t1628 + _t1629 + _t1630 + _t1631 + _t1632 + _t1633 + _t1634 + _t1635 + _t409*_t683 - _t663*_t870 - _t665*_t870 - _t672*_t870 - _t673*_t870;
  const double _t1637 = _hc3[5]*_t72;
  const double _t1639 = _hc4[9]*_t252;
  const double _t1640 = _hc3[9]*_t152;
  const double _t1641 = _t426*_t704;
  const double _t1642 = _t427*_t699;
  const double _t1643 = _t1221*_t164;
  const double _t1646 = _t1330*_t389;
  const double _t1647 = _t1223*_t655;
  const double _t1648 = _t1171*_t843;
  const double _t1649 = _t1169*_t166;
  const double _t1650 = _t1223*_t708;
  const double _t1651 = _t400*_t894;
  const double _t1652 = _t1367*_t410;
  const double _t1653 = _t428*_t48;
  const double _t1654 = (0.9e1 / 0.4e1)*_t895;
  const double _t1655 = _t1366*_t636 + _t1366*_t640 - _t1448*_t677 - _t1448*_t680 - _t1615*_t421 + _t1615*_t428 - _t1616*_t421 + _t1616*_t428 - 0.88e2 / 0.3e1*_t1646 - 0.54e2 / 0.5e1*_t1647 - 0.54e2 / 0.5e1*_t1648 + _t1649*_t636 + _t1649*_t640 + (0.9e1 / 0.4e1)*_t1650 + (0.9e1 / 0.4e1)*_t1651 - 0.54e2 / 0.5e1*_t1652 + _t1653*_t643 + _t1654*_t421 - _t400*_t677 - _t400*_t680 + _t401*_t642 + _t402*_t642 - _t631 - _t637 - _t641 + _t644 + _t645 + _t650 + _t653;
  const double _t1656 = _t133*_t906;
  const double _t1657 = 0.3e1*_t39;
  const double _t1658 = _t168*_t42;
  const double _t1659 = _t132*_t168;
  const double _t1660 = 0.12e2*_t1466;
  const double _t1661 = _t1469*_t346;
  const double _t1662 = _hc7[0]*_t1469;
  const double _t1668 = _t23*_t308;
  const double _t1675 = _t268*_t32;
  const double _t1678 = _t163*_t32;
  const double _t1683 = _hc1[9]*_t948;
  const double _t1688 = _t1673*_t408;
  const double _t1690 = _t1671*_t950;
  const double _t1691 = _t530*_t730;
  const double _t1692 = _t534*_t730;
  const double _t1694 = _t1693*_t346;
  const double _t1695 = _t1693*_t767;
  const double _t1696 = _t141*_t1513;
  const double _t1697 = (0.4e1 / 0.3e1)*_t774;
  const double _t1698 = _t141*_t168;
  const double _t1700 = _t1210*_t796;
  const double _t1706 = (0.1e1 / 0.3e1)*_hc6[2];
  const double _t1707 = _t1127*_t128;
  const double _t1708 = _t128*_t819;
  const double _t1709 = _t193*_t767;
  const double _t1710 = _t174*_t970;
  const double _t1711 = _t770*na;
  const double _t1712 = _t965*nb;
  const double _t1713 = _t373*_t455;
  const double _t1714 = _t1508*_t455;
  const double _t1715 = _t431*_t775;
  const double _t1716 = -0.4e1 / 0.3e1*_hc6[0]*_t139*_t141*_t364*_t365*_t431*_t72 - 0.4e1 / 0.3e1*_hc6[1]*_t37*_t42*_t431 - 0.1e1 / 0.3e1*_hc6[2]*_t21*_t42*_t431 + _t1147*_t338 + _t1147*_t342 + _t1148*_t1709 + _t1148*_t956 + _t1152 - 0.64e2 / 0.3e1*_t135*_t16*_t224*params->d - 0.128e3 / 0.3e1*_t139*_t14*_t142*_t224*params->m1*params->omega + _t1540 + _t1691*_t455 + _t1692*_t455 + _t1694*_t455 + _t1695*_t455 + _t1697*_t431 + _t1705*_t339 + _t1705*_t343 + _t1706*_t350 + _t1707*_t338 + _t1707*_t342 + _t1708*_t1709 + _t1708*_t956 + _t1710*_t768 + (0.70e2 / 0.3e1)*_t1711 + (0.70e2 / 0.3e1)*_t1712 + _t1713*_t768 + (0.70e2 / 0.3e1)*_t1714 + (0.8e1 / 0.3e1)*_t1715 + (0.1e1 / 0.3e1)*_t347 + _t509*_t777 + _t726 + _t732 + _t733 + _t734 + _t765*_t768;
  const double _t1717 = _t1063*params->a;
  const double _t1718 = _hc8[28]*_t458;
  const double _t1719 = _hc8[33]*_t473;
  const double _t1720 = _t1718 + _t1719;
  const double _t1721 = _hc5[31]*_t458 + _hc8[26]*_t1007 - _t152*_t1546 + _t152*_t1547;
  const double _t1722 = _t605*nb;
  const double _t1723 = _t1330*_t459;
  const double _t1724 = _hc8[19]*_t212;
  const double _t1725 = _hc8[19]*_t592;
  const double _t1726 = _t1334*_t979;
  const double _t1727 = (0.4e1 / 0.81e2)*_t225;
  const double _t1728 = (0.1e1 / 0.324e3)*_t221;
  const double _t1729 = _t899*na;
  const double _t1730 = (0.131e3 / 0.972e3)*_t58;
  const double _t1731 = _t1223*_t843;
  const double _t1732 = (0.5e1 / 0.324e3)*_t58;
  const double _t1733 = _t1727*_t28;
  const double _t1734 = _t487*nb;
  const double _t1735 = _t428*na;
  const double _t1736 = _t1728*_t28;
  const double _t1737 = (0.1e1 / 0.1944e4)*_t58;
  const double _t1738 = _t242*na;
  const double _t1739 = _t242*nb;
  const double _t1741 = _t1223*_t167;
  const double _t1742 = _t838*na;
  const double _t1743 = _t838*nb;
  const double _t1744 = _t421*na;
  const double _t1745 = (0.1e1 / 0.1944e4)*_t109;
  const double _t1746 = (0.5e1 / 0.324e3)*_t109;
  const double _t1747 = _t1577*_t475;
  const double _t1749 = _t1748*_t410;
  const double _t1750 = (0.131e3 / 0.972e3)*_t109;
  const double _t1752 = (0.131e3 / 0.972e3)*_t615;
  const double _t1753 = _t1367*_t475;
  const double _t1754 = (0.5e1 / 0.324e3)*_t612;
  const double _t1755 = _t421*_t48;
  const double _t1757 = _t1756*_t855;
  const double _t1758 = _t1402*_t999;
  const double _t1760 = _hc1[14]*_t1759;
  const double _t1761 = _t1388*_t458;
  const double _t1762 = _t252*_t996;
  const double _t1763 = _t471*_t851;
  const double _t1765 = _hc2[14]*_t1764;
  const double _t1766 = _t1392*_t471;
  const double _t1767 = _t408*_t667;
  const double _t1768 = _t1548*_t857;
  const double _t1769 = 0.2e1*_t849;
  const double _t1770 = _t1769*_t811;
  const double _t1771 = _t406*_t667;
  const double _t1774 = _hc1[9]*_t1773;
  const double _t1775 = _hc2[9]*_t1773;
  const double _t1776 = _t1381*_t408;
  const double _t1777 = _t1381*_t406;
  const double _t1779 = _t1607*_t1778;
  const double _t1780 = _t1610*_t1778;
  const double _t1781 = _hc2[5]*_t1316;
  const double _t1782 = _hc1[5]*_t1316;
  const double _t1783 = -_t1781 + _t1782;
  const double _t1784 = _t1014*_t658;
  const double _t1786 = _t193*_t401;
  const double _t1787 = _t487*_t862;
  const double _t1788 = (0.1e1 / 0.1944e4)*_t609;
  const double _t1789 = _t183*_t324;
  const double _t1790 = _t1757*_t8;
  const double _t1791 = _t1758*_t8;
  const double _t1792 = _t1760*_t8;
  const double _t1793 = _t1761*_t8;
  const double _t1794 = _t10*_t1762;
  const double _t1795 = _t10*_t1763;
  const double _t1796 = _t10*_t1765;
  const double _t1797 = _t10*_t1766;
  const double _t1802 = -_t10*_t1781 + _t1782*_t8;
  const double _t1803 = _t10*_t1770 + _t10*_t1771 + _t10*_t1775 + _t10*_t1777 - _t10*_t1779 - _t1000*_t1798 + _t1007*_t253 + _t1007*_t255 - _t1009*_t846 - _t1009*_t850 - _t1009*_t852 + _t1034*_t1622 - _t1767*_t8 + _t1768*_t8 + _t1774*_t8 - _t1776*_t8 + _t1780*_t8 + _t1790 + _t1791 + _t1792 + _t1793 + _t1794 + _t1795 + _t1796 + _t1797 - _t1798*_t995 - _t1800*_t857 + _t1801*_t406 + _t1802 + _t470*_t830 + _t474*_t830 + _t867;
  const double _t1804 = _t1417*_t881;
  const double _t1805 = _t491*_t862;
  const double _t1806 = _t473*_t699;
  const double _t1807 = _t468*_t704;
  const double _t1808 = 0.2e1*_t887;
  const double _t1809 = _t1316*_t94 - _t1316*_t95;
  const double _t1810 = _t487*_t895;
  const double _t1811 = _t373*_t843;
  const double _t1812 = _hc5[15]*_t1316 + _t1458;
  const double _t1814 = _t1025*_t133;
  const double _t1815 = _t1658*_t780;
  const double _t1816 = (0.4e1 / 0.9e1)*_hc6[2];
  const double _t1817 = _t1658*_t782;
  const double _t1818 = _t1659*_t76;
  const double _t1819 = _t1028*_t174;
  const double _t1820 = _t128*_t1813;
  const double _t1821 = _t174*_t1813;
  const double _t1822 = _t174*_t718;
  const double _t1823 = _t1822*_t346;
  const double _t1824 = _hc7[0]*_t1822;
  const double _t1825 = (0.4e1 / 0.9e1)*_t346;
  const double _t1826 = _hc7[0]*_t1816;
  const double _t1827 = _t1200*_t352;
  const double _t1829 = _t965*na;
  const double _t1830 = _t1032*gbb;
  const double _t1835 = _t32*_t486;
  const double _t1839 = _hc1[5]*_t3;
  const double _t1843 = _t1034*_t8;
  const double _t1845 = _t1500*_t849;
  const double _t1847 = _t1037*_t259;
  const double _t1848 = _t1673*_t857;
  const double _t1849 = _t1671*_t849;
  const double _t1852 = _t34*_t406;
  const double _t1854 = _t1039*_t444;
  const double _t1856 = _t440*_t8;
  const double _t1857 = _t1477 + _t1853*_t24 - _t1853*_t26 - _t1854*_t1855 + _t1855*_t1856*_t28;
  const double _t1858 = _t340*_t530;
  const double _t1859 = _t340*_t534;
  const double _t1860 = _t1813*_t455*nb;
  const double _t1861 = _t373*_t507;
  const double _t1862 = _t1191*_t361;
  const double _t1863 = _t1517*_t168;
  const double _t1868 = _hc8[26]*_t458;
  const double _t1869 = _hc8[32]*_t473 + _t1868;
  const double _t1870 = _hc5[25]*_t1065 + _hc8[26]*_t1078*gbb - _t1071*_t1077 + _t152*_t1721 + _t1867*_t815 - _t1869*_t870;
  const double _t1872 = _hc8[19]*_t1065;
  const double _t1874 = _t1067*_t1334;
  const double _t1875 = (0.131e3 / 0.648e3)*_t1557;
  const double _t1876 = (0.5e1 / 0.216e3)*_t1560;
  const double _t1877 = _t487*na;
  const double _t1878 = _t491*na;
  const double _t1879 = _t1169*_t678;
  const double _t1880 = (0.1e1 / 0.1296e4)*_t1571;
  const double _t1881 = _t647*na;
  const double _t1882 = _t651*na;
  const double _t1883 = _t1226*_t164;
  const double _t1884 = _t1748*_t475;
  const double _t1885 = _t1580*_t373;
  const double _t1886 = _hc2[5]*_t1542;
  const double _t1887 = _hc1[5]*_t1542;
  const double _t1889 = _hc1[14]*_t1888;
  const double _t1890 = _t1065*_t408;
  const double _t1892 = _hc2[14]*_t1891;
  const double _t1893 = _t1064*_t406;
  const double _t1894 = _t590*_t857;
  const double _t1895 = _t590*_t849;
  const double _t1896 = _t1610*_t458;
  const double _t1897 = _t1093*_t1610;
  const double _t1898 = _t1094*_t1607;
  const double _t1899 = _t1607*_t471;
  const double _t1900 = _t1871*_t857;
  const double _t1901 = _t1404*_t996;
  const double _t1902 = _hc2[9]*_t471;
  const double _t1903 = _t1404*_t1902;
  const double _t1904 = _t1404*_t999;
  const double _t1905 = _hc1[9]*_t458;
  const double _t1906 = _t1404*_t1905;
  const double _t1907 = _t1871*_t849;
  const double _t1908 = _t167*_t373;
  const double _t1909 = _t1116*_t658;
  const double _t1910 = _t48*_t643;
  const double _t1913 = _t1889*_t8;
  const double _t1914 = _t1890*_t8;
  const double _t1915 = _t10*_t1892;
  const double _t1916 = _t10*_t1893;
  const double _t1920 = _t1896*_t8;
  const double _t1921 = _t1897*_t8;
  const double _t1922 = _t10*_t1898;
  const double _t1923 = _t10*_t1899;
  const double _t1925 = -_t10*_t1886 + _t10*_t1895 - _t10*_t1901 - _t10*_t1903 + _t10*_t1907 - _t1001*_t1918 - _t1005*_t1911 - _t1006*_t1919 - _t1008*_t1089 - _t1008*_t1092 - _t1008*_t1097 - _t1008*_t1098 - _t1041*_t1917 + _t1104*_t407 + _t1802 + _t1887*_t8 - _t1894*_t8 - _t1900*_t8 + _t1904*_t8 + _t1906*_t8 - _t1912*_t85 + _t1913 + _t1914 + _t1915 + _t1916 - _t1918*_t997 + _t1920 + _t1921 + _t1922 + _t1923 + _t1924*_t849;
  const double _t1926 = _hc4[9]*_t471;
  const double _t1927 = _t1008*_t1640;
  const double _t1928 = _t276*_t471;
  const double _t1929 = _t275*_t458;
  const double _t1930 = _t174*_t220;
  const double _t1931 = 0.12e2*_t1930;
  const double _t1932 = (0.4e1 / 0.3e1)*_t1822;
  const double _t1934 = _t1029*_t28;
  const double _t1942 = _t1508*_t507;
  const double _t1943 = (0.8e1 / 0.3e1)*_t493;
  const double _t1945 = _hc8[16]*_t1065;
  const double _t1948 = (0.131e3 / 0.486e3)*_t1557;
  const double _t1949 = (0.5e1 / 0.162e3)*_t1560;
  const double _t1950 = _t1221*_t1355;
  const double _t1951 = (0.1e1 / 0.972e3)*_t1571;
  const double _t1953 = _hc2[14]*_t1952;
  const double _t1954 = _hc1[5]*_t1944;
  const double _t1956 = _hc2[5]*_t1955;
  const double _t1958 = _hc1[14]*_t1957;
  const double _t1960 = _hc1[9]*_t1959;
  const double _t1962 = _hc2[9]*_t1961;
  const double _t1964 = _t1963*_t849;
  const double _t1965 = _t1064*_t1769;
  const double _t1967 = _t1966*_t996;
  const double _t1968 = _t1094*_t996;
  const double _t1969 = _t471*_t996;
  const double _t1971 = _t1970*_t857;
  const double _t1972 = _t1093*_t1905;
  const double _t1973 = _t1094*_t1902;
  const double _t1974 = _t1065*_t857;
  const double _t1975 = 0.2e1*_t1974;
  const double _t1976 = _t1756*_t999;
  const double _t1978 = _t1977*_t999;
  const double _t1980 = _t1979*_t999;
  const double _t1982 = _t10*_t1953;
  const double _t1983 = _t1954*_t8;
  const double _t1984 = _t10*_t1956;
  const double _t1985 = _t1958*_t8;
  const double _t1986 = _t1960*_t8;
  const double _t1987 = _t10*_t1962;
  const double _t1988 = _t10*_t1964;
  const double _t1989 = _t10*_t1967;
  const double _t1990 = _t10*_t1968;
  const double _t1991 = _t10*_t1969;
  const double _t1992 = _t1971*_t8;
  const double _t1993 = _t1972*_t8;
  const double _t1994 = _t10*_t1973;
  const double _t1995 = _t1976*_t8;
  const double _t1996 = _t1978*_t8;
  const double _t1997 = _t1980*_t8;
  const double _t1998 = _t10*_t1965 - _t1004*_t1088 - _t1004*_t1090 - _t1004*_t1095 - _t1004*_t1096 - _t158*_t1981 + _t1919*_t469 + _t1919*_t472 + _t1947*_t25 + _t1975*_t8 + _t1982 + _t1983 + _t1984 + _t1985 + _t1986 + _t1987 + _t1988 + _t1989 + _t1990 + _t1991 + _t1992 + _t1993 + _t1994 + _t1995 + _t1996 + _t1997;
  const double _t2000 = 0.24e2*_t1930;
  const double _t2007 = _t1501*_t508;
  const double _t2008 = _t514*nb;
  const double _t2009 = (0.3e1 / 0.2e1)*_t102;
  const double _t2010 = _t516*nb;
  const double _t2011 = (0.3e1 / 0.4e1)*_t658;
  const double _t2012 = _t1169*_t178;
  const double _t2014 = _t661*_t7;
  const double _t2015 = _t662*_t7;
  const double _t2016 = _t666*_t7;
  const double _t2017 = _t670*_t7;
  const double _t2018 = _t2013*_t84 + _t2014 + _t2015 + _t2016 + _t2017 - _t682 - _t688 - _t689;
  const double _t2019 = _t1169*_t518;
  const double _t2020 = _hc3[12]*_t7;
  const double _t2021 = _t178*_t62;
  const double _t2022 = _t1171*_t2021;
  const double _t2023 = -_t618 + _t620 - _t625 + _t713;
  const double _t2024 = -0.3e1*_t1175*_t970 - _t1789*_t186*_t193 - _t524*_t716 - _t524*_t717 - _t524*_t720 + _t525*_t716 + _t525*_t717 + _t525*_t720;
  const double _t2025 = _t1178*_t133;
  const double _t2027 = _t1706*_t2026;
  const double _t2028 = _t132*_t37;
  const double _t2029 = (0.4e1 / 0.3e1)*_t2028;
  const double _t2030 = _t180*_t730;
  const double _t2031 = _t300*_t528;
  const double _t2032 = _t38*_t76;
  const double _t2033 = 0.14e2*_t2032;
  const double _t2034 = _t2033*nb;
  const double _t2036 = _t768*_t970;
  const double _t2037 = _t1181*nb;
  const double _t2041 = 0.7e1*_t2032*_t48;
  const double _t2042 = (0.70e2 / 0.3e1)*_t1508;
  const double _t2043 = _t373*_t768;
  const double _t2044 = _t131*_t539;
  const double _t2045 = 0.2e1*_t2044;
  const double _t2046 = (0.8e1 / 0.3e1)*_t775;
  const double _t2047 = _t1210*_t72;
  const double _t2048 = (0.4e1 / 0.3e1)*_t2047;
  const double _t2049 = _t132*_t784;
  const double _t2050 = _t191*_t42;
  const double _t2051 = (0.1e1 / 0.9e1)*_t1526;
  const double _t2052 = _t180*_t806;
  const double _t2053 = _hc7[1]*_t349;
  const double _t2054 = (0.1e1 / 0.27e2)*_t2052;
  const double _t2055 = (0.11e2 / 0.9e1)*_t346;
  const double _t2056 = _t180*_t785;
  const double _t2057 = (0.11e2 / 0.9e1)*_t767;
  const double _t2058 = (0.22e2 / 0.9e1)*_t352;
  const double _t2060 = _t2059*_t530;
  const double _t2061 = (0.322e3 / 0.27e2)*_t180;
  const double _t2062 = _t2059*_t534;
  const double _t2063 = _t38*_t48;
  const double _t2064 = (0.910e3 / 0.27e2)*_t2063*_t613;
  const double _t2065 = _t141*_t795;
  const double _t2066 = _t219*_t538*_t913;
  const double _t2068 = _t1209*_t191;
  const double _t2069 = (0.16e2 / 0.9e1)*_t100*_t773;
  const double _t2071 = _t1530*_t2054 + _t1532*_t2054 - _t1700*_t191 + _t180*_t2064 - _t191*_t2049 - _t191*_t2065 + _t191*_t2066 + _t191*_t2069 - _t2050*_t781 - _t2050*_t783 + _t2051*_t2052 + _t2052*_t2053 + _t2055*_t2056 + _t2056*_t2057 + _t2056*_t2058 + _t2060*_t2061 + _t2061*_t2062 + _t2067*_t2068 + _t2068*_t2070;
  const double _t2072 = -0.2464e4 / 0.27e2*_t52*_t610;
  const double _t2073 = _t1198*_t133;
  const double _t2074 = _t1201*_t38;
  const double _t2075 = _t2074*nb;
  const double _t2078 = _t2077*_t352;
  const double _t2085 = _t530*nb;
  const double _t2087 = _t534*nb;
  const double _t2088 = _t52*_t797;
  const double _t2089 = (0.8e1 / 0.9e1)*_hc6[1]*_t1201*_t141*_t52*_t793 + (0.8e1 / 0.9e1)*_hc6[2]*_t1199*_t546 + (0.2e1 / 0.27e2)*_hc6[3]*_t1199*_t797 - 0.16e2 / 0.27e2*_t1206*_t1209*_t1537*_t52 + (0.104e3 / 0.27e2)*_t1210*_t2088 + _t1526*_t2081 + _t1529*_t2081 + _t1530*_t2082 + _t1532*_t2082 + 0.490e3*_t1539*_t2063 - _t1816*_t2088*_t538 - _t1865*_t52*_t773 + (0.266e3 / 0.27e2)*_t2083*_t352 + _t2084*_t346 + _t2084*_t767 + _t2085*_t2086 + _t2086*_t2087 + (0.56e2 / 0.27e2)*_t545*_t548 - 0.112e3 / 0.27e2*_t548*_t550;
  const double _t2090 = _t1213*_t71;
  const double _t2091 = _t208*_t894;
  const double _t2092 = _t663*_t9;
  const double _t2093 = _t665*_t9;
  const double _t2094 = _t672*_t9;
  const double _t2095 = _t673*_t9;
  const double _t2096 = _t2092 + _t2093 + _t2094 + _t2095;
  const double _t2097 = _hc4[12]*_t9;
  const double _t2098 = _t1217*_t70;
  const double _t2099 = _t1226*_t554;
  const double _t2100 = _t205*_t28;
  const double _t2101 = _t208*_t28;
  const double _t2102 = -_t1558*_t2100 + _t1558*_t2101 - _t1561*_t2100 + _t1561*_t2101 - _t1572*_t2100 + _t1572*_t2101 - _t183*_t193*_t205*_t323 - 0.3e1*_t208*_t62*_t718;
  const double _t2103 = _t1229*_t133;
  const double _t2104 = _t201*_t730;
  const double _t2105 = _t300*_t568;
  const double _t2106 = _t1230*nb;
  const double _t2107 = _t209*_t42;
  const double _t2108 = _t201*_t806;
  const double _t2109 = (0.1e1 / 0.27e2)*_t2108;
  const double _t2110 = _t201*_t785;
  const double _t2111 = (0.322e3 / 0.27e2)*_t201;
  const double _t2112 = _t1209*_t209;
  const double _t2113 = _t1530*_t2109 + _t1532*_t2109 - _t1700*_t209 + _t201*_t2064 - _t2049*_t209 + _t2051*_t2108 + _t2053*_t2108 + _t2055*_t2110 + _t2057*_t2110 + _t2058*_t2110 + _t2060*_t2111 + _t2062*_t2111 - _t2065*_t209 + _t2066*_t209 + _t2067*_t2112 + _t2069*_t209 + _t2070*_t2112 - _t2107*_t781 - _t2107*_t783;
  const double _t2115 = _t1272*_t2114;
  const double _t2116 = _t1417*_t186;
  const double _t2117 = _t188*_t894;
  const double _t2118 = _t514*_t862;
  const double _t2119 = (0.1e1 / 0.4e1)*_t658;
  const double _t2121 = _t7*_t845;
  const double _t2122 = _t7*_t856;
  const double _t2123 = _t7*_t858;
  const double _t2124 = _t159*_t234 - _t2120*_t866 + _t2121 + _t2122 + _t2123 + _t7*_t847 - _t874;
  const double _t2125 = _t1417*_t879;
  const double _t2126 = (0.1e1 / 0.12e2)*_t183;
  const double _t2127 = _t1171*_t2126;
  const double _t2128 = _t1165*_t152;
  const double _t2129 = _t516*_t862;
  const double _t2130 = _t514*_t895;
  const double _t2131 = _t1169*_t573;
  const double _t2132 = _t1169*_t574;
  const double _t2133 = _t573*_t62;
  const double _t2134 = _t713 + _t897;
  const double _t2135 = _t2134 - _t822 - _t823 - _t825 + _t829;
  const double _t2136 = (0.1e1 / 0.2e1)*_t658;
  const double _t2137 = -_t1159 - _t1160*_t1269 - _t1219*_t514 - _t1220*_t516 - _t1259*_t2136 + _t1259*_t479 - _t1267*_t479 - _t1267*_t902 - _t1269*_t840 - _t1298*_t577 + _t178*_t279 + _t2024 - _t279*_t518 + _t514*_t898 - _t516*_t898 - _t518*_t901 + _t577*_t840;
  const double _t2138 = 0.2e1*_t39;
  const double _t2139 = _t2026*_t913;
  const double _t2140 = (0.8e1 / 0.9e1)*_t2028;
  const double _t2141 = _t180*_t911;
  const double _t2142 = _t180*_t909;
  const double _t2145 = _t180*_t970;
  const double _t2146 = (0.2e1 / 0.9e1)*_t346;
  const double _t2147 = _t180*_t718;
  const double _t2148 = (0.1e1 / 0.9e1)*_t346;
  const double _t2150 = _t2149*_t528;
  const double _t2151 = (0.14e2 / 0.3e1)*_t2032;
  const double _t2152 = _t2151*_t528;
  const double _t2155 = _t528*_t911;
  const double _t2156 = (0.140e3 / 0.9e1)*_t1508;
  const double _t2157 = _t373*_t528;
  const double _t2158 = _t373*_t578;
  const double _t2159 = (0.16e2 / 0.9e1)*_t775;
  const double _t2160 = (0.8e1 / 0.9e1)*_t527;
  const double _t2161 = _t180*_t2149;
  const double _t2162 = _t2149*_t578;
  const double _t2163 = _t2151*nb;
  const double _t2164 = _t1260*_t2149;
  const double _t2165 = _t2151*_t48;
  const double _t2166 = (0.4e1 / 0.3e1)*_t2044;
  const double _t2167 = _t1260*_t2165 + _t1271*_t2166 - _t1271*_t299 + _t1465*_t2162 + _t1468*_t2162 + _t180*_t2151 + _t2071 + _t2085*_t2164 + _t2087*_t2164 + _t2150*_t530 + _t2150*_t534 + _t2152*na + _t2161*_t338 + _t2161*_t342 + _t2163*_t578;
  const double _t2168 = _t1274*_t2114;
  const double _t2169 = -0.32e2 / 0.3e1*_t100*_t389 + _t2072;
  const double _t2170 = _t2074*na;
  const double _t2175 = _t2174*_t352;
  const double _t2177 = (0.8e1 / 0.9e1)*_t544;
  const double _t2179 = _t1273*_t2166 - _t1273*_t299 + _t2089 + _t2178*_t338 + _t2178*_t342 + (0.70e2 / 0.3e1)*_t549;
  const double _t2180 = _t1293*_t2114;
  const double _t2181 = _hc8[32]*_t152*_t9 - _t813;
  const double _t2182 = _t1417*_t205;
  const double _t2183 = _t583*_t862;
  const double _t2184 = _t1221*_t199;
  const double _t2185 = -_t156*_t253 - _t156*_t255 + _t846*_t9 - _t848*_t9 + _t850*_t9 + _t852*_t9;
  const double _t2186 = _t585*_t862;
  const double _t2187 = _t1221*_t586;
  const double _t2188 = _t1217*_t151;
  const double _t2189 = _t583*_t895;
  const double _t2190 = _t1221*_t554;
  const double _t2191 = _t1223*_t2126;
  const double _t2192 = _t1221*_t557;
  const double _t2193 = -_t1158*_t199 - _t1160*_t585 - _t1219*_t567 - _t1220*_t1291 - _t1282*_t2136 + _t1282*_t479 - _t1288*_t479 - _t1288*_t902 - _t1291*_t898 - _t1298*_t583 + _t199*_t279 + _t2102 - _t279*_t586 + _t567*_t898 + _t583*_t840 - _t585*_t840 - _t586*_t901;
  const double _t2194 = _t201*_t911;
  const double _t2195 = _t201*_t909;
  const double _t2196 = _t201*_t970;
  const double _t2197 = _t201*_t718;
  const double _t2198 = _t2149*_t568;
  const double _t2199 = _t1278*_t3;
  const double _t2201 = _t309*_t85;
  const double _t2203 = _t568*_t911;
  const double _t2204 = _t373*_t568;
  const double _t2205 = _t373*_t588;
  const double _t2206 = (0.8e1 / 0.9e1)*_t565;
  const double _t2207 = _t201*_t2149;
  const double _t2208 = _t2149*_t588;
  const double _t2209 = _t2151*na;
  const double _t2210 = _t1283*_t2149;
  const double _t2211 = _t1283*_t2165 + _t1292*_t2166 - _t1292*_t299 + _t1465*_t2208 + _t1468*_t2208 + _t201*_t2151 + _t2085*_t2210 + _t2087*_t2210 + _t2113 + _t2163*_t588 + _t2198*_t530 + _t2198*_t534 + _t2207*_t338 + _t2207*_t342 + _t2209*_t568;
  const double _t2212 = _t1718*_t7;
  const double _t2213 = _t1719*_t7 + _t2212;
  const double _t2214 = _hc1[12]*_t473*_t7*_t998 + 0.4e1*_hc1[9]*_t152*_t3*_t7*_t72 + _hc1[9]*_t458*_t7*_t71 - _t470*_t82 - _t474*_t82 - _t7*_t989 - _t7*_t991;
  const double _t2215 = _t1171*_t2133;
  const double _t2216 = _t2134 - _t980 - _t981 - _t982 + _t988;
  const double _t2217 = _t1300*_t133;
  const double _t2218 = _t1028*_t180;
  const double _t2221 = _t578*_t911;
  const double _t2222 = (0.8e1 / 0.9e1)*_t576;
  const double _t2226 = _t1304*_t133;
  const double _t2227 = (0.8e1 / 0.9e1)*_t580;
  const double _t2228 = _t152*_t2181 - _t152*_t813 + _t1868*_t9 + _t976;
  const double _t2230 = _t9*_t997;
  const double _t2231 = _t1001*_t9;
  const double _t2232 = _t1006*_t2229 + _t2230 + _t2231 - _t407*_t481 + _t463*_t85 + _t9*_t990 + _t9*_t992 - _t9*_t993;
  const double _t2233 = _t1226*_t199;
  const double _t2234 = _t1312*_t133;
  const double _t2235 = _t1028*_t201;
  const double _t2237 = _t588*_t911;
  const double _t2238 = (0.8e1 / 0.9e1)*_t587;
  const double _t2239 = _t1089*_t7;
  const double _t2240 = _t1092*_t7;
  const double _t2241 = _t1097*_t7;
  const double _t2242 = _t1098*_t7;
  const double _t2243 = _t2239 + _t2240 + _t2241 + _t2242;
  const double _t2244 = -_t1068 + _t1069 - _t1073 + _t713;
  const double _t2245 = _t1127*_t180;
  const double _t2246 = _t494*_t578;
  const double _t2247 = _t2033*na;
  const double _t2249 = _t180*_t819;
  const double _t2250 = _t1302*nb;
  const double _t2253 = _t583*na;
  const double _t2254 = _t585*na;
  const double _t2255 = _t1088*_t9;
  const double _t2256 = _t1090*_t9;
  const double _t2257 = _t1095*_t9;
  const double _t2258 = _t1096*_t9;
  const double _t2259 = -_t1102 + _t1103*_t158 - _t1109 - _t1110 + _t2255 + _t2256 + _t2257 + _t2258;
  const double _t2260 = _t1127*_t201;
  const double _t2261 = _t494*_t588;
  const double _t2262 = _t201*_t819;
  const double _t2263 = _t1313*nb;
  const double d4F_dna4 = 0.4e1*_t809 + _t975*((0.3640e4 / 0.27e2)*_hc6[0]*_hc7[0]*_t128*_t613*na*nb + 0.28e2*_hc6[0]*_hc7[0]*_t331*_t76*nb + (0.3640e4 / 0.27e2)*_hc6[0]*_hc7[0]*_t36*_t613*nb + (0.28e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t76*_t762*na*nb + 0.4e1*_hc6[0]*_hc7[1]*_t100*_t331*nb + (0.4e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t762*na*nb + (0.1288e4 / 0.27e2)*_hc6[0]*_hc7[1]*_t128*_t610*na*nb + (0.1288e4 / 0.27e2)*_hc6[0]*_hc7[1]*_t36*_t610*nb + (0.44e2 / 0.9e1)*_hc6[0]*_hc7[2]*_t128*_t548*na*nb + (0.44e2 / 0.9e1)*_hc6[0]*_hc7[2]*_t36*_t548*nb + (0.4e1 / 0.27e2)*_hc6[0]*_hc7[3]*_t128*_t546*na*nb + (0.4e1 / 0.27e2)*_hc6[0]*_hc7[3]*_t36*_t546*nb + (0.32e2 / 0.27e2)*_hc6[0]*_t114*_t139*_t141*_t220*_t791*_t792 + (0.224e3 / 0.27e2)*_hc6[0]*_t114*_t139*_t141*_t76*params->m2*params->omega + (0.8e1 / 0.3e1)*_hc6[0]*_t131*_t139*_t141*_t723*params->m2*params->omega + (0.8e1 / 0.3e1)*_hc6[0]*_t139*_t141*_t298*_t364*_t365*_t72 + _hc6[0]*_t42*(_hc5[15]*_t1317 + _hc8[5]*_t1339 - _t1008*(_t1319*_t1333 + _t1320*_t71 + _t1332) + _t109*_t1348 + _t109*_t1350 + _t109*_t1358 - _t1329*((0.3668e4 / 0.243e3)*_hc0[1]*_t613*nb + (0.140e3 / 0.81e2)*_hc0[2]*_t610*nb + (0.14e2 / 0.243e3)*_hc0[3]*_t548*nb - _t1328 - _t334*_t605) - 0.176e3 / 0.3e1*_t1331 + (0.32e2 / 0.3e1)*_t1335 + (0.4928e4 / 0.27e2)*_t1337 + _t1340*_t1341 + _t1342*_t695*nb - 0.12e2*_t1343 - _t1344*_t1345 + 0.9e1*_t1346 - 0.216e3 / 0.5e1*_t1347 - _t1348*_t1366 + _t1348*_t1449 - _t1348*_t58 - _t1349*_t674*nb - _t1350*_t1366 + _t1350*_t1449 - _t1350*_t58 - _t1351*_t1352 - _t1351*_t1357 + _t1352*_t1361 - 0.2e1 / 0.3e1*_t1353 - _t1354*_t277*_t324 - _t1355*_t1356 + _t1355*_t1359 + _t1357*_t1361 - _t1358*_t1366 + _t1358*_t1449 - _t1358*_t58 + _t1360*_t707*nb + (0.72e2 / 0.5e1)*_t1362 + (0.288e3 / 0.5e1)*_t1363 - _t1364 - 0.12e2*_t1365 - 0.108e3 / 0.5e1*_t1368 - _t1409*_t309 - _t1410*_t1411 + _t1410*_t1447 - _t1411*_t1416 - _t1412*_t1413 - _t1413*_t1415 + _t1416*_t1447 + _t1418*_t277 + _t1437*_t92 + _t1438*_t695 + (0.9e1 / 0.2e1)*_t1450 + _t1451*_t674 + (0.288e3 / 0.5e1)*_t1452 + _t1458 + 0.3e1*_t214*_t599 + 0.3e1*_t217*_t594 + _t278*(-_hc3[12]*_t660*_t865 + _t1317*_t94 + _t1333*_t275*_t594 + _t1339*_t55 + _t1369*_t1439 + _t1372*_t95 + _t1374*_t1440 + _t1376*_t275 + _t1378*_t276 + _t1382*_t706 + _t1383*_t705 + _t1390*_t706 + _t1396*_t1445 + _t1399*_t1445 + _t1402*_t1445 + _t1405*_t1446 - _t1419*_t273 + _t1423*_t700 + _t1423*_t702 - _t1442*_t214 - _t1442*_t669 + _t1443*_t669 + _t1444*_t671 + _t1446*_t252 + _t1446*_t671 - _t594*_t883) - 0.1232e4 / 0.9e1*_t621*_t629*_t71 + _t627*_t683 + _t71*(_hc5[25]*_t594 + _hc8[28]*_t1318*_t71 - _t1008*_t1320 + _t598*_t600 - _t622*_t629 + _t71*(_hc5[31]*_t214 + _t1321 - _t1322*_t71 + _t71*(_hc5[34]*_t71 - _t1322))) - _t87*(_t1370 + _t1371 + _t1373 + _t1375 + _t1377 + _t1379 + _t1384 + _t1386 + _t1387 + _t1389 + _t1391 + _t1393 + _t1397 + _t1400 + _t1403 + _t1406 + _t1407 + _t1408)) + 0.4e1*_hc6[1]*_hc7[0]*_t100*_t331*nb + (0.4e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t762*na*nb + (0.1288e4 / 0.27e2)*_hc6[1]*_hc7[0]*_t128*_t610*na*nb + (0.1288e4 / 0.27e2)*_hc6[1]*_hc7[0]*_t36*_t610*nb + (0.88e2 / 0.9e1)*_hc6[1]*_hc7[1]*_t128*_t548*na*nb + (0.88e2 / 0.9e1)*_hc6[1]*_hc7[1]*_t36*_t548*nb + (0.4e1 / 0.9e1)*_hc6[1]*_hc7[2]*_t128*_t546*na*nb + (0.4e1 / 0.9e1)*_hc6[1]*_hc7[2]*_t36*_t546*nb + (0.64e2 / 0.9e1)*_hc6[1]*_t100*_t114*_t139*_t141*params->m2*params->omega + (0.8e1 / 0.3e1)*_hc6[1]*_t298*_t37*_t42 + (0.44e2 / 0.9e1)*_hc6[2]*_hc7[0]*_t128*_t548*na*nb + (0.44e2 / 0.9e1)*_hc6[2]*_hc7[0]*_t36*_t548*nb + (0.4e1 / 0.9e1)*_hc6[2]*_hc7[1]*_t128*_t546*na*nb + (0.4e1 / 0.9e1)*_hc6[2]*_hc7[1]*_t36*_t546*nb + (0.8e1 / 0.9e1)*_hc6[2]*_t114*_t139*_t141*_t219*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc6[2]*_t21*_t298*_t42 + (0.4e1 / 0.27e2)*_hc6[3]*_hc7[0]*_t128*_t546*na*nb + (0.4e1 / 0.27e2)*_hc6[3]*_hc7[0]*_t36*_t546*nb + (0.640e3 / 0.9e1)*_t135*_t139*_t142*_t610*nb*params->d*params->m1*params->omega + (0.1984e4 / 0.27e2)*_t139*_t14*_t142*_t365*_t374*_t548*nb + 0.384e3*_t14*_t16*_t193*nb - _t1459*_t723 - 0.4e1 / 0.27e2*_t1461 - 0.16e2 / 0.9e1*_t1462 - 0.112e3 / 0.27e2*_t1464 - _t1465*_t1467 - _t1467*_t1468 - _t1469*_t1471 - _t1470*_t346 - _t1470*_t767 - _t1472*_t1473 - 0.280e3 / 0.3e1*_t1474 - 0.4192e4 / 0.27e2*_t1476 - _t1502*_t530 - _t1502*_t534 - _t1503*_t331 - _t1504*_t1506 - _t1504*_t1507 - 0.140e3 / 0.3e1*_t1509 - _t1510*_t774 - _t1511*_t298 - _t1512*_t1514 - 0.128e3 / 0.27e2*_t1516 - 0.208e3 / 0.27e2*_t1518 - 0.8384e4 / 0.27e2*_t1519 - 0.64e2 / 0.9e1*_t1521 - 0.64e2 / 0.9e1*_t1523 - _t1540 + (0.320e3 / 0.9e1)*_t16*_t355*_t356*_t610*nb - _t39*_t762*_t910 - _t456*(_t1035*_t1498*_t268 - _t125*_t1492*_t249 + _t126*_t1421 + _t126*_t1425 + _t126*_t1427 + _t126*_t1429 + _t127*_t1422 + _t127*_t1424 + _t127*_t1428 + _t127*_t1430 + _t127*_t1434 + _t127*_t1435 + _t127*_t1436 + _t1338*_t1478*_t305 + _t1340*_t684*_t760 + _t1340*_t740*_t90 + _t1340*_t741*_t89 + _t1385*_t1499 + _t1420*_t327 + _t1426*_t1490 + _t1431*_t327 + _t1432*_t327 + _t1433*_t327 - _t1437*_t29 + _t1477 - 0.4e1 / 0.3e1*_t1479*_t741 - _t1481*_t742 - _t1481*_t746 + _t1482*_t23*_t317 + _t1485*_t33 - _t1485*_t35 + _t1486*_t747 + _t1486*_t750 - _t1488*_t662 - _t1488*_t666 - _t1488*_t670 - 0.4e1 / 0.3e1*_t1489*_t661 + (0.44e2 / 0.3e1)*_t1491*_t751 - _t1492*_t251*_t760 + _t1493*_t685 + _t1493*_t691 + _t1493*_t692 + _t1494*_t267 + _t1495*_t686 + _t1495*_t690 + _t1495*_t693 + _t1495*_t694 + _t1496*_t269 + _t1496*_t270 + _t1500*_t406*_t593 - 0.4e1*_t317*_t84*_t941));
  const double d4F_dna3_dnb = 0.3e1*_t1541 + _t809 + _t975*((0.910e3 / 0.9e1)*_hc6[0]*_hc7[0]*_t128*_t613*na*nb + 0.14e2*_hc6[0]*_hc7[0]*_t128*_t76 + (0.910e3 / 0.27e2)*_hc6[0]*_hc7[0]*_t174*_t613*na*nb + 0.7e1*_hc6[0]*_hc7[0]*_t331*_t76*na + 0.7e1*_hc6[0]*_hc7[0]*_t331*_t76*nb + (0.910e3 / 0.27e2)*_hc6[0]*_hc7[0]*_t36*_t613*na + (0.910e3 / 0.9e1)*_hc6[0]*_hc7[0]*_t36*_t613*nb + 0.14e2*_hc6[0]*_hc7[0]*_t455*_t76*nb + (0.7e1 / 0.3e1)*_hc6[0]*_hc7[0]*_t76*_t762*na*nb + 0.7e1*_hc6[0]*_hc7[0]*_t76*_t953*na*nb + 0.2e1*_hc6[0]*_hc7[1]*_t100*_t128 + _hc6[0]*_hc7[1]*_t100*_t331*na + _hc6[0]*_hc7[1]*_t100*_t331*nb + 0.2e1*_hc6[0]*_hc7[1]*_t100*_t455*nb + (0.1e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t762*na*nb + _hc6[0]*_hc7[1]*_t100*_t953*na*nb + (0.322e3 / 0.9e1)*_hc6[0]*_hc7[1]*_t128*_t610*na*nb + (0.322e3 / 0.27e2)*_hc6[0]*_hc7[1]*_t174*_t610*na*nb + (0.322e3 / 0.27e2)*_hc6[0]*_hc7[1]*_t36*_t610*na + (0.322e3 / 0.9e1)*_hc6[0]*_hc7[1]*_t36*_t610*nb + (0.11e2 / 0.3e1)*_hc6[0]*_hc7[2]*_t128*_t548*na*nb + (0.11e2 / 0.9e1)*_hc6[0]*_hc7[2]*_t174*_t548*na*nb + (0.11e2 / 0.9e1)*_hc6[0]*_hc7[2]*_t36*_t548*na + (0.11e2 / 0.3e1)*_hc6[0]*_hc7[2]*_t36*_t548*nb + (0.1e1 / 0.9e1)*_hc6[0]*_hc7[3]*_t128*_t546*na*nb + (0.1e1 / 0.27e2)*_hc6[0]*_hc7[3]*_t174*_t546*na*nb + (0.1e1 / 0.27e2)*_hc6[0]*_hc7[3]*_t36*_t546*na + (0.1e1 / 0.9e1)*_hc6[0]*_hc7[3]*_t36*_t546*nb + (0.8e1 / 0.9e1)*_hc6[0]*_t114*_t139*_t141*_t220*_t791*_t792 + (0.56e2 / 0.9e1)*_hc6[0]*_t114*_t139*_t141*_t76*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc6[0]*_t131*_t139*_t141*_t723*params->m2*params->omega + 0.2e1*_hc6[0]*_t131*_t139*_t141*_t906*params->m2*params->omega + (0.8e1 / 0.27e2)*_hc6[0]*_t139*_t141*_t168*_t220*_t791*_t792 + (0.56e2 / 0.27e2)*_hc6[0]*_t139*_t141*_t168*_t76*params->m2*params->omega + (0.4e1 / 0.3e1)*_hc6[0]*_t139*_t141*_t298*_t364*_t365*_t72 + _hc6[0]*_t42*(_hc5[15]*_t1543 - _t1008*(_t1544*_t71 + _t1545*_t71 + _t1551 + _t1552) + _t109*_t1556 + _t109*_t1558 + _t109*_t1559 + _t109*_t1561 + _t109*_t1570 + _t109*_t1572 - _t1100*_t893 + _t1318*_t827 - _t1329*((0.917e3 / 0.243e3)*_hc0[1]*_t613*na + (0.917e3 / 0.81e2)*_hc0[1]*_t613*nb + (0.35e2 / 0.81e2)*_hc0[2]*_t610*na + (0.35e2 / 0.27e2)*_hc0[2]*_t610*nb + (0.7e1 / 0.486e3)*_hc0[3]*_t548*na + (0.7e1 / 0.162e3)*_hc0[3]*_t548*nb - _t1549 - _t605*_t910 - _t607) - 0.88e2 / 0.3e1*_t1331 + (0.8e1 / 0.3e1)*_t1335 + (0.1232e4 / 0.9e1)*_t1337 - _t1340*_t1409 + _t1341*_t328 - 0.9e1*_t1343 - _t1344*_t1563 + (0.9e1 / 0.2e1)*_t1346 - 0.108e3 / 0.5e1*_t1347 - _t1351*_t1410 - _t1351*_t1416 - 0.1e1 / 0.2e1*_t1353 - _t1356*_t678 + _t1359*_t678 + _t1361*_t1410 + _t1361*_t1416 + (0.18e2 / 0.5e1)*_t1362 + (0.216e3 / 0.5e1)*_t1363 - 0.1e1 / 0.4e1*_t1364 - 0.9e1*_t1365 - _t1366*_t1556 - _t1366*_t1559 - _t1366*_t1570 - 0.54e2 / 0.5e1*_t1368 + _t1449*_t1556 + _t1449*_t1559 + _t1449*_t1570 + (0.9e1 / 0.4e1)*_t1450 + (0.216e3 / 0.5e1)*_t1452 + _t1458 + _t1548*_t217 + 0.8e1*_t1550 + (0.1232e4 / 0.27e2)*_t1553 - _t1554*_t394 - 0.3e1*_t1555 - _t1556*_t58 - _t1558*_t58 - _t1559*_t58 - _t1561*_t58 - 0.3e1 / 0.2e1*_t1562 - _t1563*_t1564 + _t1564*_t679 - _t1565*_t323 - _t1566*_t1567 - _t1566*_t638 - _t1568*_t675 - _t1568*_t679 - _t1569*_t277 - _t1570*_t58 - _t1572*_t58 + _t1573*_t893 + _t1574*_t638 + _t1575*_t876 + (0.18e2 / 0.5e1)*_t1576 + (0.36e2 / 0.5e1)*_t1578 + (0.72e2 / 0.5e1)*_t1579 - _t1580*_t1581 - _t1582*_t716 - _t1582*_t717 - _t1582*_t720 - 0.3e1 / 0.4e1*_t1583 - _t1613*_t1614 - _t1615*_t271 - _t1616*_t271 + _t1636*_t92 + _t1643*_t716 + _t1643*_t717 + _t1643*_t720 + _t1644*_t674 + _t1645*_t859 + _t1655 + _t207*_t695 + _t213*_t599 + _t278*(-_hc3[12]*_t1620*_t889 - _hc3[5]*_t1620*_t812 - _hc4[12]*_t664*_t870 - _hc4[9]*_t1638*_t671 + _t1404*_t1445 - _t1404*_t1446 + _t1439*_t1602 + _t1440*_t1600 - _t1441*_t1623 + _t1443*_t213 - _t1444*_t213 + _t1543*_t94 - _t1554*_t424 + _t1585*_t95 + _t1589*_t275 - _t1591*_t276 + _t1596*_t706 + _t1597*_t705 + _t1617*_t1637 - _t1620*_t1640*_t214 - _t1638*_t1639 + _t1641*_t252 + _t1641*_t671 + _t1642*_t214 + _t1642*_t669 - _t422*_t593*gbb + _t593*_t887 + _t594*_t892 + _t683*_t890 + _t705*_t812 + _t706*_t811) + _t388*_t594 - _t396*_t674 + _t416*_t695 - _t416*_t707 + _t555*_t707 + _t600*_t816 - _t632*_t859*nb - _t633 - _t634 - _t635 - _t639 + _t643*_t676 + _t648 + _t649 + _t652 + _t654 + _t676*_t677 + _t676*_t680 + _t697*_t876 - _t697*_t893 - _t707*_t861 + _t71*(_hc5[25]*_t812 - _t1008*_t1545 + _t1321*_t152 + _t213*_t598 + _t214*_t815 + _t71*(_hc5[31]*_t213 - _t1322*_t152 + _t1547*_t71)) + _t721*_t843 - _t87*(_t1584 + _t1586 + _t1587 + _t1588 + _t1590 - _t1592 - _t1593 - _t1594 + _t1595 + _t1598 + _t1599 + _t1601 + _t1603 + _t1604 + _t1605 + _t1606 + _t1608 + _t1609 + _t1611 + _t1612)) + 0.2e1*_hc6[1]*_hc7[0]*_t100*_t128 + _hc6[1]*_hc7[0]*_t100*_t331*na + _hc6[1]*_hc7[0]*_t100*_t331*nb + 0.2e1*_hc6[1]*_hc7[0]*_t100*_t455*nb + (0.1e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t762*na*nb + _hc6[1]*_hc7[0]*_t100*_t953*na*nb + (0.322e3 / 0.9e1)*_hc6[1]*_hc7[0]*_t128*_t610*na*nb + (0.322e3 / 0.27e2)*_hc6[1]*_hc7[0]*_t174*_t610*na*nb + (0.322e3 / 0.27e2)*_hc6[1]*_hc7[0]*_t36*_t610*na + (0.322e3 / 0.9e1)*_hc6[1]*_hc7[0]*_t36*_t610*nb + (0.22e2 / 0.3e1)*_hc6[1]*_hc7[1]*_t128*_t548*na*nb + (0.22e2 / 0.9e1)*_hc6[1]*_hc7[1]*_t174*_t548*na*nb + (0.22e2 / 0.9e1)*_hc6[1]*_hc7[1]*_t36*_t548*na + (0.22e2 / 0.3e1)*_hc6[1]*_hc7[1]*_t36*_t548*nb + (0.1e1 / 0.3e1)*_hc6[1]*_hc7[2]*_t128*_t546*na*nb + (0.1e1 / 0.9e1)*_hc6[1]*_hc7[2]*_t174*_t546*na*nb + (0.1e1 / 0.9e1)*_hc6[1]*_hc7[2]*_t36*_t546*na + (0.1e1 / 0.3e1)*_hc6[1]*_hc7[2]*_t36*_t546*nb + (0.16e2 / 0.3e1)*_hc6[1]*_t100*_t114*_t139*_t141*params->m2*params->omega + (0.16e2 / 0.9e1)*_hc6[1]*_t100*_t139*_t141*_t168*params->m2*params->omega + (0.4e1 / 0.3e1)*_hc6[1]*_t298*_t37*_t42 + (0.11e2 / 0.3e1)*_hc6[2]*_hc7[0]*_t128*_t548*na*nb + (0.11e2 / 0.9e1)*_hc6[2]*_hc7[0]*_t174*_t548*na*nb + (0.11e2 / 0.9e1)*_hc6[2]*_hc7[0]*_t36*_t548*na + (0.11e2 / 0.3e1)*_hc6[2]*_hc7[0]*_t36*_t548*nb + (0.1e1 / 0.3e1)*_hc6[2]*_hc7[1]*_t128*_t546*na*nb + (0.1e1 / 0.9e1)*_hc6[2]*_hc7[1]*_t174*_t546*na*nb + (0.1e1 / 0.9e1)*_hc6[2]*_hc7[1]*_t36*_t546*na + (0.1e1 / 0.3e1)*_hc6[2]*_hc7[1]*_t36*_t546*nb + (0.2e1 / 0.3e1)*_hc6[2]*_t114*_t139*_t141*_t219*params->m2*params->omega + (0.2e1 / 0.9e1)*_hc6[2]*_t139*_t141*_t168*_t219*params->m2*params->omega + (0.1e1 / 0.3e1)*_hc6[2]*_t21*_t298*_t42 + (0.1e1 / 0.9e1)*_hc6[3]*_hc7[0]*_t128*_t546*na*nb + (0.1e1 / 0.27e2)*_hc6[3]*_hc7[0]*_t174*_t546*na*nb + (0.1e1 / 0.27e2)*_hc6[3]*_hc7[0]*_t36*_t546*na + (0.1e1 / 0.9e1)*_hc6[3]*_hc7[0]*_t36*_t546*nb - _t134*_t723 + (0.160e3 / 0.9e1)*_t135*_t139*_t142*_t610*na*params->d*params->m1*params->omega + (0.160e3 / 0.3e1)*_t135*_t139*_t142*_t610*nb*params->d*params->m1*params->omega + (0.496e3 / 0.27e2)*_t139*_t14*_t142*_t365*_t374*_t548*na + (0.496e3 / 0.9e1)*_t139*_t14*_t142*_t365*_t374*_t548*nb + 0.96e2*_t14*_t16*_t193*na + 0.288e3*_t14*_t16*_t193*nb - 0.1e1 / 0.9e1*_t1461 - 0.4e1 / 0.3e1*_t1462 - 0.28e2 / 0.9e1*_t1464 - _t1465*_t1660 - _t1468*_t1660 - _t1470*_t352 - 0.140e3 / 0.3e1*_t1474 - 0.1048e4 / 0.9e1*_t1476 - _t1504*_t768 - _t1505*_t1662 - 0.70e2 / 0.3e1*_t1509 - _t1510*_t775 - 0.32e2 / 0.9e1*_t1516 - 0.52e2 / 0.9e1*_t1518 - 0.2096e4 / 0.9e1*_t1519 - _t1520*_t1663 - _t1522*_t334 + (0.80e2 / 0.9e1)*_t16*_t355*_t356*_t610*na + (0.80e2 / 0.3e1)*_t16*_t355*_t356*_t610*nb - _t1656 - _t1657*_t331 - _t1658*_t781 - _t1658*_t783 - _t1659*_t784 - 0.2e1 / 0.3e1*_t1661 - _t1664*_t1665 - 0.1048e4 / 0.27e2*_t1667 - _t168*_t1700 - _t1691*_t331 - _t1692*_t331 - _t1694*_t331 - _t1695*_t331 - _t1696*_t772 - _t1697*_t298 - _t1698*_t795 - 0.32e2 / 0.27e2*_t1699 - 0.2096e4 / 0.27e2*_t1701 - 0.16e2 / 0.9e1*_t1703 - 0.16e2 / 0.9e1*_t1704 - _t1716 - _t334*_t548*_t805 - _t456*(-_hc1[5]*_t1672*_t668 - _hc2[9]*_t1684*_t671 - _t1139*_t319*_t85 - 0.3e1 / 0.2e1*_t124*_t1690 + _t125*_t159*_t744 + _t126*_t1618 + _t126*_t1625 + _t126*_t1626 + _t126*_t1631 + _t126*_t1634 + _t126*_t1635 + _t127*_t1619 + _t127*_t1624 + _t127*_t1627 + _t127*_t1629 + _t127*_t1630 + _t127*_t1632 + _t127*_t1633 + _t1388*_t1682*_t948 - _t1392*_t1684 + _t1477 - _t1479*_t923 + _t1482*_t1671*_t440 - _t1487*_t845 - _t1487*_t847 - _t1487*_t858 - _t1489*_t856 + _t1494*_t1673*_t866 + _t1621*_t1668 + _t1621*_t1675 - _t1621*_t942 + _t1628*_t327 - _t1636*_t29 - _t1669*_t922 - _t1669*_t938 + _t1670*_t33 - _t1670*_t35 - 0.2e1*_t1672*_t409 + _t1674*_t267 - _t1674*_t269 - _t1674*_t270 - _t1677*_t319*_t444 + _t1678*_t741 - _t1679*_t249 - _t1680*_t253 - _t1680*_t255 - _t1681*_t251 + _t1682*_t1683*_t669 + _t1685*_t855 - _t1687*_t851 + (0.3e1 / 0.2e1)*_t1688*_t1689 - _t170*_t740*gbb + _t173*_t744*_t84 + _t31*_t409*_t744 - _t317*_t944 + _t419*_t755 + _t420*_t753 + _t452*_t685 + _t452*_t691 + _t452*_t692 + _t453*_t686 + _t453*_t690 + _t453*_t693 + _t453*_t694 - _t663*_t939 - _t665*_t939 - _t672*_t939 - _t673*_t939 + _t684*_t946 + _t740*_t940 + _t754*_t89*_t923 + _t754*_t90*_t921 + _t756*_t868 + _t756*_t875 + _t757*_t869 + _t757*_t871 + _t757*_t872 + _t761*_t873) - _t728*_t953 - _t763);
  const double d4F_dna2_dnb2 = 0.2e1*_t1541 + 0.2e1*_t1717 + _t975*((0.14e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t1058*_t76*na*nb + (0.1820e4 / 0.27e2)*_hc6[0]*_hc7[0]*_t128*_t613*na*nb + (0.28e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t128*_t76 + (0.1820e4 / 0.27e2)*_hc6[0]*_hc7[0]*_t174*_t613*na*nb + (0.28e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t174*_t76 + (0.14e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t331*_t76*na + (0.1820e4 / 0.27e2)*_hc6[0]*_hc7[0]*_t36*_t613*na + (0.1820e4 / 0.27e2)*_hc6[0]*_hc7[0]*_t36*_t613*nb + (0.28e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t455*_t76*na + (0.28e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t455*_t76*nb + (0.14e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t507*_t76*nb + (0.14e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t76*_t953*na*nb + (0.2e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t1058*na*nb + (0.4e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t128 + (0.4e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t174 + (0.2e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t331*na + (0.4e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t455*na + (0.4e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t455*nb + (0.2e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t507*nb + (0.2e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t953*na*nb + (0.644e3 / 0.27e2)*_hc6[0]*_hc7[1]*_t128*_t610*na*nb + (0.644e3 / 0.27e2)*_hc6[0]*_hc7[1]*_t174*_t610*na*nb + (0.644e3 / 0.27e2)*_hc6[0]*_hc7[1]*_t36*_t610*na + (0.644e3 / 0.27e2)*_hc6[0]*_hc7[1]*_t36*_t610*nb + (0.22e2 / 0.9e1)*_hc6[0]*_hc7[2]*_t128*_t548*na*nb + (0.22e2 / 0.9e1)*_hc6[0]*_hc7[2]*_t174*_t548*na*nb + (0.22e2 / 0.9e1)*_hc6[0]*_hc7[2]*_t36*_t548*na + (0.22e2 / 0.9e1)*_hc6[0]*_hc7[2]*_t36*_t548*nb + (0.2e1 / 0.27e2)*_hc6[0]*_hc7[3]*_t128*_t546*na*nb + (0.2e1 / 0.27e2)*_hc6[0]*_hc7[3]*_t174*_t546*na*nb + (0.2e1 / 0.27e2)*_hc6[0]*_hc7[3]*_t36*_t546*na + (0.2e1 / 0.27e2)*_hc6[0]*_hc7[3]*_t36*_t546*nb + (0.4e1 / 0.3e1)*_hc6[0]*_t1025*_t131*_t139*_t141*params->m2*params->omega + (0.16e2 / 0.27e2)*_hc6[0]*_t114*_t139*_t141*_t220*_t791*_t792 + (0.112e3 / 0.27e2)*_hc6[0]*_t114*_t139*_t141*_t76*params->m2*params->omega + (0.4e1 / 0.3e1)*_hc6[0]*_t131*_t139*_t141*_t906*params->m2*params->omega + (0.16e2 / 0.27e2)*_hc6[0]*_t139*_t141*_t168*_t220*_t791*_t792 + (0.112e3 / 0.27e2)*_hc6[0]*_t139*_t141*_t168*_t76*params->m2*params->omega + (0.4e1 / 0.9e1)*_hc6[0]*_t139*_t141*_t298*_t364*_t365*_t72 + (0.16e2 / 0.9e1)*_hc6[0]*_t139*_t141*_t364*_t365*_t431*_t72 + (0.4e1 / 0.9e1)*_hc6[0]*_t139*_t141*_t364*_t365*_t493*_t72 + _hc6[0]*_t42*(-_t1002*_t236*nb + _t1002*_t904 - _t1008*(0.4e1*_hc8[28]*_t152*_t3*_t72 + _t1720*_t71 - _t1724 - _t1725) + _t1014*_t1739 + _t1014*_t479 + _t1022*_t1743 - _t1022*_t479 - _t1022*_t902 + _t1023*_t1226 + _t1066*_t812 - _t109*_t1727 - _t109*_t1728 - _t1126*_t714 - _t1158*_t1564 - _t1158*_t1734 - _t1160*_t491 + _t1223*_t1789*_t428 - _t1329*((0.1834e4 / 0.243e3)*_hc0[1]*_t613*na + (0.1834e4 / 0.243e3)*_hc0[1]*_t613*nb + (0.70e2 / 0.81e2)*_hc0[2]*_t610*na + (0.70e2 / 0.81e2)*_hc0[2]*_t610*nb + (0.7e1 / 0.243e3)*_hc0[3]*_t548*na + (0.7e1 / 0.243e3)*_hc0[3]*_t548*nb - _t1328 - 0.8e1 / 0.3e1*_t1722 + (0.4e1 / 0.3e1)*_t219*_t49 - 0.14e2 / 0.81e2*_t221 - 0.224e3 / 0.81e2*_t225 - 0.8e1 / 0.3e1*_t606) - 0.88e2 / 0.9e1*_t1331 + (0.2464e4 / 0.27e2)*_t1337 + _t1341*_t1740 + _t1342*_t421 + (0.3e1 / 0.2e1)*_t1346 - 0.36e2 / 0.5e1*_t1347 - _t1349*_t410 - _t1351*_t834 - _t1351*_t835 + _t1360*_t428 + _t1361*_t834 + _t1361*_t835 + (0.144e3 / 0.5e1)*_t1363 + _t1366*_t1727 + _t1366*_t1728 - _t1366*_t1752 - _t1366*_t1754 - _t1366*_t1788 - 0.18e2 / 0.5e1*_t1368 - _t1411*_t288 - _t1411*_t290 - _t1412*_t1566 - _t1412*_t1735 - _t1414*_t262 - _t1415*_t1566 + _t1415*_t1574 + _t1415*_t164 - _t1415*_t166 - _t1415*_t1735 + _t1415*_t1744 + _t1415*_t91 + (0.1e1 / 0.24e2)*_t1417*_t676 + _t1447*_t288 + _t1447*_t290 - _t1448*_t1733 - _t1448*_t1736 + _t1449*_t1752 + _t1449*_t1754 + _t1449*_t1788 + (0.3e1 / 0.4e1)*_t1450 + (0.144e3 / 0.5e1)*_t1452 + (0.16e2 / 0.3e1)*_t1550 + (0.2464e4 / 0.27e2)*_t1553 - _t1557*_t1730 + _t1557*_t1750 - _t1560*_t1732 + _t1560*_t1746 - _t1562 - _t1565*_t532 - _t1565*_t819 - _t1568*_t901 - _t1571*_t1737 + _t1571*_t1745 + (0.12e2 / 0.5e1)*_t1576 + (0.24e2 / 0.5e1)*_t1578 + (0.144e3 / 0.5e1)*_t1579 - _t1580*_t1751 - _t1582*_t1752 - _t1582*_t1754 - _t1582*_t1788 + _t1582*_t834 + _t1582*_t835 - 0.1e1 / 0.2e1*_t1583 - _t1614*_t1785 + _t1643*_t1752 + _t1643*_t1754 + _t1643*_t1788 - _t1643*_t834 - _t1643*_t835 - 0.352e3 / 0.9e1*_t1646 - 0.72e2 / 0.5e1*_t1647 - 0.72e2 / 0.5e1*_t1648 + _t1649*_t1727 + _t1649*_t1728 + 0.3e1*_t1650 + 0.3e1*_t1651 - 0.72e2 / 0.5e1*_t1652 + _t1653*_t1733 + _t1653*_t1736 - 0.88e2 / 0.9e1*_t1723 + (0.16e2 / 0.3e1)*_t1726 + _t1727*_t58 + _t1728*_t58 - _t1729 - _t1730*_t615 - 0.36e2 / 0.5e1*_t1731 - _t1732*_t612 - _t1733*_t1755 - _t1733*_t400 - _t1736*_t1755 - _t1736*_t400 - _t1737*_t609 + _t1738*_t876 + _t1740*_t1741 + _t1742*_t893 + _t1745*_t609 + _t1746*_t612 + (0.12e2 / 0.5e1)*_t1747 + (0.24e2 / 0.5e1)*_t1749 + _t1750*_t615 - _t1751*_t708 - 0.18e2 / 0.5e1*_t1753 - 0.1e1 / 0.2e1*_t1784 - _t1785*_t1786 - _t1787*_t288 - _t1787*_t290 + _t1803*_t92 + _t1804*_t491 + _t1805*_t288 + _t1805*_t290 + (0.3e1 / 0.4e1)*_t1810 + (0.144e3 / 0.5e1)*_t1811 + _t1812 - _t212*_t217 + _t214*_t977 - _t217*_t592 - _t236*_t859*na - _t257 - 0.1e1 / 0.18e2*_t260 + _t271*_t898 - _t277*_t898 + _t278*(-_hc3[12]*_t1021*_t1798 + _hc3[5]*_t1622*_t591 - _hc4[12]*_t1009*_t888 + _hc4[5]*_t1007*_t252 - _hc4[5]*_t1009*_t811 + _hc4[9]*_t1801*_t70 + _t1007*_t886 - _t1009*_t151*_t1639 + _t1017*_t830 + _t1018*_t830 - _t1381*_t705 + _t1381*_t706 + _t1402*_t1806 + _t1439*_t1759 + _t1440*_t1764 - _t1441*_t1798*_t458 + _t1443*_t458 + _t1444*_t471 + _t1445*_t1756 + _t1446*_t471 + _t1548*_t892 - _t1640*_t1800 - _t1641*_t1778 + _t1642*_t1778 + _t1773*_t275 + _t1773*_t276 + _t1807*_t252 + _t1808*_t811 + _t1809 - _t667*_t705 + _t667*_t706 + _t884) + (0.24e2 / 0.5e1)*_t282 - 0.72e2 / 0.5e1*_t286 + (0.1e1 / 0.6e1)*_t291 + 0.3e1*_t295 + _t323*_t878 + _t324*_t880 - _t412 + _t421*_t715*_t894 + (0.24e2 / 0.5e1)*_t430 - 0.1e1 / 0.18e2*_t477 + _t479*_t876 - _t479*_t893 + _t487*_t840 - _t491*_t840 + _t668*_t816 + _t71*(-_hc5[25]*_t212 - _hc5[25]*_t592 - _t1008*_t1720 + _t1721*_t71 + 0.4e1*_t3*_t72*_t815) - _t714*_t729 + _t830*_t985 + _t859*_t904 - _t87*(_t1757 + _t1758 + _t1760 + _t1761 + _t1762 + _t1763 + _t1765 + _t1766 - _t1767 + _t1768 + _t1770 + _t1771 + _t1774 + _t1775 - _t1776 + _t1777 - _t1779 + _t1780 + _t1783) - _t893*_t902) + (0.2e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t1058*na*nb + (0.4e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t128 + (0.4e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t174 + (0.2e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t331*na + (0.4e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t455*na + (0.4e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t455*nb + (0.2e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t507*nb + (0.2e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t953*na*nb + (0.644e3 / 0.27e2)*_hc6[1]*_hc7[0]*_t128*_t610*na*nb + (0.644e3 / 0.27e2)*_hc6[1]*_hc7[0]*_t174*_t610*na*nb + (0.644e3 / 0.27e2)*_hc6[1]*_hc7[0]*_t36*_t610*na + (0.644e3 / 0.27e2)*_hc6[1]*_hc7[0]*_t36*_t610*nb + (0.44e2 / 0.9e1)*_hc6[1]*_hc7[1]*_t128*_t548*na*nb + (0.44e2 / 0.9e1)*_hc6[1]*_hc7[1]*_t174*_t548*na*nb + (0.44e2 / 0.9e1)*_hc6[1]*_hc7[1]*_t36*_t548*na + (0.44e2 / 0.9e1)*_hc6[1]*_hc7[1]*_t36*_t548*nb + (0.2e1 / 0.9e1)*_hc6[1]*_hc7[2]*_t128*_t546*na*nb + (0.2e1 / 0.9e1)*_hc6[1]*_hc7[2]*_t174*_t546*na*nb + (0.2e1 / 0.9e1)*_hc6[1]*_hc7[2]*_t36*_t546*na + (0.2e1 / 0.9e1)*_hc6[1]*_hc7[2]*_t36*_t546*nb + (0.32e2 / 0.9e1)*_hc6[1]*_t100*_t114*_t139*_t141*params->m2*params->omega + (0.32e2 / 0.9e1)*_hc6[1]*_t100*_t139*_t141*_t168*params->m2*params->omega + (0.4e1 / 0.9e1)*_hc6[1]*_t298*_t37*_t42 + (0.16e2 / 0.9e1)*_hc6[1]*_t37*_t42*_t431 + (0.4e1 / 0.9e1)*_hc6[1]*_t37*_t42*_t493 + (0.22e2 / 0.9e1)*_hc6[2]*_hc7[0]*_t128*_t548*na*nb + (0.22e2 / 0.9e1)*_hc6[2]*_hc7[0]*_t174*_t548*na*nb + (0.22e2 / 0.9e1)*_hc6[2]*_hc7[0]*_t36*_t548*na + (0.22e2 / 0.9e1)*_hc6[2]*_hc7[0]*_t36*_t548*nb + (0.2e1 / 0.9e1)*_hc6[2]*_hc7[1]*_t128*_t546*na*nb + (0.2e1 / 0.9e1)*_hc6[2]*_hc7[1]*_t174*_t546*na*nb + (0.2e1 / 0.9e1)*_hc6[2]*_hc7[1]*_t36*_t546*na + (0.2e1 / 0.9e1)*_hc6[2]*_hc7[1]*_t36*_t546*nb + (0.4e1 / 0.9e1)*_hc6[2]*_t114*_t139*_t141*_t219*params->m2*params->omega + (0.4e1 / 0.9e1)*_hc6[2]*_t139*_t141*_t168*_t219*params->m2*params->omega + (0.1e1 / 0.9e1)*_hc6[2]*_t21*_t298*_t42 + (0.4e1 / 0.9e1)*_hc6[2]*_t21*_t42*_t431 + (0.1e1 / 0.9e1)*_hc6[2]*_t21*_t42*_t493 + (0.2e1 / 0.27e2)*_hc6[3]*_hc7[0]*_t128*_t546*na*nb + (0.2e1 / 0.27e2)*_hc6[3]*_hc7[0]*_t174*_t546*na*nb + (0.2e1 / 0.27e2)*_hc6[3]*_hc7[0]*_t36*_t546*na + (0.2e1 / 0.27e2)*_hc6[3]*_hc7[0]*_t36*_t546*nb - _t1058*_t1179 - _t1061*_t1696 - _t1200*_t1534 - _t128*_t1827*na - _t1301*_t953 + (0.320e3 / 0.9e1)*_t135*_t139*_t142*_t610*na*params->d*params->m1*params->omega + (0.320e3 / 0.9e1)*_t135*_t139*_t142*_t610*nb*params->d*params->m1*params->omega + (0.256e3 / 0.9e1)*_t135*_t16*_t224*params->d + (0.512e3 / 0.9e1)*_t139*_t14*_t142*_t224*params->m1*params->omega + (0.992e3 / 0.27e2)*_t139*_t14*_t142*_t365*_t374*_t548*na + (0.992e3 / 0.27e2)*_t139*_t14*_t142*_t365*_t374*_t548*nb + 0.192e3*_t14*_t16*_t193*na + 0.192e3*_t14*_t16*_t193*nb - 0.2e1 / 0.27e2*_t1461 - 0.8e1 / 0.9e1*_t1462 - 0.56e2 / 0.27e2*_t1464 - _t1465*_t1821 - _t1468*_t1821 - _t1469*_t964 - _t1473*_t1828 - 0.140e3 / 0.9e1*_t1474 - 0.2096e4 / 0.27e2*_t1476 - _t1504*_t959 - _t1504*_t962 - 0.64e2 / 0.27e2*_t1516 - 0.104e3 / 0.27e2*_t1518 - 0.4192e4 / 0.27e2*_t1519 - _t1540 + (0.160e3 / 0.9e1)*_t16*_t355*_t356*_t610*na + (0.160e3 / 0.9e1)*_t16*_t355*_t356*_t610*nb - 0.2e1 / 0.3e1*_t1656 - 0.2e1 / 0.9e1*_t1661 - _t1662*_t913 - _t1665*_t1828 - 0.2096e4 / 0.27e2*_t1667 - _t1696*_t969 - 0.64e2 / 0.27e2*_t1699 - 0.4192e4 / 0.27e2*_t1701 - _t1710*_t1825 - _t1710*_t1826 - 0.280e3 / 0.9e1*_t1711 - 0.280e3 / 0.9e1*_t1712 - _t1713*_t1826 - 0.280e3 / 0.9e1*_t1714 - 0.32e2 / 0.9e1*_t1715 - _t174*_t1827*nb - _t1813*_t339 - _t1813*_t343 - 0.2e1 / 0.3e1*_t1814 - 0.2e1 / 0.27e2*_t1815 - _t1816*_t350 - 0.8e1 / 0.9e1*_t1817 - 0.56e2 / 0.27e2*_t1818 - _t1819*_t338 - _t1819*_t342 - _t1820*_t530 - _t1820*_t534 - _t1822*_t964 - 0.2e1 / 0.9e1*_t1823 - _t1824*_t913 - _t1825*_t765 - _t1826*_t765 - _t1827*_t455*_t48 - 0.140e3 / 0.9e1*_t1829 - _t1858*_t331 - _t1858*_t507 - _t1859*_t331 - _t1859*_t507 - _t1860*_t530 - _t1860*_t534 - _t1861*_t959 - _t1861*_t962 - _t1862*_t331 - _t1862*_t507 - 0.104e3 / 0.27e2*_t1863 - _t1864*na - _t1864*nb - _t1866*na - _t1866*nb - _t298*_t967 - _t298*_t968 - _t331*_t958 - _t338*_t955 - _t342*_t955 - 0.4e1 / 0.9e1*_t347 - 0.32e2 / 0.9e1*_t359 - 0.280e3 / 0.9e1*_t362 - 0.64e2 / 0.9e1*_t382 - 0.16e2 / 0.9e1*_t431*_t774 - 0.4e1 / 0.9e1*_t455*_t957 - _t456*(_hc2[9]*_t1040*_t1772 - _t1000*_t1831*_t326 - _t1008*_t1671*_t31*_t857 - _t1008*_t1839*_t1840 + _t1010*_t329 + _t1011*_t330 + _t1012*_t328*_t760 + _t1013*_t330 + 0.4e1*_t1034*_t1487 + _t1041*_t1842*_t1846 + _t1049*_t308 + _t1051*_t267 - _t1057*_t846 - _t1057*_t850 - _t1057*_t852 + (0.22e2 / 0.9e1)*_t124*_t1838*_t85 + _t124*_t1847*_t870 - _t125*_t1842*_t1843 + _t126*_t1793 + _t127*_t1794 + _t127*_t1795 + _t127*_t1796 + _t127*_t1797 + (0.22e2 / 0.9e1)*_t1491*_t159*_t173 + _t1498*_t1835 + _t1499*_t812*_t857 - _t1607*_t1671*_t1686 + _t1610*_t1671*_t948 + _t162*_t328*_t921 + _t163*_t328*_t923 + _t1668*_t498 + _t1671*_t1852*_t870 + _t1675*_t1834 - 0.4e1 / 0.3e1*_t1679*_t409 - 0.4e1 / 0.3e1*_t1680*_t407 + _t1683*_t1772*_t28 + _t1688*_t1840 + _t1689*_t1848 - _t1690*_t172 + _t1790*_t327 + _t1791*_t327 + _t1792*_t327 - _t1803*_t29 + _t1830*_t319 - _t1831*_t474*_t760 - _t1832*_t253 - _t1832*_t255 + _t1833*_t444 + _t1833*_t932 + _t1836*_t483 + _t1836*_t485 + _t1837*_t253 + _t1837*_t255 + _t1841*_t447 - _t1841*_t944 - _t1842*_t591*_t949 - _t1844*_t89 + _t1844*_t90 + _t1845*_t811 - _t1846*_t1849 - _t1850*_t419 + _t1850*_t420 + (0.3e1 / 0.2e1)*_t1851*_t406 + _t1857 + _t269*_t502 + _t270*_t502 + _t308*_t31*_t470 + _t309*_t591*_t919 - _t309*_t925*_t995 - _t310*_t470*_t941 + _t318*_t484 - _t319*_t504 + _t328*_t873*_t945 - _t498*_t942 - _t499*_t921*gbb + _t505*_t869 + _t505*_t871 + _t505*_t872 + _t506*_t868 + _t506*_t875 + _t920 + _t928 - _t930 + _t931 - _t933*_t949 + _t933*_t951 - _t935 + _t937) - _t493*_t967 - _t493*_t968 - _t507*_t958 - 0.96e2*_t725 - 0.64e2 / 0.9e1*_t778 - 0.4e1*_t908);
  const double d4F_dna_dnb3 = _t1153 + 0.3e1*_t1717 + _t975*(0.7e1*_hc6[0]*_hc7[0]*_t1058*_t76*na*nb + (0.7e1 / 0.3e1)*_hc6[0]*_hc7[0]*_t1146*_t76*na*nb + (0.910e3 / 0.27e2)*_hc6[0]*_hc7[0]*_t128*_t613*na*nb + (0.910e3 / 0.9e1)*_hc6[0]*_hc7[0]*_t174*_t613*na*nb + 0.14e2*_hc6[0]*_hc7[0]*_t174*_t76 + (0.910e3 / 0.9e1)*_hc6[0]*_hc7[0]*_t36*_t613*na + (0.910e3 / 0.27e2)*_hc6[0]*_hc7[0]*_t36*_t613*nb + 0.14e2*_hc6[0]*_hc7[0]*_t455*_t76*na + 0.7e1*_hc6[0]*_hc7[0]*_t507*_t76*na + 0.7e1*_hc6[0]*_hc7[0]*_t507*_t76*nb + _hc6[0]*_hc7[1]*_t100*_t1058*na*nb + (0.1e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t1146*na*nb + 0.2e1*_hc6[0]*_hc7[1]*_t100*_t174 + 0.2e1*_hc6[0]*_hc7[1]*_t100*_t455*na + _hc6[0]*_hc7[1]*_t100*_t507*na + _hc6[0]*_hc7[1]*_t100*_t507*nb + (0.322e3 / 0.27e2)*_hc6[0]*_hc7[1]*_t128*_t610*na*nb + (0.322e3 / 0.9e1)*_hc6[0]*_hc7[1]*_t174*_t610*na*nb + (0.322e3 / 0.9e1)*_hc6[0]*_hc7[1]*_t36*_t610*na + (0.322e3 / 0.27e2)*_hc6[0]*_hc7[1]*_t36*_t610*nb + (0.11e2 / 0.9e1)*_hc6[0]*_hc7[2]*_t128*_t548*na*nb + (0.11e2 / 0.3e1)*_hc6[0]*_hc7[2]*_t174*_t548*na*nb + (0.11e2 / 0.3e1)*_hc6[0]*_hc7[2]*_t36*_t548*na + (0.11e2 / 0.9e1)*_hc6[0]*_hc7[2]*_t36*_t548*nb + (0.1e1 / 0.27e2)*_hc6[0]*_hc7[3]*_t128*_t546*na*nb + (0.1e1 / 0.9e1)*_hc6[0]*_hc7[3]*_t174*_t546*na*nb + (0.1e1 / 0.9e1)*_hc6[0]*_hc7[3]*_t36*_t546*na + (0.1e1 / 0.27e2)*_hc6[0]*_hc7[3]*_t36*_t546*nb + 0.2e1*_hc6[0]*_t1025*_t131*_t139*_t141*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc6[0]*_t1124*_t131*_t139*_t141*params->m2*params->omega + (0.8e1 / 0.27e2)*_hc6[0]*_t114*_t139*_t141*_t220*_t791*_t792 + (0.56e2 / 0.27e2)*_hc6[0]*_t114*_t139*_t141*_t76*params->m2*params->omega + (0.8e1 / 0.9e1)*_hc6[0]*_t139*_t141*_t168*_t220*_t791*_t792 + (0.56e2 / 0.9e1)*_hc6[0]*_t139*_t141*_t168*_t76*params->m2*params->omega + (0.4e1 / 0.3e1)*_hc6[0]*_t139*_t141*_t364*_t365*_t493*_t72 + _hc6[0]*_t42*(_hc5[15]*_t1542 + _t1002*_t1645 - _t1002*_t632*na - _t1008*(_t152*_t1720 + _t1718*_t1873 + _t1872) + _t1014*_t1882 + _t1014*_t697 - _t1022*_t1100 + _t1022*_t1881 - _t1022*_t697 - _t1079 - _t1080 - _t1081 - _t1082 + _t1083 + _t1084 + _t1085 + _t1086 + _t109*_t1875 + _t109*_t1876 + _t109*_t1880 + _t109*_t716 + _t109*_t717 + _t109*_t720 + _t1099*_t1644 - _t1099*_t397 + _t1116*_t416 + _t1116*_t515 - _t1123*_t416 + _t1123*_t517 - _t1123*_t861 - _t1329*((0.917e3 / 0.81e2)*_hc0[1]*_t613*na + (0.917e3 / 0.243e3)*_hc0[1]*_t613*nb + (0.35e2 / 0.27e2)*_hc0[2]*_t610*na + (0.35e2 / 0.81e2)*_hc0[2]*_t610*nb + (0.7e1 / 0.162e3)*_hc0[3]*_t548*na + (0.7e1 / 0.486e3)*_hc0[3]*_t548*nb - _t1027*_t605 - _t1549 - 0.4e1 / 0.3e1*_t1722) + (0.1232e4 / 0.27e2)*_t1337 - _t1340*_t1908 - 0.3e1*_t1343 + (0.72e2 / 0.5e1)*_t1363 - _t1366*_t716 - _t1366*_t717 - _t1366*_t720 + _t1404*_t977 + _t1410*_t1582 - _t1410*_t1643 + _t1416*_t1582 - _t1416*_t1643 + _t1449*_t716 + _t1449*_t717 + _t1449*_t720 + (0.1232e4 / 0.9e1)*_t1553 - 0.9e1*_t1555 - _t1556*_t1582 + _t1556*_t1643 - _t1559*_t1582 + _t1559*_t1643 - _t1563*_t1734 - _t1563*_t1877 - _t1565*_t324 - _t1567*_t1735 - _t1569*_t491 - _t1570*_t1582 + _t1570*_t1643 + (0.216e3 / 0.5e1)*_t1579 - _t1581*_t708 - _t1613*_t1786 - _t1615*_t487 + _t1615*_t491 - _t1616*_t487 + _t1616*_t491 + _t1654*_t487 + _t1655 - 0.88e2 / 0.3e1*_t1723 + 0.8e1*_t1726 - 0.3e1 / 0.2e1*_t1729 - 0.108e3 / 0.5e1*_t1731 - _t1735*_t638 + _t1741*_t328 + _t1744*_t638 + (0.18e2 / 0.5e1)*_t1747 + (0.36e2 / 0.5e1)*_t1749 - 0.54e2 / 0.5e1*_t1753 - 0.3e1 / 0.4e1*_t1784 + (0.216e3 / 0.5e1)*_t1811 + _t1812 + _t1870*_t71 - _t1871*_t388 + (0.8e1 / 0.3e1)*_t1874 - _t1875*_t58 - _t1876*_t58 + _t1877*_t679 - _t1878*_t675 - _t1878*_t679 + _t1879*_t487 - _t1879*_t491 - _t1880*_t58 + (0.9e1 / 0.2e1)*_t1883 + (0.18e2 / 0.5e1)*_t1884 - 0.9e1*_t1885 - 0.1e1 / 0.4e1*_t1909 + _t1910*_t491 + _t1925*_t92 + _t278*(-_hc3[12]*_t1008*_t1091 - _hc3[5]*_t1008*_t1065 - _hc4[12]*_t1020*_t1918 - _hc4[5]*_t1917*_t591 + _hc4[9]*_t151*_t1924 - _t1015*_t1911 - _t1016*_t1919 + _t1019*_t1104 + _t1064*_t706 + _t1065*_t705 + _t1093*_t1642 - _t1093*_t1927 + _t1094*_t1641 + _t1404*_t1806 - _t1404*_t1807 - _t1404*_t1928 + _t1404*_t1929 + _t1439*_t1888 + _t1440*_t1891 + _t1542*_t94 - _t1542*_t95 + _t1641*_t471 + _t1642*_t458 + _t1809 + _t1871*_t887 - _t1871*_t892 - _t1912*_t556 - _t1918*_t1926*_t70 - _t1927*_t458 + _t590*_t887 - _t590*_t892) - _t388*_t590 - _t58*_t716 - _t58*_t717 - _t58*_t720 + _t655*_t721 - 0.1e1 / 0.2e1*_t719 - _t87*(_t1783 - _t1886 + _t1887 + _t1889 + _t1890 + _t1892 + _t1893 - _t1894 + _t1895 + _t1896 + _t1897 + _t1898 + _t1899 - _t1900 - _t1901 - _t1903 + _t1904 + _t1906 + _t1907)) + _hc6[1]*_hc7[0]*_t100*_t1058*na*nb + (0.1e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t1146*na*nb + 0.2e1*_hc6[1]*_hc7[0]*_t100*_t174 + 0.2e1*_hc6[1]*_hc7[0]*_t100*_t455*na + _hc6[1]*_hc7[0]*_t100*_t507*na + _hc6[1]*_hc7[0]*_t100*_t507*nb + (0.322e3 / 0.27e2)*_hc6[1]*_hc7[0]*_t128*_t610*na*nb + (0.322e3 / 0.9e1)*_hc6[1]*_hc7[0]*_t174*_t610*na*nb + (0.322e3 / 0.9e1)*_hc6[1]*_hc7[0]*_t36*_t610*na + (0.322e3 / 0.27e2)*_hc6[1]*_hc7[0]*_t36*_t610*nb + (0.22e2 / 0.9e1)*_hc6[1]*_hc7[1]*_t128*_t548*na*nb + (0.22e2 / 0.3e1)*_hc6[1]*_hc7[1]*_t174*_t548*na*nb + (0.22e2 / 0.3e1)*_hc6[1]*_hc7[1]*_t36*_t548*na + (0.22e2 / 0.9e1)*_hc6[1]*_hc7[1]*_t36*_t548*nb + (0.1e1 / 0.9e1)*_hc6[1]*_hc7[2]*_t128*_t546*na*nb + (0.1e1 / 0.3e1)*_hc6[1]*_hc7[2]*_t174*_t546*na*nb + (0.1e1 / 0.3e1)*_hc6[1]*_hc7[2]*_t36*_t546*na + (0.1e1 / 0.9e1)*_hc6[1]*_hc7[2]*_t36*_t546*nb + (0.16e2 / 0.9e1)*_hc6[1]*_t100*_t114*_t139*_t141*params->m2*params->omega + (0.16e2 / 0.3e1)*_hc6[1]*_t100*_t139*_t141*_t168*params->m2*params->omega + (0.4e1 / 0.3e1)*_hc6[1]*_t37*_t42*_t493 + (0.11e2 / 0.9e1)*_hc6[2]*_hc7[0]*_t128*_t548*na*nb + (0.11e2 / 0.3e1)*_hc6[2]*_hc7[0]*_t174*_t548*na*nb + (0.11e2 / 0.3e1)*_hc6[2]*_hc7[0]*_t36*_t548*na + (0.11e2 / 0.9e1)*_hc6[2]*_hc7[0]*_t36*_t548*nb + (0.1e1 / 0.9e1)*_hc6[2]*_hc7[1]*_t128*_t546*na*nb + (0.1e1 / 0.3e1)*_hc6[2]*_hc7[1]*_t174*_t546*na*nb + (0.1e1 / 0.3e1)*_hc6[2]*_hc7[1]*_t36*_t546*na + (0.1e1 / 0.9e1)*_hc6[2]*_hc7[1]*_t36*_t546*nb + (0.2e1 / 0.9e1)*_hc6[2]*_t114*_t139*_t141*_t219*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc6[2]*_t139*_t141*_t168*_t219*params->m2*params->omega + (0.1e1 / 0.3e1)*_hc6[2]*_t21*_t42*_t493 + (0.1e1 / 0.27e2)*_hc6[3]*_hc7[0]*_t128*_t546*na*nb + (0.1e1 / 0.9e1)*_hc6[3]*_hc7[0]*_t174*_t546*na*nb + (0.1e1 / 0.9e1)*_hc6[3]*_hc7[0]*_t36*_t546*na + (0.1e1 / 0.27e2)*_hc6[3]*_hc7[0]*_t36*_t546*nb - _t1058*_t1125 - _t1124*_t134 - _t114*_t1700 - _t1146*_t727 - _t1150*_t1696 - _t1151*_t376*_t546*na + (0.160e3 / 0.3e1)*_t135*_t139*_t142*_t610*na*params->d*params->m1*params->omega + (0.160e3 / 0.9e1)*_t135*_t139*_t142*_t610*nb*params->d*params->m1*params->omega + (0.496e3 / 0.9e1)*_t139*_t14*_t142*_t365*_t374*_t548*na + (0.496e3 / 0.27e2)*_t139*_t14*_t142*_t365*_t374*_t548*nb + 0.288e3*_t14*_t16*_t193*na + 0.96e2*_t14*_t16*_t193*nb - _t1460*_t781 - _t1460*_t783 - _t1463*_t784 - _t1473*_t1664 - 0.1048e4 / 0.27e2*_t1476 - _t1505*_t1824 - _t1512*_t795 - 0.32e2 / 0.27e2*_t1516 - 0.2096e4 / 0.27e2*_t1519 - 0.16e2 / 0.9e1*_t1521 - 0.16e2 / 0.9e1*_t1523 + (0.80e2 / 0.3e1)*_t16*_t355*_t356*_t610*na + (0.80e2 / 0.9e1)*_t16*_t355*_t356*_t610*nb - _t1657*_t507 - _t1663*_t1702 - 0.1048e4 / 0.9e1*_t1667 - _t1691*_t507 - _t1692*_t507 - _t1694*_t507 - _t1695*_t507 - _t1697*_t493 - 0.32e2 / 0.9e1*_t1699 - 0.2096e4 / 0.9e1*_t1701 - 0.16e2 / 0.3e1*_t1703 - _t1716 - _t1814 - 0.1e1 / 0.9e1*_t1815 - 0.4e1 / 0.3e1*_t1817 - 0.28e2 / 0.9e1*_t1818 - 0.2e1 / 0.3e1*_t1823 - 0.140e3 / 0.3e1*_t1829 - _t1861*_t768 - 0.52e2 / 0.9e1*_t1863 - _t1931*_t530 - _t1931*_t534 - _t1932*_t352 - 0.70e2 / 0.3e1*_t1942 - _t1943*_t775 - _t456*(_hc2[5]*_t1140*_t668 - _t10*_t1006*_t1939 - _t1001*_t1137 + _t1010*_t1144 + _t1011*_t1142 + _t1012*_t1145 + _t1013*_t1142 + _t1041*_t1938*_t1941 - _t1044*_t1676 + _t1045*_t1676 + _t1053*_t1676 + _t1054*_t1111 - _t1055*_t1676 - _t1055*_t1938*_t591 - _t1089*_t1936 - _t1092*_t118*_t326*_t941 - _t1097*_t1936 - _t1098*_t1936 + _t1105*_t451 + _t1106*_t454 + _t1107*_t451 + _t1112*_t451 + _t1113*_t451 + _t1114*_t454 + _t1115*_t454 + _t1130*_t32*_t90 - _t1131*_t119*gaa + _t1131*_t32*_t89 + _t1134*_t124*_t158 + _t1134*_t172*_t85 + _t1134*_t34*_t407 - _t1137*_t990 - _t1137*_t992 + _t1137*_t993 - _t1137*_t997 - 0.2e1*_t1140*_t407 + _t1141*_t419 + _t1143*_t420 - _t124*_t1933*_t25 + _t126*_t1914 + _t126*_t1920 + _t126*_t1921 + _t127*_t1915 + _t127*_t1916 + _t127*_t1922 + _t127*_t1923 - _t159*_t498*_t749 + _t162*_t1940 - _t1621*_t1830 + _t1621*_t1835 + _t1621*_t504 - _t163*_t1940 - _t1674*_t483 + _t1674*_t484 - _t1674*_t485 + _t1677*_t1905*_t948 + _t1677*_t498*_t932 - _t1678*_t72 - _t1679*_t470 - _t1680*_t469 - _t1680*_t472 - _t1681*_t474 + _t1685*_t999 - _t1687*_t1902 - _t1687*_t996 - _t173*_t1843*_t1938 + (0.3e1 / 0.2e1)*_t1840*_t1848 - _t1847*_t1937*_t34 - 0.3e1 / 0.2e1*_t1849*_t1941 + (0.9e1 / 0.4e1)*_t1851*_t849 - 0.3e1 / 0.2e1*_t1854*_t219 + (0.3e1 / 0.2e1)*_t1856*_t877 + _t1857 + _t1913*_t327 - _t1925*_t29 - _t1933*_t34*_t85 - _t1934*_t314 - _t1934*_t591 + _t1935*_t24 - _t1935*_t26 - _t447*_t501 + _t72*_t940));
  const double d4F_dnb4 = 0.4e1*_t1153 + _t975*((0.28e2 / 0.3e1)*_hc6[0]*_hc7[0]*_t1146*_t76*na*nb + (0.3640e4 / 0.27e2)*_hc6[0]*_hc7[0]*_t174*_t613*na*nb + (0.3640e4 / 0.27e2)*_hc6[0]*_hc7[0]*_t36*_t613*na + 0.28e2*_hc6[0]*_hc7[0]*_t507*_t76*na + (0.4e1 / 0.3e1)*_hc6[0]*_hc7[1]*_t100*_t1146*na*nb + 0.4e1*_hc6[0]*_hc7[1]*_t100*_t507*na + (0.1288e4 / 0.27e2)*_hc6[0]*_hc7[1]*_t174*_t610*na*nb + (0.1288e4 / 0.27e2)*_hc6[0]*_hc7[1]*_t36*_t610*na + (0.44e2 / 0.9e1)*_hc6[0]*_hc7[2]*_t174*_t548*na*nb + (0.44e2 / 0.9e1)*_hc6[0]*_hc7[2]*_t36*_t548*na + (0.4e1 / 0.27e2)*_hc6[0]*_hc7[3]*_t174*_t546*na*nb + (0.4e1 / 0.27e2)*_hc6[0]*_hc7[3]*_t36*_t546*na + (0.8e1 / 0.3e1)*_hc6[0]*_t1124*_t131*_t139*_t141*params->m2*params->omega + (0.32e2 / 0.27e2)*_hc6[0]*_t139*_t141*_t168*_t220*_t791*_t792 + (0.224e3 / 0.27e2)*_hc6[0]*_t139*_t141*_t168*_t76*params->m2*params->omega + (0.8e1 / 0.3e1)*_hc6[0]*_t139*_t141*_t364*_t365*_t493*_t72 + _hc6[0]*_t42*(_hc5[15]*_t1944 + _hc8[1]*_t1947 + 0.3e1*_t1065*_t388 - 0.1232e4 / 0.9e1*_t1070*_t1077*_t152 + _t1075*_t1104 + _t109*_t1948 + _t109*_t1949 + _t109*_t1951 - _t1099*_t1349*na + _t1099*_t1451 + _t1116*_t1342*na + _t1116*_t1438 + _t1123*_t1360*na - _t1123*_t1412*_t48 - _t1123*_t1438 - _t1329*((0.3668e4 / 0.243e3)*_hc0[1]*_t613*na + (0.140e3 / 0.81e2)*_hc0[2]*_t610*na + (0.14e2 / 0.243e3)*_hc0[3]*_t548*na - _t1328 - 0.16e2 / 0.3e1*_t606) + _t1340*_t1741 - _t1345*_t1877 - _t1348*_t1582 + _t1348*_t1643 - _t1350*_t1582 + _t1350*_t1643 + _t1352*_t1582 - _t1352*_t1643 - _t1354*_t323*_t491 + _t1357*_t1582 - _t1357*_t1643 - _t1358*_t1582 + _t1358*_t1643 - _t1410*_t1787 + _t1410*_t1805 - _t1416*_t1787 + _t1416*_t1805 + _t1418*_t491 + _t1458 + _t152*_t1870 + (0.4928e4 / 0.27e2)*_t1553 - 0.12e2*_t1555 + (0.288e3 / 0.5e1)*_t1579 - 0.176e3 / 0.3e1*_t1723 - 0.216e3 / 0.5e1*_t1731 - 0.108e3 / 0.5e1*_t1753 + (0.9e1 / 0.2e1)*_t1810 + (0.288e3 / 0.5e1)*_t1811 + (0.32e2 / 0.3e1)*_t1874 + 0.9e1*_t1883 + (0.72e2 / 0.5e1)*_t1884 - 0.12e2*_t1885 - _t1908*_t309 - _t1909 - _t1948*_t58 - _t1949*_t58 + _t1950*_t487 - _t1950*_t491 - _t1951*_t58 + _t1998*_t92 + _t278*(-_hc4[12]*_t1004*_t1087 - _hc4[5]*_t1004*_t1064 - _hc4[9]*_t1094*_t1999 + _t1064*_t1808 + _t1065*_t1873*_t275 + _t1093*_t1929 + _t1094*_t1807 + _t1094*_t1928 + _t1119*_t1919 + _t1121*_t1919 + _t1439*_t1957 + _t1440*_t1952 + _t1756*_t1806 + _t1806*_t1977 + _t1806*_t1979 + _t1807*_t1966 + _t1807*_t471 - _t1926*_t1999 + _t1944*_t94 + _t1947*_t56 + _t1955*_t95 + _t1959*_t275 + _t1961*_t276 + _t1963*_t887 + _t1970*_t892 - _t1981*_t489) + 0.3e1*_t458*_t977 - 0.2e1 / 0.3e1*_t719 - _t87*(_t1953 + _t1954 + _t1956 + _t1958 + _t1960 + _t1962 + _t1964 + _t1965 + _t1967 + _t1968 + _t1969 + _t1971 + _t1972 + _t1973 + _t1975 + _t1976 + _t1978 + _t1980) - _t870*(_t152*_t1869 + _t1868*_t1873 + _t1945)) + (0.4e1 / 0.3e1)*_hc6[1]*_hc7[0]*_t100*_t1146*na*nb + 0.4e1*_hc6[1]*_hc7[0]*_t100*_t507*na + (0.1288e4 / 0.27e2)*_hc6[1]*_hc7[0]*_t174*_t610*na*nb + (0.1288e4 / 0.27e2)*_hc6[1]*_hc7[0]*_t36*_t610*na + (0.88e2 / 0.9e1)*_hc6[1]*_hc7[1]*_t174*_t548*na*nb + (0.88e2 / 0.9e1)*_hc6[1]*_hc7[1]*_t36*_t548*na + (0.4e1 / 0.9e1)*_hc6[1]*_hc7[2]*_t174*_t546*na*nb + (0.4e1 / 0.9e1)*_hc6[1]*_hc7[2]*_t36*_t546*na + (0.64e2 / 0.9e1)*_hc6[1]*_t100*_t139*_t141*_t168*params->m2*params->omega + (0.8e1 / 0.3e1)*_hc6[1]*_t37*_t42*_t493 + (0.44e2 / 0.9e1)*_hc6[2]*_hc7[0]*_t174*_t548*na*nb + (0.44e2 / 0.9e1)*_hc6[2]*_hc7[0]*_t36*_t548*na + (0.4e1 / 0.9e1)*_hc6[2]*_hc7[1]*_t174*_t546*na*nb + (0.4e1 / 0.9e1)*_hc6[2]*_hc7[1]*_t36*_t546*na + (0.8e1 / 0.9e1)*_hc6[2]*_t139*_t141*_t168*_t219*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc6[2]*_t21*_t42*_t493 + (0.4e1 / 0.27e2)*_hc6[3]*_hc7[0]*_t174*_t546*na*nb + (0.4e1 / 0.27e2)*_hc6[3]*_hc7[0]*_t36*_t546*na - _t1027*_t1146*_t39 - _t1124*_t1459 + (0.640e3 / 0.9e1)*_t135*_t139*_t142*_t610*na*params->d*params->m1*params->omega + (0.1984e4 / 0.27e2)*_t139*_t14*_t142*_t365*_t374*_t548*na + 0.384e3*_t14*_t16*_t193*na - _t1471*_t1822 - _t1472*_t1665 - _t1503*_t507 - _t1506*_t1861 - _t1507*_t1861 - _t1511*_t493 - _t1514*_t1698 - _t1540 + (0.320e3 / 0.9e1)*_t16*_t355*_t356*_t610*na - 0.4192e4 / 0.27e2*_t1667 - 0.128e3 / 0.27e2*_t1699 - 0.8384e4 / 0.27e2*_t1701 - 0.64e2 / 0.9e1*_t1703 - 0.64e2 / 0.9e1*_t1704 - 0.4e1 / 0.27e2*_t1815 - 0.16e2 / 0.9e1*_t1817 - 0.112e3 / 0.27e2*_t1818 - 0.4e1 / 0.3e1*_t1823 - 0.280e3 / 0.3e1*_t1829 - 0.208e3 / 0.27e2*_t1863 - _t1932*_t767 - 0.140e3 / 0.3e1*_t1942 - _t1943*_t774 - _t2000*_t530 - _t2000*_t534 - _t2007*_t530 - _t2007*_t534 - _t456*(_t1035*_t1834*_t486 + _t1035*_t484*_t498 - 0.616e3 / 0.27e2*_t1039*_t1128*_t158 + _t1064*_t1845 - _t1088*_t2002 - _t1090*_t2002 - _t1095*_t2002 - _t1096*_t2002 + _t1105*_t2004 + _t1106*_t2006 + _t1107*_t2004 + _t1111*_t1340*_t945 + _t1112*_t2004 + _t1113*_t2004 + _t1114*_t2006 + _t1115*_t2006 - _t1128*_t1132*_t1480 + _t1130*_t1340*_t162 - 0.4e1 / 0.3e1*_t1130*_t1934 + _t1131*_t1340*_t163 + _t126*_t1983 + _t126*_t1986 + _t126*_t1992 + _t126*_t1993 + _t127*_t1982 + _t127*_t1984 + _t127*_t1988 + _t127*_t1989 + _t127*_t1990 + _t127*_t1991 + _t127*_t1994 + _t1477 + _t1478*_t1946*_t495 + _t1490*_t1987 + _t1499*_t1974 + (0.44e2 / 0.3e1)*_t158*_t172*_t1838 - 0.4e1*_t158*_t446*_t501 + _t1937*_t25*_t501 + _t1939*_t483 + _t1939*_t485 + _t1985*_t327 + _t1995*_t327 + _t1996*_t327 + _t1997*_t327 - _t1998*_t29 + _t2001*_t33 - _t2001*_t35 + _t2003*_t469 + _t2003*_t472 - _t2005*_t469 - _t2005*_t472));
  const double d4F_dna3_dgaa = 0.3e1*_t1196 + _t975*(_t1178*_t2045 + _t1181*_t2041 - _t1181*_t728 - _t1190*_t2035 + _t1247*_t2031 + _t1249*_t2031 - _t1691*_t528 - _t1692*_t528 - _t1694*_t528 - _t1695*_t528 - _t1697*_t527 - _t1709*_t533 - _t180*_t2036 + _t197*(_hc8[19]*_t630 - _t1100*_t1166 + _t1154*_t600 + _t1163*_t1575 - _t1163*_t2011 + _t1163*_t697 + _t1166*_t1573 - _t1166*_t697 + _t1264*_t643 + _t1332*_t7 - _t1567*_t2010 - _t1615*_t514 + _t1615*_t516 - _t1616*_t514 + _t1616*_t516 + _t1654*_t514 + _t1910*_t516 - _t2008*_t2009 + _t2008*_t638 - _t2010*_t638 - _t2012*_t636 - _t2012*_t640 + _t2018*_t92 + _t2019*_t636 + _t2019*_t640 + (0.9e1 / 0.4e1)*_t2022 + _t2023 + _t2024 + _t278*(_t1164*_t594 + _t1266*_t214 + _t1266*_t669 + _t2013*_t273 + _t2020*_t660 - _t698 - _t701 - _t703) - _t623 - _t628 + _t71*(_t1319*_t7 + _t595 - _t596*_t71 + _t71*(_hc8[33]*_t7*_t71 - _t596))) - _t2025 + _t2027*_t527 + _t2029*_t527 - _t2030*_t338 - _t2030*_t342 + _t2034*_t528 + _t2037*_t531 + _t2037*_t535 - _t2042*_t528 - _t2043*_t528 - _t2046*_t527 + _t2048*_t527 + _t2071 - _t456*(_t1161*_t756 + _t1162*_t761 + _t126*_t2015 + _t126*_t2016 + _t126*_t2017 + _t179*_t741 + _t2014*_t327 - _t2018*_t29 + _t2038 + _t2039*_t742 + _t2039*_t746 - _t2040*_t747 - _t2040*_t750 - _t2040*_t752 + _t513*_t753 - _t621*_t739 - _t745) - _t533*_t956);
  const double d4F_dna3_dgab = 0.3e1*_t1212 + _t975*(_t1198*_t2045 - _t1697*_t544 + _t197*(0.16e2*_t100*_t229 - _t2072 - 0.2e1*_t618 - 0.176e3 / 0.3e1*_t624) + _t2027*_t544 + _t2029*_t544 - _t2046*_t544 + _t2048*_t544 - _t2073 - 0.210e3*_t2075 - _t2076*_t338 - _t2076*_t342 - 0.14e2 / 0.9e1*_t2078 - _t2079*_t346 - _t2079*_t767 + _t2089);
  const double d4F_dna3_dgbb = 0.3e1*_t1244 + _t975*(_t1229*_t2045 + _t1230*_t2041 - _t1230*_t728 - _t1239*_t2035 + _t1247*_t2105 + _t1249*_t2105 - _t1691*_t568 - _t1692*_t568 - _t1694*_t568 - _t1695*_t568 - _t1697*_t565 - _t1709*_t570 + _t197*(-_t1100*_t1218 + _t1216*_t1575 - _t1216*_t2011 + _t1216*_t697 + _t1218*_t1573 - _t1218*_t697 - _t1289*_t677 - _t1289*_t680 + _t1290*_t643 + _t1290*_t677 + _t1290*_t680 - _t1567*_t557 - _t2009*_t554 + _t2023 + _t205*_t643 + _t205*_t677 + _t205*_t680 - _t208*_t677 - _t208*_t680 + _t2090*_t600 + (0.9e1 / 0.4e1)*_t2091 + _t2096*_t92 + (0.9e1 / 0.4e1)*_t2099 + _t2102 + _t278*(_t2097*_t664 + _t2098*_t252 + _t2098*_t671 + _t584*_t593) + _t553*_t594 + _t554*_t638 - _t557*_t638 + _t71*(_hc8[32]*_t250*_t9 + _t1213*_t214)) - _t201*_t2036 + _t2027*_t565 + _t2029*_t565 + _t2034*_t568 - _t2042*_t568 - _t2043*_t568 - _t2046*_t565 + _t2048*_t565 - _t2103 - _t2104*_t338 - _t2104*_t342 + _t2106*_t531 + _t2106*_t535 + _t2113 - _t456*(_t1214*_t757 + _t1215*_t757 + _t127*_t2092 + _t127*_t2093 + _t127*_t2094 + _t127*_t2095 + _t200*_t740 + _t2038 - _t2096*_t29 + _t567*_t755) - _t570*_t956);
  const double d4F_dna2_dnb_dgaa = _t1196 + _t2115 + _t975*(_t1178*_t540 - _t1179*_t1260 + _t1181*_t1254 + _t1181*_t1255 + _t1181*_t537 - _t1182 - _t1190*_t2143 - _t1190*_t2144 + _t1251*_t576 + _t1252*_t576 + _t1253*_t576 + _t1465*_t2150 + _t1468*_t2150 - _t1858*_t578 - _t1859*_t578 - _t1862*_t578 + _t197*(_t1154*_t213 + _t1155 + _t1156 - _t1158*_t2008 - _t1160*_t516 + _t1163*_t207 - _t1163*_t2119 + _t1163*_t416 - _t1166*_t416 + _t1166*_t555 - _t1166*_t861 + _t1173*_t574 + _t1176*_t2133 + _t1259*_t1739 + _t1267*_t1743 + _t1551*_t7 + _t1552*_t7 - _t2012*_t834 - _t2012*_t835 + _t2019*_t834 + _t2019*_t835 + (0.3e1 / 0.2e1)*_t2022 + (0.1e1 / 0.24e2)*_t2116 + (0.3e1 / 0.4e1)*_t2117 - _t2118*_t834 - _t2118*_t835 + _t2124*_t92 + _t2125*_t516 + _t2127*_t518 + _t2129*_t834 + _t2129*_t835 + (0.3e1 / 0.2e1)*_t2130 - _t2131*_t288 - _t2131*_t290 + _t2132*_t288 + _t2132*_t290 + _t2135 + _t2137 + _t234*_t394 + _t278*(_t1164*_t812 + _t1266*_t668 - _t1637*_t2120 + _t2020*_t889 + _t2128*_t214 + _t234*_t424 - _t891) + _t288*_t524 - _t288*_t525 + _t290*_t524 - _t290*_t525 + _t514*_t840 - _t516*_t840 + _t71*(_hc8[33]*_t152*_t512 - _t152*_t596 + _t1544*_t7) - _t828) - 0.1e1 / 0.3e1*_t2025 + _t2047*_t2160 - _t2138*_t528 + _t2139*_t527 + _t2140*_t527 - _t2141*_t338 - _t2141*_t342 - _t2142*_t338 - _t2142*_t342 - _t2145*_t2146 - _t2145*_t963 - _t2145*_t964 - _t2147*_t2148 - _t2147*_t959 - _t2147*_t962 + _t2152*nb - _t2155*_t530 - _t2155*_t534 - _t2156*_t528 - _t2157*_t963 - _t2157*_t964 - _t2158*_t959 - _t2158*_t962 - _t2159*_t527 - _t2160*_t774 + _t2167 - _t456*(-_t1030*_t117 + _t1043*_t513 + _t1161*_t452 + _t1162*_t946 + _t1180*_t922 + _t1180*_t938 + _t1258*_t329 + _t126*_t2121 + _t126*_t2123 - _t159*_t310*_t81 + _t179*_t923 + _t1839*_t7*_t934 + _t2038 + _t2122*_t327 - _t2124*_t29 - _t2153*_t321 + _t2154*_t408*_t947 - _t3*_t320*_t927 + _t318*_t577 - _t320*_t952) - _t528*_t961 - _t576*_t967 - _t576*_t968 - _t578*_t958);
  const double d4F_dna2_dnb_dgab = _t1212 + _t2168 + _t975*(_t1198*_t540 + _t1251*_t580 + _t1252*_t580 + _t1253*_t580 + _t197*((0.16e2 / 0.3e1)*_t100*_t229 - _t2169 - 0.352e3 / 0.9e1*_t624 - 0.2e1*_t822 - _t981) + _t2047*_t2177 - 0.1e1 / 0.3e1*_t2073 - 0.140e3*_t2075 - 0.28e2 / 0.27e2*_t2078 + _t2139*_t544 + _t2140*_t544 - _t2159*_t544 - 0.70e2*_t2170 - _t2171*_t338 - _t2171*_t342 - _t2172*_t530 - _t2172*_t534 - _t2173*_t346 - _t2173*_t767 - 0.14e2 / 0.27e2*_t2175 - _t2176*_t346 - _t2176*_t767 - _t2177*_t774 + _t2179 - _t580*_t967 - _t580*_t968);
  const double d4F_dna2_dnb_dgbb = _t1244 + _t2180 + _t975*(-_t1179*_t1283 + _t1229*_t540 + _t1230*_t1254 + _t1230*_t1255 + _t1230*_t537 - _t1231 - _t1239*_t2143 - _t1239*_t2144 + _t1251*_t587 + _t1252*_t587 + _t1253*_t587 + _t1465*_t2198 + _t1468*_t2198 - _t1858*_t588 - _t1859*_t588 - _t1862*_t588 + _t197*(-_t1158*_t554 + _t1216*_t207 - _t1216*_t2119 + _t1216*_t416 - _t1218*_t416 + _t1218*_t555 - _t1218*_t861 + _t1224*_t586 + _t1227*_t199 + _t1282*_t1739 + _t1284*_t214 + _t1288*_t1743 + _t1291*_t838 + _t1804*_t585 + _t2090*_t213 + (0.3e1 / 0.2e1)*_t2091 + (0.3e1 / 0.2e1)*_t2099 + _t2100*_t834 + _t2100*_t835 - _t2101*_t834 - _t2101*_t835 + _t2135 + (0.1e1 / 0.12e2)*_t2182 - _t2183*_t288 - _t2183*_t290 - _t2184*_t288 - _t2184*_t290 + _t2185*_t92 + _t2186*_t288 + _t2186*_t290 + _t2187*_t288 + _t2187*_t290 + (0.3e1 / 0.4e1)*_t2189 - _t2190*_t834 - _t2190*_t835 + _t2191*_t557 + _t2192*_t834 + _t2192*_t835 + _t2193 + _t242*_t567 + _t278*(-_t156*_t886 + _t2097*_t888 - _t2098*_t668 + _t2188*_t252 + _t584*_t811 - _t885) + _t279*_t554 - _t279*_t557 + _t553*_t812 - _t557*_t901 + _t71*(_t1213*_t213 + _t2181*_t71)) + _t2047*_t2206 - 0.1e1 / 0.3e1*_t2103 - _t2138*_t568 + _t2139*_t565 + _t2140*_t565 - _t2146*_t2196 - _t2148*_t2197 - _t2156*_t568 - _t2159*_t565 + _t2163*_t568 - _t2194*_t338 - _t2194*_t342 - _t2195*_t338 - _t2195*_t342 - _t2196*_t963 - _t2196*_t964 - _t2197*_t959 - _t2197*_t962 - _t2203*_t530 - _t2203*_t534 - _t2204*_t963 - _t2204*_t964 - _t2205*_t959 - _t2205*_t962 - _t2206*_t774 + _t2211 - _t456*((0.1e1 / 0.8e1)*_hc2[12]*_t151*_t254*_t28*_t34*_t9 + (0.1e1 / 0.8e1)*_hc2[5]*_t151*_t28*_t319*_t9 + (0.1e1 / 0.8e1)*_hc2[5]*_t172*_t252*_t28*_t9 + (0.1e1 / 0.8e1)*_hc2[5]*_t28*_t34*_t811*_t9 + (0.1e1 / 0.4e1)*_hc2[9]*_t124*_t151*_t28*_t70*_t9 + (0.1e1 / 0.8e1)*_hc2[9]*_t151*_t252*_t28*_t34*_t9 + (0.1e1 / 0.8e1)*_hc2[9]*_t172*_t254*_t28*_t9 - _t1043*_t567 - _t1281*_t253 - _t1281*_t255 - _t1852*_t2202 - _t2185*_t29 - _t2199*_t936 - _t2200*_t2201 + (0.1e1 / 0.8e1)*_t25*_t28*_t9*_t921 - _t735 - _t924) - _t568*_t961 - _t587*_t967 - _t587*_t968 - _t588*_t958);
  const double d4F_dna_dnb2_dgaa = _t1303 + _t2115 + _t975*(-_t1183*_t338 - _t1183*_t342 - _t1190*_t2219 - _t1190*_t2220 + _t1251*_t527 + _t1252*_t527 + _t1253*_t527 + _t1254*_t1302 + _t1255*_t1302 - _t1260*_t1301 + _t1300*_t540 + _t1302*_t537 - _t1302*_t727 - _t1858*_t528 - _t1859*_t528 - _t1862*_t528 + _t197*(_hc8[28]*_t152*_t668*_t7 - _t1158*_t573 + _t1173*_t518 + _t1176*_t2021 + _t1259*_t1738 + _t1267*_t1742 + _t1269*_t838 - _t1296*_t2119 + _t1296*_t416 + _t1296*_t515 - _t1297*_t416 + _t1297*_t517 - _t1297*_t861 - _t1724*_t7 - _t1725*_t7 + _t1804*_t516 - _t2012*_t288 - _t2012*_t290 + _t2019*_t288 + _t2019*_t290 + (0.1e1 / 0.12e2)*_t2116 + (0.3e1 / 0.2e1)*_t2117 - _t2118*_t288 - _t2118*_t290 + _t2127*_t574 + _t2129*_t288 + _t2129*_t290 + (0.3e1 / 0.4e1)*_t2130 - _t2131*_t834 - _t2131*_t835 + _t2132*_t834 + _t2132*_t835 + _t2137 + _t2213*_t71 + _t2214*_t92 + (0.3e1 / 0.2e1)*_t2215 + _t2216 + _t242*_t577 + _t278*(_hc3[12]*_t473*_t7*_t998 + 0.4e1*_hc3[9]*_t152*_t3*_t7*_t72 + _hc3[9]*_t458*_t7*_t71 - _t1017*_t82 - _t1018*_t82 - _t1164*_t212 - _t1164*_t592) + _t279*_t573 - _t279*_t574 + _t524*_t834 + _t524*_t835 - _t525*_t834 - _t525*_t835 - _t574*_t901 - _t986) + _t2047*_t2222 - _t2138*_t578 + _t2139*_t576 + _t2140*_t576 - _t2145*_t2148 - _t2145*_t959 - _t2145*_t962 - _t2146*_t2147 - _t2147*_t963 - _t2147*_t964 - _t2156*_t578 - _t2157*_t959 - _t2157*_t962 - _t2158*_t963 - _t2158*_t964 - _t2159*_t576 + _t2162*_t530 + _t2162*_t534 + _t2167 + _t2209*_t578 - 0.1e1 / 0.3e1*_t2217 - _t2218*_t338 - _t2218*_t342 - _t2221*_t530 - _t2221*_t534 - _t2222*_t774 - _t456*((0.1e1 / 0.8e1)*_hc1[12]*_t28*_t326*_t473*_t7*_t998 + (0.1e1 / 0.8e1)*_hc1[5]*_t125*_t28*_t458*_t7 + (0.1e1 / 0.12e2)*_hc1[5]*_t152*_t28*_t3*_t7*_t72 + (0.1e1 / 0.2e1)*_hc1[5]*_t173*_t28*_t3*_t7*_t72 + (0.1e1 / 0.8e1)*_hc1[5]*_t28*_t498*_t7*_t71 + (0.1e1 / 0.4e1)*_hc1[9]*_t152*_t173*_t28*_t7*_t71 + (0.1e1 / 0.2e1)*_hc1[9]*_t152*_t28*_t3*_t31*_t7*_t72 + (0.1e1 / 0.8e1)*_hc1[9]*_t28*_t31*_t458*_t7*_t71 + (0.1e1 / 0.8e1)*_hc1[9]*_t28*_t473*_t7*_t760 - _t1031 - _t1036*_t2154 - _t1048 - _t1050*_t81 - _t1256 - _t1257 - _t159*_t2153*_t309 - _t179*_t591 - _t2214*_t29 - _t735) - _t527*_t967 - _t527*_t968 - _t528*_t958 - _t578*_t961);
  const double d4F_dna_dnb2_dgab = _t1305 + _t2168 + _t975*(-_t1208*_t338 - _t1208*_t342 + _t1251*_t544 + _t1252*_t544 + _t1253*_t544 + _t1304*_t540 + _t197*((0.16e2 / 0.3e1)*_t100*_t459 - _t2169 - _t823 - 0.352e3 / 0.9e1*_t824 - 0.2e1*_t980) + _t2047*_t2227 - 0.70e2*_t2075 - 0.14e2 / 0.27e2*_t2078 + _t2139*_t580 + _t2140*_t580 - _t2159*_t580 - 0.140e3*_t2170 - 0.28e2 / 0.27e2*_t2175 + _t2179 - _t2223*_t530 - _t2223*_t534 - _t2224*_t346 - _t2224*_t767 - _t2225*_t346 - _t2225*_t767 - 0.1e1 / 0.3e1*_t2226 - _t2227*_t774 - _t544*_t967 - _t544*_t968);
  const double d4F_dna_dnb2_dgbb = _t1314 + _t2180 + _t975*(-_t1232*_t338 - _t1232*_t342 - _t1239*_t2219 - _t1239*_t2220 + _t1251*_t565 + _t1252*_t565 + _t1253*_t565 + _t1254*_t1313 + _t1255*_t1313 - _t1283*_t1301 + _t1312*_t540 + _t1313*_t537 - _t1313*_t727 - _t1858*_t568 - _t1859*_t568 - _t1862*_t568 + _t197*(-_t1219*_t583 - _t1220*_t585 + _t1224*_t557 + _t1227*_t554 + _t1282*_t1738 + _t1284*_t668 + _t1288*_t1742 + _t1306 + _t1307 - _t1310*_t2119 + _t1310*_t416 + _t1310*_t515 - _t1311*_t416 + _t1311*_t517 - _t1311*_t861 + (0.3e1 / 0.4e1)*_t2091 + _t2100*_t288 + _t2100*_t290 - _t2101*_t288 - _t2101*_t290 - _t212*_t553 + _t2125*_t585 + (0.1e1 / 0.24e2)*_t2182 - _t2183*_t834 - _t2183*_t835 - _t2184*_t834 - _t2184*_t835 + _t2186*_t834 + _t2186*_t835 + _t2187*_t834 + _t2187*_t835 + (0.3e1 / 0.2e1)*_t2189 - _t2190*_t288 - _t2190*_t290 + _t2191*_t586 + _t2192*_t288 + _t2192*_t290 + _t2193 + _t2216 + _t2228*_t71 + _t2232*_t92 + (0.3e1 / 0.2e1)*_t2233 + _t278*(_t1016*_t2229 - _t1019*_t481 + _t1020*_t2097 + _t2098*_t471 + _t212*_t584 - _t2188*_t668 + _t463*_t556 + _t584*_t592) - _t553*_t592 + _t583*_t898 - _t585*_t898) + _t2047*_t2238 - _t2138*_t588 + _t2139*_t587 + _t2140*_t587 - _t2146*_t2197 - _t2148*_t2196 - _t2156*_t588 - _t2159*_t587 - _t2196*_t959 - _t2196*_t962 - _t2197*_t963 - _t2197*_t964 - _t2204*_t959 - _t2204*_t962 - _t2205*_t963 - _t2205*_t964 + _t2208*_t530 + _t2208*_t534 + _t2209*_t588 + _t2211 - 0.1e1 / 0.3e1*_t2234 - _t2235*_t338 - _t2235*_t342 - _t2237*_t530 - _t2237*_t534 - _t2238*_t774 - _t456*(_t1030*_t169 + _t1033 + _t1038*_t1280 + _t1039*_t1042*_t9 - _t1043*_t582 + _t1047 - _t1052*_t2202 + _t127*_t2230 + _t127*_t2231 + _t1277 + _t1279 - _t1280*_t309*_t407 + _t1308*_t451 + _t1309*_t451 - _t172*_t2199*_t933 + _t200*_t591 + _t2038 - _t2200*_t503 - _t2201*_t2236 - _t2232*_t29 + _t407*_t505*_t9 + _t502*_t567) - _t565*_t967 - _t565*_t968 - _t568*_t958 - _t588*_t961);
  const double d4F_dnb3_dgaa = 0.3e1*_t1303 + _t975*(-_t1125*_t1302 - _t1190*_t2248 + _t1247*_t2246 + _t1249*_t2246 + _t1300*_t2045 + _t1302*_t2041 - _t1691*_t578 - _t1692*_t578 - _t1694*_t578 - _t1695*_t578 - _t1697*_t576 - _t1709*_t2249 + _t197*(-_t1100*_t1297 + _t1268*_t643 + _t1296*_t1882 - _t1296*_t2011 + _t1296*_t697 + _t1297*_t1881 - _t1297*_t697 + _t152*_t2213 - _t1567*_t574 + _t186*_t643 + _t186*_t677 + _t186*_t680 + _t1872*_t7 + _t1873*_t2212 - _t188*_t677 - _t188*_t680 - _t2009*_t573 + _t2024 + (0.9e1 / 0.4e1)*_t2117 - _t2131*_t636 - _t2131*_t640 + _t2132*_t636 + _t2132*_t640 + (0.9e1 / 0.4e1)*_t2215 + _t2243*_t92 + _t2244 + _t278*(_t1065*_t1164 + _t1091*_t2020 + _t1093*_t2128 + _t2128*_t458) + _t573*_t638 - _t574*_t638) + _t2027*_t576 + _t2029*_t576 - _t2042*_t578 - _t2043*_t578 - _t2046*_t576 + _t2048*_t576 + _t2071 - _t2147*_t768 - _t2217 - _t2245*_t338 - _t2245*_t342 + _t2247*_t578 - _t2249*_t956 + _t2250*_t531 + _t2250*_t535 - _t456*(_t1131*_t179 + _t1143*_t577 + _t1144*_t1294 + _t1145*_t1295 + _t126*_t2239 + _t126*_t2241 + _t126*_t2242 + _t2038 + _t2240*_t327 - _t2243*_t29));
  const double d4F_dnb3_dgab = 0.3e1*_t1305 + _t975*(_t1304*_t2045 - _t1697*_t580 + _t197*(0.16e2*_t100*_t459 - 0.2e1*_t1068 - _t2072 - 0.176e3 / 0.3e1*_t824) + _t2027*_t580 + _t2029*_t580 - _t2046*_t580 + _t2048*_t580 + _t2089 - 0.210e3*_t2170 - 0.14e2 / 0.9e1*_t2175 - _t2226 - _t2251*_t530 - _t2251*_t534 - _t2252*_t346 - _t2252*_t767);
  const double d4F_dnb3_dgbb = 0.3e1*_t1314 + _t975*(-_t1125*_t1313 - _t1239*_t2248 + _t1247*_t2261 + _t1249*_t2261 + _t1312*_t2045 + _t1313*_t2041 - _t1691*_t588 - _t1692*_t588 - _t1694*_t588 - _t1695*_t588 - _t1697*_t587 - _t1709*_t2262 + _t197*(_hc8[16]*_t1078 - _t1072 - _t1076 - _t1100*_t1311 + _t1284*_t1867 - _t1286*_t677 - _t1286*_t680 + _t1287*_t643 + _t1287*_t677 + _t1287*_t680 + _t1310*_t1882 - _t1310*_t2011 + _t1310*_t697 + _t1311*_t1881 - _t1311*_t697 + _t152*_t2228 - _t1567*_t2254 - _t1615*_t583 + _t1615*_t585 - _t1616*_t583 + _t1616*_t585 + _t1654*_t583 + _t1910*_t585 + _t1945*_t9 - _t2009*_t2253 + _t2102 + (0.9e1 / 0.4e1)*_t2233 + _t2244 + _t2253*_t638 - _t2254*_t638 + _t2259*_t92 + _t278*(_t1064*_t584 + _t1087*_t2097 + _t1094*_t2188 + _t1103*_t489 - _t1118 - _t1120 - _t1122 + _t2188*_t471)) + _t2027*_t587 + _t2029*_t587 - _t2042*_t588 - _t2043*_t588 - _t2046*_t587 + _t2048*_t587 + _t2113 - _t2197*_t768 - _t2234 + _t2247*_t588 - _t2260*_t338 - _t2260*_t342 - _t2262*_t956 + _t2263*_t531 + _t2263*_t535 - _t456*(-_t1070*_t1129 + _t1130*_t200 + _t1132*_t2264 - _t1135 + _t1136*_t2264 - _t1138*_t2236*_t28 + _t1141*_t582 + _t1142*_t1308 + _t1142*_t1309 + _t127*_t2255 + _t127*_t2256 + _t127*_t2257 + _t127*_t2258 + _t2038 - _t2259*_t29 - _t2265*_t469 - _t2265*_t472));
  const double d4F_dna2_dgaa2 = 0;
  const double d4F_dna2_dgaa_dgbb = 0;
  const double d4F_dna2_dgbb2 = 0;
  const double d4F_dna_dnb_dgaa2 = 0;
  const double d4F_dna_dnb_dgaa_dgbb = 0;
  const double d4F_dna_dnb_dgbb2 = 0;
  const double d4F_dnb2_dgaa2 = 0;
  const double d4F_dnb2_dgaa_dgbb = 0;
  const double d4F_dnb2_dgbb2 = 0;
  const double d4F_dna_dgaa3 = 0;
  const double d4F_dna_dgaa2_dgbb = 0;
  const double d4F_dna_dgaa_dgbb2 = 0;
  const double d4F_dna_dgbb3 = 0;
  const double d4F_dnb_dgaa3 = 0;
  const double d4F_dnb_dgaa2_dgbb = 0;
  const double d4F_dnb_dgaa_dgbb2 = 0;
  const double d4F_dnb_dgbb3 = 0;
  const double d4F_dgaa4 = 0;
  const double d4F_dgaa3_dgbb = 0;
  const double d4F_dgaa2_dgbb2 = 0;
  const double d4F_dgaa_dgbb3 = 0;
  const double d4F_dgbb4 = 0;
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
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
#endif
#endif
}
#endif