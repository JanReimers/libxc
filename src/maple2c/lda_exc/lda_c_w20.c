/*
  Generated from python/lda_exc/lda_c_w20.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_w20
*/

#ifndef _LDA_C_W20_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void w20_a0(const xc_func_type *p, double z, double *out) {

  const double _t1 = (0.1e1 - M_LN2)/(M_PI * M_PI);

  const double f = my_piecewise3(z == 0, _t1, (0.1e1 / 0.2e1)*_t1);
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
}

GPU_DEVICE_FUNCTION static inline void w20_a1(const xc_func_type *p, double z, double *out) {

  const double _t1 = (0.1e1 / (M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t2 = 0.12e2*M_LN2;
  const double _t3 = (M_PI * M_PI);

  const double f = my_piecewise3(z == 0, (0.1e1 / 0.12e2)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*_t1*(-_t2 + (0.7e1 / 0.6e1)*_t3 - 0.1e1), (0.1e1 / 0.24e2)*POW_1_3(0.6e1)*_t1*(-_t2 + (0.13e2 / 0.12e2)*_t3 + 0.1e1 / 0.2e1));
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
}

GPU_DEVICE_FUNCTION static inline void w20_b0(const xc_func_type *p, double z, double *out) {

  const double _t1 = -0.1e1 / 0.6e1*M_LN2 + 0.90154267736969573/(M_PI * M_PI);

  const double f = my_piecewise3(z == 0, -_t1 - 0.071099999999999997, -_t1 - 0.049917000000000003);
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
}

GPU_DEVICE_FUNCTION static inline void w20_b1(const xc_func_type *p, double z, double *out) {


  const double f = my_piecewise3(z == 0, -0.01, 0);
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
}

GPU_DEVICE_FUNCTION static inline void w20_cs(const xc_func_type *p, double z, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.5e1 / 0.3e1, _hc1);
  const double _t1 = (0.9e1 / 0.80e2)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*(M_CBRTPI * M_CBRTPI);

  const double f = _t1*(_hc0[0] + _hc1[0] + 0.2e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t1*(_hc0[5] - _hc1[5]);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t1*(_hc0[9] + _hc1[9]);
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t1*(_hc0[12] - _hc1[12]);
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t1*(_hc0[14] + _hc1[14]);
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void w20_cx(const xc_func_type *p, double z, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -z, _hc1);
  const double _t1 = (0.3e1 / 0.16e2)*M_CBRT2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);

  const double f = -_t1*(_hc0[0] + _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t1*(_hc0[1] - _hc1[1]);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t1*(_hc0[2] + _hc1[2]);
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_t1*(_hc0[3] - _hc1[3]);
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_t1*(_hc0[4] + _hc1[4]);
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void w20_DF(const xc_func_type *p, double rs, double z, double cfterm, double *out) {

  double _hc0[5];
  w20_a0(p, z, _hc0);
  double _hc1[5];
  w20_b0(p, z, _hc1);
  const double _t1 = (rs * rs);
  const double _t2 = (0.1e1 / 0.10000e5)*_t1;
  const double _t3 = xc_expm1(-_t2);
  const double _t4 = (0.1e1 / ((_hc0[0])));
  const double _t5 = 0.2e1*_t4;
  const double _t6 = _t3*_t5;
  const double _t7 = exp(-_hc1[0]*_t5 - _t2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _t3 + 0.1e1;
  const double _t9 = _t4*_t8;
  const double _t10 = (0.1e1 / 0.2500e4)*_t9;
  const double _t11 = _t10*rs;
  const double _t12 = (0.1e1 / 0.5000e4)*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _t1*_t9;
  const double _t14 = (0.1e1 / 0.12500000e8)*_t13;
  const double _t15 = _t1*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = (rs * rs * rs);
  const double _t17 = (0.1e1 / 0.62500000000e11)*_t16*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = (rs * rs * rs * rs);
#endif

  const double f = _t6*cfterm + _t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dcfterm = _t6;
  out[1] = df_dcfterm;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dcfterm2 = 0;
  out[2] = d2f_dcfterm2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dcfterm3 = 0;
  out[3] = d3f_dcfterm3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dcfterm4 = 0;
  out[4] = d4f_dcfterm4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dcfterm = 0;
  out[6] = d2f_dz_dcfterm;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dcfterm2 = 0;
  out[7] = d3f_dz_dcfterm2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dcfterm3 = 0;
  out[8] = d4f_dz_dcfterm3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dcfterm = 0;
  out[10] = d3f_dz2_dcfterm;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dcfterm2 = 0;
  out[11] = d4f_dz2_dcfterm2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dcfterm = 0;
  out[13] = d4f_dz3_dcfterm;
  const double d4f_dz4 = 0;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t11*cfterm - _t12*rs;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dcfterm = -_t11;
  out[16] = d2f_drs_dcfterm;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dcfterm2 = 0;
  out[17] = d3f_drs_dcfterm2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dcfterm3 = 0;
  out[18] = d4f_drs_dcfterm3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dcfterm = 0;
  out[20] = d3f_drs_dz_dcfterm;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dcfterm2 = 0;
  out[21] = d4f_drs_dz_dcfterm2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dcfterm = 0;
  out[23] = d4f_drs_dz2_dcfterm;
  const double d4f_drs_dz3 = 0;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t10*cfterm - _t12 + _t14*cfterm + (0.1e1 / 0.25000000e8)*_t15;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dcfterm = -_t10 + _t14;
  out[26] = d3f_drs2_dcfterm;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dcfterm2 = 0;
  out[27] = d4f_drs2_dcfterm2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dcfterm = 0;
  out[29] = d4f_drs2_dz_dcfterm;
  const double d4f_drs2_dz2 = 0;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.1e1 / 0.125000000000e12*_t16*_t7 - _t17*cfterm + (0.3e1 / 0.12500000e8)*_t4*_t8*cfterm*rs + (0.3e1 / 0.25000000e8)*_t7*rs;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dcfterm = -_t17 + (0.3e1 / 0.12500000e8)*_t4*_t8*rs;
  out[32] = d4f_drs3_dcfterm;
  const double d4f_drs3_dz = 0;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -0.3e1 / 0.31250000000e11*_t13*cfterm - 0.3e1 / 0.62500000000e11*_t15 + (0.1e1 / 0.625000000000000e15)*_t18*_t7 + (0.1e1 / 0.312500000000000e15)*_t18*_t9*cfterm + (0.3e1 / 0.25000000e8)*_t7 + (0.3e1 / 0.12500000e8)*_t9*cfterm;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void w20_E(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  w20_a0(p, z, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (rs * rs);
  const double _t3 = xc_expm1(-0.1e1 / 0.10000e5*_t2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t3 + 0.1e1;
  const double _t5 = _t1*_t4;
  const double _t6 = 0.00060000000000000006*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = _t2*_t5;
#endif

  const double f = 3.0*_t1*_t3;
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
  const double df_drs = -_t6*rs;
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
  const double d2f_drs2 = -_t6 + 1.2000000000000002e-7*_t7;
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
  const double d3f_drs3 = 3.6000000000000005e-7*_t1*_t4*rs - 2.4000000000000004e-11*_t5*(rs * rs * rs);
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 0;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 4.8000000000000015e-15*_t5*(rs * rs * rs * rs) + 3.6000000000000005e-7*_t5 - 1.4400000000000002e-10*_t7;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void w20_G(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  w20_a1(p, z, _hc0);
  double _hc1[5];
  w20_b1(p, z, _hc1);
  const double _t1 = (rs * rs);
  const double _t2 = exp(-0.1e1 / 0.10000e5*_t1);
  const double _t3 = _t2 + 0.10e2*pow(rs, 0.5e1 / 0.4e1);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = (0.1e1 / (rs));
  const double _t6 = -_hc0[0]*xc_log1p(_t5) + _hc1[0];
  const double _t7 = _t4*_t6;
  const double _t8 = _t2*_t7;
  const double _t9 = _t8*rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _t5 + 0.1e1;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _hc0[0]*_t4;
  const double _t13 = _t11*_t12;
  const double _t14 = _t13*_t2;
  const double _t15 = _t2*rs;
  const double _t16 = pow(rs, 0.1e1 / 0.4e1);
  const double _t17 = -0.25e2 / 0.2e1*_t16 + (0.1e1 / 0.5000e4)*_t2*rs;
  const double _t18 = (0.1e1 / (_t3 * _t3));
  const double _t19 = _t18*_t6;
  const double _t20 = _t17*_t19;
  const double _t21 = _t15*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = (0.1e1 / 0.2500e4)*_t2;
  const double _t23 = (0.3e1 / 0.5000e4)*_t2;
  const double _t24 = (rs * rs * rs);
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = (0.1e1 / (_t10 * _t10));
  const double _t27 = _t12*_t2;
  const double _t28 = _t26*_t27;
  const double _t29 = _t25*_t28;
  const double _t30 = _t24*_t8;
  const double _t31 = _t2*_t20;
  const double _t32 = _hc0[0]*_t18;
  const double _t33 = _t11*_t32;
  const double _t34 = _t17*_t2;
  const double _t35 = _t33*_t34;
  const double _t36 = _t35*_t5;
  const double _t37 = pow(rs, -0.3e1 / 0.4e1);
  const double _t38 = _t1*_t2;
  const double _t39 = (0.1e1 / 0.5000e4)*_t2 - 0.25e2 / 0.8e1*_t37 - 0.1e1 / 0.25000000e8*_t38;
  const double _t40 = _t19*_t39;
  const double _t41 = _t15*_t40;
  const double _t42 = _t15*_t17;
  const double _t43 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t44 = -0.25e2*_t16 + (0.1e1 / 0.2500e4)*_t2*rs;
  const double _t45 = _t43*_t44;
  const double _t46 = _t45*_t6;
  const double _t47 = _t42*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = (0.3e1 / 0.25000000e8)*_t2;
  const double _t49 = _t48*rs;
  const double _t50 = pow(rs, 0.5e1);
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t53 = _t27*_t52;
  const double _t54 = (rs * rs * rs * rs);
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = _t26/_t1;
  const double _t57 = 0.3e1*_t2;
  const double _t58 = _t17*_t57;
  const double _t59 = _t26*_t32;
  const double _t60 = _t25*_t59;
  const double _t61 = pow(rs, -0.7e1 / 0.4e1);
  const double _t62 = _t2*_t24;
  const double _t63 = -_t49 + (0.75e2 / 0.32e2)*_t61 + (0.1e1 / 0.125000000000e12)*_t62;
  const double _t64 = _t19*_t63;
  const double _t65 = _t33*_t5;
  const double _t66 = _t1*_t23;
  const double _t67 = _hc0[0]*_t11;
  const double _t68 = _t45*_t67;
  const double _t69 = _t5*_t68;
  const double _t70 = _t17*_t46;
  const double _t71 = _t42*_t6;
  const double _t72 = (0.1e1 / 0.2500e4)*_t2 - 0.25e2 / 0.4e1*_t37 - 0.1e1 / 0.12500000e8*_t38;
  const double _t73 = _t43*_t72;
  const double _t74 = _t15*_t46;
  const double _t75 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t76 = -0.75e2 / 0.2e1*_t16 + (0.3e1 / 0.5000e4)*_t2*rs;
  const double _t77 = _t44*_t75*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = _t32*_t34;
  const double _t79 = _t2*_t54;
  const double _t80 = _t2*_t39;
  const double _t81 = 0.4e1*_t2;
  const double _t82 = (0.3e1 / 0.12500000e8)*_t62;
  const double _t83 = (0.1e1 / 0.1250e4)*_t38;
  const double _t84 = 0.8e1*_t80;
  const double _t85 = _t6*_t73;
  const double _t86 = _t17*_t81;
  const double _t87 = _t5*_t67*_t86;
  const double _t88 = _t17*_t83;
  const double _t89 = _t6*_t77;
  const double _t90 = 0.3e1*_t15*_t39;
  const double _t91 = _t71*_t75;
#endif

  const double f = _t9;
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
  const double df_drs = -0.1e1 / 0.5000e4*_t1*_t2*_t7 + _t14*_t5 + _t21 + _t8;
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
  const double d2f_drs2 = -_t1*_t20*_t22 - _t13*_t22 - _t23*_t7*rs + _t29 + (0.1e1 / 0.25000000e8)*_t30 + 0.2e1*_t31 + 0.2e1*_t36 + _t41 + _t47;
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
  const double d3f_drs3 = (0.3e1 / 0.12500000e8)*_t1*_t8 - _t12*_t23*_t56 - _t13*_t23*_t5 + _t13*_t49 + _t15*_t64 + _t20*_t24*_t48 - 0.9e1 / 0.5000e4*_t21 - _t23*_t7 - 0.3e1*_t28*_t55 - 0.3e1 / 0.2500e4*_t35 + _t39*_t57*_t65 + 0.2e1*_t39*_t74 + _t40*_t57 - _t40*_t66 + _t46*_t58 + 0.2e1*_t51*_t53 - 0.1e1 / 0.125000000000e12*_t54*_t8 + _t58*_t60 + _t58*_t69 - _t66*_t70 + _t71*_t73 + _t71*_t77;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 0;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.6e1*_hc0[0]*_t25*_t26*_t34*_t45 - 0.1e1 / 0.31250000000e11*_t13*_t38 + (0.3e1 / 0.6250000e7)*_t14 + _t15*_t19*((0.3e1 / 0.62500000000e11)*_t1*_t2 - _t48 - 0.1e1 / 0.625000000000000e15*_t79 - (0.525e3 / 0.128e3)/pow(rs, 0.11e2 / 0.4e1)) + (0.3e1 / 0.3125000e7)*_t20*_t38 - 0.1e1 / 0.31250000000e11*_t20*_t79 + (0.3e1 / 0.12500000e8)*_t28*_t5 + 0.12e2*_t28*_t51 + (0.3e1 / 0.2500e4)*_t29 - 0.1e1 / 0.12500000000e11*_t30 - 0.3e1 / 0.1250e4*_t31 + (0.3e1 / 0.6250000e7)*_t33*_t42 - 0.3e1 / 0.1250e4*_t33*_t80 - 0.12e2*_t34*_t55*_t59 - 0.3e1 / 0.1250e4*_t34*_t68 - 0.3e1 / 0.1250e4*_t36 - 0.1e1 / 0.625e3*_t38*_t39*_t46 + _t40*_t82 - 0.9e1 / 0.2500e4*_t41 + _t43*_t71*(-0.3e1 / 0.12500000e8*_t15 + (0.75e2 / 0.16e2)*_t61 + (0.1e1 / 0.62500000000e11)*_t62) + _t44*_t91*(-_t1*_t48 + (0.3e1 / 0.5000e4)*_t2 - 0.75e2 / 0.8e1*_t37) + _t46*_t84 - 0.9e1 / 0.2500e4*_t47 + (0.1e1 / 0.625000000000000e15)*_t50*_t8 + 0.8e1*_t51*_t52*_t78 - 0.1e1 / 0.625e3*_t53*_t55 - 0.16e2*_t53/pow(rs, 0.6e1) - 0.3e1 / 0.1250e4*_t56*_t78 + 0.6e1*_t60*_t80 + _t63*_t65*_t81 + 0.3e1*_t63*_t74 + _t64*_t81 - _t64*_t83 + _t69*_t84 + _t70*_t82 + 0.2e1*_t72*_t76*_t91 + _t73*_t87 + _t77*_t87 + _t85*_t86 - _t85*_t88 + _t85*_t90 + _t86*_t89 - _t88*_t89 + _t89*_t90 + (0.3e1 / 0.5000000e7)*_t9 + _t44*_t71*_t76*(-0.50e2*_t16 + (0.1e1 / 0.1250e4)*_t2*rs)/pow(_t3, 0.5e1) + 0.6e1*_t27/((_t10 * _t10 * _t10 * _t10)*pow(rs, 0.7e1));
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void w20_ec(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  w20_a0(p, z, _hc0);
  double _hc1[5];
  w20_cx(p, z, _hc1);
  double _hc2[35];
  w20_DF(p, rs, z, -_hc1[0] - 0.90000000000000002, _hc2);
  double _hc3[5];
  w20_cs(p, z, _hc3);
  double _hc4[35];
  w20_DF(p, rs, z, -_hc3[0], _hc4);
  double _hc5[15];
  w20_E(p, rs, z, _hc5);
  double _hc6[15];
  w20_G(p, rs, z, _hc6);
  const double _t1 = (0.1e1 / (rs));
  const double _t2 = (0.1e1 / (rs * rs));
  const double _t3 = pow(rs, -0.3e1 / 0.2e1);
  const double _t4 = _hc2[0]*_t1 + _hc4[0]*_t2 + _hc5[0]*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_hc0[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _hc5[1]*_t3;
  const double _t7 = -_hc3[1]*_hc4[1] + _hc4[5];
  const double _t8 = _t2*_t7;
  const double _t9 = -_hc1[1]*_hc2[1] + _hc2[5];
  const double _t10 = _t1*_t9;
  const double _t11 = _t10 + _t6 + _t8;
  const double _t12 = _t4 + 0.1e1;
  const double _t13 = _t5/_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc5[2]*_t3;
  const double _t15 = 0.2e1*_hc3[1];
  const double _t16 = -_hc3[2]*_hc4[1] - _hc4[6]*_t15 + _hc4[9];
  const double _t17 = _t16*_t2;
  const double _t18 = 0.2e1*_hc1[1];
  const double _t19 = -_hc1[2]*_hc2[1] - _hc2[6]*_t18 + _hc2[9];
  const double _t20 = _t1*_t19;
  const double _t21 = _t14 + _t17 + _t20;
  const double _t22 = -_t11;
  const double _t23 = (0.1e1 / (_t12 * _t12));
  const double _t24 = _t23*_t5;
  const double _t25 = _t11*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = 0.3e1*_hc3[1];
  const double _t27 = 0.3e1*_hc3[2];
  const double _t28 = -_hc3[3]*_hc4[1] - _hc4[10]*_t26 + _hc4[12] - _hc4[6]*_t27;
  const double _t29 = 0.3e1*_hc1[1];
  const double _t30 = 0.3e1*_hc1[2];
  const double _t31 = -_hc1[3]*_hc2[1] - _hc2[10]*_t29 + _hc2[12] - _hc2[6]*_t30;
  const double _t32 = _hc5[3]*_t3 + _t1*_t31 + _t2*_t28;
  const double _t33 = _hc0[0]*_t23;
  const double _t34 = _t22*_t33;
  const double _t35 = -_t21;
  const double _t36 = -0.2e1*_t10 - 0.2e1*_t6 - 0.2e1*_t8;
  const double _t37 = _t11*_t36;
  const double _t38 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t39 = _t38*_t5;
  const double _t40 = _t22*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = (0.3e1 / 0.2e1)*_t34;
  const double _t42 = -_t32;
  const double _t43 = (0.3e1 / 0.2e1)*_t33;
  const double _t44 = _t35*_t43;
  const double _t45 = _hc0[0]*_t38;
  const double _t46 = _t35*_t45;
  const double _t47 = _t36*_t45;
  const double _t48 = (0.3e1 / 0.2e1)*_t22*_t47;
  const double _t49 = -0.2e1*_t14 - 0.2e1*_t17 - 0.2e1*_t20;
  const double _t50 = _t40*_t49;
  const double _t51 = _t5/(_t12 * _t12 * _t12 * _t12);
  const double _t52 = _t51*(-0.3e1*_t10 - 0.3e1*_t6 - 0.3e1*_t8);
  const double _t53 = _t22*_t52;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t54 = _hc2[0]*_t2;
  const double _t55 = (0.1e1 / (rs * rs * rs));
  const double _t56 = 0.2e1*_t55;
  const double _t57 = pow(rs, -0.5e1 / 0.2e1);
  const double _t58 = (0.3e1 / 0.2e1)*_t57;
  const double _t59 = -_hc2[15]*_t1 + _hc4[0]*_t56 - _hc4[15]*_t2 + _hc5[0]*_t58 - _hc5[5]*_t3 + _t54;
  const double _t60 = -_t59;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _t2*_t9;
  const double _t62 = -_hc3[1]*_hc4[16] + _hc4[19];
  const double _t63 = -_hc1[1]*_hc2[16] + _hc2[19];
  const double _t64 = _hc5[1]*_t58 - _hc5[6]*_t3 - _t1*_t63 - _t2*_t62 + _t56*_t7 + _t61;
  const double _t65 = -_t64;
  const double _t66 = _t24*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = -_hc3[2]*_hc4[16] - _hc4[20]*_t15 + _hc4[22];
  const double _t68 = -_hc1[2]*_hc2[16] - _hc2[20]*_t18 + _hc2[22];
  const double _t69 = _hc5[2]*_t58 - _hc5[7]*_t3 - _t1*_t68 + _t16*_t56 + _t19*_t2 - _t2*_t67;
  const double _t70 = -_t69;
  const double _t71 = _t36*_t60;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t72 = _hc2[25]*_t1;
  const double _t73 = _hc4[25]*_t2;
  const double _t74 = _hc5[9]*_t3;
  const double _t75 = 0.2e1*_t2;
  const double _t76 = (0.1e1 / (rs * rs * rs * rs));
  const double _t77 = 0.6e1*_t76;
  const double _t78 = 0.4e1*_t55;
  const double _t79 = pow(rs, -0.7e1 / 0.2e1);
  const double _t80 = (0.15e2 / 0.4e1)*_t79;
  const double _t81 = 0.3e1*_t57;
  const double _t82 = _hc2[0]*_t56 - _hc2[15]*_t75 + _hc4[0]*_t77 - _hc4[15]*_t78 + _hc5[0]*_t80 - _hc5[5]*_t81 + _t72 + _t73 + _t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = _t24*_t82;
  const double _t84 = -_hc3[1]*_hc4[26] + _hc4[28];
  const double _t85 = -_hc1[1]*_hc2[26] + _hc2[28];
  const double _t86 = _hc5[1]*_t80 + _hc5[10]*_t3 - _hc5[6]*_t81 + _t1*_t85 + _t2*_t84 + _t56*_t9 - _t62*_t78 - _t63*_t75 + _t7*_t77;
  const double _t87 = _t24*_t59;
  const double _t88 = _t39*_t59;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = _t60*_t88;
  const double _t90 = _t33*_t64;
  const double _t91 = _t59*_t65;
  const double _t92 = _t52*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = 0.3e1*_t2;
  const double _t94 = pow(rs, -0.5e1);
  const double _t95 = 0.24e2*_t94;
  const double _t96 = 0.6e1*_t55;
  const double _t97 = pow(rs, -0.9e1 / 0.2e1);
  const double _t98 = (0.105e3 / 0.8e1)*_t97;
  const double _t99 = (0.9e1 / 0.2e1)*_t57;
  const double _t100 = _hc2[0]*_t77 - 0.6e1*_hc2[15]*_t55 + _hc2[25]*_t93 - _hc2[31]*_t1 + _hc4[0]*_t95 - 0.18e2*_hc4[15]*_t76 + _hc4[25]*_t96 - _hc4[31]*_t2 + _hc5[0]*_t98 - _hc5[12]*_t3 - 0.45e2 / 0.4e1*_hc5[5]*_t79 + _hc5[9]*_t99;
  const double _t101 = -_t100;
  const double _t102 = _t33*_t59;
  const double _t103 = -_t82;
  const double _t104 = _hc2[15]*_t1;
  const double _t105 = _hc4[15]*_t2;
  const double _t106 = _hc5[5]*_t3;
  const double _t107 = _hc4[0]*_t78 + _hc5[0]*_t81 - 0.2e1*_t104 - 0.2e1*_t105 - 0.2e1*_t106 + 0.2e1*_t54;
  const double _t108 = _t107*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t109 = _t59*_t82;
#endif

  const double f = _hc6[0] - _t5*xc_log1p(_t4);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc6[1] - _t11*_t13;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc6[2] - _t13*_t21 - _t22*_t25;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc6[3] - _t13*_t32 - _t21*_t34 - _t25*_t35 - _t37*_t40;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc6[4] - _t11*_t50 - _t13*(_hc5[4]*_t3 + _t1*(-0.4e1*_hc1[1]*_hc2[13] - 0.6e1*_hc1[2]*_hc2[10] - 0.4e1*_hc1[3]*_hc2[6] - _hc1[4]*_hc2[1] + _hc2[14]) + _t2*(-0.4e1*_hc3[1]*_hc4[13] - 0.6e1*_hc3[2]*_hc4[10] - 0.4e1*_hc3[3]*_hc4[6] - _hc3[4]*_hc4[1] + _hc4[14])) - _t21*_t44 - _t21*_t48 - _t25*_t42 - _t32*_t41 - _t37*_t46 - _t37*_t53;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc6[5] - _t13*_t60;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc6[6] - _t13*_t65 - _t22*_t66;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc6[7] - _t13*_t70 - _t34*_t65 - _t35*_t66 - _t40*_t71;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc6[8] - _t13*(-_hc5[3]*_t58 + _hc5[8]*_t3 + _t1*(-_hc1[3]*_hc2[16] - _hc2[20]*_t30 - _hc2[23]*_t29 + _hc2[24]) - _t2*_t31 + _t2*(-_hc3[3]*_hc4[16] - _hc4[20]*_t27 - _hc4[23]*_t26 + _hc4[24]) - _t28*_t56) - _t41*_t70 - _t42*_t66 - _t44*_t65 - _t46*_t71 - _t48*_t65 - _t50*_t60 - _t53*_t71;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc6[9] - _t13*_t82 - _t59*_t66;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc6[10] - _t13*_t86 - _t22*_t83 - _t64*_t66 - _t65*_t87 - _t71*_t88;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc6[11] - _t13*(_hc5[11]*_t3 + _hc5[2]*_t80 - _hc5[7]*_t81 + _t1*(-_hc1[2]*_hc2[26] - _hc2[29]*_t18 + _hc2[30]) + _t16*_t77 + _t19*_t56 + _t2*(-_hc3[2]*_hc4[26] - _hc4[29]*_t15 + _hc4[30]) - _t67*_t78 - _t68*_t75) - _t34*_t86 - _t35*_t83 - _t36*_t40*_t82 - _t45*_t64*_t71 - _t47*_t91 - _t49*_t89 - _t65*_t90 - _t66*_t69 - _t70*_t87 - _t71*_t92;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc6[12] - _t101*_t13 - _t102*_t82 - _t103*_t66 - _t108*_t88;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc6[13] - _t101*_t22*_t24 - _t102*_t86 - _t103*_t24*_t65 - _t103*_t39*_t71 - _t107*_t39*_t91 - _t108*_t39*_t64 - _t108*_t92 - _t109*_t47 - _t13*(-_hc5[1]*_t98 - _hc5[10]*_t99 + _hc5[13]*_t3 + (0.45e2 / 0.4e1)*_hc5[6]*_t79 + _t1*(-_hc1[1]*_hc2[32] + _hc2[33]) + _t2*(-_hc3[1]*_hc4[32] + _hc4[33]) + 0.6e1*_t55*_t63 + 0.18e2*_t62*_t76 - _t7*_t95 - _t77*_t9 - _t84*_t96 - _t85*_t93) + _t66*_t86 - _t82*_t90 - _t89*(_hc5[1]*_t81 - 0.2e1*_hc5[6]*_t3 - 0.2e1*_t1*_t63 - 0.2e1*_t2*_t62 + 0.2e1*_t61 + _t7*_t78);
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc6[14] - _t100*_t66 - 0.3e1 / 0.2e1*_t101*_t102 - _t103*_t108*_t45 - _t103*_t43*_t82 - 0.3e1 / 0.2e1*_t107*_t109*_t45 - _t108*_t51*_t59*(_hc4[0]*_t96 + _hc5[0]*_t99 - 0.3e1*_t104 - 0.3e1*_t105 - 0.3e1*_t106 + 0.3e1*_t54) - _t13*(_hc2[0]*_t95 - 0.24e2*_hc2[15]*_t76 + 0.12e2*_hc2[25]*_t55 - 0.4e1*_hc2[31]*_t2 + _hc2[34]*_t1 + 0.120e3*_hc4[0]/pow(rs, 0.6e1) - 0.96e2*_hc4[15]*_t94 + 0.36e2*_hc4[25]*_t76 - 0.8e1*_hc4[31]*_t55 + _hc4[34]*_t2 + (0.945e3 / 0.16e2)*_hc5[0]/pow(rs, 0.11e2 / 0.2e1) - 0.6e1*_hc5[12]*_t57 + _hc5[14]*_t3 - 0.105e3 / 0.2e1*_hc5[5]*_t97 + (0.45e2 / 0.2e1)*_hc5[9]*_t79) - _t89*(-_hc2[0]*_t78 + 0.4e1*_hc2[15]*_t2 - 0.12e2*_hc4[0]*_t76 + 0.8e1*_hc4[15]*_t55 - 0.15e2 / 0.2e1*_hc5[0]*_t79 + 0.6e1*_hc5[5]*_t57 - 0.2e1*_t72 - 0.2e1*_t73 - 0.2e1*_t74);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_w20(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[15];
  w20_ec(p, rs, 0, _hc0);
  double _hc1[15];
  w20_ec(p, rs, 0.1e1, _hc1);
  double _hc2[5];
  f_zeta(p, zeta, _hc2);
  const double _t1 = -_hc0[0] + _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = -_hc0[5] + _hc1[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = -_hc0[9] + _hc1[9];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = -_hc0[12] + _hc1[12];
#endif

  const double f = _hc0[0] + _hc2[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = _hc2[1]*_t1;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = _hc2[2]*_t1;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = _hc2[3]*_t1;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzeta4 = _hc2[4]*_t1;
  out[4] = d4f_dzeta4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5] + _hc2[0]*_t2;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = _hc2[1]*_t2;
  out[6] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dzeta2 = _hc2[2]*_t2;
  out[7] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dzeta3 = _hc2[3]*_t2;
  out[8] = d4f_drs_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9] + _hc2[0]*_t3;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dzeta = _hc2[1]*_t3;
  out[10] = d3f_drs2_dzeta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dzeta2 = _hc2[2]*_t3;
  out[11] = d4f_drs2_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12] + _hc2[0]*_t4;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dzeta = _hc2[1]*_t4;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = _hc0[14] + _hc2[0]*(-_hc0[14] + _hc1[14]);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void w20_DF_z0_cftermm0p9___3_2___1_3__3___2_3___8_pi___2_3__(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (0.1e1 / 0.10000e5)*_t1;
  const double _t3 = M_LN2;
  const double _t4 = (M_PI * M_PI);
  const double _t5 = (0.1e1 / ((0.1e1 - _t3)));
  const double _t6 = _t4*_t5;
  const double _t7 = 0.2e1*_t6;
  const double _t8 = exp(-_t2 - _t7*((0.1e1 / 0.6e1)*_t3 - 0.071099999999999997 - 0.90154267736969573/_t4));
  const double _t9 = -0.90000000000000002 + (0.3e1 / 0.8e1)*M_CBRT2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);
  const double _t10 = xc_expm1(-_t2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (0.1e1 / 0.5000e4)*_t8;
  const double _t12 = _t10 + 0.1e1;
  const double _t13 = _t12*_t6*_t9;
  const double _t14 = (0.1e1 / 0.2500e4)*_t13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = _t1*_t8;
  const double _t16 = _t1*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = (rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = (rs * rs * rs * rs);
#endif

  const double f = _t10*_t7*_t9 + _t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t11*rs - _t14*rs;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t11 - _t14 + (0.1e1 / 0.25000000e8)*_t15 + (0.1e1 / 0.12500000e8)*_t16;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.3e1 / 0.12500000e8)*_t12*_t4*_t5*_t9*rs - 0.1e1 / 0.62500000000e11*_t13*_t17 - 0.1e1 / 0.125000000000e12*_t17*_t8 + (0.3e1 / 0.25000000e8)*_t8*rs;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = (0.1e1 / 0.312500000000000e15)*_t13*_t18 + (0.3e1 / 0.12500000e8)*_t13 - 0.3e1 / 0.62500000000e11*_t15 - 0.3e1 / 0.31250000000e11*_t16 + (0.1e1 / 0.625000000000000e15)*_t18*_t8 + (0.3e1 / 0.25000000e8)*_t8;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void w20_DF_z0_cftermm9_2___2_3__3___1_3__pi___2_3__40(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (0.1e1 / 0.10000e5)*_t1;
  const double _t3 = xc_expm1(-_t2);
  const double _t4 = M_LN2;
  const double _t5 = (0.1e1 / ((0.1e1 - _t4)));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = M_CBRT3;
  const double _t8 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t9 = _t5*_t6*_t7*_t8;
  const double _t10 = (M_PI * M_PI);
  const double _t11 = exp(-0.2e1*_t10*_t5*((0.1e1 / 0.6e1)*_t4 - 0.071099999999999997 - 0.90154267736969573/_t10) - _t2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t3 + 0.1e1;
  const double _t13 = _t12*_t9;
  const double _t14 = (0.1e1 / 0.5000e4)*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = (0.27e2 / 0.500000000e9)*_t13;
  const double _t16 = (rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t17 = (rs * rs * rs * rs);
#endif

  const double f = _t11 - 0.9e1 / 0.20e2*_t3*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.9e1 / 0.100000e6)*_t13*rs - _t14*rs;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.1e1 / 0.25000000e8)*_t1*_t11 - 0.9e1 / 0.500000000e9*_t1*_t13 + (0.9e1 / 0.100000e6)*_t12*_t5*_t6*_t7*_t8 - _t14;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.1e1 / 0.125000000000e12*_t11*_t16 + (0.3e1 / 0.25000000e8)*_t11*rs + (0.9e1 / 0.2500000000000e13)*_t13*_t16 - _t15*rs;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -0.3e1 / 0.62500000000e11*_t1*_t11 + (0.27e2 / 0.1250000000000e13)*_t1*_t12*_t5*_t6*_t7*_t8 + (0.1e1 / 0.625000000000000e15)*_t11*_t17 + (0.3e1 / 0.25000000e8)*_t11 - 0.9e1 / 0.12500000000000000e17*_t13*_t17 - _t15;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void w20_E_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = xc_expm1(-0.1e1 / 0.10000e5*_t1);
  const double _t3 = (M_PI * M_PI);
  const double _t4 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t5 = _t3*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t2 + 0.1e1;
  const double _t7 = _t5*_t6;
  const double _t8 = 0.00060000000000000006*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _t1*_t7;
#endif

  const double f = 3.0*_t2*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t8*rs;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t8 + 1.2000000000000002e-7*_t9;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 3.6000000000000005e-7*_t3*_t4*_t6*rs - 2.4000000000000004e-11*_t7*(rs * rs * rs);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 4.8000000000000015e-15*_t7*(rs * rs * rs * rs) + 3.6000000000000005e-7*_t7 - 1.4400000000000002e-10*_t9;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void w20_G_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = exp(-0.1e1 / 0.10000e5*_t1);
  const double _t3 = _t2 + 0.10e2*pow(rs, 0.5e1 / 0.4e1);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = (0.1e1 / (rs));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*(-0.12e2*M_LN2 - 0.1e1 + (0.7e1 / 0.6e1)*(M_PI * M_PI))/(M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t7 = (0.1e1 / 0.12e2)*_t6;
  const double _t8 = -_t7*xc_log1p(_t5) - 0.01;
  const double _t9 = _t4*_t8;
  const double _t10 = _t2*_t9;
  const double _t11 = _t10*rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t5 + 0.1e1;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t2*_t4;
  const double _t15 = (0.1e1 / 0.5000e4)*_t2;
  const double _t16 = _t2*rs;
  const double _t17 = pow(rs, 0.1e1 / 0.4e1);
  const double _t18 = -0.25e2 / 0.2e1*_t17 + (0.1e1 / 0.5000e4)*_t2*rs;
  const double _t19 = (0.1e1 / (_t3 * _t3));
  const double _t20 = _t19*_t8;
  const double _t21 = _t18*_t20;
  const double _t22 = _t16*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = _t13*_t6;
  const double _t24 = _t14*_t23;
  const double _t25 = (0.3e1 / 0.5000e4)*_t2;
  const double _t26 = (rs * rs * rs);
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = (0.1e1 / (_t12 * _t12));
  const double _t29 = _t14*_t28;
  const double _t30 = _t27*_t29;
  const double _t31 = _t10*_t26;
  const double _t32 = _t2*_t21;
  const double _t33 = _t19*_t23;
  const double _t34 = _t18*_t2;
  const double _t35 = _t33*_t34;
  const double _t36 = pow(rs, -0.3e1 / 0.4e1);
  const double _t37 = _t1*_t2;
  const double _t38 = (0.1e1 / 0.5000e4)*_t2 - 0.25e2 / 0.8e1*_t36 - 0.1e1 / 0.25000000e8*_t37;
  const double _t39 = _t20*_t38;
  const double _t40 = _t16*_t39;
  const double _t41 = _t16*_t18;
  const double _t42 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t43 = -0.25e2*_t17 + (0.1e1 / 0.2500e4)*_t2*rs;
  const double _t44 = _t42*_t43;
  const double _t45 = _t44*_t8;
  const double _t46 = _t41*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _t23*_t4;
  const double _t48 = pow(rs, 0.5e1);
  const double _t49 = _t6/_t48;
  const double _t50 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t51 = _t14*_t50;
  const double _t52 = (rs * rs * rs * rs);
  const double _t53 = (0.1e1 / (_t52));
  const double _t54 = _t29*_t6;
  const double _t55 = (0.1e1 / (_t1));
  const double _t56 = _t19*_t28;
  const double _t57 = _t56*_t6;
  const double _t58 = _t34*_t57;
  const double _t59 = (0.3e1 / 0.25000000e8)*_t2;
  const double _t60 = 0.3e1*_t2;
  const double _t61 = pow(rs, -0.7e1 / 0.4e1);
  const double _t62 = _t2*_t26;
  const double _t63 = -_t59*rs + (0.75e2 / 0.32e2)*_t61 + (0.1e1 / 0.125000000000e12)*_t62;
  const double _t64 = _t20*_t63;
  const double _t65 = _t33*_t38;
  const double _t66 = _t2*_t5;
  const double _t67 = _t1*_t25;
  const double _t68 = _t18*_t45;
  const double _t69 = _t23*_t44;
  const double _t70 = _t34*_t5;
  const double _t71 = _t41*_t8;
  const double _t72 = (0.1e1 / 0.2500e4)*_t2 - 0.25e2 / 0.4e1*_t36 - 0.1e1 / 0.12500000e8*_t37;
  const double _t73 = _t42*_t72;
  const double _t74 = _t38*_t45;
  const double _t75 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t76 = -0.75e2 / 0.2e1*_t17 + (0.3e1 / 0.5000e4)*_t2*rs;
  const double _t77 = _t43*_t75*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = (0.1e1 / 0.2e1)*_t6;
  const double _t79 = _t51*_t6;
  const double _t80 = _t15*_t18;
  const double _t81 = _t2*_t52;
  const double _t82 = 0.4e1*_t2;
  const double _t83 = _t27*_t78;
  const double _t84 = (0.3e1 / 0.12500000e8)*_t62;
  const double _t85 = (0.1e1 / 0.1250e4)*_t37;
  const double _t86 = _t73*_t8;
  const double _t87 = _t18*_t82;
  const double _t88 = 0.3e1*_t16;
  const double _t89 = (0.1e1 / 0.3e1)*_t23*_t70;
  const double _t90 = _t18*_t85;
  const double _t91 = _t77*_t8;
  const double _t92 = _t38*_t88;
  const double _t93 = _t71*_t75;
#endif

  const double f = _t11;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t1*_t15*_t9 + _t10 + _t13*_t14*_t5*_t7 + _t22;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.1e1 / 0.2500e4*_t1*_t2*_t21 - 0.1e1 / 0.30000e5*_t24 - _t25*_t9*rs + _t30*_t7 + (0.1e1 / 0.25000000e8)*_t31 + 0.2e1*_t32 + (0.1e1 / 0.6e1)*_t35*_t5 + _t40 + _t46;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.3e1 / 0.12500000e8)*_t1*_t10 - 0.1e1 / 0.125000000000e12*_t10*_t52 + (0.1e1 / 0.100000000e9)*_t16*_t47 + _t16*_t64 + 0.2e1*_t16*_t74 + _t21*_t26*_t59 - 0.9e1 / 0.5000e4*_t22 - 0.1e1 / 0.20000e5*_t24*_t5 - _t25*_t9 + (0.1e1 / 0.4e1)*_t27*_t58 - 0.1e1 / 0.10000e5*_t35 + _t39*_t60 - _t39*_t67 + (0.1e1 / 0.6e1)*_t49*_t51 - 0.1e1 / 0.4e1*_t53*_t54 - 0.1e1 / 0.20000e5*_t54*_t55 + _t60*_t68 + (0.1e1 / 0.4e1)*_t65*_t66 - _t67*_t68 + (0.1e1 / 0.4e1)*_t69*_t70 + _t71*_t73 + _t71*_t77;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = (0.1e1 / 0.625000000000000e15)*_t10*_t48 + (0.3e1 / 0.5000000e7)*_t11 - _t15*_t65 + _t16*_t20*((0.3e1 / 0.62500000000e11)*_t1*_t2 - _t59 - 0.1e1 / 0.625000000000000e15*_t81 - (0.525e3 / 0.128e3)/pow(rs, 0.11e2 / 0.4e1)) + (0.2e1 / 0.3e1)*_t19*_t34*_t49*_t50 + _t2*_t38*_t56*_t83 + 0.8e1*_t2*_t74 + (0.3e1 / 0.3125000e7)*_t21*_t37 - 0.1e1 / 0.31250000000e11*_t21*_t81 + (0.1e1 / 0.25000000e8)*_t24 + _t28*_t34*_t44*_t83 + _t29*_t49 + (0.1e1 / 0.10000e5)*_t30*_t6 - 0.1e1 / 0.12500000000e11*_t31 - 0.3e1 / 0.1250e4*_t32 + (0.1e1 / 0.25000000e8)*_t33*_t41 - _t33*_t5*_t80 + (0.1e1 / 0.3e1)*_t33*_t63*_t66 - 0.1e1 / 0.375000000000e12*_t37*_t47 - 0.1e1 / 0.625e3*_t37*_t74 + (0.2e1 / 0.3e1)*_t38*_t66*_t69 + _t39*_t84 - 0.9e1 / 0.2500e4*_t40 + _t42*_t71*(-0.3e1 / 0.12500000e8*_t16 + (0.75e2 / 0.16e2)*_t61 + (0.1e1 / 0.62500000000e11)*_t62) + _t43*_t93*(-_t1*_t59 + (0.3e1 / 0.5000e4)*_t2 - 0.75e2 / 0.8e1*_t36) + _t45*_t63*_t88 - 0.9e1 / 0.2500e4*_t46 + (0.1e1 / 0.50000000e8)*_t5*_t54 - _t53*_t58 - 0.1e1 / 0.7500e4*_t53*_t79 - _t55*_t57*_t80 + _t64*_t82 - _t64*_t85 + _t68*_t84 - _t69*_t80 + 0.2e1*_t72*_t76*_t93 + _t73*_t89 + _t77*_t89 - 0.4e1 / 0.3e1*_t79/pow(rs, 0.6e1) + _t86*_t87 - _t86*_t90 + _t86*_t92 + _t87*_t91 - _t90*_t91 + _t91*_t92 + _t43*_t71*_t76*(-0.50e2*_t17 + (0.1e1 / 0.1250e4)*_t2*rs)/pow(_t3, 0.5e1) + _t14*_t78/((_t12 * _t12 * _t12 * _t12)*pow(rs, 0.7e1));
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void w20_ec_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  w20_DF_z0_cftermm0p9___3_2___1_3__3___2_3___8_pi___2_3__(p, rs, _hc0);
  double _hc1[5];
  w20_DF_z0_cftermm9_2___2_3__3___1_3__pi___2_3__40(p, rs, _hc1);
  double _hc2[5];
  w20_E_z0(p, rs, _hc2);
  double _hc3[5];
  w20_G_z0(p, rs, _hc3);
  const double _t1 = (0.1e1 / (rs));
  const double _t2 = (0.1e1 / (rs * rs));
  const double _t3 = pow(rs, -0.3e1 / 0.2e1);
  const double _t4 = _hc0[0]*_t1 + _hc1[0]*_t2 + _hc2[0]*_t3;
  const double _t5 = (0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _hc0[0]*_t2;
  const double _t8 = (0.1e1 / (rs * rs * rs));
  const double _t9 = 0.2e1*_t8;
  const double _t10 = pow(rs, -0.5e1 / 0.2e1);
  const double _t11 = _hc2[0]*_t10;
  const double _t12 = -_hc0[1]*_t1 + _hc1[0]*_t9 - _hc1[1]*_t2 - _hc2[1]*_t3 + (0.3e1 / 0.2e1)*_t11 + _t7;
  const double _t13 = -_t12;
  const double _t14 = _t4 + 0.1e1;
  const double _t15 = _t6/_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _hc0[2]*_t1;
  const double _t17 = _hc1[2]*_t2;
  const double _t18 = _hc2[2]*_t3;
  const double _t19 = (0.1e1 / (rs * rs * rs * rs));
  const double _t20 = 0.6e1*_t19;
  const double _t21 = 0.4e1*_t8;
  const double _t22 = pow(rs, -0.7e1 / 0.2e1);
  const double _t23 = _hc2[0]*_t22;
  const double _t24 = _hc0[0]*_t9 - 0.2e1*_hc0[1]*_t2 + _hc1[0]*_t20 - _hc1[1]*_t21 - 0.3e1*_hc2[1]*_t10 + _t16 + _t17 + _t18 + (0.15e2 / 0.4e1)*_t23;
  const double _t25 = (0.1e1 / (_t14 * _t14));
  const double _t26 = _t12*_t25;
  const double _t27 = _t13*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = pow(rs, -0.5e1);
  const double _t29 = 0.24e2*_t28;
  const double _t30 = 0.6e1*_t8;
  const double _t31 = pow(rs, -0.9e1 / 0.2e1);
  const double _t32 = _hc0[0]*_t20 - 0.6e1*_hc0[1]*_t8 + 0.3e1*_hc0[2]*_t2 - _hc0[3]*_t1 + _hc1[0]*_t29 - 0.18e2*_hc1[1]*_t19 + _hc1[2]*_t30 - _hc1[3]*_t2 + (0.105e3 / 0.8e1)*_hc2[0]*_t31 - 0.45e2 / 0.4e1*_hc2[1]*_t22 + (0.9e1 / 0.2e1)*_hc2[2]*_t10 - _hc2[3]*_t3;
  const double _t33 = -_t32;
  const double _t34 = _t26*_t5;
  const double _t35 = -_t24;
  const double _t36 = _t25*_t35;
  const double _t37 = (0.1e1 / (_t14 * _t14 * _t14));
  const double _t38 = _hc0[1]*_t1;
  const double _t39 = _hc1[1]*_t2;
  const double _t40 = _hc2[1]*_t3;
  const double _t41 = _hc1[0]*_t21 + 0.3e1*_t11 - 0.2e1*_t38 - 0.2e1*_t39 - 0.2e1*_t40 + 0.2e1*_t7;
  const double _t42 = _t37*_t41;
  const double _t43 = _t12*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = (0.3e1 / 0.2e1)*_t24*_t5;
  const double _t45 = _t12*_t27;
#endif

  const double f = _hc3[0] - _t6*xc_log1p(_t4);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc3[1] - _t13*_t15;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc3[2] - _t15*_t24 - _t26*_t27;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc3[3] - _t15*_t33 - _t24*_t34 - _t27*_t36 - _t27*_t43;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _hc3[4] - _t13*_t35*_t42*_t5 - _t15*(_hc0[0]*_t29 - 0.24e2*_hc0[1]*_t19 + 0.12e2*_hc0[2]*_t8 - 0.4e1*_hc0[3]*_t2 + _hc0[4]*_t1 + 0.120e3*_hc1[0]/pow(rs, 0.6e1) - 0.96e2*_hc1[1]*_t28 + 0.36e2*_hc1[2]*_t19 - 0.8e1*_hc1[3]*_t8 + _hc1[4]*_t2 + (0.945e3 / 0.16e2)*_hc2[0]/pow(rs, 0.11e2 / 0.2e1) - 0.105e3 / 0.2e1*_hc2[1]*_t31 + (0.45e2 / 0.2e1)*_hc2[2]*_t22 - 0.6e1*_hc2[3]*_t10 + _hc2[4]*_t3) - _t25*_t27*_t32 - 0.3e1 / 0.2e1*_t33*_t34 - _t36*_t44 - _t37*_t45*(-_hc0[0]*_t21 + 0.4e1*_hc0[1]*_t2 - 0.12e2*_hc1[0]*_t19 + 0.8e1*_hc1[1]*_t8 + 0.6e1*_hc2[1]*_t10 - 0.2e1*_t16 - 0.2e1*_t17 - 0.2e1*_t18 - 0.15e2 / 0.2e1*_t23) - _t43*_t44 - _t41*_t45*(_hc1[0]*_t30 + (0.9e1 / 0.2e1)*_t11 - 0.3e1*_t38 - 0.3e1*_t39 - 0.3e1*_t40 + 0.3e1*_t7)/(_t14 * _t14 * _t14 * _t14);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void w20_DF_z1(const xc_func_type *p, double rs, double cfterm, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (0.1e1 / 0.10000e5)*_t1;
  const double _t3 = xc_expm1(-_t2);
  const double _t4 = (M_PI * M_PI);
  const double _t5 = M_LN2;
  const double _t6 = (0.1e1 / ((0.1e1 - _t5)));
  const double _t7 = _t4*_t6;
  const double _t8 = 0.4e1*_t7;
  const double _t9 = _t3*_t8;
  const double _t10 = exp(-_t2 - _t8*((0.1e1 / 0.6e1)*_t5 - 0.049917000000000003 - 0.90154267736969573/_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _t3 + 0.1e1;
  const double _t12 = _t11*_t7;
  const double _t13 = (0.1e1 / 0.1250e4)*_t12;
  const double _t14 = _t13*rs;
  const double _t15 = (0.1e1 / 0.5000e4)*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _t1*_t12;
  const double _t17 = (0.1e1 / 0.6250000e7)*_t16;
  const double _t18 = _t1*_t10;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = (rs * rs * rs);
  const double _t20 = (0.1e1 / 0.31250000000e11)*_t12*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = (rs * rs * rs * rs);
#endif

  const double f = _t10 + _t9*cfterm;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dcfterm = _t9;
  out[1] = df_dcfterm;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dcfterm2 = 0;
  out[2] = d2f_dcfterm2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dcfterm3 = 0;
  out[3] = d3f_dcfterm3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dcfterm4 = 0;
  out[4] = d4f_dcfterm4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t14*cfterm - _t15*rs;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dcfterm = -_t14;
  out[6] = d2f_drs_dcfterm;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dcfterm2 = 0;
  out[7] = d3f_drs_dcfterm2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dcfterm3 = 0;
  out[8] = d4f_drs_dcfterm3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t13*cfterm - _t15 + _t17*cfterm + (0.1e1 / 0.25000000e8)*_t18;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dcfterm = -_t13 + _t17;
  out[10] = d3f_drs2_dcfterm;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dcfterm2 = 0;
  out[11] = d4f_drs2_dcfterm2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.1e1 / 0.125000000000e12*_t10*_t19 + (0.3e1 / 0.25000000e8)*_t10*rs + (0.3e1 / 0.6250000e7)*_t11*_t4*_t6*cfterm*rs - _t20*cfterm;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dcfterm = (0.3e1 / 0.6250000e7)*_t11*_t4*_t6*rs - _t20;
  out[13] = d4f_drs3_dcfterm;
  const double d4f_drs4 = (0.1e1 / 0.625000000000000e15)*_t10*_t21 + (0.3e1 / 0.25000000e8)*_t10 + (0.1e1 / 0.156250000000000e15)*_t12*_t21*cfterm + (0.3e1 / 0.6250000e7)*_t12*cfterm - 0.3e1 / 0.15625000000e11*_t16*cfterm - 0.3e1 / 0.62500000000e11*_t18;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void w20_E_z1(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = xc_expm1(-0.1e1 / 0.10000e5*_t1);
  const double _t3 = (M_PI * M_PI);
  const double _t4 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t5 = _t3*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t2 + 0.1e1;
  const double _t7 = _t5*_t6;
  const double _t8 = 0.0012000000000000001*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _t1*_t7;
#endif

  const double f = 6.0*_t2*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t8*rs;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t8 + 2.4000000000000003e-7*_t9;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 7.2000000000000009e-7*_t3*_t4*_t6*rs - 4.8000000000000009e-11*_t7*(rs * rs * rs);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 9.600000000000003e-15*_t7*(rs * rs * rs * rs) + 7.2000000000000009e-7*_t7 - 2.8800000000000004e-10*_t9;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void w20_G_z1(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (0.1e1 / (rs));
  const double _t2 = xc_log1p(_t1);
  const double _t3 = (0.1e1 / 0.24e2)*_t2;
  const double _t4 = (rs * rs);
  const double _t5 = exp(-0.1e1 / 0.10000e5*_t4);
  const double _t6 = _t5*rs;
  const double _t7 = _t5 + 0.10e2*pow(rs, 0.5e1 / 0.4e1);
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = POW_1_3(0.6e1);
  const double _t10 = (0.1e1 / (M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t11 = -0.12e2*M_LN2 + 0.1e1 / 0.2e1 + (0.13e2 / 0.12e2)*(M_PI * M_PI);
  const double _t12 = _t10*_t11*_t9;
  const double _t13 = _t12*_t8;
  const double _t14 = _t13*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _t12*_t5;
  const double _t16 = _t15*_t8;
  const double _t17 = _t4*_t5;
  const double _t18 = _t13*_t2;
  const double _t19 = _t17*_t18;
  const double _t20 = _t1 + 0.1e1;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t16*_t21;
  const double _t23 = _t1*_t22;
  const double _t24 = pow(rs, 0.1e1 / 0.4e1);
  const double _t25 = -0.25e2 / 0.2e1*_t24 + (0.1e1 / 0.5000e4)*_t5*rs;
  const double _t26 = (0.1e1 / (_t7 * _t7));
  const double _t27 = _t12*_t26;
  const double _t28 = _t25*_t27;
  const double _t29 = _t3*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = (rs * rs * rs);
  const double _t31 = _t30*_t5;
  const double _t32 = (0.1e1 / (_t30));
  const double _t33 = (0.1e1 / (_t20 * _t20));
  const double _t34 = (0.1e1 / 0.12e2)*_t2;
  const double _t35 = _t15*_t26;
  const double _t36 = _t25*_t35;
  const double _t37 = pow(rs, -0.3e1 / 0.4e1);
  const double _t38 = (0.1e1 / 0.25000000e8)*_t17;
  const double _t39 = -0.25e2 / 0.8e1*_t37 - _t38 + (0.1e1 / 0.5000e4)*_t5;
  const double _t40 = _t27*_t29;
  const double _t41 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t42 = -0.25e2*_t24 + (0.1e1 / 0.2500e4)*_t5*rs;
  const double _t43 = _t41*_t42;
  const double _t44 = _t25*_t43;
  const double _t45 = _t12*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = (rs * rs * rs * rs);
  const double _t47 = pow(rs, 0.5e1);
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = (0.1e1 / (_t20 * _t20 * _t20));
  const double _t50 = (0.1e1 / (_t46));
  const double _t51 = _t16*_t33;
  const double _t52 = (0.1e1 / (_t4));
  const double _t53 = _t21*_t36;
  const double _t54 = _t2*_t28;
  const double _t55 = _t2*_t35;
  const double _t56 = (0.1e1 / 0.8e1)*_t39;
  const double _t57 = pow(rs, -0.7e1 / 0.4e1);
  const double _t58 = (0.3e1 / 0.25000000e8)*_t5;
  const double _t59 = (0.1e1 / 0.125000000000e12)*_t31 + (0.75e2 / 0.32e2)*_t57 - _t58*rs;
  const double _t60 = _t15*_t2;
  const double _t61 = _t39*_t43;
  const double _t62 = _t12*_t6;
  const double _t63 = _t34*_t62;
  const double _t64 = -0.1e1 / 0.12500000e8*_t17 - 0.25e2 / 0.4e1*_t37 + (0.1e1 / 0.2500e4)*_t5;
  const double _t65 = _t41*_t64;
  const double _t66 = _t25*_t45;
  const double _t67 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t68 = -0.75e2 / 0.2e1*_t24 + (0.3e1 / 0.5000e4)*_t5*rs;
  const double _t69 = _t67*_t68;
  const double _t70 = _t42*_t69;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = _t16*_t49;
  const double _t72 = (0.1e1 / 0.100000000e9)*_t31;
  const double _t73 = (0.1e1 / 0.6e1)*_t25*_t60;
  const double _t74 = _t56*_t62;
  const double _t75 = _t42*_t66;
#endif

  const double f = -_t14*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t16*_t3 + (0.1e1 / 0.120000e6)*_t19 + (0.1e1 / 0.24e2)*_t23 - _t28*_t29;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.1e1 / 0.12e2)*_t1*_t10*_t11*_t21*_t25*_t26*_t5*_t9 + (0.1e1 / 0.60000e5)*_t10*_t11*_t2*_t25*_t26*_t4*_t5*_t9 + (0.1e1 / 0.40000e5)*_t10*_t11*_t2*_t5*_t8*_t9*rs + (0.1e1 / 0.24e2)*_t10*_t11*_t32*_t33*_t5*_t8*_t9 - 0.1e1 / 0.600000000e9*_t18*_t31 - 0.1e1 / 0.60000e5*_t22 - _t34*_t36 - _t39*_t40 - _t44*_t45;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.1e1 / 0.8e1)*_t1*_t10*_t11*_t21*_t25*_t41*_t42*_t5*_t9 + (0.1e1 / 0.8e1)*_t1*_t10*_t11*_t21*_t26*_t39*_t5*_t9 + (0.3e1 / 0.40000e5)*_t10*_t11*_t2*_t25*_t26*_t5*_t9*rs + (0.1e1 / 0.40000e5)*_t10*_t11*_t2*_t25*_t4*_t41*_t42*_t5*_t9 + (0.1e1 / 0.40000e5)*_t10*_t11*_t2*_t26*_t39*_t4*_t5*_t9 + (0.1e1 / 0.3000000000000e13)*_t10*_t11*_t2*_t46*_t5*_t8*_t9 + (0.1e1 / 0.40000e5)*_t10*_t11*_t2*_t5*_t8*_t9 + (0.1e1 / 0.200000000e9)*_t10*_t11*_t21*_t5*_t8*_t9*rs + (0.1e1 / 0.8e1)*_t10*_t11*_t25*_t26*_t32*_t33*_t5*_t9 + (0.1e1 / 0.12e2)*_t10*_t11*_t48*_t49*_t5*_t8*_t9 - 0.1e1 / 0.100000000e9*_t19 - 0.1e1 / 0.40000e5*_t23 - 0.1e1 / 0.200000000e9*_t31*_t54 - _t40*_t59 - 0.1e1 / 0.8e1*_t44*_t60 - 0.1e1 / 0.8e1*_t50*_t51 - 0.1e1 / 0.40000e5*_t51*_t52 - 0.1e1 / 0.20000e5*_t53 - _t55*_t56 - _t61*_t63 - _t65*_t66 - _t66*_t70;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = (0.1e1 / 0.6e1)*_t1*_t10*_t11*_t21*_t25*_t41*_t5*_t64*_t9 + (0.1e1 / 0.6e1)*_t1*_t10*_t11*_t21*_t25*_t42*_t5*_t67*_t68*_t9 + (0.1e1 / 0.6e1)*_t1*_t10*_t11*_t21*_t26*_t5*_t59*_t9 + (0.1e1 / 0.3e1)*_t1*_t10*_t11*_t21*_t39*_t41*_t42*_t5*_t9 + (0.1e1 / 0.100000000e9)*_t1*_t10*_t11*_t33*_t5*_t8*_t9 - 0.1e1 / 0.10000e5*_t1*_t53 + (0.1e1 / 0.750000000000e12)*_t10*_t11*_t2*_t25*_t26*_t46*_t5*_t9 + (0.1e1 / 0.10000e5)*_t10*_t11*_t2*_t25*_t26*_t5*_t9 + (0.1e1 / 0.30000e5)*_t10*_t11*_t2*_t25*_t4*_t41*_t5*_t64*_t9 + (0.1e1 / 0.30000e5)*_t10*_t11*_t2*_t25*_t4*_t42*_t5*_t67*_t68*_t9 + (0.3e1 / 0.20000e5)*_t10*_t11*_t2*_t25*_t41*_t42*_t5*_t9*rs + (0.3e1 / 0.20000e5)*_t10*_t11*_t2*_t26*_t39*_t5*_t9*rs + (0.1e1 / 0.30000e5)*_t10*_t11*_t2*_t26*_t4*_t5*_t59*_t9 + (0.1e1 / 0.300000000000e12)*_t10*_t11*_t2*_t30*_t5*_t8*_t9 + (0.1e1 / 0.15000e5)*_t10*_t11*_t2*_t39*_t4*_t41*_t42*_t5*_t9 + (0.1e1 / 0.50000000e8)*_t10*_t11*_t21*_t25*_t26*_t5*_t9*rs + (0.1e1 / 0.50000000e8)*_t10*_t11*_t21*_t5*_t8*_t9 + (0.1e1 / 0.3e1)*_t10*_t11*_t25*_t26*_t48*_t49*_t5*_t9 + (0.1e1 / 0.4e1)*_t10*_t11*_t25*_t32*_t33*_t41*_t42*_t5*_t9 + (0.1e1 / 0.4e1)*_t10*_t11*_t26*_t32*_t33*_t39*_t5*_t9 + (0.1e1 / 0.20000e5)*_t10*_t11*_t32*_t33*_t5*_t8*_t9 + (0.1e1 / 0.2e1)*_t10*_t11*_t33*_t48*_t5*_t8*_t9 + (0.1e1 / 0.4e1)*_t10*_t11*_t5*_t8*_t9/((_t20 * _t20 * _t20 * _t20)*pow(rs, 0.7e1)) - _t12*_t2*_t44*_t72 - 0.1e1 / 0.750000000000e12*_t13*_t17*_t21 - 0.1e1 / 0.40000000e8*_t14*_t2 - 0.1e1 / 0.10000e5*_t15*_t21*_t44 - 0.1e1 / 0.15000000000000000e17*_t16*_t2*_t47 - _t2*_t27*_t39*_t72 - 0.1e1 / 0.8e1*_t2*_t43*_t59*_t62 - _t2*_t65*_t74 - _t2*_t70*_t74 - 0.1e1 / 0.10000e5*_t21*_t35*_t39 - _t25*_t63*_t64*_t69 - 0.1e1 / 0.2e1*_t33*_t36*_t50 - 0.1e1 / 0.10000e5*_t33*_t36*_t52 - _t38*_t54 - _t40*((0.3e1 / 0.62500000000e11)*_t4*_t5 - 0.1e1 / 0.625000000000000e15*_t46*_t5 - _t58 - (0.525e3 / 0.128e3)/pow(rs, 0.11e2 / 0.4e1)) - _t41*_t66*((0.1e1 / 0.62500000000e11)*_t31 + (0.75e2 / 0.16e2)*_t57 - 0.3e1 / 0.12500000e8*_t6) - 0.1e1 / 0.15000e5*_t50*_t71 - 0.1e1 / 0.6e1*_t55*_t59 - 0.1e1 / 0.3e1*_t60*_t61 - _t65*_t73 - _t67*_t75*(-0.75e2 / 0.8e1*_t37 - _t4*_t58 + (0.3e1 / 0.5000e4)*_t5) - _t68*_t75*(-0.50e2*_t24 + (0.1e1 / 0.1250e4)*_t5*rs)/pow(_t7, 0.5e1) - _t70*_t73 - 0.2e1 / 0.3e1*_t71/pow(rs, 0.6e1);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void w20_ec_z1(const xc_func_type *p, double rs, double *out) {

  const double _t1 = M_CBRT2;
  const double _t2 = (M_CBRTPI * M_CBRTPI);
  const double _t3 = (0.1e1 / (rs));
  const double _t4 = (0.1e1 / (rs * rs));
  const double _t5 = pow(rs, -0.3e1 / 0.2e1);
  const double _t7 = (0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t8 = (0.1e1 / 0.4e1)*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (rs * rs * rs));
  const double _t11 = 0.2e1*_t10;
  const double _t12 = pow(rs, -0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = (0.1e1 / (rs * rs * rs * rs));
  const double _t22 = 0.6e1*_t21;
  const double _t23 = 0.4e1*_t10;
  const double _t24 = pow(rs, -0.7e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = pow(rs, -0.5e1);
  const double _t31 = 0.24e2*_t30;
  const double _t32 = 0.6e1*_t10;
  const double _t33 = pow(rs, -0.9e1 / 0.2e1);
#endif
  double _hc0[15];
  w20_DF_z1(p, rs, (0.3e1 / 0.16e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*(0.2e1*_t1 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)))/_t2 - 0.90000000000000002, _hc0);
  double _hc1[15];
  w20_DF_z1(p, rs, -0.9e1 / 0.80e2*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*_t2*(((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + xc_expm1((0.5e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1), _hc1);
  double _hc2[5];
  w20_E_z1(p, rs, _hc2);
  double _hc3[5];
  w20_G_z1(p, rs, _hc3);
  const double _t6 = _hc0[0]*_t3 + _hc1[0]*_t4 + _hc2[0]*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _hc0[0]*_t4;
  const double _t13 = _hc2[0]*_t12;
  const double _t14 = -_hc0[5]*_t3 + _hc1[0]*_t11 - _hc1[5]*_t4 - _hc2[1]*_t5 + (0.3e1 / 0.2e1)*_t13 + _t9;
  const double _t15 = -_t14;
  const double _t16 = _t6 + 0.1e1;
  const double _t17 = _t8/_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = _hc0[9]*_t3;
  const double _t19 = _hc1[9]*_t4;
  const double _t20 = _hc2[2]*_t5;
  const double _t25 = _hc2[0]*_t24;
  const double _t26 = _hc0[0]*_t11 - 0.2e1*_hc0[5]*_t4 + _hc1[0]*_t22 - _hc1[5]*_t23 - 0.3e1*_hc2[1]*_t12 + _t18 + _t19 + _t20 + (0.15e2 / 0.4e1)*_t25;
  const double _t27 = (0.1e1 / (_t16 * _t16));
  const double _t28 = _t14*_t27;
  const double _t29 = _t15*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _hc0[0]*_t22 - _hc0[12]*_t3 - 0.6e1*_hc0[5]*_t10 + 0.3e1*_hc0[9]*_t4 + _hc1[0]*_t31 - _hc1[12]*_t4 - 0.18e2*_hc1[5]*_t21 + _hc1[9]*_t32 + (0.105e3 / 0.8e1)*_hc2[0]*_t33 - 0.45e2 / 0.4e1*_hc2[1]*_t24 + (0.9e1 / 0.2e1)*_hc2[2]*_t12 - _hc2[3]*_t5;
  const double _t35 = -_t34;
  const double _t36 = _t28*_t7;
  const double _t37 = -_t26;
  const double _t38 = _t27*_t37;
  const double _t39 = (0.1e1 / (_t16 * _t16 * _t16));
  const double _t40 = _hc0[5]*_t3;
  const double _t41 = _hc1[5]*_t4;
  const double _t42 = _hc2[1]*_t5;
  const double _t43 = _hc1[0]*_t23 + 0.3e1*_t13 - 0.2e1*_t40 - 0.2e1*_t41 - 0.2e1*_t42 + 0.2e1*_t9;
  const double _t44 = _t39*_t43;
  const double _t45 = _t14*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = (0.3e1 / 0.4e1)*_t26*_t7;
  const double _t47 = _t14*_t29;
#endif

  const double f = _hc3[0] - _t8*xc_log1p(_t6);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc3[1] - _t15*_t17;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc3[2] - _t17*_t26 - _t28*_t29;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc3[3] - _t17*_t35 - 0.1e1 / 0.2e1*_t26*_t36 - _t29*_t38 - _t29*_t45;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _hc3[4] - 0.1e1 / 0.2e1*_t15*_t37*_t44*_t7 - _t17*(_hc0[0]*_t31 - 0.4e1*_hc0[12]*_t4 + _hc0[14]*_t3 - 0.24e2*_hc0[5]*_t21 + 0.12e2*_hc0[9]*_t10 + 0.120e3*_hc1[0]/pow(rs, 0.6e1) - 0.8e1*_hc1[12]*_t10 + _hc1[14]*_t4 - 0.96e2*_hc1[5]*_t30 + 0.36e2*_hc1[9]*_t21 + (0.945e3 / 0.16e2)*_hc2[0]/pow(rs, 0.11e2 / 0.2e1) - 0.105e3 / 0.2e1*_hc2[1]*_t33 + (0.45e2 / 0.2e1)*_hc2[2]*_t24 - 0.6e1*_hc2[3]*_t12 + _hc2[4]*_t5) - _t27*_t29*_t34 - 0.3e1 / 0.4e1*_t35*_t36 - _t38*_t46 - _t39*_t47*(-_hc0[0]*_t23 + 0.4e1*_hc0[5]*_t4 - 0.12e2*_hc1[0]*_t21 + 0.8e1*_hc1[5]*_t10 + 0.6e1*_hc2[1]*_t12 - 0.2e1*_t18 - 0.2e1*_t19 - 0.2e1*_t20 - 0.15e2 / 0.2e1*_t25) - _t45*_t46 - _t43*_t47*(_hc1[0]*_t32 + (0.9e1 / 0.2e1)*_t13 - 0.3e1*_t40 - 0.3e1*_t41 - 0.3e1*_t42 + 0.3e1*_t9)/(_t16 * _t16 * _t16 * _t16);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_w20_zeta0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  w20_ec_z0(p, rs, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1];
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2];
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3];
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _hc0[4];
  out[4] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _LDA_C_W20_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "lda_c_w20.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "lda_c_w20.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "lda_c_w20.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "lda_c_w20.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "lda_c_w20.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "lda_c_w20.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "lda_c_w20.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "lda_c_w20.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "lda_c_w20.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "lda_c_w20.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = _t3/POW_1_3(na);
  double _hc0[5];
  f_w20_zeta0(p, (0.1e1 / 0.2e1)*_t4, _hc0);
  const double zk = _hc0[0];
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[1]*_t4;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
#endif
#if _KMAX >= 2
  const double _t6 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t7 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t5 = _hc0[1]*_t3;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_hc0[2]*_t6*_t7/(na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.9e1*_t5/(na * POW_1_3(na));
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
#endif
#if _KMAX >= 3
  const double _t8 = _hc0[3]/M_PI;
  const double _t9 = _hc0[2]*_t6*_t7;
  const double d3F_dna3 = (0.4e1 / 0.27e2)*_hc0[1]*_t1*_t2/(na * na * POW_1_3(na)) - 0.1e1 / 0.36e2*_t8/(na * na * na) - 0.1e1 / 0.36e2*_t9/(na * na * POW_1_3(na) * POW_1_3(na));
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = (0.1e1 / 0.216e3)*_hc0[4]*_t1/((M_PI * M_CBRTPI)*(na * na * na * na * POW_1_3(na))) - 0.28e2 / 0.81e2*_t5/(na * na * na * POW_1_3(na)) + (0.1e1 / 0.9e1)*_t8/(na * na * na * na) + (0.4e1 / 0.81e2)*_t9/(na * na * na * POW_1_3(na) * POW_1_3(na));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  double _hc0[15];
  f_w20(p, _t5/POW_1_3(_t1), _t6*_t7, _hc0);
  const double zk = _hc0[0];
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t9 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t10 = (0.1e1 / 0.6e1)*_t9;
  const double _t12 = (0.1e1 / (_t1 * _t1));
  const double _t13 = _t12*_t6;
  const double _t14 = -_t13 + _t7;
  const double _t16 = -_t13 - _t7;
  const double _t8 = _hc0[5]*_t4;
  const double _t11 = -_t10*_t8;
  const double _t15 = _hc0[1]*_t14;
  const double _t17 = _hc0[1]*_t16;
  const double dF_dna = _hc0[0] + _t1*(_t11 + _t15);
  const double dF_dnb = _hc0[0] + _t1*(_t11 + _t17);
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
#endif
#if _KMAX >= 2
  const double _t18 = (0.1e1 / 0.3e1)*_t9;
  const double _t20 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t21 = (0.2e1 / 0.9e1)*_t20;
  const double _t23 = 0.2e1*_t12;
  const double _t24 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t25 = 0.2e1*_t24;
  const double _t26 = _t25*_t6;
  const double _t27 = -_t23 + _t26;
  const double _t29 = _t10*_t4;
  const double _t40 = _t23 + _t26;
  const double _t19 = -_t18*_t8;
  const double _t22 = _t21*_t8;
  const double _t28 = _hc0[1]*_t27;
  const double _t30 = -_hc0[6]*_t29;
  const double _t31 = _hc0[2]*_t14 + _t30;
  const double _t32 = _t14*_t31;
  const double _t33 = -_hc0[9]*_t29;
  const double _t34 = _hc0[6]*_t14 + _t33;
  const double _t35 = _t28 - _t29*_t34 + _t32;
  const double _t36 = _hc0[2]*_t16 + _t30;
  const double _t37 = _t14*_t36;
  const double _t38 = _hc0[6]*_t16 + _t33;
  const double _t39 = _t22 - _t29*_t38;
  const double _t41 = _hc0[1]*_t40;
  const double _t42 = _t16*_t36;
  const double _t43 = _t41 + _t42;
  const double d2F_dna2 = _t1*(_t22 + _t35) + 0.2e1*_t15 + _t19;
  const double d2F_dna_dnb = _t1*(_hc0[1]*_t26 + _t37 + _t39) + _t15 + _t17 + _t19;
  const double d2F_dnb2 = _t1*(_t39 + _t43) + 0.2e1*_t17 + _t19;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
#endif
#if _KMAX >= 3
  const double _t44 = (0.2e1 / 0.3e1)*_t20;
  const double _t46 = _t5*_t9;
  const double _t47 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t48 = (0.14e2 / 0.27e2)*_t47;
  const double _t52 = (0.4e1 / 0.9e1)*_t20;
  const double _t54 = 0.6e1*_t24;
  const double _t55 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t56 = _t55*_t6;
  const double _t57 = 0.6e1*_t56;
  const double _t58 = _t54 - _t57;
  const double _t60 = _t21*_t4;
  const double _t68 = 0.2e1*_t27;
  const double _t74 = 0.2e1*_t24 - _t57;
  const double _t86 = 0.4e1*_t24;
  const double _t93 = -_t54 - _t57;
  const double _t45 = _t44*_t8;
  const double _t49 = _t48*_t8;
  const double _t50 = -_t49;
  const double _t51 = _t34*_t4;
  const double _t53 = _t51*_t52;
  const double _t59 = _hc0[1]*_t58;
  const double _t61 = _hc0[6]*_t60;
  const double _t62 = _hc0[10]*_t29;
  const double _t63 = _hc0[7]*_t14 - _t62;
  const double _t64 = -_hc0[7]*_t29;
  const double _t65 = _hc0[3]*_t14 + _t64;
  const double _t66 = _hc0[2]*_t27 + _t14*_t65 - _t29*_t63 + _t61;
  const double _t67 = _t14*_t66;
  const double _t69 = _hc0[9]*_t60;
  const double _t70 = -_hc0[12]*_t29;
  const double _t71 = _hc0[10]*_t14 + _t70;
  const double _t72 = _hc0[6]*_t27 + _t14*_t63 - _t29*_t71 + _t69;
  const double _t73 = -_t29*_t72 + _t31*_t68 + _t59 + _t67;
  const double _t75 = _hc0[1]*_t74;
  const double _t76 = _t27*_t36;
  const double _t77 = _hc0[7]*_t16 - _t62;
  const double _t78 = _hc0[10]*_t16 + _t70;
  const double _t79 = -_t29*_t78 + _t69;
  const double _t80 = _hc0[6]*_t26 + _t14*_t77 + _t79;
  const double _t81 = _hc0[3]*_t16 + _t64;
  const double _t82 = -_t29*_t77 + _t61;
  const double _t83 = _hc0[2]*_t26 + _t14*_t81 + _t82;
  const double _t84 = _t14*_t83;
  const double _t85 = _t38*_t4;
  const double _t87 = _hc0[1]*_t86;
  const double _t88 = 0.2e1*_t37 + _t6*_t87;
  const double _t89 = _hc0[6]*_t40 + _t16*_t77 + _t79;
  const double _t90 = _t29*_t89;
  const double _t91 = _hc0[2]*_t40 + _t16*_t81 + _t82;
  const double _t92 = -_t38*_t46 + _t45;
  const double _t94 = _hc0[1]*_t93;
  const double _t95 = _t16*_t91;
  const double _t96 = 0.2e1*_t36;
  const double _t97 = _t40*_t96 + _t94 + _t95;
  const double d3F_dna3 = _t1*(_t50 + _t53 + _t73) + 0.3e1*_t28 + 0.3e1*_t32 - _t34*_t46 + _t45;
  const double d3F_dna2_dnb = _t1*(_t26*_t31 - _t29*_t80 + _t34*_t60 + _t38*_t60 + _t50 + _t75 + _t76 + _t84) - _t18*_t85 + _t35 + _t45 + _t88;
  const double d3F_dna_dnb2 = _t1*(-_hc0[1]*_t25 - _hc0[1]*_t57 + _t14*_t91 + (0.4e1 / 0.9e1)*_t2*_t20*_t3*_t38 + 0.4e1*_t24*_t36*_t6 - _t49 - _t90) + _t43 + _t88 + _t92;
  const double d3F_dnb3 = _t1*(_t50 + _t52*_t85 - _t90 + _t97) + 0.3e1*_t41 + 0.3e1*_t42 + _t92;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
#endif
#if _KMAX >= 4
  const double _t101 = (0.2e1 / 0.3e1)*_t9;
  const double _t103 = 0.24e2*_t55;
  const double _t104 = 0.24e2*_t6/pow(_t1, 0.5e1);
  const double _t106 = _t4*_t48;
  const double _t109 = _t4*_t52;
  const double _t122 = 0.12e2*_t55;
  const double _t131 = _t54*_t6;
  const double _t133 = _t6*_t86;
  const double _t135 = _t24*_t6;
  const double _t137 = _t18*_t4;
  const double _t145 = 0.2e1*_t40;
  const double _t147 = 0.18e2*_t56;
  const double _t98 = -0.56e2 / 0.27e2*_t47*_t8;
  const double _t99 = _t20*_t51;
  const double _t100 = _t4*_t72;
  const double _t102 = (0.140e3 / 0.81e2)*_t8/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t105 = _t47*_t51;
  const double _t107 = _hc0[9]*_t106;
  const double _t108 = -_t107;
  const double _t110 = _hc0[12]*_t60;
  const double _t111 = -_hc0[14]*_t29;
  const double _t112 = -_hc0[13]*_t29;
  const double _t113 = _hc0[11]*_t14 + _t112;
  const double _t114 = _hc0[10]*_t60;
  const double _t115 = _hc0[11]*_t29;
  const double _t116 = _hc0[8]*_t14 - _t115;
  const double _t117 = _hc0[7]*_t27 - _t113*_t29 + _t114 + _t116*_t14;
  const double _t118 = _hc0[6]*_t106;
  const double _t119 = -_t118;
  const double _t120 = _hc0[7]*_t60;
  const double _t121 = -_hc0[8]*_t29;
  const double _t123 = _hc0[8]*_t16 - _t115;
  const double _t124 = _hc0[11]*_t16 + _t112;
  const double _t125 = _t114 - _t124*_t29;
  const double _t126 = _hc0[7]*_t26 + _t123*_t14 + _t125;
  const double _t127 = _hc0[4]*_t16 + _t121;
  const double _t128 = _t120 - _t123*_t29;
  const double _t129 = _t110 - _t29*(_hc0[13]*_t16 + _t111);
  const double _t130 = _t102 + _t109*_t80;
  const double _t132 = _hc0[1]*_t122;
  const double _t134 = 0.8e1*_t36;
  const double _t136 = _t20*_t85;
  const double _t138 = _t14*_t91;
  const double _t139 = _hc0[1]*_t104;
  const double _t140 = _hc0[7]*_t40 + _t123*_t16 + _t125;
  const double _t141 = _t140*_t29;
  const double _t142 = _hc0[3]*_t40 + _t127*_t16 + _t128;
  const double _t143 = _t47*_t85;
  const double _t144 = _t29*(_hc0[10]*_t40 + _t124*_t16 + _t129);
  const double _t146 = _hc0[2]*_t93 + _t109*_t77 + _t119 - _t141 + _t142*_t16 + _t145*_t81;
  const double _t148 = _t4*_t89;
  const double _t149 = _t102 - 0.14e2 / 0.9e1*_t143 + _t148*_t44 - _t29*(_hc0[6]*_t93 + _t108 + _t109*_t78 + _t140*_t16 - _t144 + _t145*_t77);
  const double _t150 = -_t101*_t148 + (0.16e2 / 0.9e1)*_t136 + _t98;
  const double d4F_dna4 = _t1*(_hc0[1]*(-_t103 + _t104) + _t100*_t44 + _t102 - 0.14e2 / 0.9e1*_t105 + _t14*(_hc0[2]*_t58 + _t109*_t63 - _t117*_t29 + _t119 + _t14*(_hc0[3]*_t27 - _t116*_t29 + _t120 + _t14*(_hc0[4]*_t14 + _t121)) + _t65*_t68) + 0.3e1*_t27*_t66 - _t29*(_hc0[6]*_t58 + _t108 + _t109*_t71 + _t117*_t14 - _t29*(_hc0[10]*_t27 + _t110 + _t113*_t14 - _t29*(_hc0[13]*_t14 + _t111)) + _t63*_t68) + 0.3e1*_t31*_t58) - _t100*_t101 + 0.8e1*_t27*_t31 + 0.4e1*_t59 + 0.4e1*_t67 + _t98 + (0.16e2 / 0.9e1)*_t99;
  const double d4F_dna3_dnb = _t1*(_hc0[1]*(_t104 - _t122) - 0.28e2 / 0.27e2*_t105 + _t130 + _t14*(_hc0[2]*_t74 + _t119 - _t126*_t29 + _t14*(_hc0[3]*_t26 + _t127*_t14 + _t128) + _t26*_t65 + _t27*_t81 + _t60*_t63 + _t60*_t77) + _t26*_t66 - _t29*(_hc0[6]*_t74 + _t108 + _t126*_t14 + _t26*_t63 + _t27*_t77 - _t29*(_hc0[10]*_t26 + _t124*_t14 + _t129) + _t60*_t71 + _t60*_t78) + 0.2e1*_t31*_t74 + _t36*_t58 - _t48*_t85 + _t60*_t72 + _t68*_t83) + _t131*_t31 + _t44*_t85 - _t46*_t80 + _t73 + 0.3e1*_t75 + 0.3e1*_t76 + 0.3e1*_t84 + _t98 + (0.10e2 / 0.9e1)*_t99;
  const double d4F_dna2_dnb2 = _t1*(_t130 + _t133*_t83 + _t139 + _t14*(-_hc0[2]*_t25 - _hc0[2]*_t57 - _t118 + _t14*_t142 - _t141 + (0.4e1 / 0.9e1)*_t2*_t20*_t3*_t77 + 0.4e1*_t24*_t6*_t81) - 0.28e2 / 0.27e2*_t143 - _t25*_t31 + _t27*_t91 - _t29*(-_hc0[6]*_t25 - _hc0[6]*_t57 - _t107 + _t14*_t140 - _t144 + (0.4e1 / 0.9e1)*_t2*_t20*_t3*_t78 + 0.4e1*_t24*_t6*_t77) - _t31*_t57 - _t48*_t51 + _t60*_t89 + _t74*_t96) - _t132*_t6 + _t133*_t31 + _t134*_t135 + (0.4e1 / 0.3e1)*_t136 - _t137*_t80 - _t137*_t89 + 0.2e1*_t138 + _t53 + 0.2e1*_t75 + 0.2e1*_t76 + 0.2e1*_t84 - _t87 + _t98;
  const double d4F_dna_dnb3 = -_hc0[1]*_t147 - _hc0[1]*_t54 + _t1*(_t131*_t91 + _t132 + _t139 + _t14*_t146 - _t147*_t36 + _t149 - _t36*_t54) + 0.12e2*_t135*_t36 + 0.3e1*_t138 + _t150 + _t97;
  const double d4F_dnb4 = _t1*(_hc0[1]*(_t103 + _t104) + _t146*_t16 + _t149 + 0.3e1*_t36*_t93 + 0.3e1*_t40*_t91) + _t134*_t40 + _t150 + 0.4e1*_t94 + 0.4e1*_t95;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
#endif
#endif
}
#endif