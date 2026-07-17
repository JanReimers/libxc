/*
  Generated from python/mgga_exc/hyb_mgga_x_js18.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_mgga_x_js18
*/

#ifndef _HYB_MGGA_X_JS18_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);
#endif

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t4;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t4;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t4;
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;
  const double _t3 = _t2/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2/(rs * rs);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.3e1 / 0.8e1)/(rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _t1*_t6;
  const double _t8 = (0.9e1 / 0.8e1)/(rs * rs * rs * rs);
#endif

  const double f = -_hc0[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[3]*_t3;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[4]*_t3;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t4;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t4;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t5*_t6;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t5*_t8;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t5/pow(rs, 0.5e1);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void mgga_alpha(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.5e1 / 0.9e1)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.5e1 / 0.36e2)*_t1;
#endif

  const double f = _t2*(t - 0.1e1 / 0.8e1*(x * x));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t2;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_t3*x;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = 0;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = 0;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = 0;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_t3;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = 0;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = 0;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = 0;
  out[14] = d4f_dx4;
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

GPU_DEVICE_FUNCTION static inline void att_erf_aux1(const xc_func_type *p, double a, double *out) {

#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = (0.1e1 / (a * a));
  const double _t2 = exp(-0.1e1 / 0.4e1*_t1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _t2/pow(a, 0.5e1);
#endif

  const double f = sqrt(M_PI)*erf((0.1e1 / 0.2e1)/a);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t1*_t2;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = 0.2e1*_t2/(a * a * a) - 0.1e1 / 0.2e1*_t3;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -0.6e1*_t2/(a * a * a * a) + (0.7e1 / 0.2e1)*_t2/pow(a, 0.6e1) - 0.1e1 / 0.4e1*_t2/pow(a, 0.8e1);
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -0.24e2*_t2/pow(a, 0.7e1) + (0.15e2 / 0.4e1)*_t2/pow(a, 0.9e1) - 0.1e1 / 0.8e1*_t2/pow(a, 0.11e2) + 0.24e2*_t3;
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void att_erf_aux2(const xc_func_type *p, double a, double *out) {

  const double _t1 = xc_expm1(-(0.1e1 / 0.4e1)/(a * a));
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _t1 + 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = pow(a, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = (0.9e1 / 0.4e1)*_t2;
#endif

  const double f = _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = (0.1e1 / 0.2e1)*_t2/(a * a * a);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = (0.1e1 / 0.4e1)*_t2*_t3 - 0.3e1 / 0.2e1*_t2/(a * a * a * a);
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = 0.6e1*_t2/pow(a, 0.5e1) + (0.1e1 / 0.8e1)*_t2/pow(a, 0.9e1) - _t4/pow(a, 0.7e1);
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -0.30e2*_t2*_t3 + (0.75e2 / 0.4e1)*_t2/pow(a, 0.8e1) + (0.1e1 / 0.16e2)*_t2/pow(a, 0.12e2) - _t4/pow(a, 0.10e2);
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void att_erf_aux3(const xc_func_type *p, double a, double *out) {

  double _hc0[5];
  att_erf_aux2(p, a, _hc0);
  const double _t1 = 0.2e1*(a * a);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = 0.4e1*_hc0[0];
#endif

  const double f = _hc0[0]*_t1 + 0.1e1 / 0.2e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _hc0[1]*_t1 + _t2*a;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = 0.8e1*_hc0[1]*a + _hc0[2]*_t1 + _t2;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = 0.12e2*_hc0[1] + 0.12e2*_hc0[2]*a + _hc0[3]*_t1;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = 0.24e2*_hc0[2] + 0.16e2*_hc0[3]*a + _hc0[4]*_t1;
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void attenuation_erf0(const xc_func_type *p, double a, double *out) {

  double _hc0[5];
  att_erf_aux3(p, a, _hc0);
  double _hc1[5];
  att_erf_aux2(p, a, _hc1);
  double _hc2[5];
  att_erf_aux1(p, a, _hc2);
  const double _t1 = a*(-_hc0[0] + _hc1[0]);
  const double _t2 = (0.8e1 / 0.3e1)*a;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = a*(-_hc0[1] + _hc1[1]);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = a*(-_hc0[2] + _hc1[2]);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = a*(-_hc0[3] + _hc1[3]);
#endif

  const double f = -_t2*(_hc2[0] + 0.2e1*_t1) + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -0.8e1 / 0.3e1*_hc2[0] - 0.16e2 / 0.3e1*_t1 - _t2*(-0.2e1*_hc0[0] + 0.2e1*_hc1[0] + _hc2[1] + 0.2e1*_t3);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = (0.32e2 / 0.3e1)*_hc0[0] - 0.32e2 / 0.3e1*_hc1[0] - 0.16e2 / 0.3e1*_hc2[1] - _t2*(-0.4e1*_hc0[1] + 0.4e1*_hc1[1] + _hc2[2] + 0.2e1*_t4) - 0.32e2 / 0.3e1*_t3;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = 0.32e2*_hc0[1] - 0.32e2*_hc1[1] - 0.8e1*_hc2[2] - _t2*(-0.6e1*_hc0[2] + 0.6e1*_hc1[2] + _hc2[3] + 0.2e1*_t5) - 0.16e2*_t4;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = 0.64e2*_hc0[2] - 0.64e2*_hc1[2] - 0.32e2 / 0.3e1*_hc2[3] - _t2*(-0.8e1*_hc0[3] + 0.8e1*_hc1[3] + _hc2[4] + 0.2e1*a*(-_hc0[4] + _hc1[4])) - 0.64e2 / 0.3e1*_t5;
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void attenuation_erf(const xc_func_type *p, double a, double *out) {

  const double _t1 = a > 1.3500000000000001;
  const double _t2 = a >= 1.3500000000000001;
  const double _t3 = my_piecewise3(_t1, a, 1.3500000000000001);
  const double _t4 = pow(_t3, -0.14e2);
  const double _t5 = pow(_t3, -0.12e2);
  const double _t6 = pow(_t3, -0.10e2);
  const double _t7 = pow(_t3, -0.8e1);
  const double _t8 = pow(_t3, -0.6e1);
  const double _t9 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t11 = pow(_t3, -0.15e2);
  const double _t12 = pow(_t3, -0.13e2);
  const double _t13 = pow(_t3, -0.11e2);
  const double _t14 = pow(_t3, -0.9e1);
  const double _t15 = pow(_t3, -0.7e1);
  const double _t16 = pow(_t3, -0.5e1);
  const double _t17 = my_piecewise3(_t1, 0, 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = pow(_t3, -0.16e2);
  const double _t19 = (_t10 * _t10);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = (_t10 * _t10 * _t10);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = (_t10 * _t10 * _t10 * _t10);
#endif
  double _hc0[5];
  attenuation_erf0(p, my_piecewise3(_t1, 1.3500000000000001, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.44590694400e11)*_t4 - 0.1e1 / 0.1073479680e10*_t5 + (0.1e1 / 0.28385280e8)*_t6 - 0.1e1 / 0.829440e6*_t7 + (0.1e1 / 0.26880e5)*_t8 - 0.1e1 / 0.960e3*_t9 + (0.1e1 / 0.36e2)/(_t3 * _t3), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, -0.1e1 / 0.3185049600e10*_t10*_t11 + (0.1e1 / 0.89456640e8)*_t10*_t12 - 0.1e1 / 0.2838528e7*_t10*_t13 + (0.1e1 / 0.103680e6)*_t10*_t14 - 0.1e1 / 0.4480e4*_t10*_t15 + (0.1e1 / 0.240e3)*_t10*_t16 - 0.1e1 / 0.18e2*_t10/(_t3 * _t3 * _t3), _hc0[1]*_t17);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t2, (0.1e1 / 0.212336640e9)*_t18*_t19 - 0.1e1 / 0.6881280e7*_t19*_t4 + (0.1e1 / 0.258048e6)*_t19*_t5 - 0.1e1 / 0.11520e5*_t19*_t6 + (0.1e1 / 0.640e3)*_t19*_t7 - 0.1e1 / 0.48e2*_t19*_t8 + (0.1e1 / 0.6e1)*_t19*_t9, _hc0[2]*(_t17 * _t17));
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t2, (0.1e1 / 0.491520e6)*_t11*_t20 - 0.1e1 / 0.21504e5*_t12*_t20 + (0.1e1 / 0.1152e4)*_t13*_t20 - 0.1e1 / 0.80e2*_t14*_t20 + (0.1e1 / 0.8e1)*_t15*_t20 - 0.2e1 / 0.3e1*_t16*_t20 - 0.1e1 / 0.13271040e8*_t20/pow(_t3, 0.17e2), _hc0[3]*(_t17 * _t17 * _t17));
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t2, -0.1e1 / 0.32768e5*_t18*_t21 + (0.13e2 / 0.21504e5)*_t21*_t4 - 0.11e2 / 0.1152e4*_t21*_t5 + (0.9e1 / 0.80e2)*_t21*_t6 - 0.7e1 / 0.8e1*_t21*_t7 + (0.10e2 / 0.3e1)*_t21*_t8 + (0.17e2 / 0.13271040e8)*_t21/pow(_t3, 0.18e2), _hc0[4]*(_t17 * _t17 * _t17 * _t17));
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tm_p(const xc_func_type *p, double x, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.1e1 / 0.12e2)*_t1;
#endif

  const double f = (0.1e1 / 0.24e2)*_t1*(x * x);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t2*x;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t2;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0;
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tm_y(const xc_func_type *p, double x, double *out) {

  double _hc0[5];
  tm_p(p, x, _hc0);

  const double f = 0.13927823999999997*_hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.13927823999999997*_hc0[1];
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0.13927823999999997*_hc0[2];
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0;
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tm_f0(const xc_func_type *p, double x, double *out) {

  double _hc0[5];
  tm_y(p, x, _hc0);
  const double _t1 = 79.873000000000005*((_hc0[0]) * (_hc0[0])) + (0.700e3 / 0.27e2)*_hc0[0] + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = 15.974600000000002*_hc0[0];
  const double _t3 = _hc0[1]*_t2 + (0.70e2 / 0.27e2)*_hc0[1];
  const double _t4 = pow(_t1, -0.9e1 / 0.10e2);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = ((_hc0[1]) * (_hc0[1]));
  const double _t6 = _hc0[2]*_t2 + (0.70e2 / 0.27e2)*_hc0[2] + 15.974600000000002*_t5;
  const double _t7 = 143.7714*_hc0[0];
  const double _t8 = -_hc0[1]*_t7 - 0.70e2 / 0.3e1*_hc0[1];
  const double _t9 = pow(_t1, -0.19e2 / 0.10e2);
  const double _t10 = _t3*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _hc0[1]*_hc0[2];
  const double _t12 = _hc0[3]*_t2 + (0.70e2 / 0.27e2)*_hc0[3] + 47.923800000000007*_t11;
  const double _t13 = -_hc0[2]*_t7 - 0.70e2 / 0.3e1*_hc0[2] - 143.7714*_t5;
  const double _t14 = _t8*_t9;
  const double _t15 = 303.51740000000001*_hc0[0];
  const double _t16 = -_hc0[1]*_t15 - 0.1330e4 / 0.27e2*_hc0[1];
  const double _t17 = pow(_t1, -0.29e2 / 0.10e2);
  const double _t18 = _t17*_t3*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t19 = 0.3e1*_t6;
  const double _t20 = _t16*_t17;
#endif

  const double f = pow(_t1, 0.1e1 / 0.10e2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t3*_t4;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t10*_t8 + _t4*_t6;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _t10*_t13 + _t12*_t4 + 0.2e1*_t14*_t6 + _t16*_t18;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = _t10*(-_hc0[3]*_t7 - 0.70e2 / 0.3e1*_hc0[3] - 431.31420000000003*_t11) + 0.3e1*_t12*_t14 + _t13*_t19*_t9 + 0.2e1*_t13*_t20*_t3 + _t18*(-_hc0[2]*_t15 - 0.1330e4 / 0.27e2*_hc0[2] - 303.51740000000001*_t5) + _t19*_t20*_t8 + _t4*(63.898400000000009*_hc0[1]*_hc0[3] + 47.923800000000007*((_hc0[2]) * (_hc0[2])) + _hc0[4]*_t2 + (0.70e2 / 0.27e2)*_hc0[4]) + _t16*_t3*_t8*(-463.26339999999999*_hc0[0]*_hc0[1] - 0.2030e4 / 0.27e2*_hc0[1])/pow(_t1, 0.39e2 / 0.10e2);
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tm_R(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[5];
  tm_p(p, x, _hc0);
  const double _t1 = (M_PI * M_CBRTPI);
  const double _t2 = POW_1_3(0.6e1)/_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = 0.013186090740740739*_t2;
#endif

  const double f = 1.5346398666666663*_hc0[0] - 0.0065930453703703694*_t2*(x * x) + (0.5e1 / 0.9e1)*_t2*(0.043662396000000027*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1 - 0.14554132000000009*t);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.080856288888888933*_t2;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 1.5346398666666663*_hc0[1] - _t3*x;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = 0;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = 0;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = 0;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 1.5346398666666663*_hc0[2] - _t3;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = 0;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = 0;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = 0;
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tm_fx_DME(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[5];
  tm_f0(p, x, _hc0);
  double _hc1[15];
  tm_R(p, x, t, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t2 = (0.7e1 / 0.9e1)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = 0.2e1/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t4 = pow(_hc0[0], -0.5e1);
  const double _t5 = _hc0[1]*_t4;
  const double _t6 = (0.28e2 / 0.9e1)*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = _hc0[2]*_t4;
  const double _t8 = (0.28e2 / 0.9e1)*_t7;
  const double _t9 = ((_hc0[1]) * (_hc0[1]));
  const double _t10 = pow(_hc0[0], -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _hc0[3]*_t4;
  const double _t12 = (0.28e2 / 0.9e1)*_t11;
  const double _t13 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t14 = pow(_hc0[0], -0.7e1);
  const double _t15 = _t13*_t14;
  const double _t16 = (0.280e3 / 0.3e1)*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t17 = _hc0[1]*_hc0[3];
  const double _t18 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t19 = ((_hc0[2]) * (_hc0[2]));
#endif

  const double f = _hc1[0]*_t2 + (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t2;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_hc0[1]*_t3 - _hc1[0]*_t6 + (0.7e1 / 0.9e1)*_hc1[5]*_t1;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = -_hc1[1]*_t6;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = 0;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = 0;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_hc0[2]*_t3 + (0.140e3 / 0.9e1)*_hc1[0]*_t10*_t9 - _hc1[0]*_t8 - 0.56e2 / 0.9e1*_hc1[5]*_t5 + (0.7e1 / 0.9e1)*_hc1[9]*_t1 + 0.6e1*_t1*_t9;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = (0.140e3 / 0.9e1)*_hc1[1]*_t10*_t9 - _hc1[1]*_t8;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = 0;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = (0.140e3 / 0.3e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t10 + 0.18e2*_hc0[1]*_hc0[2]*_t1 - _hc0[3]*_t3 - _hc1[0]*_t12 - _hc1[0]*_t16 + (0.7e1 / 0.9e1)*_hc1[12]*_t1 + (0.140e3 / 0.3e1)*_hc1[5]*_t10*_t9 - 0.28e2 / 0.3e1*_hc1[5]*_t7 - 0.28e2 / 0.3e1*_hc1[9]*_t5 - 0.24e2*_t13*_t4;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = (0.140e3 / 0.3e1)*_hc0[1]*_hc0[2]*_hc1[1]*_t10 - _hc1[1]*_t12 - _hc1[1]*_t16;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = (0.560e3 / 0.3e1)*_hc0[1]*_hc0[2]*_hc1[5]*_t10 - 0.560e3*_hc0[2]*_hc1[0]*_t14*_t9 - 0.28e2 / 0.9e1*_hc0[4]*_hc1[0]*_t4 - _hc0[4]*_t3 + (0.560e3 / 0.9e1)*_hc1[0]*_t10*_t17 + (0.140e3 / 0.3e1)*_hc1[0]*_t10*_t19 - 0.112e3 / 0.9e1*_hc1[12]*_t5 + _hc1[14]*_t2 - 0.112e3 / 0.9e1*_hc1[5]*_t11 - 0.1120e4 / 0.3e1*_hc1[5]*_t15 + (0.280e3 / 0.3e1)*_hc1[9]*_t10*_t9 - 0.56e2 / 0.3e1*_hc1[9]*_t7 + 0.24e2*_t1*_t17 + 0.18e2*_t1*_t19 + 0.120e3*_t10*_t18 - 0.144e3*_t7*_t9 + (0.1960e4 / 0.3e1)*_hc1[0]*_t18/pow(_hc0[0], 0.8e1);
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tm_qtilde(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[5];
  tm_p(p, x, _hc0);
  double _hc1[15];
  mgga_alpha(p, x, t, _hc1);

  const double f = (0.2e1 / 0.3e1)*_hc0[0] + (0.9e1 / 0.20e2)*_hc1[0] - 0.9e1 / 0.20e2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = (0.9e1 / 0.20e2)*_hc1[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.2e1 / 0.3e1)*_hc0[1] + (0.9e1 / 0.20e2)*_hc1[5];
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = 0;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = 0;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = 0;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.2e1 / 0.3e1)*_hc0[2] + (0.9e1 / 0.20e2)*_hc1[9];
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = 0;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = 0;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = 0;
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tm_tratio(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = (0.1e1 / (t));
  const double _t2 = (x * x);
  const double _t3 = (0.1e1 / 0.8e1)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = 1.0 > _t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / (t * t));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (0.1e1 / (t * t * t));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = (0.1e1 / (t * t * t * t));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / 0.4e1)*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = (0.1e1 / 0.4e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = (0.1e1 / 0.2e1)*_t7;
#endif

  const double f = my_piecewise3(_t5, _t4, 1.0);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = my_piecewise3(_t5, -_t3*_t6, 0);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = my_piecewise3(_t5, (0.1e1 / 0.4e1)*_t2*_t7, 0);
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = my_piecewise3(_t5, -0.3e1 / 0.4e1*_t2*_t8, 0);
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = my_piecewise3(_t5, 0.3e1*_t2/pow(t, 0.5e1), 0);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = my_piecewise3(_t5, _t9*x, 0);
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = my_piecewise3(_t5, -_t10*x, 0);
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = my_piecewise3(_t5, _t11*x, 0);
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = my_piecewise3(_t5, -0.3e1 / 0.2e1*_t8*x, 0);
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = my_piecewise3(_t5, _t9, 0);
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = my_piecewise3(_t5, -_t10, 0);
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = my_piecewise3(_t5, _t11, 0);
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = 0;
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tm_fx_SC(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[15];
  tm_qtilde(p, x, t, _hc0);
  double _hc1[5];
  tm_p(p, x, _hc1);
  double _hc2[15];
  tm_tratio(p, x, t, _hc2);
  const double _t1 = (0.50e2 / 0.729e3)*_hc1[0];
  const double _t2 = _t1 + 0.10e2 / 0.81e2;
  const double _t3 = 0.1e1 - _hc2[0];
  const double _t4 = _hc0[0]*_t3;
  const double _t5 = (0.292e3 / 0.405e3)*((_hc0[0]) * (_hc0[0])) + 0.10e2*_hc1[0]*_t2 - 0.146e3 / 0.135e3*_hc2[0]*_t4 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = pow(_t5, -0.9e1 / 0.10e2);
  const double _t7 = (0.292e3 / 0.2025e4)*_hc0[0];
  const double _t8 = (0.73e2 / 0.675e3)*_hc2[1];
  const double _t9 = _hc0[0]*_hc2[0];
  const double _t10 = _hc0[1]*_t3;
  const double _t11 = (0.73e2 / 0.675e3)*_hc2[0];
  const double _t12 = _hc0[1]*_t7 - _t10*_t11 - _t4*_t8 + _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _hc0[0]*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = (0.146e3 / 0.675e3)*_hc2[1];
  const double _t16 = _hc0[1]*_hc2[0];
  const double _t17 = ((_hc2[1]) * (_hc2[1]));
  const double _t18 = _hc0[0]*_t17;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = (0.73e2 / 0.675e3)*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc0[2]*_t3;
  const double _t21 = _hc0[2]*_t7 + _hc2[2]*_t14 - _hc2[2]*_t19 - _t10*_t15 - _t11*_t20 + (0.292e3 / 0.2025e4)*_t13 + _t15*_t16 + (0.146e3 / 0.675e3)*_t18;
  const double _t22 = (0.292e3 / 0.225e3)*_hc0[0];
  const double _t23 = (0.73e2 / 0.75e2)*_hc2[1];
  const double _t24 = (0.73e2 / 0.75e2)*_hc0[0]*_hc2[1]*_t3 + (0.73e2 / 0.75e2)*_hc0[1]*_hc2[0]*_t3 - _hc0[1]*_t22 - _t23*_t9;
  const double _t25 = pow(_t5, -0.19e2 / 0.10e2);
  const double _t26 = _t12*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _hc0[1]*_hc0[2];
  const double _t28 = (0.146e3 / 0.225e3)*_hc0[0];
  const double _t29 = _hc2[1]*_hc2[2];
  const double _t30 = (0.73e2 / 0.225e3)*_hc2[2];
  const double _t31 = (0.73e2 / 0.225e3)*_hc2[1];
  const double _t32 = _hc0[2]*_hc2[0];
  const double _t33 = _hc0[1]*_t17;
  const double _t34 = _hc0[3]*_t3;
  const double _t35 = _hc0[3]*_t7 + _hc2[3]*_t14 - _hc2[3]*_t19 - _t10*_t30 - _t11*_t34 + _t16*_t30 - _t20*_t31 + (0.292e3 / 0.675e3)*_t27 + _t28*_t29 + _t31*_t32 + (0.146e3 / 0.225e3)*_t33;
  const double _t36 = (0.146e3 / 0.75e2)*_hc2[1];
  const double _t37 = (0.73e2 / 0.75e2)*_hc0[0]*_hc2[2]*_t3 + (0.146e3 / 0.75e2)*_hc0[1]*_hc2[1]*_t3 + (0.73e2 / 0.75e2)*_hc0[2]*_hc2[0]*_t3 - _hc0[2]*_t22 - 0.73e2 / 0.75e2*_hc2[2]*_t9 - 0.292e3 / 0.225e3*_t13 - _t16*_t36 - 0.146e3 / 0.75e2*_t18;
  const double _t38 = _t24*_t25;
  const double _t39 = 0.2e1*_t38;
  const double _t40 = (0.5548e4 / 0.2025e4)*_hc0[0];
  const double _t41 = (0.1387e4 / 0.675e3)*_hc2[1];
  const double _t42 = (0.1387e4 / 0.675e3)*_hc0[0]*_hc2[1]*_t3 + (0.1387e4 / 0.675e3)*_hc0[1]*_hc2[0]*_t3 - _hc0[1]*_t40 - _t41*_t9;
  const double _t43 = pow(_t5, -0.29e2 / 0.10e2);
  const double _t44 = _t24*_t43;
  const double _t45 = _t12*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = (0.146e3 / 0.25e2)*_hc0[0];
  const double _t47 = (0.73e2 / 0.75e2)*_hc0[0]*_hc2[3]*_t3 + (0.73e2 / 0.25e2)*_hc0[1]*_hc2[2]*_t3 + (0.73e2 / 0.25e2)*_hc0[2]*_hc2[1]*_t3 + (0.73e2 / 0.75e2)*_hc0[3]*_hc2[0]*_t3 - _hc0[3]*_t22 - 0.73e2 / 0.25e2*_hc2[1]*_t32 - 0.73e2 / 0.25e2*_hc2[2]*_t16 - 0.73e2 / 0.75e2*_hc2[3]*_t9 - 0.292e3 / 0.75e2*_t27 - _t29*_t46 - 0.146e3 / 0.25e2*_t33;
  const double _t48 = 0.3e1*_t38;
  const double _t49 = _hc0[0]*_hc2[3];
  const double _t50 = (0.584e3 / 0.675e3)*_hc2[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = (0.292e3 / 0.675e3)*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = _hc2[3]*_t51;
  const double _t53 = (0.146e3 / 0.225e3)*_hc2[2];
  const double _t54 = (0.292e3 / 0.675e3)*_hc2[1];
  const double _t55 = (0.292e3 / 0.225e3)*_hc0[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t56 = _t11*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = 0.3e1*_t37;
  const double _t58 = (0.1387e4 / 0.675e3)*_hc0[0]*_hc2[2]*_t3 + (0.2774e4 / 0.675e3)*_hc0[1]*_hc2[1]*_t3 + (0.1387e4 / 0.675e3)*_hc0[2]*_hc2[0]*_t3 - _hc0[2]*_t40 - 0.2774e4 / 0.675e3*_hc2[1]*_t16 - 0.1387e4 / 0.675e3*_hc2[2]*_t9 - 0.5548e4 / 0.2025e4*_t13 - 0.2774e4 / 0.675e3*_t18;
  const double _t59 = _t42*_t44;
  const double _t60 = 0.3e1*_t59;
  const double _t61 = _t12*_t42;
  const double _t62 = 0.2e1*_t37;
  const double _t63 = pow(_t5, -0.39e2 / 0.10e2);
  const double _t64 = (0.8468e4 / 0.2025e4)*_hc0[0];
  const double _t65 = _t63*((0.2117e4 / 0.675e3)*_hc0[0]*_hc2[1]*_t3 + (0.2117e4 / 0.675e3)*_hc0[1]*_hc2[0]*_t3 - _hc0[1]*_t64 - 0.2117e4 / 0.675e3*_hc2[1]*_t9);
  const double _t66 = _t24*_t65;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t67 = _hc1[1]*_t2;
  const double _t68 = -_hc0[5]*_t56 + _hc0[5]*_t7 + _hc1[1]*_t1 + _hc2[5]*_t14 - _hc2[5]*_t19 + _t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = (0.292e3 / 0.2025e4)*_hc0[5];
  const double _t70 = _hc0[0]*_hc2[5];
  const double _t71 = _hc2[5]*_t11;
  const double _t72 = _hc0[5]*_t8;
  const double _t73 = (0.73e2 / 0.675e3)*_hc2[5];
  const double _t74 = _hc0[1]*_t69 + _hc0[1]*_t71 - _hc0[6]*_t56 + _hc0[6]*_t7 + _hc2[0]*_t72 + _hc2[6]*_t14 - _hc2[6]*_t19 - _t10*_t73 + _t15*_t70 - _t3*_t72;
  const double _t75 = _t25*_t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = _t44*_t68;
  const double _t77 = (0.584e3 / 0.2025e4)*_hc0[6];
  const double _t78 = (0.292e3 / 0.675e3)*_hc0[0];
  const double _t79 = _hc2[1]*_hc2[6];
  const double _t80 = (0.146e3 / 0.675e3)*_hc2[2];
  const double _t81 = (0.146e3 / 0.675e3)*_hc2[6];
  const double _t82 = _hc2[1]*_hc2[5];
  const double _t83 = _hc0[5]*_hc2[2];
  const double _t84 = _hc0[6]*_t15;
  const double _t85 = (0.146e3 / 0.675e3)*_t17;
  const double _t86 = (0.73e2 / 0.675e3)*_t3;
  const double _t87 = _hc0[1]*_t77 + _hc0[2]*_t69 + _hc0[2]*_t71 + _hc0[5]*_t85 - _hc0[7]*_t56 + _hc0[7]*_t7 + _hc2[0]*_t84 + _hc2[7]*_t14 - _hc2[7]*_t19 - _t10*_t81 + _t11*_t83 + _t16*_t81 - _t20*_t73 - _t3*_t84 + _t51*_t82 + _t70*_t80 + _t78*_t79 - _t83*_t86;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = _t25*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t89 = _t43*_t68;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = _t42*_t89;
  const double _t91 = _t42*_t68;
  const double _t92 = (0.292e3 / 0.675e3)*_hc0[6];
  const double _t93 = _hc2[6]*_t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t94 = (0.146e3 / 0.675e3)*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = (0.73e2 / 0.225e3)*_hc2[7];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = (0.292e3 / 0.225e3)*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t97 = _hc0[1]*_hc2[5];
  const double _t98 = (0.73e2 / 0.225e3)*_hc2[6];
  const double _t99 = (0.146e3 / 0.225e3)*_t82;
  const double _t100 = _hc0[5]*_hc2[3];
  const double _t101 = (0.146e3 / 0.225e3)*_hc0[5];
  const double _t102 = _hc0[6]*_t30;
  const double _t103 = _hc0[7]*_t31;
  const double _t104 = (0.146e3 / 0.225e3)*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t105 = ((_hc0[5]) * (_hc0[5]));
  const double _t106 = ((_hc1[1]) * (_hc1[1]));
  const double _t107 = _hc0[5]*_t94;
  const double _t108 = ((_hc2[5]) * (_hc2[5]));
  const double _t109 = (0.146e3 / 0.675e3)*_t108;
  const double _t110 = _hc1[2]*_t2;
  const double _t111 = _hc0[0]*_t109 - _hc0[9]*_t56 + _hc0[9]*_t7 + _hc1[2]*_t1 + _hc2[0]*_t107 + _hc2[9]*_t14 - _hc2[9]*_t19 + (0.292e3 / 0.2025e4)*_t105 + (0.100e3 / 0.729e3)*_t106 - _t107*_t3 + _t110;
  const double _t112 = (0.50e2 / 0.81e2)*_hc1[0];
  const double _t113 = (0.73e2 / 0.75e2)*_hc2[5];
  const double _t114 = (0.73e2 / 0.75e2)*_hc0[0]*_hc2[5]*_t3 + (0.73e2 / 0.75e2)*_hc0[5]*_hc2[0]*_t3 - _hc0[5]*_t22 - _hc1[1]*_t112 - _t113*_t9 - 0.9e1*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = _t111*_t25;
  const double _t116 = _hc0[5]*_hc2[0];
  const double _t117 = (0.73e2 / 0.75e2)*_hc0[0]*_hc2[6]*_t3 + (0.73e2 / 0.75e2)*_hc0[1]*_hc2[5]*_t3 + (0.73e2 / 0.75e2)*_hc0[5]*_hc2[1]*_t3 - _hc0[5]*_t96 + (0.73e2 / 0.75e2)*_hc0[6]*_hc2[0]*_t3 - _hc0[6]*_t22 - 0.73e2 / 0.75e2*_hc2[6]*_t9 - _t113*_t16 - _t116*_t23 - _t36*_t70;
  const double _t118 = _t114*_t25;
  const double _t119 = _t114*_t89;
  const double _t120 = (0.292e3 / 0.2025e4)*_hc0[9];
  const double _t121 = _hc0[0]*_hc2[9];
  const double _t122 = _hc2[5]*_t78;
  const double _t123 = _hc2[9]*_t11;
  const double _t124 = (0.292e3 / 0.675e3)*_hc0[5];
  const double _t125 = _hc0[6]*_t94;
  const double _t126 = _hc0[9]*_t8;
  const double _t127 = (0.73e2 / 0.675e3)*_hc2[9];
  const double _t128 = _hc0[5]*_t3;
  const double _t129 = _hc0[1]*_t109 + _hc0[1]*_t120 + _hc0[1]*_t123 - _hc0[10]*_t56 + _hc0[10]*_t7 + _hc0[5]*_t77 + _hc2[0]*_t125 + _hc2[0]*_t126 + _hc2[10]*_t14 - _hc2[10]*_t19 + _hc2[6]*_t122 - _t10*_t127 + _t116*_t81 + _t121*_t15 + _t124*_t82 - _t125*_t3 - _t126*_t3 - _t128*_t81;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t130 = 0.2e1*_t117;
  const double _t131 = _t43*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t132 = 0.2e1*_t114;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t133 = _t132*_t42;
  const double _t134 = (0.584e3 / 0.225e3)*_hc0[6];
  const double _t135 = (0.73e2 / 0.75e2)*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = (0.146e3 / 0.75e2)*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t137 = (0.146e3 / 0.675e3)*_hc2[10];
  const double _t138 = _hc2[1]*_hc2[9];
  const double _t139 = _hc0[10]*_t15;
  const double _t140 = (0.146e3 / 0.675e3)*_hc2[7];
  const double _t141 = _hc0[5]*_hc2[6];
  const double _t142 = _hc2[6]*_t92;
  const double _t143 = _hc0[6]*_hc2[5];
  const double _t144 = _hc0[7]*_t94;
  const double _t145 = _hc0[9]*_hc2[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t146 = _hc1[1]*_hc1[2];
  const double _t147 = _hc2[5]*_t28;
  const double _t148 = (0.73e2 / 0.225e3)*_hc2[9];
  const double _t149 = (0.73e2 / 0.225e3)*_hc0[9];
  const double _t150 = _hc2[0]*_hc2[5];
  const double _t151 = _hc0[5]*_t108;
  const double _t152 = _hc2[5]*_t3;
  const double _t153 = -_hc0[12]*_t56 + _hc0[12]*_t7 + _hc0[9]*_t124 + _hc2[9]*_t147 + _t116*_t148 - _t128*_t148 + (0.100e3 / 0.243e3)*_t146 + _t149*_t150 - _t149*_t152 + (0.146e3 / 0.225e3)*_t151;
  const double _t154 = (0.73e2 / 0.75e2)*_hc2[9];
  const double _t155 = (0.146e3 / 0.75e2)*_t108;
  const double _t156 = (0.73e2 / 0.75e2)*_hc0[0]*_hc2[9]*_t3 - _hc0[0]*_t155 + (0.146e3 / 0.75e2)*_hc0[5]*_hc2[5]*_t3 + (0.73e2 / 0.75e2)*_hc0[9]*_hc2[0]*_t3 - _hc0[9]*_t22 - _hc1[2]*_t112 - 0.292e3 / 0.225e3*_t105 - 0.100e3 / 0.81e2*_t106 - 0.9e1*_t110 - _t136*_t150 - _t154*_t9;
  const double _t157 = (0.950e3 / 0.729e3)*_hc1[0];
  const double _t158 = (0.1387e4 / 0.675e3)*_hc2[5];
  const double _t159 = (0.1387e4 / 0.675e3)*_hc0[0]*_hc2[5]*_t3 + (0.1387e4 / 0.675e3)*_hc0[5]*_hc2[0]*_t3 - _hc0[5]*_t40 - _hc1[1]*_t157 - _t158*_t9 - 0.19e2*_t67;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t160 = (0.146e3 / 0.225e3)*_hc2[9];
  const double _t161 = (0.73e2 / 0.225e3)*_hc0[10];
  const double _t162 = _hc0[12]*_t8;
  const double _t163 = (0.73e2 / 0.225e3)*_hc2[10];
  const double _t164 = _hc0[6]*_t148;
  const double _t165 = _hc0[9]*_t98;
  const double _t166 = _t111*_t43;
  const double _t167 = _t159*_t89;
  const double _t168 = (0.2774e4 / 0.675e3)*_hc0[0];
  const double _t169 = _t114*_t159;
  const double _t170 = _t169*_t68;
  const double _t171 = (0.292e3 / 0.75e2)*_hc0[5];
  const double _t172 = (0.292e3 / 0.675e3)*_hc0[12];
  const double _t173 = _hc2[5]*_hc2[9];
  const double _t174 = _hc0[9]*_t160;
#endif

  const double f = pow(_t5, 0.1e1 / 0.10e2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t12*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t21*_t6 + _t24*_t26;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t21*_t39 + _t26*_t37 + _t35*_t6 + _t42*_t45;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t21*_t25*_t57 + _t21*_t60 + _t26*_t47 + _t35*_t48 + _t43*_t61*_t62 + _t45*_t58 + _t6*((0.1168e4 / 0.2025e4)*_hc0[1]*_hc0[3] + (0.584e3 / 0.225e3)*_hc0[1]*_t29 + (0.292e3 / 0.675e3)*((_hc0[2]) * (_hc0[2])) + _hc0[3]*_hc2[0]*_t54 - _hc0[4]*_t56 + _hc0[4]*_t7 + _hc2[0]*_t52 + ((_hc2[2]) * (_hc2[2]))*_t28 + _hc2[4]*_t14 - _hc2[4]*_t19 + _t17*_t55 - _t20*_t53 - _t3*_t52 + _t32*_t53 - _t34*_t54 + _t49*_t50) + _t61*_t66;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t6*_t68;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _t24*_t75 + _t6*_t74;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _t37*_t75 + _t39*_t74 + _t42*_t76 + _t6*_t87;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _t47*_t75 + _t48*_t87 + _t57*_t88 + _t58*_t76 + _t6*(_hc0[2]*_t92 + _hc0[2]*_t99 + _hc0[3]*_t69 + _hc0[3]*_t71 + _hc0[7]*_t51 - _hc0[8]*_t56 + _hc0[8]*_t7 + _hc2[0]*_t102 + _hc2[0]*_t103 + _hc2[1]*_hc2[7]*_t28 + _hc2[2]*_t93 + _hc2[8]*_t14 - _hc2[8]*_t19 - _t10*_t95 + _t100*_t11 - _t100*_t86 + _t101*_t29 - _t102*_t3 - _t103*_t3 + _t104*_t17 + _t16*_t95 - _t20*_t98 + _t32*_t98 - _t34*_t73 + _t49*_t94 + _t53*_t97 + _t79*_t96) + _t60*_t74 + _t62*_t90 + _t66*_t91;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t111*_t6 + _t114*_t75;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _t115*_t24 + _t117*_t75 + _t118*_t74 + _t119*_t42 + _t129*_t6;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _t111*_t59 + _t114*_t65*_t91 + _t115*_t37 + _t118*_t87 + _t119*_t58 + _t129*_t39 + _t130*_t88 + _t130*_t90 + _t131*_t133 + _t6*((0.584e3 / 0.2025e4)*_hc0[1]*_hc0[10] - _hc0[11]*_t56 + _hc0[11]*_t7 + _hc0[2]*_t109 + _hc0[2]*_t120 + _hc0[2]*_t123 + (0.584e3 / 0.2025e4)*_hc0[5]*_hc0[7] + (0.584e3 / 0.2025e4)*((_hc0[6]) * (_hc0[6])) + _hc0[9]*_t85 + _hc2[0]*_t139 + _hc2[0]*_t142 + _hc2[0]*_t144 + _hc2[1]*_hc2[10]*_t78 + _hc2[11]*_t14 - _hc2[11]*_t19 + _hc2[2]*_hc2[5]*_t124 + ((_hc2[6]) * (_hc2[6]))*_t78 + (0.584e3 / 0.675e3)*_hc2[6]*_t97 + _hc2[7]*_t122 - _t10*_t137 + _t11*_t145 + _t116*_t140 + _t121*_t80 - _t127*_t20 - _t128*_t140 + _t137*_t16 + _t138*_t51 - _t139*_t3 + _t141*_t50 - _t142*_t3 + _t143*_t50 - _t144*_t3 - _t145*_t86) + _t75*((0.73e2 / 0.75e2)*_hc0[0]*_hc2[7]*_t3 - 0.292e3 / 0.75e2*_hc0[0]*_t79 + (0.146e3 / 0.75e2)*_hc0[1]*_hc2[6]*_t3 - _hc0[1]*_t134 - 0.292e3 / 0.75e2*_hc0[1]*_t82 - _hc0[2]*_hc2[5]*_t135 + (0.73e2 / 0.75e2)*_hc0[2]*_hc2[5]*_t3 + (0.73e2 / 0.75e2)*_hc0[5]*_hc2[2]*_t3 - _hc0[5]*_t55 - _hc0[6]*_hc2[0]*_t36 + (0.146e3 / 0.75e2)*_hc0[6]*_hc2[1]*_t3 + (0.73e2 / 0.75e2)*_hc0[7]*_hc2[0]*_t3 - _hc0[7]*_t22 - 0.146e3 / 0.75e2*_hc2[2]*_t70 - 0.146e3 / 0.75e2*_hc2[6]*_t16 - 0.73e2 / 0.75e2*_hc2[7]*_t9 - _t135*_t83 - _t136*_t17);
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _t115*_t132 + _t119*_t159 + _t153*_t6 + _t156*_t75;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _t115*_t130 + _t117*_t167 + 0.2e1*_t118*_t129 + _t119*((0.1387e4 / 0.675e3)*_hc0[0]*_hc2[6]*_t3 - 0.5548e4 / 0.2025e4*_hc0[1]*_hc0[5] + (0.1387e4 / 0.675e3)*_hc0[1]*_hc2[5]*_t3 + (0.1387e4 / 0.675e3)*_hc0[5]*_hc2[1]*_t3 + (0.1387e4 / 0.675e3)*_hc0[6]*_hc2[0]*_t3 - _hc0[6]*_t40 - 0.1387e4 / 0.675e3*_hc2[6]*_t9 - _t116*_t41 - _t158*_t16 - _t168*_t82) + _t131*_t169 + _t133*_t166 + _t153*_t38 + _t156*_t88 + _t156*_t90 + _t170*_t65 + _t6*((0.292e3 / 0.2025e4)*_hc0[1]*_hc0[12] + _hc0[10]*_t124 - _hc0[13]*_t56 + _hc0[13]*_t7 + _hc0[9]*_t92 + _hc0[9]*_t99 + _hc2[0]*_t162 + _hc2[0]*_t164 + _hc2[0]*_t165 + _hc2[10]*_t147 + (0.292e3 / 0.225e3)*_hc2[5]*_t141 + _hc2[9]*_t93 + _t101*_t138 + _t104*_t108 + _t116*_t163 - _t128*_t163 + _t150*_t161 - _t152*_t161 + _t160*_t97 - _t162*_t3 - _t164*_t3 - _t165*_t3) + _t75*((0.73e2 / 0.75e2)*_hc0[0]*_hc2[10]*_t3 + (0.73e2 / 0.75e2)*_hc0[1]*_hc2[9]*_t3 - _hc0[1]*_t155 + (0.73e2 / 0.75e2)*_hc0[10]*_hc2[0]*_t3 - _hc0[10]*_t22 + (0.146e3 / 0.75e2)*_hc0[5]*_hc2[6]*_t3 - _hc0[5]*_t134 + (0.146e3 / 0.75e2)*_hc0[6]*_hc2[5]*_t3 - _hc0[9]*_hc2[0]*_t23 + (0.73e2 / 0.75e2)*_hc0[9]*_hc2[1]*_t3 - _hc0[9]*_t96 - _hc2[0]*_hc2[6]*_t136 - 0.146e3 / 0.75e2*_hc2[0]*_t143 - 0.73e2 / 0.75e2*_hc2[10]*_t9 - 0.292e3 / 0.75e2*_hc2[6]*_t70 - _t121*_t36 - _t154*_t16 - _t171*_t82);
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = 0.3e1*_t115*_t156 + 0.3e1*_t118*_t153 + _t119*((0.1387e4 / 0.675e3)*_hc0[0]*_hc2[9]*_t3 + (0.2774e4 / 0.675e3)*_hc0[5]*_hc2[5]*_t3 + (0.1387e4 / 0.675e3)*_hc0[9]*_hc2[0]*_t3 - _hc0[9]*_t40 - _hc1[2]*_t157 - 0.2774e4 / 0.675e3*_hc2[5]*_t116 - 0.1387e4 / 0.675e3*_hc2[9]*_t9 - 0.5548e4 / 0.2025e4*_t105 - 0.1900e4 / 0.729e3*_t106 - _t108*_t168 - 0.19e2*_t110) + 0.2e1*_t156*_t167 + 0.3e1*_t166*_t169 + _t170*_t63*((0.2117e4 / 0.675e3)*_hc0[0]*_hc2[5]*_t3 + (0.2117e4 / 0.675e3)*_hc0[5]*_hc2[0]*_t3 - _hc0[5]*_t64 - 0.1450e4 / 0.729e3*_hc1[0]*_hc1[1] - 0.2117e4 / 0.675e3*_hc2[5]*_t9 - 0.29e2*_t67) + _t6*((0.1168e4 / 0.2025e4)*_hc0[12]*_hc0[5] - _hc0[14]*_t56 + _hc0[14]*_t7 + (0.584e3 / 0.225e3)*_hc0[5]*_t173 + (0.292e3 / 0.675e3)*((_hc0[9]) * (_hc0[9])) + (0.292e3 / 0.225e3)*_hc0[9]*_t108 + (0.100e3 / 0.243e3)*((_hc1[2]) * (_hc1[2])) + _hc2[0]*_t174 + ((_hc2[9]) * (_hc2[9]))*_t28 + _t150*_t172 - _t152*_t172 - _t174*_t3) + _t75*((0.73e2 / 0.75e2)*_hc0[12]*_hc2[0]*_t3 - _hc0[12]*_t22 + (0.73e2 / 0.25e2)*_hc0[5]*_hc2[9]*_t3 + (0.73e2 / 0.25e2)*_hc0[9]*_hc2[5]*_t3 - 0.73e2 / 0.25e2*_hc0[9]*_t150 - _hc0[9]*_t171 - 0.73e2 / 0.25e2*_hc2[9]*_t116 - 0.100e3 / 0.27e2*_t146 - 0.146e3 / 0.25e2*_t151 - _t173*_t46);
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tm_w(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[15];
  tm_tratio(p, x, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = ((_hc0[0]) * (_hc0[0]));
  const double _t5 = 0.3e1*_t1 + _t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = 0.2e1*_hc0[0];
  const double _t7 = 0.9e1*_t4;
  const double _t8 = _hc0[1]*_t6 + _hc0[1]*_t7;
  const double _t9 = 0.6e1*_hc0[1];
  const double _t10 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t11 = _t10*_t5;
  const double _t12 = _t11*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = ((_hc0[1]) * (_hc0[1]));
  const double _t14 = _t11*_t13;
  const double _t15 = 0.12e2*_hc0[0];
  const double _t16 = 0.6e1*_t12;
  const double _t17 = 0.12e2*_hc0[1];
  const double _t18 = _t10*_t8;
  const double _t19 = _t18*_t4;
  const double _t20 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t21 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t22 = 0.18e2*_t13;
  const double _t23 = _hc0[0]*_t22 + _hc0[2]*_t6 + _hc0[2]*_t7 + 0.2e1*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t25 = _t10*_t24;
  const double _t26 = 0.12e2*_t25;
  const double _t27 = 0.36e2*_hc0[0];
  const double _t28 = _t11*_t27;
  const double _t29 = _hc0[1]*_hc0[2];
  const double _t30 = _t13*_t27;
  const double _t31 = 0.18e2*_hc0[2];
  const double _t32 = pow(_t2, -0.5e1);
  const double _t33 = _t32*_t5;
  const double _t34 = pow(_hc0[0], 0.6e1);
  const double _t35 = _t24*_t34;
  const double _t36 = 0.648e3*_t35;
  const double _t37 = 0.54e2*_hc0[0];
  const double _t38 = _hc0[1]*_t37;
  const double _t39 = _hc0[2]*_t38 + _hc0[2]*_t9 + _hc0[3]*_t6 + _hc0[3]*_t7 + 0.18e2*_t24;
  const double _t40 = _t10*_t23;
  const double _t41 = _hc0[1]*_t4;
  const double _t42 = 0.18e2*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t43 = _hc0[1]*_hc0[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _hc0[0]*_t11;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = ((_hc0[2]) * (_hc0[2]));
  const double _t46 = _hc0[2]*_t13;
  const double _t47 = 0.72e2*_t11;
  const double _t48 = 0.48e2*_t8;
  const double _t49 = 0.144e3*_hc0[0];
  const double _t50 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t51 = 0.7776e4*pow(_hc0[0], 0.5e1)*_t33;
  const double _t52 = pow(_hc0[0], 0.8e1);
  const double _t53 = pow(_t2, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = _t33*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t55 = 0.3888e4*_t54;
  const double _t56 = _t32*_t8;
  const double _t57 = 0.72e2*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _hc0[2]*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = _t10*_t39;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t60 = _hc0[5]*_t6 + _hc0[5]*_t7;
  const double _t61 = 0.6e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = _hc0[1]*_hc0[5];
  const double _t63 = _t11*_t15;
  const double _t64 = 0.6e1*_hc0[6];
  const double _t65 = _t10*_t60;
  const double _t66 = _t4*_t65;
  const double _t67 = 0.2e1*_hc0[5];
  const double _t68 = 0.18e2*_hc0[0];
  const double _t69 = _hc0[1]*_t67 + _hc0[6]*_t6 + _hc0[6]*_t7 + _t62*_t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = 0.24e2*_t44;
  const double _t71 = _hc0[1]*_hc0[6];
  const double _t72 = _hc0[2]*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = 0.12e2*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = 0.24e2*_t18;
  const double _t75 = _hc0[0]*_t62;
  const double _t76 = _t13*_t65;
  const double _t77 = 0.6e1*_t58;
  const double _t78 = 0.12e2*_hc0[6];
  const double _t79 = _hc0[5]*_t13;
  const double _t80 = 0.648e3*_t54;
  const double _t81 = _t10*_t69;
  const double _t82 = _t4*_t81;
  const double _t83 = _t4*_t40;
  const double _t84 = 0.4e1*_hc0[6];
  const double _t85 = _hc0[6]*_t27;
  const double _t86 = _hc0[5]*_t68;
  const double _t87 = _hc0[1]*_t84 + _hc0[1]*_t85 + _hc0[2]*_t67 + _hc0[2]*_t86 + _hc0[5]*_t22 + _hc0[7]*_t6 + _hc0[7]*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = _hc0[2]*_t11;
  const double _t89 = 0.36e2*_hc0[6];
  const double _t90 = _t27*_t65;
  const double _t91 = _t18*_t27;
  const double _t92 = 0.1944e4*_t54;
  const double _t93 = _t32*_t60;
  const double _t94 = _t34*_t56;
  const double _t95 = _t27*_t62;
  const double _t96 = 0.18e2*_hc0[6];
  const double _t97 = _t10*_t87;
  const double _t98 = _hc0[6]*_t37;
  const double _t99 = 0.54e2*_t62;
  const double _t100 = 0.54e2*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t101 = ((_hc0[5]) * (_hc0[5]));
  const double _t102 = _t101*_t15;
  const double _t103 = 0.18e2*_t101;
  const double _t104 = _hc0[0]*_t103 + _hc0[9]*_t6 + _hc0[9]*_t7 + 0.2e1*_t101;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _hc0[1]*_hc0[9];
  const double _t106 = _hc0[5]*_hc0[6];
  const double _t107 = _t101*_t11;
  const double _t108 = 0.6e1*_hc0[9];
  const double _t109 = _hc0[1]*_t101;
  const double _t110 = _t10*_t104;
  const double _t111 = _t110*_t4;
  const double _t112 = 0.2e1*_hc0[9];
  const double _t113 = _hc0[9]*_t68;
  const double _t114 = _hc0[1]*_t103 + _hc0[1]*_t112 + _hc0[1]*_t113 + _hc0[10]*_t6 + _hc0[10]*_t7 + _hc0[5]*_t84 + _hc0[5]*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t115 = _hc0[1]*_hc0[10];
  const double _t116 = _hc0[5]*_hc0[7];
  const double _t117 = _hc0[6]*_t62;
  const double _t118 = ((_hc0[6]) * (_hc0[6]));
  const double _t119 = 0.48e2*_t60;
  const double _t120 = _hc0[0]*_t10;
  const double _t121 = 0.24e2*_hc0[5];
  const double _t122 = _t34*_t93;
  const double _t123 = _t10*_t4;
  const double _t124 = _t114*_t123;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t125 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t126 = _t10*_t125;
  const double _t127 = 0.12e2*_t126;
  const double _t128 = _hc0[5]*_hc0[9];
  const double _t129 = _hc0[5]*_t37;
  const double _t130 = _hc0[9]*_t129 + _hc0[9]*_t61 + 0.18e2*_t125;
  const double _t131 = _t101*_t27;
  const double _t132 = 0.18e2*_t66;
  const double _t133 = _t125*_t34;
  const double _t134 = 0.648e3*_t133;
  const double _t135 = 0.18e2*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t136 = 0.36e2*_hc0[9];
  const double _t137 = _t123*_t130;
  const double _t138 = ((_hc0[9]) * (_hc0[9]));
  const double _t139 = _hc0[9]*_t101;
  const double _t140 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif

  const double f = _t3*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t12*_t9 + _t3*_t8;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_hc0[2]*_t16 + 0.54e2*_t13*_t20*_t21*_t5 - _t14*_t15 - _t17*_t19 + _t23*_t3;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.162e3*_hc0[1]*_hc0[2]*_t20*_t21*_t5 - _hc0[3]*_t16 + 0.324e3*_t1*_t21*_t24*_t5 + 0.162e3*_t13*_t20*_t21*_t8 - _t18*_t30 - _t19*_t31 - _t26*_t5 - _t28*_t29 + _t3*_t39 - _t33*_t36 - _t40*_t42;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.648e3*_hc0[1]*_hc0[2]*_t20*_t21*_t8 + 0.216e3*_hc0[1]*_hc0[3]*_t20*_t21*_t5 + 0.1944e4*_hc0[2]*_t1*_t13*_t21*_t5 - 0.24e2*_hc0[3]*_t19 - _hc0[4]*_t16 + 0.1296e4*_t1*_t21*_t24*_t8 + 0.324e3*_t13*_t20*_t21*_t23 - _t13*_t40*_t57 - _t18*_t29*_t49 + 0.162e3*_t20*_t21*_t45*_t5 + 0.1080e4*_t21*_t4*_t5*_t50 - _t25*_t48 - _t28*_t45 + _t3*(_hc0[4]*_t6 + _hc0[4]*_t7 + _t37*_t45 + _t43*_t57 + 0.8e1*_t43 + 0.6e1*_t45 + 0.108e3*_t46) - 0.2592e4*_t35*_t56 - 0.36e2*_t40*_t58 - 0.24e2*_t41*_t59 - 0.48e2*_t43*_t44 - _t46*_t47 - _t46*_t55 + 0.9720e4*_t5*_t50*_t52*_t53 - _t50*_t51;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_t12*_t61 + _t3*_t60;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = 0.54e2*_hc0[1]*_hc0[5]*_t20*_t21*_t5 - _t12*_t64 - _t19*_t61 + _t3*_t69 - _t62*_t63 - _t66*_t9;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = 0.108e3*_hc0[1]*_hc0[5]*_t20*_t21*_t8 + 0.108e3*_hc0[1]*_hc0[6]*_t20*_t21*_t5 + 0.54e2*_hc0[2]*_hc0[5]*_t20*_t21*_t5 + 0.324e3*_hc0[5]*_t1*_t13*_t21*_t5 - _hc0[7]*_t16 + 0.54e2*_t13*_t20*_t21*_t60 - _t14*_t73 - _t15*_t76 - _t17*_t82 - _t19*_t78 + _t3*_t87 - _t61*_t83 - _t63*_t72 - _t65*_t77 - _t70*_t71 - _t74*_t75 - _t79*_t80;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = 0.972e3*_hc0[1]*_hc0[2]*_hc0[5]*_t1*_t21*_t5 + 0.162e3*_hc0[1]*_hc0[2]*_t20*_t21*_t60 + 0.162e3*_hc0[1]*_hc0[5]*_t20*_t21*_t23 + 0.324e3*_hc0[1]*_hc0[6]*_t20*_t21*_t8 + 0.162e3*_hc0[1]*_hc0[7]*_t20*_t21*_t5 - _hc0[1]*_hc0[7]*_t28 + 0.162e3*_hc0[2]*_hc0[5]*_t20*_t21*_t8 + 0.162e3*_hc0[2]*_hc0[6]*_t20*_t21*_t5 - _hc0[2]*_t62*_t92 + 0.54e2*_hc0[3]*_hc0[5]*_t20*_t21*_t5 - _hc0[3]*_hc0[5]*_t63 - 0.6e1*_hc0[3]*_t66 + 0.972e3*_hc0[5]*_t1*_t13*_t21*_t8 + 0.1080e4*_hc0[5]*_t21*_t24*_t4*_t5 + 0.9720e4*_hc0[5]*_t24*_t5*_t52*_t53 - _hc0[5]*_t24*_t51 + 0.972e3*_hc0[6]*_t1*_t13*_t21*_t5 - _hc0[6]*_t13*_t92 - 0.18e2*_hc0[7]*_t19 - _hc0[8]*_t16 + 0.324e3*_t1*_t21*_t24*_t60 + 0.162e3*_t13*_t20*_t21*_t69 - _t14*_t89 - _t18*_t57*_t71 - 0.36e2*_t18*_t79 - _t26*_t60 - _t29*_t90 + _t3*(_hc0[2]*_t64 + _hc0[2]*_t98 + _hc0[2]*_t99 + _hc0[3]*_t67 + _hc0[3]*_t86 + _hc0[7]*_t38 + _hc0[7]*_t9 + _hc0[8]*_t6 + _hc0[8]*_t7 + _t100*_t13) - _t30*_t81 - _t31*_t82 - _t36*_t93 - _t4*_t59*_t61 - _t40*_t95 - _t42*_t97 - 0.36e2*_t62*_t88 - _t72*_t91 - 0.1944e4*_t79*_t94 - _t83*_t96 - _t85*_t88;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_hc0[9]*_t16 + 0.54e2*_t101*_t20*_t21*_t5 - _t102*_t11 + _t104*_t3 - _t66*_t73;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = 0.108e3*_hc0[1]*_hc0[5]*_t20*_t21*_t60 + 0.54e2*_hc0[1]*_hc0[9]*_t20*_t21*_t5 + 0.324e3*_hc0[1]*_t1*_t101*_t21*_t5 - _hc0[10]*_t16 + 0.108e3*_hc0[5]*_hc0[6]*_t20*_t21*_t5 + 0.54e2*_t101*_t20*_t21*_t8 - _t102*_t18 - _t105*_t63 - _t106*_t70 - _t107*_t17 - _t108*_t19 - _t109*_t80 - _t111*_t9 + _t114*_t3 - 0.24e2*_t65*_t75 - _t66*_t78 - _t73*_t82;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = -_hc0[0]*_hc0[2]*_t121*_t65 - _hc0[0]*_t105*_t74 + 0.108e3*_hc0[1]*_hc0[10]*_t20*_t21*_t5 + 0.1296e4*_hc0[1]*_hc0[5]*_hc0[6]*_t1*_t21*_t5 + 0.216e3*_hc0[1]*_hc0[5]*_t20*_t21*_t69 + 0.216e3*_hc0[1]*_hc0[6]*_t20*_t21*_t60 + 0.108e3*_hc0[1]*_hc0[9]*_t20*_t21*_t8 + 0.648e3*_hc0[1]*_t1*_t101*_t21*_t8 - 0.12e2*_hc0[10]*_t19 - _hc0[11]*_t16 + 0.108e3*_hc0[2]*_hc0[5]*_t20*_t21*_t60 + 0.54e2*_hc0[2]*_hc0[9]*_t20*_t21*_t5 - _hc0[2]*_hc0[9]*_t63 + 0.324e3*_hc0[2]*_t1*_t101*_t21*_t5 - _hc0[2]*_t101*_t80 - 0.12e2*_hc0[2]*_t107 + 0.216e3*_hc0[5]*_hc0[6]*_t20*_t21*_t8 + 0.108e3*_hc0[5]*_hc0[7]*_t20*_t21*_t5 + 0.648e3*_hc0[5]*_t1*_t13*_t21*_t60 - 0.24e2*_hc0[6]*_t82 - 0.12e2*_hc0[7]*_t66 + 0.324e3*_hc0[9]*_t1*_t13*_t21*_t5 - _hc0[9]*_t13*_t80 - 0.12e2*_hc0[9]*_t14 + 0.1080e4*_t101*_t13*_t21*_t4*_t5 + 0.9720e4*_t101*_t13*_t5*_t52*_t53 - _t101*_t13*_t51 + 0.54e2*_t101*_t20*_t21*_t23 - _t102*_t40 + 0.54e2*_t104*_t13*_t20*_t21 - _t106*_t120*_t48 - _t108*_t83 - _t109*_t74 - 0.1296e4*_t109*_t94 - 0.48e2*_t11*_t117 - _t110*_t13*_t15 - _t110*_t77 - _t115*_t70 - _t116*_t70 - 0.2592e4*_t117*_t54 + 0.108e3*_t118*_t20*_t21*_t5 - _t118*_t70 - _t119*_t120*_t71 - _t121*_t76 - 0.1296e4*_t122*_t79 - _t124*_t17 + _t3*(_hc0[11]*_t6 + _hc0[11]*_t7 + _hc0[2]*_t103 + _hc0[2]*_t112 + _hc0[2]*_t113 + _hc0[9]*_t22 + _t115*_t27 + 0.4e1*_t115 + _t116*_t27 + 0.4e1*_t116 + 0.72e2*_t117 + _t118*_t27 + 0.4e1*_t118) - _t4*_t73*_t97 - 0.48e2*_t75*_t81;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0.162e3*_hc0[5]*_hc0[9]*_t20*_t21*_t5 - _hc0[9]*_t132 + 0.324e3*_t1*_t125*_t21*_t5 + 0.162e3*_t101*_t20*_t21*_t60 - _t111*_t135 - _t127*_t5 - _t128*_t28 + _t130*_t3 - _t131*_t65 - _t134*_t33;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0.972e3*_hc0[1]*_hc0[5]*_hc0[9]*_t1*_t21*_t5 + 0.162e3*_hc0[1]*_hc0[5]*_t104*_t20*_t21 + 0.162e3*_hc0[1]*_hc0[9]*_t20*_t21*_t60 + 0.972e3*_hc0[1]*_t1*_t101*_t21*_t60 + 0.1080e4*_hc0[1]*_t125*_t21*_t4*_t5 + 0.9720e4*_hc0[1]*_t125*_t5*_t52*_t53 - _hc0[1]*_t125*_t51 + 0.162e3*_hc0[10]*_hc0[5]*_t20*_t21*_t5 - _hc0[10]*_hc0[5]*_t28 - _hc0[10]*_t132 + 0.324e3*_hc0[5]*_hc0[6]*_t20*_t21*_t60 + 0.162e3*_hc0[5]*_hc0[9]*_t20*_t21*_t8 + 0.162e3*_hc0[6]*_hc0[9]*_t20*_t21*_t5 + 0.972e3*_hc0[6]*_t1*_t101*_t21*_t5 - _hc0[6]*_t101*_t92 - _hc0[9]*_t11*_t85 - _hc0[9]*_t62*_t92 - 0.18e2*_hc0[9]*_t82 + 0.324e3*_t1*_t125*_t21*_t8 + 0.162e3*_t101*_t20*_t21*_t69 - _t105*_t90 - _t106*_t57*_t65 - _t107*_t89 - 0.1944e4*_t109*_t122 - 0.36e2*_t109*_t65 - _t11*_t136*_t62 - _t110*_t95 - _t111*_t96 - _t124*_t135 - _t127*_t8 - _t128*_t91 - _t131*_t81 - _t134*_t56 - _t137*_t9 + _t3*(_hc0[10]*_t129 + _hc0[10]*_t61 + _hc0[9]*_t64 + _hc0[9]*_t98 + _hc0[9]*_t99 + _t100*_t101);
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = 0.648e3*_hc0[5]*_hc0[9]*_t20*_t21*_t60 + 0.1944e4*_hc0[9]*_t1*_t101*_t21*_t5 + 0.1296e4*_t1*_t125*_t21*_t60 + 0.324e3*_t101*_t104*_t20*_t21 - _t101*_t110*_t57 - _t111*_t136 - _t119*_t126 - _t121*_t137 - _t128*_t49*_t65 - 0.2592e4*_t133*_t93 + 0.162e3*_t138*_t20*_t21*_t5 - _t138*_t28 - _t139*_t47 - _t139*_t55 + 0.1080e4*_t140*_t21*_t4*_t5 + 0.9720e4*_t140*_t5*_t52*_t53 - _t140*_t51 + _t3*(_t138*_t37 + 0.6e1*_t138 + 0.108e3*_t139);
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tm_one_minus_w(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[15];
  tm_tratio(p, x, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = pow(_hc0[0], 0.5e1);
  const double _t4 = _hc0[0] - _t1 - _t2 - _t3 + 0.1e1;
  const double _t5 = _t1 + 0.1e1;
  const double _t6 = (0.1e1 / (_t5 * _t5));
  const double _t7 = 0.1e1 - _hc0[0];
  const double _t8 = _t6*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _t4*_t6;
  const double _t10 = ((_hc0[0]) * (_hc0[0]));
  const double _t11 = 0.3e1*_t10;
  const double _t12 = 0.4e1*_t1;
  const double _t13 = 0.5e1*_t2;
  const double _t14 = -_hc0[1]*_t11 - _hc0[1]*_t12 - _hc0[1]*_t13 + _hc0[1];
  const double _t15 = _hc0[1]*_t10;
  const double _t16 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t17 = _t16*_t4;
  const double _t18 = _t17*_t7;
  const double _t19 = 0.6e1*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc0[1]*_t6;
  const double _t21 = 0.2e1*_t20;
  const double _t22 = ((_hc0[1]) * (_hc0[1]));
  const double _t23 = 0.12e2*_hc0[0];
  const double _t24 = _t22*_t23;
  const double _t25 = _hc0[2]*_t10;
  const double _t26 = _t14*_t16;
  const double _t27 = _t26*_t7;
  const double _t28 = 0.12e2*_t10;
  const double _t29 = _hc0[1]*_t28;
  const double _t30 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t31 = 0.6e1*_t22;
  const double _t32 = 0.20e2*_t1;
  const double _t33 = -_hc0[0]*_t31 - _hc0[2]*_t11 - _hc0[2]*_t12 - _hc0[2]*_t13 + _hc0[2] - _t22*_t28 - _t22*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _hc0[2]*_t6;
  const double _t35 = 0.3e1*_t34;
  const double _t36 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t37 = _t30*_t4;
  const double _t38 = _t2*_t36;
  const double _t39 = 0.162e3*_t38;
  const double _t40 = 0.12e2*_t7;
  const double _t41 = 0.36e2*_hc0[2];
  const double _t42 = _hc0[0]*_t41;
  const double _t43 = _hc0[1]*_t42;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t44 = _t10*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = 0.36e2*_hc0[0];
  const double _t46 = 0.18e2*_t25;
  const double _t47 = _t36*_t7;
  const double _t48 = pow(_hc0[0], 0.6e1);
  const double _t49 = pow(_t5, -0.5e1);
  const double _t50 = _t48*_t49;
  const double _t51 = 0.648e3*_t50;
  const double _t52 = _t4*_t51;
  const double _t53 = 0.3e1*_t20;
  const double _t54 = _t16*_t33;
  const double _t55 = _t54*_t7;
  const double _t56 = 0.18e2*_t15;
  const double _t57 = 0.18e2*_hc0[0];
  const double _t58 = _hc0[1]*_hc0[2];
  const double _t59 = 0.24e2*_t36;
  const double _t60 = 0.60e2*_t1;
  const double _t61 = 0.60e2*_t10;
  const double _t62 = -_hc0[0]*_t59 - _hc0[3]*_t11 - _hc0[3]*_t12 - _hc0[3]*_t13 + _hc0[3] - _t15*_t41 - _t36*_t61 - 0.6e1*_t36 - _t57*_t58 - _t58*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t63 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _t14*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = ((_hc0[2]) * (_hc0[2]));
  const double _t66 = _t1*_t37;
  const double _t67 = 0.1296e4*_t66;
  const double _t68 = _hc0[2]*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = _t2*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t70 = 0.972e3*_t69;
  const double _t71 = _t14*_t30;
  const double _t72 = _hc0[1]*_hc0[3];
  const double _t73 = 0.48e2*_t17;
  const double _t74 = _t7*_t73;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = _t18*_t45;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = 0.72e2*_t18;
  const double _t77 = 0.48e2*_t7;
  const double _t78 = 0.144e3*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = 0.24e2*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = 0.7776e4*_t3*_t49;
  const double _t81 = pow(_hc0[0], 0.8e1);
  const double _t82 = pow(_t5, -0.6e1);
  const double _t83 = _t4*_t7;
  const double _t84 = _t50*_t83;
  const double _t85 = 0.3888e4*_t84;
  const double _t86 = 0.2592e4*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = 0.6e1*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = 0.72e2*_hc0[0];
  const double _t89 = _t7*_t88;
  const double _t90 = _t10*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t91 = _t16*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t92 = _t62*_t91;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = 0.24e2*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t94 = 0.120e3*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t95 = 0.36e2*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t96 = 0.360e3*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t97 = -_hc0[5]*_t11 - _hc0[5]*_t12 - _hc0[5]*_t13 + _hc0[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t98 = _t6*_t97;
  const double _t99 = _hc0[5]*_t6;
  const double _t100 = _hc0[1]*_hc0[5];
  const double _t101 = _t18*_t23;
  const double _t102 = _t16*_t97;
  const double _t103 = _t102*_t7;
  const double _t104 = 0.6e1*_t15;
  const double _t105 = _hc0[5]*_t10;
  const double _t106 = 0.6e1*_t105;
  const double _t107 = 0.6e1*_hc0[0];
  const double _t108 = -_hc0[6]*_t11 - _hc0[6]*_t12 - _hc0[6]*_t13 + _hc0[6] - _t100*_t107 - _t100*_t28 - _t100*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t109 = 0.2e1*_hc0[6];
  const double _t110 = 0.162e3*_t69;
  const double _t111 = _hc0[5]*_t22;
  const double _t112 = _hc0[1]*_hc0[6];
  const double _t113 = _t18*_t93;
  const double _t114 = _hc0[2]*_hc0[5];
  const double _t115 = _t17*_t40;
  const double _t116 = _t100*_t93;
  const double _t117 = 0.6e1*_t25;
  const double _t118 = _hc0[6]*_t28;
  const double _t119 = _t22*_t7;
  const double _t120 = _hc0[5]*_t119;
  const double _t121 = _t108*_t16;
  const double _t122 = _t121*_t7;
  const double _t123 = _t87*_t91;
  const double _t124 = 0.24e2*_t22;
  const double _t125 = _hc0[0]*_t124;
  const double _t126 = 0.40e2*_t1;
  const double _t127 = _t22*_t61;
  const double _t128 = -_hc0[5]*_t125 - _hc0[5]*_t127 - _hc0[5]*_t31 - _hc0[7]*_t11 - _hc0[7]*_t12 - _hc0[7]*_t13 + _hc0[7] - _t107*_t114 - _t112*_t126 - _t112*_t23 - _t112*_t79 - _t114*_t28 - _t114*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t129 = _hc0[5]*_t58;
  const double _t130 = 0.486e3*_t69;
  const double _t131 = _hc0[5]*_t36;
  const double _t132 = _hc0[6]*_t22;
  const double _t133 = _t30*_t97;
  const double _t134 = _hc0[1]*_hc0[7];
  const double _t135 = _hc0[3]*_hc0[5];
  const double _t136 = _t2*_t71;
  const double _t137 = 0.36e2*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t138 = _t10*_t7;
  const double _t139 = _t102*_t138;
  const double _t140 = _t10*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t141 = 0.1944e4*_t84;
  const double _t142 = _t14*_t50;
  const double _t143 = _hc0[6]*_t6;
  const double _t144 = _t100*_t45;
  const double _t145 = 0.18e2*_hc0[6];
  const double _t146 = _t128*_t91;
  const double _t147 = _hc0[2]*_hc0[6];
  const double _t148 = 0.180e3*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t149 = 0.2e1*_t98;
  const double _t150 = ((_hc0[5]) * (_hc0[5]));
  const double _t151 = _t150*_t23;
  const double _t152 = 0.6e1*_hc0[9];
  const double _t153 = _hc0[5]*_t28;
  const double _t154 = 0.6e1*_t150;
  const double _t155 = -_hc0[0]*_t154 - _hc0[9]*_t11 - _hc0[9]*_t12 - _hc0[9]*_t13 + _hc0[9] - _t150*_t28 - _t150*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t156 = _hc0[9]*_t6;
  const double _t157 = _hc0[1]*_t150;
  const double _t158 = _hc0[1]*_hc0[9];
  const double _t159 = _hc0[5]*_hc0[6];
  const double _t160 = _t157*_t7;
  const double _t161 = 0.2e1*_t99;
  const double _t162 = _t155*_t6;
  const double _t163 = _t155*_t16;
  const double _t164 = _t163*_t7;
  const double _t165 = -_hc0[1]*_t154 - _hc0[10]*_t11 - _hc0[10]*_t12 - _hc0[10]*_t13 + _hc0[10] - _t107*_t158 - _t126*_t159 - _t157*_t61 - _t157*_t93 - _t158*_t28 - _t158*_t32 - _t159*_t23 - _t159*_t79;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t166 = ((_hc0[6]) * (_hc0[6]));
  const double _t167 = _hc0[6]*_t100;
  const double _t168 = _hc0[9]*_t22;
  const double _t169 = _hc0[2]*_t150;
  const double _t170 = _hc0[1]*_hc0[10];
  const double _t171 = _hc0[2]*_hc0[9];
  const double _t172 = _hc0[5]*_hc0[7];
  const double _t173 = _t150*_t22;
  const double _t174 = _t133*_t2;
  const double _t175 = _hc0[0]*_t77;
  const double _t176 = _t4*_t86;
  const double _t177 = _t50*_t97;
  const double _t178 = _t165*_t91;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t179 = 0.3e1*_t98;
  const double _t180 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t181 = _t180*_t2;
  const double _t182 = 0.162e3*_t181;
  const double _t183 = _hc0[5]*_hc0[9];
  const double _t184 = _t150*_t45;
  const double _t185 = 0.18e2*_t139;
  const double _t186 = _t180*_t7;
  const double _t187 = 0.3e1*_t99;
  const double _t188 = 0.24e2*_t180;
  const double _t189 = -_hc0[0]*_t188 - _t180*_t61 - 0.6e1*_t180 - _t183*_t57 - _t183*_t60 - _t183*_t95;
  const double _t190 = _t138*_t163;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t191 = _hc0[9]*_t100;
  const double _t192 = _hc0[1]*_t180;
  const double _t193 = _hc0[6]*_t150;
  const double _t194 = _hc0[10]*_hc0[5];
  const double _t195 = _hc0[6]*_hc0[9];
  const double _t196 = _t189*_t91;
  const double _t197 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t198 = _hc0[9]*_t150;
  const double _t199 = _t102*_t180;
  const double _t200 = ((_hc0[9]) * (_hc0[9]));
  const double _t201 = _t200*_t95;
  const double _t202 = 0.648e3*_t133;
  const double _t203 = _t197*_t83;
  const double _t204 = _t150*_t163;
#endif

  const double f = _t4*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc0[1]*_t9 + _t14*_t6*_t7 - _t15*_t19;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_hc0[2]*_t9 + 0.12e2*_t10*_t16*_t22*_t4 - _t14*_t21 - _t18*_t24 - _t19*_t25 + 0.54e2*_t2*_t22*_t30*_t4*_t7 - _t27*_t29 + _t33*_t6*_t7;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.36e2*_hc0[0]*_t16*_t36*_t4 + 0.36e2*_hc0[1]*_hc0[2]*_t10*_t16*_t4 + 0.162e3*_hc0[1]*_hc0[2]*_t2*_t30*_t4*_t7 - _hc0[3]*_t44 - _hc0[3]*_t9 + 0.324e3*_t1*_t30*_t36*_t4*_t7 + 0.36e2*_t10*_t14*_t16*_t22 + 0.162e3*_t14*_t2*_t22*_t30*_t7 - _t14*_t35 - _t17*_t36*_t40 - _t18*_t43 - _t22*_t27*_t45 - _t27*_t46 - _t33*_t53 - _t37*_t39 - _t47*_t52 - _t55*_t56 + _t6*_t62*_t7;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.216e3*_hc0[0]*_hc0[2]*_t16*_t22*_t4 + 0.144e3*_hc0[0]*_t14*_t16*_t36 - _hc0[0]*_t72*_t74 + 0.144e3*_hc0[1]*_hc0[2]*_t10*_t14*_t16 + 0.648e3*_hc0[1]*_hc0[2]*_t14*_t2*_t30*_t7 + 0.48e2*_hc0[1]*_hc0[3]*_t10*_t16*_t4 + 0.216e3*_hc0[1]*_hc0[3]*_t2*_t30*_t4*_t7 - _hc0[1]*_t79*_t92 + 0.1944e4*_hc0[2]*_t1*_t22*_t30*_t4*_t7 - _hc0[3]*_t27*_t79 - 0.4e1*_hc0[3]*_t64 - _hc0[4]*_t44 - _hc0[4]*_t9 + 0.1296e4*_t1*_t14*_t30*_t36*_t7 + 0.72e2*_t10*_t16*_t22*_t33 + 0.36e2*_t10*_t16*_t4*_t65 + 0.1080e4*_t10*_t30*_t4*_t63*_t7 - _t14*_t47*_t86 + 0.48e2*_t16*_t4*_t63 + 0.324e3*_t2*_t22*_t30*_t33*_t7 + 0.162e3*_t2*_t30*_t4*_t65*_t7 - 0.4e1*_t20*_t62 - _t22*_t54*_t89 - _t26*_t36*_t77 - _t27*_t58*_t78 - _t34*_t87 - 0.648e3*_t38*_t71 + 0.2592e4*_t4*_t48*_t49*_t63 - _t4*_t63*_t7*_t80 + 0.9720e4*_t4*_t63*_t7*_t81*_t82 - _t55*_t90 + _t6*_t7*(-0.48e2*_hc0[3]*_t15 - _hc0[4]*_t11 - _hc0[4]*_t12 - _hc0[4]*_t13 + _hc0[4] - 0.80e2*_t1*_t72 - _t22*_t41 - _t57*_t65 - _t60*_t65 - _t63*_t94 - 0.24e2*_t63 - _t65*_t95 - _t68*_t78 - _t68*_t96 - _t72*_t93) - _t63*_t67 - _t65*_t75 - _t68*_t70 - _t68*_t76 - _t68*_t85;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_hc0[5]*_t44 - _hc0[5]*_t9 + _t6*_t7*_t97;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = 0.12e2*_hc0[1]*_hc0[5]*_t10*_t16*_t4 + 0.54e2*_hc0[1]*_hc0[5]*_t2*_t30*_t4*_t7 - _hc0[1]*_t98 - _hc0[6]*_t44 - _hc0[6]*_t9 - _t100*_t101 - _t103*_t104 - _t106*_t27 + _t108*_t6*_t7 - _t14*_t99;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = 0.36e2*_hc0[0]*_hc0[5]*_t16*_t22*_t4 + 0.24e2*_hc0[1]*_hc0[5]*_t10*_t14*_t16 + 0.108e3*_hc0[1]*_hc0[5]*_t14*_t2*_t30*_t7 + 0.24e2*_hc0[1]*_hc0[6]*_t10*_t16*_t4 + 0.108e3*_hc0[1]*_hc0[6]*_t2*_t30*_t4*_t7 + 0.12e2*_hc0[2]*_hc0[5]*_t10*_t16*_t4 + 0.54e2*_hc0[2]*_hc0[5]*_t2*_t30*_t4*_t7 - _hc0[2]*_t98 + 0.324e3*_hc0[5]*_t1*_t22*_t30*_t4*_t7 - _hc0[7]*_t44 - _hc0[7]*_t9 + 0.12e2*_t10*_t16*_t22*_t97 - _t101*_t114 - _t103*_t117 - _t103*_t24 - _t105*_t123 - _t108*_t21 - _t109*_t64 - _t110*_t111 - _t111*_t115 - _t112*_t113 - _t116*_t27 - _t118*_t27 - _t120*_t52 - _t122*_t29 + _t128*_t6*_t7 + 0.54e2*_t2*_t22*_t30*_t7*_t97 - _t33*_t99;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = 0.108e3*_hc0[0]*_hc0[1]*_hc0[2]*_hc0[5]*_t16*_t4 + 0.108e3*_hc0[0]*_hc0[5]*_t14*_t16*_t22 + 0.108e3*_hc0[0]*_hc0[6]*_t16*_t22*_t4 + 0.36e2*_hc0[0]*_t16*_t36*_t97 + 0.972e3*_hc0[1]*_hc0[2]*_hc0[5]*_t1*_t30*_t4*_t7 + 0.36e2*_hc0[1]*_hc0[2]*_t10*_t16*_t97 + 0.162e3*_hc0[1]*_hc0[2]*_t2*_t30*_t7*_t97 + 0.36e2*_hc0[1]*_hc0[5]*_t10*_t16*_t33 + 0.162e3*_hc0[1]*_hc0[5]*_t2*_t30*_t33*_t7 + 0.72e2*_hc0[1]*_hc0[6]*_t10*_t14*_t16 + 0.324e3*_hc0[1]*_hc0[6]*_t14*_t2*_t30*_t7 + 0.36e2*_hc0[1]*_hc0[7]*_t10*_t16*_t4 + 0.162e3*_hc0[1]*_hc0[7]*_t2*_t30*_t4*_t7 + 0.36e2*_hc0[2]*_hc0[5]*_t10*_t14*_t16 + 0.162e3*_hc0[2]*_hc0[5]*_t14*_t2*_t30*_t7 + 0.36e2*_hc0[2]*_hc0[6]*_t10*_t16*_t4 + 0.162e3*_hc0[2]*_hc0[6]*_t2*_t30*_t4*_t7 + 0.12e2*_hc0[3]*_hc0[5]*_t10*_t16*_t4 + 0.54e2*_hc0[3]*_hc0[5]*_t2*_t30*_t4*_t7 - 0.6e1*_hc0[3]*_t139 - _hc0[3]*_t98 + 0.972e3*_hc0[5]*_t1*_t14*_t22*_t30*_t7 + 0.1080e4*_hc0[5]*_t10*_t30*_t36*_t4*_t7 + 0.48e2*_hc0[5]*_t16*_t36*_t4 - _hc0[5]*_t27*_t42 + 0.2592e4*_hc0[5]*_t36*_t4*_t48*_t49 + 0.9720e4*_hc0[5]*_t36*_t4*_t7*_t81*_t82 + 0.972e3*_hc0[6]*_t1*_t22*_t30*_t4*_t7 - _hc0[6]*_t18*_t42 - 0.18e2*_hc0[7]*_t140 - 0.3e1*_hc0[7]*_t64 - _hc0[8]*_t44 - _hc0[8]*_t9 + 0.324e3*_t1*_t30*_t36*_t7*_t97 + 0.36e2*_t10*_t108*_t16*_t22 - _t10*_t145*_t55 - _t100*_t18*_t41 - _t101*_t135 - _t102*_t36*_t40 - _t103*_t43 - _t106*_t92 + 0.162e3*_t108*_t2*_t22*_t30*_t7 - _t108*_t35 - 0.486e3*_t111*_t136 - 0.36e2*_t111*_t27 - _t112*_t27*_t88 - _t119*_t121*_t45 - 0.1944e4*_t120*_t142 - _t122*_t46 - _t128*_t53 - _t129*_t130 - _t129*_t141 - _t130*_t132 - _t131*_t67 - _t131*_t80*_t83 - _t132*_t137 - _t132*_t141 - _t133*_t39 - _t134*_t75 - 0.3e1*_t143*_t33 - _t144*_t55 - _t146*_t56 - _t47*_t51*_t97 + _t6*_t7*(-_hc0[5]*_t59 - _hc0[6]*_t90 - _hc0[8]*_t11 - _hc0[8]*_t12 - _hc0[8]*_t13 + _hc0[8] - _t107*_t135 - _t129*_t148 - _t129*_t88 - 0.18e2*_t129 - _t131*_t94 - _t132*_t148 - _t132*_t88 - _t134*_t57 - _t134*_t60 - _t134*_t95 - _t135*_t28 - _t135*_t32 - _t145*_t22 - _t147*_t57 - _t147*_t60) - _t62*_t99;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_hc0[5]*_t149 - _hc0[9]*_t9 + 0.12e2*_t10*_t150*_t16*_t4 - _t10*_t152*_t18 - _t103*_t153 + 0.54e2*_t150*_t2*_t30*_t4*_t7 - _t151*_t18 + _t155*_t6*_t7;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = 0.36e2*_hc0[0]*_hc0[1]*_t150*_t16*_t4 + 0.24e2*_hc0[1]*_hc0[5]*_t10*_t16*_t97 + 0.108e3*_hc0[1]*_hc0[5]*_t2*_t30*_t7*_t97 + 0.12e2*_hc0[1]*_hc0[9]*_t10*_t16*_t4 + 0.54e2*_hc0[1]*_hc0[9]*_t2*_t30*_t4*_t7 + 0.324e3*_hc0[1]*_t1*_t150*_t30*_t4*_t7 - _hc0[1]*_t162 - _hc0[10]*_t44 - _hc0[10]*_t9 + 0.24e2*_hc0[5]*_hc0[6]*_t10*_t16*_t4 + 0.108e3*_hc0[5]*_hc0[6]*_t2*_t30*_t4*_t7 + 0.12e2*_t10*_t14*_t150*_t16 - _t101*_t158 - _t103*_t116 - _t103*_t118 - _t104*_t164 - _t108*_t161 - _t109*_t98 - _t110*_t157 - _t113*_t159 - _t115*_t157 - _t122*_t153 + 0.54e2*_t14*_t150*_t2*_t30*_t7 - _t14*_t156 - _t140*_t152 - _t151*_t27 - _t160*_t52 + _t165*_t6*_t7;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = 0.144e3*_hc0[0]*_hc0[1]*_hc0[5]*_hc0[6]*_t16*_t4 + 0.72e2*_hc0[0]*_hc0[1]*_t14*_t150*_t16 + 0.36e2*_hc0[0]*_hc0[2]*_t150*_t16*_t4 + 0.72e2*_hc0[0]*_hc0[5]*_t16*_t22*_t97 + 0.36e2*_hc0[0]*_hc0[9]*_t16*_t22*_t4 + 0.24e2*_hc0[1]*_hc0[10]*_t10*_t16*_t4 + 0.108e3*_hc0[1]*_hc0[10]*_t2*_t30*_t4*_t7 + 0.1296e4*_hc0[1]*_hc0[5]*_hc0[6]*_t1*_t30*_t4*_t7 + 0.48e2*_hc0[1]*_hc0[5]*_t10*_t108*_t16 + 0.216e3*_hc0[1]*_hc0[5]*_t108*_t2*_t30*_t7 + 0.48e2*_hc0[1]*_hc0[6]*_t10*_t16*_t97 + 0.216e3*_hc0[1]*_hc0[6]*_t2*_t30*_t7*_t97 + 0.24e2*_hc0[1]*_hc0[9]*_t10*_t14*_t16 + 0.108e3*_hc0[1]*_hc0[9]*_t14*_t2*_t30*_t7 + 0.648e3*_hc0[1]*_t1*_t14*_t150*_t30*_t7 - _hc0[10]*_t27*_t28 - 0.2e1*_hc0[10]*_t64 - _hc0[11]*_t44 - _hc0[11]*_t9 + 0.24e2*_hc0[2]*_hc0[5]*_t10*_t16*_t97 + 0.108e3*_hc0[2]*_hc0[5]*_t2*_t30*_t7*_t97 + 0.12e2*_hc0[2]*_hc0[9]*_t10*_t16*_t4 + 0.54e2*_hc0[2]*_hc0[9]*_t2*_t30*_t4*_t7 + 0.324e3*_hc0[2]*_t1*_t150*_t30*_t4*_t7 - _hc0[2]*_t162 + 0.48e2*_hc0[5]*_hc0[6]*_t10*_t14*_t16 + 0.216e3*_hc0[5]*_hc0[6]*_t14*_t2*_t30*_t7 + 0.24e2*_hc0[5]*_hc0[7]*_t10*_t16*_t4 + 0.108e3*_hc0[5]*_hc0[7]*_t2*_t30*_t4*_t7 + 0.648e3*_hc0[5]*_t1*_t22*_t30*_t7*_t97 - _hc0[5]*_t103*_t124 - _hc0[6]*_t122*_t79 - _hc0[7]*_t103*_t28 - _hc0[7]*_t149 + 0.324e3*_hc0[9]*_t1*_t22*_t30*_t4*_t7 - _hc0[9]*_t10*_t123 - _hc0[9]*_t119*_t52 + 0.12e2*_t10*_t150*_t16*_t33 + 0.1080e4*_t10*_t150*_t22*_t30*_t4*_t7 + 0.12e2*_t10*_t155*_t16*_t22 + 0.24e2*_t10*_t16*_t166*_t4 - _t100*_t121*_t175 - _t101*_t171 - _t102*_t112*_t175 - _t103*_t114*_t93 - 0.4e1*_t108*_t143 - _t110*_t168 - _t110*_t169 - 0.324e3*_t111*_t174 - _t113*_t166 - _t113*_t170 - _t113*_t172 - _t115*_t168 - _t115*_t169 - _t117*_t164 - 0.1296e4*_t120*_t177 - _t128*_t161 - 0.324e3*_t136*_t157 - 0.1296e4*_t142*_t160 - _t146*_t153 + 0.48e2*_t150*_t16*_t22*_t4 + 0.54e2*_t150*_t2*_t30*_t33*_t7 + 0.2592e4*_t150*_t22*_t4*_t48*_t49 + 0.9720e4*_t150*_t22*_t4*_t7*_t81*_t82 - _t151*_t55 + 0.54e2*_t155*_t2*_t22*_t30*_t7 - _t156*_t33 - 0.24e2*_t157*_t27 - _t158*_t27*_t93 - _t159*_t175*_t26 - _t164*_t24 - _t165*_t21 + 0.108e3*_t166*_t2*_t30*_t4*_t7 - _t167*_t176*_t7 - 0.648e3*_t167*_t69 - _t167*_t74 - _t169*_t52*_t7 - _t173*_t67 - _t173*_t80*_t83 - _t178*_t29 + _t6*_t7*(-0.96e2*_hc0[0]*_t167 - _hc0[11]*_t11 - _hc0[11]*_t12 - _hc0[11]*_t13 + _hc0[11] - _hc0[2]*_t154 - _hc0[9]*_t125 - _hc0[9]*_t127 - _hc0[9]*_t31 - _t107*_t171 - _t124*_t150 - _t126*_t166 - _t126*_t170 - _t126*_t172 - 0.240e3*_t15*_t159 - _t166*_t23 - _t166*_t79 - 0.24e2*_t167 - _t169*_t61 - _t169*_t93 - _t170*_t23 - _t170*_t79 - _t171*_t28 - _t171*_t32 - _t172*_t23 - _t172*_t79 - _t173*_t94);
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0.36e2*_hc0[0]*_t16*_t180*_t4 + 0.36e2*_hc0[5]*_hc0[9]*_t10*_t16*_t4 + 0.162e3*_hc0[5]*_hc0[9]*_t2*_t30*_t4*_t7 - 0.18e2*_hc0[5]*_t190 - _hc0[9]*_t179 - _hc0[9]*_t185 + 0.324e3*_t1*_t180*_t30*_t4*_t7 + 0.36e2*_t10*_t150*_t16*_t97 - _t103*_t184 + 0.162e3*_t150*_t2*_t30*_t7*_t97 - _t155*_t187 - _t17*_t180*_t40 - _t182*_t37 - _t183*_t75 - _t186*_t52 + _t189*_t6*_t7;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0.108e3*_hc0[0]*_hc0[1]*_hc0[5]*_hc0[9]*_t16*_t4 + 0.108e3*_hc0[0]*_hc0[1]*_t150*_t16*_t97 + 0.108e3*_hc0[0]*_hc0[6]*_t150*_t16*_t4 + 0.36e2*_hc0[0]*_t14*_t16*_t180 + 0.972e3*_hc0[1]*_hc0[5]*_hc0[9]*_t1*_t30*_t4*_t7 + 0.36e2*_hc0[1]*_hc0[5]*_t10*_t155*_t16 + 0.162e3*_hc0[1]*_hc0[5]*_t155*_t2*_t30*_t7 + 0.36e2*_hc0[1]*_hc0[9]*_t10*_t16*_t97 + 0.162e3*_hc0[1]*_hc0[9]*_t2*_t30*_t7*_t97 + 0.972e3*_hc0[1]*_t1*_t150*_t30*_t7*_t97 + 0.1080e4*_hc0[1]*_t10*_t180*_t30*_t4*_t7 + 0.48e2*_hc0[1]*_t16*_t180*_t4 + 0.2592e4*_hc0[1]*_t180*_t4*_t48*_t49 + 0.9720e4*_hc0[1]*_t180*_t4*_t7*_t81*_t82 + 0.36e2*_hc0[10]*_hc0[5]*_t10*_t16*_t4 + 0.162e3*_hc0[10]*_hc0[5]*_t2*_t30*_t4*_t7 - _hc0[10]*_t179 - _hc0[10]*_t185 + 0.72e2*_hc0[5]*_hc0[6]*_t10*_t16*_t97 + 0.324e3*_hc0[5]*_hc0[6]*_t2*_t30*_t7*_t97 + 0.36e2*_hc0[5]*_hc0[9]*_t10*_t14*_t16 + 0.162e3*_hc0[5]*_hc0[9]*_t14*_t2*_t30*_t7 + 0.36e2*_hc0[6]*_hc0[9]*_t10*_t16*_t4 + 0.162e3*_hc0[6]*_hc0[9]*_t2*_t30*_t4*_t7 + 0.972e3*_hc0[6]*_t1*_t150*_t30*_t4*_t7 - 0.3e1*_hc0[6]*_t162 - 0.18e2*_hc0[9]*_t121*_t138 + 0.324e3*_t1*_t14*_t180*_t30*_t7 + 0.36e2*_t10*_t108*_t150*_t16 - _t102*_t159*_t89 - 0.36e2*_t103*_t157 - _t103*_t158*_t45 - _t104*_t196 - 0.18e2*_t105*_t178 + 0.162e3*_t108*_t150*_t2*_t30*_t7 - 0.3e1*_t108*_t156 - _t122*_t184 - _t130*_t191 - _t130*_t193 - _t137*_t191 - _t137*_t193 - _t14*_t186*_t51 - _t141*_t191 - _t141*_t193 - _t144*_t164 - _t145*_t190 - 0.486e3*_t157*_t174 - 0.1944e4*_t160*_t177 - _t165*_t187 - _t180*_t26*_t40 - _t182*_t71 - _t183*_t27*_t45 - _t189*_t20 - _t192*_t67 - _t192*_t80*_t83 - _t194*_t75 - _t195*_t75 + _t6*_t7*(-_hc0[1]*_t188 - _t145*_t150 - _t148*_t193 - 0.180e3*_t15*_t183 - _t191*_t88 - 0.18e2*_t191 - _t192*_t94 - _t193*_t88 - _t194*_t57 - _t194*_t60 - _t194*_t95 - _t195*_t57 - _t195*_t60 - _t195*_t95);
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = 0.216e3*_hc0[0]*_t17*_t198 - _hc0[5]*_t196*_t79 - _hc0[9]*_t164*_t95 + 0.1296e4*_t1*_t133*_t186 + 0.144e3*_t10*_t102*_t183 + 0.72e2*_t10*_t204 - _t103*_t183*_t78 + _t110*_t200*_t7 + 0.1080e4*_t138*_t197*_t37 + 0.324e3*_t150*_t155*_t2*_t30*_t7 - _t152*_t162 + _t17*_t201 + _t176*_t197 - _t181*_t202 + _t183*_t2*_t202*_t7 - _t186*_t86*_t97 - 0.4e1*_t189*_t99 - _t197*_t67 + _t197*_t73 + 0.1944e4*_t198*_t66*_t7 - _t198*_t70 - _t198*_t76 - _t198*_t85 - _t199*_t77 + _t199*_t78 - _t200*_t75 - _t203*_t80 + 0.9720e4*_t203*_t81*_t82 - _t204*_t89 + _t8*(-_t197*_t94 - 0.24e2*_t197 - _t198*_t78 - _t198*_t96 - 0.36e2*_t198 - _t200*_t57 - _t200*_t60 - _t201);
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tm_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[15];
  tm_fx_DME(p, x, t, _hc0);
  double _hc1[15];
  tm_w(p, x, t, _hc1);
  double _hc2[15];
  tm_fx_SC(p, x, t, _hc2);
  double _hc3[15];
  tm_one_minus_w(p, x, t, _hc3);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = 0.2e1*_hc0[1];
  const double _t2 = 0.2e1*_hc2[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t3 = 0.3e1*_hc0[1];
  const double _t4 = 0.3e1*_hc0[2];
  const double _t5 = 0.3e1*_hc2[1];
  const double _t6 = 0.3e1*_hc2[2];
  const double _t7 = 0.2e1*_hc0[6];
  const double _t8 = 0.2e1*_hc2[6];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t9 = 0.3e1*_hc0[6];
  const double _t10 = 0.3e1*_hc2[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = 0.2e1*_hc0[5];
  const double _t12 = 0.2e1*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = 0.3e1*_hc0[5];
  const double _t14 = 0.3e1*_hc1[5];
  const double _t15 = 0.3e1*_hc2[5];
  const double _t16 = 0.3e1*_hc3[5];
#endif

  const double f = _hc0[0]*_hc1[0] + _hc2[0]*_hc3[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[0]*_hc1[1] + _hc0[1]*_hc1[0] + _hc2[0]*_hc3[1] + _hc2[1]*_hc3[0];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[0]*_hc1[2] + _hc0[2]*_hc1[0] + _hc1[1]*_t1 + _hc2[0]*_hc3[2] + _hc2[2]*_hc3[0] + _hc3[1]*_t2;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc0[0]*_hc1[3] + _hc0[3]*_hc1[0] + _hc1[1]*_t4 + _hc1[2]*_t3 + _hc2[0]*_hc3[3] + _hc2[3]*_hc3[0] + _hc3[1]*_t6 + _hc3[2]*_t5;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc0[0]*_hc1[4] + 0.4e1*_hc0[1]*_hc1[3] + 0.6e1*_hc0[2]*_hc1[2] + 0.4e1*_hc0[3]*_hc1[1] + _hc0[4]*_hc1[0] + _hc2[0]*_hc3[4] + 0.4e1*_hc2[1]*_hc3[3] + 0.6e1*_hc2[2]*_hc3[2] + 0.4e1*_hc2[3]*_hc3[1] + _hc2[4]*_hc3[0];
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[5] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = 0;
  out[6] = d2f_du_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du_dt2 = 0;
  out[7] = d3f_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du_dt3 = 0;
  out[8] = d4f_du_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = 0;
  out[9] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du2_dt = 0;
  out[10] = d3f_du2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du2_dt2 = 0;
  out[11] = d4f_du2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[12] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du3_dt = 0;
  out[13] = d4f_du3_dt;
  const double d4f_du4 = 0;
  out[14] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[0]*_hc1[5] + _hc0[5]*_hc1[0] + _hc2[0]*_hc3[5] + _hc2[5]*_hc3[0];
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc0[0]*_hc1[6] + _hc0[1]*_hc1[5] + _hc0[5]*_hc1[1] + _hc0[6]*_hc1[0] + _hc2[0]*_hc3[6] + _hc2[1]*_hc3[5] + _hc2[5]*_hc3[1] + _hc2[6]*_hc3[0];
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc0[0]*_hc1[7] + _hc0[2]*_hc1[5] + _hc0[5]*_hc1[2] + _hc0[7]*_hc1[0] + _hc1[1]*_t7 + _hc1[6]*_t1 + _hc2[0]*_hc3[7] + _hc2[2]*_hc3[5] + _hc2[5]*_hc3[2] + _hc2[7]*_hc3[0] + _hc3[1]*_t8 + _hc3[6]*_t2;
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _hc0[0]*_hc1[8] + _hc0[3]*_hc1[5] + _hc0[5]*_hc1[3] + 0.3e1*_hc0[7]*_hc1[1] + _hc0[8]*_hc1[0] + _hc1[2]*_t9 + _hc1[6]*_t4 + _hc1[7]*_t3 + _hc2[0]*_hc3[8] + _hc2[3]*_hc3[5] + _hc2[5]*_hc3[3] + 0.3e1*_hc2[7]*_hc3[1] + _hc2[8]*_hc3[0] + _hc3[2]*_t10 + _hc3[6]*_t6 + _hc3[7]*_t5;
  out[18] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = 0;
  out[19] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du_dt = 0;
  out[20] = d3f_dx_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du_dt2 = 0;
  out[21] = d4f_dx_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = 0;
  out[22] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du2_dt = 0;
  out[23] = d4f_dx_du2_dt;
  const double d4f_dx_du3 = 0;
  out[24] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[0]*_hc1[9] + _hc0[9]*_hc1[0] + _hc1[5]*_t11 + _hc2[0]*_hc3[9] + _hc2[9]*_hc3[0] + _hc3[5]*_t12;
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc0[0]*_hc1[10] + _hc0[1]*_hc1[9] + _hc0[10]*_hc1[0] + _hc0[9]*_hc1[1] + _hc1[5]*_t7 + _hc1[6]*_t11 + _hc2[0]*_hc3[10] + _hc2[1]*_hc3[9] + _hc2[10]*_hc3[0] + _hc2[9]*_hc3[1] + _hc3[5]*_t8 + _hc3[6]*_t12;
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _hc0[0]*_hc1[11] + 0.2e1*_hc0[10]*_hc1[1] + _hc0[11]*_hc1[0] + _hc0[2]*_hc1[9] + 0.4e1*_hc0[6]*_hc1[6] + 0.2e1*_hc0[7]*_hc1[5] + _hc0[9]*_hc1[2] + _hc1[10]*_t1 + _hc1[7]*_t11 + _hc2[0]*_hc3[11] + 0.2e1*_hc2[10]*_hc3[1] + _hc2[11]*_hc3[0] + _hc2[2]*_hc3[9] + 0.4e1*_hc2[6]*_hc3[6] + 0.2e1*_hc2[7]*_hc3[5] + _hc2[9]*_hc3[2] + _hc3[10]*_t2 + _hc3[7]*_t12;
  out[27] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = 0;
  out[28] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du_dt = 0;
  out[29] = d4f_dx2_du_dt;
  const double d4f_dx2_du2 = 0;
  out[30] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[0]*_hc1[12] + _hc0[12]*_hc1[0] + _hc0[9]*_t14 + _hc1[9]*_t13 + _hc2[0]*_hc3[12] + _hc2[12]*_hc3[0] + _hc2[9]*_t16 + _hc3[9]*_t15;
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _hc0[0]*_hc1[13] + _hc0[1]*_hc1[12] + _hc0[10]*_t14 + _hc0[12]*_hc1[1] + _hc0[13]*_hc1[0] + 0.3e1*_hc0[9]*_hc1[6] + _hc1[10]*_t13 + _hc1[9]*_t9 + _hc2[0]*_hc3[13] + _hc2[1]*_hc3[12] + _hc2[10]*_t16 + _hc2[12]*_hc3[1] + _hc2[13]*_hc3[0] + 0.3e1*_hc2[9]*_hc3[6] + _hc3[10]*_t15 + _hc3[9]*_t10;
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = 0;
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = _hc0[0]*_hc1[14] + 0.4e1*_hc0[12]*_hc1[5] + _hc0[14]*_hc1[0] + 0.4e1*_hc0[5]*_hc1[12] + 0.6e1*_hc0[9]*_hc1[9] + _hc2[0]*_hc3[14] + 0.4e1*_hc2[12]*_hc3[5] + _hc2[14]*_hc3[0] + 0.4e1*_hc2[5]*_hc3[12] + 0.6e1*_hc2[9]*_hc3[9];
  out[34] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void attenuation_erf_f20(const xc_func_type *p, double a, double *out) {

  const double _t1 = (a * a);
  const double _t2 = (a * a * a * a);
  const double _t3 = 0.64e2*_t2;
  const double _t4 = (0.1e1 / (a));
  const double _t5 = sqrt(M_PI)*erf((0.1e1 / 0.2e1)*_t4);
  const double _t6 = 0.10e2*_t5;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = exp(-0.1e1 / 0.4e1*_t7);
  const double _t9 = 0.20e2*_t1 - _t3;
  const double _t10 = _t8*_t9;
  const double _t11 = -0.36e2*_t1 + _t10 + _t3 + _t6*a - 0.3e1;
  const double _t12 = 0.24e2*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = (a * a * a);
  const double _t14 = 0.256e3*_t13;
  const double _t15 = _t4*_t8;
  const double _t16 = -_t14 + 0.40e2*a;
  const double _t17 = _t16*_t8;
  const double _t18 = (0.1e1 / (_t13));
  const double _t19 = _t10*_t18;
  const double _t20 = _t14 - 0.10e2*_t15 + _t17 + (0.1e1 / 0.2e1)*_t19 + _t6 - 0.72e2*a;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = 0.768e3*_t1;
  const double _t22 = (0.1e1 / (_t2));
  const double _t23 = _t22*_t8;
  const double _t24 = 0.40e2 - _t21;
  const double _t25 = _t24*_t8;
  const double _t26 = _t17*_t18;
  const double _t27 = pow(a, -0.6e1);
  const double _t28 = _t10*_t27;
  const double _t29 = _t10*_t22;
  const double _t30 = _t21 - 0.5e1*_t23 + _t25 + _t26 + (0.1e1 / 0.4e1)*_t28 - 0.3e1 / 0.2e1*_t29 - 0.72e2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = 0.1536e4*a;
  const double _t32 = pow(a, -0.7e1);
  const double _t33 = pow(a, -0.5e1);
  const double _t34 = pow(a, -0.9e1);
  const double _t35 = (0.9e1 / 0.4e1)*_t10;
  const double _t36 = 0.6e1*_t10*_t33 + (0.1e1 / 0.8e1)*_t10*_t34 - 0.9e1 / 0.2e1*_t17*_t22 + (0.3e1 / 0.4e1)*_t17*_t27 + (0.3e1 / 0.2e1)*_t18*_t25 - _t31*_t8 + _t31 - _t32*_t35 - 0.5e1 / 0.2e1*_t32*_t8 + 0.20e2*_t33*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = pow(a, -0.10e2);
  const double _t38 = pow(a, -0.8e1);
#endif

  const double f = _t11*_t12 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = 0.48e2*_t11*a + _t12*_t20;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -0.1728e4*_t1 + 0.48e2*_t10 + _t12*_t30 + 0.3072e4*_t2 + 0.96e2*_t20*a + 0.480e3*_t5*a - 0.144e3;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = _t12*_t36 + 0.36864e5*_t13 - 0.1440e4*_t15 + 0.144e3*_t17 + 0.72e2*_t19 + 0.144e3*_t30*a + 0.1440e4*_t5 - 0.10368e5*a;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = 0.221184e6*_t1 + _t12*(0.24e2*_t16*_t33*_t8 + (0.1e1 / 0.2e1)*_t16*_t34*_t8 - 0.9e1*_t17*_t32 - 0.9e1*_t22*_t25 + (0.3e1 / 0.2e1)*_t24*_t27*_t8 - 0.100e3*_t27*_t8 - 0.30e2*_t28 - _t35*_t37 - 0.5e1 / 0.4e1*_t37*_t8 + (0.75e2 / 0.4e1)*_t38*_t8*_t9 + (0.55e2 / 0.2e1)*_t38*_t8 - 0.3072e4*_t7*_t8 + (0.1e1 / 0.16e2)*_t8*_t9/pow(a, 0.12e2) - 0.1536e4*_t8 + 0.1536e4) - 0.1440e4*_t23 + 0.288e3*_t25 + 0.288e3*_t26 + 0.72e2*_t28 - 0.432e3*_t29 + 0.192e3*_t36*a - 0.20736e5;
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void attenuation_erf_f2(const xc_func_type *p, double a, double *out) {

  const double _t1 = a > 0.27000000000000002;
  const double _t2 = a >= 0.27000000000000002;
  const double _t3 = my_piecewise3(_t1, a, 0.27000000000000002);
  const double _t4 = pow(_t3, -0.44e2);
  const double _t5 = pow(_t3, -0.42e2);
  const double _t6 = pow(_t3, -0.40e2);
  const double _t7 = pow(_t3, -0.38e2);
  const double _t8 = pow(_t3, -0.36e2);
  const double _t9 = pow(_t3, -0.34e2);
  const double _t10 = pow(_t3, -0.32e2);
  const double _t11 = pow(_t3, -0.30e2);
  const double _t12 = pow(_t3, -0.28e2);
  const double _t13 = pow(_t3, -0.26e2);
  const double _t14 = pow(_t3, -0.24e2);
  const double _t15 = pow(_t3, -0.22e2);
  const double _t16 = pow(_t3, -0.20e2);
  const double _t17 = pow(_t3, -0.18e2);
  const double _t18 = pow(_t3, -0.16e2);
  const double _t19 = pow(_t3, -0.14e2);
  const double _t20 = pow(_t3, -0.12e2);
  const double _t21 = pow(_t3, -0.10e2);
  const double _t22 = pow(_t3, -0.8e1);
  const double _t23 = pow(_t3, -0.6e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t25 = pow(_t3, -0.45e2);
  const double _t26 = pow(_t3, -0.43e2);
  const double _t27 = pow(_t3, -0.41e2);
  const double _t28 = pow(_t3, -0.39e2);
  const double _t29 = pow(_t3, -0.37e2);
  const double _t30 = pow(_t3, -0.35e2);
  const double _t31 = pow(_t3, -0.33e2);
  const double _t32 = pow(_t3, -0.31e2);
  const double _t33 = pow(_t3, -0.29e2);
  const double _t34 = pow(_t3, -0.27e2);
  const double _t35 = pow(_t3, -0.25e2);
  const double _t36 = pow(_t3, -0.23e2);
  const double _t37 = pow(_t3, -0.21e2);
  const double _t38 = pow(_t3, -0.19e2);
  const double _t39 = pow(_t3, -0.17e2);
  const double _t40 = pow(_t3, -0.15e2);
  const double _t41 = pow(_t3, -0.13e2);
  const double _t42 = pow(_t3, -0.11e2);
  const double _t43 = pow(_t3, -0.9e1);
  const double _t44 = pow(_t3, -0.7e1);
  const double _t45 = my_piecewise3(_t1, 0, 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = pow(_t3, -0.46e2);
  const double _t47 = (_t24 * _t24);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = (_t24 * _t24 * _t24);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = (_t24 * _t24 * _t24 * _t24);
#endif
  double _hc0[5];
  attenuation_erf_f20(p, my_piecewise3(_t1, 0.27000000000000002, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.67726520292999771979776000e26)*_t10 - 0.1e1 / 0.900231674141645733888000e24*_t11 + (0.1e1 / 0.12648942844388573184000e23)*_t12 - 0.1e1 / 0.188514051721003008000e21*_t13 + (0.1e1 / 0.2991700272218112000e19)*_t14 - 0.1e1 / 0.50785035485184000e17*_t15 + (0.1e1 / 0.927028425523200e15)*_t16 - 0.1e1 / 0.18311911833600e14*_t17 + (0.1e1 / 0.394474291200e12)*_t18 - 0.1e1 / 0.9358540800e10*_t19 + (0.1e1 / 0.247726080e9)*_t20 - 0.1e1 / 0.7454720e7*_t21 + (0.3e1 / 0.788480e6)*_t22 - 0.1e1 / 0.11520e5*_t23 + (0.1e1 / 0.33929038000650146833571361325056000000e38)*_t4 - 0.1e1 / 0.341095116070365837848137621831680000e36*_t5 + (0.1e1 / 0.3573852336994573837102806466560000e34)*_t6 - 0.1e1 / 0.39097165634742908368485089280000e32*_t7 + (0.1e1 / 0.447473103488807905221672960000e30)*_t8 - 0.1e1 / 0.5369745537516410492682240000e28*_t9 + (0.3e1 / 0.2240e4)/(_t3 * _t3 * _t3 * _t3), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, -0.1e1 / 0.771114500014776064399349121024000000e36*_t24*_t25 + (0.1e1 / 0.8121312287389662805908038615040000e34)*_t24*_t26 - 0.1e1 / 0.89346308424864345927570161664000e32*_t24*_t27 + (0.1e1 / 0.1028872779861655483381186560000e31)*_t24*_t28 - 0.1e1 / 0.12429808430244664033935360000e29*_t24*_t29 + (0.1e1 / 0.157933692279894426255360000e27)*_t24*_t30 - 0.1e1 / 0.2116453759156242874368000e25*_t24*_t31 + (0.1e1 / 0.30007722471388191129600e23)*_t24*_t32 - 0.1e1 / 0.451747958728163328000e21*_t24*_t33 + (0.1e1 / 0.7250540450807808000e19)*_t24*_t34 - 0.1e1 / 0.124654178009088000e18*_t24*_t35 + (0.1e1 / 0.2308410703872000e16)*_t24*_t36 - 0.1e1 / 0.46351421276160e14*_t24*_t37 + (0.1e1 / 0.1017328435200e13)*_t24*_t38 - 0.1e1 / 0.24654643200e11*_t24*_t39 + (0.1e1 / 0.668467200e9)*_t24*_t40 - 0.1e1 / 0.20643840e8*_t24*_t41 + (0.1e1 / 0.745472e6)*_t24*_t42 - 0.3e1 / 0.98560e5*_t24*_t43 + (0.1e1 / 0.1920e4)*_t24*_t44 - 0.3e1 / 0.560e3*_t24/pow(_t3, 0.5e1), _hc0[1]*_t45);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t2, -0.31e2 / 0.30007722471388191129600e23*_t10*_t47 + (0.29e2 / 0.451747958728163328000e21)*_t11*_t47 - 0.1e1 / 0.268538535215104000e18*_t12*_t47 + (0.1e1 / 0.4986167120363520e16)*_t13*_t47 - 0.23e2 / 0.2308410703872000e16*_t14*_t47 + (0.1e1 / 0.2207210536960e13)*_t15*_t47 - 0.19e2 / 0.1017328435200e13*_t16*_t47 + (0.17e2 / 0.24654643200e11)*_t17*_t47 - 0.1e1 / 0.44564480e8*_t18*_t47 + (0.13e2 / 0.20643840e8)*_t19*_t47 - 0.11e2 / 0.745472e6*_t20*_t47 + (0.27e2 / 0.98560e5)*_t21*_t47 - 0.7e1 / 0.1920e4*_t22*_t47 + (0.3e1 / 0.112e3)*_t23*_t47 - 0.43e2 / 0.8121312287389662805908038615040000e34*_t4*_t47 + (0.1e1 / 0.17135877778106134764429980467200000e35)*_t46*_t47 + (0.41e2 / 0.89346308424864345927570161664000e32)*_t47*_t5 - 0.1e1 / 0.26381353329786038035415040000e29*_t47*_t6 + (0.37e2 / 0.12429808430244664033935360000e29)*_t47*_t7 - 0.1e1 / 0.4512391207996983607296000e25*_t47*_t8 + (0.1e1 / 0.64134962398674026496000e23)*_t47*_t9, _hc0[2]*(_t45 * _t45));
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t2, (0.43e2 / 0.184575279258855972861546332160000e33)*_t25*_t48 - 0.41e2 / 0.2127293057734865379227860992000e31*_t26*_t48 + (0.1e1 / 0.659533833244650950885376000e27)*_t27*_t48 - 0.37e2 / 0.327100221848543790366720000e27*_t28*_t48 + (0.1e1 / 0.125344200222138433536000e24)*_t29*_t48 - 0.1e1 / 0.1886322423490412544000e22*_t30*_t48 + (0.31e2 / 0.937741327230880972800e21)*_t31*_t48 - 0.29e2 / 0.15058265290938777600e20*_t32*_t48 + (0.1e1 / 0.9590661971968000e16)*_t33*_t48 - 0.1e1 / 0.191775658475520e15*_t34*_t48 + (0.23e2 / 0.96183779328000e14)*_t35*_t48 - 0.1e1 / 0.100327751680e12*_t36*_t48 + (0.19e2 / 0.50866421760e11)*_t37*_t48 - 0.17e2 / 0.1369702400e10*_t38*_t48 + (0.1e1 / 0.2785280e7)*_t39*_t48 - 0.13e2 / 0.1474560e7*_t40*_t48 + (0.33e2 / 0.186368e6)*_t41*_t48 - 0.27e2 / 0.9856e4*_t42*_t48 + (0.7e1 / 0.240e3)*_t43*_t48 - 0.9e1 / 0.56e2*_t44*_t48 - 0.1e1 / 0.372519082132742060096303923200000e33*_t48/pow(_t3, 0.47e2), _hc0[3]*(_t45 * _t45 * _t45));
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t2, (0.29e2 / 0.485750493256089600e18)*_t10*_t49 - 0.1e1 / 0.330712481792000e15*_t11*_t49 + (0.1e1 / 0.7102802165760e13)*_t12*_t49 - 0.23e2 / 0.3847351173120e13*_t13*_t49 + (0.1e1 / 0.4362076160e10)*_t14*_t49 - 0.19e2 / 0.2422210560e10*_t15*_t49 + (0.17e2 / 0.72089600e8)*_t16*_t49 - 0.1e1 / 0.163840e6*_t17*_t49 + (0.13e2 / 0.98304e5)*_t18*_t49 - 0.33e2 / 0.14336e5*_t19*_t49 + (0.27e2 / 0.896e3)*_t20*_t49 - 0.21e2 / 0.80e2*_t21*_t49 + (0.9e1 / 0.8e1)*_t22*_t49 + (0.41e2 / 0.49471931575229427423903744000e29)*_t4*_t49 - 0.43e2 / 0.4101672872419021619145474048000e31*_t46*_t49 - 0.1e1 / 0.16086191054747584167936000e26*_t49*_t5 + (0.37e2 / 0.8387185175603686932480000e25)*_t49*_t6 - 0.1e1 / 0.3387681087084822528000e22*_t49*_t7 + (0.1e1 / 0.53894926385440358400e20)*_t49*_t8 - 0.31e2 / 0.28416403855481241600e20*_t49*_t9 + (0.1e1 / 0.7925937917717916172261785600000e31)*_t49/pow(_t3, 0.48e2), _hc0[4]*(_t45 * _t45 * _t45 * _t45));
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void attenuation_erf_f30(const xc_func_type *p, double a, double *out) {

  const double _t1 = (0.1e1 / (a));
  const double _t2 = sqrt(M_PI)*erf((0.1e1 / 0.2e1)*_t1);
  const double _t3 = (a * a);
  const double _t4 = 0.60e2*_t3 - 0.2e1;
  const double _t5 = 0.2e1*_t4;
  const double _t6 = (a * a * a * a);
  const double _t7 = pow(a, 0.6e1);
  const double _t8 = 0.224e3*_t3 - 0.1440e4*_t6 + 0.5120e4*_t7 - 0.35e2;
  const double _t9 = (a * a * a);
  const double _t10 = 0.24e2*_t9;
  const double _t11 = (0.1e1 / (_t3));
  const double _t12 = exp(-0.1e1 / 0.4e1*_t11);
  const double _t13 = pow(a, 0.5e1);
  const double _t14 = pow(a, 0.7e1);
  const double _t15 = pow(a, 0.9e1);
  const double _t16 = _t12*(-0.576e3*_t13 + 0.3840e4*_t14 - 0.122880e6*_t15 + 0.256e3*_t9 - 0.8e1*a);
  const double _t17 = (0.8e1 / 0.7e1)*a;
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = (0.16e2 / 0.7e1)*_t4;
  const double _t19 = (0.8e1 / 0.7e1)*_t16;
  const double _t20 = 0.240e3*_t2;
  const double _t21 = _t11*_t12;
  const double _t22 = 0.30720e5*_t13 - 0.5760e4*_t9 + 0.448e3*a;
  const double _t23 = _t3*_t8;
  const double _t24 = pow(a, 0.8e1);
  const double _t25 = _t12*(-0.1105920e7*_t24 + 0.768e3*_t3 - 0.2880e4*_t6 + 0.26880e5*_t7 - 0.8e1);
  const double _t26 = (0.1e1 / (_t9));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = _t1*_t12;
  const double _t28 = -0.17280e5*_t3 + 0.153600e6*_t6 + 0.448e3;
  const double _t29 = (0.1e1 / (_t13));
  const double _t30 = _t12*_t29;
  const double _t31 = _t30*_t4;
  const double _t32 = _t12*_t26;
  const double _t33 = _t32*_t4;
  const double _t34 = _t22*_t3;
  const double _t35 = _t8*a;
  const double _t36 = _t12*(0.161280e6*_t13 - 0.8847360e7*_t14 - 0.11520e5*_t9 + 0.1536e4*a);
  const double _t37 = _t25*_t26;
  const double _t38 = (0.1e1 / (_t7));
  const double _t39 = _t16*_t38;
  const double _t40 = (0.1e1 / (_t6));
  const double _t41 = _t16*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = _t12*_t40;
  const double _t43 = 0.614400e6*_t9 - 0.34560e5*a;
  const double _t44 = _t22*a;
  const double _t45 = _t28*_t3;
  const double _t46 = (0.1e1 / (_t24));
  const double _t47 = _t12*_t4;
  const double _t48 = _t38*_t47;
  const double _t49 = _t4*_t42;
  const double _t50 = _t12*(-0.34560e5*_t3 + 0.806400e6*_t6 - 0.61931520e8*_t7 + 0.1536e4);
  const double _t51 = (0.3e1 / 0.2e1)*_t36;
  const double _t52 = _t25*_t38;
  const double _t53 = _t25*_t40;
  const double _t54 = (0.1e1 / (_t15));
  const double _t55 = _t16*_t54;
  const double _t56 = (0.1e1 / (_t14));
  const double _t57 = (0.9e1 / 0.4e1)*_t16;
  const double _t58 = _t16*_t29;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = _t12*_t56;
#endif

  const double f = _t17*(_t10*_t8 + _t16 + _t2*_t5) + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t17*(_t10*_t22 + (0.1e1 / 0.2e1)*_t16*_t26 + _t20*a - _t21*_t5 + 0.72e2*_t23 + _t25) + _t18*_t2 + _t19 + (0.192e3 / 0.7e1)*_t8*_t9;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = _t17*(_t10*_t28 + _t20 - 0.480e3*_t27 - _t31 + 0.4e1*_t33 + 0.144e3*_t34 + 0.144e3*_t35 + _t36 + _t37 + (0.1e1 / 0.4e1)*_t39 - 0.3e1 / 0.2e1*_t41) + _t19*_t26 + (0.3840e4 / 0.7e1)*_t2*a - 0.32e2 / 0.7e1*_t21*_t4 + (0.384e3 / 0.7e1)*_t22*_t9 + (0.1152e4 / 0.7e1)*_t23 + (0.16e2 / 0.7e1)*_t25;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = _t17*(_t10*_t43 + 0.720e3*_t21 + _t26*_t51 + 0.32256e5*_t3 - 0.360e3*_t42 + 0.432e3*_t44 + 0.216e3*_t45 - 0.1e1 / 0.2e1*_t46*_t47 + 0.7e1*_t48 - 0.12e2*_t49 + _t50 + (0.3e1 / 0.4e1)*_t52 - 0.9e1 / 0.2e1*_t53 + (0.1e1 / 0.8e1)*_t55 - _t56*_t57 + 0.6e1*_t58 - 0.207360e6*_t6 + 0.737280e6*_t7 - 0.5040e4) + (0.5760e4 / 0.7e1)*_t2 - 0.11520e5 / 0.7e1*_t27 + (0.576e3 / 0.7e1)*_t28*_t9 - 0.24e2 / 0.7e1*_t31 + (0.96e2 / 0.7e1)*_t33 + (0.3456e4 / 0.7e1)*_t34 + (0.3456e4 / 0.7e1)*_t35 + (0.24e2 / 0.7e1)*_t36 + (0.24e2 / 0.7e1)*_t37 + (0.6e1 / 0.7e1)*_t39 - 0.36e2 / 0.7e1*_t41;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -_t12*_t18*_t46 - 0.72e2 / 0.7e1*_t16*_t56 + _t17*(_t10*(0.1843200e7*_t3 - 0.34560e5) + _t12*(-0.371589120e9*_t13 + 0.3225600e7*_t9 - 0.69120e5*a) + 0.17694720e8*_t13 + (0.75e2 / 0.4e1)*_t16*_t46 + (0.1e1 / 0.16e2)*_t16/pow(a, 0.12e2) + 0.24e2*_t25*_t29 + (0.1e1 / 0.2e1)*_t25*_t54 - 0.9e1*_t25*_t56 + 0.2e1*_t26*_t50 + 0.864e3*_t28*a + 0.288e3*_t3*_t43 + 0.2640e4*_t30 + 0.48e2*_t31 - 0.2880e4*_t32 - 0.9e1*_t36*_t40 + _t38*_t51 - 0.30e2*_t39 - 0.48e2*_t4*_t59 + (0.15e2 / 0.2e1)*_t47*_t54 - 0.1e1 / 0.4e1*_t47/pow(a, 0.11e2) - _t57/pow(a, 0.10e2) - 0.240e3*_t59 - 0.3317760e7*_t9 + 0.258048e6*a) + (0.23040e5 / 0.7e1)*_t21 + (0.48e2 / 0.7e1)*_t26*_t36 + 0.147456e6*_t3 - 0.11520e5 / 0.7e1*_t42 + (0.768e3 / 0.7e1)*_t43*_t9 + (0.13824e5 / 0.7e1)*_t44 + (0.6912e4 / 0.7e1)*_t45 + 0.32e2*_t48 - 0.384e3 / 0.7e1*_t49 + (0.32e2 / 0.7e1)*_t50 + (0.24e2 / 0.7e1)*_t52 - 0.144e3 / 0.7e1*_t53 + (0.4e1 / 0.7e1)*_t55 + (0.192e3 / 0.7e1)*_t58 - 0.6635520e7 / 0.7e1*_t6 + (0.23592960e8 / 0.7e1)*_t7 - 0.23040e5;
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void attenuation_erf_f3(const xc_func_type *p, double a, double *out) {

  const double _t1 = a > 0.32000000000000001;
  const double _t2 = a >= 0.32000000000000001;
  const double _t3 = my_piecewise3(_t1, a, 0.32000000000000001);
  const double _t4 = pow(_t3, -0.36e2);
  const double _t5 = pow(_t3, -0.34e2);
  const double _t6 = pow(_t3, -0.32e2);
  const double _t7 = pow(_t3, -0.30e2);
  const double _t8 = pow(_t3, -0.28e2);
  const double _t9 = pow(_t3, -0.26e2);
  const double _t10 = pow(_t3, -0.24e2);
  const double _t11 = pow(_t3, -0.22e2);
  const double _t12 = pow(_t3, -0.20e2);
  const double _t13 = pow(_t3, -0.18e2);
  const double _t14 = pow(_t3, -0.16e2);
  const double _t15 = pow(_t3, -0.14e2);
  const double _t16 = pow(_t3, -0.12e2);
  const double _t17 = pow(_t3, -0.10e2);
  const double _t18 = pow(_t3, -0.8e1);
  const double _t19 = pow(_t3, -0.6e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t21 = pow(_t3, -0.37e2);
  const double _t22 = pow(_t3, -0.35e2);
  const double _t23 = pow(_t3, -0.33e2);
  const double _t24 = pow(_t3, -0.31e2);
  const double _t25 = pow(_t3, -0.29e2);
  const double _t26 = pow(_t3, -0.27e2);
  const double _t27 = pow(_t3, -0.25e2);
  const double _t28 = pow(_t3, -0.23e2);
  const double _t29 = pow(_t3, -0.21e2);
  const double _t30 = pow(_t3, -0.19e2);
  const double _t31 = pow(_t3, -0.17e2);
  const double _t32 = pow(_t3, -0.15e2);
  const double _t33 = pow(_t3, -0.13e2);
  const double _t34 = pow(_t3, -0.11e2);
  const double _t35 = pow(_t3, -0.9e1);
  const double _t36 = pow(_t3, -0.7e1);
  const double _t37 = my_piecewise3(_t1, 0, 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = pow(_t3, -0.38e2);
  const double _t39 = (_t20 * _t20);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = (_t20 * _t20 * _t20);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = (_t20 * _t20 * _t20 * _t20);
#endif
  double _hc0[5];
  attenuation_erf_f30(p, my_piecewise3(_t1, 0.32000000000000001, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.78244468658012160000e20)*_t10 - 0.1e1 / 0.1168055816159232000e19*_t11 + (0.1e1 / 0.18582706166169600e17)*_t12 - 0.1e1 / 0.316612955602944e15*_t13 + (0.1e1 / 0.5811921223680e13)*_t14 - 0.1e1 / 0.115811942400e12*_t15 + (0.1e1 / 0.2530344960e10)*_t16 - 0.1e1 / 0.61501440e8*_t17 + (0.5e1 / 0.8515584e7)*_t18 - 0.1e1 / 0.56448e5*_t19 + (0.1e1 / 0.22046293272414372635684634624000e32)*_t4 - 0.1e1 / 0.241191070393445437962977280000e30*_t5 + (0.1e1 / 0.2760851680179343645999104000e28)*_t6 - 0.1e1 / 0.33139778504339333578752000e26*_t7 + (0.1e1 / 0.418174050435486229463040e24)*_t8 - 0.1e1 / 0.5562511054710453043200e22*_t9 + (0.3e1 / 0.7840e4)/(_t3 * _t3 * _t3 * _t3), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, -0.1e1 / 0.612397035344843684324573184000e30*_t20*_t21 + (0.1e1 / 0.7093855011571924645969920000e28)*_t20*_t22 - 0.1e1 / 0.86276615005604488937472000e26*_t20*_t23 + (0.1e1 / 0.1104659283477977785958400e25)*_t20*_t24 - 0.1e1 / 0.14934787515553079623680e23*_t20*_t25 + (0.1e1 / 0.213942732873478963200e21)*_t20*_t26 - 0.1e1 / 0.3260186194083840000e19*_t20*_t27 + (0.1e1 / 0.53093446189056000e17)*_t20*_t28 - 0.1e1 / 0.929135308308480e15*_t20*_t29 + (0.1e1 / 0.17589608644608e14)*_t20*_t30 - 0.1e1 / 0.363245076480e12*_t20*_t31 + (0.1e1 / 0.8272281600e10)*_t20*_t32 - 0.1e1 / 0.210862080e9*_t20*_t33 + (0.1e1 / 0.6150144e7)*_t20*_t34 - 0.5e1 / 0.1064448e7*_t20*_t35 + (0.1e1 / 0.9408e4)*_t20*_t36 - 0.3e1 / 0.1960e4*_t20/pow(_t3, 0.5e1), _hc0[1]*_t37);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t2, -0.1e1 / 0.2308410703872000e16*_t10*_t39 + (0.1e1 / 0.44244538490880e14)*_t11*_t39 - 0.1e1 / 0.925768876032e12*_t12*_t39 + (0.1e1 / 0.21367357440e11)*_t13*_t39 - 0.1e1 / 0.551485440e9*_t14*_t39 + (0.1e1 / 0.16220160e8)*_t15*_t39 - 0.1e1 / 0.559104e6*_t16*_t39 + (0.5e1 / 0.118272e6)*_t17*_t39 - 0.1e1 / 0.1344e4*_t18*_t39 + (0.3e1 / 0.392e3)*_t19*_t39 + (0.1e1 / 0.16551271225536315792556032000e29)*_t38*_t39 - 0.1e1 / 0.202681571759197847027712000e27*_t39*_t4 + (0.1e1 / 0.2614442878957711785984000e25)*_t39*_t5 - 0.1e1 / 0.35634170434773476966400e23*_t39*_t6 + (0.1e1 / 0.514992672950106193920e21)*_t39*_t7 - 0.1e1 / 0.7923804921239961600e19*_t39*_t8 + (0.1e1 / 0.130407447763353600e18)*_t39*_t9, _hc0[2]*(_t37 * _t37));
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t2, (0.1e1 / 0.5630043659977717972992000e25)*_t21*_t40 - 0.17e2 / 0.1307221439478855892992000e25*_t22*_t40 + (0.1e1 / 0.1113567826086671155200e22)*_t23*_t40 - 0.1e1 / 0.17166422431670206464e20*_t24*_t40 + (0.1e1 / 0.282993032901427200e18)*_t25*_t40 - 0.13e2 / 0.65203723881676800e17*_t26*_t40 + (0.1e1 / 0.96183779328000e14)*_t27*_t40 - 0.11e2 / 0.22122269245440e14*_t28*_t40 + (0.5e1 / 0.231442219008e12)*_t29*_t40 - 0.3e1 / 0.3561226240e10*_t30*_t40 + (0.1e1 / 0.34467840e8)*_t31*_t40 - 0.7e1 / 0.8110080e7*_t32*_t40 + (0.1e1 / 0.46592e5)*_t33*_t40 - 0.25e2 / 0.59136e5*_t34*_t40 + (0.1e1 / 0.168e3)*_t35*_t40 - 0.9e1 / 0.196e3*_t36*_t40 - 0.19e2 / 0.8275635612768157896278016000e28*_t40/pow(_t3, 0.39e2), _hc0[3]*(_t37 * _t37 * _t37));
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t2, (0.11e2 / 0.961837793280e12)*_t10*_t41 - 0.5e1 / 0.11021058048e11*_t11*_t41 + (0.3e1 / 0.187432960e9)*_t12*_t41 - 0.1e1 / 0.2027520e7*_t13*_t41 + (0.7e1 / 0.540672e6)*_t14*_t41 - 0.1e1 / 0.3584e4*_t15*_t41 + (0.25e2 / 0.5376e4)*_t16*_t41 - 0.3e1 / 0.56e2*_t17*_t41 + (0.9e1 / 0.28e2)*_t18*_t41 - 0.1e1 / 0.152163342161559945216000e24*_t38*_t41 + (0.17e2 / 0.37349183985110168371200e23)*_t4*_t41 - 0.1e1 / 0.33744479578383974400e20*_t41*_t5 + (0.1e1 / 0.553755562311942144e18)*_t41*_t6 - 0.1e1 / 0.9758380444876800e16*_t41*_t7 + (0.13e2 / 0.2414952736358400e16)*_t41*_t8 - 0.1e1 / 0.3847351173120e13*_t41*_t9 + (0.19e2 / 0.212195784942773279391744000e27)*_t41/pow(_t3, 0.40e2), _hc0[4]*(_t37 * _t37 * _t37 * _t37));
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void js18_H(const xc_func_type *p, double x, double *out) {

  double _hc0[5];
  tm_p(p, x, _hc0);

  const double f = 0.13927823999999997*_hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.13927823999999997*_hc0[1];
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0.13927823999999997*_hc0[2];
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0;
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void js18_G(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = (M_PI * M_CBRTPI);
  const double _t2 = POW_1_3(0.6e1)/_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = 0.046995864814814811*_t2;
#endif

  const double f = (0.5e1 / 0.9e1)*_t2*(0.043662396000000048*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1 - 0.14554132000000009*t + 0.042296278333333326*(x * x));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.080856288888888933*_t2;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t3*x;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = 0;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = 0;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = 0;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t3;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = 0;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = 0;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = 0;
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void js18_A(const xc_func_type *p, double rs, double z, double x, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.1e1 / 0.3e1, _hc0);
  double _hc1[5];
  tm_f0(p, x, _hc1);
  const double _t1 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t2 = (0.1e1 / ((_hc1[0])));
  const double _t3 = _hc0[0] + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t6 = M_CBRT3;
  const double _t7 = (0.1e1 / (M_CBRTPI));
  const double _t8 = _t5*_t6*_t7*p->cam_omega;
  const double _t9 = _t4*_t8;
  const double _t10 = (0.1e1 / 0.6e1)*_t9;
  const double _t11 = _t10*_t2;
  const double _t12 = _t11*rs;
  const double _t13 = _t1 > _t12;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t15 = _t10*_t14;
  const double _t16 = _hc1[1]*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = _hc1[2]*_t15;
  const double _t18 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t19 = ((_hc1[1]) * (_hc1[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = _hc1[3]*_t15;
  const double _t21 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t22 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t21;
  const double _t23 = _t22*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t24 = _t18*_t9*rs;
  const double _t25 = 0.4e1*rs;
  const double _t26 = 0.6e1*rs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = (0.1e1 / (_t3 * _t3));
  const double _t28 = _hc0[5]*_t27;
  const double _t29 = _t2*_t8;
  const double _t30 = (0.1e1 / 0.6e1)*_t29;
  const double _t31 = _t28*_t30;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _t8*rs;
  const double _t33 = _t28*_t32;
  const double _t34 = _hc1[1]*_t14;
  const double _t35 = (0.1e1 / 0.6e1)*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = (0.1e1 / 0.6e1)*_t14;
  const double _t37 = _hc1[2]*_t36;
  const double _t38 = (0.1e1 / 0.3e1)*_t18*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = _t27*_t30;
  const double _t40 = _hc0[9]*_t39;
  const double _t41 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t42 = _t29*_t41;
  const double _t43 = _t42*rs;
  const double _t44 = ((_hc0[5]) * (_hc0[5]));
  const double _t45 = (0.1e1 / 0.3e1)*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = _t32*_t34;
  const double _t47 = _t41*_t45;
  const double _t48 = _hc0[12]*_t39;
  const double _t49 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t50 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t49;
  const double _t51 = _t29*_t50;
  const double _t52 = _t28*_t8;
#endif

  const double f = my_piecewise3(_t13, _t1, _t12);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = my_piecewise3(_t13, 0, -_t16*rs);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = my_piecewise3(_t13, 0, -_t17*rs + (0.1e1 / 0.3e1)*_t18*_t19*_t4*_t5*_t6*_t7*p->cam_omega*rs);
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = my_piecewise3(_t13, 0, _hc1[1]*_hc1[2]*_t18*_t4*_t5*_t6*_t7*p->cam_omega*rs - _t20*rs - _t23*rs);
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = my_piecewise3(_t13, 0, (0.4e1 / 0.3e1)*_hc1[1]*_hc1[3]*_t24 + ((_hc1[2]) * (_hc1[2]))*_t24 - _hc1[2]*_t19*_t21*_t26*_t9 - _hc1[4]*_t15*rs + ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t25*_t9/pow(_hc1[0], 0.5e1));
  out[4] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t13, 0, -_t31*rs);
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dx = my_piecewise3(_t13, 0, _t33*_t35);
  out[6] = d2f_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx2 = my_piecewise3(_t13, 0, _t33*_t37 - _t33*_t38);
  out[7] = d3f_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx3 = my_piecewise3(_t13, 0, -_hc1[1]*_hc1[2]*_t18*_t33 + _hc1[3]*_t33*_t36 + _t22*_t33);
  out[8] = d4f_dz_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t13, 0, -_t40*rs + _t43*_t45);
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dx = my_piecewise3(_t13, 0, (0.1e1 / 0.6e1)*_hc0[9]*_hc1[1]*_t14*_t27*_t5*_t6*_t7*p->cam_omega*rs - _t46*_t47);
  out[10] = d3f_dz2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dx2 = my_piecewise3(_t13, 0, (0.1e1 / 0.6e1)*_hc0[9]*_hc1[2]*_t14*_t27*_t5*_t6*_t7*p->cam_omega*rs - _hc0[9]*_t27*_t32*_t38 - _hc1[2]*_t14*_t32*_t47 + (0.2e1 / 0.3e1)*_t18*_t19*_t41*_t44*_t5*_t6*_t7*p->cam_omega*rs);
  out[11] = d4f_dz2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t13, 0, _hc0[5]*_hc0[9]*_t2*_t41*_t5*_t6*_t7*p->cam_omega*rs - _t48*rs - _t51*rs);
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dx = my_piecewise3(_t13, 0, (0.1e1 / 0.6e1)*_hc0[12]*_t27*_t46 - _hc0[5]*_hc0[9]*_t41*_t46 + _t46*_t50);
  out[13] = d4f_dz3_dx;
  const double d4f_dz4 = my_piecewise3(_t13, 0, (0.4e1 / 0.3e1)*_hc0[12]*_hc0[5]*_t43 - _hc0[14]*_t39*rs + ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t25*_t29/pow(_t3, 0.5e1) + ((_hc0[9]) * (_hc0[9]))*_t43 - _hc0[9]*_t26*_t29*_t44*_t49);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t13, 0, _t11);
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dx = my_piecewise3(_t13, 0, -_t16);
  out[16] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx2 = my_piecewise3(_t13, 0, -_t17 + (0.1e1 / 0.3e1)*_t18*_t19*_t4*_t5*_t6*_t7*p->cam_omega);
  out[17] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx3 = my_piecewise3(_t13, 0, _hc1[1]*_hc1[2]*_t18*_t4*_t5*_t6*_t7*p->cam_omega - _t20 - _t23);
  out[18] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = my_piecewise3(_t13, 0, -_t31);
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dx = my_piecewise3(_t13, 0, _t35*_t52);
  out[20] = d3f_drs_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dx2 = my_piecewise3(_t13, 0, _t37*_t52 - _t38*_t52);
  out[21] = d4f_drs_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = my_piecewise3(_t13, 0, -_t40 + _t42*_t45);
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dx = my_piecewise3(_t13, 0, (0.1e1 / 0.6e1)*_hc0[9]*_hc1[1]*_t14*_t27*_t5*_t6*_t7*p->cam_omega - _t34*_t47*_t8);
  out[23] = d4f_drs_dz2_dx;
  const double d4f_drs_dz3 = my_piecewise3(_t13, 0, _hc0[5]*_hc0[9]*_t2*_t41*_t5*_t6*_t7*p->cam_omega - _t48 - _t51);
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dx = 0;
  out[26] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx2 = 0;
  out[27] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dx = 0;
  out[29] = d4f_drs2_dz_dx;
  const double d4f_drs2_dz2 = 0;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dx = 0;
  out[32] = d4f_drs3_dx;
  const double d4f_drs3_dz = 0;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = 0;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void js18_DME_SR(const xc_func_type *p, double rs, double z, double x, double t, double *out) {

  double _hc0[5];
  tm_f0(p, x, _hc0);
  double _hc1[35];
  js18_A(p, rs, z, x, _hc1);
  double _hc2[5];
  attenuation_erf(p, _hc1[0], _hc2);
  double _hc3[5];
  attenuation_erf_f2(p, _hc1[0], _hc3);
  double _hc4[15];
  js18_G(p, x, t, _hc4);
  double _hc5[5];
  attenuation_erf_f3(p, _hc1[0], _hc5);
  double _hc6[5];
  js18_H(p, x, _hc6);
  const double _t1 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t2 = _hc3[0]*_hc4[0];
  const double _t3 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t4 = (0.7e1 / 0.9e1)*_t3;
  const double _t5 = _hc5[0]*_hc6[0];
  const double _t6 = (0.245e3 / 0.54e2)*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _hc3[0]*_t4;
  const double _t8 = _hc2[1]*_t1;
  const double _t9 = _hc5[0]*_t6;
  const double _t10 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t11 = _hc0[1]*_t10;
  const double _t12 = 0.2e1*_hc2[0];
  const double _t13 = pow(_hc0[0], -0.5e1);
  const double _t14 = _hc0[1]*_t13;
  const double _t15 = (0.28e2 / 0.9e1)*_t14;
  const double _t16 = (0.490e3 / 0.27e2)*_t5;
  const double _t17 = _hc4[0]*_t4;
  const double _t18 = _hc1[1]*_hc3[1];
  const double _t19 = _hc1[1]*_hc5[1];
  const double _t20 = _hc6[0]*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc3[0]*_hc4[1];
  const double _t22 = _hc4[1]*_t4;
  const double _t23 = _t10*_t12;
  const double _t24 = ((_hc1[1]) * (_hc1[1]));
  const double _t25 = _hc2[2]*_t1;
  const double _t26 = _hc3[0]*_t14;
  const double _t27 = (0.56e2 / 0.9e1)*_hc4[5];
  const double _t28 = _hc5[0]*_t14;
  const double _t29 = (0.980e3 / 0.27e2)*_hc6[1];
  const double _t30 = _hc0[2]*_t13;
  const double _t31 = (0.28e2 / 0.9e1)*_t30;
  const double _t32 = _t18*_t3;
  const double _t33 = (0.14e2 / 0.9e1)*_hc4[5];
  const double _t34 = _t19*_t3;
  const double _t35 = (0.245e3 / 0.27e2)*_hc6[1];
  const double _t36 = _hc1[2]*_hc3[1];
  const double _t37 = _hc1[2]*_hc5[1];
  const double _t38 = _hc2[1]*_t11;
  const double _t39 = 0.4e1*_hc1[1];
  const double _t40 = _hc2[0]*_t3;
  const double _t41 = ((_hc0[1]) * (_hc0[1]));
  const double _t42 = 0.6e1*_t41;
  const double _t43 = _t14*_t18;
  const double _t44 = (0.56e2 / 0.9e1)*_t43;
  const double _t45 = _t14*_t19;
  const double _t46 = (0.980e3 / 0.27e2)*_hc6[0];
  const double _t47 = pow(_hc0[0], -0.6e1);
  const double _t48 = _t41*_t47;
  const double _t49 = (0.140e3 / 0.9e1)*_t48;
  const double _t50 = (0.2450e4 / 0.27e2)*_t48;
  const double _t51 = _hc3[2]*_t24;
  const double _t52 = _hc5[2]*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t53 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t54 = _hc2[3]*_t1;
  const double _t55 = (0.28e2 / 0.3e1)*_hc4[9];
  const double _t56 = (0.490e3 / 0.9e1)*_hc6[2];
  const double _t57 = _hc3[0]*_hc4[5];
  const double _t58 = (0.28e2 / 0.3e1)*_t30;
  const double _t59 = _hc5[0]*_hc6[1];
  const double _t60 = (0.490e3 / 0.9e1)*_t30;
  const double _t61 = _hc0[3]*_t13;
  const double _t62 = (0.28e2 / 0.9e1)*_t61;
  const double _t63 = 0.18e2*_t40;
  const double _t64 = _hc0[1]*_hc0[2];
  const double _t65 = (0.7e1 / 0.3e1)*_hc4[9];
  const double _t66 = (0.245e3 / 0.18e2)*_hc6[2];
  const double _t67 = (0.7e1 / 0.3e1)*_t3;
  const double _t68 = _hc4[5]*_t36;
  const double _t69 = _t3*_t37;
  const double _t70 = (0.245e3 / 0.18e2)*_hc6[1];
  const double _t71 = _hc1[3]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t72 = _hc5[1]*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = 0.6e1*_hc1[2];
  const double _t74 = _hc1[1]*_hc2[1];
  const double _t75 = _hc0[2]*_t10;
  const double _t76 = 0.6e1*_t75;
  const double _t77 = 0.3e1*_t25;
  const double _t78 = _hc1[1]*_t77;
  const double _t79 = _hc2[0]*_t13;
  const double _t80 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t81 = 0.24e2*_t80;
  const double _t82 = (0.140e3 / 0.3e1)*_t2;
  const double _t83 = _t47*_t64;
  const double _t84 = (0.2450e4 / 0.9e1)*_t5;
  const double _t85 = (0.56e2 / 0.3e1)*_hc4[5];
  const double _t86 = (0.980e3 / 0.9e1)*_hc6[1];
  const double _t87 = (0.28e2 / 0.3e1)*_t14;
  const double _t88 = _hc4[0]*_t36;
  const double _t89 = _t14*_t37;
  const double _t90 = (0.490e3 / 0.9e1)*_hc6[0];
  const double _t91 = _hc4[0]*_t18;
  const double _t92 = _hc6[0]*_t19;
  const double _t93 = _hc3[2]*_hc4[0];
  const double _t94 = _t67*_t93;
  const double _t95 = _hc1[1]*_hc1[2];
  const double _t96 = _hc6[0]*_t3;
  const double _t97 = _hc5[2]*_t96;
  const double _t98 = (0.245e3 / 0.18e2)*_t97;
  const double _t99 = pow(_hc0[0], -0.7e1);
  const double _t100 = _t80*_t99;
  const double _t101 = (0.280e3 / 0.3e1)*_t100;
  const double _t102 = (0.4900e4 / 0.9e1)*_t100;
  const double _t103 = (0.140e3 / 0.3e1)*_t48;
  const double _t104 = (0.2450e4 / 0.9e1)*_t48;
  const double _t105 = _t3*_t41;
  const double _t106 = 0.18e2*_t105;
  const double _t107 = _hc4[5]*_t67;
  const double _t108 = _t3*_t52;
  const double _t109 = _hc3[3]*_t53;
  const double _t110 = _hc5[3]*_t53;
  const double _t111 = _hc2[2]*_t24;
  const double _t112 = 0.6e1*_t11;
  const double _t113 = _t51*_t87;
  const double _t114 = _t14*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t115 = (0.140e3 / 0.3e1)*_t83;
  const double _t116 = _hc4[1]*_t18;
  const double _t117 = _hc3[2]*_t95;
  const double _t118 = _hc4[1]*_t67;
  const double _t119 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t120 = _hc2[4]*_t1;
  const double _t121 = _hc3[0]*_hc4[9];
  const double _t122 = (0.56e2 / 0.3e1)*_t30;
  const double _t123 = _hc5[0]*_hc6[2];
  const double _t124 = (0.980e3 / 0.9e1)*_t30;
  const double _t125 = (0.112e3 / 0.9e1)*_t61;
  const double _t126 = (0.1960e4 / 0.27e2)*_t61;
  const double _t127 = _hc0[4]*_t13;
  const double _t128 = _hc0[1]*_hc0[3];
  const double _t129 = (0.14e2 / 0.3e1)*_t3;
  const double _t130 = _hc4[9]*_t129;
  const double _t131 = (0.245e3 / 0.9e1)*_hc6[2];
  const double _t132 = _hc4[5]*_t3;
  const double _t133 = (0.28e2 / 0.9e1)*_t132;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t134 = _hc5[1]*_hc6[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t135 = _hc1[3]*_t3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t136 = _hc3[1]*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t137 = 0.12e2*_t75;
  const double _t138 = _hc1[2]*_hc2[1];
  const double _t139 = _hc0[3]*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t140 = _hc1[1]*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t141 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t142 = ((_hc0[2]) * (_hc0[2]));
  const double _t143 = ((_hc1[2]) * (_hc1[2]));
  const double _t144 = (0.560e3 / 0.3e1)*_t83;
  const double _t145 = (0.9800e4 / 0.9e1)*_t83;
  const double _t146 = _t128*_t47;
  const double _t147 = (0.112e3 / 0.3e1)*_t14;
  const double _t148 = (0.1960e4 / 0.9e1)*_hc6[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t149 = _hc4[0]*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t150 = (0.112e3 / 0.9e1)*_t149;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t151 = _hc5[1]*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t152 = (0.1960e4 / 0.27e2)*_hc6[0];
  const double _t153 = _hc4[5]*_t18;
  const double _t154 = _hc6[0]*_t124;
  const double _t155 = _t3*_t64;
  const double _t156 = _hc6[1]*_t3;
  const double _t157 = _hc5[2]*_t156;
  const double _t158 = (0.28e2 / 0.9e1)*_t93;
  const double _t159 = (0.490e3 / 0.27e2)*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t160 = _hc2[2]*_t11;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t161 = _t141/pow(_hc0[0], 0.8e1);
  const double _t162 = (0.1120e4 / 0.3e1)*_t100;
  const double _t163 = (0.19600e5 / 0.9e1)*_t100;
  const double _t164 = (0.280e3 / 0.3e1)*_t48;
  const double _t165 = (0.4900e4 / 0.9e1)*_t48;
  const double _t166 = _t142*_t47;
  const double _t167 = _hc0[2]*_t41;
  const double _t168 = 0.36e2*_t105;
  const double _t169 = (0.490e3 / 0.27e2)*_t156;
  const double _t170 = _hc3[4]*_t17;
  const double _t171 = _hc5[4]*_t20;
  const double _t172 = _hc2[3]*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t173 = _t24*_t54;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t174 = _hc5[2]*_hc6[0];
  const double _t175 = _t167*_t99;
  const double _t176 = _hc6[0]*_t165;
  const double _t177 = _t14*_t152;
  const double _t178 = _hc4[0]*_t51;
  const double _t179 = _hc1[2]*_t24;
  const double _t180 = _hc3[3]*_hc4[0];
  const double _t181 = _t129*_t180;
  const double _t182 = _hc5[3]*_t96;
  const double _t183 = (0.245e3 / 0.9e1)*_t182;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t184 = _hc1[5]*_hc3[1];
  const double _t185 = _hc1[5]*_t25;
  const double _t186 = _t184*_t4;
  const double _t187 = _hc1[5]*_t6;
  const double _t188 = 0.2e1*_hc1[5];
  const double _t189 = _t15*_t184;
  const double _t190 = _hc1[5]*_t151;
  const double _t191 = (0.490e3 / 0.27e2)*_hc6[0];
  const double _t192 = _hc1[1]*_hc1[5];
  const double _t193 = _hc3[2]*_t192;
  const double _t194 = _hc5[2]*_t192;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t195 = _hc1[6]*_hc3[1];
  const double _t196 = _hc5[1]*_t187;
  const double _t197 = _t195*_t3;
  const double _t198 = _hc5[1]*_t3;
  const double _t199 = _hc1[6]*_t198;
  const double _t200 = 0.4e1*_t38;
  const double _t201 = _hc2[1]*_t188;
  const double _t202 = 0.2e1*_t25;
  const double _t203 = _hc1[1]*_t202;
  const double _t204 = _t14*_t184;
  const double _t205 = (0.56e2 / 0.9e1)*_t195;
  const double _t206 = _t151*_t46;
  const double _t207 = _hc4[0]*_t184;
  const double _t208 = _hc1[5]*_hc5[1];
  const double _t209 = _t191*_t30;
  const double _t210 = _t3*_t33;
  const double _t211 = _t194*_t3;
  const double _t212 = (0.14e2 / 0.9e1)*_t3;
  const double _t213 = _t212*_t93;
  const double _t214 = _hc1[1]*_hc1[6];
  const double _t215 = (0.245e3 / 0.27e2)*_t97;
  const double _t216 = _hc1[5]*_t17;
  const double _t217 = _hc1[2]*_hc3[2];
  const double _t218 = _hc1[5]*_t20;
  const double _t219 = _hc1[2]*_hc5[2];
  const double _t220 = _hc1[5]*_t160;
  const double _t221 = _hc1[5]*_hc2[1];
  const double _t222 = _t3*_t42;
  const double _t223 = _t14*_t93;
  const double _t224 = (0.56e2 / 0.9e1)*_t223;
  const double _t225 = _t14*_t194;
  const double _t226 = _hc6[0]*_t208;
  const double _t227 = _hc3[3]*_t24;
  const double _t228 = _hc5[3]*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t229 = _hc1[7]*_hc3[1];
  const double _t230 = _hc4[1]*_t14;
  const double _t231 = _hc4[1]*_t184;
  const double _t232 = _hc3[2]*_t214;
  const double _t233 = _hc4[1]*_t212;
  const double _t234 = _hc1[5]*_t22;
  const double _t235 = (0.56e2 / 0.9e1)*_t230;
  const double _t236 = _t198*_t70;
  const double _t237 = 0.6e1*_t38;
  const double _t238 = _hc1[6]*_hc2[1];
  const double _t239 = _hc1[6]*_t77;
  const double _t240 = _t120*_t53;
  const double _t241 = _t14*_t85;
  const double _t242 = (0.980e3 / 0.9e1)*_t14;
  const double _t243 = _t134*_t242;
  const double _t244 = _hc4[0]*_t87;
  const double _t245 = _t151*_t90;
  const double _t246 = _hc4[5]*_t184;
  const double _t247 = _hc1[5]*_t134;
  const double _t248 = _hc4[0]*_t195;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t249 = _hc5[1]*_hc6[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t250 = _hc1[6]*_t249;
  const double _t251 = _t191*_t61;
  const double _t252 = 0.18e2*_t155;
  const double _t253 = _t3*_t65;
  const double _t254 = _hc4[5]*_t129;
  const double _t255 = (0.245e3 / 0.9e1)*_t157;
  const double _t256 = _hc1[1]*_hc1[7];
  const double _t257 = _hc1[5]*_t107;
  const double _t258 = _hc1[5]*_t3;
  const double _t259 = _t258*_t70;
  const double _t260 = _hc1[2]*_hc1[6];
  const double _t261 = _hc1[3]*_hc3[2];
  const double _t262 = _hc1[3]*_hc5[2];
  const double _t263 = 0.12e2*_t160;
  const double _t264 = _hc2[2]*_t192;
  const double _t265 = 0.3e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t266 = _hc1[1]*_t54;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t267 = _hc1[2]*_t266;
  const double _t268 = _t13*_t81;
  const double _t269 = 0.3e1*_hc1[6];
  const double _t270 = (0.2450e4 / 0.9e1)*_t83;
  const double _t271 = (0.56e2 / 0.3e1)*_t223;
  const double _t272 = _t174*_t242;
  const double _t273 = _hc1[5]*_t87;
  const double _t274 = _hc1[2]*_t93;
  const double _t275 = _t14*_t90;
  const double _t276 = _hc1[5]*_t275;
  const double _t277 = _t192*_t93;
  const double _t278 = _hc6[0]*_t194;
  const double _t279 = _t180*_t67;
  const double _t280 = _hc1[2]*_t192;
  const double _t281 = (0.245e3 / 0.18e2)*_t182;
  const double _t282 = _hc1[6]*_t24;
  const double _t283 = _hc1[5]*_t53;
  const double _t284 = _hc1[5]*_t112;
  const double _t285 = _hc2[3]*_t24;
  const double _t286 = _t180*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t287 = ((_hc1[5]) * (_hc1[5]));
  const double _t288 = _hc3[2]*_t287;
  const double _t289 = _hc5[2]*_t287;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t290 = _hc1[9]*_hc3[1];
  const double _t291 = _hc1[9]*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t292 = _hc4[5]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t293 = _hc1[9]*_t6;
  const double _t294 = 0.2e1*_hc1[9];
  const double _t295 = 0.2e1*_t185;
  const double _t296 = _t287*_t54;
  const double _t297 = _t15*_t290;
  const double _t298 = _hc1[9]*_t151;
  const double _t299 = _hc1[1]*_t17;
  const double _t300 = _hc1[9]*_hc3[2];
  const double _t301 = _hc1[1]*_t20;
  const double _t302 = _hc1[9]*_hc5[2];
  const double _t303 = _hc1[5]*_hc1[6];
  const double _t304 = _t289*_t6;
  const double _t305 = _hc2[2]*_t287;
  const double _t306 = 0.2e1*_t305;
  const double _t307 = _t287*_t93;
  const double _t308 = _t14*_t289;
  const double _t309 = _hc3[3]*_t287;
  const double _t310 = _hc5[3]*_t287;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t311 = _hc1[10]*_hc3[1];
  const double _t312 = _hc1[1]*_t22;
  const double _t313 = _hc3[2]*_t303;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t314 = _hc4[1]*_t15;
  const double _t315 = _t198*_t35;
  const double _t316 = _hc4[9]*_t4;
  const double _t317 = _hc5[1]*_hc6[2];
  const double _t318 = _hc2[1]*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t319 = ((_hc1[6]) * (_hc1[6]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t320 = (0.56e2 / 0.9e1)*_t149;
  const double _t321 = _t14*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t322 = _hc4[0]*_t290;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t323 = _hc5[1]*_t209;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t324 = _hc1[1]*_hc1[10];
  const double _t325 = _hc1[1]*_t210;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t326 = _t3*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t327 = _hc1[1]*_t302;
  const double _t328 = _hc1[9]*_t17;
  const double _t329 = _hc1[9]*_t20;
  const double _t330 = _hc5[2]*_t169;
  const double _t331 = _hc1[5]*_hc1[7];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t332 = _t160*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t333 = _t39*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t334 = _hc2[1]*_t222;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t335 = _hc1[1]*_t224;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t336 = _t14*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t337 = (0.112e3 / 0.9e1)*_t223;
  const double _t338 = _hc1[6]*_t192;
  const double _t339 = (0.28e2 / 0.9e1)*_t180*_t3;
  const double _t340 = (0.490e3 / 0.27e2)*_t182;
  const double _t341 = _t120*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t342 = _t249*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t343 = _hc1[1]*_t326;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t344 = _t17*_t309;
  const double _t345 = _t20*_t310;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t346 = _t172*_t39;
  const double _t347 = _hc1[1]*_t320;
  const double _t348 = _hc1[1]*_t336;
  const double _t349 = _hc6[0]*_t50;
  const double _t350 = _t24*_t287;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t351 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t352 = _hc1[5]*_t77;
  const double _t353 = _hc1[5]*_hc1[9];
  const double _t354 = _hc3[3]*_t351;
  const double _t355 = _hc5[3]*_t351;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t356 = _hc1[12]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t357 = _t134*_t6;
  const double _t358 = 0.2e1*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t359 = _t120*_t351;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t360 = _hc4[0]*_t15;
  const double _t361 = _t151*_t191;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t362 = _hc3[2]*_t299;
  const double _t363 = _hc5[2]*_t301;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t364 = _hc1[10]*_hc1[5];
  const double _t365 = _hc1[6]*_hc1[9];
  const double _t366 = _hc1[9]*_t266;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t367 = _hc6[1]*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t368 = 0.2e1*_t172;
  const double _t369 = _hc1[9]*_t192;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t370 = _t14*_t191;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t371 = _hc1[1]*_t351;
  const double _t372 = _hc1[6]*_t287;
  const double _t373 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t374 = ((_hc1[9]) * (_hc1[9]));
  const double _t375 = _hc1[9]*_t287;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t376 = _hc1[15]*_hc3[1];
  const double _t377 = _hc1[1]*_hc1[15];
  const double _t378 = _hc3[2]*_t377;
  const double _t379 = _hc5[2]*_t377;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t380 = _hc1[16]*_hc3[1];
  const double _t381 = _hc1[15]*_t25;
  const double _t382 = _hc1[15]*_t6;
  const double _t383 = 0.2e1*_hc1[15];
  const double _t384 = _hc1[15]*_t151;
  const double _t385 = _hc4[0]*_t376;
  const double _t386 = _hc1[1]*_hc1[16];
  const double _t387 = _hc1[15]*_t17;
  const double _t388 = _hc1[15]*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t389 = _hc1[17]*_hc3[1];
  const double _t390 = _hc4[1]*_t376;
  const double _t391 = _hc3[2]*_t386;
  const double _t392 = _hc1[15]*_t22;
  const double _t393 = _hc1[16]*_hc2[1];
  const double _t394 = _hc1[16]*_hc1[2];
  const double _t395 = _hc4[5]*_t376;
  const double _t396 = _hc1[15]*_t134;
  const double _t397 = _hc4[0]*_t380;
  const double _t398 = _hc1[16]*_t249;
  const double _t399 = _hc1[15]*_hc2[1];
  const double _t400 = _hc1[1]*_hc1[17];
  const double _t401 = _hc1[15]*_t107;
  const double _t402 = _hc1[15]*_t219;
  const double _t403 = _t3*_t70;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t404 = _hc1[15]*_t160;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t405 = _hc2[2]*_t377;
  const double _t406 = 0.3e1*_hc1[16];
  const double _t407 = _hc1[15]*_t249;
  const double _t408 = _hc1[15]*_t87;
  const double _t409 = _t377*_t93;
  const double _t410 = _hc6[0]*_t379;
  const double _t411 = _hc1[2]*_t377;
  const double _t412 = _hc1[15]*_t228;
  const double _t413 = _hc1[16]*_t24;
  const double _t414 = _hc1[15]*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t415 = _hc1[15]*_hc1[5];
  const double _t416 = _hc3[2]*_t415;
  const double _t417 = _hc5[2]*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t418 = _hc1[19]*_hc3[1];
  const double _t419 = _hc1[15]*_hc5[2];
  const double _t420 = _hc6[1]*_t187;
  const double _t421 = _hc1[6]*_hc3[2];
  const double _t422 = _hc5[2]*_t388;
  const double _t423 = _hc1[16]*_hc3[2];
  const double _t424 = _hc1[16]*_hc5[2];
  const double _t425 = _t415*_t93;
  const double _t426 = _hc5[2]*_t415;
  const double _t427 = _hc3[3]*_t415;
  const double _t428 = _hc5[3]*_t415;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t429 = _hc1[20]*_hc3[1];
  const double _t430 = _hc1[19]*_hc3[2];
  const double _t431 = _hc1[19]*_hc1[2];
  const double _t432 = _hc1[6]*_t202;
  const double _t433 = _t415*_t54;
  const double _t434 = _hc4[0]*_t418;
  const double _t435 = _hc1[19]*_hc5[2];
  const double _t436 = _hc1[1]*_hc1[20];
  const double _t437 = _hc1[15]*_t210;
  const double _t438 = _t326*_t419;
  const double _t439 = _hc3[2]*_t387;
  const double _t440 = _hc1[5]*_t210;
  const double _t441 = _t258*_t35;
  const double _t442 = _hc1[16]*_hc1[6];
  const double _t443 = 0.4e1*_t404;
  const double _t444 = 0.4e1*_t220;
  const double _t445 = _hc1[15]*_t188;
  const double _t446 = _t266*_t383;
  const double _t447 = _t188*_t266;
  const double _t448 = _t14*_t29;
  const double _t449 = _t336*_t419;
  const double _t450 = _hc1[5]*_t336;
  const double _t451 = _t180*_t212;
  const double _t452 = _hc1[6]*_t377;
  const double _t453 = (0.245e3 / 0.27e2)*_t182;
  const double _t454 = _hc1[16]*_t192;
  const double _t455 = _t24*_t415;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t456 = _hc1[19]*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t457 = _hc1[22]*_hc3[1];
  const double _t458 = _t233*_t430;
  const double _t459 = _hc1[15]*_t292;
  const double _t460 = _hc1[19]*_hc1[6];
  const double _t461 = _hc1[20]*_hc1[5];
  const double _t462 = _t445*_t54;
  const double _t463 = _t120*_t287;
  const double _t464 = _hc1[19]*_t192;
  const double _t465 = _hc1[6]*_t415;
  const double _t466 = _hc1[15]*_t310;
  const double _t467 = _hc1[15]*_t287;
  const double _t468 = _t15*_t180;
  const double _t469 = _t287*_t377;
  const double _t470 = _hc1[19]*_hc1[9];
  const double _t471 = _hc1[22]*_hc1[5];
  const double _t472 = 0.3e1*_hc1[19];
  const double _t473 = _hc1[9]*_t415;
  const double _t474 = _hc1[15]*_t351;
  const double _t475 = _hc1[19]*_t287;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t476 = ((_hc1[15]) * (_hc1[15]));
  const double _t477 = _hc3[2]*_t476;
  const double _t478 = _hc5[2]*_t476;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t479 = _hc1[15]*_t202;
  const double _t480 = _t476*_t54;
  const double _t481 = _hc1[15]*_hc1[16];
  const double _t482 = _hc2[2]*_t476;
  const double _t483 = 0.2e1*_t482;
  const double _t484 = _t476*_t93;
  const double _t485 = _hc3[3]*_t476;
  const double _t486 = _hc5[3]*_t476;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t487 = _hc1[15]*_t423;
  const double _t488 = ((_hc1[16]) * (_hc1[16]));
  const double _t489 = _hc1[15]*_hc1[17];
  const double _t490 = _hc1[16]*_t377;
  const double _t491 = _t17*_t485;
  const double _t492 = _t20*_t486;
  const double _t493 = _t24*_t476;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t494 = _hc1[15]*_hc1[19];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t495 = _hc1[16]*_hc1[19];
  const double _t496 = _hc1[15]*_hc1[20];
  const double _t497 = _t192*_t476;
  const double _t498 = _hc1[19]*_t377;
  const double _t499 = _hc1[16]*_t415;
  const double _t500 = ((_hc1[19]) * (_hc1[19]));
  const double _t501 = _hc1[15]*_hc1[22];
  const double _t502 = _hc1[19]*_t415;
  const double _t503 = _t287*_t476;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t504 = ((_hc1[15]) * (_hc1[15]) * (_hc1[15]));
  const double _t505 = _hc3[3]*_t504;
  const double _t506 = _hc5[3]*_t504;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t507 = _t120*_t504;
  const double _t508 = _hc1[1]*_t504;
  const double _t509 = _hc1[16]*_t476;
  const double _t510 = _hc1[19]*_t476;
  const double _t511 = _hc1[5]*_t504;
  const double _t512 = ((_hc1[15]) * (_hc1[15]) * (_hc1[15]) * (_hc1[15]));
#endif

  const double f = _hc2[0]*_t1 + _t2*_t4 + _t5*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc4[1]*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc1[1]*_t8 + _hc4[5]*_t7 + _hc6[1]*_t9 - _t11*_t12 - _t14*_t16 - _t15*_t2 + _t17*_t18 + _t19*_t20;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = -_t15*_t21 + _t18*_t22;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = 0;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = 0;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_hc0[2]*_t23 + _hc1[2]*_t8 - _hc4[0]*_t44 + _hc4[9]*_t7 + _hc6[2]*_t9 - _t16*_t30 + _t17*_t36 + _t17*_t51 - _t2*_t31 + _t2*_t49 + _t20*_t37 + _t20*_t52 + _t24*_t25 - _t26*_t27 - _t28*_t29 + _t32*_t33 + _t34*_t35 - _t38*_t39 + _t40*_t42 - _t45*_t46 + _t5*_t50;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = -_hc4[1]*_t44 - _t21*_t31 + _t21*_t49 + _t22*_t36 + _t22*_t51;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = 0;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -_hc0[3]*_t23 + _hc1[2]*_t78 + _hc1[3]*_t72 + _hc1[3]*_t8 - _hc4[0]*_t113 + _hc6[3]*_t9 - _t101*_t2 - _t102*_t5 + _t103*_t57 + _t103*_t91 + _t104*_t59 + _t104*_t92 + _t106*_t74 + _t107*_t51 + _t108*_t70 + _t109*_t17 + _t110*_t20 - _t111*_t112 - _t114*_t90 - _t16*_t61 + _t17*_t71 - _t2*_t62 - _t26*_t55 - _t28*_t56 + _t32*_t65 + _t34*_t66 - _t38*_t73 - _t43*_t85 - _t45*_t86 + _t53*_t54 - _t57*_t58 - _t58*_t91 - _t59*_t60 - _t60*_t92 + _t63*_t64 + _t67*_t68 + _t69*_t70 - _t74*_t76 - _t79*_t81 + _t82*_t83 + _t83*_t84 - _t87*_t88 - _t89*_t90 + _t94*_t95 + _t95*_t98;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = -_hc4[1]*_t113 - _hc4[1]*_t36*_t87 - _t101*_t21 + _t103*_t116 + _t109*_t22 + _t115*_t21 - _t116*_t58 + _t117*_t118 - _t21*_t62 + _t22*_t71;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = -_hc0[4]*_t23 + _hc1[1]*_hc1[3]*_t159 + _hc1[1]*_t135*_t158 + 0.4e1*_hc1[3]*_t140 - _hc1[3]*_t151*_t152 - 0.8e1*_hc1[3]*_t38 + _hc1[4]*_t136 + _hc1[4]*_t72 + _hc1[4]*_t8 + 0.120e3*_hc2[0]*_t141*_t47 - _hc4[5]*_t147*_t51 - 0.112e3 / 0.3e1*_hc4[9]*_t43 + (0.9800e4 / 0.9e1)*_hc6[1]*_t19*_t48 - 0.1960e4 / 0.9e1*_hc6[2]*_t45 - 0.1960e4 / 0.27e2*_hc6[3]*_t28 + (0.490e3 / 0.27e2)*_hc6[3]*_t34 + _hc6[4]*_t9 + _t108*_t131 + _t109*_t133 - _t109*_t150 + _t110*_t169 - _t110*_t177 - _t111*_t137 + _t111*_t168 - _t114*_t148 + (0.28e2 / 0.3e1)*_t117*_t132 + _t119*_t120 + _t119*_t170 + _t119*_t171 - _t121*_t122 + _t121*_t164 - _t122*_t178 - _t122*_t88 - _t123*_t124 + _t123*_t165 - _t125*_t57 - _t125*_t91 - _t126*_t59 - _t126*_t92 - _t127*_t16 - 0.28e2 / 0.9e1*_t127*_t2 + 0.24e2*_t128*_t40 - 0.96e2*_t13*_t74*_t80 + _t130*_t36 + _t130*_t51 + _t131*_t69 + _t133*_t71 + (0.490e3 / 0.27e2)*_t134*_t135 - _t137*_t138 + _t138*_t168 - 0.8e1*_t139*_t74 - 0.1960e4 / 0.9e1*_t14*_t174*_t95 + _t142*_t63 + _t143*_t77 + _t143*_t94 + _t143*_t98 + _t144*_t57 + _t144*_t91 + _t145*_t59 + _t145*_t92 + (0.560e3 / 0.9e1)*_t146*_t2 + (0.9800e4 / 0.27e2)*_t146*_t5 - _t147*_t68 - _t147*_t93*_t95 - _t148*_t19*_t30 - _t148*_t89 - _t150*_t71 - 0.112e3 / 0.3e1*_t153*_t30 + (0.560e3 / 0.3e1)*_t153*_t48 - _t154*_t37 - _t154*_t52 + 0.72e2*_t155*_t74 + (0.490e3 / 0.9e1)*_t157*_t95 - 0.24e2*_t160*_t95 + (0.1960e4 / 0.3e1)*_t161*_t2 + (0.34300e5 / 0.9e1)*_t161*_t5 - _t162*_t57 - _t162*_t91 - _t163*_t59 - _t163*_t92 + _t164*_t178 + _t164*_t88 + _t166*_t82 + _t166*_t84 - 0.144e3*_t167*_t79 - 0.8e1*_t172*_t53 + _t173*_t73 - 0.560e3*_t175*_t2 - 0.9800e4 / 0.3e1*_t175*_t5 + _t176*_t37 + _t176*_t52 + _t179*_t181 + _t179*_t183;
  out[14] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[5]*_t136 + _hc1[5]*_t72 + _hc1[5]*_t8;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t184*_t22;
  out[16] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0;
  out[17] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0;
  out[18] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dx = _hc1[1]*_t185 + _hc1[6]*_t136 + _hc1[6]*_t72 + _hc1[6]*_t8 - _hc4[0]*_t189 + _hc4[5]*_t186 + _t134*_t187 + _t17*_t193 - _t188*_t38 - _t190*_t191 + _t194*_t20;
  out[19] = d2f_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx_dt = -_hc4[1]*_t189 + _t193*_t22 + _t195*_t22;
  out[20] = d3f_dz_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx_dt2 = 0;
  out[21] = d4f_dz_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx2 = _hc1[2]*_t185 + _hc1[5]*_t173 - _hc1[6]*_t200 + _hc1[6]*_t203 - _hc1[6]*_t206 + _hc1[7]*_t136 + _hc1[7]*_t72 + _hc1[7]*_t8 + _hc4[9]*_t186 + _hc6[2]*_t196 - _t149*_t205 - _t190*_t29 - _t192*_t224 + _t193*_t210 + _t197*_t33 + _t199*_t35 - _t201*_t75 - _t204*_t27 - _t207*_t31 + _t207*_t49 - _t208*_t209 + _t211*_t35 + _t213*_t214 + _t214*_t215 + _t216*_t217 + _t216*_t227 + _t218*_t219 + _t218*_t228 - _t220*_t39 + _t221*_t222 - _t225*_t46 + _t226*_t50;
  out[22] = d3f_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx2_dt = -_t193*_t235 - _t205*_t230 + _t217*_t234 + _t22*_t229 + _t227*_t234 - _t231*_t31 + _t231*_t49 + _t232*_t233;
  out[23] = d4f_dz_dx2_dt;
  const double d4f_dz_dx3 = _hc1[2]*_t239 + _hc1[3]*_t185 + _hc1[5]*_t240 - _hc1[6]*_t243 + _hc1[7]*_t236 - _hc1[7]*_t237 - _hc1[7]*_t245 + _hc1[7]*_t78 + _hc1[8]*_t136 + _hc1[8]*_t72 + _hc1[8]*_t8 + _hc6[3]*_t196 - _t101*_t207 - _t102*_t226 + _t103*_t246 + _t103*_t248 + _t103*_t277 + _t104*_t247 + _t104*_t250 + _t104*_t278 + _t106*_t238 + _t106*_t264 + _t107*_t229 + _t115*_t207 - _t139*_t201 + _t170*_t283 + _t171*_t283 + _t173*_t269 - _t190*_t56 - _t193*_t241 + _t193*_t253 - _t195*_t241 + _t197*_t65 + _t199*_t66 - _t204*_t55 - _t207*_t62 - _t208*_t251 + _t211*_t66 + _t214*_t255 - _t214*_t263 - _t214*_t271 - _t214*_t272 + _t216*_t261 + _t217*_t257 + _t218*_t262 + _t219*_t259 - _t219*_t276 - _t220*_t73 + _t221*_t252 - _t221*_t268 - _t225*_t86 + _t226*_t270 + _t227*_t257 + _t228*_t259 - _t228*_t276 - _t229*_t244 + _t232*_t254 - _t238*_t76 - _t246*_t58 - _t247*_t60 - _t248*_t58 - _t250*_t60 + _t256*_t94 + _t256*_t98 + _t260*_t94 + _t260*_t98 - _t264*_t76 + _t265*_t267 - _t273*_t274 - _t273*_t286 - _t277*_t58 - _t278*_t60 + _t279*_t280 + _t279*_t282 + _t280*_t281 + _t281*_t282 - _t284*_t285;
  out[24] = d4f_dz_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[9]*_t136 + _hc1[9]*_t72 + _hc1[9]*_t8 + _t17*_t288 + _t20*_t289 + _t25*_t287;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _t22*_t288 + _t22*_t290;
  out[26] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0;
  out[27] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dx = _hc1[1]*_t291 + _hc1[1]*_t296 + _hc1[10]*_t136 + _hc1[10]*_t72 + _hc1[10]*_t8 + _hc1[6]*_t295 - _hc4[0]*_t297 + _hc6[1]*_t304 - _t11*_t306 + _t134*_t293 - _t15*_t307 - _t191*_t298 - _t191*_t308 + _t213*_t303 + _t215*_t303 + _t288*_t292 + _t290*_t292 - _t294*_t38 + _t299*_t300 + _t299*_t309 + _t301*_t302 + _t301*_t310;
  out[28] = d3f_dz2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dx_dt = -_hc4[1]*_t297 + _t22*_t311 + _t233*_t313 - _t288*_t314 + _t300*_t312 + _t309*_t312;
  out[29] = d4f_dz2_dx_dt;
  const double d4f_dz2_dx2 = -_hc1[10]*_t200 + _hc1[10]*_t203 - _hc1[10]*_t206 + _hc1[10]*_t315 + _hc1[11]*_t136 + _hc1[11]*_t72 + _hc1[11]*_t8 + _hc1[2]*_t291 + _hc1[2]*_t296 + _hc1[2]*_t344 + _hc1[2]*_t345 - 0.8e1*_hc1[6]*_t220 + _hc1[7]*_t295 + _hc1[9]*_t173 - _hc1[9]*_t323 - _hc1[9]*_t332 + _hc1[9]*_t334 - _hc1[9]*_t335 + _hc1[9]*_t342 - _hc5[2]*_t177*_t303 + _hc6[2]*_t304 + _t133*_t313 + _t170*_t350 + _t171*_t350 + _t202*_t319 - _t209*_t289 + _t210*_t311 + _t213*_t319 + _t213*_t324 + _t213*_t331 + _t215*_t319 + _t215*_t324 + _t215*_t331 + _t217*_t328 + _t219*_t329 + _t222*_t305 + _t227*_t328 + _t228*_t329 + _t287*_t341 - _t287*_t346 + _t288*_t316 - _t288*_t321 + _t289*_t349 - _t29*_t298 - _t29*_t308 + _t290*_t316 - _t290*_t321 + _t293*_t317 - _t294*_t318 + _t300*_t325 + _t303*_t330 + _t303*_t333 - _t303*_t337 - _t306*_t75 - _t307*_t31 + _t307*_t49 + _t309*_t325 - _t309*_t347 - _t31*_t322 + _t310*_t343 - _t310*_t348 - _t311*_t320 + _t322*_t49 + _t326*_t327 - _t327*_t336 + _t338*_t339 + _t338*_t340;
  out[30] = d4f_dz2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[12]*_t136 + _hc1[12]*_t72 + _hc1[12]*_t8 + _hc1[9]*_t352 + _t17*_t354 + _t20*_t355 + _t351*_t54 + _t353*_t94 + _t353*_t98;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc1[5]*_t118*_t300 + _t22*_t354 + _t22*_t356;
  out[32] = d4f_dz3_dt;
  const double d4f_dz3_dx = _hc1[1]*_t359 + _hc1[10]*_t352 + _hc1[12]*_t140 + _hc1[12]*_t357 - _hc1[12]*_t358 - _hc1[12]*_t361 + _hc1[12]*_t362 + _hc1[12]*_t363 + _hc1[13]*_t136 + _hc1[13]*_t72 + _hc1[13]*_t8 - _hc1[9]*_hc2[2]*_t284 + _hc1[9]*_t239 + _t170*_t371 + _t171*_t371 + _t257*_t300 + _t259*_t302 + _t265*_t366 + _t269*_t296 - _t276*_t302 + _t279*_t369 + _t279*_t372 + _t281*_t369 + _t281*_t372 + _t292*_t354 + _t292*_t356 - _t351*_t368 - _t353*_t87*_t93 - _t354*_t360 + _t355*_t367 - _t355*_t370 - _t356*_t360 + _t364*_t94 + _t364*_t98 + _t365*_t94 + _t365*_t98;
  out[33] = d4f_dz3_dx;
  const double d4f_dz4 = _hc1[12]*_hc1[5]*_t159 + _hc1[12]*_t158*_t258 + 0.4e1*_hc1[12]*_t185 + _hc1[14]*_t136 + _hc1[14]*_t72 + _hc1[14]*_t8 + 0.6e1*_hc1[9]*_t296 + _t120*_t373 + _t170*_t373 + _t171*_t373 + _t181*_t375 + _t183*_t375 + _t374*_t77 + _t374*_t94 + _t374*_t98;
  out[34] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[15]*_t136 + _hc1[15]*_t72 + _hc1[15]*_t8;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t22*_t376;
  out[36] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[37] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[38] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dx = _hc1[15]*_t140 + _hc1[15]*_t357 - _hc1[15]*_t358 - _hc1[15]*_t361 + _hc1[16]*_t136 + _hc1[16]*_t72 + _hc1[16]*_t8 + _t17*_t378 + _t20*_t379 + _t292*_t376 - _t360*_t376;
  out[39] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx_dt = _t22*_t378 + _t22*_t380 - _t314*_t376;
  out[40] = d3f_drs_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx_dt2 = 0;
  out[41] = d4f_drs_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx2 = _hc1[15]*_t173 - _hc1[15]*_t323 - _hc1[15]*_t332 + _hc1[15]*_t334 + _hc1[15]*_t342 - _hc1[16]*_t200 + _hc1[16]*_t203 - _hc1[16]*_t206 + _hc1[16]*_t315 + _hc1[17]*_t136 + _hc1[17]*_t72 + _hc1[17]*_t8 + _hc1[2]*_t381 + _t210*_t378 + _t210*_t380 + _t213*_t386 + _t215*_t386 + _t217*_t387 + _t219*_t388 - _t224*_t377 + _t227*_t387 + _t228*_t388 - _t29*_t384 - _t31*_t385 + _t316*_t376 + _t317*_t382 - _t318*_t383 - _t320*_t380 - _t321*_t376 + _t326*_t379 - _t336*_t379 + _t385*_t49;
  out[42] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx2_dt = _t217*_t392 + _t22*_t389 + _t227*_t392 + _t233*_t391 - _t235*_t378 - _t235*_t380 - _t31*_t390 + _t390*_t49;
  out[43] = d4f_drs_dx2_dt;
  const double d4f_drs_dx3 = -_hc1[15]*_hc5[1]*_t251 - _hc1[15]*_t112*_t285 + _hc1[15]*_t240 + 0.3e1*_hc1[15]*_t267 + _hc1[16]*_t198*_t66 - _hc1[16]*_t243 + _hc1[17]*_t236 - _hc1[17]*_t237 - _hc1[17]*_t245 + _hc1[17]*_t78 + _hc1[18]*_t136 + _hc1[18]*_t72 + _hc1[18]*_t8 + _hc1[3]*_t381 - _hc2[1]*_t139*_t383 + _hc5[1]*_hc6[3]*_t382 - _t101*_t385 - _t102*_t407 + _t103*_t395 + _t103*_t397 + _t103*_t409 + _t104*_t396 + _t104*_t398 + _t104*_t410 + _t106*_t393 + _t106*_t405 + _t107*_t389 + _t115*_t385 - _t14*_t376*_t55 - _t14*_t379*_t86 + _t170*_t414 + _t171*_t414 + _t173*_t406 + _t217*_t401 + _t227*_t401 - _t241*_t378 - _t241*_t380 - _t244*_t389 + _t252*_t399 + _t253*_t378 + _t253*_t380 + _t254*_t391 + _t255*_t386 + _t261*_t387 + _t262*_t388 - _t263*_t386 - _t268*_t399 + _t270*_t407 - _t271*_t386 - _t272*_t386 - _t274*_t408 - _t275*_t402 - _t275*_t412 + _t279*_t411 + _t279*_t413 + _t281*_t411 + _t281*_t413 - _t286*_t408 + _t3*_t379*_t66 - _t384*_t56 - _t385*_t62 - _t393*_t76 + _t394*_t77 + _t394*_t94 + _t394*_t98 - _t395*_t58 - _t396*_t60 - _t397*_t58 - _t398*_t60 + _t400*_t94 + _t400*_t98 + _t402*_t403 + _t403*_t412 - _t404*_t73 - _t405*_t76 - _t409*_t58 - _t410*_t60;
  out[44] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[15]*_t185 + _hc1[19]*_t136 + _hc1[19]*_t72 + _hc1[19]*_t8 + _t17*_t416 + _t415*_t417;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _t22*_t416 + _t22*_t418;
  out[46] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0;
  out[47] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dx = _hc1[16]*_t185 + _hc1[19]*_t140 + _hc1[19]*_t357 - _hc1[19]*_t358 - _hc1[19]*_t361 + _hc1[19]*_t362 + _hc1[19]*_t363 + _hc1[20]*_t136 + _hc1[20]*_t72 + _hc1[20]*_t8 + _hc1[6]*_t381 + _hc1[6]*_t422 - _t15*_t425 - _t188*_t404 + _t216*_t423 + _t218*_t424 + _t266*_t415 + _t292*_t416 + _t292*_t418 + _t299*_t427 + _t301*_t428 - _t360*_t418 - _t370*_t426 + _t387*_t421 + _t419*_t420;
  out[48] = d3f_drs_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dx_dt = _t22*_t429 + _t234*_t423 + _t312*_t427 + _t312*_t430 - _t314*_t416 - _t314*_t418 + _t392*_t421;
  out[49] = d4f_drs_dz_dx_dt;
  const double d4f_drs_dz_dx2 = -_hc1[15]*_hc1[6]*_t224 - _hc1[16]*_hc1[5]*_t224 + _hc1[16]*_t432 - _hc1[16]*_t444 + _hc1[16]*_t447 + _hc1[17]*_hc3[2]*_t216 + _hc1[17]*_hc5[2]*_t218 + _hc1[17]*_t185 - _hc1[19]*_t151*_t29 + _hc1[19]*_t17*_t227 + _hc1[19]*_t173 + _hc1[19]*_t20*_t228 + _hc1[19]*_t317*_t6 - 0.2e1*_hc1[19]*_t318 - _hc1[19]*_t323 - _hc1[19]*_t332 + _hc1[19]*_t334 - _hc1[19]*_t335 + _hc1[19]*_t342 + _hc1[2]*_t17*_t427 + _hc1[2]*_t20*_t428 + _hc1[2]*_t433 - _hc1[20]*_t200 + _hc1[20]*_t203 - _hc1[20]*_t206 + _hc1[20]*_t315 + _hc1[21]*_t136 + _hc1[21]*_t72 + _hc1[21]*_t8 + _hc1[6]*_t438 - _hc1[6]*_t443 + _hc1[6]*_t446 - _hc1[6]*_t449 + _hc1[7]*_t381 + _hc1[7]*_t422 + _hc1[7]*_t439 + _hc2[2]*_t222*_t415 - _hc2[2]*_t445*_t75 + _hc3[2]*_t17*_t431 + _hc6[2]*_t187*_t419 + _t170*_t455 + _t171*_t455 - _t209*_t426 + _t210*_t429 + _t213*_t436 + _t213*_t442 + _t215*_t436 + _t215*_t442 + _t25*_t431 - _t31*_t425 - _t31*_t434 + _t316*_t416 + _t316*_t418 - _t320*_t429 - _t321*_t416 - _t321*_t418 + _t325*_t427 + _t325*_t430 + _t341*_t415 + _t343*_t428 + _t343*_t435 - _t346*_t415 - _t347*_t427 - _t348*_t428 - _t348*_t435 + _t349*_t426 + _t417*_t431 + _t421*_t437 + _t423*_t440 + _t424*_t441 - _t424*_t450 + _t425*_t49 - _t426*_t448 + _t434*_t49 + _t451*_t452 + _t451*_t454 + _t452*_t453 + _t453*_t454;
  out[50] = d4f_drs_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[15]*_t291 + _hc1[15]*_t296 + _hc1[15]*_t344 + _hc1[15]*_t345 + _hc1[19]*_t295 + _hc1[22]*_t136 + _hc1[22]*_t72 + _hc1[22]*_t8 + _t213*_t456 + _t215*_t456 + _t300*_t387 + _t302*_t388;
  out[51] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _hc1[5]*_t458 + _t22*_t457 + _t300*_t392 + _t309*_t392;
  out[52] = d4f_drs_dz2_dt;
  const double d4f_drs_dz2_dx = _hc1[10]*_t381 + _hc1[10]*_t422 + _hc1[10]*_t439 - _hc1[15]*_hc1[9]*_t15*_t93 - _hc1[15]*_t302*_t370 + _hc1[15]*_t366 + _hc1[16]*_t17*_t300 + _hc1[16]*_t20*_t302 + _hc1[16]*_t291 + _hc1[16]*_t296 + _hc1[16]*_t344 + _hc1[16]*_t345 + _hc1[19]*_t432 - _hc1[19]*_t444 + _hc1[19]*_t447 + _hc1[20]*_t295 + _hc1[22]*_t140 + _hc1[22]*_t357 - _hc1[22]*_t358 - _hc1[22]*_t361 + _hc1[22]*_t362 + _hc1[22]*_t363 + _hc1[23]*_t136 + _hc1[23]*_t72 + _hc1[23]*_t8 + _hc1[6]*_t462 + _hc3[3]*_t328*_t377 + _hc5[3]*_t329*_t377 + _hc6[1]*_t293*_t419 + _t170*_t469 + _t171*_t469 + _t213*_t460 + _t213*_t461 + _t215*_t460 + _t215*_t461 - _t224*_t456 + _t292*_t457 - _t294*_t404 + _t300*_t459 + _t309*_t459 - _t360*_t457 + _t367*_t466 - _t368*_t467 - _t370*_t466 + _t377*_t463 + _t430*_t440 + _t435*_t441 - _t435*_t450 + _t451*_t464 + _t451*_t465 + _t453*_t464 + _t453*_t465 - _t467*_t468;
  out[53] = d4f_drs_dz2_dx;
  const double d4f_drs_dz3 = _hc1[12]*_t381 + _hc1[12]*_t422 + _hc1[12]*_t439 + _hc1[15]*_t359 + _hc1[22]*_t352 + _hc1[24]*_t136 + _hc1[24]*_t72 + _hc1[24]*_t8 + 0.3e1*_hc1[9]*_t433 + _t170*_t474 + _t171*_t474 + _t279*_t473 + _t279*_t475 + _t281*_t473 + _t281*_t475 + _t296*_t472 + _t470*_t77 + _t470*_t94 + _t470*_t98 + _t471*_t94 + _t471*_t98;
  out[54] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t17*_t477 + _t20*_t478 + _t25*_t476;
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t22*_t477;
  out[56] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[57] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dx = _hc1[1]*_t480 + _hc1[16]*_t479 - _t11*_t483 - _t15*_t484 + _t213*_t481 + _t215*_t481 + _t292*_t477 + _t299*_t485 + _t301*_t486 + _t367*_t478 - _t370*_t478;
  out[58] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx_dt = _t233*_t487 + _t312*_t485 - _t314*_t477;
  out[59] = d4f_drs2_dx_dt;
  const double d4f_drs2_dx2 = -_hc1[16]*_t177*_t419 - 0.8e1*_hc1[16]*_t404 + _hc1[17]*_t479 + _hc1[2]*_t480 + _hc1[2]*_t491 + _hc1[2]*_t492 + _hc6[2]*_t478*_t6 + _t133*_t487 + _t170*_t493 + _t171*_t493 + _t202*_t488 - _t209*_t478 + _t213*_t488 + _t213*_t489 + _t215*_t488 + _t215*_t489 + _t222*_t482 - _t31*_t484 + _t316*_t477 - _t321*_t477 + _t325*_t485 + _t330*_t481 + _t333*_t481 - _t337*_t481 + _t339*_t490 + _t340*_t490 + _t341*_t476 + _t343*_t486 - _t346*_t476 - _t347*_t485 - _t348*_t486 + _t349*_t478 - _t448*_t478 - _t483*_t75 + _t484*_t49;
  out[60] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[19]*_t479 + _hc1[5]*_t480 + _t213*_t494 + _t215*_t494 + _t216*_t485 + _t218*_t486;
  out[61] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _hc1[15]*_t458 + _t234*_t485;
  out[62] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz_dx = _hc1[16]*_t462 + _hc1[19]*_t438 - _hc1[19]*_t443 + _hc1[19]*_t446 - _hc1[19]*_t449 + _hc1[20]*_t479 + _hc1[5]*_t292*_t485 - _hc1[5]*_t370*_t486 - _hc1[5]*_t468*_t476 + _hc1[6]*_t480 + _hc1[6]*_t491 + _hc1[6]*_t492 + _t120*_t497 + _t170*_t497 + _t171*_t497 - _t172*_t188*_t476 + _t202*_t495 + _t213*_t495 + _t213*_t496 + _t215*_t495 + _t215*_t496 - _t224*_t494 + _t420*_t486 + _t430*_t437 + _t451*_t498 + _t451*_t499 + _t453*_t498 + _t453*_t499;
  out[63] = d4f_drs2_dz_dx;
  const double d4f_drs2_dz2 = 0.4e1*_hc1[19]*_t433 + _hc1[22]*_t479 + _hc1[9]*_t480 + _t170*_t503 + _t171*_t503 + _t202*_t500 + _t213*_t500 + _t213*_t501 + _t215*_t500 + _t215*_t501 + _t328*_t485 + _t329*_t486 + _t339*_t502 + _t340*_t502 + _t463*_t476;
  out[64] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t17*_t505 + _t20*_t506 + _t504*_t54;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t22*_t505;
  out[66] = d4f_drs3_dt;
  const double d4f_drs3_dx = _hc1[1]*_t507 + _t170*_t508 + _t171*_t508 + _t279*_t509 + _t281*_t509 + _t292*_t505 - _t360*_t505 + _t367*_t506 - _t368*_t504 - _t370*_t506 + _t406*_t480;
  out[67] = d4f_drs3_dx;
  const double d4f_drs3_dz = _hc1[5]*_t507 + _t170*_t511 + _t171*_t511 + _t279*_t510 + _t281*_t510 + _t472*_t480;
  out[68] = d4f_drs3_dz;
  const double d4f_drs4 = _t120*_t512 + _t170*_t512 + _t171*_t512;
  out[69] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void js18_f_SR(const xc_func_type *p, double rs, double z, double x, double t, double *out) {

  double _hc0[70];
  js18_DME_SR(p, rs, z, x, t, _hc0);
  double _hc1[15];
  tm_w(p, x, t, _hc1);
  double _hc2[15];
  opz_pow_n_m1(p, z, 0.1e1 / 0.3e1, _hc2);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = M_CBRT3;
  const double _t3 = _t1*_t2;
  const double _t4 = _t3*rs;
  const double _t5 = _hc2[0] + 0.1e1;
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = _t6*p->cam_omega;
  const double _t8 = _t7/_t5;
  const double _t9 = (0.1e1 / 0.6e1)*_t8;
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = 0.2e1*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = 0.3e1*_hc0[1];
  const double _t16 = 0.3e1*_hc0[2];
  const double _t23 = 0.2e1*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t25 = 0.3e1*_hc0[6];
  const double _t26 = 0.3e1*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = 0.2e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = 0.2e1*_hc1[1];
  const double _t35 = 0.2e1*_hc1[5];
  const double _t36 = 0.3e1*_hc0[5];
  const double _t37 = 0.3e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t40 = (0.1e1 / (_t5 * _t5));
  const double _t43 = (0.1e1 / 0.6e1)*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = 0.3e1*_hc1[2];
  const double _t66 = 0.2e1*_hc1[6];
  const double _t75 = 0.3e1*_hc1[9];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t78 = (0.1e1 / 0.6e1)*_hc2[9];
  const double _t80 = ((_hc2[5]) * (_hc2[5]));
  const double _t81 = (0.1e1 / 0.3e1)*_t80;
  const double _t82 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t85 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t87 = M_CBRT2;
  const double _t88 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t89 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t90 = ((p->cam_omega) * (p->cam_omega));
  const double _t93 = (rs * rs);
  const double _t94 = _t80*_t93;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t97 = _t81*_t82;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t106 = _t85*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = (rs * rs * rs);
  const double _t113 = (0.1e1 / (M_PI));
  const double _t114 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t118 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t119 = pow(_t5, -0.6e1);
  const double _t120 = _t118*_t119;
  const double _t121 = (0.1e1 / 0.18e2)*_t120;
  const double _t122 = (0.1e1 / 0.6e1)*_hc2[12];
  const double _t126 = pow(_t5, -0.5e1);
  const double _t127 = _t118*_t126;
  const double _t129 = (0.1e1 / 0.3e1)*_t93;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t131 = _t112*_t121;
  const double _t134 = _t118*_t85;
  const double _t137 = _t127*_t129;
  const double _t139 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t140 = pow(_t5, -0.7e1);
  const double _t141 = ((_hc2[9]) * (_hc2[9]));
  const double _t142 = _hc2[12]*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t149 = _t126*_t80;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t163 = (0.1e1 / 0.18e2)*_t82;
  const double _t165 = _hc2[5]*rs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t173 = _t165*_t82;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t176 = (0.1e1 / 0.18e2)*_t149;
  const double _t178 = _hc2[9]*rs;
  const double _t180 = (0.2e1 / 0.9e1)*_t80*rs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t182 = _t176*_t93;
  const double _t186 = _t180*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t193 = (0.1e1 / 0.18e2)*_t165;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t195 = _t193*_t85;
#endif
  double _hc3[5];
  attenuation_erf(p, _t4*_t9, _hc3);
  double _hc4[15];
  tm_fx_SC(p, x, t, _hc4);
  double _hc5[15];
  tm_one_minus_w(p, x, t, _hc5);
  const double _t10 = _hc3[0]*_hc4[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _hc3[0]*_hc5[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _hc3[0]*_hc4[1];
  const double _t14 = 0.2e1*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = 0.3e1*_t13;
  const double _t18 = _hc3[0]*_hc5[1];
  const double _t19 = 0.3e1*_hc4[2];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t20 = _hc3[0]*_hc5[2];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc3[0]*_hc5[5];
  const double _t22 = _hc3[0]*_hc4[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = 0.2e1*_hc4[6];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = _hc3[0]*_hc5[6];
  const double _t28 = 0.3e1*_hc4[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = 0.2e1*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = _hc3[0]*_hc5[9];
  const double _t32 = _hc3[0]*_hc4[9];
  const double _t33 = 0.2e1*_t22;
  const double _t38 = 0.3e1*_t22;
  const double _t39 = 0.3e1*_t21;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t41 = _hc4[0]*_hc5[0];
  const double _t42 = _t40*_t41;
  const double _t44 = _hc3[1]*_t4*_t7;
  const double _t45 = _t43*_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = _hc4[0]*_hc5[1];
  const double _t47 = _t44*_t46;
  const double _t48 = _t40*_t47;
  const double _t49 = _hc4[1]*_hc5[0];
  const double _t50 = _t40*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _hc4[0]*_t50;
  const double _t52 = _hc4[1]*_hc5[1];
  const double _t53 = _t40*_t52;
  const double _t54 = (0.1e1 / 0.3e1)*_t53;
  const double _t55 = _hc2[5]*_t44;
  const double _t56 = _hc5[0]*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t58 = _hc4[1]*_hc5[2];
  const double _t59 = _t40*_t55;
  const double _t60 = (0.1e1 / 0.2e1)*_t59;
  const double _t61 = _hc4[2]*_hc5[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = _hc4[0]*_hc5[5];
  const double _t63 = _hc4[5]*_hc5[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _hc4[1]*_hc5[5];
  const double _t65 = _hc4[5]*_hc5[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = (0.1e1 / 0.3e1)*_t59;
  const double _t68 = _hc5[6]*_t67;
  const double _t69 = _hc4[6]*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _hc4[5]*_hc5[5];
  const double _t71 = _t40*_t70;
  const double _t72 = (0.1e1 / 0.3e1)*_t71;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t73 = _hc4[1]*_hc5[9];
  const double _t74 = _hc4[9]*_hc5[1];
  const double _t76 = _hc4[5]*_hc5[9];
  const double _t77 = _hc4[9]*_hc5[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t79 = _t44*_t78;
  const double _t83 = _t41*_t82;
  const double _t84 = _t44*_t83;
  const double _t86 = _t41*_t85;
  const double _t91 = _hc3[2]*_t87*_t88*_t89*_t90;
  const double _t92 = (0.1e1 / 0.18e2)*_t91;
  const double _t95 = _t92*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = _t40*_t79;
  const double _t98 = _t44*_t97;
  const double _t99 = _t85*_t95;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = _hc4[0]*_hc5[2];
  const double _t101 = _hc2[9]*_t44;
  const double _t102 = _hc4[2]*_hc5[0];
  const double _t103 = (0.2e1 / 0.3e1)*_t44*_t80*_t82;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t104 = (0.1e1 / 0.9e1)*_t91;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t105 = _t104*_t52;
  const double _t107 = _hc4[0]*_hc5[6];
  const double _t108 = _hc4[6]*_hc5[0];
  const double _t109 = _hc4[0]*_hc5[9];
  const double _t110 = _hc4[9]*_hc5[0];
  const double _t111 = _t104*_t70;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = _hc3[3]*_t113*_t114;
  const double _t116 = _t115*_t41;
  const double _t117 = _t112*_t116;
  const double _t123 = _t122*_t42;
  const double _t124 = _t118*_t86;
  const double _t125 = _t41*_t91;
  const double _t128 = _t125*_t127;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t130 = _t115*_t46;
  const double _t132 = _t115*_t131;
  const double _t133 = _t122*_t40*_t44;
  const double _t135 = _t134*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = _t46*_t91;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t138 = _t137*_t91;
  const double _t143 = _t139*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t144 = _t86*_t91;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t145 = _t144*_t93;
  const double _t146 = 0.2e1*_t125*_t93;
  const double _t147 = (0.1e1 / 0.108e3)*_hc3[4]*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(M_PI * M_CBRTPI);
  const double _t148 = _t147*_t3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t150 = _hc3[1]*_t3;
  const double _t151 = _t150*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t152 = _hc4[0]*_t151;
  const double _t153 = _t150*_t8;
  const double _t154 = (0.1e1 / 0.3e1)*_t153;
  const double _t155 = _hc5[0]*_t151;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t156 = (0.1e1 / 0.2e1)*_t153;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t157 = _hc5[5]*_t151;
  const double _t158 = _hc4[5]*_t151;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t159 = _hc5[6]*_t154;
  const double _t160 = _hc4[6]*_t154;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t161 = _t150*_t7;
  const double _t162 = _t161*_t43;
  const double _t164 = _t163*_t41;
  const double _t166 = _t165*_t91;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t167 = _t162*_t40;
  const double _t168 = _t136*_t163;
  const double _t169 = _t163*_t166;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t170 = _hc4[0]*_t167;
  const double _t171 = _hc2[5]*_t161;
  const double _t172 = _hc5[0]*_t167;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t174 = _t161*_t78;
  const double _t175 = _t116*_t93;
  const double _t177 = _t161*_t81;
  const double _t179 = _t178*_t91;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t181 = _t174*_t40;
  const double _t183 = _t115*_t182;
  const double _t184 = _t177*_t82;
  const double _t185 = _t163*_t179;
  const double _t187 = _t186*_t91;
  const double _t188 = _t148*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t189 = _t40*_t92;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t190 = _hc4[0]*_t189;
  const double _t191 = _hc5[0]*_t189;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t192 = _t116*_t85;
  const double _t194 = _hc2[5]*_t104;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t196 = _t115*_t195;
  const double _t197 = _t194*_t82;
  const double _t198 = _t115*_t163;
  const double _t199 = _hc5[0]*_t198;
#endif

  const double f = _hc0[0]*_hc1[0] + _hc5[0]*_t10;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[0]*_hc1[1] + _hc0[1]*_hc1[0] + _hc4[1]*_t11 + _hc5[1]*_t10;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[0]*_hc1[2] + _hc0[2]*_hc1[0] + _hc1[1]*_t12 + _hc4[2]*_t11 + _hc5[1]*_t14 + _hc5[2]*_t10;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc0[0]*_hc1[3] + _hc0[3]*_hc1[0] + _hc1[1]*_t16 + _hc1[2]*_t15 + _hc4[3]*_t11 + _hc5[2]*_t17 + _hc5[3]*_t10 + _t18*_t19;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc0[0]*_hc1[4] + 0.4e1*_hc0[1]*_hc1[3] + 0.6e1*_hc0[2]*_hc1[2] + 0.4e1*_hc0[3]*_hc1[1] + _hc0[4]*_hc1[0] + 0.6e1*_hc4[2]*_t20 + 0.4e1*_hc4[3]*_t18 + _hc4[4]*_t11 + 0.4e1*_hc5[3]*_t13 + _hc5[4]*_t10;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[0]*_hc1[5] + _hc0[5]*_hc1[0] + _hc4[5]*_t11 + _hc5[5]*_t10;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc0[0]*_hc1[6] + _hc0[1]*_hc1[5] + _hc0[5]*_hc1[1] + _hc0[6]*_hc1[0] + _hc4[1]*_t21 + _hc4[6]*_t11 + _hc5[1]*_t22 + _hc5[6]*_t10;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc0[0]*_hc1[7] + _hc0[2]*_hc1[5] + _hc0[5]*_hc1[2] + _hc0[7]*_hc1[0] + _hc1[1]*_t23 + _hc1[6]*_t12 + _hc4[2]*_t21 + _hc4[7]*_t11 + _hc5[2]*_t22 + _hc5[6]*_t14 + _hc5[7]*_t10 + _t18*_t24;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _hc0[0]*_hc1[8] + _hc0[3]*_hc1[5] + _hc0[5]*_hc1[3] + _hc0[7]*_t26 + _hc0[8]*_hc1[0] + _hc1[2]*_t25 + _hc1[6]*_t16 + _hc1[7]*_t15 + _hc4[3]*_t21 + 0.3e1*_hc4[7]*_t18 + _hc4[8]*_t11 + _hc5[3]*_t22 + _hc5[7]*_t17 + _hc5[8]*_t10 + _t19*_t27 + _t20*_t28;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[0]*_hc1[9] + _hc0[9]*_hc1[0] + _hc1[5]*_t29 + _hc4[5]*_t30 + _hc4[9]*_t11 + _hc5[9]*_t10;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc0[0]*_hc1[10] + _hc0[1]*_hc1[9] + _hc0[10]*_hc1[0] + _hc0[9]*_hc1[1] + _hc1[5]*_t23 + _hc1[6]*_t29 + _hc4[1]*_t31 + _hc4[10]*_t11 + _hc5[1]*_t32 + _hc5[10]*_t10 + _hc5[6]*_t33 + _t21*_t24;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _hc0[0]*_hc1[11] + _hc0[10]*_t34 + _hc0[11]*_hc1[0] + _hc0[2]*_hc1[9] + 0.4e1*_hc0[6]*_hc1[6] + _hc0[7]*_t35 + _hc0[9]*_hc1[2] + _hc1[10]*_t12 + _hc1[7]*_t29 + 0.2e1*_hc4[10]*_t18 + _hc4[11]*_t11 + _hc4[2]*_t31 + 0.4e1*_hc4[6]*_t27 + _hc4[7]*_t30 + _hc5[10]*_t14 + _hc5[11]*_t10 + _hc5[2]*_t32 + _hc5[7]*_t33;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[0]*_hc1[12] + _hc0[12]*_hc1[0] + _hc0[9]*_t37 + _hc1[9]*_t36 + _hc4[12]*_t11 + _hc4[9]*_t39 + _hc5[12]*_t10 + _hc5[9]*_t38;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _hc0[0]*_hc1[13] + _hc0[1]*_hc1[12] + _hc0[10]*_t37 + _hc0[12]*_hc1[1] + _hc0[13]*_hc1[0] + 0.3e1*_hc0[9]*_hc1[6] + _hc1[10]*_t36 + _hc1[9]*_t25 + _hc4[10]*_t39 + _hc4[12]*_t18 + _hc4[13]*_t11 + _hc5[10]*_t38 + _hc5[12]*_t13 + _hc5[13]*_t10 + 0.3e1*_hc5[6]*_t32 + _t28*_t31;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = _hc0[0]*_hc1[14] + 0.4e1*_hc0[12]*_hc1[5] + _hc0[14]*_hc1[0] + 0.4e1*_hc0[5]*_hc1[12] + 0.6e1*_hc0[9]*_hc1[9] + 0.4e1*_hc4[12]*_t21 + _hc4[14]*_t11 + 0.6e1*_hc4[9]*_t31 + 0.4e1*_hc5[12]*_t22 + _hc5[14]*_t10;
  out[14] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[15]*_hc1[0] - _t42*_t45;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc0[15]*_hc1[1] + _hc0[16]*_hc1[0] - _t43*_t48 - _t49*_t50;
  out[16] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc0[15]*_hc1[2] + _hc0[16]*_t34 + _hc0[17]*_hc1[0] - _hc4[2]*_t56 - _hc5[2]*_t51 - _t54*_t55;
  out[17] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _hc0[15]*_hc1[3] + _hc0[16]*_t57 + _hc0[17]*_t26 + _hc0[18]*_hc1[0] - _hc4[3]*_t56 - _hc5[3]*_t51 - _t58*_t60 - _t60*_t61;
  out[18] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dx = _hc0[15]*_hc1[5] + _hc0[19]*_hc1[0] - _t50*_t62 - _t50*_t63;
  out[19] = d2f_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx_dt = _hc0[15]*_hc1[6] + _hc0[16]*_hc1[5] + _hc0[19]*_hc1[1] + _hc0[20]*_hc1[0] - _hc4[6]*_t56 - _hc5[6]*_t51 - _t50*_t64 - _t50*_t65;
  out[20] = d3f_dz_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx_dt2 = _hc0[15]*_hc1[7] + _hc0[16]*_t66 + _hc0[17]*_hc1[5] + _hc0[19]*_hc1[2] + _hc0[20]*_t34 + _hc0[21]*_hc1[0] - _hc4[1]*_t68 - _hc4[2]*_hc5[5]*_t50 - _hc4[5]*_hc5[2]*_t50 - _hc4[7]*_t56 - _hc5[1]*_t69 - _hc5[7]*_t51;
  out[21] = d4f_dz_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx2 = _hc0[15]*_hc1[9] + _hc0[19]*_t35 + _hc0[22]*_hc1[0] - _hc4[9]*_t56 - _hc5[9]*_t51 - _t55*_t72;
  out[22] = d3f_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx2_dt = _hc0[15]*_hc1[10] + _hc0[16]*_hc1[9] + _hc0[19]*_t66 + _hc0[20]*_t35 + _hc0[22]*_hc1[1] + _hc0[23]*_hc1[0] - _hc4[10]*_t56 - _hc4[5]*_t68 - _hc5[10]*_t51 - _hc5[5]*_t69 - _t50*_t73 - _t50*_t74;
  out[23] = d4f_dz_dx2_dt;
  const double d4f_dz_dx3 = _hc0[15]*_hc1[12] + _hc0[19]*_t75 + _hc0[22]*_t37 + _hc0[24]*_hc1[0] - _hc4[12]*_t56 - _hc5[12]*_t51 - _t60*_t76 - _t60*_t77;
  out[24] = d4f_dz_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[25]*_hc1[0] - _t42*_t79 + _t81*_t84 + _t86*_t95;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[25]*_hc1[1] + _hc0[26]*_hc1[0] + _t46*_t99 + _t47*_t97 - _t48*_t78 - _t49*_t96 + _t49*_t98 + _t49*_t99;
  out[26] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _hc0[25]*_hc1[2] + _hc0[26]*_t34 + _hc0[27]*_hc1[0] - _t100*_t96 + _t100*_t98 + _t100*_t99 - _t101*_t54 - _t102*_t96 + _t102*_t98 + _t102*_t99 + _t103*_t52 + _t105*_t106;
  out[27] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dx = _hc0[25]*_hc1[5] + _hc0[28]*_hc1[0] - _t62*_t96 + _t62*_t98 + _t62*_t99 - _t63*_t96 + _t63*_t98 + _t63*_t99;
  out[28] = d3f_dz2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dx_dt = _hc0[25]*_hc1[6] + _hc0[26]*_hc1[5] + _hc0[28]*_hc1[1] + _hc0[29]*_hc1[0] - _t107*_t96 + _t107*_t98 + _t107*_t99 - _t108*_t96 + _t108*_t98 + _t108*_t99 - _t64*_t96 + _t64*_t98 + _t64*_t99 - _t65*_t96 + _t65*_t98 + _t65*_t99;
  out[29] = d4f_dz2_dx_dt;
  const double d4f_dz2_dx2 = _hc0[25]*_hc1[9] + _hc0[28]*_t35 + _hc0[30]*_hc1[0] - _t101*_t72 + _t103*_t70 + _t106*_t111 - _t109*_t96 + _t109*_t98 + _t109*_t99 - _t110*_t96 + _t110*_t98 + _t110*_t99;
  out[30] = d4f_dz2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[31]*_hc1[0] + _hc2[5]*_hc2[9]*_hc3[1]*_hc4[0]*_hc5[0]*_t1*_t2*_t6*_t82*p->cam_omega*rs + (0.1e1 / 0.6e1)*_hc2[5]*_hc2[9]*_hc3[2]*_hc4[0]*_hc5[0]*_t85*_t87*_t88*_t89*_t90*_t93 - _t117*_t121 - _t123*_t44 - _t124*_t44 - _t128*_t129;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc0[31]*_hc1[1] + _hc0[32]*_hc1[0] + _hc2[5]*_hc2[9]*_hc3[1]*_hc4[0]*_hc5[1]*_t1*_t2*_t6*_t82*p->cam_omega*rs + _hc2[5]*_hc2[9]*_hc3[1]*_hc4[1]*_hc5[0]*_t1*_t2*_t6*_t82*p->cam_omega*rs + (0.1e1 / 0.6e1)*_hc2[5]*_hc2[9]*_hc3[2]*_hc4[0]*_hc5[1]*_t85*_t87*_t88*_t89*_t90*_t93 + (0.1e1 / 0.6e1)*_hc2[5]*_hc2[9]*_hc3[2]*_hc4[1]*_hc5[0]*_t85*_t87*_t88*_t89*_t90*_t93 - _t122*_t48 - _t130*_t131 - _t132*_t49 - _t133*_t49 - _t134*_t47 - _t135*_t49 - _t136*_t137 - _t138*_t49;
  out[32] = d4f_dz3_dt;
  const double d4f_dz3_dx = _hc0[31]*_hc1[5] + _hc0[33]*_hc1[0] + _hc2[5]*_hc2[9]*_hc3[1]*_hc4[0]*_hc5[5]*_t1*_t2*_t6*_t82*p->cam_omega*rs + _hc2[5]*_hc2[9]*_hc3[1]*_hc4[5]*_hc5[0]*_t1*_t2*_t6*_t82*p->cam_omega*rs + (0.1e1 / 0.6e1)*_hc2[5]*_hc2[9]*_hc3[2]*_hc4[0]*_hc5[5]*_t85*_t87*_t88*_t89*_t90*_t93 + (0.1e1 / 0.6e1)*_hc2[5]*_hc2[9]*_hc3[2]*_hc4[5]*_hc5[0]*_t85*_t87*_t88*_t89*_t90*_t93 - _t132*_t62 - _t132*_t63 - _t133*_t62 - _t133*_t63 - _t135*_t62 - _t135*_t63 - _t138*_t62 - _t138*_t63;
  out[33] = d4f_dz3_dx;
  const double d4f_dz4 = _hc0[34]*_hc1[0] - 0.1e1 / 0.6e1*_hc2[14]*_t42*_t44 - _hc2[9]*_t117*_t119*_t81 - _hc2[9]*_t146*_t149 - 0.6e1*_t101*_t80*_t86 + (0.2e1 / 0.3e1)*_t117*_t139*_t140 + _t119*_t139*_t146 + 0.4e1*_t126*_t143*_t44 + (0.1e1 / 0.6e1)*_t141*_t145 + _t141*_t84 + (0.2e1 / 0.9e1)*_t142*_t145 + (0.4e1 / 0.3e1)*_t142*_t84 + _t143*_t148*(rs * rs * rs * rs)/pow(_t5, 0.8e1);
  out[34] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35]*_hc1[0] + _t151*_t41;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[35]*_hc1[1] + _hc0[36]*_hc1[0] + _t151*_t46 + _t151*_t49;
  out[36] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[35]*_hc1[2] + _hc0[36]*_t34 + _hc0[37]*_hc1[0] + _hc4[2]*_t155 + _hc5[2]*_t152 + _t154*_t52;
  out[37] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc0[35]*_hc1[3] + _hc0[36]*_t57 + _hc0[37]*_t26 + _hc0[38]*_hc1[0] + _hc4[3]*_t155 + _hc5[3]*_t152 + _t156*_t58 + _t156*_t61;
  out[38] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dx = _hc0[35]*_hc1[5] + _hc0[39]*_hc1[0] + _t151*_t62 + _t151*_t63;
  out[39] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx_dt = _hc0[35]*_hc1[6] + _hc0[36]*_hc1[5] + _hc0[39]*_hc1[1] + _hc0[40]*_hc1[0] + _hc4[1]*_t157 + _hc4[6]*_t155 + _hc5[1]*_t158 + _hc5[6]*_t152;
  out[40] = d3f_drs_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx_dt2 = _hc0[35]*_hc1[7] + _hc0[36]*_t66 + _hc0[37]*_hc1[5] + _hc0[39]*_hc1[2] + _hc0[40]*_t34 + _hc0[41]*_hc1[0] + _hc4[1]*_t159 + _hc4[2]*_t157 + _hc4[7]*_t155 + _hc5[1]*_t160 + _hc5[2]*_t158 + _hc5[7]*_t152;
  out[41] = d4f_drs_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx2 = _hc0[35]*_hc1[9] + _hc0[39]*_t35 + _hc0[42]*_hc1[0] + _hc4[9]*_t155 + _hc5[9]*_t152 + _t154*_t70;
  out[42] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx2_dt = _hc0[35]*_hc1[10] + _hc0[36]*_hc1[9] + _hc0[39]*_t66 + _hc0[40]*_t35 + _hc0[42]*_hc1[1] + _hc0[43]*_hc1[0] + _hc4[10]*_t155 + _hc4[5]*_t159 + _hc5[10]*_t152 + _hc5[5]*_t160 + _t151*_t73 + _t151*_t74;
  out[43] = d4f_drs_dx2_dt;
  const double d4f_drs_dx3 = _hc0[35]*_hc1[12] + _hc0[39]*_t75 + _hc0[42]*_t37 + _hc0[44]*_hc1[0] + _hc4[12]*_t155 + _hc5[12]*_t152 + _t156*_t76 + _t156*_t77;
  out[44] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[45]*_hc1[0] - _t162*_t42 - _t164*_t166;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc0[45]*_hc1[1] + _hc0[46]*_hc1[0] - _t165*_t168 - _t167*_t46 - _t167*_t49 - _t169*_t49;
  out[46] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _hc0[45]*_hc1[2] + 0.2e1*_hc0[46]*_hc1[1] + _hc0[47]*_hc1[0] - _hc4[2]*_t172 - _hc5[2]*_t170 - _t100*_t169 - _t102*_t169 - _t105*_t173 - _t171*_t54;
  out[47] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dx = _hc0[45]*_hc1[5] + _hc0[48]*_hc1[0] - _t167*_t62 - _t167*_t63 - _t169*_t62 - _t169*_t63;
  out[48] = d3f_drs_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dx_dt = _hc0[45]*_hc1[6] + _hc0[46]*_hc1[5] + _hc0[48]*_hc1[1] + _hc0[49]*_hc1[0] - _hc4[6]*_t172 - _hc5[6]*_t170 - _t107*_t169 - _t108*_t169 - _t167*_t64 - _t167*_t65 - _t169*_t64 - _t169*_t65;
  out[49] = d4f_drs_dz_dx_dt;
  const double d4f_drs_dz_dx2 = _hc0[45]*_hc1[9] + 0.2e1*_hc0[48]*_hc1[5] + _hc0[50]*_hc1[0] - _hc4[9]*_t172 - _hc5[9]*_t170 - _t109*_t169 - _t110*_t169 - _t111*_t173 - _t171*_t72;
  out[50] = d4f_drs_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[51]*_hc1[0] + _t144*_t180 - _t164*_t179 - _t174*_t42 + _t175*_t176 + _t177*_t83;
  out[51] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _hc0[51]*_hc1[1] + _hc0[52]*_hc1[0] + _t130*_t182 + _t136*_t186 - _t168*_t178 - _t181*_t46 - _t181*_t49 + _t183*_t49 + _t184*_t46 + _t184*_t49 - _t185*_t49 + _t187*_t49;
  out[52] = d4f_drs_dz2_dt;
  const double d4f_drs_dz2_dx = _hc0[51]*_hc1[5] + _hc0[53]*_hc1[0] - _t181*_t62 - _t181*_t63 + _t183*_t62 + _t183*_t63 + _t184*_t62 + _t184*_t63 - _t185*_t62 - _t185*_t63 + _t187*_t62 + _t187*_t63;
  out[53] = d4f_drs_dz2_dx;
  const double d4f_drs_dz3 = _hc0[54]*_hc1[0] - _hc2[12]*_t164*_t91*rs + _hc2[5]*_hc2[9]*_hc3[1]*_hc4[0]*_hc5[0]*_t1*_t2*_t6*_t82*p->cam_omega + (0.2e1 / 0.3e1)*_hc2[5]*_hc2[9]*_hc3[2]*_hc4[0]*_hc5[0]*_t85*_t87*_t88*_t89*_t90*rs + (0.1e1 / 0.6e1)*_hc2[5]*_hc2[9]*_hc3[3]*_hc4[0]*_hc5[0]*_t113*_t114*_t126*_t93 - _t112*_t118*_t140*_t188 - 0.1e1 / 0.2e1*_t120*_t175 - _t123*_t161 - _t124*_t161 - _t128*rs;
  out[54] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[55]*_hc1[0] + _t42*_t92;
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[55]*_hc1[1] + _hc0[56]*_hc1[0] + _t189*_t46 + _t189*_t49;
  out[56] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc0[55]*_hc1[2] + _hc0[56]*_t34 + _hc0[57]*_hc1[0] + _hc4[2]*_t191 + _hc5[2]*_t190 + _t104*_t53;
  out[57] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dx = _hc0[55]*_hc1[5] + _hc0[58]*_hc1[0] + _t189*_t62 + _t189*_t63;
  out[58] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx_dt = _hc0[55]*_hc1[6] + _hc0[56]*_hc1[5] + _hc0[58]*_hc1[1] + _hc0[59]*_hc1[0] + _hc4[6]*_t191 + _hc5[6]*_t190 + _t189*_t64 + _t189*_t65;
  out[59] = d4f_drs2_dx_dt;
  const double d4f_drs2_dx2 = _hc0[55]*_hc1[9] + _hc0[58]*_t35 + _hc0[60]*_hc1[0] + _hc4[9]*_t191 + _hc5[9]*_t190 + _t104*_t71;
  out[60] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[61]*_hc1[0] - _t192*_t193 - _t194*_t83;
  out[61] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _hc0[61]*_hc1[1] + _hc0[62]*_hc1[0] - _t130*_t195 - _t196*_t49 - _t197*_t46 - _t197*_t49;
  out[62] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz_dx = _hc0[61]*_hc1[5] + _hc0[63]*_hc1[0] - _t196*_t62 - _t196*_t63 - _t197*_t62 - _t197*_t63;
  out[63] = d4f_drs2_dz_dx;
  const double d4f_drs2_dz2 = _hc0[64]*_hc1[0] - _hc2[9]*_t104*_t83 + (0.1e1 / 0.3e1)*_t116*_t149*rs + _t119*_t188*_t94 + _t144*_t81 - 0.1e1 / 0.18e2*_t178*_t192;
  out[64] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[65]*_hc1[0] + _t115*_t164;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc0[65]*_hc1[1] + _hc0[66]*_hc1[0] + _hc4[1]*_t199 + _t198*_t46;
  out[66] = d4f_drs3_dt;
  const double d4f_drs3_dx = _hc0[65]*_hc1[5] + _hc0[67]*_hc1[0] + _hc4[5]*_t199 + _t198*_t62;
  out[67] = d4f_drs3_dx;
  const double d4f_drs3_dz = _hc0[68]*_hc1[0] - _hc2[5]*_t126*_t147*_t4*_t41 - _t192*_t43;
  out[68] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[69]*_hc1[0] + _t148*_t86;
  out[69] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void js18_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {

  double _hc0[70];
  js18_f_SR(p, rs, z, x, t, _hc0);
  double _hc1[35];
  tm_f(p, x, 0, t, _hc1);

  const double f = -_hc0[0]*p->cam_beta + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc0[1]*p->cam_beta + _hc1[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_hc0[2]*p->cam_beta + _hc1[2];
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[3]*p->cam_beta + _hc1[3];
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -_hc0[4]*p->cam_beta + _hc1[4];
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[5] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = 0;
  out[6] = d2f_du_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du_dt2 = 0;
  out[7] = d3f_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du_dt3 = 0;
  out[8] = d4f_du_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = 0;
  out[9] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du2_dt = 0;
  out[10] = d3f_du2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du2_dt2 = 0;
  out[11] = d4f_du2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[12] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du3_dt = 0;
  out[13] = d4f_du3_dt;
  const double d4f_du4 = 0;
  out[14] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_hc0[5]*p->cam_beta + _hc1[15];
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = -_hc0[6]*p->cam_beta + _hc1[16];
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = -_hc0[7]*p->cam_beta + _hc1[17];
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = -_hc0[8]*p->cam_beta + _hc1[18];
  out[18] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = 0;
  out[19] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du_dt = 0;
  out[20] = d3f_dx_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du_dt2 = 0;
  out[21] = d4f_dx_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = 0;
  out[22] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du2_dt = 0;
  out[23] = d4f_dx_du2_dt;
  const double d4f_dx_du3 = 0;
  out[24] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_hc0[9]*p->cam_beta + _hc1[25];
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = -_hc0[10]*p->cam_beta + _hc1[26];
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = -_hc0[11]*p->cam_beta + _hc1[27];
  out[27] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = 0;
  out[28] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du_dt = 0;
  out[29] = d4f_dx2_du_dt;
  const double d4f_dx2_du2 = 0;
  out[30] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -_hc0[12]*p->cam_beta + _hc1[31];
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = -_hc0[13]*p->cam_beta + _hc1[32];
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = 0;
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = -_hc0[14]*p->cam_beta + _hc1[34];
  out[34] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[15]*p->cam_beta;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_hc0[16]*p->cam_beta;
  out[36] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_hc0[17]*p->cam_beta;
  out[37] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = -_hc0[18]*p->cam_beta;
  out[38] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_du = 0;
  out[39] = d2f_dz_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_du_dt = 0;
  out[40] = d3f_dz_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_du_dt2 = 0;
  out[41] = d4f_dz_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_du2 = 0;
  out[42] = d3f_dz_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_du2_dt = 0;
  out[43] = d4f_dz_du2_dt;
  const double d4f_dz_du3 = 0;
  out[44] = d4f_dz_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dx = -_hc0[19]*p->cam_beta;
  out[45] = d2f_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx_dt = -_hc0[20]*p->cam_beta;
  out[46] = d3f_dz_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx_dt2 = -_hc0[21]*p->cam_beta;
  out[47] = d4f_dz_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx_du = 0;
  out[48] = d3f_dz_dx_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx_du_dt = 0;
  out[49] = d4f_dz_dx_du_dt;
  const double d4f_dz_dx_du2 = 0;
  out[50] = d4f_dz_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx2 = -_hc0[22]*p->cam_beta;
  out[51] = d3f_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx2_dt = -_hc0[23]*p->cam_beta;
  out[52] = d4f_dz_dx2_dt;
  const double d4f_dz_dx2_du = 0;
  out[53] = d4f_dz_dx2_du;
  const double d4f_dz_dx3 = -_hc0[24]*p->cam_beta;
  out[54] = d4f_dz_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[25]*p->cam_beta;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = -_hc0[26]*p->cam_beta;
  out[56] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = -_hc0[27]*p->cam_beta;
  out[57] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_du = 0;
  out[58] = d3f_dz2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_du_dt = 0;
  out[59] = d4f_dz2_du_dt;
  const double d4f_dz2_du2 = 0;
  out[60] = d4f_dz2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dx = -_hc0[28]*p->cam_beta;
  out[61] = d3f_dz2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dx_dt = -_hc0[29]*p->cam_beta;
  out[62] = d4f_dz2_dx_dt;
  const double d4f_dz2_dx_du = 0;
  out[63] = d4f_dz2_dx_du;
  const double d4f_dz2_dx2 = -_hc0[30]*p->cam_beta;
  out[64] = d4f_dz2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[31]*p->cam_beta;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = -_hc0[32]*p->cam_beta;
  out[66] = d4f_dz3_dt;
  const double d4f_dz3_du = 0;
  out[67] = d4f_dz3_du;
  const double d4f_dz3_dx = -_hc0[33]*p->cam_beta;
  out[68] = d4f_dz3_dx;
  const double d4f_dz4 = -_hc0[34]*p->cam_beta;
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[35]*p->cam_beta;
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc0[36]*p->cam_beta;
  out[71] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_hc0[37]*p->cam_beta;
  out[72] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = -_hc0[38]*p->cam_beta;
  out[73] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_du = 0;
  out[74] = d2f_drs_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_du_dt = 0;
  out[75] = d3f_drs_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_du_dt2 = 0;
  out[76] = d4f_drs_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_du2 = 0;
  out[77] = d3f_drs_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_du2_dt = 0;
  out[78] = d4f_drs_du2_dt;
  const double d4f_drs_du3 = 0;
  out[79] = d4f_drs_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dx = -_hc0[39]*p->cam_beta;
  out[80] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx_dt = -_hc0[40]*p->cam_beta;
  out[81] = d3f_drs_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx_dt2 = -_hc0[41]*p->cam_beta;
  out[82] = d4f_drs_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx_du = 0;
  out[83] = d3f_drs_dx_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx_du_dt = 0;
  out[84] = d4f_drs_dx_du_dt;
  const double d4f_drs_dx_du2 = 0;
  out[85] = d4f_drs_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx2 = -_hc0[42]*p->cam_beta;
  out[86] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx2_dt = -_hc0[43]*p->cam_beta;
  out[87] = d4f_drs_dx2_dt;
  const double d4f_drs_dx2_du = 0;
  out[88] = d4f_drs_dx2_du;
  const double d4f_drs_dx3 = -_hc0[44]*p->cam_beta;
  out[89] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc0[45]*p->cam_beta;
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = -_hc0[46]*p->cam_beta;
  out[91] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = -_hc0[47]*p->cam_beta;
  out[92] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_du = 0;
  out[93] = d3f_drs_dz_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_du_dt = 0;
  out[94] = d4f_drs_dz_du_dt;
  const double d4f_drs_dz_du2 = 0;
  out[95] = d4f_drs_dz_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dx = -_hc0[48]*p->cam_beta;
  out[96] = d3f_drs_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dx_dt = -_hc0[49]*p->cam_beta;
  out[97] = d4f_drs_dz_dx_dt;
  const double d4f_drs_dz_dx_du = 0;
  out[98] = d4f_drs_dz_dx_du;
  const double d4f_drs_dz_dx2 = -_hc0[50]*p->cam_beta;
  out[99] = d4f_drs_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc0[51]*p->cam_beta;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = -_hc0[52]*p->cam_beta;
  out[101] = d4f_drs_dz2_dt;
  const double d4f_drs_dz2_du = 0;
  out[102] = d4f_drs_dz2_du;
  const double d4f_drs_dz2_dx = -_hc0[53]*p->cam_beta;
  out[103] = d4f_drs_dz2_dx;
  const double d4f_drs_dz3 = -_hc0[54]*p->cam_beta;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[55]*p->cam_beta;
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = -_hc0[56]*p->cam_beta;
  out[106] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = -_hc0[57]*p->cam_beta;
  out[107] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_du = 0;
  out[108] = d3f_drs2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_du_dt = 0;
  out[109] = d4f_drs2_du_dt;
  const double d4f_drs2_du2 = 0;
  out[110] = d4f_drs2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dx = -_hc0[58]*p->cam_beta;
  out[111] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx_dt = -_hc0[59]*p->cam_beta;
  out[112] = d4f_drs2_dx_dt;
  const double d4f_drs2_dx_du = 0;
  out[113] = d4f_drs2_dx_du;
  const double d4f_drs2_dx2 = -_hc0[60]*p->cam_beta;
  out[114] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[61]*p->cam_beta;
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = -_hc0[62]*p->cam_beta;
  out[116] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz_du = 0;
  out[117] = d4f_drs2_dz_du;
  const double d4f_drs2_dz_dx = -_hc0[63]*p->cam_beta;
  out[118] = d4f_drs2_dz_dx;
  const double d4f_drs2_dz2 = -_hc0[64]*p->cam_beta;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[65]*p->cam_beta;
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = -_hc0[66]*p->cam_beta;
  out[121] = d4f_drs3_dt;
  const double d4f_drs3_du = 0;
  out[122] = d4f_drs3_du;
  const double d4f_drs3_dx = -_hc0[67]*p->cam_beta;
  out[123] = d4f_drs3_dx;
  const double d4f_drs3_dz = -_hc0[68]*p->cam_beta;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = -_hc0[69]*p->cam_beta;
  out[125] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void js18_A_z0(const xc_func_type *p, double rs, double x, double *out) {

  double _hc0[5];
  tm_f0(p, x, _hc0);
  const double _t1 = M_CBRTPI;
  const double _t2 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t4 = M_CBRT3;
  const double _t5 = _t3*_t4*p->cam_omega;
  const double _t6 = _t5*rs;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = (0.1e1 / 0.6e1)*_t7;
  const double _t9 = _t8/_hc0[0];
  const double _t10 = _t9*(0.6e1*_hc0[0]*_t1*_t2 - _t6) > 0;
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _t8/((_hc0[0]) * (_hc0[0]));
  const double _t12 = _t11*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t14 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t16 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t15;
  const double _t17 = _t6*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = _t13*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = _t11*_t5;
#endif

  const double f = my_piecewise3(_t10, _t2, _t6*_t9);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = my_piecewise3(_t10, 0, -_hc0[1]*_t12);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = my_piecewise3(_t10, 0, -_hc0[2]*_t12 + (0.1e1 / 0.3e1)*_t13*_t14*_t3*_t4*_t7*p->cam_omega*rs);
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = my_piecewise3(_t10, 0, _hc0[1]*_hc0[2]*_t13*_t3*_t4*_t7*p->cam_omega*rs - _hc0[3]*_t12 - _t16*_t17);
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = my_piecewise3(_t10, 0, (0.4e1 / 0.3e1)*_hc0[1]*_hc0[3]*_t18 + ((_hc0[2]) * (_hc0[2]))*_t18 - 0.6e1*_hc0[2]*_t14*_t15*_t17 - _hc0[4]*_t12 + 0.4e1*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t17/pow(_hc0[0], 0.5e1));
  out[4] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t10, 0, _t5*_t9);
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dx = my_piecewise3(_t10, 0, -_hc0[1]*_t19);
  out[6] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx2 = my_piecewise3(_t10, 0, -_hc0[2]*_t19 + (0.1e1 / 0.3e1)*_t13*_t14*_t3*_t4*_t7*p->cam_omega);
  out[7] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx3 = my_piecewise3(_t10, 0, _hc0[1]*_hc0[2]*_t13*_t3*_t4*_t7*p->cam_omega - _hc0[3]*_t19 - _t16*_t5*_t7);
  out[8] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dx = 0;
  out[10] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx2 = 0;
  out[11] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dx = 0;
  out[13] = d4f_drs3_dx;
  const double d4f_drs4 = 0;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void js18_DME_SR_z0(const xc_func_type *p, double rs, double x, double t, double *out) {

  double _hc0[5];
  tm_f0(p, x, _hc0);
  double _hc1[15];
  js18_A_z0(p, rs, x, _hc1);
  double _hc2[5];
  attenuation_erf(p, _hc1[0], _hc2);
  double _hc3[5];
  attenuation_erf_f2(p, _hc1[0], _hc3);
  double _hc4[15];
  js18_G(p, x, t, _hc4);
  double _hc5[5];
  attenuation_erf_f3(p, _hc1[0], _hc5);
  double _hc6[5];
  js18_H(p, x, _hc6);
  const double _t1 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t2 = _hc3[0]*_hc4[0];
  const double _t3 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t4 = (0.7e1 / 0.9e1)*_t3;
  const double _t5 = _hc5[0]*_hc6[0];
  const double _t6 = (0.245e3 / 0.54e2)*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _hc3[0]*_t4;
  const double _t8 = _hc2[1]*_t1;
  const double _t9 = _hc5[0]*_t6;
  const double _t10 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t11 = _hc0[1]*_t10;
  const double _t12 = 0.2e1*_hc2[0];
  const double _t13 = pow(_hc0[0], -0.5e1);
  const double _t14 = _hc0[1]*_t13;
  const double _t15 = (0.28e2 / 0.9e1)*_t14;
  const double _t16 = (0.490e3 / 0.27e2)*_t5;
  const double _t17 = _hc4[0]*_t4;
  const double _t18 = _hc1[1]*_hc3[1];
  const double _t19 = _hc1[1]*_hc5[1];
  const double _t20 = _hc6[0]*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc3[0]*_hc4[1];
  const double _t22 = _hc4[1]*_t4;
  const double _t23 = _t10*_t12;
  const double _t24 = ((_hc1[1]) * (_hc1[1]));
  const double _t25 = _hc2[2]*_t1;
  const double _t26 = _hc3[0]*_t14;
  const double _t27 = (0.56e2 / 0.9e1)*_hc4[5];
  const double _t28 = _hc5[0]*_t14;
  const double _t29 = (0.980e3 / 0.27e2)*_hc6[1];
  const double _t30 = _hc0[2]*_t13;
  const double _t31 = (0.28e2 / 0.9e1)*_t30;
  const double _t32 = _t18*_t3;
  const double _t33 = (0.14e2 / 0.9e1)*_hc4[5];
  const double _t34 = _t19*_t3;
  const double _t35 = (0.245e3 / 0.27e2)*_hc6[1];
  const double _t36 = _hc1[2]*_hc3[1];
  const double _t37 = _hc1[2]*_hc5[1];
  const double _t38 = _hc2[1]*_t11;
  const double _t39 = 0.4e1*_hc1[1];
  const double _t40 = _hc2[0]*_t3;
  const double _t41 = ((_hc0[1]) * (_hc0[1]));
  const double _t42 = 0.6e1*_t41;
  const double _t43 = _t14*_t18;
  const double _t44 = (0.56e2 / 0.9e1)*_t43;
  const double _t45 = _t14*_t19;
  const double _t46 = (0.980e3 / 0.27e2)*_hc6[0];
  const double _t47 = pow(_hc0[0], -0.6e1);
  const double _t48 = _t41*_t47;
  const double _t49 = (0.140e3 / 0.9e1)*_t48;
  const double _t50 = (0.2450e4 / 0.27e2)*_t48;
  const double _t51 = _hc3[2]*_t24;
  const double _t52 = _hc5[2]*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t53 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t54 = _hc2[3]*_t1;
  const double _t55 = (0.28e2 / 0.3e1)*_hc4[9];
  const double _t56 = (0.490e3 / 0.9e1)*_hc6[2];
  const double _t57 = _hc3[0]*_hc4[5];
  const double _t58 = (0.28e2 / 0.3e1)*_t30;
  const double _t59 = _hc5[0]*_hc6[1];
  const double _t60 = (0.490e3 / 0.9e1)*_t30;
  const double _t61 = _hc0[3]*_t13;
  const double _t62 = (0.28e2 / 0.9e1)*_t61;
  const double _t63 = 0.18e2*_t40;
  const double _t64 = _hc0[1]*_hc0[2];
  const double _t65 = (0.7e1 / 0.3e1)*_hc4[9];
  const double _t66 = (0.245e3 / 0.18e2)*_hc6[2];
  const double _t67 = (0.7e1 / 0.3e1)*_t3;
  const double _t68 = _hc4[5]*_t36;
  const double _t69 = _t3*_t37;
  const double _t70 = (0.245e3 / 0.18e2)*_hc6[1];
  const double _t71 = _hc1[3]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t72 = _hc5[1]*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = 0.6e1*_hc1[2];
  const double _t74 = _hc1[1]*_hc2[1];
  const double _t75 = _hc0[2]*_t10;
  const double _t76 = 0.6e1*_t75;
  const double _t77 = 0.3e1*_t25;
  const double _t78 = _hc1[1]*_t77;
  const double _t79 = _hc2[0]*_t13;
  const double _t80 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t81 = 0.24e2*_t80;
  const double _t82 = (0.140e3 / 0.3e1)*_t2;
  const double _t83 = _t47*_t64;
  const double _t84 = (0.2450e4 / 0.9e1)*_t5;
  const double _t85 = (0.56e2 / 0.3e1)*_hc4[5];
  const double _t86 = (0.980e3 / 0.9e1)*_hc6[1];
  const double _t87 = (0.28e2 / 0.3e1)*_t14;
  const double _t88 = _hc4[0]*_t36;
  const double _t89 = _t14*_t37;
  const double _t90 = (0.490e3 / 0.9e1)*_hc6[0];
  const double _t91 = _hc4[0]*_t18;
  const double _t92 = _hc6[0]*_t19;
  const double _t93 = _hc3[2]*_hc4[0];
  const double _t94 = _t67*_t93;
  const double _t95 = _hc1[1]*_hc1[2];
  const double _t96 = _hc6[0]*_t3;
  const double _t97 = _hc5[2]*_t96;
  const double _t98 = (0.245e3 / 0.18e2)*_t97;
  const double _t99 = pow(_hc0[0], -0.7e1);
  const double _t100 = _t80*_t99;
  const double _t101 = (0.280e3 / 0.3e1)*_t100;
  const double _t102 = (0.4900e4 / 0.9e1)*_t100;
  const double _t103 = (0.140e3 / 0.3e1)*_t48;
  const double _t104 = (0.2450e4 / 0.9e1)*_t48;
  const double _t105 = _t3*_t41;
  const double _t106 = 0.18e2*_t105;
  const double _t107 = _hc4[5]*_t67;
  const double _t108 = _t3*_t52;
  const double _t109 = _hc3[3]*_t53;
  const double _t110 = _hc5[3]*_t53;
  const double _t111 = _hc2[2]*_t24;
  const double _t112 = 0.6e1*_t11;
  const double _t113 = _t51*_t87;
  const double _t114 = _t14*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t115 = (0.140e3 / 0.3e1)*_t83;
  const double _t116 = _hc4[1]*_t18;
  const double _t117 = _hc3[2]*_t95;
  const double _t118 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t119 = _hc2[4]*_t1;
  const double _t120 = _hc3[0]*_hc4[9];
  const double _t121 = (0.56e2 / 0.3e1)*_t30;
  const double _t122 = _hc5[0]*_hc6[2];
  const double _t123 = (0.980e3 / 0.9e1)*_t30;
  const double _t124 = (0.112e3 / 0.9e1)*_t61;
  const double _t125 = (0.1960e4 / 0.27e2)*_t61;
  const double _t126 = _hc0[4]*_t13;
  const double _t127 = _hc0[1]*_hc0[3];
  const double _t128 = (0.14e2 / 0.3e1)*_t3;
  const double _t129 = _hc4[9]*_t128;
  const double _t130 = (0.245e3 / 0.9e1)*_hc6[2];
  const double _t131 = _hc4[5]*_t3;
  const double _t132 = (0.28e2 / 0.9e1)*_t131;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t133 = _hc5[1]*_hc6[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t134 = _hc1[3]*_t3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t135 = _hc3[1]*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t136 = 0.12e2*_t75;
  const double _t137 = _hc1[2]*_hc2[1];
  const double _t138 = _hc0[3]*_t10;
  const double _t139 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t140 = ((_hc0[2]) * (_hc0[2]));
  const double _t141 = ((_hc1[2]) * (_hc1[2]));
  const double _t142 = (0.560e3 / 0.3e1)*_t83;
  const double _t143 = (0.9800e4 / 0.9e1)*_t83;
  const double _t144 = _t127*_t47;
  const double _t145 = (0.112e3 / 0.3e1)*_t14;
  const double _t146 = (0.1960e4 / 0.9e1)*_hc6[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t147 = _hc4[0]*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t148 = (0.112e3 / 0.9e1)*_t147;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t149 = _hc5[1]*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t150 = (0.1960e4 / 0.27e2)*_hc6[0];
  const double _t151 = _hc4[5]*_t18;
  const double _t152 = _hc6[0]*_t123;
  const double _t153 = _t3*_t64;
  const double _t154 = _hc6[1]*_t3;
  const double _t155 = _hc5[2]*_t154;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t156 = _hc1[1]*_t93;
  const double _t157 = _hc2[2]*_t11;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t158 = _t139/pow(_hc0[0], 0.8e1);
  const double _t159 = (0.1120e4 / 0.3e1)*_t100;
  const double _t160 = (0.19600e5 / 0.9e1)*_t100;
  const double _t161 = (0.280e3 / 0.3e1)*_t48;
  const double _t162 = (0.4900e4 / 0.9e1)*_t48;
  const double _t163 = _t140*_t47;
  const double _t164 = _hc0[2]*_t41;
  const double _t165 = 0.36e2*_t105;
  const double _t166 = (0.490e3 / 0.27e2)*_t154;
  const double _t167 = _hc3[4]*_t17;
  const double _t168 = _hc5[4]*_t20;
  const double _t169 = _hc2[3]*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t170 = _t24*_t54;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t171 = _hc5[2]*_hc6[0];
  const double _t172 = _t164*_t99;
  const double _t173 = _hc6[0]*_t162;
  const double _t174 = _t14*_t150;
  const double _t175 = _hc4[0]*_t51;
  const double _t176 = _hc1[2]*_t24;
  const double _t177 = _hc3[3]*_hc4[0];
  const double _t178 = _hc5[3]*_t96;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t179 = _hc1[5]*_hc3[1];
  const double _t180 = _hc1[5]*_t25;
  const double _t181 = _t179*_t4;
  const double _t182 = _hc1[5]*_t6;
  const double _t183 = 0.2e1*_hc1[5];
  const double _t184 = _t15*_t179;
  const double _t185 = _hc1[5]*_t149;
  const double _t186 = (0.490e3 / 0.27e2)*_hc6[0];
  const double _t187 = _hc1[1]*_hc1[5];
  const double _t188 = _hc3[2]*_t187;
  const double _t189 = _hc5[2]*_t187;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t190 = _hc1[6]*_hc3[1];
  const double _t191 = _hc5[1]*_t182;
  const double _t192 = _t190*_t3;
  const double _t193 = _hc5[1]*_t3;
  const double _t194 = _hc1[6]*_t193;
  const double _t195 = _hc2[1]*_t183;
  const double _t196 = 0.2e1*_t25;
  const double _t197 = _hc1[1]*_hc1[6];
  const double _t198 = _t14*_t179;
  const double _t199 = (0.56e2 / 0.9e1)*_t190;
  const double _t200 = _hc4[0]*_t179;
  const double _t201 = _hc1[5]*_hc5[1];
  const double _t202 = _t186*_t30;
  const double _t203 = _t188*_t3;
  const double _t204 = _t189*_t3;
  const double _t205 = (0.14e2 / 0.9e1)*_t3;
  const double _t206 = _t205*_t93;
  const double _t207 = (0.245e3 / 0.27e2)*_t97;
  const double _t208 = _hc1[5]*_t17;
  const double _t209 = _hc1[2]*_hc3[2];
  const double _t210 = _hc1[5]*_t20;
  const double _t211 = _hc1[2]*_hc5[2];
  const double _t212 = _hc1[5]*_t157;
  const double _t213 = _hc1[5]*_hc2[1];
  const double _t214 = _t3*_t42;
  const double _t215 = _hc1[5]*_t156;
  const double _t216 = _t14*_t189;
  const double _t217 = _hc6[0]*_t201;
  const double _t218 = _hc3[3]*_t24;
  const double _t219 = _hc5[3]*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t220 = _hc1[7]*_hc3[1];
  const double _t221 = _hc4[1]*_t14;
  const double _t222 = _hc4[1]*_t179;
  const double _t223 = _hc3[2]*_t197;
  const double _t224 = _hc4[1]*_t205;
  const double _t225 = _hc1[5]*_t22;
  const double _t226 = _hc1[6]*_hc2[1];
  const double _t227 = _hc1[2]*_hc1[6];
  const double _t228 = _hc1[5]*_t53;
  const double _t229 = _t14*_t85;
  const double _t230 = (0.980e3 / 0.9e1)*_t14;
  const double _t231 = _hc4[5]*_t179;
  const double _t232 = _hc1[5]*_t133;
  const double _t233 = _hc4[0]*_t190;
  const double _t234 = _hc6[0]*_t60;
  const double _t235 = _hc1[6]*_hc5[1];
  const double _t236 = _hc1[1]*_hc1[7];
  const double _t237 = _hc1[5]*_t107;
  const double _t238 = _hc1[5]*_t211;
  const double _t239 = _t3*_t70;
  const double _t240 = _hc2[2]*_t187;
  const double _t241 = _hc1[5]*_t54;
  const double _t242 = 0.3e1*_hc1[6];
  const double _t243 = _t14*_t93;
  const double _t244 = _t14*_t90;
  const double _t245 = _t177*_t67;
  const double _t246 = _hc1[5]*_t95;
  const double _t247 = (0.245e3 / 0.18e2)*_t178;
  const double _t248 = _hc6[0]*_t104;
  const double _t249 = _hc1[5]*_t219;
  const double _t250 = _hc1[6]*_t24;
  const double _t251 = _hc1[5]*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t252 = ((_hc1[5]) * (_hc1[5]));
  const double _t253 = _hc3[2]*_t252;
  const double _t254 = _hc5[2]*_t252;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t255 = 0.2e1*_t180;
  const double _t256 = _t252*_t54;
  const double _t257 = _hc1[5]*_hc1[6];
  const double _t258 = _t253*_t4;
  const double _t259 = _t254*_t6;
  const double _t260 = _hc2[2]*_t252;
  const double _t261 = 0.2e1*_t260;
  const double _t262 = _t252*_t93;
  const double _t263 = _t14*_t254;
  const double _t264 = _hc1[1]*_t252;
  const double _t265 = _hc3[3]*_t264;
  const double _t266 = _hc5[3]*_t264;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t267 = _hc3[2]*_t257;
  const double _t268 = ((_hc1[6]) * (_hc1[6]));
  const double _t269 = _hc5[2]*_t257;
  const double _t270 = _hc1[5]*_hc1[7];
  const double _t271 = _hc1[5]*_t197;
  const double _t272 = _t24*_t252;
  const double _t273 = _hc1[2]*_t252;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t274 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t275 = _hc3[3]*_t274;
  const double _t276 = _hc5[3]*_t274;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t277 = _hc1[1]*_t274;
  const double _t278 = _hc1[6]*_t252;
  const double _t279 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]) * (_hc1[5]));
#endif

  const double f = _hc2[0]*_t1 + _t2*_t4 + _t5*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc4[1]*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc1[1]*_t8 + _hc4[5]*_t7 + _hc6[1]*_t9 - _t11*_t12 - _t14*_t16 - _t15*_t2 + _t17*_t18 + _t19*_t20;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = -_t15*_t21 + _t18*_t22;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = 0;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = 0;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_hc0[2]*_t23 + _hc1[2]*_t8 - _hc4[0]*_t44 + _hc4[9]*_t7 + _hc6[2]*_t9 - _t16*_t30 + _t17*_t36 + _t17*_t51 - _t2*_t31 + _t2*_t49 + _t20*_t37 + _t20*_t52 + _t24*_t25 - _t26*_t27 - _t28*_t29 + _t32*_t33 + _t34*_t35 - _t38*_t39 + _t40*_t42 - _t45*_t46 + _t5*_t50;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = -_hc4[1]*_t44 - _t21*_t31 + _t21*_t49 + _t22*_t36 + _t22*_t51;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = 0;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -_hc0[3]*_t23 + _hc1[2]*_t78 + _hc1[3]*_t72 + _hc1[3]*_t8 - _hc4[0]*_t113 + _hc6[3]*_t9 - _t101*_t2 - _t102*_t5 + _t103*_t57 + _t103*_t91 + _t104*_t59 + _t104*_t92 + _t106*_t74 + _t107*_t51 + _t108*_t70 + _t109*_t17 + _t110*_t20 - _t111*_t112 - _t114*_t90 - _t16*_t61 + _t17*_t71 - _t2*_t62 - _t26*_t55 - _t28*_t56 + _t32*_t65 + _t34*_t66 - _t38*_t73 - _t43*_t85 - _t45*_t86 + _t53*_t54 - _t57*_t58 - _t58*_t91 - _t59*_t60 - _t60*_t92 + _t63*_t64 + _t67*_t68 + _t69*_t70 - _t74*_t76 - _t79*_t81 + _t82*_t83 + _t83*_t84 - _t87*_t88 - _t89*_t90 + _t94*_t95 + _t95*_t98;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = -_hc4[1]*_t113 + _hc4[1]*_t117*_t67 - _hc4[1]*_t36*_t87 - _t101*_t21 + _t103*_t116 + _t109*_t22 + _t115*_t21 - _t116*_t58 - _t21*_t62 + _t22*_t71;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = -_hc0[4]*_t23 + (0.490e3 / 0.27e2)*_hc1[1]*_hc1[3]*_t97 - _hc1[3]*_t149*_t150 + _hc1[3]*_t25*_t39 - 0.8e1*_hc1[3]*_t38 + _hc1[4]*_t135 + _hc1[4]*_t72 + _hc1[4]*_t8 + 0.120e3*_hc2[0]*_t139*_t47 - _hc4[5]*_t145*_t51 - 0.112e3 / 0.3e1*_hc4[9]*_t43 + (0.9800e4 / 0.9e1)*_hc6[1]*_t19*_t48 - 0.1960e4 / 0.9e1*_hc6[2]*_t45 - 0.1960e4 / 0.27e2*_hc6[3]*_t28 + (0.490e3 / 0.27e2)*_hc6[3]*_t34 + _hc6[4]*_t9 + _t108*_t130 + _t109*_t132 - _t109*_t148 + _t110*_t166 - _t110*_t174 - _t111*_t136 + _t111*_t165 - _t114*_t146 + (0.28e2 / 0.3e1)*_t117*_t131 + _t118*_t119 + _t118*_t167 + _t118*_t168 - _t120*_t121 + _t120*_t161 - _t121*_t175 - _t121*_t88 - _t122*_t123 + _t122*_t162 - _t124*_t57 - _t124*_t91 - _t125*_t59 - _t125*_t92 - _t126*_t16 - 0.28e2 / 0.9e1*_t126*_t2 + 0.24e2*_t127*_t40 + _t128*_t176*_t177 + _t129*_t36 + _t129*_t51 - 0.96e2*_t13*_t74*_t80 + _t130*_t69 + _t132*_t71 + (0.490e3 / 0.27e2)*_t133*_t134 + (0.28e2 / 0.9e1)*_t134*_t156 - _t136*_t137 + _t137*_t165 - 0.8e1*_t138*_t74 - 0.1960e4 / 0.9e1*_t14*_t171*_t95 + _t140*_t63 + _t141*_t77 + _t141*_t94 + _t141*_t98 + _t142*_t57 + _t142*_t91 + _t143*_t59 + _t143*_t92 + (0.560e3 / 0.9e1)*_t144*_t2 + (0.9800e4 / 0.27e2)*_t144*_t5 - _t145*_t68 - _t145*_t93*_t95 - _t146*_t19*_t30 - _t146*_t89 - _t148*_t71 - 0.112e3 / 0.3e1*_t151*_t30 + (0.560e3 / 0.3e1)*_t151*_t48 - _t152*_t37 - _t152*_t52 + 0.72e2*_t153*_t74 + (0.490e3 / 0.9e1)*_t155*_t95 - 0.24e2*_t157*_t95 + (0.1960e4 / 0.3e1)*_t158*_t2 + (0.34300e5 / 0.9e1)*_t158*_t5 - _t159*_t57 - _t159*_t91 - _t160*_t59 - _t160*_t92 + _t161*_t175 + _t161*_t88 + _t163*_t82 + _t163*_t84 - 0.144e3*_t164*_t79 - 0.8e1*_t169*_t53 + _t170*_t73 - 0.560e3*_t172*_t2 - 0.9800e4 / 0.3e1*_t172*_t5 + _t173*_t37 + _t173*_t52 + (0.245e3 / 0.9e1)*_t176*_t178;
  out[14] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[5]*_t135 + _hc1[5]*_t72 + _hc1[5]*_t8;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t179*_t22;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dx = _hc1[1]*_t180 + _hc1[6]*_t135 + _hc1[6]*_t72 + _hc1[6]*_t8 - _hc4[0]*_t184 + _hc4[5]*_t181 + _t133*_t182 + _t17*_t188 - _t183*_t38 - _t185*_t186 + _t189*_t20;
  out[19] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx_dt = -_hc4[1]*_t184 + _t188*_t22 + _t190*_t22;
  out[20] = d3f_drs_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx_dt2 = 0;
  out[21] = d4f_drs_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx2 = _hc1[2]*_t180 + _hc1[5]*_t170 - _hc1[6]*_t149*_t46 - 0.4e1*_hc1[6]*_t38 + _hc1[7]*_t135 + _hc1[7]*_t72 + _hc1[7]*_t8 + _hc4[9]*_t181 + _hc6[2]*_t191 - 0.56e2 / 0.9e1*_t14*_t215 - _t147*_t199 - _t185*_t29 + _t192*_t33 + _t194*_t35 - _t195*_t75 + _t196*_t197 + _t197*_t206 + _t197*_t207 - _t198*_t27 - _t200*_t31 + _t200*_t49 - _t201*_t202 + _t203*_t33 + _t204*_t35 + _t208*_t209 + _t208*_t218 + _t210*_t211 + _t210*_t219 - _t212*_t39 + _t213*_t214 - _t216*_t46 + _t217*_t50;
  out[22] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx2_dt = -0.56e2 / 0.9e1*_t188*_t221 - _t199*_t221 + _t209*_t225 + _t218*_t225 + _t22*_t220 - _t222*_t31 + _t222*_t49 + _t223*_t224;
  out[23] = d4f_drs_dx2_dt;
  const double d4f_drs_dx3 = -_hc1[2]*_hc1[5]*_t87*_t93 + _hc1[3]*_hc3[2]*_t208 + _hc1[3]*_hc5[2]*_t210 + _hc1[3]*_t180 - _hc1[6]*_t133*_t230 - _hc1[7]*_t149*_t90 + _hc1[7]*_t193*_t70 - 0.6e1*_hc1[7]*_t38 + _hc1[7]*_t78 + _hc1[8]*_t135 + _hc1[8]*_t72 + _hc1[8]*_t8 - _hc2[3]*_t112*_t251 - _hc4[0]*_t220*_t87 + _hc4[5]*_t128*_t223 + _hc6[3]*_t191 - _t101*_t200 - _t102*_t217 + _t103*_t215 + _t103*_t231 + _t103*_t233 + _t104*_t232 + _t106*_t226 + _t106*_t240 + _t107*_t220 + _t115*_t200 + _t119*_t228 - _t13*_t213*_t81 - _t138*_t195 + 0.18e2*_t153*_t213 + (0.245e3 / 0.9e1)*_t155*_t197 - 0.12e2*_t157*_t197 + _t167*_t228 + _t168*_t228 + _t170*_t242 - _t171*_t197*_t230 - _t177*_t251*_t87 - _t185*_t56 - _t186*_t201*_t61 - _t188*_t229 - _t189*_t234 + _t189*_t248 - _t190*_t229 + _t192*_t65 + _t194*_t66 - 0.56e2 / 0.3e1*_t197*_t243 - _t198*_t55 - _t200*_t62 + _t203*_t65 + _t204*_t66 + _t209*_t237 - _t212*_t73 - _t215*_t58 - _t216*_t86 + (0.2450e4 / 0.9e1)*_t217*_t83 + _t218*_t237 - _t226*_t76 + _t227*_t77 + _t227*_t94 + _t227*_t98 - _t231*_t58 - _t232*_t60 - _t233*_t58 - _t234*_t235 + _t235*_t248 + _t236*_t94 + _t236*_t98 + _t238*_t239 - _t238*_t244 + _t239*_t249 - _t240*_t76 + 0.3e1*_t241*_t95 - _t244*_t249 + _t245*_t246 + _t245*_t250 + _t246*_t247 + _t247*_t250;
  out[24] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t17*_t253 + _t20*_t254 + _t25*_t252;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t22*_t253;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dx = _hc1[1]*_t256 + _hc1[6]*_t255 + _hc4[5]*_t258 + _hc6[1]*_t259 - _t11*_t261 - _t15*_t262 + _t17*_t265 - _t186*_t263 + _t20*_t266 + _t206*_t257 + _t207*_t257;
  out[28] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx_dt = -_hc4[1]*_t15*_t253 + _t22*_t265 + _t224*_t267;
  out[29] = d4f_drs2_dx_dt;
  const double d4f_drs2_dx2 = _hc1[2]*_t256 - 0.8e1*_hc1[6]*_t212 + _hc1[6]*_t241*_t39 + _hc1[7]*_t255 + _hc3[3]*_t17*_t273 + _hc4[9]*_t258 + _hc5[3]*_t20*_t273 + _hc6[0]*_t254*_t50 + _hc6[2]*_t259 + _t119*_t272 + _t132*_t267 - _t14*_t253*_t27 - _t14*_t266*_t46 - 0.56e2 / 0.9e1*_t147*_t265 + _t166*_t269 + _t167*_t272 + _t168*_t272 - _t169*_t252*_t39 - _t174*_t269 + (0.28e2 / 0.9e1)*_t177*_t271*_t3 + (0.490e3 / 0.27e2)*_t178*_t271 + _t196*_t268 - _t202*_t254 + _t206*_t268 + _t206*_t270 + _t207*_t268 + _t207*_t270 + _t214*_t260 - 0.112e3 / 0.9e1*_t243*_t257 - _t261*_t75 - _t262*_t31 + _t262*_t49 - _t263*_t29 + _t265*_t3*_t33 + _t266*_t3*_t35;
  out[30] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t17*_t275 + _t20*_t276 + _t274*_t54;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t22*_t275;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dx = -_hc4[0]*_t15*_t275 + _hc4[5]*_t275*_t4 + _hc6[1]*_t276*_t6 + _t119*_t277 - _t14*_t186*_t276 + _t167*_t277 + _t168*_t277 - 0.2e1*_t169*_t274 + _t242*_t256 + _t245*_t278 + _t247*_t278;
  out[33] = d4f_drs3_dx;
  const double d4f_drs4 = _t119*_t279 + _t167*_t279 + _t168*_t279;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void js18_f_SR_z0(const xc_func_type *p, double rs, double x, double t, double *out) {

  double _hc0[35];
  js18_DME_SR_z0(p, rs, x, t, _hc0);
  double _hc1[15];
  tm_w(p, x, t, _hc1);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3;
  const double _t2 = _t1*p->cam_omega/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.6e1)*_t2;
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = 0.2e1*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = 0.3e1*_hc0[1];
  const double _t10 = 0.3e1*_hc0[2];
  const double _t17 = 0.2e1*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t19 = 0.3e1*_hc0[6];
  const double _t20 = 0.3e1*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = 0.2e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = 0.2e1*_hc1[1];
  const double _t29 = 0.2e1*_hc1[5];
  const double _t30 = 0.3e1*_hc0[5];
  const double _t31 = 0.3e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = 0.2e1*_hc1[6];
#endif
  double _hc2[5];
  attenuation_erf(p, _t3*rs, _hc2);
  double _hc3[15];
  tm_fx_SC(p, x, t, _hc3);
  double _hc4[15];
  tm_one_minus_w(p, x, t, _hc4);
  const double _t4 = _hc2[0]*_hc3[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _hc2[0]*_hc4[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = _hc2[0]*_hc3[1];
  const double _t8 = 0.2e1*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = 0.3e1*_t7;
  const double _t12 = _hc2[0]*_hc4[1];
  const double _t13 = 0.3e1*_hc3[2];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = _hc2[0]*_hc4[2];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = _hc2[0]*_hc4[5];
  const double _t16 = _hc2[0]*_hc3[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = 0.2e1*_hc3[6];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = _hc2[0]*_hc4[6];
  const double _t22 = 0.3e1*_hc3[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = 0.2e1*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = _hc2[0]*_hc4[9];
  const double _t26 = _hc2[0]*_hc3[9];
  const double _t27 = 0.2e1*_t16;
  const double _t32 = 0.3e1*_t16;
  const double _t33 = 0.3e1*_t15;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t34 = _hc3[0]*_hc4[0];
  const double _t35 = _hc2[1]*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = _hc3[0]*_hc4[1];
  const double _t37 = _hc4[0]*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _hc3[0]*_t35;
  const double _t39 = _hc3[1]*_hc4[1];
  const double _t40 = _hc2[1]*_t2;
  const double _t41 = (0.1e1 / 0.3e1)*_t40;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = (0.1e1 / 0.2e1)*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = _hc3[0]*_hc4[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _hc4[5]*_t35;
  const double _t45 = _hc3[5]*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = _hc4[6]*_t41;
  const double _t48 = _hc3[6]*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _hc3[5]*_hc4[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t50 = (0.1e1 / 0.18e2)*_t34;
  const double _t51 = M_CBRT2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc2[2]*((p->cam_omega) * (p->cam_omega))/(M_CBRTPI * M_CBRTPI);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = (0.1e1 / 0.18e2)*_t51;
  const double _t53 = _hc4[0]*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t54 = _hc3[0]*_t52;
  const double _t55 = (0.1e1 / 0.9e1)*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = _hc2[3]*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))/M_PI;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = (0.1e1 / 0.18e2)*_t56;
  const double _t58 = _hc4[0]*_t57;
#endif

  const double f = _hc0[0]*_hc1[0] + _hc4[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[0]*_hc1[1] + _hc0[1]*_hc1[0] + _hc3[1]*_t5 + _hc4[1]*_t4;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[0]*_hc1[2] + _hc0[2]*_hc1[0] + _hc1[1]*_t6 + _hc3[2]*_t5 + _hc4[1]*_t8 + _hc4[2]*_t4;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc0[0]*_hc1[3] + _hc0[3]*_hc1[0] + _hc1[1]*_t10 + _hc1[2]*_t9 + _hc3[3]*_t5 + _hc4[2]*_t11 + _hc4[3]*_t4 + _t12*_t13;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc0[0]*_hc1[4] + 0.4e1*_hc0[1]*_hc1[3] + 0.6e1*_hc0[2]*_hc1[2] + 0.4e1*_hc0[3]*_hc1[1] + _hc0[4]*_hc1[0] + 0.6e1*_hc3[2]*_t14 + 0.4e1*_hc3[3]*_t12 + _hc3[4]*_t5 + 0.4e1*_hc4[3]*_t7 + _hc4[4]*_t4;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[0]*_hc1[5] + _hc0[5]*_hc1[0] + _hc3[5]*_t5 + _hc4[5]*_t4;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc0[0]*_hc1[6] + _hc0[1]*_hc1[5] + _hc0[5]*_hc1[1] + _hc0[6]*_hc1[0] + _hc3[1]*_t15 + _hc3[6]*_t5 + _hc4[1]*_t16 + _hc4[6]*_t4;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc0[0]*_hc1[7] + _hc0[2]*_hc1[5] + _hc0[5]*_hc1[2] + _hc0[7]*_hc1[0] + _hc1[1]*_t17 + _hc1[6]*_t6 + _hc3[2]*_t15 + _hc3[7]*_t5 + _hc4[2]*_t16 + _hc4[6]*_t8 + _hc4[7]*_t4 + _t12*_t18;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _hc0[0]*_hc1[8] + _hc0[3]*_hc1[5] + _hc0[5]*_hc1[3] + _hc0[7]*_t20 + _hc0[8]*_hc1[0] + _hc1[2]*_t19 + _hc1[6]*_t10 + _hc1[7]*_t9 + _hc3[3]*_t15 + 0.3e1*_hc3[7]*_t12 + _hc3[8]*_t5 + _hc4[3]*_t16 + _hc4[7]*_t11 + _hc4[8]*_t4 + _t13*_t21 + _t14*_t22;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[0]*_hc1[9] + _hc0[9]*_hc1[0] + _hc1[5]*_t23 + _hc3[5]*_t24 + _hc3[9]*_t5 + _hc4[9]*_t4;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc0[0]*_hc1[10] + _hc0[1]*_hc1[9] + _hc0[10]*_hc1[0] + _hc0[9]*_hc1[1] + _hc1[5]*_t17 + _hc1[6]*_t23 + _hc3[1]*_t25 + _hc3[10]*_t5 + _hc4[1]*_t26 + _hc4[10]*_t4 + _hc4[6]*_t27 + _t15*_t18;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _hc0[0]*_hc1[11] + _hc0[10]*_t28 + _hc0[11]*_hc1[0] + _hc0[2]*_hc1[9] + 0.4e1*_hc0[6]*_hc1[6] + _hc0[7]*_t29 + _hc0[9]*_hc1[2] + _hc1[10]*_t6 + _hc1[7]*_t23 + 0.2e1*_hc3[10]*_t12 + _hc3[11]*_t5 + _hc3[2]*_t25 + 0.4e1*_hc3[6]*_t21 + _hc3[7]*_t24 + _hc4[10]*_t8 + _hc4[11]*_t4 + _hc4[2]*_t26 + _hc4[7]*_t27;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[0]*_hc1[12] + _hc0[12]*_hc1[0] + _hc0[9]*_t31 + _hc1[9]*_t30 + _hc3[12]*_t5 + _hc3[9]*_t33 + _hc4[12]*_t4 + _hc4[9]*_t32;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _hc0[0]*_hc1[13] + _hc0[1]*_hc1[12] + _hc0[10]*_t31 + _hc0[12]*_hc1[1] + _hc0[13]*_hc1[0] + 0.3e1*_hc0[9]*_hc1[6] + _hc1[10]*_t30 + _hc1[9]*_t19 + _hc3[10]*_t33 + _hc3[12]*_t12 + _hc3[13]*_t5 + _hc4[10]*_t32 + _hc4[12]*_t7 + _hc4[13]*_t4 + 0.3e1*_hc4[6]*_t26 + _t22*_t25;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = _hc0[0]*_hc1[14] + 0.4e1*_hc0[12]*_hc1[5] + _hc0[14]*_hc1[0] + 0.4e1*_hc0[5]*_hc1[12] + 0.6e1*_hc0[9]*_hc1[9] + 0.4e1*_hc3[12]*_t15 + _hc3[14]*_t5 + 0.6e1*_hc3[9]*_t25 + 0.4e1*_hc4[12]*_t16 + _hc4[14]*_t4;
  out[14] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_hc1[0] + _t34*_t35;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[15]*_hc1[1] + _hc0[16]*_hc1[0] + _hc3[1]*_t37 + _t35*_t36;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[15]*_hc1[2] + _hc0[16]*_t28 + _hc0[17]*_hc1[0] + _hc3[2]*_t37 + _hc4[2]*_t38 + _t39*_t41;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc0[15]*_hc1[3] + 0.3e1*_hc0[16]*_hc1[2] + _hc0[17]*_t20 + _hc0[18]*_hc1[0] + _hc3[1]*_hc4[2]*_t42 + _hc3[2]*_hc4[1]*_t42 + _hc3[3]*_t37 + _hc4[3]*_t38;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dx = _hc0[15]*_hc1[5] + _hc0[19]*_hc1[0] + _hc3[5]*_t37 + _t35*_t43;
  out[19] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx_dt = _hc0[15]*_hc1[6] + _hc0[16]*_hc1[5] + _hc0[19]*_hc1[1] + _hc0[20]*_hc1[0] + _hc3[1]*_t44 + _hc3[6]*_t37 + _hc4[1]*_t45 + _hc4[6]*_t38;
  out[20] = d3f_drs_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx_dt2 = _hc0[15]*_hc1[7] + _hc0[16]*_t46 + _hc0[17]*_hc1[5] + _hc0[19]*_hc1[2] + _hc0[20]*_t28 + _hc0[21]*_hc1[0] + _hc3[1]*_t47 + _hc3[2]*_t44 + _hc3[7]*_t37 + _hc4[1]*_t48 + _hc4[2]*_t45 + _hc4[7]*_t38;
  out[21] = d4f_drs_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx2 = _hc0[15]*_hc1[9] + _hc0[19]*_t29 + _hc0[22]*_hc1[0] + _hc3[9]*_t37 + _hc4[9]*_t38 + _t41*_t49;
  out[22] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx2_dt = _hc0[15]*_hc1[10] + _hc0[16]*_hc1[9] + _hc0[19]*_t46 + _hc0[20]*_t29 + _hc0[22]*_hc1[1] + _hc0[23]*_hc1[0] + _hc3[1]*_hc4[9]*_t35 + _hc3[10]*_t37 + _hc3[5]*_t47 + _hc3[9]*_hc4[1]*_t35 + _hc4[10]*_t38 + _hc4[5]*_t48;
  out[23] = d4f_drs_dx2_dt;
  const double d4f_drs_dx3 = _hc0[15]*_hc1[12] + 0.3e1*_hc0[19]*_hc1[9] + _hc0[22]*_t31 + _hc0[24]*_hc1[0] + _hc3[12]*_t37 + _hc3[5]*_hc4[9]*_t42 + _hc3[9]*_hc4[5]*_t42 + _hc4[12]*_t38;
  out[24] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25]*_hc1[0] + _t50*_t51;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[25]*_hc1[1] + _hc0[26]*_hc1[0] + _hc3[1]*_t53 + _t36*_t52;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc0[25]*_hc1[2] + _hc0[26]*_t28 + _hc0[27]*_hc1[0] + _hc3[2]*_t53 + _hc4[2]*_t54 + _t39*_t55;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dx = _hc0[25]*_hc1[5] + _hc0[28]*_hc1[0] + _hc3[5]*_t53 + _t43*_t52;
  out[28] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx_dt = _hc0[25]*_hc1[6] + _hc0[26]*_hc1[5] + _hc0[28]*_hc1[1] + _hc0[29]*_hc1[0] + _hc3[1]*_hc4[5]*_t52 + _hc3[5]*_hc4[1]*_t52 + _hc3[6]*_t53 + _hc4[6]*_t54;
  out[29] = d4f_drs2_dx_dt;
  const double d4f_drs2_dx2 = _hc0[25]*_hc1[9] + _hc0[28]*_t29 + _hc0[30]*_hc1[0] + _hc3[9]*_t53 + _hc4[9]*_t54 + _t49*_t55;
  out[30] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[31]*_hc1[0] + _t50*_t56;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc0[31]*_hc1[1] + _hc0[32]*_hc1[0] + _hc3[1]*_t58 + _t36*_t57;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dx = _hc0[31]*_hc1[5] + _hc0[33]*_hc1[0] + _hc3[5]*_t58 + _t43*_t57;
  out[33] = d4f_drs3_dx;
  const double d4f_drs4 = _hc0[34]*_hc1[0] + (0.1e1 / 0.108e3)*_hc2[4]*_t1*_t34*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(M_PI * M_CBRTPI);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void js18_f_z0(const xc_func_type *p, double rs, double x, double u, double t, double *out) {

  double _hc0[35];
  js18_f_SR_z0(p, rs, x, t, _hc0);
  double _hc1[35];
  tm_f(p, x, 0, t, _hc1);

  const double f = -_hc0[0]*p->cam_beta + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc0[1]*p->cam_beta + _hc1[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_hc0[2]*p->cam_beta + _hc1[2];
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[3]*p->cam_beta + _hc1[3];
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -_hc0[4]*p->cam_beta + _hc1[4];
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[5] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = 0;
  out[6] = d2f_du_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du_dt2 = 0;
  out[7] = d3f_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du_dt3 = 0;
  out[8] = d4f_du_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = 0;
  out[9] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du2_dt = 0;
  out[10] = d3f_du2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du2_dt2 = 0;
  out[11] = d4f_du2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[12] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du3_dt = 0;
  out[13] = d4f_du3_dt;
  const double d4f_du4 = 0;
  out[14] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_hc0[5]*p->cam_beta + _hc1[15];
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = -_hc0[6]*p->cam_beta + _hc1[16];
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = -_hc0[7]*p->cam_beta + _hc1[17];
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = -_hc0[8]*p->cam_beta + _hc1[18];
  out[18] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = 0;
  out[19] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du_dt = 0;
  out[20] = d3f_dx_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du_dt2 = 0;
  out[21] = d4f_dx_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = 0;
  out[22] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du2_dt = 0;
  out[23] = d4f_dx_du2_dt;
  const double d4f_dx_du3 = 0;
  out[24] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_hc0[9]*p->cam_beta + _hc1[25];
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = -_hc0[10]*p->cam_beta + _hc1[26];
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = -_hc0[11]*p->cam_beta + _hc1[27];
  out[27] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = 0;
  out[28] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du_dt = 0;
  out[29] = d4f_dx2_du_dt;
  const double d4f_dx2_du2 = 0;
  out[30] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -_hc0[12]*p->cam_beta + _hc1[31];
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = -_hc0[13]*p->cam_beta + _hc1[32];
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = 0;
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = -_hc0[14]*p->cam_beta + _hc1[34];
  out[34] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[15]*p->cam_beta;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc0[16]*p->cam_beta;
  out[36] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_hc0[17]*p->cam_beta;
  out[37] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = -_hc0[18]*p->cam_beta;
  out[38] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_du = 0;
  out[39] = d2f_drs_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_du_dt = 0;
  out[40] = d3f_drs_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_du_dt2 = 0;
  out[41] = d4f_drs_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_du2 = 0;
  out[42] = d3f_drs_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_du2_dt = 0;
  out[43] = d4f_drs_du2_dt;
  const double d4f_drs_du3 = 0;
  out[44] = d4f_drs_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dx = -_hc0[19]*p->cam_beta;
  out[45] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx_dt = -_hc0[20]*p->cam_beta;
  out[46] = d3f_drs_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx_dt2 = -_hc0[21]*p->cam_beta;
  out[47] = d4f_drs_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx_du = 0;
  out[48] = d3f_drs_dx_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx_du_dt = 0;
  out[49] = d4f_drs_dx_du_dt;
  const double d4f_drs_dx_du2 = 0;
  out[50] = d4f_drs_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx2 = -_hc0[22]*p->cam_beta;
  out[51] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx2_dt = -_hc0[23]*p->cam_beta;
  out[52] = d4f_drs_dx2_dt;
  const double d4f_drs_dx2_du = 0;
  out[53] = d4f_drs_dx2_du;
  const double d4f_drs_dx3 = -_hc0[24]*p->cam_beta;
  out[54] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[25]*p->cam_beta;
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = -_hc0[26]*p->cam_beta;
  out[56] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = -_hc0[27]*p->cam_beta;
  out[57] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_du = 0;
  out[58] = d3f_drs2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_du_dt = 0;
  out[59] = d4f_drs2_du_dt;
  const double d4f_drs2_du2 = 0;
  out[60] = d4f_drs2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dx = -_hc0[28]*p->cam_beta;
  out[61] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx_dt = -_hc0[29]*p->cam_beta;
  out[62] = d4f_drs2_dx_dt;
  const double d4f_drs2_dx_du = 0;
  out[63] = d4f_drs2_dx_du;
  const double d4f_drs2_dx2 = -_hc0[30]*p->cam_beta;
  out[64] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[31]*p->cam_beta;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = -_hc0[32]*p->cam_beta;
  out[66] = d4f_drs3_dt;
  const double d4f_drs3_du = 0;
  out[67] = d4f_drs3_du;
  const double d4f_drs3_dx = -_hc0[33]*p->cam_beta;
  out[68] = d4f_drs3_dx;
  const double d4f_drs4 = -_hc0[34]*p->cam_beta;
  out[69] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_x_spin_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;

  const double f = -_t2/rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t2/(rs * rs);
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.3e1 / 0.8e1*_t1/(rs * rs * rs);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.9e1 / 0.8e1)*_t1/(rs * rs * rs * rs);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t1/pow(rs, 0.5e1);
  out[4] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _HYB_MGGA_X_JS18_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "hyb_mgga_x_js18.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "hyb_mgga_x_js18.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "hyb_mgga_x_js18.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "hyb_mgga_x_js18.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "hyb_mgga_x_js18.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "hyb_mgga_x_js18.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "hyb_mgga_x_js18.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "hyb_mgga_x_js18.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "hyb_mgga_x_js18.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "hyb_mgga_x_js18.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = _t4/POW_1_3(na);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = M_CBRT2;
  const double _t8 = sqrt(gaa);
  const double _t9 = _t7*_t8;
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10/(na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc0[70];
  js18_f_z0(p, _t5, _t6*_t9, 0, _t11*ta, _hc0);
  double _hc1[5];
  lda_x_spin_z0(p, _t5, _hc1);
  const double _t13 = 0.2e1*my_piecewise3(_t12, 0, _hc0[0]*_hc1[0]);
  const double zk = _t13;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t14 = (0.1e1 / 0.6e1)*_t6;
  const double _t15 = _t14*_t3;
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t19 = (0.5e1 / 0.3e1)*_t18;
  const double _t22 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t23 = (0.4e1 / 0.3e1)*_t22;
  const double _t27 = 0.2e1*na;
  const double _t28 = (0.1e1 / (_t8));
  const double _t29 = _t28*_t7;
  const double _t16 = _hc0[0]*_hc1[1];
  const double _t17 = _hc0[1]*_t10;
  const double _t20 = _t17*_t19;
  const double _t21 = _hc0[15]*_t9;
  const double _t24 = _hc0[35]*_t3;
  const double _t25 = -_t14*_t24 - _t20*ta - _t21*_t23;
  const double _t26 = my_piecewise3(_t12, 0, _hc1[0]*_t25 - _t15*_t16);
  const double _t30 = _hc0[15]*_t29;
  const double _t31 = _hc1[0]*_t6;
  const double _t32 = 0.2e1*my_piecewise3(_t12, 0, (0.1e1 / 0.2e1)*_t30*_t31);
  const double _t33 = 0.2e1*my_piecewise3(_t12, 0, _hc0[1]*_hc1[0]*_t11);
  const double dF_dna = _t13 + _t26*_t27;
  const double dF_dgaa = _t32*na;
  const double dF_dta = _t33*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t34 = (0.2e1 / 0.9e1)*_t22;
  const double _t35 = _t3*_t34;
  const double _t37 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t38 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t45 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t46 = (0.40e2 / 0.9e1)*_t45;
  const double _t48 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t49 = (0.28e2 / 0.9e1)*_t48;
  const double _t50 = _t10*_t19;
  const double _t52 = _t23*_t9;
  const double _t61 = POW_1_3(0.12e2);
  const double _t62 = _t2*_t61;
  const double _t63 = _t28*_t62;
  const double _t64 = (0.1e1 / 0.12e2)*_t18;
  const double _t65 = _t63*_t64;
  const double _t68 = (0.2e1 / 0.3e1)*_t45;
  const double _t71 = (0.1e1 / (na * na * na * na));
  const double _t72 = (0.5e1 / 0.3e1)*_t71;
  const double _t73 = (0.2e1 / 0.3e1)*_t22;
  const double _t77 = M_CBRT3;
  const double _t78 = _t2*_t77;
  const double _t79 = (0.1e1 / (na * na * na));
  const double _t80 = (0.1e1 / 0.3e1)*_t79;
  const double _t81 = _t78*_t80;
  const double _t84 = (0.8e1 / 0.3e1)*_t71;
  const double _t85 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t86 = (0.10e2 / 0.3e1)*_t85;
  const double _t92 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t95 = (0.1e1 / (gaa));
  const double _t36 = (0.1e1 / 0.36e2)*_hc0[0];
  const double _t39 = _hc1[2]*_t38;
  const double _t40 = _t37*_t39;
  const double _t41 = _t18*_t40;
  const double _t42 = _t25*_t3;
  const double _t43 = _hc1[1]*_t6;
  const double _t44 = (0.1e1 / 0.3e1)*_t43;
  const double _t47 = _t17*_t46;
  const double _t51 = _hc0[2]*_t50;
  const double _t53 = -_hc0[16]*_t52 - _hc0[36]*_t15 - _t51*ta;
  const double _t54 = _t50*_t53;
  const double _t55 = _hc0[16]*_t50;
  const double _t56 = -_hc0[25]*_t52 - _hc0[45]*_t15 - _t55*ta;
  const double _t57 = _hc0[36]*_t50;
  const double _t58 = -_hc0[45]*_t52 - _hc0[55]*_t15 - _t57*ta;
  const double _t59 = -_t15*_t58 + _t21*_t49 + _t24*_t34 + _t47*ta - _t52*_t56 - _t54*ta;
  const double _t60 = my_piecewise3(_t12, 0, _hc1[0]*_t59 + _t16*_t35 + _t36*_t41 - _t42*_t44);
  const double _t66 = _hc0[15]*_hc1[1];
  const double _t67 = _hc0[25]*_t10;
  const double _t69 = _hc0[16]*_t28;
  const double _t70 = _t69*ta;
  const double _t74 = _hc0[45]*_t63;
  const double _t75 = -_t30*_t73 - _t64*_t74 - _t67*_t68 - _t70*_t72;
  const double _t76 = my_piecewise3(_t12, 0, _hc1[0]*_t75 - _t65*_t66);
  const double _t82 = _hc0[1]*_hc1[1];
  const double _t83 = _hc0[16]*_t8;
  const double _t87 = _hc0[2]*_t7;
  const double _t88 = _t87*ta;
  const double _t89 = _hc0[36]*_t78;
  const double _t90 = -_t20 - _t80*_t89 - _t83*_t84 - _t86*_t88;
  const double _t91 = my_piecewise3(_t12, 0, _hc1[0]*_t90 - _t81*_t82);
  const double _t93 = _hc0[15]*_t92;
  const double _t94 = _t7*_t93;
  const double _t96 = 0.2e1*my_piecewise3(_t12, 0, (0.1e1 / 0.4e1)*_hc0[25]*_hc1[0]*_t10*_t18*_t95 - 0.1e1 / 0.4e1*_t31*_t94);
  const double _t97 = _hc1[0]*_t79;
  const double _t98 = 0.2e1*my_piecewise3(_t12, 0, _t69*_t97);
  const double _t99 = 0.2e1*_hc1[0];
  const double _t100 = 0.2e1*my_piecewise3(_t12, 0, _t48*_t87*_t99);
  const double d2F_dna2 = 0.4e1*_t26 + _t27*_t60;
  const double d2F_dna_dgaa = _t27*_t76 + _t32;
  const double d2F_dna_dta = _t27*_t91 + _t33;
  const double d2F_dgaa2 = _t96*na;
  const double d2F_dgaa_dta = _t98*na;
  const double d2F_dta2 = _t100*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t103 = (0.14e2 / 0.27e2)*_t48;
  const double _t104 = _t103*_t3;
  const double _t105 = (0.1e1 / 0.9e1)*_t45;
  const double _t108 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t109 = (0.440e3 / 0.27e2)*_t108;
  const double _t111 = (0.280e3 / 0.27e2)*_t85;
  const double _t112 = _t10*_t46;
  const double _t114 = _t49*_t9;
  const double _t138 = _t105*_t63;
  const double _t139 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t143 = (0.14e2 / 0.9e1)*_t108;
  const double _t144 = pow(na, -0.5e1);
  const double _t145 = (0.40e2 / 0.9e1)*ta;
  const double _t146 = (0.14e2 / 0.9e1)*_t48;
  const double _t147 = _t29*_t73;
  const double _t148 = _t10*_t68;
  const double _t150 = _t28*_t72;
  const double _t154 = _t150*ta;
  const double _t160 = (0.4e1 / 0.9e1)*_t71;
  const double _t161 = _t160*_t78;
  const double _t162 = (0.56e2 / 0.9e1)*_t144;
  const double _t163 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t165 = _t8*_t84;
  const double _t167 = _t7*_t86;
  const double _t169 = _t50*ta;
  const double _t175 = _t18*_t62;
  const double _t177 = _t78*_t95;
  const double _t178 = (0.1e1 / 0.12e2)*_t71;
  const double _t179 = _t177*_t178;
  const double _t181 = (0.2e1 / 0.3e1)*_t144;
  const double _t182 = (0.1e1 / 0.3e1)*_t45;
  const double _t183 = (0.5e1 / 0.6e1)*ta;
  const double _t188 = _t3*_t85;
  const double _t189 = (0.1e1 / 0.6e1)*_t188;
  const double _t190 = (0.4e1 / 0.3e1)*_t163;
  const double _t191 = 0.3e1*_t71;
  const double _t192 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t193 = _t10*_t192;
  const double _t194 = (0.5e1 / 0.3e1)*_t28;
  const double _t197 = (0.1e1 / 0.3e1)*_t10*_t108;
  const double _t198 = _t197*_t78;
  const double _t200 = pow(na, -0.6e1);
  const double _t202 = (0.20e2 / 0.3e1)*ta;
  const double _t203 = (0.20e2 / 0.3e1)*_t85;
  const double _t206 = (0.8e1 / 0.3e1)*_t192;
  const double _t210 = _t71*_t92;
  const double _t212 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t215 = (0.1e1 / (gaa * gaa));
  const double _t101 = _hc1[3]/M_PI;
  const double _t102 = _t101*_t71;
  const double _t106 = _hc0[0]*_t40;
  const double _t107 = _t4*_t43;
  const double _t110 = _t109*_t17;
  const double _t113 = _hc0[2]*_t112;
  const double _t115 = _hc0[3]*_t50;
  const double _t116 = -_hc0[17]*_t52 - _hc0[37]*_t15 - _t115*ta;
  const double _t117 = _t116*_t50;
  const double _t118 = _hc0[17]*_t50;
  const double _t119 = -_hc0[26]*_t52 - _hc0[46]*_t15 - _t118*ta;
  const double _t120 = _hc0[37]*_t50;
  const double _t121 = -_hc0[46]*_t52 - _hc0[56]*_t15 - _t120*ta;
  const double _t122 = _hc0[16]*_t114 + _hc0[36]*_t35 + _t113*ta - _t117*ta - _t119*_t52 - _t121*_t15;
  const double _t123 = _t122*_t50;
  const double _t124 = _hc0[16]*_t112;
  const double _t125 = _t119*_t50;
  const double _t126 = _hc0[26]*_t50;
  const double _t127 = -_hc0[31]*_t52 - _hc0[51]*_t15 - _t126*ta;
  const double _t128 = _hc0[46]*_t50;
  const double _t129 = -_hc0[51]*_t52 - _hc0[61]*_t15 - _t128*ta;
  const double _t130 = _hc0[25]*_t114 + _hc0[45]*_t35 + _t124*ta - _t125*ta - _t127*_t52 - _t129*_t15;
  const double _t131 = _hc0[36]*_t112;
  const double _t132 = _t121*_t50;
  const double _t133 = _hc0[56]*_t50;
  const double _t134 = -_hc0[61]*_t52 - _hc0[65]*_t15 - _t133*ta;
  const double _t135 = _hc0[45]*_t114 + _hc0[55]*_t35 - _t129*_t52 + _t131*ta - _t132*ta - _t134*_t15;
  const double _t136 = (0.4e1 / 0.9e1)*_t1*_t2*_t22*_t58 + (0.80e2 / 0.9e1)*_t10*_t45*_t53*ta - _t103*_t24 - _t110*ta - _t111*_t21 - _t123*ta - _t130*_t52 - _t135*_t15 + (0.56e2 / 0.9e1)*_t48*_t56*_t7*_t8;
  const double _t137 = my_piecewise3(_t12, 0, _hc1[0]*_t136 + (0.2e1 / 0.3e1)*_hc1[1]*_t1*_t2*_t22*_t25 + (0.1e1 / 0.12e2)*_hc1[2]*_t18*_t25*_t37*_t38 - _t102*_t36 - _t104*_t16 - _t105*_t106 - _t107*_t59);
  const double _t140 = _t139*_t39;
  const double _t141 = _hc0[15]*_t140;
  const double _t142 = _t3*_t44;
  const double _t149 = _hc0[17]*ta;
  const double _t151 = _t69*_t7;
  const double _t152 = -_hc0[26]*_t148 - _hc0[46]*_t65 - _t149*_t150 - _t151*_t73;
  const double _t153 = _t152*_t50;
  const double _t155 = -_hc0[25]*_t147 - _hc0[26]*_t154 - _hc0[31]*_t148 - _hc0[51]*_t65;
  const double _t156 = -_hc0[45]*_t147 - _hc0[46]*_t154 - _hc0[51]*_t148 - _hc0[61]*_t65;
  const double _t157 = _t105*_t74 + _t143*_t67 + _t144*_t145*_t69 + _t146*_t30 - _t147*_t56 - _t15*_t156 - _t153*ta - _t155*_t52;
  const double _t158 = my_piecewise3(_t12, 0, _hc1[0]*_t157 + _t138*_t66 + (0.1e1 / 0.36e2)*_t141*_t28*_t71 - _t142*_t75);
  const double _t159 = POW_1_3(0.18e2)*_hc0[1]*_t39;
  const double _t164 = _t163*_t87;
  const double _t166 = _hc0[3]*ta;
  const double _t168 = -_hc0[17]*_t165 - _hc0[37]*_t81 - _t166*_t167 - _t51;
  const double _t170 = -_hc0[26]*_t165 - _hc0[46]*_t81 - _t149*_t167 - _t55;
  const double _t171 = _hc0[37]*ta;
  const double _t172 = -_hc0[46]*_t165 - _hc0[56]*_t81 - _t167*_t171 - _t57;
  const double _t173 = -_t15*_t172 + _t160*_t89 + _t162*_t83 + (0.80e2 / 0.9e1)*_t164*ta - _t168*_t169 - _t170*_t52 + _t47 - _t54;
  const double _t174 = my_piecewise3(_t12, 0, _hc1[0]*_t173 - _t142*_t90 + (0.1e1 / 0.18e2)*_t159*_t85 + _t161*_t82);
  const double _t176 = _hc1[1]*_t93;
  const double _t180 = _hc0[31]*_t28;
  const double _t184 = _hc0[26]*_t7;
  const double _t185 = _t163*_t184*_t95;
  const double _t186 = (0.1e1 / 0.3e1)*_hc0[15]*_t22*_t7*_t92 + (0.5e1 / 0.6e1)*_hc0[16]*_t71*_t92*ta + (0.1e1 / 0.24e2)*_hc0[45]*_t18*_t2*_t61*_t92 - _hc0[51]*_t177*_t178 - _t180*_t181 - _t182*_t67*_t95 - _t183*_t185;
  const double _t187 = my_piecewise3(_t12, 0, -_hc0[25]*_hc1[1]*_t179 + _hc1[0]*_t186 + (0.1e1 / 0.24e2)*_t175*_t176);
  const double _t195 = -_hc0[46]*_t189*_t28 - _t149*_t193*_t194 - _t184*_t190 - _t191*_t69;
  const double _t196 = my_piecewise3(_t12, 0, _hc1[0]*_t195 - _hc1[1]*_t189*_t69);
  const double _t199 = _hc0[2]*_hc1[1];
  const double _t201 = _hc0[3]*_t200;
  const double _t204 = _hc0[17]*_t10;
  const double _t205 = _t204*_t8;
  const double _t207 = _hc0[37]*_t78;
  const double _t208 = -_t197*_t207 - _t201*_t202 - _t203*_t87 - _t205*_t206;
  const double _t209 = my_piecewise3(_t12, 0, _hc1[0]*_t208 - _t198*_t199);
  const double _t211 = _hc0[31]*_hc1[0];
  const double _t213 = _hc0[15]*_t7;
  const double _t214 = _t212*_t213;
  const double _t216 = 0.2e1*my_piecewise3(_t12, 0, -0.3e1 / 0.8e1*_hc1[0]*_t18*_t215*_t67 + (0.1e1 / 0.4e1)*_t210*_t211 + (0.3e1 / 0.8e1)*_t214*_t31);
  const double _t217 = _hc0[16]*_t92;
  const double _t218 = 0.2e1*my_piecewise3(_t12, 0, (0.1e1 / 0.2e1)*_hc0[26]*_hc1[0]*_t7*_t85*_t95 - 0.1e1 / 0.2e1*_t217*_t97);
  const double _t219 = _t204*_t28;
  const double _t220 = _hc1[0]*_t108;
  const double _t221 = 0.2e1*my_piecewise3(_t12, 0, _t219*_t220);
  const double _t222 = 0.4e1*_hc1[0];
  const double _t223 = 0.2e1*my_piecewise3(_t12, 0, _hc0[3]*_t144*_t222);
  const double d3F_dna3 = _t137*_t27 + 0.6e1*_t60;
  const double d3F_dna2_dgaa = _t158*_t27 + 0.4e1*_t76;
  const double d3F_dna2_dta = _t174*_t27 + 0.4e1*_t91;
  const double d3F_dna_dgaa2 = _t187*_t27 + _t96;
  const double d3F_dna_dgaa_dta = _t196*_t27 + _t98;
  const double d3F_dna_dta2 = _t100 + _t209*_t27;
  const double d3F_dgaa3 = _t216*na;
  const double d3F_dgaa2_dta = _t218*na;
  const double d3F_dgaa_dta2 = _t221*na;
  const double d3F_dta3 = _t223*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
#endif
#if _KMAX >= 4
  const double _t224 = (0.140e3 / 0.81e2)*_t85;
  const double _t226 = (0.2e1 / 0.3e1)*_t3;
  const double _t228 = _t10*ta;
  const double _t229 = _t109*_t228;
  const double _t230 = _t111*_t9;
  const double _t238 = _t112*ta;
  const double _t242 = (0.7e1 / 0.27e2)*_t108;
  const double _t243 = _t144*_t28;
  const double _t245 = _t10*_t143;
  const double _t248 = _t145*_t243;
  const double _t249 = _t146*_t29;
  const double _t251 = (0.2e1 / 0.9e1)*_t163;
  const double _t252 = (0.28e2 / 0.27e2)*_t144;
  const double _t253 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t254 = _t162*_t8;
  const double _t255 = _t163*_t7;
  const double _t256 = (0.80e2 / 0.9e1)*_t255;
  const double _t257 = _t167*ta;
  const double _t263 = (0.1e1 / 0.18e2)*_t45*_t62;
  const double _t264 = _t181*_t28;
  const double _t265 = _t10*_t95;
  const double _t266 = _t182*_t265;
  const double _t268 = _t183*_t255;
  const double _t269 = _t268*_t95;
  const double _t270 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t271 = _t190*_t7;
  const double _t272 = _t191*_t28;
  const double _t273 = _t192*_t194*_t228;
  const double _t274 = _t189*_t28;
  const double _t275 = (0.4e1 / 0.9e1)*_t193;
  const double _t276 = pow(na, -0.7e1);
  const double _t277 = _t200*_t202;
  const double _t278 = _t203*_t7;
  const double _t279 = _t10*_t206*_t8;
  const double _t280 = (0.1e1 / 0.16e2)*_t212;
  const double _t281 = (0.1e1 / 0.24e2)*_t163*_t92;
  const double _t282 = _t212*_t71;
  const double _t284 = (0.1e1 / 0.12e2)*_t192*_t265*_t78;
  const double _t285 = _t10*_t270;
  const double _t286 = (0.1e1 / 0.3e1)*_t200*_t28*_t78;
  const double _t288 = _t226*_t253;
  const double _t225 = _hc1[1]*_t3;
  const double _t227 = _t17*_t192;
  const double _t231 = -_hc0[18]*_t169 - _hc0[27]*_t52 - _hc0[47]*_t15;
  const double _t232 = -_hc0[38]*_t169 - _hc0[47]*_t52 - _hc0[57]*_t15;
  const double _t233 = -_hc0[27]*_t169 - _hc0[32]*_t52 - _hc0[52]*_t15;
  const double _t234 = -_hc0[47]*_t169 - _hc0[52]*_t52 - _hc0[62]*_t15;
  const double _t235 = _hc0[26]*_t114 + _hc0[46]*_t35 + _t112*_t149 - _t15*_t234 - _t169*_t231 - _t233*_t52;
  const double _t236 = -_hc0[57]*_t169 - _hc0[62]*_t52 - _hc0[66]*_t15;
  const double _t237 = _hc0[46]*_t114 + _hc0[56]*_t35 + _t112*_t171 - _t15*_t236 - _t169*_t232 - _t234*_t52;
  const double _t239 = -_hc0[52]*_t169 - _hc0[54]*_t52 - _hc0[64]*_t15;
  const double _t240 = -_hc0[62]*_t169 - _hc0[64]*_t52 - _hc0[68]*_t15;
  const double _t241 = _hc0[46]*_t238 + _hc0[51]*_t114 + _hc0[61]*_t35 - _t15*_t240 - _t169*_t234 - _t239*_t52;
  const double _t244 = (0.1e1 / 0.9e1)*_t140;
  const double _t246 = -_hc0[27]*_t154 - _hc0[32]*_t148 - _hc0[52]*_t65 - _t184*_t28*_t73;
  const double _t247 = -_hc0[46]*_t147 - _hc0[47]*_t154 - _hc0[52]*_t148 - _hc0[62]*_t65;
  const double _t250 = -_hc0[51]*_t147 - _hc0[52]*_t154 - _hc0[54]*_t148 - _hc0[64]*_t65;
  const double _t258 = (0.8e1 / 0.3e1)*_hc0[27];
  const double _t259 = _t258*_t8;
  const double _t260 = -_hc0[18]*_t257 - _hc0[47]*_t81 - _t118 - _t259*_t71;
  const double _t261 = -_hc0[38]*_t257 - _hc0[47]*_t165 - _hc0[57]*_t81 - _t120;
  const double _t262 = -_hc0[47]*_t257 - _hc0[52]*_t165 - _hc0[62]*_t81 - _t128;
  const double _t267 = _hc0[27]*_t95;
  const double _t283 = _hc0[32]*_t92;
  const double _t287 = _hc0[18]/(na * na * na * na * na * na * na * POW_1_3(na));
  const double d4F_dna4 = 0.8e1*_t137 + _t27*my_piecewise3(_t12, 0, (0.1e1 / 0.216e3)*_hc0[0]*_hc1[4]*_t1*_t163/(M_PI * M_CBRTPI) + (0.2e1 / 0.9e1)*_hc0[0]*_t101*_t144 + _hc1[0]*(-0.440e3 / 0.9e1*_t10*_t108*_t53*ta + (0.40e2 / 0.3e1)*_t122*_t228*_t45 + (0.28e2 / 0.3e1)*_t130*_t48*_t9 + _t135*_t3*_t73 - _t146*_t3*_t58 - _t15*(-_hc0[36]*_t229 - _hc0[45]*_t230 - _hc0[55]*_t104 + (0.4e1 / 0.9e1)*_t1*_t134*_t2*_t22 + (0.80e2 / 0.9e1)*_t10*_t121*_t45*ta + (0.56e2 / 0.9e1)*_t129*_t48*_t7*_t8 - _t15*(_hc0[56]*_t238 + _hc0[61]*_t114 + _hc0[65]*_t35 - _t15*(-_hc0[66]*_t169 - _hc0[68]*_t52 - _hc0[69]*_t15) - _t169*_t236 - _t240*_t52) - _t169*_t237 - _t241*_t52) + (0.3640e4 / 0.81e2)*_t163*_t21 - _t169*(-_hc0[16]*_t230 - _hc0[2]*_t229 - _hc0[36]*_t104 + (0.4e1 / 0.9e1)*_t1*_t121*_t2*_t22 + (0.80e2 / 0.9e1)*_t10*_t116*_t45*ta + (0.56e2 / 0.9e1)*_t119*_t48*_t7*_t8 - _t15*_t237 - _t169*(_hc0[17]*_t114 + _hc0[37]*_t35 + _t112*_t166 - _t15*_t232 - _t169*(-_hc0[18]*_t52 - _hc0[38]*_t15 - _hc0[4]*_t169) - _t231*_t52) - _t235*_t52) + _t224*_t24 + (0.6160e4 / 0.81e2)*_t227*ta - _t52*(-_hc0[16]*_t229 - _hc0[25]*_t230 - _hc0[45]*_t104 + (0.4e1 / 0.9e1)*_t1*_t129*_t2*_t22 + (0.80e2 / 0.9e1)*_t10*_t119*_t45*ta + (0.56e2 / 0.9e1)*_t127*_t48*_t7*_t8 - _t15*_t241 - _t169*_t235 - _t52*(_hc0[26]*_t238 + _hc0[31]*_t114 + _hc0[51]*_t35 - _t15*_t239 - _t169*_t233 - _t52*(-_hc0[32]*_t169 - _hc0[34]*_t52 - _hc0[54]*_t15))) - 0.280e3 / 0.9e1*_t56*_t85*_t9) - 0.56e2 / 0.27e2*_hc1[1]*_t42*_t48 - 0.1e1 / 0.9e1*_t102*_t25 + (0.40e2 / 0.81e2)*_t106*_t108 - _t136*_t226*_t43 + _t16*_t224*_t3 + _t225*_t23*_t59 - 0.4e1 / 0.9e1*_t25*_t40*_t45 + (0.1e1 / 0.6e1)*_t41*_t59);
  const double d4F_dna3_dgaa = 0.6e1*_t158 + _t27*my_piecewise3(_t12, 0, -_hc0[15]*_t243*_t244 + _hc1[0]*((0.4e1 / 0.9e1)*_t1*_t156*_t2*_t22 + (0.80e2 / 0.9e1)*_t10*_t152*_t45*ta - _t130*_t147 - _t15*(_hc0[45]*_t249 + _hc0[46]*_t248 + _hc0[51]*_t245 + _hc0[61]*_t138 - _t129*_t147 - _t15*(-_hc0[61]*_t147 - _hc0[62]*_t154 - _hc0[64]*_t148 - _hc0[68]*_t65) - _t169*_t247 - _t250*_t52) + (0.56e2 / 0.9e1)*_t155*_t48*_t7*_t8 - _t169*(_hc0[26]*_t245 + _hc0[46]*_t138 - _t119*_t147 + _t146*_t151 + (0.40e2 / 0.9e1)*_t149*_t243 - _t15*_t247 - _t169*(-_hc0[17]*_t147 - _hc0[18]*_t154 - _hc0[27]*_t148 - _hc0[47]*_t65) - _t246*_t52) - 0.140e3 / 0.27e2*_t192*_t67 - 0.440e3 / 0.27e2*_t200*_t70 - _t242*_t74 + (0.28e2 / 0.9e1)*_t28*_t48*_t56*_t7 - 0.140e3 / 0.27e2*_t30*_t85 - _t52*(_hc0[25]*_t249 + _hc0[26]*_t248 + _hc0[31]*_t245 + _hc0[51]*_t138 - _t127*_t147 - _t15*_t250 - _t169*_t246 - _t52*(-_hc0[32]*_t154 - _hc0[34]*_t148 - _hc0[54]*_t65 - _t180*_t7*_t73))) + (0.2e1 / 0.3e1)*_hc1[1]*_t1*_t2*_t22*_t75 + (0.1e1 / 0.12e2)*_hc1[2]*_t18*_t37*_t38*_t75 - 0.1e1 / 0.72e2*_t101*_t163*_t30 - _t107*_t157 - _t242*_t63*_t66);
  const double d4F_dna3_dta = 0.6e1*_t174 + _t27*my_piecewise3(_t12, 0, _hc1[0]*((0.4e1 / 0.9e1)*_t1*_t172*_t2*_t22 + (0.80e2 / 0.9e1)*_t10*_t168*_t45*ta + (0.80e2 / 0.9e1)*_t10*_t45*_t53 - _t110 - _t123 - _t15*(_hc0[46]*_t254 + _hc0[56]*_t161 + _t131 - _t132 - _t15*(-_hc0[57]*_t257 - _hc0[62]*_t165 - _hc0[66]*_t81 - _t133) - _t169*_t261 + _t171*_t256 - _t262*_t52) - _t169*(_hc0[17]*_t254 + _hc0[37]*_t161 + _t113 - _t117 - _t15*_t261 + _t166*_t256 - _t169*(-_hc0[18]*_t165 - _hc0[38]*_t81 - _hc0[4]*_t257 - _t115) - _t260*_t52) + (0.56e2 / 0.9e1)*_t170*_t48*_t7*_t8 - 0.560e3 / 0.27e2*_t200*_t83 - _t252*_t89 - 0.880e3 / 0.27e2*_t253*_t88 - _t52*(_hc0[26]*_t254 + _hc0[46]*_t161 + _t124 - _t125 + _t149*_t256 - _t15*_t262 - _t169*_t260 - _t52*(-_hc0[27]*_t257 - _hc0[32]*_t165 - _hc0[52]*_t81 - _t126))) + (0.2e1 / 0.3e1)*_hc1[1]*_t1*_t2*_t22*_t90 + (0.1e1 / 0.12e2)*_hc1[2]*_t18*_t37*_t38*_t90 - 0.1e1 / 0.36e2*_t101*_t227 - _t107*_t173 - _t159*_t251 - _t252*_t78*_t82);
  const double d4F_dna2_dgaa2 = 0.4e1*_t187 + _t27*my_piecewise3(_t12, 0, (0.1e1 / 0.9e1)*_hc0[25]*_hc1[1]*_t144*_t2*_t77*_t95 + (0.1e1 / 0.72e2)*_hc0[25]*_hc1[2]*_t139*_t163*_t38*_t7*_t95 + _hc1[0]*((0.7e1 / 0.9e1)*_hc0[25]*_t10*_t108*_t95 + (0.20e2 / 0.9e1)*_hc0[26]*_t253*_t7*_t95*ta + (0.14e2 / 0.9e1)*_hc0[31]*_t200*_t28 - _hc0[45]*_t263*_t92 + (0.1e1 / 0.9e1)*_hc0[51]*_t144*_t2*_t77*_t95 - 0.20e2 / 0.9e1*_t144*_t217*ta - _t15*((0.1e1 / 0.3e1)*_hc0[45]*_t22*_t7*_t92 + (0.5e1 / 0.6e1)*_hc0[46]*_t71*_t92*ta - _hc0[51]*_t266 - _hc0[52]*_t269 - _hc0[54]*_t264 + (0.1e1 / 0.24e2)*_hc0[61]*_t18*_t2*_t61*_t92 - _hc0[64]*_t179) - _t155*_t23*_t29 - _t169*((0.1e1 / 0.3e1)*_hc0[16]*_t22*_t7*_t92 + (0.5e1 / 0.6e1)*_hc0[17]*_t71*_t92*ta - _hc0[26]*_t266 - _hc0[32]*_t264 + (0.1e1 / 0.24e2)*_hc0[46]*_t18*_t2*_t61*_t92 - _hc0[52]*_t179 - _t267*_t268) + (0.1e1 / 0.3e1)*_t22*_t56*_t7*_t92 - 0.7e1 / 0.9e1*_t48*_t94 - _t52*((0.1e1 / 0.3e1)*_hc0[25]*_t22*_t7*_t92 + (0.5e1 / 0.6e1)*_hc0[26]*_t71*_t92*ta - _hc0[31]*_t266 - _hc0[32]*_t269 - _hc0[34]*_t264 + (0.1e1 / 0.24e2)*_hc0[51]*_t18*_t2*_t61*_t92 - _hc0[54]*_t179)) - 0.1e1 / 0.72e2*_t141*_t210 - _t142*_t186 - _t176*_t263);
  const double d4F_dna2_dgaa_dta = 0.4e1*_t196 + _t27*my_piecewise3(_t12, 0, _hc1[0]*((0.68e2 / 0.9e1)*_hc0[16]*_t144*_t28 + (0.40e2 / 0.9e1)*_hc0[17]*_t10*_t270*_t28*ta + (0.28e2 / 0.9e1)*_hc0[26]*_t253*_t7 + (0.2e1 / 0.9e1)*_hc0[46]*_t1*_t163*_t2*_t28 - _t147*_t170 - _t15*(-_hc0[46]*_t272 - _hc0[47]*_t273 - _hc0[52]*_t271 - _hc0[62]*_t274) - _t153 - _t169*(-_hc0[17]*_t272 - _hc0[18]*_t273 - _hc0[27]*_t271 - _hc0[47]*_t274) - _t52*(-_hc0[26]*_t272 - _hc0[27]*_t273 - _hc0[32]*_t271 - _hc0[52]*_t274)) - _t142*_t195 + (0.1e1 / 0.36e2)*_t192*_t40*_t69 + _t225*_t251*_t69);
  const double d4F_dna2_dta2 = 0.4e1*_t209 + _t27*my_piecewise3(_t12, 0, _hc0[2]*_t200*_t244 + _hc1[0]*(-0.10e2 / 0.3e1*_t10*_t168*_t18 - _t15*(-_hc0[37]*_t278 - _hc0[38]*_t277 - _hc0[47]*_t279 - _hc0[57]*_t198) + (0.160e3 / 0.9e1)*_t164 + (0.160e3 / 0.9e1)*_t166*_t276 - _t169*(-_hc0[18]*_t279 - _hc0[3]*_t278 - _hc0[38]*_t198 - _hc0[4]*_t277) + (0.56e2 / 0.9e1)*_t205*_t270 + _t207*_t275 - _t52*(-_hc0[17]*_t278 - _hc0[18]*_t277 - _hc0[47]*_t198 - _t193*_t259)) - _t142*_t208 + _t199*_t275*_t78);
  const double d4F_dna_dgaa3 = _t216 + _t27*my_piecewise3(_t12, 0, (0.1e1 / 0.8e1)*_hc0[25]*_hc1[1]*_t2*_t215*_t71*_t77 - _hc0[31]*_t225*_t281 + _hc1[0]*(-0.5e1 / 0.4e1*_hc0[16]*_t282*ta + (0.1e1 / 0.2e1)*_hc0[25]*_t10*_t215*_t45 + (0.5e1 / 0.4e1)*_hc0[26]*_t163*_t215*_t7*ta - 0.1e1 / 0.3e1*_hc0[34]*_t253*_t7*_t95 - _hc0[45]*_t175*_t280 + (0.1e1 / 0.8e1)*_hc0[51]*_t2*_t215*_t71*_t77 - _hc0[54]*_t281*_t3 - 0.1e1 / 0.2e1*_t214*_t22 - 0.5e1 / 0.12e2*_t228*_t270*_t283) - _t175*_t280*_t66);
  const double d4F_dna_dgaa2_dta = _t218 + _t27*my_piecewise3(_t12, 0, -_hc0[26]*_hc1[1]*_t284 + _hc1[0]*((0.3e1 / 0.2e1)*_hc0[16]*_t71*_t92 + (0.5e1 / 0.6e1)*_hc0[17]*_t10*_t192*_t92*ta - 0.2e1 / 0.3e1*_hc0[32]*_t28*_t285 + (0.1e1 / 0.12e2)*_hc0[46]*_t1*_t2*_t85*_t92 - _hc0[52]*_t284 - 0.3e1 / 0.2e1*_t185 - 0.5e1 / 0.3e1*_t267*_t276*ta) + (0.1e1 / 0.12e2)*_hc1[1]*_t188*_t217);
  const double d4F_dna_dgaa_dta2 = _t221 + _t27*my_piecewise3(_t12, 0, -_hc0[17]*_hc1[1]*_t286 + _hc1[0]*(-_hc0[47]*_t286 - 0.14e2 / 0.3e1*_t192*_t219 - _t258*_t276 - 0.10e2 / 0.3e1*_t287*_t29*ta));
  const double d4F_dna_dta3 = _t223 + _t27*my_piecewise3(_t12, 0, -_hc0[3]*_hc1[1]*_t288 + _hc1[0]*(-_hc0[38]*_t288 - _hc0[4]*_t10*_t202/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.20e2*_t201 - 0.16e2 / 0.3e1*_t287*_t9));
  const double d4F_dgaa4 = _t27*my_piecewise3(_t12, 0, (0.15e2 / 0.16e2)*_hc0[25]*_hc1[0]*_t10*_t18/(gaa * gaa * gaa) + (0.1e1 / 0.8e1)*_hc0[34]*_hc1[0]*_t163*_t215*_t7 - 0.3e1 / 0.4e1*_t211*_t282 - 0.15e2 / 0.16e2*_t213*_t31/pow(gaa, 0.7e1 / 0.2e1));
  const double d4F_dgaa3_dta = _t27*my_piecewise3(_t12, 0, (0.3e1 / 0.4e1)*_hc0[16]*_t212*_t97 - 0.3e1 / 0.4e1*_hc1[0]*_t184*_t215*_t85 + (0.1e1 / 0.4e1)*_hc1[0]*_t193*_t283);
  const double d4F_dgaa2_dta2 = _t27*my_piecewise3(_t12, 0, _hc0[27]*_hc1[0]*_t200*_t95 - 0.1e1 / 0.2e1*_t204*_t220*_t92);
  const double d4F_dgaa_dta3 = _t27*my_piecewise3(_t12, 0, _hc0[18]*_t253*_t29*_t99);
  const double d4F_dta4 = _t27*my_piecewise3(_t12, 0, _hc0[4]*_t222*_t285);
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = POW_1_3(0.6e1);
  const double _t7 = (0.1e1 / (M_CBRTPI));
  const double _t8 = _t6*_t7;
  const double _t9 = (0.1e1 / 0.2e1)*_t8/POW_1_3(_t3);
  const double _t10 = sqrt(gaa);
  const double _t11 = (0.1e1 / (na * POW_1_3(na)));
  const double _t12 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = sqrt(gbb);
  const double _t14 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t15 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t16 = -p->dens_threshold + na <= 0;
  const double _t17 = -_t1 - p->dens_threshold <= 0;
  double _hc0[5];
  z_thr(p, _t5, _hc0);
  double _hc1[126];
  js18_f(p, _t9, _hc0[0], _t10*_t11, 0, _t12*ta, _hc1);
  double _hc2[15];
  lda_x_spin(p, _t9, _hc0[0], _hc2);
  double _hc3[5];
  z_thr(p, -_t5, _hc3);
  double _hc4[126];
  js18_f(p, _t9, _hc3[0], _t13*_t14, 0, _t15*tb, _hc4);
  double _hc5[15];
  lda_x_spin(p, _t9, _hc3[0], _hc5);
  const double _t18 = my_piecewise3(_t16, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t17, 0, _hc4[0]*_hc5[0]);
  const double zk = _t18;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t19 = (0.1e1 / (_t3 * POW_1_3(_t3)));
  const double _t20 = _t19*_t8;
  const double _t21 = (0.1e1 / 0.6e1)*_t20;
  const double _t23 = -_t4;
  const double _t24 = (0.1e1 / (_t3 * _t3));
  const double _t25 = _t2*_t24;
  const double _t26 = _t23 + _t25;
  const double _t33 = -_t26;
  const double _t36 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t37 = (0.5e1 / 0.3e1)*_t36;
  const double _t39 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t40 = _t10*_t39;
  const double _t41 = (0.4e1 / 0.3e1)*_t40;
  const double _t46 = _t25 + _t4;
  const double _t47 = -_t46;
  const double _t54 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t55 = (0.5e1 / 0.3e1)*_t54;
  const double _t58 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t59 = (0.4e1 / 0.3e1)*_t58;
  const double _t64 = (0.1e1 / (_t10));
  const double _t69 = (0.1e1 / (_t13));
  const double _t22 = -_hc5[5]*_t21;
  const double _t27 = _hc3[1]*_t26;
  const double _t28 = _hc5[1]*_t27 + _t22;
  const double _t29 = _hc4[70]*_t21;
  const double _t30 = _hc4[35]*_t27 - _t29;
  const double _t31 = my_piecewise3(_t17, 0, _hc4[0]*_t28 + _hc5[0]*_t30);
  const double _t32 = -_hc2[5]*_t21;
  const double _t34 = _hc0[1]*_t33;
  const double _t35 = _hc2[1]*_t34 + _t32;
  const double _t38 = _hc1[1]*_t37;
  const double _t42 = _hc1[70]*_t21;
  const double _t43 = _hc0[1]*_hc1[35]*_t33 - _hc1[15]*_t41 - _t38*ta - _t42;
  const double _t44 = my_piecewise3(_t16, 0, _hc1[0]*_t35 + _hc2[0]*_t43);
  const double _t45 = _t31 + _t44;
  const double _t48 = _hc0[1]*_t47;
  const double _t49 = _hc2[1]*_t48 + _t32;
  const double _t50 = _hc1[35]*_t48 - _t42;
  const double _t51 = my_piecewise3(_t16, 0, _hc1[0]*_t49 + _hc2[0]*_t50);
  const double _t52 = _hc3[1]*_t46;
  const double _t53 = _hc5[1]*_t52 + _t22;
  const double _t56 = _hc4[1]*_t55;
  const double _t57 = _hc4[15]*_t13;
  const double _t60 = _hc3[1]*_hc4[35]*_t46 - _t29 - _t56*tb - _t57*_t59;
  const double _t61 = my_piecewise3(_t17, 0, _hc4[0]*_t53 + _hc5[0]*_t60);
  const double _t62 = _t51 + _t61;
  const double _t63 = _hc2[0]*_t11;
  const double _t65 = _hc1[15]*_t64;
  const double _t66 = (0.1e1 / 0.2e1)*_t65;
  const double _t67 = my_piecewise3(_t16, 0, _t63*_t66);
  const double _t68 = _hc5[0]*_t14;
  const double _t70 = _hc4[15]*_t69;
  const double _t71 = (0.1e1 / 0.2e1)*_t70;
  const double _t72 = my_piecewise3(_t17, 0, _t68*_t71);
  const double _t73 = _hc1[1]*_t12;
  const double _t74 = my_piecewise3(_t16, 0, _hc2[0]*_t73);
  const double _t75 = _hc4[1]*_t15;
  const double _t76 = my_piecewise3(_t17, 0, _hc5[0]*_t75);
  const double dF_dna = _t18 + _t3*_t45;
  const double dF_dnb = _t18 + _t3*_t62;
  const double dF_dgaa = _t3*_t67;
  const double dF_dgbb = _t3*_t72;
  const double dF_dta = _t3*_t74;
  const double dF_dtb = _t3*_t76;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t78 = (0.1e1 / (_t3 * _t3 * POW_1_3(_t3)));
  const double _t79 = (0.2e1 / 0.9e1)*_t78;
  const double _t80 = _t79*_t8;
  const double _t82 = 0.2e1*_t24;
  const double _t83 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t84 = 0.2e1*_t83;
  const double _t85 = _t2*_t84;
  const double _t86 = -_t82 + _t85;
  const double _t87 = -_t86;
  const double _t89 = (_t26 * _t26);
  const double _t107 = (_t33 * _t33);
  const double _t114 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t115 = (0.40e2 / 0.9e1)*_t114;
  const double _t118 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t119 = (0.28e2 / 0.9e1)*_t118;
  const double _t146 = _t13*_t59;
  const double _t173 = _t82 + _t85;
  const double _t175 = (_t47 * _t47);
  const double _t181 = -_t173;
  const double _t183 = (_t46 * _t46);
  const double _t192 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t193 = (0.28e2 / 0.9e1)*_t192;
  const double _t194 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t195 = (0.40e2 / 0.9e1)*_t194;
  const double _t201 = (0.2e1 / 0.3e1)*_t114;
  const double _t202 = (0.2e1 / 0.3e1)*_t39;
  const double _t205 = (0.1e1 / (na * na * na * na));
  const double _t206 = (0.5e1 / 0.6e1)*_t205;
  const double _t207 = (0.1e1 / 0.12e2)*_t20;
  const double _t208 = _t11*_t64;
  const double _t214 = _t14*_t69;
  const double _t215 = _t207*_t214;
  const double _t221 = (0.1e1 / 0.2e1)*_t208;
  const double _t224 = (0.2e1 / 0.3e1)*_t194;
  const double _t225 = (0.2e1 / 0.3e1)*_t58;
  const double _t228 = (0.1e1 / (nb * nb * nb * nb));
  const double _t229 = (0.5e1 / 0.6e1)*_t228;
  const double _t232 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t233 = (0.5e1 / 0.3e1)*ta;
  const double _t234 = _t232*_t233;
  const double _t236 = (0.4e1 / 0.3e1)*_t205;
  const double _t246 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t247 = (0.5e1 / 0.3e1)*tb;
  const double _t248 = _t246*_t247;
  const double _t250 = (0.4e1 / 0.3e1)*_t228;
  const double _t253 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t256 = (0.1e1 / (gaa));
  const double _t258 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t261 = (0.1e1 / (gbb));
  const double _t263 = (0.1e1 / (na * na * na));
  const double _t267 = (0.1e1 / (nb * nb * nb));
  const double _t77 = 0.2e1*_t30;
  const double _t81 = _hc5[5]*_t80;
  const double _t88 = _hc3[1]*_t87;
  const double _t90 = _hc3[2]*_t89;
  const double _t91 = -_hc5[9]*_t21;
  const double _t92 = _hc5[6]*_t27 + _t91;
  const double _t93 = -_hc5[6]*_t21;
  const double _t94 = _hc5[2]*_t27 + _t93;
  const double _t95 = _hc5[1]*_t88 + _hc5[1]*_t90 - _t21*_t92 + _t27*_t94 + _t81;
  const double _t96 = _hc4[70]*_t80;
  const double _t97 = _hc4[105]*_t21;
  const double _t98 = _hc4[90]*_t27 - _t97;
  const double _t99 = _hc4[90]*_t21;
  const double _t100 = _hc4[55]*_t27 - _t99;
  const double _t101 = _hc4[35]*_t88 + _hc4[35]*_t90 + _t100*_t27 - _t21*_t98 + _t96;
  const double _t102 = my_piecewise3(_t17, 0, _hc4[0]*_t95 + _hc5[0]*_t101 + _t28*_t77);
  const double _t103 = 0.2e1*_t35;
  const double _t104 = _hc2[5]*_t8;
  const double _t105 = _t104*_t79;
  const double _t106 = _hc0[1]*_t86;
  const double _t108 = _hc0[2]*_t107;
  const double _t109 = -_hc2[9]*_t21;
  const double _t110 = _hc2[6]*_t34 + _t109;
  const double _t111 = -_hc2[6]*_t21;
  const double _t112 = _hc2[2]*_t34 + _t111;
  const double _t113 = _hc2[1]*_t106 + _hc2[1]*_t108 + _t105 - _t110*_t21 + _t112*_t34;
  const double _t116 = _hc1[1]*_t115;
  const double _t117 = _hc1[15]*_t10;
  const double _t120 = _hc1[70]*_t80;
  const double _t121 = _hc1[2]*_t37;
  const double _t122 = _hc1[71]*_t21;
  const double _t123 = _hc0[1]*_hc1[36]*_t33 - _hc1[16]*_t41 - _t121*ta - _t122;
  const double _t124 = _t123*_t37;
  const double _t125 = _hc1[16]*_t37;
  const double _t126 = _hc1[80]*_t21;
  const double _t127 = _hc0[1]*_hc1[45]*_t33 - _hc1[25]*_t41 - _t125*ta - _t126;
  const double _t128 = _hc1[71]*_t37;
  const double _t129 = _hc1[105]*_t21;
  const double _t130 = _hc0[1]*_hc1[90]*_t33 - _hc1[80]*_t41 - _t128*ta - _t129;
  const double _t131 = _hc1[36]*_t37;
  const double _t132 = _hc1[90]*_t21;
  const double _t133 = _hc1[45]*_t41 + _t131*ta + _t132;
  const double _t134 = _hc0[1]*_hc1[55]*_t33 - _t133;
  const double _t135 = _hc1[35]*_t106 + _hc1[35]*_t108 + _t116*ta + _t117*_t119 + _t120 - _t124*ta - _t127*_t41 - _t130*_t21 + _t134*_t34;
  const double _t136 = my_piecewise3(_t16, 0, _hc1[0]*_t113 + _hc2[0]*_t135 + _t103*_t43);
  const double _t137 = _t102 + _t136;
  const double _t138 = _hc5[2]*_t52 + _t93;
  const double _t139 = _hc3[2]*_t26;
  const double _t140 = _hc5[1]*_t46;
  const double _t141 = _hc3[1]*_t85;
  const double _t142 = _hc5[6]*_t52 + _t91;
  const double _t143 = -_t142*_t21 + _t81;
  const double _t144 = -_hc5[1]*_t141 + _t138*_t27 + _t139*_t140 + _t143;
  const double _t145 = _hc4[36]*_t55;
  const double _t147 = _hc3[1]*_hc4[55]*_t46 - _hc4[45]*_t146 - _t145*tb - _t99;
  const double _t148 = _hc4[35]*_t139;
  const double _t149 = _hc4[71]*_t55;
  const double _t150 = _hc3[1]*_hc4[90]*_t46 - _hc4[80]*_t146 - _t149*tb - _t97;
  const double _t151 = -_t150*_t21 + _t96;
  const double _t152 = -_hc4[35]*_t141 + _t147*_t27 + _t148*_t46 + _t151;
  const double _t153 = my_piecewise3(_t17, 0, _hc4[0]*_t144 + _hc5[0]*_t152 + _t28*_t60 + _t30*_t53);
  const double _t154 = _hc2[2]*_t48 + _t111;
  const double _t155 = _hc0[2]*_t33;
  const double _t156 = _t155*_t47;
  const double _t157 = _hc0[1]*_t85;
  const double _t158 = _hc2[6]*_t48 + _t109;
  const double _t159 = _t105 - _t158*_t21;
  const double _t160 = _hc2[1]*_t156 + _hc2[1]*_t157 + _t154*_t34 + _t159;
  const double _t161 = -_t132;
  const double _t162 = _hc1[55]*_t48 + _t161;
  const double _t163 = _hc1[36]*_t48;
  const double _t164 = -_t122 + _t163;
  const double _t165 = _t164*_t37;
  const double _t166 = _hc1[45]*_t48;
  const double _t167 = -_t126 + _t166;
  const double _t168 = _hc1[90]*_t48 - _t129;
  const double _t169 = _t120 - _t168*_t21;
  const double _t170 = _hc1[35]*_t156 + _hc1[35]*_t157 + _t162*_t34 - _t165*ta - _t167*_t41 + _t169;
  const double _t171 = my_piecewise3(_t16, 0, _hc1[0]*_t160 + _hc2[0]*_t170 + _t35*_t50 + _t43*_t49);
  const double _t172 = 0.2e1*_t50;
  const double _t174 = _hc0[1]*_t173;
  const double _t176 = _hc0[2]*_t175;
  const double _t177 = _hc2[1]*_t174 + _hc2[1]*_t176 + _t154*_t48 + _t159;
  const double _t178 = _hc1[35]*_t174 + _hc1[35]*_t176 + _t162*_t48 + _t169;
  const double _t179 = my_piecewise3(_t16, 0, _hc1[0]*_t177 + _hc2[0]*_t178 + _t172*_t49);
  const double _t180 = 0.2e1*_t53;
  const double _t182 = _hc3[1]*_t181;
  const double _t184 = _hc3[2]*_t183;
  const double _t185 = _hc5[1]*_t182 + _hc5[1]*_t184 + _t138*_t52 + _t143;
  const double _t186 = _hc4[2]*_t55;
  const double _t187 = _hc4[71]*_t21;
  const double _t188 = _hc3[1]*_hc4[36]*_t46 - _hc4[16]*_t146 - _t186*tb - _t187;
  const double _t189 = _t188*_t55;
  const double _t190 = _hc4[16]*_t55;
  const double _t191 = _hc3[1]*_hc4[45]*_t46 - _hc4[25]*_t146 - _hc4[80]*_t21 - _t190*tb;
  const double _t196 = _hc4[1]*_t195;
  const double _t197 = _hc4[35]*_t182 + _hc4[35]*_t184 - _t146*_t191 + _t147*_t52 + _t151 - _t189*tb + _t193*_t57 + _t196*tb;
  const double _t198 = my_piecewise3(_t17, 0, _hc4[0]*_t185 + _hc5[0]*_t197 + _t180*_t60);
  const double _t199 = _t179 + _t198;
  const double _t200 = _t11*_t66;
  const double _t203 = _hc1[16]*_t64;
  const double _t204 = _t203*ta;
  const double _t209 = _hc1[80]*_t208;
  const double _t210 = _t207*_t209;
  const double _t211 = (0.1e1 / 0.2e1)*_hc0[1]*_hc1[45]*_t11*_t33*_t64 - _hc1[25]*_t201 - _t202*_t65 - _t204*_t206 - _t210;
  const double _t212 = my_piecewise3(_t16, 0, _hc2[0]*_t211 + _t200*_t35);
  const double _t213 = _t14*_t71;
  const double _t216 = _hc4[80]*_t215;
  const double _t217 = _hc4[45]*_t214;
  const double _t218 = (0.1e1 / 0.2e1)*_t27;
  const double _t219 = -_t216 + _t217*_t218;
  const double _t220 = my_piecewise3(_t17, 0, _hc5[0]*_t219 + _t213*_t28);
  const double _t222 = _t166*_t221 - _t210;
  const double _t223 = my_piecewise3(_t16, 0, _hc2[0]*_t222 + _t200*_t49);
  const double _t226 = _hc4[16]*_t69;
  const double _t227 = _t226*tb;
  const double _t230 = (0.1e1 / 0.2e1)*_hc3[1]*_hc4[45]*_t14*_t46*_t69 - _hc4[25]*_t224 - _t216 - _t225*_t70 - _t227*_t229;
  const double _t231 = my_piecewise3(_t17, 0, _hc5[0]*_t230 + _t213*_t53);
  const double _t235 = _hc1[16]*_t10;
  const double _t237 = _t12*_t122;
  const double _t238 = _hc0[1]*_hc1[36]*_t12*_t33 - _hc1[2]*_t234 - _t235*_t236 - _t237 - _t38;
  const double _t239 = my_piecewise3(_t16, 0, _hc2[0]*_t238 + _t35*_t73);
  const double _t240 = _t15*_t187;
  const double _t241 = _t15*_t27;
  const double _t242 = _hc4[36]*_t241 - _t240;
  const double _t243 = my_piecewise3(_t17, 0, _hc5[0]*_t242 + _t28*_t75);
  const double _t244 = _t12*_t163 - _t237;
  const double _t245 = my_piecewise3(_t16, 0, _hc2[0]*_t244 + _t49*_t73);
  const double _t249 = _hc4[16]*_t13;
  const double _t251 = _hc3[1]*_hc4[36]*_t15*_t46 - _hc4[2]*_t248 - _t240 - _t249*_t250 - _t56;
  const double _t252 = my_piecewise3(_t17, 0, _hc5[0]*_t251 + _t53*_t75);
  const double _t254 = _hc1[15]*_t253;
  const double _t255 = (0.1e1 / 0.4e1)*_t254;
  const double _t257 = my_piecewise3(_t16, 0, (0.1e1 / 0.4e1)*_hc1[25]*_hc2[0]*_t256*_t36 - _t255*_t63);
  const double _t259 = _hc4[15]*_t258;
  const double _t260 = (0.1e1 / 0.4e1)*_t259;
  const double _t262 = my_piecewise3(_t17, 0, (0.1e1 / 0.4e1)*_hc4[25]*_hc5[0]*_t261*_t54 - _t260*_t68);
  const double _t264 = _hc2[0]*_t263;
  const double _t265 = (0.1e1 / 0.2e1)*_t203;
  const double _t266 = my_piecewise3(_t16, 0, _t264*_t265);
  const double _t268 = _hc5[0]*_t267;
  const double _t269 = (0.1e1 / 0.2e1)*_t226;
  const double _t270 = my_piecewise3(_t17, 0, _t268*_t269);
  const double _t271 = _hc1[2]*_t118;
  const double _t272 = my_piecewise3(_t16, 0, _hc2[0]*_t271);
  const double _t273 = _hc4[2]*_t192;
  const double _t274 = my_piecewise3(_t17, 0, _hc5[0]*_t273);
  const double d2F_dna2 = _t137*_t3 + 0.2e1*_t31 + 0.2e1*_t44;
  const double d2F_dna_dnb = _t3*(_t153 + _t171) + _t45 + _t62;
  const double d2F_dnb2 = _t199*_t3 + 0.2e1*_t51 + 0.2e1*_t61;
  const double d2F_dna_dgaa = _t212*_t3 + _t67;
  const double d2F_dna_dgbb = _t220*_t3 + _t72;
  const double d2F_dnb_dgaa = _t223*_t3 + _t67;
  const double d2F_dnb_dgbb = _t231*_t3 + _t72;
  const double d2F_dna_dta = _t239*_t3 + _t74;
  const double d2F_dna_dtb = _t243*_t3 + _t76;
  const double d2F_dnb_dta = _t245*_t3 + _t74;
  const double d2F_dnb_dtb = _t252*_t3 + _t76;
  const double d2F_dgaa2 = _t257*_t3;
  const double d2F_dgbb2 = _t262*_t3;
  const double d2F_dgaa_dta = _t266*_t3;
  const double d2F_dgbb_dtb = _t270*_t3;
  const double d2F_dta2 = _t272*_t3;
  const double d2F_dtb2 = _t274*_t3;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
#endif
#if _KMAX >= 3
  const double _t277 = (0.1e1 / (_t3 * _t3 * _t3 * POW_1_3(_t3)));
  const double _t278 = (0.14e2 / 0.27e2)*_t277;
  const double _t279 = _t278*_t8;
  const double _t281 = 0.6e1*_t83;
  const double _t282 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t283 = _t2*_t282;
  const double _t284 = 0.6e1*_t283;
  const double _t285 = -_t281 + _t284;
  const double _t287 = (_t26 * _t26 * _t26);
  const double _t289 = 0.4e1*_t24;
  const double _t290 = 0.4e1*_t83;
  const double _t291 = _t2*_t290;
  const double _t292 = -_t289 + _t291;
  const double _t293 = -_t292;
  const double _t295 = (0.4e1 / 0.9e1)*_t78;
  const double _t296 = _t295*_t8;
  const double _t326 = -_t285;
  const double _t328 = (_t33 * _t33 * _t33);
  const double _t332 = -_t2*_t24;
  const double _t333 = _t332 + _t4;
  const double _t350 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t351 = (0.440e3 / 0.27e2)*_t350;
  const double _t353 = (0.280e3 / 0.27e2)*_t232;
  const double _t356 = (0.80e2 / 0.9e1)*_t114;
  const double _t359 = (0.56e2 / 0.9e1)*_t118;
  const double _t382 = _t10*_t119;
  const double _t422 = _t284 - 0.2e1*_t83;
  const double _t449 = -_t422;
  const double _t452 = _t23 + _t332;
  const double _t453 = _t107*_t452;
  const double _t515 = _t175*_t333;
  const double _t554 = _t13*_t193;
  const double _t573 = _t281 + _t284;
  const double _t574 = -_t573;
  const double _t576 = (_t47 * _t47 * _t47);
  const double _t580 = _t289 + _t291;
  const double _t587 = (_t46 * _t46 * _t46);
  const double _t589 = -_t580;
  const double _t591 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t592 = (0.440e3 / 0.27e2)*_t591;
  const double _t594 = (0.280e3 / 0.27e2)*_t246;
  const double _t616 = (0.56e2 / 0.9e1)*_t192;
  const double _t617 = (0.80e2 / 0.9e1)*_t194;
  const double _t622 = (0.14e2 / 0.9e1)*_t350;
  const double _t623 = (0.14e2 / 0.9e1)*_t118;
  const double _t624 = pow(na, -0.5e1);
  const double _t625 = _t624*_t64;
  const double _t627 = (0.20e2 / 0.9e1)*ta;
  const double _t628 = _t78*_t8;
  const double _t629 = (0.1e1 / 0.9e1)*_t628;
  const double _t631 = _t202*_t64;
  const double _t633 = _t206*ta;
  const double _t634 = _t207*_t208;
  const double _t638 = _t633*_t64;
  const double _t649 = _t214*_t629;
  const double _t671 = _t225*_t69;
  const double _t672 = _t229*tb;
  const double _t677 = _t672*_t69;
  const double _t684 = (0.14e2 / 0.9e1)*_t591;
  const double _t689 = (0.14e2 / 0.9e1)*_t192;
  const double _t690 = pow(nb, -0.5e1);
  const double _t691 = _t69*_t690;
  const double _t693 = (0.20e2 / 0.9e1)*tb;
  const double _t694 = (0.1e1 / 0.2e1)*_t214;
  const double _t697 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t699 = (0.40e2 / 0.9e1)*ta;
  const double _t700 = (0.28e2 / 0.9e1)*_t624;
  const double _t702 = _t10*_t236;
  const double _t705 = _t37*ta;
  const double _t732 = _t13*_t250;
  const double _t741 = _t55*tb;
  const double _t743 = (0.28e2 / 0.9e1)*_t690;
  const double _t744 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t746 = (0.40e2 / 0.9e1)*tb;
  const double _t751 = _t114*_t256;
  const double _t755 = (0.5e1 / 0.12e2)*ta;
  const double _t756 = (0.1e1 / 0.4e1)*_t253;
  const double _t757 = _t256*_t36;
  const double _t758 = (0.1e1 / 0.24e2)*_t20;
  const double _t764 = (0.1e1 / 0.4e1)*_t258;
  const double _t765 = _t14*_t764;
  const double _t767 = _t261*_t54;
  const double _t771 = _t11*_t756;
  const double _t774 = _t194*_t261;
  const double _t778 = (0.5e1 / 0.12e2)*tb;
  const double _t782 = (0.2e1 / 0.3e1)*_t697;
  const double _t783 = (0.3e1 / 0.2e1)*_t205;
  const double _t784 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t785 = _t784*ta;
  const double _t786 = (0.5e1 / 0.6e1)*_t785;
  const double _t788 = _t207*_t64;
  const double _t794 = _t207*_t69;
  const double _t799 = (0.1e1 / 0.2e1)*_t64;
  const double _t800 = _t263*_t799;
  const double _t803 = (0.2e1 / 0.3e1)*_t744;
  const double _t804 = (0.3e1 / 0.2e1)*_t228;
  const double _t805 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t806 = _t805*tb;
  const double _t807 = (0.5e1 / 0.6e1)*_t806;
  const double _t810 = (0.10e2 / 0.3e1)*_t232;
  const double _t811 = pow(na, -0.6e1);
  const double _t814 = (0.4e1 / 0.3e1)*_t784;
  const double _t824 = (0.10e2 / 0.3e1)*_t246;
  const double _t825 = pow(nb, -0.6e1);
  const double _t828 = (0.4e1 / 0.3e1)*_t805;
  const double _t831 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t834 = (0.1e1 / (gaa * gaa));
  const double _t837 = _t205*_t253;
  const double _t838 = (0.1e1 / 0.8e1)*_t837;
  const double _t840 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t843 = (0.1e1 / (gbb * gbb));
  const double _t846 = _t228*_t258;
  const double _t847 = (0.1e1 / 0.8e1)*_t846;
  const double _t275 = 0.3e1*_t30;
  const double _t276 = 0.3e1*_t28;
  const double _t280 = -_hc5[5]*_t279;
  const double _t286 = _hc3[1]*_t285;
  const double _t288 = _hc3[3]*_t287;
  const double _t294 = _hc5[1]*_t139;
  const double _t297 = 0.2e1*_t94;
  const double _t298 = _hc5[9]*_t80;
  const double _t299 = -_hc5[12]*_t21;
  const double _t300 = _hc5[10]*_t27 + _t299;
  const double _t301 = -_hc5[10]*_t21;
  const double _t302 = _hc5[7]*_t27 + _t301;
  const double _t303 = _hc5[6]*_t88 + _hc5[6]*_t90 - _t21*_t300 + _t27*_t302 + _t298;
  const double _t304 = _hc5[6]*_t80;
  const double _t305 = -_hc5[7]*_t21;
  const double _t306 = _hc5[3]*_t27 + _t305;
  const double _t307 = _hc5[2]*_t88 + _hc5[2]*_t90 - _t21*_t302 + _t27*_t306 + _t304;
  const double _t308 = _hc5[1]*_t286 + _hc5[1]*_t288 - _t21*_t303 + _t27*_t307 + _t280 + _t293*_t294 + _t294*_t87 + _t296*_t92 + _t297*_t88 + _t297*_t90;
  const double _t309 = -_hc4[70]*_t279;
  const double _t310 = 0.2e1*_t100;
  const double _t311 = _hc4[105]*_t80;
  const double _t312 = _hc4[120]*_t21;
  const double _t313 = _hc4[115]*_t27 - _t312;
  const double _t314 = _hc4[115]*_t21;
  const double _t315 = _hc4[100]*_t27 - _t314;
  const double _t316 = _hc4[90]*_t88 + _hc4[90]*_t90 - _t21*_t313 + _t27*_t315 + _t311;
  const double _t317 = _hc4[90]*_t80;
  const double _t318 = _hc4[100]*_t21;
  const double _t319 = _hc4[65]*_t27 - _t318;
  const double _t320 = _hc4[55]*_t88 + _hc4[55]*_t90 - _t21*_t315 + _t27*_t319 + _t317;
  const double _t321 = _hc4[35]*_t286 + _hc4[35]*_t288 + _t148*_t293 + _t148*_t87 - _t21*_t316 + _t27*_t320 + _t296*_t98 + _t309 + _t310*_t88 + _t310*_t90;
  const double _t322 = my_piecewise3(_t17, 0, _hc4[0]*_t308 + _hc5[0]*_t321 + _t101*_t276 + _t275*_t95);
  const double _t323 = 0.3e1*_t43;
  const double _t324 = 0.3e1*_t35;
  const double _t325 = -_t104*_t278;
  const double _t327 = _hc0[1]*_t326;
  const double _t329 = _hc0[3]*_t328;
  const double _t330 = _hc2[1]*_t155;
  const double _t331 = _t110*_t8;
  const double _t334 = _hc0[1]*_t333;
  const double _t335 = _hc2[2]*_t334 + _t111;
  const double _t336 = 0.2e1*_t108;
  const double _t337 = 0.2e1*_t106;
  const double _t338 = _hc2[9]*_t80;
  const double _t339 = -_hc2[12]*_t21;
  const double _t340 = _hc2[10]*_t34 + _t339;
  const double _t341 = -_hc2[10]*_t21;
  const double _t342 = _hc2[7]*_t34 + _t341;
  const double _t343 = _hc2[6]*_t106 + _hc2[6]*_t108 - _t21*_t340 + _t338 + _t34*_t342;
  const double _t344 = -_hc2[7]*_t21;
  const double _t345 = _hc2[3]*_t34 + _t344;
  const double _t346 = _hc2[6]*_t80;
  const double _t347 = _hc2[2]*_t108 + _t346;
  const double _t348 = _hc2[2]*_t106 - _t21*_t342 + _t34*_t345 + _t347;
  const double _t349 = _hc2[1]*_t327 + _hc2[1]*_t329 + _t112*_t337 - _t21*_t343 + _t292*_t330 + _t295*_t331 + _t325 + _t330*_t86 + _t335*_t336 + _t34*_t348;
  const double _t352 = _hc1[1]*_t351;
  const double _t354 = -_hc1[70]*_t279;
  const double _t355 = _hc1[35]*_t155;
  const double _t357 = _t123*_t356;
  const double _t358 = _t10*_t127;
  const double _t360 = _hc0[1]*_hc1[55]*_t333 - _t133;
  const double _t361 = _hc1[2]*_t115;
  const double _t362 = _hc1[71]*_t80;
  const double _t363 = _hc1[36]*_t106;
  const double _t364 = _hc1[36]*_t108;
  const double _t365 = _hc1[3]*_t37;
  const double _t366 = _hc1[72]*_t21;
  const double _t367 = _hc0[1]*_hc1[37]*_t33 - _hc1[17]*_t41 - _t365*ta - _t366;
  const double _t368 = _t367*_t37;
  const double _t369 = _hc1[17]*_t37;
  const double _t370 = _hc1[81]*_t21;
  const double _t371 = _hc0[1]*_hc1[46]*_t33 - _hc1[26]*_t41 - _t369*ta - _t370;
  const double _t372 = _hc1[72]*_t37;
  const double _t373 = _hc1[106]*_t21;
  const double _t374 = _hc0[1]*_hc1[91]*_t33 - _hc1[81]*_t41 - _t372*ta - _t373;
  const double _t375 = _hc1[37]*_t37;
  const double _t376 = _hc1[91]*_t21;
  const double _t377 = _hc1[46]*_t41 + _t375*ta + _t376;
  const double _t378 = _hc0[1]*_hc1[56]*_t33 - _t377;
  const double _t379 = _t119*_t235 - _t21*_t374 + _t34*_t378 + _t361*ta + _t362 + _t363 + _t364 - _t368*ta - _t371*_t41;
  const double _t380 = _t37*_t379;
  const double _t381 = _hc1[16]*_t115;
  const double _t383 = _hc1[80]*_t80;
  const double _t384 = _hc1[45]*_t106;
  const double _t385 = _hc1[45]*_t108;
  const double _t386 = _t37*_t371;
  const double _t387 = _hc1[26]*_t37;
  const double _t388 = _hc1[86]*_t21;
  const double _t389 = _hc0[1]*_hc1[51]*_t33 - _hc1[31]*_t41 - _t387*ta - _t388;
  const double _t390 = _hc1[81]*_t37;
  const double _t391 = _hc1[111]*_t21;
  const double _t392 = _hc0[1]*_hc1[96]*_t33 - _hc1[86]*_t41 - _t390*ta - _t391;
  const double _t393 = _hc1[46]*_t37;
  const double _t394 = _hc1[96]*_t21;
  const double _t395 = _hc1[51]*_t41 + _t393*ta + _t394;
  const double _t396 = _hc0[1]*_hc1[61]*_t33 - _t395;
  const double _t397 = _hc1[25]*_t382 - _t21*_t392 + _t34*_t396 + _t381*ta + _t383 + _t384 + _t385 - _t386*ta - _t389*_t41;
  const double _t398 = _hc1[71]*_t115;
  const double _t399 = _hc1[105]*_t80;
  const double _t400 = _t37*_t374;
  const double _t401 = _hc1[106]*_t37;
  const double _t402 = _hc1[120]*_t21;
  const double _t403 = _hc0[1]*_hc1[115]*_t33 - _hc1[111]*_t41 - _t401*ta - _t402;
  const double _t404 = _hc1[91]*_t37;
  const double _t405 = _hc1[115]*_t21;
  const double _t406 = _hc1[96]*_t41 + _t404*ta + _t405;
  const double _t407 = _hc0[1]*_hc1[100]*_t33 - _t406;
  const double _t408 = _hc1[80]*_t382 + _hc1[90]*_t106 + _hc1[90]*_t108 - _t21*_t403 + _t34*_t407 - _t392*_t41 + _t398*ta + _t399 - _t400*ta;
  const double _t409 = _hc1[56]*_t37;
  const double _t410 = _hc1[100]*_t21;
  const double _t411 = _hc1[61]*_t41 + _t409*ta + _t410;
  const double _t412 = _hc0[1]*_hc1[65]*_t33 - _t411;
  const double _t413 = _t37*_t378;
  const double _t414 = _hc1[90]*_t80;
  const double _t415 = _hc1[36]*_t115;
  const double _t416 = _hc1[45]*_t382 + _hc1[55]*_t108 + _t414 + _t415*ta;
  const double _t417 = _hc1[55]*_t106 - _t21*_t407 + _t34*_t412 - _t396*_t41 - _t413*ta + _t416;
  const double _t418 = _hc1[35]*_t327 + _hc1[35]*_t329 - _t117*_t353 + _t130*_t296 + _t134*_t337 - _t21*_t408 + _t292*_t355 + _t336*_t360 + _t34*_t417 - _t352*ta + _t354 + _t355*_t86 + _t357*ta + _t358*_t359 - _t380*ta - _t397*_t41;
  const double _t419 = my_piecewise3(_t16, 0, _hc1[0]*_t349 + _hc2[0]*_t418 + _t113*_t323 + _t135*_t324);
  const double _t420 = _t322 + _t419;
  const double _t421 = 0.2e1*_t28;
  const double _t423 = _hc3[1]*_t422;
  const double _t424 = _hc3[2]*_t87;
  const double _t425 = _hc3[3]*_t89;
  const double _t426 = _t139*_t46;
  const double _t427 = _hc5[7]*_t52 + _t301;
  const double _t428 = _hc5[10]*_t52 + _t299;
  const double _t429 = -_t21*_t428 + _t298;
  const double _t430 = -_hc5[6]*_t141 + _hc5[6]*_t426 + _t27*_t427 + _t429;
  const double _t431 = _hc5[3]*_t52 + _t305;
  const double _t432 = -_t21*_t427 + _t304;
  const double _t433 = -_hc5[2]*_t141 + _hc5[2]*_t426 + _t27*_t431 + _t432;
  const double _t434 = _hc5[1]*_t423 + _t138*_t88 + _t138*_t90 + _t140*_t424 + _t140*_t425 - _t141*_t94 + _t142*_t80 - _t21*_t430 + _t27*_t433 + _t280 - _t291*_t294 + _t426*_t94 + _t80*_t92;
  const double _t435 = _hc4[35]*_t46;
  const double _t436 = _hc4[91]*_t55;
  const double _t437 = _hc3[1]*_hc4[100]*_t46 - _hc4[96]*_t146 - _t314 - _t436*tb;
  const double _t438 = _hc4[106]*_t55;
  const double _t439 = _hc3[1]*_hc4[115]*_t46 - _hc4[111]*_t146 - _t312 - _t438*tb;
  const double _t440 = -_t21*_t439 + _t311;
  const double _t441 = -_hc4[90]*_t141 + _hc4[90]*_t426 + _t27*_t437 + _t440;
  const double _t442 = _hc4[56]*_t55;
  const double _t443 = _hc3[1]*_hc4[65]*_t46 - _hc4[61]*_t146 - _t318 - _t442*tb;
  const double _t444 = -_t21*_t437 + _t317;
  const double _t445 = -_hc4[55]*_t141 + _hc4[55]*_t426 + _t27*_t443 + _t444;
  const double _t446 = _hc4[35]*_t423 - _t100*_t141 + _t100*_t426 + _t147*_t88 + _t147*_t90 - _t148*_t291 + _t150*_t80 - _t21*_t441 + _t27*_t445 + _t309 + _t424*_t435 + _t425*_t435 + _t80*_t98;
  const double _t447 = my_piecewise3(_t17, 0, _hc4[0]*_t434 + _hc5[0]*_t446 + _t101*_t53 + _t144*_t77 + _t152*_t421 + _t60*_t95);
  const double _t448 = 0.2e1*_t43;
  const double _t450 = _hc0[1]*_t449;
  const double _t451 = _hc0[3]*_hc2[1];
  const double _t454 = _hc0[2]*_t47;
  const double _t455 = _t454*_t86;
  const double _t456 = _hc0[1]*_t452;
  const double _t457 = _hc2[2]*_t456 + _t111;
  const double _t458 = _hc2[7]*_t48 + _t341;
  const double _t459 = _hc2[10]*_t48 + _t339;
  const double _t460 = -_t21*_t459 + _t338;
  const double _t461 = _hc2[6]*_t156 + _hc2[6]*_t157 + _t34*_t458 + _t460;
  const double _t462 = _hc2[3]*_t48 + _t344;
  const double _t463 = _hc2[2]*_t157;
  const double _t464 = -_t21*_t458 + _t346;
  const double _t465 = _hc2[2]*_t156 + _t34*_t462 + _t463 + _t464;
  const double _t466 = _hc2[1]*_t450 + _hc2[1]*_t455 + _t106*_t154 + _t108*_t457 + _t110*_t80 + _t112*_t156 + _t112*_t157 + _t158*_t80 - _t21*_t461 + _t291*_t330 + _t325 + _t34*_t465 + _t451*_t453;
  const double _t467 = _hc0[3]*_hc1[35];
  const double _t468 = _t115*_t164;
  const double _t469 = _hc1[55]*_t456 + _t161;
  const double _t470 = -_t376;
  const double _t471 = _hc1[56]*_t48;
  const double _t472 = _t470 + _t471;
  const double _t473 = _hc1[37]*_t48;
  const double _t474 = -_t366 + _t473;
  const double _t475 = _t37*_t474;
  const double _t476 = _hc1[46]*_t48;
  const double _t477 = -_t370 + _t476;
  const double _t478 = _hc1[36]*_t156;
  const double _t479 = _hc1[36]*_t157;
  const double _t480 = _hc1[91]*_t48;
  const double _t481 = -_t373 + _t480;
  const double _t482 = -_t21*_t481 + _t362;
  const double _t483 = _t34*_t472 - _t41*_t477 - _t475*ta + _t478 + _t479 + _t482;
  const double _t484 = _t37*_t483;
  const double _t485 = -_t394;
  const double _t486 = _hc1[61]*_t48;
  const double _t487 = _t485 + _t486;
  const double _t488 = _t37*_t477;
  const double _t489 = _hc1[51]*_t48;
  const double _t490 = -_t388 + _t489;
  const double _t491 = _hc1[45]*_t156;
  const double _t492 = _hc1[96]*_t48;
  const double _t493 = -_t391 + _t492;
  const double _t494 = -_t21*_t493 + _t383;
  const double _t495 = _hc1[45]*_t157 + _t34*_t487 - _t41*_t490 - _t488*ta + _t491 + _t494;
  const double _t496 = -_t405;
  const double _t497 = _hc1[100]*_t48 + _t496;
  const double _t498 = _t37*_t481;
  const double _t499 = _hc1[115]*_t48 - _t402;
  const double _t500 = -_t21*_t499 + _t399;
  const double _t501 = _hc1[90]*_t156 + _hc1[90]*_t157 + _t34*_t497 - _t41*_t493 - _t498*ta + _t500;
  const double _t502 = -_t21*_t497;
  const double _t503 = -_t410;
  const double _t504 = _hc1[65]*_t48 + _t503;
  const double _t505 = _t37*_t472;
  const double _t506 = _hc1[55]*_t157 + _t414;
  const double _t507 = _hc1[55]*_t156 + _t34*_t504 - _t41*_t487 + _t502 - _t505*ta + _t506;
  const double _t508 = _hc1[35]*_t450 + _hc1[35]*_t455 + _t106*_t162 + _t108*_t469 + _t130*_t80 + _t134*_t156 + _t134*_t157 + _t167*_t382 + _t168*_t80 - _t21*_t501 + _t291*_t355 + _t34*_t507 + _t354 - _t41*_t495 + _t453*_t467 + _t468*ta - _t484*ta;
  const double _t509 = my_piecewise3(_t16, 0, _hc1[0]*_t466 + _hc2[0]*_t508 + _t103*_t170 + _t113*_t50 + _t135*_t49 + _t160*_t448);
  const double _t510 = 0.2e1*_t153 + 0.2e1*_t171;
  const double _t511 = 0.2e1*_t49;
  const double _t512 = _hc2[2]*_t176;
  const double _t513 = _hc2[2]*_t174 + _t462*_t48 + _t464 + _t512;
  const double _t514 = _hc0[1]*_t84;
  const double _t516 = _hc0[1]*_t284;
  const double _t517 = 0.2e1*_t156;
  const double _t518 = _hc0[1]*_t291;
  const double _t519 = _hc2[1]*_t454;
  const double _t520 = _hc2[6]*_t174 + _hc2[6]*_t176 + _t458*_t48 + _t460;
  const double _t521 = _t158*_t296 - _t21*_t520 + _t325;
  const double _t522 = -_hc2[1]*_t514 - _hc2[1]*_t516 + _t154*_t517 + _t154*_t518 + _t173*_t330 + _t291*_t519 + _t34*_t513 + _t451*_t515 + _t521;
  const double _t523 = _hc1[55]*_t176 + _t414;
  const double _t524 = _hc1[55]*_t174 + _t48*_t504 + _t502 + _t523;
  const double _t525 = _hc1[36]*_t174;
  const double _t526 = _hc1[36]*_t176;
  const double _t527 = _t472*_t48 + _t482 + _t525 + _t526;
  const double _t528 = _t37*_t527;
  const double _t529 = _hc1[45]*_t174;
  const double _t530 = _hc1[45]*_t176;
  const double _t531 = _t48*_t487 + _t494 + _t529 + _t530;
  const double _t532 = _hc1[35]*_t454;
  const double _t533 = _hc1[90]*_t174 + _hc1[90]*_t176 + _t48*_t497 + _t500;
  const double _t534 = _t168*_t296 - _t21*_t533 + _t354;
  const double _t535 = -_hc1[35]*_t514 - _hc1[35]*_t516 + _t162*_t517 + _t162*_t518 + _t173*_t355 + _t291*_t532 + _t34*_t524 - _t41*_t531 + _t467*_t515 - _t528*ta + _t534;
  const double _t536 = my_piecewise3(_t16, 0, _hc1[0]*_t522 + _hc2[0]*_t535 + _t160*_t172 + _t170*_t511 + _t177*_t43 + _t178*_t35);
  const double _t537 = 0.2e1*_t60;
  const double _t538 = _hc5[2]*_t182 + _hc5[2]*_t184 + _t431*_t52 + _t432;
  const double _t539 = _hc3[1]*_t84;
  const double _t540 = _hc5[1]*_t183;
  const double _t541 = _hc3[3]*_t26;
  const double _t542 = _hc3[1]*_t291;
  const double _t543 = 0.2e1*_t138;
  const double _t544 = _hc3[1]*_t284;
  const double _t545 = _hc3[2]*_t140;
  const double _t546 = _hc5[6]*_t182 + _hc5[6]*_t184 + _t427*_t52 + _t429;
  const double _t547 = _t142*_t296 - _t21*_t546 + _t280;
  const double _t548 = _hc5[1]*_t539 + _hc5[1]*_t544 - _t138*_t542 + _t181*_t294 + _t27*_t538 - _t291*_t545 + _t426*_t543 + _t540*_t541 + _t547;
  const double _t549 = _hc4[37]*_t55;
  const double _t550 = _hc3[1]*_hc4[56]*_t46 - _hc4[46]*_t146 - _hc4[91]*_t21 - _t549*tb;
  const double _t551 = _t55*_t550;
  const double _t552 = _hc4[46]*_t55;
  const double _t553 = _hc3[1]*_hc4[61]*_t46 - _hc4[51]*_t146 - _hc4[96]*_t21 - _t552*tb;
  const double _t555 = _hc4[36]*_t195;
  const double _t556 = _hc4[45]*_t554 + _hc4[55]*_t182 + _hc4[55]*_t184 - _t146*_t553 + _t443*_t52 + _t444 - _t551*tb + _t555*tb;
  const double _t557 = _t183*_t541;
  const double _t558 = 0.2e1*_t147;
  const double _t559 = _hc3[2]*_t435;
  const double _t560 = _hc4[72]*_t55;
  const double _t561 = _hc4[106]*_t21;
  const double _t562 = _hc3[1]*_hc4[91]*_t46 - _hc4[81]*_t146 - _t560*tb - _t561;
  const double _t563 = _t55*_t562;
  const double _t564 = _hc4[81]*_t55;
  const double _t565 = _hc3[1]*_hc4[96]*_t46 - _hc4[111]*_t21 - _hc4[86]*_t146 - _t564*tb;
  const double _t566 = _hc4[71]*_t195;
  const double _t567 = _hc4[80]*_t554 + _hc4[90]*_t182 + _hc4[90]*_t184 - _t146*_t565 + _t437*_t52 + _t440 - _t563*tb + _t566*tb;
  const double _t568 = _t150*_t296 - _t21*_t567 + _t309;
  const double _t569 = _hc4[35]*_t539 + _hc4[35]*_t544 + _hc4[35]*_t557 - _t147*_t542 + _t148*_t181 + _t27*_t556 - _t291*_t559 + _t426*_t558 + _t568;
  const double _t570 = my_piecewise3(_t17, 0, _hc4[0]*_t548 + _hc5[0]*_t569 + _t144*_t537 + _t152*_t180 + _t185*_t30 + _t197*_t28);
  const double _t571 = 0.3e1*_t50;
  const double _t572 = 0.3e1*_t49;
  const double _t575 = _hc0[1]*_t574;
  const double _t577 = _hc0[3]*_t576;
  const double _t578 = 0.2e1*_t174;
  const double _t579 = 0.2e1*_t176;
  const double _t581 = _hc2[1]*_t575 + _hc2[1]*_t577 + _t154*_t578 + _t173*_t519 + _t457*_t579 + _t48*_t513 + _t519*_t580 + _t521;
  const double _t582 = _hc1[35]*_t575 + _hc1[35]*_t577 + _t162*_t578 + _t173*_t532 + _t469*_t579 + _t48*_t524 + _t532*_t580 + _t534;
  const double _t583 = my_piecewise3(_t16, 0, _hc1[0]*_t581 + _hc2[0]*_t582 + _t177*_t571 + _t178*_t572);
  const double _t584 = 0.3e1*_t60;
  const double _t585 = 0.3e1*_t53;
  const double _t586 = _hc3[1]*_t573;
  const double _t588 = _hc3[3]*_t587;
  const double _t590 = _hc5[1]*_t586 + _hc5[1]*_t588 + _t181*_t545 + _t182*_t543 + _t184*_t543 + _t52*_t538 + _t545*_t589 + _t547;
  const double _t593 = _hc4[1]*_t592;
  const double _t595 = _hc4[2]*_t195;
  const double _t596 = _hc4[71]*_t80;
  const double _t597 = _hc4[36]*_t184;
  const double _t598 = _hc4[36]*_t182;
  const double _t599 = _hc4[3]*_t55;
  const double _t600 = _hc4[72]*_t21;
  const double _t601 = _hc3[1]*_hc4[37]*_t46 - _hc4[17]*_t146 - _t599*tb - _t600;
  const double _t602 = _t55*_t601;
  const double _t603 = _hc4[17]*_t55;
  const double _t604 = _hc4[81]*_t21;
  const double _t605 = _hc3[1]*_hc4[46]*_t46 - _hc4[26]*_t146 - _t603*tb - _t604;
  const double _t606 = -_t146*_t605 + _t193*_t249 - _t21*_t562 + _t52*_t550 + _t595*tb + _t596 + _t597 + _t598 - _t602*tb;
  const double _t607 = _t55*_t606;
  const double _t608 = _hc4[16]*_t195;
  const double _t609 = _hc4[45]*_t184;
  const double _t610 = _hc4[45]*_t182;
  const double _t611 = _t55*_t605;
  const double _t612 = _hc4[26]*_t55;
  const double _t613 = _hc3[1]*_hc4[51]*_t46 - _hc4[31]*_t146 - _hc4[86]*_t21 - _t612*tb;
  const double _t614 = _hc4[25]*_t554 + _hc4[80]*_t80 - _t146*_t613 - _t21*_t565 + _t52*_t553 + _t608*tb + _t609 + _t610 - _t611*tb;
  const double _t615 = _t13*_t191;
  const double _t618 = _t188*_t617;
  const double _t619 = _hc4[35]*_t586 + _hc4[35]*_t588 - _t146*_t614 + _t181*_t559 + _t182*_t558 + _t184*_t558 + _t52*_t556 + _t559*_t589 + _t568 - _t57*_t594 - _t593*tb - _t607*tb + _t615*_t616 + _t618*tb;
  const double _t620 = my_piecewise3(_t17, 0, _hc4[0]*_t590 + _hc5[0]*_t619 + _t185*_t584 + _t197*_t585);
  const double _t621 = _t583 + _t620;
  const double _t626 = _hc1[16]*_t625;
  const double _t630 = _t209*_t629;
  const double _t632 = _hc1[17]*_t64;
  const double _t635 = _hc1[81]*_t634;
  const double _t636 = (0.1e1 / 0.2e1)*_hc0[1]*_hc1[46]*_t11*_t33*_t64 - _hc1[16]*_t631 - _hc1[26]*_t201 - _t632*_t633 - _t635;
  const double _t637 = _t37*_t636;
  const double _t639 = _hc1[86]*_t634;
  const double _t640 = (0.1e1 / 0.2e1)*_hc0[1]*_hc1[51]*_t11*_t33*_t64 - _hc1[25]*_t631 - _hc1[26]*_t638 - _hc1[31]*_t201 - _t639;
  const double _t641 = _hc1[111]*_t634;
  const double _t642 = (0.1e1 / 0.2e1)*_hc0[1]*_hc1[96]*_t11*_t33*_t64 - _hc1[80]*_t631 - _hc1[81]*_t638 - _hc1[86]*_t201 - _t641;
  const double _t643 = _hc1[46]*_t64;
  const double _t644 = _hc1[96]*_t634;
  const double _t645 = _hc1[45]*_t631 + _hc1[51]*_t201 + _t633*_t643 + _t644;
  const double _t646 = (0.1e1 / 0.2e1)*_hc0[1]*_hc1[61]*_t11*_t33*_t64 - _t645;
  const double _t647 = _hc1[25]*_t622 - _t127*_t631 - _t21*_t642 + _t221*_t384 + _t221*_t385 + _t34*_t646 - _t41*_t640 + _t623*_t65 + _t626*_t627 + _t630 - _t637*ta;
  const double _t648 = my_piecewise3(_t16, 0, _hc2[0]*_t647 + _t103*_t211 + _t113*_t200);
  const double _t650 = _hc4[80]*_t649;
  const double _t651 = (0.1e1 / 0.2e1)*_t217;
  const double _t652 = _hc4[111]*_t215;
  const double _t653 = _t214*_t218;
  const double _t654 = _hc4[96]*_t653 - _t652;
  const double _t655 = _hc4[96]*_t215;
  const double _t656 = _hc4[61]*_t653 - _t655;
  const double _t657 = -_t21*_t654 + _t27*_t656 + _t650 + _t651*_t88 + _t651*_t90;
  const double _t658 = my_piecewise3(_t17, 0, _hc5[0]*_t657 + _t213*_t95 + _t219*_t421);
  const double _t659 = -_t644;
  const double _t660 = _t221*_t486 + _t659;
  const double _t661 = _t221*_t476 - _t635;
  const double _t662 = _t37*_t661;
  const double _t663 = _t221*_t489 - _t639;
  const double _t664 = _hc0[1]*_t83;
  const double _t665 = _t208*_t664;
  const double _t666 = _hc1[45]*_t665;
  const double _t667 = _t221*_t492 - _t641;
  const double _t668 = -_t21*_t667 + _t630;
  const double _t669 = -_t167*_t631 + _t2*_t666 + _t221*_t491 + _t34*_t660 - _t41*_t663 - _t662*ta + _t668;
  const double _t670 = my_piecewise3(_t16, 0, _hc2[0]*_t669 + _t160*_t200 + _t211*_t49 + _t222*_t35);
  const double _t673 = _hc4[46]*_t69;
  const double _t674 = (0.1e1 / 0.2e1)*_hc3[1]*_hc4[61]*_t14*_t46*_t69 - _hc4[45]*_t671 - _hc4[51]*_t224 - _t655 - _t672*_t673;
  const double _t675 = _hc3[1]*_t83;
  const double _t676 = _t217*_t675;
  const double _t678 = (0.1e1 / 0.2e1)*_hc3[1]*_hc4[96]*_t14*_t46*_t69 - _hc4[80]*_t671 - _hc4[81]*_t677 - _hc4[86]*_t224 - _t652;
  const double _t679 = -_t21*_t678 + _t650;
  const double _t680 = -_t2*_t676 + _t27*_t674 + _t426*_t651 + _t679;
  const double _t681 = my_piecewise3(_t17, 0, _hc5[0]*_t680 + _t144*_t213 + _t219*_t53 + _t230*_t28);
  const double _t682 = _t221*_t529 + _t221*_t530 + _t48*_t660 + _t668;
  const double _t683 = my_piecewise3(_t16, 0, _hc2[0]*_t682 + _t177*_t200 + _t222*_t511);
  const double _t685 = _hc4[17]*_t69;
  const double _t686 = (0.1e1 / 0.2e1)*_hc3[1]*_hc4[46]*_t14*_t46*_t69 - _hc4[16]*_t671 - _hc4[26]*_t224 - _hc4[81]*_t215 - _t672*_t685;
  const double _t687 = _t55*_t686;
  const double _t688 = (0.1e1 / 0.2e1)*_hc3[1]*_hc4[51]*_t14*_t46*_t69 - _hc4[25]*_t671 - _hc4[26]*_t677 - _hc4[31]*_t224 - _hc4[86]*_t215;
  const double _t692 = _hc4[16]*_t691;
  const double _t695 = _hc4[25]*_t684 - _t146*_t688 - _t191*_t671 + _t52*_t674 + _t609*_t694 + _t610*_t694 + _t679 - _t687*tb + _t689*_t70 + _t692*_t693;
  const double _t696 = my_piecewise3(_t17, 0, _hc5[0]*_t695 + _t180*_t230 + _t185*_t213);
  const double _t698 = _hc1[2]*_t697;
  const double _t701 = _t12*_t362;
  const double _t703 = _t12*_t366;
  const double _t704 = _hc0[1]*_hc1[37]*_t12*_t33 - _hc1[17]*_t702 - _hc1[3]*_t234 - _t121 - _t703;
  const double _t706 = _t12*_t370;
  const double _t707 = _hc0[1]*_hc1[46]*_t12*_t33 - _hc1[17]*_t234 - _hc1[26]*_t702 - _t125 - _t706;
  const double _t708 = _t12*_t373;
  const double _t709 = _hc0[1]*_hc1[91]*_t12*_t33 - _hc1[72]*_t234 - _hc1[81]*_t702 - _t128 - _t708;
  const double _t710 = _t12*_t376;
  const double _t711 = _hc1[37]*_t234 + _hc1[46]*_t702 + _t131 + _t710;
  const double _t712 = _hc0[1]*_hc1[56]*_t12*_t33 - _t711;
  const double _t713 = _t116 + _t12*_t363 + _t12*_t364 - _t124 - _t21*_t709 + _t235*_t700 + _t34*_t712 - _t41*_t707 + _t698*_t699 + _t701 - _t704*_t705;
  const double _t714 = my_piecewise3(_t16, 0, _hc2[0]*_t713 + _t103*_t238 + _t113*_t73);
  const double _t715 = _t15*_t596;
  const double _t716 = _hc4[36]*_t15;
  const double _t717 = _t15*_t561;
  const double _t718 = _hc4[91]*_t241 - _t717;
  const double _t719 = _hc4[91]*_t15;
  const double _t720 = _t21*_t719;
  const double _t721 = _hc4[56]*_t241 - _t720;
  const double _t722 = -_t21*_t718 + _t27*_t721 + _t715 + _t716*_t88 + _t716*_t90;
  const double _t723 = my_piecewise3(_t17, 0, _hc5[0]*_t722 + _t242*_t421 + _t75*_t95);
  const double _t724 = -_t710;
  const double _t725 = _t12*_t471 + _t724;
  const double _t726 = _t12*_t473 - _t703;
  const double _t727 = _t12*_t476 - _t706;
  const double _t728 = _t12*_t480 - _t708;
  const double _t729 = -_t21*_t728 + _t701;
  const double _t730 = _t12*_t478 + _t12*_t479 - _t165 + _t34*_t725 - _t41*_t727 - _t705*_t726 + _t729;
  const double _t731 = my_piecewise3(_t16, 0, _hc2[0]*_t730 + _t160*_t73 + _t238*_t49 + _t244*_t35);
  const double _t733 = _hc3[1]*_hc4[56]*_t15*_t46 - _hc4[37]*_t248 - _hc4[46]*_t732 - _t145 - _t720;
  const double _t734 = _hc3[1]*_hc4[91]*_t15*_t46 - _hc4[72]*_t248 - _hc4[81]*_t732 - _t149 - _t717;
  const double _t735 = -_t21*_t734 + _t715;
  const double _t736 = -_t141*_t716 + _t27*_t733 + _t426*_t716 + _t735;
  const double _t737 = my_piecewise3(_t17, 0, _hc5[0]*_t736 + _t144*_t75 + _t242*_t53 + _t251*_t28);
  const double _t738 = _t12*_t525 + _t12*_t526 + _t48*_t725 + _t729;
  const double _t739 = my_piecewise3(_t16, 0, _hc2[0]*_t738 + _t177*_t73 + _t244*_t511);
  const double _t740 = _hc3[1]*_hc4[37]*_t15*_t46 - _hc4[17]*_t732 - _hc4[3]*_t248 - _t15*_t600 - _t186;
  const double _t742 = _hc3[1]*_hc4[46]*_t15*_t46 - _hc4[17]*_t248 - _hc4[26]*_t732 - _t15*_t604 - _t190;
  const double _t745 = _hc4[2]*_t744;
  const double _t747 = -_t146*_t742 + _t15*_t597 + _t15*_t598 - _t189 + _t196 + _t249*_t743 + _t52*_t733 + _t735 - _t740*_t741 + _t745*_t746;
  const double _t748 = my_piecewise3(_t17, 0, _hc5[0]*_t747 + _t180*_t251 + _t185*_t75);
  const double _t749 = _t11*_t255;
  const double _t750 = (0.1e1 / 0.4e1)*_hc1[25]*_t256*_t36;
  const double _t752 = (0.1e1 / 0.3e1)*_hc1[31];
  const double _t753 = _hc1[26]*_t256;
  const double _t754 = _t697*_t753;
  const double _t759 = -0.1e1 / 0.24e2*_hc1[80]*_t11*_t19*_t253*_t6*_t7 + _hc1[86]*_t757*_t758;
  const double _t760 = (0.1e1 / 0.4e1)*_hc0[1]*_hc1[51]*_t256*_t33*_t36 + (0.1e1 / 0.3e1)*_hc1[15]*_t253*_t39 + (0.5e1 / 0.12e2)*_hc1[16]*_t205*_t253*ta - 0.1e1 / 0.3e1*_hc1[25]*_t751 - _hc1[45]*_t11*_t34*_t756 - _t625*_t752 - _t754*_t755 - _t759;
  const double _t761 = my_piecewise3(_t16, 0, _hc2[0]*_t760 - _t35*_t749 + _t35*_t750);
  const double _t762 = _t14*_t260;
  const double _t763 = (0.1e1 / 0.4e1)*_hc4[25]*_t261*_t54;
  const double _t766 = _hc4[45]*_t27;
  const double _t768 = -0.1e1 / 0.24e2*_hc4[80]*_t14*_t19*_t258*_t6*_t7 + _hc4[86]*_t758*_t767;
  const double _t769 = (0.1e1 / 0.4e1)*_hc3[1]*_hc4[51]*_t26*_t261*_t54 - _t765*_t766 - _t768;
  const double _t770 = my_piecewise3(_t17, 0, _hc5[0]*_t769 - _t28*_t762 + _t28*_t763);
  const double _t772 = (0.1e1 / 0.4e1)*_hc0[1]*_hc1[51]*_t256*_t36*_t47 - _t166*_t771 - _t759;
  const double _t773 = my_piecewise3(_t16, 0, _hc2[0]*_t772 - _t49*_t749 + _t49*_t750);
  const double _t775 = (0.1e1 / 0.3e1)*_hc4[31];
  const double _t776 = _hc4[26]*_t261;
  const double _t777 = _t744*_t776;
  const double _t779 = (0.1e1 / 0.4e1)*_hc3[1]*_hc4[51]*_t261*_t46*_t54 + (0.1e1 / 0.3e1)*_hc4[15]*_t258*_t58 + (0.5e1 / 0.12e2)*_hc4[16]*_t228*_t258*tb - 0.1e1 / 0.3e1*_hc4[25]*_t774 - _hc4[45]*_t52*_t765 - _t691*_t775 - _t768 - _t777*_t778;
  const double _t780 = my_piecewise3(_t17, 0, _hc5[0]*_t779 - _t53*_t762 + _t53*_t763);
  const double _t781 = _t263*_t265;
  const double _t787 = _hc1[81]*_t263;
  const double _t789 = _t787*_t788;
  const double _t790 = (0.1e1 / 0.2e1)*_hc0[1]*_hc1[46]*_t263*_t33*_t64 - _hc1[26]*_t782 - _t203*_t783 - _t632*_t786 - _t789;
  const double _t791 = my_piecewise3(_t16, 0, _hc2[0]*_t790 + _t35*_t781);
  const double _t792 = _t267*_t269;
  const double _t793 = _hc4[81]*_t267;
  const double _t795 = _t793*_t794;
  const double _t796 = _t267*_t673;
  const double _t797 = _t218*_t796 - _t795;
  const double _t798 = my_piecewise3(_t17, 0, _hc5[0]*_t797 + _t28*_t792);
  const double _t801 = _t476*_t800 - _t789;
  const double _t802 = my_piecewise3(_t16, 0, _hc2[0]*_t801 + _t49*_t781);
  const double _t808 = (0.1e1 / 0.2e1)*_hc3[1]*_hc4[46]*_t267*_t46*_t69 - _hc4[26]*_t803 - _t226*_t804 - _t685*_t807 - _t795;
  const double _t809 = my_piecewise3(_t17, 0, _hc5[0]*_t808 + _t53*_t792);
  const double _t812 = _hc1[3]*_t811;
  const double _t813 = _hc1[17]*_t10;
  const double _t815 = _t118*_t366;
  const double _t816 = _hc0[1]*_hc1[37]*_t118*_t33 - _hc1[2]*_t810 - _t233*_t812 - _t813*_t814 - _t815;
  const double _t817 = my_piecewise3(_t16, 0, _hc2[0]*_t816 + _t271*_t35);
  const double _t818 = _t192*_t600;
  const double _t819 = _t192*_t27;
  const double _t820 = _hc4[37]*_t819 - _t818;
  const double _t821 = my_piecewise3(_t17, 0, _hc5[0]*_t820 + _t273*_t28);
  const double _t822 = _t118*_t473 - _t815;
  const double _t823 = my_piecewise3(_t16, 0, _hc2[0]*_t822 + _t271*_t49);
  const double _t826 = _hc4[3]*_t825;
  const double _t827 = _hc4[17]*_t13;
  const double _t829 = _hc3[1]*_hc4[37]*_t192*_t46 - _hc4[2]*_t824 - _t247*_t826 - _t818 - _t827*_t828;
  const double _t830 = my_piecewise3(_t17, 0, _hc5[0]*_t829 + _t273*_t53);
  const double _t832 = _hc1[15]*_t831;
  const double _t833 = (0.3e1 / 0.8e1)*_t832;
  const double _t835 = (0.3e1 / 0.8e1)*_hc1[25]*_t834;
  const double _t836 = _hc1[31]*_hc2[0];
  const double _t839 = my_piecewise3(_t16, 0, -_hc2[0]*_t36*_t835 + _t63*_t833 + _t836*_t838);
  const double _t841 = _hc4[15]*_t840;
  const double _t842 = (0.3e1 / 0.8e1)*_t841;
  const double _t844 = (0.3e1 / 0.8e1)*_hc4[25]*_t843;
  const double _t845 = _hc4[31]*_hc5[0];
  const double _t848 = my_piecewise3(_t17, 0, -_hc5[0]*_t54*_t844 + _t68*_t842 + _t845*_t847);
  const double _t849 = _hc1[16]*_t253;
  const double _t850 = (0.1e1 / 0.4e1)*_t849;
  const double _t851 = my_piecewise3(_t16, 0, (0.1e1 / 0.4e1)*_hc1[26]*_hc2[0]*_t232*_t256 - _t264*_t850);
  const double _t852 = _hc4[16]*_t258;
  const double _t853 = (0.1e1 / 0.4e1)*_t852;
  const double _t854 = my_piecewise3(_t17, 0, (0.1e1 / 0.4e1)*_hc4[26]*_hc5[0]*_t246*_t261 - _t268*_t853);
  const double _t855 = _hc2[0]*_t350;
  const double _t856 = (0.1e1 / 0.2e1)*_t632;
  const double _t857 = my_piecewise3(_t16, 0, _t855*_t856);
  const double _t858 = _hc5[0]*_t591;
  const double _t859 = (0.1e1 / 0.2e1)*_t685;
  const double _t860 = my_piecewise3(_t17, 0, _t858*_t859);
  const double _t861 = _hc1[3]*_t624;
  const double _t862 = my_piecewise3(_t16, 0, _hc2[0]*_t861);
  const double _t863 = _hc4[3]*_t690;
  const double _t864 = my_piecewise3(_t17, 0, _hc5[0]*_t863);
  const double d3F_dna3 = 0.3e1*_t102 + 0.3e1*_t136 + _t3*_t420;
  const double d3F_dna2_dnb = _t137 + _t3*(_t447 + _t509) + _t510;
  const double d3F_dna_dnb2 = _t199 + _t3*(_t536 + _t570) + _t510;
  const double d3F_dnb3 = 0.3e1*_t179 + 0.3e1*_t198 + _t3*_t621;
  const double d3F_dna2_dgaa = 0.2e1*_t212 + _t3*_t648;
  const double d3F_dna2_dgbb = 0.2e1*_t220 + _t3*_t658;
  const double d3F_dna_dnb_dgaa = _t212 + _t223 + _t3*_t670;
  const double d3F_dna_dnb_dgbb = _t220 + _t231 + _t3*_t681;
  const double d3F_dnb2_dgaa = 0.2e1*_t223 + _t3*_t683;
  const double d3F_dnb2_dgbb = 0.2e1*_t231 + _t3*_t696;
  const double d3F_dna2_dta = 0.2e1*_t239 + _t3*_t714;
  const double d3F_dna2_dtb = 0.2e1*_t243 + _t3*_t723;
  const double d3F_dna_dnb_dta = _t239 + _t245 + _t3*_t731;
  const double d3F_dna_dnb_dtb = _t243 + _t252 + _t3*_t737;
  const double d3F_dnb2_dta = 0.2e1*_t245 + _t3*_t739;
  const double d3F_dnb2_dtb = 0.2e1*_t252 + _t3*_t748;
  const double d3F_dna_dgaa2 = _t257 + _t3*_t761;
  const double d3F_dna_dgbb2 = _t262 + _t3*_t770;
  const double d3F_dnb_dgaa2 = _t257 + _t3*_t773;
  const double d3F_dnb_dgbb2 = _t262 + _t3*_t780;
  const double d3F_dna_dgaa_dta = _t266 + _t3*_t791;
  const double d3F_dna_dgbb_dtb = _t270 + _t3*_t798;
  const double d3F_dnb_dgaa_dta = _t266 + _t3*_t802;
  const double d3F_dnb_dgbb_dtb = _t270 + _t3*_t809;
  const double d3F_dna_dta2 = _t272 + _t3*_t817;
  const double d3F_dna_dtb2 = _t274 + _t3*_t821;
  const double d3F_dnb_dta2 = _t272 + _t3*_t823;
  const double d3F_dnb_dtb2 = _t274 + _t3*_t830;
  const double d3F_dgaa3 = _t3*_t839;
  const double d3F_dgbb3 = _t3*_t848;
  const double d3F_dgaa2_dta = _t3*_t851;
  const double d3F_dgbb2_dtb = _t3*_t854;
  const double d3F_dgaa_dta2 = _t3*_t857;
  const double d3F_dgbb_dtb2 = _t3*_t860;
  const double d3F_dta3 = _t3*_t862;
  const double d3F_dtb3 = _t3*_t864;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
#endif
#if _KMAX >= 4
  const double _t865 = (0.140e3 / 0.81e2)/(_t3 * _t3 * _t3 * _t3 * POW_1_3(_t3));
  const double _t866 = _t8*_t865;
  const double _t868 = 0.24e2*_t282;
  const double _t869 = 0.24e2*_t2/pow(_t3, 0.5e1);
  const double _t870 = -_t868 + _t869;
  const double _t874 = 0.12e2*_t83;
  const double _t875 = 0.12e2*_t282;
  const double _t876 = _t2*_t875;
  const double _t877 = -_t874 + _t876;
  const double _t878 = 0.2e1*_t285;
  const double _t880 = 0.6e1*_t24;
  const double _t881 = _t2*_t281;
  const double _t882 = _t880 - _t881;
  const double _t884 = (0.14e2 / 0.9e1)*_t277;
  const double _t885 = _t8*_t884;
  const double _t888 = (0.2e1 / 0.3e1)*_t628;
  const double _t932 = -_t877;
  const double _t933 = 0.2e1*_t326;
  const double _t936 = 0.6e1*na - 0.6e1*nb;
  const double _t937 = _t83*_t936 - _t880;
  const double _t939 = 0.4e1*na - 0.4e1*nb;
  const double _t940 = -_t289 + _t83*_t939;
  const double _t941 = 0.2e1*na - 0.2e1*nb;
  const double _t942 = -_t82 + _t83*_t941;
  const double _t971 = _t36*ta;
  const double _t975 = _t351*ta;
  const double _t983 = _t356*ta;
  const double _t984 = _t10*_t359;
  const double _t985 = _t115*ta;
  const double _t1020 = _t10*_t353;
  const double _t1065 = _t869 - _t875;
  const double _t1075 = -0.4e1*_t83 + _t876;
  const double _t1079 = (0.28e2 / 0.27e2)*_t277;
  const double _t1080 = _t1079*_t8;
  const double _t1084 = 0.8e1*_t2*_t83;
  const double _t1118 = -_t1075;
  const double _t1121 = _t328*_t452;
  const double _t1126 = _t33*_t47;
  const double _t1129 = _t292*_t85;
  const double _t1224 = 0.2e1*_t422;
  const double _t1226 = 0.8e1*(_t2 * _t2)/pow(_t3, 0.6e1);
  const double _t1236 = _t195*tb;
  const double _t1261 = _t82 + _t83*_t941;
  const double _t1266 = _t175*_t942;
  const double _t1267 = _t107*_t175;
  const double _t1268 = 0.2e1*_t449;
  const double _t1308 = _t333*_t576;
  const double _t1309 = 0.18e2*_t283;
  const double _t1312 = 0.3e1*_t173;
  const double _t1315 = _t173*_t881;
  const double _t1318 = _t2*_t874;
  const double _t1338 = 0.3e1*_t181;
  const double _t1346 = _t592*tb;
  const double _t1347 = _t13*_t594;
  const double _t1359 = _t13*_t616;
  const double _t1360 = _t617*tb;
  const double _t1378 = _t868 + _t869;
  const double _t1386 = _t874 + _t876;
  const double _t1387 = -_t1386;
  const double _t1388 = _t173*_t580;
  const double _t1389 = _t289 + _t83*_t939;
  const double _t1390 = _t83*_t936 + _t880;
  const double _t1391 = 0.2e1*_t574;
  const double _t1392 = 0.3e1*_t580;
  const double _t1398 = -_t880 - _t881;
  const double _t1399 = 0.2e1*_t573;
  const double _t1428 = (0.7e1 / 0.27e2)*_t277*_t8;
  const double _t1431 = _t625*_t627;
  const double _t1432 = _t208*_t629;
  const double _t1441 = _t623*_t64;
  const double _t1492 = 0.3e1*_t283;
  const double _t1497 = _t689*_t69;
  const double _t1498 = _t691*_t693;
  const double _t1508 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t1511 = _t697*_t699;
  const double _t1520 = _t10*_t700;
  const double _t1566 = _t13*_t743;
  const double _t1567 = _t744*_t746;
  const double _t1573 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1575 = (0.1e1 / 0.3e1)*_t751;
  const double _t1576 = (0.1e1 / 0.3e1)*_t625;
  const double _t1577 = _t256*_t755;
  const double _t1578 = _t1577*_t697;
  const double _t1579 = _t757*_t758;
  const double _t1583 = (0.4e1 / 0.3e1)*_t39*_t64;
  const double _t1587 = _t11*_t253;
  const double _t1588 = (0.1e1 / 0.18e2)*_t628;
  const double _t1591 = _t758*_t767;
  const double _t1595 = _t14*_t258;
  const double _t1601 = (0.1e1 / 0.3e1)*_t774;
  const double _t1602 = (0.1e1 / 0.3e1)*_t691;
  const double _t1603 = _t261*_t778;
  const double _t1604 = _t1603*_t744;
  const double _t1609 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1611 = _t64*_t783;
  const double _t1612 = _t64*_t786;
  const double _t1613 = _t263*_t788;
  const double _t1620 = _t267*_t794;
  const double _t1622 = (0.1e1 / 0.2e1)*_t69;
  const double _t1623 = _t1622*_t267;
  const double _t1628 = _t69*_t804;
  const double _t1629 = _t69*_t807;
  const double _t1632 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1633 = pow(na, -0.7e1);
  const double _t1635 = (0.10e2 / 0.3e1)*_t36;
  const double _t1636 = _t233*_t811;
  const double _t1637 = _t10*_t814;
  const double _t1648 = _t247*_t825;
  const double _t1649 = _t13*_t828;
  const double _t1652 = pow(nb, -0.7e1);
  const double _t1656 = _t205*_t831;
  const double _t1658 = (0.1e1 / 0.16e2)*_t20;
  const double _t1660 = (0.1e1 / 0.48e2)*_t20;
  const double _t1662 = (0.3e1 / 0.8e1)*_t834;
  const double _t1663 = _t1662*_t36;
  const double _t1669 = (0.3e1 / 0.8e1)*_t840;
  const double _t1670 = (0.3e1 / 0.8e1)*_t843;
  const double _t1671 = _t1670*_t54;
  const double _t1672 = (0.3e1 / 0.8e1)*_t831;
  const double _t1673 = _t228*_t840;
  const double _t1678 = _t263*_t756;
  const double _t1682 = _t267*_t764;
  const double _t867 = _hc5[5]*_t866;
  const double _t871 = -_hc3[1]*_t870;
  const double _t872 = _hc3[4]*(_t26 * _t26 * _t26 * _t26);
  const double _t873 = _hc3[2]*(_t87 * _t87);
  const double _t879 = _hc5[1]*_t293;
  const double _t883 = _hc5[1]*_t425;
  const double _t886 = 0.3e1*_t94;
  const double _t887 = _t139*_t886;
  const double _t889 = 0.3e1*_t307;
  const double _t890 = -_hc5[9]*_t279;
  const double _t891 = _hc5[6]*_t139;
  const double _t892 = 0.2e1*_t302;
  const double _t893 = _hc5[12]*_t80;
  const double _t894 = -_hc5[14]*_t21;
  const double _t895 = -_hc5[13]*_t21;
  const double _t896 = _hc5[11]*_t27 + _t895;
  const double _t897 = _hc5[10]*_t80;
  const double _t898 = -_hc5[11]*_t21;
  const double _t899 = _hc5[8]*_t27 + _t898;
  const double _t900 = _hc5[7]*_t88 + _hc5[7]*_t90 - _t21*_t896 + _t27*_t899 + _t897;
  const double _t901 = -_hc5[6]*_t279;
  const double _t902 = _hc5[2]*_t139;
  const double _t903 = 0.2e1*_t306;
  const double _t904 = _hc5[7]*_t80;
  const double _t905 = -_hc5[8]*_t21;
  const double _t906 = _hc4[70]*_t866;
  const double _t907 = _hc4[35]*_t293;
  const double _t908 = _hc4[35]*_t425;
  const double _t909 = 0.3e1*_t100;
  const double _t910 = _t139*_t909;
  const double _t911 = 0.3e1*_t320;
  const double _t912 = -_hc4[105]*_t279;
  const double _t913 = _hc4[90]*_t139;
  const double _t914 = 0.2e1*_t315;
  const double _t915 = _hc4[120]*_t80;
  const double _t916 = _hc4[125]*_t21;
  const double _t917 = _hc4[124]*_t21;
  const double _t918 = _hc4[119]*_t27 - _t917;
  const double _t919 = _hc4[115]*_t80;
  const double _t920 = _hc4[119]*_t21;
  const double _t921 = _hc4[104]*_t27 - _t920;
  const double _t922 = _hc4[100]*_t88 + _hc4[100]*_t90 - _t21*_t918 + _t27*_t921 + _t919;
  const double _t923 = -_hc4[90]*_t279;
  const double _t924 = _hc4[55]*_t139;
  const double _t925 = 0.2e1*_t319;
  const double _t926 = _hc4[100]*_t80;
  const double _t927 = _hc4[104]*_t21;
  const double _t928 = _t104*_t865;
  const double _t929 = _hc0[1]*_t870;
  const double _t930 = _hc0[4]*(_t33 * _t33 * _t33 * _t33);
  const double _t931 = _hc0[2]*(_t86 * _t86);
  const double _t934 = _hc0[2]*_t86;
  const double _t935 = _t292*_t934;
  const double _t938 = _t107*_t451;
  const double _t943 = 0.3e1*_t329;
  const double _t944 = 0.3e1*_t327;
  const double _t945 = 0.3e1*_t155;
  const double _t946 = _t112*_t945;
  const double _t947 = _hc0[1]*_t942;
  const double _t948 = _hc2[3]*_t334 + _t344;
  const double _t949 = -0.1e1 / 0.36e2*_hc2[10]*_t19*_t6*_t7;
  const double _t950 = _hc2[7]*_t334;
  const double _t951 = 0.3e1*_t108;
  const double _t952 = 0.3e1*_t106;
  const double _t953 = -_hc2[9]*_t279;
  const double _t954 = _hc2[6]*_t155;
  const double _t955 = _hc2[12]*_t80;
  const double _t956 = -_hc2[14]*_t21;
  const double _t957 = -_hc2[13]*_t21;
  const double _t958 = _hc2[11]*_t34 + _t957;
  const double _t959 = _hc2[10]*_t80;
  const double _t960 = -_hc2[11]*_t21;
  const double _t961 = _hc2[8]*_t34 + _t960;
  const double _t962 = _hc2[7]*_t106 + _hc2[7]*_t108 - _t21*_t958 + _t34*_t961 + _t959;
  const double _t963 = -_hc2[6]*_t279;
  const double _t964 = _hc2[2]*_t155;
  const double _t965 = _hc2[7]*_t80;
  const double _t966 = -_hc2[8]*_t21;
  const double _t967 = _hc1[70]*_t866;
  const double _t968 = _t107*_t467;
  const double _t969 = _t134*_t945;
  const double _t970 = _hc0[1]*_hc1[65]*_t333 - _t411;
  const double _t972 = (0.20e2 / 0.9e1)*_hc1[46];
  const double _t973 = (0.2e1 / 0.9e1)*_hc1[96];
  const double _t974 = _hc0[1]*_hc1[56]*_t333 - _t377;
  const double _t976 = _hc1[71]*_t279;
  const double _t977 = -_t976;
  const double _t978 = _hc1[36]*_t327;
  const double _t979 = _hc1[36]*_t329;
  const double _t980 = _hc1[36]*_t155;
  const double _t981 = _t86*_t980;
  const double _t982 = _t292*_t980;
  const double _t986 = _hc1[72]*_t80;
  const double _t987 = _hc1[37]*_t106;
  const double _t988 = _hc1[37]*_t108;
  const double _t989 = _hc1[73]*_t21;
  const double _t990 = _hc1[82]*_t21;
  const double _t991 = _hc0[1]*_hc1[47]*_t33 - _hc1[18]*_t705 - _hc1[27]*_t41 - _t990;
  const double _t992 = _hc1[107]*_t21;
  const double _t993 = _hc0[1]*_hc1[92]*_t33 - _hc1[73]*_t705 - _hc1[82]*_t41 - _t992;
  const double _t994 = _hc1[92]*_t21;
  const double _t995 = _hc0[1]*_hc1[57]*_t33 - _hc1[38]*_t705 - _hc1[47]*_t41 - _t994;
  const double _t996 = _hc1[81]*_t80;
  const double _t997 = _hc1[46]*_t106;
  const double _t998 = _hc1[46]*_t108;
  const double _t999 = _hc1[87]*_t21;
  const double _t1000 = _hc0[1]*_hc1[52]*_t33 - _hc1[27]*_t705 - _hc1[32]*_t41 - _t999;
  const double _t1001 = _hc1[112]*_t21;
  const double _t1002 = _hc0[1]*_hc1[97]*_t33 - _hc1[82]*_t705 - _hc1[87]*_t41 - _t1001;
  const double _t1003 = _hc1[97]*_t21;
  const double _t1004 = _hc0[1]*_hc1[62]*_t33 - _hc1[47]*_t705 - _hc1[52]*_t41 - _t1003;
  const double _t1005 = _hc1[17]*_t985 + _hc1[26]*_t382 - _t1000*_t41 - _t1002*_t21 + _t1004*_t34 - _t705*_t991 + _t996 + _t997 + _t998;
  const double _t1006 = _hc1[106]*_t80;
  const double _t1007 = _hc1[91]*_t106;
  const double _t1008 = _hc1[91]*_t108;
  const double _t1009 = _hc1[121]*_t21;
  const double _t1010 = _hc0[1]*_hc1[116]*_t33 - _hc1[107]*_t705 - _hc1[112]*_t41 - _t1009;
  const double _t1011 = _hc1[116]*_t21;
  const double _t1012 = _hc0[1]*_hc1[101]*_t33 - _hc1[92]*_t705 - _hc1[97]*_t41 - _t1011;
  const double _t1013 = _hc1[72]*_t985 + _hc1[81]*_t382 - _t1002*_t41 + _t1006 + _t1007 + _t1008 - _t1010*_t21 + _t1012*_t34 - _t705*_t993;
  const double _t1014 = _hc1[91]*_t80;
  const double _t1015 = _hc1[56]*_t106;
  const double _t1016 = _hc1[56]*_t108;
  const double _t1017 = _hc1[101]*_t21;
  const double _t1018 = _hc0[1]*_hc1[66]*_t33 - _hc1[57]*_t705 - _hc1[62]*_t41 - _t1017;
  const double _t1019 = _hc1[37]*_t985 + _hc1[46]*_t382 - _t1004*_t41 - _t1012*_t21 + _t1014 + _t1015 + _t1016 + _t1018*_t34 - _t705*_t995;
  const double _t1021 = -_hc1[80]*_t279;
  const double _t1022 = _hc1[45]*_t327;
  const double _t1023 = _hc1[45]*_t329;
  const double _t1024 = _hc1[45]*_t155;
  const double _t1025 = _t1024*_t86;
  const double _t1026 = _t1024*_t292;
  const double _t1027 = _hc1[86]*_t80;
  const double _t1028 = _hc1[51]*_t106;
  const double _t1029 = _hc1[51]*_t108;
  const double _t1030 = _hc1[89]*_t21;
  const double _t1031 = _hc1[114]*_t21;
  const double _t1032 = _hc0[1]*_hc1[99]*_t33 - _hc1[87]*_t705 - _hc1[89]*_t41 - _t1031;
  const double _t1033 = _hc1[99]*_t21;
  const double _t1034 = _hc0[1]*_hc1[64]*_t33 - _hc1[52]*_t705 - _hc1[54]*_t41 - _t1033;
  const double _t1035 = _hc1[111]*_t80;
  const double _t1036 = _hc1[96]*_t106;
  const double _t1037 = _hc1[96]*_t108;
  const double _t1038 = _hc1[123]*_t21;
  const double _t1039 = _hc0[1]*_hc1[118]*_t33 - _hc1[112]*_t705 - _hc1[114]*_t41 - _t1038;
  const double _t1040 = _hc1[118]*_t21;
  const double _t1041 = _hc0[1]*_hc1[103]*_t33 - _hc1[97]*_t705 - _hc1[99]*_t41 - _t1040;
  const double _t1042 = _hc1[81]*_t985 + _hc1[86]*_t382 - _t1002*_t705 - _t1032*_t41 + _t1035 + _t1036 + _t1037 - _t1039*_t21 + _t1041*_t34;
  const double _t1043 = _t628*_t973;
  const double _t1044 = _hc1[61]*_t106;
  const double _t1045 = _hc1[61]*_t108;
  const double _t1046 = _hc1[103]*_t21;
  const double _t1047 = _hc0[1]*_hc1[68]*_t33 - _hc1[62]*_t705 - _hc1[64]*_t41 - _t1046;
  const double _t1048 = _hc1[46]*_t985 + _hc1[51]*_t382 - _t1004*_t705 - _t1034*_t41 - _t1041*_t21 + _t1043 + _t1044 + _t1045 + _t1047*_t34;
  const double _t1049 = -_hc1[105]*_t279;
  const double _t1050 = _hc1[90]*_t155;
  const double _t1051 = _hc1[120]*_t80;
  const double _t1052 = _hc1[125]*_t21;
  const double _t1053 = _hc1[124]*_t21;
  const double _t1054 = _hc0[1]*_hc1[119]*_t33 - _hc1[116]*_t705 - _hc1[118]*_t41 - _t1053;
  const double _t1055 = _hc1[115]*_t80;
  const double _t1056 = _hc1[119]*_t21;
  const double _t1057 = _hc0[1]*_hc1[104]*_t33 - _hc1[101]*_t705 - _hc1[103]*_t41 - _t1056;
  const double _t1058 = _hc1[100]*_t106 + _hc1[100]*_t108 + _hc1[91]*_t985 + _hc1[96]*_t382 - _t1012*_t705 - _t1041*_t41 - _t1054*_t21 + _t1055 + _t1057*_t34;
  const double _t1059 = -_hc1[90]*_t279;
  const double _t1060 = _hc1[55]*_t155;
  const double _t1061 = _hc1[100]*_t80;
  const double _t1062 = _hc1[104]*_t21;
  const double _t1063 = 0.3e1*_t144;
  const double _t1064 = 0.3e1*_t152;
  const double _t1066 = -_hc3[1]*_t1065;
  const double _t1067 = _hc5[2]*_t46;
  const double _t1068 = _hc5[8]*_t52 + _t898;
  const double _t1069 = _hc5[11]*_t52 + _t895;
  const double _t1070 = -_t1069*_t21 + _t897;
  const double _t1071 = -_hc5[7]*_t141 + _hc5[7]*_t426 + _t1068*_t27 + _t1070;
  const double _t1072 = _hc5[4]*_t52 + _t905;
  const double _t1073 = -_t1068*_t21 + _t904;
  const double _t1074 = 0.2e1*_t433;
  const double _t1076 = _t138*_t139;
  const double _t1077 = _hc3[4]*_t287;
  const double _t1078 = _t297*_t46;
  const double _t1081 = _hc5[6]*_t46;
  const double _t1082 = -_t21*(_hc5[13]*_t52 + _t894) + _t893;
  const double _t1083 = _t140*_t541;
  const double _t1085 = _t1084*_t139;
  const double _t1086 = _t424*_t85;
  const double _t1087 = _hc3[2]*_t85;
  const double _t1088 = _t296*_t430 + _t867;
  const double _t1089 = _t435*_t541;
  const double _t1090 = _t310*_t46;
  const double _t1091 = _t139*_t147;
  const double _t1092 = _t296*_t441;
  const double _t1093 = 0.2e1*_t445;
  const double _t1094 = _hc4[90]*_t46;
  const double _t1095 = _hc3[1]*_hc4[119]*_t46 - _hc4[116]*_t741 - _hc4[118]*_t146 - _t917;
  const double _t1096 = -_t21*(_hc3[1]*_hc4[124]*_t46 - _hc4[121]*_t741 - _hc4[123]*_t146 - _t916) + _t915;
  const double _t1097 = _hc3[1]*_hc4[104]*_t46 - _hc4[101]*_t741 - _hc4[103]*_t146 - _t920;
  const double _t1098 = -_t1095*_t21 + _t919;
  const double _t1099 = -_hc4[100]*_t141 + _hc4[100]*_t426 + _t1097*_t27 + _t1098;
  const double _t1100 = _hc4[55]*_t46;
  const double _t1101 = _hc3[1]*_hc4[69]*_t46 - _hc4[66]*_t741 - _hc4[68]*_t146 - _t927;
  const double _t1102 = -_t1097*_t21 + _t926;
  const double _t1103 = 0.3e1*_t170;
  const double _t1104 = 0.3e1*_t160;
  const double _t1105 = _hc0[1]*_t1065;
  const double _t1106 = _hc0[3]*_t453;
  const double _t1107 = _hc2[3]*_t456 + _t344;
  const double _t1108 = _hc2[8]*_t48 + _t960;
  const double _t1109 = _hc2[11]*_t48 + _t957;
  const double _t1110 = -_t1109*_t21 + _t959;
  const double _t1111 = _hc2[7]*_t156 + _hc2[7]*_t157 + _t1108*_t34 + _t1110;
  const double _t1112 = _hc2[4]*_t48 + _t966;
  const double _t1113 = -_t1108*_t21 + _t965;
  const double _t1114 = 0.2e1*_t450;
  const double _t1115 = _hc0[2]*_t333*_t452;
  const double _t1116 = _hc2[7]*_t456;
  const double _t1117 = _t20*(-0.1e1 / 0.6e1*_t1116 - _t949) + _t346;
  const double _t1119 = _t154*_t155;
  const double _t1120 = _hc0[4]*_hc2[1];
  const double _t1122 = 0.2e1*_t455;
  const double _t1123 = 0.2e1*_t1106;
  const double _t1124 = _t1116 + _t341;
  const double _t1125 = -_t21*(_hc2[13]*_t48 + _t956) + _t955;
  const double _t1127 = _t1126*_t451;
  const double _t1128 = _hc0[2]*_hc2[1];
  const double _t1130 = _t85*_t934;
  const double _t1131 = _t1084*_t155;
  const double _t1132 = _t296*_t461 + _t928;
  const double _t1133 = _hc1[65]*_t456 + _t503;
  const double _t1134 = _hc1[66]*_t48;
  const double _t1135 = -_t1017 + _t1134;
  const double _t1136 = _hc1[57]*_t48;
  const double _t1137 = _t1136 - _t994;
  const double _t1138 = _hc1[62]*_t48;
  const double _t1139 = -_t1003 + _t1138;
  const double _t1140 = _hc1[56]*_t156;
  const double _t1141 = _hc1[56]*_t157;
  const double _t1142 = _hc1[101]*_t48;
  const double _t1143 = -_t1011 + _t1142;
  const double _t1144 = _t1014 - _t1143*_t21;
  const double _t1145 = _t1135*_t34 - _t1137*_t705 - _t1139*_t41 + _t1140 + _t1141 + _t1144;
  const double _t1146 = _hc1[68]*_t48;
  const double _t1147 = -_t1046 + _t1146;
  const double _t1148 = _hc1[64]*_t48;
  const double _t1149 = -_t1033 + _t1148;
  const double _t1150 = _hc1[61]*_t156;
  const double _t1151 = _hc1[103]*_t48;
  const double _t1152 = -_t1040 + _t1151;
  const double _t1153 = _t1043 - _t1152*_t21;
  const double _t1154 = _hc1[61]*_t157 - _t1139*_t705 + _t1147*_t34 - _t1149*_t41 + _t1150 + _t1153;
  const double _t1155 = _hc1[104]*_t48 - _t1056;
  const double _t1156 = _hc1[119]*_t48 - _t1053;
  const double _t1157 = _t1055 - _t1156*_t21;
  const double _t1158 = _hc1[100]*_t156 + _hc1[100]*_t157 - _t1143*_t705 - _t1152*_t41 + _t1155*_t34 + _t1157;
  const double _t1159 = _hc1[69]*_t48 - _t1062;
  const double _t1160 = _t1061 - _t1155*_t21;
  const double _t1161 = _hc1[100]*_t456;
  const double _t1162 = _t20*((0.1e1 / 0.36e2)*_hc1[115]*_t19*_t6*_t7 - 0.1e1 / 0.6e1*_t1161);
  const double _t1163 = _hc1[61]*_t456;
  const double _t1164 = _hc1[56]*_t456;
  const double _t1165 = _t1164 + _t470;
  const double _t1166 = _hc1[36]*_t450;
  const double _t1167 = _t291*_t980;
  const double _t1168 = _hc1[36]*_t1106;
  const double _t1169 = _hc1[36]*_t455;
  const double _t1170 = _hc1[38]*_t48;
  const double _t1171 = _hc1[47]*_t48;
  const double _t1172 = _t1171 - _t990;
  const double _t1173 = _hc1[37]*_t156;
  const double _t1174 = _hc1[37]*_t157;
  const double _t1175 = _hc1[92]*_t48;
  const double _t1176 = _t1175 - _t992;
  const double _t1177 = -_t1176*_t21 + _t986;
  const double _t1178 = _hc1[52]*_t48;
  const double _t1179 = _t1178 - _t999;
  const double _t1180 = _hc1[46]*_t156;
  const double _t1181 = _hc1[46]*_t157;
  const double _t1182 = _hc1[97]*_t48;
  const double _t1183 = -_t1001 + _t1182;
  const double _t1184 = -_t1183*_t21 + _t996;
  const double _t1185 = _t1139*_t34 - _t1172*_t705 - _t1179*_t41 + _t1180 + _t1181 + _t1184;
  const double _t1186 = _hc1[91]*_t156;
  const double _t1187 = _hc1[91]*_t157;
  const double _t1188 = _hc1[116]*_t48;
  const double _t1189 = -_t1009 + _t1188;
  const double _t1190 = _t1006 - _t1189*_t21;
  const double _t1191 = _t1143*_t34 - _t1176*_t705 - _t1183*_t41 + _t1186 + _t1187 + _t1190;
  const double _t1192 = _hc1[45]*_t450;
  const double _t1193 = _hc1[45]*_t1106;
  const double _t1194 = _hc1[45]*_t455;
  const double _t1195 = _t1163 + _t485;
  const double _t1196 = _hc1[54]*_t48;
  const double _t1197 = _hc1[51]*_t156;
  const double _t1198 = _hc1[99]*_t48;
  const double _t1199 = -_t1031 + _t1198;
  const double _t1200 = _t1027 - _t1199*_t21;
  const double _t1201 = _hc1[96]*_t156;
  const double _t1202 = _hc1[118]*_t48;
  const double _t1203 = -_t1038 + _t1202;
  const double _t1204 = _t1035 - _t1203*_t21;
  const double _t1205 = _hc1[96]*_t157 + _t1152*_t34 - _t1183*_t705 - _t1199*_t41 + _t1201 + _t1204;
  const double _t1206 = _t155*_t162;
  const double _t1207 = _hc0[4]*_hc1[35];
  const double _t1208 = _t1161 + _t496;
  const double _t1209 = _t1051 - _t21*(_hc1[124]*_t48 - _t1052);
  const double _t1210 = _t1126*_t467;
  const double _t1211 = _hc0[2]*_hc1[35];
  const double _t1212 = _t296*_t501 + _t967;
  const double _t1213 = _hc3[1]*_t869;
  const double _t1214 = -_hc5[1]*_t1213;
  const double _t1215 = _hc5[3]*_t182 + _hc5[3]*_t184 + _t1072*_t52 + _t1073;
  const double _t1216 = 0.2e1*_t431;
  const double _t1217 = _hc3[2]*_t1067;
  const double _t1218 = _hc5[7]*_t182 + _hc5[7]*_t184 + _t1068*_t52 + _t1070;
  const double _t1219 = -_t1218*_t21 + _t296*_t427 + _t901;
  const double _t1220 = _t181*_t424;
  const double _t1221 = _t139*_t181;
  const double _t1222 = _hc3[3]*_t87;
  const double _t1223 = _hc3[4]*_t89;
  const double _t1225 = _t46*_t543;
  const double _t1227 = _hc3[2]*_t1226;
  const double _t1228 = 0.2e1*_t427;
  const double _t1229 = _hc3[2]*_t1081;
  const double _t1230 = -_t21*(_hc5[10]*_t182 + _hc5[10]*_t184 + _t1069*_t52 + _t1082) + _t296*_t428 + _t890;
  const double _t1231 = _hc3[2]*_t46;
  const double _t1232 = _t1231*_t291;
  const double _t1233 = _hc4[101]*_t21;
  const double _t1234 = _hc3[1]*_hc4[66]*_t46 - _hc4[57]*_t741 - _hc4[62]*_t146 - _t1233;
  const double _t1235 = _hc3[1]*_hc4[68]*_t46 - _hc4[103]*_t21 - _hc4[62]*_t741 - _hc4[64]*_t146;
  const double _t1237 = _hc4[56]*_t1236 + _hc4[61]*_t554 + _hc4[65]*_t182 + _hc4[65]*_t184 + _t1101*_t52 + _t1102 - _t1234*_t741 - _t1235*_t146;
  const double _t1238 = 0.2e1*_t443;
  const double _t1239 = _hc3[2]*_t1100;
  const double _t1240 = _hc4[116]*_t21;
  const double _t1241 = _hc3[1]*_hc4[101]*_t46 - _hc4[92]*_t741 - _hc4[97]*_t146 - _t1240;
  const double _t1242 = _hc3[1]*_hc4[103]*_t46 - _hc4[118]*_t21 - _hc4[97]*_t741 - _hc4[99]*_t146;
  const double _t1243 = _hc4[100]*_t182 + _hc4[100]*_t184 + _hc4[91]*_t1236 + _hc4[96]*_t554 + _t1097*_t52 + _t1098 - _t1241*_t741 - _t1242*_t146;
  const double _t1244 = -_t1243*_t21 + _t296*_t437 + _t923;
  const double _t1245 = _hc4[35]*_t183;
  const double _t1246 = _t46*_t558;
  const double _t1247 = 0.2e1*_t437;
  const double _t1248 = _hc3[2]*_t1094;
  const double _t1249 = _hc4[121]*_t21;
  const double _t1250 = _hc3[1]*_hc4[116]*_t46 - _hc4[107]*_t741 - _hc4[112]*_t146 - _t1249;
  const double _t1251 = _hc3[1]*_hc4[118]*_t46 - _hc4[112]*_t741 - _hc4[114]*_t146 - _hc4[123]*_t21;
  const double _t1252 = -_t21*(_hc4[106]*_t1236 + _hc4[111]*_t554 + _hc4[115]*_t182 + _hc4[115]*_t184 + _t1095*_t52 + _t1096 - _t1250*_t741 - _t1251*_t146) + _t296*_t439 + _t912;
  const double _t1253 = -_hc4[35]*_t1213 + _t906;
  const double _t1254 = _hc0[1]*_t869;
  const double _t1255 = _hc2[1]*_t1254;
  const double _t1256 = _hc2[3]*_t174 + _hc2[3]*_t176 + _t1112*_t48 + _t1113;
  const double _t1257 = _hc0[3]*_t515;
  const double _t1258 = _hc2[2]*_t454;
  const double _t1259 = _hc2[7]*_t174 + _hc2[7]*_t176 + _t1108*_t48 + _t1110;
  const double _t1260 = -_t1259*_t21 + _t296*_t458 + _t963;
  const double _t1262 = _hc0[1]*_t1261;
  const double _t1263 = _hc2[2]*_t1262 + _t1107*_t456 + _t1117 + _t512;
  const double _t1264 = _t173*_t934;
  const double _t1265 = _t155*_t173;
  const double _t1269 = _hc2[6]*_t454;
  const double _t1270 = -_t21*(_hc2[10]*_t174 + _hc2[10]*_t176 + _t1109*_t48 + _t1125) + _t296*_t459 + _t953;
  const double _t1271 = _t291*_t454;
  const double _t1272 = _hc1[35]*_t1254;
  const double _t1273 = _hc1[65]*_t174 + _hc1[65]*_t176 + _t1159*_t48 + _t1160;
  const double _t1274 = _hc1[56]*_t174;
  const double _t1275 = _hc1[56]*_t176;
  const double _t1276 = _t1135*_t48 + _t1144 + _t1274 + _t1275;
  const double _t1277 = _hc1[61]*_t174;
  const double _t1278 = _hc1[61]*_t176;
  const double _t1279 = _t1147*_t48 + _t1153 + _t1277 + _t1278;
  const double _t1280 = _hc1[55]*_t454;
  const double _t1281 = _hc1[100]*_t174 + _hc1[100]*_t176 + _t1155*_t48 + _t1157;
  const double _t1282 = _t1059 - _t1281*_t21 + _t296*_t497;
  const double _t1283 = _hc1[55]*_t1262 + _t1133*_t456 + _t1162 + _t523;
  const double _t1284 = _hc1[36]*_t514;
  const double _t1285 = _hc1[37]*_t174;
  const double _t1286 = _hc1[37]*_t176;
  const double _t1287 = _hc1[46]*_t174;
  const double _t1288 = _hc1[46]*_t176;
  const double _t1289 = _t1139*_t48 + _t1184 + _t1287 + _t1288;
  const double _t1290 = _hc1[36]*_t516;
  const double _t1291 = _hc1[36]*_t454;
  const double _t1292 = _hc1[91]*_t174;
  const double _t1293 = _hc1[91]*_t176;
  const double _t1294 = _t1143*_t48 + _t1190 + _t1292 + _t1293;
  const double _t1295 = -_t1294*_t21 + _t296*_t481 + _t977;
  const double _t1296 = _hc1[51]*_t174;
  const double _t1297 = _hc1[51]*_t176;
  const double _t1298 = _hc1[45]*_t454;
  const double _t1299 = _hc1[96]*_t174;
  const double _t1300 = _hc1[96]*_t176;
  const double _t1301 = _t1152*_t48 + _t1204 + _t1299 + _t1300;
  const double _t1302 = _t1021 - _t1301*_t21 + _t296*_t493;
  const double _t1303 = _hc1[90]*_t454;
  const double _t1304 = _t1049 - _t21*(_hc1[115]*_t174 + _hc1[115]*_t176 + _t1156*_t48 + _t1209) + _t296*_t499;
  const double _t1305 = _hc2[2]*_t575 + _hc2[2]*_t577 + _t1107*_t579 + _t1256*_t48 + _t1258*_t173 + _t1258*_t580 + _t1260 + _t462*_t578;
  const double _t1306 = _hc0[1]*_t281;
  const double _t1307 = _hc0[1]*_t875;
  const double _t1310 = _hc0[1]*_t1309;
  const double _t1311 = 0.3e1*_t156;
  const double _t1313 = 0.3e1*_t1257;
  const double _t1314 = _hc0[1]*_t881;
  const double _t1316 = _t175*_t451;
  const double _t1317 = _t154*_t454;
  const double _t1319 = -_t158*_t885 - _t21*(_hc2[6]*_t575 + _hc2[6]*_t577 + _t1124*_t579 + _t1259*_t48 + _t1269*_t173 + _t1269*_t580 + _t1270 + _t458*_t578) + _t520*_t888 + _t928;
  const double _t1320 = _hc1[55]*_t575 + _hc1[55]*_t577 + _t1133*_t579 + _t1273*_t48 + _t1280*_t173 + _t1280*_t580 + _t1282 + _t504*_t578;
  const double _t1321 = _hc1[36]*_t575;
  const double _t1322 = _hc1[36]*_t577;
  const double _t1323 = _t1291*_t173;
  const double _t1324 = _t1291*_t580;
  const double _t1325 = _hc1[45]*_t575;
  const double _t1326 = _hc1[45]*_t577;
  const double _t1327 = _t1298*_t173;
  const double _t1328 = _t1298*_t580;
  const double _t1329 = _t175*_t467;
  const double _t1330 = _t162*_t454;
  const double _t1331 = -_t168*_t885 - _t21*(_hc1[90]*_t575 + _hc1[90]*_t577 + _t1208*_t579 + _t1281*_t48 + _t1303*_t173 + _t1303*_t580 + _t1304 + _t497*_t578) + _t533*_t888 + _t967;
  const double _t1332 = _hc5[2]*_t586 + _hc5[2]*_t588 + _t1215*_t52 + _t1216*_t182 + _t1216*_t184 + _t1217*_t181 + _t1217*_t589 + _t1219;
  const double _t1333 = _hc3[1]*_t875;
  const double _t1334 = _hc3[1]*_t281;
  const double _t1335 = _hc3[4]*_t26*_t587;
  const double _t1336 = _hc3[1]*_t881;
  const double _t1337 = 0.3e1*_t538;
  const double _t1339 = 0.3e1*_t138;
  const double _t1340 = _hc3[1]*_t1309;
  const double _t1341 = _t1231*_t1318;
  const double _t1342 = _hc3[2]*_t181;
  const double _t1343 = _t1342*_t881;
  const double _t1344 = _hc3[3]*_t540;
  const double _t1345 = -_t142*_t885 - _t21*(_hc5[6]*_t586 + _hc5[6]*_t588 + _t1218*_t52 + _t1228*_t182 + _t1228*_t184 + _t1229*_t181 + _t1229*_t589 + _t1230) + _t546*_t888 + _t867;
  const double _t1348 = _hc4[56]*_t184;
  const double _t1349 = _hc4[56]*_t182;
  const double _t1350 = _hc4[92]*_t21;
  const double _t1351 = _hc3[1]*_hc4[57]*_t46 - _hc4[38]*_t741 - _hc4[47]*_t146 - _t1350;
  const double _t1352 = _hc4[97]*_t21;
  const double _t1353 = _hc3[1]*_hc4[62]*_t46 - _hc4[47]*_t741 - _hc4[52]*_t146 - _t1352;
  const double _t1354 = _hc4[37]*_t1236 + _hc4[46]*_t554 + _hc4[91]*_t80 + _t1234*_t52 - _t1241*_t21 + _t1348 + _t1349 - _t1351*_t741 - _t1353*_t146;
  const double _t1355 = _hc4[61]*_t184;
  const double _t1356 = _hc4[61]*_t182;
  const double _t1357 = _hc3[1]*_hc4[64]*_t46 - _hc4[52]*_t741 - _hc4[54]*_t146 - _hc4[99]*_t21;
  const double _t1358 = _hc4[46]*_t1236 + _hc4[51]*_t554 + _hc4[96]*_t80 + _t1235*_t52 - _t1242*_t21 - _t1353*_t741 + _t1355 + _t1356 - _t1357*_t146;
  const double _t1361 = -_hc4[36]*_t1346 - _hc4[45]*_t1347 + _hc4[55]*_t586 + _hc4[55]*_t588 + _t1237*_t52 + _t1238*_t182 + _t1238*_t184 + _t1239*_t181 + _t1239*_t589 + _t1244 - _t1354*_t741 - _t1358*_t146 + _t1359*_t553 + _t1360*_t550;
  const double _t1362 = 0.3e1*_t556;
  const double _t1363 = 0.3e1*_t147;
  const double _t1364 = _hc3[3]*_t1245;
  const double _t1365 = _hc4[106]*_t80;
  const double _t1366 = _hc4[91]*_t184;
  const double _t1367 = _hc4[91]*_t182;
  const double _t1368 = _hc4[107]*_t21;
  const double _t1369 = _hc3[1]*_hc4[92]*_t46 - _hc4[73]*_t741 - _hc4[82]*_t146 - _t1368;
  const double _t1370 = _hc4[112]*_t21;
  const double _t1371 = _hc3[1]*_hc4[97]*_t46 - _hc4[82]*_t741 - _hc4[87]*_t146 - _t1370;
  const double _t1372 = _hc4[72]*_t1236 + _hc4[81]*_t554 + _t1241*_t52 - _t1250*_t21 + _t1365 + _t1366 + _t1367 - _t1369*_t741 - _t1371*_t146;
  const double _t1373 = _hc4[96]*_t184;
  const double _t1374 = _hc4[96]*_t182;
  const double _t1375 = _hc3[1]*_hc4[99]*_t46 - _hc4[114]*_t21 - _hc4[87]*_t741 - _hc4[89]*_t146;
  const double _t1376 = _hc4[111]*_t80 + _hc4[81]*_t1236 + _hc4[86]*_t554 + _t1242*_t52 - _t1251*_t21 - _t1371*_t741 + _t1373 + _t1374 - _t1375*_t146;
  const double _t1377 = -_t150*_t885 - _t21*(-_hc4[71]*_t1346 - _hc4[80]*_t1347 + _hc4[90]*_t586 + _hc4[90]*_t588 + _t1243*_t52 + _t1247*_t182 + _t1247*_t184 + _t1248*_t181 + _t1248*_t589 + _t1252 + _t1359*_t565 + _t1360*_t562 - _t1372*_t741 - _t1376*_t146) + _t567*_t888;
  const double _t1379 = _hc0[1]*_t1378;
  const double _t1380 = _hc0[2]*(_t173 * _t173);
  const double _t1381 = _hc0[4]*(_t47 * _t47 * _t47 * _t47);
  const double _t1382 = 0.3e1*_t575;
  const double _t1383 = 0.3e1*_t174;
  const double _t1384 = 0.3e1*_t176;
  const double _t1385 = 0.3e1*_t577;
  const double _t1393 = -_hc3[1]*_t1378;
  const double _t1394 = _hc3[2]*(_t181 * _t181);
  const double _t1395 = _hc3[4]*(_t46 * _t46 * _t46 * _t46);
  const double _t1396 = _hc3[2]*_t589;
  const double _t1397 = _t1396*_t181;
  const double _t1400 = _t1339*_t46;
  const double _t1401 = _hc4[71]*_t279;
  const double _t1402 = _hc4[36]*_t588;
  const double _t1403 = _hc4[36]*_t586;
  const double _t1404 = _hc4[36]*_t46;
  const double _t1405 = 0.2e1*_t550;
  const double _t1406 = _hc4[72]*_t80;
  const double _t1407 = _hc4[37]*_t184;
  const double _t1408 = _hc4[37]*_t182;
  const double _t1409 = _hc4[73]*_t21;
  const double _t1410 = _hc4[82]*_t21;
  const double _t1411 = _hc3[1]*_hc4[47]*_t46 - _hc4[18]*_t741 - _hc4[27]*_t146 - _t1410;
  const double _t1412 = _hc4[81]*_t80;
  const double _t1413 = _hc4[46]*_t184;
  const double _t1414 = _hc4[46]*_t182;
  const double _t1415 = _hc4[87]*_t21;
  const double _t1416 = _hc3[1]*_hc4[52]*_t46 - _hc4[27]*_t741 - _hc4[32]*_t146 - _t1415;
  const double _t1417 = _hc4[17]*_t1236 + _hc4[26]*_t554 + _t1353*_t52 - _t1371*_t21 - _t1411*_t741 + _t1412 + _t1413 + _t1414 - _t1416*_t146;
  const double _t1418 = _hc4[45]*_t588;
  const double _t1419 = _hc4[45]*_t586;
  const double _t1420 = _hc4[45]*_t46;
  const double _t1421 = _t1396*_t1420;
  const double _t1422 = _t1342*_t1420;
  const double _t1423 = 0.2e1*_t553;
  const double _t1424 = _hc4[51]*_t184;
  const double _t1425 = _hc4[51]*_t182;
  const double _t1426 = _t1363*_t46;
  const double _t1427 = 0.3e1*_t113;
  const double _t1429 = _t1428*_t209;
  const double _t1430 = -_t1429;
  const double _t1433 = _hc1[81]*_t1432;
  const double _t1434 = _hc1[82]*_t634;
  const double _t1435 = _hc1[87]*_t634;
  const double _t1436 = (0.1e1 / 0.2e1)*_hc0[1]*_hc1[52]*_t11*_t33*_t64 - _hc1[26]*_t631 - _hc1[27]*_t638 - _hc1[32]*_t201 - _t1435;
  const double _t1437 = _hc1[112]*_t634;
  const double _t1438 = (0.1e1 / 0.2e1)*_hc0[1]*_hc1[97]*_t11*_t33*_t64 - _hc1[81]*_t631 - _hc1[82]*_t638 - _hc1[87]*_t201 - _t1437;
  const double _t1439 = _hc1[97]*_t634;
  const double _t1440 = (0.1e1 / 0.2e1)*_hc0[1]*_hc1[62]*_t11*_t33*_t64 - _hc1[46]*_t631 - _hc1[47]*_t638 - _hc1[52]*_t201 - _t1439;
  const double _t1442 = _hc1[86]*_t1432;
  const double _t1443 = _hc1[32]*_t64;
  const double _t1444 = _hc1[89]*_t634;
  const double _t1445 = _hc1[114]*_t634;
  const double _t1446 = (0.1e1 / 0.2e1)*_hc0[1]*_hc1[99]*_t11*_t33*_t64 - _hc1[86]*_t631 - _hc1[87]*_t638 - _hc1[89]*_t201 - _t1445;
  const double _t1447 = _hc1[99]*_t634;
  const double _t1448 = (0.1e1 / 0.2e1)*_hc0[1]*_hc1[64]*_t11*_t33*_t64 - _hc1[51]*_t631 - _hc1[52]*_t638 - _hc1[54]*_t201 - _t1447;
  const double _t1449 = _hc1[111]*_t1432;
  const double _t1450 = _hc1[123]*_t634;
  const double _t1451 = _hc1[118]*_t634;
  const double _t1452 = (0.1e1 / 0.2e1)*_hc0[1]*_hc1[103]*_t11*_t33*_t64 - _hc1[96]*_t631 - _hc1[97]*_t638 - _hc1[99]*_t201 - _t1451;
  const double _t1453 = _hc1[96]*_t1432;
  const double _t1454 = _hc1[103]*_t634;
  const double _t1455 = 0.3e1*_t95;
  const double _t1456 = -_hc4[80]*_t1428*_t214;
  const double _t1457 = _t139*_t651;
  const double _t1458 = 0.2e1*_t656;
  const double _t1459 = _hc4[111]*_t649;
  const double _t1460 = _hc4[96]*_t694;
  const double _t1461 = _hc4[123]*_t215;
  const double _t1462 = _hc4[118]*_t215;
  const double _t1463 = _hc4[103]*_t653 - _t1462;
  const double _t1464 = _hc4[96]*_t649;
  const double _t1465 = _hc4[61]*_t694;
  const double _t1466 = _hc4[103]*_t215;
  const double _t1467 = 0.2e1*_t670;
  const double _t1468 = 0.2e1*_t160;
  const double _t1469 = _t1163*_t221 + _t659;
  const double _t1470 = _t1138*_t221 - _t1439;
  const double _t1471 = _t1178*_t221 - _t1435;
  const double _t1472 = _t2*_t664;
  const double _t1473 = _t1182*_t221 - _t1437;
  const double _t1474 = _t1433 - _t1473*_t21;
  const double _t1475 = _t1148*_t221 - _t1447;
  const double _t1476 = _t2*_t665;
  const double _t1477 = _t1198*_t221 - _t1445;
  const double _t1478 = _t1442 - _t1477*_t21;
  const double _t1479 = _t1151*_t221 - _t1451;
  const double _t1480 = _t1449 - _t21*(_t1202*_t221 - _t1450);
  const double _t1481 = _t1146*_t221 - _t1454;
  const double _t1482 = _t1453 - _t1479*_t21;
  const double _t1483 = 0.2e1*_t681;
  const double _t1484 = 0.2e1*_t144;
  const double _t1485 = _t1420*_t694;
  const double _t1486 = (0.1e1 / 0.2e1)*_hc3[1]*_hc4[103]*_t14*_t46*_t69 - _hc4[96]*_t671 - _hc4[97]*_t677 - _hc4[99]*_t224 - _t1462;
  const double _t1487 = _t2*_t675;
  const double _t1488 = _t1487*_t214;
  const double _t1489 = _t1459 - _t21*((0.1e1 / 0.2e1)*_hc3[1]*_hc4[118]*_t14*_t46*_t69 - _hc4[111]*_t671 - _hc4[112]*_t677 - _hc4[114]*_t224 - _t1461);
  const double _t1490 = (0.1e1 / 0.2e1)*_hc3[1]*_hc4[68]*_t14*_t46*_t69 - _hc4[61]*_t671 - _hc4[62]*_t677 - _hc4[64]*_t224 - _t1466;
  const double _t1491 = _t1464 - _t1486*_t21;
  const double _t1493 = _t21*(_t1299*_t221 + _t1300*_t221 + _t1479*_t48 + _t1480);
  const double _t1494 = _t1277*_t221 + _t1278*_t221 + _t1481*_t48 + _t1482;
  const double _t1495 = (0.1e1 / 0.2e1)*_hc3[1]*_hc4[62]*_t14*_t46*_t69 - _hc4[46]*_t671 - _hc4[47]*_t677 - _hc4[52]*_t224 - _hc4[97]*_t215;
  const double _t1496 = (0.1e1 / 0.2e1)*_hc3[1]*_hc4[64]*_t14*_t46*_t69 - _hc4[51]*_t671 - _hc4[52]*_t677 - _hc4[54]*_t224 - _hc4[99]*_t215;
  const double _t1499 = _hc4[45]*_t1497 + _hc4[46]*_t1498 + _hc4[51]*_t684 + _t1355*_t694 + _t1356*_t694 - _t146*_t1496 + _t1490*_t52 + _t1491 - _t1495*_t741 - _t553*_t671;
  const double _t1500 = 0.2e1*_t674;
  const double _t1501 = (0.1e1 / 0.2e1)*_hc3[1]*_hc4[97]*_t14*_t46*_t69 - _hc4[112]*_t215 - _hc4[81]*_t671 - _hc4[82]*_t677 - _hc4[87]*_t224;
  const double _t1502 = (0.1e1 / 0.2e1)*_hc3[1]*_hc4[99]*_t14*_t46*_t69 - _hc4[114]*_t215 - _hc4[86]*_t671 - _hc4[87]*_t677 - _hc4[89]*_t224;
  const double _t1503 = _t1456 - _t21*(_hc4[80]*_t1497 + _hc4[81]*_t1498 + _hc4[86]*_t684 + _t1373*_t694 + _t1374*_t694 - _t146*_t1502 + _t1486*_t52 + _t1489 - _t1501*_t741 - _t565*_t671) + _t296*_t678;
  const double _t1504 = 0.3e1*_t177;
  const double _t1505 = 0.3e1*_t185;
  const double _t1506 = (0.1e1 / 0.2e1)*_hc3[1]*_hc4[52]*_t14*_t46*_t69 - _hc4[26]*_t671 - _hc4[27]*_t677 - _hc4[32]*_t224 - _hc4[87]*_t215;
  const double _t1507 = _hc4[32]*_t69;
  const double _t1509 = _t12*_t976;
  const double _t1510 = -_t1509;
  const double _t1512 = _t12*_t986;
  const double _t1513 = _t12*_t989;
  const double _t1514 = _t12*_t990;
  const double _t1515 = _hc0[1]*_hc1[47]*_t12*_t33 - _hc1[18]*_t234 - _hc1[27]*_t702 - _t1514 - _t369;
  const double _t1516 = _t12*_t992;
  const double _t1517 = _hc0[1]*_hc1[92]*_t12*_t33 - _hc1[73]*_t234 - _hc1[82]*_t702 - _t1516 - _t372;
  const double _t1518 = _t12*_t994;
  const double _t1519 = _hc0[1]*_hc1[57]*_t12*_t33 - _hc1[38]*_t234 - _hc1[47]*_t702 - _t1518 - _t375;
  const double _t1521 = _t12*_t996;
  const double _t1522 = _t12*_t999;
  const double _t1523 = _t1001*_t12;
  const double _t1524 = _hc0[1]*_hc1[97]*_t12*_t33 - _hc1[82]*_t234 - _hc1[87]*_t702 - _t1523 - _t390;
  const double _t1525 = _t1003*_t12;
  const double _t1526 = _hc0[1]*_hc1[62]*_t12*_t33 - _hc1[47]*_t234 - _hc1[52]*_t702 - _t1525 - _t393;
  const double _t1527 = _t1006*_t12;
  const double _t1528 = _t1009*_t12;
  const double _t1529 = _t1011*_t12;
  const double _t1530 = _hc0[1]*_hc1[101]*_t12*_t33 - _hc1[92]*_t234 - _hc1[97]*_t702 - _t1529 - _t404;
  const double _t1531 = _t1014*_t12;
  const double _t1532 = _t1017*_t12;
  const double _t1533 = -_t1401*_t15;
  const double _t1534 = _t139*_t716;
  const double _t1535 = 0.2e1*_t721;
  const double _t1536 = _t1365*_t15;
  const double _t1537 = _t1249*_t15;
  const double _t1538 = _t1240*_t15;
  const double _t1539 = _hc4[101]*_t241 - _t1538;
  const double _t1540 = _t719*_t80;
  const double _t1541 = _hc4[56]*_t15;
  const double _t1542 = _t1233*_t15;
  const double _t1543 = 0.2e1*_t731;
  const double _t1544 = _t1164*_t12 + _t724;
  const double _t1545 = _t1136*_t12 - _t1518;
  const double _t1546 = _t1171*_t12 - _t1514;
  const double _t1547 = _t1175*_t12 - _t1516;
  const double _t1548 = _t1512 - _t1547*_t21;
  const double _t1549 = _t1138*_t12 - _t1525;
  const double _t1550 = _t1182*_t12 - _t1523;
  const double _t1551 = _t1521 - _t1550*_t21;
  const double _t1552 = _t1142*_t12 - _t1529;
  const double _t1553 = _t1527 - _t21*(_t1188*_t12 - _t1528);
  const double _t1554 = _t1134*_t12 - _t1532;
  const double _t1555 = _t1531 - _t1552*_t21;
  const double _t1556 = 0.2e1*_t737;
  const double _t1557 = _t46*_t716;
  const double _t1558 = _hc3[1]*_hc4[101]*_t15*_t46 - _hc4[92]*_t248 - _hc4[97]*_t732 - _t1538 - _t436;
  const double _t1559 = _t1536 - _t21*(_hc3[1]*_hc4[116]*_t15*_t46 - _hc4[107]*_t248 - _hc4[112]*_t732 - _t1537 - _t438);
  const double _t1560 = _hc3[1]*_hc4[66]*_t15*_t46 - _hc4[57]*_t248 - _hc4[62]*_t732 - _t1542 - _t442;
  const double _t1561 = _t1540 - _t1558*_t21;
  const double _t1562 = _t21*(_t12*_t1292 + _t12*_t1293 + _t1552*_t48 + _t1553);
  const double _t1563 = _t12*_t1274 + _t12*_t1275 + _t1554*_t48 + _t1555;
  const double _t1564 = _hc3[1]*_hc4[57]*_t15*_t46 - _hc4[38]*_t248 - _hc4[47]*_t732 - _t1350*_t15 - _t549;
  const double _t1565 = _hc3[1]*_hc4[62]*_t15*_t46 - _hc4[47]*_t248 - _hc4[52]*_t732 - _t1352*_t15 - _t552;
  const double _t1568 = _hc4[37]*_t1567 + _hc4[46]*_t1566 + _t1348*_t15 + _t1349*_t15 - _t146*_t1565 + _t1560*_t52 + _t1561 - _t1564*_t741 - _t551 + _t555;
  const double _t1569 = 0.2e1*_t733;
  const double _t1570 = _hc3[1]*_hc4[92]*_t15*_t46 - _hc4[73]*_t248 - _hc4[82]*_t732 - _t1368*_t15 - _t560;
  const double _t1571 = _hc3[1]*_hc4[97]*_t15*_t46 - _hc4[82]*_t248 - _hc4[87]*_t732 - _t1370*_t15 - _t564;
  const double _t1572 = _t1533 - _t21*(_hc4[72]*_t1567 + _hc4[81]*_t1566 + _t1366*_t15 + _t1367*_t15 - _t146*_t1571 + _t1558*_t52 + _t1559 - _t1570*_t741 - _t563 + _t566) + _t296*_t734;
  const double _t1574 = _hc3[1]*_hc4[47]*_t15*_t46 - _hc4[18]*_t248 - _hc4[27]*_t732 - _t1410*_t15 - _t603;
  const double _t1580 = -0.1e1 / 0.24e2*_hc1[96]*_t11*_t19*_t253*_t6*_t7 + _hc1[99]*_t1579;
  const double _t1581 = _hc1[51]*_t34;
  const double _t1582 = -0.1e1 / 0.24e2*_hc1[86]*_t11*_t19*_t253*_t6*_t7 + _hc1[89]*_t1579;
  const double _t1584 = _hc1[46]*_t34;
  const double _t1585 = -0.1e1 / 0.24e2*_hc1[81]*_t11*_t19*_t253*_t6*_t7 + _hc1[87]*_t1579;
  const double _t1586 = -0.1e1 / 0.24e2*_hc1[111]*_t11*_t19*_t253*_t6*_t7 + _hc1[114]*_t1579;
  const double _t1589 = _hc1[80]*_t1587*_t1588 - 0.1e1 / 0.18e2*_hc1[86]*_t256*_t36*_t6*_t7*_t78;
  const double _t1590 = _t27*_t765;
  const double _t1592 = -0.1e1 / 0.24e2*_hc4[96]*_t14*_t19*_t258*_t6*_t7 + _hc4[99]*_t1591;
  const double _t1593 = -0.1e1 / 0.24e2*_hc4[111]*_t14*_t19*_t258*_t6*_t7 + _hc4[114]*_t1591;
  const double _t1594 = _hc4[45]*_t765;
  const double _t1596 = _hc4[80]*_t1588*_t1595;
  const double _t1597 = -0.1e1 / 0.18e2*_hc4[86]*_t261*_t54*_t6*_t7*_t78 + _t1596;
  const double _t1598 = (0.1e1 / 0.4e1)*_hc0[1]*_hc1[64]*_t256*_t36*_t47 - _t1580 - _t486*_t771;
  const double _t1599 = _t1589 + _t21*((0.1e1 / 0.4e1)*_hc0[1]*_hc1[99]*_t256*_t36*_t47 - _t1586 - _t492*_t771);
  const double _t1600 = (0.1e1 / 0.2e1)*_t1487;
  const double _t1605 = _t21*((0.1e1 / 0.4e1)*_hc3[1]*_hc4[99]*_t261*_t46*_t54 + (0.1e1 / 0.3e1)*_hc4[80]*_t258*_t58 + (0.5e1 / 0.12e2)*_hc4[81]*_t228*_t258*tb - _hc4[86]*_t1601 - _hc4[87]*_t1604 - _hc4[89]*_t1602 - _hc4[96]*_t52*_t765 - _t1593);
  const double _t1606 = (0.1e1 / 0.4e1)*_hc3[1]*_hc4[64]*_t261*_t46*_t54 + (0.1e1 / 0.3e1)*_hc4[45]*_t258*_t58 + (0.5e1 / 0.12e2)*_hc4[46]*_t228*_t258*tb - _hc4[51]*_t1601 - _hc4[52]*_t1604 - _hc4[54]*_t1602 - _hc4[61]*_t52*_t765 - _t1592;
  const double _t1607 = _hc4[51]*_t52;
  const double _t1608 = _hc4[46]*_t52;
  const double _t1610 = _t629*_t64*_t787;
  const double _t1614 = _hc1[82]*_t1613;
  const double _t1615 = _hc1[87]*_t1613;
  const double _t1616 = _hc1[112]*_t1613;
  const double _t1617 = _hc1[97]*_t1613;
  const double _t1618 = _t629*_t69*_t793;
  const double _t1619 = (0.1e1 / 0.2e1)*_t796;
  const double _t1621 = _hc4[112]*_t1620;
  const double _t1624 = _t1623*_t27;
  const double _t1625 = _hc4[97]*_t1620;
  const double _t1626 = _t21*(_t1182*_t800 - _t1616);
  const double _t1627 = _t1138*_t800 - _t1617;
  const double _t1630 = (0.1e1 / 0.2e1)*_hc3[1]*_hc4[62]*_t267*_t46*_t69 - _hc4[46]*_t1628 - _hc4[47]*_t1629 - _hc4[52]*_t803 - _t1625;
  const double _t1631 = _t1618 - _t21*((0.1e1 / 0.2e1)*_hc3[1]*_hc4[97]*_t267*_t46*_t69 - _hc4[81]*_t1628 - _hc4[82]*_t1629 - _hc4[87]*_t803 - _t1621);
  const double _t1634 = _t118*_t986;
  const double _t1638 = _t118*_t989;
  const double _t1639 = _t118*_t990;
  const double _t1640 = _t118*_t992;
  const double _t1641 = _t118*_t994;
  const double _t1642 = _t1406*_t192;
  const double _t1643 = _hc4[37]*_t192;
  const double _t1644 = _t1368*_t192;
  const double _t1645 = _t1350*_t192;
  const double _t1646 = _t1136*_t118 - _t1641;
  const double _t1647 = _t1634 - _t21*(_t1175*_t118 - _t1640);
  const double _t1650 = _hc3[1]*_hc4[57]*_t192*_t46 - _hc4[37]*_t824 - _hc4[38]*_t1648 - _hc4[47]*_t1649 - _t1645;
  const double _t1651 = _t1642 - _t21*(_hc3[1]*_hc4[92]*_t192*_t46 - _hc4[72]*_t824 - _hc4[73]*_t1648 - _hc4[82]*_t1649 - _t1644);
  const double _t1653 = _t11*_t833;
  const double _t1654 = _t36*_t835;
  const double _t1655 = _hc1[31]*_t838;
  const double _t1657 = _hc1[32]*_t253;
  const double _t1659 = _hc1[80]*_t11*_t1658*_t831;
  const double _t1661 = _hc1[89]*_t1660*_t837;
  const double _t1664 = _t14*_t842;
  const double _t1665 = _t54*_t844;
  const double _t1666 = _hc4[31]*_t847;
  const double _t1667 = _hc4[80]*_t14*_t1658*_t840;
  const double _t1668 = _hc4[89]*_t1660*_t846;
  const double _t1674 = _hc4[32]*_t258;
  const double _t1675 = _t263*_t850;
  const double _t1676 = (0.1e1 / 0.4e1)*_t232*_t753;
  const double _t1677 = _hc1[27]*_t1633;
  const double _t1679 = -0.1e1 / 0.24e2*_hc1[81]*_t19*_t253*_t263*_t6*_t7 + _hc1[87]*_t232*_t256*_t758;
  const double _t1680 = _t267*_t853;
  const double _t1681 = (0.1e1 / 0.4e1)*_t246*_t776;
  const double _t1683 = -0.1e1 / 0.24e2*_hc4[81]*_t19*_t258*_t267*_t6*_t7 + _hc4[87]*_t246*_t261*_t758;
  const double _t1684 = _hc4[27]*_t1652;
  const double _t1685 = _t350*_t856;
  const double _t1686 = _hc1[18]/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t1687 = _hc1[82]*_t350*_t788;
  const double _t1688 = _t591*_t859;
  const double _t1689 = _hc4[82]*_t591*_t794;
  const double _t1690 = _hc4[18]/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t1691 = _t624*_t989;
  const double _t1692 = _t1409*_t690;
  const double d4F_dna4 = _t3*(my_piecewise3(_t16, 0, _hc1[0]*(_hc2[1]*_t929 + _hc2[1]*_t930 + _hc2[1]*_t931 + _hc2[1]*_t935 + _t112*_t944 - _t21*(_hc2[6]*_t327 + _hc2[6]*_t329 - _t21*(_hc2[10]*_t106 + _hc2[10]*_t108 - _t21*(_hc2[13]*_t34 + _t956) + _t34*_t958 + _t955) + _t292*_t954 + _t296*_t340 + _t336*(_t341 + _t950) + _t337*_t342 + _t34*_t962 + _t86*_t954 + _t953) + _t292*_t946 + _t330*_t932 + _t330*_t933 - _t331*_t884 + _t335*_t943 + _t34*(_hc2[2]*_t327 + _hc2[2]*_t329 - _t21*_t962 + _t292*_t964 + _t296*_t342 + _t336*_t948 + _t337*_t345 + _t34*(_hc2[3]*_t106 + _hc2[3]*_t108 - _t21*_t961 + _t34*(_hc2[4]*_t34 + _t966) + _t965) + _t86*_t964 + _t963) + _t343*_t888 + _t348*_t952 + _t86*_t946 + _t928 + _t937*_t938 + _t938*_t940 + _t938*_t942 + _t951*(_hc2[2]*_t947 + _t20*(-_t949 - 0.1e1 / 0.6e1*_t950) + _t334*_t948 + _t347)) + _hc2[0]*((0.6160e4 / 0.81e2)*_hc1[1]*_t785 + _hc1[35]*_t929 + _hc1[35]*_t930 + _hc1[35]*_t931 + _hc1[35]*_t935 + (0.28e2 / 0.3e1)*_t10*_t118*_t397 + (0.40e2 / 0.3e1)*_t114*_t379*ta + (0.3640e4 / 0.81e2)*_t117*_t697 - 0.440e3 / 0.9e1*_t123*_t350*ta - _t130*_t885 + _t134*_t944 - _t21*(-_hc1[71]*_t975 - _hc1[80]*_t1020 + _hc1[90]*_t327 + _hc1[90]*_t329 - _t1013*_t705 - _t1042*_t41 + _t1049 + _t1050*_t292 + _t1050*_t86 + _t1058*_t34 - _t21*(_hc1[106]*_t985 + _hc1[111]*_t382 + _hc1[115]*_t106 + _hc1[115]*_t108 - _t1010*_t705 - _t1039*_t41 + _t1051 + _t1054*_t34 - _t21*(_hc0[1]*_hc1[124]*_t33 - _hc1[121]*_t705 - _hc1[123]*_t41 - _t1052)) + _t296*_t403 + _t336*(_hc0[1]*_hc1[100]*_t333 - _t406) + _t337*_t407 + _t374*_t983 + _t392*_t984) - 0.280e3 / 0.9e1*_t232*_t358 + _t292*_t969 + _t34*(-_hc1[36]*_t975 - _hc1[45]*_t1020 + _hc1[55]*_t327 + _hc1[55]*_t329 - _t1019*_t705 - _t1048*_t41 - _t1058*_t21 + _t1059 + _t1060*_t292 + _t1060*_t86 + _t296*_t407 + _t336*_t970 + _t337*_t412 + _t34*(_hc1[56]*_t985 + _hc1[61]*_t382 + _hc1[65]*_t106 + _hc1[65]*_t108 - _t1018*_t705 - _t1047*_t41 - _t1057*_t21 + _t1061 + _t34*(_hc0[1]*_hc1[69]*_t33 - _hc1[66]*_t705 - _hc1[68]*_t41 - _t1062)) + _t378*_t983 + _t396*_t984) + _t355*_t932 + _t355*_t933 + _t360*_t943 + _t408*_t888 - _t41*(-_hc1[16]*_t975 - _hc1[25]*_t1020 - _t1005*_t705 + _t1021 + _t1022 + _t1023 + _t1025 + _t1026 - _t1042*_t21 + _t1048*_t34 + _t296*_t392 + _t336*(_hc0[1]*_hc1[61]*_t333 - _t395) + _t337*_t396 + _t371*_t983 + _t389*_t984 - _t41*(_hc1[26]*_t985 + _hc1[31]*_t382 - _t1000*_t705 + _t1027 + _t1028 + _t1029 - _t1032*_t21 + _t1034*_t34 - _t41*(_hc0[1]*_hc1[54]*_t33 - _hc1[32]*_t705 - _hc1[34]*_t41 - _t1030))) + _t417*_t952 - _t705*(-_hc1[2]*_t975 - _t1005*_t41 - _t1013*_t21 + _t1019*_t34 - _t235*_t353 + _t296*_t374 + _t336*_t974 + _t337*_t378 + _t367*_t983 + _t371*_t984 - _t705*(_hc1[17]*_t382 + _hc1[3]*_t985 - _t21*_t993 + _t34*_t995 - _t41*_t991 - _t705*(_hc0[1]*_hc1[38]*_t33 - _hc1[18]*_t41 - _hc1[4]*_t705 - _t989) + _t986 + _t987 + _t988) + _t977 + _t978 + _t979 + _t981 + _t982) + _t86*_t969 + _t937*_t968 + _t940*_t968 + _t942*_t968 + _t951*(_hc1[55]*_t947 + _t20*(-0.1e1 / 0.6e1*_hc1[100]*_t334 + (0.1e1 / 0.36e2)*_hc1[115]*_t20 + (0.5e1 / 0.18e2)*_hc1[91]*_t971 + _t40*_t973) + _t334*_t970 + _t40*((0.16e2 / 0.9e1)*_hc1[51]*_t40 - 0.4e1 / 0.3e1*_hc1[61]*_t334 + _t20*_t973 + _t971*_t972) + _t416 - _t705*_t974) + _t967) + 0.6e1*_t113*_t135 + 0.4e1*_t349*_t43 + 0.4e1*_t35*_t418) + my_piecewise3(_t17, 0, _hc4[0]*(_hc5[1]*_t871 + _hc5[1]*_t872 + _hc5[1]*_t873 - _t21*(_hc5[6]*_t286 + _hc5[6]*_t288 - _t21*(_hc5[10]*_t88 + _hc5[10]*_t90 - _t21*(_hc5[13]*_t27 + _t894) + _t27*_t896 + _t893) + _t27*_t900 + _t293*_t891 + _t296*_t300 + _t87*_t891 + _t88*_t892 + _t890 + _t892*_t90) + _t27*(_hc5[2]*_t286 + _hc5[2]*_t288 - _t21*_t900 + _t27*(_hc5[3]*_t88 + _hc5[3]*_t90 - _t21*_t899 + _t27*(_hc5[4]*_t27 + _t905) + _t904) + _t293*_t902 + _t296*_t302 + _t87*_t902 + _t88*_t903 + _t90*_t903 + _t901) + _t286*_t886 + _t288*_t886 + _t293*_t887 + _t294*_t877 + _t294*_t878 + _t303*_t888 + _t424*_t879 + _t425*_t879 + _t867 + _t87*_t883 + _t87*_t887 + _t88*_t889 + _t882*_t883 - _t885*_t92 + _t889*_t90) + _hc5[0]*(_hc4[35]*_t871 + _hc4[35]*_t872 + _hc4[35]*_t873 + _t148*_t877 + _t148*_t878 - _t21*(_hc4[90]*_t286 + _hc4[90]*_t288 - _t21*(_hc4[115]*_t88 + _hc4[115]*_t90 - _t21*(_hc4[124]*_t27 - _t916) + _t27*_t918 + _t915) + _t27*_t922 + _t293*_t913 + _t296*_t313 + _t87*_t913 + _t88*_t914 + _t90*_t914 + _t912) + _t27*(_hc4[55]*_t286 + _hc4[55]*_t288 - _t21*_t922 + _t27*(_hc4[65]*_t88 + _hc4[65]*_t90 - _t21*_t921 + _t27*(_hc4[69]*_t27 - _t927) + _t926) + _t293*_t924 + _t296*_t315 + _t87*_t924 + _t88*_t925 + _t90*_t925 + _t923) + _t286*_t909 + _t288*_t909 + _t293*_t910 + _t316*_t888 + _t424*_t907 + _t425*_t907 + _t87*_t908 + _t87*_t910 + _t88*_t911 + _t882*_t908 - _t885*_t98 + _t90*_t911 + _t906) + 0.6e1*_t101*_t95 + 0.4e1*_t28*_t321 + 0.4e1*_t30*_t308)) + 0.4e1*_t322 + 0.4e1*_t419;
  const double d4F_dna3_dnb = _t3*(my_piecewise3(_t16, 0, _hc1[0]*(_hc2[1]*_t1105 + _hc2[1]*_t1130 - _t1079*_t331 + _t1114*_t112 + _t1118*_t330 + _t1119*_t292 + _t1119*_t86 + _t112*_t1122 + _t112*_t1131 + _t1120*_t1121 + _t1123*_t335 + _t1127*_t292 + _t1127*_t86 + _t1128*_t1129 + _t1132 + _t154*_t327 + _t156*_t348 + _t157*_t348 - _t158*_t279 - _t21*(_hc2[6]*_t1106 + _hc2[6]*_t450 + _hc2[6]*_t455 + _t106*_t458 + _t108*_t1124 + _t1111*_t34 + _t156*_t342 + _t157*_t342 - _t21*(_hc2[10]*_t156 + _hc2[10]*_t157 + _t1109*_t34 + _t1125) + _t291*_t954 + _t340*_t80 + _t459*_t80 + _t953) + _t326*_t519 + _t329*_t457 + _t330*_t449 + _t336*(_hc2[2]*_t1115 + _t1107*_t334 + _t1117 + _t463) + _t337*_t465 + _t34*(_hc2[2]*_t1106 + _hc2[2]*_t450 + _hc2[2]*_t455 + _t106*_t462 + _t108*_t1107 - _t1111*_t21 + _t156*_t345 + _t157*_t345 + _t291*_t964 + _t34*(_hc2[3]*_t156 + _hc2[3]*_t157 + _t1112*_t34 + _t1113) + _t342*_t80 + _t458*_t80 + _t963) + _t343*_t80 + _t881*_t938) + _hc2[0]*(_hc1[35]*_t1105 + _hc1[35]*_t1130 - _t1020*_t167 - _t1080*_t130 + _t1114*_t134 + _t1118*_t355 + _t1121*_t1207 + _t1122*_t134 + _t1123*_t360 + _t1129*_t1211 + _t1131*_t134 + _t1206*_t292 + _t1206*_t86 + _t1210*_t292 + _t1210*_t86 + _t1212 + _t156*_t417 + _t157*_t417 + _t162*_t327 - _t164*_t975 - _t168*_t279 - _t21*(_hc1[90]*_t1106 + _hc1[90]*_t450 + _hc1[90]*_t455 + _t1049 + _t1050*_t291 + _t106*_t497 + _t108*_t1208 + _t1158*_t34 - _t1191*_t705 - _t1205*_t41 + _t156*_t407 + _t157*_t407 - _t21*(_hc1[115]*_t156 + _hc1[115]*_t157 + _t1156*_t34 - _t1189*_t705 - _t1203*_t41 + _t1209) + _t382*_t493 + _t403*_t80 + _t481*_t985 + _t499*_t80) + _t326*_t532 + _t329*_t469 + _t336*(_hc1[55]*_t1115 + _t1133*_t334 + _t1162 - _t1165*_t705 + _t40*((0.2e1 / 0.9e1)*_hc1[96]*_t19*_t6*_t7 - 0.4e1 / 0.3e1*_t1163) + _t506) + _t337*_t507 + _t34*(_hc1[55]*_t1106 + _hc1[55]*_t450 + _hc1[55]*_t455 + _t1059 + _t106*_t504 + _t1060*_t291 + _t108*_t1133 - _t1145*_t705 - _t1154*_t41 - _t1158*_t21 + _t156*_t412 + _t157*_t412 + _t34*(_hc1[65]*_t156 + _hc1[65]*_t157 - _t1135*_t705 - _t1147*_t41 + _t1159*_t34 + _t1160) + _t382*_t487 + _t407*_t80 + _t472*_t985 + _t497*_t80) + _t355*_t449 + _t408*_t80 - _t41*(_t1021 + _t1024*_t291 + _t106*_t487 + _t108*_t1195 + _t1154*_t34 - _t1185*_t705 + _t1192 + _t1193 + _t1194 - _t1205*_t21 + _t156*_t396 + _t157*_t396 + _t382*_t490 + _t392*_t80 - _t41*(_hc1[51]*_t157 + _t1149*_t34 - _t1179*_t705 + _t1197 + _t1200 - _t41*(-_t1030 + _t1196)) + _t477*_t985 + _t493*_t80) + _t483*_t983 + _t495*_t984 - _t705*(_t106*_t472 + _t108*_t1165 + _t1145*_t34 + _t1166 + _t1167 + _t1168 + _t1169 - _t1185*_t41 - _t1191*_t21 + _t156*_t378 + _t157*_t378 + _t374*_t80 + _t382*_t477 + _t474*_t985 + _t481*_t80 - _t705*(_t1137*_t34 - _t1172*_t41 + _t1173 + _t1174 + _t1177 - _t705*(_t1170 - _t989)) + _t977) + _t881*_t968) + _t1103*_t113 + _t1104*_t135 + _t323*_t466 + _t324*_t508 + _t349*_t50 + _t418*_t49) + my_piecewise3(_t17, 0, _hc4[0]*(_hc5[1]*_t1066 - _hc5[1]*_t1086 + _t1074*_t88 + _t1074*_t90 + _t1075*_t294 + _t1076*_t293 + _t1076*_t87 + _t1077*_t140 + _t1078*_t424 + _t1078*_t425 - _t1080*_t92 + _t1083*_t293 + _t1083*_t87 - _t1085*_t94 - _t1087*_t879 + _t1088 + _t138*_t286 + _t138*_t288 - _t141*_t307 - _t142*_t279 - _t21*(_hc5[6]*_t423 + _t1071*_t27 + _t1081*_t424 + _t1081*_t425 - _t141*_t302 - _t21*(-_hc5[10]*_t141 + _hc5[10]*_t426 + _t1069*_t27 + _t1082) - _t291*_t891 + _t300*_t80 + _t302*_t426 + _t427*_t88 + _t427*_t90 + _t428*_t80 + _t890) + _t27*(_hc5[2]*_t423 + _t1067*_t424 + _t1067*_t425 - _t1071*_t21 - _t141*_t306 + _t27*(-_hc5[3]*_t141 + _hc5[3]*_t426 + _t1072*_t27 + _t1073) - _t291*_t902 + _t302*_t80 + _t306*_t426 + _t427*_t80 + _t431*_t88 + _t431*_t90 + _t901) + _t285*_t545 + _t294*_t422 + _t297*_t423 + _t303*_t80 + _t307*_t426 - _t881*_t883) + _hc5[0]*(_hc4[35]*_t1066 - _hc4[35]*_t1086 - _t100*_t1085 + _t1075*_t148 + _t1077*_t435 - _t1080*_t98 - _t1087*_t907 + _t1089*_t293 + _t1089*_t87 + _t1090*_t424 + _t1090*_t425 + _t1091*_t293 + _t1091*_t87 + _t1092 + _t1093*_t88 + _t1093*_t90 - _t141*_t320 + _t147*_t286 + _t147*_t288 + _t148*_t422 - _t150*_t279 - _t21*(_hc4[90]*_t423 + _t1094*_t424 + _t1094*_t425 + _t1099*_t27 - _t141*_t315 - _t21*(-_hc4[115]*_t141 + _hc4[115]*_t426 + _t1095*_t27 + _t1096) - _t291*_t913 + _t313*_t80 + _t315*_t426 + _t437*_t88 + _t437*_t90 + _t439*_t80 + _t912) + _t27*(_hc4[55]*_t423 - _t1099*_t21 + _t1100*_t424 + _t1100*_t425 - _t141*_t319 + _t27*(-_hc4[65]*_t141 + _hc4[65]*_t426 + _t1101*_t27 + _t1102) - _t291*_t924 + _t315*_t80 + _t319*_t426 + _t437*_t80 + _t443*_t88 + _t443*_t90 + _t923) + _t285*_t559 + _t310*_t423 + _t316*_t80 + _t320*_t426 - _t881*_t908 + _t906) + _t101*_t1063 + _t1064*_t95 + _t275*_t434 + _t276*_t446 + _t308*_t60 + _t321*_t53)) + _t420 + 0.3e1*_t447 + 0.3e1*_t509;
  const double d4F_dna2_dnb2 = _t3*(my_piecewise3(_t16, 0, _hc1[0]*(_hc2[1]*_t1264 + _t106*_t513 + _t108*_t1263 - _t1080*_t158 + _t1084*_t1119 + _t1084*_t1127 + _t1114*_t154 + _t112*_t1265 + _t112*_t1271 - _t112*_t514 - _t112*_t516 + _t1120*_t1267 + _t1122*_t154 + _t1123*_t457 + _t1128*_t1226 + _t1132 + _t1255 + _t1257*_t335 + _t1261*_t938 + _t1266*_t451 + _t1268*_t519 - _t21*(_hc2[6]*_t1257 - _hc2[6]*_t514 - _hc2[6]*_t516 + _t1259*_t34 + _t1269*_t291 + _t1270 + _t173*_t954 + _t458*_t517 + _t458*_t518) - _t278*_t331 - _t290*_t330 - _t330*_t876 + _t34*(_hc2[2]*_t1257 - _hc2[2]*_t514 - _hc2[2]*_t516 + _t1256*_t34 + _t1258*_t291 + _t1260 + _t173*_t964 + _t462*_t517 + _t462*_t518) + _t465*_t517 + _t465*_t518 + _t520*_t80) + _hc2[0]*(_hc1[35]*_t1264 + _t106*_t524 + _t108*_t1283 - _t1080*_t168 + _t1084*_t1206 + _t1084*_t1210 + _t1114*_t162 + _t1122*_t162 + _t1123*_t469 + _t1207*_t1267 + _t1211*_t1226 + _t1212 + _t1257*_t360 + _t1261*_t968 + _t1265*_t134 + _t1266*_t467 + _t1268*_t532 + _t1271*_t134 + _t1272 - _t130*_t279 - _t134*_t514 - _t134*_t516 - _t21*(_hc1[90]*_t1257 - _hc1[90]*_t514 - _hc1[90]*_t516 + _t1050*_t173 + _t1281*_t34 - _t1294*_t705 - _t1301*_t41 + _t1303*_t291 + _t1304 + _t497*_t517 + _t497*_t518) - _t290*_t355 + _t34*(_hc1[55]*_t1257 - _hc1[55]*_t514 - _hc1[55]*_t516 + _t1060*_t173 + _t1273*_t34 - _t1276*_t705 - _t1279*_t41 + _t1280*_t291 + _t1282 + _t504*_t517 + _t504*_t518) - _t355*_t876 + _t382*_t531 - _t41*(_hc1[45]*_t1257 - _hc1[45]*_t514 - _hc1[45]*_t516 + _t1024*_t173 + _t1279*_t34 - _t1289*_t705 + _t1298*_t291 + _t1302 - _t41*(_t1149*_t48 + _t1200 + _t1296 + _t1297) + _t487*_t517 + _t487*_t518) + _t507*_t517 + _t507*_t518 + _t527*_t985 + _t533*_t80 - _t705*(_hc1[36]*_t1257 + _t1276*_t34 - _t1284 - _t1289*_t41 - _t1290 + _t1291*_t291 + _t1295 + _t173*_t980 + _t472*_t517 + _t472*_t518 - _t705*(_t1137*_t48 + _t1177 + _t1285 + _t1286))) + _t103*_t535 + _t113*_t178 + _t135*_t177 + 0.4e1*_t160*_t170 + _t172*_t466 + _t448*_t522 + _t508*_t511) + my_piecewise3(_t17, 0, _hc4[0]*(_hc5[1]*_t1220 + _hc5[1]*_t1227 + _t1074*_t426 - _t1076*_t1084 - _t1080*_t142 - _t1083*_t1084 + _t1088 + _t1214 + _t1221*_t94 + _t1222*_t540 + _t1223*_t540 + _t1224*_t545 + _t1225*_t424 + _t1225*_t425 - _t1232*_t94 + _t181*_t883 - _t21*(_hc5[6]*_t539 + _hc5[6]*_t544 + _hc5[6]*_t557 + _t1218*_t27 + _t1228*_t426 - _t1229*_t291 + _t1230 + _t181*_t891 - _t427*_t542) + _t27*(_hc5[2]*_t539 + _hc5[2]*_t544 + _hc5[2]*_t557 + _t1215*_t27 + _t1216*_t426 - _t1217*_t291 + _t1219 + _t181*_t902 - _t431*_t542) - _t279*_t92 + _t290*_t294 + _t294*_t876 + _t423*_t543 - _t433*_t542 + _t538*_t88 + _t538*_t90 + _t539*_t94 + _t544*_t94 + _t546*_t80 + _t557*_t94) + _hc5[0]*(_hc4[35]*_t1220 + _hc4[35]*_t1227 + _t100*_t1221 - _t100*_t1232 + _t100*_t539 + _t100*_t544 + _t100*_t557 - _t1080*_t150 - _t1084*_t1089 - _t1084*_t1091 + _t1092 + _t1093*_t426 + _t1222*_t1245 + _t1223*_t1245 + _t1224*_t559 + _t1246*_t424 + _t1246*_t425 + _t1253 + _t148*_t290 + _t148*_t876 + _t181*_t908 - _t21*(_hc4[90]*_t539 + _hc4[90]*_t544 + _hc4[90]*_t557 + _t1243*_t27 + _t1247*_t426 - _t1248*_t291 + _t1252 + _t181*_t913 - _t437*_t542) + _t27*(_hc4[55]*_t539 + _hc4[55]*_t544 + _hc4[55]*_t557 + _t1237*_t27 + _t1238*_t426 - _t1239*_t291 + _t1244 + _t181*_t924 - _t443*_t542) - _t279*_t98 + _t423*_t558 - _t445*_t542 + _t556*_t88 + _t556*_t90 + _t567*_t80) + _t101*_t185 + 0.4e1*_t144*_t152 + _t180*_t446 + _t197*_t95 + _t421*_t569 + _t434*_t537 + _t548*_t77)) + 0.2e1*_t447 + 0.2e1*_t509 + 0.2e1*_t536 + 0.2e1*_t570;
  const double d4F_dna_dnb3 = _t3*(my_piecewise3(_t16, 0, _hc1[0]*(_hc2[1]*_t1307 + _t1119*_t1312 + _t1120*_t1308 + _t1127*_t173 + _t1127*_t580 + _t1128*_t1315 + _t1255 + _t1305*_t34 - _t1306*_t154 - _t1309*_t519 - _t1310*_t154 + _t1311*_t513 + _t1313*_t457 + _t1314*_t513 + _t1316*_t881 + _t1317*_t1318 + _t1319 - _t281*_t519 + _t330*_t574) + _hc2[0]*(_hc1[35]*_t1307 + _t1206*_t1312 + _t1207*_t1308 + _t1210*_t173 + _t1210*_t580 + _t1211*_t1315 + _t1272 - _t1306*_t162 - _t1309*_t532 - _t1310*_t162 + _t1311*_t524 + _t1313*_t469 + _t1314*_t524 + _t1318*_t1330 + _t1320*_t34 + _t1329*_t881 + _t1331 - _t281*_t532 + _t355*_t574 - _t41*(_t1195*_t579 + _t1279*_t48 + _t1302 + _t1325 + _t1326 + _t1327 + _t1328 + _t487*_t578) - _t705*(_t1165*_t579 + _t1276*_t48 + _t1295 + _t1321 + _t1322 + _t1323 + _t1324 + _t472*_t578)) + _t1103*_t177 + _t1104*_t178 + _t35*_t582 + _t43*_t581 + _t522*_t571 + _t535*_t572) + my_piecewise3(_t17, 0, _hc4[0]*(-_hc5[1]*_t1333 + _hc5[1]*_t1335 - _hc5[1]*_t1343 + _t1076*_t1338 + _t1083*_t181 + _t1083*_t589 + _t1214 + _t1309*_t545 + _t1332*_t27 + _t1334*_t138 - _t1336*_t538 + _t1337*_t426 + _t1339*_t557 + _t1340*_t138 - _t1341*_t138 - _t1344*_t881 + _t1345 + _t281*_t545 + _t294*_t573) + _hc5[0]*(-_hc4[35]*_t1333 + _hc4[35]*_t1335 - _hc4[35]*_t1343 + _t1089*_t181 + _t1089*_t589 + _t1091*_t1338 + _t1253 + _t1309*_t559 + _t1334*_t147 - _t1336*_t556 + _t1340*_t147 - _t1341*_t147 + _t1361*_t27 + _t1362*_t426 + _t1363*_t557 - _t1364*_t881 + _t1377 + _t148*_t573 + _t281*_t559) + _t1063*_t197 + _t1064*_t185 + _t28*_t619 + _t30*_t590 + _t548*_t584 + _t569*_t585)) + 0.3e1*_t536 + 0.3e1*_t570 + _t621;
  const double d4F_dnb4 = _t3*(my_piecewise3(_t16, 0, _hc1[0]*(_hc2[1]*_t1379 + _hc2[1]*_t1380 + _hc2[1]*_t1381 + _t1128*_t1388 + _t1261*_t1316 + _t1263*_t1384 + _t1305*_t48 + _t1312*_t1317 + _t1316*_t1389 + _t1316*_t1390 + _t1317*_t1392 + _t1319 + _t1382*_t154 + _t1383*_t513 + _t1385*_t457 + _t1387*_t519 + _t1391*_t519) + _hc2[0]*(_hc1[35]*_t1379 + _hc1[35]*_t1380 + _hc1[35]*_t1381 + _t1211*_t1388 + _t1261*_t1329 + _t1283*_t1384 + _t1312*_t1330 + _t1320*_t48 + _t1329*_t1389 + _t1329*_t1390 + _t1330*_t1392 + _t1331 + _t1382*_t162 + _t1383*_t524 + _t1385*_t469 + _t1387*_t532 + _t1391*_t532) + 0.6e1*_t177*_t178 + 0.4e1*_t49*_t582 + 0.4e1*_t50*_t581) + my_piecewise3(_t17, 0, _hc4[0]*(_hc5[1]*_t1393 + _hc5[1]*_t1394 + _hc5[1]*_t1395 + _hc5[1]*_t1397 + _t1332*_t52 + _t1337*_t182 + _t1337*_t184 + _t1339*_t586 + _t1339*_t588 + _t1342*_t1400 + _t1344*_t1398 + _t1344*_t181 + _t1344*_t589 + _t1345 + _t1386*_t545 + _t1396*_t1400 + _t1399*_t545) + _hc5[0]*((0.6160e4 / 0.81e2)*_hc4[1]*_t806 + _hc4[35]*_t1393 + _hc4[35]*_t1394 + _hc4[35]*_t1395 + _hc4[35]*_t1397 + (0.28e2 / 0.3e1)*_t13*_t192*_t614 + _t1342*_t1426 + _t1361*_t52 + _t1362*_t182 + _t1362*_t184 + _t1363*_t586 + _t1363*_t588 + _t1364*_t1398 + _t1364*_t181 + _t1364*_t589 + _t1377 + _t1386*_t559 + _t1396*_t1426 + _t1399*_t559 - _t146*(-_hc4[16]*_t1346 - _hc4[25]*_t1347 - _hc4[80]*_t279 + _t1358*_t52 + _t1359*_t613 + _t1360*_t605 - _t1376*_t21 - _t1417*_t741 + _t1418 + _t1419 + _t1421 + _t1422 + _t1423*_t182 + _t1423*_t184 - _t146*(_hc4[26]*_t1236 + _hc4[31]*_t554 + _hc4[86]*_t80 + _t1357*_t52 - _t1375*_t21 - _t1416*_t741 + _t1424 + _t1425 - _t146*(_hc3[1]*_hc4[54]*_t46 - _hc4[32]*_t741 - _hc4[34]*_t146 - _hc4[89]*_t21)) + _t296*_t565) - 0.440e3 / 0.9e1*_t188*_t591*tb + (0.40e2 / 0.3e1)*_t194*_t606*tb - 0.280e3 / 0.9e1*_t246*_t615 + (0.3640e4 / 0.81e2)*_t57*_t744 - _t741*(-_hc4[2]*_t1346 + _t1342*_t1404 + _t1354*_t52 + _t1359*_t605 + _t1360*_t601 - _t1372*_t21 + _t1396*_t1404 - _t1401 + _t1402 + _t1403 + _t1405*_t182 + _t1405*_t184 - _t1417*_t146 - _t249*_t594 + _t296*_t562 - _t741*(_hc4[17]*_t554 + _hc4[3]*_t1236 + _t1351*_t52 - _t1369*_t21 + _t1406 + _t1407 + _t1408 - _t1411*_t146 - _t741*(_hc3[1]*_hc4[38]*_t46 - _hc4[18]*_t146 - _hc4[4]*_t741 - _t1409))) + _t906) + 0.6e1*_t185*_t197 + 0.4e1*_t53*_t619 + 0.4e1*_t590*_t60)) + 0.4e1*_t583 + 0.4e1*_t620;
  const double d4F_dna3_dgaa = _t3*my_piecewise3(_t16, 0, _hc2[0]*(-0.140e3 / 0.27e2*_hc1[25]*_t784 + _t1022*_t221 + _t1023*_t221 + _t1025*_t221 + _t1026*_t221 + _t119*_t127*_t64 + _t1430 - 0.220e3 / 0.27e2*_t204*_t811 - _t21*(_hc1[80]*_t1441 + _hc1[81]*_t1431 + _hc1[86]*_t622 + _t1036*_t221 + _t1037*_t221 - _t1438*_t705 - _t1446*_t41 + _t1449 + _t1452*_t34 - _t21*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[118]*_t11*_t33*_t64 - _hc1[111]*_t631 - _hc1[112]*_t638 - _hc1[114]*_t201 - _t1450) - _t392*_t631) - 0.140e3 / 0.27e2*_t232*_t65 + _t296*_t642 + _t336*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[61]*_t11*_t333*_t64 - _t645) + _t337*_t646 + _t34*(_hc1[45]*_t1441 + _hc1[51]*_t622 + _t1044*_t221 + _t1045*_t221 - _t1440*_t705 - _t1448*_t41 - _t1452*_t21 + _t1453 + _t34*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[68]*_t11*_t33*_t64 - _hc1[61]*_t631 - _hc1[62]*_t638 - _hc1[64]*_t201 - _t1454) - _t396*_t631 + _t625*_t972*ta) - _t397*_t631 - _t41*(_hc1[25]*_t1441 + _hc1[26]*_t1431 + _hc1[31]*_t622 + _t1028*_t221 + _t1029*_t221 - _t1436*_t705 + _t1442 - _t1446*_t21 + _t1448*_t34 - _t389*_t631 - _t41*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[54]*_t11*_t33*_t64 - _hc1[31]*_t631 - _hc1[34]*_t201 - _t1443*_t633 - _t1444)) + _t636*_t983 + _t640*_t984 - _t705*(_hc1[17]*_t1431 + _hc1[26]*_t622 + _t1433 - _t1436*_t41 - _t1438*_t21 + _t1440*_t34 + _t203*_t623 + _t221*_t997 + _t221*_t998 - _t371*_t631 - _t705*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[47]*_t11*_t33*_t64 - _hc1[17]*_t631 - _hc1[18]*_t638 - _hc1[27]*_t201 - _t1434))) + _t1427*_t211 + _t200*_t349 + _t324*_t647) + 0.3e1*_t648;
  const double d4F_dna3_dgbb = _t3*my_piecewise3(_t17, 0, _hc5[0]*(_t1456 + _t1457*_t293 + _t1457*_t87 + _t1458*_t88 + _t1458*_t90 - _t21*(_t1459 + _t1460*_t88 + _t1460*_t90 + _t1463*_t27 - _t21*(_hc4[118]*_t653 - _t1461)) + _t27*(-_t1463*_t21 + _t1464 + _t1465*_t88 + _t1465*_t90 + _t27*(_hc4[68]*_t653 - _t1466)) + _t286*_t651 + _t288*_t651 + _t296*_t654) + _t1455*_t219 + _t213*_t308 + _t276*_t657) + 0.3e1*_t658;
  const double d4F_dna2_dnb_dgaa = _t1467 + _t3*my_piecewise3(_t16, 0, _hc2[0]*(_t1024*_t208*_t85 + _t106*_t660 + _t108*_t1469 + _t1192*_t221 + _t1193*_t221 + _t1194*_t221 + _t1430 + _t1441*_t167 + _t156*_t646 + _t157*_t646 - _t21*(_hc1[96]*_t1476 + _t1201*_t221 - _t1473*_t705 - _t1477*_t41 + _t1479*_t34 + _t1480 - _t493*_t631) + _t34*(_hc1[61]*_t1476 + _t1150*_t221 - _t1470*_t705 - _t1475*_t41 + _t1481*_t34 + _t1482 - _t487*_t631) + _t382*_t663 - _t41*(_hc1[51]*_t1476 + _t1197*_t221 - _t1471*_t705 + _t1475*_t34 + _t1478 - _t41*(_t1196*_t221 - _t1444) - _t490*_t631) - _t495*_t631 + _t642*_t80 + _t661*_t985 + _t667*_t80 - _t705*(_t11*_t1472*_t643 + _t1180*_t221 + _t1470*_t34 - _t1471*_t41 + _t1474 - _t477*_t631 - _t705*(_t1171*_t221 - _t1434))) + _t103*_t669 + _t113*_t222 + _t1468*_t211 + _t200*_t466 + _t49*_t647) + _t648;
  const double d4F_dna2_dnb_dgbb = _t1483 + _t3*my_piecewise3(_t17, 0, _hc5[0]*(-_t139*_t217*_t85 - _t141*_t656 + _t1456 + _t1485*_t424 + _t1485*_t425 - _t21*(-_hc4[96]*_t1488 + _t1460*_t426 + _t1486*_t27 + _t1489) + _t27*(-_hc4[61]*_t1488 + _t1465*_t426 + _t1490*_t27 + _t1491) + _t423*_t651 + _t426*_t656 + _t654*_t80 + _t674*_t88 + _t674*_t90 + _t678*_t80) + _t1484*_t219 + _t213*_t434 + _t230*_t95 + _t421*_t680 + _t53*_t657) + _t658;
  const double d4F_dna_dnb2_dgaa = _t1467 + _t3*my_piecewise3(_t16, 0, _hc2[0]*(-_hc0[1]*_hc1[45]*_t1492*_t208 + _hc0[1]*_t1494*_t33 + 0.4e1*_hc0[1]*_t2*_t660*_t83 + (0.1e1 / 0.2e1)*_hc0[2]*_hc1[45]*_t11*_t173*_t33*_t64 + 0.2e1*_hc0[2]*_hc1[45]*_t11*_t2*_t47*_t64*_t83 + 0.2e1*_hc0[2]*_t33*_t47*_t660 + (0.1e1 / 0.2e1)*_hc0[3]*_hc1[45]*_t11*_t175*_t333*_t64 - _t1429 - _t1493 - _t41*(_t1296*_t221 + _t1297*_t221 + _t1475*_t48 + _t1478) - _t531*_t631 + (0.4e1 / 0.9e1)*_t6*_t667*_t7*_t78 - _t666 - _t705*(_t1287*_t221 + _t1288*_t221 + _t1470*_t48 + _t1474)) + _t1468*_t222 + _t177*_t211 + _t200*_t522 + _t35*_t682 + _t511*_t669) + _t683;
  const double d4F_dna_dnb2_dgbb = _t1483 + _t3*my_piecewise3(_t17, 0, _hc5[0]*(_hc3[1]*_t1492*_t217 - _t1087*_t1420*_t214 + _t1221*_t651 + _t1499*_t27 + _t1500*_t426 + _t1503 - _t542*_t674 + _t557*_t651 + _t676) + _t1484*_t230 + _t180*_t680 + _t185*_t219 + _t213*_t548 + _t28*_t695) + _t696;
  const double d4F_dnb3_dgaa = _t3*my_piecewise3(_t16, 0, _hc2[0]*(_t1325*_t221 + _t1326*_t221 + _t1327*_t221 + _t1328*_t221 + _t1430 + _t1469*_t579 - _t1493 + _t1494*_t48 + _t296*_t667 + _t578*_t660) + _t1504*_t222 + _t200*_t581 + _t572*_t682) + 0.3e1*_t683;
  const double d4F_dnb3_dgbb = _t3*my_piecewise3(_t17, 0, _hc5[0]*(-0.140e3 / 0.27e2*_hc4[25]*_t805 + _t1359*_t688 + _t1360*_t686 + _t1418*_t694 + _t1419*_t694 + _t1421*_t694 + _t1422*_t694 - _t146*(_hc4[25]*_t1497 + _hc4[26]*_t1498 + _hc4[31]*_t684 + _hc4[86]*_t649 + _t1424*_t694 + _t1425*_t694 - _t146*((0.1e1 / 0.2e1)*_hc3[1]*_hc4[54]*_t14*_t46*_t69 - _hc4[31]*_t671 - _hc4[34]*_t224 - _hc4[89]*_t215 - _t1507*_t672) + _t1496*_t52 - _t1502*_t21 - _t1506*_t741 - _t613*_t671) + _t1499*_t52 + _t1500*_t182 + _t1500*_t184 + _t1503 + _t191*_t193*_t69 - 0.220e3 / 0.27e2*_t227*_t825 - 0.140e3 / 0.27e2*_t246*_t70 - _t614*_t671 - _t741*(_hc4[17]*_t1498 + _hc4[26]*_t684 + _hc4[81]*_t649 + _t1413*_t694 + _t1414*_t694 - _t146*_t1506 + _t1495*_t52 - _t1501*_t21 + _t226*_t689 - _t605*_t671 - _t741*((0.1e1 / 0.2e1)*_hc3[1]*_hc4[47]*_t14*_t46*_t69 - _hc4[17]*_t671 - _hc4[18]*_t677 - _hc4[27]*_t224 - _hc4[82]*_t215))) + _t1505*_t230 + _t213*_t590 + _t585*_t695) + 0.3e1*_t696;
  const double d4F_dna3_dta = _t3*my_piecewise3(_t16, 0, _hc2[0]*(-0.440e3 / 0.27e2*_hc1[2]*_t1508*ta + _t12*_t978 + _t12*_t979 + _t12*_t981 + _t12*_t982 + _t1510 - _t21*(_hc1[72]*_t1511 + _hc1[81]*_t1520 + _t1007*_t12 + _t1008*_t12 - _t1517*_t705 - _t1524*_t41 + _t1527 + _t1530*_t34 - _t21*(_hc0[1]*_hc1[116]*_t12*_t33 - _hc1[107]*_t234 - _hc1[112]*_t702 - _t1528 - _t401) + _t398 - _t400) - 0.280e3 / 0.27e2*_t235*_t811 + _t296*_t709 + _t336*(_hc0[1]*_hc1[56]*_t12*_t333 - _t711) + _t337*_t712 + _t34*(_hc1[37]*_t1511 + _hc1[46]*_t1520 + _t1015*_t12 + _t1016*_t12 - _t1519*_t705 - _t1526*_t41 - _t1530*_t21 + _t1531 + _t34*(_hc0[1]*_hc1[66]*_t12*_t33 - _hc1[57]*_t234 - _hc1[62]*_t702 - _t1532 - _t409) - _t413 + _t415) - _t352 + _t357 - _t380 - _t41*(_hc1[17]*_t1511 + _hc1[26]*_t1520 + _t12*_t997 + _t12*_t998 - _t1515*_t705 + _t1521 - _t1524*_t21 + _t1526*_t34 + _t381 - _t386 - _t41*(_hc0[1]*_hc1[52]*_t12*_t33 - _hc1[27]*_t234 - _hc1[32]*_t702 - _t1522 - _t387)) + _t704*_t983 - _t705*(_hc1[3]*_t1511 + _t12*_t987 + _t12*_t988 + _t1512 - _t1515*_t41 - _t1517*_t21 + _t1519*_t34 + _t361 - _t368 + _t700*_t813 - _t705*(_hc0[1]*_hc1[38]*_t12*_t33 - _hc1[18]*_t702 - _hc1[4]*_t234 - _t1513 - _t365)) + _t707*_t984) + _t1427*_t238 + _t324*_t713 + _t349*_t73) + 0.3e1*_t714;
  const double d4F_dna3_dtb = _t3*my_piecewise3(_t17, 0, _hc5[0]*(_t1533 + _t1534*_t293 + _t1534*_t87 + _t1535*_t88 + _t1535*_t90 - _t21*(_t1536 + _t1539*_t27 - _t21*(_hc4[116]*_t241 - _t1537) + _t719*_t88 + _t719*_t90) + _t27*(-_t1539*_t21 + _t1540 + _t1541*_t88 + _t1541*_t90 + _t27*(_hc4[66]*_t241 - _t1542)) + _t286*_t716 + _t288*_t716 + _t296*_t718) + _t1455*_t242 + _t276*_t722 + _t308*_t75) + 0.3e1*_t723;
  const double d4F_dna2_dnb_dta = _t1543 + _t3*my_piecewise3(_t16, 0, _hc2[0]*(_t106*_t725 + _t108*_t1544 + _t1166*_t12 + _t1167*_t12 + _t1168*_t12 + _t1169*_t12 + _t1510 + _t156*_t712 + _t157*_t712 - _t21*(_t1186*_t12 + _t1187*_t12 - _t1547*_t705 - _t1550*_t41 + _t1552*_t34 + _t1553 - _t498) + _t34*(_t1140*_t12 + _t1141*_t12 - _t1545*_t705 - _t1549*_t41 + _t1554*_t34 + _t1555 - _t505) + _t382*_t727 - _t41*(_t1180*_t12 + _t1181*_t12 - _t1546*_t705 + _t1549*_t34 + _t1551 - _t41*(_t1178*_t12 - _t1522) - _t488) + _t468 - _t484 - _t705*(_t1173*_t12 + _t1174*_t12 + _t1545*_t34 - _t1546*_t41 + _t1548 - _t475 - _t705*(_t1170*_t12 - _t1513)) + _t709*_t80 + _t726*_t985 + _t728*_t80) + _t103*_t730 + _t113*_t244 + _t1468*_t238 + _t466*_t73 + _t49*_t713) + _t714;
  const double d4F_dna2_dnb_dtb = _t1556 + _t3*my_piecewise3(_t17, 0, _hc5[0]*(-_t141*_t721 + _t1533 - _t1534*_t291 + _t1557*_t424 + _t1557*_t425 - _t21*(-_t141*_t719 + _t1558*_t27 + _t1559 + _t426*_t719) + _t27*(-_t141*_t1541 + _t1541*_t426 + _t1560*_t27 + _t1561) + _t423*_t716 + _t426*_t721 + _t718*_t80 + _t733*_t88 + _t733*_t90 + _t734*_t80) + _t1484*_t242 + _t251*_t95 + _t421*_t736 + _t434*_t75 + _t53*_t722) + _t723;
  const double d4F_dna_dnb2_dta = _t1543 + _t3*my_piecewise3(_t16, 0, _hc2[0]*(_hc0[1]*_t1563*_t33 + 0.4e1*_hc0[1]*_t2*_t725*_t83 + _hc0[2]*_hc1[36]*_t12*_t173*_t33 + 0.4e1*_hc0[2]*_hc1[36]*_t12*_t2*_t47*_t83 + 0.2e1*_hc0[2]*_t33*_t47*_t725 + _hc0[3]*_hc1[36]*_t12*_t175*_t333 - _t12*_t1284 - _t12*_t1290 - _t1509 - _t1562 - _t41*(_t12*_t1287 + _t12*_t1288 + _t1549*_t48 + _t1551) - _t528 + (0.4e1 / 0.9e1)*_t6*_t7*_t728*_t78 - _t705*(_t12*_t1285 + _t12*_t1286 + _t1545*_t48 + _t1548)) + _t1468*_t244 + _t177*_t238 + _t35*_t738 + _t511*_t730 + _t522*_t73) + _t739;
  const double d4F_dna_dnb2_dtb = _t1556 + _t3*my_piecewise3(_t17, 0, _hc5[0]*(-_hc3[2]*_t1557*_t291 + _t1221*_t716 + _t1568*_t27 + _t1569*_t426 + _t1572 + _t539*_t716 - _t542*_t733 + _t544*_t716 + _t557*_t716) + _t1484*_t251 + _t180*_t736 + _t185*_t242 + _t28*_t747 + _t548*_t75) + _t748;
  const double d4F_dnb3_dta = _t3*my_piecewise3(_t16, 0, _hc2[0]*(_t12*_t1321 + _t12*_t1322 + _t12*_t1323 + _t12*_t1324 + _t1510 + _t1544*_t579 - _t1562 + _t1563*_t48 + _t296*_t728 + _t578*_t725) + _t1504*_t244 + _t572*_t738 + _t581*_t73) + 0.3e1*_t739;
  const double d4F_dnb3_dtb = _t3*my_piecewise3(_t17, 0, _hc5[0]*(-0.440e3 / 0.27e2*_hc4[2]*_t1573*tb + _t1342*_t1557 + _t1359*_t742 + _t1360*_t740 + _t1396*_t1557 + _t1402*_t15 + _t1403*_t15 - _t146*(_hc4[17]*_t1567 + _hc4[26]*_t1566 + _t1412*_t15 + _t1413*_t15 + _t1414*_t15 - _t146*(_hc3[1]*_hc4[52]*_t15*_t46 - _hc4[27]*_t248 - _hc4[32]*_t732 - _t1415*_t15 - _t612) + _t1565*_t52 - _t1571*_t21 - _t1574*_t741 + _t608 - _t611) + _t1568*_t52 + _t1569*_t182 + _t1569*_t184 + _t1572 - 0.280e3 / 0.27e2*_t249*_t825 - _t593 - _t607 + _t618 - _t741*(_hc4[3]*_t1567 + _t1406*_t15 + _t1407*_t15 + _t1408*_t15 - _t146*_t1574 + _t1564*_t52 - _t1570*_t21 + _t595 - _t602 - _t741*(_hc3[1]*_hc4[38]*_t15*_t46 - _hc4[18]*_t732 - _hc4[4]*_t248 - _t1409*_t15 - _t599) + _t743*_t827)) + _t1505*_t251 + _t585*_t747 + _t590*_t75) + 0.3e1*_t748;
  const double d4F_dna2_dgaa2 = _t3*my_piecewise3(_t16, 0, _hc2[0]*((0.1e1 / 0.4e1)*_hc0[1]*_hc1[51]*_t256*_t36*_t86 + _hc0[1]*_t33*((0.1e1 / 0.4e1)*_hc0[1]*_hc1[64]*_t256*_t33*_t36 + (0.1e1 / 0.3e1)*_hc1[45]*_t253*_t39 + (0.5e1 / 0.12e2)*_hc1[46]*_t205*_t253*ta - _hc1[51]*_t1575 - _hc1[52]*_t1578 - _hc1[54]*_t1576 - _hc1[61]*_t34*_t771 - _t1580) + (0.1e1 / 0.4e1)*_hc0[2]*_hc1[51]*_t107*_t256*_t36 + (0.7e1 / 0.9e1)*_hc1[25]*_t256*_t350 + (0.10e2 / 0.9e1)*_hc1[26]*_t1508*_t256*ta + (0.7e1 / 0.9e1)*_hc1[31]*_t64*_t811 - 0.7e1 / 0.9e1*_t118*_t254 + (0.1e1 / 0.3e1)*_t127*_t253*_t39 - _t1583*_t640 - _t1589 - _t21*((0.1e1 / 0.4e1)*_hc0[1]*_hc1[99]*_t256*_t33*_t36 + (0.1e1 / 0.3e1)*_hc1[80]*_t253*_t39 + (0.5e1 / 0.12e2)*_hc1[81]*_t205*_t253*ta - _hc1[86]*_t1575 - _hc1[87]*_t1578 - _hc1[89]*_t1576 - _hc1[96]*_t34*_t771 - _t1586) - _t384*_t771 - _t385*_t771 - _t41*((0.1e1 / 0.4e1)*_hc0[1]*_hc1[54]*_t256*_t33*_t36 + (0.1e1 / 0.3e1)*_hc1[25]*_t253*_t39 + (0.5e1 / 0.12e2)*_hc1[26]*_t205*_t253*ta - _hc1[32]*_t1578 - _hc1[34]*_t1576 - _t1581*_t771 - _t1582 - _t751*_t752) - 0.10e2 / 0.9e1*_t624*_t849*ta - _t705*((0.1e1 / 0.4e1)*_hc0[1]*_hc1[52]*_t256*_t33*_t36 + (0.1e1 / 0.3e1)*_hc1[16]*_t253*_t39 + (0.5e1 / 0.12e2)*_hc1[17]*_t205*_t253*ta - _hc1[26]*_t1575 - _hc1[27]*_t1578 - _hc1[32]*_t1576 - _t1584*_t771 - _t1585)) + _t103*_t760 - _t113*_t749 + _t113*_t750) + 0.2e1*_t761;
  const double d4F_dna2_dgbb2 = _t3*my_piecewise3(_t17, 0, _hc5[0]*((0.1e1 / 0.4e1)*_hc3[1]*_hc4[51]*_t261*_t54*_t87 + _hc3[1]*_t26*((0.1e1 / 0.4e1)*_hc3[1]*_hc4[64]*_t26*_t261*_t54 - _hc4[61]*_t1590 - _t1592) + (0.1e1 / 0.4e1)*_hc3[2]*_hc4[51]*_t261*_t54*_t89 - _t1594*_t88 - _t1594*_t90 - _t1597 - _t21*((0.1e1 / 0.4e1)*_hc3[1]*_hc4[99]*_t26*_t261*_t54 - _hc4[96]*_t1590 - _t1593)) + _t421*_t769 - _t762*_t95 + _t763*_t95) + 0.2e1*_t770;
  const double d4F_dna_dnb_dgaa2 = _t3*my_piecewise3(_t16, 0, _hc2[0]*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[51]*_t2*_t256*_t36*_t83 + _hc0[1]*_t1598*_t33 + (0.1e1 / 0.4e1)*_hc0[2]*_hc1[51]*_t256*_t33*_t36*_t47 - 0.1e1 / 0.2e1*_hc1[45]*_t1472*_t1587 - _t1583*_t663 - _t1599 + (0.1e1 / 0.3e1)*_t167*_t253*_t39 - _t41*((0.1e1 / 0.4e1)*_hc0[1]*_hc1[54]*_t256*_t36*_t47 - _t1582 - _t489*_t771) - _t491*_t771 - _t705*((0.1e1 / 0.4e1)*_hc0[1]*_hc1[52]*_t256*_t36*_t47 - _t1585 - _t476*_t771)) - _t160*_t749 + _t160*_t750 + _t35*_t772 + _t49*_t760) + _t761 + _t773;
  const double d4F_dna_dnb_dgbb2 = _t3*my_piecewise3(_t17, 0, _hc5[0]*(_hc4[45]*_t1595*_t1600 - _hc4[51]*_t1600*_t767 + (0.1e1 / 0.4e1)*_hc4[51]*_t261*_t426*_t54 + _hc4[86]*_t1588*_t767 - _t1594*_t426 - _t1596 - _t1605 + _t1606*_t27) - _t144*_t762 + _t144*_t763 + _t28*_t779 + _t53*_t769) + _t770 + _t780;
  const double d4F_dnb2_dgaa2 = _t3*my_piecewise3(_t16, 0, _hc2[0]*((0.1e1 / 0.4e1)*_hc0[1]*_hc1[51]*_t173*_t256*_t36 + _hc0[1]*_t1598*_t47 + (0.1e1 / 0.4e1)*_hc0[2]*_hc1[51]*_t175*_t256*_t36 - _t1599 - _t529*_t771 - _t530*_t771) - _t177*_t749 + _t177*_t750 + _t511*_t772) + 0.2e1*_t773;
  const double d4F_dnb2_dgbb2 = _t3*my_piecewise3(_t17, 0, _hc5[0]*((0.1e1 / 0.4e1)*_hc3[1]*_hc4[51]*_t181*_t261*_t54 + _hc3[1]*_t1606*_t46 + (0.1e1 / 0.4e1)*_hc3[2]*_hc4[51]*_t183*_t261*_t54 + (0.7e1 / 0.9e1)*_hc4[25]*_t261*_t591 + (0.10e2 / 0.9e1)*_hc4[26]*_t1573*_t261*tb + (0.7e1 / 0.9e1)*_hc4[31]*_t69*_t825 - _t146*((0.1e1 / 0.4e1)*_hc3[1]*_hc4[54]*_t261*_t46*_t54 + (0.1e1 / 0.3e1)*_hc4[25]*_t258*_t58 + (0.5e1 / 0.12e2)*_hc4[26]*_t228*_t258*tb - _hc4[32]*_t1604 - _hc4[34]*_t1602 + (0.1e1 / 0.24e2)*_hc4[86]*_t14*_t19*_t258*_t6*_t7 - _hc4[89]*_t1591 - _t1607*_t765 - _t774*_t775) - _t1597 - _t1605 + (0.1e1 / 0.3e1)*_t191*_t258*_t58 - 0.7e1 / 0.9e1*_t192*_t259 - _t59*_t688*_t69 - _t609*_t765 - _t610*_t765 - 0.10e2 / 0.9e1*_t690*_t852*tb - _t741*((0.1e1 / 0.4e1)*_hc3[1]*_hc4[52]*_t261*_t46*_t54 + (0.1e1 / 0.3e1)*_hc4[16]*_t258*_t58 + (0.5e1 / 0.12e2)*_hc4[17]*_t228*_t258*tb - _hc4[26]*_t1601 - _hc4[27]*_t1604 - _hc4[32]*_t1602 + (0.1e1 / 0.24e2)*_hc4[81]*_t14*_t19*_t258*_t6*_t7 - _hc4[87]*_t1591 - _t1608*_t765)) + _t180*_t779 - _t185*_t762 + _t185*_t763) + 0.2e1*_t780;
  const double d4F_dna2_dgaa_dta = _t3*my_piecewise3(_t16, 0, _hc2[0]*((0.14e2 / 0.9e1)*_hc1[26]*_t1508 + _t1609*_t627*_t632 + _t1610 - _t21*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[97]*_t263*_t33*_t64 - _hc1[81]*_t1611 - _hc1[82]*_t1612 - _hc1[87]*_t782 - _t1616) + _t34*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[62]*_t263*_t33*_t64 - _hc1[46]*_t1611 - _hc1[47]*_t1612 - _hc1[52]*_t782 - _t1617) - _t41*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[52]*_t263*_t33*_t64 - _hc1[26]*_t1611 - _hc1[27]*_t1612 - _hc1[32]*_t782 - _t1615) + (0.34e2 / 0.9e1)*_t626 - _t631*_t707 - _t637 - _t705*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[47]*_t263*_t33*_t64 - _hc1[17]*_t1611 - _hc1[18]*_t1612 - _hc1[27]*_t782 - _t1614) + _t800*_t997 + _t800*_t998) + _t103*_t790 + _t113*_t781) + 0.2e1*_t791;
  const double d4F_dna2_dgbb_dtb = _t3*my_piecewise3(_t17, 0, _hc5[0]*(_t1618 + _t1619*_t88 + _t1619*_t90 - _t21*(_hc4[97]*_t1624 - _t1621) + _t27*(_hc4[62]*_t1624 - _t1625)) + _t421*_t797 + _t792*_t95) + 0.2e1*_t798;
  const double d4F_dna_dnb_dgaa_dta = _t3*my_piecewise3(_t16, 0, _hc2[0]*(_hc0[1]*_hc1[46]*_t2*_t263*_t64*_t83 + _hc0[1]*_t1627*_t33 + (0.1e1 / 0.2e1)*_hc0[2]*_hc1[46]*_t263*_t33*_t47*_t64 + (0.1e1 / 0.9e1)*_hc1[81]*_t263*_t6*_t64*_t7*_t78 - _t1626 - _t41*(_t1178*_t800 - _t1615) - _t631*_t727 - _t662 - _t705*(_t1171*_t800 - _t1614)) + _t160*_t781 + _t35*_t801 + _t49*_t790) + _t791 + _t802;
  const double d4F_dna_dnb_dgbb_dtb = _t3*my_piecewise3(_t17, 0, _hc5[0]*(-_t1487*_t796 + _t1619*_t426 + _t1630*_t27 + _t1631) + _t144*_t792 + _t28*_t808 + _t53*_t797) + _t798 + _t809;
  const double d4F_dnb2_dgaa_dta = _t3*my_piecewise3(_t16, 0, _hc2[0]*(_t1287*_t800 + _t1288*_t800 + _t1610 - _t1626 + _t1627*_t48) + _t177*_t781 + _t511*_t801) + 0.2e1*_t802;
  const double d4F_dnb2_dgbb_dtb = _t3*my_piecewise3(_t17, 0, _hc5[0]*((0.14e2 / 0.9e1)*_hc4[26]*_t1573 + _t1413*_t1623 + _t1414*_t1623 - _t146*((0.1e1 / 0.2e1)*_hc3[1]*_hc4[52]*_t267*_t46*_t69 - _hc4[26]*_t1628 - _hc4[27]*_t1629 - _hc4[32]*_t803 - _hc4[87]*_t1620) + _t1630*_t52 + _t1631 + _t1632*_t685*_t693 - _t671*_t742 - _t687 + (0.34e2 / 0.9e1)*_t692 - _t741*((0.1e1 / 0.2e1)*_hc3[1]*_hc4[47]*_t267*_t46*_t69 - _hc4[17]*_t1628 - _hc4[18]*_t1629 - _hc4[27]*_t803 - _hc4[82]*_t1620)) + _t180*_t808 + _t185*_t792) + 0.2e1*_t809;
  const double d4F_dna2_dta2 = _t3*my_piecewise3(_t16, 0, _hc2[0]*(_hc1[3]*_t1633*_t699 + _t118*_t987 + _t118*_t988 + (0.28e2 / 0.9e1)*_t1609*_t813 + _t1634 - _t1635*_t704 - _t21*(_hc0[1]*_hc1[92]*_t118*_t33 - _hc1[72]*_t810 - _hc1[73]*_t1636 - _hc1[82]*_t1637 - _t1640) + _t34*(_hc0[1]*_hc1[57]*_t118*_t33 - _hc1[37]*_t810 - _hc1[38]*_t1636 - _hc1[47]*_t1637 - _t1641) - _t41*(_hc0[1]*_hc1[47]*_t118*_t33 - _hc1[17]*_t810 - _hc1[18]*_t1636 - _hc1[27]*_t1637 - _t1639) + (0.80e2 / 0.9e1)*_t698 - _t705*(_hc0[1]*_hc1[38]*_t118*_t33 - _hc1[18]*_t1637 - _hc1[3]*_t810 - _hc1[4]*_t1636 - _t1638)) + _t103*_t816 + _t113*_t271) + 0.2e1*_t817;
  const double d4F_dna2_dtb2 = _t3*my_piecewise3(_t17, 0, _hc5[0]*(_t1642 + _t1643*_t88 + _t1643*_t90 - _t21*(_hc4[92]*_t819 - _t1644) + _t27*(_hc4[57]*_t819 - _t1645)) + _t273*_t95 + _t421*_t820) + 0.2e1*_t821;
  const double d4F_dna_dnb_dta2 = _t3*my_piecewise3(_t16, 0, _hc2[0]*(_t1173*_t118 + _t1174*_t118 - _t1635*_t726 + _t1646*_t34 + _t1647 - _t41*(_t1171*_t118 - _t1639) - _t705*(_t1170*_t118 - _t1638)) + _t160*_t271 + _t35*_t822 + _t49*_t816) + _t817 + _t823;
  const double d4F_dna_dnb_dtb2 = _t3*my_piecewise3(_t17, 0, _hc5[0]*(-_t141*_t1643 + _t1643*_t426 + _t1650*_t27 + _t1651) + _t144*_t273 + _t28*_t829 + _t53*_t820) + _t821 + _t830;
  const double d4F_dnb2_dta2 = _t3*my_piecewise3(_t16, 0, _hc2[0]*(_t118*_t1285 + _t118*_t1286 + _t1646*_t48 + _t1647) + _t177*_t271 + _t511*_t822) + 0.2e1*_t823;
  const double d4F_dnb2_dtb2 = _t3*my_piecewise3(_t17, 0, _hc5[0]*(_hc4[3]*_t1652*_t746 + _t1407*_t192 + _t1408*_t192 - _t146*(_hc3[1]*_hc4[47]*_t192*_t46 - _hc4[17]*_t824 - _hc4[18]*_t1648 - _hc4[27]*_t1649 - _t1410*_t192) + (0.28e2 / 0.9e1)*_t1632*_t827 + _t1650*_t52 + _t1651 - 0.10e2 / 0.3e1*_t54*_t740 - _t741*(_hc3[1]*_hc4[38]*_t192*_t46 - _hc4[18]*_t1649 - _hc4[3]*_t824 - _hc4[4]*_t1648 - _t1409*_t192) + (0.80e2 / 0.9e1)*_t745) + _t180*_t829 + _t185*_t273) + 0.2e1*_t830;
  const double d4F_dna_dgaa3 = _t3*my_piecewise3(_t16, 0, _hc2[0]*((0.3e1 / 0.8e1)*_hc0[1]*_hc1[45]*_t11*_t33*_t831 + (0.1e1 / 0.8e1)*_hc0[1]*_hc1[54]*_t205*_t253*_t33 - 0.5e1 / 0.8e1*_hc1[16]*_t1656*ta + (0.1e1 / 0.2e1)*_hc1[25]*_t114*_t834 + (0.5e1 / 0.8e1)*_hc1[26]*_t697*_t834*ta - 0.1e1 / 0.6e1*_hc1[34]*_t1508*_t256 + (0.1e1 / 0.16e2)*_hc1[86]*_t19*_t36*_t6*_t7*_t834 - _t1581*_t1663 - 0.5e1 / 0.24e2*_t1609*_t1657*ta - _t1659 - _t1661 - 0.1e1 / 0.2e1*_t39*_t832) + _t1653*_t35 - _t1654*_t35 + _t1655*_t35) + _t839;
  const double d4F_dna_dgbb3 = _t3*my_piecewise3(_t17, 0, _hc5[0]*(-_hc4[51]*_t1671*_t27 + _hc4[54]*_t27*_t847 + _hc4[86]*_t1658*_t54*_t843 + _t14*_t1669*_t766 - _t1667 - _t1668) + _t1664*_t28 - _t1665*_t28 + _t1666*_t28) + _t848;
  const double d4F_dnb_dgaa3 = _t3*my_piecewise3(_t16, 0, _hc2[0]*(_hc1[86]*_t1658*_t36*_t834 + _t11*_t166*_t1672 + _t1196*_t838 - _t1659 - _t1661 - _t1663*_t489) + _t1653*_t49 - _t1654*_t49 + _t1655*_t49) + _t839;
  const double d4F_dnb_dgbb3 = _t3*my_piecewise3(_t17, 0, _hc5[0]*((0.3e1 / 0.8e1)*_hc3[1]*_hc4[45]*_t14*_t46*_t840 + (0.1e1 / 0.8e1)*_hc3[1]*_hc4[54]*_t228*_t258*_t46 - 0.5e1 / 0.8e1*_hc4[16]*_t1673*tb + (0.1e1 / 0.2e1)*_hc4[25]*_t194*_t843 + (0.5e1 / 0.8e1)*_hc4[26]*_t744*_t843*tb - 0.1e1 / 0.6e1*_hc4[34]*_t1573*_t261 + (0.1e1 / 0.16e2)*_hc4[86]*_t19*_t54*_t6*_t7*_t843 - _t1607*_t1671 - 0.5e1 / 0.24e2*_t1632*_t1674*tb - _t1667 - _t1668 - 0.1e1 / 0.2e1*_t58*_t841) + _t1664*_t53 - _t1665*_t53 + _t1666*_t53) + _t848;
  const double d4F_dna_dgaa2_dta = _t3*my_piecewise3(_t16, 0, _hc2[0]*((0.1e1 / 0.4e1)*_hc0[1]*_hc1[52]*_t232*_t256*_t33 + (0.3e1 / 0.4e1)*_hc1[16]*_t205*_t253 + (0.5e1 / 0.12e2)*_hc1[17]*_t253*_t784*ta - 0.1e1 / 0.3e1*_t1443*_t1609 - _t1577*_t1677 - _t1584*_t1678 - _t1679 - 0.3e1 / 0.4e1*_t754) - _t1675*_t35 + _t1676*_t35) + _t851;
  const double d4F_dna_dgbb2_dtb = _t3*my_piecewise3(_t17, 0, _hc5[0]*((0.1e1 / 0.4e1)*_hc3[1]*_hc4[52]*_t246*_t26*_t261 - _hc4[46]*_t1682*_t27 - _t1683) - _t1680*_t28 + _t1681*_t28) + _t854;
  const double d4F_dnb_dgaa2_dta = _t3*my_piecewise3(_t16, 0, _hc2[0]*((0.1e1 / 0.4e1)*_hc0[1]*_hc1[52]*_t232*_t256*_t47 - _t1678*_t476 - _t1679) - _t1675*_t49 + _t1676*_t49) + _t851;
  const double d4F_dnb_dgbb2_dtb = _t3*my_piecewise3(_t17, 0, _hc5[0]*((0.1e1 / 0.4e1)*_hc3[1]*_hc4[52]*_t246*_t261*_t46 + (0.3e1 / 0.4e1)*_hc4[16]*_t228*_t258 + (0.5e1 / 0.12e2)*_hc4[17]*_t258*_t805*tb - 0.1e1 / 0.3e1*_t1507*_t1632 - _t1603*_t1684 - _t1608*_t1682 - _t1683 - 0.3e1 / 0.4e1*_t777) - _t1680*_t53 + _t1681*_t53) + _t854;
  const double d4F_dna_dgaa_dta2 = _t3*my_piecewise3(_t16, 0, _hc2[0]*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[47]*_t33*_t350*_t64 - 0.2e1 / 0.3e1*_t1677 - 0.5e1 / 0.6e1*_t1686*_t64*ta - _t1687 - 0.7e1 / 0.3e1*_t632*_t784) + _t1685*_t35) + _t857;
  const double d4F_dna_dgbb_dtb2 = _t3*my_piecewise3(_t17, 0, _hc5[0]*(_hc4[47]*_t1622*_t27*_t591 - _t1689) + _t1688*_t28) + _t860;
  const double d4F_dnb_dgaa_dta2 = _t3*my_piecewise3(_t16, 0, _hc2[0]*(_t1171*_t350*_t799 - _t1687) + _t1685*_t49) + _t857;
  const double d4F_dnb_dgbb_dtb2 = _t3*my_piecewise3(_t17, 0, _hc5[0]*((0.1e1 / 0.2e1)*_hc3[1]*_hc4[47]*_t46*_t591*_t69 - 0.2e1 / 0.3e1*_t1684 - _t1689 - 0.5e1 / 0.6e1*_t1690*_t69*tb - 0.7e1 / 0.3e1*_t685*_t805) + _t1688*_t53) + _t860;
  const double d4F_dna_dta3 = _t3*my_piecewise3(_t16, 0, _hc2[0]*(_hc0[1]*_hc1[38]*_t33*_t624 - _hc1[4]*_t233/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.4e1 / 0.3e1*_t10*_t1686 - _t1691 - 0.5e1*_t812) + _t35*_t861) + _t862;
  const double d4F_dna_dtb3 = _t3*my_piecewise3(_t17, 0, _hc5[0]*(_hc4[38]*_t27*_t690 - _t1692) + _t28*_t863) + _t864;
  const double d4F_dnb_dta3 = _t3*my_piecewise3(_t16, 0, _hc2[0]*(_t1170*_t624 - _t1691) + _t49*_t861) + _t862;
  const double d4F_dnb_dtb3 = _t3*my_piecewise3(_t17, 0, _hc5[0]*(_hc3[1]*_hc4[38]*_t46*_t690 - _hc4[4]*_t247/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - 0.4e1 / 0.3e1*_t13*_t1690 - _t1692 - 0.5e1*_t826) + _t53*_t863) + _t864;
  const double d4F_dgaa4 = _t3*my_piecewise3(_t16, 0, -0.15e2 / 0.16e2*_hc1[15]*_t63/pow(gaa, 0.7e1 / 0.2e1) + (0.15e2 / 0.16e2)*_hc1[25]*_hc2[0]*_t36/(gaa * gaa * gaa) + (0.1e1 / 0.16e2)*_hc1[34]*_hc2[0]*_t697*_t834 - 0.3e1 / 0.8e1*_t1656*_t836);
  const double d4F_dgbb4 = _t3*my_piecewise3(_t17, 0, -0.15e2 / 0.16e2*_hc4[15]*_t68/pow(gbb, 0.7e1 / 0.2e1) + (0.15e2 / 0.16e2)*_hc4[25]*_hc5[0]*_t54/(gbb * gbb * gbb) + (0.1e1 / 0.16e2)*_hc4[34]*_hc5[0]*_t744*_t843 - 0.3e1 / 0.8e1*_t1673*_t845);
  const double d4F_dgaa3_dta = _t3*my_piecewise3(_t16, 0, _hc1[16]*_t1672*_t264 - _hc1[26]*_hc2[0]*_t1662*_t232 + (0.1e1 / 0.8e1)*_hc2[0]*_t1657*_t784);
  const double d4F_dgbb3_dtb = _t3*my_piecewise3(_t17, 0, _hc4[16]*_t1669*_t268 - _hc4[26]*_hc5[0]*_t1670*_t246 + (0.1e1 / 0.8e1)*_hc5[0]*_t1674*_t805);
  const double d4F_dgaa2_dta2 = _t3*my_piecewise3(_t16, 0, -0.1e1 / 0.4e1*_hc1[17]*_t253*_t855 + (0.1e1 / 0.4e1)*_hc1[27]*_hc2[0]*_t256*_t811);
  const double d4F_dgbb2_dtb2 = _t3*my_piecewise3(_t17, 0, -0.1e1 / 0.4e1*_hc4[17]*_t258*_t858 + (0.1e1 / 0.4e1)*_hc4[27]*_hc5[0]*_t261*_t825);
  const double d4F_dgaa_dta3 = _t3*my_piecewise3(_t16, 0, _hc1[18]*_hc2[0]*_t1508*_t799);
  const double d4F_dgbb_dtb3 = _t3*my_piecewise3(_t17, 0, _hc4[18]*_hc5[0]*_t1573*_t1622);
  const double d4F_dta4 = _t3*my_piecewise3(_t16, 0, _hc1[4]*_hc2[0]*_t1609);
  const double d4F_dtb4 = _t3*my_piecewise3(_t17, 0, _hc4[4]*_hc5[0]*_t1632);
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 1] += d4F_dna3_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 2] += d4F_dna2_dnb_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 3] += d4F_dna2_dnb_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 4] += d4F_dna_dnb2_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 5] += d4F_dna_dnb2_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 6] += d4F_dnb3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 5] += d4F_dna2_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 6] += d4F_dna_dnb_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 11] += d4F_dna_dnb_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 12] += d4F_dnb2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 2] += d4F_dna2_dtb2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 3] += d4F_dna_dnb_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 5] += d4F_dna_dnb_dtb2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 6] += d4F_dnb2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 11] += d4F_dna_dgbb2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 12] += d4F_dnb_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 8] += d4F_dna_dgbb_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 9] += d4F_dnb_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 3] += d4F_dna_dtb3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 4] += d4F_dnb_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
#endif
#endif
}
#endif