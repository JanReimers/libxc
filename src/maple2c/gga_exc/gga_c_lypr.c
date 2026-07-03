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

GPU_DEVICE_FUNCTION static inline void lyp_t2(const xc_func_type *p, double rr, double z, double xt, double *out) {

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

GPU_DEVICE_FUNCTION static inline void lyp_t4(const xc_func_type *p, double rr, double z, double xs0, double xs1, double *out) {

  double _hc0[5];
  lyp_delta(p, rr, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, z, 0.8e1 / 0.3e1, _hc1);
  double _hc2[15];
  opz_pow_n_m1(p, -z, 0.8e1 / 0.3e1, _hc2);
  const double _t1 = 0.1e1 - z;
  const double _t2 = z + 0.1e1;
  const double _t3 = (xs0 * xs0);
  const double _t4 = _hc1[0] + 0.1e1;
  const double _t5 = (xs1 * xs1);
  const double _t6 = _hc2[0] + 0.1e1;
  const double _t7 = _t3*_t4 + _t5*_t6;
  const double _t8 = M_CBRT2;
  const double _t9 = 0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0];
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t7;
  const double _t12 = (0.1e1 / 0.32e2)*_t11;
  const double _t13 = _t12*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (0.1e1 / 0.16e2)*_t10;
  const double _t15 = _t2*_t6;
  const double _t16 = _t14*_t15;
  const double _t17 = _t1*_t16;
  const double _t18 = _t1*_t14;
  const double _t19 = _t2*_t4;
  const double _t20 = _t18*_t19;
  const double _t21 = _hc1[5]*_t3 - _hc2[5]*_t5;
  const double _t22 = _t10*_t21;
  const double _t23 = _t1*_t2;
  const double _t24 = (0.1e1 / 0.32e2)*_t23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _hc2[5]*xs1;
  const double _t26 = _t18*_t2;
  const double _t27 = _t14*_t19;
  const double _t28 = _t18*_t4;
  const double _t29 = _hc1[5]*xs0;
  const double _t30 = (0.1e1 / 0.16e2)*_t22;
  const double _t31 = _hc1[9]*_t3 + _hc2[9]*_t5;
  const double _t32 = _t10*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = (0.1e1 / 0.8e1)*_t10;
  const double _t34 = _t33*_t6;
  const double _t35 = _hc2[5]*_t1*_t33;
  const double _t36 = _t33*_t4;
  const double _t37 = _hc1[5]*_t33;
  const double _t38 = _t2*_t37;
  const double _t39 = _t1*_t37;
  const double _t40 = _hc1[9]*_t26;
  const double _t41 = (0.3e1 / 0.32e2)*_t32;
  const double _t42 = _hc1[12]*_t3 - _hc2[12]*_t5;
  const double _t43 = _t10*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = (0.3e1 / 0.16e2)*_t10;
  const double _t45 = _t2*_t44;
  const double _t46 = _hc2[9]*xs1;
  const double _t47 = _hc1[9]*xs0;
  const double _t48 = _t33*_t42;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t49 = _hc0[1]*_t8;
  const double _t50 = _t1*_t49;
  const double _t51 = (0.1e1 / 0.576e3)*_t7;
  const double _t52 = _t50*_t51;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = (0.1e1 / 0.288e3)*_t50;
  const double _t54 = _t15*_t53;
  const double _t55 = _t19*_t53;
  const double _t56 = _t21*_t49;
  const double _t57 = (0.1e1 / 0.576e3)*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = (0.1e1 / 0.288e3)*_t15*_t49;
  const double _t59 = _t53*_t6;
  const double _t60 = _t2*_t53;
  const double _t61 = _t4*_t53;
  const double _t62 = (0.1e1 / 0.576e3)*_t2;
  const double _t63 = _t50*_t62;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = _t6*xs1;
  const double _t65 = (0.1e1 / 0.144e3)*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t66 = _hc0[2]*_t8;
  const double _t67 = _t1*_t51*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = (0.1e1 / 0.288e3)*_t66;
  const double _t69 = _t1*_t68;
  const double _t70 = _t15*_t69;
  const double _t71 = _t19*_t69;
  const double _t72 = _t1*_t21;
  const double _t73 = _t62*_t72;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t74 = _t15*xs1;
  const double _t75 = _t1*_t2*_t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = _hc0[3]*_t8;
  const double _t77 = _t1*_t51*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = (0.1e1 / 0.288e3)*_t1*_t76;
#endif

  const double f = _t1*_t13;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t17*xs1;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _t17;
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
  const double df_dxs0 = _t20*xs0;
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
  const double d2f_dxs02 = _t20;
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
  const double df_dz = _t1*_t12 - _t13 + _t22*_t24;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = (0.1e1 / 0.16e2)*_t1*_t6*_t8*_t9*xs1 - _t16*xs1 - _t25*_t26;
  out[16] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = -_hc2[5]*_t26 + (0.1e1 / 0.16e2)*_t1*_t6*_t8*_t9 - _t16;
  out[17] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[18] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _t26*_t29 - _t27*xs0 + _t28*xs0;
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
  const double d3f_dz_dxs02 = _hc1[5]*_t26 - _t27 + _t28;
  out[22] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[23] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[24] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t1*_t30 - 0.1e1 / 0.16e2*_t11 - _t2*_t30 + _t24*_t32;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = (0.1e1 / 0.8e1)*_hc2[5]*_t2*_t8*_t9*xs1 + (0.1e1 / 0.16e2)*_hc2[9]*_t1*_t2*_t8*_t9*xs1 - _t34*xs1 - _t35*xs1;
  out[26] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = (0.1e1 / 0.8e1)*_hc2[5]*_t2*_t8*_t9 + (0.1e1 / 0.16e2)*_hc2[9]*_t1*_t2*_t8*_t9 - _t34 - _t35;
  out[27] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = -_t36*xs0 - _t38*xs0 + _t39*xs0 + _t40*xs0;
  out[28] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[29] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = -_t36 - _t38 + _t39 + _t40;
  out[30] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t1*_t41 - _t2*_t41 - 0.3e1 / 0.16e2*_t22 + _t42*_t43;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = -_hc2[12]*_t26*xs1 + (0.3e1 / 0.8e1)*_hc2[5]*_t8*_t9*xs1 + (0.3e1 / 0.16e2)*_hc2[9]*_t1*_t8*_t9*xs1 - _t45*_t46;
  out[32] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _hc1[12]*_t26*xs0 + _t1*_t44*_t47 - 0.3e1 / 0.8e1*_t10*_t29 - _t45*_t47;
  out[33] = d4f_dz3_dxs0;
  const double d4f_dz4 = _t1*_t48 - _t2*_t48 - 0.3e1 / 0.8e1*_t32 + _t43*(_hc1[14]*_t3 + _hc2[14]*_t5);
  out[34] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = -_t2*_t52;
  out[35] = df_drr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxs1 = -_t54*xs1;
  out[36] = d2f_drr_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxs12 = -_t54;
  out[37] = d3f_drr_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs13 = 0;
  out[38] = d4f_drr_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxs0 = -_t55*xs0;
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
  const double d3f_drr_dxs02 = -_t55;
  out[42] = d3f_drr_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs02_dxs1 = 0;
  out[43] = d4f_drr_dxs02_dxs1;
  const double d4f_drr_dxs03 = 0;
  out[44] = d4f_drr_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dz = (0.1e1 / 0.576e3)*_hc0[1]*_t2*_t7*_t8 - _t52 - _t56*_t57;
  out[45] = d2f_drr_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxs1 = _t25*_t60 + _t58*xs1 - _t59*xs1;
  out[46] = d3f_drr_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxs12 = _hc2[5]*_t60 + _t58 - _t59;
  out[47] = d4f_drr_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxs0 = (0.1e1 / 0.288e3)*_hc0[1]*_t2*_t4*_t8*xs0 - _t29*_t60 - _t61*xs0;
  out[48] = d3f_drr_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxs0_dxs1 = 0;
  out[49] = d4f_drr_dz_dxs0_dxs1;
  const double d4f_drr_dz_dxs02 = (0.1e1 / 0.288e3)*_hc0[1]*_t2*_t4*_t8 - _hc1[5]*_t60 - _t61;
  out[50] = d4f_drr_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz2 = (0.1e1 / 0.288e3)*_hc0[1]*_t2*_t21*_t8 + (0.1e1 / 0.288e3)*_hc0[1]*_t7*_t8 - 0.1e1 / 0.288e3*_t1*_t56 - _t31*_t63;
  out[51] = d3f_drr_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz2_dxs1 = -_t2*_t49*_t65 - _t46*_t60 + (0.1e1 / 0.144e3)*_t49*_t64 + _t50*_t65;
  out[52] = d4f_drr_dz2_dxs1;
  const double d4f_drr_dz2_dxs0 = (0.1e1 / 0.144e3)*_hc0[1]*_hc1[5]*_t2*_t8*xs0 + (0.1e1 / 0.144e3)*_hc0[1]*_t4*_t8*xs0 - 0.1e1 / 0.144e3*_t29*_t50 - _t47*_t60;
  out[53] = d4f_drr_dz2_dxs0;
  const double d4f_drr_dz3 = (0.1e1 / 0.192e3)*_hc0[1]*_t2*_t31*_t8 + (0.1e1 / 0.96e2)*_hc0[1]*_t21*_t8 - 0.1e1 / 0.192e3*_t31*_t50 - _t42*_t63;
  out[54] = d4f_drr_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr2 = -_t2*_t67;
  out[55] = d2f_drr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxs1 = -_t70*xs1;
  out[56] = d3f_drr2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxs12 = -_t70;
  out[57] = d4f_drr2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxs0 = -_t71*xs0;
  out[58] = d3f_drr2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxs0_dxs1 = 0;
  out[59] = d4f_drr2_dxs0_dxs1;
  const double d4f_drr2_dxs02 = -_t71;
  out[60] = d4f_drr2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dz = (0.1e1 / 0.576e3)*_hc0[2]*_t2*_t7*_t8 - _t66*_t73 - _t67;
  out[61] = d3f_drr2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dz_dxs1 = _t25*_t75 - _t64*_t69 + _t68*_t74;
  out[62] = d4f_drr2_dz_dxs1;
  const double d4f_drr2_dz_dxs0 = (0.1e1 / 0.288e3)*_hc0[2]*_t2*_t4*_t8*xs0 - _t29*_t75 - _t4*_t69*xs0;
  out[63] = d4f_drr2_dz_dxs0;
  const double d4f_drr2_dz2 = (0.1e1 / 0.288e3)*_hc0[2]*_t2*_t21*_t8 + (0.1e1 / 0.288e3)*_hc0[2]*_t7*_t8 - _t31*_t57*_t66 - _t68*_t72;
  out[64] = d4f_drr2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr3 = -_t2*_t77;
  out[65] = d3f_drr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr3_dxs1 = -_t74*_t78;
  out[66] = d4f_drr3_dxs1;
  const double d4f_drr3_dxs0 = -_t19*_t78*xs0;
  out[67] = d4f_drr3_dxs0;
  const double d4f_drr3_dz = (0.1e1 / 0.576e3)*_hc0[3]*_t2*_t7*_t8 - _t73*_t76 - _t77;
  out[68] = d4f_drr3_dz;
  const double d4f_drr4 = -_hc0[4]*_t23*_t51*_t8;
  out[69] = d4f_drr4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lyp_t5(const xc_func_type *p, double rr, double z, double xs0, double xs1, double *out) {

  double _hc0[5];
  lyp_delta(p, rr, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, z, 0.11e2 / 0.3e1, _hc1);
  double _hc2[15];
  opz_pow_n_m1(p, -z, 0.11e2 / 0.3e1, _hc2);
  const double _t1 = 0.1e1 - z;
  const double _t2 = z + 0.1e1;
  const double _t3 = M_CBRT2;
  const double _t4 = _hc0[0] - 0.11e2;
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = (xs0 * xs0);
  const double _t8 = _hc1[0] + 0.1e1;
  const double _t9 = (xs1 * xs1);
  const double _t10 = _hc2[0] + 0.1e1;
  const double _t11 = _t10*_t9 + _t7*_t8;
  const double _t12 = (0.1e1 / 0.576e3)*_t11;
  const double _t13 = _t12*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (0.1e1 / 0.288e3)*_t10;
  const double _t15 = _t14*_t6;
  const double _t16 = _t1*_t15;
  const double _t17 = (0.1e1 / 0.288e3)*_t8;
  const double _t18 = _t17*_t6;
  const double _t19 = _t1*_t18;
  const double _t20 = _t1*_t5;
  const double _t21 = _hc1[5]*_t7 - _hc2[5]*_t9;
  const double _t22 = _t1*_t6;
  const double _t23 = (0.1e1 / 0.576e3)*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = _hc2[5]*xs1;
  const double _t25 = (0.1e1 / 0.288e3)*_t22;
  const double _t26 = _t17*_t20;
  const double _t27 = _hc1[5]*xs0;
  const double _t28 = (0.1e1 / 0.288e3)*_t11;
  const double _t29 = (0.1e1 / 0.288e3)*_t21;
  const double _t30 = _hc1[9]*_t7 + _hc2[9]*_t9;
  const double _t31 = _t30*_t5;
  const double _t32 = (0.1e1 / 0.576e3)*_t1;
  const double _t33 = _t2*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = (0.1e1 / 0.144e3)*_t5;
  const double _t35 = _t10*_t34;
  const double _t36 = _hc2[5]*_t1*_t34;
  const double _t37 = _t34*_t8;
  const double _t38 = _hc1[5]*_t34;
  const double _t39 = _t2*_t38;
  const double _t40 = _t1*_t38;
  const double _t41 = _hc1[9]*_t25;
  const double _t42 = (0.1e1 / 0.96e2)*_t21;
  const double _t43 = (0.1e1 / 0.192e3)*_t31;
  const double _t44 = _hc1[12]*_t7 - _hc2[12]*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = (0.1e1 / 0.96e2)*_t6;
  const double _t46 = _hc1[9]*xs0;
  const double _t47 = _t34*_t44;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t48 = _hc0[1]*_t3;
  const double _t49 = _t12*_t48;
  const double _t50 = _t2*_t49;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t51 = _t14*_t2*_t48;
  const double _t52 = _t1*_t51;
  const double _t53 = _t17*_t48;
  const double _t54 = _t2*_t53;
  const double _t55 = _t1*_t54;
  const double _t56 = _t2*_t48;
  const double _t57 = _t32*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = (0.1e1 / 0.288e3)*_t1;
  const double _t59 = _t56*_t58;
  const double _t60 = _t1*_t53;
  const double _t61 = _t29*_t48;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t62 = (0.1e1 / 0.144e3)*_t48;
  const double _t63 = _t27*_t62;
  const double _t64 = (0.1e1 / 0.192e3)*_t30;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = _hc0[2]*_t3;
  const double _t66 = _t12*_t65;
  const double _t67 = _t2*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _t2*_t65;
  const double _t69 = _t1*_t68;
  const double _t70 = _t14*_t69;
  const double _t71 = _t17*_t69;
  const double _t72 = _t33*_t65;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t73 = _t14*xs1;
  const double _t74 = _t58*_t68;
  const double _t75 = _t17*xs0;
  const double _t76 = _t29*_t65;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t77 = _hc0[3]*_t12*_t3;
  const double _t78 = _t2*_t77;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = _hc0[3]*_t3;
  const double _t80 = _t1*_t2;
  const double _t81 = _t79*_t80;
#endif

  const double f = _t1*_t13;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t16*xs1;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _t16;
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
  const double df_dxs0 = _t19*xs0;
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
  const double d2f_dxs02 = _t19;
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
  const double df_dz = _t12*_t20 - _t13 + _t21*_t23;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = (0.1e1 / 0.288e3)*_t1*_t10*_t3*_t4*xs1 - _t15*xs1 - _t24*_t25;
  out[16] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = -_hc2[5]*_t25 + (0.1e1 / 0.288e3)*_t1*_t10*_t3*_t4 - _t15;
  out[17] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[18] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = -_t18*xs0 + _t25*_t27 + _t26*xs0;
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
  const double d3f_dz_dxs02 = _hc1[5]*_t25 - _t18 + _t26;
  out[22] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[23] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[24] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t20*_t29 - _t28*_t5 - _t29*_t6 + _t31*_t33;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = (0.1e1 / 0.144e3)*_hc2[5]*_t2*_t3*_t4*xs1 + (0.1e1 / 0.288e3)*_hc2[9]*_t1*_t2*_t3*_t4*xs1 - _t35*xs1 - _t36*xs1;
  out[26] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = (0.1e1 / 0.144e3)*_hc2[5]*_t2*_t3*_t4 + (0.1e1 / 0.288e3)*_hc2[9]*_t1*_t2*_t3*_t4 - _t35 - _t36;
  out[27] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = -_t37*xs0 - _t39*xs0 + _t40*xs0 + _t41*xs0;
  out[28] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[29] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = -_t37 - _t39 + _t40 + _t41;
  out[30] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t1*_t43 - _t2*_t43 + _t23*_t44 - _t42*_t5;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = -_hc2[12]*_t25*xs1 + (0.1e1 / 0.48e2)*_hc2[5]*_t3*_t4*xs1 + (0.1e1 / 0.96e2)*_hc2[9]*_t1*_t3*_t4*xs1 - _hc2[9]*_t45*xs1;
  out[32] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _hc1[12]*_t25*xs0 + (0.1e1 / 0.96e2)*_t20*_t46 - 0.1e1 / 0.48e2*_t27*_t5 - _t45*_t46;
  out[33] = d4f_dz3_dxs0;
  const double d4f_dz4 = _t1*_t47 - _t2*_t47 + _t23*(_hc1[14]*_t7 + _hc2[14]*_t9) - 0.1e1 / 0.48e2*_t31;
  out[34] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = _t1*_t50;
  out[35] = df_drr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxs1 = _t52*xs1;
  out[36] = d2f_drr_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dxs12 = _t52;
  out[37] = d3f_drr_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs13 = 0;
  out[38] = d4f_drr_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dxs0 = _t55*xs0;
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
  const double d3f_drr_dxs02 = _t55;
  out[42] = d3f_drr_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dxs02_dxs1 = 0;
  out[43] = d4f_drr_dxs02_dxs1;
  const double d4f_drr_dxs03 = 0;
  out[44] = d4f_drr_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr_dz = _t1*_t49 + _t21*_t57 - _t50;
  out[45] = d2f_drr_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxs1 = (0.1e1 / 0.288e3)*_hc0[1]*_t1*_t10*_t3*xs1 - _t24*_t59 - _t51*xs1;
  out[46] = d3f_drr_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxs12 = (0.1e1 / 0.288e3)*_hc0[1]*_t1*_t10*_t3 - _hc2[5]*_t59 - _t51;
  out[47] = d4f_drr_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz_dxs0 = _t27*_t59 - _t54*xs0 + _t60*xs0;
  out[48] = d3f_drr_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz_dxs0_dxs1 = 0;
  out[49] = d4f_drr_dz_dxs0_dxs1;
  const double d4f_drr_dz_dxs02 = _hc1[5]*_t59 - _t54 + _t60;
  out[50] = d4f_drr_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr_dz2 = _t1*_t61 - _t2*_t61 - _t28*_t48 + _t30*_t57;
  out[51] = d3f_drr_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr_dz2_dxs1 = (0.1e1 / 0.144e3)*_hc0[1]*_hc2[5]*_t2*_t3*xs1 + (0.1e1 / 0.288e3)*_hc0[1]*_hc2[9]*_t1*_t2*_t3*xs1 - _t1*_t24*_t62 - _t10*_t62*xs1;
  out[52] = d4f_drr_dz2_dxs1;
  const double d4f_drr_dz2_dxs0 = _t1*_t63 - _t2*_t63 + _t46*_t59 - _t62*_t8*xs0;
  out[53] = d4f_drr_dz2_dxs0;
  const double d4f_drr_dz3 = _t1*_t48*_t64 - _t42*_t48 + _t44*_t57 - _t56*_t64;
  out[54] = d4f_drr_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drr2 = _t1*_t67;
  out[55] = d2f_drr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxs1 = _t70*xs1;
  out[56] = d3f_drr2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxs12 = _t70;
  out[57] = d4f_drr2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dxs0 = _t71*xs0;
  out[58] = d3f_drr2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dxs0_dxs1 = 0;
  out[59] = d4f_drr2_dxs0_dxs1;
  const double d4f_drr2_dxs02 = _t71;
  out[60] = d4f_drr2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr2_dz = _t1*_t66 + _t21*_t72 - _t67;
  out[61] = d3f_drr2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr2_dz_dxs1 = (0.1e1 / 0.288e3)*_hc0[2]*_t1*_t10*_t3*xs1 - _t24*_t74 - _t68*_t73;
  out[62] = d4f_drr2_dz_dxs1;
  const double d4f_drr2_dz_dxs0 = _t1*_t65*_t75 + _t27*_t74 - _t68*_t75;
  out[63] = d4f_drr2_dz_dxs0;
  const double d4f_drr2_dz2 = _t1*_t76 - _t2*_t76 - _t28*_t65 + _t30*_t72;
  out[64] = d4f_drr2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drr3 = _t1*_t78;
  out[65] = d3f_drr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drr3_dxs1 = _t73*_t81;
  out[66] = d4f_drr3_dxs1;
  const double d4f_drr3_dxs0 = _t75*_t81;
  out[67] = d4f_drr3_dxs0;
  const double d4f_drr3_dz = _t1*_t77 + _t21*_t33*_t79 - _t78;
  out[68] = d4f_drr3_dz;
  const double d4f_drr4 = _hc0[4]*_t12*_t3*_t80;
  out[69] = d4f_drr4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lyp_t6(const xc_func_type *p, double z, double xs0, double xs1, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.8e1 / 0.3e1, _hc0);
  const double _t1 = -z;
  const double _t2 = (xs0 * xs0);
  const double _t3 = _hc0[0] + 0.1e1;
  const double _t4 = (xs1 * xs1);
  const double _t12 = (0.1e1 / 0.8e1)*M_CBRT2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (0.1e1 / 0.2e1)*_t3;
  const double _t17 = (0.2e1 / 0.3e1)*_t4;
  const double _t18 = _hc0[5]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = (0.4e1 / 0.3e1)*_hc0[5];
  const double _t27 = (0.2e1 / 0.3e1)*_t2;
  const double _t31 = (0.1e1 / 0.4e1)*_t2*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = (0.4e1 / 0.3e1)*_hc0[9];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t39 = (0.3e1 / 0.2e1)*xs0;
#endif
  double _hc1[15];
  opz_pow_n_m1(p, _t1, 0.8e1 / 0.3e1, _hc1);
  double _hc2[15];
  opz_pow_n_m1(p, _t1, 0.2e1, _hc2);
  double _hc3[15];
  opz_pow_n_m1(p, z, 0.2e1, _hc3);
  const double _t5 = _hc1[0] + 0.1e1;
  const double _t6 = _hc2[0] + 0.1e1;
  const double _t7 = (0.1e1 / 0.4e1)*_t6;
  const double _t8 = _t2*_t7;
  const double _t9 = (0.1e1 / 0.4e1)*_t5;
  const double _t10 = _hc3[0] + 0.1e1;
  const double _t11 = _t10*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = (0.1e1 / 0.2e1)*_t10;
  const double _t14 = _t13*_t5;
  const double _t16 = _t15*_t6;
  const double _t19 = _hc3[5]*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = (0.4e1 / 0.3e1)*_hc1[5];
  const double _t21 = (0.1e1 / 0.2e1)*_t5;
  const double _t22 = _hc3[5]*_t21;
  const double _t24 = (0.1e1 / 0.2e1)*_t6;
  const double _t25 = _hc0[5]*_t24;
  const double _t26 = _hc2[5]*_t15;
  const double _t28 = _hc0[5]*_hc2[5];
  const double _t29 = _hc1[5]*_hc3[5];
  const double _t30 = (0.1e1 / 0.4e1)*_t11;
  const double _t32 = _t4*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = (0.4e1 / 0.3e1)*_hc1[9];
  const double _t34 = _hc1[9]*_t13;
  const double _t35 = _hc3[9]*_t21;
  const double _t37 = _hc0[9]*_t24;
  const double _t38 = _hc2[9]*_t15;
#endif

  const double f = -_t12*(-_t11*_t9 + (0.2e1 / 0.3e1)*_t2*_t3 - _t3*_t8 + (0.2e1 / 0.3e1)*_t4*_t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t12*(-_t14*xs1 + (0.4e1 / 0.3e1)*_t5*xs1);
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = -_t12*((0.4e1 / 0.3e1)*_hc1[0] - _t14 + 0.4e1 / 0.3e1);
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
  const double df_dxs0 = -_t12*(-_t16*xs0 + (0.4e1 / 0.3e1)*_t3*xs0);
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
  const double d2f_dxs02 = -_t12*((0.4e1 / 0.3e1)*_hc0[0] - _t16 + 0.4e1 / 0.3e1);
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
  const double df_dz = -_t12*((0.2e1 / 0.3e1)*_hc0[5]*_t2 + (0.1e1 / 0.4e1)*_hc1[5]*_t10*_t4 - _hc1[5]*_t17 + (0.1e1 / 0.4e1)*_hc2[5]*_t2*_t3 - _t18*_t7 - _t19*_t9);
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_t12*((0.1e1 / 0.2e1)*_hc1[5]*_t10*xs1 - _t20*xs1 - _t22*xs1);
  out[16] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = -_t12*((0.1e1 / 0.2e1)*_hc1[5]*_t10 - _t20 - _t22);
  out[17] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[18] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = -_t12*(_t23*xs0 - _t25*xs0 + _t26*xs0);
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
  const double d3f_dz_dxs02 = -_t12*(_t23 - _t25 + _t26);
  out[22] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[23] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[24] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t12*(_hc0[9]*_t27 - _hc0[9]*_t8 + _hc1[9]*_t17 - _hc1[9]*_t30 - _hc2[9]*_t31 - _hc3[9]*_t32 + (0.1e1 / 0.2e1)*_t2*_t28 + (0.1e1 / 0.2e1)*_t29*_t4);
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = -_t12*(_t29*xs1 + _t33*xs1 - _t34*xs1 - _t35*xs1);
  out[26] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = -_t12*(_t29 + _t33 - _t34 - _t35);
  out[27] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = -_t12*(_t28*xs0 + _t36*xs0 - _t37*xs0 - _t38*xs0);
  out[28] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[29] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = -_t12*(_t28 + _t36 - _t37 - _t38);
  out[30] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_t12*((0.2e1 / 0.3e1)*_hc0[12]*_t2 - _hc0[12]*_t8 + (0.3e1 / 0.4e1)*_hc0[9]*_hc2[5]*_t2 + (0.1e1 / 0.4e1)*_hc1[12]*_t10*_t4 - _hc1[12]*_t17 + (0.3e1 / 0.4e1)*_hc1[5]*_hc3[9]*_t4 - 0.3e1 / 0.4e1*_hc1[9]*_t19 + (0.1e1 / 0.4e1)*_hc2[12]*_t2*_t3 - 0.3e1 / 0.4e1*_hc2[9]*_t18 - _hc3[12]*_t32);
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = -_t12*((0.1e1 / 0.2e1)*_hc1[12]*_t10*xs1 - 0.4e1 / 0.3e1*_hc1[12]*xs1 + (0.3e1 / 0.2e1)*_hc1[5]*_hc3[9]*xs1 - 0.3e1 / 0.2e1*_hc1[9]*_hc3[5]*xs1 - _hc3[12]*_t21*xs1);
  out[32] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = -_t12*(-_hc0[12]*_t24*xs0 + (0.4e1 / 0.3e1)*_hc0[12]*xs0 - _hc0[5]*_hc2[9]*_t39 + _hc0[9]*_hc2[5]*_t39 + _hc2[12]*_t15*xs0);
  out[33] = d4f_dz3_dxs0;
  const double d4f_dz4 = -_t12*(_hc0[12]*_hc2[5]*_t2 + _hc0[14]*_t27 - _hc0[14]*_t8 - 0.3e1 / 0.2e1*_hc0[9]*_hc2[9]*_t2 + _hc1[12]*_t19 + _hc1[14]*_t17 - _hc1[14]*_t30 + _hc1[5]*_hc3[12]*_t4 - 0.3e1 / 0.2e1*_hc1[9]*_hc3[9]*_t4 + _hc2[12]*_t18 - _hc2[14]*_t31 - _hc3[14]*_t32);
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
  const double _t2 = (0.1e1 / (na * na * na));
  const double _t5 = _t1*params->omega;
  const double _t6 = erfc(_t5*params->m1);
  const double _t7 = _t1*params->d + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = erfc(_t5*params->m2);
  const double _t10 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = xc_log1p(0);
  const double _t15 = xc_expm1((0.11e2 / 0.3e1)*_t14) + 0.1e1;
  const double _t16 = xc_expm1((0.8e1 / 0.3e1)*_t14);
  const double _t18 = _t16 + 0.1e1;
  const double _t19 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t20 = xc_expm1(0.2e1*_t14) + 0.1e1;
  const double _t21 = (0.1e1 / 0.2e1)*_t10*_t18*_t19*_t20;
  const double _t22 = (0.1e1 / 0.8e1)*M_CBRT2;
  double _hc0[5];
  lyp_delta(p, _t1, _hc0);
  double _hc1[5];
  lyp_omega(p, _t1, _hc1);
  double _hc2[5];
  lypr_eta(p, _t1, _hc2);
  const double _t3 = _hc1[0]*_hc2[0];
  const double _t4 = (0.7e1 / 0.24e2)*_t2*_t3;
  const double _t11 = -0.7e1 / 0.72e2*_hc0[0] - 0.1e1 / 0.72e2;
  const double _t12 = _t10*_t11;
  const double _t13 = _hc0[0] - 0.11e2;
  const double _t17 = 0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0];
  const double _t23 = (0.1e1 / 0.144e3)*_t10*_t13*_t15*gaa + (0.1e1 / 0.8e1)*_t10*_t17*_t18*gaa - _t12*gaa - _t22*((0.4e1 / 0.3e1)*_t10*_t18*_t19*gaa - _t21*gaa) - 0.3e1 / 0.20e2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*(0.2e1*_t16 + 0.2e1);
  const double _t24 = params->a*(_hc1[0]*_t23*_t9 - _t4*gaa - _t6*_t8);
  const double zk = _t24;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t25 = (0.1e1 / (na * na * na * na));
  const double _t27 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t28 = (0.7e1 / 0.72e2)*_t27;
  const double _t33 = (0.1e1 / (na * POW_1_3(na)));
  const double _t34 = (0.1e1 / (_t7 * _t7));
  const double _t35 = _t34*params->d;
  const double _t36 = _t35*_t6;
  const double _t37 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t38 = _t37*params->omega;
  const double _t39 = _t33*_t38;
  const double _t40 = (0.2e1 / 0.3e1)*_t39;
  const double _t41 = ((params->omega) * (params->omega))/(POW_1_3(na) * POW_1_3(na));
  const double _t42 = exp(-_t41*((params->m1) * (params->m1)));
  const double _t43 = _t42*_t8;
  const double _t44 = _t43*params->m1;
  const double _t48 = exp(-_t41*((params->m2) * (params->m2)));
  const double _t49 = _t48*params->m2;
  const double _t54 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t58 = _t18*_t54;
  const double _t60 = _t19*_t58;
  const double _t61 = (0.32e2 / 0.9e1)*_t60;
  const double _t62 = (0.4e1 / 0.3e1)*_t20*_t60;
  const double _t26 = (0.7e1 / 0.8e1)*_t25*_t3;
  const double _t29 = _hc1[0]*_hc2[1];
  const double _t30 = _t28*_t29;
  const double _t31 = _hc1[1]*_hc2[0];
  const double _t32 = _t28*_t31;
  const double _t45 = _hc1[1]*_t9;
  const double _t46 = _t33*_t45;
  const double _t47 = (0.1e1 / 0.3e1)*_t46;
  const double _t50 = _t23*_t49;
  const double _t51 = _hc1[0]*_t50;
  const double _t52 = _hc0[1]*_t25;
  const double _t53 = (0.7e1 / 0.216e3)*_t52;
  const double _t55 = (0.1e1 / 0.432e3)*_t15*_t52;
  const double _t56 = _t13*_t15;
  const double _t57 = (0.1e1 / 0.54e2)*_t54*_t56;
  const double _t59 = (0.1e1 / 0.3e1)*_t17*_t58;
  const double _t63 = (0.1e1 / 0.432e3)*_hc0[1]*_t18*_t25*gaa + (0.8e1 / 0.3e1)*_t11*_t54*gaa - _t22*(-_t61*gaa + _t62*gaa) - _t53*gaa - _t55*gaa - _t57*gaa - _t59*gaa;
  const double _t64 = _hc1[0]*_t9;
  const double _t65 = params->a*(-_t23*_t47 + _t26*gaa + _t30*gaa + _t32*gaa - 0.1e1 / 0.3e1*_t33*_t36 - _t40*_t44 + _t40*_t51 + _t63*_t64);
  const double _t66 = (0.1e1 / 0.144e3)*_t10*_t13*_t15 + (0.1e1 / 0.8e1)*_t10*_t17*_t18 - _t12 - _t22*((0.4e1 / 0.3e1)*_t10*_t18*_t19 - _t21);
  const double _t67 = params->a*(_hc1[0]*_t66*_t9 - _t4);
  const double dF_dna = _t24 + _t65*na;
  const double dF_dgaa = _t67*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t68 = pow(na, -0.5e1);
  const double _t70 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t71 = (0.77e2 / 0.108e3)*_t70;
  const double _t73 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t74 = (0.7e1 / 0.216e3)*_t73;
  const double _t82 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t83 = (0.2e1 / 0.9e1)*_t6;
  const double _t84 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t85 = ((params->d) * (params->d));
  const double _t86 = _t84*_t85;
  const double _t87 = (0.4e1 / 0.9e1)*_t10;
  const double _t88 = _t35*_t42;
  const double _t89 = _t38*params->m1;
  const double _t90 = _t88*_t89;
  const double _t91 = ((params->m1) * (params->m1) * (params->m1));
  const double _t92 = _t37*_t43;
  const double _t93 = _t91*_t92;
  const double _t94 = ((params->omega) * (params->omega) * (params->omega));
  const double _t95 = (0.4e1 / 0.9e1)*_t94;
  const double _t96 = (0.8e1 / 0.9e1)*_t82;
  const double _t100 = ((params->m2) * (params->m2) * (params->m2));
  const double _t106 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t115 = _t106*_t18;
  const double _t117 = (0.44e2 / 0.9e1)*_t115*_t19*_t20;
  const double _t120 = na*params->a;
  const double _t69 = (0.7e1 / 0.2e1)*_t3*_t68;
  const double _t72 = _t29*_t71;
  const double _t75 = _hc1[0]*_hc2[2];
  const double _t76 = _t74*_t75;
  const double _t77 = _t31*_t71;
  const double _t78 = _hc1[1]*_hc2[1];
  const double _t79 = (0.7e1 / 0.108e3)*_t73*_t78;
  const double _t80 = _hc1[2]*_hc2[0];
  const double _t81 = _t74*_t80;
  const double _t97 = _t38*_t51;
  const double _t98 = _hc1[1]*_t38;
  const double _t99 = _t50*_t98;
  const double _t101 = (0.2e1 / 0.3e1)*_t46;
  const double _t102 = _hc0[1]*_t68;
  const double _t103 = (0.35e2 / 0.162e3)*_t102;
  const double _t104 = _hc0[2]*_t70;
  const double _t105 = (0.7e1 / 0.648e3)*_t104;
  const double _t107 = (0.88e2 / 0.9e1)*_t106*_t11;
  const double _t108 = (0.5e1 / 0.324e3)*_t102;
  const double _t109 = _t108*_t18;
  const double _t110 = _t108*_t15;
  const double _t111 = (0.1e1 / 0.1296e4)*_t104;
  const double _t112 = _t111*_t18;
  const double _t113 = _t111*_t15;
  const double _t114 = (0.11e2 / 0.162e3)*_t106*_t56;
  const double _t116 = (0.11e2 / 0.9e1)*_t115*_t17;
  const double _t118 = _t103*gaa + _t105*gaa - _t107*gaa - _t109*gaa + _t110*gaa - _t112*gaa + _t113*gaa + _t114*gaa + _t116*gaa - _t22*((0.352e3 / 0.27e2)*_t106*_t18*_t19*gaa - _t117*gaa);
  const double _t119 = (0.4e1 / 0.9e1)*_hc1[0]*_t100*_t2*_t23*_t37*_t48*_t94 + _hc1[0]*_t118*_t9 + (0.4e1 / 0.3e1)*_hc1[0]*_t33*_t37*_t48*_t63*params->m2*params->omega + (0.4e1 / 0.9e1)*_hc1[1]*_t23*_t82*_t9 + (0.1e1 / 0.9e1)*_hc1[2]*_t10*_t23*_t9 - _t10*_t83*_t86 - _t101*_t63 - _t2*_t93*_t95 + (0.4e1 / 0.9e1)*_t34*_t6*_t82*params->d + (0.8e1 / 0.9e1)*_t37*_t42*_t8*_t82*params->m1*params->omega - _t69*gaa - _t72*gaa - _t76*gaa - _t77*gaa - _t79*gaa - _t81*gaa - _t87*_t90 - _t87*_t99 - _t96*_t97;
  const double _t121 = _hc1[0]*_t49;
  const double _t122 = _t121*_t66;
  const double _t123 = (0.1e1 / 0.432e3)*_hc0[1]*_t18*_t25 + (0.8e1 / 0.3e1)*_t11*_t54 - _t22*(-_t61 + _t62) - _t53 - _t55 - _t57 - _t59;
  const double _t124 = _t122*_t40 + _t123*_t64 + _t26 + _t30 + _t32 - _t47*_t66;
  const double d2F_dna2 = _t119*_t120 + 0.2e1*_t65;
  const double d2F_dna_dgaa = _t120*_t124 + _t67;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
#endif
#if _KMAX >= 3
  const double _t125 = 0.3e1*params->a;
  const double _t126 = pow(na, -0.6e1);
  const double _t128 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t129 = (0.805e3 / 0.162e3)*_t128;
  const double _t131 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t132 = _t131*gaa;
  const double _t133 = (0.91e2 / 0.216e3)*_t132;
  const double _t135 = pow(na, -0.7e1);
  const double _t136 = _t135*gaa;
  const double _t137 = (0.7e1 / 0.648e3)*_t136;
  const double _t141 = (0.7e1 / 0.216e3)*_t136;
  const double _t144 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t145 = (0.28e2 / 0.27e2)*_t144;
  const double _t146 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t147 = ((params->d) * (params->d) * (params->d));
  const double _t148 = _t146*_t147;
  const double _t149 = _t6*_t86;
  const double _t150 = (0.56e2 / 0.27e2)*_t144;
  const double _t151 = (0.16e2 / 0.9e1)*_t54;
  const double _t152 = _t42*_t86;
  const double _t153 = pow(params->m1, 0.5e1);
  const double _t154 = pow(params->omega, 0.5e1);
  const double _t155 = _t153*_t154;
  const double _t156 = (0.8e1 / 0.27e2)*_t106;
  const double _t157 = _t93*_t94;
  const double _t158 = (0.52e2 / 0.27e2)*_t25;
  const double _t159 = _t27*_t95;
  const double _t160 = _t37*_t88;
  const double _t162 = (0.4e1 / 0.9e1)*_t54;
  const double _t167 = (0.2e1 / 0.9e1)*_t25;
  const double _t169 = pow(params->m2, 0.5e1);
  const double _t170 = _t154*_t169;
  const double _t174 = (0.4e1 / 0.3e1)*_t82;
  const double _t178 = (0.8e1 / 0.3e1)*_t82;
  const double _t181 = _t100*_t48;
  const double _t183 = _t37*_t94;
  const double _t186 = (0.4e1 / 0.3e1)*_t2;
  const double _t199 = _t18*_t73;
  const double _t201 = _t19*_t199;
  const double _t202 = (0.4928e4 / 0.81e2)*_t201;
  const double _t203 = (0.616e3 / 0.27e2)*_t20*_t201;
  const double _t127 = (0.35e2 / 0.2e1)*_t126*_t3;
  const double _t130 = _t129*_t29;
  const double _t134 = _hc1[0]*_hc2[3];
  const double _t138 = _t129*_t31;
  const double _t139 = (0.91e2 / 0.108e3)*_t78;
  const double _t140 = _hc1[1]*_hc2[2];
  const double _t142 = _hc1[2]*_hc2[1];
  const double _t143 = _hc1[3]*_hc2[0];
  const double _t161 = _t23*_t9;
  const double _t163 = _hc1[3]*_t25;
  const double _t164 = (0.1e1 / 0.27e2)*_t163;
  const double _t165 = _t38*_t50;
  const double _t166 = _hc1[2]*_t165;
  const double _t168 = _t23*_t37*_t48;
  const double _t171 = _hc1[0]*_t168*_t170;
  const double _t172 = _t100*_t168;
  const double _t173 = _t45*_t63;
  const double _t175 = _t10*_t63;
  const double _t176 = _hc1[2]*_t9;
  const double _t177 = (0.1e1 / 0.3e1)*_t176;
  const double _t179 = _t49*_t98;
  const double _t180 = (0.4e1 / 0.3e1)*_t179;
  const double _t182 = _hc1[0]*_t181;
  const double _t184 = _t183*_t63;
  const double _t185 = _t182*_t184;
  const double _t187 = _t118*_t33;
  const double _t188 = _t121*_t38;
  const double _t189 = _hc0[1]*_t126;
  const double _t190 = (0.679e3 / 0.486e3)*_t189;
  const double _t191 = _hc0[2]*_t128;
  const double _t192 = (0.7e1 / 0.54e2)*_t191;
  const double _t193 = _hc0[3]*_t131;
  const double _t194 = (0.7e1 / 0.1944e4)*_t193;
  const double _t195 = (0.97e2 / 0.972e3)*_t15*_t189;
  const double _t196 = (0.1e1 / 0.108e3)*_t15*_t191;
  const double _t197 = (0.1e1 / 0.3888e4)*_t15*_t193;
  const double _t198 = (0.77e2 / 0.243e3)*_t56*_t73;
  const double _t200 = (0.154e3 / 0.27e2)*_t17*_t199;
  const double _t204 = (0.97e2 / 0.972e3)*_hc0[1]*_t126*_t18*gaa + (0.1e1 / 0.108e3)*_hc0[2]*_t128*_t18*gaa + (0.1e1 / 0.3888e4)*_hc0[3]*_t131*_t18*gaa + (0.1232e4 / 0.27e2)*_t11*_t73*gaa - _t190*gaa - _t192*gaa - _t194*gaa - _t195*gaa - _t196*gaa - _t197*gaa - _t198*gaa - _t200*gaa - _t22*(-_t202*gaa + _t203*gaa);
  const double _t205 = -_hc1[0]*_t158*_t172*_t94 - _hc1[1]*_t159*_t172 - _hc1[2]*_t161*_t162 - _t121*_t178*_t38*_t63 + _t127*gaa + _t130*gaa + _t132*_t139 + _t133*_t75 + _t133*_t80 + _t134*_t137 + _t137*_t143 + _t138*gaa + _t140*_t141 + _t141*_t142 - _t145*_t23*_t45 - _t145*_t36 - _t148*_t25*_t83 + (0.8e1 / 0.9e1)*_t149*_t54 - _t150*_t38*_t44 + _t150*_t97 + _t151*_t90 + _t151*_t99 - 0.4e1 / 0.9e1*_t152*_t25*_t89 - _t155*_t156*_t92 + _t156*_t171 + _t157*_t158 - _t159*_t160*_t91 - _t161*_t164 + _t166*_t167 + _t173*_t174 + _t175*_t177 - _t175*_t180 + _t185*_t186 + 0.2e1*_t187*_t188 - _t187*_t45 + _t204*_t64;
  const double _t206 = _t122*_t38;
  const double _t207 = _t179*_t66;
  const double _t208 = _t103 + _t105 - _t107 - _t109 + _t110 - _t112 + _t113 + _t114 + _t116 - _t22*((0.352e3 / 0.27e2)*_t106*_t18*_t19 - _t117);
  const double _t209 = (0.4e1 / 0.9e1)*_hc1[0]*_t100*_t2*_t37*_t48*_t66*_t94 + (0.4e1 / 0.3e1)*_hc1[0]*_t123*_t33*_t37*_t48*params->m2*params->omega + _hc1[0]*_t208*_t9 + (0.4e1 / 0.9e1)*_hc1[1]*_t66*_t82*_t9 + (0.1e1 / 0.9e1)*_hc1[2]*_t10*_t66*_t9 - _t101*_t123 - _t206*_t96 - _t207*_t87 - _t69 - _t72 - _t76 - _t77 - _t79 - _t81;
  const double d3F_dna3 = _t119*_t125 + _t120*_t205;
  const double d3F_dna2_dgaa = _t120*_t209 + 0.2e1*_t124*params->a;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
#endif
#if _KMAX >= 4
  const double _t210 = gaa/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t211 = (0.9065e4 / 0.243e3)*_t210;
  const double _t212 = gaa/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t213 = (0.1085e4 / 0.243e3)*_t212;
  const double _t214 = gaa/pow(na, 0.8e1);
  const double _t215 = (0.35e2 / 0.162e3)*_t214;
  const double _t216 = gaa/(na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t217 = (0.7e1 / 0.1944e4)*_t216;
  const double _t218 = (0.35e2 / 0.54e2)*_t214;
  const double _t219 = (0.7e1 / 0.486e3)*_t216;
  const double _t220 = (0.640e3 / 0.81e2)*_t106;
  const double _t221 = pow(params->omega, 0.7e1);
  const double _t222 = (0.32e2 / 0.81e2)*_t126;
  const double _t232 = _t132*_t18;
  const double _t233 = (0.91e2 / 0.216e3)*_t131;
  const double _t234 = (0.7e1 / 0.648e3)*_t135;
  const double _t235 = (0.7e1 / 0.216e3)*_t135;
  const double _t223 = _hc1[1]*_t181;
  const double _t224 = _hc0[1]*_t136;
  const double _t225 = _hc0[2]*_t210;
  const double _t226 = _hc0[3]*_t212;
  const double _t227 = _hc0[4]*_t214;
  const double _t228 = (0.1027e4 / 0.1458e4)*_t224;
  const double _t229 = (0.67e2 / 0.729e3)*_t225;
  const double _t230 = (0.7e1 / 0.1458e4)*_t226;
  const double _t231 = (0.1e1 / 0.11664e5)*_t227;
  const double _t236 = _t10*_t123;
  const double d4F_dna4 = _t120*(-_hc1[0]*_hc2[4]*_t217 + (0.8e1 / 0.3e1)*_hc1[0]*_t100*_t118*_t2*_t37*_t48*_t94 + (0.736e3 / 0.81e2)*_hc1[0]*_t100*_t23*_t37*_t48*_t68*_t94 + (0.32e2 / 0.27e2)*_hc1[0]*_t106*_t154*_t169*_t37*_t48*_t63 + (0.16e2 / 0.81e2)*_hc1[0]*_t128*_t221*_t23*_t37*_t48*pow(params->m2, 0.7e1) + (0.224e3 / 0.27e2)*_hc1[0]*_t144*_t37*_t48*_t63*params->m2*params->omega + (0.8e1 / 0.3e1)*_hc1[0]*_t204*_t33*_t37*_t48*params->m2*params->omega + _hc1[0]*_t9*(-0.20944e5 / 0.81e2*_t11*_t132 + (0.1309e4 / 0.729e3)*_t132*_t56 + _t15*_t228 + _t15*_t229 + _t15*_t230 + _t15*_t231 + (0.2618e4 / 0.81e2)*_t17*_t232 - _t18*_t228 - _t18*_t229 - _t18*_t230 - _t18*_t231 - _t22*((0.83776e5 / 0.243e3)*_t131*_t18*_t19*gaa - 0.10472e5 / 0.81e2*_t19*_t20*_t232) + (0.7189e4 / 0.729e3)*_t224 + (0.938e3 / 0.729e3)*_t225 + (0.49e2 / 0.729e3)*_t226 + (0.7e1 / 0.5832e4)*_t227) - _hc1[1]*_hc2[3]*_t219 + (0.304e3 / 0.81e2)*_hc1[1]*_t100*_t23*_t37*_t48*_t70*_t94 + (0.8e1 / 0.3e1)*_hc1[1]*_t118*_t82*_t9 - _hc1[1]*_t168*_t170*_t222 + (0.280e3 / 0.81e2)*_hc1[1]*_t23*_t27*_t9 + (0.64e2 / 0.9e1)*_hc1[1]*_t37*_t48*_t54*_t63*params->m2*params->omega - 0.7e1 / 0.324e3*_hc1[2]*_hc2[2]*_t216 + (0.2e1 / 0.3e1)*_hc1[2]*_t10*_t118*_t9 + (0.8e1 / 0.27e2)*_hc1[2]*_t100*_t23*_t37*_t48*_t73*_t94 + (0.160e3 / 0.81e2)*_hc1[2]*_t106*_t23*_t9 + (0.8e1 / 0.9e1)*_hc1[2]*_t25*_t37*_t48*_t63*params->m2*params->omega - _hc1[3]*_hc2[1]*_t219 - 0.8e1 / 0.81e2*_hc1[3]*_t165*_t70 + (0.8e1 / 0.27e2)*_hc1[3]*_t23*_t68*_t9 - _hc1[4]*_hc2[0]*_t217 + (0.1e1 / 0.81e2)*_hc1[4]*_t23*_t70*_t9 - 0.8e1 / 0.3e1*_t10*_t118*_t179 - 0.320e3 / 0.81e2*_t106*_t149 - 0.16e2 / 0.3e1*_t118*_t188*_t82 - 0.16e2 / 0.81e2*_t128*_t221*_t92*pow(params->m1, 0.7e1) - _t134*_t215 - 0.105e3*_t136*_t3 - _t140*_t218 - _t142*_t218 - _t143*_t215 - 0.112e3 / 0.27e2*_t144*_t173 + (0.16e2 / 0.9e1)*_t146*_t147*_t6*_t68 - 0.16e2 / 0.27e2*_t148*_t42*_t70*_t89 - _t151*_t176*_t63 - 0.16e2 / 0.27e2*_t152*_t183*_t73*_t91 + (0.8e1 / 0.3e1)*_t153*_t154*_t37*_t42*_t73*_t8 - _t155*_t160*_t222 - 0.736e3 / 0.81e2*_t157*_t68 - 0.4e1 / 0.27e2*_t163*_t63*_t9 - 0.16e2 / 0.9e1*_t166*_t68 - 0.8e1 / 0.3e1*_t171*_t73 - 0.16e2 / 0.9e1*_t184*_t223*_t27 - 0.208e3 / 0.27e2*_t185*_t25 - 0.4e1 / 0.3e1*_t204*_t46 - _t211*_t29 - _t211*_t31 - 0.2170e4 / 0.243e3*_t212*_t78 - _t213*_t75 - _t213*_t80 - _t220*_t90 - _t220*_t99 + (0.280e3 / 0.81e2)*_t27*_t34*_t6*params->d + (0.560e3 / 0.81e2)*_t27*_t37*_t42*_t8*params->m1*params->omega - 0.560e3 / 0.81e2*_t27*_t97 + (0.304e3 / 0.81e2)*_t34*_t37*_t42*_t70*_t91*_t94*params->d + (0.32e2 / 0.9e1)*_t37*_t42*_t68*_t84*_t85*params->m1*params->omega - 0.8e1 / 0.27e2*_t6*_t70*((params->d) * (params->d) * (params->d) * (params->d))/pow(_t7, 0.5e1)) + 0.4e1*_t205*params->a;
  const double d4F_dna3_dgaa = _t120*(_hc1[0]*_t156*_t170*_t37*_t48*_t66 + _hc1[2]*_t167*_t38*_t49*_t66 + 0.2e1*_t121*_t208*_t39 + _t123*_t174*_t45 - _t123*_t178*_t188 + _t123*_t182*_t183*_t186 + _t127 + _t130 + _t131*_t139 + _t134*_t234 + _t138 + _t140*_t235 + _t142*_t235 + _t143*_t234 - _t145*_t45*_t66 + _t150*_t206 + _t151*_t207 - _t158*_t182*_t183*_t66 - _t159*_t223*_t37*_t66 - _t162*_t176*_t66 - _t164*_t66*_t9 + _t177*_t236 - _t180*_t236 - _t208*_t46 + _t233*_t75 + _t233*_t80 + _t64*((0.97e2 / 0.972e3)*_hc0[1]*_t126*_t18 + (0.1e1 / 0.108e3)*_hc0[2]*_t128*_t18 + (0.1e1 / 0.3888e4)*_hc0[3]*_t131*_t18 + (0.1232e4 / 0.27e2)*_t11*_t73 - _t190 - _t192 - _t194 - _t195 - _t196 - _t197 - _t198 - _t200 - _t22*(-_t202 + _t203))) + _t125*_t209;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = (0.1e1 / (_t1 * _t1));
  const double _t4 = _t2*params->d + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t2*params->omega;
  const double _t7 = erfc(_t6*params->m1);
  const double _t8 = _t5*_t7;
  const double _t9 = 0.4e1*_t3*_t8;
  const double _t10 = _t9*nb;
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t13 = (0.7e1 / 0.6e1)*_t12;
  const double _t14 = (0.1e1 / (_t1));
  const double _t15 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t16 = _t14*(-_t15 + 0.2e1*na);
  const double _t17 = _t16 <= 0;
  const double _t18 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t19 = _t16 > 0;
  const double _t20 = na - nb;
  const double _t21 = _t14*_t20;
  const double _t22 = p->zeta_threshold - 0.1e1;
  const double _t23 = my_piecewise3(_t19, _t21, _t22);
  const double _t24 = xc_log1p(_t23);
  const double _t25 = xc_expm1((0.8e1 / 0.3e1)*_t24);
  const double _t26 = my_piecewise3(_t17, _t18, _t25);
  const double _t27 = _t26 + 0.1e1;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = _t28*gaa;
  const double _t30 = _t27*_t29;
  const double _t31 = (0.1e1 / 0.6e1)*_t21;
  const double _t32 = _t31 + 0.7e1 / 0.6e1;
  const double _t33 = M_CBRT2;
  const double _t34 = (0.1e1 / 0.8e1)*_t33;
  const double _t35 = _t32*_t34;
  const double _t36 = _t14*(-_t15 + 0.2e1*nb);
  const double _t37 = _t36 <= 0;
  const double _t38 = _t36 > 0;
  const double _t39 = my_piecewise3(_t38, -_t21, _t22);
  const double _t40 = xc_log1p(_t39);
  const double _t41 = xc_expm1((0.8e1 / 0.3e1)*_t40);
  const double _t42 = my_piecewise3(_t37, _t18, _t41);
  const double _t43 = _t42 + 0.1e1;
  const double _t44 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t45 = _t44*gbb;
  const double _t46 = _t43*_t45;
  const double _t47 = 0.7e1 / 0.6e1 - _t31;
  const double _t48 = _t34*_t47;
  const double _t49 = _t30 + _t46;
  const double _t50 = (0.7e1 / 0.48e2)*_t33;
  const double _t51 = _t11*_t13 + _t30*_t35 + _t46*_t48 - _t49*_t50;
  const double _t52 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t57 = erfc(_t6*params->m2);
  const double _t63 = _t26 + _t42 + 0.2e1;
  const double _t64 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t65 = (M_PI * M_CBRTPI);
  const double _t66 = _t64*_t65;
  const double _t67 = _t3*_t66;
  const double _t68 = (0.3e1 / 0.5e1)*_t67;
  const double _t69 = _t63*_t68;
  const double _t70 = na*nb;
  const double _t72 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t73 = xc_expm1((0.11e2 / 0.3e1)*_t24);
  const double _t74 = my_piecewise3(_t17, _t72, _t73) + 0.1e1;
  const double _t75 = xc_expm1((0.11e2 / 0.3e1)*_t40);
  const double _t76 = my_piecewise3(_t37, _t72, _t75) + 0.1e1;
  const double _t77 = _t29*_t74 + _t45*_t76;
  const double _t79 = ((p->zeta_threshold) * (p->zeta_threshold)) - 0.1e1;
  const double _t80 = xc_expm1(0.2e1*_t40);
  const double _t81 = my_piecewise3(_t37, _t79, _t80) + 0.1e1;
  const double _t82 = (0.1e1 / 0.4e1)*_t81;
  const double _t83 = xc_expm1(0.2e1*_t24);
  const double _t84 = my_piecewise3(_t17, _t79, _t83) + 0.1e1;
  const double _t85 = (0.1e1 / 0.4e1)*_t84;
  double _hc0[5];
  lyp_delta(p, _t2, _hc0);
  double _hc1[5];
  lyp_omega(p, _t2, _hc1);
  double _hc2[5];
  lypr_eta(p, _t2, _hc2);
  const double _t53 = _hc1[0]*_hc2[0];
  const double _t54 = _t52*_t53;
  const double _t55 = _t51*_t54;
  const double _t56 = _t55*nb;
  const double _t58 = 0.47e2 - 0.7e1*_hc0[0];
  const double _t59 = (0.1e1 / 0.18e2)*_t3*_t58;
  const double _t60 = _t59*nb;
  const double _t61 = _t60*na - 0.2e1 / 0.3e1;
  const double _t62 = _t12*_t61;
  const double _t71 = _hc0[0] - 0.11e2;
  const double _t78 = 0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0];
  const double _t86 = -_t11*_t62 + (0.1e1 / 0.8e1)*_t3*_t33*_t49*_t78*na*nb + (0.1e1 / 0.144e3)*_t3*_t33*_t71*_t77*na*nb - _t34*((0.2e1 / 0.3e1)*_t27*_t28*gaa - _t30*_t82 + (0.2e1 / 0.3e1)*_t43*_t44*gbb - _t46*_t85) - _t69*_t70;
  const double _t87 = params->a*(_hc1[0]*_t57*_t86 - _t10*na - _t56*na);
  const double zk = _t87;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t88 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t89 = _t27*_t88;
  const double _t90 = (0.16e2 / 0.9e1)*_t89;
  const double _t91 = _t23 + 0.1e1;
  const double _t92 = (0.1e1 / (_t91));
  const double _t93 = _t20*_t3;
  const double _t94 = -_t14 + _t93;
  const double _t95 = my_piecewise3(_t19, -_t94, 0);
  const double _t96 = _t92*_t95;
  const double _t97 = _t25 + 0.1e1;
  const double _t98 = (0.8e1 / 0.3e1)*_t97;
  const double _t99 = my_piecewise3(_t17, 0, _t96*_t98);
  const double _t100 = _t39 + 0.1e1;
  const double _t101 = (0.1e1 / (_t100));
  const double _t102 = my_piecewise3(_t38, _t94, 0);
  const double _t103 = _t101*_t102;
  const double _t104 = _t41 + 0.1e1;
  const double _t105 = (0.8e1 / 0.3e1)*_t104;
  const double _t106 = my_piecewise3(_t37, 0, _t103*_t105);
  const double _t107 = _t28*_t99;
  const double _t108 = _t107*gaa;
  const double _t109 = _t83 + 0.1e1;
  const double _t110 = 0.2e1*_t109;
  const double _t111 = my_piecewise3(_t17, 0, _t110*_t96);
  const double _t112 = (0.1e1 / 0.4e1)*_t111;
  const double _t113 = _t80 + 0.1e1;
  const double _t114 = 0.2e1*_t113;
  const double _t115 = my_piecewise3(_t37, 0, _t103*_t114);
  const double _t116 = (0.1e1 / 0.4e1)*_t115;
  const double _t117 = _t106*_t45;
  const double _t118 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t122 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t131 = _t3*_t33;
  const double _t132 = (0.1e1 / 0.144e3)*_t131;
  const double _t134 = _t106 + _t99;
  const double _t135 = _t68*_t70;
  const double _t136 = (0.8e1 / 0.3e1)*_t89;
  const double _t137 = _t108 + _t117 - _t136*gaa;
  const double _t140 = _t34*_t70;
  const double _t141 = (0.8e1 / 0.3e1)*_t88;
  const double _t142 = _t141*_t74;
  const double _t143 = _t73 + 0.1e1;
  const double _t144 = (0.11e2 / 0.3e1)*_t143;
  const double _t145 = my_piecewise3(_t17, 0, _t144*_t96);
  const double _t146 = _t145*_t28;
  const double _t147 = _t75 + 0.1e1;
  const double _t148 = (0.11e2 / 0.3e1)*_t147;
  const double _t149 = my_piecewise3(_t37, 0, _t103*_t148);
  const double _t150 = -_t142*gaa + _t146*gaa + _t149*_t45;
  const double _t152 = _t132*_t70;
  const double _t153 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t155 = _t118*_t33;
  const double _t165 = _t63*_t66;
  const double _t166 = _t118*_t165;
  const double _t167 = (0.6e1 / 0.5e1)*_t166;
  const double _t170 = (0.28e2 / 0.9e1)*_t153;
  const double _t171 = -_t11*_t170;
  const double _t172 = _t33*_t89;
  const double _t173 = (0.1e1 / 0.3e1)*_t172;
  const double _t174 = _t173*_t32;
  const double _t175 = (0.1e1 / 0.6e1)*_t14;
  const double _t176 = (0.1e1 / 0.6e1)*_t93;
  const double _t177 = -_t175 + _t176;
  const double _t178 = -_t177;
  const double _t179 = _t178*_t34;
  const double _t180 = _t177*_t34;
  const double _t181 = _t108*_t35 + _t117*_t48 - _t137*_t50 + _t171 - _t174*gaa + _t179*_t30 + _t180*_t46;
  const double _t184 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t188 = (0.1e1 / (_t4 * _t4));
  const double _t189 = _t188*params->d;
  const double _t190 = _t122*_t189;
  const double _t191 = (0.4e1 / 0.3e1)*_t190;
  const double _t192 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t193 = ((params->omega) * (params->omega))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t194 = exp(-_t193*((params->m2) * (params->m2)));
  const double _t195 = exp(-_t193*((params->m1) * (params->m1)));
  const double _t196 = _t195*_t5;
  const double _t197 = _t192*params->omega;
  const double _t198 = _t122*_t197;
  const double _t199 = _t198*params->m1;
  const double _t200 = _t196*_t199;
  const double _t201 = (0.8e1 / 0.3e1)*_t200;
  const double _t204 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t205 = _t204*_t43;
  const double _t206 = (0.16e2 / 0.9e1)*_t205;
  const double _t207 = _t14 + _t93;
  const double _t208 = my_piecewise3(_t38, _t207, 0);
  const double _t209 = _t101*_t208;
  const double _t210 = my_piecewise3(_t37, 0, _t105*_t209);
  const double _t211 = my_piecewise3(_t19, -_t207, 0);
  const double _t212 = _t211*_t92;
  const double _t213 = my_piecewise3(_t17, 0, _t212*_t98);
  const double _t214 = my_piecewise3(_t37, 0, _t114*_t209);
  const double _t215 = (0.1e1 / 0.4e1)*_t214;
  const double _t216 = _t210*_t44;
  const double _t217 = _t216*gbb;
  const double _t218 = _t213*_t29;
  const double _t219 = my_piecewise3(_t17, 0, _t110*_t212);
  const double _t220 = (0.1e1 / 0.4e1)*_t219;
  const double _t223 = _t210 + _t213;
  const double _t224 = (0.8e1 / 0.3e1)*_t205;
  const double _t225 = _t217 + _t218 - _t224*gbb;
  const double _t227 = (0.8e1 / 0.3e1)*_t204;
  const double _t228 = _t227*_t76;
  const double _t229 = my_piecewise3(_t37, 0, _t148*_t209);
  const double _t230 = _t229*_t44;
  const double _t231 = my_piecewise3(_t17, 0, _t144*_t212);
  const double _t232 = -_t228*gbb + _t230*gbb + _t231*_t29;
  const double _t235 = _t205*_t33;
  const double _t236 = (0.1e1 / 0.3e1)*_t235;
  const double _t237 = _t236*_t47;
  const double _t238 = _t175 + _t176;
  const double _t239 = -_t238;
  const double _t240 = _t239*_t34;
  const double _t241 = _t238*_t34;
  const double _t242 = _t171 + _t217*_t48 + _t218*_t35 - _t225*_t50 - _t237*gbb + _t240*_t30 + _t241*_t46;
  const double _t246 = _t27*_t28;
  const double _t247 = _t246*_t34;
  const double _t248 = _t13 - _t246*_t50 + _t247*_t32;
  const double _t251 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t254 = pow(_t1, -0.5e1);
  const double _t260 = _t43*_t44;
  const double _t261 = _t260*_t34;
  const double _t262 = _t13 - _t260*_t50 + _t261*_t47;
  const double _t265 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t266 = _t265*_t76;
  const double _t267 = _t132*na;
  const double _t269 = _t265*_t43;
  const double _t119 = _t118*_t58;
  const double _t120 = (0.1e1 / 0.9e1)*_t119;
  const double _t121 = _t120*na;
  const double _t123 = _hc0[1]*_t122;
  const double _t124 = -_t121*nb + (0.7e1 / 0.54e2)*_t123*na*nb;
  const double _t125 = _t124 + _t60;
  const double _t126 = _t12*_t125;
  const double _t127 = _t3*_t78;
  const double _t128 = _t127*_t34;
  const double _t129 = _t128*_t49;
  const double _t130 = _t71*_t77;
  const double _t133 = _t130*_t132;
  const double _t138 = _t137*_t78;
  const double _t139 = _t138*_t3;
  const double _t151 = _t150*_t71;
  const double _t154 = (0.8e1 / 0.3e1)*_t153*_t61;
  const double _t156 = _t155*_t78;
  const double _t157 = _t156*_t49;
  const double _t158 = (0.1e1 / 0.4e1)*_t157;
  const double _t159 = _t130*_t155;
  const double _t160 = (0.1e1 / 0.72e2)*_t159;
  const double _t161 = _t123*_t33;
  const double _t162 = (0.1e1 / 0.432e3)*_t161;
  const double _t163 = _t162*_t77;
  const double _t164 = _t162*_t49;
  const double _t168 = _t11*_t154 - _t158*_t70 - _t160*_t70 - _t163*_t70 + _t164*_t70 + _t167*_t70;
  const double _t169 = -_t11*_t126 + _t129*nb + _t133*nb - _t134*_t135 + _t139*_t140 + _t151*_t152 + _t168 - _t34*((0.2e1 / 0.3e1)*_t106*_t44*gbb - _t108*_t82 - _t112*_t46 - _t116*_t30 - _t117*_t85 + (0.2e1 / 0.3e1)*_t27*_t81*_t88*gaa + (0.2e1 / 0.3e1)*_t28*_t99*gaa - _t90*gaa) - _t69*nb;
  const double _t182 = _t181*_t54;
  const double _t183 = _t182*na;
  const double _t185 = _hc1[1]*_t57;
  const double _t186 = _t184*_t185;
  const double _t187 = (0.1e1 / 0.3e1)*_t186;
  const double _t202 = -0.7e1 / 0.3e1*_hc1[0]*_hc2[0]*_t122*_t51*na*nb - 0.1e1 / 0.3e1*_hc1[0]*_hc2[1]*_t153*_t51*na*nb - 0.2e1 / 0.3e1*_hc1[0]*_t184*_t192*_t194*_t86*params->m2*params->omega - 0.1e1 / 0.3e1*_hc1[1]*_hc2[0]*_t153*_t51*na*nb - 0.8e1*_t118*_t5*_t7*na*nb + _t187*_t86 + _t191*_t7*_t70 + _t201*_t70;
  const double _t203 = params->a*(_hc1[0]*_t169*_t57 - _t10 - _t183*nb - _t202 - _t56);
  const double _t221 = _t124 + _t59*na;
  const double _t222 = _t12*_t221;
  const double _t226 = _t128*_t70;
  const double _t233 = _t232*_t71;
  const double _t234 = -_t11*_t222 + _t129*na + _t133*na - _t135*_t223 + _t152*_t233 + _t168 + _t225*_t226 - _t34*((0.2e1 / 0.3e1)*_t204*_t43*_t84*gbb - _t206*gbb + (0.2e1 / 0.3e1)*_t210*_t44*gbb + (0.2e1 / 0.3e1)*_t213*_t28*gaa - _t215*_t30 - _t217*_t85 - _t218*_t82 - _t220*_t46) - _t69*na;
  const double _t243 = _t242*_t54;
  const double _t244 = _t243*nb;
  const double _t245 = params->a*(_hc1[0]*_t234*_t57 - _t202 - _t244*na - _t55*na - _t9*na);
  const double _t249 = _t248*_t54;
  const double _t250 = _t249*nb;
  const double _t252 = (0.1e1 / 0.8e1)*_t251*_t27*_t3*_t33*_t78*nb + (0.1e1 / 0.144e3)*_t251*_t3*_t33*_t71*_t74*nb - _t34*(-_t246*_t82 + (0.2e1 / 0.3e1)*_t27*_t28) - _t62;
  const double _t253 = params->a*(_hc1[0]*_t252*_t57 - _t250*na);
  const double _t255 = (0.7e1 / 0.3e1)*_t53;
  const double _t256 = _t254*_t255;
  const double _t257 = _t256*nb;
  const double _t258 = _hc1[0]*_t57;
  const double _t259 = params->a*(-_t257*na - 0.2e1*_t258*_t62);
  const double _t263 = _t262*_t54;
  const double _t264 = _t263*nb;
  const double _t268 = _t267*_t71;
  const double _t270 = _t128*_t269;
  const double _t271 = _t266*_t268 + _t270*na - _t34*(-_t260*_t85 + (0.2e1 / 0.3e1)*_t43*_t44) - _t62;
  const double _t272 = params->a*(_hc1[0]*_t271*_t57 - _t264*na);
  const double dF_dna = _t1*_t203 + _t87;
  const double dF_dnb = _t1*_t245 + _t87;
  const double dF_dgaa = _t1*_t253;
  const double dF_dgab = _t1*_t259;
  const double dF_dgbb = _t1*_t272;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t273 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t274 = _t27*_t273;
  const double _t275 = (0.22e2 / 0.9e1)*_t274;
  const double _t276 = _t275*_t81;
  const double _t277 = _t88*_t99;
  const double _t278 = (0.32e2 / 0.9e1)*_t277;
  const double _t279 = (0.1e1 / (_t91 * _t91));
  const double _t280 = (_t95 * _t95);
  const double _t281 = _t279*_t280;
  const double _t282 = (0.40e2 / 0.9e1)*_t97;
  const double _t283 = 0.2e1*_t3;
  const double _t284 = 0.2e1*_t118;
  const double _t285 = _t20*_t284;
  const double _t286 = -_t283 + _t285;
  const double _t287 = my_piecewise3(_t19, _t286, 0);
  const double _t288 = _t287*_t92;
  const double _t289 = my_piecewise3(_t17, 0, _t281*_t282 + _t288*_t98);
  const double _t290 = my_piecewise3(_t38, -_t286, 0);
  const double _t291 = _t101*_t290;
  const double _t292 = (0.1e1 / (_t100 * _t100));
  const double _t293 = (_t102 * _t102);
  const double _t294 = _t292*_t293;
  const double _t295 = (0.40e2 / 0.9e1)*_t104;
  const double _t296 = my_piecewise3(_t37, 0, _t105*_t291 + _t294*_t295);
  const double _t297 = (0.1e1 / 0.2e1)*_t108;
  const double _t298 = (0.1e1 / 0.2e1)*_t111;
  const double _t299 = _t28*_t289;
  const double _t300 = _t299*gaa;
  const double _t301 = my_piecewise3(_t17, 0, _t110*_t281 + _t110*_t288);
  const double _t302 = (0.1e1 / 0.4e1)*_t46;
  const double _t303 = my_piecewise3(_t37, 0, _t114*_t291 + _t114*_t294);
  const double _t304 = (0.1e1 / 0.4e1)*_t30;
  const double _t305 = _t296*_t45;
  const double _t307 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t308 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t312 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t323 = (0.6e1 / 0.5e1)*_t67;
  const double _t324 = _t134*_t323;
  const double _t327 = (0.88e2 / 0.9e1)*_t274;
  const double _t328 = (0.16e2 / 0.3e1)*_t277;
  const double _t329 = _t300 + _t305 + _t327*gaa - _t328*gaa;
  const double _t330 = (0.88e2 / 0.9e1)*_t273;
  const double _t331 = _t330*_t74;
  const double _t332 = (0.16e2 / 0.3e1)*_t88;
  const double _t333 = _t145*_t332;
  const double _t334 = (0.88e2 / 0.9e1)*_t143;
  const double _t335 = my_piecewise3(_t17, 0, _t144*_t288 + _t281*_t334);
  const double _t336 = _t28*_t335;
  const double _t337 = (0.88e2 / 0.9e1)*_t147;
  const double _t338 = my_piecewise3(_t37, 0, _t148*_t291 + _t294*_t337);
  const double _t339 = _t331*gaa - _t333*gaa + _t336*gaa + _t338*_t45;
  const double _t343 = _t289 + _t296;
  const double _t347 = _t33*_t49;
  const double _t349 = (0.1e1 / 0.81e2)*_t70;
  const double _t352 = (0.1e1 / 0.1296e4)*_t70;
  const double _t354 = _t165*_t307;
  const double _t355 = (0.18e2 / 0.5e1)*_t354;
  const double _t356 = _t355*_t70;
  const double _t360 = 0.2e1*nb;
  const double _t361 = (0.8e1 / 0.3e1)*_t7;
  const double _t362 = _t190*_t361;
  const double _t363 = (0.308e3 / 0.27e2)*_t308;
  const double _t364 = _t11*_t363;
  const double _t365 = _t32*_t33;
  const double _t366 = (0.11e2 / 0.9e1)*_t274;
  const double _t367 = _t365*_t366;
  const double _t368 = (0.2e1 / 0.3e1)*_t89;
  const double _t369 = _t178*_t33;
  const double _t370 = _t368*_t369;
  const double _t371 = (0.1e1 / 0.3e1)*_t3;
  const double _t372 = (0.1e1 / 0.3e1)*_t118;
  const double _t373 = _t20*_t372;
  const double _t374 = -_t371 + _t373;
  const double _t375 = _t30*_t34;
  const double _t376 = -_t374;
  const double _t377 = _t34*_t46;
  const double _t378 = (0.2e1 / 0.3e1)*_t365;
  const double _t379 = _t277*_t378;
  const double _t380 = (0.1e1 / 0.4e1)*_t33;
  const double _t381 = _t178*_t380;
  const double _t382 = _t177*_t380;
  const double _t383 = _t108*_t381 + _t117*_t382 + _t300*_t35 + _t305*_t48 - _t329*_t50 + _t364 + _t367*gaa - _t370*gaa + _t374*_t375 + _t376*_t377 - _t379*gaa;
  const double _t386 = (0.16e2 / 0.3e1)*nb;
  const double _t387 = 0.24e2*_t307;
  const double _t388 = _t387*_t8;
  const double _t389 = _t388*na;
  const double _t390 = 0.2e1*na;
  const double _t399 = _t254*_t51;
  const double _t409 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t410 = ((params->d) * (params->d));
  const double _t411 = _t409*_t410;
  const double _t412 = _t308*_t411;
  const double _t413 = _t412*_t7;
  const double _t414 = (0.8e1 / 0.9e1)*_t413;
  const double _t418 = ((params->m2) * (params->m2) * (params->m2));
  const double _t419 = ((params->omega) * (params->omega) * (params->omega));
  const double _t421 = _t197*params->m2;
  const double _t426 = (0.8e1 / 0.9e1)*_t52;
  const double _t427 = _t254*_t70;
  const double _t428 = ((params->m1) * (params->m1) * (params->m1));
  const double _t429 = _t192*_t419;
  const double _t430 = _t428*_t429;
  const double _t431 = _t196*_t430;
  const double _t432 = (0.16e2 / 0.9e1)*_t431;
  const double _t433 = _t189*_t195;
  const double _t434 = _t197*params->m1;
  const double _t435 = _t308*_t434;
  const double _t436 = _t433*_t435;
  const double _t437 = (0.16e2 / 0.9e1)*_t436;
  const double _t446 = _t33*_t77;
  const double _t455 = _t68*na;
  const double _t456 = _t68*nb;
  const double _t457 = _t118*_t66;
  const double _t458 = _t223*_t457;
  const double _t459 = (0.6e1 / 0.5e1)*_t70;
  const double _t460 = _t134*_t457;
  const double _t461 = _t137*_t70;
  const double _t463 = _t132*nb;
  const double _t464 = (0.1e1 / 0.72e2)*_t70;
  const double _t465 = _t34*na;
  const double _t467 = _t225*nb;
  const double _t468 = (0.1e1 / 0.4e1)*_t70;
  const double _t470 = my_piecewise3(_t19, _t285, 0);
  const double _t471 = _t470*_t92;
  const double _t472 = _t279*_t95;
  const double _t473 = _t211*_t472;
  const double _t474 = my_piecewise3(_t17, 0, _t282*_t473 + _t471*_t98);
  const double _t475 = my_piecewise3(_t38, -_t285, 0);
  const double _t476 = _t101*_t475;
  const double _t477 = _t102*_t292;
  const double _t478 = _t208*_t477;
  const double _t479 = my_piecewise3(_t37, 0, _t105*_t476 + _t295*_t478);
  const double _t480 = _t474 + _t479;
  const double _t481 = _t141*_t231;
  const double _t482 = _t149*_t227;
  const double _t483 = my_piecewise3(_t17, 0, _t144*_t471 + _t334*_t473);
  const double _t484 = _t28*_t483;
  const double _t485 = my_piecewise3(_t37, 0, _t148*_t476 + _t337*_t478);
  const double _t486 = _t44*_t485;
  const double _t487 = -_t481*gaa - _t482*gbb + _t484*gaa + _t486*gbb;
  const double _t490 = _t141*_t213;
  const double _t491 = _t106*_t227;
  const double _t492 = _t28*_t474;
  const double _t493 = _t492*gaa;
  const double _t494 = _t44*_t479;
  const double _t495 = _t494*gbb;
  const double _t496 = -_t490*gaa - _t491*gbb + _t493 + _t495;
  const double _t497 = (0.16e2 / 0.9e1)*_t88;
  const double _t498 = _t213*_t497;
  const double _t499 = (0.16e2 / 0.9e1)*_t204;
  const double _t500 = _t106*_t499;
  const double _t501 = my_piecewise3(_t17, 0, _t110*_t471 + _t110*_t473);
  const double _t502 = my_piecewise3(_t37, 0, _t114*_t476 + _t114*_t478);
  const double _t504 = _t7*na;
  const double _t505 = _t7*nb;
  const double _t506 = (0.1e1 / 0.24e2)*_t155;
  const double _t507 = _t30*_t506;
  const double _t508 = _t46*_t506;
  const double _t509 = _t173*_t239;
  const double _t510 = _t177*_t236;
  const double _t511 = _t88*gaa;
  const double _t512 = _t213*_t511;
  const double _t513 = (0.1e1 / 0.3e1)*_t365;
  const double _t514 = _t106*gbb;
  const double _t515 = _t204*_t514;
  const double _t516 = _t33*_t47;
  const double _t517 = (0.1e1 / 0.3e1)*_t516;
  const double _t518 = _t108*_t240 + _t117*_t241 + _t179*_t218 + _t180*_t217 + _t20*_t507 - _t20*_t508 + _t35*_t493 + _t364 + _t48*_t495 - _t496*_t50 - _t509*gaa - _t510*gbb - _t512*_t513 - _t515*_t517;
  const double _t521 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t522 = _t43*_t521;
  const double _t523 = (0.22e2 / 0.9e1)*_t84;
  const double _t524 = _t522*_t523;
  const double _t525 = _t204*_t210;
  const double _t526 = (0.32e2 / 0.9e1)*_t525;
  const double _t527 = _t283 + _t285;
  const double _t528 = my_piecewise3(_t19, _t527, 0);
  const double _t529 = _t528*_t92;
  const double _t530 = (_t211 * _t211);
  const double _t531 = _t279*_t530;
  const double _t532 = my_piecewise3(_t17, 0, _t282*_t531 + _t529*_t98);
  const double _t533 = (_t208 * _t208);
  const double _t534 = _t292*_t533;
  const double _t535 = my_piecewise3(_t38, -_t527, 0);
  const double _t536 = _t101*_t535;
  const double _t537 = my_piecewise3(_t37, 0, _t105*_t536 + _t295*_t534);
  const double _t538 = (0.1e1 / 0.2e1)*_t218;
  const double _t539 = (0.1e1 / 0.2e1)*_t219;
  const double _t540 = my_piecewise3(_t37, 0, _t114*_t534 + _t114*_t536);
  const double _t541 = (0.1e1 / 0.4e1)*_t540;
  const double _t542 = _t29*_t532;
  const double _t543 = _t44*_t537;
  const double _t544 = _t543*gbb;
  const double _t545 = my_piecewise3(_t17, 0, _t110*_t529 + _t110*_t531);
  const double _t546 = (0.1e1 / 0.4e1)*_t545;
  const double _t549 = _t223*_t323;
  const double _t551 = (0.88e2 / 0.9e1)*_t522;
  const double _t552 = (0.16e2 / 0.3e1)*_t525;
  const double _t553 = _t542 + _t544 + _t551*gbb - _t552*gbb;
  const double _t554 = (0.88e2 / 0.9e1)*_t521;
  const double _t555 = _t554*_t76;
  const double _t556 = (0.16e2 / 0.3e1)*_t204;
  const double _t557 = _t229*_t556;
  const double _t558 = my_piecewise3(_t17, 0, _t144*_t529 + _t334*_t531);
  const double _t559 = my_piecewise3(_t37, 0, _t148*_t536 + _t337*_t534);
  const double _t560 = _t44*_t559;
  const double _t561 = _t29*_t558 + _t555*gbb - _t557*gbb + _t560*gbb;
  const double _t564 = _t532 + _t537;
  const double _t566 = (0.11e2 / 0.9e1)*_t522;
  const double _t567 = _t516*_t566;
  const double _t568 = _t371 + _t373;
  const double _t569 = _t34*_t568;
  const double _t570 = (0.2e1 / 0.3e1)*_t205;
  const double _t571 = _t238*_t33;
  const double _t572 = _t570*_t571;
  const double _t573 = -_t568;
  const double _t574 = _t34*_t573;
  const double _t575 = (0.2e1 / 0.3e1)*_t516;
  const double _t576 = _t525*_t575;
  const double _t577 = (0.1e1 / 0.4e1)*_t217;
  const double _t578 = (0.1e1 / 0.4e1)*_t218;
  const double _t579 = _t239*_t33;
  const double _t580 = _t30*_t569 + _t35*_t542 + _t364 + _t46*_t574 + _t48*_t544 - _t50*_t553 + _t567*gbb + _t571*_t577 - _t572*gbb - _t576*gbb + _t578*_t579;
  const double _t581 = _t580*nb;
  const double _t582 = (0.16e2 / 0.3e1)*_t196;
  const double _t583 = _t199*_t582;
  const double _t585 = (0.1e1 / 0.4e1)*_t246;
  const double _t586 = _t107 - _t136;
  const double _t588 = -_t142 + _t146;
  const double _t590 = _t28*_t74;
  const double _t592 = _t251*_t27;
  const double _t595 = _t251*_t74;
  const double _t603 = -_t170 - _t174 + (0.1e1 / 0.8e1)*_t178*_t27*_t28*_t33 + (0.1e1 / 0.8e1)*_t28*_t32*_t33*_t99 - _t50*_t586;
  const double _t606 = (0.1e1 / 0.3e1)*_t153;
  const double _t607 = _t606*nb;
  const double _t613 = _t194*_t421;
  const double _t621 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t622 = (0.7e1 / 0.9e1)*_t621;
  const double _t623 = pow(_t1, -0.6e1);
  const double _t628 = (0.1e1 / 0.4e1)*_t260;
  const double _t629 = _t106*_t44;
  const double _t631 = _t106*_t265;
  const double _t632 = _t149*_t265;
  const double _t641 = (0.1e1 / 0.8e1)*_t106*_t33*_t44*_t47 - _t170 + (0.1e1 / 0.8e1)*_t177*_t33*_t43*_t44 - _t50*_t629;
  const double _t645 = _t213*_t28;
  const double _t647 = _t213*_t251;
  const double _t648 = _t231*_t251;
  const double _t651 = -_t170 + (0.1e1 / 0.8e1)*_t213*_t28*_t32*_t33 + (0.1e1 / 0.8e1)*_t239*_t27*_t28*_t33 - _t50*_t645;
  const double _t655 = _t216 - _t224;
  const double _t657 = -_t228 + _t230;
  const double _t658 = _t44*_t76;
  const double _t660 = -_t170 + (0.1e1 / 0.8e1)*_t210*_t33*_t44*_t47 - _t237 + (0.1e1 / 0.8e1)*_t238*_t33*_t43*_t44 - _t50*_t655;
  const double _t306 = (0.2e1 / 0.9e1)*_t119;
  const double _t309 = _hc0[2]*_t308;
  const double _t310 = (0.7e1 / 0.162e3)*_t309;
  const double _t311 = _t310*na;
  const double _t313 = _hc0[1]*_t312;
  const double _t314 = (0.56e2 / 0.81e2)*_t313;
  const double _t315 = _t314*na;
  const double _t316 = -0.1e1 / 0.3e1*_t307*_t58*na*nb + _t311*nb + _t315*nb;
  const double _t317 = (0.7e1 / 0.27e2)*_hc0[1]*_t122*nb - _t306*nb - _t316;
  const double _t318 = _t12*_t317;
  const double _t319 = (0.1e1 / 0.2e1)*_t157;
  const double _t320 = (0.1e1 / 0.36e2)*_t159;
  const double _t321 = (0.1e1 / 0.216e3)*_t161;
  const double _t322 = _t321*_t77;
  const double _t325 = _t138*_t155;
  const double _t326 = (0.1e1 / 0.2e1)*_t325;
  const double _t340 = _t151*_t155;
  const double _t341 = (0.1e1 / 0.36e2)*_t340;
  const double _t342 = _t150*_t321;
  const double _t344 = _t308*_t61;
  const double _t345 = (0.88e2 / 0.9e1)*_t344;
  const double _t346 = _t11*_t345;
  const double _t348 = _t313*_t347;
  const double _t350 = _t348*_t349;
  const double _t351 = _t309*_t347;
  const double _t353 = _t351*_t352;
  const double _t357 = -0.1e1 / 0.81e2*_hc0[1]*_t312*_t33*_t77*na*nb - 0.1e1 / 0.1296e4*_hc0[2]*_t308*_t33*_t77*na*nb - 0.3e1 / 0.4e1*_t307*_t33*_t49*_t78*na*nb - 0.1e1 / 0.24e2*_t307*_t33*_t71*_t77*na*nb + _t346 + _t350 + _t353 + _t356;
  const double _t358 = (0.1e1 / 0.216e3)*_hc0[1]*_t122*_t137*_t33*na*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t122*_t33*_t49*nb + (0.16e2 / 0.3e1)*_t11*_t125*_t153 - _t11*_t318 + (0.12e2 / 0.5e1)*_t118*_t134*_t64*_t65*na*nb + (0.12e2 / 0.5e1)*_t118*_t63*_t64*_t65*nb - _t135*_t343 + (0.1e1 / 0.4e1)*_t137*_t3*_t33*_t78*nb + (0.1e1 / 0.72e2)*_t150*_t3*_t33*_t71*nb + (0.1e1 / 0.8e1)*_t3*_t329*_t33*_t78*na*nb + (0.1e1 / 0.144e3)*_t3*_t33*_t339*_t71*na*nb - _t319*nb - _t320*nb - _t322*nb - _t324*nb - _t326*_t70 - _t34*((0.4e1 / 0.3e1)*_t115*_t27*_t88*gaa - _t115*_t297 - _t117*_t298 + (0.176e3 / 0.27e2)*_t27*_t273*gaa - _t276*gaa - _t278*gaa + (0.2e1 / 0.3e1)*_t28*_t289*gaa + (0.2e1 / 0.3e1)*_t296*_t44*gbb - _t300*_t82 - _t301*_t302 - _t303*_t304 - _t305*_t85 + (0.4e1 / 0.3e1)*_t81*_t88*_t99*gaa) - _t341*_t70 - _t342*_t70 - _t357;
  const double _t359 = (0.2e1 / 0.3e1)*_t186;
  const double _t384 = _t54*na;
  const double _t385 = _t383*_t384;
  const double _t391 = _hc1[0]*_hc2[1];
  const double _t392 = _t391*_t51;
  const double _t393 = _t308*_t392;
  const double _t394 = _t390*_t393;
  const double _t395 = _hc1[1]*_hc2[0];
  const double _t396 = _t395*_t51;
  const double _t397 = _t308*_t396;
  const double _t398 = _t390*_t397;
  const double _t400 = _hc1[0]*_hc2[2];
  const double _t401 = _t399*_t400;
  const double _t402 = (0.1e1 / 0.9e1)*_t401;
  const double _t403 = (0.1e1 / 0.9e1)*_hc1[2];
  const double _t404 = _hc2[0]*_t399;
  const double _t405 = _t403*_t404;
  const double _t406 = _hc1[1]*_hc2[1];
  const double _t407 = _t399*_t406;
  const double _t408 = (0.2e1 / 0.9e1)*_t407;
  const double _t415 = _t312*_t53;
  const double _t416 = _t415*_t51;
  const double _t417 = (0.70e2 / 0.9e1)*_t416;
  const double _t420 = _t194*_t86;
  const double _t422 = _t420*_t421;
  const double _t423 = (0.4e1 / 0.9e1)*_hc1[1];
  const double _t424 = _t12*_t423;
  const double _t425 = _hc1[0]*_t420;
  const double _t438 = -0.4e1 / 0.9e1*_hc1[0]*_t118*_t192*_t194*_t418*_t419*_t86 - 0.4e1 / 0.9e1*_hc1[1]*_t52*_t57*_t86 - 0.1e1 / 0.9e1*_hc1[2]*_t12*_t57*_t86 - 0.64e2 / 0.9e1*_t188*_t312*_t7*na*nb*params->d - 0.128e3 / 0.9e1*_t192*_t195*_t312*_t5*na*nb*params->m1*params->omega + _t389*nb + _t394*nb + _t398*nb + _t402*_t70 + _t405*_t70 + _t408*_t70 + _t414*_t70 + _t417*_t70 + _t421*_t425*_t426 + _t422*_t424 + _t427*_t432 + _t437*_t70;
  const double _t439 = params->a*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t181*na*nb + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t51*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t181*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t51*nb + (0.4e1 / 0.3e1)*_hc1[0]*_t169*_t184*_t192*_t194*params->m2*params->omega + _hc1[0]*_t358*_t57 + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t181*na*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t51*nb + 0.16e2*_t118*_t5*_t7*nb - _t169*_t359 - _t182*_t360 - _t200*_t386 - _t362*nb - _t385*nb - _t438);
  const double _t440 = _t153*_t221;
  const double _t441 = (0.8e1 / 0.3e1)*_t440;
  const double _t442 = _t125*_t153;
  const double _t443 = (0.8e1 / 0.3e1)*_t442;
  const double _t444 = (0.7e1 / 0.54e2)*_hc0[1]*_t122*na + (0.7e1 / 0.54e2)*_hc0[1]*_t122*nb - _t120*nb - _t121 + (0.1e1 / 0.18e2)*_t3*_t58 - _t316;
  const double _t445 = _t12*_t444;
  const double _t447 = _t313*_t446;
  const double _t448 = _t309*_t446;
  const double _t449 = _t130*_t307;
  const double _t450 = _t33*_t449;
  const double _t451 = (0.1e1 / 0.24e2)*_t450;
  const double _t452 = _t347*_t78;
  const double _t453 = _t307*_t452;
  const double _t454 = (0.3e1 / 0.4e1)*_t453;
  const double _t462 = _t162*_t70;
  const double _t466 = _t155*_t233;
  const double _t469 = _t156*_t225;
  const double _t488 = _t132*_t71;
  const double _t489 = _t488*_t70;
  const double _t503 = _t11*_t441 + _t11*_t443 - _t11*_t445 + _t128*_t467 + _t129 + _t133 - _t134*_t455 - _t135*_t480 + _t139*_t465 - _t150*_t462 + _t151*_t267 - _t158*na - _t158*nb - _t160*na - _t160*nb + _t162*_t461 - _t163*na - _t163*nb + _t164*na + _t164*nb + _t167*na + _t167*nb - _t223*_t456 + _t225*_t462 + _t226*_t496 - _t232*_t462 + _t233*_t463 - _t325*_t468 - _t34*((0.2e1 / 0.3e1)*_t106*_t204*_t84*gbb - _t108*_t215 + (0.2e1 / 0.3e1)*_t111*_t204*_t43*gbb - _t112*_t217 - _t116*_t218 - _t117*_t220 + (0.2e1 / 0.3e1)*_t213*_t81*_t88*gaa + (0.2e1 / 0.3e1)*_t214*_t27*_t88*gaa + (0.2e1 / 0.3e1)*_t28*_t474*gaa - _t302*_t501 - _t304*_t502 + (0.2e1 / 0.3e1)*_t44*_t479*gbb - _t493*_t82 - _t495*_t85 - _t498*gaa - _t500*gbb) - _t340*_t464 - _t346 + _t349*_t447 - _t350 + _t352*_t448 - _t353 - _t356 + _t451*_t70 + _t454*_t70 + _t458*_t459 + _t459*_t460 - _t464*_t466 - _t468*_t469 + _t487*_t489 - _t69;
  const double _t519 = _t384*nb;
  const double _t520 = params->a*((0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t181*na*nb + (0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t242*na*nb + (0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t51*na + (0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t51*nb + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t181*na*nb + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t242*na*nb + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t51*na + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t51*nb + (0.2e1 / 0.3e1)*_hc1[0]*_t169*_t184*_t192*_t194*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc1[0]*_t184*_t192*_t194*_t234*params->m2*params->omega + _hc1[0]*_t503*_t57 + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t181*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t242*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t51*na + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t51*nb + 0.8e1*_t118*_t5*_t7*na + 0.8e1*_t118*_t5*_t7*nb - _t169*_t187 - _t183 - _t187*_t234 - _t191*_t504 - _t191*_t505 - _t201*na - _t201*nb - _t244 - _t438 - _t518*_t519 - _t55 - _t9);
  const double _t547 = (0.7e1 / 0.27e2)*_hc0[1]*_t122*na - _t306*na - _t316;
  const double _t548 = _t12*_t547;
  const double _t550 = (0.1e1 / 0.2e1)*_t469;
  const double _t562 = (0.1e1 / 0.36e2)*_t466;
  const double _t563 = _t321*_t70;
  const double _t565 = (0.1e1 / 0.216e3)*_hc0[1]*_t122*_t225*_t33*na*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t122*_t33*_t49*na + (0.16e2 / 0.3e1)*_t11*_t153*_t221 - _t11*_t548 + (0.12e2 / 0.5e1)*_t118*_t223*_t64*_t65*na*nb + (0.12e2 / 0.5e1)*_t118*_t63*_t64*_t65*na - _t135*_t564 + (0.1e1 / 0.4e1)*_t225*_t3*_t33*_t78*na + (0.1e1 / 0.72e2)*_t232*_t3*_t33*_t71*na - _t232*_t563 + (0.1e1 / 0.8e1)*_t3*_t33*_t553*_t78*na*nb + (0.1e1 / 0.144e3)*_t3*_t33*_t561*_t71*na*nb - _t319*na - _t320*na - _t322*na - _t34*((0.4e1 / 0.3e1)*_t204*_t210*_t84*gbb + (0.4e1 / 0.3e1)*_t204*_t219*_t43*gbb - _t214*_t538 - _t217*_t539 + (0.2e1 / 0.3e1)*_t28*_t532*gaa - _t30*_t541 + (0.176e3 / 0.27e2)*_t43*_t521*gbb + (0.2e1 / 0.3e1)*_t44*_t537*gbb - _t46*_t546 - _t524*gbb - _t526*gbb - _t542*_t82 - _t544*_t85) - _t357 - _t549*na - _t550*_t70 - _t562*_t70;
  const double _t584 = params->a*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t242*na*nb + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t51*na + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t242*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t51*na + (0.4e1 / 0.3e1)*_hc1[0]*_t184*_t192*_t194*_t234*params->m2*params->omega + _hc1[0]*_t565*_t57 + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t242*na*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t51*na + 0.16e2*_t118*_t5*_t7*na - _t234*_t359 - _t243*_t390 - _t362*na - _t384*_t581 - _t438 - _t583*na);
  const double _t587 = _t127*_t247;
  const double _t589 = _t463*_t71;
  const double _t591 = -_t126 + _t154;
  const double _t593 = _t156*_t592;
  const double _t594 = (0.1e1 / 0.4e1)*_t593;
  const double _t596 = _t155*_t71;
  const double _t597 = _t595*_t596;
  const double _t598 = (0.1e1 / 0.72e2)*_t597;
  const double _t599 = _t162*_t595;
  const double _t600 = _t162*_t592;
  const double _t601 = -_t594*nb - _t598*nb - _t599*nb + _t600*nb;
  const double _t602 = _t226*_t586 - _t34*(-_t107*_t82 - _t115*_t585 + (0.2e1 / 0.3e1)*_t27*_t81*_t88 + (0.2e1 / 0.3e1)*_t28*_t99 - _t90) + _t489*_t588 + _t587*nb + _t589*_t590 + _t591 + _t601;
  const double _t604 = _t384*_t603;
  const double _t605 = _t391*na;
  const double _t608 = _t605*_t607;
  const double _t609 = _t395*na;
  const double _t610 = _t607*_t609;
  const double _t611 = _t122*_t255;
  const double _t612 = _t611*_t70;
  const double _t614 = _hc1[0]*_t613;
  const double _t615 = (0.2e1 / 0.3e1)*_t184*_t614;
  const double _t616 = -_t187*_t252 + _t248*_t608 + _t248*_t610 + _t248*_t612 + _t252*_t615;
  const double _t617 = params->a*(-_t250 + _t258*_t602 - _t604*nb + _t616);
  const double _t618 = -0.16e2 / 0.3e1*_t153*_t61;
  const double _t619 = -0.2e1*_t126 - _t618;
  const double _t620 = _t185*_t61;
  const double _t624 = _t53*_t623;
  const double _t625 = _t61*_t614;
  const double _t626 = (0.2e1 / 0.3e1)*_t307*_t620 - 0.4e1 / 0.3e1*_t307*_t625 + _t605*_t622*nb + _t609*_t622*nb + (0.35e2 / 0.3e1)*_t624*na*nb;
  const double _t627 = params->a*(-_t257 + _t258*_t619 + _t626);
  const double _t630 = _t128*na;
  const double _t633 = _t156*_t269;
  const double _t634 = (0.1e1 / 0.4e1)*_t633;
  const double _t635 = _t266*_t596;
  const double _t636 = (0.1e1 / 0.72e2)*_t635;
  const double _t637 = _t162*_t266;
  const double _t638 = _t162*_t269;
  const double _t639 = -_t634*na - _t636*na - _t637*na + _t638*na;
  const double _t640 = _t266*_t488 + _t268*_t632 + _t270 - _t34*((0.2e1 / 0.3e1)*_t106*_t44 - _t111*_t628 - _t629*_t85) + _t591 + _t630*_t631 + _t639;
  const double _t642 = _t384*_t641;
  const double _t643 = -_t187*_t271 + _t262*_t608 + _t262*_t610 + _t262*_t612 + _t271*_t615;
  const double _t644 = params->a*(_t258*_t640 - _t264 - _t642*nb + _t643);
  const double _t646 = _t128*nb;
  const double _t649 = _t154 - _t222;
  const double _t650 = _t128*_t592 - _t34*((0.2e1 / 0.3e1)*_t213*_t28 - _t214*_t585 - _t645*_t82) + _t488*_t595 + _t589*_t648 + _t601 + _t646*_t647 + _t649;
  const double _t652 = params->a*(-_t249*na + _t258*_t650 - _t519*_t651 + _t616);
  const double _t653 = -0.2e1*_t222 - _t618;
  const double _t654 = params->a*(-_t256*na + _t258*_t653 + _t626);
  const double _t656 = _t127*_t261;
  const double _t659 = _t226*_t655 + _t268*_t658 - _t34*((0.2e1 / 0.3e1)*_t204*_t43*_t84 - _t206 + (0.2e1 / 0.3e1)*_t210*_t44 - _t216*_t85 - _t219*_t628) + _t489*_t657 + _t639 + _t649 + _t656*na;
  const double _t661 = params->a*(_t258*_t659 - _t263*na - _t519*_t660 + _t643);
  const double d2F_dna2 = _t1*_t439 + 0.2e1*_t203;
  const double d2F_dna_dnb = _t1*_t520 + _t203 + _t245;
  const double d2F_dnb2 = _t1*_t584 + 0.2e1*_t245;
  const double d2F_dna_dgaa = _t1*_t617 + _t253;
  const double d2F_dna_dgab = _t1*_t627 + _t259;
  const double d2F_dna_dgbb = _t1*_t644 + _t272;
  const double d2F_dnb_dgaa = _t1*_t652 + _t253;
  const double d2F_dnb_dgab = _t1*_t654 + _t259;
  const double d2F_dnb_dgbb = _t1*_t661 + _t272;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
#endif
#if _KMAX >= 3
  const double _t662 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t663 = _t27*_t662;
  const double _t664 = (0.2464e4 / 0.81e2)*_t663;
  const double _t665 = _t273*_t99;
  const double _t666 = (0.22e2 / 0.3e1)*_t81;
  const double _t667 = _t665*_t666;
  const double _t668 = (0.22e2 / 0.3e1)*_t274;
  const double _t669 = _t115*_t668;
  const double _t670 = _t289*_t332;
  const double _t671 = 0.6e1*_t118;
  const double _t672 = _t20*_t307;
  const double _t673 = 0.6e1*_t672;
  const double _t674 = -_t671 + _t673;
  const double _t675 = my_piecewise3(_t19, -_t674, 0);
  const double _t676 = _t675*_t92;
  const double _t677 = 0.6e1*_t109;
  const double _t678 = _t287*_t472;
  const double _t679 = my_piecewise3(_t17, 0, _t110*_t676 + _t677*_t678);
  const double _t680 = my_piecewise3(_t38, _t674, 0);
  const double _t681 = _t101*_t680;
  const double _t682 = 0.6e1*_t113;
  const double _t683 = _t290*_t477;
  const double _t684 = my_piecewise3(_t37, 0, _t114*_t681 + _t682*_t683);
  const double _t685 = (0.3e1 / 0.4e1)*_t115;
  const double _t686 = (0.3e1 / 0.4e1)*_t301;
  const double _t687 = (0.3e1 / 0.4e1)*_t303;
  const double _t688 = (0.3e1 / 0.4e1)*_t111;
  const double _t689 = (0.1e1 / (_t91 * _t91 * _t91));
  const double _t690 = (_t95 * _t95 * _t95);
  const double _t691 = _t689*_t690;
  const double _t692 = (0.80e2 / 0.27e2)*_t97;
  const double _t693 = (0.40e2 / 0.3e1)*_t97;
  const double _t694 = my_piecewise3(_t17, 0, _t676*_t98 + _t678*_t693 + _t691*_t692);
  const double _t695 = (0.1e1 / (_t100 * _t100 * _t100));
  const double _t696 = (_t102 * _t102 * _t102);
  const double _t697 = _t695*_t696;
  const double _t698 = (0.80e2 / 0.27e2)*_t104;
  const double _t699 = (0.40e2 / 0.3e1)*_t104;
  const double _t700 = my_piecewise3(_t37, 0, _t105*_t681 + _t683*_t699 + _t697*_t698);
  const double _t701 = _t28*_t694;
  const double _t702 = _t701*gaa;
  const double _t703 = _t45*_t700;
  const double _t713 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t716 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t726 = (0.54e2 / 0.5e1)*_t354;
  const double _t727 = (0.9e1 / 0.5e1)*_t67;
  const double _t728 = _t343*_t727;
  const double _t746 = (0.9e1 / 0.4e1)*_t307;
  const double _t748 = (0.36e2 / 0.5e1)*_t460;
  const double _t749 = _t134*_t66;
  const double _t750 = _t307*_t70;
  const double _t751 = _t749*_t750;
  const double _t754 = _t694 + _t700;
  const double _t756 = _t339*_t70;
  const double _t761 = (0.1232e4 / 0.27e2)*_t663;
  const double _t762 = (0.88e2 / 0.3e1)*_t665;
  const double _t763 = _t762*gaa;
  const double _t764 = 0.8e1*_t88;
  const double _t765 = _t289*_t764;
  const double _t766 = _t702 + _t703 - _t761*gaa + _t763 - _t765*gaa;
  const double _t767 = _t150*_t70;
  const double _t769 = (0.1232e4 / 0.27e2)*_t662;
  const double _t770 = _t74*_t769;
  const double _t771 = (0.88e2 / 0.3e1)*_t273;
  const double _t772 = _t145*_t771;
  const double _t773 = _t335*_t764;
  const double _t774 = (0.440e3 / 0.27e2)*_t143;
  const double _t775 = (0.88e2 / 0.3e1)*_t143;
  const double _t776 = my_piecewise3(_t17, 0, _t144*_t676 + _t678*_t775 + _t691*_t774);
  const double _t777 = _t28*_t776;
  const double _t778 = (0.440e3 / 0.27e2)*_t147;
  const double _t779 = (0.88e2 / 0.3e1)*_t147;
  const double _t780 = my_piecewise3(_t37, 0, _t148*_t681 + _t683*_t779 + _t697*_t778);
  const double _t781 = _t45*_t780 - _t770*gaa + _t772*gaa - _t773*gaa + _t777*gaa;
  const double _t784 = _t343*_t457;
  const double _t785 = (0.18e2 / 0.5e1)*_t70;
  const double _t788 = 0.3e1*_t427;
  const double _t798 = (0.72e2 / 0.5e1)*_t427;
  const double _t803 = _t307*_t8;
  const double _t804 = 0.72e2*_t803;
  const double _t807 = 0.6e1*_t308;
  const double _t814 = _t361*_t412;
  const double _t816 = (0.4312e4 / 0.81e2)*_t713;
  const double _t817 = -_t11*_t816;
  const double _t818 = (0.154e3 / 0.27e2)*_t663;
  const double _t819 = _t365*_t818;
  const double _t820 = -_t118 + _t672;
  const double _t821 = -_t820;
  const double _t822 = (0.11e2 / 0.3e1)*_t369;
  const double _t823 = _t172*_t374;
  const double _t824 = (0.11e2 / 0.3e1)*_t365;
  const double _t825 = 0.2e1*_t369;
  const double _t826 = _t277*_t825;
  const double _t827 = (0.3e1 / 0.8e1)*_t33;
  const double _t828 = _t374*_t827;
  const double _t829 = _t376*_t827;
  const double _t830 = _t289*_t365;
  const double _t831 = (0.3e1 / 0.8e1)*_t369;
  const double _t832 = _t177*_t33;
  const double _t833 = (0.3e1 / 0.8e1)*_t832;
  const double _t834 = _t108*_t828 + _t117*_t829 + _t274*_t822*gaa + _t300*_t831 + _t305*_t833 + _t35*_t702 + _t375*_t821 + _t377*_t820 + _t48*_t703 - _t50*_t766 - _t511*_t830 + _t665*_t824*gaa + _t817 - _t819*gaa - _t823*gaa - _t826*gaa;
  const double _t836 = _t181*_t807;
  const double _t842 = _t181*_t427;
  const double _t851 = _t254*_t430;
  const double _t852 = _t196*_t851;
  const double _t858 = (0.28e2 / 0.27e2)*_t122;
  const double _t859 = _t623*_t70;
  const double _t860 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t861 = ((params->d) * (params->d) * (params->d));
  const double _t862 = _t860*_t861;
  const double _t863 = _t189*_t7;
  const double _t864 = _t70*_t716;
  const double _t865 = pow(params->m2, 0.5e1);
  const double _t866 = pow(params->omega, 0.5e1);
  const double _t867 = _t418*_t429;
  const double _t868 = _t312*_t867;
  const double _t870 = (0.52e2 / 0.27e2)*_t307;
  const double _t871 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t872 = _t70*_t871;
  const double _t873 = pow(params->m1, 0.5e1);
  const double _t874 = _t192*_t866;
  const double _t875 = _t873*_t874;
  const double _t876 = _t196*_t875;
  const double _t877 = _t196*_t197*params->m1;
  const double _t878 = _t195*_t434;
  const double _t879 = _t411*_t878;
  const double _t880 = _t621*_t70;
  const double _t881 = _t430*_t433;
  const double _t885 = _t214*_t275;
  const double _t886 = (0.22e2 / 0.9e1)*_t81;
  const double _t887 = _t273*gaa;
  const double _t888 = _t213*_t887;
  const double _t889 = _t296*_t499;
  const double _t890 = (0.32e2 / 0.9e1)*_t88;
  const double _t891 = _t474*_t890;
  const double _t892 = (0.1e1 / 0.2e1)*_t493;
  const double _t893 = (0.1e1 / 0.2e1)*_t501;
  const double _t894 = -_t284 + _t673;
  const double _t895 = my_piecewise3(_t19, -_t894, 0);
  const double _t896 = _t895*_t92;
  const double _t897 = 0.4e1*_t109;
  const double _t898 = _t470*_t472;
  const double _t899 = _t211*_t279;
  const double _t900 = _t287*_t899;
  const double _t901 = my_piecewise3(_t17, 0, _t110*_t896 + _t110*_t900 + _t897*_t898);
  const double _t902 = my_piecewise3(_t38, _t894, 0);
  const double _t903 = _t101*_t902;
  const double _t904 = 0.4e1*_t113;
  const double _t905 = _t475*_t477;
  const double _t906 = _t208*_t292;
  const double _t907 = _t290*_t906;
  const double _t908 = my_piecewise3(_t37, 0, _t114*_t903 + _t114*_t907 + _t904*_t905);
  const double _t909 = (0.80e2 / 0.9e1)*_t97;
  const double _t910 = _t689*_t692;
  const double _t911 = _t211*_t280;
  const double _t912 = my_piecewise3(_t17, 0, _t282*_t900 + _t896*_t98 + _t898*_t909 + _t910*_t911);
  const double _t913 = (0.80e2 / 0.9e1)*_t104;
  const double _t914 = _t695*_t698;
  const double _t915 = _t208*_t293;
  const double _t916 = my_piecewise3(_t37, 0, _t105*_t903 + _t295*_t907 + _t905*_t913 + _t914*_t915);
  const double _t917 = _t28*_t912;
  const double _t918 = _t917*gaa;
  const double _t919 = _t44*_t916;
  const double _t920 = _t919*gbb;
  const double _t931 = (0.1e1 / 0.72e2)*_t131;
  const double _t932 = (0.36e2 / 0.5e1)*_t354;
  const double _t933 = _t323*_t480;
  const double _t934 = (0.2e1 / 0.81e2)*nb;
  const double _t935 = (0.1e1 / 0.81e2)*na;
  const double _t936 = (0.1e1 / 0.648e3)*nb;
  const double _t937 = (0.1e1 / 0.1296e4)*na;
  const double _t945 = (0.12e2 / 0.5e1)*_t460;
  const double _t946 = _t223*_t66;
  const double _t947 = _t750*_t946;
  const double _t948 = _t912 + _t916;
  const double _t953 = _t225*_t70;
  const double _t957 = _t213*_t330;
  const double _t958 = _t227*_t296;
  const double _t959 = _t332*_t474;
  const double _t960 = _t918 + _t920 + _t957*gaa - _t958*gbb - _t959*gaa;
  const double _t961 = (0.1e1 / 0.12e2)*_t33;
  const double _t963 = _t307*_t33;
  const double _t964 = (0.1e1 / 0.24e2)*_t963;
  const double _t965 = _t70*_t964;
  const double _t966 = _t232*_t70;
  const double _t967 = _t231*_t330;
  const double _t968 = _t227*_t338;
  const double _t969 = _t332*_t483;
  const double _t970 = (0.176e3 / 0.9e1)*_t143;
  const double _t971 = _t689*_t774;
  const double _t972 = my_piecewise3(_t17, 0, _t144*_t896 + _t334*_t900 + _t898*_t970 + _t911*_t971);
  const double _t973 = _t28*_t972;
  const double _t974 = (0.176e3 / 0.9e1)*_t147;
  const double _t975 = _t695*_t778;
  const double _t976 = my_piecewise3(_t37, 0, _t148*_t903 + _t337*_t907 + _t905*_t974 + _t915*_t975);
  const double _t977 = _t44*_t976;
  const double _t978 = _t967*gaa - _t968*gbb - _t969*gaa + _t973*gaa + _t977*gbb;
  const double _t980 = _t225*_t33;
  const double _t985 = (0.12e2 / 0.5e1)*_t458;
  const double _t991 = 0.48e2*_t803;
  const double _t993 = 0.4e1*nb;
  const double _t998 = (0.16e2 / 0.9e1)*_t413;
  const double _t1000 = (0.2e1 / 0.9e1)*_t155;
  const double _t1001 = _t1000*_t89;
  const double _t1002 = _t1001*gaa;
  const double _t1003 = _t366*_t579;
  const double _t1004 = -0.1e1 / 0.3e1*_t118 + _t672;
  const double _t1005 = -_t1004;
  const double _t1006 = _t236*_t376;
  const double _t1007 = (0.1e1 / 0.12e2)*_t155;
  const double _t1008 = _t1007*_t108;
  const double _t1009 = _t1007*_t117;
  const double _t1010 = (0.11e2 / 0.9e1)*_t365;
  const double _t1011 = (0.2e1 / 0.3e1)*_t579;
  const double _t1012 = _t1011*_t277;
  const double _t1013 = _t217*_t34;
  const double _t1014 = (0.2e1 / 0.3e1)*_t369;
  const double _t1015 = _t218*_t34;
  const double _t1016 = (0.2e1 / 0.3e1)*_t832;
  const double _t1017 = _t296*gbb;
  const double _t1018 = _t1017*_t204;
  const double _t1019 = _t474*_t511;
  const double _t1020 = -_t1002*_t20 + _t1003*gaa + _t1004*_t377 + _t1005*_t375 - _t1006*gbb + _t1008*_t20 - _t1009*_t20 + _t1010*_t888 - _t1012*gaa + _t1013*_t376 - _t1014*_t512 + _t1015*_t374 - _t1016*_t515 - _t1018*_t517 - _t1019*_t378 + _t240*_t300 + _t241*_t305 + _t35*_t918 + _t381*_t493 + _t382*_t495 + _t48*_t920 - _t50*_t960 + _t817;
  const double _t1022 = _t242*_t308*_t390;
  const double _t1024 = _t181*_t308;
  const double _t1025 = _t1024*_t993;
  const double _t1029 = _t242*_t427;
  const double _t1039 = _t254*na;
  const double _t1040 = _t254*nb;
  const double _t1041 = (0.32e2 / 0.9e1)*_t431;
  const double _t1042 = (0.32e2 / 0.9e1)*_t436;
  const double _t1045 = _t1*params->a;
  const double _t1046 = (0.22e2 / 0.9e1)*_t522;
  const double _t1047 = _t1046*_t111;
  const double _t1048 = _t521*_t523;
  const double _t1049 = _t497*_t532;
  const double _t1050 = (0.32e2 / 0.9e1)*_t204;
  const double _t1051 = _t1050*_t479;
  const double _t1052 = _t284 + _t673;
  const double _t1053 = my_piecewise3(_t19, -_t1052, 0);
  const double _t1054 = _t1053*_t92;
  const double _t1055 = _t470*_t899;
  const double _t1056 = _t472*_t528;
  const double _t1057 = my_piecewise3(_t17, 0, _t1054*_t110 + _t1055*_t897 + _t1056*_t110);
  const double _t1058 = my_piecewise3(_t38, _t1052, 0);
  const double _t1059 = _t101*_t1058;
  const double _t1060 = _t475*_t906;
  const double _t1061 = _t477*_t535;
  const double _t1062 = my_piecewise3(_t37, 0, _t1059*_t114 + _t1060*_t904 + _t1061*_t114);
  const double _t1063 = _t530*_t95;
  const double _t1064 = my_piecewise3(_t17, 0, _t1054*_t98 + _t1055*_t909 + _t1056*_t282 + _t1063*_t910);
  const double _t1065 = _t102*_t533;
  const double _t1066 = my_piecewise3(_t37, 0, _t105*_t1059 + _t1060*_t913 + _t1061*_t295 + _t1065*_t914);
  const double _t1067 = _t1064*_t28;
  const double _t1068 = _t1067*gaa;
  const double _t1069 = _t1066*_t44;
  const double _t1070 = _t1069*gbb;
  const double _t1077 = (0.2e1 / 0.81e2)*na;
  const double _t1078 = (0.1e1 / 0.81e2)*nb;
  const double _t1079 = (0.1e1 / 0.648e3)*na;
  const double _t1080 = (0.1e1 / 0.1296e4)*nb;
  const double _t1081 = _t1064 + _t1066;
  const double _t1083 = _t106*_t554;
  const double _t1084 = _t141*_t532;
  const double _t1085 = _t479*_t556;
  const double _t1086 = _t1068 + _t1070 + _t1083*gbb - _t1084*gaa - _t1085*gbb;
  const double _t1087 = (0.1e1 / 0.24e2)*_t33;
  const double _t1088 = _t149*_t554;
  const double _t1089 = _t141*_t558;
  const double _t1090 = _t485*_t556;
  const double _t1091 = my_piecewise3(_t17, 0, _t1054*_t144 + _t1055*_t970 + _t1056*_t334 + _t1063*_t971);
  const double _t1092 = _t1091*_t28;
  const double _t1093 = my_piecewise3(_t37, 0, _t1059*_t148 + _t1060*_t974 + _t1061*_t337 + _t1065*_t975);
  const double _t1094 = _t1093*_t44;
  const double _t1095 = _t1088*gbb - _t1089*gaa - _t1090*gbb + _t1092*gaa + _t1094*gbb;
  const double _t1096 = _t457*_t564;
  const double _t1099 = 0.4e1*_t308;
  const double _t1100 = _t1000*_t20*_t205;
  const double _t1101 = _t173*_t568;
  const double _t1102 = _t566*_t832;
  const double _t1103 = _t1007*_t20;
  const double _t1104 = _t514*_t521;
  const double _t1105 = (0.11e2 / 0.9e1)*_t516;
  const double _t1106 = _t1016*_t525;
  const double _t1107 = (0.2e1 / 0.3e1)*_t571;
  const double _t1108 = _t511*_t532;
  const double _t1109 = _t479*gbb;
  const double _t1110 = _t1109*_t204;
  const double _t1111 = _t239*_t380;
  const double _t1112 = _t238*_t380;
  const double _t1113 = -_t1011*_t512 + _t1068*_t35 + _t1070*_t48 + _t108*_t569 - _t1086*_t50 + _t1100*gbb - _t1101*gaa + _t1102*gbb - _t1103*_t217 + _t1103*_t218 + _t1104*_t1105 - _t1106*gbb - _t1107*_t515 - _t1108*_t513 - _t1110*_t575 + _t1111*_t493 + _t1112*_t495 + _t117*_t574 + _t179*_t542 + _t180*_t544 - _t375*_t672 + _t377*_t672 - _t507 + _t508 + _t817;
  const double _t1114 = _t1024*_t390;
  const double _t1115 = _t242*_t308;
  const double _t1116 = _t1115*_t993;
  const double _t1120 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1121 = _t1120*_t43;
  const double _t1122 = (0.2464e4 / 0.81e2)*_t1121;
  const double _t1123 = _t210*_t521;
  const double _t1124 = (0.22e2 / 0.3e1)*_t84;
  const double _t1125 = _t1123*_t1124;
  const double _t1126 = (0.22e2 / 0.3e1)*_t522;
  const double _t1127 = _t1126*_t219;
  const double _t1128 = _t537*_t556;
  const double _t1129 = _t671 + _t673;
  const double _t1130 = my_piecewise3(_t38, _t1129, 0);
  const double _t1131 = _t101*_t1130;
  const double _t1132 = _t535*_t906;
  const double _t1133 = my_piecewise3(_t37, 0, _t1131*_t114 + _t1132*_t682);
  const double _t1134 = my_piecewise3(_t19, -_t1129, 0);
  const double _t1135 = _t1134*_t92;
  const double _t1136 = _t528*_t899;
  const double _t1137 = my_piecewise3(_t17, 0, _t110*_t1135 + _t1136*_t677);
  const double _t1138 = (0.3e1 / 0.4e1)*_t214;
  const double _t1139 = (0.3e1 / 0.4e1)*_t545;
  const double _t1140 = (0.3e1 / 0.4e1)*_t540;
  const double _t1141 = (0.3e1 / 0.4e1)*_t219;
  const double _t1142 = (_t211 * _t211 * _t211);
  const double _t1143 = _t1142*_t689;
  const double _t1144 = my_piecewise3(_t17, 0, _t1135*_t98 + _t1136*_t693 + _t1143*_t692);
  const double _t1145 = (_t208 * _t208 * _t208);
  const double _t1146 = _t1145*_t695;
  const double _t1147 = my_piecewise3(_t37, 0, _t105*_t1131 + _t1132*_t699 + _t1146*_t698);
  const double _t1148 = _t1147*_t44;
  const double _t1149 = _t1148*gbb;
  const double _t1150 = _t1144*_t29;
  const double _t1155 = _t564*_t727;
  const double _t1162 = (0.36e2 / 0.5e1)*_t458;
  const double _t1163 = _t1144 + _t1147;
  const double _t1165 = (0.1232e4 / 0.27e2)*_t1121;
  const double _t1166 = (0.88e2 / 0.3e1)*_t1123;
  const double _t1167 = _t1166*gbb;
  const double _t1168 = 0.8e1*_t204;
  const double _t1169 = _t1168*_t537;
  const double _t1170 = _t1149 + _t1150 - _t1165*gbb + _t1167 - _t1169*gbb;
  const double _t1171 = (0.1232e4 / 0.27e2)*_t1120;
  const double _t1172 = _t1171*_t76;
  const double _t1173 = (0.88e2 / 0.3e1)*_t521;
  const double _t1174 = _t1173*_t229;
  const double _t1175 = _t1168*_t559;
  const double _t1176 = my_piecewise3(_t17, 0, _t1135*_t144 + _t1136*_t775 + _t1143*_t774);
  const double _t1177 = my_piecewise3(_t37, 0, _t1131*_t148 + _t1132*_t779 + _t1146*_t778);
  const double _t1178 = _t1177*_t44;
  const double _t1179 = -_t1172*gbb + _t1174*gbb - _t1175*gbb + _t1176*_t29 + _t1178*gbb;
  const double _t1183 = (0.154e3 / 0.27e2)*_t1121;
  const double _t1184 = _t1183*_t516;
  const double _t1185 = _t118 + _t672;
  const double _t1186 = -_t1185;
  const double _t1187 = (0.11e2 / 0.3e1)*_t571;
  const double _t1188 = _t235*_t573;
  const double _t1189 = (0.11e2 / 0.3e1)*_t516;
  const double _t1190 = 0.2e1*_t571;
  const double _t1191 = _t1190*_t525;
  const double _t1192 = _t573*_t827;
  const double _t1193 = _t568*_t827;
  const double _t1194 = _t204*gbb;
  const double _t1195 = _t1194*_t537;
  const double _t1196 = (0.3e1 / 0.8e1)*_t579;
  const double _t1197 = (0.3e1 / 0.8e1)*_t571;
  const double _t1198 = _t1123*_t1189*gbb + _t1149*_t48 + _t1150*_t35 - _t1170*_t50 - _t1184*gbb + _t1185*_t377 + _t1186*_t375 + _t1187*_t522*gbb - _t1188*gbb - _t1191*gbb + _t1192*_t217 + _t1193*_t218 - _t1195*_t516 + _t1196*_t542 + _t1197*_t544 + _t817;
  const double _t1199 = _t242*_t807;
  const double _t1203 = (0.16e2 / 0.3e1)*_t433;
  const double _t1204 = _t1203*_t435;
  const double _t1206 = (0.1e1 / 0.2e1)*_t107;
  const double _t1213 = _t299 + _t327 - _t328;
  const double _t1214 = _t331 - _t333 + _t336;
  const double _t1220 = _t307*nb;
  const double _t1221 = _t1087*_t1220;
  const double _t1223 = (0.3e1 / 0.4e1)*_t33;
  const double _t1224 = _t1220*_t1223;
  const double _t1228 = _t107*_t381 - _t1213*_t50 + _t247*_t374 + _t299*_t35 + _t363 + _t367 - _t370 - _t379;
  const double _t1230 = _t248*_t308;
  const double _t1231 = _t1230*_t390;
  const double _t1236 = _t248*_t427;
  const double _t1240 = (0.70e2 / 0.9e1)*_t70;
  const double _t1249 = (0.8e1 / 0.9e1)*_t254;
  const double _t1250 = pow(_t1, -0.7e1);
  const double _t1251 = _t1250*_t70;
  const double _t1252 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1253 = _t1252*_t70;
  const double _t1254 = (0.7e1 / 0.27e2)*_t1253;
  const double _t1256 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1257 = _t1256*nb;
  const double _t1258 = (0.238e3 / 0.27e2)*_t1257;
  const double _t1263 = _t296*_t44;
  const double _t1266 = _t265*_t296;
  const double _t1267 = _t265*_t338;
  const double _t1271 = _t307*na;
  const double _t1272 = _t1087*_t1271;
  const double _t1274 = _t1223*_t269;
  const double _t1277 = _t1263*_t48 - _t1263*_t50 + _t261*_t376 + _t363 + _t382*_t629;
  const double _t1279 = _t262*_t308;
  const double _t1280 = _t1279*_t390;
  const double _t1284 = _t262*_t427;
  const double _t1295 = _t248*_t606;
  const double _t1297 = (0.1e1 / 0.3e1)*nb;
  const double _t1298 = _t1297*_t248;
  const double _t1303 = _t246*_t506;
  const double _t1304 = _t213*_t88;
  const double _t1305 = _t34*_t645;
  const double _t1306 = -_t490 + _t492;
  const double _t1307 = _t107*_t240 + _t1303*_t20 - _t1304*_t513 + _t1305*_t178 - _t1306*_t50 + _t35*_t492 + _t363 - _t509;
  const double _t1308 = (0.1e1 / 0.4e1)*_t645;
  const double _t1311 = _t590*nb;
  const double _t1313 = _t648*nb;
  const double _t1314 = -_t481 + _t484;
  const double _t1315 = _t231*_t28;
  const double _t1323 = _t262*_t606;
  const double _t1324 = _t1297*_t262;
  const double _t1325 = _t260*_t506;
  const double _t1326 = _t106*_t204;
  const double _t1327 = -_t491 + _t494;
  const double _t1328 = (0.1e1 / 0.8e1)*_t106*_t238*_t33*_t44 - _t1325*_t20 - _t1326*_t517 - _t1327*_t50 + (0.1e1 / 0.8e1)*_t177*_t210*_t33*_t44 + (0.308e3 / 0.27e2)*_t308 + (0.1e1 / 0.8e1)*_t33*_t44*_t47*_t479 - _t510;
  const double _t1329 = (0.1e1 / 0.4e1)*_t216;
  const double _t1335 = -_t482 + _t486;
  const double _t1336 = _t149*_t44;
  const double _t1340 = (0.1e1 / 0.2e1)*_t645;
  const double _t1341 = _t28*_t532;
  const double _t1344 = _t251*_t532;
  const double _t1345 = _t251*_t558;
  const double _t1349 = _t1308*_t579 + _t1341*_t35 - _t1341*_t50 + _t247*_t568 + _t363;
  const double _t1355 = _t543 + _t551 - _t552;
  const double _t1356 = _t555 - _t557 + _t560;
  const double _t1358 = _t1329*_t571 - _t1355*_t50 + _t261*_t573 + _t363 + _t48*_t543 + _t567 - _t572 - _t576;
  const double _t704 = _t307*_t58;
  const double _t705 = _t704*nb;
  const double _t706 = (0.56e2 / 0.27e2)*_t313;
  const double _t707 = (0.7e1 / 0.54e2)*_t309;
  const double _t708 = _t254*_t58;
  const double _t709 = _t708*nb;
  const double _t710 = (0.4e1 / 0.3e1)*_t709;
  const double _t711 = _hc0[3]*_t623;
  const double _t712 = _t711*nb;
  const double _t714 = _hc0[2]*_t713;
  const double _t715 = _t714*nb;
  const double _t717 = _hc0[1]*_t716;
  const double _t718 = _t717*nb;
  const double _t719 = -_t710*na + (0.7e1 / 0.486e3)*_t712*na + (0.35e2 / 0.81e2)*_t715*na + (0.917e3 / 0.243e3)*_t718*na;
  const double _t720 = _t705 - _t706*nb - _t707*nb + _t719;
  const double _t721 = _t12*_t720;
  const double _t722 = _t153*_t317;
  const double _t723 = 0.8e1*_t722;
  const double _t724 = _t125*_t308;
  const double _t725 = (0.88e2 / 0.3e1)*_t724;
  const double _t729 = (0.3e1 / 0.2e1)*_t325;
  const double _t730 = (0.1e1 / 0.12e2)*_t340;
  const double _t731 = (0.1e1 / 0.27e2)*_t313;
  const double _t732 = _t347*_t731;
  const double _t733 = (0.1e1 / 0.72e2)*_t161;
  const double _t734 = _t150*_t733;
  const double _t735 = (0.1e1 / 0.432e3)*_t309;
  const double _t736 = _t347*_t735;
  const double _t737 = _t34*_t449;
  const double _t738 = _t446*_t731;
  const double _t739 = (0.1e1 / 0.48e2)*_t131*_t71;
  const double _t740 = _t339*_t739;
  const double _t741 = _t137*_t733;
  const double _t742 = _t446*_t735;
  const double _t743 = _t127*_t33;
  const double _t744 = (0.3e1 / 0.8e1)*_t743;
  const double _t745 = _t329*_t744;
  const double _t747 = _t452*_t746;
  const double _t752 = _t156*_t70;
  const double _t753 = _t329*_t752;
  const double _t755 = _t506*_t71;
  const double _t757 = _t33*_t731;
  const double _t758 = (0.1e1 / 0.144e3)*_t161;
  const double _t759 = _t33*_t735;
  const double _t760 = _t151*_t307;
  const double _t768 = _t70*_t758;
  const double _t782 = _t138*_t33;
  const double _t783 = _t746*_t782;
  const double _t786 = _t61*_t713;
  const double _t787 = (0.1232e4 / 0.27e2)*_t786;
  const double _t789 = (0.131e3 / 0.1944e4)*_t718;
  const double _t790 = _t446*_t789;
  const double _t791 = (0.5e1 / 0.648e3)*_t715;
  const double _t792 = _t446*_t791;
  const double _t793 = _t130*_t33;
  const double _t794 = (0.1e1 / 0.3888e4)*_t712;
  const double _t795 = _t446*_t794;
  const double _t796 = _t347*_t794;
  const double _t797 = _t347*_t791;
  const double _t799 = _t347*_t789;
  const double _t800 = _t11*_t787 + _t165*_t798 - 0.1e1 / 0.6e1*_t427*_t793 - _t452*_t788 - _t790*na - _t792*na - _t795*na + _t796*na + _t797*na + _t799*na;
  const double _t801 = -_t11*_t721 + _t11*_t723 - _t11*_t725 - _t135*_t754 + _t140*_t760 + _t226*_t766 + _t329*_t768 - _t34*(-_t108*_t687 + 0.4e1*_t115*_t88*_t99*gaa - _t117*_t686 + 0.2e1*_t27*_t303*_t88*gaa + (0.308e3 / 0.27e2)*_t27*_t662*_t81*gaa + (0.176e3 / 0.9e1)*_t273*_t99*gaa + (0.2e1 / 0.3e1)*_t28*_t694*gaa + 0.2e1*_t289*_t81*_t88*gaa - _t300*_t685 - _t302*_t679 - _t304*_t684 - _t305*_t688 + (0.2e1 / 0.3e1)*_t44*_t700*gbb - _t664*gaa - _t667*gaa - _t669*gaa - _t670*gaa - _t702*_t82 - _t703*_t85) - _t461*_t757 - _t461*_t759 + _t489*_t781 + _t70*_t783 - _t726*nb - _t728*nb - _t729*nb - _t730*nb - _t732*nb - _t734*nb - _t736*nb + _t737*nb + _t738*nb + _t740*nb + _t741*nb + _t742*nb + _t745*nb + _t747*nb + _t748*nb - 0.54e2 / 0.5e1*_t751 - 0.3e1 / 0.4e1*_t753 - _t755*_t756 - _t756*_t758 + _t757*_t767 + _t759*_t767 + _t784*_t785 + _t800;
  const double _t802 = _t184*_t185*_t358;
  const double _t805 = _t54*nb;
  const double _t806 = 0.3e1*_t805;
  const double _t808 = _t392*_t807;
  const double _t809 = _t396*_t807;
  const double _t810 = (0.1e1 / 0.3e1)*_t401;
  const double _t811 = (0.1e1 / 0.3e1)*_hc1[2];
  const double _t812 = _t404*_t811;
  const double _t813 = (0.2e1 / 0.3e1)*_t407;
  const double _t815 = (0.70e2 / 0.3e1)*_t416;
  const double _t835 = _t384*_t834;
  const double _t837 = _t605*_t836;
  const double _t838 = _t609*_t836;
  const double _t839 = _t254*_t400;
  const double _t840 = _t70*_t839;
  const double _t841 = _hc2[0]*_t811;
  const double _t843 = (0.2e1 / 0.3e1)*_t406;
  const double _t844 = _t181*_t415;
  const double _t845 = _t70*_t844;
  const double _t846 = (0.4e1 / 0.3e1)*_t169;
  const double _t847 = _hc1[1]*_t613;
  const double _t848 = _t12*_t847;
  const double _t849 = _t52*_t614;
  const double _t850 = _t169*_t849;
  const double _t853 = _t57*_t86;
  const double _t854 = _hc1[3]*_t307;
  const double _t855 = (0.1e1 / 0.27e2)*_t854;
  const double _t856 = _hc1[2]*_t153;
  const double _t857 = (0.4e1 / 0.9e1)*_t856;
  const double _t869 = _t423*_t868;
  const double _t882 = -0.910e3 / 0.27e2*_hc1[0]*_hc2[0]*_t51*_t716*na*nb - 0.322e3 / 0.27e2*_hc1[0]*_hc2[1]*_t51*_t713*na*nb - 0.11e2 / 0.9e1*_hc1[0]*_hc2[2]*_t51*_t623*na*nb - 0.1e1 / 0.27e2*_hc1[0]*_hc2[3]*_t51*_t621*na*nb - 0.56e2 / 0.27e2*_hc1[0]*_t122*_t192*_t194*_t86*params->m2*params->omega - 0.8e1 / 0.27e2*_hc1[0]*_t192*_t194*_t308*_t86*_t865*_t866 - 0.322e3 / 0.27e2*_hc1[1]*_hc2[0]*_t51*_t713*na*nb - 0.22e2 / 0.9e1*_hc1[1]*_hc2[1]*_t51*_t623*na*nb - 0.1e1 / 0.9e1*_hc1[1]*_hc2[2]*_t51*_t621*na*nb - 0.16e2 / 0.9e1*_hc1[1]*_t153*_t192*_t194*_t86*params->m2*params->omega - 0.11e2 / 0.9e1*_hc1[2]*_hc2[0]*_t51*_t623*na*nb - 0.1e1 / 0.9e1*_hc1[2]*_hc2[1]*_t51*_t621*na*nb - 0.2e1 / 0.9e1*_hc1[2]*_t192*_t194*_t307*_t86*params->m2*params->omega - 0.1e1 / 0.27e2*_hc1[3]*_hc2[0]*_t51*_t621*na*nb + _t185*_t858*_t86 - 0.160e3 / 0.9e1*_t188*_t192*_t195*_t713*na*nb*params->d*params->m1*params->omega - 0.496e3 / 0.27e2*_t192*_t195*_t419*_t428*_t5*_t623*na*nb - 0.96e2*_t254*_t5*_t7*na*nb - 0.80e2 / 0.9e1*_t409*_t410*_t7*_t713*na*nb + _t420*_t869 + _t425*_t867*_t870 + (0.8e1 / 0.9e1)*_t7*_t859*_t862 + _t853*_t855 + _t853*_t857 + (0.16e2 / 0.9e1)*_t859*_t879 + (0.1048e4 / 0.27e2)*_t863*_t864 + (0.2096e4 / 0.27e2)*_t864*_t877 + (0.32e2 / 0.27e2)*_t872*_t876 + (0.16e2 / 0.9e1)*_t880*_t881;
  const double _t883 = params->a*(0.14e2*_hc1[0]*_hc2[0]*_t122*_t181*nb + 0.7e1*_hc1[0]*_hc2[0]*_t122*_t383*na*nb + 0.2e1*_hc1[0]*_hc2[1]*_t153*_t181*nb + _hc1[0]*_hc2[1]*_t153*_t383*na*nb + (0.4e1 / 0.3e1)*_hc1[0]*_t118*_t169*_t192*_t194*_t418*_t419 + 0.2e1*_hc1[0]*_t184*_t192*_t194*_t358*params->m2*params->omega + _hc1[0]*_t57*_t801 + 0.2e1*_hc1[1]*_hc2[0]*_t153*_t181*nb + _hc1[1]*_hc2[0]*_t153*_t383*na*nb + (0.4e1 / 0.3e1)*_hc1[1]*_t169*_t52*_t57 + (0.1e1 / 0.3e1)*_hc1[2]*_t12*_t169*_t57 - 0.1e1 / 0.3e1*_t181*_t840 + (0.64e2 / 0.3e1)*_t188*_t312*_t7*nb*params->d + (0.128e3 / 0.3e1)*_t192*_t195*_t312*_t5*nb*params->m1*params->omega - _t383*_t806 - _t386*_t436 - _t386*_t852 - _t802 - _t804*nb - _t808*nb - _t809*nb - _t810*nb - _t812*nb - _t813*nb - _t814*nb - _t815*nb - _t835*nb - _t837*nb - _t838*nb - _t841*_t842 - _t842*_t843 - 0.70e2 / 0.3e1*_t845 - _t846*_t848 - 0.8e1 / 0.3e1*_t850 - _t882);
  const double _t884 = 0.2e1*_t520;
  const double _t921 = (0.112e3 / 0.81e2)*_t313;
  const double _t922 = (0.7e1 / 0.81e2)*_t309;
  const double _t923 = _t704*na;
  const double _t924 = (0.7e1 / 0.27e2)*_t123 - _t306 + _t719;
  const double _t925 = -_t311 - _t315 + (0.2e1 / 0.3e1)*_t705 - _t921*nb - _t922*nb + (0.1e1 / 0.3e1)*_t923 + _t924;
  const double _t926 = _t12*_t925;
  const double _t927 = (0.176e3 / 0.9e1)*_t724;
  const double _t928 = _t221*_t308;
  const double _t929 = (0.88e2 / 0.9e1)*_t928;
  const double _t930 = (0.8e1 / 0.3e1)*_t722;
  const double _t938 = _t127*_t380;
  const double _t939 = _t496*_t938;
  const double _t940 = (0.1e1 / 0.12e2)*_t450;
  const double _t941 = _t71*_t931;
  const double _t942 = _t487*_t941;
  const double _t943 = _t321*nb;
  const double _t944 = (0.3e1 / 0.2e1)*_t453;
  const double _t949 = _t313*_t33;
  const double _t950 = (0.2e1 / 0.81e2)*_t949;
  const double _t951 = _t464*_t596;
  const double _t952 = (0.1e1 / 0.81e2)*_t949;
  const double _t954 = _t309*_t33;
  const double _t955 = (0.1e1 / 0.648e3)*_t954;
  const double _t956 = (0.1e1 / 0.1296e4)*_t954;
  const double _t962 = _t70*_t760;
  const double _t979 = _t750*_t782;
  const double _t981 = _t307*_t78;
  const double _t982 = _t70*_t981;
  const double _t983 = (0.16e2 / 0.3e1)*_t153*_t444;
  const double _t984 = _t321*na;
  const double _t986 = _t156*_t496;
  const double _t987 = (0.1e1 / 0.36e2)*_t596;
  const double _t988 = _t70*_t987;
  const double _t989 = _t11*_t983 + _t137*_t984 + (0.12e2 / 0.5e1)*_t166 - _t232*_t943 - _t319 - _t320 + _t321*_t467 + _t321*_t49 - _t322 - _t326*na - _t341*na - _t342*na + (0.12e2 / 0.5e1)*_t457*_t480*_t70 - _t487*_t563 - _t487*_t988 + _t496*_t563 - _t550*nb - _t562*nb - 0.1e1 / 0.2e1*_t70*_t986 + _t800 + _t945*na + _t985*nb;
  const double _t990 = -_t11*_t926 - _t11*_t927 - _t11*_t929 + _t11*_t930 + (0.1e1 / 0.4e1)*_t131*_t138 - _t135*_t948 + _t137*_t943 + _t151*_t931 + _t226*_t960 + _t233*_t965 + _t268*_t339 - _t324 - _t326*nb + _t329*_t462 + _t329*_t630 - _t339*_t462 - _t339*_t951 - _t34*((0.4e1 / 0.3e1)*_t106*_t111*_t204*gbb + (0.4e1 / 0.3e1)*_t115*_t213*_t88*gaa - _t115*_t892 - _t117*_t893 + (0.2e1 / 0.3e1)*_t204*_t296*_t84*gbb + (0.2e1 / 0.3e1)*_t204*_t301*_t43*gbb + (0.176e3 / 0.27e2)*_t213*_t273*gaa + (0.4e1 / 0.3e1)*_t214*_t88*_t99*gaa - _t215*_t300 - _t220*_t305 + (0.4e1 / 0.3e1)*_t27*_t502*_t88*gaa + (0.2e1 / 0.3e1)*_t28*_t912*gaa - _t297*_t502 - _t298*_t495 - _t301*_t577 - _t302*_t901 - _t303*_t578 - _t304*_t908 + (0.2e1 / 0.3e1)*_t44*_t916*gbb + (0.4e1 / 0.3e1)*_t474*_t81*_t88*gaa - _t82*_t918 - _t85*_t920 - _t885*gaa - _t886*_t888 - _t889*gbb - _t891*gaa) - _t341*nb - _t342*nb - _t343*_t455 - _t348*_t934 - _t348*_t935 - _t351*_t936 - _t351*_t937 - _t355*na + _t447*_t934 + _t447*_t935 + _t448*_t936 + _t448*_t937 + _t451*na + _t454*na + _t459*_t784 - _t461*_t950 - _t461*_t955 + _t489*_t978 - 0.36e2 / 0.5e1*_t751 - 0.1e1 / 0.4e1*_t753 + _t767*_t950 + _t767*_t955 - _t932*nb - _t933*nb + _t939*nb + _t940*nb + _t942*nb + _t944*nb + _t945*nb - 0.18e2 / 0.5e1*_t947 - _t952*_t953 + _t952*_t966 - _t953*_t956 + _t956*_t966 + _t961*_t962 + (0.3e1 / 0.2e1)*_t979 + (0.3e1 / 0.4e1)*_t980*_t982 + _t989;
  const double _t992 = _t518*_t54;
  const double _t994 = (0.2e1 / 0.9e1)*_t401;
  const double _t995 = (0.2e1 / 0.9e1)*_hc1[2];
  const double _t996 = _t404*_t995;
  const double _t997 = (0.4e1 / 0.9e1)*_t407;
  const double _t999 = (0.140e3 / 0.9e1)*_t416;
  const double _t1021 = _t391*nb;
  const double _t1023 = _t395*nb;
  const double _t1026 = _t242*_t400;
  const double _t1027 = _t1026*_t427;
  const double _t1028 = _hc2[0]*_t403;
  const double _t1030 = _t181*_t840;
  const double _t1031 = (0.2e1 / 0.9e1)*_t406;
  const double _t1032 = _hc2[0]*_t995;
  const double _t1033 = (0.4e1 / 0.9e1)*_t406;
  const double _t1034 = _t242*_t415;
  const double _t1035 = _t1034*_t70;
  const double _t1036 = _t424*_t613;
  const double _t1037 = _t426*_t614;
  const double _t1038 = (0.8e1 / 0.9e1)*_t169;
  const double _t1043 = -0.14e2 / 0.3e1*_hc1[0]*_hc2[0]*_t122*_t181*na - 0.14e2 / 0.3e1*_hc1[0]*_hc2[0]*_t122*_t242*nb - 0.14e2 / 0.3e1*_hc1[0]*_hc2[0]*_t122*_t51 - 0.14e2 / 0.3e1*_hc1[0]*_hc2[0]*_t122*_t518*na*nb - 0.2e1 / 0.3e1*_hc1[0]*_hc2[1]*_t153*_t181*na - 0.2e1 / 0.3e1*_hc1[0]*_hc2[1]*_t153*_t242*nb - 0.2e1 / 0.3e1*_hc1[0]*_hc2[1]*_t153*_t51 - 0.2e1 / 0.3e1*_hc1[0]*_hc2[1]*_t153*_t518*na*nb - 0.4e1 / 0.3e1*_hc1[0]*_t184*_t192*_t194*_t503*params->m2*params->omega - 0.2e1 / 0.3e1*_hc1[1]*_hc2[0]*_t153*_t181*na - 0.2e1 / 0.3e1*_hc1[1]*_hc2[0]*_t153*_t242*nb - 0.2e1 / 0.3e1*_hc1[1]*_hc2[0]*_t153*_t51 - 0.2e1 / 0.3e1*_hc1[1]*_hc2[0]*_t153*_t518*na*nb - 0.16e2*_t118*_t5*_t7 + _t359*_t503 + _t362 + _t583 + _t882;
  const double _t1044 = (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t181*nb + (0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t383*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t181*nb + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t383*na*nb + (0.8e1 / 0.9e1)*_hc1[0]*_t118*_t169*_t192*_t194*_t418*_t419 + (0.4e1 / 0.9e1)*_hc1[0]*_t118*_t192*_t194*_t234*_t418*_t419 + (0.2e1 / 0.3e1)*_hc1[0]*_t184*_t192*_t194*_t358*params->m2*params->omega + _hc1[0]*_t57*_t990 + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t181*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t383*na*nb + (0.8e1 / 0.9e1)*_hc1[1]*_t169*_t52*_t57 + (0.4e1 / 0.9e1)*_hc1[1]*_t234*_t52*_t57 + (0.2e1 / 0.9e1)*_hc1[2]*_t12*_t169*_t57 + (0.1e1 / 0.9e1)*_hc1[2]*_t12*_t234*_t57 - _t1020*_t519 - _t1021*_t1022 - _t1022*_t1023 - _t1025*_t605 - _t1025*_t609 - 0.1e1 / 0.9e1*_t1027 - _t1028*_t1029 - _t1029*_t1031 - 0.2e1 / 0.9e1*_t1030 - _t1032*_t842 - _t1033*_t842 - 0.70e2 / 0.9e1*_t1035 - _t1036*_t234 - _t1037*_t234 - _t1038*_t848 - _t1039*_t432 - _t1040*_t1041 - _t1042*nb - _t1043 - 0.2e1*_t182 + (0.64e2 / 0.9e1)*_t188*_t312*_t7*na*params->d + (0.128e3 / 0.9e1)*_t188*_t312*_t7*nb*params->d + (0.128e3 / 0.9e1)*_t192*_t195*_t312*_t5*na*params->m1*params->omega + (0.256e3 / 0.9e1)*_t192*_t195*_t312*_t5*nb*params->m1*params->omega - _t360*_t992 - _t385 - _t389 - _t393*_t993 - _t394 - _t397*_t993 - _t398 - _t402*na - _t405*na - _t408*na - _t414*na - _t417*na - _t437*na - 0.1e1 / 0.3e1*_t802 - 0.140e3 / 0.9e1*_t845 - 0.16e2 / 0.9e1*_t850 - _t991*nb - _t994*nb - _t996*nb - _t997*nb - _t998*nb - _t999*nb;
  const double _t1071 = -_t310*nb - _t314*nb + (0.1e1 / 0.3e1)*_t705 - _t921*na - _t922*na + (0.2e1 / 0.3e1)*_t923 + _t924;
  const double _t1072 = _t1071*_t12;
  const double _t1073 = (0.176e3 / 0.9e1)*_t928;
  const double _t1074 = (0.88e2 / 0.9e1)*_t724;
  const double _t1075 = _t153*_t547;
  const double _t1076 = (0.8e1 / 0.3e1)*_t1075;
  const double _t1082 = _t553*_t752;
  const double _t1097 = -_t1072*_t11 - _t1073*_t11 - _t1074*_t11 + _t1076*_t11 - _t1077*_t348 + _t1077*_t447 - _t1078*_t348 + _t1078*_t447 - _t1079*_t351 + _t1079*_t448 - _t1080*_t351 + _t1080*_t448 - _t1081*_t135 - 0.1e1 / 0.4e1*_t1082 + _t1086*_t226 + _t1087*_t962 + _t1095*_t489 + _t1096*_t459 + _t225*_t938 + _t225*_t984 - _t232*_t984 + _t233*_t750*_t961 + _t233*_t931 - _t34*(-_t1047*gbb - _t1048*_t514 - _t1049*gaa - _t1051*gbb - _t1057*_t302 + (0.4e1 / 0.3e1)*_t106*_t204*_t219*gbb + (0.176e3 / 0.27e2)*_t106*_t521*gbb - _t1062*_t304 + (0.2e1 / 0.3e1)*_t1064*_t28*gaa + (0.2e1 / 0.3e1)*_t1066*_t44*gbb - _t1068*_t82 - _t1070*_t85 - _t108*_t541 + (0.4e1 / 0.3e1)*_t111*_t204*_t210*gbb - _t112*_t544 - _t116*_t542 - _t117*_t546 + (0.4e1 / 0.3e1)*_t204*_t43*_t501*gbb + (0.4e1 / 0.3e1)*_t204*_t479*_t84*gbb + (0.4e1 / 0.3e1)*_t213*_t214*_t88*gaa - _t214*_t892 - _t217*_t893 + (0.2e1 / 0.3e1)*_t27*_t540*_t88*gaa - _t495*_t539 - _t502*_t538 + (0.2e1 / 0.3e1)*_t532*_t81*_t88*gaa) - _t355*nb + _t451*nb + _t454*nb - _t456*_t564 - _t461*_t952 - _t461*_t956 + _t462*_t553 - _t462*_t561 - _t549 - _t550*na + _t553*_t646 + _t561*_t589 - _t561*_t951 - _t562*na - 0.18e2 / 0.5e1*_t751 + _t767*_t952 + _t767*_t956 - _t932*na - _t933*na + _t939*na + _t940*na + _t942*na + _t944*na - 0.36e2 / 0.5e1*_t947 - _t950*_t953 + _t950*_t966 - _t953*_t955 + _t955*_t966 + (0.3e1 / 0.4e1)*_t979 + (0.3e1 / 0.2e1)*_t980*_t982 + _t985*na + _t989;
  const double _t1098 = _t186*_t565;
  const double _t1117 = (0.8e1 / 0.9e1)*_t234;
  const double _t1118 = _t234*_t849;
  const double _t1119 = (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t242*na + (0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t580*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t242*na + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t580*na*nb + _hc1[0]*_t1097*_t57 + (0.4e1 / 0.9e1)*_hc1[0]*_t118*_t169*_t192*_t194*_t418*_t419 + (0.8e1 / 0.9e1)*_hc1[0]*_t118*_t192*_t194*_t234*_t418*_t419 + (0.2e1 / 0.3e1)*_hc1[0]*_t184*_t192*_t194*_t565*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t242*na + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t580*na*nb + (0.4e1 / 0.9e1)*_hc1[1]*_t169*_t52*_t57 + (0.8e1 / 0.9e1)*_hc1[1]*_t234*_t52*_t57 + (0.1e1 / 0.9e1)*_hc1[2]*_t12*_t169*_t57 + (0.2e1 / 0.9e1)*_hc1[2]*_t12*_t234*_t57 - _t1021*_t1114 - _t1023*_t1114 - 0.2e1 / 0.9e1*_t1027 - _t1028*_t842 - _t1029*_t1032 - _t1029*_t1033 - 0.1e1 / 0.9e1*_t1030 - _t1031*_t842 - 0.140e3 / 0.9e1*_t1035 - _t1036*_t169 - _t1037*_t169 - _t1039*_t1041 - _t1040*_t432 - _t1042*na - _t1043 - 0.1e1 / 0.3e1*_t1098 - _t1099*_t392*na - _t1099*_t396*na - _t1113*_t519 - _t1116*_t605 - _t1116*_t609 - _t1117*_t848 - 0.16e2 / 0.9e1*_t1118 + (0.128e3 / 0.9e1)*_t188*_t312*_t7*na*params->d + (0.64e2 / 0.9e1)*_t188*_t312*_t7*nb*params->d + (0.256e3 / 0.9e1)*_t192*_t195*_t312*_t5*na*params->m1*params->omega + (0.128e3 / 0.9e1)*_t192*_t195*_t312*_t5*nb*params->m1*params->omega - 0.2e1*_t243 - _t360*_t393 - _t360*_t397 - _t388*nb - _t390*_t992 - _t402*nb - _t405*nb - _t408*nb - _t414*nb - _t417*nb - _t437*nb - _t580*_t805 - 0.70e2 / 0.9e1*_t845 - _t991*na - _t994*na - _t996*na - _t997*na - _t998*na - _t999*na;
  const double _t1151 = -_t706*na - _t707*na + _t719 + _t923;
  const double _t1152 = _t1151*_t12;
  const double _t1153 = 0.8e1*_t1075;
  const double _t1154 = (0.88e2 / 0.3e1)*_t928;
  const double _t1156 = (0.3e1 / 0.2e1)*_t469;
  const double _t1157 = (0.1e1 / 0.12e2)*_t466;
  const double _t1158 = _t232*_t733;
  const double _t1159 = _t561*_t739;
  const double _t1160 = _t225*_t733;
  const double _t1161 = _t553*_t744;
  const double _t1164 = _t70*_t755;
  const double _t1180 = _t746*_t78;
  const double _t1181 = -0.3e1 / 0.4e1*_t1082 + _t1096*_t785 - _t11*_t1152 + _t11*_t1153 - _t11*_t1154 - _t1155*na - _t1156*na - _t1157*na - _t1158*na + _t1159*na + _t1160*na + _t1161*na + _t1162*na - _t1163*_t135 - _t1164*_t561 + _t1170*_t226 + _t1179*_t489 + _t1180*_t70*_t980 + _t140*_t233*_t307 - _t34*((0.308e3 / 0.27e2)*_t1120*_t43*_t84*gbb - _t1122*gbb - _t1125*gbb - _t1127*gbb - _t1128*gbb - _t1133*_t304 - _t1137*_t302 - _t1138*_t542 - _t1139*_t217 - _t1140*_t218 - _t1141*_t544 + (0.2e1 / 0.3e1)*_t1144*_t28*gaa + (0.2e1 / 0.3e1)*_t1147*_t44*gbb - _t1149*_t85 - _t1150*_t82 + 0.4e1*_t204*_t210*_t219*gbb + 0.2e1*_t204*_t43*_t545*gbb + 0.2e1*_t204*_t537*_t84*gbb + (0.176e3 / 0.9e1)*_t210*_t521*gbb) + _t553*_t768 - _t561*_t768 - _t726*na - _t732*na - _t736*na + _t737*na + _t738*na + _t742*na + _t747*na - _t757*_t953 + _t757*_t966 - _t759*_t953 + _t759*_t966 + _t800 - 0.54e2 / 0.5e1*_t947;
  const double _t1182 = 0.3e1*_t384;
  const double _t1200 = _t605*nb;
  const double _t1201 = _t609*nb;
  const double _t1202 = (0.4e1 / 0.3e1)*_t234;
  const double _t1205 = params->a*(0.14e2*_hc1[0]*_hc2[0]*_t122*_t242*na + 0.7e1*_hc1[0]*_hc2[0]*_t122*_t580*na*nb + 0.2e1*_hc1[0]*_hc2[1]*_t153*_t242*na + _hc1[0]*_hc2[1]*_t153*_t580*na*nb + (0.4e1 / 0.3e1)*_hc1[0]*_t118*_t192*_t194*_t234*_t418*_t419 + _hc1[0]*_t1181*_t57 + 0.2e1*_hc1[0]*_t184*_t192*_t194*_t565*params->m2*params->omega + 0.2e1*_hc1[1]*_hc2[0]*_t153*_t242*na + _hc1[1]*_hc2[0]*_t153*_t580*na*nb + (0.4e1 / 0.3e1)*_hc1[1]*_t234*_t52*_t57 + (0.1e1 / 0.3e1)*_hc1[2]*_t12*_t234*_t57 - 0.1e1 / 0.3e1*_t1027 - _t1029*_t841 - _t1029*_t843 - 0.70e2 / 0.3e1*_t1035 - _t1039*_t430*_t582 - _t1098 - 0.8e1 / 0.3e1*_t1118 - _t1182*_t580 - _t1198*_t519 - _t1199*_t1200 - _t1199*_t1201 - _t1202*_t848 - _t1204*na + (0.64e2 / 0.3e1)*_t188*_t312*_t7*na*params->d + (0.128e3 / 0.3e1)*_t192*_t195*_t312*_t5*na*params->m1*params->omega - _t804*na - _t808*na - _t809*na - _t810*na - _t812*na - _t813*na - _t814*na - _t815*na - _t882);
  const double _t1207 = _t586*_t938;
  const double _t1208 = _t588*_t941;
  const double _t1209 = _t586*_t752;
  const double _t1210 = (0.1e1 / 0.2e1)*_t156;
  const double _t1211 = _t1210*_t246;
  const double _t1212 = _t590*_t987;
  const double _t1215 = -_t345;
  const double _t1216 = _t1215 - _t318 + (0.16e2 / 0.3e1)*_t442;
  const double _t1217 = _t1078*_t949;
  const double _t1218 = _t1080*_t954;
  const double _t1219 = _t595*_t71;
  const double _t1222 = _t592*_t78;
  const double _t1225 = -_t1217*_t592 + _t1217*_t595 - _t1218*_t592 + _t1218*_t595 + _t1219*_t1221 + _t1222*_t1224;
  const double _t1226 = _t1207*nb + _t1208*nb - 0.1e1 / 0.2e1*_t1209 - _t1211*nb - _t1212*nb + _t1213*_t226 + _t1214*_t489 + _t1216 + _t1225 + _t246*_t943 - _t34*(-_t115*_t1206 + (0.4e1 / 0.3e1)*_t115*_t27*_t88 + (0.176e3 / 0.27e2)*_t27*_t273 - _t276 - _t278 + (0.2e1 / 0.3e1)*_t28*_t289 - _t299*_t82 - _t303*_t585 + (0.4e1 / 0.3e1)*_t81*_t88*_t99) + _t563*_t586 - _t563*_t588 - _t588*_t988 - _t590*_t943;
  const double _t1227 = _t360*_t54;
  const double _t1229 = _t1228*_t384;
  const double _t1232 = _t1021*_t1231;
  const double _t1233 = _t1023*_t1231;
  const double _t1234 = (0.1e1 / 0.9e1)*_t840;
  const double _t1235 = _t1234*_t248;
  const double _t1237 = _t1028*_t1236;
  const double _t1238 = _t1031*_t1236;
  const double _t1239 = _t248*_t415;
  const double _t1241 = _t1239*_t1240;
  const double _t1242 = _t1036*_t252;
  const double _t1243 = _t1037*_t252;
  const double _t1244 = -0.4e1 / 0.9e1*_hc1[0]*_t118*_t192*_t194*_t252*_t418*_t419 - 0.4e1 / 0.9e1*_hc1[1]*_t252*_t52*_t57 - 0.1e1 / 0.9e1*_hc1[2]*_t12*_t252*_t57 + _t1232 + _t1233 + _t1235 + _t1237 + _t1238 + _t1241 + _t1242 + _t1243;
  const double _t1245 = params->a*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t248*nb + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t603*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t248*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t603*na*nb + _hc1[0]*_t1226*_t57 + (0.4e1 / 0.3e1)*_hc1[0]*_t184*_t192*_t194*_t602*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t248*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t603*na*nb - _t1227*_t603 - _t1229*nb - _t1244 - _t359*_t602);
  const double _t1246 = (0.176e3 / 0.9e1)*_t344;
  const double _t1247 = -_t1246 + (0.32e2 / 0.3e1)*_t125*_t153 - 0.2e1*_t318;
  const double _t1248 = _t57*_t61;
  const double _t1255 = _hc1[2]*_hc2[0];
  const double _t1259 = _hc1[0]*_t194;
  const double _t1260 = _t1259*_t867;
  const double _t1261 = -0.16e2 / 0.9e1*_hc1[0]*_t192*_t194*_t254*_t61*params->m2*params->omega - 0.8e1 / 0.9e1*_hc1[1]*_t192*_t194*_t61*_t716*params->m2*params->omega + _t1248*_t716*_t995 + _t1249*_t620 + 0.70e2*_t1251*_t53 + (0.14e2 / 0.27e2)*_t1253*_t406 + _t1254*_t1255 + _t1254*_t400 + _t1258*_t605 + _t1258*_t609 + (0.8e1 / 0.9e1)*_t1260*_t786;
  const double _t1262 = params->a*((0.70e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t623*nb + (0.14e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t621*nb + _hc1[0]*_t1247*_t57 + (0.4e1 / 0.3e1)*_hc1[0]*_t184*_t192*_t194*_t619*params->m2*params->omega + (0.14e2 / 0.9e1)*_hc1[1]*_hc2[0]*_t621*nb - _t1261 - _t359*_t619);
  const double _t1264 = _t1210*na;
  const double _t1265 = _t987*na;
  const double _t1268 = _t935*_t949;
  const double _t1269 = _t937*_t954;
  const double _t1270 = _t266*_t71;
  const double _t1273 = _t1271*_t78;
  const double _t1275 = _t1268*_t266 - _t1268*_t269 + _t1269*_t266 - _t1269*_t269 + _t1270*_t1272 + _t1273*_t1274;
  const double _t1276 = _t1216 - _t1264*_t631 - _t1265*_t632 + _t1266*_t630 + _t1267*_t268 + _t1275 - _t266*_t321 + _t269*_t321 - _t34*(-_t1263*_t85 + (0.2e1 / 0.3e1)*_t296*_t44 - _t298*_t629 - _t301*_t628) + _t631*_t938 + _t631*_t984 + _t632*_t941 - _t632*_t984 - 0.1e1 / 0.2e1*_t633 - 0.1e1 / 0.36e2*_t635;
  const double _t1278 = _t1277*_t384;
  const double _t1281 = _t1021*_t1280;
  const double _t1282 = _t1023*_t1280;
  const double _t1283 = _t1234*_t262;
  const double _t1285 = _t1028*_t1284;
  const double _t1286 = _t1031*_t1284;
  const double _t1287 = _t262*_t415;
  const double _t1288 = _t1240*_t1287;
  const double _t1289 = _t1036*_t271;
  const double _t1290 = _t1037*_t271;
  const double _t1291 = -0.4e1 / 0.9e1*_hc1[0]*_t118*_t192*_t194*_t271*_t418*_t419 - 0.4e1 / 0.9e1*_hc1[1]*_t271*_t52*_t57 - 0.1e1 / 0.9e1*_hc1[2]*_t12*_t271*_t57 + _t1281 + _t1282 + _t1283 + _t1285 + _t1286 + _t1288 + _t1289 + _t1290;
  const double _t1292 = params->a*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t262*nb + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t641*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t262*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t641*na*nb + _hc1[0]*_t1276*_t57 + (0.4e1 / 0.3e1)*_hc1[0]*_t184*_t192*_t194*_t640*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t262*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t641*na*nb - _t1227*_t641 - _t1278*nb - _t1291 - _t359*_t640);
  const double _t1293 = _t611*na;
  const double _t1294 = _t611*nb;
  const double _t1296 = _t153*_t391;
  const double _t1299 = _t153*_t395;
  const double _t1300 = (0.4e1 / 0.9e1)*_t185*_t52;
  const double _t1301 = _t12*_t403*_t57;
  const double _t1302 = (0.4e1 / 0.9e1)*_t118*_t1260;
  const double _t1309 = _t156*nb;
  const double _t1310 = (0.1e1 / 0.4e1)*_t1309;
  const double _t1312 = (0.1e1 / 0.72e2)*_t596;
  const double _t1316 = _t162*nb;
  const double _t1317 = _t1215 + _t1225;
  const double _t1318 = _t441 + _t443 - _t445;
  const double _t1319 = -0.1e1 / 0.4e1*_t1209 + _t1306*_t226 - _t1309*_t585 - _t1310*_t647 - _t1311*_t1312 - _t1311*_t162 - _t1312*_t1313 - _t1313*_t162 + _t1314*_t489 + _t1315*_t589 + _t1316*_t246 + _t1316*_t647 + _t1317 + _t1318 + _t268*_t588 - _t34*(-_t107*_t215 - _t115*_t1308 + (0.2e1 / 0.3e1)*_t213*_t81*_t88 + (0.2e1 / 0.3e1)*_t214*_t27*_t88 + (0.2e1 / 0.3e1)*_t28*_t474 - _t492*_t82 - _t498 - _t502*_t585) + _t462*_t586 - _t462*_t588 + _t488*_t590 + _t586*_t630 + _t587 - _t588*_t951 - _t594 - _t598 - _t599 + _t600 + _t645*_t646;
  const double _t1320 = -_t1232 - _t1233 - _t1235 - _t1237 - _t1238 - _t1241 - _t1242 - _t1243 + _t1293*_t248 + _t1294*_t248 + _t1295*_t605 + _t1295*_t609 + _t1296*_t1298 + _t1298*_t1299 + _t1300*_t252 + _t1301*_t252 + _t1302*_t252 - _t1307*_t519 + _t1319*_t258 - _t187*_t602 - _t187*_t650 - _t249 + _t602*_t615 + _t603*_t608 + _t603*_t610 + _t603*_t612 - _t604 + _t608*_t651 + _t610*_t651 + _t612*_t651 + _t615*_t650 - _t651*_t805;
  const double _t1321 = -_t1246 + (0.16e2 / 0.3e1)*_t125*_t153 + (0.16e2 / 0.3e1)*_t153*_t221 - 0.2e1*_t445;
  const double _t1322 = (0.35e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t623*na + (0.35e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t623*nb + (0.7e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t621*na + (0.7e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t621*nb + _hc1[0]*_t1321*_t57 + (0.2e1 / 0.3e1)*_hc1[0]*_t184*_t192*_t194*_t619*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc1[0]*_t184*_t192*_t194*_t653*params->m2*params->omega + (0.7e1 / 0.9e1)*_hc1[1]*_hc2[0]*_t621*na + (0.7e1 / 0.9e1)*_hc1[1]*_hc2[0]*_t621*nb - _t1261 - _t187*_t619 - _t187*_t653 - _t256;
  const double _t1330 = _t655*_t752;
  const double _t1331 = _t156*na;
  const double _t1332 = (0.1e1 / 0.4e1)*_t1331;
  const double _t1333 = _t1312*na;
  const double _t1334 = _t162*na;
  const double _t1337 = _t1215 + _t1275;
  const double _t1338 = _t1318 + _t1327*_t226 - 0.1e1 / 0.4e1*_t1330 - _t1331*_t628 - _t1332*_t631 - _t1333*_t632 - _t1333*_t658 + _t1334*_t260 + _t1334*_t631 - _t1334*_t632 - _t1334*_t658 + _t1335*_t489 + _t1336*_t268 + _t1337 - _t34*((0.2e1 / 0.3e1)*_t106*_t204*_t84 - _t111*_t1329 + (0.2e1 / 0.3e1)*_t111*_t204*_t43 - _t220*_t629 + (0.2e1 / 0.3e1)*_t44*_t479 - _t494*_t85 - _t500 - _t501*_t628) + _t462*_t655 - _t462*_t657 + _t488*_t658 + _t589*_t657 + _t629*_t630 - _t634 - _t636 - _t637 + _t638 + _t646*_t655 + _t656 - _t657*_t951;
  const double _t1339 = -_t1281 - _t1282 - _t1283 - _t1285 - _t1286 - _t1288 - _t1289 - _t1290 + _t1293*_t262 + _t1294*_t262 + _t1296*_t1324 + _t1299*_t1324 + _t1300*_t271 + _t1301*_t271 + _t1302*_t271 + _t1323*_t605 + _t1323*_t609 - _t1328*_t519 + _t1338*_t258 - _t187*_t640 - _t187*_t659 - _t263 + _t608*_t641 + _t608*_t660 + _t610*_t641 + _t610*_t660 + _t612*_t641 + _t612*_t660 + _t615*_t640 + _t615*_t659 - _t642 - _t660*_t805;
  const double _t1342 = _t1210*nb;
  const double _t1343 = _t987*nb;
  const double _t1346 = (0.16e2 / 0.3e1)*_t440 - _t548;
  const double _t1347 = _t1317 - _t1342*_t647 - _t1343*_t648 + _t1344*_t646 + _t1345*_t589 + _t1346 + _t321*_t592 - _t321*_t595 - _t34*(-_t1340*_t214 - _t1341*_t82 + (0.2e1 / 0.3e1)*_t28*_t532 - _t540*_t585) - 0.1e1 / 0.2e1*_t593 - 0.1e1 / 0.36e2*_t597 + _t647*_t938 + _t647*_t943 + _t648*_t941 - _t648*_t943;
  const double _t1348 = _t390*_t54;
  const double _t1350 = params->a*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t248*na + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t651*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t248*na + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t651*na*nb + _hc1[0]*_t1347*_t57 + (0.4e1 / 0.3e1)*_hc1[0]*_t184*_t192*_t194*_t650*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t248*na + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t651*na*nb - _t1244 - _t1348*_t651 - _t1349*_t519 - _t359*_t650);
  const double _t1351 = -_t1246 + (0.32e2 / 0.3e1)*_t153*_t221 - 0.2e1*_t548;
  const double _t1352 = params->a*((0.70e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t623*na + (0.14e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t621*na + _hc1[0]*_t1351*_t57 + (0.4e1 / 0.3e1)*_hc1[0]*_t184*_t192*_t194*_t653*params->m2*params->omega + (0.14e2 / 0.9e1)*_hc1[1]*_hc2[0]*_t621*na - _t1261 - _t359*_t653);
  const double _t1353 = _t655*_t938;
  const double _t1354 = _t657*_t941;
  const double _t1357 = -_t1264*_t260 - _t1265*_t658 - 0.1e1 / 0.2e1*_t1330 + _t1337 + _t1346 + _t1353*na + _t1354*na + _t1355*_t226 + _t1356*_t489 + _t260*_t984 - _t34*((0.4e1 / 0.3e1)*_t204*_t210*_t84 + (0.4e1 / 0.3e1)*_t204*_t219*_t43 - _t216*_t539 + (0.176e3 / 0.27e2)*_t43*_t521 + (0.2e1 / 0.3e1)*_t44*_t537 - _t524 - _t526 - _t543*_t85 - _t545*_t628) + _t563*_t655 - _t563*_t657 - _t657*_t988 - _t658*_t984;
  const double _t1359 = params->a*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t262*na + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t660*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t262*na + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t660*na*nb + _hc1[0]*_t1357*_t57 + (0.4e1 / 0.3e1)*_hc1[0]*_t184*_t192*_t194*_t659*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t262*na + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t660*na*nb - _t1291 - _t1348*_t660 - _t1358*_t519 - _t359*_t659);
  const double d3F_dna3 = _t1*_t883 + 0.3e1*_t439;
  const double d3F_dna2_dnb = _t1044*_t1045 + _t439 + _t884;
  const double d3F_dna_dnb2 = _t1045*_t1119 + _t584 + _t884;
  const double d3F_dnb3 = _t1*_t1205 + 0.3e1*_t584;
  const double d3F_dna2_dgaa = _t1*_t1245 + 0.2e1*_t617;
  const double d3F_dna2_dgab = _t1*_t1262 + 0.2e1*_t627;
  const double d3F_dna2_dgbb = _t1*_t1292 + 0.2e1*_t644;
  const double d3F_dna_dnb_dgaa = _t1045*_t1320 + _t617 + _t652;
  const double d3F_dna_dnb_dgab = _t1045*_t1322 + _t627 + _t654;
  const double d3F_dna_dnb_dgbb = _t1045*_t1339 + _t644 + _t661;
  const double d3F_dnb2_dgaa = _t1*_t1350 + 0.2e1*_t652;
  const double d3F_dnb2_dgab = _t1*_t1352 + 0.2e1*_t654;
  const double d3F_dnb2_dgbb = _t1*_t1359 + 0.2e1*_t661;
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
#endif
#if _KMAX >= 4
  const double _t1360 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1361 = _t1360*gaa;
  const double _t1362 = _t1361*_t27;
  const double _t1363 = _t662*gaa;
  const double _t1364 = _t1363*_t99;
  const double _t1365 = _t289*_t887;
  const double _t1366 = _t511*_t694;
  const double _t1367 = _t20*_t254;
  const double _t1368 = 0.24e2*_t1367;
  const double _t1369 = _t1368 - _t387;
  const double _t1370 = _t92*my_piecewise3(_t19, _t1369, 0);
  const double _t1371 = _t279*(_t287 * _t287);
  const double _t1372 = _t472*_t675;
  const double _t1373 = 0.8e1*_t109;
  const double _t1374 = _t101*my_piecewise3(_t38, -_t1369, 0);
  const double _t1375 = (_t290 * _t290)*_t292;
  const double _t1376 = _t477*_t680;
  const double _t1377 = 0.8e1*_t113;
  const double _t1378 = (0.1e1 / (_t91 * _t91 * _t91 * _t91));
  const double _t1379 = _t1378*(_t95 * _t95 * _t95 * _t95);
  const double _t1380 = (0.80e2 / 0.81e2)*_t97;
  const double _t1381 = (0.160e3 / 0.9e1)*_t97;
  const double _t1382 = _t280*_t689;
  const double _t1383 = _t1382*_t287;
  const double _t1384 = my_piecewise3(_t17, 0, _t1370*_t98 + _t1371*_t693 + _t1372*_t1381 - _t1379*_t1380 + _t1381*_t1383);
  const double _t1385 = (0.1e1 / (_t100 * _t100 * _t100 * _t100));
  const double _t1386 = (_t102 * _t102 * _t102 * _t102)*_t1385;
  const double _t1387 = (0.80e2 / 0.81e2)*_t104;
  const double _t1388 = (0.160e3 / 0.9e1)*_t104;
  const double _t1389 = _t293*_t695;
  const double _t1390 = _t1389*_t290;
  const double _t1391 = my_piecewise3(_t37, 0, _t105*_t1374 + _t1375*_t699 + _t1376*_t1388 - _t1386*_t1387 + _t1388*_t1390);
  const double _t1392 = _t1384*_t29;
  const double _t1393 = _t1391*_t45;
  const double _t1394 = _t1256*_t70;
  const double _t1400 = _t11*_t12;
  const double _t1401 = _t11*_t308;
  const double _t1403 = _t329*nb;
  const double _t1406 = _t339*nb;
  const double _t1409 = _t33*nb;
  const double _t1410 = _t137*_t1409;
  const double _t1414 = (0.2e1 / 0.3e1)*_t33;
  const double _t1417 = (0.12e2 / 0.5e1)*_t67;
  const double _t1419 = _t1220*_t749;
  const double _t1422 = (0.20944e5 / 0.81e2)*_t1362 - 0.4928e4 / 0.27e2*_t1364 + (0.176e3 / 0.3e1)*_t1365 - 0.32e2 / 0.3e1*_t1366 + _t1392 + _t1393;
  const double _t1423 = (0.880e3 / 0.81e2)*_t143;
  const double _t1424 = (0.352e3 / 0.9e1)*_t143;
  const double _t1425 = (0.880e3 / 0.9e1)*_t143;
  const double _t1426 = (0.880e3 / 0.81e2)*_t147;
  const double _t1427 = (0.352e3 / 0.9e1)*_t147;
  const double _t1428 = (0.880e3 / 0.9e1)*_t147;
  const double _t1430 = _t70*_t781;
  const double _t1434 = _t329*_t70;
  const double _t1435 = _t150*na;
  const double _t1436 = _t1435*_t33;
  const double _t1440 = _t66*_t750;
  const double _t1441 = _t1440*_t343;
  const double _t1442 = _t11*_t871;
  const double _t1444 = 0.72e2*_t165*_t859;
  const double _t1460 = 0.24e2*_t1024;
  const double _t1461 = _t1040*_t181;
  const double _t1462 = (0.4e1 / 0.3e1)*_t1461;
  const double _t1464 = (0.32e2 / 0.9e1)*_t623;
  const double _t1465 = _t505*_t862;
  const double _t1467 = _t716*nb;
  const double _t1468 = _t1467*_t863;
  const double _t1469 = (0.73304e5 / 0.243e3)*_t1442;
  const double _t1470 = _t33*_t821;
  const double _t1471 = _t369*gaa;
  const double _t1472 = _t33*_t374;
  const double _t1473 = _t1472*gaa;
  const double _t1474 = 0.4e1*_t307;
  const double _t1475 = 0.4e1*_t1367;
  const double _t1476 = -_t1474 + _t1475;
  const double _t1477 = (0.1e1 / 0.2e1)*_t117;
  const double _t1478 = _t289*_t511;
  const double _t1479 = _t33*_t376;
  const double _t1480 = _t383*nb;
  const double _t1482 = 0.12e2*_t308;
  const double _t1485 = _t383*_t427;
  const double _t1496 = _t871*_t876;
  const double _t1497 = _t1496*nb;
  const double _t1499 = _t1467*_t877;
  const double _t1500 = _t623*nb;
  const double _t1501 = _t1500*_t879;
  const double _t1502 = _t621*_t881;
  const double _t1503 = _t1502*nb;
  const double _t1504 = _t1253*_t51;
  const double _t1505 = (0.4e1 / 0.81e2)*_t1504;
  const double _t1507 = _t1394*_t51;
  const double _t1508 = (0.52e2 / 0.27e2)*_t1507;
  const double _t1511 = (0.52e2 / 0.81e2)*_t1507;
  const double _t1513 = (0.916e3 / 0.81e2)*_t1251*_t51;
  const double _t1515 = (0.2128e4 / 0.27e2)*_t872;
  const double _t1516 = pow(params->omega, 0.7e1);
  const double _t1517 = _t865*_t874;
  const double _t1518 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1519 = pow(_t1, -0.8e1);
  const double _t1522 = _t1363*_t213;
  const double _t1523 = _t474*_t887;
  const double _t1524 = _t700*gbb;
  const double _t1525 = (0.3e1 / 0.4e1)*_t502;
  const double _t1526 = (0.3e1 / 0.4e1)*_t501;
  const double _t1527 = _t912*gaa;
  const double _t1528 = 0.12e2*_t307;
  const double _t1529 = _t1368 - _t1528;
  const double _t1530 = _t92*my_piecewise3(_t19, _t1529, 0);
  const double _t1531 = _t279*_t287;
  const double _t1532 = _t1531*_t470;
  const double _t1533 = _t472*_t895;
  const double _t1534 = _t675*_t899;
  const double _t1535 = _t101*my_piecewise3(_t38, -_t1529, 0);
  const double _t1536 = _t290*_t292;
  const double _t1537 = _t1536*_t475;
  const double _t1538 = _t680*_t906;
  const double _t1539 = _t477*_t902;
  const double _t1540 = _t1382*_t470;
  const double _t1541 = _t1378*_t1380;
  const double _t1542 = _t211*_t690;
  const double _t1543 = _t211*_t689*_t95;
  const double _t1544 = _t1543*_t287;
  const double _t1545 = my_piecewise3(_t17, 0, _t1530*_t98 + _t1532*_t693 + _t1533*_t693 + _t1534*_t282 + _t1540*_t909 - _t1541*_t1542 + _t1544*_t909);
  const double _t1546 = _t1389*_t475;
  const double _t1547 = _t1385*_t1387;
  const double _t1548 = _t208*_t696;
  const double _t1549 = _t102*_t208*_t695;
  const double _t1550 = _t1549*_t290;
  const double _t1551 = my_piecewise3(_t37, 0, _t105*_t1535 + _t1537*_t699 + _t1538*_t295 + _t1539*_t699 + _t1546*_t913 - _t1547*_t1548 + _t1550*_t913);
  const double _t1552 = _t1545*_t29;
  const double _t1553 = _t1551*_t45;
  const double _t1556 = _t11*_t153;
  const double _t1557 = _t11*_t713;
  const double _t1569 = _t329*na;
  const double _t1570 = (0.1e1 / 0.2e1)*_t33;
  const double _t1572 = _t487*nb;
  const double _t1574 = _t339*na;
  const double _t1579 = _t1409*_t150;
  const double _t1581 = _t457*nb;
  const double _t1582 = _t1039*_t165;
  const double _t1583 = _t1040*_t165;
  const double _t1585 = _t232*na;
  const double _t1586 = _t1585*_t33;
  const double _t1588 = (0.1e1 / 0.6e1)*_t33;
  const double _t1594 = _t769*gaa;
  const double _t1595 = _t771*gaa;
  const double _t1596 = -_t1524*_t227 - _t1527*_t764 + _t1552 + _t1553 - _t1594*_t213 + _t1595*_t474;
  const double _t1597 = (0.440e3 / 0.9e1)*_t143;
  const double _t1598 = _t1378*_t1423;
  const double _t1599 = (0.440e3 / 0.9e1)*_t147;
  const double _t1600 = _t1385*_t1426;
  const double _t1601 = _t980*na;
  const double _t1602 = _t137*na;
  const double _t1603 = _t1602*_t33;
  const double _t1604 = _t457*_t459;
  const double _t1606 = _t457*_t785;
  const double _t1608 = _t1271*_t749;
  const double _t1609 = _t1220*_t946;
  const double _t1610 = _t1409*_t232;
  const double _t1611 = _t33*_t467;
  const double _t1612 = _t1440*_t480;
  const double _t1613 = _t496*_t70;
  const double _t1614 = _t487*_t70;
  const double _t1620 = 0.12e2*_t1024;
  const double _t1623 = _t361*_t862;
  const double _t1624 = (0.8e1 / 0.9e1)*_t623;
  const double _t1625 = _t504*_t862;
  const double _t1626 = _t716*na;
  const double _t1627 = _t1626*_t863;
  const double _t1628 = _t155*_t20;
  const double _t1629 = _t1628*gaa;
  const double _t1630 = _t579*gaa;
  const double _t1631 = _t1475 - 0.2e1*_t307;
  const double _t1632 = _t33*_t512;
  const double _t1633 = _t33*_t515;
  const double _t1634 = _t118*_t20;
  const double _t1635 = _t1634*_t34;
  const double _t1636 = _t204*_t517;
  const double _t1640 = _t1496*na;
  const double _t1642 = _t1626*_t877;
  const double _t1643 = _t623*na;
  const double _t1644 = _t1643*_t879;
  const double _t1645 = _t1502*na;
  const double _t1646 = _t1039*_t181;
  const double _t1648 = _t1297*_t254;
  const double _t1649 = _t1040*_t242;
  const double _t1652 = _t518*nb;
  const double _t1653 = _t1652*_t807;
  const double _t1655 = _t427*_t518;
  const double _t1660 = _t532*_t887;
  const double _t1661 = (0.1e1 / 0.2e1)*_t217;
  const double _t1662 = _t1064*gaa;
  const double _t1663 = _t916*gbb;
  const double _t1664 = _t92*my_piecewise3(_t19, _t1368, 0);
  const double _t1665 = _t279*(_t470 * _t470);
  const double _t1666 = _t1053*_t472;
  const double _t1667 = _t895*_t899;
  const double _t1668 = _t1531*_t528;
  const double _t1669 = _t101*my_piecewise3(_t38, -_t1368, 0);
  const double _t1670 = _t292*(_t475 * _t475);
  const double _t1671 = _t902*_t906;
  const double _t1672 = _t1058*_t477;
  const double _t1673 = _t1536*_t535;
  const double _t1674 = _t280*_t528;
  const double _t1675 = _t280*_t530;
  const double _t1676 = _t287*_t530;
  const double _t1677 = _t1543*_t470;
  const double _t1678 = my_piecewise3(_t17, 0, -_t1541*_t1675 + _t1664*_t98 + _t1665*_t909 + _t1666*_t909 + _t1667*_t909 + _t1668*_t282 + _t1674*_t910 + _t1676*_t910 + (0.320e3 / 0.27e2)*_t1677*_t97);
  const double _t1679 = _t290*_t533;
  const double _t1680 = _t293*_t533;
  const double _t1681 = _t293*_t535;
  const double _t1682 = _t1549*_t475;
  const double _t1683 = my_piecewise3(_t37, 0, (0.320e3 / 0.27e2)*_t104*_t1682 + _t105*_t1669 - _t1547*_t1680 + _t1670*_t913 + _t1671*_t913 + _t1672*_t913 + _t1673*_t295 + _t1679*_t914 + _t1681*_t914);
  const double _t1684 = _t1678*_t29;
  const double _t1685 = _t1683*_t45;
  const double _t1690 = _t553*nb;
  const double _t1691 = _t487*na;
  const double _t1692 = _t561*nb;
  const double _t1695 = (0.1e1 / 0.1944e4)*_t446;
  const double _t1698 = (0.5e1 / 0.324e3)*_t446;
  const double _t1699 = _t1271*_t946;
  const double _t1700 = (0.131e3 / 0.972e3)*_t446;
  const double _t1703 = _t1017*_t554 - _t1662*_t332 - _t1663*_t556 + _t1684 + _t1685 + _t330*_t532*gaa;
  const double _t1704 = _t556*gbb;
  const double _t1705 = (0.1e1 / 0.3e1)*_t33;
  const double _t1706 = _t553*_t70;
  const double _t1707 = _t1613*_t33;
  const double _t1710 = _t1440*_t564;
  const double _t1712 = 0.8e1*_t308;
  const double _t1718 = _t1099*_t242;
  const double _t1719 = _t1712*_t181;
  const double _t1720 = _t1712*_t242;
  const double _t1722 = _t1039*_t242;
  const double _t1727 = (0.16e2 / 0.9e1)*_t623;
  const double _t1729 = _t568*gaa;
  const double _t1730 = _t1004*_t33;
  const double _t1731 = _t204*_t575;
  const double _t1732 = _t525*gbb;
  const double _t1733 = _t34*_t542;
  const double _t1734 = _t34*_t544;
  const double _t1735 = _t566*gbb;
  const double _t1736 = _t1105*_t521;
  const double _t1737 = (0.4e1 / 0.9e1)*_t1628;
  const double _t1738 = _t380*_t672;
  const double _t1739 = (0.1e1 / 0.6e1)*_t1628;
  const double _t1740 = _t1367*_t1570;
  const double _t1741 = _t1469 + _t1740*_t30 - _t1740*_t46;
  const double _t1742 = _t308*_t390;
  const double _t1745 = _t1652*_t1712;
  const double _t1746 = _t427*_t580;
  const double _t1749 = _t1464*_t879;
  const double _t1750 = (0.32e2 / 0.9e1)*_t621;
  const double _t1751 = _t1750*_t881;
  const double _t1752 = _t1120*_t514;
  const double _t1753 = _t1109*_t521;
  const double _t1754 = _t1144*gaa;
  const double _t1755 = _t1368 + _t1528;
  const double _t1756 = _t92*my_piecewise3(_t19, _t1755, 0);
  const double _t1757 = _t279*_t470*_t528;
  const double _t1758 = _t1134*_t472;
  const double _t1759 = _t1053*_t899;
  const double _t1760 = _t101*my_piecewise3(_t38, -_t1755, 0);
  const double _t1761 = _t292*_t475*_t535;
  const double _t1762 = _t1058*_t906;
  const double _t1763 = _t1130*_t477;
  const double _t1764 = _t530*_t689;
  const double _t1765 = _t1764*_t470;
  const double _t1766 = _t1142*_t95;
  const double _t1767 = _t1543*_t528;
  const double _t1768 = my_piecewise3(_t17, 0, -_t1541*_t1766 + _t1756*_t98 + _t1757*_t693 + _t1758*_t282 + _t1759*_t693 + _t1765*_t909 + _t1767*_t909);
  const double _t1769 = _t533*_t695;
  const double _t1770 = _t1769*_t475;
  const double _t1771 = _t102*_t1145;
  const double _t1772 = _t1549*_t535;
  const double _t1773 = my_piecewise3(_t37, 0, _t105*_t1760 - _t1547*_t1771 + _t1761*_t699 + _t1762*_t699 + _t1763*_t295 + _t1770*_t913 + _t1772*_t913);
  const double _t1774 = _t1768*_t29;
  const double _t1775 = _t1773*_t45;
  const double _t1778 = _t553*na;
  const double _t1780 = _t561*na;
  const double _t1784 = _t457*na;
  const double _t1786 = _t1168*gbb;
  const double _t1787 = -_t1066*_t1786 + _t1109*_t1173 - _t1171*_t514 - _t141*_t1754 + _t1774 + _t1775;
  const double _t1788 = _t561*_t70;
  const double _t1789 = 0.12e2*_t1115;
  const double _t1790 = (0.4e1 / 0.3e1)*_t1722;
  const double _t1791 = _t832*gbb;
  const double _t1792 = _t235*gbb;
  const double _t1793 = _t672*_t827;
  const double _t1794 = _t581*_t807;
  const double _t1798 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1799 = _t1798*gbb;
  const double _t1800 = _t1799*_t43;
  const double _t1801 = _t1120*gbb;
  const double _t1802 = _t1801*_t210;
  const double _t1803 = _t521*gbb;
  const double _t1804 = _t1803*_t537;
  const double _t1805 = _t1147*_t1194;
  const double _t1806 = _t1368 + _t387;
  const double _t1807 = _t92*my_piecewise3(_t19, _t1806, 0);
  const double _t1808 = _t279*(_t528 * _t528);
  const double _t1809 = _t1134*_t899;
  const double _t1810 = _t101*my_piecewise3(_t38, -_t1806, 0);
  const double _t1811 = _t292*(_t535 * _t535);
  const double _t1812 = _t1130*_t906;
  const double _t1813 = _t1378*(_t211 * _t211 * _t211 * _t211);
  const double _t1814 = _t1764*_t528;
  const double _t1815 = my_piecewise3(_t17, 0, -_t1380*_t1813 + _t1381*_t1809 + _t1381*_t1814 + _t1807*_t98 + _t1808*_t693);
  const double _t1816 = _t1385*(_t208 * _t208 * _t208 * _t208);
  const double _t1817 = _t1769*_t535;
  const double _t1818 = my_piecewise3(_t37, 0, _t105*_t1810 - _t1387*_t1816 + _t1388*_t1812 + _t1388*_t1817 + _t1811*_t699);
  const double _t1819 = _t1815*_t29;
  const double _t1820 = _t1818*_t45;
  const double _t1821 = (0.20944e5 / 0.81e2)*_t1800 - 0.4928e4 / 0.27e2*_t1802 + (0.176e3 / 0.3e1)*_t1804 - 0.32e2 / 0.3e1*_t1805 + _t1819 + _t1820;
  const double _t1822 = 0.24e2*_t1115;
  const double _t1823 = _t1185*_t33;
  const double _t1824 = _t1474 + _t1475;
  const double _t1825 = _t571*gbb;
  const double _t1826 = _t33*_t573;
  const double _t1827 = _t1826*gbb;
  const double _t1828 = _t1482*_t581;
  const double _t1829 = _t586*nb;
  const double _t1831 = _t588*nb;
  const double _t1833 = _t586*_t70;
  const double _t1834 = _t1409*_t246;
  const double _t1835 = _t701 - _t761 + _t762 - _t765;
  const double _t1838 = _t588*_t70;
  const double _t1839 = _t1409*_t590;
  const double _t1841 = _t33*_t595;
  const double _t1842 = _t33*_t592;
  const double _t1845 = _t12*_t57;
  const double _t1849 = _t248*_t807;
  const double _t1850 = _t360*_t603;
  const double _t1854 = (0.70e2 / 0.3e1)*nb;
  const double _t1855 = _t1040*_t248;
  const double _t1857 = _t1228*nb;
  const double _t1859 = _t603*_t807;
  const double _t1862 = _t427*_t603;
  const double _t1871 = _t248*_t880;
  const double _t1873 = (0.1e1 / 0.27e2)*_t1871;
  const double _t1875 = _t248*_t859;
  const double _t1878 = (0.322e3 / 0.27e2)*_t713*nb;
  const double _t1879 = _t1878*_t248;
  const double _t1884 = (0.8e1 / 0.27e2)*_t1517*_t308;
  const double _t1887 = (0.56e2 / 0.27e2)*_t198*params->m2;
  const double _t1893 = (0.238e3 / 0.9e1)*_t1257;
  const double _t1894 = _t1252*nb;
  const double _t1896 = (0.7e1 / 0.9e1)*_t1894;
  const double _t1897 = _t70/pow(_t1, 0.9e1);
  const double _t1898 = (0.7e1 / 0.27e2)*_t1897;
  const double _t1899 = (0.7e1 / 0.81e2)*_t1897;
  const double _t1900 = _t70/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t1901 = (0.133e3 / 0.27e2)*_t1900;
  const double _t1902 = (0.7126e4 / 0.81e2)*_t1518;
  const double _t1905 = _t44*_t700;
  const double _t1907 = _t269*_t33;
  const double _t1908 = _t1266*na;
  const double _t1909 = _t1267*na;
  const double _t1910 = _t631*na;
  const double _t1912 = _t632*na;
  const double _t1913 = _t266*_t33;
  const double _t1916 = _t262*_t807;
  const double _t1917 = _t360*_t641;
  const double _t1918 = _t1040*_t262;
  const double _t1919 = _t1277*nb;
  const double _t1920 = -_t816;
  const double _t1921 = _t641*_t807;
  const double _t1922 = _t427*_t641;
  const double _t1924 = _t262*_t880;
  const double _t1925 = (0.1e1 / 0.27e2)*_t1924;
  const double _t1926 = _t262*_t859;
  const double _t1927 = _t1878*_t262;
  const double _t1930 = 0.2e1*params->a;
  const double _t1932 = _t213*_t273;
  const double _t1933 = (0.1e1 / 0.2e1)*_t492;
  const double _t1937 = _t917 + _t957 - _t959;
  const double _t1943 = (0.3e1 / 0.2e1)*_t33;
  const double _t1944 = _t1220*_t1943;
  const double _t1953 = _t1230*_t993;
  const double _t1954 = (0.140e3 / 0.9e1)*nb;
  const double _t1955 = (0.70e2 / 0.9e1)*na;
  const double _t1957 = _t1039*_t248;
  const double _t1959 = (0.2e1 / 0.3e1)*_t153;
  const double _t1960 = _t1959*_t603;
  const double _t1963 = _t308*_t993;
  const double _t1964 = _t1963*_t603;
  const double _t1965 = _t390*_t651;
  const double _t1966 = _t1965*_t308;
  const double _t1969 = _t427*_t651;
  const double _t1972 = _t1959*_t248;
  const double _t1973 = _t1959*_t651;
  const double _t1975 = _t1307*_t1959;
  const double _t1982 = (0.476e3 / 0.27e2)*_t1257;
  const double _t1983 = (0.238e3 / 0.27e2)*_t1256;
  const double _t1984 = (0.14e2 / 0.27e2)*_t1894;
  const double _t1985 = _t1252*na;
  const double _t1987 = (0.7e1 / 0.27e2)*_t1985;
  const double _t1989 = (0.14e2 / 0.9e1)*_t621;
  const double _t1992 = _t655*_t70;
  const double _t1993 = _t919 - _t958;
  const double _t1995 = _t1271*_t961;
  const double _t1998 = _t657*_t70;
  const double _t2004 = _t1279*_t993;
  const double _t2005 = _t1039*_t262;
  const double _t2006 = _t1959*_t641;
  const double _t2007 = _t1963*_t641;
  const double _t2008 = _t390*_t660;
  const double _t2009 = _t2008*_t308;
  const double _t2010 = _t427*_t660;
  const double _t2012 = _t1959*_t262;
  const double _t2013 = _t1959*_t660;
  const double _t2015 = _t1328*_t1959;
  const double _t2020 = _t1345*nb;
  const double _t2021 = _t1067 - _t1084;
  const double _t2025 = _t1099*_t248;
  const double _t2026 = _t1230*_t360;
  const double _t2027 = (0.140e3 / 0.9e1)*na;
  const double _t2028 = (0.70e2 / 0.9e1)*nb;
  const double _t2029 = _t1963*_t651;
  const double _t2030 = _t1742*_t603;
  const double _t2032 = (0.476e3 / 0.27e2)*_t1256;
  const double _t2033 = (0.14e2 / 0.27e2)*_t1985;
  const double _t2034 = (0.7e1 / 0.27e2)*_t1894;
  const double _t2038 = _t1069 + _t1083 - _t1085;
  const double _t2040 = _t1099*_t262;
  const double _t2041 = _t1279*_t360;
  const double _t2042 = _t1963*_t660;
  const double _t2043 = _t1742*_t641;
  const double _t2045 = _t1144*_t28;
  const double _t2046 = _t1344*nb;
  const double _t2047 = _t1409*_t647;
  const double _t2048 = _t1409*_t648;
  const double _t2051 = (0.70e2 / 0.3e1)*na;
  const double _t2053 = _t1349*nb;
  const double _t2054 = _t651*_t807;
  const double _t2055 = (0.238e3 / 0.9e1)*_t1256;
  const double _t2056 = (0.7e1 / 0.9e1)*_t1985;
  const double _t2057 = _t655*na;
  const double _t2058 = _t657*na;
  const double _t2059 = _t260*na;
  const double _t2060 = _t1148 - _t1165 + _t1166 - _t1169;
  const double _t2061 = _t658*na;
  const double _t2062 = _t1358*nb;
  const double _t2063 = _t660*_t807;
  const double _t1395 = _hc0[4]*_t1394;
  const double _t1396 = _hc0[3]*_t1251;
  const double _t1397 = _hc0[2]*_t872;
  const double _t1398 = _hc0[1]*_t880;
  const double _t1399 = (0.7e1 / 0.1458e4)*_t1395 + (0.56e2 / 0.243e3)*_t1396 + (0.2702e4 / 0.729e3)*_t1397 + (0.16940e5 / 0.729e3)*_t1398 - 0.20e2 / 0.3e1*_t58*_t623*na*nb;
  const double _t1402 = _t1401*_t317;
  const double _t1404 = 0.3e1*_t156;
  const double _t1405 = _t1040*_t452;
  const double _t1407 = (0.1e1 / 0.6e1)*_t596;
  const double _t1408 = (0.1e1 / 0.36e2)*_t161;
  const double _t1411 = (0.1e1 / 0.108e3)*_t309;
  const double _t1412 = (0.1e1 / 0.972e3)*_t712;
  const double _t1413 = _t1040*_t130;
  const double _t1415 = (0.4e1 / 0.27e2)*_t313;
  const double _t1416 = (0.5e1 / 0.162e3)*_t715;
  const double _t1418 = (0.131e3 / 0.486e3)*_t718;
  const double _t1420 = _t752*_t766;
  const double _t1421 = _t427*_t782;
  const double _t1429 = (0.1e1 / 0.18e2)*_t596;
  const double _t1431 = (0.1e1 / 0.108e3)*_t161;
  const double _t1432 = (0.1e1 / 0.216e3)*_t309;
  const double _t1433 = _t1432*_t33;
  const double _t1437 = _t151*_t427;
  const double _t1438 = (0.2e1 / 0.27e2)*_t313;
  const double _t1439 = _t1438*_t33;
  const double _t1443 = (0.20944e5 / 0.81e2)*_t1442*_t61;
  const double _t1445 = (0.1e1 / 0.243e3)*_t1396;
  const double _t1446 = _t1445*_t347;
  const double _t1447 = (0.1e1 / 0.11664e5)*_t1395;
  const double _t1448 = _t1447*_t347;
  const double _t1449 = (0.193e3 / 0.2916e4)*_t1397;
  const double _t1450 = _t1449*_t347;
  const double _t1451 = (0.605e3 / 0.1458e4)*_t1398;
  const double _t1452 = _t1451*_t347;
  const double _t1453 = -0.605e3 / 0.1458e4*_hc0[1]*_t33*_t621*_t77*na*nb - 0.193e3 / 0.2916e4*_hc0[2]*_t33*_t77*_t871*na*nb - 0.1e1 / 0.243e3*_hc0[3]*_t1250*_t33*_t77*na*nb - 0.1e1 / 0.11664e5*_hc0[4]*_t1256*_t33*_t77*na*nb + _t1443 + _t1444 + _t1446 + _t1448 + _t1450 + _t1452 - 0.15e2*_t33*_t49*_t623*_t78*na*nb - 0.5e1 / 0.6e1*_t33*_t623*_t71*_t77*na*nb;
  const double _t1454 = (0.4e1 / 0.3e1)*_t186;
  const double _t1455 = _t169*_t57;
  const double _t1456 = _t1455*_t854;
  const double _t1457 = _t1455*_t856;
  const double _t1458 = _t169*_t185;
  const double _t1459 = _t122*_t1458;
  const double _t1463 = (0.8e1 / 0.3e1)*_t406;
  const double _t1466 = _t844*nb;
  const double _t1481 = _t1480*_t605;
  const double _t1483 = _t1480*_t609;
  const double _t1484 = _t383*_t840;
  const double _t1486 = (0.2e1 / 0.3e1)*_hc1[2];
  const double _t1487 = _hc2[0]*_t1486;
  const double _t1488 = (0.4e1 / 0.3e1)*_t406;
  const double _t1489 = _t415*_t70;
  const double _t1490 = _t1489*_t383;
  const double _t1491 = (0.8e1 / 0.3e1)*_t358;
  const double _t1492 = (0.16e2 / 0.3e1)*_t849;
  const double _t1493 = _t169*_t194;
  const double _t1494 = _hc1[1]*_t868;
  const double _t1495 = (0.16e2 / 0.9e1)*_t1494;
  const double _t1498 = _t1260*_t169*_t307;
  const double _t1506 = _hc1[1]*_hc2[2];
  const double _t1509 = _hc1[2]*_hc2[1];
  const double _t1510 = _hc1[0]*_hc2[3];
  const double _t1512 = _hc1[3]*_hc2[0];
  const double _t1514 = _t406*_t51;
  const double _t1520 = (0.1e1 / 0.81e2)*_hc1[0]*_hc2[4]*_t1504 - 0.16e2 / 0.81e2*_hc1[0]*_t1516*_t192*_t194*_t621*_t86*pow(params->m2, 0.7e1) - 0.736e3 / 0.81e2*_hc1[0]*_t192*_t194*_t254*_t418*_t419*_t86 + _hc1[1]*_hc2[3]*_t1505 + (0.32e2 / 0.81e2)*_hc1[1]*_t1517*_t420*_t623 - 0.304e3 / 0.81e2*_hc1[1]*_t192*_t194*_t418*_t419*_t716*_t86 + (0.640e3 / 0.81e2)*_hc1[1]*_t308*_t422 - 0.280e3 / 0.81e2*_hc1[1]*_t312*_t57*_t86 + (0.2e1 / 0.27e2)*_hc1[2]*_hc2[2]*_t1504 - 0.8e1 / 0.27e2*_hc1[2]*_t192*_t194*_t418*_t419*_t713*_t86 + (0.16e2 / 0.9e1)*_hc1[2]*_t254*_t422 - 0.160e3 / 0.81e2*_hc1[2]*_t308*_t57*_t86 + _hc1[3]*_hc2[1]*_t1505 - 0.8e1 / 0.27e2*_hc1[3]*_t254*_t57*_t86 + (0.8e1 / 0.81e2)*_hc1[3]*_t422*_t716 + (0.1e1 / 0.81e2)*_hc1[4]*_hc2[0]*_t1504 - 0.1e1 / 0.81e2*_hc1[4]*_t57*_t716*_t86 - 0.256e3 / 0.9e1*_t1250*_t192*_t195*_t409*_t410*na*nb*params->m1*params->omega - 0.128e3 / 0.9e1*_t1250*_t7*_t860*_t861*na*nb + (0.1832e4 / 0.81e2)*_t1251*_t1514 + (0.13120e5 / 0.81e2)*_t1251*_t431 - 0.544e3 / 0.27e2*_t1252*_t192*_t195*_t5*_t866*_t873*na*nb + (0.64e2 / 0.27e2)*_t1253*_t195*_t411*_t430 + _t1255*_t1513 - 0.2368e4 / 0.81e2*_t1256*_t188*_t192*_t195*_t419*_t428*na*nb*params->d + (0.64e2 / 0.27e2)*_t1394*_t862*_t878 + (0.32e2 / 0.27e2)*_t1394*_t7*((params->d) * (params->d) * (params->d) * (params->d))/pow(_t4, 0.5e1) + _t1506*_t1508 + _t1508*_t1509 + _t1510*_t1511 + _t1511*_t1512 + _t1513*_t400 + _t1515*_t392 + _t1515*_t396 + (0.64e2 / 0.81e2)*_t1516*_t1518*_t192*_t196*_t70*pow(params->m1, 0.7e1) + (0.8e1 / 0.3e1)*_t1517*_t425*_t713 + (0.128e3 / 0.81e2)*_t1519*_t433*_t70*_t875 - 0.19360e5 / 0.81e2*_t188*_t621*_t7*na*nb*params->d - 0.38720e5 / 0.81e2*_t192*_t195*_t5*_t621*na*nb*params->m1*params->omega + (0.560e3 / 0.81e2)*_t197*_t312*_t425*params->m2 + (0.6176e4 / 0.81e2)*_t411*_t7*_t872 + (0.12352e5 / 0.81e2)*_t433*_t434*_t872 + (0.14560e5 / 0.81e2)*_t51*_t53*_t880 + 0.480e3*_t8*_t859;
  const double _t1521 = _t1044*params->a;
  const double _t1554 = _t708*na;
  const double _t1555 = _t1399 - _t307*_t58 + _t706 + _t707;
  const double _t1558 = _t125*_t1557;
  const double _t1559 = _t1557*_t221;
  const double _t1560 = _t1039*_t452;
  const double _t1561 = (0.131e3 / 0.648e3)*_t718;
  const double _t1562 = _t717*na;
  const double _t1563 = (0.131e3 / 0.1944e4)*_t1562;
  const double _t1564 = (0.5e1 / 0.216e3)*_t715;
  const double _t1565 = _t714*na;
  const double _t1566 = (0.5e1 / 0.648e3)*_t1565;
  const double _t1567 = _t986*nb;
  const double _t1568 = (0.3e1 / 0.4e1)*_t156;
  const double _t1571 = _t1039*_t793;
  const double _t1573 = (0.1e1 / 0.12e2)*_t596;
  const double _t1575 = (0.1e1 / 0.1296e4)*_t712;
  const double _t1576 = _t711*na;
  const double _t1577 = (0.1e1 / 0.3888e4)*_t1576;
  const double _t1578 = _t739*nb;
  const double _t1580 = _t744*nb;
  const double _t1584 = _t78*_t980;
  const double _t1587 = _t752*_t960;
  const double _t1589 = _t233*_t427;
  const double _t1590 = _t712*_t937;
  const double _t1591 = _t1590*_t33;
  const double _t1592 = _t307*_t71;
  const double _t1593 = _t140*_t1592;
  const double _t1605 = _t1180*_t33;
  const double _t1607 = _t1401*_t444;
  const double _t1615 = _t1180*_t1611 + _t1220*_t233*_t34 + _t1435*_t757 + _t1435*_t759 - _t1443 - _t1444 + _t1445*_t446 - _t1446 + _t1447*_t446 - _t1448 + _t1449*_t446 - _t1450 + _t1451*_t446 - _t1452 + _t1593*_t487 - _t1602*_t757 - _t1602*_t759 + _t1605*_t1613 - 0.88e2 / 0.3e1*_t1607 - 0.54e2 / 0.5e1*_t1608 - 0.54e2 / 0.5e1*_t1609 + _t1610*_t731 + _t1610*_t735 - 0.54e2 / 0.5e1*_t1612 - _t1613*_t757 - _t1613*_t759 + _t1614*_t757 + _t1614*_t759 + 0.15e2*_t452*_t859 + _t465*_t760 - _t467*_t757 - _t467*_t759 - _t726 - _t732 - _t736 + _t737 + _t738 + _t742 + _t747 + _t783*na + (0.5e1 / 0.6e1)*_t793*_t859;
  const double _t1616 = _t186*_t990;
  const double _t1617 = 0.3e1*_t54;
  const double _t1618 = _t234*_t57;
  const double _t1619 = _t185*_t234;
  const double _t1621 = _t1461*_t400;
  const double _t1622 = _hc2[0]*_t1461;
  const double _t1637 = _t1494*_t194;
  const double _t1638 = (0.4e1 / 0.3e1)*_t848;
  const double _t1639 = _t194*_t234;
  const double _t1641 = _t1260*_t234;
  const double _t1647 = _t1646*_t400;
  const double _t1650 = _t844*na;
  const double _t1651 = _t1034*nb;
  const double _t1654 = (0.1e1 / 0.3e1)*_t840;
  const double _t1656 = _t1489*_t518;
  const double _t1657 = _t503*_t849;
  const double _t1658 = -0.4e1 / 0.3e1*_hc1[0]*_t118*_t192*_t194*_t418*_t419*_t503 - 0.4e1 / 0.3e1*_hc1[1]*_t503*_t52*_t57 - 0.1e1 / 0.3e1*_hc1[2]*_t12*_t503*_t57 + _t1021*_t1199 + _t1023*_t1199 + _t1026*_t1648 + _t1204 + _t1520 + _t1638*_t503 + _t1646*_t841 + _t1646*_t843 + (0.1e1 / 0.3e1)*_t1647 + _t1649*_t841 + _t1649*_t843 + (0.70e2 / 0.3e1)*_t1650 + (0.70e2 / 0.3e1)*_t1651 + _t1653*_t605 + _t1653*_t609 + _t1654*_t518 + _t1655*_t841 + _t1655*_t843 + (0.70e2 / 0.3e1)*_t1656 + (0.8e1 / 0.3e1)*_t1657 - 0.64e2 / 0.3e1*_t188*_t312*_t7*params->d - 0.128e3 / 0.3e1*_t192*_t195*_t312*_t5*params->m1*params->omega + _t582*_t851 + _t804 + _t808 + _t809 + _t810 + _t812 + _t813 + _t814 + _t815 + _t837 + _t838;
  const double _t1659 = _t1119*params->a;
  const double _t1686 = _t1401*_t547;
  const double _t1687 = (0.1e1 / 0.324e3)*_t309;
  const double _t1688 = (0.4e1 / 0.81e2)*_t313;
  const double _t1689 = _t986*na;
  const double _t1693 = _t1079*_t954;
  const double _t1694 = _t936*_t954;
  const double _t1696 = _t1077*_t949;
  const double _t1697 = _t934*_t949;
  const double _t1701 = _t1086*_t752;
  const double _t1702 = _t1584*_t427;
  const double _t1708 = (0.1e1 / 0.1944e4)*_t712;
  const double _t1709 = (0.5e1 / 0.324e3)*_t715;
  const double _t1711 = (0.131e3 / 0.972e3)*_t718;
  const double _t1713 = _t1097*_t186;
  const double _t1714 = _t1618*_t854;
  const double _t1715 = (0.4e1 / 0.9e1)*_hc1[2];
  const double _t1716 = _t1618*_t856;
  const double _t1717 = _t122*_t1619;
  const double _t1721 = _t1026*_t1039;
  const double _t1723 = _hc2[0]*_t1722;
  const double _t1724 = (0.4e1 / 0.9e1)*_t400;
  const double _t1725 = _hc2[0]*_t1715;
  const double _t1726 = _t1249*_t406;
  const double _t1728 = _t1034*na;
  const double _t1743 = _t1742*_t391;
  const double _t1744 = _t1742*_t395;
  const double _t1747 = _t1240*_t415;
  const double _t1748 = _t1641*_t307;
  const double _t1776 = (0.131e3 / 0.648e3)*_t1562;
  const double _t1777 = (0.5e1 / 0.216e3)*_t1565;
  const double _t1779 = _t1039*_t130;
  const double _t1781 = (0.1e1 / 0.1296e4)*_t1576;
  const double _t1782 = _t739*na;
  const double _t1783 = _t744*na;
  const double _t1785 = _t1170*_t752;
  const double _t1795 = _t1489*_t580;
  const double _t1796 = (0.8e1 / 0.3e1)*_t565;
  const double _t1797 = _t1260*_t870;
  const double _t1830 = (0.3e1 / 0.2e1)*_t156;
  const double _t1832 = _t1213*_t752;
  const double _t1836 = _t1220*_t71;
  const double _t1837 = _t1836*_t590;
  const double _t1840 = -_t721 + _t723 - _t725 + _t787;
  const double _t1843 = -_t1040*_t1219*_t1588 - 0.3e1*_t1040*_t1222*_t33 - _t1841*_t789 - _t1841*_t791 - _t1841*_t794 + _t1842*_t789 + _t1842*_t791 + _t1842*_t794;
  const double _t1844 = _t1226*_t186;
  const double _t1846 = _t1845*_t811;
  const double _t1847 = _t185*_t52;
  const double _t1848 = (0.4e1 / 0.3e1)*_t1847;
  const double _t1851 = _t122*_t53;
  const double _t1852 = 0.14e2*_t1851;
  const double _t1853 = _t1852*nb;
  const double _t1856 = _t153*_t605;
  const double _t1858 = _t153*_t609;
  const double _t1860 = 0.7e1*_t1851*_t70;
  const double _t1861 = (0.70e2 / 0.3e1)*_t1489;
  const double _t1863 = _t184*_t614;
  const double _t1864 = 0.2e1*_t1863;
  const double _t1865 = (0.8e1 / 0.3e1)*_t849;
  const double _t1866 = _t118*_t1260;
  const double _t1867 = (0.4e1 / 0.3e1)*_t1866;
  const double _t1868 = _t185*_t858;
  const double _t1869 = _t252*_t57;
  const double _t1870 = (0.1e1 / 0.9e1)*_t1506;
  const double _t1872 = _hc2[1]*_t403;
  const double _t1874 = (0.11e2 / 0.9e1)*_t400;
  const double _t1876 = (0.11e2 / 0.9e1)*_t1255;
  const double _t1877 = (0.22e2 / 0.9e1)*_t406;
  const double _t1880 = _t53*_t70;
  const double _t1881 = (0.910e3 / 0.27e2)*_t1880*_t716;
  const double _t1882 = _t194*_t869;
  const double _t1883 = _t307*_t613*_t995;
  const double _t1885 = _t1259*_t252;
  const double _t1886 = (0.16e2 / 0.9e1)*_t153*_t847;
  const double _t1888 = _t1510*_t1873 + _t1512*_t1873 - _t1797*_t252 - _t1868*_t252 - _t1869*_t855 - _t1869*_t857 + _t1870*_t1871 + _t1871*_t1872 + _t1874*_t1875 + _t1875*_t1876 + _t1875*_t1877 + _t1879*_t605 + _t1879*_t609 + _t1881*_t248 - _t1882*_t252 + _t1883*_t252 + _t1884*_t1885 + _t1885*_t1887 + _t1886*_t252;
  const double _t1889 = -0.2464e4 / 0.27e2*_t61*_t713;
  const double _t1890 = _t1247*_t186;
  const double _t1891 = _t1250*_t53;
  const double _t1892 = _t1891*nb;
  const double _t1895 = _t1894*_t406;
  const double _t1903 = _t61*_t871;
  const double _t1904 = (0.8e1 / 0.9e1)*_hc1[1]*_t1250*_t194*_t61*_t867 + (0.8e1 / 0.9e1)*_hc1[2]*_t1248*_t621 + (0.2e1 / 0.27e2)*_hc1[3]*_t1248*_t871 + _t1200*_t1902 + _t1201*_t1902 + _t1255*_t1901 - 0.16e2 / 0.27e2*_t1256*_t1259*_t1517*_t61 + (0.104e3 / 0.27e2)*_t1260*_t1903 + _t1506*_t1898 + _t1509*_t1898 + _t1510*_t1899 + _t1512*_t1899 + 0.490e3*_t1519*_t1880 - _t1715*_t1903*_t613 - _t1750*_t61*_t847 + (0.266e3 / 0.27e2)*_t1900*_t406 + _t1901*_t400 + (0.56e2 / 0.27e2)*_t620*_t623 - 0.112e3 / 0.27e2*_t623*_t625;
  const double _t1906 = _t1592*_t266;
  const double _t1911 = _t1592*_t465;
  const double _t1914 = -_t1039*_t1270*_t1588 - 0.3e1*_t1039*_t1907*_t78 + _t1563*_t1907 - _t1563*_t1913 + _t1566*_t1907 - _t1566*_t1913 + _t1577*_t1907 - _t1577*_t1913;
  const double _t1915 = _t1276*_t186;
  const double _t1923 = _t271*_t57;
  const double _t1928 = _t1259*_t271;
  const double _t1929 = _t1510*_t1925 + _t1512*_t1925 - _t1797*_t271 - _t1868*_t271 + _t1870*_t1924 + _t1872*_t1924 + _t1874*_t1926 + _t1876*_t1926 + _t1877*_t1926 + _t1881*_t262 - _t1882*_t271 + _t1883*_t271 + _t1884*_t1928 + _t1886*_t271 + _t1887*_t1928 - _t1923*_t855 - _t1923*_t857 + _t1927*_t605 + _t1927*_t609;
  const double _t1931 = _t1320*_t1930;
  const double _t1934 = _t938*nb;
  const double _t1935 = _t941*nb;
  const double _t1936 = _t592*_t981;
  const double _t1938 = _t1592*_t961;
  const double _t1939 = _t1221*_t71;
  const double _t1940 = (0.3e1 / 0.2e1)*_t981;
  const double _t1941 = _t1940*_t33;
  const double _t1942 = _t246*_t78;
  const double _t1945 = _t647*_t78;
  const double _t1946 = -_t926 - _t927 - _t929 + _t930 + _t983;
  const double _t1947 = (0.1e1 / 0.2e1)*_t752;
  const double _t1948 = _t1843 + _t787;
  const double _t1949 = -_t1211 - _t1212 - _t1264*_t586 - _t1265*_t588 - _t1306*_t1947 + _t1306*_t563 - _t1309*_t1340 - _t1314*_t563 - _t1314*_t988 - _t1315*_t1343 - _t1315*_t943 + _t1948 + _t246*_t321 - _t321*_t590 + _t586*_t984 - _t588*_t984 + _t645*_t943;
  const double _t1950 = 0.2e1*_t54;
  const double _t1951 = _t1845*_t995;
  const double _t1952 = (0.8e1 / 0.9e1)*_t1847;
  const double _t1956 = (0.2e1 / 0.9e1)*_t400;
  const double _t1958 = (0.1e1 / 0.9e1)*_t400;
  const double _t1961 = (0.14e2 / 0.3e1)*_t1851;
  const double _t1962 = _t1961*_t603;
  const double _t1967 = (0.140e3 / 0.9e1)*_t1489;
  const double _t1968 = (0.2e1 / 0.9e1)*_t840;
  const double _t1970 = (0.16e2 / 0.9e1)*_t849;
  const double _t1971 = (0.8e1 / 0.9e1)*_t602;
  const double _t1974 = _t1961*nb;
  const double _t1976 = _t1961*_t70;
  const double _t1977 = (0.4e1 / 0.3e1)*_t1863;
  const double _t1978 = _t1021*_t1973 + _t1023*_t1973 + _t1200*_t1975 + _t1201*_t1975 + _t1307*_t1976 + _t1319*_t1977 - _t1319*_t359 + _t1888 + _t1960*_t605 + _t1960*_t609 + _t1961*_t248 + _t1962*na + _t1972*_t391 + _t1972*_t395 + _t1974*_t651;
  const double _t1979 = _t1322*_t1930;
  const double _t1980 = -0.32e2 / 0.3e1*_t153*_t444 + _t1889;
  const double _t1981 = _t1891*na;
  const double _t1986 = _t1985*_t406;
  const double _t1988 = (0.8e1 / 0.9e1)*_t619;
  const double _t1990 = _t1321*_t1977 - _t1321*_t359 + _t1904 + _t1989*_t391 + _t1989*_t395 + (0.70e2 / 0.3e1)*_t624;
  const double _t1991 = _t1339*_t1930;
  const double _t1994 = _t632*_t71;
  const double _t1996 = _t71*_t965;
  const double _t1997 = _t658*_t71;
  const double _t1999 = _t1273*_t1943;
  const double _t2000 = _t1223*_t982;
  const double _t2001 = _t1223*_t1273;
  const double _t2002 = _t1914 + _t787;
  const double _t2003 = -_t1210*_t260 - _t1264*_t629 - _t1265*_t1336 - _t1327*_t1947 + _t1327*_t563 - _t1335*_t563 - _t1335*_t988 - _t1336*_t984 - _t1342*_t655 - _t1343*_t657 + _t2002 + _t260*_t321 - _t321*_t658 + _t629*_t984 + _t655*_t943 - _t657*_t943 - _t658*_t987;
  const double _t2011 = (0.8e1 / 0.9e1)*_t640;
  const double _t2014 = _t1961*na;
  const double _t2016 = _t1021*_t2013 + _t1023*_t2013 + _t1200*_t2015 + _t1201*_t2015 + _t1328*_t1976 + _t1338*_t1977 - _t1338*_t359 + _t1929 + _t1961*_t262 + _t1974*_t660 + _t2006*_t605 + _t2006*_t609 + _t2012*_t391 + _t2012*_t395 + _t2014*_t641;
  const double _t2017 = _t938*na;
  const double _t2018 = _t1592*_t595;
  const double _t2019 = _t941*na;
  const double _t2022 = _t1836*_t648;
  const double _t2023 = -_t1072 - _t1073 - _t1074 + _t1076 + _t983;
  const double _t2024 = _t1347*_t186;
  const double _t2031 = (0.8e1 / 0.9e1)*_t650;
  const double _t2035 = _t1351*_t186;
  const double _t2036 = (0.8e1 / 0.9e1)*_t653;
  const double _t2037 = _t1355*_t752;
  const double _t2039 = _t1357*_t186;
  const double _t2044 = (0.8e1 / 0.9e1)*_t659;
  const double _t2049 = -_t1152 + _t1153 - _t1154;
  const double _t2050 = _t1852*na;
  const double _t2052 = (0.1e1 / 0.3e1)*_t400;
  const double d4F_dna4 = _t1045*(0.28e2*_hc1[0]*_hc2[0]*_t122*_t383*nb + (0.28e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t834*na*nb + (0.3640e4 / 0.27e2)*_hc1[0]*_hc2[0]*_t181*_t716*na*nb + (0.3640e4 / 0.27e2)*_hc1[0]*_hc2[0]*_t51*_t716*nb + 0.4e1*_hc1[0]*_hc2[1]*_t153*_t383*nb + (0.4e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t834*na*nb + (0.1288e4 / 0.27e2)*_hc1[0]*_hc2[1]*_t181*_t713*na*nb + (0.1288e4 / 0.27e2)*_hc1[0]*_hc2[1]*_t51*_t713*nb + (0.44e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t181*_t623*na*nb + (0.44e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t51*_t623*nb + (0.4e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t181*_t621*na*nb + (0.4e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t51*_t621*nb + (0.8e1 / 0.3e1)*_hc1[0]*_t118*_t192*_t194*_t358*_t418*_t419 + (0.224e3 / 0.27e2)*_hc1[0]*_t122*_t169*_t192*_t194*params->m2*params->omega + (0.32e2 / 0.27e2)*_hc1[0]*_t169*_t192*_t194*_t308*_t865*_t866 + (0.8e1 / 0.3e1)*_hc1[0]*_t184*_t192*_t194*_t801*params->m2*params->omega + _hc1[0]*_t57*((0.1e1 / 0.36e2)*_hc0[1]*_t122*_t329*_t33*nb + (0.1e1 / 0.108e3)*_hc0[1]*_t122*_t33*_t766*na*nb + (0.131e3 / 0.486e3)*_hc0[1]*_t137*_t33*_t716*na*nb + (0.4e1 / 0.27e2)*_hc0[1]*_t150*_t312*_t33*nb + (0.2e1 / 0.27e2)*_hc0[1]*_t312*_t33*_t339*na*nb + (0.131e3 / 0.486e3)*_hc0[1]*_t33*_t49*_t716*nb + (0.5e1 / 0.162e3)*_hc0[2]*_t137*_t33*_t713*na*nb + (0.1e1 / 0.108e3)*_hc0[2]*_t150*_t308*_t33*nb + (0.1e1 / 0.216e3)*_hc0[2]*_t308*_t33*_t339*na*nb + (0.5e1 / 0.162e3)*_hc0[2]*_t33*_t49*_t713*nb + (0.1e1 / 0.972e3)*_hc0[3]*_t137*_t33*_t623*na*nb + (0.1e1 / 0.972e3)*_hc0[3]*_t33*_t49*_t623*nb + (0.4928e4 / 0.27e2)*_t11*_t125*_t713 + (0.32e2 / 0.3e1)*_t11*_t153*_t720 + (0.72e2 / 0.5e1)*_t118*_t343*_t64*_t65*nb + (0.24e2 / 0.5e1)*_t118*_t64*_t65*_t754*na*nb + (0.288e3 / 0.5e1)*_t134*_t254*_t64*_t65*na*nb - _t135*(_t1384 + _t1391) + 0.9e1*_t137*_t307*_t33*_t78*nb - _t1400*((0.3668e4 / 0.243e3)*_hc0[1]*_t716*nb + (0.140e3 / 0.81e2)*_hc0[2]*_t713*nb + (0.14e2 / 0.243e3)*_hc0[3]*_t623*nb - _t1399 - _t386*_t708) - 0.176e3 / 0.3e1*_t1402 - _t1403*_t1404 - 0.12e2*_t1405 - _t1406*_t1407 - _t1406*_t1408 - _t1410*_t1411 - _t1410*_t1415 - _t1412*_t1436 - _t1412*_t446 - _t1413*_t1414 - _t1414*_t1437 - _t1416*_t1436 - _t1416*_t446 - _t1417*_t754*nb - _t1418*_t1436 - _t1418*_t446 - 0.216e3 / 0.5e1*_t1419 - _t1420 - 0.12e2*_t1421 + (0.1e1 / 0.8e1)*_t1422*_t3*_t33*_t78*na*nb - _t1429*_t1430 - _t1430*_t1431 - _t1433*_t1434 - _t1434*_t1439 - 0.108e3 / 0.5e1*_t1441 - _t1453 + (0.1e1 / 0.2e1)*_t150*_t307*_t33*_t71*nb + (0.288e3 / 0.5e1)*_t254*_t63*_t64*_t65*nb + (0.1e1 / 0.36e2)*_t3*_t33*_t71*_t781*nb + (0.1e1 / 0.144e3)*_t3*_t33*_t71*na*nb*((0.20944e5 / 0.81e2)*_t1361*_t74 - 0.4928e4 / 0.27e2*_t1363*_t145 + _t29*my_piecewise3(_t17, 0, _t1370*_t144 + _t1371*_t775 + _t1372*_t1424 + _t1379*_t1423 + _t1383*_t1425) + (0.176e3 / 0.3e1)*_t335*_t887 + _t45*my_piecewise3(_t37, 0, _t1374*_t148 + _t1375*_t779 + _t1376*_t1427 + _t1386*_t1426 + _t1390*_t1428) - 0.32e2 / 0.3e1*_t511*_t776) + (0.1e1 / 0.2e1)*_t3*_t33*_t766*_t78*nb + (0.9e1 / 0.2e1)*_t307*_t329*_t33*_t78*na*nb + (0.1e1 / 0.4e1)*_t307*_t33*_t339*_t71*na*nb - _t34*(-_t108*_t684 - _t111*_t703 + (0.1232e4 / 0.27e2)*_t115*_t27*_t662*gaa + 0.8e1*_t115*_t289*_t88*gaa - _t115*_t702 - _t115*_t763 - _t117*_t679 + (0.41888e5 / 0.243e3)*_t1360*_t27*gaa - 0.5236e4 / 0.81e2*_t1362*_t81 - 0.9856e4 / 0.81e2*_t1364 - 0.44e2 / 0.3e1*_t1365*_t81 - 0.64e2 / 0.9e1*_t1366 + (0.2e1 / 0.3e1)*_t1384*_t28*gaa + (0.2e1 / 0.3e1)*_t1391*_t44*gbb - _t1392*_t82 - _t1393*_t85 + (0.8e1 / 0.3e1)*_t27*_t684*_t88*gaa + (0.352e3 / 0.9e1)*_t273*_t289*gaa - 0.44e2 / 0.3e1*_t274*_t303*gaa - 0.3e1 / 0.2e1*_t300*_t303 - 0.3e1 / 0.2e1*_t301*_t305 - _t302*my_piecewise3(_t17, 0, _t110*_t1370 + _t1371*_t677 + _t1372*_t1373) + 0.8e1*_t303*_t88*_t99*gaa - _t304*my_piecewise3(_t37, 0, _t114*_t1374 + _t1375*_t682 + _t1376*_t1377) + (0.1232e4 / 0.27e2)*_t662*_t81*_t99*gaa + (0.8e1 / 0.3e1)*_t694*_t81*_t88*gaa)) + 0.4e1*_hc1[1]*_hc2[0]*_t153*_t383*nb + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t834*na*nb + (0.1288e4 / 0.27e2)*_hc1[1]*_hc2[0]*_t181*_t713*na*nb + (0.1288e4 / 0.27e2)*_hc1[1]*_hc2[0]*_t51*_t713*nb + (0.88e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t181*_t623*na*nb + (0.88e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t51*_t623*nb + (0.4e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t181*_t621*na*nb + (0.4e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t51*_t621*nb + (0.64e2 / 0.9e1)*_hc1[1]*_t153*_t169*_t192*_t194*params->m2*params->omega + (0.8e1 / 0.3e1)*_hc1[1]*_t358*_t52*_t57 + (0.44e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t181*_t623*na*nb + (0.44e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t51*_t623*nb + (0.4e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t181*_t621*na*nb + (0.4e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t51*_t621*nb + (0.2e1 / 0.3e1)*_hc1[2]*_t12*_t358*_t57 + (0.8e1 / 0.9e1)*_hc1[2]*_t169*_t192*_t194*_t307*params->m2*params->omega + (0.4e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t181*_t621*na*nb + (0.4e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t51*_t621*nb - _t1021*_t1460 - _t1023*_t1460 - _t1255*_t1462 - _t1454*_t801 - 0.4e1 / 0.27e2*_t1456 - 0.16e2 / 0.9e1*_t1457 - 0.112e3 / 0.27e2*_t1459 - _t1461*_t1463 - _t1462*_t400 - _t1464*_t1465 - 0.280e3 / 0.3e1*_t1466 - 0.4192e4 / 0.27e2*_t1468 - _t1481*_t1482 - _t1482*_t1483 - 0.2e1 / 0.3e1*_t1484 - _t1485*_t1487 - _t1485*_t1488 - 0.140e3 / 0.3e1*_t1490 - _t1491*_t848 - _t1492*_t358 - _t1493*_t1495 - 0.128e3 / 0.27e2*_t1497 - 0.208e3 / 0.27e2*_t1498 - 0.8384e4 / 0.27e2*_t1499 - 0.64e2 / 0.9e1*_t1501 - 0.64e2 / 0.9e1*_t1503 - _t1520 + (0.640e3 / 0.9e1)*_t188*_t192*_t195*_t713*nb*params->d*params->m1*params->omega + (0.1984e4 / 0.27e2)*_t192*_t195*_t419*_t428*_t5*_t623*nb + 0.384e3*_t254*_t5*_t7*nb + (0.320e3 / 0.9e1)*_t409*_t410*_t7*_t713*nb - _t519*((0.2618e4 / 0.81e2)*_t1362*_t365 - 0.616e3 / 0.27e2*_t1364*_t365 + (0.22e2 / 0.3e1)*_t1365*_t365 - 0.4e1 / 0.3e1*_t1366*_t365 + _t1392*_t35 + _t1393*_t48 - _t1422*_t50 + _t1469 + _t1470*_t297 - 0.4e1 / 0.3e1*_t1470*_t89*gaa - 0.616e3 / 0.27e2*_t1471*_t663 + (0.44e2 / 0.3e1)*_t1471*_t665 + (0.3e1 / 0.4e1)*_t1472*_t300 - 0.4e1*_t1473*_t277 + _t1473*_t668 + _t1476*_t375 - _t1476*_t377 + _t1477*_t33*_t820 - 0.4e1*_t1478*_t369 + (0.3e1 / 0.4e1)*_t1479*_t305 + (0.1e1 / 0.2e1)*_t369*_t702 + (0.1e1 / 0.2e1)*_t703*_t832) - 0.4e1*_t805*_t834) + 0.4e1*_t883;
  const double d4F_dna3_dnb = _t1045*(0.7e1*_hc1[0]*_hc2[0]*_t1020*_t122*na*nb + 0.14e2*_hc1[0]*_hc2[0]*_t122*_t181 + 0.7e1*_hc1[0]*_hc2[0]*_t122*_t383*na + 0.7e1*_hc1[0]*_hc2[0]*_t122*_t383*nb + 0.14e2*_hc1[0]*_hc2[0]*_t122*_t518*nb + (0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t834*na*nb + (0.910e3 / 0.9e1)*_hc1[0]*_hc2[0]*_t181*_t716*na*nb + (0.910e3 / 0.27e2)*_hc1[0]*_hc2[0]*_t242*_t716*na*nb + (0.910e3 / 0.27e2)*_hc1[0]*_hc2[0]*_t51*_t716*na + (0.910e3 / 0.9e1)*_hc1[0]*_hc2[0]*_t51*_t716*nb + _hc1[0]*_hc2[1]*_t1020*_t153*na*nb + 0.2e1*_hc1[0]*_hc2[1]*_t153*_t181 + _hc1[0]*_hc2[1]*_t153*_t383*na + _hc1[0]*_hc2[1]*_t153*_t383*nb + 0.2e1*_hc1[0]*_hc2[1]*_t153*_t518*nb + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t834*na*nb + (0.322e3 / 0.9e1)*_hc1[0]*_hc2[1]*_t181*_t713*na*nb + (0.322e3 / 0.27e2)*_hc1[0]*_hc2[1]*_t242*_t713*na*nb + (0.322e3 / 0.27e2)*_hc1[0]*_hc2[1]*_t51*_t713*na + (0.322e3 / 0.9e1)*_hc1[0]*_hc2[1]*_t51*_t713*nb + (0.11e2 / 0.3e1)*_hc1[0]*_hc2[2]*_t181*_t623*na*nb + (0.11e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t242*_t623*na*nb + (0.11e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t51*_t623*na + (0.11e2 / 0.3e1)*_hc1[0]*_hc2[2]*_t51*_t623*nb + (0.1e1 / 0.9e1)*_hc1[0]*_hc2[3]*_t181*_t621*na*nb + (0.1e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t242*_t621*na*nb + (0.1e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t51*_t621*na + (0.1e1 / 0.9e1)*_hc1[0]*_hc2[3]*_t51*_t621*nb + (0.4e1 / 0.3e1)*_hc1[0]*_t118*_t192*_t194*_t358*_t418*_t419 + (0.56e2 / 0.9e1)*_hc1[0]*_t122*_t169*_t192*_t194*params->m2*params->omega + (0.56e2 / 0.27e2)*_hc1[0]*_t122*_t192*_t194*_t234*params->m2*params->omega + (0.8e1 / 0.9e1)*_hc1[0]*_t169*_t192*_t194*_t308*_t865*_t866 + (0.2e1 / 0.3e1)*_hc1[0]*_t184*_t192*_t194*_t801*params->m2*params->omega + 0.2e1*_hc1[0]*_t184*_t192*_t194*_t990*params->m2*params->omega + (0.8e1 / 0.27e2)*_hc1[0]*_t192*_t194*_t234*_t308*_t865*_t866 + _hc1[0]*_t57*(-_t1164*_t978 + _t1220*_t151*_t380 + (0.9e1 / 0.2e1)*_t1220*_t782 - _t135*(_t1545 + _t1551) + _t137*_t1591 - _t1400*((0.917e3 / 0.243e3)*_hc0[1]*_t716*na + (0.917e3 / 0.81e2)*_hc0[1]*_t716*nb + (0.35e2 / 0.81e2)*_hc0[2]*_t713*na + (0.35e2 / 0.27e2)*_hc0[2]*_t713*nb + (0.7e1 / 0.486e3)*_hc0[3]*_t623*na + (0.7e1 / 0.162e3)*_hc0[3]*_t623*nb - 0.4e1 / 0.3e1*_t1554 - _t1555 - 0.4e1*_t709) - 0.88e2 / 0.3e1*_t1402 - _t1403*_t1568 + _t1403*_t758 - 0.9e1*_t1405 - _t1406*_t755 - _t1406*_t758 - _t1410*_t1432 - _t1410*_t1438 - _t1413*_t1570 - 0.108e3 / 0.5e1*_t1419 - 0.1e1 / 0.4e1*_t1420 - 0.9e1*_t1421 + _t1432*_t1579 + _t1434*_t1605 - _t1434*_t757 - _t1434*_t759 - _t1436*_t1561 - _t1436*_t1564 - _t1437*_t1570 + _t1438*_t1579 - 0.54e2 / 0.5e1*_t1441 - _t150*_t1591 + (0.8e1 / 0.3e1)*_t1556*_t720 + 0.8e1*_t1556*_t925 + (0.1232e4 / 0.9e1)*_t1558 + (0.1232e4 / 0.27e2)*_t1559 - 0.3e1*_t1560 + _t1561*_t1603 + _t1561*_t347 - _t1561*_t446 + _t1563*_t347 - _t1563*_t446 + _t1564*_t1603 + _t1564*_t347 - _t1564*_t446 + _t1566*_t347 - _t1566*_t446 - 0.3e1 / 0.2e1*_t1567 - _t1568*_t1569 + _t1569*_t758 - 0.1e1 / 0.6e1*_t1571 - _t1572*_t1573 - _t1572*_t733 - _t1574*_t755 - _t1574*_t758 + _t1575*_t347 - _t1575*_t446 + _t1577*_t347 - _t1577*_t446 + _t1578*_t978 + _t1580*_t960 + (0.36e2 / 0.5e1)*_t1581*_t480 + (0.72e2 / 0.5e1)*_t1582 + (0.216e3 / 0.5e1)*_t1583 - _t1584*_t788 - _t1586*_t789 - _t1586*_t791 - _t1586*_t794 - 0.3e1 / 0.4e1*_t1587 - _t1588*_t1589 + _t1593*_t339 + _t1596*_t226 + _t1601*_t789 + _t1601*_t791 + _t1601*_t794 + _t1604*_t754 + _t1606*_t948 + _t1615 + _t268*_t781 - _t34*(0.2e1*_t106*_t204*_t301*gbb - 0.3e1 / 0.4e1*_t108*_t908 + 0.2e1*_t111*_t204*_t296*gbb + 0.4e1*_t115*_t474*_t88*gaa - 0.22e2 / 0.3e1*_t115*_t888 - 0.3e1 / 0.4e1*_t117*_t901 - 0.2464e4 / 0.81e2*_t1522 - _t1523*_t666 - _t1524*_t499 - _t1525*_t300 - _t1526*_t305 - _t1527*_t332 + (0.2e1 / 0.3e1)*_t1545*_t28*gaa + (0.2e1 / 0.3e1)*_t1551*_t44*gbb - _t1552*_t82 - _t1553*_t85 + (0.2e1 / 0.3e1)*_t204*_t43*_t679*gbb + (0.2e1 / 0.3e1)*_t204*_t700*_t84*gbb + 0.2e1*_t213*_t303*_t88*gaa + (0.308e3 / 0.27e2)*_t213*_t662*_t81*gaa + (0.308e3 / 0.27e2)*_t214*_t27*_t662*gaa + 0.2e1*_t214*_t289*_t88*gaa - 0.22e2 / 0.3e1*_t214*_t665*gaa - _t215*_t702 - _t220*_t703 + 0.2e1*_t27*_t88*_t908*gaa + (0.176e3 / 0.9e1)*_t273*_t474*gaa - _t302*my_piecewise3(_t17, 0, _t110*_t1530 + _t110*_t1534 + _t1532*_t677 + _t1533*_t677) - _t304*my_piecewise3(_t37, 0, _t114*_t1535 + _t114*_t1538 + _t1537*_t682 + _t1539*_t682) - _t493*_t687 - _t495*_t686 - _t502*_t668*gaa + 0.4e1*_t502*_t88*_t99*gaa - _t577*_t679 - _t578*_t684 - _t685*_t918 - _t688*_t920 + 0.2e1*_t81*_t88*_t912*gaa) + (0.216e3 / 0.5e1)*_t427*_t749 - _t455*_t754 + _t462*_t766 - _t462*_t781 + _t489*(-_t1594*_t231 + _t1595*_t483 - _t227*_t780*gbb + _t29*my_piecewise3(_t17, 0, _t144*_t1530 + _t1532*_t775 + _t1533*_t775 + _t1534*_t334 + _t1540*_t1597 + _t1542*_t1598 + _t1544*_t1597) + _t45*my_piecewise3(_t37, 0, _t148*_t1535 + _t1537*_t779 + _t1538*_t337 + _t1539*_t779 + _t1546*_t1599 + _t1548*_t1600 + _t1550*_t1599) - _t764*_t972*gaa) + _t496*_t733*nb + _t630*_t766 - _t727*_t948*nb - _t728 - _t729 - _t730 - _t734 + _t740 + _t741 + _t745 + _t748 + _t756*_t757 + _t756*_t759 + _t768*_t960 - _t768*_t978 - _t781*_t951 + (0.18e2 / 0.5e1)*_t784*na + (0.18e2 / 0.5e1)*_t784*nb + _t798*_t946) + _hc1[1]*_hc2[0]*_t1020*_t153*na*nb + 0.2e1*_hc1[1]*_hc2[0]*_t153*_t181 + _hc1[1]*_hc2[0]*_t153*_t383*na + _hc1[1]*_hc2[0]*_t153*_t383*nb + 0.2e1*_hc1[1]*_hc2[0]*_t153*_t518*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t834*na*nb + (0.322e3 / 0.9e1)*_hc1[1]*_hc2[0]*_t181*_t713*na*nb + (0.322e3 / 0.27e2)*_hc1[1]*_hc2[0]*_t242*_t713*na*nb + (0.322e3 / 0.27e2)*_hc1[1]*_hc2[0]*_t51*_t713*na + (0.322e3 / 0.9e1)*_hc1[1]*_hc2[0]*_t51*_t713*nb + (0.22e2 / 0.3e1)*_hc1[1]*_hc2[1]*_t181*_t623*na*nb + (0.22e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t242*_t623*na*nb + (0.22e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t51*_t623*na + (0.22e2 / 0.3e1)*_hc1[1]*_hc2[1]*_t51*_t623*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[2]*_t181*_t621*na*nb + (0.1e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t242*_t621*na*nb + (0.1e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t51*_t621*na + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[2]*_t51*_t621*nb + (0.16e2 / 0.3e1)*_hc1[1]*_t153*_t169*_t192*_t194*params->m2*params->omega + (0.16e2 / 0.9e1)*_hc1[1]*_t153*_t192*_t194*_t234*params->m2*params->omega + (0.4e1 / 0.3e1)*_hc1[1]*_t358*_t52*_t57 + (0.11e2 / 0.3e1)*_hc1[2]*_hc2[0]*_t181*_t623*na*nb + (0.11e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t242*_t623*na*nb + (0.11e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t51*_t623*na + (0.11e2 / 0.3e1)*_hc1[2]*_hc2[0]*_t51*_t623*nb + (0.1e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t181*_t621*na*nb + (0.1e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t242*_t621*na*nb + (0.1e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t51*_t621*na + (0.1e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t51*_t621*nb + (0.1e1 / 0.3e1)*_hc1[2]*_t12*_t358*_t57 + (0.2e1 / 0.3e1)*_hc1[2]*_t169*_t192*_t194*_t307*params->m2*params->omega + (0.2e1 / 0.9e1)*_hc1[2]*_t192*_t194*_t234*_t307*params->m2*params->omega + (0.1e1 / 0.9e1)*_hc1[3]*_hc2[0]*_t181*_t621*na*nb + (0.1e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t242*_t621*na*nb + (0.1e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t51*_t621*na + (0.1e1 / 0.9e1)*_hc1[3]*_hc2[0]*_t51*_t621*nb - _t1020*_t806 - _t1021*_t1620 - _t1023*_t1620 - 0.1e1 / 0.9e1*_t1456 - 0.4e1 / 0.3e1*_t1457 - 0.28e2 / 0.9e1*_t1459 - _t1462*_t406 - 0.140e3 / 0.3e1*_t1466 - 0.1048e4 / 0.9e1*_t1468 - _t1481*_t807 - _t1483*_t807 - 0.1e1 / 0.3e1*_t1484 - _t1485*_t841 - _t1485*_t843 - _t1486*_t1622 - 0.70e2 / 0.3e1*_t1490 - _t1491*_t849 - 0.32e2 / 0.9e1*_t1497 - 0.52e2 / 0.9e1*_t1498 - 0.2096e4 / 0.9e1*_t1499 - _t1500*_t1623 - _t1502*_t386 - _t1616 - _t1617*_t383 - _t1618*_t855 - _t1618*_t857 - _t1619*_t858 - 0.2e1 / 0.3e1*_t1621 - _t1624*_t1625 - 0.1048e4 / 0.27e2*_t1627 - _t1637*_t846 - _t1638*_t358 - _t1639*_t869 - 0.32e2 / 0.27e2*_t1640 - _t1641*_t870 - 0.2096e4 / 0.27e2*_t1642 - 0.16e2 / 0.9e1*_t1644 - 0.16e2 / 0.9e1*_t1645 - _t1658 - _t187*_t801 + (0.160e3 / 0.9e1)*_t188*_t192*_t195*_t713*na*params->d*params->m1*params->omega + (0.160e3 / 0.3e1)*_t188*_t192*_t195*_t713*nb*params->d*params->m1*params->omega + (0.496e3 / 0.27e2)*_t192*_t195*_t419*_t428*_t5*_t623*na + (0.496e3 / 0.9e1)*_t192*_t195*_t419*_t428*_t5*_t623*nb + 0.96e2*_t254*_t5*_t7*na + 0.288e3*_t254*_t5*_t7*nb - _t386*_t623*_t879 + (0.80e2 / 0.9e1)*_t409*_t410*_t7*_t713*na + (0.80e2 / 0.3e1)*_t409*_t410*_t7*_t713*nb - _t519*(_t1004*_t117*_t827 + _t1005*_t108*_t827 - _t1005*_t172*gaa + _t1013*_t820 + _t1015*_t821 - _t1018*_t832 - _t1019*_t825 + _t1469 - _t1478*_t579 - 0.154e3 / 0.27e2*_t1522*_t365 + _t1523*_t824 - _t1524*_t1636 + _t1552*_t35 + _t1553*_t48 - _t1596*_t50 - 0.2e1 / 0.3e1*_t1629*_t277 + _t1629*_t366 + (0.11e2 / 0.3e1)*_t1630*_t665 - _t1630*_t818 + _t1631*_t375 - _t1631*_t377 - _t1632*_t374 - _t1633*_t376 + _t1635*_t300 - _t1635*_t305 - _t236*_t820*gbb + _t240*_t702 + _t241*_t703 - _t365*_t511*_t912 + _t493*_t828 + _t495*_t829 + _t822*_t888 + _t831*_t918 + _t833*_t920) - _t835) + 0.3e1*_t1521 + _t883;
  const double d4F_dna2_dnb2 = _t1045*((0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t1020*_t122*na*nb + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t1113*_t122*na*nb + (0.28e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t181 + (0.28e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t242 + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t383*na + (0.28e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t518*na + (0.28e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t518*nb + (0.14e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t122*_t580*nb + (0.1820e4 / 0.27e2)*_hc1[0]*_hc2[0]*_t181*_t716*na*nb + (0.1820e4 / 0.27e2)*_hc1[0]*_hc2[0]*_t242*_t716*na*nb + (0.1820e4 / 0.27e2)*_hc1[0]*_hc2[0]*_t51*_t716*na + (0.1820e4 / 0.27e2)*_hc1[0]*_hc2[0]*_t51*_t716*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t1020*_t153*na*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t1113*_t153*na*nb + (0.4e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t181 + (0.4e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t242 + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t383*na + (0.4e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t518*na + (0.4e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t518*nb + (0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t153*_t580*nb + (0.644e3 / 0.27e2)*_hc1[0]*_hc2[1]*_t181*_t713*na*nb + (0.644e3 / 0.27e2)*_hc1[0]*_hc2[1]*_t242*_t713*na*nb + (0.644e3 / 0.27e2)*_hc1[0]*_hc2[1]*_t51*_t713*na + (0.644e3 / 0.27e2)*_hc1[0]*_hc2[1]*_t51*_t713*nb + (0.22e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t181*_t623*na*nb + (0.22e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t242*_t623*na*nb + (0.22e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t51*_t623*na + (0.22e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t51*_t623*nb + (0.2e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t181*_t621*na*nb + (0.2e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t242*_t621*na*nb + (0.2e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t51*_t621*na + (0.2e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t51*_t621*nb + (0.4e1 / 0.3e1)*_hc1[0]*_t1097*_t184*_t192*_t194*params->m2*params->omega + (0.4e1 / 0.9e1)*_hc1[0]*_t118*_t192*_t194*_t358*_t418*_t419 + (0.16e2 / 0.9e1)*_hc1[0]*_t118*_t192*_t194*_t418*_t419*_t503 + (0.4e1 / 0.9e1)*_hc1[0]*_t118*_t192*_t194*_t418*_t419*_t565 + (0.112e3 / 0.27e2)*_hc1[0]*_t122*_t169*_t192*_t194*params->m2*params->omega + (0.112e3 / 0.27e2)*_hc1[0]*_t122*_t192*_t194*_t234*params->m2*params->omega + (0.16e2 / 0.27e2)*_hc1[0]*_t169*_t192*_t194*_t308*_t865*_t866 + (0.4e1 / 0.3e1)*_hc1[0]*_t184*_t192*_t194*_t990*params->m2*params->omega + (0.16e2 / 0.27e2)*_hc1[0]*_t192*_t194*_t234*_t308*_t865*_t866 + _hc1[0]*_t57*((0.1e1 / 0.216e3)*_hc0[1]*_t1086*_t122*_t33*na*nb + (0.1e1 / 0.108e3)*_hc0[1]*_t122*_t137*_t33 + (0.1e1 / 0.108e3)*_hc0[1]*_t122*_t225*_t33 + (0.1e1 / 0.216e3)*_hc0[1]*_t122*_t329*_t33*na + (0.1e1 / 0.108e3)*_hc0[1]*_t122*_t33*_t496*na + (0.1e1 / 0.108e3)*_hc0[1]*_t122*_t33*_t496*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t122*_t33*_t553*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t122*_t33*_t960*na*nb + (0.131e3 / 0.972e3)*_hc0[1]*_t137*_t33*_t716*na*nb + (0.4e1 / 0.81e2)*_hc0[1]*_t150*_t312*_t33*na + (0.2e1 / 0.81e2)*_hc0[1]*_t150*_t312*_t33*nb + (0.131e3 / 0.972e3)*_hc0[1]*_t225*_t33*_t716*na*nb + (0.2e1 / 0.81e2)*_hc0[1]*_t232*_t312*_t33*na + (0.4e1 / 0.81e2)*_hc0[1]*_t232*_t312*_t33*nb + (0.1e1 / 0.81e2)*_hc0[1]*_t312*_t33*_t339*na*nb + (0.4e1 / 0.81e2)*_hc0[1]*_t312*_t33*_t487*na*nb + (0.1e1 / 0.81e2)*_hc0[1]*_t312*_t33*_t561*na*nb + (0.4e1 / 0.81e2)*_hc0[1]*_t312*_t33*_t77 + (0.131e3 / 0.972e3)*_hc0[1]*_t33*_t49*_t716*na + (0.131e3 / 0.972e3)*_hc0[1]*_t33*_t49*_t716*nb + (0.5e1 / 0.324e3)*_hc0[2]*_t137*_t33*_t713*na*nb + (0.1e1 / 0.324e3)*_hc0[2]*_t150*_t308*_t33*na + (0.1e1 / 0.648e3)*_hc0[2]*_t150*_t308*_t33*nb + (0.5e1 / 0.324e3)*_hc0[2]*_t225*_t33*_t713*na*nb + (0.1e1 / 0.648e3)*_hc0[2]*_t232*_t308*_t33*na + (0.1e1 / 0.324e3)*_hc0[2]*_t232*_t308*_t33*nb + (0.1e1 / 0.1296e4)*_hc0[2]*_t308*_t33*_t339*na*nb + (0.1e1 / 0.324e3)*_hc0[2]*_t308*_t33*_t487*na*nb + (0.1e1 / 0.1296e4)*_hc0[2]*_t308*_t33*_t561*na*nb + (0.1e1 / 0.324e3)*_hc0[2]*_t308*_t33*_t77 + (0.5e1 / 0.324e3)*_hc0[2]*_t33*_t49*_t713*na + (0.5e1 / 0.324e3)*_hc0[2]*_t33*_t49*_t713*nb + (0.1e1 / 0.1944e4)*_hc0[3]*_t137*_t33*_t623*na*nb + (0.1e1 / 0.1944e4)*_hc0[3]*_t225*_t33*_t623*na*nb + (0.1e1 / 0.1944e4)*_hc0[3]*_t33*_t49*_t623*na + (0.1e1 / 0.1944e4)*_hc0[3]*_t33*_t49*_t623*nb + (0.16e2 / 0.3e1)*_t1071*_t11*_t153 + (0.12e2 / 0.5e1)*_t1081*_t118*_t64*_t65*na*nb - _t1081*_t323*nb + (0.1e1 / 0.4e1)*_t1086*_t3*_t33*_t78*nb + (0.1e1 / 0.72e2)*_t1095*_t3*_t33*_t71*nb - _t1095*_t563 - _t1095*_t988 + (0.2464e4 / 0.27e2)*_t11*_t125*_t713 + (0.16e2 / 0.3e1)*_t11*_t153*_t925 + (0.2464e4 / 0.27e2)*_t11*_t221*_t713 + (0.24e2 / 0.5e1)*_t118*_t134*_t64*_t65 + (0.24e2 / 0.5e1)*_t118*_t223*_t64*_t65 + (0.12e2 / 0.5e1)*_t118*_t343*_t64*_t65*na + (0.24e2 / 0.5e1)*_t118*_t480*_t64*_t65*na + (0.24e2 / 0.5e1)*_t118*_t480*_t64*_t65*nb + (0.12e2 / 0.5e1)*_t118*_t564*_t64*_t65*nb + (0.12e2 / 0.5e1)*_t118*_t64*_t65*_t948*na*nb - _t1210*_t1569 - _t1210*_t1690 + (0.144e3 / 0.5e1)*_t134*_t254*_t64*_t65*na*nb - _t135*(_t1678 + _t1683) - _t137*_t1694 - _t137*_t1697 + 0.3e1*_t137*_t307*_t33*_t78*na + (0.3e1 / 0.2e1)*_t137*_t307*_t33*_t78*nb - _t1400*((0.1834e4 / 0.243e3)*_hc0[1]*_t716*na + (0.1834e4 / 0.243e3)*_hc0[1]*_t716*nb + (0.70e2 / 0.81e2)*_hc0[2]*_t713*na + (0.70e2 / 0.81e2)*_hc0[2]*_t713*nb + (0.7e1 / 0.243e3)*_hc0[3]*_t623*na + (0.7e1 / 0.243e3)*_hc0[3]*_t623*nb - _t1399 - 0.8e1 / 0.3e1*_t1554 + (0.4e1 / 0.3e1)*_t307*_t58 - 0.14e2 / 0.81e2*_t309 - 0.224e3 / 0.81e2*_t313 - 0.8e1 / 0.3e1*_t709) - 0.88e2 / 0.9e1*_t1402 - 0.6e1*_t1405 - _t1417*_t480 - 0.36e2 / 0.5e1*_t1419 - 0.6e1*_t1421 - _t1429*_t1572 - _t1429*_t1691 - _t1431*_t150 - _t1431*_t1572 - _t1431*_t1691 - _t1431*_t232 - _t1434*_t952 - _t1434*_t956 - _t1436*_t1708 - _t1436*_t1709 - _t1436*_t1711 - _t1437*_t1705 - 0.18e2 / 0.5e1*_t1441 - _t1453 + (0.1e1 / 0.6e1)*_t150*_t307*_t33*_t71*na + (0.1e1 / 0.12e2)*_t150*_t307*_t33*_t71*nb - 0.6e1*_t1560 - _t1562*_t1700 - _t1565*_t1698 - _t1567 - 0.1e1 / 0.3e1*_t1571 - _t1574*_t987 - _t1576*_t1695 - _t1586*_t1708 - _t1586*_t1709 - _t1586*_t1711 - 0.1e1 / 0.2e1*_t1587 - _t1589*_t1705 - _t1603*_t1687 - _t1603*_t1688 - 0.352e3 / 0.9e1*_t1607 - 0.72e2 / 0.5e1*_t1608 - 0.72e2 / 0.5e1*_t1609 - _t1611*_t1687 - _t1611*_t1688 - 0.72e2 / 0.5e1*_t1612 - _t1648*_t793 - 0.88e2 / 0.9e1*_t1686 - _t1687*_t1707 - _t1687*_t347 - _t1688*_t1707 - _t1688*_t347 - _t1689 - _t1692*_t987 - _t1693*_t225 - _t1695*_t712 - _t1696*_t225 - _t1698*_t715 - 0.36e2 / 0.5e1*_t1699 - _t1700*_t718 - 0.1e1 / 0.2e1*_t1701 - 0.6e1*_t1702 + (0.1e1 / 0.8e1)*_t1703*_t3*_t33*_t78*na*nb - _t1706*_t952 - _t1706*_t956 - 0.18e2 / 0.5e1*_t1710 + (0.144e3 / 0.5e1)*_t223*_t254*_t64*_t65*na*nb + (0.3e1 / 0.2e1)*_t225*_t307*_t33*_t78*na + 0.3e1*_t225*_t307*_t33*_t78*nb + (0.1e1 / 0.12e2)*_t232*_t307*_t33*_t71*na + (0.1e1 / 0.6e1)*_t232*_t307*_t33*_t71*nb + (0.144e3 / 0.5e1)*_t254*_t63*_t64*_t65*na + (0.144e3 / 0.5e1)*_t254*_t63*_t64*_t65*nb + (0.1e1 / 0.36e2)*_t3*_t33*_t487*_t71 + (0.1e1 / 0.2e1)*_t3*_t33*_t496*_t78 + (0.1e1 / 0.72e2)*_t3*_t33*_t71*_t978*na + (0.1e1 / 0.144e3)*_t3*_t33*_t71*na*nb*(-_t1091*_t332*gaa - _t1704*_t976 + _t29*my_piecewise3(_t17, 0, (0.1760e4 / 0.27e2)*_t143*_t1677 + _t144*_t1664 + _t1598*_t1675 + _t1665*_t970 + _t1666*_t970 + _t1667*_t970 + _t1668*_t334 + _t1674*_t971 + _t1676*_t971) + _t330*_t558*gaa + _t338*_t554*gbb + _t45*my_piecewise3(_t37, 0, (0.1760e4 / 0.27e2)*_t147*_t1682 + _t148*_t1669 + _t1600*_t1680 + _t1670*_t974 + _t1671*_t974 + _t1672*_t974 + _t1673*_t337 + _t1679*_t975 + _t1681*_t975)) + (0.1e1 / 0.4e1)*_t3*_t33*_t78*_t960*na + (0.3e1 / 0.4e1)*_t307*_t329*_t33*_t78*na*nb + (0.1e1 / 0.24e2)*_t307*_t33*_t339*_t71*na*nb + (0.1e1 / 0.6e1)*_t307*_t33*_t487*_t71*na*nb + 0.3e1*_t307*_t33*_t49*_t78 + 0.3e1*_t307*_t33*_t496*_t78*na*nb + (0.3e1 / 0.4e1)*_t307*_t33*_t553*_t78*na*nb + (0.1e1 / 0.24e2)*_t307*_t33*_t561*_t71*na*nb + (0.1e1 / 0.6e1)*_t307*_t33*_t71*_t77 - _t323*_t948*na - _t325 - _t339*_t984 - _t34*(-_t1017*_t1048 - _t1046*_t301*gbb - _t1050*_t1663 - _t1057*_t1477 + (0.8e1 / 0.3e1)*_t106*_t204*_t501*gbb + (0.4e1 / 0.3e1)*_t1062*_t27*_t88*gaa - _t1062*_t297 + (0.4e1 / 0.3e1)*_t1064*_t81*_t88*gaa - 0.1e1 / 0.2e1*_t1068*_t115 - _t1070*_t298 - 0.44e2 / 0.9e1*_t1104*_t111 + (0.8e1 / 0.3e1)*_t111*_t204*_t479*gbb + (0.4e1 / 0.3e1)*_t115*_t532*_t88*gaa - _t1660*_t886 - _t1661*_t901 - _t1662*_t890 + (0.2e1 / 0.3e1)*_t1678*_t28*gaa + (0.2e1 / 0.3e1)*_t1683*_t44*gbb - _t1684*_t82 - _t1685*_t85 + (0.4e1 / 0.3e1)*_t204*_t210*_t301*gbb + (0.4e1 / 0.3e1)*_t204*_t219*_t296*gbb + (0.4e1 / 0.3e1)*_t204*_t43*_t901*gbb + (0.4e1 / 0.3e1)*_t204*_t84*_t916*gbb + (0.8e1 / 0.3e1)*_t213*_t502*_t88*gaa + (0.8e1 / 0.3e1)*_t214*_t474*_t88*gaa - 0.44e2 / 0.9e1*_t214*_t888 - 0.1e1 / 0.2e1*_t214*_t918 + (0.176e3 / 0.27e2)*_t273*_t532*gaa - _t275*_t540*gaa + (0.176e3 / 0.27e2)*_t296*_t521*gbb - _t300*_t541 - 0.1e1 / 0.4e1*_t301*_t544 - _t302*my_piecewise3(_t17, 0, _t110*_t1664 + _t110*_t1668 + _t1665*_t897 + _t1666*_t897 + _t1667*_t897) - 0.1e1 / 0.4e1*_t303*_t542 - _t304*my_piecewise3(_t37, 0, _t114*_t1669 + _t114*_t1673 + _t1670*_t904 + _t1671*_t904 + _t1672*_t904) - _t305*_t546 - _t493*_t502 - _t495*_t501 - _t538*_t908 - _t539*_t920 + (0.4e1 / 0.3e1)*_t540*_t88*_t99*gaa) - 0.1e1 / 0.18e2*_t340 - 0.72e2 / 0.5e1*_t354 - 0.1e1 / 0.18e2*_t466 - _t469 - _t561*_t943 - _t563*_t978 - _t978*_t988) + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t1020*_t153*na*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t1113*_t153*na*nb + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t181 + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t242 + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t383*na + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t518*na + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t518*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t153*_t580*nb + (0.644e3 / 0.27e2)*_hc1[1]*_hc2[0]*_t181*_t713*na*nb + (0.644e3 / 0.27e2)*_hc1[1]*_hc2[0]*_t242*_t713*na*nb + (0.644e3 / 0.27e2)*_hc1[1]*_hc2[0]*_t51*_t713*na + (0.644e3 / 0.27e2)*_hc1[1]*_hc2[0]*_t51*_t713*nb + (0.44e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t181*_t623*na*nb + (0.44e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t242*_t623*na*nb + (0.44e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t51*_t623*na + (0.44e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t51*_t623*nb + (0.2e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t181*_t621*na*nb + (0.2e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t242*_t621*na*nb + (0.2e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t51*_t621*na + (0.2e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t51*_t621*nb + (0.32e2 / 0.9e1)*_hc1[1]*_t153*_t169*_t192*_t194*params->m2*params->omega + (0.32e2 / 0.9e1)*_hc1[1]*_t153*_t192*_t194*_t234*params->m2*params->omega + (0.4e1 / 0.9e1)*_hc1[1]*_t358*_t52*_t57 + (0.16e2 / 0.9e1)*_hc1[1]*_t503*_t52*_t57 + (0.4e1 / 0.9e1)*_hc1[1]*_t52*_t565*_t57 + (0.22e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t181*_t623*na*nb + (0.22e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t242*_t623*na*nb + (0.22e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t51*_t623*na + (0.22e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t51*_t623*nb + (0.2e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t181*_t621*na*nb + (0.2e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t242*_t621*na*nb + (0.2e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t51*_t621*na + (0.2e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t51*_t621*nb + (0.1e1 / 0.9e1)*_hc1[2]*_t12*_t358*_t57 + (0.4e1 / 0.9e1)*_hc1[2]*_t12*_t503*_t57 + (0.1e1 / 0.9e1)*_hc1[2]*_t12*_t565*_t57 + (0.4e1 / 0.9e1)*_hc1[2]*_t169*_t192*_t194*_t307*params->m2*params->omega + (0.4e1 / 0.9e1)*_hc1[2]*_t192*_t194*_t234*_t307*params->m2*params->omega + (0.2e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t181*_t621*na*nb + (0.2e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t242*_t621*na*nb + (0.2e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t51*_t621*na + (0.2e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t51*_t621*nb - _t1020*_t1348 - _t1021*_t1720 - _t1023*_t1720 - _t1025*_t391 - _t1025*_t395 - _t1028*_t1485 - _t1028*_t1746 - _t1031*_t1485 - _t1031*_t1746 - _t1033*_t1461 - _t1033*_t1722 - _t1036*_t358 - _t1036*_t565 - _t1037*_t358 - _t1037*_t565 - _t1038*_t1637 - _t1113*_t1227 - _t1117*_t1637 - _t1234*_t383 - _t1234*_t580 - _t1249*_t1514 - 0.2e1 / 0.27e2*_t1456 - 0.8e1 / 0.9e1*_t1457 - 0.56e2 / 0.27e2*_t1459 - _t1465*_t1727 - 0.140e3 / 0.9e1*_t1466 - 0.2096e4 / 0.27e2*_t1468 - _t1480*_t1743 - _t1480*_t1744 - 0.64e2 / 0.27e2*_t1497 - 0.104e3 / 0.27e2*_t1498 - 0.4192e4 / 0.27e2*_t1499 - _t1520 - 0.2e1 / 0.3e1*_t1616 - 0.2e1 / 0.9e1*_t1621 - _t1622*_t995 - _t1625*_t1727 - 0.2096e4 / 0.27e2*_t1627 - 0.64e2 / 0.27e2*_t1640 - 0.4192e4 / 0.27e2*_t1642 - _t1646*_t1725 - 0.4e1 / 0.9e1*_t1647 - _t1649*_t1724 - _t1649*_t1725 - 0.280e3 / 0.9e1*_t1650 - 0.280e3 / 0.9e1*_t1651 - _t1655*_t1724 - _t1655*_t1725 - 0.280e3 / 0.9e1*_t1656 - 0.32e2 / 0.9e1*_t1657 - _t1712*_t392 - _t1712*_t396 - 0.2e1 / 0.3e1*_t1713 - 0.2e1 / 0.27e2*_t1714 - _t1715*_t404 - 0.8e1 / 0.9e1*_t1716 - 0.56e2 / 0.27e2*_t1717 - _t1718*_t605 - _t1718*_t609 - _t1719*_t605 - _t1719*_t609 - 0.2e1 / 0.9e1*_t1721 - _t1723*_t995 - _t1726*_t181*na - _t1726*_t242*nb - _t1726*_t518*_t70 - 0.140e3 / 0.9e1*_t1728 - _t1743*_t581 - _t1744*_t581 - _t1745*_t605 - _t1745*_t609 - _t1747*_t383 - _t1747*_t580 - 0.104e3 / 0.27e2*_t1748 - _t1749*na - _t1749*nb - _t1751*na - _t1751*nb + (0.320e3 / 0.9e1)*_t188*_t192*_t195*_t713*na*params->d*params->m1*params->omega + (0.320e3 / 0.9e1)*_t188*_t192*_t195*_t713*nb*params->d*params->m1*params->omega + (0.256e3 / 0.9e1)*_t188*_t312*_t7*params->d + (0.512e3 / 0.9e1)*_t192*_t195*_t312*_t5*params->m1*params->omega + (0.992e3 / 0.27e2)*_t192*_t195*_t419*_t428*_t5*_t623*na + (0.992e3 / 0.27e2)*_t192*_t195*_t419*_t428*_t5*_t623*nb + 0.192e3*_t254*_t5*_t7*na + 0.192e3*_t254*_t5*_t7*nb - 0.4e1 / 0.9e1*_t401 + (0.160e3 / 0.9e1)*_t409*_t410*_t7*_t713*na + (0.160e3 / 0.9e1)*_t409*_t410*_t7*_t713*nb - 0.32e2 / 0.9e1*_t413 - 0.280e3 / 0.9e1*_t416 - 0.64e2 / 0.9e1*_t436 - 0.16e2 / 0.9e1*_t503*_t848 - _t519*(_t1002 + _t1005*_t33*_t578 - _t1008 + _t1009 + _t1010*_t1660 - _t1014*_t1108 + _t1017*_t1736 - _t1018*_t1107 - 0.4e1 / 0.3e1*_t1019*_t579 - _t1064*_t378*_t511 + _t1068*_t381 + _t1070*_t382 - _t108*_t1738 + (0.22e2 / 0.9e1)*_t1104*_t832 - 0.4e1 / 0.3e1*_t1110*_t832 + _t1111*_t918 + _t1112*_t920 + _t117*_t1738 - _t1414*_t1729*_t277 - _t1414*_t1732*_t376 + _t1479*_t1735 - _t1663*_t1731 + _t1684*_t35 + _t1685*_t48 - _t1703*_t50 + _t1729*_t33*_t366 - _t1730*_t570*gbb + _t1730*_t577 + _t1733*_t374 + _t1734*_t376 - _t1737*_t512 + _t1737*_t515 + _t1739*_t493 - _t1739*_t495 + _t1741 + _t300*_t569 + _t305*_t574 + _t33*_t368*_t672*gaa + (0.22e2 / 0.9e1)*_t579*_t888) - 0.96e2*_t803 - 0.64e2 / 0.9e1*_t852 - 0.4e1*_t992) + 0.2e1*_t1521 + 0.2e1*_t1659;
  const double d4F_dna_dnb3 = _t1045*(0.7e1*_hc1[0]*_hc2[0]*_t1113*_t122*na*nb + (0.7e1 / 0.3e1)*_hc1[0]*_hc2[0]*_t1198*_t122*na*nb + 0.14e2*_hc1[0]*_hc2[0]*_t122*_t242 + 0.14e2*_hc1[0]*_hc2[0]*_t122*_t518*na + 0.7e1*_hc1[0]*_hc2[0]*_t122*_t580*na + 0.7e1*_hc1[0]*_hc2[0]*_t122*_t580*nb + (0.910e3 / 0.27e2)*_hc1[0]*_hc2[0]*_t181*_t716*na*nb + (0.910e3 / 0.9e1)*_hc1[0]*_hc2[0]*_t242*_t716*na*nb + (0.910e3 / 0.9e1)*_hc1[0]*_hc2[0]*_t51*_t716*na + (0.910e3 / 0.27e2)*_hc1[0]*_hc2[0]*_t51*_t716*nb + _hc1[0]*_hc2[1]*_t1113*_t153*na*nb + (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t1198*_t153*na*nb + 0.2e1*_hc1[0]*_hc2[1]*_t153*_t242 + 0.2e1*_hc1[0]*_hc2[1]*_t153*_t518*na + _hc1[0]*_hc2[1]*_t153*_t580*na + _hc1[0]*_hc2[1]*_t153*_t580*nb + (0.322e3 / 0.27e2)*_hc1[0]*_hc2[1]*_t181*_t713*na*nb + (0.322e3 / 0.9e1)*_hc1[0]*_hc2[1]*_t242*_t713*na*nb + (0.322e3 / 0.9e1)*_hc1[0]*_hc2[1]*_t51*_t713*na + (0.322e3 / 0.27e2)*_hc1[0]*_hc2[1]*_t51*_t713*nb + (0.11e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t181*_t623*na*nb + (0.11e2 / 0.3e1)*_hc1[0]*_hc2[2]*_t242*_t623*na*nb + (0.11e2 / 0.3e1)*_hc1[0]*_hc2[2]*_t51*_t623*na + (0.11e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t51*_t623*nb + (0.1e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t181*_t621*na*nb + (0.1e1 / 0.9e1)*_hc1[0]*_hc2[3]*_t242*_t621*na*nb + (0.1e1 / 0.9e1)*_hc1[0]*_hc2[3]*_t51*_t621*na + (0.1e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t51*_t621*nb + 0.2e1*_hc1[0]*_t1097*_t184*_t192*_t194*params->m2*params->omega + (0.4e1 / 0.3e1)*_hc1[0]*_t118*_t192*_t194*_t418*_t419*_t565 + (0.2e1 / 0.3e1)*_hc1[0]*_t1181*_t184*_t192*_t194*params->m2*params->omega + (0.56e2 / 0.27e2)*_hc1[0]*_t122*_t169*_t192*_t194*params->m2*params->omega + (0.56e2 / 0.9e1)*_hc1[0]*_t122*_t192*_t194*_t234*params->m2*params->omega + (0.8e1 / 0.27e2)*_hc1[0]*_t169*_t192*_t194*_t308*_t865*_t866 + (0.8e1 / 0.9e1)*_hc1[0]*_t192*_t194*_t234*_t308*_t865*_t866 + _hc1[0]*_t57*(0.8e1*_t1071*_t1556 + _t1081*_t1606 - _t1081*_t727*na + _t1086*_t1783 + _t1086*_t768 - _t1095*_t1164 + _t1095*_t1782 - _t1095*_t768 + (0.8e1 / 0.3e1)*_t1151*_t1556 - _t1155 - _t1156 - _t1157 - _t1158 + _t1159 + _t1160 + _t1161 + _t1162 + _t1163*_t1604 - _t1163*_t456 + _t1170*_t462 + _t1170*_t646 - _t1179*_t462 + _t1179*_t589 - _t1179*_t951 + _t1271*_t233*_t380 + (0.9e1 / 0.2e1)*_t1273*_t980 - _t135*(_t1768 + _t1773) - _t1400*((0.917e3 / 0.81e2)*_hc0[1]*_t716*na + (0.917e3 / 0.243e3)*_hc0[1]*_t716*nb + (0.35e2 / 0.27e2)*_hc0[2]*_t713*na + (0.35e2 / 0.81e2)*_hc0[2]*_t713*nb + (0.7e1 / 0.162e3)*_hc0[3]*_t623*na + (0.7e1 / 0.486e3)*_hc0[3]*_t623*nb - 0.4e1*_t1554 - _t1555 - _t710) - 0.3e1*_t1405 - _t1413*_t1588 - _t1432*_t1601 + _t1433*_t1585 - _t1436*_t789 - _t1436*_t791 - _t1436*_t794 + _t1438*_t1586 - _t1438*_t1601 - _t151*_t1588*_t427 + (0.1232e4 / 0.27e2)*_t1558 + (0.1232e4 / 0.9e1)*_t1559 - 0.9e1*_t1560 - _t1561*_t1586 + _t1561*_t1601 - _t1564*_t1586 + _t1564*_t1601 - _t1568*_t1690 - _t1568*_t1778 - _t1570*_t1589 - _t1570*_t1779 - _t1573*_t1691 + (0.18e2 / 0.5e1)*_t1581*_t564 + (0.216e3 / 0.5e1)*_t1582 + (0.72e2 / 0.5e1)*_t1583 + _t1590*_t980 - _t1591*_t232 + _t1593*_t561 + _t1603*_t789 + _t1603*_t791 + _t1603*_t794 + _t1605*_t1706 + _t1615 - 0.88e2 / 0.3e1*_t1686 - 0.3e1 / 0.2e1*_t1689 + _t1690*_t758 - _t1691*_t733 - _t1692*_t755 - _t1692*_t758 - 0.108e3 / 0.5e1*_t1699 - 0.3e1 / 0.4e1*_t1701 - 0.9e1*_t1702 - _t1706*_t757 - _t1706*_t759 - 0.54e2 / 0.5e1*_t1710 + _t1776*_t347 - _t1776*_t446 + _t1777*_t347 - _t1777*_t446 + _t1778*_t758 - _t1780*_t755 - _t1780*_t758 + _t1781*_t347 - _t1781*_t446 + (0.36e2 / 0.5e1)*_t1784*_t480 + (0.18e2 / 0.5e1)*_t1784*_t564 - 0.1e1 / 0.4e1*_t1785 + _t1787*_t226 + _t1788*_t757 + _t1788*_t759 - _t34*(0.2e1*_t1057*_t204*_t43*gbb - 0.3e1 / 0.4e1*_t1057*_t217 + (0.308e3 / 0.27e2)*_t106*_t1120*_t84*gbb + 0.2e1*_t106*_t204*_t545*gbb - 0.3e1 / 0.4e1*_t1062*_t218 - _t1066*_t1704 + 0.2e1*_t1066*_t204*_t84*gbb - _t1068*_t1138 - _t1070*_t1141 - 0.1e1 / 0.4e1*_t108*_t1133 - 0.22e2 / 0.3e1*_t1104*_t219 + (0.308e3 / 0.27e2)*_t111*_t1120*_t43*gbb - 0.22e2 / 0.3e1*_t111*_t1123*gbb + 0.2e1*_t111*_t204*_t537*gbb - _t112*_t1149 - _t1124*_t1753 - _t1126*_t501*gbb + (0.2e1 / 0.3e1)*_t1133*_t27*_t88*gaa - 0.1e1 / 0.4e1*_t1137*_t117 - _t1139*_t495 - _t1140*_t493 + (0.2e1 / 0.3e1)*_t1144*_t81*_t88*gaa - _t1150*_t116 - _t1525*_t542 - _t1526*_t544 - 0.2464e4 / 0.81e2*_t1752 - _t1754*_t497 + (0.2e1 / 0.3e1)*_t1768*_t28*gaa + (0.2e1 / 0.3e1)*_t1773*_t44*gbb - _t1774*_t82 - _t1775*_t85 + 0.4e1*_t204*_t210*_t501*gbb + 0.4e1*_t204*_t219*_t479*gbb + 0.2e1*_t213*_t540*_t88*gaa + 0.2e1*_t214*_t532*_t88*gaa - _t302*my_piecewise3(_t17, 0, _t110*_t1756 + _t110*_t1758 + _t1757*_t677 + _t1759*_t677) - _t304*my_piecewise3(_t37, 0, _t114*_t1760 + _t114*_t1763 + _t1761*_t682 + _t1762*_t682) + (0.176e3 / 0.9e1)*_t479*_t521*gbb) - 0.3e1*_t427*_t782 + (0.216e3 / 0.5e1)*_t427*_t946 + _t489*(-_t1093*_t1786 - _t1171*_t149*gbb + _t1173*_t485*gbb - _t1176*_t141*gaa + _t29*my_piecewise3(_t17, 0, _t144*_t1756 + _t1597*_t1765 + _t1597*_t1767 + _t1598*_t1766 + _t1757*_t775 + _t1758*_t334 + _t1759*_t775) + _t45*my_piecewise3(_t37, 0, _t148*_t1760 + _t1599*_t1770 + _t1599*_t1772 + _t1600*_t1771 + _t1761*_t779 + _t1762*_t779 + _t1763*_t337)) + _t496*_t733*na + _t749*_t798 - _t790 - _t792 - _t795 + _t796 + _t797 + _t799) + _hc1[1]*_hc2[0]*_t1113*_t153*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t1198*_t153*na*nb + 0.2e1*_hc1[1]*_hc2[0]*_t153*_t242 + 0.2e1*_hc1[1]*_hc2[0]*_t153*_t518*na + _hc1[1]*_hc2[0]*_t153*_t580*na + _hc1[1]*_hc2[0]*_t153*_t580*nb + (0.322e3 / 0.27e2)*_hc1[1]*_hc2[0]*_t181*_t713*na*nb + (0.322e3 / 0.9e1)*_hc1[1]*_hc2[0]*_t242*_t713*na*nb + (0.322e3 / 0.9e1)*_hc1[1]*_hc2[0]*_t51*_t713*na + (0.322e3 / 0.27e2)*_hc1[1]*_hc2[0]*_t51*_t713*nb + (0.22e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t181*_t623*na*nb + (0.22e2 / 0.3e1)*_hc1[1]*_hc2[1]*_t242*_t623*na*nb + (0.22e2 / 0.3e1)*_hc1[1]*_hc2[1]*_t51*_t623*na + (0.22e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t51*_t623*nb + (0.1e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t181*_t621*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[2]*_t242*_t621*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[2]*_t51*_t621*na + (0.1e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t51*_t621*nb + (0.16e2 / 0.9e1)*_hc1[1]*_t153*_t169*_t192*_t194*params->m2*params->omega + (0.16e2 / 0.3e1)*_hc1[1]*_t153*_t192*_t194*_t234*params->m2*params->omega + (0.4e1 / 0.3e1)*_hc1[1]*_t52*_t565*_t57 + (0.11e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t181*_t623*na*nb + (0.11e2 / 0.3e1)*_hc1[2]*_hc2[0]*_t242*_t623*na*nb + (0.11e2 / 0.3e1)*_hc1[2]*_hc2[0]*_t51*_t623*na + (0.11e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t51*_t623*nb + (0.1e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t181*_t621*na*nb + (0.1e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t242*_t621*na*nb + (0.1e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t51*_t621*na + (0.1e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t51*_t621*nb + (0.1e1 / 0.3e1)*_hc1[2]*_t12*_t565*_t57 + (0.2e1 / 0.9e1)*_hc1[2]*_t169*_t192*_t194*_t307*params->m2*params->omega + (0.2e1 / 0.3e1)*_hc1[2]*_t192*_t194*_t234*_t307*params->m2*params->omega + (0.1e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t181*_t621*na*nb + (0.1e1 / 0.9e1)*_hc1[3]*_hc2[0]*_t242*_t621*na*nb + (0.1e1 / 0.9e1)*_hc1[3]*_hc2[0]*_t51*_t621*na + (0.1e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t51*_t621*nb - _t1113*_t1182 - _t1181*_t187 - _t1198*_t805 - _t1202*_t1637 - _t1203*_t430*_t621*na - _t1455*_t855 - _t1455*_t857 - _t1458*_t858 - _t1465*_t1624 - 0.1048e4 / 0.27e2*_t1468 - _t1486*_t1723 - _t1493*_t869 - 0.32e2 / 0.27e2*_t1497 - 0.2096e4 / 0.27e2*_t1499 - 0.16e2 / 0.9e1*_t1501 - 0.16e2 / 0.9e1*_t1503 - _t1617*_t580 - _t1623*_t1643 - 0.1048e4 / 0.9e1*_t1627 - _t1638*_t565 - 0.32e2 / 0.9e1*_t1640 - 0.2096e4 / 0.9e1*_t1642 - 0.16e2 / 0.3e1*_t1644 - _t1654*_t580 - _t1658 - _t169*_t1797 - _t1713 - 0.1e1 / 0.9e1*_t1714 - 0.4e1 / 0.3e1*_t1716 - 0.28e2 / 0.9e1*_t1717 - 0.2e1 / 0.3e1*_t1721 - 0.140e3 / 0.3e1*_t1728 - _t1746*_t841 - _t1746*_t843 - 0.52e2 / 0.9e1*_t1748 - _t1789*_t605 - _t1789*_t609 - _t1790*_t406 - _t1794*_t605 - _t1794*_t609 - 0.70e2 / 0.3e1*_t1795 - _t1796*_t849 + (0.160e3 / 0.3e1)*_t188*_t192*_t195*_t713*na*params->d*params->m1*params->omega + (0.160e3 / 0.9e1)*_t188*_t192*_t195*_t713*nb*params->d*params->m1*params->omega + (0.496e3 / 0.9e1)*_t192*_t195*_t419*_t428*_t5*_t623*na + (0.496e3 / 0.27e2)*_t192*_t195*_t419*_t428*_t5*_t623*nb + 0.288e3*_t254*_t5*_t7*na + 0.96e2*_t254*_t5*_t7*nb + (0.80e2 / 0.3e1)*_t409*_t410*_t7*_t713*na + (0.80e2 / 0.9e1)*_t409*_t410*_t7*_t713*nb - _t519*(_t1013*_t118 - _t1015*_t118 - _t1066*_t1194*_t516 + _t1068*_t1196 + _t1070*_t1197 + _t108*_t1186*_t34 + _t1104*_t1187 - _t1108*_t579 - _t1110*_t1190 + (0.11e2 / 0.3e1)*_t1123*_t1791 - _t1144*_t511*_t513 + _t1149*_t180 + _t1150*_t179 + _t117*_t1185*_t34 - _t1183*_t1791 - _t1186*_t173*gaa + _t1189*_t1753 + _t1192*_t495 + _t1193*_t493 - _t1195*_t832 + (0.2e1 / 0.3e1)*_t1628*_t1732 - _t1628*_t1735 - _t1632*_t568 - _t1633*_t573 + _t1634*_t1733 - _t1634*_t1734 + _t1741 - 0.154e3 / 0.27e2*_t1752*_t516 + _t1774*_t35 + _t1775*_t48 - _t1787*_t50 - _t1792*_t372 - _t1792*_t672 + _t1793*_t217 - _t1793*_t218 - _t302*_t963 + _t304*_t963)) + _t1205 + 0.3e1*_t1659;
  const double d4F_dnb4 = _t1045*((0.28e2 / 0.3e1)*_hc1[0]*_hc2[0]*_t1198*_t122*na*nb + 0.28e2*_hc1[0]*_hc2[0]*_t122*_t580*na + (0.3640e4 / 0.27e2)*_hc1[0]*_hc2[0]*_t242*_t716*na*nb + (0.3640e4 / 0.27e2)*_hc1[0]*_hc2[0]*_t51*_t716*na + (0.4e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t1198*_t153*na*nb + 0.4e1*_hc1[0]*_hc2[1]*_t153*_t580*na + (0.1288e4 / 0.27e2)*_hc1[0]*_hc2[1]*_t242*_t713*na*nb + (0.1288e4 / 0.27e2)*_hc1[0]*_hc2[1]*_t51*_t713*na + (0.44e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t242*_t623*na*nb + (0.44e2 / 0.9e1)*_hc1[0]*_hc2[2]*_t51*_t623*na + (0.4e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t242*_t621*na*nb + (0.4e1 / 0.27e2)*_hc1[0]*_hc2[3]*_t51*_t621*na + (0.8e1 / 0.3e1)*_hc1[0]*_t118*_t192*_t194*_t418*_t419*_t565 + (0.8e1 / 0.3e1)*_hc1[0]*_t1181*_t184*_t192*_t194*params->m2*params->omega + (0.224e3 / 0.27e2)*_hc1[0]*_t122*_t192*_t194*_t234*params->m2*params->omega + (0.32e2 / 0.27e2)*_hc1[0]*_t192*_t194*_t234*_t308*_t865*_t866 + _hc1[0]*_t57*((0.1e1 / 0.108e3)*_hc0[1]*_t1170*_t122*_t33*na*nb + (0.1e1 / 0.36e2)*_hc0[1]*_t122*_t33*_t553*na + (0.131e3 / 0.486e3)*_hc0[1]*_t225*_t33*_t716*na*nb + (0.4e1 / 0.27e2)*_hc0[1]*_t232*_t312*_t33*na + (0.2e1 / 0.27e2)*_hc0[1]*_t312*_t33*_t561*na*nb + (0.131e3 / 0.486e3)*_hc0[1]*_t33*_t49*_t716*na + (0.5e1 / 0.162e3)*_hc0[2]*_t225*_t33*_t713*na*nb + (0.1e1 / 0.108e3)*_hc0[2]*_t232*_t308*_t33*na + (0.1e1 / 0.216e3)*_hc0[2]*_t308*_t33*_t561*na*nb + (0.5e1 / 0.162e3)*_hc0[2]*_t33*_t49*_t713*na + (0.1e1 / 0.972e3)*_hc0[3]*_t225*_t33*_t623*na*nb + (0.1e1 / 0.972e3)*_hc0[3]*_t33*_t49*_t623*na + (0.32e2 / 0.3e1)*_t11*_t1151*_t153 + (0.4928e4 / 0.27e2)*_t11*_t221*_t713 + (0.24e2 / 0.5e1)*_t1163*_t118*_t64*_t65*na*nb - _t1163*_t1417*na + (0.1e1 / 0.2e1)*_t1170*_t3*_t33*_t78*na - _t1179*_t1429*_t70 - _t1179*_t1431*_t70 + (0.1e1 / 0.36e2)*_t1179*_t3*_t33*_t71*na + (0.72e2 / 0.5e1)*_t118*_t564*_t64*_t65*na - _t135*(_t1815 + _t1818) - _t1400*((0.3668e4 / 0.243e3)*_hc0[1]*_t716*na + (0.140e3 / 0.81e2)*_hc0[2]*_t713*na + (0.14e2 / 0.243e3)*_hc0[3]*_t623*na - _t1399 - 0.16e2 / 0.3e1*_t1554) - _t1404*_t1778 - _t1407*_t1780 - _t1408*_t1780 - _t1411*_t1601 - _t1412*_t1586 - _t1414*_t1589 - _t1414*_t1779 - _t1415*_t1601 - _t1416*_t1586 - _t1418*_t1586 - _t1433*_t1706 - _t1439*_t1706 - _t1453 - 0.12e2*_t1560 - 0.131e3 / 0.486e3*_t1562*_t446 - 0.5e1 / 0.162e3*_t1565*_t446 - 0.1e1 / 0.972e3*_t1576*_t446 - 0.176e3 / 0.3e1*_t1686 - 0.216e3 / 0.5e1*_t1699 - 0.12e2*_t1702 - 0.108e3 / 0.5e1*_t1710 - _t1785 + (0.1e1 / 0.8e1)*_t1821*_t3*_t33*_t78*na*nb + (0.288e3 / 0.5e1)*_t223*_t254*_t64*_t65*na*nb + 0.9e1*_t225*_t307*_t33*_t78*na + (0.1e1 / 0.2e1)*_t232*_t307*_t33*_t71*na + (0.288e3 / 0.5e1)*_t254*_t63*_t64*_t65*na + (0.1e1 / 0.144e3)*_t3*_t33*_t71*na*nb*(-0.32e2 / 0.3e1*_t1177*_t1194 + (0.20944e5 / 0.81e2)*_t1799*_t76 - 0.4928e4 / 0.27e2*_t1801*_t229 + (0.176e3 / 0.3e1)*_t1803*_t559 + _t29*my_piecewise3(_t17, 0, _t1423*_t1813 + _t1424*_t1809 + _t1425*_t1814 + _t144*_t1807 + _t1808*_t775) + _t45*my_piecewise3(_t37, 0, _t1426*_t1816 + _t1427*_t1812 + _t1428*_t1817 + _t148*_t1810 + _t1811*_t779)) + (0.9e1 / 0.2e1)*_t307*_t33*_t553*_t78*na*nb + (0.1e1 / 0.4e1)*_t307*_t33*_t561*_t71*na*nb - _t34*((0.1232e4 / 0.27e2)*_t1120*_t210*_t84*gbb + (0.1232e4 / 0.27e2)*_t1120*_t219*_t43*gbb - _t1133*_t218 + (0.8e1 / 0.3e1)*_t1137*_t204*_t43*gbb - _t1137*_t217 + (0.8e1 / 0.3e1)*_t1147*_t204*_t84*gbb - _t1149*_t219 - _t1150*_t214 - _t1167*_t219 + (0.41888e5 / 0.243e3)*_t1798*_t43*gbb - 0.5236e4 / 0.81e2*_t1800*_t84 - 0.9856e4 / 0.81e2*_t1802 - 0.44e2 / 0.3e1*_t1804*_t84 - 0.64e2 / 0.9e1*_t1805 + (0.2e1 / 0.3e1)*_t1815*_t28*gaa + (0.2e1 / 0.3e1)*_t1818*_t44*gbb - _t1819*_t82 - _t1820*_t85 + 0.8e1*_t204*_t210*_t545*gbb + 0.8e1*_t204*_t219*_t537*gbb - _t302*my_piecewise3(_t17, 0, _t110*_t1807 + _t1373*_t1809 + _t1808*_t677) - _t304*my_piecewise3(_t37, 0, _t114*_t1810 + _t1377*_t1812 + _t1811*_t682) + (0.352e3 / 0.9e1)*_t521*_t537*gbb - 0.44e2 / 0.3e1*_t522*_t545*gbb - 0.3e1 / 0.2e1*_t540*_t542 - 0.3e1 / 0.2e1*_t544*_t545)) + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[0]*_t1198*_t153*na*nb + 0.4e1*_hc1[1]*_hc2[0]*_t153*_t580*na + (0.1288e4 / 0.27e2)*_hc1[1]*_hc2[0]*_t242*_t713*na*nb + (0.1288e4 / 0.27e2)*_hc1[1]*_hc2[0]*_t51*_t713*na + (0.88e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t242*_t623*na*nb + (0.88e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t51*_t623*na + (0.4e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t242*_t621*na*nb + (0.4e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t51*_t621*na + (0.64e2 / 0.9e1)*_hc1[1]*_t153*_t192*_t194*_t234*params->m2*params->omega + (0.8e1 / 0.3e1)*_hc1[1]*_t52*_t565*_t57 + (0.44e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t242*_t623*na*nb + (0.44e2 / 0.9e1)*_hc1[2]*_hc2[0]*_t51*_t623*na + (0.4e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t242*_t621*na*nb + (0.4e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t51*_t621*na + (0.2e1 / 0.3e1)*_hc1[2]*_t12*_t565*_t57 + (0.8e1 / 0.9e1)*_hc1[2]*_t192*_t194*_t234*_t307*params->m2*params->omega + (0.4e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t242*_t621*na*nb + (0.4e1 / 0.27e2)*_hc1[3]*_hc2[0]*_t51*_t621*na - _t1181*_t1454 - 0.4e1*_t1198*_t384 - _t1255*_t1790 - _t1463*_t1722 - _t1464*_t1625 - _t1487*_t1746 - _t1488*_t1746 - _t1492*_t565 - _t1495*_t1639 - _t1520 - 0.4192e4 / 0.27e2*_t1627 - 0.128e3 / 0.27e2*_t1640 - 0.8384e4 / 0.27e2*_t1642 - 0.64e2 / 0.9e1*_t1644 - 0.64e2 / 0.9e1*_t1645 - 0.4e1 / 0.27e2*_t1714 - 0.16e2 / 0.9e1*_t1716 - 0.112e3 / 0.27e2*_t1717 - 0.4e1 / 0.3e1*_t1721 - 0.280e3 / 0.3e1*_t1728 - 0.208e3 / 0.27e2*_t1748 - 0.140e3 / 0.3e1*_t1795 - _t1796*_t848 - _t1822*_t605 - _t1822*_t609 - _t1828*_t605 - _t1828*_t609 + (0.640e3 / 0.9e1)*_t188*_t192*_t195*_t713*na*params->d*params->m1*params->omega + (0.1984e4 / 0.27e2)*_t192*_t195*_t419*_t428*_t5*_t623*na + 0.384e3*_t254*_t5*_t7*na + (0.320e3 / 0.9e1)*_t409*_t410*_t7*_t713*na - _t519*(-0.616e3 / 0.27e2*_t1121*_t1825 + (0.44e2 / 0.3e1)*_t1123*_t1825 + _t1126*_t1827 + (0.1e1 / 0.2e1)*_t1149*_t571 + (0.1e1 / 0.2e1)*_t1150*_t579 + _t1186*_t33*_t538 - 0.4e1*_t1195*_t571 + _t1223*_t542*_t568 + _t1469 + _t1661*_t1823 + (0.2618e4 / 0.81e2)*_t1800*_t516 - 0.616e3 / 0.27e2*_t1802*_t516 + (0.22e2 / 0.3e1)*_t1804*_t516 - 0.4e1 / 0.3e1*_t1805*_t516 + _t1819*_t35 + _t1820*_t48 - _t1821*_t50 - 0.4e1 / 0.3e1*_t1823*_t205*gbb + _t1824*_t375 - _t1824*_t377 + (0.3e1 / 0.4e1)*_t1826*_t544 - 0.4e1*_t1827*_t525) - 0.2e1 / 0.3e1*_t580*_t840) + 0.4e1*_t1205;
  const double d4F_dna3_dgaa = _t1045*(-_t1021*_t1849 - _t1023*_t1849 - _t1200*_t1859 - _t1201*_t1859 + _t1226*_t1864 + _t1228*_t1860 - _t1228*_t806 - _t1239*_t1854 + _t1296*_t1850 - _t1298*_t839 + _t1299*_t1850 - _t1638*_t602 - _t1654*_t603 - _t1844 + _t1846*_t602 + _t1848*_t602 + _t1853*_t603 - _t1855*_t841 - _t1855*_t843 + _t1856*_t1857 + _t1857*_t1858 - _t1861*_t603 - _t1862*_t841 - _t1862*_t843 - _t1865*_t602 + _t1867*_t602 + _t1888 + _t258*(-_t1164*_t1214 + _t1180*_t1834 + _t1213*_t1580 + _t1213*_t768 + _t1214*_t1578 - _t1214*_t768 - _t1573*_t1831 + _t1593*_t588 + _t1605*_t1833 - _t1829*_t1830 + _t1829*_t733 - _t1831*_t733 - 0.3e1 / 0.4e1*_t1832 - _t1833*_t757 - _t1833*_t759 - _t1834*_t731 - _t1834*_t735 + _t1835*_t226 + _t1837*_t34 + _t1838*_t757 + _t1838*_t759 + _t1839*_t731 + _t1839*_t735 + _t1840 + _t1843 - _t34*(-_t107*_t687 + 0.4e1*_t115*_t88*_t99 + 0.2e1*_t27*_t303*_t88 + (0.308e3 / 0.27e2)*_t27*_t662*_t81 + (0.176e3 / 0.9e1)*_t273*_t99 + (0.2e1 / 0.3e1)*_t28*_t694 + 0.2e1*_t289*_t81*_t88 - _t299*_t685 - _t585*_t684 - _t664 - _t667 - _t669 - _t670 - _t701*_t82) + _t489*(-_t770 + _t772 - _t773 + _t777)) - _t519*((0.11e2 / 0.3e1)*_t178*_t27*_t273*_t33 + (0.3e1 / 0.8e1)*_t178*_t28*_t289*_t33 - _t1835*_t50 + (0.1e1 / 0.8e1)*_t27*_t28*_t33*_t821 + (0.11e2 / 0.3e1)*_t273*_t32*_t33*_t99 + (0.1e1 / 0.8e1)*_t28*_t32*_t33*_t694 + (0.3e1 / 0.8e1)*_t28*_t33*_t374*_t99 - _t816 - _t819 - _t823 - _t826 - _t830*_t88)) + 0.3e1*_t1245;
  const double d4F_dna3_dgab = _t1045*(_t1247*_t1864 - _t1255*_t1896 - _t1638*_t619 + _t1846*_t619 + _t1848*_t619 - _t1865*_t619 + _t1867*_t619 - _t1890 - 0.210e3*_t1892 - _t1893*_t391 - _t1893*_t395 - 0.14e2 / 0.9e1*_t1895 - _t1896*_t400 + _t1904 + _t258*(0.16e2*_t153*_t317 - _t1889 - 0.2e1*_t721 - 0.176e3 / 0.3e1*_t724)) + 0.3e1*_t1262;
  const double d4F_dna3_dgbb = _t1045*(-_t1021*_t1916 - _t1023*_t1916 - _t1200*_t1921 - _t1201*_t1921 + _t1276*_t1864 + _t1277*_t1860 - _t1277*_t806 - _t1287*_t1854 + _t1296*_t1917 + _t1299*_t1917 - _t1324*_t839 - _t1638*_t640 - _t1654*_t641 + _t1846*_t640 + _t1848*_t640 + _t1853*_t641 + _t1856*_t1919 + _t1858*_t1919 - _t1861*_t641 - _t1865*_t640 + _t1867*_t640 - _t1915 - _t1918*_t841 - _t1918*_t843 - _t1922*_t841 - _t1922*_t843 + _t1929 + _t258*(_t1180*_t1907 + _t1266*_t744 + _t1267*_t739 - _t1568*_t1908 - _t1573*_t632 + _t1605*_t1910 - _t1830*_t631 + _t1840 + _t1906*_t34 + _t1908*_t758 - _t1909*_t755 - _t1909*_t758 - _t1910*_t757 - _t1910*_t759 + _t1911*_t632 + _t1912*_t757 + _t1912*_t759 + _t1914 + _t265*_t268*_t780 + _t265*_t630*_t700 + _t266*_t757 + _t266*_t759 - _t269*_t757 - _t269*_t759 - _t34*(-_t1263*_t688 - _t1905*_t85 + (0.2e1 / 0.3e1)*_t44*_t700 - _t628*_t679 - _t629*_t686) + _t631*_t733 - _t632*_t733) - _t519*(_t1263*_t833 + _t1905*_t48 - _t1905*_t50 + _t1920 + _t261*_t820 + _t629*_t829)) + 0.3e1*_t1292;
  const double d4F_dna2_dnb_dgaa = _t1045*(_t1021*_t1960 - _t1021*_t1966 + _t1023*_t1960 - _t1023*_t1966 - _t1028*_t1957 - _t1028*_t1969 - _t1031*_t1957 - _t1031*_t1969 - _t1032*_t1855 - _t1032*_t1862 - _t1033*_t1855 - _t1033*_t1862 - _t1036*_t650 - _t1037*_t650 + _t1226*_t615 - _t1227*_t1307 + _t1228*_t608 + _t1228*_t610 + _t1228*_t612 - _t1229 - _t1231*_t391 - _t1231*_t395 - _t1234*_t651 - _t1239*_t1954 - _t1239*_t1955 + _t1300*_t650 + _t1301*_t650 + _t1302*_t650 - _t1747*_t651 - 0.1e1 / 0.3e1*_t1844 - _t1855*_t1956 + _t1866*_t1971 - _t1950*_t603 + _t1951*_t602 + _t1952*_t602 - _t1953*_t391 - _t1953*_t395 - _t1957*_t1958 + _t1962*nb - _t1964*_t605 - _t1964*_t609 - _t1967*_t603 - _t1968*_t603 - _t1970*_t602 - _t1971*_t848 + _t1978 + _t258*(_t1207 + _t1208 - _t1210*_t1829 + _t1213*_t462 + _t1213*_t630 + _t1214*_t268 - _t1214*_t462 - _t1214*_t951 - _t1217*_t647 + _t1217*_t648 - _t1218*_t647 + _t1218*_t648 + _t1219*_t964 + _t1223*_t1936 + _t1224*_t1945 + _t1306*_t1934 + _t1314*_t1935 - _t1694*_t246 + _t1694*_t590 - _t1697*_t246 + _t1697*_t590 - _t1831*_t987 - 0.1e1 / 0.4e1*_t1832 + _t1833*_t1941 - _t1833*_t950 - _t1833*_t955 + _t1837*_t961 + _t1838*_t1938 + _t1838*_t950 + _t1838*_t955 + _t1937*_t226 + _t1939*_t648 + _t1942*_t1944 + _t1946 + _t1949 - _t34*(-_t115*_t1933 + (0.4e1 / 0.3e1)*_t115*_t213*_t88 - _t1206*_t502 - _t1308*_t303 - _t1932*_t886 + (0.176e3 / 0.27e2)*_t213*_t273 + (0.4e1 / 0.3e1)*_t214*_t88*_t99 - _t215*_t299 + (0.4e1 / 0.3e1)*_t27*_t502*_t88 + (0.2e1 / 0.3e1)*_t28*_t912 + (0.4e1 / 0.3e1)*_t474*_t81*_t88 - _t585*_t908 - _t82*_t917 - _t885 - _t891) + _t489*(_t967 - _t969 + _t973) + _t586*_t943 - _t588*_t943 - _t592*_t952 - _t592*_t956 + _t595*_t952 + _t595*_t956) - _t519*(-_t1001*_t20 + _t1003 + _t1005*_t247 + _t1010*_t1932 - _t1012 - _t1014*_t1304 + _t107*_t1103 + _t1305*_t374 + _t1920 - _t1937*_t50 + _t240*_t299 + _t35*_t917 - _t378*_t474*_t88 + _t381*_t492)) + _t1245 + _t1931;
  const double d4F_dna2_dnb_dgab = _t1045*(-_t1036*_t653 - _t1037*_t653 + _t1247*_t615 - _t1255*_t1984 - _t1255*_t1987 + _t1300*_t653 + _t1301*_t653 + _t1302*_t653 + _t1866*_t1988 - 0.1e1 / 0.3e1*_t1890 - 0.140e3*_t1892 - 0.28e2 / 0.27e2*_t1895 + _t1951*_t619 + _t1952*_t619 - _t1970*_t619 - 0.70e2*_t1981 - _t1982*_t391 - _t1982*_t395 - _t1983*_t605 - _t1983*_t609 - _t1984*_t400 - 0.14e2 / 0.27e2*_t1986 - _t1987*_t400 - _t1988*_t848 + _t1990 + _t258*(-_t1073 + (0.16e2 / 0.3e1)*_t153*_t317 - _t1980 - 0.352e3 / 0.9e1*_t724 - 0.2e1*_t926)) + _t1262 + _t1979;
  const double d4F_dna2_dnb_dgbb = _t1045*(_t1021*_t2006 - _t1021*_t2009 + _t1023*_t2006 - _t1023*_t2009 - _t1028*_t2005 - _t1028*_t2010 - _t1031*_t2005 - _t1031*_t2010 - _t1032*_t1918 - _t1032*_t1922 - _t1033*_t1918 - _t1033*_t1922 - _t1036*_t659 - _t1037*_t659 - _t1227*_t1328 - _t1234*_t660 + _t1276*_t615 + _t1277*_t608 + _t1277*_t610 + _t1277*_t612 - _t1278 - _t1280*_t391 - _t1280*_t395 - _t1287*_t1954 - _t1287*_t1955 + _t1300*_t659 + _t1301*_t659 + _t1302*_t659 - _t1747*_t660 + _t1866*_t2011 - 0.1e1 / 0.3e1*_t1915 - _t1918*_t1956 - _t1950*_t641 + _t1951*_t640 + _t1952*_t640 - _t1958*_t2005 - _t1967*_t641 - _t1968*_t641 - _t1970*_t640 + _t1974*_t641 - _t2004*_t391 - _t2004*_t395 - _t2007*_t605 - _t2007*_t609 - _t2011*_t848 + _t2016 + _t258*(-_t1210*_t631 + _t1263*_t630 - _t1266*_t1332 + _t1266*_t1334 - _t1267*_t1333 - _t1267*_t1334 - _t1268*_t260 + _t1268*_t658 - _t1269*_t260 + _t1269*_t658 + _t1272*_t1997 + _t1327*_t1934 + _t1335*_t1935 + _t1336*_t941 - _t1693*_t631 + _t1693*_t632 - _t1696*_t631 + _t1696*_t632 + _t1906*_t961 + _t1907*_t1940 + _t1946 - _t1992*_t952 - _t1992*_t956 + _t1993*_t226 + _t1994*_t1995 + _t1996*_t657 + _t1998*_t952 + _t1998*_t956 + _t1999*_t631 + _t2000*_t655 + _t2001*_t260 + _t2003 + _t266*_t950 + _t266*_t955 + _t268*_t338*_t44 - _t269*_t950 - _t269*_t955 + _t321*_t631 - _t321*_t632 - _t34*((0.4e1 / 0.3e1)*_t106*_t111*_t204 - _t1263*_t220 - _t1329*_t301 + (0.2e1 / 0.3e1)*_t204*_t296*_t84 + (0.2e1 / 0.3e1)*_t204*_t301*_t43 - _t298*_t494 + (0.2e1 / 0.3e1)*_t44*_t916 - _t628*_t901 - _t629*_t893 - _t85*_t919 - _t889) + _t489*(-_t968 + _t977) + _t629*_t938 - _t632*_t987) - _t519*((0.1e1 / 0.8e1)*_t1004*_t33*_t43*_t44 - _t1006 - _t1016*_t1326 - _t1103*_t629 - _t1636*_t296 + (0.1e1 / 0.4e1)*_t177*_t33*_t44*_t479 - _t1993*_t50 + (0.1e1 / 0.8e1)*_t210*_t33*_t376*_t44 + (0.1e1 / 0.8e1)*_t238*_t296*_t33*_t44 + (0.1e1 / 0.8e1)*_t33*_t44*_t47*_t916 - _t816)) + _t1292 + _t1991;
  const double d4F_dna_dnb2_dgaa = _t1045*(-_t1021*_t2030 - _t1023*_t2030 - _t1028*_t1855 - _t1028*_t1862 - _t1031*_t1855 - _t1031*_t1862 - _t1032*_t1957 - _t1032*_t1969 - _t1033*_t1957 - _t1033*_t1969 - _t1036*_t602 - _t1037*_t602 - _t1234*_t603 - _t1239*_t2027 - _t1239*_t2028 + _t1300*_t602 + _t1301*_t602 + _t1302*_t602 - _t1307*_t1348 + _t1347*_t615 + _t1349*_t608 + _t1349*_t610 + _t1349*_t612 - _t1349*_t805 - _t1747*_t603 - _t1855*_t1958 + _t1866*_t2031 - _t1950*_t651 + _t1951*_t650 + _t1952*_t650 - _t1956*_t1957 - _t1967*_t651 - _t1968*_t651 - _t1970*_t650 + _t1973*_t605 + _t1973*_t609 + _t1978 + _t2014*_t651 - 0.1e1 / 0.3e1*_t2024 - _t2025*_t605 - _t2025*_t609 - _t2026*_t391 - _t2026*_t395 - _t2029*_t605 - _t2029*_t609 - _t2031*_t848 + _t258*(-_t1210*_t647 - _t1217*_t246 + _t1217*_t590 - _t1218*_t246 + _t1218*_t590 + _t1224*_t1942 + _t1306*_t2017 + _t1308*_t743 - _t1310*_t1344 - _t1312*_t2020 + _t1314*_t2019 + _t1315*_t941 + _t1316*_t1344 - _t1316*_t1345 + _t1341*_t646 - _t1694*_t647 + _t1694*_t648 - _t1697*_t647 + _t1697*_t648 - _t1833*_t952 - _t1833*_t956 + _t1838*_t952 + _t1838*_t956 + _t1936*_t1943 + _t1939*_t590 + _t1944*_t1945 + _t1949 + _t1996*_t588 + _t2000*_t586 + _t2018*_t961 + _t2021*_t226 + _t2022*_t961 + _t2023 + _t28*_t558*_t589 + _t321*_t647 - _t321*_t648 - _t34*(-_t1049 - _t1062*_t585 + (0.2e1 / 0.3e1)*_t1064*_t28 - _t1067*_t82 - _t107*_t541 - _t116*_t1341 - _t1340*_t502 - _t1933*_t214 + (0.4e1 / 0.3e1)*_t213*_t214*_t88 + (0.2e1 / 0.3e1)*_t27*_t540*_t88 + (0.2e1 / 0.3e1)*_t532*_t81*_t88) + _t489*(-_t1089 + _t1092) - _t592*_t950 - _t592*_t955 + _t595*_t950 + _t595*_t955 - _t648*_t987) - _t519*(-_t1011*_t1304 + (0.1e1 / 0.8e1)*_t1064*_t28*_t32*_t33 - _t1101 + (0.1e1 / 0.12e2)*_t118*_t20*_t213*_t28*_t33 - _t1303 + (0.1e1 / 0.8e1)*_t178*_t28*_t33*_t532 - _t2021*_t50 + (0.1e1 / 0.4e1)*_t239*_t28*_t33*_t474 - _t247*_t672 + (0.1e1 / 0.8e1)*_t28*_t33*_t568*_t99 - _t513*_t532*_t88 - _t816)) + _t1350 + _t1931;
  const double d4F_dna_dnb2_dgab = _t1045*(-_t1036*_t619 - _t1037*_t619 - _t1255*_t2033 - _t1255*_t2034 - _t1258*_t391 - _t1258*_t395 + _t1300*_t619 + _t1301*_t619 + _t1302*_t619 + _t1351*_t615 + _t1866*_t2036 - 0.70e2*_t1892 - 0.14e2 / 0.27e2*_t1895 + _t1951*_t653 + _t1952*_t653 - _t1970*_t653 - 0.140e3*_t1981 - 0.28e2 / 0.27e2*_t1986 + _t1990 - _t2032*_t605 - _t2032*_t609 - _t2033*_t400 - _t2034*_t400 - 0.1e1 / 0.3e1*_t2035 - _t2036*_t848 + _t258*(-0.2e1*_t1072 + (0.16e2 / 0.3e1)*_t153*_t547 - _t1980 - _t927 - 0.352e3 / 0.9e1*_t928)) + _t1352 + _t1979;
  const double d4F_dna_dnb2_dgbb = _t1045*(-_t1021*_t2043 - _t1023*_t2043 - _t1028*_t1918 - _t1028*_t1922 - _t1031*_t1918 - _t1031*_t1922 - _t1032*_t2005 - _t1032*_t2010 - _t1033*_t2005 - _t1033*_t2010 - _t1036*_t640 - _t1037*_t640 - _t1234*_t641 - _t1287*_t2027 - _t1287*_t2028 + _t1300*_t640 + _t1301*_t640 + _t1302*_t640 - _t1328*_t1348 + _t1357*_t615 + _t1358*_t608 + _t1358*_t610 + _t1358*_t612 - _t1358*_t805 - _t1747*_t641 + _t1866*_t2044 - _t1918*_t1958 - _t1950*_t660 + _t1951*_t659 + _t1952*_t659 - _t1956*_t2005 - _t1967*_t660 - _t1968*_t660 - _t1970*_t659 + _t2013*_t605 + _t2013*_t609 + _t2014*_t660 + _t2016 - 0.1e1 / 0.3e1*_t2039 - _t2040*_t605 - _t2040*_t609 - _t2041*_t391 - _t2041*_t395 - _t2042*_t605 - _t2042*_t609 - _t2044*_t848 + _t258*(-_t1264*_t655 - _t1265*_t657 - _t1268*_t631 + _t1268*_t632 - _t1269*_t631 + _t1269*_t632 + _t1270*_t964 + _t1272*_t1994 + _t1274*_t981 + _t1327*_t2017 + _t1335*_t2019 + _t1353 + _t1354 + _t1355*_t462 + _t1355*_t646 - _t1356*_t462 + _t1356*_t589 - _t1356*_t951 - _t1693*_t260 + _t1693*_t658 - _t1696*_t260 + _t1696*_t658 + _t1938*_t1998 + _t1941*_t1992 - _t1992*_t950 - _t1992*_t955 + _t1995*_t1997 + _t1998*_t950 + _t1998*_t955 + _t1999*_t260 + _t2001*_t631 + _t2003 + _t2023 - 0.1e1 / 0.4e1*_t2037 + _t2038*_t226 + _t266*_t952 + _t266*_t956 - _t269*_t952 - _t269*_t956 - _t34*(-_t1047 - _t1048*_t106 - _t1051 - _t1057*_t628 + (0.4e1 / 0.3e1)*_t106*_t204*_t219 + (0.176e3 / 0.27e2)*_t106*_t521 + (0.2e1 / 0.3e1)*_t1066*_t44 - _t1069*_t85 + (0.4e1 / 0.3e1)*_t111*_t204*_t210 - _t112*_t543 + (0.4e1 / 0.3e1)*_t204*_t43*_t501 + (0.4e1 / 0.3e1)*_t204*_t479*_t84 - _t216*_t893 - _t494*_t539 - _t546*_t629) + _t489*(_t1088 - _t1090 + _t1094) + _t655*_t984 - _t657*_t984) - _t519*(_t106*_t1736 + _t1069*_t48 + _t1100 + _t1102 - _t1103*_t216 - _t1106 - _t1107*_t1326 + _t1112*_t494 + _t1325 - _t1731*_t479 + _t180*_t543 + _t1920 - _t2038*_t50 + _t261*_t672 + _t574*_t629)) + _t1359 + _t1991;
  const double d4F_dnb3_dgaa = _t1045*(-_t1182*_t1349 - _t1200*_t2054 - _t1201*_t2054 - _t1239*_t2051 + _t1296*_t1965 + _t1299*_t1965 + _t1347*_t1864 + _t1349*_t1860 - _t1638*_t650 - _t1654*_t651 + _t1846*_t650 + _t1848*_t650 - _t1849*_t605 - _t1849*_t609 + _t1856*_t2053 + _t1858*_t2053 - _t1861*_t651 - _t1865*_t650 + _t1867*_t650 + _t1888 - _t1957*_t2052 - _t1957*_t841 - _t1957*_t843 - _t1969*_t841 - _t1969*_t843 - _t2024 + _t2050*_t651 + _t258*(_t1144*_t251*_t646 + _t1176*_t251*_t589 + _t1180*_t2047 + _t1344*_t744 + _t1345*_t739 - _t1568*_t2046 - _t1573*_t648 + _t1605*_t592 - _t1830*_t647 + _t1948 + _t2018*_t34 - _t2020*_t755 - _t2020*_t758 + _t2022*_t34 + _t2046*_t758 - _t2047*_t731 - _t2047*_t735 + _t2048*_t731 + _t2048*_t735 + _t2049 - _t34*(-_t1133*_t585 - _t1138*_t1341 - _t1140*_t645 + (0.2e1 / 0.3e1)*_t1144*_t28 - _t2045*_t82) - _t592*_t757 - _t592*_t759 + _t595*_t757 + _t595*_t759 + _t647*_t733 - _t648*_t733) - _t519*(_t1186*_t247 + _t1193*_t645 + _t1196*_t1341 + _t1920 + _t2045*_t35 - _t2045*_t50)) + 0.3e1*_t1350;
  const double d4F_dnb3_dgab = _t1045*(-_t1255*_t2056 + _t1351*_t1864 - _t1638*_t653 + _t1846*_t653 + _t1848*_t653 - _t1865*_t653 + _t1867*_t653 + _t1904 - 0.210e3*_t1981 - 0.14e2 / 0.9e1*_t1986 - _t2035 - _t2055*_t605 - _t2055*_t609 - _t2056*_t400 + _t258*(-0.2e1*_t1152 + 0.16e2*_t153*_t547 - _t1889 - 0.176e3 / 0.3e1*_t928)) + 0.3e1*_t1352;
  const double d4F_dnb3_dgbb = _t1045*(-_t1182*_t1358 - _t1200*_t2063 - _t1201*_t2063 - _t1287*_t2051 + _t1296*_t2008 + _t1299*_t2008 + _t1357*_t1864 + _t1358*_t1860 - _t1638*_t659 - _t1654*_t660 + _t1846*_t659 + _t1848*_t659 + _t1856*_t2062 + _t1858*_t2062 - _t1861*_t660 - _t1865*_t659 + _t1867*_t659 - _t1916*_t605 - _t1916*_t609 + _t1929 - _t2005*_t2052 - _t2005*_t841 - _t2005*_t843 - _t2010*_t841 - _t2010*_t843 - _t2039 + _t2050*_t660 + _t258*(-_t1164*_t1356 + _t1355*_t1783 + _t1355*_t768 + _t1356*_t1782 - _t1356*_t768 - _t1573*_t2058 + _t1593*_t657 + _t1605*_t1992 + _t1605*_t2059 - _t1830*_t2057 + _t1911*_t658 - _t1992*_t757 - _t1992*_t759 + _t1998*_t757 + _t1998*_t759 + _t2002 - 0.3e1 / 0.4e1*_t2037 + _t2049 + _t2057*_t733 - _t2058*_t733 - _t2059*_t757 - _t2059*_t759 + _t2060*_t226 + _t2061*_t757 + _t2061*_t759 - _t34*((0.308e3 / 0.27e2)*_t1120*_t43*_t84 - _t1122 - _t1125 - _t1127 - _t1128 - _t1137*_t628 - _t1139*_t216 - _t1141*_t543 + (0.2e1 / 0.3e1)*_t1147*_t44 - _t1148*_t85 + 0.4e1*_t204*_t210*_t219 + 0.2e1*_t204*_t43*_t545 + 0.2e1*_t204*_t537*_t84 + (0.176e3 / 0.9e1)*_t210*_t521) + _t489*(-_t1172 + _t1174 - _t1175 + _t1178)) - _t519*((0.1e1 / 0.8e1)*_t1147*_t33*_t44*_t47 - _t1184 + (0.1e1 / 0.8e1)*_t1185*_t33*_t43*_t44 - _t1188 - _t1191 - _t204*_t516*_t537 - _t2060*_t50 + (0.3e1 / 0.8e1)*_t210*_t33*_t44*_t573 + (0.11e2 / 0.3e1)*_t210*_t33*_t47*_t521 + (0.11e2 / 0.3e1)*_t238*_t33*_t43*_t521 + (0.3e1 / 0.8e1)*_t238*_t33*_t44*_t537 - _t816)) + 0.3e1*_t1359;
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
#endif
#endif
}
#endif