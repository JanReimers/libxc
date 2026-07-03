/*
  Generated from python/gga_exc/gga_c_lyp.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_lyp
*/

#ifndef _GGA_C_LYP_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void lyp_delta(const xc_func_type *p, double rr, double *out) {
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

GPU_DEVICE_FUNCTION static inline void lyp_t1(const xc_func_type *p, double rr, double z, double *out) {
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

GPU_DEVICE_FUNCTION static inline void f_lyp_rr(const xc_func_type *p, double rr, double z, double xt, double xs0, double xs1, double *out) {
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

GPU_DEVICE_FUNCTION static inline void f_lyp(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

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

#define _GGA_C_LYP_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_lyp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_lyp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_lyp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_lyp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_lyp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_lyp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_lyp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_lyp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_c_lyp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_c_lyp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lyp_params *params = (const gga_c_lyp_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = _t1*params->d + 0.1e1;
  const double _t3 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = xc_log1p(0);
  const double _t8 = xc_expm1((0.11e2 / 0.3e1)*_t7) + 0.1e1;
  const double _t9 = xc_expm1((0.8e1 / 0.3e1)*_t7);
  const double _t11 = _t9 + 0.1e1;
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = xc_expm1(0.2e1*_t7) + 0.1e1;
  const double _t14 = (0.1e1 / 0.2e1)*_t11*_t12*_t13*_t3;
  const double _t15 = (0.1e1 / 0.8e1)*M_CBRT2;
  double _hc0[5];
  lyp_delta(p, _t1, _hc0);
  double _hc1[5];
  lyp_omega(p, _t1, _hc1);
  const double _t4 = -0.7e1 / 0.72e2*_hc0[0] - 0.1e1 / 0.72e2;
  const double _t5 = _t3*_t4;
  const double _t6 = _hc0[0] - 0.11e2;
  const double _t10 = 0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0];
  const double _t16 = (0.1e1 / 0.8e1)*_t10*_t11*_t3*gaa - _t15*((0.4e1 / 0.3e1)*_t11*_t12*_t3*gaa - _t14*gaa) + (0.1e1 / 0.144e3)*_t3*_t6*_t8*gaa - _t5*gaa - 0.3e1 / 0.20e2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*(0.2e1*_t9 + 0.2e1);
  const double _t17 = params->a*(_hc1[0]*_t16 - 0.1e1/_t2);
  const double zk = _t17;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t18 = (0.1e1 / (na * POW_1_3(na)));
  const double _t19 = params->d/(_t2 * _t2);
  const double _t22 = (0.1e1 / (na * na * na * na));
  const double _t25 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = _t11*_t25;
  const double _t31 = _t12*_t29;
  const double _t32 = (0.32e2 / 0.9e1)*_t31;
  const double _t33 = (0.4e1 / 0.3e1)*_t13*_t31;
  const double _t36 = na*params->a;
  const double _t20 = _hc1[1]*_t18;
  const double _t21 = (0.1e1 / 0.3e1)*_t20;
  const double _t23 = _hc0[1]*_t22;
  const double _t24 = (0.7e1 / 0.216e3)*_t23;
  const double _t26 = (0.1e1 / 0.432e3)*_t23*_t8;
  const double _t27 = _t6*_t8;
  const double _t28 = (0.1e1 / 0.54e2)*_t25*_t27;
  const double _t30 = (0.1e1 / 0.3e1)*_t10*_t29;
  const double _t34 = (0.1e1 / 0.432e3)*_hc0[1]*_t11*_t22*gaa - _t15*(-_t32*gaa + _t33*gaa) - _t24*gaa + (0.8e1 / 0.3e1)*_t25*_t4*gaa - _t26*gaa - _t28*gaa - _t30*gaa;
  const double _t35 = params->a*(_hc1[0]*_t34 - _t16*_t21 - 0.1e1 / 0.3e1*_t18*_t19);
  const double _t37 = (0.1e1 / 0.8e1)*_t10*_t11*_t3 - _t15*((0.4e1 / 0.3e1)*_t11*_t12*_t3 - _t14) + (0.1e1 / 0.144e3)*_t3*_t6*_t8 - _t5;
  const double _t38 = _hc1[0]*_t37;
  const double dF_dna = _t17 + _t35*na;
  const double dF_dgaa = _t36*_t38;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t39 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t40 = (0.4e1 / 0.9e1)*_t39;
  const double _t41 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t42 = ((params->d) * (params->d));
  const double _t43 = _t41*_t42;
  const double _t46 = (0.1e1 / 0.9e1)*_t3;
  const double _t48 = pow(na, -0.5e1);
  const double _t51 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t54 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t63 = _t11*_t54;
  const double _t65 = (0.44e2 / 0.9e1)*_t12*_t13*_t63;
  const double _t44 = _hc1[1]*_t16;
  const double _t45 = _hc1[2]*_t16;
  const double _t47 = (0.2e1 / 0.3e1)*_t20;
  const double _t49 = _hc0[1]*_t48;
  const double _t50 = (0.35e2 / 0.162e3)*_t49;
  const double _t52 = _hc0[2]*_t51;
  const double _t53 = (0.7e1 / 0.648e3)*_t52;
  const double _t55 = (0.88e2 / 0.9e1)*_t4*_t54;
  const double _t56 = (0.5e1 / 0.324e3)*_t49;
  const double _t57 = _t11*_t56;
  const double _t58 = _t56*_t8;
  const double _t59 = (0.1e1 / 0.1296e4)*_t52;
  const double _t60 = _t11*_t59;
  const double _t61 = _t59*_t8;
  const double _t62 = (0.11e2 / 0.162e3)*_t27*_t54;
  const double _t64 = (0.11e2 / 0.9e1)*_t10*_t63;
  const double _t66 = -_t15*((0.352e3 / 0.27e2)*_t11*_t12*_t54*gaa - _t65*gaa) + _t50*gaa + _t53*gaa - _t55*gaa - _t57*gaa + _t58*gaa - _t60*gaa + _t61*gaa + _t62*gaa + _t64*gaa;
  const double _t67 = _hc1[0]*_t66 + _t19*_t40 - 0.2e1 / 0.9e1*_t3*_t43 - _t34*_t47 + _t40*_t44 + _t45*_t46;
  const double _t68 = (0.1e1 / 0.432e3)*_hc0[1]*_t11*_t22 - _t15*(-_t32 + _t33) - _t24 + (0.8e1 / 0.3e1)*_t25*_t4 - _t26 - _t28 - _t30;
  const double _t69 = _hc1[0]*_t68 - _t21*_t37;
  const double d2F_dna2 = 0.2e1*_t35 + _t36*_t67;
  const double d2F_dna_dgaa = _t36*_t69 + _t38*params->a;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
#endif
#if _KMAX >= 3
  const double _t70 = 0.3e1*params->a;
  const double _t71 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t72 = (0.28e2 / 0.27e2)*_t71;
  const double _t73 = ((params->d) * (params->d) * (params->d))/(_t2 * _t2 * _t2 * _t2);
  const double _t74 = (0.4e1 / 0.9e1)*_t25;
  const double _t77 = pow(na, -0.6e1);
  const double _t80 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t83 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t86 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t91 = _t11*_t86;
  const double _t93 = _t12*_t91;
  const double _t94 = (0.4928e4 / 0.81e2)*_t93;
  const double _t95 = (0.616e3 / 0.27e2)*_t13*_t93;
  const double _t75 = _hc1[3]*_t22;
  const double _t76 = (0.1e1 / 0.27e2)*_t75;
  const double _t78 = _hc0[1]*_t77;
  const double _t79 = (0.679e3 / 0.486e3)*_t78;
  const double _t81 = _hc0[2]*_t80;
  const double _t82 = (0.7e1 / 0.54e2)*_t81;
  const double _t84 = _hc0[3]*_t83;
  const double _t85 = (0.7e1 / 0.1944e4)*_t84;
  const double _t87 = (0.97e2 / 0.972e3)*_t78*_t8;
  const double _t88 = (0.1e1 / 0.108e3)*_t8*_t81;
  const double _t89 = (0.1e1 / 0.3888e4)*_t8*_t84;
  const double _t90 = (0.77e2 / 0.243e3)*_t27*_t86;
  const double _t92 = (0.154e3 / 0.27e2)*_t10*_t91;
  const double _t96 = (0.97e2 / 0.972e3)*_hc0[1]*_t11*_t77*gaa + (0.1e1 / 0.108e3)*_hc0[2]*_t11*_t80*gaa + (0.1e1 / 0.3888e4)*_hc0[3]*_t11*_t83*gaa - _t15*(-_t94*gaa + _t95*gaa) + (0.1232e4 / 0.27e2)*_t4*_t86*gaa - _t79*gaa - _t82*gaa - _t85*gaa - _t87*gaa - _t88*gaa - _t89*gaa - _t90*gaa - _t92*gaa;
  const double _t97 = _hc1[0]*_t96 + (0.4e1 / 0.3e1)*_hc1[1]*_t34*_t39 + (0.1e1 / 0.3e1)*_hc1[2]*_t3*_t34 - _t16*_t76 - _t19*_t72 - _t20*_t66 - 0.2e1 / 0.9e1*_t22*_t73 + (0.8e1 / 0.9e1)*_t25*_t41*_t42 - _t44*_t72 - _t45*_t74;
  const double _t98 = _hc1[1]*_t37;
  const double _t99 = _hc1[2]*_t37;
  const double _t100 = -_t15*((0.352e3 / 0.27e2)*_t11*_t12*_t54 - _t65) + _t50 + _t53 - _t55 - _t57 + _t58 - _t60 + _t61 + _t62 + _t64;
  const double _t101 = _hc1[0]*_t100 + _t40*_t98 + _t46*_t99 - _t47*_t68;
  const double d3F_dna3 = _t36*_t97 + _t67*_t70;
  const double d3F_dna2_dgaa = _t101*_t36 + 0.2e1*_t69*params->a;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
#endif
#if _KMAX >= 4
  const double _t102 = (0.280e3 / 0.81e2)/(na * na * na * na * POW_1_3(na));
  const double _t107 = _t83*gaa;
  const double _t112 = _t107*_t11;
  const double _t103 = _hc0[1]*gaa/pow(na, 0.7e1);
  const double _t104 = _hc0[2]*gaa/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t105 = _hc0[3]*gaa/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t106 = _hc0[4]*gaa/pow(na, 0.8e1);
  const double _t108 = (0.1027e4 / 0.1458e4)*_t103;
  const double _t109 = (0.67e2 / 0.729e3)*_t104;
  const double _t110 = (0.7e1 / 0.1458e4)*_t105;
  const double _t111 = (0.1e1 / 0.11664e5)*_t106;
  const double d4F_dna4 = _t36*(_hc1[0]*((0.2618e4 / 0.81e2)*_t10*_t112 + (0.7189e4 / 0.729e3)*_t103 + (0.938e3 / 0.729e3)*_t104 + (0.49e2 / 0.729e3)*_t105 + (0.7e1 / 0.5832e4)*_t106 + (0.1309e4 / 0.729e3)*_t107*_t27 - 0.20944e5 / 0.81e2*_t107*_t4 - _t108*_t11 + _t108*_t8 - _t109*_t11 + _t109*_t8 - _t11*_t110 - _t11*_t111 + _t110*_t8 + _t111*_t8 - _t15*((0.83776e5 / 0.243e3)*_t11*_t12*_t83*gaa - 0.10472e5 / 0.81e2*_t112*_t12*_t13)) - 0.112e3 / 0.27e2*_hc1[1]*_t34*_t71 + (0.8e1 / 0.3e1)*_hc1[1]*_t39*_t66 - 0.16e2 / 0.9e1*_hc1[2]*_t25*_t34 + (0.2e1 / 0.3e1)*_hc1[2]*_t3*_t66 + (0.8e1 / 0.27e2)*_hc1[3]*_t16*_t48 + (0.1e1 / 0.81e2)*_hc1[4]*_t16*_t51 + _t102*_t19 + _t102*_t44 - 0.4e1 / 0.3e1*_t20*_t96 - 0.4e1 / 0.27e2*_t34*_t75 - 0.320e3 / 0.81e2*_t43*_t54 + (0.160e3 / 0.81e2)*_t45*_t54 + (0.16e2 / 0.9e1)*_t48*_t73 - 0.8e1 / 0.27e2*_t51*((params->d) * (params->d) * (params->d) * (params->d))/pow(_t2, 0.5e1)) + 0.4e1*_t97*params->a;
  const double d4F_dna3_dgaa = _t101*_t70 + _t36*(_hc1[0]*((0.97e2 / 0.972e3)*_hc0[1]*_t11*_t77 + (0.1e1 / 0.108e3)*_hc0[2]*_t11*_t80 + (0.1e1 / 0.3888e4)*_hc0[3]*_t11*_t83 - _t15*(-_t94 + _t95) + (0.1232e4 / 0.27e2)*_t4*_t86 - _t79 - _t82 - _t85 - _t87 - _t88 - _t89 - _t90 - _t92) + (0.4e1 / 0.3e1)*_hc1[1]*_t39*_t68 + (0.1e1 / 0.3e1)*_hc1[2]*_t3*_t68 - _t100*_t20 - _t37*_t76 - _t72*_t98 - _t74*_t99);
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
  const double _t6 = 0.4e1*_t3*_t5;
  const double _t7 = _t6*nb;
  const double _t8 = gaa + 0.2e1*gab + gbb;
  const double _t9 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t15 = (0.1e1 / (_t1));
  const double _t16 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t17 = _t15*(-_t16 + 0.2e1*na);
  const double _t18 = _t17 <= 0;
  const double _t19 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t20 = _t17 > 0;
  const double _t21 = na - nb;
  const double _t22 = _t15*_t21;
  const double _t23 = p->zeta_threshold - 0.1e1;
  const double _t24 = my_piecewise3(_t20, _t22, _t23);
  const double _t25 = xc_log1p(_t24);
  const double _t26 = xc_expm1((0.8e1 / 0.3e1)*_t25);
  const double _t27 = my_piecewise3(_t18, _t19, _t26);
  const double _t28 = _t15*(-_t16 + 0.2e1*nb);
  const double _t29 = _t28 <= 0;
  const double _t30 = _t28 > 0;
  const double _t31 = my_piecewise3(_t30, -_t22, _t23);
  const double _t32 = xc_log1p(_t31);
  const double _t33 = xc_expm1((0.8e1 / 0.3e1)*_t32);
  const double _t34 = my_piecewise3(_t29, _t19, _t33);
  const double _t35 = _t27 + _t34 + 0.2e1;
  const double _t36 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t37 = (M_PI * M_CBRTPI);
  const double _t38 = _t36*_t37;
  const double _t39 = _t3*_t38;
  const double _t40 = (0.3e1 / 0.5e1)*_t39;
  const double _t41 = _t35*_t40;
  const double _t42 = na*nb;
  const double _t43 = M_CBRT2;
  const double _t45 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t46 = xc_expm1((0.11e2 / 0.3e1)*_t25);
  const double _t47 = my_piecewise3(_t18, _t45, _t46) + 0.1e1;
  const double _t48 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t49 = _t48*gaa;
  const double _t50 = xc_expm1((0.11e2 / 0.3e1)*_t32);
  const double _t51 = my_piecewise3(_t29, _t45, _t50) + 0.1e1;
  const double _t52 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t53 = _t52*gbb;
  const double _t54 = _t47*_t49 + _t51*_t53;
  const double _t56 = _t27 + 0.1e1;
  const double _t57 = _t49*_t56;
  const double _t58 = _t34 + 0.1e1;
  const double _t59 = _t53*_t58;
  const double _t60 = _t57 + _t59;
  const double _t61 = ((p->zeta_threshold) * (p->zeta_threshold)) - 0.1e1;
  const double _t62 = xc_expm1(0.2e1*_t32);
  const double _t63 = my_piecewise3(_t29, _t61, _t62) + 0.1e1;
  const double _t64 = (0.1e1 / 0.4e1)*_t63;
  const double _t65 = xc_expm1(0.2e1*_t25);
  const double _t66 = my_piecewise3(_t18, _t61, _t65) + 0.1e1;
  const double _t67 = (0.1e1 / 0.4e1)*_t66;
  const double _t68 = (0.1e1 / 0.8e1)*_t43;
  double _hc0[5];
  lyp_delta(p, _t2, _hc0);
  double _hc1[5];
  lyp_omega(p, _t2, _hc1);
  const double _t10 = 0.47e2 - 0.7e1*_hc0[0];
  const double _t11 = (0.1e1 / 0.18e2)*_t10*_t3;
  const double _t12 = _t11*nb;
  const double _t13 = _t12*na - 0.2e1 / 0.3e1;
  const double _t14 = _t13*_t9;
  const double _t44 = _hc0[0] - 0.11e2;
  const double _t55 = 0.5e1 / 0.2e1 - 0.1e1 / 0.18e2*_hc0[0];
  const double _t69 = -_t14*_t8 + (0.1e1 / 0.144e3)*_t3*_t43*_t44*_t54*na*nb + (0.1e1 / 0.8e1)*_t3*_t43*_t55*_t60*na*nb - _t41*_t42 - _t68*((0.2e1 / 0.3e1)*_t48*_t56*gaa + (0.2e1 / 0.3e1)*_t52*_t58*gbb - _t57*_t64 - _t59*_t67);
  const double _t70 = params->a*(_hc1[0]*_t69 - _t7*na);
  const double zk = _t70;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t71 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t72 = _t56*_t71;
  const double _t73 = (0.16e2 / 0.9e1)*_t72;
  const double _t74 = _t24 + 0.1e1;
  const double _t75 = (0.1e1 / (_t74));
  const double _t76 = _t21*_t3;
  const double _t77 = -_t15 + _t76;
  const double _t78 = my_piecewise3(_t20, -_t77, 0);
  const double _t79 = _t75*_t78;
  const double _t80 = _t26 + 0.1e1;
  const double _t81 = (0.8e1 / 0.3e1)*_t80;
  const double _t82 = my_piecewise3(_t18, 0, _t79*_t81);
  const double _t83 = _t31 + 0.1e1;
  const double _t84 = (0.1e1 / (_t83));
  const double _t85 = my_piecewise3(_t30, _t77, 0);
  const double _t86 = _t84*_t85;
  const double _t87 = _t33 + 0.1e1;
  const double _t88 = (0.8e1 / 0.3e1)*_t87;
  const double _t89 = my_piecewise3(_t29, 0, _t86*_t88);
  const double _t90 = _t48*_t82;
  const double _t91 = _t90*gaa;
  const double _t92 = _t65 + 0.1e1;
  const double _t93 = 0.2e1*_t92;
  const double _t94 = my_piecewise3(_t18, 0, _t79*_t93);
  const double _t95 = (0.1e1 / 0.4e1)*_t94;
  const double _t96 = _t62 + 0.1e1;
  const double _t97 = 0.2e1*_t96;
  const double _t98 = my_piecewise3(_t29, 0, _t86*_t97);
  const double _t99 = (0.1e1 / 0.4e1)*_t98;
  const double _t100 = _t53*_t89;
  const double _t101 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t105 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t114 = _t3*_t43;
  const double _t115 = (0.1e1 / 0.144e3)*_t114;
  const double _t117 = _t82 + _t89;
  const double _t118 = _t40*_t42;
  const double _t119 = (0.8e1 / 0.3e1)*_t72;
  const double _t120 = _t100 - _t119*gaa + _t91;
  const double _t123 = _t42*_t68;
  const double _t124 = (0.8e1 / 0.3e1)*_t71;
  const double _t125 = _t124*_t47;
  const double _t126 = _t46 + 0.1e1;
  const double _t127 = (0.11e2 / 0.3e1)*_t126;
  const double _t128 = my_piecewise3(_t18, 0, _t127*_t79);
  const double _t129 = _t128*_t48;
  const double _t130 = _t50 + 0.1e1;
  const double _t131 = (0.11e2 / 0.3e1)*_t130;
  const double _t132 = my_piecewise3(_t29, 0, _t131*_t86);
  const double _t133 = -_t125*gaa + _t129*gaa + _t132*_t53;
  const double _t135 = _t115*_t42;
  const double _t136 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t138 = _t101*_t43;
  const double _t148 = _t35*_t38;
  const double _t149 = _t101*_t148;
  const double _t150 = (0.6e1 / 0.5e1)*_t149;
  const double _t155 = (0.1e1 / (_t4 * _t4));
  const double _t156 = _t155*params->d;
  const double _t157 = _t105*_t156;
  const double _t158 = (0.4e1 / 0.3e1)*_t157;
  const double _t159 = _t158*na;
  const double _t162 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t163 = _t162*_t58;
  const double _t164 = (0.16e2 / 0.9e1)*_t163;
  const double _t165 = _t15 + _t76;
  const double _t166 = my_piecewise3(_t30, _t165, 0);
  const double _t167 = _t166*_t84;
  const double _t168 = my_piecewise3(_t29, 0, _t167*_t88);
  const double _t169 = my_piecewise3(_t20, -_t165, 0);
  const double _t170 = _t169*_t75;
  const double _t171 = my_piecewise3(_t18, 0, _t170*_t81);
  const double _t172 = my_piecewise3(_t29, 0, _t167*_t97);
  const double _t173 = (0.1e1 / 0.4e1)*_t172;
  const double _t174 = _t168*_t52;
  const double _t175 = _t174*gbb;
  const double _t176 = _t171*_t49;
  const double _t177 = my_piecewise3(_t18, 0, _t170*_t93);
  const double _t178 = (0.1e1 / 0.4e1)*_t177;
  const double _t181 = _t168 + _t171;
  const double _t182 = (0.8e1 / 0.3e1)*_t163;
  const double _t183 = _t175 + _t176 - _t182*gbb;
  const double _t185 = (0.8e1 / 0.3e1)*_t162;
  const double _t186 = _t185*_t51;
  const double _t187 = my_piecewise3(_t29, 0, _t131*_t167);
  const double _t188 = _t187*_t52;
  const double _t189 = my_piecewise3(_t18, 0, _t127*_t170);
  const double _t190 = -_t186*gbb + _t188*gbb + _t189*_t49;
  const double _t194 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t195 = _t48*_t56;
  const double _t200 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t201 = _t200*_t51;
  const double _t202 = _t115*na;
  const double _t204 = _t200*_t58;
  const double _t206 = _t52*_t58;
  const double _t102 = _t10*_t101;
  const double _t103 = (0.1e1 / 0.9e1)*_t102;
  const double _t104 = _t103*na;
  const double _t106 = _hc0[1]*_t105;
  const double _t107 = -_t104*nb + (0.7e1 / 0.54e2)*_t106*na*nb;
  const double _t108 = _t107 + _t12;
  const double _t109 = _t108*_t9;
  const double _t110 = _t3*_t55;
  const double _t111 = _t110*_t68;
  const double _t112 = _t111*_t60;
  const double _t113 = _t44*_t54;
  const double _t116 = _t113*_t115;
  const double _t121 = _t120*_t55;
  const double _t122 = _t121*_t3;
  const double _t134 = _t133*_t44;
  const double _t137 = (0.8e1 / 0.3e1)*_t13*_t136;
  const double _t139 = _t138*_t55;
  const double _t140 = _t139*_t60;
  const double _t141 = (0.1e1 / 0.4e1)*_t140;
  const double _t142 = _t113*_t138;
  const double _t143 = (0.1e1 / 0.72e2)*_t142;
  const double _t144 = _t106*_t43;
  const double _t145 = (0.1e1 / 0.432e3)*_t144;
  const double _t146 = _t145*_t54;
  const double _t147 = _t145*_t60;
  const double _t151 = _t137*_t8 - _t141*_t42 - _t143*_t42 - _t146*_t42 + _t147*_t42 + _t150*_t42;
  const double _t152 = -_t109*_t8 + _t112*nb + _t116*nb - _t117*_t118 + _t122*_t123 + _t134*_t135 + _t151 - _t41*nb - _t68*(-_t100*_t67 + (0.2e1 / 0.3e1)*_t48*_t82*gaa + (0.2e1 / 0.3e1)*_t52*_t89*gbb + (0.2e1 / 0.3e1)*_t56*_t63*_t71*gaa - _t57*_t99 - _t59*_t95 - _t64*_t91 - _t73*gaa);
  const double _t153 = _hc1[1]/(_t1 * POW_1_3(_t1));
  const double _t154 = (0.1e1 / 0.3e1)*_t153;
  const double _t160 = -0.8e1*_t101*_t5*na*nb + _t154*_t69 + _t159*nb;
  const double _t161 = params->a*(_hc1[0]*_t152 - _t160 - _t7);
  const double _t179 = _t107 + _t11*na;
  const double _t180 = _t179*_t9;
  const double _t184 = _t111*_t42;
  const double _t191 = _t190*_t44;
  const double _t192 = _t112*na + _t116*na - _t118*_t181 + _t135*_t191 + _t151 - _t180*_t8 + _t183*_t184 - _t41*na - _t68*((0.2e1 / 0.3e1)*_t162*_t58*_t66*gbb - _t164*gbb + (0.2e1 / 0.3e1)*_t168*_t52*gbb + (0.2e1 / 0.3e1)*_t171*_t48*gaa - _t173*_t57 - _t175*_t67 - _t176*_t64 - _t178*_t59);
  const double _t193 = params->a*(_hc1[0]*_t192 - _t160 - _t6*na);
  const double _t196 = -_t14 + (0.1e1 / 0.144e3)*_t194*_t3*_t43*_t44*_t47*nb + (0.1e1 / 0.8e1)*_t194*_t3*_t43*_t55*_t56*nb - _t68*(-_t195*_t64 + (0.2e1 / 0.3e1)*_t48*_t56);
  const double _t197 = _hc1[0]*params->a;
  const double _t198 = _t196*_t197;
  const double _t199 = 0.2e1*_t197;
  const double _t203 = _t202*_t44;
  const double _t205 = _t111*_t204;
  const double _t207 = -_t14 + _t201*_t203 + _t205*na - _t68*(-_t206*_t67 + (0.2e1 / 0.3e1)*_t52*_t58);
  const double _t208 = _t197*_t207;
  const double dF_dna = _t1*_t161 + _t70;
  const double dF_dnb = _t1*_t193 + _t70;
  const double dF_dgaa = _t1*_t198;
  const double dF_dgab = -_t13*_t199/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double dF_dgbb = _t1*_t208;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t209 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t210 = _t209*_t56;
  const double _t211 = (0.22e2 / 0.9e1)*_t210;
  const double _t212 = _t211*_t63;
  const double _t213 = _t71*_t82;
  const double _t214 = (0.32e2 / 0.9e1)*_t213;
  const double _t215 = (0.1e1 / (_t74 * _t74));
  const double _t216 = (_t78 * _t78);
  const double _t217 = _t215*_t216;
  const double _t218 = (0.40e2 / 0.9e1)*_t80;
  const double _t219 = 0.2e1*_t3;
  const double _t220 = 0.2e1*_t101;
  const double _t221 = _t21*_t220;
  const double _t222 = -_t219 + _t221;
  const double _t223 = my_piecewise3(_t20, _t222, 0);
  const double _t224 = _t223*_t75;
  const double _t225 = my_piecewise3(_t18, 0, _t217*_t218 + _t224*_t81);
  const double _t226 = my_piecewise3(_t30, -_t222, 0);
  const double _t227 = _t226*_t84;
  const double _t228 = (0.1e1 / (_t83 * _t83));
  const double _t229 = (_t85 * _t85);
  const double _t230 = _t228*_t229;
  const double _t231 = (0.40e2 / 0.9e1)*_t87;
  const double _t232 = my_piecewise3(_t29, 0, _t227*_t88 + _t230*_t231);
  const double _t233 = (0.1e1 / 0.2e1)*_t91;
  const double _t234 = (0.1e1 / 0.2e1)*_t94;
  const double _t235 = _t225*_t48;
  const double _t236 = _t235*gaa;
  const double _t237 = my_piecewise3(_t18, 0, _t217*_t93 + _t224*_t93);
  const double _t238 = (0.1e1 / 0.4e1)*_t59;
  const double _t239 = my_piecewise3(_t29, 0, _t227*_t97 + _t230*_t97);
  const double _t240 = (0.1e1 / 0.4e1)*_t57;
  const double _t241 = _t232*_t53;
  const double _t243 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t244 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t248 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t259 = (0.6e1 / 0.5e1)*_t39;
  const double _t260 = _t117*_t259;
  const double _t263 = (0.88e2 / 0.9e1)*_t210;
  const double _t264 = (0.16e2 / 0.3e1)*_t213;
  const double _t265 = _t236 + _t241 + _t263*gaa - _t264*gaa;
  const double _t266 = (0.88e2 / 0.9e1)*_t209;
  const double _t267 = _t266*_t47;
  const double _t268 = (0.16e2 / 0.3e1)*_t71;
  const double _t269 = _t128*_t268;
  const double _t270 = (0.88e2 / 0.9e1)*_t126;
  const double _t271 = my_piecewise3(_t18, 0, _t127*_t224 + _t217*_t270);
  const double _t272 = _t271*_t48;
  const double _t273 = (0.88e2 / 0.9e1)*_t130;
  const double _t274 = my_piecewise3(_t29, 0, _t131*_t227 + _t230*_t273);
  const double _t275 = _t267*gaa - _t269*gaa + _t272*gaa + _t274*_t53;
  const double _t279 = _t225 + _t232;
  const double _t283 = _t43*_t60;
  const double _t285 = (0.1e1 / 0.81e2)*_t42;
  const double _t288 = (0.1e1 / 0.1296e4)*_t42;
  const double _t290 = _t148*_t243;
  const double _t291 = (0.18e2 / 0.5e1)*_t290;
  const double _t292 = _t291*_t42;
  const double _t295 = 0.16e2*_t101*_t5;
  const double _t297 = (0.8e1 / 0.3e1)*_t157;
  const double _t299 = (0.1e1 / 0.9e1)*_t9;
  const double _t301 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t302 = (0.4e1 / 0.9e1)*_t301;
  const double _t303 = 0.24e2*_t243;
  const double _t304 = _t303*_t5;
  const double _t305 = _t304*na;
  const double _t306 = _t305*nb;
  const double _t307 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t308 = ((params->d) * (params->d));
  const double _t309 = _t307*_t308;
  const double _t310 = _t244*_t309;
  const double _t311 = (0.8e1 / 0.9e1)*_t310;
  const double _t312 = _t311*na;
  const double _t313 = _t312*nb;
  const double _t314 = _t156*_t248;
  const double _t323 = _t43*_t54;
  const double _t332 = _t40*na;
  const double _t333 = _t40*nb;
  const double _t334 = _t101*_t38;
  const double _t335 = _t181*_t334;
  const double _t336 = (0.6e1 / 0.5e1)*_t42;
  const double _t337 = _t117*_t334;
  const double _t338 = _t120*_t42;
  const double _t340 = _t115*nb;
  const double _t341 = (0.1e1 / 0.72e2)*_t42;
  const double _t342 = _t68*na;
  const double _t344 = _t183*nb;
  const double _t345 = (0.1e1 / 0.4e1)*_t42;
  const double _t347 = my_piecewise3(_t20, _t221, 0);
  const double _t348 = _t347*_t75;
  const double _t349 = _t215*_t78;
  const double _t350 = _t169*_t349;
  const double _t351 = my_piecewise3(_t18, 0, _t218*_t350 + _t348*_t81);
  const double _t352 = my_piecewise3(_t30, -_t221, 0);
  const double _t353 = _t352*_t84;
  const double _t354 = _t228*_t85;
  const double _t355 = _t166*_t354;
  const double _t356 = my_piecewise3(_t29, 0, _t231*_t355 + _t353*_t88);
  const double _t357 = _t351 + _t356;
  const double _t358 = _t124*_t189;
  const double _t359 = _t132*_t185;
  const double _t360 = my_piecewise3(_t18, 0, _t127*_t348 + _t270*_t350);
  const double _t361 = _t360*_t48;
  const double _t362 = my_piecewise3(_t29, 0, _t131*_t353 + _t273*_t355);
  const double _t363 = _t362*_t52;
  const double _t364 = -_t358*gaa - _t359*gbb + _t361*gaa + _t363*gbb;
  const double _t367 = _t124*_t171;
  const double _t368 = _t185*_t89;
  const double _t369 = _t351*_t48;
  const double _t370 = _t369*gaa;
  const double _t371 = _t356*_t52;
  const double _t372 = _t371*gbb;
  const double _t373 = -_t367*gaa - _t368*gbb + _t370 + _t372;
  const double _t374 = (0.16e2 / 0.9e1)*_t71;
  const double _t375 = _t171*_t374;
  const double _t376 = (0.16e2 / 0.9e1)*_t162;
  const double _t377 = _t376*_t89;
  const double _t378 = my_piecewise3(_t18, 0, _t348*_t93 + _t350*_t93);
  const double _t379 = my_piecewise3(_t29, 0, _t353*_t97 + _t355*_t97);
  const double _t382 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t383 = _t382*_t58;
  const double _t384 = (0.22e2 / 0.9e1)*_t66;
  const double _t385 = _t383*_t384;
  const double _t386 = _t162*_t168;
  const double _t387 = (0.32e2 / 0.9e1)*_t386;
  const double _t388 = _t219 + _t221;
  const double _t389 = my_piecewise3(_t20, _t388, 0);
  const double _t390 = _t389*_t75;
  const double _t391 = (_t169 * _t169);
  const double _t392 = _t215*_t391;
  const double _t393 = my_piecewise3(_t18, 0, _t218*_t392 + _t390*_t81);
  const double _t394 = (_t166 * _t166);
  const double _t395 = _t228*_t394;
  const double _t396 = my_piecewise3(_t30, -_t388, 0);
  const double _t397 = _t396*_t84;
  const double _t398 = my_piecewise3(_t29, 0, _t231*_t395 + _t397*_t88);
  const double _t399 = (0.1e1 / 0.2e1)*_t176;
  const double _t400 = (0.1e1 / 0.2e1)*_t177;
  const double _t401 = my_piecewise3(_t29, 0, _t395*_t97 + _t397*_t97);
  const double _t402 = (0.1e1 / 0.4e1)*_t401;
  const double _t403 = _t393*_t49;
  const double _t404 = _t398*_t52;
  const double _t405 = _t404*gbb;
  const double _t406 = my_piecewise3(_t18, 0, _t390*_t93 + _t392*_t93);
  const double _t407 = (0.1e1 / 0.4e1)*_t406;
  const double _t410 = _t181*_t259;
  const double _t412 = (0.88e2 / 0.9e1)*_t383;
  const double _t413 = (0.16e2 / 0.3e1)*_t386;
  const double _t414 = _t403 + _t405 + _t412*gbb - _t413*gbb;
  const double _t415 = (0.88e2 / 0.9e1)*_t382;
  const double _t416 = _t415*_t51;
  const double _t417 = (0.16e2 / 0.3e1)*_t162;
  const double _t418 = _t187*_t417;
  const double _t419 = my_piecewise3(_t18, 0, _t127*_t390 + _t270*_t392);
  const double _t420 = my_piecewise3(_t29, 0, _t131*_t397 + _t273*_t395);
  const double _t421 = _t420*_t52;
  const double _t422 = _t416*gbb - _t418*gbb + _t419*_t49 + _t421*gbb;
  const double _t425 = _t393 + _t398;
  const double _t429 = (0.1e1 / 0.4e1)*_t195;
  const double _t430 = -_t119 + _t90;
  const double _t432 = -_t125 + _t129;
  const double _t434 = _t47*_t48;
  const double _t436 = _t194*_t56;
  const double _t439 = _t194*_t47;
  const double _t455 = (0.1e1 / 0.4e1)*_t206;
  const double _t456 = _t52*_t89;
  const double _t458 = _t200*_t89;
  const double _t459 = _t132*_t200;
  const double _t469 = _t171*_t48;
  const double _t470 = _t171*_t194;
  const double _t471 = _t189*_t194;
  const double _t477 = _t174 - _t182;
  const double _t478 = -_t186 + _t188;
  const double _t479 = _t51*_t52;
  const double _t242 = (0.2e1 / 0.9e1)*_t102;
  const double _t245 = _hc0[2]*_t244;
  const double _t246 = (0.7e1 / 0.162e3)*_t245;
  const double _t247 = _t246*na;
  const double _t249 = _hc0[1]*_t248;
  const double _t250 = (0.56e2 / 0.81e2)*_t249;
  const double _t251 = _t250*na;
  const double _t252 = -0.1e1 / 0.3e1*_t10*_t243*na*nb + _t247*nb + _t251*nb;
  const double _t253 = (0.7e1 / 0.27e2)*_hc0[1]*_t105*nb - _t242*nb - _t252;
  const double _t254 = _t253*_t9;
  const double _t255 = (0.1e1 / 0.2e1)*_t140;
  const double _t256 = (0.1e1 / 0.36e2)*_t142;
  const double _t257 = (0.1e1 / 0.216e3)*_t144;
  const double _t258 = _t257*_t54;
  const double _t261 = _t121*_t138;
  const double _t262 = (0.1e1 / 0.2e1)*_t261;
  const double _t276 = _t134*_t138;
  const double _t277 = (0.1e1 / 0.36e2)*_t276;
  const double _t278 = _t133*_t257;
  const double _t280 = _t13*_t244;
  const double _t281 = (0.88e2 / 0.9e1)*_t280;
  const double _t282 = _t281*_t8;
  const double _t284 = _t249*_t283;
  const double _t286 = _t284*_t285;
  const double _t287 = _t245*_t283;
  const double _t289 = _t287*_t288;
  const double _t293 = -0.1e1 / 0.81e2*_hc0[1]*_t248*_t43*_t54*na*nb - 0.1e1 / 0.1296e4*_hc0[2]*_t244*_t43*_t54*na*nb - 0.1e1 / 0.24e2*_t243*_t43*_t44*_t54*na*nb - 0.3e1 / 0.4e1*_t243*_t43*_t55*_t60*na*nb + _t282 + _t286 + _t289 + _t292;
  const double _t294 = (0.1e1 / 0.216e3)*_hc0[1]*_t105*_t120*_t43*na*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t105*_t43*_t60*nb + (0.12e2 / 0.5e1)*_t101*_t117*_t36*_t37*na*nb + (0.12e2 / 0.5e1)*_t101*_t35*_t36*_t37*nb + (0.16e2 / 0.3e1)*_t108*_t136*_t8 - _t118*_t279 + (0.1e1 / 0.4e1)*_t120*_t3*_t43*_t55*nb + (0.1e1 / 0.72e2)*_t133*_t3*_t43*_t44*nb - _t254*_t8 - _t255*nb - _t256*nb - _t258*nb - _t260*nb - _t262*_t42 + (0.1e1 / 0.8e1)*_t265*_t3*_t43*_t55*na*nb + (0.1e1 / 0.144e3)*_t275*_t3*_t43*_t44*na*nb - _t277*_t42 - _t278*_t42 - _t293 - _t68*(-_t100*_t234 + (0.176e3 / 0.27e2)*_t209*_t56*gaa - _t212*gaa - _t214*gaa + (0.2e1 / 0.3e1)*_t225*_t48*gaa + (0.2e1 / 0.3e1)*_t232*_t52*gbb - _t233*_t98 - _t236*_t64 - _t237*_t238 - _t239*_t240 - _t241*_t67 + (0.4e1 / 0.3e1)*_t56*_t71*_t98*gaa + (0.4e1 / 0.3e1)*_t63*_t71*_t82*gaa);
  const double _t296 = (0.2e1 / 0.3e1)*_t153;
  const double _t298 = _hc1[2]*_t69;
  const double _t300 = _hc1[1]*_t69;
  const double _t315 = _t298*_t299 + _t300*_t302 - _t306 - _t313 + (0.64e2 / 0.9e1)*_t314*na*nb;
  const double _t316 = params->a*(_hc1[0]*_t294 - _t152*_t296 + _t295*nb - _t297*nb + _t315);
  const double _t317 = _t136*_t179;
  const double _t318 = (0.8e1 / 0.3e1)*_t317;
  const double _t319 = _t108*_t136;
  const double _t320 = (0.8e1 / 0.3e1)*_t319;
  const double _t321 = (0.7e1 / 0.54e2)*_hc0[1]*_t105*na + (0.7e1 / 0.54e2)*_hc0[1]*_t105*nb + (0.1e1 / 0.18e2)*_t10*_t3 - _t103*nb - _t104 - _t252;
  const double _t322 = _t321*_t9;
  const double _t324 = _t249*_t323;
  const double _t325 = _t245*_t323;
  const double _t326 = _t113*_t243;
  const double _t327 = _t326*_t43;
  const double _t328 = (0.1e1 / 0.24e2)*_t327;
  const double _t329 = _t283*_t55;
  const double _t330 = _t243*_t329;
  const double _t331 = (0.3e1 / 0.4e1)*_t330;
  const double _t339 = _t145*_t42;
  const double _t343 = _t138*_t191;
  const double _t346 = _t139*_t183;
  const double _t365 = _t115*_t44;
  const double _t366 = _t365*_t42;
  const double _t380 = _t111*_t344 + _t112 + _t116 - _t117*_t332 - _t118*_t357 + _t122*_t342 - _t133*_t339 + _t134*_t202 - _t141*na - _t141*nb - _t143*na - _t143*nb + _t145*_t338 - _t146*na - _t146*nb + _t147*na + _t147*nb + _t150*na + _t150*nb - _t181*_t333 + _t183*_t339 + _t184*_t373 - _t190*_t339 + _t191*_t340 - _t261*_t345 - _t276*_t341 - _t282 + _t285*_t324 - _t286 + _t288*_t325 - _t289 - _t292 + _t318*_t8 + _t320*_t8 - _t322*_t8 + _t328*_t42 + _t331*_t42 + _t335*_t336 + _t336*_t337 - _t341*_t343 - _t345*_t346 + _t364*_t366 - _t41 - _t68*(-_t100*_t178 + (0.2e1 / 0.3e1)*_t162*_t58*_t94*gbb + (0.2e1 / 0.3e1)*_t162*_t66*_t89*gbb + (0.2e1 / 0.3e1)*_t171*_t63*_t71*gaa + (0.2e1 / 0.3e1)*_t172*_t56*_t71*gaa - _t173*_t91 - _t175*_t95 - _t176*_t99 - _t238*_t378 - _t240*_t379 + (0.2e1 / 0.3e1)*_t351*_t48*gaa + (0.2e1 / 0.3e1)*_t356*_t52*gbb - _t370*_t64 - _t372*_t67 - _t375*gaa - _t377*gbb);
  const double _t381 = params->a*(_hc1[0]*_t380 + (0.4e1 / 0.9e1)*_hc1[1]*_t301*_t69 + (0.1e1 / 0.9e1)*_hc1[2]*_t69*_t9 + 0.8e1*_t101*_t5*na + 0.8e1*_t101*_t5*nb - _t152*_t154 - _t154*_t192 + (0.64e2 / 0.9e1)*_t155*_t248*na*nb*params->d - _t158*nb - _t159 - _t306 - _t313 - _t6);
  const double _t408 = (0.7e1 / 0.27e2)*_hc0[1]*_t105*na - _t242*na - _t252;
  const double _t409 = _t408*_t9;
  const double _t411 = (0.1e1 / 0.2e1)*_t346;
  const double _t423 = (0.1e1 / 0.36e2)*_t343;
  const double _t424 = _t257*_t42;
  const double _t426 = (0.1e1 / 0.216e3)*_hc0[1]*_t105*_t183*_t43*na*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t105*_t43*_t60*na + (0.12e2 / 0.5e1)*_t101*_t181*_t36*_t37*na*nb + (0.12e2 / 0.5e1)*_t101*_t35*_t36*_t37*na - _t118*_t425 + (0.16e2 / 0.3e1)*_t136*_t179*_t8 + (0.1e1 / 0.4e1)*_t183*_t3*_t43*_t55*na + (0.1e1 / 0.72e2)*_t190*_t3*_t43*_t44*na - _t190*_t424 - _t255*na - _t256*na - _t258*na - _t293 + (0.1e1 / 0.8e1)*_t3*_t414*_t43*_t55*na*nb + (0.1e1 / 0.144e3)*_t3*_t422*_t43*_t44*na*nb - _t409*_t8 - _t410*na - _t411*_t42 - _t42*_t423 - _t68*((0.4e1 / 0.3e1)*_t162*_t168*_t66*gbb + (0.4e1 / 0.3e1)*_t162*_t177*_t58*gbb - _t172*_t399 - _t175*_t400 + (0.176e3 / 0.27e2)*_t382*_t58*gbb - _t385*gbb - _t387*gbb + (0.2e1 / 0.3e1)*_t393*_t48*gaa + (0.2e1 / 0.3e1)*_t398*_t52*gbb - _t402*_t57 - _t403*_t64 - _t405*_t67 - _t407*_t59);
  const double _t427 = params->a*(_hc1[0]*_t426 - _t192*_t296 + _t295*na - _t297*na + _t315);
  const double _t428 = -_t154*_t196;
  const double _t431 = _t111*nb;
  const double _t433 = _t340*_t44;
  const double _t435 = -_t109 + _t137;
  const double _t437 = _t139*_t436;
  const double _t438 = (0.1e1 / 0.4e1)*_t437;
  const double _t440 = _t138*_t44;
  const double _t441 = _t439*_t440;
  const double _t442 = (0.1e1 / 0.72e2)*_t441;
  const double _t443 = _t145*_t439;
  const double _t444 = _t145*_t436;
  const double _t445 = -_t438*nb - _t442*nb - _t443*nb + _t444*nb;
  const double _t446 = _t184*_t430 + _t195*_t431 + _t366*_t432 + _t433*_t434 + _t435 + _t445 - _t68*(-_t429*_t98 + (0.2e1 / 0.3e1)*_t48*_t82 + (0.2e1 / 0.3e1)*_t56*_t63*_t71 - _t64*_t90 - _t73);
  const double _t447 = params->a*(_hc1[0]*_t446 + _t428);
  const double _t448 = _t14*_t199;
  const double _t449 = _hc1[1]*_t13;
  const double _t450 = (0.2e1 / 0.3e1)*_t243*_t449;
  const double _t451 = -0.16e2 / 0.3e1*_t13*_t136;
  const double _t452 = -0.2e1*_t109 - _t451;
  const double _t453 = _hc1[0]*_t452 + _t450;
  const double _t454 = -_t154*_t207;
  const double _t457 = _t111*na;
  const double _t460 = _t139*_t204;
  const double _t461 = (0.1e1 / 0.4e1)*_t460;
  const double _t462 = _t201*_t440;
  const double _t463 = (0.1e1 / 0.72e2)*_t462;
  const double _t464 = _t145*_t201;
  const double _t465 = _t145*_t204;
  const double _t466 = -_t461*na - _t463*na - _t464*na + _t465*na;
  const double _t467 = _t201*_t365 + _t203*_t459 + _t205 + _t435 + _t457*_t458 + _t466 - _t68*(-_t455*_t94 - _t456*_t67 + (0.2e1 / 0.3e1)*_t52*_t89);
  const double _t468 = params->a*(_hc1[0]*_t467 + _t454);
  const double _t472 = _t137 - _t180;
  const double _t473 = _t111*_t436 + _t365*_t439 + _t431*_t470 + _t433*_t471 + _t445 + _t472 - _t68*((0.2e1 / 0.3e1)*_t171*_t48 - _t172*_t429 - _t469*_t64);
  const double _t474 = params->a*(_hc1[0]*_t473 + _t428);
  const double _t475 = -0.2e1*_t180 - _t451;
  const double _t476 = _hc1[0]*_t475 + _t450;
  const double _t480 = _t184*_t477 + _t203*_t479 + _t206*_t457 + _t366*_t478 + _t466 + _t472 - _t68*((0.2e1 / 0.3e1)*_t162*_t58*_t66 - _t164 + (0.2e1 / 0.3e1)*_t168*_t52 - _t174*_t67 - _t177*_t455);
  const double _t481 = params->a*(_hc1[0]*_t480 + _t454);
  const double d2F_dna2 = _t1*_t316 + 0.2e1*_t161;
  const double d2F_dna_dnb = _t1*_t381 + _t161 + _t193;
  const double d2F_dnb2 = _t1*_t427 + 0.2e1*_t193;
  const double d2F_dna_dgaa = _t1*_t447 + _t198;
  const double d2F_dna_dgab = _t1*_t453*params->a - _t448;
  const double d2F_dna_dgbb = _t1*_t468 + _t208;
  const double d2F_dnb_dgaa = _t1*_t474 + _t198;
  const double d2F_dnb_dgab = _t1*_t476*params->a - _t448;
  const double d2F_dnb_dgbb = _t1*_t481 + _t208;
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
  const double _t482 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t483 = _t482*_t56;
  const double _t484 = (0.2464e4 / 0.81e2)*_t483;
  const double _t485 = _t209*_t82;
  const double _t486 = (0.22e2 / 0.3e1)*_t63;
  const double _t487 = _t485*_t486;
  const double _t488 = (0.22e2 / 0.3e1)*_t210;
  const double _t489 = _t488*_t98;
  const double _t490 = _t225*_t268;
  const double _t491 = 0.6e1*_t101;
  const double _t492 = 0.6e1*_t21*_t243;
  const double _t493 = -_t491 + _t492;
  const double _t494 = my_piecewise3(_t20, -_t493, 0);
  const double _t495 = _t494*_t75;
  const double _t496 = 0.6e1*_t92;
  const double _t497 = _t223*_t349;
  const double _t498 = my_piecewise3(_t18, 0, _t495*_t93 + _t496*_t497);
  const double _t499 = my_piecewise3(_t30, _t493, 0);
  const double _t500 = _t499*_t84;
  const double _t501 = 0.6e1*_t96;
  const double _t502 = _t226*_t354;
  const double _t503 = my_piecewise3(_t29, 0, _t500*_t97 + _t501*_t502);
  const double _t504 = (0.3e1 / 0.4e1)*_t98;
  const double _t505 = (0.3e1 / 0.4e1)*_t237;
  const double _t506 = (0.3e1 / 0.4e1)*_t239;
  const double _t507 = (0.3e1 / 0.4e1)*_t94;
  const double _t508 = (0.1e1 / (_t74 * _t74 * _t74));
  const double _t509 = (_t78 * _t78 * _t78);
  const double _t510 = _t508*_t509;
  const double _t511 = (0.80e2 / 0.27e2)*_t80;
  const double _t512 = (0.40e2 / 0.3e1)*_t80;
  const double _t513 = my_piecewise3(_t18, 0, _t495*_t81 + _t497*_t512 + _t510*_t511);
  const double _t514 = (0.1e1 / (_t83 * _t83 * _t83));
  const double _t515 = (_t85 * _t85 * _t85);
  const double _t516 = _t514*_t515;
  const double _t517 = (0.80e2 / 0.27e2)*_t87;
  const double _t518 = (0.40e2 / 0.3e1)*_t87;
  const double _t519 = my_piecewise3(_t29, 0, _t500*_t88 + _t502*_t518 + _t516*_t517);
  const double _t520 = _t48*_t513;
  const double _t521 = _t520*gaa;
  const double _t522 = _t519*_t53;
  const double _t527 = pow(_t1, -0.5e1);
  const double _t528 = _t527*nb;
  const double _t531 = pow(_t1, -0.6e1);
  const double _t534 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t537 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t547 = (0.54e2 / 0.5e1)*_t290;
  const double _t548 = (0.9e1 / 0.5e1)*_t39;
  const double _t549 = _t279*_t548;
  const double _t567 = (0.9e1 / 0.4e1)*_t243;
  const double _t569 = (0.36e2 / 0.5e1)*_t337;
  const double _t570 = _t117*_t38;
  const double _t571 = _t243*_t42;
  const double _t572 = _t570*_t571;
  const double _t575 = _t513 + _t519;
  const double _t577 = _t275*_t42;
  const double _t582 = (0.1232e4 / 0.27e2)*_t483;
  const double _t583 = (0.88e2 / 0.3e1)*_t485;
  const double _t584 = _t583*gaa;
  const double _t585 = 0.8e1*_t71;
  const double _t586 = _t225*_t585;
  const double _t587 = _t521 + _t522 - _t582*gaa + _t584 - _t586*gaa;
  const double _t588 = _t133*_t42;
  const double _t590 = (0.1232e4 / 0.27e2)*_t482;
  const double _t591 = _t47*_t590;
  const double _t592 = (0.88e2 / 0.3e1)*_t209;
  const double _t593 = _t128*_t592;
  const double _t594 = _t271*_t585;
  const double _t595 = (0.440e3 / 0.27e2)*_t126;
  const double _t596 = (0.88e2 / 0.3e1)*_t126;
  const double _t597 = my_piecewise3(_t18, 0, _t127*_t495 + _t497*_t596 + _t510*_t595);
  const double _t598 = _t48*_t597;
  const double _t599 = (0.440e3 / 0.27e2)*_t130;
  const double _t600 = (0.88e2 / 0.3e1)*_t130;
  const double _t601 = my_piecewise3(_t29, 0, _t131*_t500 + _t502*_t600 + _t516*_t599);
  const double _t602 = _t53*_t601 - _t591*gaa + _t593*gaa - _t594*gaa + _t598*gaa;
  const double _t603 = _t43*_t567;
  const double _t605 = _t279*_t334;
  const double _t606 = (0.18e2 / 0.5e1)*_t42;
  const double _t621 = _t148*_t528;
  const double _t622 = (0.72e2 / 0.5e1)*_t621;
  const double _t627 = _t243*_t5;
  const double _t628 = 0.72e2*_t627;
  const double _t629 = (0.8e1 / 0.3e1)*_t310;
  const double _t632 = (0.4e1 / 0.9e1)*_t136;
  const double _t633 = (0.28e2 / 0.27e2)*_t105;
  const double _t634 = _t42*_t531;
  const double _t635 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t636 = ((params->d) * (params->d) * (params->d));
  const double _t637 = _t635*_t636;
  const double _t638 = _t156*_t537;
  const double _t642 = _t172*_t211;
  const double _t643 = _t209*gaa;
  const double _t644 = (0.22e2 / 0.9e1)*_t63;
  const double _t645 = _t171*_t644;
  const double _t646 = _t232*_t376;
  const double _t647 = (0.32e2 / 0.9e1)*_t71;
  const double _t648 = _t351*_t647;
  const double _t649 = (0.1e1 / 0.4e1)*_t175;
  const double _t650 = (0.1e1 / 0.4e1)*_t176;
  const double _t651 = (0.1e1 / 0.2e1)*_t370;
  const double _t652 = (0.1e1 / 0.2e1)*_t378;
  const double _t653 = -_t220 + _t492;
  const double _t654 = my_piecewise3(_t20, -_t653, 0);
  const double _t655 = _t654*_t75;
  const double _t656 = 0.4e1*_t92;
  const double _t657 = _t347*_t349;
  const double _t658 = _t169*_t215;
  const double _t659 = _t223*_t658;
  const double _t660 = my_piecewise3(_t18, 0, _t655*_t93 + _t656*_t657 + _t659*_t93);
  const double _t661 = my_piecewise3(_t30, _t653, 0);
  const double _t662 = _t661*_t84;
  const double _t663 = 0.4e1*_t96;
  const double _t664 = _t352*_t354;
  const double _t665 = _t166*_t228;
  const double _t666 = _t226*_t665;
  const double _t667 = my_piecewise3(_t29, 0, _t662*_t97 + _t663*_t664 + _t666*_t97);
  const double _t668 = (0.80e2 / 0.9e1)*_t80;
  const double _t669 = _t508*_t511;
  const double _t670 = _t169*_t216;
  const double _t671 = my_piecewise3(_t18, 0, _t218*_t659 + _t655*_t81 + _t657*_t668 + _t669*_t670);
  const double _t672 = (0.80e2 / 0.9e1)*_t87;
  const double _t673 = _t514*_t517;
  const double _t674 = _t166*_t229;
  const double _t675 = my_piecewise3(_t29, 0, _t231*_t666 + _t662*_t88 + _t664*_t672 + _t673*_t674);
  const double _t676 = _t48*_t671;
  const double _t677 = _t676*gaa;
  const double _t678 = _t52*_t675;
  const double _t679 = _t678*gbb;
  const double _t690 = (0.1e1 / 0.72e2)*_t114;
  const double _t691 = (0.36e2 / 0.5e1)*_t290;
  const double _t692 = _t259*_t357;
  const double _t693 = (0.2e1 / 0.81e2)*nb;
  const double _t694 = (0.1e1 / 0.81e2)*na;
  const double _t695 = (0.1e1 / 0.648e3)*nb;
  const double _t696 = (0.1e1 / 0.1296e4)*na;
  const double _t704 = (0.12e2 / 0.5e1)*_t337;
  const double _t705 = _t181*_t38;
  const double _t706 = _t571*_t705;
  const double _t707 = _t671 + _t675;
  const double _t712 = _t183*_t42;
  const double _t716 = _t171*_t266;
  const double _t717 = _t185*_t232;
  const double _t718 = _t268*_t351;
  const double _t719 = _t677 + _t679 + _t716*gaa - _t717*gbb - _t718*gaa;
  const double _t720 = (0.1e1 / 0.12e2)*_t43;
  const double _t722 = (0.1e1 / 0.24e2)*_t43;
  const double _t723 = _t190*_t42;
  const double _t724 = _t189*_t266;
  const double _t725 = _t185*_t274;
  const double _t726 = _t268*_t360;
  const double _t727 = (0.176e3 / 0.9e1)*_t126;
  const double _t728 = _t508*_t595;
  const double _t729 = my_piecewise3(_t18, 0, _t127*_t655 + _t270*_t659 + _t657*_t727 + _t670*_t728);
  const double _t730 = _t48*_t729;
  const double _t731 = (0.176e3 / 0.9e1)*_t130;
  const double _t732 = _t514*_t599;
  const double _t733 = my_piecewise3(_t29, 0, _t131*_t662 + _t273*_t666 + _t664*_t731 + _t674*_t732);
  const double _t734 = _t52*_t733;
  const double _t735 = _t724*gaa - _t725*gbb - _t726*gaa + _t730*gaa + _t734*gbb;
  const double _t736 = _t243*_t43;
  const double _t737 = _t42*_t736;
  const double _t738 = (0.3e1 / 0.4e1)*_t736;
  const double _t742 = (0.12e2 / 0.5e1)*_t335;
  const double _t748 = 0.48e2*_t627;
  const double _t749 = (0.16e2 / 0.9e1)*_t310;
  const double _t752 = _t1*params->a;
  const double _t753 = (0.22e2 / 0.9e1)*_t383;
  const double _t754 = _t753*_t94;
  const double _t755 = _t89*gbb;
  const double _t756 = _t382*_t384;
  const double _t757 = _t374*_t393;
  const double _t758 = (0.32e2 / 0.9e1)*_t162;
  const double _t759 = _t356*_t758;
  const double _t760 = _t220 + _t492;
  const double _t761 = my_piecewise3(_t20, -_t760, 0);
  const double _t762 = _t75*_t761;
  const double _t763 = _t347*_t658;
  const double _t764 = _t349*_t389;
  const double _t765 = my_piecewise3(_t18, 0, _t656*_t763 + _t762*_t93 + _t764*_t93);
  const double _t766 = my_piecewise3(_t30, _t760, 0);
  const double _t767 = _t766*_t84;
  const double _t768 = _t352*_t665;
  const double _t769 = _t354*_t396;
  const double _t770 = my_piecewise3(_t29, 0, _t663*_t768 + _t767*_t97 + _t769*_t97);
  const double _t771 = _t391*_t78;
  const double _t772 = my_piecewise3(_t18, 0, _t218*_t764 + _t668*_t763 + _t669*_t771 + _t762*_t81);
  const double _t773 = _t394*_t85;
  const double _t774 = my_piecewise3(_t29, 0, _t231*_t769 + _t672*_t768 + _t673*_t773 + _t767*_t88);
  const double _t775 = _t48*_t772;
  const double _t776 = _t775*gaa;
  const double _t777 = _t52*_t774;
  const double _t778 = _t777*gbb;
  const double _t785 = (0.2e1 / 0.81e2)*na;
  const double _t786 = (0.1e1 / 0.81e2)*nb;
  const double _t787 = (0.1e1 / 0.648e3)*na;
  const double _t788 = (0.1e1 / 0.1296e4)*nb;
  const double _t789 = _t772 + _t774;
  const double _t791 = _t415*_t89;
  const double _t792 = _t124*_t393;
  const double _t793 = _t356*_t417;
  const double _t794 = _t776 + _t778 + _t791*gbb - _t792*gaa - _t793*gbb;
  const double _t795 = _t132*_t415;
  const double _t796 = _t124*_t419;
  const double _t797 = _t362*_t417;
  const double _t798 = my_piecewise3(_t18, 0, _t127*_t762 + _t270*_t764 + _t727*_t763 + _t728*_t771);
  const double _t799 = _t48*_t798;
  const double _t800 = my_piecewise3(_t29, 0, _t131*_t767 + _t273*_t769 + _t731*_t768 + _t732*_t773);
  const double _t801 = _t52*_t800;
  const double _t802 = _t795*gbb - _t796*gaa - _t797*gbb + _t799*gaa + _t801*gbb;
  const double _t805 = _t42*_t738;
  const double _t806 = _t334*_t425;
  const double _t810 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t811 = _t58*_t810;
  const double _t812 = (0.2464e4 / 0.81e2)*_t811;
  const double _t813 = _t168*_t382;
  const double _t814 = (0.22e2 / 0.3e1)*_t66;
  const double _t815 = _t813*_t814;
  const double _t816 = (0.22e2 / 0.3e1)*_t383;
  const double _t817 = _t177*_t816;
  const double _t818 = _t398*_t417;
  const double _t819 = _t491 + _t492;
  const double _t820 = my_piecewise3(_t30, _t819, 0);
  const double _t821 = _t820*_t84;
  const double _t822 = _t396*_t665;
  const double _t823 = my_piecewise3(_t29, 0, _t501*_t822 + _t821*_t97);
  const double _t824 = my_piecewise3(_t20, -_t819, 0);
  const double _t825 = _t75*_t824;
  const double _t826 = _t389*_t658;
  const double _t827 = my_piecewise3(_t18, 0, _t496*_t826 + _t825*_t93);
  const double _t828 = (0.3e1 / 0.4e1)*_t172;
  const double _t829 = (0.3e1 / 0.4e1)*_t406;
  const double _t830 = (0.3e1 / 0.4e1)*_t401;
  const double _t831 = (0.3e1 / 0.4e1)*_t177;
  const double _t832 = (_t169 * _t169 * _t169);
  const double _t833 = _t508*_t832;
  const double _t834 = my_piecewise3(_t18, 0, _t511*_t833 + _t512*_t826 + _t81*_t825);
  const double _t835 = (_t166 * _t166 * _t166);
  const double _t836 = _t514*_t835;
  const double _t837 = my_piecewise3(_t29, 0, _t517*_t836 + _t518*_t822 + _t821*_t88);
  const double _t838 = _t52*_t837;
  const double _t839 = _t838*gbb;
  const double _t840 = _t49*_t834;
  const double _t845 = _t425*_t548;
  const double _t852 = (0.36e2 / 0.5e1)*_t335;
  const double _t853 = _t834 + _t837;
  const double _t856 = (0.1232e4 / 0.27e2)*_t811;
  const double _t857 = (0.88e2 / 0.3e1)*_t813;
  const double _t858 = _t857*gbb;
  const double _t859 = 0.8e1*_t162;
  const double _t860 = _t398*_t859;
  const double _t861 = _t839 + _t840 - _t856*gbb + _t858 - _t860*gbb;
  const double _t862 = (0.1232e4 / 0.27e2)*_t810;
  const double _t863 = _t51*_t862;
  const double _t864 = (0.88e2 / 0.3e1)*_t382;
  const double _t865 = _t187*_t864;
  const double _t866 = _t420*_t859;
  const double _t867 = my_piecewise3(_t18, 0, _t127*_t825 + _t595*_t833 + _t596*_t826);
  const double _t868 = my_piecewise3(_t29, 0, _t131*_t821 + _t599*_t836 + _t600*_t822);
  const double _t869 = _t52*_t868;
  const double _t870 = _t49*_t867 - _t863*gbb + _t865*gbb - _t866*gbb + _t869*gbb;
  const double _t873 = (0.1e1 / 0.2e1)*_t90;
  const double _t880 = _t235 + _t263 - _t264;
  const double _t881 = _t267 - _t269 + _t272;
  const double _t886 = _t243*nb;
  const double _t887 = _t43*_t886;
  const double _t891 = (0.3e1 / 0.4e1)*_t887;
  const double _t904 = _t232*_t52;
  const double _t907 = _t200*_t232;
  const double _t908 = _t200*_t274;
  const double _t911 = _t243*na;
  const double _t912 = _t43*_t911;
  const double _t915 = (0.3e1 / 0.4e1)*_t912;
  const double _t920 = (0.1e1 / 0.4e1)*_t469;
  const double _t923 = _t434*nb;
  const double _t925 = _t471*nb;
  const double _t926 = -_t367 + _t369;
  const double _t927 = -_t358 + _t361;
  const double _t928 = _t189*_t48;
  const double _t937 = (0.1e1 / 0.4e1)*_t174;
  const double _t943 = -_t368 + _t371;
  const double _t944 = -_t359 + _t363;
  const double _t945 = _t132*_t52;
  const double _t949 = (0.1e1 / 0.2e1)*_t469;
  const double _t950 = _t393*_t48;
  const double _t953 = _t194*_t393;
  const double _t954 = _t194*_t419;
  const double _t962 = _t404 + _t412 - _t413;
  const double _t963 = _t416 - _t418 + _t421;
  const double _t523 = _t10*_t243;
  const double _t524 = _t523*nb;
  const double _t525 = (0.56e2 / 0.27e2)*_t249;
  const double _t526 = (0.7e1 / 0.54e2)*_t245;
  const double _t529 = _t10*_t528;
  const double _t530 = (0.4e1 / 0.3e1)*_t529;
  const double _t532 = _hc0[3]*_t531;
  const double _t533 = _t532*nb;
  const double _t535 = _hc0[2]*_t534;
  const double _t536 = _t535*nb;
  const double _t538 = _hc0[1]*_t537;
  const double _t539 = _t538*nb;
  const double _t540 = -_t530*na + (0.7e1 / 0.486e3)*_t533*na + (0.35e2 / 0.81e2)*_t536*na + (0.917e3 / 0.243e3)*_t539*na;
  const double _t541 = _t524 - _t525*nb - _t526*nb + _t540;
  const double _t542 = _t541*_t9;
  const double _t543 = _t136*_t253;
  const double _t544 = 0.8e1*_t543;
  const double _t545 = _t108*_t244;
  const double _t546 = (0.88e2 / 0.3e1)*_t545;
  const double _t550 = (0.3e1 / 0.2e1)*_t261;
  const double _t551 = (0.1e1 / 0.12e2)*_t276;
  const double _t552 = (0.1e1 / 0.27e2)*_t249;
  const double _t553 = _t283*_t552;
  const double _t554 = (0.1e1 / 0.72e2)*_t144;
  const double _t555 = _t133*_t554;
  const double _t556 = (0.1e1 / 0.432e3)*_t245;
  const double _t557 = _t283*_t556;
  const double _t558 = _t326*_t68;
  const double _t559 = _t323*_t552;
  const double _t560 = (0.1e1 / 0.48e2)*_t114*_t44;
  const double _t561 = _t275*_t560;
  const double _t562 = _t120*_t554;
  const double _t563 = _t323*_t556;
  const double _t564 = _t110*_t43;
  const double _t565 = (0.3e1 / 0.8e1)*_t564;
  const double _t566 = _t265*_t565;
  const double _t568 = _t329*_t567;
  const double _t573 = _t139*_t42;
  const double _t574 = _t265*_t573;
  const double _t576 = (0.1e1 / 0.24e2)*_t440;
  const double _t578 = _t43*_t552;
  const double _t579 = (0.1e1 / 0.144e3)*_t144;
  const double _t580 = _t43*_t556;
  const double _t581 = _t134*_t243;
  const double _t589 = _t42*_t579;
  const double _t604 = _t121*_t603;
  const double _t607 = (0.1232e4 / 0.27e2)*_t13*_t534;
  const double _t608 = _t329*_t528;
  const double _t609 = 0.3e1*_t608;
  const double _t610 = (0.131e3 / 0.1944e4)*_t539;
  const double _t611 = _t323*_t610;
  const double _t612 = (0.5e1 / 0.648e3)*_t536;
  const double _t613 = _t323*_t612;
  const double _t614 = _t113*_t528;
  const double _t615 = _t43*_t614;
  const double _t616 = (0.1e1 / 0.6e1)*_t615;
  const double _t617 = (0.1e1 / 0.3888e4)*_t533;
  const double _t618 = _t323*_t617;
  const double _t619 = _t283*_t617;
  const double _t620 = _t283*_t612;
  const double _t623 = _t283*_t610;
  const double _t624 = _t607*_t8 - _t609*na - _t611*na - _t613*na - _t616*na - _t618*na + _t619*na + _t620*na + _t622*na + _t623*na;
  const double _t625 = -_t118*_t575 + _t123*_t581 + _t184*_t587 + _t265*_t589 - _t338*_t578 - _t338*_t580 + _t366*_t602 + _t42*_t604 - _t542*_t8 + _t544*_t8 - _t546*_t8 - _t547*nb - _t549*nb - _t550*nb - _t551*nb - _t553*nb - _t555*nb - _t557*nb + _t558*nb + _t559*nb + _t561*nb + _t562*nb + _t563*nb + _t566*nb + _t568*nb + _t569*nb - 0.54e2 / 0.5e1*_t572 - 0.3e1 / 0.4e1*_t574 - _t576*_t577 - _t577*_t579 + _t578*_t588 + _t580*_t588 + _t605*_t606 + _t624 - _t68*(-_t100*_t505 + (0.176e3 / 0.9e1)*_t209*_t82*gaa + 0.2e1*_t225*_t63*_t71*gaa - _t236*_t504 - _t238*_t498 + 0.2e1*_t239*_t56*_t71*gaa - _t240*_t503 - _t241*_t507 + (0.2e1 / 0.3e1)*_t48*_t513*gaa + (0.308e3 / 0.27e2)*_t482*_t56*_t63*gaa - _t484*gaa - _t487*gaa - _t489*gaa - _t490*gaa - _t506*_t91 + (0.2e1 / 0.3e1)*_t519*_t52*gbb - _t521*_t64 - _t522*_t67 + 0.4e1*_t71*_t82*_t98*gaa);
  const double _t626 = _t153*_t294;
  const double _t630 = _hc1[3]*_t243;
  const double _t631 = (0.1e1 / 0.27e2)*_t630;
  const double _t639 = _t298*_t632 + _t300*_t633 - 0.80e2 / 0.9e1*_t307*_t308*_t534*na*nb + (0.1048e4 / 0.27e2)*_t42*_t638 - 0.96e2*_t5*_t527*na*nb + _t631*_t69 + (0.8e1 / 0.9e1)*_t634*_t637;
  const double _t640 = params->a*(_hc1[0]*_t625 + (0.4e1 / 0.3e1)*_hc1[1]*_t152*_t301 + (0.1e1 / 0.3e1)*_hc1[2]*_t152*_t9 + (0.64e2 / 0.3e1)*_t155*_t248*nb*params->d - _t626 - _t628*nb - _t629*nb - _t639);
  const double _t641 = 0.2e1*_t381;
  const double _t680 = (0.112e3 / 0.81e2)*_t249;
  const double _t681 = (0.7e1 / 0.81e2)*_t245;
  const double _t682 = _t523*na;
  const double _t683 = (0.7e1 / 0.27e2)*_t106 - _t242 + _t540;
  const double _t684 = -_t247 - _t251 + (0.2e1 / 0.3e1)*_t524 - _t680*nb - _t681*nb + (0.1e1 / 0.3e1)*_t682 + _t683;
  const double _t685 = _t684*_t9;
  const double _t686 = (0.176e3 / 0.9e1)*_t545;
  const double _t687 = _t179*_t244;
  const double _t688 = (0.88e2 / 0.9e1)*_t687;
  const double _t689 = (0.8e1 / 0.3e1)*_t543;
  const double _t697 = (0.1e1 / 0.4e1)*_t564;
  const double _t698 = _t373*_t697;
  const double _t699 = (0.1e1 / 0.12e2)*_t327;
  const double _t700 = _t44*_t690;
  const double _t701 = _t364*_t700;
  const double _t702 = _t257*nb;
  const double _t703 = (0.3e1 / 0.2e1)*_t330;
  const double _t708 = _t249*_t43;
  const double _t709 = (0.2e1 / 0.81e2)*_t708;
  const double _t710 = _t341*_t440;
  const double _t711 = (0.1e1 / 0.81e2)*_t708;
  const double _t713 = _t245*_t43;
  const double _t714 = (0.1e1 / 0.648e3)*_t713;
  const double _t715 = (0.1e1 / 0.1296e4)*_t713;
  const double _t721 = _t42*_t581;
  const double _t739 = _t55*_t712;
  const double _t740 = (0.16e2 / 0.3e1)*_t136*_t321;
  const double _t741 = _t257*na;
  const double _t743 = _t139*_t373;
  const double _t744 = (0.1e1 / 0.36e2)*_t440;
  const double _t745 = _t42*_t744;
  const double _t746 = _t120*_t741 + (0.12e2 / 0.5e1)*_t149 - _t190*_t702 - _t255 - _t256 + _t257*_t344 + _t257*_t60 - _t258 - _t262*na - _t277*na - _t278*na + (0.12e2 / 0.5e1)*_t334*_t357*_t42 - _t364*_t424 - _t364*_t745 + _t373*_t424 - _t411*nb - 0.1e1 / 0.2e1*_t42*_t743 - _t423*nb + _t624 + _t704*na + _t740*_t8 + _t742*nb;
  const double _t747 = (0.1e1 / 0.4e1)*_t114*_t121 - _t118*_t707 + _t120*_t702 + (0.3e1 / 0.2e1)*_t121*_t737 + _t134*_t690 + _t184*_t719 + _t191*_t571*_t722 + _t203*_t275 - _t260 - _t262*nb + _t265*_t339 + _t265*_t457 - _t275*_t339 - _t275*_t710 - _t277*nb - _t278*nb - _t279*_t332 - _t284*_t693 - _t284*_t694 - _t287*_t695 - _t287*_t696 - _t291*na + _t324*_t693 + _t324*_t694 + _t325*_t695 + _t325*_t696 + _t328*na + _t331*na + _t336*_t605 - _t338*_t709 - _t338*_t714 + _t366*_t735 - 0.36e2 / 0.5e1*_t572 - 0.1e1 / 0.4e1*_t574 + _t588*_t709 + _t588*_t714 - _t68*(-_t100*_t652 + (0.2e1 / 0.3e1)*_t162*_t232*_t66*gbb + (0.2e1 / 0.3e1)*_t162*_t237*_t58*gbb + (0.4e1 / 0.3e1)*_t162*_t89*_t94*gbb + (0.176e3 / 0.27e2)*_t171*_t209*gaa + (0.4e1 / 0.3e1)*_t171*_t71*_t98*gaa + (0.4e1 / 0.3e1)*_t172*_t71*_t82*gaa - _t173*_t236 - _t178*_t241 - _t233*_t379 - _t234*_t372 - _t237*_t649 - _t238*_t660 - _t239*_t650 - _t240*_t667 + (0.4e1 / 0.3e1)*_t351*_t63*_t71*gaa + (0.4e1 / 0.3e1)*_t379*_t56*_t71*gaa + (0.2e1 / 0.3e1)*_t48*_t671*gaa + (0.2e1 / 0.3e1)*_t52*_t675*gbb - _t64*_t677 - _t642*gaa - _t643*_t645 - _t646*gbb - _t648*gaa - _t651*_t98 - _t67*_t679) - _t685*_t8 - _t686*_t8 - _t688*_t8 + _t689*_t8 - _t691*nb - _t692*nb + _t698*nb + _t699*nb + _t701*nb + _t703*nb + _t704*nb - 0.18e2 / 0.5e1*_t706 - _t711*_t712 + _t711*_t723 - _t712*_t715 + _t715*_t723 + _t720*_t721 + _t738*_t739 + _t746;
  const double _t750 = -0.16e2*_t101*_t5 + _t296*_t380 + _t297 + _t639;
  const double _t751 = _hc1[0]*_t747 + (0.8e1 / 0.9e1)*_hc1[1]*_t152*_t301 + (0.4e1 / 0.9e1)*_hc1[1]*_t192*_t301 + (0.2e1 / 0.9e1)*_hc1[2]*_t152*_t9 + (0.1e1 / 0.9e1)*_hc1[2]*_t192*_t9 + (0.64e2 / 0.9e1)*_t155*_t248*na*params->d + (0.128e3 / 0.9e1)*_t155*_t248*nb*params->d - _t305 - _t312 - 0.1e1 / 0.3e1*_t626 - _t748*nb - _t749*nb - _t750;
  const double _t779 = -_t246*nb - _t250*nb + (0.1e1 / 0.3e1)*_t524 - _t680*na - _t681*na + (0.2e1 / 0.3e1)*_t682 + _t683;
  const double _t780 = _t779*_t9;
  const double _t781 = (0.176e3 / 0.9e1)*_t687;
  const double _t782 = (0.88e2 / 0.9e1)*_t545;
  const double _t783 = _t136*_t408;
  const double _t784 = (0.8e1 / 0.3e1)*_t783;
  const double _t790 = _t414*_t573;
  const double _t803 = (0.3e1 / 0.2e1)*_t55;
  const double _t804 = _t736*_t803;
  const double _t807 = -_t118*_t789 + _t121*_t805 + _t183*_t697 + _t183*_t741 + _t184*_t794 - _t190*_t741 + _t191*_t690 + (0.1e1 / 0.12e2)*_t191*_t737 - _t284*_t785 - _t284*_t786 - _t287*_t787 - _t287*_t788 - _t291*nb + _t324*_t785 + _t324*_t786 + _t325*_t787 + _t325*_t788 + _t328*nb + _t331*nb - _t333*_t425 + _t336*_t806 - _t338*_t711 - _t338*_t715 + _t339*_t414 - _t339*_t422 + _t366*_t802 - _t410 - _t411*na + _t414*_t431 + _t422*_t433 - _t422*_t710 - _t423*na - 0.18e2 / 0.5e1*_t572 + _t588*_t711 + _t588*_t715 - _t68*(-_t100*_t407 + (0.4e1 / 0.3e1)*_t162*_t168*_t94*gbb + (0.4e1 / 0.3e1)*_t162*_t177*_t89*gbb + (0.4e1 / 0.3e1)*_t162*_t356*_t66*gbb + (0.4e1 / 0.3e1)*_t162*_t378*_t58*gbb + (0.4e1 / 0.3e1)*_t171*_t172*_t71*gaa - _t172*_t651 - _t175*_t652 - _t238*_t765 - _t240*_t770 - _t372*_t400 - _t379*_t399 + (0.176e3 / 0.27e2)*_t382*_t89*gbb + (0.2e1 / 0.3e1)*_t393*_t63*_t71*gaa + (0.2e1 / 0.3e1)*_t401*_t56*_t71*gaa - _t402*_t91 - _t403*_t99 - _t405*_t95 + (0.2e1 / 0.3e1)*_t48*_t772*gaa + (0.2e1 / 0.3e1)*_t52*_t774*gbb - _t64*_t776 - _t67*_t778 - _t754*gbb - _t755*_t756 - _t757*gaa - _t759*gbb) - _t691*na - _t692*na + _t698*na + _t699*na + _t701*na + _t703*na - 0.36e2 / 0.5e1*_t706 - _t709*_t712 + _t709*_t723 - _t712*_t714 + _t712*_t804 + _t714*_t723 + _t721*_t722 + _t742*na + _t746 - _t780*_t8 - _t781*_t8 - _t782*_t8 + _t784*_t8 - 0.1e1 / 0.4e1*_t790;
  const double _t808 = _t153*_t426;
  const double _t809 = _hc1[0]*_t807 + (0.4e1 / 0.9e1)*_hc1[1]*_t152*_t301 + (0.8e1 / 0.9e1)*_hc1[1]*_t192*_t301 + (0.1e1 / 0.9e1)*_hc1[2]*_t152*_t9 + (0.2e1 / 0.9e1)*_hc1[2]*_t192*_t9 + (0.128e3 / 0.9e1)*_t155*_t248*na*params->d + (0.64e2 / 0.9e1)*_t155*_t248*nb*params->d - _t304*nb - _t311*nb - _t748*na - _t749*na - _t750 - 0.1e1 / 0.3e1*_t808;
  const double _t841 = -_t525*na - _t526*na + _t540 + _t682;
  const double _t842 = _t841*_t9;
  const double _t843 = 0.8e1*_t783;
  const double _t844 = (0.88e2 / 0.3e1)*_t687;
  const double _t846 = (0.3e1 / 0.2e1)*_t346;
  const double _t847 = (0.1e1 / 0.12e2)*_t343;
  const double _t848 = _t190*_t554;
  const double _t849 = _t422*_t560;
  const double _t850 = _t183*_t554;
  const double _t851 = _t414*_t565;
  const double _t854 = _t42*_t576;
  const double _t855 = _t191*_t68;
  const double _t871 = -_t118*_t853 + _t184*_t861 + _t366*_t870 + _t414*_t589 - _t422*_t589 - _t422*_t854 - _t547*na - _t553*na - _t557*na + _t558*na + _t559*na + _t563*na + _t568*na + _t571*_t855 - _t578*_t712 + _t578*_t723 - _t580*_t712 + _t580*_t723 + _t603*_t739 + _t606*_t806 + _t624 - _t68*(0.4e1*_t162*_t168*_t177*gbb + 0.2e1*_t162*_t398*_t66*gbb + 0.2e1*_t162*_t406*_t58*gbb + (0.176e3 / 0.9e1)*_t168*_t382*gbb - _t175*_t829 - _t176*_t830 - _t238*_t827 - _t240*_t823 - _t403*_t828 - _t405*_t831 + (0.2e1 / 0.3e1)*_t48*_t834*gaa + (0.2e1 / 0.3e1)*_t52*_t837*gbb + (0.308e3 / 0.27e2)*_t58*_t66*_t810*gbb - _t64*_t840 - _t67*_t839 - _t812*gbb - _t815*gbb - _t817*gbb - _t818*gbb) - 0.54e2 / 0.5e1*_t706 - 0.3e1 / 0.4e1*_t790 - _t8*_t842 + _t8*_t843 - _t8*_t844 - _t845*na - _t846*na - _t847*na - _t848*na + _t849*na + _t850*na + _t851*na + _t852*na;
  const double _t872 = params->a*(_hc1[0]*_t871 + (0.4e1 / 0.3e1)*_hc1[1]*_t192*_t301 + (0.1e1 / 0.3e1)*_hc1[2]*_t192*_t9 + (0.64e2 / 0.3e1)*_t155*_t248*na*params->d - _t628*na - _t629*na - _t639 - _t808);
  const double _t874 = _t430*_t697;
  const double _t875 = _t432*_t700;
  const double _t876 = _t430*_t573;
  const double _t877 = (0.1e1 / 0.2e1)*_t139;
  const double _t878 = _t195*_t877;
  const double _t879 = _t434*_t744;
  const double _t882 = -_t281;
  const double _t883 = -_t254 + (0.16e2 / 0.3e1)*_t319 + _t882;
  const double _t884 = _t708*_t786;
  const double _t885 = _t713*_t788;
  const double _t888 = (0.1e1 / 0.24e2)*_t44;
  const double _t889 = _t887*_t888;
  const double _t890 = _t436*_t55;
  const double _t892 = -_t436*_t884 - _t436*_t885 + _t439*_t884 + _t439*_t885 + _t439*_t889 + _t890*_t891;
  const double _t893 = _t184*_t880 + _t195*_t702 + _t366*_t881 + _t424*_t430 - _t424*_t432 - _t432*_t745 - _t434*_t702 - _t68*((0.176e3 / 0.27e2)*_t209*_t56 - _t212 - _t214 + (0.2e1 / 0.3e1)*_t225*_t48 - _t235*_t64 - _t239*_t429 + (0.4e1 / 0.3e1)*_t56*_t71*_t98 + (0.4e1 / 0.3e1)*_t63*_t71*_t82 - _t873*_t98) + _t874*nb + _t875*nb - 0.1e1 / 0.2e1*_t876 - _t878*nb - _t879*nb + _t883 + _t892;
  const double _t894 = _hc1[2]*_t299;
  const double _t895 = _hc1[1]*_t302;
  const double _t896 = _t196*_t894 + _t196*_t895;
  const double _t897 = params->a*(_hc1[0]*_t893 - _t296*_t446 + _t896);
  const double _t898 = _t453*params->a;
  const double _t899 = (0.176e3 / 0.9e1)*_t280;
  const double _t900 = (0.32e2 / 0.3e1)*_t108*_t136 - 0.2e1*_t254 - _t899;
  const double _t901 = _hc1[2]*_t13;
  const double _t902 = (0.8e1 / 0.9e1)*_t449*_t527 + (0.2e1 / 0.9e1)*_t537*_t901;
  const double _t903 = params->a*(_hc1[0]*_t900 - _t296*_t452 - _t902);
  const double _t905 = _t877*na;
  const double _t906 = _t744*na;
  const double _t909 = _t694*_t708;
  const double _t910 = _t696*_t713;
  const double _t913 = _t888*_t912;
  const double _t914 = _t204*_t55;
  const double _t916 = _t201*_t909 + _t201*_t910 + _t201*_t913 - _t204*_t909 - _t204*_t910 + _t914*_t915;
  const double _t917 = -_t201*_t257 + _t203*_t908 + _t204*_t257 + _t457*_t907 + _t458*_t697 + _t458*_t741 - _t458*_t905 + _t459*_t700 - _t459*_t741 - _t459*_t906 - 0.1e1 / 0.2e1*_t460 - 0.1e1 / 0.36e2*_t462 - _t68*((0.2e1 / 0.3e1)*_t232*_t52 - _t234*_t456 - _t237*_t455 - _t67*_t904) + _t883 + _t916;
  const double _t918 = _t207*_t894 + _t207*_t895;
  const double _t919 = params->a*(_hc1[0]*_t917 - _t296*_t467 + _t918);
  const double _t921 = _t139*nb;
  const double _t922 = (0.1e1 / 0.4e1)*_t921;
  const double _t924 = (0.1e1 / 0.72e2)*_t440;
  const double _t929 = _t145*nb;
  const double _t930 = _t882 + _t892;
  const double _t931 = _t318 + _t320 - _t322;
  const double _t932 = _t111*_t195 - _t145*_t923 - _t145*_t925 + _t184*_t926 + _t195*_t929 + _t203*_t432 + _t339*_t430 - _t339*_t432 + _t365*_t434 + _t366*_t927 - _t429*_t921 + _t430*_t457 + _t431*_t469 - _t432*_t710 + _t433*_t928 - _t438 - _t442 - _t443 + _t444 - _t470*_t922 + _t470*_t929 - _t68*((0.2e1 / 0.3e1)*_t171*_t63*_t71 + (0.2e1 / 0.3e1)*_t172*_t56*_t71 - _t173*_t90 + (0.2e1 / 0.3e1)*_t351*_t48 - _t369*_t64 - _t375 - _t379*_t429 - _t920*_t98) - 0.1e1 / 0.4e1*_t876 - _t923*_t924 - _t924*_t925 + _t930 + _t931;
  const double _t933 = _hc1[0]*_t932 - _t154*_t446 - _t154*_t473 + _t896;
  const double _t934 = _t476*params->a;
  const double _t935 = (0.16e2 / 0.3e1)*_t108*_t136 + (0.16e2 / 0.3e1)*_t136*_t179 - 0.2e1*_t322 - _t899;
  const double _t936 = _hc1[0]*_t935 - _t154*_t452 - _t154*_t475 - _t902;
  const double _t938 = _t477*_t573;
  const double _t939 = _t139*na;
  const double _t940 = (0.1e1 / 0.4e1)*_t939;
  const double _t941 = _t924*na;
  const double _t942 = _t145*na;
  const double _t946 = _t882 + _t916;
  const double _t947 = _t111*_t206 + _t184*_t943 + _t203*_t945 + _t206*_t942 + _t339*_t477 - _t339*_t478 + _t365*_t479 + _t366*_t944 + _t431*_t477 + _t433*_t478 - _t455*_t939 + _t456*_t457 - _t458*_t940 + _t458*_t942 - _t459*_t941 - _t459*_t942 - _t461 - _t463 - _t464 + _t465 - _t478*_t710 - _t479*_t941 - _t479*_t942 - _t68*((0.2e1 / 0.3e1)*_t162*_t58*_t94 + (0.2e1 / 0.3e1)*_t162*_t66*_t89 - _t178*_t456 + (0.2e1 / 0.3e1)*_t356*_t52 - _t371*_t67 - _t377 - _t378*_t455 - _t937*_t94) + _t931 - 0.1e1 / 0.4e1*_t938 + _t946;
  const double _t948 = _hc1[0]*_t947 - _t154*_t467 - _t154*_t480 + _t918;
  const double _t951 = _t877*nb;
  const double _t952 = _t744*nb;
  const double _t955 = (0.16e2 / 0.3e1)*_t317 - _t409;
  const double _t956 = _t257*_t436 - _t257*_t439 + _t431*_t953 + _t433*_t954 - 0.1e1 / 0.2e1*_t437 - 0.1e1 / 0.36e2*_t441 + _t470*_t697 + _t470*_t702 - _t470*_t951 + _t471*_t700 - _t471*_t702 - _t471*_t952 - _t68*(-_t172*_t949 + (0.2e1 / 0.3e1)*_t393*_t48 - _t401*_t429 - _t64*_t950) + _t930 + _t955;
  const double _t957 = params->a*(_hc1[0]*_t956 - _t296*_t473 + _t896);
  const double _t958 = (0.32e2 / 0.3e1)*_t136*_t179 - 0.2e1*_t409 - _t899;
  const double _t959 = params->a*(_hc1[0]*_t958 - _t296*_t475 - _t902);
  const double _t960 = _t477*_t697;
  const double _t961 = _t478*_t700;
  const double _t964 = _t184*_t962 + _t206*_t741 - _t206*_t905 + _t366*_t963 + _t424*_t477 - _t424*_t478 - _t478*_t745 - _t479*_t741 - _t479*_t906 - _t68*((0.4e1 / 0.3e1)*_t162*_t168*_t66 + (0.4e1 / 0.3e1)*_t162*_t177*_t58 - _t174*_t400 + (0.176e3 / 0.27e2)*_t382*_t58 - _t385 - _t387 + (0.2e1 / 0.3e1)*_t398*_t52 - _t404*_t67 - _t406*_t455) - 0.1e1 / 0.2e1*_t938 + _t946 + _t955 + _t960*na + _t961*na;
  const double _t965 = params->a*(_hc1[0]*_t964 - _t296*_t480 + _t918);
  const double d3F_dna3 = _t1*_t640 + 0.3e1*_t316;
  const double d3F_dna2_dnb = _t316 + _t641 + _t751*_t752;
  const double d3F_dna_dnb2 = _t427 + _t641 + _t752*_t809;
  const double d3F_dnb3 = _t1*_t872 + 0.3e1*_t427;
  const double d3F_dna2_dgaa = _t1*_t897 + 0.2e1*_t447;
  const double d3F_dna2_dgab = _t1*_t903 + 0.2e1*_t898;
  const double d3F_dna2_dgbb = _t1*_t919 + 0.2e1*_t468;
  const double d3F_dna_dnb_dgaa = _t447 + _t474 + _t752*_t933;
  const double d3F_dna_dnb_dgab = _t752*_t936 + _t898 + _t934;
  const double d3F_dna_dnb_dgbb = _t468 + _t481 + _t752*_t948;
  const double d3F_dnb2_dgaa = _t1*_t957 + 0.2e1*_t474;
  const double d3F_dnb2_dgab = _t1*_t959 + 0.2e1*_t934;
  const double d3F_dnb2_dgbb = _t1*_t965 + 0.2e1*_t481;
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
  const double _t966 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t967 = _t966*gaa;
  const double _t968 = _t56*_t967;
  const double _t969 = _t482*gaa;
  const double _t970 = _t82*_t969;
  const double _t971 = _t225*_t643;
  const double _t972 = _t71*gaa;
  const double _t973 = _t513*_t972;
  const double _t974 = 0.24e2*_t21*_t527;
  const double _t975 = -_t303 + _t974;
  const double _t976 = _t75*my_piecewise3(_t20, _t975, 0);
  const double _t977 = _t215*(_t223 * _t223);
  const double _t978 = _t349*_t494;
  const double _t979 = 0.8e1*_t92;
  const double _t980 = _t84*my_piecewise3(_t30, -_t975, 0);
  const double _t981 = (_t226 * _t226)*_t228;
  const double _t982 = _t354*_t499;
  const double _t983 = 0.8e1*_t96;
  const double _t984 = (0.1e1 / (_t74 * _t74 * _t74 * _t74));
  const double _t985 = (_t78 * _t78 * _t78 * _t78)*_t984;
  const double _t986 = (0.80e2 / 0.81e2)*_t80;
  const double _t987 = (0.160e3 / 0.9e1)*_t80;
  const double _t988 = _t216*_t508;
  const double _t989 = _t223*_t988;
  const double _t990 = my_piecewise3(_t18, 0, _t512*_t977 + _t81*_t976 + _t978*_t987 - _t985*_t986 + _t987*_t989);
  const double _t991 = (0.1e1 / (_t83 * _t83 * _t83 * _t83));
  const double _t992 = (_t85 * _t85 * _t85 * _t85)*_t991;
  const double _t993 = (0.80e2 / 0.81e2)*_t87;
  const double _t994 = (0.160e3 / 0.9e1)*_t87;
  const double _t995 = _t229*_t514;
  const double _t996 = _t226*_t995;
  const double _t997 = my_piecewise3(_t29, 0, _t518*_t981 + _t88*_t980 + _t982*_t994 - _t992*_t993 + _t994*_t996);
  const double _t998 = _t49*_t990;
  const double _t999 = _t53*_t997;
  const double _t1000 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1001 = _t1000*_t42;
  const double _t1003 = pow(_t1, -0.7e1);
  const double _t1004 = _t1003*_t42;
  const double _t1006 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1007 = _t1006*_t42;
  const double _t1009 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1010 = _t1009*_t42;
  const double _t1013 = _t8*_t9;
  const double _t1014 = _t244*_t8;
  const double _t1016 = _t265*nb;
  const double _t1018 = _t275*nb;
  const double _t1021 = _t43*nb;
  const double _t1022 = _t1021*_t120;
  const double _t1027 = (0.12e2 / 0.5e1)*_t39;
  const double _t1029 = _t570*_t886;
  const double _t1031 = _t43*na;
  const double _t1032 = _t1031*_t528;
  const double _t1034 = (0.880e3 / 0.81e2)*_t126;
  const double _t1035 = (0.352e3 / 0.9e1)*_t126;
  const double _t1036 = (0.880e3 / 0.9e1)*_t126;
  const double _t1037 = (0.880e3 / 0.81e2)*_t130;
  const double _t1038 = (0.352e3 / 0.9e1)*_t130;
  const double _t1039 = (0.880e3 / 0.9e1)*_t130;
  const double _t1041 = _t42*_t602;
  const double _t1043 = _t265*_t42;
  const double _t1046 = _t133*na;
  const double _t1047 = _t1046*_t43;
  const double _t1051 = _t38*_t571;
  const double _t1052 = _t1051*_t279;
  const double _t1055 = 0.72e2*_t148*_t634;
  const double _t1065 = _t5*_t528;
  const double _t1074 = _t638*nb;
  const double _t1075 = _t531*_t637;
  const double _t1076 = _t1075*nb;
  const double _t1077 = _t309*_t534;
  const double _t1078 = _t1077*nb;
  const double _t1079 = 0.480e3*_t5*_t634;
  const double _t1080 = (0.6176e4 / 0.81e2)*_t1007*_t309;
  const double _t1081 = (0.32e2 / 0.27e2)*_t1001*((params->d) * (params->d) * (params->d) * (params->d))/pow(_t4, 0.5e1);
  const double _t1084 = _t171*_t643;
  const double _t1085 = _t519*gbb;
  const double _t1086 = (0.3e1 / 0.4e1)*_t379;
  const double _t1087 = (0.3e1 / 0.4e1)*_t378;
  const double _t1088 = _t671*gaa;
  const double _t1089 = 0.12e2*_t243;
  const double _t1090 = -_t1089 + _t974;
  const double _t1091 = _t75*my_piecewise3(_t20, _t1090, 0);
  const double _t1092 = _t215*_t223;
  const double _t1093 = _t1092*_t347;
  const double _t1094 = _t349*_t654;
  const double _t1095 = _t494*_t658;
  const double _t1096 = _t84*my_piecewise3(_t30, -_t1090, 0);
  const double _t1097 = _t226*_t228;
  const double _t1098 = _t1097*_t352;
  const double _t1099 = _t499*_t665;
  const double _t1100 = _t354*_t661;
  const double _t1101 = _t347*_t988;
  const double _t1102 = _t984*_t986;
  const double _t1103 = _t169*_t509;
  const double _t1104 = _t169*_t508*_t78;
  const double _t1105 = _t1104*_t223;
  const double _t1106 = my_piecewise3(_t18, 0, _t1091*_t81 + _t1093*_t512 + _t1094*_t512 + _t1095*_t218 + _t1101*_t668 - _t1102*_t1103 + _t1105*_t668);
  const double _t1107 = _t352*_t995;
  const double _t1108 = _t991*_t993;
  const double _t1109 = _t166*_t515;
  const double _t1110 = _t166*_t514*_t85;
  const double _t1111 = _t1110*_t226;
  const double _t1112 = my_piecewise3(_t29, 0, _t1096*_t88 + _t1098*_t518 + _t1099*_t231 + _t1100*_t518 + _t1107*_t672 - _t1108*_t1109 + _t1111*_t672);
  const double _t1113 = _t1106*_t49;
  const double _t1114 = _t1112*_t53;
  const double _t1115 = _t527*na;
  const double _t1118 = _t136*_t8;
  const double _t1119 = _t534*_t8;
  const double _t1131 = _t265*na;
  const double _t1132 = (0.1e1 / 0.2e1)*_t43;
  const double _t1133 = (0.1e1 / 0.6e1)*_t43;
  const double _t1135 = _t364*nb;
  const double _t1137 = _t275*na;
  const double _t1142 = _t1021*_t133;
  const double _t1144 = _t334*nb;
  const double _t1145 = _t1115*_t148;
  const double _t1146 = 0.3e1*_t43;
  const double _t1147 = _t528*na;
  const double _t1148 = _t1031*_t190;
  const double _t1152 = _t590*gaa;
  const double _t1153 = _t592*gaa;
  const double _t1154 = (0.440e3 / 0.9e1)*_t126;
  const double _t1155 = _t1034*_t984;
  const double _t1156 = (0.440e3 / 0.9e1)*_t130;
  const double _t1157 = _t1037*_t991;
  const double _t1158 = _t1031*_t183;
  const double _t1159 = _t120*na;
  const double _t1160 = _t1159*_t43;
  const double _t1161 = _t334*_t336;
  const double _t1163 = _t334*_t606;
  const double _t1164 = _t1147*_t705;
  const double _t1165 = _t1147*_t570;
  const double _t1167 = _t570*_t911;
  const double _t1168 = _t705*_t886;
  const double _t1169 = _t1021*_t190;
  const double _t1170 = _t1051*_t357;
  const double _t1171 = _t373*_t42;
  const double _t1172 = _t364*_t42;
  const double _t1177 = _t1075*na;
  const double _t1178 = _t638*na;
  const double _t1181 = _t382*_t755;
  const double _t1182 = _t232*gbb;
  const double _t1183 = _t772*gaa;
  const double _t1184 = _t675*gbb;
  const double _t1185 = _t75*my_piecewise3(_t20, _t974, 0);
  const double _t1186 = _t215*(_t347 * _t347);
  const double _t1187 = _t349*_t761;
  const double _t1188 = _t654*_t658;
  const double _t1189 = _t1092*_t389;
  const double _t1190 = _t84*my_piecewise3(_t30, -_t974, 0);
  const double _t1191 = _t228*(_t352 * _t352);
  const double _t1192 = _t661*_t665;
  const double _t1193 = _t354*_t766;
  const double _t1194 = _t1097*_t396;
  const double _t1195 = _t216*_t389;
  const double _t1196 = _t216*_t391;
  const double _t1197 = _t223*_t391;
  const double _t1198 = _t1104*_t347;
  const double _t1199 = my_piecewise3(_t18, 0, -_t1102*_t1196 + _t1185*_t81 + _t1186*_t668 + _t1187*_t668 + _t1188*_t668 + _t1189*_t218 + _t1195*_t669 + _t1197*_t669 + (0.320e3 / 0.27e2)*_t1198*_t80);
  const double _t1200 = _t226*_t394;
  const double _t1201 = _t229*_t394;
  const double _t1202 = _t229*_t396;
  const double _t1203 = _t1110*_t352;
  const double _t1204 = my_piecewise3(_t29, 0, -_t1108*_t1201 + _t1190*_t88 + _t1191*_t672 + _t1192*_t672 + _t1193*_t672 + _t1194*_t231 + _t1200*_t673 + _t1202*_t673 + (0.320e3 / 0.27e2)*_t1203*_t87);
  const double _t1205 = _t1199*_t49;
  const double _t1206 = _t1204*_t53;
  const double _t1211 = _t414*nb;
  const double _t1213 = _t364*na;
  const double _t1214 = _t422*nb;
  const double _t1218 = (0.1e1 / 0.1944e4)*_t323;
  const double _t1222 = (0.5e1 / 0.324e3)*_t323;
  const double _t1223 = _t705*_t911;
  const double _t1224 = (0.131e3 / 0.972e3)*_t323;
  const double _t1227 = _t417*gbb;
  const double _t1229 = _t414*_t42;
  const double _t1232 = _t1051*_t425;
  const double _t1234 = _t1115*_t5;
  const double _t1239 = _t1077*na;
  const double _t1240 = _t356*gbb;
  const double _t1241 = _t834*gaa;
  const double _t1242 = _t1089 + _t974;
  const double _t1243 = _t75*my_piecewise3(_t20, _t1242, 0);
  const double _t1244 = _t215*_t347*_t389;
  const double _t1245 = _t349*_t824;
  const double _t1246 = _t658*_t761;
  const double _t1247 = _t84*my_piecewise3(_t30, -_t1242, 0);
  const double _t1248 = _t228*_t352*_t396;
  const double _t1249 = _t665*_t766;
  const double _t1250 = _t354*_t820;
  const double _t1251 = _t391*_t508;
  const double _t1252 = _t1251*_t347;
  const double _t1253 = _t78*_t832;
  const double _t1254 = _t1104*_t389;
  const double _t1255 = my_piecewise3(_t18, 0, -_t1102*_t1253 + _t1243*_t81 + _t1244*_t512 + _t1245*_t218 + _t1246*_t512 + _t1252*_t668 + _t1254*_t668);
  const double _t1256 = _t394*_t514;
  const double _t1257 = _t1256*_t352;
  const double _t1258 = _t835*_t85;
  const double _t1259 = _t1110*_t396;
  const double _t1260 = my_piecewise3(_t29, 0, -_t1108*_t1258 + _t1247*_t88 + _t1248*_t518 + _t1249*_t518 + _t1250*_t231 + _t1257*_t672 + _t1259*_t672);
  const double _t1261 = _t1255*_t49;
  const double _t1262 = _t1260*_t53;
  const double _t1265 = _t414*na;
  const double _t1266 = _t422*na;
  const double _t1270 = _t334*na;
  const double _t1272 = _t859*gbb;
  const double _t1273 = _t42*_t422;
  const double _t1274 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1275 = _t1274*gbb;
  const double _t1276 = _t1275*_t58;
  const double _t1277 = _t810*gbb;
  const double _t1278 = _t1277*_t168;
  const double _t1279 = _t382*gbb;
  const double _t1280 = _t1279*_t398;
  const double _t1281 = _t162*gbb;
  const double _t1282 = _t1281*_t837;
  const double _t1283 = _t303 + _t974;
  const double _t1284 = _t75*my_piecewise3(_t20, _t1283, 0);
  const double _t1285 = _t215*(_t389 * _t389);
  const double _t1286 = _t658*_t824;
  const double _t1287 = _t84*my_piecewise3(_t30, -_t1283, 0);
  const double _t1288 = _t228*(_t396 * _t396);
  const double _t1289 = _t665*_t820;
  const double _t1290 = (_t169 * _t169 * _t169 * _t169)*_t984;
  const double _t1291 = _t1251*_t389;
  const double _t1292 = my_piecewise3(_t18, 0, _t1284*_t81 + _t1285*_t512 + _t1286*_t987 - _t1290*_t986 + _t1291*_t987);
  const double _t1293 = (_t166 * _t166 * _t166 * _t166)*_t991;
  const double _t1294 = _t1256*_t396;
  const double _t1295 = my_piecewise3(_t29, 0, _t1287*_t88 + _t1288*_t518 + _t1289*_t994 - _t1293*_t993 + _t1294*_t994);
  const double _t1296 = _t1292*_t49;
  const double _t1297 = _t1295*_t53;
  const double _t1298 = _t430*nb;
  const double _t1300 = _t432*nb;
  const double _t1302 = _t42*_t430;
  const double _t1303 = _t1021*_t195;
  const double _t1306 = _t68*_t886;
  const double _t1307 = _t42*_t432;
  const double _t1308 = _t1021*_t434;
  const double _t1311 = _t43*_t439;
  const double _t1313 = _t43*_t436;
  const double _t1328 = _t907*na;
  const double _t1329 = _t908*na;
  const double _t1330 = _t458*na;
  const double _t1332 = _t459*na;
  const double _t1333 = _t201*_t43;
  const double _t1334 = _t204*_t43;
  const double _t1341 = 0.2e1*params->a;
  const double _t1343 = (0.1e1 / 0.2e1)*_t369;
  const double _t1347 = _t42*_t720;
  const double _t1348 = (0.1e1 / 0.12e2)*_t887;
  const double _t1362 = _t42*_t477;
  const double _t1365 = _t42*_t478;
  const double _t1374 = _t954*nb;
  const double _t1382 = _t953*nb;
  const double _t1383 = _t1021*_t470;
  const double _t1384 = _t1021*_t471;
  const double _t1386 = _t477*na;
  const double _t1387 = _t478*na;
  const double _t1388 = _t206*na;
  const double _t1389 = _t479*na;
  const double _t1002 = _hc0[4]*_t1001;
  const double _t1005 = _hc0[3]*_t1004;
  const double _t1008 = _hc0[2]*_t1007;
  const double _t1011 = _hc0[1]*_t1010;
  const double _t1012 = -0.20e2 / 0.3e1*_t10*_t531*na*nb + (0.7e1 / 0.1458e4)*_t1002 + (0.56e2 / 0.243e3)*_t1005 + (0.2702e4 / 0.729e3)*_t1008 + (0.16940e5 / 0.729e3)*_t1011;
  const double _t1015 = _t1014*_t253;
  const double _t1017 = 0.3e1*_t139;
  const double _t1019 = (0.1e1 / 0.6e1)*_t440;
  const double _t1020 = (0.1e1 / 0.36e2)*_t144;
  const double _t1023 = (0.1e1 / 0.108e3)*_t245;
  const double _t1024 = (0.1e1 / 0.972e3)*_t533;
  const double _t1025 = (0.4e1 / 0.27e2)*_t249;
  const double _t1026 = (0.5e1 / 0.162e3)*_t536;
  const double _t1028 = (0.131e3 / 0.486e3)*_t539;
  const double _t1030 = _t573*_t587;
  const double _t1033 = _t1032*_t121;
  const double _t1040 = (0.1e1 / 0.18e2)*_t440;
  const double _t1042 = (0.1e1 / 0.108e3)*_t144;
  const double _t1044 = (0.1e1 / 0.216e3)*_t245;
  const double _t1045 = _t1044*_t43;
  const double _t1048 = _t1032*_t134;
  const double _t1049 = (0.2e1 / 0.27e2)*_t249;
  const double _t1050 = _t1049*_t43;
  const double _t1053 = _t1006*_t13;
  const double _t1054 = (0.20944e5 / 0.81e2)*_t1053*_t8;
  const double _t1056 = (0.1e1 / 0.243e3)*_t1005;
  const double _t1057 = _t1056*_t283;
  const double _t1058 = (0.1e1 / 0.11664e5)*_t1002;
  const double _t1059 = _t1058*_t283;
  const double _t1060 = (0.193e3 / 0.2916e4)*_t1008;
  const double _t1061 = _t1060*_t283;
  const double _t1062 = (0.605e3 / 0.1458e4)*_t1011;
  const double _t1063 = _t1062*_t283;
  const double _t1064 = -0.605e3 / 0.1458e4*_hc0[1]*_t1009*_t43*_t54*na*nb - 0.193e3 / 0.2916e4*_hc0[2]*_t1006*_t43*_t54*na*nb - 0.1e1 / 0.243e3*_hc0[3]*_t1003*_t43*_t54*na*nb - 0.1e1 / 0.11664e5*_hc0[4]*_t1000*_t43*_t54*na*nb + _t1054 + _t1055 + _t1057 + _t1059 + _t1061 + _t1063 - 0.5e1 / 0.6e1*_t43*_t44*_t531*_t54*na*nb - 0.15e2*_t43*_t531*_t55*_t60*na*nb;
  const double _t1066 = _hc1[1]*_t152;
  const double _t1067 = _t105*_t1066;
  const double _t1068 = _hc1[2]*_t152;
  const double _t1069 = _t1068*_t136;
  const double _t1070 = (0.4e1 / 0.3e1)*_t153;
  const double _t1071 = _t152*_t630;
  const double _t1072 = _hc1[2]*_t9;
  const double _t1073 = _hc1[1]*_t301;
  const double _t1082 = (0.8e1 / 0.27e2)*_hc1[3]*_t527*_t69 + (0.1e1 / 0.81e2)*_hc1[4]*_t537*_t69 + (0.128e3 / 0.9e1)*_t1004*_t637 + (0.19360e5 / 0.81e2)*_t1010*_t156 - _t1079 - _t1080 - _t1081 + (0.160e3 / 0.81e2)*_t244*_t298 + (0.280e3 / 0.81e2)*_t248*_t300;
  const double _t1083 = _t751*params->a;
  const double _t1116 = _t10*_t1115;
  const double _t1117 = -_t10*_t243 + _t1012 + _t525 + _t526;
  const double _t1120 = _t108*_t1119;
  const double _t1121 = _t1119*_t179;
  const double _t1122 = _t1115*_t329;
  const double _t1123 = (0.131e3 / 0.648e3)*_t539;
  const double _t1124 = _t538*na;
  const double _t1125 = (0.131e3 / 0.1944e4)*_t1124;
  const double _t1126 = (0.5e1 / 0.216e3)*_t536;
  const double _t1127 = _t535*na;
  const double _t1128 = (0.5e1 / 0.648e3)*_t1127;
  const double _t1129 = _t743*nb;
  const double _t1130 = (0.3e1 / 0.4e1)*_t139;
  const double _t1134 = _t1115*_t113;
  const double _t1136 = (0.1e1 / 0.12e2)*_t440;
  const double _t1138 = (0.1e1 / 0.1296e4)*_t533;
  const double _t1139 = _t532*na;
  const double _t1140 = (0.1e1 / 0.3888e4)*_t1139;
  const double _t1141 = _t560*nb;
  const double _t1143 = _t565*nb;
  const double _t1149 = _t573*_t719;
  const double _t1150 = _t43*_t533*_t696;
  const double _t1151 = _t243*_t44;
  const double _t1162 = _t55*_t603;
  const double _t1166 = _t1014*_t321;
  const double _t1173 = _t1046*_t578 + _t1046*_t580 - _t1054 - _t1055 + _t1056*_t323 - _t1057 + _t1058*_t323 - _t1059 + _t1060*_t323 - _t1061 + _t1062*_t323 - _t1063 + (0.5e1 / 0.6e1)*_t113*_t43*_t634 + _t1151*_t123*_t364 - _t1159*_t578 - _t1159*_t580 + _t1162*_t1171 - 0.88e2 / 0.3e1*_t1166 - 0.54e2 / 0.5e1*_t1167 - 0.54e2 / 0.5e1*_t1168 + _t1169*_t552 + _t1169*_t556 - 0.54e2 / 0.5e1*_t1170 - _t1171*_t578 - _t1171*_t580 + _t1172*_t578 + _t1172*_t580 + 0.15e2*_t329*_t634 + _t342*_t581 + _t344*_t55*_t603 - _t344*_t578 - _t344*_t580 - _t547 - _t553 - _t557 + _t558 + _t559 + _t563 + _t568 + _t604*na + _t855*_t886;
  const double _t1174 = _t153*_t747;
  const double _t1175 = _hc1[2]*_t192;
  const double _t1176 = _hc1[1]*_t192;
  const double _t1179 = -0.280e3 / 0.81e2*_hc1[1]*_t248*_t69 - 0.4e1 / 0.3e1*_hc1[1]*_t301*_t380 - 0.160e3 / 0.81e2*_hc1[2]*_t244*_t69 - 0.1e1 / 0.3e1*_hc1[2]*_t380*_t9 - 0.8e1 / 0.27e2*_hc1[3]*_t527*_t69 - 0.1e1 / 0.81e2*_hc1[4]*_t537*_t69 - 0.128e3 / 0.9e1*_t1003*_t635*_t636*na*nb - 0.19360e5 / 0.81e2*_t1009*_t155*na*nb*params->d + _t1079 + _t1080 + _t1081 - 0.64e2 / 0.3e1*_t155*_t248*params->d + _t628 + _t629;
  const double _t1180 = _t809*params->a;
  const double _t1207 = _t1014*_t408;
  const double _t1208 = (0.1e1 / 0.324e3)*_t245;
  const double _t1209 = (0.4e1 / 0.81e2)*_t249;
  const double _t1210 = _t743*na;
  const double _t1212 = _t1134*_t43;
  const double _t1215 = _t1208*_t43;
  const double _t1216 = _t713*_t787;
  const double _t1217 = _t695*_t713;
  const double _t1219 = _t708*_t785;
  const double _t1220 = _t693*_t708;
  const double _t1221 = _t1209*_t43;
  const double _t1225 = _t573*_t794;
  const double _t1226 = _t1158*_t528*_t55;
  const double _t1228 = _t1032*_t191;
  const double _t1230 = (0.1e1 / 0.1944e4)*_t533;
  const double _t1231 = (0.5e1 / 0.324e3)*_t536;
  const double _t1233 = (0.131e3 / 0.972e3)*_t539;
  const double _t1235 = _t105*_t1176;
  const double _t1236 = _t1175*_t136;
  const double _t1237 = _t153*_t807;
  const double _t1238 = _t192*_t630;
  const double _t1263 = (0.131e3 / 0.648e3)*_t1124;
  const double _t1264 = (0.5e1 / 0.216e3)*_t1127;
  const double _t1267 = (0.1e1 / 0.1296e4)*_t1139;
  const double _t1268 = _t560*na;
  const double _t1269 = _t565*na;
  const double _t1271 = _t573*_t861;
  const double _t1299 = (0.3e1 / 0.2e1)*_t139;
  const double _t1301 = _t573*_t880;
  const double _t1304 = _t1151*_t432;
  const double _t1305 = _t434*_t44;
  const double _t1309 = _t55*_t567;
  const double _t1310 = -_t542 + _t544 - _t546 + _t607;
  const double _t1312 = _t1133*_t44;
  const double _t1314 = -_t1146*_t528*_t890 - _t1311*_t610 - _t1311*_t612 - _t1311*_t617 - _t1312*_t439*_t528 + _t1313*_t610 + _t1313*_t612 + _t1313*_t617;
  const double _t1315 = _t153*_t893;
  const double _t1316 = _t196*_t631;
  const double _t1317 = _hc1[2]*_t632;
  const double _t1318 = _t1317*_t196;
  const double _t1319 = _hc1[1]*_t633;
  const double _t1320 = _t1319*_t196;
  const double _t1321 = _t1316 + _t1318 + _t1320;
  const double _t1322 = -0.2464e4 / 0.27e2*_t13*_t534;
  const double _t1323 = _t153*_t900;
  const double _t1324 = (0.1e1 / 0.3e1)*_t1072;
  const double _t1325 = (0.4e1 / 0.3e1)*_t1073;
  const double _t1326 = (0.2e1 / 0.27e2)*_hc1[3]*_t1053 + (0.8e1 / 0.9e1)*_t1009*_t901 + (0.56e2 / 0.27e2)*_t449*_t531;
  const double _t1327 = _t1151*_t201;
  const double _t1331 = _t1151*_t342;
  const double _t1335 = -_t1115*_t1146*_t914 - _t1115*_t1312*_t201 - _t1125*_t1333 + _t1125*_t1334 - _t1128*_t1333 + _t1128*_t1334 - _t1140*_t1333 + _t1140*_t1334;
  const double _t1336 = _t153*_t917;
  const double _t1337 = _t207*_t631;
  const double _t1338 = _t1317*_t207;
  const double _t1339 = _t1319*_t207;
  const double _t1340 = _t1337 + _t1338 + _t1339;
  const double _t1342 = _t1341*_t933;
  const double _t1344 = _t697*nb;
  const double _t1345 = _t1151*_t439;
  const double _t1346 = _t700*nb;
  const double _t1349 = _t803*_t887;
  const double _t1350 = _t55*_t891;
  const double _t1351 = -_t685 - _t686 - _t688 + _t689 + _t740;
  const double _t1352 = (0.1e1 / 0.2e1)*_t573;
  const double _t1353 = _t1314 + _t607;
  const double _t1354 = -_t1352*_t926 + _t1353 + _t195*_t257 - _t257*_t434 + _t424*_t926 - _t424*_t927 + _t430*_t741 - _t430*_t905 - _t432*_t741 - _t432*_t906 + _t469*_t702 - _t702*_t928 - _t745*_t927 - _t878 - _t879 - _t921*_t949 - _t928*_t952;
  const double _t1355 = (0.2e1 / 0.9e1)*_t1072;
  const double _t1356 = (0.8e1 / 0.9e1)*_t1073;
  const double _t1357 = -_t1316 - _t1318 - _t1320 - _t296*_t932;
  const double _t1358 = _t1341*_t936;
  const double _t1359 = _t1322 - 0.32e2 / 0.3e1*_t136*_t321;
  const double _t1360 = _t1326 - _t296*_t935;
  const double _t1361 = _t1341*_t948;
  const double _t1363 = (0.1e1 / 0.12e2)*_t44*_t912;
  const double _t1364 = _t1151*_t722;
  const double _t1366 = _t803*_t912;
  const double _t1367 = _t55*_t805;
  const double _t1368 = _t55*_t915;
  const double _t1369 = _t1335 + _t607;
  const double _t1370 = -_t1352*_t943 + _t1369 + _t206*_t257 - _t206*_t877 - _t257*_t479 + _t424*_t943 - _t424*_t944 + _t456*_t741 - _t456*_t905 + _t477*_t702 - _t477*_t951 - _t478*_t702 - _t478*_t952 - _t479*_t744 - _t741*_t945 - _t745*_t944 - _t906*_t945;
  const double _t1371 = -_t1337 - _t1338 - _t1339 - _t296*_t947;
  const double _t1372 = _t697*na;
  const double _t1373 = _t700*na;
  const double _t1375 = _t44*_t471;
  const double _t1376 = _t740 - _t780 - _t781 - _t782 + _t784;
  const double _t1377 = _t153*_t956;
  const double _t1378 = _t153*_t958;
  const double _t1379 = _t573*_t962;
  const double _t1380 = _t1151*_t478;
  const double _t1381 = _t153*_t964;
  const double _t1385 = -_t842 + _t843 - _t844;
  const double d4F_dna4 = 0.4e1*_t640 + _t752*(_hc1[0]*((0.1e1 / 0.36e2)*_hc0[1]*_t105*_t265*_t43*nb + (0.1e1 / 0.108e3)*_hc0[1]*_t105*_t43*_t587*na*nb + (0.131e3 / 0.486e3)*_hc0[1]*_t120*_t43*_t537*na*nb + (0.4e1 / 0.27e2)*_hc0[1]*_t133*_t248*_t43*nb + (0.2e1 / 0.27e2)*_hc0[1]*_t248*_t275*_t43*na*nb + (0.131e3 / 0.486e3)*_hc0[1]*_t43*_t537*_t60*nb + (0.5e1 / 0.162e3)*_hc0[2]*_t120*_t43*_t534*na*nb + (0.1e1 / 0.108e3)*_hc0[2]*_t133*_t244*_t43*nb + (0.1e1 / 0.216e3)*_hc0[2]*_t244*_t275*_t43*na*nb + (0.5e1 / 0.162e3)*_hc0[2]*_t43*_t534*_t60*nb + (0.1e1 / 0.972e3)*_hc0[3]*_t120*_t43*_t531*na*nb + (0.1e1 / 0.972e3)*_hc0[3]*_t43*_t531*_t60*nb + (0.72e2 / 0.5e1)*_t101*_t279*_t36*_t37*nb + (0.24e2 / 0.5e1)*_t101*_t36*_t37*_t575*na*nb - _t1013*((0.3668e4 / 0.243e3)*_hc0[1]*_t537*nb + (0.140e3 / 0.81e2)*_hc0[2]*_t534*nb + (0.14e2 / 0.243e3)*_hc0[3]*_t531*nb - _t1012 - 0.16e2 / 0.3e1*_t529) - 0.176e3 / 0.3e1*_t1015 - _t1016*_t1017 - _t1018*_t1019 - _t1018*_t1020 - _t1022*_t1023 - _t1022*_t1025 - _t1024*_t1047 - _t1024*_t323 - _t1026*_t1047 - _t1026*_t323 - _t1027*_t575*nb - _t1028*_t1047 - _t1028*_t323 - 0.216e3 / 0.5e1*_t1029 - _t1030 - 0.12e2*_t1033 - _t1040*_t1041 - _t1041*_t1042 - _t1043*_t1045 - _t1043*_t1050 - 0.2e1 / 0.3e1*_t1048 - 0.108e3 / 0.5e1*_t1052 - _t1064 + (0.4928e4 / 0.27e2)*_t108*_t534*_t8 + (0.288e3 / 0.5e1)*_t117*_t36*_t37*_t527*na*nb - _t118*(_t990 + _t997) + 0.9e1*_t120*_t243*_t43*_t55*nb + (0.1e1 / 0.2e1)*_t133*_t243*_t43*_t44*nb + (0.32e2 / 0.3e1)*_t136*_t541*_t8 + (0.9e1 / 0.2e1)*_t243*_t265*_t43*_t55*na*nb + (0.1e1 / 0.4e1)*_t243*_t275*_t43*_t44*na*nb + (0.1e1 / 0.36e2)*_t3*_t43*_t44*_t602*nb + (0.1e1 / 0.144e3)*_t3*_t43*_t44*na*nb*(-0.4928e4 / 0.27e2*_t128*_t969 + (0.176e3 / 0.3e1)*_t271*_t643 + (0.20944e5 / 0.81e2)*_t47*_t967 + _t49*my_piecewise3(_t18, 0, _t1034*_t985 + _t1035*_t978 + _t1036*_t989 + _t127*_t976 + _t596*_t977) + _t53*my_piecewise3(_t29, 0, _t1037*_t992 + _t1038*_t982 + _t1039*_t996 + _t131*_t980 + _t600*_t981) - 0.32e2 / 0.3e1*_t597*_t972) + (0.1e1 / 0.2e1)*_t3*_t43*_t55*_t587*nb + (0.1e1 / 0.8e1)*_t3*_t43*_t55*na*nb*((0.20944e5 / 0.81e2)*_t968 - 0.4928e4 / 0.27e2*_t970 + (0.176e3 / 0.3e1)*_t971 - 0.32e2 / 0.3e1*_t973 + _t998 + _t999) + (0.288e3 / 0.5e1)*_t35*_t36*_t37*_t527*nb - 0.12e2*_t608 - 0.2e1 / 0.3e1*_t615 - _t68*(-_t100*_t498 + (0.352e3 / 0.9e1)*_t209*_t225*gaa - 0.44e2 / 0.3e1*_t210*_t239*gaa + 0.8e1*_t225*_t71*_t98*gaa - 0.3e1 / 0.2e1*_t236*_t239 - 0.3e1 / 0.2e1*_t237*_t241 - _t238*my_piecewise3(_t18, 0, _t496*_t977 + _t93*_t976 + _t978*_t979) + 0.8e1*_t239*_t71*_t82*gaa - _t240*my_piecewise3(_t29, 0, _t501*_t981 + _t97*_t980 + _t982*_t983) + (0.2e1 / 0.3e1)*_t48*_t990*gaa + (0.1232e4 / 0.27e2)*_t482*_t56*_t98*gaa + (0.1232e4 / 0.27e2)*_t482*_t63*_t82*gaa + (0.8e1 / 0.3e1)*_t503*_t56*_t71*gaa - _t503*_t91 + (0.8e1 / 0.3e1)*_t513*_t63*_t71*gaa + (0.2e1 / 0.3e1)*_t52*_t997*gbb - _t521*_t98 - _t522*_t94 + (0.41888e5 / 0.243e3)*_t56*_t966*gaa - _t584*_t98 - 0.5236e4 / 0.81e2*_t63*_t968 - 0.44e2 / 0.3e1*_t63*_t971 - _t64*_t998 - _t67*_t999 - 0.9856e4 / 0.81e2*_t970 - 0.64e2 / 0.9e1*_t973)) + 0.384e3*_t1065 - 0.112e3 / 0.27e2*_t1067 - 0.16e2 / 0.9e1*_t1069 - _t1070*_t625 - 0.4e1 / 0.27e2*_t1071 + (0.2e1 / 0.3e1)*_t1072*_t294 + (0.8e1 / 0.3e1)*_t1073*_t294 - 0.4192e4 / 0.27e2*_t1074 - 0.32e2 / 0.9e1*_t1076 + (0.320e3 / 0.9e1)*_t1078 + _t1082);
  const double d4F_dna3_dnb = 0.3e1*_t1083 + _t640 + _t752*(_hc1[0]*(-_t1013*((0.917e3 / 0.243e3)*_hc0[1]*_t537*na + (0.917e3 / 0.81e2)*_hc0[1]*_t537*nb + (0.35e2 / 0.81e2)*_hc0[2]*_t534*na + (0.35e2 / 0.27e2)*_hc0[2]*_t534*nb + (0.7e1 / 0.486e3)*_hc0[3]*_t531*na + (0.7e1 / 0.162e3)*_hc0[3]*_t531*nb - 0.4e1 / 0.3e1*_t1116 - _t1117 - 0.4e1*_t529) - 0.88e2 / 0.3e1*_t1015 - _t1016*_t1130 + _t1016*_t579 - _t1018*_t576 - _t1018*_t579 - _t1022*_t1044 - _t1022*_t1049 - 0.108e3 / 0.5e1*_t1029 - 0.1e1 / 0.4e1*_t1030 - 0.9e1*_t1033 + _t1043*_t1162 - _t1043*_t578 - _t1043*_t580 + _t1044*_t1142 - _t1047*_t1123 - _t1047*_t1126 + _t1049*_t1142 - 0.54e2 / 0.5e1*_t1052 + (0.8e1 / 0.3e1)*_t1118*_t541 + 0.8e1*_t1118*_t684 + (0.1232e4 / 0.9e1)*_t1120 + (0.1232e4 / 0.27e2)*_t1121 - 0.3e1*_t1122 + _t1123*_t1160 + _t1123*_t283 - _t1123*_t323 + _t1125*_t283 - _t1125*_t323 + _t1126*_t1160 + _t1126*_t283 - _t1126*_t323 + _t1128*_t283 - _t1128*_t323 - 0.3e1 / 0.2e1*_t1129 - _t1130*_t1131 + _t1131*_t579 - _t1132*_t1147*_t134 - _t1132*_t614 - _t1133*_t1134 - _t1133*_t1147*_t191 - _t1135*_t1136 - _t1135*_t554 - _t1137*_t576 - _t1137*_t579 + _t1138*_t283 - _t1138*_t323 + _t1140*_t283 - _t1140*_t323 + _t1141*_t735 + _t1143*_t719 + (0.36e2 / 0.5e1)*_t1144*_t357 + (0.72e2 / 0.5e1)*_t1145 - _t1146*_t1147*_t183*_t55 - _t1148*_t610 - _t1148*_t612 - _t1148*_t617 - 0.3e1 / 0.4e1*_t1149 + _t1150*_t120 - _t1150*_t133 + _t1151*_t123*_t275 + _t1158*_t610 + _t1158*_t612 + _t1158*_t617 + _t1161*_t575 + _t1163*_t707 + (0.72e2 / 0.5e1)*_t1164 + (0.216e3 / 0.5e1)*_t1165 + _t1173 - _t118*(_t1106 + _t1112) + (0.9e1 / 0.2e1)*_t121*_t887 + (0.1e1 / 0.4e1)*_t134*_t887 + _t184*(-_t1085*_t185 - _t1088*_t585 + _t1113 + _t1114 - _t1152*_t171 + _t1153*_t351) + _t203*_t602 - _t332*_t575 + _t339*_t587 - _t339*_t602 + _t366*(-_t1152*_t189 + _t1153*_t360 - _t185*_t601*gbb + _t49*my_piecewise3(_t18, 0, _t1091*_t127 + _t1093*_t596 + _t1094*_t596 + _t1095*_t270 + _t1101*_t1154 + _t1103*_t1155 + _t1105*_t1154) + _t53*my_piecewise3(_t29, 0, _t1096*_t131 + _t1098*_t600 + _t1099*_t273 + _t1100*_t600 + _t1107*_t1156 + _t1109*_t1157 + _t1111*_t1156) - _t585*_t729*gaa) + _t373*_t554*nb + _t457*_t587 - _t548*_t707*nb - _t549 - _t550 - _t551 - _t555 + _t561 + _t562 + _t566 + _t569 + _t577*_t578 + _t577*_t580 + _t589*_t719 - _t589*_t735 - _t602*_t710 + (0.18e2 / 0.5e1)*_t605*na + (0.18e2 / 0.5e1)*_t605*nb - 0.9e1*_t608 + (0.216e3 / 0.5e1)*_t621 - _t68*(-0.3e1 / 0.4e1*_t100*_t660 - 0.22e2 / 0.3e1*_t1084*_t98 - _t1085*_t376 - _t1086*_t236 - _t1087*_t241 - _t1088*_t268 + (0.2e1 / 0.3e1)*_t1106*_t48*gaa + (0.2e1 / 0.3e1)*_t1112*_t52*gbb - _t1113*_t64 - _t1114*_t67 + 0.2e1*_t162*_t232*_t94*gbb + 0.2e1*_t162*_t237*_t89*gbb + (0.2e1 / 0.3e1)*_t162*_t498*_t58*gbb + (0.2e1 / 0.3e1)*_t162*_t519*_t66*gbb + 0.2e1*_t171*_t239*_t71*gaa + (0.308e3 / 0.27e2)*_t171*_t482*_t63*gaa - 0.2464e4 / 0.81e2*_t171*_t969 + 0.2e1*_t172*_t225*_t71*gaa + (0.308e3 / 0.27e2)*_t172*_t482*_t56*gaa - 0.22e2 / 0.3e1*_t172*_t485*gaa - _t173*_t521 - _t178*_t522 + (0.176e3 / 0.9e1)*_t209*_t351*gaa - _t238*my_piecewise3(_t18, 0, _t1091*_t93 + _t1093*_t496 + _t1094*_t496 + _t1095*_t93) - _t240*my_piecewise3(_t29, 0, _t1096*_t97 + _t1098*_t501 + _t1099*_t97 + _t1100*_t501) - _t351*_t486*_t643 + 0.4e1*_t351*_t71*_t98*gaa - _t370*_t506 - _t372*_t505 - _t379*_t488*gaa + 0.4e1*_t379*_t71*_t82*gaa - _t498*_t649 - _t503*_t650 - _t504*_t677 - _t507*_t679 + 0.2e1*_t56*_t667*_t71*gaa + 0.2e1*_t63*_t671*_t71*gaa - 0.3e1 / 0.4e1*_t667*_t91) - _t735*_t854) + (0.4e1 / 0.3e1)*_hc1[1]*_t294*_t301 + (0.1e1 / 0.3e1)*_hc1[2]*_t294*_t9 - 0.28e2 / 0.9e1*_t1067 - 0.4e1 / 0.3e1*_t1069 - 0.1e1 / 0.9e1*_t1071 - 0.1048e4 / 0.9e1*_t1074 - 0.8e1 / 0.3e1*_t1076 - _t1174 - _t1175*_t632 - _t1176*_t633 - 0.8e1 / 0.9e1*_t1177 - 0.1048e4 / 0.27e2*_t1178 - _t1179 - _t154*_t625 - _t192*_t631 + (0.80e2 / 0.9e1)*_t307*_t308*_t534*na + (0.80e2 / 0.3e1)*_t307*_t308*_t534*nb + 0.96e2*_t5*_t527*na + 0.288e3*_t5*_t527*nb);
  const double d4F_dna2_dnb2 = 0.2e1*_t1083 + 0.2e1*_t1180 + _t752*(_hc1[0]*((0.1e1 / 0.108e3)*_hc0[1]*_t105*_t120*_t43 + (0.1e1 / 0.108e3)*_hc0[1]*_t105*_t183*_t43 + (0.1e1 / 0.216e3)*_hc0[1]*_t105*_t265*_t43*na + (0.1e1 / 0.108e3)*_hc0[1]*_t105*_t373*_t43*na + (0.1e1 / 0.108e3)*_hc0[1]*_t105*_t373*_t43*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t105*_t414*_t43*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t105*_t43*_t719*na*nb + (0.1e1 / 0.216e3)*_hc0[1]*_t105*_t43*_t794*na*nb + (0.131e3 / 0.972e3)*_hc0[1]*_t120*_t43*_t537*na*nb + (0.4e1 / 0.81e2)*_hc0[1]*_t133*_t248*_t43*na + (0.2e1 / 0.81e2)*_hc0[1]*_t133*_t248*_t43*nb + (0.131e3 / 0.972e3)*_hc0[1]*_t183*_t43*_t537*na*nb + (0.2e1 / 0.81e2)*_hc0[1]*_t190*_t248*_t43*na + (0.4e1 / 0.81e2)*_hc0[1]*_t190*_t248*_t43*nb + (0.1e1 / 0.81e2)*_hc0[1]*_t248*_t275*_t43*na*nb + (0.4e1 / 0.81e2)*_hc0[1]*_t248*_t364*_t43*na*nb + (0.1e1 / 0.81e2)*_hc0[1]*_t248*_t422*_t43*na*nb + (0.4e1 / 0.81e2)*_hc0[1]*_t248*_t43*_t54 + (0.131e3 / 0.972e3)*_hc0[1]*_t43*_t537*_t60*na + (0.131e3 / 0.972e3)*_hc0[1]*_t43*_t537*_t60*nb + (0.5e1 / 0.324e3)*_hc0[2]*_t120*_t43*_t534*na*nb + (0.1e1 / 0.324e3)*_hc0[2]*_t133*_t244*_t43*na + (0.1e1 / 0.648e3)*_hc0[2]*_t133*_t244*_t43*nb + (0.5e1 / 0.324e3)*_hc0[2]*_t183*_t43*_t534*na*nb + (0.1e1 / 0.648e3)*_hc0[2]*_t190*_t244*_t43*na + (0.1e1 / 0.324e3)*_hc0[2]*_t190*_t244*_t43*nb + (0.1e1 / 0.1296e4)*_hc0[2]*_t244*_t275*_t43*na*nb + (0.1e1 / 0.324e3)*_hc0[2]*_t244*_t364*_t43*na*nb + (0.1e1 / 0.1296e4)*_hc0[2]*_t244*_t422*_t43*na*nb + (0.1e1 / 0.324e3)*_hc0[2]*_t244*_t43*_t54 + (0.5e1 / 0.324e3)*_hc0[2]*_t43*_t534*_t60*na + (0.5e1 / 0.324e3)*_hc0[2]*_t43*_t534*_t60*nb + (0.1e1 / 0.1944e4)*_hc0[3]*_t120*_t43*_t531*na*nb + (0.1e1 / 0.1944e4)*_hc0[3]*_t183*_t43*_t531*na*nb + (0.1e1 / 0.1944e4)*_hc0[3]*_t43*_t531*_t60*na + (0.1e1 / 0.1944e4)*_hc0[3]*_t43*_t531*_t60*nb + (0.24e2 / 0.5e1)*_t101*_t117*_t36*_t37 + (0.24e2 / 0.5e1)*_t101*_t181*_t36*_t37 + (0.12e2 / 0.5e1)*_t101*_t279*_t36*_t37*na + (0.24e2 / 0.5e1)*_t101*_t357*_t36*_t37*na + (0.24e2 / 0.5e1)*_t101*_t357*_t36*_t37*nb + (0.12e2 / 0.5e1)*_t101*_t36*_t37*_t425*nb + (0.12e2 / 0.5e1)*_t101*_t36*_t37*_t707*na*nb + (0.12e2 / 0.5e1)*_t101*_t36*_t37*_t789*na*nb - _t1013*((0.1834e4 / 0.243e3)*_hc0[1]*_t537*na + (0.1834e4 / 0.243e3)*_hc0[1]*_t537*nb + (0.70e2 / 0.81e2)*_hc0[2]*_t534*na + (0.70e2 / 0.81e2)*_hc0[2]*_t534*nb + (0.7e1 / 0.243e3)*_hc0[3]*_t531*na + (0.7e1 / 0.243e3)*_hc0[3]*_t531*nb + (0.4e1 / 0.3e1)*_t10*_t243 - _t1012 - 0.8e1 / 0.3e1*_t1116 - 0.14e2 / 0.81e2*_t245 - 0.224e3 / 0.81e2*_t249 - 0.8e1 / 0.3e1*_t529) - 0.88e2 / 0.9e1*_t1015 - _t1027*_t357 - 0.36e2 / 0.5e1*_t1029 - 0.6e1*_t1033 - _t1040*_t1135 - _t1040*_t1213 - _t1042*_t1135 - _t1042*_t1213 - _t1042*_t133 - _t1042*_t190 - _t1043*_t711 - _t1043*_t715 - _t1047*_t1230 - _t1047*_t1231 - _t1047*_t1233 - 0.1e1 / 0.3e1*_t1048 - 0.18e2 / 0.5e1*_t1052 - _t1064 + (0.2464e4 / 0.27e2)*_t108*_t534*_t8 - 0.6e1*_t1122 - _t1124*_t1224 - _t1127*_t1222 - _t1129 - _t1131*_t877 - _t1137*_t744 - _t1139*_t1218 - _t1148*_t1230 - _t1148*_t1231 - _t1148*_t1233 - 0.1e1 / 0.2e1*_t1149 - _t1159*_t1215 - _t1159*_t1221 - 0.352e3 / 0.9e1*_t1166 - 0.72e2 / 0.5e1*_t1167 - 0.72e2 / 0.5e1*_t1168 + (0.144e3 / 0.5e1)*_t117*_t36*_t37*_t527*na*nb - 0.72e2 / 0.5e1*_t1170 - _t1171*_t1215 - _t1171*_t1221 - _t118*(_t1199 + _t1204) - _t120*_t1217 - _t120*_t1220 + 0.3e1*_t120*_t243*_t43*_t55*na + (0.3e1 / 0.2e1)*_t120*_t243*_t43*_t55*nb - 0.88e2 / 0.9e1*_t1207 - _t1208*_t283 - _t1209*_t283 - _t1210 - _t1211*_t877 - 0.1e1 / 0.3e1*_t1212 - _t1214*_t744 - _t1215*_t344 - _t1216*_t183 - _t1218*_t533 - _t1219*_t183 - _t1221*_t344 - _t1222*_t536 - 0.36e2 / 0.5e1*_t1223 - _t1224*_t539 - 0.1e1 / 0.2e1*_t1225 - 0.6e1*_t1226 - 0.1e1 / 0.3e1*_t1228 - _t1229*_t711 - _t1229*_t715 - 0.18e2 / 0.5e1*_t1232 + (0.1e1 / 0.6e1)*_t133*_t243*_t43*_t44*na + (0.1e1 / 0.12e2)*_t133*_t243*_t43*_t44*nb + (0.16e2 / 0.3e1)*_t136*_t684*_t8 + (0.16e2 / 0.3e1)*_t136*_t779*_t8 + (0.2464e4 / 0.27e2)*_t179*_t534*_t8 + (0.144e3 / 0.5e1)*_t181*_t36*_t37*_t527*na*nb + (0.3e1 / 0.2e1)*_t183*_t243*_t43*_t55*na + 0.3e1*_t183*_t243*_t43*_t55*nb + (0.1e1 / 0.12e2)*_t190*_t243*_t43*_t44*na + (0.1e1 / 0.6e1)*_t190*_t243*_t43*_t44*nb + (0.3e1 / 0.4e1)*_t243*_t265*_t43*_t55*na*nb + (0.1e1 / 0.24e2)*_t243*_t275*_t43*_t44*na*nb + (0.1e1 / 0.6e1)*_t243*_t364*_t43*_t44*na*nb + 0.3e1*_t243*_t373*_t43*_t55*na*nb + (0.3e1 / 0.4e1)*_t243*_t414*_t43*_t55*na*nb + (0.1e1 / 0.24e2)*_t243*_t422*_t43*_t44*na*nb + (0.1e1 / 0.6e1)*_t243*_t43*_t44*_t54 + 0.3e1*_t243*_t43*_t55*_t60 - _t259*_t707*na - _t259*_t789*nb - _t261 - _t275*_t741 - 0.1e1 / 0.18e2*_t276 - 0.72e2 / 0.5e1*_t290 + (0.1e1 / 0.36e2)*_t3*_t364*_t43*_t44 + (0.1e1 / 0.2e1)*_t3*_t373*_t43*_t55 + (0.1e1 / 0.72e2)*_t3*_t43*_t44*_t735*na + (0.1e1 / 0.72e2)*_t3*_t43*_t44*_t802*nb + (0.1e1 / 0.144e3)*_t3*_t43*_t44*na*nb*(-_t1227*_t733 + _t266*_t419*gaa - _t268*_t798*gaa + _t274*_t415*gbb + _t49*my_piecewise3(_t18, 0, _t1155*_t1196 + _t1185*_t127 + _t1186*_t727 + _t1187*_t727 + _t1188*_t727 + _t1189*_t270 + _t1195*_t728 + _t1197*_t728 + (0.1760e4 / 0.27e2)*_t1198*_t126) + _t53*my_piecewise3(_t29, 0, _t1157*_t1201 + _t1190*_t131 + _t1191*_t731 + _t1192*_t731 + _t1193*_t731 + _t1194*_t273 + _t1200*_t732 + _t1202*_t732 + (0.1760e4 / 0.27e2)*_t1203*_t130)) + (0.1e1 / 0.4e1)*_t3*_t43*_t55*_t719*na + (0.1e1 / 0.4e1)*_t3*_t43*_t55*_t794*nb + (0.1e1 / 0.8e1)*_t3*_t43*_t55*na*nb*(_t1182*_t415 - _t1183*_t268 - _t1184*_t417 + _t1205 + _t1206 + _t266*_t393*gaa) - 0.1e1 / 0.18e2*_t343 - _t346 + (0.144e3 / 0.5e1)*_t35*_t36*_t37*_t527*na + (0.144e3 / 0.5e1)*_t35*_t36*_t37*_t527*nb - _t422*_t702 - _t424*_t735 - _t424*_t802 - 0.6e1*_t608 - 0.1e1 / 0.3e1*_t615 - _t68*(-0.1e1 / 0.2e1*_t100*_t765 - 0.44e2 / 0.9e1*_t1084*_t172 - 0.44e2 / 0.9e1*_t1181*_t94 - _t1182*_t756 - _t1183*_t647 - _t1184*_t758 + (0.2e1 / 0.3e1)*_t1199*_t48*gaa + (0.2e1 / 0.3e1)*_t1204*_t52*gbb - _t1205*_t64 - _t1206*_t67 + (0.4e1 / 0.3e1)*_t162*_t168*_t237*gbb + (0.4e1 / 0.3e1)*_t162*_t177*_t232*gbb + (0.8e1 / 0.3e1)*_t162*_t356*_t94*gbb + (0.8e1 / 0.3e1)*_t162*_t378*_t89*gbb + (0.4e1 / 0.3e1)*_t162*_t58*_t660*gbb + (0.4e1 / 0.3e1)*_t162*_t66*_t675*gbb + (0.8e1 / 0.3e1)*_t171*_t379*_t71*gaa + (0.8e1 / 0.3e1)*_t172*_t351*_t71*gaa - 0.1e1 / 0.2e1*_t172*_t677 - 0.1e1 / 0.2e1*_t175*_t660 + (0.176e3 / 0.27e2)*_t209*_t393*gaa - _t211*_t401*gaa + (0.176e3 / 0.27e2)*_t232*_t382*gbb - _t233*_t770 - _t234*_t778 - _t236*_t402 - 0.1e1 / 0.4e1*_t237*_t405 - _t237*_t753*gbb - _t238*my_piecewise3(_t18, 0, _t1185*_t93 + _t1186*_t656 + _t1187*_t656 + _t1188*_t656 + _t1189*_t93) - 0.1e1 / 0.4e1*_t239*_t403 - _t240*my_piecewise3(_t29, 0, _t1190*_t97 + _t1191*_t663 + _t1192*_t663 + _t1193*_t663 + _t1194*_t97) - _t241*_t407 - _t370*_t379 - _t372*_t378 - _t393*_t643*_t644 + (0.4e1 / 0.3e1)*_t393*_t71*_t98*gaa - _t399*_t667 - _t400*_t679 + (0.4e1 / 0.3e1)*_t401*_t71*_t82*gaa + (0.4e1 / 0.3e1)*_t56*_t71*_t770*gaa + (0.4e1 / 0.3e1)*_t63*_t71*_t772*gaa - 0.1e1 / 0.2e1*_t776*_t98) - _t735*_t745 - _t745*_t802) + 0.192e3*_t1065 - 0.56e2 / 0.27e2*_t1067 - 0.8e1 / 0.9e1*_t1069 - 0.2e1 / 0.27e2*_t1071 + (0.4e1 / 0.9e1)*_t1072*_t380 + (0.16e2 / 0.9e1)*_t1073*_t380 - 0.2096e4 / 0.27e2*_t1074 - 0.16e2 / 0.9e1*_t1076 + (0.160e3 / 0.9e1)*_t1078 + _t1082 - 0.2e1 / 0.3e1*_t1174 - 0.16e2 / 0.9e1*_t1177 - 0.2096e4 / 0.27e2*_t1178 + 0.192e3*_t1234 - 0.56e2 / 0.27e2*_t1235 - 0.8e1 / 0.9e1*_t1236 - 0.2e1 / 0.3e1*_t1237 - 0.2e1 / 0.27e2*_t1238 + (0.160e3 / 0.9e1)*_t1239 + _t294*_t894 + _t294*_t895 - 0.32e2 / 0.9e1*_t310 + (0.256e3 / 0.9e1)*_t314 + _t426*_t894 + _t426*_t895 - 0.96e2*_t627);
  const double d4F_dna_dnb3 = 0.3e1*_t1180 + _t752*(_hc1[0]*(-_t1013*((0.917e3 / 0.81e2)*_hc0[1]*_t537*na + (0.917e3 / 0.243e3)*_hc0[1]*_t537*nb + (0.35e2 / 0.27e2)*_hc0[2]*_t534*na + (0.35e2 / 0.81e2)*_hc0[2]*_t534*nb + (0.7e1 / 0.162e3)*_hc0[3]*_t531*na + (0.7e1 / 0.486e3)*_hc0[3]*_t531*nb - 0.4e1*_t1116 - _t1117 - _t530) + _t1044*_t1148 - _t1044*_t1158 - _t1047*_t610 - _t1047*_t612 - _t1047*_t617 + _t1049*_t1148 - _t1049*_t1158 + 0.8e1*_t1118*_t779 + (0.8e1 / 0.3e1)*_t1118*_t841 + (0.1232e4 / 0.27e2)*_t1120 + (0.1232e4 / 0.9e1)*_t1121 - 0.9e1*_t1122 - _t1123*_t1148 + _t1123*_t1158 - _t1126*_t1148 + _t1126*_t1158 - _t1130*_t1211 - _t1130*_t1265 - _t1132*_t1134 - _t1132*_t1147*_t191 - _t1133*_t1147*_t134 - _t1136*_t1213 + (0.18e2 / 0.5e1)*_t1144*_t425 + (0.216e3 / 0.5e1)*_t1145 - _t1146*_t1147*_t121 + _t1150*_t183 - _t1150*_t190 + _t1151*_t123*_t422 + _t1160*_t610 + _t1160*_t612 + _t1160*_t617 + _t1161*_t853 + _t1162*_t1229 + _t1163*_t789 + (0.216e3 / 0.5e1)*_t1164 + (0.72e2 / 0.5e1)*_t1165 + _t1173 - _t118*(_t1255 + _t1260) - 0.88e2 / 0.3e1*_t1207 - 0.3e1 / 0.2e1*_t1210 + _t1211*_t579 - _t1213*_t554 - _t1214*_t576 - _t1214*_t579 - 0.108e3 / 0.5e1*_t1223 - 0.3e1 / 0.4e1*_t1225 - 0.9e1*_t1226 - _t1229*_t578 - _t1229*_t580 - 0.54e2 / 0.5e1*_t1232 + _t1263*_t283 - _t1263*_t323 + _t1264*_t283 - _t1264*_t323 + _t1265*_t579 - _t1266*_t576 - _t1266*_t579 + _t1267*_t283 - _t1267*_t323 + _t1268*_t802 + _t1269*_t794 + (0.36e2 / 0.5e1)*_t1270*_t357 + (0.18e2 / 0.5e1)*_t1270*_t425 - 0.1e1 / 0.4e1*_t1271 + _t1273*_t578 + _t1273*_t580 + (0.9e1 / 0.2e1)*_t183*_t55*_t912 + _t184*(-_t124*_t1241 + _t1240*_t864 + _t1261 + _t1262 - _t1272*_t774 - _t755*_t862) + (0.1e1 / 0.4e1)*_t191*_t912 - _t333*_t853 + _t339*_t861 - _t339*_t870 + _t366*(-_t124*_t867*gaa - _t1272*_t800 - _t132*_t862*gbb + _t362*_t864*gbb + _t49*my_piecewise3(_t18, 0, _t1154*_t1252 + _t1154*_t1254 + _t1155*_t1253 + _t1243*_t127 + _t1244*_t596 + _t1245*_t270 + _t1246*_t596) + _t53*my_piecewise3(_t29, 0, _t1156*_t1257 + _t1156*_t1259 + _t1157*_t1258 + _t1247*_t131 + _t1248*_t600 + _t1249*_t600 + _t1250*_t273)) + _t373*_t554*na + _t431*_t861 + _t433*_t870 - _t548*_t789*na + _t589*_t794 - _t589*_t802 - _t609 - _t611 - _t613 - _t616 - _t618 + _t619 + _t620 + _t622 + _t623 - _t68*(-0.1e1 / 0.4e1*_t100*_t827 - _t1086*_t403 - _t1087*_t405 - 0.22e2 / 0.3e1*_t1181*_t177 - _t1227*_t774 - _t1240*_t382*_t814 - _t1241*_t374 + (0.2e1 / 0.3e1)*_t1255*_t48*gaa + (0.2e1 / 0.3e1)*_t1260*_t52*gbb - _t1261*_t64 - _t1262*_t67 + 0.4e1*_t162*_t168*_t378*gbb + 0.4e1*_t162*_t177*_t356*gbb + 0.2e1*_t162*_t398*_t94*gbb + 0.2e1*_t162*_t406*_t89*gbb + 0.2e1*_t162*_t58*_t765*gbb + 0.2e1*_t162*_t66*_t774*gbb + 0.2e1*_t171*_t401*_t71*gaa + 0.2e1*_t172*_t393*_t71*gaa - 0.3e1 / 0.4e1*_t175*_t765 - 0.3e1 / 0.4e1*_t176*_t770 - _t238*my_piecewise3(_t18, 0, _t1243*_t93 + _t1244*_t496 + _t1245*_t93 + _t1246*_t496) - _t240*my_piecewise3(_t29, 0, _t1247*_t97 + _t1248*_t501 + _t1249*_t501 + _t1250*_t97) + (0.176e3 / 0.9e1)*_t356*_t382*gbb - _t370*_t830 - _t372*_t829 - _t378*_t816*gbb + (0.2e1 / 0.3e1)*_t56*_t71*_t823*gaa + (0.308e3 / 0.27e2)*_t58*_t810*_t94*gbb + (0.2e1 / 0.3e1)*_t63*_t71*_t834*gaa + (0.308e3 / 0.27e2)*_t66*_t810*_t89*gbb - 0.2464e4 / 0.81e2*_t755*_t810 - _t776*_t828 - _t778*_t831 - 0.22e2 / 0.3e1*_t813*_t94*gbb - 0.1e1 / 0.4e1*_t823*_t91 - _t839*_t95 - _t840*_t99) - _t710*_t870 - _t802*_t854 - _t845 - _t846 - _t847 - _t848 + _t849 + _t850 + _t851 + _t852) + (0.4e1 / 0.3e1)*_hc1[1]*_t301*_t426 + (0.1e1 / 0.3e1)*_hc1[2]*_t426*_t9 - _t1066*_t633 - _t1068*_t632 - 0.1048e4 / 0.27e2*_t1074 - 0.8e1 / 0.9e1*_t1076 - 0.8e1 / 0.3e1*_t1177 - 0.1048e4 / 0.9e1*_t1178 - _t1179 - 0.28e2 / 0.9e1*_t1235 - 0.4e1 / 0.3e1*_t1236 - _t1237 - 0.1e1 / 0.9e1*_t1238 - _t152*_t631 - _t154*_t871 + (0.80e2 / 0.3e1)*_t307*_t308*_t534*na + (0.80e2 / 0.9e1)*_t307*_t308*_t534*nb + 0.288e3*_t5*_t527*na + 0.96e2*_t5*_t527*nb) + _t872;
  const double d4F_dnb4 = _t752*(_hc1[0]*((0.1e1 / 0.36e2)*_hc0[1]*_t105*_t414*_t43*na + (0.1e1 / 0.108e3)*_hc0[1]*_t105*_t43*_t861*na*nb + (0.131e3 / 0.486e3)*_hc0[1]*_t183*_t43*_t537*na*nb + (0.4e1 / 0.27e2)*_hc0[1]*_t190*_t248*_t43*na + (0.2e1 / 0.27e2)*_hc0[1]*_t248*_t422*_t43*na*nb + (0.131e3 / 0.486e3)*_hc0[1]*_t43*_t537*_t60*na + (0.5e1 / 0.162e3)*_hc0[2]*_t183*_t43*_t534*na*nb + (0.1e1 / 0.108e3)*_hc0[2]*_t190*_t244*_t43*na + (0.1e1 / 0.216e3)*_hc0[2]*_t244*_t422*_t43*na*nb + (0.5e1 / 0.162e3)*_hc0[2]*_t43*_t534*_t60*na + (0.1e1 / 0.972e3)*_hc0[3]*_t183*_t43*_t531*na*nb + (0.1e1 / 0.972e3)*_hc0[3]*_t43*_t531*_t60*na + (0.72e2 / 0.5e1)*_t101*_t36*_t37*_t425*na + (0.24e2 / 0.5e1)*_t101*_t36*_t37*_t853*na*nb - _t1013*((0.3668e4 / 0.243e3)*_hc0[1]*_t537*na + (0.140e3 / 0.81e2)*_hc0[2]*_t534*na + (0.14e2 / 0.243e3)*_hc0[3]*_t531*na - _t1012 - 0.16e2 / 0.3e1*_t1116) - _t1017*_t1265 - _t1019*_t1266 - _t1020*_t1266 - _t1023*_t1158 - _t1024*_t1148 - _t1025*_t1158 - _t1026*_t1148 - _t1027*_t853*na - _t1028*_t1148 - _t1040*_t42*_t870 - _t1042*_t42*_t870 - _t1045*_t1229 - _t1050*_t1229 - _t1064 - 0.12e2*_t1122 - 0.131e3 / 0.486e3*_t1124*_t323 - 0.5e1 / 0.162e3*_t1127*_t323 - 0.1e1 / 0.972e3*_t1139*_t323 - _t118*(_t1292 + _t1295) - 0.176e3 / 0.3e1*_t1207 - 0.2e1 / 0.3e1*_t1212 - 0.216e3 / 0.5e1*_t1223 - 0.12e2*_t1226 - 0.2e1 / 0.3e1*_t1228 - 0.108e3 / 0.5e1*_t1232 - _t1271 + (0.32e2 / 0.3e1)*_t136*_t8*_t841 + (0.4928e4 / 0.27e2)*_t179*_t534*_t8 + (0.288e3 / 0.5e1)*_t181*_t36*_t37*_t527*na*nb + 0.9e1*_t183*_t243*_t43*_t55*na + (0.1e1 / 0.2e1)*_t190*_t243*_t43*_t44*na + (0.9e1 / 0.2e1)*_t243*_t414*_t43*_t55*na*nb + (0.1e1 / 0.4e1)*_t243*_t422*_t43*_t44*na*nb + (0.1e1 / 0.36e2)*_t3*_t43*_t44*_t870*na + (0.1e1 / 0.144e3)*_t3*_t43*_t44*na*nb*((0.20944e5 / 0.81e2)*_t1275*_t51 - 0.4928e4 / 0.27e2*_t1277*_t187 + (0.176e3 / 0.3e1)*_t1279*_t420 - 0.32e2 / 0.3e1*_t1281*_t868 + _t49*my_piecewise3(_t18, 0, _t1034*_t1290 + _t1035*_t1286 + _t1036*_t1291 + _t127*_t1284 + _t1285*_t596) + _t53*my_piecewise3(_t29, 0, _t1037*_t1293 + _t1038*_t1289 + _t1039*_t1294 + _t1287*_t131 + _t1288*_t600)) + (0.1e1 / 0.2e1)*_t3*_t43*_t55*_t861*na + (0.1e1 / 0.8e1)*_t3*_t43*_t55*na*nb*((0.20944e5 / 0.81e2)*_t1276 - 0.4928e4 / 0.27e2*_t1278 + (0.176e3 / 0.3e1)*_t1280 - 0.32e2 / 0.3e1*_t1282 + _t1296 + _t1297) + (0.288e3 / 0.5e1)*_t35*_t36*_t37*_t527*na - _t68*((0.41888e5 / 0.243e3)*_t1274*_t58*gbb - 0.5236e4 / 0.81e2*_t1276*_t66 - 0.9856e4 / 0.81e2*_t1278 - 0.44e2 / 0.3e1*_t1280*_t66 - 0.64e2 / 0.9e1*_t1282 + (0.2e1 / 0.3e1)*_t1292*_t48*gaa + (0.2e1 / 0.3e1)*_t1295*_t52*gbb - _t1296*_t64 - _t1297*_t67 + 0.8e1*_t162*_t168*_t406*gbb + 0.8e1*_t162*_t177*_t398*gbb + (0.8e1 / 0.3e1)*_t162*_t58*_t827*gbb + (0.8e1 / 0.3e1)*_t162*_t66*_t837*gbb + (0.1232e4 / 0.27e2)*_t168*_t66*_t810*gbb - _t172*_t840 - _t175*_t827 - _t176*_t823 + (0.1232e4 / 0.27e2)*_t177*_t58*_t810*gbb - _t177*_t839 - _t177*_t858 - _t238*my_piecewise3(_t18, 0, _t1284*_t93 + _t1285*_t496 + _t1286*_t979) - _t240*my_piecewise3(_t29, 0, _t1287*_t97 + _t1288*_t501 + _t1289*_t983) + (0.352e3 / 0.9e1)*_t382*_t398*gbb - 0.44e2 / 0.3e1*_t383*_t406*gbb - 0.3e1 / 0.2e1*_t401*_t403 - 0.3e1 / 0.2e1*_t405*_t406)) - _t1070*_t871 + (0.2e1 / 0.3e1)*_t1072*_t426 + (0.8e1 / 0.3e1)*_t1073*_t426 + _t1082 - 0.32e2 / 0.9e1*_t1177 - 0.4192e4 / 0.27e2*_t1178 + 0.384e3*_t1234 - 0.112e3 / 0.27e2*_t1235 - 0.16e2 / 0.9e1*_t1236 - 0.4e1 / 0.27e2*_t1238 + (0.320e3 / 0.9e1)*_t1239) + 0.4e1*_t872;
  const double d4F_dna3_dgaa = _t752*(_hc1[0]*(-_t1136*_t1300 + _t1141*_t881 + _t1143*_t880 + _t1162*_t1302 + _t123*_t1304 - _t1298*_t1299 + _t1298*_t554 - _t1300*_t554 - 0.3e1 / 0.4e1*_t1301 - _t1302*_t578 - _t1302*_t580 + _t1303*_t1309 - _t1303*_t552 - _t1303*_t556 + _t1305*_t1306 + _t1307*_t578 + _t1307*_t580 + _t1308*_t552 + _t1308*_t556 + _t1310 + _t1314 + _t184*(_t520 - _t582 + _t583 - _t586) + _t366*(-_t591 + _t593 - _t594 + _t598) + _t589*_t880 - _t589*_t881 - _t68*((0.176e3 / 0.9e1)*_t209*_t82 + 0.2e1*_t225*_t63*_t71 - _t235*_t504 + 0.2e1*_t239*_t56*_t71 - _t429*_t503 + (0.2e1 / 0.3e1)*_t48*_t513 + (0.308e3 / 0.27e2)*_t482*_t56*_t63 - _t484 - _t487 - _t489 - _t490 - _t506*_t90 - _t520*_t64 + 0.4e1*_t71*_t82*_t98) - _t854*_t881) + (0.4e1 / 0.3e1)*_hc1[1]*_t301*_t446 + (0.1e1 / 0.3e1)*_hc1[2]*_t446*_t9 - _t1315 - _t1321) + 0.3e1*_t897;
  const double d4F_dna3_dgab = _t752*(_hc1[0]*(-_t1322 + 0.16e2*_t136*_t253 - 0.2e1*_t542 - 0.176e3 / 0.3e1*_t545) - _t1323 + _t1324*_t452 + _t1325*_t452 + _t1326) + 0.3e1*_t903;
  const double d4F_dna3_dgbb = _t752*(_hc1[0]*(-_t1130*_t1328 - _t1136*_t459 + _t1162*_t1330 - _t1299*_t458 + _t1310 + _t1327*_t68 + _t1328*_t579 - _t1329*_t576 - _t1329*_t579 - _t1330*_t578 - _t1330*_t580 + _t1331*_t459 + _t1332*_t578 + _t1332*_t580 + _t1335 + _t200*_t203*_t601 + _t200*_t457*_t519 + _t201*_t578 + _t201*_t580 - _t204*_t578 - _t204*_t580 + _t458*_t554 - _t459*_t554 + _t560*_t908 + _t565*_t907 + _t603*_t914 - _t68*(-_t455*_t498 - _t456*_t505 - _t507*_t904 - _t519*_t52*_t67 + (0.2e1 / 0.3e1)*_t519*_t52)) + (0.4e1 / 0.3e1)*_hc1[1]*_t301*_t467 + (0.1e1 / 0.3e1)*_hc1[2]*_t467*_t9 - _t1336 - _t1340) + 0.3e1*_t919;
  const double d4F_dna2_dnb_dgaa = _t1342 + _t752*(_hc1[0]*(-_t1217*_t195 + _t1217*_t434 - _t1220*_t195 + _t1220*_t434 - _t1298*_t877 - _t1300*_t744 - 0.1e1 / 0.4e1*_t1301 - _t1302*_t709 - _t1302*_t714 + _t1302*_t804 + _t1304*_t1347 + _t1305*_t1348 + _t1307*_t709 + _t1307*_t714 + _t1344*_t926 + _t1345*_t722 + _t1346*_t927 + _t1349*_t195 + _t1350*_t470 + _t1351 + _t1354 + _t184*(_t676 + _t716 - _t718) + _t203*_t881 + _t339*_t880 - _t339*_t881 + _t366*(_t724 - _t726 + _t730) + _t430*_t702 - _t432*_t702 - _t436*_t711 - _t436*_t715 + _t439*_t711 + _t439*_t715 + _t457*_t880 - _t470*_t884 - _t470*_t885 + _t471*_t884 + _t471*_t885 + _t471*_t889 - _t68*(-_t1343*_t98 + (0.176e3 / 0.27e2)*_t171*_t209 + (0.4e1 / 0.3e1)*_t171*_t71*_t98 + (0.4e1 / 0.3e1)*_t172*_t71*_t82 - _t173*_t235 - _t209*_t645 - _t239*_t920 + (0.4e1 / 0.3e1)*_t351*_t63*_t71 + (0.4e1 / 0.3e1)*_t379*_t56*_t71 - _t379*_t873 - _t429*_t667 + (0.2e1 / 0.3e1)*_t48*_t671 - _t64*_t676 - _t642 - _t648) - _t710*_t881 + _t738*_t890 + _t874 + _t875) - 0.1e1 / 0.3e1*_t1315 + _t1355*_t446 + _t1356*_t446 + _t1357 + _t473*_t894 + _t473*_t895) + _t897;
  const double d4F_dna2_dnb_dgab = _t1358 + _t752*(_hc1[0]*(-_t1359 + (0.16e2 / 0.3e1)*_t136*_t253 - 0.352e3 / 0.9e1*_t545 - 0.2e1*_t685 - _t781) - 0.1e1 / 0.3e1*_t1323 + _t1355*_t452 + _t1356*_t452 + _t1360 + _t475*_t894 + _t475*_t895) + _t903;
  const double d4F_dna2_dnb_dgbb = _t1361 + _t752*(_hc1[0]*(-_t1216*_t458 + _t1216*_t459 - _t1219*_t458 + _t1219*_t459 + _t1327*_t720 + _t1344*_t943 + _t1346*_t944 + _t1351 - _t1362*_t711 - _t1362*_t715 + _t1363*_t459 + _t1364*_t1365 + _t1365*_t711 + _t1365*_t715 + _t1366*_t458 + _t1367*_t477 + _t1368*_t206 + _t1370 + _t184*(_t678 - _t717) + _t201*_t709 + _t201*_t714 + _t203*_t274*_t52 - _t204*_t709 - _t204*_t714 + _t204*_t804 - _t206*_t909 - _t206*_t910 + _t257*_t458 - _t257*_t459 + _t366*(-_t725 + _t734) + _t456*_t697 + _t457*_t904 - _t458*_t877 - _t459*_t744 + _t479*_t909 + _t479*_t910 + _t479*_t913 - _t68*((0.2e1 / 0.3e1)*_t162*_t232*_t66 + (0.2e1 / 0.3e1)*_t162*_t237*_t58 + (0.4e1 / 0.3e1)*_t162*_t89*_t94 - _t178*_t904 - _t234*_t371 - _t237*_t937 - _t455*_t660 - _t456*_t652 + (0.2e1 / 0.3e1)*_t52*_t675 - _t646 - _t67*_t678) + _t700*_t945 - _t907*_t940 + _t907*_t942 - _t908*_t941 - _t908*_t942) - 0.1e1 / 0.3e1*_t1336 + _t1355*_t467 + _t1356*_t467 + _t1371 + _t480*_t894 + _t480*_t895) + _t919;
  const double d4F_dna_dnb2_dgaa = _t1342 + _t752*(_hc1[0]*(-_t1217*_t470 + _t1217*_t471 - _t1220*_t470 + _t1220*_t471 - _t1302*_t711 - _t1302*_t715 + _t1307*_t1364 + _t1307*_t711 + _t1307*_t715 + _t1345*_t720 + _t1348*_t1375 + _t1349*_t470 + _t1350*_t195 + _t1354 + _t1367*_t430 + _t1372*_t926 + _t1373*_t927 - _t1374*_t924 + _t1376 + _t184*(_t775 - _t792) - _t195*_t884 - _t195*_t885 + _t257*_t470 - _t257*_t471 + _t366*(-_t796 + _t799) + _t419*_t433*_t48 + _t431*_t950 + _t434*_t884 + _t434*_t885 + _t434*_t889 - _t436*_t709 - _t436*_t714 + _t436*_t804 + _t439*_t709 + _t439*_t714 - _t470*_t877 - _t471*_t744 + _t564*_t920 - _t68*(-_t1343*_t172 + (0.4e1 / 0.3e1)*_t171*_t172*_t71 - _t379*_t949 + (0.2e1 / 0.3e1)*_t393*_t63*_t71 + (0.2e1 / 0.3e1)*_t401*_t56*_t71 - _t402*_t90 - _t429*_t770 + (0.2e1 / 0.3e1)*_t48*_t772 - _t64*_t775 - _t757 - _t950*_t99) + _t700*_t928 - _t922*_t953 + _t929*_t953 - _t929*_t954) + _t1355*_t473 + _t1356*_t473 + _t1357 - 0.1e1 / 0.3e1*_t1377 + _t446*_t894 + _t446*_t895) + _t957;
  const double d4F_dna_dnb2_dgab = _t1358 + _t752*(_hc1[0]*(-_t1359 + (0.16e2 / 0.3e1)*_t136*_t408 - _t686 - 0.352e3 / 0.9e1*_t687 - 0.2e1*_t780) + _t1355*_t475 + _t1356*_t475 + _t1360 - 0.1e1 / 0.3e1*_t1378 + _t452*_t894 + _t452*_t895) + _t959;
  const double d4F_dna_dnb2_dgbb = _t1361 + _t752*(_hc1[0]*(-_t1216*_t206 + _t1216*_t479 - _t1219*_t206 + _t1219*_t479 + _t1327*_t722 + _t1347*_t1380 - _t1362*_t709 - _t1362*_t714 + _t1362*_t804 + _t1363*_t479 + _t1365*_t709 + _t1365*_t714 + _t1366*_t206 + _t1368*_t458 + _t1370 + _t1372*_t943 + _t1373*_t944 + _t1376 - 0.1e1 / 0.4e1*_t1379 + _t184*(_t777 + _t791 - _t793) + _t201*_t711 + _t201*_t715 - _t204*_t711 - _t204*_t715 + _t339*_t962 - _t339*_t963 + _t366*(_t795 - _t797 + _t801) + _t431*_t962 + _t433*_t963 - _t458*_t909 - _t458*_t910 + _t459*_t909 + _t459*_t910 + _t459*_t913 + _t477*_t741 - _t477*_t905 - _t478*_t741 - _t478*_t906 - _t68*((0.4e1 / 0.3e1)*_t162*_t168*_t94 + (0.4e1 / 0.3e1)*_t162*_t177*_t89 + (0.4e1 / 0.3e1)*_t162*_t356*_t66 + (0.4e1 / 0.3e1)*_t162*_t378*_t58 - _t174*_t652 - _t371*_t400 + (0.176e3 / 0.27e2)*_t382*_t89 - _t404*_t95 - _t407*_t456 - _t455*_t765 + (0.2e1 / 0.3e1)*_t52*_t774 - _t67*_t777 - _t754 - _t756*_t89 - _t759) - _t710*_t963 + _t738*_t914 + _t960 + _t961) + _t1355*_t480 + _t1356*_t480 + _t1371 - 0.1e1 / 0.3e1*_t1381 + _t467*_t894 + _t467*_t895) + _t965;
  const double d4F_dnb3_dgaa = _t752*(_hc1[0]*(-_t1130*_t1382 - _t1136*_t471 - _t1299*_t470 + _t1306*_t1375 + _t1309*_t1383 + _t1345*_t68 + _t1353 - _t1374*_t576 - _t1374*_t579 + _t1382*_t579 - _t1383*_t552 - _t1383*_t556 + _t1384*_t552 + _t1384*_t556 + _t1385 + _t194*_t431*_t834 + _t194*_t433*_t867 - _t436*_t578 - _t436*_t580 + _t439*_t578 + _t439*_t580 + _t470*_t554 - _t471*_t554 + _t560*_t954 + _t565*_t953 + _t603*_t890 - _t68*(-_t429*_t823 - _t469*_t830 - _t48*_t64*_t834 + (0.2e1 / 0.3e1)*_t48*_t834 - _t828*_t950)) + (0.4e1 / 0.3e1)*_hc1[1]*_t301*_t473 + (0.1e1 / 0.3e1)*_hc1[2]*_t473*_t9 - _t1321 - _t1377) + 0.3e1*_t957;
  const double d4F_dnb3_dgab = _t752*(_hc1[0]*(-_t1322 + 0.16e2*_t136*_t408 - 0.176e3 / 0.3e1*_t687 - 0.2e1*_t842) + _t1324*_t475 + _t1325*_t475 + _t1326 - _t1378) + 0.3e1*_t959;
  const double d4F_dnb3_dgbb = _t752*(_hc1[0]*(-_t1136*_t1387 + _t1162*_t1362 + _t1162*_t1388 + _t123*_t1380 + _t1268*_t963 + _t1269*_t962 - _t1299*_t1386 + _t1331*_t479 - _t1362*_t578 - _t1362*_t580 + _t1365*_t578 + _t1365*_t580 + _t1369 - 0.3e1 / 0.4e1*_t1379 + _t1385 + _t1386*_t554 - _t1387*_t554 - _t1388*_t578 - _t1388*_t580 + _t1389*_t578 + _t1389*_t580 + _t184*(_t838 - _t856 + _t857 - _t860) + _t366*(-_t863 + _t865 - _t866 + _t869) + _t589*_t962 - _t589*_t963 - _t68*(0.4e1*_t162*_t168*_t177 + 0.2e1*_t162*_t398*_t66 + 0.2e1*_t162*_t406*_t58 + (0.176e3 / 0.9e1)*_t168*_t382 - _t174*_t829 - _t404*_t831 - _t455*_t827 + (0.2e1 / 0.3e1)*_t52*_t837 + (0.308e3 / 0.27e2)*_t58*_t66*_t810 - _t67*_t838 - _t812 - _t815 - _t817 - _t818) - _t854*_t963) + (0.4e1 / 0.3e1)*_hc1[1]*_t301*_t480 + (0.1e1 / 0.3e1)*_hc1[2]*_t480*_t9 - _t1340 - _t1381) + 0.3e1*_t965;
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