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

GPU_DEVICE_FUNCTION static inline void gga_s(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*x;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0;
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
  const double _t3 = xc_expm1(0);
  const double _t4 = my_piecewise3(_t1, a, 1.3500000000000001);
  const double _t5 = (_t4 * _t4);
  const double _t6 = _t3*_t5;
  const double _t7 = (_t4 * _t4 * _t4 * _t4);
  const double _t8 = 0.1e1 / 0.44590694400e11 - 0.19e2 / 0.8918138880e10*_t3;
  const double _t9 = pow(_t4, -0.14e2);
  const double _t10 = 0.1e1 / 0.28385280e8 - 0.1e1 / 0.516096e6*_t3;
  const double _t11 = pow(_t4, -0.10e2);
  const double _t12 = 0.1e1 / 0.26880e5 - 0.11e2 / 0.11520e5*_t3;
  const double _t13 = pow(_t4, -0.6e1);
  const double _t14 = 0.1e1 / 0.36e2 - 0.7e1 / 0.36e2*_t3;
  const double _t15 = (0.17e2 / 0.247726080e9)*_t3 - 0.1e1 / 0.1073479680e10;
  const double _t16 = pow(_t4, -0.12e2);
  const double _t17 = (0.13e2 / 0.276480e6)*_t3 - 0.1e1 / 0.829440e6;
  const double _t18 = pow(_t4, -0.8e1);
  const double _t19 = (0.1e1 / 0.64e2)*_t3 - 0.1e1 / 0.960e3;
  const double _t20 = (0.1e1 / (_t7));
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t22 = 0.16e2*_t3;
  const double _t23 = (_t4 * _t4 * _t4);
  const double _t24 = pow(_t4, -0.15e2);
  const double _t25 = pow(_t4, -0.11e2);
  const double _t26 = pow(_t4, -0.7e1);
  const double _t27 = pow(_t4, -0.13e2);
  const double _t28 = pow(_t4, -0.9e1);
  const double _t29 = pow(_t4, -0.5e1);
  const double _t30 = my_piecewise3(_t1, 0, 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = (_t21 * _t21);
  const double _t32 = pow(_t4, -0.16e2);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = (_t21 * _t21 * _t21);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t34 = (_t21 * _t21 * _t21 * _t21);
#endif
  double _hc0[5];
  attenuation_erf0(p, my_piecewise3(_t1, 1.3500000000000001, a), _hc0);

  const double f = my_piecewise3(_t2, _t10*_t11 + _t12*_t13 + _t14/_t5 + _t15*_t16 + _t17*_t18 + _t19*_t20 + (0.32e2 / 0.3e1)*_t3*_t7 + (0.5e1 / 0.3e1)*_t3 - 0.8e1*_t6 + _t8*_t9, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, -0.10e2*_t10*_t21*_t25 - 0.6e1*_t12*_t21*_t26 - 0.2e1*_t14*_t21/_t23 - 0.12e2*_t15*_t21*_t27 - 0.8e1*_t17*_t21*_t28 - 0.4e1*_t19*_t21*_t29 - _t21*_t22*_t4 + (0.128e3 / 0.3e1)*_t21*_t23*_t3 - 0.14e2*_t21*_t24*_t8, _hc0[1]*_t30);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t2, 0.110e3*_t10*_t16*_t31 + 0.72e2*_t11*_t17*_t31 + 0.42e2*_t12*_t18*_t31 + 0.20e2*_t13*_t19*_t31 + 0.6e1*_t14*_t20*_t31 + 0.156e3*_t15*_t31*_t9 - _t22*_t31 + 0.210e3*_t31*_t32*_t8 + 0.128e3*_t31*_t6, _hc0[2]*(_t30 * _t30));
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t2, -0.1320e4*_t10*_t27*_t33 - 0.336e3*_t12*_t28*_t33 - 0.24e2*_t14*_t29*_t33 - 0.2184e4*_t15*_t24*_t33 - 0.720e3*_t17*_t25*_t33 - 0.120e3*_t19*_t26*_t33 + 0.256e3*_t3*_t33*_t4 - 0.3360e4*_t33*_t8/pow(_t4, 0.17e2), _hc0[3]*(_t30 * _t30 * _t30));
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t2, 0.17160e5*_t10*_t34*_t9 + 0.3024e4*_t11*_t12*_t34 + 0.120e3*_t13*_t14*_t34 + 0.32760e5*_t15*_t32*_t34 + 0.7920e4*_t16*_t17*_t34 + 0.840e3*_t18*_t19*_t34 + 0.256e3*_t3*_t34 + 0.57120e5*_t34*_t8/pow(_t4, 0.18e2), _hc0[4]*(_t30 * _t30 * _t30 * _t30));
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tm_p(const xc_func_type *p, double x, double *out) {

  double _hc0[5];
  gga_s(p, x, _hc0);

  const double f = ((_hc0[0]) * (_hc0[0]));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*_hc0[0]*_hc0[1];
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0.2e1*((_hc0[1]) * (_hc0[1]));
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
  const double d3f_dx3 = 0.13927823999999997*_hc0[3];
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0.13927823999999997*_hc0[4];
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
  const double d3f_dx3 = 1.5346398666666663*_hc0[3];
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = 1.5346398666666663*_hc0[4];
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
  const double d3f_dx3 = (0.2e1 / 0.3e1)*_hc0[3];
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = (0.2e1 / 0.3e1)*_hc0[4];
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
  const double _t152 = _hc1[3]*_t2;
  const double _t153 = _hc2[5]*_t3;
  const double _t154 = -_hc0[12]*_t56 + _hc0[12]*_t7 + _hc0[9]*_t124 + _hc1[3]*_t1 + _hc2[9]*_t147 + _t116*_t148 - _t128*_t148 + (0.100e3 / 0.243e3)*_t146 + _t149*_t150 - _t149*_t153 + (0.146e3 / 0.225e3)*_t151 + _t152;
  const double _t155 = (0.73e2 / 0.75e2)*_hc2[9];
  const double _t156 = (0.146e3 / 0.75e2)*_t108;
  const double _t157 = (0.73e2 / 0.75e2)*_hc0[0]*_hc2[9]*_t3 - _hc0[0]*_t156 + (0.146e3 / 0.75e2)*_hc0[5]*_hc2[5]*_t3 + (0.73e2 / 0.75e2)*_hc0[9]*_hc2[0]*_t3 - _hc0[9]*_t22 - _hc1[2]*_t112 - 0.292e3 / 0.225e3*_t105 - 0.100e3 / 0.81e2*_t106 - 0.9e1*_t110 - _t136*_t150 - _t155*_t9;
  const double _t158 = (0.950e3 / 0.729e3)*_hc1[0];
  const double _t159 = (0.1387e4 / 0.675e3)*_hc2[5];
  const double _t160 = (0.1387e4 / 0.675e3)*_hc0[0]*_hc2[5]*_t3 + (0.1387e4 / 0.675e3)*_hc0[5]*_hc2[0]*_t3 - _hc0[5]*_t40 - _hc1[1]*_t158 - _t159*_t9 - 0.19e2*_t67;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t161 = (0.146e3 / 0.225e3)*_hc2[9];
  const double _t162 = (0.73e2 / 0.225e3)*_hc0[10];
  const double _t163 = _hc0[12]*_t8;
  const double _t164 = (0.73e2 / 0.225e3)*_hc2[10];
  const double _t165 = _hc0[6]*_t148;
  const double _t166 = _hc0[9]*_t98;
  const double _t167 = _t111*_t43;
  const double _t168 = _t160*_t89;
  const double _t169 = (0.2774e4 / 0.675e3)*_hc0[0];
  const double _t170 = _t114*_t160;
  const double _t171 = _t170*_t68;
  const double _t172 = (0.292e3 / 0.75e2)*_hc0[5];
  const double _t173 = (0.292e3 / 0.675e3)*_hc0[12];
  const double _t174 = _hc2[5]*_hc2[9];
  const double _t175 = _hc0[9]*_t161;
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
  const double d3f_dx3 = _t115*_t132 + _t119*_t160 + _t154*_t6 + _t157*_t75;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _t115*_t130 + _t117*_t168 + 0.2e1*_t118*_t129 + _t119*((0.1387e4 / 0.675e3)*_hc0[0]*_hc2[6]*_t3 - 0.5548e4 / 0.2025e4*_hc0[1]*_hc0[5] + (0.1387e4 / 0.675e3)*_hc0[1]*_hc2[5]*_t3 + (0.1387e4 / 0.675e3)*_hc0[5]*_hc2[1]*_t3 + (0.1387e4 / 0.675e3)*_hc0[6]*_hc2[0]*_t3 - _hc0[6]*_t40 - 0.1387e4 / 0.675e3*_hc2[6]*_t9 - _t116*_t41 - _t159*_t16 - _t169*_t82) + _t131*_t170 + _t133*_t167 + _t154*_t38 + _t157*_t88 + _t157*_t90 + _t171*_t65 + _t6*((0.292e3 / 0.2025e4)*_hc0[1]*_hc0[12] + _hc0[10]*_t124 - _hc0[13]*_t56 + _hc0[13]*_t7 + _hc0[9]*_t92 + _hc0[9]*_t99 + _hc2[0]*_t163 + _hc2[0]*_t165 + _hc2[0]*_t166 + _hc2[10]*_t147 + (0.292e3 / 0.225e3)*_hc2[5]*_t141 + _hc2[9]*_t93 + _t101*_t138 + _t104*_t108 + _t116*_t164 - _t128*_t164 + _t150*_t162 - _t153*_t162 + _t161*_t97 - _t163*_t3 - _t165*_t3 - _t166*_t3) + _t75*((0.73e2 / 0.75e2)*_hc0[0]*_hc2[10]*_t3 + (0.73e2 / 0.75e2)*_hc0[1]*_hc2[9]*_t3 - _hc0[1]*_t156 + (0.73e2 / 0.75e2)*_hc0[10]*_hc2[0]*_t3 - _hc0[10]*_t22 + (0.146e3 / 0.75e2)*_hc0[5]*_hc2[6]*_t3 - _hc0[5]*_t134 + (0.146e3 / 0.75e2)*_hc0[6]*_hc2[5]*_t3 - _hc0[9]*_hc2[0]*_t23 + (0.73e2 / 0.75e2)*_hc0[9]*_hc2[1]*_t3 - _hc0[9]*_t96 - _hc2[0]*_hc2[6]*_t136 - 0.146e3 / 0.75e2*_hc2[0]*_t143 - 0.73e2 / 0.75e2*_hc2[10]*_t9 - 0.292e3 / 0.75e2*_hc2[6]*_t70 - _t121*_t36 - _t155*_t16 - _t172*_t82);
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = 0.3e1*_t115*_t157 + 0.3e1*_t118*_t154 + _t119*((0.1387e4 / 0.675e3)*_hc0[0]*_hc2[9]*_t3 + (0.2774e4 / 0.675e3)*_hc0[5]*_hc2[5]*_t3 + (0.1387e4 / 0.675e3)*_hc0[9]*_hc2[0]*_t3 - _hc0[9]*_t40 - _hc1[2]*_t158 - 0.2774e4 / 0.675e3*_hc2[5]*_t116 - 0.1387e4 / 0.675e3*_hc2[9]*_t9 - 0.5548e4 / 0.2025e4*_t105 - 0.1900e4 / 0.729e3*_t106 - _t108*_t169 - 0.19e2*_t110) + 0.2e1*_t157*_t168 + 0.3e1*_t167*_t170 + _t171*_t63*((0.2117e4 / 0.675e3)*_hc0[0]*_hc2[5]*_t3 + (0.2117e4 / 0.675e3)*_hc0[5]*_hc2[0]*_t3 - _hc0[5]*_t64 - 0.1450e4 / 0.729e3*_hc1[0]*_hc1[1] - 0.2117e4 / 0.675e3*_hc2[5]*_t9 - 0.29e2*_t67) + _t6*((0.1168e4 / 0.2025e4)*_hc0[12]*_hc0[5] - _hc0[14]*_t56 + _hc0[14]*_t7 + (0.584e3 / 0.225e3)*_hc0[5]*_t174 + (0.292e3 / 0.675e3)*((_hc0[9]) * (_hc0[9])) + (0.292e3 / 0.225e3)*_hc0[9]*_t108 + (0.400e3 / 0.729e3)*_hc1[1]*_hc1[3] + (0.100e3 / 0.243e3)*((_hc1[2]) * (_hc1[2])) + _hc1[4]*_t1 + _hc1[4]*_t2 + _hc2[0]*_t175 + ((_hc2[9]) * (_hc2[9]))*_t28 + _t150*_t173 - _t153*_t173 - _t175*_t3) + _t75*((0.73e2 / 0.75e2)*_hc0[12]*_hc2[0]*_t3 - _hc0[12]*_t22 + (0.73e2 / 0.25e2)*_hc0[5]*_hc2[9]*_t3 + (0.73e2 / 0.25e2)*_hc0[9]*_hc2[5]*_t3 - 0.73e2 / 0.25e2*_hc0[9]*_t150 - _hc0[9]*_t172 - _hc1[3]*_t112 - 0.73e2 / 0.25e2*_hc2[9]*_t116 - 0.100e3 / 0.27e2*_t146 - 0.146e3 / 0.25e2*_t151 - 0.9e1*_t152 - _t174*_t46);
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
  const double d3f_dx3 = 0.13927823999999997*_hc0[3];
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0.13927823999999997*_hc0[4];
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

  const double _t1 = (0.1e1 / (na * POW_1_3(na)));
  const double _t2 = M_CBRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (M_CBRTPI * M_CBRTPI);
  const double _t7 = POW_1_3(na);
  const double _t10 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t11 = _t10*p->cam_omega;
  const double _t12 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t15 = (0.1e1 / (_t7));
  const double _t16 = (0.1e1 / (_t6));
  const double _t17 = (0.1e1 / 0.6e1)*_t16;
  const double _t18 = p->zeta_threshold - 0.1e1;
  const double _t19 = -_t18;
  const double _t20 = my_piecewise3(_t19 <= 0, POW_1_3(p->zeta_threshold) - 0.1e1, xc_expm1((0.1e1 / 0.3e1)*xc_log1p(my_piecewise3(_t19 > 0, 0, _t18)))) + 0.1e1;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t11*_t21;
  const double _t23 = _t17*_t22;
  const double _t24 = _t15*_t23;
  const double _t26 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t27 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t28 = _t26*_t27;
  const double _t29 = _t28*ta;
  const double _t30 = POW_1_3(0.6e1);
  const double _t31 = (0.1e1 / (M_CBRTPI));
  const double _t32 = _t30*_t31;
  const double _t33 = (0.1e1 / 0.2e1)*_t32;
  const double _t34 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc0[5];
  tm_f0(p, _t5, _hc0);
  const double _t8 = 0.6e1*_hc0[0]*_t6*_t7;
  const double _t9 = _t8*xc_expm1((0.1e1 / 0.3e1)*xc_log1p(0));
  const double _t13 = (-_t11 + _t12*_t8 + _t12*_t9)/(_t8 + _t9) > 0;
  const double _t14 = (0.1e1 / ((_hc0[0])));
  const double _t25 = my_piecewise3(_t13, _t12, _t14*_t24);
  const double _t36 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t37 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t38 = (0.7e1 / 0.9e1)*_t37;
  double _hc1[5];
  attenuation_erf(p, _t25, _hc1);
  double _hc2[5];
  attenuation_erf_f2(p, _t25, _hc2);
  double _hc3[15];
  js18_G(p, _t5, _t29, _hc3);
  double _hc4[5];
  attenuation_erf_f3(p, _t25, _hc4);
  double _hc5[5];
  js18_H(p, _t5, _hc5);
  double _hc6[15];
  tm_w(p, _t5, _t29, _hc6);
  double _hc7[5];
  attenuation_erf(p, _t24, _hc7);
  double _hc8[15];
  tm_fx_SC(p, _t5, _t29, _hc8);
  double _hc9[15];
  tm_one_minus_w(p, _t5, _t29, _hc9);
  double _hc10[35];
  tm_f(p, _t5, 0, _t29, _hc10);
  double _hc11[5];
  lda_x_spin_z0(p, _t15*_t33, _hc11);
  const double _t35 = _hc7[0]*_hc8[0];
  const double _t39 = _hc2[0]*_hc3[0];
  const double _t40 = _hc5[0]*_t37;
  const double _t41 = (0.245e3 / 0.54e2)*_t40;
  const double _t42 = _hc1[0]*_t36 + _hc4[0]*_t41 + _t38*_t39;
  const double _t43 = _hc10[0] - p->cam_beta*(_hc6[0]*_t42 + _hc9[0]*_t35);
  const double _t44 = 0.2e1*my_piecewise3(_t34, 0, _hc11[0]*_t43);
  const double zk = _t44;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t48 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t49 = (0.5e1 / 0.3e1)*_t48;
  const double _t50 = _t26*_t49;
  const double _t52 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t53 = (0.4e1 / 0.3e1)*_t52;
  const double _t54 = _t4*_t53;
  const double _t63 = (0.1e1 / 0.18e2)*_t1;
  const double _t65 = _t16*_t22;
  const double _t70 = _t4*_t52;
  const double _t71 = (0.490e3 / 0.81e2)*_t70;
  const double _t95 = 0.2e1*na;
  const double _t96 = (0.1e1 / (_t3));
  const double _t97 = _t2*_t96;
  const double _t99 = (0.1e1 / 0.2e1)*_t1;
  const double _t100 = _t97*_t99;
  const double _t109 = _t1*_t97;
  const double _t72 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t76 = pow(_hc0[0], -0.5e1);
  const double _t77 = _hc0[1]*_t76;
  const double _t78 = _t70*_t77;
  const double _t79 = (0.112e3 / 0.27e2)*_t78;
  const double _t81 = (0.1960e4 / 0.81e2)*_t78;
  const double _t86 = _t14*_t65;
  const double _t87 = my_piecewise3(_t13, 0, (0.2e1 / 0.9e1)*_hc0[1]*_t10*_t16*_t2*_t21*_t3*_t36*_t48*p->cam_omega - _t63*_t86);
  const double _t111 = _t109*_t77;
  const double _t112 = (0.14e2 / 0.9e1)*_t111;
  const double _t114 = _t36*_t65;
  const double _t115 = _hc0[1]*_t114;
  const double _t116 = _t115*_t97;
  const double _t117 = my_piecewise3(_t13, 0, -0.1e1 / 0.12e2*_t116*_t27);
  double _hc12[15];
  js18_G(p, 0, 0, _hc12);
  double _hc13[15];
  js18_G(p, _t5, 0, _hc13);
  const double _t45 = _hc11[1]*_t32;
  const double _t46 = _t1*_t45;
  const double _t47 = (0.1e1 / 0.6e1)*_t46;
  const double _t51 = _hc10[1]*_t50;
  const double _t55 = _hc9[1]*_t50;
  const double _t56 = -_hc9[5]*_t54 - _t55*ta;
  const double _t57 = _hc8[1]*_t50;
  const double _t58 = -_hc8[5]*_t54 - _t57*ta;
  const double _t59 = _hc7[0]*_hc9[0];
  const double _t60 = _hc6[1]*_t26;
  const double _t61 = _t49*_t60;
  const double _t62 = -_hc6[5]*_t54 - _t61*ta;
  const double _t64 = _hc8[0]*_hc9[0];
  const double _t66 = _hc7[1]*_t65;
  const double _t67 = _t64*_t66;
  const double _t68 = _hc4[0]*_t37;
  const double _t69 = _hc5[1]*_t68;
  const double _t73 = _hc1[0]*_t72;
  const double _t74 = _hc0[1]*_t73;
  const double _t75 = _t52*_t74;
  const double _t80 = _hc4[0]*_hc5[0];
  const double _t82 = _hc12[1]*ta;
  const double _t83 = _hc13[5]*_t4;
  const double _t84 = -_t50*_t82 - _t53*_t83;
  const double _t85 = _hc2[0]*_t38;
  const double _t88 = _hc1[1]*_t36;
  const double _t89 = _hc3[0]*_t38;
  const double _t90 = _hc2[1]*_t87;
  const double _t91 = _hc4[1]*_t41;
  const double _t92 = _t39*_t79 + (0.8e1 / 0.3e1)*_t4*_t75 - _t69*_t71 + _t80*_t81 + _t84*_t85 + _t87*_t88 + _t87*_t91 + _t89*_t90;
  const double _t93 = -_hc10[15]*_t54 - _t51*ta - p->cam_beta*(_hc6[0]*_t92 + _t35*_t56 + _t42*_t62 + _t58*_t59 - _t63*_t67);
  const double _t94 = my_piecewise3(_t34, 0, _hc11[0]*_t93 - _t43*_t47);
  const double _t98 = _hc10[15]*_t97;
  const double _t101 = _hc9[5]*_t35;
  const double _t102 = _hc8[5]*_t100;
  const double _t103 = _hc6[5]*_t97;
  const double _t104 = _t103*_t99;
  const double _t105 = _hc2[0]*_t37;
  const double _t106 = _hc13[5]*_t97;
  const double _t107 = _t1*_t106;
  const double _t108 = (0.7e1 / 0.18e2)*_t107;
  const double _t110 = (0.245e3 / 0.108e3)*_t69;
  const double _t113 = (0.245e3 / 0.27e2)*_t80;
  const double _t118 = _hc2[1]*_t89;
  const double _t119 = _t105*_t108 + _t109*_t110 - _t109*_t74 - _t111*_t113 - _t112*_t39 + _t117*_t118 + _t117*_t88 + _t117*_t91;
  const double _t120 = _t98*_t99 - p->cam_beta*(_hc6[0]*_t119 + _t100*_t101 + _t102*_t59 + _t104*_t42);
  const double _t121 = 0.2e1*my_piecewise3(_t34, 0, _hc11[0]*_t120);
  const double _t122 = _hc9[1]*_t28;
  const double _t123 = _hc8[1]*_t28;
  const double _t124 = _hc12[1]*_t28;
  const double _t125 = _t124*_t85;
  const double _t126 = _hc6[1]*_t28;
  const double _t127 = _hc10[1]*_t28 - p->cam_beta*(_hc6[0]*_t125 + _t122*_t35 + _t123*_t59 + _t126*_t42);
  const double _t128 = 0.2e1*my_piecewise3(_t34, 0, _hc11[0]*_t127);
  const double dF_dna = _t44 + _t94*_t95;
  const double dF_dgaa = _t121*na;
  const double dF_dta = _t128*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t132 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t133 = _t132*_t16;
  const double _t137 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t138 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t144 = (0.2e1 / 0.27e2)*_t52;
  const double _t147 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t156 = (0.40e2 / 0.9e1)*_t137;
  const double _t157 = _t156*_t26;
  const double _t159 = (0.28e2 / 0.9e1)*_t138;
  const double _t160 = _t159*_t4;
  const double _t183 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t184 = _t183*_t26;
  const double _t187 = (0.1960e4 / 0.243e3)*gaa;
  const double _t190 = (0.32e2 / 0.9e1)*gaa;
  const double _t194 = (0.15680e5 / 0.243e3)*gaa;
  const double _t201 = (0.7840e4 / 0.243e3)*gaa;
  const double _t202 = _t138*_t4;
  const double _t203 = (0.3430e4 / 0.243e3)*_t202;
  const double _t204 = (0.56e2 / 0.9e1)*_t138;
  const double _t205 = _t204*_t4;
  const double _t209 = (0.32e2 / 0.3e1)*gaa;
  const double _t217 = (0.39200e5 / 0.243e3)*gaa;
  const double _t231 = (0.16e2 / 0.3e1)*_t4;
  const double _t242 = pow(na, -0.5e1);
  const double _t243 = _t21*p->cam_omega;
  const double _t244 = _t133*_t243;
  const double _t245 = _t242*_t244;
  const double _t249 = (0.2e1 / 0.3e1)*_t137;
  const double _t255 = _t249*_t26;
  const double _t256 = (0.1e1 / (na * na * na * na));
  const double _t257 = (0.5e1 / 0.3e1)*_t256;
  const double _t258 = _t96*ta;
  const double _t259 = _t257*_t258;
  const double _t260 = (0.2e1 / 0.3e1)*_t52;
  const double _t261 = _t260*_t97;
  const double _t271 = (0.1e1 / 0.36e2)*_t48;
  const double _t275 = _t137*_t26;
  const double _t292 = _t53*_t97;
  const double _t295 = _t52*_t97;
  const double _t297 = (0.980e3 / 0.81e2)*_t295;
  const double _t310 = (0.245e3 / 0.108e3)*_t109;
  const double _t314 = _t244*_t256;
  const double _t316 = (0.2e1 / 0.9e1)*_t314;
  const double _t323 = (0.8e1 / 0.3e1)*_t256;
  const double _t324 = _t3*_t323;
  const double _t326 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t327 = (0.10e2 / 0.3e1)*_t326;
  const double _t328 = _t327*ta;
  const double _t331 = _t2*_t328;
  const double _t335 = (0.1e1 / (na * na * na));
  const double _t336 = _t244*_t335;
  const double _t337 = (0.1e1 / 0.18e2)*_t336;
  const double _t345 = _t26*_t48;
  const double _t350 = (0.224e3 / 0.27e2)*_t256;
  const double _t355 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t356 = (0.1e1 / (_t355));
  const double _t357 = _t2*_t356;
  const double _t359 = (0.1e1 / 0.4e1)*_t1;
  const double _t360 = (0.1e1 / (gaa));
  const double _t361 = _t357*_t359;
  const double _t363 = (0.1e1 / 0.4e1)*_t345*_t360;
  const double _t367 = (0.1e1 / 0.2e1)*_t345;
  const double _t368 = _t360*_t367;
  const double _t375 = (0.1e1 / 0.4e1)*_t360;
  const double _t381 = (0.245e3 / 0.216e3)*_t1;
  const double _t382 = (0.1e1 / 0.2e1)*_t356;
  const double _t383 = _t1*_t2;
  const double _t391 = _t1*_t357;
  const double _t392 = (0.7e1 / 0.9e1)*_t391;
  const double _t393 = (0.245e3 / 0.54e2)*_t391;
  const double _t396 = _t345*_t360;
  const double _t397 = (0.14e2 / 0.9e1)*_t396;
  const double _t399 = (0.245e3 / 0.27e2)*_t396;
  const double _t401 = (0.7e1 / 0.9e1)*_t360;
  const double _t407 = (0.35e2 / 0.9e1)*_t396;
  const double _t411 = (0.245e3 / 0.54e2)*_t109;
  const double _t415 = _t336*_t360;
  const double _t421 = _t335*_t96;
  const double _t429 = (0.28e2 / 0.9e1)*_t421;
  const double _t433 = 0.2e1*_t138;
  const double _t185 = _t184*_t37;
  const double _t196 = _hc0[2]*_t76;
  const double _t197 = (0.448e3 / 0.81e2)*_t196;
  const double _t198 = _t197*gaa;
  const double _t206 = ((_hc0[1]) * (_hc0[1]));
  const double _t210 = _t202*_t77;
  const double _t211 = (0.784e3 / 0.81e2)*_t210;
  const double _t212 = (0.13720e5 / 0.243e3)*_t210;
  const double _t213 = pow(_hc0[0], -0.6e1);
  const double _t214 = _t206*_t213;
  const double _t222 = (0.224e3 / 0.27e2)*_t78;
  const double _t223 = (_t87 * _t87);
  const double _t233 = _hc0[1]*_t72;
  const double _t238 = (0.3920e4 / 0.81e2)*_t78;
  const double _t241 = _hc0[2]*_t36;
  const double _t246 = _t241*_t245;
  const double _t247 = _t206*_t72;
  const double _t248 = _t245*_t247;
  const double _t250 = _t115*_t4;
  const double _t251 = my_piecewise3(_t13, 0, _t144*_t86 - 0.8e1 / 0.27e2*_t246*gaa + (0.16e2 / 0.27e2)*_t248*gaa - _t249*_t250);
  const double _t276 = _t275*_t37;
  const double _t279 = (0.56e2 / 0.27e2)*_t76;
  const double _t280 = _hc0[1]*_t279;
  const double _t303 = _t233*_t70;
  const double _t311 = _t109*_t233;
  const double _t313 = (0.245e3 / 0.27e2)*_t111;
  const double _t315 = _t241*_t314;
  const double _t317 = my_piecewise3(_t13, 0, (0.5e1 / 0.36e2)*_t116*_t48 - _t247*_t316 + (0.1e1 / 0.9e1)*_t315);
  const double _t319 = _t117*_t87;
  const double _t346 = _t345*_t37;
  const double _t347 = (0.35e2 / 0.27e2)*_t346;
  const double _t387 = _t346*_t360;
  const double _t388 = (0.245e3 / 0.216e3)*_t387;
  const double _t402 = _t196*_t401;
  const double _t404 = (0.245e3 / 0.54e2)*_t196;
  const double _t405 = (0.3e1 / 0.2e1)*_t387;
  const double _t408 = (0.1225e4 / 0.54e2)*_t214;
  const double _t409 = (_t117 * _t117);
  const double _t413 = (0.28e2 / 0.9e1)*_t111;
  const double _t414 = (0.490e3 / 0.27e2)*_t111;
  const double _t416 = _t115*_t357;
  const double _t417 = my_piecewise3(_t13, 0, -0.1e1 / 0.24e2*_t241*_t415 + (0.1e1 / 0.12e2)*_t247*_t415 + (0.1e1 / 0.24e2)*_t27*_t416);
  const double _t129 = (0.2e1 / 0.9e1)*_t43;
  const double _t130 = _t45*_t52;
  const double _t131 = (0.1e1 / 0.36e2)*_t43;
  const double _t134 = _hc11[2]*_t133;
  const double _t135 = _t134*_t48;
  const double _t136 = (0.1e1 / 0.3e1)*_t46;
  const double _t139 = _hc10[2]*_t50;
  const double _t140 = -_hc10[16]*_t54 - _t139*ta;
  const double _t141 = _t140*_t50;
  const double _t142 = _hc10[16]*_t50;
  const double _t143 = -_hc10[25]*_t54 - _t142*ta;
  const double _t145 = _hc7[0]*_t58;
  const double _t146 = 0.2e1*_t145;
  const double _t148 = _hc7[2]*((p->cam_omega) * (p->cam_omega))/(_t20 * _t20);
  const double _t149 = _t147*_t148;
  const double _t150 = M_CBRT3*_t149;
  const double _t151 = _t150*_t64;
  const double _t152 = _hc8[0]*_t56;
  const double _t153 = _t1*_t66;
  const double _t154 = (0.1e1 / 0.9e1)*_t153;
  const double _t155 = _hc9[0]*_t58;
  const double _t158 = _hc9[1]*_t157;
  const double _t161 = _hc9[2]*_t50;
  const double _t162 = -_hc9[6]*_t54 - _t161*ta;
  const double _t163 = _t162*_t50;
  const double _t164 = _hc9[6]*_t50;
  const double _t165 = -_hc9[9]*_t54 - _t164*ta;
  const double _t166 = _hc9[5]*_t160 + _t158*ta - _t163*ta - _t165*_t54;
  const double _t167 = _hc8[1]*_t157;
  const double _t168 = _hc8[2]*_t50;
  const double _t169 = -_hc8[6]*_t54 - _t168*ta;
  const double _t170 = _t169*_t50;
  const double _t171 = _hc8[6]*_t50;
  const double _t172 = -_hc8[9]*_t54 - _t171*ta;
  const double _t173 = _hc8[5]*_t160 + _t167*ta - _t170*ta - _t172*_t54;
  const double _t174 = _t156*_t60;
  const double _t175 = _hc6[2]*_t50;
  const double _t176 = -_hc6[6]*_t54 - _t175*ta;
  const double _t177 = _t176*_t50;
  const double _t178 = _hc6[6]*_t50;
  const double _t179 = -_hc6[9]*_t54 - _t178*ta;
  const double _t180 = _hc6[5]*_t160 + _t174*ta - _t177*ta - _t179*_t54;
  const double _t181 = 0.2e1*_t62;
  const double _t182 = _hc4[0]*_hc5[2];
  const double _t186 = _t182*_t185;
  const double _t188 = _hc0[2]*_t73;
  const double _t189 = _t184*_t188;
  const double _t191 = _hc4[0]*_t184;
  const double _t192 = _hc5[1]*_t77;
  const double _t193 = _t191*_t192;
  const double _t195 = _t184*_t39;
  const double _t199 = _hc5[0]*_t191;
  const double _t200 = _t196*_t199;
  const double _t207 = _hc1[0]*_t206;
  const double _t208 = _t185*_t207;
  const double _t215 = _t195*_t214;
  const double _t216 = _t199*_t214;
  const double _t218 = _hc12[9]*_t26;
  const double _t219 = _t183*_t218;
  const double _t220 = _t157*_t82 + _t159*_t83 + (0.16e2 / 0.9e1)*_t219*gaa;
  const double _t221 = _hc2[0]*_t84;
  const double _t224 = _hc1[2]*_t36;
  const double _t225 = _hc2[2]*_t89;
  const double _t226 = _hc4[2]*_t41;
  const double _t227 = _hc4[1]*_t87;
  const double _t228 = (0.980e3 / 0.81e2)*_t227;
  const double _t229 = _hc5[1]*_t37;
  const double _t230 = _t229*_t70;
  const double _t232 = _hc1[1]*_t87;
  const double _t234 = _t232*_t233;
  const double _t235 = _t234*_t52;
  const double _t236 = _hc3[0]*_t90;
  const double _t237 = _hc5[0]*_t227;
  const double _t239 = _t37*_t84;
  const double _t240 = (0.14e2 / 0.9e1)*_t90;
  const double _t252 = _t118*_t251 + _t186*_t187 - _t189*_t190 - _t193*_t194 - _t195*_t198 - _t200*_t201 + _t203*_t69 - _t205*_t74 + _t208*_t209 - _t211*_t39 - _t212*_t80 + (0.2240e4 / 0.81e2)*_t215*gaa + _t216*_t217 + _t220*_t85 + _t221*_t222 + _t222*_t236 + _t223*_t224 + _t223*_t225 + _t223*_t226 - _t228*_t230 + _t231*_t235 + _t237*_t238 + _t239*_t240 + _t251*_t88 + _t251*_t91;
  const double _t253 = (0.40e2 / 0.9e1)*_hc10[1]*_t137*_t26*ta + (0.28e2 / 0.9e1)*_hc10[15]*_t138*_t2*_t3 - _t141*ta - _t143*_t54 - p->cam_beta*(_hc6[0]*_t252 + _t144*_t67 + _t146*_t56 + (0.1e1 / 0.108e3)*_t151*_t48 - _t152*_t154 - _t154*_t155 + _t166*_t35 + _t173*_t59 + _t180*_t42 + _t181*_t92);
  const double _t254 = my_piecewise3(_t34, 0, _hc11[0]*_t253 + _t129*_t130 + _t131*_t135 - _t136*_t93);
  const double _t262 = -_hc9[5]*_t261 - _hc9[6]*_t259 - _hc9[9]*_t255;
  const double _t263 = -_hc8[5]*_t261 - _hc8[6]*_t259 - _hc8[9]*_t255;
  const double _t264 = _hc7[0]*_t56;
  const double _t265 = _hc9[5]*_t100;
  const double _t266 = _hc6[6]*_t96;
  const double _t267 = _t266*ta;
  const double _t268 = -_hc6[5]*_t261 - _hc6[9]*_t255 - _t257*_t267;
  const double _t269 = _hc8[0]*_hc9[5];
  const double _t270 = _t269*_t97;
  const double _t272 = _t271*_t66;
  const double _t273 = _hc8[5]*_hc9[0];
  const double _t274 = _t273*_t97;
  const double _t277 = _t182*_t276;
  const double _t278 = _t188*_t275;
  const double _t281 = _hc2[0]*_t275;
  const double _t282 = _hc13[5]*_t281;
  const double _t283 = (0.1960e4 / 0.81e2)*_hc5[1];
  const double _t284 = _hc4[0]*_t275;
  const double _t285 = _t284*_t77;
  const double _t286 = _t275*_t39;
  const double _t287 = _hc0[2]*_t286;
  const double _t288 = _hc5[0]*_t284;
  const double _t289 = _t196*_t288;
  const double _t290 = _t207*_t276;
  const double _t291 = _t52*_t69;
  const double _t293 = _t214*_t286;
  const double _t294 = _t214*_t288;
  const double _t296 = _t77*_t80;
  const double _t298 = -_t106*_t260 - _t218*_t249;
  const double _t299 = _hc4[1]*_t117;
  const double _t300 = _t229*_t299;
  const double _t301 = _hc1[1]*_t117;
  const double _t302 = (0.8e1 / 0.3e1)*_t301;
  const double _t304 = _hc2[1]*_t117;
  const double _t305 = _hc3[0]*_t304;
  const double _t306 = _hc5[0]*_t299;
  const double _t307 = _t38*_t84;
  const double _t308 = _t108*_t37;
  const double _t309 = _t227*_t229;
  const double _t312 = _hc3[0]*_t111;
  const double _t318 = _t117*_t224;
  const double _t320 = -_t112*_t221 + _t118*_t317 + _t225*_t319 + _t226*_t319 - _t232*_t311 - _t237*_t313 - _t240*_t312 - 0.245e3 / 0.81e2*_t277 + (0.4e1 / 0.3e1)*_t278 + _t279*_t287 + _t280*_t282 + _t280*_t295*_t39 + _t283*_t285 + (0.980e3 / 0.81e2)*_t289 - 0.4e1*_t290 - 0.245e3 / 0.81e2*_t291*_t97 + _t292*_t74 - 0.280e3 / 0.27e2*_t293 - 0.4900e4 / 0.81e2*_t294 + _t296*_t297 + _t298*_t85 - _t300*_t71 + _t302*_t303 + _t304*_t307 + _t305*_t79 + _t306*_t81 + _t308*_t90 + _t309*_t310 + _t317*_t88 + _t317*_t91 + _t318*_t87;
  const double _t321 = -_hc10[16]*_t259 - _hc10[25]*_t255 - _t260*_t98 - p->cam_beta*(_hc6[0]*_t320 + _t102*_t264 + _t104*_t92 + _t119*_t62 + _t145*_t265 + _t262*_t35 + _t263*_t59 + _t268*_t42 - _t270*_t272 - _t272*_t274);
  const double _t322 = my_piecewise3(_t34, 0, _hc11[0]*_t321 - _t120*_t47);
  const double _t325 = _hc10[2]*_t2;
  const double _t329 = _hc9[2]*_t2;
  const double _t330 = -_hc9[6]*_t324 - _t328*_t329 - _t55;
  const double _t332 = -_hc8[2]*_t331 - _hc8[6]*_t324 - _t57;
  const double _t333 = _hc7[1]*_hc8[0];
  const double _t334 = _hc9[1]*_t333;
  const double _t338 = _hc7[1]*_hc9[0];
  const double _t339 = _hc8[1]*_t338;
  const double _t340 = _hc6[6]*_t3;
  const double _t341 = _hc6[2]*_t2;
  const double _t342 = _t341*ta;
  const double _t343 = -_t323*_t340 - _t327*_t342 - _t61;
  const double _t344 = _hc12[1]*_hc2[0];
  const double _t348 = _t344*_t77;
  const double _t349 = _t3*_t348;
  const double _t351 = _t124*_t38;
  const double _t352 = -_t344*_t347 + _t349*_t350 + _t351*_t90;
  const double _t353 = -_hc10[16]*_t324 - _t325*_t328 - _t51 - p->cam_beta*(_hc6[0]*_t352 + _t122*_t145 + _t123*_t264 + _t125*_t62 + _t126*_t92 + _t330*_t35 + _t332*_t59 - _t334*_t337 - _t337*_t339 + _t343*_t42);
  const double _t354 = my_piecewise3(_t34, 0, _hc11[0]*_t353 - _t127*_t47);
  const double _t358 = _hc10[15]*_t357;
  const double _t362 = _hc8[5]*_t361;
  const double _t364 = _hc9[9]*_t35;
  const double _t365 = _hc7[0]*_hc9[5];
  const double _t366 = _hc8[5]*_t365;
  const double _t369 = _hc8[9]*_t363;
  const double _t370 = _hc6[5]*_t357;
  const double _t371 = _t359*_t370;
  const double _t372 = _hc6[9]*_t26;
  const double _t373 = _t372*_t48;
  const double _t374 = _t373*_t42;
  const double _t376 = _t1*_t103;
  const double _t377 = (0.7e1 / 0.36e2)*_t105;
  const double _t378 = _hc13[5]*_t357;
  const double _t379 = _t1*_t378;
  const double _t380 = _t357*_t69;
  const double _t384 = _t383*_t74;
  const double _t385 = _t218*_t48;
  const double _t386 = _t360*_t385;
  const double _t389 = _t188*_t360;
  const double _t390 = _t39*_t77;
  const double _t394 = _hc13[5]*_hc2[0];
  const double _t395 = _t394*_t77;
  const double _t398 = _hc4[0]*_t192;
  const double _t400 = _t345*_t39;
  const double _t403 = _t396*_t80;
  const double _t406 = _t214*_t39;
  const double _t410 = _t304*_t38;
  const double _t412 = 0.2e1*_t301;
  const double _t418 = _t107*_t410 + _t118*_t417 + _t182*_t388 + _t207*_t405 + _t224*_t409 + _t225*_t409 + _t226*_t409 + _t296*_t393 + _t300*_t411 - _t305*_t413 - _t306*_t414 - _t311*_t412 - _t367*_t389 - _t377*_t379 + _t377*_t386 - _t380*_t381 + _t382*_t384 + _t390*_t392 - _t395*_t397 - _t398*_t399 - _t400*_t402 - _t403*_t404 + _t403*_t408 + _t406*_t407 + _t417*_t88 + _t417*_t91;
  const double _t419 = (0.1e1 / 0.4e1)*_hc10[25]*_t26*_t360*_t48 - _t358*_t359 - p->cam_beta*(_hc6[0]*_t418 - _t101*_t361 + _t119*_t376 - _t362*_t59 + _t363*_t364 + _t366*_t368 + _t369*_t59 - _t371*_t42 + _t374*_t375);
  const double _t420 = 0.2e1*my_piecewise3(_t34, 0, _hc11[0]*_t419);
  const double _t422 = _hc9[6]*_t421;
  const double _t423 = _hc7[0]*_t421;
  const double _t424 = _hc8[1]*_hc9[5];
  const double _t425 = _hc8[5]*_hc9[1];
  const double _t426 = _hc8[6]*_t421;
  const double _t427 = _hc12[1]*_t421;
  const double _t428 = _hc6[6]*_t421;
  const double _t430 = _t124*_t410 - _t348*_t429;
  const double _t431 = _hc10[16]*_t421 - p->cam_beta*(_hc6[0]*_t430 + _hc6[5]*_t427*_t85 + _t119*_t126 + _t35*_t422 + _t42*_t428 + _t423*_t424 + _t423*_t425 + _t426*_t59);
  const double _t432 = 0.2e1*my_piecewise3(_t34, 0, _hc11[0]*_t431);
  const double _t434 = _t329*_t433;
  const double _t435 = _hc7[0]*_t138;
  const double _t436 = _hc8[1]*_hc9[1];
  const double _t437 = _hc8[2]*_t2;
  const double _t438 = _t433*_t437;
  const double _t439 = _t344*_t37;
  const double _t440 = _t341*_t433;
  const double _t441 = _t325*_t433 - p->cam_beta*(_hc6[1]*_t159*_t2*_t439 + 0.4e1*_t2*_t435*_t436 + _t35*_t434 + _t42*_t440 + _t438*_t59);
  const double _t442 = 0.2e1*my_piecewise3(_t34, 0, _hc11[0]*_t441);
  const double d2F_dna2 = _t254*_t95 + 0.4e1*_t94;
  const double d2F_dna_dgaa = _t121 + _t322*_t95;
  const double d2F_dna_dta = _t128 + _t354*_t95;
  const double d2F_dgaa2 = _t420*na;
  const double d2F_dgaa_dta = _t432*na;
  const double d2F_dta2 = _t442*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t443 = (0.1e1 / (M_PI));
  const double _t450 = (0.440e3 / 0.27e2)*_t184;
  const double _t452 = (0.280e3 / 0.27e2)*_t326;
  const double _t453 = _t4*_t452;
  const double _t469 = (0.14e2 / 0.81e2)*_t138;
  const double _t470 = (0.1e1 / 0.27e2)*_t137;
  const double _t472 = (0.2e1 / 0.9e1)*_t52;
  const double _t480 = _t1*_t23;
  const double _t531 = pow(na, -0.7e1);
  const double _t532 = _t355*_t531;
  const double _t533 = (0.15680e5 / 0.729e3)*_t532;
  const double _t535 = (0.256e3 / 0.27e2)*_t532;
  const double _t536 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t537 = _t26*_t536;
  const double _t540 = (0.13720e5 / 0.243e3)*gaa;
  const double _t542 = (0.224e3 / 0.9e1)*gaa;
  const double _t544 = (0.62720e5 / 0.243e3)*_t532;
  const double _t561 = (0.109760e6 / 0.243e3)*gaa;
  const double _t564 = (0.3136e4 / 0.81e2)*gaa;
  const double _t566 = (0.54880e5 / 0.243e3)*gaa;
  const double _t570 = _t326*_t4;
  const double _t571 = (0.34300e5 / 0.729e3)*_t570;
  const double _t572 = (0.560e3 / 0.27e2)*_t570;
  const double _t574 = (0.224e3 / 0.3e1)*gaa;
  const double _t580 = (0.7840e4 / 0.243e3)*_t570;
  const double _t581 = (0.137200e6 / 0.729e3)*_t570;
  const double _t584 = (0.15680e5 / 0.81e2)*gaa;
  const double _t586 = (0.274400e6 / 0.243e3)*gaa;
  const double _t589 = (0.448e3 / 0.27e2)*gaa;
  const double _t594 = (0.2240e4 / 0.27e2)*gaa;
  const double _t603 = (0.1960e4 / 0.81e2)*gaa;
  const double _t614 = (0.3430e4 / 0.81e2)*_t202;
  const double _t615 = (0.56e2 / 0.3e1)*_t202;
  const double _t618 = 0.32e2*gaa;
  const double _t640 = pow(na, -0.6e1);
  const double _t641 = _t244*_t640;
  const double _t643 = (0.64e2 / 0.27e2)*gaa;
  const double _t644 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t645 = _t355*_t65;
  const double _t646 = _t644*_t645;
  const double _t649 = (0.128e3 / 0.27e2)*_t646;
  const double _t670 = _t147*_t30;
  const double _t671 = (0.1e1 / 0.216e3)*_t670;
  const double _t672 = _t256*_t96;
  const double _t678 = (0.1e1 / 0.18e2)*_t97;
  const double _t685 = (0.14e2 / 0.9e1)*_t184;
  const double _t686 = (0.40e2 / 0.9e1)*_t242;
  const double _t687 = _t258*_t686;
  const double _t688 = (0.14e2 / 0.9e1)*_t138;
  const double _t689 = _t688*_t97;
  const double _t705 = _t3*_t640;
  const double _t708 = (0.7840e4 / 0.81e2)*_t705;
  const double _t720 = _t138*_t97;
  const double _t761 = (0.1960e4 / 0.81e2)*_t295;
  const double _t769 = _t231*_t52;
  const double _t784 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t785 = _t3*_t784;
  const double _t799 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t801 = _t50*ta;
  const double _t803 = (0.2e1 / 0.27e2)*_t314;
  const double _t807 = (0.1e1 / 0.108e3)*_t326;
  const double _t817 = (0.56e2 / 0.9e1)*_t242;
  const double _t818 = _t3*_t817;
  const double _t819 = (0.80e2 / 0.9e1)*_t799;
  const double _t820 = _t819*ta;
  const double _t824 = _t2*_t820;
  const double _t833 = (0.3808e4 / 0.81e2)*_t242;
  const double _t837 = (0.896e3 / 0.81e2)*gaa;
  const double _t839 = (0.4480e4 / 0.81e2)*gaa;
  const double _t845 = (0.448e3 / 0.27e2)*_t256;
  const double _t849 = (0.2e1 / 0.3e1)*_t242;
  const double _t850 = _t849*_t96;
  const double _t851 = _t2*_t360;
  const double _t853 = (0.5e1 / 0.6e1)*_t799;
  const double _t854 = _t853*ta;
  const double _t860 = _t314*_t360;
  const double _t861 = (0.1e1 / 0.72e2)*_t860;
  const double _t863 = (0.1e1 / 0.36e2)*_t860;
  const double _t870 = (0.1e1 / 0.3e1)*_t360;
  const double _t871 = _t275*_t870;
  const double _t874 = _t851*_t854;
  const double _t878 = _t360*ta;
  const double _t882 = _t242*_t96;
  const double _t884 = (0.980e3 / 0.27e2)*_t882;
  const double _t890 = 0.12e2*_t242;
  const double _t896 = _t357*_t52;
  const double _t897 = (0.28e2 / 0.27e2)*_t360;
  const double _t899 = (0.980e3 / 0.81e2)*_t360;
  const double _t902 = 0.2e1*_t360;
  const double _t926 = _t357*_t381;
  const double _t927 = _t382*_t383;
  const double _t950 = (0.2e1 / 0.3e1)*_t96;
  const double _t960 = (0.4e1 / 0.3e1)*_t799;
  const double _t961 = _t2*_t960;
  const double _t962 = 0.3e1*_t256;
  const double _t963 = _t96*_t962;
  const double _t964 = (0.5e1 / 0.3e1)*_t537;
  const double _t965 = _t258*_t964;
  const double _t983 = (0.20e2 / 0.3e1)*_t640;
  const double _t984 = _t983*ta;
  const double _t985 = (0.20e2 / 0.3e1)*_t326;
  const double _t986 = (0.8e1 / 0.3e1)*_t537;
  const double _t987 = _t3*_t986;
  const double _t988 = _t2*_t985;
  const double _t995 = POW_1_3(0.18e2)*_t16*_t243;
  const double _t996 = _t183*_t995;
  const double _t997 = (0.1e1 / 0.9e1)*_t996;
  const double _t1000 = (0.2e1 / 0.9e1)*_t996;
  const double _t1008 = _t256*_t356;
  const double _t1009 = (0.1e1 / 0.4e1)*_t1008;
  const double _t1010 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t1011 = _t1010*_t2;
  const double _t1013 = (0.3e1 / 0.8e1)*_t1;
  const double _t1014 = (gaa * gaa);
  const double _t1015 = (0.1e1 / (_t1014));
  const double _t1016 = (0.3e1 / 0.8e1)*_t345;
  const double _t1019 = (0.3e1 / 0.4e1)*_t1008;
  const double _t1023 = _t1011*_t1013;
  const double _t1025 = _t1015*_t1016;
  const double _t1026 = (0.3e1 / 0.4e1)*_t345;
  const double _t1027 = _t1015*_t1026;
  const double _t1031 = (0.3e1 / 0.8e1)*_t1015;
  const double _t1036 = (0.245e3 / 0.216e3)*_t1008;
  const double _t1037 = (0.1e1 / 0.2e1)*_t1008;
  const double _t1038 = (0.7e1 / 0.3e1)*_t1008;
  const double _t1040 = (0.245e3 / 0.18e2)*_t1008;
  const double _t1046 = (0.9e1 / 0.2e1)*_t1008;
  const double _t1047 = 0.6e1*_t1008;
  const double _t1053 = _t1*_t1011;
  const double _t1054 = (0.245e3 / 0.144e3)*_t1053;
  const double _t1055 = (0.3e1 / 0.4e1)*_t1010;
  const double _t1062 = (0.35e2 / 0.3e1)*_t1008;
  const double _t1063 = (0.7e1 / 0.6e1)*_t1053;
  const double _t1064 = (0.245e3 / 0.36e2)*_t1053;
  const double _t1065 = _t1015*_t345;
  const double _t1066 = (0.7e1 / 0.3e1)*_t1065;
  const double _t1067 = (0.245e3 / 0.18e2)*_t1065;
  const double _t1070 = (0.245e3 / 0.36e2)*_t1065;
  const double _t1077 = (0.245e3 / 0.72e2)*_t391;
  const double _t1078 = (0.3e1 / 0.2e1)*_t391;
  const double _t1082 = (0.3e1 / 0.2e1)*_t396;
  const double _t1093 = (0.245e3 / 0.36e2)*_t109;
  const double _t1111 = _t326*_t356;
  const double _t1118 = _t335*_t382;
  const double _t1122 = _t326*_t851;
  const double _t1125 = (0.1e1 / 0.2e1)*_t326;
  const double _t1127 = _t1125*_t851;
  const double _t1133 = _t335*_t356;
  const double _t1147 = _t184*_t96;
  const double _t1155 = 0.2e1*_t1147;
  const double _t1161 = 0.4e1*_t242;
  const double _t538 = _t37*_t537;
  const double _t547 = (0.62720e5 / 0.243e3)*_t196;
  const double _t549 = _hc0[3]*_t76;
  const double _t550 = (0.3584e4 / 0.243e3)*_t549;
  const double _t552 = (0.62720e5 / 0.729e3)*_t549;
  const double _t554 = _hc0[1]*_hc0[2];
  const double _t555 = _t37*_t554;
  const double _t556 = (0.256e3 / 0.3e1)*_t555;
  const double _t557 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t558 = _t557*_t76;
  const double _t559 = (0.1024e4 / 0.9e1)*_t558;
  const double _t562 = _t196*_t537;
  const double _t567 = _t213*_t554;
  const double _t568 = (0.17920e5 / 0.81e2)*_t567;
  const double _t569 = (0.313600e6 / 0.243e3)*_t567;
  const double _t575 = pow(_hc0[0], -0.7e1);
  const double _t576 = _t557*_t575;
  const double _t577 = (0.35840e5 / 0.81e2)*_t576;
  const double _t578 = (0.627200e6 / 0.243e3)*_t576;
  const double _t579 = (0.313600e6 / 0.243e3)*_t214;
  const double _t582 = _t214*_t537;
  const double _t592 = (0.784e3 / 0.27e2)*_t210;
  const double _t596 = (0.112e3 / 0.9e1)*_t78;
  const double _t597 = (_t87 * _t87 * _t87);
  const double _t605 = _hc0[2]*_t184;
  const double _t609 = _t184*_t196;
  const double _t610 = _t589*_t609;
  const double _t611 = (0.7840e4 / 0.81e2)*_t196;
  const double _t616 = _t185*_t206;
  const double _t619 = (0.13720e5 / 0.81e2)*_t210;
  const double _t620 = _t184*_t214;
  const double _t622 = (0.39200e5 / 0.81e2)*_t214;
  const double _t626 = 0.8e1*_t303;
  const double _t629 = (0.1960e4 / 0.27e2)*_t78;
  const double _t632 = (0.7e1 / 0.3e1)*_t37;
  const double _t635 = (0.224e3 / 0.9e1)*_t78;
  const double _t642 = _t241*_t641;
  const double _t647 = _hc0[3]*_t36;
  const double _t648 = _t247*_t641;
  const double _t650 = _hc0[2]*_t233;
  const double _t651 = _t37*_t557;
  const double _t652 = my_piecewise3(_t13, 0, (0.206e3 / 0.81e2)*_t183*_t250 - _t469*_t86 + _t642*_t643 + (0.64e2 / 0.81e2)*_t646*_t647 - 0.128e3 / 0.27e2*_t648*gaa - _t649*_t650 + _t649*_t651);
  const double _t657 = _t251*_t87;
  const double _t713 = (0.448e3 / 0.81e2)*_t549;
  const double _t718 = (0.2240e4 / 0.27e2)*_t567;
  const double _t721 = (0.4480e4 / 0.27e2)*_t576;
  const double _t723 = (0.2240e4 / 0.81e2)*_t214;
  const double _t726 = (0.112e3 / 0.27e2)*_t196;
  const double _t727 = (0.560e3 / 0.27e2)*_t214;
  const double _t729 = (0.112e3 / 0.27e2)*_t77;
  const double _t730 = _t295*_t729;
  const double _t741 = _t723*gaa;
  const double _t747 = _hc0[2]*_t275;
  const double _t755 = _t206*_t276;
  const double _t756 = 0.8e1*_t755;
  const double _t774 = (0.14e2 / 0.9e1)*_t317;
  const double _t776 = _t117*_t223;
  const double _t779 = _t233*_t769;
  const double _t786 = _t647*_t65;
  const double _t787 = _t65*_t651;
  const double _t788 = my_piecewise3(_t13, 0, (0.16e2 / 0.9e1)*_hc0[1]*_hc0[2]*_t10*_t16*_t21*_t3*_t72*_t784*p->cam_omega - 0.10e2 / 0.27e2*_t116*_t137 + (0.34e2 / 0.27e2)*_t132*_t16*_t206*_t21*_t242*_t72*p->cam_omega - 0.17e2 / 0.27e2*_t246 - 0.8e1 / 0.27e2*_t785*_t786 - 0.16e2 / 0.9e1*_t785*_t787);
  const double _t795 = _t117*_t251;
  const double _t832 = (0.280e3 / 0.81e2)*_t276;
  const double _t889 = _hc0[3]*_t279;
  const double _t891 = (0.280e3 / 0.9e1)*_t567;
  const double _t894 = (0.560e3 / 0.9e1)*_t576;
  const double _t906 = _t345*_t402;
  const double _t907 = _t214*_t407;
  const double _t909 = _t72*_t747;
  const double _t914 = _t233*_t295;
  const double _t919 = (0.8e1 / 0.3e1)*_t303;
  const double _t931 = _t392*_t77;
  const double _t932 = _t396*_t77;
  const double _t945 = _t409*_t87;
  const double _t948 = 0.2e1*_t311;
  const double _t951 = _t65*_t650;
  const double _t952 = _t799*_t951;
  const double _t953 = _t247*_t314;
  const double _t954 = my_piecewise3(_t13, 0, (0.5e1 / 0.72e2)*_hc0[2]*_t132*_t16*_t21*_t256*_t36*_t360*p->cam_omega + (0.1e1 / 0.9e1)*_hc0[3]*_t10*_t16*_t21*_t36*_t799*_t96*p->cam_omega + (0.2e1 / 0.3e1)*_t10*_t16*_t21*_t37*_t557*_t799*_t96*p->cam_omega - 0.5e1 / 0.36e2*_t360*_t953 - 0.5e1 / 0.72e2*_t416*_t48 - _t950*_t952);
  const double _t956 = _t417*_t87;
  const double _t978 = _t3*_t77;
  const double _t1044 = (0.7e1 / 0.9e1)*_t549;
  const double _t1048 = (0.35e2 / 0.3e1)*_t567;
  const double _t1057 = _t1015*_t346;
  const double _t1058 = (0.245e3 / 0.144e3)*_t1057;
  const double _t1059 = (0.70e2 / 0.3e1)*_t576;
  const double _t1068 = (0.7e1 / 0.6e1)*_t196;
  const double _t1071 = (0.9e1 / 0.4e1)*_t1057;
  const double _t1072 = _t1015*_t214;
  const double _t1074 = _t1072*_t345;
  const double _t1075 = (_t117 * _t117 * _t117);
  const double _t1080 = (0.245e3 / 0.72e2)*_t387;
  const double _t1083 = _t391*_t77;
  const double _t1085 = (0.245e3 / 0.18e2)*_t1083;
  const double _t1089 = _t196*_t396;
  const double _t1091 = (0.7e1 / 0.6e1)*_t37;
  const double _t1097 = (0.9e1 / 0.2e1)*_t387;
  const double _t1098 = (0.14e2 / 0.3e1)*_t111;
  const double _t1100 = (0.245e3 / 0.9e1)*_t111;
  const double _t1102 = (0.35e2 / 0.3e1)*_t214;
  const double _t1103 = _t1102*_t396;
  const double _t1110 = _t117*_t417;
  const double _t1112 = _t1011*_t115;
  const double _t1113 = my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_hc0[1]*_hc0[2]*_t10*_t16*_t21*_t326*_t356*_t72*p->cam_omega + (0.1e1 / 0.16e2)*_hc0[2]*_t1015*_t132*_t16*_t21*_t335*_t36*p->cam_omega - 0.1e1 / 0.8e1*_t1015*_t247*_t336 - 0.1e1 / 0.24e2*_t1111*_t786 - 0.1e1 / 0.4e1*_t1111*_t787 - 0.1e1 / 0.16e2*_t1112*_t27);
  const double _t1141 = (0.70e2 / 0.9e1)*_t214;
  const double _t1142 = (0.56e2 / 0.9e1)*_t77;
  const double _t444 = _hc11[3]*_t256*_t443;
  const double _t445 = _t138*_t45;
  const double _t446 = (0.14e2 / 0.27e2)*_t445;
  const double _t447 = _t134*_t137;
  const double _t448 = (0.1e1 / 0.9e1)*_t447;
  const double _t449 = _hc11[1]*_t1*_t33;
  const double _t451 = _hc10[1]*_t450;
  const double _t454 = _hc10[2]*_t157;
  const double _t455 = _hc10[3]*_t50;
  const double _t456 = -_hc10[17]*_t54 - _t455*ta;
  const double _t457 = _t456*_t50;
  const double _t458 = _hc10[17]*_t50;
  const double _t459 = -_hc10[26]*_t54 - _t458*ta;
  const double _t460 = _hc10[16]*_t160 + _t454*ta - _t457*ta - _t459*_t54;
  const double _t461 = _t460*_t50;
  const double _t462 = _hc10[16]*_t157;
  const double _t463 = _t459*_t50;
  const double _t464 = _hc10[26]*_t50;
  const double _t465 = -_hc10[31]*_t54 - _t464*ta;
  const double _t466 = _hc10[25]*_t160 + _t462*ta - _t463*ta - _t465*_t54;
  const double _t467 = _hc7[3]*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))/((M_PI * M_PI)*(_t20 * _t20 * _t20));
  const double _t468 = _t256*_t467;
  const double _t471 = _t152*_t66;
  const double _t473 = _t155*_t66;
  const double _t474 = _t150*_t152;
  const double _t475 = _t150*_t155;
  const double _t476 = _t153*_t58;
  const double _t477 = (0.1e1 / 0.3e1)*_t476;
  const double _t478 = 0.3e1*_t145;
  const double _t479 = 0.3e1*_t264;
  const double _t481 = _t333*_t480;
  const double _t482 = _t338*_t480;
  const double _t483 = _hc9[1]*_t450;
  const double _t484 = _hc9[2]*_t157;
  const double _t485 = _hc9[3]*_t50;
  const double _t486 = -_hc9[7]*_t54 - _t485*ta;
  const double _t487 = _t486*_t50;
  const double _t488 = _hc9[7]*_t50;
  const double _t489 = -_hc9[10]*_t54 - _t488*ta;
  const double _t490 = _hc9[6]*_t160 + _t484*ta - _t487*ta - _t489*_t54;
  const double _t491 = _t490*_t50;
  const double _t492 = _hc9[6]*_t157;
  const double _t493 = _t489*_t50;
  const double _t494 = _hc9[10]*_t50;
  const double _t495 = -_hc9[12]*_t54 - _t494*ta;
  const double _t496 = _hc9[9]*_t160 + _t492*ta - _t493*ta - _t495*_t54;
  const double _t497 = -_hc9[5]*_t453 + (0.80e2 / 0.9e1)*_t137*_t162*_t26*ta + (0.56e2 / 0.9e1)*_t138*_t165*_t2*_t3 - _t483*ta - _t491*ta - _t496*_t54;
  const double _t498 = _hc8[1]*_t450;
  const double _t499 = _hc8[2]*_t157;
  const double _t500 = _hc8[3]*_t50;
  const double _t501 = -_hc8[7]*_t54 - _t500*ta;
  const double _t502 = _t50*_t501;
  const double _t503 = _hc8[7]*_t50;
  const double _t504 = -_hc8[10]*_t54 - _t503*ta;
  const double _t505 = _hc8[6]*_t160 + _t499*ta - _t502*ta - _t504*_t54;
  const double _t506 = _t50*_t505;
  const double _t507 = _hc8[6]*_t157;
  const double _t508 = _t50*_t504;
  const double _t509 = _hc8[10]*_t50;
  const double _t510 = -_hc8[12]*_t54 - _t509*ta;
  const double _t511 = _hc8[9]*_t160 + _t507*ta - _t508*ta - _t510*_t54;
  const double _t512 = -_hc8[5]*_t453 + (0.80e2 / 0.9e1)*_t137*_t169*_t26*ta + (0.56e2 / 0.9e1)*_t138*_t172*_t2*_t3 - _t498*ta - _t506*ta - _t511*_t54;
  const double _t513 = (0.440e3 / 0.27e2)*_t183*_t60;
  const double _t514 = _hc6[2]*_t157;
  const double _t515 = _hc6[3]*ta;
  const double _t516 = -_hc6[7]*_t54 - _t50*_t515;
  const double _t517 = _t50*_t516;
  const double _t518 = _hc6[7]*_t50;
  const double _t519 = -_hc6[10]*_t54 - _t518*ta;
  const double _t520 = _hc6[6]*_t160 + _t514*ta - _t517*ta - _t519*_t54;
  const double _t521 = _t50*_t520;
  const double _t522 = _hc6[6]*_t157;
  const double _t523 = _t50*_t519;
  const double _t524 = _hc6[10]*_t50;
  const double _t525 = -_hc6[12]*_t54 - _t524*ta;
  const double _t526 = _hc6[9]*_t160 + _t522*ta - _t523*ta - _t525*_t54;
  const double _t527 = -_hc6[5]*_t453 + (0.80e2 / 0.9e1)*_t137*_t176*_t26*ta + (0.56e2 / 0.9e1)*_t138*_t179*_t2*_t3 - _t513*ta - _t521*ta - _t526*_t54;
  const double _t528 = 0.3e1*_t180;
  const double _t529 = 0.3e1*_t62;
  const double _t530 = _hc5[3]*_t68;
  const double _t534 = _hc0[3]*_t73;
  const double _t539 = _t182*_t538;
  const double _t541 = _t188*_t537;
  const double _t543 = _t182*_t77;
  const double _t545 = _hc4[0]*_t532;
  const double _t546 = _hc5[1]*_t545;
  const double _t548 = _t39*_t532;
  const double _t551 = _hc5[0]*_t545;
  const double _t553 = _hc1[0]*_t532;
  const double _t560 = _t398*_t537;
  const double _t563 = _t39*_t562;
  const double _t565 = _t562*_t80;
  const double _t573 = _t207*_t538;
  const double _t583 = _t39*_t582;
  const double _t585 = _t582*_t80;
  const double _t587 = _t184*_t221;
  const double _t588 = _t196*_t587;
  const double _t590 = _t218*_t536;
  const double _t591 = -_t450*_t82 - _t452*_t83 - 0.112e3 / 0.9e1*_t590*gaa;
  const double _t593 = _t214*_t587;
  const double _t595 = _hc2[0]*_t220;
  const double _t598 = _hc1[3]*_t36;
  const double _t599 = _hc2[3]*_t89;
  const double _t600 = _hc4[3]*_t41;
  const double _t601 = _hc5[2]*_t185;
  const double _t602 = _t227*_t601;
  const double _t604 = _t232*_t72;
  const double _t606 = _t604*_t605;
  const double _t607 = _t184*_t227;
  const double _t608 = _t192*_t607;
  const double _t612 = _hc5[0]*gaa;
  const double _t613 = _t607*_t612;
  const double _t617 = _t232*_t616;
  const double _t621 = _t236*_t620;
  const double _t623 = (0.490e3 / 0.27e2)*_t230;
  const double _t624 = _hc4[2]*_t223;
  const double _t625 = _hc1[2]*_t223;
  const double _t627 = _hc2[2]*_t223;
  const double _t628 = _hc3[0]*_t596;
  const double _t630 = _hc5[0]*_t624;
  const double _t631 = (0.7e1 / 0.3e1)*_t239;
  const double _t633 = _t220*_t90;
  const double _t634 = _t84*_t90;
  const double _t636 = _hc4[1]*_t251;
  const double _t637 = _hc1[1]*_t251;
  const double _t638 = _hc2[1]*_t251;
  const double _t639 = _hc5[0]*_t636;
  const double _t653 = 0.3e1*_t224;
  const double _t654 = _t653*_t87;
  const double _t655 = _hc2[2]*_hc3[0];
  const double _t656 = _t632*_t655;
  const double _t658 = _hc4[2]*_t40;
  const double _t659 = (0.245e3 / 0.18e2)*_t658;
  const double _t660 = _t118*_t652 - _t209*_t606 - _t221*_t592 - _t234*_t615 - _t236*_t592 - _t236*_t610 - _t237*_t619 + _t251*_t654 + _t296*_t581 + _t309*_t614 + _t390*_t580 - _t530*_t533 + _t534*_t535 - _t539*_t540 + _t541*_t542 + _t543*_t544 + _t546*_t547 - _t546*_t579 + _t548*_t550 - _t548*_t568 + _t548*_t577 + _t551*_t552 - _t551*_t569 + _t551*_t578 - _t553*_t556 + _t553*_t559 + _t560*_t561 + _t563*_t564 + _t565*_t566 - _t571*_t69 + _t572*_t74 - _t573*_t574 - _t583*_t584 - _t584*_t608 - _t585*_t586 - _t588*_t589 + _t591*_t85 + _t593*_t594 + _t594*_t621 + _t595*_t596 + _t597*_t598 + _t597*_t599 + _t597*_t600 + _t602*_t603 - _t611*_t613 + _t613*_t622 + _t617*_t618 - _t623*_t624 - _t623*_t636 + _t625*_t626 + _t626*_t637 + _t627*_t628 + _t627*_t631 + _t628*_t638 + _t629*_t630 + _t629*_t639 + _t631*_t638 + _t632*_t633 + _t634*_t635 + _t652*_t88 + _t652*_t91 + _t656*_t657 + _t657*_t659;
  const double _t661 = -_hc10[15]*_t453 + (0.80e2 / 0.9e1)*_t137*_t140*_t26*ta + (0.56e2 / 0.9e1)*_t138*_t143*_t2*_t3 - _t451*ta - _t461*ta - _t466*_t54 - p->cam_beta*(_hc6[0]*_t660 - _t151*_t470 + _t166*_t478 - _t166*_t481 + _t173*_t479 - _t173*_t482 + _t252*_t529 + _t271*_t474 + _t271*_t475 + _t35*_t497 + _t42*_t527 - 0.1e1 / 0.648e3*_t468*_t64 - _t469*_t67 + _t471*_t472 + _t472*_t473 - _t477*_t56 + _t512*_t59 + _t528*_t92);
  const double _t662 = my_piecewise3(_t34, 0, _hc11[0]*_t661 + (0.2e1 / 0.3e1)*_hc11[1]*_t30*_t31*_t52*_t93 + (0.1e1 / 0.12e2)*_hc11[2]*_t132*_t16*_t48*_t93 - _t131*_t444 - _t253*_t449 - _t43*_t446 - _t43*_t448);
  const double _t663 = (0.2e1 / 0.9e1)*_t130;
  const double _t664 = (0.1e1 / 0.36e2)*_t135;
  const double _t665 = _hc10[17]*_t96;
  const double _t666 = _t665*ta;
  const double _t667 = -_hc10[16]*_t261 - _hc10[26]*_t255 - _t257*_t666;
  const double _t668 = _t50*_t667;
  const double _t669 = -_hc10[25]*_t261 - _hc10[26]*_t259 - _hc10[31]*_t255;
  const double _t673 = _t148*_t671*_t672;
  const double _t674 = _t470*_t66;
  const double _t675 = 0.2e1*_t264;
  const double _t676 = _hc8[5]*_t56;
  const double _t677 = _t48*_t66;
  const double _t679 = _t677*_t678;
  const double _t680 = _hc9[5]*_t58;
  const double _t681 = _hc8[0]*_t154;
  const double _t682 = _hc9[0]*_t154;
  const double _t683 = _hc7[0]*_t166;
  const double _t684 = _hc7[0]*_t173;
  const double _t690 = -_hc9[10]*_t255 - _hc9[6]*_t261 - _hc9[7]*_t259;
  const double _t691 = _t50*_t690;
  const double _t692 = -_hc9[10]*_t259 - _hc9[12]*_t255 - _hc9[9]*_t261;
  const double _t693 = _hc9[5]*_t689 + _hc9[6]*_t687 + _hc9[9]*_t685 - _t165*_t261 - _t54*_t692 - _t691*ta;
  const double _t694 = -_hc8[10]*_t255 - _hc8[6]*_t261 - _hc8[7]*_t259;
  const double _t695 = _t50*_t694;
  const double _t696 = -_hc8[10]*_t259 - _hc8[12]*_t255 - _hc8[9]*_t261;
  const double _t697 = _hc8[5]*_t689 + _hc8[6]*_t687 + _hc8[9]*_t685 - _t172*_t261 - _t54*_t696 - _t695*ta;
  const double _t698 = (0.14e2 / 0.9e1)*_hc6[9];
  const double _t699 = _t2*_t266;
  const double _t700 = -_hc6[10]*_t255 - _hc6[7]*_t259 - _t260*_t699;
  const double _t701 = _t50*_t700;
  const double _t702 = -_hc6[10]*_t259 - _hc6[12]*_t255 - _hc6[9]*_t261;
  const double _t703 = _t103*_t688 - _t179*_t261 + _t184*_t698 + _t267*_t686 - _t54*_t702 - _t701*ta;
  const double _t704 = 0.2e1*_t92;
  const double _t706 = _t184*_t395;
  const double _t707 = _t195*_t196;
  const double _t709 = _t394*_t705;
  const double _t710 = _hc4[0]*_t705;
  const double _t711 = _hc5[1]*_t710;
  const double _t712 = _t39*_t705;
  const double _t714 = _hc5[0]*_t549;
  const double _t715 = _hc1[0]*_t37;
  const double _t716 = _t554*_t715;
  const double _t717 = _hc1[0]*_t558;
  const double _t719 = _hc5[0]*_t567;
  const double _t722 = _hc5[0]*_t576;
  const double _t724 = _t106*_t688 + (0.10e2 / 0.3e1)*_t219;
  const double _t725 = _t281*_t84;
  const double _t728 = _hc2[0]*_t298;
  const double _t731 = _t299*_t601;
  const double _t732 = _t301*_t72;
  const double _t733 = _t605*_t732;
  const double _t734 = _t184*_t299;
  const double _t735 = _t192*_t734;
  const double _t736 = _t184*_t305;
  const double _t737 = _hc5[0]*_t196;
  const double _t738 = _t201*_t737;
  const double _t739 = _t233*_t301;
  const double _t740 = _t301*_t616;
  const double _t742 = _hc5[0]*_t620;
  const double _t743 = _t299*_t742;
  const double _t744 = _t304*_t84;
  const double _t745 = _hc5[2]*_t276;
  const double _t746 = (0.490e3 / 0.81e2)*_t227;
  const double _t748 = (0.8e1 / 0.3e1)*_t604;
  const double _t749 = _t275*_t90;
  const double _t750 = _hc13[5]*_t749;
  const double _t751 = _t227*_t275;
  const double _t752 = (0.3920e4 / 0.81e2)*_t192;
  const double _t753 = _hc3[0]*_t749;
  const double _t754 = (0.1960e4 / 0.81e2)*_t737;
  const double _t757 = _t229*_t295;
  const double _t758 = (0.9800e4 / 0.81e2)*_hc5[0];
  const double _t759 = _t214*_t758;
  const double _t760 = _t237*_t77;
  const double _t762 = _t229*_t310;
  const double _t763 = _hc3[0]*_t112;
  const double _t764 = _t298*_t37;
  const double _t765 = _hc4[1]*_t317;
  const double _t766 = (0.980e3 / 0.81e2)*_t230;
  const double _t767 = _hc1[1]*_t317;
  const double _t768 = _t233*_t767;
  const double _t770 = _hc2[1]*_t317;
  const double _t771 = _hc3[0]*_t770;
  const double _t772 = _hc5[0]*_t765;
  const double _t773 = _hc2[1]*_t239;
  const double _t775 = _t223*_t598;
  const double _t777 = _hc4[2]*_t319;
  const double _t778 = _hc1[2]*_t319;
  const double _t780 = _t319*_t655;
  const double _t781 = _hc5[0]*_t777;
  const double _t782 = _hc2[2]*_t239;
  const double _t783 = (0.14e2 / 0.9e1)*_t782;
  const double _t789 = 0.2e1*_t224;
  const double _t790 = _t789*_t87;
  const double _t791 = _t37*_t655;
  const double _t792 = _t774*_t791;
  const double _t793 = (0.245e3 / 0.27e2)*_t658;
  const double _t794 = _t317*_t793;
  const double _t796 = -_t112*_t595 + _t117*_t775 + _t118*_t788 - _t159*_t74*_t97 + (0.1225e4 / 0.81e2)*_t186 + _t187*_t731 - 0.20e2 / 0.3e1*_t189 - _t190*_t733 - 0.9800e4 / 0.81e2*_t193 - _t194*_t735 - _t197*_t709 - _t198*_t736 - 0.4900e4 / 0.81e2*_t200 + _t203*_t300 - _t205*_t739 + 0.20e2*_t208 + _t209*_t740 - _t211*_t305 - _t212*_t306 + (0.1400e4 / 0.27e2)*_t215 + (0.24500e5 / 0.81e2)*_t216 + _t217*_t743 + _t220*_t410 + _t221*_t730 + _t222*_t728 + _t222*_t744 + _t222*_t771 + _t222*_t780 + _t225*_t795 + _t226*_t795 - _t232*_t756 + (0.8e1 / 0.3e1)*_t235*_t97 + _t236*_t730 + _t238*_t772 + _t238*_t781 + _t240*_t764 + _t251*_t318 - 0.6860e4 / 0.243e3*_t296*_t720 + _t308*_t627 + _t308*_t638 - _t311*_t625 - _t311*_t637 - _t313*_t630 - _t313*_t639 + _t317*_t790 + _t319*_t783 - 0.392e3 / 0.81e2*_t390*_t720 - _t413*_t634 + (0.1960e4 / 0.243e3)*_t530*_t705 - 0.32e2 / 0.9e1*_t534*_t705 - _t543*_t708 + _t599*_t776 + _t600*_t776 - _t611*_t711 + _t622*_t711 + _t624*_t762 - _t627*_t763 + _t636*_t762 - _t638*_t763 + (0.1715e4 / 0.243e3)*_t69*_t720 + 0.32e2*_t705*_t716 - 0.128e3 / 0.3e1*_t705*_t717 - 0.392e3 / 0.81e2*_t706 - 0.280e3 / 0.27e2*_t707 + _t709*_t723 - 0.7840e4 / 0.243e3*_t710*_t714 + (0.39200e5 / 0.81e2)*_t710*_t719 - 0.78400e5 / 0.81e2*_t710*_t722 - _t712*_t713 + _t712*_t718 - _t712*_t721 + _t724*_t85 + _t725*_t726 - _t725*_t727 + _t726*_t753 - _t727*_t753 + _t729*_t750 - _t734*_t738 + _t736*_t741 - _t745*_t746 - _t746*_t757 + _t747*_t748 + _t751*_t752 + _t751*_t754 - _t751*_t759 + _t760*_t761 - _t765*_t766 - _t766*_t777 + _t768*_t769 + _t773*_t774 + _t778*_t779 + _t788*_t88 + _t788*_t91 + _t792*_t87 + _t794*_t87;
  const double _t797 = (0.14e2 / 0.9e1)*_hc10[15]*_t138*_t2*_t96 + (0.40e2 / 0.9e1)*_hc10[16]*_t242*_t96*ta + (0.14e2 / 0.9e1)*_hc10[25]*_t183*_t26 - _t143*_t261 - _t54*_t669 - _t668*ta - p->cam_beta*(_hc6[0]*_t796 + _t102*_t683 + _t104*_t252 + _t119*_t180 + _t146*_t262 + _t181*_t320 - _t262*_t681 + _t263*_t675 - _t263*_t682 + _t265*_t684 + _t268*_t704 + _t269*_t673 + _t270*_t674 + _t273*_t673 + _t274*_t674 + _t35*_t693 + _t42*_t703 + _t59*_t697 - _t676*_t679 - _t679*_t680);
  const double _t798 = my_piecewise3(_t34, 0, _hc11[0]*_t797 + _t120*_t663 + _t120*_t664 - _t136*_t321);
  const double _t800 = -_hc10[17]*_t324 - _hc10[3]*_t331 - _t139;
  const double _t802 = -_hc10[17]*_t331 - _hc10[26]*_t324 - _t142;
  const double _t804 = _hc8[0]*_hc9[1];
  const double _t805 = _t150*_t26;
  const double _t806 = _t804*_t805;
  const double _t808 = _hc8[1]*_hc9[0];
  const double _t809 = _t805*_t808;
  const double _t810 = (0.1e1 / 0.9e1)*_t56;
  const double _t811 = _hc7[1]*_hc8[1];
  const double _t812 = _t336*_t811;
  const double _t813 = (0.1e1 / 0.9e1)*_t58;
  const double _t814 = _hc7[1]*_hc9[1];
  const double _t815 = _t336*_t814;
  const double _t816 = _hc7[0]*_t122;
  const double _t821 = -_hc9[3]*_t331 - _hc9[7]*_t324 - _t161;
  const double _t822 = -_hc9[10]*_t324 - _hc9[7]*_t331 - _t164;
  const double _t823 = _hc9[6]*_t818 + _t158 - _t163 + _t329*_t820 - _t54*_t822 - _t801*_t821;
  const double _t825 = -_hc8[3]*_t331 - _hc8[7]*_t324 - _t168;
  const double _t826 = -_hc8[10]*_t324 - _hc8[7]*_t331 - _t171;
  const double _t827 = _hc8[2]*_t824 + _hc8[6]*_t818 + _t167 - _t170 - _t54*_t826 - _t801*_t825;
  const double _t828 = _t2*_t515;
  const double _t829 = -_hc6[7]*_t324 - _t175 - _t327*_t828;
  const double _t830 = -_hc6[10]*_t324 - _hc6[7]*_t331 - _t178;
  const double _t831 = _t174 - _t177 + _t340*_t817 + _t342*_t819 - _t54*_t830 - _t801*_t829;
  const double _t834 = _t2*_t344;
  const double _t835 = _t784*_t834;
  const double _t836 = _t196*_t835;
  const double _t838 = _t214*_t835;
  const double _t840 = _hc12[1]*_t346;
  const double _t841 = (0.70e2 / 0.27e2)*_t840;
  const double _t842 = _hc12[1]*_t90;
  const double _t843 = _t77*_t842;
  const double _t844 = _t3*_t843;
  const double _t846 = _t344*_t832 - _t349*_t833 + _t351*_t627 + _t351*_t638 - _t836*_t837 + _t838*_t839 - _t841*_t90 + _t844*_t845;
  const double _t847 = (0.40e2 / 0.9e1)*_hc10[1]*_t137*_t26 + (0.56e2 / 0.9e1)*_hc10[16]*_t242*_t3 + (0.80e2 / 0.9e1)*_hc10[2]*_t2*_t799*ta - _t141 - _t54*_t802 - _t800*_t801 - p->cam_beta*(_hc6[0]*_t846 + _t123*_t683 + _t125*_t180 + _t126*_t252 + _t146*_t330 + _t173*_t816 + _t181*_t352 - _t330*_t681 + _t332*_t675 - _t332*_t682 + _t334*_t803 + _t339*_t803 + _t343*_t704 + _t35*_t823 + _t42*_t831 + _t59*_t827 + _t806*_t807 + _t807*_t809 - _t810*_t812 - _t813*_t815);
  const double _t848 = my_piecewise3(_t34, 0, _hc11[0]*_t847 + _t127*_t663 + _t127*_t664 - _t136*_t353);
  const double _t852 = _hc10[26]*_t851;
  const double _t855 = _hc9[5]*_t361;
  const double _t856 = _hc9[9]*_t363;
  const double _t857 = _hc7[0]*_t262;
  const double _t858 = _hc8[5]*_t109;
  const double _t859 = _t109*_t365;
  const double _t862 = _hc9[9]*_t333;
  const double _t864 = _hc7[1]*_hc9[5];
  const double _t865 = _hc8[5]*_t864;
  const double _t866 = _hc8[9]*_t338;
  const double _t867 = _t269*_t357;
  const double _t868 = (0.1e1 / 0.72e2)*_t677;
  const double _t869 = _t273*_t357;
  const double _t872 = _hc9[10]*_t851;
  const double _t873 = -_hc9[12]*_t850 + (0.1e1 / 0.3e1)*_hc9[5]*_t2*_t356*_t52 + (0.5e1 / 0.6e1)*_hc9[6]*_t256*_t356*ta - _hc9[9]*_t871 - _t854*_t872;
  const double _t875 = -_hc8[10]*_t874 - _hc8[12]*_t850 + (0.1e1 / 0.3e1)*_hc8[5]*_t2*_t356*_t52 + (0.5e1 / 0.6e1)*_hc8[6]*_t256*_t356*ta - _hc8[9]*_t871;
  const double _t876 = _hc6[12]*_t96;
  const double _t877 = _hc6[10]*_t2;
  const double _t879 = (0.1e1 / 0.3e1)*_hc6[5]*_t2*_t356*_t52 + (0.5e1 / 0.6e1)*_hc6[6]*_t256*_t356*ta - _t137*_t372*_t870 - _t849*_t876 - _t853*_t877*_t878;
  const double _t880 = 0.2e1*_t119;
  const double _t881 = _t373*_t375;
  const double _t883 = _hc12[9]*_hc2[0];
  const double _t885 = _t394*_t882;
  const double _t886 = _hc4[0]*_t882;
  const double _t887 = _hc5[1]*_t196;
  const double _t888 = _t39*_t882;
  const double _t892 = (0.4900e4 / 0.27e2)*_t886;
  const double _t893 = _t357*_t74;
  const double _t895 = _hc5[1]*_t214;
  const double _t898 = _t282*_t77;
  const double _t900 = _hc5[1]*_t285;
  const double _t901 = _t287*_t76;
  const double _t903 = _t137*_t218;
  const double _t904 = (0.1e1 / 0.3e1)*_hc13[5]*_t2*_t356*_t52 - _t870*_t903;
  const double _t905 = _t221*_t77;
  const double _t908 = (0.490e3 / 0.81e2)*_t299;
  const double _t910 = _t275*_t304;
  const double _t911 = _hc13[5]*_t910;
  const double _t912 = _t275*_t299;
  const double _t913 = _hc3[0]*_t910;
  const double _t915 = _t306*_t77;
  const double _t916 = _t229*_t71;
  const double _t917 = _hc4[2]*_t409;
  const double _t918 = _hc1[2]*_t409;
  const double _t920 = _hc2[2]*_t409;
  const double _t921 = _hc3[0]*_t79;
  const double _t922 = _hc5[0]*_t81;
  const double _t923 = (0.14e2 / 0.9e1)*_t304;
  const double _t924 = _t37*_t379;
  const double _t925 = (0.7e1 / 0.36e2)*_t90;
  const double _t928 = _t37*_t386;
  const double _t929 = _hc5[2]*_t227;
  const double _t930 = _hc0[2]*_t604;
  const double _t933 = _hc13[5]*_t932;
  const double _t934 = _t192*_t227;
  const double _t935 = _t237*_t396;
  const double _t936 = _t206*_t232;
  const double _t937 = _t107*_t38;
  const double _t938 = _t229*_t765;
  const double _t939 = _hc1[1]*_t311;
  const double _t940 = 0.2e1*_t939;
  const double _t941 = _hc4[1]*_t417;
  const double _t942 = _hc1[1]*_t417;
  const double _t943 = _hc2[1]*_t417;
  const double _t944 = _t409*_t598;
  const double _t946 = _hc2[2]*_t319;
  const double _t947 = _t229*_t411;
  const double _t949 = 0.2e1*_t318;
  const double _t955 = _t224*_t417;
  const double _t957 = _t117*_t792 + _t117*_t794 + _t118*_t954 - _t221*_t906 + _t221*_t907 + _t225*_t956 + _t226*_t956 + _t234*_t927 - _t236*_t906 + _t236*_t907 + _t236*_t931 - _t240*_t933 + _t255*_t389 - _t260*_t893 - 0.245e3 / 0.162e3*_t277*_t360 + _t280*_t882*_t883 + (0.490e3 / 0.81e2)*_t289*_t360 - _t290*_t902 + (0.245e3 / 0.162e3)*_t291*_t357 - 0.140e3 / 0.27e2*_t293*_t360 - 0.2450e4 / 0.81e2*_t294*_t360 - 0.490e3 / 0.81e2*_t296*_t896 - _t301*_t756 + _t302*_t909 + _t302*_t914 + _t305*_t730 + _t307*_t920 + _t307*_t943 - _t309*_t926 - _t317*_t940 + _t317*_t949 - _t368*_t930 + _t388*_t929 - 0.28e2 / 0.27e2*_t390*_t896 + _t392*_t905 + _t393*_t760 - _t399*_t934 - _t404*_t935 + _t405*_t936 + _t408*_t935 + _t411*_t938 - _t413*_t728 - _t413*_t744 - _t413*_t771 - _t413*_t780 - _t414*_t772 - _t414*_t781 - 0.245e3 / 0.81e2*_t530*_t882 + (0.4e1 / 0.3e1)*_t534*_t882 + _t543*_t884 + _t599*_t945 + _t600*_t945 + (0.980e3 / 0.81e2)*_t714*_t886 - _t716*_t890*_t96 + 0.16e2*_t717*_t882 - _t719*_t892 + (0.9800e4 / 0.27e2)*_t722*_t886 + _t726*_t885 + _t726*_t913 - _t727*_t885 - _t727*_t913 + _t729*_t911 - _t745*_t908 + _t752*_t912 + _t754*_t912 - _t757*_t908 - _t759*_t912 + _t761*_t915 + _t764*_t923 + _t770*_t937 + _t777*_t947 - _t778*_t948 + _t85*_t904 + _t87*_t944 + _t87*_t955 + _t88*_t954 + (0.980e3 / 0.27e2)*_t886*_t887 + _t888*_t889 - _t888*_t891 + _t888*_t894 - _t892*_t895 + _t897*_t898 + _t897*_t901 + _t899*_t900 + _t91*_t954 - _t916*_t917 - _t916*_t941 + _t917*_t922 + _t918*_t919 + _t919*_t942 + _t920*_t921 + _t921*_t943 + _t922*_t941 - _t924*_t925 + _t925*_t928 + _t937*_t946;
  const double _t958 = (0.1e1 / 0.3e1)*_hc10[15]*_t2*_t356*_t52 + (0.5e1 / 0.6e1)*_hc10[16]*_t256*_t356*ta - 0.1e1 / 0.3e1*_hc10[25]*_t275*_t360 - _hc10[31]*_t850 - _t852*_t854 - p->cam_beta*(_hc6[0]*_t957 - _t145*_t855 + _t145*_t856 + _t263*_t859 - _t264*_t362 + _t264*_t369 + _t268*_t880 + _t320*_t376 + _t35*_t873 - _t371*_t92 + _t418*_t62 + _t42*_t879 + _t59*_t875 + _t857*_t858 - _t861*_t862 - _t861*_t866 - _t863*_t865 + _t867*_t868 + _t868*_t869 + _t881*_t92);
  const double _t959 = my_piecewise3(_t34, 0, _hc11[0]*_t958 - _t419*_t47);
  const double _t966 = -_hc9[10]*_t961 - _hc9[6]*_t963 - _hc9[7]*_t965;
  const double _t967 = -_hc8[10]*_t961 - _hc8[6]*_t963 - _hc8[7]*_t965;
  const double _t968 = _hc7[0]*_t330;
  const double _t969 = _t100*_t365;
  const double _t970 = (0.1e1 / 0.18e2)*_hc9[6];
  const double _t971 = _t66*_t96;
  const double _t972 = _t326*_t971;
  const double _t973 = (0.1e1 / 0.18e2)*_t972;
  const double _t974 = _hc8[6]*_hc9[0];
  const double _t975 = -_hc6[7]*_t258*_t964 - _t266*_t962 - _t877*_t960;
  const double _t976 = _t799*_t834;
  const double _t977 = _hc12[1]*_t304;
  const double _t979 = _t977*_t978;
  const double _t980 = -_t347*_t977 + (0.28e2 / 0.3e1)*_t348*_t672 + _t350*_t979 + _t351*_t770 + _t351*_t946 - _t429*_t843 + _t726*_t976 - _t727*_t976;
  const double _t981 = -_hc10[16]*_t963 - _hc10[26]*_t961 - _t666*_t964 - p->cam_beta*(_hc6[0]*_t980 - _hc8[0]*_t970*_t972 + _t102*_t968 + _t104*_t352 + _t119*_t343 + _t123*_t857 + _t125*_t268 + _t126*_t320 + _t145*_t422 + _t263*_t816 + _t264*_t426 + _t332*_t969 + _t35*_t966 + _t42*_t975 - _t424*_t973 - _t425*_t973 + _t428*_t92 + _t430*_t62 + _t59*_t967 - _t973*_t974);
  const double _t982 = my_piecewise3(_t34, 0, _hc11[0]*_t981 - _t431*_t47);
  const double _t989 = -_hc9[2]*_t988 - _hc9[3]*_t984 - _hc9[7]*_t987;
  const double _t990 = -_hc8[2]*_t988 - _hc8[3]*_t984 - _hc8[7]*_t987;
  const double _t991 = 0.2e1*_t968;
  const double _t992 = 0.2e1*_t332;
  const double _t993 = (0.14e2 / 0.9e1)*_t439;
  const double _t994 = _t28*_t993;
  const double _t998 = _hc9[2]*_t333;
  const double _t999 = _hc7[1]*_t436;
  const double _t1001 = _hc8[2]*_t338;
  const double _t1002 = _hc6[7]*_t3;
  const double _t1003 = -_t1002*_t986 - _t341*_t985 - _t515*_t983;
  const double _t1004 = 0.2e1*_t126;
  const double _t1005 = _t138*_t341;
  const double _t1006 = -_hc10[17]*_t987 - _hc10[3]*_t984 - _t325*_t985 - p->cam_beta*(-_t1000*_t999 - _t1001*_t997 + _t1003*_t42 + _t1004*_t352 + _t1005*_t704 + _t123*_t991 + _t138*_t146*_t329 + _t264*_t438 + _t343*_t994 + _t35*_t989 + _t59*_t990 + _t816*_t992 - _t997*_t998);
  const double _t1007 = my_piecewise3(_t34, 0, _hc11[0]*_t1006 - _t441*_t47);
  const double _t1012 = _hc10[15]*_t1011;
  const double _t1017 = _hc9[12]*_t1009;
  const double _t1018 = _hc8[12]*_t1009;
  const double _t1020 = _hc7[0]*_hc8[5];
  const double _t1021 = _hc9[9]*_t1020;
  const double _t1022 = _hc8[9]*_t365;
  const double _t1024 = _hc8[5]*_t1023;
  const double _t1028 = _hc8[9]*_t1025;
  const double _t1029 = _hc6[12]*_t1009;
  const double _t1030 = _hc6[5]*_t42;
  const double _t1032 = (0.3e1 / 0.4e1)*_t119;
  const double _t1033 = _t1*_t370;
  const double _t1034 = _t360*_t373;
  const double _t1035 = (0.3e1 / 0.2e1)*_t376;
  const double _t1039 = _t77*_t883;
  const double _t1041 = _t196*_t394;
  const double _t1042 = _hc4[0]*_t1008;
  const double _t1043 = _t1008*_t39;
  const double _t1045 = (0.245e3 / 0.54e2)*_t714;
  const double _t1049 = (0.1225e4 / 0.18e2)*_t1042;
  const double _t1050 = (0.7e1 / 0.24e2)*_t105;
  const double _t1051 = _hc13[5]*_t1011;
  const double _t1052 = _t1*_t1051;
  const double _t1056 = _t1015*_t385;
  const double _t1060 = (0.1225e4 / 0.9e1)*_t722;
  const double _t1061 = _t214*_t394;
  const double _t1069 = _t196*_t80;
  const double _t1073 = (0.1225e4 / 0.36e2)*_t80;
  const double _t1076 = (0.7e1 / 0.12e2)*_t304;
  const double _t1079 = _hc5[2]*_t299;
  const double _t1081 = _hc0[2]*_t732;
  const double _t1084 = (0.7e1 / 0.3e1)*_t305;
  const double _t1086 = _hc13[5]*_t304;
  const double _t1087 = _t299*_t396;
  const double _t1088 = (0.245e3 / 0.9e1)*_t192;
  const double _t1090 = (0.245e3 / 0.18e2)*_t737;
  const double _t1092 = _t107*_t1091;
  const double _t1094 = _t229*_t917;
  const double _t1095 = 0.3e1*_t918;
  const double _t1096 = _t206*_t301;
  const double _t1099 = _hc3[0]*_t1098;
  const double _t1101 = _hc5[0]*_t917;
  const double _t1104 = _hc5[0]*_t214;
  const double _t1105 = (0.1225e4 / 0.18e2)*_t1104;
  const double _t1106 = _t229*_t941;
  const double _t1107 = 0.3e1*_t939;
  const double _t1108 = _hc5[0]*_t941;
  const double _t1109 = 0.3e1*_t318;
  const double _t1114 = _t1015*_t1068*_t400 + _t1027*_t188 + _t1036*_t530 - _t1037*_t534 - _t1038*_t1039 - _t1038*_t1041 - _t1040*_t543 - _t1042*_t1045 - _t1042*_t1060 - 0.245e3 / 0.18e2*_t1042*_t887 - _t1043*_t1044 + _t1043*_t1048 - _t1043*_t1059 + _t1046*_t716 - _t1047*_t717 + _t1049*_t719 + _t1049*_t895 + _t1050*_t1052 - _t1050*_t1056 + _t1054*_t69 - _t1055*_t384 - _t1058*_t182 + _t1061*_t1062 - _t1063*_t390 - _t1064*_t296 + _t1066*_t395 + _t1067*_t398 + _t1069*_t1070 - _t1071*_t207 - 0.35e2 / 0.6e1*_t1072*_t400 - _t1073*_t1074 + _t1075*_t598 + _t1075*_t599 + _t1075*_t600 - _t1076*_t924 + _t1076*_t928 - _t1077*_t300 + _t1078*_t739 + _t1079*_t1080 - _t1081*_t1082 + _t1083*_t1084 - _t1084*_t1089 + _t1085*_t306 - 0.14e2 / 0.3e1*_t1086*_t932 - _t1087*_t1088 - _t1087*_t1090 + _t1087*_t1105 + _t1092*_t920 + _t1092*_t943 + _t1093*_t1094 + _t1093*_t1106 - _t1095*_t311 + _t1096*_t1097 - _t1099*_t920 - _t1099*_t943 - _t1100*_t1101 - _t1100*_t1108 + _t1103*_t305 - _t1107*_t417 + _t1109*_t417 + _t1110*_t656 + _t1110*_t659 + _t1113*_t118 + _t1113*_t88 + _t1113*_t91;
  const double _t1115 = -_hc10[25]*_t1015*_t1016 + _hc10[31]*_t1009 + _t1012*_t1013 - p->cam_beta*(_hc6[0]*_t1114 + _t101*_t1023 + _t1017*_t35 + _t1018*_t59 + _t1019*_t1021 + _t1019*_t1022 + _t1023*_t1030 + _t1024*_t59 - _t1025*_t364 - _t1027*_t366 - _t1028*_t59 + _t1029*_t42 - _t1031*_t374 - _t1032*_t1033 + _t1032*_t1034 + _t1035*_t418);
  const double _t1116 = 0.2e1*my_piecewise3(_t34, 0, _hc11[0]*_t1115);
  const double _t1117 = _hc10[16]*_t335;
  const double _t1119 = _hc9[6]*_t1118;
  const double _t1120 = _hc7[0]*_t1118;
  const double _t1121 = _hc8[6]*_t1118;
  const double _t1123 = _hc9[6]*_t1020;
  const double _t1124 = _hc8[6]*_t365;
  const double _t1126 = _t1125*_t872;
  const double _t1128 = _hc7[0]*_hc8[1];
  const double _t1129 = _hc9[9]*_t1128;
  const double _t1130 = _hc8[10]*_t1125*_t851;
  const double _t1131 = _hc7[0]*_hc9[1];
  const double _t1132 = _hc8[9]*_t1131;
  const double _t1134 = _hc6[5]*_t439;
  const double _t1135 = _hc6[9]*_t439;
  const double _t1136 = _hc6[6]*_t335;
  const double _t1137 = _t382*_t42;
  const double _t1138 = _t360*_t877;
  const double _t1139 = _t1125*_t1138;
  const double _t1140 = _t1122*_t344;
  const double _t1143 = _t1142*_t427;
  const double _t1144 = (0.14e2 / 0.9e1)*_t1133*_t348 + _t1140*_t1141 - 0.14e2 / 0.9e1*_t1140*_t196 - _t1143*_t304 + _t351*_t920 + _t351*_t943;
  const double _t1145 = (0.1e1 / 0.2e1)*_hc10[26]*_t2*_t326*_t360 - _t1117*_t382 - p->cam_beta*(_hc6[0]*_t1144 - _t1119*_t35 - _t1120*_t424 - _t1120*_t425 - _t1121*_t59 + _t1122*_t1123 + _t1122*_t1124 + (0.7e1 / 0.18e2)*_t1122*_t1135 + _t1126*_t35 + _t1127*_t1129 + _t1127*_t1132 + _t1130*_t59 - 0.7e1 / 0.18e2*_t1133*_t1134 - _t1136*_t1137 + _t1139*_t42 + _t126*_t418 + _t376*_t430 + _t428*_t880);
  const double _t1146 = 0.2e1*my_piecewise3(_t34, 0, _hc11[0]*_t1145);
  const double _t1148 = _hc9[7]*_t35;
  const double _t1149 = _hc7[0]*_hc8[2];
  const double _t1150 = _hc9[5]*_t1149;
  const double _t1151 = _hc7[0]*_hc9[2];
  const double _t1152 = _hc8[5]*_t1151;
  const double _t1153 = _hc8[7]*_t1147;
  const double _t1154 = _hc9[6]*_t1128;
  const double _t1156 = _hc8[6]*_t1131;
  const double _t1157 = _hc6[7]*_t96;
  const double _t1158 = _t1157*_t184;
  const double _t1159 = _t184*_t665 - p->cam_beta*(_t1004*_t430 + _t1005*_t880 + _t1147*_t1148 + _t1147*_t1150 + _t1147*_t1152 + _t1153*_t59 + _t1154*_t1155 + _t1155*_t1156 + _t1158*_t42 + _t266*_t439*_t685);
  const double _t1160 = 0.2e1*my_piecewise3(_t34, 0, _hc11[0]*_t1159);
  const double _t1162 = _hc9[3]*_t1161;
  const double _t1163 = _hc8[3]*_t1161;
  const double _t1164 = _hc6[3]*_t1161;
  const double _t1165 = _hc10[3]*_t1161 - p->cam_beta*((0.28e2 / 0.3e1)*_hc6[2]*_t242*_t439 + _hc8[1]*_t1151*_t890 + _hc9[1]*_t1149*_t890 + _t1162*_t35 + _t1163*_t59 + _t1164*_t42);
  const double _t1166 = 0.2e1*my_piecewise3(_t34, 0, _hc11[0]*_t1165);
  const double d3F_dna3 = 0.6e1*_t254 + _t662*_t95;
  const double d3F_dna2_dgaa = 0.4e1*_t322 + _t798*_t95;
  const double d3F_dna2_dta = 0.4e1*_t354 + _t848*_t95;
  const double d3F_dna_dgaa2 = _t420 + _t95*_t959;
  const double d3F_dna_dgaa_dta = _t432 + _t95*_t982;
  const double d3F_dna_dta2 = _t1007*_t95 + _t442;
  const double d3F_dgaa3 = _t1116*na;
  const double d3F_dgaa2_dta = _t1146*na;
  const double d3F_dgaa_dta2 = _t1160*na;
  const double d3F_dta3 = _t1166*na;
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
  const double _t1167 = _t132*_t17;
  const double _t1168 = (0.440e3 / 0.9e1)*_t184*ta;
  const double _t1169 = (0.280e3 / 0.9e1)*_t326;
  const double _t1170 = _t1169*_t4;
  const double _t1171 = _t450*ta;
  const double _t1172 = _t157*ta;
  const double _t1176 = (0.140e3 / 0.243e3)*_t326;
  const double _t1178 = (0.56e2 / 0.81e2)*_t138;
  const double _t1179 = (0.4e1 / 0.27e2)*_t137;
  const double _t1188 = (0.6160e4 / 0.81e2)*_t537;
  const double _t1189 = _t1188*ta;
  const double _t1190 = (0.3640e4 / 0.81e2)*_t799;
  const double _t1191 = _t1190*_t4;
  const double _t1192 = (0.40e2 / 0.3e1)*_t275*ta;
  const double _t1193 = (0.28e2 / 0.3e1)*_t202;
  const double _t1204 = _t355/pow(na, 0.8e1);
  const double _t1205 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1206 = _t1205*_t26;
  const double _t1207 = _t1206*gaa;
  const double _t1213 = _t4*_t799;
  const double _t1215 = _t1014/(na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t1216 = _t1215*_t2;
  const double _t1247 = (0.31360e5 / 0.243e3)*_t570;
  const double _t1262 = _t537*gaa;
  const double _t1281 = (0.6860e4 / 0.81e2)*_t202;
  const double _t1285 = (0.112e3 / 0.3e1)*_t202;
  const double _t1327 = _t244*_t531*gaa;
  const double _t1328 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t1329 = _t1328*_t645;
  const double _t1330 = (0.5888e4 / 0.81e2)*_t1329;
  const double _t1333 = _t1014/(na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t1334 = _t2*_t65;
  const double _t1335 = _t1333*_t1334;
  const double _t1342 = (0.140e3 / 0.27e2)*_t536;
  const double _t1343 = _t1342*_t26;
  const double _t1344 = (0.440e3 / 0.27e2)*_t640;
  const double _t1345 = _t1344*_t258;
  const double _t1346 = (0.140e3 / 0.27e2)*_t326;
  const double _t1347 = _t2*_t260;
  const double _t1352 = (0.1e1 / 0.54e2)*_t882;
  const double _t1367 = (0.1e1 / 0.12e2)*_t48;
  const double _t1369 = _t1346*_t97;
  const double _t1375 = _t3*_t531;
  const double _t1376 = _t1328*gaa;
  const double _t1377 = _t1376*_t2;
  const double _t1388 = _t326*_t97;
  const double _t1397 = (0.392e3 / 0.27e2)*_t720;
  const double _t1492 = _t3*_t644;
  const double _t1493 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1494 = (0.64e2 / 0.3e1)*_t1492;
  const double _t1495 = _t1334*_t1493;
  const double _t1496 = _t1495*gaa;
  const double _t1498 = (0.560e3 / 0.27e2)*_t640;
  const double _t1499 = _t1498*_t3;
  const double _t1500 = (0.880e3 / 0.27e2)*_t784;
  const double _t1501 = _t1500*ta;
  const double _t1503 = (0.14e2 / 0.81e2)*_t245;
  const double _t1505 = (0.1e1 / 0.27e2)*_t799;
  const double _t1509 = _t1167*_t243*_t335;
  const double _t1514 = _t2*_t644;
  const double _t1521 = _t2*_t784;
  const double _t1531 = (0.20e2 / 0.9e1)*_t242*_t356;
  const double _t1532 = _t1531*ta;
  const double _t1533 = (0.7e1 / 0.9e1)*_t138;
  const double _t1534 = _t245*_t360;
  const double _t1535 = (0.1e1 / 0.54e2)*_t1534;
  const double _t1541 = (0.1e1 / 0.432e3)*_t1008;
  const double _t1548 = _t1533*_t357;
  const double _t1549 = _t640*_t96;
  const double _t1562 = _t138*_t357;
  const double _t1563 = (0.196e3 / 0.81e2)*_t360;
  const double _t1669 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1670 = _t1669*_t2;
  const double _t1671 = _t1670*_t65;
  const double _t1672 = _t65*_t784*_t96;
  const double _t1677 = _t48*_t678;
  const double _t1681 = _t1669*_t26;
  const double _t1683 = _t2*_t799;
  const double _t1685 = (0.56e2 / 0.3e1)*_t672;
  const double _t1691 = (0.10e2 / 0.3e1)*_t345;
  const double _t1692 = _t536*_t995;
  const double _t1693 = (0.4e1 / 0.27e2)*_t1692;
  const double _t1697 = (0.160e3 / 0.9e1)*_t531;
  const double _t1698 = _t1697*ta;
  const double _t1699 = (0.160e3 / 0.9e1)*_t799;
  const double _t1700 = _t1699*_t2;
  const double _t1701 = (0.56e2 / 0.9e1)*_t1206;
  const double _t1702 = _t1701*_t3;
  const double _t1705 = _t1010*_t256;
  const double _t1706 = (0.5e1 / 0.4e1)*_t1705;
  const double _t1707 = _t1706*ta;
  const double _t1708 = (0.1e1 / 0.2e1)*_t52;
  const double _t1709 = _t784*_t870;
  const double _t1710 = _t1709*_t2;
  const double _t1712 = (0.5e1 / 0.12e2)*ta;
  const double _t1713 = (0.3e1 / 0.4e1)*_t391;
  const double _t1714 = _t1026*_t360;
  const double _t1716 = _t356*_t799;
  const double _t1717 = (0.1e1 / 0.72e2)*_t1716;
  const double _t1719 = (0.1e1 / 0.24e2)*_t1716;
  const double _t1720 = _t1015*_t314;
  const double _t1721 = (0.1e1 / 0.48e2)*_t1720;
  const double _t1723 = _t1011*_t1708;
  const double _t1724 = _t1712*_t356;
  const double _t1725 = _t1206*_t1724;
  const double _t1730 = _t1011*_t52;
  const double _t1731 = _t784*_t851;
  const double _t1733 = (0.28e2 / 0.9e1)*_t2*_t360*_t784;
  const double _t1739 = (0.14e2 / 0.9e1)*_t1015;
  const double _t1740 = 0.3e1*_t1015;
  const double _t1746 = (0.1e1 / 0.2e1)*_t1015;
  const double _t1752 = _t817*_t96;
  const double _t1754 = (0.980e3 / 0.9e1)*_t882;
  const double _t1800 = (0.1e1 / 0.12e2)*_t356;
  const double _t1801 = _t1205*_t851;
  const double _t1802 = _t1801*_t65;
  const double _t1804 = _t531*_t878;
  const double _t1805 = (0.5e1 / 0.3e1)*_t1804;
  const double _t1806 = (0.3e1 / 0.2e1)*_t799;
  const double _t1807 = _t1206*_t950;
  const double _t1808 = _t1692*_t360;
  const double _t1809 = (0.1e1 / 0.36e2)*_t1808;
  const double _t1810 = (0.1e1 / 0.36e2)*_t1692;
  const double _t1813 = _t1806*_t851;
  const double _t1824 = (0.8e1 / 0.3e1)*_t531;
  const double _t1825 = (0.14e2 / 0.3e1)*_t537;
  const double _t1827 = (0.10e2 / 0.3e1)*ta;
  const double _t1828 = _t1825*_t96;
  const double _t1829 = _t1827*_t97;
  const double _t1830 = _t1829*_t644;
  const double _t1831 = _t1549*_t244;
  const double _t1832 = (0.1e1 / 0.18e2)*_t1831;
  const double _t1833 = (0.1e1 / 0.9e1)*_t1831;
  const double _t1835 = 0.20e2*_t640;
  const double _t1836 = (0.20e2 / 0.3e1)*_t1681*ta;
  const double _t1837 = _t231*_t644;
  const double _t1842 = _t1055*_t256;
  const double _t1843 = pow(gaa, -0.7e1 / 0.2e1);
  const double _t1844 = _t1843*_t383;
  const double _t1845 = (0.15e2 / 0.16e2)*_t1844;
  const double _t1846 = (0.1e1 / (gaa * gaa * gaa));
  const double _t1847 = (0.9e1 / 0.4e1)*_t1705;
  const double _t1848 = _t1015*_t2;
  const double _t1849 = _t1848*_t799;
  const double _t1850 = (0.1e1 / 0.8e1)*_t1849;
  const double _t1851 = _t1683*_t1746;
  const double _t1854 = (0.15e2 / 0.16e2)*_t1846;
  const double _t1855 = _t1854*_t345;
  const double _t1856 = _t1846*_t345;
  const double _t1857 = (0.15e2 / 0.8e1)*_t1856;
  const double _t1860 = 0.7e1*_t1705;
  const double _t1863 = 0.35e2*_t1705;
  const double _t1873 = (0.28e2 / 0.3e1)*_t1008;
  const double _t1874 = (0.490e3 / 0.9e1)*_t1008;
  const double _t1883 = (0.245e3 / 0.36e2)*_t391;
  const double _t1908 = _t1846*_t336;
  const double _t1909 = _t1055*_t326;
  const double _t1910 = _t1848*_t536;
  const double _t1911 = _t1910*_t65;
  const double _t1913 = (0.3e1 / 0.4e1)*_t326;
  const double _t1914 = _t1848*_t1913;
  const double _t1915 = (0.1e1 / 0.4e1)*_t537;
  const double _t1916 = _t1055*_t335;
  const double _t1918 = _t1848*_t326;
  const double _t1919 = (0.3e1 / 0.2e1)*_t1918;
  const double _t1920 = _t1915*_t356;
  const double _t1921 = _t356*_t537;
  const double _t1922 = (0.3e1 / 0.4e1)*_t1921;
  const double _t1924 = _t1010*_t335;
  const double _t1930 = _t184*_t382;
  const double _t1931 = _t360*_t640;
  const double _t1932 = 0.2e1*_t1931;
  const double _t1933 = _t184*_t356;
  const double _t1934 = 0.2e1*_t784;
  const double _t1935 = _t1934*_t97;
  const double _t1936 = _t784*_t97;
  const double _t1937 = 0.6e1*_t1936;
  const double _t1938 = 0.4e1*_t1206;
  const double _t1939 = 0.16e2*_t1206;
  const double _t1208 = _t1207*_t37;
  const double _t1221 = _t1216*_t196;
  const double _t1223 = _hc0[4]*_t76;
  const double _t1224 = _t1216*_t1223;
  const double _t1225 = _hc0[1]*_hc0[3];
  const double _t1228 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t1231 = ((_hc0[2]) * (_hc0[2]));
  const double _t1234 = _t1225*_t213;
  const double _t1236 = _t1228/pow(_hc0[0], 0.8e1);
  const double _t1238 = _t1231*_t213;
  const double _t1239 = _hc0[2]*_t206;
  const double _t1240 = _t1239*_t575;
  const double _t1242 = (0.14336e5 / 0.243e3)*_t549;
  const double _t1244 = (0.12544e5 / 0.81e2)*_t562;
  const double _t1245 = (0.71680e5 / 0.81e2)*_t567;
  const double _t1246 = (0.143360e6 / 0.81e2)*_t576;
  const double _t1248 = (0.62720e5 / 0.81e2)*_t582;
  const double _t1250 = (0.896e3 / 0.27e2)*_t609;
  const double _t1251 = (0.1568e4 / 0.27e2)*_t210;
  const double _t1253 = (0.448e3 / 0.27e2)*_t78;
  const double _t1254 = (0.4480e4 / 0.27e2)*_t620;
  const double _t1255 = (_t87 * _t87 * _t87 * _t87);
  const double _t1273 = _t605*_t72;
  const double _t1274 = (0.64e2 / 0.3e1)*_t1273;
  const double _t1288 = (0.32e2 / 0.3e1)*_t303;
  const double _t1289 = 0.64e2*_t616;
  const double _t1293 = (0.27440e5 / 0.81e2)*_t210;
  const double _t1294 = (0.7840e4 / 0.81e2)*_t78;
  const double _t1300 = (0.28e2 / 0.9e1)*_t37;
  const double _t1301 = (0.14e2 / 0.3e1)*_t37;
  const double _t1303 = (0.448e3 / 0.9e1)*_t78;
  const double _t1305 = (_t251 * _t251);
  const double _t1314 = _t223*_t251;
  const double _t1320 = (0.28e2 / 0.9e1)*_t652;
  const double _t1331 = _hc0[4]*_t114;
  const double _t1332 = _t1331*_t2;
  const double _t1336 = _hc0[3]*_t233;
  const double _t1337 = _t1228*_t76;
  const double _t1338 = _t1231*_t72;
  const double _t1339 = _t1239*_t37;
  const double _t1340 = my_piecewise3(_t13, 0, _t1176*_t86 - 0.4280e4 / 0.243e3*_t1327*_t241 + (0.8560e4 / 0.243e3)*_t1327*_t247 - 0.2944e4 / 0.243e3*_t1329*_t647 + _t1330*_t650 - _t1330*_t651 - 0.256e3 / 0.243e3*_t1332*_t1333 + (0.2048e4 / 0.243e3)*_t1335*_t1336 + (0.2048e4 / 0.81e2)*_t1335*_t1337 + (0.512e3 / 0.81e2)*_t1335*_t1338 - 0.1024e4 / 0.27e2*_t1335*_t1339 - 0.980e3 / 0.81e2*_t250*_t536);
  const double _t1392 = (0.448e3 / 0.27e2)*_t549;
  const double _t1393 = (0.2240e4 / 0.9e1)*_t567;
  const double _t1394 = (0.4480e4 / 0.9e1)*_t576;
  const double _t1396 = _t594*_t620;
  const double _t1399 = (0.56e2 / 0.9e1)*_t196;
  const double _t1400 = (0.280e3 / 0.9e1)*_t214;
  const double _t1401 = _t1142*_t295;
  const double _t1415 = _t184*_t77;
  const double _t1416 = _t705*_t77;
  const double _t1423 = 0.4e1*_t909;
  const double _t1431 = 0.12e2*_t755;
  const double _t1434 = 0.4e1*_t914;
  const double _t1438 = _t295*_t77;
  const double _t1439 = (0.980e3 / 0.27e2)*_t1438;
  const double _t1442 = (0.112e3 / 0.9e1)*_t196;
  const double _t1443 = (0.560e3 / 0.9e1)*_t214;
  const double _t1446 = _t1273*_t209;
  const double _t1450 = _t616*_t618;
  const double _t1455 = _t117*_t597;
  const double _t1468 = 0.3e1*_t317;
  const double _t1469 = _t223*_t317;
  const double _t1472 = _t317*_t87;
  const double _t1473 = (0.980e3 / 0.27e2)*_t1472;
  const double _t1484 = 0.3e1*_t311;
  const double _t1486 = _t251*_t317;
  const double _t1487 = _t788*_t87;
  const double _t1488 = _t117*_t652;
  const double _t1491 = _t251*_t319;
  const double _t1497 = my_piecewise3(_t13, 0, (0.110e3 / 0.81e2)*_t116*_t183 + (0.32e2 / 0.81e2)*_t1332*_t1493*gaa - 0.256e3 / 0.81e2*_t1336*_t1496 - 0.256e3 / 0.27e2*_t1337*_t1496 - _t1338*_t1495*_t643 + (0.128e3 / 0.9e1)*_t1339*_t1496 + (0.32e2 / 0.9e1)*_t1492*_t786 + _t1494*_t787 - _t1494*_t951 + (0.295e3 / 0.81e2)*_t642 - 0.590e3 / 0.81e2*_t648);
  const double _t1515 = _t1514*_t196;
  const double _t1517 = _t1514*_t213;
  const double _t1518 = _t1517*_t206;
  const double _t1522 = _t1521*_t196;
  const double _t1524 = (0.224e3 / 0.9e1)*_t256*_t978;
  const double _t1526 = _t1521*_t214;
  const double _t1557 = _t1231*_t1514;
  const double _t1558 = _t1517*_t554;
  const double _t1560 = _t1225*_t1517;
  const double _t1561 = _t1557*_t213;
  const double _t1565 = (0.224e3 / 0.27e2)*_t196;
  const double _t1567 = (0.112e3 / 0.27e2)*_t549;
  const double _t1568 = (0.1120e4 / 0.27e2)*_t214;
  const double _t1569 = (0.560e3 / 0.9e1)*_t567;
  const double _t1570 = (0.1120e4 / 0.9e1)*_t576;
  const double _t1571 = (0.224e3 / 0.27e2)*_t77;
  const double _t1572 = _t1571*_t295;
  const double _t1573 = _t280*_t896;
  const double _t1576 = (0.280e3 / 0.27e2)*_t214;
  const double _t1584 = _t1273*_t190;
  const double _t1589 = _t205*_t233;
  const double _t1590 = _t209*_t616;
  const double _t1605 = _t360*_t747;
  const double _t1609 = _t360*_t755;
  const double _t1612 = _hc0[2]*_t72;
  const double _t1613 = _t1612*_t368;
  const double _t1615 = _t393*_t77;
  const double _t1619 = _t396*_t404;
  const double _t1620 = _t206*_t405;
  const double _t1622 = _t396*_t408;
  const double _t1623 = (0.56e2 / 0.9e1)*_t111;
  const double _t1625 = (_t317 * _t317);
  const double _t1635 = 0.16e2*_t755;
  const double _t1637 = (0.3920e4 / 0.81e2)*_t1438;
  const double _t1639 = _t223*_t409;
  const double _t1648 = _t117*_t317;
  const double _t1651 = _t251*_t409;
  const double _t1655 = _t223*_t417;
  const double _t1659 = 0.4e1*_t317;
  const double _t1664 = (0.14e2 / 0.9e1)*_t954;
  const double _t1666 = _t251*_t417;
  const double _t1667 = _t117*_t788;
  const double _t1668 = _t317*_t319;
  const double _t1673 = my_piecewise3(_t13, 0, -_t1301*_t1672*_t557 - 0.4e1 / 0.27e2*_t1331*_t1670 + (0.32e2 / 0.27e2)*_t1336*_t1671 + (0.32e2 / 0.9e1)*_t1337*_t1671 + (0.8e1 / 0.9e1)*_t1338*_t1671 - 0.16e2 / 0.3e1*_t1339*_t1671 + (0.5e1 / 0.27e2)*_t137*_t416 + (0.14e2 / 0.3e1)*_t1672*_t650 - 0.5e1 / 0.27e2*_t246*_t360 + (0.10e2 / 0.27e2)*_t248*_t360 - 0.7e1 / 0.9e1*_t784*_t786*_t96);
  const double _t1686 = _t429*_t77;
  const double _t1742 = (0.140e3 / 0.3e1)*_t567;
  const double _t1744 = (0.280e3 / 0.3e1)*_t576;
  const double _t1748 = _t1062*_t567;
  const double _t1750 = _t1065*_t1068;
  const double _t1751 = (0.35e2 / 0.6e1)*_t1074;
  const double _t1772 = (0.28e2 / 0.3e1)*_t111;
  const double _t1773 = (0.7e1 / 0.3e1)*_t1083;
  const double _t1774 = (0.7e1 / 0.3e1)*_t1089;
  const double _t1782 = _t1082*_t1612;
  const double _t1785 = _t1097*_t206;
  const double _t1786 = _t1075*_t87;
  const double _t1790 = _t317*_t409;
  const double _t1796 = _t317*_t417;
  const double _t1797 = _t117*_t954;
  const double _t1798 = _t319*_t417;
  const double _t1799 = _t1113*_t87;
  const double _t1803 = my_piecewise3(_t13, 0, -0.5e1 / 0.48e2*_t1015*_t315 + (0.5e1 / 0.24e2)*_t1015*_t953 + (0.5e1 / 0.48e2)*_t1112*_t48 - _t1205*_t1334*_t1338*_t870 + (0.1e1 / 0.18e2)*_t1331*_t1801 - 0.4e1 / 0.9e1*_t1336*_t1802 - 0.4e1 / 0.3e1*_t1337*_t1802 + 0.2e1*_t1339*_t1802 + _t1717*_t786 + _t1800*_t787*_t799 - _t1800*_t952);
  const double _t1816 = (0.14e2 / 0.3e1)*_t196;
  const double _t1818 = (0.70e2 / 0.3e1)*_t214;
  const double _t1822 = _t1133*_t77;
  const double _t1865 = _t1846*_t346;
  const double _t1868 = _t1223*_t1849;
  const double _t1872 = (_t117 * _t117 * _t117 * _t117);
  const double _t1879 = (0.28e2 / 0.3e1)*_t77;
  const double _t1884 = _t233*_t391;
  const double _t1887 = _t1612*_t396;
  const double _t1891 = (0.245e3 / 0.9e1)*_t1083;
  const double _t1898 = 0.9e1*_t206*_t387;
  const double _t1901 = (_t417 * _t417);
  const double _t1905 = _t409*_t417;
  const double _t1906 = 0.4e1*_t1113;
  const double _t1907 = _t1113*_t117;
  const double _t1912 = my_piecewise3(_t13, 0, (0.1e1 / 0.8e1)*_t1010*_t326*_t786 + (0.5e1 / 0.32e2)*_t115*_t1843*_t2*_t27 - 0.1e1 / 0.48e2*_t1331*_t1910 + _t1334*_t1337*_t1746*_t536 + _t1336*_t1910*_t23 + (0.1e1 / 0.8e1)*_t1338*_t1911 - 0.3e1 / 0.4e1*_t1339*_t1911 - 0.5e1 / 0.32e2*_t1908*_t241 + (0.5e1 / 0.16e2)*_t1908*_t247 + _t1909*_t787 - _t1909*_t951);
  const double _t1173 = -_hc10[18]*_t801 - _hc10[27]*_t54;
  const double _t1174 = -_hc10[27]*_t801 - _hc10[32]*_t54;
  const double _t1175 = _hc10[17]*_t1172 + _hc10[26]*_t160 - _t1173*_t801 - _t1174*_t54;
  const double _t1177 = (0.1e1 / 0.162e3)*_t468;
  const double _t1180 = _t52*_t66;
  const double _t1181 = _t150*_t48;
  const double _t1182 = _hc8[0]*_t166;
  const double _t1183 = (0.4e1 / 0.9e1)*_t1180;
  const double _t1184 = _hc9[0]*_t173;
  const double _t1185 = (0.1e1 / 0.18e2)*_t1181;
  const double _t1186 = _t153*_t56;
  const double _t1187 = (0.2e1 / 0.9e1)*_t153;
  const double _t1194 = -_hc9[11]*_t54 - _hc9[8]*_t801;
  const double _t1195 = -_hc9[11]*_t801 - _hc9[13]*_t54;
  const double _t1196 = _hc9[10]*_t160 + _hc9[7]*_t1172 - _t1194*_t801 - _t1195*_t54;
  const double _t1197 = -_hc8[11]*_t54 - _hc8[8]*_t801;
  const double _t1198 = -_hc8[11]*_t801 - _hc8[13]*_t54;
  const double _t1199 = _hc8[10]*_t160 + _hc8[7]*_t1172 - _t1197*_t801 - _t1198*_t54;
  const double _t1200 = -_hc6[11]*_t54 - _hc6[8]*_t801;
  const double _t1201 = -_hc6[11]*_t801 - _hc6[13]*_t54;
  const double _t1202 = _hc6[10]*_t160 + _hc6[7]*_t1172 - _t1200*_t801 - _t1201*_t54;
  const double _t1203 = _hc6[6]*ta;
  const double _t1209 = _hc4[0]*_t1204;
  const double _t1210 = _t1204*_t39;
  const double _t1211 = _t196*_t39;
  const double _t1212 = (0.4390400e7 / 0.243e3)*_t1209;
  const double _t1214 = _hc5[4]*_t68;
  const double _t1217 = _hc0[4]*_t73;
  const double _t1218 = _t1217*_t2;
  const double _t1219 = _hc5[3]*_t77;
  const double _t1220 = _hc4[0]*_t1216;
  const double _t1222 = _hc5[1]*_t1220;
  const double _t1226 = _t1225*_t715;
  const double _t1227 = _t214*_t80;
  const double _t1229 = _hc1[0]*_t1228;
  const double _t1230 = _t1229*_t213;
  const double _t1232 = _t1231*_t715;
  const double _t1233 = _t1216*_t39;
  const double _t1235 = _t1216*_t80;
  const double _t1237 = _t182*_t214;
  const double _t1241 = _t221*_t532;
  const double _t1243 = _t221*gaa;
  const double _t1249 = _t595*gaa;
  const double _t1252 = _hc2[0]*_t591;
  const double _t1256 = _hc1[4]*_t36;
  const double _t1257 = _hc2[4]*_t89;
  const double _t1258 = _hc4[4]*_t41;
  const double _t1259 = _hc5[3]*_t37;
  const double _t1260 = _t227*_t532;
  const double _t1261 = _hc0[3]*_t604;
  const double _t1263 = (0.250880e6 / 0.243e3)*_t1260;
  const double _t1264 = _t236*_t532;
  const double _t1265 = _t232*_t555;
  const double _t1266 = _t232*_t558;
  const double _t1267 = _t236*gaa;
  const double _t1268 = _t237*gaa;
  const double _t1269 = (0.1254400e7 / 0.243e3)*_t1260;
  const double _t1270 = (0.3920e4 / 0.81e2)*_t601;
  const double _t1271 = _t624*gaa;
  const double _t1272 = _t625*gaa;
  const double _t1275 = _t236*_t77;
  const double _t1276 = _t184*_t192;
  const double _t1277 = (0.31360e5 / 0.81e2)*_t1276;
  const double _t1278 = _hc3[0]*gaa;
  const double _t1279 = _t1250*_t1278;
  const double _t1280 = _t184*_t584*_t737;
  const double _t1282 = _t229*_t624;
  const double _t1283 = _t283*_t37*_t70;
  const double _t1284 = _hc4[3]*_t597;
  const double _t1286 = _t233*_t625;
  const double _t1287 = _hc1[3]*_t597;
  const double _t1290 = _hc3[0]*_t1251;
  const double _t1291 = _hc2[3]*_hc3[0];
  const double _t1292 = _t1291*_t597;
  const double _t1295 = _hc5[0]*_t1284;
  const double _t1296 = _t1254*_t1278;
  const double _t1297 = (0.78400e5 / 0.81e2)*_t742;
  const double _t1298 = _hc2[3]*_t239;
  const double _t1299 = _t634*gaa;
  const double _t1302 = _t1301*_t220;
  const double _t1304 = _t627*_t84;
  const double _t1306 = _t636*gaa;
  const double _t1307 = _t637*gaa;
  const double _t1308 = _t229*_t636;
  const double _t1309 = _t233*_t637;
  const double _t1310 = _t638*_t84;
  const double _t1311 = _hc4[1]*_t652;
  const double _t1312 = _hc2[1]*_t652;
  const double _t1313 = _hc5[0]*_t1311;
  const double _t1315 = _t1291*_t1301;
  const double _t1316 = _hc4[3]*_t40;
  const double _t1317 = (0.245e3 / 0.9e1)*_t1316;
  const double _t1318 = _hc4[2]*_t230;
  const double _t1319 = _hc1[2]*_t657;
  const double _t1321 = _t655*_t657;
  const double _t1322 = _hc5[0]*_t78;
  const double _t1323 = _hc4[2]*_t657;
  const double _t1324 = _t224*_t87;
  const double _t1325 = _t791*_t87;
  const double _t1326 = (0.490e3 / 0.27e2)*_t658;
  const double _t1341 = (0.1e1 / 0.36e2)*_t444;
  const double _t1348 = -_hc10[26]*_t261 - _hc10[27]*_t259 - _hc10[32]*_t255;
  const double _t1349 = (0.1e1 / 0.1296e4)*_t467*_t799;
  const double _t1350 = _t148*_t670;
  const double _t1351 = _t1350*_t269;
  const double _t1353 = _t1350*_t273;
  const double _t1354 = (0.7e1 / 0.81e2)*_t183*_t66;
  const double _t1355 = (0.1e1 / 0.72e2)*_t1350*_t672;
  const double _t1356 = _hc8[5]*_t66;
  const double _t1357 = _t1356*_t97;
  const double _t1358 = _hc9[5]*_t66;
  const double _t1359 = _t1358*_t97;
  const double _t1360 = _hc8[0]*_t262;
  const double _t1361 = _t472*_t66;
  const double _t1362 = _hc9[0]*_t263;
  const double _t1363 = _t150*_t271;
  const double _t1364 = (0.1e1 / 0.3e1)*_t1186;
  const double _t1365 = 0.3e1*_t683;
  const double _t1366 = 0.3e1*_t173;
  const double _t1368 = _t100*_t1020;
  const double _t1370 = -_hc9[10]*_t261 - _hc9[11]*_t259 - _hc9[13]*_t255;
  const double _t1371 = -_hc8[10]*_t261 - _hc8[11]*_t259 - _hc8[13]*_t255;
  const double _t1372 = -_hc6[11]*_t259 - _hc6[13]*_t255 - _t260*_t877*_t96;
  const double _t1373 = 0.3e1*_t92;
  const double _t1374 = 0.3e1*_t252;
  const double _t1378 = _hc4[0]*_t1375;
  const double _t1379 = _t1375*_t39;
  const double _t1380 = _hc4[0]*_t1377;
  const double _t1381 = (0.125440e6 / 0.729e3)*_t1380;
  const double _t1382 = _t1377*_t182;
  const double _t1383 = _t1377*_t394;
  const double _t1384 = _hc5[1]*_t549;
  const double _t1385 = _t1377*_t39;
  const double _t1386 = _t1377*_t80;
  const double _t1387 = _t567*_t80;
  const double _t1389 = _hc5[1]*_t576;
  const double _t1390 = _t196*_t207;
  const double _t1391 = _t221*_t705;
  const double _t1395 = _hc2[0]*_t724;
  const double _t1398 = _t220*_t281;
  const double _t1402 = _t1259*_t299;
  const double _t1403 = _hc0[3]*_t732;
  const double _t1404 = _t1079*_t77;
  const double _t1405 = _t299*_t887;
  const double _t1406 = _t305*_t532;
  const double _t1407 = _t299*_t532;
  const double _t1408 = _hc5[0]*_t1407;
  const double _t1409 = _t301*_t532;
  const double _t1410 = _t192*_t299;
  const double _t1411 = _t305*_t77;
  const double _t1412 = _t220*_t304;
  const double _t1413 = _t1259*_t227;
  const double _t1414 = _hc13[5]*_t90;
  const double _t1417 = _t1414*_t705;
  const double _t1418 = _t227*_t705;
  const double _t1419 = _t236*_t705;
  const double _t1420 = _t227*_t714;
  const double _t1421 = (0.245e3 / 0.27e2)*_t745;
  const double _t1422 = _hc4[2]*_t1421;
  const double _t1424 = (0.39200e5 / 0.27e2)*_t1418;
  const double _t1425 = _t275*_t627;
  const double _t1426 = _hc13[5]*_t1142;
  const double _t1427 = _t275*_t624;
  const double _t1428 = (0.1960e4 / 0.27e2)*_t192;
  const double _t1429 = _hc3[0]*_t1399;
  const double _t1430 = (0.980e3 / 0.27e2)*_t737;
  const double _t1432 = _hc2[3]*_t597;
  const double _t1433 = (0.245e3 / 0.27e2)*_t757;
  const double _t1435 = _hc3[0]*_t1400;
  const double _t1436 = (0.4900e4 / 0.27e2)*_t1104;
  const double _t1437 = _hc3[0]*_t1401;
  const double _t1440 = _t298*_t632;
  const double _t1441 = _t749*_t84;
  const double _t1444 = _t298*_t90;
  const double _t1445 = _t601*_t603;
  const double _t1447 = _t1276*_t584;
  const double _t1448 = _t184*_t612;
  const double _t1449 = _t1448*_t765;
  const double _t1451 = _t220*_t632;
  const double _t1452 = _t770*_t84;
  const double _t1453 = _t275*_t638;
  const double _t1454 = _t275*_t636;
  const double _t1456 = _t1448*_t777;
  const double _t1457 = _t229*_t777;
  const double _t1458 = _t233*_t778;
  const double _t1459 = _hc4[3]*_t776;
  const double _t1460 = _hc1[3]*_t776;
  const double _t1461 = _t1291*_t776;
  const double _t1462 = _hc5[0]*_t629;
  const double _t1463 = _hc2[3]*_t776;
  const double _t1464 = _t84*_t946;
  const double _t1465 = _hc4[1]*_t788;
  const double _t1466 = _hc2[1]*_t788;
  const double _t1467 = _hc5[0]*_t1465;
  const double _t1470 = _t1291*_t632;
  const double _t1471 = (0.245e3 / 0.18e2)*_t1316;
  const double _t1474 = _hc4[2]*_t795;
  const double _t1475 = _hc1[2]*_t795;
  const double _t1476 = _t1472*_t655;
  const double _t1477 = _hc4[2]*_t1472;
  const double _t1478 = _t655*_t795;
  const double _t1479 = _t317*_t782;
  const double _t1480 = _hc2[2]*_t631;
  const double _t1481 = _hc2[2]*_t1092;
  const double _t1482 = _t1093*_t229;
  const double _t1483 = _hc4[2]*_t1482;
  const double _t1485 = _hc5[0]*_t1100;
  const double _t1489 = _t319*_t598;
  const double _t1490 = 0.3e1*_t1489;
  const double _t1502 = -_hc10[18]*_t331 - _hc10[27]*_t324 - _t458;
  const double _t1504 = (0.1e1 / 0.648e3)*_t467*_t537;
  const double _t1506 = (0.1e1 / 0.36e2)*_t326*_t805;
  const double _t1507 = _hc8[0]*_t330;
  const double _t1508 = _hc9[0]*_t332;
  const double _t1510 = _hc7[0]*_t123;
  const double _t1511 = -_hc9[11]*_t324 - _hc9[8]*_t331 - _t488;
  const double _t1512 = -_hc8[11]*_t324 - _hc8[8]*_t331 - _t503;
  const double _t1513 = -_hc6[11]*_t324 - _hc6[8]*_t331 - _t518;
  const double _t1516 = _t344*gaa;
  const double _t1519 = _t1493*_t26*_t344*_t355;
  const double _t1520 = (0.35e2 / 0.9e1)*_t840;
  const double _t1523 = _t842*gaa;
  const double _t1525 = _hc12[1]*_t627;
  const double _t1527 = _hc12[1]*_t638;
  const double _t1528 = _hc2[1]*_t351;
  const double _t1529 = _hc2[2]*_t124;
  const double _t1530 = _t1529*_t632;
  const double _t1536 = _hc9[9]*_t360;
  const double _t1537 = POW_1_3(0.12e2)*_t149*_t799;
  const double _t1538 = (0.1e1 / 0.432e3)*_t1537;
  const double _t1539 = _hc8[5]*_t360;
  const double _t1540 = _hc8[9]*_t360;
  const double _t1542 = (0.1e1 / 0.54e2)*_t137*_t66;
  const double _t1543 = _hc7[1]*_t863;
  const double _t1544 = _t272*_t357;
  const double _t1545 = (0.1e1 / 0.9e1)*_t262;
  const double _t1546 = (0.1e1 / 0.9e1)*_t263;
  const double _t1547 = _hc7[0]*_t858;
  const double _t1550 = _hc4[0]*_t1514;
  const double _t1551 = _t1514*_t394;
  const double _t1552 = _hc5[1]*_t1550;
  const double _t1553 = _t1514*_t39;
  const double _t1554 = _t1514*_t80;
  const double _t1555 = _hc4[0]*_t1549;
  const double _t1556 = _t1549*_t39;
  const double _t1559 = _hc4[0]*_hc5[1];
  const double _t1564 = _t281*_t298;
  const double _t1566 = _t221*_t882;
  const double _t1574 = _t360*_t725;
  const double _t1575 = _hc2[0]*_t904;
  const double _t1577 = _t1086*_t705;
  const double _t1578 = _t305*_t705;
  const double _t1579 = _t299*_t705;
  const double _t1580 = _t301*_t555;
  const double _t1581 = _t301*_t558;
  const double _t1582 = (0.78400e5 / 0.81e2)*_t1579;
  const double _t1583 = _t187*_t601;
  const double _t1585 = _t1276*_t194;
  const double _t1586 = _hc3[0]*_t184;
  const double _t1587 = _t1586*_t198;
  const double _t1588 = _t184*_t738;
  const double _t1591 = _hc3[0]*_t211;
  const double _t1592 = _t1586*_t741;
  const double _t1593 = _t217*_t742;
  const double _t1594 = _t84*_t910;
  const double _t1595 = _t298*_t304;
  const double _t1596 = _t220*_t38;
  const double _t1597 = _t222*_t84;
  const double _t1598 = _hc12[9]*_t90;
  const double _t1599 = _t77*_t929;
  const double _t1600 = _t1414*_t882;
  const double _t1601 = _t227*_t882;
  const double _t1602 = _t236*_t882;
  const double _t1603 = (0.9800e4 / 0.27e2)*_t1601;
  const double _t1604 = _t360*_t745;
  const double _t1606 = _t360*_t751;
  const double _t1607 = _t360*_t737;
  const double _t1608 = (0.7e1 / 0.36e2)*_t924;
  const double _t1610 = (0.7e1 / 0.36e2)*_t928;
  const double _t1611 = _hc5[2]*_t388;
  const double _t1614 = _hc3[0]*_t931;
  const double _t1616 = _hc13[5]*_t397*_t77;
  const double _t1617 = _t192*_t399;
  const double _t1618 = _hc3[0]*_t906;
  const double _t1621 = _hc3[0]*_t907;
  const double _t1624 = _t240*_t84;
  const double _t1626 = (0.14e2 / 0.9e1)*_t791;
  const double _t1627 = (0.980e3 / 0.81e2)*_t745;
  const double _t1628 = (0.16e2 / 0.3e1)*_t767;
  const double _t1629 = _t275*_t770;
  const double _t1630 = _hc13[5]*_t1571;
  const double _t1631 = _t275*_t765;
  const double _t1632 = (0.7840e4 / 0.81e2)*_t192;
  const double _t1633 = _hc3[0]*_t1629;
  const double _t1634 = (0.3920e4 / 0.81e2)*_t737;
  const double _t1636 = (0.19600e5 / 0.81e2)*_t1104;
  const double _t1638 = (0.28e2 / 0.9e1)*_t764;
  const double _t1640 = (0.16e2 / 0.3e1)*_t778;
  const double _t1641 = _t275*_t777;
  const double _t1642 = _t275*_t780;
  const double _t1643 = _hc4[3]*_t945;
  const double _t1644 = _hc1[3]*_t945;
  const double _t1645 = _t1291*_t945;
  const double _t1646 = _hc5[0]*_t414;
  const double _t1647 = _hc5[0]*_t238;
  const double _t1649 = _hc4[2]*_t1648;
  const double _t1650 = _t1648*_t655;
  const double _t1652 = _hc4[1]*_t954;
  const double _t1653 = _hc2[1]*_t954;
  const double _t1654 = _hc5[0]*_t1652;
  const double _t1656 = _t107*_t37;
  const double _t1657 = _t109*_t229;
  const double _t1658 = (0.245e3 / 0.27e2)*_t1657;
  const double _t1660 = _hc1[2]*_t311;
  const double _t1661 = _hc5[0]*_t111;
  const double _t1662 = _hc4[2]*_t956;
  const double _t1663 = _hc1[2]*_t956;
  const double _t1665 = _t655*_t956;
  const double _t1674 = _hc8[0]*_hc9[6];
  const double _t1675 = (0.2e1 / 0.27e2)*_t799*_t971;
  const double _t1676 = (0.1e1 / 0.108e3)*_t150*_t536*_t96;
  const double _t1678 = (0.5e1 / 0.3e1)*_hc6[11];
  const double _t1679 = 0.2e1*_t268;
  const double _t1680 = 0.2e1*_t343;
  const double _t1682 = _t1681*_t3*_t344;
  const double _t1684 = _t1683*_t842;
  const double _t1687 = _hc12[1]*_t978;
  const double _t1688 = _t1687*_t845;
  const double _t1689 = _t1529*_t37*_t774;
  const double _t1690 = _hc2[2]*_t351;
  const double _t1694 = _t1350*_t640;
  const double _t1695 = (0.1e1 / 0.54e2)*_t1694;
  const double _t1696 = _hc7[1]*_t1000;
  const double _t1703 = 0.2e1*_t1510;
  const double _t1704 = 0.2e1*_t816;
  const double _t1711 = _hc10[32]*_t356;
  const double _t1715 = _hc7[0]*_t263;
  const double _t1718 = _t1717*_t66;
  const double _t1722 = (0.1e1 / 0.48e2)*_t1011*_t677;
  const double _t1726 = _hc6[14]*_t2;
  const double _t1727 = _hc6[13]*_t1206;
  const double _t1728 = 0.3e1*_t418;
  const double _t1729 = (0.3e1 / 0.4e1)*_t320;
  const double _t1732 = _hc4[0]*_t1731;
  const double _t1734 = _t196*_t883;
  const double _t1735 = _t182*_t196;
  const double _t1736 = _t394*_t549;
  const double _t1737 = _t1731*_t39;
  const double _t1738 = _t1731*_t80;
  const double _t1741 = _t1731*_t394;
  const double _t1743 = _t1559*_t567;
  const double _t1745 = _t214*_t883;
  const double _t1747 = _t1008*_t221;
  const double _t1749 = (0.7e1 / 0.3e1)*_t728;
  const double _t1753 = _hc12[9]*_t304*_t77;
  const double _t1755 = _t1086*_t882;
  const double _t1756 = _t305*_t549;
  const double _t1757 = _t299*_t714;
  const double _t1758 = _t305*_t882;
  const double _t1759 = _t299*_t882;
  const double _t1760 = (0.4900e4 / 0.9e1)*_t1759;
  const double _t1761 = _t1426*_t275;
  const double _t1762 = _t1428*_t275;
  const double _t1763 = _t1429*_t275;
  const double _t1764 = _t1430*_t275;
  const double _t1765 = _t360*_t912;
  const double _t1766 = _t360*_t913;
  const double _t1767 = _hc4[3]*_t1075;
  const double _t1768 = _hc1[3]*_t1075;
  const double _t1769 = _t1435*_t275;
  const double _t1770 = _t1436*_t275;
  const double _t1771 = _hc2[3]*_t1075;
  const double _t1775 = _t1098*_t84;
  const double _t1776 = _t1008*_t236;
  const double _t1777 = _t1008*_t227;
  const double _t1778 = (0.1225e4 / 0.18e2)*_t1777;
  const double _t1779 = (0.7e1 / 0.24e2)*_t37*_t90;
  const double _t1780 = (0.7e1 / 0.12e2)*_t770;
  const double _t1781 = _hc5[2]*_t1080;
  const double _t1783 = (0.14e2 / 0.3e1)*_t933;
  const double _t1784 = _t396*_t765;
  const double _t1787 = (0.7e1 / 0.12e2)*_t946;
  const double _t1788 = _t396*_t777;
  const double _t1789 = _hc2[3]*_t945;
  const double _t1791 = _hc2[2]*_t107;
  const double _t1792 = _hc4[2]*_t1110;
  const double _t1793 = _t1110*_t655;
  const double _t1794 = _hc4[1]*_t1113;
  const double _t1795 = _hc2[1]*_t1113;
  const double _t1811 = (0.1e1 / 0.18e2)*_t864;
  const double _t1812 = (0.1e1 / 0.36e2)*_t1111*_t66;
  const double _t1814 = 0.2e1*_t428;
  const double _t1815 = _t344*_t799*_t851;
  const double _t1817 = _t1206*_t344*_t96;
  const double _t1819 = _t1683*_t977;
  const double _t1820 = _hc12[1]*_t347;
  const double _t1821 = _t1687*_t350;
  const double _t1823 = _hc12[1]*_t240;
  const double _t1826 = _hc10[18]*_t97;
  const double _t1834 = _hc6[8]*_t644;
  const double _t1838 = _t66*_t784;
  const double _t1839 = (0.2e1 / 0.9e1)*_t1838;
  const double _t1840 = (0.2e1 / 0.3e1)*_t1838;
  const double _t1841 = 0.6e1*_t1005;
  const double _t1852 = (0.3e1 / 0.4e1)*_hc9[9];
  const double _t1853 = _hc7[0]*_hc8[9];
  const double _t1858 = (0.3e1 / 0.2e1)*_t119;
  const double _t1859 = (0.3e1 / 0.2e1)*_t418;
  const double _t1861 = _hc4[0]*_t1705;
  const double _t1862 = _t1705*_t39;
  const double _t1864 = (0.35e2 / 0.48e2)*_t105;
  const double _t1866 = _hc4[0]*_t1849;
  const double _t1867 = (0.245e3 / 0.27e2)*_t1866;
  const double _t1869 = _t1849*_t394;
  const double _t1870 = _t1849*_t39;
  const double _t1871 = _t1849*_t80;
  const double _t1875 = _t1008*_t305;
  const double _t1876 = _t1008*_t299;
  const double _t1877 = (0.2450e4 / 0.9e1)*_t1876;
  const double _t1878 = _t1091*_t304;
  const double _t1880 = (0.245e3 / 0.9e1)*_t737;
  const double _t1881 = (0.7e1 / 0.6e1)*_t924;
  const double _t1882 = (0.14e2 / 0.9e1)*_t1656;
  const double _t1885 = (0.7e1 / 0.6e1)*_t928;
  const double _t1886 = (0.245e3 / 0.36e2)*_hc5[2]*_t387;
  const double _t1888 = (0.14e2 / 0.3e1)*_hc3[0];
  const double _t1889 = _t1083*_t1888;
  const double _t1890 = (0.56e2 / 0.9e1)*_t312;
  const double _t1892 = (0.980e3 / 0.27e2)*_t1661;
  const double _t1893 = _hc13[5]*_t1879;
  const double _t1894 = _t396*_t920;
  const double _t1895 = (0.490e3 / 0.9e1)*_t192;
  const double _t1896 = _t396*_t917;
  const double _t1897 = _t1089*_t1888;
  const double _t1899 = _hc3[0]*_t1818;
  const double _t1900 = (0.1225e4 / 0.9e1)*_t1104;
  const double _t1902 = 0.3e1*_t942;
  const double _t1903 = _t396*_t943;
  const double _t1904 = _t396*_t941;
  const double _t1917 = _hc7[0]*_t1916;
  const double _t1923 = _hc7[0]*_hc8[6];
  const double _t1925 = (0.3e1 / 0.4e1)*_t430;
  const double _t1926 = _t1918*_t344;
  const double _t1927 = _t1921*_t344;
  const double _t1928 = _t1879*_t427;
  const double _t1929 = _t1122*_t977;
  const double d4F_dna4 = 0.8e1*_t662 + _t95*my_piecewise3(_t34, 0, _hc11[0]*((0.6160e4 / 0.81e2)*_hc10[1]*_t26*_t536*ta + (0.3640e4 / 0.81e2)*_hc10[15]*_t2*_t3*_t799 - _t1168*_t140 - _t1170*_t143 + (0.40e2 / 0.3e1)*_t137*_t26*_t460*ta + (0.28e2 / 0.3e1)*_t138*_t2*_t3*_t466 - _t54*(-_hc10[16]*_t1171 - _hc10[25]*_t453 - _t1175*_t801 + (0.80e2 / 0.9e1)*_t137*_t26*_t459*ta + (0.56e2 / 0.9e1)*_t138*_t2*_t3*_t465 - _t54*(_hc10[26]*_t1172 + _hc10[31]*_t160 - _t1174*_t801 - _t54*(-_hc10[32]*_t801 - _hc10[34]*_t54))) - _t801*(-_hc10[16]*_t453 - _hc10[2]*_t1171 - _t1175*_t54 + (0.80e2 / 0.9e1)*_t137*_t26*_t456*ta + (0.56e2 / 0.9e1)*_t138*_t2*_t3*_t459 - _t801*(_hc10[17]*_t160 + _hc10[3]*_t1172 - _t1173*_t54 - _t801*(-_hc10[18]*_t54 - _hc10[4]*_t801))) - p->cam_beta*(_hc6[0]*(_hc1[1]*_t1288*_t652 + _hc3[0]*_t1253*_t1312 + _hc5[2]*_t1263*_t77 - 0.3347680e7 / 0.2187e4*_t1069*_t1207 + _t118*_t1340 + (0.219520e6 / 0.729e3)*_t1204*_t530 - 0.3584e4 / 0.27e2*_t1204*_t534 - 0.878080e6 / 0.243e3*_t1204*_t543 + (0.3584e4 / 0.3e1)*_t1204*_t716 - 0.14336e5 / 0.9e1*_t1204*_t717 - 0.191296e6 / 0.729e3*_t1207*_t1211 + (0.16738400e8 / 0.2187e4)*_t1207*_t1227 - 0.13664e5 / 0.81e2*_t1207*_t188 - 0.6695360e7 / 0.2187e4*_t1207*_t398 + (0.956480e6 / 0.729e3)*_t1207*_t406 + (0.836920e6 / 0.2187e4)*_t1208*_t182 + (0.13664e5 / 0.27e2)*_t1208*_t207 - 0.878080e6 / 0.729e3*_t1209*_t714 - 0.8780800e7 / 0.243e3*_t1209*_t722 - 0.878080e6 / 0.243e3*_t1209*_t887 - 0.50176e5 / 0.243e3*_t1210*_t549 + (0.250880e6 / 0.81e2)*_t1210*_t567 - 0.501760e6 / 0.81e2*_t1210*_t576 + _t1212*_t719 + _t1212*_t895 - 0.1783600e7 / 0.2187e4*_t1213*_t296 - 0.101920e6 / 0.729e3*_t1213*_t390 + (0.445900e6 / 0.2187e4)*_t1213*_t69 - 0.7280e4 / 0.81e2*_t1213*_t74 + (0.62720e5 / 0.2187e4)*_t1214*_t1216 - 0.1024e4 / 0.81e2*_t1215*_t1218 + (0.4096e4 / 0.27e2)*_t1216*_t1226 + (0.20480e5 / 0.27e2)*_t1216*_t1230 + (0.1024e4 / 0.9e1)*_t1216*_t1232 + (0.2508800e7 / 0.729e3)*_t1216*_t1237 - 0.1003520e7 / 0.2187e4*_t1219*_t1220 - 0.501760e6 / 0.729e3*_t1221*_t182 - 0.8192e4 / 0.9e1*_t1221*_t207 - 0.1003520e7 / 0.2187e4*_t1222*_t549 + (0.5017600e7 / 0.729e3)*_t1222*_t567 - 0.10035200e8 / 0.729e3*_t1222*_t576 - 0.14336e5 / 0.729e3*_t1224*_t39 - 0.250880e6 / 0.2187e4*_t1224*_t80 + (0.286720e6 / 0.729e3)*_t1233*_t1234 + (0.1003520e7 / 0.243e3)*_t1233*_t1236 + (0.71680e5 / 0.243e3)*_t1233*_t1238 - 0.286720e6 / 0.81e2*_t1233*_t1240 + (0.5017600e7 / 0.2187e4)*_t1234*_t1235 + (0.17561600e8 / 0.729e3)*_t1235*_t1236 + (0.1254400e7 / 0.729e3)*_t1235*_t1238 - 0.5017600e7 / 0.243e3*_t1235*_t1240 + _t1241*_t1242 - _t1241*_t1245 + _t1241*_t1246 + _t1242*_t1264 + _t1243*_t1244 - _t1243*_t1248 + _t1244*_t1267 - _t1245*_t1264 + _t1246*_t1264 + _t1247*_t1275 + _t1247*_t905 - _t1248*_t1267 - _t1249*_t1250 + _t1249*_t1254 - _t1251*_t595 + _t1252*_t1253 + _t1253*_t1292 + _t1255*_t1256 + _t1255*_t1257 + _t1255*_t1258 - 0.62720e5 / 0.729e3*_t1259*_t1260 + (0.250880e6 / 0.729e3)*_t1260*_t714 + (0.2508800e7 / 0.243e3)*_t1260*_t722 + (0.1024e4 / 0.27e2)*_t1261*_t532 + (0.896e3 / 0.9e1)*_t1262*_t930 + (0.439040e6 / 0.243e3)*_t1262*_t934 + _t1263*_t887 - 0.1024e4 / 0.3e1*_t1265*_t532 + (0.4096e4 / 0.9e1)*_t1266*_t532 + (0.219520e6 / 0.243e3)*_t1268*_t562 - 0.1097600e7 / 0.243e3*_t1268*_t582 - _t1269*_t719 - _t1269*_t895 + _t1270*_t1271 + _t1270*_t1306 - _t1271*_t1277 + _t1271*_t1297 - _t1272*_t1274 + _t1272*_t1289 - _t1274*_t1307 - _t1277*_t1306 - _t1279*_t627 - _t1279*_t638 - _t1280*_t624 - _t1280*_t636 + _t1281*_t1282 + _t1281*_t1308 - _t1283*_t1284 - _t1283*_t1311 - _t1285*_t1286 - _t1285*_t1309 + _t1287*_t1288 + _t1289*_t1307 - _t1290*_t627 - _t1290*_t638 - _t1293*_t630 - _t1293*_t639 + _t1294*_t1295 + _t1294*_t1313 + _t1296*_t627 + _t1296*_t638 + _t1297*_t1306 + (0.28e2 / 0.9e1)*_t1298*_t597 - 0.1792e4 / 0.27e2*_t1299*_t609 + (0.8960e4 / 0.27e2)*_t1299*_t620 + _t1300*_t591*_t90 + _t1302*_t627 + _t1302*_t638 + _t1303*_t1304 + _t1303*_t1310 + _t1303*_t1321 + _t1303*_t633 + _t1305*_t653 + _t1305*_t656 + _t1305*_t659 + _t1314*_t1315 + _t1314*_t1317 - 0.1960e4 / 0.27e2*_t1318*_t657 + 0.32e2*_t1319*_t303 + _t1320*_t1325 + _t1320*_t773 + (0.7840e4 / 0.27e2)*_t1322*_t1323 + 0.4e1*_t1324*_t652 + _t1326*_t652*_t87 + _t1340*_t88 + _t1340*_t91 - 0.3136e4 / 0.27e2*_t210*_t634 + (0.2240e4 / 0.27e2)*_t234*_t570 + 0.6e1*_t251*_t775 - _t309*_t581 - _t538*_t566*_t929 - 0.896e3 / 0.3e1*_t538*_t936*gaa + (0.548800e6 / 0.729e3)*_t570*_t760 + (0.28e2 / 0.3e1)*_t657*_t782 + _t85*(_t1188*_t82 + _t1190*_t83 + (0.6832e4 / 0.81e2)*_t1205*_t218*gaa)) + (0.1e1 / 0.11664e5)*_hc7[4]*_t10*_t64*_t799*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))/((M_PI * M_PI * M_CBRTPI * M_CBRTPI)*(_t20 * _t20 * _t20 * _t20)) - _hc8[0]*_t1187*_t497 - _hc9[0]*_t1187*_t512 + _t1176*_t67 - _t1177*_t152 - _t1177*_t155 - _t1178*_t471 - _t1178*_t473 - _t1179*_t474 - _t1179*_t475 + (0.8e1 / 0.9e1)*_t1180*_t56*_t58 + _t1181*_t58*_t810 + _t1182*_t1183 + _t1182*_t1185 + _t1183*_t1184 + _t1184*_t1185 - 0.2e1 / 0.3e1*_t1186*_t173 + 0.4e1*_t145*_t497 + (0.40e2 / 0.243e3)*_t151*_t183 - 0.2e1 / 0.3e1*_t166*_t476 + 0.6e1*_t173*_t683 + 0.6e1*_t180*_t252 + (0.1e1 / 0.81e2)*_t242*_t467*_t64 + 0.4e1*_t264*_t512 + _t35*(_hc9[1]*_t1189 + _hc9[5]*_t1191 - _t1168*_t162 - _t1170*_t165 + _t1192*_t490 + _t1193*_t496 - _t54*(-_hc9[6]*_t1171 - _hc9[9]*_t453 - _t1196*_t801 + (0.80e2 / 0.9e1)*_t137*_t26*_t489*ta + (0.56e2 / 0.9e1)*_t138*_t2*_t3*_t495 - _t54*(_hc9[10]*_t1172 + _hc9[12]*_t160 - _t1195*_t801 - _t54*(-_hc9[13]*_t801 - _hc9[14]*_t54))) - _t801*(-_hc9[2]*_t1171 - _hc9[6]*_t453 - _t1196*_t54 + (0.80e2 / 0.9e1)*_t137*_t26*_t486*ta + (0.56e2 / 0.9e1)*_t138*_t2*_t3*_t489 - _t801*(_hc9[3]*_t1172 + _hc9[7]*_t160 - _t1194*_t54 - _t801*(-_hc9[4]*_t801 - _hc9[8]*_t54)))) + _t42*(_hc6[5]*_t1191 - _t1168*_t176 - _t1169*_t179*_t4 + _t1192*_t520 + _t1193*_t526 + (0.6160e4 / 0.81e2)*_t536*_t60*ta - _t54*(-_hc6[9]*_t453 - _t1202*_t801 - _t1203*_t450 + (0.80e2 / 0.9e1)*_t137*_t26*_t519*ta + (0.56e2 / 0.9e1)*_t138*_t2*_t3*_t525 - _t54*(_hc6[10]*_t1172 + _hc6[12]*_t160 - _t1201*_t801 - _t54*(-_hc6[13]*_t801 - _hc6[14]*_t54))) - _t801*(-_hc6[2]*_t1171 - _hc6[6]*_t453 - _t1202*_t54 + (0.80e2 / 0.9e1)*_t137*_t26*_t516*ta + (0.56e2 / 0.9e1)*_t138*_t2*_t3*_t519 - _t801*(_hc6[7]*_t160 - _t1200*_t54 + _t157*_t515 - _t801*(-_hc6[4]*_t801 - _hc6[8]*_t54)))) + 0.4e1*_t527*_t92 + _t59*(_hc8[1]*_t1189 + _hc8[5]*_t1191 - _t1168*_t169 - _t1170*_t172 + _t1192*_t505 + _t1193*_t511 - _t54*(-_hc8[6]*_t1171 - _hc8[9]*_t453 - _t1199*_t801 + (0.80e2 / 0.9e1)*_t137*_t26*_t504*ta + (0.56e2 / 0.9e1)*_t138*_t2*_t3*_t510 - _t54*(_hc8[10]*_t1172 + _hc8[12]*_t160 - _t1198*_t801 - _t54*(-_hc8[13]*_t801 - _hc8[14]*_t54))) - _t801*(-_hc8[2]*_t1171 - _hc8[6]*_t453 - _t1199*_t54 + (0.80e2 / 0.9e1)*_t137*_t26*_t501*ta + (0.56e2 / 0.9e1)*_t138*_t2*_t3*_t504 - _t801*(_hc8[3]*_t1172 + _hc8[7]*_t160 - _t1197*_t54 - _t801*(-_hc8[4]*_t801 - _hc8[8]*_t54)))) + 0.4e1*_t62*_t660)) + _hc11[2]*_t1167*_t253*_t48 + _hc11[3]*_t129*_t242*_t443 + _hc11[4]*_t43*_t671*_t799 + (0.40e2 / 0.81e2)*_t134*_t183*_t43 + _t253*_t45*_t53 + (0.140e3 / 0.81e2)*_t326*_t43*_t45 - 0.1e1 / 0.9e1*_t444*_t93 - 0.56e2 / 0.27e2*_t445*_t93 - 0.4e1 / 0.9e1*_t447*_t93 - 0.2e1 / 0.3e1*_t46*_t661);
  const double d4F_dna3_dgaa = 0.6e1*_t798 + _t95*my_piecewise3(_t34, 0, _hc11[0]*(-_hc10[16]*_t1345 - _hc10[25]*_t1343 - _t1346*_t98 + (0.80e2 / 0.9e1)*_t137*_t26*_t667*ta + (0.28e2 / 0.9e1)*_t138*_t143*_t2*_t96 + (0.56e2 / 0.9e1)*_t138*_t2*_t3*_t669 - _t261*_t466 - _t54*(_hc10[25]*_t689 + _hc10[26]*_t687 + _hc10[31]*_t685 - _t1348*_t801 - _t261*_t465 - _t54*(-_hc10[31]*_t261 - _hc10[32]*_t259 - _hc10[34]*_t255)) - _t801*(_hc10[16]*_t689 + _hc10[26]*_t685 - _t1348*_t54 - _t261*_t459 + _t666*_t686 - _t801*(-_hc10[18]*_t259 - _hc10[27]*_t255 - _t1347*_t665)) - p->cam_beta*(_hc6[0]*(_hc1[1]*_t626*_t788 + 0.16e2*_hc1[2]*_t1472*_t303 - 0.627200e6 / 0.243e3*_hc5[1]*_t1380*_t567 - _hc5[1]*_t1407*_t579 + (0.3136e4 / 0.81e2)*_t1041*_t1375 - 0.15680e5 / 0.81e2*_t1061*_t1375 - _t1079*_t538*_t540 + _t1081*_t537*_t542 - _t1096*_t538*_t574 - _t1098*_t1304 - _t1098*_t1310 - _t1098*_t1321 - _t1098*_t633 - _t112*_t1252 - _t112*_t1292 + _t118*_t1497 - 0.7840e4 / 0.729e3*_t1214*_t1377 + (0.128e3 / 0.27e2)*_t1218*_t1376 + _t1219*_t1381 + (0.1792e4 / 0.243e3)*_t1223*_t1385 + (0.31360e5 / 0.729e3)*_t1223*_t1386 - 0.512e3 / 0.9e1*_t1226*_t1377 - 0.2560e4 / 0.9e1*_t1230*_t1377 - 0.128e3 / 0.3e1*_t1232*_t1377 - 0.35840e5 / 0.243e3*_t1234*_t1385 - 0.627200e6 / 0.729e3*_t1234*_t1386 - 0.125440e6 / 0.81e2*_t1236*_t1385 - 0.2195200e7 / 0.243e3*_t1236*_t1386 - 0.8960e4 / 0.81e2*_t1238*_t1385 - 0.156800e6 / 0.243e3*_t1238*_t1386 + (0.35840e5 / 0.27e2)*_t1240*_t1385 + (0.627200e6 / 0.81e2)*_t1240*_t1386 + _t1256*_t1455 + _t1257*_t1455 + _t1258*_t1455 - 0.32e2 / 0.3e1*_t1261*_t705 + 0.96e2*_t1265*_t705 - 0.128e3*_t1266*_t705 - _t1275*_t1397 + _t1284*_t762 - _t1287*_t311 - _t1295*_t313 + _t1311*_t762 + _t1312*_t308 - _t1312*_t763 - _t1313*_t313 - _t1318*_t1473 - _t1319*_t1484 + (0.3920e4 / 0.27e2)*_t1322*_t1477 - _t1323*_t1485 - 0.431200e6 / 0.81e2*_t1375*_t1387 - 0.21560e5 / 0.243e3*_t1375*_t530 + (0.352e3 / 0.9e1)*_t1375*_t534 + (0.86240e5 / 0.81e2)*_t1375*_t543 - 0.352e3*_t1375*_t716 + (0.1408e4 / 0.3e1)*_t1375*_t717 + (0.1024e4 / 0.3e1)*_t1377*_t1390 + (0.86240e5 / 0.243e3)*_t1378*_t714 + (0.862400e6 / 0.81e2)*_t1378*_t722 + (0.86240e5 / 0.81e2)*_t1378*_t887 - 0.431200e6 / 0.81e2*_t1378*_t895 + (0.4928e4 / 0.81e2)*_t1379*_t549 - 0.24640e5 / 0.27e2*_t1379*_t567 + (0.49280e5 / 0.27e2)*_t1379*_t576 + (0.1254400e7 / 0.243e3)*_t1380*_t1389 + _t1381*_t1384 + _t1382*_t547 - _t1382*_t579 + (0.1792e4 / 0.243e3)*_t1383*_t549 - 0.8960e4 / 0.81e2*_t1383*_t567 + (0.17920e5 / 0.81e2)*_t1383*_t576 + (0.68600e5 / 0.729e3)*_t1388*_t296 + (0.3920e4 / 0.243e3)*_t1388*_t390 - 0.17150e5 / 0.729e3*_t1388*_t69 - _t1391*_t1392 + _t1391*_t1393 - _t1391*_t1394 - _t1392*_t1419 + _t1393*_t1419 - _t1394*_t1419 + _t1395*_t596 + _t1396*_t728 + _t1396*_t744 + _t1396*_t771 + _t1396*_t780 - _t1397*_t905 + _t1398*_t1399 - _t1398*_t1400 + _t1401*_t595 - _t1402*_t533 + _t1403*_t535 + _t1404*_t544 + _t1405*_t544 + _t1406*_t550 - _t1406*_t568 + _t1406*_t577 + _t1408*_t552 - _t1408*_t569 + _t1408*_t578 - _t1409*_t556 + _t1409*_t559 + _t1410*_t537*_t561 + _t1411*_t580 + _t1412*_t596 + (0.1960e4 / 0.81e2)*_t1413*_t705 - 0.392e3 / 0.27e2*_t1414*_t1415 - 0.7840e4 / 0.27e2*_t1416*_t929 - 0.448e3 / 0.27e2*_t1417*_t196 + (0.2240e4 / 0.27e2)*_t1417*_t214 - 0.78400e5 / 0.27e2*_t1418*_t722 - 0.7840e4 / 0.27e2*_t1418*_t887 - _t1420*_t708 - _t1421*_t636 - _t1422*_t223 + _t1423*_t625 + _t1423*_t637 + _t1424*_t719 + _t1424*_t895 + _t1425*_t1426 + _t1425*_t1429 - _t1425*_t1435 + _t1426*_t1453 + _t1427*_t1428 + _t1427*_t1430 - _t1427*_t1436 + _t1428*_t1454 + _t1429*_t1453 + _t1430*_t1454 - _t1431*_t625 - _t1431*_t637 + _t1432*_t308 - _t1433*_t624 - _t1433*_t636 + _t1434*_t625 + _t1434*_t637 - _t1435*_t1453 - _t1436*_t1454 + _t1437*_t627 + _t1437*_t638 + (0.112e3 / 0.9e1)*_t1438*_t634 + _t1439*_t630 + _t1439*_t639 + _t1440*_t627 + _t1440*_t638 + _t1441*_t1442 - _t1441*_t1443 + _t1444*_t635 + _t1445*_t765 + _t1445*_t777 - _t1446*_t767 - _t1446*_t778 - _t1447*_t765 - _t1447*_t777 - _t1449*_t611 + _t1449*_t622 + _t1450*_t767 + _t1450*_t778 + _t1451*_t770 + _t1451*_t946 + _t1452*_t635 - _t1456*_t611 + _t1456*_t622 + _t1457*_t614 - _t1458*_t615 + _t1459*_t1462 - _t1459*_t623 + _t1460*_t626 + _t1461*_t596 + _t1462*_t1474 + _t1463*_t631 + _t1464*_t635 - _t1465*_t623 + _t1466*_t628 + _t1466*_t631 + _t1467*_t629 + _t1468*_t775 + _t1469*_t1470 + _t1469*_t1471 + _t1470*_t1491 + _t1471*_t1491 - _t1474*_t623 + _t1475*_t626 + _t1476*_t635 + _t1478*_t596 + (0.14e2 / 0.3e1)*_t1479*_t87 + _t1480*_t795 + _t1481*_t657 + _t1483*_t657 + _t1486*_t653 + _t1486*_t656 + _t1486*_t659 + _t1487*_t656 + _t1487*_t659 + _t1488*_t225 + _t1488*_t226 + _t1490*_t251 + _t1497*_t88 + _t1497*_t91 + (0.24500e5 / 0.27e2)*_t227*_t742 - 0.28e2 / 0.3e1*_t234*_t720 - 0.280e3 / 0.9e1*_t236*_t609 - _t300*_t571 + _t305*_t562*_t564 - _t305*_t582*_t584 + _t306*_t562*_t566 - _t306*_t582*_t586 + (0.1715e4 / 0.81e2)*_t309*_t720 + _t318*_t652 + (0.3920e4 / 0.243e3)*_t395*_t537 + _t410*_t591 + _t452*_t74*_t97 - 0.58310e5 / 0.729e3*_t539 + (0.952e3 / 0.27e2)*_t541 + (0.466480e6 / 0.729e3)*_t560 + (0.13328e5 / 0.243e3)*_t563 + (0.233240e6 / 0.729e3)*_t565 + _t572*_t739 - 0.952e3 / 0.9e1*_t573 + _t581*_t915 - 0.66640e5 / 0.243e3*_t583 - 0.1166200e7 / 0.729e3*_t585 - 0.280e3 / 0.9e1*_t588 - _t592*_t728 - _t592*_t744 - _t592*_t771 - _t592*_t780 + (0.1400e4 / 0.9e1)*_t593 + (0.1225e4 / 0.27e2)*_t602 - 0.20e2*_t606 - 0.4900e4 / 0.27e2*_t607*_t737 - 0.9800e4 / 0.27e2*_t608 - _t610*_t728 - _t610*_t744 - _t610*_t771 - _t610*_t780 + _t614*_t938 - _t615*_t768 + 0.60e2*_t617 - _t619*_t772 - _t619*_t781 + (0.1400e4 / 0.9e1)*_t621 + _t632*_t724*_t90 - _t652*_t939 + _t654*_t788 - 0.6860e4 / 0.81e2*_t720*_t760 + _t85*(-_t106*_t1346 - 0.476e3 / 0.27e2*_t590)) + _t104*_t660 + _t119*_t527 - _t1349*_t270 - _t1349*_t274 - _t1351*_t1352 - _t1352*_t1353 - _t1354*_t270 - _t1354*_t274 + _t1355*_t676 + _t1355*_t680 - _t1357*_t1367*_t166 + _t1357*_t137*_t810 - _t1359*_t1367*_t173 + _t1359*_t137*_t813 + _t1360*_t1361 + _t1360*_t1363 + _t1361*_t1362 + _t1362*_t1363 - _t1364*_t263 + _t1365*_t263 + _t1366*_t857 + _t1368*_t497 + _t1373*_t703 + _t1374*_t268 - _t262*_t477 + _t320*_t528 + _t35*(-_hc9[5]*_t1369 - _hc9[6]*_t1345 - _hc9[9]*_t1343 + (0.80e2 / 0.9e1)*_t137*_t26*_t690*ta + (0.28e2 / 0.9e1)*_t138*_t165*_t2*_t96 + (0.56e2 / 0.9e1)*_t138*_t2*_t3*_t692 - _t261*_t496 - _t54*(_hc9[10]*_t687 + _hc9[12]*_t685 + _hc9[9]*_t689 - _t1370*_t801 - _t261*_t495 - _t54*(-_hc9[12]*_t261 - _hc9[13]*_t259 - _hc9[14]*_t255)) - _t801*(_hc9[10]*_t685 + _hc9[6]*_t689 + _hc9[7]*_t687 - _t1370*_t54 - _t261*_t489 - _t801*(-_hc9[11]*_t255 - _hc9[7]*_t261 - _hc9[8]*_t259))) + _t42*(-_t103*_t1346 - _t1342*_t372 - _t1344*_t267 + (0.80e2 / 0.9e1)*_t137*_t26*_t700*ta + (0.28e2 / 0.9e1)*_t138*_t179*_t2*_t96 + (0.56e2 / 0.9e1)*_t138*_t2*_t3*_t702 - _t261*_t526 - _t54*(_hc6[10]*_t687 + _hc6[12]*_t685 - _t1372*_t801 - _t261*_t525 - _t54*(-_hc6[13]*_t259 - _hc6[14]*_t255 - _t1347*_t876) + _t698*_t720) - _t801*(_hc6[10]*_t685 + _hc6[7]*_t687 - _t1372*_t54 - _t261*_t519 + _t688*_t699 - _t801*(-_hc6[11]*_t255 - _hc6[7]*_t261 - _hc6[8]*_t259))) + _t478*_t693 + _t479*_t697 - _t481*_t693 - _t482*_t697 + _t512*_t969 + _t529*_t796 + _t59*(-_hc8[5]*_t1369 - _hc8[6]*_t1345 - _hc8[9]*_t1343 + (0.80e2 / 0.9e1)*_t137*_t26*_t694*ta + (0.28e2 / 0.9e1)*_t138*_t172*_t2*_t96 + (0.56e2 / 0.9e1)*_t138*_t2*_t3*_t696 - _t261*_t511 - _t54*(_hc8[10]*_t687 + _hc8[12]*_t685 + _hc8[9]*_t689 - _t1371*_t801 - _t261*_t510 - _t54*(-_hc8[12]*_t261 - _hc8[13]*_t259 - _hc8[14]*_t255)) - _t801*(_hc8[10]*_t685 + _hc8[6]*_t689 + _hc8[7]*_t687 - _t1371*_t54 - _t261*_t504 - _t801*(-_hc8[11]*_t255 - _hc8[7]*_t261 - _hc8[8]*_t259))))) + (0.2e1 / 0.3e1)*_hc11[1]*_t30*_t31*_t321*_t52 + (0.1e1 / 0.12e2)*_hc11[2]*_t132*_t16*_t321*_t48 - _t120*_t1341 - _t120*_t446 - _t120*_t448 - _t449*_t797);
  const double d4F_dna3_dta = 0.6e1*_t848 + _t95*my_piecewise3(_t34, 0, _hc11[0]*(-_hc10[16]*_t1499 + (0.80e2 / 0.9e1)*_t137*_t140*_t26 + (0.80e2 / 0.9e1)*_t137*_t26*_t800*ta + (0.56e2 / 0.9e1)*_t138*_t2*_t3*_t802 - _t1501*_t325 - _t451 - _t461 - _t54*(_hc10[17]*_t824 + _hc10[26]*_t818 - _t1502*_t801 + _t462 - _t463 - _t54*(-_hc10[27]*_t331 - _hc10[32]*_t324 - _t464)) - _t801*(_hc10[17]*_t818 + _hc10[3]*_t824 - _t1502*_t54 + _t454 - _t457 - _t801*(-_hc10[18]*_t324 - _hc10[4]*_t331 - _t455)) - p->cam_beta*(_hc6[0]*(_t1432*_t351 + (0.3584e4 / 0.27e2)*_t1515*_t1516 - 0.17920e5 / 0.27e2*_t1516*_t1518 + _t1519*_t550 - _t1519*_t568 + _t1519*_t577 - _t1520*_t627 - _t1520*_t638 - 0.896e3 / 0.27e2*_t1522*_t1523 + (0.4480e4 / 0.27e2)*_t1523*_t1526 + _t1524*_t1525 + _t1524*_t1527 + _t1528*_t652 + _t1530*_t657 - 0.3080e4 / 0.243e3*_t185*_t344 - 0.3808e4 / 0.27e2*_t242*_t844 + (0.280e3 / 0.27e2)*_t276*_t842 + (0.66080e5 / 0.243e3)*_t348*_t705) + _hc8[1]*_t1506*_t56 + _hc9[1]*_t1506*_t58 + _t125*_t527 + _t126*_t660 + _t1361*_t1507 + _t1361*_t1508 + _t1363*_t1507 + _t1363*_t1508 - _t1364*_t332 + _t1365*_t332 + _t1366*_t968 + _t1373*_t831 + _t1374*_t343 - _t1503*_t334 - _t1503*_t339 - _t1504*_t804 - _t1504*_t808 - _t1505*_t806 - _t1505*_t809 - _t1509*_t166*_t811 - _t1509*_t173*_t814 + _t1510*_t497 + _t316*_t56*_t811 + _t316*_t58*_t814 - _t330*_t477 + _t35*(-_hc9[6]*_t1499 + (0.80e2 / 0.9e1)*_t137*_t162*_t26 + (0.80e2 / 0.9e1)*_t137*_t26*_t821*ta + (0.56e2 / 0.9e1)*_t138*_t2*_t3*_t822 - _t1501*_t329 - _t483 - _t491 - _t54*(_hc9[10]*_t818 + _hc9[7]*_t824 - _t1511*_t801 + _t492 - _t493 - _t54*(-_hc9[11]*_t331 - _hc9[13]*_t324 - _t494)) - _t801*(_hc9[3]*_t824 + _hc9[7]*_t818 - _t1511*_t54 + _t484 - _t487 - _t801*(-_hc9[4]*_t331 - _hc9[8]*_t324 - _t485))) + _t352*_t528 + _t42*((0.80e2 / 0.9e1)*_t137*_t176*_t26 + (0.80e2 / 0.9e1)*_t137*_t26*_t829*ta + (0.56e2 / 0.9e1)*_t138*_t2*_t3*_t830 - _t1498*_t340 - _t1500*_t342 - _t513 - _t521 - _t54*(_hc6[10]*_t818 + _hc6[7]*_t824 - _t1513*_t801 + _t522 - _t523 - _t54*(-_hc6[11]*_t331 - _hc6[13]*_t324 - _t524)) - _t801*(_hc6[7]*_t818 - _t1513*_t54 + _t514 - _t517 - _t801*(-_hc6[3]*_t50 - _hc6[4]*_t331 - _hc6[8]*_t324) + _t819*_t828)) + _t478*_t823 + _t479*_t827 - _t481*_t823 - _t482*_t827 + _t512*_t816 + _t529*_t846 + _t59*(-_hc8[6]*_t1499 + (0.80e2 / 0.9e1)*_t137*_t169*_t26 + (0.80e2 / 0.9e1)*_t137*_t26*_t825*ta + (0.56e2 / 0.9e1)*_t138*_t2*_t3*_t826 - _t1501*_t437 - _t498 - _t506 - _t54*(_hc8[10]*_t818 + _hc8[7]*_t824 - _t1512*_t801 + _t507 - _t508 - _t54*(-_hc8[11]*_t331 - _hc8[13]*_t324 - _t509)) - _t801*(_hc8[3]*_t824 + _hc8[7]*_t818 - _t1512*_t54 + _t499 - _t502 - _t801*(-_hc8[4]*_t331 - _hc8[8]*_t324 - _t500))))) + (0.2e1 / 0.3e1)*_hc11[1]*_t30*_t31*_t353*_t52 + (0.1e1 / 0.12e2)*_hc11[2]*_t132*_t16*_t353*_t48 - _t127*_t1341 - _t127*_t446 - _t127*_t448 - _t449*_t847);
  const double d4F_dna2_dgaa2 = _t95*my_piecewise3(_t34, 0, _hc11[0]*(-_hc10[16]*_t1532 + (0.7e1 / 0.9e1)*_hc10[25]*_t183*_t26*_t360 + (0.20e2 / 0.9e1)*_hc10[26]*_t2*_t360*_t784*ta + (0.14e2 / 0.9e1)*_hc10[31]*_t640*_t96 + (0.1e1 / 0.3e1)*_t143*_t2*_t356*_t52 - _t1533*_t358 - _t292*_t669 - _t54*((0.1e1 / 0.3e1)*_hc10[25]*_t2*_t356*_t52 + (0.5e1 / 0.6e1)*_hc10[26]*_t256*_t356*ta - _hc10[31]*_t871 - _hc10[32]*_t874 - _hc10[34]*_t850) - _t801*((0.1e1 / 0.3e1)*_hc10[16]*_t2*_t356*_t52 + (0.5e1 / 0.6e1)*_hc10[17]*_t256*_t356*ta - _hc10[26]*_t871 - _hc10[27]*_t874 - _hc10[32]*_t850) - p->cam_beta*(_hc6[0]*(_hc0[2]*_t1574*_t279 + _hc0[3]*_t748*_t882 + _hc1[1]*_t779*_t954 + _hc1[2]*_t1288*_t1648 + _hc2[2]*_t1656*_t774*_t87 + _hc2[2]*_t795*_t937 - _hc3[0]*_t1466*_t413 + _hc3[0]*_t1653*_t222 - _hc4[2]*_t1473*_t1661 + _hc5[0]*_t1294*_t1649 - _hc5[0]*_t228*_t77*_t896 - 0.392e3 / 0.81e2*_t1039*_t1549 - 0.1456e4 / 0.81e2*_t1041*_t1549 + (0.7280e4 / 0.81e2)*_t1061*_t1549 - 0.15680e5 / 0.81e2*_t1079*_t1416 + _t1083*_t1624 - 0.784e3 / 0.81e2*_t1086*_t1415 - _t1089*_t1624 + _t1094*_t203 - _t1101*_t212 - 0.4900e4 / 0.81e2*_t1104*_t1606 + _t1106*_t203 - _t1108*_t212 + _t1141*_t396*_t634 + (0.28e2 / 0.9e1)*_t117*_t1479 + _t118*_t1673 + (0.980e3 / 0.243e3)*_t1214*_t1514 - 0.16e2 / 0.9e1*_t1217*_t1514 - 0.15680e5 / 0.243e3*_t1219*_t1550 - 0.224e3 / 0.81e2*_t1223*_t1553 - 0.3920e4 / 0.243e3*_t1223*_t1554 + (0.64e2 / 0.3e1)*_t1226*_t1514 + (0.320e3 / 0.3e1)*_t1229*_t1517 + (0.15680e5 / 0.27e2)*_t1236*_t1553 + (0.274400e6 / 0.81e2)*_t1236*_t1554 - 0.4480e4 / 0.9e1*_t1240*_t1553 - 0.78400e5 / 0.27e2*_t1240*_t1554 + _t1253*_t1595 + _t1253*_t1650 + _t1256*_t1639 + _t1257*_t1639 + _t1258*_t1639 - _t1259*_t746*_t882 - 0.24e2*_t1265*_t882 + 0.32e2*_t1266*_t882 - _t1282*_t926 - _t1283*_t1649 + _t1286*_t927 + _t1291*_t1300*_t1668 + (0.14e2 / 0.9e1)*_t1298*_t945 + _t1301*_t184*_t207*_t360 - _t1308*_t926 + _t1309*_t927 + (0.490e3 / 0.27e2)*_t1316*_t1668 + _t1325*_t1664 - 0.1715e4 / 0.486e3*_t138*_t380 + (0.93100e5 / 0.81e2)*_t1387*_t1549 - _t1395*_t413 + (0.3920e4 / 0.243e3)*_t1402*_t705 - 0.64e2 / 0.9e1*_t1403*_t705 - 0.15680e5 / 0.81e2*_t1405*_t705 - 0.784e3 / 0.81e2*_t1411*_t720 - _t1412*_t413 + (0.1960e4 / 0.81e2)*_t1420*_t882 - _t1444*_t1623 - _t1452*_t1623 - _t1457*_t297 - _t1459*_t1646 + _t1459*_t947 - _t1460*_t948 - _t1461*_t413 + _t1463*_t937 - _t1464*_t1623 + _t1465*_t947 + _t1466*_t937 - _t1467*_t414 - _t1474*_t1646 + _t1474*_t947 - _t1475*_t948 - _t1476*_t1623 + _t1477*_t1658 - _t1478*_t413 + _t1489*_t1659 - _t1514*_t182*_t611 - 0.128e3*_t1515*_t207 - 0.224e3 / 0.81e2*_t1515*_t883 + (0.39200e5 / 0.81e2)*_t1518*_t182 + (0.1120e4 / 0.81e2)*_t1518*_t883 + (0.4655e4 / 0.243e3)*_t1549*_t530 - 0.76e2 / 0.9e1*_t1549*_t534 - 0.18620e5 / 0.81e2*_t1549*_t543 + 0.76e2*_t1549*_t716 - 0.304e3 / 0.3e1*_t1549*_t717 - _t1551*_t713 - _t1551*_t721 - 0.15680e5 / 0.243e3*_t1552*_t549 - 0.156800e6 / 0.81e2*_t1552*_t576 - 0.18620e5 / 0.243e3*_t1555*_t714 - 0.186200e6 / 0.81e2*_t1555*_t722 - 0.18620e5 / 0.81e2*_t1555*_t887 + (0.93100e5 / 0.81e2)*_t1555*_t895 - 0.1064e4 / 0.81e2*_t1556*_t549 + (0.5320e4 / 0.27e2)*_t1556*_t567 - 0.10640e5 / 0.27e2*_t1556*_t576 + 0.16e2*_t1557*_t715 + (0.78400e5 / 0.81e2)*_t1558*_t1559 + (0.2240e4 / 0.27e2)*_t1558*_t394 + (0.4480e4 / 0.81e2)*_t1560*_t39 + (0.78400e5 / 0.243e3)*_t1560*_t80 + (0.1120e4 / 0.27e2)*_t1561*_t39 + (0.19600e5 / 0.81e2)*_t1561*_t80 + (0.3430e4 / 0.243e3)*_t1562*_t296 + (0.196e3 / 0.81e2)*_t1562*_t390 - _t1563*_t706 - _t1563*_t707 + _t1564*_t1565 - _t1564*_t1568 + _t1565*_t1594 + _t1565*_t1600 + _t1565*_t1633 + _t1565*_t1642 + _t1566*_t1567 - _t1566*_t1569 + _t1566*_t1570 + _t1567*_t1602 - _t1568*_t1594 - _t1568*_t1600 - _t1568*_t1633 - _t1568*_t1642 - _t1569*_t1602 + _t1570*_t1602 + _t1572*_t728 + _t1572*_t744 + _t1572*_t771 + _t1572*_t780 - _t1573*_t221 - _t1573*_t236 - _t1574*_t1576 + _t1575*_t222 - _t1576*_t360*_t753 - 0.896e3 / 0.81e2*_t1577*_t196 + (0.4480e4 / 0.81e2)*_t1577*_t214 - 0.896e3 / 0.81e2*_t1578*_t549 + (0.4480e4 / 0.27e2)*_t1578*_t567 - 0.8960e4 / 0.27e2*_t1578*_t576 - 0.15680e5 / 0.243e3*_t1579*_t714 - 0.156800e6 / 0.81e2*_t1579*_t722 + 0.64e2*_t1580*_t705 - 0.256e3 / 0.3e1*_t1581*_t705 + _t1582*_t719 + _t1582*_t895 + _t1583*_t917 + _t1583*_t941 - _t1584*_t918 - _t1584*_t942 - _t1585*_t917 - _t1585*_t941 - _t1587*_t920 - _t1587*_t943 - _t1588*_t917 - _t1588*_t941 - _t1589*_t918 - _t1589*_t942 + _t1590*_t918 + _t1590*_t942 - _t1591*_t920 - _t1591*_t943 + _t1592*_t920 + _t1592*_t943 + _t1593*_t917 + _t1593*_t941 + _t1596*_t920 + _t1596*_t943 + _t1597*_t920 + _t1597*_t943 + _t1598*_t729*_t882 + (0.1960e4 / 0.27e2)*_t1599*_t882 + (0.19600e5 / 0.27e2)*_t1601*_t722 + (0.1960e4 / 0.27e2)*_t1601*_t887 - _t1603*_t719 - _t1603*_t895 - 0.245e3 / 0.81e2*_t1604*_t227 + _t1605*_t236*_t279 + (0.4e1 / 0.3e1)*_t1605*_t604 + _t1606*_t283*_t77 + _t1607*_t228*_t275 - _t1608*_t627 - _t1608*_t638 - 0.4e1*_t1609*_t232 + _t1610*_t627 + _t1610*_t638 + _t1611*_t624 + _t1611*_t636 - _t1613*_t625 - _t1613*_t637 + _t1614*_t627 + _t1614*_t638 + _t1615*_t630 + _t1615*_t639 - _t1616*_t627 - _t1616*_t638 - _t1617*_t624 - _t1617*_t636 - _t1618*_t627 - _t1618*_t638 - _t1619*_t630 - _t1619*_t639 + _t1620*_t625 + _t1620*_t637 + _t1621*_t627 + _t1621*_t638 + _t1622*_t630 + _t1622*_t639 + _t1625*_t1626 + _t1625*_t789 + _t1625*_t793 + _t1626*_t1667 - _t1627*_t765 - _t1627*_t777 + _t1628*_t909 + _t1628*_t914 + _t1629*_t1630 + _t1630*_t275*_t946 + _t1631*_t1632 + _t1631*_t1634 - _t1631*_t1636 + _t1632*_t1641 + _t1634*_t1641 - _t1635*_t767 - _t1635*_t778 - _t1636*_t1641 + _t1637*_t772 + _t1637*_t781 + _t1638*_t770 + _t1638*_t946 + _t1640*_t909 + _t1640*_t914 + _t1643*_t1647 - _t1643*_t766 + _t1644*_t779 + _t1645*_t222 + _t1647*_t1662 + _t1651*_t599 + _t1651*_t600 - _t1652*_t766 + _t1654*_t238 + _t1655*_t599 + _t1655*_t600 - _t1659*_t1660*_t87 - _t1662*_t766 + _t1663*_t779 + _t1664*_t773 + _t1665*_t222 + _t1666*_t225 + _t1666*_t226 + _t1667*_t793 + _t1673*_t88 + _t1673*_t91 + (0.1715e4 / 0.486e3)*_t186*_t360 - 0.6860e4 / 0.243e3*_t193*_t360 - 0.3430e4 / 0.243e3*_t200*_t360 - _t204*_t739*_t97 + _t215*_t899 + (0.17150e5 / 0.243e3)*_t216*_t360 - _t234*_t357*_t53 + _t240*_t37*_t904 + _t251*_t944 + _t251*_t955 + _t280*_t360*_t750 - _t297*_t938 - _t299*_t609*_t758 + (0.3430e4 / 0.243e3)*_t300*_t720 - 0.560e3 / 0.27e2*_t305*_t609 + (0.2800e4 / 0.27e2)*_t305*_t620 + (0.245e3 / 0.81e2)*_t309*_t896 + _t37*_t724*_t923 - _t389*_t685 + _t417*_t775 - _t595*_t906 + _t595*_t907 + _t595*_t931 + _t688*_t893 - 0.13720e5 / 0.243e3*_t720*_t915 + (0.2450e4 / 0.81e2)*_t731 - 0.40e2 / 0.3e1*_t733 - 0.19600e5 / 0.81e2*_t735 + 0.40e2*_t740 + (0.49000e5 / 0.81e2)*_t743 + _t783*_t956 - _t788*_t940 + _t788*_t949 + _t790*_t954 + _t793*_t87*_t954 + _t85*(-_t1533*_t378 + _t219*_t401)) + _hc8[0]*_t1536*_t1538 - _hc8[9]*_t1543*_t56 + _hc9[0]*_t1538*_t1540 + (0.1e1 / 0.216e3)*_hc9[5]*_t1537*_t1539 - _hc9[9]*_t1543*_t58 - _t1351*_t1541 - _t1353*_t1541 - _t1357*_t1545*_t48 - _t1359*_t1546*_t48 + _t146*_t873 + (0.1e1 / 0.27e2)*_t1534*_t865 + _t1535*_t862 + _t1535*_t866 - _t1542*_t867 - _t1542*_t869 + _t1544*_t676 + _t1544*_t680 + _t1547*_t693 + _t180*_t418 + _t181*_t957 - _t252*_t371 + _t252*_t881 + 0.4e1*_t263*_t857 + 0.4e1*_t268*_t320 + _t35*((0.20e2 / 0.9e1)*_hc9[10]*_t2*_t360*_t784*ta + (0.14e2 / 0.9e1)*_hc9[12]*_t640*_t96 - _hc9[5]*_t1548 - _hc9[6]*_t1532 + (0.7e1 / 0.9e1)*_hc9[9]*_t183*_t26*_t360 + (0.1e1 / 0.3e1)*_t165*_t2*_t356*_t52 - _t292*_t692 - _t54*((0.5e1 / 0.6e1)*_hc9[10]*_t256*_t356*ta - _hc9[12]*_t871 - _hc9[13]*_t874 - _hc9[14]*_t850 + (0.1e1 / 0.3e1)*_hc9[9]*_t2*_t356*_t52) - _t801*(-_hc9[10]*_t871 - _hc9[11]*_t874 - _hc9[13]*_t850 + (0.1e1 / 0.3e1)*_hc9[6]*_t2*_t356*_t52 + (0.5e1 / 0.6e1)*_hc9[7]*_t256*_t356*ta)) - _t362*_t683 + _t369*_t683 + _t376*_t796 + _t42*((0.20e2 / 0.9e1)*_hc6[10]*_t2*_t360*_t784*ta + (0.14e2 / 0.9e1)*_hc6[12]*_t640*_t96 - _hc6[5]*_t1548 + (0.7e1 / 0.9e1)*_hc6[9]*_t183*_t26*_t360 - _t1203*_t1531 + (0.1e1 / 0.3e1)*_t179*_t2*_t356*_t52 - _t292*_t702 - _t54*((0.5e1 / 0.6e1)*_hc6[10]*_t256*_t356*ta - _hc6[12]*_t871 - _hc6[13]*_t874 - _hc6[14]*_t850 + (0.1e1 / 0.3e1)*_hc6[9]*_t2*_t356*_t52) - _t801*(-_hc6[10]*_t871 - _hc6[11]*_t874 - _hc6[13]*_t850 + (0.1e1 / 0.3e1)*_hc6[6]*_t2*_t356*_t52 + (0.5e1 / 0.6e1)*_hc6[7]*_t256*_t356*ta)) + _t59*((0.20e2 / 0.9e1)*_hc8[10]*_t2*_t360*_t784*ta + (0.14e2 / 0.9e1)*_hc8[12]*_t640*_t96 - _hc8[5]*_t1548 - _hc8[6]*_t1532 + (0.7e1 / 0.9e1)*_hc8[9]*_t183*_t26*_t360 + (0.1e1 / 0.3e1)*_t172*_t2*_t356*_t52 - _t292*_t696 - _t54*((0.5e1 / 0.6e1)*_hc8[10]*_t256*_t356*ta - _hc8[12]*_t871 - _hc8[13]*_t874 - _hc8[14]*_t850 + (0.1e1 / 0.3e1)*_hc8[9]*_t2*_t356*_t52) - _t801*(-_hc8[10]*_t871 - _hc8[11]*_t874 - _hc8[13]*_t850 + (0.1e1 / 0.3e1)*_hc8[6]*_t2*_t356*_t52 + (0.5e1 / 0.6e1)*_hc8[7]*_t256*_t356*ta)) + _t675*_t875 - _t681*_t873 - _t682*_t875 - _t684*_t855 + _t684*_t856 + _t697*_t859 + _t703*_t880 + _t704*_t879)) - _t136*_t958 + _t419*_t663 + _t419*_t664) + 0.4e1*_t959;
  const double d4F_dna2_dgaa_dta = _t95*my_piecewise3(_t34, 0, _hc11[0]*((0.68e2 / 0.9e1)*_hc10[16]*_t242*_t96 + (0.40e2 / 0.9e1)*_hc10[17]*_t1205*_t26*_t96*ta + (0.28e2 / 0.9e1)*_hc10[26]*_t2*_t784 - _t261*_t802 - _t54*(-_hc10[26]*_t963 - _hc10[27]*_t965 - _hc10[32]*_t961) - _t668 - _t801*(-_hc10[17]*_t963 - _hc10[18]*_t965 - _hc10[27]*_t961) - p->cam_beta*(_hc6[0]*(_t1463*_t351 + _t1466*_t351 - _t1522*_t837*_t977 - _t1525*_t1686 + _t1526*_t839*_t977 - _t1527*_t1686 + _t1565*_t1684 - _t1568*_t1684 - _t1682*_t713 + _t1682*_t718 - _t1682*_t721 + _t1685*_t843 + _t1688*_t770 + _t1688*_t946 + _t1689*_t87 + _t1690*_t795 - 0.112e3 / 0.3e1*_t348*_t882 - _t770*_t841 + _t832*_t977 - _t833*_t979 - 0.2800e4 / 0.81e2*_t836 + (0.14000e5 / 0.81e2)*_t838 - _t841*_t946) - _hc8[6]*_t810*_t972 - _hc9[6]*_t813*_t972 + _t104*_t846 + _t119*_t831 + _t125*_t703 + _t126*_t796 - _t1356*_t1677*_t330 - _t1358*_t1677*_t332 + _t1368*_t823 + _t146*_t966 + _t1510*_t693 - _t1545*_t812 - _t1546*_t815 + _t1674*_t1675 + _t1674*_t1676 + _t1675*_t424 + _t1675*_t425 + _t1675*_t974 + _t1676*_t424 + _t1676*_t425 + _t1676*_t974 + _t1679*_t352 + _t1680*_t320 + _t180*_t430 + _t181*_t980 + _t252*_t428 + _t263*_t991 + _t35*((0.28e2 / 0.9e1)*_hc9[10]*_t2*_t784 + (0.68e2 / 0.9e1)*_hc9[6]*_t242*_t96 + (0.40e2 / 0.9e1)*_hc9[7]*_t1205*_t26*_t96*ta - _t261*_t822 - _t54*(-_hc9[10]*_t963 - _hc9[11]*_t965 - _hc9[13]*_t961) - _t691 - _t801*(-_hc9[11]*_t961 - _hc9[7]*_t963 - _hc9[8]*_t965)) + _t42*((0.28e2 / 0.9e1)*_hc6[10]*_t2*_t784 + (0.68e2 / 0.9e1)*_hc6[6]*_t242*_t96 + (0.40e2 / 0.9e1)*_hc6[7]*_t1205*_t26*_t96*ta - _t261*_t830 - _t54*(-_hc6[10]*_t963 - _hc6[13]*_t961 - _t1678*_t258*_t537) - _t701 - _t801*(-_hc6[11]*_t961 - _hc6[7]*_t963 - _hc6[8]*_t965)) + _t422*_t684 + _t426*_t683 + _t59*((0.28e2 / 0.9e1)*_hc8[10]*_t2*_t784 + (0.68e2 / 0.9e1)*_hc8[6]*_t242*_t96 + (0.40e2 / 0.9e1)*_hc8[7]*_t1205*_t26*_t96*ta - _t261*_t826 - _t54*(-_hc8[10]*_t963 - _hc8[11]*_t965 - _hc8[13]*_t961) - _t695 - _t801*(-_hc8[11]*_t961 - _hc8[7]*_t963 - _hc8[8]*_t965)) + _t675*_t967 - _t681*_t966 - _t682*_t967 + _t697*_t816 + _t704*_t975 + _t827*_t969 + _t857*_t992)) - _t136*_t981 + _t431*_t663 + _t431*_t664) + 0.4e1*_t982;
  const double d4F_dna2_dta2 = 0.4e1*_t1007 + _t95*my_piecewise3(_t34, 0, _hc11[0]*((0.56e2 / 0.9e1)*_hc10[17]*_t1205*_t26*_t3 + (0.160e3 / 0.9e1)*_hc10[2]*_t2*_t799 + (0.160e3 / 0.9e1)*_hc10[3]*_t531*ta - _t1691*_t800 - _t54*(-_hc10[17]*_t988 - _hc10[18]*_t984 - _hc10[27]*_t987) - _t801*(-_hc10[18]*_t987 - _hc10[3]*_t988 - _hc10[4]*_t984) - p->cam_beta*(_hc8[0]*_hc9[2]*_t1695 + _hc8[2]*_hc9[0]*_t1695 - _hc8[2]*_t1696*_t56 - _hc9[2]*_t1696*_t58 + _t1001*_t1693 + _t1003*_t704 + _t1004*_t846 + _t146*_t989 + (0.8e1 / 0.27e2)*_t1692*_t999 + _t1693*_t998 + (0.1e1 / 0.27e2)*_t1694*_t436 + _t1703*_t823 + _t1704*_t827 + _t252*_t440 - 0.2e1 / 0.9e1*_t330*_t812 - 0.2e1 / 0.9e1*_t332*_t815 + 0.4e1*_t332*_t968 + 0.4e1*_t343*_t352 + _t35*(_hc9[2]*_t1700 + _hc9[3]*_t1698 + _hc9[7]*_t1702 - _t1691*_t821 - _t54*(-_hc9[11]*_t987 - _hc9[7]*_t988 - _hc9[8]*_t984) - _t801*(-_hc9[3]*_t988 - _hc9[4]*_t984 - _hc9[8]*_t987)) + _t42*(_t1002*_t1701 - _t1691*_t829 + _t1697*_t515 + _t1699*_t341 - _t54*(-_hc6[11]*_t987 - _hc6[7]*_t988 - _hc6[8]*_t984) - _t801*(-_hc6[3]*_t988 - _hc6[4]*_t984 - _hc6[8]*_t987)) + _t434*_t684 + _t438*_t683 + _t59*(_hc8[2]*_t1700 + _hc8[3]*_t1698 + _hc8[7]*_t1702 - _t1691*_t825 - _t54*(-_hc8[11]*_t987 - _hc8[7]*_t988 - _hc8[8]*_t984) - _t801*(-_hc8[3]*_t988 - _hc8[4]*_t984 - _hc8[8]*_t987)) + _t675*_t990 - _t681*_t989 - _t682*_t990 + _t831*_t994)) - _t1006*_t136 + _t441*_t663 + _t441*_t664);
  const double d4F_dna_dgaa3 = _t1116 + _t95*my_piecewise3(_t34, 0, _hc11[0]*(-_hc10[16]*_t1707 + (0.1e1 / 0.2e1)*_hc10[25]*_t1015*_t137*_t26 + (0.5e1 / 0.4e1)*_hc10[26]*_t1015*_t2*_t799*ta - _hc10[34]*_t1710 - _t1012*_t1708 - _t1206*_t1711*_t1712 - p->cam_beta*(_hc6[0]*(_hc1[1]*_t1113*_t919 + _hc1[2]*_t1110*_t626 + _t1011*_t75 + (0.245e3 / 0.108e3)*_t1015*_t277 - _t1015*_t278 - 0.245e3 / 0.27e2*_t1015*_t289 + (0.70e2 / 0.9e1)*_t1015*_t293 + (0.1225e4 / 0.27e2)*_t1015*_t294 - 0.490e3 / 0.27e2*_t1015*_t900 + _t1027*_t930 + _t1036*_t1413 - _t1037*_t1261 - _t1038*_t1414*_t196 - _t1038*_t1598*_t77 - _t1040*_t1599 - _t1040*_t227*_t887 - _t1044*_t1747 - _t1044*_t1776 - _t1045*_t1777 + _t1046*_t1265 - _t1047*_t1266 + _t1052*_t1779 + _t1054*_t309 - _t1055*_t234*_t383 - _t1056*_t1779 - _t1058*_t929 - _t1059*_t1747 - _t1059*_t1776 - _t1060*_t1777 + _t1062*_t1414*_t214 - _t1063*_t1275 - _t1063*_t905 - _t1064*_t760 + _t1066*_t1414*_t77 + _t1067*_t934 + _t1070*_t227*_t737 - _t1071*_t936 - 0.1225e4 / 0.36e2*_t1074*_t237 - _t1077*_t1457 - _t1077*_t938 + _t1078*_t1458 + _t1078*_t768 + _t1083*_t1749 + _t1085*_t772 + _t1085*_t781 - _t1088*_t1784 - _t1088*_t1788 - _t1089*_t1749 - _t1090*_t1784 - _t1090*_t1788 + _t1092*_t1653 + _t1092*_t1789 - _t1098*_t1575 - _t1098*_t1645 - _t1098*_t1665 - _t1099*_t1653 - _t110*_t1730 - _t1100*_t1654 + _t1101*_t1439 + _t1103*_t728 + _t1103*_t744 + _t1103*_t771 + _t1103*_t780 - 0.2450e4 / 0.27e2*_t1104*_t1765 + _t1105*_t1784 + _t1105*_t1788 - _t1107*_t954 + _t1108*_t1439 + _t1109*_t954 + _t1110*_t1480 + _t1113*_t1324 + _t113*_t1730*_t77 + _t1161*_t1403*_t96 + _t118*_t1803 - 0.245e3 / 0.162e3*_t1214*_t1731 + (0.2e1 / 0.3e1)*_t1217*_t1731 + (0.1960e4 / 0.81e2)*_t1219*_t1732 + (0.28e2 / 0.27e2)*_t1223*_t1737 + (0.490e3 / 0.81e2)*_t1223*_t1738 - 0.8e1*_t1226*_t1731 - 0.40e2*_t1230*_t1731 - 0.6e1*_t1232*_t1731 - 0.560e3 / 0.27e2*_t1234*_t1737 - 0.9800e4 / 0.81e2*_t1234*_t1738 - 0.1960e4 / 0.9e1*_t1236*_t1737 - 0.34300e5 / 0.27e2*_t1236*_t1738 - 0.4900e4 / 0.27e2*_t1237*_t1731 - 0.140e3 / 0.9e1*_t1238*_t1737 - 0.2450e4 / 0.27e2*_t1238*_t1738 + (0.560e3 / 0.3e1)*_t1240*_t1737 + (0.9800e4 / 0.9e1)*_t1240*_t1738 + _t1256*_t1786 + _t1257*_t1786 + _t1258*_t1786 + (0.19600e5 / 0.27e2)*_t1389*_t1732 + 0.48e2*_t1390*_t1731 - 0.245e3 / 0.27e2*_t1402*_t882 + _t1404*_t1754 + _t1405*_t1754 - 0.28e2 / 0.9e1*_t1411*_t896 - _t1421*_t941 - _t1422*_t409 + _t1423*_t918 + _t1423*_t942 - _t1431*_t918 - _t1431*_t942 - _t1433*_t917 - _t1433*_t941 + _t1434*_t918 + _t1434*_t942 + _t1437*_t920 + _t1437*_t943 + _t1440*_t920 + _t1440*_t943 + _t1442*_t1755 - _t1443*_t1755 + _t1462*_t1792 + _t1468*_t944 + _t1468*_t955 + _t1470*_t1790 + _t1470*_t1798 + _t1471*_t1790 + _t1471*_t1798 + _t1481*_t956 + _t1482*_t1643 + _t1482*_t1652 + _t1483*_t956 - _t1484*_t1644 - _t1484*_t1663 - _t1485*_t1643 - _t1485*_t1662 + _t1490*_t417 - 0.36e2*_t1580*_t882 + 0.48e2*_t1581*_t882 - _t1595*_t1772 - 0.245e3 / 0.54e2*_t1604*_t299 + (0.490e3 / 0.27e2)*_t1607*_t912 - 0.6e1*_t1609*_t301 - 0.6e1*_t1648*_t1660 + _t1648*_t1791*_t632 + (0.245e3 / 0.18e2)*_t1649*_t1657 - 0.490e3 / 0.9e1*_t1649*_t1661 - _t1650*_t1772 + (0.14e2 / 0.9e1)*_t1730*_t390 + (0.980e3 / 0.27e2)*_t1731*_t1735 - 0.9800e4 / 0.27e2*_t1731*_t1743 - 0.140e3 / 0.9e1*_t1731*_t1745 + _t1732*_t283*_t549 + _t1733*_t1734 + _t1733*_t1736 - _t1739*_t898 - _t1739*_t901 + _t1740*_t290 - _t1741*_t1742 + _t1741*_t1744 + _t1748*_t221 + _t1748*_t236 + _t1750*_t221 + _t1750*_t236 - _t1751*_t221 - _t1751*_t236 + _t1752*_t1753 + _t1752*_t1756 + _t1757*_t884 - 0.280e3 / 0.3e1*_t1758*_t567 + (0.560e3 / 0.3e1)*_t1758*_t576 + (0.9800e4 / 0.9e1)*_t1759*_t722 - _t1760*_t719 - _t1760*_t895 + _t1761*_t920 + _t1761*_t943 + _t1762*_t917 + _t1762*_t941 + _t1763*_t920 + _t1763*_t943 + _t1764*_t917 + _t1764*_t941 + (0.980e3 / 0.27e2)*_t1765*_t192 + (0.28e2 / 0.9e1)*_t1766*_t196 - 0.140e3 / 0.9e1*_t1766*_t214 - _t1767*_t916 + _t1767*_t922 + _t1768*_t919 - _t1769*_t920 - _t1769*_t943 - _t1770*_t917 - _t1770*_t941 + _t1771*_t307 + _t1771*_t921 + _t1773*_t744 + _t1773*_t771 + _t1773*_t780 - _t1774*_t744 - _t1774*_t771 - _t1774*_t780 - _t1775*_t920 - _t1775*_t943 + _t1778*_t719 + _t1778*_t895 - _t1780*_t924 + _t1780*_t928 + _t1781*_t765 + _t1781*_t777 - _t1782*_t767 - _t1782*_t778 - _t1783*_t770 - _t1783*_t946 + _t1785*_t767 + _t1785*_t778 - _t1787*_t924 + _t1787*_t928 - _t1792*_t623 + _t1793*_t596 - _t1794*_t916 + _t1794*_t922 + _t1795*_t307 + _t1795*_t921 + _t1796*_t656 + _t1796*_t659 + _t1797*_t656 + _t1797*_t659 + _t1799*_t225 + _t1799*_t226 + _t1803*_t88 + _t1803*_t91 - _t233*_t412*_t896 + (0.245e3 / 0.54e2)*_t300*_t896 + _t301*_t902*_t909 + _t304*_t632*_t904 + (0.28e2 / 0.9e1)*_t360*_t77*_t911 + _t85*(-_t1051*_t1708 + _t1746*_t903) - 0.490e3 / 0.27e2*_t896*_t915) + _hc6[5]*_t1023*_t92 - _hc8[0]*_hc9[12]*_t1718 - _hc8[12]*_hc9[0]*_t1718 - _hc8[5]*_t1713*_t857 - _hc8[9]*_t1358*_t1719 + _hc8[9]*_t1714*_t857 + _hc9[5]*_t1023*_t145 - _hc9[9]*_t1025*_t145 - _hc9[9]*_t1356*_t1719 + _hc9[9]*_t1714*_t1715 + _t1017*_t145 + _t1018*_t264 + _t1024*_t264 - _t1028*_t264 + _t1029*_t92 - _t1031*_t373*_t92 - _t1033*_t1729 + _t1034*_t1729 + _t1035*_t957 + _t1114*_t62 + 0.3e1*_t119*_t879 + (0.3e1 / 0.2e1)*_t1547*_t873 - _t1713*_t263*_t365 + (0.1e1 / 0.24e2)*_t1720*_t865 + _t1721*_t862 + _t1721*_t866 - _t1722*_t269 - _t1722*_t273 + _t1728*_t268 + _t35*((0.5e1 / 0.4e1)*_hc9[10]*_t1015*_t2*_t799*ta - _hc9[13]*_t1725 - _hc9[14]*_t1710 - _hc9[5]*_t1723 - _hc9[6]*_t1707 + (0.1e1 / 0.2e1)*_hc9[9]*_t1015*_t137*_t26) + _t42*((0.5e1 / 0.4e1)*_hc6[10]*_t1015*_t2*_t799*ta - _hc6[5]*_t1723 + (0.1e1 / 0.2e1)*_hc6[9]*_t1015*_t137*_t26 - _t1203*_t1706 - _t1709*_t1726 - _t1724*_t1727) + _t59*((0.5e1 / 0.4e1)*_hc8[10]*_t1015*_t2*_t799*ta - _hc8[13]*_t1725 - _hc8[14]*_t1710 - _hc8[5]*_t1723 - _hc8[6]*_t1707 + (0.1e1 / 0.2e1)*_hc8[9]*_t1015*_t137*_t26) + (0.3e1 / 0.2e1)*_t859*_t875)) - _t1115*_t47);
  const double d4F_dna_dgaa2_dta = _t1146 + _t95*my_piecewise3(_t34, 0, _hc11[0]*((0.3e1 / 0.2e1)*_hc10[16]*_t256*_t356 + (0.5e1 / 0.6e1)*_hc10[17]*_t26*_t356*_t536*ta - _hc10[27]*_t1805 - _hc10[32]*_t1807 - _t1806*_t852 - p->cam_beta*(_hc6[0]*(-0.14e2 / 0.3e1*_t1008*_t348 + _t1122*_t1141*_t842 - _t1122*_t1823*_t196 - _t1143*_t770 - _t1143*_t946 + _t117*_t1689 + _t1528*_t954 + _t1565*_t1819 - _t1568*_t1819 + _t1685*_t77*_t977 + _t1690*_t956 + _t1789*_t351 + _t1815*_t1816 - _t1815*_t1818 + _t1817*_t889 - _t1817*_t891 + _t1817*_t894 - _t1820*_t920 - _t1820*_t943 + _t1821*_t920 + _t1821*_t943 + _t1822*_t1823) + _hc7[0]*_t332*_t856 - _hc7[1]*_t1539*_t1692*_t970 - _hc8[10]*_t1809*_t338 - _hc8[6]*_t1808*_t1811 - _hc9[10]*_t1809*_t333 - _t1119*_t145 - _t1121*_t264 + _t1126*_t145 + _t1130*_t264 - _t1136*_t382*_t92 + _t1139*_t92 + _t1144*_t62 + _t125*_t879 + _t126*_t957 + _t1510*_t873 - _t1536*_t1810*_t811 - _t1540*_t1810*_t814 + _t1547*_t966 + _t1674*_t1812 + _t1679*_t430 + 0.2e1*_t1715*_t422 + _t1812*_t424 + _t1812*_t425 + _t1812*_t974 + _t1814*_t320 - _t332*_t361*_t365 + _t343*_t418 + _t35*(-_hc9[10]*_t1813 - _hc9[11]*_t1805 - _hc9[13]*_t1807 + (0.3e1 / 0.2e1)*_hc9[6]*_t256*_t356 + (0.5e1 / 0.6e1)*_hc9[7]*_t26*_t356*_t536*ta) - _t352*_t371 + _t352*_t881 - _t362*_t968 + _t369*_t968 + _t376*_t980 + _t42*((0.3e1 / 0.2e1)*_hc6[6]*_t256*_t356 + (0.5e1 / 0.6e1)*_hc6[7]*_t26*_t356*_t536*ta - _t1138*_t1806 - _t1678*_t1804 - _t1727*_t950) + 0.2e1*_t426*_t857 + _t59*(-_hc8[10]*_t1813 - _hc8[11]*_t1805 - _hc8[13]*_t1807 + (0.3e1 / 0.2e1)*_hc8[6]*_t256*_t356 + (0.5e1 / 0.6e1)*_hc8[7]*_t26*_t356*_t536*ta) + _t816*_t875 + _t859*_t967 + _t880*_t975)) - _t1145*_t47);
  const double d4F_dna_dgaa_dta2 = _t1160 + _t95*my_piecewise3(_t34, 0, _hc11[0]*(-_hc10[27]*_t1824 - _t1825*_t665 - _t1826*_t1827*_t644 - p->cam_beta*(_hc7[0]*_t422*_t992 - _hc7[1]*_hc8[5]*_hc9[2]*_t1832 - _hc8[2]*_t1811*_t1831 - _hc8[6]*_t1833*_t814 - _hc8[7]*_t1832*_t338 - _hc9[6]*_t1833*_t811 + _hc9[7]*_t1147*_t145 - _hc9[7]*_t1832*_t333 + _t1003*_t119 + _t1004*_t980 + _t1153*_t264 + _t1158*_t92 + _t1368*_t989 + _t1680*_t430 + _t1703*_t966 + _t1704*_t967 + _t1715*_t434 + _t1814*_t352 + _t320*_t440 + _t35*(-_hc9[11]*_t1824 - _hc9[7]*_t1828 - _hc9[8]*_t1830) + _t42*(-_hc6[11]*_t1824 - _t1157*_t1825 - _t1829*_t1834) + _t426*_t991 + _t438*_t857 + _t59*(-_hc8[11]*_t1824 - _hc8[7]*_t1828 - _hc8[8]*_t1830) + _t969*_t990 + _t975*_t994)) - _t1159*_t47);
  const double d4F_dna_dta3 = _t1166 + _t95*my_piecewise3(_t34, 0, _hc11[0]*(-_hc10[18]*_t1837 - _hc10[3]*_t1835 - _hc10[4]*_t1836 - p->cam_beta*(-_hc8[0]*_hc9[3]*_t1839 - _hc8[1]*_hc9[2]*_t1840 - _hc8[2]*_hc9[1]*_t1840 - _hc8[3]*_hc9[0]*_t1839 + _t1003*_t28*_t344*_t632 + _t1162*_t145 + _t1163*_t264 + _t1164*_t92 + 0.6e1*_t138*_t437*_t968 + 0.3e1*_t1510*_t989 + _t1841*_t352 + 0.6e1*_t329*_t332*_t435 + _t35*(-_hc9[3]*_t1835 - _hc9[4]*_t1836 - _hc9[8]*_t1837) + _t42*(-_hc6[3]*_t1835 - _hc6[4]*_t1836 - _t1834*_t231) + _t59*(-_hc8[3]*_t1835 - _hc8[4]*_t1836 - _hc8[8]*_t1837) + 0.3e1*_t816*_t990)) - _t1165*_t47);
  const double d4F_dgaa4 = _t95*my_piecewise3(_t34, 0, _hc11[0]*(-_hc10[15]*_t1845 + (0.15e2 / 0.16e2)*_hc10[25]*_t1846*_t26*_t48 - _hc10[31]*_t1842 + (0.1e1 / 0.8e1)*_hc10[34]*_t1015*_t2*_t799 - p->cam_beta*(_hc6[0]*(-_hc13[5]*_t1844*_t1864 + (0.140e3 / 0.3e1)*_t1008*_t1086*_t214 + (0.245e3 / 0.54e2)*_t1008*_t1402 - 0.2e1*_t1008*_t1403 + 0.18e2*_t1008*_t1580 - 0.24e2*_t1008*_t1581 - 0.28e2 / 0.9e1*_t1008*_t1756 - 0.490e3 / 0.27e2*_t1008*_t1757 + _t1039*_t1860 + _t1041*_t1860 + _t1052*_t1878 - 0.14e2 / 0.3e1*_t1053*_t1411 - 0.3e1*_t1053*_t739 - 0.245e3 / 0.9e1*_t1053*_t915 - _t1056*_t1878 - 0.245e3 / 0.36e2*_t1057*_t1079 - 0.9e1*_t1057*_t1096 - _t1061*_t1863 + _t1064*_t300 + _t1065*_t1086*_t1879 + (0.490e3 / 0.9e1)*_t1065*_t1410 + _t1065*_t1816*_t305 + _t1065*_t1880*_t299 - 0.1225e4 / 0.72e2*_t1069*_t1856 + _t1073*_t1238*_t1849 - 0.70e2 / 0.3e1*_t1074*_t305 - 0.1225e4 / 0.9e1*_t1074*_t306 + _t1081*_t1740*_t345 - _t1086*_t1873*_t196 - _t1094*_t1883 + _t1095*_t1884 - _t1095*_t1887 + _t1101*_t1891 - _t1106*_t1883 + _t1108*_t1891 - 0.56e2 / 0.3e1*_t111*_t1793 + _t1110*_t1301*_t1791 - 0.12e2*_t1110*_t1660 + _t118*_t1912 - 0.35e2 / 0.12e2*_t1211*_t1856 + (0.245e3 / 0.432e3)*_t1214*_t1849 - 0.1e1 / 0.4e1*_t1217*_t1849 - _t1219*_t1867 + 0.3e1*_t1226*_t1849 + (0.6125e4 / 0.72e2)*_t1227*_t1856 + 0.15e2*_t1230*_t1849 + (0.9e1 / 0.4e1)*_t1232*_t1849 + (0.70e2 / 0.9e1)*_t1234*_t1870 + (0.1225e4 / 0.27e2)*_t1234*_t1871 + (0.245e3 / 0.3e1)*_t1236*_t1870 + (0.8575e4 / 0.18e2)*_t1236*_t1871 + (0.1225e4 / 0.18e2)*_t1237*_t1849 + (0.35e2 / 0.6e1)*_t1238*_t1870 - 0.70e2*_t1240*_t1870 - 0.1225e4 / 0.3e1*_t1240*_t1871 + _t1256*_t1872 + _t1257*_t1872 + _t1258*_t1872 + _t1300*_t1907*_t655 + _t1315*_t1905 + _t1317*_t1905 + _t1326*_t1907 - _t1384*_t1867 - 0.1225e4 / 0.6e1*_t1387*_t1705 - 0.2450e4 / 0.9e1*_t1389*_t1866 - 0.18e2*_t1390*_t1849 - _t1404*_t1874 - _t1405*_t1874 + (0.245e3 / 0.9e1)*_t1657*_t1792 + _t1658*_t1767 + _t1658*_t1794 - 0.980e3 / 0.9e1*_t1661*_t1792 - 0.245e3 / 0.72e2*_t1705*_t530 + (0.3e1 / 0.2e1)*_t1705*_t534 + (0.245e3 / 0.6e1)*_t1705*_t543 - 0.27e2 / 0.2e1*_t1705*_t716 + 0.18e2*_t1705*_t717 - 0.7e1 / 0.3e1*_t1734*_t1849 - 0.245e3 / 0.18e2*_t1735*_t1849 - 0.14e2 / 0.9e1*_t1736*_t1849 + _t1742*_t1875 + (0.1225e4 / 0.9e1)*_t1743*_t1849 - _t1744*_t1875 + (0.35e2 / 0.3e1)*_t1745*_t1849 - _t1753*_t1873 - _t1767*_t1892 - 0.4e1*_t1768*_t311 + _t1771*_t1882 - _t1771*_t1890 - _t1794*_t1892 + _t1795*_t1882 - _t1795*_t1890 + (0.1225e4 / 0.288e3)*_t182*_t1865 + (0.1225e4 / 0.72e2)*_t1844*_t296 + (0.35e2 / 0.12e2)*_t1844*_t390 - 0.1225e4 / 0.288e3*_t1844*_t69 + (0.15e2 / 0.8e1)*_t1844*_t74 + _t1846*_t1864*_t385 - 0.35e2 / 0.6e1*_t1856*_t395 - 0.1225e4 / 0.36e2*_t1856*_t398 + (0.175e3 / 0.12e2)*_t1856*_t406 - _t1857*_t188 + (0.245e3 / 0.18e2)*_t1861*_t714 + (0.1225e4 / 0.3e1)*_t1861*_t722 + (0.245e3 / 0.6e1)*_t1861*_t887 - 0.1225e4 / 0.6e1*_t1861*_t895 + (0.7e1 / 0.3e1)*_t1862*_t549 + 0.70e2*_t1862*_t576 - _t1863*_t39*_t567 + (0.45e2 / 0.8e1)*_t1865*_t207 - 0.7e1 / 0.18e2*_t1868*_t39 - 0.245e3 / 0.108e3*_t1868*_t80 + (0.70e2 / 0.3e1)*_t1869*_t567 - 0.140e3 / 0.3e1*_t1869*_t576 - 0.4900e4 / 0.9e1*_t1876*_t722 + _t1877*_t719 + _t1877*_t895 - _t1880*_t1896 - _t1880*_t1904 - _t1881*_t920 - _t1881*_t943 + _t1884*_t1902 + _t1885*_t920 + _t1885*_t943 + _t1886*_t917 + _t1886*_t941 - _t1887*_t1902 + _t1889*_t920 + _t1889*_t943 - _t1893*_t1894 - _t1893*_t1903 + _t1894*_t1899 - _t1895*_t1896 - _t1895*_t1904 + _t1896*_t1900 - _t1897*_t920 - _t1897*_t943 + _t1898*_t918 + _t1898*_t942 + _t1899*_t1903 + _t1900*_t1904 + _t1901*_t653 + _t1901*_t656 + _t1901*_t659 + _t1906*_t318 - _t1906*_t939 + _t1912*_t88 + _t1912*_t91 + 0.6e1*_t417*_t944) + _hc6[12]*_t1008*_t119 - _hc6[12]*_t1842*_t42 + _hc6[5]*_t1053*_t1858 - _hc8[12]*_t1842*_t59 + _hc8[12]*_t1851*_t365 + _hc8[14]*_t1850*_t59 - _hc8[5]*_t1845*_t59 + _hc8[9]*_t1855*_t59 + _hc9[12]*_t1020*_t1851 - _hc9[12]*_t1842*_t35 + _hc9[14]*_t1850*_t35 - _t101*_t1845 + (0.1e1 / 0.8e1)*_t1015*_t1726*_t42*_t799 - _t1015*_t1858*_t373 - _t1021*_t1847 - _t1022*_t1847 - _t1030*_t1845 - _t1033*_t1859 + _t1034*_t1859 + 0.2e1*_t1114*_t376 + _t1849*_t1852*_t1853 + _t1854*_t374 + _t1855*_t364 + _t1857*_t366)));
  const double d4F_dgaa3_dta = _t95*my_piecewise3(_t34, 0, _hc11[0]*(-_hc10[26]*_t1914 + _t1055*_t1117 + _t1711*_t1915 - p->cam_beta*(_hc6[0]*(-_t1044*_t1927 + _t1048*_t1927 - _t1059*_t1927 - _t1102*_t1926 + _t1110*_t1530 + _t1771*_t351 + _t1795*_t351 - _t1816*_t1929 + _t1818*_t1929 + (0.14e2 / 0.3e1)*_t1822*_t977 - 0.7e1 / 0.3e1*_t1924*_t348 + (0.7e1 / 0.3e1)*_t1926*_t196 - _t1928*_t920 - _t1928*_t943) + (0.7e1 / 0.36e2)*_hc6[12]*_t1921*_t439 + _hc6[13]*_t1920*_t42 - _hc8[10]*_t1914*_t59 + _hc8[10]*_t1922*_t365 + _hc8[12]*_t1131*_t1920 + _hc8[13]*_t1920*_t59 + _hc8[6]*_t1916*_t59 + _hc9[10]*_t1020*_t1922 - _hc9[10]*_t1914*_t35 + _hc9[12]*_t1128*_t1920 + _hc9[13]*_t1920*_t35 + _hc9[6]*_t1853*_t1922 + _hc9[6]*_t1916*_t35 - _t1015*_t1913*_t42*_t877 - _t1033*_t1925 + _t1034*_t1925 + _t1035*_t1144 + _t1055*_t1136*_t42 + _t1114*_t126 - _t1123*_t1919 - _t1124*_t1919 - _t1129*_t1914 - _t1132*_t1914 + (0.7e1 / 0.12e2)*_t1134*_t1924 - 0.7e1 / 0.12e2*_t1135*_t1918 - _t1136*_t1858*_t356 + _t1138*_t1858*_t326 + _t1728*_t428 + _t1852*_t1921*_t1923 + _t1917*_t424 + _t1917*_t425)));
  const double d4F_dgaa2_dta2 = _t95*my_piecewise3(_t34, 0, _hc11[0]*(-_hc10[17]*_t1930 + _hc10[27]*_t360*_t640 - p->cam_beta*(-_hc12[1]*_hc6[6]*_t1933*_t85 + _hc6[10]*_t1931*_t993 + _hc6[11]*_t1931*_t42 - _hc6[7]*_t1137*_t184 + _hc8[10]*_t1131*_t1932 + _hc8[11]*_t1931*_t59 - _hc8[7]*_t1930*_t59 + _hc8[7]*_t1932*_t365 + _hc8[9]*_t1151*_t1931 + _hc9[10]*_t1128*_t1932 + _hc9[11]*_t1931*_t35 + 0.4e1*_hc9[6]*_t1923*_t1931 + _hc9[7]*_t1020*_t1932 + _hc9[9]*_t1149*_t1931 + _t1004*_t1144 - _t1148*_t1930 - _t1150*_t1930 - _t1152*_t1930 - _t1154*_t1933 - _t1156*_t1933 + _t1158*_t880 + _t418*_t440 + 0.4e1*_t428*_t430)));
  const double d4F_dgaa_dta3 = _t95*my_piecewise3(_t34, 0, _hc11[0]*(_t1826*_t1934 - p->cam_beta*(_hc6[7]*_t1301*_t1936*_t344 + _hc6[8]*_t1935*_t42 + _hc8[3]*_t1935*_t365 + _hc8[6]*_t1151*_t1937 + _hc8[7]*_t1131*_t1937 + _hc8[8]*_t1935*_t59 + _hc9[3]*_t1020*_t1935 + _hc9[6]*_t1149*_t1937 + _hc9[7]*_t1128*_t1937 + _hc9[8]*_t1935*_t35 + _t1164*_t119 + _t1841*_t430)));
  const double d4F_dta4 = _t95*my_piecewise3(_t34, 0, _hc11[0]*(_hc10[4]*_t1938 - p->cam_beta*((0.112e3 / 0.9e1)*_hc6[3]*_t1206*_t439 + _hc6[4]*_t1938*_t42 + 0.24e2*_hc8[2]*_t1151*_t1206 + _hc8[3]*_t1131*_t1939 + _hc8[4]*_t1938*_t59 + _hc9[3]*_t1128*_t1939 + _hc9[4]*_t1938*_t35)));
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

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = na + nb;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t5*na - _t5*nb;
  const double _t7 = -nb;
  const double _t8 = _t7 + na;
  const double _t9 = _t5*_t8;
  const double _t10 = (M_CBRTPI * M_CBRTPI);
  const double _t11 = POW_1_3(_t4);
  const double _t12 = 0.6e1*_t10*_t11;
  const double _t15 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t16 = _t15*p->cam_omega;
  const double _t17 = -_t16;
  const double _t18 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t21 = 0.1e1 - p->zeta_threshold;
  const double _t24 = POW_1_3(p->zeta_threshold) - 0.1e1;
  const double _t26 = p->zeta_threshold - 0.1e1;
  const double _t31 = (0.1e1 / (_t10));
  const double _t32 = _t16*_t31;
  const double _t34 = (0.1e1 / (_t11));
  const double _t35 = (0.1e1 / 0.6e1)*_t34;
  const double _t38 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t39 = _t38*ta;
  const double _t40 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t41 = (0.1e1 / 0.2e1)*_t34;
  const double _t42 = _t40*_t41;
  const double _t43 = sqrt(gbb);
  const double _t44 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t45 = _t43*_t44;
  const double _t60 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t61 = _t60*tb;
  const double _t62 = -p->dens_threshold + na <= 0;
  const double _t72 = -_t7 - p->dens_threshold <= 0;
  double _hc0[5];
  tm_f0(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, _t6, _hc1);
  double _hc2[15];
  opz_pow_n_m1(p, _hc1[0], 0.1e1 / 0.3e1, _hc2);
  double _hc3[5];
  z_thr(p, _t9, _hc3);
  const double _t13 = _hc0[0]*_t12;
  const double _t14 = _hc2[0]*_t13;
  const double _t19 = (_t13*_t18 + _t14*_t18 + _t17)/(_t13 + _t14) > 0;
  const double _t20 = (0.1e1 / ((_hc0[0])));
  const double _t22 = _hc1[0] + _t21;
  const double _t23 = _t22 <= 0;
  const double _t25 = _t22 > 0;
  const double _t27 = my_piecewise3(_t25, _hc3[0], _t26);
  const double _t28 = xc_expm1((0.1e1 / 0.3e1)*xc_log1p(_t27));
  const double _t29 = my_piecewise3(_t23, _t24, _t28) + 0.1e1;
  const double _t30 = (0.1e1 / (_t29));
  const double _t33 = _t30*_t32;
  const double _t36 = _t33*_t35;
  const double _t37 = my_piecewise3(_t19, _t18, _t20*_t36);
  const double _t64 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t65 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t66 = (0.7e1 / 0.9e1)*_t65;
  double _hc4[5];
  attenuation_erf(p, _t37, _hc4);
  double _hc5[5];
  attenuation_erf_f2(p, _t37, _hc5);
  double _hc6[15];
  js18_G(p, _t3, _t39, _hc6);
  double _hc7[5];
  attenuation_erf_f3(p, _t37, _hc7);
  double _hc8[5];
  js18_H(p, _t3, _hc8);
  double _hc9[15];
  tm_w(p, _t3, _t39, _hc9);
  double _hc10[5];
  attenuation_erf(p, _t36, _hc10);
  double _hc11[15];
  tm_fx_SC(p, _t3, _t39, _hc11);
  double _hc12[15];
  tm_one_minus_w(p, _t3, _t39, _hc12);
  double _hc13[35];
  tm_f(p, _t3, 0, _t39, _hc13);
  double _hc14[15];
  lda_x_spin(p, _t42, _hc3[0], _hc14);
  double _hc15[5];
  tm_f0(p, _t45, _hc15);
  double _hc16[5];
  z_thr(p, -_t6, _hc16);
  double _hc17[15];
  opz_pow_n_m1(p, _hc16[0], 0.1e1 / 0.3e1, _hc17);
  double _hc18[5];
  z_thr(p, -_t9, _hc18);
  const double _t46 = _hc15[0]*_t12;
  const double _t47 = _hc17[0]*_t46;
  const double _t48 = (_t17 + _t18*_t46 + _t18*_t47)/(_t46 + _t47) > 0;
  const double _t49 = (0.1e1 / ((_hc15[0])));
  const double _t50 = _hc16[0] + _t21;
  const double _t51 = _t50 <= 0;
  const double _t52 = _t50 > 0;
  const double _t53 = my_piecewise3(_t52, _hc18[0], _t26);
  const double _t54 = xc_expm1((0.1e1 / 0.3e1)*xc_log1p(_t53));
  const double _t55 = my_piecewise3(_t51, _t24, _t54) + 0.1e1;
  const double _t56 = (0.1e1 / (_t55));
  const double _t57 = _t32*_t56;
  const double _t58 = _t35*_t57;
  const double _t59 = my_piecewise3(_t48, _t18, _t49*_t58);
  const double _t63 = _hc10[0]*_hc11[0];
  const double _t67 = _hc5[0]*_hc6[0];
  const double _t68 = _hc7[0]*_t65;
  const double _t69 = (0.245e3 / 0.54e2)*_hc8[0];
  const double _t70 = _hc4[0]*_t64 + _t66*_t67 + _t68*_t69;
  const double _t71 = _hc13[0] - p->cam_beta*(_hc12[0]*_t63 + _hc9[0]*_t70);
  const double _t74 = (0.1e1 / ((_hc15[0]) * (_hc15[0])));
  const double _t75 = (0.1e1 / ((_hc15[0]) * (_hc15[0]) * (_hc15[0]) * (_hc15[0])));
  const double _t76 = (0.7e1 / 0.9e1)*_t75;
  double _hc19[5];
  attenuation_erf(p, _t59, _hc19);
  double _hc20[5];
  attenuation_erf_f2(p, _t59, _hc20);
  double _hc21[15];
  js18_G(p, _t45, _t61, _hc21);
  double _hc22[5];
  attenuation_erf_f3(p, _t59, _hc22);
  double _hc23[5];
  js18_H(p, _t45, _hc23);
  double _hc24[15];
  tm_w(p, _t45, _t61, _hc24);
  double _hc25[5];
  attenuation_erf(p, _t58, _hc25);
  double _hc26[15];
  tm_fx_SC(p, _t45, _t61, _hc26);
  double _hc27[15];
  tm_one_minus_w(p, _t45, _t61, _hc27);
  double _hc28[35];
  tm_f(p, _t45, 0, _t61, _hc28);
  double _hc29[15];
  lda_x_spin(p, _t42, _hc18[0], _hc29);
  const double _t73 = _hc25[0]*_hc26[0];
  const double _t77 = _hc20[0]*_hc21[0];
  const double _t78 = _hc22[0]*_t75;
  const double _t79 = (0.245e3 / 0.54e2)*_hc23[0];
  const double _t80 = _hc19[0]*_t74 + _t76*_t77 + _t78*_t79;
  const double _t81 = _hc28[0] - p->cam_beta*(_hc24[0]*_t80 + _hc27[0]*_t73);
  const double _t82 = my_piecewise3(_t62, 0, _hc14[0]*_t71) + my_piecewise3(_t72, 0, _hc29[0]*_t81);
  const double zk = _t82;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t83 = (0.1e1 / (_t4 * POW_1_3(_t4)));
  const double _t84 = _t40*_t83;
  const double _t85 = (0.1e1 / 0.6e1)*_t84;
  const double _t87 = -_t5;
  const double _t88 = (0.1e1 / (_t4 * _t4));
  const double _t89 = _t8*_t88;
  const double _t90 = _t87 + _t89;
  const double _t94 = (0.1e1 / 0.18e2)*_t83;
  const double _t104 = _t32*_t35;
  const double _t121 = -_t90;
  const double _t124 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t125 = (0.5e1 / 0.3e1)*_t124;
  const double _t127 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t128 = _t1*_t127;
  const double _t129 = (0.4e1 / 0.3e1)*_t128;
  const double _t152 = (0.490e3 / 0.81e2)*_t128;
  const double _t156 = (0.8e1 / 0.3e1)*_t128;
  const double _t178 = _t5 + _t89;
  const double _t179 = -_t178;
  const double _t198 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t199 = (0.5e1 / 0.3e1)*_t198;
  const double _t201 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t202 = _t201*_t43;
  const double _t203 = (0.4e1 / 0.3e1)*_t202;
  const double _t218 = (0.490e3 / 0.81e2)*_t202;
  const double _t222 = (0.8e1 / 0.3e1)*_t202;
  const double _t240 = (0.1e1 / (_t1));
  const double _t242 = (0.1e1 / 0.2e1)*_t2;
  const double _t243 = _t240*_t242;
  const double _t252 = _t2*_t240;
  const double _t257 = (0.1e1 / 0.12e2)*_t34;
  const double _t264 = (0.1e1 / (_t43));
  const double _t266 = (0.1e1 / 0.2e1)*_t44;
  const double _t267 = _t264*_t266;
  const double _t276 = _t264*_t44;
  const double _t122 = _hc3[1]*_t121;
  const double _t138 = _t33*_t94;
  const double _t139 = (0.1e1 / (_t29 * _t29));
  const double _t140 = _t28 + 0.1e1;
  const double _t141 = my_piecewise3(_t25, _t122, 0);
  const double _t142 = _t140*_t141;
  const double _t143 = _t27 + 0.1e1;
  const double _t144 = (0.1e1 / (_t143));
  const double _t145 = (0.1e1 / 0.3e1)*_t144;
  const double _t146 = my_piecewise3(_t23, 0, _t142*_t145);
  const double _t147 = _t139*_t146;
  const double _t148 = _t104*_t147;
  const double _t149 = -_t138 - _t148;
  const double _t153 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t157 = pow(_hc0[0], -0.5e1);
  const double _t159 = _hc0[1]*_t128;
  const double _t160 = (0.112e3 / 0.27e2)*_t159;
  const double _t163 = (0.1960e4 / 0.81e2)*_t159;
  const double _t167 = _t138*_t20;
  const double _t168 = my_piecewise3(_t19, 0, (0.2e1 / 0.9e1)*_hc0[1]*_t1*_t127*_t15*_t30*_t31*_t34*_t64*p->cam_omega - _t148*_t20 - _t167);
  const double _t180 = _hc3[1]*_t179;
  const double _t182 = my_piecewise3(_t25, _t180, 0);
  const double _t183 = _t140*_t145;
  const double _t184 = my_piecewise3(_t23, 0, _t182*_t183);
  const double _t185 = _t104*_t139;
  const double _t186 = _t184*_t185;
  const double _t187 = -_t138 - _t186;
  const double _t189 = my_piecewise3(_t19, 0, -_t167 - _t186*_t20);
  const double _t254 = _hc0[1]*_t252;
  const double _t255 = (0.14e2 / 0.9e1)*_t254;
  const double _t258 = _t33*_t64;
  const double _t259 = _t254*_t258;
  const double _t260 = my_piecewise3(_t19, 0, -_t257*_t259);
  const double _t91 = _hc18[1]*_t90;
  const double _t95 = _t57*_t94;
  const double _t96 = _t54 + 0.1e1;
  const double _t97 = my_piecewise3(_t52, _t91, 0);
  const double _t98 = _t96*_t97;
  const double _t99 = _t53 + 0.1e1;
  const double _t100 = (0.1e1 / (_t99));
  const double _t101 = (0.1e1 / 0.3e1)*_t100;
  const double _t102 = my_piecewise3(_t51, 0, _t101*_t98);
  const double _t103 = (0.1e1 / (_t55 * _t55));
  const double _t105 = _t103*_t104;
  const double _t106 = _t102*_t105;
  const double _t107 = -_t106 - _t95;
  const double _t109 = _t49*_t95;
  const double _t110 = my_piecewise3(_t48, 0, -_t106*_t49 - _t109);
  const double _t120 = -_hc14[5]*_t85;
  const double _t123 = _hc14[1]*_t122 + _t120;
  const double _t126 = _hc13[1]*_t125;
  const double _t130 = _hc12[1]*_t125;
  const double _t131 = -_hc12[5]*_t129 - _t130*ta;
  const double _t132 = _hc11[1]*_t125;
  const double _t133 = -_hc11[5]*_t129 - _t132*ta;
  const double _t134 = _hc10[0]*_hc12[0];
  const double _t135 = _hc9[1]*_t125;
  const double _t136 = -_hc9[5]*_t129 - _t135*ta;
  const double _t137 = _hc11[0]*_hc12[0];
  const double _t150 = _hc10[1]*_t149;
  const double _t151 = _hc8[1]*_t68;
  const double _t154 = _hc4[0]*_t153;
  const double _t155 = _hc0[1]*_t154;
  const double _t158 = _t157*_t67;
  const double _t161 = _hc7[0]*_hc8[0];
  const double _t162 = _t157*_t161;
  const double _t166 = _hc5[0]*_t66;
  const double _t169 = _hc4[1]*_t64;
  const double _t170 = _hc6[0]*_t66;
  const double _t171 = _hc5[1]*_t168;
  const double _t172 = _t65*_t69;
  const double _t173 = _hc7[1]*_t168;
  const double _t181 = _hc14[1]*_t180 + _t120;
  const double _t188 = _hc10[1]*_t137;
  const double _t190 = _hc5[1]*_t170;
  const double _t191 = _hc7[1]*_t172;
  const double _t192 = _t169*_t189 + _t189*_t190 + _t189*_t191;
  const double _t193 = _hc9[0]*_t192 + _t187*_t188;
  const double _t194 = _hc14[0]*p->cam_beta;
  const double _t195 = my_piecewise3(_t62, 0, _t181*_t71 - _t193*_t194);
  const double _t196 = _hc18[1]*_t178;
  const double _t211 = my_piecewise3(_t52, _t196, 0);
  const double _t212 = _t101*_t96;
  const double _t213 = my_piecewise3(_t51, 0, _t211*_t212);
  const double _t214 = _t105*_t213;
  const double _t215 = -_t214 - _t95;
  const double _t219 = (0.1e1 / ((_hc15[0]) * (_hc15[0]) * (_hc15[0])));
  const double _t223 = pow(_hc15[0], -0.5e1);
  const double _t225 = _hc15[1]*_t202;
  const double _t226 = (0.112e3 / 0.27e2)*_t225;
  const double _t229 = (0.1960e4 / 0.81e2)*_t225;
  const double _t233 = my_piecewise3(_t48, 0, (0.2e1 / 0.9e1)*_hc15[1]*_t15*_t201*_t31*_t34*_t43*_t56*_t74*p->cam_omega - _t109 - _t214*_t49);
  const double _t241 = _hc13[15]*_t240;
  const double _t244 = _hc12[5]*_t63;
  const double _t245 = _hc11[5]*_t243;
  const double _t246 = _hc9[5]*_t240;
  const double _t247 = _t242*_t246;
  const double _t248 = _hc5[0]*_t65;
  const double _t249 = _t2*_t248;
  const double _t253 = (0.245e3 / 0.108e3)*_t151;
  const double _t256 = (0.245e3 / 0.27e2)*_t162;
  const double _t278 = _hc15[1]*_t276;
  const double _t279 = (0.14e2 / 0.9e1)*_t278;
  const double _t281 = _t57*_t74;
  const double _t282 = _t278*_t281;
  const double _t283 = my_piecewise3(_t48, 0, -_t257*_t282);
  const double _t287 = _hc12[1]*_t38;
  const double _t288 = _hc11[1]*_t38;
  const double _t291 = _hc9[1]*_t38;
  double _hc30[15];
  js18_G(p, 0, 0, _hc30);
  double _hc31[15];
  js18_G(p, _t3, 0, _hc31);
  double _hc32[15];
  js18_G(p, _t45, 0, _hc32);
  const double _t86 = -_hc29[5]*_t85;
  const double _t92 = _hc29[1]*_t91 + _t86;
  const double _t93 = _hc26[0]*_hc27[0];
  const double _t108 = _hc25[1]*_t107;
  const double _t111 = _hc19[1]*_t74;
  const double _t112 = _hc21[0]*_t76;
  const double _t113 = _hc20[1]*_t110;
  const double _t114 = _t75*_t79;
  const double _t115 = _hc22[1]*_t110;
  const double _t116 = _t110*_t111 + _t112*_t113 + _t114*_t115;
  const double _t117 = _hc24[0]*_t116 + _t108*_t93;
  const double _t118 = _hc29[0]*p->cam_beta;
  const double _t119 = my_piecewise3(_t72, 0, -_t117*_t118 + _t81*_t92);
  const double _t164 = _hc30[1]*ta;
  const double _t165 = -_hc31[5]*_t129 - _t125*_t164;
  const double _t174 = -_t151*_t152 + _t155*_t156 + _t158*_t160 + _t162*_t163 + _t165*_t166 + _t168*_t169 + _t170*_t171 + _t172*_t173;
  const double _t175 = -_hc13[15]*_t129 - _t126*ta - p->cam_beta*(_hc9[0]*_t174 + _t131*_t63 + _t133*_t134 + _t136*_t70 + _t137*_t150);
  const double _t176 = my_piecewise3(_t62, 0, _hc14[0]*_t175 + _t123*_t71);
  const double _t177 = _t119 + _t176;
  const double _t197 = _hc29[1]*_t196 + _t86;
  const double _t200 = _hc28[1]*_t199;
  const double _t204 = _hc27[1]*_t199;
  const double _t205 = -_hc27[5]*_t203 - _t204*tb;
  const double _t206 = _hc26[1]*_t199;
  const double _t207 = -_hc26[5]*_t203 - _t206*tb;
  const double _t208 = _hc25[0]*_hc27[0];
  const double _t209 = _hc24[1]*_t199;
  const double _t210 = -_hc24[5]*_t203 - _t209*tb;
  const double _t216 = _hc25[1]*_t93;
  const double _t217 = _hc23[1]*_t78;
  const double _t220 = _hc19[0]*_t219;
  const double _t221 = _hc15[1]*_t220;
  const double _t224 = _t223*_t77;
  const double _t227 = _hc22[0]*_hc23[0];
  const double _t228 = _t223*_t227;
  const double _t230 = _hc30[1]*tb;
  const double _t231 = -_hc32[5]*_t203 - _t199*_t230;
  const double _t232 = _hc20[0]*_t76;
  const double _t234 = _hc20[1]*_t112;
  const double _t235 = _hc22[1]*_t114;
  const double _t236 = _t111*_t233 - _t217*_t218 + _t221*_t222 + _t224*_t226 + _t228*_t229 + _t231*_t232 + _t233*_t234 + _t233*_t235;
  const double _t237 = -_hc28[15]*_t203 - _t200*tb - p->cam_beta*(_hc24[0]*_t236 + _t205*_t73 + _t207*_t208 + _t210*_t80 + _t215*_t216);
  const double _t238 = my_piecewise3(_t72, 0, _hc29[0]*_t237 + _t197*_t81);
  const double _t239 = _t195 + _t238;
  const double _t250 = _hc31[5]*_t240;
  const double _t251 = (0.7e1 / 0.18e2)*_t250;
  const double _t261 = -_t155*_t252 - _t158*_t255 + _t169*_t260 + _t190*_t260 + _t191*_t260 + _t249*_t251 + _t252*_t253 - _t254*_t256;
  const double _t262 = _t241*_t242 - p->cam_beta*(_hc9[0]*_t261 + _t134*_t245 + _t243*_t244 + _t247*_t70);
  const double _t263 = my_piecewise3(_t62, 0, _hc14[0]*_t262);
  const double _t265 = _hc28[15]*_t264;
  const double _t268 = _hc27[5]*_t73;
  const double _t269 = _hc26[5]*_t267;
  const double _t270 = _hc24[5]*_t264;
  const double _t271 = _t266*_t270;
  const double _t272 = _hc20[0]*_t75;
  const double _t273 = _t272*_t44;
  const double _t274 = _hc32[5]*_t264;
  const double _t275 = (0.7e1 / 0.18e2)*_t274;
  const double _t277 = (0.245e3 / 0.108e3)*_t217;
  const double _t280 = (0.245e3 / 0.27e2)*_t228;
  const double _t284 = _t111*_t283 - _t221*_t276 - _t224*_t279 + _t234*_t283 + _t235*_t283 + _t273*_t275 + _t276*_t277 - _t278*_t280;
  const double _t285 = _t265*_t266 - p->cam_beta*(_hc24[0]*_t284 + _t208*_t269 + _t267*_t268 + _t271*_t80);
  const double _t286 = my_piecewise3(_t72, 0, _hc29[0]*_t285);
  const double _t289 = _hc30[1]*_t38;
  const double _t290 = _t166*_t289;
  const double _t292 = _hc13[1]*_t38 - p->cam_beta*(_hc9[0]*_t290 + _t134*_t288 + _t287*_t63 + _t291*_t70);
  const double _t293 = my_piecewise3(_t62, 0, _hc14[0]*_t292);
  const double _t294 = _hc27[1]*_t60;
  const double _t295 = _hc26[1]*_t60;
  const double _t296 = _hc30[1]*_t60;
  const double _t297 = _t232*_t296;
  const double _t298 = _hc24[1]*_t60;
  const double _t299 = _hc28[1]*_t60 - p->cam_beta*(_hc24[0]*_t297 + _t208*_t295 + _t294*_t73 + _t298*_t80);
  const double _t300 = my_piecewise3(_t72, 0, _hc29[0]*_t299);
  const double dF_dna = _t177*_t4 + _t82;
  const double dF_dnb = _t239*_t4 + _t82;
  const double dF_dgaa = _t263*_t4;
  const double dF_dgbb = _t286*_t4;
  const double dF_dta = _t293*_t4;
  const double dF_dtb = _t300*_t4;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t301 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4)));
  const double _t302 = (0.2e1 / 0.9e1)*_t301;
  const double _t303 = _t302*_t40;
  const double _t305 = 0.2e1*_t88;
  const double _t306 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t307 = 0.2e1*_t306;
  const double _t308 = _t307*_t8;
  const double _t309 = -_t305 + _t308;
  const double _t310 = -_t309;
  const double _t312 = (_t90 * _t90);
  const double _t323 = (0.2e1 / 0.27e2)*_t301;
  const double _t325 = (0.1e1 / 0.9e1)*_t83;
  const double _t331 = _t32*_t34;
  const double _t355 = (_t121 * _t121);
  const double _t362 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t363 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t376 = (0.28e2 / 0.9e1)*_t363;
  const double _t377 = _t1*_t376;
  const double _t378 = (0.40e2 / 0.9e1)*_t362;
  const double _t419 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t420 = _t419*gaa;
  const double _t421 = (0.1960e4 / 0.243e3)*_t420;
  const double _t423 = (0.32e2 / 0.9e1)*_t420;
  const double _t430 = (0.448e3 / 0.81e2)*_t420;
  const double _t437 = (0.32e2 / 0.3e1)*_t420;
  const double _t438 = _t1*_t363;
  const double _t439 = (0.3430e4 / 0.243e3)*_t438;
  const double _t440 = (0.56e2 / 0.9e1)*_t363;
  const double _t441 = _t1*_t440;
  const double _t476 = (0.14e2 / 0.27e2)*_t34;
  const double _t525 = (0.2e1 / 0.9e1)*_t331;
  const double _t578 = _t305 + _t308;
  const double _t580 = (_t179 * _t179);
  const double _t599 = -_t578;
  const double _t601 = (_t178 * _t178);
  const double _t604 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t605 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t618 = (0.28e2 / 0.9e1)*_t605;
  const double _t619 = _t43*_t618;
  const double _t620 = (0.40e2 / 0.9e1)*_t604;
  const double _t653 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t654 = _t653*gbb;
  const double _t655 = (0.1960e4 / 0.243e3)*_t654;
  const double _t657 = (0.32e2 / 0.9e1)*_t654;
  const double _t664 = (0.448e3 / 0.81e2)*_t654;
  const double _t671 = (0.32e2 / 0.3e1)*_t654;
  const double _t672 = _t43*_t605;
  const double _t673 = (0.3430e4 / 0.243e3)*_t672;
  const double _t674 = (0.56e2 / 0.9e1)*_t605;
  const double _t675 = _t43*_t674;
  const double _t693 = (0.980e3 / 0.81e2)*_t202;
  const double _t711 = (0.4e1 / 0.9e1)*_t331;
  const double _t718 = (0.2e1 / 0.3e1)*_t362;
  const double _t719 = (0.2e1 / 0.3e1)*_t127;
  const double _t721 = (0.1e1 / (na * na * na * na));
  const double _t722 = (0.5e1 / 0.6e1)*_t721;
  const double _t723 = _t722*ta;
  const double _t726 = _t240*_t719;
  const double _t728 = _t240*_t722;
  const double _t737 = (0.4e1 / 0.3e1)*_t362;
  const double _t753 = _t127*_t240;
  const double _t754 = (0.245e3 / 0.81e2)*_t753;
  const double _t755 = (0.4e1 / 0.3e1)*_t753;
  const double _t758 = (0.980e3 / 0.81e2)*_t753;
  const double _t770 = (0.245e3 / 0.108e3)*_t252;
  const double _t775 = (0.1e1 / 0.9e1)*_t34;
  const double _t778 = (0.2e1 / 0.9e1)*_t34;
  const double _t783 = (0.1e1 / 0.36e2)*_t83;
  const double _t797 = (0.245e3 / 0.108e3)*_t276;
  const double _t822 = (0.2e1 / 0.3e1)*_t604;
  const double _t823 = (0.2e1 / 0.3e1)*_t201;
  const double _t825 = (0.1e1 / (nb * nb * nb * nb));
  const double _t826 = (0.5e1 / 0.6e1)*_t825;
  const double _t827 = _t826*tb;
  const double _t829 = _t264*_t823;
  const double _t831 = _t264*_t826;
  const double _t841 = (0.4e1 / 0.3e1)*_t604;
  const double _t857 = _t201*_t264;
  const double _t858 = (0.245e3 / 0.81e2)*_t857;
  const double _t859 = (0.4e1 / 0.3e1)*_t857;
  const double _t862 = (0.980e3 / 0.81e2)*_t857;
  const double _t889 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t890 = (0.5e1 / 0.3e1)*_t889;
  const double _t891 = _t890*ta;
  const double _t892 = (0.4e1 / 0.3e1)*_t721;
  const double _t893 = _t1*_t892;
  const double _t918 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t919 = (0.5e1 / 0.3e1)*_t918;
  const double _t920 = _t919*tb;
  const double _t921 = (0.4e1 / 0.3e1)*_t825;
  const double _t922 = _t43*_t921;
  const double _t938 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t939 = (0.1e1 / (_t938));
  const double _t941 = (0.1e1 / 0.4e1)*_t2;
  const double _t942 = (0.1e1 / (gaa));
  const double _t943 = _t939*_t941;
  const double _t944 = (0.1e1 / 0.4e1)*_t124*_t942;
  const double _t961 = (0.245e3 / 0.216e3)*_t2;
  const double _t962 = _t124*_t942;
  const double _t963 = (0.245e3 / 0.216e3)*_t962;
  const double _t965 = (0.1e1 / 0.2e1)*_t962;
  const double _t969 = (0.14e2 / 0.9e1)*_t962;
  const double _t971 = _t2*_t939;
  const double _t972 = (0.7e1 / 0.9e1)*_t971;
  const double _t977 = (0.7e1 / 0.9e1)*_t962;
  const double _t979 = (0.3e1 / 0.2e1)*_t962;
  const double _t988 = (0.245e3 / 0.54e2)*_t252;
  const double _t994 = (0.1e1 / 0.24e2)*_t34;
  const double _t1004 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t1005 = (0.1e1 / (_t1004));
  const double _t1007 = (0.1e1 / 0.4e1)*_t44;
  const double _t1008 = (0.1e1 / (gbb));
  const double _t1009 = _t1005*_t1007;
  const double _t1010 = (0.1e1 / 0.4e1)*_t1008*_t198;
  const double _t1027 = (0.245e3 / 0.216e3)*_t44;
  const double _t1028 = _t1008*_t198;
  const double _t1029 = (0.245e3 / 0.216e3)*_t1028;
  const double _t1031 = (0.1e1 / 0.2e1)*_t1028;
  const double _t1033 = _t1005*_t44;
  const double _t1034 = (0.7e1 / 0.9e1)*_t1033;
  const double _t1038 = (0.14e2 / 0.9e1)*_t1028;
  const double _t1043 = (0.7e1 / 0.9e1)*_t1028;
  const double _t1045 = (0.3e1 / 0.2e1)*_t1028;
  const double _t1052 = (0.245e3 / 0.54e2)*_t276;
  const double _t1065 = (0.1e1 / (na * na * na));
  const double _t1066 = (0.1e1 / 0.2e1)*_t1065;
  const double _t1067 = _t1066*_t240;
  const double _t1079 = _t1065*_t240;
  const double _t1080 = (0.14e2 / 0.9e1)*_t1079;
  const double _t1084 = (0.1e1 / (nb * nb * nb));
  const double _t1085 = (0.1e1 / 0.2e1)*_t1084;
  const double _t1086 = _t1085*_t264;
  const double _t1098 = _t1084*_t264;
  const double _t1099 = (0.14e2 / 0.9e1)*_t1098;
  const double _t1106 = (0.14e2 / 0.9e1)*_t363;
  const double _t1114 = (0.14e2 / 0.9e1)*_t605;
  const double _t354 = _hc3[1]*_t309;
  const double _t356 = _hc3[2]*_t355;
  const double _t397 = (_t149 * _t149);
  const double _t402 = _t323*_t33;
  const double _t403 = _t147*_t32;
  const double _t404 = _t325*_t403;
  const double _t405 = (_t146 * _t146);
  const double _t406 = (0.1e1 / (_t29 * _t29 * _t29));
  const double _t407 = _t331*_t406;
  const double _t408 = _t405*_t407;
  const double _t409 = (_t141 * _t141);
  const double _t410 = (0.1e1 / (_t143 * _t143));
  const double _t411 = _t140*_t410;
  const double _t412 = (0.2e1 / 0.9e1)*_t411;
  const double _t413 = my_piecewise3(_t25, _t354 + _t356, 0);
  const double _t414 = my_piecewise3(_t23, 0, _t183*_t413 - _t409*_t412);
  const double _t415 = _t185*_t414;
  const double _t416 = _t402 + _t404 + (0.1e1 / 0.3e1)*_t408 - _t415;
  const double _t428 = _hc0[2]*_t157;
  const double _t432 = (0.7840e4 / 0.243e3)*_t157;
  const double _t434 = ((_hc0[1]) * (_hc0[1]));
  const double _t442 = pow(_hc0[0], -0.6e1);
  const double _t443 = _t434*_t442;
  const double _t444 = _t420*_t443;
  const double _t445 = (0.2240e4 / 0.81e2)*_t444;
  const double _t446 = (0.39200e5 / 0.243e3)*_t444;
  const double _t447 = _hc0[1]*_t438;
  const double _t448 = (0.784e3 / 0.81e2)*_t447;
  const double _t449 = (0.13720e5 / 0.243e3)*_t447;
  const double _t455 = (0.224e3 / 0.27e2)*_t159;
  const double _t456 = (_t168 * _t168);
  const double _t465 = (0.16e2 / 0.3e1)*_t159;
  const double _t470 = (0.3920e4 / 0.81e2)*_t159;
  const double _t473 = _hc0[2]*_t64;
  const double _t474 = _t33*_t473;
  const double _t475 = (0.8e1 / 0.27e2)*_t474;
  const double _t477 = _t258*_t447;
  const double _t478 = _t159*_t258;
  const double _t479 = _t478*_t83;
  const double _t480 = _t147*_t331;
  const double _t481 = (0.4e1 / 0.9e1)*_t480;
  const double _t482 = _t159*_t64;
  const double _t483 = my_piecewise3(_t19, 0, (0.1e1 / 0.9e1)*_t139*_t146*_t15*_t20*_t31*_t83*p->cam_omega + (0.16e2 / 0.27e2)*_t15*_t153*_t30*_t31*_t34*_t419*_t434*p->cam_omega*gaa + (0.2e1 / 0.27e2)*_t15*_t20*_t30*_t301*_t31*p->cam_omega + (0.1e1 / 0.3e1)*_t15*_t20*_t31*_t34*_t405*_t406*p->cam_omega - _t20*_t415 - _t34*_t420*_t475 - _t476*_t477 - 0.4e1 / 0.27e2*_t479 - _t481*_t482);
  const double _t533 = _hc3[2]*_t121;
  const double _t534 = _t179*_t533;
  const double _t535 = _hc3[1]*_t308;
  const double _t543 = _t403*_t94;
  const double _t544 = _t139*_t32;
  const double _t545 = _t184*_t544;
  const double _t546 = _t545*_t94;
  const double _t547 = _t146*_t407;
  const double _t548 = _t184*_t547;
  const double _t549 = (0.1e1 / 0.3e1)*_t548;
  const double _t550 = _t142*_t410;
  const double _t551 = (0.2e1 / 0.9e1)*_t550;
  const double _t552 = my_piecewise3(_t25, _t534 + _t535, 0);
  const double _t553 = my_piecewise3(_t23, 0, -_t182*_t551 + _t183*_t552);
  const double _t554 = _t185*_t553;
  const double _t555 = _t402 + _t543 + _t546 + _t549 - _t554;
  const double _t556 = _t189*_t65;
  const double _t559 = _hc0[1]*_t156;
  const double _t564 = _t157*_t160;
  const double _t570 = _t168*_t189;
  const double _t571 = _t20*_t402;
  const double _t572 = _t139*_t184;
  const double _t573 = _t482*_t525;
  const double _t574 = my_piecewise3(_t19, 0, _t20*_t543 + _t20*_t546 + _t20*_t549 - _t20*_t554 - 0.2e1 / 0.27e2*_t479 + _t571 - _t572*_t573);
  const double _t579 = _hc3[1]*_t578;
  const double _t581 = _hc3[2]*_t580;
  const double _t584 = (_t187 * _t187);
  const double _t585 = _t325*_t545;
  const double _t586 = (_t184 * _t184);
  const double _t587 = _t407*_t586;
  const double _t588 = (0.1e1 / 0.3e1)*_t587;
  const double _t589 = (_t182 * _t182);
  const double _t590 = my_piecewise3(_t25, _t579 + _t581, 0);
  const double _t591 = my_piecewise3(_t23, 0, _t183*_t590 - _t412*_t589);
  const double _t592 = _t185*_t591;
  const double _t593 = _t402 + _t585 + _t588 - _t592;
  const double _t594 = (_t189 * _t189);
  const double _t595 = my_piecewise3(_t19, 0, _t20*_t585 + _t20*_t588 - _t20*_t592 + _t571);
  const double _t739 = (0.56e2 / 0.27e2)*_t157;
  const double _t740 = _hc0[1]*_t739;
  const double _t746 = _hc0[2]*_t739;
  const double _t748 = _t362*_t65;
  const double _t749 = 0.4e1*_t748;
  const double _t750 = (0.280e3 / 0.27e2)*_t443;
  const double _t756 = _t740*_t753;
  const double _t760 = _t260*_t65;
  const double _t774 = (0.245e3 / 0.27e2)*_t254;
  const double _t776 = _t33*_t362;
  const double _t777 = _t473*_t776;
  const double _t779 = _t153*_t434;
  const double _t780 = _t776*_t779;
  const double _t781 = _hc0[1]*_t753;
  const double _t782 = _t258*_t781;
  const double _t784 = _t259*_t783;
  const double _t785 = _t480*_t64;
  const double _t786 = (0.1e1 / 0.12e2)*_t254;
  const double _t787 = my_piecewise3(_t19, 0, _t775*_t777 + _t775*_t782 - _t778*_t780 + _t784 + _t785*_t786);
  const double _t788 = _t168*_t260;
  const double _t812 = _t153*_t254;
  const double _t814 = _t331*_t572;
  const double _t815 = _t64*_t786;
  const double _t816 = my_piecewise3(_t19, 0, _t784 + _t814*_t815);
  const double _t818 = _t189*_t260;
  const double _t903 = _hc0[1]*_t157;
  const double _t904 = (0.112e3 / 0.27e2)*_t903;
  const double _t905 = _t721*_t904;
  const double _t980 = _t443*_t962;
  const double _t982 = (0.1225e4 / 0.54e2)*_t980;
  const double _t983 = (_t260 * _t260);
  const double _t991 = (0.28e2 / 0.9e1)*_t254;
  const double _t993 = (0.490e3 / 0.27e2)*_t254;
  const double _t995 = _hc0[1]*_t258;
  const double _t996 = _t971*_t995;
  const double _t997 = _t474*_t962;
  const double _t998 = _t33*_t779;
  const double _t999 = _t962*_t998;
  const double _t1000 = my_piecewise3(_t19, 0, _t257*_t999 + _t994*_t996 - _t994*_t997);
  const double _t311 = _hc18[1]*_t310;
  const double _t313 = _hc18[2]*_t312;
  const double _t321 = (_t107 * _t107);
  const double _t324 = _t323*_t57;
  const double _t326 = _t103*_t32;
  const double _t327 = _t102*_t326;
  const double _t328 = _t325*_t327;
  const double _t329 = (_t102 * _t102);
  const double _t330 = (0.1e1 / (_t55 * _t55 * _t55));
  const double _t332 = _t330*_t331;
  const double _t333 = _t329*_t332;
  const double _t334 = (0.1e1 / 0.3e1)*_t333;
  const double _t335 = (_t97 * _t97);
  const double _t336 = (0.1e1 / (_t99 * _t99));
  const double _t337 = _t336*_t96;
  const double _t338 = (0.2e1 / 0.9e1)*_t337;
  const double _t339 = my_piecewise3(_t52, _t311 + _t313, 0);
  const double _t340 = my_piecewise3(_t51, 0, _t212*_t339 - _t335*_t338);
  const double _t341 = _t105*_t340;
  const double _t342 = _t324 + _t328 + _t334 - _t341;
  const double _t343 = (_t110 * _t110);
  const double _t347 = _t324*_t49;
  const double _t348 = my_piecewise3(_t48, 0, _t328*_t49 + _t334*_t49 - _t341*_t49 + _t347);
  const double _t352 = _hc14[5]*_t40;
  const double _t353 = _t302*_t352;
  const double _t357 = -_hc14[9]*_t85;
  const double _t358 = _hc14[6]*_t122 + _t357;
  const double _t359 = -_hc14[6]*_t85;
  const double _t360 = _hc14[2]*_t122 + _t359;
  const double _t361 = _hc14[1]*_t354 + _hc14[1]*_t356 + _t122*_t360 + _t353 - _t358*_t85;
  const double _t364 = _hc13[2]*_t125;
  const double _t365 = -_hc13[16]*_t129 - _t364*ta;
  const double _t366 = _t125*_t365;
  const double _t367 = _hc13[16]*_t125;
  const double _t368 = -_hc13[25]*_t129 - _t367*ta;
  const double _t369 = _hc10[0]*_t131;
  const double _t370 = 0.2e1*_t133;
  const double _t371 = _hc12[6]*_t125;
  const double _t372 = -_hc12[9]*_t129 - _t371*ta;
  const double _t373 = _hc12[2]*_t125;
  const double _t374 = -_hc12[6]*_t129 - _t373*ta;
  const double _t375 = _t125*_t374;
  const double _t379 = _hc12[1]*_t378;
  const double _t380 = _hc12[5]*_t377 - _t375*ta + _t379*ta;
  const double _t381 = -_t129*_t372 + _t380;
  const double _t382 = _hc11[6]*_t125;
  const double _t383 = -_hc11[9]*_t129 - _t382*ta;
  const double _t384 = _hc11[2]*_t125;
  const double _t385 = -_hc11[6]*_t129 - _t384*ta;
  const double _t386 = _t125*_t385;
  const double _t387 = _hc11[1]*_t378;
  const double _t388 = _hc11[5]*_t377 - _t386*ta + _t387*ta;
  const double _t389 = -_t129*_t383 + _t388;
  const double _t390 = _hc9[1]*_t378;
  const double _t391 = _hc9[2]*_t125;
  const double _t392 = -_hc9[6]*_t129 - _t391*ta;
  const double _t393 = _t125*_t392;
  const double _t394 = _hc9[6]*_t125;
  const double _t395 = -_hc9[9]*_t129 - _t394*ta;
  const double _t396 = _hc9[5]*_t377 - _t129*_t395 + _t390*ta - _t393*ta;
  const double _t398 = _hc10[2]*_t137;
  const double _t399 = _hc11[0]*_t131;
  const double _t400 = 0.2e1*_t399;
  const double _t401 = _hc12[0]*_t150;
  const double _t417 = 0.2e1*_t136;
  const double _t418 = _hc8[2]*_t68;
  const double _t422 = _hc0[2]*_t154;
  const double _t424 = _hc7[0]*_t420;
  const double _t425 = _hc0[1]*_hc8[1];
  const double _t426 = _t157*_t425;
  const double _t427 = (0.15680e5 / 0.243e3)*_t426;
  const double _t429 = _t428*_t67;
  const double _t431 = _hc0[2]*_hc8[0];
  const double _t433 = _t431*_t432;
  const double _t435 = _hc4[0]*_t434;
  const double _t436 = _t435*_t65;
  const double _t457 = _hc4[2]*_t64;
  const double _t458 = _hc5[2]*_t170;
  const double _t459 = _hc7[2]*_t172;
  const double _t460 = (0.980e3 / 0.81e2)*_t173;
  const double _t461 = _hc8[1]*_t65;
  const double _t462 = _t128*_t461;
  const double _t463 = _hc4[1]*_t168;
  const double _t464 = _t153*_t463;
  const double _t466 = _hc6[0]*_t171;
  const double _t467 = _t157*_t466;
  const double _t468 = _hc8[0]*_t157;
  const double _t469 = _t173*_t468;
  const double _t472 = (0.14e2 / 0.9e1)*_t171;
  const double _t489 = _hc18[2]*_t90;
  const double _t490 = _t178*_t489;
  const double _t491 = _hc18[1]*_t308;
  const double _t499 = _t213*_t326;
  const double _t500 = _t499*_t94;
  const double _t501 = _t327*_t94;
  const double _t502 = _t102*_t332;
  const double _t503 = _t213*_t502;
  const double _t504 = (0.1e1 / 0.3e1)*_t503;
  const double _t505 = _t336*_t98;
  const double _t506 = (0.2e1 / 0.9e1)*_t505;
  const double _t507 = my_piecewise3(_t52, _hc18[2]*_t178*_t90 - _t491, 0);
  const double _t508 = my_piecewise3(_t51, 0, -_t211*_t506 + _t212*_t507);
  const double _t509 = _t105*_t508;
  const double _t510 = _t324 + _t500 + _t501 + _t504 - _t509;
  const double _t513 = _hc15[1]*_t222;
  const double _t522 = _t110*_t233;
  const double _t523 = _t225*_t281;
  const double _t524 = _t523*_t83;
  const double _t526 = _t102*_t103;
  const double _t527 = _t225*_t74;
  const double _t528 = my_piecewise3(_t48, 0, _t347 + _t49*_t500 + _t49*_t501 + _t49*_t504 - _t49*_t509 - 0.2e1 / 0.27e2*_t524 - _t525*_t526*_t527);
  const double _t532 = _hc14[2]*_t180 + _t359;
  const double _t536 = _hc14[6]*_t180 + _t357;
  const double _t537 = _t353 - _t536*_t85;
  const double _t538 = _hc14[1]*_t534 + _hc14[1]*_t535 + _t122*_t532 + _t537;
  const double _t539 = _t193*p->cam_beta;
  const double _t540 = _hc10[1]*_t187;
  const double _t541 = _hc12[0]*_t540;
  const double _t542 = _t149*_t398;
  const double _t557 = _hc7[1]*_hc8[1];
  const double _t558 = _t152*_t557;
  const double _t560 = _hc4[1]*_t189;
  const double _t561 = _t153*_t560;
  const double _t562 = _hc5[1]*_t189;
  const double _t563 = _hc6[0]*_t562;
  const double _t565 = _hc7[1]*_t189;
  const double _t566 = _hc8[0]*_t565;
  const double _t567 = _t157*_t566;
  const double _t569 = _t168*_t457;
  const double _t582 = _hc14[1]*_t579 + _hc14[1]*_t581 + _t180*_t532 + _t537;
  const double _t583 = 0.2e1*_t181;
  const double _t596 = _t169*_t595 + _t190*_t595 + _t191*_t595 + _t457*_t594 + _t458*_t594 + _t459*_t594;
  const double _t597 = _hc9[0]*_t596 + _t188*_t593 + _t398*_t584;
  const double _t598 = my_piecewise3(_t62, 0, -_t194*_t597 - _t539*_t583 + _t582*_t71);
  const double _t600 = _hc18[1]*_t599;
  const double _t602 = _hc18[2]*_t601;
  const double _t639 = (_t215 * _t215);
  const double _t643 = _t325*_t499;
  const double _t644 = (_t213 * _t213);
  const double _t645 = _t332*_t644;
  const double _t646 = (_t211 * _t211);
  const double _t647 = my_piecewise3(_t52, _t600 + _t602, 0);
  const double _t648 = my_piecewise3(_t51, 0, _t212*_t647 - _t338*_t646);
  const double _t649 = _t105*_t648;
  const double _t650 = _t324 + _t643 + (0.1e1 / 0.3e1)*_t645 - _t649;
  const double _t662 = _hc15[2]*_t223;
  const double _t666 = (0.7840e4 / 0.243e3)*_t223;
  const double _t668 = ((_hc15[1]) * (_hc15[1]));
  const double _t676 = pow(_hc15[0], -0.6e1);
  const double _t677 = _t668*_t676;
  const double _t678 = _t654*_t677;
  const double _t679 = (0.2240e4 / 0.81e2)*_t678;
  const double _t680 = (0.39200e5 / 0.243e3)*_t678;
  const double _t681 = _hc15[1]*_t672;
  const double _t682 = (0.784e3 / 0.81e2)*_t681;
  const double _t683 = (0.13720e5 / 0.243e3)*_t681;
  const double _t688 = (0.224e3 / 0.27e2)*_t225;
  const double _t689 = (_t233 * _t233);
  const double _t690 = _t233*_t75;
  const double _t695 = _t219*_t225;
  const double _t696 = (0.16e2 / 0.3e1)*_t695;
  const double _t703 = (0.3920e4 / 0.81e2)*_t225;
  const double _t706 = _t57*_t654;
  const double _t707 = _hc15[2]*_t74;
  const double _t708 = (0.8e1 / 0.27e2)*_t707;
  const double _t709 = _t281*_t681;
  const double _t710 = _t103*_t213;
  const double _t712 = _t527*_t711;
  const double _t713 = my_piecewise3(_t48, 0, (0.1e1 / 0.9e1)*_t103*_t15*_t213*_t31*_t49*_t83*p->cam_omega + (0.16e2 / 0.27e2)*_t15*_t219*_t31*_t34*_t56*_t653*_t668*p->cam_omega*gbb + (0.2e1 / 0.27e2)*_t15*_t301*_t31*_t49*_t56*p->cam_omega + (0.1e1 / 0.3e1)*_t15*_t31*_t330*_t34*_t49*_t644*p->cam_omega - _t34*_t706*_t708 - _t476*_t709 - _t49*_t649 - 0.4e1 / 0.27e2*_t524 - _t710*_t712);
  const double _t720 = _hc13[16]*_t240;
  const double _t724 = _hc10[0]*_t133;
  const double _t725 = _hc12[5]*_t243;
  const double _t727 = _hc12[6]*ta;
  const double _t729 = -_hc12[5]*_t726 - _hc12[9]*_t718 - _t727*_t728;
  const double _t730 = _hc11[6]*ta;
  const double _t731 = -_hc11[5]*_t726 - _hc11[9]*_t718 - _t728*_t730;
  const double _t732 = _hc9[6]*_t240;
  const double _t733 = _t732*ta;
  const double _t734 = -_hc9[5]*_t726 - _hc9[9]*_t718 - _t722*_t733;
  const double _t735 = _hc11[0]*_t150;
  const double _t736 = _t362*_t418;
  const double _t738 = _hc5[0]*_t362;
  const double _t742 = _hc7[0]*_t362;
  const double _t743 = _t157*_t742;
  const double _t744 = (0.1960e4 / 0.81e2)*_t425;
  const double _t745 = _t362*_t67;
  const double _t747 = (0.980e3 / 0.81e2)*_t743;
  const double _t751 = (0.4900e4 / 0.81e2)*_hc8[0];
  const double _t752 = _t443*_t751;
  const double _t757 = _hc0[1]*_t162;
  const double _t761 = _hc4[1]*_t260;
  const double _t762 = _t153*_t761;
  const double _t763 = _hc5[1]*_t260;
  const double _t764 = _hc6[0]*_t763;
  const double _t765 = _hc7[1]*_t260;
  const double _t766 = _t468*_t765;
  const double _t768 = _t171*_t65;
  const double _t771 = _t173*_t461;
  const double _t772 = _hc6[0]*_t157;
  const double _t773 = _t254*_t772;
  const double _t798 = _t219*_t278;
  const double _t799 = (0.245e3 / 0.27e2)*_t278;
  const double _t800 = _t282*_t783;
  const double _t801 = _t331*_t526;
  const double _t802 = _t278*_t74;
  const double _t803 = (0.1e1 / 0.12e2)*_t802;
  const double _t804 = my_piecewise3(_t48, 0, _t800 + _t801*_t803);
  const double _t805 = _t110*_t283;
  const double _t809 = _hc11[0]*_t540;
  const double _t810 = _t562*_t65;
  const double _t811 = _t556*_t557;
  const double _t813 = _t157*_t563;
  const double _t817 = _t189*_t457;
  const double _t843 = (0.56e2 / 0.27e2)*_t223;
  const double _t844 = _hc15[1]*_t843;
  const double _t850 = _hc15[2]*_t843;
  const double _t852 = _t604*_t75;
  const double _t853 = 0.4e1*_t852;
  const double _t854 = (0.280e3 / 0.27e2)*_t677;
  const double _t860 = _t844*_t857;
  const double _t864 = _t283*_t75;
  const double _t877 = _t57*_t604;
  const double _t878 = _t707*_t877;
  const double _t879 = _t219*_t668;
  const double _t880 = _t877*_t879;
  const double _t881 = _hc15[1]*_t857;
  const double _t882 = _t281*_t881;
  const double _t883 = _t331*_t710;
  const double _t884 = my_piecewise3(_t48, 0, _t775*_t878 + _t775*_t882 - _t778*_t880 + _t800 + _t803*_t883);
  const double _t885 = _t233*_t283;
  const double _t894 = -_hc12[2]*_t891 - _hc12[6]*_t893 - _t130;
  const double _t895 = -_hc11[2]*_t891 - _hc11[6]*_t893 - _t132;
  const double _t896 = _hc9[2]*ta;
  const double _t897 = _hc9[6]*_t1;
  const double _t898 = -_t135 - _t890*_t896 - _t892*_t897;
  const double _t900 = _t124*_t248;
  const double _t914 = _t562*_t66;
  const double _t931 = _hc15[1]*_t223;
  const double _t932 = (0.112e3 / 0.27e2)*_t931;
  const double _t933 = _t825*_t932;
  const double _t940 = _hc13[15]*_t939;
  const double _t945 = _hc12[9]*_t944;
  const double _t946 = _hc11[5]*_t943;
  const double _t947 = _hc12[5]*_t124;
  const double _t948 = _hc10[0]*_t942;
  const double _t949 = (0.1e1 / 0.2e1)*_hc11[5];
  const double _t950 = _t948*_t949;
  const double _t951 = _hc11[9]*_t944;
  const double _t952 = _hc9[5]*_t939;
  const double _t953 = _t941*_t952;
  const double _t954 = _hc9[9]*_t70;
  const double _t955 = _t2*_t246;
  const double _t960 = _t151*_t939;
  const double _t964 = _t155*_t939;
  const double _t970 = _hc0[1]*_t158;
  const double _t973 = _hc7[0]*_t903;
  const double _t974 = _t69*_t971;
  const double _t975 = _hc7[0]*_t962;
  const double _t976 = (0.245e3 / 0.27e2)*_t426;
  const double _t978 = _t428*_t69;
  const double _t981 = (0.35e2 / 0.9e1)*_t67;
  const double _t984 = _hc5[1]*_t66;
  const double _t985 = _t260*_t984;
  const double _t987 = _t557*_t760;
  const double _t989 = _hc4[1]*_t812;
  const double _t990 = 0.2e1*_t989;
  const double _t992 = _t157*_t764;
  const double _t1046 = _t1028*_t677;
  const double _t1048 = (0.1225e4 / 0.54e2)*_t1046;
  const double _t1049 = (_t283 * _t283);
  const double _t1054 = (0.28e2 / 0.9e1)*_t278;
  const double _t1055 = (0.490e3 / 0.27e2)*_t278;
  const double _t1056 = _hc15[1]*_t281;
  const double _t1057 = _t1033*_t1056;
  const double _t1058 = _t1028*_t57;
  const double _t1059 = _t1058*_t707;
  const double _t1060 = _t1058*_t879;
  const double _t1061 = my_piecewise3(_t48, 0, _t1057*_t994 - _t1059*_t994 + _t1060*_t257);
  const double _t1068 = _hc12[6]*_t63;
  const double _t1069 = _hc10[0]*_hc11[1];
  const double _t1070 = _hc12[5]*_t1069;
  const double _t1071 = _hc10[0]*_hc12[1];
  const double _t1072 = _hc11[5]*_t1071;
  const double _t1073 = _hc11[6]*_t1067;
  const double _t1076 = (0.7e1 / 0.18e2)*_t246;
  const double _t1077 = _t1066*_t732;
  const double _t1103 = _hc12[2]*_t363;
  const double _t1104 = _hc11[2]*_t363;
  const double _t1105 = 0.2e1*_hc12[1]*_t363;
  const double _t1107 = _hc9[1]*_t1106;
  const double _t1108 = _hc9[2]*_t363;
  const double _t304 = _hc29[5]*_t303;
  const double _t314 = -_hc29[9]*_t85;
  const double _t315 = _hc29[6]*_t91 + _t314;
  const double _t316 = -_hc29[6]*_t85;
  const double _t317 = _hc29[2]*_t91 + _t316;
  const double _t318 = _hc29[1]*_t311 + _hc29[1]*_t313 + _t304 - _t315*_t85 + _t317*_t91;
  const double _t319 = _t117*p->cam_beta;
  const double _t320 = 0.2e1*_t92;
  const double _t322 = _hc25[2]*_t93;
  const double _t344 = _hc19[2]*_t74;
  const double _t345 = _hc20[2]*_t112;
  const double _t346 = _hc22[2]*_t114;
  const double _t349 = _t111*_t348 + _t234*_t348 + _t235*_t348 + _t343*_t344 + _t343*_t345 + _t343*_t346;
  const double _t350 = _hc24[0]*_t349 + _t216*_t342 + _t321*_t322;
  const double _t351 = my_piecewise3(_t72, 0, -_t118*_t350 + _t318*_t81 - _t319*_t320);
  const double _t450 = (0.16e2 / 0.9e1)*_hc30[9];
  const double _t451 = _hc31[5]*_t1;
  const double _t452 = _t164*_t378 + _t376*_t451 + _t420*_t450;
  const double _t453 = _hc5[0]*_t165;
  const double _t454 = _t157*_t453;
  const double _t471 = _t165*_t65;
  const double _t484 = _t151*_t439 - _t155*_t441 - _t158*_t448 + _t161*_t446 - _t162*_t449 + _t166*_t452 + _t169*_t483 + _t190*_t483 + _t191*_t483 + _t418*_t421 - _t422*_t423 - _t424*_t427 - _t424*_t433 - _t429*_t430 + _t436*_t437 + _t445*_t67 + _t454*_t455 + _t455*_t467 + _t456*_t457 + _t456*_t458 + _t456*_t459 - _t460*_t462 + _t464*_t465 + _t469*_t470 + _t471*_t472;
  const double _t485 = (0.40e2 / 0.9e1)*_hc13[1]*_t362*ta + (0.28e2 / 0.9e1)*_hc13[15]*_t1*_t363 - _t129*_t368 - _t366*ta - p->cam_beta*(_hc9[0]*_t484 + _t134*_t389 + _t150*_t400 + _t174*_t417 + _t188*_t416 + _t369*_t370 + _t370*_t401 + _t381*_t63 + _t396*_t70 + _t397*_t398);
  const double _t486 = my_piecewise3(_t62, 0, _hc14[0]*_t485 + 0.2e1*_t123*_t175 + _t361*_t71);
  const double _t487 = _t351 + _t486;
  const double _t488 = _hc29[2]*_t196 + _t316;
  const double _t492 = _hc29[6]*_t196 + _t314;
  const double _t493 = _t304 - _t492*_t85;
  const double _t494 = _hc29[1]*_t490 - _hc29[1]*_t491 + _t488*_t91 + _t493;
  const double _t495 = _t197*p->cam_beta;
  const double _t496 = _hc26[0]*_t205;
  const double _t497 = _hc27[0]*_t207;
  const double _t498 = _t107*_t322;
  const double _t511 = _t115*_t75;
  const double _t512 = _hc23[1]*_t511;
  const double _t514 = _hc19[1]*_t110;
  const double _t515 = _t219*_t514;
  const double _t516 = _hc21[0]*_t113;
  const double _t517 = _t223*_t516;
  const double _t518 = _hc23[0]*_t115;
  const double _t519 = _t223*_t518;
  const double _t520 = _t231*_t76;
  const double _t521 = _t110*_t344;
  const double _t529 = _t111*_t528 + _t113*_t520 - _t218*_t512 + _t226*_t517 + _t229*_t519 + _t233*_t521 + _t234*_t528 + _t235*_t528 + _t345*_t522 + _t346*_t522 + _t513*_t515;
  const double _t530 = _hc24[0]*_t529 + _t108*_t496 + _t108*_t497 + _t116*_t210 + _t215*_t498 + _t216*_t510;
  const double _t531 = my_piecewise3(_t72, 0, -_t117*_t495 - _t118*_t530 + _t237*_t92 + _t494*_t81);
  const double _t568 = _t165*_t66;
  const double _t575 = _t163*_t567 + _t169*_t574 + _t189*_t569 + _t190*_t574 + _t191*_t574 + _t458*_t570 + _t459*_t570 - _t556*_t558 + _t559*_t561 + _t562*_t568 + _t563*_t564;
  const double _t576 = _hc9[0]*_t575 + _t133*_t541 + _t136*_t192 + _t187*_t542 + _t188*_t555 + _t399*_t540;
  const double _t577 = my_piecewise3(_t62, 0, -_t123*_t539 + _t175*_t181 - _t194*_t576 + _t538*_t71);
  const double _t603 = _hc29[1]*_t600 + _hc29[1]*_t602 + _t196*_t488 + _t493;
  const double _t606 = _hc28[2]*_t199;
  const double _t607 = -_hc28[16]*_t203 - _t606*tb;
  const double _t608 = _t199*_t607;
  const double _t609 = _hc28[16]*_t199;
  const double _t610 = -_hc28[25]*_t203 - _t609*tb;
  const double _t611 = _hc25[0]*_t205;
  const double _t612 = 0.2e1*_t207;
  const double _t613 = _hc27[6]*_t199;
  const double _t614 = -_hc27[9]*_t203 - _t613*tb;
  const double _t615 = _hc27[2]*_t199;
  const double _t616 = -_hc27[6]*_t203 - _t615*tb;
  const double _t617 = _t199*_t616;
  const double _t621 = _hc27[1]*_t620;
  const double _t622 = _hc27[5]*_t619 - _t617*tb + _t621*tb;
  const double _t623 = -_t203*_t614 + _t622;
  const double _t624 = _hc26[6]*_t199;
  const double _t625 = -_hc26[9]*_t203 - _t624*tb;
  const double _t626 = _hc26[2]*_t199;
  const double _t627 = -_hc26[6]*_t203 - _t626*tb;
  const double _t628 = _t199*_t627;
  const double _t629 = _hc26[1]*_t620;
  const double _t630 = _hc26[5]*_t619 - _t628*tb + _t629*tb;
  const double _t631 = -_t203*_t625 + _t630;
  const double _t632 = _hc24[1]*_t620;
  const double _t633 = _hc24[2]*_t199;
  const double _t634 = -_hc24[6]*_t203 - _t633*tb;
  const double _t635 = _t199*_t634;
  const double _t636 = _hc24[6]*_t199;
  const double _t637 = -_hc24[9]*_t203 - _t636*tb;
  const double _t638 = _hc24[5]*_t619 - _t203*_t637 + _t632*tb - _t635*tb;
  const double _t640 = _hc25[1]*_t215;
  const double _t641 = 0.2e1*_t496;
  const double _t642 = 0.2e1*_t497;
  const double _t651 = 0.2e1*_t210;
  const double _t652 = _hc23[2]*_t78;
  const double _t656 = _hc15[2]*_t220;
  const double _t658 = _hc22[0]*_t654;
  const double _t659 = _hc15[1]*_hc23[1];
  const double _t660 = _t223*_t659;
  const double _t661 = (0.15680e5 / 0.243e3)*_t660;
  const double _t663 = _t662*_t77;
  const double _t665 = _hc15[2]*_hc23[0];
  const double _t667 = _t665*_t666;
  const double _t669 = _hc19[0]*_t668;
  const double _t670 = _t669*_t75;
  const double _t684 = _hc32[5]*_t43;
  const double _t685 = _t230*_t620 + _t450*_t654 + _t618*_t684;
  const double _t686 = _hc20[0]*_t231;
  const double _t687 = _t223*_t686;
  const double _t691 = _hc22[1]*_hc23[1];
  const double _t692 = _t690*_t691;
  const double _t694 = _hc19[1]*_t233;
  const double _t697 = _hc20[1]*_t233;
  const double _t698 = _hc21[0]*_t697;
  const double _t699 = _t223*_t698;
  const double _t700 = _hc22[1]*_t233;
  const double _t701 = _hc23[0]*_t223;
  const double _t702 = _t700*_t701;
  const double _t704 = _t231*_t75;
  const double _t705 = (0.14e2 / 0.9e1)*_t704;
  const double _t714 = _t111*_t713 + _t217*_t673 - _t221*_t675 - _t224*_t682 + _t227*_t680 - _t228*_t683 + _t232*_t685 + _t234*_t713 + _t235*_t713 + _t344*_t689 + _t345*_t689 + _t346*_t689 + _t652*_t655 - _t656*_t657 - _t658*_t661 - _t658*_t667 - _t663*_t664 + _t670*_t671 + _t679*_t77 + _t687*_t688 + _t688*_t699 - _t692*_t693 + _t694*_t696 + _t697*_t705 + _t702*_t703;
  const double _t715 = (0.40e2 / 0.9e1)*_hc28[1]*_t604*tb + (0.28e2 / 0.9e1)*_hc28[15]*_t43*_t605 - _t203*_t610 - _t608*tb - p->cam_beta*(_hc24[0]*_t714 + _t208*_t631 + _t216*_t650 + _t236*_t651 + _t322*_t639 + _t611*_t612 + _t623*_t73 + _t638*_t80 + _t640*_t641 + _t640*_t642);
  const double _t716 = my_piecewise3(_t72, 0, _hc29[0]*_t715 + 0.2e1*_t197*_t237 + _t603*_t81);
  const double _t717 = _t598 + _t716;
  const double _t741 = _hc31[5]*_t740;
  const double _t759 = -_hc30[9]*_t718 - _t250*_t719;
  const double _t767 = _hc5[1]*_t568;
  const double _t769 = _t2*_t251;
  const double _t789 = -_t151*_t754 + _t155*_t755 + _t163*_t766 + _t166*_t759 + _t169*_t787 + _t190*_t787 + _t191*_t787 - _t254*_t464 - _t255*_t454 + _t260*_t569 + _t260*_t767 + _t422*_t737 + _t431*_t747 - _t435*_t749 + _t458*_t788 + _t459*_t788 - _t469*_t774 - _t472*_t773 - _t558*_t760 + _t559*_t762 + _t564*_t764 + _t67*_t756 - 0.245e3 / 0.81e2*_t736 + _t738*_t741 - _t742*_t752 + _t743*_t744 + _t745*_t746 - _t745*_t750 + _t757*_t758 + _t768*_t769 + _t770*_t771;
  const double _t790 = -_hc13[25]*_t718 - _t241*_t719 - _t720*_t723 - p->cam_beta*(_hc9[0]*_t789 + _t134*_t731 + _t136*_t261 + _t174*_t247 + _t245*_t369 + _t245*_t401 + _t63*_t729 + _t70*_t734 + _t724*_t725 + _t725*_t735);
  const double _t791 = my_piecewise3(_t62, 0, _hc14[0]*_t790 + _t123*_t262);
  const double _t792 = _hc26[0]*_t108;
  const double _t793 = _hc27[5]*_t267;
  const double _t794 = _hc27[0]*_t108;
  const double _t795 = _t113*_t75;
  const double _t796 = _t275*_t44;
  const double _t806 = _t111*_t804 + _t234*_t804 + _t235*_t804 - _t279*_t517 + _t283*_t521 + _t345*_t805 + _t346*_t805 + _t512*_t797 - _t514*_t798 - _t519*_t799 + _t795*_t796;
  const double _t807 = _hc24[0]*_t806 + _t116*_t271 + _t269*_t794 + _t792*_t793;
  const double _t808 = my_piecewise3(_t72, 0, -_t118*_t807 + _t285*_t92);
  const double _t819 = _t169*_t816 + _t190*_t816 + _t191*_t816 - _t255*_t813 + _t260*_t817 + _t458*_t818 + _t459*_t818 - _t560*_t812 - _t567*_t774 + _t769*_t810 + _t770*_t811;
  const double _t820 = _hc9[0]*_t819 + _t192*_t247 + _t245*_t541 + _t725*_t809;
  const double _t821 = my_piecewise3(_t62, 0, _t181*_t262 - _t194*_t820);
  const double _t824 = _hc28[16]*_t264;
  const double _t828 = _hc25[0]*_t207;
  const double _t830 = _hc27[6]*tb;
  const double _t832 = -_hc27[5]*_t829 - _hc27[9]*_t822 - _t830*_t831;
  const double _t833 = _hc26[6]*tb;
  const double _t834 = -_hc26[5]*_t829 - _hc26[9]*_t822 - _t831*_t833;
  const double _t835 = _hc24[6]*_t264;
  const double _t836 = _t835*tb;
  const double _t837 = -_hc24[5]*_t829 - _hc24[9]*_t822 - _t826*_t836;
  const double _t838 = _hc26[0]*_t640;
  const double _t839 = _hc27[0]*_t640;
  const double _t840 = _t604*_t652;
  const double _t842 = _hc20[0]*_t604;
  const double _t845 = _hc32[5]*_t844;
  const double _t846 = _hc22[0]*_t604;
  const double _t847 = _t223*_t846;
  const double _t848 = (0.1960e4 / 0.81e2)*_t659;
  const double _t849 = _t604*_t77;
  const double _t851 = (0.980e3 / 0.81e2)*_t847;
  const double _t855 = (0.4900e4 / 0.81e2)*_hc23[0];
  const double _t856 = _t677*_t855;
  const double _t861 = _hc15[1]*_t228;
  const double _t863 = -_hc30[9]*_t822 - _t274*_t823;
  const double _t865 = _t691*_t864;
  const double _t866 = _hc19[1]*_t283;
  const double _t867 = _t219*_t866;
  const double _t868 = _hc20[1]*_t283;
  const double _t869 = _hc21[0]*_t868;
  const double _t870 = _t223*_t869;
  const double _t871 = _hc22[1]*_t283;
  const double _t872 = _t701*_t871;
  const double _t873 = _hc20[1]*_t520;
  const double _t874 = _t697*_t75;
  const double _t875 = _hc19[1]*_t798;
  const double _t876 = _t233*_t344;
  const double _t886 = _t111*_t884 - _t217*_t858 - _t218*_t865 + _t221*_t859 + _t226*_t870 + _t229*_t872 + _t232*_t863 - _t233*_t875 + _t234*_t884 + _t235*_t884 - _t279*_t687 - _t279*_t699 + _t283*_t873 + _t283*_t876 + _t345*_t885 + _t346*_t885 + _t513*_t867 + _t656*_t841 + _t665*_t851 - _t669*_t853 + _t692*_t797 - _t702*_t799 + _t77*_t860 + _t796*_t874 - 0.245e3 / 0.81e2*_t840 + _t842*_t845 - _t846*_t856 + _t847*_t848 + _t849*_t850 - _t849*_t854 + _t861*_t862;
  const double _t887 = -_hc28[25]*_t822 - _t265*_t823 - _t824*_t827 - p->cam_beta*(_hc24[0]*_t886 + _t208*_t834 + _t210*_t284 + _t236*_t271 + _t269*_t611 + _t269*_t839 + _t73*_t832 + _t793*_t828 + _t793*_t838 + _t80*_t837);
  const double _t888 = my_piecewise3(_t72, 0, _hc29[0]*_t887 + _t197*_t285);
  const double _t899 = (0.35e2 / 0.27e2)*_hc30[1];
  const double _t901 = _hc30[1]*_hc5[0];
  const double _t902 = _t1*_t901;
  const double _t906 = _t289*_t66;
  const double _t907 = _t171*_t906 - _t899*_t900 + _t902*_t905;
  const double _t908 = -_hc13[16]*_t893 - _hc13[2]*_t891 - _t126 - p->cam_beta*(_hc9[0]*_t907 + _t134*_t895 + _t136*_t290 + _t174*_t291 + _t287*_t724 + _t287*_t735 + _t288*_t369 + _t288*_t401 + _t63*_t894 + _t70*_t898);
  const double _t909 = my_piecewise3(_t62, 0, _hc14[0]*_t908 + _t123*_t292);
  const double _t910 = _t113*_t76;
  const double _t911 = _t296*_t910;
  const double _t912 = _hc24[0]*_t911 + _t116*_t298 + _t294*_t792 + _t295*_t794;
  const double _t913 = my_piecewise3(_t72, 0, -_t118*_t912 + _t299*_t92);
  const double _t915 = _t289*_t914;
  const double _t916 = _hc9[0]*_t915 + _t192*_t291 + _t287*_t809 + _t288*_t541;
  const double _t917 = my_piecewise3(_t62, 0, _t181*_t292 - _t194*_t916);
  const double _t923 = -_hc27[2]*_t920 - _hc27[6]*_t922 - _t204;
  const double _t924 = -_hc26[2]*_t920 - _hc26[6]*_t922 - _t206;
  const double _t925 = _hc24[2]*tb;
  const double _t926 = _hc24[6]*_t43;
  const double _t927 = -_t209 - _t919*_t925 - _t921*_t926;
  const double _t928 = _t198*_t272;
  const double _t929 = _hc20[0]*_hc30[1];
  const double _t930 = _t43*_t929;
  const double _t934 = _t296*_t76;
  const double _t935 = _t697*_t934 - _t899*_t928 + _t930*_t933;
  const double _t936 = -_hc28[16]*_t922 - _hc28[2]*_t920 - _t200 - p->cam_beta*(_hc24[0]*_t935 + _t208*_t924 + _t210*_t297 + _t236*_t298 + _t294*_t828 + _t294*_t838 + _t295*_t611 + _t295*_t839 + _t73*_t923 + _t80*_t927);
  const double _t937 = my_piecewise3(_t72, 0, _hc29[0]*_t936 + _t197*_t299);
  const double _t956 = _hc30[9]*_t942;
  const double _t957 = (0.7e1 / 0.36e2)*_t956;
  const double _t958 = _hc31[5]*_t939;
  const double _t959 = (0.7e1 / 0.36e2)*_t958;
  const double _t966 = _hc31[5]*_hc5[0];
  const double _t967 = _hc0[1]*_t966;
  const double _t968 = _t157*_t967;
  const double _t986 = _t2*_t250;
  const double _t1001 = _t1000*_t169 + _t1000*_t190 + _t1000*_t191 + _t161*_t982 + _t242*_t964 - _t249*_t959 - _t260*_t990 + _t418*_t963 - _t422*_t965 - _t429*_t977 + _t436*_t979 + _t457*_t983 + _t458*_t983 + _t459*_t983 - _t766*_t993 + _t900*_t957 - _t960*_t961 - _t968*_t969 + _t970*_t972 + _t973*_t974 - _t975*_t976 - _t975*_t978 + _t980*_t981 + _t985*_t986 + _t987*_t988 - _t991*_t992;
  const double _t1002 = (0.1e1 / 0.4e1)*_hc13[25]*_t124*_t942 - _t940*_t941 - p->cam_beta*(_hc9[0]*_t1001 - _t134*_t946 + _t134*_t951 - _t244*_t943 + _t261*_t955 + _t63*_t945 - _t70*_t953 + _t944*_t954 + _t947*_t950);
  const double _t1003 = my_piecewise3(_t62, 0, _hc14[0]*_t1002);
  const double _t1006 = _hc28[15]*_t1005;
  const double _t1011 = _hc27[9]*_t1010;
  const double _t1012 = _hc26[5]*_t1009;
  const double _t1013 = _hc27[5]*_t198;
  const double _t1014 = _hc25[0]*_t1008;
  const double _t1015 = (0.1e1 / 0.2e1)*_hc26[5];
  const double _t1016 = _t1014*_t1015;
  const double _t1017 = _hc26[9]*_t1010;
  const double _t1018 = _hc24[5]*_t1005;
  const double _t1019 = _t1007*_t1018;
  const double _t1020 = _hc24[9]*_t80;
  const double _t1021 = _t270*_t44;
  const double _t1022 = _hc30[9]*_t1008;
  const double _t1023 = (0.7e1 / 0.36e2)*_t1022;
  const double _t1024 = _hc32[5]*_t1005;
  const double _t1025 = (0.7e1 / 0.36e2)*_t1024;
  const double _t1026 = _t1005*_t217;
  const double _t1030 = _t1005*_t221;
  const double _t1032 = _hc15[1]*_t224;
  const double _t1035 = _hc20[0]*_hc32[5];
  const double _t1036 = _hc15[1]*_t1035;
  const double _t1037 = _t1036*_t223;
  const double _t1039 = _hc22[0]*_t931;
  const double _t1040 = _t1033*_t79;
  const double _t1041 = _hc22[0]*_t1028;
  const double _t1042 = (0.245e3 / 0.27e2)*_t660;
  const double _t1044 = _t662*_t79;
  const double _t1047 = (0.35e2 / 0.9e1)*_t77;
  const double _t1050 = _t76*_t868;
  const double _t1051 = _t274*_t44;
  const double _t1053 = 0.2e1*_t875;
  const double _t1062 = _t1023*_t928 - _t1025*_t273 - _t1026*_t1027 + _t1029*_t652 + _t1030*_t266 - _t1031*_t656 + _t1032*_t1034 - _t1037*_t1038 + _t1039*_t1040 - _t1041*_t1042 - _t1041*_t1044 - _t1043*_t663 + _t1045*_t670 + _t1046*_t1047 + _t1048*_t227 + _t1049*_t344 + _t1049*_t345 + _t1049*_t346 + _t1050*_t1051 + _t1052*_t865 - _t1053*_t283 - _t1054*_t870 - _t1055*_t872 + _t1061*_t111 + _t1061*_t234 + _t1061*_t235;
  const double _t1063 = (0.1e1 / 0.4e1)*_hc28[25]*_t1008*_t198 - _t1006*_t1007 - p->cam_beta*(_hc24[0]*_t1062 - _t1009*_t268 + _t1010*_t1020 + _t1011*_t73 - _t1012*_t208 + _t1013*_t1016 + _t1017*_t208 - _t1019*_t80 + _t1021*_t284);
  const double _t1064 = my_piecewise3(_t72, 0, _hc29[0]*_t1063);
  const double _t1074 = _hc30[1]*_t248;
  const double _t1075 = _t1065*_t1074;
  const double _t1078 = _t901*_t903;
  const double _t1081 = -_t1078*_t1080 + _t289*_t985;
  const double _t1082 = _t1066*_t720 - p->cam_beta*(_hc9[0]*_t1081 + _t1067*_t1068 + _t1067*_t1070 + _t1067*_t1072 + _t1073*_t134 + _t1075*_t1076 + _t1077*_t70 + _t261*_t291);
  const double _t1083 = my_piecewise3(_t62, 0, _hc14[0]*_t1082);
  const double _t1087 = _hc27[6]*_t73;
  const double _t1088 = _hc25[0]*_hc26[1];
  const double _t1089 = _hc27[5]*_t1088;
  const double _t1090 = _hc25[0]*_hc27[1];
  const double _t1091 = _hc26[5]*_t1090;
  const double _t1092 = _hc26[6]*_t1086;
  const double _t1093 = _hc30[1]*_t272;
  const double _t1094 = _t1084*_t1093;
  const double _t1095 = (0.7e1 / 0.18e2)*_t270;
  const double _t1096 = _t1085*_t835;
  const double _t1097 = _t929*_t931;
  const double _t1100 = _t1050*_t296 - _t1097*_t1099;
  const double _t1101 = _t1085*_t824 - p->cam_beta*(_hc24[0]*_t1100 + _t1086*_t1087 + _t1086*_t1089 + _t1086*_t1091 + _t1092*_t208 + _t1094*_t1095 + _t1096*_t80 + _t284*_t298);
  const double _t1102 = my_piecewise3(_t72, 0, _hc29[0]*_t1101);
  const double _t1109 = _hc13[2]*_t363 - p->cam_beta*(_t1069*_t1105 + _t1074*_t1107 + _t1103*_t63 + _t1104*_t134 + _t1108*_t70);
  const double _t1110 = my_piecewise3(_t62, 0, _hc14[0]*_t1109);
  const double _t1111 = _hc27[2]*_t605;
  const double _t1112 = _hc26[2]*_t605;
  const double _t1113 = 0.2e1*_hc27[1]*_t605;
  const double _t1115 = _hc24[1]*_t1114;
  const double _t1116 = _hc24[2]*_t605;
  const double _t1117 = _hc28[2]*_t605 - p->cam_beta*(_t1088*_t1113 + _t1093*_t1115 + _t1111*_t73 + _t1112*_t208 + _t1116*_t80);
  const double _t1118 = my_piecewise3(_t72, 0, _hc29[0]*_t1117);
  const double d2F_dna2 = 0.2e1*_t119 + 0.2e1*_t176 + _t4*_t487;
  const double d2F_dna_dnb = _t177 + _t239 + _t4*(_t531 + _t577);
  const double d2F_dnb2 = 0.2e1*_t195 + 0.2e1*_t238 + _t4*_t717;
  const double d2F_dna_dgaa = _t263 + _t4*_t791;
  const double d2F_dna_dgbb = _t286 + _t4*_t808;
  const double d2F_dnb_dgaa = _t263 + _t4*_t821;
  const double d2F_dnb_dgbb = _t286 + _t4*_t888;
  const double d2F_dna_dta = _t293 + _t4*_t909;
  const double d2F_dna_dtb = _t300 + _t4*_t913;
  const double d2F_dnb_dta = _t293 + _t4*_t917;
  const double d2F_dnb_dtb = _t300 + _t4*_t937;
  const double d2F_dgaa2 = _t1003*_t4;
  const double d2F_dgbb2 = _t1064*_t4;
  const double d2F_dgaa_dta = _t1083*_t4;
  const double d2F_dgbb_dtb = _t1102*_t4;
  const double d2F_dta2 = _t1110*_t4;
  const double d2F_dtb2 = _t1118*_t4;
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
  const double _t1119 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t1120 = (0.14e2 / 0.27e2)*_t1119;
  const double _t1121 = _t1120*_t40;
  const double _t1123 = 0.6e1*_t306;
  const double _t1124 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t1125 = _t1124*_t8;
  const double _t1126 = 0.6e1*_t1125;
  const double _t1127 = -_t1123 + _t1126;
  const double _t1129 = (_t90 * _t90 * _t90);
  const double _t1131 = 0.4e1*_t88;
  const double _t1132 = 0.4e1*_t306;
  const double _t1133 = _t1132*_t8;
  const double _t1134 = -_t1131 + _t1133;
  const double _t1135 = -_t1134;
  const double _t1138 = (0.4e1 / 0.9e1)*_t301;
  const double _t1139 = _t1138*_t40;
  const double _t1153 = 0.3e1*p->cam_beta;
  const double _t1157 = (0.4e1 / 0.27e2)*_t301;
  const double _t1159 = (0.2e1 / 0.9e1)*_t83;
  const double _t1160 = (0.1e1 / 0.3e1)*_t331;
  const double _t1163 = (0.14e2 / 0.81e2)*_t1119;
  const double _t1170 = (0.1e1 / 0.3e1)*_t83;
  const double _t1199 = -_t1127;
  const double _t1201 = (_t121 * _t121 * _t121);
  const double _t1206 = -_t8*_t88;
  const double _t1207 = _t1206 + _t5;
  const double _t1224 = (0.440e3 / 0.27e2)*_t419;
  const double _t1226 = (0.280e3 / 0.27e2)*_t889;
  const double _t1227 = _t1*_t1226;
  const double _t1322 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1323 = _t1322*gaa;
  const double _t1324 = (0.13720e5 / 0.243e3)*_t1323;
  const double _t1325 = (0.224e3 / 0.9e1)*_t1323;
  const double _t1328 = (0.3136e4 / 0.81e2)*_t1323;
  const double _t1331 = (0.224e3 / 0.3e1)*_t1323;
  const double _t1332 = _t1*_t889;
  const double _t1333 = (0.34300e5 / 0.729e3)*_t1332;
  const double _t1335 = pow(na, -0.7e1);
  const double _t1336 = _t1335*_t938;
  const double _t1337 = (0.7840e4 / 0.729e3)*_t1336;
  const double _t1338 = (0.560e3 / 0.27e2)*_t1332;
  const double _t1340 = (0.128e3 / 0.27e2)*_t1336;
  const double _t1346 = (0.137200e6 / 0.729e3)*_t1332;
  const double _t1368 = (0.156800e6 / 0.243e3)*_t1336;
  const double _t1377 = (0.448e3 / 0.27e2)*_t420;
  const double _t1399 = (0.3430e4 / 0.81e2)*_t438;
  const double _t1432 = _t1323*_t34;
  const double _t1433 = _t420*_t83;
  const double _t1434 = (0.140e3 / 0.81e2)*_t34;
  const double _t1437 = (0.8e1 / 0.27e2)*_t301;
  const double _t1438 = _t1336*_t34;
  const double _t1440 = (0.64e2 / 0.27e2)*_t1438;
  const double _t1449 = (0.4e1 / 0.9e1)*_t83;
  const double _t1453 = (0.1e1 / 0.6e1)*_t83;
  const double _t1463 = _t1126 - 0.2e1*_t306;
  const double _t1532 = -_t1463;
  const double _t1535 = _t1206 + _t87;
  const double _t1614 = (0.16e2 / 0.81e2)*_t1433;
  const double _t1615 = (0.16e2 / 0.81e2)*_t301;
  const double _t1616 = (0.4e1 / 0.27e2)*_t83;
  const double _t1765 = _t1123 + _t1126;
  const double _t1766 = -_t1765;
  const double _t1768 = (_t179 * _t179 * _t179);
  const double _t1772 = _t1131 + _t1133;
  const double _t1798 = (_t178 * _t178 * _t178);
  const double _t1800 = -_t1772;
  const double _t1804 = (0.440e3 / 0.27e2)*_t653;
  const double _t1806 = (0.280e3 / 0.27e2)*_t918;
  const double _t1807 = _t1806*_t43;
  const double _t1892 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1893 = _t1892*gbb;
  const double _t1894 = (0.13720e5 / 0.243e3)*_t1893;
  const double _t1895 = (0.224e3 / 0.9e1)*_t1893;
  const double _t1898 = (0.3136e4 / 0.81e2)*_t1893;
  const double _t1901 = (0.224e3 / 0.3e1)*_t1893;
  const double _t1902 = _t43*_t918;
  const double _t1903 = (0.34300e5 / 0.729e3)*_t1902;
  const double _t1905 = pow(nb, -0.7e1);
  const double _t1906 = _t1004*_t1905;
  const double _t1907 = (0.7840e4 / 0.729e3)*_t1906;
  const double _t1908 = (0.560e3 / 0.27e2)*_t1902;
  const double _t1910 = (0.128e3 / 0.27e2)*_t1906;
  const double _t1916 = (0.137200e6 / 0.729e3)*_t1902;
  const double _t1938 = (0.156800e6 / 0.243e3)*_t1906;
  const double _t1947 = (0.448e3 / 0.27e2)*_t654;
  const double _t1965 = (0.3430e4 / 0.81e2)*_t672;
  const double _t1971 = (0.490e3 / 0.27e2)*_t202;
  const double _t1995 = (0.56e2 / 0.27e2)*_t1893;
  const double _t2000 = (0.64e2 / 0.27e2)*_t1906;
  const double _t2022 = pow(na, -0.5e1);
  const double _t2026 = _t728*ta;
  const double _t2032 = (0.14e2 / 0.9e1)*_t419;
  const double _t2033 = _t1106*_t240;
  const double _t2034 = (0.20e2 / 0.9e1)*_t2022;
  const double _t2035 = _t2034*_t240;
  const double _t2059 = (0.1225e4 / 0.81e2)*_t419;
  const double _t2060 = (0.20e2 / 0.3e1)*_t419;
  const double _t2069 = 0.20e2*_t419;
  const double _t2074 = (0.1715e4 / 0.243e3)*_t363;
  const double _t2075 = pow(na, -0.6e1);
  const double _t2076 = _t1*_t2075;
  const double _t2077 = (0.980e3 / 0.243e3)*_t2076;
  const double _t2078 = _t240*_t376;
  const double _t2079 = (0.16e2 / 0.9e1)*_t2076;
  const double _t2080 = _t240*_t363;
  const double _t2082 = (0.6860e4 / 0.243e3)*_t2080;
  const double _t2096 = 0.16e2*_t2076;
  const double _t2103 = (0.19600e5 / 0.81e2)*_t2076;
  const double _t2124 = (0.8e1 / 0.3e1)*_t362;
  const double _t2139 = (0.1960e4 / 0.81e2)*_t753;
  const double _t2160 = (0.5e1 / 0.9e1)*_t34;
  const double _t2164 = (0.7e1 / 0.27e2)*_t34;
  const double _t2167 = (0.1e1 / 0.27e2)*_t301;
  const double _t2169 = _t2076*_t34;
  const double _t2239 = (0.1e1 / 0.9e1)*_t331;
  const double _t2311 = pow(nb, -0.5e1);
  const double _t2315 = _t831*tb;
  const double _t2321 = (0.14e2 / 0.9e1)*_t653;
  const double _t2322 = _t1114*_t264;
  const double _t2323 = (0.20e2 / 0.9e1)*_t2311;
  const double _t2324 = _t2323*_t264;
  const double _t2348 = (0.1225e4 / 0.81e2)*_t653;
  const double _t2349 = (0.20e2 / 0.3e1)*_t653;
  const double _t2358 = 0.20e2*_t653;
  const double _t2363 = (0.1715e4 / 0.243e3)*_t605;
  const double _t2364 = pow(nb, -0.6e1);
  const double _t2365 = _t2364*_t43;
  const double _t2366 = (0.980e3 / 0.243e3)*_t2365;
  const double _t2367 = _t264*_t618;
  const double _t2368 = (0.16e2 / 0.9e1)*_t2365;
  const double _t2369 = _t264*_t605;
  const double _t2371 = (0.6860e4 / 0.243e3)*_t2369;
  const double _t2385 = 0.16e2*_t2365;
  const double _t2392 = (0.19600e5 / 0.81e2)*_t2365;
  const double _t2413 = (0.8e1 / 0.3e1)*_t604;
  const double _t2425 = (0.490e3 / 0.81e2)*_t857;
  const double _t2429 = (0.1960e4 / 0.81e2)*_t857;
  const double _t2451 = (0.4e1 / 0.27e2)*_t2365;
  const double _t2452 = (0.8e1 / 0.9e1)*_t2365;
  const double _t2459 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t2461 = _t125*ta;
  const double _t2465 = (0.40e2 / 0.9e1)*_t2459;
  const double _t2466 = _t2465*ta;
  const double _t2467 = (0.28e2 / 0.9e1)*_t2022;
  const double _t2468 = _t1*_t2467;
  const double _t2486 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t2489 = (0.448e3 / 0.81e2)*gaa;
  const double _t2491 = (0.2240e4 / 0.81e2)*gaa;
  const double _t2526 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t2528 = _t199*tb;
  const double _t2532 = (0.40e2 / 0.9e1)*_t2526;
  const double _t2533 = _t2532*tb;
  const double _t2534 = (0.28e2 / 0.9e1)*_t2311;
  const double _t2535 = _t2534*_t43;
  const double _t2550 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t2553 = (0.448e3 / 0.81e2)*gbb;
  const double _t2555 = (0.2240e4 / 0.81e2)*gbb;
  const double _t2565 = (0.1e1 / 0.3e1)*_t362;
  const double _t2566 = (0.1e1 / 0.3e1)*_t2022;
  const double _t2567 = _t240*_t2566;
  const double _t2569 = (0.5e1 / 0.12e2)*ta;
  const double _t2570 = _t2459*_t2569;
  const double _t2574 = _t2565*_t942;
  const double _t2575 = _t2570*_t942;
  const double _t2584 = (0.245e3 / 0.162e3)*_t127;
  const double _t2585 = (0.245e3 / 0.162e3)*_t942;
  const double _t2586 = _t2022*_t240;
  const double _t2587 = (0.245e3 / 0.162e3)*_t2586;
  const double _t2589 = (0.2e1 / 0.3e1)*_t2586;
  const double _t2595 = _t127*_t939;
  const double _t2596 = (0.28e2 / 0.27e2)*_t2595;
  const double _t2597 = (0.490e3 / 0.81e2)*_t2595;
  const double _t2599 = (0.490e3 / 0.27e2)*_t2586;
  const double _t2611 = 0.6e1*_t2586;
  const double _t2613 = 0.8e1*_t2586;
  const double _t2615 = 0.2e1*_t942;
  const double _t2618 = (0.2450e4 / 0.27e2)*_t2586;
  const double _t2623 = (0.2450e4 / 0.81e2)*_t942;
  const double _t2643 = _t939*_t961;
  const double _t2645 = _t242*_t939;
  const double _t2667 = (0.1e1 / 0.18e2)*_t34;
  const double _t2672 = (0.1e1 / 0.24e2)*_t971;
  const double _t2673 = (0.1e1 / 0.72e2)*_t83;
  const double _t2685 = _t1005*_t1027;
  const double _t2686 = _t1005*_t266;
  const double _t2706 = (0.1e1 / 0.24e2)*_t1033;
  const double _t2728 = (0.1e1 / 0.3e1)*_t604;
  const double _t2729 = (0.1e1 / 0.3e1)*_t2311;
  const double _t2730 = _t264*_t2729;
  const double _t2732 = (0.5e1 / 0.12e2)*tb;
  const double _t2733 = _t2526*_t2732;
  const double _t2736 = _t1008*_t2728;
  const double _t2737 = _t1008*_t2733;
  const double _t2744 = (0.245e3 / 0.162e3)*_t201;
  const double _t2745 = (0.245e3 / 0.162e3)*_t1008;
  const double _t2746 = _t2311*_t264;
  const double _t2747 = (0.245e3 / 0.162e3)*_t2746;
  const double _t2749 = (0.2e1 / 0.3e1)*_t2746;
  const double _t2750 = _t1005*_t201;
  const double _t2751 = (0.28e2 / 0.27e2)*_t2750;
  const double _t2757 = (0.490e3 / 0.81e2)*_t2750;
  const double _t2759 = (0.490e3 / 0.27e2)*_t2746;
  const double _t2771 = 0.6e1*_t2746;
  const double _t2773 = 0.8e1*_t2746;
  const double _t2775 = 0.2e1*_t1008;
  const double _t2778 = (0.2450e4 / 0.27e2)*_t2746;
  const double _t2783 = (0.2450e4 / 0.81e2)*_t1008;
  const double _t2819 = (0.2e1 / 0.3e1)*_t2459;
  const double _t2820 = (0.3e1 / 0.2e1)*_t721;
  const double _t2821 = (0.5e1 / 0.6e1)*_t1322;
  const double _t2822 = _t2821*ta;
  const double _t2824 = _t240*_t2820;
  const double _t2827 = _t240*_t2822;
  const double _t2836 = _t240*_t721;
  const double _t2837 = (0.14e2 / 0.3e1)*_t2836;
  const double _t2862 = (0.2e1 / 0.3e1)*_t2526;
  const double _t2863 = (0.3e1 / 0.2e1)*_t825;
  const double _t2864 = (0.5e1 / 0.6e1)*_t1892;
  const double _t2865 = _t2864*tb;
  const double _t2866 = _t264*_t2863;
  const double _t2869 = _t264*_t2865;
  const double _t2876 = _t264*_t825;
  const double _t2877 = (0.14e2 / 0.3e1)*_t2876;
  const double _t2882 = (0.10e2 / 0.3e1)*_t889;
  const double _t2883 = (0.5e1 / 0.3e1)*_t2075;
  const double _t2884 = _t2883*ta;
  const double _t2885 = (0.4e1 / 0.3e1)*_t1322;
  const double _t2886 = _t1*_t2885;
  const double _t2904 = (0.10e2 / 0.3e1)*_t918;
  const double _t2905 = (0.5e1 / 0.3e1)*_t2364;
  const double _t2906 = _t2905*tb;
  const double _t2907 = (0.4e1 / 0.3e1)*_t1892;
  const double _t2908 = _t2907*_t43;
  const double _t2920 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t2922 = (0.3e1 / 0.8e1)*_t2;
  const double _t2923 = (gaa * gaa);
  const double _t2924 = (0.1e1 / (_t2923));
  const double _t2925 = (0.3e1 / 0.8e1)*_t124;
  const double _t2926 = _t721*_t939;
  const double _t2927 = (0.1e1 / 0.8e1)*_t2926;
  const double _t2929 = _t2920*_t2922;
  const double _t2930 = _t2924*_t2925;
  const double _t2937 = (0.3e1 / 0.8e1)*_t2926;
  const double _t2953 = _t2*_t2920;
  const double _t2954 = (0.245e3 / 0.144e3)*_t2953;
  const double _t2955 = _t124*_t2924;
  const double _t2956 = (0.245e3 / 0.144e3)*_t2955;
  const double _t2957 = (0.245e3 / 0.432e3)*_t2926;
  const double _t2959 = (0.3e1 / 0.4e1)*_t2;
  const double _t2961 = (0.1e1 / 0.4e1)*_t2926;
  const double _t2963 = (0.7e1 / 0.6e1)*_t2926;
  const double _t2964 = (0.7e1 / 0.3e1)*_t2955;
  const double _t2965 = (0.7e1 / 0.6e1)*_t2953;
  const double _t2966 = (0.245e3 / 0.36e2)*_t2953;
  const double _t2969 = (0.245e3 / 0.36e2)*_t2926;
  const double _t2972 = (0.7e1 / 0.6e1)*_t2955;
  const double _t2979 = (0.9e1 / 0.4e1)*_t2926;
  const double _t2980 = 0.3e1*_t2926;
  const double _t2981 = (0.9e1 / 0.4e1)*_t2955;
  const double _t2983 = (0.1225e4 / 0.36e2)*_t2926;
  const double _t2994 = (0.245e3 / 0.72e2)*_t971;
  const double _t2995 = (0.245e3 / 0.72e2)*_t962;
  const double _t2997 = (0.3e1 / 0.2e1)*_t971;
  const double _t3005 = (0.7e1 / 0.3e1)*_t962;
  const double _t3008 = (0.9e1 / 0.2e1)*_t962;
  const double _t3012 = (0.245e3 / 0.36e2)*_t252;
  const double _t3030 = (0.1e1 / 0.16e2)*_t34;
  const double _t3039 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t3041 = (0.3e1 / 0.8e1)*_t44;
  const double _t3042 = (gbb * gbb);
  const double _t3043 = (0.1e1 / (_t3042));
  const double _t3044 = (0.3e1 / 0.8e1)*_t198;
  const double _t3045 = _t1005*_t825;
  const double _t3046 = (0.1e1 / 0.8e1)*_t3045;
  const double _t3048 = _t3039*_t3041;
  const double _t3049 = _t3043*_t3044;
  const double _t3056 = (0.3e1 / 0.8e1)*_t3045;
  const double _t3072 = _t3039*_t44;
  const double _t3073 = (0.245e3 / 0.144e3)*_t3072;
  const double _t3074 = _t198*_t3043;
  const double _t3075 = (0.245e3 / 0.144e3)*_t3074;
  const double _t3076 = (0.245e3 / 0.432e3)*_t3045;
  const double _t3078 = (0.3e1 / 0.4e1)*_t44;
  const double _t3080 = (0.1e1 / 0.4e1)*_t3045;
  const double _t3081 = (0.7e1 / 0.6e1)*_t3072;
  const double _t3083 = (0.7e1 / 0.6e1)*_t3045;
  const double _t3084 = (0.7e1 / 0.3e1)*_t3074;
  const double _t3085 = (0.245e3 / 0.36e2)*_t3072;
  const double _t3088 = (0.245e3 / 0.36e2)*_t3045;
  const double _t3089 = (0.7e1 / 0.6e1)*_t3074;
  const double _t3098 = (0.9e1 / 0.4e1)*_t3045;
  const double _t3099 = 0.3e1*_t3045;
  const double _t3100 = (0.9e1 / 0.4e1)*_t3074;
  const double _t3102 = (0.1225e4 / 0.36e2)*_t3045;
  const double _t3113 = (0.245e3 / 0.72e2)*_t1033;
  const double _t3114 = (0.245e3 / 0.72e2)*_t1028;
  const double _t3115 = (0.3e1 / 0.2e1)*_t1033;
  const double _t3127 = (0.9e1 / 0.2e1)*_t1028;
  const double _t3131 = (0.245e3 / 0.36e2)*_t276;
  const double _t3147 = (0.1e1 / 0.8e1)*_t3074;
  const double _t3153 = (0.1e1 / 0.4e1)*_t939;
  const double _t3154 = (0.1e1 / 0.4e1)*_t889;
  const double _t3155 = _t3154*_t942;
  const double _t3157 = _t1065*_t3153;
  const double _t3168 = _t889*_t942;
  const double _t3169 = (0.7e1 / 0.36e2)*_t3168;
  const double _t3175 = (0.7e1 / 0.9e1)*_t939;
  const double _t3177 = (0.7e1 / 0.9e1)*_t3168;
  const double _t3184 = (0.1e1 / 0.4e1)*_t1005;
  const double _t3185 = (0.1e1 / 0.4e1)*_t918;
  const double _t3186 = _t1008*_t3185;
  const double _t3188 = _t1084*_t3184;
  const double _t3199 = _t1008*_t918;
  const double _t3200 = (0.7e1 / 0.36e2)*_t3199;
  const double _t3206 = (0.7e1 / 0.9e1)*_t1005;
  const double _t3208 = (0.7e1 / 0.9e1)*_t3199;
  const double _t3211 = (0.28e2 / 0.9e1)*_t1098;
  const double _t3215 = (0.1e1 / 0.2e1)*_t419;
  const double _t3216 = _t240*_t419;
  const double _t3220 = _t240*_t3215;
  const double _t3230 = (0.1e1 / 0.2e1)*_t653;
  const double _t3231 = _t264*_t653;
  const double _t3235 = _t264*_t3230;
  const double _t3247 = 0.3e1*_t2022;
  const double _t3256 = 0.3e1*_t2311;
  const double _t1200 = _hc3[1]*_t1199;
  const double _t1202 = _hc3[3]*_t1201;
  const double _t1203 = _t309*_t533;
  const double _t1204 = _t1134*_t533;
  const double _t1210 = 0.2e1*_t356;
  const double _t1211 = 0.2e1*_t354;
  const double _t1243 = (_t149 * _t149 * _t149);
  const double _t1299 = _t1157*_t33;
  const double _t1300 = _t1159*_t403;
  const double _t1301 = _t1160*_t139;
  const double _t1302 = _t1299 + _t1300 - _t1301*_t414 + (0.2e1 / 0.3e1)*_t408;
  const double _t1304 = _t1163*_t33;
  const double _t1305 = _t302*_t403;
  const double _t1306 = (_t146 * _t146 * _t146);
  const double _t1307 = (0.1e1 / (_t29 * _t29 * _t29 * _t29));
  const double _t1308 = _t1307*_t331;
  const double _t1309 = _t1306*_t1308;
  const double _t1310 = _t32*_t406;
  const double _t1311 = _t1310*_t405;
  const double _t1312 = _t1170*_t1311;
  const double _t1313 = (0.1e1 / (_t143 * _t143 * _t143));
  const double _t1314 = (0.10e2 / 0.27e2)*_t1313;
  const double _t1315 = _t140*(_t141 * _t141 * _t141);
  const double _t1316 = (0.2e1 / 0.3e1)*_t550;
  const double _t1317 = my_piecewise3(_t25, _t1200 + _t1202 + _t1203 + _t1204, 0);
  const double _t1318 = my_piecewise3(_t23, 0, _t1314*_t1315 - _t1316*_t413 + _t1317*_t183);
  const double _t1319 = _t1318*_t185;
  const double _t1320 = -_t1304 - _t1305 - _t1309 - _t1312 - _t1319 + (0.1e1 / 0.6e1)*_t139*_t15*_t31*_t414*_t83*p->cam_omega + _t146*_t15*_t31*_t34*_t406*_t414*p->cam_omega;
  const double _t1341 = _t1323*_t443;
  const double _t1342 = (0.15680e5 / 0.81e2)*_t1341;
  const double _t1343 = (0.274400e6 / 0.243e3)*_t1341;
  const double _t1344 = _hc0[1]*_t432;
  const double _t1345 = _t1332*_t1344;
  const double _t1348 = _t1336*_t157;
  const double _t1349 = (0.31360e5 / 0.243e3)*_t1348;
  const double _t1350 = _hc0[1]*_t1349;
  const double _t1352 = _hc0[2]*_t1349;
  const double _t1353 = _hc0[3]*_t1348;
  const double _t1354 = (0.1792e4 / 0.243e3)*_t1353;
  const double _t1355 = (0.31360e5 / 0.729e3)*_t1353;
  const double _t1356 = _hc0[1]*_t65;
  const double _t1358 = _hc0[2]*_t1336;
  const double _t1359 = (0.128e3 / 0.3e1)*_t1358;
  const double _t1361 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t1362 = _t1348*_t1361;
  const double _t1363 = _hc0[1]*_t442;
  const double _t1364 = _t1358*_t1363;
  const double _t1365 = (0.8960e4 / 0.81e2)*_t1364;
  const double _t1369 = pow(_hc0[0], -0.7e1);
  const double _t1370 = _t1361*_t1369;
  const double _t1371 = _t1336*_t1370;
  const double _t1372 = (0.17920e5 / 0.81e2)*_t1371;
  const double _t1373 = (0.313600e6 / 0.243e3)*_t1371;
  const double _t1374 = (0.156800e6 / 0.243e3)*_t443;
  const double _t1375 = _t1336*_t1374;
  const double _t1380 = (0.2240e4 / 0.27e2)*_t444;
  const double _t1381 = (0.784e3 / 0.27e2)*_t447;
  const double _t1384 = (0.112e3 / 0.9e1)*_t159;
  const double _t1385 = (_t168 * _t168 * _t168);
  const double _t1390 = _t420*_t65;
  const double _t1391 = (0.1960e4 / 0.81e2)*_t1390;
  const double _t1398 = 0.32e2*_t1390;
  const double _t1400 = (0.56e2 / 0.3e1)*_t447;
  const double _t1402 = (0.39200e5 / 0.81e2)*_t444;
  const double _t1403 = (0.13720e5 / 0.81e2)*_t447;
  const double _t1407 = _t153*_t159;
  const double _t1408 = 0.8e1*_t1407;
  const double _t1411 = (0.1960e4 / 0.27e2)*_t159;
  const double _t1414 = (0.7e1 / 0.3e1)*_t65;
  const double _t1418 = (0.224e3 / 0.9e1)*_t159;
  const double _t1426 = _t168*_t483;
  const double _t1430 = _t1304*_t20;
  const double _t1431 = -_t1430;
  const double _t1435 = _t1332*_t995;
  const double _t1436 = _t477*_t83;
  const double _t1439 = _hc0[3]*_t258;
  const double _t1441 = _hc0[2]*_t153;
  const double _t1442 = _hc0[1]*_t1441;
  const double _t1443 = _t1442*_t33;
  const double _t1444 = _t1361*_t65;
  const double _t1445 = _t1444*_t33;
  const double _t1446 = _t420*_t480;
  const double _t1447 = (0.16e2 / 0.9e1)*_t779;
  const double _t1448 = _hc0[1]*_t785;
  const double _t1450 = _t403*_t482;
  const double _t1451 = _hc0[1]*_t64;
  const double _t1452 = _t129*_t1451;
  const double _t1454 = _t414*_t544;
  const double _t1455 = _t139*_t331;
  const double _t1456 = _t1455*_t414;
  const double _t1457 = (0.2e1 / 0.3e1)*_t482;
  const double _t1458 = my_piecewise3(_t19, 0, _t1*_t1106*_t1448 - _t1305*_t20 - _t1309*_t20 - _t1312*_t20 - _t1319*_t20 + _t1431 + (0.56e2 / 0.27e2)*_t1432*_t474 - 0.112e3 / 0.27e2*_t1432*_t998 + _t1433*_t475 - 0.16e2 / 0.27e2*_t1433*_t998 + _t1434*_t1435 + (0.14e2 / 0.27e2)*_t1436 + _t1437*_t478 + (0.32e2 / 0.81e2)*_t1438*_t1439 - _t1440*_t1443 + _t1440*_t1445 - _t1446*_t1447 + (0.8e1 / 0.9e1)*_t1446*_t473 + _t1449*_t1450 + _t1452*_t408 + _t1453*_t1454*_t20 - _t1456*_t1457 + _t20*_t414*_t547);
  const double _t1533 = _hc3[1]*_t1532;
  const double _t1534 = _t1133*_t533;
  const double _t1536 = _hc3[3]*_t355;
  const double _t1537 = _t1535*_t1536;
  const double _t1538 = _hc3[2]*_t179;
  const double _t1539 = _t1538*_t309;
  const double _t1560 = _t1299 - _t1301*_t553 + _t404 + (0.2e1 / 0.3e1)*_t548 + _t585;
  const double _t1561 = _t1314*_t140;
  const double _t1562 = _t182*_t412;
  const double _t1563 = (0.4e1 / 0.9e1)*_t550;
  const double _t1564 = my_piecewise3(_t25, _t1533 + _t1534 + _t1537 + _t1539, 0);
  const double _t1565 = my_piecewise3(_t23, 0, _t1561*_t182*_t409 - _t1562*_t413 - _t1563*_t552 + _t1564*_t183);
  const double _t1566 = _t1565*_t185;
  const double _t1567 = _t1311*_t325;
  const double _t1568 = _t323*_t545;
  const double _t1569 = _t1157*_t403;
  const double _t1570 = _t184*_t405;
  const double _t1571 = _t1308*_t1570;
  const double _t1572 = _t1310*_t146;
  const double _t1573 = _t1572*_t184;
  const double _t1574 = _t1159*_t1573;
  const double _t1575 = _t1304 - 0.1e1 / 0.9e1*_t139*_t15*_t31*_t553*_t83*p->cam_omega + _t1574;
  const double _t1576 = (0.1e1 / 0.18e2)*_t139*_t15*_t31*_t414*_t83*p->cam_omega + (0.2e1 / 0.3e1)*_t146*_t15*_t31*_t34*_t406*_t553*p->cam_omega + (0.1e1 / 0.3e1)*_t15*_t184*_t31*_t34*_t406*_t414*p->cam_omega - _t1566 - _t1567 - _t1568 - _t1569 - _t1571 - _t1575;
  const double _t1581 = _t428*_t430;
  const double _t1584 = _hc0[1]*_t441;
  const double _t1588 = _t189*_t456;
  const double _t1591 = _t153*_t465;
  const double _t1598 = (0.14e2 / 0.9e1)*_t570;
  const double _t1600 = (0.980e3 / 0.81e2)*_t574;
  const double _t1608 = _t189*_t483;
  const double _t1609 = 0.2e1*_t574;
  const double _t1612 = _t168*_t574;
  const double _t1617 = _t420*_t814;
  const double _t1618 = (0.8e1 / 0.27e2)*_t473;
  const double _t1619 = (0.16e2 / 0.27e2)*_t779;
  const double _t1620 = _t447*_t64;
  const double _t1621 = (0.14e2 / 0.27e2)*_t1620;
  const double _t1622 = _t1616*_t545;
  const double _t1623 = _t1574*_t20;
  const double _t1624 = (0.8e1 / 0.9e1)*_t482;
  const double _t1625 = _t544*_t553;
  const double _t1626 = _t553*_t711;
  const double _t1627 = _t139*_t482;
  const double _t1628 = _t184*_t407;
  const double _t1629 = (0.1e1 / 0.3e1)*_t1628;
  const double _t1630 = my_piecewise3(_t19, 0, _t1431 + (0.8e1 / 0.81e2)*_t1433*_t474 + (0.14e2 / 0.81e2)*_t1436 + _t1450*_t1616 + _t1454*_t20*_t94 - _t1566*_t20 - _t1567*_t20 - _t1568*_t20 - _t1569*_t20 - _t1571*_t20 - _t1614*_t998 + _t1615*_t478 + _t1617*_t1618 - _t1617*_t1619 + _t1621*_t814 + _t1622*_t482 - _t1623 + _t1624*_t548 + _t1625*_t20*_t325 - _t1626*_t1627 + _t1629*_t20*_t414 + (0.2e1 / 0.3e1)*_t20*_t547*_t553);
  const double _t1637 = _hc3[1]*_t307;
  const double _t1638 = _t533*_t578;
  const double _t1639 = _hc3[3]*_t580;
  const double _t1640 = _t1207*_t1639;
  const double _t1641 = _hc3[1]*_t1126;
  const double _t1644 = _t1133*_t1538;
  const double _t1654 = (0.4e1 / 0.9e1)*_t411;
  const double _t1655 = _t1654*_t182;
  const double _t1656 = my_piecewise3(_t25, -_t1637 + _t1638 + _t1640 - _t1641 + _t1644, 0);
  const double _t1657 = my_piecewise3(_t23, 0, _t1314*_t142*_t589 - _t1655*_t552 + _t1656*_t183 - _t551*_t590);
  const double _t1658 = _t1657*_t185;
  const double _t1659 = _t1310*_t586;
  const double _t1660 = _t1659*_t325;
  const double _t1661 = _t323*_t403;
  const double _t1662 = _t1157*_t545;
  const double _t1663 = _t1308*_t586;
  const double _t1664 = _t146*_t1663;
  const double _t1665 = (0.1e1 / 0.18e2)*_t139*_t15*_t31*_t591*_t83*p->cam_omega + (0.1e1 / 0.3e1)*_t146*_t15*_t31*_t34*_t406*_t591*p->cam_omega + (0.2e1 / 0.3e1)*_t15*_t184*_t31*_t34*_t406*_t553*p->cam_omega - _t1575 - _t1658 - _t1660 - _t1661 - _t1662 - _t1664;
  const double _t1669 = _t153*_t559;
  const double _t1674 = _t168*_t594;
  const double _t1679 = _t168*_t595;
  const double _t1680 = _t189*_t574;
  const double _t1681 = _t139*_t591;
  const double _t1682 = my_piecewise3(_t19, 0, (0.4e1 / 0.27e2)*_hc0[1]*_t1*_t127*_t139*_t15*_t184*_t31*_t64*_t83*p->cam_omega + (0.8e1 / 0.81e2)*_hc0[1]*_t1*_t127*_t15*_t30*_t301*_t31*_t64*p->cam_omega + (0.4e1 / 0.9e1)*_hc0[1]*_t1*_t127*_t15*_t31*_t34*_t406*_t586*_t64*p->cam_omega + (0.1e1 / 0.9e1)*_t139*_t15*_t20*_t31*_t553*_t83*p->cam_omega + (0.1e1 / 0.18e2)*_t139*_t15*_t20*_t31*_t591*_t83*p->cam_omega - _t1430 + (0.1e1 / 0.3e1)*_t146*_t15*_t20*_t31*_t34*_t406*_t591*p->cam_omega + (0.2e1 / 0.3e1)*_t15*_t184*_t20*_t31*_t34*_t406*_t553*p->cam_omega - _t1623 - _t1658*_t20 - _t1660*_t20 - _t1661*_t20 - _t1662*_t20 - _t1664*_t20 - _t1681*_t573);
  const double _t1767 = _hc3[1]*_t1766;
  const double _t1769 = _hc3[3]*_t1768;
  const double _t1770 = 0.2e1*_t581;
  const double _t1771 = _t1538*_t578;
  const double _t1773 = _t1538*_t1772;
  const double _t1777 = (_t187 * _t187 * _t187);
  const double _t1778 = _t1159*_t545 + _t1299 - _t1301*_t591 + (0.2e1 / 0.3e1)*_t587;
  const double _t1779 = _t302*_t545;
  const double _t1780 = (_t184 * _t184 * _t184);
  const double _t1781 = _t1308*_t1780;
  const double _t1782 = _t1170*_t1659;
  const double _t1783 = (_t182 * _t182 * _t182);
  const double _t1784 = (0.2e1 / 0.3e1)*_t411;
  const double _t1785 = _t1784*_t182;
  const double _t1786 = my_piecewise3(_t25, _t1767 + _t1769 + _t1771 + _t1773, 0);
  const double _t1787 = my_piecewise3(_t23, 0, _t1561*_t1783 - _t1785*_t590 + _t1786*_t183);
  const double _t1788 = _t1787*_t185;
  const double _t1789 = -_t1304 + (0.1e1 / 0.6e1)*_t139*_t15*_t31*_t591*_t83*p->cam_omega + _t15*_t184*_t31*_t34*_t406*_t591*p->cam_omega - _t1779 - _t1781 - _t1782 - _t1788;
  const double _t1790 = (_t189 * _t189 * _t189);
  const double _t1792 = _t189*_t595;
  const double _t1793 = my_piecewise3(_t19, 0, (0.1e1 / 0.6e1)*_t139*_t15*_t20*_t31*_t591*_t83*p->cam_omega - _t1430 + _t15*_t184*_t20*_t31*_t34*_t406*_t591*p->cam_omega - _t1779*_t20 - _t1781*_t20 - _t1782*_t20 - _t1788*_t20);
  const double _t2061 = _t157*_t419;
  const double _t2062 = (0.392e3 / 0.81e2)*_hc0[1];
  const double _t2063 = _t2061*_t2062;
  const double _t2066 = _hc0[2]*_t2061;
  const double _t2067 = (0.280e3 / 0.27e2)*_t2066;
  const double _t2070 = _t419*_t443;
  const double _t2071 = (0.1400e4 / 0.27e2)*_t2070;
  const double _t2072 = (0.24500e5 / 0.81e2)*_t2070;
  const double _t2081 = _t2062*_t2080;
  const double _t2084 = _t2076*_t903;
  const double _t2089 = (0.3920e4 / 0.81e2)*_t428;
  const double _t2090 = _hc0[3]*_t157;
  const double _t2091 = (0.224e3 / 0.81e2)*_t2090;
  const double _t2094 = (0.3920e4 / 0.243e3)*_t2090;
  const double _t2098 = _t1361*_t157;
  const double _t2099 = _t2076*_t2098;
  const double _t2100 = _hc0[2]*_t442;
  const double _t2101 = (0.1120e4 / 0.27e2)*_t2100;
  const double _t2102 = _hc0[1]*_t2101;
  const double _t2104 = (0.2240e4 / 0.27e2)*_t1370;
  const double _t2105 = (0.39200e5 / 0.81e2)*_t1370;
  const double _t2108 = (0.19600e5 / 0.81e2)*_t443;
  const double _t2112 = (0.112e3 / 0.27e2)*_t428;
  const double _t2113 = (0.560e3 / 0.27e2)*_t443;
  const double _t2131 = _t434*_t748;
  const double _t2132 = 0.8e1*_t2131;
  const double _t2136 = (0.8e1 / 0.3e1)*_t781;
  const double _t2137 = _t753*_t904;
  const double _t2145 = _t260*_t456;
  const double _t2146 = (0.980e3 / 0.81e2)*_t788;
  const double _t2149 = (0.980e3 / 0.81e2)*_t787;
  const double _t2156 = 0.2e1*_t787;
  const double _t2157 = _t168*_t787;
  const double _t2159 = _t260*_t483;
  const double _t2161 = _t33*_t419;
  const double _t2162 = _t2161*_t473;
  const double _t2163 = _t777*_t83;
  const double _t2165 = _t2080*_t995;
  const double _t2166 = _t782*_t83;
  const double _t2168 = _t2167*_t259;
  const double _t2170 = (0.4e1 / 0.27e2)*_t1439;
  const double _t2171 = (0.8e1 / 0.9e1)*_t1445;
  const double _t2172 = _t362*_t473;
  const double _t2173 = (0.2e1 / 0.9e1)*_t2172;
  const double _t2174 = _t64*_t781;
  const double _t2175 = (0.2e1 / 0.9e1)*_t2174;
  const double _t2176 = _t254*_t64;
  const double _t2177 = _t104*_t406;
  const double _t2178 = _t2177*_t405;
  const double _t2179 = my_piecewise3(_t19, 0, (0.8e1 / 0.9e1)*_hc0[1]*_hc0[2]*_t1*_t15*_t153*_t2075*_t30*_t31*_t34*p->cam_omega + (0.1e1 / 0.12e2)*_hc0[1]*_t139*_t15*_t2*_t240*_t31*_t34*_t414*_t64*p->cam_omega + (0.4e1 / 0.9e1)*_t139*_t146*_t15*_t153*_t31*_t34*_t362*_t434*p->cam_omega + (0.10e2 / 0.9e1)*_t15*_t153*_t30*_t31*_t34*_t419*_t434*p->cam_omega + (0.4e1 / 0.27e2)*_t15*_t153*_t30*_t31*_t362*_t434*_t83*p->cam_omega - _t2160*_t2162 - 0.2e1 / 0.27e2*_t2163 - _t2164*_t2165 - 0.2e1 / 0.27e2*_t2166 - _t2168 - _t2169*_t2170 - _t2169*_t2171 - _t2173*_t480 - _t2175*_t480 - _t2176*_t2178 - _t2176*_t543);
  const double _t2229 = _t157*_t254;
  const double _t2232 = _t168*_t816;
  const double _t2234 = _t168*_t818;
  const double _t2235 = _t189*_t787;
  const double _t2237 = _t260*_t574;
  const double _t2238 = (0.1e1 / 0.27e2)*_t2163;
  const double _t2240 = _t2172*_t2239;
  const double _t2241 = _t2176*_t783;
  const double _t2242 = _t2174*_t2239;
  const double _t2243 = _t146*_t184;
  const double _t2244 = _t2176*_t2177;
  const double _t2245 = my_piecewise3(_t19, 0, (0.1e1 / 0.12e2)*_hc0[1]*_t139*_t15*_t2*_t240*_t31*_t34*_t553*_t64*p->cam_omega + (0.2e1 / 0.9e1)*_t139*_t15*_t153*_t184*_t31*_t34*_t362*_t434*p->cam_omega + (0.2e1 / 0.27e2)*_t15*_t153*_t30*_t31*_t362*_t434*_t83*p->cam_omega - 0.1e1 / 0.27e2*_t2166 - _t2168 - _t2238 - _t2240*_t572 - _t2241*_t403 - _t2241*_t545 - _t2242*_t572 - _t2243*_t2244);
  const double _t2300 = _t260*_t594;
  const double _t2301 = 0.2e1*_t816;
  const double _t2302 = _t189*_t816;
  const double _t2304 = _t2177*_t586;
  const double _t2305 = my_piecewise3(_t19, 0, (0.1e1 / 0.12e2)*_hc0[1]*_t139*_t15*_t2*_t240*_t31*_t34*_t591*_t64*p->cam_omega - _t2168 - _t2176*_t2304 - _t2176*_t546);
  const double _t2306 = _t260*_t595;
  const double _t2492 = _t2022*_t903;
  const double _t2493 = (0.1904e4 / 0.81e2)*_t2492;
  const double _t2498 = (0.224e3 / 0.27e2)*_t903;
  const double _t2499 = _t2498*_t721;
  const double _t2591 = (0.28e2 / 0.27e2)*_t903;
  const double _t2592 = _t2586*_t2591;
  const double _t2594 = _t2591*_t942;
  const double _t2603 = (0.28e2 / 0.27e2)*_t428;
  const double _t2606 = (0.490e3 / 0.27e2)*_t428;
  const double _t2608 = (0.28e2 / 0.27e2)*_t2090;
  const double _t2610 = (0.490e3 / 0.81e2)*_t2090;
  const double _t2616 = _hc0[1]*_t2100;
  const double _t2617 = (0.140e3 / 0.9e1)*_t2616;
  const double _t2619 = (0.280e3 / 0.9e1)*_t1370;
  const double _t2620 = (0.4900e4 / 0.27e2)*_t1370;
  const double _t2621 = (0.140e3 / 0.27e2)*_t443;
  const double _t2624 = (0.2450e4 / 0.27e2)*_t443;
  const double _t2627 = (0.35e2 / 0.9e1)*_t980;
  const double _t2629 = _t1441*_t2124;
  const double _t2649 = _t903*_t972;
  const double _t2654 = _t168*_t983;
  const double _t2665 = _t1000*_t168;
  const double _t2666 = _t260*_t787;
  const double _t2668 = _t2595*_t995;
  const double _t2669 = _t33*_t34;
  const double _t2670 = _t1442*_t2669;
  const double _t2671 = (0.1e1 / 0.12e2)*_t779;
  const double _t2674 = -0.1e1 / 0.72e2*_hc0[2]*_t124*_t15*_t30*_t31*_t64*_t83*_t942*p->cam_omega + _t2673*_t996 + _t783*_t999;
  const double _t2675 = my_piecewise3(_t19, 0, (0.1e1 / 0.24e2)*_hc0[2]*_t124*_t139*_t146*_t15*_t31*_t34*_t64*_t942*p->cam_omega + (0.1e1 / 0.18e2)*_hc0[2]*_t15*_t30*_t31*_t34*_t362*_t64*_t942*p->cam_omega + (0.1e1 / 0.18e2)*_hc0[3]*_t15*_t2022*_t240*_t30*_t31*_t34*_t64*p->cam_omega + (0.1e1 / 0.3e1)*_t1361*_t15*_t2022*_t240*_t30*_t31*_t34*_t65*p->cam_omega - _t1448*_t2672 - _t2567*_t2670 - _t2667*_t2668 - _t2671*_t480*_t962 - _t2674 - _t775*_t780*_t942);
  const double _t2716 = _t903*_t969;
  const double _t2719 = _t189*_t983;
  const double _t2721 = _t260*_t816;
  const double _t2722 = _t1000*_t189;
  const double _t2723 = _t1451*_t814;
  const double _t2724 = my_piecewise3(_t19, 0, (0.1e1 / 0.24e2)*_hc0[2]*_t124*_t139*_t15*_t184*_t31*_t34*_t64*_t942*p->cam_omega - _t2671*_t814*_t962 - _t2672*_t2723 - _t2674);
  const double _t2858 = _t1080*_t903;
  const double _t2976 = (0.7e1 / 0.18e2)*_t2090;
  const double _t2978 = (0.245e3 / 0.108e3)*_t2090;
  const double _t2982 = (0.35e2 / 0.6e1)*_t2616;
  const double _t2984 = (0.35e2 / 0.3e1)*_t1370;
  const double _t2985 = (0.1225e4 / 0.18e2)*_t1370;
  const double _t2987 = _t2955*_t443;
  const double _t2988 = (0.35e2 / 0.6e1)*_t2987;
  const double _t2990 = (_t260 * _t260 * _t260);
  const double _t3000 = _t903*_t971;
  const double _t3001 = (0.7e1 / 0.3e1)*_t3000;
  const double _t3002 = (0.245e3 / 0.18e2)*_t3000;
  const double _t3015 = (0.35e2 / 0.3e1)*_t980;
  const double _t3016 = (0.1225e4 / 0.18e2)*_t980;
  const double _t3017 = (0.14e2 / 0.3e1)*_t254;
  const double _t3018 = _t157*_t3017;
  const double _t3019 = (0.245e3 / 0.9e1)*_t254;
  const double _t3021 = _t1000*_t65;
  const double _t3029 = _t1000*_t260;
  const double _t3031 = _t2953*_t995;
  const double _t3032 = _hc0[3]*_t2926;
  const double _t3033 = _t258*_t3032;
  const double _t3034 = _t1445*_t34;
  const double _t3035 = my_piecewise3(_t19, 0, (0.1e1 / 0.8e1)*_hc0[1]*_hc0[2]*_t15*_t153*_t30*_t31*_t34*_t721*_t939*p->cam_omega + (0.1e1 / 0.16e2)*_hc0[2]*_t124*_t15*_t2924*_t30*_t31*_t34*_t64*p->cam_omega - _t2927*_t3034 - 0.1e1 / 0.8e1*_t2955*_t34*_t998 - _t3030*_t3031 - 0.1e1 / 0.48e2*_t3033*_t34);
  const double _t1128 = _hc18[1]*_t1127;
  const double _t1130 = _hc18[3]*_t1129;
  const double _t1136 = _t1135*_t489;
  const double _t1137 = _t310*_t489;
  const double _t1155 = (_t107 * _t107 * _t107);
  const double _t1158 = _t1157*_t57;
  const double _t1161 = _t103*_t1160;
  const double _t1162 = _t1158 + _t1159*_t327 - _t1161*_t340 + (0.2e1 / 0.3e1)*_t333;
  const double _t1164 = _t1163*_t57;
  const double _t1165 = _t302*_t327;
  const double _t1166 = (_t102 * _t102 * _t102);
  const double _t1167 = (0.1e1 / (_t55 * _t55 * _t55 * _t55));
  const double _t1168 = _t1167*_t331;
  const double _t1169 = _t1166*_t1168;
  const double _t1171 = _t32*_t330;
  const double _t1172 = _t1171*_t329;
  const double _t1173 = _t1170*_t1172;
  const double _t1174 = (0.1e1 / (_t99 * _t99 * _t99));
  const double _t1175 = (0.10e2 / 0.27e2)*_t1174;
  const double _t1176 = _t96*(_t97 * _t97 * _t97);
  const double _t1177 = (0.2e1 / 0.3e1)*_t505;
  const double _t1178 = my_piecewise3(_t52, _t1128 + _t1130 + _t1136 + _t1137, 0);
  const double _t1179 = my_piecewise3(_t51, 0, _t1175*_t1176 - _t1177*_t339 + _t1178*_t212);
  const double _t1180 = _t105*_t1179;
  const double _t1181 = _t102*_t15*_t31*_t330*_t34*_t340*p->cam_omega + (0.1e1 / 0.6e1)*_t103*_t15*_t31*_t340*_t83*p->cam_omega - _t1164 - _t1165 - _t1169 - _t1173 - _t1180;
  const double _t1182 = (_t110 * _t110 * _t110);
  const double _t1189 = _t110*_t75;
  const double _t1190 = _t1189*_t348;
  const double _t1193 = _t1164*_t49;
  const double _t1194 = my_piecewise3(_t48, 0, _t102*_t15*_t31*_t330*_t34*_t340*_t49*p->cam_omega + (0.1e1 / 0.6e1)*_t103*_t15*_t31*_t340*_t49*_t83*p->cam_omega - _t1165*_t49 - _t1169*_t49 - _t1173*_t49 - _t1180*_t49 - _t1193);
  const double _t1198 = -_t1120*_t352;
  const double _t1205 = _t358*_t40;
  const double _t1208 = _hc14[2]*_hc3[1];
  const double _t1209 = _t1207*_t1208 + _t359;
  const double _t1212 = _hc14[9]*_t303;
  const double _t1213 = -_hc14[12]*_t85;
  const double _t1214 = _hc14[10]*_t122 + _t1213;
  const double _t1215 = _hc14[10]*_t85;
  const double _t1216 = _hc14[7]*_hc3[1]*_t121 - _t1215;
  const double _t1217 = _hc14[6]*_t354 + _hc14[6]*_t356 + _t1212 - _t1214*_t85 + _t1216*_t122;
  const double _t1218 = -_hc14[7]*_t85;
  const double _t1219 = _hc14[3]*_t122 + _t1218;
  const double _t1220 = _hc14[6]*_t303;
  const double _t1221 = _hc14[2]*_t356 + _t1220;
  const double _t1222 = _hc14[2]*_t354 - _t1216*_t85 + _t1219*_t122 + _t1221;
  const double _t1223 = _hc14[1]*_t1200 + _hc14[1]*_t1202 + _hc14[1]*_t1203 + _hc14[1]*_t1204 + _t1138*_t1205 + _t1198 + _t1209*_t1210 + _t1211*_t360 - _t1217*_t85 + _t122*_t1222;
  const double _t1225 = _hc13[1]*_t1224;
  const double _t1228 = _hc13[2]*_t378;
  const double _t1229 = _hc13[3]*_t125;
  const double _t1230 = -_hc13[17]*_t129 - _t1229*ta;
  const double _t1231 = _t1230*_t125;
  const double _t1232 = _hc13[17]*_t125;
  const double _t1233 = -_hc13[26]*_t129 - _t1232*ta;
  const double _t1234 = _hc13[16]*_t377 + _t1228*ta - _t1231*ta - _t1233*_t129;
  const double _t1235 = _t1234*_t125;
  const double _t1236 = _hc13[16]*_t378;
  const double _t1237 = _t1233*_t125;
  const double _t1238 = _hc13[26]*_t125;
  const double _t1239 = -_hc13[31]*_t129 - _t1238*ta;
  const double _t1240 = _hc13[25]*_t377 + _t1236*ta - _t1237*ta - _t1239*_t129;
  const double _t1241 = 0.3e1*_t724;
  const double _t1242 = 0.3e1*_t369;
  const double _t1244 = _hc10[3]*_t137;
  const double _t1245 = 0.3e1*_t399;
  const double _t1246 = _hc10[2]*_t397;
  const double _t1247 = _hc12[0]*_t133;
  const double _t1248 = 0.3e1*_t1247;
  const double _t1249 = _hc12[1]*_t1224;
  const double _t1250 = _hc12[2]*_t378;
  const double _t1251 = _hc12[3]*_t125;
  const double _t1252 = -_hc12[7]*_t129 - _t1251*ta;
  const double _t1253 = _t125*_t1252;
  const double _t1254 = _hc12[7]*_t125;
  const double _t1255 = -_hc12[10]*_t129 - _t1254*ta;
  const double _t1256 = _hc12[6]*_t377 + _t1250*ta - _t1253*ta - _t1255*_t129;
  const double _t1257 = _t125*_t1256;
  const double _t1258 = _hc12[6]*_t378;
  const double _t1259 = _t125*_t1255;
  const double _t1260 = _hc12[10]*_t125;
  const double _t1261 = -_hc12[12]*_t129 - _t1260*ta;
  const double _t1262 = _hc12[9]*_t377 + _t1258*ta - _t1259*ta - _t1261*_t129;
  const double _t1263 = -_hc12[5]*_t1227 + (0.56e2 / 0.9e1)*_t1*_t363*_t372 - _t1249*ta - _t1257*ta - _t1262*_t129 + (0.80e2 / 0.9e1)*_t362*_t374*ta;
  const double _t1264 = _hc11[1]*_t1224;
  const double _t1265 = _hc11[2]*_t378;
  const double _t1266 = _hc11[3]*_t125;
  const double _t1267 = -_hc11[7]*_t129 - _t1266*ta;
  const double _t1268 = _t125*_t1267;
  const double _t1269 = _hc11[7]*_t125;
  const double _t1270 = -_hc11[10]*_t129 - _t1269*ta;
  const double _t1271 = _hc11[6]*_t377 + _t1265*ta - _t1268*ta - _t1270*_t129;
  const double _t1272 = _t125*_t1271;
  const double _t1273 = _hc11[6]*_t378;
  const double _t1274 = _t125*_t1270;
  const double _t1275 = _hc11[10]*_t125;
  const double _t1276 = -_hc11[12]*_t129 - _t1275*ta;
  const double _t1277 = _hc11[9]*_t377 + _t1273*ta - _t1274*ta - _t1276*_t129;
  const double _t1278 = -_hc11[5]*_t1227 + (0.56e2 / 0.9e1)*_t1*_t363*_t383 - _t1264*ta - _t1272*ta - _t1277*_t129 + (0.80e2 / 0.9e1)*_t362*_t385*ta;
  const double _t1279 = _t131*_t133;
  const double _t1280 = 0.6e1*_t1279;
  const double _t1281 = _hc9[1]*_t1224;
  const double _t1282 = _hc9[2]*_t378;
  const double _t1283 = _hc9[3]*_t125;
  const double _t1284 = -_hc9[7]*_t129 - _t1283*ta;
  const double _t1285 = _t125*_t1284;
  const double _t1286 = _hc9[7]*_t125;
  const double _t1287 = -_hc9[10]*_t129 - _t1286*ta;
  const double _t1288 = _hc9[6]*_t377 + _t1282*ta - _t1285*ta - _t1287*_t129;
  const double _t1289 = _t125*_t1288;
  const double _t1290 = _hc9[6]*_t378;
  const double _t1291 = _t125*_t1287;
  const double _t1292 = _hc9[10]*_t125;
  const double _t1293 = -_hc9[12]*_t129 - _t1292*ta;
  const double _t1294 = _hc9[9]*_t377 - _t129*_t1293 + _t1290*ta - _t1291*ta;
  const double _t1295 = -_hc9[5]*_t1227 + (0.56e2 / 0.9e1)*_t1*_t363*_t395 - _t1281*ta - _t1289*ta - _t129*_t1294 + (0.80e2 / 0.9e1)*_t362*_t392*ta;
  const double _t1296 = 0.3e1*_t381;
  const double _t1297 = 0.3e1*_t389;
  const double _t1298 = _hc10[1]*_t416;
  const double _t1303 = 0.3e1*_t396;
  const double _t1321 = 0.3e1*_t136;
  const double _t1326 = _hc7[0]*_t1323;
  const double _t1327 = (0.109760e6 / 0.243e3)*_t426;
  const double _t1329 = _t157*_t431;
  const double _t1330 = (0.54880e5 / 0.243e3)*_t1329;
  const double _t1334 = _hc8[3]*_t68;
  const double _t1339 = _hc0[3]*_t154;
  const double _t1347 = _hc7[0]*_hc8[2];
  const double _t1351 = _hc7[0]*_hc8[1];
  const double _t1357 = _hc4[0]*_t1356;
  const double _t1360 = (0.512e3 / 0.9e1)*_hc4[0];
  const double _t1366 = _t1363*_t431;
  const double _t1367 = _hc7[0]*_t1366;
  const double _t1382 = _hc5[0]*_t157;
  const double _t1386 = _hc4[3]*_t64;
  const double _t1387 = _hc5[3]*_t170;
  const double _t1388 = _hc7[3]*_t172;
  const double _t1389 = _hc8[2]*_t173;
  const double _t1392 = _hc0[2]*_t464;
  const double _t1393 = _t173*_t420;
  const double _t1394 = (0.15680e5 / 0.81e2)*_t426;
  const double _t1395 = _t428*_t466;
  const double _t1396 = (0.7840e4 / 0.81e2)*_t1329;
  const double _t1397 = _t434*_t463;
  const double _t1401 = _hc8[0]*_t173;
  const double _t1404 = (0.490e3 / 0.27e2)*_t462;
  const double _t1405 = _hc7[2]*_t456;
  const double _t1406 = _hc4[2]*_t456;
  const double _t1409 = _hc5[2]*_t456;
  const double _t1410 = _t1384*_t772;
  const double _t1412 = _t1405*_t468;
  const double _t1419 = _hc7[1]*_t483;
  const double _t1420 = _hc4[1]*_t483;
  const double _t1421 = _hc5[1]*_t483;
  const double _t1422 = _t1419*_t468;
  const double _t1423 = 0.3e1*_t569;
  const double _t1424 = _hc5[2]*_hc6[0];
  const double _t1425 = _t1414*_t1424;
  const double _t1427 = _hc8[0]*_t65;
  const double _t1428 = _hc7[2]*_t1427;
  const double _t1429 = (0.245e3 / 0.18e2)*_t1428;
  const double _t1464 = _hc18[1]*_t1463;
  const double _t1465 = _t1133*_t489;
  const double _t1466 = _hc18[2]*_t178;
  const double _t1467 = _t1466*_t310;
  const double _t1468 = _hc18[3]*_t312;
  const double _t1469 = _t1468*_t178;
  const double _t1484 = _t1158 - _t1161*_t508 + _t328 + (0.2e1 / 0.3e1)*_t503 + _t643;
  const double _t1485 = _t1175*_t96;
  const double _t1486 = _t211*_t338;
  const double _t1487 = (0.4e1 / 0.9e1)*_t505;
  const double _t1488 = my_piecewise3(_t52, _t1464 - _t1465 + _t1467 + _t1469, 0);
  const double _t1489 = my_piecewise3(_t51, 0, _t1485*_t211*_t335 - _t1486*_t339 - _t1487*_t507 + _t1488*_t212);
  const double _t1490 = _t105*_t1489;
  const double _t1491 = _t1172*_t325;
  const double _t1492 = _t323*_t499;
  const double _t1493 = _t1157*_t327;
  const double _t1494 = _t213*_t329;
  const double _t1495 = _t1168*_t1494;
  const double _t1496 = _t102*_t1171;
  const double _t1497 = _t1496*_t213;
  const double _t1498 = _t1159*_t1497;
  const double _t1499 = -0.1e1 / 0.9e1*_t103*_t15*_t31*_t508*_t83*p->cam_omega + _t1164 + _t1498;
  const double _t1500 = (0.2e1 / 0.3e1)*_t102*_t15*_t31*_t330*_t34*_t508*p->cam_omega + (0.1e1 / 0.18e2)*_t103*_t15*_t31*_t340*_t83*p->cam_omega - _t1490 - _t1491 - _t1492 - _t1493 - _t1495 - _t1499 + (0.1e1 / 0.3e1)*_t15*_t213*_t31*_t330*_t34*_t340*p->cam_omega;
  const double _t1505 = _t219*_t513;
  const double _t1506 = _t223*_t226;
  const double _t1512 = _t233*_t343;
  const double _t1513 = _t348*_t75;
  const double _t1520 = _t233*_t348;
  const double _t1521 = 0.2e1*_t528;
  const double _t1523 = _t1189*_t528;
  const double _t1525 = _t1498*_t49;
  const double _t1526 = _t103*_t340;
  const double _t1527 = _t1526*_t525;
  const double _t1528 = my_piecewise3(_t48, 0, (0.4e1 / 0.27e2)*_hc15[1]*_t102*_t103*_t15*_t201*_t31*_t43*_t74*_t83*p->cam_omega + (0.8e1 / 0.81e2)*_hc15[1]*_t15*_t201*_t301*_t31*_t43*_t56*_t74*p->cam_omega + (0.4e1 / 0.9e1)*_hc15[1]*_t15*_t201*_t31*_t329*_t330*_t34*_t43*_t74*p->cam_omega + (0.2e1 / 0.3e1)*_t102*_t15*_t31*_t330*_t34*_t49*_t508*p->cam_omega + (0.1e1 / 0.18e2)*_t103*_t15*_t31*_t340*_t49*_t83*p->cam_omega + (0.1e1 / 0.9e1)*_t103*_t15*_t31*_t49*_t508*_t83*p->cam_omega - _t1193 - _t1490*_t49 - _t1491*_t49 - _t1492*_t49 - _t1493*_t49 - _t1495*_t49 + (0.1e1 / 0.3e1)*_t15*_t213*_t31*_t330*_t34*_t340*_t49*p->cam_omega - _t1525 - _t1527*_t527);
  const double _t1540 = _t1208*_t1535 + _t359;
  const double _t1541 = _hc14[7]*_hc3[1]*_t179 - _t1215;
  const double _t1542 = _hc14[10]*_t180 + _t1213;
  const double _t1543 = _t1212 - _t1542*_t85;
  const double _t1544 = _hc14[6]*_t534 + _hc14[6]*_t535 + _t122*_t1541 + _t1543;
  const double _t1545 = _hc14[3]*_t180 + _t1218;
  const double _t1546 = _t1208*_t308;
  const double _t1547 = _t1220 - _t1541*_t85;
  const double _t1548 = _hc14[2]*_t534 + _t122*_t1545 + _t1546 + _t1547;
  const double _t1549 = _hc14[1]*_t1533 + _hc14[1]*_t1534 + _hc14[1]*_t1537 + _hc14[1]*_t1539 + _t1198 + _t122*_t1548 + _t1540*_t356 - _t1544*_t85 + _t303*_t358 + _t303*_t536 + _t354*_t532 + _t360*_t534 + _t360*_t535;
  const double _t1550 = _t123*p->cam_beta;
  const double _t1551 = 0.2e1*_t1550;
  const double _t1552 = _t131*_t540;
  const double _t1553 = _t1244*_t397;
  const double _t1554 = _hc10[2]*_t187;
  const double _t1555 = _t149*_t1554;
  const double _t1556 = _hc12[0]*_t370;
  const double _t1557 = _t187*_t398;
  const double _t1558 = _hc10[1]*_t555;
  const double _t1559 = _hc12[0]*_t1558;
  const double _t1577 = _hc7[1]*_hc8[2];
  const double _t1578 = _t1577*_t556;
  const double _t1579 = _t1441*_t560;
  const double _t1580 = _t420*_t565;
  const double _t1582 = _t434*_t560;
  const double _t1583 = _t1582*_t65;
  const double _t1587 = _t1386*_t456;
  const double _t1589 = _hc7[2]*_t462;
  const double _t1590 = (0.980e3 / 0.81e2)*_t1589;
  const double _t1592 = _hc4[2]*_t570;
  const double _t1593 = _t1424*_t157;
  const double _t1594 = _t1593*_t455;
  const double _t1595 = _t468*_t470;
  const double _t1596 = _hc7[2]*_t570;
  const double _t1599 = _hc7[1]*_t462;
  const double _t1601 = _hc4[1]*_t574;
  const double _t1602 = _t153*_t1601;
  const double _t1603 = _hc5[1]*_t574;
  const double _t1604 = _t455*_t772;
  const double _t1605 = _hc7[1]*_t574;
  const double _t1606 = (0.14e2 / 0.9e1)*_hc5[1];
  const double _t1610 = _t1424*_t65;
  const double _t1611 = (0.14e2 / 0.9e1)*_t1610;
  const double _t1613 = (0.245e3 / 0.27e2)*_t1428;
  const double _t1635 = _hc14[2]*_t581;
  const double _t1636 = _hc14[2]*_t579 + _t1545*_t180 + _t1547 + _t1635;
  const double _t1642 = 0.2e1*_t532;
  const double _t1643 = _hc3[1]*_t532;
  const double _t1645 = _hc14[6]*_t579 + _hc14[6]*_t581 + _t1541*_t180 + _t1543;
  const double _t1646 = _t1139*_t536 + _t1198 - _t1645*_t85;
  const double _t1647 = -_hc14[1]*_t1637 + _hc14[1]*_t1638 + _hc14[1]*_t1640 - _hc14[1]*_t1641 + _hc14[1]*_t1644 + _t1133*_t1643 + _t122*_t1636 + _t1642*_t534 + _t1646;
  const double _t1648 = 0.2e1*_t538;
  const double _t1649 = _t583*p->cam_beta;
  const double _t1650 = _hc10[2]*_t584;
  const double _t1651 = _t1244*_t584;
  const double _t1652 = _hc10[1]*_t593;
  const double _t1653 = 0.2e1*_t1557;
  const double _t1666 = _t152*_t461;
  const double _t1667 = _hc7[2]*_t594;
  const double _t1668 = _hc4[2]*_t594;
  const double _t1670 = _t1424*_t594;
  const double _t1671 = _t163*_t468;
  const double _t1673 = _t1386*_t594;
  const double _t1675 = _hc7[1]*_t595;
  const double _t1676 = _hc4[1]*_t595;
  const double _t1677 = _hc5[1]*_t595;
  const double _t1678 = _hc6[0]*_t1677;
  const double _t1687 = _hc18[1]*_t307;
  const double _t1688 = _t489*_t599;
  const double _t1689 = _hc18[3]*_t601;
  const double _t1690 = _t1689*_t90;
  const double _t1693 = _hc18[1]*_t1126;
  const double _t1694 = _t1133*_t1466;
  const double _t1706 = (0.4e1 / 0.9e1)*_t337;
  const double _t1707 = _t1706*_t211;
  const double _t1708 = my_piecewise3(_t52, _t1687 + _t1688 + _t1690 + _t1693 - _t1694, 0);
  const double _t1709 = my_piecewise3(_t51, 0, _t1175*_t646*_t98 - _t1707*_t507 + _t1708*_t212 - _t506*_t647);
  const double _t1710 = _t105*_t1709;
  const double _t1711 = _t1171*_t644;
  const double _t1712 = _t1711*_t325;
  const double _t1713 = _t323*_t327;
  const double _t1714 = _t1157*_t499;
  const double _t1715 = _t1168*_t644;
  const double _t1716 = _t102*_t1715;
  const double _t1717 = (0.1e1 / 0.3e1)*_t102*_t15*_t31*_t330*_t34*_t648*p->cam_omega + (0.1e1 / 0.18e2)*_t103*_t15*_t31*_t648*_t83*p->cam_omega - _t1499 + (0.2e1 / 0.3e1)*_t15*_t213*_t31*_t330*_t34*_t508*p->cam_omega - _t1710 - _t1712 - _t1713 - _t1714 - _t1716;
  const double _t1719 = _hc15[2]*_t219;
  const double _t1722 = _t662*_t664;
  const double _t1723 = _t668*_t75;
  const double _t1726 = _t223*_t688;
  const double _t1729 = _t110*_t689;
  const double _t1736 = _t528*_t75;
  const double _t1744 = _t110*_t713;
  const double _t1745 = _t528*_t690;
  const double _t1746 = -_t1193;
  const double _t1747 = _t706*_t83;
  const double _t1748 = _t709*_t83;
  const double _t1749 = _t1616*_t527;
  const double _t1750 = _t654*_t801;
  const double _t1751 = (0.16e2 / 0.27e2)*_t879;
  const double _t1752 = _t74*_t801;
  const double _t1753 = (0.14e2 / 0.27e2)*_t681;
  const double _t1754 = (0.8e1 / 0.9e1)*_t527;
  const double _t1755 = _t326*_t648;
  const double _t1756 = _t326*_t508;
  const double _t1757 = _t103*_t508;
  const double _t1758 = _t1757*_t711;
  const double _t1759 = (0.1e1 / 0.3e1)*_t648;
  const double _t1760 = _t213*_t332;
  const double _t1761 = my_piecewise3(_t48, 0, -_t1525 + _t1615*_t523 - _t1710*_t49 - _t1712*_t49 - _t1713*_t49 - _t1714*_t49 - _t1716*_t49 + _t1746 + (0.8e1 / 0.81e2)*_t1747*_t707 - 0.16e2 / 0.81e2*_t1747*_t879 + (0.14e2 / 0.81e2)*_t1748 + _t1749*_t327 + _t1749*_t499 - _t1750*_t1751 + _t1750*_t708 + _t1752*_t1753 + _t1754*_t503 + _t1755*_t49*_t94 + _t1756*_t325*_t49 - _t1758*_t527 + _t1759*_t49*_t502 + (0.2e1 / 0.3e1)*_t1760*_t49*_t508);
  const double _t1774 = _hc14[1]*_t1767 + _hc14[1]*_t1769 + _hc14[1]*_t1771 + _hc14[1]*_t1773 + _t1540*_t1770 + _t1636*_t180 + _t1642*_t579 + _t1646;
  const double _t1775 = 0.3e1*_t539;
  const double _t1776 = _t1153*_t181;
  const double _t1791 = 0.3e1*_t817;
  const double _t1794 = _t1386*_t1790 + _t1387*_t1790 + _t1388*_t1790 + _t1425*_t1792 + _t1429*_t1792 + _t169*_t1793 + _t1791*_t595 + _t1793*_t190 + _t1793*_t191;
  const double _t1795 = _hc9[0]*_t1794 + _t1244*_t1777 + _t1557*_t1778 + _t1557*_t593 + _t1789*_t188;
  const double _t1796 = my_piecewise3(_t62, 0, _t1774*_t71 - _t1775*_t582 - _t1776*_t597 - _t1795*_t194);
  const double _t1797 = _hc18[1]*_t1765;
  const double _t1799 = _hc18[3]*_t1798;
  const double _t1801 = _t1466*_t1800;
  const double _t1802 = _t1466*_t599;
  const double _t1823 = (_t215 * _t215 * _t215);
  const double _t1877 = _t1159*_t499;
  const double _t1878 = _t1158 - _t1161*_t648 + _t1877 + (0.2e1 / 0.3e1)*_t645;
  const double _t1880 = _t302*_t499;
  const double _t1881 = (_t213 * _t213 * _t213);
  const double _t1882 = _t1168*_t1881;
  const double _t1883 = _t1170*_t1711;
  const double _t1884 = (_t211 * _t211 * _t211);
  const double _t1885 = (0.2e1 / 0.3e1)*_t337;
  const double _t1886 = _t1885*_t211;
  const double _t1887 = my_piecewise3(_t52, _t1797 + _t1799 + _t1801 + _t1802, 0);
  const double _t1888 = my_piecewise3(_t51, 0, _t1485*_t1884 - _t1886*_t647 + _t1887*_t212);
  const double _t1889 = _t105*_t1888;
  const double _t1890 = (0.1e1 / 0.6e1)*_t103*_t15*_t31*_t648*_t83*p->cam_omega - _t1164 + _t15*_t213*_t31*_t330*_t34*_t648*p->cam_omega - _t1880 - _t1882 - _t1883 - _t1889;
  const double _t1911 = _t1893*_t677;
  const double _t1912 = (0.15680e5 / 0.81e2)*_t1911;
  const double _t1913 = (0.274400e6 / 0.243e3)*_t1911;
  const double _t1914 = _hc15[1]*_t666;
  const double _t1915 = _t1902*_t1914;
  const double _t1918 = _t1906*_t223;
  const double _t1919 = (0.31360e5 / 0.243e3)*_t1918;
  const double _t1920 = _hc15[1]*_t1919;
  const double _t1922 = _hc15[2]*_t1919;
  const double _t1923 = _hc15[3]*_t1918;
  const double _t1924 = (0.1792e4 / 0.243e3)*_t1923;
  const double _t1925 = (0.31360e5 / 0.729e3)*_t1923;
  const double _t1926 = _hc15[1]*_t75;
  const double _t1928 = _hc15[2]*_t1906;
  const double _t1929 = (0.128e3 / 0.3e1)*_t1928;
  const double _t1931 = ((_hc15[1]) * (_hc15[1]) * (_hc15[1]));
  const double _t1932 = _t1918*_t1931;
  const double _t1933 = _hc15[1]*_t676;
  const double _t1934 = _t1928*_t1933;
  const double _t1935 = (0.8960e4 / 0.81e2)*_t1934;
  const double _t1939 = pow(_hc15[0], -0.7e1);
  const double _t1940 = _t1931*_t1939;
  const double _t1941 = _t1906*_t1940;
  const double _t1942 = (0.17920e5 / 0.81e2)*_t1941;
  const double _t1943 = (0.313600e6 / 0.243e3)*_t1941;
  const double _t1944 = (0.156800e6 / 0.243e3)*_t677;
  const double _t1945 = _t1906*_t1944;
  const double _t1949 = (0.2240e4 / 0.27e2)*_t678;
  const double _t1950 = (0.784e3 / 0.27e2)*_t681;
  const double _t1953 = (0.112e3 / 0.9e1)*_t225;
  const double _t1954 = (_t233 * _t233 * _t233);
  const double _t1955 = _t654*_t690;
  const double _t1967 = (0.56e2 / 0.3e1)*_t681;
  const double _t1969 = (0.39200e5 / 0.81e2)*_t678;
  const double _t1970 = (0.13720e5 / 0.81e2)*_t681;
  const double _t1975 = 0.8e1*_t695;
  const double _t1979 = (0.1960e4 / 0.27e2)*_t225;
  const double _t1985 = (0.224e3 / 0.9e1)*_t225;
  const double _t1986 = _t713*_t75;
  const double _t1992 = _t690*_t713;
  const double _t1993 = _t34*_t57;
  const double _t1994 = _t1993*_t707;
  const double _t1996 = _t1056*_t1902;
  const double _t1997 = _t281*_t34;
  const double _t1998 = _hc15[3]*_t1906;
  const double _t1999 = (0.32e2 / 0.81e2)*_t1998;
  const double _t2001 = _hc15[1]*_t1719;
  const double _t2002 = _t1993*_t2001;
  const double _t2003 = _t1931*_t75;
  const double _t2004 = _t1993*_t2003;
  const double _t2005 = _t654*_t710;
  const double _t2006 = _t331*_t707;
  const double _t2007 = _t331*_t879;
  const double _t2008 = (0.16e2 / 0.9e1)*_t2007;
  const double _t2009 = _hc15[1]*_t74;
  const double _t2010 = _t2009*_t883;
  const double _t2011 = _t1449*_t499;
  const double _t2012 = _t2009*_t203;
  const double _t2013 = _t103*_t648;
  const double _t2014 = _t2013*_t331;
  const double _t2015 = (0.2e1 / 0.3e1)*_t527;
  const double _t2016 = my_piecewise3(_t48, 0, _t1114*_t2010*_t43 + _t1434*_t1996 + _t1437*_t523 + _t1453*_t1755*_t49 + _t1746 - _t1747*_t1751 + _t1747*_t708 + (0.14e2 / 0.27e2)*_t1748 + _t1760*_t49*_t648 - _t1880*_t49 - _t1882*_t49 - _t1883*_t49 - _t1889*_t49 - 0.112e3 / 0.27e2*_t1893*_t1993*_t879 + _t1994*_t1995 + _t1997*_t1999 - _t2000*_t2002 + _t2000*_t2004 + (0.8e1 / 0.9e1)*_t2005*_t2006 - _t2005*_t2008 + _t2011*_t527 + _t2012*_t645 - _t2014*_t2015);
  const double _t2021 = 0.2e1*_t123;
  const double _t2023 = _hc13[17]*_t240;
  const double _t2024 = -_hc13[16]*_t726 - _hc13[26]*_t718 - _t2023*_t723;
  const double _t2025 = _t125*_t2024;
  const double _t2027 = -_hc13[25]*_t726 - _hc13[26]*_t2026 - _hc13[31]*_t718;
  const double _t2028 = _hc10[0]*_t370;
  const double _t2029 = 0.2e1*_t369;
  const double _t2030 = _hc10[0]*_t381;
  const double _t2031 = _hc10[0]*_t725;
  const double _t2036 = -_hc12[10]*_t718 - _hc12[6]*_t726 - _hc12[7]*_t2026;
  const double _t2037 = _t125*_t2036;
  const double _t2038 = -_hc12[10]*_t2026 - _hc12[12]*_t718 - _hc12[9]*_t726;
  const double _t2039 = _hc12[5]*_t2033 + _hc12[9]*_t2032 - _t129*_t2038 + _t2035*_t727 - _t2037*ta - _t372*_t726;
  const double _t2040 = -_hc11[10]*_t718 - _hc11[6]*_t726 - _hc11[7]*_t2026;
  const double _t2041 = _t125*_t2040;
  const double _t2042 = -_hc11[10]*_t2026 - _hc11[12]*_t718 - _hc11[9]*_t726;
  const double _t2043 = _hc11[5]*_t2033 + _hc11[9]*_t2032 - _t129*_t2042 + _t2035*_t730 - _t2041*ta - _t383*_t726;
  const double _t2044 = _hc9[7]*_t240;
  const double _t2045 = -_hc9[10]*_t718 - _hc9[6]*_t726 - _t2044*_t723;
  const double _t2046 = _t125*_t2045;
  const double _t2047 = -_hc9[10]*_t2026 - _hc9[12]*_t718 - _hc9[9]*_t726;
  const double _t2048 = _hc9[9]*_t2032 + _t1106*_t246 - _t129*_t2047 + _t2034*_t733 - _t2046*ta - _t395*_t726;
  const double _t2049 = _hc11[0]*_t725;
  const double _t2050 = _hc12[0]*_t1246;
  const double _t2051 = _hc11[5]*_t252;
  const double _t2052 = _t131*_t2051;
  const double _t2053 = _hc12[5]*_t252;
  const double _t2054 = _t133*_t2053;
  const double _t2055 = 0.2e1*_t735;
  const double _t2056 = 0.2e1*_t731;
  const double _t2057 = _hc12[0]*_t1298;
  const double _t2064 = (0.9800e4 / 0.81e2)*_hc7[0];
  const double _t2065 = _t2061*_t425;
  const double _t2068 = _hc7[0]*_t751;
  const double _t2073 = _t151*_t240;
  const double _t2083 = (0.3920e4 / 0.81e2)*_t1347;
  const double _t2085 = _hc5[0]*_t428;
  const double _t2088 = _t1351*_t2076;
  const double _t2092 = _t2076*_t67;
  const double _t2093 = _t161*_t2076;
  const double _t2095 = _hc0[2]*_t1357;
  const double _t2097 = (0.64e2 / 0.3e1)*_hc4[0];
  const double _t2106 = _hc5[0]*_t443;
  const double _t2115 = _t1577*_t760;
  const double _t2116 = _t1441*_t761;
  const double _t2117 = _t420*_t765;
  const double _t2118 = _hc4[1]*_t434;
  const double _t2119 = _t2118*_t760;
  const double _t2120 = _hc8[0]*_t765;
  const double _t2122 = _hc8[2]*_t748;
  const double _t2123 = (0.490e3 / 0.81e2)*_t173;
  const double _t2125 = _t171*_t362;
  const double _t2127 = _t173*_t362;
  const double _t2128 = (0.3920e4 / 0.81e2)*_t426;
  const double _t2129 = _hc6[0]*_t2125;
  const double _t2130 = (0.1960e4 / 0.81e2)*_t1329;
  const double _t2133 = _hc8[0]*_t443;
  const double _t2134 = (0.9800e4 / 0.81e2)*_t2133;
  const double _t2135 = _t461*_t753;
  const double _t2138 = _t1401*_t903;
  const double _t2141 = _t461*_t770;
  const double _t2142 = _hc4[2]*_t812;
  const double _t2143 = _t255*_t772;
  const double _t2147 = _hc4[2]*_t788;
  const double _t2148 = _hc7[2]*_t788;
  const double _t2150 = _hc4[1]*_t787;
  const double _t2151 = (0.16e2 / 0.3e1)*_t2150;
  const double _t2152 = _hc5[1]*_t787;
  const double _t2153 = _hc7[1]*_t787;
  const double _t2158 = _t260*_t457;
  const double _t2190 = _t223*_t278;
  const double _t2191 = _t2190*_t343;
  const double _t2192 = _t283*_t343;
  const double _t2193 = 0.2e1*_t804;
  const double _t2194 = _t1189*_t804;
  const double _t2195 = _t223*_t279;
  const double _t2196 = _t2167*_t282;
  const double _t2197 = _t104*_t330;
  const double _t2198 = _t2197*_t802;
  const double _t2199 = my_piecewise3(_t48, 0, (0.1e1 / 0.12e2)*_hc15[1]*_t103*_t15*_t264*_t31*_t34*_t340*_t44*_t74*p->cam_omega - _t2196 - _t2198*_t329 - _t501*_t802);
  const double _t2201 = _t283*_t348;
  const double _t2205 = _t133*_t540;
  const double _t2206 = _hc11[0]*_t1555;
  const double _t2207 = _hc12[0]*_t1555;
  const double _t2208 = _hc11[0]*_t1558;
  const double _t2209 = _hc7[1]*_t2122;
  const double _t2210 = (0.245e3 / 0.81e2)*_t2209;
  const double _t2211 = _t362*_t562;
  const double _t2212 = _hc7[1]*_t362;
  const double _t2213 = _t189*_t2212;
  const double _t2214 = _t157*_t744;
  const double _t2215 = _hc6[0]*_t2211;
  const double _t2216 = (0.980e3 / 0.81e2)*_t1329;
  const double _t2217 = _hc0[1]*_t561;
  const double _t2218 = _t566*_t903;
  const double _t2219 = _hc7[1]*_t1666;
  const double _t2220 = _hc4[1]*_t816;
  const double _t2221 = _hc5[1]*_t816;
  const double _t2222 = _hc6[0]*_t564;
  const double _t2223 = _hc7[1]*_t816;
  const double _t2225 = _hc7[2]*_t818;
  const double _t2226 = _hc4[2]*_t818;
  const double _t2227 = _t1424*_t818;
  const double _t2228 = _hc5[2]*_t570;
  const double _t2230 = _t1424*_t2229;
  const double _t2231 = _t468*_t774;
  const double _t2233 = _t1386*_t818;
  const double _t2236 = _t1606*_t773;
  const double _t2256 = _t1719*_t841;
  const double _t2262 = _t668*_t853;
  const double _t2276 = _t233*_t804;
  const double _t2278 = _t110*_t885;
  const double _t2279 = _t110*_t884;
  const double _t2280 = _t283*_t528;
  const double _t2281 = _t83*_t878;
  const double _t2282 = (0.1e1 / 0.27e2)*_t2281;
  const double _t2283 = _t83*_t882;
  const double _t2284 = _t604*_t707;
  const double _t2285 = _t2239*_t2284;
  const double _t2286 = _t783*_t802;
  const double _t2287 = _t74*_t881;
  const double _t2288 = _t2239*_t2287;
  const double _t2289 = _t102*_t213;
  const double _t2290 = my_piecewise3(_t48, 0, (0.1e1 / 0.12e2)*_hc15[1]*_t103*_t15*_t264*_t31*_t34*_t44*_t508*_t74*p->cam_omega + (0.2e1 / 0.9e1)*_t102*_t103*_t15*_t219*_t31*_t34*_t604*_t668*p->cam_omega + (0.2e1 / 0.27e2)*_t15*_t219*_t31*_t56*_t604*_t668*_t83*p->cam_omega - _t2196 - _t2198*_t2289 - _t2282 - 0.1e1 / 0.27e2*_t2283 - _t2285*_t526 - _t2286*_t327 - _t2286*_t499 - _t2288*_t526);
  const double _t2294 = _hc11[0]*_t1650;
  const double _t2295 = _hc12[0]*_t1650;
  const double _t2296 = _hc11[0]*_t1652;
  const double _t2297 = _hc12[0]*_t1652;
  const double _t2298 = _hc5[2]*_t594;
  const double _t2299 = _t157*_t1670;
  const double _t2350 = _t223*_t653;
  const double _t2351 = (0.392e3 / 0.81e2)*_hc15[1];
  const double _t2352 = _t2350*_t2351;
  const double _t2355 = _hc15[2]*_t2350;
  const double _t2356 = (0.280e3 / 0.27e2)*_t2355;
  const double _t2359 = _t653*_t677;
  const double _t2360 = (0.1400e4 / 0.27e2)*_t2359;
  const double _t2361 = (0.24500e5 / 0.81e2)*_t2359;
  const double _t2370 = _t2351*_t2369;
  const double _t2373 = _t2365*_t931;
  const double _t2378 = (0.3920e4 / 0.81e2)*_t662;
  const double _t2379 = _hc15[3]*_t223;
  const double _t2380 = (0.224e3 / 0.81e2)*_t2379;
  const double _t2383 = (0.3920e4 / 0.243e3)*_t2379;
  const double _t2387 = _t1931*_t223;
  const double _t2388 = _t2365*_t2387;
  const double _t2389 = _hc15[2]*_t676;
  const double _t2390 = (0.1120e4 / 0.27e2)*_t2389;
  const double _t2391 = _hc15[1]*_t2390;
  const double _t2393 = (0.2240e4 / 0.27e2)*_t1940;
  const double _t2394 = (0.39200e5 / 0.81e2)*_t1940;
  const double _t2397 = (0.19600e5 / 0.81e2)*_t677;
  const double _t2400 = (0.112e3 / 0.27e2)*_t662;
  const double _t2401 = (0.560e3 / 0.27e2)*_t677;
  const double _t2421 = _t668*_t852;
  const double _t2422 = 0.8e1*_t2421;
  const double _t2426 = (0.8e1 / 0.3e1)*_t881;
  const double _t2427 = _t857*_t932;
  const double _t2433 = _t283*_t689;
  const double _t2436 = (0.980e3 / 0.81e2)*_t884;
  const double _t2443 = 0.2e1*_t884;
  const double _t2444 = _t690*_t884;
  const double _t2446 = _t283*_t713;
  const double _t2447 = _t57*_t653;
  const double _t2448 = _t2447*_t707;
  const double _t2449 = _t1056*_t2369;
  const double _t2450 = _hc15[3]*_t1997;
  const double _t2453 = _t2284*_t525;
  const double _t2454 = _t2287*_t525;
  const double _t2455 = my_piecewise3(_t48, 0, (0.8e1 / 0.9e1)*_hc15[1]*_hc15[2]*_t15*_t219*_t2364*_t31*_t34*_t43*_t56*p->cam_omega + (0.1e1 / 0.12e2)*_hc15[1]*_t103*_t15*_t264*_t31*_t34*_t44*_t648*_t74*p->cam_omega + (0.4e1 / 0.9e1)*_t103*_t15*_t213*_t219*_t31*_t34*_t604*_t668*p->cam_omega + (0.10e2 / 0.9e1)*_t15*_t219*_t31*_t34*_t56*_t653*_t668*p->cam_omega + (0.4e1 / 0.27e2)*_t15*_t219*_t31*_t56*_t604*_t668*_t83*p->cam_omega - _t2004*_t2452 - _t2160*_t2448 - _t2164*_t2449 - _t2196 - _t2198*_t644 - 0.2e1 / 0.27e2*_t2281 - 0.2e1 / 0.27e2*_t2283 - _t2450*_t2451 - _t2453*_t710 - _t2454*_t710 - _t500*_t802);
  const double _t2460 = -_hc13[17]*_t893 - _hc13[3]*_t891 - _t364;
  const double _t2462 = -_hc13[17]*_t891 - _hc13[26]*_t893 - _t367;
  const double _t2463 = _hc10[0]*_t288;
  const double _t2464 = _hc10[0]*_t287;
  const double _t2469 = -_hc12[3]*_t891 - _hc12[7]*_t893 - _t373;
  const double _t2470 = -_hc12[10]*_t893 - _hc12[7]*_t891 - _t371;
  const double _t2471 = _hc12[2]*_t2466 + _hc12[6]*_t2468 - _t129*_t2470 - _t2461*_t2469 - _t375 + _t379;
  const double _t2472 = -_hc11[3]*_t891 - _hc11[7]*_t893 - _t384;
  const double _t2473 = -_hc11[10]*_t893 - _hc11[7]*_t891 - _t382;
  const double _t2474 = _hc11[2]*_t2466 + _hc11[6]*_t2468 - _t129*_t2473 - _t2461*_t2472 - _t386 + _t387;
  const double _t2475 = -_hc9[3]*_t891 - _hc9[7]*_t893 - _t391;
  const double _t2476 = -_hc9[10]*_t893 - _hc9[7]*_t891 - _t394;
  const double _t2477 = -_t129*_t2476 - _t2461*_t2475 + _t2465*_t896 + _t2467*_t897 + _t390 - _t393;
  const double _t2478 = _hc11[0]*_t287;
  const double _t2479 = _hc12[0]*_t288;
  const double _t2480 = _t131*_t288;
  const double _t2481 = 0.2e1*_t2480;
  const double _t2482 = _t150*_t287;
  const double _t2483 = 0.2e1*_t895;
  const double _t2495 = _t124*_t768;
  const double _t2521 = _t2298*_t66;
  const double _t2522 = _t595*_t984;
  const double _t2556 = _t2311*_t931;
  const double _t2557 = (0.1904e4 / 0.81e2)*_t2556;
  const double _t2560 = (0.224e3 / 0.27e2)*_t931;
  const double _t2561 = _t2560*_t825;
  const double _t2568 = _hc13[26]*_t942;
  const double _t2571 = _hc12[5]*_t943;
  const double _t2572 = _hc10[0]*_t729;
  const double _t2573 = _hc10[0]*_t731;
  const double _t2576 = -_hc12[10]*_t2575 - _hc12[12]*_t2567 + (0.1e1 / 0.3e1)*_hc12[5]*_t127*_t939 + (0.5e1 / 0.12e2)*_hc12[6]*_t721*_t939*ta - _hc12[9]*_t2574;
  const double _t2577 = -_hc11[10]*_t2575 - _hc11[12]*_t2567 + (0.1e1 / 0.3e1)*_hc11[5]*_t127*_t939 + (0.5e1 / 0.12e2)*_hc11[6]*_t721*_t939*ta - _hc11[9]*_t2574;
  const double _t2578 = _hc9[10]*_t942;
  const double _t2579 = -_hc9[12]*_t240*_t2566 + (0.1e1 / 0.3e1)*_hc9[5]*_t127*_t939 + (0.5e1 / 0.12e2)*_hc9[6]*_t721*_t939*ta - _hc9[9]*_t2574 - _t2570*_t2578;
  const double _t2580 = _hc11[5]*_t150;
  const double _t2581 = _hc12[5]*_t965;
  const double _t2582 = 0.2e1*_t734;
  const double _t2583 = _hc9[9]*_t944;
  const double _t2588 = _t422*_t942;
  const double _t2598 = _t1347*_t903;
  const double _t2602 = _t745*_t942;
  const double _t2604 = _t431*_t942;
  const double _t2605 = _t1351*_t2586;
  const double _t2607 = _t2586*_t67;
  const double _t2609 = _t161*_t2586;
  const double _t2612 = _hc4[0]*_t2098;
  const double _t2614 = _t435*_t748;
  const double _t2622 = _t2133*_t742;
  const double _t2628 = (0.490e3 / 0.81e2)*_t2209;
  const double _t2630 = _t362*_t763;
  const double _t2631 = _t2212*_t260;
  const double _t2632 = _hc6[0]*_t2630;
  const double _t2633 = _t2120*_t903;
  const double _t2634 = _hc7[2]*_t983;
  const double _t2635 = _hc4[2]*_t983;
  const double _t2636 = _t1424*_t983;
  const double _t2639 = _hc4[1]*_t1000;
  const double _t2640 = _hc5[1]*_t1000;
  const double _t2641 = _hc7[1]*_t1000;
  const double _t2644 = _t1389*_t65;
  const double _t2646 = _hc0[1]*_t464;
  const double _t2647 = _t472*_t903;
  const double _t2650 = _t903*_t974;
  const double _t2651 = _t173*_t962;
  const double _t2652 = _t1397*_t65;
  const double _t2653 = _t1386*_t983;
  const double _t2655 = _hc5[2]*_t788;
  const double _t2657 = _t461*_t988;
  const double _t2658 = 0.2e1*_t2142;
  const double _t2659 = _t1593*_t991;
  const double _t2660 = _t468*_t993;
  const double _t2662 = _hc7[1]*_t461;
  const double _t2663 = _t2662*_t988;
  const double _t2664 = _t772*_t991;
  const double _t2687 = _t1034*_t931;
  const double _t2689 = _t1038*_t931;
  const double _t2693 = (0.35e2 / 0.9e1)*_t1046;
  const double _t2697 = _t1049*_t110;
  const double _t2700 = _t1054*_t223;
  const double _t2703 = _t804*_t864;
  const double _t2704 = _t1061*_t110;
  const double _t2705 = (0.1e1 / 0.12e2)*_t2007;
  const double _t2707 = _hc15[1]*_t1752;
  const double _t2708 = -0.1e1 / 0.72e2*_hc15[2]*_t1008*_t15*_t198*_t31*_t56*_t74*_t83*p->cam_omega + _t1057*_t2673 + _t1060*_t783;
  const double _t2709 = my_piecewise3(_t48, 0, (0.1e1 / 0.24e2)*_hc15[2]*_t1008*_t102*_t103*_t15*_t198*_t31*_t34*_t74*p->cam_omega - _t1028*_t2705*_t526 - _t2706*_t2707 - _t2708);
  const double _t2713 = _hc11[5]*_t540;
  const double _t2714 = _t124*_t810;
  const double _t2717 = _t565*_t962;
  const double _t2718 = _t428*_t563;
  const double _t2720 = _hc5[2]*_t818;
  const double _t2753 = (0.28e2 / 0.27e2)*_t931;
  const double _t2754 = _t2746*_t2753;
  const double _t2756 = _t1008*_t2753;
  const double _t2761 = (0.28e2 / 0.27e2)*_t662;
  const double _t2766 = (0.490e3 / 0.27e2)*_t662;
  const double _t2768 = (0.28e2 / 0.27e2)*_t2379;
  const double _t2770 = (0.490e3 / 0.81e2)*_t2379;
  const double _t2776 = _hc15[1]*_t2389;
  const double _t2777 = (0.140e3 / 0.9e1)*_t2776;
  const double _t2779 = (0.280e3 / 0.9e1)*_t1940;
  const double _t2780 = (0.4900e4 / 0.27e2)*_t1940;
  const double _t2781 = (0.140e3 / 0.27e2)*_t677;
  const double _t2784 = (0.2450e4 / 0.27e2)*_t677;
  const double _t2787 = _t1719*_t2413;
  const double _t2791 = _t2429*_t931;
  const double _t2798 = _t1061*_t75;
  const double _t2808 = _t1049*_t233;
  const double _t2812 = _t1061*_t233;
  const double _t2813 = _t864*_t884;
  const double _t2814 = _t1056*_t2750;
  const double _t2815 = my_piecewise3(_t48, 0, (0.1e1 / 0.24e2)*_hc15[2]*_t1008*_t103*_t15*_t198*_t213*_t31*_t34*_t74*p->cam_omega + (0.1e1 / 0.18e2)*_hc15[2]*_t1008*_t15*_t31*_t34*_t56*_t604*_t74*p->cam_omega + (0.1e1 / 0.18e2)*_hc15[3]*_t15*_t2311*_t264*_t31*_t34*_t56*_t74*p->cam_omega - _t1008*_t775*_t880 - _t1028*_t2705*_t710 + (0.1e1 / 0.3e1)*_t15*_t1931*_t2311*_t264*_t31*_t34*_t56*_t75*p->cam_omega - _t2002*_t2730 - _t2010*_t2706 - _t2667*_t2814 - _t2708);
  const double _t2823 = _hc12[6]*_t1067;
  const double _t2825 = _hc12[7]*_t240;
  const double _t2826 = -_hc12[10]*_t2819 - _hc12[6]*_t2824 - _t2822*_t2825;
  const double _t2828 = -_hc11[10]*_t2819 - _hc11[6]*_t2824 - _hc11[7]*_t2827;
  const double _t2829 = _hc10[0]*_t894;
  const double _t2830 = _hc10[0]*_t895;
  const double _t2831 = -_hc9[10]*_t2819 - _t2044*_t2821*ta - _t2820*_t732;
  const double _t2832 = _hc11[1]*_t150;
  const double _t2833 = _hc12[5]*_t1067;
  const double _t2834 = _hc12[1]*_t1067;
  const double _t2855 = _hc11[1]*_t540;
  const double _t2887 = -_hc12[2]*_t2882 - _hc12[3]*_t2884 - _hc12[7]*_t2886;
  const double _t2888 = -_hc11[2]*_t2882 - _hc11[3]*_t2884 - _hc11[7]*_t2886;
  const double _t2889 = 0.2e1*_t894;
  const double _t2892 = _hc9[3]*ta;
  const double _t2893 = _hc9[7]*_t1;
  const double _t2894 = -_hc9[2]*_t2882 - _t2883*_t2892 - _t2885*_t2893;
  const double _t2895 = _hc11[1]*_t1105;
  const double _t2896 = 0.2e1*_t291;
  const double _t2921 = _hc13[15]*_t2920;
  const double _t2928 = _hc12[12]*_t2927;
  const double _t2931 = _hc12[9]*_t2930;
  const double _t2932 = _hc11[12]*_t2927;
  const double _t2933 = _hc11[5]*_t2929;
  const double _t2934 = _hc10[0]*_hc11[5];
  const double _t2935 = (0.3e1 / 0.4e1)*_t2934;
  const double _t2936 = _t2924*_t947;
  const double _t2938 = _hc12[9]*_t2934;
  const double _t2939 = _hc11[9]*_t2930;
  const double _t2940 = _hc10[0]*_hc12[5];
  const double _t2941 = _hc11[9]*_t2940;
  const double _t2942 = _hc9[12]*_t2927;
  const double _t2943 = _hc9[5]*_t70;
  const double _t2945 = _t2*_t952;
  const double _t2946 = _hc9[9]*_t124;
  const double _t2947 = _t2946*_t942;
  const double _t2948 = (0.3e1 / 0.2e1)*_t955;
  const double _t2958 = _t155*_t2920;
  const double _t2960 = _t2924*_t422;
  const double _t2967 = _hc7[0]*_t2955;
  const double _t2968 = (0.245e3 / 0.18e2)*_t426;
  const double _t2971 = (0.7e1 / 0.6e1)*_t2085;
  const double _t2973 = (0.245e3 / 0.36e2)*_t1329;
  const double _t2974 = _t1351*_t428;
  const double _t2975 = _t2926*_t67;
  const double _t2977 = _t161*_t2926;
  const double _t2986 = (0.35e2 / 0.6e1)*_t2106;
  const double _t2989 = _t1351*_t443;
  const double _t2991 = (0.7e1 / 0.12e2)*_hc5[1];
  const double _t2992 = _t2991*_t760;
  const double _t2996 = _hc0[1]*_t762;
  const double _t2998 = _t763*_t903;
  const double _t3003 = _t765*_t962;
  const double _t3004 = (0.245e3 / 0.9e1)*_t426;
  const double _t3006 = _t428*_t764;
  const double _t3007 = (0.245e3 / 0.18e2)*_t1329;
  const double _t3009 = _hc5[2]*_t983;
  const double _t3010 = (0.7e1 / 0.6e1)*_t3009;
  const double _t3013 = _t2634*_t461;
  const double _t3014 = 0.3e1*_t2142;
  const double _t3020 = _t2634*_t468;
  const double _t3022 = (0.7e1 / 0.6e1)*_hc5[1];
  const double _t3024 = _t1000*_t2662;
  const double _t3025 = 0.3e1*_t989;
  const double _t3026 = _t2640*_t772;
  const double _t3027 = _t2641*_t468;
  const double _t3028 = 0.3e1*_t2158;
  const double _t3095 = (0.7e1 / 0.18e2)*_t2379;
  const double _t3097 = (0.245e3 / 0.108e3)*_t2379;
  const double _t3101 = (0.35e2 / 0.6e1)*_t2776;
  const double _t3103 = (0.35e2 / 0.3e1)*_t1940;
  const double _t3104 = (0.1225e4 / 0.18e2)*_t1940;
  const double _t3105 = _t3074*_t677;
  const double _t3106 = (0.35e2 / 0.6e1)*_t3105;
  const double _t3109 = (_t283 * _t283 * _t283);
  const double _t3116 = _t1033*_t931;
  const double _t3117 = (0.7e1 / 0.3e1)*_t3116;
  const double _t3119 = _t1028*_t931;
  const double _t3120 = (0.14e2 / 0.3e1)*_t3119;
  const double _t3121 = (0.245e3 / 0.18e2)*_t3116;
  const double _t3124 = (0.7e1 / 0.3e1)*_t662;
  const double _t3125 = _t1028*_t3124;
  const double _t3129 = (0.7e1 / 0.6e1)*_t75;
  const double _t3133 = (0.35e2 / 0.3e1)*_t1046;
  const double _t3134 = (0.1225e4 / 0.18e2)*_t1046;
  const double _t3135 = (0.14e2 / 0.3e1)*_t278;
  const double _t3137 = (0.245e3 / 0.9e1)*_t278;
  const double _t3142 = _t1061*_t864;
  const double _t3143 = _t1056*_t3072;
  const double _t3144 = _hc15[3]*_t3045;
  const double _t3145 = (0.1e1 / 0.48e2)*_t3144;
  const double _t3146 = _t1993*_t879;
  const double _t3148 = my_piecewise3(_t48, 0, (0.1e1 / 0.8e1)*_hc15[1]*_hc15[2]*_t1005*_t15*_t219*_t31*_t34*_t56*_t825*p->cam_omega + (0.1e1 / 0.16e2)*_hc15[2]*_t15*_t198*_t3043*_t31*_t34*_t56*_t74*p->cam_omega - _t1997*_t3145 - _t2004*_t3046 - _t3030*_t3143 - _t3146*_t3147);
  const double _t3152 = _hc13[16]*_t1065;
  const double _t3156 = _hc12[10]*_t63;
  const double _t3158 = _hc12[9]*_t1069;
  const double _t3159 = _hc11[10]*_t3155;
  const double _t3160 = _hc12[6]*_t948;
  const double _t3161 = _t889*_t949;
  const double _t3162 = _hc11[6]*_t3157;
  const double _t3163 = (0.1e1 / 0.2e1)*_hc12[5]*_t948;
  const double _t3164 = _hc11[6]*_t889;
  const double _t3165 = _hc11[9]*_t1071;
  const double _t3166 = (0.7e1 / 0.36e2)*_t952;
  const double _t3170 = _t2578*_t3154;
  const double _t3171 = _hc9[6]*_t1065;
  const double _t3172 = _t3153*_t3171;
  const double _t3173 = _t1065*_t732;
  const double _t3217 = _hc12[6]*_t1069;
  const double _t3218 = _hc11[6]*_t3216;
  const double _t3219 = _t2825*_t3215;
  const double _t3221 = _hc10[0]*_hc11[2];
  const double _t3222 = _hc12[5]*_t3221;
  const double _t3223 = _hc12[2]*_t2934;
  const double _t3224 = _hc11[7]*_t240;
  const double _t3225 = _t3215*_t3224;
  const double _t3227 = _t2044*_t3215;
  const double _t3245 = _hc12[3]*_t2022;
  const double _t3246 = _hc11[3]*_t2022;
  const double _t3248 = _hc12[2]*_t3247;
  const double _t3249 = _hc11[2]*_t3247;
  const double _t3250 = _hc9[2]*_t2022;
  const double _t3251 = _hc9[3]*_t2022;
  const double _t1122 = -_hc29[5]*_t1121;
  const double _t1140 = 0.2e1*_t317;
  const double _t1141 = _hc29[9]*_t303;
  const double _t1142 = -_hc29[12]*_t85;
  const double _t1143 = _hc29[10]*_t91 + _t1142;
  const double _t1144 = -_hc29[10]*_t85;
  const double _t1145 = _hc29[7]*_t91 + _t1144;
  const double _t1146 = _hc29[6]*_t311 + _hc29[6]*_t313 + _t1141 - _t1143*_t85 + _t1145*_t91;
  const double _t1147 = _hc29[6]*_t303;
  const double _t1148 = -_hc29[7]*_t85;
  const double _t1149 = _hc29[3]*_t91 + _t1148;
  const double _t1150 = _hc29[2]*_t311 + _hc29[2]*_t313 - _t1145*_t85 + _t1147 + _t1149*_t91;
  const double _t1151 = _hc29[1]*_t1128 + _hc29[1]*_t1130 + _hc29[1]*_t1136 + _hc29[1]*_t1137 + _t1122 + _t1139*_t315 + _t1140*_t311 + _t1140*_t313 - _t1146*_t85 + _t1150*_t91;
  const double _t1152 = 0.3e1*_t319;
  const double _t1154 = _t1153*_t92;
  const double _t1156 = _hc25[3]*_t93;
  const double _t1183 = _hc19[3]*_t74;
  const double _t1184 = _hc20[3]*_t112;
  const double _t1185 = _hc22[3]*_t114;
  const double _t1186 = 0.3e1*_t521;
  const double _t1187 = _hc20[2]*_hc21[0];
  const double _t1188 = (0.7e1 / 0.3e1)*_t1187;
  const double _t1191 = _hc22[2]*_hc23[0];
  const double _t1192 = (0.245e3 / 0.18e2)*_t1191;
  const double _t1195 = _t111*_t1194 + _t1182*_t1183 + _t1182*_t1184 + _t1182*_t1185 + _t1186*_t348 + _t1188*_t1190 + _t1190*_t1192 + _t1194*_t234 + _t1194*_t235;
  const double _t1196 = _hc24[0]*_t1195 + _t1155*_t1156 + _t1162*_t498 + _t1181*_t216 + _t342*_t498;
  const double _t1197 = my_piecewise3(_t72, 0, _t1151*_t81 - _t1152*_t318 - _t1154*_t350 - _t118*_t1196);
  const double _t1376 = _t428*_t453;
  const double _t1378 = (0.112e3 / 0.9e1)*_hc30[9];
  const double _t1379 = -_t1224*_t164 - _t1226*_t451 - _t1323*_t1378;
  const double _t1383 = _t1382*_t452;
  const double _t1413 = (0.7e1 / 0.3e1)*_t471;
  const double _t1415 = _t171*_t452;
  const double _t1416 = _t157*_t165;
  const double _t1417 = _t1416*_t171;
  const double _t1459 = -_t1324*_t418 + _t1325*_t422 + _t1326*_t1327 + _t1326*_t1330 + _t1328*_t429 - _t1331*_t436 - _t1333*_t151 - _t1334*_t1337 + _t1338*_t155 + _t1339*_t1340 - _t1342*_t67 - _t1343*_t161 + _t1345*_t67 + _t1346*_t757 + _t1347*_t1350 + _t1351*_t1352 - _t1351*_t1375 + _t1354*_t67 + _t1355*_t161 - _t1357*_t1359 + _t1360*_t1362 - _t1365*_t67 - _t1367*_t1368 + _t1372*_t67 + _t1373*_t161 - _t1376*_t1377 - _t1377*_t1395 + _t1379*_t166 + _t1380*_t453 + _t1380*_t466 - _t1381*_t454 - _t1381*_t467 + _t1383*_t1384 + _t1385*_t1386 + _t1385*_t1387 + _t1385*_t1388 + _t1389*_t1391 - _t1392*_t437 - _t1393*_t1394 - _t1393*_t1396 + _t1397*_t1398 + _t1399*_t771 - _t1400*_t464 + _t1401*_t1402 - _t1403*_t469 - _t1404*_t1405 - _t1404*_t1419 + _t1406*_t1408 + _t1408*_t1420 + _t1409*_t1410 + _t1409*_t1413 + _t1410*_t1421 + _t1411*_t1412 + _t1411*_t1422 + _t1413*_t1421 + _t1414*_t1415 + _t1417*_t1418 + _t1423*_t483 + _t1425*_t1426 + _t1426*_t1429 + _t1458*_t169 + _t1458*_t190 + _t1458*_t191;
  const double _t1460 = -_hc13[15]*_t1227 + (0.56e2 / 0.9e1)*_t1*_t363*_t368 - _t1225*ta - _t1235*ta - _t1240*_t129 + (0.80e2 / 0.9e1)*_t362*_t365*ta - p->cam_beta*(_hc9[0]*_t1459 + _t1241*_t381 + _t1242*_t389 + _t1243*_t1244 + _t1245*_t1246 + _t1245*_t1298 + _t1246*_t1248 + _t1248*_t1298 + _t1263*_t63 + _t1278*_t134 + _t1280*_t150 + _t1295*_t70 + _t1296*_t735 + _t1297*_t401 + _t1302*_t542 + _t1303*_t174 + _t1320*_t188 + _t1321*_t484 + _t416*_t542);
  const double _t1461 = my_piecewise3(_t62, 0, _hc14[0]*_t1460 + _t1223*_t71 + 0.3e1*_t123*_t485 + 0.3e1*_t175*_t361);
  const double _t1462 = _t1197 + _t1461;
  const double _t1470 = _hc29[7]*_t196 + _t1144;
  const double _t1471 = _hc29[10]*_t196 + _t1142;
  const double _t1472 = _t1141 - _t1471*_t85;
  const double _t1473 = _hc29[6]*_t490 - _hc29[6]*_t491 + _t1470*_t91 + _t1472;
  const double _t1474 = _hc29[3]*_t196 + _t1148;
  const double _t1475 = _t1147 - _t1470*_t85;
  const double _t1476 = _hc29[2]*_t490 - _hc29[2]*_t491 + _t1474*_t91 + _t1475;
  const double _t1477 = _hc29[1]*_t1464 - _hc29[1]*_t1465 + _hc29[1]*_t1467 + _hc29[1]*_t1469 + _t1122 - _t1473*_t85 + _t1476*_t91 + _t303*_t315 + _t303*_t492 + _t311*_t488 + _t313*_t488 + _t317*_t490 - _t317*_t491;
  const double _t1478 = 0.2e1*_t494;
  const double _t1479 = _t320*p->cam_beta;
  const double _t1480 = _hc25[2]*_t321;
  const double _t1481 = _t1156*_t321;
  const double _t1482 = _hc25[1]*_t342;
  const double _t1483 = _t215*_t322;
  const double _t1501 = _hc22[2]*_t343;
  const double _t1502 = _hc23[1]*_t75;
  const double _t1503 = _t1501*_t1502;
  const double _t1504 = _hc19[2]*_t343;
  const double _t1507 = _t1187*_t343;
  const double _t1508 = _t1191*_t223;
  const double _t1509 = _t1508*_t229;
  const double _t1510 = _hc20[2]*_t520;
  const double _t1511 = _t1183*_t343;
  const double _t1514 = _t1513*_t691;
  const double _t1515 = _hc19[1]*_t348;
  const double _t1516 = _hc20[1]*_t348;
  const double _t1517 = _hc21[0]*_t1516;
  const double _t1518 = _hc22[1]*_t348;
  const double _t1519 = _t1518*_t701;
  const double _t1522 = (0.14e2 / 0.9e1)*_t1187;
  const double _t1524 = (0.245e3 / 0.27e2)*_t1191;
  const double _t1529 = _t111*_t1528 + _t1184*_t1512 + _t1185*_t1512 - _t1503*_t218 + _t1504*_t1505 + _t1505*_t1515 + _t1506*_t1507 + _t1506*_t1517 + _t1509*_t343 + _t1510*_t343 + _t1511*_t233 - _t1514*_t218 + _t1519*_t229 + _t1520*_t345 + _t1520*_t346 + _t1521*_t521 + _t1522*_t1523 + _t1523*_t1524 + _t1528*_t234 + _t1528*_t235 + _t348*_t873 + _t348*_t876;
  const double _t1530 = _hc24[0]*_t1529 + _t1480*_t496 + _t1480*_t497 + _t1481*_t215 + _t1482*_t496 + _t1482*_t497 + _t1483*_t342 + _t1484*_t498 + _t1500*_t216 + _t210*_t349;
  const double _t1531 = my_piecewise3(_t72, 0, -_t118*_t1530 + _t1477*_t81 - _t1478*_t319 - _t1479*_t530 + _t237*_t318 - _t350*_t495);
  const double _t1585 = _t452*_t66;
  const double _t1586 = _t1416*_t455;
  const double _t1597 = _hc5[2]*_t471;
  const double _t1607 = _t471*_t574;
  const double _t1631 = _t1387*_t1588 + _t1388*_t1588 + _t1578*_t421 - _t1579*_t423 - _t1580*_t427 - _t1580*_t433 - _t1581*_t563 + _t1583*_t437 - _t1584*_t561 + _t1585*_t562 + _t1586*_t562 + _t1587*_t189 - _t1590*_t570 + _t1591*_t1592 + _t1594*_t570 + _t1595*_t1596 + _t1595*_t1605 + _t1597*_t1598 - _t1599*_t1600 + _t1602*_t465 + _t1603*_t1604 + _t1606*_t1607 + _t1608*_t458 + _t1608*_t459 + _t1609*_t569 + _t1611*_t1612 + _t1612*_t1613 + _t1630*_t169 + _t1630*_t190 + _t1630*_t191 + _t439*_t811 + _t445*_t563 + _t446*_t566 - _t448*_t813 - _t449*_t567 + _t483*_t817;
  const double _t1632 = _hc9[0]*_t1631 + _t1552*_t370 + _t1553*_t187 + _t1555*_t1556 + _t1555*_t400 + _t1557*_t416 + _t1558*_t400 + _t1559*_t370 + _t1560*_t542 + _t1576*_t188 + _t192*_t396 + _t381*_t809 + _t389*_t541 + _t417*_t575;
  const double _t1633 = my_piecewise3(_t62, 0, _t1549*_t71 - _t1551*_t576 - _t1632*_t194 + 0.2e1*_t175*_t538 + _t181*_t485 - _t361*_t539);
  const double _t1634 = 0.2e1*_t531 + 0.2e1*_t577;
  const double _t1672 = _hc5[2]*_t568;
  const double _t1683 = _t1387*_t1674 + _t1388*_t1674 + _t1609*_t817 + _t1611*_t1680 + _t1613*_t1680 - _t1666*_t1667 - _t1666*_t1675 + _t1667*_t1671 + _t1668*_t1669 + _t1669*_t1676 + _t1670*_t564 + _t1671*_t1675 + _t1672*_t594 + _t1673*_t168 + _t1678*_t564 + _t1679*_t458 + _t1679*_t459 + _t1682*_t169 + _t1682*_t190 + _t1682*_t191 + _t569*_t595 + _t595*_t767;
  const double _t1684 = _hc9[0]*_t1683 + _t1247*_t1650 + _t1247*_t1652 + _t136*_t596 + _t149*_t1651 + _t1650*_t399 + _t1652*_t399 + _t1653*_t555 + _t1665*_t188 + _t542*_t593;
  const double _t1685 = my_piecewise3(_t62, 0, -_t1550*_t597 + _t1647*_t71 - _t1648*_t539 - _t1649*_t576 - _t1684*_t194 + _t175*_t582);
  const double _t1686 = _hc29[2]*_t600 + _hc29[2]*_t602 + _t1474*_t196 + _t1475;
  const double _t1691 = _hc18[1]*_t488;
  const double _t1692 = 0.2e1*_t488;
  const double _t1695 = _hc29[6]*_t600 + _hc29[6]*_t602 + _t1470*_t196 + _t1472;
  const double _t1696 = _t1122 + _t1139*_t492 - _t1695*_t85;
  const double _t1697 = _hc29[1]*_t1687 + _hc29[1]*_t1688 + _hc29[1]*_t1690 + _hc29[1]*_t1693 - _hc29[1]*_t1694 - _t1133*_t1691 + _t1686*_t91 + _t1692*_t490 + _t1696;
  const double _t1698 = _t603*p->cam_beta;
  const double _t1699 = 0.2e1*_t495;
  const double _t1700 = _t108*_t205;
  const double _t1701 = _t1156*_t639;
  const double _t1702 = _hc25[2]*_t107;
  const double _t1703 = _t1702*_t215;
  const double _t1704 = _hc25[1]*_t510;
  const double _t1705 = 0.2e1*_t1483;
  const double _t1718 = _hc23[2]*_t511;
  const double _t1720 = _t1719*_t514;
  const double _t1721 = _t115*_t654;
  const double _t1724 = _t1723*_t514;
  const double _t1725 = _hc15[1]*_t515;
  const double _t1727 = _t113*_t231;
  const double _t1728 = _t1183*_t689;
  const double _t1730 = _hc22[2]*_t1502;
  const double _t1731 = _t1730*_t522;
  const double _t1732 = _hc19[2]*_t522;
  const double _t1733 = _t1187*_t1726;
  const double _t1734 = _t1508*_t703;
  const double _t1735 = _hc20[2]*_t705;
  const double _t1737 = _t1736*_t691;
  const double _t1738 = _hc19[1]*_t528;
  const double _t1739 = _hc20[1]*_t528;
  const double _t1740 = _hc21[0]*_t1739;
  const double _t1741 = _hc22[1]*_t701;
  const double _t1742 = _t1741*_t528;
  const double _t1743 = _hc20[1]*_t705;
  const double _t1762 = _t110*_t1728 + _t111*_t1761 + _t1184*_t1729 + _t1185*_t1729 + _t1521*_t876 + _t1522*_t1745 + _t1524*_t1745 + _t1718*_t655 - _t1720*_t657 - _t1721*_t661 - _t1721*_t667 - _t1722*_t516 + _t1724*_t671 - _t1725*_t675 + _t1726*_t1727 + _t1726*_t1740 - _t1731*_t693 + _t1732*_t696 + _t1733*_t522 + _t1734*_t522 + _t1735*_t522 - _t1737*_t693 + _t1738*_t696 + _t1742*_t703 + _t1743*_t528 + _t1744*_t345 + _t1744*_t346 + _t1761*_t234 + _t1761*_t235 + _t512*_t673 + _t516*_t679 - _t517*_t682 + _t518*_t680 - _t519*_t683 + _t521*_t713 + _t685*_t910;
  const double _t1763 = _hc24[0]*_t1762 + _t107*_t1701 + _t116*_t638 + _t1700*_t612 + _t1703*_t641 + _t1703*_t642 + _t1704*_t641 + _t1704*_t642 + _t1705*_t510 + _t1717*_t216 + _t498*_t650 + _t529*_t651 + _t623*_t792 + _t631*_t794;
  const double _t1764 = my_piecewise3(_t72, 0, -_t117*_t1698 - _t118*_t1763 + _t1697*_t81 - _t1699*_t530 + 0.2e1*_t237*_t494 + _t715*_t92);
  const double _t1803 = _hc29[1]*_t1797 + _hc29[1]*_t1799 + _hc29[1]*_t1801 + _hc29[1]*_t1802 + _t1686*_t196 + _t1692*_t600 + _t1692*_t602 + _t1696;
  const double _t1805 = _hc28[1]*_t1804;
  const double _t1808 = _hc28[2]*_t620;
  const double _t1809 = _hc28[3]*_t199;
  const double _t1810 = -_hc28[17]*_t203 - _t1809*tb;
  const double _t1811 = _t1810*_t199;
  const double _t1812 = _hc28[17]*_t199;
  const double _t1813 = -_hc28[26]*_t203 - _t1812*tb;
  const double _t1814 = _hc28[16]*_t619 + _t1808*tb - _t1811*tb - _t1813*_t203;
  const double _t1815 = _t1814*_t199;
  const double _t1816 = _hc28[16]*_t620;
  const double _t1817 = _t1813*_t199;
  const double _t1818 = _hc28[26]*_t199;
  const double _t1819 = -_hc28[31]*_t203 - _t1818*tb;
  const double _t1820 = _hc28[25]*_t619 + _t1816*tb - _t1817*tb - _t1819*_t203;
  const double _t1821 = 0.3e1*_t828;
  const double _t1822 = 0.3e1*_t611;
  const double _t1824 = 0.3e1*_t496;
  const double _t1825 = _hc25[2]*_t639;
  const double _t1826 = 0.3e1*_t497;
  const double _t1827 = _hc27[1]*_t1804;
  const double _t1828 = _hc27[2]*_t620;
  const double _t1829 = _hc27[3]*_t199;
  const double _t1830 = -_hc27[7]*_t203 - _t1829*tb;
  const double _t1831 = _t1830*_t199;
  const double _t1832 = _hc27[7]*_t199;
  const double _t1833 = -_hc27[10]*_t203 - _t1832*tb;
  const double _t1834 = _hc27[6]*_t619 + _t1828*tb - _t1831*tb - _t1833*_t203;
  const double _t1835 = _t1834*_t199;
  const double _t1836 = _hc27[6]*_t620;
  const double _t1837 = _t1833*_t199;
  const double _t1838 = _hc27[10]*_t199;
  const double _t1839 = -_hc27[12]*_t203 - _t1838*tb;
  const double _t1840 = _hc27[9]*_t619 + _t1836*tb - _t1837*tb - _t1839*_t203;
  const double _t1841 = -_hc27[5]*_t1807 - _t1827*tb - _t1835*tb - _t1840*_t203 + (0.56e2 / 0.9e1)*_t43*_t605*_t614 + (0.80e2 / 0.9e1)*_t604*_t616*tb;
  const double _t1842 = _hc26[1]*_t1804;
  const double _t1843 = _hc26[2]*_t620;
  const double _t1844 = _hc26[3]*_t199;
  const double _t1845 = -_hc26[7]*_t203 - _t1844*tb;
  const double _t1846 = _t1845*_t199;
  const double _t1847 = _hc26[7]*_t199;
  const double _t1848 = -_hc26[10]*_t203 - _t1847*tb;
  const double _t1849 = _hc26[6]*_t619 + _t1843*tb - _t1846*tb - _t1848*_t203;
  const double _t1850 = _t1849*_t199;
  const double _t1851 = _hc26[6]*_t620;
  const double _t1852 = _t1848*_t199;
  const double _t1853 = _hc26[10]*_t199;
  const double _t1854 = -_hc26[12]*_t203 - _t1853*tb;
  const double _t1855 = _hc26[9]*_t619 + _t1851*tb - _t1852*tb - _t1854*_t203;
  const double _t1856 = -_hc26[5]*_t1807 - _t1842*tb - _t1850*tb - _t1855*_t203 + (0.56e2 / 0.9e1)*_t43*_t605*_t625 + (0.80e2 / 0.9e1)*_t604*_t627*tb;
  const double _t1857 = _t205*_t207;
  const double _t1858 = 0.6e1*_t1857;
  const double _t1859 = _hc24[1]*_t1804;
  const double _t1860 = _hc24[2]*_t620;
  const double _t1861 = _hc24[3]*_t199;
  const double _t1862 = -_hc24[7]*_t203 - _t1861*tb;
  const double _t1863 = _t1862*_t199;
  const double _t1864 = _hc24[7]*_t199;
  const double _t1865 = -_hc24[10]*_t203 - _t1864*tb;
  const double _t1866 = _hc24[6]*_t619 + _t1860*tb - _t1863*tb - _t1865*_t203;
  const double _t1867 = _t1866*_t199;
  const double _t1868 = _hc24[6]*_t620;
  const double _t1869 = _t1865*_t199;
  const double _t1870 = _hc24[10]*_t199;
  const double _t1871 = -_hc24[12]*_t203 - _t1870*tb;
  const double _t1872 = _hc24[9]*_t619 + _t1868*tb - _t1869*tb - _t1871*_t203;
  const double _t1873 = -_hc24[5]*_t1807 - _t1859*tb - _t1867*tb - _t1872*_t203 + (0.56e2 / 0.9e1)*_t43*_t605*_t637 + (0.80e2 / 0.9e1)*_t604*_t634*tb;
  const double _t1874 = 0.3e1*_t623;
  const double _t1875 = 0.3e1*_t631;
  const double _t1876 = _hc25[1]*_t650;
  const double _t1879 = 0.3e1*_t638;
  const double _t1891 = 0.3e1*_t210;
  const double _t1896 = _hc22[0]*_t1893;
  const double _t1897 = (0.109760e6 / 0.243e3)*_t660;
  const double _t1899 = _t223*_t665;
  const double _t1900 = (0.54880e5 / 0.243e3)*_t1899;
  const double _t1904 = _hc23[3]*_t78;
  const double _t1909 = _hc15[3]*_t220;
  const double _t1917 = _hc22[0]*_hc23[2];
  const double _t1921 = _hc22[0]*_hc23[1];
  const double _t1927 = _hc19[0]*_t1926;
  const double _t1930 = (0.512e3 / 0.9e1)*_hc19[0];
  const double _t1936 = _t1933*_t665;
  const double _t1937 = _hc22[0]*_t1936;
  const double _t1946 = _t662*_t686;
  const double _t1948 = -_t1378*_t1893 - _t1804*_t230 - _t1806*_t684;
  const double _t1951 = _hc20[0]*_t223;
  const double _t1952 = _t1951*_t685;
  const double _t1956 = _hc22[1]*_hc23[2];
  const double _t1957 = (0.1960e4 / 0.81e2)*_t1956;
  const double _t1958 = _t1719*_t694;
  const double _t1959 = _t654*_t700;
  const double _t1960 = (0.15680e5 / 0.81e2)*_t660;
  const double _t1961 = _t662*_t698;
  const double _t1962 = (0.7840e4 / 0.81e2)*_t1899;
  const double _t1963 = _hc19[1]*_t668;
  const double _t1964 = 0.32e2*_t1963;
  const double _t1966 = _t219*_t694;
  const double _t1968 = _hc23[0]*_t700;
  const double _t1972 = _hc22[2]*_t689;
  const double _t1973 = _t1502*_t1972;
  const double _t1974 = _hc19[2]*_t689;
  const double _t1976 = _hc20[2]*_t689;
  const double _t1977 = _hc21[0]*_t223;
  const double _t1978 = _t1953*_t1977;
  const double _t1980 = _t1508*_t689;
  const double _t1981 = (0.7e1 / 0.3e1)*_t704;
  const double _t1982 = (0.7e1 / 0.3e1)*_t685;
  const double _t1983 = _t223*_t231;
  const double _t1984 = _t1983*_t697;
  const double _t1987 = _t1986*_t691;
  const double _t1988 = _hc19[1]*_t713;
  const double _t1989 = _hc20[1]*_t713;
  const double _t1990 = _t1741*_t713;
  const double _t1991 = 0.3e1*_t876;
  const double _t2017 = _t111*_t2016 + _t1183*_t1954 + _t1184*_t1954 + _t1185*_t1954 + _t1188*_t1992 + _t1192*_t1992 - _t1894*_t652 + _t1895*_t656 + _t1896*_t1897 + _t1896*_t1900 + _t1898*_t663 - _t1901*_t670 - _t1903*_t217 - _t1904*_t1907 + _t1908*_t221 + _t1909*_t1910 - _t1912*_t77 - _t1913*_t227 + _t1915*_t77 + _t1916*_t861 + _t1917*_t1920 + _t1921*_t1922 - _t1921*_t1945 + _t1924*_t77 + _t1925*_t227 - _t1927*_t1929 + _t1930*_t1932 - _t1935*_t77 - _t1937*_t1938 + _t1942*_t77 + _t1943*_t227 - _t1946*_t1947 - _t1947*_t1961 + _t1948*_t232 + _t1949*_t686 + _t1949*_t698 - _t1950*_t687 - _t1950*_t699 + _t1952*_t1953 + _t1955*_t1957 + _t1955*_t1964 - _t1958*_t671 - _t1959*_t1960 - _t1959*_t1962 + _t1965*_t692 - _t1966*_t1967 + _t1968*_t1969 - _t1970*_t702 - _t1971*_t1973 - _t1971*_t1987 + _t1974*_t1975 + _t1975*_t1988 + _t1976*_t1978 + _t1976*_t1981 + _t1978*_t1989 + _t1979*_t1980 + _t1979*_t1990 + _t1981*_t1989 + _t1982*_t874 + _t1984*_t1985 + _t1991*_t713 + _t2016*_t234 + _t2016*_t235;
  const double _t2018 = -_hc28[15]*_t1807 - _t1805*tb - _t1815*tb - _t1820*_t203 + (0.56e2 / 0.9e1)*_t43*_t605*_t610 + (0.80e2 / 0.9e1)*_t604*_t607*tb - p->cam_beta*(_hc24[0]*_t2017 + _t1156*_t1823 + _t1483*_t1878 + _t1483*_t650 + _t1821*_t623 + _t1822*_t631 + _t1824*_t1825 + _t1824*_t1876 + _t1825*_t1826 + _t1826*_t1876 + _t1841*_t73 + _t1856*_t208 + _t1858*_t640 + _t1873*_t80 + _t1874*_t838 + _t1875*_t839 + _t1879*_t236 + _t1890*_t216 + _t1891*_t714);
  const double _t2019 = my_piecewise3(_t72, 0, _hc29[0]*_t2018 + _t1803*_t81 + 0.3e1*_t197*_t715 + 0.3e1*_t237*_t603);
  const double _t2020 = _t1796 + _t2019;
  const double _t2058 = 0.2e1*_t174;
  const double _t2086 = _t2075*_t451;
  const double _t2087 = (0.224e3 / 0.81e2)*_t2086;
  const double _t2107 = (0.1120e4 / 0.81e2)*_t2086;
  const double _t2109 = (0.10e2 / 0.3e1)*_hc30[9];
  const double _t2110 = _t1106*_t250 + _t2109*_t419;
  const double _t2111 = _t165*_t738;
  const double _t2114 = _t1382*_t759;
  const double _t2121 = _hc5[1]*_t1585;
  const double _t2126 = _hc31[5]*_t904;
  const double _t2140 = _t65*_t769;
  const double _t2144 = _t65*_t759;
  const double _t2154 = (0.14e2 / 0.9e1)*_t1597;
  const double _t2155 = _t1606*_t471;
  const double _t2180 = _t1334*_t2077 - _t1339*_t2079 + _t1367*_t2103 - _t1383*_t255 + _t1387*_t2145 + _t1388*_t2145 + _t1392*_t2124 + _t1405*_t2141 + _t1407*_t2151 + _t1409*_t2140 - _t1409*_t2143 - _t1412*_t774 - _t1417*_t991 + _t1419*_t2141 + _t1421*_t2140 - _t1421*_t2143 - _t1422*_t774 - _t155*_t2078 - _t158*_t2081 - _t1581*_t764 - _t1584*_t762 + _t1586*_t763 + _t1587*_t260 - _t1589*_t2146 + _t1591*_t2147 + _t1594*_t788 + _t1595*_t2148 + _t1595*_t2153 - _t1599*_t2149 + _t1604*_t2152 + _t161*_t2072 + _t1611*_t2157 + _t1613*_t2157 + _t166*_t2110 + _t169*_t2179 + _t190*_t2179 + _t191*_t2179 + _t2059*_t418 - _t2060*_t422 - _t2063*_t966 - _t2064*_t2065 - _t2066*_t2068 - _t2067*_t67 + _t2069*_t436 + _t2071*_t67 + _t2073*_t2074 - _t2082*_t757 - _t2083*_t2084 - _t2085*_t2087 - _t2088*_t2089 + _t2088*_t2108 - _t2091*_t2092 + _t2092*_t2102 - _t2092*_t2104 - _t2093*_t2094 - _t2093*_t2105 + _t2095*_t2096 - _t2097*_t2099 + _t2106*_t2107 + _t2111*_t2112 - _t2111*_t2113 + _t2112*_t2129 - _t2113*_t2129 + _t2114*_t455 + _t2115*_t421 - _t2116*_t423 - _t2117*_t427 - _t2117*_t433 + _t2119*_t437 + _t2120*_t446 + _t2121*_t260 - _t2122*_t2123 - _t2123*_t2135 + _t2125*_t2126 + _t2127*_t2128 + _t2127*_t2130 - _t2127*_t2134 - _t2132*_t463 + _t2136*_t464 + _t2137*_t466 + _t2138*_t2139 - _t2142*_t456 + _t2144*_t472 + _t2154*_t788 + _t2155*_t787 + _t2156*_t569 + _t2158*_t483 + _t2159*_t458 + _t2159*_t459 + _t439*_t987 + _t445*_t764 - _t448*_t992 - _t449*_t766 + (0.112e3 / 0.27e2)*_t454*_t781 - _t483*_t989;
  const double _t2181 = (0.14e2 / 0.9e1)*_hc13[15]*_t240*_t363 + (0.20e2 / 0.9e1)*_hc13[16]*_t2022*_t240*ta + (0.14e2 / 0.9e1)*_hc13[25]*_t419 - _t129*_t2027 - _t2025*ta - _t368*_t726 - p->cam_beta*(_hc9[0]*_t2180 + _t1246*_t2049 + _t1298*_t2049 + _t134*_t2043 + _t150*_t2052 + _t150*_t2054 + _t2028*_t729 + _t2029*_t731 + _t2030*_t245 + _t2031*_t389 + _t2039*_t63 + _t2048*_t70 + _t2050*_t245 + _t2055*_t729 + _t2056*_t401 + _t2057*_t245 + _t2058*_t734 + _t247*_t484 + _t261*_t396 + _t417*_t789);
  const double _t2182 = my_piecewise3(_t62, 0, _hc14[0]*_t2181 + _t2021*_t790 + _t262*_t361);
  const double _t2183 = _hc26[0]*_t1480;
  const double _t2184 = _hc27[0]*_t1480;
  const double _t2185 = _hc26[0]*_t1482;
  const double _t2186 = _hc27[0]*_t1482;
  const double _t2187 = _hc20[2]*_t343;
  const double _t2188 = _t75*_t796;
  const double _t2189 = _hc19[2]*_t798;
  const double _t2200 = _t283*_t344;
  const double _t2202 = _t111*_t2199 + _t1184*_t2192 + _t1185*_t2192 + _t1503*_t797 + _t1511*_t283 + _t1514*_t797 + _t1516*_t2188 - _t1517*_t2195 - _t1519*_t799 - _t1522*_t2191 + _t1522*_t2194 - _t1524*_t2191 + _t1524*_t2194 + _t2187*_t2188 - _t2189*_t343 + _t2193*_t521 + _t2199*_t234 + _t2199*_t235 + _t2200*_t348 + _t2201*_t345 + _t2201*_t346 - _t348*_t875;
  const double _t2203 = _hc24[0]*_t2202 + _t2183*_t793 + _t2184*_t269 + _t2185*_t793 + _t2186*_t269 + _t271*_t349;
  const double _t2204 = my_piecewise3(_t72, 0, -_t118*_t2203 - _t1479*_t807 + _t285*_t318);
  const double _t2224 = _t1416*_t562;
  const double _t2246 = _t1387*_t2234 + _t1388*_t2234 + _t1579*_t737 - _t1582*_t749 + _t1596*_t2141 - _t1596*_t2231 - _t1598*_t2230 + _t1603*_t2140 + _t1605*_t2141 - _t1605*_t2231 - _t1666*_t2225 + _t1669*_t2220 + _t1669*_t2226 + _t1671*_t2223 + _t1671*_t2225 + _t1672*_t818 + _t168*_t2233 + _t169*_t2245 - _t189*_t2210 + _t190*_t2245 + _t191*_t2245 + _t2140*_t2228 - _t2142*_t570 + _t2158*_t574 + _t2211*_t741 + _t2213*_t2214 + _t2213*_t2216 - _t2213*_t752 + _t2215*_t746 - _t2215*_t750 + _t2217*_t755 + _t2218*_t758 - _t2219*_t816 + _t2221*_t2222 - _t2224*_t255 + _t2227*_t564 + _t2232*_t458 + _t2232*_t459 + _t2235*_t458 + _t2235*_t459 - _t2236*_t574 + _t2237*_t458 + _t2237*_t459 + _t563*_t756 + _t569*_t816 - _t574*_t989 - _t754*_t811 + _t759*_t914 + _t767*_t816 + _t787*_t817;
  const double _t2247 = _hc9[0]*_t2246 + _t136*_t819 + _t1552*_t245 + _t1559*_t245 + _t192*_t734 + _t2205*_t725 + _t2206*_t725 + _t2207*_t245 + _t2208*_t725 + _t247*_t575 + _t541*_t731 + _t729*_t809;
  const double _t2248 = my_piecewise3(_t62, 0, -_t1550*_t820 + _t181*_t790 - _t194*_t2247 + _t262*_t538);
  const double _t2249 = _t108*_t207;
  const double _t2250 = _hc26[0]*_t1703;
  const double _t2251 = _hc27[0]*_t1703;
  const double _t2252 = _hc26[0]*_t1704;
  const double _t2253 = _hc27[0]*_t1704;
  const double _t2254 = _hc23[2]*_t852;
  const double _t2255 = (0.245e3 / 0.81e2)*_t2254;
  const double _t2257 = _t113*_t604;
  const double _t2258 = _t115*_t604;
  const double _t2259 = _t223*_t848;
  const double _t2260 = _hc21[0]*_t2257;
  const double _t2261 = (0.980e3 / 0.81e2)*_t1899;
  const double _t2263 = _t518*_t931;
  const double _t2264 = _t691*_t75;
  const double _t2265 = _t2264*_t804;
  const double _t2266 = _hc19[1]*_t804;
  const double _t2267 = _hc20[1]*_t804;
  const double _t2268 = _hc21[0]*_t1506;
  const double _t2269 = _t1741*_t804;
  const double _t2270 = _t1730*_t805;
  const double _t2271 = _hc19[2]*_t805;
  const double _t2272 = _t1187*_t805;
  const double _t2273 = _hc20[2]*_t522;
  const double _t2274 = _t1522*_t2190;
  const double _t2275 = _t1524*_t2190;
  const double _t2277 = _t1183*_t885;
  const double _t2291 = _t110*_t2277 + _t111*_t2290 - _t115*_t2255 + _t1184*_t2278 + _t1185*_t2278 + _t1505*_t2266 + _t1505*_t2271 + _t1506*_t2272 + _t1509*_t805 + _t1510*_t805 + _t1725*_t859 - _t1727*_t2195 + _t1731*_t797 + _t1737*_t797 + _t1739*_t2188 - _t1740*_t2195 - _t1742*_t799 - _t218*_t2265 - _t218*_t2270 + _t2188*_t2273 - _t2189*_t522 + _t2200*_t528 + _t2256*_t514 + _t2257*_t845 + _t2258*_t2259 + _t2258*_t2261 - _t2258*_t856 + _t2260*_t850 - _t2260*_t854 - _t2262*_t514 + _t2263*_t862 + _t2267*_t2268 + _t2269*_t229 - _t2274*_t522 - _t2275*_t522 + _t2276*_t345 + _t2276*_t346 + _t2279*_t345 + _t2279*_t346 + _t2280*_t345 + _t2280*_t346 + _t2290*_t234 + _t2290*_t235 - _t512*_t858 + _t516*_t860 + _t521*_t884 - _t528*_t875 + _t804*_t873 + _t804*_t876 + _t863*_t910;
  const double _t2292 = _hc24[0]*_t2291 + _t116*_t837 + _t1700*_t269 + _t210*_t806 + _t2249*_t793 + _t2250*_t793 + _t2251*_t269 + _t2252*_t793 + _t2253*_t269 + _t271*_t529 + _t792*_t832 + _t794*_t834;
  const double _t2293 = my_piecewise3(_t72, 0, -_t118*_t2292 + _t285*_t494 - _t495*_t807 + _t887*_t92);
  const double _t2303 = _hc5[1]*_t2140;
  const double _t2307 = _t1387*_t2300 + _t1388*_t2300 + _t1611*_t2302 + _t1613*_t2302 + _t1667*_t2141 - _t1667*_t2231 + _t1673*_t260 + _t1675*_t2141 - _t1675*_t2231 + _t169*_t2305 + _t190*_t2305 + _t191*_t2305 + _t2140*_t2298 - _t2142*_t594 + _t2158*_t595 - _t2236*_t595 - _t2299*_t255 + _t2301*_t817 + _t2303*_t595 + _t2306*_t458 + _t2306*_t459 - _t595*_t989;
  const double _t2308 = _hc9[0]*_t2307 + _t2294*_t725 + _t2295*_t245 + _t2296*_t725 + _t2297*_t245 + _t247*_t596;
  const double _t2309 = my_piecewise3(_t62, 0, -_t1649*_t820 - _t194*_t2308 + _t262*_t582);
  const double _t2310 = 0.2e1*_t197;
  const double _t2312 = _hc28[17]*_t264;
  const double _t2313 = -_hc28[16]*_t829 - _hc28[26]*_t822 - _t2312*_t827;
  const double _t2314 = _t199*_t2313;
  const double _t2316 = -_hc28[25]*_t829 - _hc28[26]*_t2315 - _hc28[31]*_t822;
  const double _t2317 = _hc25[0]*_t612;
  const double _t2318 = 0.2e1*_t611;
  const double _t2319 = _hc25[0]*_t623;
  const double _t2320 = _hc25[0]*_t793;
  const double _t2325 = -_hc27[10]*_t822 - _hc27[6]*_t829 - _hc27[7]*_t2315;
  const double _t2326 = _t199*_t2325;
  const double _t2327 = -_hc27[10]*_t2315 - _hc27[12]*_t822 - _hc27[9]*_t829;
  const double _t2328 = _hc27[5]*_t2322 + _hc27[9]*_t2321 - _t203*_t2327 + _t2324*_t830 - _t2326*tb - _t614*_t829;
  const double _t2329 = -_hc26[10]*_t822 - _hc26[6]*_t829 - _hc26[7]*_t2315;
  const double _t2330 = _t199*_t2329;
  const double _t2331 = -_hc26[10]*_t2315 - _hc26[12]*_t822 - _hc26[9]*_t829;
  const double _t2332 = _hc26[5]*_t2322 + _hc26[9]*_t2321 - _t203*_t2331 + _t2324*_t833 - _t2330*tb - _t625*_t829;
  const double _t2333 = _hc24[7]*_t264;
  const double _t2334 = -_hc24[10]*_t822 - _hc24[6]*_t829 - _t2333*_t827;
  const double _t2335 = _t199*_t2334;
  const double _t2336 = -_hc24[10]*_t2315 - _hc24[12]*_t822 - _hc24[9]*_t829;
  const double _t2337 = _hc24[9]*_t2321 + _t1114*_t270 - _t203*_t2336 + _t2323*_t836 - _t2335*tb - _t637*_t829;
  const double _t2338 = _hc26[0]*_t793;
  const double _t2339 = _hc27[0]*_t1825;
  const double _t2340 = _hc26[5]*_t276;
  const double _t2341 = _t205*_t2340;
  const double _t2342 = _hc27[5]*_t276;
  const double _t2343 = _t207*_t2342;
  const double _t2344 = 0.2e1*_t838;
  const double _t2345 = 0.2e1*_t834;
  const double _t2346 = _hc27[0]*_t1876;
  const double _t2347 = 0.2e1*_t236;
  const double _t2353 = (0.9800e4 / 0.81e2)*_hc22[0];
  const double _t2354 = _t2350*_t659;
  const double _t2357 = _hc22[0]*_t855;
  const double _t2362 = _t217*_t264;
  const double _t2372 = (0.3920e4 / 0.81e2)*_t1917;
  const double _t2374 = _hc20[0]*_t662;
  const double _t2375 = _t2364*_t684;
  const double _t2376 = (0.224e3 / 0.81e2)*_t2375;
  const double _t2377 = _t1921*_t2365;
  const double _t2381 = _t2365*_t77;
  const double _t2382 = _t227*_t2365;
  const double _t2384 = _hc15[2]*_t1927;
  const double _t2386 = (0.64e2 / 0.3e1)*_hc19[0];
  const double _t2395 = _hc20[0]*_t677;
  const double _t2396 = (0.1120e4 / 0.81e2)*_t2375;
  const double _t2398 = _t1114*_t274 + _t2109*_t653;
  const double _t2399 = _t231*_t842;
  const double _t2402 = _t1951*_t863;
  const double _t2403 = _t1956*_t864;
  const double _t2404 = _t1719*_t866;
  const double _t2405 = _t654*_t871;
  const double _t2406 = _t1963*_t864;
  const double _t2407 = _hc15[1]*_t867;
  const double _t2408 = _hc23[0]*_t871;
  const double _t2409 = _t685*_t76;
  const double _t2410 = _t1726*_t231;
  const double _t2411 = _hc22[1]*_t2254;
  const double _t2412 = (0.490e3 / 0.81e2)*_t2411;
  const double _t2414 = _t604*_t697;
  const double _t2415 = _hc32[5]*_t932;
  const double _t2416 = _hc22[1]*_t604;
  const double _t2417 = _t233*_t2416;
  const double _t2418 = (0.3920e4 / 0.81e2)*_t660;
  const double _t2419 = _hc21[0]*_t2414;
  const double _t2420 = (0.1960e4 / 0.81e2)*_t1899;
  const double _t2423 = _hc23[0]*_t677;
  const double _t2424 = (0.9800e4 / 0.81e2)*_t2423;
  const double _t2428 = _t1968*_t931;
  const double _t2430 = _t1976*_t75;
  const double _t2431 = _t1977*_t279;
  const double _t2432 = (0.14e2 / 0.9e1)*_t863;
  const double _t2434 = _t1730*_t885;
  const double _t2435 = _hc19[2]*_t885;
  const double _t2437 = _t202*_t2264;
  const double _t2438 = _hc19[1]*_t884;
  const double _t2439 = (0.16e2 / 0.3e1)*_t2438;
  const double _t2440 = _hc20[1]*_t884;
  const double _t2441 = _hc21[0]*_t1726;
  const double _t2442 = _t1741*_t884;
  const double _t2445 = _t1989*_t75;
  const double _t2456 = -_t1035*_t2352 - _t1054*_t1984 + _t111*_t2455 + _t1184*_t2433 + _t1185*_t2433 + _t1522*_t2444 + _t1524*_t2444 - _t1722*_t869 + _t1728*_t283 + _t1733*_t885 + _t1734*_t885 + _t1735*_t885 + _t1743*_t884 + _t1904*_t2366 - _t1909*_t2368 + _t1937*_t2392 - _t1952*_t279 + _t1958*_t2413 + _t1966*_t2426 + _t1973*_t797 - _t1976*_t2431 + _t1987*_t797 - _t1989*_t2431 - _t1990*_t799 - _t2189*_t689 + _t2200*_t713 - _t221*_t2367 - _t224*_t2370 + _t227*_t2361 - _t2275*_t689 + _t232*_t2398 - _t233*_t2412 + _t234*_t2455 + _t2348*_t652 - _t2349*_t656 + _t235*_t2455 - _t2353*_t2354 - _t2355*_t2357 - _t2356*_t77 + _t2358*_t670 + _t2360*_t77 + _t2362*_t2363 - _t2371*_t861 - _t2372*_t2373 - _t2374*_t2376 - _t2377*_t2378 + _t2377*_t2397 - _t2380*_t2381 + _t2381*_t2391 - _t2381*_t2393 - _t2382*_t2383 - _t2382*_t2394 + _t2384*_t2385 - _t2386*_t2388 + _t2395*_t2396 + _t2399*_t2400 - _t2399*_t2401 + _t2400*_t2419 - _t2401*_t2419 + _t2402*_t688 + _t2403*_t655 - _t2404*_t657 - _t2405*_t661 - _t2405*_t667 + _t2406*_t671 - _t2407*_t675 + _t2408*_t680 + _t2409*_t868 + _t2410*_t868 + _t2414*_t2415 + _t2417*_t2418 + _t2417*_t2420 - _t2417*_t2424 - _t2422*_t694 - _t2425*_t692 + _t2427*_t698 + _t2428*_t2429 + _t2430*_t796 + _t2432*_t874 - _t2434*_t693 + _t2435*_t696 - _t2436*_t2437 + _t2439*_t695 + _t2440*_t2441 + _t2442*_t703 + _t2443*_t876 + _t2445*_t796 + _t2446*_t345 + _t2446*_t346 + _t673*_t865 + _t679*_t869 - _t682*_t870 - _t683*_t872 + (0.112e3 / 0.27e2)*_t687*_t881 - _t713*_t875;
  const double _t2457 = (0.14e2 / 0.9e1)*_hc28[15]*_t264*_t605 + (0.20e2 / 0.9e1)*_hc28[16]*_t2311*_t264*tb + (0.14e2 / 0.9e1)*_hc28[25]*_t653 - _t203*_t2316 - _t2314*tb - _t610*_t829 - p->cam_beta*(_hc24[0]*_t2456 + _t1825*_t2338 + _t1876*_t2338 + _t208*_t2332 + _t2317*_t832 + _t2318*_t834 + _t2319*_t269 + _t2320*_t631 + _t2328*_t73 + _t2337*_t80 + _t2339*_t269 + _t2341*_t640 + _t2343*_t640 + _t2344*_t832 + _t2345*_t839 + _t2346*_t269 + _t2347*_t837 + _t271*_t714 + _t284*_t638 + _t651*_t886);
  const double _t2458 = my_piecewise3(_t72, 0, _hc29[0]*_t2457 + _t2310*_t887 + _t285*_t603);
  const double _t2484 = (0.280e3 / 0.81e2)*_hc30[1];
  const double _t2485 = _t2484*_t748;
  const double _t2487 = _t2486*_t901;
  const double _t2488 = _t2487*_t428;
  const double _t2490 = _t2487*_t443;
  const double _t2494 = (0.70e2 / 0.27e2)*_hc30[1];
  const double _t2496 = _hc30[1]*_t1;
  const double _t2497 = _t171*_t2496;
  const double _t2500 = _hc5[0]*_t2485 + _t1409*_t906 + _t1421*_t906 - _t2488*_t2489 + _t2490*_t2491 - _t2493*_t902 - _t2494*_t2495 + _t2497*_t2499;
  const double _t2501 = (0.40e2 / 0.9e1)*_hc13[1]*_t362 + (0.28e2 / 0.9e1)*_hc13[16]*_t1*_t2022 + (0.40e2 / 0.9e1)*_hc13[2]*_t2459*ta - _t129*_t2462 - _t2460*_t2461 - _t366 - p->cam_beta*(_hc9[0]*_t2500 + _t1246*_t2478 + _t1246*_t2479 + _t1298*_t2478 + _t1298*_t2479 + _t134*_t2474 + _t150*_t2481 + _t2028*_t894 + _t2029*_t895 + _t2055*_t894 + _t2058*_t898 + _t2463*_t381 + _t2464*_t389 + _t2471*_t63 + _t2477*_t70 + _t2482*_t370 + _t2483*_t401 + _t290*_t396 + _t291*_t484 + _t417*_t907);
  const double _t2502 = my_piecewise3(_t62, 0, _hc14[0]*_t2501 + _t2021*_t908 + _t292*_t361);
  const double _t2503 = _t1516*_t934 + _t2187*_t934;
  const double _t2504 = _hc24[0]*_t2503 + _t2183*_t294 + _t2184*_t295 + _t2185*_t294 + _t2186*_t295 + _t298*_t349;
  const double _t2505 = my_piecewise3(_t72, 0, -_t118*_t2504 - _t1479*_t912 + _t299*_t318);
  const double _t2506 = _t124*_t899;
  const double _t2507 = _hc30[1]*_t562;
  const double _t2508 = _t1*_t2507;
  const double _t2509 = _t289*_t984;
  const double _t2510 = _t2228*_t906 - _t2506*_t810 + _t2508*_t905 + _t2509*_t574;
  const double _t2511 = _hc9[0]*_t2510 + _t136*_t915 + _t1552*_t288 + _t1555*_t2478 + _t1555*_t2479 + _t1558*_t2478 + _t1559*_t288 + _t192*_t898 + _t2205*_t287 + _t291*_t575 + _t541*_t895 + _t809*_t894;
  const double _t2512 = my_piecewise3(_t62, 0, -_t1550*_t916 + _t181*_t908 - _t194*_t2511 + _t292*_t538);
  const double _t2513 = _hc26[0]*_t294;
  const double _t2514 = _hc27[0]*_t295;
  const double _t2515 = _t198*_t899;
  const double _t2516 = _hc30[1]*_t43;
  const double _t2517 = _t2516*_t933;
  const double _t2518 = _t113*_t2517 + _t1739*_t934 + _t2273*_t934 - _t2515*_t795;
  const double _t2519 = _hc24[0]*_t2518 + _t116*_t927 + _t1700*_t295 + _t1703*_t2513 + _t1703*_t2514 + _t1704*_t2513 + _t1704*_t2514 + _t210*_t911 + _t2249*_t294 + _t298*_t529 + _t792*_t923 + _t794*_t924;
  const double _t2520 = my_piecewise3(_t72, 0, -_t118*_t2519 + _t299*_t494 - _t495*_t912 + _t92*_t936);
  const double _t2523 = _t2521*_t289 + _t2522*_t289;
  const double _t2524 = _hc9[0]*_t2523 + _t2294*_t287 + _t2295*_t288 + _t2296*_t287 + _t2297*_t288 + _t291*_t596;
  const double _t2525 = my_piecewise3(_t62, 0, -_t1649*_t916 - _t194*_t2524 + _t292*_t582);
  const double _t2527 = -_hc28[17]*_t922 - _hc28[3]*_t920 - _t606;
  const double _t2529 = -_hc28[17]*_t920 - _hc28[26]*_t922 - _t609;
  const double _t2530 = _hc25[0]*_t295;
  const double _t2531 = _hc25[0]*_t294;
  const double _t2536 = -_hc27[3]*_t920 - _hc27[7]*_t922 - _t615;
  const double _t2537 = -_hc27[10]*_t922 - _hc27[7]*_t920 - _t613;
  const double _t2538 = _hc27[2]*_t2533 + _hc27[6]*_t2535 - _t203*_t2537 - _t2528*_t2536 - _t617 + _t621;
  const double _t2539 = -_hc26[3]*_t920 - _hc26[7]*_t922 - _t626;
  const double _t2540 = -_hc26[10]*_t922 - _hc26[7]*_t920 - _t624;
  const double _t2541 = _hc26[2]*_t2533 + _hc26[6]*_t2535 - _t203*_t2540 - _t2528*_t2539 - _t628 + _t629;
  const double _t2542 = -_hc24[3]*_t920 - _hc24[7]*_t922 - _t633;
  const double _t2543 = -_hc24[10]*_t922 - _hc24[7]*_t920 - _t636;
  const double _t2544 = -_t203*_t2543 - _t2528*_t2542 + _t2532*_t925 + _t2534*_t926 + _t632 - _t635;
  const double _t2545 = _t205*_t295;
  const double _t2546 = 0.2e1*_t2545;
  const double _t2547 = _t294*_t612;
  const double _t2548 = 0.2e1*_t924;
  const double _t2549 = _t2484*_t852;
  const double _t2551 = _t2550*_t929;
  const double _t2552 = _t2551*_t662;
  const double _t2554 = _t2551*_t677;
  const double _t2558 = _t198*_t2494;
  const double _t2559 = _t2516*_t697;
  const double _t2562 = _hc20[0]*_t2549 + _t1976*_t934 + _t1989*_t934 - _t2552*_t2553 + _t2554*_t2555 - _t2557*_t930 - _t2558*_t874 + _t2559*_t2561;
  const double _t2563 = (0.40e2 / 0.9e1)*_hc28[1]*_t604 + (0.28e2 / 0.9e1)*_hc28[16]*_t2311*_t43 + (0.40e2 / 0.9e1)*_hc28[2]*_t2526*tb - _t203*_t2529 - _t2527*_t2528 - _t608 - p->cam_beta*(_hc24[0]*_t2562 + _t1825*_t2513 + _t1825*_t2514 + _t1876*_t2513 + _t1876*_t2514 + _t208*_t2541 + _t2317*_t923 + _t2318*_t924 + _t2344*_t923 + _t2347*_t927 + _t2530*_t623 + _t2531*_t631 + _t2538*_t73 + _t2544*_t80 + _t2546*_t640 + _t2547*_t640 + _t2548*_t839 + _t297*_t638 + _t298*_t714 + _t651*_t935);
  const double _t2564 = my_piecewise3(_t72, 0, _hc29[0]*_t2563 + _t2310*_t936 + _t299*_t603);
  const double _t2590 = _hc30[9]*_hc5[0];
  const double _t2593 = _hc31[5]*_t738;
  const double _t2600 = _t2022*_t250;
  const double _t2601 = _hc5[0]*_t2600;
  const double _t2625 = (0.1e1 / 0.3e1)*_hc31[5]*_t127*_t939 - _t2565*_t956;
  const double _t2626 = _hc0[1]*_t454;
  const double _t2637 = _t1606*_t2144;
  const double _t2638 = _t1416*_t763;
  const double _t2642 = _t2*_t959;
  const double _t2648 = _hc31[5]*_t962;
  const double _t2656 = _t66*_t986;
  const double _t2661 = _t984*_t986;
  const double _t2676 = -_t1000*_t2219 + _t1000*_t569 + _t1000*_t767 - _t1334*_t2587 + _t1339*_t2589 - _t1367*_t2618 - _t1376*_t977 + _t1387*_t2654 + _t1388*_t2654 - _t1392*_t965 - _t1395*_t977 + _t1401*_t982 + _t1611*_t2666 + _t1613*_t2666 + _t166*_t2625 - _t1666*_t2634 + _t1669*_t2635 + _t1669*_t2639 + _t1671*_t2634 + _t1671*_t2641 + _t1672*_t983 + _t168*_t2653 + _t169*_t2675 + _t173*_t2650 + _t190*_t2675 + _t191*_t2675 - _t2095*_t2611 + _t2112*_t2632 - _t2113*_t2632 - _t2114*_t991 + _t2126*_t2630 + _t2128*_t2631 + _t2130*_t2631 - _t2132*_t761 - _t2134*_t2631 + _t2136*_t762 + _t2137*_t764 + _t2139*_t2633 + _t2148*_t2657 - _t2148*_t2660 - _t2152*_t2664 - _t2153*_t2660 + _t2156*_t2158 - _t2156*_t989 + _t2222*_t2640 + _t2495*_t957 + _t2584*_t960 - _t2585*_t736 + _t2588*_t718 + _t2590*_t2592 + _t2593*_t2594 - _t2596*_t970 - _t2597*_t757 + _t2598*_t2599 - _t260*_t2628 + _t260*_t2637 + _t2601*_t746 - _t2601*_t750 + _t2602*_t2603 - _t2602*_t2621 + (0.490e3 / 0.81e2)*_t2604*_t743 + _t2605*_t2606 - _t2605*_t2624 + _t2607*_t2608 - _t2607*_t2617 + _t2607*_t2619 + _t2609*_t2610 + _t2609*_t2620 + _t2612*_t2613 - _t2614*_t2615 - _t2622*_t2623 + _t2626*_t972 + _t2627*_t453 + _t2627*_t466 + _t2629*_t761 + _t2636*_t564 - _t2638*_t991 - _t2642*_t768 - _t2643*_t771 + _t2644*_t963 + _t2645*_t2646 - _t2647*_t2648 + _t2649*_t466 - _t2651*_t976 - _t2651*_t978 + _t2652*_t979 + _t2655*_t2656 - _t2658*_t788 - _t2659*_t788 + _t2661*_t787 + _t2663*_t787 + _t2665*_t458 + _t2665*_t459 + _t425*_t747*_t942 - _t719*_t964 - 0.490e3 / 0.81e2*_t753*_t987;
  const double _t2677 = (0.1e1 / 0.3e1)*_hc13[15]*_t127*_t939 + (0.5e1 / 0.12e2)*_hc13[16]*_t721*_t939*ta - _hc13[25]*_t2565*_t942 - _hc13[31]*_t2567 - _t2568*_t2570 - p->cam_beta*(_hc9[0]*_t2676 + _t1001*_t136 + _t134*_t2577 + _t174*_t2583 - _t174*_t953 + _t2051*_t2572 + _t2053*_t2573 - _t2571*_t724 - _t2571*_t735 + _t2576*_t63 + _t2579*_t70 + _t2580*_t2581 + _t2582*_t261 - _t369*_t946 + _t369*_t951 - _t401*_t946 + _t401*_t951 + _t724*_t945 + _t735*_t945 + _t789*_t955);
  const double _t2678 = my_piecewise3(_t62, 0, _hc14[0]*_t2677 + _t1002*_t123);
  const double _t2679 = _hc27[5]*_t1009;
  const double _t2680 = _hc26[5]*_t108;
  const double _t2681 = _hc27[5]*_t1031;
  const double _t2682 = _hc24[9]*_t1010;
  const double _t2683 = _t1023*_t198;
  const double _t2684 = _t1025*_t44;
  const double _t2688 = _hc32[5]*_t113;
  const double _t2690 = _t1040*_t931;
  const double _t2691 = _t1028*_t115;
  const double _t2692 = _t516*_t662;
  const double _t2694 = _t1051*_t76;
  const double _t2695 = _t1054*_t1977;
  const double _t2696 = _t1049*_t1183;
  const double _t2698 = _hc20[2]*_t805;
  const double _t2699 = 0.2e1*_t2189;
  const double _t2701 = (0.490e3 / 0.27e2)*_t1191;
  const double _t2702 = _t2190*_t2701;
  const double _t2710 = _t1029*_t1718 - _t1031*_t1720 - _t1042*_t2691 - _t1043*_t2692 - _t1044*_t2691 + _t1045*_t1724 + _t1048*_t518 + _t1052*_t2265 + _t1052*_t2270 - _t1055*_t2269 + _t1061*_t521 + _t110*_t2696 + _t111*_t2709 + _t115*_t2690 + _t1184*_t2697 + _t1185*_t2697 + _t1522*_t2703 + _t1524*_t2703 + _t1725*_t2686 + _t2193*_t2200 - _t2193*_t875 + _t2267*_t2694 - _t2267*_t2695 - _t2272*_t2700 + _t234*_t2709 + _t235*_t2709 + _t2683*_t795 - _t2684*_t795 - _t2685*_t512 + _t2687*_t516 - _t2688*_t2689 + _t2693*_t516 + _t2694*_t2698 - _t2699*_t805 - _t2702*_t805 + _t2704*_t345 + _t2704*_t346;
  const double _t2711 = _hc24[0]*_t2710 + _t1011*_t792 - _t1012*_t794 + _t1017*_t794 - _t1019*_t116 + _t1021*_t806 + _t116*_t2682 - _t2679*_t792 + _t2680*_t2681;
  const double _t2712 = my_piecewise3(_t72, 0, _t1063*_t92 - _t118*_t2711);
  const double _t2715 = _hc31[5]*_t562;
  const double _t2725 = _t1000*_t817 + _t1387*_t2719 + _t1388*_t2719 + _t1578*_t963 - _t1579*_t965 + _t1583*_t979 + _t1611*_t2721 + _t1613*_t2721 + _t169*_t2724 + _t189*_t2653 + _t190*_t2724 + _t191*_t2724 + _t2158*_t2301 + _t2217*_t2645 - _t2221*_t2664 - _t2223*_t2660 + _t2225*_t2657 - _t2225*_t2660 - _t2301*_t989 + _t2627*_t563 - _t2642*_t810 - _t2643*_t811 + _t2649*_t563 + _t2650*_t565 + _t2656*_t2720 - _t2658*_t818 - _t2659*_t818 + _t2661*_t816 + _t2663*_t816 + _t2714*_t957 - _t2715*_t2716 - _t2717*_t976 - _t2717*_t978 - _t2718*_t977 + _t2722*_t458 + _t2722*_t459 + _t566*_t982;
  const double _t2726 = _hc9[0]*_t2725 + _t192*_t2583 - _t192*_t953 - _t2571*_t809 + _t2581*_t2713 - _t541*_t946 + _t541*_t951 + _t809*_t945 + _t819*_t955;
  const double _t2727 = my_piecewise3(_t62, 0, _t1002*_t181 - _t194*_t2726);
  const double _t2731 = _hc28[26]*_t1008;
  const double _t2734 = _hc25[0]*_t832;
  const double _t2735 = _hc25[0]*_t834;
  const double _t2738 = -_hc27[10]*_t2737 - _hc27[12]*_t2730 + (0.1e1 / 0.3e1)*_hc27[5]*_t1005*_t201 + (0.5e1 / 0.12e2)*_hc27[6]*_t1005*_t825*tb - _hc27[9]*_t2736;
  const double _t2739 = -_hc26[10]*_t2737 - _hc26[12]*_t2730 + (0.1e1 / 0.3e1)*_hc26[5]*_t1005*_t201 + (0.5e1 / 0.12e2)*_hc26[6]*_t1005*_t825*tb - _hc26[9]*_t2736;
  const double _t2740 = _hc24[10]*_t1008;
  const double _t2741 = -_hc24[12]*_t264*_t2729 + (0.1e1 / 0.3e1)*_hc24[5]*_t1005*_t201 + (0.5e1 / 0.12e2)*_hc24[6]*_t1005*_t825*tb - _hc24[9]*_t2736 - _t2733*_t2740;
  const double _t2742 = _hc26[5]*_t640;
  const double _t2743 = 0.2e1*_t837;
  const double _t2748 = _t1008*_t656;
  const double _t2752 = _hc20[0]*_hc30[9];
  const double _t2755 = _hc32[5]*_t842;
  const double _t2758 = _t1917*_t931;
  const double _t2760 = _t1008*_t849;
  const double _t2762 = _t2311*_t274;
  const double _t2763 = _hc20[0]*_t2762;
  const double _t2764 = _t1008*_t665;
  const double _t2765 = _t1921*_t2746;
  const double _t2767 = _t2746*_t77;
  const double _t2769 = _t227*_t2746;
  const double _t2772 = _hc19[0]*_t2387;
  const double _t2774 = _t669*_t852;
  const double _t2782 = _t2423*_t846;
  const double _t2785 = (0.1e1 / 0.3e1)*_hc32[5]*_t1005*_t201 - _t1022*_t2728;
  const double _t2786 = _hc15[1]*_t687;
  const double _t2788 = _t604*_t868;
  const double _t2789 = _t2416*_t283;
  const double _t2790 = _hc21[0]*_t2788;
  const double _t2792 = _hc22[2]*_t1049;
  const double _t2793 = _t1502*_t2792;
  const double _t2794 = _hc19[2]*_t1049;
  const double _t2795 = _t1049*_t1187;
  const double _t2796 = _t2432*_t75;
  const double _t2797 = _t1054*_t1983;
  const double _t2799 = _t2798*_t691;
  const double _t2800 = _hc19[1]*_t1061;
  const double _t2801 = _hc20[1]*_t1061;
  const double _t2802 = _t1061*_t1741;
  const double _t2803 = _t1956*_t690;
  const double _t2804 = _hc15[1]*_t1966;
  const double _t2805 = _hc32[5]*_t697;
  const double _t2806 = _t1028*_t700;
  const double _t2807 = _t1963*_t690;
  const double _t2809 = _hc20[2]*_t885;
  const double _t2810 = _t1187*_t2700;
  const double _t2811 = _t2264*_t884;
  const double _t2816 = _t1008*_t659*_t851 + _t1026*_t2744 + _t1029*_t2803 - _t1030*_t823 - _t1031*_t1958 - _t1032*_t2751 + _t1034*_t2786 - _t1042*_t2806 - _t1043*_t1946 - _t1043*_t1961 - _t1044*_t2806 + _t1045*_t2807 + _t1048*_t1968 + _t1049*_t1509 + _t1049*_t1510 + _t1052*_t2434 + _t1052*_t2811 - _t1054*_t2402 - _t1055*_t2442 + _t1061*_t873 + _t1061*_t876 + _t111*_t2815 + _t1184*_t2808 + _t1185*_t2808 + _t1505*_t2794 + _t1505*_t2800 + _t1506*_t2795 + _t1522*_t2813 + _t1524*_t2813 - _t1904*_t2747 + _t1909*_t2749 - _t1937*_t2778 - _t218*_t2793 - _t218*_t2799 + _t2200*_t2443 + _t2268*_t2801 + _t229*_t2802 + _t232*_t2785 + _t233*_t2696 + _t234*_t2815 + _t235*_t2815 - _t2384*_t2771 + _t2400*_t2790 - _t2401*_t2790 + (0.8e1 / 0.3e1)*_t2407*_t857 + _t2408*_t2791 - _t2412*_t283 + _t2415*_t2788 + _t2418*_t2789 + _t2420*_t2789 - _t2422*_t866 - _t2424*_t2789 - _t2425*_t865 + _t2427*_t869 + _t2440*_t2694 - _t2440*_t2695 - _t2443*_t875 + _t2683*_t874 - _t2684*_t874 - _t2685*_t692 + _t2686*_t2804 + _t2687*_t698 - _t2689*_t2805 + _t2690*_t700 + _t2693*_t686 + _t2693*_t698 + _t2694*_t2809 - _t2699*_t885 - _t2702*_t885 - _t2745*_t840 + _t2748*_t822 + _t2752*_t2754 + _t2755*_t2756 - _t2757*_t861 + _t2758*_t2759 + _t2760*_t2761 - _t2760*_t2781 + _t2763*_t850 - _t2763*_t854 + (0.490e3 / 0.81e2)*_t2764*_t847 + _t2765*_t2766 - _t2765*_t2784 + _t2767*_t2768 - _t2767*_t2777 + _t2767*_t2779 + _t2769*_t2770 + _t2769*_t2780 + _t2772*_t2773 - _t2774*_t2775 - _t2782*_t2783 + _t2787*_t866 + _t2796*_t868 - _t2797*_t868 - _t2810*_t885 + _t2812*_t345 + _t2812*_t346;
  const double _t2817 = (0.1e1 / 0.3e1)*_hc28[15]*_t1005*_t201 + (0.5e1 / 0.12e2)*_hc28[16]*_t1005*_t825*tb - _hc28[25]*_t1008*_t2728 - _hc28[31]*_t2730 - _t2731*_t2733 - p->cam_beta*(_hc24[0]*_t2816 + _t1011*_t828 + _t1011*_t838 - _t1012*_t611 - _t1012*_t839 + _t1017*_t611 + _t1017*_t839 - _t1019*_t236 + _t1021*_t886 + _t1062*_t210 + _t208*_t2739 + _t2340*_t2734 + _t2342*_t2735 + _t236*_t2682 - _t2679*_t828 - _t2679*_t838 + _t2681*_t2742 + _t2738*_t73 + _t2741*_t80 + _t2743*_t284);
  const double _t2818 = my_piecewise3(_t72, 0, _hc29[0]*_t2817 + _t1063*_t197);
  const double _t2835 = _t2459*_t901;
  const double _t2838 = _hc5[1]*_t2506;
  const double _t2839 = _t2496*_t905;
  const double _t2840 = _hc30[1]*_t1079;
  const double _t2841 = _t1078*_t2837 + _t2509*_t787 - _t2647*_t2840 + _t2655*_t906 + _t2835*_t746 - _t2835*_t750 - _t2838*_t760 + _t2839*_t763;
  const double _t2842 = -_hc13[26]*_t2819 - _t2023*_t2822 - _t2820*_t720 - p->cam_beta*(_hc9[0]*_t2841 + _t1073*_t369 + _t1073*_t401 + _t1077*_t174 + _t1081*_t136 + _t134*_t2828 + _t245*_t2829 + _t2463*_t729 + _t2464*_t731 + _t247*_t907 + _t2580*_t2834 + _t261*_t898 + _t2823*_t724 + _t2823*_t735 + _t2826*_t63 + _t2830*_t725 + _t2831*_t70 + _t2832*_t2833 + _t290*_t734 + _t291*_t789);
  const double _t2843 = my_piecewise3(_t62, 0, _hc14[0]*_t2842 + _t1082*_t123);
  const double _t2844 = _hc27[6]*_t1086;
  const double _t2845 = _hc26[1]*_t108;
  const double _t2846 = _hc27[5]*_t1086;
  const double _t2847 = _hc27[1]*_t1086;
  const double _t2848 = _hc30[1]*_t795;
  const double _t2849 = _t1084*_t2848;
  const double _t2850 = _hc30[1]*_t931;
  const double _t2851 = _t1099*_t2850;
  const double _t2852 = -_t113*_t2851 + _t2267*_t934 + _t2698*_t934;
  const double _t2853 = _hc24[0]*_t2852 + _t1092*_t794 + _t1095*_t2849 + _t1096*_t116 + _t2680*_t2847 + _t2844*_t792 + _t2845*_t2846 + _t298*_t806;
  const double _t2854 = my_piecewise3(_t72, 0, _t1101*_t92 - _t118*_t2853);
  const double _t2856 = _hc30[1]*_t810;
  const double _t2857 = _t1065*_t2856;
  const double _t2859 = -_t2507*_t2858 + _t2509*_t816 + _t2720*_t906;
  const double _t2860 = _hc9[0]*_t2859 + _t1073*_t541 + _t1076*_t2857 + _t1077*_t192 + _t2713*_t2834 + _t2823*_t809 + _t2833*_t2855 + _t291*_t819;
  const double _t2861 = my_piecewise3(_t62, 0, _t1082*_t181 - _t194*_t2860);
  const double _t2867 = _hc27[7]*_t264;
  const double _t2868 = -_hc27[10]*_t2862 - _hc27[6]*_t2866 - _t2865*_t2867;
  const double _t2870 = -_hc26[10]*_t2862 - _hc26[6]*_t2866 - _hc26[7]*_t2869;
  const double _t2871 = _hc25[0]*_t923;
  const double _t2872 = _hc25[0]*_t924;
  const double _t2873 = -_hc24[10]*_t2862 - _t2333*_t2864*tb - _t2863*_t835;
  const double _t2874 = _hc26[1]*_t640;
  const double _t2875 = _t2526*_t929;
  const double _t2878 = _t75*_t868;
  const double _t2879 = _t1097*_t2877 + _t2440*_t934 - _t2515*_t2878 + _t2517*_t868 + _t2809*_t934 - _t2851*_t697 + _t2875*_t850 - _t2875*_t854;
  const double _t2880 = -_hc28[26]*_t2862 - _t2312*_t2865 - _t2863*_t824 - p->cam_beta*(_hc24[0]*_t2879 + _t1092*_t611 + _t1092*_t839 + _t1096*_t236 + _t1100*_t210 + _t208*_t2870 + _t2530*_t832 + _t2531*_t834 + _t269*_t2871 + _t271*_t935 + _t2742*_t2847 + _t284*_t927 + _t2844*_t828 + _t2844*_t838 + _t2846*_t2874 + _t2868*_t73 + _t2872*_t793 + _t2873*_t80 + _t297*_t837 + _t298*_t886);
  const double _t2881 = my_piecewise3(_t72, 0, _hc29[0]*_t2880 + _t1101*_t197);
  const double _t2890 = _t248*_t289;
  const double _t2891 = (0.14e2 / 0.9e1)*_t2890;
  const double _t2897 = -_hc13[17]*_t2886 - _hc13[2]*_t2882 - _hc13[3]*_t2884 - p->cam_beta*(_t1103*_t724 + _t1103*_t735 + _t1104*_t369 + _t1104*_t401 + _t1108*_t174 + _t134*_t2888 + _t150*_t2895 + _t2463*_t2889 + _t2464*_t2483 + _t2887*_t63 + _t2891*_t898 + _t2894*_t70 + _t2896*_t907);
  const double _t2898 = my_piecewise3(_t62, 0, _hc14[0]*_t2897 + _t1109*_t123);
  const double _t2899 = _hc26[1]*_t1113;
  const double _t2900 = _t108*_t2899 + _t1111*_t792 + _t1112*_t794 + _t1115*_t2848 + _t1116*_t116;
  const double _t2901 = my_piecewise3(_t72, 0, _t1117*_t92 - _t118*_t2900);
  const double _t2902 = _t1103*_t809 + _t1104*_t541 + _t1107*_t2856 + _t1108*_t192 + _t2895*_t540;
  const double _t2903 = my_piecewise3(_t62, 0, _t1109*_t181 - _t194*_t2902);
  const double _t2909 = -_hc27[2]*_t2904 - _hc27[3]*_t2906 - _hc27[7]*_t2908;
  const double _t2910 = -_hc26[2]*_t2904 - _hc26[3]*_t2906 - _hc26[7]*_t2908;
  const double _t2911 = 0.2e1*_t923;
  const double _t2912 = _t272*_t296;
  const double _t2913 = (0.14e2 / 0.9e1)*_t2912;
  const double _t2914 = _hc24[3]*tb;
  const double _t2915 = _hc24[7]*_t43;
  const double _t2916 = -_hc24[2]*_t2904 - _t2905*_t2914 - _t2907*_t2915;
  const double _t2917 = 0.2e1*_t298;
  const double _t2918 = -_hc28[17]*_t2908 - _hc28[2]*_t2904 - _hc28[3]*_t2906 - p->cam_beta*(_t1111*_t828 + _t1111*_t838 + _t1112*_t611 + _t1112*_t839 + _t1116*_t236 + _t208*_t2910 + _t2530*_t2911 + _t2531*_t2548 + _t2899*_t640 + _t2909*_t73 + _t2913*_t927 + _t2916*_t80 + _t2917*_t935);
  const double _t2919 = my_piecewise3(_t72, 0, _hc29[0]*_t2918 + _t1117*_t197);
  const double _t2944 = (0.3e1 / 0.4e1)*_t261;
  const double _t2949 = _hc30[9]*_t2924;
  const double _t2950 = (0.7e1 / 0.24e2)*_t2949;
  const double _t2951 = _hc31[5]*_t2920;
  const double _t2952 = (0.7e1 / 0.24e2)*_t2951;
  const double _t2962 = _t2590*_t903;
  const double _t2970 = _t721*_t958;
  const double _t2993 = _t2*_t958;
  const double _t2999 = (0.14e2 / 0.3e1)*_t2648;
  const double _t3011 = _t65*_t986;
  const double _t3023 = _t3022*_t986;
  const double _t3036 = -_t1000*_t3025 + _t1000*_t3028 + (0.3e1 / 0.4e1)*_t124*_t2960 + _t124*_t2992*_t956 + _t1334*_t2957 - _t1339*_t2961 + _t1367*_t2983 + _t1386*_t2990 + _t1387*_t2990 + _t1388*_t2990 + _t1425*_t3029 + _t1429*_t3029 + _t151*_t2954 - 0.1225e4 / 0.36e2*_t161*_t2987 + _t169*_t3035 + _t190*_t3035 + _t191*_t3035 + _t2095*_t2979 + _t2115*_t2995 - _t2116*_t979 + _t2119*_t3008 + _t2120*_t3002 + _t2120*_t3016 + _t249*_t2952 - _t2598*_t2969 - _t2612*_t2980 - _t2636*_t3018 - _t2950*_t900 - _t2956*_t418 - _t2958*_t2959 - _t2962*_t2963 + _t2964*_t968 - _t2965*_t970 - _t2966*_t757 + _t2967*_t2968 + _t2967*_t2973 - _t2969*_t2974 - _t2970*_t2971 + _t2970*_t2986 + _t2972*_t429 - _t2975*_t2976 + _t2975*_t2982 - _t2975*_t2984 - _t2977*_t2978 - _t2977*_t2985 - _t2981*_t436 + _t2983*_t2989 - _t2988*_t67 - _t2992*_t2993 - _t2994*_t987 + _t2996*_t2997 - _t2998*_t2999 + _t3001*_t764 - _t3003*_t3004 - _t3003*_t3007 - _t3005*_t3006 + _t3010*_t3011 + _t3012*_t3013 + _t3012*_t3024 - _t3014*_t983 + _t3015*_t764 - _t3017*_t3026 - _t3019*_t3020 - _t3019*_t3027 + _t3021*_t3023;
  const double _t3037 = -_hc13[25]*_t2924*_t2925 + _hc13[31]*_t2927 + _t2921*_t2922 - p->cam_beta*(_hc9[0]*_t3036 + _t1001*_t2948 + _t134*_t2932 + _t134*_t2933 - _t134*_t2939 + _t244*_t2929 + _t2928*_t63 + _t2929*_t2943 - _t2930*_t954 - _t2931*_t63 - _t2935*_t2936 + _t2937*_t2938 + _t2937*_t2941 + _t2942*_t70 - _t2944*_t2945 + _t2944*_t2947);
  const double _t3038 = my_piecewise3(_t62, 0, _hc14[0]*_t3037);
  const double _t3040 = _hc28[15]*_t3039;
  const double _t3047 = _hc27[12]*_t3046;
  const double _t3050 = _hc27[9]*_t3049;
  const double _t3051 = _hc26[12]*_t3046;
  const double _t3052 = _hc26[5]*_t3048;
  const double _t3053 = _hc25[0]*_hc26[5];
  const double _t3054 = (0.3e1 / 0.4e1)*_t3053;
  const double _t3055 = _t1013*_t3043;
  const double _t3057 = _hc27[9]*_t3053;
  const double _t3058 = _hc26[9]*_t3049;
  const double _t3059 = _hc25[0]*_hc27[5];
  const double _t3060 = _hc26[9]*_t3059;
  const double _t3061 = _hc24[12]*_t3046;
  const double _t3062 = _hc24[5]*_t80;
  const double _t3063 = (0.3e1 / 0.4e1)*_t284;
  const double _t3064 = _t1018*_t44;
  const double _t3065 = _hc24[9]*_t198;
  const double _t3066 = _t1008*_t3065;
  const double _t3067 = (0.3e1 / 0.2e1)*_t1021;
  const double _t3068 = _hc30[9]*_t3043;
  const double _t3069 = (0.7e1 / 0.24e2)*_t3068;
  const double _t3070 = _hc32[5]*_t3039;
  const double _t3071 = (0.7e1 / 0.24e2)*_t3070;
  const double _t3077 = _t221*_t3039;
  const double _t3079 = _t3043*_t656;
  const double _t3082 = _t2752*_t931;
  const double _t3086 = _hc22[0]*_t3074;
  const double _t3087 = (0.245e3 / 0.18e2)*_t660;
  const double _t3090 = _t1024*_t825;
  const double _t3091 = (0.7e1 / 0.6e1)*_t2374;
  const double _t3092 = (0.245e3 / 0.36e2)*_t1899;
  const double _t3093 = _t1921*_t662;
  const double _t3094 = _t3045*_t77;
  const double _t3096 = _t227*_t3045;
  const double _t3107 = (0.35e2 / 0.6e1)*_t2395;
  const double _t3108 = _t1921*_t677;
  const double _t3110 = (0.7e1 / 0.12e2)*_t2878;
  const double _t3111 = _t1022*_t198;
  const double _t3112 = _t1024*_t44;
  const double _t3118 = _hc32[5]*_t868;
  const double _t3122 = _t1028*_t871;
  const double _t3123 = (0.245e3 / 0.9e1)*_t660;
  const double _t3126 = (0.245e3 / 0.18e2)*_t1899;
  const double _t3128 = _hc20[2]*_t1049;
  const double _t3130 = _t1051*_t3129;
  const double _t3132 = 0.3e1*_t2189;
  const double _t3136 = _t223*_t2795;
  const double _t3138 = _t1049*_t1508;
  const double _t3139 = 0.3e1*_t875;
  const double _t3140 = _t1977*_t2801;
  const double _t3141 = 0.3e1*_t2200;
  const double _t3149 = -_t1032*_t3081 + _t1037*_t3084 - _t1045*_t2404 - _t1049*_t3132 - _t1061*_t3139 + _t1061*_t3141 + _t111*_t3148 + _t1183*_t3109 + _t1184*_t3109 + _t1185*_t3109 + _t1188*_t3142 + _t1192*_t3142 + _t1904*_t3076 - _t1909*_t3080 + _t1937*_t3102 + (0.3e1 / 0.4e1)*_t198*_t3079 + _t217*_t3073 - 0.1225e4 / 0.36e2*_t227*_t3105 + _t234*_t3148 + _t235*_t3148 + _t2384*_t3098 + _t2403*_t3114 + _t2406*_t3127 + _t2407*_t3115 + _t2408*_t3121 + _t2408*_t3134 + _t273*_t3071 - _t2758*_t3088 - _t2772*_t3099 + _t2793*_t3131 + _t2799*_t3131 + _t2801*_t3130 - _t2802*_t3137 - _t3069*_t928 - _t3075*_t652 - _t3077*_t3078 - _t3082*_t3083 - _t3085*_t861 + _t3086*_t3087 + _t3086*_t3092 - _t3088*_t3093 + _t3089*_t663 - _t3090*_t3091 + _t3090*_t3107 - _t3094*_t3095 + _t3094*_t3101 - _t3094*_t3103 - _t3096*_t3097 - _t3096*_t3104 - _t3100*_t670 + _t3102*_t3108 - _t3106*_t77 + _t3110*_t3111 - _t3110*_t3112 - _t3113*_t865 + _t3117*_t869 - _t3118*_t3120 - _t3122*_t3123 - _t3122*_t3126 - _t3125*_t869 + _t3128*_t3130 + _t3133*_t869 - _t3135*_t3136 - _t3135*_t3140 - _t3137*_t3138;
  const double _t3150 = -_hc28[25]*_t3043*_t3044 + _hc28[31]*_t3046 + _t3040*_t3041 - p->cam_beta*(_hc24[0]*_t3149 - _t1020*_t3049 + _t1062*_t3067 + _t208*_t3051 + _t208*_t3052 - _t208*_t3058 + _t268*_t3048 + _t3047*_t73 + _t3048*_t3062 - _t3050*_t73 - _t3054*_t3055 + _t3056*_t3057 + _t3056*_t3060 + _t3061*_t80 - _t3063*_t3064 + _t3063*_t3066);
  const double _t3151 = my_piecewise3(_t72, 0, _hc29[0]*_t3150);
  const double _t3167 = _hc9[9]*_t1074;
  const double _t3174 = _t1065*_t1078;
  const double _t3176 = _t428*_t901;
  const double _t3178 = _t443*_t901;
  const double _t3179 = (0.28e2 / 0.9e1)*_t2840;
  const double _t3180 = _t1000*_t2509 - _t2998*_t3179 + _t3009*_t906 + (0.35e2 / 0.9e1)*_t3168*_t3178 + _t3174*_t3175 - _t3176*_t3177;
  const double _t3181 = (0.1e1 / 0.4e1)*_hc13[26]*_t889*_t942 - _t3152*_t3153 - p->cam_beta*(_hc9[0]*_t3180 + _t1001*_t291 - _t1068*_t3157 - _t1070*_t3157 - _t1072*_t3157 - _t1075*_t3166 + _t1081*_t955 + _t134*_t3159 - _t134*_t3162 + _t261*_t3173 + _t3155*_t3156 + _t3155*_t3158 + _t3155*_t3165 + _t3160*_t3161 + _t3163*_t3164 + _t3167*_t3169 + _t3170*_t70 - _t3172*_t70);
  const double _t3182 = my_piecewise3(_t62, 0, _hc14[0]*_t3181);
  const double _t3183 = _hc28[16]*_t1084;
  const double _t3187 = _hc27[10]*_t73;
  const double _t3189 = _hc27[9]*_t1088;
  const double _t3190 = _hc26[10]*_t3186;
  const double _t3191 = _hc27[6]*_t1014;
  const double _t3192 = _t1015*_t918;
  const double _t3193 = _hc26[6]*_t3188;
  const double _t3194 = (0.1e1 / 0.2e1)*_hc27[5]*_t1014;
  const double _t3195 = _hc26[6]*_t918;
  const double _t3196 = _hc26[9]*_t1090;
  const double _t3197 = (0.7e1 / 0.36e2)*_t1018;
  const double _t3198 = _hc24[9]*_t1093;
  const double _t3201 = _t2740*_t3185;
  const double _t3202 = _hc24[6]*_t1084;
  const double _t3203 = _t3184*_t3202;
  const double _t3204 = _t1084*_t835;
  const double _t3205 = _t1084*_t1097;
  const double _t3207 = _t662*_t929;
  const double _t3209 = _t677*_t929;
  const double _t3210 = _t2850*_t868;
  const double _t3212 = _t2801*_t934 + _t3128*_t934 + (0.35e2 / 0.9e1)*_t3199*_t3209 + _t3205*_t3206 - _t3207*_t3208 - _t3210*_t3211;
  const double _t3213 = (0.1e1 / 0.4e1)*_hc28[26]*_t1008*_t918 - _t3183*_t3184 - p->cam_beta*(_hc24[0]*_t3212 + _t1021*_t1100 + _t1062*_t298 - _t1087*_t3188 - _t1089*_t3188 - _t1091*_t3188 - _t1094*_t3197 + _t208*_t3190 - _t208*_t3193 + _t284*_t3204 + _t3186*_t3187 + _t3186*_t3189 + _t3186*_t3196 + _t3191*_t3192 + _t3194*_t3195 + _t3198*_t3200 + _t3201*_t80 - _t3203*_t80);
  const double _t3214 = my_piecewise3(_t72, 0, _hc29[0]*_t3213);
  const double _t3226 = _hc30[1]*_t419*_t732;
  const double _t3228 = _t2023*_t3215 - p->cam_beta*(_t1071*_t3218 + _t1081*_t2896 + _t1108*_t261 + _t134*_t3225 + _t166*_t3226 + _t3216*_t3217 + _t3219*_t63 + _t3220*_t3222 + _t3220*_t3223 + _t3227*_t70);
  const double _t3229 = my_piecewise3(_t62, 0, _hc14[0]*_t3228);
  const double _t3232 = _hc27[6]*_t1088;
  const double _t3233 = _hc26[6]*_t3231;
  const double _t3234 = _t2867*_t3230;
  const double _t3236 = _hc25[0]*_hc26[2];
  const double _t3237 = _hc27[5]*_t3236;
  const double _t3238 = _hc27[2]*_t3053;
  const double _t3239 = _hc26[7]*_t264;
  const double _t3240 = _t3230*_t3239;
  const double _t3241 = _hc30[1]*_t653*_t835;
  const double _t3242 = _t2333*_t3230;
  const double _t3243 = _t2312*_t3230 - p->cam_beta*(_t1090*_t3233 + _t1100*_t2917 + _t1116*_t284 + _t208*_t3240 + _t232*_t3241 + _t3231*_t3232 + _t3234*_t73 + _t3235*_t3237 + _t3235*_t3238 + _t3242*_t80);
  const double _t3244 = my_piecewise3(_t72, 0, _hc29[0]*_t3243);
  const double _t3252 = _hc13[3]*_t2022 - p->cam_beta*(_t1069*_t3248 + _t1071*_t3249 + (0.7e1 / 0.3e1)*_t1074*_t3250 + _t134*_t3246 + _t3245*_t63 + _t3251*_t70);
  const double _t3253 = my_piecewise3(_t62, 0, _hc14[0]*_t3252);
  const double _t3254 = _hc27[3]*_t2311;
  const double _t3255 = _hc26[3]*_t2311;
  const double _t3257 = _hc27[2]*_t3256;
  const double _t3258 = _hc26[2]*_t3256;
  const double _t3259 = (0.7e1 / 0.3e1)*_hc24[2]*_t2311;
  const double _t3260 = _hc24[3]*_t2311;
  const double _t3261 = _hc28[3]*_t2311 - p->cam_beta*(_t1088*_t3257 + _t1090*_t3258 + _t1093*_t3259 + _t208*_t3255 + _t3254*_t73 + _t3260*_t80);
  const double _t3262 = my_piecewise3(_t72, 0, _hc29[0]*_t3261);
  const double d3F_dna3 = _t1462*_t4 + 0.3e1*_t351 + 0.3e1*_t486;
  const double d3F_dna2_dnb = _t1634 + _t4*(_t1531 + _t1633) + _t487;
  const double d3F_dna_dnb2 = _t1634 + _t4*(_t1685 + _t1764) + _t717;
  const double d3F_dnb3 = _t2020*_t4 + 0.3e1*_t598 + 0.3e1*_t716;
  const double d3F_dna2_dgaa = _t2182*_t4 + 0.2e1*_t791;
  const double d3F_dna2_dgbb = _t2204*_t4 + 0.2e1*_t808;
  const double d3F_dna_dnb_dgaa = _t2248*_t4 + _t791 + _t821;
  const double d3F_dna_dnb_dgbb = _t2293*_t4 + _t808 + _t888;
  const double d3F_dnb2_dgaa = _t2309*_t4 + 0.2e1*_t821;
  const double d3F_dnb2_dgbb = _t2458*_t4 + 0.2e1*_t888;
  const double d3F_dna2_dta = _t2502*_t4 + 0.2e1*_t909;
  const double d3F_dna2_dtb = _t2505*_t4 + 0.2e1*_t913;
  const double d3F_dna_dnb_dta = _t2512*_t4 + _t909 + _t917;
  const double d3F_dna_dnb_dtb = _t2520*_t4 + _t913 + _t937;
  const double d3F_dnb2_dta = _t2525*_t4 + 0.2e1*_t917;
  const double d3F_dnb2_dtb = _t2564*_t4 + 0.2e1*_t937;
  const double d3F_dna_dgaa2 = _t1003 + _t2678*_t4;
  const double d3F_dna_dgbb2 = _t1064 + _t2712*_t4;
  const double d3F_dnb_dgaa2 = _t1003 + _t2727*_t4;
  const double d3F_dnb_dgbb2 = _t1064 + _t2818*_t4;
  const double d3F_dna_dgaa_dta = _t1083 + _t2843*_t4;
  const double d3F_dna_dgbb_dtb = _t1102 + _t2854*_t4;
  const double d3F_dnb_dgaa_dta = _t1083 + _t2861*_t4;
  const double d3F_dnb_dgbb_dtb = _t1102 + _t2881*_t4;
  const double d3F_dna_dta2 = _t1110 + _t2898*_t4;
  const double d3F_dna_dtb2 = _t1118 + _t2901*_t4;
  const double d3F_dnb_dta2 = _t1110 + _t2903*_t4;
  const double d3F_dnb_dtb2 = _t1118 + _t2919*_t4;
  const double d3F_dgaa3 = _t3038*_t4;
  const double d3F_dgbb3 = _t3151*_t4;
  const double d3F_dgaa2_dta = _t3182*_t4;
  const double d3F_dgbb2_dtb = _t3214*_t4;
  const double d3F_dgaa_dta2 = _t3229*_t4;
  const double d3F_dgbb_dtb2 = _t3244*_t4;
  const double d3F_dta3 = _t3253*_t4;
  const double d3F_dtb3 = _t3262*_t4;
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
  const double _t3263 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t3264 = (0.140e3 / 0.81e2)*_t3263;
  const double _t3266 = 0.24e2*_t1124;
  const double _t3267 = 0.24e2*_t8/pow(_t4, 0.5e1);
  const double _t3268 = -_t3266 + _t3267;
  const double _t3272 = 0.12e2*_t306;
  const double _t3273 = 0.12e2*_t1124;
  const double _t3274 = _t3273*_t8;
  const double _t3275 = -_t3272 + _t3274;
  const double _t3280 = 0.6e1*_t88;
  const double _t3281 = _t1123*_t8;
  const double _t3285 = (0.14e2 / 0.9e1)*_t1119;
  const double _t3288 = (0.2e1 / 0.3e1)*_t301*_t40;
  const double _t3304 = 0.6e1*p->cam_beta;
  const double _t3305 = 0.4e1*p->cam_beta;
  const double _t3310 = (0.28e2 / 0.81e2)*_t1119;
  const double _t3312 = (0.2e1 / 0.3e1)*_t83;
  const double _t3313 = (0.140e3 / 0.243e3)*_t3263;
  const double _t3315 = (0.56e2 / 0.81e2)*_t1119;
  const double _t3317 = (0.8e1 / 0.9e1)*_t301;
  const double _t3319 = _t32*_t83;
  const double _t3320 = (0.4e1 / 0.3e1)*_t3319;
  const double _t3324 = 0.4e1*_t331;
  const double _t3329 = (0.4e1 / 0.3e1)*_t83;
  const double _t3364 = 0.6e1*na - 0.6e1*nb;
  const double _t3366 = 0.4e1*na - 0.4e1*nb;
  const double _t3368 = 0.2e1*na - 0.2e1*nb;
  const double _t3369 = -_t305 + _t306*_t3368;
  const double _t3387 = (0.440e3 / 0.9e1)*_t419*ta;
  const double _t3388 = (0.280e3 / 0.9e1)*_t889;
  const double _t3389 = _t1*_t3388;
  const double _t3390 = _t1224*ta;
  const double _t3391 = _t378*ta;
  const double _t3403 = (0.20e2 / 0.9e1)*_t124;
  const double _t3404 = (0.16e2 / 0.9e1)*_t128;
  const double _t3409 = (0.6160e4 / 0.81e2)*_t1322;
  const double _t3410 = _t3409*ta;
  const double _t3411 = (0.3640e4 / 0.81e2)*_t2459;
  const double _t3412 = _t1*_t3411;
  const double _t3413 = (0.40e2 / 0.3e1)*_t362*ta;
  const double _t3414 = (0.28e2 / 0.3e1)*_t438;
  const double _t3446 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t3447 = _t3446*gaa;
  const double _t3449 = _t1*_t2459;
  const double _t3450 = pow(na, -0.8e1);
  const double _t3451 = _t3450*_t938;
  const double _t3453 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t3454 = _t2923*_t3453;
  const double _t3457 = (0.439040e6 / 0.243e3)*_t3451;
  const double _t3472 = (0.2195200e7 / 0.243e3)*_t3451;
  const double _t3484 = (0.12544e5 / 0.81e2)*_t1323;
  const double _t3487 = (0.31360e5 / 0.243e3)*_t1332;
  const double _t3492 = (0.896e3 / 0.27e2)*_t420;
  const double _t3507 = (0.64e2 / 0.3e1)*_t420;
  const double _t3521 = (0.6860e4 / 0.81e2)*_t438;
  const double _t3573 = (0.1820e4 / 0.243e3)*_t34;
  const double _t3578 = _t1336*_t83;
  const double _t3581 = _t34*_t3454;
  const double _t3587 = (0.32e2 / 0.27e2)*_t301;
  const double _t3594 = _t3267 - _t3273;
  const double _t3604 = -0.4e1*_t306 + _t3274;
  const double _t3608 = (0.28e2 / 0.27e2)*_t1119;
  const double _t3613 = 0.8e1*_t306*_t8;
  const double _t3633 = _t1170*_t32;
  const double _t3824 = (0.16e2 / 0.27e2)*_t301;
  const double _t3849 = 0.8e1*(_t8 * _t8)/pow(_t4, 0.6e1);
  const double _t3851 = _t3608*_t40;
  const double _t3857 = (0.20e2 / 0.9e1)*_t198;
  const double _t3858 = (0.16e2 / 0.9e1)*_t202;
  const double _t3913 = (0.1960e4 / 0.81e2)*_t202;
  const double _t3943 = (0.32e2 / 0.81e2)*_t301;
  const double _t3944 = (0.8e1 / 0.27e2)*_t83;
  const double _t3956 = _t305 + _t306*_t3368;
  const double _t4044 = 0.18e2*_t1125;
  const double _t4055 = _t3272*_t8;
  const double _t4056 = _t3285*_t40;
  const double _t4156 = 0.32e2*_t654;
  const double _t4213 = _t3266 + _t3267;
  const double _t4217 = _t3272 + _t3274;
  const double _t4249 = (0.440e3 / 0.9e1)*_t653*tb;
  const double _t4250 = (0.280e3 / 0.9e1)*_t918;
  const double _t4251 = _t4250*_t43;
  const double _t4252 = _t1804*tb;
  const double _t4253 = _t620*tb;
  const double _t4266 = (0.6160e4 / 0.81e2)*_t1892;
  const double _t4267 = _t4266*tb;
  const double _t4268 = (0.3640e4 / 0.81e2)*_t2526;
  const double _t4269 = _t4268*_t43;
  const double _t4270 = (0.40e2 / 0.3e1)*_t604*tb;
  const double _t4271 = (0.28e2 / 0.3e1)*_t672;
  const double _t4290 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t4291 = _t4290*gbb;
  const double _t4293 = _t2526*_t43;
  const double _t4294 = pow(nb, -0.8e1);
  const double _t4295 = _t1004*_t4294;
  const double _t4297 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t4298 = _t3042*_t4297;
  const double _t4301 = (0.439040e6 / 0.243e3)*_t4295;
  const double _t4316 = (0.2195200e7 / 0.243e3)*_t4295;
  const double _t4328 = (0.12544e5 / 0.81e2)*_t1893;
  const double _t4330 = (0.31360e5 / 0.243e3)*_t1902;
  const double _t4335 = (0.896e3 / 0.27e2)*_t654;
  const double _t4344 = (0.3920e4 / 0.81e2)*_t654;
  const double _t4346 = (0.64e2 / 0.3e1)*_t654;
  const double _t4359 = 0.64e2*_t654;
  const double _t4361 = (0.6860e4 / 0.81e2)*_t672;
  const double _t4364 = (0.627200e6 / 0.243e3)*_t1906;
  const double _t4402 = (0.140e3 / 0.27e2)*_t1322;
  const double _t4403 = (0.140e3 / 0.27e2)*_t889;
  const double _t4404 = (0.220e3 / 0.27e2)*_t2075;
  const double _t4405 = _t2034*ta;
  const double _t4408 = _t2035*ta;
  const double _t4423 = _t240*_t4403;
  const double _t4424 = _t240*_t4404;
  const double _t4436 = gaa/(na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t4437 = (0.62720e5 / 0.729e3)*_t4436;
  const double _t4444 = _t1*_t1335;
  const double _t4448 = _t240*_t889;
  const double _t4449 = (0.43120e5 / 0.81e2)*_t4444;
  const double _t4454 = (0.215600e6 / 0.81e2)*_t4444;
  const double _t4504 = (0.19600e5 / 0.27e2)*_t2076;
  const double _t4520 = (0.490e3 / 0.27e2)*_t128;
  const double _t4547 = (0.238e3 / 0.81e2)*_t34;
  const double _t4549 = _t34*_t4436;
  const double _t4550 = (0.476e3 / 0.81e2)*_t34;
  const double _t4557 = (0.70e2 / 0.81e2)*_t34;
  const double _t4559 = (0.7e1 / 0.81e2)*_t1119;
  const double _t4561 = _t2076*_t83;
  const double _t4562 = (0.88e2 / 0.9e1)*_t4444;
  const double _t4566 = (0.7e1 / 0.9e1)*_t363;
  const double _t4567 = (0.1e1 / 0.9e1)*_t301;
  const double _t4575 = _t32*_t41;
  const double _t4673 = (0.8e1 / 0.81e2)*_t301;
  const double _t4674 = (0.10e2 / 0.9e1)*_t331;
  const double _t4676 = (0.2e1 / 0.27e2)*_t83;
  const double _t4679 = (0.5e1 / 0.9e1)*_t331;
  const double _t4680 = (0.8e1 / 0.27e2)*_t4561;
  const double _t4732 = (0.4e1 / 0.81e2)*_t301;
  const double _t4841 = (0.8e1 / 0.27e2)*_t2365;
  const double _t4864 = (0.140e3 / 0.27e2)*_t1892;
  const double _t4865 = (0.140e3 / 0.27e2)*_t918;
  const double _t4866 = (0.220e3 / 0.27e2)*_t2364;
  const double _t4867 = _t2323*tb;
  const double _t4870 = _t2324*tb;
  const double _t4884 = _t264*_t4865;
  const double _t4885 = _t264*_t4866;
  const double _t4897 = gbb/(nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t4898 = (0.62720e5 / 0.729e3)*_t4897;
  const double _t4905 = _t1905*_t43;
  const double _t4909 = _t264*_t918;
  const double _t4910 = (0.43120e5 / 0.81e2)*_t4905;
  const double _t4915 = (0.215600e6 / 0.81e2)*_t4905;
  const double _t4920 = (0.392e3 / 0.27e2)*_t2369;
  const double _t4965 = (0.245e3 / 0.27e2)*_t857;
  const double _t4968 = (0.19600e5 / 0.27e2)*_t2365;
  const double _t5010 = (0.88e2 / 0.9e1)*_t4905;
  const double _t5012 = (0.7e1 / 0.9e1)*_t605;
  const double _t5014 = (0.8e1 / 0.3e1)*_t2365;
  const double _t5020 = (0.440e3 / 0.27e2)*_t2486;
  const double _t5021 = _t5020*ta;
  const double _t5022 = (0.280e3 / 0.27e2)*_t2075;
  const double _t5023 = _t1*_t5022;
  const double _t5038 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t5095 = (0.440e3 / 0.27e2)*_t2550;
  const double _t5096 = _t5095*tb;
  const double _t5097 = (0.280e3 / 0.27e2)*_t2364;
  const double _t5098 = _t43*_t5097;
  const double _t5112 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t5119 = _t2550*gbb;
  const double _t5122 = (0.10e2 / 0.9e1)*_t2022*ta;
  const double _t5132 = _t4566*_t939;
  const double _t5133 = (0.10e2 / 0.9e1)*_t2022*_t939;
  const double _t5145 = _t419*_t942;
  const double _t5146 = _t2075*_t240;
  const double _t5147 = (0.196e3 / 0.81e2)*_t942;
  const double _t5148 = _t363*_t939;
  const double _t5149 = (0.9310e4 / 0.81e2)*_t5146;
  const double _t5153 = (0.46550e5 / 0.81e2)*_t5146;
  const double _t5172 = (0.39200e5 / 0.81e2)*_t2076;
  const double _t5183 = (0.980e3 / 0.27e2)*_t2586;
  const double _t5232 = (0.245e3 / 0.27e2)*_t252;
  const double _t5248 = (0.2e1 / 0.27e2)*_t34;
  const double _t5249 = (0.4e1 / 0.9e1)*_t34;
  const double _t5251 = (0.16e2 / 0.9e1)*_t34;
  const double _t5252 = (0.19e2 / 0.9e1)*_t5146;
  const double _t5254 = (0.7e1 / 0.54e2)*_t34;
  const double _t5257 = (0.1e1 / 0.27e2)*_t83;
  const double _t5262 = (0.1e1 / 0.12e2)*_t962;
  const double _t5266 = (0.1e1 / 0.12e2)*_t971;
  const double _t5270 = (0.1e1 / 0.54e2)*_t301;
  const double _t5292 = (0.245e3 / 0.27e2)*_t276;
  const double _t5356 = (0.1e1 / 0.54e2)*_t83;
  const double _t5421 = (0.10e2 / 0.9e1)*_t2311*tb;
  const double _t5430 = _t1005*_t5012;
  const double _t5431 = (0.10e2 / 0.9e1)*_t1005*_t2311;
  const double _t5443 = _t1008*_t653;
  const double _t5444 = _t2364*_t264;
  const double _t5445 = _t1005*_t605;
  const double _t5446 = (0.196e3 / 0.81e2)*_t1008;
  const double _t5447 = (0.9310e4 / 0.81e2)*_t5444;
  const double _t5451 = (0.46550e5 / 0.81e2)*_t5444;
  const double _t5470 = (0.39200e5 / 0.81e2)*_t2365;
  const double _t5516 = (0.19e2 / 0.9e1)*_t5444;
  const double _t5518 = (0.1e1 / 0.12e2)*_t1028;
  const double _t5525 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t5532 = (0.28e2 / 0.3e1)*_t2836;
  const double _t5544 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t5550 = (0.28e2 / 0.3e1)*_t2876;
  const double _t5551 = (0.10e2 / 0.3e1)*_t124;
  const double _t5556 = (0.80e2 / 0.9e1)*_t2459;
  const double _t5557 = (0.40e2 / 0.9e1)*_t1335;
  const double _t5558 = _t5557*ta;
  const double _t5559 = (0.28e2 / 0.9e1)*_t3446;
  const double _t5560 = _t1*_t5559;
  const double _t5563 = (0.10e2 / 0.3e1)*_t198;
  const double _t5568 = (0.80e2 / 0.9e1)*_t2526;
  const double _t5569 = (0.40e2 / 0.9e1)*_t1905;
  const double _t5570 = _t5569*tb;
  const double _t5571 = (0.28e2 / 0.9e1)*_t4290;
  const double _t5572 = _t43*_t5571;
  const double _t5573 = (0.1e1 / 0.2e1)*_t127;
  const double _t5574 = _t2486*_t942;
  const double _t5575 = (0.1e1 / 0.6e1)*_t5574;
  const double _t5576 = _t2920*_t721;
  const double _t5577 = (0.5e1 / 0.8e1)*_t5576*ta;
  const double _t5579 = (0.5e1 / 0.24e2)*_t3446*ta;
  const double _t5581 = _t2959*_t939;
  const double _t5582 = (0.3e1 / 0.4e1)*_t962;
  const double _t5583 = _t2920*_t5573;
  const double _t5584 = _t5579*_t939;
  const double _t5585 = (0.5e1 / 0.8e1)*_t5576;
  const double _t5594 = _t127*_t2920;
  const double _t5595 = (0.14e2 / 0.9e1)*_t2924;
  const double _t5598 = (0.980e3 / 0.81e2)*_t5574;
  const double _t5599 = (0.14e2 / 0.9e1)*_t2486;
  const double _t5610 = _t240*_t2467;
  const double _t5613 = (0.490e3 / 0.9e1)*_t2586;
  const double _t5623 = (0.2450e4 / 0.9e1)*_t2586;
  const double _t5632 = (0.3e1 / 0.4e1)*_t2953;
  const double _t5633 = (0.3e1 / 0.4e1)*_t2955;
  const double _t5682 = (0.1e1 / 0.16e2)*_t2953;
  const double _t5684 = _t2955*_t83;
  const double _t5685 = (0.1e1 / 0.24e2)*_t2926*_t83;
  const double _t5686 = (0.1e1 / 0.48e2)*_t83;
  const double _t5699 = (0.3e1 / 0.4e1)*_t3072;
  const double _t5700 = (0.3e1 / 0.4e1)*_t3074;
  const double _t5731 = (0.245e3 / 0.18e2)*_t276;
  const double _t5744 = (0.1e1 / 0.16e2)*_t3074;
  const double _t5746 = (0.1e1 / 0.16e2)*_t3072;
  const double _t5747 = (0.1e1 / 0.24e2)*_t3045;
  const double _t5769 = (0.1e1 / 0.2e1)*_t201;
  const double _t5770 = _t1008*_t2550;
  const double _t5771 = (0.1e1 / 0.6e1)*_t5770;
  const double _t5772 = _t3039*_t825;
  const double _t5773 = (0.5e1 / 0.8e1)*_t5772*tb;
  const double _t5775 = (0.5e1 / 0.24e2)*_t4290*tb;
  const double _t5776 = _t1005*_t3078;
  const double _t5777 = (0.3e1 / 0.4e1)*_t1028;
  const double _t5778 = _t3039*_t5769;
  const double _t5779 = _t1005*_t5775;
  const double _t5780 = (0.5e1 / 0.8e1)*_t5772;
  const double _t5784 = _t201*_t3039;
  const double _t5785 = (0.14e2 / 0.9e1)*_t3043;
  const double _t5788 = (0.980e3 / 0.81e2)*_t5770;
  const double _t5789 = (0.14e2 / 0.9e1)*_t2550;
  const double _t5800 = _t2534*_t264;
  const double _t5803 = (0.490e3 / 0.9e1)*_t2746;
  const double _t5813 = (0.2450e4 / 0.9e1)*_t2746;
  const double _t5842 = (0.3e1 / 0.4e1)*_t2459;
  const double _t5843 = (0.1e1 / 0.3e1)*_t3446;
  const double _t5844 = _t240*_t5843;
  const double _t5845 = _t1335*_t2569;
  const double _t5848 = _t5842*_t942;
  const double _t5849 = _t5845*_t942;
  const double _t5855 = (0.1e1 / 0.2e1)*_t942;
  const double _t5863 = _t1065*_t3175;
  const double _t5874 = (0.1e1 / 0.2e1)*_t1008;
  const double _t5877 = _t1084*_t3206;
  const double _t5881 = (0.3e1 / 0.4e1)*_t2526;
  const double _t5882 = (0.1e1 / 0.3e1)*_t4290;
  const double _t5883 = _t264*_t5882;
  const double _t5884 = _t1905*_t2732;
  const double _t5885 = _t1008*_t5881;
  const double _t5886 = _t1008*_t5884;
  const double _t5892 = (0.2e1 / 0.3e1)*_t1335;
  const double _t5893 = (0.7e1 / 0.3e1)*_t1322;
  const double _t5894 = (0.5e1 / 0.6e1)*ta;
  const double _t5895 = _t240*_t5893;
  const double _t5896 = _t240*_t5894;
  const double _t5897 = _t5038*_t5896;
  const double _t5907 = (0.2e1 / 0.3e1)*_t1905;
  const double _t5908 = (0.7e1 / 0.3e1)*_t1892;
  const double _t5909 = (0.5e1 / 0.6e1)*tb;
  const double _t5910 = _t264*_t5908;
  const double _t5911 = _t264*_t5909;
  const double _t5912 = _t5112*_t5911;
  const double _t5914 = 0.5e1*_t2075;
  const double _t5915 = (0.5e1 / 0.3e1)*_t5525*ta;
  const double _t5916 = (0.4e1 / 0.3e1)*_t1;
  const double _t5917 = _t5038*_t5916;
  const double _t5921 = 0.5e1*_t2364;
  const double _t5922 = (0.5e1 / 0.3e1)*_t5544*tb;
  const double _t5923 = (0.4e1 / 0.3e1)*_t43;
  const double _t5924 = _t5112*_t5923;
  const double _t5926 = _t2/pow(gaa, 0.7e1 / 0.2e1);
  const double _t5927 = (0.15e2 / 0.16e2)*_t5926;
  const double _t5928 = (0.1e1 / (gaa * gaa * gaa));
  const double _t5929 = (0.3e1 / 0.8e1)*_t2920;
  const double _t5930 = _t5929*_t721;
  const double _t5931 = _t2459*_t2924;
  const double _t5932 = (0.1e1 / 0.16e2)*_t5931;
  const double _t5933 = _t124*_t5928;
  const double _t5934 = (0.15e2 / 0.16e2)*_t5933;
  const double _t5935 = (0.1e1 / 0.4e1)*_t5931;
  const double _t5936 = (0.15e2 / 0.8e1)*_t5933;
  const double _t5937 = (0.9e1 / 0.8e1)*_t5576;
  const double _t5938 = (0.3e1 / 0.8e1)*_t5931;
  const double _t5944 = (0.245e3 / 0.12e2)*_t5576;
  const double _t5945 = (0.245e3 / 0.54e2)*_t5931;
  const double _t5951 = (0.1225e4 / 0.12e2)*_t5576;
  const double _t5960 = (0.245e3 / 0.9e1)*_t2926;
  const double _t5963 = (0.245e3 / 0.36e2)*_t971;
  const double _t5964 = (0.245e3 / 0.36e2)*_t962;
  const double _t5969 = (0.1225e4 / 0.9e1)*_t2926;
  const double _t5977 = 0.9e1*_t962;
  const double _t5987 = (0.5e1 / 0.32e2)*_t34;
  const double _t5988 = _t34*_t5933;
  const double _t5990 = _t44/pow(gbb, 0.7e1 / 0.2e1);
  const double _t5991 = (0.15e2 / 0.16e2)*_t5990;
  const double _t5992 = (0.1e1 / (gbb * gbb * gbb));
  const double _t5993 = (0.3e1 / 0.8e1)*_t3039;
  const double _t5994 = _t5993*_t825;
  const double _t5995 = _t2526*_t3043;
  const double _t5996 = (0.1e1 / 0.16e2)*_t5995;
  const double _t5997 = _t198*_t5992;
  const double _t5998 = (0.15e2 / 0.16e2)*_t5997;
  const double _t5999 = (0.1e1 / 0.4e1)*_t5995;
  const double _t6000 = (0.15e2 / 0.8e1)*_t5997;
  const double _t6001 = (0.9e1 / 0.8e1)*_t5772;
  const double _t6002 = (0.3e1 / 0.8e1)*_t5995;
  const double _t6008 = (0.245e3 / 0.12e2)*_t5772;
  const double _t6009 = (0.245e3 / 0.54e2)*_t5995;
  const double _t6015 = (0.1225e4 / 0.12e2)*_t5772;
  const double _t6024 = (0.245e3 / 0.9e1)*_t3045;
  const double _t6029 = (0.245e3 / 0.36e2)*_t1033;
  const double _t6030 = (0.245e3 / 0.36e2)*_t1028;
  const double _t6035 = (0.1225e4 / 0.9e1)*_t3045;
  const double _t6051 = _t2924*_t889;
  const double _t6052 = (0.3e1 / 0.8e1)*_t6051;
  const double _t6053 = (0.1e1 / 0.8e1)*_t1322;
  const double _t6054 = _t6053*_t939;
  const double _t6055 = _t1065*_t5929;
  const double _t6056 = _t1322*_t939;
  const double _t6057 = (0.3e1 / 0.8e1)*_t6056;
  const double _t6062 = _t3043*_t918;
  const double _t6063 = (0.3e1 / 0.8e1)*_t6062;
  const double _t6064 = (0.1e1 / 0.8e1)*_t1892;
  const double _t6065 = _t1005*_t6064;
  const double _t6066 = _t1084*_t5993;
  const double _t6067 = _t1005*_t1892;
  const double _t6068 = (0.3e1 / 0.8e1)*_t6067;
  const double _t6073 = _t3153*_t419;
  const double _t6074 = (0.1e1 / 0.4e1)*_t2075;
  const double _t6075 = _t6074*_t942;
  const double _t6076 = _t2075*_t5855;
  const double _t6077 = _t3215*_t939;
  const double _t6080 = _t3184*_t653;
  const double _t6081 = (0.1e1 / 0.4e1)*_t2364;
  const double _t6082 = _t1008*_t6081;
  const double _t6083 = _t2364*_t5874;
  const double _t6084 = _t1005*_t3230;
  const double _t6086 = (0.1e1 / 0.2e1)*_t2486;
  const double _t6087 = _t240*_t6086;
  const double _t6088 = (0.3e1 / 0.2e1)*_t2486;
  const double _t6089 = _t240*_t6088;
  const double _t6090 = (0.1e1 / 0.2e1)*_t2550;
  const double _t6091 = _t264*_t6090;
  const double _t6092 = (0.3e1 / 0.2e1)*_t2550;
  const double _t6093 = _t264*_t6092;
  const double _t6094 = 0.4e1*_t3446;
  const double _t6095 = 0.4e1*_t4290;
  const double _t3357 = _hc3[1]*_t3268;
  const double _t3358 = _hc3[4]*(_t121 * _t121 * _t121 * _t121);
  const double _t3359 = _hc3[2]*(_t309 * _t309);
  const double _t3360 = -_t3275*_t533;
  const double _t3361 = 0.2e1*_t1199*_t533;
  const double _t3362 = _hc3[2]*_t309;
  const double _t3363 = _t1134*_t3362;
  const double _t3365 = _t1536*(_t306*_t3364 - _t3280);
  const double _t3367 = _t1536*(-_t1131 + _t306*_t3366);
  const double _t3370 = _t1536*_t3369;
  const double _t3372 = _hc3[1]*_t1207;
  const double _t3424 = _t302*_t33;
  const double _t3430 = _t33*_t3310;
  const double _t3431 = _t33*_t3313;
  const double _t3432 = _t1306*_t1307;
  const double _t3433 = (_t146 * _t146 * _t146 * _t146);
  const double _t3434 = pow(_t29, -0.5e1);
  const double _t3435 = _t3324*_t3434;
  const double _t3436 = _t1138*_t1454;
  const double _t3437 = (_t414 * _t414);
  const double _t3438 = _t1572*_t414;
  const double _t3439 = _t3329*_t3438;
  const double _t3440 = _t1308*_t405;
  const double _t3441 = 0.6e1*_t3440*_t414;
  const double _t3442 = _t1318*_t544;
  const double _t3443 = (0.80e2 / 0.81e2)/(_t143 * _t143 * _t143 * _t143);
  const double _t3444 = _t140*_t3443;
  const double _t3445 = _t185*my_piecewise3(_t23, 0, (0.20e2 / 0.9e1)*_t1313*_t140*_t409*_t413 - 0.8e1 / 0.9e1*_t1317*_t550 + (0.1e1 / 0.3e1)*_t140*_t144*my_piecewise3(_t25, _t3357 + _t3358 + _t3359 + _t3360 + _t3361 + _t3363 + _t3365 + _t3367 + _t3370, 0) - (_t141 * _t141 * _t141 * _t141)*_t3444 - _t1784*(_t413 * _t413));
  const double _t3456 = _t3447*_t443;
  const double _t3459 = _t3454*_t428;
  const double _t3463 = _hc0[4]*_t157;
  const double _t3464 = _t3454*_t3463;
  const double _t3465 = _hc0[3]*_t1356;
  const double _t3467 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t3468 = _t3467*_t442;
  const double _t3470 = ((_hc0[2]) * (_hc0[2]));
  const double _t3471 = _t3470*_t65;
  const double _t3476 = _hc0[3]*_t1363;
  const double _t3478 = _t3467/pow(_hc0[0], 0.8e1);
  const double _t3480 = _t3470*_t442;
  const double _t3481 = _t1369*_t434;
  const double _t3482 = _hc0[2]*_t3481;
  const double _t3486 = (0.62720e5 / 0.81e2)*_t1341;
  const double _t3488 = (0.7168e4 / 0.243e3)*_t1353;
  const double _t3489 = (0.35840e5 / 0.81e2)*_t1364;
  const double _t3490 = (0.71680e5 / 0.81e2)*_t1371;
  const double _t3494 = (0.4480e4 / 0.27e2)*_t444;
  const double _t3495 = (0.1568e4 / 0.27e2)*_t447;
  const double _t3497 = (0.448e3 / 0.27e2)*_t159;
  const double _t3498 = (_t168 * _t168 * _t168 * _t168);
  const double _t3505 = (0.3920e4 / 0.81e2)*_t1390;
  const double _t3511 = (0.125440e6 / 0.243e3)*_t1348;
  const double _t3514 = _t3492*_t428;
  const double _t3519 = 0.64e2*_t1390;
  const double _t3525 = (0.112e3 / 0.3e1)*_t447;
  const double _t3527 = (0.32e2 / 0.3e1)*_t1407;
  const double _t3530 = (0.78400e5 / 0.81e2)*_t444;
  const double _t3535 = (0.27440e5 / 0.81e2)*_t447;
  const double _t3536 = (0.7840e4 / 0.81e2)*_t159;
  const double _t3540 = (0.14e2 / 0.3e1)*_t65;
  const double _t3542 = (0.448e3 / 0.9e1)*_t159;
  const double _t3544 = _t157*_t3542;
  const double _t3545 = (_t483 * _t483);
  const double _t3556 = _t456*_t483;
  const double _t3567 = _t1458*_t168;
  const double _t3570 = -0.140e3 / 0.243e3*_t15*_t20*_t30*_t31*_t3263*p->cam_omega;
  const double _t3571 = _t1323*_t474*_t83;
  const double _t3572 = _t301*_t420*_t474;
  const double _t3574 = _t1435*_t83;
  const double _t3575 = _t301*_t477;
  const double _t3576 = _t1119*_t478;
  const double _t3577 = _t1439*_t34;
  const double _t3579 = _t1439*_t3578;
  const double _t3580 = _hc0[4]*_t258;
  const double _t3582 = _t1445*_t3578;
  const double _t3583 = _t434*_t65;
  const double _t3584 = _hc0[2]*_t3583;
  const double _t3585 = _t1433*_t403;
  const double _t3586 = _t403*_t83;
  const double _t3588 = _t408*_t473;
  const double _t3589 = _hc0[3]*_t1336;
  const double _t3590 = _t1336*_t1444;
  const double _t3591 = _t1456*_t779;
  const double _t3592 = _t1318*_t1455;
  const double _t3593 = my_piecewise3(_t19, 0, (0.256e3 / 0.27e2)*_hc0[1]*_hc0[2]*_t1335*_t139*_t146*_t15*_t153*_t31*_t34*_t938*p->cam_omega + (0.256e3 / 0.81e2)*_hc0[1]*_hc0[2]*_t1335*_t15*_t153*_t30*_t31*_t83*_t938*p->cam_omega + (0.896e3 / 0.27e2)*_hc0[1]*_hc0[2]*_t15*_t153*_t30*_t31*_t34*_t3450*_t938*p->cam_omega + (0.1024e4 / 0.243e3)*_hc0[1]*_hc0[3]*_t15*_t153*_t2923*_t30*_t31*_t34*_t3453*p->cam_omega + (0.8e1 / 0.9e1)*_hc0[1]*_t1*_t127*_t139*_t15*_t31*_t414*_t64*_t83*p->cam_omega + (0.16e2 / 0.3e1)*_hc0[1]*_t1*_t127*_t146*_t15*_t31*_t34*_t406*_t414*_t64*p->cam_omega + (0.28e2 / 0.9e1)*_hc0[1]*_t1*_t139*_t15*_t31*_t34*_t363*_t414*_t64*p->cam_omega + (0.16e2 / 0.9e1)*_hc0[2]*_t139*_t15*_t31*_t34*_t414*_t419*_t64*p->cam_omega*gaa + (0.56e2 / 0.81e2)*_t1119*_t139*_t146*_t15*_t20*_t31*p->cam_omega + (0.4e1 / 0.3e1)*_t1306*_t1307*_t15*_t20*_t31*_t83*p->cam_omega - _t1309*_t465*_t64 - _t1311*_t1451*_t3404*_t83 + (0.2e1 / 0.9e1)*_t1318*_t139*_t15*_t20*_t31*_t83*p->cam_omega + (0.4e1 / 0.3e1)*_t1318*_t146*_t15*_t20*_t31*_t34*_t406*p->cam_omega + (0.448e3 / 0.27e2)*_t1322*_t139*_t146*_t15*_t153*_t31*_t34*_t434*p->cam_omega*gaa + (0.448e3 / 0.81e2)*_t1322*_t15*_t153*_t30*_t31*_t434*_t83*p->cam_omega*gaa - 0.224e3 / 0.27e2*_t1323*_t473*_t480 - 0.560e3 / 0.81e2*_t1332*_t1448 + (0.64e2 / 0.27e2)*_t139*_t146*_t15*_t153*_t31*_t419*_t434*_t83*p->cam_omega*gaa - _t1450*_t3587 + (0.256e3 / 0.81e2)*_t15*_t153*_t2923*_t30*_t31*_t34*_t3453*_t3470*p->cam_omega + (0.128e3 / 0.81e2)*_t15*_t153*_t30*_t301*_t31*_t419*_t434*p->cam_omega*gaa + (0.6832e4 / 0.243e3)*_t15*_t153*_t30*_t31*_t34*_t3446*_t434*p->cam_omega*gaa + (0.64e2 / 0.9e1)*_t15*_t153*_t31*_t34*_t405*_t406*_t419*_t434*p->cam_omega*gaa + (0.1024e4 / 0.81e2)*_t15*_t157*_t2923*_t30*_t31*_t34*_t3453*_t3467*p->cam_omega + (0.8e1 / 0.9e1)*_t15*_t20*_t301*_t31*_t405*_t406*p->cam_omega + 0.4e1*_t15*_t20*_t31*_t34*_t3433*_t3434*p->cam_omega + _t15*_t20*_t31*_t34*_t3437*_t406*p->cam_omega - _t1584*_t408*_t64 - 0.56e2 / 0.27e2*_t1620*_t3586 - _t1624*_t3592 - _t20*_t3436 - _t20*_t3439 - _t20*_t3441 - _t20*_t3445 - 0.896e3 / 0.27e2*_t3034*_t3451 - 0.512e3 / 0.27e2*_t33*_t3581*_t3584 - 0.3416e4 / 0.243e3*_t34*_t3447*_t474 - _t3449*_t3573*_t995 - 0.448e3 / 0.81e2*_t3451*_t3577 - _t3570 - 0.224e3 / 0.81e2*_t3571 - 0.64e2 / 0.81e2*_t3572 - 0.560e3 / 0.243e3*_t3574 - 0.112e3 / 0.81e2*_t3575 - 0.224e3 / 0.243e3*_t3576 - 0.128e3 / 0.243e3*_t3579 - 0.128e3 / 0.243e3*_t3580*_t3581 - 0.256e3 / 0.81e2*_t3582 - 0.32e2 / 0.27e2*_t3585*_t473 - _t3588*_t423 - 0.128e3 / 0.81e2*_t3589*_t785 - 0.256e3 / 0.27e2*_t3590*_t480 - _t3591*_t423);
  const double _t3701 = _hc3[1]*_t3594;
  const double _t3702 = _hc3[1]*_t1535;
  const double _t3712 = _t1532*_t533;
  const double _t3713 = -_t3604*_t533;
  const double _t3714 = _t1199*_t1538;
  const double _t3715 = _hc3[4]*_t1201*_t1535;
  const double _t3716 = 0.2e1*_t1537;
  const double _t3719 = _hc3[3]*_t121*_t179;
  const double _t3720 = _t1134*_t3719;
  const double _t3721 = _t309*_t3719;
  const double _t3722 = _hc3[2]*_t1134*_t308;
  const double _t3723 = _t308*_t3362;
  const double _t3724 = _t1536*_t3281;
  const double _t3725 = _t3613*_t533;
  const double _t3734 = -0.2e1 / 0.9e1*_t139*_t15*_t31*_t553*_t83*p->cam_omega + _t1449*_t1573 + _t3430;
  const double _t3735 = _t1454*_t302;
  const double _t3736 = _t1784*_t552;
  const double _t3737 = _t185*my_piecewise3(_t23, 0, (0.10e2 / 0.9e1)*_t1313*_t140*_t141*_t182*_t413 + (0.10e2 / 0.9e1)*_t1313*_t140*_t409*_t552 - _t1315*_t182*_t3443 - _t1316*_t1564 - _t1317*_t1562 + (0.1e1 / 0.3e1)*_t140*_t144*my_piecewise3(_t25, _t3701 + _t3712 + _t3713 + _t3714 + _t3715 + _t3720 + _t3721 + _t3722 + _t3723 + _t3724, 0) - _t3736*_t413);
  const double _t3738 = _t1565*_t544;
  const double _t3739 = _t1307*_t3319;
  const double _t3740 = _t1570*_t3739;
  const double _t3741 = _t407*_t553;
  const double _t3742 = 0.3e1*_t553;
  const double _t3743 = _t3440*_t3742;
  const double _t3744 = _t1572*_t553;
  const double _t3745 = _t3312*_t3744;
  const double _t3746 = _t1170*_t3438;
  const double _t3747 = _t1310*_t184;
  const double _t3748 = _t3747*_t414;
  const double _t3749 = _t1170*_t3748;
  const double _t3750 = _t1308*_t2243;
  const double _t3751 = 0.3e1*_t3750;
  const double _t3752 = _t3751*_t414;
  const double _t3753 = _t1625*_t302;
  const double _t3754 = _t1138*_t1573;
  const double _t3755 = _t3431 - _t3753 + _t3754;
  const double _t3759 = _hc0[3]*_t1340;
  const double _t3763 = (0.512e3 / 0.9e1)*_t1362;
  const double _t3765 = _t1377*_t428;
  const double _t3770 = _t1385*_t189;
  const double _t3772 = _t1441*_t437;
  const double _t3775 = _t1398*_t434;
  const double _t3777 = _t1400*_t153;
  const double _t3801 = 0.3e1*_t574;
  const double _t3802 = _t456*_t574;
  const double _t3807 = _t1418*_t157;
  const double _t3813 = 0.3e1*_t483;
  const double _t3814 = _t483*_t570;
  const double _t3816 = _t483*_t574;
  const double _t3817 = _t1458*_t189;
  const double _t3823 = _t1630*_t168;
  const double _t3825 = _t545*_t83;
  const double _t3826 = _t1437*_t545;
  const double _t3827 = _t3826*_t482;
  const double _t3828 = _t1449*_t482;
  const double _t3829 = _t64*_t814;
  const double _t3830 = _t1573*_t83;
  const double _t3831 = _t20*_t3753;
  const double _t3832 = _t1455*_t553;
  const double _t3833 = _t1455*_t1565;
  const double _t3834 = my_piecewise3(_t19, 0, (0.64e2 / 0.27e2)*_hc0[1]*_hc0[2]*_t1335*_t139*_t15*_t153*_t184*_t31*_t34*_t938*p->cam_omega + (0.64e2 / 0.81e2)*_hc0[1]*_hc0[2]*_t1335*_t15*_t153*_t30*_t31*_t83*_t938*p->cam_omega + (0.2e1 / 0.9e1)*_hc0[1]*_t1*_t127*_t139*_t15*_t31*_t414*_t64*_t83*p->cam_omega + (0.4e1 / 0.9e1)*_hc0[1]*_t1*_t127*_t139*_t15*_t31*_t553*_t64*_t83*p->cam_omega + (0.8e1 / 0.3e1)*_hc0[1]*_t1*_t127*_t146*_t15*_t31*_t34*_t406*_t553*_t64*p->cam_omega + (0.4e1 / 0.3e1)*_hc0[1]*_t1*_t127*_t15*_t184*_t31*_t34*_t406*_t414*_t64*p->cam_omega + (0.14e2 / 0.9e1)*_hc0[1]*_t1*_t139*_t15*_t31*_t34*_t363*_t553*_t64*p->cam_omega + (0.8e1 / 0.9e1)*_hc0[2]*_t139*_t15*_t31*_t34*_t419*_t553*_t64*p->cam_omega*gaa + (0.14e2 / 0.27e2)*_t1119*_t139*_t146*_t15*_t20*_t31*p->cam_omega + (0.14e2 / 0.81e2)*_t1119*_t139*_t15*_t184*_t20*_t31*p->cam_omega + (0.1e1 / 0.3e1)*_t1306*_t1307*_t15*_t20*_t31*_t83*p->cam_omega + 0.4e1*_t1306*_t15*_t184*_t20*_t31*_t34*_t3434*p->cam_omega + _t1307*_t15*_t184*_t20*_t31*_t405*_t83*p->cam_omega - _t1311*_t3828 + (0.1e1 / 0.18e2)*_t1318*_t139*_t15*_t20*_t31*_t83*p->cam_omega + (0.1e1 / 0.3e1)*_t1318*_t15*_t184*_t20*_t31*_t34*_t406*p->cam_omega + (0.112e3 / 0.27e2)*_t1322*_t139*_t15*_t153*_t184*_t31*_t34*_t434*p->cam_omega*gaa + (0.112e3 / 0.81e2)*_t1322*_t15*_t153*_t30*_t31*_t434*_t83*p->cam_omega*gaa - 0.56e2 / 0.27e2*_t1323*_t473*_t814 - 0.140e3 / 0.81e2*_t1332*_t2723 + (0.16e2 / 0.27e2)*_t139*_t146*_t15*_t153*_t31*_t419*_t434*_t83*p->cam_omega*gaa + (0.16e2 / 0.27e2)*_t139*_t15*_t153*_t184*_t31*_t419*_t434*_t83*p->cam_omega*gaa + (0.1e1 / 0.6e1)*_t139*_t15*_t1565*_t20*_t31*_t83*p->cam_omega - _t1433*_t1618*_t545 - _t1447*_t3832*_t420 - _t1450*_t3824 - _t1451*_t377*_t548 - _t1457*_t3833 + (0.32e2 / 0.9e1)*_t146*_t15*_t153*_t184*_t31*_t34*_t406*_t419*_t434*p->cam_omega*gaa + _t146*_t15*_t1565*_t20*_t31*_t34*_t406*p->cam_omega + (0.4e1 / 0.9e1)*_t146*_t15*_t184*_t20*_t301*_t31*_t406*p->cam_omega + (0.64e2 / 0.81e2)*_t15*_t153*_t30*_t301*_t31*_t419*_t434*p->cam_omega*gaa + (0.4e1 / 0.9e1)*_t15*_t20*_t301*_t31*_t405*_t406*p->cam_omega + _t15*_t20*_t31*_t34*_t406*_t414*_t553*p->cam_omega - 0.4e1*_t1571*_t482 - _t1618*_t3585 - _t1621*_t3586 - _t1621*_t3825 - _t1624*_t3830 - _t20*_t3735 - _t20*_t3737 - _t20*_t3743 - _t20*_t3745 - _t20*_t3746 - _t20*_t3749 - _t20*_t3752 - _t3315*_t478 - _t3570 - 0.56e2 / 0.81e2*_t3571 - 0.32e2 / 0.81e2*_t3572 - 0.140e3 / 0.243e3*_t3574 - 0.56e2 / 0.81e2*_t3575 - 0.32e2 / 0.243e3*_t3579 - 0.64e2 / 0.81e2*_t3582 - 0.32e2 / 0.81e2*_t3589*_t3829 - 0.64e2 / 0.27e2*_t3590*_t814 - _t3827 - _t3831 - 0.16e2 / 0.9e1*_t420*_t473*_t548);
  const double _t3949 = _hc3[1]*_t3267;
  const double _t3952 = 0.2e1*_t534;
  const double _t3953 = _hc3[1]*_t1133;
  const double _t3958 = _t3362*_t578;
  const double _t3959 = _t1536*_t3956;
  const double _t3960 = _t1639*_t3369;
  const double _t3961 = _hc3[4]*_t355*_t580;
  const double _t3962 = _t1132*_t533;
  const double _t3963 = 0.2e1*_t1538;
  const double _t3964 = _t1532*_t3963;
  const double _t3965 = _hc3[2]*_t3849;
  const double _t3967 = _t3274*_t533;
  const double _t3968 = _t3613*_t3719;
  const double _t3974 = _t146*_t586;
  const double _t3975 = _t3739*_t3974;
  const double _t3976 = _t1454*_t323;
  const double _t3977 = _t544*_t591;
  const double _t3978 = _t323*_t3977;
  const double _t3979 = _t1437*_t1625;
  const double _t3980 = (_t553 * _t553);
  const double _t3981 = _t1159*_t3748;
  const double _t3982 = _t1572*_t591;
  const double _t3983 = _t1159*_t3982;
  const double _t3984 = _t1663*_t414;
  const double _t3985 = _t3440*_t591;
  const double _t3986 = _t1449*_t3744;
  const double _t3987 = _t3747*_t553;
  const double _t3988 = _t1449*_t3987;
  const double _t3989 = 0.4e1*_t3750*_t553;
  const double _t3990 = _t1657*_t544;
  const double _t3991 = _t185*my_piecewise3(_t23, 0, (0.40e2 / 0.27e2)*_t1313*_t140*_t141*_t182*_t552 + (0.10e2 / 0.27e2)*_t1313*_t140*_t409*_t590 + (0.10e2 / 0.27e2)*_t1313*_t140*_t413*_t589 + (0.1e1 / 0.3e1)*_t140*_t144*my_piecewise3(_t25, _t3949 + _t3958 + _t3959 + _t3960 + _t3961 - _t3962 + _t3964 + _t3965 - _t3967 + _t3968, 0) - _t1563*_t1656 - _t1564*_t1655 - _t1654*(_t552 * _t552) - _t3444*_t409*_t589 - _t412*_t413*_t590);
  const double _t3992 = _t421*_t65;
  const double _t3994 = _t1441*_t423;
  const double _t3997 = _t437*_t65;
  const double _t3998 = _t3997*_t434;
  const double _t4000 = _t153*_t1584;
  const double _t4004 = _t456*_t594;
  const double _t4012 = _t157*_t448;
  const double _t4013 = _t456*_t595;
  const double _t4016 = (_t574 * _t574);
  const double _t4018 = _t483*_t594;
  const double _t4023 = _t483*_t595;
  const double _t4024 = _t570*_t574;
  const double _t4033 = _t168*_t1682;
  const double _t4035 = _t1630*_t189;
  const double _t4036 = _t473*_t545;
  const double _t4037 = _t1455*_t591;
  const double _t4038 = my_piecewise3(_t19, 0, (0.8e1 / 0.27e2)*_hc0[1]*_t1*_t127*_t139*_t15*_t31*_t553*_t64*_t83*p->cam_omega + (0.4e1 / 0.27e2)*_hc0[1]*_t1*_t127*_t139*_t15*_t31*_t591*_t64*_t83*p->cam_omega + (0.8e1 / 0.9e1)*_hc0[1]*_t1*_t127*_t146*_t15*_t31*_t34*_t406*_t591*_t64*p->cam_omega + (0.16e2 / 0.9e1)*_hc0[1]*_t1*_t127*_t15*_t184*_t31*_t34*_t406*_t553*_t64*p->cam_omega + (0.14e2 / 0.27e2)*_hc0[1]*_t1*_t139*_t15*_t31*_t34*_t363*_t591*_t64*p->cam_omega + (0.8e1 / 0.27e2)*_hc0[2]*_t139*_t15*_t31*_t34*_t419*_t591*_t64*p->cam_omega*gaa + (0.28e2 / 0.81e2)*_t1119*_t139*_t146*_t15*_t20*_t31*p->cam_omega + (0.28e2 / 0.81e2)*_t1119*_t139*_t15*_t184*_t20*_t31*p->cam_omega + (0.2e1 / 0.3e1)*_t1307*_t146*_t15*_t20*_t31*_t586*_t83*p->cam_omega + (0.2e1 / 0.3e1)*_t1307*_t15*_t184*_t20*_t31*_t405*_t83*p->cam_omega + (0.32e2 / 0.81e2)*_t139*_t15*_t153*_t184*_t31*_t419*_t434*_t83*p->cam_omega*gaa + (0.1e1 / 0.9e1)*_t139*_t15*_t1565*_t20*_t31*_t83*p->cam_omega + (0.1e1 / 0.9e1)*_t139*_t15*_t1657*_t20*_t31*_t83*p->cam_omega - _t1450*_t1615 + (0.2e1 / 0.3e1)*_t146*_t15*_t1657*_t20*_t31*_t34*_t406*p->cam_omega + (0.16e2 / 0.27e2)*_t146*_t15*_t184*_t20*_t301*_t31*_t406*p->cam_omega + (0.64e2 / 0.243e3)*_t15*_t153*_t30*_t301*_t31*_t419*_t434*p->cam_omega*gaa + (0.32e2 / 0.27e2)*_t15*_t153*_t31*_t34*_t406*_t419*_t434*_t586*p->cam_omega*gaa + (0.2e1 / 0.3e1)*_t15*_t1565*_t184*_t20*_t31*_t34*_t406*p->cam_omega + (0.4e1 / 0.27e2)*_t15*_t20*_t301*_t31*_t405*_t406*p->cam_omega + (0.4e1 / 0.27e2)*_t15*_t20*_t301*_t31*_t406*_t586*p->cam_omega + 0.4e1*_t15*_t20*_t31*_t34*_t3434*_t405*_t586*p->cam_omega + (0.2e1 / 0.3e1)*_t15*_t20*_t31*_t34*_t3980*_t406*p->cam_omega + (0.1e1 / 0.3e1)*_t15*_t20*_t31*_t34*_t406*_t414*_t591*p->cam_omega - _t1614*_t4036 - _t1619*_t4037*_t420 - 0.28e2 / 0.81e2*_t1620*_t3825 - 0.28e2 / 0.27e2*_t1620*_t587 - _t1627*_t1657*_t711 - _t1659*_t3944*_t482 - _t1664*_t559*_t64 - _t20*_t3976 - _t20*_t3978 - _t20*_t3979 - _t20*_t3981 - _t20*_t3983 - _t20*_t3984 - _t20*_t3985 - _t20*_t3986 - _t20*_t3988 - _t20*_t3989 - _t20*_t3991 - _t3570 - 0.32e2 / 0.243e3*_t3572 - 0.56e2 / 0.243e3*_t3575 - 0.112e3 / 0.243e3*_t3576 - 0.16e2 / 0.27e2*_t3830*_t482 - _t3943*_t482*_t545 - 0.16e2 / 0.27e2*_t420*_t473*_t587);
  const double _t4039 = 0.2e1*_t579;
  const double _t4041 = _hc3[1]*_t3273;
  const double _t4042 = _t1766*_t533;
  const double _t4043 = _hc3[4]*_t1207*_t1768;
  const double _t4045 = _t1123*_t1538;
  const double _t4049 = _t3719*_t578;
  const double _t4050 = _t1772*_t3719;
  const double _t4051 = _t1538*_t4044;
  const double _t4052 = _hc3[2]*_t578;
  const double _t4053 = _t3281*_t4052;
  const double _t4054 = _t1639*_t3281;
  const double _t4063 = _t302*_t3977;
  const double _t4064 = _t185*my_piecewise3(_t23, 0, (0.10e2 / 0.9e1)*_t1313*_t140*_t141*_t182*_t590 + (0.10e2 / 0.9e1)*_t1313*_t140*_t552*_t589 + (0.1e1 / 0.3e1)*_t140*_t144*my_piecewise3(_t25, _t3949 + _t4041 + _t4042 + _t4043 - _t4045 + _t4049 + _t4050 - _t4051 + _t4053 + _t4054, 0) - _t142*_t1783*_t3443 - _t1656*_t1785 - _t1786*_t551 - _t3736*_t590);
  const double _t4065 = _t1307*_t1780;
  const double _t4066 = _t3633*_t4065;
  const double _t4067 = _t1453*_t3990;
  const double _t4068 = _t1787*_t544;
  const double _t4069 = _t4068*_t94;
  const double _t4070 = _t1138*_t1659;
  const double _t4071 = _t1120*_t545;
  const double _t4072 = _t1163*_t403;
  const double _t4073 = _t1628*_t1657;
  const double _t4074 = _t3741*_t591;
  const double _t4075 = _t1663*_t3742;
  const double _t4076 = _t146*_t1780*_t3435;
  const double _t4077 = _t3312*_t3987;
  const double _t4078 = _t1170*_t3982;
  const double _t4079 = _t3747*_t591;
  const double _t4080 = _t1170*_t4079;
  const double _t4081 = (0.1e1 / 0.3e1)*_t547;
  const double _t4082 = _t1787*_t4081;
  const double _t4083 = _t3751*_t591;
  const double _t4089 = _t168*_t1790;
  const double _t4092 = _t570*_t595;
  const double _t4093 = _t574*_t594;
  const double _t4097 = _t574*_t595;
  const double _t4098 = _t168*_t1793;
  const double _t4099 = _t1682*_t189;
  const double _t4100 = _t20*_t3431;
  const double _t4101 = my_piecewise3(_t19, 0, _t1159*_t3977*_t482 - _t139*_t1787*_t573 + _t1452*_t1628*_t591 - _t1452*_t1781 - _t1659*_t3828 + _t20*_t3754 + _t20*_t3975 - _t20*_t4063 - _t20*_t4064 + _t20*_t4066 + _t20*_t4067 + _t20*_t4069 + _t20*_t4070 + _t20*_t4071 + _t20*_t4072 + _t20*_t4073 + _t20*_t4074 - _t20*_t4075 + _t20*_t4076 - _t20*_t4077 - _t20*_t4078 - _t20*_t4080 + _t20*_t4082 - _t20*_t4083 - 0.56e2 / 0.243e3*_t3576 - _t3827 - _t3831 + _t4100);
  const double _t4214 = _hc3[1]*_t4213;
  const double _t4215 = _hc3[2]*(_t578 * _t578);
  const double _t4216 = _hc3[4]*(_t179 * _t179 * _t179 * _t179);
  const double _t4218 = -_t1538*_t4217;
  const double _t4219 = _t1772*_t4052;
  const double _t4220 = _t1639*_t3956;
  const double _t4221 = _t1639*(_t1131 + _t306*_t3366);
  const double _t4222 = _t1639*(_t306*_t3364 + _t3280);
  const double _t4223 = _t1766*_t3963;
  const double _t4224 = _t3315*_t545;
  const double _t4225 = _t1659*_t3317;
  const double _t4226 = _t3320*_t4065;
  const double _t4227 = (_t184 * _t184 * _t184 * _t184)*_t3435;
  const double _t4228 = _t1138*_t3977;
  const double _t4229 = _t407*(_t591 * _t591);
  const double _t4230 = _t3329*_t4079;
  const double _t4231 = 0.6e1*_t1663*_t591;
  const double _t4232 = _t1159*_t4068;
  const double _t4233 = (0.4e1 / 0.3e1)*_t1628*_t1787;
  const double _t4234 = _t185*my_piecewise3(_t23, 0, (0.20e2 / 0.9e1)*_t1313*_t140*_t589*_t590 + (0.1e1 / 0.3e1)*_t140*_t144*my_piecewise3(_t25, _t4214 + _t4215 + _t4216 + _t4218 + _t4219 + _t4220 + _t4221 + _t4222 + _t4223, 0) - _t1784*(_t590 * _t590) - 0.8e1 / 0.9e1*_t1786*_t182*_t411 - (_t182 * _t182 * _t182 * _t182)*_t3444);
  const double _t4235 = (_t189 * _t189 * _t189 * _t189);
  const double _t4236 = (_t595 * _t595);
  const double _t4237 = _t594*_t595;
  const double _t4238 = _t1793*_t189;
  const double _t4239 = my_piecewise3(_t19, 0, _t20*_t4224 + _t20*_t4225 + _t20*_t4226 + _t20*_t4227 - _t20*_t4228 + _t20*_t4229 - _t20*_t4230 - _t20*_t4231 + _t20*_t4232 + _t20*_t4233 - _t20*_t4234 + _t4100);
  const double _t4434 = _t1322*_t157;
  const double _t4443 = _t1322*_t443;
  const double _t4456 = (0.280e3 / 0.9e1)*_t2066;
  const double _t4458 = (0.1400e4 / 0.9e1)*_t2070;
  const double _t4462 = (0.224e3 / 0.27e2)*_t2090;
  const double _t4463 = (0.1120e4 / 0.9e1)*_t2616;
  const double _t4464 = (0.2240e4 / 0.9e1)*_t1370;
  const double _t4466 = (0.56e2 / 0.9e1)*_t428;
  const double _t4467 = (0.280e3 / 0.9e1)*_t443;
  const double _t4468 = (0.56e2 / 0.9e1)*_t903;
  const double _t4469 = _t4468*_t753;
  const double _t4475 = _t419*_t65;
  const double _t4483 = _t1441*_t362;
  const double _t4484 = 0.4e1*_t4483;
  const double _t4492 = 0.12e2*_t2131;
  const double _t4494 = (0.224e3 / 0.27e2)*_t428;
  const double _t4496 = _t2076*_t428;
  const double _t4506 = (0.1120e4 / 0.27e2)*_t443;
  const double _t4508 = _t753*_t903;
  const double _t4509 = (0.980e3 / 0.27e2)*_t4508;
  const double _t4513 = _t1385*_t260;
  const double _t4525 = 0.3e1*_t787;
  const double _t4526 = _t456*_t787;
  const double _t4532 = _t153*_t781;
  const double _t4540 = _t483*_t788;
  const double _t4542 = _t483*_t787;
  const double _t4543 = _t168*_t2179;
  const double _t4546 = _t1458*_t260;
  const double _t4548 = _t2162*_t83;
  const double _t4551 = _t2161*_t779*_t83;
  const double _t4552 = _t33*_t4549;
  const double _t4553 = _hc0[1]*_t153;
  const double _t4554 = _hc0[3]*_t4553;
  const double _t4555 = _t157*_t3467;
  const double _t4556 = _t153*_t3470;
  const double _t4558 = _t2165*_t83;
  const double _t4560 = _t259*_t4559;
  const double _t4563 = _t419*_t480;
  const double _t4564 = _t362*_t779;
  const double _t4565 = _t403*_t4564;
  const double _t4568 = _t2176*_t403;
  const double _t4569 = _hc0[3]*_t2076;
  const double _t4570 = (0.8e1 / 0.3e1)*_t480;
  const double _t4571 = _t1442*_t2076;
  const double _t4572 = _t1444*_t2076;
  const double _t4573 = _t1451*_t408;
  const double _t4574 = _t1311*_t2176;
  const double _t4576 = _t2176*_t4575;
  const double _t4577 = _t1456*_t473;
  const double _t4578 = _t1451*_t1456;
  const double _t4579 = _t2176*_t41;
  const double _t4580 = my_piecewise3(_t19, 0, -0.1e1 / 0.3e1*_t127*_t240*_t4578 + _t1299*_t2172 + _t1299*_t2174 + _t1300*_t2172 + _t1300*_t2174 + _t1322*_t4547*_t474 - _t1322*_t4550*_t998 - _t1437*_t780 - 0.8e1 / 0.9e1*_t1443*_t4561 + _t1448*_t240*_t4566 - _t1449*_t4565 + _t1453*_t4574 - _t1454*_t815*_t83 + _t2170*_t4561 + _t2171*_t4561 - _t2565*_t4577 - _t2670*_t4562 + _t3034*_t4562 + _t3432*_t4576 - _t3438*_t4579 + (0.44e2 / 0.27e2)*_t3577*_t4444 + (0.16e2 / 0.81e2)*_t3580*_t4549 + (0.64e2 / 0.9e1)*_t3584*_t4552 + _t3588*_t718 + _t3591*_t718 + _t3592*_t815 - _t408*_t737*_t779 + _t4448*_t4557*_t995 + (0.5e1 / 0.9e1)*_t4548 - 0.10e2 / 0.9e1*_t4551 - 0.128e3 / 0.81e2*_t4552*_t4554 - 0.128e3 / 0.27e2*_t4552*_t4555 - 0.32e2 / 0.27e2*_t4552*_t4556 + (0.7e1 / 0.27e2)*_t4558 + _t4560 + (0.5e1 / 0.3e1)*_t4563*_t473 - 0.10e2 / 0.3e1*_t4563*_t779 + _t4567*_t4568 + _t4569*_t481*_t64 - _t4570*_t4571 + _t4570*_t4572 + _t4573*_t726);
  const double _t4638 = _t153*_t2136;
  const double _t4642 = _t157*_t255;
  const double _t4645 = _t456*_t816;
  const double _t4647 = _t456*_t818;
  const double _t4660 = _t483*_t816;
  const double _t4661 = _t483*_t818;
  const double _t4665 = _t574*_t788;
  const double _t4668 = _t574*_t787;
  const double _t4669 = _t168*_t2245;
  const double _t4670 = _t189*_t2179;
  const double _t4671 = _t1630*_t260;
  const double _t4672 = _t301*_t780;
  const double _t4675 = _t419*_t572;
  const double _t4677 = _t2172*_t4676;
  const double _t4678 = _t139*_t4564;
  const double _t4681 = _t2176*_t545;
  const double _t4682 = _t2174*_t4676;
  const double _t4683 = (0.4e1 / 0.9e1)*_t548;
  const double _t4684 = (0.8e1 / 0.9e1)*_t814;
  const double _t4685 = _t1307*_t4576;
  const double _t4686 = _t2176*_t553;
  const double _t4687 = _t2176*_t94;
  const double _t4688 = _t1573*_t2176*_t325 - _t1622*_t4564 - _t1625*_t4687 + _t4560 + _t4677*_t545 + _t4682*_t545;
  const double _t4689 = my_piecewise3(_t19, 0, -_t139*_t2174*_t525*_t553 + (0.4e1 / 0.81e2)*_t1439*_t4561 - _t1443*_t4680 + _t1445*_t4680 - _t1454*_t2241 + _t1570*_t4685 - _t1616*_t4565 + _t1626*_t4678 + _t1661*_t2176 - _t184*_t2244*_t414 + (0.7e1 / 0.27e2)*_t2080*_t2723 + _t2167*_t4681 + _t2172*_t4683 - _t2173*_t3832 + _t2174*_t4683 + (0.4e1 / 0.27e2)*_t3829*_t4569 + _t3833*_t815 + _t403*_t4677 + _t403*_t4682 - _t4081*_t4686 + (0.5e1 / 0.27e2)*_t4548 - 0.10e2 / 0.27e2*_t4551 + (0.7e1 / 0.81e2)*_t4558 - 0.8e1 / 0.9e1*_t4564*_t548 - _t4571*_t4684 + _t4572*_t4684 + _t4574*_t94 - 0.16e2 / 0.81e2*_t4672 + _t4673*_t777 + _t4673*_t782 - _t4674*_t4675*_t779 + _t4675*_t4679*_t473 + _t4688);
  const double _t4747 = _t1441*_t737;
  const double _t4750 = _t362*_t746;
  const double _t4752 = _t434*_t749;
  const double _t4753 = _t362*_t750;
  const double _t4756 = _t4553*_t755;
  const double _t4764 = _t594*_t788;
  const double _t4765 = _t594*_t787;
  const double _t4770 = _t168*_t2305;
  const double _t4772 = _t595*_t788;
  const double _t4773 = _t595*_t787;
  const double _t4774 = _t574*_t816;
  const double _t4775 = _t574*_t818;
  const double _t4776 = _t189*_t2245;
  const double _t4777 = _t1682*_t260;
  const double _t4778 = _t1455*_t815;
  const double _t4779 = my_piecewise3(_t19, 0, -_t146*_t2244*_t591 + _t1568*_t2176 - _t1629*_t4686 + _t1657*_t4778 + _t1659*_t4687 - _t1681*_t2240 - _t1681*_t2242 + _t2167*_t4568 + _t2173*_t587 + _t2175*_t587 - _t2241*_t3977 + _t3974*_t4685 - 0.4e1 / 0.9e1*_t4564*_t587 - 0.8e1 / 0.81e2*_t4672 + _t4678*_t525*_t591 + _t4688 + _t4732*_t777 + _t4732*_t782);
  const double _t4849 = _t1790*_t260;
  const double _t4850 = 0.3e1*_t816;
  const double _t4851 = _t594*_t816;
  const double _t4856 = _t595*_t816;
  const double _t4857 = _t189*_t2305;
  const double _t4859 = _t595*_t818;
  const double _t4860 = my_piecewise3(_t19, 0, _t1453*_t1659*_t2176 + _t1787*_t4778 - _t3977*_t815*_t83 + _t4065*_t4576 - _t4079*_t4579 + _t4560 + _t4567*_t4681);
  const double _t4861 = _t1793*_t260;
  const double _t5039 = _t428*_t5038;
  const double _t5041 = _t443*_t5038;
  const double _t5045 = _t124*_t65;
  const double _t5047 = _t2486*_t428;
  const double _t5050 = _t2486*_t443;
  const double _t5067 = _t2489*_t5047;
  const double _t5068 = _t2491*_t5050;
  const double _t5140 = _hc0[3]*_t432;
  const double _t5144 = (0.78400e5 / 0.81e2)*_t1370;
  const double _t5154 = _t2070*_t942;
  const double _t5156 = _t2498*_t753;
  const double _t5157 = _t2595*_t740;
  const double _t5160 = _hc0[3]*_t739;
  const double _t5161 = (0.280e3 / 0.9e1)*_t2616;
  const double _t5162 = (0.560e3 / 0.9e1)*_t1370;
  const double _t5164 = _t419*_t760;
  const double _t5192 = _t65*_t963;
  const double _t5193 = _hc0[1]*_t2645;
  const double _t5198 = _t428*_t977;
  const double _t5200 = _t65*_t979;
  const double _t5201 = (0.56e2 / 0.9e1)*_t2229;
  const double _t5203 = _t428*_t962;
  const double _t5204 = (_t787 * _t787);
  const double _t5206 = _t456*_t983;
  const double _t5212 = 0.16e2*_t2131;
  const double _t5218 = (0.3920e4 / 0.81e2)*_t4508;
  const double _t5227 = _t1000*_t456;
  const double _t5237 = (0.980e3 / 0.27e2)*_t254;
  const double _t5239 = _t787*_t788;
  const double _t5240 = _t483*_t983;
  const double _t5242 = _t1000*_t483;
  const double _t5243 = _t168*_t2675;
  const double _t5247 = _t2179*_t260;
  const double _t5250 = _t33*_t5038;
  const double _t5253 = _t34*_t5250;
  const double _t5255 = _t1445*_t2586;
  const double _t5256 = _t1439*_t2586;
  const double _t5258 = _t780*_t83;
  const double _t5259 = _t1444*_t480;
  const double _t5260 = _t480*_t942;
  const double _t5261 = _hc0[3]*_t2586;
  const double _t5263 = _t403*_t783;
  const double _t5264 = _t473*_t962;
  const double _t5265 = _t779*_t962;
  const double _t5267 = _t1451*_t971;
  const double _t5268 = _t1443*_t2586;
  const double _t5269 = _t1442*_t480;
  const double _t5271 = _t2167*_t999 + _t5270*_t996 - _t5270*_t997;
  const double _t5272 = my_piecewise3(_t19, 0, -_t1159*_t5255 + _t1159*_t5268 + (0.1e1 / 0.9e1)*_t1448*_t2595 + _t2164*_t5145*_t998 - 0.1e1 / 0.9e1*_t2172*_t5260 + _t2178*_t5265 - _t2238*_t942 - _t2589*_t5259 + _t2589*_t5269 + _t2668*_t5257 + _t2670*_t5252 - _t2672*_t4578 - _t3034*_t5252 - 0.19e2 / 0.54e2*_t3577*_t5146 - _t3580*_t5038*_t5248 - 0.8e1 / 0.3e1*_t3584*_t5253 - _t3588*_t5262 - _t3591*_t5262 + (0.16e2 / 0.27e2)*_t4554*_t5253 + _t4555*_t5250*_t5251 + _t4556*_t5249*_t5250 + (0.2e1 / 0.9e1)*_t4564*_t5260 + _t4573*_t5266 + (0.1e1 / 0.24e2)*_t4577*_t962 - _t474*_t5145*_t5254 + _t5148*_t5254*_t995 - _t5256*_t5257 + (0.2e1 / 0.27e2)*_t5258*_t942 - 0.1e1 / 0.9e1*_t5261*_t785 - _t5263*_t5264 + _t5263*_t5267 + _t5265*_t543 + _t5271);
  const double _t5338 = _t2645*_t4553;
  const double _t5339 = _t1441*_t965;
  const double _t5341 = _t434*_t5200;
  const double _t5343 = _t570*_t983;
  const double _t5344 = _t788*_t816;
  const double _t5345 = _t787*_t816;
  const double _t5347 = _t1000*_t570;
  const double _t5348 = _t787*_t818;
  const double _t5349 = _t168*_t2724;
  const double _t5352 = _t574*_t983;
  const double _t5353 = _t189*_t2675;
  const double _t5354 = _t1000*_t574;
  const double _t5355 = _t2245*_t260;
  const double _t5357 = _t1444*_t814;
  const double _t5358 = _t3832*_t962;
  const double _t5359 = _t2673*_t403;
  const double _t5360 = _t4036*_t962;
  const double _t5361 = (0.1e1 / 0.24e2)*_t473;
  const double _t5362 = _t545*_t783;
  const double _t5363 = _t473*_t5262;
  const double _t5364 = _t1442*_t814;
  const double _t5365 = _t1451*_t5266;
  const double _t5366 = my_piecewise3(_t19, 0, -_t1451*_t2672*_t3832 - 0.1e1 / 0.54e2*_t2163*_t942 - 0.1e1 / 0.18e2*_t2172*_t814*_t942 + _t2177*_t2243*_t5265 + _t2239*_t4564*_t572*_t942 - _t2567*_t5357 + _t2567*_t5364 + (0.1e1 / 0.18e2)*_t2595*_t2723 + _t2668*_t5356 - _t2671*_t5358 + _t2673*_t5267*_t545 - _t2673*_t5360 - _t325*_t5255 + _t325*_t5268 - 0.1e1 / 0.18e2*_t3829*_t5261 - _t5256*_t5356 + (0.1e1 / 0.27e2)*_t5258*_t942 + _t5263*_t5265 - _t5264*_t5359 + _t5265*_t5362 + _t5267*_t5359 + _t5271 + _t5358*_t5361 - _t5363*_t548 + _t5365*_t548);
  const double _t5411 = (_t816 * _t816);
  const double _t5412 = _t594*_t983;
  const double _t5413 = _t1000*_t594;
  const double _t5414 = _t816*_t818;
  const double _t5415 = _t595*_t983;
  const double _t5416 = _t2305*_t260;
  const double _t5417 = _t1000*_t595;
  const double _t5418 = _t189*_t2724;
  const double _t5419 = _t4037*_t962;
  const double _t5420 = my_piecewise3(_t19, 0, -_t1451*_t2672*_t4037 + _t2304*_t5265 - _t2671*_t5419 + _t5265*_t546 + _t5267*_t5362 + _t5271 - _t5360*_t783 + _t5361*_t5419 - _t5363*_t587 + _t5365*_t587);
  const double _t5596 = _hc0[1]*_t5594;
  const double _t5612 = (0.28e2 / 0.9e1)*_t903;
  const double _t5621 = 0.4e1*_t4532;
  const double _t5624 = _t1370*_t2586;
  const double _t5627 = _t3005*_t428;
  const double _t5634 = _t2963*_t903;
  const double _t5642 = _t168*_t2990;
  const double _t5646 = _t2995*_t65;
  const double _t5648 = _t2997*_t4553;
  const double _t5649 = _t1441*_t979;
  const double _t5654 = _t3008*_t65;
  const double _t5655 = _t434*_t5654;
  const double _t5660 = _t787*_t983;
  const double _t5667 = _t1000*_t788;
  const double _t5668 = _t1000*_t787;
  const double _t5669 = _t168*_t3035;
  const double _t5674 = _t260*_t2675;
  const double _t5675 = _t2669*_t5574;
  const double _t5676 = _t2669*_t4556;
  const double _t5677 = _t34*_t3580;
  const double _t5678 = _t33*_t4554;
  const double _t5679 = _t2955*_t480;
  const double _t5680 = (0.1e1 / 0.16e2)*_t473;
  const double _t5681 = (0.1e1 / 0.8e1)*_t779;
  const double _t5683 = (0.1e1 / 0.48e2)*_t3032;
  const double _t5687 = -_t1443*_t5685 + _t1445*_t5685 + _t3031*_t5686 + (0.1e1 / 0.144e3)*_t3033*_t83 - 0.1e1 / 0.48e2*_t474*_t5684 + (0.1e1 / 0.24e2)*_t5684*_t998;
  const double _t5688 = my_piecewise3(_t19, 0, _t1448*_t5682 + _t257*_t258*_t5596 - _t257*_t2924*_t777 + _t2924*_t36*_t4564 + _t2927*_t5259 - _t2927*_t5269 + _t3584*_t5675 - 0.2e1 / 0.3e1*_t4555*_t5675 + (0.1e1 / 0.36e2)*_t5574*_t5677 - _t5574*_t5678*_t778 - _t5575*_t5676 - _t5679*_t5680 + _t5679*_t5681 + _t5683*_t785 + _t5687);
  const double _t5758 = _t189*_t2990;
  const double _t5762 = _t816*_t983;
  const double _t5763 = _t1000*_t816;
  const double _t5764 = _t1000*_t818;
  const double _t5765 = _t189*_t3035;
  const double _t5766 = _t260*_t2724;
  const double _t5767 = _t2955*_t814;
  const double _t5768 = my_piecewise3(_t19, 0, _t2723*_t5682 + _t2927*_t5357 - _t2927*_t5364 + _t3829*_t5683 - _t5680*_t5767 + _t5681*_t5767 + _t5687);
  const double _t5859 = (0.7e1 / 0.3e1)*_t428;
  const double _t5861 = (0.35e2 / 0.3e1)*_t443;
  const double _t5864 = _t3177*_t428;
  const double _t5950 = _t3463*_t5931;
  const double _t5955 = _t443*_t5933;
  const double _t5956 = (_t260 * _t260 * _t260 * _t260);
  const double _t5966 = _t4553*_t971;
  const double _t5967 = _t1441*_t962;
  const double _t5970 = _t1370*_t2926;
  const double _t5972 = (0.14e2 / 0.3e1)*_t3000;
  const double _t5973 = (0.245e3 / 0.9e1)*_t3000;
  const double _t5976 = (0.14e2 / 0.3e1)*_t5203;
  const double _t5978 = (0.70e2 / 0.3e1)*_t980;
  const double _t5979 = (0.1225e4 / 0.9e1)*_t980;
  const double _t5980 = (_t1000 * _t1000);
  const double _t5984 = _t1000*_t983;
  const double _t5985 = 0.4e1*_t3035;
  const double _t5986 = _t260*_t3035;
  const double _t5989 = my_piecewise3(_t19, 0, _t1439*_t3030*_t5576 + _t257*_t5678*_t5931 - _t2669*_t3584*_t5938 + _t2669*_t4555*_t5935 - _t2670*_t5930 + _t3034*_t5930 - 0.5e1 / 0.32e2*_t474*_t5988 + _t5676*_t5932 - 0.1e1 / 0.96e2*_t5677*_t5931 + _t5926*_t5987*_t995 + (0.5e1 / 0.16e2)*_t5988*_t998);
  const double _t3269 = -_hc18[1]*_t3268;
  const double _t3270 = _hc18[4]*(_t90 * _t90 * _t90 * _t90);
  const double _t3271 = _hc18[2]*(_t310 * _t310);
  const double _t3276 = _t3275*_t489;
  const double _t3277 = 0.2e1*_t1127*_t489;
  const double _t3278 = _hc18[2]*_t310;
  const double _t3279 = _t1135*_t3278;
  const double _t3282 = _t1468*(_t3280 - _t3281);
  const double _t3283 = _t1135*_t1468;
  const double _t3284 = _t1468*_t310;
  const double _t3307 = _t302*_t57;
  const double _t3308 = _t326*_t340;
  const double _t3311 = _t3310*_t57;
  const double _t3314 = _t3313*_t57;
  const double _t3316 = _t327*_t3315;
  const double _t3318 = _t1172*_t3317;
  const double _t3321 = _t1166*_t1167;
  const double _t3322 = _t3320*_t3321;
  const double _t3323 = pow(_t55, -0.5e1);
  const double _t3325 = _t3323*_t3324;
  const double _t3326 = (_t102 * _t102 * _t102 * _t102)*_t3325;
  const double _t3327 = _t1138*_t3308;
  const double _t3328 = _t332*(_t340 * _t340);
  const double _t3330 = _t1496*_t340;
  const double _t3331 = _t3329*_t3330;
  const double _t3332 = _t1168*_t329;
  const double _t3333 = 0.6e1*_t3332*_t340;
  const double _t3334 = _t1179*_t326;
  const double _t3335 = _t1159*_t3334;
  const double _t3336 = (0.4e1 / 0.3e1)*_t1179*_t502;
  const double _t3337 = (0.80e2 / 0.81e2)/(_t99 * _t99 * _t99 * _t99);
  const double _t3338 = _t3337*_t96;
  const double _t3339 = _t105*my_piecewise3(_t51, 0, (0.1e1 / 0.3e1)*_t100*_t96*my_piecewise3(_t52, _t3269 + _t3270 + _t3271 + _t3276 + _t3277 + _t3279 + _t3282 + _t3283 + _t3284, 0) + (0.20e2 / 0.9e1)*_t1174*_t335*_t339*_t96 - 0.8e1 / 0.9e1*_t1178*_t505 - _t1885*(_t339 * _t339) - _t3338*(_t97 * _t97 * _t97 * _t97));
  const double _t3340 = (_t110 * _t110 * _t110 * _t110);
  const double _t3344 = (_t348 * _t348);
  const double _t3346 = _t3344*_t75;
  const double _t3347 = _t1513*_t343;
  const double _t3352 = (0.28e2 / 0.9e1)*_t75;
  const double _t3354 = _t3314*_t49;
  const double _t3355 = my_piecewise3(_t48, 0, _t3316*_t49 + _t3318*_t49 + _t3322*_t49 + _t3326*_t49 - _t3327*_t49 + _t3328*_t49 - _t3331*_t49 - _t3333*_t49 + _t3335*_t49 + _t3336*_t49 - _t3339*_t49 + _t3354);
  const double _t3356 = _t3264*_t352;
  const double _t3371 = 0.3e1*_t360;
  const double _t3373 = _hc14[3]*_t3372 + _t1218;
  const double _t3374 = (0.1e1 / 0.36e2)*_hc14[10]*_t84;
  const double _t3375 = -_hc14[9]*_t1121;
  const double _t3376 = _hc14[12]*_t303;
  const double _t3377 = -_hc14[14]*_t85;
  const double _t3378 = -_hc14[13]*_t85;
  const double _t3379 = _hc14[11]*_t122 + _t3378;
  const double _t3380 = _hc14[10]*_t303;
  const double _t3381 = _hc14[11]*_t85;
  const double _t3382 = _hc14[8]*_hc3[1]*_t121 - _t3381;
  const double _t3383 = _hc14[7]*_t354 + _hc14[7]*_t356 + _t122*_t3382 - _t3379*_t85 + _t3380;
  const double _t3384 = -_hc14[6]*_t1121;
  const double _t3385 = _hc14[7]*_t303;
  const double _t3386 = -_hc14[8]*_t85;
  const double _t3392 = -_hc13[18]*_t2461 - _hc13[27]*_t129;
  const double _t3393 = -_hc13[27]*_t2461 - _hc13[32]*_t129;
  const double _t3394 = _hc13[17]*_t3391 + _hc13[26]*_t377 - _t129*_t3393 - _t2461*_t3392;
  const double _t3395 = 0.6e1*_t389;
  const double _t3396 = _hc10[4]*_t137;
  const double _t3397 = 0.4e1*_t399;
  const double _t3398 = _hc10[3]*_t1243;
  const double _t3399 = 0.4e1*_t1247;
  const double _t3400 = 0.12e2*_t1279;
  const double _t3401 = 0.4e1*_t1263;
  const double _t3402 = 0.4e1*_t1278;
  const double _t3405 = _t128*(_hc12[9]*_t3404 + _t3403*_t727) + _t380;
  const double _t3406 = 0.6e1*_hc11[0];
  const double _t3407 = _t128*(_hc11[9]*_t3404 + _t3403*_t730) + _t388;
  const double _t3408 = 0.12e2*_t150;
  const double _t3415 = -_hc12[11]*_t129 - _hc12[8]*_t2461;
  const double _t3416 = -_hc12[11]*_t2461 - _hc12[13]*_t129;
  const double _t3417 = _hc12[10]*_t377 + _hc12[7]*_t3391 - _t129*_t3416 - _t2461*_t3415;
  const double _t3418 = -_hc11[11]*_t129 - _hc11[8]*_t2461;
  const double _t3419 = -_hc11[11]*_t2461 - _hc11[13]*_t129;
  const double _t3420 = _hc11[10]*_t377 + _hc11[7]*_t3391 - _t129*_t3419 - _t2461*_t3418;
  const double _t3421 = -_hc9[11]*_t129 - _hc9[8]*_t2461;
  const double _t3422 = -_hc9[11]*_t2461 - _hc9[13]*_t129;
  const double _t3423 = _hc9[10]*_t377 + _hc9[7]*_t3391 - _t129*_t3422 - _t2461*_t3421;
  const double _t3425 = _hc10[2]*_t149;
  const double _t3426 = _t3397*_t3425;
  const double _t3427 = _t3399*_t3425;
  const double _t3428 = _t398*_t416;
  const double _t3429 = _hc10[1]*_t1320;
  const double _t3448 = _hc7[0]*_t3447;
  const double _t3452 = _hc8[4]*_t68;
  const double _t3455 = _hc0[4]*_t154;
  const double _t3458 = _hc8[3]*_t973;
  const double _t3460 = _t3451*_t67;
  const double _t3461 = _t161*_t3451;
  const double _t3462 = _t1351*_t3454;
  const double _t3466 = _hc4[0]*_t3465;
  const double _t3469 = _hc4[0]*_t3468;
  const double _t3473 = _t2100*_t425;
  const double _t3474 = _hc7[0]*_t3454;
  const double _t3475 = _t3454*_t67;
  const double _t3477 = _t161*_t3454;
  const double _t3479 = _t1347*_t443;
  const double _t3483 = _t3481*_t431;
  const double _t3499 = _hc4[4]*_t64;
  const double _t3500 = _hc5[4]*_t170;
  const double _t3501 = _hc7[4]*_t172;
  const double _t3502 = _t1323*_t173;
  const double _t3503 = _hc8[3]*_t65;
  const double _t3504 = _t1336*_t173;
  const double _t3506 = _hc8[2]*_t1405;
  const double _t3508 = _t1406*_t1441;
  const double _t3509 = _hc0[3]*_t464;
  const double _t3510 = _t466*_t903;
  const double _t3512 = (0.31360e5 / 0.81e2)*_t426;
  const double _t3513 = _t1405*_t420;
  const double _t3515 = _hc6[0]*_t1409;
  const double _t3516 = _hc8[1]*_t173;
  const double _t3517 = (0.15680e5 / 0.81e2)*_t1329;
  const double _t3518 = _t1356*_t463;
  const double _t3520 = _t1406*_t434;
  const double _t3522 = _t1405*_t461;
  const double _t3523 = _hc7[3]*_t1385;
  const double _t3524 = (0.1960e4 / 0.81e2)*_t462;
  const double _t3526 = _t1406*_t153;
  const double _t3528 = (0.627200e6 / 0.243e3)*_t3504;
  const double _t3529 = _hc8[1]*_t443;
  const double _t3531 = _hc8[0]*_t1405;
  const double _t3532 = _t3495*_t772;
  const double _t3533 = _hc5[3]*_t1385;
  const double _t3534 = _t3497*_t772;
  const double _t3537 = _t3536*_t468;
  const double _t3546 = 0.3e1*_t457;
  const double _t3547 = _t1577*_t483;
  const double _t3548 = _t1420*_t1441;
  const double _t3549 = _t1419*_t420;
  const double _t3550 = _hc6[0]*_t1421;
  const double _t3551 = _t1420*_t434;
  const double _t3552 = _t1419*_t461;
  const double _t3553 = _t1420*_t153;
  const double _t3554 = _hc8[0]*_t1419;
  const double _t3557 = _hc5[3]*_hc6[0];
  const double _t3558 = _t3540*_t3557;
  const double _t3559 = _hc7[3]*_t1427;
  const double _t3560 = (0.245e3 / 0.9e1)*_t3559;
  const double _t3561 = _hc4[2]*_t1407;
  const double _t3562 = _t1424*_t1426;
  const double _t3563 = _hc7[2]*_t1426;
  const double _t3564 = _t159*_t468;
  const double _t3565 = _hc5[1]*_t1458;
  const double _t3566 = _hc7[1]*_t468;
  const double _t3568 = (0.28e2 / 0.9e1)*_t1610;
  const double _t3569 = (0.490e3 / 0.27e2)*_t1428;
  const double _t3595 = -_hc18[1]*_t3594;
  const double _t3603 = _t1127*_t1466;
  const double _t3605 = _t3604*_t489;
  const double _t3606 = _t1463*_t489;
  const double _t3607 = _hc18[4]*_t1129*_t178;
  const double _t3610 = _hc18[3]*_t178*_t90;
  const double _t3611 = _t310*_t3610;
  const double _t3612 = _t1135*_t3610;
  const double _t3614 = _t3613*_t489;
  const double _t3615 = _t1468*_t3281;
  const double _t3616 = _t308*_t3278;
  const double _t3617 = _hc18[2]*_t1135*_t308;
  const double _t3625 = _t215*_t342;
  const double _t3628 = _t1437*_t327;
  const double _t3629 = -0.2e1 / 0.9e1*_t103*_t15*_t31*_t508*_t83*p->cam_omega + _t1449*_t1497 + _t3311;
  const double _t3630 = _t302*_t3308;
  const double _t3631 = _t1885*_t507;
  const double _t3632 = _t105*my_piecewise3(_t51, 0, (0.1e1 / 0.3e1)*_t100*_t96*my_piecewise3(_t52, _t3595 + _t3603 + _t3605 + _t3606 + _t3607 + _t3611 + _t3612 - _t3615 - _t3616 - _t3617, 0) + (0.10e2 / 0.9e1)*_t1174*_t211*_t339*_t96*_t97 + (0.10e2 / 0.9e1)*_t1174*_t335*_t507*_t96 - _t1176*_t211*_t3337 - _t1177*_t1488 - _t1178*_t1486 - _t339*_t3631);
  const double _t3634 = _t3321*_t3633;
  const double _t3635 = _t1489*_t326;
  const double _t3636 = _t1453*_t3635;
  const double _t3637 = _t3334*_t94;
  const double _t3638 = _t1138*_t1172;
  const double _t3639 = _t1120*_t327;
  const double _t3640 = _t1163*_t499;
  const double _t3641 = _t1167*_t3319;
  const double _t3642 = _t1494*_t3641;
  const double _t3643 = _t1489*_t502;
  const double _t3644 = _t332*_t508;
  const double _t3645 = _t340*_t3644;
  const double _t3646 = 0.3e1*_t508;
  const double _t3647 = _t3332*_t3646;
  const double _t3648 = _t1166*_t213*_t3325;
  const double _t3649 = _t1496*_t508;
  const double _t3650 = _t3312*_t3649;
  const double _t3651 = _t1171*_t213;
  const double _t3652 = _t340*_t3651;
  const double _t3653 = _t1170*_t3652;
  const double _t3654 = _t1170*_t3330;
  const double _t3655 = (0.1e1 / 0.3e1)*_t1760;
  const double _t3656 = _t1179*_t3655;
  const double _t3657 = _t1168*_t2289;
  const double _t3658 = 0.3e1*_t3657;
  const double _t3659 = _t340*_t3658;
  const double _t3660 = _t1756*_t302;
  const double _t3661 = _t1138*_t1497;
  const double _t3662 = _t3314 - _t3660 + _t3661;
  const double _t3671 = _t1182*_t233;
  const double _t3675 = _t110*_t348;
  const double _t3676 = _t1953*_t223;
  const double _t3681 = 0.3e1*_t348;
  const double _t3683 = _t1513*_t522;
  const double _t3685 = 0.3e1*_t528;
  const double _t3686 = _t1736*_t343;
  const double _t3692 = _t1513*_t528;
  const double _t3693 = _t1194*_t233;
  const double _t3694 = _t1189*_t1528;
  const double _t3695 = _t1119*_t523;
  const double _t3696 = _t3628*_t527;
  const double _t3697 = _t1172*_t527;
  const double _t3698 = _t3660*_t49;
  const double _t3699 = _t103*_t527;
  const double _t3700 = my_piecewise3(_t48, 0, _t1159*_t3308*_t527 - _t1169*_t2012 - _t1179*_t3699*_t525 - _t1449*_t3697 + _t2012*_t340*_t502 + _t3354 - _t3630*_t49 - _t3632*_t49 + _t3634*_t49 + _t3636*_t49 + _t3637*_t49 + _t3638*_t49 + _t3639*_t49 + _t3640*_t49 + _t3642*_t49 + _t3643*_t49 + _t3645*_t49 - _t3647*_t49 + _t3648*_t49 - _t3650*_t49 - _t3653*_t49 - _t3654*_t49 + _t3656*_t49 - _t3659*_t49 + _t3661*_t49 - 0.56e2 / 0.243e3*_t3695 - _t3696 - _t3698);
  const double _t3703 = _hc14[3]*_t3702 + _t1218;
  const double _t3704 = _hc14[8]*_hc3[1]*_t179 - _t3381;
  const double _t3705 = _hc14[11]*_t180 + _t3378;
  const double _t3706 = _t3380 - _t3705*_t85;
  const double _t3707 = _hc14[7]*_t534 + _hc14[7]*_t535 + _t122*_t3704 + _t3706;
  const double _t3708 = _hc14[4]*_t180 + _t3386;
  const double _t3709 = _t3385 - _t3704*_t85;
  const double _t3710 = 0.2e1*_t360;
  const double _t3711 = _t1220 + _t84*(-0.1e1 / 0.6e1*_hc14[7]*_t3702 + _t3374);
  const double _t3717 = _hc14[7]*_hc3[1]*_t1535 - _t1215;
  const double _t3718 = _t3376 - _t85*(_hc14[13]*_t180 + _t3377);
  const double _t3726 = _t1139*_t1544 + _t3356;
  const double _t3727 = _t361*p->cam_beta;
  const double _t3728 = _hc10[3]*_t187*_t397;
  const double _t3729 = _t1554*_t416;
  const double _t3730 = _t1244*_t149*_t187;
  const double _t3731 = _t1560*_t3425;
  const double _t3732 = _t398*_t555;
  const double _t3733 = _hc10[1]*_t1576;
  const double _t3756 = _t1323*_t565;
  const double _t3757 = _hc7[1]*_hc8[3];
  const double _t3758 = _t1337*_t3757;
  const double _t3760 = _t1350*_t1577;
  const double _t3761 = _t189*_t557;
  const double _t3762 = _t1356*_t560;
  const double _t3764 = _t1366*_t1368;
  const double _t3767 = _t157*_t562;
  const double _t3769 = _t1385*_t3499;
  const double _t3771 = _hc8[2]*_t1391;
  const double _t3773 = _t1596*_t420;
  const double _t3774 = _t1424*_t570;
  const double _t3776 = _t1399*_t461;
  const double _t3778 = _hc8[0]*_t1402;
  const double _t3779 = _t1381*_t1593;
  const double _t3780 = _t1403*_t468;
  const double _t3781 = _hc7[3]*_t1588;
  const double _t3782 = _hc4[3]*_t1408;
  const double _t3783 = _t157*_t3557;
  const double _t3784 = _t1384*_t3783;
  const double _t3785 = _t1411*_t468;
  const double _t3789 = _t1391*_t1577;
  const double _t3790 = _t1605*_t420;
  const double _t3791 = _hc6[0]*_t1603;
  const double _t3792 = _t1605*_t461;
  const double _t3793 = _t1381*_t772;
  const double _t3794 = _hc5[1]*_t1414;
  const double _t3796 = _hc7[2]*_t1404;
  const double _t3797 = _hc4[2]*_t1408;
  const double _t3798 = _t1384*_t1593;
  const double _t3799 = _hc7[2]*_t1608;
  const double _t3803 = _t1414*_t3557;
  const double _t3804 = (0.245e3 / 0.18e2)*_t3559;
  const double _t3805 = (0.980e3 / 0.27e2)*_t1589;
  const double _t3806 = 0.16e2*_t3561;
  const double _t3808 = _t1424*_t3807;
  const double _t3809 = _hc7[2]*_t1612;
  const double _t3810 = (0.3920e4 / 0.27e2)*_t3564;
  const double _t3812 = _t1386*_t570;
  const double _t3815 = _t3546*_t574;
  const double _t3818 = _hc7[1]*_t1404;
  const double _t3819 = _hc4[1]*_t1408;
  const double _t3820 = _hc5[1]*_t1410;
  const double _t3821 = _t1411*_t3566;
  const double _t3835 = _hc18[1]*_t3267;
  const double _t3838 = _hc18[1]*_t1133;
  const double _t3842 = _t3278*_t599;
  const double _t3843 = _t1689*_t310;
  const double _t3844 = _t1468*_t599;
  const double _t3845 = _hc18[4]*_t312*_t601;
  const double _t3846 = 0.2e1*_t1466;
  const double _t3847 = _t1463*_t3846;
  const double _t3848 = _t1132*_t489;
  const double _t3850 = _hc18[2]*_t3849;
  const double _t3854 = _t3274*_t489;
  const double _t3855 = _t3610*_t3613;
  const double _t3865 = _t102*_t644;
  const double _t3866 = _t3641*_t3865;
  const double _t3867 = _t1755*_t323;
  const double _t3868 = _t323*_t3308;
  const double _t3869 = _t1437*_t1756;
  const double _t3870 = (_t508 * _t508);
  const double _t3871 = _t1496*_t648;
  const double _t3872 = _t1159*_t3871;
  const double _t3873 = _t1159*_t3652;
  const double _t3874 = _t3332*_t648;
  const double _t3875 = _t1715*_t340;
  const double _t3876 = _t3651*_t508;
  const double _t3877 = _t1449*_t3876;
  const double _t3878 = _t1449*_t3649;
  const double _t3879 = 0.4e1*_t3657*_t508;
  const double _t3880 = _t1709*_t326;
  const double _t3881 = -_t3835;
  const double _t3882 = _t105*my_piecewise3(_t51, 0, (0.1e1 / 0.3e1)*_t100*_t96*my_piecewise3(_t52, _t3842 + _t3843 + _t3844 + _t3845 + _t3847 + _t3848 + _t3850 + _t3854 - _t3855 + _t3881, 0) + (0.40e2 / 0.27e2)*_t1174*_t211*_t507*_t96*_t97 + (0.10e2 / 0.27e2)*_t1174*_t335*_t647*_t96 + (0.10e2 / 0.27e2)*_t1174*_t339*_t646*_t96 - _t1487*_t1708 - _t1488*_t1707 - _t1706*(_t507 * _t507) - _t3338*_t335*_t646 - _t338*_t339*_t647);
  const double _t3885 = _t1719*_t657;
  const double _t3888 = _t654*_t662;
  const double _t3889 = (0.7840e4 / 0.243e3)*_t3888;
  const double _t3890 = _t1723*_t671;
  const double _t3891 = _hc15[1]*_t219;
  const double _t3892 = _t3891*_t675;
  const double _t3893 = _t223*_t682;
  const double _t3896 = _t343*_t689;
  const double _t3906 = _t348*_t689;
  const double _t3909 = (_t528 * _t528);
  const double _t3911 = _t3909*_t75;
  const double _t3912 = _t343*_t713;
  const double _t3915 = (0.32e2 / 0.3e1)*_t695;
  const double _t3916 = _t110*_t528;
  const double _t3917 = (0.448e3 / 0.27e2)*_t225;
  const double _t3920 = (0.7840e4 / 0.81e2)*_t225;
  const double _t3925 = _t348*_t713;
  const double _t3933 = _t1528*_t690;
  const double _t3935 = _t1189*_t1761;
  const double _t3936 = -0.140e3 / 0.243e3*_t15*_t31*_t3263*_t49*_t56*p->cam_omega;
  const double _t3937 = _t301*_t706*_t707;
  const double _t3938 = _t301*_t709;
  const double _t3939 = _t499*_t527;
  const double _t3940 = _t327*_t83;
  const double _t3941 = _t654*_t707;
  const double _t3942 = _t681*_t74;
  const double _t3945 = _t1497*_t83;
  const double _t3946 = _t1526*_t331;
  const double _t3947 = _t103*_t1489;
  const double _t3948 = my_piecewise3(_t48, 0, (0.16e2 / 0.9e1)*_hc15[1]*_t102*_t15*_t201*_t31*_t330*_t34*_t43*_t508*_t74*p->cam_omega + (0.4e1 / 0.27e2)*_hc15[1]*_t103*_t15*_t201*_t31*_t340*_t43*_t74*_t83*p->cam_omega + (0.8e1 / 0.27e2)*_hc15[1]*_t103*_t15*_t201*_t31*_t43*_t508*_t74*_t83*p->cam_omega + (0.14e2 / 0.27e2)*_hc15[1]*_t103*_t15*_t31*_t34*_t340*_t43*_t605*_t74*p->cam_omega + (0.8e1 / 0.9e1)*_hc15[1]*_t15*_t201*_t213*_t31*_t330*_t34*_t340*_t43*_t74*p->cam_omega + (0.8e1 / 0.27e2)*_hc15[2]*_t103*_t15*_t31*_t34*_t340*_t653*_t74*p->cam_omega*gbb + (0.28e2 / 0.81e2)*_t102*_t103*_t1119*_t15*_t31*_t49*p->cam_omega + (0.32e2 / 0.81e2)*_t102*_t103*_t15*_t219*_t31*_t653*_t668*_t83*p->cam_omega*gbb + (0.2e1 / 0.3e1)*_t102*_t1167*_t15*_t31*_t49*_t644*_t83*p->cam_omega + (0.2e1 / 0.3e1)*_t102*_t15*_t1709*_t31*_t330*_t34*_t49*p->cam_omega + (0.16e2 / 0.27e2)*_t102*_t15*_t213*_t301*_t31*_t330*_t49*p->cam_omega + (0.28e2 / 0.81e2)*_t103*_t1119*_t15*_t213*_t31*_t49*p->cam_omega + (0.1e1 / 0.9e1)*_t103*_t1489*_t15*_t31*_t49*_t83*p->cam_omega + (0.1e1 / 0.9e1)*_t103*_t15*_t1709*_t31*_t49*_t83*p->cam_omega + (0.2e1 / 0.3e1)*_t1167*_t15*_t213*_t31*_t329*_t49*_t83*p->cam_omega + (0.2e1 / 0.3e1)*_t1489*_t15*_t213*_t31*_t330*_t34*_t49*p->cam_omega - _t1495*_t513*_t74 + (0.64e2 / 0.243e3)*_t15*_t219*_t301*_t31*_t56*_t653*_t668*p->cam_omega*gbb + (0.32e2 / 0.27e2)*_t15*_t219*_t31*_t329*_t330*_t34*_t653*_t668*p->cam_omega*gbb + (0.4e1 / 0.27e2)*_t15*_t301*_t31*_t329*_t330*_t49*p->cam_omega + (0.4e1 / 0.27e2)*_t15*_t301*_t31*_t330*_t49*_t644*p->cam_omega + 0.4e1*_t15*_t31*_t329*_t3323*_t34*_t49*_t644*p->cam_omega + (0.1e1 / 0.3e1)*_t15*_t31*_t330*_t34*_t340*_t49*_t648*p->cam_omega + (0.2e1 / 0.3e1)*_t15*_t31*_t330*_t34*_t3870*_t49*p->cam_omega - _t1615*_t3939 - _t1751*_t3946*_t654 - _t327*_t3943*_t527 - 0.16e2 / 0.27e2*_t333*_t3941 - 0.28e2 / 0.27e2*_t333*_t3942 - 0.112e3 / 0.243e3*_t3695 - _t3697*_t3944 - _t3867*_t49 - _t3868*_t49 - _t3869*_t49 - _t3872*_t49 - _t3873*_t49 - _t3874*_t49 - _t3875*_t49 - _t3877*_t49 - _t3878*_t49 - _t3879*_t49 - _t3882*_t49 - _t3936 - 0.32e2 / 0.243e3*_t3937 - 0.56e2 / 0.243e3*_t3938 - 0.16e2 / 0.81e2*_t3940*_t3941 - 0.28e2 / 0.81e2*_t3940*_t3942 - 0.16e2 / 0.27e2*_t3945*_t527 - _t3947*_t712);
  const double _t3950 = _hc14[1]*_t3949;
  const double _t3951 = _hc14[3]*_t579 + _hc14[3]*_t581 + _t180*_t3708 + _t3709;
  const double _t3954 = _hc14[7]*_t579 + _hc14[7]*_t581 + _t180*_t3704 + _t3706;
  const double _t3955 = _t1139*_t1541 + _t3384 - _t3954*_t85;
  const double _t3957 = _t1208*_t3956 + _t1635 + _t3702*_t3703 + _t3711;
  const double _t3966 = _t1139*_t1542 + _t3375 - _t85*(_hc14[10]*_t579 + _hc14[10]*_t581 + _t180*_t3705 + _t3718);
  const double _t3969 = _t131*_t370;
  const double _t3970 = _hc10[3]*_t149*_t584;
  const double _t3971 = _t3425*_t593;
  const double _t3972 = _t1554*_t555;
  const double _t3973 = _hc10[1]*_t1665;
  const double _t3993 = _hc8[2]*_t3992;
  const double _t3995 = _t420*_t427;
  const double _t3996 = _t420*_t433;
  const double _t3999 = _t439*_t461;
  const double _t4001 = _hc8[0]*_t446;
  const double _t4002 = _t449*_t468;
  const double _t4003 = _t3499*_t456;
  const double _t4005 = _hc7[3]*_t1674;
  const double _t4006 = (0.980e3 / 0.81e2)*_t462;
  const double _t4007 = _hc4[3]*_t1591;
  const double _t4008 = _t3783*_t455;
  const double _t4009 = _hc5[3]*_t1674;
  const double _t4011 = _t1577*_t3992;
  const double _t4014 = _hc4[2]*_t1591;
  const double _t4015 = _hc7[2]*_t1595;
  const double _t4017 = 0.2e1*_t457;
  const double _t4019 = _hc7[2]*_t1680;
  const double _t4020 = _hc4[2]*_t3527;
  const double _t4021 = _t1593*_t3497;
  const double _t4022 = _t457*_t483;
  const double _t4025 = _t3557*_t65;
  const double _t4026 = (0.28e2 / 0.9e1)*_t4025;
  const double _t4027 = (0.490e3 / 0.27e2)*_t3559;
  const double _t4028 = (0.980e3 / 0.81e2)*_t1599;
  const double _t4029 = _hc4[1]*_t1591;
  const double _t4030 = _hc5[1]*_t1604;
  const double _t4031 = _hc7[1]*_t1595;
  const double _t4032 = 0.2e1*_t569;
  const double _t4034 = 0.2e1*_t817;
  const double _t4040 = _hc14[2]*_t1767 + _hc14[2]*_t1769 + _hc14[2]*_t1771 + _hc14[2]*_t1773 + _t1545*_t4039 + _t1770*_t3703 + _t180*_t3951 + _t3955;
  const double _t4046 = 0.3e1*_t1636;
  const double _t4047 = 0.3e1*_t532;
  const double _t4048 = 0.3e1*_t1540;
  const double _t4057 = _t1645*_t3288 + _t3356 - _t4056*_t536 - _t85*(_hc14[6]*_t1767 + _hc14[6]*_t1769 + _hc14[6]*_t1771 + _hc14[6]*_t1773 + _t1541*_t4039 + _t1770*_t3717 + _t180*_t3954 + _t3966);
  const double _t4058 = _t1153*_t582;
  const double _t4059 = _hc10[3]*_t1777;
  const double _t4060 = _t1554*_t399;
  const double _t4061 = _t1247*_t1554;
  const double _t4062 = _hc10[1]*_t1789;
  const double _t4084 = _hc7[3]*_t1790;
  const double _t4085 = _hc4[3]*_t1669;
  const double _t4086 = _t1790*_t3557;
  const double _t4088 = _t1790*_t3499;
  const double _t4090 = _hc7[2]*_t3785;
  const double _t4091 = _t1386*_t595;
  const double _t4094 = _hc4[1]*_t1669;
  const double _t4095 = _hc5[1]*_t2222;
  const double _t4096 = _hc7[1]*_t1671;
  const double _t4103 = _hc18[1]*_t3273;
  const double _t4104 = _t1765*_t489;
  const double _t4105 = _hc18[4]*_t1798*_t90;
  const double _t4108 = _t1123*_t1466;
  const double _t4109 = _t1800*_t3610;
  const double _t4110 = _t3610*_t599;
  const double _t4111 = _hc18[2]*_t599;
  const double _t4112 = _t3281*_t4111;
  const double _t4113 = _t1689*_t3281;
  const double _t4114 = _t1466*_t4044;
  const double _t4122 = _t1755*_t302;
  const double _t4123 = _t105*my_piecewise3(_t51, 0, (0.1e1 / 0.3e1)*_t100*_t96*my_piecewise3(_t52, _t3881 - _t4103 + _t4104 + _t4105 + _t4108 + _t4109 + _t4110 - _t4112 - _t4113 + _t4114, 0) + (0.10e2 / 0.9e1)*_t1174*_t211*_t647*_t96*_t97 + (0.10e2 / 0.9e1)*_t1174*_t507*_t646*_t96 - _t1708*_t1886 - _t1884*_t3337*_t98 - _t1887*_t506 - _t3631*_t647);
  const double _t4124 = _t1167*_t1881;
  const double _t4125 = _t1888*_t326;
  const double _t4126 = _t1715*_t3646;
  const double _t4127 = _t3312*_t3876;
  const double _t4128 = _t3651*_t648;
  const double _t4129 = _t1170*_t4128;
  const double _t4130 = _t1170*_t3871;
  const double _t4131 = (0.1e1 / 0.3e1)*_t502;
  const double _t4132 = _t3658*_t648;
  const double _t4139 = (0.512e3 / 0.9e1)*_t1932;
  const double _t4141 = _t1947*_t662;
  const double _t4142 = _t1950*_t223;
  const double _t4146 = _t110*_t1954;
  const double _t4147 = (0.1960e4 / 0.81e2)*_t522;
  const double _t4150 = _t1719*_t671;
  const double _t4155 = (0.7840e4 / 0.81e2)*_t3888;
  const double _t4157 = _t1723*_t4156;
  const double _t4158 = _t1967*_t219;
  const double _t4160 = _t1189*_t689;
  const double _t4169 = _t1736*_t654;
  const double _t4174 = _t1189*_t713;
  const double _t4177 = _t1736*_t689;
  const double _t4180 = _t233*_t528;
  const double _t4189 = _t1986*_t522;
  const double _t4190 = _t1736*_t713;
  const double _t4191 = _t110*_t2016;
  const double _t4197 = _t1761*_t690;
  const double _t4198 = _t57*_t83;
  const double _t4199 = _t4198*_t707;
  const double _t4200 = _t1893*_t4199;
  const double _t4201 = _t1996*_t83;
  const double _t4202 = _t281*_t83;
  const double _t4203 = _t1998*_t4202;
  const double _t4204 = _t1906*_t2003;
  const double _t4205 = _t4198*_t4204;
  const double _t4206 = _t654*_t708;
  const double _t4207 = _t499*_t83;
  const double _t4208 = _t1753*_t74;
  const double _t4209 = _t2006*_t526;
  const double _t4210 = _t2003*_t801;
  const double _t4211 = _t103*_t1709;
  const double _t4212 = my_piecewise3(_t48, 0, (0.64e2 / 0.27e2)*_hc15[1]*_hc15[2]*_t1004*_t102*_t103*_t15*_t1905*_t219*_t31*_t34*p->cam_omega + (0.64e2 / 0.81e2)*_hc15[1]*_hc15[2]*_t1004*_t15*_t1905*_t219*_t31*_t56*_t83*p->cam_omega + (0.4e1 / 0.3e1)*_hc15[1]*_t102*_t15*_t201*_t31*_t330*_t34*_t43*_t648*_t74*p->cam_omega + (0.4e1 / 0.9e1)*_hc15[1]*_t103*_t15*_t201*_t31*_t43*_t508*_t74*_t83*p->cam_omega + (0.2e1 / 0.9e1)*_hc15[1]*_t103*_t15*_t201*_t31*_t43*_t648*_t74*_t83*p->cam_omega + (0.14e2 / 0.9e1)*_hc15[1]*_t103*_t15*_t31*_t34*_t43*_t508*_t605*_t74*p->cam_omega + (0.8e1 / 0.3e1)*_hc15[1]*_t15*_t201*_t213*_t31*_t330*_t34*_t43*_t508*_t74*p->cam_omega + (0.8e1 / 0.9e1)*_hc15[2]*_t103*_t15*_t31*_t34*_t508*_t653*_t74*p->cam_omega*gbb + (0.14e2 / 0.81e2)*_t102*_t103*_t1119*_t15*_t31*_t49*p->cam_omega + (0.112e3 / 0.27e2)*_t102*_t103*_t15*_t1892*_t219*_t31*_t34*_t668*p->cam_omega*gbb + (0.16e2 / 0.27e2)*_t102*_t103*_t15*_t219*_t31*_t653*_t668*_t83*p->cam_omega*gbb + _t102*_t1167*_t15*_t31*_t49*_t644*_t83*p->cam_omega + 0.4e1*_t102*_t15*_t1881*_t31*_t3323*_t34*_t49*p->cam_omega + (0.1e1 / 0.3e1)*_t102*_t15*_t1888*_t31*_t330*_t34*_t49*p->cam_omega + (0.32e2 / 0.9e1)*_t102*_t15*_t213*_t219*_t31*_t330*_t34*_t653*_t668*p->cam_omega*gbb + (0.4e1 / 0.9e1)*_t102*_t15*_t213*_t301*_t31*_t330*_t49*p->cam_omega + (0.14e2 / 0.27e2)*_t103*_t1119*_t15*_t213*_t31*_t49*p->cam_omega + (0.1e1 / 0.6e1)*_t103*_t15*_t1709*_t31*_t49*_t83*p->cam_omega + (0.1e1 / 0.18e2)*_t103*_t15*_t1888*_t31*_t49*_t83*p->cam_omega + (0.16e2 / 0.27e2)*_t103*_t15*_t213*_t219*_t31*_t653*_t668*_t83*p->cam_omega*gbb + (0.1e1 / 0.3e1)*_t1167*_t15*_t1881*_t31*_t49*_t83*p->cam_omega - _t1449*_t1711*_t527 + _t15*_t1709*_t213*_t31*_t330*_t34*_t49*p->cam_omega + (0.112e3 / 0.81e2)*_t15*_t1892*_t219*_t31*_t56*_t668*_t83*p->cam_omega*gbb + (0.64e2 / 0.81e2)*_t15*_t219*_t301*_t31*_t56*_t653*_t668*p->cam_omega*gbb + (0.4e1 / 0.9e1)*_t15*_t301*_t31*_t330*_t49*_t644*p->cam_omega + _t15*_t31*_t330*_t34*_t49*_t508*_t648*p->cam_omega - 0.4e1*_t1716*_t527 - _t1752*_t1999 - _t1754*_t3945 - _t1757*_t2008*_t654 - 0.140e3 / 0.81e2*_t1902*_t2707 - _t1995*_t4209 - _t2000*_t4210 - _t2009*_t503*_t619 - _t2015*_t331*_t4211 - _t3315*_t523 - _t3696 - _t3698 - _t3824*_t3939 - _t3936 - 0.32e2 / 0.81e2*_t3937 - 0.56e2 / 0.81e2*_t3938 - _t3940*_t4206 - _t3940*_t4208 - 0.16e2 / 0.9e1*_t3941*_t503 - _t4122*_t49 - _t4123*_t49 - _t4126*_t49 - _t4127*_t49 - _t4129*_t49 - _t4130*_t49 - _t4132*_t49 - 0.56e2 / 0.81e2*_t4200 - 0.140e3 / 0.243e3*_t4201 - 0.32e2 / 0.243e3*_t4203 - 0.64e2 / 0.81e2*_t4205 - _t4206*_t4207 - _t4207*_t4208);
  const double _t4240 = -_hc18[1]*_t4213;
  const double _t4241 = _hc18[2]*(_t599 * _t599);
  const double _t4242 = _hc18[4]*(_t178 * _t178 * _t178 * _t178);
  const double _t4243 = _t1466*_t4217;
  const double _t4244 = _t1800*_t4111;
  const double _t4245 = _t1689*(-_t3280 - _t3281);
  const double _t4246 = _t1689*_t1800;
  const double _t4247 = _t1689*_t599;
  const double _t4248 = _t1765*_t3846;
  const double _t4284 = (_t213 * _t213 * _t213 * _t213);
  const double _t4285 = _t1138*_t1755;
  const double _t4286 = (_t648 * _t648);
  const double _t4287 = _t3329*_t4128;
  const double _t4288 = 0.6e1*_t1715*_t648;
  const double _t4289 = _t105*my_piecewise3(_t51, 0, (0.1e1 / 0.3e1)*_t100*_t96*my_piecewise3(_t52, _t4240 + _t4241 + _t4242 + _t4243 + _t4244 + _t4245 + _t4246 + _t4247 + _t4248, 0) + (0.20e2 / 0.9e1)*_t1174*_t646*_t647*_t96 - _t1885*(_t647 * _t647) - 0.8e1 / 0.9e1*_t1887*_t211*_t337 - (_t211 * _t211 * _t211 * _t211)*_t3338);
  const double _t4300 = _t4291*_t677;
  const double _t4303 = _t4298*_t662;
  const double _t4307 = _hc15[4]*_t223;
  const double _t4308 = _t4298*_t4307;
  const double _t4309 = _hc15[3]*_t1926;
  const double _t4311 = ((_hc15[1]) * (_hc15[1]) * (_hc15[1]) * (_hc15[1]));
  const double _t4312 = _t4311*_t676;
  const double _t4314 = ((_hc15[2]) * (_hc15[2]));
  const double _t4315 = _t4314*_t75;
  const double _t4320 = _hc15[3]*_t1933;
  const double _t4322 = _t4311/pow(_hc15[0], 0.8e1);
  const double _t4324 = _t4314*_t676;
  const double _t4325 = _t1939*_t668;
  const double _t4326 = _hc15[2]*_t4325;
  const double _t4329 = (0.62720e5 / 0.81e2)*_t1911;
  const double _t4331 = (0.7168e4 / 0.243e3)*_t1923;
  const double _t4332 = (0.35840e5 / 0.81e2)*_t1934;
  const double _t4333 = (0.71680e5 / 0.81e2)*_t1941;
  const double _t4337 = (0.4480e4 / 0.27e2)*_t678;
  const double _t4338 = (0.1568e4 / 0.27e2)*_t681;
  const double _t4340 = (_t233 * _t233 * _t233 * _t233);
  const double _t4350 = (0.125440e6 / 0.243e3)*_t1918;
  const double _t4353 = _t4335*_t662;
  const double _t4363 = (0.112e3 / 0.3e1)*_t219*_t681;
  const double _t4367 = (0.78400e5 / 0.81e2)*_t678;
  const double _t4371 = (0.27440e5 / 0.81e2)*_t681;
  const double _t4375 = (0.448e3 / 0.9e1)*_t225;
  const double _t4377 = (_t713 * _t713);
  const double _t4378 = _t4377*_t75;
  const double _t4386 = _t1986*_t689;
  const double _t4387 = _t233*_t713;
  const double _t4391 = _hc15[4]*_t74;
  const double _t4392 = _t1993*_t4298;
  const double _t4393 = _hc15[2]*_t1723;
  const double _t4394 = _t2006*_t710;
  const double _t4395 = _t645*_t707;
  const double _t4396 = _t74*_t883;
  const double _t4397 = _t2009*_t645;
  const double _t4398 = _t2007*_t2013;
  const double _t4399 = my_piecewise3(_t48, 0, (0.256e3 / 0.27e2)*_hc15[1]*_hc15[2]*_t1004*_t103*_t15*_t1905*_t213*_t219*_t31*_t34*p->cam_omega + (0.256e3 / 0.81e2)*_hc15[1]*_hc15[2]*_t1004*_t15*_t1905*_t219*_t31*_t56*_t83*p->cam_omega + (0.896e3 / 0.27e2)*_hc15[1]*_hc15[2]*_t1004*_t15*_t219*_t31*_t34*_t4294*_t56*p->cam_omega + (0.1024e4 / 0.243e3)*_hc15[1]*_hc15[3]*_t15*_t219*_t3042*_t31*_t34*_t4297*_t56*p->cam_omega + (0.8e1 / 0.9e1)*_hc15[1]*_t103*_t15*_t201*_t31*_t43*_t648*_t74*_t83*p->cam_omega + (0.28e2 / 0.9e1)*_hc15[1]*_t103*_t15*_t31*_t34*_t43*_t605*_t648*_t74*p->cam_omega + (0.16e2 / 0.3e1)*_hc15[1]*_t15*_t201*_t213*_t31*_t330*_t34*_t43*_t648*_t74*p->cam_omega + (0.16e2 / 0.9e1)*_hc15[2]*_t103*_t15*_t31*_t34*_t648*_t653*_t74*p->cam_omega*gbb + (0.56e2 / 0.81e2)*_t103*_t1119*_t15*_t213*_t31*_t49*p->cam_omega + (0.2e1 / 0.9e1)*_t103*_t15*_t1888*_t31*_t49*_t83*p->cam_omega + (0.448e3 / 0.27e2)*_t103*_t15*_t1892*_t213*_t219*_t31*_t34*_t668*p->cam_omega*gbb + (0.64e2 / 0.27e2)*_t103*_t15*_t213*_t219*_t31*_t653*_t668*_t83*p->cam_omega*gbb - _t1056*_t3573*_t4293 + (0.4e1 / 0.3e1)*_t1167*_t15*_t1881*_t31*_t49*_t83*p->cam_omega + (0.4e1 / 0.3e1)*_t15*_t1888*_t213*_t31*_t330*_t34*_t49*p->cam_omega + (0.448e3 / 0.81e2)*_t15*_t1892*_t219*_t31*_t56*_t668*_t83*p->cam_omega*gbb + (0.128e3 / 0.81e2)*_t15*_t219*_t301*_t31*_t56*_t653*_t668*p->cam_omega*gbb + (0.256e3 / 0.81e2)*_t15*_t219*_t3042*_t31*_t34*_t4297*_t4314*_t56*p->cam_omega + (0.64e2 / 0.9e1)*_t15*_t219*_t31*_t330*_t34*_t644*_t653*_t668*p->cam_omega*gbb + (0.6832e4 / 0.243e3)*_t15*_t219*_t31*_t34*_t4290*_t56*_t668*p->cam_omega*gbb + (0.1024e4 / 0.81e2)*_t15*_t223*_t3042*_t31*_t34*_t4297*_t4311*_t56*p->cam_omega + (0.8e1 / 0.9e1)*_t15*_t301*_t31*_t330*_t49*_t644*p->cam_omega + _t15*_t31*_t330*_t34*_t4286*_t49*p->cam_omega + 0.4e1*_t15*_t31*_t3323*_t34*_t4284*_t49*p->cam_omega - _t1711*_t2009*_t3858*_t83 - 0.16e2 / 0.3e1*_t1882*_t527 - 0.8e1 / 0.9e1*_t1888*_t331*_t3699 - 0.224e3 / 0.27e2*_t1893*_t4394 - 0.560e3 / 0.81e2*_t1902*_t2010 - 0.3416e4 / 0.243e3*_t1994*_t4291 - 0.128e3 / 0.81e2*_t1998*_t4396 - 0.896e3 / 0.27e2*_t2004*_t4295 - 0.448e3 / 0.81e2*_t2450*_t4295 - _t3587*_t3939 - 0.224e3 / 0.243e3*_t3695 - _t3936 - 0.64e2 / 0.81e2*_t3937 - 0.112e3 / 0.81e2*_t3938 - 0.32e2 / 0.27e2*_t3941*_t4207 - 0.56e2 / 0.27e2*_t3942*_t4207 - 0.224e3 / 0.81e2*_t4200 - 0.560e3 / 0.243e3*_t4201 - 0.128e3 / 0.243e3*_t4203 - 0.256e3 / 0.27e2*_t4204*_t883 - 0.256e3 / 0.81e2*_t4205 - _t4285*_t49 - _t4287*_t49 - _t4288*_t49 - _t4289*_t49 - 0.128e3 / 0.243e3*_t4391*_t4392 - 0.512e3 / 0.27e2*_t4392*_t4393 - _t4395*_t657 - _t4397*_t675 - _t4398*_t657);
  const double _t4400 = 0.3e1*_t361;
  const double _t4401 = 0.3e1*_t123;
  const double _t4406 = _hc13[18]*_t240;
  const double _t4407 = -_hc13[26]*_t726 - _hc13[27]*_t2026 - _hc13[32]*_t718;
  const double _t4409 = 0.3e1*_t2030;
  const double _t4410 = _hc12[0]*_t245;
  const double _t4411 = (0.3e1 / 0.2e1)*_t1246;
  const double _t4412 = 0.3e1*_hc11[0];
  const double _t4413 = _t4412*_t729;
  const double _t4414 = 0.3e1*_t731;
  const double _t4415 = _hc10[0]*_t245;
  const double _t4416 = 0.6e1*_t150;
  const double _t4417 = _t133*_t4416;
  const double _t4418 = _t131*_t4416;
  const double _t4419 = _t150*_t2051;
  const double _t4420 = _t150*_t2053;
  const double _t4421 = 0.3e1*_t735;
  const double _t4422 = 0.3e1*_t401;
  const double _t4425 = -_hc12[10]*_t726 - _hc12[11]*_t2026 - _hc12[13]*_t718;
  const double _t4426 = -_hc11[10]*_t726 - _hc11[11]*_t2026 - _hc11[13]*_t718;
  const double _t4427 = -_hc9[10]*_t726 - _hc9[11]*_t2026 - _hc9[13]*_t718;
  const double _t4428 = _hc9[13]*_t240;
  const double _t4429 = (0.3e1 / 0.2e1)*_t1298;
  const double _t4430 = _t2049*_t3425;
  const double _t4431 = _t3425*_t4410;
  const double _t4435 = _hc7[0]*_t4434;
  const double _t4438 = _t1347*_t4436;
  const double _t4440 = _t1351*_t2090;
  const double _t4441 = _t4436*_t67;
  const double _t4442 = _t161*_t4436;
  const double _t4446 = _hc7[0]*_t4436;
  const double _t4447 = _t1351*_t1370;
  const double _t4450 = _t428*_t435;
  const double _t4452 = _t4444*_t67;
  const double _t4453 = _t161*_t4444;
  const double _t4470 = _t1323*_t765;
  const double _t4471 = _t260*_t557;
  const double _t4472 = _hc0[1]*_hc4[1]*_t760;
  const double _t4474 = _t157*_t763;
  const double _t4476 = (0.392e3 / 0.27e2)*_t171;
  const double _t4478 = (0.9800e4 / 0.27e2)*_t173;
  const double _t4479 = _t2061*_t431;
  const double _t4480 = (0.4900e4 / 0.27e2)*_t173;
  const double _t4481 = _hc7[2]*_t2122;
  const double _t4482 = (0.245e3 / 0.27e2)*_t4481;
  const double _t4485 = _hc8[0]*_t2070;
  const double _t4486 = _t1409*_t362;
  const double _t4488 = _t1405*_t362;
  const double _t4489 = (0.1960e4 / 0.27e2)*_t426;
  const double _t4490 = _hc6[0]*_t4466;
  const double _t4491 = (0.980e3 / 0.27e2)*_t1329;
  const double _t4493 = _hc6[0]*_t2080*_t903;
  const double _t4497 = _t2076*_t466;
  const double _t4498 = _t1401*_t2076;
  const double _t4499 = _hc0[2]*_t3518;
  const double _t4500 = _hc6[0]*_t4467;
  const double _t4501 = (0.4900e4 / 0.27e2)*_t2133;
  const double _t4502 = (0.245e3 / 0.27e2)*_t2135;
  const double _t4503 = _hc4[3]*_t812;
  const double _t4505 = _t1366*_t173;
  const double _t4507 = _t173*_t3529;
  const double _t4514 = _t2148*_t420;
  const double _t4515 = _t1424*_t788;
  const double _t4516 = _t2153*_t420;
  const double _t4517 = _hc6[0]*_t2152;
  const double _t4518 = _t2662*_t787;
  const double _t4519 = _t153*_t2150;
  const double _t4521 = _hc8[1]*_t760;
  const double _t4522 = _hc7[3]*_t4521;
  const double _t4523 = _t4522*_t456;
  const double _t4524 = _hc7[3]*_t2145;
  const double _t4527 = _hc7[2]*_t2157;
  const double _t4528 = (0.245e3 / 0.27e2)*_t2209;
  const double _t4529 = 0.4e1*_t1420;
  const double _t4530 = _t1421*_t362;
  const double _t4531 = _t1419*_t362;
  const double _t4533 = _hc7[2]*_t4521;
  const double _t4534 = _t4533*_t483;
  const double _t4537 = _t3012*_t461;
  const double _t4538 = _t3019*_t468;
  const double _t4539 = _t1386*_t788;
  const double _t4541 = _t3546*_t787;
  const double _t4544 = _hc7[1]*_t2141;
  const double _t4545 = _hc7[1]*_t2231;
  const double _t4586 = _t1182*_t283;
  const double _t4587 = 0.3e1*_t804;
  const double _t4589 = _t343*_t804;
  const double _t4598 = _t1513*_t804;
  const double _t4599 = _t1189*_t2199;
  const double _t4601 = _t1513*_t805;
  const double _t4603 = _t282*_t4559;
  const double _t4604 = _t327*_t802;
  const double _t4605 = _t1172*_t802;
  const double _t4606 = _t4575*_t802;
  const double _t4607 = _t41*_t802;
  const double _t4608 = _t331*_t803;
  const double _t4609 = _t103*_t4608;
  const double _t4610 = my_piecewise3(_t48, 0, _t1179*_t4609 + _t1453*_t4605 - _t3308*_t803*_t83 + _t3321*_t4606 - _t3330*_t4607 + _t4567*_t4604 + _t4603);
  const double _t4611 = _t1194*_t283;
  const double _t4613 = _t370*_t540;
  const double _t4614 = _t245*_t540;
  const double _t4615 = _t540*_t725;
  const double _t4616 = 0.2e1*_t729;
  const double _t4617 = _t3757*_t556;
  const double _t4618 = _hc0[3]*_t561;
  const double _t4619 = _t1577*_t2084;
  const double _t4620 = _t428*_t562;
  const double _t4621 = _t2076*_t3761;
  const double _t4622 = _t2076*_t563;
  const double _t4623 = _t2076*_t566;
  const double _t4624 = _hc0[2]*_t3762;
  const double _t4625 = _t1366*_t565;
  const double _t4626 = _t443*_t562;
  const double _t4627 = _hc6[0]*_t2221;
  const double _t4629 = _t2118*_t816;
  const double _t4630 = _t2662*_t816;
  const double _t4632 = (0.490e3 / 0.81e2)*_t4481;
  const double _t4634 = _t1596*_t362;
  const double _t4635 = _t1424*_t362;
  const double _t4636 = _t4635*_t570;
  const double _t4637 = (0.490e3 / 0.81e2)*_t2135;
  const double _t4639 = _hc8[0]*_t903;
  const double _t4640 = _t2139*_t4639;
  const double _t4643 = _t3557*_t4642;
  const double _t4644 = _hc5[2]*_t1598;
  const double _t4648 = _hc7[3]*_t2234;
  const double _t4650 = _t1598*_t4025;
  const double _t4651 = (0.245e3 / 0.27e2)*_t3559;
  const double _t4652 = _t4651*_t570;
  const double _t4653 = _t1603*_t362;
  const double _t4654 = _t2212*_t574;
  const double _t4655 = _hc6[0]*_t4653;
  const double _t4656 = _t128*_t4533;
  const double _t4658 = _hc7[2]*_t2141;
  const double _t4659 = _t1424*_t4642;
  const double _t4663 = _hc7[2]*_t2657;
  const double _t4664 = _t1609*_t2142;
  const double _t4666 = (0.14e2 / 0.9e1)*_t4025;
  const double _t4667 = _t4017*_t574;
  const double _t4694 = _t343*_t604;
  const double _t4697 = _t3891*_t859;
  const double _t4698 = _t862*_t931;
  const double _t4705 = _t110*_t804;
  const double _t4713 = _t343*_t885;
  const double _t4714 = _t343*_t884;
  const double _t4718 = _t75*_t804;
  const double _t4721 = (0.245e3 / 0.27e2)*_t522;
  const double _t4722 = _t2199*_t233;
  const double _t4723 = _t348*_t885;
  const double _t4724 = _t348*_t884;
  const double _t4726 = _t1736*_t804;
  const double _t4728 = (0.14e2 / 0.9e1)*_t1736;
  const double _t4730 = _t1189*_t2290;
  const double _t4731 = _t1528*_t283;
  const double _t4733 = _t604*_t879;
  const double _t4734 = (0.2e1 / 0.9e1)*_t333;
  const double _t4735 = _t499*_t802;
  const double _t4736 = _t1167*_t4606;
  const double _t4737 = _t508*_t802;
  const double _t4738 = _t1616*_t4733;
  const double _t4739 = _t2284*_t4676;
  const double _t4740 = _t802*_t94;
  const double _t4741 = _t2287*_t4676;
  const double _t4742 = _t1497*_t325*_t802 - _t1756*_t4740 - _t327*_t4738 + _t327*_t4739 + _t327*_t4741 + _t4603;
  const double _t4743 = my_piecewise3(_t48, 0, _t1494*_t4736 - _t1526*_t2285 - _t1526*_t2288 + _t1527*_t4733 + _t1713*_t802 - _t213*_t2198*_t340 + _t2167*_t4735 + _t2284*_t4734 - _t2286*_t3308 + _t2287*_t4734 - 0.4e1 / 0.9e1*_t333*_t4733 + _t3947*_t4608 - _t4131*_t4737 + _t4605*_t94 - _t4673*_t880 + _t4732*_t878 + _t4732*_t882 + _t4742);
  const double _t4744 = _t1648*p->cam_beta;
  const double _t4745 = _t131*_t245;
  const double _t4746 = _t133*_t725;
  const double _t4749 = _t2214*_t362;
  const double _t4751 = _t2216*_t362;
  const double _t4754 = _t362*_t752;
  const double _t4755 = _t461*_t754;
  const double _t4757 = _t4639*_t758;
  const double _t4758 = _t4522*_t594;
  const double _t4759 = _t3557*_t564;
  const double _t4760 = _hc7[3]*_t2300;
  const double _t4762 = _t1606*_t595;
  const double _t4763 = _t3499*_t594;
  const double _t4766 = _t4533*_t595;
  const double _t4767 = _hc4[2]*_t1669;
  const double _t4768 = _t1424*_t564;
  const double _t4769 = _hc7[2]*_t2306;
  const double _t4771 = _t457*_t595;
  const double _t4801 = _t522*_t604;
  const double _t4807 = _t219*_t2426;
  const double _t4808 = _t689*_t804;
  const double _t4809 = _t690*_t804;
  const double _t4811 = _t689*_t805;
  const double _t4815 = _t75*_t884;
  const double _t4822 = _t713*_t804;
  const double _t4823 = _t713*_t805;
  const double _t4831 = _t1736*_t884;
  const double _t4832 = _t2290*_t690;
  const double _t4833 = _t110*_t2455;
  const double _t4834 = _t1761*_t283;
  const double _t4835 = _t2447*_t83*_t879;
  const double _t4836 = _t2448*_t83;
  const double _t4837 = _t526*_t653;
  const double _t4838 = _hc15[3]*_t4202;
  const double _t4839 = _t2449*_t83;
  const double _t4840 = _t2003*_t4198;
  const double _t4842 = _t2001*_t4198;
  const double _t4843 = (0.4e1 / 0.9e1)*_t503;
  const double _t4844 = _hc15[3]*_t1752;
  const double _t4845 = _t2001*_t801;
  const double _t4846 = my_piecewise3(_t48, 0, -_t102*_t2198*_t648 + _t1492*_t802 - _t1615*_t880 + _t1711*_t4740 - _t1755*_t2286 - _t1757*_t2453 - _t1757*_t2454 + _t1758*_t4733 + _t2167*_t4604 + _t2284*_t4843 + _t2287*_t4843 + (0.4e1 / 0.81e2)*_t2365*_t4838 + (0.7e1 / 0.27e2)*_t2369*_t2707 + _t2451*_t4844 + _t2452*_t4210 - _t2452*_t4845 - _t3655*_t4737 + _t3865*_t4736 + _t4211*_t4608 + _t4673*_t878 + _t4673*_t882 - _t4674*_t4837*_t879 + _t4679*_t4837*_t707 - 0.8e1 / 0.9e1*_t4733*_t503 - _t4738*_t499 + _t4739*_t499 + _t4741*_t499 + _t4742 - 0.10e2 / 0.27e2*_t4835 + (0.5e1 / 0.27e2)*_t4836 + (0.7e1 / 0.81e2)*_t4839 + _t4840*_t4841 - _t4841*_t4842);
  const double _t4847 = _t1554*_t2049;
  const double _t4848 = _t1554*_t4410;
  const double _t4852 = _hc7[2]*_t4537;
  const double _t4853 = _t1424*_t3018;
  const double _t4854 = _hc7[2]*_t4538;
  const double _t4855 = _t3546*_t816;
  const double _t4858 = 0.3e1*_t2233;
  const double _t4895 = _t1892*_t223;
  const double _t4904 = _t1892*_t677;
  const double _t4916 = (0.280e3 / 0.9e1)*_t2355;
  const double _t4917 = (0.1400e4 / 0.9e1)*_t2359;
  const double _t4922 = (0.224e3 / 0.27e2)*_t2379;
  const double _t4923 = (0.1120e4 / 0.9e1)*_t2776;
  const double _t4924 = (0.2240e4 / 0.9e1)*_t1940;
  const double _t4926 = (0.56e2 / 0.9e1)*_t662;
  const double _t4927 = (0.280e3 / 0.9e1)*_t677;
  const double _t4928 = (0.56e2 / 0.9e1)*_t931;
  const double _t4929 = _t4928*_t857;
  const double _t4940 = _t653*_t690;
  const double _t4941 = _hc15[1]*_t2350;
  const double _t4946 = _t1719*_t604;
  const double _t4947 = 0.4e1*_t4946;
  const double _t4955 = (0.980e3 / 0.27e2)*_t662;
  const double _t4956 = 0.12e2*_t2421;
  const double _t4957 = (0.224e3 / 0.27e2)*_t662;
  const double _t4959 = _t2365*_t662;
  const double _t4964 = (0.4900e4 / 0.27e2)*_t677;
  const double _t4966 = _t219*_t881;
  const double _t4967 = 0.4e1*_t4966;
  const double _t4969 = (0.1120e4 / 0.27e2)*_t677;
  const double _t4970 = _t857*_t931;
  const double _t4971 = (0.980e3 / 0.27e2)*_t4970;
  const double _t4976 = _t1954*_t283;
  const double _t4986 = 0.3e1*_t884;
  const double _t4987 = _t689*_t884;
  const double _t4988 = _t233*_t884;
  const double _t4997 = _t1986*_t885;
  const double _t4999 = _t1986*_t884;
  const double _t5003 = _t2455*_t690;
  const double _t5004 = _t2016*_t283;
  const double _t5005 = _t1892*_t57;
  const double _t5006 = _t1993*_t4897;
  const double _t5007 = _hc15[3]*_t3891;
  const double _t5008 = _t223*_t4311;
  const double _t5009 = _t219*_t4314;
  const double _t5011 = _t653*_t710;
  const double _t5013 = _hc15[3]*_t710*_t74;
  const double _t5015 = _t2001*_t883;
  const double _t5016 = _t2003*_t883;
  const double _t5017 = _t2006*_t2013;
  const double _t5018 = _t2009*_t2014;
  const double _t5019 = my_piecewise3(_t48, 0, _t1056*_t4557*_t4909 + _t1158*_t2284 + _t1158*_t2287 - _t1437*_t880 + _t1453*_t1711*_t802 - _t1755*_t803*_t83 + _t1877*_t2284 + _t1877*_t2287 + _t1888*_t4609 - _t2002*_t5010 + _t2004*_t5010 + (0.5e1 / 0.3e1)*_t2006*_t5011 - 0.10e2 / 0.3e1*_t2007*_t5011 - 0.1e1 / 0.3e1*_t201*_t264*_t5018 + _t2010*_t264*_t5012 - _t2011*_t4733 + _t2365*_t5013*_t711 + (0.44e2 / 0.27e2)*_t2450*_t4905 + _t2451*_t4838 + _t2452*_t4840 - _t2452*_t4842 - _t2728*_t5017 + _t4124*_t4606 - _t4128*_t4607 + (0.16e2 / 0.81e2)*_t4391*_t5006 + (0.64e2 / 0.9e1)*_t4393*_t5006 + _t4395*_t822 + _t4397*_t829 + _t4398*_t822 + _t4547*_t5005*_t707 - _t4550*_t5005*_t879 + _t4567*_t4735 + _t4603 - 0.10e2 / 0.9e1*_t4835 + (0.5e1 / 0.9e1)*_t4836 + (0.7e1 / 0.27e2)*_t4839 - 0.128e3 / 0.81e2*_t5006*_t5007 - 0.128e3 / 0.27e2*_t5006*_t5008 - 0.32e2 / 0.27e2*_t5006*_t5009 - _t5014*_t5015 + _t5014*_t5016 - _t645*_t841*_t879);
  const double _t5024 = -_hc13[18]*_t891 - _hc13[27]*_t893 - _t1232;
  const double _t5025 = 0.3e1*_t1246;
  const double _t5026 = _t133*_t287;
  const double _t5027 = _t4412*_t894;
  const double _t5028 = 0.3e1*_t895;
  const double _t5029 = _t150*_t288;
  const double _t5030 = -_hc12[11]*_t893 - _hc12[8]*_t891 - _t1254;
  const double _t5031 = -_hc11[11]*_t893 - _hc11[8]*_t891 - _t1269;
  const double _t5032 = -_hc9[11]*_t893 - _hc9[8]*_t891 - _t1286;
  const double _t5033 = 0.3e1*_t1298;
  const double _t5034 = _t2478*_t3425;
  const double _t5035 = _t2479*_t3425;
  const double _t5037 = _t248*_t419;
  const double _t5046 = _t1409*_t5045;
  const double _t5049 = _t171*gaa;
  const double _t5053 = _t1421*_t5045;
  const double _t5063 = _t288*_t540;
  const double _t5064 = _t287*_t540;
  const double _t5065 = _t287*_t370;
  const double _t5066 = 0.2e1*_t898;
  const double _t5080 = 0.2e1*_t3972;
  const double _t5093 = _t1554*_t2478;
  const double _t5094 = _t1554*_t2479;
  const double _t5113 = _t5112*_t662;
  const double _t5115 = _t5112*_t677;
  const double _t5123 = _hc13[27]*_t942;
  const double _t5124 = _hc10[0]*_t389;
  const double _t5125 = _hc10[0]*_t2051;
  const double _t5126 = _hc10[0]*_t2053;
  const double _t5127 = _hc11[0]*_t2571;
  const double _t5128 = _hc11[0]*_t945;
  const double _t5129 = _hc11[5]*_t2581;
  const double _t5130 = _t131*_t150;
  const double _t5131 = _t133*_t150;
  const double _t5134 = 0.2e1*_t401;
  const double _t5135 = _hc9[6]*_t939;
  const double _t5137 = _hc7[0]*_t5038;
  const double _t5139 = _hc8[1]*_t5137;
  const double _t5141 = _t5038*_t67;
  const double _t5142 = _t161*_t5038;
  const double _t5143 = _hc4[0]*_t5038;
  const double _t5151 = _t5146*_t67;
  const double _t5152 = _t161*_t5146;
  const double _t5165 = (0.784e3 / 0.81e2)*_t763;
  const double _t5166 = _t3757*_t760;
  const double _t5167 = _hc0[3]*_t762;
  const double _t5169 = _t2076*_t764;
  const double _t5170 = _t2076*_t2120;
  const double _t5171 = _hc0[2]*_t4472;
  const double _t5173 = _t1366*_t765;
  const double _t5174 = _t443*_t4471;
  const double _t5177 = _t1577*_t3021;
  const double _t5178 = _hc6[0]*_t2640;
  const double _t5179 = _t2118*_t3021;
  const double _t5180 = (0.245e3 / 0.81e2)*_t173;
  const double _t5182 = _t2127*_t942;
  const double _t5184 = _t1389*_t903;
  const double _t5185 = _t2129*_t942;
  const double _t5186 = _t1329*_t942;
  const double _t5187 = _t3516*_t428;
  const double _t5188 = _t2586*_t466;
  const double _t5189 = _hc8[0]*_t2586;
  const double _t5190 = _t2098*_t463;
  const double _t5194 = _t2586*_t4480;
  const double _t5195 = _t171*_t2113;
  const double _t5197 = _t962*_t976;
  const double _t5199 = _t962*_t978;
  const double _t5205 = (0.16e2 / 0.3e1)*_t2147;
  const double _t5208 = (0.7840e4 / 0.81e2)*_t426;
  const double _t5209 = _t2148*_t362;
  const double _t5210 = _t4635*_t788;
  const double _t5211 = (0.3920e4 / 0.81e2)*_t1329;
  const double _t5213 = _t2152*_t362;
  const double _t5214 = _t2212*_t787;
  const double _t5215 = _hc6[0]*_t5213;
  const double _t5216 = _hc8[0]*_t2108;
  const double _t5217 = _t2148*_t461;
  const double _t5219 = _hc8[0]*_t2148;
  const double _t5221 = _hc7[3]*_t2654;
  const double _t5222 = 0.2e1*_t4503;
  const double _t5223 = _hc8[0]*_t2153;
  const double _t5224 = _t3783*_t991;
  const double _t5228 = _hc7[2]*_t2666;
  const double _t5229 = _hc5[2]*_t2666;
  const double _t5233 = _t461*_t5232;
  const double _t5234 = _hc7[2]*_t5233;
  const double _t5235 = 0.4e1*_t2142;
  const double _t5236 = _t1424*_t5201;
  const double _t5238 = _t468*_t5237;
  const double _t5241 = _hc7[2]*_t2660;
  const double _t5244 = _hc5[1]*_t2664;
  const double _t5245 = _hc7[1]*_t2660;
  const double _t5246 = 0.2e1*_t2158;
  const double _t5276 = _t2686*_t3891;
  const double _t5277 = _t1031*_t1719;
  const double _t5280 = _t1043*_t662;
  const double _t5282 = _t1045*_t1723;
  const double _t5283 = (_t804 * _t804);
  const double _t5284 = _t5283*_t75;
  const double _t5285 = _t1049*_t343;
  const double _t5289 = _t1061*_t343;
  const double _t5294 = 0.4e1*_t804;
  const double _t5295 = (0.56e2 / 0.9e1)*_t2190;
  const double _t5297 = (0.980e3 / 0.27e2)*_t278;
  const double _t5301 = _t1049*_t348;
  const double _t5303 = _t2199*_t864;
  const double _t5304 = _t1061*_t348;
  const double _t5305 = _t1189*_t2709;
  const double _t5306 = _t1028*_t707;
  const double _t5307 = (0.1e1 / 0.12e2)*_t333;
  const double _t5308 = _t1028*_t1526;
  const double _t5309 = _t327*_t783;
  const double _t5310 = _t1028*_t879;
  const double _t5311 = _t2197*_t5310;
  const double _t5312 = _t1033*_t2009;
  const double _t5313 = (0.1e1 / 0.24e2)*_t2006;
  const double _t5314 = _t1057*_t5270 - _t1059*_t5270 + _t1060*_t2167;
  const double _t5315 = my_piecewise3(_t48, 0, -_t2009*_t2706*_t3946 - _t2705*_t5308 + _t329*_t5311 + _t501*_t5310 - _t5306*_t5307 - _t5306*_t5309 + _t5307*_t5312 + _t5308*_t5313 + _t5309*_t5312 + _t5314);
  const double _t5317 = _t563*_t903;
  const double _t5318 = _t426*_t942;
  const double _t5319 = _t1577*_t903;
  const double _t5320 = _t189*_t5319;
  const double _t5322 = _t2215*_t942;
  const double _t5323 = _t3761*_t428;
  const double _t5324 = _t2586*_t563;
  const double _t5325 = _t2586*_t566;
  const double _t5326 = _t2098*_t560;
  const double _t5327 = _hc5[1]*_t362;
  const double _t5328 = _t5327*_t816;
  const double _t5329 = _t2212*_t816;
  const double _t5330 = _hc6[0]*_t5328;
  const double _t5331 = _t2225*_t362;
  const double _t5332 = _t4635*_t818;
  const double _t5333 = _hc7[3]*_t2719;
  const double _t5334 = _hc7[2]*_t2722;
  const double _t5336 = _t2643*_t461;
  const double _t5337 = _hc8[2]*_t5192;
  const double _t5342 = _hc8[0]*_t982;
  const double _t5346 = _t1000*_t1386;
  const double _t5350 = _t1577*_t5192;
  const double _t5351 = _t1606*_t574;
  const double _t5381 = _t604*_t805;
  const double _t5383 = _t1189*_t218;
  const double _t5385 = _t283*_t804;
  const double _t5390 = _t1049*_t522;
  const double _t5391 = _t804*_t884;
  const double _t5392 = _t5391*_t75;
  const double _t5394 = _t1061*_t522;
  const double _t5395 = _t233*_t2709;
  const double _t5396 = _t1049*_t528;
  const double _t5397 = _t110*_t2815;
  const double _t5398 = _t1061*_t528;
  const double _t5399 = _t2290*_t864;
  const double _t5400 = _t2746*_t57;
  const double _t5401 = _t2003*_t5400;
  const double _t5402 = _t2746*_t4838;
  const double _t5403 = _t83*_t880;
  const double _t5404 = _t1028*_t1757;
  const double _t5405 = _t2673*_t5306;
  const double _t5406 = _t2001*_t5400;
  const double _t5407 = _t499*_t783;
  const double _t5408 = _t2673*_t5312;
  const double _t5409 = (0.1e1 / 0.12e2)*_t503;
  const double _t5410 = my_piecewise3(_t48, 0, _t1008*_t2239*_t4733*_t526 - 0.1e1 / 0.54e2*_t1008*_t2281 - 0.1e1 / 0.18e2*_t1008*_t2284*_t801 + (0.1e1 / 0.27e2)*_t1008*_t5403 - _t1757*_t2009*_t2706*_t331 + _t2289*_t5311 - _t2705*_t5404 + (0.1e1 / 0.18e2)*_t2707*_t2750 - _t2730*_t4210 + _t2730*_t4845 - 0.1e1 / 0.18e2*_t2746*_t4844 + _t2814*_t5356 - _t325*_t5401 + _t325*_t5406 - _t327*_t5405 + _t327*_t5408 - _t499*_t5405 + _t499*_t5408 - _t5306*_t5409 + _t5309*_t5310 + _t5310*_t5407 + _t5312*_t5409 + _t5313*_t5404 + _t5314 - 0.1e1 / 0.54e2*_t5402);
  const double _t5438 = _hc15[3]*_t666;
  const double _t5442 = (0.78400e5 / 0.81e2)*_t1940;
  const double _t5452 = _t1008*_t2359;
  const double _t5454 = _t2560*_t857;
  const double _t5455 = _t2750*_t844;
  const double _t5458 = _hc15[3]*_t843;
  const double _t5459 = (0.280e3 / 0.9e1)*_t2776;
  const double _t5460 = (0.560e3 / 0.9e1)*_t1940;
  const double _t5462 = _t653*_t864;
  const double _t5485 = _t1940*_t2746;
  const double _t5486 = (_t884 * _t884);
  const double _t5488 = _t5486*_t75;
  const double _t5489 = _t1049*_t689;
  const double _t5492 = _t604*_t885;
  const double _t5495 = 0.16e2*_t2421;
  const double _t5499 = (0.3920e4 / 0.81e2)*_t4970;
  const double _t5502 = (0.56e2 / 0.9e1)*_t278;
  const double _t5504 = _t1061*_t689;
  const double _t5505 = _t1061*_t690;
  const double _t5507 = _t283*_t884;
  const double _t5511 = _t1049*_t713;
  const double _t5512 = _t1061*_t713;
  const double _t5513 = _t2815*_t690;
  const double _t5514 = _t2455*_t864;
  const double _t5515 = _t5112*_t57;
  const double _t5517 = _t34*_t5515;
  const double _t5519 = my_piecewise3(_t48, 0, -_t1008*_t2282 - _t1008*_t2285*_t710 + _t1008*_t4733*_t525*_t710 + (0.2e1 / 0.27e2)*_t1008*_t5403 + (0.1e1 / 0.24e2)*_t1028*_t5017 + (0.1e1 / 0.12e2)*_t1033*_t4397 + _t1056*_t5254*_t5445 - _t1159*_t5401 + _t1159*_t5406 - 0.7e1 / 0.54e2*_t1994*_t5443 + _t2002*_t5516 - _t2004*_t5516 + _t2009*_t2239*_t2750*_t710 - _t2239*_t2746*_t5013 - 0.19e2 / 0.54e2*_t2450*_t5444 - _t2706*_t5018 + _t2749*_t5015 - _t2749*_t5016 + _t2814*_t5257 + (0.7e1 / 0.27e2)*_t3146*_t5443 - _t4391*_t5248*_t5515 - 0.8e1 / 0.3e1*_t4393*_t5517 - _t4395*_t5518 - _t4398*_t5518 + _t500*_t5310 + (0.16e2 / 0.27e2)*_t5007*_t5517 + _t5008*_t5251*_t5515 + _t5009*_t5249*_t5515 - _t5306*_t5407 + _t5311*_t644 + _t5312*_t5407 + _t5314 - 0.1e1 / 0.27e2*_t5402);
  const double _t5520 = _hc11[0]*_t2823;
  const double _t5521 = _hc11[1]*_t2833;
  const double _t5522 = _hc11[5]*_t2834;
  const double _t5523 = _hc11[6]*_t1079;
  const double _t5524 = _hc12[6]*_t1079;
  const double _t5530 = _t171*_t903;
  const double _t5552 = 0.4e1*_t895;
  const double _t5553 = _hc10[0]*_t1103;
  const double _t5554 = 0.2e1*_t2463;
  const double _t5555 = 0.2e1*_t2464;
  const double _t5561 = _hc11[0]*_t1103;
  const double _t5578 = _hc13[32]*_t939;
  const double _t5580 = _hc12[5]*_t2929;
  const double _t5586 = _hc9[13]*_t939;
  const double _t5587 = (0.3e1 / 0.4e1)*_t2936;
  const double _t5588 = _hc12[9]*_t2937;
  const double _t5589 = _hc12[5]*_t150;
  const double _t5590 = _hc11[9]*_t2937;
  const double _t5591 = _hc9[5]*_t2929;
  const double _t5592 = _hc9[9]*_t2930;
  const double _t5597 = _t2924*_t743;
  const double _t5600 = _t1347*_t5574;
  const double _t5602 = _t5574*_t67;
  const double _t5603 = _t161*_t5574;
  const double _t5604 = _hc4[0]*_t3471;
  const double _t5605 = _hc7[0]*_t5574;
  const double _t5608 = _t2634*_t362;
  const double _t5609 = _t2636*_t362;
  const double _t5614 = _t260*_t5319;
  const double _t5616 = _t2632*_t942;
  const double _t5617 = _t428*_t4471;
  const double _t5618 = _t2090*_t2120;
  const double _t5619 = _t2098*_t761;
  const double _t5620 = _hc7[3]*_t2990;
  const double _t5622 = (0.140e3 / 0.3e1)*_t764;
  const double _t5625 = _t2990*_t3557;
  const double _t5626 = _hc8[0]*_t4509;
  const double _t5629 = _t1000*_t5327;
  const double _t5630 = _t1000*_t2212;
  const double _t5635 = _t173*_t2955;
  const double _t5637 = _t2926*_t466;
  const double _t5638 = _t1401*_t2926;
  const double _t5639 = (0.1225e4 / 0.36e2)*_t2133;
  const double _t5640 = _t1000*_t4533;
  const double _t5641 = _t2990*_t3499;
  const double _t5644 = (0.7e1 / 0.12e2)*_t2655;
  const double _t5647 = _hc8[2]*_t5646;
  const double _t5651 = _t2148*_t962;
  const double _t5652 = (0.7e1 / 0.12e2)*_t2152;
  const double _t5653 = _t1577*_t5646;
  const double _t5657 = 0.3e1*_t4503;
  const double _t5658 = _t2153*_t962;
  const double _t5659 = _t3018*_t3557;
  const double _t5662 = (0.245e3 / 0.18e2)*_t252*_t4533;
  const double _t5663 = 0.6e1*_t2142;
  const double _t5664 = (0.28e2 / 0.3e1)*_t2230;
  const double _t5665 = _t254*_t468;
  const double _t5666 = (0.490e3 / 0.9e1)*_t5665;
  const double _t5671 = _t2662*_t3012;
  const double _t5672 = _hc5[1]*_t3017*_t772;
  const double _t5673 = _t3019*_t3566;
  const double _t5701 = _t3083*_t931;
  const double _t5702 = _t3084*_t931;
  const double _t5709 = (0.7e1 / 0.12e2)*_t75;
  const double _t5712 = _t3115*_t3891;
  const double _t5713 = _t1045*_t1719;
  const double _t5716 = _t1723*_t3127;
  const double _t5718 = _t110*_t3109;
  const double _t5720 = _t3116*_t805;
  const double _t5724 = _t1028*_t662;
  const double _t5725 = _t5724*_t805;
  const double _t5728 = _t2190*_t2697;
  const double _t5729 = _t1049*_t804;
  const double _t5733 = (0.28e2 / 0.3e1)*_t2190;
  const double _t5737 = _t1061*_t1189;
  const double _t5738 = _t2798*_t804;
  const double _t5739 = _t1061*_t805;
  const double _t5742 = _t110*_t3148;
  const double _t5743 = _t2709*_t864;
  const double _t5745 = _t2007*_t3147;
  const double _t5748 = (0.1e1 / 0.24e2)*_t3074*_t4198*_t879 - 0.1e1 / 0.48e2*_t3074*_t4199 + _t3143*_t5686 + (0.1e1 / 0.144e3)*_t3144*_t4202 + _t4840*_t5747 - _t4842*_t5747;
  const double _t5749 = my_piecewise3(_t48, 0, _t1752*_t3145 + _t2707*_t5746 + _t3046*_t4210 - _t3046*_t4845 - _t4209*_t5744 + _t526*_t5745 + _t5748);
  const double _t5750 = _hc12[5]*_t540;
  const double _t5752 = _t2955*_t565;
  const double _t5753 = _t2926*_t563;
  const double _t5754 = _t2926*_t566;
  const double _t5755 = _t2991*_t816;
  const double _t5756 = _hc8[0]*_t2223;
  const double _t5757 = _t2223*_t962;
  const double _t5759 = (0.7e1 / 0.12e2)*_t2720;
  const double _t5760 = _hc8[0]*_t2225;
  const double _t5761 = _t2225*_t962;
  const double _t5786 = _hc15[1]*_t5784;
  const double _t5822 = _t1061*_t283;
  const double _t5826 = _t233*_t3109;
  const double _t5828 = _t3116*_t885;
  const double _t5829 = _t5724*_t885;
  const double _t5832 = _t2190*_t2808;
  const double _t5833 = _t1049*_t884;
  const double _t5834 = _t1061*_t885;
  const double _t5835 = _t2798*_t884;
  const double _t5836 = _t233*_t3148;
  const double _t5837 = _t2815*_t864;
  const double _t5838 = _t1993*_t5770;
  const double _t5839 = _t1993*_t5009;
  const double _t5840 = _t5007*_t57;
  const double _t5841 = my_piecewise3(_t48, 0, _t2010*_t5746 + _t257*_t281*_t5786 - _t257*_t3043*_t878 + _t3043*_t4733*_t58 - _t3046*_t5015 + _t3046*_t5016 + _t3145*_t4396 + (0.1e1 / 0.36e2)*_t4391*_t5838 + _t4393*_t5838 - _t4394*_t5744 - 0.2e1 / 0.3e1*_t5008*_t5838 + _t5745*_t710 + _t5748 - _t5770*_t5840*_t778 - _t5771*_t5839);
  const double _t5846 = _hc12[10]*_t3155;
  const double _t5847 = _hc12[6]*_t3157;
  const double _t5850 = _hc9[11]*_t942;
  const double _t5851 = _hc12[5]*_t3157;
  const double _t5852 = _hc12[9]*_t3155;
  const double _t5853 = _hc12[1]*_t3157;
  const double _t5854 = _hc12[6]*_t3161*_t942;
  const double _t5856 = _t3164*_t5855;
  const double _t5857 = _hc11[9]*_hc12[1]*_t3155;
  const double _t5890 = (0.35e2 / 0.3e1)*_t677;
  const double _t5898 = _hc9[8]*_t5038;
  const double _t5899 = _hc12[6]*_t3216;
  const double _t5900 = _hc12[1]*_t3218;
  const double _t5901 = _hc11[2]*_t3220;
  const double _t5902 = _hc12[2]*_t3220;
  const double _t5918 = _hc12[1]*_t3249;
  const double _t5919 = 0.3e1*_t1108;
  const double _t5939 = _hc10[0]*_hc12[9];
  const double _t5942 = (0.35e2 / 0.48e2)*_t248;
  const double _t5943 = _hc7[0]*_t5933;
  const double _t5948 = _t5576*_t67;
  const double _t5949 = _t161*_t5576;
  const double _t5952 = _hc7[0]*_t5931;
  const double _t5953 = _t161*_t5931;
  const double _t5954 = _t5931*_t67;
  const double _t5957 = _t3022*_t760;
  const double _t5958 = _t2955*_t765;
  const double _t5959 = (0.490e3 / 0.9e1)*_t426;
  const double _t5962 = (0.245e3 / 0.9e1)*_t1329;
  const double _t5965 = 0.3e1*_t2635;
  const double _t5968 = (0.70e2 / 0.3e1)*_t764;
  const double _t5974 = _hc8[0]*_t2634;
  const double _t5975 = _t2634*_t962;
  const double _t5981 = 0.3e1*_t2639;
  const double _t5982 = _hc8[0]*_t2641;
  const double _t5983 = _t2641*_t962;
  const double _t6014 = _t4307*_t5995;
  const double _t6019 = _t5997*_t677;
  const double _t6020 = (_t283 * _t283 * _t283 * _t283);
  const double _t6032 = _t1033*_t3891;
  const double _t6033 = _t1028*_t1719;
  const double _t6036 = _t1940*_t3045;
  const double _t6037 = (0.14e2 / 0.3e1)*_t3116;
  const double _t6040 = (0.14e2 / 0.3e1)*_t5724;
  const double _t6041 = 0.9e1*_t1028*_t1723;
  const double _t6042 = (0.70e2 / 0.3e1)*_t1046;
  const double _t6043 = (0.1225e4 / 0.9e1)*_t1046;
  const double _t6044 = (_t1061 * _t1061);
  const double _t6045 = _t6044*_t75;
  const double _t6048 = _t1049*_t2798;
  const double _t6049 = 0.4e1*_t3148;
  const double _t6050 = my_piecewise3(_t48, 0, _t1056*_t5987*_t5990 - 0.1e1 / 0.96e2*_t1993*_t4391*_t5995 - _t1993*_t4393*_t6002 + _t1993*_t5008*_t5999 - 0.5e1 / 0.32e2*_t1994*_t5997 - _t2002*_t5994 + _t2004*_t5994 + (0.1e1 / 0.16e2)*_t2450*_t5772 + _t257*_t5840*_t5995 + (0.5e1 / 0.16e2)*_t3146*_t5997 + _t5839*_t5996);
  const double _t6078 = _t6074*_t948;
  const double _t3265 = _hc29[5]*_t3264*_t40;
  const double _t3286 = _t315*_t40;
  const double _t3287 = 0.3e1*_t317;
  const double _t3289 = 0.3e1*_t1150;
  const double _t3290 = -_hc29[9]*_t1121;
  const double _t3291 = 0.2e1*_t1145;
  const double _t3292 = _hc29[12]*_t303;
  const double _t3293 = -_hc29[14]*_t85;
  const double _t3294 = -_hc29[13]*_t85;
  const double _t3295 = _hc29[11]*_t91 + _t3294;
  const double _t3296 = _hc29[10]*_t303;
  const double _t3297 = -_hc29[11]*_t85;
  const double _t3298 = _hc29[8]*_t91 + _t3297;
  const double _t3299 = _hc29[7]*_t311 + _hc29[7]*_t313 - _t3295*_t85 + _t3296 + _t3298*_t91;
  const double _t3300 = -_hc29[6]*_t1121;
  const double _t3301 = 0.2e1*_t1149;
  const double _t3302 = _hc29[7]*_t303;
  const double _t3303 = -_hc29[8]*_t85;
  const double _t3306 = _hc25[4]*_t93;
  const double _t3309 = _t322*_t342;
  const double _t3341 = _hc19[4]*_t74;
  const double _t3342 = _hc20[4]*_t112;
  const double _t3343 = _hc22[4]*_t114;
  const double _t3345 = 0.3e1*_t344;
  const double _t3348 = _hc20[3]*_hc21[0];
  const double _t3349 = (0.14e2 / 0.3e1)*_t3348;
  const double _t3350 = _hc22[3]*_hc23[0];
  const double _t3351 = (0.245e3 / 0.9e1)*_t3350;
  const double _t3353 = _t1187*_t3352;
  const double _t3485 = (0.6832e4 / 0.81e2)*_hc30[9];
  const double _t3491 = _t2085*_t452;
  const double _t3493 = _hc5[0]*_t452;
  const double _t3496 = _t1379*_t1382;
  const double _t3538 = (0.28e2 / 0.9e1)*_t471;
  const double _t3539 = _t165*_t171;
  const double _t3541 = _t3540*_t452;
  const double _t3543 = _t1409*_t1416;
  const double _t3555 = _t1416*_t1421;
  const double _t3596 = _hc29[8]*_t196 + _t3297;
  const double _t3597 = _hc29[11]*_t196 + _t3294;
  const double _t3598 = _t3296 - _t3597*_t85;
  const double _t3599 = _hc29[7]*_t490 - _hc29[7]*_t491 + _t3596*_t91 + _t3598;
  const double _t3600 = _hc29[4]*_t196 + _t3303;
  const double _t3601 = _t3302 - _t3596*_t85;
  const double _t3602 = 0.2e1*_t1476;
  const double _t3609 = _t3292 - _t85*(_hc29[13]*_t196 + _t3293);
  const double _t3618 = _t1139*_t1473 + _t3265;
  const double _t3619 = _t1153*_t318;
  const double _t3620 = _hc25[3]*_t1155;
  const double _t3621 = _t1702*_t496;
  const double _t3622 = _t1702*_t497;
  const double _t3623 = _t107*_t1156;
  const double _t3624 = _t215*_t3623;
  const double _t3626 = _t322*_t510;
  const double _t3627 = _hc25[1]*_t1181;
  const double _t3663 = _hc22[3]*_t1502;
  const double _t3664 = _t1182*_t3663;
  const double _t3665 = _hc19[3]*_t1505;
  const double _t3666 = _t1182*_t3348;
  const double _t3667 = _t223*_t3350;
  const double _t3668 = _t1182*_t3667;
  const double _t3669 = _hc20[3]*_t520;
  const double _t3670 = _t1182*_t3341;
  const double _t3672 = _hc22[2]*_hc23[1];
  const double _t3673 = _t1971*_t3672;
  const double _t3674 = _hc19[2]*_t110;
  const double _t3677 = _t1187*_t3676;
  const double _t3678 = _t1508*_t1979;
  const double _t3679 = _hc20[2]*_t110;
  const double _t3680 = _t1183*_t522;
  const double _t3682 = (0.7e1 / 0.3e1)*_t3348;
  const double _t3684 = (0.245e3 / 0.18e2)*_t3350;
  const double _t3687 = _t1194*_t2264;
  const double _t3688 = _hc19[1]*_t1505;
  const double _t3689 = _hc20[1]*_t1194;
  const double _t3690 = _t1194*_t1741;
  const double _t3691 = _t3345*_t528;
  const double _t3766 = _t165*_t562;
  const double _t3768 = _t1384*_t452;
  const double _t3786 = _hc5[3]*_t1413;
  const double _t3787 = _t1414*_t452;
  const double _t3788 = _t1416*_t1418;
  const double _t3795 = _t3794*_t452;
  const double _t3800 = _hc5[2]*_t1413;
  const double _t3811 = _hc5[2]*_t1607;
  const double _t3822 = _hc5[1]*_t1413;
  const double _t3836 = -_hc29[1]*_t3835;
  const double _t3837 = _hc29[3]*_t600 + _hc29[3]*_t602 + _t196*_t3600 + _t3601;
  const double _t3839 = 0.2e1*_t1474;
  const double _t3840 = _hc29[7]*_t600 + _hc29[7]*_t602 + _t196*_t3596 + _t3598;
  const double _t3841 = _t1139*_t1470 + _t3300 - _t3840*_t85;
  const double _t3852 = 0.2e1*_t1470;
  const double _t3853 = _t1139*_t1471 + _t3290 - _t85*(_hc29[10]*_t600 + _hc29[10]*_t602 + _t196*_t3597 + _t3609);
  const double _t3856 = _t205*_t612;
  const double _t3859 = _t202*(_hc27[9]*_t3858 + _t3857*_t830) + _t622;
  const double _t3860 = _t202*(_hc26[9]*_t3858 + _t3857*_t833) + _t630;
  const double _t3861 = _hc25[3]*_t215*_t321;
  const double _t3862 = _hc25[2]*_t3625;
  const double _t3863 = _t1484*_t1702;
  const double _t3864 = _hc25[1]*_t1500;
  const double _t3883 = _hc23[2]*_t75;
  const double _t3884 = _t1501*_t3883;
  const double _t3886 = _t654*_t661;
  const double _t3887 = _t1191*_t343;
  const double _t3894 = _t1508*_t683;
  const double _t3895 = _t3341*_t343;
  const double _t3897 = _t1512*_t3663;
  const double _t3898 = _hc19[3]*_t696;
  const double _t3899 = _t1512*_t3348;
  const double _t3900 = _t1512*_t3667;
  const double _t3901 = _hc20[3]*_t705;
  const double _t3902 = _t1956*_t655;
  const double _t3903 = _t654*_t667;
  const double _t3904 = _t1513*_t1963;
  const double _t3905 = _hc23[0]*_t1518;
  const double _t3907 = _t1520*_t1730;
  const double _t3908 = _hc19[2]*_t696;
  const double _t3910 = 0.2e1*_t344;
  const double _t3914 = _t1523*_t3672;
  const double _t3918 = _t1187*_t223;
  const double _t3919 = _t3917*_t3918;
  const double _t3921 = _t1508*_t3920;
  const double _t3922 = (0.28e2 / 0.9e1)*_t704;
  const double _t3923 = _t3679*_t528;
  const double _t3924 = _t344*_t348;
  const double _t3926 = _t3348*_t522;
  const double _t3927 = _t1736*_t3350;
  const double _t3928 = _t1528*_t2264;
  const double _t3929 = _hc19[1]*_t696;
  const double _t3930 = _hc20[1]*_t1528;
  const double _t3931 = _t1528*_t1741;
  const double _t3932 = 0.2e1*_t876;
  const double _t3934 = 0.2e1*_t521;
  const double _t4010 = (0.14e2 / 0.9e1)*_t471;
  const double _t4087 = _hc5[3]*_t568;
  const double _t4102 = _hc29[2]*_t1797 + _hc29[2]*_t1799 + _hc29[2]*_t1801 + _hc29[2]*_t1802 + _t196*_t3837 + _t3839*_t600 + _t3839*_t602 + _t3841;
  const double _t4106 = 0.3e1*_t1686;
  const double _t4107 = 0.3e1*_t488;
  const double _t4115 = _t1695*_t3288 + _t3265 - _t4056*_t492 - _t85*(_hc29[6]*_t1797 + _hc29[6]*_t1799 + _hc29[6]*_t1801 + _hc29[6]*_t1802 + _t196*_t3840 + _t3852*_t600 + _t3852*_t602 + _t3853);
  const double _t4116 = _hc25[3]*_t107*_t639;
  const double _t4117 = _t1702*_t650;
  const double _t4118 = _hc25[2]*_t215;
  const double _t4119 = _t4118*_t510;
  const double _t4120 = 0.6e1*_t4119;
  const double _t4121 = _hc25[1]*_t1717;
  const double _t4133 = _t115*_t1893;
  const double _t4134 = _hc23[3]*_t511;
  const double _t4135 = _hc15[3]*_t515;
  const double _t4136 = _hc23[2]*_t115;
  const double _t4137 = _hc23[1]*_t115;
  const double _t4138 = _t1926*_t514;
  const double _t4140 = _t115*_t1936;
  const double _t4143 = _t223*_t685;
  const double _t4144 = _t1953*_t4143;
  const double _t4145 = _t1954*_t3341;
  const double _t4148 = _hc22[2]*_t3883;
  const double _t4149 = _t4148*_t654;
  const double _t4151 = _t1960*_t654;
  const double _t4152 = _hc22[2]*_t4151;
  const double _t4153 = _t1187*_t522;
  const double _t4154 = _t1191*_t522;
  const double _t4159 = _t1508*_t1970;
  const double _t4161 = _hc22[3]*_hc23[1];
  const double _t4162 = _t4160*_t4161;
  const double _t4163 = _hc19[3]*_t1975;
  const double _t4164 = _t1729*_t3348;
  const double _t4165 = _t1729*_t3667;
  const double _t4166 = _hc20[3]*_t1981;
  const double _t4167 = _t1982*_t75;
  const double _t4168 = _t1983*_t1985;
  const double _t4170 = _hc22[1]*_t528;
  const double _t4171 = _t1962*_t654;
  const double _t4172 = _t1738*_t219;
  const double _t4173 = _hc23[0]*_t4170;
  const double _t4175 = _hc19[2]*_t1975;
  const double _t4176 = _hc20[2]*_t1981;
  const double _t4178 = _t202*_t3672;
  const double _t4179 = (0.980e3 / 0.27e2)*_t4178;
  const double _t4181 = _hc19[2]*_t695;
  const double _t4182 = 0.16e2*_t4181;
  const double _t4183 = _t1985*_t3918;
  const double _t4184 = _t1508*_t225;
  const double _t4185 = (0.3920e4 / 0.27e2)*_t4184;
  const double _t4186 = (0.14e2 / 0.3e1)*_hc20[2];
  const double _t4187 = _t4186*_t704;
  const double _t4188 = _t1183*_t713;
  const double _t4192 = _t1761*_t2264;
  const double _t4193 = _hc19[1]*_t1975;
  const double _t4194 = _hc20[1]*_t1761;
  const double _t4195 = _t1741*_t1761;
  const double _t4196 = _hc20[1]*_t1981;
  const double _t4254 = -_hc28[18]*_t2528 - _hc28[27]*_t203;
  const double _t4255 = -_hc28[27]*_t2528 - _hc28[32]*_t203;
  const double _t4256 = _hc28[17]*_t4253 + _hc28[26]*_t619 - _t203*_t4255 - _t2528*_t4254;
  const double _t4257 = 0.6e1*_t631;
  const double _t4258 = 0.4e1*_t496;
  const double _t4259 = _hc25[3]*_t1823;
  const double _t4260 = 0.4e1*_t497;
  const double _t4261 = 0.12e2*_t1857;
  const double _t4262 = 0.4e1*_t1841;
  const double _t4263 = 0.4e1*_t1856;
  const double _t4264 = 0.6e1*_hc26[0];
  const double _t4265 = 0.12e2*_t640;
  const double _t4272 = -_hc27[11]*_t203 - _hc27[8]*_t2528;
  const double _t4273 = -_hc27[11]*_t2528 - _hc27[13]*_t203;
  const double _t4274 = _hc27[10]*_t619 + _hc27[7]*_t4253 - _t203*_t4273 - _t2528*_t4272;
  const double _t4275 = -_hc26[11]*_t203 - _hc26[8]*_t2528;
  const double _t4276 = -_hc26[11]*_t2528 - _hc26[13]*_t203;
  const double _t4277 = _hc26[10]*_t619 + _hc26[7]*_t4253 - _t203*_t4276 - _t2528*_t4275;
  const double _t4278 = -_hc24[11]*_t203 - _hc24[8]*_t2528;
  const double _t4279 = -_hc24[11]*_t2528 - _hc24[13]*_t203;
  const double _t4280 = _hc24[10]*_t619 + _hc24[7]*_t4253 - _t203*_t4279 - _t2528*_t4278;
  const double _t4281 = _t4118*_t4258;
  const double _t4282 = _t4118*_t4260;
  const double _t4283 = _hc25[1]*_t1890;
  const double _t4292 = _hc22[0]*_t4291;
  const double _t4296 = _hc23[4]*_t78;
  const double _t4299 = _hc15[4]*_t220;
  const double _t4302 = _hc23[3]*_t1039;
  const double _t4304 = _t4295*_t77;
  const double _t4305 = _t227*_t4295;
  const double _t4306 = _t1921*_t4298;
  const double _t4310 = _hc19[0]*_t4309;
  const double _t4313 = _hc19[0]*_t4312;
  const double _t4317 = _t2389*_t659;
  const double _t4318 = _hc22[0]*_t4298;
  const double _t4319 = _t4298*_t77;
  const double _t4321 = _t227*_t4298;
  const double _t4323 = _t1917*_t677;
  const double _t4327 = _t4325*_t665;
  const double _t4334 = _t2374*_t685;
  const double _t4336 = _hc20[0]*_t685;
  const double _t4339 = _t1948*_t1951;
  const double _t4341 = _t1893*_t700;
  const double _t4342 = _hc22[1]*_hc23[3];
  const double _t4343 = _t4342*_t690;
  const double _t4345 = _t1972*_t3883;
  const double _t4347 = _t1719*_t1974;
  const double _t4348 = _hc15[3]*_t1966;
  const double _t4349 = _t698*_t931;
  const double _t4351 = _t1956*_t233;
  const double _t4352 = (0.31360e5 / 0.81e2)*_t654*_t660;
  const double _t4354 = _hc21[0]*_t1976;
  const double _t4355 = _t233*_t691;
  const double _t4356 = _t1191*_t689;
  const double _t4357 = _hc15[1]*_hc19[1];
  const double _t4358 = _t4357*_t690;
  const double _t4360 = _t1723*_t1974;
  const double _t4362 = _t1954*_t3663;
  const double _t4365 = _t1936*_t700;
  const double _t4366 = _t4355*_t677;
  const double _t4368 = _t1977*_t4338;
  const double _t4369 = _hc20[3]*_t1954;
  const double _t4370 = _t1977*_t3917;
  const double _t4372 = _t1954*_t3667;
  const double _t4373 = _t231*_t697;
  const double _t4374 = (0.14e2 / 0.3e1)*_t685;
  const double _t4376 = _t1976*_t1983;
  const double _t4379 = _t1956*_t1986;
  const double _t4380 = _t1719*_t1988;
  const double _t4381 = _hc22[1]*_t713;
  const double _t4382 = _hc21[0]*_t1989;
  const double _t4383 = _t1963*_t1986;
  const double _t4384 = _hc23[0]*_t4381;
  const double _t4385 = _t1983*_t1989;
  const double _t4388 = _t3918*_t4387;
  const double _t4389 = _hc20[1]*_t2016;
  const double _t4390 = _t1741*_t2016;
  const double _t4432 = 0.3e1*_t174;
  const double _t4433 = 0.3e1*_t484;
  const double _t4439 = _t4436*_t966;
  const double _t4445 = _t2100*_t967;
  const double _t4451 = _t1335*_t451;
  const double _t4455 = (0.476e3 / 0.27e2)*_hc30[9];
  const double _t4457 = _t2085*_t759;
  const double _t4459 = _hc5[0]*_t759;
  const double _t4460 = _t1382*_t2110;
  const double _t4461 = _t2076*_t453;
  const double _t4465 = _t452*_t738;
  const double _t4473 = _t165*_t763;
  const double _t4477 = _hc0[1]*_hc31[5]*_t2061;
  const double _t4487 = _hc31[5]*_t4468;
  const double _t4495 = _t171*_t2086;
  const double _t4510 = _t1414*_t759;
  const double _t4511 = _t165*_t2125;
  const double _t4512 = _t171*_t759;
  const double _t4535 = (0.7e1 / 0.6e1)*_t3011;
  const double _t4536 = _hc5[2]*_t4535;
  const double _t4581 = _hc27[0]*_t269;
  const double _t4582 = _t1702*_t2338;
  const double _t4583 = _t1702*_t4581;
  const double _t4584 = _hc20[3]*_t2188;
  const double _t4585 = _hc19[3]*_t798;
  const double _t4588 = _t3682*_t75;
  const double _t4590 = _t3684*_t75;
  const double _t4591 = _hc20[2]*_t1051;
  const double _t4592 = (0.7e1 / 0.6e1)*_t4591;
  const double _t4593 = _t3131*_t3672;
  const double _t4594 = _t110*_t2189;
  const double _t4595 = _t3135*_t3918;
  const double _t4596 = _t1508*_t3137;
  const double _t4597 = _t3345*_t804;
  const double _t4600 = _t1183*_t805;
  const double _t4602 = _hc20[1]*_t2188;
  const double _t4612 = 0.2e1*_t2248;
  const double _t4628 = _t165*_t2211;
  const double _t4631 = _t3767*_t759;
  const double _t4633 = _t2126*_t362;
  const double _t4641 = _hc5[3]*_t2140;
  const double _t4646 = _t1416*_t991;
  const double _t4649 = _hc5[3]*_t4010;
  const double _t4657 = _hc5[2]*_t2140;
  const double _t4662 = _hc5[2]*_t2656;
  const double _t4690 = 0.2e1*_t2293;
  const double _t4691 = _t1478*p->cam_beta;
  const double _t4692 = _t205*_t269;
  const double _t4693 = _t207*_t793;
  const double _t4695 = _t1187*_t4694;
  const double _t4696 = _t1191*_t4694;
  const double _t4699 = _t76*_t863;
  const double _t4700 = _t1983*_t279;
  const double _t4701 = _t2192*_t3663;
  const double _t4702 = _t2192*_t3348;
  const double _t4703 = _t229*_t3667;
  const double _t4704 = _t3672*_t693;
  const double _t4706 = _t1735*_t804;
  const double _t4707 = _t1516*_t604;
  const double _t4708 = _t1518*_t604;
  const double _t4709 = _hc21[0]*_t4707;
  const double _t4710 = _t2199*_t2264;
  const double _t4711 = _hc20[1]*_t2199;
  const double _t4712 = _t1741*_t2199;
  const double _t4715 = _t1730*_t2201;
  const double _t4716 = _hc19[2]*_t1505;
  const double _t4717 = _t1187*_t1506;
  const double _t4719 = (0.14e2 / 0.9e1)*_t3926;
  const double _t4720 = _t3350*_t4718;
  const double _t4725 = _t3910*_t528;
  const double _t4727 = _t3348*_t805;
  const double _t4729 = (0.245e3 / 0.27e2)*_t3927;
  const double _t4748 = _t362*_t741;
  const double _t4761 = _t1416*_t254;
  const double _t4780 = _t108*_t612;
  const double _t4781 = _t108*_t269;
  const double _t4782 = _t108*_t793;
  const double _t4783 = 0.2e1*_t832;
  const double _t4784 = _t113*_t662;
  const double _t4785 = _t2365*_t4137;
  const double _t4786 = _t2365*_t516;
  const double _t4787 = _t2365*_t518;
  const double _t4788 = _hc15[2]*_t4138;
  const double _t4789 = _t113*_t677;
  const double _t4790 = _hc22[1]*_t804;
  const double _t4791 = _hc21[0]*_t2267;
  const double _t4792 = _t2257*_t231;
  const double _t4793 = _hc23[0]*_t4790;
  const double _t4794 = _t113*_t863;
  const double _t4795 = _t4148*_t805;
  const double _t4796 = _hc22[2]*_t805;
  const double _t4797 = _t1191*_t805;
  const double _t4798 = _hc22[2]*_t2254;
  const double _t4799 = (0.490e3 / 0.81e2)*_t4798;
  const double _t4800 = _t2415*_t604;
  const double _t4802 = _hc22[2]*_t2418;
  const double _t4803 = _t1187*_t4801;
  const double _t4804 = _t1191*_t604;
  const double _t4805 = _t4804*_t662;
  const double _t4806 = (0.9800e4 / 0.81e2)*_t4804*_t677;
  const double _t4810 = _t3341*_t689;
  const double _t4812 = _t1189*_t4161*_t885;
  const double _t4813 = _t1726*_t3348;
  const double _t4814 = _t3667*_t703;
  const double _t4816 = _t3350*_t4815;
  const double _t4817 = _t1739*_t604;
  const double _t4818 = _t2416*_t528;
  const double _t4819 = _hc21[0]*_t4817;
  const double _t4820 = _t1730*_t2280;
  const double _t4821 = _t344*_t713;
  const double _t4824 = _hc20[2]*_t2694;
  const double _t4825 = _t1052*_t3672;
  const double _t4826 = _t1521*_t2189;
  const double _t4827 = _t2264*_t2290;
  const double _t4828 = _hc20[1]*_t2290;
  const double _t4829 = _t1741*_t2290;
  const double _t4830 = _t3348*_t885;
  const double _t4862 = 0.3e1*_t603;
  const double _t4863 = 0.3e1*_t197;
  const double _t4868 = _hc28[18]*_t264;
  const double _t4869 = -_hc28[26]*_t829 - _hc28[27]*_t2315 - _hc28[32]*_t822;
  const double _t4871 = 0.3e1*_t2319;
  const double _t4872 = (0.3e1 / 0.2e1)*_t1825;
  const double _t4873 = 0.3e1*_hc26[0];
  const double _t4874 = _t4873*_t832;
  const double _t4875 = 0.3e1*_t834;
  const double _t4876 = _hc25[0]*_t269;
  const double _t4877 = 0.6e1*_t640;
  const double _t4878 = _t207*_t4877;
  const double _t4879 = _t205*_t4877;
  const double _t4880 = _t2340*_t640;
  const double _t4881 = _t2342*_t640;
  const double _t4882 = 0.3e1*_t838;
  const double _t4883 = 0.3e1*_t839;
  const double _t4886 = -_hc27[10]*_t829 - _hc27[11]*_t2315 - _hc27[13]*_t822;
  const double _t4887 = -_hc26[10]*_t829 - _hc26[11]*_t2315 - _hc26[13]*_t822;
  const double _t4888 = -_hc24[10]*_t829 - _hc24[11]*_t2315 - _hc24[13]*_t822;
  const double _t4889 = _hc24[13]*_t264;
  const double _t4890 = (0.3e1 / 0.2e1)*_t1876;
  const double _t4891 = _t2338*_t4118;
  const double _t4892 = _t4118*_t4581;
  const double _t4893 = 0.3e1*_t236;
  const double _t4894 = 0.3e1*_t714;
  const double _t4896 = _hc22[0]*_t4895;
  const double _t4899 = _t1917*_t4897;
  const double _t4900 = _t1035*_t4897;
  const double _t4901 = _t1921*_t2379;
  const double _t4902 = _t4897*_t77;
  const double _t4903 = _t227*_t4897;
  const double _t4906 = _t1036*_t2389;
  const double _t4907 = _hc22[0]*_t4897;
  const double _t4908 = _t1921*_t1940;
  const double _t4911 = _t662*_t669;
  const double _t4912 = _t1905*_t684;
  const double _t4913 = _t4905*_t77;
  const double _t4914 = _t227*_t4905;
  const double _t4918 = _hc20[0]*_t863;
  const double _t4919 = _t1951*_t2398;
  const double _t4921 = _t2365*_t686;
  const double _t4925 = _t685*_t842;
  const double _t4930 = _t1893*_t871;
  const double _t4931 = _t662*_t869;
  const double _t4932 = _t4342*_t864;
  const double _t4933 = _hc15[3]*_t867;
  const double _t4934 = _t2408*_t931;
  const double _t4935 = _t1956*_t283;
  const double _t4936 = _t283*_t691;
  const double _t4937 = _t4357*_t864;
  const double _t4938 = _t1936*_t871;
  const double _t4939 = _t231*_t868;
  const double _t4942 = (0.9800e4 / 0.27e2)*_t700;
  const double _t4943 = _t2350*_t665;
  const double _t4944 = (0.4900e4 / 0.27e2)*_t700;
  const double _t4945 = (0.245e3 / 0.27e2)*_t2254;
  const double _t4948 = _hc23[0]*_t2359;
  const double _t4949 = _t1976*_t604;
  const double _t4950 = _hc32[5]*_t4928;
  const double _t4951 = (0.1960e4 / 0.27e2)*_t660;
  const double _t4952 = _t4951*_t604;
  const double _t4953 = _hc21[0]*_t4926;
  const double _t4954 = _t4804*_t689;
  const double _t4958 = _t2375*_t697;
  const double _t4960 = _t2365*_t698;
  const double _t4961 = _t1968*_t2365;
  const double _t4962 = _hc15[2]*_t4358;
  const double _t4963 = _hc21[0]*_t4927;
  const double _t4972 = (0.7e1 / 0.3e1)*_t863;
  const double _t4973 = _t231*_t2414;
  const double _t4974 = _t223*_t863;
  const double _t4975 = _t2190*_t697;
  const double _t4977 = _t1187*_t885;
  const double _t4978 = _t1191*_t885;
  const double _t4979 = _hc22[1]*_t884;
  const double _t4980 = _hc21[0]*_t2440;
  const double _t4981 = _t1723*_t2438;
  const double _t4982 = _t2433*_t3663;
  const double _t4983 = _hc23[0]*_t4979;
  const double _t4984 = _t2433*_t3348;
  const double _t4985 = _t2433*_t3667;
  const double _t4989 = (0.245e3 / 0.27e2)*_t2411;
  const double _t4990 = 0.4e1*_t1988;
  const double _t4991 = _t1989*_t604;
  const double _t4992 = _t2416*_t713;
  const double _t4993 = (0.980e3 / 0.27e2)*_t1899;
  const double _t4994 = (0.4900e4 / 0.27e2)*_t2423;
  const double _t4995 = _t1730*_t2446;
  const double _t4996 = 0.3e1*_t2277;
  const double _t4998 = _t3345*_t884;
  const double _t5000 = _t2264*_t2455;
  const double _t5001 = _hc20[1]*_t2455;
  const double _t5002 = _t1741*_t2455;
  const double _t5036 = (0.3080e4 / 0.243e3)*_hc30[1];
  const double _t5040 = _t901*gaa;
  const double _t5042 = _t901*_t938/(na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t5043 = (0.280e3 / 0.27e2)*_hc30[1];
  const double _t5044 = (0.35e2 / 0.9e1)*_hc30[1];
  const double _t5048 = (0.448e3 / 0.27e2)*_hc30[1];
  const double _t5051 = (0.2240e4 / 0.27e2)*_hc30[1];
  const double _t5052 = (0.112e3 / 0.9e1)*_t2496*_t721*_t903;
  const double _t5054 = _hc5[2]*_t289;
  const double _t5055 = _t1414*_t5054;
  const double _t5056 = _t1702*_t2513;
  const double _t5057 = _t1702*_t2514;
  const double _t5058 = _hc20[3]*_t934;
  const double _t5059 = _hc20[2]*_t296;
  const double _t5060 = (0.7e1 / 0.3e1)*_t5059;
  const double _t5061 = _hc20[1]*_t934;
  const double _t5062 = 0.2e1*_t2512;
  const double _t5069 = _t2494*_t5045;
  const double _t5070 = _hc5[3]*_t906;
  const double _t5071 = _t2496*_t2499;
  const double _t5072 = _hc5[2]*_t906;
  const double _t5073 = (0.14e2 / 0.9e1)*_t5054;
  const double _t5074 = _t5073*_t65;
  const double _t5075 = 0.2e1*_t2520;
  const double _t5076 = _t207*_t294;
  const double _t5077 = _t2515*_t75;
  const double _t5078 = _hc20[2]*_t934;
  const double _t5079 = (0.14e2 / 0.9e1)*_t5059;
  const double _t5081 = _t2506*_t65;
  const double _t5082 = _t2838*_t65;
  const double _t5083 = _t108*_t295;
  const double _t5084 = _t108*_t294;
  const double _t5085 = 0.2e1*_t4119;
  const double _t5086 = 0.2e1*_t927;
  const double _t5087 = _hc30[1]*_t2550;
  const double _t5088 = _t2553*_t5087;
  const double _t5089 = _t2555*_t5087;
  const double _t5090 = _t2516*_t2557;
  const double _t5091 = _t2558*_t75;
  const double _t5092 = _t2516*_t2561;
  const double _t5099 = -_hc28[18]*_t920 - _hc28[27]*_t922 - _t1812;
  const double _t5100 = 0.3e1*_t1825;
  const double _t5101 = _t4873*_t923;
  const double _t5102 = 0.3e1*_t924;
  const double _t5103 = _t295*_t640;
  const double _t5104 = _t294*_t640;
  const double _t5105 = -_hc27[11]*_t922 - _hc27[8]*_t920 - _t1832;
  const double _t5106 = -_hc26[11]*_t922 - _hc26[8]*_t920 - _t1847;
  const double _t5107 = -_hc24[11]*_t922 - _hc24[8]*_t920 - _t1864;
  const double _t5108 = 0.3e1*_t1876;
  const double _t5109 = _t2513*_t4118;
  const double _t5110 = _t2514*_t4118;
  const double _t5111 = _t272*_t653;
  const double _t5114 = _t929*gbb;
  const double _t5116 = _t1004*_t929/(nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t5117 = _t198*_t5044;
  const double _t5118 = _t662*_t697;
  const double _t5120 = _t677*_t697;
  const double _t5121 = (0.112e3 / 0.9e1)*_t2516*_t825*_t931;
  const double _t5136 = 0.2e1*_t261;
  const double _t5138 = _t5038*_t966;
  const double _t5150 = _t2075*_t250;
  const double _t5155 = _t738*_t759;
  const double _t5158 = _t2111*_t942;
  const double _t5159 = _t2586*_t453;
  const double _t5163 = _t1382*_t2625;
  const double _t5168 = _t2086*_t763;
  const double _t5175 = _t165*_t2630;
  const double _t5176 = _t4474*_t759;
  const double _t5181 = _hc30[9]*_t171;
  const double _t5191 = _t2642*_t65;
  const double _t5196 = _hc31[5]*_t2716;
  const double _t5202 = _t165*_t472;
  const double _t5207 = _hc31[5]*_t2498;
  const double _t5220 = _hc5[3]*_t2656;
  const double _t5225 = (0.28e2 / 0.9e1)*_t2144;
  const double _t5226 = (0.56e2 / 0.9e1)*_t4761;
  const double _t5230 = (0.14e2 / 0.9e1)*_t3011;
  const double _t5231 = _hc5[2]*_t5230;
  const double _t5273 = _hc26[5]*_t2681;
  const double _t5274 = _t2683*_t75;
  const double _t5275 = _t2684*_t75;
  const double _t5278 = _hc32[5]*_t2689;
  const double _t5279 = _t1028*_t1042;
  const double _t5281 = _t1028*_t1044;
  const double _t5286 = _hc20[3]*_t2694;
  const double _t5287 = 0.2e1*_t4585;
  const double _t5288 = _t1055*_t3667;
  const double _t5290 = (0.14e2 / 0.9e1)*_t1051;
  const double _t5291 = _hc20[2]*_t5290;
  const double _t5293 = _t3672*_t5292;
  const double _t5296 = _t1187*_t5295;
  const double _t5298 = _t1508*_t5297;
  const double _t5299 = _t1029*_t1956;
  const double _t5300 = _hc20[1]*_t2694;
  const double _t5302 = 0.2e1*_t2200;
  const double _t5316 = _hc30[9]*_t562;
  const double _t5321 = _t2600*_t562;
  const double _t5335 = _t5045*_t957;
  const double _t5340 = _t2648*_t903;
  const double _t5367 = _t516*_t931;
  const double _t5368 = _hc30[9]*_t113;
  const double _t5369 = _t1008*_t2258;
  const double _t5370 = _t4136*_t931;
  const double _t5371 = _t1008*_t2260;
  const double _t5372 = _t113*_t850;
  const double _t5373 = _t4137*_t662;
  const double _t5374 = _t2746*_t516;
  const double _t5375 = _t2746*_t518;
  const double _t5376 = _t2387*_t514;
  const double _t5377 = _t113*_t854;
  const double _t5378 = _t2267*_t604;
  const double _t5379 = _t2416*_t804;
  const double _t5380 = _hc21[0]*_t5378;
  const double _t5382 = _t1187*_t5381;
  const double _t5384 = _t1049*_t4161;
  const double _t5386 = _hc22[2]*_t522;
  const double _t5387 = _t2264*_t2709;
  const double _t5388 = _hc20[1]*_t2709;
  const double _t5389 = _t1741*_t2709;
  const double _t5393 = _t1061*_t1183;
  const double _t5422 = _hc28[27]*_t1008;
  const double _t5423 = _hc25[0]*_t631;
  const double _t5424 = _hc25[0]*_t2340;
  const double _t5425 = _hc25[0]*_t2342;
  const double _t5426 = _hc26[0]*_t2679;
  const double _t5427 = _hc26[0]*_t1011;
  const double _t5428 = _t205*_t640;
  const double _t5429 = _t207*_t640;
  const double _t5432 = 0.2e1*_t839;
  const double _t5433 = _hc24[6]*_t1005;
  const double _t5434 = 0.2e1*_t284;
  const double _t5435 = _hc22[0]*_t5112;
  const double _t5436 = _t1035*_t5112;
  const double _t5437 = _hc23[1]*_t5435;
  const double _t5439 = _t5112*_t77;
  const double _t5440 = _t227*_t5112;
  const double _t5441 = _hc19[0]*_t5112;
  const double _t5448 = _t2364*_t274;
  const double _t5449 = _t5444*_t77;
  const double _t5450 = _t227*_t5444;
  const double _t5453 = _t842*_t863;
  const double _t5456 = _t1008*_t2399;
  const double _t5457 = _t2746*_t686;
  const double _t5461 = _t1951*_t2785;
  const double _t5463 = _t2792*_t3883;
  const double _t5464 = _t869*_t931;
  const double _t5465 = _t2375*_t868;
  const double _t5466 = _t1049*_t1191;
  const double _t5467 = _t2365*_t869;
  const double _t5468 = _t2365*_t2408;
  const double _t5469 = _hc15[2]*_t4937;
  const double _t5471 = _t4936*_t677;
  const double _t5472 = _t231*_t2788;
  const double _t5473 = _hc22[1]*_t1061;
  const double _t5474 = _hc21[0]*_t2801;
  const double _t5475 = _hc23[0]*_t5473;
  const double _t5476 = _t1008*_t694;
  const double _t5477 = _hc30[9]*_t697;
  const double _t5478 = _t1008*_t2417;
  const double _t5479 = _t4351*_t931;
  const double _t5480 = _t1008*_t2419;
  const double _t5481 = _t2762*_t697;
  const double _t5482 = _t2746*_t4355;
  const double _t5483 = _t2746*_t698;
  const double _t5484 = _t2387*_t694;
  const double _t5487 = (0.16e2 / 0.3e1)*_t2435;
  const double _t5490 = _hc32[5]*_t2560;
  const double _t5491 = (0.7840e4 / 0.81e2)*_t660;
  const double _t5493 = _t1187*_t5492;
  const double _t5494 = _t4804*_t885;
  const double _t5496 = _t2440*_t604;
  const double _t5497 = _t2416*_t884;
  const double _t5498 = _hc21[0]*_t5496;
  const double _t5500 = _t5384*_t690;
  const double _t5501 = _t3352*_t863;
  const double _t5503 = _t1983*_t5502;
  const double _t5506 = _t2813*_t3672;
  const double _t5508 = _t2264*_t2815;
  const double _t5509 = _hc20[1]*_t2815;
  const double _t5510 = _t1741*_t2815;
  const double _t5526 = _t5525*_t902;
  const double _t5527 = _hc30[1]*_t763;
  const double _t5528 = _hc30[1]*_t2459;
  const double _t5529 = _t2112*_t5528;
  const double _t5531 = _hc30[1]*_t5530;
  const double _t5533 = _hc30[1]*_t2858;
  const double _t5534 = _hc26[1]*_t2846;
  const double _t5535 = _hc26[5]*_t2847;
  const double _t5536 = _t5528*_t562;
  const double _t5537 = _t2507*_t903;
  const double _t5538 = _t2840*_t903;
  const double _t5539 = _hc30[1]*_t2526;
  const double _t5540 = _t113*_t2850;
  const double _t5541 = _hc26[0]*_t2844;
  const double _t5542 = _hc26[6]*_t1098;
  const double _t5543 = _hc27[6]*_t1098;
  const double _t5545 = _t5544*_t930;
  const double _t5546 = _t662*_t868;
  const double _t5547 = _t677*_t868;
  const double _t5548 = _t5539*_t697;
  const double _t5549 = _t2850*_t697;
  const double _t5562 = _hc26[0]*_t1111;
  const double _t5564 = 0.4e1*_t924;
  const double _t5565 = _hc25[0]*_t1111;
  const double _t5566 = 0.2e1*_t2530;
  const double _t5567 = 0.2e1*_t2531;
  const double _t5593 = (0.3e1 / 0.4e1)*_t789;
  const double _t5601 = _t2090*_t966;
  const double _t5606 = _t1370*_t966;
  const double _t5607 = _t2926*_t453;
  const double _t5611 = _hc30[9]*_t2998;
  const double _t5615 = _t2600*_t763;
  const double _t5628 = _t1416*_t3017;
  const double _t5631 = _t2*_t2952;
  const double _t5636 = _t171*_t2970;
  const double _t5643 = _t5045*_t956;
  const double _t5645 = _t2993*_t65;
  const double _t5650 = _t2999*_t903;
  const double _t5656 = _hc5[3]*_t4535;
  const double _t5661 = _t1414*_t986;
  const double _t5670 = _t3023*_t65;
  const double _t5689 = _hc27[5]*_t3048;
  const double _t5690 = (0.3e1 / 0.4e1)*_t3055;
  const double _t5691 = _hc27[9]*_t3056;
  const double _t5692 = _hc27[5]*_t108;
  const double _t5693 = _hc26[9]*_t3056;
  const double _t5694 = _hc24[5]*_t3048;
  const double _t5695 = _hc24[9]*_t3049;
  const double _t5696 = (0.3e1 / 0.4e1)*_t806;
  const double _t5697 = _t198*_t3069;
  const double _t5698 = _t3071*_t44;
  const double _t5703 = _t115*_t3074;
  const double _t5704 = (0.7e1 / 0.6e1)*_t3090;
  const double _t5705 = _t3045*_t516;
  const double _t5706 = _t3045*_t518;
  const double _t5707 = (0.35e2 / 0.6e1)*_t3090;
  const double _t5708 = (0.1225e4 / 0.36e2)*_t2423;
  const double _t5710 = _t2267*_t5709;
  const double _t5711 = _t1956*_t3114;
  const double _t5714 = _hc32[5]*_t3120;
  const double _t5715 = _t1028*_t4790;
  const double _t5717 = _t3109*_t3341;
  const double _t5719 = _t2698*_t5709;
  const double _t5721 = _hc32[5]*_t3119;
  const double _t5722 = _t4186*_t5721;
  const double _t5723 = _t1028*_t3123;
  const double _t5726 = (0.7e1 / 0.6e1)*_hc20[3]*_t1049*_t1051;
  const double _t5727 = 0.3e1*_t4585;
  const double _t5730 = (0.7e1 / 0.3e1)*_t4591;
  const double _t5732 = 0.6e1*_t2189;
  const double _t5734 = _t1187*_t5733;
  const double _t5735 = _t1508*_t278;
  const double _t5736 = (0.490e3 / 0.9e1)*_t5735;
  const double _t5740 = _hc20[1]*_t3130;
  const double _t5741 = _t1977*_t3135;
  const double _t5751 = (0.3e1 / 0.4e1)*_t819;
  const double _t5774 = _hc28[32]*_t1005;
  const double _t5781 = _hc24[13]*_t1005;
  const double _t5782 = _hc27[5]*_t640;
  const double _t5783 = (0.3e1 / 0.4e1)*_t886;
  const double _t5787 = _t3043*_t847;
  const double _t5790 = _t1917*_t5770;
  const double _t5791 = _t1035*_t2379;
  const double _t5792 = _t5770*_t77;
  const double _t5793 = _t227*_t5770;
  const double _t5794 = _hc19[0]*_t4315;
  const double _t5795 = _hc22[0]*_t5770;
  const double _t5796 = _t1035*_t1940;
  const double _t5797 = _t3045*_t686;
  const double _t5798 = _t2795*_t604;
  const double _t5799 = _t1049*_t4804;
  const double _t5801 = _hc30[9]*_t868*_t931;
  const double _t5802 = _t1008*_t2789;
  const double _t5804 = _t4935*_t931;
  const double _t5805 = _t1008*_t2790;
  const double _t5806 = _t2762*_t868;
  const double _t5807 = _t4936*_t662;
  const double _t5808 = _t2379*_t869;
  const double _t5809 = _t2379*_t2408;
  const double _t5810 = _t2387*_t866;
  const double _t5811 = _t3109*_t3663;
  const double _t5812 = (0.140e3 / 0.3e1)*_t869;
  const double _t5814 = _t3109*_t3348;
  const double _t5815 = _t4972*_t75;
  const double _t5816 = _t1983*_t3135;
  const double _t5817 = _t2801*_t604;
  const double _t5818 = _t1061*_t2416;
  const double _t5819 = _t3074*_t700;
  const double _t5820 = _t3045*_t698;
  const double _t5821 = _t1968*_t3045;
  const double _t5823 = _t2264*_t3148;
  const double _t5824 = _hc20[1]*_t3148;
  const double _t5825 = _t1741*_t3148;
  const double _t5827 = _t2809*_t5709;
  const double _t5830 = _t2440*_t5709;
  const double _t5831 = _t1028*_t4979;
  const double _t5858 = _t2835*_t942;
  const double _t5860 = _t240*_t3446*_t901;
  const double _t5862 = _hc30[1]*_t2998;
  const double _t5865 = _t3168*_t5044;
  const double _t5866 = _t3179*_t903;
  const double _t5867 = _t5073*_t760;
  const double _t5868 = _hc27[10]*_t3186;
  const double _t5869 = _hc27[6]*_t3188;
  const double _t5870 = _hc27[5]*_t3188;
  const double _t5871 = _hc27[9]*_t3186;
  const double _t5872 = _hc27[1]*_t3188;
  const double _t5873 = _hc27[6]*_t1008*_t3192;
  const double _t5875 = _t3195*_t5874;
  const double _t5876 = _hc26[9]*_hc27[1]*_t3186;
  const double _t5878 = _hc30[1]*_t3208;
  const double _t5879 = _t3199*_t5044;
  const double _t5880 = _t2850*_t3211;
  const double _t5887 = _hc24[11]*_t1008;
  const double _t5888 = _t1008*_t2875;
  const double _t5889 = _t264*_t4290*_t929;
  const double _t5891 = _t5539*_t868;
  const double _t5903 = _hc27[6]*_t3231;
  const double _t5904 = _hc27[1]*_t3233;
  const double _t5905 = _hc26[2]*_t3235;
  const double _t5906 = _hc27[2]*_t3235;
  const double _t5913 = _hc24[8]*_t5112;
  const double _t5920 = _hc27[1]*_t3258;
  const double _t5925 = 0.3e1*_t1116;
  const double _t5940 = (0.3e1 / 0.2e1)*_t261;
  const double _t5941 = (0.3e1 / 0.2e1)*_t1001;
  const double _t5946 = _t2459*_t2949;
  const double _t5947 = _t2951*_t721;
  const double _t5961 = _t2970*_t763;
  const double _t5971 = (0.28e2 / 0.3e1)*_t5340;
  const double _t6003 = _hc25[0]*_hc27[9];
  const double _t6004 = (0.3e1 / 0.2e1)*_t284;
  const double _t6005 = (0.3e1 / 0.2e1)*_t1062;
  const double _t6006 = (0.35e2 / 0.48e2)*_t272;
  const double _t6007 = _hc22[0]*_t5997;
  const double _t6010 = _t2526*_t3068;
  const double _t6011 = _t3070*_t825;
  const double _t6012 = _t5772*_t77;
  const double _t6013 = _t227*_t5772;
  const double _t6016 = _hc22[0]*_t5995;
  const double _t6017 = _t227*_t5995;
  const double _t6018 = _t5995*_t77;
  const double _t6021 = (0.7e1 / 0.6e1)*_t2878;
  const double _t6022 = _t3074*_t871;
  const double _t6023 = (0.490e3 / 0.9e1)*_t660;
  const double _t6025 = (0.245e3 / 0.9e1)*_t1899;
  const double _t6026 = _t3111*_t3129;
  const double _t6027 = _t3112*_t3129;
  const double _t6028 = _t5290*_t75;
  const double _t6031 = 0.3e1*_t2794;
  const double _t6034 = (0.70e2 / 0.3e1)*_t869;
  const double _t6038 = (0.28e2 / 0.3e1)*_t5721;
  const double _t6039 = (0.245e3 / 0.9e1)*_t5466;
  const double _t6046 = 0.3e1*_t2800;
  const double _t6047 = _t1028*_t5473;
  const double _t6058 = (0.3e1 / 0.4e1)*_t1081;
  const double _t6059 = _t6056*_t901;
  const double _t6060 = _t3168*_t5527;
  const double _t6061 = (0.14e2 / 0.3e1)*_t5538;
  const double _t6069 = (0.3e1 / 0.4e1)*_t1100;
  const double _t6070 = _t6067*_t929;
  const double _t6071 = _hc30[1]*_t3199*_t868;
  const double _t6072 = (0.14e2 / 0.3e1)*_t1098*_t2850;
  const double _t6079 = (0.7e1 / 0.18e2)*_hc30[1];
  const double _t6085 = _t1014*_t6081;
  const double d4F_dna4 = 0.4e1*_t1197 + 0.4e1*_t1461 + _t4*(my_piecewise3(_t62, 0, _hc14[0]*((0.6160e4 / 0.81e2)*_hc13[1]*_t1322*ta + (0.3640e4 / 0.81e2)*_hc13[15]*_t1*_t2459 + (0.28e2 / 0.3e1)*_t1*_t1240*_t363 + (0.40e2 / 0.3e1)*_t1234*_t362*ta - _t129*(-_hc13[16]*_t3390 - _hc13[25]*_t1227 + (0.56e2 / 0.9e1)*_t1*_t1239*_t363 + (0.80e2 / 0.9e1)*_t1233*_t362*ta - _t129*(_hc13[26]*_t3391 + _hc13[31]*_t377 - _t129*(-_hc13[32]*_t2461 - _hc13[34]*_t129) - _t2461*_t3393) - _t2461*_t3394) - _t2461*(-_hc13[16]*_t1227 - _hc13[2]*_t3390 + (0.56e2 / 0.9e1)*_t1*_t1233*_t363 + (0.80e2 / 0.9e1)*_t1230*_t362*ta - _t129*_t3394 - _t2461*(_hc13[17]*_t377 + _hc13[3]*_t3391 - _t129*_t3392 - _t2461*(-_hc13[18]*_t129 - _hc13[4]*_t2461))) - _t3387*_t365 - _t3389*_t368 - p->cam_beta*(_hc9[0]*(_hc0[1]*_t1389*_t3511 + _hc0[2]*_t3511*_t3516 + _hc4[1]*_t1458*_t3527 + _hc4[3]*_t1385*_t3527 + (0.896e3 / 0.9e1)*_t1323*_t1392 - 0.54880e5 / 0.243e3*_t1323*_t2644 - 0.896e3 / 0.3e1*_t1323*_t2652 - 0.3347680e7 / 0.2187e4*_t1329*_t3448 + (0.219520e6 / 0.243e3)*_t1329*_t3502 + (0.548800e6 / 0.729e3)*_t1332*_t2138 + (0.2240e4 / 0.27e2)*_t1332*_t2646 + (0.109760e6 / 0.729e3)*_t1334*_t3451 + (0.512e3 / 0.27e2)*_t1336*_t3509 - 0.1792e4 / 0.27e2*_t1339*_t3451 - 0.1097600e7 / 0.243e3*_t1341*_t1401 - _t1346*_t771 - 0.250880e6 / 0.729e3*_t1347*_t3459 + (0.125440e6 / 0.729e3)*_t1353*_t1401 - 0.512e3 / 0.3e1*_t1358*_t3518 + _t1360*_t3454*_t3471 + (0.2048e4 / 0.9e1)*_t1362*_t463 - _t1366*_t3528 + _t1367*_t3472 - 0.250880e6 / 0.81e2*_t1370*_t3460 - 0.4390400e7 / 0.243e3*_t1370*_t3461 - 0.5017600e7 / 0.729e3*_t1370*_t3462 + (0.1254400e7 / 0.243e3)*_t1371*_t1401 + _t1376*_t3484 + (0.28e2 / 0.9e1)*_t1379*_t768 - _t1383*_t3495 + _t1395*_t3484 - _t1409*_t3532 + _t1409*_t3541 - _t1412*_t3535 + _t1415*_t3544 - 0.3136e4 / 0.27e2*_t1417*_t447 - _t1421*_t3532 + _t1421*_t3541 - _t1422*_t3535 + _t1425*_t3545 - 0.1960e4 / 0.27e2*_t1426*_t1589 + (0.28e2 / 0.3e1)*_t1426*_t1597 + 0.32e2*_t1426*_t3561 + _t1429*_t3545 - 0.1960e4 / 0.81e2*_t1458*_t1599 + _t1458*_t3536*_t3566 + 0.4e1*_t1458*_t569 + (0.445900e6 / 0.2187e4)*_t151*_t3449 - 0.7280e4 / 0.81e2*_t155*_t3449 + 0.6e1*_t1587*_t483 + (0.16738400e8 / 0.2187e4)*_t161*_t3456 - 0.125440e6 / 0.2187e4*_t161*_t3464 + _t166*(_t164*_t3409 + _t3411*_t451 + _t3447*_t3485) + _t169*_t3593 + _t190*_t3593 + _t191*_t3593 - 0.25088e5 / 0.243e3*_t2090*_t3460 - 0.439040e6 / 0.729e3*_t2090*_t3461 - 0.501760e6 / 0.2187e4*_t2090*_t3462 + (0.1792e4 / 0.3e1)*_t2095*_t3451 - _t2598*_t3457 - 0.7168e4 / 0.9e1*_t2612*_t3451 + (0.125440e6 / 0.81e2)*_t2616*_t3460 + _t2626*_t3487 - _t2974*_t3457 + _t2989*_t3472 + (0.836920e6 / 0.2187e4)*_t3447*_t418 - 0.13664e5 / 0.81e2*_t3447*_t422 - 0.191296e6 / 0.729e3*_t3447*_t429 + (0.13664e5 / 0.27e2)*_t3447*_t436 - 0.6695360e7 / 0.2187e4*_t3448*_t426 - 0.1783600e7 / 0.2187e4*_t3449*_t757 - 0.101920e6 / 0.729e3*_t3449*_t970 + (0.31360e5 / 0.2187e4)*_t3452*_t3454 - 0.512e3 / 0.81e2*_t3454*_t3455 - 0.501760e6 / 0.2187e4*_t3454*_t3458 + (0.2048e4 / 0.27e2)*_t3454*_t3466 + (0.10240e5 / 0.27e2)*_t3454*_t3469 + (0.1254400e7 / 0.729e3)*_t3454*_t3479 + (0.956480e6 / 0.729e3)*_t3456*_t67 - 0.4096e4 / 0.9e1*_t3459*_t435 - 0.7168e4 / 0.729e3*_t3464*_t67 + (0.2508800e7 / 0.729e3)*_t3473*_t3474 - 0.2508800e7 / 0.243e3*_t3474*_t3483 + (0.143360e6 / 0.729e3)*_t3475*_t3476 + (0.501760e6 / 0.243e3)*_t3475*_t3478 + (0.35840e5 / 0.243e3)*_t3475*_t3480 - 0.143360e6 / 0.81e2*_t3475*_t3482 + (0.2508800e7 / 0.2187e4)*_t3476*_t3477 + (0.8780800e7 / 0.729e3)*_t3477*_t3478 + (0.627200e6 / 0.729e3)*_t3477*_t3480 - _t3486*_t453 - _t3486*_t466 + _t3487*_t3510 + _t3488*_t453 + _t3488*_t466 - _t3489*_t453 - _t3489*_t466 + _t3490*_t453 + _t3490*_t466 - _t3491*_t3492 + _t3493*_t3494 + _t3494*_t3515 + _t3494*_t3550 + _t3496*_t3497 + _t3498*_t3499 + _t3498*_t3500 + _t3498*_t3501 + (0.439040e6 / 0.243e3)*_t3502*_t426 - 0.31360e5 / 0.729e3*_t3503*_t3504 + _t3505*_t3506 + _t3505*_t3547 - _t3507*_t3508 - _t3507*_t3548 - _t3512*_t3513 - _t3512*_t3549 - _t3513*_t3517 - _t3514*_t3515 - _t3514*_t3550 - _t3517*_t3549 + _t3519*_t3520 + _t3519*_t3551 + _t3521*_t3522 + _t3521*_t3552 - _t3523*_t3524 + _t3523*_t3537 - _t3525*_t3526 - _t3525*_t3553 - _t3528*_t3529 + _t3530*_t3531 + _t3530*_t3554 + _t3533*_t3534 + _t3533*_t3538 + _t3534*_t3565 + _t3538*_t3565 - 0.1792e4 / 0.27e2*_t3539*_t420*_t428 + (0.8960e4 / 0.27e2)*_t3539*_t444 + _t3542*_t3543 + _t3542*_t3555 + _t3544*_t3562 + _t3545*_t3546 + _t3556*_t3558 + _t3556*_t3560 + (0.7840e4 / 0.27e2)*_t3563*_t3564 + _t3567*_t3568 + _t3567*_t3569) + _t1246*_t3400 + _t1246*_t3405*_t3406 + 0.4e1*_t1295*_t174 + _t1298*_t3400 + _t1298*_t3406*_t381 + _t1302*_t1553 + _t1302*_t3426 + _t1302*_t3427 + _t1302*_t3428 + _t131*_t3408*_t389 + 0.2e1*_t1320*_t542 + _t133*_t3408*_t381 + _t134*(_hc11[1]*_t3410 + _hc11[5]*_t3412 + _t1271*_t3413 + _t1277*_t3414 - _t129*(-_hc11[6]*_t3390 - _hc11[9]*_t1227 + (0.56e2 / 0.9e1)*_t1*_t1276*_t363 + (0.80e2 / 0.9e1)*_t1270*_t362*ta - _t129*(_hc11[10]*_t3391 + _hc11[12]*_t377 - _t129*(-_hc11[13]*_t2461 - _hc11[14]*_t129) - _t2461*_t3419) - _t2461*_t3420) - _t2461*(-_hc11[2]*_t3390 - _hc11[6]*_t1227 + (0.56e2 / 0.9e1)*_t1*_t1270*_t363 + (0.80e2 / 0.9e1)*_t1267*_t362*ta - _t129*_t3420 - _t2461*(_hc11[3]*_t3391 + _hc11[7]*_t377 - _t129*_t3418 - _t2461*(-_hc11[4]*_t2461 - _hc11[8]*_t129))) - _t3387*_t385 - _t3389*_t383) + 0.4e1*_t136*_t1459 + (_t149 * _t149 * _t149 * _t149)*_t3396 + _t1553*_t416 + _t1553*(_t1170*_t403 - _t1454*_t41 + _t3424 + _t408) + _t188*(_t1159*_t3442 + _t1311*_t3317 + (0.4e1 / 0.3e1)*_t1318*_t547 + _t3315*_t403 + _t3320*_t3432 + _t3431 + _t3433*_t3435 - _t3436 + _t3437*_t407 - _t3439 - _t3441 - _t3445) + _t2030*_t3395 + 0.6e1*_t2050*_t3407 + _t2057*_t3395 + _t3397*_t3398 + _t3397*_t3429 + _t3398*_t3399 + _t3399*_t3429 + _t3401*_t724 + _t3401*_t735 + _t3402*_t369 + _t3402*_t401 + _t3426*_t416 + _t3427*_t416 + 0.6e1*_t396*_t484 + _t398*(_t416 * _t416) + _t542*(-_t1138*_t403 - _t1301*_t1318 - 0.2e1*_t1309 - _t1311*_t3312 + (0.1e1 / 0.3e1)*_t139*_t15*_t31*_t414*_t83*p->cam_omega + 0.2e1*_t146*_t15*_t31*_t34*_t406*_t414*p->cam_omega - _t3430) + _t63*(_hc12[1]*_t3410 + _hc12[5]*_t3412 + _t1256*_t3413 + _t1262*_t3414 - _t129*(-_hc12[6]*_t3390 - _hc12[9]*_t1227 + (0.56e2 / 0.9e1)*_t1*_t1261*_t363 + (0.80e2 / 0.9e1)*_t1255*_t362*ta - _t129*(_hc12[10]*_t3391 + _hc12[12]*_t377 - _t129*(-_hc12[13]*_t2461 - _hc12[14]*_t129) - _t2461*_t3416) - _t2461*_t3417) - _t2461*(-_hc12[2]*_t3390 - _hc12[6]*_t1227 + (0.56e2 / 0.9e1)*_t1*_t1255*_t363 + (0.80e2 / 0.9e1)*_t1252*_t362*ta - _t129*_t3417 - _t2461*(_hc12[3]*_t3391 + _hc12[7]*_t377 - _t129*_t3415 - _t2461*(-_hc12[4]*_t2461 - _hc12[8]*_t129))) - _t3387*_t374 - _t3389*_t372) + _t70*(_hc9[1]*_t3410 + _hc9[5]*_t3412 - _t1*_t3388*_t395 + _t1288*_t3413 - _t129*(-_hc9[6]*_t3390 - _hc9[9]*_t1227 + (0.56e2 / 0.9e1)*_t1*_t1293*_t363 + (0.80e2 / 0.9e1)*_t1287*_t362*ta - _t129*(_hc9[10]*_t3391 + _hc9[12]*_t377 - _t129*(-_hc9[13]*_t2461 - _hc9[14]*_t129) - _t2461*_t3422) - _t2461*_t3423) + _t1294*_t3414 - _t2461*((0.56e2 / 0.9e1)*_t1*_t1287*_t363 - _t1224*_t896 - _t1226*_t897 + (0.80e2 / 0.9e1)*_t1284*_t362*ta - _t129*_t3423 - _t2461*(_hc9[7]*_t377 - _t129*_t3421 - _t2461*(-_hc9[4]*_t2461 - _hc9[8]*_t129) + _t2892*_t378)) - _t3387*_t392))) + 0.4e1*_t1223*_t175 + 0.4e1*_t123*_t1460 + 0.6e1*_t361*_t485 + _t71*(_hc14[1]*_t3357 + _hc14[1]*_t3358 + _hc14[1]*_t3359 + _hc14[1]*_t3360 + _hc14[1]*_t3361 + _hc14[1]*_t3363 + _hc14[1]*_t3365 + _hc14[1]*_t3367 + _hc14[1]*_t3370 + _t1200*_t3371 + 0.3e1*_t1202*_t1209 + _t1203*_t3371 + _t1204*_t3371 - _t1205*_t3285 + _t1217*_t3288 + _t122*(_hc14[2]*_t1200 + _hc14[2]*_t1202 + _hc14[2]*_t1203 + _hc14[2]*_t1204 + _t1139*_t1216 + _t1210*_t3373 + _t1211*_t1219 + _t122*(_hc14[3]*_t354 + _hc14[3]*_t356 + _t122*(_hc14[4]*_t122 + _t3386) - _t3382*_t85 + _t3385) - _t3383*_t85 + _t3384) + 0.3e1*_t1222*_t354 + _t3356 + 0.3e1*_t356*(_t1208*_t3369 + _t1221 + _t3372*_t3373 + _t84*(-0.1e1 / 0.6e1*_hc14[7]*_t3372 + _t3374)) - _t85*(_hc14[6]*_t1200 + _hc14[6]*_t1202 + _hc14[6]*_t1203 + _hc14[6]*_t1204 + _t1139*_t1214 + _t1210*(_hc14[7]*_hc3[1]*_t1207 - _t1215) + _t1211*_t1216 + _t122*_t3383 + _t3375 - _t85*(_hc14[10]*_t354 + _hc14[10]*_t356 + _t122*_t3379 + _t3376 - _t85*(_hc14[13]*_t122 + _t3377))))) + my_piecewise3(_t72, 0, -0.4e1*_t1151*_t319 - _t118*(_hc24[0]*(_t110*_t1194*_t3353 + _t111*_t3355 + _t1188*_t3346 + _t1189*_t1194*_t2701 + _t1192*_t3346 + 0.4e1*_t1194*_t521 + 0.6e1*_t1511*_t348 + _t234*_t3355 + _t235*_t3355 + _t3340*_t3341 + _t3340*_t3342 + _t3340*_t3343 + _t3344*_t3345 + _t3347*_t3349 + _t3347*_t3351) + (_t107 * _t107 * _t107 * _t107)*_t3306 + _t1162*_t1481 + _t1162*_t3309 + 0.2e1*_t1181*_t498 + _t1481*_t342 + _t1481*(_t1170*_t327 + _t3307 - _t3308*_t41 + _t333) + _t216*(_t3314 + _t3316 + _t3318 + _t3322 + _t3326 - _t3327 + _t3328 - _t3331 - _t3333 + _t3335 + _t3336 - _t3339) + _t322*(_t342 * _t342) + _t498*(0.2e1*_t102*_t15*_t31*_t330*_t34*_t340*p->cam_omega + (0.1e1 / 0.3e1)*_t103*_t15*_t31*_t340*_t83*p->cam_omega - _t1138*_t327 - _t1161*_t1179 - 0.2e1*_t1169 - _t1172*_t3312 - _t3311)) - _t1196*_t3305*_t92 - _t318*_t3304*_t350 + _t81*(_hc29[1]*_t3269 + _hc29[1]*_t3270 + _hc29[1]*_t3271 + _hc29[1]*_t3276 + _hc29[1]*_t3277 + _hc29[1]*_t3279 + _hc29[1]*_t3282 + _hc29[1]*_t3283 + _hc29[1]*_t3284 + _t1128*_t3287 + _t1130*_t3287 + _t1136*_t3287 + _t1137*_t3287 + _t1146*_t3288 + _t311*_t3289 + _t313*_t3289 + _t3265 - _t3285*_t3286 - _t85*(_hc29[6]*_t1128 + _hc29[6]*_t1130 + _hc29[6]*_t1136 + _hc29[6]*_t1137 + _t1139*_t1143 + _t311*_t3291 + _t313*_t3291 + _t3290 + _t3299*_t91 - _t85*(_hc29[10]*_t311 + _hc29[10]*_t313 + _t3292 + _t3295*_t91 - _t85*(_hc29[13]*_t91 + _t3293))) + _t91*(_hc29[2]*_t1128 + _hc29[2]*_t1130 + _hc29[2]*_t1136 + _hc29[2]*_t1137 + _t1139*_t1145 + _t311*_t3301 + _t313*_t3301 - _t3299*_t85 + _t3300 + _t91*(_hc29[3]*_t311 + _hc29[3]*_t313 - _t3298*_t85 + _t3302 + _t91*(_hc29[4]*_t91 + _t3303))))));
  const double d4F_dna3_dnb = _t1462 + 0.3e1*_t1531 + 0.3e1*_t1633 + _t4*(my_piecewise3(_t62, 0, -_t1223*_t539 + _t1460*_t181 + 0.3e1*_t1549*_t175 - 0.3e1*_t1550*_t1632 - _t194*(_hc9[0]*(-_t1324*_t1578 + _t1325*_t1579 + _t1327*_t3756 + _t1328*_t2718 + _t1330*_t3756 - _t1331*_t1583 - _t1333*_t811 + _t1338*_t2217 - _t1342*_t563 - _t1343*_t566 + _t1345*_t563 + _t1346*_t2218 + _t1352*_t3761 + _t1354*_t563 + _t1355*_t566 - _t1359*_t3762 - _t1365*_t563 + _t1372*_t563 + _t1373*_t566 - _t1375*_t3761 + _t1379*_t914 + _t1380*_t3766 + _t1380*_t3774 + _t1380*_t3791 - _t1381*_t2224 - _t1394*_t3773 - _t1394*_t3790 - _t1396*_t3773 - _t1396*_t3790 + _t1399*_t3792 - _t1400*_t1602 - _t1404*_t3781 + _t1423*_t1630 + _t1425*_t3816 + _t1425*_t3823 + _t1429*_t3816 + _t1429*_t3823 + _t1458*_t817 + _t1587*_t3801 + _t1588*_t3782 + _t1588*_t3784 + _t1588*_t3786 - _t1592*_t3772 + _t1592*_t3775 - _t1592*_t3777 + _t1596*_t3771 + _t1596*_t3776 + _t1596*_t3778 - _t1596*_t3780 - _t1601*_t3772 + _t1601*_t3775 + _t1603*_t3788 - _t1603*_t3793 + _t1605*_t3778 - _t1605*_t3780 - _t1608*_t3796 + _t1608*_t3797 + _t1608*_t3798 + _t1608*_t3800 - _t1612*_t3805 + _t1612*_t3806 + _t1612*_t3808 - _t1630*_t3818 + _t1630*_t3819 + _t1630*_t3820 + _t1630*_t3821 + _t1630*_t3822 + (0.14e2 / 0.3e1)*_t168*_t3811 + _t169*_t3834 + _t189*_t3760 + _t189*_t3769 + _t190*_t3834 + _t191*_t3834 + _t2228*_t3787 + _t2228*_t3788 + _t3500*_t3770 + _t3501*_t3770 - _t3758*_t556 + _t3759*_t561 + _t3763*_t560 - _t3764*_t565 - _t3765*_t3766 - _t3765*_t3774 - _t3765*_t3791 + _t3767*_t3768 - _t3779*_t570 + _t3781*_t3785 + _t3785*_t3799 + _t3789*_t574 + _t3795*_t574 + _t3802*_t3803 + _t3802*_t3804 + _t3803*_t3814 + _t3804*_t3814 + _t3809*_t3810 + _t3812*_t3813 + _t3815*_t483 + _t3817*_t458 + _t3817*_t459) + _t1243*_t187*_t3396 + _t1245*_t3728 + _t1245*_t3729 + _t1245*_t3731 + _t1245*_t3733 + _t1248*_t3728 + _t1248*_t3729 + _t1248*_t3731 + _t1248*_t3733 + _t1263*_t809 + _t1278*_t541 + _t1280*_t1555 + _t1280*_t1558 + _t1295*_t192 + _t1296*_t2205 + _t1296*_t2206 + _t1296*_t2208 + _t1297*_t1552 + _t1297*_t1559 + _t1297*_t2207 + _t1302*_t3730 + _t1302*_t3732 + _t1303*_t575 + _t1320*_t1557 + _t1321*_t1631 + _t1553*(_t1453*_t403 + _t1453*_t545 - _t1625*_t41 + _t3424 + _t548) + _t1576*_t542 + _t188*(_t1120*_t403 + _t1138*_t1311 + _t1163*_t545 + _t1306*_t184*_t3435 + _t1318*_t1629 + _t1453*_t3738 + _t1565*_t547 + _t3432*_t3633 + _t3442*_t94 - _t3735 - _t3737 + _t3740 + _t3741*_t414 - _t3743 - _t3745 - _t3746 - _t3749 - _t3752 + _t3755) + _t3428*_t555 + _t3730*_t416 + _t542*(-_t1159*_t1311 - _t1301*_t1565 + (0.1e1 / 0.9e1)*_t139*_t15*_t31*_t414*_t83*p->cam_omega - _t1437*_t403 + (0.4e1 / 0.3e1)*_t146*_t15*_t31*_t34*_t406*_t553*p->cam_omega + (0.2e1 / 0.3e1)*_t15*_t184*_t31*_t34*_t406*_t414*p->cam_omega - 0.2e1*_t1571 - _t1662 - _t3734)) - 0.3e1*_t3727*_t576 + 0.3e1*_t485*_t538 + _t71*(_hc14[1]*_t3701 + _hc14[1]*_t3712 + _hc14[1]*_t3713 + _hc14[1]*_t3714 + _hc14[1]*_t3715 + _hc14[1]*_t3720 + _hc14[1]*_t3721 + _hc14[1]*_t3722 + _hc14[1]*_t3723 + _hc14[1]*_t3724 - _t1121*_t536 + _t1200*_t532 + _t1202*_t1540 + _t1203*_t532 + _t1204*_t532 - _t1205*_t3608 + _t1209*_t3716 + _t1210*(_hc14[2]*_hc3[2]*_t1207*_t1535 + _t1546 + _t3372*_t3703 + _t3711) + _t1211*_t1548 + _t1217*_t303 + _t122*(_hc14[2]*_t1533 + _hc14[2]*_t1534 + _hc14[2]*_t1537 + _hc14[2]*_t1539 + _t1216*_t303 + _t1219*_t534 + _t1219*_t535 + _t122*(_hc14[3]*_t534 + _hc14[3]*_t535 + _t122*_t3708 + _t3709) + _t1541*_t303 + _t1545*_t354 + _t3384 + _t356*_t3703 - _t3707*_t85) + _t1222*_t534 + _t1222*_t535 + _t1533*_t3710 + _t1539*_t3710 + _t360*_t3725 + _t3726 - _t85*(_hc14[6]*_t1533 + _hc14[6]*_t1534 + _hc14[6]*_t1537 + _hc14[6]*_t1539 + _t1214*_t303 + _t1216*_t534 + _t1216*_t535 + _t122*_t3707 + _t1541*_t354 + _t1542*_t303 + _t3375 + _t356*_t3717 - _t85*(_hc14[10]*_t534 + _hc14[10]*_t535 + _t122*_t3705 + _t3718)))) + my_piecewise3(_t72, 0, _t1151*_t237 - _t1152*_t1477 - _t1153*_t350*_t494 - _t1154*_t1530 - _t118*(_hc24[0]*(_t111*_t3700 + _t1182*_t3665 + _t1182*_t3669 + _t1186*_t1528 + _t1188*_t3692 + _t1188*_t3694 - _t1190*_t3673 + _t1192*_t3692 + _t1192*_t3694 + _t1194*_t3688 + _t1194*_t873 + _t1194*_t876 + _t1506*_t3666 + _t1511*_t3685 + _t1975*_t348*_t3674 + _t1981*_t348*_t3679 - _t218*_t3664 - _t218*_t3687 + _t2268*_t3689 + _t229*_t3668 + _t229*_t3690 + _t233*_t3670 + _t234*_t3700 + _t235*_t3700 + _t3342*_t3671 + _t3343*_t3671 + _t345*_t3693 + _t346*_t3693 + _t348*_t3691 + _t3675*_t3677 + _t3675*_t3678 + _t3680*_t3681 + _t3682*_t3683 + _t3682*_t3686 + _t3683*_t3684 + _t3684*_t3686) + _t1155*_t215*_t3306 + _t1162*_t3621 + _t1162*_t3622 + _t1162*_t3624 + _t1162*_t3626 + _t1181*_t1483 + _t1195*_t210 + _t1481*(_t1453*_t327 + _t1453*_t499 - _t1756*_t41 + _t3307 + _t503) + _t1500*_t498 + _t216*(-_t3630 - _t3632 + _t3634 + _t3636 + _t3637 + _t3638 + _t3639 + _t3640 + _t3642 + _t3643 + _t3645 - _t3647 + _t3648 - _t3650 - _t3653 - _t3654 + _t3656 - _t3659 + _t3662) + _t3309*_t510 + _t342*_t3621 + _t342*_t3622 + _t3620*_t496 + _t3620*_t497 + _t3623*_t3625 + _t3627*_t496 + _t3627*_t497 + _t498*((0.4e1 / 0.3e1)*_t102*_t15*_t31*_t330*_t34*_t508*p->cam_omega + (0.1e1 / 0.9e1)*_t103*_t15*_t31*_t340*_t83*p->cam_omega - _t1159*_t1172 - _t1161*_t1489 - 0.2e1*_t1495 + (0.2e1 / 0.3e1)*_t15*_t213*_t31*_t330*_t34*_t340*p->cam_omega - _t1714 - _t3628 - _t3629)) - _t1196*_t495 - _t3619*_t530 + _t81*(_hc29[1]*_t3595 + _hc29[1]*_t3603 + _hc29[1]*_t3605 + _hc29[1]*_t3606 + _hc29[1]*_t3607 + _hc29[1]*_t3611 + _hc29[1]*_t3612 - _hc29[1]*_t3615 - _hc29[1]*_t3616 - _hc29[1]*_t3617 - _t1121*_t492 + _t1128*_t488 + _t1130*_t488 + _t1136*_t488 + _t1137*_t488 + _t1140*_t1464 + _t1140*_t1467 + _t1140*_t1469 + _t1146*_t303 + _t1150*_t490 - _t1150*_t491 + _t311*_t3602 + _t313*_t3602 - _t317*_t3614 - _t3286*_t3608 + _t3618 - _t85*(_hc29[6]*_t1464 - _hc29[6]*_t1465 + _hc29[6]*_t1467 + _hc29[6]*_t1469 + _t1143*_t303 + _t1145*_t490 - _t1145*_t491 + _t1470*_t311 + _t1470*_t313 + _t1471*_t303 + _t3290 + _t3599*_t91 - _t85*(_hc29[10]*_t490 - _hc29[10]*_t491 + _t3597*_t91 + _t3609)) + _t91*(_hc29[2]*_t1464 - _hc29[2]*_t1465 + _hc29[2]*_t1467 + _hc29[2]*_t1469 + _t1145*_t303 + _t1149*_t490 - _t1149*_t491 + _t1470*_t303 + _t1474*_t311 + _t1474*_t313 + _t3300 - _t3599*_t85 + _t91*(_hc29[3]*_t490 - _hc29[3]*_t491 + _t3600*_t91 + _t3601)))));
  const double d4F_dna2_dnb2 = 0.2e1*_t1531 + 0.2e1*_t1633 + 0.2e1*_t1685 + 0.2e1*_t1764 + _t4*(my_piecewise3(_t62, 0, -0.2e1*_t1549*_t539 - _t1551*_t1684 - _t1632*_t1649 + 0.2e1*_t1647*_t175 - _t194*(_hc9[0]*(_t1387*_t4013 + _t1387*_t4018 + _t1388*_t4013 + _t1388*_t4018 - _t1581*_t1670 - _t1581*_t1678 + _t1585*_t2298 + _t1586*_t1677 + _t1586*_t2298 + _t1587*_t595 - _t1590*_t1679 + _t1594*_t1679 + _t1595*_t4005 + _t1611*_t4016 + _t1611*_t4033 + _t1611*_t4035 + _t1613*_t4016 + _t1613*_t4033 + _t1613*_t4035 + _t1630*_t4034 + _t1667*_t3993 - _t1667*_t3995 - _t1667*_t3996 + _t1667*_t3999 + _t1667*_t4001 - _t1667*_t4002 - _t1668*_t3994 + _t1668*_t3998 - _t1668*_t4000 + _t1670*_t445 + _t1673*_t483 + _t1674*_t4007 + _t1674*_t4008 - _t1675*_t3995 - _t1675*_t3996 + _t1675*_t3999 + _t1675*_t4001 - _t1675*_t4002 - _t1676*_t3994 + _t1676*_t3998 - _t1676*_t4000 - _t1678*_t4012 + _t1678*_t445 + _t1679*_t2154 + _t1679*_t4014 + _t1679*_t4015 + _t1680*_t4020 + _t1680*_t4021 + _t1682*_t2155 - _t1682*_t4028 + _t1682*_t4029 + _t1682*_t4030 + _t1682*_t4031 + _t1682*_t4032 + _t169*_t4038 + (0.28e2 / 0.9e1)*_t189*_t3811 + _t190*_t4038 + _t191*_t4038 + _t2121*_t595 - _t2299*_t448 + _t3500*_t4004 + _t3501*_t4004 - _t3524*_t4019 + _t3537*_t4019 + 0.4e1*_t3812*_t574 + _t4003*_t594 - _t4005*_t4006 + _t4009*_t4010 + _t4011*_t595 + _t4016*_t4017 + _t4022*_t595 + _t4023*_t458 + _t4023*_t459 + _t4024*_t4026 + _t4024*_t4027) + _t1553*_t593 + _t1556*_t3970 + _t1556*_t3971 + _t1556*_t3973 + 0.2e1*_t1560*_t3730 + _t1560*_t3732 + _t1576*_t1653 + _t1650*_t3969 + _t1651*_t416 + _t1652*_t3969 + _t1683*_t417 + _t188*(_t1157*_t1311 + _t1157*_t1659 + (0.2e1 / 0.3e1)*_t1565*_t1628 + _t1573*_t3824 + (0.2e1 / 0.3e1)*_t1657*_t547 + _t325*_t3738 + _t325*_t3990 + _t3310*_t403 + _t3310*_t545 + _t3431 + _t3435*_t405*_t586 + (0.2e1 / 0.3e1)*_t3740 + (0.2e1 / 0.3e1)*_t3975 - _t3976 - _t3978 - _t3979 + (0.2e1 / 0.3e1)*_t3980*_t407 - _t3981 - _t3983 - _t3984 - _t3985 - _t3986 - _t3988 - _t3989 - _t3991 + (0.1e1 / 0.3e1)*_t407*_t414*_t591) + _t2294*_t3405 + _t2295*_t3407 + _t2296*_t381 + _t2297*_t389 + _t3396*_t397*_t584 + _t3397*_t3972 + _t3399*_t3972 + _t3428*_t593 + _t396*_t596 + _t3970*_t400 + _t3971*_t400 + _t3973*_t400 + _t542*(-_t1159*_t1659 - _t1301*_t1657 + (0.1e1 / 0.9e1)*_t139*_t15*_t31*_t591*_t83*p->cam_omega + (0.2e1 / 0.3e1)*_t146*_t15*_t31*_t34*_t406*_t591*p->cam_omega + (0.4e1 / 0.3e1)*_t15*_t184*_t31*_t34*_t406*_t553*p->cam_omega - _t1569 - 0.2e1*_t1664 - _t3734 - _t3826)) - _t3305*_t538*_t576 - _t3727*_t597 + _t485*_t582 + _t71*(_hc14[1]*_t3958 + _hc14[1]*_t3959 + _hc14[1]*_t3960 + _hc14[1]*_t3961 - _hc14[1]*_t3962 + _hc14[1]*_t3964 + _hc14[1]*_t3965 - _hc14[1]*_t3967 + _hc14[1]*_t3968 - _t1120*_t1205 + _t1209*_t1640 + _t122*(_hc14[2]*_t1638 + _hc14[2]*_t1640 + _hc14[2]*_t1644 - _t1126*_t1208 - _t1208*_t307 + _t122*_t3951 + _t1545*_t3952 + _t1545*_t3953 + _t3955) + _t1533*_t1642 + _t1539*_t1642 + _t1540*_t3716 + _t1548*_t3952 + _t1548*_t3953 + _t1636*_t354 - _t1637*_t360 + _t1638*_t360 - _t1641*_t360 + _t1644*_t360 + _t1645*_t303 + _t356*_t3957 + _t3725*_t532 + _t3726 - _t3851*_t536 + _t3950 - _t85*(-_hc14[6]*_t1637 + _hc14[6]*_t1638 + _hc14[6]*_t1640 - _hc14[6]*_t1641 + _hc14[6]*_t1644 + _t122*_t3954 + _t1541*_t3952 + _t1541*_t3953 + _t3966))) + my_piecewise3(_t72, 0, -_t118*(_hc24[0]*(_t111*_t3948 + _t1184*_t3906 + _t1184*_t3912 + _t1185*_t3906 + _t1185*_t3912 - _t1501*_t3886 + _t1503*_t673 - _t1504*_t3885 + _t1504*_t3890 - _t1504*_t3892 - _t1507*_t1722 - _t1507*_t3893 + _t1507*_t679 + _t1511*_t713 + _t1512*_t3898 + _t1512*_t3901 + _t1513*_t3902 + _t1514*_t673 - _t1515*_t3885 - _t1515*_t3892 + _t1516*_t2409 + _t1516*_t2410 - _t1517*_t1722 - _t1517*_t3893 + _t1517*_t679 - _t1518*_t3886 - _t1518*_t3903 - _t1519*_t683 + _t1520*_t1733 + _t1520*_t1734 + _t1520*_t1735 + _t1520*_t3908 + _t1522*_t3911 + _t1522*_t3933 + _t1522*_t3935 + _t1524*_t3911 + _t1524*_t3933 + _t1524*_t3935 + _t1528*_t1743 + _t1528*_t3929 + _t1528*_t3932 + _t1726*_t3899 + _t1728*_t348 + _t1761*_t3934 + _t2187*_t2409 + _t2187*_t2410 + _t234*_t3948 + _t235*_t3948 + _t2441*_t3930 + _t3342*_t3896 + _t3343*_t3896 + _t3352*_t3926*_t528 - _t343*_t3894 + _t345*_t3925 + _t346*_t3925 + _t3674*_t3915*_t528 + 0.4e1*_t3680*_t528 + _t3884*_t655 - _t3887*_t3889 + _t3887*_t680 + _t3895*_t689 - _t3897*_t693 + _t3900*_t703 + _t3904*_t671 + _t3905*_t680 - _t3907*_t693 + _t3909*_t3910 - _t3913*_t3914 + _t3916*_t3919 + _t3916*_t3921 + _t3922*_t3923 + _t3924*_t713 + (0.490e3 / 0.27e2)*_t3927*_t522 - _t3928*_t693 + _t3931*_t703) + _t1480*_t3856 + _t1481*_t650 + _t1482*_t3856 + 0.2e1*_t1484*_t3624 + _t1484*_t3626 + _t1500*_t1705 + _t1529*_t651 + _t1701*_t342 + _t216*(_t1157*_t1172 + _t1157*_t1711 + (0.2e1 / 0.3e1)*_t1489*_t1760 + _t1497*_t3824 + (0.2e1 / 0.3e1)*_t1709*_t502 + _t1759*_t332*_t340 + _t325*_t3635 + _t325*_t3880 + _t327*_t3310 + _t329*_t3325*_t644 + _t3310*_t499 + _t3314 + (0.2e1 / 0.3e1)*_t332*_t3870 + (0.2e1 / 0.3e1)*_t3642 + (0.2e1 / 0.3e1)*_t3866 - _t3867 - _t3868 - _t3869 - _t3872 - _t3873 - _t3874 - _t3875 - _t3877 - _t3878 - _t3879 - _t3882) + _t2183*_t3859 + _t2184*_t3860 + _t2185*_t623 + _t2186*_t631 + _t321*_t3306*_t639 + _t3309*_t650 + _t349*_t638 + _t3861*_t641 + _t3861*_t642 + _t3862*_t641 + _t3862*_t642 + _t3863*_t641 + _t3863*_t642 + _t3864*_t641 + _t3864*_t642 + _t498*((0.2e1 / 0.3e1)*_t102*_t15*_t31*_t330*_t34*_t648*p->cam_omega + (0.1e1 / 0.9e1)*_t103*_t15*_t31*_t648*_t83*p->cam_omega - _t1159*_t1711 - _t1161*_t1709 - _t1437*_t499 - _t1493 + (0.4e1 / 0.3e1)*_t15*_t213*_t31*_t330*_t34*_t508*p->cam_omega - 0.2e1*_t1716 - _t3629)) + 0.2e1*_t1477*_t237 - _t1479*_t1763 - _t1530*_t1699 - 0.2e1*_t1697*_t319 - _t1698*_t350 + _t318*_t715 - _t3305*_t494*_t530 + _t81*(_hc29[1]*_t3842 + _hc29[1]*_t3843 + _hc29[1]*_t3844 + _hc29[1]*_t3845 + _hc29[1]*_t3847 + _hc29[1]*_t3848 + _hc29[1]*_t3850 + _hc29[1]*_t3854 - _hc29[1]*_t3855 - _t1121*_t315 + _t1464*_t1692 + _t1467*_t1692 + _t1469*_t1692 - _t1476*_t3838 + _t1686*_t311 + _t1686*_t313 + _t1687*_t317 + _t1688*_t317 + _t1690*_t317 + _t1693*_t317 - _t1694*_t317 + _t1695*_t303 + _t3602*_t490 - _t3614*_t488 + _t3618 + _t3836 - _t3851*_t492 - _t85*(_hc29[6]*_t1687 + _hc29[6]*_t1688 + _hc29[6]*_t1690 + _hc29[6]*_t1693 - _hc29[6]*_t1694 - _t1470*_t3838 + _t3840*_t91 + _t3852*_t490 + _t3853) + _t91*(_hc29[2]*_t1687 + _hc29[2]*_t1688 + _hc29[2]*_t1690 + _hc29[2]*_t1693 - _hc29[2]*_t1694 - _t1474*_t3838 + _t3837*_t91 + _t3839*_t490 + _t3841))));
  const double d4F_dna_dnb3 = 0.3e1*_t1685 + 0.3e1*_t1764 + _t2020 + _t4*(my_piecewise3(_t62, 0, -_t1153*_t538*_t597 - _t1550*_t1795 - _t1647*_t1775 - _t1684*_t1776 + _t175*_t1774 - _t194*(_hc9[0]*(_t1425*_t4097 + _t1425*_t4099 + _t1429*_t4097 + _t1429*_t4099 - _t1666*_t4084 + _t1671*_t4084 + _t1673*_t3801 + _t168*_t4088 + _t1682*_t1791 + _t169*_t4101 + _t1790*_t4085 + _t1790*_t4087 - _t1792*_t3796 + _t1792*_t3797 + _t1792*_t3798 + _t1792*_t3800 + _t1792*_t4090 - _t1793*_t2219 + _t1793*_t4094 + _t1793*_t4095 + _t1793*_t4096 + _t1793*_t569 + _t1793*_t767 + _t190*_t4101 + _t191*_t4101 + _t3500*_t4089 + _t3501*_t4089 + _t3803*_t4092 + _t3803*_t4093 + _t3804*_t4092 + _t3804*_t4093 + _t3815*_t595 + _t4086*_t564 + 0.3e1*_t4091*_t570 + _t4098*_t458 + _t4098*_t459) + _t1247*_t4059 + _t1247*_t4062 + _t136*_t1794 + _t149*_t1777*_t3396 + 0.3e1*_t1557*_t1665 + 0.3e1*_t1651*_t555 + _t1778*_t3730 + _t1778*_t4060 + _t1778*_t4061 + _t1789*_t542 + _t188*(_t3755 + _t3975 - _t4063 - _t4064 + _t4066 + _t4067 + _t4069 + _t4070 + _t4071 + _t4072 + _t4073 + _t4074 - _t4075 + _t4076 - _t4077 - _t4078 - _t4080 + _t4082 - _t4083) + _t3730*_t593 + 0.3e1*_t3732*_t593 + _t399*_t4059 + _t399*_t4062 + _t4060*_t593 + _t4061*_t593) - _t4058*_t576 + _t71*(_hc14[1]*_t4041 + _hc14[1]*_t4042 + _hc14[1]*_t4043 - _hc14[1]*_t4045 + _hc14[1]*_t4049 + _hc14[1]*_t4050 - _hc14[1]*_t4051 + _hc14[1]*_t4053 + _hc14[1]*_t4054 + _hc3[1]*_t1636*_t3281 - _t1123*_t1643 + _t122*_t4040 + _t1538*_t4055*_t532 + _t1638*_t4047 + _t1640*_t4048 - _t1643*_t4044 + _t3950 + _t4046*_t534 + _t4057)) + my_piecewise3(_t72, 0, -_t118*(_hc24[0]*(_t110*_t4145 + _t111*_t4212 + _t113*_t4144 + _t1188*_t4190 + _t1188*_t4197 + _t1192*_t4190 + _t1192*_t4197 - _t1718*_t1894 + _t1720*_t1895 - _t1724*_t1901 + _t1725*_t1908 + _t1727*_t1949 - _t1727*_t4141 - _t1727*_t4142 + _t1728*_t3685 + _t1729*_t4163 + _t1729*_t4166 + _t1731*_t1965 - _t1732*_t4150 + _t1732*_t4157 - _t1732*_t4158 + _t1737*_t1965 - _t1738*_t4150 + _t1739*_t4167 + _t1739*_t4168 + _t1740*_t1949 - _t1740*_t4141 - _t1740*_t4142 - _t1742*_t1970 + _t1744*_t3677 + _t1744*_t3678 + _t1744*_t4175 + _t1744*_t4176 - _t1745*_t4179 + _t1761*_t1991 + _t1761*_t4193 + _t1761*_t4196 + _t1897*_t4133 + _t1898*_t2692 + _t1900*_t4133 - _t1903*_t512 - _t1907*_t4134 + _t1910*_t4135 - _t1912*_t516 - _t1913*_t518 + _t1915*_t516 + _t1916*_t2263 + _t1920*_t4136 + _t1922*_t4137 + _t1924*_t516 + _t1925*_t518 - _t1929*_t4138 - _t1935*_t516 - _t1938*_t4140 + _t1942*_t516 + _t1943*_t518 - _t1945*_t4137 + _t1948*_t910 + _t1949*_t4153 + _t1957*_t4169 + _t1964*_t4169 - _t1967*_t4172 + _t1969*_t4154 + _t1969*_t4173 - _t1971*_t4162 - _t1971*_t4192 + _t1978*_t4194 + _t1979*_t4165 + _t1979*_t4195 + _t2016*_t521 + _t2273*_t4167 + _t2273*_t4168 + _t234*_t4212 + _t235*_t4212 + _t3342*_t4146 + _t3343*_t4146 + _t345*_t4191 + _t346*_t4191 - _t3673*_t4174 + _t3676*_t4164 + _t3682*_t4177 + _t3682*_t4189 + _t3684*_t4177 + _t3684*_t4189 + _t3691*_t713 + _t4139*_t514 - _t4141*_t4153 - _t4142*_t4153 + _t4147*_t4149 - _t4151*_t4170 - _t4152*_t522 - _t4154*_t4155 - _t4159*_t522 - _t4170*_t4171 + _t4180*_t4182 + _t4180*_t4183 + _t4180*_t4185 + _t4180*_t4187 + 0.3e1*_t4188*_t522) + _t107*_t1823*_t3306 + _t116*_t1873 + 0.3e1*_t1483*_t1717 + _t1700*_t1875 + 0.3e1*_t1701*_t510 + _t1703*_t1858 + _t1704*_t1858 + _t1762*_t1891 + _t1824*_t4116 + _t1824*_t4117 + _t1824*_t4121 + _t1826*_t4116 + _t1826*_t4117 + _t1826*_t4121 + _t1841*_t792 + _t1856*_t794 + _t1874*_t2249 + _t1874*_t2250 + _t1874*_t2252 + _t1875*_t2251 + _t1875*_t2253 + _t1878*_t3624 + _t1879*_t529 + _t1890*_t498 + _t216*(_t102*_t1881*_t3325 + _t1120*_t499 + _t1138*_t1711 + _t1163*_t327 + _t1453*_t3880 + _t1709*_t1760 + _t1888*_t4131 + _t3633*_t4124 + _t3644*_t648 + _t3662 + _t3866 - _t4122 - _t4123 + _t4125*_t94 - _t4126 - _t4127 - _t4129 - _t4130 - _t4132) + _t3624*_t650 + 0.3e1*_t3626*_t650 + _t4120*_t496 + _t4120*_t497) + 0.3e1*_t1697*_t237 - 0.3e1*_t1698*_t530 - 0.3e1*_t1763*_t495 - _t1803*_t319 + _t2018*_t92 + 0.3e1*_t494*_t715 + _t81*(-_hc18[1]*_t1686*_t3281 - _hc29[1]*_t4103 + _hc29[1]*_t4104 + _hc29[1]*_t4105 + _hc29[1]*_t4108 + _hc29[1]*_t4109 + _hc29[1]*_t4110 - _hc29[1]*_t4112 - _hc29[1]*_t4113 + _hc29[1]*_t4114 + _t1123*_t1691 - _t1466*_t4055*_t488 + _t1688*_t4107 + _t1690*_t4107 + _t1691*_t4044 + _t3836 + _t4102*_t91 + _t4106*_t490 + _t4115)));
  const double d4F_dnb4 = 0.4e1*_t1796 + 0.4e1*_t2019 + _t4*(my_piecewise3(_t62, 0, -0.4e1*_t1774*_t539 - _t1795*_t181*_t3305 - _t194*(_hc9[0]*(_t1425*_t4236 + _t1429*_t4236 + 0.6e1*_t1673*_t595 + _t169*_t4239 + 0.4e1*_t1793*_t817 + _t190*_t4239 + _t191*_t4239 + _t3499*_t4235 + _t3500*_t4235 + _t3501*_t4235 + _t3546*_t4236 + _t3558*_t4237 + _t3560*_t4237 + _t3568*_t4238 + _t3569*_t4238) + _t1557*(-_t1138*_t545 - _t1301*_t1787 + (0.1e1 / 0.3e1)*_t139*_t15*_t31*_t591*_t83*p->cam_omega + 0.2e1*_t15*_t184*_t31*_t34*_t406*_t591*p->cam_omega - _t1659*_t3312 - 0.2e1*_t1781 - _t3430) + _t1651*_t1778 + _t1651*_t593 + _t1651*(_t1170*_t545 + _t3424 - _t3977*_t41 + _t587) + _t1653*_t1789 + _t1778*_t398*_t593 + (_t187 * _t187 * _t187 * _t187)*_t3396 + _t188*(_t3431 + _t4224 + _t4225 + _t4226 + _t4227 - _t4228 + _t4229 - _t4230 - _t4231 + _t4232 + _t4233 - _t4234) + _t398*(_t593 * _t593)) - _t3304*_t582*_t597 + _t71*(_hc14[1]*_t4214 + _hc14[1]*_t4215 + _hc14[1]*_t4216 + _hc14[1]*_t4218 + _hc14[1]*_t4219 + _hc14[1]*_t4220 + _hc14[1]*_t4221 + _hc14[1]*_t4222 + _hc14[1]*_t4223 + _t1767*_t4047 + _t1769*_t4048 + _t1771*_t4047 + _t1773*_t4047 + _t180*_t4040 + 0.3e1*_t3957*_t581 + _t4046*_t579 + _t4057)) + my_piecewise3(_t72, 0, _hc29[0]*((0.6160e4 / 0.81e2)*_hc28[1]*_t1892*tb + (0.3640e4 / 0.81e2)*_hc28[15]*_t2526*_t43 + (0.40e2 / 0.3e1)*_t1814*_t604*tb + (0.28e2 / 0.3e1)*_t1820*_t43*_t605 - _t203*(-_hc28[16]*_t4252 - _hc28[25]*_t1807 + (0.80e2 / 0.9e1)*_t1813*_t604*tb + (0.56e2 / 0.9e1)*_t1819*_t43*_t605 - _t203*(_hc28[26]*_t4253 + _hc28[31]*_t619 - _t203*(-_hc28[32]*_t2528 - _hc28[34]*_t203) - _t2528*_t4255) - _t2528*_t4256) - _t2528*(-_hc28[16]*_t1807 - _hc28[2]*_t4252 + (0.80e2 / 0.9e1)*_t1810*_t604*tb + (0.56e2 / 0.9e1)*_t1813*_t43*_t605 - _t203*_t4256 - _t2528*(_hc28[17]*_t619 + _hc28[3]*_t4253 - _t203*_t4254 - _t2528*(-_hc28[18]*_t203 - _hc28[4]*_t2528))) - _t4249*_t607 - _t4251*_t610 - p->cam_beta*(_hc24[0]*(_hc15[1]*_t4350*_t4351 + _hc15[2]*_t4350*_t4355 + _hc19[1]*_t2016*_t3915 + _hc19[3]*_t1954*_t3915 + (0.28e2 / 0.3e1)*_hc20[2]*_t4387*_t704 - 0.101920e6 / 0.729e3*_t1032*_t4293 + _t111*_t4399 + _t1188*_t4378 + _t1192*_t4378 + 0.6e1*_t1728*_t713 + (0.896e3 / 0.9e1)*_t1893*_t1958 - 0.54880e5 / 0.243e3*_t1893*_t2803 - 0.896e3 / 0.3e1*_t1893*_t2807 - 0.3347680e7 / 0.2187e4*_t1899*_t4292 + (0.219520e6 / 0.243e3)*_t1899*_t4341 - 0.15680e5 / 0.81e2*_t1899*_t4381*_t654 + (0.548800e6 / 0.729e3)*_t1902*_t2428 + (0.2240e4 / 0.27e2)*_t1902*_t2804 + (0.109760e6 / 0.729e3)*_t1904*_t4295 - 0.31360e5 / 0.729e3*_t1906*_t4343 + (0.512e3 / 0.27e2)*_t1906*_t4348 - 0.1792e4 / 0.27e2*_t1909*_t4295 - 0.1097600e7 / 0.243e3*_t1911*_t1968 - _t1916*_t692 - 0.250880e6 / 0.729e3*_t1917*_t4303 + (0.125440e6 / 0.729e3)*_t1923*_t1968 - 0.512e3 / 0.3e1*_t1928*_t4358 + _t1930*_t4298*_t4315 + (0.2048e4 / 0.9e1)*_t1932*_t694 + _t1937*_t4316 - 0.250880e6 / 0.81e2*_t1940*_t4304 - 0.4390400e7 / 0.243e3*_t1940*_t4305 - 0.5017600e7 / 0.729e3*_t1940*_t4306 + (0.1254400e7 / 0.243e3)*_t1941*_t1968 + _t1946*_t4328 + (0.28e2 / 0.9e1)*_t1948*_t874 - _t1952*_t4338 + _t1961*_t4328 - _t1972*_t4352 + _t1973*_t4361 - _t1974*_t4363 - _t1976*_t4368 - _t1980*_t4371 - 0.3136e4 / 0.27e2*_t1984*_t681 + _t1987*_t4361 - _t1988*_t4363 - _t1989*_t4368 - _t1990*_t4371 - 0.1960e4 / 0.27e2*_t1992*_t4178 + _t2016*_t233*_t3353 - 0.1960e4 / 0.81e2*_t2016*_t2437 + _t2016*_t2701*_t690 + 0.4e1*_t2016*_t876 + (0.445900e6 / 0.2187e4)*_t217*_t4293 - 0.7280e4 / 0.81e2*_t221*_t4293 + (0.16738400e8 / 0.2187e4)*_t227*_t4300 - 0.125440e6 / 0.2187e4*_t227*_t4308 + _t232*(_t230*_t4266 + _t3485*_t4291 + _t4268*_t684) + _t234*_t4399 + _t235*_t4399 - 0.25088e5 / 0.243e3*_t2379*_t4304 - 0.439040e6 / 0.729e3*_t2379*_t4305 - 0.501760e6 / 0.2187e4*_t2379*_t4306 + (0.1792e4 / 0.3e1)*_t2384*_t4295 + _t2430*_t4374 + _t2445*_t4374 - _t2758*_t4301 - 0.7168e4 / 0.9e1*_t2772*_t4295 + (0.125440e6 / 0.81e2)*_t2776*_t4304 + _t2786*_t4330 - _t3093*_t4301 + _t3108*_t4316 + _t3341*_t4340 + _t3342*_t4340 + _t3343*_t4340 + _t3345*_t4377 + _t3349*_t4386 + _t3351*_t4386 - 0.15680e5 / 0.81e2*_t3888*_t4356 - 0.1792e4 / 0.27e2*_t3888*_t4373 - _t3913*_t4362 + _t3917*_t4339 + _t3920*_t4372 + _t3920*_t4390 + _t3922*_t4369 + _t3922*_t4389 + _t4143*_t4375*_t697 + 0.32e2*_t4181*_t4387 + (0.7840e4 / 0.27e2)*_t4184*_t4387 + (0.836920e6 / 0.2187e4)*_t4291*_t652 - 0.13664e5 / 0.81e2*_t4291*_t656 - 0.191296e6 / 0.729e3*_t4291*_t663 + (0.13664e5 / 0.27e2)*_t4291*_t670 - 0.6695360e7 / 0.2187e4*_t4292*_t660 - 0.1783600e7 / 0.2187e4*_t4293*_t861 + (0.31360e5 / 0.2187e4)*_t4296*_t4298 - 0.512e3 / 0.81e2*_t4298*_t4299 - 0.501760e6 / 0.2187e4*_t4298*_t4302 + (0.2048e4 / 0.27e2)*_t4298*_t4310 + (0.10240e5 / 0.27e2)*_t4298*_t4313 + (0.1254400e7 / 0.729e3)*_t4298*_t4323 + (0.956480e6 / 0.729e3)*_t4300*_t77 - 0.4096e4 / 0.9e1*_t4303*_t669 - 0.7168e4 / 0.729e3*_t4308*_t77 + (0.2508800e7 / 0.729e3)*_t4317*_t4318 - 0.2508800e7 / 0.243e3*_t4318*_t4327 + (0.143360e6 / 0.729e3)*_t4319*_t4320 + (0.501760e6 / 0.243e3)*_t4319*_t4322 + (0.35840e5 / 0.243e3)*_t4319*_t4324 - 0.143360e6 / 0.81e2*_t4319*_t4326 + (0.2508800e7 / 0.2187e4)*_t4320*_t4321 + (0.8780800e7 / 0.729e3)*_t4321*_t4322 + (0.627200e6 / 0.729e3)*_t4321*_t4324 - _t4329*_t686 - _t4329*_t698 + _t4330*_t4349 + _t4331*_t686 + _t4331*_t698 - _t4332*_t686 - _t4332*_t698 + _t4333*_t686 + _t4333*_t698 - _t4334*_t4335 + _t4336*_t4337 + _t4337*_t4354 + _t4337*_t4382 + (0.439040e6 / 0.243e3)*_t4341*_t660 + _t4344*_t4345 + _t4344*_t4379 - _t4346*_t4347 - _t4346*_t4380 - _t4352*_t4381 - _t4353*_t4354 - _t4353*_t4382 + _t4356*_t4367 + _t4359*_t4360 + _t4359*_t4383 - _t4364*_t4365 - _t4364*_t4366 + _t4367*_t4384 + _t4369*_t4370 + _t4370*_t4389 + (0.8960e4 / 0.27e2)*_t4373*_t678 + _t4375*_t4376 + _t4375*_t4385 + _t4375*_t4388) + _t1483*((0.1e1 / 0.3e1)*_t103*_t15*_t31*_t648*_t83*p->cam_omega - _t1138*_t499 - _t1161*_t1888 + 0.2e1*_t15*_t213*_t31*_t330*_t34*_t648*p->cam_omega - _t1711*_t3312 - 0.2e1*_t1882 - _t3311) + _t1701*_t1878 + _t1701*_t650 + _t1701*(_t1170*_t499 - _t1755*_t41 + _t3307 + _t645) + _t1705*_t1890 + _t1825*_t3859*_t4264 + _t1825*_t4261 + 0.4e1*_t1873*_t236 + _t1876*_t4261 + _t1876*_t4264*_t623 + _t1878*_t322*_t650 + _t1878*_t4281 + _t1878*_t4282 + 0.4e1*_t2017*_t210 + _t205*_t4265*_t631 + _t207*_t4265*_t623 + _t208*(_hc26[1]*_t4267 + _hc26[5]*_t4269 + _t1849*_t4270 + _t1855*_t4271 - _t203*(-_hc26[9]*_t1807 - _t1804*_t833 + (0.80e2 / 0.9e1)*_t1848*_t604*tb + (0.56e2 / 0.9e1)*_t1854*_t43*_t605 - _t203*(_hc26[10]*_t4253 + _hc26[12]*_t619 - _t203*(-_hc26[13]*_t2528 - _hc26[14]*_t203) - _t2528*_t4276) - _t2528*_t4277) - _t2528*(-_hc26[2]*_t4252 - _hc26[6]*_t1807 + (0.80e2 / 0.9e1)*_t1845*_t604*tb + (0.56e2 / 0.9e1)*_t1848*_t43*_t605 - _t203*_t4277 - _t2528*(_hc26[3]*_t4253 + _hc26[7]*_t619 - _t203*_t4275 - _t2528*(-_hc26[4]*_t2528 - _hc26[8]*_t203))) - _t4249*_t627 - _t4251*_t625) + (_t215 * _t215 * _t215 * _t215)*_t3306 + _t216*(_t1159*_t4125 + _t1711*_t3317 + (0.4e1 / 0.3e1)*_t1760*_t1888 + _t3314 + _t3315*_t499 + _t332*_t4286 + _t3320*_t4124 + _t3325*_t4284 - _t4285 - _t4287 - _t4288 - _t4289) + _t2319*_t4257 + 0.6e1*_t2339*_t3860 + _t2346*_t4257 + _t322*(_t650 * _t650) + _t4258*_t4259 + _t4258*_t4283 + _t4259*_t4260 + _t4260*_t4283 + _t4262*_t828 + _t4262*_t838 + _t4263*_t611 + _t4263*_t839 + _t4281*_t650 + _t4282*_t650 + 0.6e1*_t638*_t714 + _t73*(_hc27[1]*_t4267 + _hc27[5]*_t4269 + _t1834*_t4270 + _t1840*_t4271 - _t203*(-_hc27[9]*_t1807 - _t1804*_t830 + (0.80e2 / 0.9e1)*_t1833*_t604*tb + (0.56e2 / 0.9e1)*_t1839*_t43*_t605 - _t203*(_hc27[10]*_t4253 + _hc27[12]*_t619 - _t203*(-_hc27[13]*_t2528 - _hc27[14]*_t203) - _t2528*_t4273) - _t2528*_t4274) - _t2528*(-_hc27[2]*_t4252 - _hc27[6]*_t1807 + (0.80e2 / 0.9e1)*_t1830*_t604*tb + (0.56e2 / 0.9e1)*_t1833*_t43*_t605 - _t203*_t4274 - _t2528*(_hc27[3]*_t4253 + _hc27[7]*_t619 - _t203*_t4272 - _t2528*(-_hc27[4]*_t2528 - _hc27[8]*_t203))) - _t4249*_t616 - _t4251*_t614) + _t80*(_hc24[1]*_t4267 + _hc24[5]*_t4269 + _t1866*_t4270 + _t1872*_t4271 - _t203*(-_hc24[6]*_t4252 - _hc24[9]*_t1807 + (0.80e2 / 0.9e1)*_t1865*_t604*tb + (0.56e2 / 0.9e1)*_t1871*_t43*_t605 - _t203*(_hc24[10]*_t4253 + _hc24[12]*_t619 - _t203*(-_hc24[13]*_t2528 - _hc24[14]*_t203) - _t2528*_t4279) - _t2528*_t4280) - _t2528*(-_t1804*_t925 - _t1806*_t926 + (0.80e2 / 0.9e1)*_t1862*_t604*tb + (0.56e2 / 0.9e1)*_t1865*_t43*_t605 - _t203*_t4280 - _t2528*(_hc24[7]*_t619 - _t203*_t4278 - _t2528*(-_hc24[4]*_t2528 - _hc24[8]*_t203) + _t2914*_t620)) - _t4249*_t634 - _t4250*_t43*_t637))) + 0.4e1*_t1803*_t237 + 0.4e1*_t197*_t2018 + 0.6e1*_t603*_t715 + _t81*(_hc29[1]*_t4240 + _hc29[1]*_t4241 + _hc29[1]*_t4242 + _hc29[1]*_t4243 + _hc29[1]*_t4244 + _hc29[1]*_t4245 + _hc29[1]*_t4246 + _hc29[1]*_t4247 + _hc29[1]*_t4248 + _t1797*_t4107 + _t1799*_t4107 + _t1801*_t4107 + _t1802*_t4107 + _t196*_t4102 + _t4106*_t600 + _t4106*_t602 + _t4115)));
  const double d4F_dna3_dgaa = 0.3e1*_t2182 + _t4*my_piecewise3(_t62, 0, _hc14[0]*(-_hc13[25]*_t4402 + (0.56e2 / 0.9e1)*_t1*_t2027*_t363 - _t1240*_t726 - _t129*(_hc13[25]*_t2033 + _hc13[26]*_t4408 + _hc13[31]*_t2032 - _t1239*_t726 - _t129*(-_hc13[31]*_t726 - _hc13[32]*_t2026 - _hc13[34]*_t718) - _t2461*_t4407) + (0.80e2 / 0.9e1)*_t2024*_t362*ta + (0.28e2 / 0.9e1)*_t240*_t363*_t368 - _t241*_t4403 - _t2461*(_hc13[26]*_t2032 + _t1106*_t720 - _t1233*_t726 - _t129*_t4407 + _t2023*_t4405 - _t2461*(-_hc13[17]*_t726 - _hc13[27]*_t718 - _t4406*_t723)) - _t4404*_t720*ta - p->cam_beta*(_hc9[0]*(_t1226*_t155*_t240 - 0.58310e5 / 0.729e3*_t1322*_t418 + (0.952e3 / 0.27e2)*_t1322*_t422 + (0.13328e5 / 0.243e3)*_t1322*_t429 - 0.952e3 / 0.9e1*_t1322*_t436 - _t1324*_t2115 + _t1325*_t2116 + _t1327*_t4470 + _t1328*_t3006 + _t1330*_t4470 - _t1331*_t2119 - _t1333*_t987 - 0.10780e5 / 0.243e3*_t1334*_t4444 + _t1338*_t2996 + (0.176e3 / 0.9e1)*_t1339*_t4444 - _t1342*_t764 - _t1343*_t2120 + _t1345*_t764 + _t1346*_t2633 + _t1352*_t4471 + _t1354*_t764 + _t1355*_t2120 - _t1359*_t4472 - _t1365*_t764 - _t1367*_t4454 + (0.8960e4 / 0.81e2)*_t1370*_t4439 + (0.24640e5 / 0.27e2)*_t1370*_t4452 + (0.431200e6 / 0.81e2)*_t1370*_t4453 - 0.39200e5 / 0.27e2*_t1370*_t4498 + _t1372*_t764 + _t1373*_t2120 - _t1374*_t4438 - _t1375*_t4471 - _t1377*_t4457 + _t1379*_t985 + _t1380*_t4459 + _t1380*_t4473 + _t1380*_t4515 + _t1380*_t4517 - _t1381*_t2114 - _t1381*_t2638 + _t1384*_t4460 - _t1385*_t4503 - 0.3920e4 / 0.27e2*_t1389*_t2084 + (0.1225e4 / 0.27e2)*_t1389*_t4475 - _t1392*_t2069 - _t1394*_t4514 - _t1394*_t4516 - _t1396*_t4514 - _t1396*_t4516 + 0.60e2*_t1397*_t4475 + _t1399*_t4518 - _t1400*_t4519 - _t1405*_t4502 + _t1406*_t4484 - _t1406*_t4492 + _t1409*_t4510 + _t1414*_t171*_t2110 - _t1415*_t3018 - _t1419*_t4502 - _t1420*_t4492 + _t1421*_t4510 + _t1423*_t2179 + _t1425*_t4542 + _t1425*_t4543 - _t1426*_t3014 + _t1426*_t4536 + _t1429*_t4542 + _t1429*_t4543 + _t1458*_t2158 - _t1458*_t2236 + _t1458*_t4544 - _t1458*_t4545 - _t1458*_t989 + _t1587*_t4525 + (0.14e2 / 0.3e1)*_t1597*_t2157 - 0.1166200e7 / 0.729e3*_t161*_t4443 + _t166*(-_t1322*_t4455 - _t250*_t4403) + _t169*_t4580 + (0.24500e5 / 0.27e2)*_t173*_t4485 + _t190*_t4580 + _t191*_t4580 - _t2065*_t4478 - 0.17150e5 / 0.729e3*_t2073*_t889 + _t2076*_t3503*_t460 - 0.16e2 / 0.3e1*_t2076*_t3509 + 0.48e2*_t2076*_t4499 - 0.6860e4 / 0.81e2*_t2080*_t2138 - 0.392e3 / 0.27e2*_t2080*_t2626 - 0.28e2 / 0.3e1*_t2080*_t2646 + (0.1715e4 / 0.81e2)*_t2080*_t771 + (0.1568e4 / 0.81e2)*_t2085*_t4451 + (0.896e3 / 0.243e3)*_t2090*_t4439 + (0.2464e4 / 0.81e2)*_t2090*_t4452 + (0.43120e5 / 0.243e3)*_t2090*_t4453 - 0.3920e4 / 0.81e2*_t2090*_t4498 - 0.176e3*_t2095*_t4444 - _t2097*_t3471*_t4436 - 0.64e2*_t2099*_t463 - 0.7840e4 / 0.81e2*_t2106*_t4451 + _t2140*_t3533 + _t2140*_t3565 + _t2141*_t3523 - _t2143*_t3533 + _t2145*_t3782 + _t2145*_t3784 + _t2145*_t3786 - _t2147*_t3772 + _t2147*_t3775 - _t2147*_t3777 + _t2148*_t3771 + _t2148*_t3776 + _t2148*_t3778 - _t2148*_t3780 - _t2150*_t3772 + _t2150*_t3775 + _t2152*_t3788 - _t2152*_t3793 + _t2153*_t3778 - _t2153*_t3780 - _t2157*_t3805 + _t2157*_t3806 + _t2157*_t3808 + _t2159*_t3797 + _t2159*_t3798 + _t2159*_t3800 + _t2159*_t4090 - _t2179*_t3818 + _t2179*_t3819 + _t2179*_t3820 + _t2179*_t3821 + _t2179*_t3822 - _t2231*_t3523 - _t255*_t3496 + _t2598*_t4449 + _t260*_t3760 + _t260*_t3769 + (0.704e3 / 0.3e1)*_t2612*_t4444 - 0.12320e5 / 0.27e2*_t2616*_t4452 + _t2655*_t3787 + _t2655*_t3788 + _t2974*_t4449 - _t2989*_t4454 - _t3017*_t3543 - _t3017*_t3555 - _t3018*_t3562 - 0.3920e4 / 0.729e3*_t3452*_t4436 + (0.64e2 / 0.27e2)*_t3455*_t4436 + _t3458*_t4437 + (0.896e3 / 0.243e3)*_t3463*_t4441 + (0.15680e5 / 0.729e3)*_t3463*_t4442 - 0.256e3 / 0.9e1*_t3466*_t4436 - 0.1280e4 / 0.9e1*_t3469*_t4436 - 0.313600e6 / 0.243e3*_t3473*_t4446 - 0.17920e5 / 0.243e3*_t3476*_t4441 - 0.313600e6 / 0.729e3*_t3476*_t4442 - 0.62720e5 / 0.81e2*_t3478*_t4441 - 0.1097600e7 / 0.243e3*_t3478*_t4442 - 0.4480e4 / 0.81e2*_t3480*_t4441 - 0.78400e5 / 0.243e3*_t3480*_t4442 + (0.17920e5 / 0.27e2)*_t3482*_t4441 + (0.313600e6 / 0.81e2)*_t3483*_t4446 + _t3493*_t4469 + _t3500*_t4513 + _t3501*_t4513 + _t3515*_t4469 - 0.3920e4 / 0.27e2*_t3516*_t4496 + 0.4e1*_t3526*_t781 + _t3531*_t4509 + (0.112e3 / 0.9e1)*_t3539*_t4508 + _t3550*_t4469 + _t3554*_t4509 + _t3563*_t4537 - _t3563*_t4538 - _t3758*_t760 + _t3759*_t762 + _t3763*_t761 - _t3764*_t765 - _t3765*_t4473 - _t3765*_t4515 - _t3765*_t4517 + _t3768*_t4474 - _t3779*_t788 + _t3785*_t4524 + _t3789*_t787 + _t3795*_t787 + _t3803*_t4526 + _t3803*_t4540 + _t3804*_t4526 + _t3804*_t4540 + _t3807*_t4512 + _t3810*_t4527 + _t3813*_t4539 + (0.466480e6 / 0.729e3)*_t425*_t4435 + (0.31360e5 / 0.243e3)*_t428*_t4438 + (0.112e3 / 0.9e1)*_t428*_t4511 + (0.233240e6 / 0.729e3)*_t431*_t4435 - 0.560e3 / 0.9e1*_t443*_t4511 + (0.3920e4 / 0.243e3)*_t4434*_t967 - 0.4480e4 / 0.81e2*_t4436*_t4445 + (0.627200e6 / 0.243e3)*_t4436*_t4447 + (0.512e3 / 0.3e1)*_t4436*_t4450 + _t4437*_t4440 - 0.66640e5 / 0.243e3*_t4443*_t67 + (0.68600e5 / 0.729e3)*_t4448*_t757 + (0.3920e4 / 0.243e3)*_t4448*_t970 - _t4456*_t453 - _t4456*_t466 + _t4458*_t453 + _t4458*_t466 - _t4461*_t4462 + _t4461*_t4463 - _t4461*_t4464 - _t4462*_t4497 + _t4463*_t4497 - _t4464*_t4497 + _t4465*_t4466 - _t4465*_t4467 - _t4476*_t4477 - _t4476*_t4493 - _t4479*_t4480 - _t4482*_t456 + _t4483*_t4529 + _t4486*_t4487 + _t4486*_t4490 - _t4486*_t4500 + _t4487*_t4530 + _t4488*_t4489 + _t4488*_t4491 - _t4488*_t4501 + _t4489*_t4531 + _t4490*_t4530 + _t4491*_t4531 - _t4494*_t4495 + _t4495*_t4506 - _t4500*_t4530 - _t4501*_t4531 + _t4504*_t4505 + _t4504*_t4507 - _t4520*_t4523 - _t4520*_t4534 - _t4528*_t483 + _t4529*_t4532 + _t4541*_t483 + _t4546*_t458 + _t4546*_t459) + _t1241*_t2039 + _t1242*_t2043 + _t1246*_t4413 + _t1263*_t4415 + _t1278*_t2031 + _t1295*_t261 + _t1297*_t2572 + _t1298*_t4413 + _t1302*_t4430 + _t1302*_t4431 + _t1303*_t789 + _t1321*_t2180 + _t134*(-_hc11[5]*_t4423 - _hc11[9]*_t4402 + (0.56e2 / 0.9e1)*_t1*_t2042*_t363 - _t1277*_t726 - _t129*(_hc11[10]*_t4408 + _hc11[12]*_t2032 + _hc11[9]*_t2033 - _t1276*_t726 - _t129*(-_hc11[12]*_t726 - _hc11[13]*_t2026 - _hc11[14]*_t718) - _t2461*_t4426) + (0.80e2 / 0.9e1)*_t2040*_t362*ta + (0.28e2 / 0.9e1)*_t240*_t363*_t383 - _t2461*(_hc11[10]*_t2032 + _hc11[6]*_t2033 + _hc11[7]*_t4408 - _t1270*_t726 - _t129*_t4426 - _t2461*(-_hc11[11]*_t718 - _hc11[7]*_t726 - _hc11[8]*_t2026)) - _t4424*_t730) + _t1459*_t247 + _t2039*_t4421 + _t2043*_t4422 + _t2048*_t4432 + _t2049*_t3398 + _t2049*_t3429 + _t2050*_t4414 + _t2052*_t4411 + _t2052*_t4429 + _t2054*_t4411 + _t2054*_t4429 + _t2057*_t4414 + _t3398*_t4410 + _t3429*_t4410 + (0.3e1 / 0.2e1)*_t381*_t4419 + (0.3e1 / 0.2e1)*_t389*_t4420 + _t416*_t4430 + _t416*_t4431 + _t4409*_t731 + _t4417*_t729 + _t4418*_t731 + _t4433*_t734 + _t63*(-_hc12[5]*_t4423 - _hc12[9]*_t4402 + (0.56e2 / 0.9e1)*_t1*_t2038*_t363 - _t1262*_t726 - _t129*(_hc12[10]*_t4408 + _hc12[12]*_t2032 + _hc12[9]*_t2033 - _t1261*_t726 - _t129*(-_hc12[12]*_t726 - _hc12[13]*_t2026 - _hc12[14]*_t718) - _t2461*_t4425) + (0.80e2 / 0.9e1)*_t2036*_t362*ta + (0.28e2 / 0.9e1)*_t240*_t363*_t372 - _t2461*(_hc12[10]*_t2032 + _hc12[6]*_t2033 + _hc12[7]*_t4408 - _t1255*_t726 - _t129*_t4425 - _t2461*(-_hc12[11]*_t718 - _hc12[7]*_t726 - _hc12[8]*_t2026)) - _t4424*_t727) + _t70*(-_hc9[9]*_t4402 + (0.56e2 / 0.9e1)*_t1*_t2047*_t363 - _t129*(_hc9[10]*_t4408 + _hc9[12]*_t2032 + _hc9[9]*_t2033 - _t129*(-_hc9[12]*_t726 - _hc9[14]*_t718 - _t4428*_t723) - _t1293*_t726 - _t2461*_t4427) - _t1294*_t726 + (0.80e2 / 0.9e1)*_t2045*_t362*ta + (0.28e2 / 0.9e1)*_t240*_t363*_t395 - _t246*_t4403 - _t2461*(_hc9[10]*_t2032 + _hc9[6]*_t2033 - _t1287*_t726 - _t129*_t4427 + _t2044*_t4405 - _t2461*(-_hc9[11]*_t718 - _hc9[7]*_t726 - _hc9[8]*_t2026)) - _t4404*_t733))) + _t1223*_t262 + _t2181*_t4401 + _t4400*_t790);
  const double d4F_dna3_dgbb = 0.3e1*_t2204 + _t4*my_piecewise3(_t72, 0, _t1151*_t285 - _t1154*_t2203 - _t118*(_hc24[0]*(_t111*_t4610 + _t1182*_t4584 - _t1182*_t4585 + _t1186*_t2199 + _t1188*_t4598 + _t1188*_t4599 + _t1190*_t4592 + _t1190*_t4593 + _t1192*_t4598 + _t1192*_t4599 + _t1194*_t2200 + _t1194*_t4602 - _t1194*_t875 + _t1511*_t4587 - _t2195*_t3666 + _t234*_t4610 + _t235*_t4610 - _t2431*_t3689 + _t283*_t3670 + _t3342*_t4586 + _t3343*_t4586 + _t345*_t4611 + _t346*_t4611 + _t348*_t4597 + _t3664*_t797 - _t3668*_t799 - _t3675*_t4595 - _t3675*_t4596 - _t3681*_t4594 + _t3681*_t4600 + _t3682*_t4601 + _t3684*_t4601 + _t3687*_t797 - _t3690*_t799 + _t4588*_t4589 + _t4589*_t4590) + _t1162*_t4582 + _t1162*_t4583 + _t1195*_t271 + _t2338*_t3620 + _t2338*_t3627 + _t342*_t4582 + _t342*_t4583 + _t3620*_t4581 + _t3627*_t4581) - _t3619*_t807);
  const double d4F_dna2_dnb_dgaa = _t2182 + _t4*my_piecewise3(_t62, 0, _t1549*_t262 - _t1551*_t2247 + _t181*_t2181 - _t194*(_hc9[0]*(_t1387*_t4645 + _t1387*_t4661 + _t1388*_t4645 + _t1388*_t4661 + _t1578*_t2059 - _t1579*_t2060 - _t1581*_t2227 - _t1581*_t4627 + _t1583*_t2069 + _t1585*_t2720 + _t1586*_t2221 + _t1586*_t2720 + _t1587*_t816 - _t1588*_t4503 + _t1588*_t4641 - _t1588*_t4643 - _t1590*_t2232 - _t1590*_t2235 - _t1592*_t2132 + _t1592*_t2629 + _t1592*_t4638 + _t1594*_t2232 + _t1594*_t2235 + _t1594*_t2237 + _t1595*_t4648 - _t1596*_t4637 + _t1596*_t4640 - _t1600*_t4656 - _t1601*_t2132 + _t1601*_t2629 + _t1602*_t2136 - _t1603*_t4646 - _t1605*_t4637 + _t1605*_t4640 - _t1608*_t2142 + _t1608*_t4657 + _t1608*_t4658 - _t1608*_t4659 + _t1609*_t4539 + _t1611*_t4668 + _t1611*_t4669 - _t1612*_t2659 + _t1612*_t4662 + _t1612*_t4663 + _t1613*_t4668 + _t1613*_t4669 + _t1630*_t2158 - _t1630*_t2236 + _t1630*_t2303 + _t1630*_t4544 - _t1630*_t4545 - _t1630*_t989 - _t168*_t4664 + _t169*_t4689 - 0.3920e4 / 0.81e2*_t189*_t4619 + _t190*_t4689 + _t191*_t4689 - _t2063*_t2715 - 0.9800e4 / 0.81e2*_t2065*_t565 - _t2066*_t565*_t751 - _t2067*_t563 + _t2071*_t563 + _t2072*_t566 + _t2074*_t240*_t811 + _t2077*_t4617 - _t2078*_t2217 - _t2079*_t4618 - _t2081*_t813 - _t2082*_t2218 - _t2087*_t4620 - _t2089*_t4621 - _t2091*_t4622 - _t2094*_t4623 + _t2096*_t4624 - 0.64e2 / 0.3e1*_t2099*_t560 + _t2102*_t4622 + _t2103*_t4625 - _t2104*_t4622 - _t2105*_t4623 + _t2107*_t4626 + _t2108*_t4621 + _t2110*_t914 + _t2112*_t4628 + _t2112*_t4636 + _t2112*_t4655 - _t2113*_t4628 - _t2113*_t4636 - _t2113*_t4655 + _t2121*_t816 + _t2126*_t4653 + _t2128*_t4634 + _t2128*_t4654 + _t2130*_t4634 + _t2130*_t4654 - _t2134*_t4634 - _t2134*_t4654 + _t2137*_t3766 + _t2137*_t3774 + _t2137*_t3791 + _t2141*_t3781 + _t2144*_t4644 + _t2154*_t2232 + _t2154*_t2235 + _t2155*_t2245 + _t2156*_t3812 + _t2179*_t817 - _t2220*_t3994 - _t2220*_t4000 - _t2221*_t448*_t772 - _t2223*_t3995 - _t2223*_t3996 + _t2223*_t4001 - _t2223*_t4002 + _t2225*_t3993 - _t2225*_t3995 - _t2225*_t3996 + _t2225*_t3999 + _t2225*_t4001 - _t2225*_t4002 - _t2226*_t3994 + _t2226*_t3998 - _t2226*_t4000 - _t2227*_t4012 + _t2227*_t445 + _t2228*_t4633 - _t2228*_t4646 - _t2231*_t3781 - _t2231*_t3799 + _t2232*_t4014 + _t2232*_t4015 + _t2233*_t483 + _t2234*_t4007 + _t2234*_t4008 + _t2234*_t4649 + _t2235*_t4014 + _t2235*_t4015 + _t2237*_t4014 + _t2237*_t4015 - _t2245*_t4028 + _t2245*_t4029 + _t2245*_t4030 + _t2245*_t4031 + _t2245*_t4032 - _t255*_t3767*_t452 + (0.14e2 / 0.9e1)*_t260*_t3811 - _t2628*_t574 + _t2637*_t574 - _t2660*_t3809 + _t3500*_t4647 + _t3501*_t4647 + _t3997*_t4629 + _t4003*_t818 - _t4006*_t4648 + _t4011*_t816 + _t4022*_t816 + _t439*_t4630 + _t445*_t4627 + _t455*_t4631 + _t458*_t4660 + _t458*_t4670 + _t458*_t4671 + _t459*_t4660 + _t459*_t4670 + _t459*_t4671 - _t4632*_t570 + _t4650*_t787 + _t4651*_t4665 + _t4652*_t787 + _t4665*_t4666 + _t4667*_t787) + _t1552*_t2056 + _t1555*_t2052 + _t1555*_t2054 + _t1558*_t2052 + _t1558*_t2054 + _t1559*_t2056 + _t1631*_t247 + _t192*_t2048 + _t2039*_t809 + _t2043*_t541 + _t2049*_t3728 + _t2049*_t3729 + _t2049*_t3731 + _t2049*_t3733 + _t2056*_t2207 + _t2206*_t4616 + _t2208*_t4616 + _t2246*_t417 + _t2582*_t575 + _t3728*_t4410 + _t3729*_t4410 + _t3731*_t4410 + _t3733*_t4410 + _t381*_t4614 + _t389*_t4615 + _t396*_t819 + _t4613*_t729) - _t3727*_t820 + 0.2e1*_t538*_t790) + _t4612;
  const double d4F_dna2_dnb_dgbb = _t2204 + _t4*my_piecewise3(_t72, 0, -_t118*(_hc24[0]*(_hc20[2]*_t1520*_t2188 + _t1052*_t3914 + _t110*_t4706 + _t111*_t4743 + _t1184*_t4714 + _t1184*_t4723 + _t1185*_t4714 + _t1185*_t4723 - _t1501*_t2255 + _t1501*_t2259*_t604 - _t1503*_t858 + _t1504*_t2256 - _t1504*_t2262 + _t1504*_t4697 + _t1506*_t4702 + _t1507*_t860 + _t1509*_t2201 + _t1510*_t2201 + _t1511*_t884 + _t1512*_t4584 - _t1512*_t4585 - _t1514*_t858 + _t1515*_t2256 - _t1515*_t2262 + _t1515*_t4697 + _t1516*_t4699 - _t1516*_t4700 + _t1517*_t860 - _t1518*_t2255 - _t1520*_t2189 - _t1520*_t2274 - _t1520*_t2275 - _t1521*_t4594 + _t1521*_t4600 + _t1522*_t4726 + _t1522*_t4730 + _t1524*_t4726 + _t1524*_t4730 + _t1528*_t2200 + _t1528*_t4602 - _t1528*_t875 + _t1733*_t4705 + _t1734*_t4705 - _t218*_t4701 - _t218*_t4710 - _t218*_t4715 + _t2187*_t4699 - _t2187*_t4700 + _t2187*_t604*_t845 + _t2192*_t3665 + _t2192*_t3669 + _t2192*_t4703 + _t2193*_t3680 - _t2194*_t4704 - _t2195*_t3899 + _t2199*_t3688 + _t2199*_t873 + _t2199*_t876 + _t2201*_t4716 + _t2201*_t4717 + _t2259*_t4708 + _t2261*_t4708 + _t2268*_t4711 + _t2277*_t348 + _t229*_t4712 + _t2290*_t3934 + _t234*_t4743 + _t235*_t4743 - _t2431*_t3930 + _t2694*_t3923 - _t2702*_t3916 - _t2810*_t3916 + _t3342*_t4713 + _t3343*_t4713 + _t345*_t4722 + _t345*_t4724 + _t345*_t4731 + _t346*_t4722 + _t346*_t4724 + _t346*_t4731 + _t3674*_t696*_t804 + _t3887*_t4698 + _t3895*_t885 + _t3897*_t797 - _t3900*_t799 + _t3905*_t4698 + _t3907*_t797 + _t3924*_t884 + _t3928*_t797 - _t3931*_t799 + _t4695*_t850 - _t4695*_t854 + (0.980e3 / 0.81e2)*_t4696*_t662 - 0.4900e4 / 0.81e2*_t4696*_t677 + _t4707*_t845 - _t4708*_t856 + _t4709*_t850 - _t4709*_t854 + _t4718*_t4719 + _t4720*_t4721 + _t4725*_t804 + _t4727*_t4728 + _t4729*_t805) + _t1480*_t4692 + _t1480*_t4693 + _t1482*_t4692 + _t1482*_t4693 + _t1529*_t271 + _t210*_t2202 + _t2183*_t832 + _t2184*_t834 + _t2185*_t832 + _t2186*_t834 + _t2338*_t3861 + _t2338*_t3862 + _t2338*_t3863 + _t2338*_t3864 + _t349*_t837 + _t3861*_t4581 + _t3862*_t4581 + _t3863*_t4581 + _t3864*_t4581) + _t1477*_t285 - _t1479*_t2292 - _t2203*_t495 + _t318*_t887 - _t4691*_t807) + _t4690;
  const double d4F_dna_dnb2_dgaa = _t2309 + _t4*my_piecewise3(_t62, 0, -_t1550*_t2308 + _t1647*_t262 - _t1649*_t2247 - _t194*(_hc11[0]*_t2053*_t3972 + _hc12[0]*_t2051*_t3972 + _hc9[0]*(-_hc7[2]*_t1679*_t2231 + _t1387*_t4765 + _t1387*_t4772 + _t1388*_t4765 + _t1388*_t4772 - _t1416*_t2298*_t255 - _t152*_t4758 - _t152*_t4766 - _t1590*_t2302 + _t1594*_t2302 + _t1609*_t2233 + _t1611*_t4774 + _t1611*_t4776 + _t1613*_t4774 + _t1613*_t4776 + _t1667*_t4749 + _t1667*_t4751 - _t1667*_t4754 - _t1667*_t4755 + _t1667*_t4757 + _t1668*_t4747 - _t1668*_t4752 + _t1668*_t4756 + _t1670*_t4750 - _t1670*_t4753 + _t1670*_t756 + _t1671*_t4760 + _t1671*_t4769 + _t1672*_t2306 + _t1673*_t787 - _t1674*_t4503 - _t1674*_t4643 + _t1675*_t4749 + _t1675*_t4751 - _t1675*_t4754 - _t1675*_t4755 + _t1675*_t4757 + _t1676*_t4747 - _t1676*_t4752 + _t1676*_t4756 + _t1677*_t4748 + _t1678*_t4750 - _t1678*_t4753 + _t1678*_t756 - _t1679*_t2142 + _t1679*_t4657 + _t1679*_t4658 - _t1679*_t4659 - _t1680*_t2659 + _t1680*_t4662 + _t1682*_t2158 - _t1682*_t2236 + _t1682*_t2303 + _t1682*_t4544 - _t1682*_t4545 - _t1682*_t989 + _t169*_t4779 - _t189*_t4664 + _t190*_t4779 + _t191*_t4779 + _t2140*_t4009 + _t2141*_t4005 + _t2154*_t2302 - _t2210*_t595 - _t2219*_t2305 - _t2231*_t4005 + _t2245*_t4034 + _t2298*_t4748 + _t2300*_t4085 + _t2300*_t4087 + _t2300*_t4759 + _t2301*_t3812 + _t2302*_t4014 + _t2302*_t4015 + _t2305*_t4094 + _t2305*_t4095 + _t2305*_t4096 + _t2305*_t569 + _t2305*_t767 + _t2306*_t4767 + _t2306*_t4768 + _t2521*_t759 + _t2522*_t759 + _t2657*_t4019 - _t2660*_t4019 + _t3500*_t4764 + _t3501*_t4764 + _t4091*_t788 - 0.245e3 / 0.81e2*_t4481*_t594 + _t458*_t4770 + _t458*_t4773 + _t458*_t4777 + _t459*_t4770 + _t459*_t4773 + _t459*_t4777 + _t4650*_t816 + _t4651*_t4775 + _t4652*_t816 + _t4666*_t4775 + _t4667*_t816 - _t4761*_t4762 + _t4763*_t788 + _t4771*_t787) + _t136*_t2307 + _t1650*_t4745 + _t1650*_t4746 + _t1652*_t4745 + _t1652*_t4746 + _t1683*_t247 + _t2049*_t3970 + _t2049*_t3971 + _t2049*_t3973 + _t2294*_t729 + _t2295*_t731 + _t2296*_t729 + _t2297*_t731 + _t3970*_t4410 + _t3971*_t4410 + _t3973*_t4410 + _t596*_t734) - _t4744*_t820 + _t582*_t790) + _t4612;
  const double d4F_dna_dnb2_dgbb = _t2458 + _t4*my_piecewise3(_t72, 0, -_t118*(_hc24[0]*(_hc20[2]*_t4174*_t796 + _hc20[3]*_t4160*_t796 + _t111*_t4846 - _t113*_t2195*_t685 - 0.9800e4 / 0.81e2*_t115*_t2354 - _t115*_t2355*_t855 + _t1184*_t4808 + _t1184*_t4823 + _t1185*_t4808 + _t1185*_t4823 - _t1189*_t2436*_t4178 + _t1521*_t2277 + _t1522*_t4831 + _t1522*_t4832 + _t1524*_t4831 + _t1524*_t4832 + _t1718*_t2348 - _t1720*_t2349 - _t1722*_t2272 - _t1722*_t4791 + _t1724*_t2358 - _t1725*_t2367 + _t1726*_t4794 + _t1727*_t2427 + _t1728*_t804 - _t1729*_t4585 - _t1731*_t2425 - _t1732*_t2422 + _t1732*_t2787 + _t1732*_t4807 + _t1733*_t2276 + _t1733*_t2279 + _t1733*_t2280 + _t1734*_t2276 + _t1734*_t2279 + _t1734*_t2280 + _t1735*_t2276 + _t1735*_t2279 + _t1735*_t2280 - _t1737*_t2425 - _t1738*_t2422 + _t1738*_t2787 + _t1739*_t2796 - _t1739*_t2797 + _t1740*_t2427 + _t1743*_t2290 - _t1744*_t2189 - _t1744*_t2274 - _t1744*_t2275 + _t1745*_t4825 + _t1761*_t2200 + _t1761*_t4602 - _t1761*_t875 - _t1977*_t2267*_t682 - _t2195*_t4164 - _t2263*_t2371 + _t2265*_t673 - _t2266*_t3885 + _t2266*_t3890 - _t2266*_t3892 + _t2267*_t2409 + _t2267*_t2410 - _t2269*_t683 + _t2270*_t673 - _t2271*_t3885 + _t2271*_t3890 - _t2271*_t3892 - _t2272*_t3893 + _t2272*_t679 + _t2273*_t2796 - _t2273*_t2797 + _t2273*_t4800 + _t2276*_t3908 + _t2278*_t3898 + _t2278*_t3901 + _t2278*_t4813 + _t2278*_t4814 + _t2279*_t3908 + _t2280*_t3908 + _t2290*_t3929 + _t2290*_t3932 - _t233*_t4826 + _t234*_t4846 + _t235*_t4846 - _t2352*_t2688 - _t2356*_t516 + _t2360*_t516 + _t2361*_t518 + _t2363*_t264*_t512 + _t2366*_t4134 - _t2368*_t4135 - _t2370*_t517 - 0.3920e4 / 0.81e2*_t2373*_t4136 - _t2376*_t4784 - _t2378*_t4785 - _t2380*_t4786 - _t2383*_t4787 + _t2385*_t4788 - 0.64e2 / 0.3e1*_t2388*_t514 + _t2391*_t4786 + _t2392*_t4140 - _t2393*_t4786 - _t2394*_t4787 + _t2396*_t4789 + _t2397*_t4785 + _t2398*_t910 + _t2400*_t4792 + _t2400*_t4803 + _t2400*_t4819 - _t2401*_t4792 - _t2401*_t4803 - _t2401*_t4819 + _t2409*_t2698 + _t2410*_t2698 - _t2412*_t528 + _t2415*_t4817 + _t2418*_t4818 + _t2420*_t4818 - _t2424*_t4818 + _t2426*_t4172 + _t2427*_t4153 - _t2431*_t4194 + _t2441*_t4828 + _t2443*_t3680 + _t2455*_t521 - _t2702*_t4180 + _t2791*_t4154 + _t2791*_t4173 - _t2810*_t4180 + _t3342*_t4811 + _t3343*_t4811 + _t345*_t4822 + _t345*_t4833 + _t345*_t4834 + _t346*_t4822 + _t346*_t4833 + _t346*_t4834 + _t3672*_t4174*_t797 - _t3886*_t4790 - _t3886*_t4796 - _t3889*_t4797 - _t3894*_t805 + _t3902*_t4718 - _t3903*_t4790 + _t4147*_t4805 + _t4162*_t797 - _t4165*_t799 + _t4180*_t4824 + _t4188*_t805 + _t4192*_t797 - _t4195*_t799 - _t4704*_t4809 + _t4719*_t4815 + _t4721*_t4816 + _t4725*_t884 + _t4728*_t4830 + _t4729*_t885 + _t4791*_t679 + _t4793*_t680 + _t4795*_t655 + _t4797*_t680 - _t4799*_t522 + _t4801*_t4802 - _t4806*_t522 + _t4810*_t805 - _t4812*_t693 - _t4820*_t693 + _t4821*_t804 - _t4827*_t693 + _t4829*_t703) + _hc26[0]*_t2342*_t4119 + _hc27[0]*_t2340*_t4119 + _t116*_t2337 + _t1700*_t2345 + _t1703*_t2341 + _t1703*_t2343 + _t1704*_t2341 + _t1704*_t2343 + _t1762*_t271 + _t2250*_t4783 + _t2251*_t2345 + _t2252*_t4783 + _t2253*_t2345 + _t2291*_t651 + _t2328*_t792 + _t2332*_t794 + _t2338*_t4116 + _t2338*_t4117 + _t2338*_t4121 + _t2743*_t529 + _t4116*_t4581 + _t4117*_t4581 + _t4121*_t4581 + _t4780*_t832 + _t4781*_t623 + _t4782*_t631 + _t638*_t806) + _t1697*_t285 - _t1698*_t807 - _t1699*_t2292 + _t2457*_t92 + 0.2e1*_t494*_t887) + _t4690;
  const double d4F_dnb3_dgaa = 0.3e1*_t2309 + _t4*my_piecewise3(_t62, 0, _t1774*_t262 - _t1776*_t2308 - _t194*(_hc9[0]*(_t1425*_t4856 + _t1425*_t4857 + _t1429*_t4856 + _t1429*_t4857 + _t1673*_t4850 + _t169*_t4860 - _t1790*_t4503 + _t1790*_t4641 + _t1791*_t2305 - _t1792*_t3014 + _t1792*_t4536 + _t1792*_t4852 - _t1792*_t4853 - _t1792*_t4854 + _t1793*_t2158 - _t1793*_t2236 + _t1793*_t2303 + _t1793*_t4544 - _t1793*_t4545 - _t1793*_t989 + _t190*_t4860 + _t191*_t4860 + _t2141*_t4084 - _t2231*_t4084 + _t260*_t4088 + _t3500*_t4849 + _t3501*_t4849 + _t3803*_t4851 + _t3803*_t4859 + _t3804*_t4851 + _t3804*_t4859 - _t4086*_t4642 + _t458*_t4861 + _t459*_t4861 + _t4855*_t595 + _t4858*_t595) + _t1778*_t4847 + _t1778*_t4848 + _t1794*_t247 + _t2049*_t4059 + _t2049*_t4062 + _t4059*_t4410 + _t4062*_t4410 + _t4847*_t593 + _t4848*_t593) - _t4058*_t820);
  const double d4F_dnb3_dgbb = 0.3e1*_t2458 + _t4*my_piecewise3(_t72, 0, _hc29[0]*(-_hc28[25]*_t4864 - _t1820*_t829 - _t203*(_hc28[25]*_t2322 + _hc28[26]*_t4870 + _hc28[31]*_t2321 - _t1819*_t829 - _t203*(-_hc28[31]*_t829 - _hc28[32]*_t2315 - _hc28[34]*_t822) - _t2528*_t4869) + (0.80e2 / 0.9e1)*_t2313*_t604*tb + (0.56e2 / 0.9e1)*_t2316*_t43*_t605 - _t2528*(_hc28[26]*_t2321 + _t1114*_t824 - _t1813*_t829 - _t203*_t4869 + _t2312*_t4867 - _t2528*(-_hc28[17]*_t829 - _hc28[27]*_t822 - _t4868*_t827)) + (0.28e2 / 0.9e1)*_t264*_t605*_t610 - _t265*_t4865 - _t4866*_t824*tb - p->cam_beta*(_hc24[0]*((0.3920e4 / 0.243e3)*_t1032*_t4909 + (0.3920e4 / 0.243e3)*_t1036*_t4895 + _t1050*_t1948 + _t111*_t5019 + _t1188*_t4999 + _t1188*_t5003 + _t1192*_t4999 + _t1192*_t5003 + _t1728*_t4986 + _t1806*_t221*_t264 - 0.58310e5 / 0.729e3*_t1892*_t652 + (0.952e3 / 0.27e2)*_t1892*_t656 + (0.13328e5 / 0.243e3)*_t1892*_t663 - 0.952e3 / 0.9e1*_t1892*_t670 - _t1894*_t2403 + _t1895*_t2404 + _t1897*_t4930 + _t1898*_t4931 + _t1900*_t4930 - _t1901*_t2406 - _t1903*_t865 - 0.10780e5 / 0.243e3*_t1904*_t4905 - _t1907*_t4932 + _t1908*_t2407 + (0.176e3 / 0.9e1)*_t1909*_t4905 + _t1910*_t4933 - _t1912*_t869 - _t1913*_t2408 + _t1915*_t869 + _t1916*_t4934 + _t1920*_t4935 + _t1922*_t4936 + _t1924*_t869 + _t1925*_t2408 - _t1929*_t4937 - _t1935*_t869 - _t1937*_t4915 - _t1938*_t4938 + (0.8960e4 / 0.81e2)*_t1940*_t4900 + (0.24640e5 / 0.27e2)*_t1940*_t4913 + (0.431200e6 / 0.81e2)*_t1940*_t4914 - 0.39200e5 / 0.27e2*_t1940*_t4961 + _t1942*_t869 + _t1943*_t2408 - _t1944*_t4899 - _t1945*_t4936 - _t1947*_t2374*_t863 + _t1949*_t4918 + _t1949*_t4939 + _t1949*_t4977 + _t1949*_t4980 - _t1950*_t1977*_t2440 - _t1950*_t1983*_t868 - _t1950*_t2402 + _t1953*_t4919 - _t1954*_t4585 + (0.1225e4 / 0.27e2)*_t1956*_t4940 + _t1957*_t4815*_t654 - _t1958*_t2358 + 0.60e2*_t1963*_t4940 + _t1965*_t2434 + _t1965*_t2811 + _t1969*_t4978 + _t1969*_t4983 - _t1970*_t2442 - _t1971*_t4982 - _t1971*_t4995 - _t1971*_t5000 - _t1972*_t4945 + _t1972*_t4952 - _t1973*_t4965 + _t1974*_t4947 - _t1974*_t4956 + _t1974*_t4967 + _t1978*_t5001 + _t1979*_t4985 + _t1979*_t5002 + _t1985*_t4974*_t697 - _t1987*_t4965 - _t1988*_t4956 + _t1991*_t2455 + _t1992*_t4592 + _t1992*_t4593 + _t2016*_t2200 + _t2016*_t2264*_t797 - _t2016*_t875 + _t2188*_t4369 + _t2188*_t4389 - 0.1166200e7 / 0.729e3*_t227*_t4904 + _t232*(-_t1892*_t4455 - _t274*_t4865) + _t234*_t5019 + _t235*_t5019 - _t2354*_t4942 - 0.17150e5 / 0.729e3*_t2362*_t918 + (0.980e3 / 0.81e2)*_t2365*_t4343 - 0.16e2 / 0.3e1*_t2365*_t4348 + 0.48e2*_t2365*_t4962 - 0.6860e4 / 0.81e2*_t2369*_t2428 - 0.28e2 / 0.3e1*_t2369*_t2804 + (0.1715e4 / 0.81e2)*_t2369*_t692 - 0.3920e4 / 0.27e2*_t2373*_t4351 + (0.1568e4 / 0.81e2)*_t2374*_t4912 + (0.896e3 / 0.243e3)*_t2379*_t4900 + (0.2464e4 / 0.81e2)*_t2379*_t4913 + (0.43120e5 / 0.243e3)*_t2379*_t4914 - 0.3920e4 / 0.81e2*_t2379*_t4961 - 0.176e3*_t2384*_t4905 - _t2386*_t4315*_t4897 - 0.64e2*_t2388*_t694 - 0.7840e4 / 0.81e2*_t2395*_t4912 + (0.7e1 / 0.3e1)*_t2398*_t874 + _t2430*_t4972 - _t2431*_t4369 - _t2431*_t4389 + _t2433*_t4163 + _t2433*_t4166 - _t2435*_t4150 + _t2435*_t4157 - _t2435*_t4158 - _t2438*_t4150 - _t2438*_t4158 + _t2440*_t4167 + _t2440*_t4168 - _t2444*_t4179 + _t2445*_t4972 + _t2446*_t3677 + _t2446*_t3678 + _t2446*_t4175 + _t2446*_t4176 + _t2455*_t4193 + _t2455*_t4196 + _t2758*_t4910 + (0.704e3 / 0.3e1)*_t2772*_t4905 - 0.12320e5 / 0.27e2*_t2776*_t4913 - _t2786*_t4920 - _t279*_t4339 - 0.392e3 / 0.27e2*_t2805*_t4941 + _t2809*_t4167 + _t2809*_t4168 + _t283*_t4145 + _t3093*_t4910 - _t3108*_t4915 - _t3132*_t4387 - _t3135*_t4376 - _t3135*_t4385 - _t3135*_t4388 + _t3342*_t4976 + _t3343*_t4976 + _t345*_t5004 + _t346*_t5004 + _t3676*_t4984 + _t3682*_t4997 + _t3684*_t4997 + _t4139*_t866 - _t4141*_t4939 - _t4141*_t4977 - _t4141*_t4980 - _t4142*_t4977 + _t4144*_t868 + (0.1960e4 / 0.81e2)*_t4149*_t885 - _t4151*_t4979 - _t4152*_t885 - _t4155*_t4978 + _t4156*_t4981 - _t4159*_t885 - _t4171*_t4979 + _t4182*_t4988 + _t4183*_t4988 + _t4185*_t4988 + _t4187*_t4988 - 0.3920e4 / 0.729e3*_t4296*_t4897 + (0.64e2 / 0.27e2)*_t4299*_t4897 + _t4302*_t4898 + (0.896e3 / 0.243e3)*_t4307*_t4902 + (0.15680e5 / 0.729e3)*_t4307*_t4903 - 0.256e3 / 0.9e1*_t4310*_t4897 - 0.1280e4 / 0.9e1*_t4313*_t4897 - 0.313600e6 / 0.243e3*_t4317*_t4907 - 0.17920e5 / 0.243e3*_t4320*_t4902 - 0.313600e6 / 0.729e3*_t4320*_t4903 - 0.62720e5 / 0.81e2*_t4322*_t4902 - 0.1097600e7 / 0.243e3*_t4322*_t4903 - 0.4480e4 / 0.81e2*_t4324*_t4902 - 0.78400e5 / 0.243e3*_t4324*_t4903 + (0.17920e5 / 0.27e2)*_t4326*_t4902 + (0.313600e6 / 0.81e2)*_t4327*_t4907 + _t4336*_t4929 - _t4349*_t4920 + _t4354*_t4929 - 0.3920e4 / 0.27e2*_t4355*_t4959 + _t4356*_t4971 + _t4362*_t797 + _t4365*_t4968 + _t4366*_t4968 - _t4372*_t799 + (0.112e3 / 0.9e1)*_t4373*_t4970 - _t4374*_t4975 + _t4382*_t4929 + _t4384*_t4971 - _t4387*_t4596 - _t4390*_t799 + _t4588*_t4987 + _t4590*_t4987 + (0.466480e6 / 0.729e3)*_t4896*_t659 + (0.233240e6 / 0.729e3)*_t4896*_t665 - 0.4480e4 / 0.81e2*_t4897*_t4906 + (0.627200e6 / 0.243e3)*_t4897*_t4908 + (0.512e3 / 0.3e1)*_t4897*_t4911 + _t4898*_t4901 + (0.31360e5 / 0.243e3)*_t4899*_t662 - 0.66640e5 / 0.243e3*_t4904*_t77 + (0.68600e5 / 0.729e3)*_t4909*_t861 - _t4916*_t686 - _t4916*_t698 + _t4917*_t686 + _t4917*_t698 - _t4921*_t4922 + _t4921*_t4923 - _t4921*_t4924 - _t4922*_t4960 + _t4923*_t4960 - _t4924*_t4960 + _t4925*_t4926 - _t4925*_t4927 - _t4943*_t4944 + _t4946*_t4990 + (0.24500e5 / 0.27e2)*_t4948*_t700 + _t4949*_t4950 + _t4949*_t4953 - _t4949*_t4963 + _t4950*_t4991 + _t4951*_t4992 + _t4953*_t4991 + _t4954*_t4955 - _t4954*_t4964 - _t4957*_t4958 + _t4958*_t4969 - _t4963*_t4991 + _t4966*_t4990 + (0.112e3 / 0.9e1)*_t4973*_t662 - 0.560e3 / 0.9e1*_t4973*_t677 - _t4989*_t713 + _t4992*_t4993 - _t4992*_t4994 + _t4996*_t713 + _t4998*_t713) + _t1821*_t2328 + _t1822*_t2332 + _t1825*_t4874 + _t1841*_t4876 + _t1856*_t2320 + _t1873*_t284 + _t1875*_t2734 + _t1876*_t4874 + _t1878*_t4891 + _t1878*_t4892 + _t1879*_t886 + _t1891*_t2456 + _t2017*_t271 + _t208*(-_hc26[5]*_t4884 - _hc26[9]*_t4864 - _t1855*_t829 - _t203*(_hc26[10]*_t4870 + _hc26[12]*_t2321 + _hc26[9]*_t2322 - _t1854*_t829 - _t203*(-_hc26[12]*_t829 - _hc26[13]*_t2315 - _hc26[14]*_t822) - _t2528*_t4887) + (0.80e2 / 0.9e1)*_t2329*_t604*tb + (0.56e2 / 0.9e1)*_t2331*_t43*_t605 - _t2528*(_hc26[10]*_t2321 + _hc26[6]*_t2322 + _hc26[7]*_t4870 - _t1848*_t829 - _t203*_t4887 - _t2528*(-_hc26[11]*_t822 - _hc26[7]*_t829 - _hc26[8]*_t2315)) + (0.28e2 / 0.9e1)*_t264*_t605*_t625 - _t4885*_t833) + _t2328*_t4882 + _t2332*_t4883 + _t2337*_t4893 + _t2338*_t4259 + _t2338*_t4283 + _t2339*_t4875 + _t2341*_t4872 + _t2341*_t4890 + _t2343*_t4872 + _t2343*_t4890 + _t2346*_t4875 + _t4259*_t4581 + _t4283*_t4581 + _t4871*_t834 + _t4878*_t832 + _t4879*_t834 + (0.3e1 / 0.2e1)*_t4880*_t623 + (0.3e1 / 0.2e1)*_t4881*_t631 + _t4891*_t650 + _t4892*_t650 + _t4894*_t837 + _t73*(-_hc27[5]*_t4884 - _hc27[9]*_t4864 - _t1840*_t829 - _t203*(_hc27[10]*_t4870 + _hc27[12]*_t2321 + _hc27[9]*_t2322 - _t1839*_t829 - _t203*(-_hc27[12]*_t829 - _hc27[13]*_t2315 - _hc27[14]*_t822) - _t2528*_t4886) + (0.80e2 / 0.9e1)*_t2325*_t604*tb + (0.56e2 / 0.9e1)*_t2327*_t43*_t605 - _t2528*(_hc27[10]*_t2321 + _hc27[6]*_t2322 + _hc27[7]*_t4870 - _t1833*_t829 - _t203*_t4886 - _t2528*(-_hc27[11]*_t822 - _hc27[7]*_t829 - _hc27[8]*_t2315)) + (0.28e2 / 0.9e1)*_t264*_t605*_t614 - _t4885*_t830) + _t80*(-_hc24[9]*_t4864 - _t1872*_t829 - _t203*(_hc24[10]*_t4870 + _hc24[12]*_t2321 + _hc24[9]*_t2322 - _t1871*_t829 - _t203*(-_hc24[12]*_t829 - _hc24[14]*_t822 - _t4889*_t827) - _t2528*_t4888) + (0.80e2 / 0.9e1)*_t2334*_t604*tb + (0.56e2 / 0.9e1)*_t2336*_t43*_t605 - _t2528*(_hc24[10]*_t2321 + _hc24[6]*_t2322 - _t1865*_t829 - _t203*_t4888 + _t2333*_t4867 - _t2528*(-_hc24[11]*_t822 - _hc24[7]*_t829 - _hc24[8]*_t2315)) + (0.28e2 / 0.9e1)*_t264*_t605*_t637 - _t270*_t4865 - _t4866*_t836))) + _t1803*_t285 + _t2457*_t4863 + _t4862*_t887);
  const double d4F_dna3_dta = 0.3e1*_t2502 + _t4*my_piecewise3(_t62, 0, _hc14[0]*(-_hc13[16]*_t5023 - _hc13[2]*_t5021 + (0.56e2 / 0.9e1)*_t1*_t2462*_t363 - _t1225 - _t1235 - _t129*(_hc13[17]*_t2466 + _hc13[26]*_t2468 + _t1236 - _t1237 - _t129*(-_hc13[27]*_t891 - _hc13[32]*_t893 - _t1238) - _t2461*_t5024) + (0.80e2 / 0.9e1)*_t2460*_t362*ta - _t2461*(_hc13[17]*_t2468 + _hc13[3]*_t2466 + _t1228 - _t1231 - _t129*_t5024 - _t2461*(-_hc13[18]*_t893 - _hc13[4]*_t891 - _t1229)) + (0.80e2 / 0.9e1)*_t362*_t365 - p->cam_beta*(_hc9[0]*((0.33040e5 / 0.243e3)*_t1078*_t2076 + (0.17920e5 / 0.81e2)*_t1370*_t5042 + _t1409*_t5052 + _t1421*_t5052 + _t1426*_t5055 + _t171*_t5043*_t748 + (0.1792e4 / 0.243e3)*_t2090*_t5042 - 0.1904e4 / 0.27e2*_t2492*_t2497 - 0.8960e4 / 0.81e2*_t2616*_t5042 + _t3533*_t906 + _t3565*_t906 - _t5036*_t5037 + (0.1792e4 / 0.27e2)*_t5039*_t5040 - 0.8960e4 / 0.27e2*_t5040*_t5041 - _t5044*_t5046 - _t5044*_t5053 - _t5047*_t5048*_t5049 + _t5049*_t5050*_t5051) + _t1241*_t2471 + _t1242*_t2474 + _t1246*_t5027 + _t1263*_t2463 + _t1278*_t2464 + _t1295*_t290 + _t1296*_t5029 + _t1297*_t2482 + _t1297*_t2829 + _t1298*_t5027 + _t1302*_t5034 + _t1302*_t5035 + _t1303*_t907 + _t1321*_t2500 + _t134*(-_hc11[2]*_t5021 - _hc11[6]*_t5023 + (0.56e2 / 0.9e1)*_t1*_t2473*_t363 - _t1264 - _t1272 - _t129*(_hc11[10]*_t2468 + _hc11[7]*_t2466 + _t1273 - _t1274 - _t129*(-_hc11[11]*_t891 - _hc11[13]*_t893 - _t1275) - _t2461*_t5031) - _t2461*(_hc11[3]*_t2466 + _hc11[7]*_t2468 + _t1265 - _t1268 - _t129*_t5031 - _t2461*(-_hc11[4]*_t891 - _hc11[8]*_t893 - _t1266)) + (0.80e2 / 0.9e1)*_t2472*_t362*ta + (0.80e2 / 0.9e1)*_t362*_t385) + _t1459*_t291 + _t2050*_t5028 + _t2057*_t5028 + _t2471*_t4421 + _t2474*_t4422 + _t2477*_t4432 + _t2478*_t3398 + _t2478*_t3429 + _t2479*_t3398 + _t2479*_t3429 + _t2480*_t5025 + _t2480*_t5033 + _t416*_t5034 + _t416*_t5035 + _t4409*_t895 + _t4417*_t894 + _t4418*_t895 + _t4433*_t898 + _t5025*_t5026 + _t5026*_t5033 + _t63*(-_hc12[2]*_t5021 - _hc12[6]*_t5023 + (0.56e2 / 0.9e1)*_t1*_t2470*_t363 - _t1249 - _t1257 - _t129*(_hc12[10]*_t2468 + _hc12[7]*_t2466 + _t1258 - _t1259 - _t129*(-_hc12[11]*_t891 - _hc12[13]*_t893 - _t1260) - _t2461*_t5030) - _t2461*(_hc12[3]*_t2466 + _hc12[7]*_t2468 + _t1250 - _t1253 - _t129*_t5030 - _t2461*(-_hc12[4]*_t891 - _hc12[8]*_t893 - _t1251)) + (0.80e2 / 0.9e1)*_t2469*_t362*ta + (0.80e2 / 0.9e1)*_t362*_t374) + _t70*((0.56e2 / 0.9e1)*_t1*_t2476*_t363 - _t1281 - _t1289 - _t129*(_hc9[10]*_t2468 + _hc9[7]*_t2466 - _t129*(-_hc9[11]*_t891 - _hc9[13]*_t893 - _t1292) + _t1290 - _t1291 - _t2461*_t5032) - _t2461*(_hc9[3]*_t2466 + _hc9[7]*_t2468 + _t1282 - _t1285 - _t129*_t5032 - _t2461*(-_hc9[4]*_t891 - _hc9[8]*_t893 - _t1283)) + (0.80e2 / 0.9e1)*_t2475*_t362*ta + (0.80e2 / 0.9e1)*_t362*_t392 - _t5020*_t896 - _t5022*_t897))) + _t1223*_t292 + _t2501*_t4401 + _t4400*_t908);
  const double d4F_dna3_dtb = 0.3e1*_t2505 + _t4*my_piecewise3(_t72, 0, _t1151*_t299 - _t1154*_t2504 - _t118*(_hc24[0]*(_t1182*_t5058 + _t1190*_t5060 + _t1194*_t5061) + _t1162*_t5056 + _t1162*_t5057 + _t1195*_t298 + _t2513*_t3620 + _t2513*_t3627 + _t2514*_t3620 + _t2514*_t3627 + _t342*_t5056 + _t342*_t5057) - _t3619*_t912);
  const double d4F_dna2_dnb_dta = _t2502 + _t4*my_piecewise3(_t62, 0, _t1549*_t292 - _t1551*_t2511 + _t181*_t2501 - _t194*(_hc9[0]*(_t1588*_t5070 - _t1603*_t5069 + _t1603*_t5071 + _t1608*_t5072 + _t1612*_t5074 + _t1630*_t2509 - _t2228*_t5069 + _t2228*_t5071 + _t2485*_t562 - _t2493*_t2508 - _t2507*_t5067 + _t2507*_t5068) + _t1552*_t2483 + _t1555*_t2481 + _t1555*_t5065 + _t1558*_t2481 + _t1558*_t5065 + _t1559*_t2483 + _t1631*_t291 + _t192*_t2477 + _t2206*_t2889 + _t2207*_t2483 + _t2208*_t2889 + _t2471*_t809 + _t2474*_t541 + _t2478*_t3728 + _t2478*_t3729 + _t2478*_t3731 + _t2478*_t3733 + _t2479*_t3728 + _t2479*_t3729 + _t2479*_t3731 + _t2479*_t3733 + _t2510*_t417 + _t381*_t5063 + _t389*_t5064 + _t396*_t915 + _t4613*_t894 + _t5066*_t575) - _t3727*_t916 + 0.2e1*_t538*_t908) + _t5062;
  const double d4F_dna2_dnb_dtb = _t2505 + _t4*my_piecewise3(_t72, 0, -_t118*(_hc24[0]*(_t1512*_t5058 + _t1516*_t2517 - _t1516*_t5077 + _t1520*_t5078 + _t1523*_t5079 + _t1528*_t5061 + _t2187*_t2517 - _t2187*_t5077) + _t1480*_t2545 + _t1480*_t5076 + _t1482*_t2545 + _t1482*_t5076 + _t1529*_t298 + _t210*_t2503 + _t2183*_t923 + _t2184*_t924 + _t2185*_t923 + _t2186*_t924 + _t2513*_t3861 + _t2513*_t3862 + _t2513*_t3863 + _t2513*_t3864 + _t2514*_t3861 + _t2514*_t3862 + _t2514*_t3863 + _t2514*_t3864 + _t349*_t927) + _t1477*_t299 - _t1479*_t2519 - _t2504*_t495 + _t318*_t936 - _t4691*_t912) + _t5075;
  const double d4F_dna_dnb2_dta = _t2525 + _t4*my_piecewise3(_t62, 0, -_t1550*_t2524 + _t1647*_t292 - _t1649*_t2511 - _t194*(_hc9[0]*(_t1677*_t2839 + _t1679*_t5072 + _t1680*_t5074 + _t1682*_t2509 + _t2298*_t2839 - _t2298*_t5081 + _t4009*_t906 - _t5082*_t595) + _t136*_t2523 + _t1650*_t2480 + _t1650*_t5026 + _t1652*_t2480 + _t1652*_t5026 + _t1683*_t291 + _t2294*_t894 + _t2295*_t895 + _t2296*_t894 + _t2297*_t895 + _t2478*_t3970 + _t2478*_t3971 + _t2478*_t3973 + _t2478*_t5080 + _t2479*_t3970 + _t2479*_t3971 + _t2479*_t3973 + _t2479*_t5080 + _t596*_t898) - _t4744*_t916 + _t582*_t908) + _t5062;
  const double d4F_dna_dnb2_dtb = _t2564 + _t4*my_piecewise3(_t72, 0, -_t118*(_hc24[0]*(_t113*_t2549 - _t113*_t5090 + _t1729*_t5058 - _t1739*_t5091 + _t1739*_t5092 + _t1744*_t5078 + _t1745*_t5079 + _t1761*_t5061 - _t2273*_t5091 + _t2273*_t5092 - _t4784*_t5088 + _t4789*_t5089) + _t116*_t2544 + _t1700*_t2548 + _t1703*_t2546 + _t1703*_t2547 + _t1704*_t2546 + _t1704*_t2547 + _t1762*_t298 + _t2250*_t2911 + _t2251*_t2548 + _t2252*_t2911 + _t2253*_t2548 + _t2513*_t4116 + _t2513*_t4117 + _t2513*_t4121 + _t2513*_t5085 + _t2514*_t4116 + _t2514*_t4117 + _t2514*_t4121 + _t2514*_t5085 + _t2518*_t651 + _t2538*_t792 + _t2541*_t794 + _t4780*_t923 + _t5083*_t623 + _t5084*_t631 + _t5086*_t529 + _t638*_t911) + _t1697*_t299 - _t1698*_t912 - _t1699*_t2519 + _t2563*_t92 + 0.2e1*_t494*_t936) + _t5075;
  const double d4F_dnb3_dta = 0.3e1*_t2525 + _t4*my_piecewise3(_t62, 0, _t1774*_t292 - _t1776*_t2524 - _t194*(_hc9[0]*(_t1790*_t5070 + _t1792*_t5055 + _t1793*_t2509) + _t1778*_t5093 + _t1778*_t5094 + _t1794*_t291 + _t2478*_t4059 + _t2478*_t4062 + _t2479*_t4059 + _t2479*_t4062 + _t5093*_t593 + _t5094*_t593) - _t4058*_t916);
  const double d4F_dnb3_dtb = 0.3e1*_t2564 + _t4*my_piecewise3(_t72, 0, _hc29[0]*(-_hc28[16]*_t5098 - _hc28[2]*_t5096 - _t1805 - _t1815 - _t203*(_hc28[17]*_t2533 + _hc28[26]*_t2535 + _t1816 - _t1817 - _t203*(-_hc28[27]*_t920 - _hc28[32]*_t922 - _t1818) - _t2528*_t5099) + (0.80e2 / 0.9e1)*_t2527*_t604*tb - _t2528*(_hc28[17]*_t2535 + _hc28[3]*_t2533 + _t1808 - _t1811 - _t203*_t5099 - _t2528*(-_hc28[18]*_t922 - _hc28[4]*_t920 - _t1809)) + (0.56e2 / 0.9e1)*_t2529*_t43*_t605 + (0.80e2 / 0.9e1)*_t604*_t607 - p->cam_beta*(_hc24[0]*((0.33040e5 / 0.243e3)*_t1097*_t2365 + (0.17920e5 / 0.81e2)*_t1940*_t5116 + _t1976*_t5121 + _t1989*_t5121 + _t1992*_t5060 + (0.1792e4 / 0.243e3)*_t2379*_t5116 - _t2430*_t5117 - _t2445*_t5117 - 0.1904e4 / 0.27e2*_t2556*_t2559 - 0.8960e4 / 0.81e2*_t2776*_t5116 + _t4369*_t934 + _t4389*_t934 - _t5036*_t5111 + _t5043*_t697*_t852 - _t5048*_t5118*_t5119 + _t5051*_t5119*_t5120 + (0.1792e4 / 0.27e2)*_t5113*_t5114 - 0.8960e4 / 0.27e2*_t5114*_t5115) + _t1821*_t2538 + _t1822*_t2541 + _t1825*_t5101 + _t1841*_t2530 + _t1856*_t2531 + _t1873*_t297 + _t1874*_t5103 + _t1875*_t2871 + _t1875*_t5104 + _t1876*_t5101 + _t1878*_t5109 + _t1878*_t5110 + _t1879*_t935 + _t1891*_t2562 + _t2017*_t298 + _t208*(-_hc26[2]*_t5096 - _hc26[6]*_t5098 - _t1842 - _t1850 - _t203*(_hc26[10]*_t2535 + _hc26[7]*_t2533 + _t1851 - _t1852 - _t203*(-_hc26[11]*_t920 - _hc26[13]*_t922 - _t1853) - _t2528*_t5106) - _t2528*(_hc26[3]*_t2533 + _hc26[7]*_t2535 + _t1843 - _t1846 - _t203*_t5106 - _t2528*(-_hc26[4]*_t920 - _hc26[8]*_t922 - _t1844)) + (0.80e2 / 0.9e1)*_t2539*_t604*tb + (0.56e2 / 0.9e1)*_t2540*_t43*_t605 + (0.80e2 / 0.9e1)*_t604*_t627) + _t2339*_t5102 + _t2346*_t5102 + _t2513*_t4259 + _t2513*_t4283 + _t2514*_t4259 + _t2514*_t4283 + _t2538*_t4882 + _t2541*_t4883 + _t2544*_t4893 + _t2545*_t5100 + _t2545*_t5108 + _t4871*_t924 + _t4878*_t923 + _t4879*_t924 + _t4894*_t927 + _t5076*_t5100 + _t5076*_t5108 + _t5109*_t650 + _t5110*_t650 + _t73*(-_hc27[2]*_t5096 - _hc27[6]*_t5098 - _t1827 - _t1835 - _t203*(_hc27[10]*_t2535 + _hc27[7]*_t2533 + _t1836 - _t1837 - _t203*(-_hc27[11]*_t920 - _hc27[13]*_t922 - _t1838) - _t2528*_t5105) - _t2528*(_hc27[3]*_t2533 + _hc27[7]*_t2535 + _t1828 - _t1831 - _t203*_t5105 - _t2528*(-_hc27[4]*_t920 - _hc27[8]*_t922 - _t1829)) + (0.80e2 / 0.9e1)*_t2536*_t604*tb + (0.56e2 / 0.9e1)*_t2537*_t43*_t605 + (0.80e2 / 0.9e1)*_t604*_t616) + _t80*(-_t1859 - _t1867 - _t203*(_hc24[10]*_t2535 + _hc24[7]*_t2533 + _t1868 - _t1869 - _t203*(-_hc24[11]*_t920 - _hc24[13]*_t922 - _t1870) - _t2528*_t5107) - _t2528*(_hc24[3]*_t2533 + _hc24[7]*_t2535 + _t1860 - _t1863 - _t203*_t5107 - _t2528*(-_hc24[4]*_t920 - _hc24[8]*_t922 - _t1861)) + (0.80e2 / 0.9e1)*_t2542*_t604*tb + (0.56e2 / 0.9e1)*_t2543*_t43*_t605 - _t5095*_t925 - _t5097*_t926 + (0.80e2 / 0.9e1)*_t604*_t634))) + _t1803*_t299 + _t2563*_t4863 + _t4862*_t936);
  const double d4F_dna2_dgaa2 = 0.2e1*_t2678 + _t4*my_piecewise3(_t62, 0, _hc14[0]*(-_hc13[16]*_t5122*_t939 + (0.7e1 / 0.9e1)*_hc13[25]*_t419*_t942 + (0.10e2 / 0.9e1)*_hc13[26]*_t2486*_t942*ta + (0.7e1 / 0.9e1)*_hc13[31]*_t2075*_t240 + (0.1e1 / 0.3e1)*_t127*_t368*_t939 - _t129*((0.1e1 / 0.3e1)*_hc13[25]*_t127*_t939 + (0.5e1 / 0.12e2)*_hc13[26]*_t721*_t939*ta - _hc13[31]*_t2574 - _hc13[32]*_t2575 - _hc13[34]*_t2567) - _t2027*_t755 - _t2461*((0.1e1 / 0.3e1)*_hc13[16]*_t127*_t939 + (0.5e1 / 0.12e2)*_hc13[17]*_t721*_t939*ta - _hc13[26]*_t2574 - _hc13[32]*_t2567 - _t2570*_t5123) - _t4566*_t940 - p->cam_beta*(-_hc11[5]*_t2645*_t5130 + _hc11[9]*_t5130*_t965 - _hc12[5]*_t2645*_t5131 + _hc12[9]*_t5131*_t965 + _hc9[0]*(-0.3430e4 / 0.243e3*_hc7[0]*_t2061*_t2604 - 0.6860e4 / 0.243e3*_hc7[0]*_t2065*_t942 - _hc7[1]*_t2135*_t2149 + _hc8[0]*_t2064*_t3480*_t5038 + _hc8[2]*_t2108*_t5137 - _hc8[3]*_t1344*_t5137 + _t1000*_t1587 + _t1000*_t2121 + _t1000*_t4022 + _t1106*_t964 + (0.4655e4 / 0.486e3)*_t1334*_t5146 - 0.38e2 / 0.9e1*_t1339*_t5146 - _t1366*_t5194 + _t1367*_t5153 + _t1370*_t4478*_t5189 - 0.5320e4 / 0.27e2*_t1370*_t5151 - 0.93100e5 / 0.81e2*_t1370*_t5152 - 0.4480e4 / 0.27e2*_t1370*_t5169 + _t1387*_t5227 + _t1387*_t5240 + _t1388*_t5227 + _t1388*_t5240 + _t1392*_t737*_t942 - _t1397*_t749*_t942 + _t1405*_t2650 - _t1405*_t5197 - _t1405*_t5199 - _t1409*_t5191 - _t1409*_t5196 + _t1419*_t2650 - _t1419*_t5197 - _t1419*_t5199 - _t1421*_t5191 - _t1421*_t5196 + (0.2450e4 / 0.81e2)*_t1577*_t5164 - _t1581*_t2636 - _t1581*_t5178 + _t1585*_t3009 + _t1586*_t2640 + _t1586*_t3009 - _t1590*_t2665 + _t1594*_t2665 + _t1595*_t5221 + _t1606*_t2110*_t760 + (0.17150e5 / 0.243e3)*_t161*_t5154 + _t1611*_t5204 + _t1611*_t5243 + _t1611*_t5247 + _t1613*_t5204 + _t1613*_t5243 + _t1613*_t5247 + _t166*((0.7e1 / 0.9e1)*_t419*_t956 - _t4566*_t958) + _t169*_t5272 + _t171*_t2112*_t2600 + _t190*_t5272 + _t191*_t5272 - _t2032*_t2588 - _t2061*_t5147*_t967 - 0.19600e5 / 0.81e2*_t2065*_t765 - _t2066*_t5147*_t67 - 0.560e3 / 0.27e2*_t2066*_t764 + (0.2800e4 / 0.27e2)*_t2070*_t764 + (0.1960e4 / 0.243e3)*_t2076*_t5166 - 0.32e2 / 0.9e1*_t2076*_t5167 + 0.32e2*_t2076*_t5171 - 0.13720e5 / 0.243e3*_t2080*_t2633 + (0.3430e4 / 0.243e3)*_t2080*_t987 - _t2083*_t5039 - 0.728e3 / 0.81e2*_t2085*_t5150 + _t2090*_t460*_t5189 - 0.532e3 / 0.81e2*_t2090*_t5151 - 0.9310e4 / 0.243e3*_t2090*_t5152 - 0.448e3 / 0.81e2*_t2090*_t5169 - _t2091*_t5138 + 0.38e2*_t2095*_t5146 - 0.128e3 / 0.3e1*_t2099*_t761 + _t2101*_t5038*_t967 - _t2104*_t5138 + (0.3640e4 / 0.81e2)*_t2106*_t5150 - 0.40e2 / 0.3e1*_t2116*_t419 + 0.40e2*_t2118*_t5164 - _t2122*_t5180*_t942 + _t2125*_t741*_t942 + _t2145*_t5220 - _t2145*_t5222 - _t2145*_t5224 - _t2146*_t4481 - _t2147*_t5212 - _t2149*_t2209 - _t2150*_t5212 + _t2151*_t4483 + _t2151*_t4532 + _t2152*_t5225 - _t2152*_t5226 + _t2154*_t2665 + _t2155*_t2675 + _t2157*_t5231 + _t2157*_t5234 - _t2157*_t5235 - _t2157*_t5236 - _t2159*_t2658 - _t2159*_t2659 + _t2159*_t4662 - _t2159*_t5241 + _t2179*_t2661 + _t2179*_t2663 - _t2179*_t5244 - _t2179*_t5245 + _t2179*_t5246 - _t2179*_t990 + _t2214*_t5182 - _t240*_t2996*_t440 - _t2586*_t3503*_t5180 + (0.4e1 / 0.3e1)*_t2586*_t3509 - 0.12e2*_t2586*_t4499 + _t2586*_t5181*_t740 + 0.16e2*_t2586*_t5190 - 0.112e3 / 0.81e2*_t2590*_t5039 + (0.560e3 / 0.81e2)*_t2590*_t5041 - 0.4e1 / 0.3e1*_t2595*_t2646 - _t2595*_t460*_t4639 + (0.245e3 / 0.81e2)*_t2595*_t771 - _t2598*_t5149 - 0.7840e4 / 0.81e2*_t260*_t4619 - _t2600*_t5195 - 0.152e3 / 0.3e1*_t2612*_t5146 + (0.2660e4 / 0.27e2)*_t2616*_t5151 + (0.2240e4 / 0.27e2)*_t2616*_t5169 + _t2625*_t472*_t65 + _t2627*_t3493 + _t2627*_t3515 + _t2627*_t3550 + _t2634*_t3993 - _t2634*_t3995 - _t2634*_t3996 + _t2634*_t4001 - _t2635*_t3994 + _t2635*_t3998 - _t2635*_t4000 - _t2636*_t4012 + _t2636*_t445 - _t2639*_t3994 - _t2639*_t4000 - _t2641*_t3995 - _t2641*_t3996 + _t2641*_t4001 - _t2643*_t3522 - _t2643*_t3552 + _t2649*_t3493 + _t2649*_t3515 + _t2649*_t3550 + _t2653*_t483 + _t2654*_t4007 + _t2654*_t4008 + _t2654*_t4649 + _t2655*_t362*_t5207 + _t2655*_t5225 - _t2655*_t5226 - _t2660*_t4524 + _t2665*_t4014 + _t2665*_t4015 + _t2666*_t4020 + _t2666*_t4021 - _t2675*_t4028 + _t2675*_t4029 + _t2675*_t4030 + _t2675*_t4031 + _t2675*_t4032 - 0.196e3 / 0.81e2*_t2962*_t5146 - _t2974*_t5149 + _t2989*_t5153 + _t3000*_t5202 + _t3013*_t439 - _t3020*_t449 + _t3024*_t439 - _t3026*_t448 - _t3027*_t449 + (0.490e3 / 0.243e3)*_t3452*_t5038 - 0.8e1 / 0.9e1*_t3455*_t5038 - 0.112e3 / 0.81e2*_t3463*_t5141 - 0.1960e4 / 0.243e3*_t3463*_t5142 + (0.32e2 / 0.3e1)*_t3465*_t5143 + (0.160e3 / 0.3e1)*_t3468*_t5143 + 0.8e1*_t3471*_t5143 + (0.39200e5 / 0.81e2)*_t3473*_t5137 + (0.2240e4 / 0.81e2)*_t3476*_t5141 + (0.39200e5 / 0.243e3)*_t3476*_t5142 + (0.7840e4 / 0.27e2)*_t3478*_t5141 + (0.137200e6 / 0.81e2)*_t3478*_t5142 + (0.560e3 / 0.27e2)*_t3480*_t5141 - 0.2240e4 / 0.9e1*_t3482*_t5141 - 0.39200e5 / 0.27e2*_t3483*_t5137 - _t3491*_t977 + _t3497*_t5176 + _t3500*_t5206 + _t3501*_t5206 + _t3506*_t5192 - _t3508*_t965 - _t3515*_t5198 + _t3520*_t5200 + _t3526*_t5193 - _t3529*_t5194 + _t3531*_t982 + _t3537*_t5228 + _t3538*_t5229 + (0.70e2 / 0.9e1)*_t3539*_t980 + _t3547*_t5192 - _t3548*_t965 - _t3550*_t5198 + _t3551*_t5200 + _t3553*_t5193 + _t3554*_t982 + _t362*_t460*_t5186 - 0.1715e4 / 0.486e3*_t363*_t960 + _t4003*_t983 - _t4006*_t5221 + _t4017*_t5204 + _t4026*_t5239 + _t4027*_t5239 + (0.1715e4 / 0.486e3)*_t418*_t5145 + _t421*_t5177 - 0.448e3 / 0.81e2*_t428*_t5168 - 0.64e2*_t435*_t5039 + (0.14e2 / 0.3e1)*_t436*_t5145 + _t437*_t5179 + (0.2240e4 / 0.81e2)*_t443*_t5168 + _t445*_t5178 + _t4459*_t5156 - _t4460*_t991 - 0.7840e4 / 0.81e2*_t4471*_t4496 + _t4473*_t5156 - _t4474*_t452*_t991 - _t4477*_t5165 - 0.9800e4 / 0.81e2*_t4479*_t765 + _t4483*_t5205 + (0.49000e5 / 0.81e2)*_t4485*_t765 - _t4493*_t5165 + _t4494*_t5155 + _t4494*_t5175 + _t4494*_t5210 + _t4494*_t5215 - _t4506*_t5155 - _t4506*_t5175 - _t4506*_t5210 - _t4506*_t5215 - _t4512*_t5201 + _t4515*_t5156 + _t4517*_t5156 + _t4523*_t988 - _t4527*_t5238 - _t453*_t5157 + _t4532*_t5205 + _t4534*_t988 + 0.4e1*_t4539*_t787 + _t455*_t5163 + _t458*_t5242 + _t459*_t5242 - 0.1960e4 / 0.81e2*_t4656*_t787 - _t466*_t5157 + _t5046*_t957 + _t5053*_t957 - _t5139*_t5140 - _t5139*_t5144 - _t5140*_t5170 - _t5144*_t5170 + (0.3430e4 / 0.243e3)*_t5148*_t757 + (0.196e3 / 0.81e2)*_t5148*_t970 + (0.980e3 / 0.81e2)*_t5154*_t67 + _t5158*_t746 - _t5158*_t750 + _t5159*_t5160 - _t5159*_t5161 + _t5159*_t5162 + _t5160*_t5188 - _t5161*_t5188 + _t5162*_t5188 + _t5172*_t5173 + _t5172*_t5174 - _t5182*_t752 + _t5183*_t5184 + _t5183*_t5187 + _t5185*_t746 - _t5185*_t750 - _t5202*_t5203 + _t5207*_t5213 + _t5208*_t5209 + _t5208*_t5214 + _t5209*_t5211 - _t5209*_t5216 + _t5211*_t5214 - _t5214*_t5216 - _t5217*_t758 + _t5218*_t5219 + _t5218*_t5223) + _t1001*_t396 - _t1246*_t5127 + _t1246*_t5128 + _t1246*_t5129 - _t1298*_t5127 + _t1298*_t5128 + _t1298*_t5129 + _t134*((0.10e2 / 0.9e1)*_hc11[10]*_t2486*_t942*ta + (0.7e1 / 0.9e1)*_hc11[12]*_t2075*_t240 - _hc11[5]*_t5132 + (0.7e1 / 0.9e1)*_hc11[9]*_t419*_t942 + (0.1e1 / 0.3e1)*_t127*_t383*_t939 - _t129*((0.5e1 / 0.12e2)*_hc11[10]*_t721*_t939*ta - _hc11[12]*_t2574 - _hc11[13]*_t2575 - _hc11[14]*_t2567 + (0.1e1 / 0.3e1)*_hc11[9]*_t127*_t939) - _t2042*_t755 - _t2461*(-_hc11[10]*_t2574 - _hc11[11]*_t2575 - _hc11[13]*_t2567 + (0.1e1 / 0.3e1)*_hc11[6]*_t127*_t939 + (0.5e1 / 0.12e2)*_hc11[7]*_t721*_t939*ta) - _t5133*_t730) + _t2028*_t2576 + _t2029*_t2577 - _t2030*_t946 + _t2030*_t951 + _t2039*_t5125 + _t2043*_t5126 + _t2048*_t5136 - _t2050*_t946 + _t2050*_t951 + _t2055*_t2576 + _t2056*_t4420 - _t2057*_t946 + _t2057*_t951 + _t2058*_t2579 + _t2180*_t955 - _t2571*_t5124 + 0.4e1*_t2572*_t731 + _t2577*_t5134 + _t2583*_t484 + _t2676*_t417 + _t4419*_t4616 - _t484*_t953 + _t5124*_t945 + _t63*((0.10e2 / 0.9e1)*_hc12[10]*_t2486*_t942*ta + (0.7e1 / 0.9e1)*_hc12[12]*_t2075*_t240 - _hc12[5]*_t5132 + (0.7e1 / 0.9e1)*_hc12[9]*_t419*_t942 + (0.1e1 / 0.3e1)*_t127*_t372*_t939 - _t129*((0.5e1 / 0.12e2)*_hc12[10]*_t721*_t939*ta - _hc12[12]*_t2574 - _hc12[13]*_t2575 - _hc12[14]*_t2567 + (0.1e1 / 0.3e1)*_hc12[9]*_t127*_t939) - _t2038*_t755 - _t2461*(-_hc12[10]*_t2574 - _hc12[11]*_t2575 - _hc12[13]*_t2567 + (0.1e1 / 0.3e1)*_hc12[6]*_t127*_t939 + (0.5e1 / 0.12e2)*_hc12[7]*_t721*_t939*ta) - _t5133*_t727) + _t70*((0.10e2 / 0.9e1)*_hc9[10]*_t2486*_t942*ta + (0.7e1 / 0.9e1)*_hc9[12]*_t2075*_t240 - _hc9[5]*_t5132 + (0.7e1 / 0.9e1)*_hc9[9]*_t419*_t942 + (0.1e1 / 0.3e1)*_t127*_t395*_t939 - _t129*((0.5e1 / 0.12e2)*_hc9[10]*_t721*_t939*ta - _hc9[12]*_t2574 - _hc9[13]*_t2575 - _hc9[14]*_t2567 + (0.1e1 / 0.3e1)*_hc9[9]*_t127*_t939) - _t2047*_t755 - _t2461*(-_hc9[10]*_t2574 - _hc9[11]*_t2575 - _hc9[13]*_t2567 + (0.1e1 / 0.3e1)*_hc9[6]*_t127*_t939 + (0.5e1 / 0.12e2)*_hc9[7]*_t721*_t939*ta) - _t5122*_t5135) + 0.4e1*_t734*_t789)) + _t1002*_t361 + _t2021*_t2677);
  const double d4F_dna2_dgbb2 = 0.2e1*_t2712 + _t4*my_piecewise3(_t72, 0, _t1063*_t318 - _t118*(_hc24[0]*(_t1029*_t3884 + _t1045*_t3904 + _t1048*_t3887 + _t1048*_t3905 + _t1049*_t3895 + _t1052*_t4701 + _t1052*_t4710 + _t1052*_t4715 - _t1053*_t2199 - _t1055*_t4712 + _t1061*_t1511 + _t1061*_t3924 + _t111*_t5315 + _t1184*_t5289 + _t1184*_t5301 + _t1185*_t5289 + _t1185*_t5301 + _t1501*_t2690 - _t1501*_t5279 - _t1501*_t5281 - _t1503*_t2685 + _t1504*_t5276 - _t1504*_t5277 + _t1504*_t5282 + _t1507*_t2687 + _t1507*_t2693 - _t1507*_t5280 + _t1513*_t5299 - _t1514*_t2685 + _t1515*_t5276 - _t1515*_t5277 + _t1516*_t5274 - _t1516*_t5275 - _t1516*_t5278 + _t1517*_t2687 + _t1517*_t2693 - _t1517*_t5280 + _t1518*_t2690 - _t1518*_t5279 - _t1518*_t5281 + _t1522*_t5284 + _t1522*_t5303 + _t1522*_t5305 + _t1524*_t5284 + _t1524*_t5303 + _t1524*_t5305 + _t2187*_t5274 - _t2187*_t5275 - _t2187*_t5278 + _t2192*_t5286 - _t2192*_t5287 - _t2192*_t5288 + _t2194*_t5291 + _t2194*_t5293 + _t2199*_t5300 + _t2199*_t5302 - _t2201*_t2699 - _t2201*_t2702 - _t2201*_t2810 + _t2201*_t4824 + _t234*_t5315 + _t235*_t5315 - _t2695*_t4711 + _t2696*_t348 - _t2700*_t4702 + _t2709*_t3934 + _t3342*_t5285 + _t3343*_t5285 + _t3352*_t4727*_t804 + _t345*_t5304 + _t346*_t5304 + _t3910*_t5283 - _t4594*_t5294 + _t4600*_t5294 - _t4705*_t5296 - _t4705*_t5298 + (0.490e3 / 0.27e2)*_t4720*_t805) + _t1011*_t2183 + _t1011*_t2185 - _t1012*_t2184 - _t1012*_t2186 + _t1017*_t2184 + _t1017*_t2186 - _t1019*_t349 + _t1021*_t2202 + _t1480*_t5273 + _t1482*_t5273 - _t2183*_t2679 - _t2185*_t2679 + _t2682*_t349) - _t1479*_t2711);
  const double d4F_dna_dnb_dgaa2 = _t2678 + _t2727 + _t4*my_piecewise3(_t62, 0, _t1002*_t538 - _t1550*_t2726 + _t181*_t2677 - _t194*(_hc9[0]*(_hc31[5]*_t2211*_t2594 + _t1387*_t5347 + _t1387*_t5352 + _t1388*_t5347 + _t1388*_t5352 + _t1579*_t718*_t942 + _t1592*_t5338 - _t1592*_t5339 + _t1592*_t5341 + _t1594*_t2721 + _t1596*_t2650 - _t1596*_t5197 - _t1596*_t5199 - _t1596*_t5336 + _t1596*_t5337 + _t1596*_t5342 - _t1601*_t5339 + _t1601*_t5341 + _t1602*_t5193 - _t1603*_t5191 + _t1603*_t5335 + _t1605*_t2650 - _t1605*_t5197 - _t1605*_t5199 + _t1605*_t5342 + _t1611*_t5345 + _t1611*_t5355 + _t1613*_t5345 + _t1613*_t5355 - _t1666*_t5333 - _t1666*_t5334 + _t1671*_t5333 + _t1671*_t5334 + _t1672*_t2722 - _t168*_t2142*_t2301 + _t169*_t5366 - _t189*_t2142*_t2156 - _t189*_t2209*_t2585 + _t190*_t5366 + _t191*_t5366 + _t2112*_t5330 + _t2112*_t5332 - _t2113*_t5330 - _t2113*_t5332 + _t2126*_t5328 + _t2128*_t5329 + _t2128*_t5331 + _t2130*_t5329 + _t2130*_t5331 - _t2131*_t2615*_t560 - _t2132*_t2220 - _t2132*_t2226 - _t2133*_t2213*_t2623 - _t2134*_t5329 - _t2134*_t5331 + _t2137*_t2227 + _t2137*_t4627 + (0.14e2 / 0.9e1)*_t2144*_t2720 + _t2154*_t2721 + _t2156*_t2233 + (0.490e3 / 0.81e2)*_t2213*_t5186 + (0.980e3 / 0.81e2)*_t2213*_t5318 - _t2217*_t719*_t939 - _t2218*_t2597 - _t2219*_t2724 + _t2220*_t2629 + _t2220*_t4638 - _t2221*_t4646 - _t2223*_t4637 + _t2223*_t4640 - _t2225*_t4637 + _t2225*_t4640 + _t2226*_t2629 + _t2226*_t4638 - _t2228*_t5191 + _t2228*_t5335 - _t2232*_t2659 + _t2232*_t4662 + _t2232*_t4663 - _t2232*_t5241 + _t2234*_t5220 - _t2234*_t5222 - _t2234*_t5224 - _t2235*_t2659 + _t2235*_t4662 + _t2235*_t4663 - _t2235*_t5241 - _t2237*_t2659 + _t2237*_t4662 - _t2237*_t5241 + _t2245*_t2661 + _t2245*_t2663 - _t2245*_t5244 - _t2245*_t5245 + _t2245*_t5246 - _t2245*_t990 + _t2301*_t4539 + _t2584*_t811*_t939 - _t2586*_t2624*_t3761 - _t2587*_t4617 + _t2589*_t4618 + _t2592*_t5316 - _t2596*_t5317 + _t2599*_t5320 + _t2599*_t5323 - _t260*_t4664 + _t2603*_t5322 + _t2608*_t5324 + _t2610*_t5325 - _t2611*_t4624 + _t2613*_t5326 - _t2617*_t5324 - _t2618*_t4625 + _t2619*_t5324 + _t2620*_t5325 - _t2621*_t5322 + _t2625*_t914 + _t2627*_t3766 + _t2627*_t3774 + _t2627*_t3791 - _t2628*_t816 + _t2637*_t816 - _t2643*_t3792 + _t2649*_t3766 + _t2649*_t3774 + _t2649*_t3791 + _t2653*_t574 + _t2657*_t4648 - _t2660*_t4648 + _t2675*_t817 + _t2719*_t4085 + _t2719*_t4087 + _t2719*_t4759 + _t2720*_t4633 - _t2720*_t4646 + _t2721*_t4014 + _t2721*_t4015 + _t2722*_t4767 + _t2722*_t4768 + _t2724*_t4094 + _t2724*_t4095 + _t2724*_t4096 + _t2724*_t569 + _t2724*_t767 + _t3499*_t5343 + _t3500*_t5343 + _t3501*_t5343 - _t3766*_t5198 - _t3774*_t5198 - _t3791*_t5198 + _t4017*_t5345 + _t4533*_t574*_t988 + _t457*_t5354 + _t458*_t5349 + _t458*_t5353 + _t458*_t5354 + _t459*_t5349 + _t459*_t5353 + _t459*_t5354 - _t4631*_t991 - _t4632*_t818 - _t4644*_t5340 + _t4651*_t5344 + _t4651*_t5348 - 0.980e3 / 0.81e2*_t4656*_t816 + _t4666*_t5344 + _t4666*_t5348 + _t5321*_t746 - _t5321*_t750 - _t5340*_t5351 + _t5346*_t570 + _t5350*_t574) + _t136*_t2725 - _t1552*_t946 + _t1552*_t951 + _t1555*_t5129 + _t1558*_t5129 - _t1559*_t946 + _t1559*_t951 + _t192*_t2579 + _t2051*_t540*_t729 + _t2053*_t540*_t731 - _t2205*_t2571 + _t2205*_t945 - _t2206*_t2571 + _t2206*_t945 - _t2207*_t946 + _t2207*_t951 - _t2208*_t2571 + _t2208*_t945 + _t2246*_t955 + _t2576*_t809 + _t2577*_t541 + _t2582*_t819 + _t2583*_t575 - _t575*_t953));
  const double d4F_dna_dnb_dgbb2 = _t2712 + _t2818 + _t4*my_piecewise3(_t72, 0, _t1063*_t494 - _t118*(_hc24[0]*(_hc32[5]*_t2257*_t2756 - _t1005*_t1725*_t823 + _t1005*_t2744*_t512 + _t1008*_t1720*_t822 + _t1029*_t4148*_t522 + _t1045*_t1736*_t1963 + _t1048*_t4154 + _t1048*_t4173 + _t1052*_t4812 + _t1052*_t4820 + _t1052*_t4827 - _t1053*_t2290 - _t1055*_t4829 - _t1061*_t3672*_t5383 + _t111*_t5410 - _t115*_t2254*_t2745 + _t1184*_t5394 + _t1184*_t5396 + _t1185*_t5394 + _t1185*_t5396 + _t1189*_t4825*_t884 + _t1506*_t2697*_t3348 + _t1509*_t2704 + _t1510*_t2704 + _t1522*_t5392 + _t1522*_t5399 + _t1524*_t5392 + _t1524*_t5399 + _t1727*_t2687 + _t1727*_t2693 - _t1727*_t5280 - _t1731*_t2685 + _t1732*_t5276 - _t1732*_t5277 + _t1732*_t5282 + _t1733*_t5385 + _t1734*_t5385 + _t1736*_t5299 - _t1737*_t2685 + _t1738*_t5276 - _t1738*_t5277 + _t1739*_t5274 - _t1739*_t5275 - _t1739*_t5278 + _t1740*_t2687 + _t1740*_t2693 - _t1740*_t5280 + (0.490e3 / 0.81e2)*_t1899*_t5369 - _t218*_t5387 - _t2189*_t2193*_t233 + _t2193*_t2277 - _t2258*_t2423*_t2783 - _t2263*_t2757 - _t2265*_t2425 - _t2266*_t2422 + _t2266*_t2787 + _t2266*_t4807 + _t2267*_t2796 - _t2267*_t2797 + _t2268*_t5388 - _t2270*_t2425 - _t2271*_t2422 + _t2271*_t2787 + _t2271*_t4807 + _t2272*_t2427 + _t2273*_t5274 - _t2273*_t5275 - _t2273*_t5278 - _t2276*_t2702 - _t2276*_t2810 + _t2276*_t4824 - _t2278*_t2700*_t3348 + _t2278*_t5286 - _t2278*_t5287 - _t2278*_t5288 - _t2279*_t2702 - _t2279*_t2810 + _t2279*_t4824 - _t2280*_t2702 - _t2280*_t2810 + _t2280*_t4824 + _t229*_t5389 + _t2290*_t5300 + _t2290*_t5302 + _t234*_t5410 + _t235*_t5410 + _t2400*_t5380 + _t2400*_t5382 - _t2401*_t5380 - _t2401*_t5382 - _t2412*_t804 + _t2415*_t5378 + _t2418*_t5379 + _t2420*_t5379 - _t2421*_t2775*_t514 - _t2424*_t5379 + _t2427*_t4791 - _t2443*_t4594 + _t2443*_t4600 + _t2687*_t4153 + _t2690*_t4170 + _t2690*_t5386 + _t2693*_t4153 - _t2695*_t4828 + _t2696*_t528 + _t2697*_t3665 + _t2697*_t3669 + _t2697*_t4703 + _t2698*_t2796 - _t2698*_t2797 + _t2698*_t4800 - _t2700*_t4794 - _t2703*_t4704 + _t2704*_t4716 + _t2704*_t4717 + _t2709*_t3688 + _t2709*_t873 + _t2709*_t876 - _t2746*_t2784*_t4137 - _t2747*_t4134 + _t2749*_t4135 - _t2751*_t5367 + _t2754*_t5368 + _t2759*_t5370 + _t2759*_t5373 + _t2761*_t5371 + _t2762*_t5372 - _t2762*_t5377 + _t2768*_t5374 + _t2770*_t5375 - _t2771*_t4788 + _t2773*_t5376 - _t2777*_t5374 - _t2778*_t4140 + _t2779*_t5374 + _t2780*_t5375 - _t2781*_t5371 + _t2785*_t910 + _t2791*_t4793 + _t2791*_t4797 + _t2815*_t521 + _t283*_t4706 - _t283*_t4826 + _t3341*_t5390 + _t3342*_t5390 + _t3343*_t5390 + _t344*_t5398 + _t345*_t5395 + _t345*_t5397 + _t345*_t5398 + _t346*_t5395 + _t346*_t5397 + _t346*_t5398 + _t3908*_t5385 + _t3910*_t5391 - _t4153*_t5280 - _t4170*_t5279 - _t4170*_t5281 + (0.14e2 / 0.9e1)*_t4718*_t4830 + (0.245e3 / 0.27e2)*_t4720*_t885 + (0.14e2 / 0.9e1)*_t4727*_t4815 - _t4799*_t805 + _t4802*_t5381 + (0.1960e4 / 0.81e2)*_t4805*_t805 - _t4806*_t805 + _t4809*_t4825 + (0.245e3 / 0.27e2)*_t4816*_t805 + _t522*_t5393 - _t5279*_t5386 - _t5281*_t5386 + (0.980e3 / 0.81e2)*_t5369*_t660 - _t5383*_t5384) + _t1011*_t2249 + _t1011*_t2250 + _t1011*_t2252 - _t1012*_t1700 - _t1012*_t2251 - _t1012*_t2253 + _t1017*_t1700 + _t1017*_t2251 + _t1017*_t2253 - _t1019*_t529 + _t1021*_t2291 + _t108*_t2340*_t832 + _t108*_t2342*_t834 + _t116*_t2741 + _t1703*_t5273 + _t1704*_t5273 + _t210*_t2710 - _t2249*_t2679 - _t2250*_t2679 - _t2252*_t2679 + _t2682*_t529 + _t2738*_t792 + _t2739*_t794 + _t2743*_t806) - _t2711*_t495 + _t2817*_t92);
  const double d4F_dnb2_dgaa2 = 0.2e1*_t2727 + _t4*my_piecewise3(_t62, 0, _t1002*_t582 - _t1649*_t2726 - _t194*(_hc9[0]*(-_hc7[2]*_t2302*_t5238 + _t1000*_t1673 + _t1000*_t4771 + _t1387*_t5413 + _t1387*_t5415 + _t1388*_t5413 + _t1388*_t5415 + _t1611*_t5411 + _t1611*_t5416 + _t1611*_t5418 + _t1613*_t5411 + _t1613*_t5416 + _t1613*_t5418 + _t1667*_t2650 - _t1667*_t5197 - _t1667*_t5199 - _t1667*_t5336 + _t1667*_t5337 + _t1667*_t5342 + _t1668*_t5338 - _t1668*_t5339 + _t1668*_t5341 + _t1670*_t2627 + _t1670*_t2649 - _t1670*_t5198 + _t1675*_t2650 - _t1675*_t5197 - _t1675*_t5199 - _t1675*_t5336 + _t1675*_t5342 + _t1676*_t5338 - _t1676*_t5339 + _t1676*_t5341 - _t1677*_t5191 + _t1677*_t5335 + _t1678*_t2627 + _t1678*_t2649 - _t1678*_t5198 + _t169*_t5420 + _t190*_t5420 + _t191*_t5420 + 0.4e1*_t2233*_t816 - _t2298*_t5191 - _t2298*_t5196 + _t2298*_t5335 + _t2300*_t5220 - _t2300*_t5222 - _t2300*_t5224 + _t2302*_t5231 + _t2302*_t5234 - _t2302*_t5235 - _t2302*_t5236 + _t2305*_t2661 + _t2305*_t2663 - _t2305*_t5244 - _t2305*_t5245 + _t2305*_t5246 - _t2305*_t990 - _t2306*_t2658 - _t2306*_t2659 + _t2306*_t4662 + _t2653*_t595 - _t2660*_t4760 - _t2660*_t4769 + _t2724*_t4034 + _t3500*_t5412 + _t3501*_t5412 + _t4017*_t5411 + _t4026*_t5414 + _t4027*_t5414 + _t458*_t5417 + _t459*_t5417 + _t4758*_t988 - _t4762*_t5340 + _t4763*_t983 + _t4766*_t988 + _t5350*_t595) + _t1650*_t5129 + _t1652*_t5129 - _t2294*_t2571 + _t2294*_t945 - _t2295*_t946 + _t2295*_t951 - _t2296*_t2571 + _t2296*_t945 - _t2297*_t946 + _t2297*_t951 + _t2307*_t955 + _t2583*_t596 - _t596*_t953));
  const double d4F_dnb2_dgbb2 = 0.2e1*_t2818 + _t4*my_piecewise3(_t72, 0, _hc29[0]*(-_hc28[16]*_t1005*_t5421 + (0.7e1 / 0.9e1)*_hc28[25]*_t1008*_t653 + (0.10e2 / 0.9e1)*_hc28[26]*_t1008*_t2550*tb + (0.7e1 / 0.9e1)*_hc28[31]*_t2364*_t264 + (0.1e1 / 0.3e1)*_t1005*_t201*_t610 - _t1006*_t5012 - _t203*((0.1e1 / 0.3e1)*_hc28[25]*_t1005*_t201 + (0.5e1 / 0.12e2)*_hc28[26]*_t1005*_t825*tb - _hc28[31]*_t2736 - _hc28[32]*_t2737 - _hc28[34]*_t2730) - _t2316*_t859 - _t2528*((0.1e1 / 0.3e1)*_hc28[16]*_t1005*_t201 + (0.5e1 / 0.12e2)*_hc28[17]*_t1005*_t825*tb - _hc28[26]*_t2736 - _hc28[32]*_t2730 - _t2733*_t5422) - p->cam_beta*(_hc24[0]*(_hc19[2]*_t3915*_t5507 + _hc20[2]*_t3922*_t5507 - 0.6860e4 / 0.243e3*_hc22[0]*_t1008*_t2354 - 0.3430e4 / 0.243e3*_hc22[0]*_t2350*_t2764 + _hc22[2]*_t5491*_t5492 + _hc23[0]*_t2353*_t4324*_t5112 - _hc23[0]*_t2397*_t5497 + _hc23[0]*_t4942*_t5485 + _hc23[2]*_t2397*_t5435 - _hc23[3]*_t1914*_t5435 - _t1008*_t2255*_t700 + _t1008*_t2414*_t845 - 0.1715e4 / 0.486e3*_t1026*_t605 + _t1029*_t4345 + _t1029*_t4379 + _t1030*_t1114 - _t1031*_t4347 - _t1031*_t4380 + (0.196e3 / 0.81e2)*_t1032*_t5445 - _t1036*_t2350*_t5446 + _t1036*_t2390*_t5112 - _t1038*_t4373*_t662 - _t1043*_t4334 + _t1045*_t4360 + _t1045*_t4383 + (0.70e2 / 0.9e1)*_t1046*_t4373 + _t1048*_t4356 + _t1048*_t4384 + _t1049*_t4810 + _t1052*_t4982 + _t1052*_t4995 + _t1052*_t5000 - _t1053*_t2455 - _t1054*_t4143*_t868 - _t1054*_t4919 - _t1055*_t4985 - _t1055*_t5002 + _t1061*_t1728 + _t1061*_t4821 + _t111*_t5519 + _t1184*_t5504 + _t1184*_t5511 + _t1185*_t5504 + _t1185*_t5511 + _t1522*_t5488 + _t1522*_t5513 + _t1522*_t5514 + _t1524*_t5488 + _t1524*_t5513 + _t1524*_t5514 - _t1722*_t2795 - _t1722*_t5474 + _t1733*_t2812 + _t1734*_t2812 + _t1735*_t2812 + _t1743*_t2815 + (0.3920e4 / 0.81e2)*_t1899*_t5497 + (0.4655e4 / 0.486e3)*_t1904*_t5444 - 0.38e2 / 0.9e1*_t1909*_t5444 - _t1936*_t2746*_t4944 + _t1937*_t5451 - 0.5320e4 / 0.27e2*_t1940*_t5449 - 0.93100e5 / 0.81e2*_t1940*_t5450 - 0.4480e4 / 0.27e2*_t1940*_t5467 + (0.2450e4 / 0.81e2)*_t1956*_t5462 + 0.40e2*_t1963*_t5462 + (0.980e3 / 0.81e2)*_t1968*_t2379*_t2746 + _t1972*_t2690 - _t1972*_t5279 - _t1972*_t5281 - _t1973*_t2685 + _t1974*_t5276 - _t1976*_t5278 - _t1987*_t2685 + _t1988*_t5276 - _t1989*_t5278 - 0.4e1*_t2189*_t4988 + _t2256*_t5476 + _t2259*_t5478 + _t2261*_t5478 - _t2262*_t5476 - _t2264*_t2436*_t857 + (0.17150e5 / 0.243e3)*_t227*_t5452 + 0.4e1*_t2277*_t884 + _t232*((0.7e1 / 0.9e1)*_t1022*_t653 - _t1024*_t5012) - _t2321*_t2748 + _t234*_t5519 + _t235*_t5519 - 0.19600e5 / 0.81e2*_t2354*_t871 - _t2355*_t5446*_t77 - 0.560e3 / 0.27e2*_t2355*_t869 + (0.2800e4 / 0.27e2)*_t2359*_t869 + (0.1960e4 / 0.243e3)*_t2365*_t4932 - 0.32e2 / 0.9e1*_t2365*_t4933 + 0.32e2*_t2365*_t5469 - 0.13720e5 / 0.243e3*_t2369*_t4934 - 0.784e3 / 0.81e2*_t2369*_t5464 + (0.3430e4 / 0.243e3)*_t2369*_t865 - _t2372*_t5113 - 0.7840e4 / 0.81e2*_t2373*_t4935 - 0.728e3 / 0.81e2*_t2374*_t5448 + _t2378*_t5494 - 0.532e3 / 0.81e2*_t2379*_t5449 - 0.9310e4 / 0.243e3*_t2379*_t5450 - 0.448e3 / 0.81e2*_t2379*_t5467 - _t2380*_t5436 + 0.38e2*_t2384*_t5444 - 0.128e3 / 0.3e1*_t2388*_t866 - _t2393*_t5436 + (0.3640e4 / 0.81e2)*_t2395*_t5448 - _t2397*_t5494 + (0.14e2 / 0.9e1)*_t2398*_t2878 + _t2400*_t5481 - _t2401*_t5481 - 0.40e2 / 0.3e1*_t2404*_t653 - _t2407*_t264*_t674 + _t2409*_t2801 + _t2409*_t3128 + _t2410*_t2801 + _t2410*_t3128 - _t2411*_t2436 - 0.980e3 / 0.81e2*_t2428*_t2750 + _t2430*_t2683 - _t2430*_t2684 + _t2433*_t5286 - _t2433*_t5287 - _t2434*_t862 - _t2435*_t5495 - _t2438*_t5495 + _t2439*_t4946 + _t2439*_t4966 + _t2440*_t5501 - _t2440*_t5503 + _t2441*_t5509 + _t2444*_t5291 + _t2444*_t5293 + _t2445*_t2683 - _t2445*_t2684 - _t2446*_t2699 - _t2446*_t2702 - _t2446*_t2810 + _t2446*_t4824 + _t2455*_t5300 + _t2455*_t5302 + _t2687*_t4336 + _t2687*_t4354 + _t2687*_t4382 + _t2690*_t4381 + _t2693*_t4336 + _t2693*_t4354 + _t2693*_t4382 - _t2695*_t5001 + _t2696*_t713 - _t2700*_t4984 - 0.245e3 / 0.81e2*_t2746*_t4343 + (0.4e1 / 0.3e1)*_t2746*_t4348 - 0.12e2*_t2746*_t4962 + _t2746*_t5477*_t844 + (0.980e3 / 0.27e2)*_t2746*_t5479 + 0.16e2*_t2746*_t5484 - 0.4e1 / 0.3e1*_t2750*_t2804 + (0.245e3 / 0.81e2)*_t2750*_t692 - 0.112e3 / 0.81e2*_t2752*_t5113 + (0.560e3 / 0.81e2)*_t2752*_t5115 - _t2758*_t5447 - 0.152e3 / 0.3e1*_t2772*_t5444 + (0.2660e4 / 0.27e2)*_t2776*_t5449 + (0.2240e4 / 0.27e2)*_t2776*_t5467 + (0.14e2 / 0.9e1)*_t2785*_t874 - _t2792*_t3886 + _t2793*_t673 - _t2794*_t3885 + _t2794*_t3890 - _t2794*_t3892 + _t2795*_t679 + _t2798*_t3902 + _t2799*_t673 - _t2800*_t3885 + _t2800*_t3890 - _t2800*_t3892 - _t2802*_t683 + _t2808*_t3898 + _t2808*_t3901 + _t2808*_t4813 + _t2808*_t4814 + _t2809*_t5490*_t604 + _t2809*_t5501 - _t2809*_t5503 + _t2812*_t3908 + _t2815*_t3929 + _t2815*_t3932 - 0.196e3 / 0.81e2*_t3082*_t5444 - _t3093*_t5447 + _t3108*_t5451 + (0.14e2 / 0.9e1)*_t3116*_t4373 - 0.784e3 / 0.81e2*_t3118*_t4941 - _t3136*_t682 - _t3138*_t683 - _t3140*_t682 + _t3342*_t5489 + _t3343*_t5489 + _t3352*_t4830*_t884 + _t345*_t5512 + _t346*_t5512 - _t3886*_t5473 - _t3889*_t5466 - _t3903*_t5473 + _t3910*_t5486 - _t3913*_t5506 + _t3917*_t4974*_t868 + _t3919*_t5507 + _t3921*_t5507 + (0.490e3 / 0.243e3)*_t4296*_t5112 - 0.8e1 / 0.9e1*_t4299*_t5112 - 0.112e3 / 0.81e2*_t4307*_t5439 - 0.1960e4 / 0.243e3*_t4307*_t5440 + (0.32e2 / 0.3e1)*_t4309*_t5441 + (0.160e3 / 0.3e1)*_t4312*_t5441 + 0.8e1*_t4315*_t5441 + (0.39200e5 / 0.81e2)*_t4317*_t5435 + (0.2240e4 / 0.81e2)*_t4320*_t5439 + (0.39200e5 / 0.243e3)*_t4320*_t5440 + (0.7840e4 / 0.27e2)*_t4322*_t5439 + (0.137200e6 / 0.81e2)*_t4322*_t5440 + (0.560e3 / 0.27e2)*_t4324*_t5439 - 0.2240e4 / 0.9e1*_t4326*_t5439 - 0.39200e5 / 0.27e2*_t4327*_t5435 - _t4354*_t5280 - _t4381*_t5279 - _t4381*_t5281 - _t4382*_t5280 - _t4704*_t5505 - 0.980e3 / 0.81e2*_t4798*_t885 + (0.490e3 / 0.27e2)*_t4816*_t885 + _t4918*_t5454 - 0.7840e4 / 0.81e2*_t4936*_t4959 + _t4938*_t5470 + _t4939*_t5454 - 0.9800e4 / 0.81e2*_t4943*_t871 + _t4946*_t5487 + (0.49000e5 / 0.81e2)*_t4948*_t871 + _t4955*_t5482 + _t4957*_t5453 + _t4957*_t5472 + _t4957*_t5493 + _t4957*_t5498 - _t4964*_t5482 + _t4966*_t5487 - _t4969*_t5453 - _t4969*_t5472 - _t4969*_t5493 - _t4969*_t5498 - 0.56e2 / 0.9e1*_t4975*_t863 + _t4977*_t5454 + _t4978*_t5499 + _t4980*_t5454 + _t4983*_t5499 - _t4988*_t5296 - _t4988*_t5298 - 0.64e2*_t5113*_t669 - _t5437*_t5438 - _t5437*_t5442 - _t5438*_t5468 - _t5442*_t5468 + (0.1715e4 / 0.486e3)*_t5443*_t652 + (0.14e2 / 0.3e1)*_t5443*_t670 + (0.3430e4 / 0.243e3)*_t5445*_t861 + (0.980e3 / 0.81e2)*_t5452*_t77 - _t5455*_t686 - _t5455*_t698 + _t5456*_t850 - _t5456*_t854 + _t5457*_t5458 - _t5457*_t5459 + _t5457*_t5460 + _t5458*_t5483 - _t5459*_t5483 + _t5460*_t5483 + _t5461*_t688 + _t5463*_t655 - 0.448e3 / 0.81e2*_t5465*_t662 + (0.2240e4 / 0.81e2)*_t5465*_t677 + _t5466*_t680 + _t5470*_t5471 + _t5474*_t679 + _t5475*_t680 - _t5478*_t856 + _t5480*_t850 - _t5480*_t854 + _t5490*_t5496 + _t5491*_t5497 - _t5500*_t693 - _t5508*_t693 + _t5510*_t703) - _hc26[5]*_t2686*_t5428 + _hc26[9]*_t1031*_t5428 - _hc27[5]*_t2686*_t5429 + _hc27[9]*_t1031*_t5429 + _t1011*_t5423 - _t1012*_t2319 - _t1012*_t2339 - _t1012*_t2346 + _t1017*_t2319 + _t1017*_t2339 + _t1017*_t2346 - _t1019*_t714 + _t1021*_t2456 + _t1062*_t638 + _t1825*_t5273 - _t1825*_t5426 + _t1825*_t5427 + _t1876*_t5273 - _t1876*_t5426 + _t1876*_t5427 + _t208*((0.10e2 / 0.9e1)*_hc26[10]*_t1008*_t2550*tb + (0.7e1 / 0.9e1)*_hc26[12]*_t2364*_t264 - _hc26[5]*_t5430 + (0.7e1 / 0.9e1)*_hc26[9]*_t1008*_t653 + (0.1e1 / 0.3e1)*_t1005*_t201*_t625 - _t203*((0.5e1 / 0.12e2)*_hc26[10]*_t1005*_t825*tb - _hc26[12]*_t2736 - _hc26[13]*_t2737 - _hc26[14]*_t2730 + (0.1e1 / 0.3e1)*_hc26[9]*_t1005*_t201) - _t2331*_t859 - _t2528*(-_hc26[10]*_t2736 - _hc26[11]*_t2737 - _hc26[13]*_t2730 + (0.1e1 / 0.3e1)*_hc26[6]*_t1005*_t201 + (0.5e1 / 0.12e2)*_hc26[7]*_t1005*_t825*tb) - _t5431*_t833) + _t2317*_t2738 + _t2318*_t2739 + _t2328*_t5424 + _t2332*_t5425 + _t2337*_t5434 + _t2344*_t2738 + _t2345*_t4881 + _t2347*_t2741 - _t2679*_t5423 + _t2682*_t714 + 0.4e1*_t2734*_t834 + _t2739*_t5432 + _t2816*_t651 + _t4783*_t4880 + _t73*((0.10e2 / 0.9e1)*_hc27[10]*_t1008*_t2550*tb + (0.7e1 / 0.9e1)*_hc27[12]*_t2364*_t264 - _hc27[5]*_t5430 + (0.7e1 / 0.9e1)*_hc27[9]*_t1008*_t653 + (0.1e1 / 0.3e1)*_t1005*_t201*_t614 - _t203*((0.5e1 / 0.12e2)*_hc27[10]*_t1005*_t825*tb - _hc27[12]*_t2736 - _hc27[13]*_t2737 - _hc27[14]*_t2730 + (0.1e1 / 0.3e1)*_hc27[9]*_t1005*_t201) - _t2327*_t859 - _t2528*(-_hc27[10]*_t2736 - _hc27[11]*_t2737 - _hc27[13]*_t2730 + (0.1e1 / 0.3e1)*_hc27[6]*_t1005*_t201 + (0.5e1 / 0.12e2)*_hc27[7]*_t1005*_t825*tb) - _t5431*_t830) + _t80*((0.10e2 / 0.9e1)*_hc24[10]*_t1008*_t2550*tb + (0.7e1 / 0.9e1)*_hc24[12]*_t2364*_t264 - _hc24[5]*_t5430 + (0.7e1 / 0.9e1)*_hc24[9]*_t1008*_t653 + (0.1e1 / 0.3e1)*_t1005*_t201*_t637 - _t203*((0.5e1 / 0.12e2)*_hc24[10]*_t1005*_t825*tb - _hc24[12]*_t2736 - _hc24[13]*_t2737 - _hc24[14]*_t2730 + (0.1e1 / 0.3e1)*_hc24[9]*_t1005*_t201) - _t2336*_t859 - _t2528*(-_hc24[10]*_t2736 - _hc24[11]*_t2737 - _hc24[13]*_t2730 + (0.1e1 / 0.3e1)*_hc24[6]*_t1005*_t201 + (0.5e1 / 0.12e2)*_hc24[7]*_t1005*_t825*tb) - _t5421*_t5433) + 0.4e1*_t837*_t886)) + _t1063*_t603 + _t2310*_t2817);
  const double d4F_dna2_dgaa_dta = 0.2e1*_t2843 + _t4*my_piecewise3(_t62, 0, _hc14[0]*((0.34e2 / 0.9e1)*_hc13[16]*_t2022*_t240 + (0.20e2 / 0.9e1)*_hc13[17]*_t240*_t3446*ta + (0.14e2 / 0.9e1)*_hc13[26]*_t2486 - _t129*(-_hc13[26]*_t2824 - _hc13[27]*_t2827 - _hc13[32]*_t2819) - _t2025 - _t2461*(-_hc13[17]*_t2824 - _hc13[27]*_t2819 - _t2822*_t4406) - _t2462*_t726 - p->cam_beta*(_hc9[0]*(-0.56e2 / 0.3e1*_t1078*_t2586 - _t1409*_t5533 - _t1421*_t5533 + _t171*_t5529 - _t2091*_t5526 + _t2102*_t5526 - _t2104*_t5526 + _t2145*_t5070 - _t2152*_t5069 + _t2152*_t5071 + _t2157*_t5074 + _t2159*_t5072 + _t2179*_t2509 + _t2485*_t763 - 0.1400e4 / 0.81e2*_t2488 + (0.7000e4 / 0.81e2)*_t2490 - _t2493*_t2496*_t763 - _t2655*_t5069 + _t2655*_t5071 - _t5067*_t5527 + _t5068*_t5527 - _t5195*_t5528 + _t5531*_t5532) + _t1073*_t2030 + _t1073*_t2050 + _t1073*_t2057 + _t1077*_t484 + _t1081*_t396 + _t1246*_t5520 + _t1246*_t5521 + _t1246*_t5522 + _t1298*_t5520 + _t1298*_t5521 + _t1298*_t5522 + _t134*((0.14e2 / 0.9e1)*_hc11[10]*_t2486 + (0.34e2 / 0.9e1)*_hc11[6]*_t2022*_t240 + (0.20e2 / 0.9e1)*_hc11[7]*_t240*_t3446*ta - _t129*(-_hc11[10]*_t2824 - _hc11[11]*_t2827 - _hc11[13]*_t2819) - _t2041 - _t2461*(-_hc11[11]*_t2819 - _hc11[7]*_t2824 - _hc11[8]*_t2827) - _t2473*_t726) + _t2028*_t2826 + _t2029*_t2828 + _t2031*_t2474 + _t2039*_t2463 + _t2043*_t2464 + _t2048*_t290 + _t2055*_t2826 + _t2056*_t2482 + _t2056*_t2829 + _t2058*_t2831 + _t2180*_t291 + _t247*_t2500 + _t2471*_t4415 + _t2477*_t261 + _t2483*_t2572 + _t2582*_t907 + _t2823*_t5124 + _t2828*_t5134 + _t2841*_t417 + _t4419*_t894 + _t4420*_t895 + _t4616*_t5029 + _t5066*_t789 + _t5130*_t5523 + _t5131*_t5524 + _t63*((0.14e2 / 0.9e1)*_hc12[10]*_t2486 + (0.34e2 / 0.9e1)*_hc12[6]*_t2022*_t240 + (0.20e2 / 0.9e1)*_hc12[7]*_t240*_t3446*ta - _t129*(-_hc12[10]*_t2824 - _hc12[11]*_t2827 - _hc12[13]*_t2819) - _t2037 - _t2461*(-_hc12[11]*_t2819 - _hc12[7]*_t2824 - _hc12[8]*_t2827) - _t2470*_t726) + _t70*((0.14e2 / 0.9e1)*_hc9[10]*_t2486 + (0.34e2 / 0.9e1)*_hc9[6]*_t2022*_t240 + (0.20e2 / 0.9e1)*_hc9[7]*_t240*_t3446*ta - _t129*(-_hc9[10]*_t2824 - _hc9[11]*_t2827 - _hc9[13]*_t2819) - _t2046 - _t2461*(-_hc9[11]*_t2819 - _hc9[7]*_t2824 - _hc9[8]*_t2827) - _t2476*_t726))) + _t1082*_t361 + _t2021*_t2842);
  const double d4F_dna2_dgbb_dtb = 0.2e1*_t2854 + _t4*my_piecewise3(_t72, 0, _t1101*_t318 - _t118*(_hc24[0]*(-_t1516*_t2851 - _t2187*_t2851 + _t2192*_t5058 + _t2194*_t5079 + _t2199*_t5061 + _t2201*_t5078) + _t1092*_t2184 + _t1092*_t2186 + _t1096*_t349 + _t1480*_t5534 + _t1480*_t5535 + _t1482*_t5534 + _t1482*_t5535 + _t2183*_t2844 + _t2185*_t2844 + _t2202*_t298 + _t2503*_t271) - _t1479*_t2853);
  const double d4F_dna_dnb_dgaa_dta = _t2843 + _t2861 + _t4*my_piecewise3(_t62, 0, _t1082*_t538 - _t1550*_t2860 + _t181*_t2842 - _t194*(_hc9[0]*(_t2221*_t2839 + _t2232*_t5072 + _t2234*_t5070 + _t2235*_t5072 + _t2237*_t5072 + _t2245*_t2509 + _t2720*_t2839 - _t2720*_t5081 + _t2837*_t5537 - _t4644*_t5538 - _t5082*_t816 - _t5351*_t5538 + _t5536*_t746 - _t5536*_t750) + _t1073*_t1552 + _t1073*_t1559 + _t1073*_t2207 + _t1077*_t575 + _t136*_t2859 + _t1555*_t5521 + _t1555*_t5522 + _t1558*_t5521 + _t1558*_t5522 + _t192*_t2831 + _t2205*_t2823 + _t2206*_t2823 + _t2208*_t2823 + _t2246*_t291 + _t247*_t2510 + _t2826*_t809 + _t2828*_t541 + _t4614*_t894 + _t4615*_t895 + _t5063*_t729 + _t5064*_t731 + _t734*_t915 + _t819*_t898));
  const double d4F_dna_dnb_dgbb_dtb = _t2854 + _t2881 + _t4*my_piecewise3(_t72, 0, _t1101*_t494 - _t118*(_hc24[0]*(-_t1739*_t2851 + _t2267*_t2517 - _t2267*_t5077 - _t2273*_t2851 + _t2276*_t5078 + _t2278*_t5058 + _t2279*_t5078 + _t2280*_t5078 + _t2290*_t5061 + _t2517*_t2698 - _t2698*_t5077 + _t2877*_t5540 + _t5372*_t5539 - _t5377*_t5539) + _t1092*_t1700 + _t1092*_t2251 + _t1092*_t2253 + _t1096*_t529 + _t116*_t2873 + _t1703*_t5534 + _t1703*_t5535 + _t1704*_t5534 + _t1704*_t5535 + _t210*_t2852 + _t2249*_t2844 + _t2250*_t2844 + _t2252*_t2844 + _t2291*_t298 + _t2518*_t271 + _t2868*_t792 + _t2870*_t794 + _t4781*_t923 + _t4782*_t924 + _t5083*_t832 + _t5084*_t834 + _t806*_t927 + _t837*_t911) - _t2853*_t495 + _t2880*_t92);
  const double d4F_dnb2_dgaa_dta = 0.2e1*_t2861 + _t4*my_piecewise3(_t62, 0, _t1082*_t582 - _t1649*_t2860 - _t194*(_hc9[0]*(-_t2298*_t5533 + _t2300*_t5070 + _t2302*_t5074 + _t2305*_t2509 + _t2306*_t5072 - _t4762*_t5538) + _t1073*_t2295 + _t1073*_t2297 + _t1077*_t596 + _t1650*_t5521 + _t1650*_t5522 + _t1652*_t5521 + _t1652*_t5522 + _t2294*_t2823 + _t2296*_t2823 + _t2307*_t291 + _t247*_t2523));
  const double d4F_dnb2_dgbb_dtb = 0.2e1*_t2881 + _t4*my_piecewise3(_t72, 0, _hc29[0]*((0.34e2 / 0.9e1)*_hc28[16]*_t2311*_t264 + (0.20e2 / 0.9e1)*_hc28[17]*_t264*_t4290*tb + (0.14e2 / 0.9e1)*_hc28[26]*_t2550 - _t203*(-_hc28[26]*_t2866 - _hc28[27]*_t2869 - _hc28[32]*_t2862) - _t2314 - _t2528*(-_hc28[17]*_t2866 - _hc28[27]*_t2862 - _t2865*_t4868) - _t2529*_t829 - p->cam_beta*(_hc24[0]*(-0.56e2 / 0.3e1*_t1097*_t2746 - _t1976*_t2851 - _t1989*_t2851 - _t2380*_t5545 + _t2391*_t5545 - _t2393*_t5545 + _t2400*_t5548 - _t2401*_t5548 + _t2433*_t5058 - _t2440*_t5091 + _t2440*_t5092 + _t2444*_t5079 + _t2446*_t5078 + _t2455*_t5061 + _t2549*_t868 - 0.1400e4 / 0.81e2*_t2552 + (0.7000e4 / 0.81e2)*_t2554 - _t2809*_t5091 + _t2809*_t5092 - _t5088*_t5546 + _t5089*_t5547 - _t5090*_t868 + _t5549*_t5550) + _t1092*_t2319 + _t1092*_t2339 + _t1092*_t2346 + _t1096*_t714 + _t1100*_t638 + _t1825*_t5534 + _t1825*_t5535 + _t1825*_t5541 + _t1876*_t5534 + _t1876*_t5535 + _t1876*_t5541 + _t208*((0.14e2 / 0.9e1)*_hc26[10]*_t2550 + (0.34e2 / 0.9e1)*_hc26[6]*_t2311*_t264 + (0.20e2 / 0.9e1)*_hc26[7]*_t264*_t4290*tb - _t203*(-_hc26[10]*_t2866 - _hc26[11]*_t2869 - _hc26[13]*_t2862) - _t2330 - _t2528*(-_hc26[11]*_t2862 - _hc26[7]*_t2866 - _hc26[8]*_t2869) - _t2540*_t829) + _t2317*_t2868 + _t2318*_t2870 + _t2320*_t2541 + _t2328*_t2530 + _t2332*_t2531 + _t2337*_t297 + _t2344*_t2868 + _t2345*_t2871 + _t2345*_t5104 + _t2347*_t2873 + _t2456*_t298 + _t2538*_t4876 + _t2544*_t284 + _t2548*_t2734 + _t2562*_t271 + _t2743*_t935 + _t2844*_t5423 + _t2870*_t5432 + _t2879*_t651 + _t4783*_t5103 + _t4880*_t923 + _t4881*_t924 + _t5086*_t886 + _t5428*_t5542 + _t5429*_t5543 + _t73*((0.14e2 / 0.9e1)*_hc27[10]*_t2550 + (0.34e2 / 0.9e1)*_hc27[6]*_t2311*_t264 + (0.20e2 / 0.9e1)*_hc27[7]*_t264*_t4290*tb - _t203*(-_hc27[10]*_t2866 - _hc27[11]*_t2869 - _hc27[13]*_t2862) - _t2326 - _t2528*(-_hc27[11]*_t2862 - _hc27[7]*_t2866 - _hc27[8]*_t2869) - _t2537*_t829) + _t80*((0.14e2 / 0.9e1)*_hc24[10]*_t2550 + (0.34e2 / 0.9e1)*_hc24[6]*_t2311*_t264 + (0.20e2 / 0.9e1)*_hc24[7]*_t264*_t4290*tb - _t203*(-_hc24[10]*_t2866 - _hc24[11]*_t2869 - _hc24[13]*_t2862) - _t2335 - _t2528*(-_hc24[11]*_t2862 - _hc24[7]*_t2866 - _hc24[8]*_t2869) - _t2543*_t829))) + _t1101*_t603 + _t2310*_t2880);
  const double d4F_dna2_dta2 = 0.2e1*_t2898 + _t4*my_piecewise3(_t62, 0, _hc14[0]*((0.28e2 / 0.9e1)*_hc13[17]*_t1*_t3446 + (0.80e2 / 0.9e1)*_hc13[2]*_t2459 + (0.40e2 / 0.9e1)*_hc13[3]*_t1335*ta - _t129*(-_hc13[17]*_t2882 - _hc13[18]*_t2884 - _hc13[27]*_t2886) - _t2460*_t5551 - _t2461*(-_hc13[18]*_t2886 - _hc13[3]*_t2882 - _hc13[4]*_t2884) - p->cam_beta*(_t1103*_t150*_t370 + _t1104*_t2030 + _t1104*_t2050 + _t1104*_t2057 + 0.2e1*_t1104*_t5130 + _t1108*_t484 + _t1246*_t2895 + _t1246*_t5561 + _t1298*_t2895 + _t1298*_t5561 + _t134*(_hc11[2]*_t5556 + _hc11[3]*_t5558 + _hc11[7]*_t5560 - _t129*(-_hc11[11]*_t2886 - _hc11[7]*_t2882 - _hc11[8]*_t2884) - _t2461*(-_hc11[3]*_t2882 - _hc11[4]*_t2884 - _hc11[8]*_t2886) - _t2472*_t5551) + _t2028*_t2887 + _t2029*_t2888 + _t2055*_t2887 + _t2058*_t2894 + _t2471*_t5554 + _t2474*_t5555 + _t2477*_t2891 + _t2482*_t5552 + _t2500*_t2896 + _t2829*_t5552 + _t2888*_t5134 + _t389*_t5553 + 0.4e1*_t5029*_t894 + _t63*(_hc12[2]*_t5556 + _hc12[3]*_t5558 + _hc12[7]*_t5560 - _t129*(-_hc12[11]*_t2886 - _hc12[7]*_t2882 - _hc12[8]*_t2884) - _t2461*(-_hc12[3]*_t2882 - _hc12[4]*_t2884 - _hc12[8]*_t2886) - _t2469*_t5551) + _t70*(_hc9[2]*_t5556 - _t129*(-_hc9[11]*_t2886 - _hc9[7]*_t2882 - _hc9[8]*_t2884) - _t2461*(-_hc9[3]*_t2882 - _hc9[4]*_t2884 - _hc9[8]*_t2886) - _t2475*_t5551 + _t2892*_t5557 + _t2893*_t5559) + 0.4e1*_t898*_t907)) + _t1109*_t361 + _t2021*_t2897);
  const double d4F_dna2_dtb2 = 0.2e1*_t2901 + _t4*my_piecewise3(_t72, 0, _t1117*_t318 - _t118*(_t1111*_t2183 + _t1111*_t2185 + _t1112*_t2184 + _t1112*_t2186 + _t1116*_t349 + _t1480*_t2899 + _t1482*_t2899 + _t2503*_t2917) - _t1479*_t2900);
  const double d4F_dna_dnb_dta2 = _t2898 + _t2903 + _t4*my_piecewise3(_t62, 0, _t1109*_t538 - _t1550*_t2902 + _t181*_t2897 - _t194*(_t1103*_t2205 + _t1103*_t2208 + _t1104*_t1552 + _t1104*_t1559 + _t1104*_t2207 + _t1108*_t575 + _t1555*_t2895 + _t1555*_t5561 + _t1558*_t2895 + _t192*_t2894 + _t2483*_t5064 + _t2510*_t2896 + _t2887*_t809 + _t2888*_t541 + _t2889*_t5063 + (0.14e2 / 0.9e1)*_t289*_t810*_t898));
  const double d4F_dna_dnb_dtb2 = _t2901 + _t2919 + _t4*my_piecewise3(_t72, 0, _t1117*_t494 - _t118*(_t1111*_t2249 + _t1111*_t2252 + _t1112*_t1700 + _t1112*_t2251 + _t1112*_t2253 + _t1116*_t529 + _t116*_t2916 + _t1703*_t2899 + _t1703*_t5562 + _t1704*_t2899 + _t2518*_t2917 + _t2548*_t5084 + _t2909*_t792 + _t2910*_t794 + _t2911*_t5083 + (0.14e2 / 0.9e1)*_t296*_t795*_t927) - _t2900*_t495 + _t2918*_t92);
  const double d4F_dnb2_dta2 = 0.2e1*_t2903 + _t4*my_piecewise3(_t62, 0, _t1109*_t582 - _t1649*_t2902 - _t194*(_t1103*_t2294 + _t1103*_t2296 + _t1104*_t2295 + _t1104*_t2297 + _t1108*_t596 + _t1650*_t2895 + _t1652*_t2895 + _t2523*_t2896));
  const double d4F_dnb2_dtb2 = 0.2e1*_t2919 + _t4*my_piecewise3(_t72, 0, _hc29[0]*((0.28e2 / 0.9e1)*_hc28[17]*_t4290*_t43 + (0.80e2 / 0.9e1)*_hc28[2]*_t2526 + (0.40e2 / 0.9e1)*_hc28[3]*_t1905*tb - _t203*(-_hc28[17]*_t2904 - _hc28[18]*_t2906 - _hc28[27]*_t2908) - _t2527*_t5563 - _t2528*(-_hc28[18]*_t2908 - _hc28[3]*_t2904 - _hc28[4]*_t2906) - p->cam_beta*(_t1111*_t612*_t640 + _t1112*_t2319 + _t1112*_t2339 + _t1112*_t2346 + 0.2e1*_t1112*_t5428 + _t1116*_t714 + _t1825*_t2899 + _t1825*_t5562 + _t1876*_t2899 + _t1876*_t5562 + _t208*(_hc26[2]*_t5568 + _hc26[3]*_t5570 + _hc26[7]*_t5572 - _t203*(-_hc26[11]*_t2908 - _hc26[7]*_t2904 - _hc26[8]*_t2906) - _t2528*(-_hc26[3]*_t2904 - _hc26[4]*_t2906 - _hc26[8]*_t2908) - _t2539*_t5563) + _t2317*_t2909 + _t2318*_t2910 + _t2344*_t2909 + _t2347*_t2916 + _t2538*_t5566 + _t2541*_t5567 + _t2544*_t2913 + _t2562*_t2917 + _t2871*_t5564 + _t2910*_t5432 + 0.4e1*_t5103*_t923 + _t5104*_t5564 + _t5565*_t631 + _t73*(_hc27[2]*_t5568 + _hc27[3]*_t5570 + _hc27[7]*_t5572 - _t203*(-_hc27[11]*_t2908 - _hc27[7]*_t2904 - _hc27[8]*_t2906) - _t2528*(-_hc27[3]*_t2904 - _hc27[4]*_t2906 - _hc27[8]*_t2908) - _t2536*_t5563) + _t80*(_hc24[2]*_t5568 - _t203*(-_hc24[11]*_t2908 - _hc24[7]*_t2904 - _hc24[8]*_t2906) - _t2528*(-_hc24[3]*_t2904 - _hc24[4]*_t2906 - _hc24[8]*_t2908) - _t2542*_t5563 + _t2914*_t5569 + _t2915*_t5571) + 0.4e1*_t927*_t935)) + _t1117*_t603 + _t2310*_t2918);
  const double d4F_dna_dgaa3 = _t3038 + _t4*my_piecewise3(_t62, 0, _hc14[0]*(-_hc13[16]*_t5577 + (0.1e1 / 0.2e1)*_hc13[25]*_t2924*_t362 + (0.5e1 / 0.8e1)*_hc13[26]*_t2459*_t2924*ta - _hc13[34]*_t5575 - _t2921*_t5573 - _t5578*_t5579 - p->cam_beta*(-_hc11[5]*_t2572*_t5581 + _hc11[9]*_t2572*_t5582 - _hc12[5]*_t2573*_t5581 + _hc12[9]*_t2573*_t5582 + _hc9[0]*(_hc0[1]*_t2997*_t4519 + _hc31[5]*_t2630*_t5612*_t942 + _hc31[5]*_t2964*_t5530 + _t1000*_t3794*_t759 - _t1000*_t4528 + _t1000*_t4541 + _t127*_t2958 + _t1376*_t2972 + _t1392*_t5633 + _t1395*_t2972 + _t1425*_t5668 + _t1425*_t5674 + _t1429*_t5668 + _t1429*_t5674 + _t166*((0.1e1 / 0.2e1)*_t2949*_t362 - _t2951*_t5573) - _t1666*_t5620 + _t1671*_t5620 + _t168*_t5641 + _t169*_t5688 + _t173*_t2957*_t3503 + _t190*_t5688 + _t191*_t5688 - _t2068*_t3476*_t5574 + _t2085*_t5599*_t956 + _t2090*_t5610*_t764 - 0.70e2 / 0.9e1*_t2106*_t2486*_t956 + (0.4900e4 / 0.9e1)*_t2120*_t5624 - 0.6e1*_t2131*_t761*_t942 - 0.2450e4 / 0.27e2*_t2133*_t2631*_t942 - _t2138*_t2966 + _t2147*_t5648 - _t2147*_t5649 + _t2147*_t5655 + _t2148*_t5647 - _t2150*_t5649 + _t2150*_t5655 - _t2152*_t5650 - 0.245e3 / 0.54e2*_t2209*_t260*_t942 - _t2219*_t3035 - _t2495*_t2950 - _t253*_t5594 - 0.28e2 / 0.3e1*_t254*_t5176 + _t256*_t5596 - _t2586*_t2616*_t5622 - 0.245e3 / 0.54e2*_t2586*_t5166 + 0.2e1*_t2586*_t5167 - 0.18e2*_t2586*_t5171 + 0.24e2*_t2586*_t5619 - _t2593*_t5595*_t903 - 0.490e3 / 0.27e2*_t2595*_t2633 - 0.2e1*_t2595*_t2996 - _t2595*_t5612*_t764 + (0.245e3 / 0.54e2)*_t2595*_t987 + _t2599*_t5618 + _t260*_t2625*_t3794 + _t2606*_t5600 + 0.3e1*_t2614*_t2924 + _t2615*_t4483*_t761 + (0.1225e4 / 0.27e2)*_t2622*_t2924 - _t2624*_t5600 - _t2626*_t2965 + (0.490e3 / 0.27e2)*_t2631*_t5186 + (0.980e3 / 0.27e2)*_t2631*_t5318 - _t2634*_t4502 + _t2634*_t5626 + _t2635*_t4484 - _t2635*_t4492 + _t2635*_t5621 + _t2636*_t4469 + _t2639*_t4484 - _t2639*_t4492 + _t2639*_t5621 - _t2640*_t5628 - _t2641*_t4502 + _t2641*_t5626 - _t2644*_t2956 - _t2646*_t5632 - _t2652*_t2981 + _t2653*_t4525 + _t2654*_t5656 - _t2654*_t5657 - _t2654*_t5659 - _t2655*_t5650 - _t2665*_t3014 + _t2665*_t4536 + _t2665*_t4852 - _t2665*_t4853 - _t2665*_t4854 - _t2666*_t5663 - _t2666*_t5664 - _t2675*_t3025 + _t2675*_t3028 + _t2675*_t5670 + _t2675*_t5671 - _t2675*_t5672 - _t2675*_t5673 + (0.70e2 / 0.9e1)*_t2924*_t443*_t745 + (0.245e3 / 0.108e3)*_t2924*_t736 + _t2954*_t771 - _t2960*_t362 - _t2961*_t3509 - _t2965*_t3510 + _t2968*_t5635 - _t2969*_t5184 - _t2969*_t5187 + _t2973*_t5635 - _t2976*_t5607 - _t2976*_t5637 - _t2978*_t5638 + _t2979*_t4499 - _t2980*_t5190 + _t2982*_t5607 + _t2982*_t5637 + _t2983*_t4505 + _t2983*_t4507 - _t2984*_t5607 - _t2984*_t5637 - _t2985*_t5638 - _t2988*_t453 - _t2988*_t466 + _t2990*_t4085 + _t2990*_t4087 - _t2994*_t4518 - _t2994*_t5217 + _t3001*_t4459 + _t3001*_t4473 + _t3001*_t4515 + _t3001*_t4517 + _t3002*_t5219 + _t3002*_t5223 - _t3004*_t5651 - _t3004*_t5658 - _t3005*_t4457 - _t3007*_t5651 - _t3007*_t5658 + _t3009*_t362*_t4487 + _t3009*_t4510 - _t3009*_t5628 + _t3015*_t4459 + _t3015*_t4473 + _t3015*_t4515 + _t3015*_t4517 + _t3016*_t5219 + _t3016*_t5223 - _t3017*_t5163 + _t3029*_t3797 + _t3029*_t3798 + _t3029*_t3800 + _t3029*_t4090 + _t3035*_t4094 + _t3035*_t4095 + _t3035*_t4096 + _t3035*_t569 + _t3035*_t767 - 0.245e3 / 0.324e3*_t3452*_t5574 + (0.1e1 / 0.3e1)*_t3455*_t5574 + _t3458*_t5598 + (0.14e2 / 0.27e2)*_t3463*_t5602 + (0.245e3 / 0.81e2)*_t3463*_t5603 - 0.4e1*_t3466*_t5574 - 0.20e2*_t3469*_t5574 - 0.4900e4 / 0.27e2*_t3473*_t5605 - 0.280e3 / 0.27e2*_t3476*_t5602 - 0.980e3 / 0.9e1*_t3478*_t5602 - 0.17150e5 / 0.27e2*_t3478*_t5603 - 0.70e2 / 0.9e1*_t3480*_t5602 - 0.1225e4 / 0.27e2*_t3480*_t5603 + (0.280e3 / 0.3e1)*_t3482*_t5602 + (0.4900e4 / 0.9e1)*_t3483*_t5605 + _t3500*_t5642 + _t3501*_t5642 + _t3803*_t5660 + _t3803*_t5667 + _t3804*_t5660 + _t3804*_t5667 - 0.490e3 / 0.27e2*_t425*_t5597 - _t428*_t5595*_t745 + (0.28e2 / 0.9e1)*_t428*_t5616 - 0.7e1 / 0.6e1*_t428*_t5636 - 0.245e3 / 0.27e2*_t431*_t5597 - 0.140e3 / 0.9e1*_t443*_t5616 + (0.35e2 / 0.6e1)*_t443*_t5636 + _t4440*_t5598 - 0.70e2 / 0.3e1*_t4445*_t5574 + (0.9800e4 / 0.27e2)*_t4447*_t5574 + 0.24e2*_t4450*_t5574 + _t4466*_t5609 + _t4466*_t5615 - _t4467*_t5609 - _t4467*_t5615 + _t4469*_t5178 - _t4473*_t5627 - _t4482*_t983 + _t4487*_t5629 + _t4489*_t5608 + _t4489*_t5630 + _t4490*_t5629 + _t4491*_t5608 + _t4491*_t5630 - _t4500*_t5629 - _t4501*_t5608 - _t4501*_t5630 - _t4515*_t5627 - _t4517*_t5627 - _t4520*_t5640 + _t4537*_t5221 - _t4538*_t5221 + _t458*_t5669 + _t459*_t5669 - _t5173*_t5623 - _t5174*_t5623 - _t5181*_t5634 - _t5228*_t5666 + _t5229*_t5661 + 0.3e1*_t5346*_t788 - 0.3e1*_t5574*_t5604 + (0.140e3 / 0.3e1)*_t5574*_t5606 + (0.14e2 / 0.9e1)*_t5594*_t970 + _t5599*_t5601*_t942 + _t5610*_t5611 + _t5613*_t5614 + _t5613*_t5617 + (0.280e3 / 0.3e1)*_t5624*_t764 + _t5625*_t564 + _t5631*_t768 - _t5635*_t5639 + _t5643*_t5644 + _t5643*_t5652 - _t5644*_t5645 - _t5645*_t5652 + _t5653*_t787 + _t5662*_t787) + 0.3e1*_t1001*_t734 + _t134*((0.5e1 / 0.8e1)*_hc11[10]*_t2459*_t2924*ta - _hc11[13]*_t5584 - _hc11[14]*_t5575 - _hc11[5]*_t5583 + (0.1e1 / 0.2e1)*_hc11[9]*_t2924*_t362 - _t5585*_t730) + _t136*_t3036 + _t174*_t2942 + _t174*_t5591 - _t174*_t5592 + (0.3e1 / 0.2e1)*_t2576*_t5125 + (0.3e1 / 0.2e1)*_t2577*_t5126 + 0.3e1*_t2579*_t261 - _t2580*_t5587 + _t2580*_t5588 + _t2676*_t2948 + _t2928*_t724 + _t2928*_t735 - _t2931*_t724 - _t2931*_t735 + _t2932*_t369 + _t2932*_t401 + _t2933*_t369 + _t2933*_t401 - _t2939*_t369 - _t2939*_t401 - _t2945*_t5593 + _t2947*_t5593 + _t5580*_t724 + _t5580*_t735 + _t5589*_t5590 + _t63*((0.5e1 / 0.8e1)*_hc12[10]*_t2459*_t2924*ta - _hc12[13]*_t5584 - _hc12[14]*_t5575 - _hc12[5]*_t5583 + (0.1e1 / 0.2e1)*_hc12[9]*_t2924*_t362 - _t5585*_t727) + _t70*((0.5e1 / 0.8e1)*_hc9[10]*_t2459*_t2924*ta - _hc9[14]*_t5575 - _hc9[5]*_t5583 - _hc9[6]*_t5577 + (0.1e1 / 0.2e1)*_hc9[9]*_t2924*_t362 - _t5579*_t5586))) + _t123*_t3037);
  const double d4F_dna_dgbb3 = _t3151 + _t4*my_piecewise3(_t72, 0, -_t118*(_hc24[0]*(_t1061*_t4597 + _t110*_t5717 + _t111*_t5749 + _t1188*_t5720 - _t1188*_t5725 + _t1188*_t5738 + _t1188*_t5743 + _t1189*_t3131*_t5384 + _t1189*_t5726 + _t1192*_t5720 - _t1192*_t5725 + _t1192*_t5738 + _t1192*_t5743 - _t1718*_t3075 + _t1720*_t5700 - _t1724*_t3100 - _t1725*_t5699 - _t2263*_t3085 - _t2265*_t3113 + _t2266*_t5712 - _t2266*_t5713 + _t2266*_t5716 - _t2267*_t5714 - _t2270*_t3113 + _t2271*_t5712 - _t2271*_t5713 + _t2271*_t5716 + _t2272*_t3133 + _t234*_t5749 + _t235*_t5749 + _t2688*_t5702 + _t2692*_t3089 + _t2696*_t4587 - _t2697*_t5727 + _t2703*_t3672*_t5731 + _t2703*_t5730 - _t2704*_t3132 - _t2704*_t4595 - _t2704*_t4596 - _t2709*_t3139 + _t2709*_t3141 + _t2709*_t5740 + _t3073*_t512 + _t3076*_t4134 - _t3080*_t4135 - _t3081*_t5367 + _t3087*_t5703 - _t3088*_t5370 - _t3088*_t5373 + _t3092*_t5703 - _t3095*_t5705 - _t3097*_t5706 + _t3098*_t4788 - _t3099*_t5376 + _t3101*_t5705 + _t3102*_t4137*_t677 + _t3102*_t4140 - _t3103*_t5705 - _t3104*_t5706 - _t3106*_t516 + _t3111*_t5710 + _t3111*_t5719 - _t3112*_t5710 - _t3112*_t5719 + _t3114*_t4795 + _t3117*_t4791 + _t3121*_t4793 - _t3123*_t5715 - _t3125*_t4791 - _t3126*_t5715 + _t3131*_t5387 + _t3133*_t4791 + _t3134*_t4793 + _t3134*_t4797 - _t3137*_t5389 + _t3148*_t521 + _t3342*_t5718 + _t3343*_t5718 - _t3349*_t5728 - _t3351*_t5728 + _t345*_t5742 + _t346*_t5742 + _t4588*_t5729 + _t4588*_t5739 + _t4590*_t5729 + _t4590*_t5739 + _t4592*_t5737 + _t4593*_t5737 + _t4718*_t5711 - _t4784*_t5704 + _t4789*_t5707 - _t4796*_t5723 - _t5368*_t5701 - _t5385*_t5732 - _t5385*_t5734 - _t5385*_t5736 - _t5388*_t5741 + 0.3e1*_t5393*_t805 - _t5697*_t795 + _t5698*_t795 - _t5703*_t5708 - _t5722*_t805) + _t116*_t3061 + _t116*_t5694 - _t116*_t5695 - _t2680*_t5690 + _t2680*_t5691 + _t2710*_t3067 + _t3047*_t792 - _t3050*_t792 + _t3051*_t794 + _t3052*_t794 - _t3058*_t794 - _t3064*_t5696 + _t3066*_t5696 + _t5689*_t792 + _t5692*_t5693) + _t3150*_t92);
  const double d4F_dnb_dgaa3 = _t3038 + _t4*my_piecewise3(_t62, 0, _t181*_t3037 - _t194*(_hc9[0]*(_hc5[2]*_t2721*_t5661 - _hc7[2]*_t2721*_t5666 + _t1000*_t4855 + _t1000*_t4858 + _t1425*_t5763 + _t1425*_t5766 + _t1429*_t5763 + _t1429*_t5766 - _t1578*_t2956 + _t1579*_t5633 - _t1583*_t2981 + _t169*_t5768 + _t189*_t5641 + _t190*_t5768 + _t191*_t5768 - _t2217*_t5632 - _t2218*_t2966 + _t2220*_t5648 - _t2220*_t5649 - _t2221*_t5650 - _t2225*_t2994*_t461 + _t2225*_t5647 + _t2226*_t5648 - _t2226*_t5649 + _t2226*_t5655 + _t2227*_t3001 + _t2227*_t3015 - _t2227*_t5627 + _t2653*_t4850 - _t2714*_t2950 + _t2715*_t2964*_t903 + _t2718*_t2972 + _t2719*_t5656 - _t2719*_t5657 - _t2719*_t5659 - _t2720*_t5650 - _t2721*_t5663 - _t2721*_t5664 - _t2722*_t3014 + _t2722*_t4536 + _t2722*_t4852 - _t2722*_t4853 - _t2724*_t3025 + _t2724*_t3028 + _t2724*_t5670 + _t2724*_t5671 - _t2724*_t5672 - _t2724*_t5673 + _t2954*_t811 + _t2957*_t4617 - _t2961*_t4618 - _t2965*_t5317 + _t2968*_t5752 - _t2969*_t5320 - _t2969*_t5323 - 0.7e1 / 0.6e1*_t2970*_t4620 + (0.35e2 / 0.6e1)*_t2970*_t4626 + _t2973*_t5752 - _t2976*_t5753 - _t2978*_t5754 + _t2979*_t4624 - _t2980*_t5326 + _t2982*_t5753 + _t2983*_t3761*_t443 + _t2983*_t4625 - _t2984*_t5753 - _t2985*_t5754 - _t2988*_t563 - _t2994*_t4630 + _t3001*_t4627 + _t3002*_t5756 + _t3002*_t5760 - _t3004*_t5757 - _t3004*_t5761 - _t3007*_t5757 - _t3007*_t5761 + _t3015*_t4627 + _t3016*_t5756 + _t3016*_t5760 + _t3035*_t817 + _t3500*_t5758 + _t3501*_t5758 + _t3803*_t5762 + _t3803*_t5764 + _t3804*_t5762 + _t3804*_t5764 + _t4537*_t5333 - _t4538*_t5333 - _t4538*_t5334 + _t458*_t5765 + _t459*_t5765 - _t4627*_t5627 + _t4629*_t5654 - _t5316*_t5634 + _t5631*_t810 - _t5639*_t5752 + _t5643*_t5755 + _t5643*_t5759 - _t5645*_t5755 - _t5645*_t5759 + _t5653*_t816 + _t5662*_t816) + _t192*_t2942 + _t192*_t5591 - _t192*_t5592 - _t2713*_t5587 + _t2713*_t5588 + _t2725*_t2948 + _t2928*_t809 - _t2931*_t809 + _t2932*_t541 + _t2933*_t541 - _t2939*_t541 - _t2945*_t5751 + _t2947*_t5751 + _t5580*_t809 + _t5590*_t5750));
  const double d4F_dnb_dgbb3 = _t3151 + _t4*my_piecewise3(_t72, 0, _hc29[0]*(-_hc28[16]*_t5773 + (0.1e1 / 0.2e1)*_hc28[25]*_t3043*_t604 + (0.5e1 / 0.8e1)*_hc28[26]*_t2526*_t3043*tb - _hc28[34]*_t5771 - _t3040*_t5769 - _t5774*_t5775 - p->cam_beta*(_hc24[0]*(_hc20[0]*_t3116*_t4972 - _hc22[2]*_t5723*_t885 + (0.28e2 / 0.9e1)*_hc32[5]*_t1008*_t2788*_t931 - 0.245e3 / 0.54e2*_t1008*_t2411*_t283 - 0.6e1*_t1008*_t2421*_t866 + _t1008*_t5789*_t5791 + _t1022*_t2374*_t5789 - 0.70e2 / 0.9e1*_t1022*_t2395*_t2550 - _t1028*_t2374*_t4972 + (0.14e2 / 0.9e1)*_t1032*_t5784 - _t1061*_t4989 + _t1061*_t4996 + _t1061*_t4998 + _t111*_t5841 + _t1188*_t5828 - _t1188*_t5829 + _t1188*_t5835 + _t1188*_t5837 + _t1192*_t5828 - _t1192*_t5829 + _t1192*_t5835 + _t1192*_t5837 + _t1506*_t5814 + (0.490e3 / 0.27e2)*_t1899*_t5802 + _t1946*_t3089 + _t1958*_t5700 + _t1961*_t3089 + _t201*_t3077 - _t218*_t5811 - _t218*_t5823 + _t2268*_t5824 + _t229*_t5825 + _t232*((0.1e1 / 0.2e1)*_t3068*_t604 - _t3070*_t5769) + _t233*_t5717 + _t234*_t5841 + _t235*_t5841 - _t2357*_t4320*_t5770 - 0.2e1*_t2407*_t2750 + (0.4900e4 / 0.9e1)*_t2408*_t5485 - 0.2450e4 / 0.27e2*_t2423*_t5802 - _t2428*_t3085 - _t2434*_t3113 + _t2435*_t5712 - _t2435*_t5713 + _t2435*_t5716 + _t2438*_t5712 - _t2438*_t5713 - _t2440*_t5714 + _t2696*_t4986 - _t2746*_t2776*_t5812 - 0.245e3 / 0.54e2*_t2746*_t4932 + 0.2e1*_t2746*_t4933 - 0.18e2*_t2746*_t5469 + 0.24e2*_t2746*_t5810 - 0.490e3 / 0.27e2*_t2750*_t4934 - 0.28e2 / 0.9e1*_t2750*_t5464 + (0.245e3 / 0.54e2)*_t2750*_t865 - _t2755*_t5785*_t931 + _t2759*_t5809 + _t2766*_t5790 - _t277*_t5784 + 0.3e1*_t2774*_t3043 + _t2775*_t4946*_t866 + (0.1225e4 / 0.27e2)*_t2782*_t3043 - _t2784*_t5790 + (0.7e1 / 0.3e1)*_t2785*_t2878 - _t2786*_t3081 - _t2792*_t4945 + _t2792*_t4952 - _t2793*_t4965 + _t2794*_t4947 - _t2794*_t4956 + _t2794*_t4967 + _t2795*_t4929 - _t2799*_t4965 + _t280*_t5786 + _t2800*_t4947 - _t2800*_t4956 + _t2800*_t4967 + _t2801*_t5815 - _t2801*_t5816 - _t2803*_t3075 - _t2804*_t5699 + _t2805*_t5702 - _t2807*_t3100 - _t2808*_t5727 - _t2811*_t3113 - _t2812*_t3132 - _t2812*_t4595 - _t2812*_t4596 + _t2813*_t5730 - _t2815*_t3139 + _t2815*_t3141 + _t2815*_t5740 + (0.70e2 / 0.9e1)*_t3043*_t677*_t849 + (0.245e3 / 0.108e3)*_t3043*_t840 + _t3073*_t692 + _t3076*_t4343 - _t3079*_t604 - _t3080*_t4348 - _t3081*_t4349 + _t3087*_t5819 - _t3088*_t4355*_t662 - _t3088*_t5479 + _t3092*_t5819 - _t3095*_t5797 - _t3095*_t5820 - _t3097*_t5821 + _t3098*_t4962 - _t3099*_t5484 + _t3101*_t5797 + _t3101*_t5820 + _t3102*_t4365 + _t3102*_t4366 - _t3103*_t5797 - _t3103*_t5820 - _t3104*_t5821 - _t3106*_t686 - _t3106*_t698 + _t3109*_t3665 + _t3109*_t3669 + _t3109*_t4703 + _t3111*_t5827 + _t3111*_t5830 - _t3112*_t5827 - _t3112*_t5830 + _t3114*_t4148*_t885 + _t3117*_t4939 + _t3117*_t4980 + _t3121*_t4983 - _t3123*_t5831 - _t3125*_t4939 - _t3125*_t4980 - _t3126*_t5831 + _t3127*_t4981 + _t3128*_t4950*_t604 + _t3128*_t5815 - _t3128*_t5816 + _t3131*_t5500 + _t3131*_t5508 + _t3133*_t4918 + _t3133*_t4939 + _t3133*_t4977 + _t3133*_t4980 + _t3134*_t4978 + _t3134*_t4983 - _t3135*_t5461 - _t3137*_t5510 - _t3142*_t3673 + _t3148*_t3688 + _t3148*_t873 + _t3148*_t876 + _t3342*_t5826 + _t3343*_t5826 - _t3349*_t5832 - _t3351*_t5832 + _t345*_t5836 + _t346*_t5836 + _t3677*_t5822 + _t3678*_t5822 + _t4175*_t5822 + _t4176*_t5822 - 0.245e3 / 0.324e3*_t4296*_t5770 + (0.1e1 / 0.3e1)*_t4299*_t5770 + _t4302*_t5788 + (0.14e2 / 0.27e2)*_t4307*_t5792 + (0.245e3 / 0.81e2)*_t4307*_t5793 - 0.4e1*_t4310*_t5770 - 0.20e2*_t4313*_t5770 - 0.4900e4 / 0.27e2*_t4317*_t5795 - 0.280e3 / 0.27e2*_t4320*_t5792 - 0.980e3 / 0.9e1*_t4322*_t5792 - 0.17150e5 / 0.27e2*_t4322*_t5793 - 0.70e2 / 0.9e1*_t4324*_t5792 - 0.1225e4 / 0.27e2*_t4324*_t5793 + (0.280e3 / 0.3e1)*_t4326*_t5792 + (0.4900e4 / 0.9e1)*_t4327*_t5795 + _t4588*_t5833 + _t4588*_t5834 + _t4590*_t5833 + _t4590*_t5834 + _t4592*_t5505 + _t4593*_t5505 + _t4815*_t5711 + _t4901*_t5788 - 0.70e2 / 0.3e1*_t4906*_t5770 + (0.9800e4 / 0.27e2)*_t4908*_t5770 + 0.24e2*_t4911*_t5770 + _t4926*_t5798 + _t4926*_t5806 - _t4927*_t5798 - _t4927*_t5806 + _t4929*_t5474 - _t4938*_t5813 + _t4950*_t5817 + _t4951*_t5818 + _t4953*_t5817 + _t4955*_t5799 - _t4963*_t5817 - _t4964*_t5799 + _t4971*_t5466 + _t4971*_t5475 + _t4993*_t5818 - _t4994*_t5818 - _t5118*_t5704 + _t5120*_t5707 - _t5471*_t5813 - _t5477*_t5701 + (0.280e3 / 0.3e1)*_t5485*_t869 + _t5506*_t5731 - _t5507*_t5732 - _t5507*_t5734 - _t5507*_t5736 - _t5509*_t5741 - _t5697*_t874 + _t5698*_t874 - _t5708*_t5819 - _t5722*_t885 + _t5726*_t690 - _t5733*_t863*_t868 - 0.3e1*_t5770*_t5794 + (0.140e3 / 0.3e1)*_t5770*_t5796 - _t5785*_t662*_t849 - 0.490e3 / 0.27e2*_t5787*_t659 - 0.245e3 / 0.27e2*_t5787*_t665 + _t5800*_t5801 + _t5800*_t5808 + (0.980e3 / 0.27e2)*_t5802*_t660 + _t5803*_t5804 + _t5803*_t5807 + (0.28e2 / 0.9e1)*_t5805*_t662 - 0.140e3 / 0.9e1*_t5805*_t677) - _hc26[5]*_t2734*_t5776 + _hc26[9]*_t2734*_t5777 - _hc27[5]*_t2735*_t5776 + _hc27[9]*_t2735*_t5777 + 0.3e1*_t1062*_t837 + _t208*((0.5e1 / 0.8e1)*_hc26[10]*_t2526*_t3043*tb - _hc26[13]*_t5779 - _hc26[14]*_t5771 - _hc26[5]*_t5778 + (0.1e1 / 0.2e1)*_hc26[9]*_t3043*_t604 - _t5780*_t833) + _t210*_t3149 + _t236*_t3061 + _t236*_t5694 - _t236*_t5695 + (0.3e1 / 0.2e1)*_t2738*_t5424 + (0.3e1 / 0.2e1)*_t2739*_t5425 + 0.3e1*_t2741*_t284 - _t2742*_t5690 + _t2742*_t5691 + _t2816*_t3067 + _t3047*_t828 + _t3047*_t838 - _t3050*_t828 - _t3050*_t838 + _t3051*_t611 + _t3051*_t839 + _t3052*_t611 + _t3052*_t839 - _t3058*_t611 - _t3058*_t839 - _t3064*_t5783 + _t3066*_t5783 + _t5689*_t828 + _t5689*_t838 + _t5693*_t5782 + _t73*((0.5e1 / 0.8e1)*_hc27[10]*_t2526*_t3043*tb - _hc27[13]*_t5779 - _hc27[14]*_t5771 - _hc27[5]*_t5778 + (0.1e1 / 0.2e1)*_hc27[9]*_t3043*_t604 - _t5780*_t830) + _t80*((0.5e1 / 0.8e1)*_hc24[10]*_t2526*_t3043*tb - _hc24[14]*_t5771 - _hc24[5]*_t5778 - _hc24[6]*_t5773 + (0.1e1 / 0.2e1)*_hc24[9]*_t3043*_t604 - _t5775*_t5781))) + _t197*_t3150);
  const double d4F_dna_dgaa2_dta = _t3182 + _t4*my_piecewise3(_t62, 0, _hc14[0]*((0.3e1 / 0.4e1)*_hc13[16]*_t721*_t939 + (0.5e1 / 0.12e2)*_hc13[17]*_t1322*_t939*ta - _hc13[32]*_t5844 - _t2568*_t5842 - _t5123*_t5845 - p->cam_beta*(_hc9[0]*(-_hc30[1]*_t171*_t5864 - _t1000*_t5082 - 0.7e1 / 0.3e1*_t1078*_t2926 + _t171*_t443*_t5865 - _t2113*_t5528*_t763 - _t2152*_t5866 + _t2509*_t2675 + _t2608*_t5860 - _t2617*_t5860 + _t2619*_t5860 + _t2640*_t2839 + _t2654*_t5070 - _t2655*_t5866 + _t2665*_t5072 + _t2839*_t3009 - _t3009*_t5081 + _t5529*_t763 + _t5531*_t5863 + _t5532*_t5862 + _t5858*_t5859 - _t5858*_t5861 + _t5867*_t787) + _t1001*_t898 + _t1081*_t2582 + _t134*(-_hc11[10]*_t5848 - _hc11[11]*_t5849 - _hc11[13]*_t5844 + (0.3e1 / 0.4e1)*_hc11[6]*_t721*_t939 + (0.5e1 / 0.12e2)*_hc11[7]*_t1322*_t939*ta) + _t136*_t3180 + _t150*_t5854 + _t150*_t5857 + _t174*_t3170 - _t174*_t3172 + _t2463*_t2576 + _t2464*_t2577 - _t2571*_t2830 + _t2572*_t5523 + _t2573*_t5524 + _t2579*_t290 - _t2580*_t5853 + _t2583*_t907 + _t2676*_t291 + _t2826*_t5125 + _t2828*_t5126 - _t2829*_t946 + _t2829*_t951 + _t2830*_t945 + _t2831*_t5136 - _t2832*_t5851 + _t2832*_t5852 + _t2841*_t955 + _t3159*_t369 + _t3159*_t401 - _t3162*_t369 - _t3162*_t401 + _t3173*_t789 + _t5589*_t5856 + _t5846*_t724 + _t5846*_t735 - _t5847*_t724 - _t5847*_t735 + _t63*(-_hc12[10]*_t5848 - _hc12[11]*_t5849 - _hc12[13]*_t5844 + (0.3e1 / 0.4e1)*_hc12[6]*_t721*_t939 + (0.5e1 / 0.12e2)*_hc12[7]*_t1322*_t939*ta) + _t70*((0.3e1 / 0.4e1)*_hc9[6]*_t721*_t939 + (0.5e1 / 0.12e2)*_hc9[7]*_t1322*_t939*ta - _t2578*_t5842 - _t4428*_t5843 - _t5845*_t5850) - _t907*_t953)) + _t123*_t3181);
  const double d4F_dna_dgbb2_dtb = _t3214 + _t4*my_piecewise3(_t72, 0, -_t118*(_hc24[0]*(-_t2267*_t5880 + _t2697*_t5058 - _t2698*_t5880 + _t2703*_t5079 + _t2704*_t5078 + _t2709*_t5061 - _t4784*_t5878 + _t4789*_t5879 + _t5540*_t5877) + _hc24[9]*_t2848*_t3200 + _t1021*_t2852 + _t108*_t5873 + _t108*_t5876 + _t116*_t3201 - _t116*_t3203 - _t2680*_t5872 + _t2710*_t298 - _t2845*_t5870 + _t2845*_t5871 - _t2849*_t3197 + _t3190*_t794 - _t3193*_t794 + _t3204*_t806 + _t5692*_t5875 + _t5868*_t792 - _t5869*_t792) + _t3213*_t92);
  const double d4F_dnb_dgaa2_dta = _t3182 + _t4*my_piecewise3(_t62, 0, _t181*_t3181 - _t194*(_hc9[0]*(-_t2221*_t5866 - _t2507*_t5864 + _t2509*_t2724 + _t2719*_t5070 - _t2720*_t5866 + _t2722*_t5072 + _t4626*_t5865 + _t5537*_t5863 + _t5867*_t816) + _hc9[9]*_t2856*_t3169 + _t192*_t3170 - _t192*_t3172 - _t2713*_t5853 + _t2725*_t291 - _t2855*_t5851 + _t2855*_t5852 - _t2857*_t3166 + _t2859*_t955 + _t3159*_t541 - _t3162*_t541 + _t3173*_t819 + _t540*_t5854 + _t540*_t5857 + _t5750*_t5856 + _t5846*_t809 - _t5847*_t809));
  const double d4F_dnb_dgbb2_dtb = _t3214 + _t4*my_piecewise3(_t72, 0, _hc29[0]*((0.3e1 / 0.4e1)*_hc28[16]*_t1005*_t825 + (0.5e1 / 0.12e2)*_hc28[17]*_t1005*_t1892*tb - _hc28[32]*_t5883 - _t2731*_t5881 - _t5422*_t5884 - p->cam_beta*(_hc24[0]*(-0.7e1 / 0.3e1*_t1097*_t3045 + _t2400*_t5891 - _t2401*_t5891 - _t2440*_t5880 + _t2517*_t2801 + _t2517*_t3128 + _t2768*_t5889 - _t2777*_t5889 + _t2779*_t5889 - _t2801*_t5077 + _t2808*_t5058 - _t2809*_t5880 + _t2812*_t5078 + _t2813*_t5079 + _t2815*_t5061 + _t3124*_t5888 - _t3128*_t5077 + _t3210*_t5550 - _t5118*_t5878 + _t5120*_t5879 + _t5549*_t5877 - _t5888*_t5890) + _t1011*_t2872 - _t1012*_t2871 + _t1017*_t2871 - _t1019*_t935 + _t1021*_t2879 + _t1062*_t927 + _t1100*_t2743 + _t208*(-_hc26[10]*_t5885 - _hc26[11]*_t5886 - _hc26[13]*_t5883 + (0.3e1 / 0.4e1)*_hc26[6]*_t1005*_t825 + (0.5e1 / 0.12e2)*_hc26[7]*_t1005*_t1892*tb) + _t210*_t3212 + _t236*_t3201 - _t236*_t3203 + _t2530*_t2738 + _t2531*_t2739 - _t2679*_t2872 + _t2682*_t935 + _t2734*_t5542 + _t2735*_t5543 + _t2741*_t297 - _t2742*_t5872 + _t2816*_t298 + _t2868*_t5424 + _t2870*_t5425 + _t2873*_t5434 - _t2874*_t5870 + _t2874*_t5871 + _t3190*_t611 + _t3190*_t839 - _t3193*_t611 - _t3193*_t839 + _t3204*_t886 + _t5782*_t5875 + _t5868*_t828 + _t5868*_t838 - _t5869*_t828 - _t5869*_t838 + _t5873*_t640 + _t5876*_t640 + _t73*(-_hc27[10]*_t5885 - _hc27[11]*_t5886 - _hc27[13]*_t5883 + (0.3e1 / 0.4e1)*_hc27[6]*_t1005*_t825 + (0.5e1 / 0.12e2)*_hc27[7]*_t1005*_t1892*tb) + _t80*((0.3e1 / 0.4e1)*_hc24[6]*_t1005*_t825 + (0.5e1 / 0.12e2)*_hc24[7]*_t1005*_t1892*tb - _t2740*_t5881 - _t4889*_t5882 - _t5884*_t5887))) + _t197*_t3213);
  const double d4F_dna_dgaa_dta2 = _t3229 + _t4*my_piecewise3(_t62, 0, _hc14[0]*(-_hc13[27]*_t5892 - _t2023*_t5893 - _t4406*_t5038*_t5894 - p->cam_beta*(_t1081*_t5066 + _t1104*_t2572 + _t1108*_t789 + _t134*(-_hc11[11]*_t5892 - _hc11[7]*_t5895 - _hc11[8]*_t5897) + _t150*_t5900 + _t174*_t3227 + _t2031*_t2888 + _t2580*_t5902 + _t261*_t2894 + _t2826*_t5554 + _t2828*_t5555 + _t2829*_t5523 + _t2830*_t5524 + _t2831*_t2891 + _t2832*_t5899 + _t2841*_t2896 + _t2887*_t4415 + _t3173*_t907 + _t3219*_t724 + _t3219*_t735 + _t3225*_t369 + _t3225*_t401 + _t5553*_t731 + _t5589*_t5901 + _t63*(-_hc12[11]*_t5892 - _hc12[7]*_t5895 - _hc12[8]*_t5897) + _t70*(-_hc9[11]*_t5892 - _t2044*_t5893 - _t5896*_t5898))) + _t123*_t3228);
  const double d4F_dna_dgbb_dtb2 = _t3244 + _t4*my_piecewise3(_t72, 0, -_t118*(_t108*_t5904 + _t1116*_t806 + _t116*_t3242 + _t2680*_t5906 + _t2845*_t5903 + _t2852*_t2917 + _t3234*_t792 + _t3240*_t794 + _t3241*_t910 + _t5692*_t5905) + _t3243*_t92);
  const double d4F_dnb_dgaa_dta2 = _t3229 + _t4*my_piecewise3(_t62, 0, _t181*_t3228 - _t194*(_t1108*_t819 + _t192*_t3227 + _t2713*_t5902 + _t2855*_t5899 + _t2859*_t2896 + _t3219*_t809 + _t3225*_t541 + _t3226*_t914 + _t540*_t5900 + _t5750*_t5901));
  const double d4F_dnb_dgbb_dtb2 = _t3244 + _t4*my_piecewise3(_t72, 0, _hc29[0]*(-_hc28[27]*_t5907 - _t2312*_t5908 - _t4868*_t5112*_t5909 - p->cam_beta*(_t1100*_t5086 + _t1112*_t2734 + _t1116*_t886 + _t208*(-_hc26[11]*_t5907 - _hc26[7]*_t5910 - _hc26[8]*_t5912) + _t2320*_t2910 + _t236*_t3242 + _t2742*_t5906 + _t284*_t2916 + _t2868*_t5566 + _t2870*_t5567 + _t2871*_t5542 + _t2872*_t5543 + _t2873*_t2913 + _t2874*_t5903 + _t2879*_t2917 + _t2909*_t4876 + _t3204*_t935 + _t3234*_t828 + _t3234*_t838 + _t3240*_t611 + _t3240*_t839 + _t5565*_t834 + _t5782*_t5905 + _t5904*_t640 + _t73*(-_hc27[11]*_t5907 - _hc27[7]*_t5910 - _hc27[8]*_t5912) + _t80*(-_hc24[11]*_t5907 - _t2333*_t5908 - _t5911*_t5913))) + _t197*_t3243);
  const double d4F_dna_dta3 = _t3253 + _t4*my_piecewise3(_t62, 0, _hc14[0]*(-_hc13[18]*_t5917 - _hc13[3]*_t5914 - _hc13[4]*_t5915 - p->cam_beta*(0.3e1*_t1104*_t2829 + _t134*(-_hc11[3]*_t5914 - _hc11[4]*_t5915 - _hc11[8]*_t5917) + _t150*_t5918 + _t174*_t3251 + 0.3e1*_t2463*_t2887 + 0.3e1*_t2464*_t2888 + _t2832*_t3248 + (0.7e1 / 0.3e1)*_t2890*_t2894 + _t3245*_t724 + _t3245*_t735 + _t3246*_t369 + _t3246*_t401 + _t5028*_t5553 + _t5919*_t907 + _t63*(-_hc12[3]*_t5914 - _hc12[4]*_t5915 - _hc12[8]*_t5917) + _t70*(-_hc9[3]*_t5914 - _hc9[4]*_t5915 - _t5898*_t5916))) + _t123*_t3252);
  const double d4F_dna_dtb3 = _t3262 + _t4*my_piecewise3(_t72, 0, -_t118*(_t108*_t5920 + _t116*_t3260 + _t2845*_t3257 + _t2848*_t3259 + _t3254*_t792 + _t3255*_t794) + _t3261*_t92);
  const double d4F_dnb_dta3 = _t3253 + _t4*my_piecewise3(_t62, 0, _t181*_t3252 - _t194*(_t1414*_t2507*_t3250 + _t192*_t3251 + _t2855*_t3248 + _t3245*_t809 + _t3246*_t541 + _t540*_t5918));
  const double d4F_dnb_dtb3 = _t3262 + _t4*my_piecewise3(_t72, 0, _hc29[0]*(-_hc28[18]*_t5924 - _hc28[3]*_t5921 - _hc28[4]*_t5922 - p->cam_beta*(0.3e1*_t1112*_t2871 + _t208*(-_hc26[3]*_t5921 - _hc26[4]*_t5922 - _hc26[8]*_t5924) + _t236*_t3260 + 0.3e1*_t2530*_t2909 + 0.3e1*_t2531*_t2910 + _t2874*_t3257 + (0.7e1 / 0.3e1)*_t2912*_t2916 + _t3254*_t828 + _t3254*_t838 + _t3255*_t611 + _t3255*_t839 + _t5102*_t5565 + _t5920*_t640 + _t5925*_t935 + _t73*(-_hc27[3]*_t5921 - _hc27[4]*_t5922 - _hc27[8]*_t5924) + _t80*(-_hc24[3]*_t5921 - _hc24[4]*_t5922 - _t5913*_t5923))) + _t197*_t3261);
  const double d4F_dgaa4 = _t4*my_piecewise3(_t62, 0, _hc14[0]*(-_hc13[15]*_t5927 + (0.15e2 / 0.16e2)*_hc13[25]*_t124*_t5928 - _hc13[31]*_t5930 + (0.1e1 / 0.16e2)*_hc13[34]*_t2459*_t2924 - p->cam_beta*(-_hc11[12]*_t134*_t5930 + _hc11[12]*_t2940*_t5935 + _hc11[14]*_t134*_t5932 - _hc11[5]*_t134*_t5927 + _hc11[9]*_t134*_t5934 + _hc11[9]*_t5938*_t5939 + _hc12[12]*_t2934*_t5935 - _hc12[12]*_t5930*_t63 + _hc12[14]*_t5932*_t63 + _hc12[5]*_t2934*_t5936 + _hc12[9]*_t5934*_t63 + _hc9[0]*(_hc30[9]*_t5933*_t5942 + (0.28e2 / 0.3e1)*_hc31[5]*_t2955*_t2998 - _hc31[5]*_t5926*_t5942 - 0.56e2 / 0.9e1*_hc5[1]*_t3035*_t773 + _hc5[2]*_t3029*_t3540*_t986 + _hc5[3]*_t2990*_t5230 - _hc6[0]*_t1606*_t2090*_t260*_t2926 - 0.980e3 / 0.9e1*_hc7[2]*_t3029*_t5665 + _hc8[2]*_t2634*_t5964*_t65 + 0.6e1*_t1000*_t2653 + _t1000*_t3022*_t5643 - _t124*_t2949*_t5957 - 0.1225e4 / 0.72e2*_t1329*_t5943 - 0.245e3 / 0.144e3*_t1334*_t5576 + (0.3e1 / 0.4e1)*_t1339*_t5576 - 0.245e3 / 0.36e2*_t1347*_t428*_t5931 - _t1367*_t5951 + 0.35e2*_t1370*_t5948 + (0.1225e4 / 0.6e1)*_t1370*_t5949 + _t1425*_t5980 + _t1429*_t5980 - 0.1225e4 / 0.288e3*_t151*_t5926 + (0.15e2 / 0.8e1)*_t155*_t5926 + _t1606*_t3011*_t3035 - 0.245e3 / 0.216e3*_t161*_t5950 + (0.6125e4 / 0.72e2)*_t161*_t5955 + _t169*_t5989 + _t190*_t5989 + _t191*_t5989 + _t2*_t2951*_t5957 + (0.7e1 / 0.2e1)*_t2085*_t5947 + (0.7e1 / 0.6e1)*_t2090*_t5948 + (0.245e3 / 0.36e2)*_t2090*_t5949 - 0.27e2 / 0.4e1*_t2095*_t5576 - 0.35e2 / 0.2e1*_t2106*_t5947 - 0.245e3 / 0.36e2*_t2115*_t2955 + 0.3e1*_t2116*_t2955 - 0.9e1*_t2119*_t2955 - 0.2450e4 / 0.9e1*_t2120*_t5970 - 0.1225e4 / 0.9e1*_t2133*_t5958 - 0.12e2*_t2142*_t3029 + _t2158*_t5985 - 0.56e2 / 0.3e1*_t2230*_t3029 + (0.245e3 / 0.9e1)*_t252*_t5640 + _t2598*_t5944 + 0.9e1*_t2612*_t5576 + _t2616*_t2926*_t5968 - 0.35e2 / 0.2e1*_t2616*_t5948 - 0.245e3 / 0.9e1*_t2633*_t2953 + _t2635*_t3583*_t5977 + _t2636*_t5972 - _t2636*_t5976 + _t2636*_t5978 - _t2640*_t5971 + _t2662*_t3035*_t5232 + (0.245e3 / 0.108e3)*_t2926*_t5166 + 0.9e1*_t2926*_t5171 - 0.14e2 / 0.3e1*_t2926*_t5611 - 0.245e3 / 0.27e2*_t2926*_t5618 - 0.12e2*_t2926*_t5619 - 0.3e1*_t2953*_t2996 - 0.14e2 / 0.3e1*_t2953*_t764*_t903 + (0.14e2 / 0.3e1)*_t2955*_t3006 + (0.7e1 / 0.2e1)*_t2962*_t5576 + _t2966*_t987 - _t2971*_t5946 + _t2974*_t5944 + _t2986*_t5946 - _t2987*_t5968 - _t2989*_t5951 - 0.4e1*_t2990*_t4503 - _t2993*_t3021*_t3022 - _t3009*_t5971 + _t3010*_t5643 - _t3010*_t5645 - _t3013*_t5963 - _t3024*_t5963 - _t3032*_t762 - _t3035*_t3566*_t5237 + (0.245e3 / 0.864e3)*_t3452*_t5931 - 0.1e1 / 0.8e1*_t3455*_t5931 - _t3458*_t5945 + (0.3e1 / 0.2e1)*_t3466*_t5931 + (0.15e2 / 0.2e1)*_t3469*_t5931 + (0.1225e4 / 0.18e2)*_t3473*_t5952 + _t3476*_t5931*_t981 + (0.1225e4 / 0.54e2)*_t3476*_t5953 + (0.8575e4 / 0.36e2)*_t3478*_t5953 + (0.245e3 / 0.6e1)*_t3478*_t5954 + (0.1225e4 / 0.36e2)*_t3479*_t5931 + (0.1225e4 / 0.72e2)*_t3480*_t5953 + (0.35e2 / 0.12e2)*_t3480*_t5954 - 0.35e2*_t3482*_t5954 - 0.1225e4 / 0.6e1*_t3483*_t5952 + _t3499*_t5956 + _t3500*_t5956 + _t3501*_t5956 + _t3546*_t5980 + _t3558*_t5984 + _t3560*_t5984 + _t3568*_t5986 + _t3569*_t5986 + (0.1225e4 / 0.288e3)*_t418*_t5933 - _t422*_t5936 - 0.1225e4 / 0.36e2*_t426*_t5943 - 0.14e2 / 0.3e1*_t428*_t5961 - 0.35e2 / 0.12e2*_t429*_t5933 + (0.45e2 / 0.8e1)*_t436*_t5933 + (0.70e2 / 0.3e1)*_t443*_t5961 - _t4440*_t5945 + (0.35e2 / 0.3e1)*_t4445*_t5931 - 0.1225e4 / 0.9e1*_t4447*_t5931 - 0.9e1*_t4450*_t5931 + _t5173*_t5969 + _t5174*_t5969 + _t5177*_t5964 + _t5178*_t5972 - _t5178*_t5976 + _t5178*_t5978 + _t5179*_t5977 - _t5201*_t5625 + _t5233*_t5620 - _t5238*_t5620 - 0.7e1 / 0.9e1*_t5601*_t5931 + (0.9e1 / 0.8e1)*_t5604*_t5931 - 0.70e2 / 0.3e1*_t5606*_t5931 - _t5614*_t5960 - _t5617*_t5960 - _t5622*_t5970 + (0.1225e4 / 0.72e2)*_t5926*_t757 + (0.35e2 / 0.12e2)*_t5926*_t970 - 0.35e2 / 0.6e1*_t5933*_t968 - 0.7e1 / 0.36e2*_t5950*_t67 + (0.175e3 / 0.12e2)*_t5955*_t67 + _t5958*_t5959 + _t5958*_t5962 - _t5959*_t5975 - _t5959*_t5983 - _t5962*_t5975 - _t5962*_t5983 + _t5965*_t5966 - _t5965*_t5967 + _t5966*_t5981 - _t5967*_t5981 + _t5973*_t5974 + _t5973*_t5982 + _t5974*_t5979 + _t5979*_t5982 - _t5985*_t989) + (0.1e1 / 0.2e1)*_hc9[12]*_t261*_t2926 - _hc9[12]*_t5930*_t70 + _hc9[14]*_t5932*_t70 + _hc9[5]*_t2953*_t5940 - _t244*_t5927 - _t2924*_t2946*_t5940 - _t2938*_t5937 - _t2941*_t5937 - _t2943*_t5927 - _t2945*_t5941 + _t2947*_t5941 + 0.2e1*_t3036*_t955 + _t5934*_t954)));
  const double d4F_dgbb4 = _t4*my_piecewise3(_t72, 0, _hc29[0]*(-_hc28[15]*_t5991 + (0.15e2 / 0.16e2)*_hc28[25]*_t198*_t5992 - _hc28[31]*_t5994 + (0.1e1 / 0.16e2)*_hc28[34]*_t2526*_t3043 - p->cam_beta*(_hc24[0]*(_hc20[3]*_t3109*_t6028 + _hc30[9]*_t5997*_t6006 - _hc32[5]*_t5990*_t6006 - _t1028*_t2792*_t6023 + (0.35e2 / 0.12e2)*_t1032*_t5990 - 0.35e2 / 0.6e1*_t1037*_t5997 + _t1047*_t4320*_t5995 + _t1051*_t3142*_t4186 + 0.6e1*_t1061*_t2696 + _t111*_t6050 - 0.56e2 / 0.3e1*_t1187*_t2190*_t5822 + _t1188*_t6045 + _t1192*_t6045 - 0.1225e4 / 0.72e2*_t1899*_t6007 - 0.245e3 / 0.144e3*_t1904*_t5772 + (0.3e1 / 0.4e1)*_t1909*_t5772 - 0.245e3 / 0.36e2*_t1917*_t5995*_t662 - _t1937*_t6015 + 0.35e2*_t1940*_t6012 + (0.1225e4 / 0.6e1)*_t1940*_t6013 + _t1956*_t2798*_t6030 - _t1977*_t5502*_t5824 - _t198*_t3068*_t6021 - 0.1225e4 / 0.288e3*_t217*_t5990 - 0.12e2*_t2189*_t5822 - 0.980e3 / 0.27e2*_t2190*_t3109*_t3350 + _t2200*_t6049 + (0.15e2 / 0.8e1)*_t221*_t5990 - 0.245e3 / 0.216e3*_t227*_t6014 + (0.6125e4 / 0.72e2)*_t227*_t6019 + _t234*_t6050 + _t235*_t6050 + (0.7e1 / 0.2e1)*_t2374*_t6011 + (0.7e1 / 0.6e1)*_t2379*_t6012 + (0.245e3 / 0.36e2)*_t2379*_t6013 - 0.27e2 / 0.4e1*_t2384*_t5772 - 0.35e2 / 0.2e1*_t2395*_t6011 - 0.245e3 / 0.36e2*_t2403*_t3074 + 0.3e1*_t2404*_t3074 - 0.9e1*_t2406*_t3074 - 0.3e1*_t2407*_t3072 - 0.2450e4 / 0.9e1*_t2408*_t6036 - 0.1225e4 / 0.9e1*_t2423*_t6022 + _t2701*_t3148*_t864 + _t2758*_t6008 + (0.245e3 / 0.9e1)*_t276*_t3142*_t3672 + 0.9e1*_t2772*_t5772 + _t2776*_t3045*_t6034 - 0.35e2 / 0.2e1*_t2776*_t6012 - _t2793*_t6029 + _t2794*_t6041 + _t2795*_t6037 - _t2795*_t6040 + _t2795*_t6042 - _t2799*_t6029 + _t2800*_t6041 + _t2801*_t6026 - _t2801*_t6027 - _t2801*_t6038 + _t283*_t3148*_t3353 + (0.245e3 / 0.108e3)*_t3045*_t4932 + 0.9e1*_t3045*_t5469 - 0.14e2 / 0.3e1*_t3045*_t5801 - 0.14e2 / 0.9e1*_t3045*_t5808 - 0.245e3 / 0.27e2*_t3045*_t5809 - 0.12e2*_t3045*_t5810 + _t3070*_t44*_t6021 - 0.245e3 / 0.9e1*_t3072*_t4934 - 0.14e2 / 0.3e1*_t3072*_t5464 + (0.28e2 / 0.3e1)*_t3074*_t3118*_t931 + (0.14e2 / 0.3e1)*_t3074*_t4931 + (0.7e1 / 0.2e1)*_t3082*_t5772 + _t3085*_t865 - 0.14e2 / 0.3e1*_t3090*_t5546 + (0.70e2 / 0.3e1)*_t3090*_t5547 - _t3091*_t6010 + _t3093*_t6008 - _t3105*_t6034 + _t3107*_t6010 - _t3108*_t6015 - 0.4e1*_t3109*_t4585 + (0.245e3 / 0.9e1)*_t3116*_t5475 + _t3116*_t6039 + _t3128*_t6026 - _t3128*_t6027 - _t3128*_t6038 - _t3144*_t867 + _t3341*_t6020 + _t3342*_t6020 + _t3343*_t6020 + _t3345*_t6044 + _t3349*_t6048 + _t3351*_t6048 + (0.245e3 / 0.864e3)*_t4296*_t5995 - 0.1e1 / 0.8e1*_t4299*_t5995 - _t4302*_t6009 + (0.3e1 / 0.2e1)*_t4310*_t5995 + (0.15e2 / 0.2e1)*_t4313*_t5995 + (0.1225e4 / 0.18e2)*_t4317*_t6016 + (0.1225e4 / 0.54e2)*_t4320*_t6017 + (0.8575e4 / 0.36e2)*_t4322*_t6017 + (0.245e3 / 0.6e1)*_t4322*_t6018 + (0.1225e4 / 0.36e2)*_t4323*_t5995 + (0.1225e4 / 0.72e2)*_t4324*_t6017 + (0.35e2 / 0.12e2)*_t4324*_t6018 - 0.35e2*_t4326*_t6018 - 0.1225e4 / 0.6e1*_t4327*_t6016 - _t4901*_t6009 + (0.35e2 / 0.3e1)*_t4906*_t5995 - 0.1225e4 / 0.9e1*_t4908*_t5995 - 0.9e1*_t4911*_t5995 + _t4938*_t6035 + _t5292*_t5811 + _t5292*_t5823 - _t5295*_t5814 - _t5297*_t5825 + _t5463*_t6030 + _t5466*_t6043 + _t5471*_t6035 + _t5474*_t6037 - _t5474*_t6040 + _t5474*_t6042 + _t5475*_t6043 - _t5724*_t6039 - 0.980e3 / 0.9e1*_t5735*_t5822 - 0.7e1 / 0.9e1*_t5791*_t5995 + (0.9e1 / 0.8e1)*_t5794*_t5995 - 0.70e2 / 0.3e1*_t5796*_t5995 - _t5804*_t6024 - _t5807*_t6024 - _t5812*_t6036 + _t5824*_t6028 + (0.1225e4 / 0.72e2)*_t5990*_t861 + (0.1225e4 / 0.288e3)*_t5997*_t652 - 0.35e2 / 0.12e2*_t5997*_t663 + (0.45e2 / 0.8e1)*_t5997*_t670 - _t6000*_t656 - 0.1225e4 / 0.36e2*_t6007*_t660 - 0.7e1 / 0.36e2*_t6014*_t77 + (0.175e3 / 0.12e2)*_t6019*_t77 + _t6022*_t6023 + _t6022*_t6025 - _t6023*_t6047 - _t6025*_t6047 + _t6031*_t6032 - _t6031*_t6033 + _t6032*_t6046 - _t6033*_t6046 - _t6049*_t875) + (0.1e1 / 0.2e1)*_hc24[12]*_t284*_t3045 - _hc24[12]*_t5994*_t80 + _hc24[14]*_t5996*_t80 + _hc24[5]*_t3072*_t6004 - _hc26[12]*_t208*_t5994 + _hc26[12]*_t3059*_t5999 + _hc26[14]*_t208*_t5996 - _hc26[5]*_t208*_t5991 + _hc26[9]*_t208*_t5998 + _hc26[9]*_t6002*_t6003 + _hc27[12]*_t3053*_t5999 - _hc27[12]*_t5994*_t73 + _hc27[14]*_t5996*_t73 + _hc27[5]*_t3053*_t6000 + _hc27[9]*_t5998*_t73 + _t1020*_t5998 + 0.2e1*_t1021*_t3149 - _t268*_t5991 - _t3043*_t3065*_t6004 - _t3057*_t6001 - _t3060*_t6001 - _t3062*_t5991 - _t3064*_t6005 + _t3066*_t6005)));
  const double d4F_dgaa3_dta = _t4*my_piecewise3(_t62, 0, _hc14[0]*(-_hc13[26]*_t6052 + _t3152*_t5929 + _t5578*_t6053 - p->cam_beta*(_hc10[0]*_hc11[9]*_hc12[6]*_t6057 - _hc11[10]*_t134*_t6052 + _hc11[10]*_t2940*_t6057 + _hc11[12]*_t1071*_t6054 + _hc11[13]*_t134*_t6054 + _hc11[6]*_t134*_t6055 - 0.3e1 / 0.4e1*_hc11[6]*_t2940*_t6051 + _hc11[6]*_t5939*_t6057 + _hc12[10]*_t2934*_t6057 + _hc12[12]*_t1069*_t6054 + _hc12[13]*_t6054*_t63 - _hc12[6]*_t2935*_t6051 + _hc9[0]*((0.7e1 / 0.3e1)*_t1065*_t5862*_t939 + _t2509*_t3035 - _t2640*_t6061 - 0.7e1 / 0.6e1*_t2920*_t3174 - _t2976*_t6059 + _t2982*_t6059 - _t2984*_t6059 + _t2990*_t5070 - _t3009*_t6061 + _t3029*_t5055 + (0.7e1 / 0.6e1)*_t3176*_t6051 - 0.35e2 / 0.6e1*_t3178*_t6051 - _t5859*_t6060 + _t5861*_t6060) - _hc9[10]*_t6052*_t70 + (0.7e1 / 0.72e2)*_hc9[12]*_t1074*_t6056 + (0.7e1 / 0.24e2)*_hc9[5]*_t1075*_t2920 + _t1068*_t6055 + _t1070*_t6055 + _t1072*_t6055 + _t2578*_t2944*_t889 + _t291*_t3036 - _t2944*_t3171*_t939 - _t2945*_t6058 + _t2947*_t6058 + _t2948*_t3180 - _t3156*_t6052 - _t3158*_t6052 - _t3165*_t6052 - 0.7e1 / 0.24e2*_t3167*_t6051 + _t3171*_t5929*_t70 + _t3173*_t5941 + _t5586*_t6053*_t70)));
  const double d4F_dgbb3_dtb = _t4*my_piecewise3(_t72, 0, _hc29[0]*(-_hc28[26]*_t6063 + _t3183*_t5993 + _t5774*_t6064 - p->cam_beta*(_hc24[0]*((0.7e1 / 0.3e1)*_t1005*_t1084*_t3210 - _t2801*_t6072 - 0.7e1 / 0.6e1*_t3039*_t3205 - _t3095*_t6070 + _t3101*_t6070 - _t3103*_t6070 + _t3109*_t5058 - _t3124*_t6071 - _t3128*_t6072 + _t3142*_t5060 + _t3148*_t5061 + (0.7e1 / 0.6e1)*_t3207*_t6062 - 0.35e2 / 0.6e1*_t3209*_t6062 + _t5890*_t6071) - _hc24[10]*_t6063*_t80 + (0.7e1 / 0.72e2)*_hc24[12]*_t1093*_t6067 + (0.7e1 / 0.24e2)*_hc24[5]*_t1094*_t3039 + _hc25[0]*_hc26[9]*_hc27[6]*_t6068 - _hc26[10]*_t208*_t6063 + _hc26[10]*_t3059*_t6068 + _hc26[12]*_t1090*_t6065 + _hc26[13]*_t208*_t6065 + _hc26[6]*_t208*_t6066 - 0.3e1 / 0.4e1*_hc26[6]*_t3059*_t6062 + _hc26[6]*_t6003*_t6068 + _hc27[10]*_t3053*_t6068 + _hc27[12]*_t1088*_t6065 + _hc27[13]*_t6065*_t73 - _hc27[6]*_t3054*_t6062 - _t1005*_t3063*_t3202 + _t1087*_t6066 + _t1089*_t6066 + _t1091*_t6066 + _t2740*_t3063*_t918 + _t298*_t3149 - _t3064*_t6069 + _t3066*_t6069 + _t3067*_t3212 - _t3187*_t6063 - _t3189*_t6063 - _t3196*_t6063 - 0.7e1 / 0.24e2*_t3198*_t6062 + _t3202*_t5993*_t80 + _t3204*_t6005 + _t5781*_t6064*_t80)));
  const double d4F_dgaa2_dta2 = _t4*my_piecewise3(_t62, 0, _hc14[0]*(-_hc13[17]*_t6073 + (0.1e1 / 0.4e1)*_hc13[27]*_t2075*_t942 - p->cam_beta*(_hc11[10]*_t1071*_t6076 + _hc11[11]*_t134*_t6075 + _hc11[2]*_hc12[9]*_t6078 - _hc11[6]*_t1071*_t6077 + _hc11[6]*_t2075*_t3160 - _hc11[7]*_t134*_t6073 + _hc11[7]*_t2075*_t3163 + _hc11[9]*_hc12[2]*_t6078 + _hc12[10]*_t1069*_t6076 + _hc12[11]*_t6075*_t63 + _hc12[7]*_t2075*_t950 - _hc12[7]*_t6073*_t63 - _hc9[7]*_t6073*_t70 + _t1001*_t1108 + (0.7e1 / 0.18e2)*_t1074*_t2075*_t2578 + 0.2e1*_t1081*_t3173 + _t2044*_t261*_t419 + _t2896*_t3180 - _t3217*_t6077 - _t3222*_t6073 - _t3223*_t6073 - _t5037*_t5135*_t6079 + _t5850*_t6074*_t70)));
  const double d4F_dgbb2_dtb2 = _t4*my_piecewise3(_t72, 0, _hc29[0]*(-_hc28[17]*_t6080 + (0.1e1 / 0.4e1)*_hc28[27]*_t1008*_t2364 - p->cam_beta*(-_hc24[7]*_t6080*_t80 + _hc26[10]*_t1090*_t6083 + _hc26[11]*_t208*_t6082 + _hc26[2]*_hc27[9]*_t6085 - _hc26[6]*_t1090*_t6084 + _hc26[6]*_t2364*_t3191 - _hc26[7]*_t208*_t6080 + _hc26[7]*_t2364*_t3194 + _hc26[9]*_hc27[2]*_t6085 + _hc27[10]*_t1088*_t6083 + _hc27[11]*_t6082*_t73 + _hc27[7]*_t1016*_t2364 - _hc27[7]*_t6080*_t73 + _t1062*_t1116 + (0.7e1 / 0.18e2)*_t1093*_t2364*_t2740 + 0.2e1*_t1100*_t3204 + _t2333*_t284*_t653 + _t2917*_t3212 - _t3232*_t6084 - _t3237*_t6080 - _t3238*_t6080 - _t5111*_t5433*_t6079 + _t5887*_t6081*_t80)));
  const double d4F_dgaa_dta3 = _t4*my_piecewise3(_t62, 0, _hc14[0]*(_t4406*_t6086 - p->cam_beta*(_hc10[0]*_hc11[6]*_hc12[2]*_t6089 + _hc11[3]*_t2940*_t6087 + _hc11[8]*_t134*_t6087 + _hc12[3]*_t2934*_t6087 + _hc12[6]*_t3221*_t6089 + _hc12[8]*_t6087*_t63 + _hc9[8]*_t6087*_t70 + _t1069*_t2825*_t6088 + _t1071*_t3224*_t6088 + (0.7e1 / 0.6e1)*_t1074*_t2044*_t2486 + _t1081*_t5919 + _t261*_t3251)));
  const double d4F_dgbb_dtb3 = _t4*my_piecewise3(_t72, 0, _hc29[0]*(_t4868*_t6090 - p->cam_beta*(_hc24[8]*_t6091*_t80 + _hc25[0]*_hc26[6]*_hc27[2]*_t6093 + _hc26[3]*_t3059*_t6091 + _hc26[8]*_t208*_t6091 + _hc27[3]*_t3053*_t6091 + _hc27[6]*_t3236*_t6093 + _hc27[8]*_t6091*_t73 + _t1088*_t2867*_t6092 + _t1090*_t3239*_t6092 + (0.7e1 / 0.6e1)*_t1093*_t2333*_t2550 + _t1100*_t5925 + _t284*_t3260)));
  const double d4F_dta4 = _t4*my_piecewise3(_t62, 0, _hc14[0]*(_hc13[4]*_t3446 - p->cam_beta*(_hc11[3]*_t1071*_t6094 + _hc11[4]*_t134*_t3446 + 0.6e1*_hc12[2]*_t3221*_t3446 + _hc12[3]*_t1069*_t6094 + _hc12[4]*_t3446*_t63 + _hc9[3]*_t1074*_t5559 + _hc9[4]*_t3446*_t70)));
  const double d4F_dtb4 = _t4*my_piecewise3(_t72, 0, _hc29[0]*(_hc28[4]*_t4290 - p->cam_beta*(_hc24[3]*_t1093*_t5571 + _hc24[4]*_t4290*_t80 + _hc26[3]*_t1090*_t6095 + _hc26[4]*_t208*_t4290 + 0.6e1*_hc27[2]*_t3236*_t4290 + _hc27[3]*_t1088*_t6095 + _hc27[4]*_t4290*_t73)));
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